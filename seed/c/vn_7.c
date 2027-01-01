#include "vn_split.h"

Val fn_1245_parseFamily(Val *env, Val *args) {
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
VN_OWN Val vn_t29800 = rt_retain(args[0]);
VN_OWN Val vn_t29801 = rt_retain(args[1]);
VN_OWN Val vn_t29802 = rt_retain(args[2]);
VN_OWN Val vn_t29803 = rt_retain(args[3]);
VN_OWN Val vn_t29804 = rt_retain(args[4]);
int vn_t29805 = 0;
if (!vn_t29805) {
VN_OWN Val v_7188 = rt_retain(vn_t29800);
VN_OWN Val v_7189 = rt_retain(vn_t29801);
VN_OWN Val v_7190 = rt_retain(vn_t29802);
VN_OWN Val v_7191 = rt_retain(vn_t29803);
VN_OWN Val v_7192 = rt_retain(vn_t29804);
vn_t29805 = 1;
{
{ VN_OWN Val v_7193 = ({
VN_OWN Val vn_t29806 = rt_retain(v_7188);
VN_OWN Val vn_t29807 = rt_retain(v_7189);
rt_call_top(fn_1243_rejectFamilyOnly, 2, (Val[]){vn_t29806, vn_t29807});
});
{ VN_OWN Val v_7194 = ({
VN_OWN Val vn_t29808 = rt_retain(v_7188);
VN_OWN Val vn_t29809 = rt_retain(v_7189);
VN_OWN Val vn_t29810 = rt_str_new("family", 6);
VN_OWN Val vn_t29811 = rt_str_new("executor", 8);
rt_call_top(fn_1233_getStrOpt, 4, (Val[]){vn_t29808, vn_t29809, vn_t29810, vn_t29811});
});
{ VN_OWN Val v_7195 = ({
VN_OWN Val vn_t29812 = rt_retain(v_7194);
Val vn_t29813 = 0;
int vn_t29814 = 0;
if (!vn_t29814) {
if (rt_is_adt(vn_t29812) && rt_adt_tag(vn_t29812) == 4) {
Val vn_t29815 = rt_adt_field(vn_t29812, 0);
VN_OWN Val v_7196 = rt_retain(vn_t29815);
vn_t29814 = 1;
vn_t29813 = rt_retain(v_7196);


}
}
if (!vn_t29814) {
if (rt_is_adt(vn_t29812) && rt_adt_tag(vn_t29812) == 3) {
vn_t29814 = 1;
vn_t29813 = ({
VN_OWN Val vn_t29816 = rt_retain(v_7188);
VN_OWN Val vn_t29817 = rt_retain(v_7192);
VN_OWN Val vn_t29818 = rt_str_new("missing [family].executor", 25);
rt_call_top(fn_1226_fileLine, 3, (Val[]){vn_t29816, vn_t29817, vn_t29818});
});


}
}
if (!vn_t29814) rt_match_fail();
vn_t29813;
});
{ VN_OWN Val v_7197 = ({
VN_OWN Val vn_t29819 = rt_retain(v_7195);
rt_call_top(fn_1222_parseExecutor, 1, (Val[]){vn_t29819});
});
{ VN_OWN Val v_7198 = ({
VN_OWN Val vn_t29820 = rt_retain(v_7188);
VN_OWN Val vn_t29821 = rt_retain(v_7189);
VN_OWN Val vn_t29822 = rt_str_new("family", 6);
VN_OWN Val vn_t29823 = rt_str_new("entry", 5);
rt_call_top(fn_1233_getStrOpt, 4, (Val[]){vn_t29820, vn_t29821, vn_t29822, vn_t29823});
});
{ VN_OWN Val v_7199 = ({
VN_OWN Val vn_t29824 = rt_retain(v_7198);
Val vn_t29825 = 0;
int vn_t29826 = 0;
if (!vn_t29826) {
if (rt_is_adt(vn_t29824) && rt_adt_tag(vn_t29824) == 4) {
Val vn_t29827 = rt_adt_field(vn_t29824, 0);
VN_OWN Val v_7200 = rt_retain(vn_t29827);
vn_t29826 = 1;
vn_t29825 = rt_retain(v_7200);


}
}
if (!vn_t29826) {
if (rt_is_adt(vn_t29824) && rt_adt_tag(vn_t29824) == 3) {
vn_t29826 = 1;
vn_t29825 = ({
VN_OWN Val vn_t29828 = rt_retain(v_7188);
VN_OWN Val vn_t29829 = rt_retain(v_7192);
VN_OWN Val vn_t29830 = rt_str_new("missing [family].entry", 22);
rt_call_top(fn_1226_fileLine, 3, (Val[]){vn_t29828, vn_t29829, vn_t29830});
});


}
}
if (!vn_t29826) rt_match_fail();
vn_t29825;
});
{ VN_OWN Val v_7201 = ({
VN_OWN Val vn_t29831 = ({
VN_OWN Val vn_t29832 = rt_retain(v_7188);
VN_OWN Val vn_t29833 = rt_retain(v_7189);
VN_OWN Val vn_t29834 = rt_str_new("family", 6);
VN_OWN Val vn_t29835 = rt_str_new("expected", 8);
rt_call_top(fn_1233_getStrOpt, 4, (Val[]){vn_t29832, vn_t29833, vn_t29834, vn_t29835});
});
Val vn_t29836 = 0;
int vn_t29837 = 0;
if (!vn_t29837) {
if (rt_is_adt(vn_t29831) && rt_adt_tag(vn_t29831) == 4) {
Val vn_t29838 = rt_adt_field(vn_t29831, 0);
VN_OWN Val v_7202 = rt_retain(vn_t29838);
vn_t29837 = 1;
vn_t29836 = rt_retain(v_7202);


}
}
if (!vn_t29837) {
if (rt_is_adt(vn_t29831) && rt_adt_tag(vn_t29831) == 3) {
vn_t29837 = 1;
vn_t29836 = rt_str_new("", 0);


}
}
if (!vn_t29837) rt_match_fail();
vn_t29836;
});
{ VN_OWN Val v_7203 = ({
VN_OWN Val vn_t29839 = ({
VN_OWN Val vn_t29840 = rt_retain(v_7188);
VN_OWN Val vn_t29841 = rt_retain(v_7189);
VN_OWN Val vn_t29842 = rt_str_new("family", 6);
VN_OWN Val vn_t29843 = rt_str_new("args_file", 9);
rt_call_top(fn_1233_getStrOpt, 4, (Val[]){vn_t29840, vn_t29841, vn_t29842, vn_t29843});
});
Val vn_t29844 = 0;
int vn_t29845 = 0;
if (!vn_t29845) {
if (rt_is_adt(vn_t29839) && rt_adt_tag(vn_t29839) == 4) {
Val vn_t29846 = rt_adt_field(vn_t29839, 0);
VN_OWN Val v_7204 = rt_retain(vn_t29846);
vn_t29845 = 1;
vn_t29844 = rt_retain(v_7204);


}
}
if (!vn_t29845) {
if (rt_is_adt(vn_t29839) && rt_adt_tag(vn_t29839) == 3) {
vn_t29845 = 1;
vn_t29844 = rt_str_new("", 0);


}
}
if (!vn_t29845) rt_match_fail();
vn_t29844;
});
{ VN_OWN Val v_7205 = ({
VN_OWN Val vn_t29847 = ({
VN_OWN Val vn_t29848 = rt_retain(v_7188);
VN_OWN Val vn_t29849 = rt_retain(v_7189);
VN_OWN Val vn_t29850 = rt_str_new("family", 6);
VN_OWN Val vn_t29851 = rt_str_new("timeout", 7);
rt_call_top(fn_1234_getIntOpt, 4, (Val[]){vn_t29848, vn_t29849, vn_t29850, vn_t29851});
});
Val vn_t29852 = 0;
int vn_t29853 = 0;
if (!vn_t29853) {
if (rt_is_adt(vn_t29847) && rt_adt_tag(vn_t29847) == 4) {
Val vn_t29854 = rt_adt_field(vn_t29847, 0);
VN_OWN Val v_7206 = rt_retain(vn_t29854);
vn_t29853 = 1;
vn_t29852 = rt_retain(v_7206);


}
}
if (!vn_t29853) {
if (rt_is_adt(vn_t29847) && rt_adt_tag(vn_t29847) == 3) {
vn_t29853 = 1;
vn_t29852 = rt_int((int64_t)60LL);


}
}
if (!vn_t29853) rt_match_fail();
vn_t29852;
});
{ VN_OWN Val v_7207 = ({
VN_OWN Val vn_t29855 = ({
VN_OWN Val vn_t29856 = rt_retain(v_7188);
VN_OWN Val vn_t29857 = rt_retain(v_7189);
VN_OWN Val vn_t29858 = rt_str_new("family", 6);
VN_OWN Val vn_t29859 = rt_str_new("root", 4);
rt_call_top(fn_1233_getStrOpt, 4, (Val[]){vn_t29856, vn_t29857, vn_t29858, vn_t29859});
});
Val vn_t29860 = 0;
int vn_t29861 = 0;
if (!vn_t29861) {
if (rt_is_adt(vn_t29855) && rt_adt_tag(vn_t29855) == 4) {
Val vn_t29862 = rt_adt_field(vn_t29855, 0);
VN_OWN Val v_7208 = rt_retain(vn_t29862);
vn_t29861 = 1;
vn_t29860 = rt_retain(v_7208);


}
}
if (!vn_t29861) {
if (rt_is_adt(vn_t29855) && rt_adt_tag(vn_t29855) == 3) {
vn_t29861 = 1;
vn_t29860 = rt_str_new("", 0);


}
}
if (!vn_t29861) rt_match_fail();
vn_t29860;
});
{ VN_OWN Val v_7209 = ({
VN_OWN Val vn_t29863 = ({
VN_OWN Val vn_t29864 = rt_retain(v_7188);
VN_OWN Val vn_t29865 = rt_retain(v_7189);
VN_OWN Val vn_t29866 = rt_str_new("family", 6);
VN_OWN Val vn_t29867 = rt_str_new("overrides", 9);
rt_call_top(fn_1236_getOverridesOpt, 4, (Val[]){vn_t29864, vn_t29865, vn_t29866, vn_t29867});
});
Val vn_t29868 = 0;
int vn_t29869 = 0;
if (!vn_t29869) {
if (rt_is_adt(vn_t29863) && rt_adt_tag(vn_t29863) == 4) {
Val vn_t29870 = rt_adt_field(vn_t29863, 0);
VN_OWN Val v_7210 = rt_retain(vn_t29870);
vn_t29869 = 1;
vn_t29868 = rt_retain(v_7210);


}
}
if (!vn_t29869) {
if (rt_is_adt(vn_t29863) && rt_adt_tag(vn_t29863) == 3) {
vn_t29869 = 1;
vn_t29868 = ({
VN_OWN Val vn_t29871 = rt_retain(g_ctor_0);
rt_array_new(vn_t29871);
});


}
}
if (!vn_t29869) rt_match_fail();
vn_t29868;
});
vn_result = ({
VN_OWN Val vn_t29872 = rt_retain(v_7190);
VN_OWN Val vn_t29873 = rt_retain(v_7191);
VN_OWN Val vn_t29874 = rt_retain(v_7197);
VN_OWN Val vn_t29875 = rt_retain(v_7199);
VN_OWN Val vn_t29876 = rt_retain(v_7201);
VN_OWN Val vn_t29877 = ({
VN_OWN Val vn_t29878 = rt_retain(g_ctor_0);
rt_array_new(vn_t29878);
});
VN_OWN Val vn_t29879 = rt_retain(v_7203);
VN_OWN Val vn_t29880 = rt_retain(v_7205);
VN_OWN Val vn_t29881 = rt_retain(v_7207);
VN_OWN Val vn_t29882 = rt_retain(v_7209);
VN_OWN Val vn_t29883 = rt_retain(g_ctor_2);
VN_OWN Val vn_t29884 = rt_retain(v_7192);
rt_alloc_rec(12, (const uint32_t[]){267, 268, 266, 269, 270, 271, 272, 273, 274, 265, 275, 276}, (const Val[]){vn_t29872, vn_t29873, vn_t29874, vn_t29875, vn_t29876, vn_t29877, vn_t29879, vn_t29880, vn_t29881, vn_t29882, vn_t29883, vn_t29884});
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
if (!vn_t29805) rt_match_fail();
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
Val fn_1246_replaceCaseName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29885 = rt_retain(args[0]);
VN_OWN Val vn_t29886 = rt_retain(args[1]);
int vn_t29887 = 0;
if (!vn_t29887) {
VN_OWN Val v_7211 = rt_retain(vn_t29885);
VN_OWN Val v_7212 = rt_retain(vn_t29886);
vn_t29887 = 1;
{
{ VN_OWN Val v_7213 = ({
VN_OWN Val vn_t29888 = rt_str_new("$", 1);
VN_OWN Val vn_t29889 = rt_str_new("{case_name}", 11);
rt_str_concat(vn_t29888, vn_t29889);
});
{ VN_OWN Val v_7214 = ({
VN_OWN Val vn_t29890 = rt_retain(g_ctor_0);
rt_array_new(vn_t29890);
});
{ VN_OWN Val v_7215 = ({
VN_OWN Val vn_t29891 = rt_retain(v_7211);
VN_OWN Val vn_t29892 = rt_retain(v_7213);
VN_OWN Val vn_t29893 = rt_retain(v_7212);
VN_OWN Val vn_t29894 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29895 = ({
VN_OWN Val vn_t29896 = rt_retain(v_7211);
rt_str_length(vn_t29896);
});
VN_OWN Val vn_t29897 = rt_retain(v_7214);
rt_call_top(fn_1247_replaceCaseNameGo, 6, (Val[]){vn_t29891, vn_t29892, vn_t29893, vn_t29894, vn_t29895, vn_t29897});
});
{
VN_OWN Val vn_t29898 = rt_retain(v_7214);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t29898});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t29887) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1247_replaceCaseNameGo(Val *env, Val *args) {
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
VN_OWN Val vn_t29899 = rt_retain(args[0]);
VN_OWN Val vn_t29900 = rt_retain(args[1]);
VN_OWN Val vn_t29901 = rt_retain(args[2]);
VN_OWN Val vn_t29902 = rt_retain(args[3]);
VN_OWN Val vn_t29903 = rt_retain(args[4]);
VN_OWN Val vn_t29904 = rt_retain(args[5]);
int vn_t29905 = 0;
if (!vn_t29905) {
VN_OWN Val v_7216 = rt_retain(vn_t29899);
VN_OWN Val v_7217 = rt_retain(vn_t29900);
VN_OWN Val v_7218 = rt_retain(vn_t29901);
VN_OWN Val v_7219 = rt_retain(vn_t29902);
VN_OWN Val v_7220 = rt_retain(vn_t29903);
VN_OWN Val v_7221 = rt_retain(vn_t29904);
vn_t29905 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29906 = rt_retain(v_7219);
VN_OWN Val vn_t29907 = rt_retain(v_7220);
rt_retain(vn_bool(rt_ge(vn_t29906, vn_t29907)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29908 = ({
VN_OWN Val vn_t29910 = rt_retain(v_7216);
VN_OWN Val vn_t29911 = rt_retain(v_7219);
VN_OWN Val vn_t29912 = rt_retain(v_7217);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t29910, vn_t29911, vn_t29912});
});
VN_OWN Val vn_t29909 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t29908, vn_t29909)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7222 = ({
VN_OWN Val vn_t29913 = rt_retain(v_7221);
VN_OWN Val vn_t29914 = rt_retain(v_7218);
(rt_array_push(vn_t29913, vn_t29914), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7216);
Val vn_ta_1 = rt_retain(v_7217);
Val vn_ta_2 = rt_retain(v_7218);
Val vn_ta_3 = ({
VN_OWN Val vn_t29915 = rt_retain(v_7219);
VN_OWN Val vn_t29916 = ({
VN_OWN Val vn_t29917 = rt_retain(v_7217);
rt_str_length(vn_t29917);
});
rt_add(vn_t29915, vn_t29916);
});
Val vn_ta_4 = rt_retain(v_7220);
Val vn_ta_5 = rt_retain(v_7221);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_7223 = ({
VN_OWN Val vn_t29918 = rt_retain(v_7216);
VN_OWN Val vn_t29919 = rt_retain(v_7219);
rt_str_at(vn_t29918, vn_t29919);
});
{ VN_OWN Val v_7224 = ({
VN_OWN Val vn_t29920 = rt_retain(v_7221);
VN_OWN Val vn_t29921 = ({
VN_OWN Val vn_t29922 = rt_retain(v_7223);
rt_str_from_code(vn_t29922);
});
(rt_array_push(vn_t29920, vn_t29921), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7216);
Val vn_ta_1 = rt_retain(v_7217);
Val vn_ta_2 = rt_retain(v_7218);
Val vn_ta_3 = ({
VN_OWN Val vn_t29923 = rt_retain(v_7219);
VN_OWN Val vn_t29924 = rt_int((int64_t)1LL);
rt_add(vn_t29923, vn_t29924);
});
Val vn_ta_4 = rt_retain(v_7220);
Val vn_ta_5 = rt_retain(v_7221);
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
if (!vn_t29905) rt_match_fail();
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
Val fn_1248_expandMember(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29925 = rt_retain(args[0]);
VN_OWN Val vn_t29926 = rt_retain(args[1]);
int vn_t29927 = 0;
if (!vn_t29927) {
VN_OWN Val v_7225 = rt_retain(vn_t29925);
VN_OWN Val v_7226 = rt_retain(vn_t29926);
vn_t29927 = 1;
{
{ VN_OWN Val v_7227 = ({
VN_OWN Val vn_t29928 = ({
VN_OWN Val vn_t29929 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29929, 269));
});
VN_OWN Val vn_t29930 = rt_retain(v_7226);
rt_call_top(fn_1246_replaceCaseName, 2, (Val[]){vn_t29928, vn_t29930});
});
{ VN_OWN Val v_7228 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29931 = ({
VN_OWN Val vn_t29933 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29933, 270));
});
VN_OWN Val vn_t29932 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29931, vn_t29932)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29934 = ({
VN_OWN Val vn_t29935 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29935, 270));
});
VN_OWN Val vn_t29936 = rt_retain(v_7226);
rt_call_top(fn_1246_replaceCaseName, 2, (Val[]){vn_t29934, vn_t29936});
}));
});
{ VN_OWN Val v_7229 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29937 = ({
VN_OWN Val vn_t29939 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29939, 272));
});
VN_OWN Val vn_t29938 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29937, vn_t29938)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29940 = ({
VN_OWN Val vn_t29941 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29941, 272));
});
VN_OWN Val vn_t29942 = rt_retain(v_7226);
rt_call_top(fn_1246_replaceCaseName, 2, (Val[]){vn_t29940, vn_t29942});
}));
});
{ VN_OWN Val v_7230 = ({
VN_OWN Val vn_t29943 = ({
VN_OWN Val vn_t29945 = ({
VN_OWN Val vn_t29947 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29947, 268));
});
VN_OWN Val vn_t29946 = rt_str_new("/", 1);
rt_str_concat(vn_t29945, vn_t29946);
});
VN_OWN Val vn_t29944 = rt_retain(v_7226);
rt_str_concat(vn_t29943, vn_t29944);
});
{ VN_OWN Val v_7231 = ({
VN_OWN Val vn_t29948 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29948, 276));
});
{ VN_OWN Val v_7232 = ({
VN_OWN Val vn_t29949 = rt_retain(v_7225);
VN_OWN Val vn_t29950 = rt_retain(v_7226);
rt_call_top(fn_1237_overrideExecutor, 2, (Val[]){vn_t29949, vn_t29950});
});
vn_result = ({
VN_OWN Val vn_t29951 = ({
VN_OWN Val vn_t29952 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29952, 267));
});
VN_OWN Val vn_t29953 = rt_retain(v_7230);
VN_OWN Val vn_t29954 = rt_retain(v_7232);
VN_OWN Val vn_t29955 = rt_retain(v_7227);
VN_OWN Val vn_t29956 = rt_retain(v_7228);
VN_OWN Val vn_t29957 = ({
VN_OWN Val vn_t29958 = rt_retain(g_ctor_0);
rt_array_new(vn_t29958);
});
VN_OWN Val vn_t29959 = rt_retain(v_7229);
VN_OWN Val vn_t29960 = ({
VN_OWN Val vn_t29961 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29961, 273));
});
VN_OWN Val vn_t29962 = ({
VN_OWN Val vn_t29963 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29963, 274));
});
VN_OWN Val vn_t29964 = ({
VN_OWN Val vn_t29965 = rt_retain(v_7225);
rt_retain(rt_rec_get(vn_t29965, 265));
});
VN_OWN Val vn_t29966 = rt_retain(g_ctor_1);
VN_OWN Val vn_t29967 = rt_retain(v_7231);
rt_alloc_rec(12, (const uint32_t[]){267, 268, 266, 269, 270, 271, 272, 273, 274, 265, 275, 276}, (const Val[]){vn_t29951, vn_t29953, vn_t29954, vn_t29955, vn_t29956, vn_t29957, vn_t29959, vn_t29960, vn_t29962, vn_t29964, vn_t29966, vn_t29967});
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
if (!vn_t29927) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1249_splitWhitespace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29968 = rt_retain(args[0]);
int vn_t29969 = 0;
if (!vn_t29969) {
VN_OWN Val v_7233 = rt_retain(vn_t29968);
vn_t29969 = 1;
{
{ VN_OWN Val v_7234 = ({
VN_OWN Val vn_t29970 = rt_retain(g_ctor_0);
rt_array_new(vn_t29970);
});
{ VN_OWN Val v_7235 = ({
VN_OWN Val vn_t29971 = rt_retain(v_7233);
VN_OWN Val vn_t29972 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29973 = ({
VN_OWN Val vn_t29974 = rt_retain(v_7233);
rt_str_length(vn_t29974);
});
VN_OWN Val vn_t29975 = rt_retain(v_7234);
rt_call_top(fn_1250_splitWhitespaceGo, 4, (Val[]){vn_t29971, vn_t29972, vn_t29973, vn_t29975});
});
vn_result = rt_retain(v_7234);
goto vn_loop_done;

}

}

}

}
if (!vn_t29969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1250_splitWhitespaceGo(Val *env, Val *args) {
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
VN_OWN Val vn_t29976 = rt_retain(args[0]);
VN_OWN Val vn_t29977 = rt_retain(args[1]);
VN_OWN Val vn_t29978 = rt_retain(args[2]);
VN_OWN Val vn_t29979 = rt_retain(args[3]);
int vn_t29980 = 0;
if (!vn_t29980) {
VN_OWN Val v_7236 = rt_retain(vn_t29976);
VN_OWN Val v_7237 = rt_retain(vn_t29977);
VN_OWN Val v_7238 = rt_retain(vn_t29978);
VN_OWN Val v_7239 = rt_retain(vn_t29979);
vn_t29980 = 1;
{
{ VN_OWN Val v_7240 = ({
VN_OWN Val vn_t29981 = rt_retain(v_7236);
VN_OWN Val vn_t29982 = rt_retain(v_7237);
VN_OWN Val vn_t29983 = rt_retain(v_7238);
rt_call_top(fn_1251_skipSpaceText, 3, (Val[]){vn_t29981, vn_t29982, vn_t29983});
});
{ VN_OWN Val v_7241 = ({
VN_OWN Val vn_t29984 = rt_retain(v_7236);
VN_OWN Val vn_t29985 = rt_retain(v_7237);
VN_OWN Val vn_t29986 = rt_retain(v_7238);
rt_call_top(fn_1252_skipSpaceIndex, 3, (Val[]){vn_t29984, vn_t29985, vn_t29986});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29987 = rt_retain(v_7241);
VN_OWN Val vn_t29988 = rt_retain(v_7238);
rt_retain(vn_bool(rt_ge(vn_t29987, vn_t29988)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7242 = ({
VN_OWN Val vn_t29989 = rt_retain(v_7236);
VN_OWN Val vn_t29990 = rt_retain(v_7241);
VN_OWN Val vn_t29991 = rt_retain(v_7238);
rt_call_top(fn_1253_tokenEnd, 3, (Val[]){vn_t29989, vn_t29990, vn_t29991});
});
{ VN_OWN Val v_7243 = ({
VN_OWN Val vn_t29992 = rt_retain(v_7239);
VN_OWN Val vn_t29993 = ({
VN_OWN Val vn_t29994 = rt_retain(v_7241);
VN_OWN Val vn_t29995 = ({
VN_OWN Val vn_t29996 = rt_retain(v_7242);
VN_OWN Val vn_t29997 = rt_retain(v_7241);
rt_sub(vn_t29996, vn_t29997);
});
VN_OWN Val vn_t29998 = rt_retain(v_7236);
rt_str_substring(vn_t29994, vn_t29995, vn_t29998);
});
(rt_array_push(vn_t29992, vn_t29993), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7236);
Val vn_ta_1 = rt_retain(v_7242);
Val vn_ta_2 = rt_retain(v_7238);
Val vn_ta_3 = rt_retain(v_7239);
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
if (!vn_t29980) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1251_skipSpaceText(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29999 = rt_retain(args[0]);
VN_OWN Val vn_t30000 = rt_retain(args[1]);
VN_OWN Val vn_t30001 = rt_retain(args[2]);
int vn_t30002 = 0;
if (!vn_t30002) {
VN_OWN Val v_7244 = rt_retain(vn_t29999);
VN_OWN Val v_7245 = rt_retain(vn_t30000);
VN_OWN Val v_7246 = rt_retain(vn_t30001);
vn_t30002 = 1;
{
{
VN_OWN Val vn_t30003 = rt_retain(v_7244);
VN_OWN Val vn_t30004 = rt_retain(v_7245);
VN_OWN Val vn_t30005 = rt_retain(v_7246);
vn_result = rt_tail_make(fn_1252_skipSpaceIndex, 3, (Val[]){vn_t30003, vn_t30004, vn_t30005});
}
goto vn_loop_done;

}

}
if (!vn_t30002) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1252_skipSpaceIndex(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30006 = rt_retain(args[0]);
VN_OWN Val vn_t30007 = rt_retain(args[1]);
VN_OWN Val vn_t30008 = rt_retain(args[2]);
int vn_t30009 = 0;
if (!vn_t30009) {
VN_OWN Val v_7247 = rt_retain(vn_t30006);
VN_OWN Val v_7248 = rt_retain(vn_t30007);
VN_OWN Val v_7249 = rt_retain(vn_t30008);
vn_t30009 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30010 = rt_retain(v_7248);
VN_OWN Val vn_t30011 = rt_retain(v_7249);
rt_retain(vn_bool(rt_ge(vn_t30010, vn_t30011)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7248);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7250 = ({
VN_OWN Val vn_t30012 = rt_retain(v_7247);
VN_OWN Val vn_t30013 = rt_retain(v_7248);
rt_str_at(vn_t30012, vn_t30013);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30014 = rt_retain(v_7250);
VN_OWN Val vn_t30015 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30014, vn_t30015)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30016 = rt_retain(v_7250);
VN_OWN Val vn_t30017 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30016, vn_t30017)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30018 = rt_retain(v_7250);
VN_OWN Val vn_t30019 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30018, vn_t30019)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30020 = rt_retain(v_7250);
VN_OWN Val vn_t30021 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30020, vn_t30021)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7247);
Val vn_ta_1 = ({
VN_OWN Val vn_t30022 = rt_retain(v_7248);
VN_OWN Val vn_t30023 = rt_int((int64_t)1LL);
rt_add(vn_t30022, vn_t30023);
});
Val vn_ta_2 = rt_retain(v_7249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7248);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30009) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1253_tokenEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30024 = rt_retain(args[0]);
VN_OWN Val vn_t30025 = rt_retain(args[1]);
VN_OWN Val vn_t30026 = rt_retain(args[2]);
int vn_t30027 = 0;
if (!vn_t30027) {
VN_OWN Val v_7251 = rt_retain(vn_t30024);
VN_OWN Val v_7252 = rt_retain(vn_t30025);
VN_OWN Val v_7253 = rt_retain(vn_t30026);
vn_t30027 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30028 = rt_retain(v_7252);
VN_OWN Val vn_t30029 = rt_retain(v_7253);
rt_retain(vn_bool(rt_ge(vn_t30028, vn_t30029)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7252);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7254 = ({
VN_OWN Val vn_t30030 = rt_retain(v_7251);
VN_OWN Val vn_t30031 = rt_retain(v_7252);
rt_str_at(vn_t30030, vn_t30031);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30032 = rt_retain(v_7254);
VN_OWN Val vn_t30033 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30032, vn_t30033)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30034 = rt_retain(v_7254);
VN_OWN Val vn_t30035 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30034, vn_t30035)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30036 = rt_retain(v_7254);
VN_OWN Val vn_t30037 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30036, vn_t30037)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30038 = rt_retain(v_7254);
VN_OWN Val vn_t30039 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30038, vn_t30039)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7252);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7251);
Val vn_ta_1 = ({
VN_OWN Val vn_t30040 = rt_retain(v_7252);
VN_OWN Val vn_t30041 = rt_int((int64_t)1LL);
rt_add(vn_t30040, vn_t30041);
});
Val vn_ta_2 = rt_retain(v_7253);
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
if (!vn_t30027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1254_readArgsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30042 = rt_retain(args[0]);
int vn_t30043 = 0;
if (!vn_t30043) {
VN_OWN Val v_7255 = rt_retain(vn_t30042);
vn_t30043 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30044 = rt_retain(v_7255);
VN_OWN Val vn_t30045 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30044, vn_t30045)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30046 = rt_retain(g_ctor_0);
rt_array_new(vn_t30046);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30047 = rt_retain(v_7255);
rt_retain(vn_bool(rt_file_exists(vn_t30047)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30048 = ({
VN_OWN Val vn_t30049 = rt_retain(v_7255);
rt_read_file(vn_t30049);
});
vn_result = rt_tail_make(fn_1249_splitWhitespace, 1, (Val[]){vn_t30048});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30050 = rt_retain(g_ctor_0);
rt_array_new(vn_t30050);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t30043) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1255_nextCounter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30051 = rt_retain(args[0]);
int vn_t30052 = 0;
if (!vn_t30052) {
if (rt_is_adt(vn_t30051) && rt_adt_tag(vn_t30051) == 0) {
vn_t30052 = 1;
{
{ VN_OWN Val v_7256 = get_45_gTestCounter();
{ VN_OWN Val v_7257 = ({
VN_OWN Val vn_t30053 = rt_retain(v_7256);
VN_OWN Val vn_t30054 = rt_int((int64_t)0LL);
rt_array_get(vn_t30053, vn_t30054);
});
{ VN_OWN Val v_7258 = ({
VN_OWN Val vn_t30055 = rt_retain(v_7256);
VN_OWN Val vn_t30056 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30057 = ({
VN_OWN Val vn_t30058 = rt_retain(v_7257);
VN_OWN Val vn_t30059 = rt_int((int64_t)1LL);
rt_add(vn_t30058, vn_t30059);
});
(rt_array_set(vn_t30055, vn_t30056, vn_t30057), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7257);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t30052) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1256_uniqueTag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30060 = rt_retain(args[0]);
int vn_t30061 = 0;
if (!vn_t30061) {
VN_OWN Val v_7259 = rt_retain(vn_t30060);
vn_t30061 = 1;
{
vn_result = ({
VN_OWN Val vn_t30062 = ({
VN_OWN Val vn_t30064 = ({
VN_OWN Val vn_t30066 = ({
VN_OWN Val vn_t30068 = rt_retain(v_7259);
VN_OWN Val vn_t30069 = rt_str_new("-", 1);
rt_str_concat(vn_t30068, vn_t30069);
});
VN_OWN Val vn_t30067 = ({
VN_OWN Val vn_t30070 = ({
VN_OWN Val vn_t30071 = rt_retain(g_ctor_0);
rt_now(vn_t30071);
});
rt_str_from_int(vn_t30070);
});
rt_str_concat(vn_t30066, vn_t30067);
});
VN_OWN Val vn_t30065 = rt_str_new("-", 1);
rt_str_concat(vn_t30064, vn_t30065);
});
VN_OWN Val vn_t30063 = ({
VN_OWN Val vn_t30072 = ({
VN_OWN Val vn_t30073 = rt_retain(g_ctor_0);
rt_call_top(fn_1255_nextCounter, 1, (Val[]){vn_t30073});
});
rt_str_from_int(vn_t30072);
});
rt_str_concat(vn_t30062, vn_t30063);
});
goto vn_loop_done;

}

}
if (!vn_t30061) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1257_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30074 = rt_retain(args[0]);
int vn_t30075 = 0;
if (!vn_t30075) {
VN_OWN Val v_7260 = rt_retain(vn_t30074);
vn_t30075 = 1;
{
{ VN_OWN Val v_7261 = ({
VN_OWN Val vn_t30076 = rt_retain(g_ctor_0);
rt_array_new(vn_t30076);
});
{ VN_OWN Val v_7262 = ({
VN_OWN Val vn_t30077 = rt_retain(v_7261);
VN_OWN Val vn_t30078 = rt_str_new("'", 1);
(rt_array_push(vn_t30077, vn_t30078), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7263 = ({
VN_OWN Val vn_t30079 = rt_retain(v_7260);
VN_OWN Val vn_t30080 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30081 = ({
VN_OWN Val vn_t30082 = rt_retain(v_7260);
rt_str_length(vn_t30082);
});
VN_OWN Val vn_t30083 = rt_retain(v_7261);
rt_call_top(fn_1258_shellQuoteGo, 4, (Val[]){vn_t30079, vn_t30080, vn_t30081, vn_t30083});
});
{ VN_OWN Val v_7264 = ({
VN_OWN Val vn_t30084 = rt_retain(v_7261);
VN_OWN Val vn_t30085 = rt_str_new("'", 1);
(rt_array_push(vn_t30084, vn_t30085), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30086 = rt_retain(v_7261);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30086});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30075) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1258_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30087 = rt_retain(args[0]);
VN_OWN Val vn_t30088 = rt_retain(args[1]);
VN_OWN Val vn_t30089 = rt_retain(args[2]);
VN_OWN Val vn_t30090 = rt_retain(args[3]);
int vn_t30091 = 0;
if (!vn_t30091) {
VN_OWN Val v_7265 = rt_retain(vn_t30087);
VN_OWN Val v_7266 = rt_retain(vn_t30088);
VN_OWN Val v_7267 = rt_retain(vn_t30089);
VN_OWN Val v_7268 = rt_retain(vn_t30090);
vn_t30091 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30092 = rt_retain(v_7266);
VN_OWN Val vn_t30093 = rt_retain(v_7267);
rt_retain(vn_bool(rt_ge(vn_t30092, vn_t30093)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7269 = ({
VN_OWN Val vn_t30094 = rt_retain(v_7265);
VN_OWN Val vn_t30095 = rt_retain(v_7266);
rt_str_at(vn_t30094, vn_t30095);
});
{ VN_OWN Val v_7270 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30096 = rt_retain(v_7269);
VN_OWN Val vn_t30097 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t30096, vn_t30097)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t30098 = rt_retain(v_7269);
rt_str_from_code(vn_t30098);
}));
});
{ VN_OWN Val v_7271 = ({
VN_OWN Val vn_t30099 = rt_retain(v_7268);
VN_OWN Val vn_t30100 = rt_retain(v_7270);
(rt_array_push(vn_t30099, vn_t30100), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7265);
Val vn_ta_1 = ({
VN_OWN Val vn_t30101 = rt_retain(v_7266);
VN_OWN Val vn_t30102 = rt_int((int64_t)1LL);
rt_add(vn_t30101, vn_t30102);
});
Val vn_ta_2 = rt_retain(v_7267);
Val vn_ta_3 = rt_retain(v_7268);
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
if (!vn_t30091) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1259_optStr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30103 = rt_retain(args[0]);
VN_OWN Val vn_t30104 = rt_retain(args[1]);
VN_OWN Val vn_t30105 = rt_retain(args[2]);
int vn_t30106 = 0;
if (!vn_t30106) {
VN_OWN Val v_7272 = rt_retain(vn_t30103);
VN_OWN Val v_7273 = rt_retain(vn_t30104);
VN_OWN Val v_7274 = rt_retain(vn_t30105);
vn_t30106 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30107 = rt_retain(v_7272);
VN_OWN Val vn_t30108 = rt_retain(v_7273);
rt_retain(vn_bool(rt_map_has(vn_t30107, vn_t30108)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30109 = rt_retain(v_7272);
VN_OWN Val vn_t30110 = rt_retain(v_7273);
VN_OWN Val vn_t30111 = rt_retain(v_7274);
rt_map_get(vn_t30109, vn_t30110, vn_t30111);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7274);
goto vn_loop_done;

}
}

}

}
if (!vn_t30106) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1260_optInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30112 = rt_retain(args[0]);
VN_OWN Val vn_t30113 = rt_retain(args[1]);
VN_OWN Val vn_t30114 = rt_retain(args[2]);
int vn_t30115 = 0;
if (!vn_t30115) {
VN_OWN Val v_7275 = rt_retain(vn_t30112);
VN_OWN Val v_7276 = rt_retain(vn_t30113);
VN_OWN Val v_7277 = rt_retain(vn_t30114);
vn_t30115 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30116 = rt_retain(v_7275);
VN_OWN Val vn_t30117 = rt_retain(v_7276);
rt_retain(vn_bool(rt_map_has(vn_t30116, vn_t30117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7278 = ({
VN_OWN Val vn_t30118 = rt_retain(v_7275);
VN_OWN Val vn_t30119 = rt_retain(v_7276);
VN_OWN Val vn_t30120 = rt_str_new("", 0);
rt_map_get(vn_t30118, vn_t30119, vn_t30120);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30121 = rt_retain(v_7278);
VN_OWN Val vn_t30122 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30121, vn_t30122)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7277);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30123 = rt_retain(v_7278);
rt_str_to_int(vn_t30123);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_retain(v_7277);
goto vn_loop_done;

}
}

}

}
if (!vn_t30115) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1261_firstLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30124 = rt_retain(args[0]);
int vn_t30125 = 0;
if (!vn_t30125) {
VN_OWN Val v_7279 = rt_retain(vn_t30124);
vn_t30125 = 1;
{
{ VN_OWN Val v_7280 = ({
VN_OWN Val vn_t30126 = rt_retain(v_7279);
VN_OWN Val vn_t30127 = rt_int((int64_t)10LL);
VN_OWN Val vn_t30128 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30129 = ({
VN_OWN Val vn_t30130 = rt_retain(v_7279);
rt_str_length(vn_t30130);
});
rt_call_top(fn_1262_findChar, 4, (Val[]){vn_t30126, vn_t30127, vn_t30128, vn_t30129});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30131 = rt_retain(v_7280);
VN_OWN Val vn_t30132 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30131, vn_t30132)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7279);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30133 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30134 = rt_retain(v_7280);
VN_OWN Val vn_t30135 = rt_retain(v_7279);
rt_str_substring(vn_t30133, vn_t30134, vn_t30135);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30125) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1262_findChar(Val *env, Val *args) {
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
VN_OWN Val vn_t30136 = rt_retain(args[0]);
VN_OWN Val vn_t30137 = rt_retain(args[1]);
VN_OWN Val vn_t30138 = rt_retain(args[2]);
VN_OWN Val vn_t30139 = rt_retain(args[3]);
int vn_t30140 = 0;
if (!vn_t30140) {
VN_OWN Val v_7281 = rt_retain(vn_t30136);
VN_OWN Val v_7282 = rt_retain(vn_t30137);
VN_OWN Val v_7283 = rt_retain(vn_t30138);
VN_OWN Val v_7284 = rt_retain(vn_t30139);
vn_t30140 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30141 = rt_retain(v_7283);
VN_OWN Val vn_t30142 = rt_retain(v_7284);
rt_retain(vn_bool(rt_ge(vn_t30141, vn_t30142)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30143 = rt_int((int64_t)1LL);
rt_neg(vn_t30143);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30144 = ({
VN_OWN Val vn_t30146 = rt_retain(v_7281);
VN_OWN Val vn_t30147 = rt_retain(v_7283);
rt_str_at(vn_t30146, vn_t30147);
});
VN_OWN Val vn_t30145 = rt_retain(v_7282);
rt_retain(vn_bool(rt_eq(vn_t30144, vn_t30145)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7283);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7281);
Val vn_ta_1 = rt_retain(v_7282);
Val vn_ta_2 = ({
VN_OWN Val vn_t30148 = rt_retain(v_7283);
VN_OWN Val vn_t30149 = rt_int((int64_t)1LL);
rt_add(vn_t30148, vn_t30149);
});
Val vn_ta_3 = rt_retain(v_7284);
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
if (!vn_t30140) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1263_trimText(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30150 = rt_retain(args[0]);
int vn_t30151 = 0;
if (!vn_t30151) {
VN_OWN Val v_7285 = rt_retain(vn_t30150);
vn_t30151 = 1;
{
{ VN_OWN Val v_7286 = ({
VN_OWN Val vn_t30152 = rt_retain(v_7285);
rt_str_length(vn_t30152);
});
{ VN_OWN Val v_7287 = ({
VN_OWN Val vn_t30153 = rt_retain(v_7285);
VN_OWN Val vn_t30154 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30155 = rt_retain(v_7286);
rt_call_top(fn_1264_trimLeft, 3, (Val[]){vn_t30153, vn_t30154, vn_t30155});
});
{ VN_OWN Val v_7288 = ({
VN_OWN Val vn_t30156 = rt_retain(v_7285);
VN_OWN Val vn_t30157 = ({
VN_OWN Val vn_t30158 = rt_retain(v_7286);
VN_OWN Val vn_t30159 = rt_int((int64_t)1LL);
rt_sub(vn_t30158, vn_t30159);
});
rt_call_top(fn_1265_trimRight, 2, (Val[]){vn_t30156, vn_t30157});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30160 = rt_retain(v_7288);
VN_OWN Val vn_t30161 = rt_retain(v_7287);
rt_retain(vn_bool(rt_lt(vn_t30160, vn_t30161)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30162 = rt_retain(v_7287);
VN_OWN Val vn_t30163 = ({
VN_OWN Val vn_t30164 = ({
VN_OWN Val vn_t30166 = rt_retain(v_7288);
VN_OWN Val vn_t30167 = rt_retain(v_7287);
rt_sub(vn_t30166, vn_t30167);
});
VN_OWN Val vn_t30165 = rt_int((int64_t)1LL);
rt_add(vn_t30164, vn_t30165);
});
VN_OWN Val vn_t30168 = rt_retain(v_7285);
rt_str_substring(vn_t30162, vn_t30163, vn_t30168);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30151) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1264_trimLeft(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30169 = rt_retain(args[0]);
VN_OWN Val vn_t30170 = rt_retain(args[1]);
VN_OWN Val vn_t30171 = rt_retain(args[2]);
int vn_t30172 = 0;
if (!vn_t30172) {
VN_OWN Val v_7289 = rt_retain(vn_t30169);
VN_OWN Val v_7290 = rt_retain(vn_t30170);
VN_OWN Val v_7291 = rt_retain(vn_t30171);
vn_t30172 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30173 = rt_retain(v_7290);
VN_OWN Val vn_t30174 = rt_retain(v_7291);
rt_retain(vn_bool(rt_ge(vn_t30173, vn_t30174)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7290);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7292 = ({
VN_OWN Val vn_t30175 = rt_retain(v_7289);
VN_OWN Val vn_t30176 = rt_retain(v_7290);
rt_str_at(vn_t30175, vn_t30176);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30177 = rt_retain(v_7292);
VN_OWN Val vn_t30178 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30177, vn_t30178)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30179 = rt_retain(v_7292);
VN_OWN Val vn_t30180 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30179, vn_t30180)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30181 = rt_retain(v_7292);
VN_OWN Val vn_t30182 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30181, vn_t30182)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30183 = rt_retain(v_7292);
VN_OWN Val vn_t30184 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30183, vn_t30184)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7289);
Val vn_ta_1 = ({
VN_OWN Val vn_t30185 = rt_retain(v_7290);
VN_OWN Val vn_t30186 = rt_int((int64_t)1LL);
rt_add(vn_t30185, vn_t30186);
});
Val vn_ta_2 = rt_retain(v_7291);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7290);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30172) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1265_trimRight(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30187 = rt_retain(args[0]);
VN_OWN Val vn_t30188 = rt_retain(args[1]);
int vn_t30189 = 0;
if (!vn_t30189) {
VN_OWN Val v_7293 = rt_retain(vn_t30187);
VN_OWN Val v_7294 = rt_retain(vn_t30188);
vn_t30189 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30190 = rt_retain(v_7294);
VN_OWN Val vn_t30191 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30190, vn_t30191)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7294);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7295 = ({
VN_OWN Val vn_t30192 = rt_retain(v_7293);
VN_OWN Val vn_t30193 = rt_retain(v_7294);
rt_str_at(vn_t30192, vn_t30193);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30194 = rt_retain(v_7295);
VN_OWN Val vn_t30195 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30194, vn_t30195)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30196 = rt_retain(v_7295);
VN_OWN Val vn_t30197 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30196, vn_t30197)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30198 = rt_retain(v_7295);
VN_OWN Val vn_t30199 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30198, vn_t30199)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30200 = rt_retain(v_7295);
VN_OWN Val vn_t30201 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30200, vn_t30201)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7293);
Val vn_ta_1 = ({
VN_OWN Val vn_t30202 = rt_retain(v_7294);
VN_OWN Val vn_t30203 = rt_int((int64_t)1LL);
rt_sub(vn_t30202, vn_t30203);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7294);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1266_containsText(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30204 = rt_retain(args[0]);
VN_OWN Val vn_t30205 = rt_retain(args[1]);
int vn_t30206 = 0;
if (!vn_t30206) {
VN_OWN Val v_7296 = rt_retain(vn_t30204);
VN_OWN Val v_7297 = rt_retain(vn_t30205);
vn_t30206 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30207 = ({
VN_OWN Val vn_t30209 = rt_retain(v_7297);
rt_str_length(vn_t30209);
});
VN_OWN Val vn_t30208 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30207, vn_t30208)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30210 = rt_retain(v_7296);
VN_OWN Val vn_t30211 = rt_retain(v_7297);
VN_OWN Val vn_t30212 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30213 = ({
VN_OWN Val vn_t30214 = rt_retain(v_7296);
rt_str_length(vn_t30214);
});
VN_OWN Val vn_t30215 = ({
VN_OWN Val vn_t30216 = rt_retain(v_7297);
rt_str_length(vn_t30216);
});
vn_result = rt_tail_make(fn_1267_containsTextFrom, 5, (Val[]){vn_t30210, vn_t30211, vn_t30212, vn_t30213, vn_t30215});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t30206) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1267_containsTextFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t30217 = rt_retain(args[0]);
VN_OWN Val vn_t30218 = rt_retain(args[1]);
VN_OWN Val vn_t30219 = rt_retain(args[2]);
VN_OWN Val vn_t30220 = rt_retain(args[3]);
VN_OWN Val vn_t30221 = rt_retain(args[4]);
int vn_t30222 = 0;
if (!vn_t30222) {
VN_OWN Val v_7298 = rt_retain(vn_t30217);
VN_OWN Val v_7299 = rt_retain(vn_t30218);
VN_OWN Val v_7300 = rt_retain(vn_t30219);
VN_OWN Val v_7301 = rt_retain(vn_t30220);
VN_OWN Val v_7302 = rt_retain(vn_t30221);
vn_t30222 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30223 = ({
VN_OWN Val vn_t30225 = rt_retain(v_7300);
VN_OWN Val vn_t30226 = rt_retain(v_7302);
rt_add(vn_t30225, vn_t30226);
});
VN_OWN Val vn_t30224 = rt_retain(v_7301);
rt_retain(vn_bool(rt_gt(vn_t30223, vn_t30224)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30227 = ({
VN_OWN Val vn_t30229 = rt_retain(v_7298);
VN_OWN Val vn_t30230 = rt_retain(v_7300);
VN_OWN Val vn_t30231 = rt_retain(v_7299);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t30229, vn_t30230, vn_t30231});
});
VN_OWN Val vn_t30228 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30227, vn_t30228)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7298);
Val vn_ta_1 = rt_retain(v_7299);
Val vn_ta_2 = ({
VN_OWN Val vn_t30232 = rt_retain(v_7300);
VN_OWN Val vn_t30233 = rt_int((int64_t)1LL);
rt_add(vn_t30232, vn_t30233);
});
Val vn_ta_3 = rt_retain(v_7301);
Val vn_ta_4 = rt_retain(v_7302);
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
if (!vn_t30222) rt_match_fail();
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
Val fn_1268_splitLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30234 = rt_retain(args[0]);
int vn_t30235 = 0;
if (!vn_t30235) {
VN_OWN Val v_7303 = rt_retain(vn_t30234);
vn_t30235 = 1;
{
{ VN_OWN Val v_7304 = ({
VN_OWN Val vn_t30236 = rt_retain(g_ctor_0);
rt_array_new(vn_t30236);
});
{ VN_OWN Val v_7305 = ({
VN_OWN Val vn_t30237 = rt_retain(v_7303);
VN_OWN Val vn_t30238 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30239 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30240 = ({
VN_OWN Val vn_t30241 = rt_retain(v_7303);
rt_str_length(vn_t30241);
});
VN_OWN Val vn_t30242 = rt_retain(v_7304);
rt_call_top(fn_1269_splitLinesGo, 5, (Val[]){vn_t30237, vn_t30238, vn_t30239, vn_t30240, vn_t30242});
});
vn_result = rt_retain(v_7304);
goto vn_loop_done;

}

}

}

}
if (!vn_t30235) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1269_splitLinesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30243 = rt_retain(args[0]);
VN_OWN Val vn_t30244 = rt_retain(args[1]);
VN_OWN Val vn_t30245 = rt_retain(args[2]);
VN_OWN Val vn_t30246 = rt_retain(args[3]);
VN_OWN Val vn_t30247 = rt_retain(args[4]);
int vn_t30248 = 0;
if (!vn_t30248) {
VN_OWN Val v_7306 = rt_retain(vn_t30243);
VN_OWN Val v_7307 = rt_retain(vn_t30244);
VN_OWN Val v_7308 = rt_retain(vn_t30245);
VN_OWN Val v_7309 = rt_retain(vn_t30246);
VN_OWN Val v_7310 = rt_retain(vn_t30247);
vn_t30248 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30249 = rt_retain(v_7308);
VN_OWN Val vn_t30250 = rt_retain(v_7309);
rt_retain(vn_bool(rt_ge(vn_t30249, vn_t30250)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7311 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30251 = rt_retain(v_7308);
VN_OWN Val vn_t30252 = rt_retain(v_7307);
rt_retain(vn_bool(rt_gt(vn_t30251, vn_t30252)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30253 = rt_retain(v_7310);
VN_OWN Val vn_t30254 = ({
VN_OWN Val vn_t30255 = rt_retain(v_7307);
VN_OWN Val vn_t30256 = ({
VN_OWN Val vn_t30257 = rt_retain(v_7308);
VN_OWN Val vn_t30258 = rt_retain(v_7307);
rt_sub(vn_t30257, vn_t30258);
});
VN_OWN Val vn_t30259 = rt_retain(v_7306);
rt_str_substring(vn_t30255, vn_t30256, vn_t30259);
});
(rt_array_push(vn_t30253, vn_t30254), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30260 = ({
VN_OWN Val vn_t30262 = rt_retain(v_7306);
VN_OWN Val vn_t30263 = rt_retain(v_7308);
rt_str_at(vn_t30262, vn_t30263);
});
VN_OWN Val vn_t30261 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30260, vn_t30261)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7312 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30264 = rt_retain(v_7308);
VN_OWN Val vn_t30265 = rt_retain(v_7307);
rt_retain(vn_bool(rt_gt(vn_t30264, vn_t30265)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30266 = rt_retain(v_7310);
VN_OWN Val vn_t30267 = ({
VN_OWN Val vn_t30268 = rt_retain(v_7307);
VN_OWN Val vn_t30269 = ({
VN_OWN Val vn_t30270 = rt_retain(v_7308);
VN_OWN Val vn_t30271 = rt_retain(v_7307);
rt_sub(vn_t30270, vn_t30271);
});
VN_OWN Val vn_t30272 = rt_retain(v_7306);
rt_str_substring(vn_t30268, vn_t30269, vn_t30272);
});
(rt_array_push(vn_t30266, vn_t30267), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7306);
Val vn_ta_1 = ({
VN_OWN Val vn_t30273 = rt_retain(v_7308);
VN_OWN Val vn_t30274 = rt_int((int64_t)1LL);
rt_add(vn_t30273, vn_t30274);
});
Val vn_ta_2 = ({
VN_OWN Val vn_t30275 = rt_retain(v_7308);
VN_OWN Val vn_t30276 = rt_int((int64_t)1LL);
rt_add(vn_t30275, vn_t30276);
});
Val vn_ta_3 = rt_retain(v_7309);
Val vn_ta_4 = rt_retain(v_7310);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7306);
Val vn_ta_1 = rt_retain(v_7307);
Val vn_ta_2 = ({
VN_OWN Val vn_t30277 = rt_retain(v_7308);
VN_OWN Val vn_t30278 = rt_int((int64_t)1LL);
rt_add(vn_t30277, vn_t30278);
});
Val vn_ta_3 = rt_retain(v_7309);
Val vn_ta_4 = rt_retain(v_7310);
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
if (!vn_t30248) rt_match_fail();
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
Val fn_1270_pathIsDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30279 = rt_retain(args[0]);
int vn_t30280 = 0;
if (!vn_t30280) {
VN_OWN Val v_7313 = rt_retain(vn_t30279);
vn_t30280 = 1;
{
vn_result = ({
VN_OWN Val vn_t30281 = ({
VN_OWN Val vn_t30283 = ({
VN_OWN Val vn_t30284 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t30285 = ({
VN_OWN Val vn_t30286 = rt_retain(v_7313);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30286});
});
rt_str_concat(vn_t30284, vn_t30285);
});
rt_system(vn_t30283);
});
VN_OWN Val vn_t30282 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30281, vn_t30282)));
});
goto vn_loop_done;

}

}
if (!vn_t30280) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1271_pathIsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30287 = rt_retain(args[0]);
int vn_t30288 = 0;
if (!vn_t30288) {
VN_OWN Val v_7314 = rt_retain(vn_t30287);
vn_t30288 = 1;
{
vn_result = ({
VN_OWN Val vn_t30289 = ({
VN_OWN Val vn_t30291 = ({
VN_OWN Val vn_t30292 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t30293 = ({
VN_OWN Val vn_t30294 = rt_retain(v_7314);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30294});
});
rt_str_concat(vn_t30292, vn_t30293);
});
rt_system(vn_t30291);
});
VN_OWN Val vn_t30290 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30289, vn_t30290)));
});
goto vn_loop_done;

}

}
if (!vn_t30288) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1272_makeUniqueDirGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30295 = rt_retain(args[0]);
VN_OWN Val vn_t30296 = rt_retain(args[1]);
VN_OWN Val vn_t30297 = rt_retain(args[2]);
int vn_t30298 = 0;
if (!vn_t30298) {
VN_OWN Val v_7315 = rt_retain(vn_t30295);
VN_OWN Val v_7316 = rt_retain(vn_t30296);
VN_OWN Val v_7317 = rt_retain(vn_t30297);
vn_t30298 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30299 = rt_retain(v_7317);
VN_OWN Val vn_t30300 = rt_int((int64_t)100LL);
rt_retain(vn_bool(rt_gt(vn_t30299, vn_t30300)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30301 = ({
VN_OWN Val vn_t30302 = rt_str_new("test: cannot create temporary directory under ", 46);
VN_OWN Val vn_t30303 = rt_retain(v_7315);
rt_str_concat(vn_t30302, vn_t30303);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30301});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7318 = ({
VN_OWN Val vn_t30304 = ({
VN_OWN Val vn_t30306 = rt_retain(v_7315);
VN_OWN Val vn_t30307 = rt_str_new("/", 1);
rt_str_concat(vn_t30306, vn_t30307);
});
VN_OWN Val vn_t30305 = ({
VN_OWN Val vn_t30308 = rt_retain(v_7316);
rt_call_top(fn_1256_uniqueTag, 1, (Val[]){vn_t30308});
});
rt_str_concat(vn_t30304, vn_t30305);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30309 = ({
VN_OWN Val vn_t30311 = ({
VN_OWN Val vn_t30312 = rt_str_new("mkdir ", 6);
VN_OWN Val vn_t30313 = ({
VN_OWN Val vn_t30314 = rt_retain(v_7318);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30314});
});
rt_str_concat(vn_t30312, vn_t30313);
});
rt_system(vn_t30311);
});
VN_OWN Val vn_t30310 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30309, vn_t30310)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7318);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7315);
Val vn_ta_1 = rt_retain(v_7316);
Val vn_ta_2 = ({
VN_OWN Val vn_t30315 = rt_retain(v_7317);
VN_OWN Val vn_t30316 = rt_int((int64_t)1LL);
rt_add(vn_t30315, vn_t30316);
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
if (!vn_t30298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1273_testRoot(Val *env, Val *args) {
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
if (rt_is_adt(vn_t30317) && rt_adt_tag(vn_t30317) == 0) {
vn_t30318 = 1;
{
{ VN_OWN Val v_7319 = get_46_gTestRootBox();
{ VN_OWN Val v_7320 = ({
VN_OWN Val vn_t30319 = rt_retain(v_7319);
VN_OWN Val vn_t30320 = rt_int((int64_t)0LL);
rt_array_get(vn_t30319, vn_t30320);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30321 = rt_retain(v_7320);
VN_OWN Val vn_t30322 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30321, vn_t30322)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7320);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7321 = ({
VN_OWN Val vn_t30323 = rt_str_new("TMPDIR", 6);
rt_get_env(vn_t30323);
});
{ VN_OWN Val v_7322 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30324 = rt_retain(v_7321);
VN_OWN Val vn_t30325 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30324, vn_t30325)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/tmp", 4)) : (rt_retain(v_7321));
});
{ VN_OWN Val v_7323 = ({
VN_OWN Val vn_t30326 = rt_retain(v_7322);
VN_OWN Val vn_t30327 = rt_str_new("vuna-test", 9);
VN_OWN Val vn_t30328 = rt_int((int64_t)0LL);
rt_call_top(fn_1272_makeUniqueDirGo, 3, (Val[]){vn_t30326, vn_t30327, vn_t30328});
});
{ VN_OWN Val v_7324 = ({
VN_OWN Val vn_t30329 = rt_retain(v_7319);
VN_OWN Val vn_t30330 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30331 = rt_retain(v_7323);
(rt_array_set(vn_t30329, vn_t30330, vn_t30331), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7323);
goto vn_loop_done;

}

}

}

}

}
}

}

}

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
Val fn_1274_makeTempDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30332 = rt_retain(args[0]);
int vn_t30333 = 0;
if (!vn_t30333) {
VN_OWN Val v_7325 = rt_retain(vn_t30332);
vn_t30333 = 1;
{
{ VN_OWN Val v_7326 = ({
VN_OWN Val vn_t30334 = ({
VN_OWN Val vn_t30336 = ({
VN_OWN Val vn_t30338 = ({
VN_OWN Val vn_t30340 = ({
VN_OWN Val vn_t30342 = rt_retain(g_ctor_0);
rt_call_top(fn_1273_testRoot, 1, (Val[]){vn_t30342});
});
VN_OWN Val vn_t30341 = rt_str_new("/", 1);
rt_str_concat(vn_t30340, vn_t30341);
});
VN_OWN Val vn_t30339 = rt_retain(v_7325);
rt_str_concat(vn_t30338, vn_t30339);
});
VN_OWN Val vn_t30337 = rt_str_new("-", 1);
rt_str_concat(vn_t30336, vn_t30337);
});
VN_OWN Val vn_t30335 = ({
VN_OWN Val vn_t30343 = ({
VN_OWN Val vn_t30344 = rt_retain(g_ctor_0);
rt_call_top(fn_1255_nextCounter, 1, (Val[]){vn_t30344});
});
rt_str_from_int(vn_t30343);
});
rt_str_concat(vn_t30334, vn_t30335);
});
{ VN_OWN Val v_7327 = ({
VN_OWN Val vn_t30345 = ({
VN_OWN Val vn_t30346 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t30347 = ({
VN_OWN Val vn_t30348 = rt_retain(v_7326);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30348});
});
rt_str_concat(vn_t30346, vn_t30347);
});
rt_system(vn_t30345);
});
vn_result = rt_retain(v_7326);
goto vn_loop_done;

}

}

}

}
if (!vn_t30333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1275_cleanupTestRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30349 = rt_retain(args[0]);
int vn_t30350 = 0;
if (!vn_t30350) {
if (rt_is_adt(vn_t30349) && rt_adt_tag(vn_t30349) == 0) {
vn_t30350 = 1;
{
{ VN_OWN Val v_7328 = ({
VN_OWN Val vn_t30351 = get_46_gTestRootBox();
VN_OWN Val vn_t30352 = rt_int((int64_t)0LL);
rt_array_get(vn_t30351, vn_t30352);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30353 = rt_retain(v_7328);
VN_OWN Val vn_t30354 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30353, vn_t30354)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30355 = ({
VN_OWN Val vn_t30357 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t30357);
});
VN_OWN Val vn_t30356 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30355, vn_t30356)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30358 = ({
VN_OWN Val vn_t30359 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t30360 = ({
VN_OWN Val vn_t30361 = rt_retain(v_7328);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30361});
});
rt_str_concat(vn_t30359, vn_t30360);
});
rt_system(vn_t30358);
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
if (!vn_t30350) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1276_readLinesFromFind(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30362 = rt_retain(args[0]);
VN_OWN Val vn_t30363 = rt_retain(args[1]);
VN_OWN Val vn_t30364 = rt_retain(args[2]);
int vn_t30365 = 0;
if (!vn_t30365) {
VN_OWN Val v_7329 = rt_retain(vn_t30362);
VN_OWN Val v_7330 = rt_retain(vn_t30363);
VN_OWN Val v_7331 = rt_retain(vn_t30364);
vn_t30365 = 1;
{
{ VN_OWN Val v_7332 = ({
VN_OWN Val vn_t30366 = ({
VN_OWN Val vn_t30368 = ({
VN_OWN Val vn_t30370 = ({
VN_OWN Val vn_t30372 = ({
VN_OWN Val vn_t30374 = rt_str_new("find ", 5);
VN_OWN Val vn_t30375 = ({
VN_OWN Val vn_t30376 = rt_retain(v_7330);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30376});
});
rt_str_concat(vn_t30374, vn_t30375);
});
VN_OWN Val vn_t30373 = rt_str_new(" ", 1);
rt_str_concat(vn_t30372, vn_t30373);
});
VN_OWN Val vn_t30371 = rt_retain(v_7329);
rt_str_concat(vn_t30370, vn_t30371);
});
VN_OWN Val vn_t30369 = rt_str_new(" | LC_ALL=C sort > ", 19);
rt_str_concat(vn_t30368, vn_t30369);
});
VN_OWN Val vn_t30367 = ({
VN_OWN Val vn_t30377 = rt_retain(v_7331);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30377});
});
rt_str_concat(vn_t30366, vn_t30367);
});
{ VN_OWN Val v_7333 = ({
VN_OWN Val vn_t30378 = rt_retain(v_7332);
rt_system(vn_t30378);
});
{ VN_OWN Val v_7334 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30379 = rt_retain(v_7333);
VN_OWN Val vn_t30380 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t30379, vn_t30380)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30381 = ({
VN_OWN Val vn_t30382 = rt_str_new("test: cannot scan directory: ", 29);
VN_OWN Val vn_t30383 = rt_retain(v_7330);
rt_str_concat(vn_t30382, vn_t30383);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t30381});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7335 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30384 = rt_retain(v_7331);
rt_retain(vn_bool(rt_file_exists(vn_t30384)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30385 = rt_retain(v_7331);
rt_read_file(vn_t30385);
})) : (rt_str_new("", 0));
});
{
VN_OWN Val vn_t30386 = rt_retain(v_7335);
vn_result = rt_tail_make(fn_1268_splitLines, 1, (Val[]){vn_t30386});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30365) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1277_findCaseManifests(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30387 = rt_retain(args[0]);
int vn_t30388 = 0;
if (!vn_t30388) {
VN_OWN Val v_7336 = rt_retain(vn_t30387);
vn_t30388 = 1;
{
{ VN_OWN Val v_7337 = ({
VN_OWN Val vn_t30389 = ({
VN_OWN Val vn_t30391 = ({
VN_OWN Val vn_t30393 = rt_retain(g_ctor_0);
rt_call_top(fn_1273_testRoot, 1, (Val[]){vn_t30393});
});
VN_OWN Val vn_t30392 = rt_str_new("/find-", 6);
rt_str_concat(vn_t30391, vn_t30392);
});
VN_OWN Val vn_t30390 = ({
VN_OWN Val vn_t30394 = ({
VN_OWN Val vn_t30395 = rt_retain(g_ctor_0);
rt_call_top(fn_1255_nextCounter, 1, (Val[]){vn_t30395});
});
rt_str_from_int(vn_t30394);
});
rt_str_concat(vn_t30389, vn_t30390);
});
{ VN_OWN Val v_7338 = ({
VN_OWN Val vn_t30396 = rt_str_new("-type f -name case.toml -not -path '*/.*'", 41);
VN_OWN Val vn_t30397 = rt_retain(v_7336);
VN_OWN Val vn_t30398 = rt_retain(v_7337);
rt_call_top(fn_1276_readLinesFromFind, 3, (Val[]){vn_t30396, vn_t30397, vn_t30398});
});
{ VN_OWN Val v_7339 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30399 = rt_retain(v_7337);
rt_retain(vn_bool(rt_file_exists(vn_t30399)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30400 = rt_retain(v_7337);
rt_remove_file(vn_t30400);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7338);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30388) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1278_findFamilyEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30401 = rt_retain(args[0]);
int vn_t30402 = 0;
if (!vn_t30402) {
VN_OWN Val v_7340 = rt_retain(vn_t30401);
vn_t30402 = 1;
{
{ VN_OWN Val v_7341 = ({
VN_OWN Val vn_t30403 = ({
VN_OWN Val vn_t30405 = ({
VN_OWN Val vn_t30407 = rt_retain(g_ctor_0);
rt_call_top(fn_1273_testRoot, 1, (Val[]){vn_t30407});
});
VN_OWN Val vn_t30406 = rt_str_new("/family-", 8);
rt_str_concat(vn_t30405, vn_t30406);
});
VN_OWN Val vn_t30404 = ({
VN_OWN Val vn_t30408 = ({
VN_OWN Val vn_t30409 = rt_retain(g_ctor_0);
rt_call_top(fn_1255_nextCounter, 1, (Val[]){vn_t30409});
});
rt_str_from_int(vn_t30408);
});
rt_str_concat(vn_t30403, vn_t30404);
});
{ VN_OWN Val v_7342 = ({
VN_OWN Val vn_t30410 = rt_str_new("-maxdepth 1 -type f -name '*.vuna'", 34);
VN_OWN Val vn_t30411 = rt_retain(v_7340);
VN_OWN Val vn_t30412 = rt_retain(v_7341);
rt_call_top(fn_1276_readLinesFromFind, 3, (Val[]){vn_t30410, vn_t30411, vn_t30412});
});
{ VN_OWN Val v_7343 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30413 = rt_retain(v_7341);
rt_retain(vn_bool(rt_file_exists(vn_t30413)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30414 = rt_retain(v_7341);
rt_remove_file(vn_t30414);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7342);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30402) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1279_basenameOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30415 = rt_retain(args[0]);
int vn_t30416 = 0;
if (!vn_t30416) {
VN_OWN Val v_7344 = rt_retain(vn_t30415);
vn_t30416 = 1;
{
{ VN_OWN Val v_7345 = ({
VN_OWN Val vn_t30417 = rt_retain(v_7344);
rt_str_length(vn_t30417);
});
{ VN_OWN Val v_7346 = ({
VN_OWN Val vn_t30418 = rt_retain(v_7344);
VN_OWN Val vn_t30419 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30420 = rt_retain(v_7345);
VN_OWN Val vn_t30421 = ({
VN_OWN Val vn_t30422 = rt_int((int64_t)1LL);
rt_neg(vn_t30422);
});
rt_call_top(fn_1280_lastSlashIdx, 4, (Val[]){vn_t30418, vn_t30419, vn_t30420, vn_t30421});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30423 = rt_retain(v_7346);
VN_OWN Val vn_t30424 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30423, vn_t30424)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7344);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30425 = ({
VN_OWN Val vn_t30426 = rt_retain(v_7346);
VN_OWN Val vn_t30427 = rt_int((int64_t)1LL);
rt_add(vn_t30426, vn_t30427);
});
VN_OWN Val vn_t30428 = ({
VN_OWN Val vn_t30429 = ({
VN_OWN Val vn_t30431 = rt_retain(v_7345);
VN_OWN Val vn_t30432 = rt_retain(v_7346);
rt_sub(vn_t30431, vn_t30432);
});
VN_OWN Val vn_t30430 = rt_int((int64_t)1LL);
rt_sub(vn_t30429, vn_t30430);
});
VN_OWN Val vn_t30433 = rt_retain(v_7344);
rt_str_substring(vn_t30425, vn_t30428, vn_t30433);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t30416) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1280_lastSlashIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t30434 = rt_retain(args[0]);
VN_OWN Val vn_t30435 = rt_retain(args[1]);
VN_OWN Val vn_t30436 = rt_retain(args[2]);
VN_OWN Val vn_t30437 = rt_retain(args[3]);
int vn_t30438 = 0;
if (!vn_t30438) {
VN_OWN Val v_7347 = rt_retain(vn_t30434);
VN_OWN Val v_7348 = rt_retain(vn_t30435);
VN_OWN Val v_7349 = rt_retain(vn_t30436);
VN_OWN Val v_7350 = rt_retain(vn_t30437);
vn_t30438 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30439 = rt_retain(v_7348);
VN_OWN Val vn_t30440 = rt_retain(v_7349);
rt_retain(vn_bool(rt_ge(vn_t30439, vn_t30440)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7350);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30441 = ({
VN_OWN Val vn_t30443 = rt_retain(v_7347);
VN_OWN Val vn_t30444 = rt_retain(v_7348);
rt_str_at(vn_t30443, vn_t30444);
});
VN_OWN Val vn_t30442 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t30441, vn_t30442)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7347);
Val vn_ta_1 = ({
VN_OWN Val vn_t30445 = rt_retain(v_7348);
VN_OWN Val vn_t30446 = rt_int((int64_t)1LL);
rt_add(vn_t30445, vn_t30446);
});
Val vn_ta_2 = rt_retain(v_7349);
Val vn_ta_3 = rt_retain(v_7348);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_7347);
Val vn_ta_1 = ({
VN_OWN Val vn_t30447 = rt_retain(v_7348);
VN_OWN Val vn_t30448 = rt_int((int64_t)1LL);
rt_add(vn_t30447, vn_t30448);
});
Val vn_ta_2 = rt_retain(v_7349);
Val vn_ta_3 = rt_retain(v_7350);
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
if (!vn_t30438) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1281_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30449 = rt_retain(args[0]);
int vn_t30450 = 0;
if (!vn_t30450) {
VN_OWN Val v_7351 = rt_retain(vn_t30449);
vn_t30450 = 1;
{
{ VN_OWN Val v_7352 = ({
VN_OWN Val vn_t30451 = rt_retain(v_7351);
rt_str_length(vn_t30451);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30452 = rt_retain(v_7352);
VN_OWN Val vn_t30453 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t30452, vn_t30453)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30454 = ({
VN_OWN Val vn_t30456 = ({
VN_OWN Val vn_t30457 = rt_retain(v_7352);
VN_OWN Val vn_t30458 = rt_int((int64_t)5LL);
rt_sub(vn_t30457, vn_t30458);
});
VN_OWN Val vn_t30459 = rt_int((int64_t)5LL);
VN_OWN Val vn_t30460 = rt_retain(v_7351);
rt_str_substring(vn_t30456, vn_t30459, vn_t30460);
});
VN_OWN Val vn_t30455 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t30454, vn_t30455)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30461 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30462 = ({
VN_OWN Val vn_t30463 = rt_retain(v_7352);
VN_OWN Val vn_t30464 = rt_int((int64_t)5LL);
rt_sub(vn_t30463, vn_t30464);
});
VN_OWN Val vn_t30465 = rt_retain(v_7351);
rt_str_substring(vn_t30461, vn_t30462, vn_t30465);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7351);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_7351);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30450) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1283_resolveSpec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30466 = rt_retain(args[0]);
int vn_t30467 = 0;
if (!vn_t30467) {
VN_OWN Val v_7355 = rt_retain(vn_t30466);
vn_t30467 = 1;
{
{ VN_OWN Val v_7356 = ({
VN_OWN Val vn_t30468 = ({
VN_OWN Val vn_t30469 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30469, 267));
});
VN_OWN Val vn_t30470 = ({
VN_OWN Val vn_t30471 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30471, 269));
});
rt_call_top(fn_1225_joinPath, 2, (Val[]){vn_t30468, vn_t30470});
});
{ VN_OWN Val v_7357 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30472 = ({
VN_OWN Val vn_t30474 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30474, 270));
});
VN_OWN Val vn_t30473 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30472, vn_t30473)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30475 = ({
VN_OWN Val vn_t30476 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30476, 267));
});
VN_OWN Val vn_t30477 = ({
VN_OWN Val vn_t30478 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30478, 270));
});
rt_call_top(fn_1225_joinPath, 2, (Val[]){vn_t30475, vn_t30477});
}));
});
{ VN_OWN Val v_7358 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30479 = ({
VN_OWN Val vn_t30481 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30481, 272));
});
VN_OWN Val vn_t30480 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30479, vn_t30480)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30482 = ({
VN_OWN Val vn_t30483 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30483, 267));
});
VN_OWN Val vn_t30484 = ({
VN_OWN Val vn_t30485 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30485, 272));
});
rt_call_top(fn_1225_joinPath, 2, (Val[]){vn_t30482, vn_t30484});
}));
});
{ VN_OWN Val v_7359 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30486 = ({
VN_OWN Val vn_t30488 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30488, 274));
});
VN_OWN Val vn_t30487 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30486, vn_t30487)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30489 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30489, 267));
})) : (({
VN_OWN Val vn_t30490 = ({
VN_OWN Val vn_t30491 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30491, 267));
});
VN_OWN Val vn_t30492 = ({
VN_OWN Val vn_t30493 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30493, 274));
});
rt_call_top(fn_1225_joinPath, 2, (Val[]){vn_t30490, vn_t30492});
}));
});
{ VN_OWN Val v_7360 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30494 = ({
VN_OWN Val vn_t30496 = ({
VN_OWN Val vn_t30497 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30497, 271));
});
rt_array_length(vn_t30496);
});
VN_OWN Val vn_t30495 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30494, vn_t30495)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30498 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30498, 271));
})) : (({
VN_OWN Val vn_t30499 = rt_retain(v_7358);
rt_call_top(fn_1254_readArgsFile, 1, (Val[]){vn_t30499});
}));
});
vn_result = ({
VN_OWN Val vn_t30500 = ({
VN_OWN Val vn_t30501 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30501, 268));
});
VN_OWN Val vn_t30502 = ({
VN_OWN Val vn_t30503 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30503, 266));
});
VN_OWN Val vn_t30504 = rt_retain(v_7356);
VN_OWN Val vn_t30505 = rt_retain(v_7357);
VN_OWN Val vn_t30506 = rt_retain(v_7360);
VN_OWN Val vn_t30507 = rt_retain(v_7358);
VN_OWN Val vn_t30508 = ({
VN_OWN Val vn_t30509 = rt_retain(v_7355);
rt_retain(rt_rec_get(vn_t30509, 273));
});
VN_OWN Val vn_t30510 = rt_retain(v_7359);
rt_alloc_rec(8, (const uint32_t[]){277, 278, 279, 280, 281, 282, 283, 284}, (const Val[]){vn_t30500, vn_t30502, vn_t30504, vn_t30505, vn_t30506, vn_t30507, vn_t30508, vn_t30510});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t30467) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1284_specsForManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30511 = rt_retain(args[0]);
int vn_t30512 = 0;
if (!vn_t30512) {
VN_OWN Val v_7361 = rt_retain(vn_t30511);
vn_t30512 = 1;
{
{ VN_OWN Val v_7362 = ({
VN_OWN Val vn_t30513 = rt_retain(v_7361);
rt_call_top(fn_1241_parseManifestFile, 1, (Val[]){vn_t30513});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30514 = rt_retain(v_7362);
rt_retain(rt_rec_get(vn_t30514, 275));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7363 = ({
VN_OWN Val vn_t30515 = ({
VN_OWN Val vn_t30516 = rt_retain(v_7362);
rt_retain(rt_rec_get(vn_t30516, 267));
});
rt_call_top(fn_1278_findFamilyEntries, 1, (Val[]){vn_t30515});
});
{ VN_OWN Val v_7364 = ({
VN_OWN Val vn_t30517 = rt_retain(g_ctor_0);
rt_array_new(vn_t30517);
});
{ VN_OWN Val v_7365 = ({
VN_OWN Val vn_t30518 = rt_retain(v_7362);
VN_OWN Val vn_t30519 = rt_retain(v_7363);
VN_OWN Val vn_t30520 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30521 = ({
VN_OWN Val vn_t30522 = rt_retain(v_7363);
rt_array_length(vn_t30522);
});
VN_OWN Val vn_t30523 = rt_retain(v_7364);
rt_call_top(fn_1285_familySpecsGo, 5, (Val[]){vn_t30518, vn_t30519, vn_t30520, vn_t30521, vn_t30523});
});
vn_result = rt_retain(v_7364);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_7366 = ({
VN_OWN Val vn_t30524 = rt_retain(g_ctor_0);
rt_array_new(vn_t30524);
});
{ VN_OWN Val v_7367 = ({
VN_OWN Val vn_t30525 = rt_retain(v_7366);
VN_OWN Val vn_t30526 = ({
VN_OWN Val vn_t30527 = rt_retain(v_7362);
rt_call_top(fn_1283_resolveSpec, 1, (Val[]){vn_t30527});
});
(rt_array_push(vn_t30525, vn_t30526), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7366);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t30512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1285_familySpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30528 = rt_retain(args[0]);
VN_OWN Val vn_t30529 = rt_retain(args[1]);
VN_OWN Val vn_t30530 = rt_retain(args[2]);
VN_OWN Val vn_t30531 = rt_retain(args[3]);
VN_OWN Val vn_t30532 = rt_retain(args[4]);
int vn_t30533 = 0;
if (!vn_t30533) {
VN_OWN Val v_7368 = rt_retain(vn_t30528);
VN_OWN Val v_7369 = rt_retain(vn_t30529);
VN_OWN Val v_7370 = rt_retain(vn_t30530);
VN_OWN Val v_7371 = rt_retain(vn_t30531);
VN_OWN Val v_7372 = rt_retain(vn_t30532);
vn_t30533 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30534 = rt_retain(v_7370);
VN_OWN Val vn_t30535 = rt_retain(v_7371);
rt_retain(vn_bool(rt_ge(vn_t30534, vn_t30535)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7373 = ({
VN_OWN Val vn_t30536 = ({
VN_OWN Val vn_t30537 = ({
VN_OWN Val vn_t30538 = rt_retain(v_7369);
VN_OWN Val vn_t30539 = rt_retain(v_7370);
rt_array_get(vn_t30538, vn_t30539);
});
rt_call_top(fn_1279_basenameOf, 1, (Val[]){vn_t30537});
});
rt_call_top(fn_1281_stripVunaExt, 1, (Val[]){vn_t30536});
});
{ VN_OWN Val v_7374 = ({
VN_OWN Val vn_t30540 = rt_retain(v_7368);
VN_OWN Val vn_t30541 = rt_retain(v_7373);
rt_call_top(fn_1248_expandMember, 2, (Val[]){vn_t30540, vn_t30541});
});
{ VN_OWN Val v_7375 = ({
VN_OWN Val vn_t30542 = rt_retain(v_7374);
rt_call_top(fn_1283_resolveSpec, 1, (Val[]){vn_t30542});
});
{ VN_OWN Val v_7376 = ({
VN_OWN Val vn_t30543 = rt_retain(v_7372);
VN_OWN Val vn_t30544 = rt_retain(v_7375);
(rt_array_push(vn_t30543, vn_t30544), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7368);
Val vn_ta_1 = rt_retain(v_7369);
Val vn_ta_2 = ({
VN_OWN Val vn_t30545 = rt_retain(v_7370);
VN_OWN Val vn_t30546 = rt_int((int64_t)1LL);
rt_add(vn_t30545, vn_t30546);
});
Val vn_ta_3 = rt_retain(v_7371);
Val vn_ta_4 = rt_retain(v_7372);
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
if (!vn_t30533) rt_match_fail();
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
Val fn_1286_discoverSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30547 = rt_retain(args[0]);
int vn_t30548 = 0;
if (!vn_t30548) {
VN_OWN Val v_7377 = rt_retain(vn_t30547);
vn_t30548 = 1;
{
{ VN_OWN Val v_7378 = ({
VN_OWN Val vn_t30549 = rt_retain(g_ctor_0);
rt_array_new(vn_t30549);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30550 = rt_retain(v_7377);
rt_call_top(fn_1270_pathIsDir, 1, (Val[]){vn_t30550});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7379 = ({
VN_OWN Val vn_t30551 = rt_retain(v_7377);
rt_call_top(fn_1277_findCaseManifests, 1, (Val[]){vn_t30551});
});
{ VN_OWN Val v_7380 = ({
VN_OWN Val vn_t30552 = rt_retain(v_7379);
VN_OWN Val vn_t30553 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30554 = ({
VN_OWN Val vn_t30555 = rt_retain(v_7379);
rt_array_length(vn_t30555);
});
VN_OWN Val vn_t30556 = rt_retain(v_7378);
rt_call_top(fn_1287_discoverFromManifests, 4, (Val[]){vn_t30552, vn_t30553, vn_t30554, vn_t30556});
});
vn_result = rt_retain(v_7378);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30557 = rt_retain(v_7377);
rt_call_top(fn_1271_pathIsFile, 1, (Val[]){vn_t30557});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30558 = ({
VN_OWN Val vn_t30560 = rt_retain(v_7377);
rt_call_top(fn_1279_basenameOf, 1, (Val[]){vn_t30560});
});
VN_OWN Val vn_t30559 = rt_str_new("case.toml", 9);
rt_retain(vn_bool(rt_eq(vn_t30558, vn_t30559)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7381 = ({
VN_OWN Val vn_t30561 = rt_retain(v_7377);
rt_call_top(fn_1284_specsForManifest, 1, (Val[]){vn_t30561});
});
{ VN_OWN Val v_7382 = ({
VN_OWN Val vn_t30562 = rt_retain(v_7381);
VN_OWN Val vn_t30563 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30564 = ({
VN_OWN Val vn_t30565 = rt_retain(v_7381);
rt_array_length(vn_t30565);
});
VN_OWN Val vn_t30566 = rt_retain(v_7378);
rt_call_top(fn_1288_appendSpecs, 4, (Val[]){vn_t30562, vn_t30563, vn_t30564, vn_t30566});
});
vn_result = rt_retain(v_7378);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t30567 = ({
VN_OWN Val vn_t30568 = rt_str_new("test target must be a directory or case.toml: ", 46);
VN_OWN Val vn_t30569 = rt_retain(v_7377);
rt_str_concat(vn_t30568, vn_t30569);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30567});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t30570 = ({
VN_OWN Val vn_t30571 = rt_str_new("test: no such file or directory: ", 33);
VN_OWN Val vn_t30572 = rt_retain(v_7377);
rt_str_concat(vn_t30571, vn_t30572);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30570});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t30548) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1287_discoverFromManifests(Val *env, Val *args) {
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
VN_OWN Val vn_t30573 = rt_retain(args[0]);
VN_OWN Val vn_t30574 = rt_retain(args[1]);
VN_OWN Val vn_t30575 = rt_retain(args[2]);
VN_OWN Val vn_t30576 = rt_retain(args[3]);
int vn_t30577 = 0;
if (!vn_t30577) {
VN_OWN Val v_7383 = rt_retain(vn_t30573);
VN_OWN Val v_7384 = rt_retain(vn_t30574);
VN_OWN Val v_7385 = rt_retain(vn_t30575);
VN_OWN Val v_7386 = rt_retain(vn_t30576);
vn_t30577 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30578 = rt_retain(v_7384);
VN_OWN Val vn_t30579 = rt_retain(v_7385);
rt_retain(vn_bool(rt_ge(vn_t30578, vn_t30579)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7387 = ({
VN_OWN Val vn_t30580 = ({
VN_OWN Val vn_t30581 = rt_retain(v_7383);
VN_OWN Val vn_t30582 = rt_retain(v_7384);
rt_array_get(vn_t30581, vn_t30582);
});
rt_call_top(fn_1284_specsForManifest, 1, (Val[]){vn_t30580});
});
{ VN_OWN Val v_7388 = ({
VN_OWN Val vn_t30583 = rt_retain(v_7387);
VN_OWN Val vn_t30584 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30585 = ({
VN_OWN Val vn_t30586 = rt_retain(v_7387);
rt_array_length(vn_t30586);
});
VN_OWN Val vn_t30587 = rt_retain(v_7386);
rt_call_top(fn_1288_appendSpecs, 4, (Val[]){vn_t30583, vn_t30584, vn_t30585, vn_t30587});
});
Val vn_ta_0 = rt_retain(v_7383);
Val vn_ta_1 = ({
VN_OWN Val vn_t30588 = rt_retain(v_7384);
VN_OWN Val vn_t30589 = rt_int((int64_t)1LL);
rt_add(vn_t30588, vn_t30589);
});
Val vn_ta_2 = rt_retain(v_7385);
Val vn_ta_3 = rt_retain(v_7386);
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
if (!vn_t30577) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1288_appendSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t30590 = rt_retain(args[0]);
VN_OWN Val vn_t30591 = rt_retain(args[1]);
VN_OWN Val vn_t30592 = rt_retain(args[2]);
VN_OWN Val vn_t30593 = rt_retain(args[3]);
int vn_t30594 = 0;
if (!vn_t30594) {
VN_OWN Val v_7389 = rt_retain(vn_t30590);
VN_OWN Val v_7390 = rt_retain(vn_t30591);
VN_OWN Val v_7391 = rt_retain(vn_t30592);
VN_OWN Val v_7392 = rt_retain(vn_t30593);
vn_t30594 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30595 = rt_retain(v_7390);
VN_OWN Val vn_t30596 = rt_retain(v_7391);
rt_retain(vn_bool(rt_ge(vn_t30595, vn_t30596)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7393 = ({
VN_OWN Val vn_t30597 = rt_retain(v_7392);
VN_OWN Val vn_t30598 = ({
VN_OWN Val vn_t30599 = rt_retain(v_7389);
VN_OWN Val vn_t30600 = rt_retain(v_7390);
rt_array_get(vn_t30599, vn_t30600);
});
(rt_array_push(vn_t30597, vn_t30598), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7389);
Val vn_ta_1 = ({
VN_OWN Val vn_t30601 = rt_retain(v_7390);
VN_OWN Val vn_t30602 = rt_int((int64_t)1LL);
rt_add(vn_t30601, vn_t30602);
});
Val vn_ta_2 = rt_retain(v_7391);
Val vn_ta_3 = rt_retain(v_7392);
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
if (!vn_t30594) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1289_selectSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30603 = rt_retain(args[0]);
VN_OWN Val vn_t30604 = rt_retain(args[1]);
int vn_t30605 = 0;
if (!vn_t30605) {
VN_OWN Val v_7394 = rt_retain(vn_t30603);
VN_OWN Val v_7395 = rt_retain(vn_t30604);
vn_t30605 = 1;
{
{ VN_OWN Val v_7396 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30606 = rt_retain(v_7394);
VN_OWN Val vn_t30607 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t30606, vn_t30607)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30608 = rt_retain(v_7394);
VN_OWN Val vn_t30609 = rt_str_new("name", 4);
VN_OWN Val vn_t30610 = ({
VN_OWN Val vn_t30611 = rt_retain(g_ctor_0);
rt_array_new(vn_t30611);
});
rt_map_get(vn_t30608, vn_t30609, vn_t30610);
})) : (({
VN_OWN Val vn_t30612 = rt_retain(g_ctor_0);
rt_array_new(vn_t30612);
}));
});
{ VN_OWN Val v_7397 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30613 = rt_retain(v_7394);
VN_OWN Val vn_t30614 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t30613, vn_t30614)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30615 = rt_retain(v_7394);
VN_OWN Val vn_t30616 = rt_str_new("only", 4);
VN_OWN Val vn_t30617 = ({
VN_OWN Val vn_t30618 = rt_retain(g_ctor_0);
rt_array_new(vn_t30618);
});
rt_map_get(vn_t30615, vn_t30616, vn_t30617);
})) : (({
VN_OWN Val vn_t30619 = rt_retain(g_ctor_0);
rt_array_new(vn_t30619);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30620 = ({
VN_OWN Val vn_t30622 = rt_retain(v_7396);
rt_array_length(vn_t30622);
});
VN_OWN Val vn_t30621 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30620, vn_t30621)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7398 = ({
VN_OWN Val vn_t30623 = rt_retain(g_ctor_0);
rt_array_new(vn_t30623);
});
{ VN_OWN Val v_7399 = ({
VN_OWN Val vn_t30624 = rt_retain(v_7395);
VN_OWN Val vn_t30625 = rt_retain(v_7396);
VN_OWN Val vn_t30626 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30627 = ({
VN_OWN Val vn_t30628 = rt_retain(v_7395);
rt_array_length(vn_t30628);
});
VN_OWN Val vn_t30629 = rt_retain(v_7398);
rt_call_top(fn_1290_selectByNames, 5, (Val[]){vn_t30624, vn_t30625, vn_t30626, vn_t30627, vn_t30629});
});
vn_result = rt_retain(v_7398);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30630 = ({
VN_OWN Val vn_t30632 = rt_retain(v_7397);
rt_array_length(vn_t30632);
});
VN_OWN Val vn_t30631 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30630, vn_t30631)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7395);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7400 = ({
VN_OWN Val vn_t30633 = rt_retain(g_ctor_0);
rt_array_new(vn_t30633);
});
{ VN_OWN Val v_7401 = ({
VN_OWN Val vn_t30634 = rt_retain(v_7395);
VN_OWN Val vn_t30635 = rt_retain(v_7397);
VN_OWN Val vn_t30636 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30637 = ({
VN_OWN Val vn_t30638 = rt_retain(v_7395);
rt_array_length(vn_t30638);
});
VN_OWN Val vn_t30639 = rt_retain(v_7400);
rt_call_top(fn_1292_selectSpecsGo, 5, (Val[]){vn_t30634, vn_t30635, vn_t30636, vn_t30637, vn_t30639});
});
vn_result = rt_retain(v_7400);
goto vn_loop_done;

}

}

}
}

}
}

}

}

}

}
if (!vn_t30605) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1290_selectByNames(Val *env, Val *args) {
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
VN_OWN Val vn_t30640 = rt_retain(args[0]);
VN_OWN Val vn_t30641 = rt_retain(args[1]);
VN_OWN Val vn_t30642 = rt_retain(args[2]);
VN_OWN Val vn_t30643 = rt_retain(args[3]);
VN_OWN Val vn_t30644 = rt_retain(args[4]);
int vn_t30645 = 0;
if (!vn_t30645) {
VN_OWN Val v_7402 = rt_retain(vn_t30640);
VN_OWN Val v_7403 = rt_retain(vn_t30641);
VN_OWN Val v_7404 = rt_retain(vn_t30642);
VN_OWN Val v_7405 = rt_retain(vn_t30643);
VN_OWN Val v_7406 = rt_retain(vn_t30644);
vn_t30645 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30646 = rt_retain(v_7404);
VN_OWN Val vn_t30647 = rt_retain(v_7405);
rt_retain(vn_bool(rt_ge(vn_t30646, vn_t30647)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7407 = ({
VN_OWN Val vn_t30648 = rt_retain(v_7402);
VN_OWN Val vn_t30649 = rt_retain(v_7404);
rt_array_get(vn_t30648, vn_t30649);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30650 = rt_retain(v_7403);
VN_OWN Val vn_t30651 = ({
VN_OWN Val vn_t30652 = rt_retain(v_7407);
rt_retain(rt_rec_get(vn_t30652, 277));
});
VN_OWN Val vn_t30653 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30654 = ({
VN_OWN Val vn_t30655 = rt_retain(v_7403);
rt_array_length(vn_t30655);
});
rt_call_top(fn_1291_matchesExact, 4, (Val[]){vn_t30650, vn_t30651, vn_t30653, vn_t30654});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7408 = ({
VN_OWN Val vn_t30656 = rt_retain(v_7406);
VN_OWN Val vn_t30657 = rt_retain(v_7407);
(rt_array_push(vn_t30656, vn_t30657), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7402);
Val vn_ta_1 = rt_retain(v_7403);
Val vn_ta_2 = ({
VN_OWN Val vn_t30658 = rt_retain(v_7404);
VN_OWN Val vn_t30659 = rt_int((int64_t)1LL);
rt_add(vn_t30658, vn_t30659);
});
Val vn_ta_3 = rt_retain(v_7405);
Val vn_ta_4 = rt_retain(v_7406);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7402);
Val vn_ta_1 = rt_retain(v_7403);
Val vn_ta_2 = ({
VN_OWN Val vn_t30660 = rt_retain(v_7404);
VN_OWN Val vn_t30661 = rt_int((int64_t)1LL);
rt_add(vn_t30660, vn_t30661);
});
Val vn_ta_3 = rt_retain(v_7405);
Val vn_ta_4 = rt_retain(v_7406);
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
if (!vn_t30645) rt_match_fail();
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
Val fn_1291_matchesExact(Val *env, Val *args) {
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
VN_OWN Val vn_t30662 = rt_retain(args[0]);
VN_OWN Val vn_t30663 = rt_retain(args[1]);
VN_OWN Val vn_t30664 = rt_retain(args[2]);
VN_OWN Val vn_t30665 = rt_retain(args[3]);
int vn_t30666 = 0;
if (!vn_t30666) {
VN_OWN Val v_7409 = rt_retain(vn_t30662);
VN_OWN Val v_7410 = rt_retain(vn_t30663);
VN_OWN Val v_7411 = rt_retain(vn_t30664);
VN_OWN Val v_7412 = rt_retain(vn_t30665);
vn_t30666 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30667 = rt_retain(v_7411);
VN_OWN Val vn_t30668 = rt_retain(v_7412);
rt_retain(vn_bool(rt_ge(vn_t30667, vn_t30668)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30669 = rt_retain(v_7410);
VN_OWN Val vn_t30670 = ({
VN_OWN Val vn_t30671 = rt_retain(v_7409);
VN_OWN Val vn_t30672 = rt_retain(v_7411);
rt_array_get(vn_t30671, vn_t30672);
});
rt_retain(vn_bool(rt_eq(vn_t30669, vn_t30670)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7409);
Val vn_ta_1 = rt_retain(v_7410);
Val vn_ta_2 = ({
VN_OWN Val vn_t30673 = rt_retain(v_7411);
VN_OWN Val vn_t30674 = rt_int((int64_t)1LL);
rt_add(vn_t30673, vn_t30674);
});
Val vn_ta_3 = rt_retain(v_7412);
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
if (!vn_t30666) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1292_selectSpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30675 = rt_retain(args[0]);
VN_OWN Val vn_t30676 = rt_retain(args[1]);
VN_OWN Val vn_t30677 = rt_retain(args[2]);
VN_OWN Val vn_t30678 = rt_retain(args[3]);
VN_OWN Val vn_t30679 = rt_retain(args[4]);
int vn_t30680 = 0;
if (!vn_t30680) {
VN_OWN Val v_7413 = rt_retain(vn_t30675);
VN_OWN Val v_7414 = rt_retain(vn_t30676);
VN_OWN Val v_7415 = rt_retain(vn_t30677);
VN_OWN Val v_7416 = rt_retain(vn_t30678);
VN_OWN Val v_7417 = rt_retain(vn_t30679);
vn_t30680 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30681 = rt_retain(v_7415);
VN_OWN Val vn_t30682 = rt_retain(v_7416);
rt_retain(vn_bool(rt_ge(vn_t30681, vn_t30682)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7418 = ({
VN_OWN Val vn_t30683 = rt_retain(v_7413);
VN_OWN Val vn_t30684 = rt_retain(v_7415);
rt_array_get(vn_t30683, vn_t30684);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30685 = rt_retain(v_7414);
VN_OWN Val vn_t30686 = ({
VN_OWN Val vn_t30687 = rt_retain(v_7418);
rt_retain(rt_rec_get(vn_t30687, 277));
});
VN_OWN Val vn_t30688 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30689 = ({
VN_OWN Val vn_t30690 = rt_retain(v_7414);
rt_array_length(vn_t30690);
});
rt_call_top(fn_1293_matchesAny, 4, (Val[]){vn_t30685, vn_t30686, vn_t30688, vn_t30689});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7419 = ({
VN_OWN Val vn_t30691 = rt_retain(v_7417);
VN_OWN Val vn_t30692 = rt_retain(v_7418);
(rt_array_push(vn_t30691, vn_t30692), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7413);
Val vn_ta_1 = rt_retain(v_7414);
Val vn_ta_2 = ({
VN_OWN Val vn_t30693 = rt_retain(v_7415);
VN_OWN Val vn_t30694 = rt_int((int64_t)1LL);
rt_add(vn_t30693, vn_t30694);
});
Val vn_ta_3 = rt_retain(v_7416);
Val vn_ta_4 = rt_retain(v_7417);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7413);
Val vn_ta_1 = rt_retain(v_7414);
Val vn_ta_2 = ({
VN_OWN Val vn_t30695 = rt_retain(v_7415);
VN_OWN Val vn_t30696 = rt_int((int64_t)1LL);
rt_add(vn_t30695, vn_t30696);
});
Val vn_ta_3 = rt_retain(v_7416);
Val vn_ta_4 = rt_retain(v_7417);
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
if (!vn_t30680) rt_match_fail();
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
Val fn_1293_matchesAny(Val *env, Val *args) {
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
VN_OWN Val vn_t30697 = rt_retain(args[0]);
VN_OWN Val vn_t30698 = rt_retain(args[1]);
VN_OWN Val vn_t30699 = rt_retain(args[2]);
VN_OWN Val vn_t30700 = rt_retain(args[3]);
int vn_t30701 = 0;
if (!vn_t30701) {
VN_OWN Val v_7420 = rt_retain(vn_t30697);
VN_OWN Val v_7421 = rt_retain(vn_t30698);
VN_OWN Val v_7422 = rt_retain(vn_t30699);
VN_OWN Val v_7423 = rt_retain(vn_t30700);
vn_t30701 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30702 = rt_retain(v_7422);
VN_OWN Val vn_t30703 = rt_retain(v_7423);
rt_retain(vn_bool(rt_ge(vn_t30702, vn_t30703)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30704 = rt_retain(v_7421);
VN_OWN Val vn_t30705 = ({
VN_OWN Val vn_t30706 = rt_retain(v_7420);
VN_OWN Val vn_t30707 = rt_retain(v_7422);
rt_array_get(vn_t30706, vn_t30707);
});
rt_call_top(fn_1266_containsText, 2, (Val[]){vn_t30704, vn_t30705});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7420);
Val vn_ta_1 = rt_retain(v_7421);
Val vn_ta_2 = ({
VN_OWN Val vn_t30708 = rt_retain(v_7422);
VN_OWN Val vn_t30709 = rt_int((int64_t)1LL);
rt_add(vn_t30708, vn_t30709);
});
Val vn_ta_3 = rt_retain(v_7423);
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
if (!vn_t30701) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1294_joinShellArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30710 = rt_retain(args[0]);
int vn_t30711 = 0;
if (!vn_t30711) {
VN_OWN Val v_7424 = rt_retain(vn_t30710);
vn_t30711 = 1;
{
{ VN_OWN Val v_7425 = ({
VN_OWN Val vn_t30712 = rt_retain(g_ctor_0);
rt_array_new(vn_t30712);
});
{ VN_OWN Val v_7426 = ({
VN_OWN Val vn_t30713 = rt_retain(v_7424);
VN_OWN Val vn_t30714 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30715 = ({
VN_OWN Val vn_t30716 = rt_retain(v_7424);
rt_array_length(vn_t30716);
});
VN_OWN Val vn_t30717 = rt_retain(v_7425);
rt_call_top(fn_1295_joinShellArgsGo, 4, (Val[]){vn_t30713, vn_t30714, vn_t30715, vn_t30717});
});
{
VN_OWN Val vn_t30718 = rt_retain(v_7425);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30718});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t30711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1295_joinShellArgsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30719 = rt_retain(args[0]);
VN_OWN Val vn_t30720 = rt_retain(args[1]);
VN_OWN Val vn_t30721 = rt_retain(args[2]);
VN_OWN Val vn_t30722 = rt_retain(args[3]);
int vn_t30723 = 0;
if (!vn_t30723) {
VN_OWN Val v_7427 = rt_retain(vn_t30719);
VN_OWN Val v_7428 = rt_retain(vn_t30720);
VN_OWN Val v_7429 = rt_retain(vn_t30721);
VN_OWN Val v_7430 = rt_retain(vn_t30722);
vn_t30723 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30724 = rt_retain(v_7428);
VN_OWN Val vn_t30725 = rt_retain(v_7429);
rt_retain(vn_bool(rt_ge(vn_t30724, vn_t30725)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7431 = ({
VN_OWN Val vn_t30726 = rt_retain(v_7430);
VN_OWN Val vn_t30727 = ({
VN_OWN Val vn_t30728 = ({
VN_OWN Val vn_t30729 = rt_retain(v_7427);
VN_OWN Val vn_t30730 = rt_retain(v_7428);
rt_array_get(vn_t30729, vn_t30730);
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30728});
});
(rt_array_push(vn_t30726, vn_t30727), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7432 = ({
VN_OWN Val vn_t30731 = rt_retain(v_7430);
VN_OWN Val vn_t30732 = rt_str_new(" ", 1);
(rt_array_push(vn_t30731, vn_t30732), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7427);
Val vn_ta_1 = ({
VN_OWN Val vn_t30733 = rt_retain(v_7428);
VN_OWN Val vn_t30734 = rt_int((int64_t)1LL);
rt_add(vn_t30733, vn_t30734);
});
Val vn_ta_2 = rt_retain(v_7429);
Val vn_ta_3 = rt_retain(v_7430);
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
if (!vn_t30723) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1296_captureRun(Val *env, Val *args) {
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
VN_OWN Val vn_t30735 = rt_retain(args[0]);
VN_OWN Val vn_t30736 = rt_retain(args[1]);
VN_OWN Val vn_t30737 = rt_retain(args[2]);
VN_OWN Val vn_t30738 = rt_retain(args[3]);
VN_OWN Val vn_t30739 = rt_retain(args[4]);
int vn_t30740 = 0;
if (!vn_t30740) {
VN_OWN Val v_7433 = rt_retain(vn_t30735);
VN_OWN Val v_7434 = rt_retain(vn_t30736);
VN_OWN Val v_7435 = rt_retain(vn_t30737);
VN_OWN Val v_7436 = rt_retain(vn_t30738);
VN_OWN Val v_7437 = rt_retain(vn_t30739);
vn_t30740 = 1;
{
{ VN_OWN Val v_7438 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30741 = rt_retain(v_7435);
VN_OWN Val vn_t30742 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30741, vn_t30742)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30743 = ({
VN_OWN Val vn_t30745 = ({
VN_OWN Val vn_t30747 = rt_str_new("timeout -s TERM -k 2 ", 21);
VN_OWN Val vn_t30748 = ({
VN_OWN Val vn_t30749 = rt_retain(v_7435);
rt_str_from_int(vn_t30749);
});
rt_str_concat(vn_t30747, vn_t30748);
});
VN_OWN Val vn_t30746 = rt_str_new(" ", 1);
rt_str_concat(vn_t30745, vn_t30746);
});
VN_OWN Val vn_t30744 = rt_retain(v_7433);
rt_str_concat(vn_t30743, vn_t30744);
})) : (rt_retain(v_7433));
});
{ VN_OWN Val v_7439 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30750 = rt_retain(v_7434);
VN_OWN Val vn_t30751 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30750, vn_t30751)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7438)) : (({
VN_OWN Val vn_t30752 = ({
VN_OWN Val vn_t30754 = ({
VN_OWN Val vn_t30756 = rt_str_new("cd ", 3);
VN_OWN Val vn_t30757 = ({
VN_OWN Val vn_t30758 = rt_retain(v_7434);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30758});
});
rt_str_concat(vn_t30756, vn_t30757);
});
VN_OWN Val vn_t30755 = rt_str_new(" && ", 4);
rt_str_concat(vn_t30754, vn_t30755);
});
VN_OWN Val vn_t30753 = rt_retain(v_7438);
rt_str_concat(vn_t30752, vn_t30753);
}));
});
{ VN_OWN Val v_7440 = ({
VN_OWN Val vn_t30759 = ({
VN_OWN Val vn_t30761 = ({
VN_OWN Val vn_t30763 = ({
VN_OWN Val vn_t30765 = ({
VN_OWN Val vn_t30767 = rt_str_new("(", 1);
VN_OWN Val vn_t30768 = rt_retain(v_7439);
rt_str_concat(vn_t30767, vn_t30768);
});
VN_OWN Val vn_t30766 = rt_str_new(") > ", 4);
rt_str_concat(vn_t30765, vn_t30766);
});
VN_OWN Val vn_t30764 = ({
VN_OWN Val vn_t30769 = rt_retain(v_7436);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30769});
});
rt_str_concat(vn_t30763, vn_t30764);
});
VN_OWN Val vn_t30762 = rt_str_new(" 2> ", 4);
rt_str_concat(vn_t30761, vn_t30762);
});
VN_OWN Val vn_t30760 = ({
VN_OWN Val vn_t30770 = rt_retain(v_7437);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30770});
});
rt_str_concat(vn_t30759, vn_t30760);
});
{ VN_OWN Val v_7441 = ({
VN_OWN Val vn_t30771 = rt_retain(v_7440);
rt_system(vn_t30771);
});
{ VN_OWN Val v_7442 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30772 = rt_retain(v_7436);
rt_retain(vn_bool(rt_file_exists(vn_t30772)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30773 = rt_retain(v_7436);
rt_read_file(vn_t30773);
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7443 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30774 = rt_retain(v_7437);
rt_retain(vn_bool(rt_file_exists(vn_t30774)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30775 = rt_retain(v_7437);
rt_read_file(vn_t30775);
})) : (rt_str_new("", 0));
});
vn_result = ({
VN_OWN Val vn_t30776 = rt_retain(v_7441);
VN_OWN Val vn_t30777 = rt_retain(v_7442);
VN_OWN Val vn_t30778 = rt_retain(v_7443);
VN_OWN Val vn_t30779 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30780 = rt_retain(v_7441);
VN_OWN Val vn_t30781 = rt_int((int64_t)124LL);
rt_retain(vn_bool(rt_eq(vn_t30780, vn_t30781)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30782 = rt_retain(v_7441);
VN_OWN Val vn_t30783 = rt_int((int64_t)137LL);
rt_retain(vn_bool(rt_eq(vn_t30782, vn_t30783)));
}));
});
rt_alloc_rec(4, (const uint32_t[]){285, 286, 287, 288}, (const Val[]){vn_t30776, vn_t30777, vn_t30778, vn_t30779});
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
if (!vn_t30740) rt_match_fail();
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
Val fn_1297_effectiveTimeout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30784 = rt_retain(args[0]);
VN_OWN Val vn_t30785 = rt_retain(args[1]);
int vn_t30786 = 0;
if (!vn_t30786) {
VN_OWN Val v_7444 = rt_retain(vn_t30784);
VN_OWN Val v_7445 = rt_retain(vn_t30785);
vn_t30786 = 1;
{
{ VN_OWN Val v_7446 = ({
VN_OWN Val vn_t30787 = rt_retain(v_7444);
VN_OWN Val vn_t30788 = rt_str_new("timeout", 7);
VN_OWN Val vn_t30789 = rt_int((int64_t)0LL);
rt_call_top(fn_1260_optInt, 3, (Val[]){vn_t30787, vn_t30788, vn_t30789});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30790 = rt_retain(v_7446);
VN_OWN Val vn_t30791 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30790, vn_t30791)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30792 = rt_retain(v_7445);
rt_retain(rt_rec_get(vn_t30792, 283));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30793 = ({
VN_OWN Val vn_t30795 = rt_retain(v_7445);
rt_retain(rt_rec_get(vn_t30795, 283));
});
VN_OWN Val vn_t30794 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30793, vn_t30794)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7446);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30796 = rt_retain(v_7446);
VN_OWN Val vn_t30797 = ({
VN_OWN Val vn_t30798 = rt_retain(v_7445);
rt_retain(rt_rec_get(vn_t30798, 283));
});
rt_retain(vn_bool(rt_lt(vn_t30796, vn_t30797)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7446);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30799 = rt_retain(v_7445);
rt_retain(rt_rec_get(vn_t30799, 283));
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
if (!vn_t30786) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1298_buildCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30800 = rt_retain(args[0]);
VN_OWN Val vn_t30801 = rt_retain(args[1]);
VN_OWN Val vn_t30802 = rt_retain(args[2]);
int vn_t30803 = 0;
if (!vn_t30803) {
VN_OWN Val v_7447 = rt_retain(vn_t30800);
VN_OWN Val v_7448 = rt_retain(vn_t30801);
VN_OWN Val v_7449 = rt_retain(vn_t30802);
vn_t30803 = 1;
{
{ VN_OWN Val v_7450 = ({
VN_OWN Val vn_t30804 = rt_retain(v_7447);
VN_OWN Val vn_t30805 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30806 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30804, vn_t30805, vn_t30806});
});
{ VN_OWN Val v_7451 = ({
VN_OWN Val vn_t30807 = rt_retain(v_7447);
VN_OWN Val vn_t30808 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30809 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30807, vn_t30808, vn_t30809});
});
{ VN_OWN Val v_7452 = ({
VN_OWN Val vn_t30810 = rt_retain(v_7447);
VN_OWN Val vn_t30811 = rt_str_new("runtime", 7);
VN_OWN Val vn_t30812 = rt_str_new("runtime", 7);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30810, vn_t30811, vn_t30812});
});
{ VN_OWN Val v_7453 = ({
VN_OWN Val vn_t30813 = rt_retain(v_7447);
VN_OWN Val vn_t30814 = rt_str_new("cc", 2);
VN_OWN Val vn_t30815 = rt_str_new("cc", 2);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30813, vn_t30814, vn_t30815});
});
{ VN_OWN Val v_7454 = ({
VN_OWN Val vn_t30816 = rt_retain(v_7447);
VN_OWN Val vn_t30817 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t30818 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30816, vn_t30817, vn_t30818});
});
{ VN_OWN Val v_7455 = ({
VN_OWN Val vn_t30819 = rt_retain(v_7447);
VN_OWN Val vn_t30820 = rt_str_new("split", 5);
VN_OWN Val vn_t30821 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30819, vn_t30820, vn_t30821});
});
{ VN_OWN Val v_7456 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30822 = rt_retain(v_7454);
VN_OWN Val vn_t30823 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30822, vn_t30823)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30824 = rt_str_new(" --runtime-obj ", 15);
VN_OWN Val vn_t30825 = ({
VN_OWN Val vn_t30826 = rt_retain(v_7454);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30826});
});
rt_str_concat(vn_t30824, vn_t30825);
}));
});
{ VN_OWN Val v_7457 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30827 = rt_retain(v_7455);
VN_OWN Val vn_t30828 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30827, vn_t30828)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30829 = rt_str_new(" --split ", 9);
VN_OWN Val vn_t30830 = ({
VN_OWN Val vn_t30831 = rt_retain(v_7455);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30831});
});
rt_str_concat(vn_t30829, vn_t30830);
}));
});
{ VN_OWN Val v_7458 = ({
VN_OWN Val vn_t30832 = rt_retain(g_ctor_0);
rt_array_new(vn_t30832);
});
{ VN_OWN Val v_7459 = ({
VN_OWN Val vn_t30833 = rt_retain(v_7458);
VN_OWN Val vn_t30834 = rt_retain(v_7450);
(rt_array_push(vn_t30833, vn_t30834), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7460 = ({
VN_OWN Val vn_t30835 = rt_retain(v_7458);
VN_OWN Val vn_t30836 = rt_str_new(" build ", 7);
(rt_array_push(vn_t30835, vn_t30836), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7461 = ({
VN_OWN Val vn_t30837 = rt_retain(v_7458);
VN_OWN Val vn_t30838 = ({
VN_OWN Val vn_t30839 = ({
VN_OWN Val vn_t30840 = rt_retain(v_7448);
rt_retain(rt_rec_get(vn_t30840, 279));
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30839});
});
(rt_array_push(vn_t30837, vn_t30838), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7462 = ({
VN_OWN Val vn_t30841 = rt_retain(v_7458);
VN_OWN Val vn_t30842 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30841, vn_t30842), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7463 = ({
VN_OWN Val vn_t30843 = rt_retain(v_7458);
VN_OWN Val vn_t30844 = ({
VN_OWN Val vn_t30845 = rt_retain(v_7449);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30845});
});
(rt_array_push(vn_t30843, vn_t30844), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7464 = ({
VN_OWN Val vn_t30846 = rt_retain(v_7458);
VN_OWN Val vn_t30847 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30846, vn_t30847), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7465 = ({
VN_OWN Val vn_t30848 = rt_retain(v_7458);
VN_OWN Val vn_t30849 = ({
VN_OWN Val vn_t30850 = ({
VN_OWN Val vn_t30851 = rt_retain(v_7448);
rt_retain(rt_rec_get(vn_t30851, 284));
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30850});
});
(rt_array_push(vn_t30848, vn_t30849), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7466 = ({
VN_OWN Val vn_t30852 = rt_retain(v_7458);
VN_OWN Val vn_t30853 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30852, vn_t30853), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7467 = ({
VN_OWN Val vn_t30854 = rt_retain(v_7458);
VN_OWN Val vn_t30855 = ({
VN_OWN Val vn_t30856 = rt_retain(v_7451);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30856});
});
(rt_array_push(vn_t30854, vn_t30855), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7468 = ({
VN_OWN Val vn_t30857 = rt_retain(v_7458);
VN_OWN Val vn_t30858 = rt_str_new(" --runtime ", 11);
(rt_array_push(vn_t30857, vn_t30858), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7469 = ({
VN_OWN Val vn_t30859 = rt_retain(v_7458);
VN_OWN Val vn_t30860 = ({
VN_OWN Val vn_t30861 = rt_retain(v_7452);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30861});
});
(rt_array_push(vn_t30859, vn_t30860), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7470 = ({
VN_OWN Val vn_t30862 = rt_retain(v_7458);
VN_OWN Val vn_t30863 = rt_str_new(" --cc ", 6);
(rt_array_push(vn_t30862, vn_t30863), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7471 = ({
VN_OWN Val vn_t30864 = rt_retain(v_7458);
VN_OWN Val vn_t30865 = ({
VN_OWN Val vn_t30866 = rt_retain(v_7453);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30866});
});
(rt_array_push(vn_t30864, vn_t30865), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7472 = ({
VN_OWN Val vn_t30867 = rt_retain(v_7458);
VN_OWN Val vn_t30868 = rt_retain(v_7456);
(rt_array_push(vn_t30867, vn_t30868), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7473 = ({
VN_OWN Val vn_t30869 = rt_retain(v_7458);
VN_OWN Val vn_t30870 = rt_retain(v_7457);
(rt_array_push(vn_t30869, vn_t30870), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30871 = rt_retain(v_7458);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30871});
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
if (!vn_t30803) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1299_checkCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30872 = rt_retain(args[0]);
VN_OWN Val vn_t30873 = rt_retain(args[1]);
int vn_t30874 = 0;
if (!vn_t30874) {
VN_OWN Val v_7474 = rt_retain(vn_t30872);
VN_OWN Val v_7475 = rt_retain(vn_t30873);
vn_t30874 = 1;
{
{ VN_OWN Val v_7476 = ({
VN_OWN Val vn_t30875 = rt_retain(v_7474);
VN_OWN Val vn_t30876 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30877 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30875, vn_t30876, vn_t30877});
});
{ VN_OWN Val v_7477 = ({
VN_OWN Val vn_t30878 = rt_retain(v_7474);
VN_OWN Val vn_t30879 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30880 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30878, vn_t30879, vn_t30880});
});
{ VN_OWN Val v_7478 = ({
VN_OWN Val vn_t30881 = rt_retain(g_ctor_0);
rt_array_new(vn_t30881);
});
{ VN_OWN Val v_7479 = ({
VN_OWN Val vn_t30882 = rt_retain(v_7478);
VN_OWN Val vn_t30883 = rt_retain(v_7476);
(rt_array_push(vn_t30882, vn_t30883), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7480 = ({
VN_OWN Val vn_t30884 = rt_retain(v_7478);
VN_OWN Val vn_t30885 = rt_str_new(" check ", 7);
(rt_array_push(vn_t30884, vn_t30885), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7481 = ({
VN_OWN Val vn_t30886 = rt_retain(v_7478);
VN_OWN Val vn_t30887 = ({
VN_OWN Val vn_t30888 = ({
VN_OWN Val vn_t30889 = rt_retain(v_7475);
rt_retain(rt_rec_get(vn_t30889, 279));
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30888});
});
(rt_array_push(vn_t30886, vn_t30887), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7482 = ({
VN_OWN Val vn_t30890 = rt_retain(v_7478);
VN_OWN Val vn_t30891 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30890, vn_t30891), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7483 = ({
VN_OWN Val vn_t30892 = rt_retain(v_7478);
VN_OWN Val vn_t30893 = ({
VN_OWN Val vn_t30894 = ({
VN_OWN Val vn_t30895 = rt_retain(v_7475);
rt_retain(rt_rec_get(vn_t30895, 284));
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30894});
});
(rt_array_push(vn_t30892, vn_t30893), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7484 = ({
VN_OWN Val vn_t30896 = rt_retain(v_7478);
VN_OWN Val vn_t30897 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30896, vn_t30897), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7485 = ({
VN_OWN Val vn_t30898 = rt_retain(v_7478);
VN_OWN Val vn_t30899 = ({
VN_OWN Val vn_t30900 = rt_retain(v_7477);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30900});
});
(rt_array_push(vn_t30898, vn_t30899), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30901 = rt_retain(v_7478);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30901});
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
if (!vn_t30874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1300_emitCCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30902 = rt_retain(args[0]);
VN_OWN Val vn_t30903 = rt_retain(args[1]);
VN_OWN Val vn_t30904 = rt_retain(args[2]);
int vn_t30905 = 0;
if (!vn_t30905) {
VN_OWN Val v_7486 = rt_retain(vn_t30902);
VN_OWN Val v_7487 = rt_retain(vn_t30903);
VN_OWN Val v_7488 = rt_retain(vn_t30904);
vn_t30905 = 1;
{
{ VN_OWN Val v_7489 = ({
VN_OWN Val vn_t30906 = rt_retain(v_7486);
VN_OWN Val vn_t30907 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30908 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30906, vn_t30907, vn_t30908});
});
{ VN_OWN Val v_7490 = ({
VN_OWN Val vn_t30909 = rt_retain(v_7486);
VN_OWN Val vn_t30910 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30911 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t30909, vn_t30910, vn_t30911});
});
{ VN_OWN Val v_7491 = ({
VN_OWN Val vn_t30912 = rt_retain(g_ctor_0);
rt_array_new(vn_t30912);
});
{ VN_OWN Val v_7492 = ({
VN_OWN Val vn_t30913 = rt_retain(v_7491);
VN_OWN Val vn_t30914 = rt_retain(v_7489);
(rt_array_push(vn_t30913, vn_t30914), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7493 = ({
VN_OWN Val vn_t30915 = rt_retain(v_7491);
VN_OWN Val vn_t30916 = rt_str_new(" emit-c ", 8);
(rt_array_push(vn_t30915, vn_t30916), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7494 = ({
VN_OWN Val vn_t30917 = rt_retain(v_7491);
VN_OWN Val vn_t30918 = ({
VN_OWN Val vn_t30919 = ({
VN_OWN Val vn_t30920 = rt_retain(v_7487);
rt_retain(rt_rec_get(vn_t30920, 279));
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30919});
});
(rt_array_push(vn_t30917, vn_t30918), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7495 = ({
VN_OWN Val vn_t30921 = rt_retain(v_7491);
VN_OWN Val vn_t30922 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30921, vn_t30922), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7496 = ({
VN_OWN Val vn_t30923 = rt_retain(v_7491);
VN_OWN Val vn_t30924 = ({
VN_OWN Val vn_t30925 = rt_retain(v_7488);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30925});
});
(rt_array_push(vn_t30923, vn_t30924), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7497 = ({
VN_OWN Val vn_t30926 = rt_retain(v_7491);
VN_OWN Val vn_t30927 = rt_str_new(" --split 0 --root ", 18);
(rt_array_push(vn_t30926, vn_t30927), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7498 = ({
VN_OWN Val vn_t30928 = rt_retain(v_7491);
VN_OWN Val vn_t30929 = ({
VN_OWN Val vn_t30930 = ({
VN_OWN Val vn_t30931 = rt_retain(v_7487);
rt_retain(rt_rec_get(vn_t30931, 284));
});
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30930});
});
(rt_array_push(vn_t30928, vn_t30929), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7499 = ({
VN_OWN Val vn_t30932 = rt_retain(v_7491);
VN_OWN Val vn_t30933 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30932, vn_t30933), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7500 = ({
VN_OWN Val vn_t30934 = rt_retain(v_7491);
VN_OWN Val vn_t30935 = ({
VN_OWN Val vn_t30936 = rt_retain(v_7490);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t30936});
});
(rt_array_push(vn_t30934, vn_t30935), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30937 = rt_retain(v_7491);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30937});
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
if (!vn_t30905) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1301_missingExpected(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30938 = rt_retain(args[0]);
int vn_t30939 = 0;
if (!vn_t30939) {
VN_OWN Val v_7501 = rt_retain(vn_t30938);
vn_t30939 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30940 = ({
VN_OWN Val vn_t30942 = rt_retain(v_7501);
rt_retain(rt_rec_get(vn_t30942, 280));
});
VN_OWN Val vn_t30941 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30940, vn_t30941)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30943 = ({
VN_OWN Val vn_t30944 = ({
VN_OWN Val vn_t30945 = rt_retain(v_7501);
rt_retain(rt_rec_get(vn_t30945, 280));
});
rt_retain(vn_bool(rt_file_exists(vn_t30944)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t30943});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t30939) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1302_failResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30946 = rt_retain(args[0]);
int vn_t30947 = 0;
if (!vn_t30947) {
VN_OWN Val v_7502 = rt_retain(vn_t30946);
vn_t30947 = 1;
{
vn_result = ({
VN_OWN Val vn_t30948 = rt_retain(g_ctor_1);
VN_OWN Val vn_t30949 = rt_retain(v_7502);
rt_alloc_rec(2, (const uint32_t[]){289, 290}, (const Val[]){vn_t30948, vn_t30949});
});
goto vn_loop_done;

}

}
if (!vn_t30947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1304_runCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30950 = rt_retain(args[0]);
VN_OWN Val vn_t30951 = rt_retain(args[1]);
VN_OWN Val vn_t30952 = rt_retain(args[2]);
int vn_t30953 = 0;
if (!vn_t30953) {
VN_OWN Val v_7508 = rt_retain(vn_t30950);
VN_OWN Val v_7509 = rt_retain(vn_t30951);
VN_OWN Val v_7510 = rt_retain(vn_t30952);
vn_t30953 = 1;
{
{ VN_OWN Val v_7511 = ({
VN_OWN Val vn_t30954 = rt_retain(v_7510);
VN_OWN Val vn_t30955 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t30954, vn_t30955);
});
{ VN_OWN Val v_7512 = ({
VN_OWN Val vn_t30956 = rt_retain(v_7510);
VN_OWN Val vn_t30957 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t30956, vn_t30957);
});
{ VN_OWN Val v_7513 = ({
VN_OWN Val vn_t30958 = ({
VN_OWN Val vn_t30959 = rt_retain(v_7508);
VN_OWN Val vn_t30960 = rt_retain(v_7509);
rt_call_top(fn_1299_checkCommand, 2, (Val[]){vn_t30959, vn_t30960});
});
VN_OWN Val vn_t30961 = rt_str_new("", 0);
VN_OWN Val vn_t30962 = ({
VN_OWN Val vn_t30963 = rt_retain(v_7508);
VN_OWN Val vn_t30964 = rt_retain(v_7509);
rt_call_top(fn_1297_effectiveTimeout, 2, (Val[]){vn_t30963, vn_t30964});
});
VN_OWN Val vn_t30965 = rt_retain(v_7511);
VN_OWN Val vn_t30966 = rt_retain(v_7512);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t30958, vn_t30961, vn_t30962, vn_t30965, vn_t30966});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30967 = ({
VN_OWN Val vn_t30969 = rt_retain(v_7513);
rt_retain(rt_rec_get(vn_t30969, 285));
});
VN_OWN Val vn_t30968 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30967, vn_t30968)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30970 = ({
VN_OWN Val vn_t30971 = ({
VN_OWN Val vn_t30973 = ({
VN_OWN Val vn_t30975 = rt_str_new("check failed (exit ", 19);
VN_OWN Val vn_t30976 = ({
VN_OWN Val vn_t30977 = ({
VN_OWN Val vn_t30978 = rt_retain(v_7513);
rt_retain(rt_rec_get(vn_t30978, 285));
});
rt_str_from_int(vn_t30977);
});
rt_str_concat(vn_t30975, vn_t30976);
});
VN_OWN Val vn_t30974 = rt_str_new(")\n", 2);
rt_str_concat(vn_t30973, vn_t30974);
});
VN_OWN Val vn_t30972 = ({
VN_OWN Val vn_t30979 = ({
VN_OWN Val vn_t30980 = rt_retain(v_7513);
rt_retain(rt_rec_get(vn_t30980, 287));
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t30979});
});
rt_str_concat(vn_t30971, vn_t30972);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t30970});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1305_runCheckError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30981 = rt_retain(args[0]);
VN_OWN Val vn_t30982 = rt_retain(args[1]);
VN_OWN Val vn_t30983 = rt_retain(args[2]);
int vn_t30984 = 0;
if (!vn_t30984) {
VN_OWN Val v_7514 = rt_retain(vn_t30981);
VN_OWN Val v_7515 = rt_retain(vn_t30982);
VN_OWN Val v_7516 = rt_retain(vn_t30983);
vn_t30984 = 1;
{
{ VN_OWN Val v_7517 = ({
VN_OWN Val vn_t30985 = rt_retain(v_7516);
VN_OWN Val vn_t30986 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t30985, vn_t30986);
});
{ VN_OWN Val v_7518 = ({
VN_OWN Val vn_t30987 = rt_retain(v_7516);
VN_OWN Val vn_t30988 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t30987, vn_t30988);
});
{ VN_OWN Val v_7519 = ({
VN_OWN Val vn_t30989 = ({
VN_OWN Val vn_t30990 = rt_retain(v_7514);
VN_OWN Val vn_t30991 = rt_retain(v_7515);
rt_call_top(fn_1299_checkCommand, 2, (Val[]){vn_t30990, vn_t30991});
});
VN_OWN Val vn_t30992 = rt_str_new("", 0);
VN_OWN Val vn_t30993 = ({
VN_OWN Val vn_t30994 = rt_retain(v_7514);
VN_OWN Val vn_t30995 = rt_retain(v_7515);
rt_call_top(fn_1297_effectiveTimeout, 2, (Val[]){vn_t30994, vn_t30995});
});
VN_OWN Val vn_t30996 = rt_retain(v_7517);
VN_OWN Val vn_t30997 = rt_retain(v_7518);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t30989, vn_t30992, vn_t30993, vn_t30996, vn_t30997});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30998 = ({
VN_OWN Val vn_t31000 = rt_retain(v_7519);
rt_retain(rt_rec_get(vn_t31000, 285));
});
VN_OWN Val vn_t30999 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30998, vn_t30999)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31001 = rt_str_new("expected check failure, but check succeeded", 43);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31001});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31002 = rt_retain(v_7515);
rt_call_top(fn_1301_missingExpected, 1, (Val[]){vn_t31002});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31003 = ({
VN_OWN Val vn_t31004 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31005 = ({
VN_OWN Val vn_t31006 = rt_retain(v_7515);
rt_retain(rt_rec_get(vn_t31006, 280));
});
rt_str_concat(vn_t31004, vn_t31005);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31003});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7520 = ({
VN_OWN Val vn_t31007 = ({
VN_OWN Val vn_t31008 = ({
VN_OWN Val vn_t31009 = rt_retain(v_7515);
rt_retain(rt_rec_get(vn_t31009, 280));
});
rt_read_file(vn_t31008);
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31007});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31010 = rt_retain(v_7520);
VN_OWN Val vn_t31011 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31010, vn_t31011)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31012 = ({
VN_OWN Val vn_t31013 = rt_retain(v_7519);
rt_retain(rt_rec_get(vn_t31013, 287));
});
VN_OWN Val vn_t31014 = rt_retain(v_7520);
rt_call_top(fn_1266_containsText, 2, (Val[]){vn_t31012, vn_t31014});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31015 = ({
VN_OWN Val vn_t31016 = ({
VN_OWN Val vn_t31018 = ({
VN_OWN Val vn_t31020 = rt_str_new("error text mismatch\nexpected: ", 30);
VN_OWN Val vn_t31021 = rt_retain(v_7520);
rt_str_concat(vn_t31020, vn_t31021);
});
VN_OWN Val vn_t31019 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31018, vn_t31019);
});
VN_OWN Val vn_t31017 = ({
VN_OWN Val vn_t31022 = rt_retain(v_7519);
rt_retain(rt_rec_get(vn_t31022, 287));
});
rt_str_concat(vn_t31016, vn_t31017);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31015});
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
if (!vn_t30984) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1306_runBuildError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31023 = rt_retain(args[0]);
VN_OWN Val vn_t31024 = rt_retain(args[1]);
VN_OWN Val vn_t31025 = rt_retain(args[2]);
int vn_t31026 = 0;
if (!vn_t31026) {
VN_OWN Val v_7521 = rt_retain(vn_t31023);
VN_OWN Val v_7522 = rt_retain(vn_t31024);
VN_OWN Val v_7523 = rt_retain(vn_t31025);
vn_t31026 = 1;
{
{ VN_OWN Val v_7524 = ({
VN_OWN Val vn_t31027 = rt_retain(v_7523);
VN_OWN Val vn_t31028 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31027, vn_t31028);
});
{ VN_OWN Val v_7525 = ({
VN_OWN Val vn_t31029 = rt_retain(v_7523);
VN_OWN Val vn_t31030 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31029, vn_t31030);
});
{ VN_OWN Val v_7526 = ({
VN_OWN Val vn_t31031 = rt_retain(v_7523);
VN_OWN Val vn_t31032 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31031, vn_t31032);
});
{ VN_OWN Val v_7527 = ({
VN_OWN Val vn_t31033 = ({
VN_OWN Val vn_t31034 = rt_retain(v_7521);
VN_OWN Val vn_t31035 = rt_retain(v_7522);
VN_OWN Val vn_t31036 = rt_retain(v_7524);
rt_call_top(fn_1298_buildCommand, 3, (Val[]){vn_t31034, vn_t31035, vn_t31036});
});
VN_OWN Val vn_t31037 = rt_str_new("", 0);
VN_OWN Val vn_t31038 = ({
VN_OWN Val vn_t31039 = rt_retain(v_7521);
VN_OWN Val vn_t31040 = rt_retain(v_7522);
rt_call_top(fn_1297_effectiveTimeout, 2, (Val[]){vn_t31039, vn_t31040});
});
VN_OWN Val vn_t31041 = rt_retain(v_7525);
VN_OWN Val vn_t31042 = rt_retain(v_7526);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t31033, vn_t31037, vn_t31038, vn_t31041, vn_t31042});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31043 = ({
VN_OWN Val vn_t31045 = rt_retain(v_7527);
rt_retain(rt_rec_get(vn_t31045, 285));
});
VN_OWN Val vn_t31044 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31043, vn_t31044)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31046 = rt_str_new("expected build failure, but build succeeded", 43);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31046});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31047 = rt_retain(v_7522);
rt_call_top(fn_1301_missingExpected, 1, (Val[]){vn_t31047});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31048 = ({
VN_OWN Val vn_t31049 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31050 = ({
VN_OWN Val vn_t31051 = rt_retain(v_7522);
rt_retain(rt_rec_get(vn_t31051, 280));
});
rt_str_concat(vn_t31049, vn_t31050);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31048});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7528 = ({
VN_OWN Val vn_t31052 = ({
VN_OWN Val vn_t31053 = ({
VN_OWN Val vn_t31054 = rt_retain(v_7522);
rt_retain(rt_rec_get(vn_t31054, 280));
});
rt_read_file(vn_t31053);
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31052});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31055 = rt_retain(v_7528);
VN_OWN Val vn_t31056 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31055, vn_t31056)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31057 = ({
VN_OWN Val vn_t31058 = rt_retain(v_7527);
rt_retain(rt_rec_get(vn_t31058, 287));
});
VN_OWN Val vn_t31059 = rt_retain(v_7528);
rt_call_top(fn_1266_containsText, 2, (Val[]){vn_t31057, vn_t31059});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31060 = ({
VN_OWN Val vn_t31061 = ({
VN_OWN Val vn_t31063 = ({
VN_OWN Val vn_t31065 = rt_str_new("build error text mismatch\nexpected: ", 36);
VN_OWN Val vn_t31066 = rt_retain(v_7528);
rt_str_concat(vn_t31065, vn_t31066);
});
VN_OWN Val vn_t31064 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31063, vn_t31064);
});
VN_OWN Val vn_t31062 = ({
VN_OWN Val vn_t31067 = rt_retain(v_7527);
rt_retain(rt_rec_get(vn_t31067, 287));
});
rt_str_concat(vn_t31061, vn_t31062);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31060});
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
if (!vn_t31026) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1307_runEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31068 = rt_retain(args[0]);
VN_OWN Val vn_t31069 = rt_retain(args[1]);
VN_OWN Val vn_t31070 = rt_retain(args[2]);
int vn_t31071 = 0;
if (!vn_t31071) {
VN_OWN Val v_7529 = rt_retain(vn_t31068);
VN_OWN Val v_7530 = rt_retain(vn_t31069);
VN_OWN Val v_7531 = rt_retain(vn_t31070);
vn_t31071 = 1;
{
{ VN_OWN Val v_7532 = ({
VN_OWN Val vn_t31072 = rt_retain(v_7531);
VN_OWN Val vn_t31073 = rt_str_new("/out.c", 6);
rt_str_concat(vn_t31072, vn_t31073);
});
{ VN_OWN Val v_7533 = ({
VN_OWN Val vn_t31074 = rt_retain(v_7531);
VN_OWN Val vn_t31075 = rt_str_new("/emit.out", 9);
rt_str_concat(vn_t31074, vn_t31075);
});
{ VN_OWN Val v_7534 = ({
VN_OWN Val vn_t31076 = rt_retain(v_7531);
VN_OWN Val vn_t31077 = rt_str_new("/emit.err", 9);
rt_str_concat(vn_t31076, vn_t31077);
});
{ VN_OWN Val v_7535 = ({
VN_OWN Val vn_t31078 = ({
VN_OWN Val vn_t31079 = rt_retain(v_7529);
VN_OWN Val vn_t31080 = rt_retain(v_7530);
VN_OWN Val vn_t31081 = rt_retain(v_7532);
rt_call_top(fn_1300_emitCCommand, 3, (Val[]){vn_t31079, vn_t31080, vn_t31081});
});
VN_OWN Val vn_t31082 = rt_str_new("", 0);
VN_OWN Val vn_t31083 = ({
VN_OWN Val vn_t31084 = rt_retain(v_7529);
VN_OWN Val vn_t31085 = rt_retain(v_7530);
rt_call_top(fn_1297_effectiveTimeout, 2, (Val[]){vn_t31084, vn_t31085});
});
VN_OWN Val vn_t31086 = rt_retain(v_7533);
VN_OWN Val vn_t31087 = rt_retain(v_7534);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t31078, vn_t31082, vn_t31083, vn_t31086, vn_t31087});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31088 = ({
VN_OWN Val vn_t31090 = rt_retain(v_7535);
rt_retain(rt_rec_get(vn_t31090, 285));
});
VN_OWN Val vn_t31089 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31088, vn_t31089)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31091 = ({
VN_OWN Val vn_t31092 = ({
VN_OWN Val vn_t31094 = ({
VN_OWN Val vn_t31096 = rt_str_new("emit-c failed (exit ", 20);
VN_OWN Val vn_t31097 = ({
VN_OWN Val vn_t31098 = ({
VN_OWN Val vn_t31099 = rt_retain(v_7535);
rt_retain(rt_rec_get(vn_t31099, 285));
});
rt_str_from_int(vn_t31098);
});
rt_str_concat(vn_t31096, vn_t31097);
});
VN_OWN Val vn_t31095 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31094, vn_t31095);
});
VN_OWN Val vn_t31093 = ({
VN_OWN Val vn_t31100 = ({
VN_OWN Val vn_t31101 = rt_retain(v_7535);
rt_retain(rt_rec_get(vn_t31101, 287));
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31100});
});
rt_str_concat(vn_t31092, vn_t31093);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31091});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31102 = ({
VN_OWN Val vn_t31103 = rt_retain(v_7532);
rt_retain(vn_bool(rt_file_exists(vn_t31103)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t31102});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31104 = rt_str_new("emit-c produced no output file", 30);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31104});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31105 = rt_retain(v_7530);
rt_call_top(fn_1301_missingExpected, 1, (Val[]){vn_t31105});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31106 = ({
VN_OWN Val vn_t31107 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31108 = ({
VN_OWN Val vn_t31109 = rt_retain(v_7530);
rt_retain(rt_rec_get(vn_t31109, 280));
});
rt_str_concat(vn_t31107, vn_t31108);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31106});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31110 = ({
VN_OWN Val vn_t31112 = rt_retain(v_7530);
rt_retain(rt_rec_get(vn_t31112, 280));
});
VN_OWN Val vn_t31111 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31110, vn_t31111)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7536 = ({
VN_OWN Val vn_t31113 = rt_retain(v_7532);
rt_read_file(vn_t31113);
});
{ VN_OWN Val v_7537 = ({
VN_OWN Val vn_t31114 = ({
VN_OWN Val vn_t31115 = rt_retain(v_7530);
rt_retain(rt_rec_get(vn_t31115, 280));
});
rt_read_file(vn_t31114);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31116 = rt_retain(v_7536);
VN_OWN Val vn_t31117 = rt_retain(v_7537);
rt_retain(vn_bool(rt_eq(vn_t31116, vn_t31117)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31118 = rt_str_new("generated C mismatch", 20);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31118});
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
if (!vn_t31071) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1308_runBuildAndRun(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31119 = rt_retain(args[0]);
VN_OWN Val vn_t31120 = rt_retain(args[1]);
VN_OWN Val vn_t31121 = rt_retain(args[2]);
int vn_t31122 = 0;
if (!vn_t31122) {
VN_OWN Val v_7538 = rt_retain(vn_t31119);
VN_OWN Val v_7539 = rt_retain(vn_t31120);
VN_OWN Val v_7540 = rt_retain(vn_t31121);
vn_t31122 = 1;
{
{ VN_OWN Val v_7541 = ({
VN_OWN Val vn_t31123 = rt_retain(v_7540);
VN_OWN Val vn_t31124 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31123, vn_t31124);
});
{ VN_OWN Val v_7542 = ({
VN_OWN Val vn_t31125 = rt_retain(v_7540);
VN_OWN Val vn_t31126 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31125, vn_t31126);
});
{ VN_OWN Val v_7543 = ({
VN_OWN Val vn_t31127 = rt_retain(v_7540);
VN_OWN Val vn_t31128 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31127, vn_t31128);
});
{ VN_OWN Val v_7544 = ({
VN_OWN Val vn_t31129 = rt_retain(v_7538);
VN_OWN Val vn_t31130 = rt_retain(v_7539);
rt_call_top(fn_1297_effectiveTimeout, 2, (Val[]){vn_t31129, vn_t31130});
});
{ VN_OWN Val v_7545 = ({
VN_OWN Val vn_t31131 = ({
VN_OWN Val vn_t31132 = rt_retain(v_7538);
VN_OWN Val vn_t31133 = rt_retain(v_7539);
VN_OWN Val vn_t31134 = rt_retain(v_7541);
rt_call_top(fn_1298_buildCommand, 3, (Val[]){vn_t31132, vn_t31133, vn_t31134});
});
VN_OWN Val vn_t31135 = rt_str_new("", 0);
VN_OWN Val vn_t31136 = rt_retain(v_7544);
VN_OWN Val vn_t31137 = rt_retain(v_7542);
VN_OWN Val vn_t31138 = rt_retain(v_7543);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t31131, vn_t31135, vn_t31136, vn_t31137, vn_t31138});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31139 = rt_retain(v_7545);
rt_retain(rt_rec_get(vn_t31139, 288));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31140 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31140});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31141 = ({
VN_OWN Val vn_t31143 = rt_retain(v_7545);
rt_retain(rt_rec_get(vn_t31143, 285));
});
VN_OWN Val vn_t31142 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31141, vn_t31142)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31144 = ({
VN_OWN Val vn_t31145 = ({
VN_OWN Val vn_t31147 = ({
VN_OWN Val vn_t31149 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31150 = ({
VN_OWN Val vn_t31151 = ({
VN_OWN Val vn_t31152 = rt_retain(v_7545);
rt_retain(rt_rec_get(vn_t31152, 285));
});
rt_str_from_int(vn_t31151);
});
rt_str_concat(vn_t31149, vn_t31150);
});
VN_OWN Val vn_t31148 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31147, vn_t31148);
});
VN_OWN Val vn_t31146 = ({
VN_OWN Val vn_t31153 = ({
VN_OWN Val vn_t31154 = rt_retain(v_7545);
rt_retain(rt_rec_get(vn_t31154, 287));
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31153});
});
rt_str_concat(vn_t31145, vn_t31146);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31144});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7546 = ({
VN_OWN Val vn_t31155 = rt_retain(v_7540);
VN_OWN Val vn_t31156 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31155, vn_t31156);
});
{ VN_OWN Val v_7547 = ({
VN_OWN Val vn_t31157 = rt_retain(v_7540);
VN_OWN Val vn_t31158 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31157, vn_t31158);
});
{ VN_OWN Val v_7548 = ({
VN_OWN Val vn_t31159 = rt_retain(v_7539);
rt_retain(rt_rec_get(vn_t31159, 281));
});
{ VN_OWN Val v_7549 = ({
VN_OWN Val vn_t31160 = rt_retain(v_7548);
rt_call_top(fn_1294_joinShellArgs, 1, (Val[]){vn_t31160});
});
{ VN_OWN Val v_7550 = ({
VN_OWN Val vn_t31161 = ({
VN_OWN Val vn_t31163 = rt_retain(v_7541);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t31163});
});
VN_OWN Val vn_t31162 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31164 = rt_retain(v_7549);
VN_OWN Val vn_t31165 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31164, vn_t31165)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31166 = rt_str_new(" ", 1);
VN_OWN Val vn_t31167 = rt_retain(v_7549);
rt_str_concat(vn_t31166, vn_t31167);
}));
});
rt_str_concat(vn_t31161, vn_t31162);
});
{ VN_OWN Val v_7551 = ({
VN_OWN Val vn_t31168 = rt_retain(v_7550);
VN_OWN Val vn_t31169 = rt_retain(v_7540);
VN_OWN Val vn_t31170 = rt_retain(v_7544);
VN_OWN Val vn_t31171 = rt_retain(v_7546);
VN_OWN Val vn_t31172 = rt_retain(v_7547);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t31168, vn_t31169, vn_t31170, vn_t31171, vn_t31172});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31173 = rt_retain(v_7551);
rt_retain(rt_rec_get(vn_t31173, 288));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31174 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31174});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31175 = ({
VN_OWN Val vn_t31177 = rt_retain(v_7551);
rt_retain(rt_rec_get(vn_t31177, 285));
});
VN_OWN Val vn_t31176 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31175, vn_t31176)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31178 = ({
VN_OWN Val vn_t31179 = ({
VN_OWN Val vn_t31181 = ({
VN_OWN Val vn_t31183 = rt_str_new("run exit ", 9);
VN_OWN Val vn_t31184 = ({
VN_OWN Val vn_t31185 = ({
VN_OWN Val vn_t31186 = rt_retain(v_7551);
rt_retain(rt_rec_get(vn_t31186, 285));
});
rt_str_from_int(vn_t31185);
});
rt_str_concat(vn_t31183, vn_t31184);
});
VN_OWN Val vn_t31182 = rt_str_new("\n", 1);
rt_str_concat(vn_t31181, vn_t31182);
});
VN_OWN Val vn_t31180 = ({
VN_OWN Val vn_t31187 = ({
VN_OWN Val vn_t31188 = rt_retain(v_7551);
rt_retain(rt_rec_get(vn_t31188, 287));
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31187});
});
rt_str_concat(vn_t31179, vn_t31180);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31178});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31189 = rt_retain(v_7539);
rt_call_top(fn_1301_missingExpected, 1, (Val[]){vn_t31189});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31190 = ({
VN_OWN Val vn_t31191 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31192 = ({
VN_OWN Val vn_t31193 = rt_retain(v_7539);
rt_retain(rt_rec_get(vn_t31193, 280));
});
rt_str_concat(vn_t31191, vn_t31192);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31190});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31194 = ({
VN_OWN Val vn_t31196 = rt_retain(v_7539);
rt_retain(rt_rec_get(vn_t31196, 280));
});
VN_OWN Val vn_t31195 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31194, vn_t31195)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7552 = ({
VN_OWN Val vn_t31197 = ({
VN_OWN Val vn_t31198 = rt_retain(v_7539);
rt_retain(rt_rec_get(vn_t31198, 280));
});
rt_read_file(vn_t31197);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31199 = ({
VN_OWN Val vn_t31201 = rt_retain(v_7551);
rt_retain(rt_rec_get(vn_t31201, 286));
});
VN_OWN Val vn_t31200 = rt_retain(v_7552);
rt_retain(vn_bool(rt_eq(vn_t31199, vn_t31200)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31202 = ({
VN_OWN Val vn_t31203 = ({
VN_OWN Val vn_t31205 = ({
VN_OWN Val vn_t31207 = rt_str_new("stdout mismatch\ngot:\n", 21);
VN_OWN Val vn_t31208 = ({
VN_OWN Val vn_t31209 = rt_retain(v_7551);
rt_retain(rt_rec_get(vn_t31209, 286));
});
rt_str_concat(vn_t31207, vn_t31208);
});
VN_OWN Val vn_t31206 = rt_str_new("\nexpected:\n", 11);
rt_str_concat(vn_t31205, vn_t31206);
});
VN_OWN Val vn_t31204 = rt_retain(v_7552);
rt_str_concat(vn_t31203, vn_t31204);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31202});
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
if (!vn_t31122) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1309_runRuntimeError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31210 = rt_retain(args[0]);
VN_OWN Val vn_t31211 = rt_retain(args[1]);
VN_OWN Val vn_t31212 = rt_retain(args[2]);
int vn_t31213 = 0;
if (!vn_t31213) {
VN_OWN Val v_7553 = rt_retain(vn_t31210);
VN_OWN Val v_7554 = rt_retain(vn_t31211);
VN_OWN Val v_7555 = rt_retain(vn_t31212);
vn_t31213 = 1;
{
{ VN_OWN Val v_7556 = ({
VN_OWN Val vn_t31214 = rt_retain(v_7555);
VN_OWN Val vn_t31215 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31214, vn_t31215);
});
{ VN_OWN Val v_7557 = ({
VN_OWN Val vn_t31216 = rt_retain(v_7555);
VN_OWN Val vn_t31217 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31216, vn_t31217);
});
{ VN_OWN Val v_7558 = ({
VN_OWN Val vn_t31218 = rt_retain(v_7555);
VN_OWN Val vn_t31219 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31218, vn_t31219);
});
{ VN_OWN Val v_7559 = ({
VN_OWN Val vn_t31220 = rt_retain(v_7553);
VN_OWN Val vn_t31221 = rt_retain(v_7554);
rt_call_top(fn_1297_effectiveTimeout, 2, (Val[]){vn_t31220, vn_t31221});
});
{ VN_OWN Val v_7560 = ({
VN_OWN Val vn_t31222 = ({
VN_OWN Val vn_t31223 = rt_retain(v_7553);
VN_OWN Val vn_t31224 = rt_retain(v_7554);
VN_OWN Val vn_t31225 = rt_retain(v_7556);
rt_call_top(fn_1298_buildCommand, 3, (Val[]){vn_t31223, vn_t31224, vn_t31225});
});
VN_OWN Val vn_t31226 = rt_str_new("", 0);
VN_OWN Val vn_t31227 = rt_retain(v_7559);
VN_OWN Val vn_t31228 = rt_retain(v_7557);
VN_OWN Val vn_t31229 = rt_retain(v_7558);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t31222, vn_t31226, vn_t31227, vn_t31228, vn_t31229});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31230 = rt_retain(v_7560);
rt_retain(rt_rec_get(vn_t31230, 288));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31231 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31231});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31232 = ({
VN_OWN Val vn_t31234 = rt_retain(v_7560);
rt_retain(rt_rec_get(vn_t31234, 285));
});
VN_OWN Val vn_t31233 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31232, vn_t31233)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31235 = ({
VN_OWN Val vn_t31236 = ({
VN_OWN Val vn_t31238 = ({
VN_OWN Val vn_t31240 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31241 = ({
VN_OWN Val vn_t31242 = ({
VN_OWN Val vn_t31243 = rt_retain(v_7560);
rt_retain(rt_rec_get(vn_t31243, 285));
});
rt_str_from_int(vn_t31242);
});
rt_str_concat(vn_t31240, vn_t31241);
});
VN_OWN Val vn_t31239 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31238, vn_t31239);
});
VN_OWN Val vn_t31237 = ({
VN_OWN Val vn_t31244 = ({
VN_OWN Val vn_t31245 = rt_retain(v_7560);
rt_retain(rt_rec_get(vn_t31245, 287));
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31244});
});
rt_str_concat(vn_t31236, vn_t31237);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31235});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7561 = ({
VN_OWN Val vn_t31246 = rt_retain(v_7555);
VN_OWN Val vn_t31247 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31246, vn_t31247);
});
{ VN_OWN Val v_7562 = ({
VN_OWN Val vn_t31248 = rt_retain(v_7555);
VN_OWN Val vn_t31249 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31248, vn_t31249);
});
{ VN_OWN Val v_7563 = ({
VN_OWN Val vn_t31250 = ({
VN_OWN Val vn_t31251 = rt_retain(v_7554);
rt_retain(rt_rec_get(vn_t31251, 281));
});
rt_call_top(fn_1294_joinShellArgs, 1, (Val[]){vn_t31250});
});
{ VN_OWN Val v_7564 = ({
VN_OWN Val vn_t31252 = ({
VN_OWN Val vn_t31254 = rt_retain(v_7556);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t31254});
});
VN_OWN Val vn_t31253 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31255 = rt_retain(v_7563);
VN_OWN Val vn_t31256 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31255, vn_t31256)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31257 = rt_str_new(" ", 1);
VN_OWN Val vn_t31258 = rt_retain(v_7563);
rt_str_concat(vn_t31257, vn_t31258);
}));
});
rt_str_concat(vn_t31252, vn_t31253);
});
{ VN_OWN Val v_7565 = ({
VN_OWN Val vn_t31259 = rt_retain(v_7564);
VN_OWN Val vn_t31260 = rt_retain(v_7555);
VN_OWN Val vn_t31261 = rt_retain(v_7559);
VN_OWN Val vn_t31262 = rt_retain(v_7561);
VN_OWN Val vn_t31263 = rt_retain(v_7562);
rt_call_top(fn_1296_captureRun, 5, (Val[]){vn_t31259, vn_t31260, vn_t31261, vn_t31262, vn_t31263});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31264 = rt_retain(v_7565);
rt_retain(rt_rec_get(vn_t31264, 288));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31265 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31265});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31266 = ({
VN_OWN Val vn_t31268 = rt_retain(v_7565);
rt_retain(rt_rec_get(vn_t31268, 285));
});
VN_OWN Val vn_t31267 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31266, vn_t31267)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31269 = rt_str_new("expected runtime failure, but program succeeded", 47);
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31269});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31270 = rt_retain(v_7554);
rt_call_top(fn_1301_missingExpected, 1, (Val[]){vn_t31270});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31271 = ({
VN_OWN Val vn_t31272 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31273 = ({
VN_OWN Val vn_t31274 = rt_retain(v_7554);
rt_retain(rt_rec_get(vn_t31274, 280));
});
rt_str_concat(vn_t31272, vn_t31273);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31271});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7566 = ({
VN_OWN Val vn_t31275 = ({
VN_OWN Val vn_t31276 = ({
VN_OWN Val vn_t31277 = rt_retain(v_7554);
rt_retain(rt_rec_get(vn_t31277, 280));
});
rt_read_file(vn_t31276);
});
rt_call_top(fn_1263_trimText, 1, (Val[]){vn_t31275});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31278 = rt_retain(v_7566);
VN_OWN Val vn_t31279 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31278, vn_t31279)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31280 = ({
VN_OWN Val vn_t31281 = rt_retain(v_7565);
rt_retain(rt_rec_get(vn_t31281, 287));
});
VN_OWN Val vn_t31282 = rt_retain(v_7566);
rt_call_top(fn_1266_containsText, 2, (Val[]){vn_t31280, vn_t31282});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31283 = ({
VN_OWN Val vn_t31284 = ({
VN_OWN Val vn_t31286 = ({
VN_OWN Val vn_t31288 = rt_str_new("runtime error mismatch\nexpected: ", 33);
VN_OWN Val vn_t31289 = rt_retain(v_7566);
rt_str_concat(vn_t31288, vn_t31289);
});
VN_OWN Val vn_t31287 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31286, vn_t31287);
});
VN_OWN Val vn_t31285 = ({
VN_OWN Val vn_t31290 = rt_retain(v_7565);
rt_retain(rt_rec_get(vn_t31290, 287));
});
rt_str_concat(vn_t31284, vn_t31285);
});
vn_result = rt_tail_make(fn_1302_failResult, 1, (Val[]){vn_t31283});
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
if (!vn_t31213) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1310_runSpecResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31291 = rt_retain(args[0]);
VN_OWN Val vn_t31292 = rt_retain(args[1]);
VN_OWN Val vn_t31293 = rt_retain(args[2]);
int vn_t31294 = 0;
if (!vn_t31294) {
VN_OWN Val v_7567 = rt_retain(vn_t31291);
VN_OWN Val v_7568 = rt_retain(vn_t31292);
VN_OWN Val v_7569 = rt_retain(vn_t31293);
vn_t31294 = 1;
{
{ VN_OWN Val v_7570 = ({
VN_OWN Val vn_t31295 = rt_retain(v_7568);
rt_retain(rt_rec_get(vn_t31295, 278));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31296 = rt_retain(v_7570);
VN_OWN Val vn_t31297 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t31296, vn_t31297)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31298 = rt_retain(v_7567);
VN_OWN Val vn_t31299 = rt_retain(v_7568);
VN_OWN Val vn_t31300 = rt_retain(v_7569);
vn_result = rt_tail_make(fn_1304_runCheck, 3, (Val[]){vn_t31298, vn_t31299, vn_t31300});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31301 = rt_retain(v_7570);
VN_OWN Val vn_t31302 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t31301, vn_t31302)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31303 = rt_retain(v_7567);
VN_OWN Val vn_t31304 = rt_retain(v_7568);
VN_OWN Val vn_t31305 = rt_retain(v_7569);
vn_result = rt_tail_make(fn_1305_runCheckError, 3, (Val[]){vn_t31303, vn_t31304, vn_t31305});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31306 = rt_retain(v_7570);
VN_OWN Val vn_t31307 = rt_retain(g_ctor_149);
rt_retain(vn_bool(rt_eq(vn_t31306, vn_t31307)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31308 = rt_retain(v_7567);
VN_OWN Val vn_t31309 = rt_retain(v_7568);
VN_OWN Val vn_t31310 = rt_retain(v_7569);
vn_result = rt_tail_make(fn_1306_runBuildError, 3, (Val[]){vn_t31308, vn_t31309, vn_t31310});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31311 = rt_retain(v_7570);
VN_OWN Val vn_t31312 = rt_retain(g_ctor_150);
rt_retain(vn_bool(rt_eq(vn_t31311, vn_t31312)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31313 = rt_retain(v_7567);
VN_OWN Val vn_t31314 = rt_retain(v_7568);
VN_OWN Val vn_t31315 = rt_retain(v_7569);
vn_result = rt_tail_make(fn_1307_runEmitC, 3, (Val[]){vn_t31313, vn_t31314, vn_t31315});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31316 = rt_retain(v_7570);
VN_OWN Val vn_t31317 = rt_retain(g_ctor_151);
rt_retain(vn_bool(rt_eq(vn_t31316, vn_t31317)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31318 = rt_retain(v_7567);
VN_OWN Val vn_t31319 = rt_retain(v_7568);
VN_OWN Val vn_t31320 = rt_retain(v_7569);
vn_result = rt_tail_make(fn_1309_runRuntimeError, 3, (Val[]){vn_t31318, vn_t31319, vn_t31320});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31321 = rt_retain(v_7567);
VN_OWN Val vn_t31322 = rt_retain(v_7568);
VN_OWN Val vn_t31323 = rt_retain(v_7569);
vn_result = rt_tail_make(fn_1308_runBuildAndRun, 3, (Val[]){vn_t31321, vn_t31322, vn_t31323});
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
if (!vn_t31294) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1311_runOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31324 = rt_retain(args[0]);
VN_OWN Val vn_t31325 = rt_retain(args[1]);
int vn_t31326 = 0;
if (!vn_t31326) {
VN_OWN Val v_7571 = rt_retain(vn_t31324);
VN_OWN Val v_7572 = rt_retain(vn_t31325);
vn_t31326 = 1;
{
{ VN_OWN Val v_7573 = ({
VN_OWN Val vn_t31327 = rt_retain(g_ctor_0);
rt_now(vn_t31327);
});
{ VN_OWN Val v_7574 = ({
VN_OWN Val vn_t31328 = rt_str_new("case", 4);
rt_call_top(fn_1274_makeTempDir, 1, (Val[]){vn_t31328});
});
{ VN_OWN Val v_7575 = ({
VN_OWN Val vn_t31329 = rt_retain(v_7571);
VN_OWN Val vn_t31330 = rt_retain(v_7572);
VN_OWN Val vn_t31331 = rt_retain(v_7574);
rt_call_top(fn_1310_runSpecResult, 3, (Val[]){vn_t31329, vn_t31330, vn_t31331});
});
{ VN_OWN Val v_7576 = ({
VN_OWN Val vn_t31332 = rt_retain(g_ctor_0);
rt_now(vn_t31332);
});
{ VN_OWN Val v_7577 = ({
VN_OWN Val vn_t31333 = ({
VN_OWN Val vn_t31335 = rt_retain(v_7576);
VN_OWN Val vn_t31336 = rt_retain(v_7573);
rt_sub(vn_t31335, vn_t31336);
});
VN_OWN Val vn_t31334 = rt_int((int64_t)1000000LL);
rt_div(vn_t31333, vn_t31334);
});
{ VN_OWN Val v_7578 = ({
VN_OWN Val vn_t31337 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t31337);
});
{ VN_OWN Val v_7579 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31338 = rt_retain(v_7578);
VN_OWN Val vn_t31339 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31338, vn_t31339)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31340 = ({
VN_OWN Val vn_t31341 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t31342 = ({
VN_OWN Val vn_t31343 = rt_retain(v_7574);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t31343});
});
rt_str_concat(vn_t31341, vn_t31342);
});
rt_system(vn_t31340);
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t31344 = ({
VN_OWN Val vn_t31345 = rt_retain(v_7572);
rt_retain(rt_rec_get(vn_t31345, 277));
});
VN_OWN Val vn_t31346 = ({
VN_OWN Val vn_t31347 = rt_retain(v_7575);
rt_retain(rt_rec_get(vn_t31347, 289));
});
VN_OWN Val vn_t31348 = rt_retain(v_7577);
VN_OWN Val vn_t31349 = ({
VN_OWN Val vn_t31350 = rt_retain(v_7575);
rt_retain(rt_rec_get(vn_t31350, 290));
});
rt_alloc_rec(4, (const uint32_t[]){291, 292, 293, 294}, (const Val[]){vn_t31344, vn_t31346, vn_t31348, vn_t31349});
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
if (!vn_t31326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1312_renderResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31351 = rt_retain(args[0]);
int vn_t31352 = 0;
if (!vn_t31352) {
VN_OWN Val v_7580 = rt_retain(vn_t31351);
vn_t31352 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31353 = rt_retain(v_7580);
rt_retain(rt_rec_get(vn_t31353, 292));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31354 = rt_str_new("ok   ", 5);
VN_OWN Val vn_t31355 = ({
VN_OWN Val vn_t31356 = rt_retain(v_7580);
rt_retain(rt_rec_get(vn_t31356, 291));
});
rt_str_concat(vn_t31354, vn_t31355);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31357 = ({
VN_OWN Val vn_t31359 = ({
VN_OWN Val vn_t31361 = rt_str_new("FAIL ", 5);
VN_OWN Val vn_t31362 = ({
VN_OWN Val vn_t31363 = rt_retain(v_7580);
rt_retain(rt_rec_get(vn_t31363, 291));
});
rt_str_concat(vn_t31361, vn_t31362);
});
VN_OWN Val vn_t31360 = rt_str_new("\n", 1);
rt_str_concat(vn_t31359, vn_t31360);
});
VN_OWN Val vn_t31358 = ({
VN_OWN Val vn_t31364 = rt_retain(v_7580);
rt_retain(rt_rec_get(vn_t31364, 294));
});
rt_str_concat(vn_t31357, vn_t31358);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t31352) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1313_selfExe(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31365 = rt_retain(args[0]);
int vn_t31366 = 0;
if (!vn_t31366) {
if (rt_is_adt(vn_t31365) && rt_adt_tag(vn_t31365) == 0) {
vn_t31366 = 1;
{
{ VN_OWN Val v_7581 = ({
VN_OWN Val vn_t31367 = ({
VN_OWN Val vn_t31369 = ({
VN_OWN Val vn_t31371 = rt_retain(g_ctor_0);
rt_call_top(fn_1273_testRoot, 1, (Val[]){vn_t31371});
});
VN_OWN Val vn_t31370 = rt_str_new("/self-", 6);
rt_str_concat(vn_t31369, vn_t31370);
});
VN_OWN Val vn_t31368 = ({
VN_OWN Val vn_t31372 = ({
VN_OWN Val vn_t31373 = rt_retain(g_ctor_0);
rt_call_top(fn_1255_nextCounter, 1, (Val[]){vn_t31373});
});
rt_str_from_int(vn_t31372);
});
rt_str_concat(vn_t31367, vn_t31368);
});
{ VN_OWN Val v_7582 = ({
VN_OWN Val vn_t31374 = ({
VN_OWN Val vn_t31375 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t31376 = ({
VN_OWN Val vn_t31377 = rt_retain(v_7581);
rt_call_top(fn_1257_shellQuote, 1, (Val[]){vn_t31377});
});
rt_str_concat(vn_t31375, vn_t31376);
});
rt_system(vn_t31374);
});
{ VN_OWN Val v_7583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31378 = rt_retain(v_7581);
rt_retain(vn_bool(rt_file_exists(vn_t31378)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31379 = ({
VN_OWN Val vn_t31380 = rt_retain(v_7581);
rt_read_file(vn_t31380);
});
rt_call_top(fn_1261_firstLine, 1, (Val[]){vn_t31379});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7584 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31381 = rt_retain(v_7581);
rt_retain(vn_bool(rt_file_exists(vn_t31381)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31382 = rt_retain(v_7581);
rt_remove_file(vn_t31382);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31383 = rt_retain(v_7582);
VN_OWN Val vn_t31384 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31383, vn_t31384)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31385 = rt_retain(v_7583);
VN_OWN Val vn_t31386 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31385, vn_t31386)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31387 = rt_str_new("test: cannot determine compiler executable; pass --compiler", 59);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31387});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7583);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t31366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1314_runTestCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31388 = rt_retain(args[0]);
VN_OWN Val vn_t31389 = rt_retain(args[1]);
int vn_t31390 = 0;
if (!vn_t31390) {
VN_OWN Val v_7585 = rt_retain(vn_t31388);
VN_OWN Val v_7586 = rt_retain(vn_t31389);
vn_t31390 = 1;
{
{ VN_OWN Val v_7587 = ({
VN_OWN Val vn_t31391 = rt_retain(v_7585);
VN_OWN Val vn_t31392 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31393 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t31391, vn_t31392, vn_t31393});
});
{ VN_OWN Val v_7588 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31394 = rt_retain(v_7587);
VN_OWN Val vn_t31395 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31394, vn_t31395)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31396 = rt_retain(v_7585);
VN_OWN Val vn_t31397 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31398 = ({
VN_OWN Val vn_t31399 = rt_retain(g_ctor_0);
rt_call_top(fn_1313_selfExe, 1, (Val[]){vn_t31399});
});
(rt_map_set(vn_t31396, vn_t31397, vn_t31398), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7589 = ({
VN_OWN Val vn_t31400 = rt_retain(v_7586);
rt_call_top(fn_1286_discoverSpecs, 1, (Val[]){vn_t31400});
});
{ VN_OWN Val v_7590 = ({
VN_OWN Val vn_t31401 = rt_retain(v_7585);
VN_OWN Val vn_t31402 = rt_retain(v_7589);
rt_call_top(fn_1289_selectSpecs, 2, (Val[]){vn_t31401, vn_t31402});
});
{ VN_OWN Val v_7591 = ({
VN_OWN Val vn_t31403 = rt_retain(v_7585);
VN_OWN Val vn_t31404 = rt_str_new("list", 4);
VN_OWN Val vn_t31405 = rt_str_new("", 0);
rt_call_top(fn_1259_optStr, 3, (Val[]){vn_t31403, vn_t31404, vn_t31405});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31406 = rt_retain(v_7591);
VN_OWN Val vn_t31407 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31406, vn_t31407)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7592 = ({
VN_OWN Val vn_t31408 = rt_retain(v_7590);
VN_OWN Val vn_t31409 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31410 = ({
VN_OWN Val vn_t31411 = rt_retain(v_7590);
rt_array_length(vn_t31411);
});
rt_call_top(fn_1315_printCaseNames, 3, (Val[]){vn_t31408, vn_t31409, vn_t31410});
});
{ VN_OWN Val v_7593 = ({
VN_OWN Val vn_t31412 = rt_retain(g_ctor_0);
rt_call_top(fn_1275_cleanupTestRoot, 1, (Val[]){vn_t31412});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_7594 = ({
VN_OWN Val vn_t31413 = rt_retain(g_ctor_0);
rt_array_new(vn_t31413);
});
{ VN_OWN Val v_7595 = ({
VN_OWN Val vn_t31414 = rt_retain(v_7585);
VN_OWN Val vn_t31415 = rt_retain(v_7590);
VN_OWN Val vn_t31416 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31417 = ({
VN_OWN Val vn_t31418 = rt_retain(v_7590);
rt_array_length(vn_t31418);
});
VN_OWN Val vn_t31419 = rt_retain(v_7594);
rt_call_top(fn_1316_runAll, 5, (Val[]){vn_t31414, vn_t31415, vn_t31416, vn_t31417, vn_t31419});
});
{ VN_OWN Val v_7596 = ({
VN_OWN Val vn_t31420 = rt_retain(v_7594);
VN_OWN Val vn_t31421 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31422 = ({
VN_OWN Val vn_t31423 = rt_retain(v_7594);
rt_array_length(vn_t31423);
});
VN_OWN Val vn_t31424 = rt_int((int64_t)0LL);
rt_call_top(fn_1317_printResults, 4, (Val[]){vn_t31420, vn_t31421, vn_t31422, vn_t31424});
});
{ VN_OWN Val v_7597 = ({
VN_OWN Val vn_t31425 = rt_retain(g_ctor_0);
rt_call_top(fn_1275_cleanupTestRoot, 1, (Val[]){vn_t31425});
});
{ VN_OWN Val v_7598 = ({
VN_OWN Val vn_t31426 = ({
VN_OWN Val vn_t31427 = ({
VN_OWN Val vn_t31429 = ({
VN_OWN Val vn_t31431 = ({
VN_OWN Val vn_t31433 = rt_str_new("\n", 1);
VN_OWN Val vn_t31434 = ({
VN_OWN Val vn_t31435 = ({
VN_OWN Val vn_t31436 = ({
VN_OWN Val vn_t31438 = rt_retain(v_7594);
rt_array_length(vn_t31438);
});
VN_OWN Val vn_t31437 = rt_retain(v_7596);
rt_sub(vn_t31436, vn_t31437);
});
rt_str_from_int(vn_t31435);
});
rt_str_concat(vn_t31433, vn_t31434);
});
VN_OWN Val vn_t31432 = rt_str_new("/", 1);
rt_str_concat(vn_t31431, vn_t31432);
});
VN_OWN Val vn_t31430 = ({
VN_OWN Val vn_t31439 = ({
VN_OWN Val vn_t31440 = rt_retain(v_7594);
rt_array_length(vn_t31440);
});
rt_str_from_int(vn_t31439);
});
rt_str_concat(vn_t31429, vn_t31430);
});
VN_OWN Val vn_t31428 = rt_str_new(" passed", 7);
rt_str_concat(vn_t31427, vn_t31428);
});
(rt_println(vn_t31426), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31441 = rt_retain(v_7596);
VN_OWN Val vn_t31442 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31441, vn_t31442)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31443 = rt_int((int64_t)1LL);
(rt_exit(vn_t31443), rt_retain(g_ctor_0));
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
if (!vn_t31390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1315_printCaseNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31444 = rt_retain(args[0]);
VN_OWN Val vn_t31445 = rt_retain(args[1]);
VN_OWN Val vn_t31446 = rt_retain(args[2]);
int vn_t31447 = 0;
if (!vn_t31447) {
VN_OWN Val v_7599 = rt_retain(vn_t31444);
VN_OWN Val v_7600 = rt_retain(vn_t31445);
VN_OWN Val v_7601 = rt_retain(vn_t31446);
vn_t31447 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31448 = rt_retain(v_7600);
VN_OWN Val vn_t31449 = rt_retain(v_7601);
rt_retain(vn_bool(rt_ge(vn_t31448, vn_t31449)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7602 = ({
VN_OWN Val vn_t31450 = rt_retain(v_7599);
VN_OWN Val vn_t31451 = rt_retain(v_7600);
rt_array_get(vn_t31450, vn_t31451);
});
{ VN_OWN Val v_7603 = ({
VN_OWN Val vn_t31452 = ({
VN_OWN Val vn_t31453 = rt_retain(v_7602);
rt_retain(rt_rec_get(vn_t31453, 277));
});
(rt_println(vn_t31452), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7599);
Val vn_ta_1 = ({
VN_OWN Val vn_t31454 = rt_retain(v_7600);
VN_OWN Val vn_t31455 = rt_int((int64_t)1LL);
rt_add(vn_t31454, vn_t31455);
});
Val vn_ta_2 = rt_retain(v_7601);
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
if (!vn_t31447) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1316_runAll(Val *env, Val *args) {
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
VN_OWN Val vn_t31456 = rt_retain(args[0]);
VN_OWN Val vn_t31457 = rt_retain(args[1]);
VN_OWN Val vn_t31458 = rt_retain(args[2]);
VN_OWN Val vn_t31459 = rt_retain(args[3]);
VN_OWN Val vn_t31460 = rt_retain(args[4]);
int vn_t31461 = 0;
if (!vn_t31461) {
VN_OWN Val v_7604 = rt_retain(vn_t31456);
VN_OWN Val v_7605 = rt_retain(vn_t31457);
VN_OWN Val v_7606 = rt_retain(vn_t31458);
VN_OWN Val v_7607 = rt_retain(vn_t31459);
VN_OWN Val v_7608 = rt_retain(vn_t31460);
vn_t31461 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31462 = rt_retain(v_7606);
VN_OWN Val vn_t31463 = rt_retain(v_7607);
rt_retain(vn_bool(rt_ge(vn_t31462, vn_t31463)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7609 = ({
VN_OWN Val vn_t31464 = rt_retain(v_7604);
VN_OWN Val vn_t31465 = ({
VN_OWN Val vn_t31466 = rt_retain(v_7605);
VN_OWN Val vn_t31467 = rt_retain(v_7606);
rt_array_get(vn_t31466, vn_t31467);
});
rt_call_top(fn_1311_runOne, 2, (Val[]){vn_t31464, vn_t31465});
});
{ VN_OWN Val v_7610 = ({
VN_OWN Val vn_t31468 = rt_retain(v_7608);
VN_OWN Val vn_t31469 = rt_retain(v_7609);
(rt_array_push(vn_t31468, vn_t31469), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7604);
Val vn_ta_1 = rt_retain(v_7605);
Val vn_ta_2 = ({
VN_OWN Val vn_t31470 = rt_retain(v_7606);
VN_OWN Val vn_t31471 = rt_int((int64_t)1LL);
rt_add(vn_t31470, vn_t31471);
});
Val vn_ta_3 = rt_retain(v_7607);
Val vn_ta_4 = rt_retain(v_7608);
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
if (!vn_t31461) rt_match_fail();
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
Val fn_1317_printResults(Val *env, Val *args) {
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
VN_OWN Val vn_t31472 = rt_retain(args[0]);
VN_OWN Val vn_t31473 = rt_retain(args[1]);
VN_OWN Val vn_t31474 = rt_retain(args[2]);
VN_OWN Val vn_t31475 = rt_retain(args[3]);
int vn_t31476 = 0;
if (!vn_t31476) {
VN_OWN Val v_7611 = rt_retain(vn_t31472);
VN_OWN Val v_7612 = rt_retain(vn_t31473);
VN_OWN Val v_7613 = rt_retain(vn_t31474);
VN_OWN Val v_7614 = rt_retain(vn_t31475);
vn_t31476 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31477 = rt_retain(v_7612);
VN_OWN Val vn_t31478 = rt_retain(v_7613);
rt_retain(vn_bool(rt_ge(vn_t31477, vn_t31478)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7614);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7615 = ({
VN_OWN Val vn_t31479 = rt_retain(v_7611);
VN_OWN Val vn_t31480 = rt_retain(v_7612);
rt_array_get(vn_t31479, vn_t31480);
});
{ VN_OWN Val v_7616 = ({
VN_OWN Val vn_t31481 = ({
VN_OWN Val vn_t31482 = rt_retain(v_7615);
rt_call_top(fn_1312_renderResult, 1, (Val[]){vn_t31482});
});
(rt_println(vn_t31481), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7611);
Val vn_ta_1 = ({
VN_OWN Val vn_t31483 = rt_retain(v_7612);
VN_OWN Val vn_t31484 = rt_int((int64_t)1LL);
rt_add(vn_t31483, vn_t31484);
});
Val vn_ta_2 = rt_retain(v_7613);
Val vn_ta_3 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31485 = rt_retain(v_7615);
rt_retain(rt_rec_get(vn_t31485, 292));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7614)) : (({
VN_OWN Val vn_t31486 = rt_retain(v_7614);
VN_OWN Val vn_t31487 = rt_int((int64_t)1LL);
rt_add(vn_t31486, vn_t31487);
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
if (!vn_t31476) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1318_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31488 = rt_retain(args[0]);
VN_OWN Val vn_t31489 = rt_retain(args[1]);
VN_OWN Val vn_t31490 = rt_retain(args[2]);
int vn_t31491 = 0;
if (!vn_t31491) {
VN_OWN Val v_7617 = rt_retain(vn_t31488);
VN_OWN Val v_7618 = rt_retain(vn_t31489);
VN_OWN Val v_7619 = rt_retain(vn_t31490);
vn_t31491 = 1;
{
{ VN_OWN Val v_7620 = ({
VN_OWN Val vn_t31492 = rt_retain(v_7618);
VN_OWN Val vn_t31493 = rt_retain(v_7619);
VN_OWN Val vn_t31494 = rt_retain(v_7617);
rt_call_top(fn_913_loadProject, 3, (Val[]){vn_t31492, vn_t31493, vn_t31494});
});
{ VN_OWN Val v_7621 = ({
VN_OWN Val vn_t31495 = rt_retain(g_ctor_0);
rt_call_top(fn_920_resolveProject, 1, (Val[]){vn_t31495});
});
{ VN_OWN Val v_7622 = ({
VN_OWN Val vn_t31496 = rt_retain(g_ctor_0);
rt_call_top(fn_1118_generateProgramC, 1, (Val[]){vn_t31496});
});
vn_result = rt_retain(v_7622);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31491) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1319_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31497 = rt_retain(args[0]);
int vn_t31498 = 0;
if (!vn_t31498) {
VN_OWN Val v_7623 = rt_retain(vn_t31497);
vn_t31498 = 1;
{
{ VN_OWN Val v_7624 = ({
VN_OWN Val vn_t31499 = ({
VN_OWN Val vn_t31500 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31501 = rt_retain(v_7623);
rt_str_concat(vn_t31500, vn_t31501);
});
rt_system(vn_t31499);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31502 = rt_retain(v_7624);
VN_OWN Val vn_t31503 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31502, vn_t31503)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31504 = ({
VN_OWN Val vn_t31505 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t31506 = rt_retain(v_7623);
rt_str_concat(vn_t31505, vn_t31506);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31504});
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
if (!vn_t31498) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1320_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t31507 = rt_retain(args[0]);
VN_OWN Val vn_t31508 = rt_retain(args[1]);
VN_OWN Val vn_t31509 = rt_retain(args[2]);
VN_OWN Val vn_t31510 = rt_retain(args[3]);
int vn_t31511 = 0;
if (!vn_t31511) {
VN_OWN Val v_7625 = rt_retain(vn_t31507);
VN_OWN Val v_7626 = rt_retain(vn_t31508);
VN_OWN Val v_7627 = rt_retain(vn_t31509);
VN_OWN Val v_7628 = rt_retain(vn_t31510);
vn_t31511 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31512 = rt_retain(v_7627);
VN_OWN Val vn_t31513 = rt_retain(v_7628);
rt_retain(vn_bool(rt_ge(vn_t31512, vn_t31513)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7629 = ({
VN_OWN Val vn_t31514 = ({
VN_OWN Val vn_t31516 = ({
VN_OWN Val vn_t31518 = rt_retain(v_7625);
VN_OWN Val vn_t31519 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31518, vn_t31519);
});
VN_OWN Val vn_t31517 = ({
VN_OWN Val vn_t31520 = rt_retain(v_7627);
rt_str_from_int(vn_t31520);
});
rt_str_concat(vn_t31516, vn_t31517);
});
VN_OWN Val vn_t31515 = rt_str_new(".c", 2);
rt_str_concat(vn_t31514, vn_t31515);
});
{ VN_OWN Val v_7630 = ({
VN_OWN Val vn_t31521 = rt_retain(v_7629);
VN_OWN Val vn_t31522 = ({
VN_OWN Val vn_t31523 = rt_retain(v_7626);
VN_OWN Val vn_t31524 = rt_retain(v_7627);
rt_array_get(vn_t31523, vn_t31524);
});
(rt_write_file(vn_t31521, vn_t31522), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7625);
Val vn_ta_1 = rt_retain(v_7626);
Val vn_ta_2 = ({
VN_OWN Val vn_t31525 = rt_retain(v_7627);
VN_OWN Val vn_t31526 = rt_int((int64_t)1LL);
rt_add(vn_t31525, vn_t31526);
});
Val vn_ta_3 = rt_retain(v_7628);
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
if (!vn_t31511) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1321_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31527 = rt_retain(args[0]);
VN_OWN Val vn_t31528 = rt_retain(args[1]);
int vn_t31529 = 0;
if (!vn_t31529) {
VN_OWN Val v_7631 = rt_retain(vn_t31527);
VN_OWN Val v_7632 = rt_retain(vn_t31528);
vn_t31529 = 1;
{
{ VN_OWN Val v_7633 = ({
VN_OWN Val vn_t31530 = rt_retain(v_7631);
rt_call_top(fn_1319_mkdirDir, 1, (Val[]){vn_t31530});
});
{ VN_OWN Val v_7634 = ({
VN_OWN Val vn_t31531 = ({
VN_OWN Val vn_t31532 = rt_retain(v_7631);
VN_OWN Val vn_t31533 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t31532, vn_t31533);
});
VN_OWN Val vn_t31534 = ({
VN_OWN Val vn_t31535 = rt_retain(v_7632);
rt_retain(rt_rec_get(vn_t31535, 257));
});
(rt_write_file(vn_t31531, vn_t31534), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31536 = rt_retain(v_7631);
VN_OWN Val vn_t31537 = ({
VN_OWN Val vn_t31538 = rt_retain(v_7632);
rt_retain(rt_rec_get(vn_t31538, 258));
});
VN_OWN Val vn_t31539 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31540 = ({
VN_OWN Val vn_t31541 = ({
VN_OWN Val vn_t31542 = rt_retain(v_7632);
rt_retain(rt_rec_get(vn_t31542, 258));
});
rt_array_length(vn_t31541);
});
vn_result = rt_tail_make(fn_1320_writeSplitUnits, 4, (Val[]){vn_t31536, vn_t31537, vn_t31539, vn_t31540});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t31529) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1322_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t31543 = rt_retain(args[0]);
VN_OWN Val vn_t31544 = rt_retain(args[1]);
VN_OWN Val vn_t31545 = rt_retain(args[2]);
VN_OWN Val vn_t31546 = rt_retain(args[3]);
int vn_t31547 = 0;
if (!vn_t31547) {
VN_OWN Val v_7635 = rt_retain(vn_t31543);
VN_OWN Val v_7636 = rt_retain(vn_t31544);
VN_OWN Val v_7637 = rt_retain(vn_t31545);
VN_OWN Val v_7638 = rt_retain(vn_t31546);
vn_t31547 = 1;
{
{ VN_OWN Val v_7639 = ({
VN_OWN Val vn_t31548 = rt_retain(v_7637);
VN_OWN Val vn_t31549 = rt_retain(v_7638);
VN_OWN Val vn_t31550 = rt_retain(v_7636);
rt_call_top(fn_913_loadProject, 3, (Val[]){vn_t31548, vn_t31549, vn_t31550});
});
{ VN_OWN Val v_7640 = ({
VN_OWN Val vn_t31551 = rt_retain(g_ctor_0);
rt_call_top(fn_920_resolveProject, 1, (Val[]){vn_t31551});
});
{ VN_OWN Val v_7641 = ({
VN_OWN Val vn_t31552 = rt_retain(g_ctor_0);
rt_call_top(fn_1118_generateProgramC, 1, (Val[]){vn_t31552});
});
{
VN_OWN Val vn_t31553 = rt_retain(v_7635);
VN_OWN Val vn_t31554 = rt_retain(v_7641);
vn_result = rt_tail_make(fn_1321_writeSplitProgram, 2, (Val[]){vn_t31553, vn_t31554});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31547) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1323_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31555 = rt_retain(args[0]);
VN_OWN Val vn_t31556 = rt_retain(args[1]);
VN_OWN Val vn_t31557 = rt_retain(args[2]);
int vn_t31558 = 0;
if (!vn_t31558) {
VN_OWN Val v_7642 = rt_retain(vn_t31555);
VN_OWN Val v_7643 = rt_retain(vn_t31556);
VN_OWN Val v_7644 = rt_retain(vn_t31557);
vn_t31558 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31559 = rt_retain(v_7642);
VN_OWN Val vn_t31560 = rt_retain(v_7643);
rt_retain(vn_bool(rt_map_has(vn_t31559, vn_t31560)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31561 = rt_retain(v_7642);
VN_OWN Val vn_t31562 = rt_retain(v_7643);
VN_OWN Val vn_t31563 = rt_int((int64_t)0LL);
rt_map_get(vn_t31561, vn_t31562, vn_t31563);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7644);
goto vn_loop_done;

}
}

}

}
if (!vn_t31558) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1325_parseCliArgsUntil(Val *env, Val *args) {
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
VN_OWN Val vn_t31564 = rt_retain(args[0]);
VN_OWN Val vn_t31565 = rt_retain(args[1]);
VN_OWN Val vn_t31566 = rt_retain(args[2]);
VN_OWN Val vn_t31567 = rt_retain(args[3]);
VN_OWN Val vn_t31568 = rt_retain(args[4]);
int vn_t31569 = 0;
if (!vn_t31569) {
VN_OWN Val v_7649 = rt_retain(vn_t31564);
VN_OWN Val v_7650 = rt_retain(vn_t31565);
VN_OWN Val v_7651 = rt_retain(vn_t31566);
VN_OWN Val v_7652 = rt_retain(vn_t31567);
VN_OWN Val v_7653 = rt_retain(vn_t31568);
vn_t31569 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31570 = rt_retain(v_7649);
VN_OWN Val vn_t31571 = rt_retain(v_7650);
rt_retain(vn_bool(rt_ge(vn_t31570, vn_t31571)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7654 = ({
VN_OWN Val vn_t31572 = rt_retain(v_7649);
rt_arg_at(vn_t31572);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31573 = rt_retain(v_7654);
VN_OWN Val vn_t31574 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t31573, vn_t31574)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31575 = rt_retain(v_7654);
VN_OWN Val vn_t31576 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t31575, vn_t31576)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7655 = ({
VN_OWN Val vn_t31577 = rt_retain(v_7652);
VN_OWN Val vn_t31578 = rt_str_new("out", 3);
VN_OWN Val vn_t31579 = ({
VN_OWN Val vn_t31580 = ({
VN_OWN Val vn_t31581 = rt_retain(v_7649);
VN_OWN Val vn_t31582 = rt_int((int64_t)1LL);
rt_add(vn_t31581, vn_t31582);
});
rt_arg_at(vn_t31580);
});
(rt_map_set(vn_t31577, vn_t31578, vn_t31579), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31583 = rt_retain(v_7649);
VN_OWN Val vn_t31584 = rt_int((int64_t)2LL);
rt_add(vn_t31583, vn_t31584);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31585 = rt_retain(v_7654);
VN_OWN Val vn_t31586 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t31585, vn_t31586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7656 = ({
VN_OWN Val vn_t31587 = rt_retain(v_7652);
VN_OWN Val vn_t31588 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31589 = ({
VN_OWN Val vn_t31590 = ({
VN_OWN Val vn_t31591 = rt_retain(v_7649);
VN_OWN Val vn_t31592 = rt_int((int64_t)1LL);
rt_add(vn_t31591, vn_t31592);
});
rt_arg_at(vn_t31590);
});
(rt_map_set(vn_t31587, vn_t31588, vn_t31589), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31593 = rt_retain(v_7649);
VN_OWN Val vn_t31594 = rt_int((int64_t)2LL);
rt_add(vn_t31593, vn_t31594);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31595 = rt_retain(v_7654);
VN_OWN Val vn_t31596 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t31595, vn_t31596)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7657 = ({
VN_OWN Val vn_t31597 = rt_retain(v_7652);
VN_OWN Val vn_t31598 = rt_str_new("root", 4);
VN_OWN Val vn_t31599 = ({
VN_OWN Val vn_t31600 = ({
VN_OWN Val vn_t31601 = rt_retain(v_7649);
VN_OWN Val vn_t31602 = rt_int((int64_t)1LL);
rt_add(vn_t31601, vn_t31602);
});
rt_arg_at(vn_t31600);
});
(rt_map_set(vn_t31597, vn_t31598, vn_t31599), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31603 = rt_retain(v_7649);
VN_OWN Val vn_t31604 = rt_int((int64_t)2LL);
rt_add(vn_t31603, vn_t31604);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31605 = rt_retain(v_7654);
VN_OWN Val vn_t31606 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t31605, vn_t31606)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7658 = ({
VN_OWN Val vn_t31607 = rt_retain(v_7652);
VN_OWN Val vn_t31608 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31609 = ({
VN_OWN Val vn_t31610 = ({
VN_OWN Val vn_t31611 = rt_retain(v_7649);
VN_OWN Val vn_t31612 = rt_int((int64_t)1LL);
rt_add(vn_t31611, vn_t31612);
});
rt_arg_at(vn_t31610);
});
(rt_map_set(vn_t31607, vn_t31608, vn_t31609), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31613 = rt_retain(v_7649);
VN_OWN Val vn_t31614 = rt_int((int64_t)2LL);
rt_add(vn_t31613, vn_t31614);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31615 = rt_retain(v_7654);
VN_OWN Val vn_t31616 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t31615, vn_t31616)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7659 = ({
VN_OWN Val vn_t31617 = rt_retain(v_7652);
VN_OWN Val vn_t31618 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31619 = ({
VN_OWN Val vn_t31620 = ({
VN_OWN Val vn_t31621 = rt_retain(v_7649);
VN_OWN Val vn_t31622 = rt_int((int64_t)1LL);
rt_add(vn_t31621, vn_t31622);
});
rt_arg_at(vn_t31620);
});
(rt_map_set(vn_t31617, vn_t31618, vn_t31619), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31623 = rt_retain(v_7649);
VN_OWN Val vn_t31624 = rt_int((int64_t)2LL);
rt_add(vn_t31623, vn_t31624);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31625 = rt_retain(v_7654);
VN_OWN Val vn_t31626 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t31625, vn_t31626)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7660 = ({
VN_OWN Val vn_t31627 = rt_retain(v_7652);
VN_OWN Val vn_t31628 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31629 = ({
VN_OWN Val vn_t31630 = ({
VN_OWN Val vn_t31631 = rt_retain(v_7649);
VN_OWN Val vn_t31632 = rt_int((int64_t)1LL);
rt_add(vn_t31631, vn_t31632);
});
rt_arg_at(vn_t31630);
});
(rt_map_set(vn_t31627, vn_t31628, vn_t31629), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31633 = rt_retain(v_7649);
VN_OWN Val vn_t31634 = rt_int((int64_t)2LL);
rt_add(vn_t31633, vn_t31634);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31635 = rt_retain(v_7654);
VN_OWN Val vn_t31636 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t31635, vn_t31636)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7661 = ({
VN_OWN Val vn_t31637 = rt_retain(v_7652);
VN_OWN Val vn_t31638 = rt_str_new("cc", 2);
VN_OWN Val vn_t31639 = ({
VN_OWN Val vn_t31640 = ({
VN_OWN Val vn_t31641 = rt_retain(v_7649);
VN_OWN Val vn_t31642 = rt_int((int64_t)1LL);
rt_add(vn_t31641, vn_t31642);
});
rt_arg_at(vn_t31640);
});
(rt_map_set(vn_t31637, vn_t31638, vn_t31639), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31643 = rt_retain(v_7649);
VN_OWN Val vn_t31644 = rt_int((int64_t)2LL);
rt_add(vn_t31643, vn_t31644);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31645 = rt_retain(v_7654);
VN_OWN Val vn_t31646 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t31645, vn_t31646)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7662 = ({
VN_OWN Val vn_t31647 = rt_retain(v_7652);
VN_OWN Val vn_t31648 = rt_str_new("split", 5);
VN_OWN Val vn_t31649 = ({
VN_OWN Val vn_t31650 = ({
VN_OWN Val vn_t31651 = rt_retain(v_7649);
VN_OWN Val vn_t31652 = rt_int((int64_t)1LL);
rt_add(vn_t31651, vn_t31652);
});
rt_arg_at(vn_t31650);
});
(rt_map_set(vn_t31647, vn_t31648, vn_t31649), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31653 = rt_retain(v_7649);
VN_OWN Val vn_t31654 = rt_int((int64_t)2LL);
rt_add(vn_t31653, vn_t31654);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31655 = rt_retain(v_7654);
VN_OWN Val vn_t31656 = rt_str_new("--only", 6);
rt_retain(vn_bool(rt_eq(vn_t31655, vn_t31656)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7663 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31657 = rt_retain(v_7652);
VN_OWN Val vn_t31658 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t31657, vn_t31658)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31659 = rt_retain(v_7652);
VN_OWN Val vn_t31660 = rt_str_new("only", 4);
VN_OWN Val vn_t31661 = ({
VN_OWN Val vn_t31662 = rt_retain(g_ctor_0);
rt_array_new(vn_t31662);
});
rt_map_get(vn_t31659, vn_t31660, vn_t31661);
})) : (({
VN_OWN Val vn_t31663 = rt_retain(g_ctor_0);
rt_array_new(vn_t31663);
}));
});
{ VN_OWN Val v_7664 = ({
VN_OWN Val vn_t31664 = rt_retain(v_7663);
VN_OWN Val vn_t31665 = ({
VN_OWN Val vn_t31666 = ({
VN_OWN Val vn_t31667 = rt_retain(v_7649);
VN_OWN Val vn_t31668 = rt_int((int64_t)1LL);
rt_add(vn_t31667, vn_t31668);
});
rt_arg_at(vn_t31666);
});
(rt_array_push(vn_t31664, vn_t31665), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7665 = ({
VN_OWN Val vn_t31669 = rt_retain(v_7652);
VN_OWN Val vn_t31670 = rt_str_new("only", 4);
VN_OWN Val vn_t31671 = rt_retain(v_7663);
(rt_map_set(vn_t31669, vn_t31670, vn_t31671), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31672 = rt_retain(v_7649);
VN_OWN Val vn_t31673 = rt_int((int64_t)2LL);
rt_add(vn_t31672, vn_t31673);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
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
VN_OWN Val vn_t31674 = rt_retain(v_7654);
VN_OWN Val vn_t31675 = rt_str_new("--name", 6);
rt_retain(vn_bool(rt_eq(vn_t31674, vn_t31675)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7666 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31676 = rt_retain(v_7652);
VN_OWN Val vn_t31677 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t31676, vn_t31677)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31678 = rt_retain(v_7652);
VN_OWN Val vn_t31679 = rt_str_new("name", 4);
VN_OWN Val vn_t31680 = ({
VN_OWN Val vn_t31681 = rt_retain(g_ctor_0);
rt_array_new(vn_t31681);
});
rt_map_get(vn_t31678, vn_t31679, vn_t31680);
})) : (({
VN_OWN Val vn_t31682 = rt_retain(g_ctor_0);
rt_array_new(vn_t31682);
}));
});
{ VN_OWN Val v_7667 = ({
VN_OWN Val vn_t31683 = rt_retain(v_7666);
VN_OWN Val vn_t31684 = ({
VN_OWN Val vn_t31685 = ({
VN_OWN Val vn_t31686 = rt_retain(v_7649);
VN_OWN Val vn_t31687 = rt_int((int64_t)1LL);
rt_add(vn_t31686, vn_t31687);
});
rt_arg_at(vn_t31685);
});
(rt_array_push(vn_t31683, vn_t31684), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7668 = ({
VN_OWN Val vn_t31688 = rt_retain(v_7652);
VN_OWN Val vn_t31689 = rt_str_new("name", 4);
VN_OWN Val vn_t31690 = rt_retain(v_7666);
(rt_map_set(vn_t31688, vn_t31689, vn_t31690), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31691 = rt_retain(v_7649);
VN_OWN Val vn_t31692 = rt_int((int64_t)2LL);
rt_add(vn_t31691, vn_t31692);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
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
VN_OWN Val vn_t31693 = rt_retain(v_7654);
VN_OWN Val vn_t31694 = rt_str_new("--list", 6);
rt_retain(vn_bool(rt_eq(vn_t31693, vn_t31694)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7669 = ({
VN_OWN Val vn_t31695 = rt_retain(v_7652);
VN_OWN Val vn_t31696 = rt_str_new("list", 4);
VN_OWN Val vn_t31697 = rt_str_new("1", 1);
(rt_map_set(vn_t31695, vn_t31696, vn_t31697), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31698 = rt_retain(v_7649);
VN_OWN Val vn_t31699 = rt_int((int64_t)1LL);
rt_add(vn_t31698, vn_t31699);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31700 = rt_retain(v_7654);
VN_OWN Val vn_t31701 = rt_str_new("--timeout", 9);
rt_retain(vn_bool(rt_eq(vn_t31700, vn_t31701)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7670 = ({
VN_OWN Val vn_t31702 = rt_retain(v_7652);
VN_OWN Val vn_t31703 = rt_str_new("timeout", 7);
VN_OWN Val vn_t31704 = ({
VN_OWN Val vn_t31705 = ({
VN_OWN Val vn_t31706 = rt_retain(v_7649);
VN_OWN Val vn_t31707 = rt_int((int64_t)1LL);
rt_add(vn_t31706, vn_t31707);
});
rt_arg_at(vn_t31705);
});
(rt_map_set(vn_t31702, vn_t31703, vn_t31704), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31708 = rt_retain(v_7649);
VN_OWN Val vn_t31709 = rt_int((int64_t)2LL);
rt_add(vn_t31708, vn_t31709);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31710 = rt_retain(v_7654);
VN_OWN Val vn_t31711 = rt_str_new("--compiler", 10);
rt_retain(vn_bool(rt_eq(vn_t31710, vn_t31711)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7671 = ({
VN_OWN Val vn_t31712 = rt_retain(v_7652);
VN_OWN Val vn_t31713 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31714 = ({
VN_OWN Val vn_t31715 = ({
VN_OWN Val vn_t31716 = rt_retain(v_7649);
VN_OWN Val vn_t31717 = rt_int((int64_t)1LL);
rt_add(vn_t31716, vn_t31717);
});
rt_arg_at(vn_t31715);
});
(rt_map_set(vn_t31712, vn_t31713, vn_t31714), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31718 = rt_retain(v_7649);
VN_OWN Val vn_t31719 = rt_int((int64_t)2LL);
rt_add(vn_t31718, vn_t31719);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31720 = ({
VN_OWN Val vn_t31722 = rt_retain(v_7654);
VN_OWN Val vn_t31723 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t31722, vn_t31723});
});
VN_OWN Val vn_t31721 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31720, vn_t31721)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31724 = ({
VN_OWN Val vn_t31725 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t31726 = rt_retain(v_7654);
rt_str_concat(vn_t31725, vn_t31726);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31724});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7672 = ({
VN_OWN Val vn_t31727 = rt_retain(v_7653);
VN_OWN Val vn_t31728 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31729 = rt_retain(v_7654);
(rt_array_set(vn_t31727, vn_t31728, vn_t31729), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31730 = rt_retain(v_7649);
VN_OWN Val vn_t31731 = rt_int((int64_t)1LL);
rt_add(vn_t31730, vn_t31731);
});
Val vn_ta_1 = rt_retain(v_7650);
Val vn_ta_2 = rt_retain(v_7651);
Val vn_ta_3 = rt_retain(v_7652);
Val vn_ta_4 = rt_retain(v_7653);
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
if (!vn_t31569) rt_match_fail();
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
Val fn_1326_findDoubleDash(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31732 = rt_retain(args[0]);
VN_OWN Val vn_t31733 = rt_retain(args[1]);
int vn_t31734 = 0;
if (!vn_t31734) {
VN_OWN Val v_7673 = rt_retain(vn_t31732);
VN_OWN Val v_7674 = rt_retain(vn_t31733);
vn_t31734 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31735 = rt_retain(v_7673);
VN_OWN Val vn_t31736 = rt_retain(v_7674);
rt_retain(vn_bool(rt_ge(vn_t31735, vn_t31736)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7674);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31737 = ({
VN_OWN Val vn_t31739 = rt_retain(v_7673);
rt_arg_at(vn_t31739);
});
VN_OWN Val vn_t31738 = rt_str_new("--", 2);
rt_retain(vn_bool(rt_eq(vn_t31737, vn_t31738)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7673);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t31740 = rt_retain(v_7673);
VN_OWN Val vn_t31741 = rt_int((int64_t)1LL);
rt_add(vn_t31740, vn_t31741);
});
Val vn_ta_1 = rt_retain(v_7674);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}
}

}

}
if (!vn_t31734) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1327_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t31742 = rt_retain(args[0]);
VN_OWN Val vn_t31743 = rt_retain(args[1]);
VN_OWN Val vn_t31744 = rt_retain(args[2]);
VN_OWN Val vn_t31745 = rt_retain(args[3]);
VN_OWN Val vn_t31746 = rt_retain(args[4]);
VN_OWN Val vn_t31747 = rt_retain(args[5]);
int vn_t31748 = 0;
if (!vn_t31748) {
VN_OWN Val v_7675 = rt_retain(vn_t31742);
VN_OWN Val v_7676 = rt_retain(vn_t31743);
VN_OWN Val v_7677 = rt_retain(vn_t31744);
VN_OWN Val v_7678 = rt_retain(vn_t31745);
VN_OWN Val v_7679 = rt_retain(vn_t31746);
VN_OWN Val v_7680 = rt_retain(vn_t31747);
vn_t31748 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31749 = rt_retain(v_7679);
VN_OWN Val vn_t31750 = rt_retain(v_7680);
rt_retain(vn_bool(rt_ge(vn_t31749, vn_t31750)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7681 = ({
VN_OWN Val vn_t31751 = ({
VN_OWN Val vn_t31753 = ({
VN_OWN Val vn_t31755 = rt_retain(v_7676);
VN_OWN Val vn_t31756 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31755, vn_t31756);
});
VN_OWN Val vn_t31754 = ({
VN_OWN Val vn_t31757 = rt_retain(v_7679);
rt_str_from_int(vn_t31757);
});
rt_str_concat(vn_t31753, vn_t31754);
});
VN_OWN Val vn_t31752 = rt_str_new(".c", 2);
rt_str_concat(vn_t31751, vn_t31752);
});
{ VN_OWN Val v_7682 = ({
VN_OWN Val vn_t31758 = ({
VN_OWN Val vn_t31760 = ({
VN_OWN Val vn_t31762 = rt_retain(v_7676);
VN_OWN Val vn_t31763 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31762, vn_t31763);
});
VN_OWN Val vn_t31761 = ({
VN_OWN Val vn_t31764 = rt_retain(v_7679);
rt_str_from_int(vn_t31764);
});
rt_str_concat(vn_t31760, vn_t31761);
});
VN_OWN Val vn_t31759 = rt_str_new(".o", 2);
rt_str_concat(vn_t31758, vn_t31759);
});
{ VN_OWN Val v_7683 = ({
VN_OWN Val vn_t31765 = rt_retain(v_7675);
VN_OWN Val vn_t31766 = ({
VN_OWN Val vn_t31767 = ({
VN_OWN Val vn_t31769 = ({
VN_OWN Val vn_t31771 = ({
VN_OWN Val vn_t31773 = ({
VN_OWN Val vn_t31775 = ({
VN_OWN Val vn_t31777 = ({
VN_OWN Val vn_t31779 = ({
VN_OWN Val vn_t31781 = ({
VN_OWN Val vn_t31783 = ({
VN_OWN Val vn_t31785 = ({
VN_OWN Val vn_t31787 = rt_retain(v_7678);
VN_OWN Val vn_t31788 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31787, vn_t31788);
});
VN_OWN Val vn_t31786 = rt_retain(v_7677);
rt_str_concat(vn_t31785, vn_t31786);
});
VN_OWN Val vn_t31784 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31783, vn_t31784);
});
VN_OWN Val vn_t31782 = rt_retain(v_7676);
rt_str_concat(vn_t31781, vn_t31782);
});
VN_OWN Val vn_t31780 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t31779, vn_t31780);
});
VN_OWN Val vn_t31778 = rt_retain(v_7681);
rt_str_concat(vn_t31777, vn_t31778);
});
VN_OWN Val vn_t31776 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31775, vn_t31776);
});
VN_OWN Val vn_t31774 = rt_retain(v_7682);
rt_str_concat(vn_t31773, vn_t31774);
});
VN_OWN Val vn_t31772 = rt_str_new(" & p", 4);
rt_str_concat(vn_t31771, vn_t31772);
});
VN_OWN Val vn_t31770 = ({
VN_OWN Val vn_t31789 = rt_retain(v_7679);
rt_str_from_int(vn_t31789);
});
rt_str_concat(vn_t31769, vn_t31770);
});
VN_OWN Val vn_t31768 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t31767, vn_t31768);
});
(rt_array_push(vn_t31765, vn_t31766), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7675);
Val vn_ta_1 = rt_retain(v_7676);
Val vn_ta_2 = rt_retain(v_7677);
Val vn_ta_3 = rt_retain(v_7678);
Val vn_ta_4 = ({
VN_OWN Val vn_t31790 = rt_retain(v_7679);
VN_OWN Val vn_t31791 = rt_int((int64_t)1LL);
rt_add(vn_t31790, vn_t31791);
});
Val vn_ta_5 = rt_retain(v_7680);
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
if (!vn_t31748) rt_match_fail();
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
Val fn_1328_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31792 = rt_retain(args[0]);
VN_OWN Val vn_t31793 = rt_retain(args[1]);
VN_OWN Val vn_t31794 = rt_retain(args[2]);
int vn_t31795 = 0;
if (!vn_t31795) {
VN_OWN Val v_7684 = rt_retain(vn_t31792);
VN_OWN Val v_7685 = rt_retain(vn_t31793);
VN_OWN Val v_7686 = rt_retain(vn_t31794);
vn_t31795 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31796 = rt_retain(v_7685);
VN_OWN Val vn_t31797 = rt_retain(v_7686);
rt_retain(vn_bool(rt_ge(vn_t31796, vn_t31797)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7687 = ({
VN_OWN Val vn_t31798 = rt_retain(v_7684);
VN_OWN Val vn_t31799 = ({
VN_OWN Val vn_t31800 = ({
VN_OWN Val vn_t31802 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t31803 = ({
VN_OWN Val vn_t31804 = rt_retain(v_7685);
rt_str_from_int(vn_t31804);
});
rt_str_concat(vn_t31802, vn_t31803);
});
VN_OWN Val vn_t31801 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t31800, vn_t31801);
});
(rt_array_push(vn_t31798, vn_t31799), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7684);
Val vn_ta_1 = ({
VN_OWN Val vn_t31805 = rt_retain(v_7685);
VN_OWN Val vn_t31806 = rt_int((int64_t)1LL);
rt_add(vn_t31805, vn_t31806);
});
Val vn_ta_2 = rt_retain(v_7686);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t31795) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1329_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t31807 = rt_retain(args[0]);
VN_OWN Val vn_t31808 = rt_retain(args[1]);
VN_OWN Val vn_t31809 = rt_retain(args[2]);
VN_OWN Val vn_t31810 = rt_retain(args[3]);
int vn_t31811 = 0;
if (!vn_t31811) {
VN_OWN Val v_7688 = rt_retain(vn_t31807);
VN_OWN Val v_7689 = rt_retain(vn_t31808);
VN_OWN Val v_7690 = rt_retain(vn_t31809);
VN_OWN Val v_7691 = rt_retain(vn_t31810);
vn_t31811 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31812 = rt_retain(v_7690);
VN_OWN Val vn_t31813 = rt_retain(v_7691);
rt_retain(vn_bool(rt_ge(vn_t31812, vn_t31813)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7692 = ({
VN_OWN Val vn_t31814 = rt_retain(v_7688);
VN_OWN Val vn_t31815 = ({
VN_OWN Val vn_t31816 = ({
VN_OWN Val vn_t31818 = ({
VN_OWN Val vn_t31820 = rt_retain(v_7689);
VN_OWN Val vn_t31821 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31820, vn_t31821);
});
VN_OWN Val vn_t31819 = ({
VN_OWN Val vn_t31822 = rt_retain(v_7690);
rt_str_from_int(vn_t31822);
});
rt_str_concat(vn_t31818, vn_t31819);
});
VN_OWN Val vn_t31817 = rt_str_new(".o ", 3);
rt_str_concat(vn_t31816, vn_t31817);
});
(rt_array_push(vn_t31814, vn_t31815), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7688);
Val vn_ta_1 = rt_retain(v_7689);
Val vn_ta_2 = ({
VN_OWN Val vn_t31823 = rt_retain(v_7690);
VN_OWN Val vn_t31824 = rt_int((int64_t)1LL);
rt_add(vn_t31823, vn_t31824);
});
Val vn_ta_3 = rt_retain(v_7691);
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
if (!vn_t31811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1330_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t31825 = rt_retain(args[0]);
VN_OWN Val vn_t31826 = rt_retain(args[1]);
VN_OWN Val vn_t31827 = rt_retain(args[2]);
VN_OWN Val vn_t31828 = rt_retain(args[3]);
VN_OWN Val vn_t31829 = rt_retain(args[4]);
VN_OWN Val vn_t31830 = rt_retain(args[5]);
int vn_t31831 = 0;
if (!vn_t31831) {
VN_OWN Val v_7693 = rt_retain(vn_t31825);
VN_OWN Val v_7694 = rt_retain(vn_t31826);
VN_OWN Val v_7695 = rt_retain(vn_t31827);
VN_OWN Val v_7696 = rt_retain(vn_t31828);
VN_OWN Val v_7697 = rt_retain(vn_t31829);
VN_OWN Val v_7698 = rt_retain(vn_t31830);
vn_t31831 = 1;
{
{ VN_OWN Val v_7699 = ({
VN_OWN Val vn_t31832 = rt_retain(g_ctor_0);
rt_array_new(vn_t31832);
});
{ VN_OWN Val v_7700 = ({
VN_OWN Val vn_t31833 = rt_retain(v_7699);
VN_OWN Val vn_t31834 = ({
VN_OWN Val vn_t31835 = ({
VN_OWN Val vn_t31837 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t31838 = rt_retain(v_7693);
rt_str_concat(vn_t31837, vn_t31838);
});
VN_OWN Val vn_t31836 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t31835, vn_t31836);
});
(rt_array_push(vn_t31833, vn_t31834), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7701 = ({
VN_OWN Val vn_t31839 = rt_retain(v_7699);
VN_OWN Val vn_t31840 = rt_retain(v_7693);
VN_OWN Val vn_t31841 = rt_retain(v_7694);
VN_OWN Val vn_t31842 = rt_retain(v_7695);
VN_OWN Val vn_t31843 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31844 = rt_retain(v_7697);
rt_call_top(fn_1327_splitLaunchJobs, 6, (Val[]){vn_t31839, vn_t31840, vn_t31841, vn_t31842, vn_t31843, vn_t31844});
});
{ VN_OWN Val v_7702 = ({
VN_OWN Val vn_t31845 = rt_retain(v_7699);
VN_OWN Val vn_t31846 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31847 = rt_retain(v_7697);
rt_call_top(fn_1328_splitWaitJobs, 3, (Val[]){vn_t31845, vn_t31846, vn_t31847});
});
{ VN_OWN Val v_7703 = ({
VN_OWN Val vn_t31848 = rt_retain(g_ctor_0);
rt_array_new(vn_t31848);
});
{ VN_OWN Val v_7704 = ({
VN_OWN Val vn_t31849 = rt_retain(v_7703);
VN_OWN Val vn_t31850 = rt_retain(v_7693);
VN_OWN Val vn_t31851 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31852 = rt_retain(v_7697);
rt_call_top(fn_1329_splitObjList, 4, (Val[]){vn_t31849, vn_t31850, vn_t31851, vn_t31852});
});
{ VN_OWN Val v_7705 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31853 = rt_retain(v_7698);
VN_OWN Val vn_t31854 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31853, vn_t31854)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7698)) : (({
VN_OWN Val vn_t31855 = rt_retain(v_7694);
VN_OWN Val vn_t31856 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31855, vn_t31856);
}));
});
{ VN_OWN Val v_7706 = ({
VN_OWN Val vn_t31857 = rt_retain(v_7699);
VN_OWN Val vn_t31858 = ({
VN_OWN Val vn_t31859 = ({
VN_OWN Val vn_t31861 = ({
VN_OWN Val vn_t31863 = ({
VN_OWN Val vn_t31865 = ({
VN_OWN Val vn_t31867 = ({
VN_OWN Val vn_t31869 = ({
VN_OWN Val vn_t31871 = ({
VN_OWN Val vn_t31873 = ({
VN_OWN Val vn_t31875 = ({
VN_OWN Val vn_t31877 = rt_retain(v_7695);
VN_OWN Val vn_t31878 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31877, vn_t31878);
});
VN_OWN Val vn_t31876 = rt_retain(v_7694);
rt_str_concat(vn_t31875, vn_t31876);
});
VN_OWN Val vn_t31874 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31873, vn_t31874);
});
VN_OWN Val vn_t31872 = rt_retain(v_7693);
rt_str_concat(vn_t31871, vn_t31872);
});
VN_OWN Val vn_t31870 = rt_str_new(" ", 1);
rt_str_concat(vn_t31869, vn_t31870);
});
VN_OWN Val vn_t31868 = ({
VN_OWN Val vn_t31879 = rt_retain(v_7703);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t31879});
});
rt_str_concat(vn_t31867, vn_t31868);
});
VN_OWN Val vn_t31866 = rt_retain(v_7705);
rt_str_concat(vn_t31865, vn_t31866);
});
VN_OWN Val vn_t31864 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31863, vn_t31864);
});
VN_OWN Val vn_t31862 = rt_retain(v_7696);
rt_str_concat(vn_t31861, vn_t31862);
});
VN_OWN Val vn_t31860 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31859, vn_t31860);
});
(rt_array_push(vn_t31857, vn_t31858), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31880 = rt_retain(v_7699);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31880});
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
if (!vn_t31831) rt_match_fail();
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
Val fn_1331_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t31881 = rt_retain(args[0]);
VN_OWN Val vn_t31882 = rt_retain(args[1]);
VN_OWN Val vn_t31883 = rt_retain(args[2]);
VN_OWN Val vn_t31884 = rt_retain(args[3]);
VN_OWN Val vn_t31885 = rt_retain(args[4]);
VN_OWN Val vn_t31886 = rt_retain(args[5]);
VN_OWN Val vn_t31887 = rt_retain(args[6]);
VN_OWN Val vn_t31888 = rt_retain(args[7]);
int vn_t31889 = 0;
if (!vn_t31889) {
VN_OWN Val v_7707 = rt_retain(vn_t31881);
VN_OWN Val v_7708 = rt_retain(vn_t31882);
VN_OWN Val v_7709 = rt_retain(vn_t31883);
VN_OWN Val v_7710 = rt_retain(vn_t31884);
VN_OWN Val v_7711 = rt_retain(vn_t31885);
VN_OWN Val v_7712 = rt_retain(vn_t31886);
VN_OWN Val v_7713 = rt_retain(vn_t31887);
VN_OWN Val v_7714 = rt_retain(vn_t31888);
vn_t31889 = 1;
{
{ VN_OWN Val v_7715 = ({
VN_OWN Val vn_t31890 = rt_retain(v_7707);
VN_OWN Val vn_t31891 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31892 = rt_str_new("", 0);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31890, vn_t31891, vn_t31892});
});
{ VN_OWN Val v_7716 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31893 = rt_retain(v_7715);
VN_OWN Val vn_t31894 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31893, vn_t31894)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7715)) : (({
VN_OWN Val vn_t31895 = rt_retain(v_7709);
VN_OWN Val vn_t31896 = rt_str_new(".gen", 4);
rt_str_concat(vn_t31895, vn_t31896);
}));
});
{ VN_OWN Val v_7717 = ({
VN_OWN Val vn_t31897 = rt_retain(v_7716);
VN_OWN Val vn_t31898 = rt_retain(v_7708);
VN_OWN Val vn_t31899 = rt_retain(v_7710);
VN_OWN Val vn_t31900 = rt_retain(v_7711);
rt_call_top(fn_1322_compileToSplitDir, 4, (Val[]){vn_t31897, vn_t31898, vn_t31899, vn_t31900});
});
{ VN_OWN Val v_7718 = ({
VN_OWN Val vn_t31901 = rt_retain(v_7716);
VN_OWN Val vn_t31902 = rt_retain(v_7712);
VN_OWN Val vn_t31903 = rt_retain(v_7713);
VN_OWN Val vn_t31904 = rt_retain(v_7709);
VN_OWN Val vn_t31905 = ({
VN_OWN Val vn_t31906 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t31906});
});
VN_OWN Val vn_t31907 = rt_retain(v_7714);
rt_call_top(fn_1330_splitBuildCommand, 6, (Val[]){vn_t31901, vn_t31902, vn_t31903, vn_t31904, vn_t31905, vn_t31907});
});
{ VN_OWN Val v_7719 = ({
VN_OWN Val vn_t31908 = rt_retain(v_7718);
rt_system(vn_t31908);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31909 = rt_retain(v_7719);
VN_OWN Val vn_t31910 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31909, vn_t31910)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31911 = ({
VN_OWN Val vn_t31912 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31913 = ({
VN_OWN Val vn_t31914 = rt_retain(v_7719);
rt_str_from_int(vn_t31914);
});
rt_str_concat(vn_t31912, vn_t31913);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31911});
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
if (!vn_t31889) rt_match_fail();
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
Val fn_1332_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31915 = rt_retain(args[0]);
VN_OWN Val vn_t31916 = rt_retain(args[1]);
int vn_t31917 = 0;
if (!vn_t31917) {
VN_OWN Val v_7720 = rt_retain(vn_t31915);
VN_OWN Val v_7721 = rt_retain(vn_t31916);
vn_t31917 = 1;
{
{ VN_OWN Val v_7722 = ({
VN_OWN Val vn_t31918 = rt_retain(v_7720);
VN_OWN Val vn_t31919 = rt_str_new("out", 3);
VN_OWN Val vn_t31920 = rt_str_new("a.out", 5);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31918, vn_t31919, vn_t31920});
});
{ VN_OWN Val v_7723 = ({
VN_OWN Val vn_t31921 = rt_retain(v_7720);
VN_OWN Val vn_t31922 = rt_str_new("root", 4);
VN_OWN Val vn_t31923 = rt_str_new(".", 1);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31921, vn_t31922, vn_t31923});
});
{ VN_OWN Val v_7724 = ({
VN_OWN Val vn_t31924 = rt_retain(v_7720);
VN_OWN Val vn_t31925 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31926 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31924, vn_t31925, vn_t31926});
});
{ VN_OWN Val v_7725 = ({
VN_OWN Val vn_t31927 = rt_retain(v_7720);
VN_OWN Val vn_t31928 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31929 = rt_str_new("runtime", 7);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31927, vn_t31928, vn_t31929});
});
{ VN_OWN Val v_7726 = ({
VN_OWN Val vn_t31930 = rt_retain(v_7720);
VN_OWN Val vn_t31931 = rt_str_new("cc", 2);
VN_OWN Val vn_t31932 = rt_str_new("cc", 2);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31930, vn_t31931, vn_t31932});
});
{ VN_OWN Val v_7727 = ({
VN_OWN Val vn_t31933 = rt_retain(v_7720);
VN_OWN Val vn_t31934 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31935 = rt_str_new("", 0);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31933, vn_t31934, vn_t31935});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31936 = ({
VN_OWN Val vn_t31938 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t31938});
});
VN_OWN Val vn_t31937 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31936, vn_t31937)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31939 = rt_retain(v_7720);
VN_OWN Val vn_t31940 = rt_retain(v_7721);
VN_OWN Val vn_t31941 = rt_retain(v_7722);
VN_OWN Val vn_t31942 = rt_retain(v_7723);
VN_OWN Val vn_t31943 = rt_retain(v_7724);
VN_OWN Val vn_t31944 = rt_retain(v_7725);
VN_OWN Val vn_t31945 = rt_retain(v_7726);
VN_OWN Val vn_t31946 = rt_retain(v_7727);
vn_result = rt_tail_make(fn_1331_doBuildSplit, 8, (Val[]){vn_t31939, vn_t31940, vn_t31941, vn_t31942, vn_t31943, vn_t31944, vn_t31945, vn_t31946});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7728 = ({
VN_OWN Val vn_t31947 = rt_retain(v_7721);
VN_OWN Val vn_t31948 = rt_retain(v_7723);
VN_OWN Val vn_t31949 = rt_retain(v_7724);
rt_call_top(fn_1318_compileToC, 3, (Val[]){vn_t31947, vn_t31948, vn_t31949});
});
{ VN_OWN Val v_7729 = ({
VN_OWN Val vn_t31950 = rt_retain(v_7720);
VN_OWN Val vn_t31951 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31952 = rt_str_new("", 0);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31950, vn_t31951, vn_t31952});
});
{ VN_OWN Val v_7730 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31953 = rt_retain(v_7729);
VN_OWN Val vn_t31954 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31953, vn_t31954)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31955 = rt_retain(v_7729);
VN_OWN Val vn_t31956 = rt_retain(v_7728);
(rt_write_file(vn_t31955, vn_t31956), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7731 = ({
VN_OWN Val vn_t31957 = rt_retain(v_7722);
VN_OWN Val vn_t31958 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t31957, vn_t31958);
});
{ VN_OWN Val v_7732 = ({
VN_OWN Val vn_t31959 = rt_retain(v_7731);
VN_OWN Val vn_t31960 = rt_retain(v_7728);
(rt_write_file(vn_t31959, vn_t31960), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7733 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31961 = rt_retain(v_7727);
VN_OWN Val vn_t31962 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31961, vn_t31962)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7727)) : (({
VN_OWN Val vn_t31963 = rt_retain(v_7725);
VN_OWN Val vn_t31964 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31963, vn_t31964);
}));
});
{ VN_OWN Val v_7734 = ({
VN_OWN Val vn_t31965 = ({
VN_OWN Val vn_t31967 = ({
VN_OWN Val vn_t31969 = ({
VN_OWN Val vn_t31971 = ({
VN_OWN Val vn_t31973 = ({
VN_OWN Val vn_t31975 = ({
VN_OWN Val vn_t31977 = ({
VN_OWN Val vn_t31979 = ({
VN_OWN Val vn_t31981 = rt_retain(v_7726);
VN_OWN Val vn_t31982 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31981, vn_t31982);
});
VN_OWN Val vn_t31980 = rt_retain(v_7725);
rt_str_concat(vn_t31979, vn_t31980);
});
VN_OWN Val vn_t31978 = rt_str_new(" ", 1);
rt_str_concat(vn_t31977, vn_t31978);
});
VN_OWN Val vn_t31976 = rt_retain(v_7731);
rt_str_concat(vn_t31975, vn_t31976);
});
VN_OWN Val vn_t31974 = rt_str_new(" ", 1);
rt_str_concat(vn_t31973, vn_t31974);
});
VN_OWN Val vn_t31972 = rt_retain(v_7733);
rt_str_concat(vn_t31971, vn_t31972);
});
VN_OWN Val vn_t31970 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31969, vn_t31970);
});
VN_OWN Val vn_t31968 = rt_retain(v_7722);
rt_str_concat(vn_t31967, vn_t31968);
});
VN_OWN Val vn_t31966 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31965, vn_t31966);
});
{ VN_OWN Val v_7735 = ({
VN_OWN Val vn_t31983 = rt_retain(v_7734);
rt_system(vn_t31983);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31984 = rt_retain(v_7735);
VN_OWN Val vn_t31985 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31984, vn_t31985)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31986 = ({
VN_OWN Val vn_t31987 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31988 = ({
VN_OWN Val vn_t31989 = rt_retain(v_7735);
rt_str_from_int(vn_t31989);
});
rt_str_concat(vn_t31987, vn_t31988);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31986});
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
if (!vn_t31917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1333_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31990 = rt_retain(args[0]);
VN_OWN Val vn_t31991 = rt_retain(args[1]);
int vn_t31992 = 0;
if (!vn_t31992) {
VN_OWN Val v_7736 = rt_retain(vn_t31990);
VN_OWN Val v_7737 = rt_retain(vn_t31991);
vn_t31992 = 1;
{
{ VN_OWN Val v_7738 = ({
VN_OWN Val vn_t31993 = rt_retain(v_7736);
VN_OWN Val vn_t31994 = rt_str_new("root", 4);
VN_OWN Val vn_t31995 = rt_str_new(".", 1);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31993, vn_t31994, vn_t31995});
});
{ VN_OWN Val v_7739 = ({
VN_OWN Val vn_t31996 = rt_retain(v_7736);
VN_OWN Val vn_t31997 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31998 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31996, vn_t31997, vn_t31998});
});
{ VN_OWN Val v_7740 = ({
VN_OWN Val vn_t31999 = rt_retain(v_7736);
VN_OWN Val vn_t32000 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32001 = ({
VN_OWN Val vn_t32002 = rt_retain(v_7736);
VN_OWN Val vn_t32003 = rt_str_new("out", 3);
VN_OWN Val vn_t32004 = rt_str_new("", 0);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t32002, vn_t32003, vn_t32004});
});
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t31999, vn_t32000, vn_t32001});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32005 = rt_retain(v_7740);
VN_OWN Val vn_t32006 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32005, vn_t32006)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7741 = ({
VN_OWN Val vn_t32007 = rt_int((int64_t)0LL);
rt_call_top(fn_940_setSplitN, 1, (Val[]){vn_t32007});
});
{ VN_OWN Val v_7742 = ({
VN_OWN Val vn_t32008 = rt_retain(v_7737);
VN_OWN Val vn_t32009 = rt_retain(v_7738);
VN_OWN Val vn_t32010 = rt_retain(v_7739);
rt_call_top(fn_1318_compileToC, 3, (Val[]){vn_t32008, vn_t32009, vn_t32010});
});
{ VN_OWN Val v_7743 = ({
VN_OWN Val vn_t32011 = rt_retain(v_7742);
(rt_print(vn_t32011), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32012 = ({
VN_OWN Val vn_t32014 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t32014});
});
VN_OWN Val vn_t32013 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32012, vn_t32013)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7744 = ({
VN_OWN Val vn_t32015 = rt_retain(v_7740);
VN_OWN Val vn_t32016 = rt_retain(v_7737);
VN_OWN Val vn_t32017 = rt_retain(v_7738);
VN_OWN Val vn_t32018 = rt_retain(v_7739);
rt_call_top(fn_1322_compileToSplitDir, 4, (Val[]){vn_t32015, vn_t32016, vn_t32017, vn_t32018});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_7745 = ({
VN_OWN Val vn_t32019 = rt_retain(v_7737);
VN_OWN Val vn_t32020 = rt_retain(v_7738);
VN_OWN Val vn_t32021 = rt_retain(v_7739);
rt_call_top(fn_1318_compileToC, 3, (Val[]){vn_t32019, vn_t32020, vn_t32021});
});
vn_result = ({
VN_OWN Val vn_t32022 = rt_retain(v_7740);
VN_OWN Val vn_t32023 = rt_retain(v_7745);
(rt_write_file(vn_t32022, vn_t32023), rt_retain(g_ctor_0));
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
if (!vn_t31992) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1334_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32024 = rt_retain(args[0]);
int vn_t32025 = 0;
if (!vn_t32025) {
VN_OWN Val v_7746 = rt_retain(vn_t32024);
vn_t32025 = 1;
{
{ VN_OWN Val v_7747 = ({
VN_OWN Val vn_t32026 = rt_retain(g_ctor_0);
rt_array_new(vn_t32026);
});
{ VN_OWN Val v_7748 = ({
VN_OWN Val vn_t32027 = rt_retain(v_7747);
VN_OWN Val vn_t32028 = rt_str_new("'", 1);
(rt_array_push(vn_t32027, vn_t32028), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7749 = ({
VN_OWN Val vn_t32029 = rt_retain(v_7746);
VN_OWN Val vn_t32030 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32031 = ({
VN_OWN Val vn_t32032 = rt_retain(v_7746);
rt_str_length(vn_t32032);
});
VN_OWN Val vn_t32033 = rt_retain(v_7747);
rt_call_top(fn_1335_shellQuoteGo, 4, (Val[]){vn_t32029, vn_t32030, vn_t32031, vn_t32033});
});
{ VN_OWN Val v_7750 = ({
VN_OWN Val vn_t32034 = rt_retain(v_7747);
VN_OWN Val vn_t32035 = rt_str_new("'", 1);
(rt_array_push(vn_t32034, vn_t32035), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32036 = rt_retain(v_7747);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32036});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t32025) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1335_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32037 = rt_retain(args[0]);
VN_OWN Val vn_t32038 = rt_retain(args[1]);
VN_OWN Val vn_t32039 = rt_retain(args[2]);
VN_OWN Val vn_t32040 = rt_retain(args[3]);
int vn_t32041 = 0;
if (!vn_t32041) {
VN_OWN Val v_7751 = rt_retain(vn_t32037);
VN_OWN Val v_7752 = rt_retain(vn_t32038);
VN_OWN Val v_7753 = rt_retain(vn_t32039);
VN_OWN Val v_7754 = rt_retain(vn_t32040);
vn_t32041 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32042 = rt_retain(v_7752);
VN_OWN Val vn_t32043 = rt_retain(v_7753);
rt_retain(vn_bool(rt_ge(vn_t32042, vn_t32043)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7755 = ({
VN_OWN Val vn_t32044 = rt_retain(v_7751);
VN_OWN Val vn_t32045 = rt_retain(v_7752);
rt_str_at(vn_t32044, vn_t32045);
});
{ VN_OWN Val v_7756 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32046 = rt_retain(v_7755);
VN_OWN Val vn_t32047 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t32046, vn_t32047)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t32048 = rt_retain(v_7755);
rt_str_from_code(vn_t32048);
}));
});
{ VN_OWN Val v_7757 = ({
VN_OWN Val vn_t32049 = rt_retain(v_7754);
VN_OWN Val vn_t32050 = rt_retain(v_7756);
(rt_array_push(vn_t32049, vn_t32050), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7751);
Val vn_ta_1 = ({
VN_OWN Val vn_t32051 = rt_retain(v_7752);
VN_OWN Val vn_t32052 = rt_int((int64_t)1LL);
rt_add(vn_t32051, vn_t32052);
});
Val vn_ta_2 = rt_retain(v_7753);
Val vn_ta_3 = rt_retain(v_7754);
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
if (!vn_t32041) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1336_splitOnChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32053 = rt_retain(args[0]);
VN_OWN Val vn_t32054 = rt_retain(args[1]);
int vn_t32055 = 0;
if (!vn_t32055) {
VN_OWN Val v_7758 = rt_retain(vn_t32053);
VN_OWN Val v_7759 = rt_retain(vn_t32054);
vn_t32055 = 1;
{
{ VN_OWN Val v_7760 = ({
VN_OWN Val vn_t32056 = rt_retain(g_ctor_0);
rt_array_new(vn_t32056);
});
{ VN_OWN Val v_7761 = ({
VN_OWN Val vn_t32057 = rt_retain(v_7758);
VN_OWN Val vn_t32058 = rt_retain(v_7759);
VN_OWN Val vn_t32059 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32060 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32061 = ({
VN_OWN Val vn_t32062 = rt_retain(v_7758);
rt_str_length(vn_t32062);
});
VN_OWN Val vn_t32063 = rt_retain(v_7760);
rt_call_top(fn_1337_splitOnCharGo, 6, (Val[]){vn_t32057, vn_t32058, vn_t32059, vn_t32060, vn_t32061, vn_t32063});
});
vn_result = rt_retain(v_7760);
goto vn_loop_done;

}

}

}

}
if (!vn_t32055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1337_splitOnCharGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32064 = rt_retain(args[0]);
VN_OWN Val vn_t32065 = rt_retain(args[1]);
VN_OWN Val vn_t32066 = rt_retain(args[2]);
VN_OWN Val vn_t32067 = rt_retain(args[3]);
VN_OWN Val vn_t32068 = rt_retain(args[4]);
VN_OWN Val vn_t32069 = rt_retain(args[5]);
int vn_t32070 = 0;
if (!vn_t32070) {
VN_OWN Val v_7762 = rt_retain(vn_t32064);
VN_OWN Val v_7763 = rt_retain(vn_t32065);
VN_OWN Val v_7764 = rt_retain(vn_t32066);
VN_OWN Val v_7765 = rt_retain(vn_t32067);
VN_OWN Val v_7766 = rt_retain(vn_t32068);
VN_OWN Val v_7767 = rt_retain(vn_t32069);
vn_t32070 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32071 = rt_retain(v_7765);
VN_OWN Val vn_t32072 = rt_retain(v_7766);
rt_retain(vn_bool(rt_ge(vn_t32071, vn_t32072)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7768 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32073 = rt_retain(v_7765);
VN_OWN Val vn_t32074 = rt_retain(v_7764);
rt_retain(vn_bool(rt_gt(vn_t32073, vn_t32074)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32075 = rt_retain(v_7767);
VN_OWN Val vn_t32076 = ({
VN_OWN Val vn_t32077 = rt_retain(v_7764);
VN_OWN Val vn_t32078 = ({
VN_OWN Val vn_t32079 = rt_retain(v_7765);
VN_OWN Val vn_t32080 = rt_retain(v_7764);
rt_sub(vn_t32079, vn_t32080);
});
VN_OWN Val vn_t32081 = rt_retain(v_7762);
rt_str_substring(vn_t32077, vn_t32078, vn_t32081);
});
(rt_array_push(vn_t32075, vn_t32076), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32082 = ({
VN_OWN Val vn_t32084 = rt_retain(v_7762);
VN_OWN Val vn_t32085 = rt_retain(v_7765);
rt_str_at(vn_t32084, vn_t32085);
});
VN_OWN Val vn_t32083 = rt_retain(v_7763);
rt_retain(vn_bool(rt_eq(vn_t32082, vn_t32083)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7769 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32086 = rt_retain(v_7765);
VN_OWN Val vn_t32087 = rt_retain(v_7764);
rt_retain(vn_bool(rt_gt(vn_t32086, vn_t32087)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32088 = rt_retain(v_7767);
VN_OWN Val vn_t32089 = ({
VN_OWN Val vn_t32090 = rt_retain(v_7764);
VN_OWN Val vn_t32091 = ({
VN_OWN Val vn_t32092 = rt_retain(v_7765);
VN_OWN Val vn_t32093 = rt_retain(v_7764);
rt_sub(vn_t32092, vn_t32093);
});
VN_OWN Val vn_t32094 = rt_retain(v_7762);
rt_str_substring(vn_t32090, vn_t32091, vn_t32094);
});
(rt_array_push(vn_t32088, vn_t32089), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7762);
Val vn_ta_1 = rt_retain(v_7763);
Val vn_ta_2 = ({
VN_OWN Val vn_t32095 = rt_retain(v_7765);
VN_OWN Val vn_t32096 = rt_int((int64_t)1LL);
rt_add(vn_t32095, vn_t32096);
});
Val vn_ta_3 = ({
VN_OWN Val vn_t32097 = rt_retain(v_7765);
VN_OWN Val vn_t32098 = rt_int((int64_t)1LL);
rt_add(vn_t32097, vn_t32098);
});
Val vn_ta_4 = rt_retain(v_7766);
Val vn_ta_5 = rt_retain(v_7767);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7762);
Val vn_ta_1 = rt_retain(v_7763);
Val vn_ta_2 = rt_retain(v_7764);
Val vn_ta_3 = ({
VN_OWN Val vn_t32099 = rt_retain(v_7765);
VN_OWN Val vn_t32100 = rt_int((int64_t)1LL);
rt_add(vn_t32099, vn_t32100);
});
Val vn_ta_4 = rt_retain(v_7766);
Val vn_ta_5 = rt_retain(v_7767);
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
if (!vn_t32070) rt_match_fail();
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
Val fn_1338_absNormPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32101 = rt_retain(args[0]);
int vn_t32102 = 0;
if (!vn_t32102) {
VN_OWN Val v_7770 = rt_retain(vn_t32101);
vn_t32102 = 1;
{
{ VN_OWN Val v_7771 = ({
VN_OWN Val vn_t32103 = rt_str_new("PWD", 3);
rt_get_env(vn_t32103);
});
{ VN_OWN Val v_7772 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32104 = ({
VN_OWN Val vn_t32106 = rt_retain(v_7771);
rt_str_length(vn_t32106);
});
VN_OWN Val vn_t32105 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32104, vn_t32105)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (rt_retain(v_7771));
});
{ VN_OWN Val v_7773 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32107 = ({
VN_OWN Val vn_t32109 = rt_retain(v_7770);
rt_str_length(vn_t32109);
});
VN_OWN Val vn_t32108 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32107, vn_t32108)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32110 = ({
VN_OWN Val vn_t32112 = rt_retain(v_7770);
VN_OWN Val vn_t32113 = rt_int((int64_t)0LL);
rt_str_at(vn_t32112, vn_t32113);
});
VN_OWN Val vn_t32111 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32110, vn_t32111)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7770)) : (({
VN_OWN Val vn_t32114 = ({
VN_OWN Val vn_t32116 = rt_retain(v_7772);
VN_OWN Val vn_t32117 = rt_str_new("/", 1);
rt_str_concat(vn_t32116, vn_t32117);
});
VN_OWN Val vn_t32115 = rt_retain(v_7770);
rt_str_concat(vn_t32114, vn_t32115);
}));
});
{ VN_OWN Val v_7774 = ({
VN_OWN Val vn_t32118 = rt_retain(v_7773);
VN_OWN Val vn_t32119 = rt_int((int64_t)47LL);
rt_call_top(fn_1336_splitOnChar, 2, (Val[]){vn_t32118, vn_t32119});
});
{ VN_OWN Val v_7775 = ({
VN_OWN Val vn_t32120 = rt_retain(g_ctor_0);
rt_array_new(vn_t32120);
});
{ VN_OWN Val v_7776 = ({
VN_OWN Val vn_t32121 = rt_retain(v_7774);
VN_OWN Val vn_t32122 = rt_retain(v_7775);
VN_OWN Val vn_t32123 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32124 = ({
VN_OWN Val vn_t32125 = rt_retain(v_7774);
rt_array_length(vn_t32125);
});
VN_OWN Val vn_t32126 = rt_int((int64_t)0LL);
rt_call_top(fn_1339_normAbsSegs, 5, (Val[]){vn_t32121, vn_t32122, vn_t32123, vn_t32124, vn_t32126});
});
{ VN_OWN Val v_7777 = ({
VN_OWN Val vn_t32127 = rt_retain(g_ctor_0);
rt_array_new(vn_t32127);
});
{ VN_OWN Val v_7778 = ({
VN_OWN Val vn_t32128 = rt_retain(v_7777);
VN_OWN Val vn_t32129 = rt_str_new("/", 1);
(rt_array_push(vn_t32128, vn_t32129), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7779 = ({
VN_OWN Val vn_t32130 = rt_retain(v_7775);
VN_OWN Val vn_t32131 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32132 = rt_retain(v_7776);
VN_OWN Val vn_t32133 = rt_retain(v_7777);
rt_call_top(fn_1340_normJoinSegs, 4, (Val[]){vn_t32130, vn_t32131, vn_t32132, vn_t32133});
});
{
VN_OWN Val vn_t32134 = rt_retain(v_7777);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32134});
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
if (!vn_t32102) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1339_normAbsSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t32135 = rt_retain(args[0]);
VN_OWN Val vn_t32136 = rt_retain(args[1]);
VN_OWN Val vn_t32137 = rt_retain(args[2]);
VN_OWN Val vn_t32138 = rt_retain(args[3]);
VN_OWN Val vn_t32139 = rt_retain(args[4]);
int vn_t32140 = 0;
if (!vn_t32140) {
VN_OWN Val v_7780 = rt_retain(vn_t32135);
VN_OWN Val v_7781 = rt_retain(vn_t32136);
VN_OWN Val v_7782 = rt_retain(vn_t32137);
VN_OWN Val v_7783 = rt_retain(vn_t32138);
VN_OWN Val v_7784 = rt_retain(vn_t32139);
vn_t32140 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32141 = rt_retain(v_7782);
VN_OWN Val vn_t32142 = rt_retain(v_7783);
rt_retain(vn_bool(rt_ge(vn_t32141, vn_t32142)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7784);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7785 = ({
VN_OWN Val vn_t32143 = rt_retain(v_7780);
VN_OWN Val vn_t32144 = rt_retain(v_7782);
rt_array_get(vn_t32143, vn_t32144);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32145 = rt_retain(v_7785);
VN_OWN Val vn_t32146 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32145, vn_t32146)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32147 = rt_retain(v_7785);
VN_OWN Val vn_t32148 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t32147, vn_t32148)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7780);
Val vn_ta_1 = rt_retain(v_7781);
Val vn_ta_2 = ({
VN_OWN Val vn_t32149 = rt_retain(v_7782);
VN_OWN Val vn_t32150 = rt_int((int64_t)1LL);
rt_add(vn_t32149, vn_t32150);
});
Val vn_ta_3 = rt_retain(v_7783);
Val vn_ta_4 = rt_retain(v_7784);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32151 = rt_retain(v_7785);
VN_OWN Val vn_t32152 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t32151, vn_t32152)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7780);
Val vn_ta_1 = rt_retain(v_7781);
Val vn_ta_2 = ({
VN_OWN Val vn_t32153 = rt_retain(v_7782);
VN_OWN Val vn_t32154 = rt_int((int64_t)1LL);
rt_add(vn_t32153, vn_t32154);
});
Val vn_ta_3 = rt_retain(v_7783);
Val vn_ta_4 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32155 = rt_retain(v_7784);
VN_OWN Val vn_t32156 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32155, vn_t32156)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32157 = rt_retain(v_7784);
VN_OWN Val vn_t32158 = rt_int((int64_t)1LL);
rt_sub(vn_t32157, vn_t32158);
})) : (rt_int((int64_t)0LL));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_7786 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32159 = rt_retain(v_7784);
VN_OWN Val vn_t32160 = ({
VN_OWN Val vn_t32161 = rt_retain(v_7781);
rt_array_length(vn_t32161);
});
rt_retain(vn_bool(rt_lt(vn_t32159, vn_t32160)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32162 = rt_retain(v_7781);
VN_OWN Val vn_t32163 = rt_retain(v_7784);
VN_OWN Val vn_t32164 = rt_retain(v_7785);
(rt_array_set(vn_t32162, vn_t32163, vn_t32164), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t32165 = rt_retain(v_7781);
VN_OWN Val vn_t32166 = rt_retain(v_7785);
(rt_array_push(vn_t32165, vn_t32166), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_7780);
Val vn_ta_1 = rt_retain(v_7781);
Val vn_ta_2 = ({
VN_OWN Val vn_t32167 = rt_retain(v_7782);
VN_OWN Val vn_t32168 = rt_int((int64_t)1LL);
rt_add(vn_t32167, vn_t32168);
});
Val vn_ta_3 = rt_retain(v_7783);
Val vn_ta_4 = ({
VN_OWN Val vn_t32169 = rt_retain(v_7784);
VN_OWN Val vn_t32170 = rt_int((int64_t)1LL);
rt_add(vn_t32169, vn_t32170);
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
if (!vn_t32140) rt_match_fail();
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
Val fn_1340_normJoinSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t32171 = rt_retain(args[0]);
VN_OWN Val vn_t32172 = rt_retain(args[1]);
VN_OWN Val vn_t32173 = rt_retain(args[2]);
VN_OWN Val vn_t32174 = rt_retain(args[3]);
int vn_t32175 = 0;
if (!vn_t32175) {
VN_OWN Val v_7787 = rt_retain(vn_t32171);
VN_OWN Val v_7788 = rt_retain(vn_t32172);
VN_OWN Val v_7789 = rt_retain(vn_t32173);
VN_OWN Val v_7790 = rt_retain(vn_t32174);
vn_t32175 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32176 = rt_retain(v_7788);
VN_OWN Val vn_t32177 = rt_retain(v_7789);
rt_retain(vn_bool(rt_ge(vn_t32176, vn_t32177)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7791 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32178 = rt_retain(v_7788);
VN_OWN Val vn_t32179 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32178, vn_t32179)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32180 = rt_retain(v_7790);
VN_OWN Val vn_t32181 = rt_str_new("/", 1);
(rt_array_push(vn_t32180, vn_t32181), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7792 = ({
VN_OWN Val vn_t32182 = rt_retain(v_7790);
VN_OWN Val vn_t32183 = ({
VN_OWN Val vn_t32184 = rt_retain(v_7787);
VN_OWN Val vn_t32185 = rt_retain(v_7788);
rt_array_get(vn_t32184, vn_t32185);
});
(rt_array_push(vn_t32182, vn_t32183), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7787);
Val vn_ta_1 = ({
VN_OWN Val vn_t32186 = rt_retain(v_7788);
VN_OWN Val vn_t32187 = rt_int((int64_t)1LL);
rt_add(vn_t32186, vn_t32187);
});
Val vn_ta_2 = rt_retain(v_7789);
Val vn_ta_3 = rt_retain(v_7790);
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
if (!vn_t32175) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1341_relativeTo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32188 = rt_retain(args[0]);
VN_OWN Val vn_t32189 = rt_retain(args[1]);
int vn_t32190 = 0;
if (!vn_t32190) {
VN_OWN Val v_7793 = rt_retain(vn_t32188);
VN_OWN Val v_7794 = rt_retain(vn_t32189);
vn_t32190 = 1;
{
{ VN_OWN Val v_7795 = ({
VN_OWN Val vn_t32191 = rt_retain(v_7793);
rt_call_top(fn_1338_absNormPath, 1, (Val[]){vn_t32191});
});
{ VN_OWN Val v_7796 = ({
VN_OWN Val vn_t32192 = rt_retain(v_7794);
rt_call_top(fn_1338_absNormPath, 1, (Val[]){vn_t32192});
});
{ VN_OWN Val v_7797 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32193 = rt_retain(v_7795);
VN_OWN Val vn_t32194 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t32193, vn_t32194)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/", 1)) : (({
VN_OWN Val vn_t32195 = rt_retain(v_7795);
VN_OWN Val vn_t32196 = rt_str_new("/", 1);
rt_str_concat(vn_t32195, vn_t32196);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32197 = rt_retain(v_7796);
VN_OWN Val vn_t32198 = rt_retain(v_7795);
rt_retain(vn_bool(rt_eq(vn_t32197, vn_t32198)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32199 = ({
VN_OWN Val vn_t32201 = rt_retain(v_7796);
VN_OWN Val vn_t32202 = rt_retain(v_7797);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32201, vn_t32202});
});
VN_OWN Val vn_t32200 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32199, vn_t32200)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32203 = ({
VN_OWN Val vn_t32204 = rt_retain(v_7797);
rt_str_length(vn_t32204);
});
VN_OWN Val vn_t32205 = ({
VN_OWN Val vn_t32206 = ({
VN_OWN Val vn_t32208 = rt_retain(v_7796);
rt_str_length(vn_t32208);
});
VN_OWN Val vn_t32207 = ({
VN_OWN Val vn_t32209 = rt_retain(v_7797);
rt_str_length(vn_t32209);
});
rt_sub(vn_t32206, vn_t32207);
});
VN_OWN Val vn_t32210 = rt_retain(v_7796);
rt_str_substring(vn_t32203, vn_t32205, vn_t32210);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7796);
goto vn_loop_done;

}
}

}
}

}

}

}

}

}
if (!vn_t32190) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1342_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32211 = rt_retain(args[0]);
int vn_t32212 = 0;
if (!vn_t32212) {
VN_OWN Val v_7798 = rt_retain(vn_t32211);
vn_t32212 = 1;
{
{ VN_OWN Val v_7799 = ({
VN_OWN Val vn_t32213 = rt_retain(v_7798);
rt_str_length(vn_t32213);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32214 = rt_retain(v_7799);
VN_OWN Val vn_t32215 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t32214, vn_t32215)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32216 = ({
VN_OWN Val vn_t32218 = ({
VN_OWN Val vn_t32219 = rt_retain(v_7799);
VN_OWN Val vn_t32220 = rt_int((int64_t)5LL);
rt_sub(vn_t32219, vn_t32220);
});
VN_OWN Val vn_t32221 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32222 = rt_retain(v_7798);
rt_str_substring(vn_t32218, vn_t32221, vn_t32222);
});
VN_OWN Val vn_t32217 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t32216, vn_t32217)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32223 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32224 = ({
VN_OWN Val vn_t32225 = rt_retain(v_7799);
VN_OWN Val vn_t32226 = rt_int((int64_t)5LL);
rt_sub(vn_t32225, vn_t32226);
});
VN_OWN Val vn_t32227 = rt_retain(v_7798);
rt_str_substring(vn_t32223, vn_t32224, vn_t32227);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7798);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_7798);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t32212) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1343_dotsFromRel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32228 = rt_retain(args[0]);
int vn_t32229 = 0;
if (!vn_t32229) {
VN_OWN Val v_7800 = rt_retain(vn_t32228);
vn_t32229 = 1;
{
{ VN_OWN Val v_7801 = ({
VN_OWN Val vn_t32230 = rt_retain(v_7800);
rt_call_top(fn_1342_stripVunaExt, 1, (Val[]){vn_t32230});
});
{ VN_OWN Val v_7802 = ({
VN_OWN Val vn_t32231 = rt_retain(g_ctor_0);
rt_array_new(vn_t32231);
});
{ VN_OWN Val v_7803 = ({
VN_OWN Val vn_t32232 = rt_retain(v_7801);
VN_OWN Val vn_t32233 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32234 = ({
VN_OWN Val vn_t32235 = rt_retain(v_7801);
rt_str_length(vn_t32235);
});
VN_OWN Val vn_t32236 = rt_retain(v_7802);
rt_call_top(fn_1344_dotsFromRelGo, 4, (Val[]){vn_t32232, vn_t32233, vn_t32234, vn_t32236});
});
{
VN_OWN Val vn_t32237 = rt_retain(v_7802);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32237});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32229) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1344_dotsFromRelGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32238 = rt_retain(args[0]);
VN_OWN Val vn_t32239 = rt_retain(args[1]);
VN_OWN Val vn_t32240 = rt_retain(args[2]);
VN_OWN Val vn_t32241 = rt_retain(args[3]);
int vn_t32242 = 0;
if (!vn_t32242) {
VN_OWN Val v_7804 = rt_retain(vn_t32238);
VN_OWN Val v_7805 = rt_retain(vn_t32239);
VN_OWN Val v_7806 = rt_retain(vn_t32240);
VN_OWN Val v_7807 = rt_retain(vn_t32241);
vn_t32242 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32243 = rt_retain(v_7805);
VN_OWN Val vn_t32244 = rt_retain(v_7806);
rt_retain(vn_bool(rt_ge(vn_t32243, vn_t32244)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7808 = ({
VN_OWN Val vn_t32245 = rt_retain(v_7804);
VN_OWN Val vn_t32246 = rt_retain(v_7805);
rt_str_at(vn_t32245, vn_t32246);
});
{ VN_OWN Val v_7809 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32247 = rt_retain(v_7808);
VN_OWN Val vn_t32248 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32247, vn_t32248)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (({
VN_OWN Val vn_t32249 = rt_retain(v_7808);
rt_str_from_code(vn_t32249);
}));
});
{ VN_OWN Val v_7810 = ({
VN_OWN Val vn_t32250 = rt_retain(v_7807);
VN_OWN Val vn_t32251 = rt_retain(v_7809);
(rt_array_push(vn_t32250, vn_t32251), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7804);
Val vn_ta_1 = ({
VN_OWN Val vn_t32252 = rt_retain(v_7805);
VN_OWN Val vn_t32253 = rt_int((int64_t)1LL);
rt_add(vn_t32252, vn_t32253);
});
Val vn_ta_2 = rt_retain(v_7806);
Val vn_ta_3 = rt_retain(v_7807);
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
if (!vn_t32242) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1345_moduleNameForTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32254 = rt_retain(args[0]);
VN_OWN Val vn_t32255 = rt_retain(args[1]);
VN_OWN Val vn_t32256 = rt_retain(args[2]);
VN_OWN Val vn_t32257 = rt_retain(args[3]);
int vn_t32258 = 0;
if (!vn_t32258) {
VN_OWN Val v_7811 = rt_retain(vn_t32254);
VN_OWN Val v_7812 = rt_retain(vn_t32255);
VN_OWN Val v_7813 = rt_retain(vn_t32256);
VN_OWN Val v_7814 = rt_retain(vn_t32257);
vn_t32258 = 1;
{
{ VN_OWN Val v_7815 = ({
VN_OWN Val vn_t32259 = rt_retain(v_7813);
rt_call_top(fn_1338_absNormPath, 1, (Val[]){vn_t32259});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32260 = rt_retain(v_7815);
VN_OWN Val vn_t32261 = rt_retain(v_7812);
rt_retain(vn_bool(rt_eq(vn_t32260, vn_t32261)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Prelude", 7);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7816 = ({
VN_OWN Val vn_t32262 = rt_retain(v_7811);
VN_OWN Val vn_t32263 = rt_retain(v_7813);
rt_call_top(fn_1341_relativeTo, 2, (Val[]){vn_t32262, vn_t32263});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32264 = ({
VN_OWN Val vn_t32266 = rt_retain(v_7816);
VN_OWN Val vn_t32267 = rt_str_new("lib/", 4);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32266, vn_t32267});
});
VN_OWN Val vn_t32265 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32264, vn_t32265)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32268 = ({
VN_OWN Val vn_t32269 = rt_int((int64_t)4LL);
VN_OWN Val vn_t32270 = ({
VN_OWN Val vn_t32271 = ({
VN_OWN Val vn_t32273 = rt_retain(v_7816);
rt_str_length(vn_t32273);
});
VN_OWN Val vn_t32272 = rt_int((int64_t)4LL);
rt_sub(vn_t32271, vn_t32272);
});
VN_OWN Val vn_t32274 = rt_retain(v_7816);
rt_str_substring(vn_t32269, vn_t32270, vn_t32274);
});
vn_result = rt_tail_make(fn_1343_dotsFromRel, 1, (Val[]){vn_t32268});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32275 = ({
VN_OWN Val vn_t32277 = rt_retain(v_7816);
VN_OWN Val vn_t32278 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32277, vn_t32278});
});
VN_OWN Val vn_t32276 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32275, vn_t32276)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32279 = rt_str_new("Apps.", 5);
VN_OWN Val vn_t32280 = ({
VN_OWN Val vn_t32281 = ({
VN_OWN Val vn_t32282 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32283 = ({
VN_OWN Val vn_t32284 = ({
VN_OWN Val vn_t32286 = rt_retain(v_7816);
rt_str_length(vn_t32286);
});
VN_OWN Val vn_t32285 = rt_int((int64_t)5LL);
rt_sub(vn_t32284, vn_t32285);
});
VN_OWN Val vn_t32287 = rt_retain(v_7816);
rt_str_substring(vn_t32282, vn_t32283, vn_t32287);
});
rt_call_top(fn_1343_dotsFromRel, 1, (Val[]){vn_t32281});
});
rt_str_concat(vn_t32279, vn_t32280);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7814);
goto vn_loop_done;

}
}

}
}

}

}
}

}

}

}
if (!vn_t32258) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1346_findVunaFiles(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32288 = rt_retain(args[0]);
int vn_t32289 = 0;
if (!vn_t32289) {
VN_OWN Val v_7817 = rt_retain(vn_t32288);
vn_t32289 = 1;
{
{ VN_OWN Val v_7818 = ({
VN_OWN Val vn_t32290 = ({
VN_OWN Val vn_t32291 = rt_retain(g_ctor_0);
rt_now(vn_t32291);
});
rt_str_from_int(vn_t32290);
});
{ VN_OWN Val v_7819 = ({
VN_OWN Val vn_t32292 = ({
VN_OWN Val vn_t32294 = rt_str_new("/tmp/vn-check-files-", 20);
VN_OWN Val vn_t32295 = rt_retain(v_7818);
rt_str_concat(vn_t32294, vn_t32295);
});
VN_OWN Val vn_t32293 = rt_str_new(".txt", 4);
rt_str_concat(vn_t32292, vn_t32293);
});
{ VN_OWN Val v_7820 = ({
VN_OWN Val vn_t32296 = ({
VN_OWN Val vn_t32298 = ({
VN_OWN Val vn_t32300 = rt_str_new("find ", 5);
VN_OWN Val vn_t32301 = ({
VN_OWN Val vn_t32302 = rt_retain(v_7817);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32302});
});
rt_str_concat(vn_t32300, vn_t32301);
});
VN_OWN Val vn_t32299 = rt_str_new(" -type f -name '*.vuna' | LC_ALL=C sort > ", 42);
rt_str_concat(vn_t32298, vn_t32299);
});
VN_OWN Val vn_t32297 = ({
VN_OWN Val vn_t32303 = rt_retain(v_7819);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32303});
});
rt_str_concat(vn_t32296, vn_t32297);
});
{ VN_OWN Val v_7821 = ({
VN_OWN Val vn_t32304 = rt_retain(v_7820);
rt_system(vn_t32304);
});
{ VN_OWN Val v_7822 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32305 = rt_retain(v_7821);
VN_OWN Val vn_t32306 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32305, vn_t32306)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32307 = ({
VN_OWN Val vn_t32308 = rt_str_new("check: cannot scan directory: ", 30);
VN_OWN Val vn_t32309 = rt_retain(v_7817);
rt_str_concat(vn_t32308, vn_t32309);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32307});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7823 = ({
VN_OWN Val vn_t32310 = rt_retain(v_7819);
rt_read_file(vn_t32310);
});
{ VN_OWN Val v_7824 = ({
VN_OWN Val vn_t32311 = rt_retain(v_7819);
rt_remove_file(vn_t32311);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32312 = ({
VN_OWN Val vn_t32314 = rt_retain(v_7823);
rt_str_length(vn_t32314);
});
VN_OWN Val vn_t32313 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32312, vn_t32313)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32315 = rt_retain(g_ctor_0);
rt_array_new(vn_t32315);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32316 = rt_retain(v_7823);
VN_OWN Val vn_t32317 = rt_int((int64_t)10LL);
vn_result = rt_tail_make(fn_1336_splitOnChar, 2, (Val[]){vn_t32316, vn_t32317});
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
if (!vn_t32289) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1347_loadCheckTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32318 = rt_retain(args[0]);
VN_OWN Val vn_t32319 = rt_retain(args[1]);
VN_OWN Val vn_t32320 = rt_retain(args[2]);
VN_OWN Val vn_t32321 = rt_retain(args[3]);
int vn_t32322 = 0;
if (!vn_t32322) {
VN_OWN Val v_7825 = rt_retain(vn_t32318);
VN_OWN Val v_7826 = rt_retain(vn_t32319);
VN_OWN Val v_7827 = rt_retain(vn_t32320);
VN_OWN Val v_7828 = rt_retain(vn_t32321);
vn_t32322 = 1;
{
{ VN_OWN Val v_7829 = ({
VN_OWN Val vn_t32323 = rt_retain(v_7825);
VN_OWN Val vn_t32324 = rt_retain(v_7826);
VN_OWN Val vn_t32325 = rt_retain(v_7827);
VN_OWN Val vn_t32326 = rt_retain(v_7828);
rt_call_top(fn_1345_moduleNameForTarget, 4, (Val[]){vn_t32323, vn_t32324, vn_t32325, vn_t32326});
});
{
VN_OWN Val vn_t32327 = rt_retain(v_7829);
VN_OWN Val vn_t32328 = rt_retain(v_7827);
vn_result = rt_tail_make(fn_911_loadModule, 2, (Val[]){vn_t32327, vn_t32328});
}
goto vn_loop_done;

}

}

}
if (!vn_t32322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1348_loadCheckFiles(Val *env, Val *args) {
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
VN_OWN Val vn_t32329 = rt_retain(args[0]);
VN_OWN Val vn_t32330 = rt_retain(args[1]);
VN_OWN Val vn_t32331 = rt_retain(args[2]);
VN_OWN Val vn_t32332 = rt_retain(args[3]);
VN_OWN Val vn_t32333 = rt_retain(args[4]);
int vn_t32334 = 0;
if (!vn_t32334) {
VN_OWN Val v_7830 = rt_retain(vn_t32329);
VN_OWN Val v_7831 = rt_retain(vn_t32330);
VN_OWN Val v_7832 = rt_retain(vn_t32331);
VN_OWN Val v_7833 = rt_retain(vn_t32332);
VN_OWN Val v_7834 = rt_retain(vn_t32333);
vn_t32334 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32335 = rt_retain(v_7833);
VN_OWN Val vn_t32336 = rt_retain(v_7834);
rt_retain(vn_bool(rt_ge(vn_t32335, vn_t32336)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7835 = ({
VN_OWN Val vn_t32337 = rt_retain(v_7832);
VN_OWN Val vn_t32338 = rt_retain(v_7833);
rt_array_get(vn_t32337, vn_t32338);
});
{ VN_OWN Val v_7836 = ({
VN_OWN Val vn_t32339 = rt_str_new("__Check", 7);
VN_OWN Val vn_t32340 = ({
VN_OWN Val vn_t32341 = rt_retain(v_7833);
rt_str_from_int(vn_t32341);
});
rt_str_concat(vn_t32339, vn_t32340);
});
{ VN_OWN Val v_7837 = ({
VN_OWN Val vn_t32342 = rt_retain(v_7830);
VN_OWN Val vn_t32343 = rt_retain(v_7831);
VN_OWN Val vn_t32344 = rt_retain(v_7835);
VN_OWN Val vn_t32345 = rt_retain(v_7836);
rt_call_top(fn_1347_loadCheckTarget, 4, (Val[]){vn_t32342, vn_t32343, vn_t32344, vn_t32345});
});
Val vn_ta_0 = rt_retain(v_7830);
Val vn_ta_1 = rt_retain(v_7831);
Val vn_ta_2 = rt_retain(v_7832);
Val vn_ta_3 = ({
VN_OWN Val vn_t32346 = rt_retain(v_7833);
VN_OWN Val vn_t32347 = rt_int((int64_t)1LL);
rt_add(vn_t32346, vn_t32347);
});
Val vn_ta_4 = rt_retain(v_7834);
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
if (!vn_t32334) rt_match_fail();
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
Val fn_1349_checkDirectory(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32348 = rt_retain(args[0]);
VN_OWN Val vn_t32349 = rt_retain(args[1]);
VN_OWN Val vn_t32350 = rt_retain(args[2]);
int vn_t32351 = 0;
if (!vn_t32351) {
VN_OWN Val v_7838 = rt_retain(vn_t32348);
VN_OWN Val v_7839 = rt_retain(vn_t32349);
VN_OWN Val v_7840 = rt_retain(vn_t32350);
vn_t32351 = 1;
{
{ VN_OWN Val v_7841 = ({
VN_OWN Val vn_t32352 = rt_retain(v_7840);
rt_call_top(fn_1346_findVunaFiles, 1, (Val[]){vn_t32352});
});
{ VN_OWN Val v_7842 = ({
VN_OWN Val vn_t32353 = rt_retain(v_7841);
rt_array_length(vn_t32353);
});
{ VN_OWN Val v_7843 = ({
VN_OWN Val vn_t32354 = rt_retain(v_7838);
VN_OWN Val vn_t32355 = rt_retain(v_7839);
VN_OWN Val vn_t32356 = rt_retain(v_7841);
VN_OWN Val vn_t32357 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32358 = rt_retain(v_7842);
rt_call_top(fn_1348_loadCheckFiles, 5, (Val[]){vn_t32354, vn_t32355, vn_t32356, vn_t32357, vn_t32358});
});
vn_result = rt_retain(v_7842);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32351) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1350_doCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32359 = rt_retain(args[0]);
VN_OWN Val vn_t32360 = rt_retain(args[1]);
int vn_t32361 = 0;
if (!vn_t32361) {
VN_OWN Val v_7844 = rt_retain(vn_t32359);
VN_OWN Val v_7845 = rt_retain(vn_t32360);
vn_t32361 = 1;
{
{ VN_OWN Val v_7846 = ({
VN_OWN Val vn_t32362 = rt_retain(v_7844);
VN_OWN Val vn_t32363 = rt_str_new("root", 4);
VN_OWN Val vn_t32364 = rt_str_new(".", 1);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t32362, vn_t32363, vn_t32364});
});
{ VN_OWN Val v_7847 = ({
VN_OWN Val vn_t32365 = rt_retain(v_7844);
VN_OWN Val vn_t32366 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32367 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t32365, vn_t32366, vn_t32367});
});
{ VN_OWN Val v_7848 = ({
VN_OWN Val vn_t32368 = rt_retain(v_7847);
rt_call_top(fn_1338_absNormPath, 1, (Val[]){vn_t32368});
});
{ VN_OWN Val v_7849 = ({
VN_OWN Val vn_t32369 = rt_retain(v_7846);
VN_OWN Val vn_t32370 = rt_retain(v_7847);
VN_OWN Val vn_t32371 = rt_str_new("__Check", 7);
rt_call_top(fn_909_setProjectPaths, 3, (Val[]){vn_t32369, vn_t32370, vn_t32371});
});
{ VN_OWN Val v_7850 = ({
VN_OWN Val vn_t32372 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t32373 = rt_retain(v_7847);
rt_call_top(fn_911_loadModule, 2, (Val[]){vn_t32372, vn_t32373});
});
{ VN_OWN Val v_7851 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32374 = ({
VN_OWN Val vn_t32376 = ({
VN_OWN Val vn_t32377 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t32378 = ({
VN_OWN Val vn_t32379 = rt_retain(v_7845);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32379});
});
rt_str_concat(vn_t32377, vn_t32378);
});
rt_system(vn_t32376);
});
VN_OWN Val vn_t32375 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32374, vn_t32375)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32380 = rt_retain(v_7846);
VN_OWN Val vn_t32381 = rt_retain(v_7848);
VN_OWN Val vn_t32382 = ({
VN_OWN Val vn_t32383 = rt_retain(v_7845);
rt_call_top(fn_1338_absNormPath, 1, (Val[]){vn_t32383});
});
rt_call_top(fn_1349_checkDirectory, 3, (Val[]){vn_t32380, vn_t32381, vn_t32382});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32384 = ({
VN_OWN Val vn_t32386 = ({
VN_OWN Val vn_t32387 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t32388 = ({
VN_OWN Val vn_t32389 = rt_retain(v_7845);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32389});
});
rt_str_concat(vn_t32387, vn_t32388);
});
rt_system(vn_t32386);
});
VN_OWN Val vn_t32385 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32384, vn_t32385)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_7852 = ({
VN_OWN Val vn_t32390 = rt_retain(v_7846);
VN_OWN Val vn_t32391 = rt_retain(v_7848);
VN_OWN Val vn_t32392 = rt_retain(v_7845);
VN_OWN Val vn_t32393 = rt_str_new("__Check0", 8);
rt_call_top(fn_1347_loadCheckTarget, 4, (Val[]){vn_t32390, vn_t32391, vn_t32392, vn_t32393});
});
rt_int((int64_t)1LL);
})) : (({
VN_OWN Val vn_t32394 = ({
VN_OWN Val vn_t32395 = rt_str_new("check: no such file or directory: ", 34);
VN_OWN Val vn_t32396 = rt_retain(v_7845);
rt_str_concat(vn_t32395, vn_t32396);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32394});
}));
}));
});
{ VN_OWN Val v_7853 = ({
VN_OWN Val vn_t32397 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32398 = ({
VN_OWN Val vn_t32399 = get_32_gLoadOrder();
rt_array_length(vn_t32399);
});
rt_call_top(fn_921_resolveAllModules, 2, (Val[]){vn_t32397, vn_t32398});
});
{ VN_OWN Val v_7854 = ({
VN_OWN Val vn_t32400 = ({
VN_OWN Val vn_t32401 = ({
VN_OWN Val vn_t32403 = ({
VN_OWN Val vn_t32405 = ({
VN_OWN Val vn_t32407 = rt_str_new("check ok: ", 10);
VN_OWN Val vn_t32408 = ({
VN_OWN Val vn_t32409 = rt_retain(v_7851);
rt_str_from_int(vn_t32409);
});
rt_str_concat(vn_t32407, vn_t32408);
});
VN_OWN Val vn_t32406 = rt_str_new(" file(s), ", 10);
rt_str_concat(vn_t32405, vn_t32406);
});
VN_OWN Val vn_t32404 = ({
VN_OWN Val vn_t32410 = ({
VN_OWN Val vn_t32411 = get_32_gLoadOrder();
rt_array_length(vn_t32411);
});
rt_str_from_int(vn_t32410);
});
rt_str_concat(vn_t32403, vn_t32404);
});
VN_OWN Val vn_t32402 = rt_str_new(" module(s)", 10);
rt_str_concat(vn_t32401, vn_t32402);
});
(rt_println(vn_t32400), rt_retain(g_ctor_0));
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
if (!vn_t32361) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1351_shellArgsFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32412 = rt_retain(args[0]);
VN_OWN Val vn_t32413 = rt_retain(args[1]);
int vn_t32414 = 0;
if (!vn_t32414) {
VN_OWN Val v_7855 = rt_retain(vn_t32412);
VN_OWN Val v_7856 = rt_retain(vn_t32413);
vn_t32414 = 1;
{
{ VN_OWN Val v_7857 = ({
VN_OWN Val vn_t32415 = rt_retain(g_ctor_0);
rt_array_new(vn_t32415);
});
{ VN_OWN Val v_7858 = ({
VN_OWN Val vn_t32416 = rt_retain(v_7855);
VN_OWN Val vn_t32417 = rt_retain(v_7856);
VN_OWN Val vn_t32418 = rt_retain(v_7857);
rt_call_top(fn_1352_shellArgsFromGo, 3, (Val[]){vn_t32416, vn_t32417, vn_t32418});
});
{
VN_OWN Val vn_t32419 = rt_retain(v_7857);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32419});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t32414) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1352_shellArgsFromGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32420 = rt_retain(args[0]);
VN_OWN Val vn_t32421 = rt_retain(args[1]);
VN_OWN Val vn_t32422 = rt_retain(args[2]);
int vn_t32423 = 0;
if (!vn_t32423) {
VN_OWN Val v_7859 = rt_retain(vn_t32420);
VN_OWN Val v_7860 = rt_retain(vn_t32421);
VN_OWN Val v_7861 = rt_retain(vn_t32422);
vn_t32423 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32424 = rt_retain(v_7859);
VN_OWN Val vn_t32425 = rt_retain(v_7860);
rt_retain(vn_bool(rt_ge(vn_t32424, vn_t32425)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7862 = ({
VN_OWN Val vn_t32426 = rt_retain(v_7861);
VN_OWN Val vn_t32427 = ({
VN_OWN Val vn_t32428 = ({
VN_OWN Val vn_t32429 = rt_retain(v_7859);
rt_arg_at(vn_t32429);
});
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32428});
});
(rt_array_push(vn_t32426, vn_t32427), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7863 = ({
VN_OWN Val vn_t32430 = rt_retain(v_7861);
VN_OWN Val vn_t32431 = rt_str_new(" ", 1);
(rt_array_push(vn_t32430, vn_t32431), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32432 = rt_retain(v_7859);
VN_OWN Val vn_t32433 = rt_int((int64_t)1LL);
rt_add(vn_t32432, vn_t32433);
});
Val vn_ta_1 = rt_retain(v_7860);
Val vn_ta_2 = rt_retain(v_7861);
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
if (!vn_t32423) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1353_doRun(Val *env, Val *args) {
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
VN_OWN Val vn_t32434 = rt_retain(args[0]);
VN_OWN Val vn_t32435 = rt_retain(args[1]);
VN_OWN Val vn_t32436 = rt_retain(args[2]);
VN_OWN Val vn_t32437 = rt_retain(args[3]);
int vn_t32438 = 0;
if (!vn_t32438) {
VN_OWN Val v_7864 = rt_retain(vn_t32434);
VN_OWN Val v_7865 = rt_retain(vn_t32435);
VN_OWN Val v_7866 = rt_retain(vn_t32436);
VN_OWN Val v_7867 = rt_retain(vn_t32437);
vn_t32438 = 1;
{
{ VN_OWN Val v_7868 = ({
VN_OWN Val vn_t32439 = rt_str_new("/tmp/vuna-run-", 14);
VN_OWN Val vn_t32440 = ({
VN_OWN Val vn_t32441 = ({
VN_OWN Val vn_t32442 = rt_retain(g_ctor_0);
rt_now(vn_t32442);
});
rt_str_from_int(vn_t32441);
});
rt_str_concat(vn_t32439, vn_t32440);
});
{ VN_OWN Val v_7869 = ({
VN_OWN Val vn_t32443 = rt_retain(v_7864);
VN_OWN Val vn_t32444 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32445 = rt_str_new("", 0);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t32443, vn_t32444, vn_t32445});
});
{ VN_OWN Val v_7870 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32446 = rt_retain(v_7869);
VN_OWN Val vn_t32447 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32446, vn_t32447)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7869)) : (({
VN_OWN Val vn_t32448 = rt_retain(v_7868);
VN_OWN Val vn_t32449 = rt_str_new(".gen", 4);
rt_str_concat(vn_t32448, vn_t32449);
}));
});
{ VN_OWN Val v_7871 = ({
VN_OWN Val vn_t32450 = rt_retain(v_7864);
VN_OWN Val vn_t32451 = rt_str_new("out", 3);
VN_OWN Val vn_t32452 = rt_retain(v_7868);
(rt_map_set(vn_t32450, vn_t32451, vn_t32452), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7872 = ({
VN_OWN Val vn_t32453 = rt_retain(v_7864);
VN_OWN Val vn_t32454 = rt_retain(v_7865);
rt_call_top(fn_1332_doBuild, 2, (Val[]){vn_t32453, vn_t32454});
});
{ VN_OWN Val v_7873 = ({
VN_OWN Val vn_t32455 = ({
VN_OWN Val vn_t32456 = rt_retain(v_7866);
VN_OWN Val vn_t32457 = rt_int((int64_t)1LL);
rt_add(vn_t32456, vn_t32457);
});
VN_OWN Val vn_t32458 = rt_retain(v_7867);
rt_call_top(fn_1351_shellArgsFrom, 2, (Val[]){vn_t32455, vn_t32458});
});
{ VN_OWN Val v_7874 = ({
VN_OWN Val vn_t32459 = ({
VN_OWN Val vn_t32461 = rt_retain(v_7868);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32461});
});
VN_OWN Val vn_t32460 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32462 = rt_retain(v_7873);
VN_OWN Val vn_t32463 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32462, vn_t32463)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32464 = rt_str_new(" ", 1);
VN_OWN Val vn_t32465 = rt_retain(v_7873);
rt_str_concat(vn_t32464, vn_t32465);
}));
});
rt_str_concat(vn_t32459, vn_t32460);
});
{ VN_OWN Val v_7875 = ({
VN_OWN Val vn_t32466 = rt_retain(v_7874);
rt_system(vn_t32466);
});
{ VN_OWN Val v_7876 = ({
VN_OWN Val vn_t32467 = ({
VN_OWN Val vn_t32468 = ({
VN_OWN Val vn_t32470 = ({
VN_OWN Val vn_t32472 = ({
VN_OWN Val vn_t32474 = ({
VN_OWN Val vn_t32476 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32477 = ({
VN_OWN Val vn_t32478 = rt_retain(v_7870);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32478});
});
rt_str_concat(vn_t32476, vn_t32477);
});
VN_OWN Val vn_t32475 = rt_str_new(" ", 1);
rt_str_concat(vn_t32474, vn_t32475);
});
VN_OWN Val vn_t32473 = ({
VN_OWN Val vn_t32479 = rt_retain(v_7868);
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32479});
});
rt_str_concat(vn_t32472, vn_t32473);
});
VN_OWN Val vn_t32471 = rt_str_new(" ", 1);
rt_str_concat(vn_t32470, vn_t32471);
});
VN_OWN Val vn_t32469 = ({
VN_OWN Val vn_t32480 = ({
VN_OWN Val vn_t32481 = rt_retain(v_7868);
VN_OWN Val vn_t32482 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t32481, vn_t32482);
});
rt_call_top(fn_1334_shellQuote, 1, (Val[]){vn_t32480});
});
rt_str_concat(vn_t32468, vn_t32469);
});
rt_system(vn_t32467);
});
{ VN_OWN Val v_7877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32483 = rt_retain(v_7875);
VN_OWN Val vn_t32484 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32483, vn_t32484)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32485 = rt_retain(v_7875);
(rt_exit(vn_t32485), rt_retain(g_ctor_0));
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
if (!vn_t32438) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1354_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32486 = rt_retain(args[0]);
int vn_t32487 = 0;
if (!vn_t32487) {
if (rt_is_adt(vn_t32486) && rt_adt_tag(vn_t32486) == 0) {
vn_t32487 = 1;
{
{ VN_OWN Val v_7878 = ({
VN_OWN Val vn_t32488 = rt_retain(g_ctor_0);
rt_arg_count(vn_t32488);
});
{ VN_OWN Val v_7879 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32489 = rt_retain(v_7878);
VN_OWN Val vn_t32490 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t32489, vn_t32490)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32491 = rt_str_new("usage: vuna <check|emit-c|build|run|test> <path> [options]", 58);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32491});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7880 = ({
VN_OWN Val vn_t32492 = rt_int((int64_t)0LL);
rt_arg_at(vn_t32492);
});
{ VN_OWN Val v_7881 = ({
VN_OWN Val vn_t32493 = rt_retain(g_ctor_0);
rt_map_new(vn_t32493);
});
{ VN_OWN Val v_7882 = ({
VN_OWN Val vn_t32494 = rt_retain(g_ctor_0);
rt_array_new(vn_t32494);
});
{ VN_OWN Val v_7883 = ({
VN_OWN Val vn_t32495 = rt_retain(v_7882);
VN_OWN Val vn_t32496 = rt_str_new("", 0);
(rt_array_push(vn_t32495, vn_t32496), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7884 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32497 = rt_retain(v_7880);
VN_OWN Val vn_t32498 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32497, vn_t32498)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32499 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32500 = rt_retain(v_7878);
rt_call_top(fn_1326_findDoubleDash, 2, (Val[]){vn_t32499, vn_t32500});
})) : (rt_retain(v_7878));
});
{ VN_OWN Val v_7885 = ({
VN_OWN Val vn_t32501 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32502 = rt_retain(v_7884);
VN_OWN Val vn_t32503 = rt_retain(v_7878);
VN_OWN Val vn_t32504 = rt_retain(v_7881);
VN_OWN Val vn_t32505 = rt_retain(v_7882);
rt_call_top(fn_1325_parseCliArgsUntil, 5, (Val[]){vn_t32501, vn_t32502, vn_t32503, vn_t32504, vn_t32505});
});
{ VN_OWN Val v_7886 = ({
VN_OWN Val vn_t32506 = rt_retain(v_7882);
VN_OWN Val vn_t32507 = rt_int((int64_t)0LL);
rt_array_get(vn_t32506, vn_t32507);
});
{ VN_OWN Val v_7887 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32508 = rt_retain(v_7886);
VN_OWN Val vn_t32509 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32508, vn_t32509)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32510 = rt_retain(v_7880);
VN_OWN Val vn_t32511 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32510, vn_t32511)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("tests", 5)) : (rt_retain(v_7886));
});
{ VN_OWN Val v_7888 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32512 = rt_retain(v_7887);
VN_OWN Val vn_t32513 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32512, vn_t32513)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32514 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32514});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7889 = ({
VN_OWN Val vn_t32515 = ({
VN_OWN Val vn_t32516 = rt_retain(v_7881);
VN_OWN Val vn_t32517 = rt_str_new("split", 5);
VN_OWN Val vn_t32518 = rt_str_new("8", 1);
rt_call_top(fn_1323_optGet, 3, (Val[]){vn_t32516, vn_t32517, vn_t32518});
});
rt_str_to_int(vn_t32515);
});
{ VN_OWN Val v_7890 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32519 = rt_retain(v_7889);
VN_OWN Val vn_t32520 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t32519, vn_t32520)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32521 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32521});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7891 = ({
VN_OWN Val vn_t32522 = rt_retain(v_7889);
rt_call_top(fn_940_setSplitN, 1, (Val[]){vn_t32522});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32523 = rt_retain(v_7880);
VN_OWN Val vn_t32524 = rt_str_new("check", 5);
rt_retain(vn_bool(rt_eq(vn_t32523, vn_t32524)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32525 = rt_retain(v_7881);
VN_OWN Val vn_t32526 = rt_retain(v_7887);
vn_result = rt_tail_make(fn_1350_doCheck, 2, (Val[]){vn_t32525, vn_t32526});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32527 = rt_retain(v_7880);
VN_OWN Val vn_t32528 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32527, vn_t32528)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32529 = rt_retain(v_7881);
VN_OWN Val vn_t32530 = rt_retain(v_7887);
VN_OWN Val vn_t32531 = rt_retain(v_7884);
VN_OWN Val vn_t32532 = rt_retain(v_7878);
vn_result = rt_tail_make(fn_1353_doRun, 4, (Val[]){vn_t32529, vn_t32530, vn_t32531, vn_t32532});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32533 = rt_retain(v_7880);
VN_OWN Val vn_t32534 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t32533, vn_t32534)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32535 = rt_retain(v_7881);
VN_OWN Val vn_t32536 = rt_retain(v_7887);
vn_result = rt_tail_make(fn_1332_doBuild, 2, (Val[]){vn_t32535, vn_t32536});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32537 = rt_retain(v_7880);
VN_OWN Val vn_t32538 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t32537, vn_t32538)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32539 = rt_retain(v_7881);
VN_OWN Val vn_t32540 = rt_retain(v_7887);
vn_result = rt_tail_make(fn_1333_doEmitC, 2, (Val[]){vn_t32539, vn_t32540});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32541 = rt_retain(v_7880);
VN_OWN Val vn_t32542 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32541, vn_t32542)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32543 = rt_retain(v_7881);
VN_OWN Val vn_t32544 = rt_retain(v_7887);
vn_result = rt_tail_make(fn_1314_runTestCommand, 2, (Val[]){vn_t32543, vn_t32544});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32545 = ({
VN_OWN Val vn_t32546 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t32547 = rt_retain(v_7880);
rt_str_concat(vn_t32546, vn_t32547);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32545});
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
if (!vn_t32487) rt_match_fail();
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
VN_OWN Val vn_t32548 = ({
VN_OWN Val vn_t32549 = rt_retain(g_ctor_0);
rt_call_top(fn_141_makeCounters, 1, (Val[]){vn_t32549});
});
rt_call_top(fn_142_boxOf, 1, (Val[]){vn_t32548});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32550 = rt_retain(g_ctor_0);
rt_call_top(fn_152_makeRs, 1, (Val[]){vn_t32550});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32551 = rt_retain(g_ctor_0);
rt_array_new(vn_t32551);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32552 = rt_retain(g_ctor_0);
rt_array_new(vn_t32552);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32553 = rt_retain(g_ctor_0);
rt_array_new(vn_t32553);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32554 = rt_retain(g_ctor_0);
rt_array_new(vn_t32554);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32555 = rt_retain(g_ctor_0);
rt_array_new(vn_t32555);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32556 = rt_retain(g_ctor_0);
rt_map_new(vn_t32556);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32557 = rt_retain(g_ctor_0);
rt_map_new(vn_t32557);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32558 = rt_retain(g_ctor_0);
rt_map_new(vn_t32558);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32559 = rt_retain(g_ctor_0);
rt_map_new(vn_t32559);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32560 = rt_retain(g_ctor_0);
rt_call_top(fn_209_makeTyStore, 1, (Val[]){vn_t32560});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32561 = rt_retain(g_ctor_0);
rt_call_top(fn_210_makePrimSlots, 1, (Val[]){vn_t32561});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32562 = rt_retain(g_ctor_0);
rt_map_new(vn_t32562);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32563 = rt_retain(g_ctor_0);
rt_map_new(vn_t32563);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32564 = rt_retain(g_ctor_0);
rt_array_new(vn_t32564);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32565 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32565});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32566 = rt_retain(g_ctor_0);
rt_map_new(vn_t32566);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32567 = ({
VN_OWN Val vn_t32568 = rt_retain(g_ctor_0);
rt_array_new(vn_t32568);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32567});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32569 = rt_retain(g_ctor_0);
rt_map_new(vn_t32569);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32570 = rt_retain(g_ctor_0);
rt_array_new(vn_t32570);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32571 = ({
VN_OWN Val vn_t32572 = rt_retain(g_ctor_0);
rt_map_new(vn_t32572);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32571});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32573 = rt_retain(g_ctor_0);
rt_map_new(vn_t32573);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32574 = rt_retain(g_ctor_0);
rt_call_top(fn_541_makeBuiltins, 1, (Val[]){vn_t32574});
});
  }
  return rt_retain(cell);
}
Val get_25_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32575 = rt_retain(g_ctor_0);
rt_map_new(vn_t32575);
});
  }
  return rt_retain(cell);
}
Val get_26_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32576 = rt_retain(g_ctor_0);
rt_call_top(fn_649_makeLex, 1, (Val[]){vn_t32576});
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
VN_OWN Val vn_t32577 = rt_retain(g_ctor_0);
rt_call_top(fn_707_makePs, 1, (Val[]){vn_t32577});
});
  }
  return rt_retain(cell);
}
Val get_30_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32578 = rt_retain(g_ctor_0);
rt_array_new(vn_t32578);
});
  }
  return rt_retain(cell);
}
Val get_31_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32579 = ({
VN_OWN Val vn_t32580 = rt_retain(g_ctor_0);
rt_call_top(fn_905_makeRoot, 1, (Val[]){vn_t32580});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32579});
});
  }
  return rt_retain(cell);
}
Val get_32_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32581 = rt_retain(g_ctor_0);
rt_array_new(vn_t32581);
});
  }
  return rt_retain(cell);
}
Val get_33_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32582 = rt_retain(g_ctor_0);
rt_map_new(vn_t32582);
});
  }
  return rt_retain(cell);
}
Val get_34_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32583 = rt_retain(g_ctor_0);
rt_map_new(vn_t32583);
});
  }
  return rt_retain(cell);
}
Val get_35_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32584 = rt_retain(g_ctor_0);
rt_array_new(vn_t32584);
});
  }
  return rt_retain(cell);
}
Val get_36_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32585 = rt_retain(g_ctor_0);
rt_call_top(fn_922_makeCg, 1, (Val[]){vn_t32585});
});
  }
  return rt_retain(cell);
}
Val get_37_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32586 = rt_retain(g_ctor_0);
rt_call_top(fn_938_makeSplitCfg, 1, (Val[]){vn_t32586});
});
  }
  return rt_retain(cell);
}
Val get_38_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32587 = rt_retain(g_ctor_0);
rt_array_new(vn_t32587);
});
  }
  return rt_retain(cell);
}
Val get_39_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32588 = rt_retain(g_ctor_0);
rt_array_new(vn_t32588);
});
  }
  return rt_retain(cell);
}
Val get_40_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32589 = rt_retain(g_ctor_0);
rt_call_top(fn_951_makeReach, 1, (Val[]){vn_t32589});
});
  }
  return rt_retain(cell);
}
Val get_41_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32590 = rt_retain(g_ctor_0);
rt_call_top(fn_1039_makeSpecReg, 1, (Val[]){vn_t32590});
});
  }
  return rt_retain(cell);
}
Val get_42_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32591 = rt_retain(g_ctor_0);
rt_map_new(vn_t32591);
});
  }
  return rt_retain(cell);
}
Val get_43_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32592 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32592});
});
  }
  return rt_retain(cell);
}
Val get_44_gToml(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32593 = rt_retain(g_ctor_0);
rt_call_top(fn_1166_makeTomlState, 1, (Val[]){vn_t32593});
});
  }
  return rt_retain(cell);
}
Val get_45_gTestCounter(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32594 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32594});
});
  }
  return rt_retain(cell);
}
Val get_46_gTestRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32595 = rt_str_new("", 0);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32595});
});
  }
  return rt_retain(cell);
}
Val get_47_okResult(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32596 = rt_retain(g_ctor_2);
VN_OWN Val vn_t32597 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){289, 290}, (const Val[]){vn_t32596, vn_t32597});
});
  }
  return rt_retain(cell);
}
