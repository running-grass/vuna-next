#include "vn_split.h"

Val fn_252_tyRowToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t1958 = rt_retain(args[0]);
int vn_t1959 = 0;
if (!vn_t1959) {
VN_OWN Val v_790 = rt_retain(vn_t1958);
vn_t1959 = 1;
{
{ VN_OWN Val v_791 = ({
VN_OWN Val vn_t1960 = rt_retain(v_790);
rt_call_top(fn_265_rowFlatten, 1, (Val[]){vn_t1960});
});
{ VN_OWN Val v_792 = ({
VN_OWN Val vn_t1961 = ({
VN_OWN Val vn_t1962 = rt_retain(v_791);
rt_retain(rt_rec_get(vn_t1962, 34));
});
rt_map_keys(vn_t1961);
});
{ VN_OWN Val v_793 = ({
VN_OWN Val vn_t1963 = rt_retain(g_ctor_0);
rt_array_new(vn_t1963);
});
{ VN_OWN Val v_794 = ({
VN_OWN Val vn_t1964 = rt_retain(v_792);
VN_OWN Val vn_t1965 = rt_int((int64_t)0LL);
VN_OWN Val vn_t1966 = ({
VN_OWN Val vn_t1967 = rt_retain(v_792);
rt_array_length(vn_t1967);
});
VN_OWN Val vn_t1968 = rt_retain(v_793);
rt_call_top(fn_253_tyRowLabelStrings, 4, (Val[]){vn_t1964, vn_t1965, vn_t1966, vn_t1968});
});
{ VN_OWN Val v_795 = ({
VN_OWN Val vn_t1969 = ({
VN_OWN Val vn_t1970 = rt_retain(v_791);
rt_retain(rt_rec_get(vn_t1970, 35));
});
VN_OWN Val vn_t1971 = rt_int((int64_t)0LL);
VN_OWN Val vn_t1972 = ({
VN_OWN Val vn_t1973 = ({
VN_OWN Val vn_t1974 = rt_retain(v_791);
rt_retain(rt_rec_get(vn_t1974, 35));
});
rt_array_length(vn_t1973);
});
VN_OWN Val vn_t1975 = rt_retain(v_793);
rt_call_top(fn_254_tyRowTailStrings, 4, (Val[]){vn_t1969, vn_t1971, vn_t1972, vn_t1975});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t1976 = ({
VN_OWN Val vn_t1978 = rt_retain(v_793);
rt_array_length(vn_t1978);
});
VN_OWN Val vn_t1977 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t1976, vn_t1977)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t1979 = ({
VN_OWN Val vn_t1980 = rt_retain(v_793);
VN_OWN Val vn_t1981 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t1980, vn_t1981});
});
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t1979});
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
if (!vn_t1959) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_253_tyRowLabelStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t1982 = rt_retain(args[0]);
VN_OWN Val vn_t1983 = rt_retain(args[1]);
VN_OWN Val vn_t1984 = rt_retain(args[2]);
VN_OWN Val vn_t1985 = rt_retain(args[3]);
int vn_t1986 = 0;
if (!vn_t1986) {
VN_OWN Val v_796 = rt_retain(vn_t1982);
VN_OWN Val v_797 = rt_retain(vn_t1983);
VN_OWN Val v_798 = rt_retain(vn_t1984);
VN_OWN Val v_799 = rt_retain(vn_t1985);
vn_t1986 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t1987 = rt_retain(v_797);
VN_OWN Val vn_t1988 = rt_retain(v_798);
rt_retain(vn_bool(rt_ge(vn_t1987, vn_t1988)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_800 = ({
VN_OWN Val vn_t1989 = rt_retain(v_799);
VN_OWN Val vn_t1990 = ({
VN_OWN Val vn_t1991 = rt_retain(v_796);
VN_OWN Val vn_t1992 = rt_retain(v_797);
rt_array_get(vn_t1991, vn_t1992);
});
(rt_array_push(vn_t1989, vn_t1990), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_796);
Val vn_ta_1 = ({
VN_OWN Val vn_t1993 = rt_retain(v_797);
VN_OWN Val vn_t1994 = rt_int((int64_t)1LL);
rt_add(vn_t1993, vn_t1994);
});
Val vn_ta_2 = rt_retain(v_798);
Val vn_ta_3 = rt_retain(v_799);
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
if (!vn_t1986) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_254_tyRowTailStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t1995 = rt_retain(args[0]);
VN_OWN Val vn_t1996 = rt_retain(args[1]);
VN_OWN Val vn_t1997 = rt_retain(args[2]);
VN_OWN Val vn_t1998 = rt_retain(args[3]);
int vn_t1999 = 0;
if (!vn_t1999) {
VN_OWN Val v_801 = rt_retain(vn_t1995);
VN_OWN Val v_802 = rt_retain(vn_t1996);
VN_OWN Val v_803 = rt_retain(vn_t1997);
VN_OWN Val v_804 = rt_retain(vn_t1998);
vn_t1999 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2000 = rt_retain(v_802);
VN_OWN Val vn_t2001 = rt_retain(v_803);
rt_retain(vn_bool(rt_ge(vn_t2000, vn_t2001)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_805 = ({
VN_OWN Val vn_t2002 = rt_retain(v_804);
VN_OWN Val vn_t2003 = ({
VN_OWN Val vn_t2004 = rt_str_new("r", 1);
VN_OWN Val vn_t2005 = ({
VN_OWN Val vn_t2006 = ({
VN_OWN Val vn_t2007 = rt_retain(v_801);
VN_OWN Val vn_t2008 = rt_retain(v_802);
rt_array_get(vn_t2007, vn_t2008);
});
rt_str_from_int(vn_t2006);
});
rt_str_concat(vn_t2004, vn_t2005);
});
(rt_array_push(vn_t2002, vn_t2003), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_801);
Val vn_ta_1 = ({
VN_OWN Val vn_t2009 = rt_retain(v_802);
VN_OWN Val vn_t2010 = rt_int((int64_t)1LL);
rt_add(vn_t2009, vn_t2010);
});
Val vn_ta_2 = rt_retain(v_803);
Val vn_ta_3 = rt_retain(v_804);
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
if (!vn_t1999) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_255_lookupEffectLabel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2011 = rt_retain(args[0]);
int vn_t2012 = 0;
if (!vn_t2012) {
VN_OWN Val v_806 = rt_retain(vn_t2011);
vn_t2012 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2013 = rt_retain(v_806);
VN_OWN Val vn_t2014 = rt_str_new("io", 2);
rt_retain(vn_bool(rt_eq(vn_t2013, vn_t2014)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2015 = ({
VN_OWN Val vn_t2016 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeEff, 1, (Val[]){vn_t2016});
});
VN_OWN Val vn_t2017 = rt_retain(v_806);
rt_retain(vn_bool(rt_map_has(vn_t2015, vn_t2017)));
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
if (!vn_t2012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_256_tyTupleToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2018 = rt_retain(args[0]);
int vn_t2019 = 0;
if (!vn_t2019) {
VN_OWN Val v_807 = rt_retain(vn_t2018);
vn_t2019 = 1;
{
{ VN_OWN Val v_808 = ({
VN_OWN Val vn_t2020 = rt_retain(g_ctor_0);
rt_array_new(vn_t2020);
});
{ VN_OWN Val v_809 = ({
VN_OWN Val vn_t2021 = rt_retain(v_807);
VN_OWN Val vn_t2022 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2023 = ({
VN_OWN Val vn_t2024 = rt_retain(v_807);
rt_array_length(vn_t2024);
});
VN_OWN Val vn_t2025 = rt_retain(v_808);
rt_call_top(fn_250_tyArgStrings, 4, (Val[]){vn_t2021, vn_t2022, vn_t2023, vn_t2025});
});
vn_result = ({
VN_OWN Val vn_t2026 = ({
VN_OWN Val vn_t2028 = rt_str_new("(", 1);
VN_OWN Val vn_t2029 = ({
VN_OWN Val vn_t2030 = ({
VN_OWN Val vn_t2031 = rt_retain(v_808);
VN_OWN Val vn_t2032 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t2031, vn_t2032});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t2030});
});
rt_str_concat(vn_t2028, vn_t2029);
});
VN_OWN Val vn_t2027 = rt_str_new(")", 1);
rt_str_concat(vn_t2026, vn_t2027);
});
goto vn_loop_done;

}

}

}

}
if (!vn_t2019) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_257_tyRecordToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2033 = rt_retain(args[0]);
int vn_t2034 = 0;
if (!vn_t2034) {
VN_OWN Val v_810 = rt_retain(vn_t2033);
vn_t2034 = 1;
{
{ VN_OWN Val v_811 = ({
VN_OWN Val vn_t2035 = rt_retain(v_810);
VN_OWN Val vn_t2036 = rt_int((int64_t)1LL);
rt_array_get(vn_t2035, vn_t2036);
});
{ VN_OWN Val v_812 = ({
VN_OWN Val vn_t2037 = rt_retain(v_811);
rt_map_keys(vn_t2037);
});
{ VN_OWN Val v_813 = ({
VN_OWN Val vn_t2038 = rt_retain(g_ctor_0);
rt_array_new(vn_t2038);
});
{ VN_OWN Val v_814 = ({
VN_OWN Val vn_t2039 = rt_retain(v_812);
VN_OWN Val vn_t2040 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2041 = ({
VN_OWN Val vn_t2042 = rt_retain(v_812);
rt_array_length(vn_t2042);
});
VN_OWN Val vn_t2043 = rt_retain(v_811);
VN_OWN Val vn_t2044 = rt_retain(v_813);
rt_call_top(fn_258_tyRecordFieldStrings, 5, (Val[]){vn_t2039, vn_t2040, vn_t2041, vn_t2043, vn_t2044});
});
{ VN_OWN Val v_815 = ({
VN_OWN Val vn_t2045 = rt_retain(v_810);
VN_OWN Val vn_t2046 = rt_int((int64_t)2LL);
rt_array_get(vn_t2045, vn_t2046);
});
{ VN_OWN Val v_816 = ({
VN_OWN Val vn_t2047 = ({
VN_OWN Val vn_t2048 = rt_retain(v_813);
VN_OWN Val vn_t2049 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t2048, vn_t2049});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t2047});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2050 = rt_retain(v_815);
VN_OWN Val vn_t2051 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2050, vn_t2051)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2052 = ({
VN_OWN Val vn_t2054 = rt_str_new("{ ", 2);
VN_OWN Val vn_t2055 = rt_retain(v_816);
rt_str_concat(vn_t2054, vn_t2055);
});
VN_OWN Val vn_t2053 = rt_str_new(" | .. }", 7);
rt_str_concat(vn_t2052, vn_t2053);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t2056 = ({
VN_OWN Val vn_t2058 = rt_str_new("{ ", 2);
VN_OWN Val vn_t2059 = rt_retain(v_816);
rt_str_concat(vn_t2058, vn_t2059);
});
VN_OWN Val vn_t2057 = rt_str_new(" }", 2);
rt_str_concat(vn_t2056, vn_t2057);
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
if (!vn_t2034) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_258_tyRecordFieldStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t2060 = rt_retain(args[0]);
VN_OWN Val vn_t2061 = rt_retain(args[1]);
VN_OWN Val vn_t2062 = rt_retain(args[2]);
VN_OWN Val vn_t2063 = rt_retain(args[3]);
VN_OWN Val vn_t2064 = rt_retain(args[4]);
int vn_t2065 = 0;
if (!vn_t2065) {
VN_OWN Val v_817 = rt_retain(vn_t2060);
VN_OWN Val v_818 = rt_retain(vn_t2061);
VN_OWN Val v_819 = rt_retain(vn_t2062);
VN_OWN Val v_820 = rt_retain(vn_t2063);
VN_OWN Val v_821 = rt_retain(vn_t2064);
vn_t2065 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2066 = rt_retain(v_818);
VN_OWN Val vn_t2067 = rt_retain(v_819);
rt_retain(vn_bool(rt_ge(vn_t2066, vn_t2067)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_822 = ({
VN_OWN Val vn_t2068 = rt_retain(v_817);
VN_OWN Val vn_t2069 = rt_retain(v_818);
rt_array_get(vn_t2068, vn_t2069);
});
{ VN_OWN Val v_823 = ({
VN_OWN Val vn_t2070 = rt_retain(v_821);
VN_OWN Val vn_t2071 = ({
VN_OWN Val vn_t2072 = ({
VN_OWN Val vn_t2074 = rt_retain(v_822);
VN_OWN Val vn_t2075 = rt_str_new(" : ", 3);
rt_str_concat(vn_t2074, vn_t2075);
});
VN_OWN Val vn_t2073 = ({
VN_OWN Val vn_t2076 = ({
VN_OWN Val vn_t2077 = rt_retain(v_820);
VN_OWN Val vn_t2078 = rt_retain(v_822);
VN_OWN Val vn_t2079 = rt_int((int64_t)0LL);
rt_map_get(vn_t2077, vn_t2078, vn_t2079);
});
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2076});
});
rt_str_concat(vn_t2072, vn_t2073);
});
(rt_array_push(vn_t2070, vn_t2071), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_817);
Val vn_ta_1 = ({
VN_OWN Val vn_t2080 = rt_retain(v_818);
VN_OWN Val vn_t2081 = rt_int((int64_t)1LL);
rt_add(vn_t2080, vn_t2081);
});
Val vn_ta_2 = rt_retain(v_819);
Val vn_ta_3 = rt_retain(v_820);
Val vn_ta_4 = rt_retain(v_821);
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
if (!vn_t2065) rt_match_fail();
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
Val fn_259_tyUnifyFail(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2082 = rt_retain(args[0]);
VN_OWN Val vn_t2083 = rt_retain(args[1]);
int vn_t2084 = 0;
if (!vn_t2084) {
VN_OWN Val v_824 = rt_retain(vn_t2082);
VN_OWN Val v_825 = rt_retain(vn_t2083);
vn_t2084 = 1;
{
{
VN_OWN Val vn_t2085 = ({
VN_OWN Val vn_t2086 = ({
VN_OWN Val vn_t2088 = ({
VN_OWN Val vn_t2090 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t2091 = ({
VN_OWN Val vn_t2092 = rt_retain(v_824);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2092});
});
rt_str_concat(vn_t2090, vn_t2091);
});
VN_OWN Val vn_t2089 = rt_str_new(" with ", 6);
rt_str_concat(vn_t2088, vn_t2089);
});
VN_OWN Val vn_t2087 = ({
VN_OWN Val vn_t2093 = rt_retain(v_825);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2093});
});
rt_str_concat(vn_t2086, vn_t2087);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t2085});
}
goto vn_loop_done;

}

}
if (!vn_t2084) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_260_tyOccurs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2094 = rt_retain(args[0]);
VN_OWN Val vn_t2095 = rt_retain(args[1]);
int vn_t2096 = 0;
if (!vn_t2096) {
VN_OWN Val v_826 = rt_retain(vn_t2094);
VN_OWN Val v_827 = rt_retain(vn_t2095);
vn_t2096 = 1;
{
{ VN_OWN Val v_828 = ({
VN_OWN Val vn_t2097 = rt_retain(v_826);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2097});
});
{ VN_OWN Val v_829 = ({
VN_OWN Val vn_t2098 = rt_retain(v_827);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2098});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2099 = rt_retain(v_828);
VN_OWN Val vn_t2100 = rt_retain(v_829);
rt_retain(vn_bool(rt_eq(vn_t2099, vn_t2100)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_830 = ({
VN_OWN Val vn_t2101 = rt_retain(v_829);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2101});
});
{ VN_OWN Val v_831 = ({
VN_OWN Val vn_t2102 = rt_retain(v_830);
VN_OWN Val vn_t2103 = rt_int((int64_t)0LL);
rt_array_get(vn_t2102, vn_t2103);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2104 = rt_retain(v_831);
VN_OWN Val vn_t2105 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2104, vn_t2105)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2106 = rt_retain(v_831);
VN_OWN Val vn_t2107 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t2106, vn_t2107)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2108 = rt_retain(v_831);
VN_OWN Val vn_t2109 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t2108, vn_t2109)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2110 = rt_retain(v_831);
VN_OWN Val vn_t2111 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2110, vn_t2111)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2112 = rt_retain(v_828);
VN_OWN Val vn_t2113 = ({
VN_OWN Val vn_t2114 = rt_retain(v_830);
VN_OWN Val vn_t2115 = rt_int((int64_t)2LL);
rt_array_get(vn_t2114, vn_t2115);
});
vn_result = rt_tail_make(fn_261_tyOccursList, 2, (Val[]){vn_t2112, vn_t2113});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2116 = rt_retain(v_831);
VN_OWN Val vn_t2117 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t2116, vn_t2117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2118 = ({
VN_OWN Val vn_t2120 = rt_retain(v_828);
VN_OWN Val vn_t2121 = ({
VN_OWN Val vn_t2122 = rt_retain(v_830);
VN_OWN Val vn_t2123 = rt_int((int64_t)1LL);
rt_array_get(vn_t2122, vn_t2123);
});
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2120, vn_t2121});
});
VN_OWN Val vn_t2119 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2118, vn_t2119)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_828);
Val vn_ta_1 = ({
VN_OWN Val vn_t2124 = rt_retain(v_830);
VN_OWN Val vn_t2125 = rt_int((int64_t)2LL);
rt_array_get(vn_t2124, vn_t2125);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2126 = rt_retain(v_831);
VN_OWN Val vn_t2127 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t2126, vn_t2127)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2128 = ({
VN_OWN Val vn_t2130 = rt_retain(v_828);
VN_OWN Val vn_t2131 = ({
VN_OWN Val vn_t2132 = rt_retain(v_830);
VN_OWN Val vn_t2133 = rt_int((int64_t)1LL);
rt_array_get(vn_t2132, vn_t2133);
});
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2130, vn_t2131});
});
VN_OWN Val vn_t2129 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2128, vn_t2129)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2134 = ({
VN_OWN Val vn_t2136 = rt_retain(v_828);
VN_OWN Val vn_t2137 = ({
VN_OWN Val vn_t2138 = rt_retain(v_830);
VN_OWN Val vn_t2139 = rt_int((int64_t)2LL);
rt_array_get(vn_t2138, vn_t2139);
});
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2136, vn_t2137});
});
VN_OWN Val vn_t2135 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2134, vn_t2135)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2140 = ({
VN_OWN Val vn_t2142 = rt_retain(v_828);
VN_OWN Val vn_t2143 = ({
VN_OWN Val vn_t2144 = rt_retain(v_830);
VN_OWN Val vn_t2145 = rt_int((int64_t)3LL);
rt_array_get(vn_t2144, vn_t2145);
});
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2142, vn_t2143});
});
VN_OWN Val vn_t2141 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2140, vn_t2141)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_832 = ({
VN_OWN Val vn_t2146 = rt_retain(v_830);
VN_OWN Val vn_t2147 = rt_int((int64_t)5LL);
rt_array_get(vn_t2146, vn_t2147);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2148 = rt_retain(v_832);
VN_OWN Val vn_t2149 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t2148, vn_t2149)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_828);
Val vn_ta_1 = rt_retain(v_832);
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
VN_OWN Val vn_t2150 = rt_retain(v_831);
VN_OWN Val vn_t2151 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t2150, vn_t2151)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2152 = rt_retain(v_828);
VN_OWN Val vn_t2153 = ({
VN_OWN Val vn_t2154 = rt_retain(v_830);
VN_OWN Val vn_t2155 = rt_int((int64_t)1LL);
rt_array_get(vn_t2154, vn_t2155);
});
vn_result = rt_tail_make(fn_261_tyOccursList, 2, (Val[]){vn_t2152, vn_t2153});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2156 = rt_retain(v_831);
VN_OWN Val vn_t2157 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t2156, vn_t2157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2158 = rt_retain(v_828);
VN_OWN Val vn_t2159 = ({
VN_OWN Val vn_t2160 = rt_retain(v_830);
VN_OWN Val vn_t2161 = rt_int((int64_t)2LL);
rt_array_get(vn_t2160, vn_t2161);
});
vn_result = rt_tail_make(fn_261_tyOccursList, 2, (Val[]){vn_t2158, vn_t2159});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2162 = rt_retain(v_831);
VN_OWN Val vn_t2163 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t2162, vn_t2163)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2164 = rt_retain(v_828);
VN_OWN Val vn_t2165 = ({
VN_OWN Val vn_t2166 = rt_retain(v_830);
VN_OWN Val vn_t2167 = rt_int((int64_t)1LL);
rt_array_get(vn_t2166, vn_t2167);
});
vn_result = rt_tail_make(fn_263_tyOccursRecord, 2, (Val[]){vn_t2164, vn_t2165});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2168 = rt_retain(v_831);
VN_OWN Val vn_t2169 = rt_retain(g_ctor_103);
rt_retain(vn_bool(rt_eq(vn_t2168, vn_t2169)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2170 = rt_retain(v_828);
VN_OWN Val vn_t2171 = ({
VN_OWN Val vn_t2172 = rt_retain(v_830);
VN_OWN Val vn_t2173 = rt_int((int64_t)2LL);
rt_array_get(vn_t2172, vn_t2173);
});
vn_result = rt_tail_make(fn_261_tyOccursList, 2, (Val[]){vn_t2170, vn_t2171});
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
if (!vn_t2096) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_261_tyOccursList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2174 = rt_retain(args[0]);
VN_OWN Val vn_t2175 = rt_retain(args[1]);
int vn_t2176 = 0;
if (!vn_t2176) {
VN_OWN Val v_833 = rt_retain(vn_t2174);
VN_OWN Val v_834 = rt_retain(vn_t2175);
vn_t2176 = 1;
{
{
VN_OWN Val vn_t2177 = rt_retain(v_833);
VN_OWN Val vn_t2178 = rt_retain(v_834);
VN_OWN Val vn_t2179 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2180 = ({
VN_OWN Val vn_t2181 = rt_retain(v_834);
rt_array_length(vn_t2181);
});
vn_result = rt_tail_make(fn_262_tyOccursListGo, 4, (Val[]){vn_t2177, vn_t2178, vn_t2179, vn_t2180});
}
goto vn_loop_done;

}

}
if (!vn_t2176) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_262_tyOccursListGo(Val *env, Val *args) {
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
VN_OWN Val vn_t2182 = rt_retain(args[0]);
VN_OWN Val vn_t2183 = rt_retain(args[1]);
VN_OWN Val vn_t2184 = rt_retain(args[2]);
VN_OWN Val vn_t2185 = rt_retain(args[3]);
int vn_t2186 = 0;
if (!vn_t2186) {
VN_OWN Val v_835 = rt_retain(vn_t2182);
VN_OWN Val v_836 = rt_retain(vn_t2183);
VN_OWN Val v_837 = rt_retain(vn_t2184);
VN_OWN Val v_838 = rt_retain(vn_t2185);
vn_t2186 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2187 = rt_retain(v_837);
VN_OWN Val vn_t2188 = rt_retain(v_838);
rt_retain(vn_bool(rt_ge(vn_t2187, vn_t2188)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2189 = ({
VN_OWN Val vn_t2191 = rt_retain(v_835);
VN_OWN Val vn_t2192 = ({
VN_OWN Val vn_t2193 = rt_retain(v_836);
VN_OWN Val vn_t2194 = rt_retain(v_837);
rt_array_get(vn_t2193, vn_t2194);
});
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2191, vn_t2192});
});
VN_OWN Val vn_t2190 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2189, vn_t2190)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_835);
Val vn_ta_1 = rt_retain(v_836);
Val vn_ta_2 = ({
VN_OWN Val vn_t2195 = rt_retain(v_837);
VN_OWN Val vn_t2196 = rt_int((int64_t)1LL);
rt_add(vn_t2195, vn_t2196);
});
Val vn_ta_3 = rt_retain(v_838);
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
if (!vn_t2186) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_263_tyOccursRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2197 = rt_retain(args[0]);
VN_OWN Val vn_t2198 = rt_retain(args[1]);
int vn_t2199 = 0;
if (!vn_t2199) {
VN_OWN Val v_839 = rt_retain(vn_t2197);
VN_OWN Val v_840 = rt_retain(vn_t2198);
vn_t2199 = 1;
{
{ VN_OWN Val v_841 = ({
VN_OWN Val vn_t2200 = rt_retain(v_840);
rt_map_keys(vn_t2200);
});
{
VN_OWN Val vn_t2201 = rt_retain(v_839);
VN_OWN Val vn_t2202 = rt_retain(v_840);
VN_OWN Val vn_t2203 = rt_retain(v_841);
VN_OWN Val vn_t2204 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2205 = ({
VN_OWN Val vn_t2206 = rt_retain(v_841);
rt_array_length(vn_t2206);
});
vn_result = rt_tail_make(fn_264_tyOccursMapKeys, 5, (Val[]){vn_t2201, vn_t2202, vn_t2203, vn_t2204, vn_t2205});
}
goto vn_loop_done;

}

}

}
if (!vn_t2199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_264_tyOccursMapKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t2207 = rt_retain(args[0]);
VN_OWN Val vn_t2208 = rt_retain(args[1]);
VN_OWN Val vn_t2209 = rt_retain(args[2]);
VN_OWN Val vn_t2210 = rt_retain(args[3]);
VN_OWN Val vn_t2211 = rt_retain(args[4]);
int vn_t2212 = 0;
if (!vn_t2212) {
VN_OWN Val v_842 = rt_retain(vn_t2207);
VN_OWN Val v_843 = rt_retain(vn_t2208);
VN_OWN Val v_844 = rt_retain(vn_t2209);
VN_OWN Val v_845 = rt_retain(vn_t2210);
VN_OWN Val v_846 = rt_retain(vn_t2211);
vn_t2212 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2213 = rt_retain(v_845);
VN_OWN Val vn_t2214 = rt_retain(v_846);
rt_retain(vn_bool(rt_ge(vn_t2213, vn_t2214)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_847 = ({
VN_OWN Val vn_t2215 = rt_retain(v_844);
VN_OWN Val vn_t2216 = rt_retain(v_845);
rt_array_get(vn_t2215, vn_t2216);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2217 = ({
VN_OWN Val vn_t2219 = rt_retain(v_842);
VN_OWN Val vn_t2220 = ({
VN_OWN Val vn_t2221 = rt_retain(v_843);
VN_OWN Val vn_t2222 = rt_retain(v_847);
VN_OWN Val vn_t2223 = rt_int((int64_t)0LL);
rt_map_get(vn_t2221, vn_t2222, vn_t2223);
});
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2219, vn_t2220});
});
VN_OWN Val vn_t2218 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2217, vn_t2218)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_842);
Val vn_ta_1 = rt_retain(v_843);
Val vn_ta_2 = rt_retain(v_844);
Val vn_ta_3 = ({
VN_OWN Val vn_t2224 = rt_retain(v_845);
VN_OWN Val vn_t2225 = rt_int((int64_t)1LL);
rt_add(vn_t2224, vn_t2225);
});
Val vn_ta_4 = rt_retain(v_846);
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
if (!vn_t2212) rt_match_fail();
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
Val fn_265_rowFlatten(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2226 = rt_retain(args[0]);
int vn_t2227 = 0;
if (!vn_t2227) {
VN_OWN Val v_848 = rt_retain(vn_t2226);
vn_t2227 = 1;
{
{ VN_OWN Val v_849 = ({
VN_OWN Val vn_t2228 = rt_retain(g_ctor_0);
rt_map_new(vn_t2228);
});
{ VN_OWN Val v_850 = ({
VN_OWN Val vn_t2229 = rt_retain(g_ctor_0);
rt_array_new(vn_t2229);
});
{ VN_OWN Val v_851 = ({
VN_OWN Val vn_t2230 = rt_retain(g_ctor_0);
rt_map_new(vn_t2230);
});
{ VN_OWN Val v_852 = ({
VN_OWN Val vn_t2231 = rt_retain(v_848);
VN_OWN Val vn_t2232 = rt_retain(v_849);
VN_OWN Val vn_t2233 = rt_retain(v_850);
VN_OWN Val vn_t2234 = rt_retain(v_851);
rt_call_top(fn_266_rowFlattenInto, 4, (Val[]){vn_t2231, vn_t2232, vn_t2233, vn_t2234});
});
vn_result = ({
VN_OWN Val vn_t2235 = rt_retain(v_849);
VN_OWN Val vn_t2236 = rt_retain(v_850);
rt_alloc_rec(2, (const uint32_t[]){34, 35}, (const Val[]){vn_t2235, vn_t2236});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t2227) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_266_rowFlattenInto(Val *env, Val *args) {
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
VN_OWN Val vn_t2237 = rt_retain(args[0]);
VN_OWN Val vn_t2238 = rt_retain(args[1]);
VN_OWN Val vn_t2239 = rt_retain(args[2]);
VN_OWN Val vn_t2240 = rt_retain(args[3]);
int vn_t2241 = 0;
if (!vn_t2241) {
VN_OWN Val v_853 = rt_retain(vn_t2237);
VN_OWN Val v_854 = rt_retain(vn_t2238);
VN_OWN Val v_855 = rt_retain(vn_t2239);
VN_OWN Val v_856 = rt_retain(vn_t2240);
vn_t2241 = 1;
{
{ VN_OWN Val v_857 = ({
VN_OWN Val vn_t2242 = rt_retain(v_853);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2242});
});
{ VN_OWN Val v_858 = ({
VN_OWN Val vn_t2243 = rt_retain(v_857);
rt_str_from_int(vn_t2243);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2244 = rt_retain(v_856);
VN_OWN Val vn_t2245 = rt_retain(v_858);
rt_retain(vn_bool(rt_map_has(vn_t2244, vn_t2245)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_859 = ({
VN_OWN Val vn_t2246 = rt_retain(v_856);
VN_OWN Val vn_t2247 = rt_retain(v_858);
VN_OWN Val vn_t2248 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2246, vn_t2247, vn_t2248), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_860 = ({
VN_OWN Val vn_t2249 = rt_retain(v_857);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2249});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2250 = rt_retain(v_860);
VN_OWN Val vn_t2251 = rt_retain(g_ctor_103);
rt_retain(vn_bool(rt_eq(vn_t2250, vn_t2251)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_861 = ({
VN_OWN Val vn_t2252 = rt_retain(v_857);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2252});
});
{ VN_OWN Val v_862 = ({
VN_OWN Val vn_t2253 = rt_retain(v_861);
VN_OWN Val vn_t2254 = rt_int((int64_t)1LL);
rt_array_get(vn_t2253, vn_t2254);
});
{ VN_OWN Val v_863 = ({
VN_OWN Val vn_t2255 = rt_retain(v_862);
rt_map_keys(vn_t2255);
});
{ VN_OWN Val v_864 = ({
VN_OWN Val vn_t2256 = rt_retain(v_863);
VN_OWN Val vn_t2257 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2258 = ({
VN_OWN Val vn_t2259 = rt_retain(v_863);
rt_array_length(vn_t2259);
});
VN_OWN Val vn_t2260 = rt_retain(v_854);
rt_call_top(fn_267_rowCopyLabels, 4, (Val[]){vn_t2256, vn_t2257, vn_t2258, vn_t2260});
});
{ VN_OWN Val v_865 = ({
VN_OWN Val vn_t2261 = rt_retain(v_861);
VN_OWN Val vn_t2262 = rt_int((int64_t)2LL);
rt_array_get(vn_t2261, vn_t2262);
});
{ VN_OWN Val v_866 = ({
VN_OWN Val vn_t2263 = rt_retain(v_865);
VN_OWN Val vn_t2264 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2265 = ({
VN_OWN Val vn_t2266 = rt_retain(v_865);
rt_array_length(vn_t2266);
});
VN_OWN Val vn_t2267 = rt_retain(v_854);
VN_OWN Val vn_t2268 = rt_retain(v_855);
VN_OWN Val vn_t2269 = rt_retain(v_856);
rt_call_top(fn_268_rowFlattenTails, 6, (Val[]){vn_t2263, vn_t2264, vn_t2265, vn_t2267, vn_t2268, vn_t2269});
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
VN_OWN Val vn_t2270 = rt_retain(v_860);
VN_OWN Val vn_t2271 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2270, vn_t2271)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2272 = rt_retain(v_860);
VN_OWN Val vn_t2273 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t2272, vn_t2273)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2274 = ({
VN_OWN Val vn_t2276 = rt_retain(v_855);
VN_OWN Val vn_t2277 = rt_retain(v_857);
rt_call_top(fn_269_rowArrayHasId, 2, (Val[]){vn_t2276, vn_t2277});
});
VN_OWN Val vn_t2275 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2274, vn_t2275)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t2278 = rt_retain(v_855);
VN_OWN Val vn_t2279 = rt_retain(v_857);
(rt_array_push(vn_t2278, vn_t2279), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2280 = rt_retain(v_860);
VN_OWN Val vn_t2281 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t2280, vn_t2281)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2282 = ({
VN_OWN Val vn_t2283 = rt_str_new("type error: invalid effect row ", 31);
VN_OWN Val vn_t2284 = ({
VN_OWN Val vn_t2285 = rt_retain(v_857);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2285});
});
rt_str_concat(vn_t2283, vn_t2284);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t2282});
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
if (!vn_t2241) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_267_rowCopyLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2286 = rt_retain(args[0]);
VN_OWN Val vn_t2287 = rt_retain(args[1]);
VN_OWN Val vn_t2288 = rt_retain(args[2]);
VN_OWN Val vn_t2289 = rt_retain(args[3]);
int vn_t2290 = 0;
if (!vn_t2290) {
VN_OWN Val v_867 = rt_retain(vn_t2286);
VN_OWN Val v_868 = rt_retain(vn_t2287);
VN_OWN Val v_869 = rt_retain(vn_t2288);
VN_OWN Val v_870 = rt_retain(vn_t2289);
vn_t2290 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2291 = rt_retain(v_868);
VN_OWN Val vn_t2292 = rt_retain(v_869);
rt_retain(vn_bool(rt_ge(vn_t2291, vn_t2292)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_871 = ({
VN_OWN Val vn_t2293 = rt_retain(v_870);
VN_OWN Val vn_t2294 = ({
VN_OWN Val vn_t2295 = rt_retain(v_867);
VN_OWN Val vn_t2296 = rt_retain(v_868);
rt_array_get(vn_t2295, vn_t2296);
});
VN_OWN Val vn_t2297 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2293, vn_t2294, vn_t2297), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_867);
Val vn_ta_1 = ({
VN_OWN Val vn_t2298 = rt_retain(v_868);
VN_OWN Val vn_t2299 = rt_int((int64_t)1LL);
rt_add(vn_t2298, vn_t2299);
});
Val vn_ta_2 = rt_retain(v_869);
Val vn_ta_3 = rt_retain(v_870);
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
if (!vn_t2290) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_268_rowFlattenTails(Val *env, Val *args) {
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
VN_OWN Val vn_t2300 = rt_retain(args[0]);
VN_OWN Val vn_t2301 = rt_retain(args[1]);
VN_OWN Val vn_t2302 = rt_retain(args[2]);
VN_OWN Val vn_t2303 = rt_retain(args[3]);
VN_OWN Val vn_t2304 = rt_retain(args[4]);
VN_OWN Val vn_t2305 = rt_retain(args[5]);
int vn_t2306 = 0;
if (!vn_t2306) {
VN_OWN Val v_872 = rt_retain(vn_t2300);
VN_OWN Val v_873 = rt_retain(vn_t2301);
VN_OWN Val v_874 = rt_retain(vn_t2302);
VN_OWN Val v_875 = rt_retain(vn_t2303);
VN_OWN Val v_876 = rt_retain(vn_t2304);
VN_OWN Val v_877 = rt_retain(vn_t2305);
vn_t2306 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2307 = rt_retain(v_873);
VN_OWN Val vn_t2308 = rt_retain(v_874);
rt_retain(vn_bool(rt_ge(vn_t2307, vn_t2308)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_878 = ({
VN_OWN Val vn_t2309 = ({
VN_OWN Val vn_t2310 = rt_retain(v_872);
VN_OWN Val vn_t2311 = rt_retain(v_873);
rt_array_get(vn_t2310, vn_t2311);
});
VN_OWN Val vn_t2312 = rt_retain(v_875);
VN_OWN Val vn_t2313 = rt_retain(v_876);
VN_OWN Val vn_t2314 = rt_retain(v_877);
rt_call_top(fn_266_rowFlattenInto, 4, (Val[]){vn_t2309, vn_t2312, vn_t2313, vn_t2314});
});
Val vn_ta_0 = rt_retain(v_872);
Val vn_ta_1 = ({
VN_OWN Val vn_t2315 = rt_retain(v_873);
VN_OWN Val vn_t2316 = rt_int((int64_t)1LL);
rt_add(vn_t2315, vn_t2316);
});
Val vn_ta_2 = rt_retain(v_874);
Val vn_ta_3 = rt_retain(v_875);
Val vn_ta_4 = rt_retain(v_876);
Val vn_ta_5 = rt_retain(v_877);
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
if (!vn_t2306) rt_match_fail();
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
Val fn_269_rowArrayHasId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2317 = rt_retain(args[0]);
VN_OWN Val vn_t2318 = rt_retain(args[1]);
int vn_t2319 = 0;
if (!vn_t2319) {
VN_OWN Val v_879 = rt_retain(vn_t2317);
VN_OWN Val v_880 = rt_retain(vn_t2318);
vn_t2319 = 1;
{
{
VN_OWN Val vn_t2320 = rt_retain(v_879);
VN_OWN Val vn_t2321 = rt_retain(v_880);
VN_OWN Val vn_t2322 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2323 = ({
VN_OWN Val vn_t2324 = rt_retain(v_879);
rt_array_length(vn_t2324);
});
vn_result = rt_tail_make(fn_270_rowArrayHasIdGo, 4, (Val[]){vn_t2320, vn_t2321, vn_t2322, vn_t2323});
}
goto vn_loop_done;

}

}
if (!vn_t2319) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_270_rowArrayHasIdGo(Val *env, Val *args) {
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
VN_OWN Val vn_t2325 = rt_retain(args[0]);
VN_OWN Val vn_t2326 = rt_retain(args[1]);
VN_OWN Val vn_t2327 = rt_retain(args[2]);
VN_OWN Val vn_t2328 = rt_retain(args[3]);
int vn_t2329 = 0;
if (!vn_t2329) {
VN_OWN Val v_881 = rt_retain(vn_t2325);
VN_OWN Val v_882 = rt_retain(vn_t2326);
VN_OWN Val v_883 = rt_retain(vn_t2327);
VN_OWN Val v_884 = rt_retain(vn_t2328);
vn_t2329 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2330 = rt_retain(v_883);
VN_OWN Val vn_t2331 = rt_retain(v_884);
rt_retain(vn_bool(rt_ge(vn_t2330, vn_t2331)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2332 = ({
VN_OWN Val vn_t2334 = rt_retain(v_881);
VN_OWN Val vn_t2335 = rt_retain(v_883);
rt_array_get(vn_t2334, vn_t2335);
});
VN_OWN Val vn_t2333 = rt_retain(v_882);
rt_retain(vn_bool(rt_eq(vn_t2332, vn_t2333)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_881);
Val vn_ta_1 = rt_retain(v_882);
Val vn_ta_2 = ({
VN_OWN Val vn_t2336 = rt_retain(v_883);
VN_OWN Val vn_t2337 = rt_int((int64_t)1LL);
rt_add(vn_t2336, vn_t2337);
});
Val vn_ta_3 = rt_retain(v_884);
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
if (!vn_t2329) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_271_rowSubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2338 = rt_retain(args[0]);
VN_OWN Val vn_t2339 = rt_retain(args[1]);
int vn_t2340 = 0;
if (!vn_t2340) {
VN_OWN Val v_885 = rt_retain(vn_t2338);
VN_OWN Val v_886 = rt_retain(vn_t2339);
vn_t2340 = 1;
{
{ VN_OWN Val v_887 = ({
VN_OWN Val vn_t2341 = rt_retain(v_885);
rt_call_top(fn_265_rowFlatten, 1, (Val[]){vn_t2341});
});
{ VN_OWN Val v_888 = ({
VN_OWN Val vn_t2342 = rt_retain(v_886);
rt_call_top(fn_265_rowFlatten, 1, (Val[]){vn_t2342});
});
{ VN_OWN Val v_889 = ({
VN_OWN Val vn_t2343 = rt_retain(g_ctor_0);
rt_array_new(vn_t2343);
});
{ VN_OWN Val v_890 = ({
VN_OWN Val vn_t2344 = ({
VN_OWN Val vn_t2345 = rt_retain(v_887);
rt_retain(rt_rec_get(vn_t2345, 34));
});
rt_map_keys(vn_t2344);
});
{ VN_OWN Val v_891 = ({
VN_OWN Val vn_t2346 = rt_retain(v_890);
VN_OWN Val vn_t2347 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2348 = ({
VN_OWN Val vn_t2349 = rt_retain(v_890);
rt_array_length(vn_t2349);
});
VN_OWN Val vn_t2350 = ({
VN_OWN Val vn_t2351 = rt_retain(v_888);
rt_retain(rt_rec_get(vn_t2351, 34));
});
VN_OWN Val vn_t2352 = rt_retain(v_889);
rt_call_top(fn_272_rowCollectExtraLabels, 5, (Val[]){vn_t2346, vn_t2347, vn_t2348, vn_t2350, vn_t2352});
});
{ VN_OWN Val v_892 = ({
VN_OWN Val vn_t2353 = rt_retain(g_ctor_0);
rt_array_new(vn_t2353);
});
{ VN_OWN Val v_893 = ({
VN_OWN Val vn_t2354 = ({
VN_OWN Val vn_t2355 = rt_retain(v_887);
rt_retain(rt_rec_get(vn_t2355, 35));
});
VN_OWN Val vn_t2356 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2357 = ({
VN_OWN Val vn_t2358 = ({
VN_OWN Val vn_t2359 = rt_retain(v_887);
rt_retain(rt_rec_get(vn_t2359, 35));
});
rt_array_length(vn_t2358);
});
VN_OWN Val vn_t2360 = ({
VN_OWN Val vn_t2361 = rt_retain(v_888);
rt_retain(rt_rec_get(vn_t2361, 35));
});
VN_OWN Val vn_t2362 = rt_retain(v_892);
rt_call_top(fn_273_rowCollectExtraTails, 5, (Val[]){vn_t2354, vn_t2356, vn_t2357, vn_t2360, vn_t2362});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2363 = ({
VN_OWN Val vn_t2365 = rt_retain(v_889);
rt_array_length(vn_t2365);
});
VN_OWN Val vn_t2364 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2363, vn_t2364)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2366 = ({
VN_OWN Val vn_t2368 = rt_retain(v_892);
rt_array_length(vn_t2368);
});
VN_OWN Val vn_t2367 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2366, vn_t2367)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_894 = ({
VN_OWN Val vn_t2369 = ({
VN_OWN Val vn_t2370 = rt_retain(v_888);
rt_retain(rt_rec_get(vn_t2370, 35));
});
VN_OWN Val vn_t2371 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2372 = ({
VN_OWN Val vn_t2373 = ({
VN_OWN Val vn_t2374 = rt_retain(v_888);
rt_retain(rt_rec_get(vn_t2374, 35));
});
rt_array_length(vn_t2373);
});
rt_call_top(fn_275_rowFindFlexTail, 3, (Val[]){vn_t2369, vn_t2371, vn_t2372});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2375 = rt_retain(v_894);
VN_OWN Val vn_t2376 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t2375, vn_t2376)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_895 = ({
VN_OWN Val vn_t2377 = rt_retain(g_ctor_0);
rt_map_new(vn_t2377);
});
{ VN_OWN Val v_896 = ({
VN_OWN Val vn_t2378 = rt_retain(v_889);
VN_OWN Val vn_t2379 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2380 = ({
VN_OWN Val vn_t2381 = rt_retain(v_889);
rt_array_length(vn_t2381);
});
VN_OWN Val vn_t2382 = rt_retain(v_895);
rt_call_top(fn_274_rowMarkLabels, 4, (Val[]){vn_t2378, vn_t2379, vn_t2380, vn_t2382});
});
{ VN_OWN Val v_897 = ({
VN_OWN Val vn_t2383 = rt_retain(v_895);
VN_OWN Val vn_t2384 = rt_retain(v_892);
rt_call_top(fn_233_tyRowId, 2, (Val[]){vn_t2383, vn_t2384});
});
{ VN_OWN Val v_898 = ({
VN_OWN Val vn_t2385 = rt_retain(v_894);
VN_OWN Val vn_t2386 = rt_retain(v_897);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t2385, vn_t2386});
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
if (!vn_t2340) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_272_rowCollectExtraLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2387 = rt_retain(args[0]);
VN_OWN Val vn_t2388 = rt_retain(args[1]);
VN_OWN Val vn_t2389 = rt_retain(args[2]);
VN_OWN Val vn_t2390 = rt_retain(args[3]);
VN_OWN Val vn_t2391 = rt_retain(args[4]);
int vn_t2392 = 0;
if (!vn_t2392) {
VN_OWN Val v_899 = rt_retain(vn_t2387);
VN_OWN Val v_900 = rt_retain(vn_t2388);
VN_OWN Val v_901 = rt_retain(vn_t2389);
VN_OWN Val v_902 = rt_retain(vn_t2390);
VN_OWN Val v_903 = rt_retain(vn_t2391);
vn_t2392 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2393 = rt_retain(v_900);
VN_OWN Val vn_t2394 = rt_retain(v_901);
rt_retain(vn_bool(rt_ge(vn_t2393, vn_t2394)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_904 = ({
VN_OWN Val vn_t2395 = rt_retain(v_899);
VN_OWN Val vn_t2396 = rt_retain(v_900);
rt_array_get(vn_t2395, vn_t2396);
});
{ VN_OWN Val v_905 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2397 = rt_retain(v_902);
VN_OWN Val vn_t2398 = rt_retain(v_904);
rt_retain(vn_bool(rt_map_has(vn_t2397, vn_t2398)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t2399 = rt_retain(v_903);
VN_OWN Val vn_t2400 = rt_retain(v_904);
(rt_array_push(vn_t2399, vn_t2400), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_899);
Val vn_ta_1 = ({
VN_OWN Val vn_t2401 = rt_retain(v_900);
VN_OWN Val vn_t2402 = rt_int((int64_t)1LL);
rt_add(vn_t2401, vn_t2402);
});
Val vn_ta_2 = rt_retain(v_901);
Val vn_ta_3 = rt_retain(v_902);
Val vn_ta_4 = rt_retain(v_903);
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
if (!vn_t2392) rt_match_fail();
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
Val fn_273_rowCollectExtraTails(Val *env, Val *args) {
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
VN_OWN Val vn_t2403 = rt_retain(args[0]);
VN_OWN Val vn_t2404 = rt_retain(args[1]);
VN_OWN Val vn_t2405 = rt_retain(args[2]);
VN_OWN Val vn_t2406 = rt_retain(args[3]);
VN_OWN Val vn_t2407 = rt_retain(args[4]);
int vn_t2408 = 0;
if (!vn_t2408) {
VN_OWN Val v_906 = rt_retain(vn_t2403);
VN_OWN Val v_907 = rt_retain(vn_t2404);
VN_OWN Val v_908 = rt_retain(vn_t2405);
VN_OWN Val v_909 = rt_retain(vn_t2406);
VN_OWN Val v_910 = rt_retain(vn_t2407);
vn_t2408 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2409 = rt_retain(v_907);
VN_OWN Val vn_t2410 = rt_retain(v_908);
rt_retain(vn_bool(rt_ge(vn_t2409, vn_t2410)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_911 = ({
VN_OWN Val vn_t2411 = ({
VN_OWN Val vn_t2412 = rt_retain(v_906);
VN_OWN Val vn_t2413 = rt_retain(v_907);
rt_array_get(vn_t2412, vn_t2413);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2411});
});
{ VN_OWN Val v_912 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2414 = ({
VN_OWN Val vn_t2416 = rt_retain(v_909);
VN_OWN Val vn_t2417 = rt_retain(v_911);
rt_call_top(fn_269_rowArrayHasId, 2, (Val[]){vn_t2416, vn_t2417});
});
VN_OWN Val vn_t2415 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2414, vn_t2415)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2418 = ({
VN_OWN Val vn_t2420 = rt_retain(v_911);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2420});
});
VN_OWN Val vn_t2419 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2418, vn_t2419)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_913 = ({
VN_OWN Val vn_t2421 = rt_retain(v_911);
VN_OWN Val vn_t2422 = ({
VN_OWN Val vn_t2423 = rt_retain(g_ctor_0);
rt_call_top(fn_234_tyEmptyRowId, 1, (Val[]){vn_t2423});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t2421, vn_t2422});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t2424 = rt_retain(v_910);
VN_OWN Val vn_t2425 = rt_retain(v_911);
(rt_array_push(vn_t2424, vn_t2425), rt_retain(g_ctor_0));
}));
}));
});
Val vn_ta_0 = rt_retain(v_906);
Val vn_ta_1 = ({
VN_OWN Val vn_t2426 = rt_retain(v_907);
VN_OWN Val vn_t2427 = rt_int((int64_t)1LL);
rt_add(vn_t2426, vn_t2427);
});
Val vn_ta_2 = rt_retain(v_908);
Val vn_ta_3 = rt_retain(v_909);
Val vn_ta_4 = rt_retain(v_910);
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
if (!vn_t2408) rt_match_fail();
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
Val fn_274_rowMarkLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2428 = rt_retain(args[0]);
VN_OWN Val vn_t2429 = rt_retain(args[1]);
VN_OWN Val vn_t2430 = rt_retain(args[2]);
VN_OWN Val vn_t2431 = rt_retain(args[3]);
int vn_t2432 = 0;
if (!vn_t2432) {
VN_OWN Val v_914 = rt_retain(vn_t2428);
VN_OWN Val v_915 = rt_retain(vn_t2429);
VN_OWN Val v_916 = rt_retain(vn_t2430);
VN_OWN Val v_917 = rt_retain(vn_t2431);
vn_t2432 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2433 = rt_retain(v_915);
VN_OWN Val vn_t2434 = rt_retain(v_916);
rt_retain(vn_bool(rt_ge(vn_t2433, vn_t2434)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_918 = ({
VN_OWN Val vn_t2435 = rt_retain(v_917);
VN_OWN Val vn_t2436 = ({
VN_OWN Val vn_t2437 = rt_retain(v_914);
VN_OWN Val vn_t2438 = rt_retain(v_915);
rt_array_get(vn_t2437, vn_t2438);
});
VN_OWN Val vn_t2439 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2435, vn_t2436, vn_t2439), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_914);
Val vn_ta_1 = ({
VN_OWN Val vn_t2440 = rt_retain(v_915);
VN_OWN Val vn_t2441 = rt_int((int64_t)1LL);
rt_add(vn_t2440, vn_t2441);
});
Val vn_ta_2 = rt_retain(v_916);
Val vn_ta_3 = rt_retain(v_917);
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
if (!vn_t2432) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_275_rowFindFlexTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2442 = rt_retain(args[0]);
VN_OWN Val vn_t2443 = rt_retain(args[1]);
VN_OWN Val vn_t2444 = rt_retain(args[2]);
int vn_t2445 = 0;
if (!vn_t2445) {
VN_OWN Val v_919 = rt_retain(vn_t2442);
VN_OWN Val v_920 = rt_retain(vn_t2443);
VN_OWN Val v_921 = rt_retain(vn_t2444);
vn_t2445 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2446 = rt_retain(v_920);
VN_OWN Val vn_t2447 = rt_retain(v_921);
rt_retain(vn_bool(rt_ge(vn_t2446, vn_t2447)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2448 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2449 = rt_int((int64_t)1LL);
rt_sub(vn_t2448, vn_t2449);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_922 = ({
VN_OWN Val vn_t2450 = ({
VN_OWN Val vn_t2451 = rt_retain(v_919);
VN_OWN Val vn_t2452 = rt_retain(v_920);
rt_array_get(vn_t2451, vn_t2452);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2450});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2453 = ({
VN_OWN Val vn_t2455 = rt_retain(v_922);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2455});
});
VN_OWN Val vn_t2454 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2453, vn_t2454)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_922);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_919);
Val vn_ta_1 = ({
VN_OWN Val vn_t2456 = rt_retain(v_920);
VN_OWN Val vn_t2457 = rt_int((int64_t)1LL);
rt_add(vn_t2456, vn_t2457);
});
Val vn_ta_2 = rt_retain(v_921);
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
if (!vn_t2445) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_276_tyUnifyRows(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2458 = rt_retain(args[0]);
VN_OWN Val vn_t2459 = rt_retain(args[1]);
int vn_t2460 = 0;
if (!vn_t2460) {
VN_OWN Val v_923 = rt_retain(vn_t2458);
VN_OWN Val v_924 = rt_retain(vn_t2459);
vn_t2460 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2461 = ({
VN_OWN Val vn_t2463 = rt_retain(v_923);
VN_OWN Val vn_t2464 = rt_retain(v_924);
rt_call_top(fn_271_rowSubsume, 2, (Val[]){vn_t2463, vn_t2464});
});
VN_OWN Val vn_t2462 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2461, vn_t2462)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2465 = rt_retain(v_924);
VN_OWN Val vn_t2466 = rt_retain(v_923);
vn_result = rt_tail_make(fn_271_rowSubsume, 2, (Val[]){vn_t2465, vn_t2466});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t2460) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_277_tyPlusType(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2467 = rt_retain(args[0]);
VN_OWN Val vn_t2468 = rt_retain(args[1]);
int vn_t2469 = 0;
if (!vn_t2469) {
VN_OWN Val v_925 = rt_retain(vn_t2467);
VN_OWN Val v_926 = rt_retain(vn_t2468);
vn_t2469 = 1;
{
{ VN_OWN Val v_927 = ({
VN_OWN Val vn_t2470 = rt_retain(v_925);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2470});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2471 = ({
VN_OWN Val vn_t2473 = rt_retain(v_927);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2473});
});
VN_OWN Val vn_t2472 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t2471, vn_t2472)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_928 = ({
VN_OWN Val vn_t2474 = rt_retain(v_927);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2474});
});
{ VN_OWN Val v_929 = ({
VN_OWN Val vn_t2475 = ({
VN_OWN Val vn_t2476 = rt_retain(v_928);
VN_OWN Val vn_t2477 = rt_int((int64_t)1LL);
rt_array_get(vn_t2476, vn_t2477);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t2475});
});
{ VN_OWN Val v_930 = ({
VN_OWN Val vn_t2478 = rt_retain(v_928);
VN_OWN Val vn_t2479 = rt_int((int64_t)2LL);
rt_array_get(vn_t2478, vn_t2479);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2480 = rt_retain(v_929);
VN_OWN Val vn_t2481 = rt_str_new("Zero", 4);
rt_retain(vn_bool(rt_eq(vn_t2480, vn_t2481)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2482 = rt_retain(v_926);
vn_result = rt_tail_make(fn_278_tyNormalize, 1, (Val[]){vn_t2482});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2483 = rt_retain(v_929);
VN_OWN Val vn_t2484 = rt_str_new("Succ", 4);
rt_retain(vn_bool(rt_eq(vn_t2483, vn_t2484)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2485 = ({
VN_OWN Val vn_t2487 = rt_retain(v_930);
rt_array_length(vn_t2487);
});
VN_OWN Val vn_t2486 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2485, vn_t2486)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2488 = ({
VN_OWN Val vn_t2489 = rt_retain(v_928);
VN_OWN Val vn_t2490 = rt_int((int64_t)1LL);
rt_array_get(vn_t2489, vn_t2490);
});
VN_OWN Val vn_t2491 = ({
VN_OWN Val vn_t2492 = ({
VN_OWN Val vn_t2493 = ({
VN_OWN Val vn_t2494 = rt_retain(v_930);
VN_OWN Val vn_t2495 = rt_int((int64_t)0LL);
rt_array_get(vn_t2494, vn_t2495);
});
VN_OWN Val vn_t2496 = rt_retain(v_926);
rt_call_top(fn_277_tyPlusType, 2, (Val[]){vn_t2493, vn_t2496});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t2492});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t2488, vn_t2491});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2497 = rt_str_new("Plus", 4);
VN_OWN Val vn_t2498 = ({
VN_OWN Val vn_t2499 = rt_retain(v_927);
VN_OWN Val vn_t2500 = ({
VN_OWN Val vn_t2501 = rt_retain(v_926);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2501});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t2499, vn_t2500});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t2497, vn_t2498});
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
VN_OWN Val vn_t2502 = rt_str_new("Plus", 4);
VN_OWN Val vn_t2503 = ({
VN_OWN Val vn_t2504 = rt_retain(v_927);
VN_OWN Val vn_t2505 = ({
VN_OWN Val vn_t2506 = rt_retain(v_926);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2506});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t2504, vn_t2505});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t2502, vn_t2503});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t2469) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_278_tyNormalize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2507 = rt_retain(args[0]);
int vn_t2508 = 0;
if (!vn_t2508) {
VN_OWN Val v_931 = rt_retain(vn_t2507);
vn_t2508 = 1;
{
{ VN_OWN Val v_932 = ({
VN_OWN Val vn_t2509 = rt_retain(v_931);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2509});
});
{ VN_OWN Val v_933 = ({
VN_OWN Val vn_t2510 = rt_retain(v_932);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2510});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2511 = rt_retain(v_933);
VN_OWN Val vn_t2512 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t2511, vn_t2512)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_934 = ({
VN_OWN Val vn_t2513 = rt_retain(v_932);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2513});
});
{ VN_OWN Val v_935 = ({
VN_OWN Val vn_t2514 = ({
VN_OWN Val vn_t2515 = rt_retain(v_934);
VN_OWN Val vn_t2516 = rt_int((int64_t)1LL);
rt_array_get(vn_t2515, vn_t2516);
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2514});
});
{ VN_OWN Val v_936 = ({
VN_OWN Val vn_t2517 = ({
VN_OWN Val vn_t2518 = rt_retain(v_934);
VN_OWN Val vn_t2519 = rt_int((int64_t)2LL);
rt_array_get(vn_t2518, vn_t2519);
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2517});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2520 = ({
VN_OWN Val vn_t2522 = rt_retain(v_935);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2522});
});
VN_OWN Val vn_t2521 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2520, vn_t2521)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_937 = ({
VN_OWN Val vn_t2523 = rt_retain(v_935);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2523});
});
{ VN_OWN Val v_938 = ({
VN_OWN Val vn_t2524 = rt_retain(v_937);
VN_OWN Val vn_t2525 = rt_int((int64_t)2LL);
rt_array_get(vn_t2524, vn_t2525);
});
{ VN_OWN Val v_939 = ({
VN_OWN Val vn_t2526 = rt_retain(g_ctor_0);
rt_array_new(vn_t2526);
});
{ VN_OWN Val v_940 = ({
VN_OWN Val vn_t2527 = rt_retain(v_938);
VN_OWN Val vn_t2528 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2529 = ({
VN_OWN Val vn_t2530 = rt_retain(v_938);
rt_array_length(vn_t2530);
});
VN_OWN Val vn_t2531 = rt_retain(v_939);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t2527, vn_t2528, vn_t2529, vn_t2531});
});
{ VN_OWN Val v_941 = ({
VN_OWN Val vn_t2532 = rt_retain(v_939);
VN_OWN Val vn_t2533 = rt_retain(v_936);
(rt_array_push(vn_t2532, vn_t2533), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t2534 = ({
VN_OWN Val vn_t2535 = rt_retain(v_937);
VN_OWN Val vn_t2536 = rt_int((int64_t)1LL);
rt_array_get(vn_t2535, vn_t2536);
});
VN_OWN Val vn_t2537 = rt_retain(v_939);
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t2534, vn_t2537});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_942 = ({
VN_OWN Val vn_t2538 = rt_retain(v_935);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2538});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2539 = rt_retain(v_942);
VN_OWN Val vn_t2540 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2539, vn_t2540)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2541 = rt_retain(v_942);
VN_OWN Val vn_t2542 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t2541, vn_t2542)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_943 = ({
VN_OWN Val vn_t2543 = rt_retain(v_932);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2543});
});
{ VN_OWN Val v_944 = ({
VN_OWN Val vn_t2544 = rt_retain(v_943);
VN_OWN Val vn_t2545 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2546 = rt_retain(v_935);
(rt_array_set(vn_t2544, vn_t2545, vn_t2546), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_945 = ({
VN_OWN Val vn_t2547 = rt_retain(v_943);
VN_OWN Val vn_t2548 = rt_int((int64_t)2LL);
VN_OWN Val vn_t2549 = rt_retain(v_936);
(rt_array_set(vn_t2547, vn_t2548, vn_t2549), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_932);
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t2550 = rt_retain(v_935);
VN_OWN Val vn_t2551 = rt_retain(v_936);
vn_result = rt_tail_make(fn_230_tyAppId, 2, (Val[]){vn_t2550, vn_t2551});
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
VN_OWN Val vn_t2552 = rt_retain(v_933);
VN_OWN Val vn_t2553 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t2552, vn_t2553)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_946 = ({
VN_OWN Val vn_t2554 = rt_retain(v_932);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2554});
});
{ VN_OWN Val v_947 = ({
VN_OWN Val vn_t2555 = ({
VN_OWN Val vn_t2556 = rt_retain(v_946);
VN_OWN Val vn_t2557 = rt_int((int64_t)1LL);
rt_array_get(vn_t2556, vn_t2557);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t2555});
});
{ VN_OWN Val v_948 = ({
VN_OWN Val vn_t2558 = rt_retain(v_946);
VN_OWN Val vn_t2559 = rt_int((int64_t)2LL);
rt_array_get(vn_t2558, vn_t2559);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2560 = rt_retain(v_947);
VN_OWN Val vn_t2561 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t2560, vn_t2561)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2562 = ({
VN_OWN Val vn_t2564 = rt_retain(v_948);
rt_array_length(vn_t2564);
});
VN_OWN Val vn_t2563 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t2562, vn_t2563)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2565 = ({
VN_OWN Val vn_t2566 = ({
VN_OWN Val vn_t2567 = rt_retain(v_948);
VN_OWN Val vn_t2568 = rt_int((int64_t)0LL);
rt_array_get(vn_t2567, vn_t2568);
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2566});
});
VN_OWN Val vn_t2569 = ({
VN_OWN Val vn_t2570 = ({
VN_OWN Val vn_t2571 = rt_retain(v_948);
VN_OWN Val vn_t2572 = rt_int((int64_t)1LL);
rt_array_get(vn_t2571, vn_t2572);
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2570});
});
vn_result = rt_tail_make(fn_277_tyPlusType, 2, (Val[]){vn_t2565, vn_t2569});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_932);
goto vn_loop_done;

}
}

}

}

}

} else {
vn_result = rt_retain(v_932);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t2508) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_279_isIntNatTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2573 = rt_retain(args[0]);
VN_OWN Val vn_t2574 = rt_retain(args[1]);
int vn_t2575 = 0;
if (!vn_t2575) {
VN_OWN Val v_949 = rt_retain(vn_t2573);
VN_OWN Val v_950 = rt_retain(vn_t2574);
vn_t2575 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2576 = ({
VN_OWN Val vn_t2578 = rt_retain(v_949);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2578});
});
VN_OWN Val vn_t2577 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_ne(vn_t2576, vn_t2577)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2579 = ({
VN_OWN Val vn_t2581 = rt_retain(v_950);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2581});
});
VN_OWN Val vn_t2580 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_ne(vn_t2579, vn_t2580)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_951 = ({
VN_OWN Val vn_t2582 = ({
VN_OWN Val vn_t2583 = ({
VN_OWN Val vn_t2584 = rt_retain(v_949);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2584});
});
VN_OWN Val vn_t2585 = rt_int((int64_t)1LL);
rt_array_get(vn_t2583, vn_t2585);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t2582});
});
{ VN_OWN Val v_952 = ({
VN_OWN Val vn_t2586 = ({
VN_OWN Val vn_t2587 = ({
VN_OWN Val vn_t2588 = rt_retain(v_950);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2588});
});
VN_OWN Val vn_t2589 = rt_int((int64_t)1LL);
rt_array_get(vn_t2587, vn_t2589);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t2586});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2590 = rt_retain(v_951);
VN_OWN Val vn_t2591 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t2590, vn_t2591)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2592 = rt_retain(v_952);
VN_OWN Val vn_t2593 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t2592, vn_t2593)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2594 = rt_retain(v_951);
VN_OWN Val vn_t2595 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t2594, vn_t2595)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2596 = rt_retain(v_952);
VN_OWN Val vn_t2597 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t2596, vn_t2597)));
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
if (!vn_t2575) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_280_isListVecTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2598 = rt_retain(args[0]);
VN_OWN Val vn_t2599 = rt_retain(args[1]);
int vn_t2600 = 0;
if (!vn_t2600) {
VN_OWN Val v_953 = rt_retain(vn_t2598);
VN_OWN Val v_954 = rt_retain(vn_t2599);
vn_t2600 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2601 = ({
VN_OWN Val vn_t2603 = rt_retain(v_953);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2603});
});
VN_OWN Val vn_t2602 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_ne(vn_t2601, vn_t2602)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2604 = ({
VN_OWN Val vn_t2606 = rt_retain(v_953);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2606});
});
VN_OWN Val vn_t2605 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_ne(vn_t2604, vn_t2605)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2607 = ({
VN_OWN Val vn_t2609 = rt_retain(v_954);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2609});
});
VN_OWN Val vn_t2608 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_ne(vn_t2607, vn_t2608)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2610 = ({
VN_OWN Val vn_t2612 = rt_retain(v_954);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2612});
});
VN_OWN Val vn_t2611 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_ne(vn_t2610, vn_t2611)));
})) : rt_retain(g_ctor_1);
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_955 = ({
VN_OWN Val vn_t2613 = ({
VN_OWN Val vn_t2614 = ({
VN_OWN Val vn_t2615 = rt_retain(v_953);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2615});
});
VN_OWN Val vn_t2616 = rt_int((int64_t)1LL);
rt_array_get(vn_t2614, vn_t2616);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t2613});
});
{ VN_OWN Val v_956 = ({
VN_OWN Val vn_t2617 = ({
VN_OWN Val vn_t2618 = ({
VN_OWN Val vn_t2619 = rt_retain(v_954);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2619});
});
VN_OWN Val vn_t2620 = rt_int((int64_t)1LL);
rt_array_get(vn_t2618, vn_t2620);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t2617});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2621 = rt_retain(v_955);
VN_OWN Val vn_t2622 = rt_str_new("List", 4);
rt_retain(vn_bool(rt_eq(vn_t2621, vn_t2622)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2623 = rt_retain(v_956);
VN_OWN Val vn_t2624 = rt_str_new("Vec", 3);
rt_retain(vn_bool(rt_eq(vn_t2623, vn_t2624)));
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
if (!vn_t2600) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_281_tySubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2625 = rt_retain(args[0]);
VN_OWN Val vn_t2626 = rt_retain(args[1]);
int vn_t2627 = 0;
if (!vn_t2627) {
VN_OWN Val v_957 = rt_retain(vn_t2625);
VN_OWN Val v_958 = rt_retain(vn_t2626);
vn_t2627 = 1;
{
{ VN_OWN Val v_959 = ({
VN_OWN Val vn_t2628 = rt_retain(v_957);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2628});
});
{ VN_OWN Val v_960 = ({
VN_OWN Val vn_t2629 = rt_retain(v_958);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2629});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2630 = rt_retain(v_959);
VN_OWN Val vn_t2631 = rt_retain(v_960);
rt_retain(vn_bool(rt_eq(vn_t2630, vn_t2631)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_961 = ({
VN_OWN Val vn_t2632 = rt_retain(v_959);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2632});
});
{ VN_OWN Val v_962 = ({
VN_OWN Val vn_t2633 = rt_retain(v_960);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2633});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2634 = rt_retain(v_961);
VN_OWN Val vn_t2635 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t2634, vn_t2635)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2636 = rt_retain(v_962);
VN_OWN Val vn_t2637 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t2636, vn_t2637)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2638 = ({
VN_OWN Val vn_t2640 = rt_retain(v_959);
VN_OWN Val vn_t2641 = rt_retain(v_960);
rt_call_top(fn_279_isIntNatTyCon, 2, (Val[]){vn_t2640, vn_t2641});
});
VN_OWN Val vn_t2639 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2638, vn_t2639)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2642 = ({
VN_OWN Val vn_t2644 = rt_retain(v_959);
VN_OWN Val vn_t2645 = rt_retain(v_960);
rt_call_top(fn_280_isListVecTyCon, 2, (Val[]){vn_t2644, vn_t2645});
});
VN_OWN Val vn_t2643 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2642, vn_t2643)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2646 = rt_retain(v_961);
VN_OWN Val vn_t2647 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t2646, vn_t2647)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2648 = rt_retain(v_962);
VN_OWN Val vn_t2649 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t2648, vn_t2649)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_963 = ({
VN_OWN Val vn_t2650 = rt_retain(v_959);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2650});
});
{ VN_OWN Val v_964 = ({
VN_OWN Val vn_t2651 = rt_retain(v_960);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2651});
});
{ VN_OWN Val v_965 = ({
VN_OWN Val vn_t2652 = ({
VN_OWN Val vn_t2653 = rt_retain(v_963);
VN_OWN Val vn_t2654 = rt_int((int64_t)1LL);
rt_array_get(vn_t2653, vn_t2654);
});
VN_OWN Val vn_t2655 = ({
VN_OWN Val vn_t2656 = rt_retain(v_964);
VN_OWN Val vn_t2657 = rt_int((int64_t)1LL);
rt_array_get(vn_t2656, vn_t2657);
});
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t2652, vn_t2655});
});
{ VN_OWN Val v_966 = ({
VN_OWN Val vn_t2658 = ({
VN_OWN Val vn_t2659 = rt_retain(v_963);
VN_OWN Val vn_t2660 = rt_int((int64_t)2LL);
rt_array_get(vn_t2659, vn_t2660);
});
VN_OWN Val vn_t2661 = ({
VN_OWN Val vn_t2662 = rt_retain(v_964);
VN_OWN Val vn_t2663 = rt_int((int64_t)2LL);
rt_array_get(vn_t2662, vn_t2663);
});
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t2658, vn_t2661});
});
{ VN_OWN Val v_967 = ({
VN_OWN Val vn_t2664 = ({
VN_OWN Val vn_t2665 = rt_retain(v_963);
VN_OWN Val vn_t2666 = rt_int((int64_t)3LL);
rt_array_get(vn_t2665, vn_t2666);
});
VN_OWN Val vn_t2667 = ({
VN_OWN Val vn_t2668 = rt_retain(v_964);
VN_OWN Val vn_t2669 = rt_int((int64_t)3LL);
rt_array_get(vn_t2668, vn_t2669);
});
rt_call_top(fn_271_rowSubsume, 2, (Val[]){vn_t2664, vn_t2667});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2670 = rt_retain(v_967);
VN_OWN Val vn_t2671 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2670, vn_t2671)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2672 = rt_retain(v_959);
VN_OWN Val vn_t2673 = rt_retain(v_960);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2672, vn_t2673});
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
VN_OWN Val vn_t2674 = rt_retain(v_959);
VN_OWN Val vn_t2675 = rt_retain(v_960);
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t2674, vn_t2675});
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
if (!vn_t2627) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_282_tyUnify(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2676 = rt_retain(args[0]);
VN_OWN Val vn_t2677 = rt_retain(args[1]);
int vn_t2678 = 0;
if (!vn_t2678) {
VN_OWN Val v_968 = rt_retain(vn_t2676);
VN_OWN Val v_969 = rt_retain(vn_t2677);
vn_t2678 = 1;
{
{ VN_OWN Val v_970 = ({
VN_OWN Val vn_t2679 = rt_retain(v_968);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2679});
});
{ VN_OWN Val v_971 = ({
VN_OWN Val vn_t2680 = rt_retain(v_969);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t2680});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2681 = rt_retain(v_970);
VN_OWN Val vn_t2682 = rt_retain(v_971);
rt_retain(vn_bool(rt_eq(vn_t2681, vn_t2682)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_972 = ({
VN_OWN Val vn_t2683 = rt_retain(v_970);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2683});
});
{ VN_OWN Val v_973 = ({
VN_OWN Val vn_t2684 = rt_retain(v_971);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t2684});
});
{ VN_OWN Val v_974 = ({
VN_OWN Val vn_t2685 = rt_retain(v_972);
VN_OWN Val vn_t2686 = rt_int((int64_t)0LL);
rt_array_get(vn_t2685, vn_t2686);
});
{ VN_OWN Val v_975 = ({
VN_OWN Val vn_t2687 = rt_retain(v_973);
VN_OWN Val vn_t2688 = rt_int((int64_t)0LL);
rt_array_get(vn_t2687, vn_t2688);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2689 = rt_retain(v_974);
VN_OWN Val vn_t2690 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t2689, vn_t2690)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2691 = rt_retain(v_975);
VN_OWN Val vn_t2692 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t2691, vn_t2692)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2693 = ({
VN_OWN Val vn_t2695 = rt_retain(v_970);
VN_OWN Val vn_t2696 = rt_retain(v_971);
rt_call_top(fn_279_isIntNatTyCon, 2, (Val[]){vn_t2695, vn_t2696});
});
VN_OWN Val vn_t2694 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2693, vn_t2694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2697 = ({
VN_OWN Val vn_t2699 = rt_retain(v_970);
VN_OWN Val vn_t2700 = rt_retain(v_971);
rt_call_top(fn_280_isListVecTyCon, 2, (Val[]){vn_t2699, vn_t2700});
});
VN_OWN Val vn_t2698 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2697, vn_t2698)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2701 = rt_retain(v_974);
VN_OWN Val vn_t2702 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2701, vn_t2702)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_976 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2703 = ({
VN_OWN Val vn_t2705 = rt_retain(v_970);
VN_OWN Val vn_t2706 = rt_retain(v_971);
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2705, vn_t2706});
});
VN_OWN Val vn_t2704 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2703, vn_t2704)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2707 = ({
VN_OWN Val vn_t2708 = ({
VN_OWN Val vn_t2710 = ({
VN_OWN Val vn_t2712 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2713 = ({
VN_OWN Val vn_t2714 = rt_retain(v_970);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2714});
});
rt_str_concat(vn_t2712, vn_t2713);
});
VN_OWN Val vn_t2711 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2710, vn_t2711);
});
VN_OWN Val vn_t2709 = ({
VN_OWN Val vn_t2715 = rt_retain(v_971);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2715});
});
rt_str_concat(vn_t2708, vn_t2709);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t2707});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_977 = ({
VN_OWN Val vn_t2716 = rt_retain(v_970);
VN_OWN Val vn_t2717 = rt_retain(v_971);
rt_call_top(fn_214_checkLitBind, 2, (Val[]){vn_t2716, vn_t2717});
});
{ VN_OWN Val v_978 = ({
VN_OWN Val vn_t2718 = rt_retain(v_970);
VN_OWN Val vn_t2719 = rt_retain(v_971);
rt_call_top(fn_283_transferSpecLitMark, 2, (Val[]){vn_t2718, vn_t2719});
});
vn_result = ({
VN_OWN Val vn_t2720 = rt_retain(v_972);
VN_OWN Val vn_t2721 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2722 = rt_retain(v_971);
(rt_array_set(vn_t2720, vn_t2721, vn_t2722), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2723 = rt_retain(v_975);
VN_OWN Val vn_t2724 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2723, vn_t2724)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_979 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2725 = ({
VN_OWN Val vn_t2727 = rt_retain(v_971);
VN_OWN Val vn_t2728 = rt_retain(v_970);
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2727, vn_t2728});
});
VN_OWN Val vn_t2726 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2725, vn_t2726)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2729 = ({
VN_OWN Val vn_t2730 = ({
VN_OWN Val vn_t2732 = ({
VN_OWN Val vn_t2734 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2735 = ({
VN_OWN Val vn_t2736 = rt_retain(v_971);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2736});
});
rt_str_concat(vn_t2734, vn_t2735);
});
VN_OWN Val vn_t2733 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2732, vn_t2733);
});
VN_OWN Val vn_t2731 = ({
VN_OWN Val vn_t2737 = rt_retain(v_970);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2737});
});
rt_str_concat(vn_t2730, vn_t2731);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t2729});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_980 = ({
VN_OWN Val vn_t2738 = rt_retain(v_971);
VN_OWN Val vn_t2739 = rt_retain(v_970);
rt_call_top(fn_214_checkLitBind, 2, (Val[]){vn_t2738, vn_t2739});
});
{ VN_OWN Val v_981 = ({
VN_OWN Val vn_t2740 = rt_retain(v_971);
VN_OWN Val vn_t2741 = rt_retain(v_970);
rt_call_top(fn_283_transferSpecLitMark, 2, (Val[]){vn_t2740, vn_t2741});
});
vn_result = ({
VN_OWN Val vn_t2742 = rt_retain(v_973);
VN_OWN Val vn_t2743 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2744 = rt_retain(v_970);
(rt_array_set(vn_t2742, vn_t2743, vn_t2744), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2745 = rt_retain(v_974);
VN_OWN Val vn_t2746 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t2745, vn_t2746)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2747 = rt_retain(v_975);
VN_OWN Val vn_t2748 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t2747, vn_t2748)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_982 = ({
VN_OWN Val vn_t2749 = ({
VN_OWN Val vn_t2750 = rt_retain(v_972);
VN_OWN Val vn_t2751 = rt_int((int64_t)1LL);
rt_array_get(vn_t2750, vn_t2751);
});
VN_OWN Val vn_t2752 = ({
VN_OWN Val vn_t2753 = rt_retain(v_973);
VN_OWN Val vn_t2754 = rt_int((int64_t)1LL);
rt_array_get(vn_t2753, vn_t2754);
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t2749, vn_t2752});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t2755 = rt_retain(v_972);
VN_OWN Val vn_t2756 = rt_int((int64_t)2LL);
rt_array_get(vn_t2755, vn_t2756);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t2757 = rt_retain(v_973);
VN_OWN Val vn_t2758 = rt_int((int64_t)2LL);
rt_array_get(vn_t2757, vn_t2758);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2759 = rt_retain(v_974);
VN_OWN Val vn_t2760 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t2759, vn_t2760)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2761 = rt_retain(v_975);
VN_OWN Val vn_t2762 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2761, vn_t2762)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2763 = rt_retain(v_970);
VN_OWN Val vn_t2764 = rt_retain(v_972);
VN_OWN Val vn_t2765 = rt_retain(v_971);
VN_OWN Val vn_t2766 = rt_retain(v_973);
vn_result = rt_tail_make(fn_285_unifyTyAppTyCon, 4, (Val[]){vn_t2763, vn_t2764, vn_t2765, vn_t2766});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2767 = rt_retain(v_974);
VN_OWN Val vn_t2768 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2767, vn_t2768)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2769 = rt_retain(v_975);
VN_OWN Val vn_t2770 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t2769, vn_t2770)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2771 = rt_retain(v_971);
VN_OWN Val vn_t2772 = rt_retain(v_973);
VN_OWN Val vn_t2773 = rt_retain(v_970);
VN_OWN Val vn_t2774 = rt_retain(v_972);
vn_result = rt_tail_make(fn_285_unifyTyAppTyCon, 4, (Val[]){vn_t2771, vn_t2772, vn_t2773, vn_t2774});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2775 = rt_retain(v_974);
VN_OWN Val vn_t2776 = rt_retain(v_975);
rt_retain(vn_bool(rt_ne(vn_t2775, vn_t2776)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2777 = rt_retain(v_970);
VN_OWN Val vn_t2778 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2777, vn_t2778});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2779 = rt_retain(v_974);
VN_OWN Val vn_t2780 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t2779, vn_t2780)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2781 = rt_retain(v_970);
VN_OWN Val vn_t2782 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2781, vn_t2782});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2783 = rt_retain(v_974);
VN_OWN Val vn_t2784 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2783, vn_t2784)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2785 = rt_retain(v_975);
VN_OWN Val vn_t2786 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2785, vn_t2786)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_983 = ({
VN_OWN Val vn_t2787 = rt_retain(v_972);
VN_OWN Val vn_t2788 = rt_int((int64_t)1LL);
rt_array_get(vn_t2787, vn_t2788);
});
{ VN_OWN Val v_984 = ({
VN_OWN Val vn_t2789 = rt_retain(v_973);
VN_OWN Val vn_t2790 = rt_int((int64_t)1LL);
rt_array_get(vn_t2789, vn_t2790);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2791 = rt_retain(v_983);
VN_OWN Val vn_t2792 = rt_retain(v_984);
rt_retain(vn_bool(rt_ne(vn_t2791, vn_t2792)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2793 = rt_retain(v_970);
VN_OWN Val vn_t2794 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2793, vn_t2794});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_985 = ({
VN_OWN Val vn_t2795 = rt_retain(v_972);
VN_OWN Val vn_t2796 = rt_int((int64_t)2LL);
rt_array_get(vn_t2795, vn_t2796);
});
{ VN_OWN Val v_986 = ({
VN_OWN Val vn_t2797 = rt_retain(v_973);
VN_OWN Val vn_t2798 = rt_int((int64_t)2LL);
rt_array_get(vn_t2797, vn_t2798);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2799 = ({
VN_OWN Val vn_t2801 = rt_retain(v_985);
rt_array_length(vn_t2801);
});
VN_OWN Val vn_t2800 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2799, vn_t2800)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2802 = ({
VN_OWN Val vn_t2804 = rt_retain(v_986);
rt_array_length(vn_t2804);
});
VN_OWN Val vn_t2803 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2802, vn_t2803)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2805 = ({
VN_OWN Val vn_t2807 = rt_retain(v_985);
rt_array_length(vn_t2807);
});
VN_OWN Val vn_t2806 = ({
VN_OWN Val vn_t2808 = rt_retain(v_986);
rt_array_length(vn_t2808);
});
rt_retain(vn_bool(rt_ne(vn_t2805, vn_t2806)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2809 = rt_retain(v_970);
VN_OWN Val vn_t2810 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2809, vn_t2810});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2811 = rt_retain(v_985);
VN_OWN Val vn_t2812 = rt_retain(v_986);
VN_OWN Val vn_t2813 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2814 = ({
VN_OWN Val vn_t2815 = rt_retain(v_985);
rt_array_length(vn_t2815);
});
vn_result = rt_tail_make(fn_284_tyUnifyLists, 4, (Val[]){vn_t2811, vn_t2812, vn_t2813, vn_t2814});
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
VN_OWN Val vn_t2816 = rt_retain(v_974);
VN_OWN Val vn_t2817 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t2816, vn_t2817)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_987 = ({
VN_OWN Val vn_t2818 = rt_retain(v_972);
VN_OWN Val vn_t2819 = rt_int((int64_t)1LL);
rt_array_get(vn_t2818, vn_t2819);
});
{ VN_OWN Val v_988 = ({
VN_OWN Val vn_t2820 = rt_retain(v_973);
VN_OWN Val vn_t2821 = rt_int((int64_t)1LL);
rt_array_get(vn_t2820, vn_t2821);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2822 = rt_retain(v_987);
VN_OWN Val vn_t2823 = rt_retain(v_988);
rt_retain(vn_bool(rt_ne(vn_t2822, vn_t2823)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2824 = rt_retain(v_970);
VN_OWN Val vn_t2825 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2824, vn_t2825});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2826 = ({
VN_OWN Val vn_t2827 = rt_retain(v_972);
VN_OWN Val vn_t2828 = rt_int((int64_t)2LL);
rt_array_get(vn_t2827, vn_t2828);
});
VN_OWN Val vn_t2829 = ({
VN_OWN Val vn_t2830 = rt_retain(v_973);
VN_OWN Val vn_t2831 = rt_int((int64_t)2LL);
rt_array_get(vn_t2830, vn_t2831);
});
VN_OWN Val vn_t2832 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2833 = ({
VN_OWN Val vn_t2834 = ({
VN_OWN Val vn_t2835 = rt_retain(v_972);
VN_OWN Val vn_t2836 = rt_int((int64_t)2LL);
rt_array_get(vn_t2835, vn_t2836);
});
rt_array_length(vn_t2834);
});
vn_result = rt_tail_make(fn_284_tyUnifyLists, 4, (Val[]){vn_t2826, vn_t2829, vn_t2832, vn_t2833});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2837 = rt_retain(v_974);
VN_OWN Val vn_t2838 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t2837, vn_t2838)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_989 = ({
VN_OWN Val vn_t2839 = rt_retain(v_972);
VN_OWN Val vn_t2840 = rt_int((int64_t)1LL);
rt_array_get(vn_t2839, vn_t2840);
});
{ VN_OWN Val v_990 = ({
VN_OWN Val vn_t2841 = rt_retain(v_973);
VN_OWN Val vn_t2842 = rt_int((int64_t)1LL);
rt_array_get(vn_t2841, vn_t2842);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2843 = rt_retain(v_989);
VN_OWN Val vn_t2844 = rt_retain(v_990);
rt_retain(vn_bool(rt_ne(vn_t2843, vn_t2844)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2845 = rt_retain(v_970);
VN_OWN Val vn_t2846 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2845, vn_t2846});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2847 = ({
VN_OWN Val vn_t2849 = ({
VN_OWN Val vn_t2850 = rt_retain(v_972);
VN_OWN Val vn_t2851 = rt_int((int64_t)2LL);
rt_array_get(vn_t2850, vn_t2851);
});
rt_array_length(vn_t2849);
});
VN_OWN Val vn_t2848 = ({
VN_OWN Val vn_t2852 = ({
VN_OWN Val vn_t2853 = rt_retain(v_973);
VN_OWN Val vn_t2854 = rt_int((int64_t)2LL);
rt_array_get(vn_t2853, vn_t2854);
});
rt_array_length(vn_t2852);
});
rt_retain(vn_bool(rt_ne(vn_t2847, vn_t2848)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2855 = rt_retain(v_970);
VN_OWN Val vn_t2856 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2855, vn_t2856});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2857 = ({
VN_OWN Val vn_t2858 = rt_retain(v_972);
VN_OWN Val vn_t2859 = rt_int((int64_t)2LL);
rt_array_get(vn_t2858, vn_t2859);
});
VN_OWN Val vn_t2860 = ({
VN_OWN Val vn_t2861 = rt_retain(v_973);
VN_OWN Val vn_t2862 = rt_int((int64_t)2LL);
rt_array_get(vn_t2861, vn_t2862);
});
VN_OWN Val vn_t2863 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2864 = ({
VN_OWN Val vn_t2865 = ({
VN_OWN Val vn_t2866 = rt_retain(v_972);
VN_OWN Val vn_t2867 = rt_int((int64_t)2LL);
rt_array_get(vn_t2866, vn_t2867);
});
rt_array_length(vn_t2865);
});
vn_result = rt_tail_make(fn_284_tyUnifyLists, 4, (Val[]){vn_t2857, vn_t2860, vn_t2863, vn_t2864});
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
VN_OWN Val vn_t2868 = rt_retain(v_974);
VN_OWN Val vn_t2869 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t2868, vn_t2869)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_991 = ({
VN_OWN Val vn_t2870 = ({
VN_OWN Val vn_t2871 = rt_retain(v_972);
VN_OWN Val vn_t2872 = rt_int((int64_t)1LL);
rt_array_get(vn_t2871, vn_t2872);
});
VN_OWN Val vn_t2873 = ({
VN_OWN Val vn_t2874 = rt_retain(v_973);
VN_OWN Val vn_t2875 = rt_int((int64_t)1LL);
rt_array_get(vn_t2874, vn_t2875);
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t2870, vn_t2873});
});
{ VN_OWN Val v_992 = ({
VN_OWN Val vn_t2876 = ({
VN_OWN Val vn_t2877 = rt_retain(v_972);
VN_OWN Val vn_t2878 = rt_int((int64_t)2LL);
rt_array_get(vn_t2877, vn_t2878);
});
VN_OWN Val vn_t2879 = ({
VN_OWN Val vn_t2880 = rt_retain(v_973);
VN_OWN Val vn_t2881 = rt_int((int64_t)2LL);
rt_array_get(vn_t2880, vn_t2881);
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t2876, vn_t2879});
});
{
VN_OWN Val vn_t2882 = ({
VN_OWN Val vn_t2883 = rt_retain(v_972);
VN_OWN Val vn_t2884 = rt_int((int64_t)3LL);
rt_array_get(vn_t2883, vn_t2884);
});
VN_OWN Val vn_t2885 = ({
VN_OWN Val vn_t2886 = rt_retain(v_973);
VN_OWN Val vn_t2887 = rt_int((int64_t)3LL);
rt_array_get(vn_t2886, vn_t2887);
});
vn_result = rt_tail_make(fn_276_tyUnifyRows, 2, (Val[]){vn_t2882, vn_t2885});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2888 = rt_retain(v_974);
VN_OWN Val vn_t2889 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t2888, vn_t2889)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_993 = ({
VN_OWN Val vn_t2890 = rt_retain(v_972);
VN_OWN Val vn_t2891 = rt_int((int64_t)1LL);
rt_array_get(vn_t2890, vn_t2891);
});
{ VN_OWN Val v_994 = ({
VN_OWN Val vn_t2892 = rt_retain(v_973);
VN_OWN Val vn_t2893 = rt_int((int64_t)1LL);
rt_array_get(vn_t2892, vn_t2893);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2894 = ({
VN_OWN Val vn_t2896 = rt_retain(v_993);
rt_array_length(vn_t2896);
});
VN_OWN Val vn_t2895 = ({
VN_OWN Val vn_t2897 = rt_retain(v_994);
rt_array_length(vn_t2897);
});
rt_retain(vn_bool(rt_ne(vn_t2894, vn_t2895)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2898 = rt_retain(v_970);
VN_OWN Val vn_t2899 = rt_retain(v_971);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t2898, vn_t2899});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2900 = rt_retain(v_993);
VN_OWN Val vn_t2901 = rt_retain(v_994);
VN_OWN Val vn_t2902 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2903 = ({
VN_OWN Val vn_t2904 = rt_retain(v_993);
rt_array_length(vn_t2904);
});
vn_result = rt_tail_make(fn_284_tyUnifyLists, 4, (Val[]){vn_t2900, vn_t2901, vn_t2902, vn_t2903});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2905 = rt_retain(v_974);
VN_OWN Val vn_t2906 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t2905, vn_t2906)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2907 = rt_retain(v_970);
VN_OWN Val vn_t2908 = rt_retain(v_972);
VN_OWN Val vn_t2909 = rt_retain(v_971);
VN_OWN Val vn_t2910 = rt_retain(v_973);
vn_result = rt_tail_make(fn_286_tyUnifyRecord, 4, (Val[]){vn_t2907, vn_t2908, vn_t2909, vn_t2910});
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
if (!vn_t2678) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_283_transferSpecLitMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2911 = rt_retain(args[0]);
VN_OWN Val vn_t2912 = rt_retain(args[1]);
int vn_t2913 = 0;
if (!vn_t2913) {
VN_OWN Val v_995 = rt_retain(vn_t2911);
VN_OWN Val v_996 = rt_retain(vn_t2912);
vn_t2913 = 1;
{
{ VN_OWN Val v_997 = ({
VN_OWN Val vn_t2914 = rt_retain(v_995);
rt_str_from_int(vn_t2914);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2915 = get_23_gSpecLitVars();
VN_OWN Val vn_t2916 = rt_retain(v_997);
rt_retain(vn_bool(rt_map_has(vn_t2915, vn_t2916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_998 = ({
VN_OWN Val vn_t2917 = rt_retain(v_996);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2917});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2918 = ({
VN_OWN Val vn_t2920 = rt_retain(v_998);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2920});
});
VN_OWN Val vn_t2919 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t2918, vn_t2919)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2921 = get_23_gSpecLitVars();
VN_OWN Val vn_t2922 = ({
VN_OWN Val vn_t2923 = rt_retain(v_998);
rt_str_from_int(vn_t2923);
});
VN_OWN Val vn_t2924 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2921, vn_t2922, vn_t2924), rt_retain(g_ctor_0));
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
if (!vn_t2913) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_284_tyUnifyLists(Val *env, Val *args) {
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
VN_OWN Val vn_t2925 = rt_retain(args[0]);
VN_OWN Val vn_t2926 = rt_retain(args[1]);
VN_OWN Val vn_t2927 = rt_retain(args[2]);
VN_OWN Val vn_t2928 = rt_retain(args[3]);
int vn_t2929 = 0;
if (!vn_t2929) {
VN_OWN Val v_999 = rt_retain(vn_t2925);
VN_OWN Val v_1000 = rt_retain(vn_t2926);
VN_OWN Val v_1001 = rt_retain(vn_t2927);
VN_OWN Val v_1002 = rt_retain(vn_t2928);
vn_t2929 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2930 = rt_retain(v_1001);
VN_OWN Val vn_t2931 = rt_retain(v_1002);
rt_retain(vn_bool(rt_ge(vn_t2930, vn_t2931)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1003 = ({
VN_OWN Val vn_t2932 = ({
VN_OWN Val vn_t2933 = rt_retain(v_999);
VN_OWN Val vn_t2934 = rt_retain(v_1001);
rt_array_get(vn_t2933, vn_t2934);
});
VN_OWN Val vn_t2935 = ({
VN_OWN Val vn_t2936 = rt_retain(v_1000);
VN_OWN Val vn_t2937 = rt_retain(v_1001);
rt_array_get(vn_t2936, vn_t2937);
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t2932, vn_t2935});
});
Val vn_ta_0 = rt_retain(v_999);
Val vn_ta_1 = rt_retain(v_1000);
Val vn_ta_2 = ({
VN_OWN Val vn_t2938 = rt_retain(v_1001);
VN_OWN Val vn_t2939 = rt_int((int64_t)1LL);
rt_add(vn_t2938, vn_t2939);
});
Val vn_ta_3 = rt_retain(v_1002);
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
if (!vn_t2929) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_285_unifyTyAppTyCon(Val *env, Val *args) {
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
VN_OWN Val vn_t2940 = rt_retain(args[0]);
VN_OWN Val vn_t2941 = rt_retain(args[1]);
VN_OWN Val vn_t2942 = rt_retain(args[2]);
VN_OWN Val vn_t2943 = rt_retain(args[3]);
int vn_t2944 = 0;
if (!vn_t2944) {
VN_OWN Val v_1004 = rt_retain(vn_t2940);
VN_OWN Val v_1005 = rt_retain(vn_t2941);
VN_OWN Val v_1006 = rt_retain(vn_t2942);
VN_OWN Val v_1007 = rt_retain(vn_t2943);
vn_t2944 = 1;
{
{ VN_OWN Val v_1008 = ({
VN_OWN Val vn_t2945 = ({
VN_OWN Val vn_t2946 = rt_retain(v_1005);
VN_OWN Val vn_t2947 = rt_int((int64_t)1LL);
rt_array_get(vn_t2946, vn_t2947);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t2945});
});
{ VN_OWN Val v_1009 = ({
VN_OWN Val vn_t2948 = rt_retain(v_1005);
VN_OWN Val vn_t2949 = rt_int((int64_t)2LL);
rt_array_get(vn_t2948, vn_t2949);
});
{ VN_OWN Val v_1010 = ({
VN_OWN Val vn_t2950 = rt_retain(v_1007);
VN_OWN Val vn_t2951 = rt_int((int64_t)2LL);
rt_array_get(vn_t2950, vn_t2951);
});
{ VN_OWN Val v_1011 = ({
VN_OWN Val vn_t2952 = rt_retain(v_1010);
rt_array_length(vn_t2952);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2953 = ({
VN_OWN Val vn_t2955 = rt_retain(v_1008);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t2955});
});
VN_OWN Val vn_t2954 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_ne(vn_t2953, vn_t2954)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2956 = ({
VN_OWN Val vn_t2957 = ({
VN_OWN Val vn_t2959 = ({
VN_OWN Val vn_t2961 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t2962 = ({
VN_OWN Val vn_t2963 = rt_retain(v_1004);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2963});
});
rt_str_concat(vn_t2961, vn_t2962);
});
VN_OWN Val vn_t2960 = rt_str_new(" with ", 6);
rt_str_concat(vn_t2959, vn_t2960);
});
VN_OWN Val vn_t2958 = ({
VN_OWN Val vn_t2964 = rt_retain(v_1006);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2964});
});
rt_str_concat(vn_t2957, vn_t2958);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t2956});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2965 = rt_retain(v_1011);
VN_OWN Val vn_t2966 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t2965, vn_t2966)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2967 = ({
VN_OWN Val vn_t2968 = ({
VN_OWN Val vn_t2970 = ({
VN_OWN Val vn_t2972 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t2973 = ({
VN_OWN Val vn_t2974 = rt_retain(v_1004);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2974});
});
rt_str_concat(vn_t2972, vn_t2973);
});
VN_OWN Val vn_t2971 = rt_str_new(" with ", 6);
rt_str_concat(vn_t2970, vn_t2971);
});
VN_OWN Val vn_t2969 = ({
VN_OWN Val vn_t2975 = rt_retain(v_1006);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2975});
});
rt_str_concat(vn_t2968, vn_t2969);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t2967});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1012 = ({
VN_OWN Val vn_t2976 = rt_retain(g_ctor_0);
rt_array_new(vn_t2976);
});
{ VN_OWN Val v_1013 = ({
VN_OWN Val vn_t2977 = rt_retain(v_1010);
VN_OWN Val vn_t2978 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2979 = ({
VN_OWN Val vn_t2980 = rt_retain(v_1011);
VN_OWN Val vn_t2981 = rt_int((int64_t)1LL);
rt_sub(vn_t2980, vn_t2981);
});
VN_OWN Val vn_t2982 = rt_retain(v_1012);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t2977, vn_t2978, vn_t2979, vn_t2982});
});
{ VN_OWN Val v_1014 = ({
VN_OWN Val vn_t2983 = rt_retain(v_1007);
VN_OWN Val vn_t2984 = rt_int((int64_t)1LL);
rt_array_get(vn_t2983, vn_t2984);
});
{ VN_OWN Val v_1015 = ({
VN_OWN Val vn_t2985 = rt_retain(v_1014);
VN_OWN Val vn_t2986 = rt_retain(v_1012);
rt_call_top(fn_225_tyConId, 2, (Val[]){vn_t2985, vn_t2986});
});
{ VN_OWN Val v_1016 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2987 = ({
VN_OWN Val vn_t2989 = rt_retain(v_1008);
VN_OWN Val vn_t2990 = rt_retain(v_1006);
rt_call_top(fn_260_tyOccurs, 2, (Val[]){vn_t2989, vn_t2990});
});
VN_OWN Val vn_t2988 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2987, vn_t2988)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2991 = ({
VN_OWN Val vn_t2992 = ({
VN_OWN Val vn_t2994 = ({
VN_OWN Val vn_t2996 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2997 = ({
VN_OWN Val vn_t2998 = rt_retain(v_1004);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2998});
});
rt_str_concat(vn_t2996, vn_t2997);
});
VN_OWN Val vn_t2995 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2994, vn_t2995);
});
VN_OWN Val vn_t2993 = ({
VN_OWN Val vn_t2999 = rt_retain(v_1006);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t2999});
});
rt_str_concat(vn_t2992, vn_t2993);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t2991});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1017 = ({
VN_OWN Val vn_t3000 = rt_retain(v_1008);
VN_OWN Val vn_t3001 = rt_retain(v_1015);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t3000, vn_t3001});
});
{
VN_OWN Val vn_t3002 = rt_retain(v_1009);
VN_OWN Val vn_t3003 = ({
VN_OWN Val vn_t3004 = rt_retain(v_1010);
VN_OWN Val vn_t3005 = ({
VN_OWN Val vn_t3006 = rt_retain(v_1011);
VN_OWN Val vn_t3007 = rt_int((int64_t)1LL);
rt_sub(vn_t3006, vn_t3007);
});
rt_array_get(vn_t3004, vn_t3005);
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t3002, vn_t3003});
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
if (!vn_t2944) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_286_tyUnifyRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t3008 = rt_retain(args[0]);
VN_OWN Val vn_t3009 = rt_retain(args[1]);
VN_OWN Val vn_t3010 = rt_retain(args[2]);
VN_OWN Val vn_t3011 = rt_retain(args[3]);
int vn_t3012 = 0;
if (!vn_t3012) {
VN_OWN Val v_1018 = rt_retain(vn_t3008);
VN_OWN Val v_1019 = rt_retain(vn_t3009);
VN_OWN Val v_1020 = rt_retain(vn_t3010);
VN_OWN Val v_1021 = rt_retain(vn_t3011);
vn_t3012 = 1;
{
{ VN_OWN Val v_1022 = ({
VN_OWN Val vn_t3013 = rt_retain(v_1019);
VN_OWN Val vn_t3014 = rt_int((int64_t)1LL);
rt_array_get(vn_t3013, vn_t3014);
});
{ VN_OWN Val v_1023 = ({
VN_OWN Val vn_t3015 = rt_retain(v_1021);
VN_OWN Val vn_t3016 = rt_int((int64_t)1LL);
rt_array_get(vn_t3015, vn_t3016);
});
{ VN_OWN Val v_1024 = ({
VN_OWN Val vn_t3017 = rt_retain(v_1019);
VN_OWN Val vn_t3018 = rt_int((int64_t)2LL);
rt_array_get(vn_t3017, vn_t3018);
});
{ VN_OWN Val v_1025 = ({
VN_OWN Val vn_t3019 = rt_retain(v_1021);
VN_OWN Val vn_t3020 = rt_int((int64_t)2LL);
rt_array_get(vn_t3019, vn_t3020);
});
{ VN_OWN Val v_1026 = ({
VN_OWN Val vn_t3021 = rt_retain(v_1022);
rt_map_keys(vn_t3021);
});
{ VN_OWN Val v_1027 = ({
VN_OWN Val vn_t3022 = rt_retain(v_1023);
rt_map_keys(vn_t3022);
});
{ VN_OWN Val v_1028 = ({
VN_OWN Val vn_t3023 = rt_retain(g_ctor_0);
rt_array_new(vn_t3023);
});
{ VN_OWN Val v_1029 = ({
VN_OWN Val vn_t3024 = rt_retain(g_ctor_0);
rt_array_new(vn_t3024);
});
{ VN_OWN Val v_1030 = ({
VN_OWN Val vn_t3025 = rt_retain(v_1026);
VN_OWN Val vn_t3026 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3027 = ({
VN_OWN Val vn_t3028 = rt_retain(v_1026);
rt_array_length(vn_t3028);
});
VN_OWN Val vn_t3029 = rt_retain(v_1022);
VN_OWN Val vn_t3030 = rt_retain(v_1023);
rt_call_top(fn_287_tyUnifyCommonFields, 5, (Val[]){vn_t3025, vn_t3026, vn_t3027, vn_t3029, vn_t3030});
});
{ VN_OWN Val v_1031 = ({
VN_OWN Val vn_t3031 = rt_retain(v_1026);
VN_OWN Val vn_t3032 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3033 = ({
VN_OWN Val vn_t3034 = rt_retain(v_1026);
rt_array_length(vn_t3034);
});
VN_OWN Val vn_t3035 = rt_retain(v_1023);
VN_OWN Val vn_t3036 = rt_retain(v_1028);
rt_call_top(fn_288_tyCollectExtraKeys, 5, (Val[]){vn_t3031, vn_t3032, vn_t3033, vn_t3035, vn_t3036});
});
{ VN_OWN Val v_1032 = ({
VN_OWN Val vn_t3037 = rt_retain(v_1027);
VN_OWN Val vn_t3038 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3039 = ({
VN_OWN Val vn_t3040 = rt_retain(v_1027);
rt_array_length(vn_t3040);
});
VN_OWN Val vn_t3041 = rt_retain(v_1022);
VN_OWN Val vn_t3042 = rt_retain(v_1029);
rt_call_top(fn_288_tyCollectExtraKeys, 5, (Val[]){vn_t3037, vn_t3038, vn_t3039, vn_t3041, vn_t3042});
});
{ VN_OWN Val v_1033 = ({
VN_OWN Val vn_t3043 = rt_retain(v_1028);
VN_OWN Val vn_t3044 = rt_retain(v_1022);
VN_OWN Val vn_t3045 = rt_retain(v_1023);
VN_OWN Val vn_t3046 = rt_retain(v_1025);
VN_OWN Val vn_t3047 = rt_retain(v_1018);
VN_OWN Val vn_t3048 = rt_retain(v_1020);
rt_call_top(fn_289_tyAddExtraFields, 6, (Val[]){vn_t3043, vn_t3044, vn_t3045, vn_t3046, vn_t3047, vn_t3048});
});
{ VN_OWN Val v_1034 = ({
VN_OWN Val vn_t3049 = rt_retain(v_1029);
VN_OWN Val vn_t3050 = rt_retain(v_1023);
VN_OWN Val vn_t3051 = rt_retain(v_1022);
VN_OWN Val vn_t3052 = rt_retain(v_1024);
VN_OWN Val vn_t3053 = rt_retain(v_1018);
VN_OWN Val vn_t3054 = rt_retain(v_1020);
rt_call_top(fn_289_tyAddExtraFields, 6, (Val[]){vn_t3049, vn_t3050, vn_t3051, vn_t3052, vn_t3053, vn_t3054});
});
{ VN_OWN Val v_1035 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3055 = rt_retain(v_1024);
VN_OWN Val vn_t3056 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3055, vn_t3056)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3057 = rt_retain(v_1025);
VN_OWN Val vn_t3058 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3057, vn_t3058)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1036 = ({
VN_OWN Val vn_t3059 = rt_retain(v_1019);
VN_OWN Val vn_t3060 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3061 = rt_retain(v_1035);
(rt_array_set(vn_t3059, vn_t3060, vn_t3061), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t3062 = rt_retain(v_1021);
VN_OWN Val vn_t3063 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3064 = rt_retain(v_1035);
(rt_array_set(vn_t3062, vn_t3063, vn_t3064), rt_retain(g_ctor_0));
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
if (!vn_t3012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_287_tyUnifyCommonFields(Val *env, Val *args) {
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
VN_OWN Val vn_t3065 = rt_retain(args[0]);
VN_OWN Val vn_t3066 = rt_retain(args[1]);
VN_OWN Val vn_t3067 = rt_retain(args[2]);
VN_OWN Val vn_t3068 = rt_retain(args[3]);
VN_OWN Val vn_t3069 = rt_retain(args[4]);
int vn_t3070 = 0;
if (!vn_t3070) {
VN_OWN Val v_1037 = rt_retain(vn_t3065);
VN_OWN Val v_1038 = rt_retain(vn_t3066);
VN_OWN Val v_1039 = rt_retain(vn_t3067);
VN_OWN Val v_1040 = rt_retain(vn_t3068);
VN_OWN Val v_1041 = rt_retain(vn_t3069);
vn_t3070 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3071 = rt_retain(v_1038);
VN_OWN Val vn_t3072 = rt_retain(v_1039);
rt_retain(vn_bool(rt_ge(vn_t3071, vn_t3072)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1042 = ({
VN_OWN Val vn_t3073 = rt_retain(v_1037);
VN_OWN Val vn_t3074 = rt_retain(v_1038);
rt_array_get(vn_t3073, vn_t3074);
});
{ VN_OWN Val v_1043 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3075 = rt_retain(v_1041);
VN_OWN Val vn_t3076 = rt_retain(v_1042);
rt_retain(vn_bool(rt_map_has(vn_t3075, vn_t3076)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3077 = ({
VN_OWN Val vn_t3078 = rt_retain(v_1040);
VN_OWN Val vn_t3079 = rt_retain(v_1042);
VN_OWN Val vn_t3080 = rt_int((int64_t)0LL);
rt_map_get(vn_t3078, vn_t3079, vn_t3080);
});
VN_OWN Val vn_t3081 = ({
VN_OWN Val vn_t3082 = rt_retain(v_1041);
VN_OWN Val vn_t3083 = rt_retain(v_1042);
VN_OWN Val vn_t3084 = rt_int((int64_t)0LL);
rt_map_get(vn_t3082, vn_t3083, vn_t3084);
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t3077, vn_t3081});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1037);
Val vn_ta_1 = ({
VN_OWN Val vn_t3085 = rt_retain(v_1038);
VN_OWN Val vn_t3086 = rt_int((int64_t)1LL);
rt_add(vn_t3085, vn_t3086);
});
Val vn_ta_2 = rt_retain(v_1039);
Val vn_ta_3 = rt_retain(v_1040);
Val vn_ta_4 = rt_retain(v_1041);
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
if (!vn_t3070) rt_match_fail();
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
Val fn_288_tyCollectExtraKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t3087 = rt_retain(args[0]);
VN_OWN Val vn_t3088 = rt_retain(args[1]);
VN_OWN Val vn_t3089 = rt_retain(args[2]);
VN_OWN Val vn_t3090 = rt_retain(args[3]);
VN_OWN Val vn_t3091 = rt_retain(args[4]);
int vn_t3092 = 0;
if (!vn_t3092) {
VN_OWN Val v_1044 = rt_retain(vn_t3087);
VN_OWN Val v_1045 = rt_retain(vn_t3088);
VN_OWN Val v_1046 = rt_retain(vn_t3089);
VN_OWN Val v_1047 = rt_retain(vn_t3090);
VN_OWN Val v_1048 = rt_retain(vn_t3091);
vn_t3092 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3093 = rt_retain(v_1045);
VN_OWN Val vn_t3094 = rt_retain(v_1046);
rt_retain(vn_bool(rt_ge(vn_t3093, vn_t3094)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1049 = ({
VN_OWN Val vn_t3095 = rt_retain(v_1044);
VN_OWN Val vn_t3096 = rt_retain(v_1045);
rt_array_get(vn_t3095, vn_t3096);
});
{ VN_OWN Val v_1050 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3097 = rt_retain(v_1047);
VN_OWN Val vn_t3098 = rt_retain(v_1049);
rt_retain(vn_bool(rt_map_has(vn_t3097, vn_t3098)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t3099 = rt_retain(v_1048);
VN_OWN Val vn_t3100 = rt_retain(v_1049);
(rt_array_push(vn_t3099, vn_t3100), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1044);
Val vn_ta_1 = ({
VN_OWN Val vn_t3101 = rt_retain(v_1045);
VN_OWN Val vn_t3102 = rt_int((int64_t)1LL);
rt_add(vn_t3101, vn_t3102);
});
Val vn_ta_2 = rt_retain(v_1046);
Val vn_ta_3 = rt_retain(v_1047);
Val vn_ta_4 = rt_retain(v_1048);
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
if (!vn_t3092) rt_match_fail();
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
Val fn_289_tyAddExtraFields(Val *env, Val *args) {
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
VN_OWN Val vn_t3103 = rt_retain(args[0]);
VN_OWN Val vn_t3104 = rt_retain(args[1]);
VN_OWN Val vn_t3105 = rt_retain(args[2]);
VN_OWN Val vn_t3106 = rt_retain(args[3]);
VN_OWN Val vn_t3107 = rt_retain(args[4]);
VN_OWN Val vn_t3108 = rt_retain(args[5]);
int vn_t3109 = 0;
if (!vn_t3109) {
VN_OWN Val v_1051 = rt_retain(vn_t3103);
VN_OWN Val v_1052 = rt_retain(vn_t3104);
VN_OWN Val v_1053 = rt_retain(vn_t3105);
VN_OWN Val v_1054 = rt_retain(vn_t3106);
VN_OWN Val v_1055 = rt_retain(vn_t3107);
VN_OWN Val v_1056 = rt_retain(vn_t3108);
vn_t3109 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3110 = ({
VN_OWN Val vn_t3112 = rt_retain(v_1051);
rt_array_length(vn_t3112);
});
VN_OWN Val vn_t3111 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3110, vn_t3111)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3113 = rt_retain(v_1054);
VN_OWN Val vn_t3114 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3113, vn_t3114)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3115 = rt_retain(v_1055);
VN_OWN Val vn_t3116 = rt_retain(v_1056);
vn_result = rt_tail_make(fn_259_tyUnifyFail, 2, (Val[]){vn_t3115, vn_t3116});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1057 = ({
VN_OWN Val vn_t3117 = rt_retain(v_1051);
VN_OWN Val vn_t3118 = rt_retain(v_1052);
VN_OWN Val vn_t3119 = rt_retain(v_1053);
VN_OWN Val vn_t3120 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3121 = ({
VN_OWN Val vn_t3122 = rt_retain(v_1051);
rt_array_length(vn_t3122);
});
rt_call_top(fn_290_tyAddExtraFieldsGo, 5, (Val[]){vn_t3117, vn_t3118, vn_t3119, vn_t3120, vn_t3121});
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
if (!vn_t3109) rt_match_fail();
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
Val fn_290_tyAddExtraFieldsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3123 = rt_retain(args[0]);
VN_OWN Val vn_t3124 = rt_retain(args[1]);
VN_OWN Val vn_t3125 = rt_retain(args[2]);
VN_OWN Val vn_t3126 = rt_retain(args[3]);
VN_OWN Val vn_t3127 = rt_retain(args[4]);
int vn_t3128 = 0;
if (!vn_t3128) {
VN_OWN Val v_1058 = rt_retain(vn_t3123);
VN_OWN Val v_1059 = rt_retain(vn_t3124);
VN_OWN Val v_1060 = rt_retain(vn_t3125);
VN_OWN Val v_1061 = rt_retain(vn_t3126);
VN_OWN Val v_1062 = rt_retain(vn_t3127);
vn_t3128 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3129 = rt_retain(v_1061);
VN_OWN Val vn_t3130 = rt_retain(v_1062);
rt_retain(vn_bool(rt_ge(vn_t3129, vn_t3130)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1063 = ({
VN_OWN Val vn_t3131 = rt_retain(v_1058);
VN_OWN Val vn_t3132 = rt_retain(v_1061);
rt_array_get(vn_t3131, vn_t3132);
});
{ VN_OWN Val v_1064 = ({
VN_OWN Val vn_t3133 = rt_retain(v_1060);
VN_OWN Val vn_t3134 = rt_retain(v_1063);
VN_OWN Val vn_t3135 = ({
VN_OWN Val vn_t3136 = rt_retain(v_1059);
VN_OWN Val vn_t3137 = rt_retain(v_1063);
VN_OWN Val vn_t3138 = rt_int((int64_t)0LL);
rt_map_get(vn_t3136, vn_t3137, vn_t3138);
});
(rt_map_set(vn_t3133, vn_t3134, vn_t3135), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1058);
Val vn_ta_1 = rt_retain(v_1059);
Val vn_ta_2 = rt_retain(v_1060);
Val vn_ta_3 = ({
VN_OWN Val vn_t3139 = rt_retain(v_1061);
VN_OWN Val vn_t3140 = rt_int((int64_t)1LL);
rt_add(vn_t3139, vn_t3140);
});
Val vn_ta_4 = rt_retain(v_1062);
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
if (!vn_t3128) rt_match_fail();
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
Val fn_291_tyMakeFun(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3141 = rt_retain(args[0]);
VN_OWN Val vn_t3142 = rt_retain(args[1]);
int vn_t3143 = 0;
if (!vn_t3143) {
VN_OWN Val v_1065 = rt_retain(vn_t3141);
VN_OWN Val v_1066 = rt_retain(vn_t3142);
vn_t3143 = 1;
{
{
VN_OWN Val vn_t3144 = rt_retain(v_1065);
VN_OWN Val vn_t3145 = ({
VN_OWN Val vn_t3146 = rt_retain(g_ctor_0);
rt_call_top(fn_234_tyEmptyRowId, 1, (Val[]){vn_t3146});
});
VN_OWN Val vn_t3147 = rt_retain(v_1066);
vn_result = rt_tail_make(fn_227_tyMakeFunEff, 3, (Val[]){vn_t3144, vn_t3145, vn_t3147});
}
goto vn_loop_done;

}

}
if (!vn_t3143) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_292_tyApplyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3148 = rt_retain(args[0]);
VN_OWN Val vn_t3149 = rt_retain(args[1]);
int vn_t3150 = 0;
if (!vn_t3150) {
VN_OWN Val v_1067 = rt_retain(vn_t3148);
VN_OWN Val v_1068 = rt_retain(vn_t3149);
vn_t3150 = 1;
{
{ VN_OWN Val v_1069 = ({
VN_OWN Val vn_t3151 = rt_retain(v_1067);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3151});
});
{ VN_OWN Val v_1070 = ({
VN_OWN Val vn_t3152 = rt_retain(v_1069);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3152});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3153 = rt_retain(v_1070);
VN_OWN Val vn_t3154 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t3153, vn_t3154)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3155 = ({
VN_OWN Val vn_t3156 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t3156});
});
VN_OWN Val vn_t3157 = ({
VN_OWN Val vn_t3158 = rt_retain(g_ctor_0);
rt_call_top(fn_234_tyEmptyRowId, 1, (Val[]){vn_t3158});
});
rt_alloc_rec(2, (const uint32_t[]){10, 36}, (const Val[]){vn_t3155, vn_t3157});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3159 = rt_retain(v_1070);
VN_OWN Val vn_t3160 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t3159, vn_t3160)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1071 = ({
VN_OWN Val vn_t3161 = rt_retain(v_1069);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3161});
});
{ VN_OWN Val v_1072 = ({
VN_OWN Val vn_t3162 = rt_retain(v_1068);
VN_OWN Val vn_t3163 = ({
VN_OWN Val vn_t3164 = rt_retain(v_1071);
VN_OWN Val vn_t3165 = rt_int((int64_t)1LL);
rt_array_get(vn_t3164, vn_t3165);
});
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t3162, vn_t3163});
});
vn_result = ({
VN_OWN Val vn_t3166 = ({
VN_OWN Val vn_t3167 = rt_retain(v_1071);
VN_OWN Val vn_t3168 = rt_int((int64_t)2LL);
rt_array_get(vn_t3167, vn_t3168);
});
VN_OWN Val vn_t3169 = ({
VN_OWN Val vn_t3170 = rt_retain(v_1071);
VN_OWN Val vn_t3171 = rt_int((int64_t)3LL);
rt_array_get(vn_t3170, vn_t3171);
});
rt_alloc_rec(2, (const uint32_t[]){10, 36}, (const Val[]){vn_t3166, vn_t3169});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3172 = rt_retain(v_1070);
VN_OWN Val vn_t3173 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t3172, vn_t3173)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1073 = ({
VN_OWN Val vn_t3174 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t3174});
});
{ VN_OWN Val v_1074 = ({
VN_OWN Val vn_t3175 = ({
VN_OWN Val vn_t3176 = rt_retain(g_ctor_0);
rt_map_new(vn_t3176);
});
VN_OWN Val vn_t3177 = ({
VN_OWN Val vn_t3178 = ({
VN_OWN Val vn_t3179 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t3179});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t3178});
});
rt_call_top(fn_233_tyRowId, 2, (Val[]){vn_t3175, vn_t3177});
});
{ VN_OWN Val v_1075 = ({
VN_OWN Val vn_t3180 = rt_retain(v_1069);
VN_OWN Val vn_t3181 = ({
VN_OWN Val vn_t3182 = rt_retain(v_1068);
VN_OWN Val vn_t3183 = rt_retain(v_1074);
VN_OWN Val vn_t3184 = rt_retain(v_1073);
rt_call_top(fn_227_tyMakeFunEff, 3, (Val[]){vn_t3182, vn_t3183, vn_t3184});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t3180, vn_t3181});
});
vn_result = ({
VN_OWN Val vn_t3185 = rt_retain(v_1073);
VN_OWN Val vn_t3186 = rt_retain(v_1074);
rt_alloc_rec(2, (const uint32_t[]){10, 36}, (const Val[]){vn_t3185, vn_t3186});
});
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t3187 = ({
VN_OWN Val vn_t3188 = rt_str_new("type error: expected a function, got ", 37);
VN_OWN Val vn_t3189 = ({
VN_OWN Val vn_t3190 = rt_retain(v_1069);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t3190});
});
rt_str_concat(vn_t3188, vn_t3189);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t3187});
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
if (!vn_t3150) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_293_tyIsFloat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3191 = rt_retain(args[0]);
int vn_t3192 = 0;
if (!vn_t3192) {
VN_OWN Val v_1076 = rt_retain(vn_t3191);
vn_t3192 = 1;
{
{ VN_OWN Val v_1077 = ({
VN_OWN Val vn_t3193 = rt_retain(v_1076);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3193});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3194 = ({
VN_OWN Val vn_t3196 = rt_retain(v_1077);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3196});
});
VN_OWN Val vn_t3195 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3194, vn_t3195)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3197 = ({
VN_OWN Val vn_t3199 = ({
VN_OWN Val vn_t3200 = ({
VN_OWN Val vn_t3201 = rt_retain(v_1077);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3201});
});
VN_OWN Val vn_t3202 = rt_int((int64_t)1LL);
rt_array_get(vn_t3200, vn_t3202);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t3199});
});
VN_OWN Val vn_t3198 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t3197, vn_t3198)));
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
if (!vn_t3192) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_294_tyIsConNamed(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3203 = rt_retain(args[0]);
VN_OWN Val vn_t3204 = rt_retain(args[1]);
int vn_t3205 = 0;
if (!vn_t3205) {
VN_OWN Val v_1078 = rt_retain(vn_t3203);
VN_OWN Val v_1079 = rt_retain(vn_t3204);
vn_t3205 = 1;
{
{ VN_OWN Val v_1080 = ({
VN_OWN Val vn_t3206 = rt_retain(v_1078);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3206});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3207 = ({
VN_OWN Val vn_t3209 = rt_retain(v_1080);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3209});
});
VN_OWN Val vn_t3208 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3207, vn_t3208)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3210 = ({
VN_OWN Val vn_t3212 = ({
VN_OWN Val vn_t3213 = ({
VN_OWN Val vn_t3214 = rt_retain(v_1080);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3214});
});
VN_OWN Val vn_t3215 = rt_int((int64_t)1LL);
rt_array_get(vn_t3213, vn_t3215);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t3212});
});
VN_OWN Val vn_t3211 = rt_retain(v_1079);
rt_retain(vn_bool(rt_eq(vn_t3210, vn_t3211)));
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
if (!vn_t3205) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_295_classIsSubclassOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3216 = rt_retain(args[0]);
VN_OWN Val vn_t3217 = rt_retain(args[1]);
int vn_t3218 = 0;
if (!vn_t3218) {
VN_OWN Val v_1081 = rt_retain(vn_t3216);
VN_OWN Val v_1082 = rt_retain(vn_t3217);
vn_t3218 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3219 = ({
VN_OWN Val vn_t3221 = rt_retain(v_1081);
rt_retain(rt_rec_get(vn_t3221, 37));
});
VN_OWN Val vn_t3220 = ({
VN_OWN Val vn_t3222 = rt_retain(v_1082);
rt_retain(rt_rec_get(vn_t3222, 37));
});
rt_retain(vn_bool(rt_eq(vn_t3219, vn_t3220)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1083 = ({
VN_OWN Val vn_t3223 = rt_retain(v_1081);
rt_retain(rt_rec_get(vn_t3223, 38));
});
{ VN_OWN Val v_1084 = ({
VN_OWN Val vn_t3224 = rt_retain(v_1083);
VN_OWN Val vn_t3225 = rt_retain(v_1082);
VN_OWN Val vn_t3226 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3227 = ({
VN_OWN Val vn_t3228 = rt_retain(v_1083);
rt_array_length(vn_t3228);
});
rt_call_top(fn_297_classIsSubclassOfList, 4, (Val[]){vn_t3224, vn_t3225, vn_t3226, vn_t3227});
});
{
VN_OWN Val vn_t3229 = rt_retain(v_1083);
VN_OWN Val vn_t3230 = rt_retain(v_1082);
VN_OWN Val vn_t3231 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3232 = ({
VN_OWN Val vn_t3233 = rt_retain(v_1083);
rt_array_length(vn_t3233);
});
vn_result = rt_tail_make(fn_296_classSubclassFound, 4, (Val[]){vn_t3229, vn_t3230, vn_t3231, vn_t3232});
}
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t3218) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_296_classSubclassFound(Val *env, Val *args) {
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
VN_OWN Val vn_t3234 = rt_retain(args[0]);
VN_OWN Val vn_t3235 = rt_retain(args[1]);
VN_OWN Val vn_t3236 = rt_retain(args[2]);
VN_OWN Val vn_t3237 = rt_retain(args[3]);
int vn_t3238 = 0;
if (!vn_t3238) {
VN_OWN Val v_1085 = rt_retain(vn_t3234);
VN_OWN Val v_1086 = rt_retain(vn_t3235);
VN_OWN Val v_1087 = rt_retain(vn_t3236);
VN_OWN Val v_1088 = rt_retain(vn_t3237);
vn_t3238 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3239 = rt_retain(v_1087);
VN_OWN Val vn_t3240 = rt_retain(v_1088);
rt_retain(vn_bool(rt_ge(vn_t3239, vn_t3240)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1089 = ({
VN_OWN Val vn_t3241 = rt_retain(v_1085);
VN_OWN Val vn_t3242 = rt_retain(v_1087);
rt_array_get(vn_t3241, vn_t3242);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3243 = ({
VN_OWN Val vn_t3245 = rt_retain(v_1089);
VN_OWN Val vn_t3246 = rt_retain(v_1086);
rt_call_top(fn_295_classIsSubclassOf, 2, (Val[]){vn_t3245, vn_t3246});
});
VN_OWN Val vn_t3244 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3243, vn_t3244)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1085);
Val vn_ta_1 = rt_retain(v_1086);
Val vn_ta_2 = ({
VN_OWN Val vn_t3247 = rt_retain(v_1087);
VN_OWN Val vn_t3248 = rt_int((int64_t)1LL);
rt_add(vn_t3247, vn_t3248);
});
Val vn_ta_3 = rt_retain(v_1088);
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
if (!vn_t3238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_297_classIsSubclassOfList(Val *env, Val *args) {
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
VN_OWN Val vn_t3249 = rt_retain(args[0]);
VN_OWN Val vn_t3250 = rt_retain(args[1]);
VN_OWN Val vn_t3251 = rt_retain(args[2]);
VN_OWN Val vn_t3252 = rt_retain(args[3]);
int vn_t3253 = 0;
if (!vn_t3253) {
VN_OWN Val v_1090 = rt_retain(vn_t3249);
VN_OWN Val v_1091 = rt_retain(vn_t3250);
VN_OWN Val v_1092 = rt_retain(vn_t3251);
VN_OWN Val v_1093 = rt_retain(vn_t3252);
vn_t3253 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3254 = rt_retain(v_1092);
VN_OWN Val vn_t3255 = rt_retain(v_1093);
rt_retain(vn_bool(rt_ge(vn_t3254, vn_t3255)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1094 = ({
VN_OWN Val vn_t3256 = rt_retain(v_1090);
VN_OWN Val vn_t3257 = rt_retain(v_1092);
rt_array_get(vn_t3256, vn_t3257);
});
{ VN_OWN Val v_1095 = ({
VN_OWN Val vn_t3258 = rt_retain(v_1094);
VN_OWN Val vn_t3259 = rt_retain(v_1091);
rt_call_top(fn_295_classIsSubclassOf, 2, (Val[]){vn_t3258, vn_t3259});
});
Val vn_ta_0 = rt_retain(v_1090);
Val vn_ta_1 = rt_retain(v_1091);
Val vn_ta_2 = ({
VN_OWN Val vn_t3260 = rt_retain(v_1092);
VN_OWN Val vn_t3261 = rt_int((int64_t)1LL);
rt_add(vn_t3260, vn_t3261);
});
Val vn_ta_3 = rt_retain(v_1093);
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
if (!vn_t3253) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_298_lookupClassClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3262 = rt_retain(args[0]);
int vn_t3263 = 0;
if (!vn_t3263) {
VN_OWN Val v_1096 = rt_retain(vn_t3262);
vn_t3263 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3264 = get_10_gClasses();
VN_OWN Val vn_t3265 = rt_retain(v_1096);
rt_retain(vn_bool(rt_map_has(vn_t3264, vn_t3265)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3266 = get_10_gClasses();
VN_OWN Val vn_t3267 = rt_retain(v_1096);
VN_OWN Val vn_t3268 = rt_int((int64_t)0LL);
rt_map_get(vn_t3266, vn_t3267, vn_t3268);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3269 = ({
VN_OWN Val vn_t3270 = ({
VN_OWN Val vn_t3272 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t3273 = rt_retain(v_1096);
rt_str_concat(vn_t3272, vn_t3273);
});
VN_OWN Val vn_t3271 = rt_str_new("'", 1);
rt_str_concat(vn_t3270, vn_t3271);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t3269});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t3263) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_299_tySatisfiesConstraintClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3274 = rt_retain(args[0]);
VN_OWN Val vn_t3275 = rt_retain(args[1]);
int vn_t3276 = 0;
if (!vn_t3276) {
VN_OWN Val v_1097 = rt_retain(vn_t3274);
VN_OWN Val v_1098 = rt_retain(vn_t3275);
vn_t3276 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3277 = get_10_gClasses();
VN_OWN Val vn_t3278 = rt_retain(v_1098);
rt_retain(vn_bool(rt_map_has(vn_t3277, vn_t3278)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1099 = ({
VN_OWN Val vn_t3279 = rt_retain(v_1098);
rt_call_top(fn_298_lookupClassClass, 1, (Val[]){vn_t3279});
});
{ VN_OWN Val v_1100 = ({
VN_OWN Val vn_t3280 = rt_retain(v_1097);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3280});
});
{ VN_OWN Val v_1101 = ({
VN_OWN Val vn_t3281 = rt_retain(g_ctor_0);
rt_call_top(fn_217_tcCtxGet, 1, (Val[]){vn_t3281});
});
{
VN_OWN Val vn_t3282 = rt_retain(v_1100);
VN_OWN Val vn_t3283 = rt_retain(v_1099);
VN_OWN Val vn_t3284 = rt_retain(v_1101);
VN_OWN Val vn_t3285 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3286 = ({
VN_OWN Val vn_t3287 = rt_retain(v_1101);
rt_array_length(vn_t3287);
});
vn_result = rt_tail_make(fn_300_tySatisfiesConstraintList, 5, (Val[]){vn_t3282, vn_t3283, vn_t3284, vn_t3285, vn_t3286});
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
if (!vn_t3276) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_300_tySatisfiesConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t3288 = rt_retain(args[0]);
VN_OWN Val vn_t3289 = rt_retain(args[1]);
VN_OWN Val vn_t3290 = rt_retain(args[2]);
VN_OWN Val vn_t3291 = rt_retain(args[3]);
VN_OWN Val vn_t3292 = rt_retain(args[4]);
int vn_t3293 = 0;
if (!vn_t3293) {
VN_OWN Val v_1102 = rt_retain(vn_t3288);
VN_OWN Val v_1103 = rt_retain(vn_t3289);
VN_OWN Val v_1104 = rt_retain(vn_t3290);
VN_OWN Val v_1105 = rt_retain(vn_t3291);
VN_OWN Val v_1106 = rt_retain(vn_t3292);
vn_t3293 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3294 = rt_retain(v_1105);
VN_OWN Val vn_t3295 = rt_retain(v_1106);
rt_retain(vn_bool(rt_ge(vn_t3294, vn_t3295)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1107 = ({
VN_OWN Val vn_t3296 = rt_retain(v_1104);
VN_OWN Val vn_t3297 = rt_retain(v_1105);
rt_array_get(vn_t3296, vn_t3297);
});
{ VN_OWN Val v_1108 = ({
VN_OWN Val vn_t3298 = ({
VN_OWN Val vn_t3299 = rt_retain(v_1107);
rt_retain(rt_rec_get(vn_t3299, 39));
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3298});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3300 = rt_retain(v_1108);
VN_OWN Val vn_t3301 = rt_retain(v_1102);
rt_retain(vn_bool(rt_eq(vn_t3300, vn_t3301)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3302 = ({
VN_OWN Val vn_t3304 = ({
VN_OWN Val vn_t3305 = rt_retain(v_1107);
rt_retain(rt_rec_get(vn_t3305, 40));
});
VN_OWN Val vn_t3306 = rt_retain(v_1103);
rt_call_top(fn_295_classIsSubclassOf, 2, (Val[]){vn_t3304, vn_t3306});
});
VN_OWN Val vn_t3303 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3302, vn_t3303)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1102);
Val vn_ta_1 = rt_retain(v_1103);
Val vn_ta_2 = rt_retain(v_1104);
Val vn_ta_3 = ({
VN_OWN Val vn_t3307 = rt_retain(v_1105);
VN_OWN Val vn_t3308 = rt_int((int64_t)1LL);
rt_add(vn_t3307, vn_t3308);
});
Val vn_ta_4 = rt_retain(v_1106);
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
if (!vn_t3293) rt_match_fail();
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
Val fn_301_findClassMethodByName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3309 = rt_retain(args[0]);
VN_OWN Val vn_t3310 = rt_retain(args[1]);
int vn_t3311 = 0;
if (!vn_t3311) {
VN_OWN Val v_1109 = rt_retain(vn_t3309);
VN_OWN Val v_1110 = rt_retain(vn_t3310);
vn_t3311 = 1;
{
{ VN_OWN Val v_1111 = ({
VN_OWN Val vn_t3312 = rt_retain(v_1109);
rt_call_top(fn_298_lookupClassClass, 1, (Val[]){vn_t3312});
});
{ VN_OWN Val v_1112 = ({
VN_OWN Val vn_t3313 = rt_retain(v_1111);
rt_retain(rt_rec_get(vn_t3313, 41));
});
{ VN_OWN Val v_1113 = ({
VN_OWN Val vn_t3314 = rt_retain(v_1112);
VN_OWN Val vn_t3315 = rt_retain(v_1110);
VN_OWN Val vn_t3316 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3317 = ({
VN_OWN Val vn_t3318 = rt_retain(v_1112);
rt_array_length(vn_t3318);
});
rt_call_top(fn_302_findClassMethodLoop, 4, (Val[]){vn_t3314, vn_t3315, vn_t3316, vn_t3317});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3319 = rt_retain(v_1113);
VN_OWN Val vn_t3320 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3319, vn_t3320)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3321 = ({
VN_OWN Val vn_t3322 = ({
VN_OWN Val vn_t3324 = ({
VN_OWN Val vn_t3326 = ({
VN_OWN Val vn_t3328 = rt_str_new("class '", 7);
VN_OWN Val vn_t3329 = rt_retain(v_1109);
rt_str_concat(vn_t3328, vn_t3329);
});
VN_OWN Val vn_t3327 = rt_str_new("' has no method '", 17);
rt_str_concat(vn_t3326, vn_t3327);
});
VN_OWN Val vn_t3325 = rt_retain(v_1110);
rt_str_concat(vn_t3324, vn_t3325);
});
VN_OWN Val vn_t3323 = rt_str_new("'", 1);
rt_str_concat(vn_t3322, vn_t3323);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t3321});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1113);
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t3311) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_302_findClassMethodLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t3330 = rt_retain(args[0]);
VN_OWN Val vn_t3331 = rt_retain(args[1]);
VN_OWN Val vn_t3332 = rt_retain(args[2]);
VN_OWN Val vn_t3333 = rt_retain(args[3]);
int vn_t3334 = 0;
if (!vn_t3334) {
VN_OWN Val v_1114 = rt_retain(vn_t3330);
VN_OWN Val v_1115 = rt_retain(vn_t3331);
VN_OWN Val v_1116 = rt_retain(vn_t3332);
VN_OWN Val v_1117 = rt_retain(vn_t3333);
vn_t3334 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3335 = rt_retain(v_1116);
VN_OWN Val vn_t3336 = rt_retain(v_1117);
rt_retain(vn_bool(rt_ge(vn_t3335, vn_t3336)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1118 = ({
VN_OWN Val vn_t3337 = rt_retain(v_1114);
VN_OWN Val vn_t3338 = rt_retain(v_1116);
rt_array_get(vn_t3337, vn_t3338);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3339 = ({
VN_OWN Val vn_t3341 = rt_retain(v_1118);
rt_retain(rt_rec_get(vn_t3341, 42));
});
VN_OWN Val vn_t3340 = rt_retain(v_1115);
rt_retain(vn_bool(rt_eq(vn_t3339, vn_t3340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1118);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1114);
Val vn_ta_1 = rt_retain(v_1115);
Val vn_ta_2 = ({
VN_OWN Val vn_t3342 = rt_retain(v_1116);
VN_OWN Val vn_t3343 = rt_int((int64_t)1LL);
rt_add(vn_t3342, vn_t3343);
});
Val vn_ta_3 = rt_retain(v_1117);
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
if (!vn_t3334) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_304_tyHasInstanceByKey(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3344 = rt_retain(args[0]);
VN_OWN Val vn_t3345 = rt_retain(args[1]);
int vn_t3346 = 0;
if (!vn_t3346) {
VN_OWN Val v_1120 = rt_retain(vn_t3344);
VN_OWN Val v_1121 = rt_retain(vn_t3345);
vn_t3346 = 1;
{
{ VN_OWN Val v_1122 = ({
VN_OWN Val vn_t3347 = rt_retain(v_1121);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t3347});
});
{ VN_OWN Val v_1123 = ({
VN_OWN Val vn_t3348 = rt_retain(v_1122);
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t3348});
});
{ VN_OWN Val v_1124 = ({
VN_OWN Val vn_t3349 = ({
VN_OWN Val vn_t3351 = rt_retain(v_1120);
VN_OWN Val vn_t3352 = rt_str_new("|", 1);
rt_str_concat(vn_t3351, vn_t3352);
});
VN_OWN Val vn_t3350 = rt_retain(v_1123);
rt_str_concat(vn_t3349, vn_t3350);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3353 = get_11_gInstances();
VN_OWN Val vn_t3354 = rt_retain(v_1124);
rt_retain(vn_bool(rt_map_has(vn_t3353, vn_t3354)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3355 = ({
VN_OWN Val vn_t3357 = rt_retain(v_1122);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3357});
});
VN_OWN Val vn_t3356 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3355, vn_t3356)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1125 = ({
VN_OWN Val vn_t3358 = ({
VN_OWN Val vn_t3359 = rt_retain(v_1122);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3359});
});
VN_OWN Val vn_t3360 = rt_int((int64_t)1LL);
rt_array_get(vn_t3358, vn_t3360);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3361 = get_11_gInstances();
VN_OWN Val vn_t3362 = ({
VN_OWN Val vn_t3363 = ({
VN_OWN Val vn_t3365 = rt_retain(v_1120);
VN_OWN Val vn_t3366 = rt_str_new("|", 1);
rt_str_concat(vn_t3365, vn_t3366);
});
VN_OWN Val vn_t3364 = rt_retain(v_1125);
rt_str_concat(vn_t3363, vn_t3364);
});
rt_retain(vn_bool(rt_map_has(vn_t3361, vn_t3362)));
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
if (!vn_t3346) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_305_tyConShortName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3367 = rt_retain(args[0]);
int vn_t3368 = 0;
if (!vn_t3368) {
VN_OWN Val v_1126 = rt_retain(vn_t3367);
vn_t3368 = 1;
{
{ VN_OWN Val v_1127 = ({
VN_OWN Val vn_t3369 = rt_retain(v_1126);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t3369});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3370 = ({
VN_OWN Val vn_t3372 = rt_retain(v_1127);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3372});
});
VN_OWN Val vn_t3371 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3370, vn_t3371)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3373 = ({
VN_OWN Val vn_t3374 = ({
VN_OWN Val vn_t3375 = rt_retain(v_1127);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3375});
});
VN_OWN Val vn_t3376 = rt_int((int64_t)1LL);
rt_array_get(vn_t3374, vn_t3376);
});
vn_result = rt_tail_make(fn_193_lastDottedSegment, 1, (Val[]){vn_t3373});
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
if (!vn_t3368) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_306_tySplitArrows(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3377 = rt_retain(args[0]);
int vn_t3378 = 0;
if (!vn_t3378) {
VN_OWN Val v_1128 = rt_retain(vn_t3377);
vn_t3378 = 1;
{
{ VN_OWN Val v_1129 = ({
VN_OWN Val vn_t3379 = rt_retain(g_ctor_0);
rt_array_new(vn_t3379);
});
{ VN_OWN Val v_1130 = ({
VN_OWN Val vn_t3380 = rt_retain(v_1128);
VN_OWN Val vn_t3381 = rt_retain(v_1129);
rt_call_top(fn_307_tySplitArrowsGo, 2, (Val[]){vn_t3380, vn_t3381});
});
vn_result = ({
VN_OWN Val vn_t3382 = rt_retain(v_1129);
VN_OWN Val vn_t3383 = rt_retain(v_1130);
rt_alloc_rec(2, (const uint32_t[]){43, 10}, (const Val[]){vn_t3382, vn_t3383});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t3378) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_307_tySplitArrowsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3384 = rt_retain(args[0]);
VN_OWN Val vn_t3385 = rt_retain(args[1]);
int vn_t3386 = 0;
if (!vn_t3386) {
VN_OWN Val v_1131 = rt_retain(vn_t3384);
VN_OWN Val v_1132 = rt_retain(vn_t3385);
vn_t3386 = 1;
{
{ VN_OWN Val v_1133 = ({
VN_OWN Val vn_t3387 = rt_retain(v_1131);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3387});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3388 = ({
VN_OWN Val vn_t3390 = rt_retain(v_1133);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3390});
});
VN_OWN Val vn_t3389 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t3388, vn_t3389)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1134 = ({
VN_OWN Val vn_t3391 = rt_retain(v_1133);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3391});
});
{ VN_OWN Val v_1135 = ({
VN_OWN Val vn_t3392 = rt_retain(v_1132);
VN_OWN Val vn_t3393 = ({
VN_OWN Val vn_t3394 = rt_retain(v_1134);
VN_OWN Val vn_t3395 = rt_int((int64_t)1LL);
rt_array_get(vn_t3394, vn_t3395);
});
(rt_array_push(vn_t3392, vn_t3393), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3396 = rt_retain(v_1134);
VN_OWN Val vn_t3397 = rt_int((int64_t)2LL);
rt_array_get(vn_t3396, vn_t3397);
});
Val vn_ta_1 = rt_retain(v_1132);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_1133);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t3386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_308_lookupClassInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3398 = rt_retain(args[0]);
int vn_t3399 = 0;
if (!vn_t3399) {
VN_OWN Val v_1136 = rt_retain(vn_t3398);
vn_t3399 = 1;
{
{ VN_OWN Val v_1137 = ({
VN_OWN Val vn_t3400 = rt_retain(v_1136);
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t3400});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3401 = get_10_gClasses();
VN_OWN Val vn_t3402 = rt_retain(v_1137);
rt_retain(vn_bool(rt_map_has(vn_t3401, vn_t3402)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3403 = get_10_gClasses();
VN_OWN Val vn_t3404 = rt_retain(v_1137);
VN_OWN Val vn_t3405 = rt_int((int64_t)0LL);
rt_map_get(vn_t3403, vn_t3404, vn_t3405);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3406 = ({
VN_OWN Val vn_t3407 = ({
VN_OWN Val vn_t3409 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t3410 = rt_retain(v_1136);
rt_str_concat(vn_t3409, vn_t3410);
});
VN_OWN Val vn_t3408 = rt_str_new("'", 1);
rt_str_concat(vn_t3407, vn_t3408);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t3406});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t3399) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_309_typeKeyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3411 = rt_retain(args[0]);
int vn_t3412 = 0;
if (!vn_t3412) {
VN_OWN Val v_1138 = rt_retain(vn_t3411);
vn_t3412 = 1;
{
{ VN_OWN Val v_1139 = ({
VN_OWN Val vn_t3413 = rt_retain(v_1138);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3413});
});
{ VN_OWN Val v_1140 = ({
VN_OWN Val vn_t3414 = rt_retain(v_1139);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t3414});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3415 = rt_retain(v_1140);
VN_OWN Val vn_t3416 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3415, vn_t3416)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1141 = ({
VN_OWN Val vn_t3417 = ({
VN_OWN Val vn_t3418 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3418});
});
VN_OWN Val vn_t3419 = rt_int((int64_t)1LL);
rt_array_get(vn_t3417, vn_t3419);
});
{ VN_OWN Val v_1142 = ({
VN_OWN Val vn_t3420 = ({
VN_OWN Val vn_t3421 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3421});
});
VN_OWN Val vn_t3422 = rt_int((int64_t)2LL);
rt_array_get(vn_t3420, vn_t3422);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3423 = ({
VN_OWN Val vn_t3425 = rt_retain(v_1142);
rt_array_length(vn_t3425);
});
VN_OWN Val vn_t3424 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3423, vn_t3424)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1141);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1143 = ({
VN_OWN Val vn_t3426 = rt_retain(g_ctor_0);
rt_array_new(vn_t3426);
});
{ VN_OWN Val v_1144 = ({
VN_OWN Val vn_t3427 = rt_retain(v_1142);
VN_OWN Val vn_t3428 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3429 = ({
VN_OWN Val vn_t3430 = rt_retain(v_1142);
rt_array_length(vn_t3430);
});
VN_OWN Val vn_t3431 = rt_retain(v_1143);
rt_call_top(fn_310_typeKeyArgs, 4, (Val[]){vn_t3427, vn_t3428, vn_t3429, vn_t3431});
});
vn_result = ({
VN_OWN Val vn_t3432 = ({
VN_OWN Val vn_t3434 = ({
VN_OWN Val vn_t3436 = rt_retain(v_1141);
VN_OWN Val vn_t3437 = rt_str_new("(", 1);
rt_str_concat(vn_t3436, vn_t3437);
});
VN_OWN Val vn_t3435 = ({
VN_OWN Val vn_t3438 = ({
VN_OWN Val vn_t3439 = rt_retain(v_1143);
VN_OWN Val vn_t3440 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3439, vn_t3440});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3438});
});
rt_str_concat(vn_t3434, vn_t3435);
});
VN_OWN Val vn_t3433 = rt_str_new(")", 1);
rt_str_concat(vn_t3432, vn_t3433);
});
goto vn_loop_done;

}

}

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3441 = rt_retain(v_1140);
VN_OWN Val vn_t3442 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t3441, vn_t3442)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1145 = ({
VN_OWN Val vn_t3443 = ({
VN_OWN Val vn_t3444 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3444});
});
VN_OWN Val vn_t3445 = rt_int((int64_t)1LL);
rt_array_get(vn_t3443, vn_t3445);
});
{ VN_OWN Val v_1146 = ({
VN_OWN Val vn_t3446 = rt_retain(g_ctor_0);
rt_array_new(vn_t3446);
});
{ VN_OWN Val v_1147 = ({
VN_OWN Val vn_t3447 = rt_retain(v_1145);
VN_OWN Val vn_t3448 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3449 = ({
VN_OWN Val vn_t3450 = rt_retain(v_1145);
rt_array_length(vn_t3450);
});
VN_OWN Val vn_t3451 = rt_retain(v_1146);
rt_call_top(fn_310_typeKeyArgs, 4, (Val[]){vn_t3447, vn_t3448, vn_t3449, vn_t3451});
});
vn_result = ({
VN_OWN Val vn_t3452 = ({
VN_OWN Val vn_t3454 = rt_str_new("Tuple(", 6);
VN_OWN Val vn_t3455 = ({
VN_OWN Val vn_t3456 = ({
VN_OWN Val vn_t3457 = rt_retain(v_1146);
VN_OWN Val vn_t3458 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3457, vn_t3458});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3456});
});
rt_str_concat(vn_t3454, vn_t3455);
});
VN_OWN Val vn_t3453 = rt_str_new(")", 1);
rt_str_concat(vn_t3452, vn_t3453);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3459 = rt_retain(v_1140);
VN_OWN Val vn_t3460 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t3459, vn_t3460)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1148 = ({
VN_OWN Val vn_t3461 = ({
VN_OWN Val vn_t3462 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3462});
});
VN_OWN Val vn_t3463 = rt_int((int64_t)1LL);
rt_array_get(vn_t3461, vn_t3463);
});
{ VN_OWN Val v_1149 = ({
VN_OWN Val vn_t3464 = ({
VN_OWN Val vn_t3465 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3465});
});
VN_OWN Val vn_t3466 = rt_int((int64_t)2LL);
rt_array_get(vn_t3464, vn_t3466);
});
{ VN_OWN Val v_1150 = ({
VN_OWN Val vn_t3467 = rt_retain(g_ctor_0);
rt_array_new(vn_t3467);
});
{ VN_OWN Val v_1151 = ({
VN_OWN Val vn_t3468 = rt_retain(v_1149);
VN_OWN Val vn_t3469 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3470 = ({
VN_OWN Val vn_t3471 = rt_retain(v_1149);
rt_array_length(vn_t3471);
});
VN_OWN Val vn_t3472 = rt_retain(v_1150);
rt_call_top(fn_310_typeKeyArgs, 4, (Val[]){vn_t3468, vn_t3469, vn_t3470, vn_t3472});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3473 = ({
VN_OWN Val vn_t3475 = rt_retain(v_1149);
rt_array_length(vn_t3475);
});
VN_OWN Val vn_t3474 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3473, vn_t3474)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1148);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3476 = ({
VN_OWN Val vn_t3478 = ({
VN_OWN Val vn_t3480 = rt_retain(v_1148);
VN_OWN Val vn_t3481 = rt_str_new("(", 1);
rt_str_concat(vn_t3480, vn_t3481);
});
VN_OWN Val vn_t3479 = ({
VN_OWN Val vn_t3482 = ({
VN_OWN Val vn_t3483 = rt_retain(v_1150);
VN_OWN Val vn_t3484 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3483, vn_t3484});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3482});
});
rt_str_concat(vn_t3478, vn_t3479);
});
VN_OWN Val vn_t3477 = rt_str_new(")", 1);
rt_str_concat(vn_t3476, vn_t3477);
});
goto vn_loop_done;

}
}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3485 = rt_retain(v_1140);
VN_OWN Val vn_t3486 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t3485, vn_t3486)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3487 = ({
VN_OWN Val vn_t3489 = ({
VN_OWN Val vn_t3491 = ({
VN_OWN Val vn_t3493 = ({
VN_OWN Val vn_t3494 = ({
VN_OWN Val vn_t3495 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3495});
});
VN_OWN Val vn_t3496 = rt_int((int64_t)1LL);
rt_array_get(vn_t3494, vn_t3496);
});
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t3493});
});
VN_OWN Val vn_t3492 = rt_str_new("(", 1);
rt_str_concat(vn_t3491, vn_t3492);
});
VN_OWN Val vn_t3490 = ({
VN_OWN Val vn_t3497 = ({
VN_OWN Val vn_t3498 = ({
VN_OWN Val vn_t3499 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3499});
});
VN_OWN Val vn_t3500 = rt_int((int64_t)2LL);
rt_array_get(vn_t3498, vn_t3500);
});
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t3497});
});
rt_str_concat(vn_t3489, vn_t3490);
});
VN_OWN Val vn_t3488 = rt_str_new(")", 1);
rt_str_concat(vn_t3487, vn_t3488);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3501 = rt_retain(v_1140);
VN_OWN Val vn_t3502 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t3501, vn_t3502)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1152 = ({
VN_OWN Val vn_t3503 = ({
VN_OWN Val vn_t3504 = rt_retain(v_1139);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3504});
});
VN_OWN Val vn_t3505 = rt_int((int64_t)1LL);
rt_array_get(vn_t3503, vn_t3505);
});
{ VN_OWN Val v_1153 = ({
VN_OWN Val vn_t3506 = rt_retain(v_1152);
rt_map_keys(vn_t3506);
});
vn_result = ({
VN_OWN Val vn_t3507 = ({
VN_OWN Val vn_t3509 = rt_str_new("Record(", 7);
VN_OWN Val vn_t3510 = ({
VN_OWN Val vn_t3511 = ({
VN_OWN Val vn_t3512 = rt_retain(v_1153);
VN_OWN Val vn_t3513 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3512, vn_t3513});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3511});
});
rt_str_concat(vn_t3509, vn_t3510);
});
VN_OWN Val vn_t3508 = rt_str_new(")", 1);
rt_str_concat(vn_t3507, vn_t3508);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3514 = rt_retain(v_1140);
VN_OWN Val vn_t3515 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t3514, vn_t3515)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Any", 3);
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
if (!vn_t3412) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_310_typeKeyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t3516 = rt_retain(args[0]);
VN_OWN Val vn_t3517 = rt_retain(args[1]);
VN_OWN Val vn_t3518 = rt_retain(args[2]);
VN_OWN Val vn_t3519 = rt_retain(args[3]);
int vn_t3520 = 0;
if (!vn_t3520) {
VN_OWN Val v_1154 = rt_retain(vn_t3516);
VN_OWN Val v_1155 = rt_retain(vn_t3517);
VN_OWN Val v_1156 = rt_retain(vn_t3518);
VN_OWN Val v_1157 = rt_retain(vn_t3519);
vn_t3520 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3521 = rt_retain(v_1155);
VN_OWN Val vn_t3522 = rt_retain(v_1156);
rt_retain(vn_bool(rt_ge(vn_t3521, vn_t3522)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1158 = ({
VN_OWN Val vn_t3523 = rt_retain(v_1157);
VN_OWN Val vn_t3524 = ({
VN_OWN Val vn_t3525 = ({
VN_OWN Val vn_t3526 = rt_retain(v_1154);
VN_OWN Val vn_t3527 = rt_retain(v_1155);
rt_array_get(vn_t3526, vn_t3527);
});
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t3525});
});
(rt_array_push(vn_t3523, vn_t3524), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1154);
Val vn_ta_1 = ({
VN_OWN Val vn_t3528 = rt_retain(v_1155);
VN_OWN Val vn_t3529 = rt_int((int64_t)1LL);
rt_add(vn_t3528, vn_t3529);
});
Val vn_ta_2 = rt_retain(v_1156);
Val vn_ta_3 = rt_retain(v_1157);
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
if (!vn_t3520) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_311_makeEffFrame(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3530 = rt_retain(args[0]);
int vn_t3531 = 0;
if (!vn_t3531) {
if (rt_is_adt(vn_t3530) && rt_adt_tag(vn_t3530) == 0) {
vn_t3531 = 1;
{
vn_result = ({
VN_OWN Val vn_t3532 = ({
VN_OWN Val vn_t3533 = rt_retain(g_ctor_0);
rt_map_new(vn_t3533);
});
VN_OWN Val vn_t3534 = ({
VN_OWN Val vn_t3535 = rt_retain(g_ctor_0);
rt_array_new(vn_t3535);
});
rt_alloc_rec(2, (const uint32_t[]){44, 45}, (const Val[]){vn_t3532, vn_t3534});
});
goto vn_loop_done;

}


}
}
if (!vn_t3531) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_312_effPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3536 = rt_retain(args[0]);
int vn_t3537 = 0;
if (!vn_t3537) {
if (rt_is_adt(vn_t3536) && rt_adt_tag(vn_t3536) == 0) {
vn_t3537 = 1;
{
{ VN_OWN Val v_1159 = ({
VN_OWN Val vn_t3538 = rt_retain(g_ctor_0);
rt_call_top(fn_311_makeEffFrame, 1, (Val[]){vn_t3538});
});
{ VN_OWN Val v_1160 = ({
VN_OWN Val vn_t3539 = get_17_gEffTopBox();
VN_OWN Val vn_t3540 = rt_int((int64_t)0LL);
rt_array_get(vn_t3539, vn_t3540);
});
{ VN_OWN Val v_1161 = ({
VN_OWN Val vn_t3541 = get_16_gEffStack();
VN_OWN Val vn_t3542 = rt_retain(v_1160);
VN_OWN Val vn_t3543 = rt_retain(v_1159);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t3541, vn_t3542, vn_t3543});
});
{ VN_OWN Val v_1162 = ({
VN_OWN Val vn_t3544 = get_17_gEffTopBox();
VN_OWN Val vn_t3545 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3546 = ({
VN_OWN Val vn_t3547 = rt_retain(v_1160);
VN_OWN Val vn_t3548 = rt_int((int64_t)1LL);
rt_add(vn_t3547, vn_t3548);
});
(rt_array_set(vn_t3544, vn_t3545, vn_t3546), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1159);
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t3537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_313_effPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3549 = rt_retain(args[0]);
int vn_t3550 = 0;
if (!vn_t3550) {
if (rt_is_adt(vn_t3549) && rt_adt_tag(vn_t3549) == 0) {
vn_t3550 = 1;
{
{ VN_OWN Val v_1163 = ({
VN_OWN Val vn_t3551 = get_17_gEffTopBox();
VN_OWN Val vn_t3552 = rt_int((int64_t)0LL);
rt_array_get(vn_t3551, vn_t3552);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3553 = rt_retain(v_1163);
VN_OWN Val vn_t3554 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3553, vn_t3554)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3555 = rt_str_new("internal: effect stack underflow", 32);
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t3555});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3556 = get_17_gEffTopBox();
VN_OWN Val vn_t3557 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3558 = ({
VN_OWN Val vn_t3559 = rt_retain(v_1163);
VN_OWN Val vn_t3560 = rt_int((int64_t)1LL);
rt_sub(vn_t3559, vn_t3560);
});
(rt_array_set(vn_t3556, vn_t3557, vn_t3558), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t3550) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_314_effCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3561 = rt_retain(args[0]);
int vn_t3562 = 0;
if (!vn_t3562) {
if (rt_is_adt(vn_t3561) && rt_adt_tag(vn_t3561) == 0) {
vn_t3562 = 1;
{
{ VN_OWN Val v_1164 = ({
VN_OWN Val vn_t3563 = get_17_gEffTopBox();
VN_OWN Val vn_t3564 = rt_int((int64_t)0LL);
rt_array_get(vn_t3563, vn_t3564);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3565 = rt_retain(v_1164);
VN_OWN Val vn_t3566 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3565, vn_t3566)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3567 = rt_str_new("internal: effect stack empty", 28);
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t3567});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3568 = get_16_gEffStack();
VN_OWN Val vn_t3569 = ({
VN_OWN Val vn_t3570 = rt_retain(v_1164);
VN_OWN Val vn_t3571 = rt_int((int64_t)1LL);
rt_sub(vn_t3570, vn_t3571);
});
rt_array_get(vn_t3568, vn_t3569);
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t3562) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_315_effMergeInto(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3572 = rt_retain(args[0]);
VN_OWN Val vn_t3573 = rt_retain(args[1]);
int vn_t3574 = 0;
if (!vn_t3574) {
VN_OWN Val v_1165 = rt_retain(vn_t3572);
VN_OWN Val v_1166 = rt_retain(vn_t3573);
vn_t3574 = 1;
{
{ VN_OWN Val v_1167 = ({
VN_OWN Val vn_t3575 = ({
VN_OWN Val vn_t3576 = rt_retain(v_1166);
rt_retain(rt_rec_get(vn_t3576, 44));
});
rt_map_keys(vn_t3575);
});
{ VN_OWN Val v_1168 = ({
VN_OWN Val vn_t3577 = rt_retain(v_1167);
VN_OWN Val vn_t3578 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3579 = ({
VN_OWN Val vn_t3580 = rt_retain(v_1167);
rt_array_length(vn_t3580);
});
VN_OWN Val vn_t3581 = ({
VN_OWN Val vn_t3582 = rt_retain(v_1166);
rt_retain(rt_rec_get(vn_t3582, 44));
});
VN_OWN Val vn_t3583 = ({
VN_OWN Val vn_t3584 = rt_retain(v_1165);
rt_retain(rt_rec_get(vn_t3584, 44));
});
rt_call_top(fn_316_effMergeLabels, 5, (Val[]){vn_t3577, vn_t3578, vn_t3579, vn_t3581, vn_t3583});
});
{ VN_OWN Val v_1169 = ({
VN_OWN Val vn_t3585 = ({
VN_OWN Val vn_t3586 = rt_retain(v_1166);
rt_retain(rt_rec_get(vn_t3586, 45));
});
VN_OWN Val vn_t3587 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3588 = ({
VN_OWN Val vn_t3589 = ({
VN_OWN Val vn_t3590 = rt_retain(v_1166);
rt_retain(rt_rec_get(vn_t3590, 45));
});
rt_array_length(vn_t3589);
});
VN_OWN Val vn_t3591 = ({
VN_OWN Val vn_t3592 = rt_retain(v_1165);
rt_retain(rt_rec_get(vn_t3592, 45));
});
rt_call_top(fn_317_effMergeTails, 4, (Val[]){vn_t3585, vn_t3587, vn_t3588, vn_t3591});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t3574) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_316_effMergeLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t3593 = rt_retain(args[0]);
VN_OWN Val vn_t3594 = rt_retain(args[1]);
VN_OWN Val vn_t3595 = rt_retain(args[2]);
VN_OWN Val vn_t3596 = rt_retain(args[3]);
VN_OWN Val vn_t3597 = rt_retain(args[4]);
int vn_t3598 = 0;
if (!vn_t3598) {
VN_OWN Val v_1170 = rt_retain(vn_t3593);
VN_OWN Val v_1171 = rt_retain(vn_t3594);
VN_OWN Val v_1172 = rt_retain(vn_t3595);
VN_OWN Val v_1173 = rt_retain(vn_t3596);
VN_OWN Val v_1174 = rt_retain(vn_t3597);
vn_t3598 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3599 = rt_retain(v_1171);
VN_OWN Val vn_t3600 = rt_retain(v_1172);
rt_retain(vn_bool(rt_ge(vn_t3599, vn_t3600)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1175 = ({
VN_OWN Val vn_t3601 = rt_retain(v_1170);
VN_OWN Val vn_t3602 = rt_retain(v_1171);
rt_array_get(vn_t3601, vn_t3602);
});
{ VN_OWN Val v_1176 = ({
VN_OWN Val vn_t3603 = rt_retain(v_1174);
VN_OWN Val vn_t3604 = rt_retain(v_1175);
VN_OWN Val vn_t3605 = ({
VN_OWN Val vn_t3606 = rt_retain(v_1173);
VN_OWN Val vn_t3607 = rt_retain(v_1175);
VN_OWN Val vn_t3608 = rt_int((int64_t)0LL);
rt_map_get(vn_t3606, vn_t3607, vn_t3608);
});
(rt_map_set(vn_t3603, vn_t3604, vn_t3605), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1170);
Val vn_ta_1 = ({
VN_OWN Val vn_t3609 = rt_retain(v_1171);
VN_OWN Val vn_t3610 = rt_int((int64_t)1LL);
rt_add(vn_t3609, vn_t3610);
});
Val vn_ta_2 = rt_retain(v_1172);
Val vn_ta_3 = rt_retain(v_1173);
Val vn_ta_4 = rt_retain(v_1174);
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
if (!vn_t3598) rt_match_fail();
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
Val fn_317_effMergeTails(Val *env, Val *args) {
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
VN_OWN Val vn_t3611 = rt_retain(args[0]);
VN_OWN Val vn_t3612 = rt_retain(args[1]);
VN_OWN Val vn_t3613 = rt_retain(args[2]);
VN_OWN Val vn_t3614 = rt_retain(args[3]);
int vn_t3615 = 0;
if (!vn_t3615) {
VN_OWN Val v_1177 = rt_retain(vn_t3611);
VN_OWN Val v_1178 = rt_retain(vn_t3612);
VN_OWN Val v_1179 = rt_retain(vn_t3613);
VN_OWN Val v_1180 = rt_retain(vn_t3614);
vn_t3615 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3616 = rt_retain(v_1178);
VN_OWN Val vn_t3617 = rt_retain(v_1179);
rt_retain(vn_bool(rt_ge(vn_t3616, vn_t3617)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1181 = ({
VN_OWN Val vn_t3618 = rt_retain(v_1177);
VN_OWN Val vn_t3619 = rt_retain(v_1178);
rt_array_get(vn_t3618, vn_t3619);
});
{ VN_OWN Val v_1182 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3620 = ({
VN_OWN Val vn_t3622 = rt_retain(v_1180);
VN_OWN Val vn_t3623 = rt_retain(v_1181);
rt_call_top(fn_269_rowArrayHasId, 2, (Val[]){vn_t3622, vn_t3623});
});
VN_OWN Val vn_t3621 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3620, vn_t3621)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t3624 = rt_retain(v_1180);
VN_OWN Val vn_t3625 = rt_retain(v_1181);
(rt_array_push(vn_t3624, vn_t3625), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1177);
Val vn_ta_1 = ({
VN_OWN Val vn_t3626 = rt_retain(v_1178);
VN_OWN Val vn_t3627 = rt_int((int64_t)1LL);
rt_add(vn_t3626, vn_t3627);
});
Val vn_ta_2 = rt_retain(v_1179);
Val vn_ta_3 = rt_retain(v_1180);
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
if (!vn_t3615) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_318_effFrameAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3628 = rt_retain(args[0]);
VN_OWN Val vn_t3629 = rt_retain(args[1]);
int vn_t3630 = 0;
if (!vn_t3630) {
VN_OWN Val v_1183 = rt_retain(vn_t3628);
VN_OWN Val v_1184 = rt_retain(vn_t3629);
vn_t3630 = 1;
{
{ VN_OWN Val v_1185 = ({
VN_OWN Val vn_t3631 = rt_retain(v_1184);
rt_call_top(fn_265_rowFlatten, 1, (Val[]){vn_t3631});
});
{ VN_OWN Val v_1186 = ({
VN_OWN Val vn_t3632 = ({
VN_OWN Val vn_t3633 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3633, 34));
});
rt_map_keys(vn_t3632);
});
{ VN_OWN Val v_1187 = ({
VN_OWN Val vn_t3634 = rt_retain(v_1186);
VN_OWN Val vn_t3635 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3636 = ({
VN_OWN Val vn_t3637 = rt_retain(v_1186);
rt_array_length(vn_t3637);
});
VN_OWN Val vn_t3638 = ({
VN_OWN Val vn_t3639 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3639, 34));
});
VN_OWN Val vn_t3640 = ({
VN_OWN Val vn_t3641 = rt_retain(v_1183);
rt_retain(rt_rec_get(vn_t3641, 44));
});
rt_call_top(fn_316_effMergeLabels, 5, (Val[]){vn_t3634, vn_t3635, vn_t3636, vn_t3638, vn_t3640});
});
{ VN_OWN Val v_1188 = ({
VN_OWN Val vn_t3642 = ({
VN_OWN Val vn_t3643 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3643, 35));
});
VN_OWN Val vn_t3644 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3645 = ({
VN_OWN Val vn_t3646 = ({
VN_OWN Val vn_t3647 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3647, 35));
});
rt_array_length(vn_t3646);
});
VN_OWN Val vn_t3648 = ({
VN_OWN Val vn_t3649 = rt_retain(v_1183);
rt_retain(rt_rec_get(vn_t3649, 45));
});
rt_call_top(fn_317_effMergeTails, 4, (Val[]){vn_t3642, vn_t3644, vn_t3645, vn_t3648});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t3630) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_319_effAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3650 = rt_retain(args[0]);
int vn_t3651 = 0;
if (!vn_t3651) {
VN_OWN Val v_1189 = rt_retain(vn_t3650);
vn_t3651 = 1;
{
{
VN_OWN Val vn_t3652 = ({
VN_OWN Val vn_t3653 = rt_retain(g_ctor_0);
rt_call_top(fn_314_effCurrent, 1, (Val[]){vn_t3653});
});
VN_OWN Val vn_t3654 = rt_retain(v_1189);
vn_result = rt_tail_make(fn_318_effFrameAddRow, 2, (Val[]){vn_t3652, vn_t3654});
}
goto vn_loop_done;

}

}
if (!vn_t3651) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_320_effAddLabel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3655 = rt_retain(args[0]);
int vn_t3656 = 0;
if (!vn_t3656) {
VN_OWN Val v_1190 = rt_retain(vn_t3655);
vn_t3656 = 1;
{
{ VN_OWN Val v_1191 = ({
VN_OWN Val vn_t3657 = rt_retain(g_ctor_0);
rt_call_top(fn_314_effCurrent, 1, (Val[]){vn_t3657});
});
vn_result = ({
VN_OWN Val vn_t3658 = ({
VN_OWN Val vn_t3659 = rt_retain(v_1191);
rt_retain(rt_rec_get(vn_t3659, 44));
});
VN_OWN Val vn_t3660 = rt_retain(v_1190);
VN_OWN Val vn_t3661 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3658, vn_t3660, vn_t3661), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t3656) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_321_effFrameToRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3662 = rt_retain(args[0]);
int vn_t3663 = 0;
if (!vn_t3663) {
VN_OWN Val v_1192 = rt_retain(vn_t3662);
vn_t3663 = 1;
{
{ VN_OWN Val v_1193 = ({
VN_OWN Val vn_t3664 = ({
VN_OWN Val vn_t3665 = rt_retain(v_1192);
rt_retain(rt_rec_get(vn_t3665, 44));
});
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t3664});
});
{ VN_OWN Val v_1194 = ({
VN_OWN Val vn_t3666 = ({
VN_OWN Val vn_t3667 = rt_retain(v_1192);
rt_retain(rt_rec_get(vn_t3667, 45));
});
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t3666});
});
{
VN_OWN Val vn_t3668 = rt_retain(v_1193);
VN_OWN Val vn_t3669 = rt_retain(v_1194);
vn_result = rt_tail_make(fn_233_tyRowId, 2, (Val[]){vn_t3668, vn_t3669});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t3663) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_322_makeScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3670 = rt_retain(args[0]);
VN_OWN Val vn_t3671 = rt_retain(args[1]);
int vn_t3672 = 0;
if (!vn_t3672) {
VN_OWN Val v_1195 = rt_retain(vn_t3670);
VN_OWN Val v_1196 = rt_retain(vn_t3671);
vn_t3672 = 1;
{
vn_result = ({
VN_OWN Val vn_t3673 = rt_retain(v_1195);
VN_OWN Val vn_t3674 = rt_retain(v_1196);
VN_OWN Val vn_t3675 = ({
VN_OWN Val vn_t3676 = rt_retain(g_ctor_0);
rt_array_new(vn_t3676);
});
rt_alloc_rec(3, (const uint32_t[]){46, 47, 48}, (const Val[]){vn_t3673, vn_t3674, vn_t3675});
});
goto vn_loop_done;

}

}
if (!vn_t3672) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_323_tyFreeVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3677 = rt_retain(args[0]);
VN_OWN Val vn_t3678 = rt_retain(args[1]);
VN_OWN Val vn_t3679 = rt_retain(args[2]);
int vn_t3680 = 0;
if (!vn_t3680) {
VN_OWN Val v_1197 = rt_retain(vn_t3677);
VN_OWN Val v_1198 = rt_retain(vn_t3678);
VN_OWN Val v_1199 = rt_retain(vn_t3679);
vn_t3680 = 1;
{
{ VN_OWN Val v_1200 = ({
VN_OWN Val vn_t3681 = rt_retain(v_1197);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3681});
});
{ VN_OWN Val v_1201 = ({
VN_OWN Val vn_t3682 = rt_retain(v_1200);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3682});
});
{ VN_OWN Val v_1202 = ({
VN_OWN Val vn_t3683 = rt_retain(v_1201);
VN_OWN Val vn_t3684 = rt_int((int64_t)0LL);
rt_array_get(vn_t3683, vn_t3684);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3685 = rt_retain(v_1202);
VN_OWN Val vn_t3686 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t3685, vn_t3686)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1203 = ({
VN_OWN Val vn_t3687 = rt_retain(v_1200);
rt_str_from_int(vn_t3687);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3688 = rt_retain(v_1199);
VN_OWN Val vn_t3689 = rt_retain(v_1203);
rt_retain(vn_bool(rt_map_has(vn_t3688, vn_t3689)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1204 = ({
VN_OWN Val vn_t3690 = rt_retain(v_1199);
VN_OWN Val vn_t3691 = rt_retain(v_1203);
VN_OWN Val vn_t3692 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3690, vn_t3691, vn_t3692), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t3693 = rt_retain(v_1198);
VN_OWN Val vn_t3694 = rt_retain(v_1200);
(rt_array_push(vn_t3693, vn_t3694), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3695 = rt_retain(v_1202);
VN_OWN Val vn_t3696 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3695, vn_t3696)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3697 = ({
VN_OWN Val vn_t3698 = rt_retain(v_1201);
VN_OWN Val vn_t3699 = rt_int((int64_t)2LL);
rt_array_get(vn_t3698, vn_t3699);
});
VN_OWN Val vn_t3700 = rt_retain(v_1198);
VN_OWN Val vn_t3701 = rt_retain(v_1199);
VN_OWN Val vn_t3702 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3703 = ({
VN_OWN Val vn_t3704 = ({
VN_OWN Val vn_t3705 = rt_retain(v_1201);
VN_OWN Val vn_t3706 = rt_int((int64_t)2LL);
rt_array_get(vn_t3705, vn_t3706);
});
rt_array_length(vn_t3704);
});
vn_result = rt_tail_make(fn_324_tyFreeVarsList, 5, (Val[]){vn_t3697, vn_t3700, vn_t3701, vn_t3702, vn_t3703});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3707 = rt_retain(v_1202);
VN_OWN Val vn_t3708 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t3707, vn_t3708)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1205 = ({
VN_OWN Val vn_t3709 = ({
VN_OWN Val vn_t3710 = rt_retain(v_1201);
VN_OWN Val vn_t3711 = rt_int((int64_t)1LL);
rt_array_get(vn_t3710, vn_t3711);
});
VN_OWN Val vn_t3712 = rt_retain(v_1198);
VN_OWN Val vn_t3713 = rt_retain(v_1199);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3709, vn_t3712, vn_t3713});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3714 = rt_retain(v_1201);
VN_OWN Val vn_t3715 = rt_int((int64_t)2LL);
rt_array_get(vn_t3714, vn_t3715);
});
Val vn_ta_1 = rt_retain(v_1198);
Val vn_ta_2 = rt_retain(v_1199);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3716 = rt_retain(v_1202);
VN_OWN Val vn_t3717 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t3716, vn_t3717)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1206 = ({
VN_OWN Val vn_t3718 = ({
VN_OWN Val vn_t3719 = rt_retain(v_1201);
VN_OWN Val vn_t3720 = rt_int((int64_t)1LL);
rt_array_get(vn_t3719, vn_t3720);
});
VN_OWN Val vn_t3721 = rt_retain(v_1198);
VN_OWN Val vn_t3722 = rt_retain(v_1199);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3718, vn_t3721, vn_t3722});
});
{ VN_OWN Val v_1207 = ({
VN_OWN Val vn_t3723 = ({
VN_OWN Val vn_t3724 = rt_retain(v_1201);
VN_OWN Val vn_t3725 = rt_int((int64_t)2LL);
rt_array_get(vn_t3724, vn_t3725);
});
VN_OWN Val vn_t3726 = rt_retain(v_1198);
VN_OWN Val vn_t3727 = rt_retain(v_1199);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3723, vn_t3726, vn_t3727});
});
{ VN_OWN Val v_1208 = ({
VN_OWN Val vn_t3728 = ({
VN_OWN Val vn_t3729 = rt_retain(v_1201);
VN_OWN Val vn_t3730 = rt_int((int64_t)3LL);
rt_array_get(vn_t3729, vn_t3730);
});
VN_OWN Val vn_t3731 = rt_retain(v_1198);
VN_OWN Val vn_t3732 = rt_retain(v_1199);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3728, vn_t3731, vn_t3732});
});
{ VN_OWN Val v_1209 = ({
VN_OWN Val vn_t3733 = rt_retain(v_1201);
VN_OWN Val vn_t3734 = rt_int((int64_t)5LL);
rt_array_get(vn_t3733, vn_t3734);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3735 = rt_retain(v_1209);
VN_OWN Val vn_t3736 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t3735, vn_t3736)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1209);
Val vn_ta_1 = rt_retain(v_1198);
Val vn_ta_2 = rt_retain(v_1199);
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
VN_OWN Val vn_t3737 = rt_retain(v_1202);
VN_OWN Val vn_t3738 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t3737, vn_t3738)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3739 = ({
VN_OWN Val vn_t3740 = rt_retain(v_1201);
VN_OWN Val vn_t3741 = rt_int((int64_t)1LL);
rt_array_get(vn_t3740, vn_t3741);
});
VN_OWN Val vn_t3742 = rt_retain(v_1198);
VN_OWN Val vn_t3743 = rt_retain(v_1199);
VN_OWN Val vn_t3744 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3745 = ({
VN_OWN Val vn_t3746 = ({
VN_OWN Val vn_t3747 = rt_retain(v_1201);
VN_OWN Val vn_t3748 = rt_int((int64_t)1LL);
rt_array_get(vn_t3747, vn_t3748);
});
rt_array_length(vn_t3746);
});
vn_result = rt_tail_make(fn_324_tyFreeVarsList, 5, (Val[]){vn_t3739, vn_t3742, vn_t3743, vn_t3744, vn_t3745});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3749 = rt_retain(v_1202);
VN_OWN Val vn_t3750 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t3749, vn_t3750)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3751 = ({
VN_OWN Val vn_t3752 = rt_retain(v_1201);
VN_OWN Val vn_t3753 = rt_int((int64_t)2LL);
rt_array_get(vn_t3752, vn_t3753);
});
VN_OWN Val vn_t3754 = rt_retain(v_1198);
VN_OWN Val vn_t3755 = rt_retain(v_1199);
VN_OWN Val vn_t3756 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3757 = ({
VN_OWN Val vn_t3758 = ({
VN_OWN Val vn_t3759 = rt_retain(v_1201);
VN_OWN Val vn_t3760 = rt_int((int64_t)2LL);
rt_array_get(vn_t3759, vn_t3760);
});
rt_array_length(vn_t3758);
});
vn_result = rt_tail_make(fn_324_tyFreeVarsList, 5, (Val[]){vn_t3751, vn_t3754, vn_t3755, vn_t3756, vn_t3757});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3761 = rt_retain(v_1202);
VN_OWN Val vn_t3762 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t3761, vn_t3762)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3763 = ({
VN_OWN Val vn_t3764 = rt_retain(v_1201);
VN_OWN Val vn_t3765 = rt_int((int64_t)1LL);
rt_array_get(vn_t3764, vn_t3765);
});
VN_OWN Val vn_t3766 = rt_retain(v_1198);
VN_OWN Val vn_t3767 = rt_retain(v_1199);
vn_result = rt_tail_make(fn_325_tyFreeVarsRecord, 3, (Val[]){vn_t3763, vn_t3766, vn_t3767});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3768 = rt_retain(v_1202);
VN_OWN Val vn_t3769 = rt_retain(g_ctor_103);
rt_retain(vn_bool(rt_eq(vn_t3768, vn_t3769)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3770 = ({
VN_OWN Val vn_t3771 = rt_retain(v_1201);
VN_OWN Val vn_t3772 = rt_int((int64_t)2LL);
rt_array_get(vn_t3771, vn_t3772);
});
VN_OWN Val vn_t3773 = rt_retain(v_1198);
VN_OWN Val vn_t3774 = rt_retain(v_1199);
VN_OWN Val vn_t3775 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3776 = ({
VN_OWN Val vn_t3777 = ({
VN_OWN Val vn_t3778 = rt_retain(v_1201);
VN_OWN Val vn_t3779 = rt_int((int64_t)2LL);
rt_array_get(vn_t3778, vn_t3779);
});
rt_array_length(vn_t3777);
});
vn_result = rt_tail_make(fn_324_tyFreeVarsList, 5, (Val[]){vn_t3770, vn_t3773, vn_t3774, vn_t3775, vn_t3776});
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
if (!vn_t3680) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_324_tyFreeVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t3780 = rt_retain(args[0]);
VN_OWN Val vn_t3781 = rt_retain(args[1]);
VN_OWN Val vn_t3782 = rt_retain(args[2]);
VN_OWN Val vn_t3783 = rt_retain(args[3]);
VN_OWN Val vn_t3784 = rt_retain(args[4]);
int vn_t3785 = 0;
if (!vn_t3785) {
VN_OWN Val v_1210 = rt_retain(vn_t3780);
VN_OWN Val v_1211 = rt_retain(vn_t3781);
VN_OWN Val v_1212 = rt_retain(vn_t3782);
VN_OWN Val v_1213 = rt_retain(vn_t3783);
VN_OWN Val v_1214 = rt_retain(vn_t3784);
vn_t3785 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3786 = rt_retain(v_1213);
VN_OWN Val vn_t3787 = rt_retain(v_1214);
rt_retain(vn_bool(rt_ge(vn_t3786, vn_t3787)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1215 = ({
VN_OWN Val vn_t3788 = ({
VN_OWN Val vn_t3789 = rt_retain(v_1210);
VN_OWN Val vn_t3790 = rt_retain(v_1213);
rt_array_get(vn_t3789, vn_t3790);
});
VN_OWN Val vn_t3791 = rt_retain(v_1211);
VN_OWN Val vn_t3792 = rt_retain(v_1212);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3788, vn_t3791, vn_t3792});
});
Val vn_ta_0 = rt_retain(v_1210);
Val vn_ta_1 = rt_retain(v_1211);
Val vn_ta_2 = rt_retain(v_1212);
Val vn_ta_3 = ({
VN_OWN Val vn_t3793 = rt_retain(v_1213);
VN_OWN Val vn_t3794 = rt_int((int64_t)1LL);
rt_add(vn_t3793, vn_t3794);
});
Val vn_ta_4 = rt_retain(v_1214);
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
if (!vn_t3785) rt_match_fail();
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
Val fn_325_tyFreeVarsRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3795 = rt_retain(args[0]);
VN_OWN Val vn_t3796 = rt_retain(args[1]);
VN_OWN Val vn_t3797 = rt_retain(args[2]);
int vn_t3798 = 0;
if (!vn_t3798) {
VN_OWN Val v_1216 = rt_retain(vn_t3795);
VN_OWN Val v_1217 = rt_retain(vn_t3796);
VN_OWN Val v_1218 = rt_retain(vn_t3797);
vn_t3798 = 1;
{
{ VN_OWN Val v_1219 = ({
VN_OWN Val vn_t3799 = rt_retain(v_1216);
rt_map_keys(vn_t3799);
});
{ VN_OWN Val v_1220 = ({
VN_OWN Val vn_t3800 = rt_retain(v_1216);
VN_OWN Val vn_t3801 = rt_retain(v_1219);
VN_OWN Val vn_t3802 = rt_retain(v_1217);
VN_OWN Val vn_t3803 = rt_retain(v_1218);
VN_OWN Val vn_t3804 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3805 = ({
VN_OWN Val vn_t3806 = rt_retain(v_1219);
rt_array_length(vn_t3806);
});
rt_call_top(fn_326_tyFreeVarsRecordGo, 6, (Val[]){vn_t3800, vn_t3801, vn_t3802, vn_t3803, vn_t3804, vn_t3805});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t3798) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_326_tyFreeVarsRecordGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3807 = rt_retain(args[0]);
VN_OWN Val vn_t3808 = rt_retain(args[1]);
VN_OWN Val vn_t3809 = rt_retain(args[2]);
VN_OWN Val vn_t3810 = rt_retain(args[3]);
VN_OWN Val vn_t3811 = rt_retain(args[4]);
VN_OWN Val vn_t3812 = rt_retain(args[5]);
int vn_t3813 = 0;
if (!vn_t3813) {
VN_OWN Val v_1221 = rt_retain(vn_t3807);
VN_OWN Val v_1222 = rt_retain(vn_t3808);
VN_OWN Val v_1223 = rt_retain(vn_t3809);
VN_OWN Val v_1224 = rt_retain(vn_t3810);
VN_OWN Val v_1225 = rt_retain(vn_t3811);
VN_OWN Val v_1226 = rt_retain(vn_t3812);
vn_t3813 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3814 = rt_retain(v_1225);
VN_OWN Val vn_t3815 = rt_retain(v_1226);
rt_retain(vn_bool(rt_ge(vn_t3814, vn_t3815)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1227 = ({
VN_OWN Val vn_t3816 = rt_retain(v_1222);
VN_OWN Val vn_t3817 = rt_retain(v_1225);
rt_array_get(vn_t3816, vn_t3817);
});
{ VN_OWN Val v_1228 = ({
VN_OWN Val vn_t3818 = ({
VN_OWN Val vn_t3819 = rt_retain(v_1221);
VN_OWN Val vn_t3820 = rt_retain(v_1227);
VN_OWN Val vn_t3821 = rt_int((int64_t)0LL);
rt_map_get(vn_t3819, vn_t3820, vn_t3821);
});
VN_OWN Val vn_t3822 = rt_retain(v_1223);
VN_OWN Val vn_t3823 = rt_retain(v_1224);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3818, vn_t3822, vn_t3823});
});
Val vn_ta_0 = rt_retain(v_1221);
Val vn_ta_1 = rt_retain(v_1222);
Val vn_ta_2 = rt_retain(v_1223);
Val vn_ta_3 = rt_retain(v_1224);
Val vn_ta_4 = ({
VN_OWN Val vn_t3824 = rt_retain(v_1225);
VN_OWN Val vn_t3825 = rt_int((int64_t)1LL);
rt_add(vn_t3824, vn_t3825);
});
Val vn_ta_5 = rt_retain(v_1226);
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
if (!vn_t3813) rt_match_fail();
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
Val fn_327_tyGeneralize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3826 = rt_retain(args[0]);
int vn_t3827 = 0;
if (!vn_t3827) {
VN_OWN Val v_1229 = rt_retain(vn_t3826);
vn_t3827 = 1;
{
{ VN_OWN Val v_1230 = ({
VN_OWN Val vn_t3828 = rt_retain(g_ctor_0);
rt_array_new(vn_t3828);
});
{ VN_OWN Val v_1231 = ({
VN_OWN Val vn_t3829 = rt_retain(g_ctor_0);
rt_map_new(vn_t3829);
});
{ VN_OWN Val v_1232 = ({
VN_OWN Val vn_t3830 = rt_retain(v_1229);
VN_OWN Val vn_t3831 = rt_retain(v_1230);
VN_OWN Val vn_t3832 = rt_retain(v_1231);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3830, vn_t3831, vn_t3832});
});
{
VN_OWN Val vn_t3833 = rt_retain(v_1230);
VN_OWN Val vn_t3834 = ({
VN_OWN Val vn_t3835 = rt_retain(v_1229);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3835});
});
vn_result = rt_tail_make(fn_322_makeScheme, 2, (Val[]){vn_t3833, vn_t3834});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t3827) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_328_tyGeneralizeConstrained(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3836 = rt_retain(args[0]);
VN_OWN Val vn_t3837 = rt_retain(args[1]);
int vn_t3838 = 0;
if (!vn_t3838) {
VN_OWN Val v_1233 = rt_retain(vn_t3836);
VN_OWN Val v_1234 = rt_retain(vn_t3837);
vn_t3838 = 1;
{
{ VN_OWN Val v_1235 = ({
VN_OWN Val vn_t3839 = rt_retain(g_ctor_0);
rt_array_new(vn_t3839);
});
{ VN_OWN Val v_1236 = ({
VN_OWN Val vn_t3840 = rt_retain(g_ctor_0);
rt_map_new(vn_t3840);
});
{ VN_OWN Val v_1237 = ({
VN_OWN Val vn_t3841 = rt_retain(v_1233);
VN_OWN Val vn_t3842 = rt_retain(v_1235);
VN_OWN Val vn_t3843 = rt_retain(v_1236);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3841, vn_t3842, vn_t3843});
});
{ VN_OWN Val v_1238 = ({
VN_OWN Val vn_t3844 = rt_retain(v_1234);
VN_OWN Val vn_t3845 = rt_retain(v_1235);
VN_OWN Val vn_t3846 = rt_retain(v_1236);
VN_OWN Val vn_t3847 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3848 = ({
VN_OWN Val vn_t3849 = rt_retain(v_1234);
rt_array_length(vn_t3849);
});
rt_call_top(fn_329_tyFreeConstraintVars, 5, (Val[]){vn_t3844, vn_t3845, vn_t3846, vn_t3847, vn_t3848});
});
{ VN_OWN Val v_1239 = ({
VN_OWN Val vn_t3850 = rt_retain(v_1235);
VN_OWN Val vn_t3851 = ({
VN_OWN Val vn_t3852 = rt_retain(v_1233);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3852});
});
rt_call_top(fn_322_makeScheme, 2, (Val[]){vn_t3850, vn_t3851});
});
vn_result = ({
VN_OWN Val vn_t3853 = rt_retain(v_1239);
VN_OWN Val vn_t3854 = rt_retain(v_1234);
VN_OWN Val vn_t3855 = rt_rec_set(vn_t3853, 48, vn_t3854);
rt_retain(vn_t3855);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t3838) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_329_tyFreeConstraintVars(Val *env, Val *args) {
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
VN_OWN Val vn_t3856 = rt_retain(args[0]);
VN_OWN Val vn_t3857 = rt_retain(args[1]);
VN_OWN Val vn_t3858 = rt_retain(args[2]);
VN_OWN Val vn_t3859 = rt_retain(args[3]);
VN_OWN Val vn_t3860 = rt_retain(args[4]);
int vn_t3861 = 0;
if (!vn_t3861) {
VN_OWN Val v_1240 = rt_retain(vn_t3856);
VN_OWN Val v_1241 = rt_retain(vn_t3857);
VN_OWN Val v_1242 = rt_retain(vn_t3858);
VN_OWN Val v_1243 = rt_retain(vn_t3859);
VN_OWN Val v_1244 = rt_retain(vn_t3860);
vn_t3861 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3862 = rt_retain(v_1243);
VN_OWN Val vn_t3863 = rt_retain(v_1244);
rt_retain(vn_bool(rt_ge(vn_t3862, vn_t3863)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1245 = ({
VN_OWN Val vn_t3864 = ({
VN_OWN Val vn_t3867 = ({
VN_OWN Val vn_t3865 = rt_retain(v_1240);
VN_OWN Val vn_t3866 = rt_retain(v_1243);
rt_array_get(vn_t3865, vn_t3866);
});
rt_retain(rt_rec_get(vn_t3867, 39));
});
VN_OWN Val vn_t3868 = rt_retain(v_1241);
VN_OWN Val vn_t3869 = rt_retain(v_1242);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t3864, vn_t3868, vn_t3869});
});
Val vn_ta_0 = rt_retain(v_1240);
Val vn_ta_1 = rt_retain(v_1241);
Val vn_ta_2 = rt_retain(v_1242);
Val vn_ta_3 = ({
VN_OWN Val vn_t3870 = rt_retain(v_1243);
VN_OWN Val vn_t3871 = rt_int((int64_t)1LL);
rt_add(vn_t3870, vn_t3871);
});
Val vn_ta_4 = rt_retain(v_1244);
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
if (!vn_t3861) rt_match_fail();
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
Val fn_330_tyInstantiateScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3872 = rt_retain(args[0]);
VN_OWN Val vn_t3873 = rt_retain(args[1]);
int vn_t3874 = 0;
if (!vn_t3874) {
VN_OWN Val v_1246 = rt_retain(vn_t3872);
VN_OWN Val v_1247 = rt_retain(vn_t3873);
vn_t3874 = 1;
{
{ VN_OWN Val v_1248 = ({
VN_OWN Val vn_t3875 = rt_retain(v_1246);
rt_retain(rt_rec_get(vn_t3875, 46));
});
{ VN_OWN Val v_1249 = ({
VN_OWN Val vn_t3876 = rt_retain(g_ctor_0);
rt_map_new(vn_t3876);
});
{ VN_OWN Val v_1250 = ({
VN_OWN Val vn_t3877 = rt_retain(v_1248);
VN_OWN Val vn_t3878 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3879 = ({
VN_OWN Val vn_t3880 = rt_retain(v_1248);
rt_array_length(vn_t3880);
});
VN_OWN Val vn_t3881 = rt_retain(v_1247);
VN_OWN Val vn_t3882 = rt_retain(v_1249);
rt_call_top(fn_342_tyInstantiateVars, 5, (Val[]){vn_t3877, vn_t3878, vn_t3879, vn_t3881, vn_t3882});
});
{ VN_OWN Val v_1251 = ({
VN_OWN Val vn_t3883 = ({
VN_OWN Val vn_t3884 = rt_retain(v_1246);
rt_retain(rt_rec_get(vn_t3884, 47));
});
VN_OWN Val vn_t3885 = rt_retain(v_1249);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t3883, vn_t3885});
});
{ VN_OWN Val v_1252 = ({
VN_OWN Val vn_t3886 = rt_retain(v_1246);
rt_retain(rt_rec_get(vn_t3886, 48));
});
{ VN_OWN Val v_1253 = ({
VN_OWN Val vn_t3887 = rt_retain(g_ctor_0);
rt_array_new(vn_t3887);
});
{ VN_OWN Val v_1254 = ({
VN_OWN Val vn_t3888 = rt_retain(v_1252);
VN_OWN Val vn_t3889 = rt_retain(v_1253);
VN_OWN Val vn_t3890 = rt_retain(v_1249);
VN_OWN Val vn_t3891 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3892 = ({
VN_OWN Val vn_t3893 = rt_retain(v_1252);
rt_array_length(vn_t3893);
});
rt_call_top(fn_331_tyCloneConstraintList, 5, (Val[]){vn_t3888, vn_t3889, vn_t3890, vn_t3891, vn_t3892});
});
vn_result = ({
VN_OWN Val vn_t3894 = rt_retain(v_1251);
VN_OWN Val vn_t3895 = rt_retain(v_1249);
VN_OWN Val vn_t3896 = rt_retain(v_1253);
rt_alloc_rec(3, (const uint32_t[]){49, 50, 51}, (const Val[]){vn_t3894, vn_t3895, vn_t3896});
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
if (!vn_t3874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_331_tyCloneConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t3897 = rt_retain(args[0]);
VN_OWN Val vn_t3898 = rt_retain(args[1]);
VN_OWN Val vn_t3899 = rt_retain(args[2]);
VN_OWN Val vn_t3900 = rt_retain(args[3]);
VN_OWN Val vn_t3901 = rt_retain(args[4]);
int vn_t3902 = 0;
if (!vn_t3902) {
VN_OWN Val v_1255 = rt_retain(vn_t3897);
VN_OWN Val v_1256 = rt_retain(vn_t3898);
VN_OWN Val v_1257 = rt_retain(vn_t3899);
VN_OWN Val v_1258 = rt_retain(vn_t3900);
VN_OWN Val v_1259 = rt_retain(vn_t3901);
vn_t3902 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3903 = rt_retain(v_1258);
VN_OWN Val vn_t3904 = rt_retain(v_1259);
rt_retain(vn_bool(rt_ge(vn_t3903, vn_t3904)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1260 = ({
VN_OWN Val vn_t3905 = rt_retain(v_1255);
VN_OWN Val vn_t3906 = rt_retain(v_1258);
rt_array_get(vn_t3905, vn_t3906);
});
{ VN_OWN Val v_1261 = ({
VN_OWN Val vn_t3907 = rt_retain(v_1256);
VN_OWN Val vn_t3908 = ({
VN_OWN Val vn_t3909 = ({
VN_OWN Val vn_t3910 = rt_retain(v_1260);
rt_retain(rt_rec_get(vn_t3910, 40));
});
VN_OWN Val vn_t3911 = ({
VN_OWN Val vn_t3912 = ({
VN_OWN Val vn_t3913 = rt_retain(v_1260);
rt_retain(rt_rec_get(vn_t3913, 39));
});
VN_OWN Val vn_t3914 = rt_retain(v_1257);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t3912, vn_t3914});
});
rt_alloc_rec(2, (const uint32_t[]){40, 39}, (const Val[]){vn_t3909, vn_t3911});
});
(rt_array_push(vn_t3907, vn_t3908), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1255);
Val vn_ta_1 = rt_retain(v_1256);
Val vn_ta_2 = rt_retain(v_1257);
Val vn_ta_3 = ({
VN_OWN Val vn_t3915 = rt_retain(v_1258);
VN_OWN Val vn_t3916 = rt_int((int64_t)1LL);
rt_add(vn_t3915, vn_t3916);
});
Val vn_ta_4 = rt_retain(v_1259);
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
if (!vn_t3902) rt_match_fail();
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
Val fn_332_tyCloneSubst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3917 = rt_retain(args[0]);
VN_OWN Val vn_t3918 = rt_retain(args[1]);
int vn_t3919 = 0;
if (!vn_t3919) {
VN_OWN Val v_1262 = rt_retain(vn_t3917);
VN_OWN Val v_1263 = rt_retain(vn_t3918);
vn_t3919 = 1;
{
{ VN_OWN Val v_1264 = ({
VN_OWN Val vn_t3920 = rt_retain(v_1262);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t3920});
});
{ VN_OWN Val v_1265 = ({
VN_OWN Val vn_t3921 = rt_retain(v_1264);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t3921});
});
{ VN_OWN Val v_1266 = ({
VN_OWN Val vn_t3922 = rt_retain(v_1265);
VN_OWN Val vn_t3923 = rt_int((int64_t)0LL);
rt_array_get(vn_t3922, vn_t3923);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3924 = rt_retain(v_1266);
VN_OWN Val vn_t3925 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t3924, vn_t3925)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1267 = ({
VN_OWN Val vn_t3926 = rt_retain(v_1264);
rt_str_from_int(vn_t3926);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3927 = rt_retain(v_1263);
VN_OWN Val vn_t3928 = rt_retain(v_1267);
rt_retain(vn_bool(rt_map_has(vn_t3927, vn_t3928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3929 = rt_retain(v_1263);
VN_OWN Val vn_t3930 = rt_retain(v_1267);
VN_OWN Val vn_t3931 = rt_int((int64_t)0LL);
rt_map_get(vn_t3929, vn_t3930, vn_t3931);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1264);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3932 = rt_retain(v_1266);
VN_OWN Val vn_t3933 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t3932, vn_t3933)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1268 = ({
VN_OWN Val vn_t3934 = rt_retain(v_1265);
VN_OWN Val vn_t3935 = rt_int((int64_t)2LL);
rt_array_get(vn_t3934, vn_t3935);
});
{ VN_OWN Val v_1269 = ({
VN_OWN Val vn_t3936 = rt_retain(g_ctor_0);
rt_array_new(vn_t3936);
});
{ VN_OWN Val v_1270 = ({
VN_OWN Val vn_t3937 = rt_retain(v_1268);
VN_OWN Val vn_t3938 = rt_retain(v_1269);
VN_OWN Val vn_t3939 = rt_retain(v_1263);
VN_OWN Val vn_t3940 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3941 = ({
VN_OWN Val vn_t3942 = rt_retain(v_1268);
rt_array_length(vn_t3942);
});
rt_call_top(fn_333_tyCloneArray, 5, (Val[]){vn_t3937, vn_t3938, vn_t3939, vn_t3940, vn_t3941});
});
{
VN_OWN Val vn_t3943 = ({
VN_OWN Val vn_t3944 = rt_retain(v_1265);
VN_OWN Val vn_t3945 = rt_int((int64_t)1LL);
rt_array_get(vn_t3944, vn_t3945);
});
VN_OWN Val vn_t3946 = rt_retain(v_1269);
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t3943, vn_t3946});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3947 = rt_retain(v_1266);
VN_OWN Val vn_t3948 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t3947, vn_t3948)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1271 = ({
VN_OWN Val vn_t3949 = ({
VN_OWN Val vn_t3950 = rt_retain(v_1265);
VN_OWN Val vn_t3951 = rt_int((int64_t)1LL);
rt_array_get(vn_t3950, vn_t3951);
});
VN_OWN Val vn_t3952 = rt_retain(v_1263);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t3949, vn_t3952});
});
{ VN_OWN Val v_1272 = ({
VN_OWN Val vn_t3953 = ({
VN_OWN Val vn_t3954 = rt_retain(v_1265);
VN_OWN Val vn_t3955 = rt_int((int64_t)2LL);
rt_array_get(vn_t3954, vn_t3955);
});
VN_OWN Val vn_t3956 = rt_retain(v_1263);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t3953, vn_t3956});
});
{
VN_OWN Val vn_t3957 = ({
VN_OWN Val vn_t3958 = rt_retain(v_1271);
VN_OWN Val vn_t3959 = rt_retain(v_1272);
rt_call_top(fn_230_tyAppId, 2, (Val[]){vn_t3958, vn_t3959});
});
vn_result = rt_tail_make(fn_278_tyNormalize, 1, (Val[]){vn_t3957});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3960 = rt_retain(v_1266);
VN_OWN Val vn_t3961 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t3960, vn_t3961)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1273 = ({
VN_OWN Val vn_t3962 = ({
VN_OWN Val vn_t3963 = rt_retain(v_1265);
VN_OWN Val vn_t3964 = rt_int((int64_t)1LL);
rt_array_get(vn_t3963, vn_t3964);
});
VN_OWN Val vn_t3965 = rt_retain(v_1263);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t3962, vn_t3965});
});
{ VN_OWN Val v_1274 = ({
VN_OWN Val vn_t3966 = ({
VN_OWN Val vn_t3967 = rt_retain(v_1265);
VN_OWN Val vn_t3968 = rt_int((int64_t)2LL);
rt_array_get(vn_t3967, vn_t3968);
});
VN_OWN Val vn_t3969 = rt_retain(v_1263);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t3966, vn_t3969});
});
{ VN_OWN Val v_1275 = ({
VN_OWN Val vn_t3970 = ({
VN_OWN Val vn_t3971 = rt_retain(v_1265);
VN_OWN Val vn_t3972 = rt_int((int64_t)3LL);
rt_array_get(vn_t3971, vn_t3972);
});
VN_OWN Val vn_t3973 = rt_retain(v_1263);
rt_call_top(fn_338_tyCloneSubstRow, 2, (Val[]){vn_t3970, vn_t3973});
});
{ VN_OWN Val v_1276 = ({
VN_OWN Val vn_t3974 = rt_retain(v_1265);
VN_OWN Val vn_t3975 = rt_int((int64_t)5LL);
rt_array_get(vn_t3974, vn_t3975);
});
{ VN_OWN Val v_1277 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3976 = rt_retain(v_1276);
VN_OWN Val vn_t3977 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t3976, vn_t3977)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3978 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3979 = rt_int((int64_t)1LL);
rt_sub(vn_t3978, vn_t3979);
})) : (({
VN_OWN Val v_1278 = ({
VN_OWN Val vn_t3980 = rt_retain(v_1276);
rt_str_from_int(vn_t3980);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3981 = rt_retain(v_1263);
VN_OWN Val vn_t3982 = rt_retain(v_1278);
rt_retain(vn_bool(rt_map_has(vn_t3981, vn_t3982)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3983 = rt_retain(v_1263);
VN_OWN Val vn_t3984 = rt_retain(v_1278);
VN_OWN Val vn_t3985 = rt_int((int64_t)0LL);
rt_map_get(vn_t3983, vn_t3984, vn_t3985);
})) : (rt_retain(v_1276));
});
}));
});
{
VN_OWN Val vn_t3986 = rt_retain(v_1273);
VN_OWN Val vn_t3987 = rt_retain(v_1275);
VN_OWN Val vn_t3988 = rt_retain(v_1274);
VN_OWN Val vn_t3989 = ({
VN_OWN Val vn_t3990 = rt_retain(v_1265);
VN_OWN Val vn_t3991 = rt_int((int64_t)4LL);
rt_array_get(vn_t3990, vn_t3991);
});
VN_OWN Val vn_t3992 = rt_retain(v_1277);
vn_result = rt_tail_make(fn_228_tyMakePiEff, 5, (Val[]){vn_t3986, vn_t3987, vn_t3988, vn_t3989, vn_t3992});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3993 = rt_retain(v_1266);
VN_OWN Val vn_t3994 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t3993, vn_t3994)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1279 = ({
VN_OWN Val vn_t3995 = rt_retain(v_1265);
VN_OWN Val vn_t3996 = rt_int((int64_t)2LL);
rt_array_get(vn_t3995, vn_t3996);
});
{ VN_OWN Val v_1280 = ({
VN_OWN Val vn_t3997 = rt_retain(g_ctor_0);
rt_array_new(vn_t3997);
});
{ VN_OWN Val v_1281 = ({
VN_OWN Val vn_t3998 = rt_retain(v_1279);
VN_OWN Val vn_t3999 = rt_retain(v_1280);
VN_OWN Val vn_t4000 = rt_retain(v_1263);
VN_OWN Val vn_t4001 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4002 = ({
VN_OWN Val vn_t4003 = rt_retain(v_1279);
rt_array_length(vn_t4003);
});
rt_call_top(fn_333_tyCloneArray, 5, (Val[]){vn_t3998, vn_t3999, vn_t4000, vn_t4001, vn_t4002});
});
{
VN_OWN Val vn_t4004 = ({
VN_OWN Val vn_t4005 = rt_retain(v_1265);
VN_OWN Val vn_t4006 = rt_int((int64_t)1LL);
rt_array_get(vn_t4005, vn_t4006);
});
VN_OWN Val vn_t4007 = rt_retain(v_1280);
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t4004, vn_t4007});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4008 = rt_retain(v_1266);
VN_OWN Val vn_t4009 = rt_retain(g_ctor_103);
rt_retain(vn_bool(rt_eq(vn_t4008, vn_t4009)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4010 = rt_retain(v_1264);
VN_OWN Val vn_t4011 = rt_retain(v_1263);
vn_result = rt_tail_make(fn_338_tyCloneSubstRow, 2, (Val[]){vn_t4010, vn_t4011});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4012 = rt_retain(v_1266);
VN_OWN Val vn_t4013 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t4012, vn_t4013)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1282 = ({
VN_OWN Val vn_t4014 = rt_retain(v_1265);
VN_OWN Val vn_t4015 = rt_int((int64_t)1LL);
rt_array_get(vn_t4014, vn_t4015);
});
{ VN_OWN Val v_1283 = ({
VN_OWN Val vn_t4016 = rt_retain(g_ctor_0);
rt_array_new(vn_t4016);
});
{ VN_OWN Val v_1284 = ({
VN_OWN Val vn_t4017 = rt_retain(v_1282);
VN_OWN Val vn_t4018 = rt_retain(v_1283);
VN_OWN Val vn_t4019 = rt_retain(v_1263);
VN_OWN Val vn_t4020 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4021 = ({
VN_OWN Val vn_t4022 = rt_retain(v_1282);
rt_array_length(vn_t4022);
});
rt_call_top(fn_333_tyCloneArray, 5, (Val[]){vn_t4017, vn_t4018, vn_t4019, vn_t4020, vn_t4021});
});
{
VN_OWN Val vn_t4023 = rt_retain(v_1283);
vn_result = rt_tail_make(fn_231_tyTupleId, 1, (Val[]){vn_t4023});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4024 = rt_retain(v_1266);
VN_OWN Val vn_t4025 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t4024, vn_t4025)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1285 = ({
VN_OWN Val vn_t4026 = rt_retain(v_1265);
VN_OWN Val vn_t4027 = rt_int((int64_t)1LL);
rt_array_get(vn_t4026, vn_t4027);
});
{ VN_OWN Val v_1286 = ({
VN_OWN Val vn_t4028 = rt_retain(v_1285);
rt_map_keys(vn_t4028);
});
{ VN_OWN Val v_1287 = ({
VN_OWN Val vn_t4029 = rt_retain(g_ctor_0);
rt_map_new(vn_t4029);
});
{ VN_OWN Val v_1288 = ({
VN_OWN Val vn_t4030 = rt_retain(v_1286);
VN_OWN Val vn_t4031 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4032 = ({
VN_OWN Val vn_t4033 = rt_retain(v_1286);
rt_array_length(vn_t4033);
});
VN_OWN Val vn_t4034 = rt_retain(v_1285);
VN_OWN Val vn_t4035 = rt_retain(v_1287);
VN_OWN Val vn_t4036 = rt_retain(v_1263);
rt_call_top(fn_334_tyCloneRecordFields, 6, (Val[]){vn_t4030, vn_t4031, vn_t4032, vn_t4034, vn_t4035, vn_t4036});
});
{
VN_OWN Val vn_t4037 = rt_retain(v_1287);
VN_OWN Val vn_t4038 = ({
VN_OWN Val vn_t4039 = rt_retain(v_1265);
VN_OWN Val vn_t4040 = rt_int((int64_t)2LL);
rt_array_get(vn_t4039, vn_t4040);
});
vn_result = rt_tail_make(fn_232_tyRecordId, 2, (Val[]){vn_t4037, vn_t4038});
}
goto vn_loop_done;

}

}

}

}

} else {
vn_result = rt_retain(v_1264);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}

}

}
if (!vn_t3919) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_333_tyCloneArray(Val *env, Val *args) {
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
VN_OWN Val vn_t4041 = rt_retain(args[0]);
VN_OWN Val vn_t4042 = rt_retain(args[1]);
VN_OWN Val vn_t4043 = rt_retain(args[2]);
VN_OWN Val vn_t4044 = rt_retain(args[3]);
VN_OWN Val vn_t4045 = rt_retain(args[4]);
int vn_t4046 = 0;
if (!vn_t4046) {
VN_OWN Val v_1289 = rt_retain(vn_t4041);
VN_OWN Val v_1290 = rt_retain(vn_t4042);
VN_OWN Val v_1291 = rt_retain(vn_t4043);
VN_OWN Val v_1292 = rt_retain(vn_t4044);
VN_OWN Val v_1293 = rt_retain(vn_t4045);
vn_t4046 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4047 = rt_retain(v_1292);
VN_OWN Val vn_t4048 = rt_retain(v_1293);
rt_retain(vn_bool(rt_ge(vn_t4047, vn_t4048)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1294 = ({
VN_OWN Val vn_t4049 = rt_retain(v_1290);
VN_OWN Val vn_t4050 = ({
VN_OWN Val vn_t4051 = ({
VN_OWN Val vn_t4052 = rt_retain(v_1289);
VN_OWN Val vn_t4053 = rt_retain(v_1292);
rt_array_get(vn_t4052, vn_t4053);
});
VN_OWN Val vn_t4054 = rt_retain(v_1291);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t4051, vn_t4054});
});
(rt_array_push(vn_t4049, vn_t4050), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1289);
Val vn_ta_1 = rt_retain(v_1290);
Val vn_ta_2 = rt_retain(v_1291);
Val vn_ta_3 = ({
VN_OWN Val vn_t4055 = rt_retain(v_1292);
VN_OWN Val vn_t4056 = rt_int((int64_t)1LL);
rt_add(vn_t4055, vn_t4056);
});
Val vn_ta_4 = rt_retain(v_1293);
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
if (!vn_t4046) rt_match_fail();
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
Val fn_334_tyCloneRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t4057 = rt_retain(args[0]);
VN_OWN Val vn_t4058 = rt_retain(args[1]);
VN_OWN Val vn_t4059 = rt_retain(args[2]);
VN_OWN Val vn_t4060 = rt_retain(args[3]);
VN_OWN Val vn_t4061 = rt_retain(args[4]);
VN_OWN Val vn_t4062 = rt_retain(args[5]);
int vn_t4063 = 0;
if (!vn_t4063) {
VN_OWN Val v_1295 = rt_retain(vn_t4057);
VN_OWN Val v_1296 = rt_retain(vn_t4058);
VN_OWN Val v_1297 = rt_retain(vn_t4059);
VN_OWN Val v_1298 = rt_retain(vn_t4060);
VN_OWN Val v_1299 = rt_retain(vn_t4061);
VN_OWN Val v_1300 = rt_retain(vn_t4062);
vn_t4063 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4064 = rt_retain(v_1296);
VN_OWN Val vn_t4065 = rt_retain(v_1297);
rt_retain(vn_bool(rt_ge(vn_t4064, vn_t4065)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1301 = ({
VN_OWN Val vn_t4066 = rt_retain(v_1295);
VN_OWN Val vn_t4067 = rt_retain(v_1296);
rt_array_get(vn_t4066, vn_t4067);
});
{ VN_OWN Val v_1302 = ({
VN_OWN Val vn_t4068 = rt_retain(v_1299);
VN_OWN Val vn_t4069 = rt_retain(v_1301);
VN_OWN Val vn_t4070 = ({
VN_OWN Val vn_t4071 = ({
VN_OWN Val vn_t4072 = rt_retain(v_1298);
VN_OWN Val vn_t4073 = rt_retain(v_1301);
VN_OWN Val vn_t4074 = rt_int((int64_t)0LL);
rt_map_get(vn_t4072, vn_t4073, vn_t4074);
});
VN_OWN Val vn_t4075 = rt_retain(v_1300);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t4071, vn_t4075});
});
(rt_map_set(vn_t4068, vn_t4069, vn_t4070), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1295);
Val vn_ta_1 = ({
VN_OWN Val vn_t4076 = rt_retain(v_1296);
VN_OWN Val vn_t4077 = rt_int((int64_t)1LL);
rt_add(vn_t4076, vn_t4077);
});
Val vn_ta_2 = rt_retain(v_1297);
Val vn_ta_3 = rt_retain(v_1298);
Val vn_ta_4 = rt_retain(v_1299);
Val vn_ta_5 = rt_retain(v_1300);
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
if (!vn_t4063) rt_match_fail();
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
Val fn_335_tyVarFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4078 = rt_retain(args[0]);
int vn_t4079 = 0;
if (!vn_t4079) {
VN_OWN Val v_1303 = rt_retain(vn_t4078);
vn_t4079 = 1;
{
{ VN_OWN Val v_1304 = ({
VN_OWN Val vn_t4080 = ({
VN_OWN Val vn_t4081 = rt_retain(v_1303);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4081});
});
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4080});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4082 = ({
VN_OWN Val vn_t4084 = rt_retain(v_1304);
rt_array_length(vn_t4084);
});
VN_OWN Val vn_t4083 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t4082, vn_t4083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4085 = rt_retain(v_1304);
VN_OWN Val vn_t4086 = rt_int((int64_t)2LL);
rt_array_get(vn_t4085, vn_t4086);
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
if (!vn_t4079) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_336_tyCloneFresh(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4087 = rt_retain(args[0]);
int vn_t4088 = 0;
if (!vn_t4088) {
VN_OWN Val v_1305 = rt_retain(vn_t4087);
vn_t4088 = 1;
{
{ VN_OWN Val v_1306 = ({
VN_OWN Val vn_t4089 = rt_retain(g_ctor_0);
rt_array_new(vn_t4089);
});
{ VN_OWN Val v_1307 = ({
VN_OWN Val vn_t4090 = rt_retain(g_ctor_0);
rt_map_new(vn_t4090);
});
{ VN_OWN Val v_1308 = ({
VN_OWN Val vn_t4091 = rt_retain(v_1305);
VN_OWN Val vn_t4092 = rt_retain(v_1306);
VN_OWN Val vn_t4093 = rt_retain(v_1307);
rt_call_top(fn_323_tyFreeVars, 3, (Val[]){vn_t4091, vn_t4092, vn_t4093});
});
{ VN_OWN Val v_1309 = ({
VN_OWN Val vn_t4094 = rt_retain(g_ctor_0);
rt_map_new(vn_t4094);
});
{ VN_OWN Val v_1310 = ({
VN_OWN Val vn_t4095 = rt_retain(v_1306);
VN_OWN Val vn_t4096 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4097 = ({
VN_OWN Val vn_t4098 = rt_retain(v_1306);
rt_array_length(vn_t4098);
});
VN_OWN Val vn_t4099 = rt_retain(v_1309);
rt_call_top(fn_337_tyCloneFreshVars, 4, (Val[]){vn_t4095, vn_t4096, vn_t4097, vn_t4099});
});
{
VN_OWN Val vn_t4100 = rt_retain(v_1305);
VN_OWN Val vn_t4101 = rt_retain(v_1309);
vn_result = rt_tail_make(fn_332_tyCloneSubst, 2, (Val[]){vn_t4100, vn_t4101});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t4088) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_337_tyCloneFreshVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4102 = rt_retain(args[0]);
VN_OWN Val vn_t4103 = rt_retain(args[1]);
VN_OWN Val vn_t4104 = rt_retain(args[2]);
VN_OWN Val vn_t4105 = rt_retain(args[3]);
int vn_t4106 = 0;
if (!vn_t4106) {
VN_OWN Val v_1311 = rt_retain(vn_t4102);
VN_OWN Val v_1312 = rt_retain(vn_t4103);
VN_OWN Val v_1313 = rt_retain(vn_t4104);
VN_OWN Val v_1314 = rt_retain(vn_t4105);
vn_t4106 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4107 = rt_retain(v_1312);
VN_OWN Val vn_t4108 = rt_retain(v_1313);
rt_retain(vn_bool(rt_ge(vn_t4107, vn_t4108)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1315 = ({
VN_OWN Val vn_t4109 = ({
VN_OWN Val vn_t4110 = rt_retain(v_1311);
VN_OWN Val vn_t4111 = rt_retain(v_1312);
rt_array_get(vn_t4110, vn_t4111);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4109});
});
{ VN_OWN Val v_1316 = ({
VN_OWN Val vn_t4112 = rt_retain(v_1315);
rt_call_top(fn_335_tyVarFlag, 1, (Val[]){vn_t4112});
});
{ VN_OWN Val v_1317 = ({
VN_OWN Val vn_t4113 = rt_retain(v_1316);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t4113});
});
{ VN_OWN Val v_1318 = ({
VN_OWN Val vn_t4114 = rt_retain(v_1314);
VN_OWN Val vn_t4115 = ({
VN_OWN Val vn_t4116 = rt_retain(v_1315);
rt_str_from_int(vn_t4116);
});
VN_OWN Val vn_t4117 = rt_retain(v_1317);
(rt_map_set(vn_t4114, vn_t4115, vn_t4117), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1311);
Val vn_ta_1 = ({
VN_OWN Val vn_t4118 = rt_retain(v_1312);
VN_OWN Val vn_t4119 = rt_int((int64_t)1LL);
rt_add(vn_t4118, vn_t4119);
});
Val vn_ta_2 = rt_retain(v_1313);
Val vn_ta_3 = rt_retain(v_1314);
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
if (!vn_t4106) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_338_tyCloneSubstRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4120 = rt_retain(args[0]);
VN_OWN Val vn_t4121 = rt_retain(args[1]);
int vn_t4122 = 0;
if (!vn_t4122) {
VN_OWN Val v_1319 = rt_retain(vn_t4120);
VN_OWN Val v_1320 = rt_retain(vn_t4121);
vn_t4122 = 1;
{
{ VN_OWN Val v_1321 = ({
VN_OWN Val vn_t4123 = rt_retain(v_1319);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4123});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4124 = ({
VN_OWN Val vn_t4126 = rt_retain(v_1321);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t4126});
});
VN_OWN Val vn_t4125 = rt_retain(g_ctor_103);
rt_retain(vn_bool(rt_eq(vn_t4124, vn_t4125)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1322 = ({
VN_OWN Val vn_t4127 = rt_retain(v_1321);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4127});
});
{ VN_OWN Val v_1323 = ({
VN_OWN Val vn_t4128 = rt_retain(v_1322);
VN_OWN Val vn_t4129 = rt_int((int64_t)1LL);
rt_array_get(vn_t4128, vn_t4129);
});
{ VN_OWN Val v_1324 = ({
VN_OWN Val vn_t4130 = rt_retain(v_1323);
rt_map_keys(vn_t4130);
});
{ VN_OWN Val v_1325 = ({
VN_OWN Val vn_t4131 = rt_retain(g_ctor_0);
rt_map_new(vn_t4131);
});
{ VN_OWN Val v_1326 = ({
VN_OWN Val vn_t4132 = rt_retain(v_1324);
VN_OWN Val vn_t4133 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4134 = ({
VN_OWN Val vn_t4135 = rt_retain(v_1324);
rt_array_length(vn_t4135);
});
VN_OWN Val vn_t4136 = rt_retain(v_1325);
rt_call_top(fn_339_tyCopyRowLabels, 4, (Val[]){vn_t4132, vn_t4133, vn_t4134, vn_t4136});
});
{ VN_OWN Val v_1327 = ({
VN_OWN Val vn_t4137 = rt_retain(v_1322);
VN_OWN Val vn_t4138 = rt_int((int64_t)2LL);
rt_array_get(vn_t4137, vn_t4138);
});
{ VN_OWN Val v_1328 = ({
VN_OWN Val vn_t4139 = rt_retain(g_ctor_0);
rt_array_new(vn_t4139);
});
{ VN_OWN Val v_1329 = ({
VN_OWN Val vn_t4140 = rt_retain(v_1327);
VN_OWN Val vn_t4141 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4142 = ({
VN_OWN Val vn_t4143 = rt_retain(v_1327);
rt_array_length(vn_t4143);
});
VN_OWN Val vn_t4144 = rt_retain(v_1328);
VN_OWN Val vn_t4145 = rt_retain(v_1320);
rt_call_top(fn_340_tyCloneRowTails, 5, (Val[]){vn_t4140, vn_t4141, vn_t4142, vn_t4144, vn_t4145});
});
{
VN_OWN Val vn_t4146 = rt_retain(v_1325);
VN_OWN Val vn_t4147 = rt_retain(v_1328);
vn_result = rt_tail_make(fn_233_tyRowId, 2, (Val[]){vn_t4146, vn_t4147});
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
VN_OWN Val vn_t4148 = rt_retain(v_1321);
VN_OWN Val vn_t4149 = rt_retain(v_1320);
vn_result = rt_tail_make(fn_332_tyCloneSubst, 2, (Val[]){vn_t4148, vn_t4149});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t4122) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_339_tyCopyRowLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t4150 = rt_retain(args[0]);
VN_OWN Val vn_t4151 = rt_retain(args[1]);
VN_OWN Val vn_t4152 = rt_retain(args[2]);
VN_OWN Val vn_t4153 = rt_retain(args[3]);
int vn_t4154 = 0;
if (!vn_t4154) {
VN_OWN Val v_1330 = rt_retain(vn_t4150);
VN_OWN Val v_1331 = rt_retain(vn_t4151);
VN_OWN Val v_1332 = rt_retain(vn_t4152);
VN_OWN Val v_1333 = rt_retain(vn_t4153);
vn_t4154 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4155 = rt_retain(v_1331);
VN_OWN Val vn_t4156 = rt_retain(v_1332);
rt_retain(vn_bool(rt_ge(vn_t4155, vn_t4156)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1334 = ({
VN_OWN Val vn_t4157 = rt_retain(v_1333);
VN_OWN Val vn_t4158 = ({
VN_OWN Val vn_t4159 = rt_retain(v_1330);
VN_OWN Val vn_t4160 = rt_retain(v_1331);
rt_array_get(vn_t4159, vn_t4160);
});
VN_OWN Val vn_t4161 = rt_int((int64_t)1LL);
(rt_map_set(vn_t4157, vn_t4158, vn_t4161), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1330);
Val vn_ta_1 = ({
VN_OWN Val vn_t4162 = rt_retain(v_1331);
VN_OWN Val vn_t4163 = rt_int((int64_t)1LL);
rt_add(vn_t4162, vn_t4163);
});
Val vn_ta_2 = rt_retain(v_1332);
Val vn_ta_3 = rt_retain(v_1333);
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
if (!vn_t4154) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_340_tyCloneRowTails(Val *env, Val *args) {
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
VN_OWN Val vn_t4164 = rt_retain(args[0]);
VN_OWN Val vn_t4165 = rt_retain(args[1]);
VN_OWN Val vn_t4166 = rt_retain(args[2]);
VN_OWN Val vn_t4167 = rt_retain(args[3]);
VN_OWN Val vn_t4168 = rt_retain(args[4]);
int vn_t4169 = 0;
if (!vn_t4169) {
VN_OWN Val v_1335 = rt_retain(vn_t4164);
VN_OWN Val v_1336 = rt_retain(vn_t4165);
VN_OWN Val v_1337 = rt_retain(vn_t4166);
VN_OWN Val v_1338 = rt_retain(vn_t4167);
VN_OWN Val v_1339 = rt_retain(vn_t4168);
vn_t4169 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4170 = rt_retain(v_1336);
VN_OWN Val vn_t4171 = rt_retain(v_1337);
rt_retain(vn_bool(rt_ge(vn_t4170, vn_t4171)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1340 = ({
VN_OWN Val vn_t4172 = rt_retain(v_1335);
VN_OWN Val vn_t4173 = rt_retain(v_1336);
rt_array_get(vn_t4172, vn_t4173);
});
{ VN_OWN Val v_1341 = ({
VN_OWN Val vn_t4174 = rt_retain(v_1340);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4174});
});
{ VN_OWN Val v_1342 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4175 = ({
VN_OWN Val vn_t4177 = rt_retain(v_1341);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t4177});
});
VN_OWN Val vn_t4176 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t4175, vn_t4176)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1343 = ({
VN_OWN Val vn_t4178 = rt_retain(v_1341);
rt_str_from_int(vn_t4178);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4179 = rt_retain(v_1339);
VN_OWN Val vn_t4180 = rt_retain(v_1343);
rt_retain(vn_bool(rt_map_has(vn_t4179, vn_t4180)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4181 = rt_retain(v_1338);
VN_OWN Val vn_t4182 = ({
VN_OWN Val vn_t4183 = rt_retain(v_1339);
VN_OWN Val vn_t4184 = rt_retain(v_1343);
VN_OWN Val vn_t4185 = rt_int((int64_t)0LL);
rt_map_get(vn_t4183, vn_t4184, vn_t4185);
});
(rt_array_push(vn_t4181, vn_t4182), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t4186 = rt_retain(v_1338);
VN_OWN Val vn_t4187 = rt_retain(v_1341);
(rt_array_push(vn_t4186, vn_t4187), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t4188 = rt_retain(v_1338);
VN_OWN Val vn_t4189 = rt_retain(v_1341);
(rt_array_push(vn_t4188, vn_t4189), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1335);
Val vn_ta_1 = ({
VN_OWN Val vn_t4190 = rt_retain(v_1336);
VN_OWN Val vn_t4191 = rt_int((int64_t)1LL);
rt_add(vn_t4190, vn_t4191);
});
Val vn_ta_2 = rt_retain(v_1337);
Val vn_ta_3 = rt_retain(v_1338);
Val vn_ta_4 = rt_retain(v_1339);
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
if (!vn_t4169) rt_match_fail();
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
Val fn_341_tyInstantiate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4192 = rt_retain(args[0]);
VN_OWN Val vn_t4193 = rt_retain(args[1]);
int vn_t4194 = 0;
if (!vn_t4194) {
VN_OWN Val v_1344 = rt_retain(vn_t4192);
VN_OWN Val v_1345 = rt_retain(vn_t4193);
vn_t4194 = 1;
{
{ VN_OWN Val v_1346 = ({
VN_OWN Val vn_t4195 = rt_retain(v_1344);
rt_retain(rt_rec_get(vn_t4195, 46));
});
{ VN_OWN Val v_1347 = ({
VN_OWN Val vn_t4196 = rt_retain(g_ctor_0);
rt_map_new(vn_t4196);
});
{ VN_OWN Val v_1348 = ({
VN_OWN Val vn_t4197 = rt_retain(v_1346);
VN_OWN Val vn_t4198 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4199 = ({
VN_OWN Val vn_t4200 = rt_retain(v_1346);
rt_array_length(vn_t4200);
});
VN_OWN Val vn_t4201 = rt_retain(v_1345);
VN_OWN Val vn_t4202 = rt_retain(v_1347);
rt_call_top(fn_342_tyInstantiateVars, 5, (Val[]){vn_t4197, vn_t4198, vn_t4199, vn_t4201, vn_t4202});
});
{
VN_OWN Val vn_t4203 = ({
VN_OWN Val vn_t4204 = rt_retain(v_1344);
rt_retain(rt_rec_get(vn_t4204, 47));
});
VN_OWN Val vn_t4205 = rt_retain(v_1347);
vn_result = rt_tail_make(fn_332_tyCloneSubst, 2, (Val[]){vn_t4203, vn_t4205});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4194) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_342_tyInstantiateVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4206 = rt_retain(args[0]);
VN_OWN Val vn_t4207 = rt_retain(args[1]);
VN_OWN Val vn_t4208 = rt_retain(args[2]);
VN_OWN Val vn_t4209 = rt_retain(args[3]);
VN_OWN Val vn_t4210 = rt_retain(args[4]);
int vn_t4211 = 0;
if (!vn_t4211) {
VN_OWN Val v_1349 = rt_retain(vn_t4206);
VN_OWN Val v_1350 = rt_retain(vn_t4207);
VN_OWN Val v_1351 = rt_retain(vn_t4208);
VN_OWN Val v_1352 = rt_retain(vn_t4209);
VN_OWN Val v_1353 = rt_retain(vn_t4210);
vn_t4211 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4212 = rt_retain(v_1350);
VN_OWN Val vn_t4213 = rt_retain(v_1351);
rt_retain(vn_bool(rt_ge(vn_t4212, vn_t4213)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1354 = ({
VN_OWN Val vn_t4214 = rt_retain(v_1349);
VN_OWN Val vn_t4215 = rt_retain(v_1350);
rt_array_get(vn_t4214, vn_t4215);
});
{ VN_OWN Val v_1355 = ({
VN_OWN Val vn_t4216 = rt_retain(v_1354);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4216});
});
{ VN_OWN Val v_1356 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4217 = ({
VN_OWN Val vn_t4219 = rt_retain(v_1355);
rt_array_length(vn_t4219);
});
VN_OWN Val vn_t4218 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t4217, vn_t4218)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4220 = rt_retain(v_1355);
VN_OWN Val vn_t4221 = rt_int((int64_t)2LL);
rt_array_get(vn_t4220, vn_t4221);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1357 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4222 = rt_retain(v_1352);
VN_OWN Val vn_t4223 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4222, vn_t4223)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4224 = rt_retain(v_1356);
VN_OWN Val vn_t4225 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4224, vn_t4225)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4226 = ({
VN_OWN Val vn_t4227 = rt_str_new("a", 1);
VN_OWN Val vn_t4228 = ({
VN_OWN Val vn_t4229 = rt_retain(v_1350);
rt_str_from_int(vn_t4229);
});
rt_str_concat(vn_t4227, vn_t4228);
});
rt_call_top(fn_224_tyFreshRigid, 1, (Val[]){vn_t4226});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4230 = rt_retain(v_1356);
VN_OWN Val vn_t4231 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4230, vn_t4231)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4232 = rt_int((int64_t)1LL);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t4232});
})) : (({
VN_OWN Val vn_t4233 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t4233});
}));
}));
});
{ VN_OWN Val v_1358 = ({
VN_OWN Val vn_t4234 = rt_retain(v_1353);
VN_OWN Val vn_t4235 = ({
VN_OWN Val vn_t4236 = rt_retain(v_1354);
rt_str_from_int(vn_t4236);
});
VN_OWN Val vn_t4237 = rt_retain(v_1357);
(rt_map_set(vn_t4234, vn_t4235, vn_t4237), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1349);
Val vn_ta_1 = ({
VN_OWN Val vn_t4238 = rt_retain(v_1350);
VN_OWN Val vn_t4239 = rt_int((int64_t)1LL);
rt_add(vn_t4238, vn_t4239);
});
Val vn_ta_2 = rt_retain(v_1351);
Val vn_ta_3 = rt_retain(v_1352);
Val vn_ta_4 = rt_retain(v_1353);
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
if (!vn_t4211) rt_match_fail();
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
Val fn_343_schemeBoxSet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4240 = rt_retain(args[0]);
VN_OWN Val vn_t4241 = rt_retain(args[1]);
int vn_t4242 = 0;
if (!vn_t4242) {
VN_OWN Val v_1359 = rt_retain(vn_t4240);
VN_OWN Val v_1360 = rt_retain(vn_t4241);
vn_t4242 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4243 = ({
VN_OWN Val vn_t4245 = rt_retain(v_1359);
rt_array_length(vn_t4245);
});
VN_OWN Val vn_t4244 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4243, vn_t4244)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4246 = rt_retain(v_1359);
VN_OWN Val vn_t4247 = rt_retain(v_1360);
(rt_array_push(vn_t4246, vn_t4247), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4248 = rt_retain(v_1359);
VN_OWN Val vn_t4249 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4250 = rt_retain(v_1360);
(rt_array_set(vn_t4248, vn_t4249, vn_t4250), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4242) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_344_schemeBoxGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4251 = rt_retain(args[0]);
int vn_t4252 = 0;
if (!vn_t4252) {
VN_OWN Val v_1361 = rt_retain(vn_t4251);
vn_t4252 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4253 = ({
VN_OWN Val vn_t4255 = rt_retain(v_1361);
rt_array_length(vn_t4255);
});
VN_OWN Val vn_t4254 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4253, vn_t4254)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4256 = ({
VN_OWN Val vn_t4257 = rt_retain(g_ctor_0);
rt_array_new(vn_t4257);
});
VN_OWN Val vn_t4258 = ({
VN_OWN Val vn_t4259 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t4259});
});
vn_result = rt_tail_make(fn_322_makeScheme, 2, (Val[]){vn_t4256, vn_t4258});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4260 = rt_retain(v_1361);
VN_OWN Val vn_t4261 = rt_int((int64_t)0LL);
rt_array_get(vn_t4260, vn_t4261);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4252) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_345_schemeBoxHas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4262 = rt_retain(args[0]);
int vn_t4263 = 0;
if (!vn_t4263) {
VN_OWN Val v_1362 = rt_retain(vn_t4262);
vn_t4263 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4264 = ({
VN_OWN Val vn_t4266 = rt_retain(v_1362);
rt_array_length(vn_t4266);
});
VN_OWN Val vn_t4265 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t4264, vn_t4265)));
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
if (!vn_t4263) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_346_anyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4267 = rt_retain(args[0]);
int vn_t4268 = 0;
if (!vn_t4268) {
if (rt_is_adt(vn_t4267) && rt_adt_tag(vn_t4267) == 0) {
vn_t4268 = 1;
{
{
VN_OWN Val vn_t4269 = ({
VN_OWN Val vn_t4270 = rt_retain(g_ctor_0);
rt_array_new(vn_t4270);
});
VN_OWN Val vn_t4271 = ({
VN_OWN Val vn_t4272 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t4272});
});
vn_result = rt_tail_make(fn_322_makeScheme, 2, (Val[]){vn_t4269, vn_t4271});
}
goto vn_loop_done;

}


}
}
if (!vn_t4268) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_347_tyWildPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4273 = rt_retain(args[0]);
int vn_t4274 = 0;
if (!vn_t4274) {
if (rt_is_adt(vn_t4273) && rt_adt_tag(vn_t4273) == 0) {
vn_t4274 = 1;
{
vn_result = ({
VN_OWN Val vn_t4275 = rt_retain(g_ctor_67);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t4275});
});
goto vn_loop_done;

}


}
}
if (!vn_t4274) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_348_tyUnwrapAs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4276 = rt_retain(args[0]);
int vn_t4277 = 0;
if (!vn_t4277) {
VN_OWN Val v_1363 = rt_retain(vn_t4276);
vn_t4277 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4278 = ({
VN_OWN Val vn_t4280 = rt_retain(v_1363);
rt_retain(rt_rec_get(vn_t4280, 7));
});
VN_OWN Val vn_t4279 = rt_retain(g_ctor_76);
rt_retain(vn_bool(rt_eq(vn_t4278, vn_t4279)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t4281 = rt_retain(v_1363);
rt_retain(rt_rec_get(vn_t4281, 52));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_1363);
goto vn_loop_done;

}
}

}

}
if (!vn_t4277) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_349_tyPatIsWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4282 = rt_retain(args[0]);
int vn_t4283 = 0;
if (!vn_t4283) {
VN_OWN Val v_1364 = rt_retain(vn_t4282);
vn_t4283 = 1;
{
{ VN_OWN Val v_1365 = ({
VN_OWN Val vn_t4284 = rt_retain(v_1364);
rt_call_top(fn_348_tyUnwrapAs, 1, (Val[]){vn_t4284});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4285 = ({
VN_OWN Val vn_t4287 = rt_retain(v_1365);
rt_retain(rt_rec_get(vn_t4287, 7));
});
VN_OWN Val vn_t4286 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t4285, vn_t4286)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4288 = ({
VN_OWN Val vn_t4290 = rt_retain(v_1365);
rt_retain(rt_rec_get(vn_t4290, 7));
});
VN_OWN Val vn_t4289 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t4288, vn_t4289)));
}));
});
goto vn_loop_done;

}

}

}
if (!vn_t4283) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_350_tyTailTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4291 = rt_retain(args[0]);
int vn_t4292 = 0;
if (!vn_t4292) {
VN_OWN Val v_1366 = rt_retain(vn_t4291);
vn_t4292 = 1;
{
{ VN_OWN Val v_1367 = ({
VN_OWN Val vn_t4293 = rt_retain(g_ctor_0);
rt_array_new(vn_t4293);
});
{ VN_OWN Val v_1368 = ({
VN_OWN Val vn_t4294 = rt_retain(v_1366);
VN_OWN Val vn_t4295 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4296 = ({
VN_OWN Val vn_t4297 = rt_retain(v_1366);
rt_array_length(vn_t4297);
});
VN_OWN Val vn_t4298 = rt_retain(v_1367);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t4294, vn_t4295, vn_t4296, vn_t4298});
});
vn_result = rt_retain(v_1367);
goto vn_loop_done;

}

}

}

}
if (!vn_t4292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_351_tyTailRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4299 = rt_retain(args[0]);
int vn_t4300 = 0;
if (!vn_t4300) {
VN_OWN Val v_1369 = rt_retain(vn_t4299);
vn_t4300 = 1;
{
{ VN_OWN Val v_1370 = ({
VN_OWN Val vn_t4301 = rt_retain(g_ctor_0);
rt_array_new(vn_t4301);
});
{ VN_OWN Val v_1371 = ({
VN_OWN Val vn_t4302 = rt_retain(v_1369);
VN_OWN Val vn_t4303 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4304 = ({
VN_OWN Val vn_t4305 = rt_retain(v_1369);
rt_array_length(vn_t4305);
});
VN_OWN Val vn_t4306 = rt_retain(v_1370);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t4302, vn_t4303, vn_t4304, vn_t4306});
});
vn_result = rt_retain(v_1370);
goto vn_loop_done;

}

}

}

}
if (!vn_t4300) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_352_tyConcatArrays(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4307 = rt_retain(args[0]);
VN_OWN Val vn_t4308 = rt_retain(args[1]);
int vn_t4309 = 0;
if (!vn_t4309) {
VN_OWN Val v_1372 = rt_retain(vn_t4307);
VN_OWN Val v_1373 = rt_retain(vn_t4308);
vn_t4309 = 1;
{
{ VN_OWN Val v_1374 = ({
VN_OWN Val vn_t4310 = rt_retain(g_ctor_0);
rt_array_new(vn_t4310);
});
{ VN_OWN Val v_1375 = ({
VN_OWN Val vn_t4311 = rt_retain(v_1372);
VN_OWN Val vn_t4312 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4313 = ({
VN_OWN Val vn_t4314 = rt_retain(v_1372);
rt_array_length(vn_t4314);
});
VN_OWN Val vn_t4315 = rt_retain(v_1374);
rt_call_top(fn_353_tyPushAll, 4, (Val[]){vn_t4311, vn_t4312, vn_t4313, vn_t4315});
});
{ VN_OWN Val v_1376 = ({
VN_OWN Val vn_t4316 = rt_retain(v_1373);
VN_OWN Val vn_t4317 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4318 = ({
VN_OWN Val vn_t4319 = rt_retain(v_1373);
rt_array_length(vn_t4319);
});
VN_OWN Val vn_t4320 = rt_retain(v_1374);
rt_call_top(fn_353_tyPushAll, 4, (Val[]){vn_t4316, vn_t4317, vn_t4318, vn_t4320});
});
vn_result = rt_retain(v_1374);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4309) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_353_tyPushAll(Val *env, Val *args) {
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
VN_OWN Val vn_t4321 = rt_retain(args[0]);
VN_OWN Val vn_t4322 = rt_retain(args[1]);
VN_OWN Val vn_t4323 = rt_retain(args[2]);
VN_OWN Val vn_t4324 = rt_retain(args[3]);
int vn_t4325 = 0;
if (!vn_t4325) {
VN_OWN Val v_1377 = rt_retain(vn_t4321);
VN_OWN Val v_1378 = rt_retain(vn_t4322);
VN_OWN Val v_1379 = rt_retain(vn_t4323);
VN_OWN Val v_1380 = rt_retain(vn_t4324);
vn_t4325 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4326 = rt_retain(v_1378);
VN_OWN Val vn_t4327 = rt_retain(v_1379);
rt_retain(vn_bool(rt_ge(vn_t4326, vn_t4327)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1381 = ({
VN_OWN Val vn_t4328 = rt_retain(v_1380);
VN_OWN Val vn_t4329 = ({
VN_OWN Val vn_t4330 = rt_retain(v_1377);
VN_OWN Val vn_t4331 = rt_retain(v_1378);
rt_array_get(vn_t4330, vn_t4331);
});
(rt_array_push(vn_t4328, vn_t4329), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1377);
Val vn_ta_1 = ({
VN_OWN Val vn_t4332 = rt_retain(v_1378);
VN_OWN Val vn_t4333 = rt_int((int64_t)1LL);
rt_add(vn_t4332, vn_t4333);
});
Val vn_ta_2 = rt_retain(v_1379);
Val vn_ta_3 = rt_retain(v_1380);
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
if (!vn_t4325) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_354_tyWildcardRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4334 = rt_retain(args[0]);
int vn_t4335 = 0;
if (!vn_t4335) {
VN_OWN Val v_1382 = rt_retain(vn_t4334);
vn_t4335 = 1;
{
{ VN_OWN Val v_1383 = ({
VN_OWN Val vn_t4336 = rt_retain(g_ctor_0);
rt_array_new(vn_t4336);
});
{ VN_OWN Val v_1384 = ({
VN_OWN Val vn_t4337 = rt_retain(v_1383);
VN_OWN Val vn_t4338 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4339 = rt_retain(v_1382);
rt_call_top(fn_355_fillTyWildPatArray, 3, (Val[]){vn_t4337, vn_t4338, vn_t4339});
});
vn_result = rt_retain(v_1383);
goto vn_loop_done;

}

}

}

}
if (!vn_t4335) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_355_fillTyWildPatArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4340 = rt_retain(args[0]);
VN_OWN Val vn_t4341 = rt_retain(args[1]);
VN_OWN Val vn_t4342 = rt_retain(args[2]);
int vn_t4343 = 0;
if (!vn_t4343) {
VN_OWN Val v_1385 = rt_retain(vn_t4340);
VN_OWN Val v_1386 = rt_retain(vn_t4341);
VN_OWN Val v_1387 = rt_retain(vn_t4342);
vn_t4343 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4344 = rt_retain(v_1386);
VN_OWN Val vn_t4345 = rt_retain(v_1387);
rt_retain(vn_bool(rt_ge(vn_t4344, vn_t4345)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1388 = ({
VN_OWN Val vn_t4346 = rt_retain(v_1385);
VN_OWN Val vn_t4347 = ({
VN_OWN Val vn_t4348 = rt_retain(g_ctor_0);
rt_call_top(fn_347_tyWildPat, 1, (Val[]){vn_t4348});
});
(rt_array_push(vn_t4346, vn_t4347), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1385);
Val vn_ta_1 = ({
VN_OWN Val vn_t4349 = rt_retain(v_1386);
VN_OWN Val vn_t4350 = rt_int((int64_t)1LL);
rt_add(vn_t4349, vn_t4350);
});
Val vn_ta_2 = rt_retain(v_1387);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t4343) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_356_tyMatrixExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4351 = rt_retain(args[0]);
VN_OWN Val vn_t4352 = rt_retain(args[1]);
int vn_t4353 = 0;
if (!vn_t4353) {
VN_OWN Val v_1389 = rt_retain(vn_t4351);
VN_OWN Val v_1390 = rt_retain(vn_t4352);
vn_t4353 = 1;
{
{ VN_OWN Val v_1391 = ({
VN_OWN Val vn_t4354 = rt_retain(v_1390);
rt_array_length(vn_t4354);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4355 = rt_retain(v_1391);
VN_OWN Val vn_t4356 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4355, vn_t4356)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4357 = ({
VN_OWN Val vn_t4359 = rt_retain(v_1389);
rt_array_length(vn_t4359);
});
VN_OWN Val vn_t4358 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t4357, vn_t4358)));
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
VN_OWN Val vn_t4360 = ({
VN_OWN Val vn_t4362 = rt_retain(v_1389);
rt_array_length(vn_t4362);
});
VN_OWN Val vn_t4361 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4360, vn_t4361)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4363 = ({
VN_OWN Val vn_t4365 = rt_retain(v_1389);
rt_call_top(fn_357_tyColumnAllWild, 1, (Val[]){vn_t4365});
});
VN_OWN Val vn_t4364 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4363, vn_t4364)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4366 = rt_retain(v_1389);
VN_OWN Val vn_t4367 = rt_retain(v_1390);
vn_result = rt_tail_make(fn_359_tyExhaustDefault, 2, (Val[]){vn_t4366, vn_t4367});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1392 = ({
VN_OWN Val vn_t4368 = ({
VN_OWN Val vn_t4369 = rt_retain(v_1390);
VN_OWN Val vn_t4370 = rt_int((int64_t)0LL);
rt_array_get(vn_t4369, vn_t4370);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4368});
});
{ VN_OWN Val v_1393 = ({
VN_OWN Val vn_t4371 = rt_retain(v_1392);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t4371});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4372 = rt_retain(v_1393);
VN_OWN Val vn_t4373 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t4372, vn_t4373)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4374 = rt_retain(v_1389);
VN_OWN Val vn_t4375 = rt_retain(v_1390);
VN_OWN Val vn_t4376 = ({
VN_OWN Val vn_t4377 = rt_retain(v_1392);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4377});
});
vn_result = rt_tail_make(fn_361_tyExhaustRecord, 3, (Val[]){vn_t4374, vn_t4375, vn_t4376});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4378 = rt_retain(v_1393);
VN_OWN Val vn_t4379 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t4378, vn_t4379)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4380 = rt_retain(v_1389);
VN_OWN Val vn_t4381 = rt_retain(v_1390);
VN_OWN Val vn_t4382 = ({
VN_OWN Val vn_t4383 = rt_retain(v_1392);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4383});
});
vn_result = rt_tail_make(fn_366_tyExhaustTuple, 3, (Val[]){vn_t4380, vn_t4381, vn_t4382});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4384 = rt_retain(v_1393);
VN_OWN Val vn_t4385 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t4384, vn_t4385)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1394 = ({
VN_OWN Val vn_t4386 = ({
VN_OWN Val vn_t4387 = rt_retain(v_1392);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4387});
});
VN_OWN Val vn_t4388 = rt_int((int64_t)1LL);
rt_array_get(vn_t4386, vn_t4388);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4389 = get_15_gTyCtors();
VN_OWN Val vn_t4390 = rt_retain(v_1394);
rt_retain(vn_bool(rt_map_has(vn_t4389, vn_t4390)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4391 = rt_retain(v_1389);
VN_OWN Val vn_t4392 = rt_retain(v_1390);
VN_OWN Val vn_t4393 = rt_retain(v_1392);
VN_OWN Val vn_t4394 = ({
VN_OWN Val vn_t4395 = get_15_gTyCtors();
VN_OWN Val vn_t4396 = rt_retain(v_1394);
VN_OWN Val vn_t4397 = rt_int((int64_t)0LL);
rt_map_get(vn_t4395, vn_t4396, vn_t4397);
});
VN_OWN Val vn_t4398 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4399 = ({
VN_OWN Val vn_t4400 = ({
VN_OWN Val vn_t4401 = get_15_gTyCtors();
VN_OWN Val vn_t4402 = rt_retain(v_1394);
VN_OWN Val vn_t4403 = rt_int((int64_t)0LL);
rt_map_get(vn_t4401, vn_t4402, vn_t4403);
});
rt_array_length(vn_t4400);
});
vn_result = rt_tail_make(fn_372_tyExhaustCtors, 6, (Val[]){vn_t4391, vn_t4392, vn_t4393, vn_t4394, vn_t4398, vn_t4399});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4404 = rt_retain(v_1389);
VN_OWN Val vn_t4405 = rt_retain(v_1390);
vn_result = rt_tail_make(fn_359_tyExhaustDefault, 2, (Val[]){vn_t4404, vn_t4405});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t4406 = rt_retain(v_1389);
VN_OWN Val vn_t4407 = rt_retain(v_1390);
vn_result = rt_tail_make(fn_359_tyExhaustDefault, 2, (Val[]){vn_t4406, vn_t4407});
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
if (!vn_t4353) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_357_tyColumnAllWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4408 = rt_retain(args[0]);
int vn_t4409 = 0;
if (!vn_t4409) {
VN_OWN Val v_1395 = rt_retain(vn_t4408);
vn_t4409 = 1;
{
{
VN_OWN Val vn_t4410 = rt_retain(v_1395);
VN_OWN Val vn_t4411 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4412 = ({
VN_OWN Val vn_t4413 = rt_retain(v_1395);
rt_array_length(vn_t4413);
});
vn_result = rt_tail_make(fn_358_tyColumnAllWildGo, 3, (Val[]){vn_t4410, vn_t4411, vn_t4412});
}
goto vn_loop_done;

}

}
if (!vn_t4409) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_358_tyColumnAllWildGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4414 = rt_retain(args[0]);
VN_OWN Val vn_t4415 = rt_retain(args[1]);
VN_OWN Val vn_t4416 = rt_retain(args[2]);
int vn_t4417 = 0;
if (!vn_t4417) {
VN_OWN Val v_1396 = rt_retain(vn_t4414);
VN_OWN Val v_1397 = rt_retain(vn_t4415);
VN_OWN Val v_1398 = rt_retain(vn_t4416);
vn_t4417 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4418 = rt_retain(v_1397);
VN_OWN Val vn_t4419 = rt_retain(v_1398);
rt_retain(vn_bool(rt_ge(vn_t4418, vn_t4419)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1399 = ({
VN_OWN Val vn_t4420 = rt_retain(v_1396);
VN_OWN Val vn_t4421 = rt_retain(v_1397);
rt_array_get(vn_t4420, vn_t4421);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4422 = ({
VN_OWN Val vn_t4423 = rt_retain(v_1399);
VN_OWN Val vn_t4424 = rt_int((int64_t)0LL);
rt_array_get(vn_t4423, vn_t4424);
});
rt_call_top(fn_349_tyPatIsWild, 1, (Val[]){vn_t4422});
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1396);
Val vn_ta_1 = ({
VN_OWN Val vn_t4425 = rt_retain(v_1397);
VN_OWN Val vn_t4426 = rt_int((int64_t)1LL);
rt_add(vn_t4425, vn_t4426);
});
Val vn_ta_2 = rt_retain(v_1398);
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
if (!vn_t4417) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_359_tyExhaustDefault(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4427 = rt_retain(args[0]);
VN_OWN Val vn_t4428 = rt_retain(args[1]);
int vn_t4429 = 0;
if (!vn_t4429) {
VN_OWN Val v_1400 = rt_retain(vn_t4427);
VN_OWN Val v_1401 = rt_retain(vn_t4428);
vn_t4429 = 1;
{
{ VN_OWN Val v_1402 = ({
VN_OWN Val vn_t4430 = rt_retain(v_1401);
rt_call_top(fn_350_tyTailTypes, 1, (Val[]){vn_t4430});
});
{ VN_OWN Val v_1403 = ({
VN_OWN Val vn_t4431 = rt_retain(g_ctor_0);
rt_array_new(vn_t4431);
});
{ VN_OWN Val v_1404 = ({
VN_OWN Val vn_t4432 = rt_retain(v_1400);
VN_OWN Val vn_t4433 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4434 = ({
VN_OWN Val vn_t4435 = rt_retain(v_1400);
rt_array_length(vn_t4435);
});
VN_OWN Val vn_t4436 = rt_retain(v_1403);
rt_call_top(fn_360_tyCollectDefaultRows, 4, (Val[]){vn_t4432, vn_t4433, vn_t4434, vn_t4436});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4437 = ({
VN_OWN Val vn_t4439 = rt_retain(v_1403);
rt_array_length(vn_t4439);
});
VN_OWN Val vn_t4438 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4437, vn_t4438)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4440 = rt_retain(v_1403);
VN_OWN Val vn_t4441 = rt_retain(v_1402);
vn_result = rt_tail_make(fn_356_tyMatrixExhaustive, 2, (Val[]){vn_t4440, vn_t4441});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t4429) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_360_tyCollectDefaultRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4442 = rt_retain(args[0]);
VN_OWN Val vn_t4443 = rt_retain(args[1]);
VN_OWN Val vn_t4444 = rt_retain(args[2]);
VN_OWN Val vn_t4445 = rt_retain(args[3]);
int vn_t4446 = 0;
if (!vn_t4446) {
VN_OWN Val v_1405 = rt_retain(vn_t4442);
VN_OWN Val v_1406 = rt_retain(vn_t4443);
VN_OWN Val v_1407 = rt_retain(vn_t4444);
VN_OWN Val v_1408 = rt_retain(vn_t4445);
vn_t4446 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4447 = rt_retain(v_1406);
VN_OWN Val vn_t4448 = rt_retain(v_1407);
rt_retain(vn_bool(rt_ge(vn_t4447, vn_t4448)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1409 = ({
VN_OWN Val vn_t4449 = rt_retain(v_1405);
VN_OWN Val vn_t4450 = rt_retain(v_1406);
rt_array_get(vn_t4449, vn_t4450);
});
{ VN_OWN Val v_1410 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4451 = ({
VN_OWN Val vn_t4452 = rt_retain(v_1409);
VN_OWN Val vn_t4453 = rt_int((int64_t)0LL);
rt_array_get(vn_t4452, vn_t4453);
});
rt_call_top(fn_349_tyPatIsWild, 1, (Val[]){vn_t4451});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4454 = rt_retain(v_1408);
VN_OWN Val vn_t4455 = ({
VN_OWN Val vn_t4456 = rt_retain(v_1409);
rt_call_top(fn_351_tyTailRow, 1, (Val[]){vn_t4456});
});
(rt_array_push(vn_t4454, vn_t4455), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1405);
Val vn_ta_1 = ({
VN_OWN Val vn_t4457 = rt_retain(v_1406);
VN_OWN Val vn_t4458 = rt_int((int64_t)1LL);
rt_add(vn_t4457, vn_t4458);
});
Val vn_ta_2 = rt_retain(v_1407);
Val vn_ta_3 = rt_retain(v_1408);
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
if (!vn_t4446) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_361_tyExhaustRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4459 = rt_retain(args[0]);
VN_OWN Val vn_t4460 = rt_retain(args[1]);
VN_OWN Val vn_t4461 = rt_retain(args[2]);
int vn_t4462 = 0;
if (!vn_t4462) {
VN_OWN Val v_1411 = rt_retain(vn_t4459);
VN_OWN Val v_1412 = rt_retain(vn_t4460);
VN_OWN Val v_1413 = rt_retain(vn_t4461);
vn_t4462 = 1;
{
{ VN_OWN Val v_1414 = ({
VN_OWN Val vn_t4463 = rt_retain(v_1413);
VN_OWN Val vn_t4464 = rt_int((int64_t)1LL);
rt_array_get(vn_t4463, vn_t4464);
});
{ VN_OWN Val v_1415 = ({
VN_OWN Val vn_t4465 = rt_retain(v_1414);
rt_map_keys(vn_t4465);
});
{ VN_OWN Val v_1416 = ({
VN_OWN Val vn_t4466 = rt_retain(v_1415);
rt_array_length(vn_t4466);
});
{ VN_OWN Val v_1417 = ({
VN_OWN Val vn_t4467 = rt_retain(g_ctor_0);
rt_array_new(vn_t4467);
});
{ VN_OWN Val v_1418 = ({
VN_OWN Val vn_t4468 = rt_retain(v_1415);
VN_OWN Val vn_t4469 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4470 = rt_retain(v_1416);
VN_OWN Val vn_t4471 = rt_retain(v_1414);
VN_OWN Val vn_t4472 = rt_retain(v_1417);
rt_call_top(fn_362_tyRecordFieldTypes, 5, (Val[]){vn_t4468, vn_t4469, vn_t4470, vn_t4471, vn_t4472});
});
{ VN_OWN Val v_1419 = ({
VN_OWN Val vn_t4473 = rt_retain(v_1417);
VN_OWN Val vn_t4474 = ({
VN_OWN Val vn_t4475 = rt_retain(v_1412);
rt_call_top(fn_350_tyTailTypes, 1, (Val[]){vn_t4475});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4473, vn_t4474});
});
{ VN_OWN Val v_1420 = ({
VN_OWN Val vn_t4476 = rt_retain(g_ctor_0);
rt_array_new(vn_t4476);
});
{ VN_OWN Val v_1421 = ({
VN_OWN Val vn_t4477 = rt_retain(v_1411);
VN_OWN Val vn_t4478 = rt_retain(v_1415);
VN_OWN Val vn_t4479 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4480 = ({
VN_OWN Val vn_t4481 = rt_retain(v_1411);
rt_array_length(vn_t4481);
});
VN_OWN Val vn_t4482 = rt_retain(v_1420);
rt_call_top(fn_363_tySpecializeRecords, 5, (Val[]){vn_t4477, vn_t4478, vn_t4479, vn_t4480, vn_t4482});
});
{
VN_OWN Val vn_t4483 = rt_retain(v_1420);
VN_OWN Val vn_t4484 = rt_retain(v_1419);
vn_result = rt_tail_make(fn_356_tyMatrixExhaustive, 2, (Val[]){vn_t4483, vn_t4484});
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
if (!vn_t4462) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_362_tyRecordFieldTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t4485 = rt_retain(args[0]);
VN_OWN Val vn_t4486 = rt_retain(args[1]);
VN_OWN Val vn_t4487 = rt_retain(args[2]);
VN_OWN Val vn_t4488 = rt_retain(args[3]);
VN_OWN Val vn_t4489 = rt_retain(args[4]);
int vn_t4490 = 0;
if (!vn_t4490) {
VN_OWN Val v_1422 = rt_retain(vn_t4485);
VN_OWN Val v_1423 = rt_retain(vn_t4486);
VN_OWN Val v_1424 = rt_retain(vn_t4487);
VN_OWN Val v_1425 = rt_retain(vn_t4488);
VN_OWN Val v_1426 = rt_retain(vn_t4489);
vn_t4490 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4491 = rt_retain(v_1423);
VN_OWN Val vn_t4492 = rt_retain(v_1424);
rt_retain(vn_bool(rt_ge(vn_t4491, vn_t4492)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1427 = ({
VN_OWN Val vn_t4493 = rt_retain(v_1422);
VN_OWN Val vn_t4494 = rt_retain(v_1423);
rt_array_get(vn_t4493, vn_t4494);
});
{ VN_OWN Val v_1428 = ({
VN_OWN Val vn_t4495 = rt_retain(v_1426);
VN_OWN Val vn_t4496 = ({
VN_OWN Val vn_t4497 = rt_retain(v_1425);
VN_OWN Val vn_t4498 = rt_retain(v_1427);
VN_OWN Val vn_t4499 = rt_int((int64_t)0LL);
rt_map_get(vn_t4497, vn_t4498, vn_t4499);
});
(rt_array_push(vn_t4495, vn_t4496), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1422);
Val vn_ta_1 = ({
VN_OWN Val vn_t4500 = rt_retain(v_1423);
VN_OWN Val vn_t4501 = rt_int((int64_t)1LL);
rt_add(vn_t4500, vn_t4501);
});
Val vn_ta_2 = rt_retain(v_1424);
Val vn_ta_3 = rt_retain(v_1425);
Val vn_ta_4 = rt_retain(v_1426);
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
if (!vn_t4490) rt_match_fail();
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
Val fn_363_tySpecializeRecords(Val *env, Val *args) {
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
VN_OWN Val vn_t4502 = rt_retain(args[0]);
VN_OWN Val vn_t4503 = rt_retain(args[1]);
VN_OWN Val vn_t4504 = rt_retain(args[2]);
VN_OWN Val vn_t4505 = rt_retain(args[3]);
VN_OWN Val vn_t4506 = rt_retain(args[4]);
int vn_t4507 = 0;
if (!vn_t4507) {
VN_OWN Val v_1429 = rt_retain(vn_t4502);
VN_OWN Val v_1430 = rt_retain(vn_t4503);
VN_OWN Val v_1431 = rt_retain(vn_t4504);
VN_OWN Val v_1432 = rt_retain(vn_t4505);
VN_OWN Val v_1433 = rt_retain(vn_t4506);
vn_t4507 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4508 = rt_retain(v_1431);
VN_OWN Val vn_t4509 = rt_retain(v_1432);
rt_retain(vn_bool(rt_ge(vn_t4508, vn_t4509)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1434 = ({
VN_OWN Val vn_t4510 = rt_retain(v_1429);
VN_OWN Val vn_t4511 = rt_retain(v_1431);
rt_array_get(vn_t4510, vn_t4511);
});
{ VN_OWN Val v_1435 = ({
VN_OWN Val vn_t4512 = ({
VN_OWN Val vn_t4513 = rt_retain(v_1434);
VN_OWN Val vn_t4514 = rt_int((int64_t)0LL);
rt_array_get(vn_t4513, vn_t4514);
});
rt_call_top(fn_348_tyUnwrapAs, 1, (Val[]){vn_t4512});
});
{ VN_OWN Val v_1436 = ({
VN_OWN Val vn_t4515 = rt_retain(v_1430);
rt_array_length(vn_t4515);
});
{ VN_OWN Val v_1437 = ({
VN_OWN Val vn_t4516 = rt_retain(g_ctor_0);
rt_array_new(vn_t4516);
});
{ VN_OWN Val v_1438 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4517 = rt_retain(v_1435);
rt_call_top(fn_349_tyPatIsWild, 1, (Val[]){vn_t4517});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4518 = rt_retain(v_1437);
VN_OWN Val vn_t4519 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4520 = rt_retain(v_1436);
rt_call_top(fn_355_fillTyWildPatArray, 3, (Val[]){vn_t4518, vn_t4519, vn_t4520});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4521 = ({
VN_OWN Val vn_t4523 = rt_retain(v_1435);
rt_retain(rt_rec_get(vn_t4523, 7));
});
VN_OWN Val vn_t4522 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t4521, vn_t4522)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4524 = rt_retain(v_1430);
VN_OWN Val vn_t4525 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4526 = rt_retain(v_1436);
VN_OWN Val vn_t4527 = ({
VN_OWN Val vn_t4528 = rt_retain(v_1435);
rt_retain(rt_rec_get(vn_t4528, 53));
});
VN_OWN Val vn_t4529 = rt_retain(v_1437);
rt_call_top(fn_364_tyRecordSubPats, 5, (Val[]){vn_t4524, vn_t4525, vn_t4526, vn_t4527, vn_t4529});
})) : (({
VN_OWN Val vn_t4530 = rt_str_new("internal: record pattern expected during exhaustiveness", 55);
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t4530});
}));
}));
});
{ VN_OWN Val v_1439 = ({
VN_OWN Val vn_t4531 = rt_retain(v_1437);
VN_OWN Val vn_t4532 = ({
VN_OWN Val vn_t4533 = rt_retain(v_1434);
rt_call_top(fn_351_tyTailRow, 1, (Val[]){vn_t4533});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4531, vn_t4532});
});
{ VN_OWN Val v_1440 = ({
VN_OWN Val vn_t4534 = rt_retain(v_1433);
VN_OWN Val vn_t4535 = rt_retain(v_1439);
(rt_array_push(vn_t4534, vn_t4535), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1429);
Val vn_ta_1 = rt_retain(v_1430);
Val vn_ta_2 = ({
VN_OWN Val vn_t4536 = rt_retain(v_1431);
VN_OWN Val vn_t4537 = rt_int((int64_t)1LL);
rt_add(vn_t4536, vn_t4537);
});
Val vn_ta_3 = rt_retain(v_1432);
Val vn_ta_4 = rt_retain(v_1433);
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
if (!vn_t4507) rt_match_fail();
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
Val fn_364_tyRecordSubPats(Val *env, Val *args) {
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
VN_OWN Val vn_t4538 = rt_retain(args[0]);
VN_OWN Val vn_t4539 = rt_retain(args[1]);
VN_OWN Val vn_t4540 = rt_retain(args[2]);
VN_OWN Val vn_t4541 = rt_retain(args[3]);
VN_OWN Val vn_t4542 = rt_retain(args[4]);
int vn_t4543 = 0;
if (!vn_t4543) {
VN_OWN Val v_1441 = rt_retain(vn_t4538);
VN_OWN Val v_1442 = rt_retain(vn_t4539);
VN_OWN Val v_1443 = rt_retain(vn_t4540);
VN_OWN Val v_1444 = rt_retain(vn_t4541);
VN_OWN Val v_1445 = rt_retain(vn_t4542);
vn_t4543 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4544 = rt_retain(v_1442);
VN_OWN Val vn_t4545 = rt_retain(v_1443);
rt_retain(vn_bool(rt_ge(vn_t4544, vn_t4545)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1446 = ({
VN_OWN Val vn_t4546 = rt_retain(v_1441);
VN_OWN Val vn_t4547 = rt_retain(v_1442);
rt_array_get(vn_t4546, vn_t4547);
});
{ VN_OWN Val v_1447 = ({
VN_OWN Val vn_t4548 = rt_retain(v_1445);
VN_OWN Val vn_t4549 = ({
VN_OWN Val vn_t4550 = rt_retain(v_1444);
VN_OWN Val vn_t4551 = rt_retain(v_1446);
VN_OWN Val vn_t4552 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4553 = ({
VN_OWN Val vn_t4554 = rt_retain(v_1444);
rt_array_length(vn_t4554);
});
rt_call_top(fn_365_tyRecordFieldPat, 4, (Val[]){vn_t4550, vn_t4551, vn_t4552, vn_t4553});
});
(rt_array_push(vn_t4548, vn_t4549), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1441);
Val vn_ta_1 = ({
VN_OWN Val vn_t4555 = rt_retain(v_1442);
VN_OWN Val vn_t4556 = rt_int((int64_t)1LL);
rt_add(vn_t4555, vn_t4556);
});
Val vn_ta_2 = rt_retain(v_1443);
Val vn_ta_3 = rt_retain(v_1444);
Val vn_ta_4 = rt_retain(v_1445);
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
if (!vn_t4543) rt_match_fail();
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
Val fn_365_tyRecordFieldPat(Val *env, Val *args) {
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
VN_OWN Val vn_t4557 = rt_retain(args[0]);
VN_OWN Val vn_t4558 = rt_retain(args[1]);
VN_OWN Val vn_t4559 = rt_retain(args[2]);
VN_OWN Val vn_t4560 = rt_retain(args[3]);
int vn_t4561 = 0;
if (!vn_t4561) {
VN_OWN Val v_1448 = rt_retain(vn_t4557);
VN_OWN Val v_1449 = rt_retain(vn_t4558);
VN_OWN Val v_1450 = rt_retain(vn_t4559);
VN_OWN Val v_1451 = rt_retain(vn_t4560);
vn_t4561 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4562 = rt_retain(v_1450);
VN_OWN Val vn_t4563 = rt_retain(v_1451);
rt_retain(vn_bool(rt_ge(vn_t4562, vn_t4563)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4564 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_347_tyWildPat, 1, (Val[]){vn_t4564});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1452 = ({
VN_OWN Val vn_t4565 = rt_retain(v_1448);
VN_OWN Val vn_t4566 = rt_retain(v_1450);
rt_array_get(vn_t4565, vn_t4566);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4567 = ({
VN_OWN Val vn_t4569 = rt_retain(v_1452);
rt_retain(rt_rec_get(vn_t4569, 54));
});
VN_OWN Val vn_t4568 = rt_retain(v_1449);
rt_retain(vn_bool(rt_eq(vn_t4567, vn_t4568)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4570 = rt_retain(v_1452);
rt_retain(rt_rec_get(vn_t4570, 52));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1448);
Val vn_ta_1 = rt_retain(v_1449);
Val vn_ta_2 = ({
VN_OWN Val vn_t4571 = rt_retain(v_1450);
VN_OWN Val vn_t4572 = rt_int((int64_t)1LL);
rt_add(vn_t4571, vn_t4572);
});
Val vn_ta_3 = rt_retain(v_1451);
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
if (!vn_t4561) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_366_tyExhaustTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4573 = rt_retain(args[0]);
VN_OWN Val vn_t4574 = rt_retain(args[1]);
VN_OWN Val vn_t4575 = rt_retain(args[2]);
int vn_t4576 = 0;
if (!vn_t4576) {
VN_OWN Val v_1453 = rt_retain(vn_t4573);
VN_OWN Val v_1454 = rt_retain(vn_t4574);
VN_OWN Val v_1455 = rt_retain(vn_t4575);
vn_t4576 = 1;
{
{ VN_OWN Val v_1456 = ({
VN_OWN Val vn_t4577 = rt_retain(v_1455);
VN_OWN Val vn_t4578 = rt_int((int64_t)1LL);
rt_array_get(vn_t4577, vn_t4578);
});
{ VN_OWN Val v_1457 = ({
VN_OWN Val vn_t4579 = rt_retain(v_1456);
rt_array_length(vn_t4579);
});
{ VN_OWN Val v_1458 = ({
VN_OWN Val vn_t4580 = rt_retain(v_1456);
VN_OWN Val vn_t4581 = ({
VN_OWN Val vn_t4582 = rt_retain(v_1454);
rt_call_top(fn_350_tyTailTypes, 1, (Val[]){vn_t4582});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4580, vn_t4581});
});
{ VN_OWN Val v_1459 = ({
VN_OWN Val vn_t4583 = rt_retain(g_ctor_0);
rt_array_new(vn_t4583);
});
{ VN_OWN Val v_1460 = ({
VN_OWN Val vn_t4584 = rt_retain(v_1453);
VN_OWN Val vn_t4585 = rt_retain(v_1457);
VN_OWN Val vn_t4586 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4587 = ({
VN_OWN Val vn_t4588 = rt_retain(v_1453);
rt_array_length(vn_t4588);
});
VN_OWN Val vn_t4589 = rt_retain(v_1459);
rt_call_top(fn_367_tySpecializeTuples, 5, (Val[]){vn_t4584, vn_t4585, vn_t4586, vn_t4587, vn_t4589});
});
{
VN_OWN Val vn_t4590 = rt_retain(v_1459);
VN_OWN Val vn_t4591 = rt_retain(v_1458);
vn_result = rt_tail_make(fn_356_tyMatrixExhaustive, 2, (Val[]){vn_t4590, vn_t4591});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t4576) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_367_tySpecializeTuples(Val *env, Val *args) {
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
VN_OWN Val vn_t4592 = rt_retain(args[0]);
VN_OWN Val vn_t4593 = rt_retain(args[1]);
VN_OWN Val vn_t4594 = rt_retain(args[2]);
VN_OWN Val vn_t4595 = rt_retain(args[3]);
VN_OWN Val vn_t4596 = rt_retain(args[4]);
int vn_t4597 = 0;
if (!vn_t4597) {
VN_OWN Val v_1461 = rt_retain(vn_t4592);
VN_OWN Val v_1462 = rt_retain(vn_t4593);
VN_OWN Val v_1463 = rt_retain(vn_t4594);
VN_OWN Val v_1464 = rt_retain(vn_t4595);
VN_OWN Val v_1465 = rt_retain(vn_t4596);
vn_t4597 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4598 = rt_retain(v_1463);
VN_OWN Val vn_t4599 = rt_retain(v_1464);
rt_retain(vn_bool(rt_ge(vn_t4598, vn_t4599)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1466 = ({
VN_OWN Val vn_t4600 = rt_retain(v_1461);
VN_OWN Val vn_t4601 = rt_retain(v_1463);
rt_array_get(vn_t4600, vn_t4601);
});
{ VN_OWN Val v_1467 = ({
VN_OWN Val vn_t4602 = ({
VN_OWN Val vn_t4603 = rt_retain(v_1466);
VN_OWN Val vn_t4604 = rt_int((int64_t)0LL);
rt_array_get(vn_t4603, vn_t4604);
});
rt_call_top(fn_348_tyUnwrapAs, 1, (Val[]){vn_t4602});
});
{ VN_OWN Val v_1468 = ({
VN_OWN Val vn_t4605 = rt_retain(g_ctor_0);
rt_array_new(vn_t4605);
});
{ VN_OWN Val v_1469 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4606 = rt_retain(v_1467);
rt_call_top(fn_349_tyPatIsWild, 1, (Val[]){vn_t4606});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4607 = rt_retain(v_1468);
VN_OWN Val vn_t4608 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4609 = rt_retain(v_1462);
rt_call_top(fn_355_fillTyWildPatArray, 3, (Val[]){vn_t4607, vn_t4608, vn_t4609});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4610 = ({
VN_OWN Val vn_t4612 = rt_retain(v_1467);
rt_retain(rt_rec_get(vn_t4612, 7));
});
VN_OWN Val vn_t4611 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t4610, vn_t4611)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4613 = ({
VN_OWN Val vn_t4615 = ({
VN_OWN Val vn_t4616 = rt_retain(v_1467);
rt_retain(rt_rec_get(vn_t4616, 55));
});
rt_array_length(vn_t4615);
});
VN_OWN Val vn_t4614 = rt_retain(v_1462);
rt_retain(vn_bool(rt_ne(vn_t4613, vn_t4614)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4617 = rt_str_new("internal: tuple pattern arity mismatch during exhaustiveness", 60);
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t4617});
})) : (({
VN_OWN Val vn_t4618 = ({
VN_OWN Val vn_t4619 = rt_retain(v_1467);
rt_retain(rt_rec_get(vn_t4619, 55));
});
VN_OWN Val vn_t4620 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4621 = rt_retain(v_1462);
VN_OWN Val vn_t4622 = rt_retain(v_1468);
rt_call_top(fn_353_tyPushAll, 4, (Val[]){vn_t4618, vn_t4620, vn_t4621, vn_t4622});
}));
})) : (({
VN_OWN Val vn_t4623 = rt_str_new("internal: tuple pattern expected during exhaustiveness", 54);
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t4623});
}));
}));
});
{ VN_OWN Val v_1470 = ({
VN_OWN Val vn_t4624 = rt_retain(v_1468);
VN_OWN Val vn_t4625 = ({
VN_OWN Val vn_t4626 = rt_retain(v_1466);
rt_call_top(fn_351_tyTailRow, 1, (Val[]){vn_t4626});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4624, vn_t4625});
});
{ VN_OWN Val v_1471 = ({
VN_OWN Val vn_t4627 = rt_retain(v_1465);
VN_OWN Val vn_t4628 = rt_retain(v_1470);
(rt_array_push(vn_t4627, vn_t4628), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1461);
Val vn_ta_1 = rt_retain(v_1462);
Val vn_ta_2 = ({
VN_OWN Val vn_t4629 = rt_retain(v_1463);
VN_OWN Val vn_t4630 = rt_int((int64_t)1LL);
rt_add(vn_t4629, vn_t4630);
});
Val vn_ta_3 = rt_retain(v_1464);
Val vn_ta_4 = rt_retain(v_1465);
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
if (!vn_t4597) rt_match_fail();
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
Val fn_368_tyCompatible(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4631 = rt_retain(args[0]);
VN_OWN Val vn_t4632 = rt_retain(args[1]);
int vn_t4633 = 0;
if (!vn_t4633) {
VN_OWN Val v_1472 = rt_retain(vn_t4631);
VN_OWN Val v_1473 = rt_retain(vn_t4632);
vn_t4633 = 1;
{
{ VN_OWN Val v_1474 = ({
VN_OWN Val vn_t4634 = rt_retain(v_1472);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t4634});
});
{ VN_OWN Val v_1475 = ({
VN_OWN Val vn_t4635 = rt_retain(v_1473);
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t4635});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4636 = rt_retain(v_1474);
VN_OWN Val vn_t4637 = rt_retain(v_1475);
rt_retain(vn_bool(rt_eq(vn_t4636, vn_t4637)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1476 = ({
VN_OWN Val vn_t4638 = rt_retain(v_1474);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t4638});
});
{ VN_OWN Val v_1477 = ({
VN_OWN Val vn_t4639 = rt_retain(v_1475);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t4639});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4640 = rt_retain(v_1476);
VN_OWN Val vn_t4641 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t4640, vn_t4641)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4642 = rt_retain(v_1477);
VN_OWN Val vn_t4643 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t4642, vn_t4643)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4644 = rt_retain(v_1476);
VN_OWN Val vn_t4645 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t4644, vn_t4645)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4646 = rt_retain(v_1477);
VN_OWN Val vn_t4647 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t4646, vn_t4647)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4648 = ({
VN_OWN Val vn_t4650 = rt_retain(v_1474);
VN_OWN Val vn_t4651 = rt_retain(v_1475);
rt_call_top(fn_279_isIntNatTyCon, 2, (Val[]){vn_t4650, vn_t4651});
});
VN_OWN Val vn_t4649 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4648, vn_t4649)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4652 = rt_retain(v_1476);
VN_OWN Val vn_t4653 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t4652, vn_t4653)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4654 = rt_retain(v_1477);
VN_OWN Val vn_t4655 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t4654, vn_t4655)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4656 = rt_retain(v_1476);
VN_OWN Val vn_t4657 = rt_retain(v_1477);
rt_retain(vn_bool(rt_ne(vn_t4656, vn_t4657)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4658 = rt_retain(v_1476);
VN_OWN Val vn_t4659 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t4658, vn_t4659)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4660 = rt_retain(v_1476);
VN_OWN Val vn_t4661 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t4660, vn_t4661)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1478 = ({
VN_OWN Val vn_t4662 = rt_retain(v_1474);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4662});
});
{ VN_OWN Val v_1479 = ({
VN_OWN Val vn_t4663 = rt_retain(v_1475);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4663});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4664 = ({
VN_OWN Val vn_t4666 = rt_retain(v_1478);
VN_OWN Val vn_t4667 = rt_int((int64_t)1LL);
rt_array_get(vn_t4666, vn_t4667);
});
VN_OWN Val vn_t4665 = ({
VN_OWN Val vn_t4668 = rt_retain(v_1479);
VN_OWN Val vn_t4669 = rt_int((int64_t)1LL);
rt_array_get(vn_t4668, vn_t4669);
});
rt_retain(vn_bool(rt_ne(vn_t4664, vn_t4665)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4670 = ({
VN_OWN Val vn_t4671 = rt_retain(v_1478);
VN_OWN Val vn_t4672 = rt_int((int64_t)2LL);
rt_array_get(vn_t4671, vn_t4672);
});
VN_OWN Val vn_t4673 = ({
VN_OWN Val vn_t4674 = rt_retain(v_1479);
VN_OWN Val vn_t4675 = rt_int((int64_t)2LL);
rt_array_get(vn_t4674, vn_t4675);
});
VN_OWN Val vn_t4676 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4677 = ({
VN_OWN Val vn_t4678 = ({
VN_OWN Val vn_t4679 = rt_retain(v_1478);
VN_OWN Val vn_t4680 = rt_int((int64_t)2LL);
rt_array_get(vn_t4679, vn_t4680);
});
rt_array_length(vn_t4678);
});
vn_result = rt_tail_make(fn_369_tyCompatibleLists, 4, (Val[]){vn_t4670, vn_t4673, vn_t4676, vn_t4677});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4681 = rt_retain(v_1476);
VN_OWN Val vn_t4682 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t4681, vn_t4682)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4683 = rt_retain(v_1477);
VN_OWN Val vn_t4684 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t4683, vn_t4684)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1480 = ({
VN_OWN Val vn_t4685 = rt_retain(v_1474);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4685});
});
{ VN_OWN Val v_1481 = ({
VN_OWN Val vn_t4686 = rt_retain(v_1475);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4686});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4687 = ({
VN_OWN Val vn_t4689 = ({
VN_OWN Val vn_t4690 = rt_retain(v_1480);
VN_OWN Val vn_t4691 = rt_int((int64_t)1LL);
rt_array_get(vn_t4690, vn_t4691);
});
VN_OWN Val vn_t4692 = ({
VN_OWN Val vn_t4693 = rt_retain(v_1481);
VN_OWN Val vn_t4694 = rt_int((int64_t)1LL);
rt_array_get(vn_t4693, vn_t4694);
});
rt_call_top(fn_368_tyCompatible, 2, (Val[]){vn_t4689, vn_t4692});
});
VN_OWN Val vn_t4688 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4687, vn_t4688)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t4695 = rt_retain(v_1480);
VN_OWN Val vn_t4696 = rt_int((int64_t)2LL);
rt_array_get(vn_t4695, vn_t4696);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t4697 = rt_retain(v_1481);
VN_OWN Val vn_t4698 = rt_int((int64_t)2LL);
rt_array_get(vn_t4697, vn_t4698);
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
VN_OWN Val vn_t4699 = rt_retain(v_1476);
VN_OWN Val vn_t4700 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t4699, vn_t4700)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1482 = ({
VN_OWN Val vn_t4701 = ({
VN_OWN Val vn_t4702 = rt_retain(v_1474);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4702});
});
VN_OWN Val vn_t4703 = rt_int((int64_t)1LL);
rt_array_get(vn_t4701, vn_t4703);
});
{ VN_OWN Val v_1483 = ({
VN_OWN Val vn_t4704 = ({
VN_OWN Val vn_t4705 = rt_retain(v_1475);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t4705});
});
VN_OWN Val vn_t4706 = rt_int((int64_t)1LL);
rt_array_get(vn_t4704, vn_t4706);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4707 = ({
VN_OWN Val vn_t4709 = rt_retain(v_1482);
rt_array_length(vn_t4709);
});
VN_OWN Val vn_t4708 = ({
VN_OWN Val vn_t4710 = rt_retain(v_1483);
rt_array_length(vn_t4710);
});
rt_retain(vn_bool(rt_ne(vn_t4707, vn_t4708)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4711 = rt_retain(v_1482);
VN_OWN Val vn_t4712 = rt_retain(v_1483);
VN_OWN Val vn_t4713 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4714 = ({
VN_OWN Val vn_t4715 = rt_retain(v_1482);
rt_array_length(vn_t4715);
});
vn_result = rt_tail_make(fn_369_tyCompatibleLists, 4, (Val[]){vn_t4711, vn_t4712, vn_t4713, vn_t4714});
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
if (!vn_t4633) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_369_tyCompatibleLists(Val *env, Val *args) {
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
VN_OWN Val vn_t4716 = rt_retain(args[0]);
VN_OWN Val vn_t4717 = rt_retain(args[1]);
VN_OWN Val vn_t4718 = rt_retain(args[2]);
VN_OWN Val vn_t4719 = rt_retain(args[3]);
int vn_t4720 = 0;
if (!vn_t4720) {
VN_OWN Val v_1484 = rt_retain(vn_t4716);
VN_OWN Val v_1485 = rt_retain(vn_t4717);
VN_OWN Val v_1486 = rt_retain(vn_t4718);
VN_OWN Val v_1487 = rt_retain(vn_t4719);
vn_t4720 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4721 = rt_retain(v_1486);
VN_OWN Val vn_t4722 = rt_retain(v_1487);
rt_retain(vn_bool(rt_ge(vn_t4721, vn_t4722)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4723 = ({
VN_OWN Val vn_t4725 = rt_retain(v_1484);
rt_array_length(vn_t4725);
});
VN_OWN Val vn_t4724 = ({
VN_OWN Val vn_t4726 = rt_retain(v_1485);
rt_array_length(vn_t4726);
});
rt_retain(vn_bool(rt_ne(vn_t4723, vn_t4724)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4727 = ({
VN_OWN Val vn_t4729 = ({
VN_OWN Val vn_t4730 = rt_retain(v_1484);
VN_OWN Val vn_t4731 = rt_retain(v_1486);
rt_array_get(vn_t4730, vn_t4731);
});
VN_OWN Val vn_t4732 = ({
VN_OWN Val vn_t4733 = rt_retain(v_1485);
VN_OWN Val vn_t4734 = rt_retain(v_1486);
rt_array_get(vn_t4733, vn_t4734);
});
rt_call_top(fn_368_tyCompatible, 2, (Val[]){vn_t4729, vn_t4732});
});
VN_OWN Val vn_t4728 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4727, vn_t4728)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1484);
Val vn_ta_1 = rt_retain(v_1485);
Val vn_ta_2 = ({
VN_OWN Val vn_t4735 = rt_retain(v_1486);
VN_OWN Val vn_t4736 = rt_int((int64_t)1LL);
rt_add(vn_t4735, vn_t4736);
});
Val vn_ta_3 = rt_retain(v_1487);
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
if (!vn_t4720) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_370_tyCloneFreshTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4737 = rt_retain(args[0]);
int vn_t4738 = 0;
if (!vn_t4738) {
VN_OWN Val v_1488 = rt_retain(vn_t4737);
vn_t4738 = 1;
{
{ VN_OWN Val v_1489 = ({
VN_OWN Val vn_t4739 = rt_retain(g_ctor_0);
rt_array_new(vn_t4739);
});
{ VN_OWN Val v_1490 = ({
VN_OWN Val vn_t4740 = rt_retain(g_ctor_0);
rt_map_new(vn_t4740);
});
{ VN_OWN Val v_1491 = ({
VN_OWN Val vn_t4741 = rt_retain(v_1488);
VN_OWN Val vn_t4742 = rt_retain(v_1489);
VN_OWN Val vn_t4743 = rt_retain(v_1490);
VN_OWN Val vn_t4744 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4745 = ({
VN_OWN Val vn_t4746 = rt_retain(v_1488);
rt_array_length(vn_t4746);
});
rt_call_top(fn_324_tyFreeVarsList, 5, (Val[]){vn_t4741, vn_t4742, vn_t4743, vn_t4744, vn_t4745});
});
{ VN_OWN Val v_1492 = ({
VN_OWN Val vn_t4747 = rt_retain(g_ctor_0);
rt_map_new(vn_t4747);
});
{ VN_OWN Val v_1493 = ({
VN_OWN Val vn_t4748 = rt_retain(v_1489);
VN_OWN Val vn_t4749 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4750 = ({
VN_OWN Val vn_t4751 = rt_retain(v_1489);
rt_array_length(vn_t4751);
});
VN_OWN Val vn_t4752 = rt_retain(v_1492);
rt_call_top(fn_337_tyCloneFreshVars, 4, (Val[]){vn_t4748, vn_t4749, vn_t4750, vn_t4752});
});
{ VN_OWN Val v_1494 = ({
VN_OWN Val vn_t4753 = rt_retain(g_ctor_0);
rt_array_new(vn_t4753);
});
{ VN_OWN Val v_1495 = ({
VN_OWN Val vn_t4754 = rt_retain(v_1488);
VN_OWN Val vn_t4755 = rt_retain(v_1494);
VN_OWN Val vn_t4756 = rt_retain(v_1492);
VN_OWN Val vn_t4757 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4758 = ({
VN_OWN Val vn_t4759 = rt_retain(v_1488);
rt_array_length(vn_t4759);
});
rt_call_top(fn_371_tyCloneSubstList, 5, (Val[]){vn_t4754, vn_t4755, vn_t4756, vn_t4757, vn_t4758});
});
vn_result = rt_retain(v_1494);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t4738) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_371_tyCloneSubstList(Val *env, Val *args) {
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
VN_OWN Val vn_t4760 = rt_retain(args[0]);
VN_OWN Val vn_t4761 = rt_retain(args[1]);
VN_OWN Val vn_t4762 = rt_retain(args[2]);
VN_OWN Val vn_t4763 = rt_retain(args[3]);
VN_OWN Val vn_t4764 = rt_retain(args[4]);
int vn_t4765 = 0;
if (!vn_t4765) {
VN_OWN Val v_1496 = rt_retain(vn_t4760);
VN_OWN Val v_1497 = rt_retain(vn_t4761);
VN_OWN Val v_1498 = rt_retain(vn_t4762);
VN_OWN Val v_1499 = rt_retain(vn_t4763);
VN_OWN Val v_1500 = rt_retain(vn_t4764);
vn_t4765 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4766 = rt_retain(v_1499);
VN_OWN Val vn_t4767 = rt_retain(v_1500);
rt_retain(vn_bool(rt_ge(vn_t4766, vn_t4767)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1501 = ({
VN_OWN Val vn_t4768 = rt_retain(v_1497);
VN_OWN Val vn_t4769 = ({
VN_OWN Val vn_t4770 = ({
VN_OWN Val vn_t4771 = rt_retain(v_1496);
VN_OWN Val vn_t4772 = rt_retain(v_1499);
rt_array_get(vn_t4771, vn_t4772);
});
VN_OWN Val vn_t4773 = rt_retain(v_1498);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t4770, vn_t4773});
});
(rt_array_push(vn_t4768, vn_t4769), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1496);
Val vn_ta_1 = rt_retain(v_1497);
Val vn_ta_2 = rt_retain(v_1498);
Val vn_ta_3 = ({
VN_OWN Val vn_t4774 = rt_retain(v_1499);
VN_OWN Val vn_t4775 = rt_int((int64_t)1LL);
rt_add(vn_t4774, vn_t4775);
});
Val vn_ta_4 = rt_retain(v_1500);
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
if (!vn_t4765) rt_match_fail();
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
Val fn_372_tyExhaustCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t4776 = rt_retain(args[0]);
VN_OWN Val vn_t4777 = rt_retain(args[1]);
VN_OWN Val vn_t4778 = rt_retain(args[2]);
VN_OWN Val vn_t4779 = rt_retain(args[3]);
VN_OWN Val vn_t4780 = rt_retain(args[4]);
VN_OWN Val vn_t4781 = rt_retain(args[5]);
int vn_t4782 = 0;
if (!vn_t4782) {
VN_OWN Val v_1502 = rt_retain(vn_t4776);
VN_OWN Val v_1503 = rt_retain(vn_t4777);
VN_OWN Val v_1504 = rt_retain(vn_t4778);
VN_OWN Val v_1505 = rt_retain(vn_t4779);
VN_OWN Val v_1506 = rt_retain(vn_t4780);
VN_OWN Val v_1507 = rt_retain(vn_t4781);
vn_t4782 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4783 = rt_retain(v_1506);
VN_OWN Val vn_t4784 = rt_retain(v_1507);
rt_retain(vn_bool(rt_ge(vn_t4783, vn_t4784)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1508 = ({
VN_OWN Val vn_t4785 = rt_retain(v_1505);
VN_OWN Val vn_t4786 = rt_retain(v_1506);
rt_array_get(vn_t4785, vn_t4786);
});
{ VN_OWN Val v_1509 = ({
VN_OWN Val vn_t4787 = ({
VN_OWN Val vn_t4788 = ({
VN_OWN Val vn_t4789 = rt_retain(v_1508);
rt_retain(rt_rec_get(vn_t4789, 56));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t4788});
});
VN_OWN Val vn_t4790 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t4787, vn_t4790});
});
{ VN_OWN Val v_1510 = ({
VN_OWN Val vn_t4791 = rt_retain(v_1509);
rt_call_top(fn_306_tySplitArrows, 1, (Val[]){vn_t4791});
});
{ VN_OWN Val v_1511 = ({
VN_OWN Val vn_t4792 = rt_retain(v_1503);
rt_call_top(fn_370_tyCloneFreshTypes, 1, (Val[]){vn_t4792});
});
{ VN_OWN Val v_1512 = ({
VN_OWN Val vn_t4793 = ({
VN_OWN Val vn_t4794 = rt_retain(v_1511);
VN_OWN Val vn_t4795 = rt_int((int64_t)0LL);
rt_array_get(vn_t4794, vn_t4795);
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4793});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4796 = ({
VN_OWN Val vn_t4798 = ({
VN_OWN Val vn_t4799 = rt_retain(v_1510);
rt_retain(rt_rec_get(vn_t4799, 10));
});
VN_OWN Val vn_t4800 = rt_retain(v_1512);
rt_call_top(fn_368_tyCompatible, 2, (Val[]){vn_t4798, vn_t4800});
});
VN_OWN Val vn_t4797 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4796, vn_t4797)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1502);
Val vn_ta_1 = rt_retain(v_1503);
Val vn_ta_2 = rt_retain(v_1504);
Val vn_ta_3 = rt_retain(v_1505);
Val vn_ta_4 = ({
VN_OWN Val vn_t4801 = rt_retain(v_1506);
VN_OWN Val vn_t4802 = rt_int((int64_t)1LL);
rt_add(vn_t4801, vn_t4802);
});
Val vn_ta_5 = rt_retain(v_1507);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

} else {
{ VN_OWN Val v_1513 = ({
VN_OWN Val vn_t4803 = ({
VN_OWN Val vn_t4804 = rt_retain(v_1510);
rt_retain(rt_rec_get(vn_t4804, 10));
});
VN_OWN Val vn_t4805 = rt_retain(v_1512);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t4803, vn_t4805});
});
{ VN_OWN Val v_1514 = ({
VN_OWN Val vn_t4806 = rt_retain(v_1510);
rt_retain(rt_rec_get(vn_t4806, 43));
});
{ VN_OWN Val v_1515 = ({
VN_OWN Val vn_t4807 = rt_retain(v_1514);
rt_array_length(vn_t4807);
});
{ VN_OWN Val v_1516 = ({
VN_OWN Val vn_t4808 = rt_retain(g_ctor_0);
rt_array_new(vn_t4808);
});
{ VN_OWN Val v_1517 = ({
VN_OWN Val vn_t4809 = rt_retain(v_1502);
VN_OWN Val vn_t4810 = ({
VN_OWN Val vn_t4811 = rt_retain(v_1508);
rt_retain(rt_rec_get(vn_t4811, 31));
});
VN_OWN Val vn_t4812 = rt_retain(v_1515);
VN_OWN Val vn_t4813 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4814 = ({
VN_OWN Val vn_t4815 = rt_retain(v_1502);
rt_array_length(vn_t4815);
});
VN_OWN Val vn_t4816 = rt_retain(v_1516);
rt_call_top(fn_373_tySpecializeCtor, 6, (Val[]){vn_t4809, vn_t4810, vn_t4812, vn_t4813, vn_t4814, vn_t4816});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4817 = ({
VN_OWN Val vn_t4819 = rt_retain(v_1516);
rt_array_length(vn_t4819);
});
VN_OWN Val vn_t4818 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4817, vn_t4818)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1518 = ({
VN_OWN Val vn_t4820 = rt_retain(v_1514);
VN_OWN Val vn_t4821 = ({
VN_OWN Val vn_t4822 = rt_retain(v_1511);
rt_call_top(fn_350_tyTailTypes, 1, (Val[]){vn_t4822});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4820, vn_t4821});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4823 = ({
VN_OWN Val vn_t4825 = rt_retain(v_1516);
VN_OWN Val vn_t4826 = rt_retain(v_1518);
rt_call_top(fn_356_tyMatrixExhaustive, 2, (Val[]){vn_t4825, vn_t4826});
});
VN_OWN Val vn_t4824 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4823, vn_t4824)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1502);
Val vn_ta_1 = rt_retain(v_1503);
Val vn_ta_2 = rt_retain(v_1504);
Val vn_ta_3 = rt_retain(v_1505);
Val vn_ta_4 = ({
VN_OWN Val vn_t4827 = rt_retain(v_1506);
VN_OWN Val vn_t4828 = rt_int((int64_t)1LL);
rt_add(vn_t4827, vn_t4828);
});
Val vn_ta_5 = rt_retain(v_1507);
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
if (!vn_t4782) rt_match_fail();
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
Val fn_373_tySpecializeCtor(Val *env, Val *args) {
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
VN_OWN Val vn_t4829 = rt_retain(args[0]);
VN_OWN Val vn_t4830 = rt_retain(args[1]);
VN_OWN Val vn_t4831 = rt_retain(args[2]);
VN_OWN Val vn_t4832 = rt_retain(args[3]);
VN_OWN Val vn_t4833 = rt_retain(args[4]);
VN_OWN Val vn_t4834 = rt_retain(args[5]);
int vn_t4835 = 0;
if (!vn_t4835) {
VN_OWN Val v_1519 = rt_retain(vn_t4829);
VN_OWN Val v_1520 = rt_retain(vn_t4830);
VN_OWN Val v_1521 = rt_retain(vn_t4831);
VN_OWN Val v_1522 = rt_retain(vn_t4832);
VN_OWN Val v_1523 = rt_retain(vn_t4833);
VN_OWN Val v_1524 = rt_retain(vn_t4834);
vn_t4835 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4836 = rt_retain(v_1522);
VN_OWN Val vn_t4837 = rt_retain(v_1523);
rt_retain(vn_bool(rt_ge(vn_t4836, vn_t4837)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1525 = ({
VN_OWN Val vn_t4838 = rt_retain(v_1519);
VN_OWN Val vn_t4839 = rt_retain(v_1522);
rt_array_get(vn_t4838, vn_t4839);
});
{ VN_OWN Val v_1526 = ({
VN_OWN Val vn_t4840 = ({
VN_OWN Val vn_t4841 = rt_retain(v_1525);
VN_OWN Val vn_t4842 = rt_int((int64_t)0LL);
rt_array_get(vn_t4841, vn_t4842);
});
rt_call_top(fn_348_tyUnwrapAs, 1, (Val[]){vn_t4840});
});
{ VN_OWN Val v_1527 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4843 = rt_retain(v_1526);
rt_call_top(fn_349_tyPatIsWild, 1, (Val[]){vn_t4843});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1528 = ({
VN_OWN Val vn_t4844 = rt_retain(v_1521);
rt_call_top(fn_354_tyWildcardRow, 1, (Val[]){vn_t4844});
});
({
VN_OWN Val v_1529 = ({
VN_OWN Val vn_t4845 = rt_retain(v_1528);
VN_OWN Val vn_t4846 = ({
VN_OWN Val vn_t4847 = rt_retain(v_1525);
rt_call_top(fn_351_tyTailRow, 1, (Val[]){vn_t4847});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4845, vn_t4846});
});
({
VN_OWN Val vn_t4848 = rt_retain(v_1524);
VN_OWN Val vn_t4849 = rt_retain(v_1529);
(rt_array_push(vn_t4848, vn_t4849), rt_retain(g_ctor_0));
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4850 = ({
VN_OWN Val vn_t4852 = rt_retain(v_1526);
rt_retain(rt_rec_get(vn_t4852, 7));
});
VN_OWN Val vn_t4851 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t4850, vn_t4851)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4853 = ({
VN_OWN Val vn_t4855 = rt_retain(v_1526);
rt_retain(rt_rec_get(vn_t4855, 57));
});
VN_OWN Val vn_t4854 = rt_retain(v_1520);
rt_retain(vn_bool(rt_eq(vn_t4853, vn_t4854)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1530 = ({
VN_OWN Val vn_t4856 = ({
VN_OWN Val vn_t4857 = rt_retain(v_1526);
rt_retain(rt_rec_get(vn_t4857, 43));
});
VN_OWN Val vn_t4858 = ({
VN_OWN Val vn_t4859 = rt_retain(v_1525);
rt_call_top(fn_351_tyTailRow, 1, (Val[]){vn_t4859});
});
rt_call_top(fn_352_tyConcatArrays, 2, (Val[]){vn_t4856, vn_t4858});
});
({
VN_OWN Val vn_t4860 = rt_retain(v_1524);
VN_OWN Val vn_t4861 = rt_retain(v_1530);
(rt_array_push(vn_t4860, vn_t4861), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4862 = ({
VN_OWN Val vn_t4864 = rt_retain(v_1526);
rt_retain(rt_rec_get(vn_t4864, 7));
});
VN_OWN Val vn_t4863 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t4862, vn_t4863)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4865 = ({
VN_OWN Val vn_t4867 = rt_retain(v_1526);
rt_retain(rt_rec_get(vn_t4867, 58));
});
VN_OWN Val vn_t4866 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4865, vn_t4866)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4868 = rt_retain(v_1520);
VN_OWN Val vn_t4869 = ({
VN_OWN Val vn_t4870 = rt_str_new("Zero", 4);
rt_call_top(fn_200_findCtorIdByName, 1, (Val[]){vn_t4870});
});
rt_retain(vn_bool(rt_eq(vn_t4868, vn_t4869)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1531 = ({
VN_OWN Val vn_t4871 = rt_retain(v_1525);
rt_call_top(fn_351_tyTailRow, 1, (Val[]){vn_t4871});
});
({
VN_OWN Val vn_t4872 = rt_retain(v_1524);
VN_OWN Val vn_t4873 = rt_retain(v_1531);
(rt_array_push(vn_t4872, vn_t4873), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
}));
}));
});
Val vn_ta_0 = rt_retain(v_1519);
Val vn_ta_1 = rt_retain(v_1520);
Val vn_ta_2 = rt_retain(v_1521);
Val vn_ta_3 = ({
VN_OWN Val vn_t4874 = rt_retain(v_1522);
VN_OWN Val vn_t4875 = rt_int((int64_t)1LL);
rt_add(vn_t4874, vn_t4875);
});
Val vn_ta_4 = rt_retain(v_1523);
Val vn_ta_5 = rt_retain(v_1524);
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
if (!vn_t4835) rt_match_fail();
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
Val fn_374_checkCaseExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4876 = rt_retain(args[0]);
VN_OWN Val vn_t4877 = rt_retain(args[1]);
int vn_t4878 = 0;
if (!vn_t4878) {
VN_OWN Val v_1532 = rt_retain(vn_t4876);
VN_OWN Val v_1533 = rt_retain(vn_t4877);
vn_t4878 = 1;
{
{ VN_OWN Val v_1534 = ({
VN_OWN Val vn_t4879 = rt_retain(v_1533);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t4879});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4880 = ({
VN_OWN Val vn_t4882 = rt_retain(v_1534);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t4882});
});
VN_OWN Val vn_t4881 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t4880, vn_t4881)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1535 = ({
VN_OWN Val vn_t4883 = rt_retain(g_ctor_0);
rt_array_new(vn_t4883);
});
{ VN_OWN Val v_1536 = ({
VN_OWN Val vn_t4884 = rt_retain(v_1532);
VN_OWN Val vn_t4885 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4886 = ({
VN_OWN Val vn_t4887 = rt_retain(v_1532);
rt_array_length(vn_t4887);
});
VN_OWN Val vn_t4888 = rt_retain(v_1535);
rt_call_top(fn_375_caseAltRows, 4, (Val[]){vn_t4884, vn_t4885, vn_t4886, vn_t4888});
});
{ VN_OWN Val v_1537 = ({
VN_OWN Val vn_t4889 = rt_retain(v_1533);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t4889});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4890 = ({
VN_OWN Val vn_t4892 = rt_retain(v_1535);
VN_OWN Val vn_t4893 = rt_retain(v_1537);
rt_call_top(fn_356_tyMatrixExhaustive, 2, (Val[]){vn_t4892, vn_t4893});
});
VN_OWN Val vn_t4891 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4890, vn_t4891)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4894 = rt_str_new("type error: non-exhaustive case pattern match", 45);
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t4894});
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
if (!vn_t4878) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_375_caseAltRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4895 = rt_retain(args[0]);
VN_OWN Val vn_t4896 = rt_retain(args[1]);
VN_OWN Val vn_t4897 = rt_retain(args[2]);
VN_OWN Val vn_t4898 = rt_retain(args[3]);
int vn_t4899 = 0;
if (!vn_t4899) {
VN_OWN Val v_1538 = rt_retain(vn_t4895);
VN_OWN Val v_1539 = rt_retain(vn_t4896);
VN_OWN Val v_1540 = rt_retain(vn_t4897);
VN_OWN Val v_1541 = rt_retain(vn_t4898);
vn_t4899 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4900 = rt_retain(v_1539);
VN_OWN Val vn_t4901 = rt_retain(v_1540);
rt_retain(vn_bool(rt_ge(vn_t4900, vn_t4901)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1542 = ({
VN_OWN Val vn_t4902 = rt_retain(v_1538);
VN_OWN Val vn_t4903 = rt_retain(v_1539);
rt_array_get(vn_t4902, vn_t4903);
});
{ VN_OWN Val v_1543 = ({
VN_OWN Val vn_t4904 = rt_retain(v_1541);
VN_OWN Val vn_t4905 = ({
VN_OWN Val vn_t4906 = ({
VN_OWN Val vn_t4907 = rt_retain(v_1542);
rt_retain(rt_rec_get(vn_t4907, 59));
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t4906});
});
(rt_array_push(vn_t4904, vn_t4905), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1538);
Val vn_ta_1 = ({
VN_OWN Val vn_t4908 = rt_retain(v_1539);
VN_OWN Val vn_t4909 = rt_int((int64_t)1LL);
rt_add(vn_t4908, vn_t4909);
});
Val vn_ta_2 = rt_retain(v_1540);
Val vn_ta_3 = rt_retain(v_1541);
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
if (!vn_t4899) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_376_checkFunctionExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4910 = rt_retain(args[0]);
VN_OWN Val vn_t4911 = rt_retain(args[1]);
VN_OWN Val vn_t4912 = rt_retain(args[2]);
int vn_t4913 = 0;
if (!vn_t4913) {
VN_OWN Val v_1544 = rt_retain(vn_t4910);
VN_OWN Val v_1545 = rt_retain(vn_t4911);
VN_OWN Val v_1546 = rt_retain(vn_t4912);
vn_t4913 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4914 = ({
VN_OWN Val vn_t4916 = rt_retain(v_1546);
rt_array_length(vn_t4916);
});
VN_OWN Val vn_t4915 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4914, vn_t4915)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1547 = ({
VN_OWN Val vn_t4917 = rt_retain(g_ctor_0);
rt_array_new(vn_t4917);
});
{ VN_OWN Val v_1548 = ({
VN_OWN Val vn_t4918 = rt_retain(v_1545);
VN_OWN Val vn_t4919 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4920 = ({
VN_OWN Val vn_t4921 = rt_retain(v_1545);
rt_array_length(vn_t4921);
});
VN_OWN Val vn_t4922 = rt_retain(v_1547);
rt_call_top(fn_377_funClauseRows, 4, (Val[]){vn_t4918, vn_t4919, vn_t4920, vn_t4922});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4923 = ({
VN_OWN Val vn_t4925 = rt_retain(v_1547);
VN_OWN Val vn_t4926 = rt_retain(v_1546);
rt_call_top(fn_356_tyMatrixExhaustive, 2, (Val[]){vn_t4925, vn_t4926});
});
VN_OWN Val vn_t4924 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4923, vn_t4924)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4927 = ({
VN_OWN Val vn_t4928 = ({
VN_OWN Val vn_t4930 = rt_str_new("type error: non-exhaustive patterns in function '", 49);
VN_OWN Val vn_t4931 = rt_retain(v_1544);
rt_str_concat(vn_t4930, vn_t4931);
});
VN_OWN Val vn_t4929 = rt_str_new("'", 1);
rt_str_concat(vn_t4928, vn_t4929);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t4927});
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
if (!vn_t4913) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_377_funClauseRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4932 = rt_retain(args[0]);
VN_OWN Val vn_t4933 = rt_retain(args[1]);
VN_OWN Val vn_t4934 = rt_retain(args[2]);
VN_OWN Val vn_t4935 = rt_retain(args[3]);
int vn_t4936 = 0;
if (!vn_t4936) {
VN_OWN Val v_1549 = rt_retain(vn_t4932);
VN_OWN Val v_1550 = rt_retain(vn_t4933);
VN_OWN Val v_1551 = rt_retain(vn_t4934);
VN_OWN Val v_1552 = rt_retain(vn_t4935);
vn_t4936 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4937 = rt_retain(v_1550);
VN_OWN Val vn_t4938 = rt_retain(v_1551);
rt_retain(vn_bool(rt_ge(vn_t4937, vn_t4938)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1553 = ({
VN_OWN Val vn_t4939 = rt_retain(v_1549);
VN_OWN Val vn_t4940 = rt_retain(v_1550);
rt_array_get(vn_t4939, vn_t4940);
});
{ VN_OWN Val v_1554 = ({
VN_OWN Val vn_t4941 = rt_retain(v_1552);
VN_OWN Val vn_t4942 = ({
VN_OWN Val vn_t4943 = rt_retain(v_1553);
rt_retain(rt_rec_get(vn_t4943, 60));
});
(rt_array_push(vn_t4941, vn_t4942), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1549);
Val vn_ta_1 = ({
VN_OWN Val vn_t4944 = rt_retain(v_1550);
VN_OWN Val vn_t4945 = rt_int((int64_t)1LL);
rt_add(vn_t4944, vn_t4945);
});
Val vn_ta_2 = rt_retain(v_1551);
Val vn_ta_3 = rt_retain(v_1552);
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
if (!vn_t4936) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_378_arrayTyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4946 = rt_retain(args[0]);
int vn_t4947 = 0;
if (!vn_t4947) {
VN_OWN Val v_1555 = rt_retain(vn_t4946);
vn_t4947 = 1;
{
{
VN_OWN Val vn_t4948 = rt_str_new("Array", 5);
VN_OWN Val vn_t4949 = ({
VN_OWN Val vn_t4950 = rt_retain(v_1555);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t4950});
});
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t4948, vn_t4949});
}
goto vn_loop_done;

}

}
if (!vn_t4947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_379_mapTyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4951 = rt_retain(args[0]);
VN_OWN Val vn_t4952 = rt_retain(args[1]);
int vn_t4953 = 0;
if (!vn_t4953) {
VN_OWN Val v_1556 = rt_retain(vn_t4951);
VN_OWN Val v_1557 = rt_retain(vn_t4952);
vn_t4953 = 1;
{
{
VN_OWN Val vn_t4954 = rt_str_new("Map", 3);
VN_OWN Val vn_t4955 = ({
VN_OWN Val vn_t4956 = rt_retain(v_1556);
VN_OWN Val vn_t4957 = rt_retain(v_1557);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t4956, vn_t4957});
});
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t4954, vn_t4955});
}
goto vn_loop_done;

}

}
if (!vn_t4953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_380_tyArrowChain(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4958 = rt_retain(args[0]);
VN_OWN Val vn_t4959 = rt_retain(args[1]);
VN_OWN Val vn_t4960 = rt_retain(args[2]);
int vn_t4961 = 0;
if (!vn_t4961) {
VN_OWN Val v_1558 = rt_retain(vn_t4958);
VN_OWN Val v_1559 = rt_retain(vn_t4959);
VN_OWN Val v_1560 = rt_retain(vn_t4960);
vn_t4961 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4962 = rt_retain(v_1560);
VN_OWN Val vn_t4963 = ({
VN_OWN Val vn_t4964 = rt_retain(v_1558);
rt_array_length(vn_t4964);
});
rt_retain(vn_bool(rt_ge(vn_t4962, vn_t4963)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1559);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4965 = ({
VN_OWN Val vn_t4966 = rt_retain(v_1558);
VN_OWN Val vn_t4967 = rt_retain(v_1560);
rt_array_get(vn_t4966, vn_t4967);
});
VN_OWN Val vn_t4968 = ({
VN_OWN Val vn_t4969 = rt_retain(v_1558);
VN_OWN Val vn_t4970 = rt_retain(v_1559);
VN_OWN Val vn_t4971 = ({
VN_OWN Val vn_t4972 = rt_retain(v_1560);
VN_OWN Val vn_t4973 = rt_int((int64_t)1LL);
rt_add(vn_t4972, vn_t4973);
});
rt_call_top(fn_380_tyArrowChain, 3, (Val[]){vn_t4969, vn_t4970, vn_t4971});
});
vn_result = rt_tail_make(fn_291_tyMakeFun, 2, (Val[]){vn_t4965, vn_t4968});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t4961) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_381_tyArrowChainEff(Val *env, Val *args) {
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
VN_OWN Val vn_t4974 = rt_retain(args[0]);
VN_OWN Val vn_t4975 = rt_retain(args[1]);
VN_OWN Val vn_t4976 = rt_retain(args[2]);
VN_OWN Val vn_t4977 = rt_retain(args[3]);
int vn_t4978 = 0;
if (!vn_t4978) {
VN_OWN Val v_1561 = rt_retain(vn_t4974);
VN_OWN Val v_1562 = rt_retain(vn_t4975);
VN_OWN Val v_1563 = rt_retain(vn_t4976);
VN_OWN Val v_1564 = rt_retain(vn_t4977);
vn_t4978 = 1;
{
{ VN_OWN Val v_1565 = ({
VN_OWN Val vn_t4979 = rt_retain(v_1561);
rt_array_length(vn_t4979);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4980 = rt_retain(v_1564);
VN_OWN Val vn_t4981 = rt_retain(v_1565);
rt_retain(vn_bool(rt_ge(vn_t4980, vn_t4981)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1562);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4982 = rt_retain(v_1564);
VN_OWN Val vn_t4983 = ({
VN_OWN Val vn_t4984 = rt_retain(v_1565);
VN_OWN Val vn_t4985 = rt_int((int64_t)1LL);
rt_sub(vn_t4984, vn_t4985);
});
rt_retain(vn_bool(rt_eq(vn_t4982, vn_t4983)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4986 = ({
VN_OWN Val vn_t4987 = rt_retain(v_1561);
VN_OWN Val vn_t4988 = rt_retain(v_1564);
rt_array_get(vn_t4987, vn_t4988);
});
VN_OWN Val vn_t4989 = rt_retain(v_1563);
VN_OWN Val vn_t4990 = rt_retain(v_1562);
vn_result = rt_tail_make(fn_227_tyMakeFunEff, 3, (Val[]){vn_t4986, vn_t4989, vn_t4990});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4991 = ({
VN_OWN Val vn_t4992 = rt_retain(v_1561);
VN_OWN Val vn_t4993 = rt_retain(v_1564);
rt_array_get(vn_t4992, vn_t4993);
});
VN_OWN Val vn_t4994 = ({
VN_OWN Val vn_t4995 = rt_retain(v_1561);
VN_OWN Val vn_t4996 = rt_retain(v_1562);
VN_OWN Val vn_t4997 = rt_retain(v_1563);
VN_OWN Val vn_t4998 = ({
VN_OWN Val vn_t4999 = rt_retain(v_1564);
VN_OWN Val vn_t5000 = rt_int((int64_t)1LL);
rt_add(vn_t4999, vn_t5000);
});
rt_call_top(fn_381_tyArrowChainEff, 4, (Val[]){vn_t4995, vn_t4996, vn_t4997, vn_t4998});
});
vn_result = rt_tail_make(fn_291_tyMakeFun, 2, (Val[]){vn_t4991, vn_t4994});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t4978) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_382_mkScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5001 = rt_retain(args[0]);
VN_OWN Val vn_t5002 = rt_retain(args[1]);
int vn_t5003 = 0;
if (!vn_t5003) {
VN_OWN Val v_1566 = rt_retain(vn_t5001);
VN_OWN Val v_1567 = rt_retain(vn_t5002);
vn_t5003 = 1;
{
{
VN_OWN Val vn_t5004 = ({
VN_OWN Val vn_t5005 = rt_retain(v_1566);
VN_OWN Val vn_t5006 = rt_retain(v_1567);
VN_OWN Val vn_t5007 = rt_int((int64_t)0LL);
rt_call_top(fn_380_tyArrowChain, 3, (Val[]){vn_t5005, vn_t5006, vn_t5007});
});
vn_result = rt_tail_make(fn_327_tyGeneralize, 1, (Val[]){vn_t5004});
}
goto vn_loop_done;

}

}
if (!vn_t5003) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_383_mkEffScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5008 = rt_retain(args[0]);
VN_OWN Val vn_t5009 = rt_retain(args[1]);
VN_OWN Val vn_t5010 = rt_retain(args[2]);
int vn_t5011 = 0;
if (!vn_t5011) {
VN_OWN Val v_1568 = rt_retain(vn_t5008);
VN_OWN Val v_1569 = rt_retain(vn_t5009);
VN_OWN Val v_1570 = rt_retain(vn_t5010);
vn_t5011 = 1;
{
{ VN_OWN Val v_1571 = ({
VN_OWN Val vn_t5012 = rt_retain(g_ctor_0);
rt_map_new(vn_t5012);
});
{ VN_OWN Val v_1572 = ({
VN_OWN Val vn_t5013 = rt_retain(v_1571);
VN_OWN Val vn_t5014 = rt_retain(v_1570);
VN_OWN Val vn_t5015 = rt_int((int64_t)1LL);
(rt_map_set(vn_t5013, vn_t5014, vn_t5015), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1573 = ({
VN_OWN Val vn_t5016 = rt_retain(v_1571);
VN_OWN Val vn_t5017 = ({
VN_OWN Val vn_t5018 = rt_retain(g_ctor_0);
rt_array_new(vn_t5018);
});
rt_call_top(fn_233_tyRowId, 2, (Val[]){vn_t5016, vn_t5017});
});
{
VN_OWN Val vn_t5019 = ({
VN_OWN Val vn_t5020 = rt_retain(v_1568);
VN_OWN Val vn_t5021 = rt_retain(v_1569);
VN_OWN Val vn_t5022 = rt_retain(v_1573);
VN_OWN Val vn_t5023 = rt_int((int64_t)0LL);
rt_call_top(fn_381_tyArrowChainEff, 4, (Val[]){vn_t5020, vn_t5021, vn_t5022, vn_t5023});
});
vn_result = rt_tail_make(fn_327_tyGeneralize, 1, (Val[]){vn_t5019});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t5011) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_384_builtinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5024 = rt_retain(args[0]);
int vn_t5025 = 0;
if (!vn_t5025) {
VN_OWN Val v_1574 = rt_retain(vn_t5024);
vn_t5025 = 1;
{
{ VN_OWN Val v_1575 = ({
VN_OWN Val vn_t5026 = rt_retain(v_1574);
rt_retain(rt_rec_get(vn_t5026, 61));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5027 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5028 = rt_retain(v_1575);
rt_retain(vn_bool(rt_map_has(vn_t5027, vn_t5028)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5029 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5030 = rt_retain(v_1575);
VN_OWN Val vn_t5031 = rt_int((int64_t)0LL);
rt_map_get(vn_t5029, vn_t5030, vn_t5031);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1576 = ({
VN_OWN Val vn_t5032 = rt_retain(v_1575);
VN_OWN Val vn_t5033 = ({
VN_OWN Val vn_t5034 = rt_retain(v_1574);
rt_retain(rt_rec_get(vn_t5034, 62));
});
rt_call_top(fn_385_buildBuiltinScheme, 2, (Val[]){vn_t5032, vn_t5033});
});
{ VN_OWN Val v_1577 = ({
VN_OWN Val vn_t5035 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5036 = rt_retain(v_1575);
VN_OWN Val vn_t5037 = rt_retain(v_1576);
(rt_map_set(vn_t5035, vn_t5036, vn_t5037), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1576);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t5025) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_385_buildBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5038 = rt_retain(args[0]);
VN_OWN Val vn_t5039 = rt_retain(args[1]);
int vn_t5040 = 0;
if (!vn_t5040) {
VN_OWN Val v_1578 = rt_retain(vn_t5038);
VN_OWN Val v_1579 = rt_retain(vn_t5039);
vn_t5040 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5041 = rt_retain(v_1578);
VN_OWN Val vn_t5042 = rt_str_new("strLength", 9);
rt_retain(vn_bool(rt_eq(vn_t5041, vn_t5042)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5043 = ({
VN_OWN Val vn_t5044 = ({
VN_OWN Val vn_t5045 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5045});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5044});
});
VN_OWN Val vn_t5046 = ({
VN_OWN Val vn_t5047 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5047});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5043, vn_t5046});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5048 = rt_retain(v_1578);
VN_OWN Val vn_t5049 = rt_str_new("strAt", 5);
rt_retain(vn_bool(rt_eq(vn_t5048, vn_t5049)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5050 = ({
VN_OWN Val vn_t5051 = ({
VN_OWN Val vn_t5052 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5052});
});
VN_OWN Val vn_t5053 = ({
VN_OWN Val vn_t5054 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5054});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5051, vn_t5053});
});
VN_OWN Val vn_t5055 = ({
VN_OWN Val vn_t5056 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5056});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5050, vn_t5055});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5057 = rt_retain(v_1578);
VN_OWN Val vn_t5058 = rt_str_new("strSubstring", 12);
rt_retain(vn_bool(rt_eq(vn_t5057, vn_t5058)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5059 = ({
VN_OWN Val vn_t5060 = ({
VN_OWN Val vn_t5061 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5061});
});
VN_OWN Val vn_t5062 = ({
VN_OWN Val vn_t5063 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5063});
});
VN_OWN Val vn_t5064 = ({
VN_OWN Val vn_t5065 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5065});
});
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5060, vn_t5062, vn_t5064});
});
VN_OWN Val vn_t5066 = ({
VN_OWN Val vn_t5067 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5067});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5059, vn_t5066});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5068 = rt_retain(v_1578);
VN_OWN Val vn_t5069 = rt_str_new("strFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5068, vn_t5069)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5070 = ({
VN_OWN Val vn_t5071 = ({
VN_OWN Val vn_t5072 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5072});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5071});
});
VN_OWN Val vn_t5073 = ({
VN_OWN Val vn_t5074 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5074});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5070, vn_t5073});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5075 = rt_retain(v_1578);
VN_OWN Val vn_t5076 = rt_str_new("strToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t5075, vn_t5076)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5077 = ({
VN_OWN Val vn_t5078 = ({
VN_OWN Val vn_t5079 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5079});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5078});
});
VN_OWN Val vn_t5080 = ({
VN_OWN Val vn_t5081 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5081});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5077, vn_t5080});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5082 = rt_retain(v_1578);
VN_OWN Val vn_t5083 = rt_str_new("strFromCode", 11);
rt_retain(vn_bool(rt_eq(vn_t5082, vn_t5083)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5084 = ({
VN_OWN Val vn_t5085 = ({
VN_OWN Val vn_t5086 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5086});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5085});
});
VN_OWN Val vn_t5087 = ({
VN_OWN Val vn_t5088 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5088});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5084, vn_t5087});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5089 = rt_retain(v_1578);
VN_OWN Val vn_t5090 = rt_str_new("strConcat", 9);
rt_retain(vn_bool(rt_eq(vn_t5089, vn_t5090)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5091 = ({
VN_OWN Val vn_t5092 = ({
VN_OWN Val vn_t5093 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5093});
});
VN_OWN Val vn_t5094 = ({
VN_OWN Val vn_t5095 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5095});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5092, vn_t5094});
});
VN_OWN Val vn_t5096 = ({
VN_OWN Val vn_t5097 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5097});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5091, vn_t5096});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5098 = rt_retain(v_1578);
VN_OWN Val vn_t5099 = rt_str_new("strConcatArray", 14);
rt_retain(vn_bool(rt_eq(vn_t5098, vn_t5099)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5100 = ({
VN_OWN Val vn_t5101 = ({
VN_OWN Val vn_t5102 = rt_retain(g_ctor_0);
rt_call_top(fn_242_primArray, 1, (Val[]){vn_t5102});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5101});
});
VN_OWN Val vn_t5103 = ({
VN_OWN Val vn_t5104 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5104});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5100, vn_t5103});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5105 = rt_retain(v_1578);
VN_OWN Val vn_t5106 = rt_str_new("strEq", 5);
rt_retain(vn_bool(rt_eq(vn_t5105, vn_t5106)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5107 = ({
VN_OWN Val vn_t5108 = ({
VN_OWN Val vn_t5109 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5109});
});
VN_OWN Val vn_t5110 = ({
VN_OWN Val vn_t5111 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5111});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5108, vn_t5110});
});
VN_OWN Val vn_t5112 = ({
VN_OWN Val vn_t5113 = rt_retain(g_ctor_0);
rt_call_top(fn_240_primBool, 1, (Val[]){vn_t5113});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5107, vn_t5112});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5114 = rt_retain(v_1578);
VN_OWN Val vn_t5115 = rt_str_new("showValue", 9);
rt_retain(vn_bool(rt_eq(vn_t5114, vn_t5115)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5116 = ({
VN_OWN Val vn_t5117 = ({
VN_OWN Val vn_t5118 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5118});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5117});
});
VN_OWN Val vn_t5119 = ({
VN_OWN Val vn_t5120 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5120});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5116, vn_t5119});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5121 = rt_retain(v_1578);
VN_OWN Val vn_t5122 = rt_str_new("__vn_panic", 10);
rt_retain(vn_bool(rt_eq(vn_t5121, vn_t5122)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5123 = ({
VN_OWN Val vn_t5124 = ({
VN_OWN Val vn_t5125 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5125});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5124});
});
VN_OWN Val vn_t5126 = ({
VN_OWN Val vn_t5127 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5127});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5123, vn_t5126});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5128 = rt_retain(v_1578);
VN_OWN Val vn_t5129 = rt_str_new("charToInt", 9);
rt_retain(vn_bool(rt_eq(vn_t5128, vn_t5129)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5130 = ({
VN_OWN Val vn_t5131 = ({
VN_OWN Val vn_t5132 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primChar, 1, (Val[]){vn_t5132});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5131});
});
VN_OWN Val vn_t5133 = ({
VN_OWN Val vn_t5134 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5134});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5130, vn_t5133});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5135 = rt_retain(v_1578);
VN_OWN Val vn_t5136 = rt_str_new("intToChar", 9);
rt_retain(vn_bool(rt_eq(vn_t5135, vn_t5136)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5137 = ({
VN_OWN Val vn_t5138 = ({
VN_OWN Val vn_t5139 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5139});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5138});
});
VN_OWN Val vn_t5140 = ({
VN_OWN Val vn_t5141 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primChar, 1, (Val[]){vn_t5141});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5137, vn_t5140});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5142 = rt_retain(v_1578);
VN_OWN Val vn_t5143 = rt_str_new("charToString", 12);
rt_retain(vn_bool(rt_eq(vn_t5142, vn_t5143)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5144 = ({
VN_OWN Val vn_t5145 = ({
VN_OWN Val vn_t5146 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primChar, 1, (Val[]){vn_t5146});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5145});
});
VN_OWN Val vn_t5147 = ({
VN_OWN Val vn_t5148 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5148});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5144, vn_t5147});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5149 = rt_retain(v_1578);
VN_OWN Val vn_t5150 = rt_str_new("intToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t5149, vn_t5150)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5151 = ({
VN_OWN Val vn_t5152 = ({
VN_OWN Val vn_t5153 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5153});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5152});
});
VN_OWN Val vn_t5154 = ({
VN_OWN Val vn_t5155 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t5155});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5151, vn_t5154});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5156 = rt_retain(v_1578);
VN_OWN Val vn_t5157 = rt_str_new("floatToInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5156, vn_t5157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5158 = ({
VN_OWN Val vn_t5159 = ({
VN_OWN Val vn_t5160 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t5160});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5159});
});
VN_OWN Val vn_t5161 = ({
VN_OWN Val vn_t5162 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5162});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5158, vn_t5161});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5163 = rt_retain(v_1578);
VN_OWN Val vn_t5164 = rt_str_new("strFromFloat", 12);
rt_retain(vn_bool(rt_eq(vn_t5163, vn_t5164)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5165 = ({
VN_OWN Val vn_t5166 = ({
VN_OWN Val vn_t5167 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t5167});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5166});
});
VN_OWN Val vn_t5168 = ({
VN_OWN Val vn_t5169 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5169});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5165, vn_t5168});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5170 = rt_retain(v_1578);
VN_OWN Val vn_t5171 = rt_str_new("strToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t5170, vn_t5171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5172 = ({
VN_OWN Val vn_t5173 = ({
VN_OWN Val vn_t5174 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5174});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5173});
});
VN_OWN Val vn_t5175 = ({
VN_OWN Val vn_t5176 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t5176});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5172, vn_t5175});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5177 = rt_retain(v_1578);
VN_OWN Val vn_t5178 = rt_str_new("print", 5);
rt_retain(vn_bool(rt_eq(vn_t5177, vn_t5178)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5179 = rt_retain(v_1578);
VN_OWN Val vn_t5180 = rt_str_new("println", 7);
rt_retain(vn_bool(rt_eq(vn_t5179, vn_t5180)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5181 = rt_retain(v_1578);
VN_OWN Val vn_t5182 = rt_str_new("eprint", 6);
rt_retain(vn_bool(rt_eq(vn_t5181, vn_t5182)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5183 = rt_retain(v_1578);
VN_OWN Val vn_t5184 = rt_str_new("eprintln", 8);
rt_retain(vn_bool(rt_eq(vn_t5183, vn_t5184)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5185 = ({
VN_OWN Val vn_t5186 = ({
VN_OWN Val vn_t5187 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5187});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5186});
});
VN_OWN Val vn_t5188 = ({
VN_OWN Val vn_t5189 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5189});
});
VN_OWN Val vn_t5190 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5185, vn_t5188, vn_t5190});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5191 = rt_retain(v_1578);
VN_OWN Val vn_t5192 = rt_str_new("readFile", 8);
rt_retain(vn_bool(rt_eq(vn_t5191, vn_t5192)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5193 = ({
VN_OWN Val vn_t5194 = ({
VN_OWN Val vn_t5195 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5195});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5194});
});
VN_OWN Val vn_t5196 = ({
VN_OWN Val vn_t5197 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5197});
});
VN_OWN Val vn_t5198 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5193, vn_t5196, vn_t5198});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5199 = rt_retain(v_1578);
VN_OWN Val vn_t5200 = rt_str_new("writeFile", 9);
rt_retain(vn_bool(rt_eq(vn_t5199, vn_t5200)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5201 = ({
VN_OWN Val vn_t5202 = ({
VN_OWN Val vn_t5203 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5203});
});
VN_OWN Val vn_t5204 = ({
VN_OWN Val vn_t5205 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5205});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5202, vn_t5204});
});
VN_OWN Val vn_t5206 = ({
VN_OWN Val vn_t5207 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5207});
});
VN_OWN Val vn_t5208 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5201, vn_t5206, vn_t5208});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5209 = rt_retain(v_1578);
VN_OWN Val vn_t5210 = rt_str_new("fileExists", 10);
rt_retain(vn_bool(rt_eq(vn_t5209, vn_t5210)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5211 = ({
VN_OWN Val vn_t5212 = ({
VN_OWN Val vn_t5213 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5213});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5212});
});
VN_OWN Val vn_t5214 = ({
VN_OWN Val vn_t5215 = rt_retain(g_ctor_0);
rt_call_top(fn_240_primBool, 1, (Val[]){vn_t5215});
});
VN_OWN Val vn_t5216 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5211, vn_t5214, vn_t5216});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5217 = rt_retain(v_1578);
VN_OWN Val vn_t5218 = rt_str_new("system", 6);
rt_retain(vn_bool(rt_eq(vn_t5217, vn_t5218)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5219 = ({
VN_OWN Val vn_t5220 = ({
VN_OWN Val vn_t5221 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5221});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5220});
});
VN_OWN Val vn_t5222 = ({
VN_OWN Val vn_t5223 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5223});
});
VN_OWN Val vn_t5224 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5219, vn_t5222, vn_t5224});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5225 = rt_retain(v_1578);
VN_OWN Val vn_t5226 = rt_str_new("exit", 4);
rt_retain(vn_bool(rt_eq(vn_t5225, vn_t5226)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5227 = ({
VN_OWN Val vn_t5228 = ({
VN_OWN Val vn_t5229 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5229});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5228});
});
VN_OWN Val vn_t5230 = ({
VN_OWN Val vn_t5231 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5231});
});
VN_OWN Val vn_t5232 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5227, vn_t5230, vn_t5232});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5233 = rt_retain(v_1578);
VN_OWN Val vn_t5234 = rt_str_new("argCount", 8);
rt_retain(vn_bool(rt_eq(vn_t5233, vn_t5234)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5235 = ({
VN_OWN Val vn_t5236 = ({
VN_OWN Val vn_t5237 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5237});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5236});
});
VN_OWN Val vn_t5238 = ({
VN_OWN Val vn_t5239 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5239});
});
VN_OWN Val vn_t5240 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5235, vn_t5238, vn_t5240});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5241 = rt_retain(v_1578);
VN_OWN Val vn_t5242 = rt_str_new("argAt", 5);
rt_retain(vn_bool(rt_eq(vn_t5241, vn_t5242)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5243 = ({
VN_OWN Val vn_t5244 = ({
VN_OWN Val vn_t5245 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5245});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5244});
});
VN_OWN Val vn_t5246 = ({
VN_OWN Val vn_t5247 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5247});
});
VN_OWN Val vn_t5248 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5243, vn_t5246, vn_t5248});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5249 = rt_retain(v_1578);
VN_OWN Val vn_t5250 = rt_str_new("natFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5249, vn_t5250)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5251 = ({
VN_OWN Val vn_t5252 = ({
VN_OWN Val vn_t5253 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5253});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5252});
});
VN_OWN Val vn_t5254 = ({
VN_OWN Val vn_t5255 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5255});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5251, vn_t5254});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5256 = rt_retain(v_1578);
VN_OWN Val vn_t5257 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t5256, vn_t5257)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5258 = ({
VN_OWN Val vn_t5259 = ({
VN_OWN Val vn_t5260 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5260});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5259});
});
VN_OWN Val vn_t5261 = ({
VN_OWN Val vn_t5262 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5262});
});
VN_OWN Val vn_t5263 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5258, vn_t5261, vn_t5263});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5264 = rt_retain(v_1578);
VN_OWN Val vn_t5265 = rt_str_new("getEnv", 6);
rt_retain(vn_bool(rt_eq(vn_t5264, vn_t5265)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5266 = ({
VN_OWN Val vn_t5267 = ({
VN_OWN Val vn_t5268 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5268});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5267});
});
VN_OWN Val vn_t5269 = ({
VN_OWN Val vn_t5270 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5270});
});
VN_OWN Val vn_t5271 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5266, vn_t5269, vn_t5271});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5272 = rt_retain(v_1578);
VN_OWN Val vn_t5273 = rt_str_new("removeFile", 10);
rt_retain(vn_bool(rt_eq(vn_t5272, vn_t5273)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5274 = ({
VN_OWN Val vn_t5275 = ({
VN_OWN Val vn_t5276 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5276});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5275});
});
VN_OWN Val vn_t5277 = ({
VN_OWN Val vn_t5278 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5278});
});
VN_OWN Val vn_t5279 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_383_mkEffScheme, 3, (Val[]){vn_t5274, vn_t5277, vn_t5279});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5280 = rt_retain(v_1578);
VN_OWN Val vn_t5281 = rt_str_new("bitAnd", 6);
rt_retain(vn_bool(rt_eq(vn_t5280, vn_t5281)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5282 = ({
VN_OWN Val vn_t5283 = ({
VN_OWN Val vn_t5284 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5284});
});
VN_OWN Val vn_t5285 = ({
VN_OWN Val vn_t5286 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5286});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5283, vn_t5285});
});
VN_OWN Val vn_t5287 = ({
VN_OWN Val vn_t5288 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5288});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5282, vn_t5287});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5289 = rt_retain(v_1578);
VN_OWN Val vn_t5290 = rt_str_new("bitOr", 5);
rt_retain(vn_bool(rt_eq(vn_t5289, vn_t5290)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5291 = ({
VN_OWN Val vn_t5292 = ({
VN_OWN Val vn_t5293 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5293});
});
VN_OWN Val vn_t5294 = ({
VN_OWN Val vn_t5295 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5295});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5292, vn_t5294});
});
VN_OWN Val vn_t5296 = ({
VN_OWN Val vn_t5297 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5297});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5291, vn_t5296});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5298 = rt_retain(v_1578);
VN_OWN Val vn_t5299 = rt_str_new("bitXor", 6);
rt_retain(vn_bool(rt_eq(vn_t5298, vn_t5299)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5300 = ({
VN_OWN Val vn_t5301 = ({
VN_OWN Val vn_t5302 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5302});
});
VN_OWN Val vn_t5303 = ({
VN_OWN Val vn_t5304 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5304});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5301, vn_t5303});
});
VN_OWN Val vn_t5305 = ({
VN_OWN Val vn_t5306 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5306});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5300, vn_t5305});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5307 = rt_retain(v_1578);
VN_OWN Val vn_t5308 = rt_str_new("bitNot", 6);
rt_retain(vn_bool(rt_eq(vn_t5307, vn_t5308)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5309 = ({
VN_OWN Val vn_t5310 = ({
VN_OWN Val vn_t5311 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5311});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5310});
});
VN_OWN Val vn_t5312 = ({
VN_OWN Val vn_t5313 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5313});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5309, vn_t5312});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5314 = rt_retain(v_1578);
VN_OWN Val vn_t5315 = rt_str_new("bitShl", 6);
rt_retain(vn_bool(rt_eq(vn_t5314, vn_t5315)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5316 = ({
VN_OWN Val vn_t5317 = ({
VN_OWN Val vn_t5318 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5318});
});
VN_OWN Val vn_t5319 = ({
VN_OWN Val vn_t5320 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5320});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5317, vn_t5319});
});
VN_OWN Val vn_t5321 = ({
VN_OWN Val vn_t5322 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5322});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5316, vn_t5321});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5323 = rt_retain(v_1578);
VN_OWN Val vn_t5324 = rt_str_new("bitShr", 6);
rt_retain(vn_bool(rt_eq(vn_t5323, vn_t5324)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5325 = ({
VN_OWN Val vn_t5326 = ({
VN_OWN Val vn_t5327 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5327});
});
VN_OWN Val vn_t5328 = ({
VN_OWN Val vn_t5329 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5329});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5326, vn_t5328});
});
VN_OWN Val vn_t5330 = ({
VN_OWN Val vn_t5331 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5331});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5325, vn_t5330});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5332 = rt_retain(v_1578);
VN_OWN Val vn_t5333 = rt_str_new("natToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t5332, vn_t5333)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5334 = ({
VN_OWN Val vn_t5335 = ({
VN_OWN Val vn_t5336 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5336});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5335});
});
VN_OWN Val vn_t5337 = ({
VN_OWN Val vn_t5338 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5338});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5334, vn_t5337});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5339 = rt_retain(v_1578);
VN_OWN Val vn_t5340 = rt_str_new("natAdd", 6);
rt_retain(vn_bool(rt_eq(vn_t5339, vn_t5340)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5341 = ({
VN_OWN Val vn_t5342 = ({
VN_OWN Val vn_t5343 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5343});
});
VN_OWN Val vn_t5344 = ({
VN_OWN Val vn_t5345 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5345});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5342, vn_t5344});
});
VN_OWN Val vn_t5346 = ({
VN_OWN Val vn_t5347 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5347});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5341, vn_t5346});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5348 = rt_retain(v_1578);
VN_OWN Val vn_t5349 = rt_str_new("natSub", 6);
rt_retain(vn_bool(rt_eq(vn_t5348, vn_t5349)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5350 = ({
VN_OWN Val vn_t5351 = ({
VN_OWN Val vn_t5352 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5352});
});
VN_OWN Val vn_t5353 = ({
VN_OWN Val vn_t5354 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5354});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5351, vn_t5353});
});
VN_OWN Val vn_t5355 = ({
VN_OWN Val vn_t5356 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5356});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5350, vn_t5355});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5357 = rt_retain(v_1578);
VN_OWN Val vn_t5358 = rt_str_new("natMul", 6);
rt_retain(vn_bool(rt_eq(vn_t5357, vn_t5358)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5359 = ({
VN_OWN Val vn_t5360 = ({
VN_OWN Val vn_t5361 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5361});
});
VN_OWN Val vn_t5362 = ({
VN_OWN Val vn_t5363 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5363});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5360, vn_t5362});
});
VN_OWN Val vn_t5364 = ({
VN_OWN Val vn_t5365 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5365});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5359, vn_t5364});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5366 = rt_retain(v_1578);
VN_OWN Val vn_t5367 = rt_str_new("sqrt", 4);
rt_retain(vn_bool(rt_eq(vn_t5366, vn_t5367)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5368 = ({
VN_OWN Val vn_t5369 = ({
VN_OWN Val vn_t5370 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5370});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5369});
});
VN_OWN Val vn_t5371 = ({
VN_OWN Val vn_t5372 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5372});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5368, vn_t5371});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5373 = rt_retain(v_1578);
VN_OWN Val vn_t5374 = rt_str_new("abs", 3);
rt_retain(vn_bool(rt_eq(vn_t5373, vn_t5374)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5375 = ({
VN_OWN Val vn_t5376 = ({
VN_OWN Val vn_t5377 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5377});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5376});
});
VN_OWN Val vn_t5378 = ({
VN_OWN Val vn_t5379 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5379});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5375, vn_t5378});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5380 = rt_retain(v_1578);
VN_OWN Val vn_t5381 = rt_str_new("floatToIntTrunc", 15);
rt_retain(vn_bool(rt_eq(vn_t5380, vn_t5381)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5382 = ({
VN_OWN Val vn_t5383 = ({
VN_OWN Val vn_t5384 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t5384});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5383});
});
VN_OWN Val vn_t5385 = ({
VN_OWN Val vn_t5386 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5386});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5382, vn_t5385});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5387 = rt_retain(v_1578);
VN_OWN Val vn_t5388 = rt_str_new("recReplaceValue", 15);
rt_retain(vn_bool(rt_eq(vn_t5387, vn_t5388)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5389 = ({
VN_OWN Val vn_t5390 = ({
VN_OWN Val vn_t5391 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5391});
});
VN_OWN Val vn_t5392 = ({
VN_OWN Val vn_t5393 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5393});
});
VN_OWN Val vn_t5394 = ({
VN_OWN Val vn_t5395 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5395});
});
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5390, vn_t5392, vn_t5394});
});
VN_OWN Val vn_t5396 = ({
VN_OWN Val vn_t5397 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5397});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5389, vn_t5396});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5398 = rt_retain(v_1578);
VN_OWN Val vn_t5399 = rt_str_new("arrayNew", 8);
rt_retain(vn_bool(rt_eq(vn_t5398, vn_t5399)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1580 = ({
VN_OWN Val vn_t5400 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5400});
});
{
VN_OWN Val vn_t5401 = ({
VN_OWN Val vn_t5402 = ({
VN_OWN Val vn_t5403 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5403});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5402});
});
VN_OWN Val vn_t5404 = ({
VN_OWN Val vn_t5405 = rt_retain(v_1580);
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5405});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5401, vn_t5404});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5406 = rt_retain(v_1578);
VN_OWN Val vn_t5407 = rt_str_new("arrayPush", 9);
rt_retain(vn_bool(rt_eq(vn_t5406, vn_t5407)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1581 = ({
VN_OWN Val vn_t5408 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5408});
});
{
VN_OWN Val vn_t5409 = ({
VN_OWN Val vn_t5410 = ({
VN_OWN Val vn_t5411 = rt_retain(v_1581);
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5411});
});
VN_OWN Val vn_t5412 = rt_retain(v_1581);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5410, vn_t5412});
});
VN_OWN Val vn_t5413 = ({
VN_OWN Val vn_t5414 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5414});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5409, vn_t5413});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5415 = rt_retain(v_1578);
VN_OWN Val vn_t5416 = rt_str_new("arrayGet", 8);
rt_retain(vn_bool(rt_eq(vn_t5415, vn_t5416)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1582 = ({
VN_OWN Val vn_t5417 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5417});
});
{
VN_OWN Val vn_t5418 = ({
VN_OWN Val vn_t5419 = ({
VN_OWN Val vn_t5420 = rt_retain(v_1582);
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5420});
});
VN_OWN Val vn_t5421 = ({
VN_OWN Val vn_t5422 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5422});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5419, vn_t5421});
});
VN_OWN Val vn_t5423 = rt_retain(v_1582);
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5418, vn_t5423});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5424 = rt_retain(v_1578);
VN_OWN Val vn_t5425 = rt_str_new("arraySet", 8);
rt_retain(vn_bool(rt_eq(vn_t5424, vn_t5425)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5426 = rt_retain(v_1578);
VN_OWN Val vn_t5427 = rt_str_new("arraySetRaw", 11);
rt_retain(vn_bool(rt_eq(vn_t5426, vn_t5427)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1583 = ({
VN_OWN Val vn_t5428 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5428});
});
{
VN_OWN Val vn_t5429 = ({
VN_OWN Val vn_t5430 = ({
VN_OWN Val vn_t5431 = rt_retain(v_1583);
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5431});
});
VN_OWN Val vn_t5432 = ({
VN_OWN Val vn_t5433 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5433});
});
VN_OWN Val vn_t5434 = rt_retain(v_1583);
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5430, vn_t5432, vn_t5434});
});
VN_OWN Val vn_t5435 = ({
VN_OWN Val vn_t5436 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5436});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5429, vn_t5435});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5437 = rt_retain(v_1578);
VN_OWN Val vn_t5438 = rt_str_new("arrayClear", 10);
rt_retain(vn_bool(rt_eq(vn_t5437, vn_t5438)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1584 = ({
VN_OWN Val vn_t5439 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5439});
});
{
VN_OWN Val vn_t5440 = ({
VN_OWN Val vn_t5441 = ({
VN_OWN Val vn_t5442 = rt_retain(v_1584);
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5442});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5441});
});
VN_OWN Val vn_t5443 = ({
VN_OWN Val vn_t5444 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5444});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5440, vn_t5443});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5445 = rt_retain(v_1578);
VN_OWN Val vn_t5446 = rt_str_new("arrayLength", 11);
rt_retain(vn_bool(rt_eq(vn_t5445, vn_t5446)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1585 = ({
VN_OWN Val vn_t5447 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5447});
});
{
VN_OWN Val vn_t5448 = ({
VN_OWN Val vn_t5449 = ({
VN_OWN Val vn_t5450 = rt_retain(v_1585);
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5450});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5449});
});
VN_OWN Val vn_t5451 = ({
VN_OWN Val vn_t5452 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t5452});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5448, vn_t5451});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5453 = rt_retain(v_1578);
VN_OWN Val vn_t5454 = rt_str_new("mapNew", 6);
rt_retain(vn_bool(rt_eq(vn_t5453, vn_t5454)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1586 = ({
VN_OWN Val vn_t5455 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5455});
});
{
VN_OWN Val vn_t5456 = ({
VN_OWN Val vn_t5457 = ({
VN_OWN Val vn_t5458 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5458});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5457});
});
VN_OWN Val vn_t5459 = ({
VN_OWN Val vn_t5460 = ({
VN_OWN Val vn_t5461 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5461});
});
VN_OWN Val vn_t5462 = rt_retain(v_1586);
rt_call_top(fn_379_mapTyOf, 2, (Val[]){vn_t5460, vn_t5462});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5456, vn_t5459});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5463 = rt_retain(v_1578);
VN_OWN Val vn_t5464 = rt_str_new("mapSet", 6);
rt_retain(vn_bool(rt_eq(vn_t5463, vn_t5464)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1587 = ({
VN_OWN Val vn_t5465 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5465});
});
{
VN_OWN Val vn_t5466 = ({
VN_OWN Val vn_t5467 = ({
VN_OWN Val vn_t5468 = ({
VN_OWN Val vn_t5469 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5469});
});
VN_OWN Val vn_t5470 = rt_retain(v_1587);
rt_call_top(fn_379_mapTyOf, 2, (Val[]){vn_t5468, vn_t5470});
});
VN_OWN Val vn_t5471 = ({
VN_OWN Val vn_t5472 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5472});
});
VN_OWN Val vn_t5473 = rt_retain(v_1587);
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5467, vn_t5471, vn_t5473});
});
VN_OWN Val vn_t5474 = ({
VN_OWN Val vn_t5475 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5475});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5466, vn_t5474});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5476 = rt_retain(v_1578);
VN_OWN Val vn_t5477 = rt_str_new("mapGet", 6);
rt_retain(vn_bool(rt_eq(vn_t5476, vn_t5477)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1588 = ({
VN_OWN Val vn_t5478 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5478});
});
{
VN_OWN Val vn_t5479 = ({
VN_OWN Val vn_t5480 = ({
VN_OWN Val vn_t5481 = ({
VN_OWN Val vn_t5482 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5482});
});
VN_OWN Val vn_t5483 = rt_retain(v_1588);
rt_call_top(fn_379_mapTyOf, 2, (Val[]){vn_t5481, vn_t5483});
});
VN_OWN Val vn_t5484 = ({
VN_OWN Val vn_t5485 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5485});
});
VN_OWN Val vn_t5486 = rt_retain(v_1588);
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5480, vn_t5484, vn_t5486});
});
VN_OWN Val vn_t5487 = rt_retain(v_1588);
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5479, vn_t5487});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5488 = rt_retain(v_1578);
VN_OWN Val vn_t5489 = rt_str_new("mapHas", 6);
rt_retain(vn_bool(rt_eq(vn_t5488, vn_t5489)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1589 = ({
VN_OWN Val vn_t5490 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5490});
});
{
VN_OWN Val vn_t5491 = ({
VN_OWN Val vn_t5492 = ({
VN_OWN Val vn_t5493 = ({
VN_OWN Val vn_t5494 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5494});
});
VN_OWN Val vn_t5495 = rt_retain(v_1589);
rt_call_top(fn_379_mapTyOf, 2, (Val[]){vn_t5493, vn_t5495});
});
VN_OWN Val vn_t5496 = ({
VN_OWN Val vn_t5497 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5497});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5492, vn_t5496});
});
VN_OWN Val vn_t5498 = ({
VN_OWN Val vn_t5499 = rt_retain(g_ctor_0);
rt_call_top(fn_240_primBool, 1, (Val[]){vn_t5499});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5491, vn_t5498});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5500 = rt_retain(v_1578);
VN_OWN Val vn_t5501 = rt_str_new("mapRemove", 9);
rt_retain(vn_bool(rt_eq(vn_t5500, vn_t5501)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1590 = ({
VN_OWN Val vn_t5502 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5502});
});
{
VN_OWN Val vn_t5503 = ({
VN_OWN Val vn_t5504 = ({
VN_OWN Val vn_t5505 = ({
VN_OWN Val vn_t5506 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5506});
});
VN_OWN Val vn_t5507 = rt_retain(v_1590);
rt_call_top(fn_379_mapTyOf, 2, (Val[]){vn_t5505, vn_t5507});
});
VN_OWN Val vn_t5508 = ({
VN_OWN Val vn_t5509 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5509});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5504, vn_t5508});
});
VN_OWN Val vn_t5510 = ({
VN_OWN Val vn_t5511 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t5511});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5503, vn_t5510});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5512 = rt_retain(v_1578);
VN_OWN Val vn_t5513 = rt_str_new("mapKeys", 7);
rt_retain(vn_bool(rt_eq(vn_t5512, vn_t5513)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1591 = ({
VN_OWN Val vn_t5514 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5514});
});
{
VN_OWN Val vn_t5515 = ({
VN_OWN Val vn_t5516 = ({
VN_OWN Val vn_t5517 = ({
VN_OWN Val vn_t5518 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5518});
});
VN_OWN Val vn_t5519 = rt_retain(v_1591);
rt_call_top(fn_379_mapTyOf, 2, (Val[]){vn_t5517, vn_t5519});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5516});
});
VN_OWN Val vn_t5520 = ({
VN_OWN Val vn_t5521 = ({
VN_OWN Val vn_t5522 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t5522});
});
rt_call_top(fn_378_arrayTyOf, 1, (Val[]){vn_t5521});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5515, vn_t5520});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5523 = rt_retain(v_1578);
VN_OWN Val vn_t5524 = rt_str_new("firstOf", 7);
rt_retain(vn_bool(rt_eq(vn_t5523, vn_t5524)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1592 = ({
VN_OWN Val vn_t5525 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5525});
});
{ VN_OWN Val v_1593 = ({
VN_OWN Val vn_t5526 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5526});
});
{
VN_OWN Val vn_t5527 = ({
VN_OWN Val vn_t5528 = ({
VN_OWN Val vn_t5529 = ({
VN_OWN Val vn_t5530 = rt_retain(v_1592);
VN_OWN Val vn_t5531 = rt_retain(v_1593);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5530, vn_t5531});
});
rt_call_top(fn_231_tyTupleId, 1, (Val[]){vn_t5529});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5528});
});
VN_OWN Val vn_t5532 = rt_retain(v_1592);
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5527, vn_t5532});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5533 = rt_retain(v_1578);
VN_OWN Val vn_t5534 = rt_str_new("secondOf", 8);
rt_retain(vn_bool(rt_eq(vn_t5533, vn_t5534)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1594 = ({
VN_OWN Val vn_t5535 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5535});
});
{ VN_OWN Val v_1595 = ({
VN_OWN Val vn_t5536 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5536});
});
{
VN_OWN Val vn_t5537 = ({
VN_OWN Val vn_t5538 = ({
VN_OWN Val vn_t5539 = ({
VN_OWN Val vn_t5540 = rt_retain(v_1594);
VN_OWN Val vn_t5541 = rt_retain(v_1595);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5540, vn_t5541});
});
rt_call_top(fn_231_tyTupleId, 1, (Val[]){vn_t5539});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5538});
});
VN_OWN Val vn_t5542 = rt_retain(v_1595);
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5537, vn_t5542});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t5543 = rt_retain(v_1579);
vn_result = rt_tail_make(fn_386_buildFallbackBuiltinScheme, 1, (Val[]){vn_t5543});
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
if (!vn_t5040) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_386_buildFallbackBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5544 = rt_retain(args[0]);
int vn_t5545 = 0;
if (!vn_t5545) {
VN_OWN Val v_1596 = rt_retain(vn_t5544);
vn_t5545 = 1;
{
{ VN_OWN Val v_1597 = ({
VN_OWN Val vn_t5546 = rt_retain(g_ctor_0);
rt_array_new(vn_t5546);
});
{ VN_OWN Val v_1598 = ({
VN_OWN Val vn_t5547 = rt_retain(v_1597);
VN_OWN Val vn_t5548 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5549 = rt_retain(v_1596);
rt_call_top(fn_387_buildFallbackArgs, 3, (Val[]){vn_t5547, vn_t5548, vn_t5549});
});
{
VN_OWN Val vn_t5550 = rt_retain(v_1597);
VN_OWN Val vn_t5551 = ({
VN_OWN Val vn_t5552 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5552});
});
vn_result = rt_tail_make(fn_382_mkScheme, 2, (Val[]){vn_t5550, vn_t5551});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t5545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_387_buildFallbackArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5553 = rt_retain(args[0]);
VN_OWN Val vn_t5554 = rt_retain(args[1]);
VN_OWN Val vn_t5555 = rt_retain(args[2]);
int vn_t5556 = 0;
if (!vn_t5556) {
VN_OWN Val v_1599 = rt_retain(vn_t5553);
VN_OWN Val v_1600 = rt_retain(vn_t5554);
VN_OWN Val v_1601 = rt_retain(vn_t5555);
vn_t5556 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5557 = rt_retain(v_1600);
VN_OWN Val vn_t5558 = rt_retain(v_1601);
rt_retain(vn_bool(rt_ge(vn_t5557, vn_t5558)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1602 = ({
VN_OWN Val vn_t5559 = rt_retain(v_1599);
VN_OWN Val vn_t5560 = ({
VN_OWN Val vn_t5561 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t5561});
});
(rt_array_push(vn_t5559, vn_t5560), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1599);
Val vn_ta_1 = ({
VN_OWN Val vn_t5562 = rt_retain(v_1600);
VN_OWN Val vn_t5563 = rt_int((int64_t)1LL);
rt_add(vn_t5562, vn_t5563);
});
Val vn_ta_2 = rt_retain(v_1601);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t5556) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_388_hasTypeInfoName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5564 = rt_retain(args[0]);
int vn_t5565 = 0;
if (!vn_t5565) {
VN_OWN Val v_1603 = rt_retain(vn_t5564);
vn_t5565 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5566 = rt_retain(v_1603);
rt_call_top(fn_188_stringContainsDot, 1, (Val[]){vn_t5566});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1604 = ({
VN_OWN Val vn_t5567 = rt_retain(v_1603);
rt_call_top(fn_189_splitDots, 1, (Val[]){vn_t5567});
});
{ VN_OWN Val v_1605 = ({
VN_OWN Val vn_t5568 = rt_retain(v_1604);
rt_array_length(vn_t5568);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5569 = rt_retain(v_1605);
VN_OWN Val vn_t5570 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t5569, vn_t5570)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1606 = ({
VN_OWN Val vn_t5571 = rt_retain(v_1604);
VN_OWN Val vn_t5572 = ({
VN_OWN Val vn_t5573 = rt_retain(v_1605);
VN_OWN Val vn_t5574 = rt_int((int64_t)1LL);
rt_sub(vn_t5573, vn_t5574);
});
rt_call_top(fn_191_joinSegs, 2, (Val[]){vn_t5571, vn_t5572});
});
{ VN_OWN Val v_1607 = ({
VN_OWN Val vn_t5575 = rt_retain(v_1604);
VN_OWN Val vn_t5576 = ({
VN_OWN Val vn_t5577 = rt_retain(v_1605);
VN_OWN Val vn_t5578 = rt_int((int64_t)1LL);
rt_sub(vn_t5577, vn_t5578);
});
rt_array_get(vn_t5575, vn_t5576);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5579 = ({
VN_OWN Val vn_t5580 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t5580});
});
VN_OWN Val vn_t5581 = rt_retain(v_1606);
rt_retain(vn_bool(rt_map_has(vn_t5579, vn_t5581)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1608 = ({
VN_OWN Val vn_t5582 = ({
VN_OWN Val vn_t5583 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t5583});
});
VN_OWN Val vn_t5584 = rt_retain(v_1606);
VN_OWN Val vn_t5585 = rt_int((int64_t)0LL);
rt_map_get(vn_t5582, vn_t5584, vn_t5585);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5586 = ({
VN_OWN Val vn_t5587 = rt_retain(v_1608);
rt_retain(rt_rec_get(vn_t5587, 21));
});
VN_OWN Val vn_t5588 = rt_retain(v_1607);
rt_retain(vn_bool(rt_map_has(vn_t5586, vn_t5588)));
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
VN_OWN Val vn_t5589 = ({
VN_OWN Val vn_t5590 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t5590});
});
VN_OWN Val vn_t5591 = rt_retain(v_1603);
rt_retain(vn_bool(rt_map_has(vn_t5589, vn_t5591)));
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
if (!vn_t5565) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_389_lookupTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5592 = rt_retain(args[0]);
int vn_t5593 = 0;
if (!vn_t5593) {
VN_OWN Val v_1609 = rt_retain(vn_t5592);
vn_t5593 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5594 = rt_retain(v_1609);
rt_call_top(fn_188_stringContainsDot, 1, (Val[]){vn_t5594});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1610 = ({
VN_OWN Val vn_t5595 = rt_retain(v_1609);
rt_call_top(fn_189_splitDots, 1, (Val[]){vn_t5595});
});
{ VN_OWN Val v_1611 = ({
VN_OWN Val vn_t5596 = rt_retain(v_1610);
rt_array_length(vn_t5596);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5597 = rt_retain(v_1611);
VN_OWN Val vn_t5598 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t5597, vn_t5598)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5599 = ({
VN_OWN Val vn_t5600 = ({
VN_OWN Val vn_t5602 = rt_str_new("invalid qualified type name '", 29);
VN_OWN Val vn_t5603 = rt_retain(v_1609);
rt_str_concat(vn_t5602, vn_t5603);
});
VN_OWN Val vn_t5601 = rt_str_new("'", 1);
rt_str_concat(vn_t5600, vn_t5601);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5599});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1612 = ({
VN_OWN Val vn_t5604 = rt_retain(v_1610);
VN_OWN Val vn_t5605 = ({
VN_OWN Val vn_t5606 = rt_retain(v_1611);
VN_OWN Val vn_t5607 = rt_int((int64_t)1LL);
rt_sub(vn_t5606, vn_t5607);
});
rt_call_top(fn_191_joinSegs, 2, (Val[]){vn_t5604, vn_t5605});
});
{ VN_OWN Val v_1613 = ({
VN_OWN Val vn_t5608 = rt_retain(v_1610);
VN_OWN Val vn_t5609 = ({
VN_OWN Val vn_t5610 = rt_retain(v_1611);
VN_OWN Val vn_t5611 = rt_int((int64_t)1LL);
rt_sub(vn_t5610, vn_t5611);
});
rt_array_get(vn_t5608, vn_t5609);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5612 = ({
VN_OWN Val vn_t5613 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t5613});
});
VN_OWN Val vn_t5614 = rt_retain(v_1612);
rt_retain(vn_bool(rt_map_has(vn_t5612, vn_t5614)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1614 = ({
VN_OWN Val vn_t5615 = ({
VN_OWN Val vn_t5616 = rt_retain(g_ctor_0);
rt_call_top(fn_156_rQuals, 1, (Val[]){vn_t5616});
});
VN_OWN Val vn_t5617 = rt_retain(v_1612);
VN_OWN Val vn_t5618 = rt_int((int64_t)0LL);
rt_map_get(vn_t5615, vn_t5617, vn_t5618);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5619 = ({
VN_OWN Val vn_t5620 = rt_retain(v_1614);
rt_retain(rt_rec_get(vn_t5620, 21));
});
VN_OWN Val vn_t5621 = rt_retain(v_1613);
rt_retain(vn_bool(rt_map_has(vn_t5619, vn_t5621)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5626 = ({
VN_OWN Val vn_t5622 = ({
VN_OWN Val vn_t5623 = rt_retain(v_1614);
rt_retain(rt_rec_get(vn_t5623, 21));
});
VN_OWN Val vn_t5624 = rt_retain(v_1613);
VN_OWN Val vn_t5625 = rt_int((int64_t)0LL);
rt_map_get(vn_t5622, vn_t5624, vn_t5625);
});
rt_retain(rt_rec_get(vn_t5626, 14));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5627 = ({
VN_OWN Val vn_t5628 = ({
VN_OWN Val vn_t5630 = ({
VN_OWN Val vn_t5632 = ({
VN_OWN Val vn_t5634 = rt_str_new("module '", 8);
VN_OWN Val vn_t5635 = ({
VN_OWN Val vn_t5636 = rt_retain(v_1614);
rt_retain(rt_rec_get(vn_t5636, 24));
});
rt_str_concat(vn_t5634, vn_t5635);
});
VN_OWN Val vn_t5633 = rt_str_new("' does not export type '", 24);
rt_str_concat(vn_t5632, vn_t5633);
});
VN_OWN Val vn_t5631 = rt_retain(v_1613);
rt_str_concat(vn_t5630, vn_t5631);
});
VN_OWN Val vn_t5629 = rt_str_new("'", 1);
rt_str_concat(vn_t5628, vn_t5629);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5627});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t5637 = ({
VN_OWN Val vn_t5638 = ({
VN_OWN Val vn_t5640 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t5641 = rt_retain(v_1612);
rt_str_concat(vn_t5640, vn_t5641);
});
VN_OWN Val vn_t5639 = rt_str_new("' in type", 9);
rt_str_concat(vn_t5638, vn_t5639);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5637});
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
VN_OWN Val vn_t5642 = ({
VN_OWN Val vn_t5643 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t5643});
});
VN_OWN Val vn_t5644 = rt_retain(v_1609);
rt_retain(vn_bool(rt_map_has(vn_t5642, vn_t5644)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5645 = ({
VN_OWN Val vn_t5646 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t5646});
});
VN_OWN Val vn_t5647 = rt_retain(v_1609);
VN_OWN Val vn_t5648 = rt_int((int64_t)0LL);
rt_map_get(vn_t5645, vn_t5647, vn_t5648);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5649 = ({
VN_OWN Val vn_t5650 = ({
VN_OWN Val vn_t5652 = rt_str_new("unknown type '", 14);
VN_OWN Val vn_t5653 = rt_retain(v_1609);
rt_str_concat(vn_t5652, vn_t5653);
});
VN_OWN Val vn_t5651 = rt_str_new("'", 1);
rt_str_concat(vn_t5650, vn_t5651);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5649});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t5593) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_390_lookupCtorForType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5654 = rt_retain(args[0]);
int vn_t5655 = 0;
if (!vn_t5655) {
VN_OWN Val v_1615 = rt_retain(vn_t5654);
vn_t5655 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5656 = rt_retain(v_1615);
rt_call_top(fn_188_stringContainsDot, 1, (Val[]){vn_t5656});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5657 = rt_retain(v_1615);
vn_result = rt_tail_make(fn_195_resolveCtorName, 1, (Val[]){vn_t5657});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5658 = ({
VN_OWN Val vn_t5659 = rt_retain(g_ctor_0);
rt_call_top(fn_154_rScopeC, 1, (Val[]){vn_t5659});
});
VN_OWN Val vn_t5660 = rt_retain(v_1615);
rt_retain(vn_bool(rt_map_has(vn_t5658, vn_t5660)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5661 = ({
VN_OWN Val vn_t5662 = rt_retain(g_ctor_0);
rt_call_top(fn_154_rScopeC, 1, (Val[]){vn_t5662});
});
VN_OWN Val vn_t5663 = rt_retain(v_1615);
VN_OWN Val vn_t5664 = rt_int((int64_t)0LL);
rt_map_get(vn_t5661, vn_t5663, vn_t5664);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5665 = ({
VN_OWN Val vn_t5666 = ({
VN_OWN Val vn_t5668 = rt_str_new("unknown type or constructor '", 29);
VN_OWN Val vn_t5669 = rt_retain(v_1615);
rt_str_concat(vn_t5668, vn_t5669);
});
VN_OWN Val vn_t5667 = rt_str_new("'", 1);
rt_str_concat(vn_t5666, vn_t5667);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5665});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t5655) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_391_ctorCanonical(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5670 = rt_retain(args[0]);
int vn_t5671 = 0;
if (!vn_t5671) {
VN_OWN Val v_1616 = rt_retain(vn_t5670);
vn_t5671 = 1;
{
vn_result = ({
VN_OWN Val vn_t5672 = ({
VN_OWN Val vn_t5674 = ({
VN_OWN Val vn_t5676 = rt_retain(v_1616);
rt_retain(rt_rec_get(vn_t5676, 32));
});
VN_OWN Val vn_t5675 = rt_str_new(".", 1);
rt_str_concat(vn_t5674, vn_t5675);
});
VN_OWN Val vn_t5673 = ({
VN_OWN Val vn_t5677 = rt_retain(v_1616);
rt_retain(rt_rec_get(vn_t5677, 30));
});
rt_str_concat(vn_t5672, vn_t5673);
});
goto vn_loop_done;

}

}
if (!vn_t5671) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
