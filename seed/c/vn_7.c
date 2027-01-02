#include "vn_split.h"

Val fn_1312_rejectFamilyOnly(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31013 = rt_retain(args[0]);
VN_OWN Val vn_t31014 = rt_retain(args[1]);
int vn_t31015 = 0;
if (!vn_t31015) {
VN_OWN Val v_7770 = rt_retain(vn_t31013);
VN_OWN Val v_7771 = rt_retain(vn_t31014);
vn_t31015 = 1;
{
{ VN_OWN Val v_7772 = ({
VN_OWN Val vn_t31016 = rt_retain(v_7770);
VN_OWN Val vn_t31017 = rt_retain(v_7771);
VN_OWN Val vn_t31018 = rt_str_new("executor", 8);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31016, vn_t31017, vn_t31018});
});
{ VN_OWN Val v_7773 = ({
VN_OWN Val vn_t31019 = rt_retain(v_7770);
VN_OWN Val vn_t31020 = rt_retain(v_7771);
VN_OWN Val vn_t31021 = rt_str_new("entry", 5);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31019, vn_t31020, vn_t31021});
});
{ VN_OWN Val v_7774 = ({
VN_OWN Val vn_t31022 = rt_retain(v_7770);
VN_OWN Val vn_t31023 = rt_retain(v_7771);
VN_OWN Val vn_t31024 = rt_str_new("expected", 8);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31022, vn_t31023, vn_t31024});
});
{ VN_OWN Val v_7775 = ({
VN_OWN Val vn_t31025 = rt_retain(v_7770);
VN_OWN Val vn_t31026 = rt_retain(v_7771);
VN_OWN Val vn_t31027 = rt_str_new("args", 4);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31025, vn_t31026, vn_t31027});
});
{ VN_OWN Val v_7776 = ({
VN_OWN Val vn_t31028 = rt_retain(v_7770);
VN_OWN Val vn_t31029 = rt_retain(v_7771);
VN_OWN Val vn_t31030 = rt_str_new("args_file", 9);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31028, vn_t31029, vn_t31030});
});
{ VN_OWN Val v_7777 = ({
VN_OWN Val vn_t31031 = rt_retain(v_7770);
VN_OWN Val vn_t31032 = rt_retain(v_7771);
VN_OWN Val vn_t31033 = rt_str_new("timeout", 7);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31031, vn_t31032, vn_t31033});
});
{ VN_OWN Val v_7778 = ({
VN_OWN Val vn_t31034 = rt_retain(v_7770);
VN_OWN Val vn_t31035 = rt_retain(v_7771);
VN_OWN Val vn_t31036 = rt_str_new("root", 4);
rt_call_top(fn_1313_checkAbsentCaseKey, 3, (Val[]){vn_t31034, vn_t31035, vn_t31036});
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
if (!vn_t31015) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1313_checkAbsentCaseKey(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31037 = rt_retain(args[0]);
VN_OWN Val vn_t31038 = rt_retain(args[1]);
VN_OWN Val vn_t31039 = rt_retain(args[2]);
int vn_t31040 = 0;
if (!vn_t31040) {
VN_OWN Val v_7779 = rt_retain(vn_t31037);
VN_OWN Val v_7780 = rt_retain(vn_t31038);
VN_OWN Val v_7781 = rt_retain(vn_t31039);
vn_t31040 = 1;
{
{
VN_OWN Val vn_t31041 = ({
VN_OWN Val vn_t31043 = rt_retain(v_7780);
VN_OWN Val vn_t31044 = rt_str_new("case", 4);
VN_OWN Val vn_t31045 = rt_retain(v_7781);
rt_call_top(fn_726_tomlLookup1, 3, (Val[]){vn_t31043, vn_t31044, vn_t31045});
});
int vn_t31042 = 0;
if (!vn_t31042) {
if (rt_is_adt(vn_t31041) && rt_adt_tag(vn_t31041) == 3) {
vn_t31042 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t31042) {
if (rt_is_adt(vn_t31041) && rt_adt_tag(vn_t31041) == 4) {
Val vn_t31054 = rt_adt_field(vn_t31041, 0);
VN_OWN Val v_7782 = rt_retain(vn_t31054);
vn_t31042 = 1;
{
{
VN_OWN Val vn_t31046 = rt_retain(v_7779);
VN_OWN Val vn_t31047 = ({
VN_OWN Val vn_t31048 = rt_retain(v_7782);
rt_retain(rt_rec_get(vn_t31048, 165));
});
VN_OWN Val vn_t31049 = ({
VN_OWN Val vn_t31050 = ({
VN_OWN Val vn_t31052 = rt_str_new("`", 1);
VN_OWN Val vn_t31053 = rt_retain(v_7781);
rt_str_concat(vn_t31052, vn_t31053);
});
VN_OWN Val vn_t31051 = rt_str_new("` belongs in [family] when [family] is present", 46);
rt_str_concat(vn_t31050, vn_t31051);
});
vn_result = rt_tail_make(fn_1295_fileLine, 3, (Val[]){vn_t31046, vn_t31047, vn_t31049});
}
goto vn_loop_done;

}


}
}
if (!vn_t31042) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t31040) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1314_parseFamily(Val *env, Val *args) {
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
VN_OWN Val vn_t31055 = rt_retain(args[0]);
VN_OWN Val vn_t31056 = rt_retain(args[1]);
VN_OWN Val vn_t31057 = rt_retain(args[2]);
VN_OWN Val vn_t31058 = rt_retain(args[3]);
VN_OWN Val vn_t31059 = rt_retain(args[4]);
int vn_t31060 = 0;
if (!vn_t31060) {
VN_OWN Val v_7783 = rt_retain(vn_t31055);
VN_OWN Val v_7784 = rt_retain(vn_t31056);
VN_OWN Val v_7785 = rt_retain(vn_t31057);
VN_OWN Val v_7786 = rt_retain(vn_t31058);
VN_OWN Val v_7787 = rt_retain(vn_t31059);
vn_t31060 = 1;
{
{ VN_OWN Val v_7788 = ({
VN_OWN Val vn_t31061 = rt_retain(v_7783);
VN_OWN Val vn_t31062 = rt_retain(v_7784);
rt_call_top(fn_1312_rejectFamilyOnly, 2, (Val[]){vn_t31061, vn_t31062});
});
{ VN_OWN Val v_7789 = ({
VN_OWN Val vn_t31063 = rt_retain(v_7783);
VN_OWN Val vn_t31064 = rt_retain(v_7784);
VN_OWN Val vn_t31065 = rt_str_new("family", 6);
VN_OWN Val vn_t31066 = rt_str_new("executor", 8);
rt_call_top(fn_1302_getStrOpt, 4, (Val[]){vn_t31063, vn_t31064, vn_t31065, vn_t31066});
});
{ VN_OWN Val v_7790 = ({
VN_OWN Val vn_t31067 = rt_retain(v_7789);
Val vn_t31068 = 0;
int vn_t31069 = 0;
if (!vn_t31069) {
if (rt_is_adt(vn_t31067) && rt_adt_tag(vn_t31067) == 4) {
Val vn_t31070 = rt_adt_field(vn_t31067, 0);
VN_OWN Val v_7791 = rt_retain(vn_t31070);
vn_t31069 = 1;
vn_t31068 = rt_retain(v_7791);


}
}
if (!vn_t31069) {
if (rt_is_adt(vn_t31067) && rt_adt_tag(vn_t31067) == 3) {
vn_t31069 = 1;
vn_t31068 = ({
VN_OWN Val vn_t31071 = rt_retain(v_7783);
VN_OWN Val vn_t31072 = rt_retain(v_7787);
VN_OWN Val vn_t31073 = rt_str_new("missing [family].executor", 25);
rt_call_top(fn_1295_fileLine, 3, (Val[]){vn_t31071, vn_t31072, vn_t31073});
});


}
}
if (!vn_t31069) rt_match_fail();
vn_t31068;
});
{ VN_OWN Val v_7792 = ({
VN_OWN Val vn_t31074 = rt_retain(v_7790);
rt_call_top(fn_1291_parseExecutor, 1, (Val[]){vn_t31074});
});
{ VN_OWN Val v_7793 = ({
VN_OWN Val vn_t31075 = rt_retain(v_7783);
VN_OWN Val vn_t31076 = rt_retain(v_7784);
VN_OWN Val vn_t31077 = rt_str_new("family", 6);
VN_OWN Val vn_t31078 = rt_str_new("entry", 5);
rt_call_top(fn_1302_getStrOpt, 4, (Val[]){vn_t31075, vn_t31076, vn_t31077, vn_t31078});
});
{ VN_OWN Val v_7794 = ({
VN_OWN Val vn_t31079 = rt_retain(v_7793);
Val vn_t31080 = 0;
int vn_t31081 = 0;
if (!vn_t31081) {
if (rt_is_adt(vn_t31079) && rt_adt_tag(vn_t31079) == 4) {
Val vn_t31082 = rt_adt_field(vn_t31079, 0);
VN_OWN Val v_7795 = rt_retain(vn_t31082);
vn_t31081 = 1;
vn_t31080 = rt_retain(v_7795);


}
}
if (!vn_t31081) {
if (rt_is_adt(vn_t31079) && rt_adt_tag(vn_t31079) == 3) {
vn_t31081 = 1;
vn_t31080 = ({
VN_OWN Val vn_t31083 = rt_retain(v_7783);
VN_OWN Val vn_t31084 = rt_retain(v_7787);
VN_OWN Val vn_t31085 = rt_str_new("missing [family].entry", 22);
rt_call_top(fn_1295_fileLine, 3, (Val[]){vn_t31083, vn_t31084, vn_t31085});
});


}
}
if (!vn_t31081) rt_match_fail();
vn_t31080;
});
{ VN_OWN Val v_7796 = ({
VN_OWN Val vn_t31086 = ({
VN_OWN Val vn_t31087 = rt_retain(v_7783);
VN_OWN Val vn_t31088 = rt_retain(v_7784);
VN_OWN Val vn_t31089 = rt_str_new("family", 6);
VN_OWN Val vn_t31090 = rt_str_new("expected", 8);
rt_call_top(fn_1302_getStrOpt, 4, (Val[]){vn_t31087, vn_t31088, vn_t31089, vn_t31090});
});
Val vn_t31091 = 0;
int vn_t31092 = 0;
if (!vn_t31092) {
if (rt_is_adt(vn_t31086) && rt_adt_tag(vn_t31086) == 4) {
Val vn_t31093 = rt_adt_field(vn_t31086, 0);
VN_OWN Val v_7797 = rt_retain(vn_t31093);
vn_t31092 = 1;
vn_t31091 = rt_retain(v_7797);


}
}
if (!vn_t31092) {
if (rt_is_adt(vn_t31086) && rt_adt_tag(vn_t31086) == 3) {
vn_t31092 = 1;
vn_t31091 = rt_str_new("", 0);


}
}
if (!vn_t31092) rt_match_fail();
vn_t31091;
});
{ VN_OWN Val v_7798 = ({
VN_OWN Val vn_t31094 = ({
VN_OWN Val vn_t31095 = rt_retain(v_7783);
VN_OWN Val vn_t31096 = rt_retain(v_7784);
VN_OWN Val vn_t31097 = rt_str_new("family", 6);
VN_OWN Val vn_t31098 = rt_str_new("args_file", 9);
rt_call_top(fn_1302_getStrOpt, 4, (Val[]){vn_t31095, vn_t31096, vn_t31097, vn_t31098});
});
Val vn_t31099 = 0;
int vn_t31100 = 0;
if (!vn_t31100) {
if (rt_is_adt(vn_t31094) && rt_adt_tag(vn_t31094) == 4) {
Val vn_t31101 = rt_adt_field(vn_t31094, 0);
VN_OWN Val v_7799 = rt_retain(vn_t31101);
vn_t31100 = 1;
vn_t31099 = rt_retain(v_7799);


}
}
if (!vn_t31100) {
if (rt_is_adt(vn_t31094) && rt_adt_tag(vn_t31094) == 3) {
vn_t31100 = 1;
vn_t31099 = rt_str_new("", 0);


}
}
if (!vn_t31100) rt_match_fail();
vn_t31099;
});
{ VN_OWN Val v_7800 = ({
VN_OWN Val vn_t31102 = ({
VN_OWN Val vn_t31103 = rt_retain(v_7783);
VN_OWN Val vn_t31104 = rt_retain(v_7784);
VN_OWN Val vn_t31105 = rt_str_new("family", 6);
VN_OWN Val vn_t31106 = rt_str_new("timeout", 7);
rt_call_top(fn_1303_getIntOpt, 4, (Val[]){vn_t31103, vn_t31104, vn_t31105, vn_t31106});
});
Val vn_t31107 = 0;
int vn_t31108 = 0;
if (!vn_t31108) {
if (rt_is_adt(vn_t31102) && rt_adt_tag(vn_t31102) == 4) {
Val vn_t31109 = rt_adt_field(vn_t31102, 0);
VN_OWN Val v_7801 = rt_retain(vn_t31109);
vn_t31108 = 1;
vn_t31107 = rt_retain(v_7801);


}
}
if (!vn_t31108) {
if (rt_is_adt(vn_t31102) && rt_adt_tag(vn_t31102) == 3) {
vn_t31108 = 1;
vn_t31107 = rt_int((int64_t)60LL);


}
}
if (!vn_t31108) rt_match_fail();
vn_t31107;
});
{ VN_OWN Val v_7802 = ({
VN_OWN Val vn_t31110 = ({
VN_OWN Val vn_t31111 = rt_retain(v_7783);
VN_OWN Val vn_t31112 = rt_retain(v_7784);
VN_OWN Val vn_t31113 = rt_str_new("family", 6);
VN_OWN Val vn_t31114 = rt_str_new("root", 4);
rt_call_top(fn_1302_getStrOpt, 4, (Val[]){vn_t31111, vn_t31112, vn_t31113, vn_t31114});
});
Val vn_t31115 = 0;
int vn_t31116 = 0;
if (!vn_t31116) {
if (rt_is_adt(vn_t31110) && rt_adt_tag(vn_t31110) == 4) {
Val vn_t31117 = rt_adt_field(vn_t31110, 0);
VN_OWN Val v_7803 = rt_retain(vn_t31117);
vn_t31116 = 1;
vn_t31115 = rt_retain(v_7803);


}
}
if (!vn_t31116) {
if (rt_is_adt(vn_t31110) && rt_adt_tag(vn_t31110) == 3) {
vn_t31116 = 1;
vn_t31115 = rt_str_new("", 0);


}
}
if (!vn_t31116) rt_match_fail();
vn_t31115;
});
{ VN_OWN Val v_7804 = ({
VN_OWN Val vn_t31118 = ({
VN_OWN Val vn_t31119 = rt_retain(v_7783);
VN_OWN Val vn_t31120 = rt_retain(v_7784);
VN_OWN Val vn_t31121 = rt_str_new("family", 6);
VN_OWN Val vn_t31122 = rt_str_new("overrides", 9);
rt_call_top(fn_1305_getOverridesOpt, 4, (Val[]){vn_t31119, vn_t31120, vn_t31121, vn_t31122});
});
Val vn_t31123 = 0;
int vn_t31124 = 0;
if (!vn_t31124) {
if (rt_is_adt(vn_t31118) && rt_adt_tag(vn_t31118) == 4) {
Val vn_t31125 = rt_adt_field(vn_t31118, 0);
VN_OWN Val v_7805 = rt_retain(vn_t31125);
vn_t31124 = 1;
vn_t31123 = rt_retain(v_7805);


}
}
if (!vn_t31124) {
if (rt_is_adt(vn_t31118) && rt_adt_tag(vn_t31118) == 3) {
vn_t31124 = 1;
vn_t31123 = ({
VN_OWN Val vn_t31126 = rt_retain(g_ctor_0);
rt_array_new(vn_t31126);
});


}
}
if (!vn_t31124) rt_match_fail();
vn_t31123;
});
vn_result = ({
VN_OWN Val vn_t31127 = rt_retain(v_7785);
VN_OWN Val vn_t31128 = rt_retain(v_7786);
VN_OWN Val vn_t31129 = rt_retain(v_7792);
VN_OWN Val vn_t31130 = rt_retain(v_7794);
VN_OWN Val vn_t31131 = rt_retain(v_7796);
VN_OWN Val vn_t31132 = ({
VN_OWN Val vn_t31133 = rt_retain(g_ctor_0);
rt_array_new(vn_t31133);
});
VN_OWN Val vn_t31134 = rt_retain(v_7798);
VN_OWN Val vn_t31135 = rt_retain(v_7800);
VN_OWN Val vn_t31136 = rt_retain(v_7802);
VN_OWN Val vn_t31137 = rt_retain(v_7804);
VN_OWN Val vn_t31138 = rt_retain(g_ctor_2);
VN_OWN Val vn_t31139 = rt_retain(v_7787);
rt_alloc_rec(12, (const uint32_t[]){216, 217, 215, 218, 219, 220, 221, 222, 223, 214, 224, 225}, (const Val[]){vn_t31127, vn_t31128, vn_t31129, vn_t31130, vn_t31131, vn_t31132, vn_t31134, vn_t31135, vn_t31136, vn_t31137, vn_t31138, vn_t31139});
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
if (!vn_t31060) rt_match_fail();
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
Val fn_1315_replaceCaseName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31140 = rt_retain(args[0]);
VN_OWN Val vn_t31141 = rt_retain(args[1]);
int vn_t31142 = 0;
if (!vn_t31142) {
VN_OWN Val v_7806 = rt_retain(vn_t31140);
VN_OWN Val v_7807 = rt_retain(vn_t31141);
vn_t31142 = 1;
{
{ VN_OWN Val v_7808 = ({
VN_OWN Val vn_t31143 = rt_str_new("$", 1);
VN_OWN Val vn_t31144 = rt_str_new("{case_name}", 11);
rt_str_concat(vn_t31143, vn_t31144);
});
{ VN_OWN Val v_7809 = ({
VN_OWN Val vn_t31145 = rt_retain(g_ctor_0);
rt_array_new(vn_t31145);
});
{ VN_OWN Val v_7810 = ({
VN_OWN Val vn_t31146 = rt_retain(v_7806);
VN_OWN Val vn_t31147 = rt_retain(v_7808);
VN_OWN Val vn_t31148 = rt_retain(v_7807);
VN_OWN Val vn_t31149 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31150 = ({
VN_OWN Val vn_t31151 = rt_retain(v_7806);
rt_str_length(vn_t31151);
});
VN_OWN Val vn_t31152 = rt_retain(v_7809);
rt_call_top(fn_1316_replaceCaseNameGo, 6, (Val[]){vn_t31146, vn_t31147, vn_t31148, vn_t31149, vn_t31150, vn_t31152});
});
{
VN_OWN Val vn_t31153 = rt_retain(v_7809);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31153});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31142) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1316_replaceCaseNameGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31154 = rt_retain(args[0]);
VN_OWN Val vn_t31155 = rt_retain(args[1]);
VN_OWN Val vn_t31156 = rt_retain(args[2]);
VN_OWN Val vn_t31157 = rt_retain(args[3]);
VN_OWN Val vn_t31158 = rt_retain(args[4]);
VN_OWN Val vn_t31159 = rt_retain(args[5]);
int vn_t31160 = 0;
if (!vn_t31160) {
VN_OWN Val v_7811 = rt_retain(vn_t31154);
VN_OWN Val v_7812 = rt_retain(vn_t31155);
VN_OWN Val v_7813 = rt_retain(vn_t31156);
VN_OWN Val v_7814 = rt_retain(vn_t31157);
VN_OWN Val v_7815 = rt_retain(vn_t31158);
VN_OWN Val v_7816 = rt_retain(vn_t31159);
vn_t31160 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31161 = rt_retain(v_7814);
VN_OWN Val vn_t31162 = rt_retain(v_7815);
rt_retain(vn_bool(rt_ge(vn_t31161, vn_t31162)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31163 = ({
VN_OWN Val vn_t31165 = rt_retain(v_7811);
VN_OWN Val vn_t31166 = rt_retain(v_7814);
VN_OWN Val vn_t31167 = rt_retain(v_7812);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t31165, vn_t31166, vn_t31167});
});
VN_OWN Val vn_t31164 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31163, vn_t31164)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7817 = ({
VN_OWN Val vn_t31168 = rt_retain(v_7816);
VN_OWN Val vn_t31169 = rt_retain(v_7813);
(rt_array_push(vn_t31168, vn_t31169), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7811);
Val vn_ta_1 = rt_retain(v_7812);
Val vn_ta_2 = rt_retain(v_7813);
Val vn_ta_3 = ({
VN_OWN Val vn_t31170 = rt_retain(v_7814);
VN_OWN Val vn_t31171 = ({
VN_OWN Val vn_t31172 = rt_retain(v_7812);
rt_str_length(vn_t31172);
});
rt_add(vn_t31170, vn_t31171);
});
Val vn_ta_4 = rt_retain(v_7815);
Val vn_ta_5 = rt_retain(v_7816);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_7818 = ({
VN_OWN Val vn_t31173 = rt_retain(v_7811);
VN_OWN Val vn_t31174 = rt_retain(v_7814);
rt_str_at(vn_t31173, vn_t31174);
});
{ VN_OWN Val v_7819 = ({
VN_OWN Val vn_t31175 = rt_retain(v_7816);
VN_OWN Val vn_t31176 = ({
VN_OWN Val vn_t31177 = rt_retain(v_7818);
rt_str_from_code(vn_t31177);
});
(rt_array_push(vn_t31175, vn_t31176), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7811);
Val vn_ta_1 = rt_retain(v_7812);
Val vn_ta_2 = rt_retain(v_7813);
Val vn_ta_3 = ({
VN_OWN Val vn_t31178 = rt_retain(v_7814);
VN_OWN Val vn_t31179 = rt_int((int64_t)1LL);
rt_add(vn_t31178, vn_t31179);
});
Val vn_ta_4 = rt_retain(v_7815);
Val vn_ta_5 = rt_retain(v_7816);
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
if (!vn_t31160) rt_match_fail();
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
Val fn_1317_expandMember(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31180 = rt_retain(args[0]);
VN_OWN Val vn_t31181 = rt_retain(args[1]);
int vn_t31182 = 0;
if (!vn_t31182) {
VN_OWN Val v_7820 = rt_retain(vn_t31180);
VN_OWN Val v_7821 = rt_retain(vn_t31181);
vn_t31182 = 1;
{
{ VN_OWN Val v_7822 = ({
VN_OWN Val vn_t31183 = ({
VN_OWN Val vn_t31184 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31184, 218));
});
VN_OWN Val vn_t31185 = rt_retain(v_7821);
rt_call_top(fn_1315_replaceCaseName, 2, (Val[]){vn_t31183, vn_t31185});
});
{ VN_OWN Val v_7823 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31186 = ({
VN_OWN Val vn_t31188 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31188, 219));
});
VN_OWN Val vn_t31187 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31186, vn_t31187)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31189 = ({
VN_OWN Val vn_t31190 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31190, 219));
});
VN_OWN Val vn_t31191 = rt_retain(v_7821);
rt_call_top(fn_1315_replaceCaseName, 2, (Val[]){vn_t31189, vn_t31191});
}));
});
{ VN_OWN Val v_7824 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31192 = ({
VN_OWN Val vn_t31194 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31194, 221));
});
VN_OWN Val vn_t31193 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31192, vn_t31193)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31195 = ({
VN_OWN Val vn_t31196 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31196, 221));
});
VN_OWN Val vn_t31197 = rt_retain(v_7821);
rt_call_top(fn_1315_replaceCaseName, 2, (Val[]){vn_t31195, vn_t31197});
}));
});
{ VN_OWN Val v_7825 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31198 = ({
VN_OWN Val vn_t31200 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31200, 223));
});
VN_OWN Val vn_t31199 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31198, vn_t31199)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31201 = ({
VN_OWN Val vn_t31202 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31202, 223));
});
VN_OWN Val vn_t31203 = rt_retain(v_7821);
rt_call_top(fn_1315_replaceCaseName, 2, (Val[]){vn_t31201, vn_t31203});
}));
});
{ VN_OWN Val v_7826 = ({
VN_OWN Val vn_t31204 = ({
VN_OWN Val vn_t31206 = ({
VN_OWN Val vn_t31208 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31208, 217));
});
VN_OWN Val vn_t31207 = rt_str_new("/", 1);
rt_str_concat(vn_t31206, vn_t31207);
});
VN_OWN Val vn_t31205 = rt_retain(v_7821);
rt_str_concat(vn_t31204, vn_t31205);
});
{ VN_OWN Val v_7827 = ({
VN_OWN Val vn_t31209 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31209, 225));
});
{ VN_OWN Val v_7828 = ({
VN_OWN Val vn_t31210 = rt_retain(v_7820);
VN_OWN Val vn_t31211 = rt_retain(v_7821);
rt_call_top(fn_1306_overrideExecutor, 2, (Val[]){vn_t31210, vn_t31211});
});
vn_result = ({
VN_OWN Val vn_t31212 = ({
VN_OWN Val vn_t31213 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31213, 216));
});
VN_OWN Val vn_t31214 = rt_retain(v_7826);
VN_OWN Val vn_t31215 = rt_retain(v_7828);
VN_OWN Val vn_t31216 = rt_retain(v_7822);
VN_OWN Val vn_t31217 = rt_retain(v_7823);
VN_OWN Val vn_t31218 = ({
VN_OWN Val vn_t31219 = rt_retain(g_ctor_0);
rt_array_new(vn_t31219);
});
VN_OWN Val vn_t31220 = rt_retain(v_7824);
VN_OWN Val vn_t31221 = ({
VN_OWN Val vn_t31222 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31222, 222));
});
VN_OWN Val vn_t31223 = rt_retain(v_7825);
VN_OWN Val vn_t31224 = ({
VN_OWN Val vn_t31225 = rt_retain(v_7820);
rt_retain(rt_rec_get(vn_t31225, 214));
});
VN_OWN Val vn_t31226 = rt_retain(g_ctor_1);
VN_OWN Val vn_t31227 = rt_retain(v_7827);
rt_alloc_rec(12, (const uint32_t[]){216, 217, 215, 218, 219, 220, 221, 222, 223, 214, 224, 225}, (const Val[]){vn_t31212, vn_t31214, vn_t31215, vn_t31216, vn_t31217, vn_t31218, vn_t31220, vn_t31221, vn_t31223, vn_t31224, vn_t31226, vn_t31227});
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
if (!vn_t31182) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1318_splitWhitespace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31228 = rt_retain(args[0]);
int vn_t31229 = 0;
if (!vn_t31229) {
VN_OWN Val v_7829 = rt_retain(vn_t31228);
vn_t31229 = 1;
{
{ VN_OWN Val v_7830 = ({
VN_OWN Val vn_t31230 = rt_retain(g_ctor_0);
rt_array_new(vn_t31230);
});
{ VN_OWN Val v_7831 = ({
VN_OWN Val vn_t31231 = rt_retain(v_7829);
VN_OWN Val vn_t31232 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31233 = ({
VN_OWN Val vn_t31234 = rt_retain(v_7829);
rt_str_length(vn_t31234);
});
VN_OWN Val vn_t31235 = rt_retain(v_7830);
rt_call_top(fn_1319_splitWhitespaceGo, 4, (Val[]){vn_t31231, vn_t31232, vn_t31233, vn_t31235});
});
vn_result = rt_retain(v_7830);
goto vn_loop_done;

}

}

}

}
if (!vn_t31229) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1319_splitWhitespaceGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31236 = rt_retain(args[0]);
VN_OWN Val vn_t31237 = rt_retain(args[1]);
VN_OWN Val vn_t31238 = rt_retain(args[2]);
VN_OWN Val vn_t31239 = rt_retain(args[3]);
int vn_t31240 = 0;
if (!vn_t31240) {
VN_OWN Val v_7832 = rt_retain(vn_t31236);
VN_OWN Val v_7833 = rt_retain(vn_t31237);
VN_OWN Val v_7834 = rt_retain(vn_t31238);
VN_OWN Val v_7835 = rt_retain(vn_t31239);
vn_t31240 = 1;
{
{ VN_OWN Val v_7836 = ({
VN_OWN Val vn_t31241 = rt_retain(v_7832);
VN_OWN Val vn_t31242 = rt_retain(v_7833);
VN_OWN Val vn_t31243 = rt_retain(v_7834);
rt_call_top(fn_1320_skipSpaceText, 3, (Val[]){vn_t31241, vn_t31242, vn_t31243});
});
{ VN_OWN Val v_7837 = ({
VN_OWN Val vn_t31244 = rt_retain(v_7832);
VN_OWN Val vn_t31245 = rt_retain(v_7833);
VN_OWN Val vn_t31246 = rt_retain(v_7834);
rt_call_top(fn_1321_skipSpaceIndex, 3, (Val[]){vn_t31244, vn_t31245, vn_t31246});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31247 = rt_retain(v_7837);
VN_OWN Val vn_t31248 = rt_retain(v_7834);
rt_retain(vn_bool(rt_ge(vn_t31247, vn_t31248)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7838 = ({
VN_OWN Val vn_t31249 = rt_retain(v_7832);
VN_OWN Val vn_t31250 = rt_retain(v_7837);
VN_OWN Val vn_t31251 = rt_retain(v_7834);
rt_call_top(fn_1322_tokenEnd, 3, (Val[]){vn_t31249, vn_t31250, vn_t31251});
});
{ VN_OWN Val v_7839 = ({
VN_OWN Val vn_t31252 = rt_retain(v_7835);
VN_OWN Val vn_t31253 = ({
VN_OWN Val vn_t31254 = rt_retain(v_7837);
VN_OWN Val vn_t31255 = ({
VN_OWN Val vn_t31256 = rt_retain(v_7838);
VN_OWN Val vn_t31257 = rt_retain(v_7837);
rt_sub(vn_t31256, vn_t31257);
});
VN_OWN Val vn_t31258 = rt_retain(v_7832);
rt_str_substring(vn_t31254, vn_t31255, vn_t31258);
});
(rt_array_push(vn_t31252, vn_t31253), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7832);
Val vn_ta_1 = rt_retain(v_7838);
Val vn_ta_2 = rt_retain(v_7834);
Val vn_ta_3 = rt_retain(v_7835);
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
if (!vn_t31240) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1320_skipSpaceText(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31259 = rt_retain(args[0]);
VN_OWN Val vn_t31260 = rt_retain(args[1]);
VN_OWN Val vn_t31261 = rt_retain(args[2]);
int vn_t31262 = 0;
if (!vn_t31262) {
VN_OWN Val v_7840 = rt_retain(vn_t31259);
VN_OWN Val v_7841 = rt_retain(vn_t31260);
VN_OWN Val v_7842 = rt_retain(vn_t31261);
vn_t31262 = 1;
{
{
VN_OWN Val vn_t31263 = rt_retain(v_7840);
VN_OWN Val vn_t31264 = rt_retain(v_7841);
VN_OWN Val vn_t31265 = rt_retain(v_7842);
vn_result = rt_tail_make(fn_1321_skipSpaceIndex, 3, (Val[]){vn_t31263, vn_t31264, vn_t31265});
}
goto vn_loop_done;

}

}
if (!vn_t31262) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1321_skipSpaceIndex(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31266 = rt_retain(args[0]);
VN_OWN Val vn_t31267 = rt_retain(args[1]);
VN_OWN Val vn_t31268 = rt_retain(args[2]);
int vn_t31269 = 0;
if (!vn_t31269) {
VN_OWN Val v_7843 = rt_retain(vn_t31266);
VN_OWN Val v_7844 = rt_retain(vn_t31267);
VN_OWN Val v_7845 = rt_retain(vn_t31268);
vn_t31269 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31270 = rt_retain(v_7844);
VN_OWN Val vn_t31271 = rt_retain(v_7845);
rt_retain(vn_bool(rt_ge(vn_t31270, vn_t31271)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7844);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7846 = ({
VN_OWN Val vn_t31272 = rt_retain(v_7843);
VN_OWN Val vn_t31273 = rt_retain(v_7844);
rt_str_at(vn_t31272, vn_t31273);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31274 = rt_retain(v_7846);
VN_OWN Val vn_t31275 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t31274, vn_t31275)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31276 = rt_retain(v_7846);
VN_OWN Val vn_t31277 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t31276, vn_t31277)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31278 = rt_retain(v_7846);
VN_OWN Val vn_t31279 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t31278, vn_t31279)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31280 = rt_retain(v_7846);
VN_OWN Val vn_t31281 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t31280, vn_t31281)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7843);
Val vn_ta_1 = ({
VN_OWN Val vn_t31282 = rt_retain(v_7844);
VN_OWN Val vn_t31283 = rt_int((int64_t)1LL);
rt_add(vn_t31282, vn_t31283);
});
Val vn_ta_2 = rt_retain(v_7845);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7844);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t31269) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1322_tokenEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31284 = rt_retain(args[0]);
VN_OWN Val vn_t31285 = rt_retain(args[1]);
VN_OWN Val vn_t31286 = rt_retain(args[2]);
int vn_t31287 = 0;
if (!vn_t31287) {
VN_OWN Val v_7847 = rt_retain(vn_t31284);
VN_OWN Val v_7848 = rt_retain(vn_t31285);
VN_OWN Val v_7849 = rt_retain(vn_t31286);
vn_t31287 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31288 = rt_retain(v_7848);
VN_OWN Val vn_t31289 = rt_retain(v_7849);
rt_retain(vn_bool(rt_ge(vn_t31288, vn_t31289)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7848);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7850 = ({
VN_OWN Val vn_t31290 = rt_retain(v_7847);
VN_OWN Val vn_t31291 = rt_retain(v_7848);
rt_str_at(vn_t31290, vn_t31291);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31292 = rt_retain(v_7850);
VN_OWN Val vn_t31293 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t31292, vn_t31293)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31294 = rt_retain(v_7850);
VN_OWN Val vn_t31295 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t31294, vn_t31295)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31296 = rt_retain(v_7850);
VN_OWN Val vn_t31297 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t31296, vn_t31297)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31298 = rt_retain(v_7850);
VN_OWN Val vn_t31299 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t31298, vn_t31299)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7848);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7847);
Val vn_ta_1 = ({
VN_OWN Val vn_t31300 = rt_retain(v_7848);
VN_OWN Val vn_t31301 = rt_int((int64_t)1LL);
rt_add(vn_t31300, vn_t31301);
});
Val vn_ta_2 = rt_retain(v_7849);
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
if (!vn_t31287) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1323_readArgsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31302 = rt_retain(args[0]);
int vn_t31303 = 0;
if (!vn_t31303) {
VN_OWN Val v_7851 = rt_retain(vn_t31302);
vn_t31303 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31304 = rt_retain(v_7851);
VN_OWN Val vn_t31305 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31304, vn_t31305)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31306 = rt_retain(g_ctor_0);
rt_array_new(vn_t31306);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31307 = rt_retain(v_7851);
rt_retain(vn_bool(rt_file_exists(vn_t31307)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31308 = ({
VN_OWN Val vn_t31309 = rt_retain(v_7851);
rt_read_file(vn_t31309);
});
vn_result = rt_tail_make(fn_1318_splitWhitespace, 1, (Val[]){vn_t31308});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31310 = rt_retain(g_ctor_0);
rt_array_new(vn_t31310);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t31303) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1324_nextCounter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31311 = rt_retain(args[0]);
int vn_t31312 = 0;
if (!vn_t31312) {
if (rt_is_adt(vn_t31311) && rt_adt_tag(vn_t31311) == 0) {
vn_t31312 = 1;
{
{ VN_OWN Val v_7852 = get_48_gTestCounter();
{ VN_OWN Val v_7853 = ({
VN_OWN Val vn_t31313 = rt_retain(v_7852);
VN_OWN Val vn_t31314 = rt_int((int64_t)0LL);
rt_array_get(vn_t31313, vn_t31314);
});
{ VN_OWN Val v_7854 = ({
VN_OWN Val vn_t31315 = rt_retain(v_7852);
VN_OWN Val vn_t31316 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31317 = ({
VN_OWN Val vn_t31318 = rt_retain(v_7853);
VN_OWN Val vn_t31319 = rt_int((int64_t)1LL);
rt_add(vn_t31318, vn_t31319);
});
(rt_array_set(vn_t31315, vn_t31316, vn_t31317), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7853);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t31312) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1325_uniqueTag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31320 = rt_retain(args[0]);
int vn_t31321 = 0;
if (!vn_t31321) {
VN_OWN Val v_7855 = rt_retain(vn_t31320);
vn_t31321 = 1;
{
vn_result = ({
VN_OWN Val vn_t31322 = ({
VN_OWN Val vn_t31324 = ({
VN_OWN Val vn_t31326 = ({
VN_OWN Val vn_t31328 = rt_retain(v_7855);
VN_OWN Val vn_t31329 = rt_str_new("-", 1);
rt_str_concat(vn_t31328, vn_t31329);
});
VN_OWN Val vn_t31327 = ({
VN_OWN Val vn_t31330 = ({
VN_OWN Val vn_t31331 = rt_retain(g_ctor_0);
rt_now(vn_t31331);
});
rt_str_from_int(vn_t31330);
});
rt_str_concat(vn_t31326, vn_t31327);
});
VN_OWN Val vn_t31325 = rt_str_new("-", 1);
rt_str_concat(vn_t31324, vn_t31325);
});
VN_OWN Val vn_t31323 = ({
VN_OWN Val vn_t31332 = ({
VN_OWN Val vn_t31333 = rt_retain(g_ctor_0);
rt_call_top(fn_1324_nextCounter, 1, (Val[]){vn_t31333});
});
rt_str_from_int(vn_t31332);
});
rt_str_concat(vn_t31322, vn_t31323);
});
goto vn_loop_done;

}

}
if (!vn_t31321) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1326_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31334 = rt_retain(args[0]);
int vn_t31335 = 0;
if (!vn_t31335) {
VN_OWN Val v_7856 = rt_retain(vn_t31334);
vn_t31335 = 1;
{
{ VN_OWN Val v_7857 = ({
VN_OWN Val vn_t31336 = rt_retain(g_ctor_0);
rt_array_new(vn_t31336);
});
{ VN_OWN Val v_7858 = ({
VN_OWN Val vn_t31337 = rt_retain(v_7857);
VN_OWN Val vn_t31338 = rt_str_new("'", 1);
(rt_array_push(vn_t31337, vn_t31338), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7859 = ({
VN_OWN Val vn_t31339 = rt_retain(v_7856);
VN_OWN Val vn_t31340 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31341 = ({
VN_OWN Val vn_t31342 = rt_retain(v_7856);
rt_str_length(vn_t31342);
});
VN_OWN Val vn_t31343 = rt_retain(v_7857);
rt_call_top(fn_1327_shellQuoteGo, 4, (Val[]){vn_t31339, vn_t31340, vn_t31341, vn_t31343});
});
{ VN_OWN Val v_7860 = ({
VN_OWN Val vn_t31344 = rt_retain(v_7857);
VN_OWN Val vn_t31345 = rt_str_new("'", 1);
(rt_array_push(vn_t31344, vn_t31345), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31346 = rt_retain(v_7857);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31346});
}
goto vn_loop_done;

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
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1327_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31347 = rt_retain(args[0]);
VN_OWN Val vn_t31348 = rt_retain(args[1]);
VN_OWN Val vn_t31349 = rt_retain(args[2]);
VN_OWN Val vn_t31350 = rt_retain(args[3]);
int vn_t31351 = 0;
if (!vn_t31351) {
VN_OWN Val v_7861 = rt_retain(vn_t31347);
VN_OWN Val v_7862 = rt_retain(vn_t31348);
VN_OWN Val v_7863 = rt_retain(vn_t31349);
VN_OWN Val v_7864 = rt_retain(vn_t31350);
vn_t31351 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31352 = rt_retain(v_7862);
VN_OWN Val vn_t31353 = rt_retain(v_7863);
rt_retain(vn_bool(rt_ge(vn_t31352, vn_t31353)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7865 = ({
VN_OWN Val vn_t31354 = rt_retain(v_7861);
VN_OWN Val vn_t31355 = rt_retain(v_7862);
rt_str_at(vn_t31354, vn_t31355);
});
{ VN_OWN Val v_7866 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31356 = rt_retain(v_7865);
VN_OWN Val vn_t31357 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t31356, vn_t31357)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t31358 = rt_retain(v_7865);
rt_str_from_code(vn_t31358);
}));
});
{ VN_OWN Val v_7867 = ({
VN_OWN Val vn_t31359 = rt_retain(v_7864);
VN_OWN Val vn_t31360 = rt_retain(v_7866);
(rt_array_push(vn_t31359, vn_t31360), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7861);
Val vn_ta_1 = ({
VN_OWN Val vn_t31361 = rt_retain(v_7862);
VN_OWN Val vn_t31362 = rt_int((int64_t)1LL);
rt_add(vn_t31361, vn_t31362);
});
Val vn_ta_2 = rt_retain(v_7863);
Val vn_ta_3 = rt_retain(v_7864);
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
if (!vn_t31351) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1328_optStr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31363 = rt_retain(args[0]);
VN_OWN Val vn_t31364 = rt_retain(args[1]);
VN_OWN Val vn_t31365 = rt_retain(args[2]);
int vn_t31366 = 0;
if (!vn_t31366) {
VN_OWN Val v_7868 = rt_retain(vn_t31363);
VN_OWN Val v_7869 = rt_retain(vn_t31364);
VN_OWN Val v_7870 = rt_retain(vn_t31365);
vn_t31366 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31367 = rt_retain(v_7868);
VN_OWN Val vn_t31368 = rt_retain(v_7869);
rt_retain(vn_bool(rt_map_has(vn_t31367, vn_t31368)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31369 = rt_retain(v_7868);
VN_OWN Val vn_t31370 = rt_retain(v_7869);
VN_OWN Val vn_t31371 = rt_retain(v_7870);
rt_map_get(vn_t31369, vn_t31370, vn_t31371);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7870);
goto vn_loop_done;

}
}

}

}
if (!vn_t31366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1329_optInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31372 = rt_retain(args[0]);
VN_OWN Val vn_t31373 = rt_retain(args[1]);
VN_OWN Val vn_t31374 = rt_retain(args[2]);
int vn_t31375 = 0;
if (!vn_t31375) {
VN_OWN Val v_7871 = rt_retain(vn_t31372);
VN_OWN Val v_7872 = rt_retain(vn_t31373);
VN_OWN Val v_7873 = rt_retain(vn_t31374);
vn_t31375 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31376 = rt_retain(v_7871);
VN_OWN Val vn_t31377 = rt_retain(v_7872);
rt_retain(vn_bool(rt_map_has(vn_t31376, vn_t31377)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7874 = ({
VN_OWN Val vn_t31378 = rt_retain(v_7871);
VN_OWN Val vn_t31379 = rt_retain(v_7872);
VN_OWN Val vn_t31380 = rt_str_new("", 0);
rt_map_get(vn_t31378, vn_t31379, vn_t31380);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31381 = rt_retain(v_7874);
VN_OWN Val vn_t31382 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31381, vn_t31382)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7873);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31383 = rt_retain(v_7874);
rt_str_to_int(vn_t31383);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_retain(v_7873);
goto vn_loop_done;

}
}

}

}
if (!vn_t31375) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1330_firstLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31384 = rt_retain(args[0]);
int vn_t31385 = 0;
if (!vn_t31385) {
VN_OWN Val v_7875 = rt_retain(vn_t31384);
vn_t31385 = 1;
{
{ VN_OWN Val v_7876 = ({
VN_OWN Val vn_t31386 = rt_retain(v_7875);
VN_OWN Val vn_t31387 = rt_int((int64_t)10LL);
VN_OWN Val vn_t31388 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31389 = ({
VN_OWN Val vn_t31390 = rt_retain(v_7875);
rt_str_length(vn_t31390);
});
rt_call_top(fn_1331_findChar, 4, (Val[]){vn_t31386, vn_t31387, vn_t31388, vn_t31389});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31391 = rt_retain(v_7876);
VN_OWN Val vn_t31392 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t31391, vn_t31392)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7875);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31393 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31394 = rt_retain(v_7876);
VN_OWN Val vn_t31395 = rt_retain(v_7875);
rt_str_substring(vn_t31393, vn_t31394, vn_t31395);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t31385) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1331_findChar(Val *env, Val *args) {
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
VN_OWN Val vn_t31396 = rt_retain(args[0]);
VN_OWN Val vn_t31397 = rt_retain(args[1]);
VN_OWN Val vn_t31398 = rt_retain(args[2]);
VN_OWN Val vn_t31399 = rt_retain(args[3]);
int vn_t31400 = 0;
if (!vn_t31400) {
VN_OWN Val v_7877 = rt_retain(vn_t31396);
VN_OWN Val v_7878 = rt_retain(vn_t31397);
VN_OWN Val v_7879 = rt_retain(vn_t31398);
VN_OWN Val v_7880 = rt_retain(vn_t31399);
vn_t31400 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31401 = rt_retain(v_7879);
VN_OWN Val vn_t31402 = rt_retain(v_7880);
rt_retain(vn_bool(rt_ge(vn_t31401, vn_t31402)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31403 = rt_int((int64_t)1LL);
rt_neg(vn_t31403);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31404 = ({
VN_OWN Val vn_t31406 = rt_retain(v_7877);
VN_OWN Val vn_t31407 = rt_retain(v_7879);
rt_str_at(vn_t31406, vn_t31407);
});
VN_OWN Val vn_t31405 = rt_retain(v_7878);
rt_retain(vn_bool(rt_eq(vn_t31404, vn_t31405)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7879);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7877);
Val vn_ta_1 = rt_retain(v_7878);
Val vn_ta_2 = ({
VN_OWN Val vn_t31408 = rt_retain(v_7879);
VN_OWN Val vn_t31409 = rt_int((int64_t)1LL);
rt_add(vn_t31408, vn_t31409);
});
Val vn_ta_3 = rt_retain(v_7880);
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
if (!vn_t31400) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1332_trimText(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31410 = rt_retain(args[0]);
int vn_t31411 = 0;
if (!vn_t31411) {
VN_OWN Val v_7881 = rt_retain(vn_t31410);
vn_t31411 = 1;
{
{ VN_OWN Val v_7882 = ({
VN_OWN Val vn_t31412 = rt_retain(v_7881);
rt_str_length(vn_t31412);
});
{ VN_OWN Val v_7883 = ({
VN_OWN Val vn_t31413 = rt_retain(v_7881);
VN_OWN Val vn_t31414 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31415 = rt_retain(v_7882);
rt_call_top(fn_1333_trimLeft, 3, (Val[]){vn_t31413, vn_t31414, vn_t31415});
});
{ VN_OWN Val v_7884 = ({
VN_OWN Val vn_t31416 = rt_retain(v_7881);
VN_OWN Val vn_t31417 = ({
VN_OWN Val vn_t31418 = rt_retain(v_7882);
VN_OWN Val vn_t31419 = rt_int((int64_t)1LL);
rt_sub(vn_t31418, vn_t31419);
});
rt_call_top(fn_1334_trimRight, 2, (Val[]){vn_t31416, vn_t31417});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31420 = rt_retain(v_7884);
VN_OWN Val vn_t31421 = rt_retain(v_7883);
rt_retain(vn_bool(rt_lt(vn_t31420, vn_t31421)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31422 = rt_retain(v_7883);
VN_OWN Val vn_t31423 = ({
VN_OWN Val vn_t31424 = ({
VN_OWN Val vn_t31426 = rt_retain(v_7884);
VN_OWN Val vn_t31427 = rt_retain(v_7883);
rt_sub(vn_t31426, vn_t31427);
});
VN_OWN Val vn_t31425 = rt_int((int64_t)1LL);
rt_add(vn_t31424, vn_t31425);
});
VN_OWN Val vn_t31428 = rt_retain(v_7881);
rt_str_substring(vn_t31422, vn_t31423, vn_t31428);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t31411) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1333_trimLeft(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31429 = rt_retain(args[0]);
VN_OWN Val vn_t31430 = rt_retain(args[1]);
VN_OWN Val vn_t31431 = rt_retain(args[2]);
int vn_t31432 = 0;
if (!vn_t31432) {
VN_OWN Val v_7885 = rt_retain(vn_t31429);
VN_OWN Val v_7886 = rt_retain(vn_t31430);
VN_OWN Val v_7887 = rt_retain(vn_t31431);
vn_t31432 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31433 = rt_retain(v_7886);
VN_OWN Val vn_t31434 = rt_retain(v_7887);
rt_retain(vn_bool(rt_ge(vn_t31433, vn_t31434)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7886);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7888 = ({
VN_OWN Val vn_t31435 = rt_retain(v_7885);
VN_OWN Val vn_t31436 = rt_retain(v_7886);
rt_str_at(vn_t31435, vn_t31436);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31437 = rt_retain(v_7888);
VN_OWN Val vn_t31438 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t31437, vn_t31438)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31439 = rt_retain(v_7888);
VN_OWN Val vn_t31440 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t31439, vn_t31440)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31441 = rt_retain(v_7888);
VN_OWN Val vn_t31442 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t31441, vn_t31442)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31443 = rt_retain(v_7888);
VN_OWN Val vn_t31444 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t31443, vn_t31444)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7885);
Val vn_ta_1 = ({
VN_OWN Val vn_t31445 = rt_retain(v_7886);
VN_OWN Val vn_t31446 = rt_int((int64_t)1LL);
rt_add(vn_t31445, vn_t31446);
});
Val vn_ta_2 = rt_retain(v_7887);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7886);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t31432) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1334_trimRight(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31447 = rt_retain(args[0]);
VN_OWN Val vn_t31448 = rt_retain(args[1]);
int vn_t31449 = 0;
if (!vn_t31449) {
VN_OWN Val v_7889 = rt_retain(vn_t31447);
VN_OWN Val v_7890 = rt_retain(vn_t31448);
vn_t31449 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31450 = rt_retain(v_7890);
VN_OWN Val vn_t31451 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t31450, vn_t31451)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7890);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7891 = ({
VN_OWN Val vn_t31452 = rt_retain(v_7889);
VN_OWN Val vn_t31453 = rt_retain(v_7890);
rt_str_at(vn_t31452, vn_t31453);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31454 = rt_retain(v_7891);
VN_OWN Val vn_t31455 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t31454, vn_t31455)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31456 = rt_retain(v_7891);
VN_OWN Val vn_t31457 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t31456, vn_t31457)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31458 = rt_retain(v_7891);
VN_OWN Val vn_t31459 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t31458, vn_t31459)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31460 = rt_retain(v_7891);
VN_OWN Val vn_t31461 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t31460, vn_t31461)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7889);
Val vn_ta_1 = ({
VN_OWN Val vn_t31462 = rt_retain(v_7890);
VN_OWN Val vn_t31463 = rt_int((int64_t)1LL);
rt_sub(vn_t31462, vn_t31463);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7890);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t31449) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1335_containsText(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31464 = rt_retain(args[0]);
VN_OWN Val vn_t31465 = rt_retain(args[1]);
int vn_t31466 = 0;
if (!vn_t31466) {
VN_OWN Val v_7892 = rt_retain(vn_t31464);
VN_OWN Val v_7893 = rt_retain(vn_t31465);
vn_t31466 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31467 = ({
VN_OWN Val vn_t31469 = rt_retain(v_7893);
rt_str_length(vn_t31469);
});
VN_OWN Val vn_t31468 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31467, vn_t31468)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31470 = rt_retain(v_7892);
VN_OWN Val vn_t31471 = rt_retain(v_7893);
VN_OWN Val vn_t31472 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31473 = ({
VN_OWN Val vn_t31474 = rt_retain(v_7892);
rt_str_length(vn_t31474);
});
VN_OWN Val vn_t31475 = ({
VN_OWN Val vn_t31476 = rt_retain(v_7893);
rt_str_length(vn_t31476);
});
vn_result = rt_tail_make(fn_1336_containsTextFrom, 5, (Val[]){vn_t31470, vn_t31471, vn_t31472, vn_t31473, vn_t31475});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t31466) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1336_containsTextFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t31477 = rt_retain(args[0]);
VN_OWN Val vn_t31478 = rt_retain(args[1]);
VN_OWN Val vn_t31479 = rt_retain(args[2]);
VN_OWN Val vn_t31480 = rt_retain(args[3]);
VN_OWN Val vn_t31481 = rt_retain(args[4]);
int vn_t31482 = 0;
if (!vn_t31482) {
VN_OWN Val v_7894 = rt_retain(vn_t31477);
VN_OWN Val v_7895 = rt_retain(vn_t31478);
VN_OWN Val v_7896 = rt_retain(vn_t31479);
VN_OWN Val v_7897 = rt_retain(vn_t31480);
VN_OWN Val v_7898 = rt_retain(vn_t31481);
vn_t31482 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31483 = ({
VN_OWN Val vn_t31485 = rt_retain(v_7896);
VN_OWN Val vn_t31486 = rt_retain(v_7898);
rt_add(vn_t31485, vn_t31486);
});
VN_OWN Val vn_t31484 = rt_retain(v_7897);
rt_retain(vn_bool(rt_gt(vn_t31483, vn_t31484)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31487 = ({
VN_OWN Val vn_t31489 = rt_retain(v_7894);
VN_OWN Val vn_t31490 = rt_retain(v_7896);
VN_OWN Val vn_t31491 = rt_retain(v_7895);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t31489, vn_t31490, vn_t31491});
});
VN_OWN Val vn_t31488 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31487, vn_t31488)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7894);
Val vn_ta_1 = rt_retain(v_7895);
Val vn_ta_2 = ({
VN_OWN Val vn_t31492 = rt_retain(v_7896);
VN_OWN Val vn_t31493 = rt_int((int64_t)1LL);
rt_add(vn_t31492, vn_t31493);
});
Val vn_ta_3 = rt_retain(v_7897);
Val vn_ta_4 = rt_retain(v_7898);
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
if (!vn_t31482) rt_match_fail();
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
Val fn_1337_splitLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31494 = rt_retain(args[0]);
int vn_t31495 = 0;
if (!vn_t31495) {
VN_OWN Val v_7899 = rt_retain(vn_t31494);
vn_t31495 = 1;
{
{ VN_OWN Val v_7900 = ({
VN_OWN Val vn_t31496 = rt_retain(g_ctor_0);
rt_array_new(vn_t31496);
});
{ VN_OWN Val v_7901 = ({
VN_OWN Val vn_t31497 = rt_retain(v_7899);
VN_OWN Val vn_t31498 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31499 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31500 = ({
VN_OWN Val vn_t31501 = rt_retain(v_7899);
rt_str_length(vn_t31501);
});
VN_OWN Val vn_t31502 = rt_retain(v_7900);
rt_call_top(fn_1338_splitLinesGo, 5, (Val[]){vn_t31497, vn_t31498, vn_t31499, vn_t31500, vn_t31502});
});
vn_result = rt_retain(v_7900);
goto vn_loop_done;

}

}

}

}
if (!vn_t31495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1338_splitLinesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31503 = rt_retain(args[0]);
VN_OWN Val vn_t31504 = rt_retain(args[1]);
VN_OWN Val vn_t31505 = rt_retain(args[2]);
VN_OWN Val vn_t31506 = rt_retain(args[3]);
VN_OWN Val vn_t31507 = rt_retain(args[4]);
int vn_t31508 = 0;
if (!vn_t31508) {
VN_OWN Val v_7902 = rt_retain(vn_t31503);
VN_OWN Val v_7903 = rt_retain(vn_t31504);
VN_OWN Val v_7904 = rt_retain(vn_t31505);
VN_OWN Val v_7905 = rt_retain(vn_t31506);
VN_OWN Val v_7906 = rt_retain(vn_t31507);
vn_t31508 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31509 = rt_retain(v_7904);
VN_OWN Val vn_t31510 = rt_retain(v_7905);
rt_retain(vn_bool(rt_ge(vn_t31509, vn_t31510)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7907 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31511 = rt_retain(v_7904);
VN_OWN Val vn_t31512 = rt_retain(v_7903);
rt_retain(vn_bool(rt_gt(vn_t31511, vn_t31512)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31513 = rt_retain(v_7906);
VN_OWN Val vn_t31514 = ({
VN_OWN Val vn_t31515 = rt_retain(v_7903);
VN_OWN Val vn_t31516 = ({
VN_OWN Val vn_t31517 = rt_retain(v_7904);
VN_OWN Val vn_t31518 = rt_retain(v_7903);
rt_sub(vn_t31517, vn_t31518);
});
VN_OWN Val vn_t31519 = rt_retain(v_7902);
rt_str_substring(vn_t31515, vn_t31516, vn_t31519);
});
(rt_array_push(vn_t31513, vn_t31514), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31520 = ({
VN_OWN Val vn_t31522 = rt_retain(v_7902);
VN_OWN Val vn_t31523 = rt_retain(v_7904);
rt_str_at(vn_t31522, vn_t31523);
});
VN_OWN Val vn_t31521 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t31520, vn_t31521)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7908 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31524 = rt_retain(v_7904);
VN_OWN Val vn_t31525 = rt_retain(v_7903);
rt_retain(vn_bool(rt_gt(vn_t31524, vn_t31525)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31526 = rt_retain(v_7906);
VN_OWN Val vn_t31527 = ({
VN_OWN Val vn_t31528 = rt_retain(v_7903);
VN_OWN Val vn_t31529 = ({
VN_OWN Val vn_t31530 = rt_retain(v_7904);
VN_OWN Val vn_t31531 = rt_retain(v_7903);
rt_sub(vn_t31530, vn_t31531);
});
VN_OWN Val vn_t31532 = rt_retain(v_7902);
rt_str_substring(vn_t31528, vn_t31529, vn_t31532);
});
(rt_array_push(vn_t31526, vn_t31527), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7902);
Val vn_ta_1 = ({
VN_OWN Val vn_t31533 = rt_retain(v_7904);
VN_OWN Val vn_t31534 = rt_int((int64_t)1LL);
rt_add(vn_t31533, vn_t31534);
});
Val vn_ta_2 = ({
VN_OWN Val vn_t31535 = rt_retain(v_7904);
VN_OWN Val vn_t31536 = rt_int((int64_t)1LL);
rt_add(vn_t31535, vn_t31536);
});
Val vn_ta_3 = rt_retain(v_7905);
Val vn_ta_4 = rt_retain(v_7906);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7902);
Val vn_ta_1 = rt_retain(v_7903);
Val vn_ta_2 = ({
VN_OWN Val vn_t31537 = rt_retain(v_7904);
VN_OWN Val vn_t31538 = rt_int((int64_t)1LL);
rt_add(vn_t31537, vn_t31538);
});
Val vn_ta_3 = rt_retain(v_7905);
Val vn_ta_4 = rt_retain(v_7906);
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
if (!vn_t31508) rt_match_fail();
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
Val fn_1339_pathIsDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31539 = rt_retain(args[0]);
int vn_t31540 = 0;
if (!vn_t31540) {
VN_OWN Val v_7909 = rt_retain(vn_t31539);
vn_t31540 = 1;
{
vn_result = ({
VN_OWN Val vn_t31541 = ({
VN_OWN Val vn_t31543 = ({
VN_OWN Val vn_t31544 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t31545 = ({
VN_OWN Val vn_t31546 = rt_retain(v_7909);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31546});
});
rt_str_concat(vn_t31544, vn_t31545);
});
rt_system(vn_t31543);
});
VN_OWN Val vn_t31542 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31541, vn_t31542)));
});
goto vn_loop_done;

}

}
if (!vn_t31540) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1340_pathIsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31547 = rt_retain(args[0]);
int vn_t31548 = 0;
if (!vn_t31548) {
VN_OWN Val v_7910 = rt_retain(vn_t31547);
vn_t31548 = 1;
{
vn_result = ({
VN_OWN Val vn_t31549 = ({
VN_OWN Val vn_t31551 = ({
VN_OWN Val vn_t31552 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t31553 = ({
VN_OWN Val vn_t31554 = rt_retain(v_7910);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31554});
});
rt_str_concat(vn_t31552, vn_t31553);
});
rt_system(vn_t31551);
});
VN_OWN Val vn_t31550 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31549, vn_t31550)));
});
goto vn_loop_done;

}

}
if (!vn_t31548) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1341_makeUniqueDirGo(Val *env, Val *args) {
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
VN_OWN Val v_7911 = rt_retain(vn_t31555);
VN_OWN Val v_7912 = rt_retain(vn_t31556);
VN_OWN Val v_7913 = rt_retain(vn_t31557);
vn_t31558 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31559 = rt_retain(v_7913);
VN_OWN Val vn_t31560 = rt_int((int64_t)100LL);
rt_retain(vn_bool(rt_gt(vn_t31559, vn_t31560)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31561 = ({
VN_OWN Val vn_t31562 = rt_str_new("test: cannot create temporary directory under ", 46);
VN_OWN Val vn_t31563 = rt_retain(v_7911);
rt_str_concat(vn_t31562, vn_t31563);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31561});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7914 = ({
VN_OWN Val vn_t31564 = ({
VN_OWN Val vn_t31566 = rt_retain(v_7911);
VN_OWN Val vn_t31567 = rt_str_new("/", 1);
rt_str_concat(vn_t31566, vn_t31567);
});
VN_OWN Val vn_t31565 = ({
VN_OWN Val vn_t31568 = rt_retain(v_7912);
rt_call_top(fn_1325_uniqueTag, 1, (Val[]){vn_t31568});
});
rt_str_concat(vn_t31564, vn_t31565);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31569 = ({
VN_OWN Val vn_t31571 = ({
VN_OWN Val vn_t31572 = rt_str_new("mkdir ", 6);
VN_OWN Val vn_t31573 = ({
VN_OWN Val vn_t31574 = rt_retain(v_7914);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31574});
});
rt_str_concat(vn_t31572, vn_t31573);
});
rt_system(vn_t31571);
});
VN_OWN Val vn_t31570 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31569, vn_t31570)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7914);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7911);
Val vn_ta_1 = rt_retain(v_7912);
Val vn_ta_2 = ({
VN_OWN Val vn_t31575 = rt_retain(v_7913);
VN_OWN Val vn_t31576 = rt_int((int64_t)1LL);
rt_add(vn_t31575, vn_t31576);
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
if (!vn_t31558) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1342_testRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31577 = rt_retain(args[0]);
int vn_t31578 = 0;
if (!vn_t31578) {
if (rt_is_adt(vn_t31577) && rt_adt_tag(vn_t31577) == 0) {
vn_t31578 = 1;
{
{ VN_OWN Val v_7915 = get_49_gTestRootBox();
{ VN_OWN Val v_7916 = ({
VN_OWN Val vn_t31579 = rt_retain(v_7915);
VN_OWN Val vn_t31580 = rt_int((int64_t)0LL);
rt_array_get(vn_t31579, vn_t31580);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31581 = rt_retain(v_7916);
VN_OWN Val vn_t31582 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31581, vn_t31582)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7916);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7917 = ({
VN_OWN Val vn_t31583 = rt_str_new("TMPDIR", 6);
rt_get_env(vn_t31583);
});
{ VN_OWN Val v_7918 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31584 = rt_retain(v_7917);
VN_OWN Val vn_t31585 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31584, vn_t31585)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/tmp", 4)) : (rt_retain(v_7917));
});
{ VN_OWN Val v_7919 = ({
VN_OWN Val vn_t31586 = rt_retain(v_7918);
VN_OWN Val vn_t31587 = rt_str_new("vuna-test", 9);
VN_OWN Val vn_t31588 = rt_int((int64_t)0LL);
rt_call_top(fn_1341_makeUniqueDirGo, 3, (Val[]){vn_t31586, vn_t31587, vn_t31588});
});
{ VN_OWN Val v_7920 = ({
VN_OWN Val vn_t31589 = rt_retain(v_7915);
VN_OWN Val vn_t31590 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31591 = rt_retain(v_7919);
(rt_array_set(vn_t31589, vn_t31590, vn_t31591), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7919);
goto vn_loop_done;

}

}

}

}

}
}

}

}

}


}
}
if (!vn_t31578) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1343_makeTempDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31592 = rt_retain(args[0]);
int vn_t31593 = 0;
if (!vn_t31593) {
VN_OWN Val v_7921 = rt_retain(vn_t31592);
vn_t31593 = 1;
{
{ VN_OWN Val v_7922 = ({
VN_OWN Val vn_t31594 = ({
VN_OWN Val vn_t31596 = ({
VN_OWN Val vn_t31598 = ({
VN_OWN Val vn_t31600 = ({
VN_OWN Val vn_t31602 = rt_retain(g_ctor_0);
rt_call_top(fn_1342_testRoot, 1, (Val[]){vn_t31602});
});
VN_OWN Val vn_t31601 = rt_str_new("/", 1);
rt_str_concat(vn_t31600, vn_t31601);
});
VN_OWN Val vn_t31599 = rt_retain(v_7921);
rt_str_concat(vn_t31598, vn_t31599);
});
VN_OWN Val vn_t31597 = rt_str_new("-", 1);
rt_str_concat(vn_t31596, vn_t31597);
});
VN_OWN Val vn_t31595 = ({
VN_OWN Val vn_t31603 = ({
VN_OWN Val vn_t31604 = rt_retain(g_ctor_0);
rt_call_top(fn_1324_nextCounter, 1, (Val[]){vn_t31604});
});
rt_str_from_int(vn_t31603);
});
rt_str_concat(vn_t31594, vn_t31595);
});
{ VN_OWN Val v_7923 = ({
VN_OWN Val vn_t31605 = ({
VN_OWN Val vn_t31606 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31607 = ({
VN_OWN Val vn_t31608 = rt_retain(v_7922);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31608});
});
rt_str_concat(vn_t31606, vn_t31607);
});
rt_system(vn_t31605);
});
vn_result = rt_retain(v_7922);
goto vn_loop_done;

}

}

}

}
if (!vn_t31593) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1344_cleanupTestRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31609 = rt_retain(args[0]);
int vn_t31610 = 0;
if (!vn_t31610) {
if (rt_is_adt(vn_t31609) && rt_adt_tag(vn_t31609) == 0) {
vn_t31610 = 1;
{
{ VN_OWN Val v_7924 = ({
VN_OWN Val vn_t31611 = get_49_gTestRootBox();
VN_OWN Val vn_t31612 = rt_int((int64_t)0LL);
rt_array_get(vn_t31611, vn_t31612);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31613 = rt_retain(v_7924);
VN_OWN Val vn_t31614 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31613, vn_t31614)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t31615 = ({
VN_OWN Val vn_t31617 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t31617);
});
VN_OWN Val vn_t31616 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31615, vn_t31616)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31618 = ({
VN_OWN Val vn_t31619 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t31620 = ({
VN_OWN Val vn_t31621 = rt_retain(v_7924);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31621});
});
rt_str_concat(vn_t31619, vn_t31620);
});
rt_system(vn_t31618);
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
if (!vn_t31610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1345_readLinesFromFind(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31622 = rt_retain(args[0]);
VN_OWN Val vn_t31623 = rt_retain(args[1]);
VN_OWN Val vn_t31624 = rt_retain(args[2]);
int vn_t31625 = 0;
if (!vn_t31625) {
VN_OWN Val v_7925 = rt_retain(vn_t31622);
VN_OWN Val v_7926 = rt_retain(vn_t31623);
VN_OWN Val v_7927 = rt_retain(vn_t31624);
vn_t31625 = 1;
{
{ VN_OWN Val v_7928 = ({
VN_OWN Val vn_t31626 = ({
VN_OWN Val vn_t31628 = ({
VN_OWN Val vn_t31630 = ({
VN_OWN Val vn_t31632 = ({
VN_OWN Val vn_t31634 = rt_str_new("find ", 5);
VN_OWN Val vn_t31635 = ({
VN_OWN Val vn_t31636 = rt_retain(v_7926);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31636});
});
rt_str_concat(vn_t31634, vn_t31635);
});
VN_OWN Val vn_t31633 = rt_str_new(" ", 1);
rt_str_concat(vn_t31632, vn_t31633);
});
VN_OWN Val vn_t31631 = rt_retain(v_7925);
rt_str_concat(vn_t31630, vn_t31631);
});
VN_OWN Val vn_t31629 = rt_str_new(" | LC_ALL=C sort > ", 19);
rt_str_concat(vn_t31628, vn_t31629);
});
VN_OWN Val vn_t31627 = ({
VN_OWN Val vn_t31637 = rt_retain(v_7927);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31637});
});
rt_str_concat(vn_t31626, vn_t31627);
});
{ VN_OWN Val v_7929 = ({
VN_OWN Val vn_t31638 = rt_retain(v_7928);
rt_system(vn_t31638);
});
{ VN_OWN Val v_7930 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31639 = rt_retain(v_7929);
VN_OWN Val vn_t31640 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31639, vn_t31640)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31641 = ({
VN_OWN Val vn_t31642 = rt_str_new("test: cannot scan directory: ", 29);
VN_OWN Val vn_t31643 = rt_retain(v_7926);
rt_str_concat(vn_t31642, vn_t31643);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t31641});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7931 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31644 = rt_retain(v_7927);
rt_retain(vn_bool(rt_file_exists(vn_t31644)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31645 = rt_retain(v_7927);
rt_read_file(vn_t31645);
})) : (rt_str_new("", 0));
});
{
VN_OWN Val vn_t31646 = rt_retain(v_7931);
vn_result = rt_tail_make(fn_1337_splitLines, 1, (Val[]){vn_t31646});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t31625) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1346_findCaseManifests(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31647 = rt_retain(args[0]);
int vn_t31648 = 0;
if (!vn_t31648) {
VN_OWN Val v_7932 = rt_retain(vn_t31647);
vn_t31648 = 1;
{
{ VN_OWN Val v_7933 = ({
VN_OWN Val vn_t31649 = ({
VN_OWN Val vn_t31651 = ({
VN_OWN Val vn_t31653 = rt_retain(g_ctor_0);
rt_call_top(fn_1342_testRoot, 1, (Val[]){vn_t31653});
});
VN_OWN Val vn_t31652 = rt_str_new("/find-", 6);
rt_str_concat(vn_t31651, vn_t31652);
});
VN_OWN Val vn_t31650 = ({
VN_OWN Val vn_t31654 = ({
VN_OWN Val vn_t31655 = rt_retain(g_ctor_0);
rt_call_top(fn_1324_nextCounter, 1, (Val[]){vn_t31655});
});
rt_str_from_int(vn_t31654);
});
rt_str_concat(vn_t31649, vn_t31650);
});
{ VN_OWN Val v_7934 = ({
VN_OWN Val vn_t31656 = rt_str_new("-type f -name case.toml -not -path '*/.*'", 41);
VN_OWN Val vn_t31657 = rt_retain(v_7932);
VN_OWN Val vn_t31658 = rt_retain(v_7933);
rt_call_top(fn_1345_readLinesFromFind, 3, (Val[]){vn_t31656, vn_t31657, vn_t31658});
});
{ VN_OWN Val v_7935 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31659 = rt_retain(v_7933);
rt_retain(vn_bool(rt_file_exists(vn_t31659)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31660 = rt_retain(v_7933);
rt_remove_file(vn_t31660);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7934);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31648) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1347_findFamilyEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31661 = rt_retain(args[0]);
int vn_t31662 = 0;
if (!vn_t31662) {
VN_OWN Val v_7936 = rt_retain(vn_t31661);
vn_t31662 = 1;
{
{ VN_OWN Val v_7937 = ({
VN_OWN Val vn_t31663 = ({
VN_OWN Val vn_t31665 = ({
VN_OWN Val vn_t31667 = rt_retain(g_ctor_0);
rt_call_top(fn_1342_testRoot, 1, (Val[]){vn_t31667});
});
VN_OWN Val vn_t31666 = rt_str_new("/family-", 8);
rt_str_concat(vn_t31665, vn_t31666);
});
VN_OWN Val vn_t31664 = ({
VN_OWN Val vn_t31668 = ({
VN_OWN Val vn_t31669 = rt_retain(g_ctor_0);
rt_call_top(fn_1324_nextCounter, 1, (Val[]){vn_t31669});
});
rt_str_from_int(vn_t31668);
});
rt_str_concat(vn_t31663, vn_t31664);
});
{ VN_OWN Val v_7938 = ({
VN_OWN Val vn_t31670 = rt_str_new("-maxdepth 1 -type f -name '*.vuna'", 34);
VN_OWN Val vn_t31671 = rt_retain(v_7936);
VN_OWN Val vn_t31672 = rt_retain(v_7937);
rt_call_top(fn_1345_readLinesFromFind, 3, (Val[]){vn_t31670, vn_t31671, vn_t31672});
});
{ VN_OWN Val v_7939 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31673 = rt_retain(v_7937);
rt_retain(vn_bool(rt_file_exists(vn_t31673)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31674 = rt_retain(v_7937);
rt_remove_file(vn_t31674);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7938);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1348_basenameOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31675 = rt_retain(args[0]);
int vn_t31676 = 0;
if (!vn_t31676) {
VN_OWN Val v_7940 = rt_retain(vn_t31675);
vn_t31676 = 1;
{
{ VN_OWN Val v_7941 = ({
VN_OWN Val vn_t31677 = rt_retain(v_7940);
rt_str_length(vn_t31677);
});
{ VN_OWN Val v_7942 = ({
VN_OWN Val vn_t31678 = rt_retain(v_7940);
VN_OWN Val vn_t31679 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31680 = rt_retain(v_7941);
VN_OWN Val vn_t31681 = ({
VN_OWN Val vn_t31682 = rt_int((int64_t)1LL);
rt_neg(vn_t31682);
});
rt_call_top(fn_1349_lastSlashIdx, 4, (Val[]){vn_t31678, vn_t31679, vn_t31680, vn_t31681});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31683 = rt_retain(v_7942);
VN_OWN Val vn_t31684 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t31683, vn_t31684)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7940);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31685 = ({
VN_OWN Val vn_t31686 = rt_retain(v_7942);
VN_OWN Val vn_t31687 = rt_int((int64_t)1LL);
rt_add(vn_t31686, vn_t31687);
});
VN_OWN Val vn_t31688 = ({
VN_OWN Val vn_t31689 = ({
VN_OWN Val vn_t31691 = rt_retain(v_7941);
VN_OWN Val vn_t31692 = rt_retain(v_7942);
rt_sub(vn_t31691, vn_t31692);
});
VN_OWN Val vn_t31690 = rt_int((int64_t)1LL);
rt_sub(vn_t31689, vn_t31690);
});
VN_OWN Val vn_t31693 = rt_retain(v_7940);
rt_str_substring(vn_t31685, vn_t31688, vn_t31693);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t31676) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1349_lastSlashIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t31694 = rt_retain(args[0]);
VN_OWN Val vn_t31695 = rt_retain(args[1]);
VN_OWN Val vn_t31696 = rt_retain(args[2]);
VN_OWN Val vn_t31697 = rt_retain(args[3]);
int vn_t31698 = 0;
if (!vn_t31698) {
VN_OWN Val v_7943 = rt_retain(vn_t31694);
VN_OWN Val v_7944 = rt_retain(vn_t31695);
VN_OWN Val v_7945 = rt_retain(vn_t31696);
VN_OWN Val v_7946 = rt_retain(vn_t31697);
vn_t31698 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31699 = rt_retain(v_7944);
VN_OWN Val vn_t31700 = rt_retain(v_7945);
rt_retain(vn_bool(rt_ge(vn_t31699, vn_t31700)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7946);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31701 = ({
VN_OWN Val vn_t31703 = rt_retain(v_7943);
VN_OWN Val vn_t31704 = rt_retain(v_7944);
rt_str_at(vn_t31703, vn_t31704);
});
VN_OWN Val vn_t31702 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t31701, vn_t31702)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7943);
Val vn_ta_1 = ({
VN_OWN Val vn_t31705 = rt_retain(v_7944);
VN_OWN Val vn_t31706 = rt_int((int64_t)1LL);
rt_add(vn_t31705, vn_t31706);
});
Val vn_ta_2 = rt_retain(v_7945);
Val vn_ta_3 = rt_retain(v_7944);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_7943);
Val vn_ta_1 = ({
VN_OWN Val vn_t31707 = rt_retain(v_7944);
VN_OWN Val vn_t31708 = rt_int((int64_t)1LL);
rt_add(vn_t31707, vn_t31708);
});
Val vn_ta_2 = rt_retain(v_7945);
Val vn_ta_3 = rt_retain(v_7946);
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
if (!vn_t31698) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1350_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31709 = rt_retain(args[0]);
int vn_t31710 = 0;
if (!vn_t31710) {
VN_OWN Val v_7947 = rt_retain(vn_t31709);
vn_t31710 = 1;
{
{ VN_OWN Val v_7948 = ({
VN_OWN Val vn_t31711 = rt_retain(v_7947);
rt_str_length(vn_t31711);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31712 = rt_retain(v_7948);
VN_OWN Val vn_t31713 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t31712, vn_t31713)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31714 = ({
VN_OWN Val vn_t31716 = ({
VN_OWN Val vn_t31717 = rt_retain(v_7948);
VN_OWN Val vn_t31718 = rt_int((int64_t)5LL);
rt_sub(vn_t31717, vn_t31718);
});
VN_OWN Val vn_t31719 = rt_int((int64_t)5LL);
VN_OWN Val vn_t31720 = rt_retain(v_7947);
rt_str_substring(vn_t31716, vn_t31719, vn_t31720);
});
VN_OWN Val vn_t31715 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t31714, vn_t31715)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31721 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31722 = ({
VN_OWN Val vn_t31723 = rt_retain(v_7948);
VN_OWN Val vn_t31724 = rt_int((int64_t)5LL);
rt_sub(vn_t31723, vn_t31724);
});
VN_OWN Val vn_t31725 = rt_retain(v_7947);
rt_str_substring(vn_t31721, vn_t31722, vn_t31725);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7947);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_7947);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t31710) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1352_resolveSpec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31726 = rt_retain(args[0]);
int vn_t31727 = 0;
if (!vn_t31727) {
VN_OWN Val v_7951 = rt_retain(vn_t31726);
vn_t31727 = 1;
{
{ VN_OWN Val v_7952 = ({
VN_OWN Val vn_t31728 = ({
VN_OWN Val vn_t31729 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31729, 216));
});
VN_OWN Val vn_t31730 = ({
VN_OWN Val vn_t31731 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31731, 218));
});
rt_call_top(fn_1294_joinPath, 2, (Val[]){vn_t31728, vn_t31730});
});
{ VN_OWN Val v_7953 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31732 = ({
VN_OWN Val vn_t31734 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31734, 219));
});
VN_OWN Val vn_t31733 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31732, vn_t31733)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31735 = ({
VN_OWN Val vn_t31736 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31736, 216));
});
VN_OWN Val vn_t31737 = ({
VN_OWN Val vn_t31738 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31738, 219));
});
rt_call_top(fn_1294_joinPath, 2, (Val[]){vn_t31735, vn_t31737});
}));
});
{ VN_OWN Val v_7954 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31739 = ({
VN_OWN Val vn_t31741 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31741, 221));
});
VN_OWN Val vn_t31740 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31739, vn_t31740)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31742 = ({
VN_OWN Val vn_t31743 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31743, 216));
});
VN_OWN Val vn_t31744 = ({
VN_OWN Val vn_t31745 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31745, 221));
});
rt_call_top(fn_1294_joinPath, 2, (Val[]){vn_t31742, vn_t31744});
}));
});
{ VN_OWN Val v_7955 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31746 = ({
VN_OWN Val vn_t31748 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31748, 223));
});
VN_OWN Val vn_t31747 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31746, vn_t31747)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31749 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31749, 216));
})) : (({
VN_OWN Val vn_t31750 = ({
VN_OWN Val vn_t31751 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31751, 216));
});
VN_OWN Val vn_t31752 = ({
VN_OWN Val vn_t31753 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31753, 223));
});
rt_call_top(fn_1294_joinPath, 2, (Val[]){vn_t31750, vn_t31752});
}));
});
{ VN_OWN Val v_7956 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31754 = ({
VN_OWN Val vn_t31756 = ({
VN_OWN Val vn_t31757 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31757, 220));
});
rt_array_length(vn_t31756);
});
VN_OWN Val vn_t31755 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31754, vn_t31755)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31758 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31758, 220));
})) : (({
VN_OWN Val vn_t31759 = rt_retain(v_7954);
rt_call_top(fn_1323_readArgsFile, 1, (Val[]){vn_t31759});
}));
});
vn_result = ({
VN_OWN Val vn_t31760 = ({
VN_OWN Val vn_t31761 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31761, 217));
});
VN_OWN Val vn_t31762 = ({
VN_OWN Val vn_t31763 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31763, 215));
});
VN_OWN Val vn_t31764 = rt_retain(v_7952);
VN_OWN Val vn_t31765 = rt_retain(v_7953);
VN_OWN Val vn_t31766 = rt_retain(v_7956);
VN_OWN Val vn_t31767 = rt_retain(v_7954);
VN_OWN Val vn_t31768 = ({
VN_OWN Val vn_t31769 = rt_retain(v_7951);
rt_retain(rt_rec_get(vn_t31769, 222));
});
VN_OWN Val vn_t31770 = rt_retain(v_7955);
rt_alloc_rec(8, (const uint32_t[]){226, 227, 228, 229, 230, 231, 232, 233}, (const Val[]){vn_t31760, vn_t31762, vn_t31764, vn_t31765, vn_t31766, vn_t31767, vn_t31768, vn_t31770});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t31727) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1353_specsForManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31771 = rt_retain(args[0]);
int vn_t31772 = 0;
if (!vn_t31772) {
VN_OWN Val v_7957 = rt_retain(vn_t31771);
vn_t31772 = 1;
{
{ VN_OWN Val v_7958 = ({
VN_OWN Val vn_t31773 = rt_retain(v_7957);
rt_call_top(fn_1310_parseManifestFile, 1, (Val[]){vn_t31773});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31774 = rt_retain(v_7958);
rt_retain(rt_rec_get(vn_t31774, 224));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7959 = ({
VN_OWN Val vn_t31775 = ({
VN_OWN Val vn_t31776 = rt_retain(v_7958);
rt_retain(rt_rec_get(vn_t31776, 216));
});
rt_call_top(fn_1347_findFamilyEntries, 1, (Val[]){vn_t31775});
});
{ VN_OWN Val v_7960 = ({
VN_OWN Val vn_t31777 = rt_retain(g_ctor_0);
rt_array_new(vn_t31777);
});
{ VN_OWN Val v_7961 = ({
VN_OWN Val vn_t31778 = rt_retain(v_7958);
VN_OWN Val vn_t31779 = rt_retain(v_7959);
VN_OWN Val vn_t31780 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31781 = ({
VN_OWN Val vn_t31782 = rt_retain(v_7959);
rt_array_length(vn_t31782);
});
VN_OWN Val vn_t31783 = rt_retain(v_7960);
rt_call_top(fn_1354_familySpecsGo, 5, (Val[]){vn_t31778, vn_t31779, vn_t31780, vn_t31781, vn_t31783});
});
vn_result = rt_retain(v_7960);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_7962 = ({
VN_OWN Val vn_t31784 = rt_retain(g_ctor_0);
rt_array_new(vn_t31784);
});
{ VN_OWN Val v_7963 = ({
VN_OWN Val vn_t31785 = rt_retain(v_7962);
VN_OWN Val vn_t31786 = ({
VN_OWN Val vn_t31787 = rt_retain(v_7958);
rt_call_top(fn_1352_resolveSpec, 1, (Val[]){vn_t31787});
});
(rt_array_push(vn_t31785, vn_t31786), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7962);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t31772) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1354_familySpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31788 = rt_retain(args[0]);
VN_OWN Val vn_t31789 = rt_retain(args[1]);
VN_OWN Val vn_t31790 = rt_retain(args[2]);
VN_OWN Val vn_t31791 = rt_retain(args[3]);
VN_OWN Val vn_t31792 = rt_retain(args[4]);
int vn_t31793 = 0;
if (!vn_t31793) {
VN_OWN Val v_7964 = rt_retain(vn_t31788);
VN_OWN Val v_7965 = rt_retain(vn_t31789);
VN_OWN Val v_7966 = rt_retain(vn_t31790);
VN_OWN Val v_7967 = rt_retain(vn_t31791);
VN_OWN Val v_7968 = rt_retain(vn_t31792);
vn_t31793 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31794 = rt_retain(v_7966);
VN_OWN Val vn_t31795 = rt_retain(v_7967);
rt_retain(vn_bool(rt_ge(vn_t31794, vn_t31795)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7969 = ({
VN_OWN Val vn_t31796 = ({
VN_OWN Val vn_t31797 = ({
VN_OWN Val vn_t31798 = rt_retain(v_7965);
VN_OWN Val vn_t31799 = rt_retain(v_7966);
rt_array_get(vn_t31798, vn_t31799);
});
rt_call_top(fn_1348_basenameOf, 1, (Val[]){vn_t31797});
});
rt_call_top(fn_1350_stripVunaExt, 1, (Val[]){vn_t31796});
});
{ VN_OWN Val v_7970 = ({
VN_OWN Val vn_t31800 = rt_retain(v_7964);
VN_OWN Val vn_t31801 = rt_retain(v_7969);
rt_call_top(fn_1317_expandMember, 2, (Val[]){vn_t31800, vn_t31801});
});
{ VN_OWN Val v_7971 = ({
VN_OWN Val vn_t31802 = rt_retain(v_7970);
rt_call_top(fn_1352_resolveSpec, 1, (Val[]){vn_t31802});
});
{ VN_OWN Val v_7972 = ({
VN_OWN Val vn_t31803 = rt_retain(v_7968);
VN_OWN Val vn_t31804 = rt_retain(v_7971);
(rt_array_push(vn_t31803, vn_t31804), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7964);
Val vn_ta_1 = rt_retain(v_7965);
Val vn_ta_2 = ({
VN_OWN Val vn_t31805 = rt_retain(v_7966);
VN_OWN Val vn_t31806 = rt_int((int64_t)1LL);
rt_add(vn_t31805, vn_t31806);
});
Val vn_ta_3 = rt_retain(v_7967);
Val vn_ta_4 = rt_retain(v_7968);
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
if (!vn_t31793) rt_match_fail();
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
Val fn_1355_discoverSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31807 = rt_retain(args[0]);
int vn_t31808 = 0;
if (!vn_t31808) {
VN_OWN Val v_7973 = rt_retain(vn_t31807);
vn_t31808 = 1;
{
{ VN_OWN Val v_7974 = ({
VN_OWN Val vn_t31809 = rt_retain(g_ctor_0);
rt_array_new(vn_t31809);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31810 = rt_retain(v_7973);
rt_call_top(fn_1339_pathIsDir, 1, (Val[]){vn_t31810});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7975 = ({
VN_OWN Val vn_t31811 = rt_retain(v_7973);
rt_call_top(fn_1346_findCaseManifests, 1, (Val[]){vn_t31811});
});
{ VN_OWN Val v_7976 = ({
VN_OWN Val vn_t31812 = rt_retain(v_7975);
VN_OWN Val vn_t31813 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31814 = ({
VN_OWN Val vn_t31815 = rt_retain(v_7975);
rt_array_length(vn_t31815);
});
VN_OWN Val vn_t31816 = rt_retain(v_7974);
rt_call_top(fn_1356_discoverFromManifests, 4, (Val[]){vn_t31812, vn_t31813, vn_t31814, vn_t31816});
});
vn_result = rt_retain(v_7974);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31817 = rt_retain(v_7973);
rt_call_top(fn_1340_pathIsFile, 1, (Val[]){vn_t31817});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31818 = ({
VN_OWN Val vn_t31820 = rt_retain(v_7973);
rt_call_top(fn_1348_basenameOf, 1, (Val[]){vn_t31820});
});
VN_OWN Val vn_t31819 = rt_str_new("case.toml", 9);
rt_retain(vn_bool(rt_eq(vn_t31818, vn_t31819)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7977 = ({
VN_OWN Val vn_t31821 = rt_retain(v_7973);
rt_call_top(fn_1353_specsForManifest, 1, (Val[]){vn_t31821});
});
{ VN_OWN Val v_7978 = ({
VN_OWN Val vn_t31822 = rt_retain(v_7977);
VN_OWN Val vn_t31823 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31824 = ({
VN_OWN Val vn_t31825 = rt_retain(v_7977);
rt_array_length(vn_t31825);
});
VN_OWN Val vn_t31826 = rt_retain(v_7974);
rt_call_top(fn_1357_appendSpecs, 4, (Val[]){vn_t31822, vn_t31823, vn_t31824, vn_t31826});
});
vn_result = rt_retain(v_7974);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t31827 = ({
VN_OWN Val vn_t31828 = rt_str_new("test target must be a directory or case.toml: ", 46);
VN_OWN Val vn_t31829 = rt_retain(v_7973);
rt_str_concat(vn_t31828, vn_t31829);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31827});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t31830 = ({
VN_OWN Val vn_t31831 = rt_str_new("test: no such file or directory: ", 33);
VN_OWN Val vn_t31832 = rt_retain(v_7973);
rt_str_concat(vn_t31831, vn_t31832);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31830});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t31808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1356_discoverFromManifests(Val *env, Val *args) {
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
VN_OWN Val vn_t31833 = rt_retain(args[0]);
VN_OWN Val vn_t31834 = rt_retain(args[1]);
VN_OWN Val vn_t31835 = rt_retain(args[2]);
VN_OWN Val vn_t31836 = rt_retain(args[3]);
int vn_t31837 = 0;
if (!vn_t31837) {
VN_OWN Val v_7979 = rt_retain(vn_t31833);
VN_OWN Val v_7980 = rt_retain(vn_t31834);
VN_OWN Val v_7981 = rt_retain(vn_t31835);
VN_OWN Val v_7982 = rt_retain(vn_t31836);
vn_t31837 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31838 = rt_retain(v_7980);
VN_OWN Val vn_t31839 = rt_retain(v_7981);
rt_retain(vn_bool(rt_ge(vn_t31838, vn_t31839)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7983 = ({
VN_OWN Val vn_t31840 = ({
VN_OWN Val vn_t31841 = rt_retain(v_7979);
VN_OWN Val vn_t31842 = rt_retain(v_7980);
rt_array_get(vn_t31841, vn_t31842);
});
rt_call_top(fn_1353_specsForManifest, 1, (Val[]){vn_t31840});
});
{ VN_OWN Val v_7984 = ({
VN_OWN Val vn_t31843 = rt_retain(v_7983);
VN_OWN Val vn_t31844 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31845 = ({
VN_OWN Val vn_t31846 = rt_retain(v_7983);
rt_array_length(vn_t31846);
});
VN_OWN Val vn_t31847 = rt_retain(v_7982);
rt_call_top(fn_1357_appendSpecs, 4, (Val[]){vn_t31843, vn_t31844, vn_t31845, vn_t31847});
});
Val vn_ta_0 = rt_retain(v_7979);
Val vn_ta_1 = ({
VN_OWN Val vn_t31848 = rt_retain(v_7980);
VN_OWN Val vn_t31849 = rt_int((int64_t)1LL);
rt_add(vn_t31848, vn_t31849);
});
Val vn_ta_2 = rt_retain(v_7981);
Val vn_ta_3 = rt_retain(v_7982);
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
if (!vn_t31837) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1357_appendSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t31850 = rt_retain(args[0]);
VN_OWN Val vn_t31851 = rt_retain(args[1]);
VN_OWN Val vn_t31852 = rt_retain(args[2]);
VN_OWN Val vn_t31853 = rt_retain(args[3]);
int vn_t31854 = 0;
if (!vn_t31854) {
VN_OWN Val v_7985 = rt_retain(vn_t31850);
VN_OWN Val v_7986 = rt_retain(vn_t31851);
VN_OWN Val v_7987 = rt_retain(vn_t31852);
VN_OWN Val v_7988 = rt_retain(vn_t31853);
vn_t31854 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31855 = rt_retain(v_7986);
VN_OWN Val vn_t31856 = rt_retain(v_7987);
rt_retain(vn_bool(rt_ge(vn_t31855, vn_t31856)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7989 = ({
VN_OWN Val vn_t31857 = rt_retain(v_7988);
VN_OWN Val vn_t31858 = ({
VN_OWN Val vn_t31859 = rt_retain(v_7985);
VN_OWN Val vn_t31860 = rt_retain(v_7986);
rt_array_get(vn_t31859, vn_t31860);
});
(rt_array_push(vn_t31857, vn_t31858), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7985);
Val vn_ta_1 = ({
VN_OWN Val vn_t31861 = rt_retain(v_7986);
VN_OWN Val vn_t31862 = rt_int((int64_t)1LL);
rt_add(vn_t31861, vn_t31862);
});
Val vn_ta_2 = rt_retain(v_7987);
Val vn_ta_3 = rt_retain(v_7988);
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
if (!vn_t31854) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1358_selectSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31863 = rt_retain(args[0]);
VN_OWN Val vn_t31864 = rt_retain(args[1]);
int vn_t31865 = 0;
if (!vn_t31865) {
VN_OWN Val v_7990 = rt_retain(vn_t31863);
VN_OWN Val v_7991 = rt_retain(vn_t31864);
vn_t31865 = 1;
{
{ VN_OWN Val v_7992 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31866 = rt_retain(v_7990);
VN_OWN Val vn_t31867 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t31866, vn_t31867)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31868 = rt_retain(v_7990);
VN_OWN Val vn_t31869 = rt_str_new("name", 4);
VN_OWN Val vn_t31870 = ({
VN_OWN Val vn_t31871 = rt_retain(g_ctor_0);
rt_array_new(vn_t31871);
});
rt_map_get(vn_t31868, vn_t31869, vn_t31870);
})) : (({
VN_OWN Val vn_t31872 = rt_retain(g_ctor_0);
rt_array_new(vn_t31872);
}));
});
{ VN_OWN Val v_7993 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31873 = rt_retain(v_7990);
VN_OWN Val vn_t31874 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t31873, vn_t31874)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31875 = rt_retain(v_7990);
VN_OWN Val vn_t31876 = rt_str_new("only", 4);
VN_OWN Val vn_t31877 = ({
VN_OWN Val vn_t31878 = rt_retain(g_ctor_0);
rt_array_new(vn_t31878);
});
rt_map_get(vn_t31875, vn_t31876, vn_t31877);
})) : (({
VN_OWN Val vn_t31879 = rt_retain(g_ctor_0);
rt_array_new(vn_t31879);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31880 = ({
VN_OWN Val vn_t31882 = rt_retain(v_7992);
rt_array_length(vn_t31882);
});
VN_OWN Val vn_t31881 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31880, vn_t31881)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7994 = ({
VN_OWN Val vn_t31883 = rt_retain(g_ctor_0);
rt_array_new(vn_t31883);
});
{ VN_OWN Val v_7995 = ({
VN_OWN Val vn_t31884 = rt_retain(v_7991);
VN_OWN Val vn_t31885 = rt_retain(v_7992);
VN_OWN Val vn_t31886 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31887 = ({
VN_OWN Val vn_t31888 = rt_retain(v_7991);
rt_array_length(vn_t31888);
});
VN_OWN Val vn_t31889 = rt_retain(v_7994);
rt_call_top(fn_1359_selectByNames, 5, (Val[]){vn_t31884, vn_t31885, vn_t31886, vn_t31887, vn_t31889});
});
vn_result = rt_retain(v_7994);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31890 = ({
VN_OWN Val vn_t31892 = rt_retain(v_7993);
rt_array_length(vn_t31892);
});
VN_OWN Val vn_t31891 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31890, vn_t31891)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7991);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7996 = ({
VN_OWN Val vn_t31893 = rt_retain(g_ctor_0);
rt_array_new(vn_t31893);
});
{ VN_OWN Val v_7997 = ({
VN_OWN Val vn_t31894 = rt_retain(v_7991);
VN_OWN Val vn_t31895 = rt_retain(v_7993);
VN_OWN Val vn_t31896 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31897 = ({
VN_OWN Val vn_t31898 = rt_retain(v_7991);
rt_array_length(vn_t31898);
});
VN_OWN Val vn_t31899 = rt_retain(v_7996);
rt_call_top(fn_1361_selectSpecsGo, 5, (Val[]){vn_t31894, vn_t31895, vn_t31896, vn_t31897, vn_t31899});
});
vn_result = rt_retain(v_7996);
goto vn_loop_done;

}

}

}
}

}
}

}

}

}

}
if (!vn_t31865) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1359_selectByNames(Val *env, Val *args) {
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
VN_OWN Val vn_t31900 = rt_retain(args[0]);
VN_OWN Val vn_t31901 = rt_retain(args[1]);
VN_OWN Val vn_t31902 = rt_retain(args[2]);
VN_OWN Val vn_t31903 = rt_retain(args[3]);
VN_OWN Val vn_t31904 = rt_retain(args[4]);
int vn_t31905 = 0;
if (!vn_t31905) {
VN_OWN Val v_7998 = rt_retain(vn_t31900);
VN_OWN Val v_7999 = rt_retain(vn_t31901);
VN_OWN Val v_8000 = rt_retain(vn_t31902);
VN_OWN Val v_8001 = rt_retain(vn_t31903);
VN_OWN Val v_8002 = rt_retain(vn_t31904);
vn_t31905 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31906 = rt_retain(v_8000);
VN_OWN Val vn_t31907 = rt_retain(v_8001);
rt_retain(vn_bool(rt_ge(vn_t31906, vn_t31907)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8003 = ({
VN_OWN Val vn_t31908 = rt_retain(v_7998);
VN_OWN Val vn_t31909 = rt_retain(v_8000);
rt_array_get(vn_t31908, vn_t31909);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31910 = rt_retain(v_7999);
VN_OWN Val vn_t31911 = ({
VN_OWN Val vn_t31912 = rt_retain(v_8003);
rt_retain(rt_rec_get(vn_t31912, 226));
});
VN_OWN Val vn_t31913 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31914 = ({
VN_OWN Val vn_t31915 = rt_retain(v_7999);
rt_array_length(vn_t31915);
});
rt_call_top(fn_1360_matchesExact, 4, (Val[]){vn_t31910, vn_t31911, vn_t31913, vn_t31914});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8004 = ({
VN_OWN Val vn_t31916 = rt_retain(v_8002);
VN_OWN Val vn_t31917 = rt_retain(v_8003);
(rt_array_push(vn_t31916, vn_t31917), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7998);
Val vn_ta_1 = rt_retain(v_7999);
Val vn_ta_2 = ({
VN_OWN Val vn_t31918 = rt_retain(v_8000);
VN_OWN Val vn_t31919 = rt_int((int64_t)1LL);
rt_add(vn_t31918, vn_t31919);
});
Val vn_ta_3 = rt_retain(v_8001);
Val vn_ta_4 = rt_retain(v_8002);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7998);
Val vn_ta_1 = rt_retain(v_7999);
Val vn_ta_2 = ({
VN_OWN Val vn_t31920 = rt_retain(v_8000);
VN_OWN Val vn_t31921 = rt_int((int64_t)1LL);
rt_add(vn_t31920, vn_t31921);
});
Val vn_ta_3 = rt_retain(v_8001);
Val vn_ta_4 = rt_retain(v_8002);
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
if (!vn_t31905) rt_match_fail();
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
Val fn_1360_matchesExact(Val *env, Val *args) {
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
VN_OWN Val vn_t31922 = rt_retain(args[0]);
VN_OWN Val vn_t31923 = rt_retain(args[1]);
VN_OWN Val vn_t31924 = rt_retain(args[2]);
VN_OWN Val vn_t31925 = rt_retain(args[3]);
int vn_t31926 = 0;
if (!vn_t31926) {
VN_OWN Val v_8005 = rt_retain(vn_t31922);
VN_OWN Val v_8006 = rt_retain(vn_t31923);
VN_OWN Val v_8007 = rt_retain(vn_t31924);
VN_OWN Val v_8008 = rt_retain(vn_t31925);
vn_t31926 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31927 = rt_retain(v_8007);
VN_OWN Val vn_t31928 = rt_retain(v_8008);
rt_retain(vn_bool(rt_ge(vn_t31927, vn_t31928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31929 = rt_retain(v_8006);
VN_OWN Val vn_t31930 = ({
VN_OWN Val vn_t31931 = rt_retain(v_8005);
VN_OWN Val vn_t31932 = rt_retain(v_8007);
rt_array_get(vn_t31931, vn_t31932);
});
rt_retain(vn_bool(rt_eq(vn_t31929, vn_t31930)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_8005);
Val vn_ta_1 = rt_retain(v_8006);
Val vn_ta_2 = ({
VN_OWN Val vn_t31933 = rt_retain(v_8007);
VN_OWN Val vn_t31934 = rt_int((int64_t)1LL);
rt_add(vn_t31933, vn_t31934);
});
Val vn_ta_3 = rt_retain(v_8008);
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
if (!vn_t31926) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1361_selectSpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31935 = rt_retain(args[0]);
VN_OWN Val vn_t31936 = rt_retain(args[1]);
VN_OWN Val vn_t31937 = rt_retain(args[2]);
VN_OWN Val vn_t31938 = rt_retain(args[3]);
VN_OWN Val vn_t31939 = rt_retain(args[4]);
int vn_t31940 = 0;
if (!vn_t31940) {
VN_OWN Val v_8009 = rt_retain(vn_t31935);
VN_OWN Val v_8010 = rt_retain(vn_t31936);
VN_OWN Val v_8011 = rt_retain(vn_t31937);
VN_OWN Val v_8012 = rt_retain(vn_t31938);
VN_OWN Val v_8013 = rt_retain(vn_t31939);
vn_t31940 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31941 = rt_retain(v_8011);
VN_OWN Val vn_t31942 = rt_retain(v_8012);
rt_retain(vn_bool(rt_ge(vn_t31941, vn_t31942)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8014 = ({
VN_OWN Val vn_t31943 = rt_retain(v_8009);
VN_OWN Val vn_t31944 = rt_retain(v_8011);
rt_array_get(vn_t31943, vn_t31944);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31945 = rt_retain(v_8010);
VN_OWN Val vn_t31946 = ({
VN_OWN Val vn_t31947 = rt_retain(v_8014);
rt_retain(rt_rec_get(vn_t31947, 226));
});
VN_OWN Val vn_t31948 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31949 = ({
VN_OWN Val vn_t31950 = rt_retain(v_8010);
rt_array_length(vn_t31950);
});
rt_call_top(fn_1362_matchesAny, 4, (Val[]){vn_t31945, vn_t31946, vn_t31948, vn_t31949});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8015 = ({
VN_OWN Val vn_t31951 = rt_retain(v_8013);
VN_OWN Val vn_t31952 = rt_retain(v_8014);
(rt_array_push(vn_t31951, vn_t31952), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8009);
Val vn_ta_1 = rt_retain(v_8010);
Val vn_ta_2 = ({
VN_OWN Val vn_t31953 = rt_retain(v_8011);
VN_OWN Val vn_t31954 = rt_int((int64_t)1LL);
rt_add(vn_t31953, vn_t31954);
});
Val vn_ta_3 = rt_retain(v_8012);
Val vn_ta_4 = rt_retain(v_8013);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_8009);
Val vn_ta_1 = rt_retain(v_8010);
Val vn_ta_2 = ({
VN_OWN Val vn_t31955 = rt_retain(v_8011);
VN_OWN Val vn_t31956 = rt_int((int64_t)1LL);
rt_add(vn_t31955, vn_t31956);
});
Val vn_ta_3 = rt_retain(v_8012);
Val vn_ta_4 = rt_retain(v_8013);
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
if (!vn_t31940) rt_match_fail();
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
Val fn_1362_matchesAny(Val *env, Val *args) {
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
VN_OWN Val vn_t31957 = rt_retain(args[0]);
VN_OWN Val vn_t31958 = rt_retain(args[1]);
VN_OWN Val vn_t31959 = rt_retain(args[2]);
VN_OWN Val vn_t31960 = rt_retain(args[3]);
int vn_t31961 = 0;
if (!vn_t31961) {
VN_OWN Val v_8016 = rt_retain(vn_t31957);
VN_OWN Val v_8017 = rt_retain(vn_t31958);
VN_OWN Val v_8018 = rt_retain(vn_t31959);
VN_OWN Val v_8019 = rt_retain(vn_t31960);
vn_t31961 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31962 = rt_retain(v_8018);
VN_OWN Val vn_t31963 = rt_retain(v_8019);
rt_retain(vn_bool(rt_ge(vn_t31962, vn_t31963)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31964 = rt_retain(v_8017);
VN_OWN Val vn_t31965 = ({
VN_OWN Val vn_t31966 = rt_retain(v_8016);
VN_OWN Val vn_t31967 = rt_retain(v_8018);
rt_array_get(vn_t31966, vn_t31967);
});
rt_call_top(fn_1335_containsText, 2, (Val[]){vn_t31964, vn_t31965});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_8016);
Val vn_ta_1 = rt_retain(v_8017);
Val vn_ta_2 = ({
VN_OWN Val vn_t31968 = rt_retain(v_8018);
VN_OWN Val vn_t31969 = rt_int((int64_t)1LL);
rt_add(vn_t31968, vn_t31969);
});
Val vn_ta_3 = rt_retain(v_8019);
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
if (!vn_t31961) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1363_joinShellArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31970 = rt_retain(args[0]);
int vn_t31971 = 0;
if (!vn_t31971) {
VN_OWN Val v_8020 = rt_retain(vn_t31970);
vn_t31971 = 1;
{
{ VN_OWN Val v_8021 = ({
VN_OWN Val vn_t31972 = rt_retain(g_ctor_0);
rt_array_new(vn_t31972);
});
{ VN_OWN Val v_8022 = ({
VN_OWN Val vn_t31973 = rt_retain(v_8020);
VN_OWN Val vn_t31974 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31975 = ({
VN_OWN Val vn_t31976 = rt_retain(v_8020);
rt_array_length(vn_t31976);
});
VN_OWN Val vn_t31977 = rt_retain(v_8021);
rt_call_top(fn_1364_joinShellArgsGo, 4, (Val[]){vn_t31973, vn_t31974, vn_t31975, vn_t31977});
});
{
VN_OWN Val vn_t31978 = rt_retain(v_8021);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31978});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t31971) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1364_joinShellArgsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31979 = rt_retain(args[0]);
VN_OWN Val vn_t31980 = rt_retain(args[1]);
VN_OWN Val vn_t31981 = rt_retain(args[2]);
VN_OWN Val vn_t31982 = rt_retain(args[3]);
int vn_t31983 = 0;
if (!vn_t31983) {
VN_OWN Val v_8023 = rt_retain(vn_t31979);
VN_OWN Val v_8024 = rt_retain(vn_t31980);
VN_OWN Val v_8025 = rt_retain(vn_t31981);
VN_OWN Val v_8026 = rt_retain(vn_t31982);
vn_t31983 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31984 = rt_retain(v_8024);
VN_OWN Val vn_t31985 = rt_retain(v_8025);
rt_retain(vn_bool(rt_ge(vn_t31984, vn_t31985)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8027 = ({
VN_OWN Val vn_t31986 = rt_retain(v_8026);
VN_OWN Val vn_t31987 = ({
VN_OWN Val vn_t31988 = ({
VN_OWN Val vn_t31989 = rt_retain(v_8023);
VN_OWN Val vn_t31990 = rt_retain(v_8024);
rt_array_get(vn_t31989, vn_t31990);
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t31988});
});
(rt_array_push(vn_t31986, vn_t31987), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8028 = ({
VN_OWN Val vn_t31991 = rt_retain(v_8026);
VN_OWN Val vn_t31992 = rt_str_new(" ", 1);
(rt_array_push(vn_t31991, vn_t31992), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8023);
Val vn_ta_1 = ({
VN_OWN Val vn_t31993 = rt_retain(v_8024);
VN_OWN Val vn_t31994 = rt_int((int64_t)1LL);
rt_add(vn_t31993, vn_t31994);
});
Val vn_ta_2 = rt_retain(v_8025);
Val vn_ta_3 = rt_retain(v_8026);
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
if (!vn_t31983) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1365_captureRun(Val *env, Val *args) {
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
VN_OWN Val vn_t31995 = rt_retain(args[0]);
VN_OWN Val vn_t31996 = rt_retain(args[1]);
VN_OWN Val vn_t31997 = rt_retain(args[2]);
VN_OWN Val vn_t31998 = rt_retain(args[3]);
VN_OWN Val vn_t31999 = rt_retain(args[4]);
int vn_t32000 = 0;
if (!vn_t32000) {
VN_OWN Val v_8029 = rt_retain(vn_t31995);
VN_OWN Val v_8030 = rt_retain(vn_t31996);
VN_OWN Val v_8031 = rt_retain(vn_t31997);
VN_OWN Val v_8032 = rt_retain(vn_t31998);
VN_OWN Val v_8033 = rt_retain(vn_t31999);
vn_t32000 = 1;
{
{ VN_OWN Val v_8034 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32001 = rt_retain(v_8031);
VN_OWN Val vn_t32002 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32001, vn_t32002)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32003 = ({
VN_OWN Val vn_t32005 = ({
VN_OWN Val vn_t32007 = rt_str_new("timeout -s TERM -k 2 ", 21);
VN_OWN Val vn_t32008 = ({
VN_OWN Val vn_t32009 = rt_retain(v_8031);
rt_str_from_int(vn_t32009);
});
rt_str_concat(vn_t32007, vn_t32008);
});
VN_OWN Val vn_t32006 = rt_str_new(" ", 1);
rt_str_concat(vn_t32005, vn_t32006);
});
VN_OWN Val vn_t32004 = rt_retain(v_8029);
rt_str_concat(vn_t32003, vn_t32004);
})) : (rt_retain(v_8029));
});
{ VN_OWN Val v_8035 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32010 = rt_retain(v_8030);
VN_OWN Val vn_t32011 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32010, vn_t32011)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8034)) : (({
VN_OWN Val vn_t32012 = ({
VN_OWN Val vn_t32014 = ({
VN_OWN Val vn_t32016 = rt_str_new("cd ", 3);
VN_OWN Val vn_t32017 = ({
VN_OWN Val vn_t32018 = rt_retain(v_8030);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32018});
});
rt_str_concat(vn_t32016, vn_t32017);
});
VN_OWN Val vn_t32015 = rt_str_new(" && ", 4);
rt_str_concat(vn_t32014, vn_t32015);
});
VN_OWN Val vn_t32013 = rt_retain(v_8034);
rt_str_concat(vn_t32012, vn_t32013);
}));
});
{ VN_OWN Val v_8036 = ({
VN_OWN Val vn_t32019 = ({
VN_OWN Val vn_t32021 = ({
VN_OWN Val vn_t32023 = ({
VN_OWN Val vn_t32025 = ({
VN_OWN Val vn_t32027 = rt_str_new("(", 1);
VN_OWN Val vn_t32028 = rt_retain(v_8035);
rt_str_concat(vn_t32027, vn_t32028);
});
VN_OWN Val vn_t32026 = rt_str_new(") > ", 4);
rt_str_concat(vn_t32025, vn_t32026);
});
VN_OWN Val vn_t32024 = ({
VN_OWN Val vn_t32029 = rt_retain(v_8032);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32029});
});
rt_str_concat(vn_t32023, vn_t32024);
});
VN_OWN Val vn_t32022 = rt_str_new(" 2> ", 4);
rt_str_concat(vn_t32021, vn_t32022);
});
VN_OWN Val vn_t32020 = ({
VN_OWN Val vn_t32030 = rt_retain(v_8033);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32030});
});
rt_str_concat(vn_t32019, vn_t32020);
});
{ VN_OWN Val v_8037 = ({
VN_OWN Val vn_t32031 = rt_retain(v_8036);
rt_system(vn_t32031);
});
{ VN_OWN Val v_8038 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32032 = rt_retain(v_8032);
rt_retain(vn_bool(rt_file_exists(vn_t32032)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32033 = rt_retain(v_8032);
rt_read_file(vn_t32033);
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_8039 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32034 = rt_retain(v_8033);
rt_retain(vn_bool(rt_file_exists(vn_t32034)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32035 = rt_retain(v_8033);
rt_read_file(vn_t32035);
})) : (rt_str_new("", 0));
});
vn_result = ({
VN_OWN Val vn_t32036 = rt_retain(v_8037);
VN_OWN Val vn_t32037 = rt_retain(v_8038);
VN_OWN Val vn_t32038 = rt_retain(v_8039);
VN_OWN Val vn_t32039 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32040 = rt_retain(v_8037);
VN_OWN Val vn_t32041 = rt_int((int64_t)124LL);
rt_retain(vn_bool(rt_eq(vn_t32040, vn_t32041)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32042 = rt_retain(v_8037);
VN_OWN Val vn_t32043 = rt_int((int64_t)137LL);
rt_retain(vn_bool(rt_eq(vn_t32042, vn_t32043)));
}));
});
rt_alloc_rec(4, (const uint32_t[]){234, 235, 236, 237}, (const Val[]){vn_t32036, vn_t32037, vn_t32038, vn_t32039});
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
if (!vn_t32000) rt_match_fail();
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
Val fn_1366_effectiveTimeout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32044 = rt_retain(args[0]);
VN_OWN Val vn_t32045 = rt_retain(args[1]);
int vn_t32046 = 0;
if (!vn_t32046) {
VN_OWN Val v_8040 = rt_retain(vn_t32044);
VN_OWN Val v_8041 = rt_retain(vn_t32045);
vn_t32046 = 1;
{
{ VN_OWN Val v_8042 = ({
VN_OWN Val vn_t32047 = rt_retain(v_8040);
VN_OWN Val vn_t32048 = rt_str_new("timeout", 7);
VN_OWN Val vn_t32049 = rt_int((int64_t)0LL);
rt_call_top(fn_1329_optInt, 3, (Val[]){vn_t32047, vn_t32048, vn_t32049});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32050 = rt_retain(v_8042);
VN_OWN Val vn_t32051 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t32050, vn_t32051)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32052 = rt_retain(v_8041);
rt_retain(rt_rec_get(vn_t32052, 232));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32053 = ({
VN_OWN Val vn_t32055 = rt_retain(v_8041);
rt_retain(rt_rec_get(vn_t32055, 232));
});
VN_OWN Val vn_t32054 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t32053, vn_t32054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8042);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32056 = rt_retain(v_8042);
VN_OWN Val vn_t32057 = ({
VN_OWN Val vn_t32058 = rt_retain(v_8041);
rt_retain(rt_rec_get(vn_t32058, 232));
});
rt_retain(vn_bool(rt_lt(vn_t32056, vn_t32057)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8042);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t32059 = rt_retain(v_8041);
rt_retain(rt_rec_get(vn_t32059, 232));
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
if (!vn_t32046) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1367_buildCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32060 = rt_retain(args[0]);
VN_OWN Val vn_t32061 = rt_retain(args[1]);
VN_OWN Val vn_t32062 = rt_retain(args[2]);
int vn_t32063 = 0;
if (!vn_t32063) {
VN_OWN Val v_8043 = rt_retain(vn_t32060);
VN_OWN Val v_8044 = rt_retain(vn_t32061);
VN_OWN Val v_8045 = rt_retain(vn_t32062);
vn_t32063 = 1;
{
{ VN_OWN Val v_8046 = ({
VN_OWN Val vn_t32064 = rt_retain(v_8043);
VN_OWN Val vn_t32065 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32066 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32064, vn_t32065, vn_t32066});
});
{ VN_OWN Val v_8047 = ({
VN_OWN Val vn_t32067 = rt_retain(v_8043);
VN_OWN Val vn_t32068 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32069 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32067, vn_t32068, vn_t32069});
});
{ VN_OWN Val v_8048 = ({
VN_OWN Val vn_t32070 = rt_retain(v_8043);
VN_OWN Val vn_t32071 = rt_str_new("runtime", 7);
VN_OWN Val vn_t32072 = rt_str_new("runtime", 7);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32070, vn_t32071, vn_t32072});
});
{ VN_OWN Val v_8049 = ({
VN_OWN Val vn_t32073 = rt_retain(v_8043);
VN_OWN Val vn_t32074 = rt_str_new("cc", 2);
VN_OWN Val vn_t32075 = rt_str_new("cc", 2);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32073, vn_t32074, vn_t32075});
});
{ VN_OWN Val v_8050 = ({
VN_OWN Val vn_t32076 = rt_retain(v_8043);
VN_OWN Val vn_t32077 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t32078 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32076, vn_t32077, vn_t32078});
});
{ VN_OWN Val v_8051 = ({
VN_OWN Val vn_t32079 = rt_retain(v_8043);
VN_OWN Val vn_t32080 = rt_str_new("split", 5);
VN_OWN Val vn_t32081 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32079, vn_t32080, vn_t32081});
});
{ VN_OWN Val v_8052 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32082 = rt_retain(v_8050);
VN_OWN Val vn_t32083 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32082, vn_t32083)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32084 = rt_str_new(" --runtime-obj ", 15);
VN_OWN Val vn_t32085 = ({
VN_OWN Val vn_t32086 = rt_retain(v_8050);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32086});
});
rt_str_concat(vn_t32084, vn_t32085);
}));
});
{ VN_OWN Val v_8053 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32087 = rt_retain(v_8051);
VN_OWN Val vn_t32088 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32087, vn_t32088)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32089 = rt_str_new(" --split ", 9);
VN_OWN Val vn_t32090 = ({
VN_OWN Val vn_t32091 = rt_retain(v_8051);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32091});
});
rt_str_concat(vn_t32089, vn_t32090);
}));
});
{ VN_OWN Val v_8054 = ({
VN_OWN Val vn_t32092 = rt_retain(g_ctor_0);
rt_array_new(vn_t32092);
});
{ VN_OWN Val v_8055 = ({
VN_OWN Val vn_t32093 = rt_retain(v_8054);
VN_OWN Val vn_t32094 = rt_retain(v_8046);
(rt_array_push(vn_t32093, vn_t32094), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8056 = ({
VN_OWN Val vn_t32095 = rt_retain(v_8054);
VN_OWN Val vn_t32096 = rt_str_new(" build ", 7);
(rt_array_push(vn_t32095, vn_t32096), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8057 = ({
VN_OWN Val vn_t32097 = rt_retain(v_8054);
VN_OWN Val vn_t32098 = ({
VN_OWN Val vn_t32099 = ({
VN_OWN Val vn_t32100 = rt_retain(v_8044);
rt_retain(rt_rec_get(vn_t32100, 228));
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32099});
});
(rt_array_push(vn_t32097, vn_t32098), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8058 = ({
VN_OWN Val vn_t32101 = rt_retain(v_8054);
VN_OWN Val vn_t32102 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t32101, vn_t32102), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8059 = ({
VN_OWN Val vn_t32103 = rt_retain(v_8054);
VN_OWN Val vn_t32104 = ({
VN_OWN Val vn_t32105 = rt_retain(v_8045);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32105});
});
(rt_array_push(vn_t32103, vn_t32104), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8060 = ({
VN_OWN Val vn_t32106 = rt_retain(v_8054);
VN_OWN Val vn_t32107 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t32106, vn_t32107), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8061 = ({
VN_OWN Val vn_t32108 = rt_retain(v_8054);
VN_OWN Val vn_t32109 = ({
VN_OWN Val vn_t32110 = ({
VN_OWN Val vn_t32111 = rt_retain(v_8044);
rt_retain(rt_rec_get(vn_t32111, 233));
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32110});
});
(rt_array_push(vn_t32108, vn_t32109), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8062 = ({
VN_OWN Val vn_t32112 = rt_retain(v_8054);
VN_OWN Val vn_t32113 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t32112, vn_t32113), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8063 = ({
VN_OWN Val vn_t32114 = rt_retain(v_8054);
VN_OWN Val vn_t32115 = ({
VN_OWN Val vn_t32116 = rt_retain(v_8047);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32116});
});
(rt_array_push(vn_t32114, vn_t32115), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8064 = ({
VN_OWN Val vn_t32117 = rt_retain(v_8054);
VN_OWN Val vn_t32118 = rt_str_new(" --runtime ", 11);
(rt_array_push(vn_t32117, vn_t32118), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8065 = ({
VN_OWN Val vn_t32119 = rt_retain(v_8054);
VN_OWN Val vn_t32120 = ({
VN_OWN Val vn_t32121 = rt_retain(v_8048);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32121});
});
(rt_array_push(vn_t32119, vn_t32120), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8066 = ({
VN_OWN Val vn_t32122 = rt_retain(v_8054);
VN_OWN Val vn_t32123 = rt_str_new(" --cc ", 6);
(rt_array_push(vn_t32122, vn_t32123), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8067 = ({
VN_OWN Val vn_t32124 = rt_retain(v_8054);
VN_OWN Val vn_t32125 = ({
VN_OWN Val vn_t32126 = rt_retain(v_8049);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32126});
});
(rt_array_push(vn_t32124, vn_t32125), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8068 = ({
VN_OWN Val vn_t32127 = rt_retain(v_8054);
VN_OWN Val vn_t32128 = rt_retain(v_8052);
(rt_array_push(vn_t32127, vn_t32128), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8069 = ({
VN_OWN Val vn_t32129 = rt_retain(v_8054);
VN_OWN Val vn_t32130 = rt_retain(v_8053);
(rt_array_push(vn_t32129, vn_t32130), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32131 = rt_retain(v_8054);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32131});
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
if (!vn_t32063) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1368_checkCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32132 = rt_retain(args[0]);
VN_OWN Val vn_t32133 = rt_retain(args[1]);
int vn_t32134 = 0;
if (!vn_t32134) {
VN_OWN Val v_8070 = rt_retain(vn_t32132);
VN_OWN Val v_8071 = rt_retain(vn_t32133);
vn_t32134 = 1;
{
{ VN_OWN Val v_8072 = ({
VN_OWN Val vn_t32135 = rt_retain(v_8070);
VN_OWN Val vn_t32136 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32137 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32135, vn_t32136, vn_t32137});
});
{ VN_OWN Val v_8073 = ({
VN_OWN Val vn_t32138 = rt_retain(v_8070);
VN_OWN Val vn_t32139 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32140 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32138, vn_t32139, vn_t32140});
});
{ VN_OWN Val v_8074 = ({
VN_OWN Val vn_t32141 = rt_retain(g_ctor_0);
rt_array_new(vn_t32141);
});
{ VN_OWN Val v_8075 = ({
VN_OWN Val vn_t32142 = rt_retain(v_8074);
VN_OWN Val vn_t32143 = rt_retain(v_8072);
(rt_array_push(vn_t32142, vn_t32143), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8076 = ({
VN_OWN Val vn_t32144 = rt_retain(v_8074);
VN_OWN Val vn_t32145 = rt_str_new(" check ", 7);
(rt_array_push(vn_t32144, vn_t32145), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8077 = ({
VN_OWN Val vn_t32146 = rt_retain(v_8074);
VN_OWN Val vn_t32147 = ({
VN_OWN Val vn_t32148 = ({
VN_OWN Val vn_t32149 = rt_retain(v_8071);
rt_retain(rt_rec_get(vn_t32149, 228));
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32148});
});
(rt_array_push(vn_t32146, vn_t32147), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8078 = ({
VN_OWN Val vn_t32150 = rt_retain(v_8074);
VN_OWN Val vn_t32151 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t32150, vn_t32151), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8079 = ({
VN_OWN Val vn_t32152 = rt_retain(v_8074);
VN_OWN Val vn_t32153 = ({
VN_OWN Val vn_t32154 = ({
VN_OWN Val vn_t32155 = rt_retain(v_8071);
rt_retain(rt_rec_get(vn_t32155, 233));
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32154});
});
(rt_array_push(vn_t32152, vn_t32153), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8080 = ({
VN_OWN Val vn_t32156 = rt_retain(v_8074);
VN_OWN Val vn_t32157 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t32156, vn_t32157), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8081 = ({
VN_OWN Val vn_t32158 = rt_retain(v_8074);
VN_OWN Val vn_t32159 = ({
VN_OWN Val vn_t32160 = rt_retain(v_8073);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32160});
});
(rt_array_push(vn_t32158, vn_t32159), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32161 = rt_retain(v_8074);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32161});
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
if (!vn_t32134) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1369_emitCCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32162 = rt_retain(args[0]);
VN_OWN Val vn_t32163 = rt_retain(args[1]);
VN_OWN Val vn_t32164 = rt_retain(args[2]);
int vn_t32165 = 0;
if (!vn_t32165) {
VN_OWN Val v_8082 = rt_retain(vn_t32162);
VN_OWN Val v_8083 = rt_retain(vn_t32163);
VN_OWN Val v_8084 = rt_retain(vn_t32164);
vn_t32165 = 1;
{
{ VN_OWN Val v_8085 = ({
VN_OWN Val vn_t32166 = rt_retain(v_8082);
VN_OWN Val vn_t32167 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32168 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32166, vn_t32167, vn_t32168});
});
{ VN_OWN Val v_8086 = ({
VN_OWN Val vn_t32169 = rt_retain(v_8082);
VN_OWN Val vn_t32170 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32171 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32169, vn_t32170, vn_t32171});
});
{ VN_OWN Val v_8087 = ({
VN_OWN Val vn_t32172 = rt_retain(g_ctor_0);
rt_array_new(vn_t32172);
});
{ VN_OWN Val v_8088 = ({
VN_OWN Val vn_t32173 = rt_retain(v_8087);
VN_OWN Val vn_t32174 = rt_retain(v_8085);
(rt_array_push(vn_t32173, vn_t32174), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8089 = ({
VN_OWN Val vn_t32175 = rt_retain(v_8087);
VN_OWN Val vn_t32176 = rt_str_new(" emit-c ", 8);
(rt_array_push(vn_t32175, vn_t32176), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8090 = ({
VN_OWN Val vn_t32177 = rt_retain(v_8087);
VN_OWN Val vn_t32178 = ({
VN_OWN Val vn_t32179 = ({
VN_OWN Val vn_t32180 = rt_retain(v_8083);
rt_retain(rt_rec_get(vn_t32180, 228));
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32179});
});
(rt_array_push(vn_t32177, vn_t32178), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8091 = ({
VN_OWN Val vn_t32181 = rt_retain(v_8087);
VN_OWN Val vn_t32182 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t32181, vn_t32182), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8092 = ({
VN_OWN Val vn_t32183 = rt_retain(v_8087);
VN_OWN Val vn_t32184 = ({
VN_OWN Val vn_t32185 = rt_retain(v_8084);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32185});
});
(rt_array_push(vn_t32183, vn_t32184), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8093 = ({
VN_OWN Val vn_t32186 = rt_retain(v_8087);
VN_OWN Val vn_t32187 = rt_str_new(" --split 0 --root ", 18);
(rt_array_push(vn_t32186, vn_t32187), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8094 = ({
VN_OWN Val vn_t32188 = rt_retain(v_8087);
VN_OWN Val vn_t32189 = ({
VN_OWN Val vn_t32190 = ({
VN_OWN Val vn_t32191 = rt_retain(v_8083);
rt_retain(rt_rec_get(vn_t32191, 233));
});
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32190});
});
(rt_array_push(vn_t32188, vn_t32189), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8095 = ({
VN_OWN Val vn_t32192 = rt_retain(v_8087);
VN_OWN Val vn_t32193 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t32192, vn_t32193), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8096 = ({
VN_OWN Val vn_t32194 = rt_retain(v_8087);
VN_OWN Val vn_t32195 = ({
VN_OWN Val vn_t32196 = rt_retain(v_8086);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32196});
});
(rt_array_push(vn_t32194, vn_t32195), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32197 = rt_retain(v_8087);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32197});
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
if (!vn_t32165) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1370_missingExpected(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32198 = rt_retain(args[0]);
int vn_t32199 = 0;
if (!vn_t32199) {
VN_OWN Val v_8097 = rt_retain(vn_t32198);
vn_t32199 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32200 = ({
VN_OWN Val vn_t32202 = rt_retain(v_8097);
rt_retain(rt_rec_get(vn_t32202, 229));
});
VN_OWN Val vn_t32201 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32200, vn_t32201)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32203 = ({
VN_OWN Val vn_t32204 = ({
VN_OWN Val vn_t32205 = rt_retain(v_8097);
rt_retain(rt_rec_get(vn_t32205, 229));
});
rt_retain(vn_bool(rt_file_exists(vn_t32204)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t32203});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t32199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1371_failResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32206 = rt_retain(args[0]);
int vn_t32207 = 0;
if (!vn_t32207) {
VN_OWN Val v_8098 = rt_retain(vn_t32206);
vn_t32207 = 1;
{
vn_result = ({
VN_OWN Val vn_t32208 = rt_retain(g_ctor_1);
VN_OWN Val vn_t32209 = rt_retain(v_8098);
rt_alloc_rec(2, (const uint32_t[]){238, 239}, (const Val[]){vn_t32208, vn_t32209});
});
goto vn_loop_done;

}

}
if (!vn_t32207) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1373_runCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32210 = rt_retain(args[0]);
VN_OWN Val vn_t32211 = rt_retain(args[1]);
VN_OWN Val vn_t32212 = rt_retain(args[2]);
int vn_t32213 = 0;
if (!vn_t32213) {
VN_OWN Val v_8104 = rt_retain(vn_t32210);
VN_OWN Val v_8105 = rt_retain(vn_t32211);
VN_OWN Val v_8106 = rt_retain(vn_t32212);
vn_t32213 = 1;
{
{ VN_OWN Val v_8107 = ({
VN_OWN Val vn_t32214 = rt_retain(v_8106);
VN_OWN Val vn_t32215 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t32214, vn_t32215);
});
{ VN_OWN Val v_8108 = ({
VN_OWN Val vn_t32216 = rt_retain(v_8106);
VN_OWN Val vn_t32217 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t32216, vn_t32217);
});
{ VN_OWN Val v_8109 = ({
VN_OWN Val vn_t32218 = ({
VN_OWN Val vn_t32219 = rt_retain(v_8104);
VN_OWN Val vn_t32220 = rt_retain(v_8105);
rt_call_top(fn_1368_checkCommand, 2, (Val[]){vn_t32219, vn_t32220});
});
VN_OWN Val vn_t32221 = rt_str_new("", 0);
VN_OWN Val vn_t32222 = ({
VN_OWN Val vn_t32223 = rt_retain(v_8104);
VN_OWN Val vn_t32224 = rt_retain(v_8105);
rt_call_top(fn_1366_effectiveTimeout, 2, (Val[]){vn_t32223, vn_t32224});
});
VN_OWN Val vn_t32225 = rt_retain(v_8107);
VN_OWN Val vn_t32226 = rt_retain(v_8108);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32218, vn_t32221, vn_t32222, vn_t32225, vn_t32226});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32227 = ({
VN_OWN Val vn_t32229 = rt_retain(v_8109);
rt_retain(rt_rec_get(vn_t32229, 234));
});
VN_OWN Val vn_t32228 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32227, vn_t32228)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32230 = ({
VN_OWN Val vn_t32231 = ({
VN_OWN Val vn_t32233 = ({
VN_OWN Val vn_t32235 = rt_str_new("check failed (exit ", 19);
VN_OWN Val vn_t32236 = ({
VN_OWN Val vn_t32237 = ({
VN_OWN Val vn_t32238 = rt_retain(v_8109);
rt_retain(rt_rec_get(vn_t32238, 234));
});
rt_str_from_int(vn_t32237);
});
rt_str_concat(vn_t32235, vn_t32236);
});
VN_OWN Val vn_t32234 = rt_str_new(")\n", 2);
rt_str_concat(vn_t32233, vn_t32234);
});
VN_OWN Val vn_t32232 = ({
VN_OWN Val vn_t32239 = ({
VN_OWN Val vn_t32240 = rt_retain(v_8109);
rt_retain(rt_rec_get(vn_t32240, 236));
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32239});
});
rt_str_concat(vn_t32231, vn_t32232);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32230});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t32213) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1374_runCheckError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32241 = rt_retain(args[0]);
VN_OWN Val vn_t32242 = rt_retain(args[1]);
VN_OWN Val vn_t32243 = rt_retain(args[2]);
int vn_t32244 = 0;
if (!vn_t32244) {
VN_OWN Val v_8110 = rt_retain(vn_t32241);
VN_OWN Val v_8111 = rt_retain(vn_t32242);
VN_OWN Val v_8112 = rt_retain(vn_t32243);
vn_t32244 = 1;
{
{ VN_OWN Val v_8113 = ({
VN_OWN Val vn_t32245 = rt_retain(v_8112);
VN_OWN Val vn_t32246 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t32245, vn_t32246);
});
{ VN_OWN Val v_8114 = ({
VN_OWN Val vn_t32247 = rt_retain(v_8112);
VN_OWN Val vn_t32248 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t32247, vn_t32248);
});
{ VN_OWN Val v_8115 = ({
VN_OWN Val vn_t32249 = ({
VN_OWN Val vn_t32250 = rt_retain(v_8110);
VN_OWN Val vn_t32251 = rt_retain(v_8111);
rt_call_top(fn_1368_checkCommand, 2, (Val[]){vn_t32250, vn_t32251});
});
VN_OWN Val vn_t32252 = rt_str_new("", 0);
VN_OWN Val vn_t32253 = ({
VN_OWN Val vn_t32254 = rt_retain(v_8110);
VN_OWN Val vn_t32255 = rt_retain(v_8111);
rt_call_top(fn_1366_effectiveTimeout, 2, (Val[]){vn_t32254, vn_t32255});
});
VN_OWN Val vn_t32256 = rt_retain(v_8113);
VN_OWN Val vn_t32257 = rt_retain(v_8114);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32249, vn_t32252, vn_t32253, vn_t32256, vn_t32257});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32258 = ({
VN_OWN Val vn_t32260 = rt_retain(v_8115);
rt_retain(rt_rec_get(vn_t32260, 234));
});
VN_OWN Val vn_t32259 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32258, vn_t32259)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32261 = rt_str_new("expected check failure, but check succeeded", 43);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32261});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32262 = rt_retain(v_8111);
rt_call_top(fn_1370_missingExpected, 1, (Val[]){vn_t32262});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32263 = ({
VN_OWN Val vn_t32264 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t32265 = ({
VN_OWN Val vn_t32266 = rt_retain(v_8111);
rt_retain(rt_rec_get(vn_t32266, 229));
});
rt_str_concat(vn_t32264, vn_t32265);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32263});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8116 = ({
VN_OWN Val vn_t32267 = ({
VN_OWN Val vn_t32268 = ({
VN_OWN Val vn_t32269 = rt_retain(v_8111);
rt_retain(rt_rec_get(vn_t32269, 229));
});
rt_read_file(vn_t32268);
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32267});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32270 = rt_retain(v_8116);
VN_OWN Val vn_t32271 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32270, vn_t32271)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32272 = ({
VN_OWN Val vn_t32273 = rt_retain(v_8115);
rt_retain(rt_rec_get(vn_t32273, 236));
});
VN_OWN Val vn_t32274 = rt_retain(v_8116);
rt_call_top(fn_1335_containsText, 2, (Val[]){vn_t32272, vn_t32274});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32275 = ({
VN_OWN Val vn_t32276 = ({
VN_OWN Val vn_t32278 = ({
VN_OWN Val vn_t32280 = rt_str_new("error text mismatch\nexpected: ", 30);
VN_OWN Val vn_t32281 = rt_retain(v_8116);
rt_str_concat(vn_t32280, vn_t32281);
});
VN_OWN Val vn_t32279 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t32278, vn_t32279);
});
VN_OWN Val vn_t32277 = ({
VN_OWN Val vn_t32282 = rt_retain(v_8115);
rt_retain(rt_rec_get(vn_t32282, 236));
});
rt_str_concat(vn_t32276, vn_t32277);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32275});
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
if (!vn_t32244) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1375_runBuildError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32283 = rt_retain(args[0]);
VN_OWN Val vn_t32284 = rt_retain(args[1]);
VN_OWN Val vn_t32285 = rt_retain(args[2]);
int vn_t32286 = 0;
if (!vn_t32286) {
VN_OWN Val v_8117 = rt_retain(vn_t32283);
VN_OWN Val v_8118 = rt_retain(vn_t32284);
VN_OWN Val v_8119 = rt_retain(vn_t32285);
vn_t32286 = 1;
{
{ VN_OWN Val v_8120 = ({
VN_OWN Val vn_t32287 = rt_retain(v_8119);
VN_OWN Val vn_t32288 = rt_str_new("/prog", 5);
rt_str_concat(vn_t32287, vn_t32288);
});
{ VN_OWN Val v_8121 = ({
VN_OWN Val vn_t32289 = rt_retain(v_8119);
VN_OWN Val vn_t32290 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t32289, vn_t32290);
});
{ VN_OWN Val v_8122 = ({
VN_OWN Val vn_t32291 = rt_retain(v_8119);
VN_OWN Val vn_t32292 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t32291, vn_t32292);
});
{ VN_OWN Val v_8123 = ({
VN_OWN Val vn_t32293 = ({
VN_OWN Val vn_t32294 = rt_retain(v_8117);
VN_OWN Val vn_t32295 = rt_retain(v_8118);
VN_OWN Val vn_t32296 = rt_retain(v_8120);
rt_call_top(fn_1367_buildCommand, 3, (Val[]){vn_t32294, vn_t32295, vn_t32296});
});
VN_OWN Val vn_t32297 = rt_str_new("", 0);
VN_OWN Val vn_t32298 = ({
VN_OWN Val vn_t32299 = rt_retain(v_8117);
VN_OWN Val vn_t32300 = rt_retain(v_8118);
rt_call_top(fn_1366_effectiveTimeout, 2, (Val[]){vn_t32299, vn_t32300});
});
VN_OWN Val vn_t32301 = rt_retain(v_8121);
VN_OWN Val vn_t32302 = rt_retain(v_8122);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32293, vn_t32297, vn_t32298, vn_t32301, vn_t32302});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32303 = ({
VN_OWN Val vn_t32305 = rt_retain(v_8123);
rt_retain(rt_rec_get(vn_t32305, 234));
});
VN_OWN Val vn_t32304 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32303, vn_t32304)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32306 = rt_str_new("expected build failure, but build succeeded", 43);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32306});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32307 = rt_retain(v_8118);
rt_call_top(fn_1370_missingExpected, 1, (Val[]){vn_t32307});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32308 = ({
VN_OWN Val vn_t32309 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t32310 = ({
VN_OWN Val vn_t32311 = rt_retain(v_8118);
rt_retain(rt_rec_get(vn_t32311, 229));
});
rt_str_concat(vn_t32309, vn_t32310);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32308});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8124 = ({
VN_OWN Val vn_t32312 = ({
VN_OWN Val vn_t32313 = ({
VN_OWN Val vn_t32314 = rt_retain(v_8118);
rt_retain(rt_rec_get(vn_t32314, 229));
});
rt_read_file(vn_t32313);
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32312});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32315 = rt_retain(v_8124);
VN_OWN Val vn_t32316 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32315, vn_t32316)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32317 = ({
VN_OWN Val vn_t32318 = rt_retain(v_8123);
rt_retain(rt_rec_get(vn_t32318, 236));
});
VN_OWN Val vn_t32319 = rt_retain(v_8124);
rt_call_top(fn_1335_containsText, 2, (Val[]){vn_t32317, vn_t32319});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32320 = ({
VN_OWN Val vn_t32321 = ({
VN_OWN Val vn_t32323 = ({
VN_OWN Val vn_t32325 = rt_str_new("build error text mismatch\nexpected: ", 36);
VN_OWN Val vn_t32326 = rt_retain(v_8124);
rt_str_concat(vn_t32325, vn_t32326);
});
VN_OWN Val vn_t32324 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t32323, vn_t32324);
});
VN_OWN Val vn_t32322 = ({
VN_OWN Val vn_t32327 = rt_retain(v_8123);
rt_retain(rt_rec_get(vn_t32327, 236));
});
rt_str_concat(vn_t32321, vn_t32322);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32320});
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
if (!vn_t32286) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1376_runEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32328 = rt_retain(args[0]);
VN_OWN Val vn_t32329 = rt_retain(args[1]);
VN_OWN Val vn_t32330 = rt_retain(args[2]);
int vn_t32331 = 0;
if (!vn_t32331) {
VN_OWN Val v_8125 = rt_retain(vn_t32328);
VN_OWN Val v_8126 = rt_retain(vn_t32329);
VN_OWN Val v_8127 = rt_retain(vn_t32330);
vn_t32331 = 1;
{
{ VN_OWN Val v_8128 = ({
VN_OWN Val vn_t32332 = rt_retain(v_8127);
VN_OWN Val vn_t32333 = rt_str_new("/out.c", 6);
rt_str_concat(vn_t32332, vn_t32333);
});
{ VN_OWN Val v_8129 = ({
VN_OWN Val vn_t32334 = rt_retain(v_8127);
VN_OWN Val vn_t32335 = rt_str_new("/emit.out", 9);
rt_str_concat(vn_t32334, vn_t32335);
});
{ VN_OWN Val v_8130 = ({
VN_OWN Val vn_t32336 = rt_retain(v_8127);
VN_OWN Val vn_t32337 = rt_str_new("/emit.err", 9);
rt_str_concat(vn_t32336, vn_t32337);
});
{ VN_OWN Val v_8131 = ({
VN_OWN Val vn_t32338 = ({
VN_OWN Val vn_t32339 = rt_retain(v_8125);
VN_OWN Val vn_t32340 = rt_retain(v_8126);
VN_OWN Val vn_t32341 = rt_retain(v_8128);
rt_call_top(fn_1369_emitCCommand, 3, (Val[]){vn_t32339, vn_t32340, vn_t32341});
});
VN_OWN Val vn_t32342 = rt_str_new("", 0);
VN_OWN Val vn_t32343 = ({
VN_OWN Val vn_t32344 = rt_retain(v_8125);
VN_OWN Val vn_t32345 = rt_retain(v_8126);
rt_call_top(fn_1366_effectiveTimeout, 2, (Val[]){vn_t32344, vn_t32345});
});
VN_OWN Val vn_t32346 = rt_retain(v_8129);
VN_OWN Val vn_t32347 = rt_retain(v_8130);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32338, vn_t32342, vn_t32343, vn_t32346, vn_t32347});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32348 = ({
VN_OWN Val vn_t32350 = rt_retain(v_8131);
rt_retain(rt_rec_get(vn_t32350, 234));
});
VN_OWN Val vn_t32349 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32348, vn_t32349)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32351 = ({
VN_OWN Val vn_t32352 = ({
VN_OWN Val vn_t32354 = ({
VN_OWN Val vn_t32356 = rt_str_new("emit-c failed (exit ", 20);
VN_OWN Val vn_t32357 = ({
VN_OWN Val vn_t32358 = ({
VN_OWN Val vn_t32359 = rt_retain(v_8131);
rt_retain(rt_rec_get(vn_t32359, 234));
});
rt_str_from_int(vn_t32358);
});
rt_str_concat(vn_t32356, vn_t32357);
});
VN_OWN Val vn_t32355 = rt_str_new(")\n", 2);
rt_str_concat(vn_t32354, vn_t32355);
});
VN_OWN Val vn_t32353 = ({
VN_OWN Val vn_t32360 = ({
VN_OWN Val vn_t32361 = rt_retain(v_8131);
rt_retain(rt_rec_get(vn_t32361, 236));
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32360});
});
rt_str_concat(vn_t32352, vn_t32353);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32351});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32362 = ({
VN_OWN Val vn_t32363 = rt_retain(v_8128);
rt_retain(vn_bool(rt_file_exists(vn_t32363)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t32362});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32364 = rt_str_new("emit-c produced no output file", 30);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32364});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32365 = rt_retain(v_8126);
rt_call_top(fn_1370_missingExpected, 1, (Val[]){vn_t32365});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32366 = ({
VN_OWN Val vn_t32367 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t32368 = ({
VN_OWN Val vn_t32369 = rt_retain(v_8126);
rt_retain(rt_rec_get(vn_t32369, 229));
});
rt_str_concat(vn_t32367, vn_t32368);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32366});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32370 = ({
VN_OWN Val vn_t32372 = rt_retain(v_8126);
rt_retain(rt_rec_get(vn_t32372, 229));
});
VN_OWN Val vn_t32371 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32370, vn_t32371)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_8132 = ({
VN_OWN Val vn_t32373 = rt_retain(v_8128);
rt_read_file(vn_t32373);
});
{ VN_OWN Val v_8133 = ({
VN_OWN Val vn_t32374 = ({
VN_OWN Val vn_t32375 = rt_retain(v_8126);
rt_retain(rt_rec_get(vn_t32375, 229));
});
rt_read_file(vn_t32374);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32376 = rt_retain(v_8132);
VN_OWN Val vn_t32377 = rt_retain(v_8133);
rt_retain(vn_bool(rt_eq(vn_t32376, vn_t32377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32378 = rt_str_new("generated C mismatch", 20);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32378});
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
if (!vn_t32331) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1377_runBuildAndRun(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32379 = rt_retain(args[0]);
VN_OWN Val vn_t32380 = rt_retain(args[1]);
VN_OWN Val vn_t32381 = rt_retain(args[2]);
int vn_t32382 = 0;
if (!vn_t32382) {
VN_OWN Val v_8134 = rt_retain(vn_t32379);
VN_OWN Val v_8135 = rt_retain(vn_t32380);
VN_OWN Val v_8136 = rt_retain(vn_t32381);
vn_t32382 = 1;
{
{ VN_OWN Val v_8137 = ({
VN_OWN Val vn_t32383 = rt_retain(v_8136);
VN_OWN Val vn_t32384 = rt_str_new("/prog", 5);
rt_str_concat(vn_t32383, vn_t32384);
});
{ VN_OWN Val v_8138 = ({
VN_OWN Val vn_t32385 = rt_retain(v_8136);
VN_OWN Val vn_t32386 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t32385, vn_t32386);
});
{ VN_OWN Val v_8139 = ({
VN_OWN Val vn_t32387 = rt_retain(v_8136);
VN_OWN Val vn_t32388 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t32387, vn_t32388);
});
{ VN_OWN Val v_8140 = ({
VN_OWN Val vn_t32389 = rt_retain(v_8134);
VN_OWN Val vn_t32390 = rt_retain(v_8135);
rt_call_top(fn_1366_effectiveTimeout, 2, (Val[]){vn_t32389, vn_t32390});
});
{ VN_OWN Val v_8141 = ({
VN_OWN Val vn_t32391 = ({
VN_OWN Val vn_t32392 = rt_retain(v_8134);
VN_OWN Val vn_t32393 = rt_retain(v_8135);
VN_OWN Val vn_t32394 = rt_retain(v_8137);
rt_call_top(fn_1367_buildCommand, 3, (Val[]){vn_t32392, vn_t32393, vn_t32394});
});
VN_OWN Val vn_t32395 = rt_str_new("", 0);
VN_OWN Val vn_t32396 = rt_retain(v_8140);
VN_OWN Val vn_t32397 = rt_retain(v_8138);
VN_OWN Val vn_t32398 = rt_retain(v_8139);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32391, vn_t32395, vn_t32396, vn_t32397, vn_t32398});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32399 = rt_retain(v_8141);
rt_retain(rt_rec_get(vn_t32399, 237));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32400 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32400});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32401 = ({
VN_OWN Val vn_t32403 = rt_retain(v_8141);
rt_retain(rt_rec_get(vn_t32403, 234));
});
VN_OWN Val vn_t32402 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32401, vn_t32402)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32404 = ({
VN_OWN Val vn_t32405 = ({
VN_OWN Val vn_t32407 = ({
VN_OWN Val vn_t32409 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t32410 = ({
VN_OWN Val vn_t32411 = ({
VN_OWN Val vn_t32412 = rt_retain(v_8141);
rt_retain(rt_rec_get(vn_t32412, 234));
});
rt_str_from_int(vn_t32411);
});
rt_str_concat(vn_t32409, vn_t32410);
});
VN_OWN Val vn_t32408 = rt_str_new(")\n", 2);
rt_str_concat(vn_t32407, vn_t32408);
});
VN_OWN Val vn_t32406 = ({
VN_OWN Val vn_t32413 = ({
VN_OWN Val vn_t32414 = rt_retain(v_8141);
rt_retain(rt_rec_get(vn_t32414, 236));
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32413});
});
rt_str_concat(vn_t32405, vn_t32406);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32404});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8142 = ({
VN_OWN Val vn_t32415 = rt_retain(v_8136);
VN_OWN Val vn_t32416 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t32415, vn_t32416);
});
{ VN_OWN Val v_8143 = ({
VN_OWN Val vn_t32417 = rt_retain(v_8136);
VN_OWN Val vn_t32418 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t32417, vn_t32418);
});
{ VN_OWN Val v_8144 = ({
VN_OWN Val vn_t32419 = rt_retain(v_8135);
rt_retain(rt_rec_get(vn_t32419, 230));
});
{ VN_OWN Val v_8145 = ({
VN_OWN Val vn_t32420 = rt_retain(v_8144);
rt_call_top(fn_1363_joinShellArgs, 1, (Val[]){vn_t32420});
});
{ VN_OWN Val v_8146 = ({
VN_OWN Val vn_t32421 = ({
VN_OWN Val vn_t32423 = rt_retain(v_8137);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32423});
});
VN_OWN Val vn_t32422 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32424 = rt_retain(v_8145);
VN_OWN Val vn_t32425 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32424, vn_t32425)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32426 = rt_str_new(" ", 1);
VN_OWN Val vn_t32427 = rt_retain(v_8145);
rt_str_concat(vn_t32426, vn_t32427);
}));
});
rt_str_concat(vn_t32421, vn_t32422);
});
{ VN_OWN Val v_8147 = ({
VN_OWN Val vn_t32428 = rt_retain(v_8146);
VN_OWN Val vn_t32429 = rt_retain(v_8136);
VN_OWN Val vn_t32430 = rt_retain(v_8140);
VN_OWN Val vn_t32431 = rt_retain(v_8142);
VN_OWN Val vn_t32432 = rt_retain(v_8143);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32428, vn_t32429, vn_t32430, vn_t32431, vn_t32432});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32433 = rt_retain(v_8147);
rt_retain(rt_rec_get(vn_t32433, 237));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32434 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32434});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32435 = ({
VN_OWN Val vn_t32437 = rt_retain(v_8147);
rt_retain(rt_rec_get(vn_t32437, 234));
});
VN_OWN Val vn_t32436 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32435, vn_t32436)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32438 = ({
VN_OWN Val vn_t32439 = ({
VN_OWN Val vn_t32441 = ({
VN_OWN Val vn_t32443 = rt_str_new("run exit ", 9);
VN_OWN Val vn_t32444 = ({
VN_OWN Val vn_t32445 = ({
VN_OWN Val vn_t32446 = rt_retain(v_8147);
rt_retain(rt_rec_get(vn_t32446, 234));
});
rt_str_from_int(vn_t32445);
});
rt_str_concat(vn_t32443, vn_t32444);
});
VN_OWN Val vn_t32442 = rt_str_new("\n", 1);
rt_str_concat(vn_t32441, vn_t32442);
});
VN_OWN Val vn_t32440 = ({
VN_OWN Val vn_t32447 = ({
VN_OWN Val vn_t32448 = rt_retain(v_8147);
rt_retain(rt_rec_get(vn_t32448, 236));
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32447});
});
rt_str_concat(vn_t32439, vn_t32440);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32438});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32449 = rt_retain(v_8135);
rt_call_top(fn_1370_missingExpected, 1, (Val[]){vn_t32449});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32450 = ({
VN_OWN Val vn_t32451 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t32452 = ({
VN_OWN Val vn_t32453 = rt_retain(v_8135);
rt_retain(rt_rec_get(vn_t32453, 229));
});
rt_str_concat(vn_t32451, vn_t32452);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32450});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32454 = ({
VN_OWN Val vn_t32456 = rt_retain(v_8135);
rt_retain(rt_rec_get(vn_t32456, 229));
});
VN_OWN Val vn_t32455 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32454, vn_t32455)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_8148 = ({
VN_OWN Val vn_t32457 = ({
VN_OWN Val vn_t32458 = rt_retain(v_8135);
rt_retain(rt_rec_get(vn_t32458, 229));
});
rt_read_file(vn_t32457);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32459 = ({
VN_OWN Val vn_t32461 = rt_retain(v_8147);
rt_retain(rt_rec_get(vn_t32461, 235));
});
VN_OWN Val vn_t32460 = rt_retain(v_8148);
rt_retain(vn_bool(rt_eq(vn_t32459, vn_t32460)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32462 = ({
VN_OWN Val vn_t32463 = ({
VN_OWN Val vn_t32465 = ({
VN_OWN Val vn_t32467 = rt_str_new("stdout mismatch\ngot:\n", 21);
VN_OWN Val vn_t32468 = ({
VN_OWN Val vn_t32469 = rt_retain(v_8147);
rt_retain(rt_rec_get(vn_t32469, 235));
});
rt_str_concat(vn_t32467, vn_t32468);
});
VN_OWN Val vn_t32466 = rt_str_new("\nexpected:\n", 11);
rt_str_concat(vn_t32465, vn_t32466);
});
VN_OWN Val vn_t32464 = rt_retain(v_8148);
rt_str_concat(vn_t32463, vn_t32464);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32462});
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
if (!vn_t32382) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1378_runRuntimeError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32470 = rt_retain(args[0]);
VN_OWN Val vn_t32471 = rt_retain(args[1]);
VN_OWN Val vn_t32472 = rt_retain(args[2]);
int vn_t32473 = 0;
if (!vn_t32473) {
VN_OWN Val v_8149 = rt_retain(vn_t32470);
VN_OWN Val v_8150 = rt_retain(vn_t32471);
VN_OWN Val v_8151 = rt_retain(vn_t32472);
vn_t32473 = 1;
{
{ VN_OWN Val v_8152 = ({
VN_OWN Val vn_t32474 = rt_retain(v_8151);
VN_OWN Val vn_t32475 = rt_str_new("/prog", 5);
rt_str_concat(vn_t32474, vn_t32475);
});
{ VN_OWN Val v_8153 = ({
VN_OWN Val vn_t32476 = rt_retain(v_8151);
VN_OWN Val vn_t32477 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t32476, vn_t32477);
});
{ VN_OWN Val v_8154 = ({
VN_OWN Val vn_t32478 = rt_retain(v_8151);
VN_OWN Val vn_t32479 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t32478, vn_t32479);
});
{ VN_OWN Val v_8155 = ({
VN_OWN Val vn_t32480 = rt_retain(v_8149);
VN_OWN Val vn_t32481 = rt_retain(v_8150);
rt_call_top(fn_1366_effectiveTimeout, 2, (Val[]){vn_t32480, vn_t32481});
});
{ VN_OWN Val v_8156 = ({
VN_OWN Val vn_t32482 = ({
VN_OWN Val vn_t32483 = rt_retain(v_8149);
VN_OWN Val vn_t32484 = rt_retain(v_8150);
VN_OWN Val vn_t32485 = rt_retain(v_8152);
rt_call_top(fn_1367_buildCommand, 3, (Val[]){vn_t32483, vn_t32484, vn_t32485});
});
VN_OWN Val vn_t32486 = rt_str_new("", 0);
VN_OWN Val vn_t32487 = rt_retain(v_8155);
VN_OWN Val vn_t32488 = rt_retain(v_8153);
VN_OWN Val vn_t32489 = rt_retain(v_8154);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32482, vn_t32486, vn_t32487, vn_t32488, vn_t32489});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32490 = rt_retain(v_8156);
rt_retain(rt_rec_get(vn_t32490, 237));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32491 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32491});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32492 = ({
VN_OWN Val vn_t32494 = rt_retain(v_8156);
rt_retain(rt_rec_get(vn_t32494, 234));
});
VN_OWN Val vn_t32493 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32492, vn_t32493)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32495 = ({
VN_OWN Val vn_t32496 = ({
VN_OWN Val vn_t32498 = ({
VN_OWN Val vn_t32500 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t32501 = ({
VN_OWN Val vn_t32502 = ({
VN_OWN Val vn_t32503 = rt_retain(v_8156);
rt_retain(rt_rec_get(vn_t32503, 234));
});
rt_str_from_int(vn_t32502);
});
rt_str_concat(vn_t32500, vn_t32501);
});
VN_OWN Val vn_t32499 = rt_str_new(")\n", 2);
rt_str_concat(vn_t32498, vn_t32499);
});
VN_OWN Val vn_t32497 = ({
VN_OWN Val vn_t32504 = ({
VN_OWN Val vn_t32505 = rt_retain(v_8156);
rt_retain(rt_rec_get(vn_t32505, 236));
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32504});
});
rt_str_concat(vn_t32496, vn_t32497);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32495});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8157 = ({
VN_OWN Val vn_t32506 = rt_retain(v_8151);
VN_OWN Val vn_t32507 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t32506, vn_t32507);
});
{ VN_OWN Val v_8158 = ({
VN_OWN Val vn_t32508 = rt_retain(v_8151);
VN_OWN Val vn_t32509 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t32508, vn_t32509);
});
{ VN_OWN Val v_8159 = ({
VN_OWN Val vn_t32510 = ({
VN_OWN Val vn_t32511 = rt_retain(v_8150);
rt_retain(rt_rec_get(vn_t32511, 230));
});
rt_call_top(fn_1363_joinShellArgs, 1, (Val[]){vn_t32510});
});
{ VN_OWN Val v_8160 = ({
VN_OWN Val vn_t32512 = ({
VN_OWN Val vn_t32514 = rt_retain(v_8152);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32514});
});
VN_OWN Val vn_t32513 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32515 = rt_retain(v_8159);
VN_OWN Val vn_t32516 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32515, vn_t32516)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32517 = rt_str_new(" ", 1);
VN_OWN Val vn_t32518 = rt_retain(v_8159);
rt_str_concat(vn_t32517, vn_t32518);
}));
});
rt_str_concat(vn_t32512, vn_t32513);
});
{ VN_OWN Val v_8161 = ({
VN_OWN Val vn_t32519 = rt_retain(v_8160);
VN_OWN Val vn_t32520 = rt_retain(v_8151);
VN_OWN Val vn_t32521 = rt_retain(v_8155);
VN_OWN Val vn_t32522 = rt_retain(v_8157);
VN_OWN Val vn_t32523 = rt_retain(v_8158);
rt_call_top(fn_1365_captureRun, 5, (Val[]){vn_t32519, vn_t32520, vn_t32521, vn_t32522, vn_t32523});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32524 = rt_retain(v_8161);
rt_retain(rt_rec_get(vn_t32524, 237));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32525 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32525});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32526 = ({
VN_OWN Val vn_t32528 = rt_retain(v_8161);
rt_retain(rt_rec_get(vn_t32528, 234));
});
VN_OWN Val vn_t32527 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32526, vn_t32527)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32529 = rt_str_new("expected runtime failure, but program succeeded", 47);
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32529});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32530 = rt_retain(v_8150);
rt_call_top(fn_1370_missingExpected, 1, (Val[]){vn_t32530});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32531 = ({
VN_OWN Val vn_t32532 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t32533 = ({
VN_OWN Val vn_t32534 = rt_retain(v_8150);
rt_retain(rt_rec_get(vn_t32534, 229));
});
rt_str_concat(vn_t32532, vn_t32533);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32531});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8162 = ({
VN_OWN Val vn_t32535 = ({
VN_OWN Val vn_t32536 = ({
VN_OWN Val vn_t32537 = rt_retain(v_8150);
rt_retain(rt_rec_get(vn_t32537, 229));
});
rt_read_file(vn_t32536);
});
rt_call_top(fn_1332_trimText, 1, (Val[]){vn_t32535});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32538 = rt_retain(v_8162);
VN_OWN Val vn_t32539 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32538, vn_t32539)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32540 = ({
VN_OWN Val vn_t32541 = rt_retain(v_8161);
rt_retain(rt_rec_get(vn_t32541, 236));
});
VN_OWN Val vn_t32542 = rt_retain(v_8162);
rt_call_top(fn_1335_containsText, 2, (Val[]){vn_t32540, vn_t32542});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_50_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32543 = ({
VN_OWN Val vn_t32544 = ({
VN_OWN Val vn_t32546 = ({
VN_OWN Val vn_t32548 = rt_str_new("runtime error mismatch\nexpected: ", 33);
VN_OWN Val vn_t32549 = rt_retain(v_8162);
rt_str_concat(vn_t32548, vn_t32549);
});
VN_OWN Val vn_t32547 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t32546, vn_t32547);
});
VN_OWN Val vn_t32545 = ({
VN_OWN Val vn_t32550 = rt_retain(v_8161);
rt_retain(rt_rec_get(vn_t32550, 236));
});
rt_str_concat(vn_t32544, vn_t32545);
});
vn_result = rt_tail_make(fn_1371_failResult, 1, (Val[]){vn_t32543});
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
if (!vn_t32473) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1379_runSpecResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32551 = rt_retain(args[0]);
VN_OWN Val vn_t32552 = rt_retain(args[1]);
VN_OWN Val vn_t32553 = rt_retain(args[2]);
int vn_t32554 = 0;
if (!vn_t32554) {
VN_OWN Val v_8163 = rt_retain(vn_t32551);
VN_OWN Val v_8164 = rt_retain(vn_t32552);
VN_OWN Val v_8165 = rt_retain(vn_t32553);
vn_t32554 = 1;
{
{ VN_OWN Val v_8166 = ({
VN_OWN Val vn_t32555 = rt_retain(v_8164);
rt_retain(rt_rec_get(vn_t32555, 227));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32556 = rt_retain(v_8166);
VN_OWN Val vn_t32557 = rt_retain(g_ctor_197);
rt_retain(vn_bool(rt_eq(vn_t32556, vn_t32557)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32558 = rt_retain(v_8163);
VN_OWN Val vn_t32559 = rt_retain(v_8164);
VN_OWN Val vn_t32560 = rt_retain(v_8165);
vn_result = rt_tail_make(fn_1373_runCheck, 3, (Val[]){vn_t32558, vn_t32559, vn_t32560});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32561 = rt_retain(v_8166);
VN_OWN Val vn_t32562 = rt_retain(g_ctor_198);
rt_retain(vn_bool(rt_eq(vn_t32561, vn_t32562)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32563 = rt_retain(v_8163);
VN_OWN Val vn_t32564 = rt_retain(v_8164);
VN_OWN Val vn_t32565 = rt_retain(v_8165);
vn_result = rt_tail_make(fn_1374_runCheckError, 3, (Val[]){vn_t32563, vn_t32564, vn_t32565});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32566 = rt_retain(v_8166);
VN_OWN Val vn_t32567 = rt_retain(g_ctor_199);
rt_retain(vn_bool(rt_eq(vn_t32566, vn_t32567)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32568 = rt_retain(v_8163);
VN_OWN Val vn_t32569 = rt_retain(v_8164);
VN_OWN Val vn_t32570 = rt_retain(v_8165);
vn_result = rt_tail_make(fn_1375_runBuildError, 3, (Val[]){vn_t32568, vn_t32569, vn_t32570});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32571 = rt_retain(v_8166);
VN_OWN Val vn_t32572 = rt_retain(g_ctor_200);
rt_retain(vn_bool(rt_eq(vn_t32571, vn_t32572)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32573 = rt_retain(v_8163);
VN_OWN Val vn_t32574 = rt_retain(v_8164);
VN_OWN Val vn_t32575 = rt_retain(v_8165);
vn_result = rt_tail_make(fn_1376_runEmitC, 3, (Val[]){vn_t32573, vn_t32574, vn_t32575});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32576 = rt_retain(v_8166);
VN_OWN Val vn_t32577 = rt_retain(g_ctor_201);
rt_retain(vn_bool(rt_eq(vn_t32576, vn_t32577)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32578 = rt_retain(v_8163);
VN_OWN Val vn_t32579 = rt_retain(v_8164);
VN_OWN Val vn_t32580 = rt_retain(v_8165);
vn_result = rt_tail_make(fn_1378_runRuntimeError, 3, (Val[]){vn_t32578, vn_t32579, vn_t32580});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32581 = rt_retain(v_8163);
VN_OWN Val vn_t32582 = rt_retain(v_8164);
VN_OWN Val vn_t32583 = rt_retain(v_8165);
vn_result = rt_tail_make(fn_1377_runBuildAndRun, 3, (Val[]){vn_t32581, vn_t32582, vn_t32583});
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
if (!vn_t32554) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1380_runOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32584 = rt_retain(args[0]);
VN_OWN Val vn_t32585 = rt_retain(args[1]);
int vn_t32586 = 0;
if (!vn_t32586) {
VN_OWN Val v_8167 = rt_retain(vn_t32584);
VN_OWN Val v_8168 = rt_retain(vn_t32585);
vn_t32586 = 1;
{
{ VN_OWN Val v_8169 = ({
VN_OWN Val vn_t32587 = rt_retain(g_ctor_0);
rt_now(vn_t32587);
});
{ VN_OWN Val v_8170 = ({
VN_OWN Val vn_t32588 = rt_str_new("case", 4);
rt_call_top(fn_1343_makeTempDir, 1, (Val[]){vn_t32588});
});
{ VN_OWN Val v_8171 = ({
VN_OWN Val vn_t32589 = rt_retain(v_8167);
VN_OWN Val vn_t32590 = rt_retain(v_8168);
VN_OWN Val vn_t32591 = rt_retain(v_8170);
rt_call_top(fn_1379_runSpecResult, 3, (Val[]){vn_t32589, vn_t32590, vn_t32591});
});
{ VN_OWN Val v_8172 = ({
VN_OWN Val vn_t32592 = rt_retain(g_ctor_0);
rt_now(vn_t32592);
});
{ VN_OWN Val v_8173 = ({
VN_OWN Val vn_t32593 = ({
VN_OWN Val vn_t32595 = rt_retain(v_8172);
VN_OWN Val vn_t32596 = rt_retain(v_8169);
rt_sub(vn_t32595, vn_t32596);
});
VN_OWN Val vn_t32594 = rt_int((int64_t)1000000LL);
rt_div(vn_t32593, vn_t32594);
});
{ VN_OWN Val v_8174 = ({
VN_OWN Val vn_t32597 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t32597);
});
{ VN_OWN Val v_8175 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32598 = rt_retain(v_8174);
VN_OWN Val vn_t32599 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32598, vn_t32599)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32600 = ({
VN_OWN Val vn_t32601 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32602 = ({
VN_OWN Val vn_t32603 = rt_retain(v_8170);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32603});
});
rt_str_concat(vn_t32601, vn_t32602);
});
rt_system(vn_t32600);
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t32604 = ({
VN_OWN Val vn_t32605 = rt_retain(v_8168);
rt_retain(rt_rec_get(vn_t32605, 226));
});
VN_OWN Val vn_t32606 = ({
VN_OWN Val vn_t32607 = rt_retain(v_8171);
rt_retain(rt_rec_get(vn_t32607, 238));
});
VN_OWN Val vn_t32608 = rt_retain(v_8173);
VN_OWN Val vn_t32609 = ({
VN_OWN Val vn_t32610 = rt_retain(v_8171);
rt_retain(rt_rec_get(vn_t32610, 239));
});
rt_alloc_rec(4, (const uint32_t[]){240, 241, 242, 243}, (const Val[]){vn_t32604, vn_t32606, vn_t32608, vn_t32609});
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
if (!vn_t32586) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1381_renderResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32611 = rt_retain(args[0]);
int vn_t32612 = 0;
if (!vn_t32612) {
VN_OWN Val v_8176 = rt_retain(vn_t32611);
vn_t32612 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32613 = rt_retain(v_8176);
rt_retain(rt_rec_get(vn_t32613, 241));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32614 = rt_str_new("ok   ", 5);
VN_OWN Val vn_t32615 = ({
VN_OWN Val vn_t32616 = rt_retain(v_8176);
rt_retain(rt_rec_get(vn_t32616, 240));
});
rt_str_concat(vn_t32614, vn_t32615);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t32617 = ({
VN_OWN Val vn_t32619 = ({
VN_OWN Val vn_t32621 = rt_str_new("FAIL ", 5);
VN_OWN Val vn_t32622 = ({
VN_OWN Val vn_t32623 = rt_retain(v_8176);
rt_retain(rt_rec_get(vn_t32623, 240));
});
rt_str_concat(vn_t32621, vn_t32622);
});
VN_OWN Val vn_t32620 = rt_str_new("\n", 1);
rt_str_concat(vn_t32619, vn_t32620);
});
VN_OWN Val vn_t32618 = ({
VN_OWN Val vn_t32624 = rt_retain(v_8176);
rt_retain(rt_rec_get(vn_t32624, 243));
});
rt_str_concat(vn_t32617, vn_t32618);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t32612) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1382_selfExe(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32625 = rt_retain(args[0]);
int vn_t32626 = 0;
if (!vn_t32626) {
if (rt_is_adt(vn_t32625) && rt_adt_tag(vn_t32625) == 0) {
vn_t32626 = 1;
{
{ VN_OWN Val v_8177 = ({
VN_OWN Val vn_t32627 = ({
VN_OWN Val vn_t32629 = ({
VN_OWN Val vn_t32631 = rt_retain(g_ctor_0);
rt_call_top(fn_1342_testRoot, 1, (Val[]){vn_t32631});
});
VN_OWN Val vn_t32630 = rt_str_new("/self-", 6);
rt_str_concat(vn_t32629, vn_t32630);
});
VN_OWN Val vn_t32628 = ({
VN_OWN Val vn_t32632 = ({
VN_OWN Val vn_t32633 = rt_retain(g_ctor_0);
rt_call_top(fn_1324_nextCounter, 1, (Val[]){vn_t32633});
});
rt_str_from_int(vn_t32632);
});
rt_str_concat(vn_t32627, vn_t32628);
});
{ VN_OWN Val v_8178 = ({
VN_OWN Val vn_t32634 = ({
VN_OWN Val vn_t32635 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t32636 = ({
VN_OWN Val vn_t32637 = rt_retain(v_8177);
rt_call_top(fn_1326_shellQuote, 1, (Val[]){vn_t32637});
});
rt_str_concat(vn_t32635, vn_t32636);
});
rt_system(vn_t32634);
});
{ VN_OWN Val v_8179 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32638 = rt_retain(v_8177);
rt_retain(vn_bool(rt_file_exists(vn_t32638)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32639 = ({
VN_OWN Val vn_t32640 = rt_retain(v_8177);
rt_read_file(vn_t32640);
});
rt_call_top(fn_1330_firstLine, 1, (Val[]){vn_t32639});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_8180 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32641 = rt_retain(v_8177);
rt_retain(vn_bool(rt_file_exists(vn_t32641)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32642 = rt_retain(v_8177);
rt_remove_file(vn_t32642);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32643 = rt_retain(v_8178);
VN_OWN Val vn_t32644 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32643, vn_t32644)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32645 = rt_retain(v_8179);
VN_OWN Val vn_t32646 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32645, vn_t32646)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32647 = rt_str_new("test: cannot determine compiler executable; pass --compiler", 59);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32647});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8179);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t32626) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1383_runTestCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32648 = rt_retain(args[0]);
VN_OWN Val vn_t32649 = rt_retain(args[1]);
int vn_t32650 = 0;
if (!vn_t32650) {
VN_OWN Val v_8181 = rt_retain(vn_t32648);
VN_OWN Val v_8182 = rt_retain(vn_t32649);
vn_t32650 = 1;
{
{ VN_OWN Val v_8183 = ({
VN_OWN Val vn_t32651 = rt_retain(v_8181);
VN_OWN Val vn_t32652 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32653 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32651, vn_t32652, vn_t32653});
});
{ VN_OWN Val v_8184 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32654 = rt_retain(v_8183);
VN_OWN Val vn_t32655 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32654, vn_t32655)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32656 = rt_retain(v_8181);
VN_OWN Val vn_t32657 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32658 = ({
VN_OWN Val vn_t32659 = rt_retain(g_ctor_0);
rt_call_top(fn_1382_selfExe, 1, (Val[]){vn_t32659});
});
(rt_map_set(vn_t32656, vn_t32657, vn_t32658), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8185 = ({
VN_OWN Val vn_t32660 = rt_retain(v_8182);
rt_call_top(fn_1355_discoverSpecs, 1, (Val[]){vn_t32660});
});
{ VN_OWN Val v_8186 = ({
VN_OWN Val vn_t32661 = rt_retain(v_8181);
VN_OWN Val vn_t32662 = rt_retain(v_8185);
rt_call_top(fn_1358_selectSpecs, 2, (Val[]){vn_t32661, vn_t32662});
});
{ VN_OWN Val v_8187 = ({
VN_OWN Val vn_t32663 = rt_retain(v_8181);
VN_OWN Val vn_t32664 = rt_str_new("list", 4);
VN_OWN Val vn_t32665 = rt_str_new("", 0);
rt_call_top(fn_1328_optStr, 3, (Val[]){vn_t32663, vn_t32664, vn_t32665});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32666 = rt_retain(v_8187);
VN_OWN Val vn_t32667 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32666, vn_t32667)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8188 = ({
VN_OWN Val vn_t32668 = rt_retain(v_8186);
VN_OWN Val vn_t32669 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32670 = ({
VN_OWN Val vn_t32671 = rt_retain(v_8186);
rt_array_length(vn_t32671);
});
rt_call_top(fn_1384_printCaseNames, 3, (Val[]){vn_t32668, vn_t32669, vn_t32670});
});
{ VN_OWN Val v_8189 = ({
VN_OWN Val vn_t32672 = rt_retain(g_ctor_0);
rt_call_top(fn_1344_cleanupTestRoot, 1, (Val[]){vn_t32672});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_8190 = ({
VN_OWN Val vn_t32673 = rt_retain(g_ctor_0);
rt_array_new(vn_t32673);
});
{ VN_OWN Val v_8191 = ({
VN_OWN Val vn_t32674 = rt_retain(v_8181);
VN_OWN Val vn_t32675 = rt_retain(v_8186);
VN_OWN Val vn_t32676 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32677 = ({
VN_OWN Val vn_t32678 = rt_retain(v_8186);
rt_array_length(vn_t32678);
});
VN_OWN Val vn_t32679 = rt_retain(v_8190);
rt_call_top(fn_1385_runAll, 5, (Val[]){vn_t32674, vn_t32675, vn_t32676, vn_t32677, vn_t32679});
});
{ VN_OWN Val v_8192 = ({
VN_OWN Val vn_t32680 = rt_retain(v_8190);
VN_OWN Val vn_t32681 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32682 = ({
VN_OWN Val vn_t32683 = rt_retain(v_8190);
rt_array_length(vn_t32683);
});
VN_OWN Val vn_t32684 = rt_int((int64_t)0LL);
rt_call_top(fn_1386_printResults, 4, (Val[]){vn_t32680, vn_t32681, vn_t32682, vn_t32684});
});
{ VN_OWN Val v_8193 = ({
VN_OWN Val vn_t32685 = rt_retain(g_ctor_0);
rt_call_top(fn_1344_cleanupTestRoot, 1, (Val[]){vn_t32685});
});
{ VN_OWN Val v_8194 = ({
VN_OWN Val vn_t32686 = ({
VN_OWN Val vn_t32687 = ({
VN_OWN Val vn_t32689 = ({
VN_OWN Val vn_t32691 = ({
VN_OWN Val vn_t32693 = rt_str_new("\n", 1);
VN_OWN Val vn_t32694 = ({
VN_OWN Val vn_t32695 = ({
VN_OWN Val vn_t32696 = ({
VN_OWN Val vn_t32698 = rt_retain(v_8190);
rt_array_length(vn_t32698);
});
VN_OWN Val vn_t32697 = rt_retain(v_8192);
rt_sub(vn_t32696, vn_t32697);
});
rt_str_from_int(vn_t32695);
});
rt_str_concat(vn_t32693, vn_t32694);
});
VN_OWN Val vn_t32692 = rt_str_new("/", 1);
rt_str_concat(vn_t32691, vn_t32692);
});
VN_OWN Val vn_t32690 = ({
VN_OWN Val vn_t32699 = ({
VN_OWN Val vn_t32700 = rt_retain(v_8190);
rt_array_length(vn_t32700);
});
rt_str_from_int(vn_t32699);
});
rt_str_concat(vn_t32689, vn_t32690);
});
VN_OWN Val vn_t32688 = rt_str_new(" passed", 7);
rt_str_concat(vn_t32687, vn_t32688);
});
(rt_println(vn_t32686), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32701 = rt_retain(v_8192);
VN_OWN Val vn_t32702 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32701, vn_t32702)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32703 = rt_int((int64_t)1LL);
(rt_exit(vn_t32703), rt_retain(g_ctor_0));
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
if (!vn_t32650) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1384_printCaseNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32704 = rt_retain(args[0]);
VN_OWN Val vn_t32705 = rt_retain(args[1]);
VN_OWN Val vn_t32706 = rt_retain(args[2]);
int vn_t32707 = 0;
if (!vn_t32707) {
VN_OWN Val v_8195 = rt_retain(vn_t32704);
VN_OWN Val v_8196 = rt_retain(vn_t32705);
VN_OWN Val v_8197 = rt_retain(vn_t32706);
vn_t32707 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32708 = rt_retain(v_8196);
VN_OWN Val vn_t32709 = rt_retain(v_8197);
rt_retain(vn_bool(rt_ge(vn_t32708, vn_t32709)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8198 = ({
VN_OWN Val vn_t32710 = rt_retain(v_8195);
VN_OWN Val vn_t32711 = rt_retain(v_8196);
rt_array_get(vn_t32710, vn_t32711);
});
{ VN_OWN Val v_8199 = ({
VN_OWN Val vn_t32712 = ({
VN_OWN Val vn_t32713 = rt_retain(v_8198);
rt_retain(rt_rec_get(vn_t32713, 226));
});
(rt_println(vn_t32712), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8195);
Val vn_ta_1 = ({
VN_OWN Val vn_t32714 = rt_retain(v_8196);
VN_OWN Val vn_t32715 = rt_int((int64_t)1LL);
rt_add(vn_t32714, vn_t32715);
});
Val vn_ta_2 = rt_retain(v_8197);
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
if (!vn_t32707) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1385_runAll(Val *env, Val *args) {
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
VN_OWN Val vn_t32716 = rt_retain(args[0]);
VN_OWN Val vn_t32717 = rt_retain(args[1]);
VN_OWN Val vn_t32718 = rt_retain(args[2]);
VN_OWN Val vn_t32719 = rt_retain(args[3]);
VN_OWN Val vn_t32720 = rt_retain(args[4]);
int vn_t32721 = 0;
if (!vn_t32721) {
VN_OWN Val v_8200 = rt_retain(vn_t32716);
VN_OWN Val v_8201 = rt_retain(vn_t32717);
VN_OWN Val v_8202 = rt_retain(vn_t32718);
VN_OWN Val v_8203 = rt_retain(vn_t32719);
VN_OWN Val v_8204 = rt_retain(vn_t32720);
vn_t32721 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32722 = rt_retain(v_8202);
VN_OWN Val vn_t32723 = rt_retain(v_8203);
rt_retain(vn_bool(rt_ge(vn_t32722, vn_t32723)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8205 = ({
VN_OWN Val vn_t32724 = rt_retain(v_8200);
VN_OWN Val vn_t32725 = ({
VN_OWN Val vn_t32726 = rt_retain(v_8201);
VN_OWN Val vn_t32727 = rt_retain(v_8202);
rt_array_get(vn_t32726, vn_t32727);
});
rt_call_top(fn_1380_runOne, 2, (Val[]){vn_t32724, vn_t32725});
});
{ VN_OWN Val v_8206 = ({
VN_OWN Val vn_t32728 = rt_retain(v_8204);
VN_OWN Val vn_t32729 = rt_retain(v_8205);
(rt_array_push(vn_t32728, vn_t32729), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8200);
Val vn_ta_1 = rt_retain(v_8201);
Val vn_ta_2 = ({
VN_OWN Val vn_t32730 = rt_retain(v_8202);
VN_OWN Val vn_t32731 = rt_int((int64_t)1LL);
rt_add(vn_t32730, vn_t32731);
});
Val vn_ta_3 = rt_retain(v_8203);
Val vn_ta_4 = rt_retain(v_8204);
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
if (!vn_t32721) rt_match_fail();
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
Val fn_1386_printResults(Val *env, Val *args) {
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
VN_OWN Val vn_t32732 = rt_retain(args[0]);
VN_OWN Val vn_t32733 = rt_retain(args[1]);
VN_OWN Val vn_t32734 = rt_retain(args[2]);
VN_OWN Val vn_t32735 = rt_retain(args[3]);
int vn_t32736 = 0;
if (!vn_t32736) {
VN_OWN Val v_8207 = rt_retain(vn_t32732);
VN_OWN Val v_8208 = rt_retain(vn_t32733);
VN_OWN Val v_8209 = rt_retain(vn_t32734);
VN_OWN Val v_8210 = rt_retain(vn_t32735);
vn_t32736 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32737 = rt_retain(v_8208);
VN_OWN Val vn_t32738 = rt_retain(v_8209);
rt_retain(vn_bool(rt_ge(vn_t32737, vn_t32738)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8210);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8211 = ({
VN_OWN Val vn_t32739 = rt_retain(v_8207);
VN_OWN Val vn_t32740 = rt_retain(v_8208);
rt_array_get(vn_t32739, vn_t32740);
});
{ VN_OWN Val v_8212 = ({
VN_OWN Val vn_t32741 = ({
VN_OWN Val vn_t32742 = rt_retain(v_8211);
rt_call_top(fn_1381_renderResult, 1, (Val[]){vn_t32742});
});
(rt_println(vn_t32741), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8207);
Val vn_ta_1 = ({
VN_OWN Val vn_t32743 = rt_retain(v_8208);
VN_OWN Val vn_t32744 = rt_int((int64_t)1LL);
rt_add(vn_t32743, vn_t32744);
});
Val vn_ta_2 = rt_retain(v_8209);
Val vn_ta_3 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32745 = rt_retain(v_8211);
rt_retain(rt_rec_get(vn_t32745, 241));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8210)) : (({
VN_OWN Val vn_t32746 = rt_retain(v_8210);
VN_OWN Val vn_t32747 = rt_int((int64_t)1LL);
rt_add(vn_t32746, vn_t32747);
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
if (!vn_t32736) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1387_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32748 = rt_retain(args[0]);
VN_OWN Val vn_t32749 = rt_retain(args[1]);
VN_OWN Val vn_t32750 = rt_retain(args[2]);
int vn_t32751 = 0;
if (!vn_t32751) {
VN_OWN Val v_8213 = rt_retain(vn_t32748);
VN_OWN Val v_8214 = rt_retain(vn_t32749);
VN_OWN Val v_8215 = rt_retain(vn_t32750);
vn_t32751 = 1;
{
{ VN_OWN Val v_8216 = ({
VN_OWN Val vn_t32752 = rt_retain(v_8214);
VN_OWN Val vn_t32753 = rt_retain(v_8215);
VN_OWN Val vn_t32754 = rt_retain(v_8213);
rt_call_top(fn_1036_loadProject, 3, (Val[]){vn_t32752, vn_t32753, vn_t32754});
});
{ VN_OWN Val v_8217 = ({
VN_OWN Val vn_t32755 = rt_retain(g_ctor_0);
rt_call_top(fn_1043_resolveProject, 1, (Val[]){vn_t32755});
});
{ VN_OWN Val v_8218 = ({
VN_OWN Val vn_t32756 = rt_retain(g_ctor_0);
rt_call_top(fn_1242_generateProgramC, 1, (Val[]){vn_t32756});
});
vn_result = rt_retain(v_8218);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32751) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1388_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32757 = rt_retain(args[0]);
int vn_t32758 = 0;
if (!vn_t32758) {
VN_OWN Val v_8219 = rt_retain(vn_t32757);
vn_t32758 = 1;
{
{ VN_OWN Val v_8220 = ({
VN_OWN Val vn_t32759 = ({
VN_OWN Val vn_t32760 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t32761 = rt_retain(v_8219);
rt_str_concat(vn_t32760, vn_t32761);
});
rt_system(vn_t32759);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32762 = rt_retain(v_8220);
VN_OWN Val vn_t32763 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32762, vn_t32763)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32764 = ({
VN_OWN Val vn_t32765 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t32766 = rt_retain(v_8219);
rt_str_concat(vn_t32765, vn_t32766);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32764});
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
if (!vn_t32758) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1389_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t32767 = rt_retain(args[0]);
VN_OWN Val vn_t32768 = rt_retain(args[1]);
VN_OWN Val vn_t32769 = rt_retain(args[2]);
VN_OWN Val vn_t32770 = rt_retain(args[3]);
int vn_t32771 = 0;
if (!vn_t32771) {
VN_OWN Val v_8221 = rt_retain(vn_t32767);
VN_OWN Val v_8222 = rt_retain(vn_t32768);
VN_OWN Val v_8223 = rt_retain(vn_t32769);
VN_OWN Val v_8224 = rt_retain(vn_t32770);
vn_t32771 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32772 = rt_retain(v_8223);
VN_OWN Val vn_t32773 = rt_retain(v_8224);
rt_retain(vn_bool(rt_ge(vn_t32772, vn_t32773)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8225 = ({
VN_OWN Val vn_t32774 = ({
VN_OWN Val vn_t32776 = ({
VN_OWN Val vn_t32778 = rt_retain(v_8221);
VN_OWN Val vn_t32779 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t32778, vn_t32779);
});
VN_OWN Val vn_t32777 = ({
VN_OWN Val vn_t32780 = rt_retain(v_8223);
rt_str_from_int(vn_t32780);
});
rt_str_concat(vn_t32776, vn_t32777);
});
VN_OWN Val vn_t32775 = rt_str_new(".c", 2);
rt_str_concat(vn_t32774, vn_t32775);
});
{ VN_OWN Val v_8226 = ({
VN_OWN Val vn_t32781 = rt_retain(v_8225);
VN_OWN Val vn_t32782 = ({
VN_OWN Val vn_t32783 = rt_retain(v_8222);
VN_OWN Val vn_t32784 = rt_retain(v_8223);
rt_array_get(vn_t32783, vn_t32784);
});
(rt_write_file(vn_t32781, vn_t32782), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8221);
Val vn_ta_1 = rt_retain(v_8222);
Val vn_ta_2 = ({
VN_OWN Val vn_t32785 = rt_retain(v_8223);
VN_OWN Val vn_t32786 = rt_int((int64_t)1LL);
rt_add(vn_t32785, vn_t32786);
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

}
if (!vn_t32771) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1390_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32787 = rt_retain(args[0]);
VN_OWN Val vn_t32788 = rt_retain(args[1]);
int vn_t32789 = 0;
if (!vn_t32789) {
VN_OWN Val v_8227 = rt_retain(vn_t32787);
VN_OWN Val v_8228 = rt_retain(vn_t32788);
vn_t32789 = 1;
{
{ VN_OWN Val v_8229 = ({
VN_OWN Val vn_t32790 = rt_retain(v_8227);
rt_call_top(fn_1388_mkdirDir, 1, (Val[]){vn_t32790});
});
{ VN_OWN Val v_8230 = ({
VN_OWN Val vn_t32791 = ({
VN_OWN Val vn_t32792 = rt_retain(v_8227);
VN_OWN Val vn_t32793 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t32792, vn_t32793);
});
VN_OWN Val vn_t32794 = ({
VN_OWN Val vn_t32795 = rt_retain(v_8228);
rt_retain(rt_rec_get(vn_t32795, 212));
});
(rt_write_file(vn_t32791, vn_t32794), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t32796 = rt_retain(v_8227);
VN_OWN Val vn_t32797 = ({
VN_OWN Val vn_t32798 = rt_retain(v_8228);
rt_retain(rt_rec_get(vn_t32798, 213));
});
VN_OWN Val vn_t32799 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32800 = ({
VN_OWN Val vn_t32801 = ({
VN_OWN Val vn_t32802 = rt_retain(v_8228);
rt_retain(rt_rec_get(vn_t32802, 213));
});
rt_array_length(vn_t32801);
});
vn_result = rt_tail_make(fn_1389_writeSplitUnits, 4, (Val[]){vn_t32796, vn_t32797, vn_t32799, vn_t32800});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t32789) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1391_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t32803 = rt_retain(args[0]);
VN_OWN Val vn_t32804 = rt_retain(args[1]);
VN_OWN Val vn_t32805 = rt_retain(args[2]);
VN_OWN Val vn_t32806 = rt_retain(args[3]);
int vn_t32807 = 0;
if (!vn_t32807) {
VN_OWN Val v_8231 = rt_retain(vn_t32803);
VN_OWN Val v_8232 = rt_retain(vn_t32804);
VN_OWN Val v_8233 = rt_retain(vn_t32805);
VN_OWN Val v_8234 = rt_retain(vn_t32806);
vn_t32807 = 1;
{
{ VN_OWN Val v_8235 = ({
VN_OWN Val vn_t32808 = rt_retain(v_8233);
VN_OWN Val vn_t32809 = rt_retain(v_8234);
VN_OWN Val vn_t32810 = rt_retain(v_8232);
rt_call_top(fn_1036_loadProject, 3, (Val[]){vn_t32808, vn_t32809, vn_t32810});
});
{ VN_OWN Val v_8236 = ({
VN_OWN Val vn_t32811 = rt_retain(g_ctor_0);
rt_call_top(fn_1043_resolveProject, 1, (Val[]){vn_t32811});
});
{ VN_OWN Val v_8237 = ({
VN_OWN Val vn_t32812 = rt_retain(g_ctor_0);
rt_call_top(fn_1242_generateProgramC, 1, (Val[]){vn_t32812});
});
{
VN_OWN Val vn_t32813 = rt_retain(v_8231);
VN_OWN Val vn_t32814 = rt_retain(v_8237);
vn_result = rt_tail_make(fn_1390_writeSplitProgram, 2, (Val[]){vn_t32813, vn_t32814});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32807) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1392_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32815 = rt_retain(args[0]);
VN_OWN Val vn_t32816 = rt_retain(args[1]);
VN_OWN Val vn_t32817 = rt_retain(args[2]);
int vn_t32818 = 0;
if (!vn_t32818) {
VN_OWN Val v_8238 = rt_retain(vn_t32815);
VN_OWN Val v_8239 = rt_retain(vn_t32816);
VN_OWN Val v_8240 = rt_retain(vn_t32817);
vn_t32818 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32819 = rt_retain(v_8238);
VN_OWN Val vn_t32820 = rt_retain(v_8239);
rt_retain(vn_bool(rt_map_has(vn_t32819, vn_t32820)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32821 = rt_retain(v_8238);
VN_OWN Val vn_t32822 = rt_retain(v_8239);
VN_OWN Val vn_t32823 = rt_int((int64_t)0LL);
rt_map_get(vn_t32821, vn_t32822, vn_t32823);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8240);
goto vn_loop_done;

}
}

}

}
if (!vn_t32818) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1394_parseCliArgsUntil(Val *env, Val *args) {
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
VN_OWN Val vn_t32824 = rt_retain(args[0]);
VN_OWN Val vn_t32825 = rt_retain(args[1]);
VN_OWN Val vn_t32826 = rt_retain(args[2]);
VN_OWN Val vn_t32827 = rt_retain(args[3]);
VN_OWN Val vn_t32828 = rt_retain(args[4]);
int vn_t32829 = 0;
if (!vn_t32829) {
VN_OWN Val v_8245 = rt_retain(vn_t32824);
VN_OWN Val v_8246 = rt_retain(vn_t32825);
VN_OWN Val v_8247 = rt_retain(vn_t32826);
VN_OWN Val v_8248 = rt_retain(vn_t32827);
VN_OWN Val v_8249 = rt_retain(vn_t32828);
vn_t32829 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32830 = rt_retain(v_8245);
VN_OWN Val vn_t32831 = rt_retain(v_8246);
rt_retain(vn_bool(rt_ge(vn_t32830, vn_t32831)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8250 = ({
VN_OWN Val vn_t32832 = rt_retain(v_8245);
rt_arg_at(vn_t32832);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32833 = rt_retain(v_8250);
VN_OWN Val vn_t32834 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t32833, vn_t32834)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32835 = rt_retain(v_8250);
VN_OWN Val vn_t32836 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t32835, vn_t32836)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8251 = ({
VN_OWN Val vn_t32837 = rt_retain(v_8248);
VN_OWN Val vn_t32838 = rt_str_new("out", 3);
VN_OWN Val vn_t32839 = ({
VN_OWN Val vn_t32840 = ({
VN_OWN Val vn_t32841 = rt_retain(v_8245);
VN_OWN Val vn_t32842 = rt_int((int64_t)1LL);
rt_add(vn_t32841, vn_t32842);
});
rt_arg_at(vn_t32840);
});
(rt_map_set(vn_t32837, vn_t32838, vn_t32839), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32843 = rt_retain(v_8245);
VN_OWN Val vn_t32844 = rt_int((int64_t)2LL);
rt_add(vn_t32843, vn_t32844);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32845 = rt_retain(v_8250);
VN_OWN Val vn_t32846 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t32845, vn_t32846)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8252 = ({
VN_OWN Val vn_t32847 = rt_retain(v_8248);
VN_OWN Val vn_t32848 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32849 = ({
VN_OWN Val vn_t32850 = ({
VN_OWN Val vn_t32851 = rt_retain(v_8245);
VN_OWN Val vn_t32852 = rt_int((int64_t)1LL);
rt_add(vn_t32851, vn_t32852);
});
rt_arg_at(vn_t32850);
});
(rt_map_set(vn_t32847, vn_t32848, vn_t32849), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32853 = rt_retain(v_8245);
VN_OWN Val vn_t32854 = rt_int((int64_t)2LL);
rt_add(vn_t32853, vn_t32854);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32855 = rt_retain(v_8250);
VN_OWN Val vn_t32856 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t32855, vn_t32856)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8253 = ({
VN_OWN Val vn_t32857 = rt_retain(v_8248);
VN_OWN Val vn_t32858 = rt_str_new("root", 4);
VN_OWN Val vn_t32859 = ({
VN_OWN Val vn_t32860 = ({
VN_OWN Val vn_t32861 = rt_retain(v_8245);
VN_OWN Val vn_t32862 = rt_int((int64_t)1LL);
rt_add(vn_t32861, vn_t32862);
});
rt_arg_at(vn_t32860);
});
(rt_map_set(vn_t32857, vn_t32858, vn_t32859), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32863 = rt_retain(v_8245);
VN_OWN Val vn_t32864 = rt_int((int64_t)2LL);
rt_add(vn_t32863, vn_t32864);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32865 = rt_retain(v_8250);
VN_OWN Val vn_t32866 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t32865, vn_t32866)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8254 = ({
VN_OWN Val vn_t32867 = rt_retain(v_8248);
VN_OWN Val vn_t32868 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32869 = ({
VN_OWN Val vn_t32870 = ({
VN_OWN Val vn_t32871 = rt_retain(v_8245);
VN_OWN Val vn_t32872 = rt_int((int64_t)1LL);
rt_add(vn_t32871, vn_t32872);
});
rt_arg_at(vn_t32870);
});
(rt_map_set(vn_t32867, vn_t32868, vn_t32869), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32873 = rt_retain(v_8245);
VN_OWN Val vn_t32874 = rt_int((int64_t)2LL);
rt_add(vn_t32873, vn_t32874);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32875 = rt_retain(v_8250);
VN_OWN Val vn_t32876 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t32875, vn_t32876)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8255 = ({
VN_OWN Val vn_t32877 = rt_retain(v_8248);
VN_OWN Val vn_t32878 = rt_str_new("runtime", 7);
VN_OWN Val vn_t32879 = ({
VN_OWN Val vn_t32880 = ({
VN_OWN Val vn_t32881 = rt_retain(v_8245);
VN_OWN Val vn_t32882 = rt_int((int64_t)1LL);
rt_add(vn_t32881, vn_t32882);
});
rt_arg_at(vn_t32880);
});
(rt_map_set(vn_t32877, vn_t32878, vn_t32879), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32883 = rt_retain(v_8245);
VN_OWN Val vn_t32884 = rt_int((int64_t)2LL);
rt_add(vn_t32883, vn_t32884);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32885 = rt_retain(v_8250);
VN_OWN Val vn_t32886 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t32885, vn_t32886)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8256 = ({
VN_OWN Val vn_t32887 = rt_retain(v_8248);
VN_OWN Val vn_t32888 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t32889 = ({
VN_OWN Val vn_t32890 = ({
VN_OWN Val vn_t32891 = rt_retain(v_8245);
VN_OWN Val vn_t32892 = rt_int((int64_t)1LL);
rt_add(vn_t32891, vn_t32892);
});
rt_arg_at(vn_t32890);
});
(rt_map_set(vn_t32887, vn_t32888, vn_t32889), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32893 = rt_retain(v_8245);
VN_OWN Val vn_t32894 = rt_int((int64_t)2LL);
rt_add(vn_t32893, vn_t32894);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32895 = rt_retain(v_8250);
VN_OWN Val vn_t32896 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t32895, vn_t32896)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8257 = ({
VN_OWN Val vn_t32897 = rt_retain(v_8248);
VN_OWN Val vn_t32898 = rt_str_new("cc", 2);
VN_OWN Val vn_t32899 = ({
VN_OWN Val vn_t32900 = ({
VN_OWN Val vn_t32901 = rt_retain(v_8245);
VN_OWN Val vn_t32902 = rt_int((int64_t)1LL);
rt_add(vn_t32901, vn_t32902);
});
rt_arg_at(vn_t32900);
});
(rt_map_set(vn_t32897, vn_t32898, vn_t32899), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32903 = rt_retain(v_8245);
VN_OWN Val vn_t32904 = rt_int((int64_t)2LL);
rt_add(vn_t32903, vn_t32904);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32905 = rt_retain(v_8250);
VN_OWN Val vn_t32906 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t32905, vn_t32906)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8258 = ({
VN_OWN Val vn_t32907 = rt_retain(v_8248);
VN_OWN Val vn_t32908 = rt_str_new("split", 5);
VN_OWN Val vn_t32909 = ({
VN_OWN Val vn_t32910 = ({
VN_OWN Val vn_t32911 = rt_retain(v_8245);
VN_OWN Val vn_t32912 = rt_int((int64_t)1LL);
rt_add(vn_t32911, vn_t32912);
});
rt_arg_at(vn_t32910);
});
(rt_map_set(vn_t32907, vn_t32908, vn_t32909), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32913 = rt_retain(v_8245);
VN_OWN Val vn_t32914 = rt_int((int64_t)2LL);
rt_add(vn_t32913, vn_t32914);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32915 = rt_retain(v_8250);
VN_OWN Val vn_t32916 = rt_str_new("--only", 6);
rt_retain(vn_bool(rt_eq(vn_t32915, vn_t32916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8259 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32917 = rt_retain(v_8248);
VN_OWN Val vn_t32918 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t32917, vn_t32918)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32919 = rt_retain(v_8248);
VN_OWN Val vn_t32920 = rt_str_new("only", 4);
VN_OWN Val vn_t32921 = ({
VN_OWN Val vn_t32922 = rt_retain(g_ctor_0);
rt_array_new(vn_t32922);
});
rt_map_get(vn_t32919, vn_t32920, vn_t32921);
})) : (({
VN_OWN Val vn_t32923 = rt_retain(g_ctor_0);
rt_array_new(vn_t32923);
}));
});
{ VN_OWN Val v_8260 = ({
VN_OWN Val vn_t32924 = rt_retain(v_8259);
VN_OWN Val vn_t32925 = ({
VN_OWN Val vn_t32926 = ({
VN_OWN Val vn_t32927 = rt_retain(v_8245);
VN_OWN Val vn_t32928 = rt_int((int64_t)1LL);
rt_add(vn_t32927, vn_t32928);
});
rt_arg_at(vn_t32926);
});
(rt_array_push(vn_t32924, vn_t32925), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8261 = ({
VN_OWN Val vn_t32929 = rt_retain(v_8248);
VN_OWN Val vn_t32930 = rt_str_new("only", 4);
VN_OWN Val vn_t32931 = rt_retain(v_8259);
(rt_map_set(vn_t32929, vn_t32930, vn_t32931), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32932 = rt_retain(v_8245);
VN_OWN Val vn_t32933 = rt_int((int64_t)2LL);
rt_add(vn_t32932, vn_t32933);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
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
VN_OWN Val vn_t32934 = rt_retain(v_8250);
VN_OWN Val vn_t32935 = rt_str_new("--name", 6);
rt_retain(vn_bool(rt_eq(vn_t32934, vn_t32935)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8262 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32936 = rt_retain(v_8248);
VN_OWN Val vn_t32937 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t32936, vn_t32937)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32938 = rt_retain(v_8248);
VN_OWN Val vn_t32939 = rt_str_new("name", 4);
VN_OWN Val vn_t32940 = ({
VN_OWN Val vn_t32941 = rt_retain(g_ctor_0);
rt_array_new(vn_t32941);
});
rt_map_get(vn_t32938, vn_t32939, vn_t32940);
})) : (({
VN_OWN Val vn_t32942 = rt_retain(g_ctor_0);
rt_array_new(vn_t32942);
}));
});
{ VN_OWN Val v_8263 = ({
VN_OWN Val vn_t32943 = rt_retain(v_8262);
VN_OWN Val vn_t32944 = ({
VN_OWN Val vn_t32945 = ({
VN_OWN Val vn_t32946 = rt_retain(v_8245);
VN_OWN Val vn_t32947 = rt_int((int64_t)1LL);
rt_add(vn_t32946, vn_t32947);
});
rt_arg_at(vn_t32945);
});
(rt_array_push(vn_t32943, vn_t32944), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8264 = ({
VN_OWN Val vn_t32948 = rt_retain(v_8248);
VN_OWN Val vn_t32949 = rt_str_new("name", 4);
VN_OWN Val vn_t32950 = rt_retain(v_8262);
(rt_map_set(vn_t32948, vn_t32949, vn_t32950), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32951 = rt_retain(v_8245);
VN_OWN Val vn_t32952 = rt_int((int64_t)2LL);
rt_add(vn_t32951, vn_t32952);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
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
VN_OWN Val vn_t32953 = rt_retain(v_8250);
VN_OWN Val vn_t32954 = rt_str_new("--list", 6);
rt_retain(vn_bool(rt_eq(vn_t32953, vn_t32954)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8265 = ({
VN_OWN Val vn_t32955 = rt_retain(v_8248);
VN_OWN Val vn_t32956 = rt_str_new("list", 4);
VN_OWN Val vn_t32957 = rt_str_new("1", 1);
(rt_map_set(vn_t32955, vn_t32956, vn_t32957), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32958 = rt_retain(v_8245);
VN_OWN Val vn_t32959 = rt_int((int64_t)1LL);
rt_add(vn_t32958, vn_t32959);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32960 = rt_retain(v_8250);
VN_OWN Val vn_t32961 = rt_str_new("--timeout", 9);
rt_retain(vn_bool(rt_eq(vn_t32960, vn_t32961)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8266 = ({
VN_OWN Val vn_t32962 = rt_retain(v_8248);
VN_OWN Val vn_t32963 = rt_str_new("timeout", 7);
VN_OWN Val vn_t32964 = ({
VN_OWN Val vn_t32965 = ({
VN_OWN Val vn_t32966 = rt_retain(v_8245);
VN_OWN Val vn_t32967 = rt_int((int64_t)1LL);
rt_add(vn_t32966, vn_t32967);
});
rt_arg_at(vn_t32965);
});
(rt_map_set(vn_t32962, vn_t32963, vn_t32964), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32968 = rt_retain(v_8245);
VN_OWN Val vn_t32969 = rt_int((int64_t)2LL);
rt_add(vn_t32968, vn_t32969);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32970 = rt_retain(v_8250);
VN_OWN Val vn_t32971 = rt_str_new("--compiler", 10);
rt_retain(vn_bool(rt_eq(vn_t32970, vn_t32971)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8267 = ({
VN_OWN Val vn_t32972 = rt_retain(v_8248);
VN_OWN Val vn_t32973 = rt_str_new("compiler", 8);
VN_OWN Val vn_t32974 = ({
VN_OWN Val vn_t32975 = ({
VN_OWN Val vn_t32976 = rt_retain(v_8245);
VN_OWN Val vn_t32977 = rt_int((int64_t)1LL);
rt_add(vn_t32976, vn_t32977);
});
rt_arg_at(vn_t32975);
});
(rt_map_set(vn_t32972, vn_t32973, vn_t32974), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32978 = rt_retain(v_8245);
VN_OWN Val vn_t32979 = rt_int((int64_t)2LL);
rt_add(vn_t32978, vn_t32979);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32980 = ({
VN_OWN Val vn_t32982 = rt_retain(v_8250);
VN_OWN Val vn_t32983 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32982, vn_t32983});
});
VN_OWN Val vn_t32981 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32980, vn_t32981)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32984 = ({
VN_OWN Val vn_t32985 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t32986 = rt_retain(v_8250);
rt_str_concat(vn_t32985, vn_t32986);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32984});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8268 = ({
VN_OWN Val vn_t32987 = rt_retain(v_8249);
VN_OWN Val vn_t32988 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32989 = rt_retain(v_8250);
(rt_array_set(vn_t32987, vn_t32988, vn_t32989), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32990 = rt_retain(v_8245);
VN_OWN Val vn_t32991 = rt_int((int64_t)1LL);
rt_add(vn_t32990, vn_t32991);
});
Val vn_ta_1 = rt_retain(v_8246);
Val vn_ta_2 = rt_retain(v_8247);
Val vn_ta_3 = rt_retain(v_8248);
Val vn_ta_4 = rt_retain(v_8249);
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
if (!vn_t32829) rt_match_fail();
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
Val fn_1395_findDoubleDash(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32992 = rt_retain(args[0]);
VN_OWN Val vn_t32993 = rt_retain(args[1]);
int vn_t32994 = 0;
if (!vn_t32994) {
VN_OWN Val v_8269 = rt_retain(vn_t32992);
VN_OWN Val v_8270 = rt_retain(vn_t32993);
vn_t32994 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32995 = rt_retain(v_8269);
VN_OWN Val vn_t32996 = rt_retain(v_8270);
rt_retain(vn_bool(rt_ge(vn_t32995, vn_t32996)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8270);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32997 = ({
VN_OWN Val vn_t32999 = rt_retain(v_8269);
rt_arg_at(vn_t32999);
});
VN_OWN Val vn_t32998 = rt_str_new("--", 2);
rt_retain(vn_bool(rt_eq(vn_t32997, vn_t32998)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8269);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t33000 = rt_retain(v_8269);
VN_OWN Val vn_t33001 = rt_int((int64_t)1LL);
rt_add(vn_t33000, vn_t33001);
});
Val vn_ta_1 = rt_retain(v_8270);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}
}

}

}
if (!vn_t32994) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1396_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t33002 = rt_retain(args[0]);
VN_OWN Val vn_t33003 = rt_retain(args[1]);
VN_OWN Val vn_t33004 = rt_retain(args[2]);
VN_OWN Val vn_t33005 = rt_retain(args[3]);
VN_OWN Val vn_t33006 = rt_retain(args[4]);
VN_OWN Val vn_t33007 = rt_retain(args[5]);
int vn_t33008 = 0;
if (!vn_t33008) {
VN_OWN Val v_8271 = rt_retain(vn_t33002);
VN_OWN Val v_8272 = rt_retain(vn_t33003);
VN_OWN Val v_8273 = rt_retain(vn_t33004);
VN_OWN Val v_8274 = rt_retain(vn_t33005);
VN_OWN Val v_8275 = rt_retain(vn_t33006);
VN_OWN Val v_8276 = rt_retain(vn_t33007);
vn_t33008 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33009 = rt_retain(v_8275);
VN_OWN Val vn_t33010 = rt_retain(v_8276);
rt_retain(vn_bool(rt_ge(vn_t33009, vn_t33010)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8277 = ({
VN_OWN Val vn_t33011 = ({
VN_OWN Val vn_t33013 = ({
VN_OWN Val vn_t33015 = rt_retain(v_8272);
VN_OWN Val vn_t33016 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t33015, vn_t33016);
});
VN_OWN Val vn_t33014 = ({
VN_OWN Val vn_t33017 = rt_retain(v_8275);
rt_str_from_int(vn_t33017);
});
rt_str_concat(vn_t33013, vn_t33014);
});
VN_OWN Val vn_t33012 = rt_str_new(".c", 2);
rt_str_concat(vn_t33011, vn_t33012);
});
{ VN_OWN Val v_8278 = ({
VN_OWN Val vn_t33018 = ({
VN_OWN Val vn_t33020 = ({
VN_OWN Val vn_t33022 = rt_retain(v_8272);
VN_OWN Val vn_t33023 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t33022, vn_t33023);
});
VN_OWN Val vn_t33021 = ({
VN_OWN Val vn_t33024 = rt_retain(v_8275);
rt_str_from_int(vn_t33024);
});
rt_str_concat(vn_t33020, vn_t33021);
});
VN_OWN Val vn_t33019 = rt_str_new(".o", 2);
rt_str_concat(vn_t33018, vn_t33019);
});
{ VN_OWN Val v_8279 = ({
VN_OWN Val vn_t33025 = rt_retain(v_8271);
VN_OWN Val vn_t33026 = ({
VN_OWN Val vn_t33027 = ({
VN_OWN Val vn_t33029 = ({
VN_OWN Val vn_t33031 = ({
VN_OWN Val vn_t33033 = ({
VN_OWN Val vn_t33035 = ({
VN_OWN Val vn_t33037 = ({
VN_OWN Val vn_t33039 = ({
VN_OWN Val vn_t33041 = ({
VN_OWN Val vn_t33043 = ({
VN_OWN Val vn_t33045 = ({
VN_OWN Val vn_t33047 = rt_retain(v_8274);
VN_OWN Val vn_t33048 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t33047, vn_t33048);
});
VN_OWN Val vn_t33046 = rt_retain(v_8273);
rt_str_concat(vn_t33045, vn_t33046);
});
VN_OWN Val vn_t33044 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t33043, vn_t33044);
});
VN_OWN Val vn_t33042 = rt_retain(v_8272);
rt_str_concat(vn_t33041, vn_t33042);
});
VN_OWN Val vn_t33040 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t33039, vn_t33040);
});
VN_OWN Val vn_t33038 = rt_retain(v_8277);
rt_str_concat(vn_t33037, vn_t33038);
});
VN_OWN Val vn_t33036 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t33035, vn_t33036);
});
VN_OWN Val vn_t33034 = rt_retain(v_8278);
rt_str_concat(vn_t33033, vn_t33034);
});
VN_OWN Val vn_t33032 = rt_str_new(" & p", 4);
rt_str_concat(vn_t33031, vn_t33032);
});
VN_OWN Val vn_t33030 = ({
VN_OWN Val vn_t33049 = rt_retain(v_8275);
rt_str_from_int(vn_t33049);
});
rt_str_concat(vn_t33029, vn_t33030);
});
VN_OWN Val vn_t33028 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t33027, vn_t33028);
});
(rt_array_push(vn_t33025, vn_t33026), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8271);
Val vn_ta_1 = rt_retain(v_8272);
Val vn_ta_2 = rt_retain(v_8273);
Val vn_ta_3 = rt_retain(v_8274);
Val vn_ta_4 = ({
VN_OWN Val vn_t33050 = rt_retain(v_8275);
VN_OWN Val vn_t33051 = rt_int((int64_t)1LL);
rt_add(vn_t33050, vn_t33051);
});
Val vn_ta_5 = rt_retain(v_8276);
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
if (!vn_t33008) rt_match_fail();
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
Val fn_1397_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33052 = rt_retain(args[0]);
VN_OWN Val vn_t33053 = rt_retain(args[1]);
VN_OWN Val vn_t33054 = rt_retain(args[2]);
int vn_t33055 = 0;
if (!vn_t33055) {
VN_OWN Val v_8280 = rt_retain(vn_t33052);
VN_OWN Val v_8281 = rt_retain(vn_t33053);
VN_OWN Val v_8282 = rt_retain(vn_t33054);
vn_t33055 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33056 = rt_retain(v_8281);
VN_OWN Val vn_t33057 = rt_retain(v_8282);
rt_retain(vn_bool(rt_ge(vn_t33056, vn_t33057)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8283 = ({
VN_OWN Val vn_t33058 = rt_retain(v_8280);
VN_OWN Val vn_t33059 = ({
VN_OWN Val vn_t33060 = ({
VN_OWN Val vn_t33062 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t33063 = ({
VN_OWN Val vn_t33064 = rt_retain(v_8281);
rt_str_from_int(vn_t33064);
});
rt_str_concat(vn_t33062, vn_t33063);
});
VN_OWN Val vn_t33061 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t33060, vn_t33061);
});
(rt_array_push(vn_t33058, vn_t33059), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8280);
Val vn_ta_1 = ({
VN_OWN Val vn_t33065 = rt_retain(v_8281);
VN_OWN Val vn_t33066 = rt_int((int64_t)1LL);
rt_add(vn_t33065, vn_t33066);
});
Val vn_ta_2 = rt_retain(v_8282);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t33055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1398_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t33067 = rt_retain(args[0]);
VN_OWN Val vn_t33068 = rt_retain(args[1]);
VN_OWN Val vn_t33069 = rt_retain(args[2]);
VN_OWN Val vn_t33070 = rt_retain(args[3]);
int vn_t33071 = 0;
if (!vn_t33071) {
VN_OWN Val v_8284 = rt_retain(vn_t33067);
VN_OWN Val v_8285 = rt_retain(vn_t33068);
VN_OWN Val v_8286 = rt_retain(vn_t33069);
VN_OWN Val v_8287 = rt_retain(vn_t33070);
vn_t33071 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33072 = rt_retain(v_8286);
VN_OWN Val vn_t33073 = rt_retain(v_8287);
rt_retain(vn_bool(rt_ge(vn_t33072, vn_t33073)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8288 = ({
VN_OWN Val vn_t33074 = rt_retain(v_8284);
VN_OWN Val vn_t33075 = ({
VN_OWN Val vn_t33076 = ({
VN_OWN Val vn_t33078 = ({
VN_OWN Val vn_t33080 = rt_retain(v_8285);
VN_OWN Val vn_t33081 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t33080, vn_t33081);
});
VN_OWN Val vn_t33079 = ({
VN_OWN Val vn_t33082 = rt_retain(v_8286);
rt_str_from_int(vn_t33082);
});
rt_str_concat(vn_t33078, vn_t33079);
});
VN_OWN Val vn_t33077 = rt_str_new(".o ", 3);
rt_str_concat(vn_t33076, vn_t33077);
});
(rt_array_push(vn_t33074, vn_t33075), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8284);
Val vn_ta_1 = rt_retain(v_8285);
Val vn_ta_2 = ({
VN_OWN Val vn_t33083 = rt_retain(v_8286);
VN_OWN Val vn_t33084 = rt_int((int64_t)1LL);
rt_add(vn_t33083, vn_t33084);
});
Val vn_ta_3 = rt_retain(v_8287);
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
if (!vn_t33071) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1399_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t33085 = rt_retain(args[0]);
VN_OWN Val vn_t33086 = rt_retain(args[1]);
VN_OWN Val vn_t33087 = rt_retain(args[2]);
VN_OWN Val vn_t33088 = rt_retain(args[3]);
VN_OWN Val vn_t33089 = rt_retain(args[4]);
VN_OWN Val vn_t33090 = rt_retain(args[5]);
int vn_t33091 = 0;
if (!vn_t33091) {
VN_OWN Val v_8289 = rt_retain(vn_t33085);
VN_OWN Val v_8290 = rt_retain(vn_t33086);
VN_OWN Val v_8291 = rt_retain(vn_t33087);
VN_OWN Val v_8292 = rt_retain(vn_t33088);
VN_OWN Val v_8293 = rt_retain(vn_t33089);
VN_OWN Val v_8294 = rt_retain(vn_t33090);
vn_t33091 = 1;
{
{ VN_OWN Val v_8295 = ({
VN_OWN Val vn_t33092 = rt_retain(g_ctor_0);
rt_array_new(vn_t33092);
});
{ VN_OWN Val v_8296 = ({
VN_OWN Val vn_t33093 = rt_retain(v_8295);
VN_OWN Val vn_t33094 = ({
VN_OWN Val vn_t33095 = ({
VN_OWN Val vn_t33097 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t33098 = rt_retain(v_8289);
rt_str_concat(vn_t33097, vn_t33098);
});
VN_OWN Val vn_t33096 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t33095, vn_t33096);
});
(rt_array_push(vn_t33093, vn_t33094), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8297 = ({
VN_OWN Val vn_t33099 = rt_retain(v_8295);
VN_OWN Val vn_t33100 = rt_retain(v_8289);
VN_OWN Val vn_t33101 = rt_retain(v_8290);
VN_OWN Val vn_t33102 = rt_retain(v_8291);
VN_OWN Val vn_t33103 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33104 = rt_retain(v_8293);
rt_call_top(fn_1396_splitLaunchJobs, 6, (Val[]){vn_t33099, vn_t33100, vn_t33101, vn_t33102, vn_t33103, vn_t33104});
});
{ VN_OWN Val v_8298 = ({
VN_OWN Val vn_t33105 = rt_retain(v_8295);
VN_OWN Val vn_t33106 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33107 = rt_retain(v_8293);
rt_call_top(fn_1397_splitWaitJobs, 3, (Val[]){vn_t33105, vn_t33106, vn_t33107});
});
{ VN_OWN Val v_8299 = ({
VN_OWN Val vn_t33108 = rt_retain(g_ctor_0);
rt_array_new(vn_t33108);
});
{ VN_OWN Val v_8300 = ({
VN_OWN Val vn_t33109 = rt_retain(v_8299);
VN_OWN Val vn_t33110 = rt_retain(v_8289);
VN_OWN Val vn_t33111 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33112 = rt_retain(v_8293);
rt_call_top(fn_1398_splitObjList, 4, (Val[]){vn_t33109, vn_t33110, vn_t33111, vn_t33112});
});
{ VN_OWN Val v_8301 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33113 = rt_retain(v_8294);
VN_OWN Val vn_t33114 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33113, vn_t33114)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8294)) : (({
VN_OWN Val vn_t33115 = rt_retain(v_8290);
VN_OWN Val vn_t33116 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t33115, vn_t33116);
}));
});
{ VN_OWN Val v_8302 = ({
VN_OWN Val vn_t33117 = rt_retain(v_8295);
VN_OWN Val vn_t33118 = ({
VN_OWN Val vn_t33119 = ({
VN_OWN Val vn_t33121 = ({
VN_OWN Val vn_t33123 = ({
VN_OWN Val vn_t33125 = ({
VN_OWN Val vn_t33127 = ({
VN_OWN Val vn_t33129 = ({
VN_OWN Val vn_t33131 = ({
VN_OWN Val vn_t33133 = ({
VN_OWN Val vn_t33135 = ({
VN_OWN Val vn_t33137 = rt_retain(v_8291);
VN_OWN Val vn_t33138 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t33137, vn_t33138);
});
VN_OWN Val vn_t33136 = rt_retain(v_8290);
rt_str_concat(vn_t33135, vn_t33136);
});
VN_OWN Val vn_t33134 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t33133, vn_t33134);
});
VN_OWN Val vn_t33132 = rt_retain(v_8289);
rt_str_concat(vn_t33131, vn_t33132);
});
VN_OWN Val vn_t33130 = rt_str_new(" ", 1);
rt_str_concat(vn_t33129, vn_t33130);
});
VN_OWN Val vn_t33128 = ({
VN_OWN Val vn_t33139 = rt_retain(v_8299);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t33139});
});
rt_str_concat(vn_t33127, vn_t33128);
});
VN_OWN Val vn_t33126 = rt_retain(v_8301);
rt_str_concat(vn_t33125, vn_t33126);
});
VN_OWN Val vn_t33124 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t33123, vn_t33124);
});
VN_OWN Val vn_t33122 = rt_retain(v_8292);
rt_str_concat(vn_t33121, vn_t33122);
});
VN_OWN Val vn_t33120 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t33119, vn_t33120);
});
(rt_array_push(vn_t33117, vn_t33118), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t33140 = rt_retain(v_8295);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t33140});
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
if (!vn_t33091) rt_match_fail();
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
Val fn_1400_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t33141 = rt_retain(args[0]);
VN_OWN Val vn_t33142 = rt_retain(args[1]);
VN_OWN Val vn_t33143 = rt_retain(args[2]);
VN_OWN Val vn_t33144 = rt_retain(args[3]);
VN_OWN Val vn_t33145 = rt_retain(args[4]);
VN_OWN Val vn_t33146 = rt_retain(args[5]);
VN_OWN Val vn_t33147 = rt_retain(args[6]);
VN_OWN Val vn_t33148 = rt_retain(args[7]);
int vn_t33149 = 0;
if (!vn_t33149) {
VN_OWN Val v_8303 = rt_retain(vn_t33141);
VN_OWN Val v_8304 = rt_retain(vn_t33142);
VN_OWN Val v_8305 = rt_retain(vn_t33143);
VN_OWN Val v_8306 = rt_retain(vn_t33144);
VN_OWN Val v_8307 = rt_retain(vn_t33145);
VN_OWN Val v_8308 = rt_retain(vn_t33146);
VN_OWN Val v_8309 = rt_retain(vn_t33147);
VN_OWN Val v_8310 = rt_retain(vn_t33148);
vn_t33149 = 1;
{
{ VN_OWN Val v_8311 = ({
VN_OWN Val vn_t33150 = rt_retain(v_8303);
VN_OWN Val vn_t33151 = rt_str_new("emitC", 5);
VN_OWN Val vn_t33152 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33150, vn_t33151, vn_t33152});
});
{ VN_OWN Val v_8312 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33153 = rt_retain(v_8311);
VN_OWN Val vn_t33154 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33153, vn_t33154)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8311)) : (({
VN_OWN Val vn_t33155 = rt_retain(v_8305);
VN_OWN Val vn_t33156 = rt_str_new(".gen", 4);
rt_str_concat(vn_t33155, vn_t33156);
}));
});
{ VN_OWN Val v_8313 = ({
VN_OWN Val vn_t33157 = rt_retain(v_8312);
VN_OWN Val vn_t33158 = rt_retain(v_8304);
VN_OWN Val vn_t33159 = rt_retain(v_8306);
VN_OWN Val vn_t33160 = rt_retain(v_8307);
rt_call_top(fn_1391_compileToSplitDir, 4, (Val[]){vn_t33157, vn_t33158, vn_t33159, vn_t33160});
});
{ VN_OWN Val v_8314 = ({
VN_OWN Val vn_t33161 = rt_retain(v_8312);
VN_OWN Val vn_t33162 = rt_retain(v_8308);
VN_OWN Val vn_t33163 = rt_retain(v_8309);
VN_OWN Val vn_t33164 = rt_retain(v_8305);
VN_OWN Val vn_t33165 = ({
VN_OWN Val vn_t33166 = rt_retain(g_ctor_0);
rt_call_top(fn_1062_splitN, 1, (Val[]){vn_t33166});
});
VN_OWN Val vn_t33167 = rt_retain(v_8310);
rt_call_top(fn_1399_splitBuildCommand, 6, (Val[]){vn_t33161, vn_t33162, vn_t33163, vn_t33164, vn_t33165, vn_t33167});
});
{ VN_OWN Val v_8315 = ({
VN_OWN Val vn_t33168 = rt_retain(v_8314);
rt_system(vn_t33168);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33169 = rt_retain(v_8315);
VN_OWN Val vn_t33170 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t33169, vn_t33170)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33171 = ({
VN_OWN Val vn_t33172 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t33173 = ({
VN_OWN Val vn_t33174 = rt_retain(v_8315);
rt_str_from_int(vn_t33174);
});
rt_str_concat(vn_t33172, vn_t33173);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t33171});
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
if (!vn_t33149) rt_match_fail();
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
Val fn_1401_resolveProjectRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33175 = rt_retain(args[0]);
VN_OWN Val vn_t33176 = rt_retain(args[1]);
int vn_t33177 = 0;
if (!vn_t33177) {
VN_OWN Val v_8316 = rt_retain(vn_t33175);
VN_OWN Val v_8317 = rt_retain(vn_t33176);
vn_t33177 = 1;
{
{ VN_OWN Val v_8318 = ({
VN_OWN Val vn_t33178 = rt_retain(v_8316);
VN_OWN Val vn_t33179 = rt_str_new("root", 4);
VN_OWN Val vn_t33180 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33178, vn_t33179, vn_t33180});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33181 = rt_retain(v_8318);
VN_OWN Val vn_t33182 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33181, vn_t33182)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8318);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8319 = ({
VN_OWN Val vn_t33183 = rt_retain(v_8317);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t33183});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33184 = ({
VN_OWN Val vn_t33185 = rt_retain(v_8319);
VN_OWN Val vn_t33186 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t33185, vn_t33186);
});
rt_retain(vn_bool(rt_file_exists(vn_t33184)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8319);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8320 = ({
VN_OWN Val vn_t33187 = rt_retain(v_8319);
rt_call_top(fn_739_findPackageRoot, 1, (Val[]){vn_t33187});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33188 = rt_retain(v_8320);
VN_OWN Val vn_t33189 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33188, vn_t33189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new(".", 1);
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8320);
goto vn_loop_done;

}
}

}

}
}

}

}
}

}

}

}
if (!vn_t33177) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1402_findPreludeUp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33190 = rt_retain(args[0]);
int vn_t33191 = 0;
if (!vn_t33191) {
VN_OWN Val v_8321 = rt_retain(vn_t33190);
vn_t33191 = 1;
{
{ VN_OWN Val v_8322 = ({
VN_OWN Val vn_t33192 = rt_retain(v_8321);
VN_OWN Val vn_t33193 = rt_str_new("/prelude/Prelude.vuna", 21);
rt_str_concat(vn_t33192, vn_t33193);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33194 = rt_retain(v_8322);
rt_retain(vn_bool(rt_file_exists(vn_t33194)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8322);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33195 = rt_retain(v_8321);
VN_OWN Val vn_t33196 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t33195, vn_t33196)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t33197 = rt_retain(v_8321);
rt_call_top(fn_148_pathDirName, 1, (Val[]){vn_t33197});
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
if (!vn_t33191) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1403_resolvePrelude(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33198 = rt_retain(args[0]);
VN_OWN Val vn_t33199 = rt_retain(args[1]);
int vn_t33200 = 0;
if (!vn_t33200) {
VN_OWN Val v_8323 = rt_retain(vn_t33198);
VN_OWN Val v_8324 = rt_retain(vn_t33199);
vn_t33200 = 1;
{
{ VN_OWN Val v_8325 = ({
VN_OWN Val vn_t33201 = rt_retain(v_8323);
VN_OWN Val vn_t33202 = rt_str_new("prelude", 7);
VN_OWN Val vn_t33203 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33201, vn_t33202, vn_t33203});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33204 = rt_retain(v_8325);
VN_OWN Val vn_t33205 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33204, vn_t33205)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8325);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8326 = ({
VN_OWN Val vn_t33206 = ({
VN_OWN Val vn_t33208 = rt_retain(v_8324);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t33208});
});
VN_OWN Val vn_t33207 = rt_str_new("/prelude/Prelude.vuna", 21);
rt_str_concat(vn_t33206, vn_t33207);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33209 = rt_retain(v_8326);
rt_retain(vn_bool(rt_file_exists(vn_t33209)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8326);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8327 = ({
VN_OWN Val vn_t33210 = ({
VN_OWN Val vn_t33211 = rt_retain(v_8324);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t33211});
});
rt_call_top(fn_1402_findPreludeUp, 1, (Val[]){vn_t33210});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33212 = rt_retain(v_8327);
VN_OWN Val vn_t33213 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33212, vn_t33213)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8327);
goto vn_loop_done;

} else {
vn_result = rt_str_new("prelude/Prelude.vuna", 20);
goto vn_loop_done;

}
}

}

}
}

}

}
}

}

}

}
if (!vn_t33200) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1404_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33214 = rt_retain(args[0]);
VN_OWN Val vn_t33215 = rt_retain(args[1]);
int vn_t33216 = 0;
if (!vn_t33216) {
VN_OWN Val v_8328 = rt_retain(vn_t33214);
VN_OWN Val v_8329 = rt_retain(vn_t33215);
vn_t33216 = 1;
{
{ VN_OWN Val v_8330 = ({
VN_OWN Val vn_t33217 = rt_retain(v_8328);
VN_OWN Val vn_t33218 = rt_str_new("out", 3);
VN_OWN Val vn_t33219 = rt_str_new("a.out", 5);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33217, vn_t33218, vn_t33219});
});
{ VN_OWN Val v_8331 = ({
VN_OWN Val vn_t33220 = rt_retain(v_8328);
VN_OWN Val vn_t33221 = rt_retain(v_8329);
rt_call_top(fn_1401_resolveProjectRoot, 2, (Val[]){vn_t33220, vn_t33221});
});
{ VN_OWN Val v_8332 = ({
VN_OWN Val vn_t33222 = rt_retain(v_8328);
VN_OWN Val vn_t33223 = rt_retain(v_8331);
rt_call_top(fn_1403_resolvePrelude, 2, (Val[]){vn_t33222, vn_t33223});
});
{ VN_OWN Val v_8333 = ({
VN_OWN Val vn_t33224 = rt_retain(v_8328);
VN_OWN Val vn_t33225 = rt_str_new("runtime", 7);
VN_OWN Val vn_t33226 = rt_str_new("runtime", 7);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33224, vn_t33225, vn_t33226});
});
{ VN_OWN Val v_8334 = ({
VN_OWN Val vn_t33227 = rt_retain(v_8328);
VN_OWN Val vn_t33228 = rt_str_new("cc", 2);
VN_OWN Val vn_t33229 = rt_str_new("cc", 2);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33227, vn_t33228, vn_t33229});
});
{ VN_OWN Val v_8335 = ({
VN_OWN Val vn_t33230 = rt_retain(v_8328);
VN_OWN Val vn_t33231 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t33232 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33230, vn_t33231, vn_t33232});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33233 = ({
VN_OWN Val vn_t33235 = rt_retain(g_ctor_0);
rt_call_top(fn_1062_splitN, 1, (Val[]){vn_t33235});
});
VN_OWN Val vn_t33234 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t33233, vn_t33234)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33236 = rt_retain(v_8328);
VN_OWN Val vn_t33237 = rt_retain(v_8329);
VN_OWN Val vn_t33238 = rt_retain(v_8330);
VN_OWN Val vn_t33239 = rt_retain(v_8331);
VN_OWN Val vn_t33240 = rt_retain(v_8332);
VN_OWN Val vn_t33241 = rt_retain(v_8333);
VN_OWN Val vn_t33242 = rt_retain(v_8334);
VN_OWN Val vn_t33243 = rt_retain(v_8335);
vn_result = rt_tail_make(fn_1400_doBuildSplit, 8, (Val[]){vn_t33236, vn_t33237, vn_t33238, vn_t33239, vn_t33240, vn_t33241, vn_t33242, vn_t33243});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8336 = ({
VN_OWN Val vn_t33244 = rt_retain(v_8329);
VN_OWN Val vn_t33245 = rt_retain(v_8331);
VN_OWN Val vn_t33246 = rt_retain(v_8332);
rt_call_top(fn_1387_compileToC, 3, (Val[]){vn_t33244, vn_t33245, vn_t33246});
});
{ VN_OWN Val v_8337 = ({
VN_OWN Val vn_t33247 = rt_retain(v_8328);
VN_OWN Val vn_t33248 = rt_str_new("emitC", 5);
VN_OWN Val vn_t33249 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33247, vn_t33248, vn_t33249});
});
{ VN_OWN Val v_8338 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33250 = rt_retain(v_8337);
VN_OWN Val vn_t33251 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33250, vn_t33251)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33252 = rt_retain(v_8337);
VN_OWN Val vn_t33253 = rt_retain(v_8336);
(rt_write_file(vn_t33252, vn_t33253), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8339 = ({
VN_OWN Val vn_t33254 = rt_retain(v_8330);
VN_OWN Val vn_t33255 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t33254, vn_t33255);
});
{ VN_OWN Val v_8340 = ({
VN_OWN Val vn_t33256 = rt_retain(v_8339);
VN_OWN Val vn_t33257 = rt_retain(v_8336);
(rt_write_file(vn_t33256, vn_t33257), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8341 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33258 = rt_retain(v_8335);
VN_OWN Val vn_t33259 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33258, vn_t33259)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8335)) : (({
VN_OWN Val vn_t33260 = rt_retain(v_8333);
VN_OWN Val vn_t33261 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t33260, vn_t33261);
}));
});
{ VN_OWN Val v_8342 = ({
VN_OWN Val vn_t33262 = ({
VN_OWN Val vn_t33264 = ({
VN_OWN Val vn_t33266 = ({
VN_OWN Val vn_t33268 = ({
VN_OWN Val vn_t33270 = ({
VN_OWN Val vn_t33272 = ({
VN_OWN Val vn_t33274 = ({
VN_OWN Val vn_t33276 = ({
VN_OWN Val vn_t33278 = rt_retain(v_8334);
VN_OWN Val vn_t33279 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t33278, vn_t33279);
});
VN_OWN Val vn_t33277 = rt_retain(v_8333);
rt_str_concat(vn_t33276, vn_t33277);
});
VN_OWN Val vn_t33275 = rt_str_new(" ", 1);
rt_str_concat(vn_t33274, vn_t33275);
});
VN_OWN Val vn_t33273 = rt_retain(v_8339);
rt_str_concat(vn_t33272, vn_t33273);
});
VN_OWN Val vn_t33271 = rt_str_new(" ", 1);
rt_str_concat(vn_t33270, vn_t33271);
});
VN_OWN Val vn_t33269 = rt_retain(v_8341);
rt_str_concat(vn_t33268, vn_t33269);
});
VN_OWN Val vn_t33267 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t33266, vn_t33267);
});
VN_OWN Val vn_t33265 = rt_retain(v_8330);
rt_str_concat(vn_t33264, vn_t33265);
});
VN_OWN Val vn_t33263 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t33262, vn_t33263);
});
{ VN_OWN Val v_8343 = ({
VN_OWN Val vn_t33280 = rt_retain(v_8342);
rt_system(vn_t33280);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33281 = rt_retain(v_8343);
VN_OWN Val vn_t33282 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t33281, vn_t33282)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33283 = ({
VN_OWN Val vn_t33284 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t33285 = ({
VN_OWN Val vn_t33286 = rt_retain(v_8343);
rt_str_from_int(vn_t33286);
});
rt_str_concat(vn_t33284, vn_t33285);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t33283});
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
if (!vn_t33216) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1405_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33287 = rt_retain(args[0]);
VN_OWN Val vn_t33288 = rt_retain(args[1]);
int vn_t33289 = 0;
if (!vn_t33289) {
VN_OWN Val v_8344 = rt_retain(vn_t33287);
VN_OWN Val v_8345 = rt_retain(vn_t33288);
vn_t33289 = 1;
{
{ VN_OWN Val v_8346 = ({
VN_OWN Val vn_t33290 = rt_retain(v_8344);
VN_OWN Val vn_t33291 = rt_retain(v_8345);
rt_call_top(fn_1401_resolveProjectRoot, 2, (Val[]){vn_t33290, vn_t33291});
});
{ VN_OWN Val v_8347 = ({
VN_OWN Val vn_t33292 = rt_retain(v_8344);
VN_OWN Val vn_t33293 = rt_retain(v_8346);
rt_call_top(fn_1403_resolvePrelude, 2, (Val[]){vn_t33292, vn_t33293});
});
{ VN_OWN Val v_8348 = ({
VN_OWN Val vn_t33294 = rt_retain(v_8344);
VN_OWN Val vn_t33295 = rt_str_new("emitC", 5);
VN_OWN Val vn_t33296 = ({
VN_OWN Val vn_t33297 = rt_retain(v_8344);
VN_OWN Val vn_t33298 = rt_str_new("out", 3);
VN_OWN Val vn_t33299 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33297, vn_t33298, vn_t33299});
});
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33294, vn_t33295, vn_t33296});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33300 = rt_retain(v_8348);
VN_OWN Val vn_t33301 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33300, vn_t33301)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8349 = ({
VN_OWN Val vn_t33302 = rt_int((int64_t)0LL);
rt_call_top(fn_1063_setSplitN, 1, (Val[]){vn_t33302});
});
{ VN_OWN Val v_8350 = ({
VN_OWN Val vn_t33303 = rt_retain(v_8345);
VN_OWN Val vn_t33304 = rt_retain(v_8346);
VN_OWN Val vn_t33305 = rt_retain(v_8347);
rt_call_top(fn_1387_compileToC, 3, (Val[]){vn_t33303, vn_t33304, vn_t33305});
});
{ VN_OWN Val v_8351 = ({
VN_OWN Val vn_t33306 = rt_retain(v_8350);
(rt_print(vn_t33306), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33307 = ({
VN_OWN Val vn_t33309 = rt_retain(g_ctor_0);
rt_call_top(fn_1062_splitN, 1, (Val[]){vn_t33309});
});
VN_OWN Val vn_t33308 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t33307, vn_t33308)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8352 = ({
VN_OWN Val vn_t33310 = rt_retain(v_8348);
VN_OWN Val vn_t33311 = rt_retain(v_8345);
VN_OWN Val vn_t33312 = rt_retain(v_8346);
VN_OWN Val vn_t33313 = rt_retain(v_8347);
rt_call_top(fn_1391_compileToSplitDir, 4, (Val[]){vn_t33310, vn_t33311, vn_t33312, vn_t33313});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_8353 = ({
VN_OWN Val vn_t33314 = rt_retain(v_8345);
VN_OWN Val vn_t33315 = rt_retain(v_8346);
VN_OWN Val vn_t33316 = rt_retain(v_8347);
rt_call_top(fn_1387_compileToC, 3, (Val[]){vn_t33314, vn_t33315, vn_t33316});
});
vn_result = ({
VN_OWN Val vn_t33317 = rt_retain(v_8348);
VN_OWN Val vn_t33318 = rt_retain(v_8353);
(rt_write_file(vn_t33317, vn_t33318), rt_retain(g_ctor_0));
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
if (!vn_t33289) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1406_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33319 = rt_retain(args[0]);
int vn_t33320 = 0;
if (!vn_t33320) {
VN_OWN Val v_8354 = rt_retain(vn_t33319);
vn_t33320 = 1;
{
{ VN_OWN Val v_8355 = ({
VN_OWN Val vn_t33321 = rt_retain(g_ctor_0);
rt_array_new(vn_t33321);
});
{ VN_OWN Val v_8356 = ({
VN_OWN Val vn_t33322 = rt_retain(v_8355);
VN_OWN Val vn_t33323 = rt_str_new("'", 1);
(rt_array_push(vn_t33322, vn_t33323), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8357 = ({
VN_OWN Val vn_t33324 = rt_retain(v_8354);
VN_OWN Val vn_t33325 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33326 = ({
VN_OWN Val vn_t33327 = rt_retain(v_8354);
rt_str_length(vn_t33327);
});
VN_OWN Val vn_t33328 = rt_retain(v_8355);
rt_call_top(fn_1407_shellQuoteGo, 4, (Val[]){vn_t33324, vn_t33325, vn_t33326, vn_t33328});
});
{ VN_OWN Val v_8358 = ({
VN_OWN Val vn_t33329 = rt_retain(v_8355);
VN_OWN Val vn_t33330 = rt_str_new("'", 1);
(rt_array_push(vn_t33329, vn_t33330), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t33331 = rt_retain(v_8355);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t33331});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t33320) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1407_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t33332 = rt_retain(args[0]);
VN_OWN Val vn_t33333 = rt_retain(args[1]);
VN_OWN Val vn_t33334 = rt_retain(args[2]);
VN_OWN Val vn_t33335 = rt_retain(args[3]);
int vn_t33336 = 0;
if (!vn_t33336) {
VN_OWN Val v_8359 = rt_retain(vn_t33332);
VN_OWN Val v_8360 = rt_retain(vn_t33333);
VN_OWN Val v_8361 = rt_retain(vn_t33334);
VN_OWN Val v_8362 = rt_retain(vn_t33335);
vn_t33336 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33337 = rt_retain(v_8360);
VN_OWN Val vn_t33338 = rt_retain(v_8361);
rt_retain(vn_bool(rt_ge(vn_t33337, vn_t33338)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8363 = ({
VN_OWN Val vn_t33339 = rt_retain(v_8359);
VN_OWN Val vn_t33340 = rt_retain(v_8360);
rt_str_at(vn_t33339, vn_t33340);
});
{ VN_OWN Val v_8364 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33341 = rt_retain(v_8363);
VN_OWN Val vn_t33342 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t33341, vn_t33342)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t33343 = rt_retain(v_8363);
rt_str_from_code(vn_t33343);
}));
});
{ VN_OWN Val v_8365 = ({
VN_OWN Val vn_t33344 = rt_retain(v_8362);
VN_OWN Val vn_t33345 = rt_retain(v_8364);
(rt_array_push(vn_t33344, vn_t33345), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8359);
Val vn_ta_1 = ({
VN_OWN Val vn_t33346 = rt_retain(v_8360);
VN_OWN Val vn_t33347 = rt_int((int64_t)1LL);
rt_add(vn_t33346, vn_t33347);
});
Val vn_ta_2 = rt_retain(v_8361);
Val vn_ta_3 = rt_retain(v_8362);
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
if (!vn_t33336) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1408_splitOnChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33348 = rt_retain(args[0]);
VN_OWN Val vn_t33349 = rt_retain(args[1]);
int vn_t33350 = 0;
if (!vn_t33350) {
VN_OWN Val v_8366 = rt_retain(vn_t33348);
VN_OWN Val v_8367 = rt_retain(vn_t33349);
vn_t33350 = 1;
{
{ VN_OWN Val v_8368 = ({
VN_OWN Val vn_t33351 = rt_retain(g_ctor_0);
rt_array_new(vn_t33351);
});
{ VN_OWN Val v_8369 = ({
VN_OWN Val vn_t33352 = rt_retain(v_8366);
VN_OWN Val vn_t33353 = rt_retain(v_8367);
VN_OWN Val vn_t33354 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33355 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33356 = ({
VN_OWN Val vn_t33357 = rt_retain(v_8366);
rt_str_length(vn_t33357);
});
VN_OWN Val vn_t33358 = rt_retain(v_8368);
rt_call_top(fn_1409_splitOnCharGo, 6, (Val[]){vn_t33352, vn_t33353, vn_t33354, vn_t33355, vn_t33356, vn_t33358});
});
vn_result = rt_retain(v_8368);
goto vn_loop_done;

}

}

}

}
if (!vn_t33350) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1409_splitOnCharGo(Val *env, Val *args) {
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
VN_OWN Val vn_t33359 = rt_retain(args[0]);
VN_OWN Val vn_t33360 = rt_retain(args[1]);
VN_OWN Val vn_t33361 = rt_retain(args[2]);
VN_OWN Val vn_t33362 = rt_retain(args[3]);
VN_OWN Val vn_t33363 = rt_retain(args[4]);
VN_OWN Val vn_t33364 = rt_retain(args[5]);
int vn_t33365 = 0;
if (!vn_t33365) {
VN_OWN Val v_8370 = rt_retain(vn_t33359);
VN_OWN Val v_8371 = rt_retain(vn_t33360);
VN_OWN Val v_8372 = rt_retain(vn_t33361);
VN_OWN Val v_8373 = rt_retain(vn_t33362);
VN_OWN Val v_8374 = rt_retain(vn_t33363);
VN_OWN Val v_8375 = rt_retain(vn_t33364);
vn_t33365 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33366 = rt_retain(v_8373);
VN_OWN Val vn_t33367 = rt_retain(v_8374);
rt_retain(vn_bool(rt_ge(vn_t33366, vn_t33367)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8376 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33368 = rt_retain(v_8373);
VN_OWN Val vn_t33369 = rt_retain(v_8372);
rt_retain(vn_bool(rt_gt(vn_t33368, vn_t33369)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33370 = rt_retain(v_8375);
VN_OWN Val vn_t33371 = ({
VN_OWN Val vn_t33372 = rt_retain(v_8372);
VN_OWN Val vn_t33373 = ({
VN_OWN Val vn_t33374 = rt_retain(v_8373);
VN_OWN Val vn_t33375 = rt_retain(v_8372);
rt_sub(vn_t33374, vn_t33375);
});
VN_OWN Val vn_t33376 = rt_retain(v_8370);
rt_str_substring(vn_t33372, vn_t33373, vn_t33376);
});
(rt_array_push(vn_t33370, vn_t33371), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33377 = ({
VN_OWN Val vn_t33379 = rt_retain(v_8370);
VN_OWN Val vn_t33380 = rt_retain(v_8373);
rt_str_at(vn_t33379, vn_t33380);
});
VN_OWN Val vn_t33378 = rt_retain(v_8371);
rt_retain(vn_bool(rt_eq(vn_t33377, vn_t33378)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8377 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33381 = rt_retain(v_8373);
VN_OWN Val vn_t33382 = rt_retain(v_8372);
rt_retain(vn_bool(rt_gt(vn_t33381, vn_t33382)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33383 = rt_retain(v_8375);
VN_OWN Val vn_t33384 = ({
VN_OWN Val vn_t33385 = rt_retain(v_8372);
VN_OWN Val vn_t33386 = ({
VN_OWN Val vn_t33387 = rt_retain(v_8373);
VN_OWN Val vn_t33388 = rt_retain(v_8372);
rt_sub(vn_t33387, vn_t33388);
});
VN_OWN Val vn_t33389 = rt_retain(v_8370);
rt_str_substring(vn_t33385, vn_t33386, vn_t33389);
});
(rt_array_push(vn_t33383, vn_t33384), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8370);
Val vn_ta_1 = rt_retain(v_8371);
Val vn_ta_2 = ({
VN_OWN Val vn_t33390 = rt_retain(v_8373);
VN_OWN Val vn_t33391 = rt_int((int64_t)1LL);
rt_add(vn_t33390, vn_t33391);
});
Val vn_ta_3 = ({
VN_OWN Val vn_t33392 = rt_retain(v_8373);
VN_OWN Val vn_t33393 = rt_int((int64_t)1LL);
rt_add(vn_t33392, vn_t33393);
});
Val vn_ta_4 = rt_retain(v_8374);
Val vn_ta_5 = rt_retain(v_8375);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_8370);
Val vn_ta_1 = rt_retain(v_8371);
Val vn_ta_2 = rt_retain(v_8372);
Val vn_ta_3 = ({
VN_OWN Val vn_t33394 = rt_retain(v_8373);
VN_OWN Val vn_t33395 = rt_int((int64_t)1LL);
rt_add(vn_t33394, vn_t33395);
});
Val vn_ta_4 = rt_retain(v_8374);
Val vn_ta_5 = rt_retain(v_8375);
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
if (!vn_t33365) rt_match_fail();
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
Val fn_1410_absNormPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33396 = rt_retain(args[0]);
int vn_t33397 = 0;
if (!vn_t33397) {
VN_OWN Val v_8378 = rt_retain(vn_t33396);
vn_t33397 = 1;
{
{ VN_OWN Val v_8379 = ({
VN_OWN Val vn_t33398 = rt_str_new("PWD", 3);
rt_get_env(vn_t33398);
});
{ VN_OWN Val v_8380 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33399 = ({
VN_OWN Val vn_t33401 = rt_retain(v_8379);
rt_str_length(vn_t33401);
});
VN_OWN Val vn_t33400 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t33399, vn_t33400)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (rt_retain(v_8379));
});
{ VN_OWN Val v_8381 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t33402 = ({
VN_OWN Val vn_t33404 = rt_retain(v_8378);
rt_str_length(vn_t33404);
});
VN_OWN Val vn_t33403 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t33402, vn_t33403)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t33405 = ({
VN_OWN Val vn_t33407 = rt_retain(v_8378);
VN_OWN Val vn_t33408 = rt_int((int64_t)0LL);
rt_str_at(vn_t33407, vn_t33408);
});
VN_OWN Val vn_t33406 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t33405, vn_t33406)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8378)) : (({
VN_OWN Val vn_t33409 = ({
VN_OWN Val vn_t33411 = rt_retain(v_8380);
VN_OWN Val vn_t33412 = rt_str_new("/", 1);
rt_str_concat(vn_t33411, vn_t33412);
});
VN_OWN Val vn_t33410 = rt_retain(v_8378);
rt_str_concat(vn_t33409, vn_t33410);
}));
});
{ VN_OWN Val v_8382 = ({
VN_OWN Val vn_t33413 = rt_retain(v_8381);
VN_OWN Val vn_t33414 = rt_int((int64_t)47LL);
rt_call_top(fn_1408_splitOnChar, 2, (Val[]){vn_t33413, vn_t33414});
});
{ VN_OWN Val v_8383 = ({
VN_OWN Val vn_t33415 = rt_retain(g_ctor_0);
rt_array_new(vn_t33415);
});
{ VN_OWN Val v_8384 = ({
VN_OWN Val vn_t33416 = rt_retain(v_8382);
VN_OWN Val vn_t33417 = rt_retain(v_8383);
VN_OWN Val vn_t33418 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33419 = ({
VN_OWN Val vn_t33420 = rt_retain(v_8382);
rt_array_length(vn_t33420);
});
VN_OWN Val vn_t33421 = rt_int((int64_t)0LL);
rt_call_top(fn_1411_normAbsSegs, 5, (Val[]){vn_t33416, vn_t33417, vn_t33418, vn_t33419, vn_t33421});
});
{ VN_OWN Val v_8385 = ({
VN_OWN Val vn_t33422 = rt_retain(g_ctor_0);
rt_array_new(vn_t33422);
});
{ VN_OWN Val v_8386 = ({
VN_OWN Val vn_t33423 = rt_retain(v_8385);
VN_OWN Val vn_t33424 = rt_str_new("/", 1);
(rt_array_push(vn_t33423, vn_t33424), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8387 = ({
VN_OWN Val vn_t33425 = rt_retain(v_8383);
VN_OWN Val vn_t33426 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33427 = rt_retain(v_8384);
VN_OWN Val vn_t33428 = rt_retain(v_8385);
rt_call_top(fn_1412_normJoinSegs, 4, (Val[]){vn_t33425, vn_t33426, vn_t33427, vn_t33428});
});
{
VN_OWN Val vn_t33429 = rt_retain(v_8385);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t33429});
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
if (!vn_t33397) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1411_normAbsSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t33430 = rt_retain(args[0]);
VN_OWN Val vn_t33431 = rt_retain(args[1]);
VN_OWN Val vn_t33432 = rt_retain(args[2]);
VN_OWN Val vn_t33433 = rt_retain(args[3]);
VN_OWN Val vn_t33434 = rt_retain(args[4]);
int vn_t33435 = 0;
if (!vn_t33435) {
VN_OWN Val v_8388 = rt_retain(vn_t33430);
VN_OWN Val v_8389 = rt_retain(vn_t33431);
VN_OWN Val v_8390 = rt_retain(vn_t33432);
VN_OWN Val v_8391 = rt_retain(vn_t33433);
VN_OWN Val v_8392 = rt_retain(vn_t33434);
vn_t33435 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33436 = rt_retain(v_8390);
VN_OWN Val vn_t33437 = rt_retain(v_8391);
rt_retain(vn_bool(rt_ge(vn_t33436, vn_t33437)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8392);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8393 = ({
VN_OWN Val vn_t33438 = rt_retain(v_8388);
VN_OWN Val vn_t33439 = rt_retain(v_8390);
rt_array_get(vn_t33438, vn_t33439);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t33440 = rt_retain(v_8393);
VN_OWN Val vn_t33441 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33440, vn_t33441)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t33442 = rt_retain(v_8393);
VN_OWN Val vn_t33443 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t33442, vn_t33443)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8388);
Val vn_ta_1 = rt_retain(v_8389);
Val vn_ta_2 = ({
VN_OWN Val vn_t33444 = rt_retain(v_8390);
VN_OWN Val vn_t33445 = rt_int((int64_t)1LL);
rt_add(vn_t33444, vn_t33445);
});
Val vn_ta_3 = rt_retain(v_8391);
Val vn_ta_4 = rt_retain(v_8392);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33446 = rt_retain(v_8393);
VN_OWN Val vn_t33447 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t33446, vn_t33447)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8388);
Val vn_ta_1 = rt_retain(v_8389);
Val vn_ta_2 = ({
VN_OWN Val vn_t33448 = rt_retain(v_8390);
VN_OWN Val vn_t33449 = rt_int((int64_t)1LL);
rt_add(vn_t33448, vn_t33449);
});
Val vn_ta_3 = rt_retain(v_8391);
Val vn_ta_4 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33450 = rt_retain(v_8392);
VN_OWN Val vn_t33451 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t33450, vn_t33451)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33452 = rt_retain(v_8392);
VN_OWN Val vn_t33453 = rt_int((int64_t)1LL);
rt_sub(vn_t33452, vn_t33453);
})) : (rt_int((int64_t)0LL));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_8394 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33454 = rt_retain(v_8392);
VN_OWN Val vn_t33455 = ({
VN_OWN Val vn_t33456 = rt_retain(v_8389);
rt_array_length(vn_t33456);
});
rt_retain(vn_bool(rt_lt(vn_t33454, vn_t33455)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33457 = rt_retain(v_8389);
VN_OWN Val vn_t33458 = rt_retain(v_8392);
VN_OWN Val vn_t33459 = rt_retain(v_8393);
(rt_array_set(vn_t33457, vn_t33458, vn_t33459), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t33460 = rt_retain(v_8389);
VN_OWN Val vn_t33461 = rt_retain(v_8393);
(rt_array_push(vn_t33460, vn_t33461), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_8388);
Val vn_ta_1 = rt_retain(v_8389);
Val vn_ta_2 = ({
VN_OWN Val vn_t33462 = rt_retain(v_8390);
VN_OWN Val vn_t33463 = rt_int((int64_t)1LL);
rt_add(vn_t33462, vn_t33463);
});
Val vn_ta_3 = rt_retain(v_8391);
Val vn_ta_4 = ({
VN_OWN Val vn_t33464 = rt_retain(v_8392);
VN_OWN Val vn_t33465 = rt_int((int64_t)1LL);
rt_add(vn_t33464, vn_t33465);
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
if (!vn_t33435) rt_match_fail();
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
Val fn_1412_normJoinSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t33466 = rt_retain(args[0]);
VN_OWN Val vn_t33467 = rt_retain(args[1]);
VN_OWN Val vn_t33468 = rt_retain(args[2]);
VN_OWN Val vn_t33469 = rt_retain(args[3]);
int vn_t33470 = 0;
if (!vn_t33470) {
VN_OWN Val v_8395 = rt_retain(vn_t33466);
VN_OWN Val v_8396 = rt_retain(vn_t33467);
VN_OWN Val v_8397 = rt_retain(vn_t33468);
VN_OWN Val v_8398 = rt_retain(vn_t33469);
vn_t33470 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33471 = rt_retain(v_8396);
VN_OWN Val vn_t33472 = rt_retain(v_8397);
rt_retain(vn_bool(rt_ge(vn_t33471, vn_t33472)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8399 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33473 = rt_retain(v_8396);
VN_OWN Val vn_t33474 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t33473, vn_t33474)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33475 = rt_retain(v_8398);
VN_OWN Val vn_t33476 = rt_str_new("/", 1);
(rt_array_push(vn_t33475, vn_t33476), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8400 = ({
VN_OWN Val vn_t33477 = rt_retain(v_8398);
VN_OWN Val vn_t33478 = ({
VN_OWN Val vn_t33479 = rt_retain(v_8395);
VN_OWN Val vn_t33480 = rt_retain(v_8396);
rt_array_get(vn_t33479, vn_t33480);
});
(rt_array_push(vn_t33477, vn_t33478), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8395);
Val vn_ta_1 = ({
VN_OWN Val vn_t33481 = rt_retain(v_8396);
VN_OWN Val vn_t33482 = rt_int((int64_t)1LL);
rt_add(vn_t33481, vn_t33482);
});
Val vn_ta_2 = rt_retain(v_8397);
Val vn_ta_3 = rt_retain(v_8398);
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
if (!vn_t33470) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1413_relativeTo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33483 = rt_retain(args[0]);
VN_OWN Val vn_t33484 = rt_retain(args[1]);
int vn_t33485 = 0;
if (!vn_t33485) {
VN_OWN Val v_8401 = rt_retain(vn_t33483);
VN_OWN Val v_8402 = rt_retain(vn_t33484);
vn_t33485 = 1;
{
{ VN_OWN Val v_8403 = ({
VN_OWN Val vn_t33486 = rt_retain(v_8401);
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33486});
});
{ VN_OWN Val v_8404 = ({
VN_OWN Val vn_t33487 = rt_retain(v_8402);
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33487});
});
{ VN_OWN Val v_8405 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33488 = rt_retain(v_8403);
VN_OWN Val vn_t33489 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t33488, vn_t33489)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/", 1)) : (({
VN_OWN Val vn_t33490 = rt_retain(v_8403);
VN_OWN Val vn_t33491 = rt_str_new("/", 1);
rt_str_concat(vn_t33490, vn_t33491);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33492 = rt_retain(v_8404);
VN_OWN Val vn_t33493 = rt_retain(v_8403);
rt_retain(vn_bool(rt_eq(vn_t33492, vn_t33493)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33494 = ({
VN_OWN Val vn_t33496 = rt_retain(v_8404);
VN_OWN Val vn_t33497 = rt_retain(v_8405);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t33496, vn_t33497});
});
VN_OWN Val vn_t33495 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t33494, vn_t33495)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t33498 = ({
VN_OWN Val vn_t33499 = rt_retain(v_8405);
rt_str_length(vn_t33499);
});
VN_OWN Val vn_t33500 = ({
VN_OWN Val vn_t33501 = ({
VN_OWN Val vn_t33503 = rt_retain(v_8404);
rt_str_length(vn_t33503);
});
VN_OWN Val vn_t33502 = ({
VN_OWN Val vn_t33504 = rt_retain(v_8405);
rt_str_length(vn_t33504);
});
rt_sub(vn_t33501, vn_t33502);
});
VN_OWN Val vn_t33505 = rt_retain(v_8404);
rt_str_substring(vn_t33498, vn_t33500, vn_t33505);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8404);
goto vn_loop_done;

}
}

}
}

}

}

}

}

}
if (!vn_t33485) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1414_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33506 = rt_retain(args[0]);
int vn_t33507 = 0;
if (!vn_t33507) {
VN_OWN Val v_8406 = rt_retain(vn_t33506);
vn_t33507 = 1;
{
{ VN_OWN Val v_8407 = ({
VN_OWN Val vn_t33508 = rt_retain(v_8406);
rt_str_length(vn_t33508);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33509 = rt_retain(v_8407);
VN_OWN Val vn_t33510 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t33509, vn_t33510)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33511 = ({
VN_OWN Val vn_t33513 = ({
VN_OWN Val vn_t33514 = rt_retain(v_8407);
VN_OWN Val vn_t33515 = rt_int((int64_t)5LL);
rt_sub(vn_t33514, vn_t33515);
});
VN_OWN Val vn_t33516 = rt_int((int64_t)5LL);
VN_OWN Val vn_t33517 = rt_retain(v_8406);
rt_str_substring(vn_t33513, vn_t33516, vn_t33517);
});
VN_OWN Val vn_t33512 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t33511, vn_t33512)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t33518 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33519 = ({
VN_OWN Val vn_t33520 = rt_retain(v_8407);
VN_OWN Val vn_t33521 = rt_int((int64_t)5LL);
rt_sub(vn_t33520, vn_t33521);
});
VN_OWN Val vn_t33522 = rt_retain(v_8406);
rt_str_substring(vn_t33518, vn_t33519, vn_t33522);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8406);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_8406);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t33507) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1415_dotsFromRel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33523 = rt_retain(args[0]);
int vn_t33524 = 0;
if (!vn_t33524) {
VN_OWN Val v_8408 = rt_retain(vn_t33523);
vn_t33524 = 1;
{
{ VN_OWN Val v_8409 = ({
VN_OWN Val vn_t33525 = rt_retain(v_8408);
rt_call_top(fn_1414_stripVunaExt, 1, (Val[]){vn_t33525});
});
{ VN_OWN Val v_8410 = ({
VN_OWN Val vn_t33526 = rt_retain(g_ctor_0);
rt_array_new(vn_t33526);
});
{ VN_OWN Val v_8411 = ({
VN_OWN Val vn_t33527 = rt_retain(v_8409);
VN_OWN Val vn_t33528 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33529 = ({
VN_OWN Val vn_t33530 = rt_retain(v_8409);
rt_str_length(vn_t33530);
});
VN_OWN Val vn_t33531 = rt_retain(v_8410);
rt_call_top(fn_1416_dotsFromRelGo, 4, (Val[]){vn_t33527, vn_t33528, vn_t33529, vn_t33531});
});
{
VN_OWN Val vn_t33532 = rt_retain(v_8410);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t33532});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t33524) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1416_dotsFromRelGo(Val *env, Val *args) {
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
VN_OWN Val vn_t33533 = rt_retain(args[0]);
VN_OWN Val vn_t33534 = rt_retain(args[1]);
VN_OWN Val vn_t33535 = rt_retain(args[2]);
VN_OWN Val vn_t33536 = rt_retain(args[3]);
int vn_t33537 = 0;
if (!vn_t33537) {
VN_OWN Val v_8412 = rt_retain(vn_t33533);
VN_OWN Val v_8413 = rt_retain(vn_t33534);
VN_OWN Val v_8414 = rt_retain(vn_t33535);
VN_OWN Val v_8415 = rt_retain(vn_t33536);
vn_t33537 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33538 = rt_retain(v_8413);
VN_OWN Val vn_t33539 = rt_retain(v_8414);
rt_retain(vn_bool(rt_ge(vn_t33538, vn_t33539)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8416 = ({
VN_OWN Val vn_t33540 = rt_retain(v_8412);
VN_OWN Val vn_t33541 = rt_retain(v_8413);
rt_str_at(vn_t33540, vn_t33541);
});
{ VN_OWN Val v_8417 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33542 = rt_retain(v_8416);
VN_OWN Val vn_t33543 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t33542, vn_t33543)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (({
VN_OWN Val vn_t33544 = rt_retain(v_8416);
rt_str_from_code(vn_t33544);
}));
});
{ VN_OWN Val v_8418 = ({
VN_OWN Val vn_t33545 = rt_retain(v_8415);
VN_OWN Val vn_t33546 = rt_retain(v_8417);
(rt_array_push(vn_t33545, vn_t33546), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8412);
Val vn_ta_1 = ({
VN_OWN Val vn_t33547 = rt_retain(v_8413);
VN_OWN Val vn_t33548 = rt_int((int64_t)1LL);
rt_add(vn_t33547, vn_t33548);
});
Val vn_ta_2 = rt_retain(v_8414);
Val vn_ta_3 = rt_retain(v_8415);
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
if (!vn_t33537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1417_moduleNameForTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t33549 = rt_retain(args[0]);
VN_OWN Val vn_t33550 = rt_retain(args[1]);
VN_OWN Val vn_t33551 = rt_retain(args[2]);
VN_OWN Val vn_t33552 = rt_retain(args[3]);
int vn_t33553 = 0;
if (!vn_t33553) {
VN_OWN Val v_8419 = rt_retain(vn_t33549);
VN_OWN Val v_8420 = rt_retain(vn_t33550);
VN_OWN Val v_8421 = rt_retain(vn_t33551);
VN_OWN Val v_8422 = rt_retain(vn_t33552);
vn_t33553 = 1;
{
{ VN_OWN Val v_8423 = ({
VN_OWN Val vn_t33554 = rt_retain(v_8421);
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33554});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33555 = rt_retain(v_8423);
VN_OWN Val vn_t33556 = rt_retain(v_8420);
rt_retain(vn_bool(rt_eq(vn_t33555, vn_t33556)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Prelude", 7);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8424 = ({
VN_OWN Val vn_t33557 = rt_retain(v_8419);
VN_OWN Val vn_t33558 = rt_retain(v_8421);
rt_call_top(fn_1413_relativeTo, 2, (Val[]){vn_t33557, vn_t33558});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33559 = ({
VN_OWN Val vn_t33561 = rt_retain(v_8424);
VN_OWN Val vn_t33562 = rt_str_new("lib/", 4);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t33561, vn_t33562});
});
VN_OWN Val vn_t33560 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t33559, vn_t33560)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33563 = ({
VN_OWN Val vn_t33564 = rt_int((int64_t)4LL);
VN_OWN Val vn_t33565 = ({
VN_OWN Val vn_t33566 = ({
VN_OWN Val vn_t33568 = rt_retain(v_8424);
rt_str_length(vn_t33568);
});
VN_OWN Val vn_t33567 = rt_int((int64_t)4LL);
rt_sub(vn_t33566, vn_t33567);
});
VN_OWN Val vn_t33569 = rt_retain(v_8424);
rt_str_substring(vn_t33564, vn_t33565, vn_t33569);
});
vn_result = rt_tail_make(fn_1415_dotsFromRel, 1, (Val[]){vn_t33563});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33570 = ({
VN_OWN Val vn_t33572 = rt_retain(v_8424);
VN_OWN Val vn_t33573 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t33572, vn_t33573});
});
VN_OWN Val vn_t33571 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t33570, vn_t33571)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t33574 = rt_str_new("Apps.", 5);
VN_OWN Val vn_t33575 = ({
VN_OWN Val vn_t33576 = ({
VN_OWN Val vn_t33577 = rt_int((int64_t)5LL);
VN_OWN Val vn_t33578 = ({
VN_OWN Val vn_t33579 = ({
VN_OWN Val vn_t33581 = rt_retain(v_8424);
rt_str_length(vn_t33581);
});
VN_OWN Val vn_t33580 = rt_int((int64_t)5LL);
rt_sub(vn_t33579, vn_t33580);
});
VN_OWN Val vn_t33582 = rt_retain(v_8424);
rt_str_substring(vn_t33577, vn_t33578, vn_t33582);
});
rt_call_top(fn_1415_dotsFromRel, 1, (Val[]){vn_t33576});
});
rt_str_concat(vn_t33574, vn_t33575);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8422);
goto vn_loop_done;

}
}

}
}

}

}
}

}

}

}
if (!vn_t33553) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1418_findVunaFiles(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33583 = rt_retain(args[0]);
int vn_t33584 = 0;
if (!vn_t33584) {
VN_OWN Val v_8425 = rt_retain(vn_t33583);
vn_t33584 = 1;
{
{ VN_OWN Val v_8426 = ({
VN_OWN Val vn_t33585 = ({
VN_OWN Val vn_t33586 = rt_retain(g_ctor_0);
rt_now(vn_t33586);
});
rt_str_from_int(vn_t33585);
});
{ VN_OWN Val v_8427 = ({
VN_OWN Val vn_t33587 = ({
VN_OWN Val vn_t33589 = rt_str_new("/tmp/vn-check-files-", 20);
VN_OWN Val vn_t33590 = rt_retain(v_8426);
rt_str_concat(vn_t33589, vn_t33590);
});
VN_OWN Val vn_t33588 = rt_str_new(".txt", 4);
rt_str_concat(vn_t33587, vn_t33588);
});
{ VN_OWN Val v_8428 = ({
VN_OWN Val vn_t33591 = ({
VN_OWN Val vn_t33593 = ({
VN_OWN Val vn_t33595 = rt_str_new("find ", 5);
VN_OWN Val vn_t33596 = ({
VN_OWN Val vn_t33597 = rt_retain(v_8425);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33597});
});
rt_str_concat(vn_t33595, vn_t33596);
});
VN_OWN Val vn_t33594 = rt_str_new(" -type f -name '*.vuna' | LC_ALL=C sort > ", 42);
rt_str_concat(vn_t33593, vn_t33594);
});
VN_OWN Val vn_t33592 = ({
VN_OWN Val vn_t33598 = rt_retain(v_8427);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33598});
});
rt_str_concat(vn_t33591, vn_t33592);
});
{ VN_OWN Val v_8429 = ({
VN_OWN Val vn_t33599 = rt_retain(v_8428);
rt_system(vn_t33599);
});
{ VN_OWN Val v_8430 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33600 = rt_retain(v_8429);
VN_OWN Val vn_t33601 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t33600, vn_t33601)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33602 = ({
VN_OWN Val vn_t33603 = rt_str_new("check: cannot scan directory: ", 30);
VN_OWN Val vn_t33604 = rt_retain(v_8425);
rt_str_concat(vn_t33603, vn_t33604);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t33602});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8431 = ({
VN_OWN Val vn_t33605 = rt_retain(v_8427);
rt_read_file(vn_t33605);
});
{ VN_OWN Val v_8432 = ({
VN_OWN Val vn_t33606 = rt_retain(v_8427);
rt_remove_file(vn_t33606);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33607 = ({
VN_OWN Val vn_t33609 = rt_retain(v_8431);
rt_str_length(vn_t33609);
});
VN_OWN Val vn_t33608 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t33607, vn_t33608)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t33610 = rt_retain(g_ctor_0);
rt_array_new(vn_t33610);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t33611 = rt_retain(v_8431);
VN_OWN Val vn_t33612 = rt_int((int64_t)10LL);
vn_result = rt_tail_make(fn_1408_splitOnChar, 2, (Val[]){vn_t33611, vn_t33612});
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
if (!vn_t33584) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1419_loadCheckTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t33613 = rt_retain(args[0]);
VN_OWN Val vn_t33614 = rt_retain(args[1]);
VN_OWN Val vn_t33615 = rt_retain(args[2]);
VN_OWN Val vn_t33616 = rt_retain(args[3]);
int vn_t33617 = 0;
if (!vn_t33617) {
VN_OWN Val v_8433 = rt_retain(vn_t33613);
VN_OWN Val v_8434 = rt_retain(vn_t33614);
VN_OWN Val v_8435 = rt_retain(vn_t33615);
VN_OWN Val v_8436 = rt_retain(vn_t33616);
vn_t33617 = 1;
{
{ VN_OWN Val v_8437 = ({
VN_OWN Val vn_t33618 = rt_retain(v_8433);
VN_OWN Val vn_t33619 = rt_retain(v_8434);
VN_OWN Val vn_t33620 = rt_retain(v_8435);
VN_OWN Val vn_t33621 = rt_retain(v_8436);
rt_call_top(fn_1417_moduleNameForTarget, 4, (Val[]){vn_t33618, vn_t33619, vn_t33620, vn_t33621});
});
{
VN_OWN Val vn_t33622 = rt_retain(v_8433);
VN_OWN Val vn_t33623 = rt_retain(v_8437);
VN_OWN Val vn_t33624 = rt_retain(v_8435);
vn_result = rt_tail_make(fn_1035_loadExplicitModule, 3, (Val[]){vn_t33622, vn_t33623, vn_t33624});
}
goto vn_loop_done;

}

}

}
if (!vn_t33617) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1420_loadCheckFiles(Val *env, Val *args) {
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
VN_OWN Val vn_t33625 = rt_retain(args[0]);
VN_OWN Val vn_t33626 = rt_retain(args[1]);
VN_OWN Val vn_t33627 = rt_retain(args[2]);
VN_OWN Val vn_t33628 = rt_retain(args[3]);
VN_OWN Val vn_t33629 = rt_retain(args[4]);
int vn_t33630 = 0;
if (!vn_t33630) {
VN_OWN Val v_8438 = rt_retain(vn_t33625);
VN_OWN Val v_8439 = rt_retain(vn_t33626);
VN_OWN Val v_8440 = rt_retain(vn_t33627);
VN_OWN Val v_8441 = rt_retain(vn_t33628);
VN_OWN Val v_8442 = rt_retain(vn_t33629);
vn_t33630 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33631 = rt_retain(v_8441);
VN_OWN Val vn_t33632 = rt_retain(v_8442);
rt_retain(vn_bool(rt_ge(vn_t33631, vn_t33632)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8443 = ({
VN_OWN Val vn_t33633 = rt_retain(v_8440);
VN_OWN Val vn_t33634 = rt_retain(v_8441);
rt_array_get(vn_t33633, vn_t33634);
});
{ VN_OWN Val v_8444 = ({
VN_OWN Val vn_t33635 = rt_str_new("__Check", 7);
VN_OWN Val vn_t33636 = ({
VN_OWN Val vn_t33637 = rt_retain(v_8441);
rt_str_from_int(vn_t33637);
});
rt_str_concat(vn_t33635, vn_t33636);
});
{ VN_OWN Val v_8445 = ({
VN_OWN Val vn_t33638 = rt_retain(v_8438);
VN_OWN Val vn_t33639 = rt_retain(v_8439);
VN_OWN Val vn_t33640 = rt_retain(v_8443);
VN_OWN Val vn_t33641 = rt_retain(v_8444);
rt_call_top(fn_1419_loadCheckTarget, 4, (Val[]){vn_t33638, vn_t33639, vn_t33640, vn_t33641});
});
Val vn_ta_0 = rt_retain(v_8438);
Val vn_ta_1 = rt_retain(v_8439);
Val vn_ta_2 = rt_retain(v_8440);
Val vn_ta_3 = ({
VN_OWN Val vn_t33642 = rt_retain(v_8441);
VN_OWN Val vn_t33643 = rt_int((int64_t)1LL);
rt_add(vn_t33642, vn_t33643);
});
Val vn_ta_4 = rt_retain(v_8442);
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
if (!vn_t33630) rt_match_fail();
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
Val fn_1421_checkDirectory(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33644 = rt_retain(args[0]);
VN_OWN Val vn_t33645 = rt_retain(args[1]);
VN_OWN Val vn_t33646 = rt_retain(args[2]);
int vn_t33647 = 0;
if (!vn_t33647) {
VN_OWN Val v_8446 = rt_retain(vn_t33644);
VN_OWN Val v_8447 = rt_retain(vn_t33645);
VN_OWN Val v_8448 = rt_retain(vn_t33646);
vn_t33647 = 1;
{
{ VN_OWN Val v_8449 = ({
VN_OWN Val vn_t33648 = rt_retain(v_8448);
rt_call_top(fn_1418_findVunaFiles, 1, (Val[]){vn_t33648});
});
{ VN_OWN Val v_8450 = ({
VN_OWN Val vn_t33649 = rt_retain(v_8449);
rt_array_length(vn_t33649);
});
{ VN_OWN Val v_8451 = ({
VN_OWN Val vn_t33650 = rt_retain(v_8446);
VN_OWN Val vn_t33651 = rt_retain(v_8447);
VN_OWN Val vn_t33652 = rt_retain(v_8449);
VN_OWN Val vn_t33653 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33654 = rt_retain(v_8450);
rt_call_top(fn_1420_loadCheckFiles, 5, (Val[]){vn_t33650, vn_t33651, vn_t33652, vn_t33653, vn_t33654});
});
vn_result = rt_retain(v_8450);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t33647) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1422_selfCompilerPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33655 = rt_retain(args[0]);
int vn_t33656 = 0;
if (!vn_t33656) {
if (rt_is_adt(vn_t33655) && rt_adt_tag(vn_t33655) == 0) {
vn_t33656 = 1;
{
{ VN_OWN Val v_8452 = ({
VN_OWN Val vn_t33657 = rt_str_new("/tmp/vuna-self-", 15);
VN_OWN Val vn_t33658 = ({
VN_OWN Val vn_t33659 = ({
VN_OWN Val vn_t33660 = rt_retain(g_ctor_0);
rt_now(vn_t33660);
});
rt_str_from_int(vn_t33659);
});
rt_str_concat(vn_t33657, vn_t33658);
});
{ VN_OWN Val v_8453 = ({
VN_OWN Val vn_t33661 = ({
VN_OWN Val vn_t33662 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t33663 = ({
VN_OWN Val vn_t33664 = rt_retain(v_8452);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33664});
});
rt_str_concat(vn_t33662, vn_t33663);
});
rt_system(vn_t33661);
});
{ VN_OWN Val v_8454 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33665 = rt_retain(v_8452);
rt_retain(vn_bool(rt_file_exists(vn_t33665)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33666 = ({
VN_OWN Val vn_t33667 = rt_retain(v_8452);
rt_read_file(vn_t33667);
});
rt_call_top(fn_1330_firstLine, 1, (Val[]){vn_t33666});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_8455 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33668 = rt_retain(v_8452);
rt_retain(vn_bool(rt_file_exists(vn_t33668)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33669 = rt_retain(v_8452);
rt_remove_file(vn_t33669);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t33670 = rt_retain(v_8453);
VN_OWN Val vn_t33671 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t33670, vn_t33671)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t33672 = rt_retain(v_8454);
VN_OWN Val vn_t33673 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33672, vn_t33673)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33674 = rt_str_new("check: cannot determine compiler executable", 43);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t33674});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8454);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t33656) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1423_checkWorkspaceMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t33675 = rt_retain(args[0]);
VN_OWN Val vn_t33676 = rt_retain(args[1]);
VN_OWN Val vn_t33677 = rt_retain(args[2]);
VN_OWN Val vn_t33678 = rt_retain(args[3]);
VN_OWN Val vn_t33679 = rt_retain(args[4]);
int vn_t33680 = 0;
if (!vn_t33680) {
VN_OWN Val v_8456 = rt_retain(vn_t33675);
VN_OWN Val v_8457 = rt_retain(vn_t33676);
VN_OWN Val v_8458 = rt_retain(vn_t33677);
VN_OWN Val v_8459 = rt_retain(vn_t33678);
VN_OWN Val v_8460 = rt_retain(vn_t33679);
vn_t33680 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33681 = rt_retain(v_8459);
VN_OWN Val vn_t33682 = rt_retain(v_8460);
rt_retain(vn_bool(rt_ge(vn_t33681, vn_t33682)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8461 = ({
VN_OWN Val vn_t33683 = rt_retain(v_8458);
VN_OWN Val vn_t33684 = rt_retain(v_8459);
rt_array_get(vn_t33683, vn_t33684);
});
{ VN_OWN Val v_8462 = ({
VN_OWN Val vn_t33685 = ({
VN_OWN Val vn_t33687 = ({
VN_OWN Val vn_t33689 = ({
VN_OWN Val vn_t33691 = ({
VN_OWN Val vn_t33693 = ({
VN_OWN Val vn_t33695 = ({
VN_OWN Val vn_t33697 = rt_retain(v_8456);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33697});
});
VN_OWN Val vn_t33696 = rt_str_new(" check ", 7);
rt_str_concat(vn_t33695, vn_t33696);
});
VN_OWN Val vn_t33694 = ({
VN_OWN Val vn_t33698 = rt_retain(v_8461);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33698});
});
rt_str_concat(vn_t33693, vn_t33694);
});
VN_OWN Val vn_t33692 = rt_str_new(" --root ", 8);
rt_str_concat(vn_t33691, vn_t33692);
});
VN_OWN Val vn_t33690 = ({
VN_OWN Val vn_t33699 = rt_retain(v_8461);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33699});
});
rt_str_concat(vn_t33689, vn_t33690);
});
VN_OWN Val vn_t33688 = rt_str_new(" --prelude ", 11);
rt_str_concat(vn_t33687, vn_t33688);
});
VN_OWN Val vn_t33686 = ({
VN_OWN Val vn_t33700 = rt_retain(v_8457);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33700});
});
rt_str_concat(vn_t33685, vn_t33686);
});
{ VN_OWN Val v_8463 = ({
VN_OWN Val vn_t33701 = rt_retain(v_8462);
rt_system(vn_t33701);
});
{ VN_OWN Val v_8464 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33702 = rt_retain(v_8463);
VN_OWN Val vn_t33703 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t33702, vn_t33703)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33704 = rt_retain(v_8463);
(rt_exit(vn_t33704), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8456);
Val vn_ta_1 = rt_retain(v_8457);
Val vn_ta_2 = rt_retain(v_8458);
Val vn_ta_3 = ({
VN_OWN Val vn_t33705 = rt_retain(v_8459);
VN_OWN Val vn_t33706 = rt_int((int64_t)1LL);
rt_add(vn_t33705, vn_t33706);
});
Val vn_ta_4 = rt_retain(v_8460);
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
if (!vn_t33680) rt_match_fail();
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
Val fn_1424_doCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33707 = rt_retain(args[0]);
VN_OWN Val vn_t33708 = rt_retain(args[1]);
int vn_t33709 = 0;
if (!vn_t33709) {
VN_OWN Val v_8465 = rt_retain(vn_t33707);
VN_OWN Val v_8466 = rt_retain(vn_t33708);
vn_t33709 = 1;
{
{ VN_OWN Val v_8467 = ({
VN_OWN Val vn_t33710 = rt_retain(v_8466);
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33710});
});
{ VN_OWN Val v_8468 = ({
VN_OWN Val vn_t33711 = rt_retain(v_8467);
VN_OWN Val vn_t33712 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t33711, vn_t33712);
});
{ VN_OWN Val v_8469 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t33713 = rt_retain(v_8468);
rt_retain(vn_bool(rt_file_exists(vn_t33713)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t33714 = rt_retain(v_8468);
rt_call_top(fn_753_manifestIsWorkspace, 1, (Val[]){vn_t33714});
})) : rt_retain(g_ctor_1);
});
{ VN_OWN Val vn_tc = rt_retain(v_8469);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8470 = ({
VN_OWN Val vn_t33715 = rt_retain(v_8468);
rt_call_top(fn_751_validateWorkspace, 1, (Val[]){vn_t33715});
});
{ VN_OWN Val v_8471 = ({
VN_OWN Val vn_t33716 = ({
VN_OWN Val vn_t33717 = rt_retain(v_8465);
VN_OWN Val vn_t33718 = rt_retain(v_8467);
rt_call_top(fn_1403_resolvePrelude, 2, (Val[]){vn_t33717, vn_t33718});
});
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33716});
});
{ VN_OWN Val v_8472 = ({
VN_OWN Val vn_t33719 = rt_retain(g_ctor_0);
rt_call_top(fn_1422_selfCompilerPath, 1, (Val[]){vn_t33719});
});
{
VN_OWN Val vn_t33720 = rt_retain(v_8472);
VN_OWN Val vn_t33721 = rt_retain(v_8471);
VN_OWN Val vn_t33722 = rt_retain(v_8470);
VN_OWN Val vn_t33723 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33724 = ({
VN_OWN Val vn_t33725 = rt_retain(v_8470);
rt_array_length(vn_t33725);
});
vn_result = rt_tail_make(fn_1423_checkWorkspaceMembers, 5, (Val[]){vn_t33720, vn_t33721, vn_t33722, vn_t33723, vn_t33724});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_8473 = ({
VN_OWN Val vn_t33726 = rt_retain(v_8465);
VN_OWN Val vn_t33727 = rt_retain(v_8466);
rt_call_top(fn_1401_resolveProjectRoot, 2, (Val[]){vn_t33726, vn_t33727});
});
{ VN_OWN Val v_8474 = ({
VN_OWN Val vn_t33728 = rt_retain(v_8465);
VN_OWN Val vn_t33729 = rt_retain(v_8473);
rt_call_top(fn_1403_resolvePrelude, 2, (Val[]){vn_t33728, vn_t33729});
});
{ VN_OWN Val v_8475 = ({
VN_OWN Val vn_t33730 = rt_retain(v_8474);
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33730});
});
{ VN_OWN Val v_8476 = ({
VN_OWN Val vn_t33731 = rt_retain(v_8473);
VN_OWN Val vn_t33732 = rt_retain(v_8474);
VN_OWN Val vn_t33733 = rt_str_new("__Check", 7);
rt_call_top(fn_1018_setProjectPaths, 3, (Val[]){vn_t33731, vn_t33732, vn_t33733});
});
{ VN_OWN Val v_8477 = ({
VN_OWN Val vn_t33734 = rt_retain(v_8473);
VN_OWN Val vn_t33735 = rt_retain(v_8474);
rt_call_top(fn_1034_loadPrelude, 2, (Val[]){vn_t33734, vn_t33735});
});
{ VN_OWN Val v_8478 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33736 = ({
VN_OWN Val vn_t33738 = ({
VN_OWN Val vn_t33739 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t33740 = ({
VN_OWN Val vn_t33741 = rt_retain(v_8466);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33741});
});
rt_str_concat(vn_t33739, vn_t33740);
});
rt_system(vn_t33738);
});
VN_OWN Val vn_t33737 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t33736, vn_t33737)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33742 = rt_retain(v_8473);
VN_OWN Val vn_t33743 = rt_retain(v_8475);
VN_OWN Val vn_t33744 = ({
VN_OWN Val vn_t33745 = rt_retain(v_8466);
rt_call_top(fn_1410_absNormPath, 1, (Val[]){vn_t33745});
});
rt_call_top(fn_1421_checkDirectory, 3, (Val[]){vn_t33742, vn_t33743, vn_t33744});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33746 = ({
VN_OWN Val vn_t33748 = ({
VN_OWN Val vn_t33749 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t33750 = ({
VN_OWN Val vn_t33751 = rt_retain(v_8466);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33751});
});
rt_str_concat(vn_t33749, vn_t33750);
});
rt_system(vn_t33748);
});
VN_OWN Val vn_t33747 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t33746, vn_t33747)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_8479 = ({
VN_OWN Val vn_t33752 = rt_retain(v_8473);
VN_OWN Val vn_t33753 = rt_retain(v_8475);
VN_OWN Val vn_t33754 = rt_retain(v_8466);
VN_OWN Val vn_t33755 = rt_str_new("__Check0", 8);
rt_call_top(fn_1419_loadCheckTarget, 4, (Val[]){vn_t33752, vn_t33753, vn_t33754, vn_t33755});
});
rt_int((int64_t)1LL);
})) : (({
VN_OWN Val vn_t33756 = ({
VN_OWN Val vn_t33757 = rt_str_new("check: no such file or directory: ", 34);
VN_OWN Val vn_t33758 = rt_retain(v_8466);
rt_str_concat(vn_t33757, vn_t33758);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t33756});
}));
}));
});
{ VN_OWN Val v_8480 = ({
VN_OWN Val vn_t33759 = rt_int((int64_t)0LL);
VN_OWN Val vn_t33760 = ({
VN_OWN Val vn_t33761 = get_33_gLoadOrder();
rt_array_length(vn_t33761);
});
rt_call_top(fn_1044_resolveAllModules, 2, (Val[]){vn_t33759, vn_t33760});
});
{ VN_OWN Val v_8481 = ({
VN_OWN Val vn_t33762 = ({
VN_OWN Val vn_t33763 = ({
VN_OWN Val vn_t33765 = ({
VN_OWN Val vn_t33767 = ({
VN_OWN Val vn_t33769 = rt_str_new("check ok: ", 10);
VN_OWN Val vn_t33770 = ({
VN_OWN Val vn_t33771 = rt_retain(v_8478);
rt_str_from_int(vn_t33771);
});
rt_str_concat(vn_t33769, vn_t33770);
});
VN_OWN Val vn_t33768 = rt_str_new(" file(s), ", 10);
rt_str_concat(vn_t33767, vn_t33768);
});
VN_OWN Val vn_t33766 = ({
VN_OWN Val vn_t33772 = ({
VN_OWN Val vn_t33773 = get_33_gLoadOrder();
rt_array_length(vn_t33773);
});
rt_str_from_int(vn_t33772);
});
rt_str_concat(vn_t33765, vn_t33766);
});
VN_OWN Val vn_t33764 = rt_str_new(" module(s)", 10);
rt_str_concat(vn_t33763, vn_t33764);
});
(rt_println(vn_t33762), rt_retain(g_ctor_0));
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
if (!vn_t33709) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1425_shellArgsFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33774 = rt_retain(args[0]);
VN_OWN Val vn_t33775 = rt_retain(args[1]);
int vn_t33776 = 0;
if (!vn_t33776) {
VN_OWN Val v_8482 = rt_retain(vn_t33774);
VN_OWN Val v_8483 = rt_retain(vn_t33775);
vn_t33776 = 1;
{
{ VN_OWN Val v_8484 = ({
VN_OWN Val vn_t33777 = rt_retain(g_ctor_0);
rt_array_new(vn_t33777);
});
{ VN_OWN Val v_8485 = ({
VN_OWN Val vn_t33778 = rt_retain(v_8482);
VN_OWN Val vn_t33779 = rt_retain(v_8483);
VN_OWN Val vn_t33780 = rt_retain(v_8484);
rt_call_top(fn_1426_shellArgsFromGo, 3, (Val[]){vn_t33778, vn_t33779, vn_t33780});
});
{
VN_OWN Val vn_t33781 = rt_retain(v_8484);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t33781});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t33776) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1426_shellArgsFromGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33782 = rt_retain(args[0]);
VN_OWN Val vn_t33783 = rt_retain(args[1]);
VN_OWN Val vn_t33784 = rt_retain(args[2]);
int vn_t33785 = 0;
if (!vn_t33785) {
VN_OWN Val v_8486 = rt_retain(vn_t33782);
VN_OWN Val v_8487 = rt_retain(vn_t33783);
VN_OWN Val v_8488 = rt_retain(vn_t33784);
vn_t33785 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33786 = rt_retain(v_8486);
VN_OWN Val vn_t33787 = rt_retain(v_8487);
rt_retain(vn_bool(rt_ge(vn_t33786, vn_t33787)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8489 = ({
VN_OWN Val vn_t33788 = rt_retain(v_8488);
VN_OWN Val vn_t33789 = ({
VN_OWN Val vn_t33790 = ({
VN_OWN Val vn_t33791 = rt_retain(v_8486);
rt_arg_at(vn_t33791);
});
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33790});
});
(rt_array_push(vn_t33788, vn_t33789), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8490 = ({
VN_OWN Val vn_t33792 = rt_retain(v_8488);
VN_OWN Val vn_t33793 = rt_str_new(" ", 1);
(rt_array_push(vn_t33792, vn_t33793), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t33794 = rt_retain(v_8486);
VN_OWN Val vn_t33795 = rt_int((int64_t)1LL);
rt_add(vn_t33794, vn_t33795);
});
Val vn_ta_1 = rt_retain(v_8487);
Val vn_ta_2 = rt_retain(v_8488);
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
if (!vn_t33785) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1427_doRun(Val *env, Val *args) {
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
VN_OWN Val vn_t33796 = rt_retain(args[0]);
VN_OWN Val vn_t33797 = rt_retain(args[1]);
VN_OWN Val vn_t33798 = rt_retain(args[2]);
VN_OWN Val vn_t33799 = rt_retain(args[3]);
int vn_t33800 = 0;
if (!vn_t33800) {
VN_OWN Val v_8491 = rt_retain(vn_t33796);
VN_OWN Val v_8492 = rt_retain(vn_t33797);
VN_OWN Val v_8493 = rt_retain(vn_t33798);
VN_OWN Val v_8494 = rt_retain(vn_t33799);
vn_t33800 = 1;
{
{ VN_OWN Val v_8495 = ({
VN_OWN Val vn_t33801 = rt_str_new("/tmp/vuna-run-", 14);
VN_OWN Val vn_t33802 = ({
VN_OWN Val vn_t33803 = ({
VN_OWN Val vn_t33804 = rt_retain(g_ctor_0);
rt_now(vn_t33804);
});
rt_str_from_int(vn_t33803);
});
rt_str_concat(vn_t33801, vn_t33802);
});
{ VN_OWN Val v_8496 = ({
VN_OWN Val vn_t33805 = rt_retain(v_8491);
VN_OWN Val vn_t33806 = rt_str_new("emitC", 5);
VN_OWN Val vn_t33807 = rt_str_new("", 0);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33805, vn_t33806, vn_t33807});
});
{ VN_OWN Val v_8497 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33808 = rt_retain(v_8496);
VN_OWN Val vn_t33809 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t33808, vn_t33809)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8496)) : (({
VN_OWN Val vn_t33810 = rt_retain(v_8495);
VN_OWN Val vn_t33811 = rt_str_new(".gen", 4);
rt_str_concat(vn_t33810, vn_t33811);
}));
});
{ VN_OWN Val v_8498 = ({
VN_OWN Val vn_t33812 = rt_retain(v_8491);
VN_OWN Val vn_t33813 = rt_str_new("out", 3);
VN_OWN Val vn_t33814 = rt_retain(v_8495);
(rt_map_set(vn_t33812, vn_t33813, vn_t33814), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8499 = ({
VN_OWN Val vn_t33815 = rt_retain(v_8491);
VN_OWN Val vn_t33816 = rt_retain(v_8492);
rt_call_top(fn_1404_doBuild, 2, (Val[]){vn_t33815, vn_t33816});
});
{ VN_OWN Val v_8500 = ({
VN_OWN Val vn_t33817 = ({
VN_OWN Val vn_t33818 = rt_retain(v_8493);
VN_OWN Val vn_t33819 = rt_int((int64_t)1LL);
rt_add(vn_t33818, vn_t33819);
});
VN_OWN Val vn_t33820 = rt_retain(v_8494);
rt_call_top(fn_1425_shellArgsFrom, 2, (Val[]){vn_t33817, vn_t33820});
});
{ VN_OWN Val v_8501 = ({
VN_OWN Val vn_t33821 = ({
VN_OWN Val vn_t33823 = rt_retain(v_8495);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33823});
});
VN_OWN Val vn_t33822 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33824 = rt_retain(v_8500);
VN_OWN Val vn_t33825 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33824, vn_t33825)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t33826 = rt_str_new(" ", 1);
VN_OWN Val vn_t33827 = rt_retain(v_8500);
rt_str_concat(vn_t33826, vn_t33827);
}));
});
rt_str_concat(vn_t33821, vn_t33822);
});
{ VN_OWN Val v_8502 = ({
VN_OWN Val vn_t33828 = rt_retain(v_8501);
rt_system(vn_t33828);
});
{ VN_OWN Val v_8503 = ({
VN_OWN Val vn_t33829 = ({
VN_OWN Val vn_t33830 = ({
VN_OWN Val vn_t33832 = ({
VN_OWN Val vn_t33834 = ({
VN_OWN Val vn_t33836 = ({
VN_OWN Val vn_t33838 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t33839 = ({
VN_OWN Val vn_t33840 = rt_retain(v_8497);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33840});
});
rt_str_concat(vn_t33838, vn_t33839);
});
VN_OWN Val vn_t33837 = rt_str_new(" ", 1);
rt_str_concat(vn_t33836, vn_t33837);
});
VN_OWN Val vn_t33835 = ({
VN_OWN Val vn_t33841 = rt_retain(v_8495);
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33841});
});
rt_str_concat(vn_t33834, vn_t33835);
});
VN_OWN Val vn_t33833 = rt_str_new(" ", 1);
rt_str_concat(vn_t33832, vn_t33833);
});
VN_OWN Val vn_t33831 = ({
VN_OWN Val vn_t33842 = ({
VN_OWN Val vn_t33843 = rt_retain(v_8495);
VN_OWN Val vn_t33844 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t33843, vn_t33844);
});
rt_call_top(fn_1406_shellQuote, 1, (Val[]){vn_t33842});
});
rt_str_concat(vn_t33830, vn_t33831);
});
rt_system(vn_t33829);
});
{ VN_OWN Val v_8504 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33845 = rt_retain(v_8502);
VN_OWN Val vn_t33846 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t33845, vn_t33846)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33847 = rt_retain(v_8502);
(rt_exit(vn_t33847), rt_retain(g_ctor_0));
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
if (!vn_t33800) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1428_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t33848 = rt_retain(args[0]);
int vn_t33849 = 0;
if (!vn_t33849) {
if (rt_is_adt(vn_t33848) && rt_adt_tag(vn_t33848) == 0) {
vn_t33849 = 1;
{
{ VN_OWN Val v_8505 = ({
VN_OWN Val vn_t33850 = rt_retain(g_ctor_0);
rt_arg_count(vn_t33850);
});
{ VN_OWN Val v_8506 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33851 = rt_retain(v_8505);
VN_OWN Val vn_t33852 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t33851, vn_t33852)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33853 = rt_str_new("usage: vuna <check|emit-c|build|run|test> <path> [options]", 58);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t33853});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8507 = ({
VN_OWN Val vn_t33854 = rt_int((int64_t)0LL);
rt_arg_at(vn_t33854);
});
{ VN_OWN Val v_8508 = ({
VN_OWN Val vn_t33855 = rt_retain(g_ctor_0);
rt_map_new(vn_t33855);
});
{ VN_OWN Val v_8509 = ({
VN_OWN Val vn_t33856 = rt_retain(g_ctor_0);
rt_array_new(vn_t33856);
});
{ VN_OWN Val v_8510 = ({
VN_OWN Val vn_t33857 = rt_retain(v_8509);
VN_OWN Val vn_t33858 = rt_str_new("", 0);
(rt_array_push(vn_t33857, vn_t33858), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8511 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33859 = rt_retain(v_8507);
VN_OWN Val vn_t33860 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t33859, vn_t33860)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33861 = rt_int((int64_t)1LL);
VN_OWN Val vn_t33862 = rt_retain(v_8505);
rt_call_top(fn_1395_findDoubleDash, 2, (Val[]){vn_t33861, vn_t33862});
})) : (rt_retain(v_8505));
});
{ VN_OWN Val v_8512 = ({
VN_OWN Val vn_t33863 = rt_int((int64_t)1LL);
VN_OWN Val vn_t33864 = rt_retain(v_8511);
VN_OWN Val vn_t33865 = rt_retain(v_8505);
VN_OWN Val vn_t33866 = rt_retain(v_8508);
VN_OWN Val vn_t33867 = rt_retain(v_8509);
rt_call_top(fn_1394_parseCliArgsUntil, 5, (Val[]){vn_t33863, vn_t33864, vn_t33865, vn_t33866, vn_t33867});
});
{ VN_OWN Val v_8513 = ({
VN_OWN Val vn_t33868 = rt_retain(v_8509);
VN_OWN Val vn_t33869 = rt_int((int64_t)0LL);
rt_array_get(vn_t33868, vn_t33869);
});
{ VN_OWN Val v_8514 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t33870 = rt_retain(v_8513);
VN_OWN Val vn_t33871 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33870, vn_t33871)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t33872 = rt_retain(v_8507);
VN_OWN Val vn_t33873 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t33872, vn_t33873)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("tests", 5)) : (rt_retain(v_8513));
});
{ VN_OWN Val v_8515 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33874 = rt_retain(v_8514);
VN_OWN Val vn_t33875 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t33874, vn_t33875)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33876 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t33876});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8516 = ({
VN_OWN Val vn_t33877 = ({
VN_OWN Val vn_t33878 = rt_retain(v_8508);
VN_OWN Val vn_t33879 = rt_str_new("split", 5);
VN_OWN Val vn_t33880 = rt_str_new("8", 1);
rt_call_top(fn_1392_optGet, 3, (Val[]){vn_t33878, vn_t33879, vn_t33880});
});
rt_str_to_int(vn_t33877);
});
{ VN_OWN Val v_8517 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t33881 = rt_retain(v_8516);
VN_OWN Val vn_t33882 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t33881, vn_t33882)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t33883 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t33883});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8518 = ({
VN_OWN Val vn_t33884 = rt_retain(v_8516);
rt_call_top(fn_1063_setSplitN, 1, (Val[]){vn_t33884});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33885 = rt_retain(v_8507);
VN_OWN Val vn_t33886 = rt_str_new("check", 5);
rt_retain(vn_bool(rt_eq(vn_t33885, vn_t33886)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33887 = rt_retain(v_8508);
VN_OWN Val vn_t33888 = rt_retain(v_8514);
vn_result = rt_tail_make(fn_1424_doCheck, 2, (Val[]){vn_t33887, vn_t33888});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33889 = rt_retain(v_8507);
VN_OWN Val vn_t33890 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t33889, vn_t33890)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33891 = rt_retain(v_8508);
VN_OWN Val vn_t33892 = rt_retain(v_8514);
VN_OWN Val vn_t33893 = rt_retain(v_8511);
VN_OWN Val vn_t33894 = rt_retain(v_8505);
vn_result = rt_tail_make(fn_1427_doRun, 4, (Val[]){vn_t33891, vn_t33892, vn_t33893, vn_t33894});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33895 = rt_retain(v_8507);
VN_OWN Val vn_t33896 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t33895, vn_t33896)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33897 = rt_retain(v_8508);
VN_OWN Val vn_t33898 = rt_retain(v_8514);
vn_result = rt_tail_make(fn_1404_doBuild, 2, (Val[]){vn_t33897, vn_t33898});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33899 = rt_retain(v_8507);
VN_OWN Val vn_t33900 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t33899, vn_t33900)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33901 = rt_retain(v_8508);
VN_OWN Val vn_t33902 = rt_retain(v_8514);
vn_result = rt_tail_make(fn_1405_doEmitC, 2, (Val[]){vn_t33901, vn_t33902});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t33903 = rt_retain(v_8507);
VN_OWN Val vn_t33904 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t33903, vn_t33904)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t33905 = rt_retain(v_8508);
VN_OWN Val vn_t33906 = rt_retain(v_8514);
vn_result = rt_tail_make(fn_1383_runTestCommand, 2, (Val[]){vn_t33905, vn_t33906});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t33907 = ({
VN_OWN Val vn_t33908 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t33909 = rt_retain(v_8507);
rt_str_concat(vn_t33908, vn_t33909);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t33907});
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
if (!vn_t33849) rt_match_fail();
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
VN_OWN Val vn_t33910 = ({
VN_OWN Val vn_t33911 = rt_retain(g_ctor_0);
rt_call_top(fn_152_makeCounters, 1, (Val[]){vn_t33911});
});
rt_call_top(fn_153_boxOf, 1, (Val[]){vn_t33910});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33912 = rt_retain(g_ctor_0);
rt_call_top(fn_169_makeRs, 1, (Val[]){vn_t33912});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33913 = rt_retain(g_ctor_0);
rt_array_new(vn_t33913);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33914 = rt_retain(g_ctor_0);
rt_array_new(vn_t33914);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33915 = rt_retain(g_ctor_0);
rt_array_new(vn_t33915);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33916 = rt_retain(g_ctor_0);
rt_array_new(vn_t33916);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33917 = rt_retain(g_ctor_0);
rt_array_new(vn_t33917);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33918 = rt_retain(g_ctor_0);
rt_map_new(vn_t33918);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33919 = rt_retain(g_ctor_0);
rt_map_new(vn_t33919);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33920 = rt_retain(g_ctor_0);
rt_map_new(vn_t33920);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33921 = rt_retain(g_ctor_0);
rt_map_new(vn_t33921);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33922 = rt_retain(g_ctor_0);
rt_call_top(fn_227_makeTyStore, 1, (Val[]){vn_t33922});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33923 = rt_retain(g_ctor_0);
rt_call_top(fn_228_makePrimSlots, 1, (Val[]){vn_t33923});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33924 = rt_retain(g_ctor_0);
rt_map_new(vn_t33924);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33925 = rt_retain(g_ctor_0);
rt_map_new(vn_t33925);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33926 = rt_retain(g_ctor_0);
rt_array_new(vn_t33926);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33927 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33927});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33928 = rt_retain(g_ctor_0);
rt_map_new(vn_t33928);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33929 = ({
VN_OWN Val vn_t33930 = rt_retain(g_ctor_0);
rt_array_new(vn_t33930);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33929});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33931 = rt_retain(g_ctor_0);
rt_map_new(vn_t33931);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33932 = rt_retain(g_ctor_0);
rt_array_new(vn_t33932);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33933 = ({
VN_OWN Val vn_t33934 = rt_retain(g_ctor_0);
rt_map_new(vn_t33934);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33933});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33935 = rt_retain(g_ctor_0);
rt_map_new(vn_t33935);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33936 = rt_retain(g_ctor_0);
rt_call_top(fn_561_makeBuiltins, 1, (Val[]){vn_t33936});
});
  }
  return rt_retain(cell);
}
Val get_25_gToml(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33937 = rt_retain(g_ctor_0);
rt_call_top(fn_679_makeTomlState, 1, (Val[]){vn_t33937});
});
  }
  return rt_retain(cell);
}
Val get_26_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33938 = rt_retain(g_ctor_0);
rt_map_new(vn_t33938);
});
  }
  return rt_retain(cell);
}
Val get_27_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33939 = rt_retain(g_ctor_0);
rt_call_top(fn_755_makeLex, 1, (Val[]){vn_t33939});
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
VN_OWN Val vn_t33940 = rt_retain(g_ctor_0);
rt_call_top(fn_813_makePs, 1, (Val[]){vn_t33940});
});
  }
  return rt_retain(cell);
}
Val get_31_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33941 = rt_retain(g_ctor_0);
rt_array_new(vn_t33941);
});
  }
  return rt_retain(cell);
}
Val get_32_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33942 = ({
VN_OWN Val vn_t33943 = rt_retain(g_ctor_0);
rt_call_top(fn_1014_makeRoot, 1, (Val[]){vn_t33943});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33942});
});
  }
  return rt_retain(cell);
}
Val get_33_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33944 = rt_retain(g_ctor_0);
rt_array_new(vn_t33944);
});
  }
  return rt_retain(cell);
}
Val get_34_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33945 = rt_retain(g_ctor_0);
rt_map_new(vn_t33945);
});
  }
  return rt_retain(cell);
}
Val get_35_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33946 = rt_retain(g_ctor_0);
rt_map_new(vn_t33946);
});
  }
  return rt_retain(cell);
}
Val get_36_gModuleOrigins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33947 = rt_retain(g_ctor_0);
rt_map_new(vn_t33947);
});
  }
  return rt_retain(cell);
}
Val get_37_gPackages(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33948 = rt_retain(g_ctor_0);
rt_map_new(vn_t33948);
});
  }
  return rt_retain(cell);
}
Val get_38_gPkgVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33949 = rt_retain(g_ctor_0);
rt_map_new(vn_t33949);
});
  }
  return rt_retain(cell);
}
Val get_39_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33950 = rt_retain(g_ctor_0);
rt_array_new(vn_t33950);
});
  }
  return rt_retain(cell);
}
Val get_40_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33951 = rt_retain(g_ctor_0);
rt_call_top(fn_1045_makeCg, 1, (Val[]){vn_t33951});
});
  }
  return rt_retain(cell);
}
Val get_41_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33952 = rt_retain(g_ctor_0);
rt_call_top(fn_1061_makeSplitCfg, 1, (Val[]){vn_t33952});
});
  }
  return rt_retain(cell);
}
Val get_42_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33953 = rt_retain(g_ctor_0);
rt_array_new(vn_t33953);
});
  }
  return rt_retain(cell);
}
Val get_43_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33954 = rt_retain(g_ctor_0);
rt_array_new(vn_t33954);
});
  }
  return rt_retain(cell);
}
Val get_44_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33955 = rt_retain(g_ctor_0);
rt_call_top(fn_1074_makeReach, 1, (Val[]){vn_t33955});
});
  }
  return rt_retain(cell);
}
Val get_45_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33956 = rt_retain(g_ctor_0);
rt_call_top(fn_1163_makeSpecReg, 1, (Val[]){vn_t33956});
});
  }
  return rt_retain(cell);
}
Val get_46_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33957 = rt_retain(g_ctor_0);
rt_map_new(vn_t33957);
});
  }
  return rt_retain(cell);
}
Val get_47_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33958 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33958});
});
  }
  return rt_retain(cell);
}
Val get_48_gTestCounter(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33959 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33959});
});
  }
  return rt_retain(cell);
}
Val get_49_gTestRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33960 = rt_str_new("", 0);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t33960});
});
  }
  return rt_retain(cell);
}
Val get_50_okResult(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t33961 = rt_retain(g_ctor_2);
VN_OWN Val vn_t33962 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){238, 239}, (const Val[]){vn_t33961, vn_t33962});
});
  }
  return rt_retain(cell);
}
