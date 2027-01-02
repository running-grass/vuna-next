#include "vn_split.h"

Val fn_434_tyRequireOrdered(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6808 = rt_retain(args[0]);
int vn_t6809 = 0;
if (!vn_t6809) {
VN_OWN Val v_1922 = rt_retain(vn_t6808);
vn_t6809 = 1;
{
{ VN_OWN Val v_1923 = ({
VN_OWN Val vn_t6810 = rt_retain(v_1922);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6810});
});
{ VN_OWN Val v_1924 = ({
VN_OWN Val vn_t6811 = rt_retain(v_1923);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6811});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6812 = rt_retain(v_1924);
VN_OWN Val vn_t6813 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t6812, vn_t6813)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6814 = rt_retain(v_1924);
VN_OWN Val vn_t6815 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t6814, vn_t6815)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6816 = rt_retain(v_1923);
VN_OWN Val vn_t6817 = ({
VN_OWN Val vn_t6818 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t6818});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t6816, vn_t6817});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6819 = rt_retain(v_1924);
VN_OWN Val vn_t6820 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t6819, vn_t6820)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1925 = ({
VN_OWN Val vn_t6821 = ({
VN_OWN Val vn_t6822 = ({
VN_OWN Val vn_t6823 = rt_retain(v_1923);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6823});
});
VN_OWN Val vn_t6824 = rt_int((int64_t)1LL);
rt_array_get(vn_t6822, vn_t6824);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t6821});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6825 = rt_retain(v_1925);
VN_OWN Val vn_t6826 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6825, vn_t6826)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6827 = rt_retain(v_1925);
VN_OWN Val vn_t6828 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6827, vn_t6828)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6829 = rt_retain(v_1925);
VN_OWN Val vn_t6830 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6829, vn_t6830)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6831 = rt_retain(v_1925);
VN_OWN Val vn_t6832 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6831, vn_t6832)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6833 = ({
VN_OWN Val vn_t6834 = rt_str_new("type error: ordered comparison expects Int, String, Float or Char, got ", 71);
VN_OWN Val vn_t6835 = ({
VN_OWN Val vn_t6836 = rt_retain(v_1923);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6836});
});
rt_str_concat(vn_t6834, vn_t6835);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6833});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t6837 = ({
VN_OWN Val vn_t6838 = rt_str_new("type error: ordered comparison expects Int or String, got ", 58);
VN_OWN Val vn_t6839 = ({
VN_OWN Val vn_t6840 = rt_retain(v_1923);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6840});
});
rt_str_concat(vn_t6838, vn_t6839);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6837});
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
if (!vn_t6809) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_435_tyProjField(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6841 = rt_retain(args[0]);
VN_OWN Val vn_t6842 = rt_retain(args[1]);
int vn_t6843 = 0;
if (!vn_t6843) {
VN_OWN Val v_1926 = rt_retain(vn_t6841);
VN_OWN Val v_1927 = rt_retain(vn_t6842);
vn_t6843 = 1;
{
{ VN_OWN Val v_1928 = ({
VN_OWN Val vn_t6844 = rt_retain(v_1926);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6844});
});
{ VN_OWN Val v_1929 = ({
VN_OWN Val vn_t6845 = rt_retain(v_1928);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6845});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6846 = rt_retain(v_1929);
VN_OWN Val vn_t6847 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t6846, vn_t6847)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6848 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_243_primAny, 1, (Val[]){vn_t6848});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6849 = rt_retain(v_1929);
VN_OWN Val vn_t6850 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t6849, vn_t6850)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1930 = ({
VN_OWN Val vn_t6851 = rt_retain(g_ctor_0);
rt_map_new(vn_t6851);
});
{ VN_OWN Val v_1931 = ({
VN_OWN Val vn_t6852 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t6852});
});
{ VN_OWN Val v_1932 = ({
VN_OWN Val vn_t6853 = rt_retain(v_1930);
VN_OWN Val vn_t6854 = rt_retain(v_1927);
VN_OWN Val vn_t6855 = rt_retain(v_1931);
(rt_map_set(vn_t6853, vn_t6854, vn_t6855), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1933 = ({
VN_OWN Val vn_t6856 = rt_retain(v_1930);
VN_OWN Val vn_t6857 = rt_int((int64_t)1LL);
rt_call_top(fn_239_tyRecordId, 2, (Val[]){vn_t6856, vn_t6857});
});
{ VN_OWN Val v_1934 = ({
VN_OWN Val vn_t6858 = rt_retain(v_1928);
VN_OWN Val vn_t6859 = rt_retain(v_1933);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t6858, vn_t6859});
});
vn_result = rt_retain(v_1931);
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6860 = rt_retain(v_1929);
VN_OWN Val vn_t6861 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t6860, vn_t6861)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1935 = ({
VN_OWN Val vn_t6862 = rt_retain(v_1928);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6862});
});
{ VN_OWN Val v_1936 = ({
VN_OWN Val vn_t6863 = rt_retain(v_1935);
VN_OWN Val vn_t6864 = rt_int((int64_t)1LL);
rt_array_get(vn_t6863, vn_t6864);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6865 = rt_retain(v_1936);
VN_OWN Val vn_t6866 = rt_retain(v_1927);
rt_retain(vn_bool(rt_map_has(vn_t6865, vn_t6866)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6867 = rt_retain(v_1936);
VN_OWN Val vn_t6868 = rt_retain(v_1927);
VN_OWN Val vn_t6869 = rt_int((int64_t)0LL);
rt_map_get(vn_t6867, vn_t6868, vn_t6869);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6870 = ({
VN_OWN Val vn_t6872 = rt_retain(v_1935);
VN_OWN Val vn_t6873 = rt_int((int64_t)2LL);
rt_array_get(vn_t6872, vn_t6873);
});
VN_OWN Val vn_t6871 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6870, vn_t6871)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1937 = ({
VN_OWN Val vn_t6874 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t6874});
});
{ VN_OWN Val v_1938 = ({
VN_OWN Val vn_t6875 = rt_retain(v_1936);
VN_OWN Val vn_t6876 = rt_retain(v_1927);
VN_OWN Val vn_t6877 = rt_retain(v_1937);
(rt_map_set(vn_t6875, vn_t6876, vn_t6877), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1937);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t6878 = ({
VN_OWN Val vn_t6879 = ({
VN_OWN Val vn_t6881 = ({
VN_OWN Val vn_t6883 = rt_str_new("type error: record has no field '", 33);
VN_OWN Val vn_t6884 = rt_retain(v_1927);
rt_str_concat(vn_t6883, vn_t6884);
});
VN_OWN Val vn_t6882 = rt_str_new("' in ", 5);
rt_str_concat(vn_t6881, vn_t6882);
});
VN_OWN Val vn_t6880 = ({
VN_OWN Val vn_t6885 = rt_retain(v_1928);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6885});
});
rt_str_concat(vn_t6879, vn_t6880);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6878});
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
VN_OWN Val vn_t6886 = ({
VN_OWN Val vn_t6887 = ({
VN_OWN Val vn_t6889 = ({
VN_OWN Val vn_t6891 = rt_str_new("type error: field projection '", 30);
VN_OWN Val vn_t6892 = rt_retain(v_1927);
rt_str_concat(vn_t6891, vn_t6892);
});
VN_OWN Val vn_t6890 = rt_str_new("' requires a record, got ", 25);
rt_str_concat(vn_t6889, vn_t6890);
});
VN_OWN Val vn_t6888 = ({
VN_OWN Val vn_t6893 = rt_retain(v_1928);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6893});
});
rt_str_concat(vn_t6887, vn_t6888);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6886});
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
if (!vn_t6843) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_436_inferPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6894 = rt_retain(args[0]);
VN_OWN Val vn_t6895 = rt_retain(args[1]);
VN_OWN Val vn_t6896 = rt_retain(args[2]);
int vn_t6897 = 0;
if (!vn_t6897) {
VN_OWN Val v_1939 = rt_retain(vn_t6894);
VN_OWN Val v_1940 = rt_retain(vn_t6895);
VN_OWN Val v_1941 = rt_retain(vn_t6896);
vn_t6897 = 1;
{
{
VN_OWN Val vn_t6898 = rt_retain(v_1939);
int vn_t6899 = 0;
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 129) {
vn_t6899 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 130) {
Val vn_t6904 = rt_adt_field(vn_t6898, 0);
Val vn_t6905 = rt_adt_field(vn_t6898, 1);
VN_OWN Val v_1942 = rt_retain(vn_t6904);
vn_t6899 = 1;
{
{ VN_OWN Val v_1943 = ({
VN_OWN Val vn_t6900 = rt_retain(v_1941);
VN_OWN Val vn_t6901 = ({
VN_OWN Val vn_t6902 = rt_retain(v_1942);
rt_str_from_int(vn_t6902);
});
VN_OWN Val vn_t6903 = rt_retain(v_1940);
(rt_map_set(vn_t6900, vn_t6901, vn_t6903), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 131) {
Val vn_t6913 = rt_adt_field(vn_t6898, 0);
VN_OWN Val v_1944 = rt_retain(vn_t6913);
vn_t6899 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6906 = rt_retain(v_1944);
VN_OWN Val vn_t6907 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6906, vn_t6907)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6908 = rt_retain(v_1940);
VN_OWN Val vn_t6909 = rt_str_new("Nat", 3);
rt_call_top(fn_301_tyIsConNamed, 2, (Val[]){vn_t6908, vn_t6909});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6910 = rt_retain(v_1940);
VN_OWN Val vn_t6911 = ({
VN_OWN Val vn_t6912 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t6912});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t6910, vn_t6911});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 132) {
Val vn_t6917 = rt_adt_field(vn_t6898, 0);
vn_t6899 = 1;
{
{
VN_OWN Val vn_t6914 = rt_retain(v_1940);
VN_OWN Val vn_t6915 = ({
VN_OWN Val vn_t6916 = rt_retain(g_ctor_0);
rt_call_top(fn_252_primChar, 1, (Val[]){vn_t6916});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t6914, vn_t6915});
}
goto vn_loop_done;

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 133) {
Val vn_t6921 = rt_adt_field(vn_t6898, 0);
vn_t6899 = 1;
{
{
VN_OWN Val vn_t6918 = rt_retain(v_1940);
VN_OWN Val vn_t6919 = ({
VN_OWN Val vn_t6920 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t6920});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t6918, vn_t6919});
}
goto vn_loop_done;

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 134) {
Val vn_t6925 = rt_adt_field(vn_t6898, 0);
vn_t6899 = 1;
{
{
VN_OWN Val vn_t6922 = rt_retain(v_1940);
VN_OWN Val vn_t6923 = ({
VN_OWN Val vn_t6924 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t6924});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t6922, vn_t6923});
}
goto vn_loop_done;

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 138) {
Val vn_t6932 = rt_adt_field(vn_t6898, 0);
Val vn_t6933 = rt_adt_field(vn_t6898, 1);
Val vn_t6934 = rt_adt_field(vn_t6898, 2);
VN_OWN Val v_1945 = rt_retain(vn_t6932);
VN_OWN Val v_1946 = rt_retain(vn_t6934);
vn_t6899 = 1;
{
{ VN_OWN Val v_1947 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6926 = rt_retain(v_1945);
VN_OWN Val vn_t6927 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t6926, vn_t6927)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6928 = rt_retain(v_1941);
VN_OWN Val vn_t6929 = ({
VN_OWN Val vn_t6930 = rt_retain(v_1945);
rt_str_from_int(vn_t6930);
});
VN_OWN Val vn_t6931 = rt_retain(v_1940);
(rt_map_set(vn_t6928, vn_t6929, vn_t6931), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1946);
Val vn_ta_1 = rt_retain(v_1940);
Val vn_ta_2 = rt_retain(v_1941);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 136) {
Val vn_t6938 = rt_adt_field(vn_t6898, 0);
VN_OWN Val v_1948 = rt_retain(vn_t6938);
vn_t6899 = 1;
{
{
VN_OWN Val vn_t6935 = rt_retain(v_1948);
VN_OWN Val vn_t6936 = rt_retain(v_1940);
VN_OWN Val vn_t6937 = rt_retain(v_1941);
vn_result = rt_tail_make(fn_437_inferPatTuple, 3, (Val[]){vn_t6935, vn_t6936, vn_t6937});
}
goto vn_loop_done;

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 137) {
Val vn_t6943 = rt_adt_field(vn_t6898, 0);
Val vn_t6944 = rt_adt_field(vn_t6898, 1);
VN_OWN Val v_1949 = rt_retain(vn_t6943);
VN_OWN Val v_1950 = rt_retain(vn_t6944);
vn_t6899 = 1;
{
{
VN_OWN Val vn_t6939 = rt_retain(v_1949);
VN_OWN Val vn_t6940 = rt_retain(v_1950);
VN_OWN Val vn_t6941 = rt_retain(v_1940);
VN_OWN Val vn_t6942 = rt_retain(v_1941);
vn_result = rt_tail_make(fn_441_inferPatRecord, 4, (Val[]){vn_t6939, vn_t6940, vn_t6941, vn_t6942});
}
goto vn_loop_done;

}


}
}
if (!vn_t6899) {
if (rt_is_adt(vn_t6898) && rt_adt_tag(vn_t6898) == 135) {
Val vn_t6949 = rt_adt_field(vn_t6898, 0);
Val vn_t6950 = rt_adt_field(vn_t6898, 1);
Val vn_t6951 = rt_adt_field(vn_t6898, 2);
VN_OWN Val v_1951 = rt_retain(vn_t6949);
VN_OWN Val v_1952 = rt_retain(vn_t6951);
vn_t6899 = 1;
{
{
VN_OWN Val vn_t6945 = rt_retain(v_1951);
VN_OWN Val vn_t6946 = rt_retain(v_1952);
VN_OWN Val vn_t6947 = rt_retain(v_1940);
VN_OWN Val vn_t6948 = rt_retain(v_1941);
vn_result = rt_tail_make(fn_445_inferPatCon, 4, (Val[]){vn_t6945, vn_t6946, vn_t6947, vn_t6948});
}
goto vn_loop_done;

}


}
}
if (!vn_t6899) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_437_inferPatTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6952 = rt_retain(args[0]);
VN_OWN Val vn_t6953 = rt_retain(args[1]);
VN_OWN Val vn_t6954 = rt_retain(args[2]);
int vn_t6955 = 0;
if (!vn_t6955) {
VN_OWN Val v_1953 = rt_retain(vn_t6952);
VN_OWN Val v_1954 = rt_retain(vn_t6953);
VN_OWN Val v_1955 = rt_retain(vn_t6954);
vn_t6955 = 1;
{
{ VN_OWN Val v_1956 = ({
VN_OWN Val vn_t6956 = rt_retain(v_1953);
rt_array_length(vn_t6956);
});
{ VN_OWN Val v_1957 = ({
VN_OWN Val vn_t6957 = rt_retain(v_1954);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6957});
});
{ VN_OWN Val v_1958 = ({
VN_OWN Val vn_t6958 = rt_retain(v_1957);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6958});
});
{ VN_OWN Val v_1959 = ({
VN_OWN Val vn_t6959 = rt_retain(g_ctor_0);
rt_array_new(vn_t6959);
});
{ VN_OWN Val v_1960 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6960 = rt_retain(v_1958);
VN_OWN Val vn_t6961 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t6960, vn_t6961)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6962 = rt_retain(v_1959);
VN_OWN Val vn_t6963 = ({
VN_OWN Val vn_t6964 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t6964});
});
VN_OWN Val vn_t6965 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6966 = rt_retain(v_1956);
rt_call_top(fn_438_fillTyArray, 4, (Val[]){vn_t6962, vn_t6963, vn_t6965, vn_t6966});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6967 = rt_retain(v_1958);
VN_OWN Val vn_t6968 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t6967, vn_t6968)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1961 = ({
VN_OWN Val vn_t6969 = rt_retain(v_1959);
VN_OWN Val vn_t6970 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6971 = rt_retain(v_1956);
rt_call_top(fn_439_fillFreshTyArray, 3, (Val[]){vn_t6969, vn_t6970, vn_t6971});
});
({
VN_OWN Val vn_t6972 = rt_retain(v_1957);
VN_OWN Val vn_t6973 = ({
VN_OWN Val vn_t6974 = rt_retain(v_1959);
rt_call_top(fn_238_tyTupleId, 1, (Val[]){vn_t6974});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t6972, vn_t6973});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6975 = rt_retain(v_1958);
VN_OWN Val vn_t6976 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t6975, vn_t6976)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1962 = ({
VN_OWN Val vn_t6977 = ({
VN_OWN Val vn_t6978 = rt_retain(v_1957);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6978});
});
VN_OWN Val vn_t6979 = rt_int((int64_t)1LL);
rt_array_get(vn_t6977, vn_t6979);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6980 = ({
VN_OWN Val vn_t6982 = rt_retain(v_1962);
rt_array_length(vn_t6982);
});
VN_OWN Val vn_t6981 = rt_retain(v_1956);
rt_retain(vn_bool(rt_ne(vn_t6980, vn_t6981)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6983 = ({
VN_OWN Val vn_t6984 = ({
VN_OWN Val vn_t6986 = ({
VN_OWN Val vn_t6988 = rt_str_new("type error: tuple pattern has ", 30);
VN_OWN Val vn_t6989 = ({
VN_OWN Val vn_t6990 = rt_retain(v_1956);
rt_str_from_int(vn_t6990);
});
rt_str_concat(vn_t6988, vn_t6989);
});
VN_OWN Val vn_t6987 = rt_str_new(" fields, expected ", 18);
rt_str_concat(vn_t6986, vn_t6987);
});
VN_OWN Val vn_t6985 = ({
VN_OWN Val vn_t6991 = ({
VN_OWN Val vn_t6992 = rt_retain(v_1962);
rt_array_length(vn_t6992);
});
rt_str_from_int(vn_t6991);
});
rt_str_concat(vn_t6984, vn_t6985);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t6983});
})) : (({
VN_OWN Val vn_t6993 = rt_retain(v_1959);
VN_OWN Val vn_t6994 = rt_retain(v_1962);
VN_OWN Val vn_t6995 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6996 = rt_retain(v_1956);
rt_call_top(fn_440_fillTyArrayFrom, 4, (Val[]){vn_t6993, vn_t6994, vn_t6995, vn_t6996});
}));
});
})) : (({
VN_OWN Val vn_t6997 = ({
VN_OWN Val vn_t6998 = rt_str_new("type error: tuple pattern does not match type ", 46);
VN_OWN Val vn_t6999 = ({
VN_OWN Val vn_t7000 = rt_retain(v_1957);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t7000});
});
rt_str_concat(vn_t6998, vn_t6999);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t6997});
}));
}));
}));
});
{
VN_OWN Val vn_t7001 = rt_retain(v_1953);
VN_OWN Val vn_t7002 = rt_retain(v_1959);
VN_OWN Val vn_t7003 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7004 = rt_retain(v_1956);
VN_OWN Val vn_t7005 = rt_retain(v_1955);
vn_result = rt_tail_make(fn_446_inferPatList, 5, (Val[]){vn_t7001, vn_t7002, vn_t7003, vn_t7004, vn_t7005});
}
goto vn_loop_done;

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
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_438_fillTyArray(Val *env, Val *args) {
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
VN_OWN Val vn_t7006 = rt_retain(args[0]);
VN_OWN Val vn_t7007 = rt_retain(args[1]);
VN_OWN Val vn_t7008 = rt_retain(args[2]);
VN_OWN Val vn_t7009 = rt_retain(args[3]);
int vn_t7010 = 0;
if (!vn_t7010) {
VN_OWN Val v_1963 = rt_retain(vn_t7006);
VN_OWN Val v_1964 = rt_retain(vn_t7007);
VN_OWN Val v_1965 = rt_retain(vn_t7008);
VN_OWN Val v_1966 = rt_retain(vn_t7009);
vn_t7010 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7011 = rt_retain(v_1965);
VN_OWN Val vn_t7012 = rt_retain(v_1966);
rt_retain(vn_bool(rt_ge(vn_t7011, vn_t7012)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1967 = ({
VN_OWN Val vn_t7013 = rt_retain(v_1963);
VN_OWN Val vn_t7014 = rt_retain(v_1964);
(rt_array_push(vn_t7013, vn_t7014), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1963);
Val vn_ta_1 = rt_retain(v_1964);
Val vn_ta_2 = ({
VN_OWN Val vn_t7015 = rt_retain(v_1965);
VN_OWN Val vn_t7016 = rt_int((int64_t)1LL);
rt_add(vn_t7015, vn_t7016);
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
if (!vn_t7010) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_439_fillFreshTyArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7017 = rt_retain(args[0]);
VN_OWN Val vn_t7018 = rt_retain(args[1]);
VN_OWN Val vn_t7019 = rt_retain(args[2]);
int vn_t7020 = 0;
if (!vn_t7020) {
VN_OWN Val v_1968 = rt_retain(vn_t7017);
VN_OWN Val v_1969 = rt_retain(vn_t7018);
VN_OWN Val v_1970 = rt_retain(vn_t7019);
vn_t7020 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7021 = rt_retain(v_1969);
VN_OWN Val vn_t7022 = rt_retain(v_1970);
rt_retain(vn_bool(rt_ge(vn_t7021, vn_t7022)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1971 = ({
VN_OWN Val vn_t7023 = rt_retain(v_1968);
VN_OWN Val vn_t7024 = ({
VN_OWN Val vn_t7025 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t7025});
});
(rt_array_push(vn_t7023, vn_t7024), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1968);
Val vn_ta_1 = ({
VN_OWN Val vn_t7026 = rt_retain(v_1969);
VN_OWN Val vn_t7027 = rt_int((int64_t)1LL);
rt_add(vn_t7026, vn_t7027);
});
Val vn_ta_2 = rt_retain(v_1970);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t7020) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_440_fillTyArrayFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t7028 = rt_retain(args[0]);
VN_OWN Val vn_t7029 = rt_retain(args[1]);
VN_OWN Val vn_t7030 = rt_retain(args[2]);
VN_OWN Val vn_t7031 = rt_retain(args[3]);
int vn_t7032 = 0;
if (!vn_t7032) {
VN_OWN Val v_1972 = rt_retain(vn_t7028);
VN_OWN Val v_1973 = rt_retain(vn_t7029);
VN_OWN Val v_1974 = rt_retain(vn_t7030);
VN_OWN Val v_1975 = rt_retain(vn_t7031);
vn_t7032 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7033 = rt_retain(v_1974);
VN_OWN Val vn_t7034 = rt_retain(v_1975);
rt_retain(vn_bool(rt_ge(vn_t7033, vn_t7034)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1976 = ({
VN_OWN Val vn_t7035 = rt_retain(v_1972);
VN_OWN Val vn_t7036 = ({
VN_OWN Val vn_t7037 = rt_retain(v_1973);
VN_OWN Val vn_t7038 = rt_retain(v_1974);
rt_array_get(vn_t7037, vn_t7038);
});
(rt_array_push(vn_t7035, vn_t7036), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1972);
Val vn_ta_1 = rt_retain(v_1973);
Val vn_ta_2 = ({
VN_OWN Val vn_t7039 = rt_retain(v_1974);
VN_OWN Val vn_t7040 = rt_int((int64_t)1LL);
rt_add(vn_t7039, vn_t7040);
});
Val vn_ta_3 = rt_retain(v_1975);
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
if (!vn_t7032) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_441_inferPatRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t7041 = rt_retain(args[0]);
VN_OWN Val vn_t7042 = rt_retain(args[1]);
VN_OWN Val vn_t7043 = rt_retain(args[2]);
VN_OWN Val vn_t7044 = rt_retain(args[3]);
int vn_t7045 = 0;
if (!vn_t7045) {
VN_OWN Val v_1977 = rt_retain(vn_t7041);
VN_OWN Val v_1978 = rt_retain(vn_t7042);
VN_OWN Val v_1979 = rt_retain(vn_t7043);
VN_OWN Val v_1980 = rt_retain(vn_t7044);
vn_t7045 = 1;
{
{ VN_OWN Val v_1981 = ({
VN_OWN Val vn_t7046 = rt_retain(v_1977);
rt_array_length(vn_t7046);
});
{ VN_OWN Val v_1982 = ({
VN_OWN Val vn_t7047 = rt_retain(v_1979);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t7047});
});
{ VN_OWN Val v_1983 = ({
VN_OWN Val vn_t7048 = rt_retain(v_1982);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t7048});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7049 = rt_retain(v_1983);
VN_OWN Val vn_t7050 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t7049, vn_t7050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1984 = ({
VN_OWN Val vn_t7051 = rt_retain(v_1977);
VN_OWN Val vn_t7052 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7053 = rt_retain(v_1981);
VN_OWN Val vn_t7054 = rt_retain(v_1980);
rt_call_top(fn_442_inferPatRecordAny, 4, (Val[]){vn_t7051, vn_t7052, vn_t7053, vn_t7054});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1985 = ({
VN_OWN Val vn_t7055 = rt_retain(g_ctor_0);
rt_map_new(vn_t7055);
});
{ VN_OWN Val v_1986 = ({
VN_OWN Val vn_t7056 = rt_retain(v_1977);
VN_OWN Val vn_t7057 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7058 = rt_retain(v_1981);
VN_OWN Val vn_t7059 = rt_retain(v_1985);
rt_call_top(fn_443_inferPatRecordFresh, 4, (Val[]){vn_t7056, vn_t7057, vn_t7058, vn_t7059});
});
{ VN_OWN Val v_1987 = ({
VN_OWN Val vn_t7060 = rt_retain(v_1985);
VN_OWN Val vn_t7061 = ({
VN_OWN Val vn_c = rt_retain(v_1978);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_239_tyRecordId, 2, (Val[]){vn_t7060, vn_t7061});
});
{ VN_OWN Val v_1988 = ({
VN_OWN Val vn_t7062 = rt_retain(v_1979);
VN_OWN Val vn_t7063 = rt_retain(v_1987);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t7062, vn_t7063});
});
{
VN_OWN Val vn_t7064 = rt_retain(v_1977);
VN_OWN Val vn_t7065 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7066 = rt_retain(v_1981);
VN_OWN Val vn_t7067 = rt_retain(v_1985);
VN_OWN Val vn_t7068 = rt_retain(v_1980);
vn_result = rt_tail_make(fn_444_inferPatRecordTyped, 5, (Val[]){vn_t7064, vn_t7065, vn_t7066, vn_t7067, vn_t7068});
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
if (!vn_t7045) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_442_inferPatRecordAny(Val *env, Val *args) {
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
VN_OWN Val vn_t7069 = rt_retain(args[0]);
VN_OWN Val vn_t7070 = rt_retain(args[1]);
VN_OWN Val vn_t7071 = rt_retain(args[2]);
VN_OWN Val vn_t7072 = rt_retain(args[3]);
int vn_t7073 = 0;
if (!vn_t7073) {
VN_OWN Val v_1989 = rt_retain(vn_t7069);
VN_OWN Val v_1990 = rt_retain(vn_t7070);
VN_OWN Val v_1991 = rt_retain(vn_t7071);
VN_OWN Val v_1992 = rt_retain(vn_t7072);
vn_t7073 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7074 = rt_retain(v_1990);
VN_OWN Val vn_t7075 = rt_retain(v_1991);
rt_retain(vn_bool(rt_ge(vn_t7074, vn_t7075)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7076 = ({
VN_OWN Val vn_t7078 = rt_retain(v_1989);
VN_OWN Val vn_t7079 = rt_retain(v_1990);
rt_array_get(vn_t7078, vn_t7079);
});
int vn_t7077 = 0;
if (!vn_t7077) {
if (rt_is_adt(vn_t7076) && rt_adt_tag(vn_t7076) == 128) {
Val vn_t7086 = rt_adt_field(vn_t7076, 0);
Val vn_t7087 = rt_adt_field(vn_t7076, 1);
Val vn_t7088 = rt_adt_field(vn_t7076, 2);
VN_OWN Val v_1993 = rt_retain(vn_t7088);
vn_t7077 = 1;
{
{ VN_OWN Val v_1994 = ({
VN_OWN Val vn_t7080 = rt_retain(v_1993);
VN_OWN Val vn_t7081 = ({
VN_OWN Val vn_t7082 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t7082});
});
VN_OWN Val vn_t7083 = rt_retain(v_1992);
rt_call_top(fn_436_inferPat, 3, (Val[]){vn_t7080, vn_t7081, vn_t7083});
});
Val vn_ta_0 = rt_retain(v_1989);
Val vn_ta_1 = ({
VN_OWN Val vn_t7084 = rt_retain(v_1990);
VN_OWN Val vn_t7085 = rt_int((int64_t)1LL);
rt_add(vn_t7084, vn_t7085);
});
Val vn_ta_2 = rt_retain(v_1991);
Val vn_ta_3 = rt_retain(v_1992);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t7077) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t7073) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_443_inferPatRecordFresh(Val *env, Val *args) {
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
VN_OWN Val vn_t7089 = rt_retain(args[0]);
VN_OWN Val vn_t7090 = rt_retain(args[1]);
VN_OWN Val vn_t7091 = rt_retain(args[2]);
VN_OWN Val vn_t7092 = rt_retain(args[3]);
int vn_t7093 = 0;
if (!vn_t7093) {
VN_OWN Val v_1995 = rt_retain(vn_t7089);
VN_OWN Val v_1996 = rt_retain(vn_t7090);
VN_OWN Val v_1997 = rt_retain(vn_t7091);
VN_OWN Val v_1998 = rt_retain(vn_t7092);
vn_t7093 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7094 = rt_retain(v_1996);
VN_OWN Val vn_t7095 = rt_retain(v_1997);
rt_retain(vn_bool(rt_ge(vn_t7094, vn_t7095)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7096 = ({
VN_OWN Val vn_t7098 = rt_retain(v_1995);
VN_OWN Val vn_t7099 = rt_retain(v_1996);
rt_array_get(vn_t7098, vn_t7099);
});
int vn_t7097 = 0;
if (!vn_t7097) {
if (rt_is_adt(vn_t7096) && rt_adt_tag(vn_t7096) == 128) {
Val vn_t7106 = rt_adt_field(vn_t7096, 0);
Val vn_t7107 = rt_adt_field(vn_t7096, 1);
Val vn_t7108 = rt_adt_field(vn_t7096, 2);
VN_OWN Val v_1999 = rt_retain(vn_t7107);
vn_t7097 = 1;
{
{ VN_OWN Val v_2000 = ({
VN_OWN Val vn_t7100 = rt_retain(v_1998);
VN_OWN Val vn_t7101 = rt_retain(v_1999);
VN_OWN Val vn_t7102 = ({
VN_OWN Val vn_t7103 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t7103});
});
(rt_map_set(vn_t7100, vn_t7101, vn_t7102), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1995);
Val vn_ta_1 = ({
VN_OWN Val vn_t7104 = rt_retain(v_1996);
VN_OWN Val vn_t7105 = rt_int((int64_t)1LL);
rt_add(vn_t7104, vn_t7105);
});
Val vn_ta_2 = rt_retain(v_1997);
Val vn_ta_3 = rt_retain(v_1998);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t7097) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t7093) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_444_inferPatRecordTyped(Val *env, Val *args) {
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
VN_OWN Val vn_t7109 = rt_retain(args[0]);
VN_OWN Val vn_t7110 = rt_retain(args[1]);
VN_OWN Val vn_t7111 = rt_retain(args[2]);
VN_OWN Val vn_t7112 = rt_retain(args[3]);
VN_OWN Val vn_t7113 = rt_retain(args[4]);
int vn_t7114 = 0;
if (!vn_t7114) {
VN_OWN Val v_2001 = rt_retain(vn_t7109);
VN_OWN Val v_2002 = rt_retain(vn_t7110);
VN_OWN Val v_2003 = rt_retain(vn_t7111);
VN_OWN Val v_2004 = rt_retain(vn_t7112);
VN_OWN Val v_2005 = rt_retain(vn_t7113);
vn_t7114 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7115 = rt_retain(v_2002);
VN_OWN Val vn_t7116 = rt_retain(v_2003);
rt_retain(vn_bool(rt_ge(vn_t7115, vn_t7116)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7117 = ({
VN_OWN Val vn_t7119 = rt_retain(v_2001);
VN_OWN Val vn_t7120 = rt_retain(v_2002);
rt_array_get(vn_t7119, vn_t7120);
});
int vn_t7118 = 0;
if (!vn_t7118) {
if (rt_is_adt(vn_t7117) && rt_adt_tag(vn_t7117) == 128) {
Val vn_t7129 = rt_adt_field(vn_t7117, 0);
Val vn_t7130 = rt_adt_field(vn_t7117, 1);
Val vn_t7131 = rt_adt_field(vn_t7117, 2);
VN_OWN Val v_2006 = rt_retain(vn_t7130);
VN_OWN Val v_2007 = rt_retain(vn_t7131);
vn_t7118 = 1;
{
{ VN_OWN Val v_2008 = ({
VN_OWN Val vn_t7121 = rt_retain(v_2007);
VN_OWN Val vn_t7122 = ({
VN_OWN Val vn_t7123 = rt_retain(v_2004);
VN_OWN Val vn_t7124 = rt_retain(v_2006);
VN_OWN Val vn_t7125 = rt_int((int64_t)0LL);
rt_map_get(vn_t7123, vn_t7124, vn_t7125);
});
VN_OWN Val vn_t7126 = rt_retain(v_2005);
rt_call_top(fn_436_inferPat, 3, (Val[]){vn_t7121, vn_t7122, vn_t7126});
});
Val vn_ta_0 = rt_retain(v_2001);
Val vn_ta_1 = ({
VN_OWN Val vn_t7127 = rt_retain(v_2002);
VN_OWN Val vn_t7128 = rt_int((int64_t)1LL);
rt_add(vn_t7127, vn_t7128);
});
Val vn_ta_2 = rt_retain(v_2003);
Val vn_ta_3 = rt_retain(v_2004);
Val vn_ta_4 = rt_retain(v_2005);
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
if (!vn_t7118) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t7114) rt_match_fail();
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
Val fn_445_inferPatCon(Val *env, Val *args) {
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
VN_OWN Val vn_t7132 = rt_retain(args[0]);
VN_OWN Val vn_t7133 = rt_retain(args[1]);
VN_OWN Val vn_t7134 = rt_retain(args[2]);
VN_OWN Val vn_t7135 = rt_retain(args[3]);
int vn_t7136 = 0;
if (!vn_t7136) {
VN_OWN Val v_2009 = rt_retain(vn_t7132);
VN_OWN Val v_2010 = rt_retain(vn_t7133);
VN_OWN Val v_2011 = rt_retain(vn_t7134);
VN_OWN Val v_2012 = rt_retain(vn_t7135);
vn_t7136 = 1;
{
{ VN_OWN Val v_2013 = ({
VN_OWN Val vn_t7137 = get_3_gCtors();
VN_OWN Val vn_t7138 = rt_retain(v_2009);
rt_array_get(vn_t7137, vn_t7138);
});
{ VN_OWN Val v_2014 = ({
VN_OWN Val vn_t7139 = ({
VN_OWN Val vn_t7140 = ({
VN_OWN Val vn_t7141 = rt_retain(v_2013);
rt_retain(rt_rec_get(vn_t7141, 51));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7140});
});
VN_OWN Val vn_t7142 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t7139, vn_t7142});
});
{ VN_OWN Val v_2015 = ({
VN_OWN Val vn_t7143 = rt_retain(v_2010);
rt_array_length(vn_t7143);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7144 = rt_retain(v_2015);
VN_OWN Val vn_t7145 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7144, vn_t7145)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7146 = rt_retain(v_2014);
VN_OWN Val vn_t7147 = rt_retain(v_2011);
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t7146, vn_t7147});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2016 = ({
VN_OWN Val vn_t7148 = rt_retain(g_ctor_0);
rt_array_new(vn_t7148);
});
{ VN_OWN Val v_2017 = ({
VN_OWN Val vn_t7149 = rt_retain(v_2016);
VN_OWN Val vn_t7150 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7151 = rt_retain(v_2015);
rt_call_top(fn_439_fillFreshTyArray, 3, (Val[]){vn_t7149, vn_t7150, vn_t7151});
});
{ VN_OWN Val v_2018 = ({
VN_OWN Val vn_t7152 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t7152});
});
{ VN_OWN Val v_2019 = ({
VN_OWN Val vn_t7153 = rt_retain(v_2016);
VN_OWN Val vn_t7154 = rt_retain(v_2018);
VN_OWN Val vn_t7155 = rt_int((int64_t)0LL);
rt_call_top(fn_387_tyArrowChain, 3, (Val[]){vn_t7153, vn_t7154, vn_t7155});
});
{ VN_OWN Val v_2020 = ({
VN_OWN Val vn_t7156 = rt_retain(v_2014);
VN_OWN Val vn_t7157 = rt_retain(v_2019);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t7156, vn_t7157});
});
{ VN_OWN Val v_2021 = ({
VN_OWN Val vn_t7158 = rt_retain(v_2018);
VN_OWN Val vn_t7159 = rt_retain(v_2011);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t7158, vn_t7159});
});
{
VN_OWN Val vn_t7160 = rt_retain(v_2010);
VN_OWN Val vn_t7161 = rt_retain(v_2016);
VN_OWN Val vn_t7162 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7163 = rt_retain(v_2015);
VN_OWN Val vn_t7164 = rt_retain(v_2012);
vn_result = rt_tail_make(fn_446_inferPatList, 5, (Val[]){vn_t7160, vn_t7161, vn_t7162, vn_t7163, vn_t7164});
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
if (!vn_t7136) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_446_inferPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t7165 = rt_retain(args[0]);
VN_OWN Val vn_t7166 = rt_retain(args[1]);
VN_OWN Val vn_t7167 = rt_retain(args[2]);
VN_OWN Val vn_t7168 = rt_retain(args[3]);
VN_OWN Val vn_t7169 = rt_retain(args[4]);
int vn_t7170 = 0;
if (!vn_t7170) {
VN_OWN Val v_2022 = rt_retain(vn_t7165);
VN_OWN Val v_2023 = rt_retain(vn_t7166);
VN_OWN Val v_2024 = rt_retain(vn_t7167);
VN_OWN Val v_2025 = rt_retain(vn_t7168);
VN_OWN Val v_2026 = rt_retain(vn_t7169);
vn_t7170 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7171 = rt_retain(v_2024);
VN_OWN Val vn_t7172 = rt_retain(v_2025);
rt_retain(vn_bool(rt_ge(vn_t7171, vn_t7172)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2027 = ({
VN_OWN Val vn_t7173 = ({
VN_OWN Val vn_t7174 = rt_retain(v_2022);
VN_OWN Val vn_t7175 = rt_retain(v_2024);
rt_array_get(vn_t7174, vn_t7175);
});
VN_OWN Val vn_t7176 = ({
VN_OWN Val vn_t7177 = rt_retain(v_2023);
VN_OWN Val vn_t7178 = rt_retain(v_2024);
rt_array_get(vn_t7177, vn_t7178);
});
VN_OWN Val vn_t7179 = rt_retain(v_2026);
rt_call_top(fn_436_inferPat, 3, (Val[]){vn_t7173, vn_t7176, vn_t7179});
});
Val vn_ta_0 = rt_retain(v_2022);
Val vn_ta_1 = rt_retain(v_2023);
Val vn_ta_2 = ({
VN_OWN Val vn_t7180 = rt_retain(v_2024);
VN_OWN Val vn_t7181 = rt_int((int64_t)1LL);
rt_add(vn_t7180, vn_t7181);
});
Val vn_ta_3 = rt_retain(v_2025);
Val vn_ta_4 = rt_retain(v_2026);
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
if (!vn_t7170) rt_match_fail();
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
Val fn_447_inferExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7182 = rt_retain(args[0]);
VN_OWN Val vn_t7183 = rt_retain(args[1]);
int vn_t7184 = 0;
if (!vn_t7184) {
VN_OWN Val v_2028 = rt_retain(vn_t7182);
VN_OWN Val v_2029 = rt_retain(vn_t7183);
vn_t7184 = 1;
{
{ VN_OWN Val v_2030 = ({
VN_OWN Val vn_t7185 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7185, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7186 = rt_retain(v_2030);
VN_OWN Val vn_t7187 = rt_retain(g_ctor_154);
rt_retain(vn_bool(rt_eq(vn_t7186, vn_t7187)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7188 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_219_newInferLit, 1, (Val[]){vn_t7188});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7189 = rt_retain(v_2030);
VN_OWN Val vn_t7190 = rt_retain(g_ctor_179);
rt_retain(vn_bool(rt_eq(vn_t7189, vn_t7190)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7191 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_252_primChar, 1, (Val[]){vn_t7191});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7192 = rt_retain(v_2030);
VN_OWN Val vn_t7193 = rt_retain(g_ctor_180);
rt_retain(vn_bool(rt_eq(vn_t7192, vn_t7193)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7194 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_251_primFloat, 1, (Val[]){vn_t7194});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7195 = rt_retain(v_2030);
VN_OWN Val vn_t7196 = rt_retain(g_ctor_155);
rt_retain(vn_bool(rt_eq(vn_t7195, vn_t7196)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7197 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_246_primString, 1, (Val[]){vn_t7197});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7198 = rt_retain(v_2030);
VN_OWN Val vn_t7199 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t7198, vn_t7199)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7200 = ({
VN_OWN Val vn_t7201 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7201, 71));
});
VN_OWN Val vn_t7202 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_448_inferInterp, 2, (Val[]){vn_t7200, vn_t7202});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7203 = rt_retain(v_2030);
VN_OWN Val vn_t7204 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t7203, vn_t7204)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7205 = rt_retain(v_2029);
VN_OWN Val vn_t7206 = ({
VN_OWN Val vn_t7207 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7207, 26));
});
vn_result = rt_tail_make(fn_432_envGet, 2, (Val[]){vn_t7205, vn_t7206});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7208 = rt_retain(v_2030);
VN_OWN Val vn_t7209 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t7208, vn_t7209)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7210 = ({
VN_OWN Val vn_t7211 = ({
VN_OWN Val vn_t7213 = ({
VN_OWN Val vn_t7212 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7212, 72));
});
rt_retain(rt_rec_get(vn_t7213, 73));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7211});
});
VN_OWN Val vn_t7214 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_348_tyInstantiate, 2, (Val[]){vn_t7210, vn_t7214});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7215 = rt_retain(v_2030);
VN_OWN Val vn_t7216 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t7215, vn_t7216)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7217 = ({
VN_OWN Val vn_t7218 = ({
VN_OWN Val vn_t7220 = ({
VN_OWN Val vn_t7219 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7219, 74));
});
rt_retain(rt_rec_get(vn_t7220, 75));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7218});
});
VN_OWN Val vn_t7221 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_348_tyInstantiate, 2, (Val[]){vn_t7217, vn_t7221});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7222 = rt_retain(v_2030);
VN_OWN Val vn_t7223 = rt_retain(g_ctor_160);
rt_retain(vn_bool(rt_eq(vn_t7222, vn_t7223)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7224 = ({
VN_OWN Val vn_t7225 = ({
VN_OWN Val vn_t7227 = ({
VN_OWN Val vn_t7226 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7226, 76));
});
rt_retain(rt_rec_get(vn_t7227, 51));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7225});
});
VN_OWN Val vn_t7228 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_348_tyInstantiate, 2, (Val[]){vn_t7224, vn_t7228});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7229 = rt_retain(v_2030);
VN_OWN Val vn_t7230 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t7229, vn_t7230)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7231 = ({
VN_OWN Val vn_t7232 = ({
VN_OWN Val vn_t7233 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7233, 77));
});
rt_call_top(fn_391_builtinScheme, 1, (Val[]){vn_t7232});
});
VN_OWN Val vn_t7234 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_348_tyInstantiate, 2, (Val[]){vn_t7231, vn_t7234});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7235 = rt_retain(v_2030);
VN_OWN Val vn_t7236 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t7235, vn_t7236)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7237 = ({
VN_OWN Val vn_t7238 = ({
VN_OWN Val vn_t7240 = rt_str_new("class method '", 14);
VN_OWN Val vn_t7241 = ({
VN_OWN Val vn_t7243 = ({
VN_OWN Val vn_t7242 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7242, 78));
});
rt_retain(rt_rec_get(vn_t7243, 40));
});
rt_str_concat(vn_t7240, vn_t7241);
});
VN_OWN Val vn_t7239 = rt_str_new("' must be applied to arguments", 30);
rt_str_concat(vn_t7238, vn_t7239);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t7237});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7244 = rt_retain(v_2030);
VN_OWN Val vn_t7245 = rt_retain(g_ctor_174);
rt_retain(vn_bool(rt_eq(vn_t7244, vn_t7245)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7246 = ({
VN_OWN Val vn_t7247 = ({
VN_OWN Val vn_t7249 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t7250 = ({
VN_OWN Val vn_t7252 = ({
VN_OWN Val vn_t7251 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7251, 79));
});
rt_retain(rt_rec_get(vn_t7252, 80));
});
rt_str_concat(vn_t7249, vn_t7250);
});
VN_OWN Val vn_t7248 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t7247, vn_t7248);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t7246});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7253 = rt_retain(v_2030);
VN_OWN Val vn_t7254 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t7253, vn_t7254)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7255 = rt_retain(v_2028);
VN_OWN Val vn_t7256 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_465_inferHandle, 2, (Val[]){vn_t7255, vn_t7256});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7257 = rt_retain(v_2030);
VN_OWN Val vn_t7258 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t7257, vn_t7258)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7259 = rt_retain(v_2028);
VN_OWN Val vn_t7260 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_450_inferApp, 2, (Val[]){vn_t7259, vn_t7260});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7261 = rt_retain(v_2030);
VN_OWN Val vn_t7262 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t7261, vn_t7262)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7263 = ({
VN_OWN Val vn_t7265 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7265, 81));
});
VN_OWN Val vn_t7264 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7263, vn_t7264)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7266 = rt_retain(v_2028);
VN_OWN Val vn_t7267 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_459_inferHandlerLam, 2, (Val[]){vn_t7266, vn_t7267});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7268 = rt_retain(v_2028);
VN_OWN Val vn_t7269 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_461_inferLam, 2, (Val[]){vn_t7268, vn_t7269});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7270 = rt_retain(v_2030);
VN_OWN Val vn_t7271 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t7270, vn_t7271)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7272 = rt_retain(v_2028);
VN_OWN Val vn_t7273 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_463_inferLet, 2, (Val[]){vn_t7272, vn_t7273});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7274 = rt_retain(v_2030);
VN_OWN Val vn_t7275 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t7274, vn_t7275)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7276 = rt_retain(v_2028);
VN_OWN Val vn_t7277 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_464_inferIf, 2, (Val[]){vn_t7276, vn_t7277});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7278 = rt_retain(v_2030);
VN_OWN Val vn_t7279 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t7278, vn_t7279)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7280 = rt_retain(v_2028);
VN_OWN Val vn_t7281 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_476_inferCase, 2, (Val[]){vn_t7280, vn_t7281});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7282 = rt_retain(v_2030);
VN_OWN Val vn_t7283 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t7282, vn_t7283)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7284 = rt_retain(v_2028);
VN_OWN Val vn_t7285 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_480_inferRecord, 2, (Val[]){vn_t7284, vn_t7285});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7286 = rt_retain(v_2030);
VN_OWN Val vn_t7287 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t7286, vn_t7287)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7288 = rt_retain(v_2028);
VN_OWN Val vn_t7289 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_482_inferRecordUpdate, 2, (Val[]){vn_t7288, vn_t7289});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7290 = rt_retain(v_2030);
VN_OWN Val vn_t7291 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t7290, vn_t7291)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7292 = ({
VN_OWN Val vn_t7293 = ({
VN_OWN Val vn_t7294 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7294, 82));
});
VN_OWN Val vn_t7295 = rt_retain(v_2029);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7293, vn_t7295});
});
VN_OWN Val vn_t7296 = ({
VN_OWN Val vn_t7297 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7297, 83));
});
vn_result = rt_tail_make(fn_435_tyProjField, 2, (Val[]){vn_t7292, vn_t7296});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7298 = rt_retain(v_2030);
VN_OWN Val vn_t7299 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t7298, vn_t7299)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7300 = rt_retain(v_2028);
VN_OWN Val vn_t7301 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_485_inferTuple, 2, (Val[]){vn_t7300, vn_t7301});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7302 = rt_retain(v_2030);
VN_OWN Val vn_t7303 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t7302, vn_t7303)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7304 = rt_retain(v_2028);
VN_OWN Val vn_t7305 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_487_inferBinOp, 2, (Val[]){vn_t7304, vn_t7305});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7306 = rt_retain(v_2030);
VN_OWN Val vn_t7307 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t7306, vn_t7307)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7308 = rt_retain(v_2028);
VN_OWN Val vn_t7309 = rt_retain(v_2029);
vn_result = rt_tail_make(fn_489_inferUnOp, 2, (Val[]){vn_t7308, vn_t7309});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7310 = rt_retain(v_2030);
VN_OWN Val vn_t7311 = rt_retain(g_ctor_173);
rt_retain(vn_bool(rt_eq(vn_t7310, vn_t7311)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7312 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_243_primAny, 1, (Val[]){vn_t7312});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7313 = rt_retain(v_2030);
VN_OWN Val vn_t7314 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t7313, vn_t7314)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2031 = ({
VN_OWN Val vn_t7315 = ({
VN_OWN Val vn_t7316 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7316, 84));
});
VN_OWN Val vn_t7317 = rt_retain(v_2029);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7315, vn_t7317});
});
{ VN_OWN Val v_2032 = ({
VN_OWN Val vn_t7318 = ({
VN_OWN Val vn_t7319 = rt_retain(v_2028);
rt_retain(rt_rec_get(vn_t7319, 85));
});
VN_OWN Val vn_t7320 = ({
VN_OWN Val vn_t7321 = rt_retain(g_ctor_0);
rt_map_new(vn_t7321);
});
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t7318, vn_t7320});
});
{ VN_OWN Val v_2033 = ({
VN_OWN Val vn_t7322 = rt_retain(v_2031);
VN_OWN Val vn_t7323 = rt_retain(v_2032);
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t7322, vn_t7323});
});
vn_result = rt_retain(v_2032);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7324 = rt_retain(v_2030);
VN_OWN Val vn_t7325 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t7324, vn_t7325)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7326 = rt_str_new("impossible expression used in a reachable branch", 48);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t7326});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7327 = ({
VN_OWN Val vn_t7328 = rt_str_new("internal: unsupported resolved expression in type checker ", 58);
VN_OWN Val vn_t7329 = ({
VN_OWN Val vn_t7330 = rt_retain(v_2030);
rt_str_from_int(vn_t7330);
});
rt_str_concat(vn_t7328, vn_t7329);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t7327});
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
if (!vn_t7184) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_448_inferInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7331 = rt_retain(args[0]);
VN_OWN Val vn_t7332 = rt_retain(args[1]);
int vn_t7333 = 0;
if (!vn_t7333) {
VN_OWN Val v_2034 = rt_retain(vn_t7331);
VN_OWN Val v_2035 = rt_retain(vn_t7332);
vn_t7333 = 1;
{
{ VN_OWN Val v_2036 = ({
VN_OWN Val vn_t7334 = rt_retain(v_2034);
VN_OWN Val vn_t7335 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7336 = ({
VN_OWN Val vn_t7337 = rt_retain(v_2034);
rt_array_length(vn_t7337);
});
VN_OWN Val vn_t7338 = rt_retain(v_2035);
rt_call_top(fn_449_inferInterpGo, 4, (Val[]){vn_t7334, vn_t7335, vn_t7336, vn_t7338});
});
{
VN_OWN Val vn_t7339 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_246_primString, 1, (Val[]){vn_t7339});
}
goto vn_loop_done;

}

}

}
if (!vn_t7333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_449_inferInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7340 = rt_retain(args[0]);
VN_OWN Val vn_t7341 = rt_retain(args[1]);
VN_OWN Val vn_t7342 = rt_retain(args[2]);
VN_OWN Val vn_t7343 = rt_retain(args[3]);
int vn_t7344 = 0;
if (!vn_t7344) {
VN_OWN Val v_2037 = rt_retain(vn_t7340);
VN_OWN Val v_2038 = rt_retain(vn_t7341);
VN_OWN Val v_2039 = rt_retain(vn_t7342);
VN_OWN Val v_2040 = rt_retain(vn_t7343);
vn_t7344 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7345 = rt_retain(v_2038);
VN_OWN Val vn_t7346 = rt_retain(v_2039);
rt_retain(vn_bool(rt_ge(vn_t7345, vn_t7346)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2041 = ({
VN_OWN Val vn_t7347 = rt_retain(v_2037);
VN_OWN Val vn_t7348 = rt_retain(v_2038);
rt_array_get(vn_t7347, vn_t7348);
});
{ VN_OWN Val v_2042 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7349 = ({
VN_OWN Val vn_t7351 = rt_retain(v_2041);
rt_retain(rt_rec_get(vn_t7351, 86));
});
VN_OWN Val vn_t7350 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7349, vn_t7350)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2043 = ({
VN_OWN Val vn_t7352 = ({
VN_OWN Val vn_t7353 = rt_retain(v_2041);
rt_retain(rt_rec_get(vn_t7353, 87));
});
VN_OWN Val vn_t7354 = rt_retain(v_2040);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7352, vn_t7354});
});
({
VN_OWN Val vn_t7355 = rt_retain(v_2043);
rt_call_top(fn_433_tyRequireStringable, 1, (Val[]){vn_t7355});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2037);
Val vn_ta_1 = ({
VN_OWN Val vn_t7356 = rt_retain(v_2038);
VN_OWN Val vn_t7357 = rt_int((int64_t)1LL);
rt_add(vn_t7356, vn_t7357);
});
Val vn_ta_2 = rt_retain(v_2039);
Val vn_ta_3 = rt_retain(v_2040);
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
if (!vn_t7344) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_450_inferApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7358 = rt_retain(args[0]);
VN_OWN Val vn_t7359 = rt_retain(args[1]);
int vn_t7360 = 0;
if (!vn_t7360) {
VN_OWN Val v_2044 = rt_retain(vn_t7358);
VN_OWN Val v_2045 = rt_retain(vn_t7359);
vn_t7360 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7361 = ({
VN_OWN Val vn_t7364 = ({
VN_OWN Val vn_t7363 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7363, 72));
});
rt_retain(rt_rec_get(vn_t7364, 41));
});
VN_OWN Val vn_t7362 = rt_retain(g_ctor_174);
rt_retain(vn_bool(rt_eq(vn_t7361, vn_t7362)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7365 = rt_retain(v_2044);
VN_OWN Val vn_t7366 = rt_retain(v_2045);
vn_result = rt_tail_make(fn_457_inferOpApp, 2, (Val[]){vn_t7365, vn_t7366});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7367 = ({
VN_OWN Val vn_t7370 = ({
VN_OWN Val vn_t7369 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7369, 72));
});
rt_retain(rt_rec_get(vn_t7370, 41));
});
VN_OWN Val vn_t7368 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t7367, vn_t7368)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7371 = rt_retain(v_2044);
VN_OWN Val vn_t7372 = rt_retain(v_2045);
vn_result = rt_tail_make(fn_453_inferMethodApp, 2, (Val[]){vn_t7371, vn_t7372});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7373 = ({
VN_OWN Val vn_t7376 = ({
VN_OWN Val vn_t7375 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7375, 72));
});
rt_retain(rt_rec_get(vn_t7376, 41));
});
VN_OWN Val vn_t7374 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t7373, vn_t7374)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7377 = ({
VN_OWN Val vn_t7381 = ({
VN_OWN Val vn_t7380 = ({
VN_OWN Val vn_t7379 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7379, 72));
});
rt_retain(rt_rec_get(vn_t7380, 77));
});
rt_retain(rt_rec_get(vn_t7381, 54));
});
VN_OWN Val vn_t7378 = rt_str_new("refl", 4);
rt_retain(vn_bool(rt_eq(vn_t7377, vn_t7378)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7382 = rt_retain(v_2044);
VN_OWN Val vn_t7383 = rt_retain(v_2045);
vn_result = rt_tail_make(fn_451_inferReflApp, 2, (Val[]){vn_t7382, vn_t7383});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2046 = ({
VN_OWN Val vn_t7384 = ({
VN_OWN Val vn_t7385 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7385, 72));
});
VN_OWN Val vn_t7386 = rt_retain(v_2045);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7384, vn_t7386});
});
{
VN_OWN Val vn_t7387 = rt_retain(v_2046);
VN_OWN Val vn_t7388 = ({
VN_OWN Val vn_t7389 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7389, 42));
});
VN_OWN Val vn_t7390 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7391 = ({
VN_OWN Val vn_t7392 = ({
VN_OWN Val vn_t7393 = rt_retain(v_2044);
rt_retain(rt_rec_get(vn_t7393, 42));
});
rt_array_length(vn_t7392);
});
VN_OWN Val vn_t7394 = rt_retain(v_2045);
vn_result = rt_tail_make(fn_456_inferApplyArgs, 5, (Val[]){vn_t7387, vn_t7388, vn_t7390, vn_t7391, vn_t7394});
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
if (!vn_t7360) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_451_inferReflApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7395 = rt_retain(args[0]);
VN_OWN Val vn_t7396 = rt_retain(args[1]);
int vn_t7397 = 0;
if (!vn_t7397) {
VN_OWN Val v_2047 = rt_retain(vn_t7395);
VN_OWN Val v_2048 = rt_retain(vn_t7396);
vn_t7397 = 1;
{
{ VN_OWN Val v_2049 = ({
VN_OWN Val vn_t7398 = rt_retain(v_2047);
rt_retain(rt_rec_get(vn_t7398, 42));
});
{ VN_OWN Val v_2050 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7399 = ({
VN_OWN Val vn_t7401 = rt_retain(v_2049);
rt_array_length(vn_t7401);
});
VN_OWN Val vn_t7400 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t7399, vn_t7400)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7402 = rt_str_new("refl expects one Unit argument", 30);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t7402});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2051 = ({
VN_OWN Val vn_t7403 = ({
VN_OWN Val vn_t7404 = rt_retain(v_2049);
VN_OWN Val vn_t7405 = rt_int((int64_t)0LL);
rt_array_get(vn_t7404, vn_t7405);
});
VN_OWN Val vn_t7406 = rt_retain(v_2048);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7403, vn_t7406});
});
{ VN_OWN Val v_2052 = ({
VN_OWN Val vn_t7407 = rt_retain(v_2051);
VN_OWN Val vn_t7408 = ({
VN_OWN Val vn_t7409 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t7409});
});
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t7407, vn_t7408});
});
{ VN_OWN Val v_2053 = ({
VN_OWN Val vn_t7410 = rt_int((int64_t)1LL);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t7410});
});
{
VN_OWN Val vn_t7411 = rt_str_new("Eq", 2);
VN_OWN Val vn_t7412 = ({
VN_OWN Val vn_t7413 = rt_retain(v_2053);
VN_OWN Val vn_t7414 = rt_retain(v_2053);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t7413, vn_t7414});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t7411, vn_t7412});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t7397) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_453_inferMethodApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7415 = rt_retain(args[0]);
VN_OWN Val vn_t7416 = rt_retain(args[1]);
int vn_t7417 = 0;
if (!vn_t7417) {
VN_OWN Val v_2057 = rt_retain(vn_t7415);
VN_OWN Val v_2058 = rt_retain(vn_t7416);
vn_t7417 = 1;
{
{ VN_OWN Val v_2059 = ({
VN_OWN Val vn_t7419 = ({
VN_OWN Val vn_t7418 = rt_retain(v_2057);
rt_retain(rt_rec_get(vn_t7418, 72));
});
rt_retain(rt_rec_get(vn_t7419, 78));
});
{ VN_OWN Val v_2060 = ({
VN_OWN Val vn_t7420 = rt_retain(v_2057);
rt_retain(rt_rec_get(vn_t7420, 42));
});
{ VN_OWN Val v_2061 = ({
VN_OWN Val vn_t7421 = rt_retain(v_2060);
rt_array_length(vn_t7421);
});
{ VN_OWN Val v_2062 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7422 = rt_retain(v_2061);
VN_OWN Val vn_t7423 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7422, vn_t7423)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7424 = ({
VN_OWN Val vn_t7425 = ({
VN_OWN Val vn_t7427 = rt_str_new("class method '", 14);
VN_OWN Val vn_t7428 = ({
VN_OWN Val vn_t7429 = rt_retain(v_2059);
rt_retain(rt_rec_get(vn_t7429, 40));
});
rt_str_concat(vn_t7427, vn_t7428);
});
VN_OWN Val vn_t7426 = rt_str_new("' needs at least one argument", 29);
rt_str_concat(vn_t7425, vn_t7426);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t7424});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2063 = ({
VN_OWN Val vn_t7430 = rt_retain(g_ctor_0);
rt_array_new(vn_t7430);
});
{ VN_OWN Val v_2064 = ({
VN_OWN Val vn_t7431 = rt_retain(v_2060);
VN_OWN Val vn_t7432 = rt_retain(v_2063);
VN_OWN Val vn_t7433 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7434 = rt_retain(v_2061);
VN_OWN Val vn_t7435 = rt_retain(v_2058);
rt_call_top(fn_454_inferMethodArgTys, 5, (Val[]){vn_t7431, vn_t7432, vn_t7433, vn_t7434, vn_t7435});
});
{ VN_OWN Val v_2065 = ({
VN_OWN Val vn_t7436 = rt_retain(v_2063);
VN_OWN Val vn_t7437 = rt_int((int64_t)0LL);
rt_array_get(vn_t7436, vn_t7437);
});
{ VN_OWN Val v_2066 = ({
VN_OWN Val vn_t7438 = rt_retain(v_2065);
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t7438});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7439 = ({
VN_OWN Val vn_t7441 = rt_retain(v_2066);
VN_OWN Val vn_t7442 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t7441, vn_t7442});
});
VN_OWN Val vn_t7440 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7439, vn_t7440)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2067 = ({
VN_OWN Val vn_t7443 = ({
VN_OWN Val vn_t7444 = ({
VN_OWN Val vn_t7445 = rt_retain(v_2059);
rt_retain(rt_rec_get(vn_t7445, 88));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7444});
});
VN_OWN Val vn_t7446 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t7443, vn_t7446});
});
{
VN_OWN Val vn_t7447 = rt_retain(v_2067);
VN_OWN Val vn_t7448 = rt_retain(v_2063);
VN_OWN Val vn_t7449 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7450 = rt_retain(v_2061);
vn_result = rt_tail_make(fn_455_applyMethodTypes, 4, (Val[]){vn_t7447, vn_t7448, vn_t7449, vn_t7450});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2068 = ({
VN_OWN Val vn_t7451 = ({
VN_OWN Val vn_t7453 = ({
VN_OWN Val vn_t7456 = ({
VN_OWN Val vn_t7455 = rt_retain(v_2059);
rt_retain(rt_rec_get(vn_t7455, 89));
});
rt_retain(rt_rec_get(vn_t7456, 35));
});
VN_OWN Val vn_t7454 = rt_str_new("|", 1);
rt_str_concat(vn_t7453, vn_t7454);
});
VN_OWN Val vn_t7452 = rt_retain(v_2066);
rt_str_concat(vn_t7451, vn_t7452);
});
{ VN_OWN Val v_2069 = ({
VN_OWN Val vn_t7457 = ({
VN_OWN Val vn_t7458 = ({
VN_OWN Val vn_t7459 = rt_retain(v_2059);
rt_retain(rt_rec_get(vn_t7459, 88));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7458});
});
VN_OWN Val vn_t7460 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t7457, vn_t7460});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7461 = get_11_gInstances();
VN_OWN Val vn_t7462 = rt_retain(v_2068);
rt_retain(vn_bool(rt_map_has(vn_t7461, vn_t7462)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2070 = ({
VN_OWN Val vn_t7463 = get_11_gInstances();
VN_OWN Val vn_t7464 = rt_retain(v_2068);
VN_OWN Val vn_t7465 = rt_int((int64_t)0LL);
rt_map_get(vn_t7463, vn_t7464, vn_t7465);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7466 = ({
VN_OWN Val vn_t7467 = rt_retain(v_2070);
rt_retain(rt_rec_get(vn_t7467, 90));
});
VN_OWN Val vn_t7468 = ({
VN_OWN Val vn_t7469 = rt_retain(v_2059);
rt_retain(rt_rec_get(vn_t7469, 40));
});
rt_retain(vn_bool(rt_map_has(vn_t7466, vn_t7468)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2071 = ({
VN_OWN Val vn_t7470 = ({
VN_OWN Val vn_t7471 = rt_retain(v_2070);
rt_retain(rt_rec_get(vn_t7471, 90));
});
VN_OWN Val vn_t7472 = ({
VN_OWN Val vn_t7473 = rt_retain(v_2059);
rt_retain(rt_rec_get(vn_t7473, 40));
});
VN_OWN Val vn_t7474 = rt_int((int64_t)0LL);
rt_map_get(vn_t7470, vn_t7472, vn_t7474);
});
{ VN_OWN Val v_2072 = ({
VN_OWN Val vn_t7475 = ({
VN_OWN Val vn_t7477 = ({
VN_OWN Val vn_t7476 = rt_retain(v_2057);
rt_retain(rt_rec_get(vn_t7476, 72));
});
rt_retain(rt_rec_get(vn_t7477, 91));
});
VN_OWN Val vn_t7478 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7479 = rt_retain(v_2071);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t7475, vn_t7478, vn_t7479});
});
{
VN_OWN Val vn_t7480 = rt_retain(v_2069);
VN_OWN Val vn_t7481 = rt_retain(v_2063);
VN_OWN Val vn_t7482 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7483 = rt_retain(v_2061);
vn_result = rt_tail_make(fn_455_applyMethodTypes, 4, (Val[]){vn_t7480, vn_t7481, vn_t7482, vn_t7483});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t7484 = rt_retain(v_2069);
VN_OWN Val vn_t7485 = rt_retain(v_2063);
VN_OWN Val vn_t7486 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7487 = rt_retain(v_2061);
vn_result = rt_tail_make(fn_455_applyMethodTypes, 4, (Val[]){vn_t7484, vn_t7485, vn_t7486, vn_t7487});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t7488 = rt_retain(v_2069);
VN_OWN Val vn_t7489 = rt_retain(v_2063);
VN_OWN Val vn_t7490 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7491 = rt_retain(v_2061);
vn_result = rt_tail_make(fn_455_applyMethodTypes, 4, (Val[]){vn_t7488, vn_t7489, vn_t7490, vn_t7491});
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
if (!vn_t7417) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_454_inferMethodArgTys(Val *env, Val *args) {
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
VN_OWN Val vn_t7492 = rt_retain(args[0]);
VN_OWN Val vn_t7493 = rt_retain(args[1]);
VN_OWN Val vn_t7494 = rt_retain(args[2]);
VN_OWN Val vn_t7495 = rt_retain(args[3]);
VN_OWN Val vn_t7496 = rt_retain(args[4]);
int vn_t7497 = 0;
if (!vn_t7497) {
VN_OWN Val v_2073 = rt_retain(vn_t7492);
VN_OWN Val v_2074 = rt_retain(vn_t7493);
VN_OWN Val v_2075 = rt_retain(vn_t7494);
VN_OWN Val v_2076 = rt_retain(vn_t7495);
VN_OWN Val v_2077 = rt_retain(vn_t7496);
vn_t7497 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7498 = rt_retain(v_2075);
VN_OWN Val vn_t7499 = rt_retain(v_2076);
rt_retain(vn_bool(rt_ge(vn_t7498, vn_t7499)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2078 = ({
VN_OWN Val vn_t7500 = ({
VN_OWN Val vn_t7501 = rt_retain(v_2073);
VN_OWN Val vn_t7502 = rt_retain(v_2075);
rt_array_get(vn_t7501, vn_t7502);
});
VN_OWN Val vn_t7503 = rt_retain(v_2077);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7500, vn_t7503});
});
{ VN_OWN Val v_2079 = ({
VN_OWN Val vn_t7504 = rt_retain(v_2074);
VN_OWN Val vn_t7505 = rt_retain(v_2078);
(rt_array_push(vn_t7504, vn_t7505), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2073);
Val vn_ta_1 = rt_retain(v_2074);
Val vn_ta_2 = ({
VN_OWN Val vn_t7506 = rt_retain(v_2075);
VN_OWN Val vn_t7507 = rt_int((int64_t)1LL);
rt_add(vn_t7506, vn_t7507);
});
Val vn_ta_3 = rt_retain(v_2076);
Val vn_ta_4 = rt_retain(v_2077);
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
if (!vn_t7497) rt_match_fail();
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
Val fn_455_applyMethodTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t7508 = rt_retain(args[0]);
VN_OWN Val vn_t7509 = rt_retain(args[1]);
VN_OWN Val vn_t7510 = rt_retain(args[2]);
VN_OWN Val vn_t7511 = rt_retain(args[3]);
int vn_t7512 = 0;
if (!vn_t7512) {
VN_OWN Val v_2080 = rt_retain(vn_t7508);
VN_OWN Val v_2081 = rt_retain(vn_t7509);
VN_OWN Val v_2082 = rt_retain(vn_t7510);
VN_OWN Val v_2083 = rt_retain(vn_t7511);
vn_t7512 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7513 = rt_retain(v_2082);
VN_OWN Val vn_t7514 = rt_retain(v_2083);
rt_retain(vn_bool(rt_ge(vn_t7513, vn_t7514)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2080);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2084 = ({
VN_OWN Val vn_t7515 = rt_retain(v_2080);
VN_OWN Val vn_t7516 = ({
VN_OWN Val vn_t7517 = rt_retain(v_2081);
VN_OWN Val vn_t7518 = rt_retain(v_2082);
rt_array_get(vn_t7517, vn_t7518);
});
rt_call_top(fn_299_tyApplyTypeInfo, 2, (Val[]){vn_t7515, vn_t7516});
});
{ VN_OWN Val v_2085 = ({
VN_OWN Val vn_t7519 = ({
VN_OWN Val vn_t7520 = rt_retain(v_2084);
rt_retain(rt_rec_get(vn_t7520, 34));
});
rt_call_top(fn_326_effAddRow, 1, (Val[]){vn_t7519});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t7521 = rt_retain(v_2084);
rt_retain(rt_rec_get(vn_t7521, 33));
});
Val vn_ta_1 = rt_retain(v_2081);
Val vn_ta_2 = ({
VN_OWN Val vn_t7522 = rt_retain(v_2082);
VN_OWN Val vn_t7523 = rt_int((int64_t)1LL);
rt_add(vn_t7522, vn_t7523);
});
Val vn_ta_3 = rt_retain(v_2083);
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
if (!vn_t7512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_456_inferApplyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7524 = rt_retain(args[0]);
VN_OWN Val vn_t7525 = rt_retain(args[1]);
VN_OWN Val vn_t7526 = rt_retain(args[2]);
VN_OWN Val vn_t7527 = rt_retain(args[3]);
VN_OWN Val vn_t7528 = rt_retain(args[4]);
int vn_t7529 = 0;
if (!vn_t7529) {
VN_OWN Val v_2086 = rt_retain(vn_t7524);
VN_OWN Val v_2087 = rt_retain(vn_t7525);
VN_OWN Val v_2088 = rt_retain(vn_t7526);
VN_OWN Val v_2089 = rt_retain(vn_t7527);
VN_OWN Val v_2090 = rt_retain(vn_t7528);
vn_t7529 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7530 = rt_retain(v_2088);
VN_OWN Val vn_t7531 = rt_retain(v_2089);
rt_retain(vn_bool(rt_ge(vn_t7530, vn_t7531)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2086);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2091 = ({
VN_OWN Val vn_t7532 = ({
VN_OWN Val vn_t7533 = rt_retain(v_2087);
VN_OWN Val vn_t7534 = rt_retain(v_2088);
rt_array_get(vn_t7533, vn_t7534);
});
VN_OWN Val vn_t7535 = rt_retain(v_2090);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7532, vn_t7535});
});
{ VN_OWN Val v_2092 = ({
VN_OWN Val vn_t7536 = rt_retain(v_2086);
VN_OWN Val vn_t7537 = rt_retain(v_2091);
rt_call_top(fn_299_tyApplyTypeInfo, 2, (Val[]){vn_t7536, vn_t7537});
});
{ VN_OWN Val v_2093 = ({
VN_OWN Val vn_t7538 = ({
VN_OWN Val vn_t7539 = rt_retain(v_2092);
rt_retain(rt_rec_get(vn_t7539, 34));
});
rt_call_top(fn_326_effAddRow, 1, (Val[]){vn_t7538});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t7540 = rt_retain(v_2092);
rt_retain(rt_rec_get(vn_t7540, 33));
});
Val vn_ta_1 = rt_retain(v_2087);
Val vn_ta_2 = ({
VN_OWN Val vn_t7541 = rt_retain(v_2088);
VN_OWN Val vn_t7542 = rt_int((int64_t)1LL);
rt_add(vn_t7541, vn_t7542);
});
Val vn_ta_3 = rt_retain(v_2089);
Val vn_ta_4 = rt_retain(v_2090);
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
if (!vn_t7529) rt_match_fail();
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
Val fn_457_inferOpApp(Val *env, Val *args) {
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
VN_OWN Val v_2094 = rt_retain(vn_t7543);
VN_OWN Val v_2095 = rt_retain(vn_t7544);
vn_t7545 = 1;
{
{ VN_OWN Val v_2096 = ({
VN_OWN Val vn_t7547 = ({
VN_OWN Val vn_t7546 = rt_retain(v_2094);
rt_retain(rt_rec_get(vn_t7546, 72));
});
rt_retain(rt_rec_get(vn_t7547, 79));
});
{ VN_OWN Val v_2097 = ({
VN_OWN Val vn_t7548 = ({
VN_OWN Val vn_t7549 = ({
VN_OWN Val vn_t7550 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7550, 70));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7549});
});
VN_OWN Val vn_t7551 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t7548, vn_t7551});
});
{ VN_OWN Val v_2098 = ({
VN_OWN Val vn_t7552 = rt_retain(v_2097);
rt_call_top(fn_313_tySplitArrows, 1, (Val[]){vn_t7552});
});
{ VN_OWN Val v_2099 = ({
VN_OWN Val vn_t7553 = rt_retain(v_2098);
rt_retain(rt_rec_get(vn_t7553, 42));
});
{ VN_OWN Val v_2100 = ({
VN_OWN Val vn_t7554 = rt_retain(v_2099);
rt_array_length(vn_t7554);
});
{ VN_OWN Val v_2101 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7555 = ({
VN_OWN Val vn_t7557 = ({
VN_OWN Val vn_t7558 = rt_retain(v_2094);
rt_retain(rt_rec_get(vn_t7558, 42));
});
rt_array_length(vn_t7557);
});
VN_OWN Val vn_t7556 = rt_retain(v_2100);
rt_retain(vn_bool(rt_ne(vn_t7555, vn_t7556)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7559 = ({
VN_OWN Val vn_t7560 = ({
VN_OWN Val vn_t7562 = ({
VN_OWN Val vn_t7564 = ({
VN_OWN Val vn_t7566 = ({
VN_OWN Val vn_t7568 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t7569 = ({
VN_OWN Val vn_t7570 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7570, 80));
});
rt_str_concat(vn_t7568, vn_t7569);
});
VN_OWN Val vn_t7567 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t7566, vn_t7567);
});
VN_OWN Val vn_t7565 = ({
VN_OWN Val vn_t7571 = rt_retain(v_2100);
rt_str_from_int(vn_t7571);
});
rt_str_concat(vn_t7564, vn_t7565);
});
VN_OWN Val vn_t7563 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t7562, vn_t7563);
});
VN_OWN Val vn_t7561 = ({
VN_OWN Val vn_t7572 = ({
VN_OWN Val vn_t7573 = ({
VN_OWN Val vn_t7574 = rt_retain(v_2094);
rt_retain(rt_rec_get(vn_t7574, 42));
});
rt_array_length(vn_t7573);
});
rt_str_from_int(vn_t7572);
});
rt_str_concat(vn_t7560, vn_t7561);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t7559});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2102 = ({
VN_OWN Val vn_t7575 = ({
VN_OWN Val vn_t7576 = rt_retain(v_2094);
rt_retain(rt_rec_get(vn_t7576, 42));
});
VN_OWN Val vn_t7577 = rt_retain(v_2099);
VN_OWN Val vn_t7578 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7579 = rt_retain(v_2100);
VN_OWN Val vn_t7580 = rt_retain(v_2095);
rt_call_top(fn_458_inferOpArgs, 5, (Val[]){vn_t7575, vn_t7577, vn_t7578, vn_t7579, vn_t7580});
});
{ VN_OWN Val v_2103 = ({
VN_OWN Val vn_t7581 = ({
VN_OWN Val vn_t7582 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7582, 92));
});
rt_call_top(fn_327_effAddLabel, 1, (Val[]){vn_t7581});
});
vn_result = ({
VN_OWN Val vn_t7583 = rt_retain(v_2098);
rt_retain(rt_rec_get(vn_t7583, 33));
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
if (!vn_t7545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_458_inferOpArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7584 = rt_retain(args[0]);
VN_OWN Val vn_t7585 = rt_retain(args[1]);
VN_OWN Val vn_t7586 = rt_retain(args[2]);
VN_OWN Val vn_t7587 = rt_retain(args[3]);
VN_OWN Val vn_t7588 = rt_retain(args[4]);
int vn_t7589 = 0;
if (!vn_t7589) {
VN_OWN Val v_2104 = rt_retain(vn_t7584);
VN_OWN Val v_2105 = rt_retain(vn_t7585);
VN_OWN Val v_2106 = rt_retain(vn_t7586);
VN_OWN Val v_2107 = rt_retain(vn_t7587);
VN_OWN Val v_2108 = rt_retain(vn_t7588);
vn_t7589 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7590 = rt_retain(v_2106);
VN_OWN Val vn_t7591 = rt_retain(v_2107);
rt_retain(vn_bool(rt_ge(vn_t7590, vn_t7591)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2109 = ({
VN_OWN Val vn_t7592 = ({
VN_OWN Val vn_t7593 = rt_retain(v_2104);
VN_OWN Val vn_t7594 = rt_retain(v_2106);
rt_array_get(vn_t7593, vn_t7594);
});
VN_OWN Val vn_t7595 = rt_retain(v_2108);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7592, vn_t7595});
});
{ VN_OWN Val v_2110 = ({
VN_OWN Val vn_t7596 = rt_retain(v_2109);
VN_OWN Val vn_t7597 = ({
VN_OWN Val vn_t7598 = rt_retain(v_2105);
VN_OWN Val vn_t7599 = rt_retain(v_2106);
rt_array_get(vn_t7598, vn_t7599);
});
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t7596, vn_t7597});
});
Val vn_ta_0 = rt_retain(v_2104);
Val vn_ta_1 = rt_retain(v_2105);
Val vn_ta_2 = ({
VN_OWN Val vn_t7600 = rt_retain(v_2106);
VN_OWN Val vn_t7601 = rt_int((int64_t)1LL);
rt_add(vn_t7600, vn_t7601);
});
Val vn_ta_3 = rt_retain(v_2107);
Val vn_ta_4 = rt_retain(v_2108);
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
if (!vn_t7589) rt_match_fail();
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
Val fn_459_inferHandlerLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7602 = rt_retain(args[0]);
VN_OWN Val vn_t7603 = rt_retain(args[1]);
int vn_t7604 = 0;
if (!vn_t7604) {
VN_OWN Val v_2111 = rt_retain(vn_t7602);
VN_OWN Val v_2112 = rt_retain(vn_t7603);
vn_t7604 = 1;
{
{ VN_OWN Val v_2113 = ({
VN_OWN Val vn_t7605 = ({
VN_OWN Val vn_t7606 = rt_retain(v_2111);
rt_retain(rt_rec_get(vn_t7606, 93));
});
VN_OWN Val vn_t7607 = rt_int((int64_t)0LL);
rt_array_get(vn_t7605, vn_t7607);
});
{ VN_OWN Val v_2114 = ({
VN_OWN Val vn_t7608 = rt_retain(v_2112);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7608});
});
{ VN_OWN Val v_2115 = ({
VN_OWN Val vn_t7609 = rt_retain(g_ctor_0);
rt_map_new(vn_t7609);
});
{ VN_OWN Val v_2116 = ({
VN_OWN Val vn_t7610 = ({
VN_OWN Val vn_t7612 = ({
VN_OWN Val vn_t7611 = rt_retain(v_2111);
rt_retain(rt_rec_get(vn_t7611, 94));
});
rt_retain(rt_rec_get(vn_t7612, 95));
});
VN_OWN Val vn_t7613 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7614 = ({
VN_OWN Val vn_t7615 = ({
VN_OWN Val vn_t7617 = ({
VN_OWN Val vn_t7616 = rt_retain(v_2111);
rt_retain(rt_rec_get(vn_t7616, 94));
});
rt_retain(rt_rec_get(vn_t7617, 95));
});
rt_array_length(vn_t7615);
});
VN_OWN Val vn_t7618 = rt_retain(v_2115);
rt_call_top(fn_460_collectHandlerLabels, 4, (Val[]){vn_t7610, vn_t7613, vn_t7614, vn_t7618});
});
{ VN_OWN Val v_2117 = ({
VN_OWN Val vn_t7619 = rt_retain(v_2115);
VN_OWN Val vn_t7620 = ({
VN_OWN Val vn_t7621 = ({
VN_OWN Val vn_t7622 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t7622});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t7621});
});
rt_call_top(fn_240_tyRowId, 2, (Val[]){vn_t7619, vn_t7620});
});
{ VN_OWN Val v_2118 = ({
VN_OWN Val vn_t7623 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t7623});
});
{ VN_OWN Val v_2119 = ({
VN_OWN Val vn_t7624 = ({
VN_OWN Val vn_t7625 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t7625});
});
VN_OWN Val vn_t7626 = rt_retain(v_2117);
VN_OWN Val vn_t7627 = rt_retain(v_2118);
rt_call_top(fn_234_tyMakeFunEff, 3, (Val[]){vn_t7624, vn_t7626, vn_t7627});
});
{ VN_OWN Val v_2120 = ({
VN_OWN Val vn_t7628 = rt_retain(v_2114);
VN_OWN Val vn_t7629 = ({
VN_OWN Val vn_t7630 = rt_retain(v_2113);
rt_str_from_int(vn_t7630);
});
VN_OWN Val vn_t7631 = rt_retain(v_2119);
(rt_map_set(vn_t7628, vn_t7629, vn_t7631), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2121 = ({
VN_OWN Val vn_t7632 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7632});
});
{ VN_OWN Val v_2122 = ({
VN_OWN Val vn_t7633 = ({
VN_OWN Val vn_t7634 = rt_retain(v_2111);
rt_retain(rt_rec_get(vn_t7634, 94));
});
VN_OWN Val vn_t7635 = rt_retain(v_2114);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7633, vn_t7635});
});
{ VN_OWN Val v_2123 = ({
VN_OWN Val vn_t7636 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7636});
});
{ VN_OWN Val v_2124 = ({
VN_OWN Val vn_t7637 = rt_retain(v_2121);
rt_call_top(fn_328_effFrameToRow, 1, (Val[]){vn_t7637});
});
{
VN_OWN Val vn_t7638 = ({
VN_OWN Val vn_t7639 = rt_retain(v_2119);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t7639});
});
VN_OWN Val vn_t7640 = rt_retain(v_2122);
VN_OWN Val vn_t7641 = rt_retain(v_2124);
VN_OWN Val vn_t7642 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_388_tyArrowChainEff, 4, (Val[]){vn_t7638, vn_t7640, vn_t7641, vn_t7642});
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
if (!vn_t7604) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_460_collectHandlerLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t7643 = rt_retain(args[0]);
VN_OWN Val vn_t7644 = rt_retain(args[1]);
VN_OWN Val vn_t7645 = rt_retain(args[2]);
VN_OWN Val vn_t7646 = rt_retain(args[3]);
int vn_t7647 = 0;
if (!vn_t7647) {
VN_OWN Val v_2125 = rt_retain(vn_t7643);
VN_OWN Val v_2126 = rt_retain(vn_t7644);
VN_OWN Val v_2127 = rt_retain(vn_t7645);
VN_OWN Val v_2128 = rt_retain(vn_t7646);
vn_t7647 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7648 = rt_retain(v_2126);
VN_OWN Val vn_t7649 = rt_retain(v_2127);
rt_retain(vn_bool(rt_ge(vn_t7648, vn_t7649)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2129 = ({
VN_OWN Val vn_t7650 = rt_retain(v_2125);
VN_OWN Val vn_t7651 = rt_retain(v_2126);
rt_array_get(vn_t7650, vn_t7651);
});
{ VN_OWN Val v_2130 = ({
VN_OWN Val vn_t7652 = rt_retain(v_2128);
VN_OWN Val vn_t7653 = ({
VN_OWN Val vn_t7656 = ({
VN_OWN Val vn_t7655 = ({
VN_OWN Val vn_t7654 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7654, 96));
});
rt_retain(rt_rec_get(vn_t7655, 97));
});
rt_retain(rt_rec_get(vn_t7656, 98));
});
VN_OWN Val vn_t7657 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7652, vn_t7653, vn_t7657), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2125);
Val vn_ta_1 = ({
VN_OWN Val vn_t7658 = rt_retain(v_2126);
VN_OWN Val vn_t7659 = rt_int((int64_t)1LL);
rt_add(vn_t7658, vn_t7659);
});
Val vn_ta_2 = rt_retain(v_2127);
Val vn_ta_3 = rt_retain(v_2128);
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
if (!vn_t7647) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_461_inferLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7660 = rt_retain(args[0]);
VN_OWN Val vn_t7661 = rt_retain(args[1]);
int vn_t7662 = 0;
if (!vn_t7662) {
VN_OWN Val v_2131 = rt_retain(vn_t7660);
VN_OWN Val v_2132 = rt_retain(vn_t7661);
vn_t7662 = 1;
{
{ VN_OWN Val v_2133 = ({
VN_OWN Val vn_t7663 = rt_retain(v_2132);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7663});
});
{ VN_OWN Val v_2134 = ({
VN_OWN Val vn_t7664 = rt_retain(v_2131);
rt_retain(rt_rec_get(vn_t7664, 93));
});
{ VN_OWN Val v_2135 = ({
VN_OWN Val vn_t7665 = rt_retain(v_2134);
rt_array_length(vn_t7665);
});
{ VN_OWN Val v_2136 = ({
VN_OWN Val vn_t7666 = rt_retain(g_ctor_0);
rt_array_new(vn_t7666);
});
{ VN_OWN Val v_2137 = ({
VN_OWN Val vn_t7667 = rt_retain(v_2134);
VN_OWN Val vn_t7668 = rt_retain(v_2136);
VN_OWN Val vn_t7669 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7670 = rt_retain(v_2135);
VN_OWN Val vn_t7671 = rt_retain(v_2133);
rt_call_top(fn_462_inferLamParams, 5, (Val[]){vn_t7667, vn_t7668, vn_t7669, vn_t7670, vn_t7671});
});
{ VN_OWN Val v_2138 = ({
VN_OWN Val vn_t7672 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7672});
});
{ VN_OWN Val v_2139 = ({
VN_OWN Val vn_t7673 = ({
VN_OWN Val vn_t7674 = rt_retain(v_2131);
rt_retain(rt_rec_get(vn_t7674, 94));
});
VN_OWN Val vn_t7675 = rt_retain(v_2133);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7673, vn_t7675});
});
{ VN_OWN Val v_2140 = ({
VN_OWN Val vn_t7676 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7676});
});
{ VN_OWN Val v_2141 = ({
VN_OWN Val vn_t7677 = rt_retain(v_2138);
rt_call_top(fn_328_effFrameToRow, 1, (Val[]){vn_t7677});
});
{
VN_OWN Val vn_t7678 = rt_retain(v_2136);
VN_OWN Val vn_t7679 = rt_retain(v_2139);
VN_OWN Val vn_t7680 = rt_retain(v_2141);
VN_OWN Val vn_t7681 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_388_tyArrowChainEff, 4, (Val[]){vn_t7678, vn_t7679, vn_t7680, vn_t7681});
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
if (!vn_t7662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_462_inferLamParams(Val *env, Val *args) {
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
VN_OWN Val vn_t7682 = rt_retain(args[0]);
VN_OWN Val vn_t7683 = rt_retain(args[1]);
VN_OWN Val vn_t7684 = rt_retain(args[2]);
VN_OWN Val vn_t7685 = rt_retain(args[3]);
VN_OWN Val vn_t7686 = rt_retain(args[4]);
int vn_t7687 = 0;
if (!vn_t7687) {
VN_OWN Val v_2142 = rt_retain(vn_t7682);
VN_OWN Val v_2143 = rt_retain(vn_t7683);
VN_OWN Val v_2144 = rt_retain(vn_t7684);
VN_OWN Val v_2145 = rt_retain(vn_t7685);
VN_OWN Val v_2146 = rt_retain(vn_t7686);
vn_t7687 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7688 = rt_retain(v_2144);
VN_OWN Val vn_t7689 = rt_retain(v_2145);
rt_retain(vn_bool(rt_ge(vn_t7688, vn_t7689)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2147 = ({
VN_OWN Val vn_t7690 = rt_retain(v_2142);
VN_OWN Val vn_t7691 = rt_retain(v_2144);
rt_array_get(vn_t7690, vn_t7691);
});
{ VN_OWN Val v_2148 = ({
VN_OWN Val vn_t7692 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t7692});
});
{ VN_OWN Val v_2149 = ({
VN_OWN Val vn_t7693 = rt_retain(v_2143);
VN_OWN Val vn_t7694 = rt_retain(v_2148);
(rt_array_push(vn_t7693, vn_t7694), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2150 = ({
VN_OWN Val vn_t7695 = rt_retain(v_2146);
VN_OWN Val vn_t7696 = ({
VN_OWN Val vn_t7697 = rt_retain(v_2147);
rt_str_from_int(vn_t7697);
});
VN_OWN Val vn_t7698 = rt_retain(v_2148);
(rt_map_set(vn_t7695, vn_t7696, vn_t7698), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2142);
Val vn_ta_1 = rt_retain(v_2143);
Val vn_ta_2 = ({
VN_OWN Val vn_t7699 = rt_retain(v_2144);
VN_OWN Val vn_t7700 = rt_int((int64_t)1LL);
rt_add(vn_t7699, vn_t7700);
});
Val vn_ta_3 = rt_retain(v_2145);
Val vn_ta_4 = rt_retain(v_2146);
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
if (!vn_t7687) rt_match_fail();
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
Val fn_463_inferLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7701 = rt_retain(args[0]);
VN_OWN Val vn_t7702 = rt_retain(args[1]);
int vn_t7703 = 0;
if (!vn_t7703) {
VN_OWN Val v_2151 = rt_retain(vn_t7701);
VN_OWN Val v_2152 = rt_retain(vn_t7702);
vn_t7703 = 1;
{
{ VN_OWN Val v_2153 = ({
VN_OWN Val vn_t7704 = ({
VN_OWN Val vn_t7705 = rt_retain(v_2151);
rt_retain(rt_rec_get(vn_t7705, 99));
});
VN_OWN Val vn_t7706 = rt_retain(v_2152);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7704, vn_t7706});
});
{ VN_OWN Val v_2154 = ({
VN_OWN Val vn_t7707 = rt_retain(v_2152);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7707});
});
{ VN_OWN Val v_2155 = ({
VN_OWN Val vn_t7708 = rt_retain(v_2154);
VN_OWN Val vn_t7709 = ({
VN_OWN Val vn_t7710 = ({
VN_OWN Val vn_t7711 = rt_retain(v_2151);
rt_retain(rt_rec_get(vn_t7711, 26));
});
rt_str_from_int(vn_t7710);
});
VN_OWN Val vn_t7712 = rt_retain(v_2153);
(rt_map_set(vn_t7708, vn_t7709, vn_t7712), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t7713 = ({
VN_OWN Val vn_t7714 = rt_retain(v_2151);
rt_retain(rt_rec_get(vn_t7714, 94));
});
VN_OWN Val vn_t7715 = rt_retain(v_2154);
vn_result = rt_tail_make(fn_447_inferExpr, 2, (Val[]){vn_t7713, vn_t7715});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t7703) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_464_inferIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7716 = rt_retain(args[0]);
VN_OWN Val vn_t7717 = rt_retain(args[1]);
int vn_t7718 = 0;
if (!vn_t7718) {
VN_OWN Val v_2156 = rt_retain(vn_t7716);
VN_OWN Val v_2157 = rt_retain(vn_t7717);
vn_t7718 = 1;
{
{ VN_OWN Val v_2158 = ({
VN_OWN Val vn_t7719 = ({
VN_OWN Val vn_t7720 = rt_retain(v_2156);
rt_retain(rt_rec_get(vn_t7720, 100));
});
VN_OWN Val vn_t7721 = rt_retain(v_2157);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7719, vn_t7721});
});
{ VN_OWN Val v_2159 = ({
VN_OWN Val vn_t7722 = rt_retain(v_2158);
VN_OWN Val vn_t7723 = ({
VN_OWN Val vn_t7724 = rt_retain(g_ctor_0);
rt_call_top(fn_247_primBool, 1, (Val[]){vn_t7724});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t7722, vn_t7723});
});
{ VN_OWN Val v_2160 = ({
VN_OWN Val vn_t7725 = rt_retain(g_ctor_0);
rt_call_top(fn_321_effCurrent, 1, (Val[]){vn_t7725});
});
{ VN_OWN Val v_2161 = ({
VN_OWN Val vn_t7726 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7726});
});
{ VN_OWN Val v_2162 = ({
VN_OWN Val vn_t7727 = ({
VN_OWN Val vn_t7728 = rt_retain(v_2156);
rt_retain(rt_rec_get(vn_t7728, 101));
});
VN_OWN Val vn_t7729 = rt_retain(v_2157);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7727, vn_t7729});
});
{ VN_OWN Val v_2163 = ({
VN_OWN Val vn_t7730 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7730});
});
{ VN_OWN Val v_2164 = ({
VN_OWN Val vn_t7731 = rt_retain(v_2160);
VN_OWN Val vn_t7732 = rt_retain(v_2161);
rt_call_top(fn_322_effMergeInto, 2, (Val[]){vn_t7731, vn_t7732});
});
{ VN_OWN Val v_2165 = ({
VN_OWN Val vn_t7733 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7733});
});
{ VN_OWN Val v_2166 = ({
VN_OWN Val vn_t7734 = ({
VN_OWN Val vn_t7735 = rt_retain(v_2156);
rt_retain(rt_rec_get(vn_t7735, 102));
});
VN_OWN Val vn_t7736 = rt_retain(v_2157);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7734, vn_t7736});
});
{ VN_OWN Val v_2167 = ({
VN_OWN Val vn_t7737 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7737});
});
{ VN_OWN Val v_2168 = ({
VN_OWN Val vn_t7738 = rt_retain(v_2160);
VN_OWN Val vn_t7739 = rt_retain(v_2165);
rt_call_top(fn_322_effMergeInto, 2, (Val[]){vn_t7738, vn_t7739});
});
{ VN_OWN Val v_2169 = ({
VN_OWN Val vn_t7740 = rt_retain(v_2162);
VN_OWN Val vn_t7741 = rt_retain(v_2166);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t7740, vn_t7741});
});
vn_result = rt_retain(v_2162);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t7718) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_465_inferHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7742 = rt_retain(args[0]);
VN_OWN Val vn_t7743 = rt_retain(args[1]);
int vn_t7744 = 0;
if (!vn_t7744) {
VN_OWN Val v_2170 = rt_retain(vn_t7742);
VN_OWN Val v_2171 = rt_retain(vn_t7743);
vn_t7744 = 1;
{
{ VN_OWN Val v_2172 = ({
VN_OWN Val vn_t7745 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7745});
});
{ VN_OWN Val v_2173 = ({
VN_OWN Val vn_t7746 = ({
VN_OWN Val vn_t7748 = ({
VN_OWN Val vn_t7747 = rt_retain(v_2170);
rt_retain(rt_rec_get(vn_t7747, 103));
});
rt_retain(rt_rec_get(vn_t7748, 94));
});
VN_OWN Val vn_t7749 = rt_retain(v_2171);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7746, vn_t7749});
});
{ VN_OWN Val v_2174 = ({
VN_OWN Val vn_t7750 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7750});
});
{ VN_OWN Val v_2175 = ({
VN_OWN Val vn_t7751 = rt_retain(v_2172);
rt_call_top(fn_328_effFrameToRow, 1, (Val[]){vn_t7751});
});
{ VN_OWN Val v_2176 = ({
VN_OWN Val vn_t7752 = rt_retain(g_ctor_0);
rt_call_top(fn_321_effCurrent, 1, (Val[]){vn_t7752});
});
{ VN_OWN Val v_2177 = ({
VN_OWN Val vn_t7753 = rt_retain(v_2170);
rt_retain(rt_rec_get(vn_t7753, 104));
});
{ VN_OWN Val v_2178 = ({
VN_OWN Val vn_t7754 = ({
VN_OWN Val vn_t7755 = rt_retain(v_2177);
rt_retain(rt_rec_get(vn_t7755, 93));
});
VN_OWN Val vn_t7756 = rt_int((int64_t)0LL);
rt_array_get(vn_t7754, vn_t7756);
});
{ VN_OWN Val v_2179 = ({
VN_OWN Val vn_t7757 = rt_retain(v_2171);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7757});
});
{ VN_OWN Val v_2180 = ({
VN_OWN Val vn_t7758 = rt_retain(v_2179);
VN_OWN Val vn_t7759 = ({
VN_OWN Val vn_t7760 = rt_retain(v_2178);
rt_str_from_int(vn_t7760);
});
VN_OWN Val vn_t7761 = rt_retain(v_2173);
(rt_map_set(vn_t7758, vn_t7759, vn_t7761), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2181 = ({
VN_OWN Val vn_t7762 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7762});
});
{ VN_OWN Val v_2182 = ({
VN_OWN Val vn_t7763 = ({
VN_OWN Val vn_t7764 = rt_retain(v_2177);
rt_retain(rt_rec_get(vn_t7764, 94));
});
VN_OWN Val vn_t7765 = rt_retain(v_2179);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7763, vn_t7765});
});
{ VN_OWN Val v_2183 = ({
VN_OWN Val vn_t7766 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7766});
});
{ VN_OWN Val v_2184 = ({
VN_OWN Val vn_t7767 = rt_retain(v_2176);
VN_OWN Val vn_t7768 = rt_retain(v_2181);
rt_call_top(fn_322_effMergeInto, 2, (Val[]){vn_t7767, vn_t7768});
});
{ VN_OWN Val v_2185 = ({
VN_OWN Val vn_t7769 = rt_retain(g_ctor_0);
rt_map_new(vn_t7769);
});
{ VN_OWN Val v_2186 = ({
VN_OWN Val vn_t7770 = rt_retain(g_ctor_0);
rt_array_new(vn_t7770);
});
{ VN_OWN Val v_2187 = ({
VN_OWN Val vn_t7771 = rt_retain(v_2170);
rt_retain(rt_rec_get(vn_t7771, 95));
});
{ VN_OWN Val v_2188 = ({
VN_OWN Val vn_t7772 = rt_retain(v_2187);
VN_OWN Val vn_t7773 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7774 = ({
VN_OWN Val vn_t7775 = rt_retain(v_2187);
rt_array_length(vn_t7775);
});
VN_OWN Val vn_t7776 = rt_retain(v_2171);
VN_OWN Val vn_t7777 = rt_retain(v_2182);
VN_OWN Val vn_t7778 = rt_retain(v_2185);
VN_OWN Val vn_t7779 = rt_retain(v_2186);
VN_OWN Val vn_t7780 = rt_retain(v_2176);
rt_call_top(fn_466_inferHandleClauses, 8, (Val[]){vn_t7772, vn_t7773, vn_t7774, vn_t7776, vn_t7777, vn_t7778, vn_t7779, vn_t7780});
});
{ VN_OWN Val v_2189 = ({
VN_OWN Val vn_t7781 = rt_retain(v_2186);
VN_OWN Val vn_t7782 = rt_retain(v_2185);
VN_OWN Val vn_t7783 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7784 = ({
VN_OWN Val vn_t7785 = rt_retain(v_2186);
rt_array_length(vn_t7785);
});
rt_call_top(fn_471_checkHandledEffectsComplete, 4, (Val[]){vn_t7781, vn_t7782, vn_t7783, vn_t7784});
});
{ VN_OWN Val v_2190 = ({
VN_OWN Val vn_t7786 = rt_retain(g_ctor_0);
rt_map_new(vn_t7786);
});
{ VN_OWN Val v_2191 = ({
VN_OWN Val vn_t7787 = rt_retain(v_2186);
VN_OWN Val vn_t7788 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7789 = ({
VN_OWN Val vn_t7790 = rt_retain(v_2186);
rt_array_length(vn_t7790);
});
VN_OWN Val vn_t7791 = rt_retain(v_2190);
rt_call_top(fn_473_markHandledEffects, 4, (Val[]){vn_t7787, vn_t7788, vn_t7789, vn_t7791});
});
{ VN_OWN Val v_2192 = ({
VN_OWN Val vn_t7792 = rt_retain(v_2175);
VN_OWN Val vn_t7793 = rt_retain(v_2190);
rt_call_top(fn_474_rowRemoveLabels, 2, (Val[]){vn_t7792, vn_t7793});
});
{ VN_OWN Val v_2193 = ({
VN_OWN Val vn_t7794 = rt_retain(v_2192);
rt_call_top(fn_326_effAddRow, 1, (Val[]){vn_t7794});
});
vn_result = rt_retain(v_2182);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}
if (!vn_t7744) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_466_inferHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t7795 = rt_retain(args[0]);
VN_OWN Val vn_t7796 = rt_retain(args[1]);
VN_OWN Val vn_t7797 = rt_retain(args[2]);
VN_OWN Val vn_t7798 = rt_retain(args[3]);
VN_OWN Val vn_t7799 = rt_retain(args[4]);
VN_OWN Val vn_t7800 = rt_retain(args[5]);
VN_OWN Val vn_t7801 = rt_retain(args[6]);
VN_OWN Val vn_t7802 = rt_retain(args[7]);
int vn_t7803 = 0;
if (!vn_t7803) {
VN_OWN Val v_2194 = rt_retain(vn_t7795);
VN_OWN Val v_2195 = rt_retain(vn_t7796);
VN_OWN Val v_2196 = rt_retain(vn_t7797);
VN_OWN Val v_2197 = rt_retain(vn_t7798);
VN_OWN Val v_2198 = rt_retain(vn_t7799);
VN_OWN Val v_2199 = rt_retain(vn_t7800);
VN_OWN Val v_2200 = rt_retain(vn_t7801);
VN_OWN Val v_2201 = rt_retain(vn_t7802);
vn_t7803 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7804 = rt_retain(v_2195);
VN_OWN Val vn_t7805 = rt_retain(v_2196);
rt_retain(vn_bool(rt_ge(vn_t7804, vn_t7805)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2202 = ({
VN_OWN Val vn_t7806 = rt_retain(v_2194);
VN_OWN Val vn_t7807 = rt_retain(v_2195);
rt_array_get(vn_t7806, vn_t7807);
});
{ VN_OWN Val v_2203 = ({
VN_OWN Val vn_t7808 = rt_retain(v_2202);
rt_retain(rt_rec_get(vn_t7808, 96));
});
{ VN_OWN Val v_2204 = ({
VN_OWN Val vn_t7809 = ({
VN_OWN Val vn_t7810 = ({
VN_OWN Val vn_t7811 = rt_retain(v_2203);
rt_retain(rt_rec_get(vn_t7811, 70));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t7810});
});
VN_OWN Val vn_t7812 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t7809, vn_t7812});
});
{ VN_OWN Val v_2205 = ({
VN_OWN Val vn_t7813 = rt_retain(v_2204);
rt_call_top(fn_313_tySplitArrows, 1, (Val[]){vn_t7813});
});
{ VN_OWN Val v_2206 = ({
VN_OWN Val vn_t7814 = rt_retain(v_2205);
rt_retain(rt_rec_get(vn_t7814, 42));
});
{ VN_OWN Val v_2207 = ({
VN_OWN Val vn_t7815 = rt_retain(v_2206);
rt_array_length(vn_t7815);
});
{ VN_OWN Val v_2208 = ({
VN_OWN Val vn_t7816 = rt_retain(v_2202);
rt_retain(rt_rec_get(vn_t7816, 105));
});
{ VN_OWN Val v_2209 = ({
VN_OWN Val vn_t7817 = rt_retain(v_2208);
rt_retain(rt_rec_get(vn_t7817, 93));
});
{ VN_OWN Val v_2210 = ({
VN_OWN Val vn_t7818 = rt_retain(v_2197);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7818});
});
{ VN_OWN Val v_2211 = ({
VN_OWN Val vn_t7819 = rt_retain(v_2209);
VN_OWN Val vn_t7820 = rt_retain(v_2206);
VN_OWN Val vn_t7821 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7822 = rt_retain(v_2207);
VN_OWN Val vn_t7823 = rt_retain(v_2210);
rt_call_top(fn_467_bindHandleArgs, 5, (Val[]){vn_t7819, vn_t7820, vn_t7821, vn_t7822, vn_t7823});
});
{ VN_OWN Val v_2212 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7824 = ({
VN_OWN Val vn_t7826 = rt_retain(v_2202);
rt_retain(rt_rec_get(vn_t7826, 106));
});
VN_OWN Val vn_t7825 = rt_retain(g_ctor_36);
rt_retain(vn_bool(rt_eq(vn_t7824, vn_t7825)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7827 = rt_retain(v_2205);
rt_retain(rt_rec_get(vn_t7827, 33));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7828 = ({
VN_OWN Val vn_t7830 = rt_retain(v_2202);
rt_retain(rt_rec_get(vn_t7830, 106));
});
VN_OWN Val vn_t7829 = rt_retain(g_ctor_37);
rt_retain(vn_bool(rt_eq(vn_t7828, vn_t7829)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7831 = ({
VN_OWN Val vn_t7833 = rt_retain(v_2202);
rt_retain(rt_rec_get(vn_t7833, 106));
});
VN_OWN Val vn_t7832 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t7831, vn_t7832)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2213 = ({
VN_OWN Val vn_t7834 = rt_retain(v_2209);
VN_OWN Val vn_t7835 = rt_retain(v_2207);
rt_array_get(vn_t7834, vn_t7835);
});
({
VN_OWN Val v_2214 = ({
VN_OWN Val vn_t7836 = ({
VN_OWN Val vn_t7837 = rt_retain(v_2205);
rt_retain(rt_rec_get(vn_t7837, 33));
});
VN_OWN Val vn_t7838 = ({
VN_OWN Val vn_t7839 = rt_retain(g_ctor_0);
rt_call_top(fn_241_tyEmptyRowId, 1, (Val[]){vn_t7839});
});
VN_OWN Val vn_t7840 = rt_retain(v_2198);
rt_call_top(fn_234_tyMakeFunEff, 3, (Val[]){vn_t7836, vn_t7838, vn_t7840});
});
({
VN_OWN Val v_2215 = ({
VN_OWN Val vn_t7841 = rt_retain(v_2210);
VN_OWN Val vn_t7842 = ({
VN_OWN Val vn_t7843 = rt_retain(v_2213);
rt_str_from_int(vn_t7843);
});
VN_OWN Val vn_t7844 = rt_retain(v_2214);
(rt_map_set(vn_t7841, vn_t7842, vn_t7844), rt_retain(g_ctor_0));
});
rt_retain(v_2198);
});
});
})) : (rt_retain(v_2198));
}));
});
{ VN_OWN Val v_2216 = ({
VN_OWN Val vn_t7845 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t7845});
});
{ VN_OWN Val v_2217 = ({
VN_OWN Val vn_t7846 = ({
VN_OWN Val vn_t7847 = rt_retain(v_2208);
rt_retain(rt_rec_get(vn_t7847, 94));
});
VN_OWN Val vn_t7848 = rt_retain(v_2210);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t7846, vn_t7848});
});
{ VN_OWN Val v_2218 = ({
VN_OWN Val vn_t7849 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t7849});
});
{ VN_OWN Val v_2219 = ({
VN_OWN Val vn_t7850 = rt_retain(v_2201);
VN_OWN Val vn_t7851 = rt_retain(v_2216);
rt_call_top(fn_322_effMergeInto, 2, (Val[]){vn_t7850, vn_t7851});
});
{ VN_OWN Val v_2220 = ({
VN_OWN Val vn_t7852 = rt_retain(v_2217);
VN_OWN Val vn_t7853 = rt_retain(v_2212);
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t7852, vn_t7853});
});
{ VN_OWN Val v_2221 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7854 = ({
VN_OWN Val vn_t7856 = rt_retain(v_2202);
rt_retain(rt_rec_get(vn_t7856, 106));
});
VN_OWN Val vn_t7855 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t7854, vn_t7855)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2222 = ({
VN_OWN Val vn_t7857 = rt_retain(v_2209);
VN_OWN Val vn_t7858 = rt_retain(v_2207);
rt_array_get(vn_t7857, vn_t7858);
});
({
VN_OWN Val v_2223 = ({
VN_OWN Val vn_t7859 = rt_retain(v_2222);
VN_OWN Val vn_t7860 = ({
VN_OWN Val vn_t7861 = rt_retain(v_2208);
rt_retain(rt_rec_get(vn_t7861, 94));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t7859, vn_t7860});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7862 = rt_retain(v_2223);
VN_OWN Val vn_t7863 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7862, vn_t7863)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t7864 = ({
VN_OWN Val vn_t7865 = ({
VN_OWN Val vn_t7867 = rt_str_new("type error: linear continuation used ", 37);
VN_OWN Val vn_t7868 = ({
VN_OWN Val vn_t7869 = rt_retain(v_2223);
rt_str_from_int(vn_t7869);
});
rt_str_concat(vn_t7867, vn_t7868);
});
VN_OWN Val vn_t7866 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t7865, vn_t7866);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t7864});
}));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2224 = ({
VN_OWN Val vn_t7870 = rt_retain(v_2199);
VN_OWN Val vn_t7871 = ({
VN_OWN Val vn_t7872 = rt_retain(v_2203);
rt_retain(rt_rec_get(vn_t7872, 80));
});
VN_OWN Val vn_t7873 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7870, vn_t7871, vn_t7873), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2225 = ({
VN_OWN Val vn_t7874 = rt_retain(v_2200);
VN_OWN Val vn_t7875 = ({
VN_OWN Val vn_t7876 = rt_retain(v_2203);
rt_retain(rt_rec_get(vn_t7876, 97));
});
rt_call_top(fn_468_addEffectInfo, 2, (Val[]){vn_t7874, vn_t7875});
});
Val vn_ta_0 = rt_retain(v_2194);
Val vn_ta_1 = ({
VN_OWN Val vn_t7877 = rt_retain(v_2195);
VN_OWN Val vn_t7878 = rt_int((int64_t)1LL);
rt_add(vn_t7877, vn_t7878);
});
Val vn_ta_2 = rt_retain(v_2196);
Val vn_ta_3 = rt_retain(v_2197);
Val vn_ta_4 = rt_retain(v_2198);
Val vn_ta_5 = rt_retain(v_2199);
Val vn_ta_6 = rt_retain(v_2200);
Val vn_ta_7 = rt_retain(v_2201);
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
if (!vn_t7803) rt_match_fail();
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
Val fn_467_bindHandleArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7879 = rt_retain(args[0]);
VN_OWN Val vn_t7880 = rt_retain(args[1]);
VN_OWN Val vn_t7881 = rt_retain(args[2]);
VN_OWN Val vn_t7882 = rt_retain(args[3]);
VN_OWN Val vn_t7883 = rt_retain(args[4]);
int vn_t7884 = 0;
if (!vn_t7884) {
VN_OWN Val v_2226 = rt_retain(vn_t7879);
VN_OWN Val v_2227 = rt_retain(vn_t7880);
VN_OWN Val v_2228 = rt_retain(vn_t7881);
VN_OWN Val v_2229 = rt_retain(vn_t7882);
VN_OWN Val v_2230 = rt_retain(vn_t7883);
vn_t7884 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7885 = rt_retain(v_2228);
VN_OWN Val vn_t7886 = rt_retain(v_2229);
rt_retain(vn_bool(rt_ge(vn_t7885, vn_t7886)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2231 = ({
VN_OWN Val vn_t7887 = rt_retain(v_2226);
VN_OWN Val vn_t7888 = rt_retain(v_2228);
rt_array_get(vn_t7887, vn_t7888);
});
{ VN_OWN Val v_2232 = ({
VN_OWN Val vn_t7889 = rt_retain(v_2230);
VN_OWN Val vn_t7890 = ({
VN_OWN Val vn_t7891 = rt_retain(v_2231);
rt_str_from_int(vn_t7891);
});
VN_OWN Val vn_t7892 = ({
VN_OWN Val vn_t7893 = rt_retain(v_2227);
VN_OWN Val vn_t7894 = rt_retain(v_2228);
rt_array_get(vn_t7893, vn_t7894);
});
(rt_map_set(vn_t7889, vn_t7890, vn_t7892), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2226);
Val vn_ta_1 = rt_retain(v_2227);
Val vn_ta_2 = ({
VN_OWN Val vn_t7895 = rt_retain(v_2228);
VN_OWN Val vn_t7896 = rt_int((int64_t)1LL);
rt_add(vn_t7895, vn_t7896);
});
Val vn_ta_3 = rt_retain(v_2229);
Val vn_ta_4 = rt_retain(v_2230);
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
if (!vn_t7884) rt_match_fail();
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
Val fn_468_addEffectInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7897 = rt_retain(args[0]);
VN_OWN Val vn_t7898 = rt_retain(args[1]);
int vn_t7899 = 0;
if (!vn_t7899) {
VN_OWN Val v_2233 = rt_retain(vn_t7897);
VN_OWN Val v_2234 = rt_retain(vn_t7898);
vn_t7899 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7900 = ({
VN_OWN Val vn_t7902 = rt_retain(v_2233);
VN_OWN Val vn_t7903 = rt_retain(v_2234);
rt_call_top(fn_469_effectInfoIn, 2, (Val[]){vn_t7902, vn_t7903});
});
VN_OWN Val vn_t7901 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7900, vn_t7901)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t7904 = rt_retain(v_2233);
VN_OWN Val vn_t7905 = rt_retain(v_2234);
(rt_array_push(vn_t7904, vn_t7905), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t7899) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_469_effectInfoIn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7906 = rt_retain(args[0]);
VN_OWN Val vn_t7907 = rt_retain(args[1]);
int vn_t7908 = 0;
if (!vn_t7908) {
VN_OWN Val v_2235 = rt_retain(vn_t7906);
VN_OWN Val v_2236 = rt_retain(vn_t7907);
vn_t7908 = 1;
{
{
VN_OWN Val vn_t7909 = rt_retain(v_2235);
VN_OWN Val vn_t7910 = rt_retain(v_2236);
VN_OWN Val vn_t7911 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7912 = ({
VN_OWN Val vn_t7913 = rt_retain(v_2235);
rt_array_length(vn_t7913);
});
vn_result = rt_tail_make(fn_470_effectInfoInGo, 4, (Val[]){vn_t7909, vn_t7910, vn_t7911, vn_t7912});
}
goto vn_loop_done;

}

}
if (!vn_t7908) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_470_effectInfoInGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7914 = rt_retain(args[0]);
VN_OWN Val vn_t7915 = rt_retain(args[1]);
VN_OWN Val vn_t7916 = rt_retain(args[2]);
VN_OWN Val vn_t7917 = rt_retain(args[3]);
int vn_t7918 = 0;
if (!vn_t7918) {
VN_OWN Val v_2237 = rt_retain(vn_t7914);
VN_OWN Val v_2238 = rt_retain(vn_t7915);
VN_OWN Val v_2239 = rt_retain(vn_t7916);
VN_OWN Val v_2240 = rt_retain(vn_t7917);
vn_t7918 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7919 = rt_retain(v_2239);
VN_OWN Val vn_t7920 = rt_retain(v_2240);
rt_retain(vn_bool(rt_ge(vn_t7919, vn_t7920)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7921 = ({
VN_OWN Val vn_t7925 = ({
VN_OWN Val vn_t7923 = rt_retain(v_2237);
VN_OWN Val vn_t7924 = rt_retain(v_2239);
rt_array_get(vn_t7923, vn_t7924);
});
rt_retain(rt_rec_get(vn_t7925, 107));
});
VN_OWN Val vn_t7922 = ({
VN_OWN Val vn_t7926 = rt_retain(v_2238);
rt_retain(rt_rec_get(vn_t7926, 107));
});
rt_retain(vn_bool(rt_eq(vn_t7921, vn_t7922)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2237);
Val vn_ta_1 = rt_retain(v_2238);
Val vn_ta_2 = ({
VN_OWN Val vn_t7927 = rt_retain(v_2239);
VN_OWN Val vn_t7928 = rt_int((int64_t)1LL);
rt_add(vn_t7927, vn_t7928);
});
Val vn_ta_3 = rt_retain(v_2240);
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
if (!vn_t7918) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_471_checkHandledEffectsComplete(Val *env, Val *args) {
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
VN_OWN Val vn_t7929 = rt_retain(args[0]);
VN_OWN Val vn_t7930 = rt_retain(args[1]);
VN_OWN Val vn_t7931 = rt_retain(args[2]);
VN_OWN Val vn_t7932 = rt_retain(args[3]);
int vn_t7933 = 0;
if (!vn_t7933) {
VN_OWN Val v_2241 = rt_retain(vn_t7929);
VN_OWN Val v_2242 = rt_retain(vn_t7930);
VN_OWN Val v_2243 = rt_retain(vn_t7931);
VN_OWN Val v_2244 = rt_retain(vn_t7932);
vn_t7933 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7934 = rt_retain(v_2243);
VN_OWN Val vn_t7935 = rt_retain(v_2244);
rt_retain(vn_bool(rt_ge(vn_t7934, vn_t7935)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2245 = ({
VN_OWN Val vn_t7936 = rt_retain(v_2241);
VN_OWN Val vn_t7937 = rt_retain(v_2243);
rt_array_get(vn_t7936, vn_t7937);
});
{ VN_OWN Val v_2246 = ({
VN_OWN Val vn_t7938 = rt_retain(v_2245);
rt_retain(rt_rec_get(vn_t7938, 108));
});
{ VN_OWN Val v_2247 = ({
VN_OWN Val vn_t7939 = rt_retain(v_2245);
VN_OWN Val vn_t7940 = rt_retain(v_2242);
VN_OWN Val vn_t7941 = rt_retain(v_2246);
VN_OWN Val vn_t7942 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7943 = ({
VN_OWN Val vn_t7944 = rt_retain(v_2246);
rt_array_length(vn_t7944);
});
rt_call_top(fn_472_checkHandledEffectOps, 5, (Val[]){vn_t7939, vn_t7940, vn_t7941, vn_t7942, vn_t7943});
});
Val vn_ta_0 = rt_retain(v_2241);
Val vn_ta_1 = rt_retain(v_2242);
Val vn_ta_2 = ({
VN_OWN Val vn_t7945 = rt_retain(v_2243);
VN_OWN Val vn_t7946 = rt_int((int64_t)1LL);
rt_add(vn_t7945, vn_t7946);
});
Val vn_ta_3 = rt_retain(v_2244);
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
if (!vn_t7933) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_472_checkHandledEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t7947 = rt_retain(args[0]);
VN_OWN Val vn_t7948 = rt_retain(args[1]);
VN_OWN Val vn_t7949 = rt_retain(args[2]);
VN_OWN Val vn_t7950 = rt_retain(args[3]);
VN_OWN Val vn_t7951 = rt_retain(args[4]);
int vn_t7952 = 0;
if (!vn_t7952) {
VN_OWN Val v_2248 = rt_retain(vn_t7947);
VN_OWN Val v_2249 = rt_retain(vn_t7948);
VN_OWN Val v_2250 = rt_retain(vn_t7949);
VN_OWN Val v_2251 = rt_retain(vn_t7950);
VN_OWN Val v_2252 = rt_retain(vn_t7951);
vn_t7952 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7953 = rt_retain(v_2251);
VN_OWN Val vn_t7954 = rt_retain(v_2252);
rt_retain(vn_bool(rt_ge(vn_t7953, vn_t7954)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2253 = ({
VN_OWN Val vn_t7955 = rt_retain(v_2250);
VN_OWN Val vn_t7956 = rt_retain(v_2251);
rt_array_get(vn_t7955, vn_t7956);
});
{ VN_OWN Val v_2254 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7957 = rt_retain(v_2249);
VN_OWN Val vn_t7958 = ({
VN_OWN Val vn_t7959 = rt_retain(v_2253);
rt_retain(rt_rec_get(vn_t7959, 80));
});
rt_retain(vn_bool(rt_map_has(vn_t7957, vn_t7958)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t7960 = ({
VN_OWN Val vn_t7961 = ({
VN_OWN Val vn_t7963 = ({
VN_OWN Val vn_t7965 = ({
VN_OWN Val vn_t7967 = rt_str_new("handler for effect '", 20);
VN_OWN Val vn_t7968 = ({
VN_OWN Val vn_t7969 = rt_retain(v_2248);
rt_retain(rt_rec_get(vn_t7969, 107));
});
rt_str_concat(vn_t7967, vn_t7968);
});
VN_OWN Val vn_t7966 = rt_str_new("' is missing operation '", 24);
rt_str_concat(vn_t7965, vn_t7966);
});
VN_OWN Val vn_t7964 = ({
VN_OWN Val vn_t7970 = rt_retain(v_2253);
rt_retain(rt_rec_get(vn_t7970, 80));
});
rt_str_concat(vn_t7963, vn_t7964);
});
VN_OWN Val vn_t7962 = rt_str_new("'", 1);
rt_str_concat(vn_t7961, vn_t7962);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t7960});
}));
});
Val vn_ta_0 = rt_retain(v_2248);
Val vn_ta_1 = rt_retain(v_2249);
Val vn_ta_2 = rt_retain(v_2250);
Val vn_ta_3 = ({
VN_OWN Val vn_t7971 = rt_retain(v_2251);
VN_OWN Val vn_t7972 = rt_int((int64_t)1LL);
rt_add(vn_t7971, vn_t7972);
});
Val vn_ta_4 = rt_retain(v_2252);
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
if (!vn_t7952) rt_match_fail();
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
Val fn_473_markHandledEffects(Val *env, Val *args) {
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
VN_OWN Val vn_t7973 = rt_retain(args[0]);
VN_OWN Val vn_t7974 = rt_retain(args[1]);
VN_OWN Val vn_t7975 = rt_retain(args[2]);
VN_OWN Val vn_t7976 = rt_retain(args[3]);
int vn_t7977 = 0;
if (!vn_t7977) {
VN_OWN Val v_2255 = rt_retain(vn_t7973);
VN_OWN Val v_2256 = rt_retain(vn_t7974);
VN_OWN Val v_2257 = rt_retain(vn_t7975);
VN_OWN Val v_2258 = rt_retain(vn_t7976);
vn_t7977 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7978 = rt_retain(v_2256);
VN_OWN Val vn_t7979 = rt_retain(v_2257);
rt_retain(vn_bool(rt_ge(vn_t7978, vn_t7979)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2259 = ({
VN_OWN Val vn_t7980 = rt_retain(v_2258);
VN_OWN Val vn_t7981 = ({
VN_OWN Val vn_t7984 = ({
VN_OWN Val vn_t7982 = rt_retain(v_2255);
VN_OWN Val vn_t7983 = rt_retain(v_2256);
rt_array_get(vn_t7982, vn_t7983);
});
rt_retain(rt_rec_get(vn_t7984, 98));
});
VN_OWN Val vn_t7985 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7980, vn_t7981, vn_t7985), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2255);
Val vn_ta_1 = ({
VN_OWN Val vn_t7986 = rt_retain(v_2256);
VN_OWN Val vn_t7987 = rt_int((int64_t)1LL);
rt_add(vn_t7986, vn_t7987);
});
Val vn_ta_2 = rt_retain(v_2257);
Val vn_ta_3 = rt_retain(v_2258);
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
if (!vn_t7977) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_474_rowRemoveLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7988 = rt_retain(args[0]);
VN_OWN Val vn_t7989 = rt_retain(args[1]);
int vn_t7990 = 0;
if (!vn_t7990) {
VN_OWN Val v_2260 = rt_retain(vn_t7988);
VN_OWN Val v_2261 = rt_retain(vn_t7989);
vn_t7990 = 1;
{
{ VN_OWN Val v_2262 = ({
VN_OWN Val vn_t7991 = rt_retain(v_2260);
rt_call_top(fn_272_rowFlatten, 1, (Val[]){vn_t7991});
});
{ VN_OWN Val v_2263 = ({
VN_OWN Val vn_t7992 = ({
VN_OWN Val vn_t7993 = rt_retain(v_2262);
rt_retain(rt_rec_get(vn_t7993, 31));
});
rt_map_keys(vn_t7992);
});
{ VN_OWN Val v_2264 = ({
VN_OWN Val vn_t7994 = rt_retain(g_ctor_0);
rt_map_new(vn_t7994);
});
{ VN_OWN Val v_2265 = ({
VN_OWN Val vn_t7995 = rt_retain(v_2263);
VN_OWN Val vn_t7996 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7997 = ({
VN_OWN Val vn_t7998 = rt_retain(v_2263);
rt_array_length(vn_t7998);
});
VN_OWN Val vn_t7999 = ({
VN_OWN Val vn_t8000 = rt_retain(v_2262);
rt_retain(rt_rec_get(vn_t8000, 31));
});
VN_OWN Val vn_t8001 = rt_retain(v_2261);
VN_OWN Val vn_t8002 = rt_retain(v_2264);
rt_call_top(fn_475_rowCopyLabelsExcept, 6, (Val[]){vn_t7995, vn_t7996, vn_t7997, vn_t7999, vn_t8001, vn_t8002});
});
{
VN_OWN Val vn_t8003 = rt_retain(v_2264);
VN_OWN Val vn_t8004 = ({
VN_OWN Val vn_t8005 = ({
VN_OWN Val vn_t8006 = rt_retain(v_2262);
rt_retain(rt_rec_get(vn_t8006, 32));
});
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t8005});
});
vn_result = rt_tail_make(fn_240_tyRowId, 2, (Val[]){vn_t8003, vn_t8004});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t7990) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_475_rowCopyLabelsExcept(Val *env, Val *args) {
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
VN_OWN Val vn_t8007 = rt_retain(args[0]);
VN_OWN Val vn_t8008 = rt_retain(args[1]);
VN_OWN Val vn_t8009 = rt_retain(args[2]);
VN_OWN Val vn_t8010 = rt_retain(args[3]);
VN_OWN Val vn_t8011 = rt_retain(args[4]);
VN_OWN Val vn_t8012 = rt_retain(args[5]);
int vn_t8013 = 0;
if (!vn_t8013) {
VN_OWN Val v_2266 = rt_retain(vn_t8007);
VN_OWN Val v_2267 = rt_retain(vn_t8008);
VN_OWN Val v_2268 = rt_retain(vn_t8009);
VN_OWN Val v_2269 = rt_retain(vn_t8010);
VN_OWN Val v_2270 = rt_retain(vn_t8011);
VN_OWN Val v_2271 = rt_retain(vn_t8012);
vn_t8013 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8014 = rt_retain(v_2267);
VN_OWN Val vn_t8015 = rt_retain(v_2268);
rt_retain(vn_bool(rt_ge(vn_t8014, vn_t8015)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2272 = ({
VN_OWN Val vn_t8016 = rt_retain(v_2266);
VN_OWN Val vn_t8017 = rt_retain(v_2267);
rt_array_get(vn_t8016, vn_t8017);
});
{ VN_OWN Val v_2273 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8018 = rt_retain(v_2270);
VN_OWN Val vn_t8019 = rt_retain(v_2272);
rt_retain(vn_bool(rt_map_has(vn_t8018, vn_t8019)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8020 = rt_retain(v_2271);
VN_OWN Val vn_t8021 = rt_retain(v_2272);
VN_OWN Val vn_t8022 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8020, vn_t8021, vn_t8022), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2266);
Val vn_ta_1 = ({
VN_OWN Val vn_t8023 = rt_retain(v_2267);
VN_OWN Val vn_t8024 = rt_int((int64_t)1LL);
rt_add(vn_t8023, vn_t8024);
});
Val vn_ta_2 = rt_retain(v_2268);
Val vn_ta_3 = rt_retain(v_2269);
Val vn_ta_4 = rt_retain(v_2270);
Val vn_ta_5 = rt_retain(v_2271);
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
if (!vn_t8013) rt_match_fail();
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
Val fn_476_inferCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8025 = rt_retain(args[0]);
VN_OWN Val vn_t8026 = rt_retain(args[1]);
int vn_t8027 = 0;
if (!vn_t8027) {
VN_OWN Val v_2274 = rt_retain(vn_t8025);
VN_OWN Val v_2275 = rt_retain(vn_t8026);
vn_t8027 = 1;
{
{ VN_OWN Val v_2276 = ({
VN_OWN Val vn_t8028 = ({
VN_OWN Val vn_t8029 = rt_retain(v_2274);
rt_retain(rt_rec_get(vn_t8029, 109));
});
VN_OWN Val vn_t8030 = rt_retain(v_2275);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8028, vn_t8030});
});
{ VN_OWN Val v_2277 = ({
VN_OWN Val vn_t8031 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t8031});
});
{ VN_OWN Val v_2278 = ({
VN_OWN Val vn_t8032 = rt_retain(v_2274);
rt_retain(rt_rec_get(vn_t8032, 110));
});
{ VN_OWN Val v_2279 = ({
VN_OWN Val vn_t8033 = rt_retain(v_2278);
rt_array_length(vn_t8033);
});
{ VN_OWN Val v_2280 = ({
VN_OWN Val vn_t8034 = rt_retain(g_ctor_0);
rt_call_top(fn_321_effCurrent, 1, (Val[]){vn_t8034});
});
{ VN_OWN Val v_2281 = ({
VN_OWN Val vn_t8035 = rt_retain(v_2278);
VN_OWN Val vn_t8036 = rt_retain(v_2276);
VN_OWN Val vn_t8037 = rt_retain(v_2277);
VN_OWN Val vn_t8038 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8039 = rt_retain(v_2279);
VN_OWN Val vn_t8040 = rt_retain(v_2275);
VN_OWN Val vn_t8041 = rt_retain(v_2280);
rt_call_top(fn_477_inferCaseAlts, 7, (Val[]){vn_t8035, vn_t8036, vn_t8037, vn_t8038, vn_t8039, vn_t8040, vn_t8041});
});
{ VN_OWN Val v_2282 = ({
VN_OWN Val vn_t8042 = rt_retain(v_2278);
VN_OWN Val vn_t8043 = rt_retain(v_2276);
rt_call_top(fn_381_checkCaseExhaustive, 2, (Val[]){vn_t8042, vn_t8043});
});
vn_result = rt_retain(v_2277);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t8027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_477_inferCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t8044 = rt_retain(args[0]);
VN_OWN Val vn_t8045 = rt_retain(args[1]);
VN_OWN Val vn_t8046 = rt_retain(args[2]);
VN_OWN Val vn_t8047 = rt_retain(args[3]);
VN_OWN Val vn_t8048 = rt_retain(args[4]);
VN_OWN Val vn_t8049 = rt_retain(args[5]);
VN_OWN Val vn_t8050 = rt_retain(args[6]);
int vn_t8051 = 0;
if (!vn_t8051) {
VN_OWN Val v_2283 = rt_retain(vn_t8044);
VN_OWN Val v_2284 = rt_retain(vn_t8045);
VN_OWN Val v_2285 = rt_retain(vn_t8046);
VN_OWN Val v_2286 = rt_retain(vn_t8047);
VN_OWN Val v_2287 = rt_retain(vn_t8048);
VN_OWN Val v_2288 = rt_retain(vn_t8049);
VN_OWN Val v_2289 = rt_retain(vn_t8050);
vn_t8051 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8052 = rt_retain(v_2286);
VN_OWN Val vn_t8053 = rt_retain(v_2287);
rt_retain(vn_bool(rt_ge(vn_t8052, vn_t8053)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2290 = ({
VN_OWN Val vn_t8054 = rt_retain(v_2283);
VN_OWN Val vn_t8055 = rt_retain(v_2286);
rt_array_get(vn_t8054, vn_t8055);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8056 = ({
VN_OWN Val vn_t8059 = ({
VN_OWN Val vn_t8058 = rt_retain(v_2290);
rt_retain(rt_rec_get(vn_t8058, 111));
});
rt_retain(rt_rec_get(vn_t8059, 41));
});
VN_OWN Val vn_t8057 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t8056, vn_t8057)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2291 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8060 = ({
VN_OWN Val vn_t8062 = ({
VN_OWN Val vn_t8063 = rt_retain(v_2290);
rt_retain(rt_rec_get(vn_t8063, 52));
});
VN_OWN Val vn_t8064 = rt_retain(v_2284);
rt_call_top(fn_478_patCouldMatch, 2, (Val[]){vn_t8062, vn_t8064});
});
VN_OWN Val vn_t8061 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8060, vn_t8061)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8065 = rt_str_new("impossible case branch is reachable", 35);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t8065});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2283);
Val vn_ta_1 = rt_retain(v_2284);
Val vn_ta_2 = rt_retain(v_2285);
Val vn_ta_3 = ({
VN_OWN Val vn_t8066 = rt_retain(v_2286);
VN_OWN Val vn_t8067 = rt_int((int64_t)1LL);
rt_add(vn_t8066, vn_t8067);
});
Val vn_ta_4 = rt_retain(v_2287);
Val vn_ta_5 = rt_retain(v_2288);
Val vn_ta_6 = rt_retain(v_2289);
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
{ VN_OWN Val v_2292 = ({
VN_OWN Val vn_t8068 = rt_retain(v_2288);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t8068});
});
{ VN_OWN Val v_2293 = ({
VN_OWN Val vn_t8069 = rt_retain(v_2284);
rt_call_top(fn_343_tyCloneFresh, 1, (Val[]){vn_t8069});
});
{ VN_OWN Val v_2294 = ({
VN_OWN Val vn_t8070 = ({
VN_OWN Val vn_t8071 = rt_retain(v_2290);
rt_retain(rt_rec_get(vn_t8071, 52));
});
VN_OWN Val vn_t8072 = rt_retain(v_2293);
VN_OWN Val vn_t8073 = rt_retain(v_2292);
rt_call_top(fn_436_inferPat, 3, (Val[]){vn_t8070, vn_t8072, vn_t8073});
});
{ VN_OWN Val v_2295 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8074 = ({
VN_OWN Val vn_t8076 = ({
VN_OWN Val vn_t8077 = rt_retain(v_2284);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8077});
});
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t8076});
});
VN_OWN Val vn_t8075 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t8074, vn_t8075)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8078 = rt_retain(v_2284);
VN_OWN Val vn_t8079 = rt_retain(v_2293);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8078, vn_t8079});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2296 = ({
VN_OWN Val vn_t8080 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t8080});
});
{ VN_OWN Val v_2297 = ({
VN_OWN Val vn_t8081 = ({
VN_OWN Val vn_t8082 = rt_retain(v_2290);
rt_retain(rt_rec_get(vn_t8082, 111));
});
VN_OWN Val vn_t8083 = rt_retain(v_2292);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8081, vn_t8083});
});
{ VN_OWN Val v_2298 = ({
VN_OWN Val vn_t8084 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t8084});
});
{ VN_OWN Val v_2299 = ({
VN_OWN Val vn_t8085 = rt_retain(v_2289);
VN_OWN Val vn_t8086 = rt_retain(v_2296);
rt_call_top(fn_322_effMergeInto, 2, (Val[]){vn_t8085, vn_t8086});
});
{ VN_OWN Val v_2300 = ({
VN_OWN Val vn_t8087 = rt_retain(v_2285);
VN_OWN Val vn_t8088 = rt_retain(v_2297);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8087, vn_t8088});
});
Val vn_ta_0 = rt_retain(v_2283);
Val vn_ta_1 = rt_retain(v_2284);
Val vn_ta_2 = rt_retain(v_2285);
Val vn_ta_3 = ({
VN_OWN Val vn_t8089 = rt_retain(v_2286);
VN_OWN Val vn_t8090 = rt_int((int64_t)1LL);
rt_add(vn_t8089, vn_t8090);
});
Val vn_ta_4 = rt_retain(v_2287);
Val vn_ta_5 = rt_retain(v_2288);
Val vn_ta_6 = rt_retain(v_2289);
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
if (!vn_t8051) rt_match_fail();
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
Val fn_478_patCouldMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8091 = rt_retain(args[0]);
VN_OWN Val vn_t8092 = rt_retain(args[1]);
int vn_t8093 = 0;
if (!vn_t8093) {
VN_OWN Val v_2301 = rt_retain(vn_t8091);
VN_OWN Val v_2302 = rt_retain(vn_t8092);
vn_t8093 = 1;
{
{
VN_OWN Val vn_t8094 = rt_retain(v_2301);
int vn_t8095 = 0;
if (!vn_t8095) {
if (rt_is_adt(vn_t8094) && rt_adt_tag(vn_t8094) == 138) {
Val vn_t8096 = rt_adt_field(vn_t8094, 0);
Val vn_t8097 = rt_adt_field(vn_t8094, 1);
Val vn_t8098 = rt_adt_field(vn_t8094, 2);
VN_OWN Val v_2303 = rt_retain(vn_t8098);
vn_t8095 = 1;
{
Val vn_ta_0 = rt_retain(v_2303);
Val vn_ta_1 = rt_retain(v_2302);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}


}
}
if (!vn_t8095) {
if (rt_is_adt(vn_t8094) && rt_adt_tag(vn_t8094) == 135) {
Val vn_t8110 = rt_adt_field(vn_t8094, 0);
Val vn_t8111 = rt_adt_field(vn_t8094, 1);
Val vn_t8112 = rt_adt_field(vn_t8094, 2);
VN_OWN Val v_2304 = rt_retain(vn_t8110);
vn_t8095 = 1;
{
{ VN_OWN Val v_2305 = ({
VN_OWN Val vn_t8099 = get_3_gCtors();
VN_OWN Val vn_t8100 = rt_retain(v_2304);
rt_array_get(vn_t8099, vn_t8100);
});
{ VN_OWN Val v_2306 = ({
VN_OWN Val vn_t8101 = ({
VN_OWN Val vn_t8102 = ({
VN_OWN Val vn_t8103 = rt_retain(v_2305);
rt_retain(rt_rec_get(vn_t8103, 51));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t8102});
});
VN_OWN Val vn_t8104 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t8101, vn_t8104});
});
{ VN_OWN Val v_2307 = ({
VN_OWN Val vn_t8105 = rt_retain(v_2306);
rt_call_top(fn_313_tySplitArrows, 1, (Val[]){vn_t8105});
});
{
VN_OWN Val vn_t8106 = ({
VN_OWN Val vn_t8107 = rt_retain(v_2307);
rt_retain(rt_rec_get(vn_t8107, 33));
});
VN_OWN Val vn_t8108 = ({
VN_OWN Val vn_t8109 = rt_retain(v_2302);
rt_call_top(fn_343_tyCloneFresh, 1, (Val[]){vn_t8109});
});
vn_result = rt_tail_make(fn_375_tyCompatible, 2, (Val[]){vn_t8106, vn_t8108});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t8095) {
vn_t8095 = 1;
{
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

}
if (!vn_t8095) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t8093) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_479_clauseHasImpossiblePattern(Val *env, Val *args) {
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
VN_OWN Val vn_t8113 = rt_retain(args[0]);
VN_OWN Val vn_t8114 = rt_retain(args[1]);
VN_OWN Val vn_t8115 = rt_retain(args[2]);
VN_OWN Val vn_t8116 = rt_retain(args[3]);
VN_OWN Val vn_t8117 = rt_retain(args[4]);
int vn_t8118 = 0;
if (!vn_t8118) {
VN_OWN Val v_2308 = rt_retain(vn_t8113);
VN_OWN Val v_2309 = rt_retain(vn_t8114);
VN_OWN Val v_2310 = rt_retain(vn_t8115);
VN_OWN Val v_2311 = rt_retain(vn_t8116);
VN_OWN Val v_2312 = rt_retain(vn_t8117);
vn_t8118 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8119 = rt_retain(v_2311);
VN_OWN Val vn_t8120 = rt_retain(v_2312);
rt_retain(vn_bool(rt_ge(vn_t8119, vn_t8120)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2313 = ({
VN_OWN Val vn_t8121 = rt_retain(v_2309);
VN_OWN Val vn_t8122 = rt_retain(v_2310);
rt_call_top(fn_419_tyArrowArgs, 2, (Val[]){vn_t8121, vn_t8122});
});
{ VN_OWN Val v_2314 = ({
VN_OWN Val vn_t8123 = rt_retain(v_2308);
VN_OWN Val vn_t8124 = rt_retain(v_2311);
rt_array_get(vn_t8123, vn_t8124);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8125 = ({
VN_OWN Val vn_t8127 = rt_retain(v_2314);
VN_OWN Val vn_t8128 = ({
VN_OWN Val vn_t8129 = rt_retain(v_2313);
VN_OWN Val vn_t8130 = rt_retain(v_2311);
rt_array_get(vn_t8129, vn_t8130);
});
rt_call_top(fn_478_patCouldMatch, 2, (Val[]){vn_t8127, vn_t8128});
});
VN_OWN Val vn_t8126 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8125, vn_t8126)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2308);
Val vn_ta_1 = rt_retain(v_2309);
Val vn_ta_2 = rt_retain(v_2310);
Val vn_ta_3 = ({
VN_OWN Val vn_t8131 = rt_retain(v_2311);
VN_OWN Val vn_t8132 = rt_int((int64_t)1LL);
rt_add(vn_t8131, vn_t8132);
});
Val vn_ta_4 = rt_retain(v_2312);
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
if (!vn_t8118) rt_match_fail();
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
Val fn_480_inferRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8133 = rt_retain(args[0]);
VN_OWN Val vn_t8134 = rt_retain(args[1]);
int vn_t8135 = 0;
if (!vn_t8135) {
VN_OWN Val v_2315 = rt_retain(vn_t8133);
VN_OWN Val v_2316 = rt_retain(vn_t8134);
vn_t8135 = 1;
{
{ VN_OWN Val v_2317 = ({
VN_OWN Val vn_t8136 = rt_retain(v_2315);
rt_retain(rt_rec_get(vn_t8136, 112));
});
{ VN_OWN Val v_2318 = ({
VN_OWN Val vn_t8137 = rt_retain(g_ctor_0);
rt_map_new(vn_t8137);
});
{ VN_OWN Val v_2319 = ({
VN_OWN Val vn_t8138 = rt_retain(v_2317);
VN_OWN Val vn_t8139 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8140 = ({
VN_OWN Val vn_t8141 = rt_retain(v_2317);
rt_array_length(vn_t8141);
});
VN_OWN Val vn_t8142 = rt_retain(v_2316);
VN_OWN Val vn_t8143 = rt_retain(v_2318);
rt_call_top(fn_481_inferRecordFields, 5, (Val[]){vn_t8138, vn_t8139, vn_t8140, vn_t8142, vn_t8143});
});
{
VN_OWN Val vn_t8144 = rt_retain(v_2318);
VN_OWN Val vn_t8145 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_239_tyRecordId, 2, (Val[]){vn_t8144, vn_t8145});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8135) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_481_inferRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8146 = rt_retain(args[0]);
VN_OWN Val vn_t8147 = rt_retain(args[1]);
VN_OWN Val vn_t8148 = rt_retain(args[2]);
VN_OWN Val vn_t8149 = rt_retain(args[3]);
VN_OWN Val vn_t8150 = rt_retain(args[4]);
int vn_t8151 = 0;
if (!vn_t8151) {
VN_OWN Val v_2320 = rt_retain(vn_t8146);
VN_OWN Val v_2321 = rt_retain(vn_t8147);
VN_OWN Val v_2322 = rt_retain(vn_t8148);
VN_OWN Val v_2323 = rt_retain(vn_t8149);
VN_OWN Val v_2324 = rt_retain(vn_t8150);
vn_t8151 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8152 = rt_retain(v_2321);
VN_OWN Val vn_t8153 = rt_retain(v_2322);
rt_retain(vn_bool(rt_ge(vn_t8152, vn_t8153)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2325 = ({
VN_OWN Val vn_t8154 = rt_retain(v_2320);
VN_OWN Val vn_t8155 = rt_retain(v_2321);
rt_array_get(vn_t8154, vn_t8155);
});
{ VN_OWN Val v_2326 = ({
VN_OWN Val vn_t8156 = ({
VN_OWN Val vn_t8157 = rt_retain(v_2325);
rt_retain(rt_rec_get(vn_t8157, 74));
});
VN_OWN Val vn_t8158 = rt_retain(v_2323);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8156, vn_t8158});
});
{ VN_OWN Val v_2327 = ({
VN_OWN Val vn_t8159 = rt_retain(v_2324);
VN_OWN Val vn_t8160 = ({
VN_OWN Val vn_t8161 = rt_retain(v_2325);
rt_retain(rt_rec_get(vn_t8161, 83));
});
VN_OWN Val vn_t8162 = rt_retain(v_2326);
(rt_map_set(vn_t8159, vn_t8160, vn_t8162), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2320);
Val vn_ta_1 = ({
VN_OWN Val vn_t8163 = rt_retain(v_2321);
VN_OWN Val vn_t8164 = rt_int((int64_t)1LL);
rt_add(vn_t8163, vn_t8164);
});
Val vn_ta_2 = rt_retain(v_2322);
Val vn_ta_3 = rt_retain(v_2323);
Val vn_ta_4 = rt_retain(v_2324);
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
if (!vn_t8151) rt_match_fail();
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
Val fn_482_inferRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8165 = rt_retain(args[0]);
VN_OWN Val vn_t8166 = rt_retain(args[1]);
int vn_t8167 = 0;
if (!vn_t8167) {
VN_OWN Val v_2328 = rt_retain(vn_t8165);
VN_OWN Val v_2329 = rt_retain(vn_t8166);
vn_t8167 = 1;
{
{ VN_OWN Val v_2330 = ({
VN_OWN Val vn_t8168 = ({
VN_OWN Val vn_t8169 = rt_retain(v_2328);
rt_retain(rt_rec_get(vn_t8169, 82));
});
VN_OWN Val vn_t8170 = rt_retain(v_2329);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8168, vn_t8170});
});
{ VN_OWN Val v_2331 = ({
VN_OWN Val vn_t8171 = rt_retain(v_2328);
rt_retain(rt_rec_get(vn_t8171, 112));
});
{ VN_OWN Val v_2332 = ({
VN_OWN Val vn_t8172 = rt_retain(v_2331);
VN_OWN Val vn_t8173 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8174 = ({
VN_OWN Val vn_t8175 = rt_retain(v_2331);
rt_array_length(vn_t8175);
});
VN_OWN Val vn_t8176 = rt_retain(v_2329);
VN_OWN Val vn_t8177 = rt_retain(v_2330);
rt_call_top(fn_483_inferUpdateFields, 5, (Val[]){vn_t8172, vn_t8173, vn_t8174, vn_t8176, vn_t8177});
});
vn_result = rt_retain(v_2330);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8167) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_483_inferUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8178 = rt_retain(args[0]);
VN_OWN Val vn_t8179 = rt_retain(args[1]);
VN_OWN Val vn_t8180 = rt_retain(args[2]);
VN_OWN Val vn_t8181 = rt_retain(args[3]);
VN_OWN Val vn_t8182 = rt_retain(args[4]);
int vn_t8183 = 0;
if (!vn_t8183) {
VN_OWN Val v_2333 = rt_retain(vn_t8178);
VN_OWN Val v_2334 = rt_retain(vn_t8179);
VN_OWN Val v_2335 = rt_retain(vn_t8180);
VN_OWN Val v_2336 = rt_retain(vn_t8181);
VN_OWN Val v_2337 = rt_retain(vn_t8182);
vn_t8183 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8184 = rt_retain(v_2334);
VN_OWN Val vn_t8185 = rt_retain(v_2335);
rt_retain(vn_bool(rt_ge(vn_t8184, vn_t8185)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2338 = ({
VN_OWN Val vn_t8186 = rt_retain(v_2333);
VN_OWN Val vn_t8187 = rt_retain(v_2334);
rt_array_get(vn_t8186, vn_t8187);
});
{ VN_OWN Val v_2339 = ({
VN_OWN Val vn_t8188 = ({
VN_OWN Val vn_t8189 = rt_retain(v_2338);
rt_retain(rt_rec_get(vn_t8189, 74));
});
VN_OWN Val vn_t8190 = rt_retain(v_2336);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8188, vn_t8190});
});
{ VN_OWN Val v_2340 = ({
VN_OWN Val vn_t8191 = rt_retain(v_2337);
VN_OWN Val vn_t8192 = ({
VN_OWN Val vn_t8193 = rt_retain(v_2338);
rt_retain(rt_rec_get(vn_t8193, 83));
});
VN_OWN Val vn_t8194 = rt_retain(v_2339);
rt_call_top(fn_484_constrainUpdateField, 3, (Val[]){vn_t8191, vn_t8192, vn_t8194});
});
Val vn_ta_0 = rt_retain(v_2333);
Val vn_ta_1 = ({
VN_OWN Val vn_t8195 = rt_retain(v_2334);
VN_OWN Val vn_t8196 = rt_int((int64_t)1LL);
rt_add(vn_t8195, vn_t8196);
});
Val vn_ta_2 = rt_retain(v_2335);
Val vn_ta_3 = rt_retain(v_2336);
Val vn_ta_4 = rt_retain(v_2337);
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
if (!vn_t8183) rt_match_fail();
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
Val fn_484_constrainUpdateField(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8197 = rt_retain(args[0]);
VN_OWN Val vn_t8198 = rt_retain(args[1]);
VN_OWN Val vn_t8199 = rt_retain(args[2]);
int vn_t8200 = 0;
if (!vn_t8200) {
VN_OWN Val v_2341 = rt_retain(vn_t8197);
VN_OWN Val v_2342 = rt_retain(vn_t8198);
VN_OWN Val v_2343 = rt_retain(vn_t8199);
vn_t8200 = 1;
{
{ VN_OWN Val v_2344 = ({
VN_OWN Val vn_t8201 = rt_retain(v_2341);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8201});
});
{ VN_OWN Val v_2345 = ({
VN_OWN Val vn_t8202 = rt_retain(v_2344);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t8202});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8203 = rt_retain(v_2345);
VN_OWN Val vn_t8204 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t8203, vn_t8204)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8205 = rt_retain(v_2345);
VN_OWN Val vn_t8206 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t8205, vn_t8206)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2346 = ({
VN_OWN Val vn_t8207 = rt_retain(g_ctor_0);
rt_map_new(vn_t8207);
});
{ VN_OWN Val v_2347 = ({
VN_OWN Val vn_t8208 = rt_retain(v_2346);
VN_OWN Val vn_t8209 = rt_retain(v_2342);
VN_OWN Val vn_t8210 = rt_retain(v_2343);
(rt_map_set(vn_t8208, vn_t8209, vn_t8210), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t8211 = rt_retain(v_2344);
VN_OWN Val vn_t8212 = ({
VN_OWN Val vn_t8213 = rt_retain(v_2346);
VN_OWN Val vn_t8214 = rt_int((int64_t)1LL);
rt_call_top(fn_239_tyRecordId, 2, (Val[]){vn_t8213, vn_t8214});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t8211, vn_t8212});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8215 = rt_retain(v_2345);
VN_OWN Val vn_t8216 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t8215, vn_t8216)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2348 = ({
VN_OWN Val vn_t8217 = rt_retain(v_2344);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t8217});
});
{ VN_OWN Val v_2349 = ({
VN_OWN Val vn_t8218 = rt_retain(v_2348);
VN_OWN Val vn_t8219 = rt_int((int64_t)1LL);
rt_array_get(vn_t8218, vn_t8219);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8220 = rt_retain(v_2349);
VN_OWN Val vn_t8221 = rt_retain(v_2342);
rt_retain(vn_bool(rt_map_has(vn_t8220, vn_t8221)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8222 = ({
VN_OWN Val vn_t8223 = rt_retain(v_2349);
VN_OWN Val vn_t8224 = rt_retain(v_2342);
VN_OWN Val vn_t8225 = rt_int((int64_t)0LL);
rt_map_get(vn_t8223, vn_t8224, vn_t8225);
});
VN_OWN Val vn_t8226 = rt_retain(v_2343);
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t8222, vn_t8226});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8227 = ({
VN_OWN Val vn_t8229 = rt_retain(v_2348);
VN_OWN Val vn_t8230 = rt_int((int64_t)2LL);
rt_array_get(vn_t8229, vn_t8230);
});
VN_OWN Val vn_t8228 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8227, vn_t8228)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2350 = ({
VN_OWN Val vn_t8231 = rt_retain(v_2349);
VN_OWN Val vn_t8232 = rt_retain(v_2342);
VN_OWN Val vn_t8233 = rt_retain(v_2343);
(rt_map_set(vn_t8231, vn_t8232, vn_t8233), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t8234 = ({
VN_OWN Val vn_t8235 = ({
VN_OWN Val vn_t8237 = rt_str_new("type error: unknown record field '", 34);
VN_OWN Val vn_t8238 = rt_retain(v_2342);
rt_str_concat(vn_t8237, vn_t8238);
});
VN_OWN Val vn_t8236 = rt_str_new("' in update", 11);
rt_str_concat(vn_t8235, vn_t8236);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t8234});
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
VN_OWN Val vn_t8239 = ({
VN_OWN Val vn_t8240 = rt_str_new("type error: record update requires a record, got ", 49);
VN_OWN Val vn_t8241 = ({
VN_OWN Val vn_t8242 = rt_retain(v_2344);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t8242});
});
rt_str_concat(vn_t8240, vn_t8241);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t8239});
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
if (!vn_t8200) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_485_inferTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8243 = rt_retain(args[0]);
VN_OWN Val vn_t8244 = rt_retain(args[1]);
int vn_t8245 = 0;
if (!vn_t8245) {
VN_OWN Val v_2351 = rt_retain(vn_t8243);
VN_OWN Val v_2352 = rt_retain(vn_t8244);
vn_t8245 = 1;
{
{ VN_OWN Val v_2353 = ({
VN_OWN Val vn_t8246 = rt_retain(v_2351);
rt_retain(rt_rec_get(vn_t8246, 113));
});
{ VN_OWN Val v_2354 = ({
VN_OWN Val vn_t8247 = rt_retain(g_ctor_0);
rt_array_new(vn_t8247);
});
{ VN_OWN Val v_2355 = ({
VN_OWN Val vn_t8248 = rt_retain(v_2353);
VN_OWN Val vn_t8249 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8250 = ({
VN_OWN Val vn_t8251 = rt_retain(v_2353);
rt_array_length(vn_t8251);
});
VN_OWN Val vn_t8252 = rt_retain(v_2352);
VN_OWN Val vn_t8253 = rt_retain(v_2354);
rt_call_top(fn_486_inferTupleItems, 5, (Val[]){vn_t8248, vn_t8249, vn_t8250, vn_t8252, vn_t8253});
});
{
VN_OWN Val vn_t8254 = rt_retain(v_2354);
vn_result = rt_tail_make(fn_238_tyTupleId, 1, (Val[]){vn_t8254});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8245) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_486_inferTupleItems(Val *env, Val *args) {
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
VN_OWN Val vn_t8255 = rt_retain(args[0]);
VN_OWN Val vn_t8256 = rt_retain(args[1]);
VN_OWN Val vn_t8257 = rt_retain(args[2]);
VN_OWN Val vn_t8258 = rt_retain(args[3]);
VN_OWN Val vn_t8259 = rt_retain(args[4]);
int vn_t8260 = 0;
if (!vn_t8260) {
VN_OWN Val v_2356 = rt_retain(vn_t8255);
VN_OWN Val v_2357 = rt_retain(vn_t8256);
VN_OWN Val v_2358 = rt_retain(vn_t8257);
VN_OWN Val v_2359 = rt_retain(vn_t8258);
VN_OWN Val v_2360 = rt_retain(vn_t8259);
vn_t8260 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8261 = rt_retain(v_2357);
VN_OWN Val vn_t8262 = rt_retain(v_2358);
rt_retain(vn_bool(rt_ge(vn_t8261, vn_t8262)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2361 = ({
VN_OWN Val vn_t8263 = rt_retain(v_2360);
VN_OWN Val vn_t8264 = ({
VN_OWN Val vn_t8265 = ({
VN_OWN Val vn_t8266 = rt_retain(v_2356);
VN_OWN Val vn_t8267 = rt_retain(v_2357);
rt_array_get(vn_t8266, vn_t8267);
});
VN_OWN Val vn_t8268 = rt_retain(v_2359);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8265, vn_t8268});
});
(rt_array_push(vn_t8263, vn_t8264), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2356);
Val vn_ta_1 = ({
VN_OWN Val vn_t8269 = rt_retain(v_2357);
VN_OWN Val vn_t8270 = rt_int((int64_t)1LL);
rt_add(vn_t8269, vn_t8270);
});
Val vn_ta_2 = rt_retain(v_2358);
Val vn_ta_3 = rt_retain(v_2359);
Val vn_ta_4 = rt_retain(v_2360);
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
if (!vn_t8260) rt_match_fail();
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
Val fn_487_inferBinOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8271 = rt_retain(args[0]);
VN_OWN Val vn_t8272 = rt_retain(args[1]);
int vn_t8273 = 0;
if (!vn_t8273) {
VN_OWN Val v_2362 = rt_retain(vn_t8271);
VN_OWN Val v_2363 = rt_retain(vn_t8272);
vn_t8273 = 1;
{
{ VN_OWN Val v_2364 = ({
VN_OWN Val vn_t8274 = rt_retain(v_2362);
rt_retain(rt_rec_get(vn_t8274, 79));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8275 = rt_retain(v_2364);
VN_OWN Val vn_t8276 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t8275, vn_t8276)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2365 = ({
VN_OWN Val vn_t8277 = ({
VN_OWN Val vn_t8278 = rt_retain(v_2362);
rt_retain(rt_rec_get(vn_t8278, 114));
});
VN_OWN Val vn_t8279 = rt_retain(v_2363);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8277, vn_t8279});
});
{ VN_OWN Val v_2366 = ({
VN_OWN Val vn_t8280 = ({
VN_OWN Val vn_t8281 = rt_retain(v_2362);
rt_retain(rt_rec_get(vn_t8281, 99));
});
VN_OWN Val vn_t8282 = rt_retain(v_2363);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8280, vn_t8282});
});
{ VN_OWN Val v_2367 = ({
VN_OWN Val vn_t8283 = rt_str_new("Monad", 5);
VN_OWN Val vn_t8284 = rt_str_new(">>=", 3);
rt_call_top(fn_308_findClassMethodByName, 2, (Val[]){vn_t8283, vn_t8284});
});
{ VN_OWN Val v_2368 = ({
VN_OWN Val vn_t8285 = ({
VN_OWN Val vn_t8286 = ({
VN_OWN Val vn_t8287 = rt_retain(v_2367);
rt_retain(rt_rec_get(vn_t8287, 88));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t8286});
});
VN_OWN Val vn_t8288 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t8285, vn_t8288});
});
{
VN_OWN Val vn_t8289 = rt_retain(v_2368);
VN_OWN Val vn_t8290 = ({
VN_OWN Val vn_t8291 = rt_retain(v_2365);
VN_OWN Val vn_t8292 = rt_retain(v_2366);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t8291, vn_t8292});
});
VN_OWN Val vn_t8293 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8294 = rt_int((int64_t)2LL);
vn_result = rt_tail_make(fn_455_applyMethodTypes, 4, (Val[]){vn_t8289, vn_t8290, vn_t8293, vn_t8294});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_2369 = ({
VN_OWN Val vn_t8295 = ({
VN_OWN Val vn_t8296 = rt_retain(v_2362);
rt_retain(rt_rec_get(vn_t8296, 114));
});
VN_OWN Val vn_t8297 = rt_retain(v_2363);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8295, vn_t8297});
});
{ VN_OWN Val v_2370 = ({
VN_OWN Val vn_t8298 = ({
VN_OWN Val vn_t8299 = rt_retain(v_2362);
rt_retain(rt_rec_get(vn_t8299, 99));
});
VN_OWN Val vn_t8300 = rt_retain(v_2363);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8298, vn_t8300});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8301 = rt_retain(v_2364);
VN_OWN Val vn_t8302 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t8301, vn_t8302)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2371 = ({
VN_OWN Val vn_t8303 = rt_retain(v_2369);
VN_OWN Val vn_t8304 = ({
VN_OWN Val vn_t8305 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t8305});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8303, vn_t8304});
});
{ VN_OWN Val v_2372 = ({
VN_OWN Val vn_t8306 = rt_retain(v_2370);
VN_OWN Val vn_t8307 = ({
VN_OWN Val vn_t8308 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t8308});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8306, vn_t8307});
});
{
VN_OWN Val vn_t8309 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_245_primInt, 1, (Val[]){vn_t8309});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8310 = rt_retain(v_2364);
VN_OWN Val vn_t8311 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t8310, vn_t8311)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8312 = rt_retain(v_2364);
VN_OWN Val vn_t8313 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t8312, vn_t8313)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8314 = rt_retain(v_2364);
VN_OWN Val vn_t8315 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t8314, vn_t8315)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8316 = rt_retain(v_2364);
VN_OWN Val vn_t8317 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t8316, vn_t8317)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8318 = rt_retain(v_2362);
VN_OWN Val vn_t8319 = rt_retain(v_2364);
VN_OWN Val vn_t8320 = rt_retain(v_2369);
VN_OWN Val vn_t8321 = rt_retain(v_2370);
vn_result = rt_tail_make(fn_488_inferNumericBinOp, 4, (Val[]){vn_t8318, vn_t8319, vn_t8320, vn_t8321});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8322 = rt_retain(v_2364);
VN_OWN Val vn_t8323 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t8322, vn_t8323)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2373 = ({
VN_OWN Val vn_t8324 = rt_retain(v_2369);
VN_OWN Val vn_t8325 = ({
VN_OWN Val vn_t8326 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t8326});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8324, vn_t8325});
});
{ VN_OWN Val v_2374 = ({
VN_OWN Val vn_t8327 = rt_retain(v_2370);
VN_OWN Val vn_t8328 = ({
VN_OWN Val vn_t8329 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t8329});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8327, vn_t8328});
});
{
VN_OWN Val vn_t8330 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_246_primString, 1, (Val[]){vn_t8330});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8331 = rt_retain(v_2364);
VN_OWN Val vn_t8332 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t8331, vn_t8332)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8333 = rt_retain(v_2364);
VN_OWN Val vn_t8334 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t8333, vn_t8334)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2375 = ({
VN_OWN Val vn_t8335 = rt_retain(v_2369);
VN_OWN Val vn_t8336 = ({
VN_OWN Val vn_t8337 = rt_retain(g_ctor_0);
rt_call_top(fn_247_primBool, 1, (Val[]){vn_t8337});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8335, vn_t8336});
});
{ VN_OWN Val v_2376 = ({
VN_OWN Val vn_t8338 = rt_retain(v_2370);
VN_OWN Val vn_t8339 = ({
VN_OWN Val vn_t8340 = rt_retain(g_ctor_0);
rt_call_top(fn_247_primBool, 1, (Val[]){vn_t8340});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8338, vn_t8339});
});
{
VN_OWN Val vn_t8341 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_247_primBool, 1, (Val[]){vn_t8341});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8342 = rt_retain(v_2364);
VN_OWN Val vn_t8343 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t8342, vn_t8343)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8344 = rt_retain(v_2364);
VN_OWN Val vn_t8345 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t8344, vn_t8345)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2377 = ({
VN_OWN Val vn_t8346 = rt_retain(v_2369);
VN_OWN Val vn_t8347 = rt_retain(v_2370);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8346, vn_t8347});
});
{
VN_OWN Val vn_t8348 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_247_primBool, 1, (Val[]){vn_t8348});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8349 = rt_retain(v_2364);
VN_OWN Val vn_t8350 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t8349, vn_t8350)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8351 = rt_retain(v_2364);
VN_OWN Val vn_t8352 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t8351, vn_t8352)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8353 = rt_retain(v_2364);
VN_OWN Val vn_t8354 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t8353, vn_t8354)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8355 = rt_retain(v_2364);
VN_OWN Val vn_t8356 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t8355, vn_t8356)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2378 = ({
VN_OWN Val vn_t8357 = rt_retain(v_2369);
VN_OWN Val vn_t8358 = rt_retain(v_2370);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8357, vn_t8358});
});
{ VN_OWN Val v_2379 = ({
VN_OWN Val vn_t8359 = rt_retain(v_2369);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8359});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8360 = ({
VN_OWN Val vn_t8362 = rt_retain(v_2379);
VN_OWN Val vn_t8363 = rt_str_new("Ord", 3);
rt_call_top(fn_306_tySatisfiesConstraintClass, 2, (Val[]){vn_t8362, vn_t8363});
});
VN_OWN Val vn_t8361 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8360, vn_t8361)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8364 = ({
VN_OWN Val vn_t8366 = rt_str_new("Ord", 3);
VN_OWN Val vn_t8367 = rt_retain(v_2379);
rt_call_top(fn_311_tyHasInstanceByKey, 2, (Val[]){vn_t8366, vn_t8367});
});
VN_OWN Val vn_t8365 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8364, vn_t8365)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8368 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_247_primBool, 1, (Val[]){vn_t8368});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2380 = ({
VN_OWN Val vn_t8369 = rt_retain(v_2379);
rt_call_top(fn_434_tyRequireOrdered, 1, (Val[]){vn_t8369});
});
{
VN_OWN Val vn_t8370 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_247_primBool, 1, (Val[]){vn_t8370});
}
goto vn_loop_done;

}

}
}

}

}

} else {
{
VN_OWN Val vn_t8371 = ({
VN_OWN Val vn_t8372 = ({
VN_OWN Val vn_t8374 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t8375 = rt_retain(v_2364);
rt_str_concat(vn_t8374, vn_t8375);
});
VN_OWN Val vn_t8373 = rt_str_new("'", 1);
rt_str_concat(vn_t8372, vn_t8373);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t8371});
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
if (!vn_t8273) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_488_inferNumericBinOp(Val *env, Val *args) {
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
VN_OWN Val vn_t8376 = rt_retain(args[0]);
VN_OWN Val vn_t8377 = rt_retain(args[1]);
VN_OWN Val vn_t8378 = rt_retain(args[2]);
VN_OWN Val vn_t8379 = rt_retain(args[3]);
int vn_t8380 = 0;
if (!vn_t8380) {
VN_OWN Val v_2381 = rt_retain(vn_t8376);
VN_OWN Val v_2382 = rt_retain(vn_t8377);
VN_OWN Val v_2383 = rt_retain(vn_t8378);
VN_OWN Val v_2384 = rt_retain(vn_t8379);
vn_t8380 = 1;
{
{ VN_OWN Val v_2385 = ({
VN_OWN Val vn_t8381 = rt_retain(v_2383);
VN_OWN Val vn_t8382 = rt_retain(v_2384);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8381, vn_t8382});
});
{ VN_OWN Val v_2386 = ({
VN_OWN Val vn_t8383 = rt_retain(v_2383);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8383});
});
{ VN_OWN Val v_2387 = ({
VN_OWN Val vn_t8384 = rt_retain(v_2386);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t8384});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8385 = ({
VN_OWN Val vn_t8387 = rt_retain(v_2386);
VN_OWN Val vn_t8388 = rt_str_new("Num", 3);
rt_call_top(fn_306_tySatisfiesConstraintClass, 2, (Val[]){vn_t8387, vn_t8388});
});
VN_OWN Val vn_t8386 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8385, vn_t8386)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2386);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8389 = ({
VN_OWN Val vn_t8391 = rt_str_new("Num", 3);
VN_OWN Val vn_t8392 = rt_retain(v_2386);
rt_call_top(fn_311_tyHasInstanceByKey, 2, (Val[]){vn_t8391, vn_t8392});
});
VN_OWN Val vn_t8390 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8389, vn_t8390)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2386);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8393 = rt_retain(v_2387);
VN_OWN Val vn_t8394 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t8393, vn_t8394)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8395 = rt_retain(v_2387);
VN_OWN Val vn_t8396 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t8395, vn_t8396)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2386);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8397 = rt_retain(v_2386);
rt_call_top(fn_300_tyIsFloat, 1, (Val[]){vn_t8397});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2386);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8398 = ({
VN_OWN Val vn_t8400 = rt_retain(v_2386);
rt_call_top(fn_312_tyConShortName, 1, (Val[]){vn_t8400});
});
VN_OWN Val vn_t8399 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t8398, vn_t8399)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2386);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8401 = ({
VN_OWN Val vn_t8403 = rt_retain(v_2386);
rt_call_top(fn_312_tyConShortName, 1, (Val[]){vn_t8403});
});
VN_OWN Val vn_t8402 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t8401, vn_t8402)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2386);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2388 = ({
VN_OWN Val vn_t8404 = rt_retain(v_2386);
VN_OWN Val vn_t8405 = ({
VN_OWN Val vn_t8406 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t8406});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8404, vn_t8405});
});
{
VN_OWN Val vn_t8407 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_245_primInt, 1, (Val[]){vn_t8407});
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
if (!vn_t8380) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_489_inferUnOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8408 = rt_retain(args[0]);
VN_OWN Val vn_t8409 = rt_retain(args[1]);
int vn_t8410 = 0;
if (!vn_t8410) {
VN_OWN Val v_2389 = rt_retain(vn_t8408);
VN_OWN Val v_2390 = rt_retain(vn_t8409);
vn_t8410 = 1;
{
{ VN_OWN Val v_2391 = ({
VN_OWN Val vn_t8411 = ({
VN_OWN Val vn_t8412 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8412, 115));
});
VN_OWN Val vn_t8413 = rt_retain(v_2390);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8411, vn_t8413});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8414 = rt_retain(v_2391);
rt_call_top(fn_300_tyIsFloat, 1, (Val[]){vn_t8414});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2392 = ({
VN_OWN Val vn_t8415 = rt_retain(v_2391);
VN_OWN Val vn_t8416 = ({
VN_OWN Val vn_t8417 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t8417});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8415, vn_t8416});
});
{
VN_OWN Val vn_t8418 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_251_primFloat, 1, (Val[]){vn_t8418});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2393 = ({
VN_OWN Val vn_t8419 = rt_retain(v_2391);
VN_OWN Val vn_t8420 = ({
VN_OWN Val vn_t8421 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t8421});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t8419, vn_t8420});
});
{
VN_OWN Val vn_t8422 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_245_primInt, 1, (Val[]){vn_t8422});
}
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t8410) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_490_countIdUsesExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8423 = rt_retain(args[0]);
VN_OWN Val vn_t8424 = rt_retain(args[1]);
int vn_t8425 = 0;
if (!vn_t8425) {
VN_OWN Val v_2394 = rt_retain(vn_t8423);
VN_OWN Val v_2395 = rt_retain(vn_t8424);
vn_t8425 = 1;
{
{ VN_OWN Val v_2396 = ({
VN_OWN Val vn_t8426 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8426, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8427 = rt_retain(v_2396);
VN_OWN Val vn_t8428 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t8427, vn_t8428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8429 = ({
VN_OWN Val vn_t8431 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8431, 26));
});
VN_OWN Val vn_t8430 = rt_retain(v_2394);
rt_retain(vn_bool(rt_eq(vn_t8429, vn_t8430)));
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
VN_OWN Val vn_t8432 = rt_retain(v_2396);
VN_OWN Val vn_t8433 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t8432, vn_t8433)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8434 = rt_retain(v_2394);
VN_OWN Val vn_t8435 = ({
VN_OWN Val vn_t8436 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8436, 71));
});
VN_OWN Val vn_t8437 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8438 = ({
VN_OWN Val vn_t8439 = ({
VN_OWN Val vn_t8440 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8440, 71));
});
rt_array_length(vn_t8439);
});
vn_result = rt_tail_make(fn_491_countIdUsesInterp, 4, (Val[]){vn_t8434, vn_t8435, vn_t8437, vn_t8438});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8441 = rt_retain(v_2396);
VN_OWN Val vn_t8442 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t8441, vn_t8442)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2397 = ({
VN_OWN Val vn_t8443 = rt_retain(v_2394);
VN_OWN Val vn_t8444 = ({
VN_OWN Val vn_t8445 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8445, 72));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8443, vn_t8444});
});
vn_result = ({
VN_OWN Val vn_t8446 = rt_retain(v_2397);
VN_OWN Val vn_t8447 = ({
VN_OWN Val vn_t8448 = rt_retain(v_2394);
VN_OWN Val vn_t8449 = ({
VN_OWN Val vn_t8450 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8450, 42));
});
VN_OWN Val vn_t8451 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8452 = ({
VN_OWN Val vn_t8453 = ({
VN_OWN Val vn_t8454 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8454, 42));
});
rt_array_length(vn_t8453);
});
rt_call_top(fn_492_countIdUsesArray, 4, (Val[]){vn_t8448, vn_t8449, vn_t8451, vn_t8452});
});
rt_add(vn_t8446, vn_t8447);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8455 = rt_retain(v_2396);
VN_OWN Val vn_t8456 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t8455, vn_t8456)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2398 = ({
VN_OWN Val vn_t8457 = rt_retain(v_2394);
VN_OWN Val vn_t8458 = ({
VN_OWN Val vn_t8459 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8459, 99));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8457, vn_t8458});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8460 = ({
VN_OWN Val vn_t8462 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8462, 26));
});
VN_OWN Val vn_t8461 = rt_retain(v_2394);
rt_retain(vn_bool(rt_eq(vn_t8460, vn_t8461)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2398);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t8463 = rt_retain(v_2398);
VN_OWN Val vn_t8464 = ({
VN_OWN Val vn_t8465 = rt_retain(v_2394);
VN_OWN Val vn_t8466 = ({
VN_OWN Val vn_t8467 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8467, 94));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8465, vn_t8466});
});
rt_add(vn_t8463, vn_t8464);
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8468 = rt_retain(v_2396);
VN_OWN Val vn_t8469 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t8468, vn_t8469)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2399 = ({
VN_OWN Val vn_t8470 = rt_retain(v_2394);
VN_OWN Val vn_t8471 = ({
VN_OWN Val vn_t8472 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8472, 100));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8470, vn_t8471});
});
{ VN_OWN Val v_2400 = ({
VN_OWN Val vn_t8473 = rt_retain(v_2394);
VN_OWN Val vn_t8474 = ({
VN_OWN Val vn_t8475 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8475, 101));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8473, vn_t8474});
});
vn_result = ({
VN_OWN Val vn_t8476 = ({
VN_OWN Val vn_t8478 = rt_retain(v_2399);
VN_OWN Val vn_t8479 = rt_retain(v_2400);
rt_add(vn_t8478, vn_t8479);
});
VN_OWN Val vn_t8477 = ({
VN_OWN Val vn_t8480 = rt_retain(v_2394);
VN_OWN Val vn_t8481 = ({
VN_OWN Val vn_t8482 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8482, 102));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8480, vn_t8481});
});
rt_add(vn_t8476, vn_t8477);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8483 = rt_retain(v_2396);
VN_OWN Val vn_t8484 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t8483, vn_t8484)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2401 = ({
VN_OWN Val vn_t8485 = rt_retain(v_2394);
VN_OWN Val vn_t8486 = ({
VN_OWN Val vn_t8487 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8487, 109));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8485, vn_t8486});
});
vn_result = ({
VN_OWN Val vn_t8488 = rt_retain(v_2401);
VN_OWN Val vn_t8489 = ({
VN_OWN Val vn_t8490 = rt_retain(v_2394);
VN_OWN Val vn_t8491 = ({
VN_OWN Val vn_t8492 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8492, 110));
});
VN_OWN Val vn_t8493 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8494 = ({
VN_OWN Val vn_t8495 = ({
VN_OWN Val vn_t8496 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8496, 110));
});
rt_array_length(vn_t8495);
});
rt_call_top(fn_493_countIdUsesAlts, 4, (Val[]){vn_t8490, vn_t8491, vn_t8493, vn_t8494});
});
rt_add(vn_t8488, vn_t8489);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8497 = rt_retain(v_2396);
VN_OWN Val vn_t8498 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t8497, vn_t8498)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2394);
Val vn_ta_1 = ({
VN_OWN Val vn_t8499 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8499, 94));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8500 = rt_retain(v_2396);
VN_OWN Val vn_t8501 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t8500, vn_t8501)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8502 = rt_retain(v_2394);
VN_OWN Val vn_t8503 = ({
VN_OWN Val vn_t8504 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8504, 112));
});
VN_OWN Val vn_t8505 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8506 = ({
VN_OWN Val vn_t8507 = ({
VN_OWN Val vn_t8508 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8508, 112));
});
rt_array_length(vn_t8507);
});
vn_result = rt_tail_make(fn_494_countIdUsesFields, 4, (Val[]){vn_t8502, vn_t8503, vn_t8505, vn_t8506});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8509 = rt_retain(v_2396);
VN_OWN Val vn_t8510 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t8509, vn_t8510)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2402 = ({
VN_OWN Val vn_t8511 = rt_retain(v_2394);
VN_OWN Val vn_t8512 = ({
VN_OWN Val vn_t8513 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8513, 82));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8511, vn_t8512});
});
vn_result = ({
VN_OWN Val vn_t8514 = rt_retain(v_2402);
VN_OWN Val vn_t8515 = ({
VN_OWN Val vn_t8516 = rt_retain(v_2394);
VN_OWN Val vn_t8517 = ({
VN_OWN Val vn_t8518 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8518, 112));
});
VN_OWN Val vn_t8519 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8520 = ({
VN_OWN Val vn_t8521 = ({
VN_OWN Val vn_t8522 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8522, 112));
});
rt_array_length(vn_t8521);
});
rt_call_top(fn_494_countIdUsesFields, 4, (Val[]){vn_t8516, vn_t8517, vn_t8519, vn_t8520});
});
rt_add(vn_t8514, vn_t8515);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8523 = rt_retain(v_2396);
VN_OWN Val vn_t8524 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t8523, vn_t8524)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2394);
Val vn_ta_1 = ({
VN_OWN Val vn_t8525 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8525, 82));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8526 = rt_retain(v_2396);
VN_OWN Val vn_t8527 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t8526, vn_t8527)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8528 = rt_retain(v_2394);
VN_OWN Val vn_t8529 = ({
VN_OWN Val vn_t8530 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8530, 113));
});
VN_OWN Val vn_t8531 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8532 = ({
VN_OWN Val vn_t8533 = ({
VN_OWN Val vn_t8534 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8534, 113));
});
rt_array_length(vn_t8533);
});
vn_result = rt_tail_make(fn_492_countIdUsesArray, 4, (Val[]){vn_t8528, vn_t8529, vn_t8531, vn_t8532});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8535 = rt_retain(v_2396);
VN_OWN Val vn_t8536 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t8535, vn_t8536)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2403 = ({
VN_OWN Val vn_t8537 = rt_retain(v_2394);
VN_OWN Val vn_t8538 = ({
VN_OWN Val vn_t8539 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8539, 114));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8537, vn_t8538});
});
vn_result = ({
VN_OWN Val vn_t8540 = rt_retain(v_2403);
VN_OWN Val vn_t8541 = ({
VN_OWN Val vn_t8542 = rt_retain(v_2394);
VN_OWN Val vn_t8543 = ({
VN_OWN Val vn_t8544 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8544, 99));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8542, vn_t8543});
});
rt_add(vn_t8540, vn_t8541);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8545 = rt_retain(v_2396);
VN_OWN Val vn_t8546 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t8545, vn_t8546)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2394);
Val vn_ta_1 = ({
VN_OWN Val vn_t8547 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8547, 115));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8548 = rt_retain(v_2396);
VN_OWN Val vn_t8549 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t8548, vn_t8549)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2394);
Val vn_ta_1 = ({
VN_OWN Val vn_t8550 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8550, 84));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8551 = rt_retain(v_2396);
VN_OWN Val vn_t8552 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t8551, vn_t8552)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8553 = rt_retain(v_2396);
VN_OWN Val vn_t8554 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t8553, vn_t8554)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2404 = ({
VN_OWN Val vn_t8555 = rt_retain(v_2394);
VN_OWN Val vn_t8556 = ({
VN_OWN Val vn_t8557 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8557, 103));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8555, vn_t8556});
});
{ VN_OWN Val v_2405 = ({
VN_OWN Val vn_t8558 = rt_retain(v_2394);
VN_OWN Val vn_t8559 = ({
VN_OWN Val vn_t8560 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8560, 104));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8558, vn_t8559});
});
vn_result = ({
VN_OWN Val vn_t8561 = ({
VN_OWN Val vn_t8563 = rt_retain(v_2404);
VN_OWN Val vn_t8564 = rt_retain(v_2405);
rt_add(vn_t8563, vn_t8564);
});
VN_OWN Val vn_t8562 = ({
VN_OWN Val vn_t8565 = rt_retain(v_2394);
VN_OWN Val vn_t8566 = ({
VN_OWN Val vn_t8567 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8567, 95));
});
VN_OWN Val vn_t8568 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8569 = ({
VN_OWN Val vn_t8570 = ({
VN_OWN Val vn_t8571 = rt_retain(v_2395);
rt_retain(rt_rec_get(vn_t8571, 95));
});
rt_array_length(vn_t8570);
});
rt_call_top(fn_495_countIdUsesHandleClauses, 4, (Val[]){vn_t8565, vn_t8566, vn_t8568, vn_t8569});
});
rt_add(vn_t8561, vn_t8562);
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
if (!vn_t8425) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_491_countIdUsesInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t8572 = rt_retain(args[0]);
VN_OWN Val vn_t8573 = rt_retain(args[1]);
VN_OWN Val vn_t8574 = rt_retain(args[2]);
VN_OWN Val vn_t8575 = rt_retain(args[3]);
int vn_t8576 = 0;
if (!vn_t8576) {
VN_OWN Val v_2406 = rt_retain(vn_t8572);
VN_OWN Val v_2407 = rt_retain(vn_t8573);
VN_OWN Val v_2408 = rt_retain(vn_t8574);
VN_OWN Val v_2409 = rt_retain(vn_t8575);
vn_t8576 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8577 = rt_retain(v_2408);
VN_OWN Val vn_t8578 = rt_retain(v_2409);
rt_retain(vn_bool(rt_ge(vn_t8577, vn_t8578)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2410 = ({
VN_OWN Val vn_t8579 = rt_retain(v_2407);
VN_OWN Val vn_t8580 = rt_retain(v_2408);
rt_array_get(vn_t8579, vn_t8580);
});
{ VN_OWN Val v_2411 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8581 = ({
VN_OWN Val vn_t8583 = rt_retain(v_2410);
rt_retain(rt_rec_get(vn_t8583, 86));
});
VN_OWN Val vn_t8582 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8581, vn_t8582)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8584 = rt_retain(v_2406);
VN_OWN Val vn_t8585 = ({
VN_OWN Val vn_t8586 = rt_retain(v_2410);
rt_retain(rt_rec_get(vn_t8586, 87));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8584, vn_t8585});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t8587 = rt_retain(v_2411);
VN_OWN Val vn_t8588 = ({
VN_OWN Val vn_t8589 = rt_retain(v_2406);
VN_OWN Val vn_t8590 = rt_retain(v_2407);
VN_OWN Val vn_t8591 = ({
VN_OWN Val vn_t8592 = rt_retain(v_2408);
VN_OWN Val vn_t8593 = rt_int((int64_t)1LL);
rt_add(vn_t8592, vn_t8593);
});
VN_OWN Val vn_t8594 = rt_retain(v_2409);
rt_call_top(fn_491_countIdUsesInterp, 4, (Val[]){vn_t8589, vn_t8590, vn_t8591, vn_t8594});
});
rt_add(vn_t8587, vn_t8588);
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t8576) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_492_countIdUsesArray(Val *env, Val *args) {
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
VN_OWN Val vn_t8595 = rt_retain(args[0]);
VN_OWN Val vn_t8596 = rt_retain(args[1]);
VN_OWN Val vn_t8597 = rt_retain(args[2]);
VN_OWN Val vn_t8598 = rt_retain(args[3]);
int vn_t8599 = 0;
if (!vn_t8599) {
VN_OWN Val v_2412 = rt_retain(vn_t8595);
VN_OWN Val v_2413 = rt_retain(vn_t8596);
VN_OWN Val v_2414 = rt_retain(vn_t8597);
VN_OWN Val v_2415 = rt_retain(vn_t8598);
vn_t8599 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8600 = rt_retain(v_2414);
VN_OWN Val vn_t8601 = rt_retain(v_2415);
rt_retain(vn_bool(rt_ge(vn_t8600, vn_t8601)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2416 = ({
VN_OWN Val vn_t8602 = rt_retain(v_2412);
VN_OWN Val vn_t8603 = ({
VN_OWN Val vn_t8604 = rt_retain(v_2413);
VN_OWN Val vn_t8605 = rt_retain(v_2414);
rt_array_get(vn_t8604, vn_t8605);
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8602, vn_t8603});
});
vn_result = ({
VN_OWN Val vn_t8606 = rt_retain(v_2416);
VN_OWN Val vn_t8607 = ({
VN_OWN Val vn_t8608 = rt_retain(v_2412);
VN_OWN Val vn_t8609 = rt_retain(v_2413);
VN_OWN Val vn_t8610 = ({
VN_OWN Val vn_t8611 = rt_retain(v_2414);
VN_OWN Val vn_t8612 = rt_int((int64_t)1LL);
rt_add(vn_t8611, vn_t8612);
});
VN_OWN Val vn_t8613 = rt_retain(v_2415);
rt_call_top(fn_492_countIdUsesArray, 4, (Val[]){vn_t8608, vn_t8609, vn_t8610, vn_t8613});
});
rt_add(vn_t8606, vn_t8607);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8599) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_493_countIdUsesAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t8614 = rt_retain(args[0]);
VN_OWN Val vn_t8615 = rt_retain(args[1]);
VN_OWN Val vn_t8616 = rt_retain(args[2]);
VN_OWN Val vn_t8617 = rt_retain(args[3]);
int vn_t8618 = 0;
if (!vn_t8618) {
VN_OWN Val v_2417 = rt_retain(vn_t8614);
VN_OWN Val v_2418 = rt_retain(vn_t8615);
VN_OWN Val v_2419 = rt_retain(vn_t8616);
VN_OWN Val v_2420 = rt_retain(vn_t8617);
vn_t8618 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8619 = rt_retain(v_2419);
VN_OWN Val vn_t8620 = rt_retain(v_2420);
rt_retain(vn_bool(rt_ge(vn_t8619, vn_t8620)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2421 = ({
VN_OWN Val vn_t8621 = rt_retain(v_2417);
VN_OWN Val vn_t8622 = ({
VN_OWN Val vn_t8625 = ({
VN_OWN Val vn_t8623 = rt_retain(v_2418);
VN_OWN Val vn_t8624 = rt_retain(v_2419);
rt_array_get(vn_t8623, vn_t8624);
});
rt_retain(rt_rec_get(vn_t8625, 111));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8621, vn_t8622});
});
vn_result = ({
VN_OWN Val vn_t8626 = rt_retain(v_2421);
VN_OWN Val vn_t8627 = ({
VN_OWN Val vn_t8628 = rt_retain(v_2417);
VN_OWN Val vn_t8629 = rt_retain(v_2418);
VN_OWN Val vn_t8630 = ({
VN_OWN Val vn_t8631 = rt_retain(v_2419);
VN_OWN Val vn_t8632 = rt_int((int64_t)1LL);
rt_add(vn_t8631, vn_t8632);
});
VN_OWN Val vn_t8633 = rt_retain(v_2420);
rt_call_top(fn_493_countIdUsesAlts, 4, (Val[]){vn_t8628, vn_t8629, vn_t8630, vn_t8633});
});
rt_add(vn_t8626, vn_t8627);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8618) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_494_countIdUsesFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8634 = rt_retain(args[0]);
VN_OWN Val vn_t8635 = rt_retain(args[1]);
VN_OWN Val vn_t8636 = rt_retain(args[2]);
VN_OWN Val vn_t8637 = rt_retain(args[3]);
int vn_t8638 = 0;
if (!vn_t8638) {
VN_OWN Val v_2422 = rt_retain(vn_t8634);
VN_OWN Val v_2423 = rt_retain(vn_t8635);
VN_OWN Val v_2424 = rt_retain(vn_t8636);
VN_OWN Val v_2425 = rt_retain(vn_t8637);
vn_t8638 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8639 = rt_retain(v_2424);
VN_OWN Val vn_t8640 = rt_retain(v_2425);
rt_retain(vn_bool(rt_ge(vn_t8639, vn_t8640)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2426 = ({
VN_OWN Val vn_t8641 = rt_retain(v_2422);
VN_OWN Val vn_t8642 = ({
VN_OWN Val vn_t8645 = ({
VN_OWN Val vn_t8643 = rt_retain(v_2423);
VN_OWN Val vn_t8644 = rt_retain(v_2424);
rt_array_get(vn_t8643, vn_t8644);
});
rt_retain(rt_rec_get(vn_t8645, 74));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8641, vn_t8642});
});
vn_result = ({
VN_OWN Val vn_t8646 = rt_retain(v_2426);
VN_OWN Val vn_t8647 = ({
VN_OWN Val vn_t8648 = rt_retain(v_2422);
VN_OWN Val vn_t8649 = rt_retain(v_2423);
VN_OWN Val vn_t8650 = ({
VN_OWN Val vn_t8651 = rt_retain(v_2424);
VN_OWN Val vn_t8652 = rt_int((int64_t)1LL);
rt_add(vn_t8651, vn_t8652);
});
VN_OWN Val vn_t8653 = rt_retain(v_2425);
rt_call_top(fn_494_countIdUsesFields, 4, (Val[]){vn_t8648, vn_t8649, vn_t8650, vn_t8653});
});
rt_add(vn_t8646, vn_t8647);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8638) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_495_countIdUsesHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t8654 = rt_retain(args[0]);
VN_OWN Val vn_t8655 = rt_retain(args[1]);
VN_OWN Val vn_t8656 = rt_retain(args[2]);
VN_OWN Val vn_t8657 = rt_retain(args[3]);
int vn_t8658 = 0;
if (!vn_t8658) {
VN_OWN Val v_2427 = rt_retain(vn_t8654);
VN_OWN Val v_2428 = rt_retain(vn_t8655);
VN_OWN Val v_2429 = rt_retain(vn_t8656);
VN_OWN Val v_2430 = rt_retain(vn_t8657);
vn_t8658 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8659 = rt_retain(v_2429);
VN_OWN Val vn_t8660 = rt_retain(v_2430);
rt_retain(vn_bool(rt_ge(vn_t8659, vn_t8660)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2431 = ({
VN_OWN Val vn_t8661 = rt_retain(v_2427);
VN_OWN Val vn_t8662 = ({
VN_OWN Val vn_t8665 = ({
VN_OWN Val vn_t8663 = rt_retain(v_2428);
VN_OWN Val vn_t8664 = rt_retain(v_2429);
rt_array_get(vn_t8663, vn_t8664);
});
rt_retain(rt_rec_get(vn_t8665, 105));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t8661, vn_t8662});
});
vn_result = ({
VN_OWN Val vn_t8666 = rt_retain(v_2431);
VN_OWN Val vn_t8667 = ({
VN_OWN Val vn_t8668 = rt_retain(v_2427);
VN_OWN Val vn_t8669 = rt_retain(v_2428);
VN_OWN Val vn_t8670 = ({
VN_OWN Val vn_t8671 = rt_retain(v_2429);
VN_OWN Val vn_t8672 = rt_int((int64_t)1LL);
rt_add(vn_t8671, vn_t8672);
});
VN_OWN Val vn_t8673 = rt_retain(v_2430);
rt_call_top(fn_495_countIdUsesHandleClauses, 4, (Val[]){vn_t8668, vn_t8669, vn_t8670, vn_t8673});
});
rt_add(vn_t8666, vn_t8667);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8658) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_496_markIds(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8674 = rt_retain(args[0]);
VN_OWN Val vn_t8675 = rt_retain(args[1]);
VN_OWN Val vn_t8676 = rt_retain(args[2]);
int vn_t8677 = 0;
if (!vn_t8677) {
VN_OWN Val v_2432 = rt_retain(vn_t8674);
VN_OWN Val v_2433 = rt_retain(vn_t8675);
VN_OWN Val v_2434 = rt_retain(vn_t8676);
vn_t8677 = 1;
{
{ VN_OWN Val v_2435 = ({
VN_OWN Val vn_t8678 = rt_retain(v_2432);
VN_OWN Val vn_t8679 = rt_retain(v_2433);
VN_OWN Val vn_t8680 = rt_retain(v_2434);
VN_OWN Val vn_t8681 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8682 = ({
VN_OWN Val vn_t8683 = rt_retain(v_2432);
rt_array_length(vn_t8683);
});
rt_call_top(fn_497_markIdsGo, 5, (Val[]){vn_t8678, vn_t8679, vn_t8680, vn_t8681, vn_t8682});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t8677) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_497_markIdsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t8684 = rt_retain(args[0]);
VN_OWN Val vn_t8685 = rt_retain(args[1]);
VN_OWN Val vn_t8686 = rt_retain(args[2]);
VN_OWN Val vn_t8687 = rt_retain(args[3]);
VN_OWN Val vn_t8688 = rt_retain(args[4]);
int vn_t8689 = 0;
if (!vn_t8689) {
VN_OWN Val v_2436 = rt_retain(vn_t8684);
VN_OWN Val v_2437 = rt_retain(vn_t8685);
VN_OWN Val v_2438 = rt_retain(vn_t8686);
VN_OWN Val v_2439 = rt_retain(vn_t8687);
VN_OWN Val v_2440 = rt_retain(vn_t8688);
vn_t8689 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8690 = rt_retain(v_2439);
VN_OWN Val vn_t8691 = rt_retain(v_2440);
rt_retain(vn_bool(rt_ge(vn_t8690, vn_t8691)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2441 = ({
VN_OWN Val vn_t8692 = ({
VN_OWN Val vn_t8693 = rt_retain(v_2436);
VN_OWN Val vn_t8694 = rt_retain(v_2439);
rt_array_get(vn_t8693, vn_t8694);
});
rt_str_from_int(vn_t8692);
});
{ VN_OWN Val v_2442 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8695 = rt_retain(v_2438);
VN_OWN Val vn_t8696 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8695, vn_t8696)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8697 = rt_retain(v_2437);
VN_OWN Val vn_t8698 = rt_retain(v_2441);
(rt_map_remove(vn_t8697, vn_t8698), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t8699 = rt_retain(v_2437);
VN_OWN Val vn_t8700 = rt_retain(v_2441);
VN_OWN Val vn_t8701 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8699, vn_t8700, vn_t8701), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2436);
Val vn_ta_1 = rt_retain(v_2437);
Val vn_ta_2 = rt_retain(v_2438);
Val vn_ta_3 = ({
VN_OWN Val vn_t8702 = rt_retain(v_2439);
VN_OWN Val vn_t8703 = rt_int((int64_t)1LL);
rt_add(vn_t8702, vn_t8703);
});
Val vn_ta_4 = rt_retain(v_2440);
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
if (!vn_t8689) rt_match_fail();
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
Val fn_498_patBoundIds(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8704 = rt_retain(args[0]);
int vn_t8705 = 0;
if (!vn_t8705) {
VN_OWN Val v_2443 = rt_retain(vn_t8704);
vn_t8705 = 1;
{
{ VN_OWN Val v_2444 = ({
VN_OWN Val vn_t8706 = rt_retain(g_ctor_0);
rt_array_new(vn_t8706);
});
{ VN_OWN Val v_2445 = ({
VN_OWN Val vn_t8707 = rt_retain(v_2443);
VN_OWN Val vn_t8708 = rt_retain(v_2444);
rt_call_top(fn_499_patBoundIdsGo, 2, (Val[]){vn_t8707, vn_t8708});
});
vn_result = rt_retain(v_2444);
goto vn_loop_done;

}

}

}

}
if (!vn_t8705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_499_patBoundIdsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8709 = rt_retain(args[0]);
VN_OWN Val vn_t8710 = rt_retain(args[1]);
int vn_t8711 = 0;
if (!vn_t8711) {
VN_OWN Val v_2446 = rt_retain(vn_t8709);
VN_OWN Val v_2447 = rt_retain(vn_t8710);
vn_t8711 = 1;
{
{
VN_OWN Val vn_t8712 = rt_retain(v_2446);
int vn_t8713 = 0;
if (!vn_t8713) {
if (rt_is_adt(vn_t8712) && rt_adt_tag(vn_t8712) == 130) {
Val vn_t8716 = rt_adt_field(vn_t8712, 0);
Val vn_t8717 = rt_adt_field(vn_t8712, 1);
VN_OWN Val v_2448 = rt_retain(vn_t8716);
vn_t8713 = 1;
{
vn_result = ({
VN_OWN Val vn_t8714 = rt_retain(v_2447);
VN_OWN Val vn_t8715 = rt_retain(v_2448);
(rt_array_push(vn_t8714, vn_t8715), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t8713) {
if (rt_is_adt(vn_t8712) && rt_adt_tag(vn_t8712) == 138) {
Val vn_t8722 = rt_adt_field(vn_t8712, 0);
Val vn_t8723 = rt_adt_field(vn_t8712, 1);
Val vn_t8724 = rt_adt_field(vn_t8712, 2);
VN_OWN Val v_2449 = rt_retain(vn_t8722);
VN_OWN Val v_2450 = rt_retain(vn_t8724);
vn_t8713 = 1;
{
{ VN_OWN Val v_2451 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8718 = rt_retain(v_2449);
VN_OWN Val vn_t8719 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t8718, vn_t8719)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8720 = rt_retain(v_2447);
VN_OWN Val vn_t8721 = rt_retain(v_2449);
(rt_array_push(vn_t8720, vn_t8721), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2450);
Val vn_ta_1 = rt_retain(v_2447);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}


}
}
if (!vn_t8713) {
if (rt_is_adt(vn_t8712) && rt_adt_tag(vn_t8712) == 135) {
Val vn_t8730 = rt_adt_field(vn_t8712, 0);
Val vn_t8731 = rt_adt_field(vn_t8712, 1);
Val vn_t8732 = rt_adt_field(vn_t8712, 2);
VN_OWN Val v_2452 = rt_retain(vn_t8732);
vn_t8713 = 1;
{
{
VN_OWN Val vn_t8725 = rt_retain(v_2452);
VN_OWN Val vn_t8726 = rt_retain(v_2447);
VN_OWN Val vn_t8727 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8728 = ({
VN_OWN Val vn_t8729 = rt_retain(v_2452);
rt_array_length(vn_t8729);
});
vn_result = rt_tail_make(fn_500_patBoundIdsList, 4, (Val[]){vn_t8725, vn_t8726, vn_t8727, vn_t8728});
}
goto vn_loop_done;

}


}
}
if (!vn_t8713) {
if (rt_is_adt(vn_t8712) && rt_adt_tag(vn_t8712) == 136) {
Val vn_t8738 = rt_adt_field(vn_t8712, 0);
VN_OWN Val v_2453 = rt_retain(vn_t8738);
vn_t8713 = 1;
{
{
VN_OWN Val vn_t8733 = rt_retain(v_2453);
VN_OWN Val vn_t8734 = rt_retain(v_2447);
VN_OWN Val vn_t8735 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8736 = ({
VN_OWN Val vn_t8737 = rt_retain(v_2453);
rt_array_length(vn_t8737);
});
vn_result = rt_tail_make(fn_500_patBoundIdsList, 4, (Val[]){vn_t8733, vn_t8734, vn_t8735, vn_t8736});
}
goto vn_loop_done;

}


}
}
if (!vn_t8713) {
if (rt_is_adt(vn_t8712) && rt_adt_tag(vn_t8712) == 137) {
Val vn_t8744 = rt_adt_field(vn_t8712, 0);
Val vn_t8745 = rt_adt_field(vn_t8712, 1);
VN_OWN Val v_2454 = rt_retain(vn_t8744);
vn_t8713 = 1;
{
{
VN_OWN Val vn_t8739 = rt_retain(v_2454);
VN_OWN Val vn_t8740 = rt_retain(v_2447);
VN_OWN Val vn_t8741 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8742 = ({
VN_OWN Val vn_t8743 = rt_retain(v_2454);
rt_array_length(vn_t8743);
});
vn_result = rt_tail_make(fn_501_patBoundIdsRecord, 4, (Val[]){vn_t8739, vn_t8740, vn_t8741, vn_t8742});
}
goto vn_loop_done;

}


}
}
if (!vn_t8713) {
vn_t8713 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t8713) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t8711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_500_patBoundIdsList(Val *env, Val *args) {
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
VN_OWN Val vn_t8746 = rt_retain(args[0]);
VN_OWN Val vn_t8747 = rt_retain(args[1]);
VN_OWN Val vn_t8748 = rt_retain(args[2]);
VN_OWN Val vn_t8749 = rt_retain(args[3]);
int vn_t8750 = 0;
if (!vn_t8750) {
VN_OWN Val v_2455 = rt_retain(vn_t8746);
VN_OWN Val v_2456 = rt_retain(vn_t8747);
VN_OWN Val v_2457 = rt_retain(vn_t8748);
VN_OWN Val v_2458 = rt_retain(vn_t8749);
vn_t8750 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8751 = rt_retain(v_2457);
VN_OWN Val vn_t8752 = rt_retain(v_2458);
rt_retain(vn_bool(rt_ge(vn_t8751, vn_t8752)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2459 = ({
VN_OWN Val vn_t8753 = ({
VN_OWN Val vn_t8754 = rt_retain(v_2455);
VN_OWN Val vn_t8755 = rt_retain(v_2457);
rt_array_get(vn_t8754, vn_t8755);
});
VN_OWN Val vn_t8756 = rt_retain(v_2456);
rt_call_top(fn_499_patBoundIdsGo, 2, (Val[]){vn_t8753, vn_t8756});
});
Val vn_ta_0 = rt_retain(v_2455);
Val vn_ta_1 = rt_retain(v_2456);
Val vn_ta_2 = ({
VN_OWN Val vn_t8757 = rt_retain(v_2457);
VN_OWN Val vn_t8758 = rt_int((int64_t)1LL);
rt_add(vn_t8757, vn_t8758);
});
Val vn_ta_3 = rt_retain(v_2458);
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
if (!vn_t8750) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_501_patBoundIdsRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t8759 = rt_retain(args[0]);
VN_OWN Val vn_t8760 = rt_retain(args[1]);
VN_OWN Val vn_t8761 = rt_retain(args[2]);
VN_OWN Val vn_t8762 = rt_retain(args[3]);
int vn_t8763 = 0;
if (!vn_t8763) {
VN_OWN Val v_2460 = rt_retain(vn_t8759);
VN_OWN Val v_2461 = rt_retain(vn_t8760);
VN_OWN Val v_2462 = rt_retain(vn_t8761);
VN_OWN Val v_2463 = rt_retain(vn_t8762);
vn_t8763 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8764 = rt_retain(v_2462);
VN_OWN Val vn_t8765 = rt_retain(v_2463);
rt_retain(vn_bool(rt_ge(vn_t8764, vn_t8765)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8766 = ({
VN_OWN Val vn_t8768 = rt_retain(v_2460);
VN_OWN Val vn_t8769 = rt_retain(v_2462);
rt_array_get(vn_t8768, vn_t8769);
});
int vn_t8767 = 0;
if (!vn_t8767) {
if (rt_is_adt(vn_t8766) && rt_adt_tag(vn_t8766) == 128) {
Val vn_t8774 = rt_adt_field(vn_t8766, 0);
Val vn_t8775 = rt_adt_field(vn_t8766, 1);
Val vn_t8776 = rt_adt_field(vn_t8766, 2);
VN_OWN Val v_2464 = rt_retain(vn_t8776);
vn_t8767 = 1;
{
{ VN_OWN Val v_2465 = ({
VN_OWN Val vn_t8770 = rt_retain(v_2464);
VN_OWN Val vn_t8771 = rt_retain(v_2461);
rt_call_top(fn_499_patBoundIdsGo, 2, (Val[]){vn_t8770, vn_t8771});
});
Val vn_ta_0 = rt_retain(v_2460);
Val vn_ta_1 = rt_retain(v_2461);
Val vn_ta_2 = ({
VN_OWN Val vn_t8772 = rt_retain(v_2462);
VN_OWN Val vn_t8773 = rt_int((int64_t)1LL);
rt_add(vn_t8772, vn_t8773);
});
Val vn_ta_3 = rt_retain(v_2463);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t8767) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t8763) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_502_collectModuleSigs(Val *env, Val *args) {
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
VN_OWN Val vn_t8777 = rt_retain(args[0]);
VN_OWN Val vn_t8778 = rt_retain(args[1]);
VN_OWN Val vn_t8779 = rt_retain(args[2]);
VN_OWN Val vn_t8780 = rt_retain(args[3]);
int vn_t8781 = 0;
if (!vn_t8781) {
VN_OWN Val v_2466 = rt_retain(vn_t8777);
VN_OWN Val v_2467 = rt_retain(vn_t8778);
VN_OWN Val v_2468 = rt_retain(vn_t8779);
VN_OWN Val v_2469 = rt_retain(vn_t8780);
vn_t8781 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8782 = rt_retain(v_2467);
VN_OWN Val vn_t8783 = rt_retain(v_2468);
rt_retain(vn_bool(rt_ge(vn_t8782, vn_t8783)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2470 = ({
VN_OWN Val vn_t8784 = rt_retain(v_2466);
VN_OWN Val vn_t8785 = rt_retain(v_2467);
rt_array_get(vn_t8784, vn_t8785);
});
{ VN_OWN Val v_2471 = ({
VN_OWN Val vn_t8786 = rt_retain(v_2470);
Val vn_t8787 = 0;
int vn_t8788 = 0;
if (!vn_t8788) {
if (rt_is_adt(vn_t8786) && rt_adt_tag(vn_t8786) == 121) {
Val vn_t8799 = rt_adt_field(vn_t8786, 0);
Val vn_t8800 = rt_adt_field(vn_t8786, 1);
Val vn_t8801 = rt_adt_field(vn_t8786, 2);
Val vn_t8802 = rt_adt_field(vn_t8786, 3);
Val vn_t8803 = rt_adt_field(vn_t8786, 4);
VN_OWN Val v_2472 = rt_retain(vn_t8799);
VN_OWN Val v_2473 = rt_retain(vn_t8800);
VN_OWN Val v_2474 = rt_retain(vn_t8801);
vn_t8788 = 1;
vn_t8787 = ({
VN_OWN Val vn_c = rt_retain(v_2474);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8789 = rt_retain(v_2469);
VN_OWN Val vn_t8790 = rt_retain(v_2472);
rt_retain(vn_bool(rt_map_has(vn_t8789, vn_t8790)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8791 = ({
VN_OWN Val vn_t8792 = ({
VN_OWN Val vn_t8794 = rt_str_new("duplicate type signature for '", 30);
VN_OWN Val vn_t8795 = rt_retain(v_2472);
rt_str_concat(vn_t8794, vn_t8795);
});
VN_OWN Val vn_t8793 = rt_str_new("'", 1);
rt_str_concat(vn_t8792, vn_t8793);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t8791});
})) : (({
VN_OWN Val vn_t8796 = rt_retain(v_2469);
VN_OWN Val vn_t8797 = rt_retain(v_2472);
VN_OWN Val vn_t8798 = rt_retain(v_2473);
(rt_map_set(vn_t8796, vn_t8797, vn_t8798), rt_retain(g_ctor_0));
}));
}));
});


}
}
if (!vn_t8788) {
vn_t8788 = 1;
vn_t8787 = rt_int((int64_t)0LL);

}
if (!vn_t8788) rt_match_fail();
vn_t8787;
});
Val vn_ta_0 = rt_retain(v_2466);
Val vn_ta_1 = ({
VN_OWN Val vn_t8804 = rt_retain(v_2467);
VN_OWN Val vn_t8805 = rt_int((int64_t)1LL);
rt_add(vn_t8804, vn_t8805);
});
Val vn_ta_2 = rt_retain(v_2468);
Val vn_ta_3 = rt_retain(v_2469);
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
if (!vn_t8781) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_503_setWrapperScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8806 = rt_retain(args[0]);
VN_OWN Val vn_t8807 = rt_retain(args[1]);
int vn_t8808 = 0;
if (!vn_t8808) {
VN_OWN Val v_2475 = rt_retain(vn_t8806);
VN_OWN Val v_2476 = rt_retain(vn_t8807);
vn_t8808 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8809 = ({
VN_OWN Val vn_t8811 = rt_retain(v_2475);
rt_retain(rt_rec_get(vn_t8811, 11));
});
VN_OWN Val vn_t8810 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8809, vn_t8810)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8812 = ({
VN_OWN Val vn_t8814 = ({
VN_OWN Val vn_t8813 = rt_retain(v_2475);
rt_retain(rt_rec_get(vn_t8813, 12));
});
rt_retain(rt_rec_get(vn_t8814, 73));
});
VN_OWN Val vn_t8815 = rt_retain(v_2476);
vn_result = rt_tail_make(fn_350_schemeBoxSet, 2, (Val[]){vn_t8812, vn_t8815});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8816 = ({
VN_OWN Val vn_t8818 = ({
VN_OWN Val vn_t8817 = rt_retain(v_2475);
rt_retain(rt_rec_get(vn_t8817, 12));
});
rt_retain(rt_rec_get(vn_t8818, 75));
});
VN_OWN Val vn_t8819 = rt_retain(v_2476);
vn_result = rt_tail_make(fn_350_schemeBoxSet, 2, (Val[]){vn_t8816, vn_t8819});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t8808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_504_attachModuleSchemes(Val *env, Val *args) {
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
VN_OWN Val vn_t8820 = rt_retain(args[0]);
VN_OWN Val vn_t8821 = rt_retain(args[1]);
VN_OWN Val vn_t8822 = rt_retain(args[2]);
VN_OWN Val vn_t8823 = rt_retain(args[3]);
VN_OWN Val vn_t8824 = rt_retain(args[4]);
int vn_t8825 = 0;
if (!vn_t8825) {
VN_OWN Val v_2477 = rt_retain(vn_t8820);
VN_OWN Val v_2478 = rt_retain(vn_t8821);
VN_OWN Val v_2479 = rt_retain(vn_t8822);
VN_OWN Val v_2480 = rt_retain(vn_t8823);
VN_OWN Val v_2481 = rt_retain(vn_t8824);
vn_t8825 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8826 = rt_retain(v_2480);
VN_OWN Val vn_t8827 = rt_retain(v_2481);
rt_retain(vn_bool(rt_ge(vn_t8826, vn_t8827)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2482 = ({
VN_OWN Val vn_t8828 = rt_retain(v_2478);
VN_OWN Val vn_t8829 = rt_retain(v_2480);
rt_array_get(vn_t8828, vn_t8829);
});
{ VN_OWN Val v_2483 = ({
VN_OWN Val vn_t8830 = ({
VN_OWN Val vn_t8831 = rt_retain(v_2477);
rt_retain(rt_rec_get(vn_t8831, 116));
});
VN_OWN Val vn_t8832 = rt_retain(v_2482);
VN_OWN Val vn_t8833 = rt_int((int64_t)0LL);
rt_map_get(vn_t8830, vn_t8832, vn_t8833);
});
{ VN_OWN Val v_2484 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8834 = rt_retain(v_2479);
VN_OWN Val vn_t8835 = rt_retain(v_2482);
rt_retain(vn_bool(rt_map_has(vn_t8834, vn_t8835)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2485 = ({
VN_OWN Val vn_t8836 = ({
VN_OWN Val vn_t8837 = rt_retain(v_2479);
VN_OWN Val vn_t8838 = rt_retain(v_2482);
VN_OWN Val vn_t8839 = rt_int((int64_t)0LL);
rt_map_get(vn_t8837, vn_t8838, vn_t8839);
});
rt_call_top(fn_409_resolveTyScheme, 1, (Val[]){vn_t8836});
});
({
VN_OWN Val vn_t8840 = rt_retain(v_2483);
VN_OWN Val vn_t8841 = rt_retain(v_2485);
rt_call_top(fn_503_setWrapperScheme, 2, (Val[]){vn_t8840, vn_t8841});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8842 = ({
VN_OWN Val vn_t8844 = rt_retain(v_2483);
rt_retain(rt_rec_get(vn_t8844, 11));
});
VN_OWN Val vn_t8843 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8842, vn_t8843)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8845 = ({
VN_OWN Val vn_t8848 = ({
VN_OWN Val vn_t8847 = rt_retain(v_2483);
rt_retain(rt_rec_get(vn_t8847, 12));
});
rt_retain(rt_rec_get(vn_t8848, 117));
});
VN_OWN Val vn_t8846 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8845, vn_t8846)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8849 = rt_retain(v_2483);
VN_OWN Val vn_t8850 = ({
VN_OWN Val vn_t8851 = rt_retain(g_ctor_0);
rt_call_top(fn_353_anyScheme, 1, (Val[]){vn_t8851});
});
rt_call_top(fn_503_setWrapperScheme, 2, (Val[]){vn_t8849, vn_t8850});
}));
}));
});
Val vn_ta_0 = rt_retain(v_2477);
Val vn_ta_1 = rt_retain(v_2478);
Val vn_ta_2 = rt_retain(v_2479);
Val vn_ta_3 = ({
VN_OWN Val vn_t8852 = rt_retain(v_2480);
VN_OWN Val vn_t8853 = rt_int((int64_t)1LL);
rt_add(vn_t8852, vn_t8853);
});
Val vn_ta_4 = rt_retain(v_2481);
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
if (!vn_t8825) rt_match_fail();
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
Val fn_505_checkModuleBodies(Val *env, Val *args) {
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
VN_OWN Val vn_t8854 = rt_retain(args[0]);
VN_OWN Val vn_t8855 = rt_retain(args[1]);
VN_OWN Val vn_t8856 = rt_retain(args[2]);
VN_OWN Val vn_t8857 = rt_retain(args[3]);
VN_OWN Val vn_t8858 = rt_retain(args[4]);
int vn_t8859 = 0;
if (!vn_t8859) {
VN_OWN Val v_2486 = rt_retain(vn_t8854);
VN_OWN Val v_2487 = rt_retain(vn_t8855);
VN_OWN Val v_2488 = rt_retain(vn_t8856);
VN_OWN Val v_2489 = rt_retain(vn_t8857);
VN_OWN Val v_2490 = rt_retain(vn_t8858);
vn_t8859 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8860 = rt_retain(v_2489);
VN_OWN Val vn_t8861 = rt_retain(v_2490);
rt_retain(vn_bool(rt_ge(vn_t8860, vn_t8861)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2491 = ({
VN_OWN Val vn_t8862 = rt_retain(v_2487);
VN_OWN Val vn_t8863 = rt_retain(v_2489);
rt_array_get(vn_t8862, vn_t8863);
});
{ VN_OWN Val v_2492 = ({
VN_OWN Val vn_t8864 = ({
VN_OWN Val vn_t8865 = rt_retain(v_2486);
rt_retain(rt_rec_get(vn_t8865, 116));
});
VN_OWN Val vn_t8866 = rt_retain(v_2491);
VN_OWN Val vn_t8867 = rt_int((int64_t)0LL);
rt_map_get(vn_t8864, vn_t8866, vn_t8867);
});
{ VN_OWN Val v_2493 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8868 = rt_retain(v_2488);
VN_OWN Val vn_t8869 = rt_retain(v_2491);
rt_retain(vn_bool(rt_map_has(vn_t8868, vn_t8869)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8870 = ({
VN_OWN Val vn_t8872 = rt_retain(v_2492);
rt_retain(rt_rec_get(vn_t8872, 11));
});
VN_OWN Val vn_t8871 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8870, vn_t8871)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8873 = rt_retain(v_2491);
VN_OWN Val vn_t8874 = ({
VN_OWN Val vn_t8875 = rt_retain(v_2492);
rt_retain(rt_rec_get(vn_t8875, 12));
});
rt_call_top(fn_542_checkFuncDef, 2, (Val[]){vn_t8873, vn_t8874});
})) : (({
VN_OWN Val vn_t8876 = rt_retain(v_2491);
VN_OWN Val vn_t8877 = ({
VN_OWN Val vn_t8878 = rt_retain(v_2492);
rt_retain(rt_rec_get(vn_t8878, 12));
});
rt_call_top(fn_506_checkValDef, 2, (Val[]){vn_t8876, vn_t8877});
}));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8879 = ({
VN_OWN Val vn_t8881 = rt_retain(v_2492);
rt_retain(rt_rec_get(vn_t8881, 11));
});
VN_OWN Val vn_t8880 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8879, vn_t8880)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8882 = ({
VN_OWN Val vn_t8885 = ({
VN_OWN Val vn_t8884 = rt_retain(v_2492);
rt_retain(rt_rec_get(vn_t8884, 12));
});
rt_retain(rt_rec_get(vn_t8885, 117));
});
VN_OWN Val vn_t8883 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8882, vn_t8883)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8886 = rt_retain(v_2491);
VN_OWN Val vn_t8887 = ({
VN_OWN Val vn_t8888 = rt_retain(v_2492);
rt_retain(rt_rec_get(vn_t8888, 12));
});
rt_call_top(fn_542_checkFuncDef, 2, (Val[]){vn_t8886, vn_t8887});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_2486);
Val vn_ta_1 = rt_retain(v_2487);
Val vn_ta_2 = rt_retain(v_2488);
Val vn_ta_3 = ({
VN_OWN Val vn_t8889 = rt_retain(v_2489);
VN_OWN Val vn_t8890 = rt_int((int64_t)1LL);
rt_add(vn_t8889, vn_t8890);
});
Val vn_ta_4 = rt_retain(v_2490);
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
if (!vn_t8859) rt_match_fail();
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
Val fn_506_checkValDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8891 = rt_retain(args[0]);
VN_OWN Val vn_t8892 = rt_retain(args[1]);
int vn_t8893 = 0;
if (!vn_t8893) {
VN_OWN Val v_2494 = rt_retain(vn_t8891);
VN_OWN Val v_2495 = rt_retain(vn_t8892);
vn_t8893 = 1;
{
{ VN_OWN Val v_2496 = ({
VN_OWN Val vn_t8894 = ({
VN_OWN Val vn_t8895 = ({
VN_OWN Val vn_t8896 = rt_retain(v_2495);
rt_retain(rt_rec_get(vn_t8896, 75));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t8895});
});
VN_OWN Val vn_t8897 = rt_int((int64_t)1LL);
rt_call_top(fn_337_tyInstantiateScheme, 2, (Val[]){vn_t8894, vn_t8897});
});
{ VN_OWN Val v_2497 = ({
VN_OWN Val vn_t8898 = rt_retain(v_2496);
rt_retain(rt_rec_get(vn_t8898, 48));
});
{ VN_OWN Val v_2498 = ({
VN_OWN Val vn_t8899 = rt_retain(g_ctor_0);
rt_call_top(fn_224_tcCtxGet, 1, (Val[]){vn_t8899});
});
{ VN_OWN Val v_2499 = ({
VN_OWN Val vn_t8900 = ({
VN_OWN Val vn_t8901 = rt_retain(v_2496);
rt_retain(rt_rec_get(vn_t8901, 50));
});
rt_call_top(fn_225_tcCtxSet, 1, (Val[]){vn_t8900});
});
{ VN_OWN Val v_2500 = ({
VN_OWN Val vn_t8902 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t8902});
});
{ VN_OWN Val v_2501 = ({
VN_OWN Val vn_t8903 = ({
VN_OWN Val vn_t8904 = ({
VN_OWN Val vn_t8905 = rt_retain(v_2495);
rt_retain(rt_rec_get(vn_t8905, 118));
});
VN_OWN Val vn_t8906 = rt_int((int64_t)0LL);
rt_array_get(vn_t8904, vn_t8906);
});
VN_OWN Val vn_t8907 = ({
VN_OWN Val vn_t8908 = rt_retain(g_ctor_0);
rt_map_new(vn_t8908);
});
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t8903, vn_t8907});
});
{ VN_OWN Val v_2502 = ({
VN_OWN Val vn_t8909 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t8909});
});
{ VN_OWN Val v_2503 = ({
VN_OWN Val vn_t8910 = rt_retain(v_2500);
rt_call_top(fn_328_effFrameToRow, 1, (Val[]){vn_t8910});
});
{ VN_OWN Val v_2504 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8911 = ({
VN_OWN Val vn_t8913 = rt_retain(v_2497);
rt_call_top(fn_508_tyIsMainFn, 1, (Val[]){vn_t8913});
});
VN_OWN Val vn_t8912 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8911, vn_t8912)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2505 = ({
VN_OWN Val vn_t8914 = rt_retain(v_2497);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8914});
});
({
VN_OWN Val v_2506 = ({
VN_OWN Val vn_t8915 = rt_retain(v_2505);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t8915});
});
({
VN_OWN Val v_2507 = ({
VN_OWN Val vn_t8916 = rt_retain(v_2506);
VN_OWN Val vn_t8917 = rt_int((int64_t)2LL);
rt_array_get(vn_t8916, vn_t8917);
});
({
VN_OWN Val v_2508 = ({
VN_OWN Val vn_t8918 = rt_retain(v_2506);
VN_OWN Val vn_t8919 = rt_int((int64_t)3LL);
rt_array_get(vn_t8918, vn_t8919);
});
({
VN_OWN Val v_2509 = ({
VN_OWN Val vn_t8920 = rt_retain(v_2501);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8920});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8921 = ({
VN_OWN Val vn_t8923 = rt_retain(v_2509);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t8923});
});
VN_OWN Val vn_t8922 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t8921, vn_t8922)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8924 = rt_retain(v_2501);
VN_OWN Val vn_t8925 = rt_retain(v_2497);
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t8924, vn_t8925});
})) : (({
VN_OWN Val v_2510 = ({
VN_OWN Val vn_t8926 = rt_retain(v_2501);
VN_OWN Val vn_t8927 = rt_retain(v_2507);
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t8926, vn_t8927});
});
({
VN_OWN Val v_2511 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8928 = ({
VN_OWN Val vn_t8930 = rt_retain(v_2503);
VN_OWN Val vn_t8931 = rt_retain(v_2508);
rt_call_top(fn_278_rowSubsume, 2, (Val[]){vn_t8930, vn_t8931});
});
VN_OWN Val vn_t8929 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8928, vn_t8929)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8932 = ({
VN_OWN Val vn_t8933 = ({
VN_OWN Val vn_t8935 = ({
VN_OWN Val vn_t8937 = ({
VN_OWN Val vn_t8939 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t8940 = ({
VN_OWN Val vn_t8941 = rt_retain(v_2503);
rt_call_top(fn_259_tyRowToString, 1, (Val[]){vn_t8941});
});
rt_str_concat(vn_t8939, vn_t8940);
});
VN_OWN Val vn_t8938 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t8937, vn_t8938);
});
VN_OWN Val vn_t8936 = ({
VN_OWN Val vn_t8942 = rt_retain(v_2508);
rt_call_top(fn_259_tyRowToString, 1, (Val[]){vn_t8942});
});
rt_str_concat(vn_t8935, vn_t8936);
});
VN_OWN Val vn_t8934 = rt_str_new("}", 1);
rt_str_concat(vn_t8933, vn_t8934);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t8932});
}));
});
({
VN_OWN Val vn_t8943 = rt_retain(v_2495);
rt_call_top(fn_507_wrapValueLambda, 1, (Val[]){vn_t8943});
});
});
}));
});
});
});
});
});
})) : (({
VN_OWN Val v_2512 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8944 = ({
VN_OWN Val vn_t8946 = rt_retain(v_2503);
VN_OWN Val vn_t8947 = ({
VN_OWN Val vn_t8948 = rt_retain(g_ctor_0);
rt_call_top(fn_241_tyEmptyRowId, 1, (Val[]){vn_t8948});
});
rt_call_top(fn_278_rowSubsume, 2, (Val[]){vn_t8946, vn_t8947});
});
VN_OWN Val vn_t8945 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8944, vn_t8945)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8949 = ({
VN_OWN Val vn_t8950 = ({
VN_OWN Val vn_t8952 = rt_str_new("type error: top-level value '", 29);
VN_OWN Val vn_t8953 = rt_retain(v_2494);
rt_str_concat(vn_t8952, vn_t8953);
});
VN_OWN Val vn_t8951 = rt_str_new("' has effects", 13);
rt_str_concat(vn_t8950, vn_t8951);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t8949});
}));
});
({
VN_OWN Val vn_t8954 = rt_retain(v_2501);
VN_OWN Val vn_t8955 = rt_retain(v_2497);
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t8954, vn_t8955});
});
}));
});
{ VN_OWN Val v_2513 = ({
VN_OWN Val vn_t8956 = rt_retain(v_2498);
rt_call_top(fn_225_tcCtxSet, 1, (Val[]){vn_t8956});
});
{
VN_OWN Val vn_t8957 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_222_defaultInferredLits, 1, (Val[]){vn_t8957});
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
if (!vn_t8893) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_507_wrapValueLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8958 = rt_retain(args[0]);
int vn_t8959 = 0;
if (!vn_t8959) {
VN_OWN Val v_2514 = rt_retain(vn_t8958);
vn_t8959 = 1;
{
{ VN_OWN Val v_2515 = ({
VN_OWN Val vn_t8960 = ({
VN_OWN Val vn_t8961 = rt_retain(v_2514);
rt_retain(rt_rec_get(vn_t8961, 118));
});
VN_OWN Val vn_t8962 = rt_int((int64_t)0LL);
rt_array_get(vn_t8960, vn_t8962);
});
{ VN_OWN Val v_2516 = ({
VN_OWN Val vn_t8963 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t8963});
});
{ VN_OWN Val v_2517 = ({
VN_OWN Val vn_t8964 = rt_retain(g_ctor_163);
VN_OWN Val vn_t8965 = ({
VN_OWN Val vn_t8966 = rt_retain(v_2516);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t8966});
});
VN_OWN Val vn_t8967 = rt_retain(v_2515);
VN_OWN Val vn_t8968 = ({
VN_OWN Val vn_t8969 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t8969});
});
VN_OWN Val vn_t8970 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t8964, vn_t8965, vn_t8967, vn_t8968, vn_t8970});
});
vn_result = ({
VN_OWN Val vn_t8971 = ({
VN_OWN Val vn_t8972 = rt_retain(v_2514);
rt_retain(rt_rec_get(vn_t8972, 118));
});
VN_OWN Val vn_t8973 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8974 = rt_retain(v_2517);
(rt_array_set(vn_t8971, vn_t8973, vn_t8974), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8959) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_508_tyIsMainFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8975 = rt_retain(args[0]);
int vn_t8976 = 0;
if (!vn_t8976) {
VN_OWN Val v_2518 = rt_retain(vn_t8975);
vn_t8976 = 1;
{
{ VN_OWN Val v_2519 = ({
VN_OWN Val vn_t8977 = rt_retain(v_2518);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t8977});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8978 = ({
VN_OWN Val vn_t8980 = rt_retain(v_2519);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t8980});
});
VN_OWN Val vn_t8979 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_ne(vn_t8978, vn_t8979)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2520 = ({
VN_OWN Val vn_t8981 = rt_retain(v_2519);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t8981});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8982 = ({
VN_OWN Val vn_t8983 = rt_retain(v_2520);
VN_OWN Val vn_t8984 = rt_int((int64_t)1LL);
rt_array_get(vn_t8983, vn_t8984);
});
VN_OWN Val vn_t8985 = rt_str_new("Unit", 4);
rt_call_top(fn_301_tyIsConNamed, 2, (Val[]){vn_t8982, vn_t8985});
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
if (!vn_t8976) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_509_tcTermVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8986 = rt_retain(args[0]);
int vn_t8987 = 0;
if (!vn_t8987) {
VN_OWN Val v_2521 = rt_retain(vn_t8986);
vn_t8987 = 1;
{
{ VN_OWN Val v_2522 = ({
VN_OWN Val vn_t8988 = rt_retain(v_2521);
rt_str_from_int(vn_t8988);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8989 = get_18_gTcTermVarMap();
VN_OWN Val vn_t8990 = rt_retain(v_2522);
rt_retain(vn_bool(rt_map_has(vn_t8989, vn_t8990)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8991 = get_18_gTcTermVarMap();
VN_OWN Val vn_t8992 = rt_retain(v_2522);
VN_OWN Val vn_t8993 = rt_int((int64_t)0LL);
rt_map_get(vn_t8991, vn_t8992, vn_t8993);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2523 = ({
VN_OWN Val vn_t8994 = rt_int((int64_t)1LL);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t8994});
});
{ VN_OWN Val v_2524 = ({
VN_OWN Val vn_t8995 = get_18_gTcTermVarMap();
VN_OWN Val vn_t8996 = rt_retain(v_2522);
VN_OWN Val vn_t8997 = rt_retain(v_2523);
(rt_map_set(vn_t8995, vn_t8996, vn_t8997), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2523);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t8987) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_510_patTerm(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8998 = rt_retain(args[0]);
int vn_t8999 = 0;
if (!vn_t8999) {
VN_OWN Val v_2525 = rt_retain(vn_t8998);
vn_t8999 = 1;
{
{
VN_OWN Val vn_t9000 = rt_retain(v_2525);
int vn_t9001 = 0;
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 130) {
Val vn_t9003 = rt_adt_field(vn_t9000, 0);
Val vn_t9004 = rt_adt_field(vn_t9000, 1);
VN_OWN Val v_2526 = rt_retain(vn_t9003);
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9002 = rt_retain(v_2526);
vn_result = rt_tail_make(fn_509_tcTermVar, 1, (Val[]){vn_t9002});
}
goto vn_loop_done;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 129) {
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9005 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t9005});
}
goto vn_loop_done;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 138) {
Val vn_t9006 = rt_adt_field(vn_t9000, 0);
Val vn_t9007 = rt_adt_field(vn_t9000, 1);
Val vn_t9008 = rt_adt_field(vn_t9000, 2);
VN_OWN Val v_2527 = rt_retain(vn_t9008);
vn_t9001 = 1;
{
Val vn_ta_0 = rt_retain(v_2527);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 131) {
Val vn_t9015 = rt_adt_field(vn_t9000, 0);
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9009 = rt_str_new("Int", 3);
VN_OWN Val vn_t9010 = ({
VN_OWN Val vn_t9011 = ({
VN_OWN Val vn_t9012 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9013 = ({
VN_OWN Val vn_t9014 = rt_retain(g_ctor_0);
rt_array_new(vn_t9014);
});
rt_call_top(fn_236_tyTermConId, 2, (Val[]){vn_t9012, vn_t9013});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t9011});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t9009, vn_t9010});
}
goto vn_loop_done;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 132) {
Val vn_t9022 = rt_adt_field(vn_t9000, 0);
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9016 = rt_str_new("Char", 4);
VN_OWN Val vn_t9017 = ({
VN_OWN Val vn_t9018 = ({
VN_OWN Val vn_t9019 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9020 = ({
VN_OWN Val vn_t9021 = rt_retain(g_ctor_0);
rt_array_new(vn_t9021);
});
rt_call_top(fn_236_tyTermConId, 2, (Val[]){vn_t9019, vn_t9020});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t9018});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t9016, vn_t9017});
}
goto vn_loop_done;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 133) {
Val vn_t9029 = rt_adt_field(vn_t9000, 0);
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9023 = rt_str_new("Float", 5);
VN_OWN Val vn_t9024 = ({
VN_OWN Val vn_t9025 = ({
VN_OWN Val vn_t9026 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9027 = ({
VN_OWN Val vn_t9028 = rt_retain(g_ctor_0);
rt_array_new(vn_t9028);
});
rt_call_top(fn_236_tyTermConId, 2, (Val[]){vn_t9026, vn_t9027});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t9025});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t9023, vn_t9024});
}
goto vn_loop_done;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 134) {
Val vn_t9033 = rt_adt_field(vn_t9000, 0);
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9030 = rt_str_new("String", 6);
VN_OWN Val vn_t9031 = ({
VN_OWN Val vn_t9032 = rt_retain(g_ctor_0);
rt_array_new(vn_t9032);
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t9030, vn_t9031});
}
goto vn_loop_done;

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 135) {
Val vn_t9045 = rt_adt_field(vn_t9000, 0);
Val vn_t9046 = rt_adt_field(vn_t9000, 1);
Val vn_t9047 = rt_adt_field(vn_t9000, 2);
VN_OWN Val v_2528 = rt_retain(vn_t9045);
VN_OWN Val v_2529 = rt_retain(vn_t9047);
vn_t9001 = 1;
{
{ VN_OWN Val v_2530 = ({
VN_OWN Val vn_t9034 = get_3_gCtors();
VN_OWN Val vn_t9035 = rt_retain(v_2528);
rt_array_get(vn_t9034, vn_t9035);
});
{ VN_OWN Val v_2531 = ({
VN_OWN Val vn_t9036 = rt_retain(g_ctor_0);
rt_array_new(vn_t9036);
});
{ VN_OWN Val v_2532 = ({
VN_OWN Val vn_t9037 = rt_retain(v_2529);
VN_OWN Val vn_t9038 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9039 = ({
VN_OWN Val vn_t9040 = rt_retain(v_2529);
rt_array_length(vn_t9040);
});
VN_OWN Val vn_t9041 = rt_retain(v_2531);
rt_call_top(fn_511_patTermList, 4, (Val[]){vn_t9037, vn_t9038, vn_t9039, vn_t9041});
});
{
VN_OWN Val vn_t9042 = ({
VN_OWN Val vn_t9043 = rt_retain(v_2530);
rt_call_top(fn_398_ctorCanonical, 1, (Val[]){vn_t9043});
});
VN_OWN Val vn_t9044 = rt_retain(v_2531);
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t9042, vn_t9044});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t9001) {
if (rt_is_adt(vn_t9000) && rt_adt_tag(vn_t9000) == 136) {
Val vn_t9056 = rt_adt_field(vn_t9000, 0);
VN_OWN Val v_2533 = rt_retain(vn_t9056);
vn_t9001 = 1;
{
{ VN_OWN Val v_2534 = ({
VN_OWN Val vn_t9048 = rt_retain(g_ctor_0);
rt_array_new(vn_t9048);
});
{ VN_OWN Val v_2535 = ({
VN_OWN Val vn_t9049 = rt_retain(v_2533);
VN_OWN Val vn_t9050 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9051 = ({
VN_OWN Val vn_t9052 = rt_retain(v_2533);
rt_array_length(vn_t9052);
});
VN_OWN Val vn_t9053 = rt_retain(v_2534);
rt_call_top(fn_511_patTermList, 4, (Val[]){vn_t9049, vn_t9050, vn_t9051, vn_t9053});
});
{
VN_OWN Val vn_t9054 = rt_str_new("Tuple", 5);
VN_OWN Val vn_t9055 = rt_retain(v_2534);
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t9054, vn_t9055});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t9001) {
vn_t9001 = 1;
{
{
VN_OWN Val vn_t9057 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t9057});
}
goto vn_loop_done;

}

}
if (!vn_t9001) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t8999) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_511_patTermList(Val *env, Val *args) {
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
VN_OWN Val vn_t9058 = rt_retain(args[0]);
VN_OWN Val vn_t9059 = rt_retain(args[1]);
VN_OWN Val vn_t9060 = rt_retain(args[2]);
VN_OWN Val vn_t9061 = rt_retain(args[3]);
int vn_t9062 = 0;
if (!vn_t9062) {
VN_OWN Val v_2536 = rt_retain(vn_t9058);
VN_OWN Val v_2537 = rt_retain(vn_t9059);
VN_OWN Val v_2538 = rt_retain(vn_t9060);
VN_OWN Val v_2539 = rt_retain(vn_t9061);
vn_t9062 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9063 = rt_retain(v_2537);
VN_OWN Val vn_t9064 = rt_retain(v_2538);
rt_retain(vn_bool(rt_ge(vn_t9063, vn_t9064)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2540 = ({
VN_OWN Val vn_t9065 = rt_retain(v_2539);
VN_OWN Val vn_t9066 = ({
VN_OWN Val vn_t9067 = ({
VN_OWN Val vn_t9068 = rt_retain(v_2536);
VN_OWN Val vn_t9069 = rt_retain(v_2537);
rt_array_get(vn_t9068, vn_t9069);
});
rt_call_top(fn_510_patTerm, 1, (Val[]){vn_t9067});
});
(rt_array_push(vn_t9065, vn_t9066), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2536);
Val vn_ta_1 = ({
VN_OWN Val vn_t9070 = rt_retain(v_2537);
VN_OWN Val vn_t9071 = rt_int((int64_t)1LL);
rt_add(vn_t9070, vn_t9071);
});
Val vn_ta_2 = rt_retain(v_2538);
Val vn_ta_3 = rt_retain(v_2539);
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
if (!vn_t9062) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_512_collectStrictPatVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9072 = rt_retain(args[0]);
VN_OWN Val vn_t9073 = rt_retain(args[1]);
int vn_t9074 = 0;
if (!vn_t9074) {
VN_OWN Val v_2541 = rt_retain(vn_t9072);
VN_OWN Val v_2542 = rt_retain(vn_t9073);
vn_t9074 = 1;
{
{
VN_OWN Val vn_t9075 = rt_retain(v_2541);
int vn_t9076 = 0;
if (!vn_t9076) {
if (rt_is_adt(vn_t9075) && rt_adt_tag(vn_t9075) == 138) {
Val vn_t9081 = rt_adt_field(vn_t9075, 0);
Val vn_t9082 = rt_adt_field(vn_t9075, 1);
Val vn_t9083 = rt_adt_field(vn_t9075, 2);
VN_OWN Val v_2543 = rt_retain(vn_t9081);
VN_OWN Val v_2544 = rt_retain(vn_t9083);
vn_t9076 = 1;
{
{ VN_OWN Val v_2545 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9077 = rt_retain(v_2543);
VN_OWN Val vn_t9078 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t9077, vn_t9078)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9079 = rt_retain(v_2542);
VN_OWN Val vn_t9080 = rt_retain(v_2543);
(rt_array_push(vn_t9079, vn_t9080), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2544);
Val vn_ta_1 = rt_retain(v_2542);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}


}
}
if (!vn_t9076) {
if (rt_is_adt(vn_t9075) && rt_adt_tag(vn_t9075) == 135) {
Val vn_t9089 = rt_adt_field(vn_t9075, 0);
Val vn_t9090 = rt_adt_field(vn_t9075, 1);
Val vn_t9091 = rt_adt_field(vn_t9075, 2);
VN_OWN Val v_2546 = rt_retain(vn_t9091);
vn_t9076 = 1;
{
{ VN_OWN Val v_2547 = ({
VN_OWN Val vn_t9084 = rt_retain(v_2546);
VN_OWN Val vn_t9085 = rt_retain(v_2542);
VN_OWN Val vn_t9086 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9087 = ({
VN_OWN Val vn_t9088 = rt_retain(v_2546);
rt_array_length(vn_t9088);
});
rt_call_top(fn_500_patBoundIdsList, 4, (Val[]){vn_t9084, vn_t9085, vn_t9086, vn_t9087});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t9076) {
if (rt_is_adt(vn_t9075) && rt_adt_tag(vn_t9075) == 136) {
Val vn_t9097 = rt_adt_field(vn_t9075, 0);
VN_OWN Val v_2548 = rt_retain(vn_t9097);
vn_t9076 = 1;
{
{ VN_OWN Val v_2549 = ({
VN_OWN Val vn_t9092 = rt_retain(v_2548);
VN_OWN Val vn_t9093 = rt_retain(v_2542);
VN_OWN Val vn_t9094 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9095 = ({
VN_OWN Val vn_t9096 = rt_retain(v_2548);
rt_array_length(vn_t9096);
});
rt_call_top(fn_500_patBoundIdsList, 4, (Val[]){vn_t9092, vn_t9093, vn_t9094, vn_t9095});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t9076) {
if (rt_is_adt(vn_t9075) && rt_adt_tag(vn_t9075) == 137) {
Val vn_t9103 = rt_adt_field(vn_t9075, 0);
Val vn_t9104 = rt_adt_field(vn_t9075, 1);
VN_OWN Val v_2550 = rt_retain(vn_t9103);
vn_t9076 = 1;
{
{ VN_OWN Val v_2551 = ({
VN_OWN Val vn_t9098 = rt_retain(v_2550);
VN_OWN Val vn_t9099 = rt_retain(v_2542);
VN_OWN Val vn_t9100 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9101 = ({
VN_OWN Val vn_t9102 = rt_retain(v_2550);
rt_array_length(vn_t9102);
});
rt_call_top(fn_501_patBoundIdsRecord, 4, (Val[]){vn_t9098, vn_t9099, vn_t9100, vn_t9101});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}


}
}
if (!vn_t9076) {
vn_t9076 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t9076) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t9074) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_513_collectTopCalls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9105 = rt_retain(args[0]);
VN_OWN Val vn_t9106 = rt_retain(args[1]);
int vn_t9107 = 0;
if (!vn_t9107) {
VN_OWN Val v_2552 = rt_retain(vn_t9105);
VN_OWN Val v_2553 = rt_retain(vn_t9106);
vn_t9107 = 1;
{
{ VN_OWN Val v_2554 = ({
VN_OWN Val vn_t9108 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9108, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9109 = rt_retain(v_2554);
VN_OWN Val vn_t9110 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t9109, vn_t9110)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2555 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9111 = ({
VN_OWN Val vn_t9114 = ({
VN_OWN Val vn_t9113 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9113, 72));
});
rt_retain(rt_rec_get(vn_t9114, 41));
});
VN_OWN Val vn_t9112 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t9111, vn_t9112)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9115 = rt_retain(v_2553);
VN_OWN Val vn_t9116 = ({
VN_OWN Val vn_t9117 = ({
VN_OWN Val vn_t9120 = ({
VN_OWN Val vn_t9119 = ({
VN_OWN Val vn_t9118 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9118, 72));
});
rt_retain(rt_rec_get(vn_t9119, 72));
});
rt_retain(rt_rec_get(vn_t9120, 121));
});
VN_OWN Val vn_t9121 = ({
VN_OWN Val vn_t9122 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9122, 42));
});
rt_alloc_rec(2, (const uint32_t[]){120, 42}, (const Val[]){vn_t9117, vn_t9121});
});
(rt_array_push(vn_t9115, vn_t9116), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2556 = ({
VN_OWN Val vn_t9123 = ({
VN_OWN Val vn_t9124 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9124, 72));
});
VN_OWN Val vn_t9125 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9123, vn_t9125});
});
{
VN_OWN Val vn_t9126 = ({
VN_OWN Val vn_t9127 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9127, 42));
});
VN_OWN Val vn_t9128 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9129 = ({
VN_OWN Val vn_t9130 = ({
VN_OWN Val vn_t9131 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9131, 42));
});
rt_array_length(vn_t9130);
});
VN_OWN Val vn_t9132 = rt_retain(v_2553);
vn_result = rt_tail_make(fn_515_collectTopCallsArray, 4, (Val[]){vn_t9126, vn_t9128, vn_t9129, vn_t9132});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9133 = rt_retain(v_2554);
VN_OWN Val vn_t9134 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t9133, vn_t9134)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2557 = ({
VN_OWN Val vn_t9135 = ({
VN_OWN Val vn_t9136 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9136, 71));
});
VN_OWN Val vn_t9137 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9138 = ({
VN_OWN Val vn_t9139 = ({
VN_OWN Val vn_t9140 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9140, 71));
});
rt_array_length(vn_t9139);
});
VN_OWN Val vn_t9141 = rt_retain(v_2553);
rt_call_top(fn_514_collectTopCallsInterp, 4, (Val[]){vn_t9135, vn_t9137, vn_t9138, vn_t9141});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9142 = rt_retain(v_2554);
VN_OWN Val vn_t9143 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t9142, vn_t9143)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2558 = ({
VN_OWN Val vn_t9144 = ({
VN_OWN Val vn_t9145 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9145, 99));
});
VN_OWN Val vn_t9146 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9144, vn_t9146});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9147 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9147, 94));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9148 = rt_retain(v_2554);
VN_OWN Val vn_t9149 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t9148, vn_t9149)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2559 = ({
VN_OWN Val vn_t9150 = ({
VN_OWN Val vn_t9151 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9151, 100));
});
VN_OWN Val vn_t9152 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9150, vn_t9152});
});
{ VN_OWN Val v_2560 = ({
VN_OWN Val vn_t9153 = ({
VN_OWN Val vn_t9154 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9154, 101));
});
VN_OWN Val vn_t9155 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9153, vn_t9155});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9156 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9156, 102));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9157 = rt_retain(v_2554);
VN_OWN Val vn_t9158 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t9157, vn_t9158)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2561 = ({
VN_OWN Val vn_t9159 = ({
VN_OWN Val vn_t9160 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9160, 109));
});
VN_OWN Val vn_t9161 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9159, vn_t9161});
});
{
VN_OWN Val vn_t9162 = ({
VN_OWN Val vn_t9163 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9163, 110));
});
VN_OWN Val vn_t9164 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9165 = ({
VN_OWN Val vn_t9166 = ({
VN_OWN Val vn_t9167 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9167, 110));
});
rt_array_length(vn_t9166);
});
VN_OWN Val vn_t9168 = rt_retain(v_2553);
vn_result = rt_tail_make(fn_516_collectTopCallsAlts, 4, (Val[]){vn_t9162, vn_t9164, vn_t9165, vn_t9168});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9169 = rt_retain(v_2554);
VN_OWN Val vn_t9170 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t9169, vn_t9170)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9171 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9171, 94));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9172 = rt_retain(v_2554);
VN_OWN Val vn_t9173 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t9172, vn_t9173)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9174 = ({
VN_OWN Val vn_t9175 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9175, 112));
});
VN_OWN Val vn_t9176 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9177 = ({
VN_OWN Val vn_t9178 = ({
VN_OWN Val vn_t9179 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9179, 112));
});
rt_array_length(vn_t9178);
});
VN_OWN Val vn_t9180 = rt_retain(v_2553);
vn_result = rt_tail_make(fn_517_collectTopCallsFields, 4, (Val[]){vn_t9174, vn_t9176, vn_t9177, vn_t9180});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9181 = rt_retain(v_2554);
VN_OWN Val vn_t9182 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t9181, vn_t9182)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2562 = ({
VN_OWN Val vn_t9183 = ({
VN_OWN Val vn_t9184 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9184, 82));
});
VN_OWN Val vn_t9185 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9183, vn_t9185});
});
{
VN_OWN Val vn_t9186 = ({
VN_OWN Val vn_t9187 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9187, 112));
});
VN_OWN Val vn_t9188 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9189 = ({
VN_OWN Val vn_t9190 = ({
VN_OWN Val vn_t9191 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9191, 112));
});
rt_array_length(vn_t9190);
});
VN_OWN Val vn_t9192 = rt_retain(v_2553);
vn_result = rt_tail_make(fn_517_collectTopCallsFields, 4, (Val[]){vn_t9186, vn_t9188, vn_t9189, vn_t9192});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9193 = rt_retain(v_2554);
VN_OWN Val vn_t9194 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t9193, vn_t9194)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9195 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9195, 82));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9196 = rt_retain(v_2554);
VN_OWN Val vn_t9197 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t9196, vn_t9197)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9198 = ({
VN_OWN Val vn_t9199 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9199, 113));
});
VN_OWN Val vn_t9200 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9201 = ({
VN_OWN Val vn_t9202 = ({
VN_OWN Val vn_t9203 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9203, 113));
});
rt_array_length(vn_t9202);
});
VN_OWN Val vn_t9204 = rt_retain(v_2553);
vn_result = rt_tail_make(fn_515_collectTopCallsArray, 4, (Val[]){vn_t9198, vn_t9200, vn_t9201, vn_t9204});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9205 = rt_retain(v_2554);
VN_OWN Val vn_t9206 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t9205, vn_t9206)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2563 = ({
VN_OWN Val vn_t9207 = ({
VN_OWN Val vn_t9208 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9208, 114));
});
VN_OWN Val vn_t9209 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9207, vn_t9209});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9210 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9210, 99));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9211 = rt_retain(v_2554);
VN_OWN Val vn_t9212 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t9211, vn_t9212)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9213 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9213, 115));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9214 = rt_retain(v_2554);
VN_OWN Val vn_t9215 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t9214, vn_t9215)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9216 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9216, 84));
});
Val vn_ta_1 = rt_retain(v_2553);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9217 = rt_retain(v_2554);
VN_OWN Val vn_t9218 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t9217, vn_t9218)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9219 = rt_retain(v_2554);
VN_OWN Val vn_t9220 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t9219, vn_t9220)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2564 = ({
VN_OWN Val vn_t9221 = ({
VN_OWN Val vn_t9222 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9222, 103));
});
VN_OWN Val vn_t9223 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9221, vn_t9223});
});
{ VN_OWN Val v_2565 = ({
VN_OWN Val vn_t9224 = ({
VN_OWN Val vn_t9225 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9225, 104));
});
VN_OWN Val vn_t9226 = rt_retain(v_2553);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9224, vn_t9226});
});
{
VN_OWN Val vn_t9227 = ({
VN_OWN Val vn_t9228 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9228, 95));
});
VN_OWN Val vn_t9229 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9230 = ({
VN_OWN Val vn_t9231 = ({
VN_OWN Val vn_t9232 = rt_retain(v_2552);
rt_retain(rt_rec_get(vn_t9232, 95));
});
rt_array_length(vn_t9231);
});
VN_OWN Val vn_t9233 = rt_retain(v_2553);
vn_result = rt_tail_make(fn_518_collectTopCallsHandle, 4, (Val[]){vn_t9227, vn_t9229, vn_t9230, vn_t9233});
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
if (!vn_t9107) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_514_collectTopCallsInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t9234 = rt_retain(args[0]);
VN_OWN Val vn_t9235 = rt_retain(args[1]);
VN_OWN Val vn_t9236 = rt_retain(args[2]);
VN_OWN Val vn_t9237 = rt_retain(args[3]);
int vn_t9238 = 0;
if (!vn_t9238) {
VN_OWN Val v_2566 = rt_retain(vn_t9234);
VN_OWN Val v_2567 = rt_retain(vn_t9235);
VN_OWN Val v_2568 = rt_retain(vn_t9236);
VN_OWN Val v_2569 = rt_retain(vn_t9237);
vn_t9238 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9239 = rt_retain(v_2567);
VN_OWN Val vn_t9240 = rt_retain(v_2568);
rt_retain(vn_bool(rt_ge(vn_t9239, vn_t9240)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2570 = ({
VN_OWN Val vn_t9241 = rt_retain(v_2566);
VN_OWN Val vn_t9242 = rt_retain(v_2567);
rt_array_get(vn_t9241, vn_t9242);
});
{ VN_OWN Val v_2571 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9243 = ({
VN_OWN Val vn_t9245 = rt_retain(v_2570);
rt_retain(rt_rec_get(vn_t9245, 86));
});
VN_OWN Val vn_t9244 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9243, vn_t9244)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9246 = ({
VN_OWN Val vn_t9247 = rt_retain(v_2570);
rt_retain(rt_rec_get(vn_t9247, 87));
});
VN_OWN Val vn_t9248 = rt_retain(v_2569);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9246, vn_t9248});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2566);
Val vn_ta_1 = ({
VN_OWN Val vn_t9249 = rt_retain(v_2567);
VN_OWN Val vn_t9250 = rt_int((int64_t)1LL);
rt_add(vn_t9249, vn_t9250);
});
Val vn_ta_2 = rt_retain(v_2568);
Val vn_ta_3 = rt_retain(v_2569);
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
if (!vn_t9238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_515_collectTopCallsArray(Val *env, Val *args) {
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
VN_OWN Val vn_t9251 = rt_retain(args[0]);
VN_OWN Val vn_t9252 = rt_retain(args[1]);
VN_OWN Val vn_t9253 = rt_retain(args[2]);
VN_OWN Val vn_t9254 = rt_retain(args[3]);
int vn_t9255 = 0;
if (!vn_t9255) {
VN_OWN Val v_2572 = rt_retain(vn_t9251);
VN_OWN Val v_2573 = rt_retain(vn_t9252);
VN_OWN Val v_2574 = rt_retain(vn_t9253);
VN_OWN Val v_2575 = rt_retain(vn_t9254);
vn_t9255 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9256 = rt_retain(v_2573);
VN_OWN Val vn_t9257 = rt_retain(v_2574);
rt_retain(vn_bool(rt_ge(vn_t9256, vn_t9257)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2576 = ({
VN_OWN Val vn_t9258 = ({
VN_OWN Val vn_t9259 = rt_retain(v_2572);
VN_OWN Val vn_t9260 = rt_retain(v_2573);
rt_array_get(vn_t9259, vn_t9260);
});
VN_OWN Val vn_t9261 = rt_retain(v_2575);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9258, vn_t9261});
});
Val vn_ta_0 = rt_retain(v_2572);
Val vn_ta_1 = ({
VN_OWN Val vn_t9262 = rt_retain(v_2573);
VN_OWN Val vn_t9263 = rt_int((int64_t)1LL);
rt_add(vn_t9262, vn_t9263);
});
Val vn_ta_2 = rt_retain(v_2574);
Val vn_ta_3 = rt_retain(v_2575);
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
if (!vn_t9255) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_516_collectTopCallsAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t9264 = rt_retain(args[0]);
VN_OWN Val vn_t9265 = rt_retain(args[1]);
VN_OWN Val vn_t9266 = rt_retain(args[2]);
VN_OWN Val vn_t9267 = rt_retain(args[3]);
int vn_t9268 = 0;
if (!vn_t9268) {
VN_OWN Val v_2577 = rt_retain(vn_t9264);
VN_OWN Val v_2578 = rt_retain(vn_t9265);
VN_OWN Val v_2579 = rt_retain(vn_t9266);
VN_OWN Val v_2580 = rt_retain(vn_t9267);
vn_t9268 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9269 = rt_retain(v_2578);
VN_OWN Val vn_t9270 = rt_retain(v_2579);
rt_retain(vn_bool(rt_ge(vn_t9269, vn_t9270)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2581 = ({
VN_OWN Val vn_t9271 = ({
VN_OWN Val vn_t9274 = ({
VN_OWN Val vn_t9272 = rt_retain(v_2577);
VN_OWN Val vn_t9273 = rt_retain(v_2578);
rt_array_get(vn_t9272, vn_t9273);
});
rt_retain(rt_rec_get(vn_t9274, 111));
});
VN_OWN Val vn_t9275 = rt_retain(v_2580);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9271, vn_t9275});
});
Val vn_ta_0 = rt_retain(v_2577);
Val vn_ta_1 = ({
VN_OWN Val vn_t9276 = rt_retain(v_2578);
VN_OWN Val vn_t9277 = rt_int((int64_t)1LL);
rt_add(vn_t9276, vn_t9277);
});
Val vn_ta_2 = rt_retain(v_2579);
Val vn_ta_3 = rt_retain(v_2580);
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
if (!vn_t9268) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_517_collectTopCallsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9278 = rt_retain(args[0]);
VN_OWN Val vn_t9279 = rt_retain(args[1]);
VN_OWN Val vn_t9280 = rt_retain(args[2]);
VN_OWN Val vn_t9281 = rt_retain(args[3]);
int vn_t9282 = 0;
if (!vn_t9282) {
VN_OWN Val v_2582 = rt_retain(vn_t9278);
VN_OWN Val v_2583 = rt_retain(vn_t9279);
VN_OWN Val v_2584 = rt_retain(vn_t9280);
VN_OWN Val v_2585 = rt_retain(vn_t9281);
vn_t9282 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9283 = rt_retain(v_2583);
VN_OWN Val vn_t9284 = rt_retain(v_2584);
rt_retain(vn_bool(rt_ge(vn_t9283, vn_t9284)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2586 = ({
VN_OWN Val vn_t9285 = ({
VN_OWN Val vn_t9288 = ({
VN_OWN Val vn_t9286 = rt_retain(v_2582);
VN_OWN Val vn_t9287 = rt_retain(v_2583);
rt_array_get(vn_t9286, vn_t9287);
});
rt_retain(rt_rec_get(vn_t9288, 74));
});
VN_OWN Val vn_t9289 = rt_retain(v_2585);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9285, vn_t9289});
});
Val vn_ta_0 = rt_retain(v_2582);
Val vn_ta_1 = ({
VN_OWN Val vn_t9290 = rt_retain(v_2583);
VN_OWN Val vn_t9291 = rt_int((int64_t)1LL);
rt_add(vn_t9290, vn_t9291);
});
Val vn_ta_2 = rt_retain(v_2584);
Val vn_ta_3 = rt_retain(v_2585);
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
if (!vn_t9282) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_518_collectTopCallsHandle(Val *env, Val *args) {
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
VN_OWN Val vn_t9292 = rt_retain(args[0]);
VN_OWN Val vn_t9293 = rt_retain(args[1]);
VN_OWN Val vn_t9294 = rt_retain(args[2]);
VN_OWN Val vn_t9295 = rt_retain(args[3]);
int vn_t9296 = 0;
if (!vn_t9296) {
VN_OWN Val v_2587 = rt_retain(vn_t9292);
VN_OWN Val v_2588 = rt_retain(vn_t9293);
VN_OWN Val v_2589 = rt_retain(vn_t9294);
VN_OWN Val v_2590 = rt_retain(vn_t9295);
vn_t9296 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9297 = rt_retain(v_2588);
VN_OWN Val vn_t9298 = rt_retain(v_2589);
rt_retain(vn_bool(rt_ge(vn_t9297, vn_t9298)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2591 = ({
VN_OWN Val vn_t9299 = ({
VN_OWN Val vn_t9302 = ({
VN_OWN Val vn_t9300 = rt_retain(v_2587);
VN_OWN Val vn_t9301 = rt_retain(v_2588);
rt_array_get(vn_t9300, vn_t9301);
});
rt_retain(rt_rec_get(vn_t9302, 105));
});
VN_OWN Val vn_t9303 = rt_retain(v_2590);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9299, vn_t9303});
});
Val vn_ta_0 = rt_retain(v_2587);
Val vn_ta_1 = ({
VN_OWN Val vn_t9304 = rt_retain(v_2588);
VN_OWN Val vn_t9305 = rt_int((int64_t)1LL);
rt_add(vn_t9304, vn_t9305);
});
Val vn_ta_2 = rt_retain(v_2589);
Val vn_ta_3 = rt_retain(v_2590);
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
if (!vn_t9296) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_519_collectFuncTopCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t9306 = rt_retain(args[0]);
VN_OWN Val vn_t9307 = rt_retain(args[1]);
VN_OWN Val vn_t9308 = rt_retain(args[2]);
VN_OWN Val vn_t9309 = rt_retain(args[3]);
int vn_t9310 = 0;
if (!vn_t9310) {
VN_OWN Val v_2592 = rt_retain(vn_t9306);
VN_OWN Val v_2593 = rt_retain(vn_t9307);
VN_OWN Val v_2594 = rt_retain(vn_t9308);
VN_OWN Val v_2595 = rt_retain(vn_t9309);
vn_t9310 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9311 = rt_retain(v_2593);
VN_OWN Val vn_t9312 = rt_retain(v_2594);
rt_retain(vn_bool(rt_ge(vn_t9311, vn_t9312)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2596 = ({
VN_OWN Val vn_t9313 = ({
VN_OWN Val vn_t9316 = ({
VN_OWN Val vn_t9314 = rt_retain(v_2592);
VN_OWN Val vn_t9315 = rt_retain(v_2593);
rt_array_get(vn_t9314, vn_t9315);
});
rt_retain(rt_rec_get(vn_t9316, 122));
});
VN_OWN Val vn_t9317 = rt_retain(v_2595);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9313, vn_t9317});
});
Val vn_ta_0 = rt_retain(v_2592);
Val vn_ta_1 = ({
VN_OWN Val vn_t9318 = rt_retain(v_2593);
VN_OWN Val vn_t9319 = rt_int((int64_t)1LL);
rt_add(vn_t9318, vn_t9319);
});
Val vn_ta_2 = rt_retain(v_2594);
Val vn_ta_3 = rt_retain(v_2595);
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
if (!vn_t9310) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_520_computeTermSccs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9320 = rt_retain(args[0]);
VN_OWN Val vn_t9321 = rt_retain(args[1]);
VN_OWN Val vn_t9322 = rt_retain(args[2]);
int vn_t9323 = 0;
if (!vn_t9323) {
VN_OWN Val v_2597 = rt_retain(vn_t9320);
VN_OWN Val v_2598 = rt_retain(vn_t9321);
VN_OWN Val v_2599 = rt_retain(vn_t9322);
vn_t9323 = 1;
{
{ VN_OWN Val v_2600 = ({
VN_OWN Val vn_t9324 = rt_retain(g_ctor_0);
rt_map_new(vn_t9324);
});
{ VN_OWN Val v_2601 = ({
VN_OWN Val vn_t9325 = rt_retain(g_ctor_0);
rt_map_new(vn_t9325);
});
{ VN_OWN Val v_2602 = ({
VN_OWN Val vn_t9326 = rt_retain(v_2597);
VN_OWN Val vn_t9327 = rt_retain(v_2598);
VN_OWN Val vn_t9328 = rt_retain(v_2599);
VN_OWN Val vn_t9329 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9330 = ({
VN_OWN Val vn_t9331 = rt_retain(v_2598);
rt_array_length(vn_t9331);
});
VN_OWN Val vn_t9332 = rt_retain(v_2600);
VN_OWN Val vn_t9333 = rt_retain(v_2601);
rt_call_top(fn_521_buildCallGraph, 7, (Val[]){vn_t9326, vn_t9327, vn_t9328, vn_t9329, vn_t9330, vn_t9332, vn_t9333});
});
{ VN_OWN Val v_2603 = ({
VN_OWN Val vn_t9334 = rt_retain(v_2600);
rt_map_keys(vn_t9334);
});
{ VN_OWN Val v_2604 = ({
VN_OWN Val vn_t9335 = rt_retain(g_ctor_0);
rt_map_new(vn_t9335);
});
{ VN_OWN Val v_2605 = ({
VN_OWN Val vn_t9336 = rt_retain(v_2603);
VN_OWN Val vn_t9337 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9338 = ({
VN_OWN Val vn_t9339 = rt_retain(v_2603);
rt_array_length(vn_t9339);
});
VN_OWN Val vn_t9340 = rt_retain(v_2601);
VN_OWN Val vn_t9341 = rt_retain(v_2600);
VN_OWN Val vn_t9342 = rt_retain(v_2604);
rt_call_top(fn_523_computeReachAll, 6, (Val[]){vn_t9336, vn_t9337, vn_t9338, vn_t9340, vn_t9341, vn_t9342});
});
{ VN_OWN Val v_2606 = ({
VN_OWN Val vn_t9343 = rt_retain(v_2603);
VN_OWN Val vn_t9344 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9345 = ({
VN_OWN Val vn_t9346 = rt_retain(v_2603);
rt_array_length(vn_t9346);
});
VN_OWN Val vn_t9347 = rt_retain(v_2604);
rt_call_top(fn_526_buildSccMap, 4, (Val[]){vn_t9343, vn_t9344, vn_t9345, vn_t9347});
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
if (!vn_t9323) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_521_buildCallGraph(Val *env, Val *args) {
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
VN_OWN Val vn_t9348 = rt_retain(args[0]);
VN_OWN Val vn_t9349 = rt_retain(args[1]);
VN_OWN Val vn_t9350 = rt_retain(args[2]);
VN_OWN Val vn_t9351 = rt_retain(args[3]);
VN_OWN Val vn_t9352 = rt_retain(args[4]);
VN_OWN Val vn_t9353 = rt_retain(args[5]);
VN_OWN Val vn_t9354 = rt_retain(args[6]);
int vn_t9355 = 0;
if (!vn_t9355) {
VN_OWN Val v_2607 = rt_retain(vn_t9348);
VN_OWN Val v_2608 = rt_retain(vn_t9349);
VN_OWN Val v_2609 = rt_retain(vn_t9350);
VN_OWN Val v_2610 = rt_retain(vn_t9351);
VN_OWN Val v_2611 = rt_retain(vn_t9352);
VN_OWN Val v_2612 = rt_retain(vn_t9353);
VN_OWN Val v_2613 = rt_retain(vn_t9354);
vn_t9355 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9356 = rt_retain(v_2610);
VN_OWN Val vn_t9357 = rt_retain(v_2611);
rt_retain(vn_bool(rt_ge(vn_t9356, vn_t9357)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2614 = ({
VN_OWN Val vn_t9358 = rt_retain(v_2608);
VN_OWN Val vn_t9359 = rt_retain(v_2610);
rt_array_get(vn_t9358, vn_t9359);
});
{ VN_OWN Val v_2615 = ({
VN_OWN Val vn_t9360 = ({
VN_OWN Val vn_t9361 = rt_retain(v_2607);
rt_retain(rt_rec_get(vn_t9361, 116));
});
VN_OWN Val vn_t9362 = rt_retain(v_2614);
VN_OWN Val vn_t9363 = rt_int((int64_t)0LL);
rt_map_get(vn_t9360, vn_t9362, vn_t9363);
});
{ VN_OWN Val v_2616 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9364 = ({
VN_OWN Val vn_t9366 = rt_retain(v_2615);
rt_retain(rt_rec_get(vn_t9366, 11));
});
VN_OWN Val vn_t9365 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9364, vn_t9365)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9367 = rt_retain(v_2609);
VN_OWN Val vn_t9368 = rt_retain(v_2614);
rt_retain(vn_bool(rt_map_has(vn_t9367, vn_t9368)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t9369 = ({
VN_OWN Val vn_t9372 = ({
VN_OWN Val vn_t9371 = rt_retain(v_2615);
rt_retain(rt_rec_get(vn_t9371, 12));
});
rt_retain(rt_rec_get(vn_t9372, 117));
});
VN_OWN Val vn_t9370 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9369, vn_t9370)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2617 = ({
VN_OWN Val vn_t9373 = rt_retain(v_2615);
rt_retain(rt_rec_get(vn_t9373, 12));
});
({
VN_OWN Val v_2618 = ({
VN_OWN Val vn_t9374 = ({
VN_OWN Val vn_t9375 = rt_retain(v_2617);
rt_retain(rt_rec_get(vn_t9375, 121));
});
rt_str_from_int(vn_t9374);
});
({
VN_OWN Val v_2619 = ({
VN_OWN Val vn_t9376 = rt_retain(v_2612);
VN_OWN Val vn_t9377 = rt_retain(v_2618);
VN_OWN Val vn_t9378 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9376, vn_t9377, vn_t9378), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_2620 = ({
VN_OWN Val vn_t9379 = rt_retain(g_ctor_0);
rt_array_new(vn_t9379);
});
({
VN_OWN Val v_2621 = ({
VN_OWN Val vn_t9380 = ({
VN_OWN Val vn_t9381 = rt_retain(v_2617);
rt_retain(rt_rec_get(vn_t9381, 123));
});
VN_OWN Val vn_t9382 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9383 = ({
VN_OWN Val vn_t9384 = ({
VN_OWN Val vn_t9385 = rt_retain(v_2617);
rt_retain(rt_rec_get(vn_t9385, 123));
});
rt_array_length(vn_t9384);
});
VN_OWN Val vn_t9386 = rt_retain(v_2620);
rt_call_top(fn_519_collectFuncTopCalls, 4, (Val[]){vn_t9380, vn_t9382, vn_t9383, vn_t9386});
});
({
VN_OWN Val v_2622 = ({
VN_OWN Val vn_t9387 = rt_retain(g_ctor_0);
rt_array_new(vn_t9387);
});
({
VN_OWN Val v_2623 = ({
VN_OWN Val vn_t9388 = rt_retain(v_2620);
VN_OWN Val vn_t9389 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9390 = ({
VN_OWN Val vn_t9391 = rt_retain(v_2620);
rt_array_length(vn_t9391);
});
VN_OWN Val vn_t9392 = rt_retain(v_2622);
rt_call_top(fn_522_callListToTargets, 4, (Val[]){vn_t9388, vn_t9389, vn_t9390, vn_t9392});
});
({
VN_OWN Val vn_t9393 = rt_retain(v_2613);
VN_OWN Val vn_t9394 = rt_retain(v_2618);
VN_OWN Val vn_t9395 = rt_retain(v_2622);
(rt_map_set(vn_t9393, vn_t9394, vn_t9395), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2607);
Val vn_ta_1 = rt_retain(v_2608);
Val vn_ta_2 = rt_retain(v_2609);
Val vn_ta_3 = ({
VN_OWN Val vn_t9396 = rt_retain(v_2610);
VN_OWN Val vn_t9397 = rt_int((int64_t)1LL);
rt_add(vn_t9396, vn_t9397);
});
Val vn_ta_4 = rt_retain(v_2611);
Val vn_ta_5 = rt_retain(v_2612);
Val vn_ta_6 = rt_retain(v_2613);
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
if (!vn_t9355) rt_match_fail();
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
Val fn_522_callListToTargets(Val *env, Val *args) {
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
VN_OWN Val vn_t9398 = rt_retain(args[0]);
VN_OWN Val vn_t9399 = rt_retain(args[1]);
VN_OWN Val vn_t9400 = rt_retain(args[2]);
VN_OWN Val vn_t9401 = rt_retain(args[3]);
int vn_t9402 = 0;
if (!vn_t9402) {
VN_OWN Val v_2624 = rt_retain(vn_t9398);
VN_OWN Val v_2625 = rt_retain(vn_t9399);
VN_OWN Val v_2626 = rt_retain(vn_t9400);
VN_OWN Val v_2627 = rt_retain(vn_t9401);
vn_t9402 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9403 = rt_retain(v_2625);
VN_OWN Val vn_t9404 = rt_retain(v_2626);
rt_retain(vn_bool(rt_ge(vn_t9403, vn_t9404)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2628 = ({
VN_OWN Val vn_t9405 = rt_retain(v_2627);
VN_OWN Val vn_t9406 = ({
VN_OWN Val vn_t9409 = ({
VN_OWN Val vn_t9407 = rt_retain(v_2624);
VN_OWN Val vn_t9408 = rt_retain(v_2625);
rt_array_get(vn_t9407, vn_t9408);
});
rt_retain(rt_rec_get(vn_t9409, 120));
});
(rt_array_push(vn_t9405, vn_t9406), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2624);
Val vn_ta_1 = ({
VN_OWN Val vn_t9410 = rt_retain(v_2625);
VN_OWN Val vn_t9411 = rt_int((int64_t)1LL);
rt_add(vn_t9410, vn_t9411);
});
Val vn_ta_2 = rt_retain(v_2626);
Val vn_ta_3 = rt_retain(v_2627);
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
if (!vn_t9402) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_523_computeReachAll(Val *env, Val *args) {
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
VN_OWN Val vn_t9412 = rt_retain(args[0]);
VN_OWN Val vn_t9413 = rt_retain(args[1]);
VN_OWN Val vn_t9414 = rt_retain(args[2]);
VN_OWN Val vn_t9415 = rt_retain(args[3]);
VN_OWN Val vn_t9416 = rt_retain(args[4]);
VN_OWN Val vn_t9417 = rt_retain(args[5]);
int vn_t9418 = 0;
if (!vn_t9418) {
VN_OWN Val v_2629 = rt_retain(vn_t9412);
VN_OWN Val v_2630 = rt_retain(vn_t9413);
VN_OWN Val v_2631 = rt_retain(vn_t9414);
VN_OWN Val v_2632 = rt_retain(vn_t9415);
VN_OWN Val v_2633 = rt_retain(vn_t9416);
VN_OWN Val v_2634 = rt_retain(vn_t9417);
vn_t9418 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9419 = rt_retain(v_2630);
VN_OWN Val vn_t9420 = rt_retain(v_2631);
rt_retain(vn_bool(rt_ge(vn_t9419, vn_t9420)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2635 = ({
VN_OWN Val vn_t9421 = rt_retain(v_2629);
VN_OWN Val vn_t9422 = rt_retain(v_2630);
rt_array_get(vn_t9421, vn_t9422);
});
{ VN_OWN Val v_2636 = ({
VN_OWN Val vn_t9423 = rt_retain(g_ctor_0);
rt_map_new(vn_t9423);
});
{ VN_OWN Val v_2637 = ({
VN_OWN Val vn_t9424 = rt_retain(v_2635);
VN_OWN Val vn_t9425 = rt_retain(v_2632);
VN_OWN Val vn_t9426 = rt_retain(v_2633);
VN_OWN Val vn_t9427 = rt_retain(v_2636);
rt_call_top(fn_524_dfsReach, 4, (Val[]){vn_t9424, vn_t9425, vn_t9426, vn_t9427});
});
{ VN_OWN Val v_2638 = ({
VN_OWN Val vn_t9428 = rt_retain(v_2634);
VN_OWN Val vn_t9429 = rt_retain(v_2635);
VN_OWN Val vn_t9430 = rt_retain(v_2636);
(rt_map_set(vn_t9428, vn_t9429, vn_t9430), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2629);
Val vn_ta_1 = ({
VN_OWN Val vn_t9431 = rt_retain(v_2630);
VN_OWN Val vn_t9432 = rt_int((int64_t)1LL);
rt_add(vn_t9431, vn_t9432);
});
Val vn_ta_2 = rt_retain(v_2631);
Val vn_ta_3 = rt_retain(v_2632);
Val vn_ta_4 = rt_retain(v_2633);
Val vn_ta_5 = rt_retain(v_2634);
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
if (!vn_t9418) rt_match_fail();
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
Val fn_524_dfsReach(Val *env, Val *args) {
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
VN_OWN Val vn_t9433 = rt_retain(args[0]);
VN_OWN Val vn_t9434 = rt_retain(args[1]);
VN_OWN Val vn_t9435 = rt_retain(args[2]);
VN_OWN Val vn_t9436 = rt_retain(args[3]);
int vn_t9437 = 0;
if (!vn_t9437) {
VN_OWN Val v_2639 = rt_retain(vn_t9433);
VN_OWN Val v_2640 = rt_retain(vn_t9434);
VN_OWN Val v_2641 = rt_retain(vn_t9435);
VN_OWN Val v_2642 = rt_retain(vn_t9436);
vn_t9437 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9438 = rt_retain(v_2642);
VN_OWN Val vn_t9439 = rt_retain(v_2639);
rt_retain(vn_bool(rt_map_has(vn_t9438, vn_t9439)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2643 = ({
VN_OWN Val vn_t9440 = rt_retain(v_2642);
VN_OWN Val vn_t9441 = rt_retain(v_2639);
VN_OWN Val vn_t9442 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9440, vn_t9441, vn_t9442), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2644 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9443 = rt_retain(v_2640);
VN_OWN Val vn_t9444 = rt_retain(v_2639);
rt_retain(vn_bool(rt_map_has(vn_t9443, vn_t9444)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9445 = rt_retain(v_2640);
VN_OWN Val vn_t9446 = rt_retain(v_2639);
VN_OWN Val vn_t9447 = rt_int((int64_t)0LL);
rt_map_get(vn_t9445, vn_t9446, vn_t9447);
})) : (({
VN_OWN Val vn_t9448 = rt_retain(g_ctor_0);
rt_array_new(vn_t9448);
}));
});
{
VN_OWN Val vn_t9449 = rt_retain(v_2644);
VN_OWN Val vn_t9450 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9451 = ({
VN_OWN Val vn_t9452 = rt_retain(v_2644);
rt_array_length(vn_t9452);
});
VN_OWN Val vn_t9453 = rt_retain(v_2640);
VN_OWN Val vn_t9454 = rt_retain(v_2641);
VN_OWN Val vn_t9455 = rt_retain(v_2642);
vn_result = rt_tail_make(fn_525_dfsReachList, 6, (Val[]){vn_t9449, vn_t9450, vn_t9451, vn_t9453, vn_t9454, vn_t9455});
}
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t9437) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_525_dfsReachList(Val *env, Val *args) {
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
VN_OWN Val vn_t9456 = rt_retain(args[0]);
VN_OWN Val vn_t9457 = rt_retain(args[1]);
VN_OWN Val vn_t9458 = rt_retain(args[2]);
VN_OWN Val vn_t9459 = rt_retain(args[3]);
VN_OWN Val vn_t9460 = rt_retain(args[4]);
VN_OWN Val vn_t9461 = rt_retain(args[5]);
int vn_t9462 = 0;
if (!vn_t9462) {
VN_OWN Val v_2645 = rt_retain(vn_t9456);
VN_OWN Val v_2646 = rt_retain(vn_t9457);
VN_OWN Val v_2647 = rt_retain(vn_t9458);
VN_OWN Val v_2648 = rt_retain(vn_t9459);
VN_OWN Val v_2649 = rt_retain(vn_t9460);
VN_OWN Val v_2650 = rt_retain(vn_t9461);
vn_t9462 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9463 = rt_retain(v_2646);
VN_OWN Val vn_t9464 = rt_retain(v_2647);
rt_retain(vn_bool(rt_ge(vn_t9463, vn_t9464)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2651 = ({
VN_OWN Val vn_t9465 = ({
VN_OWN Val vn_t9466 = rt_retain(v_2645);
VN_OWN Val vn_t9467 = rt_retain(v_2646);
rt_array_get(vn_t9466, vn_t9467);
});
rt_str_from_int(vn_t9465);
});
{ VN_OWN Val v_2652 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9468 = rt_retain(v_2649);
VN_OWN Val vn_t9469 = rt_retain(v_2651);
rt_retain(vn_bool(rt_map_has(vn_t9468, vn_t9469)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9470 = rt_retain(v_2651);
VN_OWN Val vn_t9471 = rt_retain(v_2648);
VN_OWN Val vn_t9472 = rt_retain(v_2649);
VN_OWN Val vn_t9473 = rt_retain(v_2650);
rt_call_top(fn_524_dfsReach, 4, (Val[]){vn_t9470, vn_t9471, vn_t9472, vn_t9473});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2645);
Val vn_ta_1 = ({
VN_OWN Val vn_t9474 = rt_retain(v_2646);
VN_OWN Val vn_t9475 = rt_int((int64_t)1LL);
rt_add(vn_t9474, vn_t9475);
});
Val vn_ta_2 = rt_retain(v_2647);
Val vn_ta_3 = rt_retain(v_2648);
Val vn_ta_4 = rt_retain(v_2649);
Val vn_ta_5 = rt_retain(v_2650);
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
if (!vn_t9462) rt_match_fail();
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
Val fn_526_buildSccMap(Val *env, Val *args) {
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
VN_OWN Val v_2653 = rt_retain(vn_t9476);
VN_OWN Val v_2654 = rt_retain(vn_t9477);
VN_OWN Val v_2655 = rt_retain(vn_t9478);
VN_OWN Val v_2656 = rt_retain(vn_t9479);
vn_t9480 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9481 = rt_retain(v_2654);
VN_OWN Val vn_t9482 = rt_retain(v_2655);
rt_retain(vn_bool(rt_ge(vn_t9481, vn_t9482)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2657 = ({
VN_OWN Val vn_t9483 = rt_retain(v_2653);
VN_OWN Val vn_t9484 = rt_retain(v_2654);
rt_array_get(vn_t9483, vn_t9484);
});
{ VN_OWN Val v_2658 = ({
VN_OWN Val vn_t9485 = rt_retain(v_2656);
VN_OWN Val vn_t9486 = rt_retain(v_2657);
VN_OWN Val vn_t9487 = rt_int((int64_t)0LL);
rt_map_get(vn_t9485, vn_t9486, vn_t9487);
});
{ VN_OWN Val v_2659 = ({
VN_OWN Val vn_t9488 = rt_retain(g_ctor_0);
rt_map_new(vn_t9488);
});
{ VN_OWN Val v_2660 = ({
VN_OWN Val vn_t9489 = rt_retain(v_2657);
VN_OWN Val vn_t9490 = rt_retain(v_2653);
VN_OWN Val vn_t9491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9492 = ({
VN_OWN Val vn_t9493 = rt_retain(v_2653);
rt_array_length(vn_t9493);
});
VN_OWN Val vn_t9494 = rt_retain(v_2658);
VN_OWN Val vn_t9495 = rt_retain(v_2656);
VN_OWN Val vn_t9496 = rt_retain(v_2659);
rt_call_top(fn_527_collectSccMembers, 7, (Val[]){vn_t9489, vn_t9490, vn_t9491, vn_t9492, vn_t9494, vn_t9495, vn_t9496});
});
{ VN_OWN Val v_2661 = ({
VN_OWN Val vn_t9497 = get_20_gTermSccMap();
VN_OWN Val vn_t9498 = rt_retain(v_2657);
VN_OWN Val vn_t9499 = rt_retain(v_2659);
(rt_map_set(vn_t9497, vn_t9498, vn_t9499), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2653);
Val vn_ta_1 = ({
VN_OWN Val vn_t9500 = rt_retain(v_2654);
VN_OWN Val vn_t9501 = rt_int((int64_t)1LL);
rt_add(vn_t9500, vn_t9501);
});
Val vn_ta_2 = rt_retain(v_2655);
Val vn_ta_3 = rt_retain(v_2656);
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
Val fn_527_collectSccMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t9502 = rt_retain(args[0]);
VN_OWN Val vn_t9503 = rt_retain(args[1]);
VN_OWN Val vn_t9504 = rt_retain(args[2]);
VN_OWN Val vn_t9505 = rt_retain(args[3]);
VN_OWN Val vn_t9506 = rt_retain(args[4]);
VN_OWN Val vn_t9507 = rt_retain(args[5]);
VN_OWN Val vn_t9508 = rt_retain(args[6]);
int vn_t9509 = 0;
if (!vn_t9509) {
VN_OWN Val v_2662 = rt_retain(vn_t9502);
VN_OWN Val v_2663 = rt_retain(vn_t9503);
VN_OWN Val v_2664 = rt_retain(vn_t9504);
VN_OWN Val v_2665 = rt_retain(vn_t9505);
VN_OWN Val v_2666 = rt_retain(vn_t9506);
VN_OWN Val v_2667 = rt_retain(vn_t9507);
VN_OWN Val v_2668 = rt_retain(vn_t9508);
vn_t9509 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9510 = rt_retain(v_2664);
VN_OWN Val vn_t9511 = rt_retain(v_2665);
rt_retain(vn_bool(rt_ge(vn_t9510, vn_t9511)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2669 = ({
VN_OWN Val vn_t9512 = rt_retain(v_2663);
VN_OWN Val vn_t9513 = rt_retain(v_2664);
rt_array_get(vn_t9512, vn_t9513);
});
{ VN_OWN Val v_2670 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9514 = rt_retain(v_2666);
VN_OWN Val vn_t9515 = rt_retain(v_2669);
rt_retain(vn_bool(rt_map_has(vn_t9514, vn_t9515)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9516 = ({
VN_OWN Val vn_t9517 = rt_retain(v_2667);
VN_OWN Val vn_t9518 = rt_retain(v_2669);
VN_OWN Val vn_t9519 = rt_int((int64_t)0LL);
rt_map_get(vn_t9517, vn_t9518, vn_t9519);
});
VN_OWN Val vn_t9520 = rt_retain(v_2662);
rt_retain(vn_bool(rt_map_has(vn_t9516, vn_t9520)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9521 = rt_retain(v_2668);
VN_OWN Val vn_t9522 = rt_retain(v_2669);
VN_OWN Val vn_t9523 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9521, vn_t9522, vn_t9523), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2662);
Val vn_ta_1 = rt_retain(v_2663);
Val vn_ta_2 = ({
VN_OWN Val vn_t9524 = rt_retain(v_2664);
VN_OWN Val vn_t9525 = rt_int((int64_t)1LL);
rt_add(vn_t9524, vn_t9525);
});
Val vn_ta_3 = rt_retain(v_2665);
Val vn_ta_4 = rt_retain(v_2666);
Val vn_ta_5 = rt_retain(v_2667);
Val vn_ta_6 = rt_retain(v_2668);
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
if (!vn_t9509) rt_match_fail();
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
Val fn_528_termSccMembers(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9526 = rt_retain(args[0]);
int vn_t9527 = 0;
if (!vn_t9527) {
VN_OWN Val v_2671 = rt_retain(vn_t9526);
vn_t9527 = 1;
{
{ VN_OWN Val v_2672 = ({
VN_OWN Val vn_t9528 = rt_retain(v_2671);
rt_str_from_int(vn_t9528);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9529 = get_20_gTermSccMap();
VN_OWN Val vn_t9530 = rt_retain(v_2672);
rt_retain(vn_bool(rt_map_has(vn_t9529, vn_t9530)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9531 = get_20_gTermSccMap();
VN_OWN Val vn_t9532 = rt_retain(v_2672);
VN_OWN Val vn_t9533 = rt_int((int64_t)0LL);
rt_map_get(vn_t9531, vn_t9532, vn_t9533);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2673 = ({
VN_OWN Val vn_t9534 = rt_retain(g_ctor_0);
rt_map_new(vn_t9534);
});
{ VN_OWN Val v_2674 = ({
VN_OWN Val vn_t9535 = rt_retain(v_2673);
VN_OWN Val vn_t9536 = rt_retain(v_2672);
VN_OWN Val vn_t9537 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9535, vn_t9536, vn_t9537), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2673);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t9527) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_529_checkTerminationClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9538 = rt_retain(args[0]);
VN_OWN Val vn_t9539 = rt_retain(args[1]);
int vn_t9540 = 0;
if (!vn_t9540) {
VN_OWN Val v_2675 = rt_retain(vn_t9538);
VN_OWN Val v_2676 = rt_retain(vn_t9539);
vn_t9540 = 1;
{
{ VN_OWN Val v_2677 = ({
VN_OWN Val vn_t9541 = rt_retain(v_2676);
rt_retain(rt_rec_get(vn_t9541, 53));
});
{ VN_OWN Val v_2678 = ({
VN_OWN Val vn_t9542 = rt_retain(v_2677);
rt_array_length(vn_t9542);
});
{ VN_OWN Val v_2679 = ({
VN_OWN Val vn_t9543 = rt_retain(g_ctor_0);
rt_array_new(vn_t9543);
});
{ VN_OWN Val v_2680 = ({
VN_OWN Val vn_t9544 = rt_retain(v_2677);
VN_OWN Val vn_t9545 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9546 = rt_retain(v_2678);
VN_OWN Val vn_t9547 = rt_retain(v_2679);
rt_call_top(fn_537_buildSmallerMaps, 4, (Val[]){vn_t9544, vn_t9545, vn_t9546, vn_t9547});
});
{ VN_OWN Val v_2681 = ({
VN_OWN Val vn_t9548 = rt_retain(g_ctor_0);
rt_array_new(vn_t9548);
});
{ VN_OWN Val v_2682 = ({
VN_OWN Val vn_t9549 = rt_retain(v_2677);
VN_OWN Val vn_t9550 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9551 = rt_retain(v_2678);
VN_OWN Val vn_t9552 = rt_retain(v_2681);
rt_call_top(fn_536_buildParamMaps, 4, (Val[]){vn_t9549, vn_t9550, vn_t9551, vn_t9552});
});
{ VN_OWN Val v_2683 = ({
VN_OWN Val vn_t9553 = rt_retain(g_ctor_0);
rt_array_new(vn_t9553);
});
{ VN_OWN Val v_2684 = ({
VN_OWN Val vn_t9554 = ({
VN_OWN Val vn_t9555 = rt_retain(v_2676);
rt_retain(rt_rec_get(vn_t9555, 122));
});
VN_OWN Val vn_t9556 = rt_retain(v_2683);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9554, vn_t9556});
});
{ VN_OWN Val v_2685 = ({
VN_OWN Val vn_t9557 = rt_retain(g_ctor_0);
rt_map_new(vn_t9557);
});
{ VN_OWN Val v_2686 = ({
VN_OWN Val vn_t9558 = rt_retain(v_2683);
VN_OWN Val vn_t9559 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9560 = ({
VN_OWN Val vn_t9561 = rt_retain(v_2683);
rt_array_length(vn_t9561);
});
VN_OWN Val vn_t9562 = rt_retain(v_2685);
rt_call_top(fn_538_markSmallerVars, 4, (Val[]){vn_t9558, vn_t9559, vn_t9560, vn_t9562});
});
{ VN_OWN Val v_2687 = ({
VN_OWN Val vn_t9563 = rt_retain(v_2679);
VN_OWN Val vn_t9564 = rt_retain(v_2685);
VN_OWN Val vn_t9565 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9566 = rt_retain(v_2678);
rt_call_top(fn_530_mergeExtraStrict, 4, (Val[]){vn_t9563, vn_t9564, vn_t9565, vn_t9566});
});
{ VN_OWN Val v_2688 = ({
VN_OWN Val vn_t9567 = rt_retain(g_ctor_0);
rt_array_new(vn_t9567);
});
{ VN_OWN Val v_2689 = ({
VN_OWN Val vn_t9568 = ({
VN_OWN Val vn_t9569 = rt_retain(v_2676);
rt_retain(rt_rec_get(vn_t9569, 122));
});
VN_OWN Val vn_t9570 = rt_retain(v_2688);
rt_call_top(fn_513_collectTopCalls, 2, (Val[]){vn_t9568, vn_t9570});
});
{ VN_OWN Val v_2690 = ({
VN_OWN Val vn_t9571 = ({
VN_OWN Val vn_t9572 = rt_retain(v_2675);
rt_retain(rt_rec_get(vn_t9572, 121));
});
rt_call_top(fn_528_termSccMembers, 1, (Val[]){vn_t9571});
});
{
VN_OWN Val vn_t9573 = ({
VN_OWN Val vn_t9574 = rt_retain(v_2675);
rt_retain(rt_rec_get(vn_t9574, 124));
});
VN_OWN Val vn_t9575 = rt_retain(v_2688);
VN_OWN Val vn_t9576 = rt_retain(v_2690);
VN_OWN Val vn_t9577 = rt_retain(v_2679);
VN_OWN Val vn_t9578 = rt_retain(v_2681);
VN_OWN Val vn_t9579 = ({
VN_OWN Val vn_t9580 = rt_retain(v_2675);
rt_retain(rt_rec_get(vn_t9580, 125));
});
VN_OWN Val vn_t9581 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9582 = ({
VN_OWN Val vn_t9583 = rt_retain(v_2688);
rt_array_length(vn_t9583);
});
vn_result = rt_tail_make(fn_539_checkRecursiveCalls, 8, (Val[]){vn_t9573, vn_t9575, vn_t9576, vn_t9577, vn_t9578, vn_t9579, vn_t9581, vn_t9582});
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
if (!vn_t9540) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_530_mergeExtraStrict(Val *env, Val *args) {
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
VN_OWN Val vn_t9584 = rt_retain(args[0]);
VN_OWN Val vn_t9585 = rt_retain(args[1]);
VN_OWN Val vn_t9586 = rt_retain(args[2]);
VN_OWN Val vn_t9587 = rt_retain(args[3]);
int vn_t9588 = 0;
if (!vn_t9588) {
VN_OWN Val v_2691 = rt_retain(vn_t9584);
VN_OWN Val v_2692 = rt_retain(vn_t9585);
VN_OWN Val v_2693 = rt_retain(vn_t9586);
VN_OWN Val v_2694 = rt_retain(vn_t9587);
vn_t9588 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9589 = rt_retain(v_2693);
VN_OWN Val vn_t9590 = rt_retain(v_2694);
rt_retain(vn_bool(rt_ge(vn_t9589, vn_t9590)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2695 = ({
VN_OWN Val vn_t9591 = rt_retain(v_2691);
VN_OWN Val vn_t9592 = rt_retain(v_2693);
rt_array_get(vn_t9591, vn_t9592);
});
{ VN_OWN Val v_2696 = ({
VN_OWN Val vn_t9593 = rt_retain(v_2692);
rt_map_keys(vn_t9593);
});
{ VN_OWN Val v_2697 = ({
VN_OWN Val vn_t9594 = rt_retain(v_2696);
VN_OWN Val vn_t9595 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9596 = ({
VN_OWN Val vn_t9597 = rt_retain(v_2696);
rt_array_length(vn_t9597);
});
VN_OWN Val vn_t9598 = rt_retain(v_2695);
rt_call_top(fn_531_markKeyStrings, 4, (Val[]){vn_t9594, vn_t9595, vn_t9596, vn_t9598});
});
Val vn_ta_0 = rt_retain(v_2691);
Val vn_ta_1 = rt_retain(v_2692);
Val vn_ta_2 = ({
VN_OWN Val vn_t9599 = rt_retain(v_2693);
VN_OWN Val vn_t9600 = rt_int((int64_t)1LL);
rt_add(vn_t9599, vn_t9600);
});
Val vn_ta_3 = rt_retain(v_2694);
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
if (!vn_t9588) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_531_markKeyStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t9601 = rt_retain(args[0]);
VN_OWN Val vn_t9602 = rt_retain(args[1]);
VN_OWN Val vn_t9603 = rt_retain(args[2]);
VN_OWN Val vn_t9604 = rt_retain(args[3]);
int vn_t9605 = 0;
if (!vn_t9605) {
VN_OWN Val v_2698 = rt_retain(vn_t9601);
VN_OWN Val v_2699 = rt_retain(vn_t9602);
VN_OWN Val v_2700 = rt_retain(vn_t9603);
VN_OWN Val v_2701 = rt_retain(vn_t9604);
vn_t9605 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9606 = rt_retain(v_2699);
VN_OWN Val vn_t9607 = rt_retain(v_2700);
rt_retain(vn_bool(rt_ge(vn_t9606, vn_t9607)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2702 = ({
VN_OWN Val vn_t9608 = rt_retain(v_2701);
VN_OWN Val vn_t9609 = ({
VN_OWN Val vn_t9610 = rt_retain(v_2698);
VN_OWN Val vn_t9611 = rt_retain(v_2699);
rt_array_get(vn_t9610, vn_t9611);
});
VN_OWN Val vn_t9612 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9608, vn_t9609, vn_t9612), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2698);
Val vn_ta_1 = ({
VN_OWN Val vn_t9613 = rt_retain(v_2699);
VN_OWN Val vn_t9614 = rt_int((int64_t)1LL);
rt_add(vn_t9613, vn_t9614);
});
Val vn_ta_2 = rt_retain(v_2700);
Val vn_ta_3 = rt_retain(v_2701);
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
if (!vn_t9605) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_532_collectCaseStrictVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9615 = rt_retain(args[0]);
VN_OWN Val vn_t9616 = rt_retain(args[1]);
int vn_t9617 = 0;
if (!vn_t9617) {
VN_OWN Val v_2703 = rt_retain(vn_t9615);
VN_OWN Val v_2704 = rt_retain(vn_t9616);
vn_t9617 = 1;
{
{ VN_OWN Val v_2705 = ({
VN_OWN Val vn_t9618 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9618, 41));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9619 = rt_retain(v_2705);
VN_OWN Val vn_t9620 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t9619, vn_t9620)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2706 = ({
VN_OWN Val vn_t9621 = ({
VN_OWN Val vn_t9622 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9622, 110));
});
VN_OWN Val vn_t9623 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9624 = ({
VN_OWN Val vn_t9625 = ({
VN_OWN Val vn_t9626 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9626, 110));
});
rt_array_length(vn_t9625);
});
VN_OWN Val vn_t9627 = rt_retain(v_2704);
rt_call_top(fn_533_collectCaseAltVars, 4, (Val[]){vn_t9621, vn_t9623, vn_t9624, vn_t9627});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9628 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9628, 109));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9629 = rt_retain(v_2705);
VN_OWN Val vn_t9630 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t9629, vn_t9630)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2707 = ({
VN_OWN Val vn_t9631 = ({
VN_OWN Val vn_t9632 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9632, 99));
});
VN_OWN Val vn_t9633 = rt_retain(v_2704);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9631, vn_t9633});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9634 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9634, 94));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9635 = rt_retain(v_2705);
VN_OWN Val vn_t9636 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t9635, vn_t9636)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2708 = ({
VN_OWN Val vn_t9637 = ({
VN_OWN Val vn_t9638 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9638, 100));
});
VN_OWN Val vn_t9639 = rt_retain(v_2704);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9637, vn_t9639});
});
{ VN_OWN Val v_2709 = ({
VN_OWN Val vn_t9640 = ({
VN_OWN Val vn_t9641 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9641, 101));
});
VN_OWN Val vn_t9642 = rt_retain(v_2704);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9640, vn_t9642});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9643 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9643, 102));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9644 = rt_retain(v_2705);
VN_OWN Val vn_t9645 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t9644, vn_t9645)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2710 = ({
VN_OWN Val vn_t9646 = ({
VN_OWN Val vn_t9647 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9647, 72));
});
VN_OWN Val vn_t9648 = rt_retain(v_2704);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9646, vn_t9648});
});
{
VN_OWN Val vn_t9649 = ({
VN_OWN Val vn_t9650 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9650, 42));
});
VN_OWN Val vn_t9651 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9652 = ({
VN_OWN Val vn_t9653 = ({
VN_OWN Val vn_t9654 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9654, 42));
});
rt_array_length(vn_t9653);
});
VN_OWN Val vn_t9655 = rt_retain(v_2704);
vn_result = rt_tail_make(fn_534_collectCaseStrictVarsList, 4, (Val[]){vn_t9649, vn_t9651, vn_t9652, vn_t9655});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9656 = rt_retain(v_2705);
VN_OWN Val vn_t9657 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t9656, vn_t9657)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9658 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9658, 94));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9659 = rt_retain(v_2705);
VN_OWN Val vn_t9660 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t9659, vn_t9660)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9661 = ({
VN_OWN Val vn_t9662 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9662, 112));
});
VN_OWN Val vn_t9663 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9664 = ({
VN_OWN Val vn_t9665 = ({
VN_OWN Val vn_t9666 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9666, 112));
});
rt_array_length(vn_t9665);
});
VN_OWN Val vn_t9667 = rt_retain(v_2704);
vn_result = rt_tail_make(fn_535_collectCaseStrictVarsFields, 4, (Val[]){vn_t9661, vn_t9663, vn_t9664, vn_t9667});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9668 = rt_retain(v_2705);
VN_OWN Val vn_t9669 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t9668, vn_t9669)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2711 = ({
VN_OWN Val vn_t9670 = ({
VN_OWN Val vn_t9671 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9671, 82));
});
VN_OWN Val vn_t9672 = rt_retain(v_2704);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9670, vn_t9672});
});
{
VN_OWN Val vn_t9673 = ({
VN_OWN Val vn_t9674 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9674, 112));
});
VN_OWN Val vn_t9675 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9676 = ({
VN_OWN Val vn_t9677 = ({
VN_OWN Val vn_t9678 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9678, 112));
});
rt_array_length(vn_t9677);
});
VN_OWN Val vn_t9679 = rt_retain(v_2704);
vn_result = rt_tail_make(fn_535_collectCaseStrictVarsFields, 4, (Val[]){vn_t9673, vn_t9675, vn_t9676, vn_t9679});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9680 = rt_retain(v_2705);
VN_OWN Val vn_t9681 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t9680, vn_t9681)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9682 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9682, 82));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9683 = rt_retain(v_2705);
VN_OWN Val vn_t9684 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t9683, vn_t9684)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9685 = ({
VN_OWN Val vn_t9686 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9686, 113));
});
VN_OWN Val vn_t9687 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9688 = ({
VN_OWN Val vn_t9689 = ({
VN_OWN Val vn_t9690 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9690, 113));
});
rt_array_length(vn_t9689);
});
VN_OWN Val vn_t9691 = rt_retain(v_2704);
vn_result = rt_tail_make(fn_534_collectCaseStrictVarsList, 4, (Val[]){vn_t9685, vn_t9687, vn_t9688, vn_t9691});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9692 = rt_retain(v_2705);
VN_OWN Val vn_t9693 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t9692, vn_t9693)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2712 = ({
VN_OWN Val vn_t9694 = ({
VN_OWN Val vn_t9695 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9695, 114));
});
VN_OWN Val vn_t9696 = rt_retain(v_2704);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9694, vn_t9696});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9697 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9697, 99));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9698 = rt_retain(v_2705);
VN_OWN Val vn_t9699 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t9698, vn_t9699)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9700 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9700, 115));
});
Val vn_ta_1 = rt_retain(v_2704);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9701 = rt_retain(v_2705);
VN_OWN Val vn_t9702 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t9701, vn_t9702)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9703 = rt_retain(v_2703);
rt_retain(rt_rec_get(vn_t9703, 84));
});
Val vn_ta_1 = rt_retain(v_2704);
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
if (!vn_t9617) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_533_collectCaseAltVars(Val *env, Val *args) {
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
VN_OWN Val vn_t9704 = rt_retain(args[0]);
VN_OWN Val vn_t9705 = rt_retain(args[1]);
VN_OWN Val vn_t9706 = rt_retain(args[2]);
VN_OWN Val vn_t9707 = rt_retain(args[3]);
int vn_t9708 = 0;
if (!vn_t9708) {
VN_OWN Val v_2713 = rt_retain(vn_t9704);
VN_OWN Val v_2714 = rt_retain(vn_t9705);
VN_OWN Val v_2715 = rt_retain(vn_t9706);
VN_OWN Val v_2716 = rt_retain(vn_t9707);
vn_t9708 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9709 = rt_retain(v_2714);
VN_OWN Val vn_t9710 = rt_retain(v_2715);
rt_retain(vn_bool(rt_ge(vn_t9709, vn_t9710)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2717 = ({
VN_OWN Val vn_t9711 = rt_retain(v_2713);
VN_OWN Val vn_t9712 = rt_retain(v_2714);
rt_array_get(vn_t9711, vn_t9712);
});
{ VN_OWN Val v_2718 = ({
VN_OWN Val vn_t9713 = ({
VN_OWN Val vn_t9714 = rt_retain(v_2717);
rt_retain(rt_rec_get(vn_t9714, 52));
});
VN_OWN Val vn_t9715 = rt_retain(v_2716);
rt_call_top(fn_512_collectStrictPatVars, 2, (Val[]){vn_t9713, vn_t9715});
});
{ VN_OWN Val v_2719 = ({
VN_OWN Val vn_t9716 = ({
VN_OWN Val vn_t9717 = rt_retain(v_2717);
rt_retain(rt_rec_get(vn_t9717, 111));
});
VN_OWN Val vn_t9718 = rt_retain(v_2716);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9716, vn_t9718});
});
Val vn_ta_0 = rt_retain(v_2713);
Val vn_ta_1 = ({
VN_OWN Val vn_t9719 = rt_retain(v_2714);
VN_OWN Val vn_t9720 = rt_int((int64_t)1LL);
rt_add(vn_t9719, vn_t9720);
});
Val vn_ta_2 = rt_retain(v_2715);
Val vn_ta_3 = rt_retain(v_2716);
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
if (!vn_t9708) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_534_collectCaseStrictVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t9721 = rt_retain(args[0]);
VN_OWN Val vn_t9722 = rt_retain(args[1]);
VN_OWN Val vn_t9723 = rt_retain(args[2]);
VN_OWN Val vn_t9724 = rt_retain(args[3]);
int vn_t9725 = 0;
if (!vn_t9725) {
VN_OWN Val v_2720 = rt_retain(vn_t9721);
VN_OWN Val v_2721 = rt_retain(vn_t9722);
VN_OWN Val v_2722 = rt_retain(vn_t9723);
VN_OWN Val v_2723 = rt_retain(vn_t9724);
vn_t9725 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9726 = rt_retain(v_2721);
VN_OWN Val vn_t9727 = rt_retain(v_2722);
rt_retain(vn_bool(rt_ge(vn_t9726, vn_t9727)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2724 = ({
VN_OWN Val vn_t9728 = ({
VN_OWN Val vn_t9729 = rt_retain(v_2720);
VN_OWN Val vn_t9730 = rt_retain(v_2721);
rt_array_get(vn_t9729, vn_t9730);
});
VN_OWN Val vn_t9731 = rt_retain(v_2723);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9728, vn_t9731});
});
Val vn_ta_0 = rt_retain(v_2720);
Val vn_ta_1 = ({
VN_OWN Val vn_t9732 = rt_retain(v_2721);
VN_OWN Val vn_t9733 = rt_int((int64_t)1LL);
rt_add(vn_t9732, vn_t9733);
});
Val vn_ta_2 = rt_retain(v_2722);
Val vn_ta_3 = rt_retain(v_2723);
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
if (!vn_t9725) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_535_collectCaseStrictVarsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9734 = rt_retain(args[0]);
VN_OWN Val vn_t9735 = rt_retain(args[1]);
VN_OWN Val vn_t9736 = rt_retain(args[2]);
VN_OWN Val vn_t9737 = rt_retain(args[3]);
int vn_t9738 = 0;
if (!vn_t9738) {
VN_OWN Val v_2725 = rt_retain(vn_t9734);
VN_OWN Val v_2726 = rt_retain(vn_t9735);
VN_OWN Val v_2727 = rt_retain(vn_t9736);
VN_OWN Val v_2728 = rt_retain(vn_t9737);
vn_t9738 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9739 = rt_retain(v_2726);
VN_OWN Val vn_t9740 = rt_retain(v_2727);
rt_retain(vn_bool(rt_ge(vn_t9739, vn_t9740)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2729 = ({
VN_OWN Val vn_t9741 = ({
VN_OWN Val vn_t9744 = ({
VN_OWN Val vn_t9742 = rt_retain(v_2725);
VN_OWN Val vn_t9743 = rt_retain(v_2726);
rt_array_get(vn_t9742, vn_t9743);
});
rt_retain(rt_rec_get(vn_t9744, 74));
});
VN_OWN Val vn_t9745 = rt_retain(v_2728);
rt_call_top(fn_532_collectCaseStrictVars, 2, (Val[]){vn_t9741, vn_t9745});
});
Val vn_ta_0 = rt_retain(v_2725);
Val vn_ta_1 = ({
VN_OWN Val vn_t9746 = rt_retain(v_2726);
VN_OWN Val vn_t9747 = rt_int((int64_t)1LL);
rt_add(vn_t9746, vn_t9747);
});
Val vn_ta_2 = rt_retain(v_2727);
Val vn_ta_3 = rt_retain(v_2728);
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
if (!vn_t9738) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_536_buildParamMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t9748 = rt_retain(args[0]);
VN_OWN Val vn_t9749 = rt_retain(args[1]);
VN_OWN Val vn_t9750 = rt_retain(args[2]);
VN_OWN Val vn_t9751 = rt_retain(args[3]);
int vn_t9752 = 0;
if (!vn_t9752) {
VN_OWN Val v_2730 = rt_retain(vn_t9748);
VN_OWN Val v_2731 = rt_retain(vn_t9749);
VN_OWN Val v_2732 = rt_retain(vn_t9750);
VN_OWN Val v_2733 = rt_retain(vn_t9751);
vn_t9752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9753 = rt_retain(v_2731);
VN_OWN Val vn_t9754 = rt_retain(v_2732);
rt_retain(vn_bool(rt_ge(vn_t9753, vn_t9754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2734 = ({
VN_OWN Val vn_t9755 = rt_retain(g_ctor_0);
rt_map_new(vn_t9755);
});
{ VN_OWN Val v_2735 = ({
VN_OWN Val vn_t9756 = ({
VN_OWN Val vn_t9757 = rt_retain(v_2730);
VN_OWN Val vn_t9758 = rt_retain(v_2731);
rt_array_get(vn_t9757, vn_t9758);
});
rt_call_top(fn_498_patBoundIds, 1, (Val[]){vn_t9756});
});
{ VN_OWN Val v_2736 = ({
VN_OWN Val vn_t9759 = rt_retain(v_2735);
VN_OWN Val vn_t9760 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9761 = ({
VN_OWN Val vn_t9762 = rt_retain(v_2735);
rt_array_length(vn_t9762);
});
VN_OWN Val vn_t9763 = rt_retain(v_2734);
rt_call_top(fn_538_markSmallerVars, 4, (Val[]){vn_t9759, vn_t9760, vn_t9761, vn_t9763});
});
{ VN_OWN Val v_2737 = ({
VN_OWN Val vn_t9764 = rt_retain(v_2733);
VN_OWN Val vn_t9765 = rt_retain(v_2734);
(rt_array_push(vn_t9764, vn_t9765), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2730);
Val vn_ta_1 = ({
VN_OWN Val vn_t9766 = rt_retain(v_2731);
VN_OWN Val vn_t9767 = rt_int((int64_t)1LL);
rt_add(vn_t9766, vn_t9767);
});
Val vn_ta_2 = rt_retain(v_2732);
Val vn_ta_3 = rt_retain(v_2733);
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
if (!vn_t9752) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_537_buildSmallerMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t9768 = rt_retain(args[0]);
VN_OWN Val vn_t9769 = rt_retain(args[1]);
VN_OWN Val vn_t9770 = rt_retain(args[2]);
VN_OWN Val vn_t9771 = rt_retain(args[3]);
int vn_t9772 = 0;
if (!vn_t9772) {
VN_OWN Val v_2738 = rt_retain(vn_t9768);
VN_OWN Val v_2739 = rt_retain(vn_t9769);
VN_OWN Val v_2740 = rt_retain(vn_t9770);
VN_OWN Val v_2741 = rt_retain(vn_t9771);
vn_t9772 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9773 = rt_retain(v_2739);
VN_OWN Val vn_t9774 = rt_retain(v_2740);
rt_retain(vn_bool(rt_ge(vn_t9773, vn_t9774)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2742 = ({
VN_OWN Val vn_t9775 = rt_retain(g_ctor_0);
rt_map_new(vn_t9775);
});
{ VN_OWN Val v_2743 = ({
VN_OWN Val vn_t9776 = rt_retain(g_ctor_0);
rt_array_new(vn_t9776);
});
{ VN_OWN Val v_2744 = ({
VN_OWN Val vn_t9777 = ({
VN_OWN Val vn_t9778 = rt_retain(v_2738);
VN_OWN Val vn_t9779 = rt_retain(v_2739);
rt_array_get(vn_t9778, vn_t9779);
});
VN_OWN Val vn_t9780 = rt_retain(v_2743);
rt_call_top(fn_512_collectStrictPatVars, 2, (Val[]){vn_t9777, vn_t9780});
});
{ VN_OWN Val v_2745 = ({
VN_OWN Val vn_t9781 = rt_retain(v_2743);
VN_OWN Val vn_t9782 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9783 = ({
VN_OWN Val vn_t9784 = rt_retain(v_2743);
rt_array_length(vn_t9784);
});
VN_OWN Val vn_t9785 = rt_retain(v_2742);
rt_call_top(fn_538_markSmallerVars, 4, (Val[]){vn_t9781, vn_t9782, vn_t9783, vn_t9785});
});
{ VN_OWN Val v_2746 = ({
VN_OWN Val vn_t9786 = rt_retain(v_2741);
VN_OWN Val vn_t9787 = rt_retain(v_2742);
(rt_array_push(vn_t9786, vn_t9787), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2738);
Val vn_ta_1 = ({
VN_OWN Val vn_t9788 = rt_retain(v_2739);
VN_OWN Val vn_t9789 = rt_int((int64_t)1LL);
rt_add(vn_t9788, vn_t9789);
});
Val vn_ta_2 = rt_retain(v_2740);
Val vn_ta_3 = rt_retain(v_2741);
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
if (!vn_t9772) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_538_markSmallerVars(Val *env, Val *args) {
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
VN_OWN Val vn_t9790 = rt_retain(args[0]);
VN_OWN Val vn_t9791 = rt_retain(args[1]);
VN_OWN Val vn_t9792 = rt_retain(args[2]);
VN_OWN Val vn_t9793 = rt_retain(args[3]);
int vn_t9794 = 0;
if (!vn_t9794) {
VN_OWN Val v_2747 = rt_retain(vn_t9790);
VN_OWN Val v_2748 = rt_retain(vn_t9791);
VN_OWN Val v_2749 = rt_retain(vn_t9792);
VN_OWN Val v_2750 = rt_retain(vn_t9793);
vn_t9794 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9795 = rt_retain(v_2748);
VN_OWN Val vn_t9796 = rt_retain(v_2749);
rt_retain(vn_bool(rt_ge(vn_t9795, vn_t9796)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2751 = ({
VN_OWN Val vn_t9797 = rt_retain(v_2750);
VN_OWN Val vn_t9798 = ({
VN_OWN Val vn_t9799 = ({
VN_OWN Val vn_t9800 = rt_retain(v_2747);
VN_OWN Val vn_t9801 = rt_retain(v_2748);
rt_array_get(vn_t9800, vn_t9801);
});
rt_str_from_int(vn_t9799);
});
VN_OWN Val vn_t9802 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9797, vn_t9798, vn_t9802), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2747);
Val vn_ta_1 = ({
VN_OWN Val vn_t9803 = rt_retain(v_2748);
VN_OWN Val vn_t9804 = rt_int((int64_t)1LL);
rt_add(vn_t9803, vn_t9804);
});
Val vn_ta_2 = rt_retain(v_2749);
Val vn_ta_3 = rt_retain(v_2750);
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
if (!vn_t9794) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_539_checkRecursiveCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t9805 = rt_retain(args[0]);
VN_OWN Val vn_t9806 = rt_retain(args[1]);
VN_OWN Val vn_t9807 = rt_retain(args[2]);
VN_OWN Val vn_t9808 = rt_retain(args[3]);
VN_OWN Val vn_t9809 = rt_retain(args[4]);
VN_OWN Val vn_t9810 = rt_retain(args[5]);
VN_OWN Val vn_t9811 = rt_retain(args[6]);
VN_OWN Val vn_t9812 = rt_retain(args[7]);
int vn_t9813 = 0;
if (!vn_t9813) {
VN_OWN Val v_2752 = rt_retain(vn_t9805);
VN_OWN Val v_2753 = rt_retain(vn_t9806);
VN_OWN Val v_2754 = rt_retain(vn_t9807);
VN_OWN Val v_2755 = rt_retain(vn_t9808);
VN_OWN Val v_2756 = rt_retain(vn_t9809);
VN_OWN Val v_2757 = rt_retain(vn_t9810);
VN_OWN Val v_2758 = rt_retain(vn_t9811);
VN_OWN Val v_2759 = rt_retain(vn_t9812);
vn_t9813 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9814 = rt_retain(v_2758);
VN_OWN Val vn_t9815 = rt_retain(v_2759);
rt_retain(vn_bool(rt_ge(vn_t9814, vn_t9815)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2760 = ({
VN_OWN Val vn_t9816 = rt_retain(v_2753);
VN_OWN Val vn_t9817 = rt_retain(v_2758);
rt_array_get(vn_t9816, vn_t9817);
});
{ VN_OWN Val v_2761 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9818 = rt_retain(v_2754);
VN_OWN Val vn_t9819 = ({
VN_OWN Val vn_t9820 = ({
VN_OWN Val vn_t9821 = rt_retain(v_2760);
rt_retain(rt_rec_get(vn_t9821, 120));
});
rt_str_from_int(vn_t9820);
});
rt_retain(vn_bool(rt_map_has(vn_t9818, vn_t9819)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9822 = ({
VN_OWN Val vn_t9824 = ({
VN_OWN Val vn_t9825 = rt_retain(v_2760);
rt_retain(rt_rec_get(vn_t9825, 42));
});
VN_OWN Val vn_t9826 = rt_retain(v_2755);
VN_OWN Val vn_t9827 = rt_retain(v_2756);
VN_OWN Val vn_t9828 = rt_retain(v_2757);
rt_call_top(fn_540_callDecreases, 4, (Val[]){vn_t9824, vn_t9826, vn_t9827, vn_t9828});
});
VN_OWN Val vn_t9823 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9822, vn_t9823)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9829 = rt_retain(v_2752);
VN_OWN Val vn_t9830 = rt_retain(v_2753);
VN_OWN Val vn_t9831 = rt_retain(v_2754);
VN_OWN Val vn_t9832 = rt_retain(v_2755);
VN_OWN Val vn_t9833 = rt_retain(v_2756);
VN_OWN Val vn_t9834 = rt_retain(v_2757);
VN_OWN Val vn_t9835 = ({
VN_OWN Val vn_t9836 = rt_retain(v_2758);
VN_OWN Val vn_t9837 = rt_int((int64_t)1LL);
rt_add(vn_t9836, vn_t9837);
});
VN_OWN Val vn_t9838 = rt_retain(v_2759);
rt_call_top(fn_539_checkRecursiveCalls, 8, (Val[]){vn_t9829, vn_t9830, vn_t9831, vn_t9832, vn_t9833, vn_t9834, vn_t9835, vn_t9838});
})) : (({
VN_OWN Val vn_t9839 = ({
VN_OWN Val vn_t9840 = ({
VN_OWN Val vn_t9842 = rt_str_new("termination check failed: recursive call to '", 45);
VN_OWN Val vn_t9843 = rt_retain(v_2752);
rt_str_concat(vn_t9842, vn_t9843);
});
VN_OWN Val vn_t9841 = rt_str_new("' does not structurally decrease", 32);
rt_str_concat(vn_t9840, vn_t9841);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t9839});
}));
})) : (({
VN_OWN Val vn_t9844 = rt_retain(v_2752);
VN_OWN Val vn_t9845 = rt_retain(v_2753);
VN_OWN Val vn_t9846 = rt_retain(v_2754);
VN_OWN Val vn_t9847 = rt_retain(v_2755);
VN_OWN Val vn_t9848 = rt_retain(v_2756);
VN_OWN Val vn_t9849 = rt_retain(v_2757);
VN_OWN Val vn_t9850 = ({
VN_OWN Val vn_t9851 = rt_retain(v_2758);
VN_OWN Val vn_t9852 = rt_int((int64_t)1LL);
rt_add(vn_t9851, vn_t9852);
});
VN_OWN Val vn_t9853 = rt_retain(v_2759);
rt_call_top(fn_539_checkRecursiveCalls, 8, (Val[]){vn_t9844, vn_t9845, vn_t9846, vn_t9847, vn_t9848, vn_t9849, vn_t9850, vn_t9853});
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
if (!vn_t9813) rt_match_fail();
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
Val fn_540_callDecreases(Val *env, Val *args) {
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
VN_OWN Val vn_t9854 = rt_retain(args[0]);
VN_OWN Val vn_t9855 = rt_retain(args[1]);
VN_OWN Val vn_t9856 = rt_retain(args[2]);
VN_OWN Val vn_t9857 = rt_retain(args[3]);
int vn_t9858 = 0;
if (!vn_t9858) {
VN_OWN Val v_2762 = rt_retain(vn_t9854);
VN_OWN Val v_2763 = rt_retain(vn_t9855);
VN_OWN Val v_2764 = rt_retain(vn_t9856);
VN_OWN Val v_2765 = rt_retain(vn_t9857);
vn_t9858 = 1;
{
{ VN_OWN Val v_2766 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9859 = ({
VN_OWN Val vn_t9861 = rt_retain(v_2762);
rt_array_length(vn_t9861);
});
VN_OWN Val vn_t9860 = rt_retain(v_2765);
rt_retain(vn_bool(rt_lt(vn_t9859, vn_t9860)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9862 = rt_retain(v_2762);
rt_array_length(vn_t9862);
})) : (rt_retain(v_2765));
});
{
VN_OWN Val vn_t9863 = rt_retain(v_2762);
VN_OWN Val vn_t9864 = rt_retain(v_2763);
VN_OWN Val vn_t9865 = rt_retain(v_2764);
VN_OWN Val vn_t9866 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9867 = rt_retain(v_2766);
vn_result = rt_tail_make(fn_541_callDecreasesGo, 5, (Val[]){vn_t9863, vn_t9864, vn_t9865, vn_t9866, vn_t9867});
}
goto vn_loop_done;

}

}

}
if (!vn_t9858) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_541_callDecreasesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t9868 = rt_retain(args[0]);
VN_OWN Val vn_t9869 = rt_retain(args[1]);
VN_OWN Val vn_t9870 = rt_retain(args[2]);
VN_OWN Val vn_t9871 = rt_retain(args[3]);
VN_OWN Val vn_t9872 = rt_retain(args[4]);
int vn_t9873 = 0;
if (!vn_t9873) {
VN_OWN Val v_2767 = rt_retain(vn_t9868);
VN_OWN Val v_2768 = rt_retain(vn_t9869);
VN_OWN Val v_2769 = rt_retain(vn_t9870);
VN_OWN Val v_2770 = rt_retain(vn_t9871);
VN_OWN Val v_2771 = rt_retain(vn_t9872);
vn_t9873 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9874 = rt_retain(v_2770);
VN_OWN Val vn_t9875 = rt_retain(v_2771);
rt_retain(vn_bool(rt_ge(vn_t9874, vn_t9875)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2772 = ({
VN_OWN Val vn_t9876 = rt_retain(v_2767);
VN_OWN Val vn_t9877 = rt_retain(v_2770);
rt_array_get(vn_t9876, vn_t9877);
});
{ VN_OWN Val v_2773 = ({
VN_OWN Val vn_t9878 = rt_retain(v_2768);
VN_OWN Val vn_t9879 = rt_retain(v_2770);
rt_array_get(vn_t9878, vn_t9879);
});
{ VN_OWN Val v_2774 = ({
VN_OWN Val vn_t9880 = rt_retain(v_2769);
VN_OWN Val vn_t9881 = rt_retain(v_2770);
rt_array_get(vn_t9880, vn_t9881);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9882 = ({
VN_OWN Val vn_t9884 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9884, 41));
});
VN_OWN Val vn_t9883 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t9882, vn_t9883)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9885 = rt_retain(v_2773);
VN_OWN Val vn_t9886 = ({
VN_OWN Val vn_t9887 = ({
VN_OWN Val vn_t9888 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9888, 26));
});
rt_str_from_int(vn_t9887);
});
rt_retain(vn_bool(rt_map_has(vn_t9885, vn_t9886)));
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
VN_OWN Val vn_t9889 = ({
VN_OWN Val vn_t9891 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9891, 41));
});
VN_OWN Val vn_t9890 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t9889, vn_t9890)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9892 = ({
VN_OWN Val vn_t9894 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9894, 79));
});
VN_OWN Val vn_t9893 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t9892, vn_t9893)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9895 = ({
VN_OWN Val vn_t9898 = ({
VN_OWN Val vn_t9897 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9897, 114));
});
rt_retain(rt_rec_get(vn_t9898, 41));
});
VN_OWN Val vn_t9896 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t9895, vn_t9896)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9899 = rt_retain(v_2774);
VN_OWN Val vn_t9900 = ({
VN_OWN Val vn_t9901 = ({
VN_OWN Val vn_t9903 = ({
VN_OWN Val vn_t9902 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9902, 114));
});
rt_retain(rt_rec_get(vn_t9903, 26));
});
rt_str_from_int(vn_t9901);
});
rt_retain(vn_bool(rt_map_has(vn_t9899, vn_t9900)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9904 = ({
VN_OWN Val vn_t9907 = ({
VN_OWN Val vn_t9906 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9906, 99));
});
rt_retain(rt_rec_get(vn_t9907, 41));
});
VN_OWN Val vn_t9905 = rt_retain(g_ctor_154);
rt_retain(vn_bool(rt_eq(vn_t9904, vn_t9905)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9908 = ({
VN_OWN Val vn_t9911 = ({
VN_OWN Val vn_t9910 = rt_retain(v_2772);
rt_retain(rt_rec_get(vn_t9910, 99));
});
rt_retain(rt_rec_get(vn_t9911, 126));
});
VN_OWN Val vn_t9909 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t9908, vn_t9909)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2767);
Val vn_ta_1 = rt_retain(v_2768);
Val vn_ta_2 = rt_retain(v_2769);
Val vn_ta_3 = ({
VN_OWN Val vn_t9912 = rt_retain(v_2770);
VN_OWN Val vn_t9913 = rt_int((int64_t)1LL);
rt_add(vn_t9912, vn_t9913);
});
Val vn_ta_4 = rt_retain(v_2771);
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
if (!vn_t9873) rt_match_fail();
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
Val fn_542_checkFuncDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9914 = rt_retain(args[0]);
VN_OWN Val vn_t9915 = rt_retain(args[1]);
int vn_t9916 = 0;
if (!vn_t9916) {
VN_OWN Val v_2775 = rt_retain(vn_t9914);
VN_OWN Val v_2776 = rt_retain(vn_t9915);
vn_t9916 = 1;
{
{ VN_OWN Val v_2777 = ({
VN_OWN Val vn_t9917 = ({
VN_OWN Val vn_t9918 = rt_retain(v_2776);
rt_retain(rt_rec_get(vn_t9918, 73));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t9917});
});
{ VN_OWN Val v_2778 = ({
VN_OWN Val vn_t9919 = rt_retain(v_2776);
rt_retain(rt_rec_get(vn_t9919, 123));
});
{ VN_OWN Val v_2779 = ({
VN_OWN Val vn_t9920 = rt_retain(v_2778);
rt_array_length(vn_t9920);
});
{ VN_OWN Val v_2780 = ({
VN_OWN Val vn_t9921 = rt_retain(v_2775);
VN_OWN Val vn_t9922 = rt_retain(v_2776);
VN_OWN Val vn_t9923 = rt_retain(v_2777);
VN_OWN Val vn_t9924 = rt_retain(v_2778);
VN_OWN Val vn_t9925 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9926 = rt_retain(v_2779);
rt_call_top(fn_543_checkFuncClausesDep, 6, (Val[]){vn_t9921, vn_t9922, vn_t9923, vn_t9924, vn_t9925, vn_t9926});
});
{ VN_OWN Val v_2781 = ({
VN_OWN Val vn_t9927 = rt_retain(v_2777);
VN_OWN Val vn_t9928 = rt_int((int64_t)1LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t9927, vn_t9928});
});
{ VN_OWN Val v_2782 = ({
VN_OWN Val vn_t9929 = rt_retain(v_2781);
VN_OWN Val vn_t9930 = ({
VN_OWN Val vn_t9931 = rt_retain(v_2776);
rt_retain(rt_rec_get(vn_t9931, 125));
});
rt_call_top(fn_419_tyArrowArgs, 2, (Val[]){vn_t9929, vn_t9930});
});
{
VN_OWN Val vn_t9932 = rt_retain(v_2775);
VN_OWN Val vn_t9933 = rt_retain(v_2778);
VN_OWN Val vn_t9934 = rt_retain(v_2782);
vn_result = rt_tail_make(fn_383_checkFunctionExhaustive, 3, (Val[]){vn_t9932, vn_t9933, vn_t9934});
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
if (!vn_t9916) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_543_checkFuncClausesDep(Val *env, Val *args) {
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
VN_OWN Val vn_t9935 = rt_retain(args[0]);
VN_OWN Val vn_t9936 = rt_retain(args[1]);
VN_OWN Val vn_t9937 = rt_retain(args[2]);
VN_OWN Val vn_t9938 = rt_retain(args[3]);
VN_OWN Val vn_t9939 = rt_retain(args[4]);
VN_OWN Val vn_t9940 = rt_retain(args[5]);
int vn_t9941 = 0;
if (!vn_t9941) {
VN_OWN Val v_2783 = rt_retain(vn_t9935);
VN_OWN Val v_2784 = rt_retain(vn_t9936);
VN_OWN Val v_2785 = rt_retain(vn_t9937);
VN_OWN Val v_2786 = rt_retain(vn_t9938);
VN_OWN Val v_2787 = rt_retain(vn_t9939);
VN_OWN Val v_2788 = rt_retain(vn_t9940);
vn_t9941 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9942 = rt_retain(v_2787);
VN_OWN Val vn_t9943 = rt_retain(v_2788);
rt_retain(vn_bool(rt_ge(vn_t9942, vn_t9943)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2789 = ({
VN_OWN Val vn_t9944 = rt_retain(v_2785);
VN_OWN Val vn_t9945 = rt_int((int64_t)1LL);
rt_call_top(fn_337_tyInstantiateScheme, 2, (Val[]){vn_t9944, vn_t9945});
});
{ VN_OWN Val v_2790 = ({
VN_OWN Val vn_t9946 = rt_retain(g_ctor_0);
rt_call_top(fn_224_tcCtxGet, 1, (Val[]){vn_t9946});
});
{ VN_OWN Val v_2791 = ({
VN_OWN Val vn_t9947 = ({
VN_OWN Val vn_t9948 = rt_retain(v_2789);
rt_retain(rt_rec_get(vn_t9948, 50));
});
rt_call_top(fn_225_tcCtxSet, 1, (Val[]){vn_t9947});
});
{ VN_OWN Val v_2792 = ({
VN_OWN Val vn_t9949 = rt_retain(v_2786);
VN_OWN Val vn_t9950 = rt_retain(v_2787);
rt_array_get(vn_t9949, vn_t9950);
});
{ VN_OWN Val v_2793 = ({
VN_OWN Val vn_t9951 = rt_retain(v_2783);
VN_OWN Val vn_t9952 = rt_retain(v_2784);
VN_OWN Val vn_t9953 = rt_retain(v_2792);
VN_OWN Val vn_t9954 = ({
VN_OWN Val vn_t9955 = rt_retain(v_2789);
rt_retain(rt_rec_get(vn_t9955, 48));
});
VN_OWN Val vn_t9956 = ({
VN_OWN Val vn_t9957 = rt_retain(v_2784);
rt_retain(rt_rec_get(vn_t9957, 125));
});
rt_call_top(fn_544_checkFuncClauseDep, 5, (Val[]){vn_t9951, vn_t9952, vn_t9953, vn_t9954, vn_t9956});
});
{ VN_OWN Val v_2794 = ({
VN_OWN Val vn_t9958 = rt_retain(v_2790);
rt_call_top(fn_225_tcCtxSet, 1, (Val[]){vn_t9958});
});
Val vn_ta_0 = rt_retain(v_2783);
Val vn_ta_1 = rt_retain(v_2784);
Val vn_ta_2 = rt_retain(v_2785);
Val vn_ta_3 = rt_retain(v_2786);
Val vn_ta_4 = ({
VN_OWN Val vn_t9959 = rt_retain(v_2787);
VN_OWN Val vn_t9960 = rt_int((int64_t)1LL);
rt_add(vn_t9959, vn_t9960);
});
Val vn_ta_5 = rt_retain(v_2788);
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
if (!vn_t9941) rt_match_fail();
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
Val fn_544_checkFuncClauseDep(Val *env, Val *args) {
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
VN_OWN Val vn_t9961 = rt_retain(args[0]);
VN_OWN Val vn_t9962 = rt_retain(args[1]);
VN_OWN Val vn_t9963 = rt_retain(args[2]);
VN_OWN Val vn_t9964 = rt_retain(args[3]);
VN_OWN Val vn_t9965 = rt_retain(args[4]);
int vn_t9966 = 0;
if (!vn_t9966) {
VN_OWN Val v_2795 = rt_retain(vn_t9961);
VN_OWN Val v_2796 = rt_retain(vn_t9962);
VN_OWN Val v_2797 = rt_retain(vn_t9963);
VN_OWN Val v_2798 = rt_retain(vn_t9964);
VN_OWN Val v_2799 = rt_retain(vn_t9965);
vn_t9966 = 1;
{
{ VN_OWN Val v_2800 = ({
VN_OWN Val vn_t9967 = rt_retain(v_2797);
rt_retain(rt_rec_get(vn_t9967, 53));
});
{ VN_OWN Val v_2801 = ({
VN_OWN Val vn_t9968 = rt_retain(v_2800);
rt_array_length(vn_t9968);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9969 = ({
VN_OWN Val vn_t9972 = ({
VN_OWN Val vn_t9971 = rt_retain(v_2797);
rt_retain(rt_rec_get(vn_t9971, 122));
});
rt_retain(rt_rec_get(vn_t9972, 41));
});
VN_OWN Val vn_t9970 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t9969, vn_t9970)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9973 = ({
VN_OWN Val vn_t9975 = rt_retain(v_2800);
VN_OWN Val vn_t9976 = rt_retain(v_2798);
VN_OWN Val vn_t9977 = rt_retain(v_2799);
VN_OWN Val vn_t9978 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9979 = rt_retain(v_2801);
rt_call_top(fn_479_clauseHasImpossiblePattern, 5, (Val[]){vn_t9975, vn_t9976, vn_t9977, vn_t9978, vn_t9979});
});
VN_OWN Val vn_t9974 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9973, vn_t9974)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t9980 = rt_str_new("impossible function branch is reachable", 39);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t9980});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t9981 = rt_retain(v_2795);
VN_OWN Val vn_t9982 = rt_retain(v_2796);
VN_OWN Val vn_t9983 = rt_retain(v_2797);
VN_OWN Val vn_t9984 = rt_retain(v_2798);
VN_OWN Val vn_t9985 = rt_retain(v_2799);
VN_OWN Val vn_t9986 = rt_retain(v_2800);
VN_OWN Val vn_t9987 = rt_retain(v_2801);
vn_result = rt_tail_make(fn_545_checkFuncClauseDepBody, 7, (Val[]){vn_t9981, vn_t9982, vn_t9983, vn_t9984, vn_t9985, vn_t9986, vn_t9987});
}
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t9966) rt_match_fail();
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
Val fn_545_checkFuncClauseDepBody(Val *env, Val *args) {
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
VN_OWN Val vn_t9988 = rt_retain(args[0]);
VN_OWN Val vn_t9989 = rt_retain(args[1]);
VN_OWN Val vn_t9990 = rt_retain(args[2]);
VN_OWN Val vn_t9991 = rt_retain(args[3]);
VN_OWN Val vn_t9992 = rt_retain(args[4]);
VN_OWN Val vn_t9993 = rt_retain(args[5]);
VN_OWN Val vn_t9994 = rt_retain(args[6]);
int vn_t9995 = 0;
if (!vn_t9995) {
VN_OWN Val v_2802 = rt_retain(vn_t9988);
VN_OWN Val v_2803 = rt_retain(vn_t9989);
VN_OWN Val v_2804 = rt_retain(vn_t9990);
VN_OWN Val v_2805 = rt_retain(vn_t9991);
VN_OWN Val v_2806 = rt_retain(vn_t9992);
VN_OWN Val v_2807 = rt_retain(vn_t9993);
VN_OWN Val v_2808 = rt_retain(vn_t9994);
vn_t9995 = 1;
{
{ VN_OWN Val v_2809 = ({
VN_OWN Val vn_t9996 = rt_retain(g_ctor_0);
rt_map_new(vn_t9996);
});
{ VN_OWN Val v_2810 = ({
VN_OWN Val vn_t9997 = rt_retain(g_ctor_0);
rt_array_new(vn_t9997);
});
{ VN_OWN Val v_2811 = ({
VN_OWN Val vn_t9998 = rt_retain(v_2810);
VN_OWN Val vn_t9999 = rt_retain(v_2805);
(rt_array_push(vn_t9998, vn_t9999), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2812 = ({
VN_OWN Val vn_t10000 = rt_retain(g_ctor_0);
rt_array_new(vn_t10000);
});
{ VN_OWN Val v_2813 = ({
VN_OWN Val vn_t10001 = rt_retain(v_2812);
VN_OWN Val vn_t10002 = ({
VN_OWN Val vn_t10003 = rt_retain(g_ctor_0);
rt_call_top(fn_241_tyEmptyRowId, 1, (Val[]){vn_t10003});
});
(rt_array_push(vn_t10001, vn_t10002), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2814 = ({
VN_OWN Val vn_t10004 = rt_retain(g_ctor_0);
rt_array_new(vn_t10004);
});
{ VN_OWN Val v_2815 = ({
VN_OWN Val vn_t10005 = rt_retain(v_2802);
VN_OWN Val vn_t10006 = rt_retain(v_2807);
VN_OWN Val vn_t10007 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10008 = rt_retain(v_2808);
VN_OWN Val vn_t10009 = rt_retain(v_2810);
VN_OWN Val vn_t10010 = rt_retain(v_2809);
VN_OWN Val vn_t10011 = rt_retain(v_2814);
VN_OWN Val vn_t10012 = rt_retain(v_2812);
rt_call_top(fn_546_peelClauseParams, 8, (Val[]){vn_t10005, vn_t10006, vn_t10007, vn_t10008, vn_t10009, vn_t10010, vn_t10011, vn_t10012});
});
{ VN_OWN Val v_2816 = ({
VN_OWN Val vn_t10013 = ({
VN_OWN Val vn_t10014 = rt_retain(v_2810);
VN_OWN Val vn_t10015 = rt_int((int64_t)0LL);
rt_array_get(vn_t10014, vn_t10015);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t10013});
});
{ VN_OWN Val v_2817 = ({
VN_OWN Val vn_t10016 = rt_retain(v_2812);
VN_OWN Val vn_t10017 = rt_int((int64_t)0LL);
rt_array_get(vn_t10016, vn_t10017);
});
{ VN_OWN Val v_2818 = ({
VN_OWN Val vn_t10018 = rt_retain(g_ctor_0);
rt_call_top(fn_319_effPush, 1, (Val[]){vn_t10018});
});
{ VN_OWN Val v_2819 = ({
VN_OWN Val vn_t10019 = ({
VN_OWN Val vn_t10020 = rt_retain(v_2804);
rt_retain(rt_rec_get(vn_t10020, 122));
});
VN_OWN Val vn_t10021 = rt_retain(v_2809);
rt_call_top(fn_447_inferExpr, 2, (Val[]){vn_t10019, vn_t10021});
});
{ VN_OWN Val v_2820 = ({
VN_OWN Val vn_t10022 = rt_retain(g_ctor_0);
rt_call_top(fn_320_effPop, 1, (Val[]){vn_t10022});
});
{ VN_OWN Val v_2821 = ({
VN_OWN Val vn_t10023 = rt_retain(v_2818);
rt_call_top(fn_328_effFrameToRow, 1, (Val[]){vn_t10023});
});
{ VN_OWN Val v_2822 = ({
VN_OWN Val vn_t10024 = rt_retain(v_2819);
VN_OWN Val vn_t10025 = rt_retain(v_2816);
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t10024, vn_t10025});
});
{ VN_OWN Val v_2823 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10026 = ({
VN_OWN Val vn_t10028 = rt_retain(v_2821);
VN_OWN Val vn_t10029 = rt_retain(v_2817);
rt_call_top(fn_278_rowSubsume, 2, (Val[]){vn_t10028, vn_t10029});
});
VN_OWN Val vn_t10027 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10026, vn_t10027)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10030 = ({
VN_OWN Val vn_t10031 = ({
VN_OWN Val vn_t10033 = ({
VN_OWN Val vn_t10035 = ({
VN_OWN Val vn_t10037 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t10038 = ({
VN_OWN Val vn_t10039 = rt_retain(v_2821);
rt_call_top(fn_259_tyRowToString, 1, (Val[]){vn_t10039});
});
rt_str_concat(vn_t10037, vn_t10038);
});
VN_OWN Val vn_t10036 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t10035, vn_t10036);
});
VN_OWN Val vn_t10034 = ({
VN_OWN Val vn_t10040 = rt_retain(v_2817);
rt_call_top(fn_259_tyRowToString, 1, (Val[]){vn_t10040});
});
rt_str_concat(vn_t10033, vn_t10034);
});
VN_OWN Val vn_t10032 = rt_str_new("}", 1);
rt_str_concat(vn_t10031, vn_t10032);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10030});
}));
});
{ VN_OWN Val v_2824 = ({
VN_OWN Val vn_t10041 = rt_retain(v_2804);
VN_OWN Val vn_t10042 = rt_retain(v_2807);
VN_OWN Val vn_t10043 = rt_retain(v_2814);
VN_OWN Val vn_t10044 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10045 = rt_retain(v_2808);
rt_call_top(fn_547_checkClauseMultiplicities, 5, (Val[]){vn_t10041, vn_t10042, vn_t10043, vn_t10044, vn_t10045});
});
{ VN_OWN Val v_2825 = ({
VN_OWN Val vn_t10046 = rt_retain(v_2803);
VN_OWN Val vn_t10047 = rt_retain(v_2804);
rt_call_top(fn_529_checkTerminationClause, 2, (Val[]){vn_t10046, vn_t10047});
});
{
VN_OWN Val vn_t10048 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_222_defaultInferredLits, 1, (Val[]){vn_t10048});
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
if (!vn_t9995) rt_match_fail();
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
Val fn_546_peelClauseParams(Val *env, Val *args) {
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
VN_OWN Val vn_t10049 = rt_retain(args[0]);
VN_OWN Val vn_t10050 = rt_retain(args[1]);
VN_OWN Val vn_t10051 = rt_retain(args[2]);
VN_OWN Val vn_t10052 = rt_retain(args[3]);
VN_OWN Val vn_t10053 = rt_retain(args[4]);
VN_OWN Val vn_t10054 = rt_retain(args[5]);
VN_OWN Val vn_t10055 = rt_retain(args[6]);
VN_OWN Val vn_t10056 = rt_retain(args[7]);
int vn_t10057 = 0;
if (!vn_t10057) {
VN_OWN Val v_2826 = rt_retain(vn_t10049);
VN_OWN Val v_2827 = rt_retain(vn_t10050);
VN_OWN Val v_2828 = rt_retain(vn_t10051);
VN_OWN Val v_2829 = rt_retain(vn_t10052);
VN_OWN Val v_2830 = rt_retain(vn_t10053);
VN_OWN Val v_2831 = rt_retain(vn_t10054);
VN_OWN Val v_2832 = rt_retain(vn_t10055);
VN_OWN Val v_2833 = rt_retain(vn_t10056);
vn_t10057 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10058 = rt_retain(v_2828);
VN_OWN Val vn_t10059 = rt_retain(v_2829);
rt_retain(vn_bool(rt_ge(vn_t10058, vn_t10059)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2834 = ({
VN_OWN Val vn_t10060 = ({
VN_OWN Val vn_t10061 = rt_retain(v_2830);
VN_OWN Val vn_t10062 = rt_int((int64_t)0LL);
rt_array_get(vn_t10061, vn_t10062);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t10060});
});
{ VN_OWN Val v_2835 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10063 = ({
VN_OWN Val vn_t10065 = rt_retain(v_2834);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t10065});
});
VN_OWN Val vn_t10064 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_ne(vn_t10063, vn_t10064)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10066 = ({
VN_OWN Val vn_t10067 = ({
VN_OWN Val vn_t10069 = rt_str_new("function '", 10);
VN_OWN Val vn_t10070 = rt_retain(v_2826);
rt_str_concat(vn_t10069, vn_t10070);
});
VN_OWN Val vn_t10068 = rt_str_new("' has too many patterns in a clause", 35);
rt_str_concat(vn_t10067, vn_t10068);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10066});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2836 = ({
VN_OWN Val vn_t10071 = rt_retain(v_2834);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t10071});
});
{ VN_OWN Val v_2837 = ({
VN_OWN Val vn_t10072 = rt_retain(v_2836);
VN_OWN Val vn_t10073 = rt_int((int64_t)1LL);
rt_array_get(vn_t10072, vn_t10073);
});
{ VN_OWN Val v_2838 = ({
VN_OWN Val vn_t10074 = rt_retain(v_2836);
VN_OWN Val vn_t10075 = rt_int((int64_t)2LL);
rt_array_get(vn_t10074, vn_t10075);
});
{ VN_OWN Val v_2839 = ({
VN_OWN Val vn_t10076 = rt_retain(v_2836);
VN_OWN Val vn_t10077 = rt_int((int64_t)3LL);
rt_array_get(vn_t10076, vn_t10077);
});
{ VN_OWN Val v_2840 = ({
VN_OWN Val vn_t10078 = rt_retain(v_2836);
VN_OWN Val vn_t10079 = rt_int((int64_t)4LL);
rt_array_get(vn_t10078, vn_t10079);
});
{ VN_OWN Val v_2841 = ({
VN_OWN Val vn_t10080 = rt_retain(v_2836);
VN_OWN Val vn_t10081 = rt_int((int64_t)5LL);
rt_array_get(vn_t10080, vn_t10081);
});
{ VN_OWN Val v_2842 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10082 = rt_retain(v_2828);
VN_OWN Val vn_t10083 = ({
VN_OWN Val vn_t10084 = rt_retain(v_2829);
VN_OWN Val vn_t10085 = rt_int((int64_t)1LL);
rt_sub(vn_t10084, vn_t10085);
});
rt_retain(vn_bool(rt_eq(vn_t10082, vn_t10083)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10086 = rt_retain(v_2833);
VN_OWN Val vn_t10087 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10088 = rt_retain(v_2839);
(rt_array_set(vn_t10086, vn_t10087, vn_t10088), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2843 = ({
VN_OWN Val vn_t10089 = rt_retain(v_2827);
VN_OWN Val vn_t10090 = rt_retain(v_2828);
rt_array_get(vn_t10089, vn_t10090);
});
{ VN_OWN Val v_2844 = ({
VN_OWN Val vn_t10091 = rt_retain(v_2843);
VN_OWN Val vn_t10092 = rt_retain(v_2837);
VN_OWN Val vn_t10093 = rt_retain(v_2831);
rt_call_top(fn_436_inferPat, 3, (Val[]){vn_t10091, vn_t10092, vn_t10093});
});
{ VN_OWN Val v_2845 = ({
VN_OWN Val vn_t10094 = rt_retain(v_2832);
VN_OWN Val vn_t10095 = rt_retain(v_2840);
(rt_array_push(vn_t10094, vn_t10095), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2846 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10096 = rt_retain(v_2841);
VN_OWN Val vn_t10097 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t10096, vn_t10097)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2847 = ({
VN_OWN Val vn_t10098 = rt_retain(v_2841);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t10098});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10099 = ({
VN_OWN Val vn_t10101 = rt_retain(v_2847);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t10101});
});
VN_OWN Val vn_t10100 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t10099, vn_t10100)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10102 = ({
VN_OWN Val vn_t10104 = rt_retain(v_2847);
rt_call_top(fn_342_tyVarFlag, 1, (Val[]){vn_t10104});
});
VN_OWN Val vn_t10103 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10102, vn_t10103)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2848 = ({
VN_OWN Val vn_t10105 = rt_retain(v_2843);
rt_call_top(fn_510_patTerm, 1, (Val[]){vn_t10105});
});
({
VN_OWN Val vn_t10106 = rt_retain(v_2841);
VN_OWN Val vn_t10107 = rt_retain(v_2848);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t10106, vn_t10107});
});
})) : (rt_int((int64_t)0LL));
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2849 = ({
VN_OWN Val vn_t10108 = rt_retain(v_2830);
VN_OWN Val vn_t10109 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10110 = rt_retain(v_2838);
(rt_array_set(vn_t10108, vn_t10109, vn_t10110), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2826);
Val vn_ta_1 = rt_retain(v_2827);
Val vn_ta_2 = ({
VN_OWN Val vn_t10111 = rt_retain(v_2828);
VN_OWN Val vn_t10112 = rt_int((int64_t)1LL);
rt_add(vn_t10111, vn_t10112);
});
Val vn_ta_3 = rt_retain(v_2829);
Val vn_ta_4 = rt_retain(v_2830);
Val vn_ta_5 = rt_retain(v_2831);
Val vn_ta_6 = rt_retain(v_2832);
Val vn_ta_7 = rt_retain(v_2833);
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
if (!vn_t10057) rt_match_fail();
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
Val fn_547_checkClauseMultiplicities(Val *env, Val *args) {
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
VN_OWN Val vn_t10113 = rt_retain(args[0]);
VN_OWN Val vn_t10114 = rt_retain(args[1]);
VN_OWN Val vn_t10115 = rt_retain(args[2]);
VN_OWN Val vn_t10116 = rt_retain(args[3]);
VN_OWN Val vn_t10117 = rt_retain(args[4]);
int vn_t10118 = 0;
if (!vn_t10118) {
VN_OWN Val v_2850 = rt_retain(vn_t10113);
VN_OWN Val v_2851 = rt_retain(vn_t10114);
VN_OWN Val v_2852 = rt_retain(vn_t10115);
VN_OWN Val v_2853 = rt_retain(vn_t10116);
VN_OWN Val v_2854 = rt_retain(vn_t10117);
vn_t10118 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10119 = rt_retain(v_2853);
VN_OWN Val vn_t10120 = rt_retain(v_2854);
rt_retain(vn_bool(rt_ge(vn_t10119, vn_t10120)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2855 = ({
VN_OWN Val vn_t10121 = rt_retain(v_2852);
VN_OWN Val vn_t10122 = rt_retain(v_2853);
rt_array_get(vn_t10121, vn_t10122);
});
{ VN_OWN Val v_2856 = ({
VN_OWN Val vn_t10123 = rt_retain(v_2851);
VN_OWN Val vn_t10124 = rt_retain(v_2853);
rt_array_get(vn_t10123, vn_t10124);
});
{ VN_OWN Val v_2857 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10125 = rt_retain(v_2855);
VN_OWN Val vn_t10126 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10125, vn_t10126)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2858 = ({
VN_OWN Val vn_t10127 = rt_retain(g_ctor_0);
rt_array_new(vn_t10127);
});
({
VN_OWN Val v_2859 = ({
VN_OWN Val vn_t10128 = rt_retain(v_2856);
VN_OWN Val vn_t10129 = rt_retain(v_2858);
rt_call_top(fn_499_patBoundIdsGo, 2, (Val[]){vn_t10128, vn_t10129});
});
({
VN_OWN Val vn_t10130 = rt_retain(v_2858);
VN_OWN Val vn_t10131 = ({
VN_OWN Val vn_t10132 = rt_retain(v_2850);
rt_retain(rt_rec_get(vn_t10132, 122));
});
VN_OWN Val vn_t10133 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10134 = ({
VN_OWN Val vn_t10135 = rt_retain(v_2858);
rt_array_length(vn_t10135);
});
rt_call_top(fn_548_checkErasedVars, 4, (Val[]){vn_t10130, vn_t10131, vn_t10133, vn_t10134});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10136 = rt_retain(v_2855);
VN_OWN Val vn_t10137 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10136, vn_t10137)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10138 = rt_retain(v_2856);
Val vn_t10139 = 0;
int vn_t10140 = 0;
if (!vn_t10140) {
if (rt_is_adt(vn_t10138) && rt_adt_tag(vn_t10138) == 130) {
Val vn_t10156 = rt_adt_field(vn_t10138, 0);
Val vn_t10157 = rt_adt_field(vn_t10138, 1);
VN_OWN Val v_2860 = rt_retain(vn_t10156);
VN_OWN Val v_2861 = rt_retain(vn_t10157);
vn_t10140 = 1;
vn_t10139 = ({
VN_OWN Val v_2862 = ({
VN_OWN Val vn_t10141 = rt_retain(v_2860);
VN_OWN Val vn_t10142 = ({
VN_OWN Val vn_t10143 = rt_retain(v_2850);
rt_retain(rt_rec_get(vn_t10143, 122));
});
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t10141, vn_t10142});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10144 = rt_retain(v_2862);
VN_OWN Val vn_t10145 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10144, vn_t10145)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10146 = ({
VN_OWN Val vn_t10147 = ({
VN_OWN Val vn_t10149 = ({
VN_OWN Val vn_t10151 = ({
VN_OWN Val vn_t10153 = rt_str_new("type error: linear variable '", 29);
VN_OWN Val vn_t10154 = rt_retain(v_2861);
rt_str_concat(vn_t10153, vn_t10154);
});
VN_OWN Val vn_t10152 = rt_str_new("' used ", 7);
rt_str_concat(vn_t10151, vn_t10152);
});
VN_OWN Val vn_t10150 = ({
VN_OWN Val vn_t10155 = rt_retain(v_2862);
rt_str_from_int(vn_t10155);
});
rt_str_concat(vn_t10149, vn_t10150);
});
VN_OWN Val vn_t10148 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t10147, vn_t10148);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10146});
}));
});
});


}
}
if (!vn_t10140) {
vn_t10140 = 1;
vn_t10139 = ({
VN_OWN Val vn_t10158 = rt_str_new("linear parameter pattern must be a variable", 43);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10158});
});

}
if (!vn_t10140) rt_match_fail();
vn_t10139;
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_2850);
Val vn_ta_1 = rt_retain(v_2851);
Val vn_ta_2 = rt_retain(v_2852);
Val vn_ta_3 = ({
VN_OWN Val vn_t10159 = rt_retain(v_2853);
VN_OWN Val vn_t10160 = rt_int((int64_t)1LL);
rt_add(vn_t10159, vn_t10160);
});
Val vn_ta_4 = rt_retain(v_2854);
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
if (!vn_t10118) rt_match_fail();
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
Val fn_548_checkErasedVars(Val *env, Val *args) {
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
VN_OWN Val vn_t10161 = rt_retain(args[0]);
VN_OWN Val vn_t10162 = rt_retain(args[1]);
VN_OWN Val vn_t10163 = rt_retain(args[2]);
VN_OWN Val vn_t10164 = rt_retain(args[3]);
int vn_t10165 = 0;
if (!vn_t10165) {
VN_OWN Val v_2863 = rt_retain(vn_t10161);
VN_OWN Val v_2864 = rt_retain(vn_t10162);
VN_OWN Val v_2865 = rt_retain(vn_t10163);
VN_OWN Val v_2866 = rt_retain(vn_t10164);
vn_t10165 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10166 = rt_retain(v_2865);
VN_OWN Val vn_t10167 = rt_retain(v_2866);
rt_retain(vn_bool(rt_ge(vn_t10166, vn_t10167)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2867 = ({
VN_OWN Val vn_t10168 = rt_retain(v_2863);
VN_OWN Val vn_t10169 = rt_retain(v_2865);
rt_array_get(vn_t10168, vn_t10169);
});
{ VN_OWN Val v_2868 = ({
VN_OWN Val vn_t10170 = rt_retain(v_2867);
VN_OWN Val vn_t10171 = rt_retain(v_2864);
rt_call_top(fn_490_countIdUsesExpr, 2, (Val[]){vn_t10170, vn_t10171});
});
{ VN_OWN Val v_2869 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10172 = rt_retain(v_2868);
VN_OWN Val vn_t10173 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10172, vn_t10173)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10174 = rt_str_new("type error: erased (0) variable used in runtime expression", 58);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10174});
}));
});
Val vn_ta_0 = rt_retain(v_2863);
Val vn_ta_1 = rt_retain(v_2864);
Val vn_ta_2 = ({
VN_OWN Val vn_t10175 = rt_retain(v_2865);
VN_OWN Val vn_t10176 = rt_int((int64_t)1LL);
rt_add(vn_t10175, vn_t10176);
});
Val vn_ta_3 = rt_retain(v_2866);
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
if (!vn_t10165) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_549_typeCheckModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10177 = rt_retain(args[0]);
VN_OWN Val vn_t10178 = rt_retain(args[1]);
int vn_t10179 = 0;
if (!vn_t10179) {
VN_OWN Val v_2870 = rt_retain(vn_t10177);
VN_OWN Val v_2871 = rt_retain(vn_t10178);
vn_t10179 = 1;
{
{ VN_OWN Val v_2872 = ({
VN_OWN Val vn_t10180 = rt_retain(g_ctor_0);
rt_map_new(vn_t10180);
});
{ VN_OWN Val v_2873 = ({
VN_OWN Val vn_t10181 = rt_retain(v_2870);
rt_retain(rt_rec_get(vn_t10181, 10));
});
{ VN_OWN Val v_2874 = ({
VN_OWN Val vn_t10182 = rt_retain(v_2873);
VN_OWN Val vn_t10183 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10184 = ({
VN_OWN Val vn_t10185 = rt_retain(v_2873);
rt_array_length(vn_t10185);
});
VN_OWN Val vn_t10186 = rt_retain(v_2872);
rt_call_top(fn_502_collectModuleSigs, 4, (Val[]){vn_t10182, vn_t10183, vn_t10184, vn_t10186});
});
{ VN_OWN Val v_2875 = ({
VN_OWN Val vn_t10187 = ({
VN_OWN Val vn_t10188 = rt_retain(v_2871);
rt_retain(rt_rec_get(vn_t10188, 116));
});
rt_map_keys(vn_t10187);
});
{ VN_OWN Val v_2876 = ({
VN_OWN Val vn_t10189 = rt_retain(v_2871);
VN_OWN Val vn_t10190 = rt_retain(v_2875);
VN_OWN Val vn_t10191 = rt_retain(v_2872);
VN_OWN Val vn_t10192 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10193 = ({
VN_OWN Val vn_t10194 = rt_retain(v_2875);
rt_array_length(vn_t10194);
});
rt_call_top(fn_504_attachModuleSchemes, 5, (Val[]){vn_t10189, vn_t10190, vn_t10191, vn_t10192, vn_t10193});
});
{ VN_OWN Val v_2877 = ({
VN_OWN Val vn_t10195 = rt_retain(v_2871);
VN_OWN Val vn_t10196 = rt_retain(v_2875);
VN_OWN Val vn_t10197 = rt_retain(v_2872);
rt_call_top(fn_520_computeTermSccs, 3, (Val[]){vn_t10195, vn_t10196, vn_t10197});
});
{
VN_OWN Val vn_t10198 = rt_retain(v_2871);
VN_OWN Val vn_t10199 = rt_retain(v_2875);
VN_OWN Val vn_t10200 = rt_retain(v_2872);
VN_OWN Val vn_t10201 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10202 = ({
VN_OWN Val vn_t10203 = rt_retain(v_2875);
rt_array_length(vn_t10203);
});
vn_result = rt_tail_make(fn_505_checkModuleBodies, 5, (Val[]){vn_t10198, vn_t10199, vn_t10200, vn_t10201, vn_t10202});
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
if (!vn_t10179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_550_makeBuiltins(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10204 = rt_retain(args[0]);
int vn_t10205 = 0;
if (!vn_t10205) {
if (rt_is_adt(vn_t10204) && rt_adt_tag(vn_t10204) == 0) {
vn_t10205 = 1;
{
{ VN_OWN Val v_2878 = ({
VN_OWN Val vn_t10206 = rt_retain(g_ctor_0);
rt_map_new(vn_t10206);
});
{ VN_OWN Val v_2879 = ({
VN_OWN Val vn_t10207 = rt_retain(v_2878);
VN_OWN Val vn_t10208 = rt_str_new("strLength", 9);
VN_OWN Val vn_t10209 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10210 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10211 = rt_str_new("rt_str_length", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10207, vn_t10208, vn_t10209, vn_t10210, vn_t10211});
});
{ VN_OWN Val v_2880 = ({
VN_OWN Val vn_t10212 = rt_retain(v_2878);
VN_OWN Val vn_t10213 = rt_str_new("strAt", 5);
VN_OWN Val vn_t10214 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10215 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10216 = rt_str_new("rt_str_at", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10212, vn_t10213, vn_t10214, vn_t10215, vn_t10216});
});
{ VN_OWN Val v_2881 = ({
VN_OWN Val vn_t10217 = rt_retain(v_2878);
VN_OWN Val vn_t10218 = rt_str_new("strSubstring", 12);
VN_OWN Val vn_t10219 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10220 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10221 = rt_str_new("rt_str_substring", 16);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10217, vn_t10218, vn_t10219, vn_t10220, vn_t10221});
});
{ VN_OWN Val v_2882 = ({
VN_OWN Val vn_t10222 = rt_retain(v_2878);
VN_OWN Val vn_t10223 = rt_str_new("strFromInt", 10);
VN_OWN Val vn_t10224 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10225 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10226 = rt_str_new("rt_str_from_int", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10222, vn_t10223, vn_t10224, vn_t10225, vn_t10226});
});
{ VN_OWN Val v_2883 = ({
VN_OWN Val vn_t10227 = rt_retain(v_2878);
VN_OWN Val vn_t10228 = rt_str_new("strToInt", 8);
VN_OWN Val vn_t10229 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10230 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10231 = rt_str_new("rt_str_to_int", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10227, vn_t10228, vn_t10229, vn_t10230, vn_t10231});
});
{ VN_OWN Val v_2884 = ({
VN_OWN Val vn_t10232 = rt_retain(v_2878);
VN_OWN Val vn_t10233 = rt_str_new("strFromCode", 11);
VN_OWN Val vn_t10234 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10235 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10236 = rt_str_new("rt_str_from_code", 16);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10232, vn_t10233, vn_t10234, vn_t10235, vn_t10236});
});
{ VN_OWN Val v_2885 = ({
VN_OWN Val vn_t10237 = rt_retain(v_2878);
VN_OWN Val vn_t10238 = rt_str_new("strConcat", 9);
VN_OWN Val vn_t10239 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10240 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10241 = rt_str_new("rt_str_concat", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10237, vn_t10238, vn_t10239, vn_t10240, vn_t10241});
});
{ VN_OWN Val v_2886 = ({
VN_OWN Val vn_t10242 = rt_retain(v_2878);
VN_OWN Val vn_t10243 = rt_str_new("strConcatArray", 14);
VN_OWN Val vn_t10244 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10245 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10246 = rt_str_new("rt_str_concat_arr", 17);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10242, vn_t10243, vn_t10244, vn_t10245, vn_t10246});
});
{ VN_OWN Val v_2887 = ({
VN_OWN Val vn_t10247 = rt_retain(v_2878);
VN_OWN Val vn_t10248 = rt_str_new("strEq", 5);
VN_OWN Val vn_t10249 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10250 = rt_retain(g_ctor_151);
VN_OWN Val vn_t10251 = rt_str_new("rt_str_eq", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10247, vn_t10248, vn_t10249, vn_t10250, vn_t10251});
});
{ VN_OWN Val v_2888 = ({
VN_OWN Val vn_t10252 = rt_retain(v_2878);
VN_OWN Val vn_t10253 = rt_str_new("showValue", 9);
VN_OWN Val vn_t10254 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10255 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10256 = rt_str_new("rt_show_val", 11);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10252, vn_t10253, vn_t10254, vn_t10255, vn_t10256});
});
{ VN_OWN Val v_2889 = ({
VN_OWN Val vn_t10257 = rt_retain(v_2878);
VN_OWN Val vn_t10258 = rt_str_new("__vn_panic", 10);
VN_OWN Val vn_t10259 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10260 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10261 = rt_str_new("rt_panic_val", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10257, vn_t10258, vn_t10259, vn_t10260, vn_t10261});
});
{ VN_OWN Val v_2890 = ({
VN_OWN Val vn_t10262 = rt_retain(v_2878);
VN_OWN Val vn_t10263 = rt_str_new("charToInt", 9);
VN_OWN Val vn_t10264 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10265 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10266 = rt_str_new("rt_char_to_int", 14);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10262, vn_t10263, vn_t10264, vn_t10265, vn_t10266});
});
{ VN_OWN Val v_2891 = ({
VN_OWN Val vn_t10267 = rt_retain(v_2878);
VN_OWN Val vn_t10268 = rt_str_new("intToChar", 9);
VN_OWN Val vn_t10269 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10270 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10271 = rt_str_new("rt_int_to_char", 14);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10267, vn_t10268, vn_t10269, vn_t10270, vn_t10271});
});
{ VN_OWN Val v_2892 = ({
VN_OWN Val vn_t10272 = rt_retain(v_2878);
VN_OWN Val vn_t10273 = rt_str_new("charToString", 12);
VN_OWN Val vn_t10274 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10275 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10276 = rt_str_new("rt_char_to_string", 17);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10272, vn_t10273, vn_t10274, vn_t10275, vn_t10276});
});
{ VN_OWN Val v_2893 = ({
VN_OWN Val vn_t10277 = rt_retain(v_2878);
VN_OWN Val vn_t10278 = rt_str_new("intToFloat", 10);
VN_OWN Val vn_t10279 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10280 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10281 = rt_str_new("rt_int_to_float", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10277, vn_t10278, vn_t10279, vn_t10280, vn_t10281});
});
{ VN_OWN Val v_2894 = ({
VN_OWN Val vn_t10282 = rt_retain(v_2878);
VN_OWN Val vn_t10283 = rt_str_new("floatToInt", 10);
VN_OWN Val vn_t10284 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10285 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10286 = rt_str_new("rt_float_to_int", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10282, vn_t10283, vn_t10284, vn_t10285, vn_t10286});
});
{ VN_OWN Val v_2895 = ({
VN_OWN Val vn_t10287 = rt_retain(v_2878);
VN_OWN Val vn_t10288 = rt_str_new("strFromFloat", 12);
VN_OWN Val vn_t10289 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10290 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10291 = rt_str_new("rt_str_from_float", 17);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10287, vn_t10288, vn_t10289, vn_t10290, vn_t10291});
});
{ VN_OWN Val v_2896 = ({
VN_OWN Val vn_t10292 = rt_retain(v_2878);
VN_OWN Val vn_t10293 = rt_str_new("strToFloat", 10);
VN_OWN Val vn_t10294 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10295 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10296 = rt_str_new("rt_str_to_float", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10292, vn_t10293, vn_t10294, vn_t10295, vn_t10296});
});
{ VN_OWN Val v_2897 = ({
VN_OWN Val vn_t10297 = rt_retain(v_2878);
VN_OWN Val vn_t10298 = rt_str_new("refl", 4);
VN_OWN Val vn_t10299 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10300 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10301 = rt_str_new("rt_refl", 7);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10297, vn_t10298, vn_t10299, vn_t10300, vn_t10301});
});
{ VN_OWN Val v_2898 = ({
VN_OWN Val vn_t10302 = rt_retain(v_2878);
VN_OWN Val vn_t10303 = rt_str_new("print", 5);
VN_OWN Val vn_t10304 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10305 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10306 = rt_str_new("rt_print", 8);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10302, vn_t10303, vn_t10304, vn_t10305, vn_t10306});
});
{ VN_OWN Val v_2899 = ({
VN_OWN Val vn_t10307 = rt_retain(v_2878);
VN_OWN Val vn_t10308 = rt_str_new("println", 7);
VN_OWN Val vn_t10309 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10310 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10311 = rt_str_new("rt_println", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10307, vn_t10308, vn_t10309, vn_t10310, vn_t10311});
});
{ VN_OWN Val v_2900 = ({
VN_OWN Val vn_t10312 = rt_retain(v_2878);
VN_OWN Val vn_t10313 = rt_str_new("eprint", 6);
VN_OWN Val vn_t10314 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10315 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10316 = rt_str_new("rt_eprint", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10312, vn_t10313, vn_t10314, vn_t10315, vn_t10316});
});
{ VN_OWN Val v_2901 = ({
VN_OWN Val vn_t10317 = rt_retain(v_2878);
VN_OWN Val vn_t10318 = rt_str_new("eprintln", 8);
VN_OWN Val vn_t10319 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10320 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10321 = rt_str_new("rt_eprintln", 11);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10317, vn_t10318, vn_t10319, vn_t10320, vn_t10321});
});
{ VN_OWN Val v_2902 = ({
VN_OWN Val vn_t10322 = rt_retain(v_2878);
VN_OWN Val vn_t10323 = rt_str_new("readFile", 8);
VN_OWN Val vn_t10324 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10325 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10326 = rt_str_new("rt_read_file", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10322, vn_t10323, vn_t10324, vn_t10325, vn_t10326});
});
{ VN_OWN Val v_2903 = ({
VN_OWN Val vn_t10327 = rt_retain(v_2878);
VN_OWN Val vn_t10328 = rt_str_new("writeFile", 9);
VN_OWN Val vn_t10329 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10330 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10331 = rt_str_new("rt_write_file", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10327, vn_t10328, vn_t10329, vn_t10330, vn_t10331});
});
{ VN_OWN Val v_2904 = ({
VN_OWN Val vn_t10332 = rt_retain(v_2878);
VN_OWN Val vn_t10333 = rt_str_new("fileExists", 10);
VN_OWN Val vn_t10334 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10335 = rt_retain(g_ctor_151);
VN_OWN Val vn_t10336 = rt_str_new("rt_file_exists", 14);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10332, vn_t10333, vn_t10334, vn_t10335, vn_t10336});
});
{ VN_OWN Val v_2905 = ({
VN_OWN Val vn_t10337 = rt_retain(v_2878);
VN_OWN Val vn_t10338 = rt_str_new("system", 6);
VN_OWN Val vn_t10339 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10340 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10341 = rt_str_new("rt_system", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10337, vn_t10338, vn_t10339, vn_t10340, vn_t10341});
});
{ VN_OWN Val v_2906 = ({
VN_OWN Val vn_t10342 = rt_retain(v_2878);
VN_OWN Val vn_t10343 = rt_str_new("exit", 4);
VN_OWN Val vn_t10344 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10345 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10346 = rt_str_new("rt_exit", 7);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10342, vn_t10343, vn_t10344, vn_t10345, vn_t10346});
});
{ VN_OWN Val v_2907 = ({
VN_OWN Val vn_t10347 = rt_retain(v_2878);
VN_OWN Val vn_t10348 = rt_str_new("argCount", 8);
VN_OWN Val vn_t10349 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10350 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10351 = rt_str_new("rt_arg_count", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10347, vn_t10348, vn_t10349, vn_t10350, vn_t10351});
});
{ VN_OWN Val v_2908 = ({
VN_OWN Val vn_t10352 = rt_retain(v_2878);
VN_OWN Val vn_t10353 = rt_str_new("argAt", 5);
VN_OWN Val vn_t10354 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10355 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10356 = rt_str_new("rt_arg_at", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10352, vn_t10353, vn_t10354, vn_t10355, vn_t10356});
});
{ VN_OWN Val v_2909 = ({
VN_OWN Val vn_t10357 = rt_retain(v_2878);
VN_OWN Val vn_t10358 = rt_str_new("arrayNew", 8);
VN_OWN Val vn_t10359 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10360 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10361 = rt_str_new("rt_array_new", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10357, vn_t10358, vn_t10359, vn_t10360, vn_t10361});
});
{ VN_OWN Val v_2910 = ({
VN_OWN Val vn_t10362 = rt_retain(v_2878);
VN_OWN Val vn_t10363 = rt_str_new("arrayPush", 9);
VN_OWN Val vn_t10364 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10365 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10366 = rt_str_new("rt_array_push", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10362, vn_t10363, vn_t10364, vn_t10365, vn_t10366});
});
{ VN_OWN Val v_2911 = ({
VN_OWN Val vn_t10367 = rt_retain(v_2878);
VN_OWN Val vn_t10368 = rt_str_new("arrayGet", 8);
VN_OWN Val vn_t10369 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10370 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10371 = rt_str_new("rt_array_get", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10367, vn_t10368, vn_t10369, vn_t10370, vn_t10371});
});
{ VN_OWN Val v_2912 = ({
VN_OWN Val vn_t10372 = rt_retain(v_2878);
VN_OWN Val vn_t10373 = rt_str_new("arraySet", 8);
VN_OWN Val vn_t10374 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10375 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10376 = rt_str_new("rt_array_set", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10372, vn_t10373, vn_t10374, vn_t10375, vn_t10376});
});
{ VN_OWN Val v_2913 = ({
VN_OWN Val vn_t10377 = rt_retain(v_2878);
VN_OWN Val vn_t10378 = rt_str_new("arraySetRaw", 11);
VN_OWN Val vn_t10379 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10380 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10381 = rt_str_new("rt_array_set", 12);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10377, vn_t10378, vn_t10379, vn_t10380, vn_t10381});
});
{ VN_OWN Val v_2914 = ({
VN_OWN Val vn_t10382 = rt_retain(v_2878);
VN_OWN Val vn_t10383 = rt_str_new("arrayClear", 10);
VN_OWN Val vn_t10384 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10385 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10386 = rt_str_new("rt_array_clear", 14);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10382, vn_t10383, vn_t10384, vn_t10385, vn_t10386});
});
{ VN_OWN Val v_2915 = ({
VN_OWN Val vn_t10387 = rt_retain(v_2878);
VN_OWN Val vn_t10388 = rt_str_new("arrayLength", 11);
VN_OWN Val vn_t10389 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10390 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10391 = rt_str_new("rt_array_length", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10387, vn_t10388, vn_t10389, vn_t10390, vn_t10391});
});
{ VN_OWN Val v_2916 = ({
VN_OWN Val vn_t10392 = rt_retain(v_2878);
VN_OWN Val vn_t10393 = rt_str_new("mapNew", 6);
VN_OWN Val vn_t10394 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10395 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10396 = rt_str_new("rt_map_new", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10392, vn_t10393, vn_t10394, vn_t10395, vn_t10396});
});
{ VN_OWN Val v_2917 = ({
VN_OWN Val vn_t10397 = rt_retain(v_2878);
VN_OWN Val vn_t10398 = rt_str_new("mapSet", 6);
VN_OWN Val vn_t10399 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10400 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10401 = rt_str_new("rt_map_set", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10397, vn_t10398, vn_t10399, vn_t10400, vn_t10401});
});
{ VN_OWN Val v_2918 = ({
VN_OWN Val vn_t10402 = rt_retain(v_2878);
VN_OWN Val vn_t10403 = rt_str_new("mapGet", 6);
VN_OWN Val vn_t10404 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10405 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10406 = rt_str_new("rt_map_get", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10402, vn_t10403, vn_t10404, vn_t10405, vn_t10406});
});
{ VN_OWN Val v_2919 = ({
VN_OWN Val vn_t10407 = rt_retain(v_2878);
VN_OWN Val vn_t10408 = rt_str_new("mapHas", 6);
VN_OWN Val vn_t10409 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10410 = rt_retain(g_ctor_151);
VN_OWN Val vn_t10411 = rt_str_new("rt_map_has", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10407, vn_t10408, vn_t10409, vn_t10410, vn_t10411});
});
{ VN_OWN Val v_2920 = ({
VN_OWN Val vn_t10412 = rt_retain(v_2878);
VN_OWN Val vn_t10413 = rt_str_new("mapRemove", 9);
VN_OWN Val vn_t10414 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10415 = rt_retain(g_ctor_152);
VN_OWN Val vn_t10416 = rt_str_new("rt_map_remove", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10412, vn_t10413, vn_t10414, vn_t10415, vn_t10416});
});
{ VN_OWN Val v_2921 = ({
VN_OWN Val vn_t10417 = rt_retain(v_2878);
VN_OWN Val vn_t10418 = rt_str_new("mapKeys", 7);
VN_OWN Val vn_t10419 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10420 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10421 = rt_str_new("rt_map_keys", 11);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10417, vn_t10418, vn_t10419, vn_t10420, vn_t10421});
});
{ VN_OWN Val v_2922 = ({
VN_OWN Val vn_t10422 = rt_retain(v_2878);
VN_OWN Val vn_t10423 = rt_str_new("firstOf", 7);
VN_OWN Val vn_t10424 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10425 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10426 = rt_str_new("rt_first", 8);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10422, vn_t10423, vn_t10424, vn_t10425, vn_t10426});
});
{ VN_OWN Val v_2923 = ({
VN_OWN Val vn_t10427 = rt_retain(v_2878);
VN_OWN Val vn_t10428 = rt_str_new("secondOf", 8);
VN_OWN Val vn_t10429 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10430 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10431 = rt_str_new("rt_second", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10427, vn_t10428, vn_t10429, vn_t10430, vn_t10431});
});
{ VN_OWN Val v_2924 = ({
VN_OWN Val vn_t10432 = rt_retain(v_2878);
VN_OWN Val vn_t10433 = rt_str_new("natFromInt", 10);
VN_OWN Val vn_t10434 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10435 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10436 = rt_str_new("rt_nat_from_int", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10432, vn_t10433, vn_t10434, vn_t10435, vn_t10436});
});
{ VN_OWN Val v_2925 = ({
VN_OWN Val vn_t10437 = rt_retain(v_2878);
VN_OWN Val vn_t10438 = rt_str_new("now", 3);
VN_OWN Val vn_t10439 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10440 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10441 = rt_str_new("rt_now", 6);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10437, vn_t10438, vn_t10439, vn_t10440, vn_t10441});
});
{ VN_OWN Val v_2926 = ({
VN_OWN Val vn_t10442 = rt_retain(v_2878);
VN_OWN Val vn_t10443 = rt_str_new("getEnv", 6);
VN_OWN Val vn_t10444 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10445 = rt_retain(g_ctor_150);
VN_OWN Val vn_t10446 = rt_str_new("rt_get_env", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10442, vn_t10443, vn_t10444, vn_t10445, vn_t10446});
});
{ VN_OWN Val v_2927 = ({
VN_OWN Val vn_t10447 = rt_retain(v_2878);
VN_OWN Val vn_t10448 = rt_str_new("removeFile", 10);
VN_OWN Val vn_t10449 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10450 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10451 = rt_str_new("rt_remove_file", 14);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10447, vn_t10448, vn_t10449, vn_t10450, vn_t10451});
});
{ VN_OWN Val v_2928 = ({
VN_OWN Val vn_t10452 = rt_retain(v_2878);
VN_OWN Val vn_t10453 = rt_str_new("bitAnd", 6);
VN_OWN Val vn_t10454 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10455 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10456 = rt_str_new("rt_bit_and", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10452, vn_t10453, vn_t10454, vn_t10455, vn_t10456});
});
{ VN_OWN Val v_2929 = ({
VN_OWN Val vn_t10457 = rt_retain(v_2878);
VN_OWN Val vn_t10458 = rt_str_new("bitOr", 5);
VN_OWN Val vn_t10459 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10460 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10461 = rt_str_new("rt_bit_or", 9);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10457, vn_t10458, vn_t10459, vn_t10460, vn_t10461});
});
{ VN_OWN Val v_2930 = ({
VN_OWN Val vn_t10462 = rt_retain(v_2878);
VN_OWN Val vn_t10463 = rt_str_new("bitXor", 6);
VN_OWN Val vn_t10464 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10465 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10466 = rt_str_new("rt_bit_xor", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10462, vn_t10463, vn_t10464, vn_t10465, vn_t10466});
});
{ VN_OWN Val v_2931 = ({
VN_OWN Val vn_t10467 = rt_retain(v_2878);
VN_OWN Val vn_t10468 = rt_str_new("bitNot", 6);
VN_OWN Val vn_t10469 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10470 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10471 = rt_str_new("rt_bit_not", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10467, vn_t10468, vn_t10469, vn_t10470, vn_t10471});
});
{ VN_OWN Val v_2932 = ({
VN_OWN Val vn_t10472 = rt_retain(v_2878);
VN_OWN Val vn_t10473 = rt_str_new("bitShl", 6);
VN_OWN Val vn_t10474 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10475 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10476 = rt_str_new("rt_bit_shl", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10472, vn_t10473, vn_t10474, vn_t10475, vn_t10476});
});
{ VN_OWN Val v_2933 = ({
VN_OWN Val vn_t10477 = rt_retain(v_2878);
VN_OWN Val vn_t10478 = rt_str_new("bitShr", 6);
VN_OWN Val vn_t10479 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10480 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10481 = rt_str_new("rt_bit_shr", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10477, vn_t10478, vn_t10479, vn_t10480, vn_t10481});
});
{ VN_OWN Val v_2934 = ({
VN_OWN Val vn_t10482 = rt_retain(v_2878);
VN_OWN Val vn_t10483 = rt_str_new("natToInt", 8);
VN_OWN Val vn_t10484 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10485 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10486 = rt_str_new("rt_nat_to_int", 13);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10482, vn_t10483, vn_t10484, vn_t10485, vn_t10486});
});
{ VN_OWN Val v_2935 = ({
VN_OWN Val vn_t10487 = rt_retain(v_2878);
VN_OWN Val vn_t10488 = rt_str_new("natAdd", 6);
VN_OWN Val vn_t10489 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10490 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10491 = rt_str_new("rt_nat_add", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10487, vn_t10488, vn_t10489, vn_t10490, vn_t10491});
});
{ VN_OWN Val v_2936 = ({
VN_OWN Val vn_t10492 = rt_retain(v_2878);
VN_OWN Val vn_t10493 = rt_str_new("natSub", 6);
VN_OWN Val vn_t10494 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10495 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10496 = rt_str_new("rt_nat_sub", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10492, vn_t10493, vn_t10494, vn_t10495, vn_t10496});
});
{ VN_OWN Val v_2937 = ({
VN_OWN Val vn_t10497 = rt_retain(v_2878);
VN_OWN Val vn_t10498 = rt_str_new("natMul", 6);
VN_OWN Val vn_t10499 = rt_int((int64_t)2LL);
VN_OWN Val vn_t10500 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10501 = rt_str_new("rt_nat_mul", 10);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10497, vn_t10498, vn_t10499, vn_t10500, vn_t10501});
});
{ VN_OWN Val v_2938 = ({
VN_OWN Val vn_t10502 = rt_retain(v_2878);
VN_OWN Val vn_t10503 = rt_str_new("sqrt", 4);
VN_OWN Val vn_t10504 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10505 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10506 = rt_str_new("rt_sqrt", 7);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10502, vn_t10503, vn_t10504, vn_t10505, vn_t10506});
});
{ VN_OWN Val v_2939 = ({
VN_OWN Val vn_t10507 = rt_retain(v_2878);
VN_OWN Val vn_t10508 = rt_str_new("abs", 3);
VN_OWN Val vn_t10509 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10510 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10511 = rt_str_new("rt_abs", 6);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10507, vn_t10508, vn_t10509, vn_t10510, vn_t10511});
});
{ VN_OWN Val v_2940 = ({
VN_OWN Val vn_t10512 = rt_retain(v_2878);
VN_OWN Val vn_t10513 = rt_str_new("floatToIntTrunc", 15);
VN_OWN Val vn_t10514 = rt_int((int64_t)1LL);
VN_OWN Val vn_t10515 = rt_retain(g_ctor_149);
VN_OWN Val vn_t10516 = rt_str_new("rt_float_to_int", 15);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10512, vn_t10513, vn_t10514, vn_t10515, vn_t10516});
});
{ VN_OWN Val v_2941 = ({
VN_OWN Val vn_t10517 = rt_retain(v_2878);
VN_OWN Val vn_t10518 = rt_str_new("recReplaceValue", 15);
VN_OWN Val vn_t10519 = rt_int((int64_t)3LL);
VN_OWN Val vn_t10520 = rt_retain(g_ctor_153);
VN_OWN Val vn_t10521 = rt_str_new("rt_rec_replace_value", 20);
rt_call_top(fn_551_addBuiltin, 5, (Val[]){vn_t10517, vn_t10518, vn_t10519, vn_t10520, vn_t10521});
});
vn_result = rt_retain(v_2878);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t10205) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_551_addBuiltin(Val *env, Val *args) {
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
VN_OWN Val vn_t10522 = rt_retain(args[0]);
VN_OWN Val vn_t10523 = rt_retain(args[1]);
VN_OWN Val vn_t10524 = rt_retain(args[2]);
VN_OWN Val vn_t10525 = rt_retain(args[3]);
VN_OWN Val vn_t10526 = rt_retain(args[4]);
int vn_t10527 = 0;
if (!vn_t10527) {
VN_OWN Val v_2942 = rt_retain(vn_t10522);
VN_OWN Val v_2943 = rt_retain(vn_t10523);
VN_OWN Val v_2944 = rt_retain(vn_t10524);
VN_OWN Val v_2945 = rt_retain(vn_t10525);
VN_OWN Val v_2946 = rt_retain(vn_t10526);
vn_t10527 = 1;
{
vn_result = ({
VN_OWN Val vn_t10528 = rt_retain(v_2942);
VN_OWN Val vn_t10529 = rt_retain(v_2943);
VN_OWN Val vn_t10530 = ({
VN_OWN Val vn_t10531 = rt_retain(v_2943);
VN_OWN Val vn_t10532 = rt_retain(v_2944);
VN_OWN Val vn_t10533 = rt_retain(v_2945);
VN_OWN Val vn_t10534 = rt_retain(v_2946);
rt_alloc_rec(4, (const uint32_t[]){54, 55, 127, 128}, (const Val[]){vn_t10531, vn_t10532, vn_t10533, vn_t10534});
});
(rt_map_set(vn_t10528, vn_t10529, vn_t10530), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t10527) rt_match_fail();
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
Val fn_552_resolvePat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10535 = rt_retain(args[0]);
VN_OWN Val vn_t10536 = rt_retain(args[1]);
VN_OWN Val vn_t10537 = rt_retain(args[2]);
int vn_t10538 = 0;
if (!vn_t10538) {
VN_OWN Val v_2947 = rt_retain(vn_t10535);
VN_OWN Val v_2948 = rt_retain(vn_t10536);
VN_OWN Val v_2949 = rt_retain(vn_t10537);
vn_t10538 = 1;
{
{
VN_OWN Val vn_t10539 = rt_retain(v_2947);
int vn_t10540 = 0;
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 58) {
vn_t10540 = 1;
{
vn_result = rt_retain(g_ctor_129);
goto vn_loop_done;

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 59) {
Val vn_t10557 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2950 = rt_retain(vn_t10557);
vn_t10540 = 1;
{
{ VN_OWN Val v_2951 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10541 = rt_retain(v_2949);
VN_OWN Val vn_t10542 = rt_retain(v_2950);
rt_retain(vn_bool(rt_map_has(vn_t10541, vn_t10542)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10543 = ({
VN_OWN Val vn_t10544 = ({
VN_OWN Val vn_t10546 = rt_str_new("duplicate pattern variable '", 28);
VN_OWN Val vn_t10547 = rt_retain(v_2950);
rt_str_concat(vn_t10546, vn_t10547);
});
VN_OWN Val vn_t10545 = rt_str_new("'", 1);
rt_str_concat(vn_t10544, vn_t10545);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10543});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2952 = ({
VN_OWN Val vn_t10548 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t10548});
});
{ VN_OWN Val v_2953 = ({
VN_OWN Val vn_t10549 = rt_retain(v_2949);
VN_OWN Val vn_t10550 = rt_retain(v_2950);
VN_OWN Val vn_t10551 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10549, vn_t10550, vn_t10551), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2954 = ({
VN_OWN Val vn_t10552 = rt_retain(v_2948);
VN_OWN Val vn_t10553 = rt_retain(v_2950);
VN_OWN Val vn_t10554 = rt_retain(v_2952);
(rt_map_set(vn_t10552, vn_t10553, vn_t10554), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10555 = rt_retain(v_2952);
VN_OWN Val vn_t10556 = rt_retain(v_2950);
rt_alloc_adt(130, 2, (Val[]){vn_t10555, vn_t10556});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 60) {
Val vn_t10559 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2955 = rt_retain(vn_t10559);
vn_t10540 = 1;
{
vn_result = ({
VN_OWN Val vn_t10558 = rt_retain(v_2955);
rt_alloc_adt(131, 1, (Val[]){vn_t10558});
});
goto vn_loop_done;

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 61) {
Val vn_t10561 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2956 = rt_retain(vn_t10561);
vn_t10540 = 1;
{
vn_result = ({
VN_OWN Val vn_t10560 = rt_retain(v_2956);
rt_alloc_adt(132, 1, (Val[]){vn_t10560});
});
goto vn_loop_done;

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 62) {
Val vn_t10563 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2957 = rt_retain(vn_t10563);
vn_t10540 = 1;
{
vn_result = ({
VN_OWN Val vn_t10562 = rt_retain(v_2957);
rt_alloc_adt(133, 1, (Val[]){vn_t10562});
});
goto vn_loop_done;

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 63) {
Val vn_t10565 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2958 = rt_retain(vn_t10565);
vn_t10540 = 1;
{
vn_result = ({
VN_OWN Val vn_t10564 = rt_retain(v_2958);
rt_alloc_adt(134, 1, (Val[]){vn_t10564});
});
goto vn_loop_done;

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 70) {
vn_t10540 = 1;
{
{ VN_OWN Val v_2959 = ({
VN_OWN Val vn_t10566 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t10566});
});
vn_result = ({
VN_OWN Val vn_t10567 = ({
VN_OWN Val vn_t10568 = rt_retain(v_2959);
rt_retain(rt_rec_get(vn_t10568, 28));
});
VN_OWN Val vn_t10569 = rt_str_new("Unit", 4);
VN_OWN Val vn_t10570 = ({
VN_OWN Val vn_t10571 = rt_retain(g_ctor_0);
rt_array_new(vn_t10571);
});
rt_alloc_adt(135, 3, (Val[]){vn_t10567, vn_t10569, vn_t10570});
});
goto vn_loop_done;

}

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 64) {
Val vn_t10601 = rt_adt_field(vn_t10539, 0);
Val vn_t10602 = rt_adt_field(vn_t10539, 1);
VN_OWN Val v_2960 = rt_retain(vn_t10601);
VN_OWN Val v_2961 = rt_retain(vn_t10602);
vn_t10540 = 1;
{
{ VN_OWN Val v_2962 = ({
VN_OWN Val vn_t10572 = rt_retain(v_2960);
rt_call_top(fn_202_resolveCtorName, 1, (Val[]){vn_t10572});
});
{ VN_OWN Val v_2963 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10573 = ({
VN_OWN Val vn_t10575 = rt_retain(v_2962);
rt_retain(rt_rec_get(vn_t10575, 56));
});
VN_OWN Val vn_t10574 = ({
VN_OWN Val vn_t10576 = rt_retain(v_2961);
rt_array_length(vn_t10576);
});
rt_retain(vn_bool(rt_ne(vn_t10573, vn_t10574)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10577 = ({
VN_OWN Val vn_t10578 = ({
VN_OWN Val vn_t10580 = ({
VN_OWN Val vn_t10582 = ({
VN_OWN Val vn_t10584 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t10585 = rt_retain(v_2960);
rt_str_concat(vn_t10584, vn_t10585);
});
VN_OWN Val vn_t10583 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t10582, vn_t10583);
});
VN_OWN Val vn_t10581 = ({
VN_OWN Val vn_t10586 = ({
VN_OWN Val vn_t10587 = rt_retain(v_2962);
rt_retain(rt_rec_get(vn_t10587, 56));
});
rt_str_from_int(vn_t10586);
});
rt_str_concat(vn_t10580, vn_t10581);
});
VN_OWN Val vn_t10579 = rt_str_new(" args", 5);
rt_str_concat(vn_t10578, vn_t10579);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10577});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2964 = ({
VN_OWN Val vn_t10588 = rt_retain(g_ctor_0);
rt_array_new(vn_t10588);
});
{ VN_OWN Val v_2965 = ({
VN_OWN Val vn_t10589 = rt_retain(v_2961);
VN_OWN Val vn_t10590 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10591 = ({
VN_OWN Val vn_t10592 = rt_retain(v_2961);
rt_array_length(vn_t10592);
});
VN_OWN Val vn_t10593 = rt_retain(v_2948);
VN_OWN Val vn_t10594 = rt_retain(v_2949);
VN_OWN Val vn_t10595 = rt_retain(v_2964);
rt_call_top(fn_559_resolvePatList, 6, (Val[]){vn_t10589, vn_t10590, vn_t10591, vn_t10593, vn_t10594, vn_t10595});
});
vn_result = ({
VN_OWN Val vn_t10596 = ({
VN_OWN Val vn_t10597 = rt_retain(v_2962);
rt_retain(rt_rec_get(vn_t10597, 28));
});
VN_OWN Val vn_t10598 = ({
VN_OWN Val vn_t10599 = rt_retain(v_2962);
rt_retain(rt_rec_get(vn_t10599, 27));
});
VN_OWN Val vn_t10600 = rt_retain(v_2964);
rt_alloc_adt(135, 3, (Val[]){vn_t10596, vn_t10598, vn_t10600});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 66) {
Val vn_t10635 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2966 = rt_retain(vn_t10635);
vn_t10540 = 1;
{
{ VN_OWN Val v_2967 = ({
VN_OWN Val vn_t10603 = rt_retain(g_ctor_0);
rt_call_top(fn_212_lookupNilCtor, 1, (Val[]){vn_t10603});
});
{ VN_OWN Val v_2968 = ({
VN_OWN Val vn_t10604 = rt_retain(g_ctor_0);
rt_call_top(fn_211_lookupConsCtor, 1, (Val[]){vn_t10604});
});
{ VN_OWN Val v_2969 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10605 = ({
VN_OWN Val vn_t10607 = rt_retain(v_2968);
rt_retain(rt_rec_get(vn_t10607, 56));
});
VN_OWN Val vn_t10606 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t10605, vn_t10606)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10608 = rt_str_new("list cons constructor must have arity 2", 39);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10608});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2970 = ({
VN_OWN Val vn_t10609 = rt_retain(g_ctor_0);
rt_array_new(vn_t10609);
});
{ VN_OWN Val v_2971 = ({
VN_OWN Val vn_t10610 = rt_retain(v_2966);
VN_OWN Val vn_t10611 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10612 = ({
VN_OWN Val vn_t10613 = rt_retain(v_2966);
rt_array_length(vn_t10613);
});
VN_OWN Val vn_t10614 = rt_retain(v_2948);
VN_OWN Val vn_t10615 = rt_retain(v_2949);
VN_OWN Val vn_t10616 = rt_retain(v_2970);
rt_call_top(fn_559_resolvePatList, 6, (Val[]){vn_t10610, vn_t10611, vn_t10612, vn_t10614, vn_t10615, vn_t10616});
});
{ VN_OWN Val v_2972 = ({
VN_OWN Val vn_t10617 = rt_retain(g_ctor_0);
rt_array_new(vn_t10617);
});
{ VN_OWN Val v_2973 = ({
VN_OWN Val vn_t10618 = rt_retain(v_2972);
VN_OWN Val vn_t10619 = ({
VN_OWN Val vn_t10620 = ({
VN_OWN Val vn_t10621 = rt_retain(v_2967);
rt_retain(rt_rec_get(vn_t10621, 28));
});
VN_OWN Val vn_t10622 = ({
VN_OWN Val vn_t10623 = rt_retain(v_2967);
rt_retain(rt_rec_get(vn_t10623, 27));
});
VN_OWN Val vn_t10624 = ({
VN_OWN Val vn_t10625 = rt_retain(g_ctor_0);
rt_array_new(vn_t10625);
});
rt_alloc_adt(135, 3, (Val[]){vn_t10620, vn_t10622, vn_t10624});
});
(rt_array_push(vn_t10618, vn_t10619), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2974 = ({
VN_OWN Val vn_t10626 = rt_retain(v_2970);
VN_OWN Val vn_t10627 = ({
VN_OWN Val vn_t10628 = ({
VN_OWN Val vn_t10630 = rt_retain(v_2970);
rt_array_length(vn_t10630);
});
VN_OWN Val vn_t10629 = rt_int((int64_t)1LL);
rt_sub(vn_t10628, vn_t10629);
});
VN_OWN Val vn_t10631 = rt_retain(v_2968);
VN_OWN Val vn_t10632 = rt_retain(v_2972);
rt_call_top(fn_560_buildPatList, 4, (Val[]){vn_t10626, vn_t10627, vn_t10631, vn_t10632});
});
vn_result = ({
VN_OWN Val vn_t10633 = rt_retain(v_2972);
VN_OWN Val vn_t10634 = rt_int((int64_t)0LL);
rt_array_get(vn_t10633, vn_t10634);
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
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 67) {
Val vn_t10657 = rt_adt_field(vn_t10539, 0);
Val vn_t10658 = rt_adt_field(vn_t10539, 1);
VN_OWN Val v_2975 = rt_retain(vn_t10657);
VN_OWN Val v_2976 = rt_retain(vn_t10658);
vn_t10540 = 1;
{
{ VN_OWN Val v_2977 = ({
VN_OWN Val vn_t10636 = rt_retain(g_ctor_0);
rt_call_top(fn_211_lookupConsCtor, 1, (Val[]){vn_t10636});
});
{ VN_OWN Val v_2978 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10637 = ({
VN_OWN Val vn_t10639 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t10639, 56));
});
VN_OWN Val vn_t10638 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t10637, vn_t10638)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10640 = rt_str_new("list cons constructor must have arity 2", 39);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10640});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2979 = ({
VN_OWN Val vn_t10641 = rt_retain(v_2975);
VN_OWN Val vn_t10642 = rt_retain(v_2948);
VN_OWN Val vn_t10643 = rt_retain(v_2949);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t10641, vn_t10642, vn_t10643});
});
{ VN_OWN Val v_2980 = ({
VN_OWN Val vn_t10644 = rt_retain(v_2976);
VN_OWN Val vn_t10645 = rt_retain(v_2948);
VN_OWN Val vn_t10646 = rt_retain(v_2949);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t10644, vn_t10645, vn_t10646});
});
{ VN_OWN Val v_2981 = ({
VN_OWN Val vn_t10647 = rt_retain(g_ctor_0);
rt_array_new(vn_t10647);
});
{ VN_OWN Val v_2982 = ({
VN_OWN Val vn_t10648 = rt_retain(v_2981);
VN_OWN Val vn_t10649 = rt_retain(v_2979);
(rt_array_push(vn_t10648, vn_t10649), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2983 = ({
VN_OWN Val vn_t10650 = rt_retain(v_2981);
VN_OWN Val vn_t10651 = rt_retain(v_2980);
(rt_array_push(vn_t10650, vn_t10651), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t10652 = ({
VN_OWN Val vn_t10653 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t10653, 28));
});
VN_OWN Val vn_t10654 = ({
VN_OWN Val vn_t10655 = rt_retain(v_2977);
rt_retain(rt_rec_get(vn_t10655, 27));
});
VN_OWN Val vn_t10656 = rt_retain(v_2981);
rt_alloc_adt(135, 3, (Val[]){vn_t10652, vn_t10654, vn_t10656});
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
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 65) {
Val vn_t10668 = rt_adt_field(vn_t10539, 0);
VN_OWN Val v_2984 = rt_retain(vn_t10668);
vn_t10540 = 1;
{
{ VN_OWN Val v_2985 = ({
VN_OWN Val vn_t10659 = rt_retain(g_ctor_0);
rt_array_new(vn_t10659);
});
{ VN_OWN Val v_2986 = ({
VN_OWN Val vn_t10660 = rt_retain(v_2984);
VN_OWN Val vn_t10661 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10662 = ({
VN_OWN Val vn_t10663 = rt_retain(v_2984);
rt_array_length(vn_t10663);
});
VN_OWN Val vn_t10664 = rt_retain(v_2948);
VN_OWN Val vn_t10665 = rt_retain(v_2949);
VN_OWN Val vn_t10666 = rt_retain(v_2985);
rt_call_top(fn_559_resolvePatList, 6, (Val[]){vn_t10660, vn_t10661, vn_t10662, vn_t10664, vn_t10665, vn_t10666});
});
vn_result = ({
VN_OWN Val vn_t10667 = rt_retain(v_2985);
rt_alloc_adt(136, 1, (Val[]){vn_t10667});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 68) {
Val vn_t10679 = rt_adt_field(vn_t10539, 0);
Val vn_t10680 = rt_adt_field(vn_t10539, 1);
VN_OWN Val v_2987 = rt_retain(vn_t10679);
VN_OWN Val v_2988 = rt_retain(vn_t10680);
vn_t10540 = 1;
{
{ VN_OWN Val v_2989 = ({
VN_OWN Val vn_t10669 = rt_retain(g_ctor_0);
rt_array_new(vn_t10669);
});
{ VN_OWN Val v_2990 = ({
VN_OWN Val vn_t10670 = rt_retain(v_2987);
VN_OWN Val vn_t10671 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10672 = ({
VN_OWN Val vn_t10673 = rt_retain(v_2987);
rt_array_length(vn_t10673);
});
VN_OWN Val vn_t10674 = rt_retain(v_2948);
VN_OWN Val vn_t10675 = rt_retain(v_2949);
VN_OWN Val vn_t10676 = rt_retain(v_2989);
rt_call_top(fn_561_resolveRecordPatFields, 6, (Val[]){vn_t10670, vn_t10671, vn_t10672, vn_t10674, vn_t10675, vn_t10676});
});
vn_result = ({
VN_OWN Val vn_t10677 = rt_retain(v_2989);
VN_OWN Val vn_t10678 = rt_retain(v_2988);
rt_alloc_adt(137, 2, (Val[]){vn_t10677, vn_t10678});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 69) {
Val vn_t10711 = rt_adt_field(vn_t10539, 0);
Val vn_t10712 = rt_adt_field(vn_t10539, 1);
VN_OWN Val v_2991 = rt_retain(vn_t10711);
VN_OWN Val v_2992 = rt_retain(vn_t10712);
vn_t10540 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10681 = rt_retain(v_2991);
VN_OWN Val vn_t10682 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t10681, vn_t10682)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2993 = ({
VN_OWN Val vn_t10683 = rt_retain(v_2992);
VN_OWN Val vn_t10684 = rt_retain(v_2948);
VN_OWN Val vn_t10685 = rt_retain(v_2949);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t10683, vn_t10684, vn_t10685});
});
vn_result = ({
VN_OWN Val vn_t10686 = ({
VN_OWN Val vn_t10687 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10688 = rt_int((int64_t)1LL);
rt_sub(vn_t10687, vn_t10688);
});
VN_OWN Val vn_t10689 = rt_str_new("_", 1);
VN_OWN Val vn_t10690 = rt_retain(v_2993);
rt_alloc_adt(138, 3, (Val[]){vn_t10686, vn_t10689, vn_t10690});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2994 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10691 = rt_retain(v_2949);
VN_OWN Val vn_t10692 = rt_retain(v_2991);
rt_retain(vn_bool(rt_map_has(vn_t10691, vn_t10692)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10693 = ({
VN_OWN Val vn_t10694 = ({
VN_OWN Val vn_t10696 = rt_str_new("duplicate pattern variable '", 28);
VN_OWN Val vn_t10697 = rt_retain(v_2991);
rt_str_concat(vn_t10696, vn_t10697);
});
VN_OWN Val vn_t10695 = rt_str_new("'", 1);
rt_str_concat(vn_t10694, vn_t10695);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10693});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2995 = ({
VN_OWN Val vn_t10698 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t10698});
});
{ VN_OWN Val v_2996 = ({
VN_OWN Val vn_t10699 = rt_retain(v_2949);
VN_OWN Val vn_t10700 = rt_retain(v_2991);
VN_OWN Val vn_t10701 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10699, vn_t10700, vn_t10701), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2997 = ({
VN_OWN Val vn_t10702 = rt_retain(v_2948);
VN_OWN Val vn_t10703 = rt_retain(v_2991);
VN_OWN Val vn_t10704 = rt_retain(v_2995);
(rt_map_set(vn_t10702, vn_t10703, vn_t10704), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2998 = ({
VN_OWN Val vn_t10705 = rt_retain(v_2992);
VN_OWN Val vn_t10706 = rt_retain(v_2948);
VN_OWN Val vn_t10707 = rt_retain(v_2949);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t10705, vn_t10706, vn_t10707});
});
vn_result = ({
VN_OWN Val vn_t10708 = rt_retain(v_2995);
VN_OWN Val vn_t10709 = rt_retain(v_2991);
VN_OWN Val vn_t10710 = rt_retain(v_2998);
rt_alloc_adt(138, 3, (Val[]){vn_t10708, vn_t10709, vn_t10710});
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
if (!vn_t10540) {
if (rt_is_adt(vn_t10539) && rt_adt_tag(vn_t10539) == 71) {
Val vn_t10718 = rt_adt_field(vn_t10539, 0);
Val vn_t10719 = rt_adt_field(vn_t10539, 1);
Val vn_t10720 = rt_adt_field(vn_t10539, 2);
VN_OWN Val v_2999 = rt_retain(vn_t10718);
VN_OWN Val v_3000 = rt_retain(vn_t10719);
VN_OWN Val v_3001 = rt_retain(vn_t10720);
vn_t10540 = 1;
{
{
VN_OWN Val vn_t10713 = rt_retain(v_2999);
VN_OWN Val vn_t10714 = rt_retain(v_3000);
VN_OWN Val vn_t10715 = rt_retain(v_3001);
VN_OWN Val vn_t10716 = rt_retain(v_2948);
VN_OWN Val vn_t10717 = rt_retain(v_2949);
vn_result = rt_tail_make(fn_556_resolveNamedCtorPat, 5, (Val[]){vn_t10713, vn_t10714, vn_t10715, vn_t10716, vn_t10717});
}
goto vn_loop_done;

}


}
}
if (!vn_t10540) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t10538) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_553_checkNamedFieldUnique(Val *env, Val *args) {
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
VN_OWN Val vn_t10721 = rt_retain(args[0]);
VN_OWN Val vn_t10722 = rt_retain(args[1]);
VN_OWN Val vn_t10723 = rt_retain(args[2]);
VN_OWN Val vn_t10724 = rt_retain(args[3]);
int vn_t10725 = 0;
if (!vn_t10725) {
VN_OWN Val v_3002 = rt_retain(vn_t10721);
VN_OWN Val v_3003 = rt_retain(vn_t10722);
VN_OWN Val v_3004 = rt_retain(vn_t10723);
VN_OWN Val v_3005 = rt_retain(vn_t10724);
vn_t10725 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10726 = rt_retain(v_3004);
VN_OWN Val vn_t10727 = rt_retain(v_3005);
rt_retain(vn_bool(rt_ge(vn_t10726, vn_t10727)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10728 = ({
VN_OWN Val vn_t10730 = rt_retain(v_3002);
VN_OWN Val vn_t10731 = rt_retain(v_3004);
rt_array_get(vn_t10730, vn_t10731);
});
int vn_t10729 = 0;
if (!vn_t10729) {
if (rt_is_adt(vn_t10728) && rt_adt_tag(vn_t10728) == 57) {
Val vn_t10744 = rt_adt_field(vn_t10728, 0);
Val vn_t10745 = rt_adt_field(vn_t10728, 1);
VN_OWN Val v_3006 = rt_retain(vn_t10744);
vn_t10729 = 1;
{
{ VN_OWN Val v_3007 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10732 = rt_retain(v_3003);
VN_OWN Val vn_t10733 = rt_retain(v_3006);
rt_retain(vn_bool(rt_map_has(vn_t10732, vn_t10733)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10734 = ({
VN_OWN Val vn_t10735 = ({
VN_OWN Val vn_t10737 = rt_str_new("duplicate named field '", 23);
VN_OWN Val vn_t10738 = rt_retain(v_3006);
rt_str_concat(vn_t10737, vn_t10738);
});
VN_OWN Val vn_t10736 = rt_str_new("'", 1);
rt_str_concat(vn_t10735, vn_t10736);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10734});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3008 = ({
VN_OWN Val vn_t10739 = rt_retain(v_3003);
VN_OWN Val vn_t10740 = rt_retain(v_3006);
VN_OWN Val vn_t10741 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10739, vn_t10740, vn_t10741), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3002);
Val vn_ta_1 = rt_retain(v_3003);
Val vn_ta_2 = ({
VN_OWN Val vn_t10742 = rt_retain(v_3004);
VN_OWN Val vn_t10743 = rt_int((int64_t)1LL);
rt_add(vn_t10742, vn_t10743);
});
Val vn_ta_3 = rt_retain(v_3005);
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
if (!vn_t10729) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10725) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_554_findNamedFieldIndex(Val *env, Val *args) {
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
VN_OWN Val vn_t10746 = rt_retain(args[0]);
VN_OWN Val vn_t10747 = rt_retain(args[1]);
VN_OWN Val vn_t10748 = rt_retain(args[2]);
VN_OWN Val vn_t10749 = rt_retain(args[3]);
int vn_t10750 = 0;
if (!vn_t10750) {
VN_OWN Val v_3009 = rt_retain(vn_t10746);
VN_OWN Val v_3010 = rt_retain(vn_t10747);
VN_OWN Val v_3011 = rt_retain(vn_t10748);
VN_OWN Val v_3012 = rt_retain(vn_t10749);
vn_t10750 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10751 = rt_retain(v_3011);
VN_OWN Val vn_t10752 = rt_retain(v_3012);
rt_retain(vn_bool(rt_ge(vn_t10751, vn_t10752)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10753 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10754 = rt_int((int64_t)1LL);
rt_sub(vn_t10753, vn_t10754);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10755 = ({
VN_OWN Val vn_t10757 = rt_retain(v_3009);
VN_OWN Val vn_t10758 = rt_retain(v_3011);
rt_array_get(vn_t10757, vn_t10758);
});
int vn_t10756 = 0;
if (!vn_t10756) {
if (rt_is_adt(vn_t10755) && rt_adt_tag(vn_t10755) == 57) {
Val vn_t10763 = rt_adt_field(vn_t10755, 0);
Val vn_t10764 = rt_adt_field(vn_t10755, 1);
VN_OWN Val v_3013 = rt_retain(vn_t10763);
vn_t10756 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10759 = rt_retain(v_3013);
VN_OWN Val vn_t10760 = rt_retain(v_3010);
rt_retain(vn_bool(rt_eq(vn_t10759, vn_t10760)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3011);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3009);
Val vn_ta_1 = rt_retain(v_3010);
Val vn_ta_2 = ({
VN_OWN Val vn_t10761 = rt_retain(v_3011);
VN_OWN Val vn_t10762 = rt_int((int64_t)1LL);
rt_add(vn_t10761, vn_t10762);
});
Val vn_ta_3 = rt_retain(v_3012);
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
if (!vn_t10756) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10750) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_555_checkFieldsKnown(Val *env, Val *args) {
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
VN_OWN Val vn_t10765 = rt_retain(args[0]);
VN_OWN Val vn_t10766 = rt_retain(args[1]);
VN_OWN Val vn_t10767 = rt_retain(args[2]);
VN_OWN Val vn_t10768 = rt_retain(args[3]);
VN_OWN Val vn_t10769 = rt_retain(args[4]);
int vn_t10770 = 0;
if (!vn_t10770) {
VN_OWN Val v_3014 = rt_retain(vn_t10765);
VN_OWN Val v_3015 = rt_retain(vn_t10766);
VN_OWN Val v_3016 = rt_retain(vn_t10767);
VN_OWN Val v_3017 = rt_retain(vn_t10768);
VN_OWN Val v_3018 = rt_retain(vn_t10769);
vn_t10770 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10771 = rt_retain(v_3016);
VN_OWN Val vn_t10772 = rt_retain(v_3017);
rt_retain(vn_bool(rt_ge(vn_t10771, vn_t10772)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10773 = ({
VN_OWN Val vn_t10775 = rt_retain(v_3014);
VN_OWN Val vn_t10776 = rt_retain(v_3016);
rt_array_get(vn_t10775, vn_t10776);
});
int vn_t10774 = 0;
if (!vn_t10774) {
if (rt_is_adt(vn_t10773) && rt_adt_tag(vn_t10773) == 57) {
Val vn_t10790 = rt_adt_field(vn_t10773, 0);
Val vn_t10791 = rt_adt_field(vn_t10773, 1);
VN_OWN Val v_3019 = rt_retain(vn_t10790);
vn_t10774 = 1;
{
{ VN_OWN Val v_3020 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10777 = ({
VN_OWN Val vn_t10779 = rt_retain(v_3015);
VN_OWN Val vn_t10780 = rt_retain(v_3019);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t10779, vn_t10780});
});
VN_OWN Val vn_t10778 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10777, vn_t10778)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t10781 = ({
VN_OWN Val vn_t10782 = ({
VN_OWN Val vn_t10784 = ({
VN_OWN Val vn_t10786 = rt_retain(v_3018);
VN_OWN Val vn_t10787 = rt_str_new(" has no field '", 15);
rt_str_concat(vn_t10786, vn_t10787);
});
VN_OWN Val vn_t10785 = rt_retain(v_3019);
rt_str_concat(vn_t10784, vn_t10785);
});
VN_OWN Val vn_t10783 = rt_str_new("'", 1);
rt_str_concat(vn_t10782, vn_t10783);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10781});
}));
});
Val vn_ta_0 = rt_retain(v_3014);
Val vn_ta_1 = rt_retain(v_3015);
Val vn_ta_2 = ({
VN_OWN Val vn_t10788 = rt_retain(v_3016);
VN_OWN Val vn_t10789 = rt_int((int64_t)1LL);
rt_add(vn_t10788, vn_t10789);
});
Val vn_ta_3 = rt_retain(v_3017);
Val vn_ta_4 = rt_retain(v_3018);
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
if (!vn_t10774) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10770) rt_match_fail();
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
Val fn_556_resolveNamedCtorPat(Val *env, Val *args) {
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
VN_OWN Val vn_t10792 = rt_retain(args[0]);
VN_OWN Val vn_t10793 = rt_retain(args[1]);
VN_OWN Val vn_t10794 = rt_retain(args[2]);
VN_OWN Val vn_t10795 = rt_retain(args[3]);
VN_OWN Val vn_t10796 = rt_retain(args[4]);
int vn_t10797 = 0;
if (!vn_t10797) {
VN_OWN Val v_3021 = rt_retain(vn_t10792);
VN_OWN Val v_3022 = rt_retain(vn_t10793);
VN_OWN Val v_3023 = rt_retain(vn_t10794);
VN_OWN Val v_3024 = rt_retain(vn_t10795);
VN_OWN Val v_3025 = rt_retain(vn_t10796);
vn_t10797 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10798 = ({
VN_OWN Val vn_t10800 = rt_retain(v_3021);
rt_call_top(fn_203_hasCtorName, 1, (Val[]){vn_t10800});
});
VN_OWN Val vn_t10799 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10798, vn_t10799)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3026 = ({
VN_OWN Val vn_t10801 = rt_retain(v_3021);
rt_call_top(fn_202_resolveCtorName, 1, (Val[]){vn_t10801});
});
{ VN_OWN Val v_3027 = ({
VN_OWN Val vn_t10802 = rt_retain(v_3026);
rt_retain(rt_rec_get(vn_t10802, 129));
});
{ VN_OWN Val v_3028 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10803 = ({
VN_OWN Val vn_t10805 = rt_retain(v_3027);
rt_array_length(vn_t10805);
});
VN_OWN Val vn_t10804 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10803, vn_t10804)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10806 = ({
VN_OWN Val vn_t10807 = ({
VN_OWN Val vn_t10809 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t10810 = ({
VN_OWN Val vn_t10811 = rt_retain(v_3026);
rt_retain(rt_rec_get(vn_t10811, 27));
});
rt_str_concat(vn_t10809, vn_t10810);
});
VN_OWN Val vn_t10808 = rt_str_new("' has no named fields", 21);
rt_str_concat(vn_t10807, vn_t10808);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10806});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3029 = ({
VN_OWN Val vn_t10812 = rt_retain(v_3022);
VN_OWN Val vn_t10813 = ({
VN_OWN Val vn_t10814 = rt_retain(g_ctor_0);
rt_map_new(vn_t10814);
});
VN_OWN Val vn_t10815 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10816 = ({
VN_OWN Val vn_t10817 = rt_retain(v_3022);
rt_array_length(vn_t10817);
});
rt_call_top(fn_553_checkNamedFieldUnique, 4, (Val[]){vn_t10812, vn_t10813, vn_t10815, vn_t10816});
});
{ VN_OWN Val v_3030 = ({
VN_OWN Val vn_t10818 = rt_retain(v_3022);
VN_OWN Val vn_t10819 = rt_retain(v_3027);
VN_OWN Val vn_t10820 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10821 = ({
VN_OWN Val vn_t10822 = rt_retain(v_3022);
rt_array_length(vn_t10822);
});
VN_OWN Val vn_t10823 = ({
VN_OWN Val vn_t10824 = ({
VN_OWN Val vn_t10826 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t10827 = ({
VN_OWN Val vn_t10828 = rt_retain(v_3026);
rt_retain(rt_rec_get(vn_t10828, 27));
});
rt_str_concat(vn_t10826, vn_t10827);
});
VN_OWN Val vn_t10825 = rt_str_new("'", 1);
rt_str_concat(vn_t10824, vn_t10825);
});
rt_call_top(fn_555_checkFieldsKnown, 5, (Val[]){vn_t10818, vn_t10819, vn_t10820, vn_t10821, vn_t10823});
});
{ VN_OWN Val v_3031 = ({
VN_OWN Val vn_c = rt_retain(v_3023);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10829 = ({
VN_OWN Val vn_t10831 = rt_retain(v_3022);
rt_array_length(vn_t10831);
});
VN_OWN Val vn_t10830 = ({
VN_OWN Val vn_t10832 = rt_retain(v_3027);
rt_array_length(vn_t10832);
});
rt_retain(vn_bool(rt_ne(vn_t10829, vn_t10830)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10833 = ({
VN_OWN Val vn_t10834 = ({
VN_OWN Val vn_t10836 = ({
VN_OWN Val vn_t10838 = ({
VN_OWN Val vn_t10840 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t10841 = ({
VN_OWN Val vn_t10842 = rt_retain(v_3026);
rt_retain(rt_rec_get(vn_t10842, 27));
});
rt_str_concat(vn_t10840, vn_t10841);
});
VN_OWN Val vn_t10839 = rt_str_new("' named pattern expects ", 24);
rt_str_concat(vn_t10838, vn_t10839);
});
VN_OWN Val vn_t10837 = ({
VN_OWN Val vn_t10843 = ({
VN_OWN Val vn_t10844 = rt_retain(v_3027);
rt_array_length(vn_t10844);
});
rt_str_from_int(vn_t10843);
});
rt_str_concat(vn_t10836, vn_t10837);
});
VN_OWN Val vn_t10835 = rt_str_new(" fields", 7);
rt_str_concat(vn_t10834, vn_t10835);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10833});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3032 = ({
VN_OWN Val vn_t10845 = rt_retain(g_ctor_0);
rt_array_new(vn_t10845);
});
{ VN_OWN Val v_3033 = ({
VN_OWN Val vn_c = rt_retain(v_3023);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3034 = ({
VN_OWN Val vn_t10846 = rt_retain(v_3027);
VN_OWN Val vn_t10847 = rt_retain(v_3022);
VN_OWN Val vn_t10848 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10849 = ({
VN_OWN Val vn_t10850 = rt_retain(v_3027);
rt_array_length(vn_t10850);
});
VN_OWN Val vn_t10851 = rt_retain(g_ctor_2);
VN_OWN Val vn_t10852 = rt_retain(v_3024);
VN_OWN Val vn_t10853 = rt_retain(v_3025);
VN_OWN Val vn_t10854 = rt_retain(v_3032);
rt_call_top(fn_557_resolveNamedCtorPatArgs, 8, (Val[]){vn_t10846, vn_t10847, vn_t10848, vn_t10849, vn_t10851, vn_t10852, vn_t10853, vn_t10854});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t10855 = rt_retain(v_3027);
VN_OWN Val vn_t10856 = rt_retain(v_3022);
VN_OWN Val vn_t10857 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10858 = ({
VN_OWN Val vn_t10859 = rt_retain(v_3027);
rt_array_length(vn_t10859);
});
VN_OWN Val vn_t10860 = rt_retain(g_ctor_1);
VN_OWN Val vn_t10861 = rt_retain(v_3024);
VN_OWN Val vn_t10862 = rt_retain(v_3025);
VN_OWN Val vn_t10863 = rt_retain(v_3032);
rt_call_top(fn_557_resolveNamedCtorPatArgs, 8, (Val[]){vn_t10855, vn_t10856, vn_t10857, vn_t10858, vn_t10860, vn_t10861, vn_t10862, vn_t10863});
}));
});
vn_result = ({
VN_OWN Val vn_t10864 = ({
VN_OWN Val vn_t10865 = rt_retain(v_3026);
rt_retain(rt_rec_get(vn_t10865, 28));
});
VN_OWN Val vn_t10866 = ({
VN_OWN Val vn_t10867 = rt_retain(v_3026);
rt_retain(rt_rec_get(vn_t10867, 27));
});
VN_OWN Val vn_t10868 = rt_retain(v_3032);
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10869 = ({
VN_OWN Val vn_t10871 = rt_retain(v_3021);
rt_call_top(fn_395_hasTypeInfoName, 1, (Val[]){vn_t10871});
});
VN_OWN Val vn_t10870 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10869, vn_t10870)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3035 = ({
VN_OWN Val vn_t10872 = rt_retain(v_3021);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t10872});
});
{ VN_OWN Val v_3036 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10873 = ({
VN_OWN Val vn_t10875 = rt_retain(v_3035);
rt_retain(rt_rec_get(vn_t10875, 61));
});
VN_OWN Val vn_t10874 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t10873, vn_t10874)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10876 = ({
VN_OWN Val vn_t10877 = ({
VN_OWN Val vn_t10879 = rt_str_new("type '", 6);
VN_OWN Val vn_t10880 = ({
VN_OWN Val vn_t10881 = rt_retain(v_3035);
rt_retain(rt_rec_get(vn_t10881, 62));
});
rt_str_concat(vn_t10879, vn_t10880);
});
VN_OWN Val vn_t10878 = rt_str_new("' is not a record or constructor", 32);
rt_str_concat(vn_t10877, vn_t10878);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10876});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3037 = ({
VN_OWN Val vn_t10882 = rt_retain(v_3022);
VN_OWN Val vn_t10883 = ({
VN_OWN Val vn_t10884 = rt_retain(g_ctor_0);
rt_map_new(vn_t10884);
});
VN_OWN Val vn_t10885 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10886 = ({
VN_OWN Val vn_t10887 = rt_retain(v_3022);
rt_array_length(vn_t10887);
});
rt_call_top(fn_553_checkNamedFieldUnique, 4, (Val[]){vn_t10882, vn_t10883, vn_t10885, vn_t10886});
});
{ VN_OWN Val v_3038 = ({
VN_OWN Val vn_t10888 = rt_retain(v_3022);
VN_OWN Val vn_t10889 = ({
VN_OWN Val vn_t10890 = rt_retain(v_3035);
rt_retain(rt_rec_get(vn_t10890, 130));
});
VN_OWN Val vn_t10891 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10892 = ({
VN_OWN Val vn_t10893 = rt_retain(v_3022);
rt_array_length(vn_t10893);
});
VN_OWN Val vn_t10894 = ({
VN_OWN Val vn_t10895 = ({
VN_OWN Val vn_t10897 = rt_str_new("record '", 8);
VN_OWN Val vn_t10898 = ({
VN_OWN Val vn_t10899 = rt_retain(v_3035);
rt_retain(rt_rec_get(vn_t10899, 62));
});
rt_str_concat(vn_t10897, vn_t10898);
});
VN_OWN Val vn_t10896 = rt_str_new("'", 1);
rt_str_concat(vn_t10895, vn_t10896);
});
rt_call_top(fn_555_checkFieldsKnown, 5, (Val[]){vn_t10888, vn_t10889, vn_t10891, vn_t10892, vn_t10894});
});
{ VN_OWN Val v_3039 = ({
VN_OWN Val vn_c = rt_retain(v_3023);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10900 = ({
VN_OWN Val vn_t10902 = rt_retain(v_3022);
rt_array_length(vn_t10902);
});
VN_OWN Val vn_t10901 = ({
VN_OWN Val vn_t10903 = ({
VN_OWN Val vn_t10904 = rt_retain(v_3035);
rt_retain(rt_rec_get(vn_t10904, 130));
});
rt_array_length(vn_t10903);
});
rt_retain(vn_bool(rt_ne(vn_t10900, vn_t10901)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10905 = ({
VN_OWN Val vn_t10906 = ({
VN_OWN Val vn_t10908 = rt_str_new("record '", 8);
VN_OWN Val vn_t10909 = ({
VN_OWN Val vn_t10910 = rt_retain(v_3035);
rt_retain(rt_rec_get(vn_t10910, 62));
});
rt_str_concat(vn_t10908, vn_t10909);
});
VN_OWN Val vn_t10907 = rt_str_new("' named pattern expects all fields or '..'", 42);
rt_str_concat(vn_t10906, vn_t10907);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10905});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3040 = ({
VN_OWN Val vn_t10911 = rt_retain(g_ctor_0);
rt_array_new(vn_t10911);
});
{ VN_OWN Val v_3041 = ({
VN_OWN Val vn_t10912 = rt_retain(v_3022);
VN_OWN Val vn_t10913 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10914 = ({
VN_OWN Val vn_t10915 = rt_retain(v_3022);
rt_array_length(vn_t10915);
});
VN_OWN Val vn_t10916 = rt_retain(v_3024);
VN_OWN Val vn_t10917 = rt_retain(v_3025);
VN_OWN Val vn_t10918 = rt_retain(v_3040);
rt_call_top(fn_558_resolveNamedRecordPatFields, 6, (Val[]){vn_t10912, vn_t10913, vn_t10914, vn_t10916, vn_t10917, vn_t10918});
});
vn_result = ({
VN_OWN Val vn_t10919 = rt_retain(v_3040);
VN_OWN Val vn_t10920 = rt_retain(v_3023);
rt_alloc_adt(137, 2, (Val[]){vn_t10919, vn_t10920});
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
VN_OWN Val vn_t10921 = ({
VN_OWN Val vn_t10922 = ({
VN_OWN Val vn_t10924 = rt_str_new("unknown constructor or record type '", 36);
VN_OWN Val vn_t10925 = rt_retain(v_3021);
rt_str_concat(vn_t10924, vn_t10925);
});
VN_OWN Val vn_t10923 = rt_str_new("'", 1);
rt_str_concat(vn_t10922, vn_t10923);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t10921});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t10797) rt_match_fail();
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
Val fn_557_resolveNamedCtorPatArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t10926 = rt_retain(args[0]);
VN_OWN Val vn_t10927 = rt_retain(args[1]);
VN_OWN Val vn_t10928 = rt_retain(args[2]);
VN_OWN Val vn_t10929 = rt_retain(args[3]);
VN_OWN Val vn_t10930 = rt_retain(args[4]);
VN_OWN Val vn_t10931 = rt_retain(args[5]);
VN_OWN Val vn_t10932 = rt_retain(args[6]);
VN_OWN Val vn_t10933 = rt_retain(args[7]);
int vn_t10934 = 0;
if (!vn_t10934) {
VN_OWN Val v_3042 = rt_retain(vn_t10926);
VN_OWN Val v_3043 = rt_retain(vn_t10927);
VN_OWN Val v_3044 = rt_retain(vn_t10928);
VN_OWN Val v_3045 = rt_retain(vn_t10929);
VN_OWN Val v_3046 = rt_retain(vn_t10930);
VN_OWN Val v_3047 = rt_retain(vn_t10931);
VN_OWN Val v_3048 = rt_retain(vn_t10932);
VN_OWN Val v_3049 = rt_retain(vn_t10933);
vn_t10934 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10935 = rt_retain(v_3044);
VN_OWN Val vn_t10936 = rt_retain(v_3045);
rt_retain(vn_bool(rt_ge(vn_t10935, vn_t10936)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3050 = ({
VN_OWN Val vn_t10937 = rt_retain(v_3042);
VN_OWN Val vn_t10938 = rt_retain(v_3044);
rt_array_get(vn_t10937, vn_t10938);
});
{ VN_OWN Val v_3051 = ({
VN_OWN Val vn_t10939 = rt_retain(v_3043);
VN_OWN Val vn_t10940 = rt_retain(v_3050);
VN_OWN Val vn_t10941 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10942 = ({
VN_OWN Val vn_t10943 = rt_retain(v_3043);
rt_array_length(vn_t10943);
});
rt_call_top(fn_554_findNamedFieldIndex, 4, (Val[]){vn_t10939, vn_t10940, vn_t10941, vn_t10942});
});
{ VN_OWN Val v_3052 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10944 = rt_retain(v_3051);
VN_OWN Val vn_t10945 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t10944, vn_t10945)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3053 = ({
VN_OWN Val vn_t10946 = rt_retain(v_3043);
VN_OWN Val vn_t10947 = rt_retain(v_3051);
rt_array_get(vn_t10946, vn_t10947);
});
({
VN_OWN Val vn_t10948 = rt_retain(v_3053);
Val vn_t10949 = 0;
int vn_t10950 = 0;
if (!vn_t10950) {
if (rt_is_adt(vn_t10948) && rt_adt_tag(vn_t10948) == 57) {
Val vn_t10956 = rt_adt_field(vn_t10948, 0);
Val vn_t10957 = rt_adt_field(vn_t10948, 1);
VN_OWN Val v_3054 = rt_retain(vn_t10957);
vn_t10950 = 1;
vn_t10949 = ({
VN_OWN Val vn_t10951 = rt_retain(v_3049);
VN_OWN Val vn_t10952 = ({
VN_OWN Val vn_t10953 = rt_retain(v_3054);
VN_OWN Val vn_t10954 = rt_retain(v_3047);
VN_OWN Val vn_t10955 = rt_retain(v_3048);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t10953, vn_t10954, vn_t10955});
});
(rt_array_push(vn_t10951, vn_t10952), rt_retain(g_ctor_0));
});


}
}
if (!vn_t10950) rt_match_fail();
vn_t10949;
});
})) : (({
VN_OWN Val vn_c = rt_retain(v_3046);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10958 = rt_retain(v_3049);
VN_OWN Val vn_t10959 = rt_retain(g_ctor_129);
(rt_array_push(vn_t10958, vn_t10959), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t10960 = ({
VN_OWN Val vn_t10961 = ({
VN_OWN Val vn_t10963 = rt_str_new("missing named field '", 21);
VN_OWN Val vn_t10964 = rt_retain(v_3050);
rt_str_concat(vn_t10963, vn_t10964);
});
VN_OWN Val vn_t10962 = rt_str_new("'", 1);
rt_str_concat(vn_t10961, vn_t10962);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t10960});
}));
}));
});
Val vn_ta_0 = rt_retain(v_3042);
Val vn_ta_1 = rt_retain(v_3043);
Val vn_ta_2 = ({
VN_OWN Val vn_t10965 = rt_retain(v_3044);
VN_OWN Val vn_t10966 = rt_int((int64_t)1LL);
rt_add(vn_t10965, vn_t10966);
});
Val vn_ta_3 = rt_retain(v_3045);
Val vn_ta_4 = rt_retain(v_3046);
Val vn_ta_5 = rt_retain(v_3047);
Val vn_ta_6 = rt_retain(v_3048);
Val vn_ta_7 = rt_retain(v_3049);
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
if (!vn_t10934) rt_match_fail();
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
Val fn_558_resolveNamedRecordPatFields(Val *env, Val *args) {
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
VN_OWN Val vn_t10967 = rt_retain(args[0]);
VN_OWN Val vn_t10968 = rt_retain(args[1]);
VN_OWN Val vn_t10969 = rt_retain(args[2]);
VN_OWN Val vn_t10970 = rt_retain(args[3]);
VN_OWN Val vn_t10971 = rt_retain(args[4]);
VN_OWN Val vn_t10972 = rt_retain(args[5]);
int vn_t10973 = 0;
if (!vn_t10973) {
VN_OWN Val v_3055 = rt_retain(vn_t10967);
VN_OWN Val v_3056 = rt_retain(vn_t10968);
VN_OWN Val v_3057 = rt_retain(vn_t10969);
VN_OWN Val v_3058 = rt_retain(vn_t10970);
VN_OWN Val v_3059 = rt_retain(vn_t10971);
VN_OWN Val v_3060 = rt_retain(vn_t10972);
vn_t10973 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10974 = rt_retain(v_3056);
VN_OWN Val vn_t10975 = rt_retain(v_3057);
rt_retain(vn_bool(rt_ge(vn_t10974, vn_t10975)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10976 = ({
VN_OWN Val vn_t10978 = rt_retain(v_3055);
VN_OWN Val vn_t10979 = rt_retain(v_3056);
rt_array_get(vn_t10978, vn_t10979);
});
int vn_t10977 = 0;
if (!vn_t10977) {
if (rt_is_adt(vn_t10976) && rt_adt_tag(vn_t10976) == 57) {
Val vn_t10991 = rt_adt_field(vn_t10976, 0);
Val vn_t10992 = rt_adt_field(vn_t10976, 1);
VN_OWN Val v_3061 = rt_retain(vn_t10991);
VN_OWN Val v_3062 = rt_retain(vn_t10992);
vn_t10977 = 1;
{
{ VN_OWN Val v_3063 = ({
VN_OWN Val vn_t10980 = rt_retain(v_3062);
VN_OWN Val vn_t10981 = rt_retain(v_3058);
VN_OWN Val vn_t10982 = rt_retain(v_3059);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t10980, vn_t10981, vn_t10982});
});
{ VN_OWN Val v_3064 = ({
VN_OWN Val vn_t10983 = rt_retain(v_3060);
VN_OWN Val vn_t10984 = ({
VN_OWN Val vn_t10985 = ({
VN_OWN Val vn_t10986 = rt_retain(v_3061);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t10986});
});
VN_OWN Val vn_t10987 = rt_retain(v_3061);
VN_OWN Val vn_t10988 = rt_retain(v_3063);
rt_alloc_adt(128, 3, (Val[]){vn_t10985, vn_t10987, vn_t10988});
});
(rt_array_push(vn_t10983, vn_t10984), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3055);
Val vn_ta_1 = ({
VN_OWN Val vn_t10989 = rt_retain(v_3056);
VN_OWN Val vn_t10990 = rt_int((int64_t)1LL);
rt_add(vn_t10989, vn_t10990);
});
Val vn_ta_2 = rt_retain(v_3057);
Val vn_ta_3 = rt_retain(v_3058);
Val vn_ta_4 = rt_retain(v_3059);
Val vn_ta_5 = rt_retain(v_3060);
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
if (!vn_t10977) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t10973) rt_match_fail();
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
Val fn_559_resolvePatList(Val *env, Val *args) {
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
VN_OWN Val vn_t10993 = rt_retain(args[0]);
VN_OWN Val vn_t10994 = rt_retain(args[1]);
VN_OWN Val vn_t10995 = rt_retain(args[2]);
VN_OWN Val vn_t10996 = rt_retain(args[3]);
VN_OWN Val vn_t10997 = rt_retain(args[4]);
VN_OWN Val vn_t10998 = rt_retain(args[5]);
int vn_t10999 = 0;
if (!vn_t10999) {
VN_OWN Val v_3065 = rt_retain(vn_t10993);
VN_OWN Val v_3066 = rt_retain(vn_t10994);
VN_OWN Val v_3067 = rt_retain(vn_t10995);
VN_OWN Val v_3068 = rt_retain(vn_t10996);
VN_OWN Val v_3069 = rt_retain(vn_t10997);
VN_OWN Val v_3070 = rt_retain(vn_t10998);
vn_t10999 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11000 = rt_retain(v_3066);
VN_OWN Val vn_t11001 = rt_retain(v_3067);
rt_retain(vn_bool(rt_ge(vn_t11000, vn_t11001)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3071 = ({
VN_OWN Val vn_t11002 = rt_retain(v_3070);
VN_OWN Val vn_t11003 = ({
VN_OWN Val vn_t11004 = ({
VN_OWN Val vn_t11005 = rt_retain(v_3065);
VN_OWN Val vn_t11006 = rt_retain(v_3066);
rt_array_get(vn_t11005, vn_t11006);
});
VN_OWN Val vn_t11007 = rt_retain(v_3068);
VN_OWN Val vn_t11008 = rt_retain(v_3069);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t11004, vn_t11007, vn_t11008});
});
(rt_array_push(vn_t11002, vn_t11003), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3065);
Val vn_ta_1 = ({
VN_OWN Val vn_t11009 = rt_retain(v_3066);
VN_OWN Val vn_t11010 = rt_int((int64_t)1LL);
rt_add(vn_t11009, vn_t11010);
});
Val vn_ta_2 = rt_retain(v_3067);
Val vn_ta_3 = rt_retain(v_3068);
Val vn_ta_4 = rt_retain(v_3069);
Val vn_ta_5 = rt_retain(v_3070);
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
if (!vn_t10999) rt_match_fail();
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
Val fn_560_buildPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t11011 = rt_retain(args[0]);
VN_OWN Val vn_t11012 = rt_retain(args[1]);
VN_OWN Val vn_t11013 = rt_retain(args[2]);
VN_OWN Val vn_t11014 = rt_retain(args[3]);
int vn_t11015 = 0;
if (!vn_t11015) {
VN_OWN Val v_3072 = rt_retain(vn_t11011);
VN_OWN Val v_3073 = rt_retain(vn_t11012);
VN_OWN Val v_3074 = rt_retain(vn_t11013);
VN_OWN Val v_3075 = rt_retain(vn_t11014);
vn_t11015 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11016 = rt_retain(v_3073);
VN_OWN Val vn_t11017 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t11016, vn_t11017)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3076 = ({
VN_OWN Val vn_t11018 = rt_retain(v_3072);
VN_OWN Val vn_t11019 = rt_retain(v_3073);
rt_array_get(vn_t11018, vn_t11019);
});
{ VN_OWN Val v_3077 = ({
VN_OWN Val vn_t11020 = rt_retain(g_ctor_0);
rt_array_new(vn_t11020);
});
{ VN_OWN Val v_3078 = ({
VN_OWN Val vn_t11021 = rt_retain(v_3077);
VN_OWN Val vn_t11022 = rt_retain(v_3076);
(rt_array_push(vn_t11021, vn_t11022), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3079 = ({
VN_OWN Val vn_t11023 = rt_retain(v_3077);
VN_OWN Val vn_t11024 = ({
VN_OWN Val vn_t11025 = rt_retain(v_3075);
VN_OWN Val vn_t11026 = rt_int((int64_t)0LL);
rt_array_get(vn_t11025, vn_t11026);
});
(rt_array_push(vn_t11023, vn_t11024), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3080 = ({
VN_OWN Val vn_t11027 = rt_retain(v_3075);
VN_OWN Val vn_t11028 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11029 = ({
VN_OWN Val vn_t11030 = ({
VN_OWN Val vn_t11031 = rt_retain(v_3074);
rt_retain(rt_rec_get(vn_t11031, 28));
});
VN_OWN Val vn_t11032 = ({
VN_OWN Val vn_t11033 = rt_retain(v_3074);
rt_retain(rt_rec_get(vn_t11033, 27));
});
VN_OWN Val vn_t11034 = rt_retain(v_3077);
rt_alloc_adt(135, 3, (Val[]){vn_t11030, vn_t11032, vn_t11034});
});
(rt_array_set(vn_t11027, vn_t11028, vn_t11029), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3072);
Val vn_ta_1 = ({
VN_OWN Val vn_t11035 = rt_retain(v_3073);
VN_OWN Val vn_t11036 = rt_int((int64_t)1LL);
rt_sub(vn_t11035, vn_t11036);
});
Val vn_ta_2 = rt_retain(v_3074);
Val vn_ta_3 = rt_retain(v_3075);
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
if (!vn_t11015) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_561_resolveRecordPatFields(Val *env, Val *args) {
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
VN_OWN Val vn_t11037 = rt_retain(args[0]);
VN_OWN Val vn_t11038 = rt_retain(args[1]);
VN_OWN Val vn_t11039 = rt_retain(args[2]);
VN_OWN Val vn_t11040 = rt_retain(args[3]);
VN_OWN Val vn_t11041 = rt_retain(args[4]);
VN_OWN Val vn_t11042 = rt_retain(args[5]);
int vn_t11043 = 0;
if (!vn_t11043) {
VN_OWN Val v_3081 = rt_retain(vn_t11037);
VN_OWN Val v_3082 = rt_retain(vn_t11038);
VN_OWN Val v_3083 = rt_retain(vn_t11039);
VN_OWN Val v_3084 = rt_retain(vn_t11040);
VN_OWN Val v_3085 = rt_retain(vn_t11041);
VN_OWN Val v_3086 = rt_retain(vn_t11042);
vn_t11043 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11044 = rt_retain(v_3082);
VN_OWN Val vn_t11045 = rt_retain(v_3083);
rt_retain(vn_bool(rt_ge(vn_t11044, vn_t11045)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11046 = ({
VN_OWN Val vn_t11048 = rt_retain(v_3081);
VN_OWN Val vn_t11049 = rt_retain(v_3082);
rt_array_get(vn_t11048, vn_t11049);
});
int vn_t11047 = 0;
if (!vn_t11047) {
if (rt_is_adt(vn_t11046) && rt_adt_tag(vn_t11046) == 57) {
Val vn_t11061 = rt_adt_field(vn_t11046, 0);
Val vn_t11062 = rt_adt_field(vn_t11046, 1);
VN_OWN Val v_3087 = rt_retain(vn_t11061);
VN_OWN Val v_3088 = rt_retain(vn_t11062);
vn_t11047 = 1;
{
{ VN_OWN Val v_3089 = ({
VN_OWN Val vn_t11050 = rt_retain(v_3087);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t11050});
});
{ VN_OWN Val v_3090 = ({
VN_OWN Val vn_t11051 = rt_retain(v_3088);
VN_OWN Val vn_t11052 = rt_retain(v_3084);
VN_OWN Val vn_t11053 = rt_retain(v_3085);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t11051, vn_t11052, vn_t11053});
});
{ VN_OWN Val v_3091 = ({
VN_OWN Val vn_t11054 = rt_retain(v_3086);
VN_OWN Val vn_t11055 = ({
VN_OWN Val vn_t11056 = rt_retain(v_3089);
VN_OWN Val vn_t11057 = rt_retain(v_3087);
VN_OWN Val vn_t11058 = rt_retain(v_3090);
rt_alloc_adt(128, 3, (Val[]){vn_t11056, vn_t11057, vn_t11058});
});
(rt_array_push(vn_t11054, vn_t11055), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3081);
Val vn_ta_1 = ({
VN_OWN Val vn_t11059 = rt_retain(v_3082);
VN_OWN Val vn_t11060 = rt_int((int64_t)1LL);
rt_add(vn_t11059, vn_t11060);
});
Val vn_ta_2 = rt_retain(v_3083);
Val vn_ta_3 = rt_retain(v_3084);
Val vn_ta_4 = rt_retain(v_3085);
Val vn_ta_5 = rt_retain(v_3086);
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
if (!vn_t11047) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11043) rt_match_fail();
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
Val fn_562_resolveExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11063 = rt_retain(args[0]);
VN_OWN Val vn_t11064 = rt_retain(args[1]);
int vn_t11065 = 0;
if (!vn_t11065) {
VN_OWN Val v_3092 = rt_retain(vn_t11063);
VN_OWN Val v_3093 = rt_retain(vn_t11064);
vn_t11065 = 1;
{
{
VN_OWN Val vn_t11066 = rt_retain(v_3092);
int vn_t11067 = 0;
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 79) {
Val vn_t11070 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3094 = rt_retain(vn_t11070);
vn_t11067 = 1;
{
vn_result = ({
VN_OWN Val vn_t11068 = rt_retain(g_ctor_154);
VN_OWN Val vn_t11069 = rt_retain(v_3094);
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11068, vn_t11069});
});
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 80) {
Val vn_t11073 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3095 = rt_retain(vn_t11073);
vn_t11067 = 1;
{
vn_result = ({
VN_OWN Val vn_t11071 = rt_retain(g_ctor_179);
VN_OWN Val vn_t11072 = rt_retain(v_3095);
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11071, vn_t11072});
});
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 81) {
Val vn_t11076 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3096 = rt_retain(vn_t11076);
vn_t11067 = 1;
{
vn_result = ({
VN_OWN Val vn_t11074 = rt_retain(g_ctor_180);
VN_OWN Val vn_t11075 = rt_retain(v_3096);
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11074, vn_t11075});
});
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 82) {
Val vn_t11079 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3097 = rt_retain(vn_t11079);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11077 = rt_retain(v_3097);
VN_OWN Val vn_t11078 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_571_resolveString, 2, (Val[]){vn_t11077, vn_t11078});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 93) {
vn_t11067 = 1;
{
{ VN_OWN Val v_3098 = ({
VN_OWN Val vn_t11080 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t11080});
});
vn_result = ({
VN_OWN Val vn_t11081 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11082 = rt_retain(v_3098);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11081, vn_t11082});
});
goto vn_loop_done;

}

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 83) {
Val vn_t11085 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3099 = rt_retain(vn_t11085);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11083 = rt_retain(v_3099);
VN_OWN Val vn_t11084 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_575_resolveVar, 2, (Val[]){vn_t11083, vn_t11084});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 91) {
Val vn_t11089 = rt_adt_field(vn_t11066, 0);
Val vn_t11090 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3100 = rt_retain(vn_t11089);
VN_OWN Val v_3101 = rt_retain(vn_t11090);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11086 = rt_retain(v_3100);
VN_OWN Val vn_t11087 = rt_retain(v_3101);
VN_OWN Val vn_t11088 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_583_resolveProj, 3, (Val[]){vn_t11086, vn_t11087, vn_t11088});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 92) {
Val vn_t11100 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3102 = rt_retain(vn_t11100);
vn_t11067 = 1;
{
{ VN_OWN Val v_3103 = ({
VN_OWN Val vn_t11091 = rt_retain(g_ctor_0);
rt_array_new(vn_t11091);
});
{ VN_OWN Val v_3104 = ({
VN_OWN Val vn_t11092 = rt_retain(v_3102);
VN_OWN Val vn_t11093 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11094 = ({
VN_OWN Val vn_t11095 = rt_retain(v_3102);
rt_array_length(vn_t11095);
});
VN_OWN Val vn_t11096 = rt_retain(v_3093);
VN_OWN Val vn_t11097 = rt_retain(v_3103);
rt_call_top(fn_570_resolveExprList, 5, (Val[]){vn_t11092, vn_t11093, vn_t11094, vn_t11096, vn_t11097});
});
vn_result = ({
VN_OWN Val vn_t11098 = rt_retain(g_ctor_170);
VN_OWN Val vn_t11099 = rt_retain(v_3103);
rt_alloc_rec(2, (const uint32_t[]){41, 113}, (const Val[]){vn_t11098, vn_t11099});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 94) {
Val vn_t11103 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3105 = rt_retain(vn_t11103);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11101 = rt_retain(v_3105);
VN_OWN Val vn_t11102 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_584_resolveList, 2, (Val[]){vn_t11101, vn_t11102});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 95) {
Val vn_t11119 = rt_adt_field(vn_t11066, 0);
Val vn_t11120 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3106 = rt_retain(vn_t11119);
VN_OWN Val v_3107 = rt_retain(vn_t11120);
vn_t11067 = 1;
{
{ VN_OWN Val v_3108 = ({
VN_OWN Val vn_t11104 = rt_retain(g_ctor_0);
rt_call_top(fn_211_lookupConsCtor, 1, (Val[]){vn_t11104});
});
{ VN_OWN Val v_3109 = ({
VN_OWN Val vn_t11105 = rt_retain(v_3106);
VN_OWN Val vn_t11106 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11105, vn_t11106});
});
{ VN_OWN Val v_3110 = ({
VN_OWN Val vn_t11107 = rt_retain(v_3107);
VN_OWN Val vn_t11108 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11107, vn_t11108});
});
{ VN_OWN Val v_3111 = ({
VN_OWN Val vn_t11109 = rt_retain(g_ctor_0);
rt_array_new(vn_t11109);
});
{ VN_OWN Val v_3112 = ({
VN_OWN Val vn_t11110 = rt_retain(v_3111);
VN_OWN Val vn_t11111 = rt_retain(v_3109);
(rt_array_push(vn_t11110, vn_t11111), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3113 = ({
VN_OWN Val vn_t11112 = rt_retain(v_3111);
VN_OWN Val vn_t11113 = rt_retain(v_3110);
(rt_array_push(vn_t11112, vn_t11113), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t11114 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11115 = ({
VN_OWN Val vn_t11116 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11117 = rt_retain(v_3108);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11116, vn_t11117});
});
VN_OWN Val vn_t11118 = rt_retain(v_3111);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11114, vn_t11115, vn_t11118});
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
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 89) {
Val vn_t11123 = rt_adt_field(vn_t11066, 0);
VN_OWN Val v_3114 = rt_retain(vn_t11123);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11121 = rt_retain(v_3114);
VN_OWN Val vn_t11122 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_586_resolveRecord, 2, (Val[]){vn_t11121, vn_t11122});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 90) {
Val vn_t11127 = rt_adt_field(vn_t11066, 0);
Val vn_t11128 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3115 = rt_retain(vn_t11127);
VN_OWN Val v_3116 = rt_retain(vn_t11128);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11124 = rt_retain(v_3115);
VN_OWN Val vn_t11125 = rt_retain(v_3116);
VN_OWN Val vn_t11126 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_588_resolveRecordUpdate, 3, (Val[]){vn_t11124, vn_t11125, vn_t11126});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 84) {
Val vn_t11132 = rt_adt_field(vn_t11066, 0);
Val vn_t11133 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3117 = rt_retain(vn_t11132);
VN_OWN Val v_3118 = rt_retain(vn_t11133);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11129 = rt_retain(v_3117);
VN_OWN Val vn_t11130 = rt_retain(v_3118);
VN_OWN Val vn_t11131 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_592_resolveApp, 3, (Val[]){vn_t11129, vn_t11130, vn_t11131});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 87) {
Val vn_t11144 = rt_adt_field(vn_t11066, 0);
Val vn_t11145 = rt_adt_field(vn_t11066, 1);
Val vn_t11146 = rt_adt_field(vn_t11066, 2);
VN_OWN Val v_3119 = rt_retain(vn_t11144);
VN_OWN Val v_3120 = rt_retain(vn_t11145);
VN_OWN Val v_3121 = rt_retain(vn_t11146);
vn_t11067 = 1;
{
vn_result = ({
VN_OWN Val vn_t11134 = rt_retain(g_ctor_165);
VN_OWN Val vn_t11135 = ({
VN_OWN Val vn_t11136 = rt_retain(v_3119);
VN_OWN Val vn_t11137 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11136, vn_t11137});
});
VN_OWN Val vn_t11138 = ({
VN_OWN Val vn_t11139 = rt_retain(v_3120);
VN_OWN Val vn_t11140 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11139, vn_t11140});
});
VN_OWN Val vn_t11141 = ({
VN_OWN Val vn_t11142 = rt_retain(v_3121);
VN_OWN Val vn_t11143 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11142, vn_t11143});
});
rt_alloc_rec(4, (const uint32_t[]){41, 100, 101, 102}, (const Val[]){vn_t11134, vn_t11135, vn_t11138, vn_t11141});
});
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 88) {
Val vn_t11150 = rt_adt_field(vn_t11066, 0);
Val vn_t11151 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3122 = rt_retain(vn_t11150);
VN_OWN Val v_3123 = rt_retain(vn_t11151);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11147 = rt_retain(v_3122);
VN_OWN Val vn_t11148 = rt_retain(v_3123);
VN_OWN Val vn_t11149 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_601_resolveCaseEx, 3, (Val[]){vn_t11147, vn_t11148, vn_t11149});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 98) {
Val vn_t11156 = rt_adt_field(vn_t11066, 0);
Val vn_t11157 = rt_adt_field(vn_t11066, 1);
Val vn_t11158 = rt_adt_field(vn_t11066, 2);
VN_OWN Val v_3124 = rt_retain(vn_t11156);
VN_OWN Val v_3125 = rt_retain(vn_t11157);
VN_OWN Val v_3126 = rt_retain(vn_t11158);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11152 = rt_retain(v_3124);
VN_OWN Val vn_t11153 = rt_retain(v_3125);
VN_OWN Val vn_t11154 = rt_retain(v_3126);
VN_OWN Val vn_t11155 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_595_resolveHandle, 4, (Val[]){vn_t11152, vn_t11153, vn_t11154, vn_t11155});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 86) {
Val vn_t11162 = rt_adt_field(vn_t11066, 0);
Val vn_t11163 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3127 = rt_retain(vn_t11162);
VN_OWN Val v_3128 = rt_retain(vn_t11163);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11159 = rt_retain(v_3127);
VN_OWN Val vn_t11160 = rt_retain(v_3128);
VN_OWN Val vn_t11161 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_603_resolveLetCall, 3, (Val[]){vn_t11159, vn_t11160, vn_t11161});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 85) {
Val vn_t11167 = rt_adt_field(vn_t11066, 0);
Val vn_t11168 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3129 = rt_retain(vn_t11167);
VN_OWN Val v_3130 = rt_retain(vn_t11168);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11164 = rt_retain(v_3129);
VN_OWN Val vn_t11165 = rt_retain(v_3130);
VN_OWN Val vn_t11166 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_606_resolveLambda, 3, (Val[]){vn_t11164, vn_t11165, vn_t11166});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 96) {
Val vn_t11212 = rt_adt_field(vn_t11066, 0);
Val vn_t11213 = rt_adt_field(vn_t11066, 1);
Val vn_t11214 = rt_adt_field(vn_t11066, 2);
VN_OWN Val v_3131 = rt_retain(vn_t11212);
VN_OWN Val v_3132 = rt_retain(vn_t11213);
VN_OWN Val v_3133 = rt_retain(vn_t11214);
vn_t11067 = 1;
{
{ VN_OWN Val v_3134 = ({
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
VN_OWN Val vn_t11169 = rt_retain(v_3131);
VN_OWN Val vn_t11170 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t11169, vn_t11170)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11171 = rt_retain(v_3131);
VN_OWN Val vn_t11172 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t11171, vn_t11172)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11173 = rt_retain(v_3131);
VN_OWN Val vn_t11174 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t11173, vn_t11174)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11175 = rt_retain(v_3131);
VN_OWN Val vn_t11176 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t11175, vn_t11176)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11177 = rt_retain(v_3131);
VN_OWN Val vn_t11178 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t11177, vn_t11178)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11179 = rt_retain(v_3131);
VN_OWN Val vn_t11180 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t11179, vn_t11180)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11181 = rt_retain(v_3131);
VN_OWN Val vn_t11182 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t11181, vn_t11182)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11183 = rt_retain(v_3131);
VN_OWN Val vn_t11184 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t11183, vn_t11184)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11185 = rt_retain(v_3131);
VN_OWN Val vn_t11186 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t11185, vn_t11186)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11187 = rt_retain(v_3131);
VN_OWN Val vn_t11188 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t11187, vn_t11188)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11189 = rt_retain(v_3131);
VN_OWN Val vn_t11190 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t11189, vn_t11190)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11191 = rt_retain(v_3131);
VN_OWN Val vn_t11192 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t11191, vn_t11192)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11193 = rt_retain(v_3131);
VN_OWN Val vn_t11194 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t11193, vn_t11194)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11195 = rt_retain(v_3131);
VN_OWN Val vn_t11196 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t11195, vn_t11196)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11197 = rt_retain(v_3131);
VN_OWN Val vn_t11198 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t11197, vn_t11198)));
}));
});
{ VN_OWN Val v_3135 = ({
VN_OWN Val vn_c = rt_retain(v_3134);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11199 = ({
VN_OWN Val vn_t11200 = ({
VN_OWN Val vn_t11202 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t11203 = rt_retain(v_3131);
rt_str_concat(vn_t11202, vn_t11203);
});
VN_OWN Val vn_t11201 = rt_str_new("'", 1);
rt_str_concat(vn_t11200, vn_t11201);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11199});
}));
});
vn_result = ({
VN_OWN Val vn_t11204 = rt_retain(g_ctor_171);
VN_OWN Val vn_t11205 = rt_retain(v_3131);
VN_OWN Val vn_t11206 = ({
VN_OWN Val vn_t11207 = rt_retain(v_3132);
VN_OWN Val vn_t11208 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11207, vn_t11208});
});
VN_OWN Val vn_t11209 = ({
VN_OWN Val vn_t11210 = rt_retain(v_3133);
VN_OWN Val vn_t11211 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11210, vn_t11211});
});
rt_alloc_rec(4, (const uint32_t[]){41, 79, 114, 99}, (const Val[]){vn_t11204, vn_t11205, vn_t11206, vn_t11209});
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 97) {
Val vn_t11227 = rt_adt_field(vn_t11066, 0);
Val vn_t11228 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3136 = rt_retain(vn_t11227);
VN_OWN Val v_3137 = rt_retain(vn_t11228);
vn_t11067 = 1;
{
{ VN_OWN Val v_3138 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11215 = rt_retain(v_3136);
VN_OWN Val vn_t11216 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_ne(vn_t11215, vn_t11216)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11217 = ({
VN_OWN Val vn_t11218 = ({
VN_OWN Val vn_t11220 = rt_str_new("unsupported unary operator '", 28);
VN_OWN Val vn_t11221 = rt_retain(v_3136);
rt_str_concat(vn_t11220, vn_t11221);
});
VN_OWN Val vn_t11219 = rt_str_new("'", 1);
rt_str_concat(vn_t11218, vn_t11219);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11217});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t11222 = rt_retain(g_ctor_172);
VN_OWN Val vn_t11223 = rt_retain(v_3136);
VN_OWN Val vn_t11224 = ({
VN_OWN Val vn_t11225 = rt_retain(v_3137);
VN_OWN Val vn_t11226 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11225, vn_t11226});
});
rt_alloc_rec(3, (const uint32_t[]){41, 79, 115}, (const Val[]){vn_t11222, vn_t11223, vn_t11224});
});
goto vn_loop_done;

}

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 99) {
Val vn_t11232 = rt_adt_field(vn_t11066, 0);
Val vn_t11233 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3139 = rt_retain(vn_t11232);
VN_OWN Val v_3140 = rt_retain(vn_t11233);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11229 = rt_retain(v_3139);
VN_OWN Val vn_t11230 = rt_retain(v_3140);
VN_OWN Val vn_t11231 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_567_resolveNamedCtorExpr, 3, (Val[]){vn_t11229, vn_t11230, vn_t11231});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 100) {
Val vn_t11239 = rt_adt_field(vn_t11066, 0);
Val vn_t11240 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3141 = rt_retain(vn_t11239);
VN_OWN Val v_3142 = rt_retain(vn_t11240);
vn_t11067 = 1;
{
vn_result = ({
VN_OWN Val vn_t11234 = rt_retain(g_ctor_177);
VN_OWN Val vn_t11235 = ({
VN_OWN Val vn_t11236 = rt_retain(v_3141);
VN_OWN Val vn_t11237 = rt_retain(v_3093);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11236, vn_t11237});
});
VN_OWN Val vn_t11238 = rt_retain(v_3142);
rt_alloc_rec(3, (const uint32_t[]){41, 84, 85}, (const Val[]){vn_t11234, vn_t11235, vn_t11238});
});
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 101) {
vn_t11067 = 1;
{
vn_result = ({
VN_OWN Val vn_t11241 = rt_retain(g_ctor_178);
rt_alloc_rec(1, (const uint32_t[]){41}, (const Val[]){vn_t11241});
});
goto vn_loop_done;

}


}
}
if (!vn_t11067) {
if (rt_is_adt(vn_t11066) && rt_adt_tag(vn_t11066) == 102) {
Val vn_t11245 = rt_adt_field(vn_t11066, 0);
Val vn_t11246 = rt_adt_field(vn_t11066, 1);
VN_OWN Val v_3143 = rt_retain(vn_t11245);
VN_OWN Val v_3144 = rt_retain(vn_t11246);
vn_t11067 = 1;
{
{
VN_OWN Val vn_t11242 = rt_retain(v_3143);
VN_OWN Val vn_t11243 = rt_retain(v_3144);
VN_OWN Val vn_t11244 = rt_retain(v_3093);
vn_result = rt_tail_make(fn_563_resolveHandlerLiteral, 3, (Val[]){vn_t11242, vn_t11243, vn_t11244});
}
goto vn_loop_done;

}


}
}
if (!vn_t11067) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t11065) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_563_resolveHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11247 = rt_retain(args[0]);
VN_OWN Val vn_t11248 = rt_retain(args[1]);
VN_OWN Val vn_t11249 = rt_retain(args[2]);
int vn_t11250 = 0;
if (!vn_t11250) {
VN_OWN Val v_3145 = rt_retain(vn_t11247);
VN_OWN Val v_3146 = rt_retain(vn_t11248);
VN_OWN Val v_3147 = rt_retain(vn_t11249);
vn_t11250 = 1;
{
{ VN_OWN Val v_3148 = ({
VN_OWN Val vn_t11251 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t11251});
});
{ VN_OWN Val v_3149 = ({
VN_OWN Val vn_t11252 = rt_retain(v_3145);
Val vn_t11253 = 0;
int vn_t11254 = 0;
if (!vn_t11254) {
if (rt_is_adt(vn_t11252) && rt_adt_tag(vn_t11252) == 3) {
vn_t11254 = 1;
vn_t11253 = ({
VN_OWN Val v_3150 = ({
VN_OWN Val vn_t11255 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t11255});
});
({
VN_OWN Val v_3151 = ({
VN_OWN Val vn_t11256 = rt_retain(g_ctor_157);
VN_OWN Val vn_t11257 = rt_retain(v_3150);
VN_OWN Val vn_t11258 = rt_str_new("_ret", 4);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t11256, vn_t11257, vn_t11258});
});
({
VN_OWN Val vn_t11259 = rt_retain(g_ctor_163);
VN_OWN Val vn_t11260 = ({
VN_OWN Val vn_t11261 = rt_retain(v_3150);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t11261});
});
VN_OWN Val vn_t11262 = rt_retain(v_3151);
VN_OWN Val vn_t11263 = ({
VN_OWN Val vn_t11264 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t11264});
});
VN_OWN Val vn_t11265 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t11259, vn_t11260, vn_t11262, vn_t11263, vn_t11265});
});
});
});


}
}
if (!vn_t11254) {
if (rt_is_adt(vn_t11252) && rt_adt_tag(vn_t11252) == 4) {
Val vn_t11268 = rt_adt_field(vn_t11252, 0);
VN_OWN Val v_3152 = rt_retain(vn_t11268);
vn_t11254 = 1;
vn_t11253 = ({
VN_OWN Val vn_t11266 = rt_retain(v_3152);
VN_OWN Val vn_t11267 = rt_retain(v_3147);
rt_call_top(fn_596_resolveHandleReturn, 2, (Val[]){vn_t11266, vn_t11267});
});


}
}
if (!vn_t11254) rt_match_fail();
vn_t11253;
});
{ VN_OWN Val v_3153 = ({
VN_OWN Val vn_t11269 = rt_retain(g_ctor_0);
rt_array_new(vn_t11269);
});
{ VN_OWN Val v_3154 = ({
VN_OWN Val vn_t11270 = rt_retain(g_ctor_0);
rt_map_new(vn_t11270);
});
{ VN_OWN Val v_3155 = ({
VN_OWN Val vn_t11271 = rt_retain(v_3146);
VN_OWN Val vn_t11272 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11273 = ({
VN_OWN Val vn_t11274 = rt_retain(v_3146);
rt_array_length(vn_t11274);
});
VN_OWN Val vn_t11275 = rt_retain(v_3147);
VN_OWN Val vn_t11276 = rt_retain(v_3153);
VN_OWN Val vn_t11277 = rt_retain(v_3154);
rt_call_top(fn_597_resolveHandleClauses, 6, (Val[]){vn_t11271, vn_t11272, vn_t11273, vn_t11275, vn_t11276, vn_t11277});
});
{ VN_OWN Val v_3156 = ({
VN_OWN Val vn_t11278 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t11278});
});
{ VN_OWN Val v_3157 = ({
VN_OWN Val vn_t11279 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11280 = rt_retain(v_3156);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11279, vn_t11280});
});
{ VN_OWN Val v_3158 = ({
VN_OWN Val vn_t11281 = rt_retain(g_ctor_0);
rt_array_new(vn_t11281);
});
{ VN_OWN Val v_3159 = ({
VN_OWN Val vn_t11282 = rt_retain(v_3158);
VN_OWN Val vn_t11283 = rt_retain(v_3157);
(rt_array_push(vn_t11282, vn_t11283), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3160 = ({
VN_OWN Val vn_t11284 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11285 = ({
VN_OWN Val vn_t11286 = rt_retain(g_ctor_157);
VN_OWN Val vn_t11287 = rt_retain(v_3148);
VN_OWN Val vn_t11288 = rt_str_new("__handler_comp", 14);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t11286, vn_t11287, vn_t11288});
});
VN_OWN Val vn_t11289 = rt_retain(v_3158);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11284, vn_t11285, vn_t11289});
});
{ VN_OWN Val v_3161 = ({
VN_OWN Val vn_t11290 = rt_retain(g_ctor_163);
VN_OWN Val vn_t11291 = ({
VN_OWN Val vn_t11292 = rt_retain(g_ctor_0);
rt_array_new(vn_t11292);
});
VN_OWN Val vn_t11293 = rt_retain(v_3160);
VN_OWN Val vn_t11294 = ({
VN_OWN Val vn_t11295 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t11295});
});
VN_OWN Val vn_t11296 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t11290, vn_t11291, vn_t11293, vn_t11294, vn_t11296});
});
{ VN_OWN Val v_3162 = ({
VN_OWN Val vn_t11297 = rt_retain(g_ctor_175);
VN_OWN Val vn_t11298 = rt_retain(v_3161);
VN_OWN Val vn_t11299 = rt_retain(v_3149);
VN_OWN Val vn_t11300 = rt_retain(v_3153);
rt_alloc_rec(4, (const uint32_t[]){41, 103, 104, 95}, (const Val[]){vn_t11297, vn_t11298, vn_t11299, vn_t11300});
});
vn_result = ({
VN_OWN Val vn_t11301 = rt_retain(g_ctor_163);
VN_OWN Val vn_t11302 = ({
VN_OWN Val vn_t11303 = rt_retain(v_3148);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t11303});
});
VN_OWN Val vn_t11304 = rt_retain(v_3162);
VN_OWN Val vn_t11305 = ({
VN_OWN Val vn_t11306 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t11306});
});
VN_OWN Val vn_t11307 = rt_int((int64_t)1LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t11301, vn_t11302, vn_t11304, vn_t11305, vn_t11307});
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
if (!vn_t11250) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_564_namedExprFieldUnique(Val *env, Val *args) {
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
VN_OWN Val vn_t11308 = rt_retain(args[0]);
VN_OWN Val vn_t11309 = rt_retain(args[1]);
VN_OWN Val vn_t11310 = rt_retain(args[2]);
VN_OWN Val vn_t11311 = rt_retain(args[3]);
int vn_t11312 = 0;
if (!vn_t11312) {
VN_OWN Val v_3163 = rt_retain(vn_t11308);
VN_OWN Val v_3164 = rt_retain(vn_t11309);
VN_OWN Val v_3165 = rt_retain(vn_t11310);
VN_OWN Val v_3166 = rt_retain(vn_t11311);
vn_t11312 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11313 = rt_retain(v_3165);
VN_OWN Val vn_t11314 = rt_retain(v_3166);
rt_retain(vn_bool(rt_ge(vn_t11313, vn_t11314)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11315 = ({
VN_OWN Val vn_t11317 = rt_retain(v_3163);
VN_OWN Val vn_t11318 = rt_retain(v_3165);
rt_array_get(vn_t11317, vn_t11318);
});
int vn_t11316 = 0;
if (!vn_t11316) {
if (rt_is_adt(vn_t11315) && rt_adt_tag(vn_t11315) == 74) {
Val vn_t11331 = rt_adt_field(vn_t11315, 0);
Val vn_t11332 = rt_adt_field(vn_t11315, 1);
VN_OWN Val v_3167 = rt_retain(vn_t11331);
vn_t11316 = 1;
{
{ VN_OWN Val v_3168 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11319 = rt_retain(v_3164);
VN_OWN Val vn_t11320 = rt_retain(v_3167);
rt_retain(vn_bool(rt_map_has(vn_t11319, vn_t11320)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11321 = ({
VN_OWN Val vn_t11322 = ({
VN_OWN Val vn_t11324 = rt_str_new("duplicate named field '", 23);
VN_OWN Val vn_t11325 = rt_retain(v_3167);
rt_str_concat(vn_t11324, vn_t11325);
});
VN_OWN Val vn_t11323 = rt_str_new("'", 1);
rt_str_concat(vn_t11322, vn_t11323);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11321});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3169 = ({
VN_OWN Val vn_t11326 = rt_retain(v_3164);
VN_OWN Val vn_t11327 = rt_retain(v_3167);
VN_OWN Val vn_t11328 = rt_int((int64_t)1LL);
(rt_map_set(vn_t11326, vn_t11327, vn_t11328), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3163);
Val vn_ta_1 = rt_retain(v_3164);
Val vn_ta_2 = ({
VN_OWN Val vn_t11329 = rt_retain(v_3165);
VN_OWN Val vn_t11330 = rt_int((int64_t)1LL);
rt_add(vn_t11329, vn_t11330);
});
Val vn_ta_3 = rt_retain(v_3166);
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
if (!vn_t11316) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11312) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_565_namedExprFieldsKnown(Val *env, Val *args) {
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
VN_OWN Val vn_t11333 = rt_retain(args[0]);
VN_OWN Val vn_t11334 = rt_retain(args[1]);
VN_OWN Val vn_t11335 = rt_retain(args[2]);
VN_OWN Val vn_t11336 = rt_retain(args[3]);
VN_OWN Val vn_t11337 = rt_retain(args[4]);
int vn_t11338 = 0;
if (!vn_t11338) {
VN_OWN Val v_3170 = rt_retain(vn_t11333);
VN_OWN Val v_3171 = rt_retain(vn_t11334);
VN_OWN Val v_3172 = rt_retain(vn_t11335);
VN_OWN Val v_3173 = rt_retain(vn_t11336);
VN_OWN Val v_3174 = rt_retain(vn_t11337);
vn_t11338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11339 = rt_retain(v_3172);
VN_OWN Val vn_t11340 = rt_retain(v_3173);
rt_retain(vn_bool(rt_ge(vn_t11339, vn_t11340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11341 = ({
VN_OWN Val vn_t11343 = rt_retain(v_3170);
VN_OWN Val vn_t11344 = rt_retain(v_3172);
rt_array_get(vn_t11343, vn_t11344);
});
int vn_t11342 = 0;
if (!vn_t11342) {
if (rt_is_adt(vn_t11341) && rt_adt_tag(vn_t11341) == 74) {
Val vn_t11358 = rt_adt_field(vn_t11341, 0);
Val vn_t11359 = rt_adt_field(vn_t11341, 1);
VN_OWN Val v_3175 = rt_retain(vn_t11358);
vn_t11342 = 1;
{
{ VN_OWN Val v_3176 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11345 = ({
VN_OWN Val vn_t11347 = rt_retain(v_3171);
VN_OWN Val vn_t11348 = rt_retain(v_3175);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t11347, vn_t11348});
});
VN_OWN Val vn_t11346 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11345, vn_t11346)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11349 = ({
VN_OWN Val vn_t11350 = ({
VN_OWN Val vn_t11352 = ({
VN_OWN Val vn_t11354 = rt_retain(v_3174);
VN_OWN Val vn_t11355 = rt_str_new(" has no field '", 15);
rt_str_concat(vn_t11354, vn_t11355);
});
VN_OWN Val vn_t11353 = rt_retain(v_3175);
rt_str_concat(vn_t11352, vn_t11353);
});
VN_OWN Val vn_t11351 = rt_str_new("'", 1);
rt_str_concat(vn_t11350, vn_t11351);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11349});
}));
});
Val vn_ta_0 = rt_retain(v_3170);
Val vn_ta_1 = rt_retain(v_3171);
Val vn_ta_2 = ({
VN_OWN Val vn_t11356 = rt_retain(v_3172);
VN_OWN Val vn_t11357 = rt_int((int64_t)1LL);
rt_add(vn_t11356, vn_t11357);
});
Val vn_ta_3 = rt_retain(v_3173);
Val vn_ta_4 = rt_retain(v_3174);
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
if (!vn_t11342) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11338) rt_match_fail();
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
Val fn_566_findNamedExprFieldIndex(Val *env, Val *args) {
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
VN_OWN Val vn_t11360 = rt_retain(args[0]);
VN_OWN Val vn_t11361 = rt_retain(args[1]);
VN_OWN Val vn_t11362 = rt_retain(args[2]);
VN_OWN Val vn_t11363 = rt_retain(args[3]);
int vn_t11364 = 0;
if (!vn_t11364) {
VN_OWN Val v_3177 = rt_retain(vn_t11360);
VN_OWN Val v_3178 = rt_retain(vn_t11361);
VN_OWN Val v_3179 = rt_retain(vn_t11362);
VN_OWN Val v_3180 = rt_retain(vn_t11363);
vn_t11364 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11365 = rt_retain(v_3179);
VN_OWN Val vn_t11366 = rt_retain(v_3180);
rt_retain(vn_bool(rt_ge(vn_t11365, vn_t11366)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11367 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11368 = rt_int((int64_t)1LL);
rt_sub(vn_t11367, vn_t11368);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11369 = ({
VN_OWN Val vn_t11371 = rt_retain(v_3177);
VN_OWN Val vn_t11372 = rt_retain(v_3179);
rt_array_get(vn_t11371, vn_t11372);
});
int vn_t11370 = 0;
if (!vn_t11370) {
if (rt_is_adt(vn_t11369) && rt_adt_tag(vn_t11369) == 74) {
Val vn_t11377 = rt_adt_field(vn_t11369, 0);
Val vn_t11378 = rt_adt_field(vn_t11369, 1);
VN_OWN Val v_3181 = rt_retain(vn_t11377);
vn_t11370 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11373 = rt_retain(v_3181);
VN_OWN Val vn_t11374 = rt_retain(v_3178);
rt_retain(vn_bool(rt_eq(vn_t11373, vn_t11374)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3179);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3177);
Val vn_ta_1 = rt_retain(v_3178);
Val vn_ta_2 = ({
VN_OWN Val vn_t11375 = rt_retain(v_3179);
VN_OWN Val vn_t11376 = rt_int((int64_t)1LL);
rt_add(vn_t11375, vn_t11376);
});
Val vn_ta_3 = rt_retain(v_3180);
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
if (!vn_t11370) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11364) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_567_resolveNamedCtorExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11379 = rt_retain(args[0]);
VN_OWN Val vn_t11380 = rt_retain(args[1]);
VN_OWN Val vn_t11381 = rt_retain(args[2]);
int vn_t11382 = 0;
if (!vn_t11382) {
VN_OWN Val v_3182 = rt_retain(vn_t11379);
VN_OWN Val v_3183 = rt_retain(vn_t11380);
VN_OWN Val v_3184 = rt_retain(vn_t11381);
vn_t11382 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11383 = ({
VN_OWN Val vn_t11385 = rt_retain(v_3182);
rt_call_top(fn_203_hasCtorName, 1, (Val[]){vn_t11385});
});
VN_OWN Val vn_t11384 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11383, vn_t11384)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3185 = ({
VN_OWN Val vn_t11386 = rt_retain(v_3182);
rt_call_top(fn_202_resolveCtorName, 1, (Val[]){vn_t11386});
});
{ VN_OWN Val v_3186 = ({
VN_OWN Val vn_t11387 = rt_retain(v_3185);
rt_retain(rt_rec_get(vn_t11387, 129));
});
{ VN_OWN Val v_3187 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11388 = ({
VN_OWN Val vn_t11390 = rt_retain(v_3186);
rt_array_length(vn_t11390);
});
VN_OWN Val vn_t11389 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11388, vn_t11389)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11391 = ({
VN_OWN Val vn_t11392 = ({
VN_OWN Val vn_t11394 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11395 = ({
VN_OWN Val vn_t11396 = rt_retain(v_3185);
rt_retain(rt_rec_get(vn_t11396, 27));
});
rt_str_concat(vn_t11394, vn_t11395);
});
VN_OWN Val vn_t11393 = rt_str_new("' has no named fields", 21);
rt_str_concat(vn_t11392, vn_t11393);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11391});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3188 = ({
VN_OWN Val vn_t11397 = rt_retain(v_3183);
VN_OWN Val vn_t11398 = ({
VN_OWN Val vn_t11399 = rt_retain(g_ctor_0);
rt_map_new(vn_t11399);
});
VN_OWN Val vn_t11400 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11401 = ({
VN_OWN Val vn_t11402 = rt_retain(v_3183);
rt_array_length(vn_t11402);
});
rt_call_top(fn_564_namedExprFieldUnique, 4, (Val[]){vn_t11397, vn_t11398, vn_t11400, vn_t11401});
});
{ VN_OWN Val v_3189 = ({
VN_OWN Val vn_t11403 = rt_retain(v_3183);
VN_OWN Val vn_t11404 = rt_retain(v_3186);
VN_OWN Val vn_t11405 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11406 = ({
VN_OWN Val vn_t11407 = rt_retain(v_3183);
rt_array_length(vn_t11407);
});
VN_OWN Val vn_t11408 = ({
VN_OWN Val vn_t11409 = ({
VN_OWN Val vn_t11411 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11412 = ({
VN_OWN Val vn_t11413 = rt_retain(v_3185);
rt_retain(rt_rec_get(vn_t11413, 27));
});
rt_str_concat(vn_t11411, vn_t11412);
});
VN_OWN Val vn_t11410 = rt_str_new("'", 1);
rt_str_concat(vn_t11409, vn_t11410);
});
rt_call_top(fn_565_namedExprFieldsKnown, 5, (Val[]){vn_t11403, vn_t11404, vn_t11405, vn_t11406, vn_t11408});
});
{ VN_OWN Val v_3190 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11414 = ({
VN_OWN Val vn_t11416 = rt_retain(v_3183);
rt_array_length(vn_t11416);
});
VN_OWN Val vn_t11415 = ({
VN_OWN Val vn_t11417 = rt_retain(v_3186);
rt_array_length(vn_t11417);
});
rt_retain(vn_bool(rt_ne(vn_t11414, vn_t11415)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11418 = ({
VN_OWN Val vn_t11419 = ({
VN_OWN Val vn_t11421 = ({
VN_OWN Val vn_t11423 = ({
VN_OWN Val vn_t11425 = ({
VN_OWN Val vn_t11427 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t11428 = ({
VN_OWN Val vn_t11429 = rt_retain(v_3185);
rt_retain(rt_rec_get(vn_t11429, 27));
});
rt_str_concat(vn_t11427, vn_t11428);
});
VN_OWN Val vn_t11426 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t11425, vn_t11426);
});
VN_OWN Val vn_t11424 = ({
VN_OWN Val vn_t11430 = ({
VN_OWN Val vn_t11431 = rt_retain(v_3186);
rt_array_length(vn_t11431);
});
rt_str_from_int(vn_t11430);
});
rt_str_concat(vn_t11423, vn_t11424);
});
VN_OWN Val vn_t11422 = rt_str_new(" named fields, got ", 19);
rt_str_concat(vn_t11421, vn_t11422);
});
VN_OWN Val vn_t11420 = ({
VN_OWN Val vn_t11432 = ({
VN_OWN Val vn_t11433 = rt_retain(v_3183);
rt_array_length(vn_t11433);
});
rt_str_from_int(vn_t11432);
});
rt_str_concat(vn_t11419, vn_t11420);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11418});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3191 = ({
VN_OWN Val vn_t11434 = rt_retain(g_ctor_0);
rt_array_new(vn_t11434);
});
{ VN_OWN Val v_3192 = ({
VN_OWN Val vn_t11435 = rt_retain(v_3186);
VN_OWN Val vn_t11436 = rt_retain(v_3183);
VN_OWN Val vn_t11437 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11438 = ({
VN_OWN Val vn_t11439 = rt_retain(v_3186);
rt_array_length(vn_t11439);
});
VN_OWN Val vn_t11440 = rt_retain(v_3184);
VN_OWN Val vn_t11441 = rt_retain(v_3191);
rt_call_top(fn_568_resolveNamedCtorArgs, 6, (Val[]){vn_t11435, vn_t11436, vn_t11437, vn_t11438, vn_t11440, vn_t11441});
});
vn_result = ({
VN_OWN Val vn_t11442 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11443 = ({
VN_OWN Val vn_t11444 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11445 = rt_retain(v_3185);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11444, vn_t11445});
});
VN_OWN Val vn_t11446 = rt_retain(v_3191);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11442, vn_t11443, vn_t11446});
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
VN_OWN Val vn_t11447 = ({
VN_OWN Val vn_t11449 = rt_retain(v_3182);
rt_call_top(fn_395_hasTypeInfoName, 1, (Val[]){vn_t11449});
});
VN_OWN Val vn_t11448 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11447, vn_t11448)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3193 = ({
VN_OWN Val vn_t11450 = rt_retain(v_3182);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t11450});
});
{ VN_OWN Val v_3194 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11451 = ({
VN_OWN Val vn_t11453 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11453, 61));
});
VN_OWN Val vn_t11452 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t11451, vn_t11452)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11454 = ({
VN_OWN Val vn_t11455 = ({
VN_OWN Val vn_t11457 = rt_str_new("type '", 6);
VN_OWN Val vn_t11458 = ({
VN_OWN Val vn_t11459 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11459, 62));
});
rt_str_concat(vn_t11457, vn_t11458);
});
VN_OWN Val vn_t11456 = rt_str_new("' is not a record or constructor", 32);
rt_str_concat(vn_t11455, vn_t11456);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11454});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3195 = ({
VN_OWN Val vn_t11460 = rt_retain(v_3183);
VN_OWN Val vn_t11461 = ({
VN_OWN Val vn_t11462 = rt_retain(g_ctor_0);
rt_map_new(vn_t11462);
});
VN_OWN Val vn_t11463 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11464 = ({
VN_OWN Val vn_t11465 = rt_retain(v_3183);
rt_array_length(vn_t11465);
});
rt_call_top(fn_564_namedExprFieldUnique, 4, (Val[]){vn_t11460, vn_t11461, vn_t11463, vn_t11464});
});
{ VN_OWN Val v_3196 = ({
VN_OWN Val vn_t11466 = rt_retain(v_3183);
VN_OWN Val vn_t11467 = ({
VN_OWN Val vn_t11468 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11468, 130));
});
VN_OWN Val vn_t11469 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11470 = ({
VN_OWN Val vn_t11471 = rt_retain(v_3183);
rt_array_length(vn_t11471);
});
VN_OWN Val vn_t11472 = ({
VN_OWN Val vn_t11473 = ({
VN_OWN Val vn_t11475 = rt_str_new("record '", 8);
VN_OWN Val vn_t11476 = ({
VN_OWN Val vn_t11477 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11477, 62));
});
rt_str_concat(vn_t11475, vn_t11476);
});
VN_OWN Val vn_t11474 = rt_str_new("'", 1);
rt_str_concat(vn_t11473, vn_t11474);
});
rt_call_top(fn_565_namedExprFieldsKnown, 5, (Val[]){vn_t11466, vn_t11467, vn_t11469, vn_t11470, vn_t11472});
});
{ VN_OWN Val v_3197 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11478 = ({
VN_OWN Val vn_t11480 = rt_retain(v_3183);
rt_array_length(vn_t11480);
});
VN_OWN Val vn_t11479 = ({
VN_OWN Val vn_t11481 = ({
VN_OWN Val vn_t11482 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11482, 130));
});
rt_array_length(vn_t11481);
});
rt_retain(vn_bool(rt_ne(vn_t11478, vn_t11479)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t11483 = ({
VN_OWN Val vn_t11484 = ({
VN_OWN Val vn_t11486 = ({
VN_OWN Val vn_t11488 = ({
VN_OWN Val vn_t11490 = rt_str_new("record constructor '", 20);
VN_OWN Val vn_t11491 = ({
VN_OWN Val vn_t11492 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11492, 62));
});
rt_str_concat(vn_t11490, vn_t11491);
});
VN_OWN Val vn_t11489 = rt_str_new("' expects all ", 14);
rt_str_concat(vn_t11488, vn_t11489);
});
VN_OWN Val vn_t11487 = ({
VN_OWN Val vn_t11493 = ({
VN_OWN Val vn_t11494 = ({
VN_OWN Val vn_t11495 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11495, 130));
});
rt_array_length(vn_t11494);
});
rt_str_from_int(vn_t11493);
});
rt_str_concat(vn_t11486, vn_t11487);
});
VN_OWN Val vn_t11485 = rt_str_new(" fields", 7);
rt_str_concat(vn_t11484, vn_t11485);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11483});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3198 = ({
VN_OWN Val vn_t11496 = rt_retain(g_ctor_0);
rt_array_new(vn_t11496);
});
{ VN_OWN Val v_3199 = ({
VN_OWN Val vn_t11497 = ({
VN_OWN Val vn_t11498 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11498, 130));
});
VN_OWN Val vn_t11499 = rt_retain(v_3183);
VN_OWN Val vn_t11500 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11501 = ({
VN_OWN Val vn_t11502 = ({
VN_OWN Val vn_t11503 = rt_retain(v_3193);
rt_retain(rt_rec_get(vn_t11503, 130));
});
rt_array_length(vn_t11502);
});
VN_OWN Val vn_t11504 = rt_retain(v_3184);
VN_OWN Val vn_t11505 = rt_retain(v_3198);
rt_call_top(fn_569_resolveNamedRecordExprFields, 6, (Val[]){vn_t11497, vn_t11499, vn_t11500, vn_t11501, vn_t11504, vn_t11505});
});
vn_result = ({
VN_OWN Val vn_t11506 = rt_retain(g_ctor_167);
VN_OWN Val vn_t11507 = rt_retain(v_3198);
rt_alloc_rec(2, (const uint32_t[]){41, 112}, (const Val[]){vn_t11506, vn_t11507});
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
VN_OWN Val vn_t11508 = ({
VN_OWN Val vn_t11509 = ({
VN_OWN Val vn_t11511 = rt_str_new("unknown constructor or record type '", 36);
VN_OWN Val vn_t11512 = rt_retain(v_3182);
rt_str_concat(vn_t11511, vn_t11512);
});
VN_OWN Val vn_t11510 = rt_str_new("'", 1);
rt_str_concat(vn_t11509, vn_t11510);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t11508});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t11382) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_568_resolveNamedCtorArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t11513 = rt_retain(args[0]);
VN_OWN Val vn_t11514 = rt_retain(args[1]);
VN_OWN Val vn_t11515 = rt_retain(args[2]);
VN_OWN Val vn_t11516 = rt_retain(args[3]);
VN_OWN Val vn_t11517 = rt_retain(args[4]);
VN_OWN Val vn_t11518 = rt_retain(args[5]);
int vn_t11519 = 0;
if (!vn_t11519) {
VN_OWN Val v_3200 = rt_retain(vn_t11513);
VN_OWN Val v_3201 = rt_retain(vn_t11514);
VN_OWN Val v_3202 = rt_retain(vn_t11515);
VN_OWN Val v_3203 = rt_retain(vn_t11516);
VN_OWN Val v_3204 = rt_retain(vn_t11517);
VN_OWN Val v_3205 = rt_retain(vn_t11518);
vn_t11519 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11520 = rt_retain(v_3202);
VN_OWN Val vn_t11521 = rt_retain(v_3203);
rt_retain(vn_bool(rt_ge(vn_t11520, vn_t11521)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3206 = ({
VN_OWN Val vn_t11522 = rt_retain(v_3200);
VN_OWN Val vn_t11523 = rt_retain(v_3202);
rt_array_get(vn_t11522, vn_t11523);
});
{ VN_OWN Val v_3207 = ({
VN_OWN Val vn_t11524 = rt_retain(v_3201);
VN_OWN Val vn_t11525 = rt_retain(v_3206);
VN_OWN Val vn_t11526 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11527 = ({
VN_OWN Val vn_t11528 = rt_retain(v_3201);
rt_array_length(vn_t11528);
});
rt_call_top(fn_566_findNamedExprFieldIndex, 4, (Val[]){vn_t11524, vn_t11525, vn_t11526, vn_t11527});
});
{ VN_OWN Val v_3208 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11529 = rt_retain(v_3207);
VN_OWN Val vn_t11530 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t11529, vn_t11530)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11531 = ({
VN_OWN Val vn_t11532 = ({
VN_OWN Val vn_t11534 = rt_str_new("missing named field '", 21);
VN_OWN Val vn_t11535 = rt_retain(v_3206);
rt_str_concat(vn_t11534, vn_t11535);
});
VN_OWN Val vn_t11533 = rt_str_new("'", 1);
rt_str_concat(vn_t11532, vn_t11533);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11531});
}));
});
{
VN_OWN Val vn_t11536 = ({
VN_OWN Val vn_t11538 = rt_retain(v_3201);
VN_OWN Val vn_t11539 = rt_retain(v_3207);
rt_array_get(vn_t11538, vn_t11539);
});
int vn_t11537 = 0;
if (!vn_t11537) {
if (rt_is_adt(vn_t11536) && rt_adt_tag(vn_t11536) == 74) {
Val vn_t11546 = rt_adt_field(vn_t11536, 0);
Val vn_t11547 = rt_adt_field(vn_t11536, 1);
VN_OWN Val v_3209 = rt_retain(vn_t11547);
vn_t11537 = 1;
{
{ VN_OWN Val v_3210 = ({
VN_OWN Val vn_t11540 = rt_retain(v_3205);
VN_OWN Val vn_t11541 = ({
VN_OWN Val vn_t11542 = rt_retain(v_3209);
VN_OWN Val vn_t11543 = rt_retain(v_3204);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11542, vn_t11543});
});
(rt_array_push(vn_t11540, vn_t11541), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3200);
Val vn_ta_1 = rt_retain(v_3201);
Val vn_ta_2 = ({
VN_OWN Val vn_t11544 = rt_retain(v_3202);
VN_OWN Val vn_t11545 = rt_int((int64_t)1LL);
rt_add(vn_t11544, vn_t11545);
});
Val vn_ta_3 = rt_retain(v_3203);
Val vn_ta_4 = rt_retain(v_3204);
Val vn_ta_5 = rt_retain(v_3205);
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
if (!vn_t11537) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}
}

}

}
if (!vn_t11519) rt_match_fail();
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
Val fn_569_resolveNamedRecordExprFields(Val *env, Val *args) {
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
VN_OWN Val vn_t11548 = rt_retain(args[0]);
VN_OWN Val vn_t11549 = rt_retain(args[1]);
VN_OWN Val vn_t11550 = rt_retain(args[2]);
VN_OWN Val vn_t11551 = rt_retain(args[3]);
VN_OWN Val vn_t11552 = rt_retain(args[4]);
VN_OWN Val vn_t11553 = rt_retain(args[5]);
int vn_t11554 = 0;
if (!vn_t11554) {
VN_OWN Val v_3211 = rt_retain(vn_t11548);
VN_OWN Val v_3212 = rt_retain(vn_t11549);
VN_OWN Val v_3213 = rt_retain(vn_t11550);
VN_OWN Val v_3214 = rt_retain(vn_t11551);
VN_OWN Val v_3215 = rt_retain(vn_t11552);
VN_OWN Val v_3216 = rt_retain(vn_t11553);
vn_t11554 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11555 = rt_retain(v_3213);
VN_OWN Val vn_t11556 = rt_retain(v_3214);
rt_retain(vn_bool(rt_ge(vn_t11555, vn_t11556)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3217 = ({
VN_OWN Val vn_t11557 = rt_retain(v_3211);
VN_OWN Val vn_t11558 = rt_retain(v_3213);
rt_array_get(vn_t11557, vn_t11558);
});
{ VN_OWN Val v_3218 = ({
VN_OWN Val vn_t11559 = rt_retain(v_3212);
VN_OWN Val vn_t11560 = rt_retain(v_3217);
VN_OWN Val vn_t11561 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11562 = ({
VN_OWN Val vn_t11563 = rt_retain(v_3212);
rt_array_length(vn_t11563);
});
rt_call_top(fn_566_findNamedExprFieldIndex, 4, (Val[]){vn_t11559, vn_t11560, vn_t11561, vn_t11562});
});
{ VN_OWN Val v_3219 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t11564 = rt_retain(v_3218);
VN_OWN Val vn_t11565 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t11564, vn_t11565)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t11566 = ({
VN_OWN Val vn_t11567 = ({
VN_OWN Val vn_t11569 = rt_str_new("missing record field '", 22);
VN_OWN Val vn_t11570 = rt_retain(v_3217);
rt_str_concat(vn_t11569, vn_t11570);
});
VN_OWN Val vn_t11568 = rt_str_new("'", 1);
rt_str_concat(vn_t11567, vn_t11568);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t11566});
}));
});
{
VN_OWN Val vn_t11571 = ({
VN_OWN Val vn_t11573 = rt_retain(v_3212);
VN_OWN Val vn_t11574 = rt_retain(v_3218);
rt_array_get(vn_t11573, vn_t11574);
});
int vn_t11572 = 0;
if (!vn_t11572) {
if (rt_is_adt(vn_t11571) && rt_adt_tag(vn_t11571) == 74) {
Val vn_t11585 = rt_adt_field(vn_t11571, 0);
Val vn_t11586 = rt_adt_field(vn_t11571, 1);
VN_OWN Val v_3220 = rt_retain(vn_t11586);
vn_t11572 = 1;
{
{ VN_OWN Val v_3221 = ({
VN_OWN Val vn_t11575 = rt_retain(v_3216);
VN_OWN Val vn_t11576 = ({
VN_OWN Val vn_t11577 = ({
VN_OWN Val vn_t11578 = rt_retain(v_3217);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t11578});
});
VN_OWN Val vn_t11579 = rt_retain(v_3217);
VN_OWN Val vn_t11580 = ({
VN_OWN Val vn_t11581 = rt_retain(v_3220);
VN_OWN Val vn_t11582 = rt_retain(v_3215);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11581, vn_t11582});
});
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t11577, vn_t11579, vn_t11580});
});
(rt_array_push(vn_t11575, vn_t11576), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3211);
Val vn_ta_1 = rt_retain(v_3212);
Val vn_ta_2 = ({
VN_OWN Val vn_t11583 = rt_retain(v_3213);
VN_OWN Val vn_t11584 = rt_int((int64_t)1LL);
rt_add(vn_t11583, vn_t11584);
});
Val vn_ta_3 = rt_retain(v_3214);
Val vn_ta_4 = rt_retain(v_3215);
Val vn_ta_5 = rt_retain(v_3216);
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
if (!vn_t11572) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}
}

}

}
if (!vn_t11554) rt_match_fail();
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
Val fn_570_resolveExprList(Val *env, Val *args) {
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
VN_OWN Val vn_t11587 = rt_retain(args[0]);
VN_OWN Val vn_t11588 = rt_retain(args[1]);
VN_OWN Val vn_t11589 = rt_retain(args[2]);
VN_OWN Val vn_t11590 = rt_retain(args[3]);
VN_OWN Val vn_t11591 = rt_retain(args[4]);
int vn_t11592 = 0;
if (!vn_t11592) {
VN_OWN Val v_3222 = rt_retain(vn_t11587);
VN_OWN Val v_3223 = rt_retain(vn_t11588);
VN_OWN Val v_3224 = rt_retain(vn_t11589);
VN_OWN Val v_3225 = rt_retain(vn_t11590);
VN_OWN Val v_3226 = rt_retain(vn_t11591);
vn_t11592 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11593 = rt_retain(v_3223);
VN_OWN Val vn_t11594 = rt_retain(v_3224);
rt_retain(vn_bool(rt_ge(vn_t11593, vn_t11594)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3227 = ({
VN_OWN Val vn_t11595 = rt_retain(v_3226);
VN_OWN Val vn_t11596 = ({
VN_OWN Val vn_t11597 = ({
VN_OWN Val vn_t11598 = rt_retain(v_3222);
VN_OWN Val vn_t11599 = rt_retain(v_3223);
rt_array_get(vn_t11598, vn_t11599);
});
VN_OWN Val vn_t11600 = rt_retain(v_3225);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11597, vn_t11600});
});
(rt_array_push(vn_t11595, vn_t11596), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3222);
Val vn_ta_1 = ({
VN_OWN Val vn_t11601 = rt_retain(v_3223);
VN_OWN Val vn_t11602 = rt_int((int64_t)1LL);
rt_add(vn_t11601, vn_t11602);
});
Val vn_ta_2 = rt_retain(v_3224);
Val vn_ta_3 = rt_retain(v_3225);
Val vn_ta_4 = rt_retain(v_3226);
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
if (!vn_t11592) rt_match_fail();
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
Val fn_571_resolveString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11603 = rt_retain(args[0]);
VN_OWN Val vn_t11604 = rt_retain(args[1]);
int vn_t11605 = 0;
if (!vn_t11605) {
VN_OWN Val v_3228 = rt_retain(vn_t11603);
VN_OWN Val v_3229 = rt_retain(vn_t11604);
vn_t11605 = 1;
{
{ VN_OWN Val v_3230 = ({
VN_OWN Val vn_t11606 = rt_retain(g_ctor_0);
rt_array_new(vn_t11606);
});
{ VN_OWN Val v_3231 = ({
VN_OWN Val vn_t11607 = rt_retain(v_3230);
VN_OWN Val vn_t11608 = rt_int((int64_t)0LL);
(rt_array_push(vn_t11607, vn_t11608), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3232 = ({
VN_OWN Val vn_t11609 = rt_retain(v_3228);
VN_OWN Val vn_t11610 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11611 = ({
VN_OWN Val vn_t11612 = rt_retain(v_3228);
rt_array_length(vn_t11612);
});
VN_OWN Val vn_t11613 = rt_retain(v_3230);
rt_call_top(fn_572_checkInterp, 4, (Val[]){vn_t11609, vn_t11610, vn_t11611, vn_t11613});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11614 = ({
VN_OWN Val vn_t11616 = rt_retain(v_3230);
VN_OWN Val vn_t11617 = rt_int((int64_t)0LL);
rt_array_get(vn_t11616, vn_t11617);
});
VN_OWN Val vn_t11615 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11614, vn_t11615)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3233 = ({
VN_OWN Val vn_t11618 = rt_retain(g_ctor_0);
rt_array_new(vn_t11618);
});
{ VN_OWN Val v_3234 = ({
VN_OWN Val vn_t11619 = rt_retain(v_3228);
VN_OWN Val vn_t11620 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11621 = ({
VN_OWN Val vn_t11622 = rt_retain(v_3228);
rt_array_length(vn_t11622);
});
VN_OWN Val vn_t11623 = rt_retain(v_3233);
rt_call_top(fn_573_joinParts, 4, (Val[]){vn_t11619, vn_t11620, vn_t11621, vn_t11623});
});
vn_result = ({
VN_OWN Val vn_t11624 = rt_retain(g_ctor_155);
VN_OWN Val vn_t11625 = ({
VN_OWN Val vn_t11626 = rt_retain(v_3233);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t11626});
});
rt_alloc_rec(2, (const uint32_t[]){41, 126}, (const Val[]){vn_t11624, vn_t11625});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_3235 = ({
VN_OWN Val vn_t11627 = rt_retain(g_ctor_0);
rt_array_new(vn_t11627);
});
{ VN_OWN Val v_3236 = ({
VN_OWN Val vn_t11628 = rt_retain(v_3228);
VN_OWN Val vn_t11629 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11630 = ({
VN_OWN Val vn_t11631 = rt_retain(v_3228);
rt_array_length(vn_t11631);
});
VN_OWN Val vn_t11632 = rt_retain(v_3229);
VN_OWN Val vn_t11633 = rt_retain(v_3235);
rt_call_top(fn_574_resolveStringParts, 5, (Val[]){vn_t11628, vn_t11629, vn_t11630, vn_t11632, vn_t11633});
});
vn_result = ({
VN_OWN Val vn_t11634 = rt_retain(g_ctor_156);
VN_OWN Val vn_t11635 = rt_retain(v_3235);
rt_alloc_rec(2, (const uint32_t[]){41, 71}, (const Val[]){vn_t11634, vn_t11635});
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
if (!vn_t11605) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_572_checkInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t11636 = rt_retain(args[0]);
VN_OWN Val vn_t11637 = rt_retain(args[1]);
VN_OWN Val vn_t11638 = rt_retain(args[2]);
VN_OWN Val vn_t11639 = rt_retain(args[3]);
int vn_t11640 = 0;
if (!vn_t11640) {
VN_OWN Val v_3237 = rt_retain(vn_t11636);
VN_OWN Val v_3238 = rt_retain(vn_t11637);
VN_OWN Val v_3239 = rt_retain(vn_t11638);
VN_OWN Val v_3240 = rt_retain(vn_t11639);
vn_t11640 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11641 = rt_retain(v_3238);
VN_OWN Val vn_t11642 = rt_retain(v_3239);
rt_retain(vn_bool(rt_ge(vn_t11641, vn_t11642)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11643 = ({
VN_OWN Val vn_t11645 = rt_retain(v_3237);
VN_OWN Val vn_t11646 = rt_retain(v_3238);
rt_array_get(vn_t11645, vn_t11646);
});
int vn_t11644 = 0;
if (!vn_t11644) {
if (rt_is_adt(vn_t11643) && rt_adt_tag(vn_t11643) == 72) {
Val vn_t11649 = rt_adt_field(vn_t11643, 0);
vn_t11644 = 1;
{
Val vn_ta_0 = rt_retain(v_3237);
Val vn_ta_1 = ({
VN_OWN Val vn_t11647 = rt_retain(v_3238);
VN_OWN Val vn_t11648 = rt_int((int64_t)1LL);
rt_add(vn_t11647, vn_t11648);
});
Val vn_ta_2 = rt_retain(v_3239);
Val vn_ta_3 = rt_retain(v_3240);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}


}
}
if (!vn_t11644) {
if (rt_is_adt(vn_t11643) && rt_adt_tag(vn_t11643) == 73) {
Val vn_t11655 = rt_adt_field(vn_t11643, 0);
vn_t11644 = 1;
{
{ VN_OWN Val v_3241 = ({
VN_OWN Val vn_t11650 = rt_retain(v_3240);
VN_OWN Val vn_t11651 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11652 = rt_int((int64_t)1LL);
(rt_array_set(vn_t11650, vn_t11651, vn_t11652), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3237);
Val vn_ta_1 = ({
VN_OWN Val vn_t11653 = rt_retain(v_3238);
VN_OWN Val vn_t11654 = rt_int((int64_t)1LL);
rt_add(vn_t11653, vn_t11654);
});
Val vn_ta_2 = rt_retain(v_3239);
Val vn_ta_3 = rt_retain(v_3240);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t11644) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_573_joinParts(Val *env, Val *args) {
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
VN_OWN Val vn_t11656 = rt_retain(args[0]);
VN_OWN Val vn_t11657 = rt_retain(args[1]);
VN_OWN Val vn_t11658 = rt_retain(args[2]);
VN_OWN Val vn_t11659 = rt_retain(args[3]);
int vn_t11660 = 0;
if (!vn_t11660) {
VN_OWN Val v_3242 = rt_retain(vn_t11656);
VN_OWN Val v_3243 = rt_retain(vn_t11657);
VN_OWN Val v_3244 = rt_retain(vn_t11658);
VN_OWN Val v_3245 = rt_retain(vn_t11659);
vn_t11660 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11661 = rt_retain(v_3243);
VN_OWN Val vn_t11662 = rt_retain(v_3244);
rt_retain(vn_bool(rt_ge(vn_t11661, vn_t11662)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11663 = ({
VN_OWN Val vn_t11665 = rt_retain(v_3242);
VN_OWN Val vn_t11666 = rt_retain(v_3243);
rt_array_get(vn_t11665, vn_t11666);
});
int vn_t11664 = 0;
if (!vn_t11664) {
if (rt_is_adt(vn_t11663) && rt_adt_tag(vn_t11663) == 72) {
Val vn_t11671 = rt_adt_field(vn_t11663, 0);
VN_OWN Val v_3246 = rt_retain(vn_t11671);
vn_t11664 = 1;
{
{ VN_OWN Val v_3247 = ({
VN_OWN Val vn_t11667 = rt_retain(v_3245);
VN_OWN Val vn_t11668 = rt_retain(v_3246);
(rt_array_push(vn_t11667, vn_t11668), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3242);
Val vn_ta_1 = ({
VN_OWN Val vn_t11669 = rt_retain(v_3243);
VN_OWN Val vn_t11670 = rt_int((int64_t)1LL);
rt_add(vn_t11669, vn_t11670);
});
Val vn_ta_2 = rt_retain(v_3244);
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
if (!vn_t11664) {
if (rt_is_adt(vn_t11663) && rt_adt_tag(vn_t11663) == 73) {
Val vn_t11674 = rt_adt_field(vn_t11663, 0);
vn_t11664 = 1;
{
Val vn_ta_0 = rt_retain(v_3242);
Val vn_ta_1 = ({
VN_OWN Val vn_t11672 = rt_retain(v_3243);
VN_OWN Val vn_t11673 = rt_int((int64_t)1LL);
rt_add(vn_t11672, vn_t11673);
});
Val vn_ta_2 = rt_retain(v_3244);
Val vn_ta_3 = rt_retain(v_3245);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}


}
}
if (!vn_t11664) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11660) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_574_resolveStringParts(Val *env, Val *args) {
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
VN_OWN Val vn_t11675 = rt_retain(args[0]);
VN_OWN Val vn_t11676 = rt_retain(args[1]);
VN_OWN Val vn_t11677 = rt_retain(args[2]);
VN_OWN Val vn_t11678 = rt_retain(args[3]);
VN_OWN Val vn_t11679 = rt_retain(args[4]);
int vn_t11680 = 0;
if (!vn_t11680) {
VN_OWN Val v_3248 = rt_retain(vn_t11675);
VN_OWN Val v_3249 = rt_retain(vn_t11676);
VN_OWN Val v_3250 = rt_retain(vn_t11677);
VN_OWN Val v_3251 = rt_retain(vn_t11678);
VN_OWN Val v_3252 = rt_retain(vn_t11679);
vn_t11680 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11681 = rt_retain(v_3249);
VN_OWN Val vn_t11682 = rt_retain(v_3250);
rt_retain(vn_bool(rt_ge(vn_t11681, vn_t11682)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t11683 = ({
VN_OWN Val vn_t11685 = rt_retain(v_3248);
VN_OWN Val vn_t11686 = rt_retain(v_3249);
rt_array_get(vn_t11685, vn_t11686);
});
int vn_t11684 = 0;
if (!vn_t11684) {
if (rt_is_adt(vn_t11683) && rt_adt_tag(vn_t11683) == 72) {
Val vn_t11693 = rt_adt_field(vn_t11683, 0);
VN_OWN Val v_3253 = rt_retain(vn_t11693);
vn_t11684 = 1;
{
{ VN_OWN Val v_3254 = ({
VN_OWN Val vn_t11687 = rt_retain(v_3252);
VN_OWN Val vn_t11688 = ({
VN_OWN Val vn_t11689 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11690 = rt_retain(v_3253);
rt_alloc_rec(2, (const uint32_t[]){86, 87}, (const Val[]){vn_t11689, vn_t11690});
});
(rt_array_push(vn_t11687, vn_t11688), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3248);
Val vn_ta_1 = ({
VN_OWN Val vn_t11691 = rt_retain(v_3249);
VN_OWN Val vn_t11692 = rt_int((int64_t)1LL);
rt_add(vn_t11691, vn_t11692);
});
Val vn_ta_2 = rt_retain(v_3250);
Val vn_ta_3 = rt_retain(v_3251);
Val vn_ta_4 = rt_retain(v_3252);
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
if (!vn_t11684) {
if (rt_is_adt(vn_t11683) && rt_adt_tag(vn_t11683) == 73) {
Val vn_t11702 = rt_adt_field(vn_t11683, 0);
VN_OWN Val v_3255 = rt_retain(vn_t11702);
vn_t11684 = 1;
{
{ VN_OWN Val v_3256 = ({
VN_OWN Val vn_t11694 = rt_retain(v_3252);
VN_OWN Val vn_t11695 = ({
VN_OWN Val vn_t11696 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11697 = ({
VN_OWN Val vn_t11698 = rt_retain(v_3255);
VN_OWN Val vn_t11699 = rt_retain(v_3251);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11698, vn_t11699});
});
rt_alloc_rec(2, (const uint32_t[]){86, 87}, (const Val[]){vn_t11696, vn_t11697});
});
(rt_array_push(vn_t11694, vn_t11695), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3248);
Val vn_ta_1 = ({
VN_OWN Val vn_t11700 = rt_retain(v_3249);
VN_OWN Val vn_t11701 = rt_int((int64_t)1LL);
rt_add(vn_t11700, vn_t11701);
});
Val vn_ta_2 = rt_retain(v_3250);
Val vn_ta_3 = rt_retain(v_3251);
Val vn_ta_4 = rt_retain(v_3252);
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
if (!vn_t11684) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t11680) rt_match_fail();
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
Val fn_575_resolveVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11703 = rt_retain(args[0]);
VN_OWN Val vn_t11704 = rt_retain(args[1]);
int vn_t11705 = 0;
if (!vn_t11705) {
VN_OWN Val v_3257 = rt_retain(vn_t11703);
VN_OWN Val v_3258 = rt_retain(vn_t11704);
vn_t11705 = 1;
{
{ VN_OWN Val v_3259 = ({
VN_OWN Val vn_t11706 = rt_retain(v_3257);
VN_OWN Val vn_t11707 = rt_retain(v_3258);
rt_call_top(fn_201_lookupScopeValue, 2, (Val[]){vn_t11706, vn_t11707});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11708 = ({
VN_OWN Val vn_t11710 = rt_retain(v_3259);
rt_retain(rt_rec_get(vn_t11710, 25));
});
VN_OWN Val vn_t11709 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11708, vn_t11709)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11711 = rt_retain(g_ctor_157);
VN_OWN Val vn_t11712 = ({
VN_OWN Val vn_t11713 = rt_retain(v_3259);
rt_retain(rt_rec_get(vn_t11713, 26));
});
VN_OWN Val vn_t11714 = rt_retain(v_3257);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t11711, vn_t11712, vn_t11714});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11715 = ({
VN_OWN Val vn_t11716 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeV, 1, (Val[]){vn_t11716});
});
VN_OWN Val vn_t11717 = rt_retain(v_3257);
rt_retain(vn_bool(rt_map_has(vn_t11715, vn_t11717)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11718 = rt_retain(v_3257);
VN_OWN Val vn_t11719 = ({
VN_OWN Val vn_t11720 = ({
VN_OWN Val vn_t11721 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeV, 1, (Val[]){vn_t11721});
});
VN_OWN Val vn_t11722 = rt_retain(v_3257);
VN_OWN Val vn_t11723 = rt_int((int64_t)0LL);
rt_map_get(vn_t11720, vn_t11722, vn_t11723);
});
vn_result = rt_tail_make(fn_576_resolveValueWrapper, 2, (Val[]){vn_t11718, vn_t11719});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11724 = ({
VN_OWN Val vn_t11725 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeC, 1, (Val[]){vn_t11725});
});
VN_OWN Val vn_t11726 = rt_retain(v_3257);
rt_retain(vn_bool(rt_map_has(vn_t11724, vn_t11726)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11727 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11728 = ({
VN_OWN Val vn_t11729 = ({
VN_OWN Val vn_t11730 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeC, 1, (Val[]){vn_t11730});
});
VN_OWN Val vn_t11731 = rt_retain(v_3257);
VN_OWN Val vn_t11732 = rt_int((int64_t)0LL);
rt_map_get(vn_t11729, vn_t11731, vn_t11732);
});
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11727, vn_t11728});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11733 = ({
VN_OWN Val vn_t11734 = rt_retain(g_ctor_0);
rt_call_top(fn_165_rScopeOps, 1, (Val[]){vn_t11734});
});
VN_OWN Val vn_t11735 = rt_retain(v_3257);
rt_retain(vn_bool(rt_map_has(vn_t11733, vn_t11735)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11736 = rt_retain(g_ctor_174);
VN_OWN Val vn_t11737 = ({
VN_OWN Val vn_t11738 = ({
VN_OWN Val vn_t11739 = rt_retain(g_ctor_0);
rt_call_top(fn_165_rScopeOps, 1, (Val[]){vn_t11739});
});
VN_OWN Val vn_t11740 = rt_retain(v_3257);
VN_OWN Val vn_t11741 = rt_int((int64_t)0LL);
rt_map_get(vn_t11738, vn_t11740, vn_t11741);
});
rt_alloc_rec(2, (const uint32_t[]){41, 79}, (const Val[]){vn_t11736, vn_t11737});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11742 = get_24_gBuiltins();
VN_OWN Val vn_t11743 = rt_retain(v_3257);
rt_retain(vn_bool(rt_map_has(vn_t11742, vn_t11743)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3260 = ({
VN_OWN Val vn_t11744 = get_24_gBuiltins();
VN_OWN Val vn_t11745 = rt_retain(v_3257);
VN_OWN Val vn_t11746 = rt_int((int64_t)0LL);
rt_map_get(vn_t11744, vn_t11745, vn_t11746);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11747 = rt_retain(v_3257);
VN_OWN Val vn_t11748 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t11747, vn_t11748)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3261 = ({
VN_OWN Val vn_t11749 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t11749});
});
{ VN_OWN Val v_3262 = ({
VN_OWN Val vn_t11750 = rt_retain(g_ctor_0);
rt_array_new(vn_t11750);
});
{ VN_OWN Val v_3263 = ({
VN_OWN Val vn_t11751 = rt_retain(v_3262);
VN_OWN Val vn_t11752 = ({
VN_OWN Val vn_t11753 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11754 = rt_retain(v_3261);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11753, vn_t11754});
});
(rt_array_push(vn_t11751, vn_t11752), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t11755 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11756 = ({
VN_OWN Val vn_t11757 = rt_retain(g_ctor_161);
VN_OWN Val vn_t11758 = rt_retain(v_3260);
rt_alloc_rec(2, (const uint32_t[]){41, 77}, (const Val[]){vn_t11757, vn_t11758});
});
VN_OWN Val vn_t11759 = rt_retain(v_3262);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11755, vn_t11756, vn_t11759});
});
goto vn_loop_done;

}

}

}

} else {
vn_result = ({
VN_OWN Val vn_t11760 = rt_retain(g_ctor_161);
VN_OWN Val vn_t11761 = rt_retain(v_3260);
rt_alloc_rec(2, (const uint32_t[]){41, 77}, (const Val[]){vn_t11760, vn_t11761});
});
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t11762 = ({
VN_OWN Val vn_t11763 = ({
VN_OWN Val vn_t11765 = rt_str_new("unbound name '", 14);
VN_OWN Val vn_t11766 = rt_retain(v_3257);
rt_str_concat(vn_t11765, vn_t11766);
});
VN_OWN Val vn_t11764 = rt_str_new("'", 1);
rt_str_concat(vn_t11763, vn_t11764);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t11762});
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
if (!vn_t11705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_576_resolveValueWrapper(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11767 = rt_retain(args[0]);
VN_OWN Val vn_t11768 = rt_retain(args[1]);
int vn_t11769 = 0;
if (!vn_t11769) {
VN_OWN Val v_3264 = rt_retain(vn_t11767);
VN_OWN Val v_3265 = rt_retain(vn_t11768);
vn_t11769 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11770 = ({
VN_OWN Val vn_t11772 = rt_retain(v_3265);
rt_retain(rt_rec_get(vn_t11772, 11));
});
VN_OWN Val vn_t11771 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11770, vn_t11771)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11773 = rt_retain(g_ctor_158);
VN_OWN Val vn_t11774 = ({
VN_OWN Val vn_t11775 = rt_retain(v_3265);
rt_retain(rt_rec_get(vn_t11775, 12));
});
rt_alloc_rec(2, (const uint32_t[]){41, 72}, (const Val[]){vn_t11773, vn_t11774});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11776 = ({
VN_OWN Val vn_t11778 = rt_retain(v_3265);
rt_retain(rt_rec_get(vn_t11778, 11));
});
VN_OWN Val vn_t11777 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t11776, vn_t11777)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11779 = rt_retain(g_ctor_159);
VN_OWN Val vn_t11780 = ({
VN_OWN Val vn_t11781 = rt_retain(v_3265);
rt_retain(rt_rec_get(vn_t11781, 12));
});
rt_alloc_rec(2, (const uint32_t[]){41, 74}, (const Val[]){vn_t11779, vn_t11780});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t11782 = rt_retain(g_ctor_176);
VN_OWN Val vn_t11783 = ({
VN_OWN Val vn_t11784 = rt_retain(v_3265);
rt_retain(rt_rec_get(vn_t11784, 12));
});
VN_OWN Val vn_t11785 = ({
VN_OWN Val vn_t11786 = rt_retain(g_ctor_0);
rt_array_new(vn_t11786);
});
rt_alloc_rec(3, (const uint32_t[]){41, 78, 91}, (const Val[]){vn_t11782, vn_t11783, vn_t11785});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t11769) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_577_flattenProj(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11787 = rt_retain(args[0]);
VN_OWN Val vn_t11788 = rt_retain(args[1]);
int vn_t11789 = 0;
if (!vn_t11789) {
VN_OWN Val v_3266 = rt_retain(vn_t11787);
VN_OWN Val v_3267 = rt_retain(vn_t11788);
vn_t11789 = 1;
{
{
VN_OWN Val vn_t11790 = rt_retain(v_3266);
int vn_t11791 = 0;
if (!vn_t11791) {
if (rt_is_adt(vn_t11790) && rt_adt_tag(vn_t11790) == 91) {
Val vn_t11794 = rt_adt_field(vn_t11790, 0);
Val vn_t11795 = rt_adt_field(vn_t11790, 1);
VN_OWN Val v_3268 = rt_retain(vn_t11794);
VN_OWN Val v_3269 = rt_retain(vn_t11795);
vn_t11791 = 1;
{
{ VN_OWN Val v_3270 = ({
VN_OWN Val vn_t11792 = rt_retain(v_3267);
VN_OWN Val vn_t11793 = rt_retain(v_3269);
(rt_array_push(vn_t11792, vn_t11793), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3268);
Val vn_ta_1 = rt_retain(v_3267);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}


}
}
if (!vn_t11791) {
if (rt_is_adt(vn_t11790) && rt_adt_tag(vn_t11790) == 83) {
Val vn_t11800 = rt_adt_field(vn_t11790, 0);
VN_OWN Val v_3271 = rt_retain(vn_t11800);
vn_t11791 = 1;
{
vn_result = ({
VN_OWN Val vn_t11796 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11797 = rt_retain(v_3271);
VN_OWN Val vn_t11798 = ({
VN_OWN Val vn_t11799 = rt_retain(v_3267);
rt_call_top(fn_114_arrayReverse, 1, (Val[]){vn_t11799});
});
rt_alloc_rec(3, (const uint32_t[]){25, 133, 112}, (const Val[]){vn_t11796, vn_t11797, vn_t11798});
});
goto vn_loop_done;

}


}
}
if (!vn_t11791) {
vn_t11791 = 1;
{
vn_result = ({
VN_OWN Val vn_t11801 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11802 = rt_str_new("", 0);
VN_OWN Val vn_t11803 = ({
VN_OWN Val vn_t11804 = rt_retain(g_ctor_0);
rt_array_new(vn_t11804);
});
rt_alloc_rec(3, (const uint32_t[]){25, 133, 112}, (const Val[]){vn_t11801, vn_t11802, vn_t11803});
});
goto vn_loop_done;

}

}
if (!vn_t11791) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t11789) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_578_headResolvable(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11805 = rt_retain(args[0]);
VN_OWN Val vn_t11806 = rt_retain(args[1]);
int vn_t11807 = 0;
if (!vn_t11807) {
VN_OWN Val v_3272 = rt_retain(vn_t11805);
VN_OWN Val v_3273 = rt_retain(vn_t11806);
vn_t11807 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t11808 = ({
VN_OWN Val vn_t11810 = rt_retain(v_3273);
VN_OWN Val vn_t11811 = rt_retain(v_3272);
rt_retain(vn_bool(rt_map_has(vn_t11810, vn_t11811)));
});
VN_OWN Val vn_t11809 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11808, vn_t11809)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11812 = ({
VN_OWN Val vn_t11814 = ({
VN_OWN Val vn_t11815 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeV, 1, (Val[]){vn_t11815});
});
VN_OWN Val vn_t11816 = rt_retain(v_3272);
rt_retain(vn_bool(rt_map_has(vn_t11814, vn_t11816)));
});
VN_OWN Val vn_t11813 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11812, vn_t11813)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11817 = ({
VN_OWN Val vn_t11819 = ({
VN_OWN Val vn_t11820 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeC, 1, (Val[]){vn_t11820});
});
VN_OWN Val vn_t11821 = rt_retain(v_3272);
rt_retain(vn_bool(rt_map_has(vn_t11819, vn_t11821)));
});
VN_OWN Val vn_t11818 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11817, vn_t11818)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t11822 = ({
VN_OWN Val vn_t11824 = get_24_gBuiltins();
VN_OWN Val vn_t11825 = rt_retain(v_3272);
rt_retain(vn_bool(rt_map_has(vn_t11824, vn_t11825)));
});
VN_OWN Val vn_t11823 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11822, vn_t11823)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t11807) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_579_tryResolveQualified(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11826 = rt_retain(args[0]);
VN_OWN Val vn_t11827 = rt_retain(args[1]);
int vn_t11828 = 0;
if (!vn_t11828) {
VN_OWN Val v_3274 = rt_retain(vn_t11826);
VN_OWN Val v_3275 = rt_retain(vn_t11827);
vn_t11828 = 1;
{
{ VN_OWN Val v_3276 = ({
VN_OWN Val vn_t11829 = rt_retain(v_3274);
VN_OWN Val vn_t11830 = ({
VN_OWN Val vn_t11831 = rt_retain(g_ctor_0);
rt_array_new(vn_t11831);
});
rt_call_top(fn_577_flattenProj, 2, (Val[]){vn_t11829, vn_t11830});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11832 = ({
VN_OWN Val vn_t11834 = rt_retain(v_3276);
rt_retain(rt_rec_get(vn_t11834, 25));
});
VN_OWN Val vn_t11833 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11832, vn_t11833)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11835 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11836 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t11835, vn_t11836});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11837 = ({
VN_OWN Val vn_t11839 = ({
VN_OWN Val vn_t11840 = rt_retain(v_3276);
rt_retain(rt_rec_get(vn_t11840, 112));
});
rt_array_length(vn_t11839);
});
VN_OWN Val vn_t11838 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t11837, vn_t11838)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11841 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11842 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t11841, vn_t11842});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11843 = ({
VN_OWN Val vn_t11844 = rt_retain(v_3276);
rt_retain(rt_rec_get(vn_t11844, 133));
});
VN_OWN Val vn_t11845 = rt_retain(v_3275);
rt_call_top(fn_578_headResolvable, 2, (Val[]){vn_t11843, vn_t11845});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11846 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11847 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t11846, vn_t11847});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3277 = ({
VN_OWN Val vn_t11848 = rt_retain(v_3276);
rt_retain(rt_rec_get(vn_t11848, 133));
});
{ VN_OWN Val v_3278 = ({
VN_OWN Val vn_t11849 = rt_retain(v_3276);
rt_retain(rt_rec_get(vn_t11849, 112));
});
{ VN_OWN Val v_3279 = ({
VN_OWN Val vn_t11850 = rt_retain(v_3278);
rt_array_length(vn_t11850);
});
{
VN_OWN Val vn_t11851 = rt_retain(v_3277);
VN_OWN Val vn_t11852 = rt_retain(v_3278);
VN_OWN Val vn_t11853 = rt_retain(v_3279);
VN_OWN Val vn_t11854 = rt_retain(v_3279);
VN_OWN Val vn_t11855 = rt_retain(v_3275);
vn_result = rt_tail_make(fn_580_tryQualifierChain, 5, (Val[]){vn_t11851, vn_t11852, vn_t11853, vn_t11854, vn_t11855});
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
if (!vn_t11828) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_580_tryQualifierChain(Val *env, Val *args) {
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
VN_OWN Val vn_t11856 = rt_retain(args[0]);
VN_OWN Val vn_t11857 = rt_retain(args[1]);
VN_OWN Val vn_t11858 = rt_retain(args[2]);
VN_OWN Val vn_t11859 = rt_retain(args[3]);
VN_OWN Val vn_t11860 = rt_retain(args[4]);
int vn_t11861 = 0;
if (!vn_t11861) {
VN_OWN Val v_3280 = rt_retain(vn_t11856);
VN_OWN Val v_3281 = rt_retain(vn_t11857);
VN_OWN Val v_3282 = rt_retain(vn_t11858);
VN_OWN Val v_3283 = rt_retain(vn_t11859);
VN_OWN Val v_3284 = rt_retain(vn_t11860);
vn_t11861 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11862 = rt_retain(v_3283);
VN_OWN Val vn_t11863 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t11862, vn_t11863)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11864 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11865 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t11864, vn_t11865});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3285 = ({
VN_OWN Val vn_t11866 = rt_retain(g_ctor_0);
rt_array_new(vn_t11866);
});
{ VN_OWN Val v_3286 = ({
VN_OWN Val vn_t11867 = rt_retain(v_3285);
VN_OWN Val vn_t11868 = rt_retain(v_3280);
(rt_array_push(vn_t11867, vn_t11868), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3287 = ({
VN_OWN Val vn_t11869 = rt_retain(v_3281);
VN_OWN Val vn_t11870 = ({
VN_OWN Val vn_t11871 = rt_retain(v_3283);
VN_OWN Val vn_t11872 = rt_int((int64_t)1LL);
rt_sub(vn_t11871, vn_t11872);
});
VN_OWN Val vn_t11873 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11874 = rt_retain(v_3285);
rt_call_top(fn_199_joinSegsGo, 4, (Val[]){vn_t11869, vn_t11870, vn_t11873, vn_t11874});
});
{ VN_OWN Val v_3288 = ({
VN_OWN Val vn_t11875 = ({
VN_OWN Val vn_t11876 = rt_retain(v_3285);
VN_OWN Val vn_t11877 = rt_str_new(".", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t11876, vn_t11877});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t11875});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11878 = ({
VN_OWN Val vn_t11879 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t11879});
});
VN_OWN Val vn_t11880 = rt_retain(v_3288);
rt_retain(vn_bool(rt_map_has(vn_t11878, vn_t11880)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3289 = ({
VN_OWN Val vn_t11881 = ({
VN_OWN Val vn_t11882 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t11882});
});
VN_OWN Val vn_t11883 = rt_retain(v_3288);
VN_OWN Val vn_t11884 = rt_int((int64_t)0LL);
rt_map_get(vn_t11881, vn_t11883, vn_t11884);
});
{ VN_OWN Val v_3290 = ({
VN_OWN Val vn_t11885 = rt_retain(v_3281);
VN_OWN Val vn_t11886 = ({
VN_OWN Val vn_t11887 = rt_retain(v_3283);
VN_OWN Val vn_t11888 = rt_int((int64_t)1LL);
rt_sub(vn_t11887, vn_t11888);
});
rt_array_get(vn_t11885, vn_t11886);
});
{ VN_OWN Val v_3291 = ({
VN_OWN Val vn_t11889 = rt_retain(v_3289);
VN_OWN Val vn_t11890 = rt_retain(v_3290);
rt_call_top(fn_181_lookupRuntimeExport, 2, (Val[]){vn_t11889, vn_t11890});
});
{ VN_OWN Val v_3292 = ({
VN_OWN Val vn_t11891 = rt_retain(v_3291);
rt_call_top(fn_581_entryToExpr, 1, (Val[]){vn_t11891});
});
{ VN_OWN Val v_3293 = ({
VN_OWN Val vn_t11892 = rt_retain(v_3292);
VN_OWN Val vn_t11893 = rt_retain(v_3281);
VN_OWN Val vn_t11894 = rt_retain(v_3283);
VN_OWN Val vn_t11895 = rt_retain(v_3282);
rt_call_top(fn_582_wrapRemainingProj, 4, (Val[]){vn_t11892, vn_t11893, vn_t11894, vn_t11895});
});
vn_result = ({
VN_OWN Val vn_t11896 = rt_int((int64_t)1LL);
VN_OWN Val vn_t11897 = rt_retain(v_3293);
rt_alloc_rec(2, (const uint32_t[]){134, 84}, (const Val[]){vn_t11896, vn_t11897});
});
goto vn_loop_done;

}

}

}

}

}

} else {
Val vn_ta_0 = rt_retain(v_3280);
Val vn_ta_1 = rt_retain(v_3281);
Val vn_ta_2 = rt_retain(v_3282);
Val vn_ta_3 = ({
VN_OWN Val vn_t11898 = rt_retain(v_3283);
VN_OWN Val vn_t11899 = rt_int((int64_t)1LL);
rt_sub(vn_t11898, vn_t11899);
});
Val vn_ta_4 = rt_retain(v_3284);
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
if (!vn_t11861) rt_match_fail();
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
Val fn_581_entryToExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11900 = rt_retain(args[0]);
int vn_t11901 = 0;
if (!vn_t11901) {
VN_OWN Val v_3294 = rt_retain(vn_t11900);
vn_t11901 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11902 = ({
VN_OWN Val vn_t11904 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t11904, 13));
});
VN_OWN Val vn_t11903 = rt_retain(g_ctor_40);
rt_retain(vn_bool(rt_eq(vn_t11902, vn_t11903)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t11905 = rt_str_new("", 0);
VN_OWN Val vn_t11906 = ({
VN_OWN Val vn_t11907 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t11907, 14));
});
vn_result = rt_tail_make(fn_576_resolveValueWrapper, 2, (Val[]){vn_t11905, vn_t11906});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11908 = ({
VN_OWN Val vn_t11910 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t11910, 13));
});
VN_OWN Val vn_t11909 = rt_retain(g_ctor_44);
rt_retain(vn_bool(rt_eq(vn_t11908, vn_t11909)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11911 = rt_retain(g_ctor_174);
VN_OWN Val vn_t11912 = ({
VN_OWN Val vn_t11913 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t11913, 14));
});
rt_alloc_rec(2, (const uint32_t[]){41, 79}, (const Val[]){vn_t11911, vn_t11912});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t11914 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11915 = ({
VN_OWN Val vn_t11916 = rt_retain(v_3294);
rt_retain(rt_rec_get(vn_t11916, 14));
});
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11914, vn_t11915});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t11901) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_582_wrapRemainingProj(Val *env, Val *args) {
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
VN_OWN Val vn_t11917 = rt_retain(args[0]);
VN_OWN Val vn_t11918 = rt_retain(args[1]);
VN_OWN Val vn_t11919 = rt_retain(args[2]);
VN_OWN Val vn_t11920 = rt_retain(args[3]);
int vn_t11921 = 0;
if (!vn_t11921) {
VN_OWN Val v_3295 = rt_retain(vn_t11917);
VN_OWN Val v_3296 = rt_retain(vn_t11918);
VN_OWN Val v_3297 = rt_retain(vn_t11919);
VN_OWN Val v_3298 = rt_retain(vn_t11920);
vn_t11921 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11922 = rt_retain(v_3297);
VN_OWN Val vn_t11923 = rt_retain(v_3298);
rt_retain(vn_bool(rt_ge(vn_t11922, vn_t11923)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3295);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3299 = ({
VN_OWN Val vn_t11924 = rt_retain(v_3296);
VN_OWN Val vn_t11925 = rt_retain(v_3297);
rt_array_get(vn_t11924, vn_t11925);
});
Val vn_ta_0 = ({
VN_OWN Val vn_t11926 = rt_retain(g_ctor_169);
VN_OWN Val vn_t11927 = rt_retain(v_3295);
VN_OWN Val vn_t11928 = ({
VN_OWN Val vn_t11929 = rt_retain(v_3299);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t11929});
});
VN_OWN Val vn_t11930 = rt_retain(v_3299);
rt_alloc_rec(4, (const uint32_t[]){41, 82, 132, 83}, (const Val[]){vn_t11926, vn_t11927, vn_t11928, vn_t11930});
});
Val vn_ta_1 = rt_retain(v_3296);
Val vn_ta_2 = ({
VN_OWN Val vn_t11931 = rt_retain(v_3297);
VN_OWN Val vn_t11932 = rt_int((int64_t)1LL);
rt_add(vn_t11931, vn_t11932);
});
Val vn_ta_3 = rt_retain(v_3298);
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
if (!vn_t11921) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_583_resolveProj(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11933 = rt_retain(args[0]);
VN_OWN Val vn_t11934 = rt_retain(args[1]);
VN_OWN Val vn_t11935 = rt_retain(args[2]);
int vn_t11936 = 0;
if (!vn_t11936) {
VN_OWN Val v_3300 = rt_retain(vn_t11933);
VN_OWN Val v_3301 = rt_retain(vn_t11934);
VN_OWN Val v_3302 = rt_retain(vn_t11935);
vn_t11936 = 1;
{
{ VN_OWN Val v_3303 = ({
VN_OWN Val vn_t11937 = rt_retain(v_3300);
VN_OWN Val vn_t11938 = rt_retain(v_3301);
rt_alloc_adt(91, 2, (Val[]){vn_t11937, vn_t11938});
});
{ VN_OWN Val v_3304 = ({
VN_OWN Val vn_t11939 = rt_retain(v_3303);
VN_OWN Val vn_t11940 = rt_retain(v_3302);
rt_call_top(fn_579_tryResolveQualified, 2, (Val[]){vn_t11939, vn_t11940});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11941 = ({
VN_OWN Val vn_t11943 = rt_retain(v_3304);
rt_retain(rt_rec_get(vn_t11943, 134));
});
VN_OWN Val vn_t11942 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t11941, vn_t11942)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t11944 = rt_retain(v_3304);
rt_retain(rt_rec_get(vn_t11944, 84));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3305 = ({
VN_OWN Val vn_t11945 = rt_retain(v_3300);
VN_OWN Val vn_t11946 = rt_retain(v_3302);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11945, vn_t11946});
});
vn_result = ({
VN_OWN Val vn_t11947 = rt_retain(g_ctor_169);
VN_OWN Val vn_t11948 = rt_retain(v_3305);
VN_OWN Val vn_t11949 = ({
VN_OWN Val vn_t11950 = rt_retain(v_3301);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t11950});
});
VN_OWN Val vn_t11951 = rt_retain(v_3301);
rt_alloc_rec(4, (const uint32_t[]){41, 82, 132, 83}, (const Val[]){vn_t11947, vn_t11948, vn_t11949, vn_t11951});
});
goto vn_loop_done;

}

}
}

}

}

}

}
if (!vn_t11936) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_584_resolveList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t11952 = rt_retain(args[0]);
VN_OWN Val vn_t11953 = rt_retain(args[1]);
int vn_t11954 = 0;
if (!vn_t11954) {
VN_OWN Val v_3306 = rt_retain(vn_t11952);
VN_OWN Val v_3307 = rt_retain(vn_t11953);
vn_t11954 = 1;
{
{ VN_OWN Val v_3308 = ({
VN_OWN Val vn_t11955 = rt_retain(g_ctor_0);
rt_call_top(fn_212_lookupNilCtor, 1, (Val[]){vn_t11955});
});
{ VN_OWN Val v_3309 = ({
VN_OWN Val vn_t11956 = rt_retain(g_ctor_0);
rt_call_top(fn_211_lookupConsCtor, 1, (Val[]){vn_t11956});
});
{ VN_OWN Val v_3310 = ({
VN_OWN Val vn_t11957 = rt_retain(g_ctor_0);
rt_array_new(vn_t11957);
});
{ VN_OWN Val v_3311 = ({
VN_OWN Val vn_t11958 = rt_retain(v_3310);
VN_OWN Val vn_t11959 = ({
VN_OWN Val vn_t11960 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11961 = rt_retain(v_3308);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11960, vn_t11961});
});
(rt_array_push(vn_t11958, vn_t11959), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3312 = ({
VN_OWN Val vn_t11962 = rt_retain(v_3306);
VN_OWN Val vn_t11963 = ({
VN_OWN Val vn_t11964 = ({
VN_OWN Val vn_t11966 = rt_retain(v_3306);
rt_array_length(vn_t11966);
});
VN_OWN Val vn_t11965 = rt_int((int64_t)1LL);
rt_sub(vn_t11964, vn_t11965);
});
VN_OWN Val vn_t11967 = rt_retain(v_3307);
VN_OWN Val vn_t11968 = rt_retain(v_3309);
VN_OWN Val vn_t11969 = rt_retain(v_3310);
rt_call_top(fn_585_resolveListBuild, 5, (Val[]){vn_t11962, vn_t11963, vn_t11967, vn_t11968, vn_t11969});
});
vn_result = ({
VN_OWN Val vn_t11970 = rt_retain(v_3310);
VN_OWN Val vn_t11971 = rt_int((int64_t)0LL);
rt_array_get(vn_t11970, vn_t11971);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t11954) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_585_resolveListBuild(Val *env, Val *args) {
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
VN_OWN Val vn_t11972 = rt_retain(args[0]);
VN_OWN Val vn_t11973 = rt_retain(args[1]);
VN_OWN Val vn_t11974 = rt_retain(args[2]);
VN_OWN Val vn_t11975 = rt_retain(args[3]);
VN_OWN Val vn_t11976 = rt_retain(args[4]);
int vn_t11977 = 0;
if (!vn_t11977) {
VN_OWN Val v_3313 = rt_retain(vn_t11972);
VN_OWN Val v_3314 = rt_retain(vn_t11973);
VN_OWN Val v_3315 = rt_retain(vn_t11974);
VN_OWN Val v_3316 = rt_retain(vn_t11975);
VN_OWN Val v_3317 = rt_retain(vn_t11976);
vn_t11977 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t11978 = rt_retain(v_3314);
VN_OWN Val vn_t11979 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t11978, vn_t11979)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3318 = ({
VN_OWN Val vn_t11980 = ({
VN_OWN Val vn_t11981 = rt_retain(v_3313);
VN_OWN Val vn_t11982 = rt_retain(v_3314);
rt_array_get(vn_t11981, vn_t11982);
});
VN_OWN Val vn_t11983 = rt_retain(v_3315);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t11980, vn_t11983});
});
{ VN_OWN Val v_3319 = ({
VN_OWN Val vn_t11984 = rt_retain(g_ctor_0);
rt_array_new(vn_t11984);
});
{ VN_OWN Val v_3320 = ({
VN_OWN Val vn_t11985 = rt_retain(v_3319);
VN_OWN Val vn_t11986 = rt_retain(v_3318);
(rt_array_push(vn_t11985, vn_t11986), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3321 = ({
VN_OWN Val vn_t11987 = rt_retain(v_3319);
VN_OWN Val vn_t11988 = ({
VN_OWN Val vn_t11989 = rt_retain(v_3317);
VN_OWN Val vn_t11990 = rt_int((int64_t)0LL);
rt_array_get(vn_t11989, vn_t11990);
});
(rt_array_push(vn_t11987, vn_t11988), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3322 = ({
VN_OWN Val vn_t11991 = rt_retain(v_3317);
VN_OWN Val vn_t11992 = rt_int((int64_t)0LL);
VN_OWN Val vn_t11993 = ({
VN_OWN Val vn_t11994 = rt_retain(g_ctor_162);
VN_OWN Val vn_t11995 = ({
VN_OWN Val vn_t11996 = rt_retain(g_ctor_160);
VN_OWN Val vn_t11997 = rt_retain(v_3316);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t11996, vn_t11997});
});
VN_OWN Val vn_t11998 = rt_retain(v_3319);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t11994, vn_t11995, vn_t11998});
});
(rt_array_set(vn_t11991, vn_t11992, vn_t11993), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3313);
Val vn_ta_1 = ({
VN_OWN Val vn_t11999 = rt_retain(v_3314);
VN_OWN Val vn_t12000 = rt_int((int64_t)1LL);
rt_sub(vn_t11999, vn_t12000);
});
Val vn_ta_2 = rt_retain(v_3315);
Val vn_ta_3 = rt_retain(v_3316);
Val vn_ta_4 = rt_retain(v_3317);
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
if (!vn_t11977) rt_match_fail();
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
Val fn_586_resolveRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12001 = rt_retain(args[0]);
VN_OWN Val vn_t12002 = rt_retain(args[1]);
int vn_t12003 = 0;
if (!vn_t12003) {
VN_OWN Val v_3323 = rt_retain(vn_t12001);
VN_OWN Val v_3324 = rt_retain(vn_t12002);
vn_t12003 = 1;
{
{ VN_OWN Val v_3325 = ({
VN_OWN Val vn_t12004 = rt_retain(g_ctor_0);
rt_array_new(vn_t12004);
});
{ VN_OWN Val v_3326 = ({
VN_OWN Val vn_t12005 = rt_retain(v_3323);
VN_OWN Val vn_t12006 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12007 = ({
VN_OWN Val vn_t12008 = rt_retain(v_3323);
rt_array_length(vn_t12008);
});
VN_OWN Val vn_t12009 = rt_retain(v_3324);
VN_OWN Val vn_t12010 = rt_retain(v_3325);
rt_call_top(fn_587_resolveRecordFields, 5, (Val[]){vn_t12005, vn_t12006, vn_t12007, vn_t12009, vn_t12010});
});
vn_result = ({
VN_OWN Val vn_t12011 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12012 = rt_retain(v_3325);
rt_alloc_rec(2, (const uint32_t[]){41, 112}, (const Val[]){vn_t12011, vn_t12012});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t12003) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_587_resolveRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12013 = rt_retain(args[0]);
VN_OWN Val vn_t12014 = rt_retain(args[1]);
VN_OWN Val vn_t12015 = rt_retain(args[2]);
VN_OWN Val vn_t12016 = rt_retain(args[3]);
VN_OWN Val vn_t12017 = rt_retain(args[4]);
int vn_t12018 = 0;
if (!vn_t12018) {
VN_OWN Val v_3327 = rt_retain(vn_t12013);
VN_OWN Val v_3328 = rt_retain(vn_t12014);
VN_OWN Val v_3329 = rt_retain(vn_t12015);
VN_OWN Val v_3330 = rt_retain(vn_t12016);
VN_OWN Val v_3331 = rt_retain(vn_t12017);
vn_t12018 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12019 = rt_retain(v_3328);
VN_OWN Val vn_t12020 = rt_retain(v_3329);
rt_retain(vn_bool(rt_ge(vn_t12019, vn_t12020)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12021 = ({
VN_OWN Val vn_t12023 = rt_retain(v_3327);
VN_OWN Val vn_t12024 = rt_retain(v_3328);
rt_array_get(vn_t12023, vn_t12024);
});
int vn_t12022 = 0;
if (!vn_t12022) {
if (rt_is_adt(vn_t12021) && rt_adt_tag(vn_t12021) == 74) {
Val vn_t12035 = rt_adt_field(vn_t12021, 0);
Val vn_t12036 = rt_adt_field(vn_t12021, 1);
VN_OWN Val v_3332 = rt_retain(vn_t12035);
VN_OWN Val v_3333 = rt_retain(vn_t12036);
vn_t12022 = 1;
{
{ VN_OWN Val v_3334 = ({
VN_OWN Val vn_t12025 = rt_retain(v_3332);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t12025});
});
{ VN_OWN Val v_3335 = ({
VN_OWN Val vn_t12026 = rt_retain(v_3333);
VN_OWN Val vn_t12027 = rt_retain(v_3330);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12026, vn_t12027});
});
{ VN_OWN Val v_3336 = ({
VN_OWN Val vn_t12028 = rt_retain(v_3331);
VN_OWN Val vn_t12029 = ({
VN_OWN Val vn_t12030 = rt_retain(v_3334);
VN_OWN Val vn_t12031 = rt_retain(v_3332);
VN_OWN Val vn_t12032 = rt_retain(v_3335);
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t12030, vn_t12031, vn_t12032});
});
(rt_array_push(vn_t12028, vn_t12029), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3327);
Val vn_ta_1 = ({
VN_OWN Val vn_t12033 = rt_retain(v_3328);
VN_OWN Val vn_t12034 = rt_int((int64_t)1LL);
rt_add(vn_t12033, vn_t12034);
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


}
}
if (!vn_t12022) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12018) rt_match_fail();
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
Val fn_588_resolveRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12037 = rt_retain(args[0]);
VN_OWN Val vn_t12038 = rt_retain(args[1]);
VN_OWN Val vn_t12039 = rt_retain(args[2]);
int vn_t12040 = 0;
if (!vn_t12040) {
VN_OWN Val v_3337 = rt_retain(vn_t12037);
VN_OWN Val v_3338 = rt_retain(vn_t12038);
VN_OWN Val v_3339 = rt_retain(vn_t12039);
vn_t12040 = 1;
{
{ VN_OWN Val v_3340 = ({
VN_OWN Val vn_t12041 = rt_retain(v_3337);
VN_OWN Val vn_t12042 = rt_retain(v_3339);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12041, vn_t12042});
});
{ VN_OWN Val v_3341 = ({
VN_OWN Val vn_t12043 = rt_retain(g_ctor_0);
rt_array_new(vn_t12043);
});
{ VN_OWN Val v_3342 = ({
VN_OWN Val vn_t12044 = rt_retain(v_3338);
VN_OWN Val vn_t12045 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12046 = ({
VN_OWN Val vn_t12047 = rt_retain(v_3338);
rt_array_length(vn_t12047);
});
VN_OWN Val vn_t12048 = rt_retain(v_3339);
VN_OWN Val vn_t12049 = rt_retain(v_3341);
rt_call_top(fn_589_resolveRecordUpdateFields, 5, (Val[]){vn_t12044, vn_t12045, vn_t12046, vn_t12048, vn_t12049});
});
vn_result = ({
VN_OWN Val vn_t12050 = rt_retain(g_ctor_168);
VN_OWN Val vn_t12051 = rt_retain(v_3340);
VN_OWN Val vn_t12052 = rt_retain(v_3341);
rt_alloc_rec(3, (const uint32_t[]){41, 82, 112}, (const Val[]){vn_t12050, vn_t12051, vn_t12052});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12040) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_589_resolveRecordUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12053 = rt_retain(args[0]);
VN_OWN Val vn_t12054 = rt_retain(args[1]);
VN_OWN Val vn_t12055 = rt_retain(args[2]);
VN_OWN Val vn_t12056 = rt_retain(args[3]);
VN_OWN Val vn_t12057 = rt_retain(args[4]);
int vn_t12058 = 0;
if (!vn_t12058) {
VN_OWN Val v_3343 = rt_retain(vn_t12053);
VN_OWN Val v_3344 = rt_retain(vn_t12054);
VN_OWN Val v_3345 = rt_retain(vn_t12055);
VN_OWN Val v_3346 = rt_retain(vn_t12056);
VN_OWN Val v_3347 = rt_retain(vn_t12057);
vn_t12058 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12059 = rt_retain(v_3344);
VN_OWN Val vn_t12060 = rt_retain(v_3345);
rt_retain(vn_bool(rt_ge(vn_t12059, vn_t12060)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12061 = ({
VN_OWN Val vn_t12063 = rt_retain(v_3343);
VN_OWN Val vn_t12064 = rt_retain(v_3344);
rt_array_get(vn_t12063, vn_t12064);
});
int vn_t12062 = 0;
if (!vn_t12062) {
if (rt_is_adt(vn_t12061) && rt_adt_tag(vn_t12061) == 74) {
Val vn_t12075 = rt_adt_field(vn_t12061, 0);
Val vn_t12076 = rt_adt_field(vn_t12061, 1);
VN_OWN Val v_3348 = rt_retain(vn_t12075);
VN_OWN Val v_3349 = rt_retain(vn_t12076);
vn_t12062 = 1;
{
{ VN_OWN Val v_3350 = ({
VN_OWN Val vn_t12065 = rt_retain(v_3348);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t12065});
});
{ VN_OWN Val v_3351 = ({
VN_OWN Val vn_t12066 = rt_retain(v_3349);
VN_OWN Val vn_t12067 = rt_retain(v_3346);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12066, vn_t12067});
});
{ VN_OWN Val v_3352 = ({
VN_OWN Val vn_t12068 = rt_retain(v_3347);
VN_OWN Val vn_t12069 = ({
VN_OWN Val vn_t12070 = rt_retain(v_3350);
VN_OWN Val vn_t12071 = rt_retain(v_3348);
VN_OWN Val vn_t12072 = rt_retain(v_3351);
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t12070, vn_t12071, vn_t12072});
});
(rt_array_push(vn_t12068, vn_t12069), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3343);
Val vn_ta_1 = ({
VN_OWN Val vn_t12073 = rt_retain(v_3344);
VN_OWN Val vn_t12074 = rt_int((int64_t)1LL);
rt_add(vn_t12073, vn_t12074);
});
Val vn_ta_2 = rt_retain(v_3345);
Val vn_ta_3 = rt_retain(v_3346);
Val vn_ta_4 = rt_retain(v_3347);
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
if (!vn_t12062) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12058) rt_match_fail();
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
Val fn_590_resolvePositionalRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12077 = rt_retain(args[0]);
VN_OWN Val vn_t12078 = rt_retain(args[1]);
VN_OWN Val vn_t12079 = rt_retain(args[2]);
int vn_t12080 = 0;
if (!vn_t12080) {
VN_OWN Val v_3353 = rt_retain(vn_t12077);
VN_OWN Val v_3354 = rt_retain(vn_t12078);
VN_OWN Val v_3355 = rt_retain(vn_t12079);
vn_t12080 = 1;
{
{ VN_OWN Val v_3356 = ({
VN_OWN Val vn_t12081 = rt_retain(v_3353);
rt_retain(rt_rec_get(vn_t12081, 130));
});
{ VN_OWN Val v_3357 = ({
VN_OWN Val vn_t12082 = rt_retain(v_3356);
rt_array_length(vn_t12082);
});
{ VN_OWN Val v_3358 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12083 = ({
VN_OWN Val vn_t12085 = rt_retain(v_3354);
rt_array_length(vn_t12085);
});
VN_OWN Val vn_t12084 = rt_retain(v_3357);
rt_retain(vn_bool(rt_ne(vn_t12083, vn_t12084)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12086 = ({
VN_OWN Val vn_t12087 = ({
VN_OWN Val vn_t12089 = ({
VN_OWN Val vn_t12091 = ({
VN_OWN Val vn_t12093 = ({
VN_OWN Val vn_t12095 = rt_str_new("record '", 8);
VN_OWN Val vn_t12096 = ({
VN_OWN Val vn_t12097 = rt_retain(v_3353);
rt_retain(rt_rec_get(vn_t12097, 62));
});
rt_str_concat(vn_t12095, vn_t12096);
});
VN_OWN Val vn_t12094 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12093, vn_t12094);
});
VN_OWN Val vn_t12092 = ({
VN_OWN Val vn_t12098 = rt_retain(v_3357);
rt_str_from_int(vn_t12098);
});
rt_str_concat(vn_t12091, vn_t12092);
});
VN_OWN Val vn_t12090 = rt_str_new(" positional fields, got ", 24);
rt_str_concat(vn_t12089, vn_t12090);
});
VN_OWN Val vn_t12088 = ({
VN_OWN Val vn_t12099 = ({
VN_OWN Val vn_t12100 = rt_retain(v_3354);
rt_array_length(vn_t12100);
});
rt_str_from_int(vn_t12099);
});
rt_str_concat(vn_t12087, vn_t12088);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12086});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3359 = ({
VN_OWN Val vn_t12101 = rt_retain(g_ctor_0);
rt_array_new(vn_t12101);
});
{ VN_OWN Val v_3360 = ({
VN_OWN Val vn_t12102 = rt_retain(v_3356);
VN_OWN Val vn_t12103 = rt_retain(v_3354);
VN_OWN Val vn_t12104 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12105 = rt_retain(v_3357);
VN_OWN Val vn_t12106 = rt_retain(v_3355);
VN_OWN Val vn_t12107 = rt_retain(v_3359);
rt_call_top(fn_591_resolvePositionalRecordFields, 6, (Val[]){vn_t12102, vn_t12103, vn_t12104, vn_t12105, vn_t12106, vn_t12107});
});
vn_result = ({
VN_OWN Val vn_t12108 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12109 = rt_retain(v_3359);
rt_alloc_rec(2, (const uint32_t[]){41, 112}, (const Val[]){vn_t12108, vn_t12109});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12080) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_591_resolvePositionalRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12110 = rt_retain(args[0]);
VN_OWN Val vn_t12111 = rt_retain(args[1]);
VN_OWN Val vn_t12112 = rt_retain(args[2]);
VN_OWN Val vn_t12113 = rt_retain(args[3]);
VN_OWN Val vn_t12114 = rt_retain(args[4]);
VN_OWN Val vn_t12115 = rt_retain(args[5]);
int vn_t12116 = 0;
if (!vn_t12116) {
VN_OWN Val v_3361 = rt_retain(vn_t12110);
VN_OWN Val v_3362 = rt_retain(vn_t12111);
VN_OWN Val v_3363 = rt_retain(vn_t12112);
VN_OWN Val v_3364 = rt_retain(vn_t12113);
VN_OWN Val v_3365 = rt_retain(vn_t12114);
VN_OWN Val v_3366 = rt_retain(vn_t12115);
vn_t12116 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12117 = rt_retain(v_3363);
VN_OWN Val vn_t12118 = rt_retain(v_3364);
rt_retain(vn_bool(rt_ge(vn_t12117, vn_t12118)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3367 = ({
VN_OWN Val vn_t12119 = rt_retain(v_3361);
VN_OWN Val vn_t12120 = rt_retain(v_3363);
rt_array_get(vn_t12119, vn_t12120);
});
{ VN_OWN Val v_3368 = ({
VN_OWN Val vn_t12121 = ({
VN_OWN Val vn_t12122 = rt_retain(v_3362);
VN_OWN Val vn_t12123 = rt_retain(v_3363);
rt_array_get(vn_t12122, vn_t12123);
});
VN_OWN Val vn_t12124 = rt_retain(v_3365);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12121, vn_t12124});
});
{ VN_OWN Val v_3369 = ({
VN_OWN Val vn_t12125 = rt_retain(v_3366);
VN_OWN Val vn_t12126 = ({
VN_OWN Val vn_t12127 = ({
VN_OWN Val vn_t12128 = rt_retain(v_3367);
rt_call_top(fn_194_fieldId, 1, (Val[]){vn_t12128});
});
VN_OWN Val vn_t12129 = rt_retain(v_3367);
VN_OWN Val vn_t12130 = rt_retain(v_3368);
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t12127, vn_t12129, vn_t12130});
});
(rt_array_push(vn_t12125, vn_t12126), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3361);
Val vn_ta_1 = rt_retain(v_3362);
Val vn_ta_2 = ({
VN_OWN Val vn_t12131 = rt_retain(v_3363);
VN_OWN Val vn_t12132 = rt_int((int64_t)1LL);
rt_add(vn_t12131, vn_t12132);
});
Val vn_ta_3 = rt_retain(v_3364);
Val vn_ta_4 = rt_retain(v_3365);
Val vn_ta_5 = rt_retain(v_3366);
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
if (!vn_t12116) rt_match_fail();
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
Val fn_592_resolveApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12133 = rt_retain(args[0]);
VN_OWN Val vn_t12134 = rt_retain(args[1]);
VN_OWN Val vn_t12135 = rt_retain(args[2]);
int vn_t12136 = 0;
if (!vn_t12136) {
VN_OWN Val v_3370 = rt_retain(vn_t12133);
VN_OWN Val v_3371 = rt_retain(vn_t12134);
VN_OWN Val v_3372 = rt_retain(vn_t12135);
vn_t12136 = 1;
{
{
VN_OWN Val vn_t12137 = rt_retain(v_3370);
int vn_t12138 = 0;
if (!vn_t12138) {
if (rt_is_adt(vn_t12137) && rt_adt_tag(vn_t12137) == 83) {
Val vn_t12156 = rt_adt_field(vn_t12137, 0);
VN_OWN Val v_3373 = rt_retain(vn_t12156);
vn_t12138 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12139 = ({
VN_OWN Val vn_t12141 = rt_retain(v_3373);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t12141});
});
VN_OWN Val vn_t12140 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12139, vn_t12140)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12142 = ({
VN_OWN Val vn_t12144 = rt_retain(v_3373);
rt_call_top(fn_395_hasTypeInfoName, 1, (Val[]){vn_t12144});
});
VN_OWN Val vn_t12143 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12142, vn_t12143)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12145 = ({
VN_OWN Val vn_t12148 = ({
VN_OWN Val vn_t12147 = rt_retain(v_3373);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t12147});
});
rt_retain(rt_rec_get(vn_t12148, 61));
});
VN_OWN Val vn_t12146 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12145, vn_t12146)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12149 = ({
VN_OWN Val vn_t12150 = rt_retain(v_3373);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t12150});
});
VN_OWN Val vn_t12151 = rt_retain(v_3371);
VN_OWN Val vn_t12152 = rt_retain(v_3372);
vn_result = rt_tail_make(fn_590_resolvePositionalRecord, 3, (Val[]){vn_t12149, vn_t12151, vn_t12152});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12153 = rt_retain(v_3370);
VN_OWN Val vn_t12154 = rt_retain(v_3371);
VN_OWN Val vn_t12155 = rt_retain(v_3372);
vn_result = rt_tail_make(fn_593_resolveAppGeneral, 3, (Val[]){vn_t12153, vn_t12154, vn_t12155});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t12138) {
vn_t12138 = 1;
{
{
VN_OWN Val vn_t12157 = rt_retain(v_3370);
VN_OWN Val vn_t12158 = rt_retain(v_3371);
VN_OWN Val vn_t12159 = rt_retain(v_3372);
vn_result = rt_tail_make(fn_593_resolveAppGeneral, 3, (Val[]){vn_t12157, vn_t12158, vn_t12159});
}
goto vn_loop_done;

}

}
if (!vn_t12138) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12136) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_593_resolveAppGeneral(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12160 = rt_retain(args[0]);
VN_OWN Val vn_t12161 = rt_retain(args[1]);
VN_OWN Val vn_t12162 = rt_retain(args[2]);
int vn_t12163 = 0;
if (!vn_t12163) {
VN_OWN Val v_3374 = rt_retain(vn_t12160);
VN_OWN Val v_3375 = rt_retain(vn_t12161);
VN_OWN Val v_3376 = rt_retain(vn_t12162);
vn_t12163 = 1;
{
{ VN_OWN Val v_3377 = ({
VN_OWN Val vn_t12164 = rt_retain(v_3374);
VN_OWN Val vn_t12165 = rt_retain(v_3376);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12164, vn_t12165});
});
{ VN_OWN Val v_3378 = ({
VN_OWN Val vn_t12166 = rt_retain(g_ctor_0);
rt_array_new(vn_t12166);
});
{ VN_OWN Val v_3379 = ({
VN_OWN Val vn_t12167 = rt_retain(v_3375);
VN_OWN Val vn_t12168 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12169 = ({
VN_OWN Val vn_t12170 = rt_retain(v_3375);
rt_array_length(vn_t12170);
});
VN_OWN Val vn_t12171 = rt_retain(v_3376);
VN_OWN Val vn_t12172 = rt_retain(v_3378);
rt_call_top(fn_570_resolveExprList, 5, (Val[]){vn_t12167, vn_t12168, vn_t12169, vn_t12171, vn_t12172});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12173 = ({
VN_OWN Val vn_t12175 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12175, 41));
});
VN_OWN Val vn_t12174 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t12173, vn_t12174)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3380 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12176 = ({
VN_OWN Val vn_t12178 = rt_retain(v_3378);
rt_array_length(vn_t12178);
});
VN_OWN Val vn_t12177 = ({
VN_OWN Val vn_t12180 = ({
VN_OWN Val vn_t12179 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12179, 77));
});
rt_retain(rt_rec_get(vn_t12180, 55));
});
rt_retain(vn_bool(rt_ne(vn_t12176, vn_t12177)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12181 = ({
VN_OWN Val vn_t12182 = ({
VN_OWN Val vn_t12184 = ({
VN_OWN Val vn_t12186 = ({
VN_OWN Val vn_t12188 = rt_str_new("builtin '", 9);
VN_OWN Val vn_t12189 = ({
VN_OWN Val vn_t12191 = ({
VN_OWN Val vn_t12190 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12190, 77));
});
rt_retain(rt_rec_get(vn_t12191, 54));
});
rt_str_concat(vn_t12188, vn_t12189);
});
VN_OWN Val vn_t12187 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12186, vn_t12187);
});
VN_OWN Val vn_t12185 = ({
VN_OWN Val vn_t12192 = ({
VN_OWN Val vn_t12194 = ({
VN_OWN Val vn_t12193 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12193, 77));
});
rt_retain(rt_rec_get(vn_t12194, 55));
});
rt_str_from_int(vn_t12192);
});
rt_str_concat(vn_t12184, vn_t12185);
});
VN_OWN Val vn_t12183 = rt_str_new(" args", 5);
rt_str_concat(vn_t12182, vn_t12183);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12181});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t12195 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12196 = rt_retain(v_3377);
VN_OWN Val vn_t12197 = rt_retain(v_3378);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12195, vn_t12196, vn_t12197});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12198 = ({
VN_OWN Val vn_t12200 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12200, 41));
});
VN_OWN Val vn_t12199 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t12198, vn_t12199)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3381 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12201 = ({
VN_OWN Val vn_t12203 = rt_retain(v_3378);
rt_array_length(vn_t12203);
});
VN_OWN Val vn_t12202 = ({
VN_OWN Val vn_t12205 = ({
VN_OWN Val vn_t12204 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12204, 78));
});
rt_retain(rt_rec_get(vn_t12205, 135));
});
rt_retain(vn_bool(rt_ne(vn_t12201, vn_t12202)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12206 = ({
VN_OWN Val vn_t12207 = ({
VN_OWN Val vn_t12209 = ({
VN_OWN Val vn_t12211 = ({
VN_OWN Val vn_t12213 = rt_str_new("class method '", 14);
VN_OWN Val vn_t12214 = ({
VN_OWN Val vn_t12216 = ({
VN_OWN Val vn_t12215 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12215, 78));
});
rt_retain(rt_rec_get(vn_t12216, 40));
});
rt_str_concat(vn_t12213, vn_t12214);
});
VN_OWN Val vn_t12212 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12211, vn_t12212);
});
VN_OWN Val vn_t12210 = ({
VN_OWN Val vn_t12217 = ({
VN_OWN Val vn_t12219 = ({
VN_OWN Val vn_t12218 = rt_retain(v_3377);
rt_retain(rt_rec_get(vn_t12218, 78));
});
rt_retain(rt_rec_get(vn_t12219, 135));
});
rt_str_from_int(vn_t12217);
});
rt_str_concat(vn_t12209, vn_t12210);
});
VN_OWN Val vn_t12208 = rt_str_new(" args", 5);
rt_str_concat(vn_t12207, vn_t12208);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12206});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t12220 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12221 = rt_retain(v_3377);
VN_OWN Val vn_t12222 = rt_retain(v_3378);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12220, vn_t12221, vn_t12222});
});
goto vn_loop_done;

}

} else {
vn_result = ({
VN_OWN Val vn_t12223 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12224 = rt_retain(v_3377);
VN_OWN Val vn_t12225 = rt_retain(v_3378);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12223, vn_t12224, vn_t12225});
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
if (!vn_t12163) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_594_wrapHandleComp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12226 = rt_retain(args[0]);
int vn_t12227 = 0;
if (!vn_t12227) {
VN_OWN Val v_3382 = rt_retain(vn_t12226);
vn_t12227 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12228 = ({
VN_OWN Val vn_t12230 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t12230, 41));
});
VN_OWN Val vn_t12229 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t12228, vn_t12229)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12231 = ({
VN_OWN Val vn_t12233 = ({
VN_OWN Val vn_t12234 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t12234, 93));
});
rt_array_length(vn_t12233);
});
VN_OWN Val vn_t12232 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12231, vn_t12232)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3383 = ({
VN_OWN Val vn_t12235 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t12235});
});
{ VN_OWN Val v_3384 = ({
VN_OWN Val vn_t12236 = ({
VN_OWN Val vn_t12237 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12238 = rt_retain(v_3383);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12237, vn_t12238});
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12236});
});
vn_result = ({
VN_OWN Val vn_t12239 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12240 = rt_retain(v_3382);
VN_OWN Val vn_t12241 = rt_retain(v_3384);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12239, vn_t12240, vn_t12241});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12242 = ({
VN_OWN Val vn_t12244 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t12244, 41));
});
VN_OWN Val vn_t12243 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t12242, vn_t12243)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12245 = ({
VN_OWN Val vn_t12248 = ({
VN_OWN Val vn_t12247 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t12247, 72));
});
rt_retain(rt_rec_get(vn_t12248, 125));
});
VN_OWN Val vn_t12246 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12245, vn_t12246)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3385 = ({
VN_OWN Val vn_t12249 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t12249});
});
{ VN_OWN Val v_3386 = ({
VN_OWN Val vn_t12250 = ({
VN_OWN Val vn_t12251 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12252 = rt_retain(v_3385);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12251, vn_t12252});
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12250});
});
vn_result = ({
VN_OWN Val vn_t12253 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12254 = rt_retain(v_3382);
VN_OWN Val vn_t12255 = rt_retain(v_3386);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12253, vn_t12254, vn_t12255});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12256 = ({
VN_OWN Val vn_t12258 = rt_retain(v_3382);
rt_retain(rt_rec_get(vn_t12258, 41));
});
VN_OWN Val vn_t12257 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t12256, vn_t12257)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3387 = ({
VN_OWN Val vn_t12259 = rt_retain(g_ctor_0);
rt_call_top(fn_213_lookupUnitCtor, 1, (Val[]){vn_t12259});
});
{ VN_OWN Val v_3388 = ({
VN_OWN Val vn_t12260 = ({
VN_OWN Val vn_t12261 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12262 = rt_retain(v_3387);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12261, vn_t12262});
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12260});
});
vn_result = ({
VN_OWN Val vn_t12263 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12264 = rt_retain(v_3382);
VN_OWN Val vn_t12265 = rt_retain(v_3388);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12263, vn_t12264, vn_t12265});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(v_3382);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t12227) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
