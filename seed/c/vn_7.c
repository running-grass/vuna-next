#include "vn_split.h"

Val fn_1065_emitMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25205 = rt_retain(args[0]);
VN_OWN Val vn_t25206 = rt_retain(args[1]);
VN_OWN Val vn_t25207 = rt_retain(args[2]);
int vn_t25208 = 0;
if (!vn_t25208) {
VN_OWN Val v_6140 = rt_retain(vn_t25205);
VN_OWN Val v_6141 = rt_retain(vn_t25206);
VN_OWN Val v_6142 = rt_retain(vn_t25207);
vn_t25208 = 1;
{
{ VN_OWN Val v_6143 = ({
VN_OWN Val vn_t25209 = rt_retain(g_ctor_0);
rt_array_new(vn_t25209);
});
{ VN_OWN Val v_6144 = ({
VN_OWN Val vn_t25210 = rt_retain(v_6143);
VN_OWN Val vn_t25211 = rt_str_new("({\n", 3);
(rt_array_push(vn_t25210, vn_t25211), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6145 = ({
VN_OWN Val vn_t25212 = rt_retain(g_ctor_0);
rt_array_new(vn_t25212);
});
{ VN_OWN Val v_6146 = ({
VN_OWN Val vn_t25213 = rt_retain(v_6140);
VN_OWN Val vn_t25214 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25215 = ({
VN_OWN Val vn_t25216 = rt_retain(v_6140);
rt_array_length(vn_t25216);
});
VN_OWN Val vn_t25217 = rt_retain(v_6145);
VN_OWN Val vn_t25218 = rt_retain(v_6143);
rt_call_top(fn_1066_emitMatchScruts, 5, (Val[]){vn_t25213, vn_t25214, vn_t25215, vn_t25217, vn_t25218});
});
{ VN_OWN Val v_6147 = ({
VN_OWN Val vn_t25219 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25219});
});
{ VN_OWN Val v_6148 = ({
VN_OWN Val vn_t25220 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25220});
});
{ VN_OWN Val v_6149 = ({
VN_OWN Val vn_t25221 = rt_retain(v_6143);
VN_OWN Val vn_t25222 = ({
VN_OWN Val vn_t25223 = ({
VN_OWN Val vn_t25225 = rt_str_new("Val ", 4);
VN_OWN Val vn_t25226 = rt_retain(v_6147);
rt_str_concat(vn_t25225, vn_t25226);
});
VN_OWN Val vn_t25224 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t25223, vn_t25224);
});
(rt_array_push(vn_t25221, vn_t25222), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6150 = ({
VN_OWN Val vn_t25227 = rt_retain(v_6143);
VN_OWN Val vn_t25228 = ({
VN_OWN Val vn_t25229 = ({
VN_OWN Val vn_t25231 = rt_str_new("int ", 4);
VN_OWN Val vn_t25232 = rt_retain(v_6148);
rt_str_concat(vn_t25231, vn_t25232);
});
VN_OWN Val vn_t25230 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t25229, vn_t25230);
});
(rt_array_push(vn_t25227, vn_t25228), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6151 = ({
VN_OWN Val vn_t25233 = rt_retain(v_6141);
VN_OWN Val vn_t25234 = rt_retain(v_6142);
VN_OWN Val vn_t25235 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25236 = ({
VN_OWN Val vn_t25237 = rt_retain(v_6141);
rt_array_length(vn_t25237);
});
VN_OWN Val vn_t25238 = rt_retain(v_6145);
VN_OWN Val vn_t25239 = rt_retain(v_6148);
VN_OWN Val vn_t25240 = rt_retain(v_6147);
VN_OWN Val vn_t25241 = rt_retain(v_6143);
rt_call_top(fn_1067_emitMatchAlts, 8, (Val[]){vn_t25233, vn_t25234, vn_t25235, vn_t25236, vn_t25238, vn_t25239, vn_t25240, vn_t25241});
});
{ VN_OWN Val v_6152 = ({
VN_OWN Val vn_t25242 = rt_retain(v_6143);
VN_OWN Val vn_t25243 = ({
VN_OWN Val vn_t25244 = ({
VN_OWN Val vn_t25246 = rt_str_new("if (!", 5);
VN_OWN Val vn_t25247 = rt_retain(v_6148);
rt_str_concat(vn_t25246, vn_t25247);
});
VN_OWN Val vn_t25245 = rt_str_new(") rt_match_fail();\n", 19);
rt_str_concat(vn_t25244, vn_t25245);
});
(rt_array_push(vn_t25242, vn_t25243), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6153 = ({
VN_OWN Val vn_t25248 = rt_retain(v_6143);
VN_OWN Val vn_t25249 = ({
VN_OWN Val vn_t25250 = rt_retain(v_6147);
VN_OWN Val vn_t25251 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25250, vn_t25251);
});
(rt_array_push(vn_t25248, vn_t25249), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6154 = ({
VN_OWN Val vn_t25252 = rt_retain(v_6143);
VN_OWN Val vn_t25253 = rt_str_new("})", 2);
(rt_array_push(vn_t25252, vn_t25253), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t25254 = rt_retain(v_6143);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t25254});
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
if (!vn_t25208) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1066_emitMatchScruts(Val *env, Val *args) {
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
VN_OWN Val vn_t25255 = rt_retain(args[0]);
VN_OWN Val vn_t25256 = rt_retain(args[1]);
VN_OWN Val vn_t25257 = rt_retain(args[2]);
VN_OWN Val vn_t25258 = rt_retain(args[3]);
VN_OWN Val vn_t25259 = rt_retain(args[4]);
int vn_t25260 = 0;
if (!vn_t25260) {
VN_OWN Val v_6155 = rt_retain(vn_t25255);
VN_OWN Val v_6156 = rt_retain(vn_t25256);
VN_OWN Val v_6157 = rt_retain(vn_t25257);
VN_OWN Val v_6158 = rt_retain(vn_t25258);
VN_OWN Val v_6159 = rt_retain(vn_t25259);
vn_t25260 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25261 = rt_retain(v_6156);
VN_OWN Val vn_t25262 = rt_retain(v_6157);
rt_retain(vn_bool(rt_ge(vn_t25261, vn_t25262)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6160 = ({
VN_OWN Val vn_t25263 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25263});
});
{ VN_OWN Val v_6161 = ({
VN_OWN Val vn_t25264 = rt_retain(v_6158);
VN_OWN Val vn_t25265 = rt_retain(v_6160);
(rt_array_push(vn_t25264, vn_t25265), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6162 = ({
VN_OWN Val vn_t25266 = rt_retain(v_6159);
VN_OWN Val vn_t25267 = ({
VN_OWN Val vn_t25268 = ({
VN_OWN Val vn_t25270 = ({
VN_OWN Val vn_t25272 = ({
VN_OWN Val vn_t25274 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25275 = rt_retain(v_6160);
rt_str_concat(vn_t25274, vn_t25275);
});
VN_OWN Val vn_t25273 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25272, vn_t25273);
});
VN_OWN Val vn_t25271 = ({
VN_OWN Val vn_t25276 = ({
VN_OWN Val vn_t25277 = rt_retain(v_6155);
VN_OWN Val vn_t25278 = rt_retain(v_6156);
rt_array_get(vn_t25277, vn_t25278);
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25276});
});
rt_str_concat(vn_t25270, vn_t25271);
});
VN_OWN Val vn_t25269 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25268, vn_t25269);
});
(rt_array_push(vn_t25266, vn_t25267), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6155);
Val vn_ta_1 = ({
VN_OWN Val vn_t25279 = rt_retain(v_6156);
VN_OWN Val vn_t25280 = rt_int((int64_t)1LL);
rt_add(vn_t25279, vn_t25280);
});
Val vn_ta_2 = rt_retain(v_6157);
Val vn_ta_3 = rt_retain(v_6158);
Val vn_ta_4 = rt_retain(v_6159);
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
if (!vn_t25260) rt_match_fail();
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
Val fn_1067_emitMatchAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t25281 = rt_retain(args[0]);
VN_OWN Val vn_t25282 = rt_retain(args[1]);
VN_OWN Val vn_t25283 = rt_retain(args[2]);
VN_OWN Val vn_t25284 = rt_retain(args[3]);
VN_OWN Val vn_t25285 = rt_retain(args[4]);
VN_OWN Val vn_t25286 = rt_retain(args[5]);
VN_OWN Val vn_t25287 = rt_retain(args[6]);
VN_OWN Val vn_t25288 = rt_retain(args[7]);
int vn_t25289 = 0;
if (!vn_t25289) {
VN_OWN Val v_6163 = rt_retain(vn_t25281);
VN_OWN Val v_6164 = rt_retain(vn_t25282);
VN_OWN Val v_6165 = rt_retain(vn_t25283);
VN_OWN Val v_6166 = rt_retain(vn_t25284);
VN_OWN Val v_6167 = rt_retain(vn_t25285);
VN_OWN Val v_6168 = rt_retain(vn_t25286);
VN_OWN Val v_6169 = rt_retain(vn_t25287);
VN_OWN Val v_6170 = rt_retain(vn_t25288);
vn_t25289 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25290 = rt_retain(v_6165);
VN_OWN Val vn_t25291 = rt_retain(v_6166);
rt_retain(vn_bool(rt_ge(vn_t25290, vn_t25291)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6171 = ({
VN_OWN Val vn_t25292 = rt_retain(v_6163);
VN_OWN Val vn_t25293 = rt_retain(v_6165);
rt_array_get(vn_t25292, vn_t25293);
});
{ VN_OWN Val v_6172 = ({
VN_OWN Val vn_t25294 = ({
VN_OWN Val vn_t25295 = rt_retain(v_6164);
VN_OWN Val vn_t25296 = rt_retain(v_6165);
rt_array_get(vn_t25295, vn_t25296);
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25294});
});
{ VN_OWN Val v_6173 = ({
VN_OWN Val vn_t25297 = ({
VN_OWN Val vn_t25299 = ({
VN_OWN Val vn_t25301 = ({
VN_OWN Val vn_t25303 = ({
VN_OWN Val vn_t25305 = rt_retain(v_6168);
VN_OWN Val vn_t25306 = rt_str_new(" = 1;\n", 6);
rt_str_concat(vn_t25305, vn_t25306);
});
VN_OWN Val vn_t25304 = rt_retain(v_6169);
rt_str_concat(vn_t25303, vn_t25304);
});
VN_OWN Val vn_t25302 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25301, vn_t25302);
});
VN_OWN Val vn_t25300 = rt_retain(v_6172);
rt_str_concat(vn_t25299, vn_t25300);
});
VN_OWN Val vn_t25298 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25297, vn_t25298);
});
{ VN_OWN Val v_6174 = ({
VN_OWN Val vn_t25307 = rt_retain(v_6171);
VN_OWN Val vn_t25308 = rt_retain(v_6167);
VN_OWN Val vn_t25309 = rt_retain(v_6173);
VN_OWN Val vn_t25310 = rt_int((int64_t)0LL);
rt_call_top(fn_1058_emitPats, 4, (Val[]){vn_t25307, vn_t25308, vn_t25309, vn_t25310});
});
{ VN_OWN Val v_6175 = ({
VN_OWN Val vn_t25311 = rt_retain(v_6170);
VN_OWN Val vn_t25312 = ({
VN_OWN Val vn_t25313 = ({
VN_OWN Val vn_t25315 = rt_str_new("if (!", 5);
VN_OWN Val vn_t25316 = rt_retain(v_6168);
rt_str_concat(vn_t25315, vn_t25316);
});
VN_OWN Val vn_t25314 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t25313, vn_t25314);
});
(rt_array_push(vn_t25311, vn_t25312), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6176 = ({
VN_OWN Val vn_t25317 = rt_retain(v_6170);
VN_OWN Val vn_t25318 = rt_retain(v_6174);
(rt_array_push(vn_t25317, vn_t25318), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6177 = ({
VN_OWN Val vn_t25319 = rt_retain(v_6170);
VN_OWN Val vn_t25320 = rt_str_new("}\n", 2);
(rt_array_push(vn_t25319, vn_t25320), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6163);
Val vn_ta_1 = rt_retain(v_6164);
Val vn_ta_2 = ({
VN_OWN Val vn_t25321 = rt_retain(v_6165);
VN_OWN Val vn_t25322 = rt_int((int64_t)1LL);
rt_add(vn_t25321, vn_t25322);
});
Val vn_ta_3 = rt_retain(v_6166);
Val vn_ta_4 = rt_retain(v_6167);
Val vn_ta_5 = rt_retain(v_6168);
Val vn_ta_6 = rt_retain(v_6169);
Val vn_ta_7 = rt_retain(v_6170);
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
if (!vn_t25289) rt_match_fail();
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
Val fn_1068_emitArgsTemps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25323 = rt_retain(args[0]);
int vn_t25324 = 0;
if (!vn_t25324) {
VN_OWN Val v_6178 = rt_retain(vn_t25323);
vn_t25324 = 1;
{
{ VN_OWN Val v_6179 = ({
VN_OWN Val vn_t25325 = rt_retain(g_ctor_0);
rt_array_new(vn_t25325);
});
{ VN_OWN Val v_6180 = ({
VN_OWN Val vn_t25326 = rt_retain(g_ctor_0);
rt_array_new(vn_t25326);
});
{ VN_OWN Val v_6181 = ({
VN_OWN Val vn_t25327 = rt_retain(v_6178);
VN_OWN Val vn_t25328 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25329 = ({
VN_OWN Val vn_t25330 = rt_retain(v_6178);
rt_array_length(vn_t25330);
});
VN_OWN Val vn_t25331 = rt_retain(v_6179);
VN_OWN Val vn_t25332 = rt_retain(v_6180);
rt_call_top(fn_1069_emitArgsTempsGo, 5, (Val[]){vn_t25327, vn_t25328, vn_t25329, vn_t25331, vn_t25332});
});
vn_result = ({
VN_OWN Val vn_t25333 = rt_retain(v_6179);
VN_OWN Val vn_t25334 = ({
VN_OWN Val vn_t25335 = rt_retain(v_6180);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t25335});
});
rt_alloc_rec(2, (const uint32_t[]){53, 245}, (const Val[]){vn_t25333, vn_t25334});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t25324) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1069_emitArgsTempsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t25336 = rt_retain(args[0]);
VN_OWN Val vn_t25337 = rt_retain(args[1]);
VN_OWN Val vn_t25338 = rt_retain(args[2]);
VN_OWN Val vn_t25339 = rt_retain(args[3]);
VN_OWN Val vn_t25340 = rt_retain(args[4]);
int vn_t25341 = 0;
if (!vn_t25341) {
VN_OWN Val v_6182 = rt_retain(vn_t25336);
VN_OWN Val v_6183 = rt_retain(vn_t25337);
VN_OWN Val v_6184 = rt_retain(vn_t25338);
VN_OWN Val v_6185 = rt_retain(vn_t25339);
VN_OWN Val v_6186 = rt_retain(vn_t25340);
vn_t25341 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25342 = rt_retain(v_6183);
VN_OWN Val vn_t25343 = rt_retain(v_6184);
rt_retain(vn_bool(rt_ge(vn_t25342, vn_t25343)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6187 = ({
VN_OWN Val vn_t25344 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25344});
});
{ VN_OWN Val v_6188 = ({
VN_OWN Val vn_t25345 = rt_retain(v_6185);
VN_OWN Val vn_t25346 = rt_retain(v_6187);
(rt_array_push(vn_t25345, vn_t25346), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6189 = ({
VN_OWN Val vn_t25347 = rt_retain(v_6186);
VN_OWN Val vn_t25348 = ({
VN_OWN Val vn_t25349 = ({
VN_OWN Val vn_t25351 = ({
VN_OWN Val vn_t25353 = ({
VN_OWN Val vn_t25355 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25356 = rt_retain(v_6187);
rt_str_concat(vn_t25355, vn_t25356);
});
VN_OWN Val vn_t25354 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25353, vn_t25354);
});
VN_OWN Val vn_t25352 = ({
VN_OWN Val vn_t25357 = ({
VN_OWN Val vn_t25358 = rt_retain(v_6182);
VN_OWN Val vn_t25359 = rt_retain(v_6183);
rt_array_get(vn_t25358, vn_t25359);
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25357});
});
rt_str_concat(vn_t25351, vn_t25352);
});
VN_OWN Val vn_t25350 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25349, vn_t25350);
});
(rt_array_push(vn_t25347, vn_t25348), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6182);
Val vn_ta_1 = ({
VN_OWN Val vn_t25360 = rt_retain(v_6183);
VN_OWN Val vn_t25361 = rt_int((int64_t)1LL);
rt_add(vn_t25360, vn_t25361);
});
Val vn_ta_2 = rt_retain(v_6184);
Val vn_ta_3 = rt_retain(v_6185);
Val vn_ta_4 = rt_retain(v_6186);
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
if (!vn_t25341) rt_match_fail();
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
Val fn_1070_argsArrayExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25362 = rt_retain(args[0]);
int vn_t25363 = 0;
if (!vn_t25363) {
VN_OWN Val v_6190 = rt_retain(vn_t25362);
vn_t25363 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25364 = ({
VN_OWN Val vn_t25366 = rt_retain(v_6190);
rt_array_length(vn_t25366);
});
VN_OWN Val vn_t25365 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25364, vn_t25365)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("NULL", 4);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t25367 = ({
VN_OWN Val vn_t25369 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t25370 = ({
VN_OWN Val vn_t25371 = rt_retain(v_6190);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25371});
});
rt_str_concat(vn_t25369, vn_t25370);
});
VN_OWN Val vn_t25368 = rt_str_new("}", 1);
rt_str_concat(vn_t25367, vn_t25368);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t25363) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1071_emitBuiltinCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25372 = rt_retain(args[0]);
VN_OWN Val vn_t25373 = rt_retain(args[1]);
int vn_t25374 = 0;
if (!vn_t25374) {
VN_OWN Val v_6191 = rt_retain(vn_t25372);
VN_OWN Val v_6192 = rt_retain(vn_t25373);
vn_t25374 = 1;
{
{ VN_OWN Val v_6193 = ({
VN_OWN Val vn_t25375 = rt_retain(v_6192);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t25375});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25376 = ({
VN_OWN Val vn_t25378 = rt_retain(v_6191);
rt_retain(rt_rec_get(vn_t25378, 118));
});
VN_OWN Val vn_t25377 = rt_str_new("natFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t25376, vn_t25377)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6194 = ({
VN_OWN Val vn_t25379 = rt_str_new("Zero", 4);
rt_call_top(fn_462_findCtorIdByName, 1, (Val[]){vn_t25379});
});
{ VN_OWN Val v_6195 = ({
VN_OWN Val vn_t25380 = rt_str_new("Succ", 4);
rt_call_top(fn_462_findCtorIdByName, 1, (Val[]){vn_t25380});
});
{ VN_OWN Val v_6196 = ({
VN_OWN Val vn_t25381 = ({
VN_OWN Val vn_t25383 = ({
VN_OWN Val vn_t25385 = ({
VN_OWN Val vn_t25387 = ({
VN_OWN Val vn_t25389 = ({
VN_OWN Val vn_t25391 = rt_str_new("rt_nat_from_int(", 16);
VN_OWN Val vn_t25392 = ({
VN_OWN Val vn_t25393 = ({
VN_OWN Val vn_t25394 = rt_retain(v_6193);
rt_retain(rt_rec_get(vn_t25394, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25393});
});
rt_str_concat(vn_t25391, vn_t25392);
});
VN_OWN Val vn_t25390 = rt_str_new(", ", 2);
rt_str_concat(vn_t25389, vn_t25390);
});
VN_OWN Val vn_t25388 = ({
VN_OWN Val vn_t25395 = rt_retain(v_6194);
rt_str_from_int(vn_t25395);
});
rt_str_concat(vn_t25387, vn_t25388);
});
VN_OWN Val vn_t25386 = rt_str_new(", ", 2);
rt_str_concat(vn_t25385, vn_t25386);
});
VN_OWN Val vn_t25384 = ({
VN_OWN Val vn_t25396 = rt_retain(v_6195);
rt_str_from_int(vn_t25396);
});
rt_str_concat(vn_t25383, vn_t25384);
});
VN_OWN Val vn_t25382 = rt_str_new(")", 1);
rt_str_concat(vn_t25381, vn_t25382);
});
vn_result = ({
VN_OWN Val vn_t25397 = ({
VN_OWN Val vn_t25399 = ({
VN_OWN Val vn_t25401 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25402 = ({
VN_OWN Val vn_t25403 = rt_retain(v_6193);
rt_retain(rt_rec_get(vn_t25403, 245));
});
rt_str_concat(vn_t25401, vn_t25402);
});
VN_OWN Val vn_t25400 = rt_retain(v_6196);
rt_str_concat(vn_t25399, vn_t25400);
});
VN_OWN Val vn_t25398 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t25397, vn_t25398);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_6197 = ({
VN_OWN Val vn_t25404 = ({
VN_OWN Val vn_t25406 = ({
VN_OWN Val vn_t25408 = ({
VN_OWN Val vn_t25410 = rt_retain(v_6191);
rt_retain(rt_rec_get(vn_t25410, 121));
});
VN_OWN Val vn_t25409 = rt_str_new("(", 1);
rt_str_concat(vn_t25408, vn_t25409);
});
VN_OWN Val vn_t25407 = ({
VN_OWN Val vn_t25411 = ({
VN_OWN Val vn_t25412 = rt_retain(v_6193);
rt_retain(rt_rec_get(vn_t25412, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25411});
});
rt_str_concat(vn_t25406, vn_t25407);
});
VN_OWN Val vn_t25405 = rt_str_new(")", 1);
rt_str_concat(vn_t25404, vn_t25405);
});
{ VN_OWN Val v_6198 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25413 = ({
VN_OWN Val vn_t25415 = rt_retain(v_6191);
rt_retain(rt_rec_get(vn_t25415, 120));
});
VN_OWN Val vn_t25414 = rt_retain(g_ctor_108);
rt_retain(vn_bool(rt_eq(vn_t25413, vn_t25414)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t25416 = ({
VN_OWN Val vn_t25418 = rt_str_new("rt_retain(vn_bool(", 18);
VN_OWN Val vn_t25419 = rt_retain(v_6197);
rt_str_concat(vn_t25418, vn_t25419);
});
VN_OWN Val vn_t25417 = rt_str_new("))", 2);
rt_str_concat(vn_t25416, vn_t25417);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25420 = ({
VN_OWN Val vn_t25422 = rt_retain(v_6191);
rt_retain(rt_rec_get(vn_t25422, 120));
});
VN_OWN Val vn_t25421 = rt_retain(g_ctor_109);
rt_retain(vn_bool(rt_eq(vn_t25420, vn_t25421)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t25423 = ({
VN_OWN Val vn_t25425 = ({
VN_OWN Val vn_t25427 = ({
VN_OWN Val vn_t25429 = rt_str_new("(", 1);
VN_OWN Val vn_t25430 = rt_retain(v_6197);
rt_str_concat(vn_t25429, vn_t25430);
});
VN_OWN Val vn_t25428 = rt_str_new(", rt_retain(g_ctor_", 19);
rt_str_concat(vn_t25427, vn_t25428);
});
VN_OWN Val vn_t25426 = ({
VN_OWN Val vn_t25431 = ({
VN_OWN Val vn_t25432 = rt_retain(g_ctor_0);
rt_call_top(fn_981_metaUnitId, 1, (Val[]){vn_t25432});
});
rt_str_from_int(vn_t25431);
});
rt_str_concat(vn_t25425, vn_t25426);
});
VN_OWN Val vn_t25424 = rt_str_new("))", 2);
rt_str_concat(vn_t25423, vn_t25424);
})) : (rt_retain(v_6197));
}));
});
vn_result = ({
VN_OWN Val vn_t25433 = ({
VN_OWN Val vn_t25435 = ({
VN_OWN Val vn_t25437 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25438 = ({
VN_OWN Val vn_t25439 = rt_retain(v_6193);
rt_retain(rt_rec_get(vn_t25439, 245));
});
rt_str_concat(vn_t25437, vn_t25438);
});
VN_OWN Val vn_t25436 = rt_retain(v_6198);
rt_str_concat(vn_t25435, vn_t25436);
});
VN_OWN Val vn_t25434 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t25433, vn_t25434);
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t25374) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1072_emitCallTopFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25440 = rt_retain(args[0]);
VN_OWN Val vn_t25441 = rt_retain(args[1]);
int vn_t25442 = 0;
if (!vn_t25442) {
VN_OWN Val v_6199 = rt_retain(vn_t25440);
VN_OWN Val v_6200 = rt_retain(vn_t25441);
vn_t25442 = 1;
{
{ VN_OWN Val v_6201 = ({
VN_OWN Val vn_t25443 = rt_retain(v_6200);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t25443});
});
vn_result = ({
VN_OWN Val vn_t25444 = ({
VN_OWN Val vn_t25446 = ({
VN_OWN Val vn_t25448 = ({
VN_OWN Val vn_t25450 = ({
VN_OWN Val vn_t25452 = ({
VN_OWN Val vn_t25454 = ({
VN_OWN Val vn_t25456 = ({
VN_OWN Val vn_t25458 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25459 = ({
VN_OWN Val vn_t25460 = rt_retain(v_6201);
rt_retain(rt_rec_get(vn_t25460, 245));
});
rt_str_concat(vn_t25458, vn_t25459);
});
VN_OWN Val vn_t25457 = rt_str_new("rt_call_top(", 12);
rt_str_concat(vn_t25456, vn_t25457);
});
VN_OWN Val vn_t25455 = ({
VN_OWN Val vn_t25461 = rt_retain(v_6199);
rt_retain(rt_rec_get(vn_t25461, 214));
});
rt_str_concat(vn_t25454, vn_t25455);
});
VN_OWN Val vn_t25453 = rt_str_new(", ", 2);
rt_str_concat(vn_t25452, vn_t25453);
});
VN_OWN Val vn_t25451 = ({
VN_OWN Val vn_t25462 = ({
VN_OWN Val vn_t25463 = ({
VN_OWN Val vn_t25464 = rt_retain(v_6201);
rt_retain(rt_rec_get(vn_t25464, 53));
});
rt_array_length(vn_t25463);
});
rt_str_from_int(vn_t25462);
});
rt_str_concat(vn_t25450, vn_t25451);
});
VN_OWN Val vn_t25449 = rt_str_new(", ", 2);
rt_str_concat(vn_t25448, vn_t25449);
});
VN_OWN Val vn_t25447 = ({
VN_OWN Val vn_t25465 = ({
VN_OWN Val vn_t25466 = rt_retain(v_6201);
rt_retain(rt_rec_get(vn_t25466, 53));
});
rt_call_top(fn_1070_argsArrayExpr, 1, (Val[]){vn_t25465});
});
rt_str_concat(vn_t25446, vn_t25447);
});
VN_OWN Val vn_t25445 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25444, vn_t25445);
});
goto vn_loop_done;

}

}

}
if (!vn_t25442) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1073_emitCallCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25467 = rt_retain(args[0]);
VN_OWN Val vn_t25468 = rt_retain(args[1]);
int vn_t25469 = 0;
if (!vn_t25469) {
VN_OWN Val v_6202 = rt_retain(vn_t25467);
VN_OWN Val v_6203 = rt_retain(vn_t25468);
vn_t25469 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25470 = ({
VN_OWN Val vn_t25472 = rt_retain(v_6202);
rt_retain(rt_rec_get(vn_t25472, 139));
});
VN_OWN Val vn_t25471 = ({
VN_OWN Val vn_t25473 = rt_str_new("Zero", 4);
rt_call_top(fn_464_findPreludeCtorId, 1, (Val[]){vn_t25473});
});
rt_retain(vn_bool(rt_eq(vn_t25470, vn_t25471)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_int((int64_t)0LL)", 20);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25474 = ({
VN_OWN Val vn_t25476 = rt_retain(v_6202);
rt_retain(rt_rec_get(vn_t25476, 139));
});
VN_OWN Val vn_t25475 = ({
VN_OWN Val vn_t25477 = rt_str_new("Succ", 4);
rt_call_top(fn_464_findPreludeCtorId, 1, (Val[]){vn_t25477});
});
rt_retain(vn_bool(rt_eq(vn_t25474, vn_t25475)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6204 = ({
VN_OWN Val vn_t25478 = rt_retain(v_6203);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t25478});
});
vn_result = ({
VN_OWN Val vn_t25479 = ({
VN_OWN Val vn_t25481 = ({
VN_OWN Val vn_t25483 = ({
VN_OWN Val vn_t25485 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25486 = ({
VN_OWN Val vn_t25487 = rt_retain(v_6204);
rt_retain(rt_rec_get(vn_t25487, 245));
});
rt_str_concat(vn_t25485, vn_t25486);
});
VN_OWN Val vn_t25484 = rt_str_new("rt_int(rt_as_int(", 17);
rt_str_concat(vn_t25483, vn_t25484);
});
VN_OWN Val vn_t25482 = ({
VN_OWN Val vn_t25488 = ({
VN_OWN Val vn_t25489 = rt_retain(v_6204);
rt_retain(rt_rec_get(vn_t25489, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25488});
});
rt_str_concat(vn_t25481, vn_t25482);
});
VN_OWN Val vn_t25480 = rt_str_new(") + 1);\n})", 10);
rt_str_concat(vn_t25479, vn_t25480);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25490 = ({
VN_OWN Val vn_t25492 = rt_retain(v_6202);
rt_retain(rt_rec_get(vn_t25492, 142));
});
VN_OWN Val vn_t25491 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25490, vn_t25491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25493 = ({
VN_OWN Val vn_t25495 = rt_str_new("rt_retain(g_ctor_", 17);
VN_OWN Val vn_t25496 = ({
VN_OWN Val vn_t25497 = ({
VN_OWN Val vn_t25498 = rt_retain(v_6202);
rt_retain(rt_rec_get(vn_t25498, 139));
});
rt_str_from_int(vn_t25497);
});
rt_str_concat(vn_t25495, vn_t25496);
});
VN_OWN Val vn_t25494 = rt_str_new(")", 1);
rt_str_concat(vn_t25493, vn_t25494);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6205 = ({
VN_OWN Val vn_t25499 = rt_retain(v_6203);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t25499});
});
vn_result = ({
VN_OWN Val vn_t25500 = ({
VN_OWN Val vn_t25502 = ({
VN_OWN Val vn_t25504 = ({
VN_OWN Val vn_t25506 = ({
VN_OWN Val vn_t25508 = ({
VN_OWN Val vn_t25510 = ({
VN_OWN Val vn_t25512 = ({
VN_OWN Val vn_t25514 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25515 = ({
VN_OWN Val vn_t25516 = rt_retain(v_6205);
rt_retain(rt_rec_get(vn_t25516, 245));
});
rt_str_concat(vn_t25514, vn_t25515);
});
VN_OWN Val vn_t25513 = rt_str_new("rt_alloc_adt(", 13);
rt_str_concat(vn_t25512, vn_t25513);
});
VN_OWN Val vn_t25511 = ({
VN_OWN Val vn_t25517 = ({
VN_OWN Val vn_t25518 = rt_retain(v_6202);
rt_retain(rt_rec_get(vn_t25518, 139));
});
rt_str_from_int(vn_t25517);
});
rt_str_concat(vn_t25510, vn_t25511);
});
VN_OWN Val vn_t25509 = rt_str_new(", ", 2);
rt_str_concat(vn_t25508, vn_t25509);
});
VN_OWN Val vn_t25507 = ({
VN_OWN Val vn_t25519 = ({
VN_OWN Val vn_t25520 = rt_retain(v_6202);
rt_retain(rt_rec_get(vn_t25520, 142));
});
rt_str_from_int(vn_t25519);
});
rt_str_concat(vn_t25506, vn_t25507);
});
VN_OWN Val vn_t25505 = rt_str_new(", (Val[]){", 10);
rt_str_concat(vn_t25504, vn_t25505);
});
VN_OWN Val vn_t25503 = ({
VN_OWN Val vn_t25521 = ({
VN_OWN Val vn_t25522 = rt_retain(v_6205);
rt_retain(rt_rec_get(vn_t25522, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25521});
});
rt_str_concat(vn_t25502, vn_t25503);
});
VN_OWN Val vn_t25501 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t25500, vn_t25501);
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
if (!vn_t25469) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1074_emitGenericCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25523 = rt_retain(args[0]);
VN_OWN Val vn_t25524 = rt_retain(args[1]);
int vn_t25525 = 0;
if (!vn_t25525) {
VN_OWN Val v_6206 = rt_retain(vn_t25523);
VN_OWN Val v_6207 = rt_retain(vn_t25524);
vn_t25525 = 1;
{
{ VN_OWN Val v_6208 = ({
VN_OWN Val vn_t25526 = rt_retain(v_6206);
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25526});
});
{ VN_OWN Val v_6209 = ({
VN_OWN Val vn_t25527 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25527});
});
{ VN_OWN Val v_6210 = ({
VN_OWN Val vn_t25528 = rt_retain(v_6207);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t25528});
});
vn_result = ({
VN_OWN Val vn_t25529 = ({
VN_OWN Val vn_t25531 = ({
VN_OWN Val vn_t25533 = ({
VN_OWN Val vn_t25535 = ({
VN_OWN Val vn_t25537 = ({
VN_OWN Val vn_t25539 = ({
VN_OWN Val vn_t25541 = ({
VN_OWN Val vn_t25543 = ({
VN_OWN Val vn_t25545 = ({
VN_OWN Val vn_t25547 = ({
VN_OWN Val vn_t25549 = ({
VN_OWN Val vn_t25551 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t25552 = rt_retain(v_6209);
rt_str_concat(vn_t25551, vn_t25552);
});
VN_OWN Val vn_t25550 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25549, vn_t25550);
});
VN_OWN Val vn_t25548 = rt_retain(v_6208);
rt_str_concat(vn_t25547, vn_t25548);
});
VN_OWN Val vn_t25546 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25545, vn_t25546);
});
VN_OWN Val vn_t25544 = ({
VN_OWN Val vn_t25553 = rt_retain(v_6210);
rt_retain(rt_rec_get(vn_t25553, 245));
});
rt_str_concat(vn_t25543, vn_t25544);
});
VN_OWN Val vn_t25542 = rt_str_new("rt_force(rt_apply(", 18);
rt_str_concat(vn_t25541, vn_t25542);
});
VN_OWN Val vn_t25540 = rt_retain(v_6209);
rt_str_concat(vn_t25539, vn_t25540);
});
VN_OWN Val vn_t25538 = rt_str_new(", ", 2);
rt_str_concat(vn_t25537, vn_t25538);
});
VN_OWN Val vn_t25536 = ({
VN_OWN Val vn_t25554 = ({
VN_OWN Val vn_t25555 = ({
VN_OWN Val vn_t25556 = rt_retain(v_6210);
rt_retain(rt_rec_get(vn_t25556, 53));
});
rt_array_length(vn_t25555);
});
rt_str_from_int(vn_t25554);
});
rt_str_concat(vn_t25535, vn_t25536);
});
VN_OWN Val vn_t25534 = rt_str_new(", ", 2);
rt_str_concat(vn_t25533, vn_t25534);
});
VN_OWN Val vn_t25532 = ({
VN_OWN Val vn_t25557 = ({
VN_OWN Val vn_t25558 = rt_retain(v_6210);
rt_retain(rt_rec_get(vn_t25558, 53));
});
rt_call_top(fn_1070_argsArrayExpr, 1, (Val[]){vn_t25557});
});
rt_str_concat(vn_t25531, vn_t25532);
});
VN_OWN Val vn_t25530 = rt_str_new("));\n})", 6);
rt_str_concat(vn_t25529, vn_t25530);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t25525) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1075_emitExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25559 = rt_retain(args[0]);
int vn_t25560 = 0;
if (!vn_t25560) {
VN_OWN Val v_6211 = rt_retain(vn_t25559);
vn_t25560 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25561 = ({
VN_OWN Val vn_t25563 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25563, 7));
});
VN_OWN Val vn_t25562 = rt_retain(g_ctor_111);
rt_retain(vn_bool(rt_eq(vn_t25561, vn_t25562)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25564 = ({
VN_OWN Val vn_t25566 = rt_str_new("rt_int((int64_t)", 16);
VN_OWN Val vn_t25567 = ({
VN_OWN Val vn_t25568 = ({
VN_OWN Val vn_t25569 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25569, 16));
});
rt_str_from_int(vn_t25568);
});
rt_str_concat(vn_t25566, vn_t25567);
});
VN_OWN Val vn_t25565 = rt_str_new("LL)", 3);
rt_str_concat(vn_t25564, vn_t25565);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25570 = ({
VN_OWN Val vn_t25572 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25572, 7));
});
VN_OWN Val vn_t25571 = rt_retain(g_ctor_136);
rt_retain(vn_bool(rt_eq(vn_t25570, vn_t25571)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25573 = ({
VN_OWN Val vn_t25575 = rt_str_new("rt_char_new(", 12);
VN_OWN Val vn_t25576 = ({
VN_OWN Val vn_t25577 = ({
VN_OWN Val vn_t25578 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25578, 16));
});
rt_str_from_int(vn_t25577);
});
rt_str_concat(vn_t25575, vn_t25576);
});
VN_OWN Val vn_t25574 = rt_str_new(")", 1);
rt_str_concat(vn_t25573, vn_t25574);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25579 = ({
VN_OWN Val vn_t25581 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25581, 7));
});
VN_OWN Val vn_t25580 = rt_retain(g_ctor_137);
rt_retain(vn_bool(rt_eq(vn_t25579, vn_t25580)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25582 = ({
VN_OWN Val vn_t25584 = rt_str_new("rt_float_new(", 13);
VN_OWN Val vn_t25585 = ({
VN_OWN Val vn_t25586 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25586, 16));
});
rt_str_concat(vn_t25584, vn_t25585);
});
VN_OWN Val vn_t25583 = rt_str_new(")", 1);
rt_str_concat(vn_t25582, vn_t25583);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25587 = ({
VN_OWN Val vn_t25589 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25589, 7));
});
VN_OWN Val vn_t25588 = rt_retain(g_ctor_112);
rt_retain(vn_bool(rt_eq(vn_t25587, vn_t25588)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25590 = ({
VN_OWN Val vn_t25592 = ({
VN_OWN Val vn_t25594 = ({
VN_OWN Val vn_t25596 = rt_str_new("rt_str_new(", 11);
VN_OWN Val vn_t25597 = ({
VN_OWN Val vn_t25598 = ({
VN_OWN Val vn_t25599 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25599, 16));
});
rt_call_top(fn_1030_cStrLit, 1, (Val[]){vn_t25598});
});
rt_str_concat(vn_t25596, vn_t25597);
});
VN_OWN Val vn_t25595 = rt_str_new(", ", 2);
rt_str_concat(vn_t25594, vn_t25595);
});
VN_OWN Val vn_t25593 = ({
VN_OWN Val vn_t25600 = ({
VN_OWN Val vn_t25601 = ({
VN_OWN Val vn_t25602 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25602, 16));
});
rt_call_top(fn_1032_cStrLen, 1, (Val[]){vn_t25601});
});
rt_str_from_int(vn_t25600);
});
rt_str_concat(vn_t25592, vn_t25593);
});
VN_OWN Val vn_t25591 = rt_str_new(")", 1);
rt_str_concat(vn_t25590, vn_t25591);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25603 = ({
VN_OWN Val vn_t25605 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25605, 7));
});
VN_OWN Val vn_t25604 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t25603, vn_t25604)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25606 = ({
VN_OWN Val vn_t25607 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25607, 35));
});
vn_result = rt_tail_make(fn_1079_emitInterp, 1, (Val[]){vn_t25606});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25608 = ({
VN_OWN Val vn_t25610 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25610, 7));
});
VN_OWN Val vn_t25609 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t25608, vn_t25609)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25611 = ({
VN_OWN Val vn_t25613 = rt_str_new("rt_retain(v_", 12);
VN_OWN Val vn_t25614 = ({
VN_OWN Val vn_t25615 = ({
VN_OWN Val vn_t25616 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25616, 137));
});
rt_str_from_int(vn_t25615);
});
rt_str_concat(vn_t25613, vn_t25614);
});
VN_OWN Val vn_t25612 = rt_str_new(")", 1);
rt_str_concat(vn_t25611, vn_t25612);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25617 = ({
VN_OWN Val vn_t25619 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25619, 7));
});
VN_OWN Val vn_t25618 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t25617, vn_t25618)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25620 = ({
VN_OWN Val vn_t25622 = ({
VN_OWN Val vn_t25624 = ({
VN_OWN Val vn_t25626 = rt_str_new("rt_closure(", 11);
VN_OWN Val vn_t25627 = ({
VN_OWN Val vn_t25629 = ({
VN_OWN Val vn_t25628 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25628, 18));
});
rt_retain(rt_rec_get(vn_t25629, 214));
});
rt_str_concat(vn_t25626, vn_t25627);
});
VN_OWN Val vn_t25625 = rt_str_new(", ", 2);
rt_str_concat(vn_t25624, vn_t25625);
});
VN_OWN Val vn_t25623 = ({
VN_OWN Val vn_t25630 = ({
VN_OWN Val vn_t25632 = ({
VN_OWN Val vn_t25631 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25631, 18));
});
rt_retain(rt_rec_get(vn_t25632, 161));
});
rt_str_from_int(vn_t25630);
});
rt_str_concat(vn_t25622, vn_t25623);
});
VN_OWN Val vn_t25621 = rt_str_new(", 0, NULL)", 10);
rt_str_concat(vn_t25620, vn_t25621);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25633 = ({
VN_OWN Val vn_t25635 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25635, 7));
});
VN_OWN Val vn_t25634 = rt_retain(g_ctor_116);
rt_retain(vn_bool(rt_eq(vn_t25633, vn_t25634)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25636 = ({
VN_OWN Val vn_t25639 = ({
VN_OWN Val vn_t25638 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25638, 27));
});
rt_retain(rt_rec_get(vn_t25639, 212));
});
VN_OWN Val vn_t25637 = rt_str_new("()", 2);
rt_str_concat(vn_t25636, vn_t25637);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25640 = ({
VN_OWN Val vn_t25642 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25642, 7));
});
VN_OWN Val vn_t25641 = rt_retain(g_ctor_117);
rt_retain(vn_bool(rt_eq(vn_t25640, vn_t25641)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6212 = ({
VN_OWN Val vn_t25643 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25643, 148));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25644 = ({
VN_OWN Val vn_t25646 = rt_retain(v_6212);
rt_retain(rt_rec_get(vn_t25646, 139));
});
VN_OWN Val vn_t25645 = ({
VN_OWN Val vn_t25647 = rt_str_new("Zero", 4);
rt_call_top(fn_464_findPreludeCtorId, 1, (Val[]){vn_t25647});
});
rt_retain(vn_bool(rt_eq(vn_t25644, vn_t25645)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_int((int64_t)0LL)", 20);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25648 = ({
VN_OWN Val vn_t25650 = rt_retain(v_6212);
rt_retain(rt_rec_get(vn_t25650, 139));
});
VN_OWN Val vn_t25649 = ({
VN_OWN Val vn_t25651 = rt_str_new("Succ", 4);
rt_call_top(fn_464_findPreludeCtorId, 1, (Val[]){vn_t25651});
});
rt_retain(vn_bool(rt_eq(vn_t25648, vn_t25649)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_closure(rt_nat_succ_fn, 1, 0, NULL)", 38);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25652 = ({
VN_OWN Val vn_t25654 = rt_retain(v_6212);
rt_retain(rt_rec_get(vn_t25654, 142));
});
VN_OWN Val vn_t25653 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25652, vn_t25653)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25655 = ({
VN_OWN Val vn_t25657 = rt_str_new("rt_retain(g_ctor_", 17);
VN_OWN Val vn_t25658 = ({
VN_OWN Val vn_t25659 = ({
VN_OWN Val vn_t25660 = rt_retain(v_6212);
rt_retain(rt_rec_get(vn_t25660, 139));
});
rt_str_from_int(vn_t25659);
});
rt_str_concat(vn_t25657, vn_t25658);
});
VN_OWN Val vn_t25656 = rt_str_new(")", 1);
rt_str_concat(vn_t25655, vn_t25656);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t25661 = ({
VN_OWN Val vn_t25663 = ({
VN_OWN Val vn_t25665 = ({
VN_OWN Val vn_t25667 = rt_str_new("rt_closure(fn_ctor_", 19);
VN_OWN Val vn_t25668 = ({
VN_OWN Val vn_t25669 = ({
VN_OWN Val vn_t25670 = rt_retain(v_6212);
rt_retain(rt_rec_get(vn_t25670, 139));
});
rt_str_from_int(vn_t25669);
});
rt_str_concat(vn_t25667, vn_t25668);
});
VN_OWN Val vn_t25666 = rt_str_new(", ", 2);
rt_str_concat(vn_t25665, vn_t25666);
});
VN_OWN Val vn_t25664 = ({
VN_OWN Val vn_t25671 = ({
VN_OWN Val vn_t25672 = rt_retain(v_6212);
rt_retain(rt_rec_get(vn_t25672, 142));
});
rt_str_from_int(vn_t25671);
});
rt_str_concat(vn_t25663, vn_t25664);
});
VN_OWN Val vn_t25662 = rt_str_new(", 0, NULL)", 10);
rt_str_concat(vn_t25661, vn_t25662);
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
VN_OWN Val vn_t25673 = ({
VN_OWN Val vn_t25675 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25675, 7));
});
VN_OWN Val vn_t25674 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t25673, vn_t25674)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25676 = ({
VN_OWN Val vn_t25677 = ({
VN_OWN Val vn_t25679 = rt_str_new("builtin '", 9);
VN_OWN Val vn_t25680 = ({
VN_OWN Val vn_t25682 = ({
VN_OWN Val vn_t25681 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25681, 155));
});
rt_retain(rt_rec_get(vn_t25682, 118));
});
rt_str_concat(vn_t25679, vn_t25680);
});
VN_OWN Val vn_t25678 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t25677, vn_t25678);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t25676});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25683 = ({
VN_OWN Val vn_t25685 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25685, 7));
});
VN_OWN Val vn_t25684 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t25683, vn_t25684)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25686 = ({
VN_OWN Val vn_t25687 = ({
VN_OWN Val vn_t25689 = rt_str_new("class method '", 14);
VN_OWN Val vn_t25690 = ({
VN_OWN Val vn_t25692 = ({
VN_OWN Val vn_t25691 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25691, 156));
});
rt_retain(rt_rec_get(vn_t25692, 160));
});
rt_str_concat(vn_t25689, vn_t25690);
});
VN_OWN Val vn_t25688 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t25687, vn_t25688);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t25686});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25693 = ({
VN_OWN Val vn_t25695 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25695, 7));
});
VN_OWN Val vn_t25694 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t25693, vn_t25694)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25696 = ({
VN_OWN Val vn_t25697 = ({
VN_OWN Val vn_t25699 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t25700 = ({
VN_OWN Val vn_t25702 = ({
VN_OWN Val vn_t25701 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25701, 19));
});
rt_retain(rt_rec_get(vn_t25702, 163));
});
rt_str_concat(vn_t25699, vn_t25700);
});
VN_OWN Val vn_t25698 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t25697, vn_t25698);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t25696});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25703 = ({
VN_OWN Val vn_t25705 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25705, 7));
});
VN_OWN Val vn_t25704 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t25703, vn_t25704)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25706 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1077_emitHandle, 1, (Val[]){vn_t25706});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25707 = ({
VN_OWN Val vn_t25709 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25709, 7));
});
VN_OWN Val vn_t25708 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t25707, vn_t25708)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25710 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1081_emitApp, 1, (Val[]){vn_t25710});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25711 = ({
VN_OWN Val vn_t25713 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25713, 7));
});
VN_OWN Val vn_t25712 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t25711, vn_t25712)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6213 = ({
VN_OWN Val vn_t25714 = ({
VN_OWN Val vn_t25715 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25715, 21));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25714});
});
{ VN_OWN Val v_6214 = ({
VN_OWN Val vn_t25716 = ({
VN_OWN Val vn_t25717 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25717, 33));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25716});
});
vn_result = ({
VN_OWN Val vn_t25718 = ({
VN_OWN Val vn_t25720 = ({
VN_OWN Val vn_t25722 = ({
VN_OWN Val vn_t25724 = ({
VN_OWN Val vn_t25726 = ({
VN_OWN Val vn_t25728 = rt_str_new("({\nVN_OWN Val v_", 16);
VN_OWN Val vn_t25729 = ({
VN_OWN Val vn_t25730 = ({
VN_OWN Val vn_t25731 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25731, 137));
});
rt_str_from_int(vn_t25730);
});
rt_str_concat(vn_t25728, vn_t25729);
});
VN_OWN Val vn_t25727 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25726, vn_t25727);
});
VN_OWN Val vn_t25725 = rt_retain(v_6213);
rt_str_concat(vn_t25724, vn_t25725);
});
VN_OWN Val vn_t25723 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25722, vn_t25723);
});
VN_OWN Val vn_t25721 = rt_retain(v_6214);
rt_str_concat(vn_t25720, vn_t25721);
});
VN_OWN Val vn_t25719 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t25718, vn_t25719);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25732 = ({
VN_OWN Val vn_t25734 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25734, 7));
});
VN_OWN Val vn_t25733 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t25732, vn_t25733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6215 = ({
VN_OWN Val vn_t25735 = ({
VN_OWN Val vn_t25736 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25736, 36));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25735});
});
{ VN_OWN Val v_6216 = ({
VN_OWN Val vn_t25737 = ({
VN_OWN Val vn_t25738 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25738, 37));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25737});
});
{ VN_OWN Val v_6217 = ({
VN_OWN Val vn_t25739 = ({
VN_OWN Val vn_t25740 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25740, 38));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25739});
});
vn_result = ({
VN_OWN Val vn_t25741 = ({
VN_OWN Val vn_t25743 = ({
VN_OWN Val vn_t25745 = ({
VN_OWN Val vn_t25747 = ({
VN_OWN Val vn_t25749 = ({
VN_OWN Val vn_t25751 = ({
VN_OWN Val vn_t25753 = ({
VN_OWN Val vn_t25755 = rt_str_new("({\nVN_OWN Val vn_c = ", 21);
VN_OWN Val vn_t25756 = rt_retain(v_6215);
rt_str_concat(vn_t25755, vn_t25756);
});
VN_OWN Val vn_t25754 = rt_str_new(";\nrt_is_ctor(vn_c, ", 19);
rt_str_concat(vn_t25753, vn_t25754);
});
VN_OWN Val vn_t25752 = ({
VN_OWN Val vn_t25757 = ({
VN_OWN Val vn_t25758 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t25758});
});
rt_str_from_int(vn_t25757);
});
rt_str_concat(vn_t25751, vn_t25752);
});
VN_OWN Val vn_t25750 = rt_str_new(") ? (", 5);
rt_str_concat(vn_t25749, vn_t25750);
});
VN_OWN Val vn_t25748 = rt_retain(v_6216);
rt_str_concat(vn_t25747, vn_t25748);
});
VN_OWN Val vn_t25746 = rt_str_new(") : (", 5);
rt_str_concat(vn_t25745, vn_t25746);
});
VN_OWN Val vn_t25744 = rt_retain(v_6217);
rt_str_concat(vn_t25743, vn_t25744);
});
VN_OWN Val vn_t25742 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25741, vn_t25742);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25759 = ({
VN_OWN Val vn_t25761 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25761, 7));
});
VN_OWN Val vn_t25760 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t25759, vn_t25760)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25762 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1085_emitCase, 1, (Val[]){vn_t25762});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25763 = ({
VN_OWN Val vn_t25765 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25765, 7));
});
VN_OWN Val vn_t25764 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t25763, vn_t25764)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25766 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1087_emitLam, 1, (Val[]){vn_t25766});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25767 = ({
VN_OWN Val vn_t25769 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25769, 7));
});
VN_OWN Val vn_t25768 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t25767, vn_t25768)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25770 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1089_emitRecord, 1, (Val[]){vn_t25770});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25771 = ({
VN_OWN Val vn_t25773 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25773, 7));
});
VN_OWN Val vn_t25772 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t25771, vn_t25772)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25774 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1091_emitRecordUpdate, 1, (Val[]){vn_t25774});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25775 = ({
VN_OWN Val vn_t25777 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25777, 7));
});
VN_OWN Val vn_t25776 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t25775, vn_t25776)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6218 = ({
VN_OWN Val vn_t25778 = ({
VN_OWN Val vn_t25779 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25779, 23));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25778});
});
{ VN_OWN Val v_6219 = ({
VN_OWN Val vn_t25780 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25780});
});
vn_result = ({
VN_OWN Val vn_t25781 = ({
VN_OWN Val vn_t25783 = ({
VN_OWN Val vn_t25785 = ({
VN_OWN Val vn_t25787 = ({
VN_OWN Val vn_t25789 = ({
VN_OWN Val vn_t25791 = ({
VN_OWN Val vn_t25793 = ({
VN_OWN Val vn_t25795 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t25796 = rt_retain(v_6219);
rt_str_concat(vn_t25795, vn_t25796);
});
VN_OWN Val vn_t25794 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25793, vn_t25794);
});
VN_OWN Val vn_t25792 = rt_retain(v_6218);
rt_str_concat(vn_t25791, vn_t25792);
});
VN_OWN Val vn_t25790 = rt_str_new(";\nrt_retain(rt_rec_get(", 23);
rt_str_concat(vn_t25789, vn_t25790);
});
VN_OWN Val vn_t25788 = rt_retain(v_6219);
rt_str_concat(vn_t25787, vn_t25788);
});
VN_OWN Val vn_t25786 = rt_str_new(", ", 2);
rt_str_concat(vn_t25785, vn_t25786);
});
VN_OWN Val vn_t25784 = ({
VN_OWN Val vn_t25797 = ({
VN_OWN Val vn_t25798 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25798, 147));
});
rt_str_from_int(vn_t25797);
});
rt_str_concat(vn_t25783, vn_t25784);
});
VN_OWN Val vn_t25782 = rt_str_new("));\n})", 6);
rt_str_concat(vn_t25781, vn_t25782);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25799 = ({
VN_OWN Val vn_t25801 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25801, 7));
});
VN_OWN Val vn_t25800 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t25799, vn_t25800)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25802 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1093_emitTuple, 1, (Val[]){vn_t25802});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25803 = ({
VN_OWN Val vn_t25805 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25805, 7));
});
VN_OWN Val vn_t25804 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t25803, vn_t25804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25806 = rt_retain(v_6211);
vn_result = rt_tail_make(fn_1094_emitBinOp, 1, (Val[]){vn_t25806});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25807 = ({
VN_OWN Val vn_t25809 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25809, 7));
});
VN_OWN Val vn_t25808 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t25807, vn_t25808)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6220 = ({
VN_OWN Val vn_t25810 = ({
VN_OWN Val vn_t25811 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25811, 22));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25810});
});
{ VN_OWN Val v_6221 = ({
VN_OWN Val vn_t25812 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25812});
});
vn_result = ({
VN_OWN Val vn_t25813 = ({
VN_OWN Val vn_t25815 = ({
VN_OWN Val vn_t25817 = ({
VN_OWN Val vn_t25819 = ({
VN_OWN Val vn_t25821 = ({
VN_OWN Val vn_t25823 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t25824 = rt_retain(v_6221);
rt_str_concat(vn_t25823, vn_t25824);
});
VN_OWN Val vn_t25822 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25821, vn_t25822);
});
VN_OWN Val vn_t25820 = rt_retain(v_6220);
rt_str_concat(vn_t25819, vn_t25820);
});
VN_OWN Val vn_t25818 = rt_str_new(";\nrt_neg(", 9);
rt_str_concat(vn_t25817, vn_t25818);
});
VN_OWN Val vn_t25816 = rt_retain(v_6221);
rt_str_concat(vn_t25815, vn_t25816);
});
VN_OWN Val vn_t25814 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25813, vn_t25814);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25825 = ({
VN_OWN Val vn_t25827 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25827, 7));
});
VN_OWN Val vn_t25826 = rt_retain(g_ctor_130);
rt_retain(vn_bool(rt_eq(vn_t25825, vn_t25826)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25828 = ({
VN_OWN Val vn_t25830 = rt_str_new("rt_retain(args[", 15);
VN_OWN Val vn_t25831 = ({
VN_OWN Val vn_t25832 = ({
VN_OWN Val vn_t25833 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25833, 246));
});
rt_str_from_int(vn_t25832);
});
rt_str_concat(vn_t25830, vn_t25831);
});
VN_OWN Val vn_t25829 = rt_str_new("])", 2);
rt_str_concat(vn_t25828, vn_t25829);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25834 = ({
VN_OWN Val vn_t25836 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25836, 7));
});
VN_OWN Val vn_t25835 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t25834, vn_t25835)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t25837 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25837, 25));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25838 = ({
VN_OWN Val vn_t25840 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25840, 7));
});
VN_OWN Val vn_t25839 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t25838, vn_t25839)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("({\n  rt_match_fail();\n  (Val)0;\n})", 34);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t25841 = ({
VN_OWN Val vn_t25842 = rt_str_new("internal: unknown resolved expression ", 38);
VN_OWN Val vn_t25843 = ({
VN_OWN Val vn_t25844 = ({
VN_OWN Val vn_t25845 = rt_retain(v_6211);
rt_retain(rt_rec_get(vn_t25845, 7));
});
rt_str_from_int(vn_t25844);
});
rt_str_concat(vn_t25842, vn_t25843);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t25841});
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
if (!vn_t25560) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1076_emitOpCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25846 = rt_retain(args[0]);
VN_OWN Val vn_t25847 = rt_retain(args[1]);
int vn_t25848 = 0;
if (!vn_t25848) {
VN_OWN Val v_6222 = rt_retain(vn_t25846);
VN_OWN Val v_6223 = rt_retain(vn_t25847);
vn_t25848 = 1;
{
{ VN_OWN Val v_6224 = ({
VN_OWN Val vn_t25849 = rt_retain(v_6223);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t25849});
});
{ VN_OWN Val v_6225 = ({
VN_OWN Val vn_t25850 = ({
VN_OWN Val vn_t25851 = rt_retain(v_6224);
rt_retain(rt_rec_get(vn_t25851, 53));
});
rt_array_length(vn_t25850);
});
{ VN_OWN Val v_6226 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25852 = rt_retain(v_6225);
VN_OWN Val vn_t25853 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25852, vn_t25853)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25854 = ({
VN_OWN Val vn_t25856 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t25857 = ({
VN_OWN Val vn_t25858 = ({
VN_OWN Val vn_t25859 = rt_retain(v_6224);
rt_retain(rt_rec_get(vn_t25859, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25858});
});
rt_str_concat(vn_t25856, vn_t25857);
});
VN_OWN Val vn_t25855 = rt_str_new("}", 1);
rt_str_concat(vn_t25854, vn_t25855);
}));
});
vn_result = ({
VN_OWN Val vn_t25860 = ({
VN_OWN Val vn_t25862 = ({
VN_OWN Val vn_t25864 = ({
VN_OWN Val vn_t25866 = ({
VN_OWN Val vn_t25868 = ({
VN_OWN Val vn_t25870 = ({
VN_OWN Val vn_t25872 = ({
VN_OWN Val vn_t25874 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25875 = ({
VN_OWN Val vn_t25876 = rt_retain(v_6224);
rt_retain(rt_rec_get(vn_t25876, 245));
});
rt_str_concat(vn_t25874, vn_t25875);
});
VN_OWN Val vn_t25873 = rt_str_new("rt_perform(", 11);
rt_str_concat(vn_t25872, vn_t25873);
});
VN_OWN Val vn_t25871 = ({
VN_OWN Val vn_t25877 = ({
VN_OWN Val vn_t25878 = rt_retain(v_6222);
rt_retain(rt_rec_get(vn_t25878, 224));
});
rt_str_from_int(vn_t25877);
});
rt_str_concat(vn_t25870, vn_t25871);
});
VN_OWN Val vn_t25869 = rt_str_new(", ", 2);
rt_str_concat(vn_t25868, vn_t25869);
});
VN_OWN Val vn_t25867 = ({
VN_OWN Val vn_t25879 = rt_retain(v_6225);
rt_str_from_int(vn_t25879);
});
rt_str_concat(vn_t25866, vn_t25867);
});
VN_OWN Val vn_t25865 = rt_str_new(", ", 2);
rt_str_concat(vn_t25864, vn_t25865);
});
VN_OWN Val vn_t25863 = rt_retain(v_6226);
rt_str_concat(vn_t25862, vn_t25863);
});
VN_OWN Val vn_t25861 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25860, vn_t25861);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t25848) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1077_emitHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25880 = rt_retain(args[0]);
int vn_t25881 = 0;
if (!vn_t25881) {
VN_OWN Val v_6227 = rt_retain(vn_t25880);
vn_t25881 = 1;
{
{ VN_OWN Val v_6228 = ({
VN_OWN Val vn_t25882 = rt_retain(g_ctor_0);
rt_array_new(vn_t25882);
});
{ VN_OWN Val v_6229 = ({
VN_OWN Val vn_t25883 = rt_retain(v_6228);
VN_OWN Val vn_t25884 = rt_str_new("({\n", 3);
(rt_array_push(vn_t25883, vn_t25884), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6230 = ({
VN_OWN Val vn_t25885 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25885});
});
{ VN_OWN Val v_6231 = ({
VN_OWN Val vn_t25886 = rt_retain(v_6228);
VN_OWN Val vn_t25887 = ({
VN_OWN Val vn_t25888 = ({
VN_OWN Val vn_t25890 = ({
VN_OWN Val vn_t25892 = ({
VN_OWN Val vn_t25894 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25895 = rt_retain(v_6230);
rt_str_concat(vn_t25894, vn_t25895);
});
VN_OWN Val vn_t25893 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25892, vn_t25893);
});
VN_OWN Val vn_t25891 = ({
VN_OWN Val vn_t25896 = ({
VN_OWN Val vn_t25897 = rt_retain(v_6227);
rt_retain(rt_rec_get(vn_t25897, 153));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25896});
});
rt_str_concat(vn_t25890, vn_t25891);
});
VN_OWN Val vn_t25889 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25888, vn_t25889);
});
(rt_array_push(vn_t25886, vn_t25887), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6232 = ({
VN_OWN Val vn_t25898 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25898});
});
{ VN_OWN Val v_6233 = ({
VN_OWN Val vn_t25899 = rt_retain(v_6228);
VN_OWN Val vn_t25900 = ({
VN_OWN Val vn_t25901 = ({
VN_OWN Val vn_t25903 = ({
VN_OWN Val vn_t25905 = ({
VN_OWN Val vn_t25907 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25908 = rt_retain(v_6232);
rt_str_concat(vn_t25907, vn_t25908);
});
VN_OWN Val vn_t25906 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25905, vn_t25906);
});
VN_OWN Val vn_t25904 = ({
VN_OWN Val vn_t25909 = ({
VN_OWN Val vn_t25910 = rt_retain(v_6227);
rt_retain(rt_rec_get(vn_t25910, 154));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25909});
});
rt_str_concat(vn_t25903, vn_t25904);
});
VN_OWN Val vn_t25902 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25901, vn_t25902);
});
(rt_array_push(vn_t25899, vn_t25900), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6234 = ({
VN_OWN Val vn_t25911 = rt_retain(v_6227);
rt_retain(rt_rec_get(vn_t25911, 109));
});
{ VN_OWN Val v_6235 = ({
VN_OWN Val vn_t25912 = rt_retain(v_6234);
rt_array_length(vn_t25912);
});
{ VN_OWN Val v_6236 = ({
VN_OWN Val vn_t25913 = rt_retain(g_ctor_0);
rt_array_new(vn_t25913);
});
{ VN_OWN Val v_6237 = ({
VN_OWN Val vn_t25914 = rt_retain(g_ctor_0);
rt_array_new(vn_t25914);
});
{ VN_OWN Val v_6238 = ({
VN_OWN Val vn_t25915 = rt_retain(g_ctor_0);
rt_array_new(vn_t25915);
});
{ VN_OWN Val v_6239 = ({
VN_OWN Val vn_t25916 = rt_retain(v_6234);
VN_OWN Val vn_t25917 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25918 = rt_retain(v_6235);
VN_OWN Val vn_t25919 = rt_retain(v_6228);
VN_OWN Val vn_t25920 = rt_retain(v_6236);
VN_OWN Val vn_t25921 = rt_retain(v_6237);
VN_OWN Val vn_t25922 = rt_retain(v_6238);
rt_call_top(fn_1078_emitHandleClauseParts, 7, (Val[]){vn_t25916, vn_t25917, vn_t25918, vn_t25919, vn_t25920, vn_t25921, vn_t25922});
});
{ VN_OWN Val v_6240 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25923 = rt_retain(v_6235);
VN_OWN Val vn_t25924 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25923, vn_t25924)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25925 = ({
VN_OWN Val vn_t25927 = rt_str_new("(uint32_t[]){", 13);
VN_OWN Val vn_t25928 = ({
VN_OWN Val vn_t25929 = rt_retain(v_6236);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25929});
});
rt_str_concat(vn_t25927, vn_t25928);
});
VN_OWN Val vn_t25926 = rt_str_new("}", 1);
rt_str_concat(vn_t25925, vn_t25926);
}));
});
{ VN_OWN Val v_6241 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25930 = rt_retain(v_6235);
VN_OWN Val vn_t25931 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25930, vn_t25931)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25932 = ({
VN_OWN Val vn_t25934 = rt_str_new("(int[]){", 8);
VN_OWN Val vn_t25935 = ({
VN_OWN Val vn_t25936 = rt_retain(v_6237);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25936});
});
rt_str_concat(vn_t25934, vn_t25935);
});
VN_OWN Val vn_t25933 = rt_str_new("}", 1);
rt_str_concat(vn_t25932, vn_t25933);
}));
});
{ VN_OWN Val v_6242 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25937 = rt_retain(v_6235);
VN_OWN Val vn_t25938 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25937, vn_t25938)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25939 = ({
VN_OWN Val vn_t25941 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t25942 = ({
VN_OWN Val vn_t25943 = rt_retain(v_6238);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t25943});
});
rt_str_concat(vn_t25941, vn_t25942);
});
VN_OWN Val vn_t25940 = rt_str_new("}", 1);
rt_str_concat(vn_t25939, vn_t25940);
}));
});
{ VN_OWN Val v_6243 = ({
VN_OWN Val vn_t25944 = rt_retain(v_6228);
VN_OWN Val vn_t25945 = ({
VN_OWN Val vn_t25946 = ({
VN_OWN Val vn_t25948 = ({
VN_OWN Val vn_t25950 = ({
VN_OWN Val vn_t25952 = ({
VN_OWN Val vn_t25954 = ({
VN_OWN Val vn_t25956 = ({
VN_OWN Val vn_t25958 = ({
VN_OWN Val vn_t25960 = ({
VN_OWN Val vn_t25962 = ({
VN_OWN Val vn_t25964 = ({
VN_OWN Val vn_t25966 = ({
VN_OWN Val vn_t25968 = rt_str_new("rt_handle_run(", 14);
VN_OWN Val vn_t25969 = rt_retain(v_6230);
rt_str_concat(vn_t25968, vn_t25969);
});
VN_OWN Val vn_t25967 = rt_str_new(", ", 2);
rt_str_concat(vn_t25966, vn_t25967);
});
VN_OWN Val vn_t25965 = rt_retain(v_6232);
rt_str_concat(vn_t25964, vn_t25965);
});
VN_OWN Val vn_t25963 = rt_str_new(", ", 2);
rt_str_concat(vn_t25962, vn_t25963);
});
VN_OWN Val vn_t25961 = ({
VN_OWN Val vn_t25970 = rt_retain(v_6235);
rt_str_from_int(vn_t25970);
});
rt_str_concat(vn_t25960, vn_t25961);
});
VN_OWN Val vn_t25959 = rt_str_new(", ", 2);
rt_str_concat(vn_t25958, vn_t25959);
});
VN_OWN Val vn_t25957 = rt_retain(v_6240);
rt_str_concat(vn_t25956, vn_t25957);
});
VN_OWN Val vn_t25955 = rt_str_new(", ", 2);
rt_str_concat(vn_t25954, vn_t25955);
});
VN_OWN Val vn_t25953 = rt_retain(v_6241);
rt_str_concat(vn_t25952, vn_t25953);
});
VN_OWN Val vn_t25951 = rt_str_new(", ", 2);
rt_str_concat(vn_t25950, vn_t25951);
});
VN_OWN Val vn_t25949 = rt_retain(v_6242);
rt_str_concat(vn_t25948, vn_t25949);
});
VN_OWN Val vn_t25947 = rt_str_new(");\n", 3);
rt_str_concat(vn_t25946, vn_t25947);
});
(rt_array_push(vn_t25944, vn_t25945), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6244 = ({
VN_OWN Val vn_t25971 = rt_retain(v_6228);
VN_OWN Val vn_t25972 = rt_str_new("})", 2);
(rt_array_push(vn_t25971, vn_t25972), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t25973 = rt_retain(v_6228);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t25973});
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
if (!vn_t25881) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1078_emitHandleClauseParts(Val *env, Val *args) {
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
VN_OWN Val vn_t25974 = rt_retain(args[0]);
VN_OWN Val vn_t25975 = rt_retain(args[1]);
VN_OWN Val vn_t25976 = rt_retain(args[2]);
VN_OWN Val vn_t25977 = rt_retain(args[3]);
VN_OWN Val vn_t25978 = rt_retain(args[4]);
VN_OWN Val vn_t25979 = rt_retain(args[5]);
VN_OWN Val vn_t25980 = rt_retain(args[6]);
int vn_t25981 = 0;
if (!vn_t25981) {
VN_OWN Val v_6245 = rt_retain(vn_t25974);
VN_OWN Val v_6246 = rt_retain(vn_t25975);
VN_OWN Val v_6247 = rt_retain(vn_t25976);
VN_OWN Val v_6248 = rt_retain(vn_t25977);
VN_OWN Val v_6249 = rt_retain(vn_t25978);
VN_OWN Val v_6250 = rt_retain(vn_t25979);
VN_OWN Val v_6251 = rt_retain(vn_t25980);
vn_t25981 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25982 = rt_retain(v_6246);
VN_OWN Val vn_t25983 = rt_retain(v_6247);
rt_retain(vn_bool(rt_ge(vn_t25982, vn_t25983)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6252 = ({
VN_OWN Val vn_t25984 = rt_retain(v_6245);
VN_OWN Val vn_t25985 = rt_retain(v_6246);
rt_array_get(vn_t25984, vn_t25985);
});
{ VN_OWN Val v_6253 = ({
VN_OWN Val vn_t25986 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t25986});
});
{ VN_OWN Val v_6254 = ({
VN_OWN Val vn_t25987 = rt_retain(v_6248);
VN_OWN Val vn_t25988 = ({
VN_OWN Val vn_t25989 = ({
VN_OWN Val vn_t25991 = ({
VN_OWN Val vn_t25993 = ({
VN_OWN Val vn_t25995 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25996 = rt_retain(v_6253);
rt_str_concat(vn_t25995, vn_t25996);
});
VN_OWN Val vn_t25994 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25993, vn_t25994);
});
VN_OWN Val vn_t25992 = ({
VN_OWN Val vn_t25997 = ({
VN_OWN Val vn_t25998 = rt_retain(v_6252);
rt_retain(rt_rec_get(vn_t25998, 165));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t25997});
});
rt_str_concat(vn_t25991, vn_t25992);
});
VN_OWN Val vn_t25990 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25989, vn_t25990);
});
(rt_array_push(vn_t25987, vn_t25988), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6255 = ({
VN_OWN Val vn_t25999 = rt_retain(v_6249);
VN_OWN Val vn_t26000 = ({
VN_OWN Val vn_t26001 = ({
VN_OWN Val vn_t26003 = ({
VN_OWN Val vn_t26002 = rt_retain(v_6252);
rt_retain(rt_rec_get(vn_t26002, 111));
});
rt_retain(rt_rec_get(vn_t26003, 224));
});
rt_str_from_int(vn_t26001);
});
(rt_array_push(vn_t25999, vn_t26000), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6256 = ({
VN_OWN Val vn_t26004 = rt_retain(v_6250);
VN_OWN Val vn_t26005 = ({
VN_OWN Val vn_t26006 = ({
VN_OWN Val vn_t26007 = ({
VN_OWN Val vn_t26008 = rt_retain(v_6252);
rt_retain(rt_rec_get(vn_t26008, 110));
});
rt_call_top(fn_108_handlerKindToInt, 1, (Val[]){vn_t26007});
});
rt_str_from_int(vn_t26006);
});
(rt_array_push(vn_t26004, vn_t26005), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6257 = ({
VN_OWN Val vn_t26009 = rt_retain(v_6251);
VN_OWN Val vn_t26010 = rt_retain(v_6253);
(rt_array_push(vn_t26009, vn_t26010), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6245);
Val vn_ta_1 = ({
VN_OWN Val vn_t26011 = rt_retain(v_6246);
VN_OWN Val vn_t26012 = rt_int((int64_t)1LL);
rt_add(vn_t26011, vn_t26012);
});
Val vn_ta_2 = rt_retain(v_6247);
Val vn_ta_3 = rt_retain(v_6248);
Val vn_ta_4 = rt_retain(v_6249);
Val vn_ta_5 = rt_retain(v_6250);
Val vn_ta_6 = rt_retain(v_6251);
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
if (!vn_t25981) rt_match_fail();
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
Val fn_1079_emitInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26013 = rt_retain(args[0]);
int vn_t26014 = 0;
if (!vn_t26014) {
VN_OWN Val v_6258 = rt_retain(vn_t26013);
vn_t26014 = 1;
{
{ VN_OWN Val v_6259 = ({
VN_OWN Val vn_t26015 = rt_retain(g_ctor_0);
rt_array_new(vn_t26015);
});
{ VN_OWN Val v_6260 = ({
VN_OWN Val vn_t26016 = rt_retain(g_ctor_0);
rt_array_new(vn_t26016);
});
{ VN_OWN Val v_6261 = ({
VN_OWN Val vn_t26017 = rt_retain(v_6258);
VN_OWN Val vn_t26018 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26019 = ({
VN_OWN Val vn_t26020 = rt_retain(v_6258);
rt_array_length(vn_t26020);
});
VN_OWN Val vn_t26021 = rt_retain(v_6259);
VN_OWN Val vn_t26022 = rt_retain(v_6260);
rt_call_top(fn_1080_emitInterpParts, 5, (Val[]){vn_t26017, vn_t26018, vn_t26019, vn_t26021, vn_t26022});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26023 = ({
VN_OWN Val vn_t26025 = rt_retain(v_6259);
rt_array_length(vn_t26025);
});
VN_OWN Val vn_t26024 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26023, vn_t26024)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_str_new(\"\", 0)", 17);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t26026 = ({
VN_OWN Val vn_t26028 = ({
VN_OWN Val vn_t26030 = ({
VN_OWN Val vn_t26032 = ({
VN_OWN Val vn_t26034 = ({
VN_OWN Val vn_t26036 = rt_str_new("({\n", 3);
VN_OWN Val vn_t26037 = ({
VN_OWN Val vn_t26038 = rt_retain(v_6260);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t26038});
});
rt_str_concat(vn_t26036, vn_t26037);
});
VN_OWN Val vn_t26035 = rt_str_new("rt_str_concat_many(", 19);
rt_str_concat(vn_t26034, vn_t26035);
});
VN_OWN Val vn_t26033 = ({
VN_OWN Val vn_t26039 = ({
VN_OWN Val vn_t26040 = rt_retain(v_6259);
rt_array_length(vn_t26040);
});
rt_str_from_int(vn_t26039);
});
rt_str_concat(vn_t26032, vn_t26033);
});
VN_OWN Val vn_t26031 = rt_str_new(", (Val[]){", 10);
rt_str_concat(vn_t26030, vn_t26031);
});
VN_OWN Val vn_t26029 = ({
VN_OWN Val vn_t26041 = rt_retain(v_6259);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t26041});
});
rt_str_concat(vn_t26028, vn_t26029);
});
VN_OWN Val vn_t26027 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t26026, vn_t26027);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t26014) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1080_emitInterpParts(Val *env, Val *args) {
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
VN_OWN Val vn_t26042 = rt_retain(args[0]);
VN_OWN Val vn_t26043 = rt_retain(args[1]);
VN_OWN Val vn_t26044 = rt_retain(args[2]);
VN_OWN Val vn_t26045 = rt_retain(args[3]);
VN_OWN Val vn_t26046 = rt_retain(args[4]);
int vn_t26047 = 0;
if (!vn_t26047) {
VN_OWN Val v_6262 = rt_retain(vn_t26042);
VN_OWN Val v_6263 = rt_retain(vn_t26043);
VN_OWN Val v_6264 = rt_retain(vn_t26044);
VN_OWN Val v_6265 = rt_retain(vn_t26045);
VN_OWN Val v_6266 = rt_retain(vn_t26046);
vn_t26047 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26048 = rt_retain(v_6263);
VN_OWN Val vn_t26049 = rt_retain(v_6264);
rt_retain(vn_bool(rt_ge(vn_t26048, vn_t26049)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6267 = ({
VN_OWN Val vn_t26050 = rt_retain(v_6262);
VN_OWN Val vn_t26051 = rt_retain(v_6263);
rt_array_get(vn_t26050, vn_t26051);
});
{ VN_OWN Val v_6268 = ({
VN_OWN Val vn_t26052 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26052});
});
{ VN_OWN Val v_6269 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26053 = ({
VN_OWN Val vn_t26055 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t26055, 5));
});
VN_OWN Val vn_t26054 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26053, vn_t26054)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26056 = ({
VN_OWN Val vn_t26058 = ({
VN_OWN Val vn_t26060 = ({
VN_OWN Val vn_t26062 = rt_str_new("rt_str_new(", 11);
VN_OWN Val vn_t26063 = ({
VN_OWN Val vn_t26064 = ({
VN_OWN Val vn_t26065 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t26065, 6));
});
rt_call_top(fn_1030_cStrLit, 1, (Val[]){vn_t26064});
});
rt_str_concat(vn_t26062, vn_t26063);
});
VN_OWN Val vn_t26061 = rt_str_new(", ", 2);
rt_str_concat(vn_t26060, vn_t26061);
});
VN_OWN Val vn_t26059 = ({
VN_OWN Val vn_t26066 = ({
VN_OWN Val vn_t26067 = ({
VN_OWN Val vn_t26068 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t26068, 6));
});
rt_call_top(fn_1032_cStrLen, 1, (Val[]){vn_t26067});
});
rt_str_from_int(vn_t26066);
});
rt_str_concat(vn_t26058, vn_t26059);
});
VN_OWN Val vn_t26057 = rt_str_new(")", 1);
rt_str_concat(vn_t26056, vn_t26057);
})) : (({
VN_OWN Val vn_t26069 = ({
VN_OWN Val vn_t26071 = rt_str_new("rt_str_of_val(", 14);
VN_OWN Val vn_t26072 = ({
VN_OWN Val vn_t26073 = ({
VN_OWN Val vn_t26074 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t26074, 6));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26073});
});
rt_str_concat(vn_t26071, vn_t26072);
});
VN_OWN Val vn_t26070 = rt_str_new(")", 1);
rt_str_concat(vn_t26069, vn_t26070);
}));
});
{ VN_OWN Val v_6270 = ({
VN_OWN Val vn_t26075 = rt_retain(v_6265);
VN_OWN Val vn_t26076 = rt_retain(v_6268);
(rt_array_push(vn_t26075, vn_t26076), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6271 = ({
VN_OWN Val vn_t26077 = rt_retain(v_6266);
VN_OWN Val vn_t26078 = ({
VN_OWN Val vn_t26079 = ({
VN_OWN Val vn_t26081 = ({
VN_OWN Val vn_t26083 = ({
VN_OWN Val vn_t26085 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t26086 = rt_retain(v_6268);
rt_str_concat(vn_t26085, vn_t26086);
});
VN_OWN Val vn_t26084 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26083, vn_t26084);
});
VN_OWN Val vn_t26082 = rt_retain(v_6269);
rt_str_concat(vn_t26081, vn_t26082);
});
VN_OWN Val vn_t26080 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26079, vn_t26080);
});
(rt_array_push(vn_t26077, vn_t26078), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6262);
Val vn_ta_1 = ({
VN_OWN Val vn_t26087 = rt_retain(v_6263);
VN_OWN Val vn_t26088 = rt_int((int64_t)1LL);
rt_add(vn_t26087, vn_t26088);
});
Val vn_ta_2 = rt_retain(v_6264);
Val vn_ta_3 = rt_retain(v_6265);
Val vn_ta_4 = rt_retain(v_6266);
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
if (!vn_t26047) rt_match_fail();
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
Val fn_1081_emitApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26089 = rt_retain(args[0]);
int vn_t26090 = 0;
if (!vn_t26090) {
VN_OWN Val v_6272 = rt_retain(vn_t26089);
vn_t26090 = 1;
{
{ VN_OWN Val v_6273 = ({
VN_OWN Val vn_t26091 = rt_retain(v_6272);
rt_retain(rt_rec_get(vn_t26091, 18));
});
{ VN_OWN Val v_6274 = ({
VN_OWN Val vn_t26092 = rt_retain(v_6272);
rt_retain(rt_rec_get(vn_t26092, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26093 = ({
VN_OWN Val vn_t26095 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26095, 7));
});
VN_OWN Val vn_t26094 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t26093, vn_t26094)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26096 = ({
VN_OWN Val vn_t26097 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26097, 155));
});
VN_OWN Val vn_t26098 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1071_emitBuiltinCall, 2, (Val[]){vn_t26096, vn_t26098});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26099 = ({
VN_OWN Val vn_t26101 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26101, 7));
});
VN_OWN Val vn_t26100 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t26099, vn_t26100)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26102 = ({
VN_OWN Val vn_t26104 = ({
VN_OWN Val vn_t26105 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26105, 157));
});
rt_array_length(vn_t26104);
});
VN_OWN Val vn_t26103 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26102, vn_t26103)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26106 = ({
VN_OWN Val vn_t26107 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26107, 156));
});
VN_OWN Val vn_t26108 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1082_emitDynamicMethod, 2, (Val[]){vn_t26106, vn_t26108});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6275 = ({
VN_OWN Val vn_t26109 = ({
VN_OWN Val vn_t26110 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26110, 157));
});
VN_OWN Val vn_t26111 = rt_int((int64_t)0LL);
rt_array_get(vn_t26109, vn_t26111);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26112 = ({
VN_OWN Val vn_t26114 = rt_retain(v_6275);
rt_retain(rt_rec_get(vn_t26114, 122));
});
VN_OWN Val vn_t26113 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26112, vn_t26113)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26115 = ({
VN_OWN Val vn_t26116 = rt_retain(v_6275);
rt_retain(rt_rec_get(vn_t26116, 123));
});
VN_OWN Val vn_t26117 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1072_emitCallTopFn, 2, (Val[]){vn_t26115, vn_t26117});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t26118 = rt_str_new("internal: class method implementation is not a function", 55);
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t26118});
}
goto vn_loop_done;

}
}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26119 = ({
VN_OWN Val vn_t26121 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26121, 7));
});
VN_OWN Val vn_t26120 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t26119, vn_t26120)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26122 = ({
VN_OWN Val vn_t26123 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26123, 19));
});
VN_OWN Val vn_t26124 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1076_emitOpCall, 2, (Val[]){vn_t26122, vn_t26124});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26125 = ({
VN_OWN Val vn_t26127 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26127, 7));
});
VN_OWN Val vn_t26126 = rt_retain(g_ctor_117);
rt_retain(vn_bool(rt_eq(vn_t26125, vn_t26126)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t26128 = ({
VN_OWN Val vn_t26130 = rt_retain(v_6274);
rt_array_length(vn_t26130);
});
VN_OWN Val vn_t26129 = ({
VN_OWN Val vn_t26132 = ({
VN_OWN Val vn_t26131 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26131, 148));
});
rt_retain(rt_rec_get(vn_t26132, 142));
});
rt_retain(vn_bool(rt_eq(vn_t26128, vn_t26129)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26133 = ({
VN_OWN Val vn_t26134 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26134, 148));
});
VN_OWN Val vn_t26135 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1073_emitCallCtor, 2, (Val[]){vn_t26133, vn_t26135});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26136 = ({
VN_OWN Val vn_t26138 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26138, 7));
});
VN_OWN Val vn_t26137 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t26136, vn_t26137)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t26139 = ({
VN_OWN Val vn_t26141 = rt_retain(v_6274);
rt_array_length(vn_t26141);
});
VN_OWN Val vn_t26140 = ({
VN_OWN Val vn_t26143 = ({
VN_OWN Val vn_t26142 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26142, 18));
});
rt_retain(rt_rec_get(vn_t26143, 161));
});
rt_retain(vn_bool(rt_eq(vn_t26139, vn_t26140)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26144 = ({
VN_OWN Val vn_t26145 = rt_retain(v_6273);
rt_retain(rt_rec_get(vn_t26145, 18));
});
VN_OWN Val vn_t26146 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1072_emitCallTopFn, 2, (Val[]){vn_t26144, vn_t26146});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t26147 = rt_retain(v_6273);
VN_OWN Val vn_t26148 = rt_retain(v_6274);
vn_result = rt_tail_make(fn_1074_emitGenericCall, 2, (Val[]){vn_t26147, vn_t26148});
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
if (!vn_t26090) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1082_emitDynamicMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26149 = rt_retain(args[0]);
VN_OWN Val vn_t26150 = rt_retain(args[1]);
int vn_t26151 = 0;
if (!vn_t26151) {
VN_OWN Val v_6276 = rt_retain(vn_t26149);
VN_OWN Val v_6277 = rt_retain(vn_t26150);
vn_t26151 = 1;
{
{ VN_OWN Val v_6278 = ({
VN_OWN Val vn_t26152 = rt_retain(v_6277);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t26152});
});
{ VN_OWN Val v_6279 = ({
VN_OWN Val vn_t26153 = get_14_gInstances();
rt_map_keys(vn_t26153);
});
{ VN_OWN Val v_6280 = ({
VN_OWN Val vn_t26154 = rt_retain(g_ctor_0);
rt_array_new(vn_t26154);
});
{ VN_OWN Val v_6281 = ({
VN_OWN Val vn_t26155 = rt_retain(v_6280);
VN_OWN Val vn_t26156 = ({
VN_OWN Val vn_t26157 = ({
VN_OWN Val vn_t26159 = rt_str_new("({\n", 3);
VN_OWN Val vn_t26160 = ({
VN_OWN Val vn_t26161 = rt_retain(v_6278);
rt_retain(rt_rec_get(vn_t26161, 245));
});
rt_str_concat(vn_t26159, vn_t26160);
});
VN_OWN Val vn_t26158 = rt_str_new("Val vn_dres = 0;\n", 17);
rt_str_concat(vn_t26157, vn_t26158);
});
(rt_array_push(vn_t26155, vn_t26156), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6282 = ({
VN_OWN Val vn_t26162 = rt_retain(v_6280);
VN_OWN Val vn_t26163 = rt_retain(v_6279);
VN_OWN Val vn_t26164 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26165 = ({
VN_OWN Val vn_t26166 = rt_retain(v_6279);
rt_array_length(vn_t26166);
});
VN_OWN Val vn_t26167 = rt_retain(v_6276);
VN_OWN Val vn_t26168 = rt_retain(v_6278);
rt_call_top(fn_1083_emitDynamicCandidates, 6, (Val[]){vn_t26162, vn_t26163, vn_t26164, vn_t26165, vn_t26167, vn_t26168});
});
{ VN_OWN Val v_6283 = ({
VN_OWN Val vn_t26169 = rt_retain(v_6280);
VN_OWN Val vn_t26170 = ({
VN_OWN Val vn_t26171 = ({
VN_OWN Val vn_t26173 = rt_str_new("if (vn_dres == 0) { rt_panic(\"no instance for class ", 52);
VN_OWN Val vn_t26174 = ({
VN_OWN Val vn_t26176 = ({
VN_OWN Val vn_t26175 = rt_retain(v_6276);
rt_retain(rt_rec_get(vn_t26175, 192));
});
rt_retain(rt_rec_get(vn_t26176, 190));
});
rt_str_concat(vn_t26173, vn_t26174);
});
VN_OWN Val vn_t26172 = rt_str_new("\"); }\nvn_dres;\n})", 17);
rt_str_concat(vn_t26171, vn_t26172);
});
(rt_array_push(vn_t26169, vn_t26170), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t26177 = rt_retain(v_6280);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t26177});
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
if (!vn_t26151) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1083_emitDynamicCandidates(Val *env, Val *args) {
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
VN_OWN Val vn_t26178 = rt_retain(args[0]);
VN_OWN Val vn_t26179 = rt_retain(args[1]);
VN_OWN Val vn_t26180 = rt_retain(args[2]);
VN_OWN Val vn_t26181 = rt_retain(args[3]);
VN_OWN Val vn_t26182 = rt_retain(args[4]);
VN_OWN Val vn_t26183 = rt_retain(args[5]);
int vn_t26184 = 0;
if (!vn_t26184) {
VN_OWN Val v_6284 = rt_retain(vn_t26178);
VN_OWN Val v_6285 = rt_retain(vn_t26179);
VN_OWN Val v_6286 = rt_retain(vn_t26180);
VN_OWN Val v_6287 = rt_retain(vn_t26181);
VN_OWN Val v_6288 = rt_retain(vn_t26182);
VN_OWN Val v_6289 = rt_retain(vn_t26183);
vn_t26184 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26185 = rt_retain(v_6286);
VN_OWN Val vn_t26186 = rt_retain(v_6287);
rt_retain(vn_bool(rt_ge(vn_t26185, vn_t26186)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6290 = ({
VN_OWN Val vn_t26187 = rt_retain(v_6285);
VN_OWN Val vn_t26188 = rt_retain(v_6286);
rt_array_get(vn_t26187, vn_t26188);
});
{ VN_OWN Val v_6291 = ({
VN_OWN Val vn_t26189 = get_14_gInstances();
VN_OWN Val vn_t26190 = rt_retain(v_6290);
VN_OWN Val vn_t26191 = rt_int((int64_t)0LL);
rt_map_get(vn_t26189, vn_t26190, vn_t26191);
});
{ VN_OWN Val v_6292 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26192 = ({
VN_OWN Val vn_t26195 = ({
VN_OWN Val vn_t26194 = rt_retain(v_6291);
rt_retain(rt_rec_get(vn_t26194, 229));
});
rt_retain(rt_rec_get(vn_t26195, 190));
});
VN_OWN Val vn_t26193 = ({
VN_OWN Val vn_t26197 = ({
VN_OWN Val vn_t26196 = rt_retain(v_6288);
rt_retain(rt_rec_get(vn_t26196, 192));
});
rt_retain(rt_rec_get(vn_t26197, 190));
});
rt_retain(vn_bool(rt_eq(vn_t26192, vn_t26193)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t26198 = ({
VN_OWN Val vn_t26199 = rt_retain(v_6291);
rt_retain(rt_rec_get(vn_t26199, 193));
});
VN_OWN Val vn_t26200 = ({
VN_OWN Val vn_t26201 = rt_retain(v_6288);
rt_retain(rt_rec_get(vn_t26201, 160));
});
rt_retain(vn_bool(rt_map_has(vn_t26198, vn_t26200)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26202 = ({
VN_OWN Val vn_t26204 = ({
VN_OWN Val vn_t26205 = rt_retain(v_6289);
rt_retain(rt_rec_get(vn_t26205, 53));
});
rt_array_length(vn_t26204);
});
VN_OWN Val vn_t26203 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t26202, vn_t26203)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6293 = ({
VN_OWN Val vn_t26206 = ({
VN_OWN Val vn_t26207 = rt_retain(v_6291);
rt_retain(rt_rec_get(vn_t26207, 193));
});
VN_OWN Val vn_t26208 = ({
VN_OWN Val vn_t26209 = rt_retain(v_6288);
rt_retain(rt_rec_get(vn_t26209, 160));
});
VN_OWN Val vn_t26210 = rt_int((int64_t)0LL);
rt_map_get(vn_t26206, vn_t26208, vn_t26210);
});
({
VN_OWN Val v_6294 = ({
VN_OWN Val vn_t26211 = ({
VN_OWN Val vn_t26212 = rt_retain(v_6291);
rt_retain(rt_rec_get(vn_t26212, 231));
});
VN_OWN Val vn_t26213 = ({
VN_OWN Val vn_t26214 = ({
VN_OWN Val vn_t26215 = rt_retain(v_6289);
rt_retain(rt_rec_get(vn_t26215, 53));
});
VN_OWN Val vn_t26216 = rt_int((int64_t)0LL);
rt_array_get(vn_t26214, vn_t26216);
});
rt_call_top(fn_1084_emitTypeGuard, 2, (Val[]){vn_t26211, vn_t26213});
});
({
VN_OWN Val v_6295 = ({
VN_OWN Val vn_t26217 = rt_retain(v_6284);
VN_OWN Val vn_t26218 = ({
VN_OWN Val vn_t26219 = ({
VN_OWN Val vn_t26221 = ({
VN_OWN Val vn_t26223 = ({
VN_OWN Val vn_t26225 = ({
VN_OWN Val vn_t26227 = ({
VN_OWN Val vn_t26229 = ({
VN_OWN Val vn_t26231 = ({
VN_OWN Val vn_t26233 = rt_str_new("if (", 4);
VN_OWN Val vn_t26234 = rt_retain(v_6294);
rt_str_concat(vn_t26233, vn_t26234);
});
VN_OWN Val vn_t26232 = rt_str_new(") { vn_dres = rt_call_top(", 26);
rt_str_concat(vn_t26231, vn_t26232);
});
VN_OWN Val vn_t26230 = ({
VN_OWN Val vn_t26236 = ({
VN_OWN Val vn_t26235 = rt_retain(v_6293);
rt_retain(rt_rec_get(vn_t26235, 123));
});
rt_retain(rt_rec_get(vn_t26236, 214));
});
rt_str_concat(vn_t26229, vn_t26230);
});
VN_OWN Val vn_t26228 = rt_str_new(", ", 2);
rt_str_concat(vn_t26227, vn_t26228);
});
VN_OWN Val vn_t26226 = ({
VN_OWN Val vn_t26237 = ({
VN_OWN Val vn_t26238 = ({
VN_OWN Val vn_t26239 = rt_retain(v_6289);
rt_retain(rt_rec_get(vn_t26239, 53));
});
rt_array_length(vn_t26238);
});
rt_str_from_int(vn_t26237);
});
rt_str_concat(vn_t26225, vn_t26226);
});
VN_OWN Val vn_t26224 = rt_str_new(", ", 2);
rt_str_concat(vn_t26223, vn_t26224);
});
VN_OWN Val vn_t26222 = ({
VN_OWN Val vn_t26240 = ({
VN_OWN Val vn_t26241 = rt_retain(v_6289);
rt_retain(rt_rec_get(vn_t26241, 53));
});
rt_call_top(fn_1070_argsArrayExpr, 1, (Val[]){vn_t26240});
});
rt_str_concat(vn_t26221, vn_t26222);
});
VN_OWN Val vn_t26220 = rt_str_new("); }\n", 5);
rt_str_concat(vn_t26219, vn_t26220);
});
(rt_array_push(vn_t26217, vn_t26218), rt_retain(g_ctor_0));
});
rt_int((int64_t)0LL);
});
});
})) : (rt_int((int64_t)0LL));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6284);
Val vn_ta_1 = rt_retain(v_6285);
Val vn_ta_2 = ({
VN_OWN Val vn_t26242 = rt_retain(v_6286);
VN_OWN Val vn_t26243 = rt_int((int64_t)1LL);
rt_add(vn_t26242, vn_t26243);
});
Val vn_ta_3 = rt_retain(v_6287);
Val vn_ta_4 = rt_retain(v_6288);
Val vn_ta_5 = rt_retain(v_6289);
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
if (!vn_t26184) rt_match_fail();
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
Val fn_1084_emitTypeGuard(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26244 = rt_retain(args[0]);
VN_OWN Val vn_t26245 = rt_retain(args[1]);
int vn_t26246 = 0;
if (!vn_t26246) {
VN_OWN Val v_6296 = rt_retain(vn_t26244);
VN_OWN Val v_6297 = rt_retain(vn_t26245);
vn_t26246 = 1;
{
{ VN_OWN Val v_6298 = ({
VN_OWN Val vn_t26247 = rt_retain(v_6296);
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t26247});
});
{ VN_OWN Val v_6299 = ({
VN_OWN Val vn_t26248 = rt_retain(v_6298);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t26248});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26249 = rt_retain(v_6299);
VN_OWN Val vn_t26250 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t26249, vn_t26250)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6300 = ({
VN_OWN Val vn_t26251 = ({
VN_OWN Val vn_t26252 = ({
VN_OWN Val vn_t26253 = rt_retain(v_6298);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t26253});
});
VN_OWN Val vn_t26254 = rt_int((int64_t)1LL);
rt_array_get(vn_t26252, vn_t26254);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t26251});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26255 = rt_retain(v_6300);
VN_OWN Val vn_t26256 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t26255, vn_t26256)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t26257 = rt_retain(v_6300);
VN_OWN Val vn_t26258 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t26257, vn_t26258)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26259 = ({
VN_OWN Val vn_t26261 = rt_str_new("rt_is_int(", 10);
VN_OWN Val vn_t26262 = rt_retain(v_6297);
rt_str_concat(vn_t26261, vn_t26262);
});
VN_OWN Val vn_t26260 = rt_str_new(")", 1);
rt_str_concat(vn_t26259, vn_t26260);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26263 = rt_retain(v_6300);
VN_OWN Val vn_t26264 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t26263, vn_t26264)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26265 = ({
VN_OWN Val vn_t26267 = rt_str_new("rt_is_str(", 10);
VN_OWN Val vn_t26268 = rt_retain(v_6297);
rt_str_concat(vn_t26267, vn_t26268);
});
VN_OWN Val vn_t26266 = rt_str_new(")", 1);
rt_str_concat(vn_t26265, vn_t26266);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26269 = rt_retain(v_6300);
VN_OWN Val vn_t26270 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t26269, vn_t26270)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26271 = ({
VN_OWN Val vn_t26273 = rt_str_new("rt_is_float(", 12);
VN_OWN Val vn_t26274 = rt_retain(v_6297);
rt_str_concat(vn_t26273, vn_t26274);
});
VN_OWN Val vn_t26272 = rt_str_new(")", 1);
rt_str_concat(vn_t26271, vn_t26272);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26275 = rt_retain(v_6300);
VN_OWN Val vn_t26276 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t26275, vn_t26276)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26277 = ({
VN_OWN Val vn_t26279 = rt_str_new("rt_is_char(", 11);
VN_OWN Val vn_t26280 = rt_retain(v_6297);
rt_str_concat(vn_t26279, vn_t26280);
});
VN_OWN Val vn_t26278 = rt_str_new(")", 1);
rt_str_concat(vn_t26277, vn_t26278);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t26281 = ({
VN_OWN Val vn_t26283 = rt_str_new("rt_is_adt(", 10);
VN_OWN Val vn_t26284 = rt_retain(v_6297);
rt_str_concat(vn_t26283, vn_t26284);
});
VN_OWN Val vn_t26282 = rt_str_new(")", 1);
rt_str_concat(vn_t26281, vn_t26282);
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
VN_OWN Val vn_t26285 = rt_retain(v_6299);
VN_OWN Val vn_t26286 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t26285, vn_t26286)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26287 = ({
VN_OWN Val vn_t26289 = rt_str_new("rt_is_rec(", 10);
VN_OWN Val vn_t26290 = rt_retain(v_6297);
rt_str_concat(vn_t26289, vn_t26290);
});
VN_OWN Val vn_t26288 = rt_str_new(")", 1);
rt_str_concat(vn_t26287, vn_t26288);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t26291 = ({
VN_OWN Val vn_t26293 = rt_str_new("rt_is_adt(", 10);
VN_OWN Val vn_t26294 = rt_retain(v_6297);
rt_str_concat(vn_t26293, vn_t26294);
});
VN_OWN Val vn_t26292 = rt_str_new(")", 1);
rt_str_concat(vn_t26291, vn_t26292);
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
if (!vn_t26246) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1085_emitCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26295 = rt_retain(args[0]);
int vn_t26296 = 0;
if (!vn_t26296) {
VN_OWN Val v_6301 = rt_retain(vn_t26295);
vn_t26296 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26297 = ({
VN_OWN Val vn_t26299 = ({
VN_OWN Val vn_t26300 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26300, 40));
});
rt_array_length(vn_t26299);
});
VN_OWN Val vn_t26298 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26297, vn_t26298)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t26301 = ({
VN_OWN Val vn_t26307 = ({
VN_OWN Val vn_t26306 = ({
VN_OWN Val vn_t26303 = ({
VN_OWN Val vn_t26304 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26304, 40));
});
VN_OWN Val vn_t26305 = rt_int((int64_t)0LL);
rt_array_get(vn_t26303, vn_t26305);
});
rt_retain(rt_rec_get(vn_t26306, 167));
});
rt_retain(rt_rec_get(vn_t26307, 7));
});
VN_OWN Val vn_t26302 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t26301, vn_t26302)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6302 = ({
VN_OWN Val vn_t26308 = ({
VN_OWN Val vn_t26309 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26309, 39));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26308});
});
{ VN_OWN Val v_6303 = ({
VN_OWN Val vn_t26310 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26310});
});
{ VN_OWN Val v_6304 = ({
VN_OWN Val vn_t26311 = ({
VN_OWN Val vn_t26315 = ({
VN_OWN Val vn_t26312 = ({
VN_OWN Val vn_t26313 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26313, 40));
});
VN_OWN Val vn_t26314 = rt_int((int64_t)0LL);
rt_array_get(vn_t26312, vn_t26314);
});
rt_retain(rt_rec_get(vn_t26315, 168));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26311});
});
vn_result = ({
VN_OWN Val vn_t26316 = ({
VN_OWN Val vn_t26318 = ({
VN_OWN Val vn_t26320 = ({
VN_OWN Val vn_t26322 = ({
VN_OWN Val vn_t26324 = ({
VN_OWN Val vn_t26326 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t26327 = rt_retain(v_6303);
rt_str_concat(vn_t26326, vn_t26327);
});
VN_OWN Val vn_t26325 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26324, vn_t26325);
});
VN_OWN Val vn_t26323 = rt_retain(v_6302);
rt_str_concat(vn_t26322, vn_t26323);
});
VN_OWN Val vn_t26321 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26320, vn_t26321);
});
VN_OWN Val vn_t26319 = rt_retain(v_6304);
rt_str_concat(vn_t26318, vn_t26319);
});
VN_OWN Val vn_t26317 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t26316, vn_t26317);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_6305 = ({
VN_OWN Val vn_t26328 = rt_retain(g_ctor_0);
rt_array_new(vn_t26328);
});
{ VN_OWN Val v_6306 = ({
VN_OWN Val vn_t26329 = rt_retain(g_ctor_0);
rt_array_new(vn_t26329);
});
{ VN_OWN Val v_6307 = ({
VN_OWN Val vn_t26330 = ({
VN_OWN Val vn_t26331 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26331, 40));
});
VN_OWN Val vn_t26332 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26333 = ({
VN_OWN Val vn_t26334 = ({
VN_OWN Val vn_t26335 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26335, 40));
});
rt_array_length(vn_t26334);
});
VN_OWN Val vn_t26336 = rt_retain(v_6305);
VN_OWN Val vn_t26337 = rt_retain(v_6306);
rt_call_top(fn_1086_emitCaseSplit, 5, (Val[]){vn_t26330, vn_t26332, vn_t26333, vn_t26336, vn_t26337});
});
{
VN_OWN Val vn_t26338 = ({
VN_OWN Val vn_t26339 = ({
VN_OWN Val vn_t26340 = rt_retain(v_6301);
rt_retain(rt_rec_get(vn_t26340, 39));
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t26339});
});
VN_OWN Val vn_t26341 = rt_retain(v_6305);
VN_OWN Val vn_t26342 = rt_retain(v_6306);
vn_result = rt_tail_make(fn_1065_emitMatch, 3, (Val[]){vn_t26338, vn_t26341, vn_t26342});
}
goto vn_loop_done;

}

}

}

}
}

}

}
if (!vn_t26296) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1086_emitCaseSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t26343 = rt_retain(args[0]);
VN_OWN Val vn_t26344 = rt_retain(args[1]);
VN_OWN Val vn_t26345 = rt_retain(args[2]);
VN_OWN Val vn_t26346 = rt_retain(args[3]);
VN_OWN Val vn_t26347 = rt_retain(args[4]);
int vn_t26348 = 0;
if (!vn_t26348) {
VN_OWN Val v_6308 = rt_retain(vn_t26343);
VN_OWN Val v_6309 = rt_retain(vn_t26344);
VN_OWN Val v_6310 = rt_retain(vn_t26345);
VN_OWN Val v_6311 = rt_retain(vn_t26346);
VN_OWN Val v_6312 = rt_retain(vn_t26347);
vn_t26348 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26349 = rt_retain(v_6309);
VN_OWN Val vn_t26350 = rt_retain(v_6310);
rt_retain(vn_bool(rt_ge(vn_t26349, vn_t26350)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6313 = ({
VN_OWN Val vn_t26351 = rt_retain(v_6308);
VN_OWN Val vn_t26352 = rt_retain(v_6309);
rt_array_get(vn_t26351, vn_t26352);
});
{ VN_OWN Val v_6314 = ({
VN_OWN Val vn_t26353 = rt_retain(v_6311);
VN_OWN Val vn_t26354 = ({
VN_OWN Val vn_t26355 = ({
VN_OWN Val vn_t26356 = rt_retain(v_6313);
rt_retain(rt_rec_get(vn_t26356, 167));
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t26355});
});
(rt_array_push(vn_t26353, vn_t26354), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6315 = ({
VN_OWN Val vn_t26357 = rt_retain(v_6312);
VN_OWN Val vn_t26358 = ({
VN_OWN Val vn_t26359 = rt_retain(v_6313);
rt_retain(rt_rec_get(vn_t26359, 168));
});
(rt_array_push(vn_t26357, vn_t26358), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6308);
Val vn_ta_1 = ({
VN_OWN Val vn_t26360 = rt_retain(v_6309);
VN_OWN Val vn_t26361 = rt_int((int64_t)1LL);
rt_add(vn_t26360, vn_t26361);
});
Val vn_ta_2 = rt_retain(v_6310);
Val vn_ta_3 = rt_retain(v_6311);
Val vn_ta_4 = rt_retain(v_6312);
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
if (!vn_t26348) rt_match_fail();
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
Val fn_1087_emitLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26362 = rt_retain(args[0]);
int vn_t26363 = 0;
if (!vn_t26363) {
VN_OWN Val v_6316 = rt_retain(vn_t26362);
vn_t26363 = 1;
{
{ VN_OWN Val v_6317 = ({
VN_OWN Val vn_t26364 = ({
VN_OWN Val vn_t26365 = rt_retain(g_ctor_0);
rt_call_top(fn_975_cgJobs, 1, (Val[]){vn_t26365});
});
VN_OWN Val vn_t26366 = ({
VN_OWN Val vn_t26367 = rt_retain(v_6316);
rt_retain(rt_rec_get(vn_t26367, 151));
});
rt_array_get(vn_t26364, vn_t26366);
});
{ VN_OWN Val v_6318 = ({
VN_OWN Val vn_t26368 = rt_retain(v_6317);
rt_retain(rt_rec_get(vn_t26368, 242));
});
{ VN_OWN Val v_6319 = ({
VN_OWN Val vn_t26369 = rt_retain(g_ctor_0);
rt_array_new(vn_t26369);
});
{ VN_OWN Val v_6320 = ({
VN_OWN Val vn_t26370 = rt_retain(v_6318);
VN_OWN Val vn_t26371 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26372 = ({
VN_OWN Val vn_t26373 = rt_retain(v_6318);
rt_array_length(vn_t26373);
});
VN_OWN Val vn_t26374 = rt_retain(v_6319);
rt_call_top(fn_1088_emitLamCaps, 4, (Val[]){vn_t26370, vn_t26371, vn_t26372, vn_t26374});
});
{ VN_OWN Val v_6321 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26375 = ({
VN_OWN Val vn_t26377 = rt_retain(v_6319);
rt_array_length(vn_t26377);
});
VN_OWN Val vn_t26376 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26375, vn_t26376)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t26378 = ({
VN_OWN Val vn_t26380 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t26381 = ({
VN_OWN Val vn_t26382 = rt_retain(v_6319);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t26382});
});
rt_str_concat(vn_t26380, vn_t26381);
});
VN_OWN Val vn_t26379 = rt_str_new("}", 1);
rt_str_concat(vn_t26378, vn_t26379);
}));
});
vn_result = ({
VN_OWN Val vn_t26383 = ({
VN_OWN Val vn_t26385 = ({
VN_OWN Val vn_t26387 = ({
VN_OWN Val vn_t26389 = ({
VN_OWN Val vn_t26391 = ({
VN_OWN Val vn_t26393 = ({
VN_OWN Val vn_t26395 = ({
VN_OWN Val vn_t26397 = rt_str_new("({\nrt_closure(", 14);
VN_OWN Val vn_t26398 = ({
VN_OWN Val vn_t26399 = rt_retain(v_6317);
rt_retain(rt_rec_get(vn_t26399, 243));
});
rt_str_concat(vn_t26397, vn_t26398);
});
VN_OWN Val vn_t26396 = rt_str_new(", ", 2);
rt_str_concat(vn_t26395, vn_t26396);
});
VN_OWN Val vn_t26394 = ({
VN_OWN Val vn_t26400 = ({
VN_OWN Val vn_t26401 = ({
VN_OWN Val vn_t26402 = rt_retain(v_6316);
rt_retain(rt_rec_get(vn_t26402, 150));
});
rt_array_length(vn_t26401);
});
rt_str_from_int(vn_t26400);
});
rt_str_concat(vn_t26393, vn_t26394);
});
VN_OWN Val vn_t26392 = rt_str_new(", ", 2);
rt_str_concat(vn_t26391, vn_t26392);
});
VN_OWN Val vn_t26390 = ({
VN_OWN Val vn_t26403 = ({
VN_OWN Val vn_t26404 = rt_retain(v_6319);
rt_array_length(vn_t26404);
});
rt_str_from_int(vn_t26403);
});
rt_str_concat(vn_t26389, vn_t26390);
});
VN_OWN Val vn_t26388 = rt_str_new(", ", 2);
rt_str_concat(vn_t26387, vn_t26388);
});
VN_OWN Val vn_t26386 = rt_retain(v_6321);
rt_str_concat(vn_t26385, vn_t26386);
});
VN_OWN Val vn_t26384 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t26383, vn_t26384);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t26363) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1088_emitLamCaps(Val *env, Val *args) {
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
VN_OWN Val vn_t26405 = rt_retain(args[0]);
VN_OWN Val vn_t26406 = rt_retain(args[1]);
VN_OWN Val vn_t26407 = rt_retain(args[2]);
VN_OWN Val vn_t26408 = rt_retain(args[3]);
int vn_t26409 = 0;
if (!vn_t26409) {
VN_OWN Val v_6322 = rt_retain(vn_t26405);
VN_OWN Val v_6323 = rt_retain(vn_t26406);
VN_OWN Val v_6324 = rt_retain(vn_t26407);
VN_OWN Val v_6325 = rt_retain(vn_t26408);
vn_t26409 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26410 = rt_retain(v_6323);
VN_OWN Val vn_t26411 = rt_retain(v_6324);
rt_retain(vn_bool(rt_ge(vn_t26410, vn_t26411)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6326 = ({
VN_OWN Val vn_t26412 = rt_retain(v_6325);
VN_OWN Val vn_t26413 = ({
VN_OWN Val vn_t26414 = rt_str_new("v_", 2);
VN_OWN Val vn_t26415 = ({
VN_OWN Val vn_t26416 = ({
VN_OWN Val vn_t26417 = rt_retain(v_6322);
VN_OWN Val vn_t26418 = rt_retain(v_6323);
rt_array_get(vn_t26417, vn_t26418);
});
rt_str_from_int(vn_t26416);
});
rt_str_concat(vn_t26414, vn_t26415);
});
(rt_array_push(vn_t26412, vn_t26413), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6322);
Val vn_ta_1 = ({
VN_OWN Val vn_t26419 = rt_retain(v_6323);
VN_OWN Val vn_t26420 = rt_int((int64_t)1LL);
rt_add(vn_t26419, vn_t26420);
});
Val vn_ta_2 = rt_retain(v_6324);
Val vn_ta_3 = rt_retain(v_6325);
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
if (!vn_t26409) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1089_emitRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26421 = rt_retain(args[0]);
int vn_t26422 = 0;
if (!vn_t26422) {
VN_OWN Val v_6327 = rt_retain(vn_t26421);
vn_t26422 = 1;
{
{ VN_OWN Val v_6328 = ({
VN_OWN Val vn_t26423 = rt_retain(v_6327);
rt_retain(rt_rec_get(vn_t26423, 13));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26424 = ({
VN_OWN Val vn_t26426 = rt_retain(v_6328);
rt_array_length(vn_t26426);
});
VN_OWN Val vn_t26425 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26424, vn_t26425)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_alloc_rec(0, NULL, NULL)", 27);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6329 = ({
VN_OWN Val vn_t26427 = rt_retain(g_ctor_0);
rt_array_new(vn_t26427);
});
{ VN_OWN Val v_6330 = ({
VN_OWN Val vn_t26428 = rt_retain(g_ctor_0);
rt_array_new(vn_t26428);
});
{ VN_OWN Val v_6331 = ({
VN_OWN Val vn_t26429 = rt_retain(v_6328);
VN_OWN Val vn_t26430 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26431 = ({
VN_OWN Val vn_t26432 = rt_retain(v_6328);
rt_array_length(vn_t26432);
});
VN_OWN Val vn_t26433 = rt_retain(v_6329);
VN_OWN Val vn_t26434 = rt_retain(v_6330);
rt_call_top(fn_1090_emitRecordParts, 5, (Val[]){vn_t26429, vn_t26430, vn_t26431, vn_t26433, vn_t26434});
});
{ VN_OWN Val v_6332 = ({
VN_OWN Val vn_t26435 = rt_retain(v_6330);
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t26435});
});
vn_result = ({
VN_OWN Val vn_t26436 = ({
VN_OWN Val vn_t26438 = ({
VN_OWN Val vn_t26440 = ({
VN_OWN Val vn_t26442 = ({
VN_OWN Val vn_t26444 = ({
VN_OWN Val vn_t26446 = ({
VN_OWN Val vn_t26448 = ({
VN_OWN Val vn_t26450 = rt_str_new("({\n", 3);
VN_OWN Val vn_t26451 = ({
VN_OWN Val vn_t26452 = rt_retain(v_6332);
rt_retain(rt_rec_get(vn_t26452, 245));
});
rt_str_concat(vn_t26450, vn_t26451);
});
VN_OWN Val vn_t26449 = rt_str_new("rt_alloc_rec(", 13);
rt_str_concat(vn_t26448, vn_t26449);
});
VN_OWN Val vn_t26447 = ({
VN_OWN Val vn_t26453 = ({
VN_OWN Val vn_t26454 = rt_retain(v_6328);
rt_array_length(vn_t26454);
});
rt_str_from_int(vn_t26453);
});
rt_str_concat(vn_t26446, vn_t26447);
});
VN_OWN Val vn_t26445 = rt_str_new(", (const uint32_t[]){", 21);
rt_str_concat(vn_t26444, vn_t26445);
});
VN_OWN Val vn_t26443 = ({
VN_OWN Val vn_t26455 = rt_retain(v_6329);
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t26455});
});
rt_str_concat(vn_t26442, vn_t26443);
});
VN_OWN Val vn_t26441 = rt_str_new("}, (const Val[]){", 17);
rt_str_concat(vn_t26440, vn_t26441);
});
VN_OWN Val vn_t26439 = ({
VN_OWN Val vn_t26456 = ({
VN_OWN Val vn_t26457 = rt_retain(v_6332);
rt_retain(rt_rec_get(vn_t26457, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t26456});
});
rt_str_concat(vn_t26438, vn_t26439);
});
VN_OWN Val vn_t26437 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t26436, vn_t26437);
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
if (!vn_t26422) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1090_emitRecordParts(Val *env, Val *args) {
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
VN_OWN Val vn_t26458 = rt_retain(args[0]);
VN_OWN Val vn_t26459 = rt_retain(args[1]);
VN_OWN Val vn_t26460 = rt_retain(args[2]);
VN_OWN Val vn_t26461 = rt_retain(args[3]);
VN_OWN Val vn_t26462 = rt_retain(args[4]);
int vn_t26463 = 0;
if (!vn_t26463) {
VN_OWN Val v_6333 = rt_retain(vn_t26458);
VN_OWN Val v_6334 = rt_retain(vn_t26459);
VN_OWN Val v_6335 = rt_retain(vn_t26460);
VN_OWN Val v_6336 = rt_retain(vn_t26461);
VN_OWN Val v_6337 = rt_retain(vn_t26462);
vn_t26463 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26464 = rt_retain(v_6334);
VN_OWN Val vn_t26465 = rt_retain(v_6335);
rt_retain(vn_bool(rt_ge(vn_t26464, vn_t26465)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6338 = ({
VN_OWN Val vn_t26466 = rt_retain(v_6333);
VN_OWN Val vn_t26467 = rt_retain(v_6334);
rt_array_get(vn_t26466, vn_t26467);
});
{ VN_OWN Val v_6339 = ({
VN_OWN Val vn_t26468 = rt_retain(v_6336);
VN_OWN Val vn_t26469 = ({
VN_OWN Val vn_t26470 = ({
VN_OWN Val vn_t26471 = rt_retain(v_6338);
rt_retain(rt_rec_get(vn_t26471, 147));
});
rt_str_from_int(vn_t26470);
});
(rt_array_push(vn_t26468, vn_t26469), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6340 = ({
VN_OWN Val vn_t26472 = rt_retain(v_6337);
VN_OWN Val vn_t26473 = ({
VN_OWN Val vn_t26474 = rt_retain(v_6338);
rt_retain(rt_rec_get(vn_t26474, 27));
});
(rt_array_push(vn_t26472, vn_t26473), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6333);
Val vn_ta_1 = ({
VN_OWN Val vn_t26475 = rt_retain(v_6334);
VN_OWN Val vn_t26476 = rt_int((int64_t)1LL);
rt_add(vn_t26475, vn_t26476);
});
Val vn_ta_2 = rt_retain(v_6335);
Val vn_ta_3 = rt_retain(v_6336);
Val vn_ta_4 = rt_retain(v_6337);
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
if (!vn_t26463) rt_match_fail();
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
Val fn_1091_emitRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26477 = rt_retain(args[0]);
int vn_t26478 = 0;
if (!vn_t26478) {
VN_OWN Val v_6341 = rt_retain(vn_t26477);
vn_t26478 = 1;
{
{ VN_OWN Val v_6342 = ({
VN_OWN Val vn_t26479 = ({
VN_OWN Val vn_t26480 = rt_retain(v_6341);
rt_retain(rt_rec_get(vn_t26480, 23));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26479});
});
{ VN_OWN Val v_6343 = ({
VN_OWN Val vn_t26481 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26481});
});
{ VN_OWN Val v_6344 = ({
VN_OWN Val vn_t26482 = rt_retain(v_6341);
rt_retain(rt_rec_get(vn_t26482, 13));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26483 = ({
VN_OWN Val vn_t26485 = rt_retain(v_6344);
rt_array_length(vn_t26485);
});
VN_OWN Val vn_t26484 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26483, vn_t26484)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26486 = ({
VN_OWN Val vn_t26488 = ({
VN_OWN Val vn_t26490 = ({
VN_OWN Val vn_t26492 = ({
VN_OWN Val vn_t26494 = ({
VN_OWN Val vn_t26496 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t26497 = rt_retain(v_6343);
rt_str_concat(vn_t26496, vn_t26497);
});
VN_OWN Val vn_t26495 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26494, vn_t26495);
});
VN_OWN Val vn_t26493 = rt_retain(v_6342);
rt_str_concat(vn_t26492, vn_t26493);
});
VN_OWN Val vn_t26491 = rt_str_new(";\nrt_retain(", 12);
rt_str_concat(vn_t26490, vn_t26491);
});
VN_OWN Val vn_t26489 = rt_retain(v_6343);
rt_str_concat(vn_t26488, vn_t26489);
});
VN_OWN Val vn_t26487 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t26486, vn_t26487);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6345 = ({
VN_OWN Val vn_t26498 = rt_retain(g_ctor_0);
rt_array_new(vn_t26498);
});
{ VN_OWN Val v_6346 = ({
VN_OWN Val vn_t26499 = rt_retain(v_6345);
VN_OWN Val vn_t26500 = ({
VN_OWN Val vn_t26501 = ({
VN_OWN Val vn_t26503 = ({
VN_OWN Val vn_t26505 = ({
VN_OWN Val vn_t26507 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t26508 = rt_retain(v_6343);
rt_str_concat(vn_t26507, vn_t26508);
});
VN_OWN Val vn_t26506 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26505, vn_t26506);
});
VN_OWN Val vn_t26504 = rt_retain(v_6342);
rt_str_concat(vn_t26503, vn_t26504);
});
VN_OWN Val vn_t26502 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26501, vn_t26502);
});
(rt_array_push(vn_t26499, vn_t26500), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6347 = ({
VN_OWN Val vn_t26509 = rt_retain(v_6344);
VN_OWN Val vn_t26510 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26511 = ({
VN_OWN Val vn_t26512 = rt_retain(v_6344);
rt_array_length(vn_t26512);
});
VN_OWN Val vn_t26513 = rt_retain(v_6343);
VN_OWN Val vn_t26514 = rt_retain(v_6345);
rt_call_top(fn_1092_emitRecordUpdateFields, 5, (Val[]){vn_t26509, vn_t26510, vn_t26511, vn_t26513, vn_t26514});
});
vn_result = ({
VN_OWN Val vn_t26515 = ({
VN_OWN Val vn_t26517 = ({
VN_OWN Val vn_t26519 = ({
VN_OWN Val vn_t26521 = rt_str_new("({\n", 3);
VN_OWN Val vn_t26522 = ({
VN_OWN Val vn_t26523 = rt_retain(v_6345);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t26523});
});
rt_str_concat(vn_t26521, vn_t26522);
});
VN_OWN Val vn_t26520 = rt_str_new("rt_retain(", 10);
rt_str_concat(vn_t26519, vn_t26520);
});
VN_OWN Val vn_t26518 = rt_retain(v_6347);
rt_str_concat(vn_t26517, vn_t26518);
});
VN_OWN Val vn_t26516 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t26515, vn_t26516);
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
if (!vn_t26478) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1092_emitRecordUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t26524 = rt_retain(args[0]);
VN_OWN Val vn_t26525 = rt_retain(args[1]);
VN_OWN Val vn_t26526 = rt_retain(args[2]);
VN_OWN Val vn_t26527 = rt_retain(args[3]);
VN_OWN Val vn_t26528 = rt_retain(args[4]);
int vn_t26529 = 0;
if (!vn_t26529) {
VN_OWN Val v_6348 = rt_retain(vn_t26524);
VN_OWN Val v_6349 = rt_retain(vn_t26525);
VN_OWN Val v_6350 = rt_retain(vn_t26526);
VN_OWN Val v_6351 = rt_retain(vn_t26527);
VN_OWN Val v_6352 = rt_retain(vn_t26528);
vn_t26529 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26530 = rt_retain(v_6349);
VN_OWN Val vn_t26531 = rt_retain(v_6350);
rt_retain(vn_bool(rt_ge(vn_t26530, vn_t26531)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6351);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6353 = ({
VN_OWN Val vn_t26532 = rt_retain(v_6348);
VN_OWN Val vn_t26533 = rt_retain(v_6349);
rt_array_get(vn_t26532, vn_t26533);
});
{ VN_OWN Val v_6354 = ({
VN_OWN Val vn_t26534 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26534});
});
{ VN_OWN Val v_6355 = ({
VN_OWN Val vn_t26535 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26535});
});
{ VN_OWN Val v_6356 = ({
VN_OWN Val vn_t26536 = rt_retain(v_6352);
VN_OWN Val vn_t26537 = ({
VN_OWN Val vn_t26538 = ({
VN_OWN Val vn_t26540 = ({
VN_OWN Val vn_t26542 = ({
VN_OWN Val vn_t26544 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t26545 = rt_retain(v_6354);
rt_str_concat(vn_t26544, vn_t26545);
});
VN_OWN Val vn_t26543 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26542, vn_t26543);
});
VN_OWN Val vn_t26541 = ({
VN_OWN Val vn_t26546 = ({
VN_OWN Val vn_t26547 = rt_retain(v_6353);
rt_retain(rt_rec_get(vn_t26547, 27));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26546});
});
rt_str_concat(vn_t26540, vn_t26541);
});
VN_OWN Val vn_t26539 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26538, vn_t26539);
});
(rt_array_push(vn_t26536, vn_t26537), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6357 = ({
VN_OWN Val vn_t26548 = rt_retain(v_6352);
VN_OWN Val vn_t26549 = ({
VN_OWN Val vn_t26550 = ({
VN_OWN Val vn_t26552 = ({
VN_OWN Val vn_t26554 = ({
VN_OWN Val vn_t26556 = ({
VN_OWN Val vn_t26558 = ({
VN_OWN Val vn_t26560 = ({
VN_OWN Val vn_t26562 = ({
VN_OWN Val vn_t26564 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t26565 = rt_retain(v_6355);
rt_str_concat(vn_t26564, vn_t26565);
});
VN_OWN Val vn_t26563 = rt_str_new(" = rt_rec_set(", 14);
rt_str_concat(vn_t26562, vn_t26563);
});
VN_OWN Val vn_t26561 = rt_retain(v_6351);
rt_str_concat(vn_t26560, vn_t26561);
});
VN_OWN Val vn_t26559 = rt_str_new(", ", 2);
rt_str_concat(vn_t26558, vn_t26559);
});
VN_OWN Val vn_t26557 = ({
VN_OWN Val vn_t26566 = ({
VN_OWN Val vn_t26567 = rt_retain(v_6353);
rt_retain(rt_rec_get(vn_t26567, 147));
});
rt_str_from_int(vn_t26566);
});
rt_str_concat(vn_t26556, vn_t26557);
});
VN_OWN Val vn_t26555 = rt_str_new(", ", 2);
rt_str_concat(vn_t26554, vn_t26555);
});
VN_OWN Val vn_t26553 = rt_retain(v_6354);
rt_str_concat(vn_t26552, vn_t26553);
});
VN_OWN Val vn_t26551 = rt_str_new(");\n", 3);
rt_str_concat(vn_t26550, vn_t26551);
});
(rt_array_push(vn_t26548, vn_t26549), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6348);
Val vn_ta_1 = ({
VN_OWN Val vn_t26568 = rt_retain(v_6349);
VN_OWN Val vn_t26569 = rt_int((int64_t)1LL);
rt_add(vn_t26568, vn_t26569);
});
Val vn_ta_2 = rt_retain(v_6350);
Val vn_ta_3 = rt_retain(v_6355);
Val vn_ta_4 = rt_retain(v_6352);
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
if (!vn_t26529) rt_match_fail();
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
Val fn_1093_emitTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26570 = rt_retain(args[0]);
int vn_t26571 = 0;
if (!vn_t26571) {
VN_OWN Val v_6358 = rt_retain(vn_t26570);
vn_t26571 = 1;
{
{ VN_OWN Val v_6359 = ({
VN_OWN Val vn_t26572 = ({
VN_OWN Val vn_t26573 = rt_retain(v_6358);
rt_retain(rt_rec_get(vn_t26573, 17));
});
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t26572});
});
vn_result = ({
VN_OWN Val vn_t26574 = ({
VN_OWN Val vn_t26576 = ({
VN_OWN Val vn_t26578 = ({
VN_OWN Val vn_t26580 = ({
VN_OWN Val vn_t26582 = ({
VN_OWN Val vn_t26584 = rt_str_new("({\n", 3);
VN_OWN Val vn_t26585 = ({
VN_OWN Val vn_t26586 = rt_retain(v_6359);
rt_retain(rt_rec_get(vn_t26586, 245));
});
rt_str_concat(vn_t26584, vn_t26585);
});
VN_OWN Val vn_t26583 = rt_str_new("rt_tuple_make(", 14);
rt_str_concat(vn_t26582, vn_t26583);
});
VN_OWN Val vn_t26581 = ({
VN_OWN Val vn_t26587 = ({
VN_OWN Val vn_t26588 = ({
VN_OWN Val vn_t26589 = rt_retain(v_6358);
rt_retain(rt_rec_get(vn_t26589, 17));
});
rt_array_length(vn_t26588);
});
rt_str_from_int(vn_t26587);
});
rt_str_concat(vn_t26580, vn_t26581);
});
VN_OWN Val vn_t26579 = rt_str_new(", (Val[]){", 10);
rt_str_concat(vn_t26578, vn_t26579);
});
VN_OWN Val vn_t26577 = ({
VN_OWN Val vn_t26590 = ({
VN_OWN Val vn_t26591 = rt_retain(v_6359);
rt_retain(rt_rec_get(vn_t26591, 53));
});
rt_call_top(fn_1033_joinComma, 1, (Val[]){vn_t26590});
});
rt_str_concat(vn_t26576, vn_t26577);
});
VN_OWN Val vn_t26575 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t26574, vn_t26575);
});
goto vn_loop_done;

}

}

}
if (!vn_t26571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1094_emitBinOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26592 = rt_retain(args[0]);
int vn_t26593 = 0;
if (!vn_t26593) {
VN_OWN Val v_6360 = rt_retain(vn_t26592);
vn_t26593 = 1;
{
{ VN_OWN Val v_6361 = ({
VN_OWN Val vn_t26594 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26594, 19));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26595 = rt_retain(v_6361);
VN_OWN Val vn_t26596 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t26595, vn_t26596)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6362 = ({
VN_OWN Val vn_t26597 = ({
VN_OWN Val vn_t26598 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26598, 20));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26597});
});
{ VN_OWN Val v_6363 = ({
VN_OWN Val vn_t26599 = ({
VN_OWN Val vn_t26600 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26600, 21));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26599});
});
vn_result = ({
VN_OWN Val vn_t26601 = ({
VN_OWN Val vn_t26603 = ({
VN_OWN Val vn_t26605 = ({
VN_OWN Val vn_t26607 = ({
VN_OWN Val vn_t26609 = ({
VN_OWN Val vn_t26611 = ({
VN_OWN Val vn_t26613 = ({
VN_OWN Val vn_t26615 = rt_str_new("({\nVN_OWN Val vn_l = ", 21);
VN_OWN Val vn_t26616 = rt_retain(v_6362);
rt_str_concat(vn_t26615, vn_t26616);
});
VN_OWN Val vn_t26614 = rt_str_new(";\nrt_is_ctor(vn_l, ", 19);
rt_str_concat(vn_t26613, vn_t26614);
});
VN_OWN Val vn_t26612 = ({
VN_OWN Val vn_t26617 = ({
VN_OWN Val vn_t26618 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t26618});
});
rt_str_from_int(vn_t26617);
});
rt_str_concat(vn_t26611, vn_t26612);
});
VN_OWN Val vn_t26610 = rt_str_new(") ? (", 5);
rt_str_concat(vn_t26609, vn_t26610);
});
VN_OWN Val vn_t26608 = rt_retain(v_6363);
rt_str_concat(vn_t26607, vn_t26608);
});
VN_OWN Val vn_t26606 = rt_str_new(") : rt_retain(g_ctor_", 21);
rt_str_concat(vn_t26605, vn_t26606);
});
VN_OWN Val vn_t26604 = ({
VN_OWN Val vn_t26619 = ({
VN_OWN Val vn_t26620 = rt_retain(g_ctor_0);
rt_call_top(fn_980_metaFalseId, 1, (Val[]){vn_t26620});
});
rt_str_from_int(vn_t26619);
});
rt_str_concat(vn_t26603, vn_t26604);
});
VN_OWN Val vn_t26602 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t26601, vn_t26602);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26621 = rt_retain(v_6361);
VN_OWN Val vn_t26622 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t26621, vn_t26622)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6364 = ({
VN_OWN Val vn_t26623 = ({
VN_OWN Val vn_t26624 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26624, 20));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26623});
});
{ VN_OWN Val v_6365 = ({
VN_OWN Val vn_t26625 = ({
VN_OWN Val vn_t26626 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26626, 21));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26625});
});
vn_result = ({
VN_OWN Val vn_t26627 = ({
VN_OWN Val vn_t26629 = ({
VN_OWN Val vn_t26631 = ({
VN_OWN Val vn_t26633 = ({
VN_OWN Val vn_t26635 = ({
VN_OWN Val vn_t26637 = ({
VN_OWN Val vn_t26639 = ({
VN_OWN Val vn_t26641 = rt_str_new("({\nVN_OWN Val vn_l = ", 21);
VN_OWN Val vn_t26642 = rt_retain(v_6364);
rt_str_concat(vn_t26641, vn_t26642);
});
VN_OWN Val vn_t26640 = rt_str_new(";\nrt_is_ctor(vn_l, ", 19);
rt_str_concat(vn_t26639, vn_t26640);
});
VN_OWN Val vn_t26638 = ({
VN_OWN Val vn_t26643 = ({
VN_OWN Val vn_t26644 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t26644});
});
rt_str_from_int(vn_t26643);
});
rt_str_concat(vn_t26637, vn_t26638);
});
VN_OWN Val vn_t26636 = rt_str_new(") ? rt_retain(g_ctor_", 21);
rt_str_concat(vn_t26635, vn_t26636);
});
VN_OWN Val vn_t26634 = ({
VN_OWN Val vn_t26645 = ({
VN_OWN Val vn_t26646 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t26646});
});
rt_str_from_int(vn_t26645);
});
rt_str_concat(vn_t26633, vn_t26634);
});
VN_OWN Val vn_t26632 = rt_str_new(") : (", 5);
rt_str_concat(vn_t26631, vn_t26632);
});
VN_OWN Val vn_t26630 = rt_retain(v_6365);
rt_str_concat(vn_t26629, vn_t26630);
});
VN_OWN Val vn_t26628 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t26627, vn_t26628);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_6366 = ({
VN_OWN Val vn_t26647 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26647});
});
{ VN_OWN Val v_6367 = ({
VN_OWN Val vn_t26648 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t26648});
});
{ VN_OWN Val v_6368 = ({
VN_OWN Val vn_t26649 = ({
VN_OWN Val vn_t26650 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26650, 20));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26649});
});
{ VN_OWN Val v_6369 = ({
VN_OWN Val vn_t26651 = ({
VN_OWN Val vn_t26652 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26652, 21));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t26651});
});
{ VN_OWN Val v_6370 = ({
VN_OWN Val vn_t26653 = ({
VN_OWN Val vn_t26655 = ({
VN_OWN Val vn_t26657 = ({
VN_OWN Val vn_t26659 = ({
VN_OWN Val vn_t26661 = ({
VN_OWN Val vn_t26663 = ({
VN_OWN Val vn_t26665 = ({
VN_OWN Val vn_t26667 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t26668 = rt_retain(v_6366);
rt_str_concat(vn_t26667, vn_t26668);
});
VN_OWN Val vn_t26666 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26665, vn_t26666);
});
VN_OWN Val vn_t26664 = rt_retain(v_6368);
rt_str_concat(vn_t26663, vn_t26664);
});
VN_OWN Val vn_t26662 = rt_str_new(";\nVN_OWN Val ", 13);
rt_str_concat(vn_t26661, vn_t26662);
});
VN_OWN Val vn_t26660 = rt_retain(v_6367);
rt_str_concat(vn_t26659, vn_t26660);
});
VN_OWN Val vn_t26658 = rt_str_new(" = ", 3);
rt_str_concat(vn_t26657, vn_t26658);
});
VN_OWN Val vn_t26656 = rt_retain(v_6369);
rt_str_concat(vn_t26655, vn_t26656);
});
VN_OWN Val vn_t26654 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26653, vn_t26654);
});
{ VN_OWN Val v_6371 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26669 = rt_retain(v_6361);
VN_OWN Val vn_t26670 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t26669, vn_t26670)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26671 = ({
VN_OWN Val vn_t26673 = ({
VN_OWN Val vn_t26675 = ({
VN_OWN Val vn_t26677 = rt_str_new("rt_retain(vn_bool(rt_eq(", 24);
VN_OWN Val vn_t26678 = rt_retain(v_6366);
rt_str_concat(vn_t26677, vn_t26678);
});
VN_OWN Val vn_t26676 = rt_str_new(", ", 2);
rt_str_concat(vn_t26675, vn_t26676);
});
VN_OWN Val vn_t26674 = rt_retain(v_6367);
rt_str_concat(vn_t26673, vn_t26674);
});
VN_OWN Val vn_t26672 = rt_str_new(")))", 3);
rt_str_concat(vn_t26671, vn_t26672);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26679 = rt_retain(v_6361);
VN_OWN Val vn_t26680 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t26679, vn_t26680)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26681 = ({
VN_OWN Val vn_t26683 = ({
VN_OWN Val vn_t26685 = ({
VN_OWN Val vn_t26687 = rt_str_new("rt_retain(vn_bool(rt_ne(", 24);
VN_OWN Val vn_t26688 = rt_retain(v_6366);
rt_str_concat(vn_t26687, vn_t26688);
});
VN_OWN Val vn_t26686 = rt_str_new(", ", 2);
rt_str_concat(vn_t26685, vn_t26686);
});
VN_OWN Val vn_t26684 = rt_retain(v_6367);
rt_str_concat(vn_t26683, vn_t26684);
});
VN_OWN Val vn_t26682 = rt_str_new(")))", 3);
rt_str_concat(vn_t26681, vn_t26682);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26689 = rt_retain(v_6361);
VN_OWN Val vn_t26690 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t26689, vn_t26690)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26691 = ({
VN_OWN Val vn_t26693 = ({
VN_OWN Val vn_t26695 = ({
VN_OWN Val vn_t26697 = rt_str_new("rt_retain(vn_bool(rt_lt(", 24);
VN_OWN Val vn_t26698 = rt_retain(v_6366);
rt_str_concat(vn_t26697, vn_t26698);
});
VN_OWN Val vn_t26696 = rt_str_new(", ", 2);
rt_str_concat(vn_t26695, vn_t26696);
});
VN_OWN Val vn_t26694 = rt_retain(v_6367);
rt_str_concat(vn_t26693, vn_t26694);
});
VN_OWN Val vn_t26692 = rt_str_new(")))", 3);
rt_str_concat(vn_t26691, vn_t26692);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26699 = rt_retain(v_6361);
VN_OWN Val vn_t26700 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t26699, vn_t26700)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26701 = ({
VN_OWN Val vn_t26703 = ({
VN_OWN Val vn_t26705 = ({
VN_OWN Val vn_t26707 = rt_str_new("rt_retain(vn_bool(rt_le(", 24);
VN_OWN Val vn_t26708 = rt_retain(v_6366);
rt_str_concat(vn_t26707, vn_t26708);
});
VN_OWN Val vn_t26706 = rt_str_new(", ", 2);
rt_str_concat(vn_t26705, vn_t26706);
});
VN_OWN Val vn_t26704 = rt_retain(v_6367);
rt_str_concat(vn_t26703, vn_t26704);
});
VN_OWN Val vn_t26702 = rt_str_new(")))", 3);
rt_str_concat(vn_t26701, vn_t26702);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26709 = rt_retain(v_6361);
VN_OWN Val vn_t26710 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t26709, vn_t26710)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26711 = ({
VN_OWN Val vn_t26713 = ({
VN_OWN Val vn_t26715 = ({
VN_OWN Val vn_t26717 = rt_str_new("rt_retain(vn_bool(rt_gt(", 24);
VN_OWN Val vn_t26718 = rt_retain(v_6366);
rt_str_concat(vn_t26717, vn_t26718);
});
VN_OWN Val vn_t26716 = rt_str_new(", ", 2);
rt_str_concat(vn_t26715, vn_t26716);
});
VN_OWN Val vn_t26714 = rt_retain(v_6367);
rt_str_concat(vn_t26713, vn_t26714);
});
VN_OWN Val vn_t26712 = rt_str_new(")))", 3);
rt_str_concat(vn_t26711, vn_t26712);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26719 = rt_retain(v_6361);
VN_OWN Val vn_t26720 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t26719, vn_t26720)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26721 = ({
VN_OWN Val vn_t26723 = ({
VN_OWN Val vn_t26725 = ({
VN_OWN Val vn_t26727 = rt_str_new("rt_retain(vn_bool(rt_ge(", 24);
VN_OWN Val vn_t26728 = rt_retain(v_6366);
rt_str_concat(vn_t26727, vn_t26728);
});
VN_OWN Val vn_t26726 = rt_str_new(", ", 2);
rt_str_concat(vn_t26725, vn_t26726);
});
VN_OWN Val vn_t26724 = rt_retain(v_6367);
rt_str_concat(vn_t26723, vn_t26724);
});
VN_OWN Val vn_t26722 = rt_str_new(")))", 3);
rt_str_concat(vn_t26721, vn_t26722);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26729 = rt_retain(v_6361);
VN_OWN Val vn_t26730 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t26729, vn_t26730)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26731 = ({
VN_OWN Val vn_t26733 = ({
VN_OWN Val vn_t26735 = ({
VN_OWN Val vn_t26737 = rt_str_new("rt_add(", 7);
VN_OWN Val vn_t26738 = rt_retain(v_6366);
rt_str_concat(vn_t26737, vn_t26738);
});
VN_OWN Val vn_t26736 = rt_str_new(", ", 2);
rt_str_concat(vn_t26735, vn_t26736);
});
VN_OWN Val vn_t26734 = rt_retain(v_6367);
rt_str_concat(vn_t26733, vn_t26734);
});
VN_OWN Val vn_t26732 = rt_str_new(")", 1);
rt_str_concat(vn_t26731, vn_t26732);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26739 = rt_retain(v_6361);
VN_OWN Val vn_t26740 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t26739, vn_t26740)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26741 = ({
VN_OWN Val vn_t26743 = ({
VN_OWN Val vn_t26745 = ({
VN_OWN Val vn_t26747 = rt_str_new("rt_sub(", 7);
VN_OWN Val vn_t26748 = rt_retain(v_6366);
rt_str_concat(vn_t26747, vn_t26748);
});
VN_OWN Val vn_t26746 = rt_str_new(", ", 2);
rt_str_concat(vn_t26745, vn_t26746);
});
VN_OWN Val vn_t26744 = rt_retain(v_6367);
rt_str_concat(vn_t26743, vn_t26744);
});
VN_OWN Val vn_t26742 = rt_str_new(")", 1);
rt_str_concat(vn_t26741, vn_t26742);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26749 = rt_retain(v_6361);
VN_OWN Val vn_t26750 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t26749, vn_t26750)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26751 = ({
VN_OWN Val vn_t26753 = ({
VN_OWN Val vn_t26755 = ({
VN_OWN Val vn_t26757 = rt_str_new("rt_mul(", 7);
VN_OWN Val vn_t26758 = rt_retain(v_6366);
rt_str_concat(vn_t26757, vn_t26758);
});
VN_OWN Val vn_t26756 = rt_str_new(", ", 2);
rt_str_concat(vn_t26755, vn_t26756);
});
VN_OWN Val vn_t26754 = rt_retain(v_6367);
rt_str_concat(vn_t26753, vn_t26754);
});
VN_OWN Val vn_t26752 = rt_str_new(")", 1);
rt_str_concat(vn_t26751, vn_t26752);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26759 = rt_retain(v_6361);
VN_OWN Val vn_t26760 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t26759, vn_t26760)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26761 = ({
VN_OWN Val vn_t26763 = ({
VN_OWN Val vn_t26765 = ({
VN_OWN Val vn_t26767 = rt_str_new("rt_div(", 7);
VN_OWN Val vn_t26768 = rt_retain(v_6366);
rt_str_concat(vn_t26767, vn_t26768);
});
VN_OWN Val vn_t26766 = rt_str_new(", ", 2);
rt_str_concat(vn_t26765, vn_t26766);
});
VN_OWN Val vn_t26764 = rt_retain(v_6367);
rt_str_concat(vn_t26763, vn_t26764);
});
VN_OWN Val vn_t26762 = rt_str_new(")", 1);
rt_str_concat(vn_t26761, vn_t26762);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26769 = rt_retain(v_6361);
VN_OWN Val vn_t26770 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t26769, vn_t26770)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26771 = ({
VN_OWN Val vn_t26773 = ({
VN_OWN Val vn_t26775 = ({
VN_OWN Val vn_t26777 = rt_str_new("rt_mod(", 7);
VN_OWN Val vn_t26778 = rt_retain(v_6366);
rt_str_concat(vn_t26777, vn_t26778);
});
VN_OWN Val vn_t26776 = rt_str_new(", ", 2);
rt_str_concat(vn_t26775, vn_t26776);
});
VN_OWN Val vn_t26774 = rt_retain(v_6367);
rt_str_concat(vn_t26773, vn_t26774);
});
VN_OWN Val vn_t26772 = rt_str_new(")", 1);
rt_str_concat(vn_t26771, vn_t26772);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26779 = rt_retain(v_6361);
VN_OWN Val vn_t26780 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t26779, vn_t26780)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26781 = ({
VN_OWN Val vn_t26783 = ({
VN_OWN Val vn_t26785 = ({
VN_OWN Val vn_t26787 = rt_str_new("rt_str_concat(", 14);
VN_OWN Val vn_t26788 = rt_retain(v_6366);
rt_str_concat(vn_t26787, vn_t26788);
});
VN_OWN Val vn_t26786 = rt_str_new(", ", 2);
rt_str_concat(vn_t26785, vn_t26786);
});
VN_OWN Val vn_t26784 = rt_retain(v_6367);
rt_str_concat(vn_t26783, vn_t26784);
});
VN_OWN Val vn_t26782 = rt_str_new(")", 1);
rt_str_concat(vn_t26781, vn_t26782);
})) : (({
VN_OWN Val vn_t26789 = ({
VN_OWN Val vn_t26790 = rt_str_new("internal: operator ", 19);
VN_OWN Val vn_t26791 = rt_retain(v_6361);
rt_str_concat(vn_t26790, vn_t26791);
});
rt_call_top(fn_109_fail, 1, (Val[]){vn_t26789});
}));
}));
}));
}));
}));
}));
}));
}));
}));
}));
}));
}));
});
vn_result = ({
VN_OWN Val vn_t26792 = ({
VN_OWN Val vn_t26794 = rt_retain(v_6370);
VN_OWN Val vn_t26795 = rt_retain(v_6371);
rt_str_concat(vn_t26794, vn_t26795);
});
VN_OWN Val vn_t26793 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t26792, vn_t26793);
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
if (!vn_t26593) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1095_generateProgramC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26796 = rt_retain(args[0]);
int vn_t26797 = 0;
if (!vn_t26797) {
if (rt_is_adt(vn_t26796) && rt_adt_tag(vn_t26796) == 0) {
vn_t26797 = 1;
{
{ VN_OWN Val v_6372 = ({
VN_OWN Val vn_t26798 = rt_retain(g_ctor_0);
rt_call_top(fn_971_monomorphizeProgram, 1, (Val[]){vn_t26798});
});
{ VN_OWN Val v_6373 = ({
VN_OWN Val vn_t26799 = rt_retain(g_ctor_0);
rt_call_top(fn_1024_computeReachability, 1, (Val[]){vn_t26799});
});
{ VN_OWN Val v_6374 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26800 = ({
VN_OWN Val vn_t26802 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t26802});
});
VN_OWN Val vn_t26801 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t26800, vn_t26801)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26803 = rt_retain(g_ctor_0);
rt_call_top(fn_1029_prepareSplitGroups, 1, (Val[]){vn_t26803});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6375 = ({
VN_OWN Val vn_t26804 = rt_retain(g_ctor_0);
rt_call_top(fn_1048_collectLambdas, 1, (Val[]){vn_t26804});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26805 = ({
VN_OWN Val vn_t26807 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t26807});
});
VN_OWN Val vn_t26806 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t26805, vn_t26806)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26808 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1101_generateSplitC, 1, (Val[]){vn_t26808});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t26809 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1096_generateSingleC, 1, (Val[]){vn_t26809});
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
if (!vn_t26797) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1096_generateSingleC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26810 = rt_retain(args[0]);
int vn_t26811 = 0;
if (!vn_t26811) {
if (rt_is_adt(vn_t26810) && rt_adt_tag(vn_t26810) == 0) {
vn_t26811 = 1;
{
{ VN_OWN Val v_6376 = ({
VN_OWN Val vn_t26812 = rt_retain(g_ctor_0);
rt_array_new(vn_t26812);
});
{ VN_OWN Val v_6377 = ({
VN_OWN Val vn_t26813 = rt_retain(v_6376);
VN_OWN Val vn_t26814 = rt_str_new("#include \"vn_rt.h\"\n#include <stdint.h>\n#include <stddef.h>\n\n", 60);
(rt_array_push(vn_t26813, vn_t26814), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6378 = ({
VN_OWN Val vn_t26815 = rt_retain(v_6376);
rt_call_top(fn_1102_emitCtorGlobals, 1, (Val[]){vn_t26815});
});
{ VN_OWN Val v_6379 = ({
VN_OWN Val vn_t26816 = rt_retain(v_6376);
VN_OWN Val vn_t26817 = ({
VN_OWN Val vn_t26818 = ({
VN_OWN Val vn_t26820 = ({
VN_OWN Val vn_t26822 = ({
VN_OWN Val vn_t26824 = rt_str_new("static Val vn_bool(int b) {\n  return b ? g_ctor_", 48);
VN_OWN Val vn_t26825 = ({
VN_OWN Val vn_t26826 = ({
VN_OWN Val vn_t26827 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t26827});
});
rt_str_from_int(vn_t26826);
});
rt_str_concat(vn_t26824, vn_t26825);
});
VN_OWN Val vn_t26823 = rt_str_new(" : g_ctor_", 10);
rt_str_concat(vn_t26822, vn_t26823);
});
VN_OWN Val vn_t26821 = ({
VN_OWN Val vn_t26828 = ({
VN_OWN Val vn_t26829 = rt_retain(g_ctor_0);
rt_call_top(fn_980_metaFalseId, 1, (Val[]){vn_t26829});
});
rt_str_from_int(vn_t26828);
});
rt_str_concat(vn_t26820, vn_t26821);
});
VN_OWN Val vn_t26819 = rt_str_new(";\n}\n\n", 5);
rt_str_concat(vn_t26818, vn_t26819);
});
(rt_array_push(vn_t26816, vn_t26817), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6380 = ({
VN_OWN Val vn_t26830 = rt_retain(v_6376);
rt_call_top(fn_1108_emitPrototypes, 1, (Val[]){vn_t26830});
});
{ VN_OWN Val v_6381 = ({
VN_OWN Val vn_t26831 = rt_retain(v_6376);
VN_OWN Val vn_t26832 = rt_str_new("\n", 1);
(rt_array_push(vn_t26831, vn_t26832), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6382 = ({
VN_OWN Val vn_t26833 = rt_retain(v_6376);
rt_call_top(fn_1113_emitCtorFns, 1, (Val[]){vn_t26833});
});
{ VN_OWN Val v_6383 = ({
VN_OWN Val vn_t26834 = rt_retain(v_6376);
rt_call_top(fn_1115_emitFuncs, 1, (Val[]){vn_t26834});
});
{ VN_OWN Val v_6384 = ({
VN_OWN Val vn_t26835 = rt_retain(v_6376);
rt_call_top(fn_1133_emitVals, 1, (Val[]){vn_t26835});
});
{ VN_OWN Val v_6385 = ({
VN_OWN Val vn_t26836 = rt_retain(v_6376);
rt_call_top(fn_1135_emitLambdas, 1, (Val[]){vn_t26836});
});
{ VN_OWN Val v_6386 = ({
VN_OWN Val vn_t26837 = rt_retain(v_6376);
rt_call_top(fn_1139_emitInit, 1, (Val[]){vn_t26837});
});
{ VN_OWN Val v_6387 = ({
VN_OWN Val vn_t26838 = rt_retain(v_6376);
rt_call_top(fn_1142_emitCMain, 1, (Val[]){vn_t26838});
});
{
VN_OWN Val vn_t26839 = rt_retain(v_6376);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t26839});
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
if (!vn_t26811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1097_defStorage(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26840 = rt_retain(args[0]);
int vn_t26841 = 0;
if (!vn_t26841) {
if (rt_is_adt(vn_t26840) && rt_adt_tag(vn_t26840) == 0) {
vn_t26841 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26842 = ({
VN_OWN Val vn_t26844 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t26844});
});
VN_OWN Val vn_t26843 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t26842, vn_t26843)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
vn_result = rt_str_new("static ", 7);
goto vn_loop_done;

}
}

}


}
}
if (!vn_t26841) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1098_emitTarget(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26845 = rt_retain(args[0]);
VN_OWN Val vn_t26846 = rt_retain(args[1]);
int vn_t26847 = 0;
if (!vn_t26847) {
VN_OWN Val v_6388 = rt_retain(vn_t26845);
VN_OWN Val v_6389 = rt_retain(vn_t26846);
vn_t26847 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26848 = ({
VN_OWN Val vn_t26850 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t26850});
});
VN_OWN Val vn_t26849 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t26848, vn_t26849)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26851 = ({
VN_OWN Val vn_t26852 = rt_retain(g_ctor_0);
rt_call_top(fn_988_splitUnitBufs, 1, (Val[]){vn_t26852});
});
VN_OWN Val vn_t26853 = ({
VN_OWN Val vn_t26854 = rt_retain(v_6389);
VN_OWN Val vn_t26855 = ({
VN_OWN Val vn_t26856 = ({
VN_OWN Val vn_t26857 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t26857});
});
rt_call_top(fn_992_splitMax1, 1, (Val[]){vn_t26856});
});
rt_call_top(fn_993_splitClampGroup, 2, (Val[]){vn_t26854, vn_t26855});
});
rt_array_get(vn_t26851, vn_t26853);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6388);
goto vn_loop_done;

}
}

}

}
if (!vn_t26847) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1099_fillGroupBuffers(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26858 = rt_retain(args[0]);
VN_OWN Val vn_t26859 = rt_retain(args[1]);
VN_OWN Val vn_t26860 = rt_retain(args[2]);
int vn_t26861 = 0;
if (!vn_t26861) {
VN_OWN Val v_6390 = rt_retain(vn_t26858);
VN_OWN Val v_6391 = rt_retain(vn_t26859);
VN_OWN Val v_6392 = rt_retain(vn_t26860);
vn_t26861 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26862 = rt_retain(v_6391);
VN_OWN Val vn_t26863 = rt_retain(v_6392);
rt_retain(vn_bool(rt_ge(vn_t26862, vn_t26863)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6393 = ({
VN_OWN Val vn_t26864 = rt_retain(g_ctor_0);
rt_array_new(vn_t26864);
});
{ VN_OWN Val v_6394 = ({
VN_OWN Val vn_t26865 = rt_retain(v_6393);
VN_OWN Val vn_t26866 = rt_str_new("#include \"vn_split.h\"\n\n", 23);
(rt_array_push(vn_t26865, vn_t26866), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6395 = ({
VN_OWN Val vn_t26867 = rt_retain(v_6390);
VN_OWN Val vn_t26868 = rt_retain(v_6393);
(rt_array_push(vn_t26867, vn_t26868), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6390);
Val vn_ta_1 = ({
VN_OWN Val vn_t26869 = rt_retain(v_6391);
VN_OWN Val vn_t26870 = rt_int((int64_t)1LL);
rt_add(vn_t26869, vn_t26870);
});
Val vn_ta_2 = rt_retain(v_6392);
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
if (!vn_t26861) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1100_copyUnitTexts(Val *env, Val *args) {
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
VN_OWN Val vn_t26871 = rt_retain(args[0]);
VN_OWN Val vn_t26872 = rt_retain(args[1]);
VN_OWN Val vn_t26873 = rt_retain(args[2]);
VN_OWN Val vn_t26874 = rt_retain(args[3]);
int vn_t26875 = 0;
if (!vn_t26875) {
VN_OWN Val v_6396 = rt_retain(vn_t26871);
VN_OWN Val v_6397 = rt_retain(vn_t26872);
VN_OWN Val v_6398 = rt_retain(vn_t26873);
VN_OWN Val v_6399 = rt_retain(vn_t26874);
vn_t26875 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26876 = rt_retain(v_6397);
VN_OWN Val vn_t26877 = rt_retain(v_6398);
rt_retain(vn_bool(rt_ge(vn_t26876, vn_t26877)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6400 = ({
VN_OWN Val vn_t26878 = rt_retain(v_6399);
VN_OWN Val vn_t26879 = ({
VN_OWN Val vn_t26880 = ({
VN_OWN Val vn_t26881 = rt_retain(v_6396);
VN_OWN Val vn_t26882 = rt_retain(v_6397);
rt_array_get(vn_t26881, vn_t26882);
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t26880});
});
(rt_array_push(vn_t26878, vn_t26879), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6396);
Val vn_ta_1 = ({
VN_OWN Val vn_t26883 = rt_retain(v_6397);
VN_OWN Val vn_t26884 = rt_int((int64_t)1LL);
rt_add(vn_t26883, vn_t26884);
});
Val vn_ta_2 = rt_retain(v_6398);
Val vn_ta_3 = rt_retain(v_6399);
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
if (!vn_t26875) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1101_generateSplitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26885 = rt_retain(args[0]);
int vn_t26886 = 0;
if (!vn_t26886) {
if (rt_is_adt(vn_t26885) && rt_adt_tag(vn_t26885) == 0) {
vn_t26886 = 1;
{
{ VN_OWN Val v_6401 = ({
VN_OWN Val vn_t26887 = ({
VN_OWN Val vn_t26888 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t26888});
});
rt_call_top(fn_992_splitMax1, 1, (Val[]){vn_t26887});
});
{ VN_OWN Val v_6402 = ({
VN_OWN Val vn_t26889 = rt_retain(g_ctor_0);
rt_array_new(vn_t26889);
});
{ VN_OWN Val v_6403 = ({
VN_OWN Val vn_t26890 = rt_retain(g_ctor_0);
rt_array_new(vn_t26890);
});
{ VN_OWN Val v_6404 = ({
VN_OWN Val vn_t26891 = rt_retain(v_6402);
VN_OWN Val vn_t26892 = rt_retain(v_6403);
rt_call_top(fn_989_setSplitBuffers, 2, (Val[]){vn_t26891, vn_t26892});
});
{ VN_OWN Val v_6405 = ({
VN_OWN Val vn_t26893 = rt_retain(v_6403);
VN_OWN Val vn_t26894 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26895 = rt_retain(v_6401);
rt_call_top(fn_1099_fillGroupBuffers, 3, (Val[]){vn_t26893, vn_t26894, vn_t26895});
});
{ VN_OWN Val v_6406 = ({
VN_OWN Val vn_t26896 = rt_retain(v_6402);
VN_OWN Val vn_t26897 = rt_str_new("#ifndef VN_SPLIT_H\n#define VN_SPLIT_H\n#include \"vn_rt.h\"\n#include <stdint.h>\n#include <stddef.h>\n\n", 98);
(rt_array_push(vn_t26896, vn_t26897), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6407 = ({
VN_OWN Val vn_t26898 = rt_retain(v_6402);
rt_call_top(fn_1104_emitCtorExterns, 1, (Val[]){vn_t26898});
});
{ VN_OWN Val v_6408 = ({
VN_OWN Val vn_t26899 = rt_retain(v_6402);
VN_OWN Val vn_t26900 = ({
VN_OWN Val vn_t26901 = ({
VN_OWN Val vn_t26903 = ({
VN_OWN Val vn_t26905 = ({
VN_OWN Val vn_t26907 = rt_str_new("static inline Val vn_bool(int b) {\n  return b ? g_ctor_", 55);
VN_OWN Val vn_t26908 = ({
VN_OWN Val vn_t26909 = ({
VN_OWN Val vn_t26910 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t26910});
});
rt_str_from_int(vn_t26909);
});
rt_str_concat(vn_t26907, vn_t26908);
});
VN_OWN Val vn_t26906 = rt_str_new(" : g_ctor_", 10);
rt_str_concat(vn_t26905, vn_t26906);
});
VN_OWN Val vn_t26904 = ({
VN_OWN Val vn_t26911 = ({
VN_OWN Val vn_t26912 = rt_retain(g_ctor_0);
rt_call_top(fn_980_metaFalseId, 1, (Val[]){vn_t26912});
});
rt_str_from_int(vn_t26911);
});
rt_str_concat(vn_t26903, vn_t26904);
});
VN_OWN Val vn_t26902 = rt_str_new(";\n}\n\n", 5);
rt_str_concat(vn_t26901, vn_t26902);
});
(rt_array_push(vn_t26899, vn_t26900), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6409 = ({
VN_OWN Val vn_t26913 = rt_retain(v_6402);
rt_call_top(fn_1108_emitPrototypes, 1, (Val[]){vn_t26913});
});
{ VN_OWN Val v_6410 = ({
VN_OWN Val vn_t26914 = rt_retain(v_6402);
VN_OWN Val vn_t26915 = rt_str_new("\n#endif\n", 8);
(rt_array_push(vn_t26914, vn_t26915), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6411 = ({
VN_OWN Val vn_t26916 = ({
VN_OWN Val vn_t26917 = rt_retain(v_6403);
VN_OWN Val vn_t26918 = rt_int((int64_t)0LL);
rt_array_get(vn_t26917, vn_t26918);
});
rt_call_top(fn_1106_emitCtorDefs, 1, (Val[]){vn_t26916});
});
{ VN_OWN Val v_6412 = ({
VN_OWN Val vn_t26919 = rt_retain(g_ctor_0);
rt_array_new(vn_t26919);
});
{ VN_OWN Val v_6413 = ({
VN_OWN Val vn_t26920 = rt_retain(v_6412);
rt_call_top(fn_1113_emitCtorFns, 1, (Val[]){vn_t26920});
});
{ VN_OWN Val v_6414 = ({
VN_OWN Val vn_t26921 = rt_retain(v_6412);
rt_call_top(fn_1115_emitFuncs, 1, (Val[]){vn_t26921});
});
{ VN_OWN Val v_6415 = ({
VN_OWN Val vn_t26922 = rt_retain(v_6412);
rt_call_top(fn_1133_emitVals, 1, (Val[]){vn_t26922});
});
{ VN_OWN Val v_6416 = ({
VN_OWN Val vn_t26923 = rt_retain(v_6412);
rt_call_top(fn_1135_emitLambdas, 1, (Val[]){vn_t26923});
});
{ VN_OWN Val v_6417 = ({
VN_OWN Val vn_t26924 = ({
VN_OWN Val vn_t26925 = rt_retain(v_6403);
VN_OWN Val vn_t26926 = rt_int((int64_t)0LL);
rt_array_get(vn_t26925, vn_t26926);
});
rt_call_top(fn_1139_emitInit, 1, (Val[]){vn_t26924});
});
{ VN_OWN Val v_6418 = ({
VN_OWN Val vn_t26927 = ({
VN_OWN Val vn_t26928 = rt_retain(v_6403);
VN_OWN Val vn_t26929 = rt_int((int64_t)0LL);
rt_array_get(vn_t26928, vn_t26929);
});
rt_call_top(fn_1142_emitCMain, 1, (Val[]){vn_t26927});
});
{ VN_OWN Val v_6419 = ({
VN_OWN Val vn_t26930 = rt_retain(g_ctor_0);
rt_array_new(vn_t26930);
});
{ VN_OWN Val v_6420 = ({
VN_OWN Val vn_t26931 = rt_retain(v_6403);
VN_OWN Val vn_t26932 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26933 = rt_retain(v_6401);
VN_OWN Val vn_t26934 = rt_retain(v_6419);
rt_call_top(fn_1100_copyUnitTexts, 4, (Val[]){vn_t26931, vn_t26932, vn_t26933, vn_t26934});
});
vn_result = ({
VN_OWN Val vn_t26935 = ({
VN_OWN Val vn_t26936 = rt_retain(v_6402);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t26936});
});
VN_OWN Val vn_t26937 = rt_retain(v_6419);
rt_alloc_rec(2, (const uint32_t[]){247, 248}, (const Val[]){vn_t26935, vn_t26937});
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
if (!vn_t26886) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1102_emitCtorGlobals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26938 = rt_retain(args[0]);
int vn_t26939 = 0;
if (!vn_t26939) {
VN_OWN Val v_6421 = rt_retain(vn_t26938);
vn_t26939 = 1;
{
{ VN_OWN Val v_6422 = ({
VN_OWN Val vn_t26940 = rt_retain(v_6421);
VN_OWN Val vn_t26941 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26942 = ({
VN_OWN Val vn_t26943 = get_2_gCtors();
rt_array_length(vn_t26943);
});
rt_call_top(fn_1103_emitCtorGlobalsGo, 3, (Val[]){vn_t26940, vn_t26941, vn_t26942});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t26939) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1103_emitCtorGlobalsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26944 = rt_retain(args[0]);
VN_OWN Val vn_t26945 = rt_retain(args[1]);
VN_OWN Val vn_t26946 = rt_retain(args[2]);
int vn_t26947 = 0;
if (!vn_t26947) {
VN_OWN Val v_6423 = rt_retain(vn_t26944);
VN_OWN Val v_6424 = rt_retain(vn_t26945);
VN_OWN Val v_6425 = rt_retain(vn_t26946);
vn_t26947 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26948 = rt_retain(v_6424);
VN_OWN Val vn_t26949 = rt_retain(v_6425);
rt_retain(vn_bool(rt_ge(vn_t26948, vn_t26949)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6426 = ({
VN_OWN Val vn_t26950 = get_2_gCtors();
VN_OWN Val vn_t26951 = rt_retain(v_6424);
rt_array_get(vn_t26950, vn_t26951);
});
{ VN_OWN Val v_6427 = ({
VN_OWN Val vn_t26952 = rt_retain(v_6423);
VN_OWN Val vn_t26953 = ({
VN_OWN Val vn_t26954 = ({
VN_OWN Val vn_t26956 = rt_str_new("static Val g_ctor_", 18);
VN_OWN Val vn_t26957 = ({
VN_OWN Val vn_t26958 = ({
VN_OWN Val vn_t26959 = rt_retain(v_6426);
rt_retain(rt_rec_get(vn_t26959, 139));
});
rt_str_from_int(vn_t26958);
});
rt_str_concat(vn_t26956, vn_t26957);
});
VN_OWN Val vn_t26955 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26954, vn_t26955);
});
(rt_array_push(vn_t26952, vn_t26953), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6423);
Val vn_ta_1 = ({
VN_OWN Val vn_t26960 = rt_retain(v_6424);
VN_OWN Val vn_t26961 = rt_int((int64_t)1LL);
rt_add(vn_t26960, vn_t26961);
});
Val vn_ta_2 = rt_retain(v_6425);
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
if (!vn_t26947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1104_emitCtorExterns(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26962 = rt_retain(args[0]);
int vn_t26963 = 0;
if (!vn_t26963) {
VN_OWN Val v_6428 = rt_retain(vn_t26962);
vn_t26963 = 1;
{
{ VN_OWN Val v_6429 = ({
VN_OWN Val vn_t26964 = rt_retain(v_6428);
VN_OWN Val vn_t26965 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26966 = ({
VN_OWN Val vn_t26967 = get_2_gCtors();
rt_array_length(vn_t26967);
});
rt_call_top(fn_1105_emitCtorExternsGo, 3, (Val[]){vn_t26964, vn_t26965, vn_t26966});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t26963) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1105_emitCtorExternsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26968 = rt_retain(args[0]);
VN_OWN Val vn_t26969 = rt_retain(args[1]);
VN_OWN Val vn_t26970 = rt_retain(args[2]);
int vn_t26971 = 0;
if (!vn_t26971) {
VN_OWN Val v_6430 = rt_retain(vn_t26968);
VN_OWN Val v_6431 = rt_retain(vn_t26969);
VN_OWN Val v_6432 = rt_retain(vn_t26970);
vn_t26971 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26972 = rt_retain(v_6431);
VN_OWN Val vn_t26973 = rt_retain(v_6432);
rt_retain(vn_bool(rt_ge(vn_t26972, vn_t26973)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6433 = ({
VN_OWN Val vn_t26974 = get_2_gCtors();
VN_OWN Val vn_t26975 = rt_retain(v_6431);
rt_array_get(vn_t26974, vn_t26975);
});
{ VN_OWN Val v_6434 = ({
VN_OWN Val vn_t26976 = rt_retain(v_6430);
VN_OWN Val vn_t26977 = ({
VN_OWN Val vn_t26978 = ({
VN_OWN Val vn_t26980 = rt_str_new("extern Val g_ctor_", 18);
VN_OWN Val vn_t26981 = ({
VN_OWN Val vn_t26982 = ({
VN_OWN Val vn_t26983 = rt_retain(v_6433);
rt_retain(rt_rec_get(vn_t26983, 139));
});
rt_str_from_int(vn_t26982);
});
rt_str_concat(vn_t26980, vn_t26981);
});
VN_OWN Val vn_t26979 = rt_str_new(";\n", 2);
rt_str_concat(vn_t26978, vn_t26979);
});
(rt_array_push(vn_t26976, vn_t26977), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6430);
Val vn_ta_1 = ({
VN_OWN Val vn_t26984 = rt_retain(v_6431);
VN_OWN Val vn_t26985 = rt_int((int64_t)1LL);
rt_add(vn_t26984, vn_t26985);
});
Val vn_ta_2 = rt_retain(v_6432);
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
if (!vn_t26971) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1106_emitCtorDefs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26986 = rt_retain(args[0]);
int vn_t26987 = 0;
if (!vn_t26987) {
VN_OWN Val v_6435 = rt_retain(vn_t26986);
vn_t26987 = 1;
{
{ VN_OWN Val v_6436 = ({
VN_OWN Val vn_t26988 = rt_retain(v_6435);
VN_OWN Val vn_t26989 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26990 = ({
VN_OWN Val vn_t26991 = get_2_gCtors();
rt_array_length(vn_t26991);
});
rt_call_top(fn_1107_emitCtorDefsGo, 3, (Val[]){vn_t26988, vn_t26989, vn_t26990});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t26987) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1107_emitCtorDefsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26992 = rt_retain(args[0]);
VN_OWN Val vn_t26993 = rt_retain(args[1]);
VN_OWN Val vn_t26994 = rt_retain(args[2]);
int vn_t26995 = 0;
if (!vn_t26995) {
VN_OWN Val v_6437 = rt_retain(vn_t26992);
VN_OWN Val v_6438 = rt_retain(vn_t26993);
VN_OWN Val v_6439 = rt_retain(vn_t26994);
vn_t26995 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26996 = rt_retain(v_6438);
VN_OWN Val vn_t26997 = rt_retain(v_6439);
rt_retain(vn_bool(rt_ge(vn_t26996, vn_t26997)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6440 = ({
VN_OWN Val vn_t26998 = get_2_gCtors();
VN_OWN Val vn_t26999 = rt_retain(v_6438);
rt_array_get(vn_t26998, vn_t26999);
});
{ VN_OWN Val v_6441 = ({
VN_OWN Val vn_t27000 = rt_retain(v_6437);
VN_OWN Val vn_t27001 = ({
VN_OWN Val vn_t27002 = ({
VN_OWN Val vn_t27004 = rt_str_new("Val g_ctor_", 11);
VN_OWN Val vn_t27005 = ({
VN_OWN Val vn_t27006 = ({
VN_OWN Val vn_t27007 = rt_retain(v_6440);
rt_retain(rt_rec_get(vn_t27007, 139));
});
rt_str_from_int(vn_t27006);
});
rt_str_concat(vn_t27004, vn_t27005);
});
VN_OWN Val vn_t27003 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27002, vn_t27003);
});
(rt_array_push(vn_t27000, vn_t27001), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6437);
Val vn_ta_1 = ({
VN_OWN Val vn_t27008 = rt_retain(v_6438);
VN_OWN Val vn_t27009 = rt_int((int64_t)1LL);
rt_add(vn_t27008, vn_t27009);
});
Val vn_ta_2 = rt_retain(v_6439);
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
if (!vn_t26995) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1108_emitPrototypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27010 = rt_retain(args[0]);
int vn_t27011 = 0;
if (!vn_t27011) {
VN_OWN Val v_6442 = rt_retain(vn_t27010);
vn_t27011 = 1;
{
{ VN_OWN Val v_6443 = ({
VN_OWN Val vn_t27012 = rt_retain(v_6442);
VN_OWN Val vn_t27013 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27014 = ({
VN_OWN Val vn_t27015 = get_4_gFuncs();
rt_array_length(vn_t27015);
});
rt_call_top(fn_1109_emitFuncProtos, 3, (Val[]){vn_t27012, vn_t27013, vn_t27014});
});
{ VN_OWN Val v_6444 = ({
VN_OWN Val vn_t27016 = rt_retain(v_6442);
VN_OWN Val vn_t27017 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27018 = ({
VN_OWN Val vn_t27019 = get_5_gVals();
rt_array_length(vn_t27019);
});
rt_call_top(fn_1110_emitValProtos, 3, (Val[]){vn_t27016, vn_t27017, vn_t27018});
});
{ VN_OWN Val v_6445 = ({
VN_OWN Val vn_t27020 = rt_retain(v_6442);
VN_OWN Val vn_t27021 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27022 = ({
VN_OWN Val vn_t27023 = get_2_gCtors();
rt_array_length(vn_t27023);
});
rt_call_top(fn_1111_emitCtorProtos, 3, (Val[]){vn_t27020, vn_t27021, vn_t27022});
});
{
VN_OWN Val vn_t27024 = rt_retain(v_6442);
VN_OWN Val vn_t27025 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27026 = ({
VN_OWN Val vn_t27027 = get_1_gCounters();
VN_OWN Val vn_t27028 = rt_int((int64_t)4LL);
rt_array_get(vn_t27027, vn_t27028);
});
vn_result = rt_tail_make(fn_1112_emitLamProtos, 3, (Val[]){vn_t27024, vn_t27025, vn_t27026});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t27011) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1109_emitFuncProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27029 = rt_retain(args[0]);
VN_OWN Val vn_t27030 = rt_retain(args[1]);
VN_OWN Val vn_t27031 = rt_retain(args[2]);
int vn_t27032 = 0;
if (!vn_t27032) {
VN_OWN Val v_6446 = rt_retain(vn_t27029);
VN_OWN Val v_6447 = rt_retain(vn_t27030);
VN_OWN Val v_6448 = rt_retain(vn_t27031);
vn_t27032 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27033 = rt_retain(v_6447);
VN_OWN Val vn_t27034 = rt_retain(v_6448);
rt_retain(vn_bool(rt_ge(vn_t27033, vn_t27034)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6449 = ({
VN_OWN Val vn_t27035 = get_4_gFuncs();
VN_OWN Val vn_t27036 = rt_retain(v_6447);
rt_array_get(vn_t27035, vn_t27036);
});
{ VN_OWN Val v_6450 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27037 = ({
VN_OWN Val vn_t27039 = ({
VN_OWN Val vn_t27040 = rt_retain(v_6449);
rt_retain(rt_rec_get(vn_t27040, 205));
});
rt_call_top(fn_1004_isReachFn, 1, (Val[]){vn_t27039});
});
VN_OWN Val vn_t27038 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27037, vn_t27038)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27041 = rt_retain(v_6446);
VN_OWN Val vn_t27042 = ({
VN_OWN Val vn_t27043 = ({
VN_OWN Val vn_t27045 = ({
VN_OWN Val vn_t27047 = ({
VN_OWN Val vn_t27049 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27049});
});
VN_OWN Val vn_t27048 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27047, vn_t27048);
});
VN_OWN Val vn_t27046 = ({
VN_OWN Val vn_t27050 = rt_retain(v_6449);
rt_retain(rt_rec_get(vn_t27050, 214));
});
rt_str_concat(vn_t27045, vn_t27046);
});
VN_OWN Val vn_t27044 = rt_str_new("(Val *env, Val *args);\n", 23);
rt_str_concat(vn_t27043, vn_t27044);
});
(rt_array_push(vn_t27041, vn_t27042), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6446);
Val vn_ta_1 = ({
VN_OWN Val vn_t27051 = rt_retain(v_6447);
VN_OWN Val vn_t27052 = rt_int((int64_t)1LL);
rt_add(vn_t27051, vn_t27052);
});
Val vn_ta_2 = rt_retain(v_6448);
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
if (!vn_t27032) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1110_emitValProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27053 = rt_retain(args[0]);
VN_OWN Val vn_t27054 = rt_retain(args[1]);
VN_OWN Val vn_t27055 = rt_retain(args[2]);
int vn_t27056 = 0;
if (!vn_t27056) {
VN_OWN Val v_6451 = rt_retain(vn_t27053);
VN_OWN Val v_6452 = rt_retain(vn_t27054);
VN_OWN Val v_6453 = rt_retain(vn_t27055);
vn_t27056 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27057 = rt_retain(v_6452);
VN_OWN Val vn_t27058 = rt_retain(v_6453);
rt_retain(vn_bool(rt_ge(vn_t27057, vn_t27058)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6454 = ({
VN_OWN Val vn_t27059 = get_5_gVals();
VN_OWN Val vn_t27060 = rt_retain(v_6452);
rt_array_get(vn_t27059, vn_t27060);
});
{ VN_OWN Val v_6455 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27061 = ({
VN_OWN Val vn_t27063 = ({
VN_OWN Val vn_t27064 = rt_retain(v_6454);
rt_retain(rt_rec_get(vn_t27064, 209));
});
rt_call_top(fn_1005_isReachVal, 1, (Val[]){vn_t27063});
});
VN_OWN Val vn_t27062 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27061, vn_t27062)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27065 = rt_retain(v_6451);
VN_OWN Val vn_t27066 = ({
VN_OWN Val vn_t27067 = ({
VN_OWN Val vn_t27069 = ({
VN_OWN Val vn_t27071 = ({
VN_OWN Val vn_t27073 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27073});
});
VN_OWN Val vn_t27072 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27071, vn_t27072);
});
VN_OWN Val vn_t27070 = ({
VN_OWN Val vn_t27074 = rt_retain(v_6454);
rt_retain(rt_rec_get(vn_t27074, 212));
});
rt_str_concat(vn_t27069, vn_t27070);
});
VN_OWN Val vn_t27068 = rt_str_new("(void);\n", 8);
rt_str_concat(vn_t27067, vn_t27068);
});
(rt_array_push(vn_t27065, vn_t27066), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6451);
Val vn_ta_1 = ({
VN_OWN Val vn_t27075 = rt_retain(v_6452);
VN_OWN Val vn_t27076 = rt_int((int64_t)1LL);
rt_add(vn_t27075, vn_t27076);
});
Val vn_ta_2 = rt_retain(v_6453);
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
if (!vn_t27056) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1111_emitCtorProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27077 = rt_retain(args[0]);
VN_OWN Val vn_t27078 = rt_retain(args[1]);
VN_OWN Val vn_t27079 = rt_retain(args[2]);
int vn_t27080 = 0;
if (!vn_t27080) {
VN_OWN Val v_6456 = rt_retain(vn_t27077);
VN_OWN Val v_6457 = rt_retain(vn_t27078);
VN_OWN Val v_6458 = rt_retain(vn_t27079);
vn_t27080 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27081 = rt_retain(v_6457);
VN_OWN Val vn_t27082 = rt_retain(v_6458);
rt_retain(vn_bool(rt_ge(vn_t27081, vn_t27082)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6459 = ({
VN_OWN Val vn_t27083 = get_2_gCtors();
VN_OWN Val vn_t27084 = rt_retain(v_6457);
rt_array_get(vn_t27083, vn_t27084);
});
{ VN_OWN Val v_6460 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27085 = ({
VN_OWN Val vn_t27087 = rt_retain(v_6459);
rt_retain(rt_rec_get(vn_t27087, 142));
});
VN_OWN Val vn_t27086 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27085, vn_t27086)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27088 = rt_retain(v_6456);
VN_OWN Val vn_t27089 = ({
VN_OWN Val vn_t27090 = ({
VN_OWN Val vn_t27092 = ({
VN_OWN Val vn_t27094 = ({
VN_OWN Val vn_t27096 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27096});
});
VN_OWN Val vn_t27095 = rt_str_new("Val fn_ctor_", 12);
rt_str_concat(vn_t27094, vn_t27095);
});
VN_OWN Val vn_t27093 = ({
VN_OWN Val vn_t27097 = ({
VN_OWN Val vn_t27098 = rt_retain(v_6459);
rt_retain(rt_rec_get(vn_t27098, 139));
});
rt_str_from_int(vn_t27097);
});
rt_str_concat(vn_t27092, vn_t27093);
});
VN_OWN Val vn_t27091 = rt_str_new("(Val *env, Val *args);\n", 23);
rt_str_concat(vn_t27090, vn_t27091);
});
(rt_array_push(vn_t27088, vn_t27089), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6456);
Val vn_ta_1 = ({
VN_OWN Val vn_t27099 = rt_retain(v_6457);
VN_OWN Val vn_t27100 = rt_int((int64_t)1LL);
rt_add(vn_t27099, vn_t27100);
});
Val vn_ta_2 = rt_retain(v_6458);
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
if (!vn_t27080) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1112_emitLamProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27101 = rt_retain(args[0]);
VN_OWN Val vn_t27102 = rt_retain(args[1]);
VN_OWN Val vn_t27103 = rt_retain(args[2]);
int vn_t27104 = 0;
if (!vn_t27104) {
VN_OWN Val v_6461 = rt_retain(vn_t27101);
VN_OWN Val v_6462 = rt_retain(vn_t27102);
VN_OWN Val v_6463 = rt_retain(vn_t27103);
vn_t27104 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27105 = rt_retain(v_6462);
VN_OWN Val vn_t27106 = rt_retain(v_6463);
rt_retain(vn_bool(rt_ge(vn_t27105, vn_t27106)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6464 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27107 = ({
VN_OWN Val vn_t27109 = rt_retain(v_6462);
rt_call_top(fn_1006_isReachLam, 1, (Val[]){vn_t27109});
});
VN_OWN Val vn_t27108 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27107, vn_t27108)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6465 = ({
VN_OWN Val vn_t27110 = ({
VN_OWN Val vn_t27111 = rt_retain(g_ctor_0);
rt_call_top(fn_975_cgJobs, 1, (Val[]){vn_t27111});
});
VN_OWN Val vn_t27112 = rt_retain(v_6462);
rt_array_get(vn_t27110, vn_t27112);
});
({
VN_OWN Val vn_t27113 = rt_retain(v_6461);
VN_OWN Val vn_t27114 = ({
VN_OWN Val vn_t27115 = ({
VN_OWN Val vn_t27117 = ({
VN_OWN Val vn_t27119 = ({
VN_OWN Val vn_t27121 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27121});
});
VN_OWN Val vn_t27120 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27119, vn_t27120);
});
VN_OWN Val vn_t27118 = ({
VN_OWN Val vn_t27122 = rt_retain(v_6465);
rt_retain(rt_rec_get(vn_t27122, 243));
});
rt_str_concat(vn_t27117, vn_t27118);
});
VN_OWN Val vn_t27116 = rt_str_new("(Val *env, Val *args);\n", 23);
rt_str_concat(vn_t27115, vn_t27116);
});
(rt_array_push(vn_t27113, vn_t27114), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6461);
Val vn_ta_1 = ({
VN_OWN Val vn_t27123 = rt_retain(v_6462);
VN_OWN Val vn_t27124 = rt_int((int64_t)1LL);
rt_add(vn_t27123, vn_t27124);
});
Val vn_ta_2 = rt_retain(v_6463);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t27104) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1113_emitCtorFns(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27125 = rt_retain(args[0]);
int vn_t27126 = 0;
if (!vn_t27126) {
VN_OWN Val v_6466 = rt_retain(vn_t27125);
vn_t27126 = 1;
{
{ VN_OWN Val v_6467 = ({
VN_OWN Val vn_t27127 = rt_retain(v_6466);
VN_OWN Val vn_t27128 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27129 = ({
VN_OWN Val vn_t27130 = get_2_gCtors();
rt_array_length(vn_t27130);
});
rt_call_top(fn_1114_emitCtorFnsGo, 3, (Val[]){vn_t27127, vn_t27128, vn_t27129});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27126) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1114_emitCtorFnsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27131 = rt_retain(args[0]);
VN_OWN Val vn_t27132 = rt_retain(args[1]);
VN_OWN Val vn_t27133 = rt_retain(args[2]);
int vn_t27134 = 0;
if (!vn_t27134) {
VN_OWN Val v_6468 = rt_retain(vn_t27131);
VN_OWN Val v_6469 = rt_retain(vn_t27132);
VN_OWN Val v_6470 = rt_retain(vn_t27133);
vn_t27134 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27135 = rt_retain(v_6469);
VN_OWN Val vn_t27136 = rt_retain(v_6470);
rt_retain(vn_bool(rt_ge(vn_t27135, vn_t27136)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6471 = ({
VN_OWN Val vn_t27137 = get_2_gCtors();
VN_OWN Val vn_t27138 = rt_retain(v_6469);
rt_array_get(vn_t27137, vn_t27138);
});
{ VN_OWN Val v_6472 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27139 = ({
VN_OWN Val vn_t27141 = rt_retain(v_6471);
rt_retain(rt_rec_get(vn_t27141, 142));
});
VN_OWN Val vn_t27140 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27139, vn_t27140)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6473 = ({
VN_OWN Val vn_t27142 = rt_retain(g_ctor_0);
rt_array_new(vn_t27142);
});
({
VN_OWN Val v_6474 = ({
VN_OWN Val vn_t27143 = rt_retain(v_6473);
VN_OWN Val vn_t27144 = ({
VN_OWN Val vn_t27145 = ({
VN_OWN Val vn_t27147 = ({
VN_OWN Val vn_t27149 = ({
VN_OWN Val vn_t27151 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27151});
});
VN_OWN Val vn_t27150 = rt_str_new("Val fn_ctor_", 12);
rt_str_concat(vn_t27149, vn_t27150);
});
VN_OWN Val vn_t27148 = ({
VN_OWN Val vn_t27152 = ({
VN_OWN Val vn_t27153 = rt_retain(v_6471);
rt_retain(rt_rec_get(vn_t27153, 139));
});
rt_str_from_int(vn_t27152);
});
rt_str_concat(vn_t27147, vn_t27148);
});
VN_OWN Val vn_t27146 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t27145, vn_t27146);
});
(rt_array_push(vn_t27143, vn_t27144), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6475 = ({
VN_OWN Val vn_t27154 = rt_retain(v_6473);
VN_OWN Val vn_t27155 = rt_str_new("  (void)env;\n", 13);
(rt_array_push(vn_t27154, vn_t27155), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6476 = ({
VN_OWN Val vn_t27156 = rt_retain(v_6473);
VN_OWN Val vn_t27157 = ({
VN_OWN Val vn_t27158 = ({
VN_OWN Val vn_t27160 = ({
VN_OWN Val vn_t27162 = ({
VN_OWN Val vn_t27164 = rt_str_new("  return rt_alloc_adt(", 22);
VN_OWN Val vn_t27165 = ({
VN_OWN Val vn_t27166 = ({
VN_OWN Val vn_t27167 = rt_retain(v_6471);
rt_retain(rt_rec_get(vn_t27167, 139));
});
rt_str_from_int(vn_t27166);
});
rt_str_concat(vn_t27164, vn_t27165);
});
VN_OWN Val vn_t27163 = rt_str_new(", ", 2);
rt_str_concat(vn_t27162, vn_t27163);
});
VN_OWN Val vn_t27161 = ({
VN_OWN Val vn_t27168 = ({
VN_OWN Val vn_t27169 = rt_retain(v_6471);
rt_retain(rt_rec_get(vn_t27169, 142));
});
rt_str_from_int(vn_t27168);
});
rt_str_concat(vn_t27160, vn_t27161);
});
VN_OWN Val vn_t27159 = rt_str_new(", args);\n", 9);
rt_str_concat(vn_t27158, vn_t27159);
});
(rt_array_push(vn_t27156, vn_t27157), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6477 = ({
VN_OWN Val vn_t27170 = rt_retain(v_6473);
VN_OWN Val vn_t27171 = rt_str_new("}\n", 2);
(rt_array_push(vn_t27170, vn_t27171), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t27172 = ({
VN_OWN Val vn_t27173 = rt_retain(v_6468);
VN_OWN Val vn_t27174 = rt_int((int64_t)0LL);
rt_call_top(fn_1098_emitTarget, 2, (Val[]){vn_t27173, vn_t27174});
});
VN_OWN Val vn_t27175 = ({
VN_OWN Val vn_t27176 = rt_retain(v_6473);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t27176});
});
(rt_array_push(vn_t27172, vn_t27175), rt_retain(g_ctor_0));
});
});
});
});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6468);
Val vn_ta_1 = ({
VN_OWN Val vn_t27177 = rt_retain(v_6469);
VN_OWN Val vn_t27178 = rt_int((int64_t)1LL);
rt_add(vn_t27177, vn_t27178);
});
Val vn_ta_2 = rt_retain(v_6470);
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
if (!vn_t27134) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1115_emitFuncs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27179 = rt_retain(args[0]);
int vn_t27180 = 0;
if (!vn_t27180) {
VN_OWN Val v_6478 = rt_retain(vn_t27179);
vn_t27180 = 1;
{
{ VN_OWN Val v_6479 = ({
VN_OWN Val vn_t27181 = rt_retain(v_6478);
VN_OWN Val vn_t27182 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27183 = ({
VN_OWN Val vn_t27184 = get_4_gFuncs();
rt_array_length(vn_t27184);
});
rt_call_top(fn_1116_emitFuncsGo, 3, (Val[]){vn_t27181, vn_t27182, vn_t27183});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27180) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1116_emitFuncsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27185 = rt_retain(args[0]);
VN_OWN Val vn_t27186 = rt_retain(args[1]);
VN_OWN Val vn_t27187 = rt_retain(args[2]);
int vn_t27188 = 0;
if (!vn_t27188) {
VN_OWN Val v_6480 = rt_retain(vn_t27185);
VN_OWN Val v_6481 = rt_retain(vn_t27186);
VN_OWN Val v_6482 = rt_retain(vn_t27187);
vn_t27188 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27189 = rt_retain(v_6481);
VN_OWN Val vn_t27190 = rt_retain(v_6482);
rt_retain(vn_bool(rt_ge(vn_t27189, vn_t27190)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27191 = ({
VN_OWN Val vn_t27193 = ({
VN_OWN Val vn_t27196 = ({
VN_OWN Val vn_t27194 = get_4_gFuncs();
VN_OWN Val vn_t27195 = rt_retain(v_6481);
rt_array_get(vn_t27194, vn_t27195);
});
rt_retain(rt_rec_get(vn_t27196, 205));
});
rt_call_top(fn_1004_isReachFn, 1, (Val[]){vn_t27193});
});
VN_OWN Val vn_t27192 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t27191, vn_t27192)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6480);
Val vn_ta_1 = ({
VN_OWN Val vn_t27197 = rt_retain(v_6481);
VN_OWN Val vn_t27198 = rt_int((int64_t)1LL);
rt_add(vn_t27197, vn_t27198);
});
Val vn_ta_2 = rt_retain(v_6482);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6483 = ({
VN_OWN Val vn_t27199 = get_4_gFuncs();
VN_OWN Val vn_t27200 = rt_retain(v_6481);
rt_array_get(vn_t27199, vn_t27200);
});
{ VN_OWN Val v_6484 = ({
VN_OWN Val vn_t27201 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27201, 208));
});
{ VN_OWN Val v_6485 = ({
VN_OWN Val vn_t27202 = rt_retain(g_ctor_0);
rt_array_new(vn_t27202);
});
{ VN_OWN Val v_6486 = ({
VN_OWN Val vn_t27203 = rt_retain(g_ctor_0);
rt_array_new(vn_t27203);
});
{ VN_OWN Val v_6487 = ({
VN_OWN Val vn_t27204 = rt_retain(v_6484);
VN_OWN Val vn_t27205 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27206 = ({
VN_OWN Val vn_t27207 = rt_retain(v_6484);
rt_array_length(vn_t27207);
});
VN_OWN Val vn_t27208 = rt_retain(v_6485);
VN_OWN Val vn_t27209 = rt_retain(v_6486);
rt_call_top(fn_1131_emitFuncParts, 5, (Val[]){vn_t27204, vn_t27205, vn_t27206, vn_t27208, vn_t27209});
});
{ VN_OWN Val v_6488 = ({
VN_OWN Val vn_t27210 = rt_retain(g_ctor_0);
rt_array_new(vn_t27210);
});
{ VN_OWN Val v_6489 = ({
VN_OWN Val vn_t27211 = rt_retain(v_6488);
VN_OWN Val vn_t27212 = ({
VN_OWN Val vn_t27213 = ({
VN_OWN Val vn_t27215 = ({
VN_OWN Val vn_t27217 = ({
VN_OWN Val vn_t27219 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27219});
});
VN_OWN Val vn_t27218 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27217, vn_t27218);
});
VN_OWN Val vn_t27216 = ({
VN_OWN Val vn_t27220 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27220, 214));
});
rt_str_concat(vn_t27215, vn_t27216);
});
VN_OWN Val vn_t27214 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t27213, vn_t27214);
});
(rt_array_push(vn_t27211, vn_t27212), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6490 = ({
VN_OWN Val vn_t27221 = rt_retain(v_6488);
VN_OWN Val vn_t27222 = rt_str_new("  (void)env;\n", 13);
(rt_array_push(vn_t27221, vn_t27222), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6491 = ({
VN_OWN Val vn_t27223 = rt_retain(v_6488);
VN_OWN Val vn_t27224 = ({
VN_OWN Val vn_t27225 = ({
VN_OWN Val vn_t27227 = rt_str_new("  Val vn_la[", 12);
VN_OWN Val vn_t27228 = ({
VN_OWN Val vn_t27229 = ({
VN_OWN Val vn_t27230 = ({
VN_OWN Val vn_t27231 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27231, 161));
});
rt_call_top(fn_1117_maxArity1, 1, (Val[]){vn_t27230});
});
rt_str_from_int(vn_t27229);
});
rt_str_concat(vn_t27227, vn_t27228);
});
VN_OWN Val vn_t27226 = rt_str_new("];\n", 3);
rt_str_concat(vn_t27225, vn_t27226);
});
(rt_array_push(vn_t27223, vn_t27224), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6492 = ({
VN_OWN Val vn_t27232 = rt_retain(v_6488);
VN_OWN Val vn_t27233 = rt_str_new("  Val vn_result = 0;\n", 21);
(rt_array_push(vn_t27232, vn_t27233), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6493 = ({
VN_OWN Val vn_t27234 = rt_retain(v_6488);
VN_OWN Val vn_t27235 = ({
VN_OWN Val vn_t27236 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27236, 161));
});
rt_call_top(fn_1118_emitLoopArgInit, 2, (Val[]){vn_t27234, vn_t27235});
});
{ VN_OWN Val v_6494 = ({
VN_OWN Val vn_t27237 = rt_retain(v_6488);
VN_OWN Val vn_t27238 = rt_str_new("  args = vn_la;\n", 16);
(rt_array_push(vn_t27237, vn_t27238), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6495 = ({
VN_OWN Val vn_t27239 = rt_retain(v_6488);
VN_OWN Val vn_t27240 = rt_str_new("vn_loop_top: ;\n  {\n", 19);
(rt_array_push(vn_t27239, vn_t27240), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6496 = ({
VN_OWN Val vn_t27241 = rt_retain(v_6488);
VN_OWN Val vn_t27242 = rt_retain(v_6485);
VN_OWN Val vn_t27243 = rt_retain(v_6486);
VN_OWN Val vn_t27244 = ({
VN_OWN Val vn_t27245 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27245, 205));
});
VN_OWN Val vn_t27246 = ({
VN_OWN Val vn_t27247 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27247, 161));
});
rt_call_top(fn_1121_emitTailMatch, 5, (Val[]){vn_t27241, vn_t27242, vn_t27243, vn_t27244, vn_t27246});
});
{ VN_OWN Val v_6497 = ({
VN_OWN Val vn_t27248 = rt_retain(v_6488);
VN_OWN Val vn_t27249 = rt_str_new("  }\n", 4);
(rt_array_push(vn_t27248, vn_t27249), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6498 = ({
VN_OWN Val vn_t27250 = rt_retain(v_6488);
VN_OWN Val vn_t27251 = rt_str_new("vn_loop_done: ;\n", 16);
(rt_array_push(vn_t27250, vn_t27251), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6499 = ({
VN_OWN Val vn_t27252 = rt_retain(v_6488);
VN_OWN Val vn_t27253 = ({
VN_OWN Val vn_t27254 = rt_retain(v_6483);
rt_retain(rt_rec_get(vn_t27254, 161));
});
rt_call_top(fn_1120_emitLoopArgRelease, 2, (Val[]){vn_t27252, vn_t27253});
});
{ VN_OWN Val v_6500 = ({
VN_OWN Val vn_t27255 = rt_retain(v_6488);
VN_OWN Val vn_t27256 = rt_str_new("  return vn_result;\n}\n", 22);
(rt_array_push(vn_t27255, vn_t27256), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6501 = ({
VN_OWN Val vn_t27257 = ({
VN_OWN Val vn_t27258 = rt_retain(v_6480);
VN_OWN Val vn_t27259 = ({
VN_OWN Val vn_t27260 = rt_retain(v_6483);
rt_call_top(fn_995_splitFnGroup, 1, (Val[]){vn_t27260});
});
rt_call_top(fn_1098_emitTarget, 2, (Val[]){vn_t27258, vn_t27259});
});
VN_OWN Val vn_t27261 = ({
VN_OWN Val vn_t27262 = rt_retain(v_6488);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t27262});
});
(rt_array_push(vn_t27257, vn_t27261), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6480);
Val vn_ta_1 = ({
VN_OWN Val vn_t27263 = rt_retain(v_6481);
VN_OWN Val vn_t27264 = rt_int((int64_t)1LL);
rt_add(vn_t27263, vn_t27264);
});
Val vn_ta_2 = rt_retain(v_6482);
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

}

}

}

}
}

}
}

}

}
if (!vn_t27188) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1117_maxArity1(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27265 = rt_retain(args[0]);
int vn_t27266 = 0;
if (!vn_t27266) {
VN_OWN Val v_6502 = rt_retain(vn_t27265);
vn_t27266 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27267 = rt_retain(v_6502);
VN_OWN Val vn_t27268 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t27267, vn_t27268)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6502);
goto vn_loop_done;

}
}

}

}
if (!vn_t27266) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1118_emitLoopArgInit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27269 = rt_retain(args[0]);
VN_OWN Val vn_t27270 = rt_retain(args[1]);
int vn_t27271 = 0;
if (!vn_t27271) {
VN_OWN Val v_6503 = rt_retain(vn_t27269);
VN_OWN Val v_6504 = rt_retain(vn_t27270);
vn_t27271 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27272 = rt_retain(v_6504);
VN_OWN Val vn_t27273 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27272, vn_t27273)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6505 = ({
VN_OWN Val vn_t27274 = rt_retain(v_6503);
VN_OWN Val vn_t27275 = ({
VN_OWN Val vn_t27276 = ({
VN_OWN Val vn_t27278 = ({
VN_OWN Val vn_t27280 = ({
VN_OWN Val vn_t27282 = rt_str_new("  vn_la[", 8);
VN_OWN Val vn_t27283 = ({
VN_OWN Val vn_t27284 = ({
VN_OWN Val vn_t27285 = rt_retain(v_6504);
VN_OWN Val vn_t27286 = rt_int((int64_t)1LL);
rt_sub(vn_t27285, vn_t27286);
});
rt_str_from_int(vn_t27284);
});
rt_str_concat(vn_t27282, vn_t27283);
});
VN_OWN Val vn_t27281 = rt_str_new("] = rt_retain(args[", 19);
rt_str_concat(vn_t27280, vn_t27281);
});
VN_OWN Val vn_t27279 = ({
VN_OWN Val vn_t27287 = ({
VN_OWN Val vn_t27288 = rt_retain(v_6504);
VN_OWN Val vn_t27289 = rt_int((int64_t)1LL);
rt_sub(vn_t27288, vn_t27289);
});
rt_str_from_int(vn_t27287);
});
rt_str_concat(vn_t27278, vn_t27279);
});
VN_OWN Val vn_t27277 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27276, vn_t27277);
});
(rt_array_push(vn_t27274, vn_t27275), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t27290 = rt_retain(v_6503);
VN_OWN Val vn_t27291 = ({
VN_OWN Val vn_t27292 = rt_retain(v_6504);
VN_OWN Val vn_t27293 = rt_int((int64_t)1LL);
rt_sub(vn_t27292, vn_t27293);
});
vn_result = rt_tail_make(fn_1119_emitLoopArgInitRev, 2, (Val[]){vn_t27290, vn_t27291});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t27271) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1119_emitLoopArgInitRev(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27294 = rt_retain(args[0]);
VN_OWN Val vn_t27295 = rt_retain(args[1]);
int vn_t27296 = 0;
if (!vn_t27296) {
VN_OWN Val v_6506 = rt_retain(vn_t27294);
VN_OWN Val v_6507 = rt_retain(vn_t27295);
vn_t27296 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27297 = rt_retain(v_6507);
VN_OWN Val vn_t27298 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27297, vn_t27298)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6508 = ({
VN_OWN Val vn_t27299 = rt_retain(v_6507);
VN_OWN Val vn_t27300 = rt_int((int64_t)1LL);
rt_sub(vn_t27299, vn_t27300);
});
{ VN_OWN Val v_6509 = ({
VN_OWN Val vn_t27301 = rt_retain(v_6506);
VN_OWN Val vn_t27302 = ({
VN_OWN Val vn_t27303 = ({
VN_OWN Val vn_t27305 = ({
VN_OWN Val vn_t27307 = ({
VN_OWN Val vn_t27309 = rt_str_new("  vn_la[", 8);
VN_OWN Val vn_t27310 = ({
VN_OWN Val vn_t27311 = rt_retain(v_6508);
rt_str_from_int(vn_t27311);
});
rt_str_concat(vn_t27309, vn_t27310);
});
VN_OWN Val vn_t27308 = rt_str_new("] = rt_retain(args[", 19);
rt_str_concat(vn_t27307, vn_t27308);
});
VN_OWN Val vn_t27306 = ({
VN_OWN Val vn_t27312 = rt_retain(v_6508);
rt_str_from_int(vn_t27312);
});
rt_str_concat(vn_t27305, vn_t27306);
});
VN_OWN Val vn_t27304 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27303, vn_t27304);
});
(rt_array_push(vn_t27301, vn_t27302), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6506);
Val vn_ta_1 = rt_retain(v_6508);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t27296) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1120_emitLoopArgRelease(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27313 = rt_retain(args[0]);
VN_OWN Val vn_t27314 = rt_retain(args[1]);
int vn_t27315 = 0;
if (!vn_t27315) {
VN_OWN Val v_6510 = rt_retain(vn_t27313);
VN_OWN Val v_6511 = rt_retain(vn_t27314);
vn_t27315 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27316 = rt_retain(v_6511);
VN_OWN Val vn_t27317 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27316, vn_t27317)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6512 = ({
VN_OWN Val vn_t27318 = rt_retain(v_6511);
VN_OWN Val vn_t27319 = rt_int((int64_t)1LL);
rt_sub(vn_t27318, vn_t27319);
});
{ VN_OWN Val v_6513 = ({
VN_OWN Val vn_t27320 = rt_retain(v_6510);
VN_OWN Val vn_t27321 = ({
VN_OWN Val vn_t27322 = ({
VN_OWN Val vn_t27324 = rt_str_new("  rt_release(vn_la[", 19);
VN_OWN Val vn_t27325 = ({
VN_OWN Val vn_t27326 = rt_retain(v_6512);
rt_str_from_int(vn_t27326);
});
rt_str_concat(vn_t27324, vn_t27325);
});
VN_OWN Val vn_t27323 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27322, vn_t27323);
});
(rt_array_push(vn_t27320, vn_t27321), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6510);
Val vn_ta_1 = rt_retain(v_6512);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t27315) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1121_emitTailMatch(Val *env, Val *args) {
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
VN_OWN Val vn_t27327 = rt_retain(args[0]);
VN_OWN Val vn_t27328 = rt_retain(args[1]);
VN_OWN Val vn_t27329 = rt_retain(args[2]);
VN_OWN Val vn_t27330 = rt_retain(args[3]);
VN_OWN Val vn_t27331 = rt_retain(args[4]);
int vn_t27332 = 0;
if (!vn_t27332) {
VN_OWN Val v_6514 = rt_retain(vn_t27327);
VN_OWN Val v_6515 = rt_retain(vn_t27328);
VN_OWN Val v_6516 = rt_retain(vn_t27329);
VN_OWN Val v_6517 = rt_retain(vn_t27330);
VN_OWN Val v_6518 = rt_retain(vn_t27331);
vn_t27332 = 1;
{
{ VN_OWN Val v_6519 = ({
VN_OWN Val vn_t27333 = rt_retain(g_ctor_0);
rt_array_new(vn_t27333);
});
{ VN_OWN Val v_6520 = ({
VN_OWN Val vn_t27334 = rt_retain(v_6514);
VN_OWN Val vn_t27335 = rt_retain(v_6519);
VN_OWN Val vn_t27336 = rt_retain(v_6518);
VN_OWN Val vn_t27337 = rt_int((int64_t)0LL);
rt_call_top(fn_1122_emitTailScruts, 4, (Val[]){vn_t27334, vn_t27335, vn_t27336, vn_t27337});
});
{ VN_OWN Val v_6521 = ({
VN_OWN Val vn_t27338 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t27338});
});
{ VN_OWN Val v_6522 = ({
VN_OWN Val vn_t27339 = rt_retain(v_6514);
VN_OWN Val vn_t27340 = ({
VN_OWN Val vn_t27341 = ({
VN_OWN Val vn_t27343 = rt_str_new("int ", 4);
VN_OWN Val vn_t27344 = rt_retain(v_6521);
rt_str_concat(vn_t27343, vn_t27344);
});
VN_OWN Val vn_t27342 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t27341, vn_t27342);
});
(rt_array_push(vn_t27339, vn_t27340), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6523 = ({
VN_OWN Val vn_t27345 = rt_retain(v_6514);
VN_OWN Val vn_t27346 = rt_retain(v_6515);
VN_OWN Val vn_t27347 = rt_retain(v_6516);
VN_OWN Val vn_t27348 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27349 = ({
VN_OWN Val vn_t27350 = rt_retain(v_6515);
rt_array_length(vn_t27350);
});
VN_OWN Val vn_t27351 = rt_retain(v_6519);
VN_OWN Val vn_t27352 = rt_retain(v_6521);
VN_OWN Val vn_t27353 = rt_retain(v_6517);
rt_call_top(fn_1123_emitTailMatchAlts, 8, (Val[]){vn_t27345, vn_t27346, vn_t27347, vn_t27348, vn_t27349, vn_t27351, vn_t27352, vn_t27353});
});
{ VN_OWN Val v_6524 = ({
VN_OWN Val vn_t27354 = rt_retain(v_6514);
VN_OWN Val vn_t27355 = ({
VN_OWN Val vn_t27356 = ({
VN_OWN Val vn_t27358 = rt_str_new("if (!", 5);
VN_OWN Val vn_t27359 = rt_retain(v_6521);
rt_str_concat(vn_t27358, vn_t27359);
});
VN_OWN Val vn_t27357 = rt_str_new(") rt_match_fail();\n", 19);
rt_str_concat(vn_t27356, vn_t27357);
});
(rt_array_push(vn_t27354, vn_t27355), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t27360 = rt_retain(v_6514);
VN_OWN Val vn_t27361 = rt_str_new("goto vn_loop_done;\n", 19);
(rt_array_push(vn_t27360, vn_t27361), rt_retain(g_ctor_0));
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
if (!vn_t27332) rt_match_fail();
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
Val fn_1122_emitTailScruts(Val *env, Val *args) {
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
VN_OWN Val vn_t27362 = rt_retain(args[0]);
VN_OWN Val vn_t27363 = rt_retain(args[1]);
VN_OWN Val vn_t27364 = rt_retain(args[2]);
VN_OWN Val vn_t27365 = rt_retain(args[3]);
int vn_t27366 = 0;
if (!vn_t27366) {
VN_OWN Val v_6525 = rt_retain(vn_t27362);
VN_OWN Val v_6526 = rt_retain(vn_t27363);
VN_OWN Val v_6527 = rt_retain(vn_t27364);
VN_OWN Val v_6528 = rt_retain(vn_t27365);
vn_t27366 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27367 = rt_retain(v_6528);
VN_OWN Val vn_t27368 = rt_retain(v_6527);
rt_retain(vn_bool(rt_ge(vn_t27367, vn_t27368)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6529 = ({
VN_OWN Val vn_t27369 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t27369});
});
{ VN_OWN Val v_6530 = ({
VN_OWN Val vn_t27370 = rt_retain(v_6526);
VN_OWN Val vn_t27371 = rt_retain(v_6529);
(rt_array_push(vn_t27370, vn_t27371), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6531 = ({
VN_OWN Val vn_t27372 = rt_retain(v_6525);
VN_OWN Val vn_t27373 = ({
VN_OWN Val vn_t27374 = ({
VN_OWN Val vn_t27376 = ({
VN_OWN Val vn_t27378 = ({
VN_OWN Val vn_t27380 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t27381 = rt_retain(v_6529);
rt_str_concat(vn_t27380, vn_t27381);
});
VN_OWN Val vn_t27379 = rt_str_new(" = rt_retain(args[", 18);
rt_str_concat(vn_t27378, vn_t27379);
});
VN_OWN Val vn_t27377 = ({
VN_OWN Val vn_t27382 = rt_retain(v_6528);
rt_str_from_int(vn_t27382);
});
rt_str_concat(vn_t27376, vn_t27377);
});
VN_OWN Val vn_t27375 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27374, vn_t27375);
});
(rt_array_push(vn_t27372, vn_t27373), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6525);
Val vn_ta_1 = rt_retain(v_6526);
Val vn_ta_2 = rt_retain(v_6527);
Val vn_ta_3 = ({
VN_OWN Val vn_t27383 = rt_retain(v_6528);
VN_OWN Val vn_t27384 = rt_int((int64_t)1LL);
rt_add(vn_t27383, vn_t27384);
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
if (!vn_t27366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1123_emitTailMatchAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t27385 = rt_retain(args[0]);
VN_OWN Val vn_t27386 = rt_retain(args[1]);
VN_OWN Val vn_t27387 = rt_retain(args[2]);
VN_OWN Val vn_t27388 = rt_retain(args[3]);
VN_OWN Val vn_t27389 = rt_retain(args[4]);
VN_OWN Val vn_t27390 = rt_retain(args[5]);
VN_OWN Val vn_t27391 = rt_retain(args[6]);
VN_OWN Val vn_t27392 = rt_retain(args[7]);
int vn_t27393 = 0;
if (!vn_t27393) {
VN_OWN Val v_6532 = rt_retain(vn_t27385);
VN_OWN Val v_6533 = rt_retain(vn_t27386);
VN_OWN Val v_6534 = rt_retain(vn_t27387);
VN_OWN Val v_6535 = rt_retain(vn_t27388);
VN_OWN Val v_6536 = rt_retain(vn_t27389);
VN_OWN Val v_6537 = rt_retain(vn_t27390);
VN_OWN Val v_6538 = rt_retain(vn_t27391);
VN_OWN Val v_6539 = rt_retain(vn_t27392);
vn_t27393 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27394 = rt_retain(v_6535);
VN_OWN Val vn_t27395 = rt_retain(v_6536);
rt_retain(vn_bool(rt_ge(vn_t27394, vn_t27395)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6540 = ({
VN_OWN Val vn_t27396 = rt_retain(v_6533);
VN_OWN Val vn_t27397 = rt_retain(v_6535);
rt_array_get(vn_t27396, vn_t27397);
});
{ VN_OWN Val v_6541 = ({
VN_OWN Val vn_t27398 = ({
VN_OWN Val vn_t27399 = rt_retain(v_6534);
VN_OWN Val vn_t27400 = rt_retain(v_6535);
rt_array_get(vn_t27399, vn_t27400);
});
VN_OWN Val vn_t27401 = rt_retain(v_6539);
rt_call_top(fn_1124_emitTailStmt, 2, (Val[]){vn_t27398, vn_t27401});
});
{ VN_OWN Val v_6542 = ({
VN_OWN Val vn_t27402 = ({
VN_OWN Val vn_t27404 = ({
VN_OWN Val vn_t27406 = rt_retain(v_6538);
VN_OWN Val vn_t27407 = rt_str_new(" = 1;\n{\n", 8);
rt_str_concat(vn_t27406, vn_t27407);
});
VN_OWN Val vn_t27405 = rt_retain(v_6541);
rt_str_concat(vn_t27404, vn_t27405);
});
VN_OWN Val vn_t27403 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t27402, vn_t27403);
});
{ VN_OWN Val v_6543 = ({
VN_OWN Val vn_t27408 = rt_retain(v_6540);
VN_OWN Val vn_t27409 = rt_retain(v_6537);
VN_OWN Val vn_t27410 = rt_retain(v_6542);
VN_OWN Val vn_t27411 = rt_int((int64_t)0LL);
rt_call_top(fn_1058_emitPats, 4, (Val[]){vn_t27408, vn_t27409, vn_t27410, vn_t27411});
});
{ VN_OWN Val v_6544 = ({
VN_OWN Val vn_t27412 = rt_retain(v_6532);
VN_OWN Val vn_t27413 = ({
VN_OWN Val vn_t27414 = ({
VN_OWN Val vn_t27416 = ({
VN_OWN Val vn_t27418 = ({
VN_OWN Val vn_t27420 = rt_str_new("if (!", 5);
VN_OWN Val vn_t27421 = rt_retain(v_6538);
rt_str_concat(vn_t27420, vn_t27421);
});
VN_OWN Val vn_t27419 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t27418, vn_t27419);
});
VN_OWN Val vn_t27417 = rt_retain(v_6543);
rt_str_concat(vn_t27416, vn_t27417);
});
VN_OWN Val vn_t27415 = rt_str_new("}\n", 2);
rt_str_concat(vn_t27414, vn_t27415);
});
(rt_array_push(vn_t27412, vn_t27413), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6532);
Val vn_ta_1 = rt_retain(v_6533);
Val vn_ta_2 = rt_retain(v_6534);
Val vn_ta_3 = ({
VN_OWN Val vn_t27422 = rt_retain(v_6535);
VN_OWN Val vn_t27423 = rt_int((int64_t)1LL);
rt_add(vn_t27422, vn_t27423);
});
Val vn_ta_4 = rt_retain(v_6536);
Val vn_ta_5 = rt_retain(v_6537);
Val vn_ta_6 = rt_retain(v_6538);
Val vn_ta_7 = rt_retain(v_6539);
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
if (!vn_t27393) rt_match_fail();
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
Val fn_1124_emitTailStmt(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27424 = rt_retain(args[0]);
VN_OWN Val vn_t27425 = rt_retain(args[1]);
int vn_t27426 = 0;
if (!vn_t27426) {
VN_OWN Val v_6545 = rt_retain(vn_t27424);
VN_OWN Val v_6546 = rt_retain(vn_t27425);
vn_t27426 = 1;
{
{ VN_OWN Val v_6547 = ({
VN_OWN Val vn_t27427 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27427, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27428 = rt_retain(v_6547);
VN_OWN Val vn_t27429 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t27428, vn_t27429)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t27430 = ({
VN_OWN Val vn_t27432 = ({
VN_OWN Val vn_t27434 = ({
VN_OWN Val vn_t27436 = ({
VN_OWN Val vn_t27438 = ({
VN_OWN Val vn_t27440 = rt_str_new("{ VN_OWN Val v_", 15);
VN_OWN Val vn_t27441 = ({
VN_OWN Val vn_t27442 = ({
VN_OWN Val vn_t27443 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27443, 137));
});
rt_str_from_int(vn_t27442);
});
rt_str_concat(vn_t27440, vn_t27441);
});
VN_OWN Val vn_t27439 = rt_str_new(" = ", 3);
rt_str_concat(vn_t27438, vn_t27439);
});
VN_OWN Val vn_t27437 = ({
VN_OWN Val vn_t27444 = ({
VN_OWN Val vn_t27445 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27445, 21));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27444});
});
rt_str_concat(vn_t27436, vn_t27437);
});
VN_OWN Val vn_t27435 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27434, vn_t27435);
});
VN_OWN Val vn_t27433 = ({
VN_OWN Val vn_t27446 = ({
VN_OWN Val vn_t27447 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27447, 33));
});
VN_OWN Val vn_t27448 = rt_retain(v_6546);
rt_call_top(fn_1124_emitTailStmt, 2, (Val[]){vn_t27446, vn_t27448});
});
rt_str_concat(vn_t27432, vn_t27433);
});
VN_OWN Val vn_t27431 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t27430, vn_t27431);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27449 = rt_retain(v_6547);
VN_OWN Val vn_t27450 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t27449, vn_t27450)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t27451 = ({
VN_OWN Val vn_t27453 = ({
VN_OWN Val vn_t27455 = ({
VN_OWN Val vn_t27457 = ({
VN_OWN Val vn_t27459 = ({
VN_OWN Val vn_t27461 = ({
VN_OWN Val vn_t27463 = ({
VN_OWN Val vn_t27465 = rt_str_new("{ VN_OWN Val vn_tc = ", 21);
VN_OWN Val vn_t27466 = ({
VN_OWN Val vn_t27467 = ({
VN_OWN Val vn_t27468 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27468, 36));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27467});
});
rt_str_concat(vn_t27465, vn_t27466);
});
VN_OWN Val vn_t27464 = rt_str_new(";\nif (rt_is_ctor(vn_tc, ", 24);
rt_str_concat(vn_t27463, vn_t27464);
});
VN_OWN Val vn_t27462 = ({
VN_OWN Val vn_t27469 = ({
VN_OWN Val vn_t27470 = rt_retain(g_ctor_0);
rt_call_top(fn_979_metaTrueId, 1, (Val[]){vn_t27470});
});
rt_str_from_int(vn_t27469);
});
rt_str_concat(vn_t27461, vn_t27462);
});
VN_OWN Val vn_t27460 = rt_str_new(")) {\n", 5);
rt_str_concat(vn_t27459, vn_t27460);
});
VN_OWN Val vn_t27458 = ({
VN_OWN Val vn_t27471 = ({
VN_OWN Val vn_t27472 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27472, 37));
});
VN_OWN Val vn_t27473 = rt_retain(v_6546);
rt_call_top(fn_1124_emitTailStmt, 2, (Val[]){vn_t27471, vn_t27473});
});
rt_str_concat(vn_t27457, vn_t27458);
});
VN_OWN Val vn_t27456 = rt_str_new("\n} else {\n", 10);
rt_str_concat(vn_t27455, vn_t27456);
});
VN_OWN Val vn_t27454 = ({
VN_OWN Val vn_t27474 = ({
VN_OWN Val vn_t27475 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27475, 38));
});
VN_OWN Val vn_t27476 = rt_retain(v_6546);
rt_call_top(fn_1124_emitTailStmt, 2, (Val[]){vn_t27474, vn_t27476});
});
rt_str_concat(vn_t27453, vn_t27454);
});
VN_OWN Val vn_t27452 = rt_str_new("\n}\n}\n", 5);
rt_str_concat(vn_t27451, vn_t27452);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27477 = rt_retain(v_6547);
VN_OWN Val vn_t27478 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t27477, vn_t27478)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27479 = rt_retain(v_6545);
VN_OWN Val vn_t27480 = rt_retain(v_6546);
vn_result = rt_tail_make(fn_1129_emitTailCase, 2, (Val[]){vn_t27479, vn_t27480});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27481 = rt_retain(v_6547);
VN_OWN Val vn_t27482 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t27481, vn_t27482)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t27483 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27483, 25));
});
Val vn_ta_1 = rt_retain(v_6546);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27484 = rt_retain(v_6547);
VN_OWN Val vn_t27485 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t27484, vn_t27485)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27486 = ({
VN_OWN Val vn_t27489 = ({
VN_OWN Val vn_t27488 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27488, 18));
});
rt_retain(rt_rec_get(vn_t27489, 7));
});
VN_OWN Val vn_t27487 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t27486, vn_t27487)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27490 = ({
VN_OWN Val vn_t27494 = ({
VN_OWN Val vn_t27493 = ({
VN_OWN Val vn_t27492 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27492, 18));
});
rt_retain(rt_rec_get(vn_t27493, 18));
});
rt_retain(rt_rec_get(vn_t27494, 205));
});
VN_OWN Val vn_t27491 = rt_retain(v_6546);
rt_retain(vn_bool(rt_eq(vn_t27490, vn_t27491)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27495 = ({
VN_OWN Val vn_t27497 = ({
VN_OWN Val vn_t27498 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27498, 12));
});
rt_array_length(vn_t27497);
});
VN_OWN Val vn_t27496 = ({
VN_OWN Val vn_t27501 = ({
VN_OWN Val vn_t27500 = ({
VN_OWN Val vn_t27499 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27499, 18));
});
rt_retain(rt_rec_get(vn_t27500, 18));
});
rt_retain(rt_rec_get(vn_t27501, 161));
});
rt_retain(vn_bool(rt_eq(vn_t27495, vn_t27496)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27502 = rt_retain(v_6545);
vn_result = rt_tail_make(fn_1126_emitTailSelfCall, 1, (Val[]){vn_t27502});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27503 = rt_retain(v_6547);
VN_OWN Val vn_t27504 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t27503, vn_t27504)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27505 = ({
VN_OWN Val vn_t27508 = ({
VN_OWN Val vn_t27507 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27507, 18));
});
rt_retain(rt_rec_get(vn_t27508, 7));
});
VN_OWN Val vn_t27506 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t27505, vn_t27506)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27509 = ({
VN_OWN Val vn_t27511 = ({
VN_OWN Val vn_t27512 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27512, 12));
});
rt_array_length(vn_t27511);
});
VN_OWN Val vn_t27510 = ({
VN_OWN Val vn_t27515 = ({
VN_OWN Val vn_t27514 = ({
VN_OWN Val vn_t27513 = rt_retain(v_6545);
rt_retain(rt_rec_get(vn_t27513, 18));
});
rt_retain(rt_rec_get(vn_t27514, 18));
});
rt_retain(rt_rec_get(vn_t27515, 161));
});
rt_retain(vn_bool(rt_eq(vn_t27509, vn_t27510)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27516 = rt_retain(v_6545);
vn_result = rt_tail_make(fn_1125_emitTailTopCall, 1, (Val[]){vn_t27516});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t27517 = ({
VN_OWN Val vn_t27519 = rt_str_new("vn_result = ", 12);
VN_OWN Val vn_t27520 = ({
VN_OWN Val vn_t27521 = rt_retain(v_6545);
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27521});
});
rt_str_concat(vn_t27519, vn_t27520);
});
VN_OWN Val vn_t27518 = rt_str_new(";\ngoto vn_loop_done;\n", 21);
rt_str_concat(vn_t27517, vn_t27518);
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
if (!vn_t27426) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1125_emitTailTopCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27522 = rt_retain(args[0]);
int vn_t27523 = 0;
if (!vn_t27523) {
VN_OWN Val v_6548 = rt_retain(vn_t27522);
vn_t27523 = 1;
{
{ VN_OWN Val v_6549 = ({
VN_OWN Val vn_t27524 = ({
VN_OWN Val vn_t27525 = rt_retain(v_6548);
rt_retain(rt_rec_get(vn_t27525, 12));
});
rt_call_top(fn_1068_emitArgsTemps, 1, (Val[]){vn_t27524});
});
{ VN_OWN Val v_6550 = ({
VN_OWN Val vn_t27527 = ({
VN_OWN Val vn_t27526 = rt_retain(v_6548);
rt_retain(rt_rec_get(vn_t27526, 18));
});
rt_retain(rt_rec_get(vn_t27527, 18));
});
vn_result = ({
VN_OWN Val vn_t27528 = ({
VN_OWN Val vn_t27530 = ({
VN_OWN Val vn_t27532 = ({
VN_OWN Val vn_t27534 = ({
VN_OWN Val vn_t27536 = ({
VN_OWN Val vn_t27538 = ({
VN_OWN Val vn_t27540 = ({
VN_OWN Val vn_t27542 = rt_str_new("{\n", 2);
VN_OWN Val vn_t27543 = ({
VN_OWN Val vn_t27544 = rt_retain(v_6549);
rt_retain(rt_rec_get(vn_t27544, 245));
});
rt_str_concat(vn_t27542, vn_t27543);
});
VN_OWN Val vn_t27541 = rt_str_new("vn_result = rt_tail_make(", 25);
rt_str_concat(vn_t27540, vn_t27541);
});
VN_OWN Val vn_t27539 = ({
VN_OWN Val vn_t27545 = rt_retain(v_6550);
rt_retain(rt_rec_get(vn_t27545, 214));
});
rt_str_concat(vn_t27538, vn_t27539);
});
VN_OWN Val vn_t27537 = rt_str_new(", ", 2);
rt_str_concat(vn_t27536, vn_t27537);
});
VN_OWN Val vn_t27535 = ({
VN_OWN Val vn_t27546 = ({
VN_OWN Val vn_t27547 = ({
VN_OWN Val vn_t27548 = rt_retain(v_6549);
rt_retain(rt_rec_get(vn_t27548, 53));
});
rt_array_length(vn_t27547);
});
rt_str_from_int(vn_t27546);
});
rt_str_concat(vn_t27534, vn_t27535);
});
VN_OWN Val vn_t27533 = rt_str_new(", ", 2);
rt_str_concat(vn_t27532, vn_t27533);
});
VN_OWN Val vn_t27531 = ({
VN_OWN Val vn_t27549 = ({
VN_OWN Val vn_t27550 = rt_retain(v_6549);
rt_retain(rt_rec_get(vn_t27550, 53));
});
rt_call_top(fn_1070_argsArrayExpr, 1, (Val[]){vn_t27549});
});
rt_str_concat(vn_t27530, vn_t27531);
});
VN_OWN Val vn_t27529 = rt_str_new(");\n}\ngoto vn_loop_done;\n", 24);
rt_str_concat(vn_t27528, vn_t27529);
});
goto vn_loop_done;

}

}

}

}
if (!vn_t27523) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1126_emitTailSelfCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27551 = rt_retain(args[0]);
int vn_t27552 = 0;
if (!vn_t27552) {
VN_OWN Val v_6551 = rt_retain(vn_t27551);
vn_t27552 = 1;
{
{ VN_OWN Val v_6552 = ({
VN_OWN Val vn_t27553 = rt_retain(v_6551);
rt_retain(rt_rec_get(vn_t27553, 12));
});
{ VN_OWN Val v_6553 = ({
VN_OWN Val vn_t27554 = rt_retain(v_6552);
rt_array_length(vn_t27554);
});
{ VN_OWN Val v_6554 = ({
VN_OWN Val vn_t27555 = rt_retain(g_ctor_0);
rt_array_new(vn_t27555);
});
{ VN_OWN Val v_6555 = ({
VN_OWN Val vn_t27556 = rt_retain(v_6554);
VN_OWN Val vn_t27557 = rt_retain(v_6552);
VN_OWN Val vn_t27558 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27559 = rt_retain(v_6553);
rt_call_top(fn_1127_emitTailSelfArgs, 4, (Val[]){vn_t27556, vn_t27557, vn_t27558, vn_t27559});
});
{ VN_OWN Val v_6556 = ({
VN_OWN Val vn_t27560 = rt_retain(v_6554);
VN_OWN Val vn_t27561 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27562 = rt_retain(v_6553);
rt_call_top(fn_1128_emitTailSelfTransfer, 3, (Val[]){vn_t27560, vn_t27561, vn_t27562});
});
{ VN_OWN Val v_6557 = ({
VN_OWN Val vn_t27563 = rt_retain(v_6554);
VN_OWN Val vn_t27564 = rt_str_new("goto vn_loop_top;\n", 18);
(rt_array_push(vn_t27563, vn_t27564), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t27565 = rt_retain(v_6554);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t27565});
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
if (!vn_t27552) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1127_emitTailSelfArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t27566 = rt_retain(args[0]);
VN_OWN Val vn_t27567 = rt_retain(args[1]);
VN_OWN Val vn_t27568 = rt_retain(args[2]);
VN_OWN Val vn_t27569 = rt_retain(args[3]);
int vn_t27570 = 0;
if (!vn_t27570) {
VN_OWN Val v_6558 = rt_retain(vn_t27566);
VN_OWN Val v_6559 = rt_retain(vn_t27567);
VN_OWN Val v_6560 = rt_retain(vn_t27568);
VN_OWN Val v_6561 = rt_retain(vn_t27569);
vn_t27570 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27571 = rt_retain(v_6560);
VN_OWN Val vn_t27572 = rt_retain(v_6561);
rt_retain(vn_bool(rt_ge(vn_t27571, vn_t27572)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6562 = ({
VN_OWN Val vn_t27573 = rt_retain(v_6558);
VN_OWN Val vn_t27574 = ({
VN_OWN Val vn_t27575 = ({
VN_OWN Val vn_t27577 = ({
VN_OWN Val vn_t27579 = ({
VN_OWN Val vn_t27581 = rt_str_new("Val vn_ta_", 10);
VN_OWN Val vn_t27582 = ({
VN_OWN Val vn_t27583 = rt_retain(v_6560);
rt_str_from_int(vn_t27583);
});
rt_str_concat(vn_t27581, vn_t27582);
});
VN_OWN Val vn_t27580 = rt_str_new(" = ", 3);
rt_str_concat(vn_t27579, vn_t27580);
});
VN_OWN Val vn_t27578 = ({
VN_OWN Val vn_t27584 = ({
VN_OWN Val vn_t27585 = rt_retain(v_6559);
VN_OWN Val vn_t27586 = rt_retain(v_6560);
rt_array_get(vn_t27585, vn_t27586);
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27584});
});
rt_str_concat(vn_t27577, vn_t27578);
});
VN_OWN Val vn_t27576 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27575, vn_t27576);
});
(rt_array_push(vn_t27573, vn_t27574), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6558);
Val vn_ta_1 = rt_retain(v_6559);
Val vn_ta_2 = ({
VN_OWN Val vn_t27587 = rt_retain(v_6560);
VN_OWN Val vn_t27588 = rt_int((int64_t)1LL);
rt_add(vn_t27587, vn_t27588);
});
Val vn_ta_3 = rt_retain(v_6561);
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
if (!vn_t27570) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1128_emitTailSelfTransfer(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27589 = rt_retain(args[0]);
VN_OWN Val vn_t27590 = rt_retain(args[1]);
VN_OWN Val vn_t27591 = rt_retain(args[2]);
int vn_t27592 = 0;
if (!vn_t27592) {
VN_OWN Val v_6563 = rt_retain(vn_t27589);
VN_OWN Val v_6564 = rt_retain(vn_t27590);
VN_OWN Val v_6565 = rt_retain(vn_t27591);
vn_t27592 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27593 = rt_retain(v_6564);
VN_OWN Val vn_t27594 = rt_retain(v_6565);
rt_retain(vn_bool(rt_ge(vn_t27593, vn_t27594)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6566 = ({
VN_OWN Val vn_t27595 = rt_retain(v_6563);
VN_OWN Val vn_t27596 = ({
VN_OWN Val vn_t27597 = ({
VN_OWN Val vn_t27599 = ({
VN_OWN Val vn_t27601 = ({
VN_OWN Val vn_t27603 = ({
VN_OWN Val vn_t27605 = ({
VN_OWN Val vn_t27607 = rt_str_new("rt_release(vn_la[", 17);
VN_OWN Val vn_t27608 = ({
VN_OWN Val vn_t27609 = rt_retain(v_6564);
rt_str_from_int(vn_t27609);
});
rt_str_concat(vn_t27607, vn_t27608);
});
VN_OWN Val vn_t27606 = rt_str_new("]); vn_la[", 10);
rt_str_concat(vn_t27605, vn_t27606);
});
VN_OWN Val vn_t27604 = ({
VN_OWN Val vn_t27610 = rt_retain(v_6564);
rt_str_from_int(vn_t27610);
});
rt_str_concat(vn_t27603, vn_t27604);
});
VN_OWN Val vn_t27602 = rt_str_new("] = vn_ta_", 10);
rt_str_concat(vn_t27601, vn_t27602);
});
VN_OWN Val vn_t27600 = ({
VN_OWN Val vn_t27611 = rt_retain(v_6564);
rt_str_from_int(vn_t27611);
});
rt_str_concat(vn_t27599, vn_t27600);
});
VN_OWN Val vn_t27598 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27597, vn_t27598);
});
(rt_array_push(vn_t27595, vn_t27596), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6563);
Val vn_ta_1 = ({
VN_OWN Val vn_t27612 = rt_retain(v_6564);
VN_OWN Val vn_t27613 = rt_int((int64_t)1LL);
rt_add(vn_t27612, vn_t27613);
});
Val vn_ta_2 = rt_retain(v_6565);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t27592) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1129_emitTailCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27614 = rt_retain(args[0]);
VN_OWN Val vn_t27615 = rt_retain(args[1]);
int vn_t27616 = 0;
if (!vn_t27616) {
VN_OWN Val v_6567 = rt_retain(vn_t27614);
VN_OWN Val v_6568 = rt_retain(vn_t27615);
vn_t27616 = 1;
{
{ VN_OWN Val v_6569 = ({
VN_OWN Val vn_t27617 = rt_retain(g_ctor_0);
rt_array_new(vn_t27617);
});
{ VN_OWN Val v_6570 = ({
VN_OWN Val vn_t27618 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t27618});
});
{ VN_OWN Val v_6571 = ({
VN_OWN Val vn_t27619 = rt_retain(g_ctor_0);
rt_call_top(fn_976_freshTmp, 1, (Val[]){vn_t27619});
});
{ VN_OWN Val v_6572 = ({
VN_OWN Val vn_t27620 = rt_retain(v_6569);
VN_OWN Val vn_t27621 = ({
VN_OWN Val vn_t27622 = ({
VN_OWN Val vn_t27624 = ({
VN_OWN Val vn_t27626 = ({
VN_OWN Val vn_t27628 = ({
VN_OWN Val vn_t27630 = ({
VN_OWN Val vn_t27632 = rt_str_new("{\nVN_OWN Val ", 13);
VN_OWN Val vn_t27633 = rt_retain(v_6570);
rt_str_concat(vn_t27632, vn_t27633);
});
VN_OWN Val vn_t27631 = rt_str_new(" = ", 3);
rt_str_concat(vn_t27630, vn_t27631);
});
VN_OWN Val vn_t27629 = ({
VN_OWN Val vn_t27634 = ({
VN_OWN Val vn_t27635 = rt_retain(v_6567);
rt_retain(rt_rec_get(vn_t27635, 39));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27634});
});
rt_str_concat(vn_t27628, vn_t27629);
});
VN_OWN Val vn_t27627 = rt_str_new(";\nint ", 6);
rt_str_concat(vn_t27626, vn_t27627);
});
VN_OWN Val vn_t27625 = rt_retain(v_6571);
rt_str_concat(vn_t27624, vn_t27625);
});
VN_OWN Val vn_t27623 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t27622, vn_t27623);
});
(rt_array_push(vn_t27620, vn_t27621), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6573 = ({
VN_OWN Val vn_t27636 = rt_retain(v_6569);
VN_OWN Val vn_t27637 = ({
VN_OWN Val vn_t27638 = rt_retain(v_6567);
rt_retain(rt_rec_get(vn_t27638, 40));
});
VN_OWN Val vn_t27639 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27640 = ({
VN_OWN Val vn_t27641 = ({
VN_OWN Val vn_t27642 = rt_retain(v_6567);
rt_retain(rt_rec_get(vn_t27642, 40));
});
rt_array_length(vn_t27641);
});
VN_OWN Val vn_t27643 = rt_retain(v_6570);
VN_OWN Val vn_t27644 = rt_retain(v_6571);
VN_OWN Val vn_t27645 = rt_retain(v_6568);
rt_call_top(fn_1130_emitTailCaseAlts, 7, (Val[]){vn_t27636, vn_t27637, vn_t27639, vn_t27640, vn_t27643, vn_t27644, vn_t27645});
});
{ VN_OWN Val v_6574 = ({
VN_OWN Val vn_t27646 = rt_retain(v_6569);
VN_OWN Val vn_t27647 = ({
VN_OWN Val vn_t27648 = ({
VN_OWN Val vn_t27650 = rt_str_new("if (!", 5);
VN_OWN Val vn_t27651 = rt_retain(v_6571);
rt_str_concat(vn_t27650, vn_t27651);
});
VN_OWN Val vn_t27649 = rt_str_new(") rt_match_fail();\ngoto vn_loop_done;\n}\n", 40);
rt_str_concat(vn_t27648, vn_t27649);
});
(rt_array_push(vn_t27646, vn_t27647), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t27652 = rt_retain(v_6569);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t27652});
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
if (!vn_t27616) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1130_emitTailCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t27653 = rt_retain(args[0]);
VN_OWN Val vn_t27654 = rt_retain(args[1]);
VN_OWN Val vn_t27655 = rt_retain(args[2]);
VN_OWN Val vn_t27656 = rt_retain(args[3]);
VN_OWN Val vn_t27657 = rt_retain(args[4]);
VN_OWN Val vn_t27658 = rt_retain(args[5]);
VN_OWN Val vn_t27659 = rt_retain(args[6]);
int vn_t27660 = 0;
if (!vn_t27660) {
VN_OWN Val v_6575 = rt_retain(vn_t27653);
VN_OWN Val v_6576 = rt_retain(vn_t27654);
VN_OWN Val v_6577 = rt_retain(vn_t27655);
VN_OWN Val v_6578 = rt_retain(vn_t27656);
VN_OWN Val v_6579 = rt_retain(vn_t27657);
VN_OWN Val v_6580 = rt_retain(vn_t27658);
VN_OWN Val v_6581 = rt_retain(vn_t27659);
vn_t27660 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27661 = rt_retain(v_6577);
VN_OWN Val vn_t27662 = rt_retain(v_6578);
rt_retain(vn_bool(rt_ge(vn_t27661, vn_t27662)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6582 = ({
VN_OWN Val vn_t27663 = rt_retain(v_6576);
VN_OWN Val vn_t27664 = rt_retain(v_6577);
rt_array_get(vn_t27663, vn_t27664);
});
{ VN_OWN Val v_6583 = ({
VN_OWN Val vn_t27665 = ({
VN_OWN Val vn_t27666 = rt_retain(v_6582);
rt_retain(rt_rec_get(vn_t27666, 167));
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t27665});
});
{ VN_OWN Val v_6584 = ({
VN_OWN Val vn_t27667 = rt_retain(v_6579);
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t27667});
});
{ VN_OWN Val v_6585 = ({
VN_OWN Val vn_t27668 = ({
VN_OWN Val vn_t27669 = rt_retain(v_6582);
rt_retain(rt_rec_get(vn_t27669, 168));
});
VN_OWN Val vn_t27670 = rt_retain(v_6581);
rt_call_top(fn_1124_emitTailStmt, 2, (Val[]){vn_t27668, vn_t27670});
});
{ VN_OWN Val v_6586 = ({
VN_OWN Val vn_t27671 = ({
VN_OWN Val vn_t27673 = ({
VN_OWN Val vn_t27675 = rt_retain(v_6580);
VN_OWN Val vn_t27676 = rt_str_new(" = 1;\n{\n", 8);
rt_str_concat(vn_t27675, vn_t27676);
});
VN_OWN Val vn_t27674 = rt_retain(v_6585);
rt_str_concat(vn_t27673, vn_t27674);
});
VN_OWN Val vn_t27672 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t27671, vn_t27672);
});
{ VN_OWN Val v_6587 = ({
VN_OWN Val vn_t27677 = rt_retain(v_6583);
VN_OWN Val vn_t27678 = rt_retain(v_6584);
VN_OWN Val vn_t27679 = rt_retain(v_6586);
VN_OWN Val vn_t27680 = rt_int((int64_t)0LL);
rt_call_top(fn_1058_emitPats, 4, (Val[]){vn_t27677, vn_t27678, vn_t27679, vn_t27680});
});
{ VN_OWN Val v_6588 = ({
VN_OWN Val vn_t27681 = rt_retain(v_6575);
VN_OWN Val vn_t27682 = ({
VN_OWN Val vn_t27683 = ({
VN_OWN Val vn_t27685 = ({
VN_OWN Val vn_t27687 = ({
VN_OWN Val vn_t27689 = rt_str_new("if (!", 5);
VN_OWN Val vn_t27690 = rt_retain(v_6580);
rt_str_concat(vn_t27689, vn_t27690);
});
VN_OWN Val vn_t27688 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t27687, vn_t27688);
});
VN_OWN Val vn_t27686 = rt_retain(v_6587);
rt_str_concat(vn_t27685, vn_t27686);
});
VN_OWN Val vn_t27684 = rt_str_new("}\n", 2);
rt_str_concat(vn_t27683, vn_t27684);
});
(rt_array_push(vn_t27681, vn_t27682), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6575);
Val vn_ta_1 = rt_retain(v_6576);
Val vn_ta_2 = ({
VN_OWN Val vn_t27691 = rt_retain(v_6577);
VN_OWN Val vn_t27692 = rt_int((int64_t)1LL);
rt_add(vn_t27691, vn_t27692);
});
Val vn_ta_3 = rt_retain(v_6578);
Val vn_ta_4 = rt_retain(v_6579);
Val vn_ta_5 = rt_retain(v_6580);
Val vn_ta_6 = rt_retain(v_6581);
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
if (!vn_t27660) rt_match_fail();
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
Val fn_1131_emitFuncParts(Val *env, Val *args) {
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
VN_OWN Val vn_t27693 = rt_retain(args[0]);
VN_OWN Val vn_t27694 = rt_retain(args[1]);
VN_OWN Val vn_t27695 = rt_retain(args[2]);
VN_OWN Val vn_t27696 = rt_retain(args[3]);
VN_OWN Val vn_t27697 = rt_retain(args[4]);
int vn_t27698 = 0;
if (!vn_t27698) {
VN_OWN Val v_6589 = rt_retain(vn_t27693);
VN_OWN Val v_6590 = rt_retain(vn_t27694);
VN_OWN Val v_6591 = rt_retain(vn_t27695);
VN_OWN Val v_6592 = rt_retain(vn_t27696);
VN_OWN Val v_6593 = rt_retain(vn_t27697);
vn_t27698 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27699 = rt_retain(v_6590);
VN_OWN Val vn_t27700 = rt_retain(v_6591);
rt_retain(vn_bool(rt_ge(vn_t27699, vn_t27700)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6594 = ({
VN_OWN Val vn_t27701 = rt_retain(v_6589);
VN_OWN Val vn_t27702 = rt_retain(v_6590);
rt_array_get(vn_t27701, vn_t27702);
});
{ VN_OWN Val v_6595 = ({
VN_OWN Val vn_t27703 = rt_retain(v_6592);
VN_OWN Val vn_t27704 = ({
VN_OWN Val vn_t27705 = rt_retain(v_6594);
rt_retain(rt_rec_get(vn_t27705, 201));
});
(rt_array_push(vn_t27703, vn_t27704), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6596 = ({
VN_OWN Val vn_t27706 = rt_retain(v_6593);
VN_OWN Val vn_t27707 = ({
VN_OWN Val vn_t27708 = rt_retain(v_6594);
rt_retain(rt_rec_get(vn_t27708, 206));
});
(rt_array_push(vn_t27706, vn_t27707), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6589);
Val vn_ta_1 = ({
VN_OWN Val vn_t27709 = rt_retain(v_6590);
VN_OWN Val vn_t27710 = rt_int((int64_t)1LL);
rt_add(vn_t27709, vn_t27710);
});
Val vn_ta_2 = rt_retain(v_6591);
Val vn_ta_3 = rt_retain(v_6592);
Val vn_ta_4 = rt_retain(v_6593);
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
if (!vn_t27698) rt_match_fail();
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
Val fn_1133_emitVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27711 = rt_retain(args[0]);
int vn_t27712 = 0;
if (!vn_t27712) {
VN_OWN Val v_6601 = rt_retain(vn_t27711);
vn_t27712 = 1;
{
{ VN_OWN Val v_6602 = ({
VN_OWN Val vn_t27713 = rt_retain(v_6601);
VN_OWN Val vn_t27714 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27715 = ({
VN_OWN Val vn_t27716 = get_5_gVals();
rt_array_length(vn_t27716);
});
rt_call_top(fn_1134_emitValsGo, 3, (Val[]){vn_t27713, vn_t27714, vn_t27715});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27712) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1134_emitValsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27717 = rt_retain(args[0]);
VN_OWN Val vn_t27718 = rt_retain(args[1]);
VN_OWN Val vn_t27719 = rt_retain(args[2]);
int vn_t27720 = 0;
if (!vn_t27720) {
VN_OWN Val v_6603 = rt_retain(vn_t27717);
VN_OWN Val v_6604 = rt_retain(vn_t27718);
VN_OWN Val v_6605 = rt_retain(vn_t27719);
vn_t27720 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27721 = rt_retain(v_6604);
VN_OWN Val vn_t27722 = rt_retain(v_6605);
rt_retain(vn_bool(rt_ge(vn_t27721, vn_t27722)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27723 = ({
VN_OWN Val vn_t27725 = ({
VN_OWN Val vn_t27728 = ({
VN_OWN Val vn_t27726 = get_5_gVals();
VN_OWN Val vn_t27727 = rt_retain(v_6604);
rt_array_get(vn_t27726, vn_t27727);
});
rt_retain(rt_rec_get(vn_t27728, 209));
});
rt_call_top(fn_1005_isReachVal, 1, (Val[]){vn_t27725});
});
VN_OWN Val vn_t27724 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t27723, vn_t27724)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6603);
Val vn_ta_1 = ({
VN_OWN Val vn_t27729 = rt_retain(v_6604);
VN_OWN Val vn_t27730 = rt_int((int64_t)1LL);
rt_add(vn_t27729, vn_t27730);
});
Val vn_ta_2 = rt_retain(v_6605);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6606 = ({
VN_OWN Val vn_t27731 = get_5_gVals();
VN_OWN Val vn_t27732 = rt_retain(v_6604);
rt_array_get(vn_t27731, vn_t27732);
});
{ VN_OWN Val v_6607 = ({
VN_OWN Val vn_t27733 = ({
VN_OWN Val vn_t27734 = ({
VN_OWN Val vn_t27735 = rt_retain(v_6606);
rt_retain(rt_rec_get(vn_t27735, 204));
});
VN_OWN Val vn_t27736 = rt_int((int64_t)0LL);
rt_array_get(vn_t27734, vn_t27736);
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27733});
});
{ VN_OWN Val v_6608 = ({
VN_OWN Val vn_t27737 = rt_retain(g_ctor_0);
rt_array_new(vn_t27737);
});
{ VN_OWN Val v_6609 = ({
VN_OWN Val vn_t27738 = rt_retain(v_6608);
VN_OWN Val vn_t27739 = ({
VN_OWN Val vn_t27740 = ({
VN_OWN Val vn_t27742 = ({
VN_OWN Val vn_t27744 = ({
VN_OWN Val vn_t27746 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27746});
});
VN_OWN Val vn_t27745 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27744, vn_t27745);
});
VN_OWN Val vn_t27743 = ({
VN_OWN Val vn_t27747 = rt_retain(v_6606);
rt_retain(rt_rec_get(vn_t27747, 212));
});
rt_str_concat(vn_t27742, vn_t27743);
});
VN_OWN Val vn_t27741 = rt_str_new("(void) {\n", 9);
rt_str_concat(vn_t27740, vn_t27741);
});
(rt_array_push(vn_t27738, vn_t27739), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6610 = ({
VN_OWN Val vn_t27748 = rt_retain(v_6608);
VN_OWN Val vn_t27749 = rt_str_new("  static Val cell = 0;\n", 23);
(rt_array_push(vn_t27748, vn_t27749), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6611 = ({
VN_OWN Val vn_t27750 = rt_retain(v_6608);
VN_OWN Val vn_t27751 = rt_str_new("  if (cell == 0) {\n", 19);
(rt_array_push(vn_t27750, vn_t27751), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6612 = ({
VN_OWN Val vn_t27752 = rt_retain(v_6608);
VN_OWN Val vn_t27753 = ({
VN_OWN Val vn_t27754 = ({
VN_OWN Val vn_t27756 = rt_str_new("    cell = ", 11);
VN_OWN Val vn_t27757 = rt_retain(v_6607);
rt_str_concat(vn_t27756, vn_t27757);
});
VN_OWN Val vn_t27755 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27754, vn_t27755);
});
(rt_array_push(vn_t27752, vn_t27753), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6613 = ({
VN_OWN Val vn_t27758 = rt_retain(v_6608);
VN_OWN Val vn_t27759 = rt_str_new("  }\n  return rt_retain(cell);\n}\n", 32);
(rt_array_push(vn_t27758, vn_t27759), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6614 = ({
VN_OWN Val vn_t27760 = ({
VN_OWN Val vn_t27761 = rt_retain(v_6603);
VN_OWN Val vn_t27762 = ({
VN_OWN Val vn_t27763 = rt_retain(v_6606);
rt_call_top(fn_996_splitValGroup, 1, (Val[]){vn_t27763});
});
rt_call_top(fn_1098_emitTarget, 2, (Val[]){vn_t27761, vn_t27762});
});
VN_OWN Val vn_t27764 = ({
VN_OWN Val vn_t27765 = rt_retain(v_6608);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t27765});
});
(rt_array_push(vn_t27760, vn_t27764), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6603);
Val vn_ta_1 = ({
VN_OWN Val vn_t27766 = rt_retain(v_6604);
VN_OWN Val vn_t27767 = rt_int((int64_t)1LL);
rt_add(vn_t27766, vn_t27767);
});
Val vn_ta_2 = rt_retain(v_6605);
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
if (!vn_t27720) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1135_emitLambdas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27768 = rt_retain(args[0]);
int vn_t27769 = 0;
if (!vn_t27769) {
VN_OWN Val v_6615 = rt_retain(vn_t27768);
vn_t27769 = 1;
{
{ VN_OWN Val v_6616 = ({
VN_OWN Val vn_t27770 = rt_retain(v_6615);
VN_OWN Val vn_t27771 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27772 = ({
VN_OWN Val vn_t27773 = get_1_gCounters();
VN_OWN Val vn_t27774 = rt_int((int64_t)4LL);
rt_array_get(vn_t27773, vn_t27774);
});
rt_call_top(fn_1136_emitLambdasGo, 3, (Val[]){vn_t27770, vn_t27771, vn_t27772});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27769) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1136_emitLambdasGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27775 = rt_retain(args[0]);
VN_OWN Val vn_t27776 = rt_retain(args[1]);
VN_OWN Val vn_t27777 = rt_retain(args[2]);
int vn_t27778 = 0;
if (!vn_t27778) {
VN_OWN Val v_6617 = rt_retain(vn_t27775);
VN_OWN Val v_6618 = rt_retain(vn_t27776);
VN_OWN Val v_6619 = rt_retain(vn_t27777);
vn_t27778 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27779 = rt_retain(v_6618);
VN_OWN Val vn_t27780 = rt_retain(v_6619);
rt_retain(vn_bool(rt_ge(vn_t27779, vn_t27780)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27781 = ({
VN_OWN Val vn_t27783 = rt_retain(v_6618);
rt_call_top(fn_1006_isReachLam, 1, (Val[]){vn_t27783});
});
VN_OWN Val vn_t27782 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t27781, vn_t27782)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6617);
Val vn_ta_1 = ({
VN_OWN Val vn_t27784 = rt_retain(v_6618);
VN_OWN Val vn_t27785 = rt_int((int64_t)1LL);
rt_add(vn_t27784, vn_t27785);
});
Val vn_ta_2 = rt_retain(v_6619);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6620 = ({
VN_OWN Val vn_t27786 = ({
VN_OWN Val vn_t27787 = rt_retain(g_ctor_0);
rt_call_top(fn_975_cgJobs, 1, (Val[]){vn_t27787});
});
VN_OWN Val vn_t27788 = rt_retain(v_6618);
rt_array_get(vn_t27786, vn_t27788);
});
{ VN_OWN Val v_6621 = ({
VN_OWN Val vn_t27789 = rt_retain(g_ctor_0);
rt_array_new(vn_t27789);
});
{ VN_OWN Val v_6622 = ({
VN_OWN Val vn_t27790 = rt_retain(v_6621);
VN_OWN Val vn_t27791 = ({
VN_OWN Val vn_t27792 = ({
VN_OWN Val vn_t27794 = ({
VN_OWN Val vn_t27796 = ({
VN_OWN Val vn_t27798 = rt_retain(g_ctor_0);
rt_call_top(fn_1097_defStorage, 1, (Val[]){vn_t27798});
});
VN_OWN Val vn_t27797 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27796, vn_t27797);
});
VN_OWN Val vn_t27795 = ({
VN_OWN Val vn_t27799 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27799, 243));
});
rt_str_concat(vn_t27794, vn_t27795);
});
VN_OWN Val vn_t27793 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t27792, vn_t27793);
});
(rt_array_push(vn_t27790, vn_t27791), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6623 = ({
VN_OWN Val vn_t27800 = rt_retain(v_6621);
VN_OWN Val vn_t27801 = rt_str_new("  (void)env; (void)args;\n", 25);
(rt_array_push(vn_t27800, vn_t27801), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6624 = ({
VN_OWN Val vn_t27802 = rt_retain(v_6621);
VN_OWN Val vn_t27803 = ({
VN_OWN Val vn_t27804 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27804, 242));
});
VN_OWN Val vn_t27805 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27806 = ({
VN_OWN Val vn_t27807 = ({
VN_OWN Val vn_t27808 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27808, 242));
});
rt_array_length(vn_t27807);
});
rt_call_top(fn_1137_emitLamEnvInit, 4, (Val[]){vn_t27802, vn_t27803, vn_t27805, vn_t27806});
});
{ VN_OWN Val v_6625 = ({
VN_OWN Val vn_t27809 = rt_retain(v_6621);
VN_OWN Val vn_t27810 = ({
VN_OWN Val vn_t27811 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27811, 240));
});
VN_OWN Val vn_t27812 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27813 = ({
VN_OWN Val vn_t27814 = ({
VN_OWN Val vn_t27815 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27815, 240));
});
rt_array_length(vn_t27814);
});
rt_call_top(fn_1138_emitLamArgInit, 4, (Val[]){vn_t27809, vn_t27810, vn_t27812, vn_t27813});
});
{ VN_OWN Val v_6626 = ({
VN_OWN Val vn_t27816 = ({
VN_OWN Val vn_t27817 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27817, 241));
});
rt_call_top(fn_1075_emitExpr, 1, (Val[]){vn_t27816});
});
{ VN_OWN Val v_6627 = ({
VN_OWN Val vn_t27818 = rt_retain(v_6621);
VN_OWN Val vn_t27819 = ({
VN_OWN Val vn_t27820 = ({
VN_OWN Val vn_t27822 = rt_str_new("  return ", 9);
VN_OWN Val vn_t27823 = rt_retain(v_6626);
rt_str_concat(vn_t27822, vn_t27823);
});
VN_OWN Val vn_t27821 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27820, vn_t27821);
});
(rt_array_push(vn_t27818, vn_t27819), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6628 = ({
VN_OWN Val vn_t27824 = rt_retain(v_6621);
VN_OWN Val vn_t27825 = rt_str_new("}\n", 2);
(rt_array_push(vn_t27824, vn_t27825), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6629 = ({
VN_OWN Val vn_t27826 = ({
VN_OWN Val vn_t27827 = rt_retain(v_6617);
VN_OWN Val vn_t27828 = ({
VN_OWN Val vn_t27829 = rt_retain(v_6620);
rt_retain(rt_rec_get(vn_t27829, 244));
});
rt_call_top(fn_1098_emitTarget, 2, (Val[]){vn_t27827, vn_t27828});
});
VN_OWN Val vn_t27830 = ({
VN_OWN Val vn_t27831 = rt_retain(v_6621);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t27831});
});
(rt_array_push(vn_t27826, vn_t27830), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6617);
Val vn_ta_1 = ({
VN_OWN Val vn_t27832 = rt_retain(v_6618);
VN_OWN Val vn_t27833 = rt_int((int64_t)1LL);
rt_add(vn_t27832, vn_t27833);
});
Val vn_ta_2 = rt_retain(v_6619);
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
if (!vn_t27778) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1137_emitLamEnvInit(Val *env, Val *args) {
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
VN_OWN Val vn_t27834 = rt_retain(args[0]);
VN_OWN Val vn_t27835 = rt_retain(args[1]);
VN_OWN Val vn_t27836 = rt_retain(args[2]);
VN_OWN Val vn_t27837 = rt_retain(args[3]);
int vn_t27838 = 0;
if (!vn_t27838) {
VN_OWN Val v_6630 = rt_retain(vn_t27834);
VN_OWN Val v_6631 = rt_retain(vn_t27835);
VN_OWN Val v_6632 = rt_retain(vn_t27836);
VN_OWN Val v_6633 = rt_retain(vn_t27837);
vn_t27838 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27839 = rt_retain(v_6632);
VN_OWN Val vn_t27840 = rt_retain(v_6633);
rt_retain(vn_bool(rt_ge(vn_t27839, vn_t27840)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6634 = ({
VN_OWN Val vn_t27841 = rt_retain(v_6630);
VN_OWN Val vn_t27842 = ({
VN_OWN Val vn_t27843 = ({
VN_OWN Val vn_t27845 = ({
VN_OWN Val vn_t27847 = ({
VN_OWN Val vn_t27849 = rt_str_new("  VN_OWN Val v_", 15);
VN_OWN Val vn_t27850 = ({
VN_OWN Val vn_t27851 = ({
VN_OWN Val vn_t27852 = rt_retain(v_6631);
VN_OWN Val vn_t27853 = rt_retain(v_6632);
rt_array_get(vn_t27852, vn_t27853);
});
rt_str_from_int(vn_t27851);
});
rt_str_concat(vn_t27849, vn_t27850);
});
VN_OWN Val vn_t27848 = rt_str_new(" = rt_retain(env[", 17);
rt_str_concat(vn_t27847, vn_t27848);
});
VN_OWN Val vn_t27846 = ({
VN_OWN Val vn_t27854 = rt_retain(v_6632);
rt_str_from_int(vn_t27854);
});
rt_str_concat(vn_t27845, vn_t27846);
});
VN_OWN Val vn_t27844 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27843, vn_t27844);
});
(rt_array_push(vn_t27841, vn_t27842), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6630);
Val vn_ta_1 = rt_retain(v_6631);
Val vn_ta_2 = ({
VN_OWN Val vn_t27855 = rt_retain(v_6632);
VN_OWN Val vn_t27856 = rt_int((int64_t)1LL);
rt_add(vn_t27855, vn_t27856);
});
Val vn_ta_3 = rt_retain(v_6633);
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
if (!vn_t27838) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1138_emitLamArgInit(Val *env, Val *args) {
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
VN_OWN Val vn_t27857 = rt_retain(args[0]);
VN_OWN Val vn_t27858 = rt_retain(args[1]);
VN_OWN Val vn_t27859 = rt_retain(args[2]);
VN_OWN Val vn_t27860 = rt_retain(args[3]);
int vn_t27861 = 0;
if (!vn_t27861) {
VN_OWN Val v_6635 = rt_retain(vn_t27857);
VN_OWN Val v_6636 = rt_retain(vn_t27858);
VN_OWN Val v_6637 = rt_retain(vn_t27859);
VN_OWN Val v_6638 = rt_retain(vn_t27860);
vn_t27861 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27862 = rt_retain(v_6637);
VN_OWN Val vn_t27863 = rt_retain(v_6638);
rt_retain(vn_bool(rt_ge(vn_t27862, vn_t27863)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6639 = ({
VN_OWN Val vn_t27864 = rt_retain(v_6635);
VN_OWN Val vn_t27865 = ({
VN_OWN Val vn_t27866 = ({
VN_OWN Val vn_t27868 = ({
VN_OWN Val vn_t27870 = ({
VN_OWN Val vn_t27872 = rt_str_new("  VN_OWN Val v_", 15);
VN_OWN Val vn_t27873 = ({
VN_OWN Val vn_t27874 = ({
VN_OWN Val vn_t27875 = rt_retain(v_6636);
VN_OWN Val vn_t27876 = rt_retain(v_6637);
rt_array_get(vn_t27875, vn_t27876);
});
rt_str_from_int(vn_t27874);
});
rt_str_concat(vn_t27872, vn_t27873);
});
VN_OWN Val vn_t27871 = rt_str_new(" = rt_retain(args[", 18);
rt_str_concat(vn_t27870, vn_t27871);
});
VN_OWN Val vn_t27869 = ({
VN_OWN Val vn_t27877 = rt_retain(v_6637);
rt_str_from_int(vn_t27877);
});
rt_str_concat(vn_t27868, vn_t27869);
});
VN_OWN Val vn_t27867 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27866, vn_t27867);
});
(rt_array_push(vn_t27864, vn_t27865), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6635);
Val vn_ta_1 = rt_retain(v_6636);
Val vn_ta_2 = ({
VN_OWN Val vn_t27878 = rt_retain(v_6637);
VN_OWN Val vn_t27879 = rt_int((int64_t)1LL);
rt_add(vn_t27878, vn_t27879);
});
Val vn_ta_3 = rt_retain(v_6638);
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
if (!vn_t27861) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1139_emitInit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27880 = rt_retain(args[0]);
int vn_t27881 = 0;
if (!vn_t27881) {
VN_OWN Val v_6640 = rt_retain(vn_t27880);
vn_t27881 = 1;
{
{ VN_OWN Val v_6641 = ({
VN_OWN Val vn_t27882 = rt_retain(g_ctor_0);
rt_array_new(vn_t27882);
});
{ VN_OWN Val v_6642 = ({
VN_OWN Val vn_t27883 = rt_retain(v_6641);
VN_OWN Val vn_t27884 = rt_str_new("\nstatic void vn_init(void) {\n", 29);
(rt_array_push(vn_t27883, vn_t27884), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6643 = ({
VN_OWN Val vn_t27885 = rt_retain(v_6641);
VN_OWN Val vn_t27886 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27887 = ({
VN_OWN Val vn_t27888 = get_2_gCtors();
rt_array_length(vn_t27888);
});
rt_call_top(fn_1140_emitInitCtors, 3, (Val[]){vn_t27885, vn_t27886, vn_t27887});
});
{ VN_OWN Val v_6644 = ({
VN_OWN Val vn_t27889 = rt_retain(v_6641);
VN_OWN Val vn_t27890 = rt_str_new("}\n\n", 3);
(rt_array_push(vn_t27889, vn_t27890), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t27891 = rt_retain(v_6640);
VN_OWN Val vn_t27892 = ({
VN_OWN Val vn_t27893 = rt_retain(v_6641);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t27893});
});
(rt_array_push(vn_t27891, vn_t27892), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t27881) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1140_emitInitCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27894 = rt_retain(args[0]);
VN_OWN Val vn_t27895 = rt_retain(args[1]);
VN_OWN Val vn_t27896 = rt_retain(args[2]);
int vn_t27897 = 0;
if (!vn_t27897) {
VN_OWN Val v_6645 = rt_retain(vn_t27894);
VN_OWN Val v_6646 = rt_retain(vn_t27895);
VN_OWN Val v_6647 = rt_retain(vn_t27896);
vn_t27897 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27898 = rt_retain(v_6646);
VN_OWN Val vn_t27899 = rt_retain(v_6647);
rt_retain(vn_bool(rt_ge(vn_t27898, vn_t27899)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6648 = ({
VN_OWN Val vn_t27900 = get_2_gCtors();
VN_OWN Val vn_t27901 = rt_retain(v_6646);
rt_array_get(vn_t27900, vn_t27901);
});
{ VN_OWN Val v_6649 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27902 = ({
VN_OWN Val vn_t27904 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t27904, 142));
});
VN_OWN Val vn_t27903 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t27902, vn_t27903)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27905 = rt_retain(v_6645);
VN_OWN Val vn_t27906 = ({
VN_OWN Val vn_t27907 = ({
VN_OWN Val vn_t27909 = ({
VN_OWN Val vn_t27911 = ({
VN_OWN Val vn_t27913 = rt_str_new("  g_ctor_", 9);
VN_OWN Val vn_t27914 = ({
VN_OWN Val vn_t27915 = ({
VN_OWN Val vn_t27916 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t27916, 139));
});
rt_str_from_int(vn_t27915);
});
rt_str_concat(vn_t27913, vn_t27914);
});
VN_OWN Val vn_t27912 = rt_str_new(" = rt_alloc_adt(", 16);
rt_str_concat(vn_t27911, vn_t27912);
});
VN_OWN Val vn_t27910 = ({
VN_OWN Val vn_t27917 = ({
VN_OWN Val vn_t27918 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t27918, 139));
});
rt_str_from_int(vn_t27917);
});
rt_str_concat(vn_t27909, vn_t27910);
});
VN_OWN Val vn_t27908 = rt_str_new(", 0, NULL);\n", 12);
rt_str_concat(vn_t27907, vn_t27908);
});
(rt_array_push(vn_t27905, vn_t27906), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6650 = ({
VN_OWN Val vn_t27919 = rt_retain(v_6645);
VN_OWN Val vn_t27920 = ({
VN_OWN Val vn_t27921 = ({
VN_OWN Val vn_t27923 = ({
VN_OWN Val vn_t27925 = ({
VN_OWN Val vn_t27927 = ({
VN_OWN Val vn_t27929 = ({
VN_OWN Val vn_t27931 = rt_str_new("  rt_register_ctor(", 19);
VN_OWN Val vn_t27932 = ({
VN_OWN Val vn_t27933 = ({
VN_OWN Val vn_t27934 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t27934, 139));
});
rt_str_from_int(vn_t27933);
});
rt_str_concat(vn_t27931, vn_t27932);
});
VN_OWN Val vn_t27930 = rt_str_new(", ", 2);
rt_str_concat(vn_t27929, vn_t27930);
});
VN_OWN Val vn_t27928 = ({
VN_OWN Val vn_t27935 = ({
VN_OWN Val vn_t27936 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t27936, 138));
});
rt_call_top(fn_1030_cStrLit, 1, (Val[]){vn_t27935});
});
rt_str_concat(vn_t27927, vn_t27928);
});
VN_OWN Val vn_t27926 = rt_str_new(", ", 2);
rt_str_concat(vn_t27925, vn_t27926);
});
VN_OWN Val vn_t27924 = ({
VN_OWN Val vn_t27937 = ({
VN_OWN Val vn_t27938 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t27938, 142));
});
rt_str_from_int(vn_t27937);
});
rt_str_concat(vn_t27923, vn_t27924);
});
VN_OWN Val vn_t27922 = rt_str_new(");\n", 3);
rt_str_concat(vn_t27921, vn_t27922);
});
(rt_array_push(vn_t27919, vn_t27920), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6645);
Val vn_ta_1 = ({
VN_OWN Val vn_t27939 = rt_retain(v_6646);
VN_OWN Val vn_t27940 = rt_int((int64_t)1LL);
rt_add(vn_t27939, vn_t27940);
});
Val vn_ta_2 = rt_retain(v_6647);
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
if (!vn_t27897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1141_mainPrintStmt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27941 = rt_retain(args[0]);
int vn_t27942 = 0;
if (!vn_t27942) {
if (rt_is_adt(vn_t27941) && rt_adt_tag(vn_t27941) == 0) {
vn_t27942 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27943 = ({
VN_OWN Val vn_t27945 = rt_retain(g_ctor_0);
rt_call_top(fn_982_metaPrintMain, 1, (Val[]){vn_t27945});
});
VN_OWN Val vn_t27944 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27943, vn_t27944)));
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
if (!vn_t27942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1142_emitCMain(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27946 = rt_retain(args[0]);
int vn_t27947 = 0;
if (!vn_t27947) {
VN_OWN Val v_6651 = rt_retain(vn_t27946);
vn_t27947 = 1;
{
{ VN_OWN Val v_6652 = ({
VN_OWN Val vn_t27948 = rt_retain(g_ctor_0);
rt_array_new(vn_t27948);
});
{ VN_OWN Val v_6653 = ({
VN_OWN Val vn_t27949 = rt_retain(v_6652);
VN_OWN Val vn_t27950 = rt_str_new("int main(int argc, char **argv) {\n", 34);
(rt_array_push(vn_t27949, vn_t27950), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6654 = ({
VN_OWN Val vn_t27951 = rt_retain(v_6652);
VN_OWN Val vn_t27952 = rt_str_new("  rt_init();\n", 13);
(rt_array_push(vn_t27951, vn_t27952), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6655 = ({
VN_OWN Val vn_t27953 = rt_retain(v_6652);
VN_OWN Val vn_t27954 = rt_str_new("  rt_set_args(argc, argv);\n", 27);
(rt_array_push(vn_t27953, vn_t27954), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6656 = ({
VN_OWN Val vn_t27955 = rt_retain(v_6652);
VN_OWN Val vn_t27956 = rt_str_new("  vn_init();\n", 13);
(rt_array_push(vn_t27955, vn_t27956), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6657 = ({
VN_OWN Val vn_t27957 = rt_retain(g_ctor_0);
rt_call_top(fn_977_metaMainKind, 1, (Val[]){vn_t27957});
});
{ VN_OWN Val v_6658 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27958 = rt_retain(v_6657);
VN_OWN Val vn_t27959 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27958, vn_t27959)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6659 = ({
VN_OWN Val vn_t27960 = rt_retain(g_ctor_0);
rt_call_top(fn_978_metaMainEntity, 1, (Val[]){vn_t27960});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27961 = ({
VN_OWN Val vn_t27963 = rt_retain(v_6659);
rt_retain(rt_rec_get(vn_t27963, 161));
});
VN_OWN Val vn_t27962 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27961, vn_t27962)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6660 = ({
VN_OWN Val vn_t27964 = rt_retain(v_6652);
VN_OWN Val vn_t27965 = ({
VN_OWN Val vn_t27966 = ({
VN_OWN Val vn_t27968 = rt_str_new("  VN_OWN Val vn_marg = rt_retain(g_ctor_", 40);
VN_OWN Val vn_t27969 = ({
VN_OWN Val vn_t27970 = ({
VN_OWN Val vn_t27971 = rt_retain(g_ctor_0);
rt_call_top(fn_981_metaUnitId, 1, (Val[]){vn_t27971});
});
rt_str_from_int(vn_t27970);
});
rt_str_concat(vn_t27968, vn_t27969);
});
VN_OWN Val vn_t27967 = rt_str_new(");\n", 3);
rt_str_concat(vn_t27966, vn_t27967);
});
(rt_array_push(vn_t27964, vn_t27965), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t27972 = rt_retain(v_6652);
VN_OWN Val vn_t27973 = ({
VN_OWN Val vn_t27974 = ({
VN_OWN Val vn_t27976 = ({
VN_OWN Val vn_t27978 = ({
VN_OWN Val vn_t27980 = rt_str_new("  Val vn_main_res = rt_call_top(", 32);
VN_OWN Val vn_t27981 = ({
VN_OWN Val vn_t27982 = rt_retain(v_6659);
rt_retain(rt_rec_get(vn_t27982, 214));
});
rt_str_concat(vn_t27980, vn_t27981);
});
VN_OWN Val vn_t27979 = rt_str_new(", 1, &vn_marg);\n", 16);
rt_str_concat(vn_t27978, vn_t27979);
});
VN_OWN Val vn_t27977 = ({
VN_OWN Val vn_t27983 = rt_retain(g_ctor_0);
rt_call_top(fn_1141_mainPrintStmt, 1, (Val[]){vn_t27983});
});
rt_str_concat(vn_t27976, vn_t27977);
});
VN_OWN Val vn_t27975 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t27974, vn_t27975);
});
(rt_array_push(vn_t27972, vn_t27973), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27984 = ({
VN_OWN Val vn_t27986 = rt_retain(v_6659);
rt_retain(rt_rec_get(vn_t27986, 161));
});
VN_OWN Val vn_t27985 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t27984, vn_t27985)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27987 = rt_retain(v_6652);
VN_OWN Val vn_t27988 = ({
VN_OWN Val vn_t27989 = ({
VN_OWN Val vn_t27991 = ({
VN_OWN Val vn_t27993 = ({
VN_OWN Val vn_t27995 = rt_str_new("  Val vn_main_res = rt_call_top(", 32);
VN_OWN Val vn_t27996 = ({
VN_OWN Val vn_t27997 = rt_retain(v_6659);
rt_retain(rt_rec_get(vn_t27997, 214));
});
rt_str_concat(vn_t27995, vn_t27996);
});
VN_OWN Val vn_t27994 = rt_str_new(", 0, NULL);\n", 12);
rt_str_concat(vn_t27993, vn_t27994);
});
VN_OWN Val vn_t27992 = ({
VN_OWN Val vn_t27998 = rt_retain(g_ctor_0);
rt_call_top(fn_1141_mainPrintStmt, 1, (Val[]){vn_t27998});
});
rt_str_concat(vn_t27991, vn_t27992);
});
VN_OWN Val vn_t27990 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t27989, vn_t27990);
});
(rt_array_push(vn_t27987, vn_t27988), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t27999 = rt_str_new("main function arity must be 0 or 1", 34);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t27999});
}));
}));
});
})) : (({
VN_OWN Val v_6661 = ({
VN_OWN Val vn_t28000 = rt_retain(g_ctor_0);
rt_call_top(fn_978_metaMainEntity, 1, (Val[]){vn_t28000});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28001 = ({
VN_OWN Val vn_t28003 = rt_retain(g_ctor_0);
rt_call_top(fn_983_metaMainValueIsFn, 1, (Val[]){vn_t28003});
});
VN_OWN Val vn_t28002 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28001, vn_t28002)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6662 = ({
VN_OWN Val vn_t28004 = rt_retain(v_6652);
VN_OWN Val vn_t28005 = ({
VN_OWN Val vn_t28006 = ({
VN_OWN Val vn_t28008 = rt_str_new("  Val vn_mfn = ", 15);
VN_OWN Val vn_t28009 = ({
VN_OWN Val vn_t28010 = rt_retain(v_6661);
rt_retain(rt_rec_get(vn_t28010, 212));
});
rt_str_concat(vn_t28008, vn_t28009);
});
VN_OWN Val vn_t28007 = rt_str_new("();\n", 4);
rt_str_concat(vn_t28006, vn_t28007);
});
(rt_array_push(vn_t28004, vn_t28005), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6663 = ({
VN_OWN Val vn_t28011 = rt_retain(v_6652);
VN_OWN Val vn_t28012 = ({
VN_OWN Val vn_t28013 = ({
VN_OWN Val vn_t28015 = rt_str_new("  VN_OWN Val vn_marg = rt_retain(g_ctor_", 40);
VN_OWN Val vn_t28016 = ({
VN_OWN Val vn_t28017 = ({
VN_OWN Val vn_t28018 = rt_retain(g_ctor_0);
rt_call_top(fn_981_metaUnitId, 1, (Val[]){vn_t28018});
});
rt_str_from_int(vn_t28017);
});
rt_str_concat(vn_t28015, vn_t28016);
});
VN_OWN Val vn_t28014 = rt_str_new(");\n", 3);
rt_str_concat(vn_t28013, vn_t28014);
});
(rt_array_push(vn_t28011, vn_t28012), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6664 = ({
VN_OWN Val vn_t28019 = rt_retain(v_6652);
VN_OWN Val vn_t28020 = rt_str_new("  Val vn_main_res = rt_force(rt_apply(vn_mfn, 1, &vn_marg));\n", 61);
(rt_array_push(vn_t28019, vn_t28020), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6665 = ({
VN_OWN Val vn_t28021 = rt_retain(v_6652);
VN_OWN Val vn_t28022 = rt_str_new("  rt_release(vn_mfn);\n", 22);
(rt_array_push(vn_t28021, vn_t28022), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t28023 = rt_retain(v_6652);
VN_OWN Val vn_t28024 = ({
VN_OWN Val vn_t28025 = ({
VN_OWN Val vn_t28027 = rt_retain(g_ctor_0);
rt_call_top(fn_1141_mainPrintStmt, 1, (Val[]){vn_t28027});
});
VN_OWN Val vn_t28026 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t28025, vn_t28026);
});
(rt_array_push(vn_t28023, vn_t28024), rt_retain(g_ctor_0));
});
});
});
});
})) : (({
VN_OWN Val vn_t28028 = rt_retain(v_6652);
VN_OWN Val vn_t28029 = ({
VN_OWN Val vn_t28030 = ({
VN_OWN Val vn_t28032 = ({
VN_OWN Val vn_t28034 = ({
VN_OWN Val vn_t28036 = rt_str_new("  Val vn_main_res = ", 20);
VN_OWN Val vn_t28037 = ({
VN_OWN Val vn_t28038 = rt_retain(v_6661);
rt_retain(rt_rec_get(vn_t28038, 212));
});
rt_str_concat(vn_t28036, vn_t28037);
});
VN_OWN Val vn_t28035 = rt_str_new("();\n", 4);
rt_str_concat(vn_t28034, vn_t28035);
});
VN_OWN Val vn_t28033 = ({
VN_OWN Val vn_t28039 = rt_retain(g_ctor_0);
rt_call_top(fn_1141_mainPrintStmt, 1, (Val[]){vn_t28039});
});
rt_str_concat(vn_t28032, vn_t28033);
});
VN_OWN Val vn_t28031 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t28030, vn_t28031);
});
(rt_array_push(vn_t28028, vn_t28029), rt_retain(g_ctor_0));
}));
});
}));
});
{ VN_OWN Val v_6666 = ({
VN_OWN Val vn_t28040 = rt_retain(v_6652);
VN_OWN Val vn_t28041 = rt_str_new("  return 0;\n}\n", 14);
(rt_array_push(vn_t28040, vn_t28041), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t28042 = rt_retain(v_6651);
VN_OWN Val vn_t28043 = ({
VN_OWN Val vn_t28044 = rt_retain(v_6652);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t28044});
});
(rt_array_push(vn_t28042, vn_t28043), rt_retain(g_ctor_0));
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
if (!vn_t27947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1143_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28045 = rt_retain(args[0]);
VN_OWN Val vn_t28046 = rt_retain(args[1]);
VN_OWN Val vn_t28047 = rt_retain(args[2]);
int vn_t28048 = 0;
if (!vn_t28048) {
VN_OWN Val v_6667 = rt_retain(vn_t28045);
VN_OWN Val v_6668 = rt_retain(vn_t28046);
VN_OWN Val v_6669 = rt_retain(vn_t28047);
vn_t28048 = 1;
{
{ VN_OWN Val v_6670 = ({
VN_OWN Val vn_t28049 = rt_retain(v_6668);
VN_OWN Val vn_t28050 = rt_retain(v_6669);
VN_OWN Val vn_t28051 = rt_retain(v_6667);
rt_call_top(fn_414_loadProject, 3, (Val[]){vn_t28049, vn_t28050, vn_t28051});
});
{ VN_OWN Val v_6671 = ({
VN_OWN Val vn_t28052 = rt_retain(g_ctor_0);
rt_call_top(fn_893_resolveProject, 1, (Val[]){vn_t28052});
});
{ VN_OWN Val v_6672 = ({
VN_OWN Val vn_t28053 = rt_retain(g_ctor_0);
rt_call_top(fn_1095_generateProgramC, 1, (Val[]){vn_t28053});
});
vn_result = rt_retain(v_6672);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t28048) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1144_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28054 = rt_retain(args[0]);
int vn_t28055 = 0;
if (!vn_t28055) {
VN_OWN Val v_6673 = rt_retain(vn_t28054);
vn_t28055 = 1;
{
{ VN_OWN Val v_6674 = ({
VN_OWN Val vn_t28056 = ({
VN_OWN Val vn_t28057 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t28058 = rt_retain(v_6673);
rt_str_concat(vn_t28057, vn_t28058);
});
rt_system(vn_t28056);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28059 = rt_retain(v_6674);
VN_OWN Val vn_t28060 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t28059, vn_t28060)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28061 = ({
VN_OWN Val vn_t28062 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t28063 = rt_retain(v_6673);
rt_str_concat(vn_t28062, vn_t28063);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t28061});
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
if (!vn_t28055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1145_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t28064 = rt_retain(args[0]);
VN_OWN Val vn_t28065 = rt_retain(args[1]);
VN_OWN Val vn_t28066 = rt_retain(args[2]);
VN_OWN Val vn_t28067 = rt_retain(args[3]);
int vn_t28068 = 0;
if (!vn_t28068) {
VN_OWN Val v_6675 = rt_retain(vn_t28064);
VN_OWN Val v_6676 = rt_retain(vn_t28065);
VN_OWN Val v_6677 = rt_retain(vn_t28066);
VN_OWN Val v_6678 = rt_retain(vn_t28067);
vn_t28068 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28069 = rt_retain(v_6677);
VN_OWN Val vn_t28070 = rt_retain(v_6678);
rt_retain(vn_bool(rt_ge(vn_t28069, vn_t28070)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6679 = ({
VN_OWN Val vn_t28071 = ({
VN_OWN Val vn_t28073 = ({
VN_OWN Val vn_t28075 = rt_retain(v_6675);
VN_OWN Val vn_t28076 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28075, vn_t28076);
});
VN_OWN Val vn_t28074 = ({
VN_OWN Val vn_t28077 = rt_retain(v_6677);
rt_str_from_int(vn_t28077);
});
rt_str_concat(vn_t28073, vn_t28074);
});
VN_OWN Val vn_t28072 = rt_str_new(".c", 2);
rt_str_concat(vn_t28071, vn_t28072);
});
{ VN_OWN Val v_6680 = ({
VN_OWN Val vn_t28078 = rt_retain(v_6679);
VN_OWN Val vn_t28079 = ({
VN_OWN Val vn_t28080 = rt_retain(v_6676);
VN_OWN Val vn_t28081 = rt_retain(v_6677);
rt_array_get(vn_t28080, vn_t28081);
});
(rt_write_file(vn_t28078, vn_t28079), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6675);
Val vn_ta_1 = rt_retain(v_6676);
Val vn_ta_2 = ({
VN_OWN Val vn_t28082 = rt_retain(v_6677);
VN_OWN Val vn_t28083 = rt_int((int64_t)1LL);
rt_add(vn_t28082, vn_t28083);
});
Val vn_ta_3 = rt_retain(v_6678);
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
if (!vn_t28068) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1146_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28084 = rt_retain(args[0]);
VN_OWN Val vn_t28085 = rt_retain(args[1]);
int vn_t28086 = 0;
if (!vn_t28086) {
VN_OWN Val v_6681 = rt_retain(vn_t28084);
VN_OWN Val v_6682 = rt_retain(vn_t28085);
vn_t28086 = 1;
{
{ VN_OWN Val v_6683 = ({
VN_OWN Val vn_t28087 = rt_retain(v_6681);
rt_call_top(fn_1144_mkdirDir, 1, (Val[]){vn_t28087});
});
{ VN_OWN Val v_6684 = ({
VN_OWN Val vn_t28088 = ({
VN_OWN Val vn_t28089 = rt_retain(v_6681);
VN_OWN Val vn_t28090 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t28089, vn_t28090);
});
VN_OWN Val vn_t28091 = ({
VN_OWN Val vn_t28092 = rt_retain(v_6682);
rt_retain(rt_rec_get(vn_t28092, 247));
});
(rt_write_file(vn_t28088, vn_t28091), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t28093 = rt_retain(v_6681);
VN_OWN Val vn_t28094 = ({
VN_OWN Val vn_t28095 = rt_retain(v_6682);
rt_retain(rt_rec_get(vn_t28095, 248));
});
VN_OWN Val vn_t28096 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28097 = ({
VN_OWN Val vn_t28098 = ({
VN_OWN Val vn_t28099 = rt_retain(v_6682);
rt_retain(rt_rec_get(vn_t28099, 248));
});
rt_array_length(vn_t28098);
});
vn_result = rt_tail_make(fn_1145_writeSplitUnits, 4, (Val[]){vn_t28093, vn_t28094, vn_t28096, vn_t28097});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t28086) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1147_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t28100 = rt_retain(args[0]);
VN_OWN Val vn_t28101 = rt_retain(args[1]);
VN_OWN Val vn_t28102 = rt_retain(args[2]);
VN_OWN Val vn_t28103 = rt_retain(args[3]);
int vn_t28104 = 0;
if (!vn_t28104) {
VN_OWN Val v_6685 = rt_retain(vn_t28100);
VN_OWN Val v_6686 = rt_retain(vn_t28101);
VN_OWN Val v_6687 = rt_retain(vn_t28102);
VN_OWN Val v_6688 = rt_retain(vn_t28103);
vn_t28104 = 1;
{
{ VN_OWN Val v_6689 = ({
VN_OWN Val vn_t28105 = rt_retain(v_6687);
VN_OWN Val vn_t28106 = rt_retain(v_6688);
VN_OWN Val vn_t28107 = rt_retain(v_6686);
rt_call_top(fn_414_loadProject, 3, (Val[]){vn_t28105, vn_t28106, vn_t28107});
});
{ VN_OWN Val v_6690 = ({
VN_OWN Val vn_t28108 = rt_retain(g_ctor_0);
rt_call_top(fn_893_resolveProject, 1, (Val[]){vn_t28108});
});
{ VN_OWN Val v_6691 = ({
VN_OWN Val vn_t28109 = rt_retain(g_ctor_0);
rt_call_top(fn_1095_generateProgramC, 1, (Val[]){vn_t28109});
});
{
VN_OWN Val vn_t28110 = rt_retain(v_6685);
VN_OWN Val vn_t28111 = rt_retain(v_6691);
vn_result = rt_tail_make(fn_1146_writeSplitProgram, 2, (Val[]){vn_t28110, vn_t28111});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t28104) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1148_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28112 = rt_retain(args[0]);
VN_OWN Val vn_t28113 = rt_retain(args[1]);
VN_OWN Val vn_t28114 = rt_retain(args[2]);
int vn_t28115 = 0;
if (!vn_t28115) {
VN_OWN Val v_6692 = rt_retain(vn_t28112);
VN_OWN Val v_6693 = rt_retain(vn_t28113);
VN_OWN Val v_6694 = rt_retain(vn_t28114);
vn_t28115 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28116 = rt_retain(v_6692);
VN_OWN Val vn_t28117 = rt_retain(v_6693);
rt_retain(vn_bool(rt_map_has(vn_t28116, vn_t28117)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t28118 = rt_retain(v_6692);
VN_OWN Val vn_t28119 = rt_retain(v_6693);
VN_OWN Val vn_t28120 = rt_int((int64_t)0LL);
rt_map_get(vn_t28118, vn_t28119, vn_t28120);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6694);
goto vn_loop_done;

}
}

}

}
if (!vn_t28115) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1149_parseCliArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t28121 = rt_retain(args[0]);
VN_OWN Val vn_t28122 = rt_retain(args[1]);
VN_OWN Val vn_t28123 = rt_retain(args[2]);
VN_OWN Val vn_t28124 = rt_retain(args[3]);
int vn_t28125 = 0;
if (!vn_t28125) {
VN_OWN Val v_6695 = rt_retain(vn_t28121);
VN_OWN Val v_6696 = rt_retain(vn_t28122);
VN_OWN Val v_6697 = rt_retain(vn_t28123);
VN_OWN Val v_6698 = rt_retain(vn_t28124);
vn_t28125 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28126 = rt_retain(v_6695);
VN_OWN Val vn_t28127 = rt_retain(v_6696);
rt_retain(vn_bool(rt_ge(vn_t28126, vn_t28127)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6699 = ({
VN_OWN Val vn_t28128 = rt_retain(v_6695);
rt_arg_at(vn_t28128);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t28129 = rt_retain(v_6699);
VN_OWN Val vn_t28130 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t28129, vn_t28130)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t28131 = rt_retain(v_6699);
VN_OWN Val vn_t28132 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t28131, vn_t28132)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6700 = ({
VN_OWN Val vn_t28133 = rt_retain(v_6697);
VN_OWN Val vn_t28134 = rt_str_new("out", 3);
VN_OWN Val vn_t28135 = ({
VN_OWN Val vn_t28136 = ({
VN_OWN Val vn_t28137 = rt_retain(v_6695);
VN_OWN Val vn_t28138 = rt_int((int64_t)1LL);
rt_add(vn_t28137, vn_t28138);
});
rt_arg_at(vn_t28136);
});
(rt_map_set(vn_t28133, vn_t28134, vn_t28135), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28139 = rt_retain(v_6695);
VN_OWN Val vn_t28140 = rt_int((int64_t)2LL);
rt_add(vn_t28139, vn_t28140);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28141 = rt_retain(v_6699);
VN_OWN Val vn_t28142 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t28141, vn_t28142)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6701 = ({
VN_OWN Val vn_t28143 = rt_retain(v_6697);
VN_OWN Val vn_t28144 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28145 = ({
VN_OWN Val vn_t28146 = ({
VN_OWN Val vn_t28147 = rt_retain(v_6695);
VN_OWN Val vn_t28148 = rt_int((int64_t)1LL);
rt_add(vn_t28147, vn_t28148);
});
rt_arg_at(vn_t28146);
});
(rt_map_set(vn_t28143, vn_t28144, vn_t28145), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28149 = rt_retain(v_6695);
VN_OWN Val vn_t28150 = rt_int((int64_t)2LL);
rt_add(vn_t28149, vn_t28150);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28151 = rt_retain(v_6699);
VN_OWN Val vn_t28152 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t28151, vn_t28152)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6702 = ({
VN_OWN Val vn_t28153 = rt_retain(v_6697);
VN_OWN Val vn_t28154 = rt_str_new("root", 4);
VN_OWN Val vn_t28155 = ({
VN_OWN Val vn_t28156 = ({
VN_OWN Val vn_t28157 = rt_retain(v_6695);
VN_OWN Val vn_t28158 = rt_int((int64_t)1LL);
rt_add(vn_t28157, vn_t28158);
});
rt_arg_at(vn_t28156);
});
(rt_map_set(vn_t28153, vn_t28154, vn_t28155), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28159 = rt_retain(v_6695);
VN_OWN Val vn_t28160 = rt_int((int64_t)2LL);
rt_add(vn_t28159, vn_t28160);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28161 = rt_retain(v_6699);
VN_OWN Val vn_t28162 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t28161, vn_t28162)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6703 = ({
VN_OWN Val vn_t28163 = rt_retain(v_6697);
VN_OWN Val vn_t28164 = rt_str_new("prelude", 7);
VN_OWN Val vn_t28165 = ({
VN_OWN Val vn_t28166 = ({
VN_OWN Val vn_t28167 = rt_retain(v_6695);
VN_OWN Val vn_t28168 = rt_int((int64_t)1LL);
rt_add(vn_t28167, vn_t28168);
});
rt_arg_at(vn_t28166);
});
(rt_map_set(vn_t28163, vn_t28164, vn_t28165), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28169 = rt_retain(v_6695);
VN_OWN Val vn_t28170 = rt_int((int64_t)2LL);
rt_add(vn_t28169, vn_t28170);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28171 = rt_retain(v_6699);
VN_OWN Val vn_t28172 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t28171, vn_t28172)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6704 = ({
VN_OWN Val vn_t28173 = rt_retain(v_6697);
VN_OWN Val vn_t28174 = rt_str_new("runtime", 7);
VN_OWN Val vn_t28175 = ({
VN_OWN Val vn_t28176 = ({
VN_OWN Val vn_t28177 = rt_retain(v_6695);
VN_OWN Val vn_t28178 = rt_int((int64_t)1LL);
rt_add(vn_t28177, vn_t28178);
});
rt_arg_at(vn_t28176);
});
(rt_map_set(vn_t28173, vn_t28174, vn_t28175), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28179 = rt_retain(v_6695);
VN_OWN Val vn_t28180 = rt_int((int64_t)2LL);
rt_add(vn_t28179, vn_t28180);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28181 = rt_retain(v_6699);
VN_OWN Val vn_t28182 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t28181, vn_t28182)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6705 = ({
VN_OWN Val vn_t28183 = rt_retain(v_6697);
VN_OWN Val vn_t28184 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t28185 = ({
VN_OWN Val vn_t28186 = ({
VN_OWN Val vn_t28187 = rt_retain(v_6695);
VN_OWN Val vn_t28188 = rt_int((int64_t)1LL);
rt_add(vn_t28187, vn_t28188);
});
rt_arg_at(vn_t28186);
});
(rt_map_set(vn_t28183, vn_t28184, vn_t28185), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28189 = rt_retain(v_6695);
VN_OWN Val vn_t28190 = rt_int((int64_t)2LL);
rt_add(vn_t28189, vn_t28190);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28191 = rt_retain(v_6699);
VN_OWN Val vn_t28192 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t28191, vn_t28192)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6706 = ({
VN_OWN Val vn_t28193 = rt_retain(v_6697);
VN_OWN Val vn_t28194 = rt_str_new("cc", 2);
VN_OWN Val vn_t28195 = ({
VN_OWN Val vn_t28196 = ({
VN_OWN Val vn_t28197 = rt_retain(v_6695);
VN_OWN Val vn_t28198 = rt_int((int64_t)1LL);
rt_add(vn_t28197, vn_t28198);
});
rt_arg_at(vn_t28196);
});
(rt_map_set(vn_t28193, vn_t28194, vn_t28195), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28199 = rt_retain(v_6695);
VN_OWN Val vn_t28200 = rt_int((int64_t)2LL);
rt_add(vn_t28199, vn_t28200);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28201 = rt_retain(v_6699);
VN_OWN Val vn_t28202 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t28201, vn_t28202)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6707 = ({
VN_OWN Val vn_t28203 = rt_retain(v_6697);
VN_OWN Val vn_t28204 = rt_str_new("split", 5);
VN_OWN Val vn_t28205 = ({
VN_OWN Val vn_t28206 = ({
VN_OWN Val vn_t28207 = rt_retain(v_6695);
VN_OWN Val vn_t28208 = rt_int((int64_t)1LL);
rt_add(vn_t28207, vn_t28208);
});
rt_arg_at(vn_t28206);
});
(rt_map_set(vn_t28203, vn_t28204, vn_t28205), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28209 = rt_retain(v_6695);
VN_OWN Val vn_t28210 = rt_int((int64_t)2LL);
rt_add(vn_t28209, vn_t28210);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28211 = ({
VN_OWN Val vn_t28213 = rt_retain(v_6699);
VN_OWN Val vn_t28214 = rt_str_new("--", 2);
rt_call_top(fn_128_stringStartsWith, 2, (Val[]){vn_t28213, vn_t28214});
});
VN_OWN Val vn_t28212 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28211, vn_t28212)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28215 = ({
VN_OWN Val vn_t28216 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t28217 = rt_retain(v_6699);
rt_str_concat(vn_t28216, vn_t28217);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t28215});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6708 = ({
VN_OWN Val vn_t28218 = rt_retain(v_6698);
VN_OWN Val vn_t28219 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28220 = rt_retain(v_6699);
(rt_array_set(vn_t28218, vn_t28219, vn_t28220), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28221 = rt_retain(v_6695);
VN_OWN Val vn_t28222 = rt_int((int64_t)1LL);
rt_add(vn_t28221, vn_t28222);
});
Val vn_ta_1 = rt_retain(v_6696);
Val vn_ta_2 = rt_retain(v_6697);
Val vn_ta_3 = rt_retain(v_6698);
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

}

}
if (!vn_t28125) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1150_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t28223 = rt_retain(args[0]);
VN_OWN Val vn_t28224 = rt_retain(args[1]);
VN_OWN Val vn_t28225 = rt_retain(args[2]);
VN_OWN Val vn_t28226 = rt_retain(args[3]);
VN_OWN Val vn_t28227 = rt_retain(args[4]);
VN_OWN Val vn_t28228 = rt_retain(args[5]);
int vn_t28229 = 0;
if (!vn_t28229) {
VN_OWN Val v_6709 = rt_retain(vn_t28223);
VN_OWN Val v_6710 = rt_retain(vn_t28224);
VN_OWN Val v_6711 = rt_retain(vn_t28225);
VN_OWN Val v_6712 = rt_retain(vn_t28226);
VN_OWN Val v_6713 = rt_retain(vn_t28227);
VN_OWN Val v_6714 = rt_retain(vn_t28228);
vn_t28229 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28230 = rt_retain(v_6713);
VN_OWN Val vn_t28231 = rt_retain(v_6714);
rt_retain(vn_bool(rt_ge(vn_t28230, vn_t28231)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6715 = ({
VN_OWN Val vn_t28232 = ({
VN_OWN Val vn_t28234 = ({
VN_OWN Val vn_t28236 = rt_retain(v_6710);
VN_OWN Val vn_t28237 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28236, vn_t28237);
});
VN_OWN Val vn_t28235 = ({
VN_OWN Val vn_t28238 = rt_retain(v_6713);
rt_str_from_int(vn_t28238);
});
rt_str_concat(vn_t28234, vn_t28235);
});
VN_OWN Val vn_t28233 = rt_str_new(".c", 2);
rt_str_concat(vn_t28232, vn_t28233);
});
{ VN_OWN Val v_6716 = ({
VN_OWN Val vn_t28239 = ({
VN_OWN Val vn_t28241 = ({
VN_OWN Val vn_t28243 = rt_retain(v_6710);
VN_OWN Val vn_t28244 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28243, vn_t28244);
});
VN_OWN Val vn_t28242 = ({
VN_OWN Val vn_t28245 = rt_retain(v_6713);
rt_str_from_int(vn_t28245);
});
rt_str_concat(vn_t28241, vn_t28242);
});
VN_OWN Val vn_t28240 = rt_str_new(".o", 2);
rt_str_concat(vn_t28239, vn_t28240);
});
{ VN_OWN Val v_6717 = ({
VN_OWN Val vn_t28246 = rt_retain(v_6709);
VN_OWN Val vn_t28247 = ({
VN_OWN Val vn_t28248 = ({
VN_OWN Val vn_t28250 = ({
VN_OWN Val vn_t28252 = ({
VN_OWN Val vn_t28254 = ({
VN_OWN Val vn_t28256 = ({
VN_OWN Val vn_t28258 = ({
VN_OWN Val vn_t28260 = ({
VN_OWN Val vn_t28262 = ({
VN_OWN Val vn_t28264 = ({
VN_OWN Val vn_t28266 = ({
VN_OWN Val vn_t28268 = rt_retain(v_6712);
VN_OWN Val vn_t28269 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t28268, vn_t28269);
});
VN_OWN Val vn_t28267 = rt_retain(v_6711);
rt_str_concat(vn_t28266, vn_t28267);
});
VN_OWN Val vn_t28265 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t28264, vn_t28265);
});
VN_OWN Val vn_t28263 = rt_retain(v_6710);
rt_str_concat(vn_t28262, vn_t28263);
});
VN_OWN Val vn_t28261 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t28260, vn_t28261);
});
VN_OWN Val vn_t28259 = rt_retain(v_6715);
rt_str_concat(vn_t28258, vn_t28259);
});
VN_OWN Val vn_t28257 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t28256, vn_t28257);
});
VN_OWN Val vn_t28255 = rt_retain(v_6716);
rt_str_concat(vn_t28254, vn_t28255);
});
VN_OWN Val vn_t28253 = rt_str_new(" & p", 4);
rt_str_concat(vn_t28252, vn_t28253);
});
VN_OWN Val vn_t28251 = ({
VN_OWN Val vn_t28270 = rt_retain(v_6713);
rt_str_from_int(vn_t28270);
});
rt_str_concat(vn_t28250, vn_t28251);
});
VN_OWN Val vn_t28249 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t28248, vn_t28249);
});
(rt_array_push(vn_t28246, vn_t28247), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6709);
Val vn_ta_1 = rt_retain(v_6710);
Val vn_ta_2 = rt_retain(v_6711);
Val vn_ta_3 = rt_retain(v_6712);
Val vn_ta_4 = ({
VN_OWN Val vn_t28271 = rt_retain(v_6713);
VN_OWN Val vn_t28272 = rt_int((int64_t)1LL);
rt_add(vn_t28271, vn_t28272);
});
Val vn_ta_5 = rt_retain(v_6714);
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
if (!vn_t28229) rt_match_fail();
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
Val fn_1151_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28273 = rt_retain(args[0]);
VN_OWN Val vn_t28274 = rt_retain(args[1]);
VN_OWN Val vn_t28275 = rt_retain(args[2]);
int vn_t28276 = 0;
if (!vn_t28276) {
VN_OWN Val v_6718 = rt_retain(vn_t28273);
VN_OWN Val v_6719 = rt_retain(vn_t28274);
VN_OWN Val v_6720 = rt_retain(vn_t28275);
vn_t28276 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28277 = rt_retain(v_6719);
VN_OWN Val vn_t28278 = rt_retain(v_6720);
rt_retain(vn_bool(rt_ge(vn_t28277, vn_t28278)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6721 = ({
VN_OWN Val vn_t28279 = rt_retain(v_6718);
VN_OWN Val vn_t28280 = ({
VN_OWN Val vn_t28281 = ({
VN_OWN Val vn_t28283 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t28284 = ({
VN_OWN Val vn_t28285 = rt_retain(v_6719);
rt_str_from_int(vn_t28285);
});
rt_str_concat(vn_t28283, vn_t28284);
});
VN_OWN Val vn_t28282 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t28281, vn_t28282);
});
(rt_array_push(vn_t28279, vn_t28280), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6718);
Val vn_ta_1 = ({
VN_OWN Val vn_t28286 = rt_retain(v_6719);
VN_OWN Val vn_t28287 = rt_int((int64_t)1LL);
rt_add(vn_t28286, vn_t28287);
});
Val vn_ta_2 = rt_retain(v_6720);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t28276) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1152_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t28288 = rt_retain(args[0]);
VN_OWN Val vn_t28289 = rt_retain(args[1]);
VN_OWN Val vn_t28290 = rt_retain(args[2]);
VN_OWN Val vn_t28291 = rt_retain(args[3]);
int vn_t28292 = 0;
if (!vn_t28292) {
VN_OWN Val v_6722 = rt_retain(vn_t28288);
VN_OWN Val v_6723 = rt_retain(vn_t28289);
VN_OWN Val v_6724 = rt_retain(vn_t28290);
VN_OWN Val v_6725 = rt_retain(vn_t28291);
vn_t28292 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28293 = rt_retain(v_6724);
VN_OWN Val vn_t28294 = rt_retain(v_6725);
rt_retain(vn_bool(rt_ge(vn_t28293, vn_t28294)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6726 = ({
VN_OWN Val vn_t28295 = rt_retain(v_6722);
VN_OWN Val vn_t28296 = ({
VN_OWN Val vn_t28297 = ({
VN_OWN Val vn_t28299 = ({
VN_OWN Val vn_t28301 = rt_retain(v_6723);
VN_OWN Val vn_t28302 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28301, vn_t28302);
});
VN_OWN Val vn_t28300 = ({
VN_OWN Val vn_t28303 = rt_retain(v_6724);
rt_str_from_int(vn_t28303);
});
rt_str_concat(vn_t28299, vn_t28300);
});
VN_OWN Val vn_t28298 = rt_str_new(".o ", 3);
rt_str_concat(vn_t28297, vn_t28298);
});
(rt_array_push(vn_t28295, vn_t28296), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6722);
Val vn_ta_1 = rt_retain(v_6723);
Val vn_ta_2 = ({
VN_OWN Val vn_t28304 = rt_retain(v_6724);
VN_OWN Val vn_t28305 = rt_int((int64_t)1LL);
rt_add(vn_t28304, vn_t28305);
});
Val vn_ta_3 = rt_retain(v_6725);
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
if (!vn_t28292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1153_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t28306 = rt_retain(args[0]);
VN_OWN Val vn_t28307 = rt_retain(args[1]);
VN_OWN Val vn_t28308 = rt_retain(args[2]);
VN_OWN Val vn_t28309 = rt_retain(args[3]);
VN_OWN Val vn_t28310 = rt_retain(args[4]);
VN_OWN Val vn_t28311 = rt_retain(args[5]);
int vn_t28312 = 0;
if (!vn_t28312) {
VN_OWN Val v_6727 = rt_retain(vn_t28306);
VN_OWN Val v_6728 = rt_retain(vn_t28307);
VN_OWN Val v_6729 = rt_retain(vn_t28308);
VN_OWN Val v_6730 = rt_retain(vn_t28309);
VN_OWN Val v_6731 = rt_retain(vn_t28310);
VN_OWN Val v_6732 = rt_retain(vn_t28311);
vn_t28312 = 1;
{
{ VN_OWN Val v_6733 = ({
VN_OWN Val vn_t28313 = rt_retain(g_ctor_0);
rt_array_new(vn_t28313);
});
{ VN_OWN Val v_6734 = ({
VN_OWN Val vn_t28314 = rt_retain(v_6733);
VN_OWN Val vn_t28315 = ({
VN_OWN Val vn_t28316 = ({
VN_OWN Val vn_t28318 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t28319 = rt_retain(v_6727);
rt_str_concat(vn_t28318, vn_t28319);
});
VN_OWN Val vn_t28317 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t28316, vn_t28317);
});
(rt_array_push(vn_t28314, vn_t28315), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6735 = ({
VN_OWN Val vn_t28320 = rt_retain(v_6733);
VN_OWN Val vn_t28321 = rt_retain(v_6727);
VN_OWN Val vn_t28322 = rt_retain(v_6728);
VN_OWN Val vn_t28323 = rt_retain(v_6729);
VN_OWN Val vn_t28324 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28325 = rt_retain(v_6731);
rt_call_top(fn_1150_splitLaunchJobs, 6, (Val[]){vn_t28320, vn_t28321, vn_t28322, vn_t28323, vn_t28324, vn_t28325});
});
{ VN_OWN Val v_6736 = ({
VN_OWN Val vn_t28326 = rt_retain(v_6733);
VN_OWN Val vn_t28327 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28328 = rt_retain(v_6731);
rt_call_top(fn_1151_splitWaitJobs, 3, (Val[]){vn_t28326, vn_t28327, vn_t28328});
});
{ VN_OWN Val v_6737 = ({
VN_OWN Val vn_t28329 = rt_retain(g_ctor_0);
rt_array_new(vn_t28329);
});
{ VN_OWN Val v_6738 = ({
VN_OWN Val vn_t28330 = rt_retain(v_6737);
VN_OWN Val vn_t28331 = rt_retain(v_6727);
VN_OWN Val vn_t28332 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28333 = rt_retain(v_6731);
rt_call_top(fn_1152_splitObjList, 4, (Val[]){vn_t28330, vn_t28331, vn_t28332, vn_t28333});
});
{ VN_OWN Val v_6739 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28334 = rt_retain(v_6732);
VN_OWN Val vn_t28335 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28334, vn_t28335)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6732)) : (({
VN_OWN Val vn_t28336 = rt_retain(v_6728);
VN_OWN Val vn_t28337 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t28336, vn_t28337);
}));
});
{ VN_OWN Val v_6740 = ({
VN_OWN Val vn_t28338 = rt_retain(v_6733);
VN_OWN Val vn_t28339 = ({
VN_OWN Val vn_t28340 = ({
VN_OWN Val vn_t28342 = ({
VN_OWN Val vn_t28344 = ({
VN_OWN Val vn_t28346 = ({
VN_OWN Val vn_t28348 = ({
VN_OWN Val vn_t28350 = ({
VN_OWN Val vn_t28352 = ({
VN_OWN Val vn_t28354 = ({
VN_OWN Val vn_t28356 = ({
VN_OWN Val vn_t28358 = rt_retain(v_6729);
VN_OWN Val vn_t28359 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t28358, vn_t28359);
});
VN_OWN Val vn_t28357 = rt_retain(v_6728);
rt_str_concat(vn_t28356, vn_t28357);
});
VN_OWN Val vn_t28355 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t28354, vn_t28355);
});
VN_OWN Val vn_t28353 = rt_retain(v_6727);
rt_str_concat(vn_t28352, vn_t28353);
});
VN_OWN Val vn_t28351 = rt_str_new(" ", 1);
rt_str_concat(vn_t28350, vn_t28351);
});
VN_OWN Val vn_t28349 = ({
VN_OWN Val vn_t28360 = rt_retain(v_6737);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t28360});
});
rt_str_concat(vn_t28348, vn_t28349);
});
VN_OWN Val vn_t28347 = rt_retain(v_6739);
rt_str_concat(vn_t28346, vn_t28347);
});
VN_OWN Val vn_t28345 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t28344, vn_t28345);
});
VN_OWN Val vn_t28343 = rt_retain(v_6730);
rt_str_concat(vn_t28342, vn_t28343);
});
VN_OWN Val vn_t28341 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t28340, vn_t28341);
});
(rt_array_push(vn_t28338, vn_t28339), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t28361 = rt_retain(v_6733);
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t28361});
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
if (!vn_t28312) rt_match_fail();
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
Val fn_1154_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t28362 = rt_retain(args[0]);
VN_OWN Val vn_t28363 = rt_retain(args[1]);
VN_OWN Val vn_t28364 = rt_retain(args[2]);
VN_OWN Val vn_t28365 = rt_retain(args[3]);
VN_OWN Val vn_t28366 = rt_retain(args[4]);
VN_OWN Val vn_t28367 = rt_retain(args[5]);
VN_OWN Val vn_t28368 = rt_retain(args[6]);
VN_OWN Val vn_t28369 = rt_retain(args[7]);
int vn_t28370 = 0;
if (!vn_t28370) {
VN_OWN Val v_6741 = rt_retain(vn_t28362);
VN_OWN Val v_6742 = rt_retain(vn_t28363);
VN_OWN Val v_6743 = rt_retain(vn_t28364);
VN_OWN Val v_6744 = rt_retain(vn_t28365);
VN_OWN Val v_6745 = rt_retain(vn_t28366);
VN_OWN Val v_6746 = rt_retain(vn_t28367);
VN_OWN Val v_6747 = rt_retain(vn_t28368);
VN_OWN Val v_6748 = rt_retain(vn_t28369);
vn_t28370 = 1;
{
{ VN_OWN Val v_6749 = ({
VN_OWN Val vn_t28371 = rt_retain(v_6741);
VN_OWN Val vn_t28372 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28373 = rt_str_new("", 0);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28371, vn_t28372, vn_t28373});
});
{ VN_OWN Val v_6750 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28374 = rt_retain(v_6749);
VN_OWN Val vn_t28375 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28374, vn_t28375)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6749)) : (({
VN_OWN Val vn_t28376 = rt_retain(v_6743);
VN_OWN Val vn_t28377 = rt_str_new(".gen", 4);
rt_str_concat(vn_t28376, vn_t28377);
}));
});
{ VN_OWN Val v_6751 = ({
VN_OWN Val vn_t28378 = rt_retain(v_6750);
VN_OWN Val vn_t28379 = rt_retain(v_6742);
VN_OWN Val vn_t28380 = rt_retain(v_6744);
VN_OWN Val vn_t28381 = rt_retain(v_6745);
rt_call_top(fn_1147_compileToSplitDir, 4, (Val[]){vn_t28378, vn_t28379, vn_t28380, vn_t28381});
});
{ VN_OWN Val v_6752 = ({
VN_OWN Val vn_t28382 = rt_retain(v_6750);
VN_OWN Val vn_t28383 = rt_retain(v_6746);
VN_OWN Val vn_t28384 = rt_retain(v_6747);
VN_OWN Val vn_t28385 = rt_retain(v_6743);
VN_OWN Val vn_t28386 = ({
VN_OWN Val vn_t28387 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t28387});
});
VN_OWN Val vn_t28388 = rt_retain(v_6748);
rt_call_top(fn_1153_splitBuildCommand, 6, (Val[]){vn_t28382, vn_t28383, vn_t28384, vn_t28385, vn_t28386, vn_t28388});
});
{ VN_OWN Val v_6753 = ({
VN_OWN Val vn_t28389 = rt_retain(v_6752);
rt_system(vn_t28389);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28390 = rt_retain(v_6753);
VN_OWN Val vn_t28391 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t28390, vn_t28391)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28392 = ({
VN_OWN Val vn_t28393 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t28394 = ({
VN_OWN Val vn_t28395 = rt_retain(v_6753);
rt_str_from_int(vn_t28395);
});
rt_str_concat(vn_t28393, vn_t28394);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t28392});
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
if (!vn_t28370) rt_match_fail();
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
Val fn_1155_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28396 = rt_retain(args[0]);
VN_OWN Val vn_t28397 = rt_retain(args[1]);
int vn_t28398 = 0;
if (!vn_t28398) {
VN_OWN Val v_6754 = rt_retain(vn_t28396);
VN_OWN Val v_6755 = rt_retain(vn_t28397);
vn_t28398 = 1;
{
{ VN_OWN Val v_6756 = ({
VN_OWN Val vn_t28399 = rt_retain(v_6754);
VN_OWN Val vn_t28400 = rt_str_new("out", 3);
VN_OWN Val vn_t28401 = rt_str_new("a.out", 5);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28399, vn_t28400, vn_t28401});
});
{ VN_OWN Val v_6757 = ({
VN_OWN Val vn_t28402 = rt_retain(v_6754);
VN_OWN Val vn_t28403 = rt_str_new("root", 4);
VN_OWN Val vn_t28404 = rt_str_new(".", 1);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28402, vn_t28403, vn_t28404});
});
{ VN_OWN Val v_6758 = ({
VN_OWN Val vn_t28405 = rt_retain(v_6754);
VN_OWN Val vn_t28406 = rt_str_new("prelude", 7);
VN_OWN Val vn_t28407 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28405, vn_t28406, vn_t28407});
});
{ VN_OWN Val v_6759 = ({
VN_OWN Val vn_t28408 = rt_retain(v_6754);
VN_OWN Val vn_t28409 = rt_str_new("runtime", 7);
VN_OWN Val vn_t28410 = rt_str_new("runtime", 7);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28408, vn_t28409, vn_t28410});
});
{ VN_OWN Val v_6760 = ({
VN_OWN Val vn_t28411 = rt_retain(v_6754);
VN_OWN Val vn_t28412 = rt_str_new("cc", 2);
VN_OWN Val vn_t28413 = rt_str_new("cc", 2);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28411, vn_t28412, vn_t28413});
});
{ VN_OWN Val v_6761 = ({
VN_OWN Val vn_t28414 = rt_retain(v_6754);
VN_OWN Val vn_t28415 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t28416 = rt_str_new("", 0);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28414, vn_t28415, vn_t28416});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28417 = ({
VN_OWN Val vn_t28419 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t28419});
});
VN_OWN Val vn_t28418 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t28417, vn_t28418)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28420 = rt_retain(v_6754);
VN_OWN Val vn_t28421 = rt_retain(v_6755);
VN_OWN Val vn_t28422 = rt_retain(v_6756);
VN_OWN Val vn_t28423 = rt_retain(v_6757);
VN_OWN Val vn_t28424 = rt_retain(v_6758);
VN_OWN Val vn_t28425 = rt_retain(v_6759);
VN_OWN Val vn_t28426 = rt_retain(v_6760);
VN_OWN Val vn_t28427 = rt_retain(v_6761);
vn_result = rt_tail_make(fn_1154_doBuildSplit, 8, (Val[]){vn_t28420, vn_t28421, vn_t28422, vn_t28423, vn_t28424, vn_t28425, vn_t28426, vn_t28427});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6762 = ({
VN_OWN Val vn_t28428 = rt_retain(v_6755);
VN_OWN Val vn_t28429 = rt_retain(v_6757);
VN_OWN Val vn_t28430 = rt_retain(v_6758);
rt_call_top(fn_1143_compileToC, 3, (Val[]){vn_t28428, vn_t28429, vn_t28430});
});
{ VN_OWN Val v_6763 = ({
VN_OWN Val vn_t28431 = rt_retain(v_6754);
VN_OWN Val vn_t28432 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28433 = rt_str_new("", 0);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28431, vn_t28432, vn_t28433});
});
{ VN_OWN Val v_6764 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28434 = rt_retain(v_6763);
VN_OWN Val vn_t28435 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28434, vn_t28435)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28436 = rt_retain(v_6763);
VN_OWN Val vn_t28437 = rt_retain(v_6762);
(rt_write_file(vn_t28436, vn_t28437), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6765 = ({
VN_OWN Val vn_t28438 = rt_retain(v_6756);
VN_OWN Val vn_t28439 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t28438, vn_t28439);
});
{ VN_OWN Val v_6766 = ({
VN_OWN Val vn_t28440 = rt_retain(v_6765);
VN_OWN Val vn_t28441 = rt_retain(v_6762);
(rt_write_file(vn_t28440, vn_t28441), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6767 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28442 = rt_retain(v_6761);
VN_OWN Val vn_t28443 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28442, vn_t28443)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6761)) : (({
VN_OWN Val vn_t28444 = rt_retain(v_6759);
VN_OWN Val vn_t28445 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t28444, vn_t28445);
}));
});
{ VN_OWN Val v_6768 = ({
VN_OWN Val vn_t28446 = ({
VN_OWN Val vn_t28448 = ({
VN_OWN Val vn_t28450 = ({
VN_OWN Val vn_t28452 = ({
VN_OWN Val vn_t28454 = ({
VN_OWN Val vn_t28456 = ({
VN_OWN Val vn_t28458 = ({
VN_OWN Val vn_t28460 = ({
VN_OWN Val vn_t28462 = rt_retain(v_6760);
VN_OWN Val vn_t28463 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t28462, vn_t28463);
});
VN_OWN Val vn_t28461 = rt_retain(v_6759);
rt_str_concat(vn_t28460, vn_t28461);
});
VN_OWN Val vn_t28459 = rt_str_new(" ", 1);
rt_str_concat(vn_t28458, vn_t28459);
});
VN_OWN Val vn_t28457 = rt_retain(v_6765);
rt_str_concat(vn_t28456, vn_t28457);
});
VN_OWN Val vn_t28455 = rt_str_new(" ", 1);
rt_str_concat(vn_t28454, vn_t28455);
});
VN_OWN Val vn_t28453 = rt_retain(v_6767);
rt_str_concat(vn_t28452, vn_t28453);
});
VN_OWN Val vn_t28451 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t28450, vn_t28451);
});
VN_OWN Val vn_t28449 = rt_retain(v_6756);
rt_str_concat(vn_t28448, vn_t28449);
});
VN_OWN Val vn_t28447 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t28446, vn_t28447);
});
{ VN_OWN Val v_6769 = ({
VN_OWN Val vn_t28464 = rt_retain(v_6768);
rt_system(vn_t28464);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28465 = rt_retain(v_6769);
VN_OWN Val vn_t28466 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t28465, vn_t28466)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28467 = ({
VN_OWN Val vn_t28468 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t28469 = ({
VN_OWN Val vn_t28470 = rt_retain(v_6769);
rt_str_from_int(vn_t28470);
});
rt_str_concat(vn_t28468, vn_t28469);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t28467});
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
if (!vn_t28398) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1156_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28471 = rt_retain(args[0]);
VN_OWN Val vn_t28472 = rt_retain(args[1]);
int vn_t28473 = 0;
if (!vn_t28473) {
VN_OWN Val v_6770 = rt_retain(vn_t28471);
VN_OWN Val v_6771 = rt_retain(vn_t28472);
vn_t28473 = 1;
{
{ VN_OWN Val v_6772 = ({
VN_OWN Val vn_t28474 = rt_retain(v_6770);
VN_OWN Val vn_t28475 = rt_str_new("root", 4);
VN_OWN Val vn_t28476 = rt_str_new(".", 1);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28474, vn_t28475, vn_t28476});
});
{ VN_OWN Val v_6773 = ({
VN_OWN Val vn_t28477 = rt_retain(v_6770);
VN_OWN Val vn_t28478 = rt_str_new("prelude", 7);
VN_OWN Val vn_t28479 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28477, vn_t28478, vn_t28479});
});
{ VN_OWN Val v_6774 = ({
VN_OWN Val vn_t28480 = rt_retain(v_6770);
VN_OWN Val vn_t28481 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28482 = ({
VN_OWN Val vn_t28483 = rt_retain(v_6770);
VN_OWN Val vn_t28484 = rt_str_new("out", 3);
VN_OWN Val vn_t28485 = rt_str_new("", 0);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28483, vn_t28484, vn_t28485});
});
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28480, vn_t28481, vn_t28482});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28486 = rt_retain(v_6774);
VN_OWN Val vn_t28487 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t28486, vn_t28487)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6775 = ({
VN_OWN Val vn_t28488 = rt_int((int64_t)0LL);
rt_call_top(fn_986_setSplitN, 1, (Val[]){vn_t28488});
});
{ VN_OWN Val v_6776 = ({
VN_OWN Val vn_t28489 = rt_retain(v_6771);
VN_OWN Val vn_t28490 = rt_retain(v_6772);
VN_OWN Val vn_t28491 = rt_retain(v_6773);
rt_call_top(fn_1143_compileToC, 3, (Val[]){vn_t28489, vn_t28490, vn_t28491});
});
{ VN_OWN Val v_6777 = ({
VN_OWN Val vn_t28492 = rt_retain(v_6776);
(rt_print(vn_t28492), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28493 = ({
VN_OWN Val vn_t28495 = rt_retain(g_ctor_0);
rt_call_top(fn_985_splitN, 1, (Val[]){vn_t28495});
});
VN_OWN Val vn_t28494 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t28493, vn_t28494)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6778 = ({
VN_OWN Val vn_t28496 = rt_retain(v_6774);
VN_OWN Val vn_t28497 = rt_retain(v_6771);
VN_OWN Val vn_t28498 = rt_retain(v_6772);
VN_OWN Val vn_t28499 = rt_retain(v_6773);
rt_call_top(fn_1147_compileToSplitDir, 4, (Val[]){vn_t28496, vn_t28497, vn_t28498, vn_t28499});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_6779 = ({
VN_OWN Val vn_t28500 = rt_retain(v_6771);
VN_OWN Val vn_t28501 = rt_retain(v_6772);
VN_OWN Val vn_t28502 = rt_retain(v_6773);
rt_call_top(fn_1143_compileToC, 3, (Val[]){vn_t28500, vn_t28501, vn_t28502});
});
vn_result = ({
VN_OWN Val vn_t28503 = rt_retain(v_6774);
VN_OWN Val vn_t28504 = rt_retain(v_6779);
(rt_write_file(vn_t28503, vn_t28504), rt_retain(g_ctor_0));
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
if (!vn_t28473) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1157_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28505 = rt_retain(args[0]);
int vn_t28506 = 0;
if (!vn_t28506) {
if (rt_is_adt(vn_t28505) && rt_adt_tag(vn_t28505) == 0) {
vn_t28506 = 1;
{
{ VN_OWN Val v_6780 = ({
VN_OWN Val vn_t28507 = rt_retain(g_ctor_0);
rt_arg_count(vn_t28507);
});
{ VN_OWN Val v_6781 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28508 = rt_retain(v_6780);
VN_OWN Val vn_t28509 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t28508, vn_t28509)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28510 = rt_str_new("usage: vunac build <entry> -o <out> [--emit-c path] [--root dir]", 64);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t28510});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6782 = ({
VN_OWN Val vn_t28511 = rt_int((int64_t)0LL);
rt_arg_at(vn_t28511);
});
{ VN_OWN Val v_6783 = ({
VN_OWN Val vn_t28512 = rt_retain(g_ctor_0);
rt_map_new(vn_t28512);
});
{ VN_OWN Val v_6784 = ({
VN_OWN Val vn_t28513 = rt_retain(g_ctor_0);
rt_array_new(vn_t28513);
});
{ VN_OWN Val v_6785 = ({
VN_OWN Val vn_t28514 = rt_retain(v_6784);
VN_OWN Val vn_t28515 = rt_str_new("", 0);
(rt_array_push(vn_t28514, vn_t28515), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6786 = ({
VN_OWN Val vn_t28516 = rt_int((int64_t)1LL);
VN_OWN Val vn_t28517 = rt_retain(v_6780);
VN_OWN Val vn_t28518 = rt_retain(v_6783);
VN_OWN Val vn_t28519 = rt_retain(v_6784);
rt_call_top(fn_1149_parseCliArgs, 4, (Val[]){vn_t28516, vn_t28517, vn_t28518, vn_t28519});
});
{ VN_OWN Val v_6787 = ({
VN_OWN Val vn_t28520 = rt_retain(v_6784);
VN_OWN Val vn_t28521 = rt_int((int64_t)0LL);
rt_array_get(vn_t28520, vn_t28521);
});
{ VN_OWN Val v_6788 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28522 = rt_retain(v_6787);
VN_OWN Val vn_t28523 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t28522, vn_t28523)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28524 = rt_str_new("missing entry file", 18);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t28524});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6789 = ({
VN_OWN Val vn_t28525 = ({
VN_OWN Val vn_t28526 = rt_retain(v_6783);
VN_OWN Val vn_t28527 = rt_str_new("split", 5);
VN_OWN Val vn_t28528 = rt_str_new("8", 1);
rt_call_top(fn_1148_optGet, 3, (Val[]){vn_t28526, vn_t28527, vn_t28528});
});
rt_str_to_int(vn_t28525);
});
{ VN_OWN Val v_6790 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28529 = rt_retain(v_6789);
VN_OWN Val vn_t28530 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t28529, vn_t28530)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28531 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_109_fail, 1, (Val[]){vn_t28531});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6791 = ({
VN_OWN Val vn_t28532 = rt_retain(v_6789);
rt_call_top(fn_986_setSplitN, 1, (Val[]){vn_t28532});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28533 = rt_retain(v_6782);
VN_OWN Val vn_t28534 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t28533, vn_t28534)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28535 = rt_retain(v_6783);
VN_OWN Val vn_t28536 = rt_retain(v_6787);
vn_result = rt_tail_make(fn_1155_doBuild, 2, (Val[]){vn_t28535, vn_t28536});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28537 = rt_retain(v_6782);
VN_OWN Val vn_t28538 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t28537, vn_t28538)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28539 = rt_retain(v_6783);
VN_OWN Val vn_t28540 = rt_retain(v_6787);
vn_result = rt_tail_make(fn_1156_doEmitC, 2, (Val[]){vn_t28539, vn_t28540});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t28541 = ({
VN_OWN Val vn_t28542 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t28543 = rt_retain(v_6782);
rt_str_concat(vn_t28542, vn_t28543);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t28541});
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
if (!vn_t28506) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val get_1_gCounters(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28544 = rt_retain(g_ctor_0);
rt_call_top(fn_136_makeCounters, 1, (Val[]){vn_t28544});
});
  }
  return rt_retain(cell);
}
Val get_2_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28545 = rt_retain(g_ctor_0);
rt_array_new(vn_t28545);
});
  }
  return rt_retain(cell);
}
Val get_3_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28546 = rt_retain(g_ctor_0);
rt_array_new(vn_t28546);
});
  }
  return rt_retain(cell);
}
Val get_4_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28547 = rt_retain(g_ctor_0);
rt_array_new(vn_t28547);
});
  }
  return rt_retain(cell);
}
Val get_5_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28548 = rt_retain(g_ctor_0);
rt_array_new(vn_t28548);
});
  }
  return rt_retain(cell);
}
Val get_6_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28549 = rt_retain(g_ctor_0);
rt_array_new(vn_t28549);
});
  }
  return rt_retain(cell);
}
Val get_7_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28550 = rt_retain(g_ctor_0);
rt_map_new(vn_t28550);
});
  }
  return rt_retain(cell);
}
Val get_8_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28551 = rt_retain(g_ctor_0);
rt_map_new(vn_t28551);
});
  }
  return rt_retain(cell);
}
Val get_9_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28552 = rt_retain(g_ctor_0);
rt_array_new(vn_t28552);
});
  }
  return rt_retain(cell);
}
Val get_10_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28553 = rt_retain(g_ctor_0);
rt_map_new(vn_t28553);
});
  }
  return rt_retain(cell);
}
Val get_11_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28554 = rt_retain(g_ctor_0);
rt_map_new(vn_t28554);
});
  }
  return rt_retain(cell);
}
Val get_12_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28555 = rt_retain(g_ctor_0);
rt_map_new(vn_t28555);
});
  }
  return rt_retain(cell);
}
Val get_13_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28556 = rt_retain(g_ctor_0);
rt_map_new(vn_t28556);
});
  }
  return rt_retain(cell);
}
Val get_14_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28557 = rt_retain(g_ctor_0);
rt_map_new(vn_t28557);
});
  }
  return rt_retain(cell);
}
Val get_15_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28558 = rt_retain(g_ctor_0);
rt_call_top(fn_144_makeLex, 1, (Val[]){vn_t28558});
});
  }
  return rt_retain(cell);
}
Val get_17_singleSyms(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = rt_str_new("()[]{},:=.|\\+-*/%<>@`", 21);
  }
  return rt_retain(cell);
}
Val get_18_gPs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28559 = rt_retain(g_ctor_0);
rt_call_top(fn_202_makePs, 1, (Val[]){vn_t28559});
});
  }
  return rt_retain(cell);
}
Val get_19_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28560 = rt_retain(g_ctor_0);
rt_array_new(vn_t28560);
});
  }
  return rt_retain(cell);
}
Val get_20_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28561 = rt_retain(g_ctor_0);
rt_call_top(fn_404_makeBuiltins, 1, (Val[]){vn_t28561});
});
  }
  return rt_retain(cell);
}
Val get_21_gRoot(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28562 = rt_retain(g_ctor_0);
rt_call_top(fn_406_makeRoot, 1, (Val[]){vn_t28562});
});
  }
  return rt_retain(cell);
}
Val get_22_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28563 = rt_retain(g_ctor_0);
rt_call_top(fn_415_makeRs, 1, (Val[]){vn_t28563});
});
  }
  return rt_retain(cell);
}
Val get_23_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28564 = rt_retain(g_ctor_0);
rt_call_top(fn_522_makeTyStore, 1, (Val[]){vn_t28564});
});
  }
  return rt_retain(cell);
}
Val get_24_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28565 = rt_retain(g_ctor_0);
rt_call_top(fn_523_makePrimSlots, 1, (Val[]){vn_t28565});
});
  }
  return rt_retain(cell);
}
Val get_25_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28566 = rt_retain(g_ctor_0);
rt_map_new(vn_t28566);
});
  }
  return rt_retain(cell);
}
Val get_26_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28567 = rt_retain(g_ctor_0);
rt_map_new(vn_t28567);
});
  }
  return rt_retain(cell);
}
Val get_27_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28568 = rt_retain(g_ctor_0);
rt_array_new(vn_t28568);
});
  }
  return rt_retain(cell);
}
Val get_28_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28569 = rt_int((int64_t)0LL);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t28569});
});
  }
  return rt_retain(cell);
}
Val get_29_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28570 = rt_retain(g_ctor_0);
rt_map_new(vn_t28570);
});
  }
  return rt_retain(cell);
}
Val get_30_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28571 = ({
VN_OWN Val vn_t28572 = rt_retain(g_ctor_0);
rt_array_new(vn_t28572);
});
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t28571});
});
  }
  return rt_retain(cell);
}
Val get_31_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28573 = rt_retain(g_ctor_0);
rt_array_new(vn_t28573);
});
  }
  return rt_retain(cell);
}
Val get_32_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28574 = rt_retain(g_ctor_0);
rt_call_top(fn_895_makeSpecReg, 1, (Val[]){vn_t28574});
});
  }
  return rt_retain(cell);
}
Val get_33_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28575 = rt_retain(g_ctor_0);
rt_map_new(vn_t28575);
});
  }
  return rt_retain(cell);
}
Val get_34_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28576 = rt_int((int64_t)0LL);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t28576});
});
  }
  return rt_retain(cell);
}
Val get_35_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28577 = rt_retain(g_ctor_0);
rt_call_top(fn_972_makeCg, 1, (Val[]){vn_t28577});
});
  }
  return rt_retain(cell);
}
Val get_36_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28578 = rt_retain(g_ctor_0);
rt_call_top(fn_984_makeSplitCfg, 1, (Val[]){vn_t28578});
});
  }
  return rt_retain(cell);
}
Val get_37_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28579 = rt_retain(g_ctor_0);
rt_array_new(vn_t28579);
});
  }
  return rt_retain(cell);
}
Val get_38_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28580 = rt_retain(g_ctor_0);
rt_array_new(vn_t28580);
});
  }
  return rt_retain(cell);
}
Val get_39_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t28581 = rt_retain(g_ctor_0);
rt_call_top(fn_997_makeReach, 1, (Val[]){vn_t28581});
});
  }
  return rt_retain(cell);
}
