#include "vn_split.h"

Val fn_971_parseRecordHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21228 = rt_retain(args[0]);
int vn_t21229 = 0;
if (!vn_t21229) {
VN_OWN Val v_5714 = rt_retain(vn_t21228);
vn_t21229 = 1;
{
{ VN_OWN Val v_5715 = ({
VN_OWN Val vn_t21230 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21230});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21231 = rt_str_new("where", 5);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t21231});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21232 = ({
VN_OWN Val vn_t21234 = rt_retain(v_5715);
rt_retain(rt_rec_get(vn_t21234, 178));
});
VN_OWN Val vn_t21233 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21232, vn_t21233)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21235 = ({
VN_OWN Val vn_t21237 = rt_retain(v_5715);
rt_retain(rt_rec_get(vn_t21237, 178));
});
VN_OWN Val vn_t21236 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21235, vn_t21236)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21238 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21238});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5716 = ({
VN_OWN Val vn_t21239 = rt_str_new("(", 1);
VN_OWN Val vn_t21240 = rt_str_new(")", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t21239, vn_t21240});
});
{ VN_OWN Val v_5717 = ({
VN_OWN Val vn_t21241 = rt_int((int64_t)1LL);
VN_OWN Val vn_t21242 = ({
VN_OWN Val vn_t21243 = ({
VN_OWN Val vn_t21245 = rt_retain(v_5716);
VN_OWN Val vn_t21246 = rt_int((int64_t)0LL);
rt_array_get(vn_t21245, vn_t21246);
});
VN_OWN Val vn_t21244 = rt_int((int64_t)1LL);
rt_add(vn_t21243, vn_t21244);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t21241, vn_t21242});
});
Val vn_ta_0 = rt_retain(v_5714);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21247 = rt_str_new("{", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21247});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5718 = ({
VN_OWN Val vn_t21248 = rt_str_new("{", 1);
VN_OWN Val vn_t21249 = rt_str_new("}", 1);
rt_call_top(fn_940_findMatchingClose, 2, (Val[]){vn_t21248, vn_t21249});
});
{ VN_OWN Val v_5719 = ({
VN_OWN Val vn_t21250 = rt_int((int64_t)1LL);
VN_OWN Val vn_t21251 = ({
VN_OWN Val vn_t21252 = ({
VN_OWN Val vn_t21254 = rt_retain(v_5718);
VN_OWN Val vn_t21255 = rt_int((int64_t)0LL);
rt_array_get(vn_t21254, vn_t21255);
});
VN_OWN Val vn_t21253 = rt_int((int64_t)1LL);
rt_add(vn_t21252, vn_t21253);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t21250, vn_t21251});
});
Val vn_ta_0 = rt_retain(v_5714);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21256 = ({
VN_OWN Val vn_t21258 = rt_retain(v_5715);
rt_retain(rt_rec_get(vn_t21258, 178));
});
VN_OWN Val vn_t21257 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21256, vn_t21257)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5720 = ({
VN_OWN Val vn_t21259 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21259});
});
{ VN_OWN Val v_5721 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21260 = ({
VN_OWN Val vn_t21261 = rt_retain(v_5715);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21261});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t21260});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21262 = rt_retain(v_5714);
VN_OWN Val vn_t21263 = ({
VN_OWN Val vn_t21264 = rt_retain(v_5715);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21264});
});
(rt_array_push(vn_t21262, vn_t21263), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5714);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t21265 = ({
VN_OWN Val vn_t21266 = rt_str_new("unexpected token in record header: ", 35);
VN_OWN Val vn_t21267 = ({
VN_OWN Val vn_t21268 = rt_retain(v_5715);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t21268});
});
rt_str_concat(vn_t21266, vn_t21267);
});
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21265});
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
if (!vn_t21229) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_973_parseRecordFieldsDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21269 = rt_retain(args[0]);
int vn_t21270 = 0;
if (!vn_t21270) {
VN_OWN Val v_5726 = rt_retain(vn_t21269);
vn_t21270 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21271 = ({
VN_OWN Val vn_t21274 = ({
VN_OWN Val vn_t21273 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21273});
});
rt_retain(rt_rec_get(vn_t21274, 178));
});
VN_OWN Val vn_t21272 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21271, vn_t21272)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21275 = ({
VN_OWN Val vn_t21278 = ({
VN_OWN Val vn_t21277 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21277});
});
rt_retain(rt_rec_get(vn_t21278, 178));
});
VN_OWN Val vn_t21276 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21275, vn_t21276)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21279 = rt_str_new("unterminated record declaration", 31);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21279});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5727 = ({
VN_OWN Val vn_t21281 = ({
VN_OWN Val vn_t21280 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21280});
});
rt_retain(rt_rec_get(vn_t21281, 179));
});
{ VN_OWN Val v_5728 = ({
VN_OWN Val vn_t21282 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21282});
});
{ VN_OWN Val v_5729 = ({
VN_OWN Val vn_t21283 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21283});
});
{ VN_OWN Val v_5730 = ({
VN_OWN Val vn_t21284 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t21284});
});
{ VN_OWN Val v_5731 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21285 = ({
VN_OWN Val vn_t21288 = ({
VN_OWN Val vn_t21287 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21287});
});
rt_retain(rt_rec_get(vn_t21288, 178));
});
VN_OWN Val vn_t21286 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21285, vn_t21286)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21289 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21289});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5732 = ({
VN_OWN Val vn_t21290 = rt_retain(v_5726);
VN_OWN Val vn_t21291 = ({
VN_OWN Val vn_t21292 = rt_retain(v_5728);
VN_OWN Val vn_t21293 = rt_retain(v_5730);
VN_OWN Val vn_t21294 = rt_retain(v_5727);
rt_alloc_adt(114, 3, (Val[]){vn_t21292, vn_t21293, vn_t21294});
});
(rt_array_push(vn_t21290, vn_t21291), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5733 = ({
VN_OWN Val vn_t21295 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21295});
});
Val vn_ta_0 = rt_retain(v_5726);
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
if (!vn_t21270) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_974_parseImport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21296 = rt_retain(args[0]);
VN_OWN Val vn_t21297 = rt_retain(args[1]);
int vn_t21298 = 0;
if (!vn_t21298) {
VN_OWN Val v_5734 = rt_retain(vn_t21296);
VN_OWN Val v_5735 = rt_retain(vn_t21297);
vn_t21298 = 1;
{
{ VN_OWN Val v_5736 = ({
VN_OWN Val vn_t21299 = rt_str_new("import", 6);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21299});
});
{ VN_OWN Val v_5737 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21300 = ({
VN_OWN Val vn_t21302 = rt_str_new("qualified", 9);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21302});
});
VN_OWN Val vn_t21301 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21300, vn_t21301)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5738 = ({
VN_OWN Val vn_t21303 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t21303});
});
{ VN_OWN Val v_5739 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21304 = ({
VN_OWN Val vn_t21306 = rt_str_new("as", 2);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21306});
});
VN_OWN Val vn_t21305 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21304, vn_t21305)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21307 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21307});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5740 = ({
VN_OWN Val vn_t21308 = rt_retain(g_ctor_0);
rt_array_new(vn_t21308);
});
{ VN_OWN Val v_5741 = ({
VN_OWN Val vn_t21309 = rt_retain(g_ctor_0);
rt_array_new(vn_t21309);
});
{ VN_OWN Val v_5742 = ({
VN_OWN Val vn_t21310 = rt_retain(v_5741);
VN_OWN Val vn_t21311 = rt_int((int64_t)0LL);
(rt_array_push(vn_t21310, vn_t21311), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5743 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21312 = ({
VN_OWN Val vn_t21314 = rt_str_new("(", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21314});
});
VN_OWN Val vn_t21313 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21312, vn_t21313)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5744 = ({
VN_OWN Val vn_t21315 = rt_retain(v_5741);
VN_OWN Val vn_t21316 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21317 = rt_int((int64_t)1LL);
(rt_array_set(vn_t21315, vn_t21316, vn_t21317), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5745 = ({
VN_OWN Val vn_t21318 = rt_retain(v_5740);
rt_call_top(fn_975_parseImportItems, 1, (Val[]){vn_t21318});
});
({
VN_OWN Val vn_t21319 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21319});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5746 = ({
VN_OWN Val vn_t21320 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t21320});
});
vn_result = ({
VN_OWN Val vn_t21321 = rt_retain(v_5738);
VN_OWN Val vn_t21322 = rt_retain(v_5739);
VN_OWN Val vn_t21323 = ({
VN_OWN Val vn_t21324 = rt_retain(v_5737);
VN_OWN Val vn_t21325 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21324, vn_t21325)));
});
VN_OWN Val vn_t21326 = ({
VN_OWN Val vn_t21327 = ({
VN_OWN Val vn_t21329 = rt_retain(v_5741);
VN_OWN Val vn_t21330 = rt_int((int64_t)0LL);
rt_array_get(vn_t21329, vn_t21330);
});
VN_OWN Val vn_t21328 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21327, vn_t21328)));
});
VN_OWN Val vn_t21331 = rt_retain(v_5740);
VN_OWN Val vn_t21332 = ({
VN_OWN Val vn_t21333 = rt_retain(v_5734);
VN_OWN Val vn_t21334 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21333, vn_t21334)));
});
VN_OWN Val vn_t21335 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21336 = rt_retain(v_5735);
rt_alloc_adt(118, 8, (Val[]){vn_t21321, vn_t21322, vn_t21323, vn_t21326, vn_t21331, vn_t21332, vn_t21335, vn_t21336});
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
if (!vn_t21298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_975_parseImportItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21337 = rt_retain(args[0]);
int vn_t21338 = 0;
if (!vn_t21338) {
VN_OWN Val v_5747 = rt_retain(vn_t21337);
vn_t21338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21339 = rt_str_new(")", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21339});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5748 = ({
VN_OWN Val vn_t21340 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21340});
});
{ VN_OWN Val v_5749 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21341 = ({
VN_OWN Val vn_t21343 = rt_str_new("(", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21343});
});
VN_OWN Val vn_t21342 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21341, vn_t21342)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21344 = rt_str_new("..", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21344});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5750 = ({
VN_OWN Val vn_t21345 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21345});
});
({
VN_OWN Val v_5751 = ({
VN_OWN Val vn_t21346 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21346});
});
rt_retain(g_ctor_104);
});
})) : (({
VN_OWN Val v_5752 = ({
VN_OWN Val vn_t21347 = rt_retain(g_ctor_0);
rt_array_new(vn_t21347);
});
({
VN_OWN Val v_5753 = ({
VN_OWN Val vn_t21348 = rt_retain(v_5752);
rt_call_top(fn_976_parseImportCtorList, 1, (Val[]){vn_t21348});
});
({
VN_OWN Val v_5754 = ({
VN_OWN Val vn_t21349 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21349});
});
({
VN_OWN Val vn_t21350 = rt_retain(v_5752);
rt_alloc_adt(105, 1, (Val[]){vn_t21350});
});
});
});
}));
})) : (rt_retain(g_ctor_103));
});
{ VN_OWN Val v_5755 = ({
VN_OWN Val vn_t21351 = rt_retain(v_5747);
VN_OWN Val vn_t21352 = ({
VN_OWN Val vn_t21353 = rt_retain(v_5748);
VN_OWN Val vn_t21354 = rt_retain(v_5749);
rt_alloc_adt(106, 2, (Val[]){vn_t21353, vn_t21354});
});
(rt_array_push(vn_t21351, vn_t21352), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21355 = ({
VN_OWN Val vn_t21357 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21357});
});
VN_OWN Val vn_t21356 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21355, vn_t21356)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5747);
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
if (!vn_t21338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_976_parseImportCtorList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21358 = rt_retain(args[0]);
int vn_t21359 = 0;
if (!vn_t21359) {
VN_OWN Val v_5756 = rt_retain(vn_t21358);
vn_t21359 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21360 = rt_str_new(")", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21360});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5757 = ({
VN_OWN Val vn_t21361 = rt_retain(v_5756);
VN_OWN Val vn_t21362 = ({
VN_OWN Val vn_t21363 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21363});
});
(rt_array_push(vn_t21361, vn_t21362), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21364 = ({
VN_OWN Val vn_t21366 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21366});
});
VN_OWN Val vn_t21365 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21364, vn_t21365)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5756);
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
if (!vn_t21359) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_977_parseDeclName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21367 = rt_retain(args[0]);
int vn_t21368 = 0;
if (!vn_t21368) {
if (rt_is_adt(vn_t21367) && rt_adt_tag(vn_t21367) == 0) {
vn_t21368 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21369 = rt_str_new("(", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21369});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5758 = ({
VN_OWN Val vn_t21370 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21370});
});
{ VN_OWN Val v_5759 = ({
VN_OWN Val vn_t21371 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21371});
});
{ VN_OWN Val v_5760 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21372 = ({
VN_OWN Val vn_t21374 = rt_retain(v_5759);
rt_retain(rt_rec_get(vn_t21374, 178));
});
VN_OWN Val vn_t21373 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t21372, vn_t21373)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21375 = rt_str_new("expected operator name in parentheses", 37);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21375});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5761 = ({
VN_OWN Val vn_t21376 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21376});
});
{ VN_OWN Val v_5762 = ({
VN_OWN Val vn_t21377 = rt_str_new(")", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21377});
});
{
VN_OWN Val vn_t21378 = rt_retain(v_5759);
vn_result = rt_tail_make(fn_162_tokStr, 1, (Val[]){vn_t21378});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t21379 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_829_expectIdent, 1, (Val[]){vn_t21379});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t21368) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_978_parseFixityDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21380 = rt_retain(args[0]);
VN_OWN Val vn_t21381 = rt_retain(args[1]);
VN_OWN Val vn_t21382 = rt_retain(args[2]);
int vn_t21383 = 0;
if (!vn_t21383) {
VN_OWN Val v_5763 = rt_retain(vn_t21380);
VN_OWN Val v_5764 = rt_retain(vn_t21381);
VN_OWN Val v_5765 = rt_retain(vn_t21382);
vn_t21383 = 1;
{
{ VN_OWN Val v_5766 = ({
VN_OWN Val vn_t21384 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21384});
});
{ VN_OWN Val v_5767 = ({
VN_OWN Val vn_t21385 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21385});
});
{ VN_OWN Val v_5768 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21386 = ({
VN_OWN Val vn_t21388 = rt_retain(v_5767);
rt_retain(rt_rec_get(vn_t21388, 178));
});
VN_OWN Val vn_t21387 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_ne(vn_t21386, vn_t21387)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21389 = rt_str_new("expected precedence in fixity declaration", 41);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21389});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5769 = ({
VN_OWN Val vn_t21390 = rt_retain(v_5767);
rt_call_top(fn_163_tokInt, 1, (Val[]){vn_t21390});
});
{ VN_OWN Val v_5770 = ({
VN_OWN Val vn_t21391 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21391});
});
{ VN_OWN Val v_5771 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21392 = rt_retain(v_5765);
VN_OWN Val vn_t21393 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t21392, vn_t21393)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21394 = rt_retain(v_5765);
VN_OWN Val vn_t21395 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t21394, vn_t21395)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val v_5772 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21396 = rt_retain(v_5765);
VN_OWN Val vn_t21397 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t21396, vn_t21397)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_110)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21398 = rt_retain(v_5765);
VN_OWN Val vn_t21399 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t21398, vn_t21399)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_111)) : (rt_retain(g_ctor_112));
}));
});
{ VN_OWN Val v_5773 = ({
VN_OWN Val vn_t21400 = ({
VN_OWN Val vn_t21402 = rt_retain(v_5769);
VN_OWN Val vn_t21403 = rt_int((int64_t)4LL);
rt_mul(vn_t21402, vn_t21403);
});
VN_OWN Val vn_t21401 = rt_retain(v_5771);
rt_add(vn_t21400, vn_t21401);
});
{ VN_OWN Val v_5774 = ({
VN_OWN Val vn_t21404 = rt_retain(g_ctor_0);
rt_array_new(vn_t21404);
});
{ VN_OWN Val v_5775 = ({
VN_OWN Val vn_t21405 = rt_retain(v_5774);
VN_OWN Val vn_t21406 = rt_retain(v_5773);
rt_call_top(fn_979_parseFixityOpList, 2, (Val[]){vn_t21405, vn_t21406});
});
{ VN_OWN Val v_5776 = ({
VN_OWN Val vn_t21407 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t21407});
});
vn_result = ({
VN_OWN Val vn_t21408 = ({
VN_OWN Val vn_t21409 = rt_retain(v_5774);
VN_OWN Val vn_t21410 = rt_int((int64_t)0LL);
rt_array_get(vn_t21409, vn_t21410);
});
VN_OWN Val vn_t21411 = rt_retain(v_5774);
VN_OWN Val vn_t21412 = rt_retain(v_5769);
VN_OWN Val vn_t21413 = rt_retain(v_5772);
VN_OWN Val vn_t21414 = ({
VN_OWN Val vn_t21415 = rt_retain(v_5763);
VN_OWN Val vn_t21416 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21415, vn_t21416)));
});
VN_OWN Val vn_t21417 = rt_retain(v_5764);
rt_alloc_adt(124, 6, (Val[]){vn_t21408, vn_t21411, vn_t21412, vn_t21413, vn_t21414, vn_t21417});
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
if (!vn_t21383) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_979_parseFixityOpList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21418 = rt_retain(args[0]);
VN_OWN Val vn_t21419 = rt_retain(args[1]);
int vn_t21420 = 0;
if (!vn_t21420) {
VN_OWN Val v_5777 = rt_retain(vn_t21418);
VN_OWN Val v_5778 = rt_retain(vn_t21419);
vn_t21420 = 1;
{
{ VN_OWN Val v_5779 = ({
VN_OWN Val vn_t21421 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21421});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21422 = ({
VN_OWN Val vn_t21424 = rt_retain(v_5779);
rt_retain(rt_rec_get(vn_t21424, 178));
});
VN_OWN Val vn_t21423 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21422, vn_t21423)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21425 = ({
VN_OWN Val vn_t21427 = rt_retain(v_5779);
rt_retain(rt_rec_get(vn_t21427, 178));
});
VN_OWN Val vn_t21426 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21425, vn_t21426)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5780 = ({
VN_OWN Val vn_t21428 = rt_retain(v_5777);
VN_OWN Val vn_t21429 = ({
VN_OWN Val vn_t21430 = rt_retain(v_5779);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21430});
});
(rt_array_push(vn_t21428, vn_t21429), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5781 = ({
VN_OWN Val vn_t21431 = get_26_gFixities();
VN_OWN Val vn_t21432 = ({
VN_OWN Val vn_t21433 = rt_retain(v_5779);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21433});
});
VN_OWN Val vn_t21434 = rt_retain(v_5778);
(rt_map_set(vn_t21431, vn_t21432, vn_t21434), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5782 = ({
VN_OWN Val vn_t21435 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21435});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21436 = ({
VN_OWN Val vn_t21438 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21438});
});
VN_OWN Val vn_t21437 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21436, vn_t21437)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5777);
Val vn_ta_1 = rt_retain(v_5778);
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

} else {
{
VN_OWN Val vn_t21439 = rt_str_new("expected operator name in fixity declaration", 44);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21439});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t21420) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_980_parseHeaderTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21440 = rt_retain(args[0]);
VN_OWN Val vn_t21441 = rt_retain(args[1]);
VN_OWN Val vn_t21442 = rt_retain(args[2]);
int vn_t21443 = 0;
if (!vn_t21443) {
VN_OWN Val v_5783 = rt_retain(vn_t21440);
VN_OWN Val v_5784 = rt_retain(vn_t21441);
VN_OWN Val v_5785 = rt_retain(vn_t21442);
vn_t21443 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21444 = rt_str_new(":", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21444});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5786 = ({
VN_OWN Val vn_t21445 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21445});
});
{ VN_OWN Val v_5787 = ({
VN_OWN Val vn_t21446 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t21446});
});
{ VN_OWN Val v_5788 = ({
VN_OWN Val vn_t21447 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t21447});
});
vn_result = ({
VN_OWN Val vn_t21448 = rt_retain(v_5783);
VN_OWN Val vn_t21449 = rt_retain(v_5787);
VN_OWN Val vn_t21450 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21451 = ({
VN_OWN Val vn_t21452 = rt_retain(v_5784);
VN_OWN Val vn_t21453 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21452, vn_t21453)));
});
VN_OWN Val vn_t21454 = rt_retain(v_5785);
rt_alloc_adt(121, 5, (Val[]){vn_t21448, vn_t21449, vn_t21450, vn_t21451, vn_t21454});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_5789 = ({
VN_OWN Val vn_t21455 = rt_retain(g_ctor_0);
rt_array_new(vn_t21455);
});
{ VN_OWN Val v_5790 = ({
VN_OWN Val vn_t21456 = rt_retain(v_5789);
rt_call_top(fn_1007_parseClausePats, 1, (Val[]){vn_t21456});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21457 = rt_str_new("|", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21457});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5791 = ({
VN_OWN Val vn_t21458 = rt_retain(g_ctor_0);
rt_array_new(vn_t21458);
});
{ VN_OWN Val v_5792 = ({
VN_OWN Val vn_t21459 = rt_retain(v_5791);
VN_OWN Val vn_t21460 = rt_int((int64_t)0LL);
rt_call_top(fn_981_parseGuardLines, 2, (Val[]){vn_t21459, vn_t21460});
});
{ VN_OWN Val v_5793 = ({
VN_OWN Val vn_t21461 = rt_retain(v_5791);
rt_call_top(fn_983_buildGuardedExpr, 1, (Val[]){vn_t21461});
});
vn_result = ({
VN_OWN Val vn_t21462 = rt_retain(v_5783);
VN_OWN Val vn_t21463 = rt_retain(v_5789);
VN_OWN Val vn_t21464 = rt_retain(v_5793);
VN_OWN Val vn_t21465 = ({
VN_OWN Val vn_t21466 = rt_retain(v_5784);
VN_OWN Val vn_t21467 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21466, vn_t21467)));
});
VN_OWN Val vn_t21468 = rt_retain(v_5785);
rt_alloc_adt(122, 5, (Val[]){vn_t21462, vn_t21463, vn_t21464, vn_t21465, vn_t21468});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21469 = ({
VN_OWN Val vn_t21472 = ({
VN_OWN Val vn_t21471 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21471});
});
rt_retain(rt_rec_get(vn_t21472, 178));
});
VN_OWN Val vn_t21470 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21469, vn_t21470)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21473 = ({
VN_OWN Val vn_t21476 = ({
VN_OWN Val vn_t21475 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t21475});
});
rt_retain(rt_rec_get(vn_t21476, 178));
});
VN_OWN Val vn_t21474 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t21473, vn_t21474)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21477 = ({
VN_OWN Val vn_t21480 = ({
VN_OWN Val vn_t21479 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t21479});
});
rt_retain(rt_rec_get(vn_t21480, 178));
});
VN_OWN Val vn_t21478 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21477, vn_t21478)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21481 = ({
VN_OWN Val vn_t21483 = ({
VN_OWN Val vn_t21484 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t21484});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21483});
});
VN_OWN Val vn_t21482 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t21481, vn_t21482)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5794 = ({
VN_OWN Val vn_t21485 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21485});
});
{ VN_OWN Val v_5795 = ({
VN_OWN Val vn_t21486 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21486});
});
{ VN_OWN Val v_5796 = ({
VN_OWN Val vn_t21487 = rt_retain(g_ctor_0);
rt_array_new(vn_t21487);
});
{ VN_OWN Val v_5797 = ({
VN_OWN Val vn_t21488 = rt_retain(v_5796);
VN_OWN Val vn_t21489 = rt_int((int64_t)1LL);
rt_call_top(fn_981_parseGuardLines, 2, (Val[]){vn_t21488, vn_t21489});
});
{ VN_OWN Val v_5798 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21490 = ({
VN_OWN Val vn_t21493 = ({
VN_OWN Val vn_t21492 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21492});
});
rt_retain(rt_rec_get(vn_t21493, 178));
});
VN_OWN Val vn_t21491 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21490, vn_t21491)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21494 = rt_str_new("unterminated guarded clause", 27);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21494});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5799 = ({
VN_OWN Val vn_t21495 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21495});
});
{ VN_OWN Val v_5800 = ({
VN_OWN Val vn_t21496 = rt_retain(v_5796);
rt_call_top(fn_983_buildGuardedExpr, 1, (Val[]){vn_t21496});
});
vn_result = ({
VN_OWN Val vn_t21497 = rt_retain(v_5783);
VN_OWN Val vn_t21498 = rt_retain(v_5789);
VN_OWN Val vn_t21499 = rt_retain(v_5800);
VN_OWN Val vn_t21500 = ({
VN_OWN Val vn_t21501 = rt_retain(v_5784);
VN_OWN Val vn_t21502 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21501, vn_t21502)));
});
VN_OWN Val vn_t21503 = rt_retain(v_5785);
rt_alloc_adt(122, 5, (Val[]){vn_t21497, vn_t21498, vn_t21499, vn_t21500, vn_t21503});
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
{ VN_OWN Val v_5801 = ({
VN_OWN Val vn_t21504 = rt_str_new("=", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21504});
});
{ VN_OWN Val v_5802 = ({
VN_OWN Val vn_t21505 = rt_retain(g_ctor_0);
rt_call_top(fn_883_parseRhs, 1, (Val[]){vn_t21505});
});
{ VN_OWN Val v_5803 = ({
VN_OWN Val vn_t21506 = rt_retain(v_5802);
rt_call_top(fn_884_parseClauseWhere, 1, (Val[]){vn_t21506});
});
vn_result = ({
VN_OWN Val vn_t21507 = rt_retain(v_5783);
VN_OWN Val vn_t21508 = rt_retain(v_5789);
VN_OWN Val vn_t21509 = rt_retain(v_5803);
VN_OWN Val vn_t21510 = ({
VN_OWN Val vn_t21511 = rt_retain(v_5784);
VN_OWN Val vn_t21512 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21511, vn_t21512)));
});
VN_OWN Val vn_t21513 = rt_retain(v_5785);
rt_alloc_adt(122, 5, (Val[]){vn_t21507, vn_t21508, vn_t21509, vn_t21510, vn_t21513});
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
if (!vn_t21443) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_981_parseGuardLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21514 = rt_retain(args[0]);
VN_OWN Val vn_t21515 = rt_retain(args[1]);
int vn_t21516 = 0;
if (!vn_t21516) {
VN_OWN Val v_5804 = rt_retain(vn_t21514);
VN_OWN Val v_5805 = rt_retain(vn_t21515);
vn_t21516 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21517 = rt_str_new("|", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21517});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5806 = ({
VN_OWN Val vn_t21518 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21518});
});
{ VN_OWN Val v_5807 = ({
VN_OWN Val vn_t21519 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t21519});
});
{ VN_OWN Val v_5808 = ({
VN_OWN Val vn_t21520 = rt_str_new("=", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21520});
});
{ VN_OWN Val v_5809 = ({
VN_OWN Val vn_t21521 = rt_retain(g_ctor_0);
rt_call_top(fn_883_parseRhs, 1, (Val[]){vn_t21521});
});
{ VN_OWN Val v_5810 = ({
VN_OWN Val vn_t21522 = rt_retain(v_5807);
rt_call_top(fn_982_isOtherwiseExpr, 1, (Val[]){vn_t21522});
});
{ VN_OWN Val v_5811 = ({
VN_OWN Val vn_t21523 = rt_retain(v_5804);
VN_OWN Val vn_t21524 = ({
VN_OWN Val vn_t21525 = rt_retain(v_5807);
VN_OWN Val vn_t21526 = rt_retain(v_5809);
VN_OWN Val vn_t21527 = rt_retain(v_5810);
rt_alloc_rec(3, (const uint32_t[]){185, 186, 187}, (const Val[]){vn_t21525, vn_t21526, vn_t21527});
});
(rt_array_push(vn_t21523, vn_t21524), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5812 = ({
VN_OWN Val vn_t21528 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21528});
});
{ VN_OWN Val v_5813 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21529 = rt_retain(v_5805);
VN_OWN Val vn_t21530 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21529, vn_t21530)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21531 = ({
VN_OWN Val vn_t21534 = ({
VN_OWN Val vn_t21533 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21533});
});
rt_retain(rt_rec_get(vn_t21534, 178));
});
VN_OWN Val vn_t21532 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21531, vn_t21532)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21535 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21535});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5804);
Val vn_ta_1 = rt_retain(v_5805);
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

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t21516) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_982_isOtherwiseExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21536 = rt_retain(args[0]);
int vn_t21537 = 0;
if (!vn_t21537) {
VN_OWN Val v_5814 = rt_retain(vn_t21536);
vn_t21537 = 1;
{
{
VN_OWN Val vn_t21538 = rt_retain(v_5814);
int vn_t21539 = 0;
if (!vn_t21539) {
if (rt_is_adt(vn_t21538) && rt_adt_tag(vn_t21538) == 83) {
Val vn_t21542 = rt_adt_field(vn_t21538, 0);
VN_OWN Val v_5815 = rt_retain(vn_t21542);
vn_t21539 = 1;
{
vn_result = ({
VN_OWN Val vn_t21540 = rt_retain(v_5815);
VN_OWN Val vn_t21541 = rt_str_new("otherwise", 9);
rt_retain(vn_bool(rt_eq(vn_t21540, vn_t21541)));
});
goto vn_loop_done;

}


}
}
if (!vn_t21539) {
vn_t21539 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t21539) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t21537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_983_buildGuardedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21543 = rt_retain(args[0]);
int vn_t21544 = 0;
if (!vn_t21544) {
VN_OWN Val v_5816 = rt_retain(vn_t21543);
vn_t21544 = 1;
{
{
VN_OWN Val vn_t21545 = rt_retain(v_5816);
VN_OWN Val vn_t21546 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21547 = ({
VN_OWN Val vn_t21548 = rt_retain(v_5816);
rt_array_length(vn_t21548);
});
vn_result = rt_tail_make(fn_984_buildGuardedExprGo, 3, (Val[]){vn_t21545, vn_t21546, vn_t21547});
}
goto vn_loop_done;

}

}
if (!vn_t21544) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_984_buildGuardedExprGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21549 = rt_retain(args[0]);
VN_OWN Val vn_t21550 = rt_retain(args[1]);
VN_OWN Val vn_t21551 = rt_retain(args[2]);
int vn_t21552 = 0;
if (!vn_t21552) {
VN_OWN Val v_5817 = rt_retain(vn_t21549);
VN_OWN Val v_5818 = rt_retain(vn_t21550);
VN_OWN Val v_5819 = rt_retain(vn_t21551);
vn_t21552 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21553 = rt_retain(v_5818);
VN_OWN Val vn_t21554 = rt_retain(v_5819);
rt_retain(vn_bool(rt_ge(vn_t21553, vn_t21554)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5820 = ({
VN_OWN Val vn_t21555 = rt_retain(g_ctor_0);
rt_array_new(vn_t21555);
});
{ VN_OWN Val v_5821 = ({
VN_OWN Val vn_t21556 = rt_retain(v_5820);
VN_OWN Val vn_t21557 = ({
VN_OWN Val vn_t21558 = rt_str_new("guard clause failed", 19);
rt_alloc_adt(72, 1, (Val[]){vn_t21558});
});
(rt_array_push(vn_t21556, vn_t21557), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5822 = ({
VN_OWN Val vn_t21559 = rt_retain(g_ctor_0);
rt_array_new(vn_t21559);
});
{ VN_OWN Val v_5823 = ({
VN_OWN Val vn_t21560 = rt_retain(v_5822);
VN_OWN Val vn_t21561 = ({
VN_OWN Val vn_t21562 = rt_retain(v_5820);
rt_alloc_adt(82, 1, (Val[]){vn_t21562});
});
(rt_array_push(vn_t21560, vn_t21561), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t21563 = ({
VN_OWN Val vn_t21564 = rt_str_new("__vn_panic", 10);
rt_alloc_adt(83, 1, (Val[]){vn_t21564});
});
VN_OWN Val vn_t21565 = rt_retain(v_5822);
rt_alloc_adt(84, 2, (Val[]){vn_t21563, vn_t21565});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5824 = ({
VN_OWN Val vn_t21566 = rt_retain(v_5817);
VN_OWN Val vn_t21567 = rt_retain(v_5818);
rt_array_get(vn_t21566, vn_t21567);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21568 = rt_retain(v_5824);
rt_retain(rt_rec_get(vn_t21568, 187));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21569 = rt_retain(v_5824);
rt_retain(rt_rec_get(vn_t21569, 186));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t21570 = ({
VN_OWN Val vn_t21571 = rt_retain(v_5824);
rt_retain(rt_rec_get(vn_t21571, 185));
});
VN_OWN Val vn_t21572 = ({
VN_OWN Val vn_t21573 = rt_retain(v_5824);
rt_retain(rt_rec_get(vn_t21573, 186));
});
VN_OWN Val vn_t21574 = ({
VN_OWN Val vn_t21575 = rt_retain(v_5817);
VN_OWN Val vn_t21576 = ({
VN_OWN Val vn_t21577 = rt_retain(v_5818);
VN_OWN Val vn_t21578 = rt_int((int64_t)1LL);
rt_add(vn_t21577, vn_t21578);
});
VN_OWN Val vn_t21579 = rt_retain(v_5819);
rt_call_top(fn_984_buildGuardedExprGo, 3, (Val[]){vn_t21575, vn_t21576, vn_t21579});
});
rt_alloc_adt(87, 3, (Val[]){vn_t21570, vn_t21572, vn_t21574});
});
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t21552) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_985_parseTopDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21580 = rt_retain(args[0]);
int vn_t21581 = 0;
if (!vn_t21581) {
if (rt_is_adt(vn_t21580) && rt_adt_tag(vn_t21580) == 0) {
vn_t21581 = 1;
{
{ VN_OWN Val v_5825 = ({
VN_OWN Val vn_t21582 = rt_retain(g_ctor_0);
rt_array_new(vn_t21582);
});
{ VN_OWN Val v_5826 = ({
VN_OWN Val vn_t21583 = rt_retain(v_5825);
VN_OWN Val vn_t21584 = rt_int((int64_t)0LL);
(rt_array_push(vn_t21583, vn_t21584), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5827 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21585 = ({
VN_OWN Val vn_t21587 = rt_str_new("export", 6);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21587});
});
VN_OWN Val vn_t21586 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21585, vn_t21586)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21588 = rt_retain(v_5825);
VN_OWN Val vn_t21589 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21590 = rt_int((int64_t)1LL);
(rt_array_set(vn_t21588, vn_t21589, vn_t21590), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5828 = ({
VN_OWN Val vn_t21591 = rt_retain(v_5825);
VN_OWN Val vn_t21592 = rt_int((int64_t)0LL);
rt_array_get(vn_t21591, vn_t21592);
});
{ VN_OWN Val v_5829 = ({
VN_OWN Val vn_t21593 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21593});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21594 = ({
VN_OWN Val vn_t21596 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21596, 178));
});
VN_OWN Val vn_t21595 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21594, vn_t21595)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21597 = ({
VN_OWN Val vn_t21599 = rt_retain(v_5829);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21599});
});
VN_OWN Val vn_t21598 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t21597, vn_t21598)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5830 = ({
VN_OWN Val vn_t21600 = rt_retain(g_ctor_0);
rt_call_top(fn_977_parseDeclName, 1, (Val[]){vn_t21600});
});
{
VN_OWN Val vn_t21601 = rt_retain(v_5830);
VN_OWN Val vn_t21602 = rt_retain(v_5828);
VN_OWN Val vn_t21603 = ({
VN_OWN Val vn_t21604 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21604, 179));
});
vn_result = rt_tail_make(fn_980_parseHeaderTail, 3, (Val[]){vn_t21601, vn_t21602, vn_t21603});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_5831 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21605 = ({
VN_OWN Val vn_t21607 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21607, 178));
});
VN_OWN Val vn_t21606 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t21605, vn_t21606)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21608 = ({
VN_OWN Val vn_t21609 = rt_str_new("expected declaration, got ", 26);
VN_OWN Val vn_t21610 = ({
VN_OWN Val vn_t21611 = rt_retain(v_5829);
rt_call_top(fn_822_describeTok, 1, (Val[]){vn_t21611});
});
rt_str_concat(vn_t21609, vn_t21610);
});
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21608});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5832 = ({
VN_OWN Val vn_t21612 = rt_retain(v_5829);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21612});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21613 = rt_retain(v_5832);
VN_OWN Val vn_t21614 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t21613, vn_t21614)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21615 = rt_retain(v_5828);
VN_OWN Val vn_t21616 = ({
VN_OWN Val vn_t21617 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21617, 179));
});
vn_result = rt_tail_make(fn_974_parseImport, 2, (Val[]){vn_t21615, vn_t21616});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21618 = rt_retain(v_5832);
VN_OWN Val vn_t21619 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t21618, vn_t21619)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5833 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21620 = rt_retain(v_5828);
VN_OWN Val vn_t21621 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t21620, vn_t21621)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21622 = rt_str_new("'module' is only valid after 'export'", 37);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21622});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5834 = ({
VN_OWN Val vn_t21623 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21623});
});
{ VN_OWN Val v_5835 = ({
VN_OWN Val vn_t21624 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t21624});
});
{ VN_OWN Val v_5836 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21625 = ({
VN_OWN Val vn_t21627 = rt_str_new("as", 2);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21627});
});
VN_OWN Val vn_t21626 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21625, vn_t21626)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21628 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t21628});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5837 = ({
VN_OWN Val vn_t21629 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t21629});
});
vn_result = ({
VN_OWN Val vn_t21630 = rt_retain(v_5835);
VN_OWN Val vn_t21631 = rt_retain(v_5836);
VN_OWN Val vn_t21632 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21633 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21634 = ({
VN_OWN Val vn_t21635 = rt_retain(g_ctor_0);
rt_array_new(vn_t21635);
});
VN_OWN Val vn_t21636 = rt_retain(g_ctor_2);
VN_OWN Val vn_t21637 = rt_retain(g_ctor_2);
VN_OWN Val vn_t21638 = ({
VN_OWN Val vn_t21639 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21639, 179));
});
rt_alloc_adt(118, 8, (Val[]){vn_t21630, vn_t21631, vn_t21632, vn_t21633, vn_t21634, vn_t21636, vn_t21637, vn_t21638});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21640 = rt_retain(v_5832);
VN_OWN Val vn_t21641 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t21640, vn_t21641)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21642 = rt_retain(v_5832);
VN_OWN Val vn_t21643 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t21642, vn_t21643)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21644 = rt_retain(v_5828);
VN_OWN Val vn_t21645 = rt_retain(v_5832);
VN_OWN Val vn_t21646 = ({
VN_OWN Val vn_t21647 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21647, 179));
});
vn_result = rt_tail_make(fn_947_parseData, 3, (Val[]){vn_t21644, vn_t21645, vn_t21646});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21648 = rt_retain(v_5832);
VN_OWN Val vn_t21649 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t21648, vn_t21649)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21650 = rt_retain(v_5828);
VN_OWN Val vn_t21651 = ({
VN_OWN Val vn_t21652 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21652, 179));
});
vn_result = rt_tail_make(fn_970_parseRecordDecl, 2, (Val[]){vn_t21650, vn_t21651});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21653 = rt_retain(v_5832);
VN_OWN Val vn_t21654 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t21653, vn_t21654)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21655 = rt_retain(v_5828);
VN_OWN Val vn_t21656 = ({
VN_OWN Val vn_t21657 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21657, 179));
});
VN_OWN Val vn_t21658 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_991_parseEffect, 3, (Val[]){vn_t21655, vn_t21656, vn_t21658});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21659 = rt_retain(v_5832);
VN_OWN Val vn_t21660 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21659, vn_t21660)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21661 = ({
VN_OWN Val vn_t21664 = ({
VN_OWN Val vn_t21663 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t21663});
});
rt_retain(rt_rec_get(vn_t21664, 178));
});
VN_OWN Val vn_t21662 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21661, vn_t21662)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21665 = ({
VN_OWN Val vn_t21667 = ({
VN_OWN Val vn_t21668 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t21668});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21667});
});
VN_OWN Val vn_t21666 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t21665, vn_t21666)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5838 = ({
VN_OWN Val vn_t21669 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21669});
});
{
VN_OWN Val vn_t21670 = rt_retain(v_5828);
VN_OWN Val vn_t21671 = ({
VN_OWN Val vn_t21672 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21672, 179));
});
VN_OWN Val vn_t21673 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_991_parseEffect, 3, (Val[]){vn_t21670, vn_t21671, vn_t21673});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21674 = rt_retain(v_5832);
VN_OWN Val vn_t21675 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t21674, vn_t21675)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5839 = ({
VN_OWN Val vn_t21676 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21676});
});
{ VN_OWN Val v_5840 = ({
VN_OWN Val vn_t21677 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21677});
});
{ VN_OWN Val v_5841 = ({
VN_OWN Val vn_t21678 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21678});
});
{ VN_OWN Val v_5842 = ({
VN_OWN Val vn_t21679 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t21679});
});
{ VN_OWN Val v_5843 = ({
VN_OWN Val vn_t21680 = rt_retain(g_ctor_0);
rt_call_top(fn_831_expectNewlineOpt, 1, (Val[]){vn_t21680});
});
vn_result = ({
VN_OWN Val vn_t21681 = rt_retain(v_5840);
VN_OWN Val vn_t21682 = rt_retain(v_5842);
VN_OWN Val vn_t21683 = rt_retain(g_ctor_2);
VN_OWN Val vn_t21684 = ({
VN_OWN Val vn_t21685 = rt_retain(v_5828);
VN_OWN Val vn_t21686 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21685, vn_t21686)));
});
VN_OWN Val vn_t21687 = ({
VN_OWN Val vn_t21688 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21688, 179));
});
rt_alloc_adt(121, 5, (Val[]){vn_t21681, vn_t21682, vn_t21683, vn_t21684, vn_t21687});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21689 = rt_retain(v_5832);
VN_OWN Val vn_t21690 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t21689, vn_t21690)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21691 = rt_retain(v_5828);
VN_OWN Val vn_t21692 = ({
VN_OWN Val vn_t21693 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21693, 179));
});
vn_result = rt_tail_make(fn_960_parseTypeAlias, 2, (Val[]){vn_t21691, vn_t21692});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21694 = rt_retain(v_5832);
VN_OWN Val vn_t21695 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t21694, vn_t21695)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21696 = rt_retain(v_5832);
VN_OWN Val vn_t21697 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t21696, vn_t21697)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21698 = rt_retain(v_5832);
VN_OWN Val vn_t21699 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t21698, vn_t21699)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21700 = rt_retain(v_5828);
VN_OWN Val vn_t21701 = ({
VN_OWN Val vn_t21702 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21702, 179));
});
VN_OWN Val vn_t21703 = rt_retain(v_5832);
vn_result = rt_tail_make(fn_978_parseFixityDecl, 3, (Val[]){vn_t21700, vn_t21701, vn_t21703});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21704 = rt_retain(v_5832);
VN_OWN Val vn_t21705 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t21704, vn_t21705)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21706 = rt_retain(v_5828);
VN_OWN Val vn_t21707 = ({
VN_OWN Val vn_t21708 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21708, 179));
});
vn_result = rt_tail_make(fn_967_parseClass, 2, (Val[]){vn_t21706, vn_t21707});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21709 = rt_retain(v_5832);
VN_OWN Val vn_t21710 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t21709, vn_t21710)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21711 = rt_retain(v_5828);
VN_OWN Val vn_t21712 = ({
VN_OWN Val vn_t21713 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21713, 179));
});
vn_result = rt_tail_make(fn_969_parseInstance, 2, (Val[]){vn_t21711, vn_t21712});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21714 = rt_retain(v_5832);
VN_OWN Val vn_t21715 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t21714, vn_t21715)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21716 = rt_str_new("'handler' declarations are not part of the B0 subset", 52);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21716});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5844 = ({
VN_OWN Val vn_t21717 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21717});
});
{
VN_OWN Val vn_t21718 = rt_retain(v_5844);
VN_OWN Val vn_t21719 = rt_retain(v_5828);
VN_OWN Val vn_t21720 = ({
VN_OWN Val vn_t21721 = rt_retain(v_5829);
rt_retain(rt_rec_get(vn_t21721, 179));
});
vn_result = rt_tail_make(fn_980_parseHeaderTail, 3, (Val[]){vn_t21718, vn_t21719, vn_t21720});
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
if (!vn_t21581) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_986_nameHasUpper(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21722 = rt_retain(args[0]);
int vn_t21723 = 0;
if (!vn_t21723) {
VN_OWN Val v_5845 = rt_retain(vn_t21722);
vn_t21723 = 1;
{
{
VN_OWN Val vn_t21724 = rt_retain(v_5845);
VN_OWN Val vn_t21725 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21726 = ({
VN_OWN Val vn_t21727 = rt_retain(v_5845);
rt_str_length(vn_t21727);
});
vn_result = rt_tail_make(fn_987_nameHasUpperGo, 3, (Val[]){vn_t21724, vn_t21725, vn_t21726});
}
goto vn_loop_done;

}

}
if (!vn_t21723) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_987_nameHasUpperGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21728 = rt_retain(args[0]);
VN_OWN Val vn_t21729 = rt_retain(args[1]);
VN_OWN Val vn_t21730 = rt_retain(args[2]);
int vn_t21731 = 0;
if (!vn_t21731) {
VN_OWN Val v_5846 = rt_retain(vn_t21728);
VN_OWN Val v_5847 = rt_retain(vn_t21729);
VN_OWN Val v_5848 = rt_retain(vn_t21730);
vn_t21731 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21732 = rt_retain(v_5847);
VN_OWN Val vn_t21733 = rt_retain(v_5848);
rt_retain(vn_bool(rt_ge(vn_t21732, vn_t21733)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5849 = ({
VN_OWN Val vn_t21734 = rt_retain(v_5846);
VN_OWN Val vn_t21735 = rt_retain(v_5847);
rt_str_at(vn_t21734, vn_t21735);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21736 = rt_retain(v_5849);
VN_OWN Val vn_t21737 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t21736, vn_t21737)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21738 = rt_retain(v_5849);
VN_OWN Val vn_t21739 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t21738, vn_t21739)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5846);
Val vn_ta_1 = ({
VN_OWN Val vn_t21740 = rt_retain(v_5847);
VN_OWN Val vn_t21741 = rt_int((int64_t)1LL);
rt_add(vn_t21740, vn_t21741);
});
Val vn_ta_2 = rt_retain(v_5848);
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
if (!vn_t21731) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_988_skipToNewline(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21742 = rt_retain(args[0]);
int vn_t21743 = 0;
if (!vn_t21743) {
if (rt_is_adt(vn_t21742) && rt_adt_tag(vn_t21742) == 0) {
vn_t21743 = 1;
{
{ VN_OWN Val v_5850 = ({
VN_OWN Val vn_t21744 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21744});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21745 = ({
VN_OWN Val vn_t21747 = rt_retain(v_5850);
rt_retain(rt_rec_get(vn_t21747, 178));
});
VN_OWN Val vn_t21746 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21745, vn_t21746)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21748 = ({
VN_OWN Val vn_t21750 = rt_retain(v_5850);
rt_retain(rt_rec_get(vn_t21750, 178));
});
VN_OWN Val vn_t21749 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21748, vn_t21749)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21751 = ({
VN_OWN Val vn_t21753 = rt_retain(v_5850);
rt_retain(rt_rec_get(vn_t21753, 178));
});
VN_OWN Val vn_t21752 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21751, vn_t21752)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21754 = ({
VN_OWN Val vn_t21756 = rt_retain(v_5850);
rt_retain(rt_rec_get(vn_t21756, 178));
});
VN_OWN Val vn_t21755 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21754, vn_t21755)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21757 = ({
VN_OWN Val vn_t21759 = rt_retain(v_5850);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21759});
});
VN_OWN Val vn_t21758 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t21757, vn_t21758)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5851 = ({
VN_OWN Val vn_t21760 = rt_str_new("(", 1);
VN_OWN Val vn_t21761 = rt_str_new(")", 1);
rt_call_top(fn_905_skipBalancedFromCurrent, 2, (Val[]){vn_t21760, vn_t21761});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21762 = ({
VN_OWN Val vn_t21764 = rt_retain(v_5850);
rt_retain(rt_rec_get(vn_t21764, 178));
});
VN_OWN Val vn_t21763 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21762, vn_t21763)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21765 = ({
VN_OWN Val vn_t21767 = rt_retain(v_5850);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21767});
});
VN_OWN Val vn_t21766 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t21765, vn_t21766)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5852 = ({
VN_OWN Val vn_t21768 = rt_str_new("{", 1);
VN_OWN Val vn_t21769 = rt_str_new("}", 1);
rt_call_top(fn_905_skipBalancedFromCurrent, 2, (Val[]){vn_t21768, vn_t21769});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_5853 = ({
VN_OWN Val vn_t21770 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21770});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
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
if (!vn_t21743) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_989_parseEffectParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21771 = rt_retain(args[0]);
int vn_t21772 = 0;
if (!vn_t21772) {
VN_OWN Val v_5854 = rt_retain(vn_t21771);
vn_t21772 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21773 = ({
VN_OWN Val vn_t21776 = ({
VN_OWN Val vn_t21775 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21775});
});
rt_retain(rt_rec_get(vn_t21776, 178));
});
VN_OWN Val vn_t21774 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21773, vn_t21774)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21777 = ({
VN_OWN Val vn_t21780 = ({
VN_OWN Val vn_t21779 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21779});
});
rt_retain(rt_rec_get(vn_t21780, 178));
});
VN_OWN Val vn_t21778 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21777, vn_t21778)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21781 = ({
VN_OWN Val vn_t21783 = rt_str_new("(", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21783});
});
VN_OWN Val vn_t21782 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21781, vn_t21782)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5855 = ({
VN_OWN Val vn_t21784 = rt_retain(v_5854);
rt_call_top(fn_990_parseEffectParamsParen, 1, (Val[]){vn_t21784});
});
{
VN_OWN Val vn_t21785 = rt_str_new(")", 1);
vn_result = rt_tail_make(fn_827_expectSym, 1, (Val[]){vn_t21785});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21786 = ({
VN_OWN Val vn_t21789 = ({
VN_OWN Val vn_t21788 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21788});
});
rt_retain(rt_rec_get(vn_t21789, 178));
});
VN_OWN Val vn_t21787 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21786, vn_t21787)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5856 = ({
VN_OWN Val vn_t21790 = rt_retain(v_5854);
VN_OWN Val vn_t21791 = ({
VN_OWN Val vn_t21792 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21792});
});
(rt_array_push(vn_t21790, vn_t21791), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5854);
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
if (!vn_t21772) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_990_parseEffectParamsParen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21793 = rt_retain(args[0]);
int vn_t21794 = 0;
if (!vn_t21794) {
VN_OWN Val v_5857 = rt_retain(vn_t21793);
vn_t21794 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21795 = rt_str_new(")", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t21795});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5858 = ({
VN_OWN Val vn_t21796 = rt_retain(v_5857);
VN_OWN Val vn_t21797 = ({
VN_OWN Val vn_t21798 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21798});
});
(rt_array_push(vn_t21796, vn_t21797), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21799 = ({
VN_OWN Val vn_t21801 = rt_str_new(",", 1);
rt_call_top(fn_825_acceptSym, 1, (Val[]){vn_t21801});
});
VN_OWN Val vn_t21800 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21799, vn_t21800)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5857);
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
if (!vn_t21794) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_991_parseEffect(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21802 = rt_retain(args[0]);
VN_OWN Val vn_t21803 = rt_retain(args[1]);
VN_OWN Val vn_t21804 = rt_retain(args[2]);
int vn_t21805 = 0;
if (!vn_t21805) {
VN_OWN Val v_5859 = rt_retain(vn_t21802);
VN_OWN Val v_5860 = rt_retain(vn_t21803);
VN_OWN Val v_5861 = rt_retain(vn_t21804);
vn_t21805 = 1;
{
{ VN_OWN Val v_5862 = ({
VN_OWN Val vn_t21806 = rt_str_new("effect", 6);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21806});
});
{ VN_OWN Val v_5863 = ({
VN_OWN Val vn_t21807 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21807});
});
{ VN_OWN Val v_5864 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21808 = ({
VN_OWN Val vn_t21810 = rt_retain(v_5863);
rt_call_top(fn_986_nameHasUpper, 1, (Val[]){vn_t21810});
});
VN_OWN Val vn_t21809 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21808, vn_t21809)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21811 = rt_str_new("effect name must be lowercase", 29);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21811});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5865 = ({
VN_OWN Val vn_t21812 = rt_retain(g_ctor_0);
rt_array_new(vn_t21812);
});
{ VN_OWN Val v_5866 = ({
VN_OWN Val vn_t21813 = rt_retain(v_5865);
rt_call_top(fn_989_parseEffectParams, 1, (Val[]){vn_t21813});
});
{ VN_OWN Val v_5867 = ({
VN_OWN Val vn_t21814 = rt_retain(g_ctor_0);
rt_call_top(fn_988_skipToNewline, 1, (Val[]){vn_t21814});
});
{ VN_OWN Val v_5868 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21815 = ({
VN_OWN Val vn_t21818 = ({
VN_OWN Val vn_t21817 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21817});
});
rt_retain(rt_rec_get(vn_t21818, 178));
});
VN_OWN Val vn_t21816 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21815, vn_t21816)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21819 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21819});
})) : (({
VN_OWN Val vn_t21820 = rt_str_new("expected newline after effect header", 36);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21820});
}));
});
{ VN_OWN Val v_5869 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21821 = ({
VN_OWN Val vn_t21824 = ({
VN_OWN Val vn_t21823 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21823});
});
rt_retain(rt_rec_get(vn_t21824, 178));
});
VN_OWN Val vn_t21822 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21821, vn_t21822)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21825 = rt_str_new("expected indented operation block after effect", 46);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21825});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5870 = ({
VN_OWN Val vn_t21826 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21826});
});
{ VN_OWN Val v_5871 = ({
VN_OWN Val vn_t21827 = rt_retain(g_ctor_0);
rt_array_new(vn_t21827);
});
{ VN_OWN Val v_5872 = ({
VN_OWN Val vn_t21828 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21828});
});
{ VN_OWN Val v_5873 = ({
VN_OWN Val vn_t21829 = rt_retain(v_5871);
rt_call_top(fn_992_parseEffectOps, 1, (Val[]){vn_t21829});
});
{ VN_OWN Val v_5874 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21830 = ({
VN_OWN Val vn_t21833 = ({
VN_OWN Val vn_t21832 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21832});
});
rt_retain(rt_rec_get(vn_t21833, 178));
});
VN_OWN Val vn_t21831 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21830, vn_t21831)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21834 = rt_str_new("unterminated effect declaration", 31);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21834});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5875 = ({
VN_OWN Val vn_t21835 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21835});
});
vn_result = ({
VN_OWN Val vn_t21836 = rt_retain(v_5863);
VN_OWN Val vn_t21837 = rt_retain(v_5865);
VN_OWN Val vn_t21838 = rt_retain(v_5871);
VN_OWN Val vn_t21839 = ({
VN_OWN Val vn_t21840 = rt_retain(v_5859);
VN_OWN Val vn_t21841 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21840, vn_t21841)));
});
VN_OWN Val vn_t21842 = ({
VN_OWN Val vn_t21843 = rt_retain(v_5861);
VN_OWN Val vn_t21844 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21843, vn_t21844)));
});
VN_OWN Val vn_t21845 = rt_retain(v_5860);
rt_alloc_adt(123, 6, (Val[]){vn_t21836, vn_t21837, vn_t21838, vn_t21839, vn_t21842, vn_t21845});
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
if (!vn_t21805) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_992_parseEffectOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21846 = rt_retain(args[0]);
int vn_t21847 = 0;
if (!vn_t21847) {
VN_OWN Val v_5876 = rt_retain(vn_t21846);
vn_t21847 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21848 = ({
VN_OWN Val vn_t21851 = ({
VN_OWN Val vn_t21850 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21850});
});
rt_retain(rt_rec_get(vn_t21851, 178));
});
VN_OWN Val vn_t21849 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21848, vn_t21849)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21852 = ({
VN_OWN Val vn_t21855 = ({
VN_OWN Val vn_t21854 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21854});
});
rt_retain(rt_rec_get(vn_t21855, 178));
});
VN_OWN Val vn_t21853 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21852, vn_t21853)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21856 = rt_str_new("unterminated effect declaration", 31);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21856});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5877 = ({
VN_OWN Val vn_t21858 = ({
VN_OWN Val vn_t21857 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21857});
});
rt_retain(rt_rec_get(vn_t21858, 179));
});
{ VN_OWN Val v_5878 = ({
VN_OWN Val vn_t21859 = rt_retain(g_ctor_0);
rt_call_top(fn_993_parseHandlerKind, 1, (Val[]){vn_t21859});
});
{ VN_OWN Val v_5879 = ({
VN_OWN Val vn_t21860 = rt_retain(g_ctor_0);
rt_call_top(fn_829_expectIdent, 1, (Val[]){vn_t21860});
});
{ VN_OWN Val v_5880 = ({
VN_OWN Val vn_t21861 = rt_str_new(":", 1);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t21861});
});
{ VN_OWN Val v_5881 = ({
VN_OWN Val vn_t21862 = rt_retain(g_ctor_0);
rt_call_top(fn_923_parseType, 1, (Val[]){vn_t21862});
});
{ VN_OWN Val v_5882 = ({
VN_OWN Val vn_t21863 = rt_retain(v_5881);
rt_call_top(fn_168_arrowChainArity, 1, (Val[]){vn_t21863});
});
{ VN_OWN Val v_5883 = ({
VN_OWN Val vn_t21864 = rt_retain(v_5876);
VN_OWN Val vn_t21865 = ({
VN_OWN Val vn_t21866 = rt_retain(v_5879);
VN_OWN Val vn_t21867 = rt_retain(v_5878);
VN_OWN Val vn_t21868 = rt_retain(v_5881);
VN_OWN Val vn_t21869 = rt_retain(v_5882);
VN_OWN Val vn_t21870 = rt_retain(v_5877);
rt_alloc_adt(115, 5, (Val[]){vn_t21866, vn_t21867, vn_t21868, vn_t21869, vn_t21870});
});
(rt_array_push(vn_t21864, vn_t21865), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5884 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21871 = ({
VN_OWN Val vn_t21874 = ({
VN_OWN Val vn_t21873 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21873});
});
rt_retain(rt_rec_get(vn_t21874, 178));
});
VN_OWN Val vn_t21872 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21871, vn_t21872)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21875 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21875});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5885 = ({
VN_OWN Val vn_t21876 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21876});
});
Val vn_ta_0 = rt_retain(v_5876);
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

}
if (!vn_t21847) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_993_parseHandlerKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21877 = rt_retain(args[0]);
int vn_t21878 = 0;
if (!vn_t21878) {
if (rt_is_adt(vn_t21877) && rt_adt_tag(vn_t21877) == 0) {
vn_t21878 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21879 = ({
VN_OWN Val vn_t21881 = rt_str_new("fun", 3);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21881});
});
VN_OWN Val vn_t21880 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21879, vn_t21880)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_36);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5886 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21882 = ({
VN_OWN Val vn_t21884 = rt_str_new("linear", 6);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21884});
});
VN_OWN Val vn_t21883 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21882, vn_t21883)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5887 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21885 = ({
VN_OWN Val vn_t21887 = rt_str_new("final", 5);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21887});
});
VN_OWN Val vn_t21886 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21885, vn_t21886)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21888 = ({
VN_OWN Val vn_t21890 = rt_str_new("ctl", 3);
rt_call_top(fn_826_acceptKw, 1, (Val[]){vn_t21890});
});
VN_OWN Val vn_t21889 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21888, vn_t21889)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21891 = rt_retain(v_5886);
VN_OWN Val vn_t21892 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21891, vn_t21892)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_38);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21893 = rt_retain(v_5887);
VN_OWN Val vn_t21894 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21893, vn_t21894)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_39);
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_37);
goto vn_loop_done;

}
}

}
}

} else {
{
VN_OWN Val vn_t21895 = rt_str_new("expected fun or ctl operation clause", 36);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t21895});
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
if (!vn_t21878) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_994_parseHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21896 = rt_retain(args[0]);
int vn_t21897 = 0;
if (!vn_t21897) {
if (rt_is_adt(vn_t21896) && rt_adt_tag(vn_t21896) == 0) {
vn_t21897 = 1;
{
{ VN_OWN Val v_5888 = ({
VN_OWN Val vn_t21898 = rt_str_new("handler", 7);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21898});
});
{ VN_OWN Val v_5889 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21899 = ({
VN_OWN Val vn_t21902 = ({
VN_OWN Val vn_t21901 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21901});
});
rt_retain(rt_rec_get(vn_t21902, 178));
});
VN_OWN Val vn_t21900 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21899, vn_t21900)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21903 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21903});
})) : (({
VN_OWN Val vn_t21904 = rt_str_new("expected newline after 'handler'", 32);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21904});
}));
});
{ VN_OWN Val v_5890 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21905 = ({
VN_OWN Val vn_t21908 = ({
VN_OWN Val vn_t21907 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21907});
});
rt_retain(rt_rec_get(vn_t21908, 178));
});
VN_OWN Val vn_t21906 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21905, vn_t21906)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21909 = rt_str_new("expected indented handler clauses after 'handler'", 49);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21909});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5891 = ({
VN_OWN Val vn_t21910 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21910});
});
{ VN_OWN Val v_5892 = ({
VN_OWN Val vn_t21911 = rt_retain(g_ctor_0);
rt_array_new(vn_t21911);
});
{ VN_OWN Val v_5893 = ({
VN_OWN Val vn_t21912 = rt_retain(g_ctor_0);
rt_array_new(vn_t21912);
});
{ VN_OWN Val v_5894 = ({
VN_OWN Val vn_t21913 = rt_retain(v_5893);
VN_OWN Val vn_t21914 = rt_retain(g_ctor_3);
(rt_array_push(vn_t21913, vn_t21914), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5895 = ({
VN_OWN Val vn_t21915 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t21915});
});
{ VN_OWN Val v_5896 = ({
VN_OWN Val vn_t21916 = rt_retain(v_5892);
VN_OWN Val vn_t21917 = rt_retain(v_5893);
rt_call_top(fn_1005_parseHandleClauses, 2, (Val[]){vn_t21916, vn_t21917});
});
{ VN_OWN Val v_5897 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21918 = ({
VN_OWN Val vn_t21921 = ({
VN_OWN Val vn_t21920 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t21920});
});
rt_retain(rt_rec_get(vn_t21921, 178));
});
VN_OWN Val vn_t21919 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21918, vn_t21919)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21922 = rt_str_new("unterminated handler literal", 28);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t21922});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5898 = ({
VN_OWN Val vn_t21923 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t21923});
});
vn_result = ({
VN_OWN Val vn_t21924 = ({
VN_OWN Val vn_t21925 = rt_retain(v_5893);
VN_OWN Val vn_t21926 = rt_int((int64_t)0LL);
rt_array_get(vn_t21925, vn_t21926);
});
VN_OWN Val vn_t21927 = rt_retain(v_5892);
rt_alloc_adt(102, 2, (Val[]){vn_t21924, vn_t21927});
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
if (!vn_t21897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_995_parseWithExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21928 = rt_retain(args[0]);
int vn_t21929 = 0;
if (!vn_t21929) {
if (rt_is_adt(vn_t21928) && rt_adt_tag(vn_t21928) == 0) {
vn_t21929 = 1;
{
{ VN_OWN Val v_5899 = ({
VN_OWN Val vn_t21930 = rt_str_new("with", 4);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t21930});
});
{ VN_OWN Val v_5900 = ({
VN_OWN Val vn_t21931 = rt_retain(g_ctor_0);
rt_call_top(fn_866_pPostfix, 1, (Val[]){vn_t21931});
});
{ VN_OWN Val v_5901 = ({
VN_OWN Val vn_t21932 = rt_retain(g_ctor_0);
rt_call_top(fn_859_pUnary, 1, (Val[]){vn_t21932});
});
{ VN_OWN Val v_5902 = rt_str_new("__with_comp", 11);
{ VN_OWN Val v_5903 = ({
VN_OWN Val vn_t21933 = rt_retain(g_ctor_0);
rt_array_new(vn_t21933);
});
{ VN_OWN Val v_5904 = ({
VN_OWN Val vn_t21934 = rt_retain(v_5903);
VN_OWN Val vn_t21935 = ({
VN_OWN Val vn_t21936 = rt_retain(v_5902);
rt_alloc_adt(59, 1, (Val[]){vn_t21936});
});
(rt_array_push(vn_t21934, vn_t21935), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5905 = ({
VN_OWN Val vn_t21937 = rt_retain(v_5903);
VN_OWN Val vn_t21938 = rt_retain(v_5901);
rt_alloc_adt(85, 2, (Val[]){vn_t21937, vn_t21938});
});
{ VN_OWN Val v_5906 = ({
VN_OWN Val vn_t21939 = rt_retain(g_ctor_0);
rt_array_new(vn_t21939);
});
{ VN_OWN Val v_5907 = ({
VN_OWN Val vn_t21940 = rt_retain(v_5906);
VN_OWN Val vn_t21941 = rt_retain(v_5905);
(rt_array_push(vn_t21940, vn_t21941), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t21942 = rt_retain(v_5900);
VN_OWN Val vn_t21943 = rt_retain(v_5906);
rt_alloc_adt(84, 2, (Val[]){vn_t21942, vn_t21943});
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
if (!vn_t21929) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_996_isHandleClauseKwTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21944 = rt_retain(args[0]);
int vn_t21945 = 0;
if (!vn_t21945) {
VN_OWN Val v_5908 = rt_retain(vn_t21944);
vn_t21945 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21946 = ({
VN_OWN Val vn_t21948 = rt_retain(v_5908);
rt_retain(rt_rec_get(vn_t21948, 178));
});
VN_OWN Val vn_t21947 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21946, vn_t21947)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21949 = ({
VN_OWN Val vn_t21951 = rt_retain(v_5908);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21951});
});
VN_OWN Val vn_t21950 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t21949, vn_t21950)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21952 = ({
VN_OWN Val vn_t21954 = rt_retain(v_5908);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21954});
});
VN_OWN Val vn_t21953 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t21952, vn_t21953)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21955 = ({
VN_OWN Val vn_t21957 = rt_retain(v_5908);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21957});
});
VN_OWN Val vn_t21956 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t21955, vn_t21956)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21958 = ({
VN_OWN Val vn_t21960 = rt_retain(v_5908);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21960});
});
VN_OWN Val vn_t21959 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21958, vn_t21959)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21961 = ({
VN_OWN Val vn_t21963 = rt_retain(v_5908);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21963});
});
VN_OWN Val vn_t21962 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t21961, vn_t21962)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t21945) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_997_isHandleClauseStartTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21964 = rt_retain(args[0]);
VN_OWN Val vn_t21965 = rt_retain(args[1]);
int vn_t21966 = 0;
if (!vn_t21966) {
VN_OWN Val v_5909 = rt_retain(vn_t21964);
VN_OWN Val v_5910 = rt_retain(vn_t21965);
vn_t21966 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21967 = ({
VN_OWN Val vn_t21969 = rt_retain(v_5909);
rt_retain(rt_rec_get(vn_t21969, 178));
});
VN_OWN Val vn_t21968 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t21967, vn_t21968)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21970 = ({
VN_OWN Val vn_t21972 = rt_retain(v_5909);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21972});
});
VN_OWN Val vn_t21971 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t21970, vn_t21971)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21973 = ({
VN_OWN Val vn_t21975 = rt_retain(v_5909);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21975});
});
VN_OWN Val vn_t21974 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t21973, vn_t21974)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21976 = ({
VN_OWN Val vn_t21978 = rt_retain(v_5909);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21978});
});
VN_OWN Val vn_t21977 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21976, vn_t21977)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21979 = ({
VN_OWN Val vn_t21981 = rt_retain(v_5909);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21981});
});
VN_OWN Val vn_t21980 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t21979, vn_t21980)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21982 = ({
VN_OWN Val vn_t21984 = rt_retain(v_5909);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21984});
});
VN_OWN Val vn_t21983 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t21982, vn_t21983)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21985 = ({
VN_OWN Val vn_t21987 = rt_retain(v_5910);
rt_retain(rt_rec_get(vn_t21987, 178));
});
VN_OWN Val vn_t21986 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21985, vn_t21986)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21988 = ({
VN_OWN Val vn_t21990 = rt_retain(v_5910);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21990});
});
VN_OWN Val vn_t21989 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21988, vn_t21989)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21991 = ({
VN_OWN Val vn_t21993 = rt_retain(v_5910);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t21993});
});
VN_OWN Val vn_t21992 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t21991, vn_t21992)));
}));
})) : rt_retain(g_ctor_1);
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
if (!vn_t21966) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_998_findHandleBraceIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t21994 = rt_retain(args[0]);
VN_OWN Val vn_t21995 = rt_retain(args[1]);
VN_OWN Val vn_t21996 = rt_retain(args[2]);
VN_OWN Val vn_t21997 = rt_retain(args[3]);
int vn_t21998 = 0;
if (!vn_t21998) {
VN_OWN Val v_5911 = rt_retain(vn_t21994);
VN_OWN Val v_5912 = rt_retain(vn_t21995);
VN_OWN Val v_5913 = rt_retain(vn_t21996);
VN_OWN Val v_5914 = rt_retain(vn_t21997);
vn_t21998 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21999 = rt_retain(v_5912);
VN_OWN Val vn_t22000 = rt_retain(v_5913);
rt_retain(vn_bool(rt_ge(vn_t21999, vn_t22000)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22001 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22002 = rt_int((int64_t)1LL);
rt_sub(vn_t22001, vn_t22002);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5915 = ({
VN_OWN Val vn_t22003 = rt_retain(v_5911);
VN_OWN Val vn_t22004 = rt_retain(v_5912);
rt_array_get(vn_t22003, vn_t22004);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22005 = ({
VN_OWN Val vn_t22007 = rt_retain(v_5915);
rt_retain(rt_rec_get(vn_t22007, 178));
});
VN_OWN Val vn_t22006 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22005, vn_t22006)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22008 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22009 = rt_int((int64_t)1LL);
rt_sub(vn_t22008, vn_t22009);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22010 = rt_retain(v_5914);
VN_OWN Val vn_t22011 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22010, vn_t22011)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22012 = ({
VN_OWN Val vn_t22014 = rt_retain(v_5915);
rt_retain(rt_rec_get(vn_t22014, 178));
});
VN_OWN Val vn_t22013 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22012, vn_t22013)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22015 = ({
VN_OWN Val vn_t22017 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22017});
});
VN_OWN Val vn_t22016 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22015, vn_t22016)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5916 = ({
VN_OWN Val vn_t22018 = ({
VN_OWN Val vn_t22019 = rt_retain(v_5912);
VN_OWN Val vn_t22020 = rt_int((int64_t)1LL);
rt_add(vn_t22019, vn_t22020);
});
rt_call_top(fn_943_tokenAt, 1, (Val[]){vn_t22018});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22021 = rt_retain(v_5916);
rt_call_top(fn_996_isHandleClauseKwTok, 1, (Val[]){vn_t22021});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5912);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5911);
Val vn_ta_1 = ({
VN_OWN Val vn_t22022 = rt_retain(v_5912);
VN_OWN Val vn_t22023 = rt_int((int64_t)1LL);
rt_add(vn_t22022, vn_t22023);
});
Val vn_ta_2 = rt_retain(v_5913);
Val vn_ta_3 = rt_int((int64_t)1LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22024 = ({
VN_OWN Val vn_t22026 = rt_retain(v_5915);
rt_retain(rt_rec_get(vn_t22026, 178));
});
VN_OWN Val vn_t22025 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22024, vn_t22025)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22027 = ({
VN_OWN Val vn_t22029 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22029});
});
VN_OWN Val vn_t22028 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t22027, vn_t22028)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22030 = ({
VN_OWN Val vn_t22032 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22032});
});
VN_OWN Val vn_t22031 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t22030, vn_t22031)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22033 = ({
VN_OWN Val vn_t22035 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22035});
});
VN_OWN Val vn_t22034 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22033, vn_t22034)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5911);
Val vn_ta_1 = ({
VN_OWN Val vn_t22036 = rt_retain(v_5912);
VN_OWN Val vn_t22037 = rt_int((int64_t)1LL);
rt_add(vn_t22036, vn_t22037);
});
Val vn_ta_2 = rt_retain(v_5913);
Val vn_ta_3 = ({
VN_OWN Val vn_t22038 = rt_retain(v_5914);
VN_OWN Val vn_t22039 = rt_int((int64_t)1LL);
rt_add(vn_t22038, vn_t22039);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22040 = ({
VN_OWN Val vn_t22042 = rt_retain(v_5915);
rt_retain(rt_rec_get(vn_t22042, 178));
});
VN_OWN Val vn_t22041 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22040, vn_t22041)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22043 = ({
VN_OWN Val vn_t22045 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22045});
});
VN_OWN Val vn_t22044 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t22043, vn_t22044)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22046 = ({
VN_OWN Val vn_t22048 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22048});
});
VN_OWN Val vn_t22047 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t22046, vn_t22047)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22049 = ({
VN_OWN Val vn_t22051 = rt_retain(v_5915);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22051});
});
VN_OWN Val vn_t22050 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t22049, vn_t22050)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5911);
Val vn_ta_1 = ({
VN_OWN Val vn_t22052 = rt_retain(v_5912);
VN_OWN Val vn_t22053 = rt_int((int64_t)1LL);
rt_add(vn_t22052, vn_t22053);
});
Val vn_ta_2 = rt_retain(v_5913);
Val vn_ta_3 = ({
VN_OWN Val vn_t22054 = rt_retain(v_5914);
VN_OWN Val vn_t22055 = rt_int((int64_t)1LL);
rt_sub(vn_t22054, vn_t22055);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5911);
Val vn_ta_1 = ({
VN_OWN Val vn_t22056 = rt_retain(v_5912);
VN_OWN Val vn_t22057 = rt_int((int64_t)1LL);
rt_add(vn_t22056, vn_t22057);
});
Val vn_ta_2 = rt_retain(v_5913);
Val vn_ta_3 = rt_retain(v_5914);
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
if (!vn_t21998) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_999_findBraceCloseFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t22058 = rt_retain(args[0]);
VN_OWN Val vn_t22059 = rt_retain(args[1]);
VN_OWN Val vn_t22060 = rt_retain(args[2]);
VN_OWN Val vn_t22061 = rt_retain(args[3]);
int vn_t22062 = 0;
if (!vn_t22062) {
VN_OWN Val v_5917 = rt_retain(vn_t22058);
VN_OWN Val v_5918 = rt_retain(vn_t22059);
VN_OWN Val v_5919 = rt_retain(vn_t22060);
VN_OWN Val v_5920 = rt_retain(vn_t22061);
vn_t22062 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22063 = rt_retain(v_5918);
VN_OWN Val vn_t22064 = rt_retain(v_5919);
rt_retain(vn_bool(rt_ge(vn_t22063, vn_t22064)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22065 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22066 = rt_int((int64_t)1LL);
rt_sub(vn_t22065, vn_t22066);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5921 = ({
VN_OWN Val vn_t22067 = rt_retain(v_5917);
VN_OWN Val vn_t22068 = rt_retain(v_5918);
rt_array_get(vn_t22067, vn_t22068);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22069 = ({
VN_OWN Val vn_t22071 = rt_retain(v_5921);
rt_retain(rt_rec_get(vn_t22071, 178));
});
VN_OWN Val vn_t22070 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22069, vn_t22070)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22072 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22073 = rt_int((int64_t)1LL);
rt_sub(vn_t22072, vn_t22073);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22074 = ({
VN_OWN Val vn_t22076 = rt_retain(v_5921);
rt_retain(rt_rec_get(vn_t22076, 178));
});
VN_OWN Val vn_t22075 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22074, vn_t22075)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22077 = ({
VN_OWN Val vn_t22079 = rt_retain(v_5921);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22079});
});
VN_OWN Val vn_t22078 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22077, vn_t22078)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5917);
Val vn_ta_1 = ({
VN_OWN Val vn_t22080 = rt_retain(v_5918);
VN_OWN Val vn_t22081 = rt_int((int64_t)1LL);
rt_add(vn_t22080, vn_t22081);
});
Val vn_ta_2 = rt_retain(v_5919);
Val vn_ta_3 = ({
VN_OWN Val vn_t22082 = rt_retain(v_5920);
VN_OWN Val vn_t22083 = rt_int((int64_t)1LL);
rt_add(vn_t22082, vn_t22083);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22084 = ({
VN_OWN Val vn_t22086 = rt_retain(v_5921);
rt_retain(rt_rec_get(vn_t22086, 178));
});
VN_OWN Val vn_t22085 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22084, vn_t22085)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22087 = ({
VN_OWN Val vn_t22089 = rt_retain(v_5921);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22089});
});
VN_OWN Val vn_t22088 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t22087, vn_t22088)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22090 = rt_retain(v_5920);
VN_OWN Val vn_t22091 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t22090, vn_t22091)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5918);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5917);
Val vn_ta_1 = ({
VN_OWN Val vn_t22092 = rt_retain(v_5918);
VN_OWN Val vn_t22093 = rt_int((int64_t)1LL);
rt_add(vn_t22092, vn_t22093);
});
Val vn_ta_2 = rt_retain(v_5919);
Val vn_ta_3 = ({
VN_OWN Val vn_t22094 = rt_retain(v_5920);
VN_OWN Val vn_t22095 = rt_int((int64_t)1LL);
rt_sub(vn_t22094, vn_t22095);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_5917);
Val vn_ta_1 = ({
VN_OWN Val vn_t22096 = rt_retain(v_5918);
VN_OWN Val vn_t22097 = rt_int((int64_t)1LL);
rt_add(vn_t22096, vn_t22097);
});
Val vn_ta_2 = rt_retain(v_5919);
Val vn_ta_3 = rt_retain(v_5920);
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
if (!vn_t22062) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1000_setReturnClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22098 = rt_retain(args[0]);
VN_OWN Val vn_t22099 = rt_retain(args[1]);
VN_OWN Val vn_t22100 = rt_retain(args[2]);
int vn_t22101 = 0;
if (!vn_t22101) {
VN_OWN Val v_5922 = rt_retain(vn_t22098);
VN_OWN Val v_5923 = rt_retain(vn_t22099);
VN_OWN Val v_5924 = rt_retain(vn_t22100);
vn_t22101 = 1;
{
{
VN_OWN Val vn_t22102 = ({
VN_OWN Val vn_t22104 = rt_retain(v_5922);
VN_OWN Val vn_t22105 = rt_int((int64_t)0LL);
rt_array_get(vn_t22104, vn_t22105);
});
int vn_t22103 = 0;
if (!vn_t22103) {
if (rt_is_adt(vn_t22102) && rt_adt_tag(vn_t22102) == 4) {
Val vn_t22107 = rt_adt_field(vn_t22102, 0);
vn_t22103 = 1;
{
{
VN_OWN Val vn_t22106 = rt_str_new("duplicate return clause in handle", 33);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t22106});
}
goto vn_loop_done;

}


}
}
if (!vn_t22103) {
if (rt_is_adt(vn_t22102) && rt_adt_tag(vn_t22102) == 3) {
vn_t22103 = 1;
{
vn_result = ({
VN_OWN Val vn_t22108 = rt_retain(v_5922);
VN_OWN Val vn_t22109 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22110 = ({
VN_OWN Val vn_t22111 = ({
VN_OWN Val vn_t22112 = rt_retain(v_5923);
VN_OWN Val vn_t22113 = rt_retain(v_5924);
rt_alloc_adt(77, 2, (Val[]){vn_t22112, vn_t22113});
});
rt_alloc_adt(4, 1, (Val[]){vn_t22111});
});
(rt_array_set(vn_t22108, vn_t22109, vn_t22110), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t22103) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t22101) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1001_parseHandleClauseSlice(Val *env, Val *args) {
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
VN_OWN Val vn_t22114 = rt_retain(args[0]);
VN_OWN Val vn_t22115 = rt_retain(args[1]);
VN_OWN Val vn_t22116 = rt_retain(args[2]);
VN_OWN Val vn_t22117 = rt_retain(args[3]);
int vn_t22118 = 0;
if (!vn_t22118) {
VN_OWN Val v_5925 = rt_retain(vn_t22114);
VN_OWN Val v_5926 = rt_retain(vn_t22115);
VN_OWN Val v_5927 = rt_retain(vn_t22116);
VN_OWN Val v_5928 = rt_retain(vn_t22117);
vn_t22118 = 1;
{
{ VN_OWN Val v_5929 = ({
VN_OWN Val vn_t22119 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t22119});
});
{ VN_OWN Val v_5930 = ({
VN_OWN Val vn_t22120 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t22120});
});
{ VN_OWN Val v_5931 = ({
VN_OWN Val vn_t22121 = rt_int((int64_t)2LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t22121});
});
{ VN_OWN Val v_5932 = ({
VN_OWN Val vn_t22122 = rt_retain(g_ctor_0);
rt_array_new(vn_t22122);
});
{ VN_OWN Val v_5933 = ({
VN_OWN Val vn_t22123 = rt_retain(v_5929);
VN_OWN Val vn_t22124 = rt_retain(v_5925);
VN_OWN Val vn_t22125 = rt_retain(v_5926);
VN_OWN Val vn_t22126 = rt_retain(v_5932);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t22123, vn_t22124, vn_t22125, vn_t22126});
});
{ VN_OWN Val v_5934 = ({
VN_OWN Val vn_t22127 = rt_retain(g_ctor_25);
VN_OWN Val vn_t22128 = rt_retain(g_ctor_30);
VN_OWN Val vn_t22129 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22130 = rt_int((int64_t)0LL);
rt_call_top(fn_761_mkToken, 4, (Val[]){vn_t22127, vn_t22128, vn_t22129, vn_t22130});
});
{ VN_OWN Val v_5935 = ({
VN_OWN Val vn_t22131 = rt_retain(v_5932);
VN_OWN Val vn_t22132 = rt_retain(v_5934);
(rt_array_push(vn_t22131, vn_t22132), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5936 = ({
VN_OWN Val vn_t22133 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22134 = rt_retain(v_5932);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22133, vn_t22134});
});
{ VN_OWN Val v_5937 = ({
VN_OWN Val vn_t22135 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22136 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22135, vn_t22136});
});
{ VN_OWN Val v_5938 = ({
VN_OWN Val vn_t22137 = rt_int((int64_t)2LL);
VN_OWN Val vn_t22138 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22137, vn_t22138});
});
{ VN_OWN Val v_5939 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22139 = rt_str_new("return", 6);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t22139});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5940 = ({
VN_OWN Val vn_t22140 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t22140});
});
({
VN_OWN Val v_5941 = ({
VN_OWN Val vn_t22141 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t22141});
});
({
VN_OWN Val v_5942 = ({
VN_OWN Val vn_t22142 = rt_str_new("->", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t22142});
});
({
VN_OWN Val v_5943 = ({
VN_OWN Val vn_t22143 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t22143});
});
({
VN_OWN Val v_5944 = ({
VN_OWN Val vn_t22144 = rt_retain(v_5928);
VN_OWN Val vn_t22145 = rt_retain(v_5941);
VN_OWN Val vn_t22146 = rt_retain(v_5943);
rt_call_top(fn_1000_setReturnClause, 3, (Val[]){vn_t22144, vn_t22145, vn_t22146});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5945 = ({
VN_OWN Val vn_t22148 = ({
VN_OWN Val vn_t22147 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22147});
});
rt_retain(rt_rec_get(vn_t22148, 179));
});
({
VN_OWN Val v_5946 = ({
VN_OWN Val vn_t22149 = rt_retain(g_ctor_0);
rt_call_top(fn_993_parseHandlerKind, 1, (Val[]){vn_t22149});
});
({
VN_OWN Val v_5947 = ({
VN_OWN Val vn_t22150 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t22150});
});
({
VN_OWN Val v_5948 = ({
VN_OWN Val vn_t22151 = rt_retain(g_ctor_0);
rt_array_new(vn_t22151);
});
({
VN_OWN Val v_5949 = ({
VN_OWN Val vn_t22152 = rt_retain(v_5948);
rt_call_top(fn_1006_parseHandleClausePats, 1, (Val[]){vn_t22152});
});
({
VN_OWN Val v_5950 = ({
VN_OWN Val vn_t22153 = rt_str_new("->", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t22153});
});
({
VN_OWN Val v_5951 = ({
VN_OWN Val vn_t22154 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t22154});
});
({
VN_OWN Val v_5952 = ({
VN_OWN Val vn_t22155 = rt_retain(v_5927);
VN_OWN Val vn_t22156 = ({
VN_OWN Val vn_t22157 = rt_retain(v_5946);
VN_OWN Val vn_t22158 = rt_retain(v_5947);
VN_OWN Val vn_t22159 = rt_retain(v_5948);
VN_OWN Val vn_t22160 = rt_retain(v_5951);
VN_OWN Val vn_t22161 = rt_retain(v_5945);
rt_alloc_adt(78, 5, (Val[]){vn_t22157, vn_t22158, vn_t22159, vn_t22160, vn_t22161});
});
(rt_array_push(vn_t22155, vn_t22156), rt_retain(g_ctor_0));
});
rt_int((int64_t)0LL);
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_5953 = ({
VN_OWN Val vn_t22162 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22163 = rt_retain(v_5929);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22162, vn_t22163});
});
{ VN_OWN Val v_5954 = ({
VN_OWN Val vn_t22164 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22165 = rt_retain(v_5930);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22164, vn_t22165});
});
{
VN_OWN Val vn_t22166 = rt_int((int64_t)2LL);
VN_OWN Val vn_t22167 = rt_retain(v_5931);
vn_result = rt_tail_make(fn_815_pset, 2, (Val[]){vn_t22166, vn_t22167});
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
if (!vn_t22118) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1002_parseBraceHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t22168 = rt_retain(args[0]);
VN_OWN Val vn_t22169 = rt_retain(args[1]);
VN_OWN Val vn_t22170 = rt_retain(args[2]);
VN_OWN Val vn_t22171 = rt_retain(args[3]);
VN_OWN Val vn_t22172 = rt_retain(args[4]);
int vn_t22173 = 0;
if (!vn_t22173) {
VN_OWN Val v_5955 = rt_retain(vn_t22168);
VN_OWN Val v_5956 = rt_retain(vn_t22169);
VN_OWN Val v_5957 = rt_retain(vn_t22170);
VN_OWN Val v_5958 = rt_retain(vn_t22171);
VN_OWN Val v_5959 = rt_retain(vn_t22172);
vn_t22173 = 1;
{
{ VN_OWN Val v_5960 = ({
VN_OWN Val vn_t22174 = rt_retain(g_ctor_0);
rt_array_new(vn_t22174);
});
{ VN_OWN Val v_5961 = ({
VN_OWN Val vn_t22175 = rt_retain(v_5960);
VN_OWN Val vn_t22176 = ({
VN_OWN Val vn_t22177 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22178 = rt_int((int64_t)1LL);
rt_sub(vn_t22177, vn_t22178);
});
(rt_array_push(vn_t22175, vn_t22176), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5962 = ({
VN_OWN Val vn_t22179 = rt_retain(v_5955);
VN_OWN Val vn_t22180 = rt_retain(v_5956);
VN_OWN Val vn_t22181 = rt_retain(v_5957);
VN_OWN Val vn_t22182 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22183 = rt_retain(v_5960);
VN_OWN Val vn_t22184 = rt_retain(v_5958);
VN_OWN Val vn_t22185 = rt_retain(v_5959);
rt_call_top(fn_1003_parseBraceHandleScan, 7, (Val[]){vn_t22179, vn_t22180, vn_t22181, vn_t22182, vn_t22183, vn_t22184, vn_t22185});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t22173) rt_match_fail();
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
Val fn_1003_parseBraceHandleScan(Val *env, Val *args) {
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
VN_OWN Val vn_t22186 = rt_retain(args[0]);
VN_OWN Val vn_t22187 = rt_retain(args[1]);
VN_OWN Val vn_t22188 = rt_retain(args[2]);
VN_OWN Val vn_t22189 = rt_retain(args[3]);
VN_OWN Val vn_t22190 = rt_retain(args[4]);
VN_OWN Val vn_t22191 = rt_retain(args[5]);
VN_OWN Val vn_t22192 = rt_retain(args[6]);
int vn_t22193 = 0;
if (!vn_t22193) {
VN_OWN Val v_5963 = rt_retain(vn_t22186);
VN_OWN Val v_5964 = rt_retain(vn_t22187);
VN_OWN Val v_5965 = rt_retain(vn_t22188);
VN_OWN Val v_5966 = rt_retain(vn_t22189);
VN_OWN Val v_5967 = rt_retain(vn_t22190);
VN_OWN Val v_5968 = rt_retain(vn_t22191);
VN_OWN Val v_5969 = rt_retain(vn_t22192);
vn_t22193 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22194 = rt_retain(v_5964);
VN_OWN Val vn_t22195 = rt_retain(v_5965);
rt_retain(vn_bool(rt_ge(vn_t22194, vn_t22195)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5970 = ({
VN_OWN Val vn_t22196 = rt_retain(v_5967);
VN_OWN Val vn_t22197 = rt_int((int64_t)0LL);
rt_array_get(vn_t22196, vn_t22197);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22198 = rt_retain(v_5970);
VN_OWN Val vn_t22199 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t22198, vn_t22199)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22200 = rt_retain(v_5970);
VN_OWN Val vn_t22201 = rt_retain(v_5965);
VN_OWN Val vn_t22202 = rt_retain(v_5968);
VN_OWN Val vn_t22203 = rt_retain(v_5969);
vn_result = rt_tail_make(fn_1001_parseHandleClauseSlice, 4, (Val[]){vn_t22200, vn_t22201, vn_t22202, vn_t22203});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_5971 = ({
VN_OWN Val vn_t22204 = rt_retain(v_5963);
VN_OWN Val vn_t22205 = rt_retain(v_5964);
rt_array_get(vn_t22204, vn_t22205);
});
{ VN_OWN Val v_5972 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22206 = rt_retain(v_5964);
VN_OWN Val vn_t22207 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t22206, vn_t22207)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22208 = rt_retain(v_5963);
VN_OWN Val vn_t22209 = ({
VN_OWN Val vn_t22210 = rt_retain(v_5964);
VN_OWN Val vn_t22211 = rt_int((int64_t)1LL);
rt_sub(vn_t22210, vn_t22211);
});
rt_array_get(vn_t22208, vn_t22209);
})) : (({
VN_OWN Val vn_t22212 = rt_retain(g_ctor_25);
VN_OWN Val vn_t22213 = rt_retain(g_ctor_30);
VN_OWN Val vn_t22214 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22215 = rt_int((int64_t)0LL);
rt_call_top(fn_761_mkToken, 4, (Val[]){vn_t22212, vn_t22213, vn_t22214, vn_t22215});
}));
});
{ VN_OWN Val v_5973 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22216 = rt_retain(v_5966);
VN_OWN Val vn_t22217 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22216, vn_t22217)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22218 = ({
VN_OWN Val vn_t22220 = rt_retain(v_5971);
VN_OWN Val vn_t22221 = rt_retain(v_5972);
rt_call_top(fn_997_isHandleClauseStartTok, 2, (Val[]){vn_t22220, vn_t22221});
});
VN_OWN Val vn_t22219 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22218, vn_t22219)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5974 = ({
VN_OWN Val vn_t22222 = rt_retain(v_5967);
VN_OWN Val vn_t22223 = rt_int((int64_t)0LL);
rt_array_get(vn_t22222, vn_t22223);
});
({
VN_OWN Val v_5975 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22224 = rt_retain(v_5974);
VN_OWN Val vn_t22225 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t22224, vn_t22225)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22226 = rt_retain(v_5974);
VN_OWN Val vn_t22227 = rt_retain(v_5964);
VN_OWN Val vn_t22228 = rt_retain(v_5968);
VN_OWN Val vn_t22229 = rt_retain(v_5969);
rt_call_top(fn_1001_parseHandleClauseSlice, 4, (Val[]){vn_t22226, vn_t22227, vn_t22228, vn_t22229});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t22230 = rt_retain(v_5967);
VN_OWN Val vn_t22231 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22232 = rt_retain(v_5964);
(rt_array_set(vn_t22230, vn_t22231, vn_t22232), rt_retain(g_ctor_0));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5976 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22233 = ({
VN_OWN Val vn_t22235 = rt_retain(v_5971);
rt_retain(rt_rec_get(vn_t22235, 178));
});
VN_OWN Val vn_t22234 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22233, vn_t22234)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22236 = ({
VN_OWN Val vn_t22238 = rt_retain(v_5971);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22238});
});
VN_OWN Val vn_t22237 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t22236, vn_t22237)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22239 = ({
VN_OWN Val vn_t22241 = rt_retain(v_5971);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22241});
});
VN_OWN Val vn_t22240 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t22239, vn_t22240)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22242 = ({
VN_OWN Val vn_t22244 = rt_retain(v_5971);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22244});
});
VN_OWN Val vn_t22243 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22242, vn_t22243)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22245 = rt_retain(v_5966);
VN_OWN Val vn_t22246 = rt_int((int64_t)1LL);
rt_add(vn_t22245, vn_t22246);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22247 = ({
VN_OWN Val vn_t22249 = rt_retain(v_5971);
rt_retain(rt_rec_get(vn_t22249, 178));
});
VN_OWN Val vn_t22248 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22247, vn_t22248)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22250 = ({
VN_OWN Val vn_t22252 = rt_retain(v_5971);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22252});
});
VN_OWN Val vn_t22251 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t22250, vn_t22251)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22253 = ({
VN_OWN Val vn_t22255 = rt_retain(v_5971);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22255});
});
VN_OWN Val vn_t22254 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t22253, vn_t22254)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22256 = ({
VN_OWN Val vn_t22258 = rt_retain(v_5971);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22258});
});
VN_OWN Val vn_t22257 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t22256, vn_t22257)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22259 = rt_retain(v_5966);
VN_OWN Val vn_t22260 = rt_int((int64_t)1LL);
rt_sub(vn_t22259, vn_t22260);
})) : (rt_retain(v_5966));
}));
});
Val vn_ta_0 = rt_retain(v_5963);
Val vn_ta_1 = ({
VN_OWN Val vn_t22261 = rt_retain(v_5964);
VN_OWN Val vn_t22262 = rt_int((int64_t)1LL);
rt_add(vn_t22261, vn_t22262);
});
Val vn_ta_2 = rt_retain(v_5965);
Val vn_ta_3 = rt_retain(v_5976);
Val vn_ta_4 = rt_retain(v_5967);
Val vn_ta_5 = rt_retain(v_5968);
Val vn_ta_6 = rt_retain(v_5969);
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
if (!vn_t22193) rt_match_fail();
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
Val fn_1004_parseHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22263 = rt_retain(args[0]);
int vn_t22264 = 0;
if (!vn_t22264) {
if (rt_is_adt(vn_t22263) && rt_adt_tag(vn_t22263) == 0) {
vn_t22264 = 1;
{
{ VN_OWN Val v_5977 = ({
VN_OWN Val vn_t22265 = rt_str_new("handle", 6);
rt_call_top(fn_828_expectKw, 1, (Val[]){vn_t22265});
});
{ VN_OWN Val v_5978 = ({
VN_OWN Val vn_t22266 = rt_int((int64_t)1LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t22266});
});
{ VN_OWN Val v_5979 = ({
VN_OWN Val vn_t22267 = rt_int((int64_t)0LL);
rt_call_top(fn_814_pget, 1, (Val[]){vn_t22267});
});
{ VN_OWN Val v_5980 = ({
VN_OWN Val vn_t22268 = rt_retain(v_5979);
VN_OWN Val vn_t22269 = rt_retain(v_5978);
VN_OWN Val vn_t22270 = ({
VN_OWN Val vn_t22271 = rt_retain(v_5979);
rt_array_length(vn_t22271);
});
VN_OWN Val vn_t22272 = rt_int((int64_t)0LL);
rt_call_top(fn_998_findHandleBraceIdx, 4, (Val[]){vn_t22268, vn_t22269, vn_t22270, vn_t22272});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22273 = rt_retain(v_5980);
VN_OWN Val vn_t22274 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t22273, vn_t22274)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5981 = ({
VN_OWN Val vn_t22275 = rt_retain(v_5978);
VN_OWN Val vn_t22276 = rt_retain(v_5980);
rt_call_top(fn_893_parseSliceExpr, 2, (Val[]){vn_t22275, vn_t22276});
});
{ VN_OWN Val v_5982 = ({
VN_OWN Val vn_t22277 = rt_retain(v_5979);
VN_OWN Val vn_t22278 = ({
VN_OWN Val vn_t22279 = rt_retain(v_5980);
VN_OWN Val vn_t22280 = rt_int((int64_t)1LL);
rt_add(vn_t22279, vn_t22280);
});
VN_OWN Val vn_t22281 = ({
VN_OWN Val vn_t22282 = rt_retain(v_5979);
rt_array_length(vn_t22282);
});
VN_OWN Val vn_t22283 = rt_int((int64_t)1LL);
rt_call_top(fn_999_findBraceCloseFrom, 4, (Val[]){vn_t22277, vn_t22278, vn_t22281, vn_t22283});
});
{ VN_OWN Val v_5983 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22284 = rt_retain(v_5982);
VN_OWN Val vn_t22285 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t22284, vn_t22285)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22286 = rt_str_new("unterminated brace handler block", 32);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t22286});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5984 = ({
VN_OWN Val vn_t22287 = rt_retain(g_ctor_0);
rt_array_new(vn_t22287);
});
{ VN_OWN Val v_5985 = ({
VN_OWN Val vn_t22288 = rt_retain(g_ctor_0);
rt_array_new(vn_t22288);
});
{ VN_OWN Val v_5986 = ({
VN_OWN Val vn_t22289 = rt_retain(v_5985);
VN_OWN Val vn_t22290 = rt_retain(g_ctor_3);
(rt_array_push(vn_t22289, vn_t22290), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5987 = ({
VN_OWN Val vn_t22291 = rt_retain(v_5979);
VN_OWN Val vn_t22292 = ({
VN_OWN Val vn_t22293 = rt_retain(v_5980);
VN_OWN Val vn_t22294 = rt_int((int64_t)1LL);
rt_add(vn_t22293, vn_t22294);
});
VN_OWN Val vn_t22295 = rt_retain(v_5982);
VN_OWN Val vn_t22296 = rt_retain(v_5984);
VN_OWN Val vn_t22297 = rt_retain(v_5985);
rt_call_top(fn_1002_parseBraceHandleClauses, 5, (Val[]){vn_t22291, vn_t22292, vn_t22295, vn_t22296, vn_t22297});
});
{ VN_OWN Val v_5988 = ({
VN_OWN Val vn_t22298 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22299 = ({
VN_OWN Val vn_t22300 = rt_retain(v_5982);
VN_OWN Val vn_t22301 = rt_int((int64_t)1LL);
rt_add(vn_t22300, vn_t22301);
});
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22298, vn_t22299});
});
vn_result = ({
VN_OWN Val vn_t22302 = rt_retain(v_5981);
VN_OWN Val vn_t22303 = ({
VN_OWN Val vn_t22304 = rt_retain(v_5985);
VN_OWN Val vn_t22305 = rt_int((int64_t)0LL);
rt_array_get(vn_t22304, vn_t22305);
});
VN_OWN Val vn_t22306 = rt_retain(v_5984);
rt_alloc_adt(98, 3, (Val[]){vn_t22302, vn_t22303, vn_t22306});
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
{ VN_OWN Val v_5989 = ({
VN_OWN Val vn_t22307 = rt_retain(g_ctor_0);
rt_call_top(fn_832_pExprStart, 1, (Val[]){vn_t22307});
});
{ VN_OWN Val v_5990 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22308 = ({
VN_OWN Val vn_t22311 = ({
VN_OWN Val vn_t22310 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22310});
});
rt_retain(rt_rec_get(vn_t22311, 178));
});
VN_OWN Val vn_t22309 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22308, vn_t22309)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22312 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t22312});
})) : (({
VN_OWN Val vn_t22313 = rt_str_new("expected newline after handle expression", 40);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t22313});
}));
});
{ VN_OWN Val v_5991 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22314 = ({
VN_OWN Val vn_t22317 = ({
VN_OWN Val vn_t22316 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22316});
});
rt_retain(rt_rec_get(vn_t22317, 178));
});
VN_OWN Val vn_t22315 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t22314, vn_t22315)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22318 = rt_str_new("expected indented handler clauses", 33);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t22318});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5992 = ({
VN_OWN Val vn_t22319 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t22319});
});
{ VN_OWN Val v_5993 = ({
VN_OWN Val vn_t22320 = rt_retain(g_ctor_0);
rt_array_new(vn_t22320);
});
{ VN_OWN Val v_5994 = ({
VN_OWN Val vn_t22321 = rt_retain(g_ctor_0);
rt_array_new(vn_t22321);
});
{ VN_OWN Val v_5995 = ({
VN_OWN Val vn_t22322 = rt_retain(v_5994);
VN_OWN Val vn_t22323 = rt_retain(g_ctor_3);
(rt_array_push(vn_t22322, vn_t22323), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5996 = ({
VN_OWN Val vn_t22324 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t22324});
});
{ VN_OWN Val v_5997 = ({
VN_OWN Val vn_t22325 = rt_retain(v_5993);
VN_OWN Val vn_t22326 = rt_retain(v_5994);
rt_call_top(fn_1005_parseHandleClauses, 2, (Val[]){vn_t22325, vn_t22326});
});
{ VN_OWN Val v_5998 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22327 = ({
VN_OWN Val vn_t22330 = ({
VN_OWN Val vn_t22329 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22329});
});
rt_retain(rt_rec_get(vn_t22330, 178));
});
VN_OWN Val vn_t22328 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t22327, vn_t22328)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22331 = rt_str_new("unterminated handle expression", 30);
rt_call_top(fn_821_perr, 1, (Val[]){vn_t22331});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5999 = ({
VN_OWN Val vn_t22332 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t22332});
});
vn_result = ({
VN_OWN Val vn_t22333 = rt_retain(v_5989);
VN_OWN Val vn_t22334 = ({
VN_OWN Val vn_t22335 = rt_retain(v_5994);
VN_OWN Val vn_t22336 = rt_int((int64_t)0LL);
rt_array_get(vn_t22335, vn_t22336);
});
VN_OWN Val vn_t22337 = rt_retain(v_5993);
rt_alloc_adt(98, 3, (Val[]){vn_t22333, vn_t22334, vn_t22337});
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
if (!vn_t22264) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1005_parseHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22338 = rt_retain(args[0]);
VN_OWN Val vn_t22339 = rt_retain(args[1]);
int vn_t22340 = 0;
if (!vn_t22340) {
VN_OWN Val v_6000 = rt_retain(vn_t22338);
VN_OWN Val v_6001 = rt_retain(vn_t22339);
vn_t22340 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22341 = ({
VN_OWN Val vn_t22344 = ({
VN_OWN Val vn_t22343 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22343});
});
rt_retain(rt_rec_get(vn_t22344, 178));
});
VN_OWN Val vn_t22342 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t22341, vn_t22342)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22345 = ({
VN_OWN Val vn_t22348 = ({
VN_OWN Val vn_t22347 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22347});
});
rt_retain(rt_rec_get(vn_t22348, 178));
});
VN_OWN Val vn_t22346 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22345, vn_t22346)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22349 = rt_str_new("unterminated handle expression", 30);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t22349});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6002 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22350 = rt_str_new("return", 6);
rt_call_top(fn_824_isKw, 1, (Val[]){vn_t22350});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6003 = ({
VN_OWN Val vn_t22351 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t22351});
});
({
VN_OWN Val v_6004 = ({
VN_OWN Val vn_t22352 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t22352});
});
({
VN_OWN Val v_6005 = ({
VN_OWN Val vn_t22353 = rt_str_new("->", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t22353});
});
({
VN_OWN Val v_6006 = ({
VN_OWN Val vn_t22354 = rt_retain(g_ctor_0);
rt_call_top(fn_881_parseBranch, 1, (Val[]){vn_t22354});
});
({
VN_OWN Val v_6007 = ({
VN_OWN Val vn_t22355 = rt_retain(v_6001);
VN_OWN Val vn_t22356 = rt_retain(v_6004);
VN_OWN Val vn_t22357 = rt_retain(v_6006);
rt_call_top(fn_1000_setReturnClause, 3, (Val[]){vn_t22355, vn_t22356, vn_t22357});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_6008 = ({
VN_OWN Val vn_t22359 = ({
VN_OWN Val vn_t22358 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22358});
});
rt_retain(rt_rec_get(vn_t22359, 179));
});
({
VN_OWN Val v_6009 = ({
VN_OWN Val vn_t22360 = rt_retain(g_ctor_0);
rt_call_top(fn_993_parseHandlerKind, 1, (Val[]){vn_t22360});
});
({
VN_OWN Val v_6010 = ({
VN_OWN Val vn_t22361 = rt_retain(g_ctor_0);
rt_call_top(fn_842_parseQualifiedName, 1, (Val[]){vn_t22361});
});
({
VN_OWN Val v_6011 = ({
VN_OWN Val vn_t22362 = rt_retain(g_ctor_0);
rt_array_new(vn_t22362);
});
({
VN_OWN Val v_6012 = ({
VN_OWN Val vn_t22363 = rt_retain(v_6011);
rt_call_top(fn_1006_parseHandleClausePats, 1, (Val[]){vn_t22363});
});
({
VN_OWN Val v_6013 = ({
VN_OWN Val vn_t22364 = rt_str_new("->", 2);
rt_call_top(fn_827_expectSym, 1, (Val[]){vn_t22364});
});
({
VN_OWN Val v_6014 = ({
VN_OWN Val vn_t22365 = rt_retain(g_ctor_0);
rt_call_top(fn_881_parseBranch, 1, (Val[]){vn_t22365});
});
({
VN_OWN Val vn_t22366 = rt_retain(v_6000);
VN_OWN Val vn_t22367 = ({
VN_OWN Val vn_t22368 = rt_retain(v_6009);
VN_OWN Val vn_t22369 = rt_retain(v_6010);
VN_OWN Val vn_t22370 = rt_retain(v_6011);
VN_OWN Val vn_t22371 = rt_retain(v_6014);
VN_OWN Val vn_t22372 = rt_retain(v_6008);
rt_alloc_adt(78, 5, (Val[]){vn_t22368, vn_t22369, vn_t22370, vn_t22371, vn_t22372});
});
(rt_array_push(vn_t22366, vn_t22367), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_6015 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22373 = ({
VN_OWN Val vn_t22376 = ({
VN_OWN Val vn_t22375 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22375});
});
rt_retain(rt_rec_get(vn_t22376, 178));
});
VN_OWN Val vn_t22374 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22373, vn_t22374)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22377 = rt_retain(g_ctor_0);
rt_call_top(fn_818_padvance, 1, (Val[]){vn_t22377});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6016 = ({
VN_OWN Val vn_t22378 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t22378});
});
Val vn_ta_0 = rt_retain(v_6000);
Val vn_ta_1 = rt_retain(v_6001);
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
if (!vn_t22340) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1006_parseHandleClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22379 = rt_retain(args[0]);
int vn_t22380 = 0;
if (!vn_t22380) {
VN_OWN Val v_6017 = rt_retain(vn_t22379);
vn_t22380 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22381 = rt_str_new("->", 2);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t22381});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22382 = ({
VN_OWN Val vn_t22385 = ({
VN_OWN Val vn_t22384 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22384});
});
rt_retain(rt_rec_get(vn_t22385, 178));
});
VN_OWN Val vn_t22383 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22382, vn_t22383)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22386 = ({
VN_OWN Val vn_t22389 = ({
VN_OWN Val vn_t22388 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22388});
});
rt_retain(rt_rec_get(vn_t22389, 178));
});
VN_OWN Val vn_t22387 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t22386, vn_t22387)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22390 = ({
VN_OWN Val vn_t22393 = ({
VN_OWN Val vn_t22392 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22392});
});
rt_retain(rt_rec_get(vn_t22393, 178));
});
VN_OWN Val vn_t22391 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22390, vn_t22391)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22394 = rt_str_new("expected '->' in handler clause", 31);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t22394});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6018 = ({
VN_OWN Val vn_t22395 = rt_retain(v_6017);
VN_OWN Val vn_t22396 = ({
VN_OWN Val vn_t22397 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t22397});
});
(rt_array_push(vn_t22395, vn_t22396), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6017);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t22380) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1007_parseClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22398 = rt_retain(args[0]);
int vn_t22399 = 0;
if (!vn_t22399) {
VN_OWN Val v_6019 = rt_retain(vn_t22398);
vn_t22399 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22400 = rt_str_new("=", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t22400});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22401 = rt_str_new("|", 1);
rt_call_top(fn_823_isSym, 1, (Val[]){vn_t22401});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22402 = ({
VN_OWN Val vn_t22405 = ({
VN_OWN Val vn_t22404 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22404});
});
rt_retain(rt_rec_get(vn_t22405, 178));
});
VN_OWN Val vn_t22403 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22402, vn_t22403)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22406 = ({
VN_OWN Val vn_t22409 = ({
VN_OWN Val vn_t22408 = rt_int((int64_t)1LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t22408});
});
rt_retain(rt_rec_get(vn_t22409, 178));
});
VN_OWN Val vn_t22407 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t22406, vn_t22407)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22410 = ({
VN_OWN Val vn_t22413 = ({
VN_OWN Val vn_t22412 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t22412});
});
rt_retain(rt_rec_get(vn_t22413, 178));
});
VN_OWN Val vn_t22411 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22410, vn_t22411)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22414 = ({
VN_OWN Val vn_t22416 = ({
VN_OWN Val vn_t22417 = rt_int((int64_t)2LL);
rt_call_top(fn_817_ppeek, 1, (Val[]){vn_t22417});
});
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22416});
});
VN_OWN Val vn_t22415 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t22414, vn_t22415)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22418 = ({
VN_OWN Val vn_t22421 = ({
VN_OWN Val vn_t22420 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22420});
});
rt_retain(rt_rec_get(vn_t22421, 178));
});
VN_OWN Val vn_t22419 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22418, vn_t22419)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22422 = ({
VN_OWN Val vn_t22425 = ({
VN_OWN Val vn_t22424 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22424});
});
rt_retain(rt_rec_get(vn_t22425, 178));
});
VN_OWN Val vn_t22423 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t22422, vn_t22423)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22426 = ({
VN_OWN Val vn_t22429 = ({
VN_OWN Val vn_t22428 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22428});
});
rt_retain(rt_rec_get(vn_t22429, 178));
});
VN_OWN Val vn_t22427 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22426, vn_t22427)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22430 = rt_str_new("expected '=' in function clause", 31);
vn_result = rt_tail_make(fn_821_perr, 1, (Val[]){vn_t22430});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6020 = ({
VN_OWN Val vn_t22431 = rt_retain(v_6019);
VN_OWN Val vn_t22432 = ({
VN_OWN Val vn_t22433 = rt_retain(g_ctor_0);
rt_call_top(fn_844_parsePatAtom, 1, (Val[]){vn_t22433});
});
(rt_array_push(vn_t22431, vn_t22432), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6019);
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
if (!vn_t22399) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1008_prescanFixities(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22434 = rt_retain(args[0]);
int vn_t22435 = 0;
if (!vn_t22435) {
VN_OWN Val v_6021 = rt_retain(vn_t22434);
vn_t22435 = 1;
{
{ VN_OWN Val v_6022 = ({
VN_OWN Val vn_t22436 = rt_retain(v_6021);
rt_array_length(vn_t22436);
});
{ VN_OWN Val v_6023 = ({
VN_OWN Val vn_t22437 = rt_retain(v_6021);
VN_OWN Val vn_t22438 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22439 = rt_retain(v_6022);
rt_call_top(fn_1009_prescanFixitiesGo, 3, (Val[]){vn_t22437, vn_t22438, vn_t22439});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t22435) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1009_prescanFixitiesGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22440 = rt_retain(args[0]);
VN_OWN Val vn_t22441 = rt_retain(args[1]);
VN_OWN Val vn_t22442 = rt_retain(args[2]);
int vn_t22443 = 0;
if (!vn_t22443) {
VN_OWN Val v_6024 = rt_retain(vn_t22440);
VN_OWN Val v_6025 = rt_retain(vn_t22441);
VN_OWN Val v_6026 = rt_retain(vn_t22442);
vn_t22443 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22444 = rt_retain(v_6025);
VN_OWN Val vn_t22445 = rt_retain(v_6026);
rt_retain(vn_bool(rt_ge(vn_t22444, vn_t22445)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6027 = ({
VN_OWN Val vn_t22446 = rt_retain(v_6024);
VN_OWN Val vn_t22447 = rt_retain(v_6025);
rt_array_get(vn_t22446, vn_t22447);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22448 = ({
VN_OWN Val vn_t22450 = rt_retain(v_6027);
rt_retain(rt_rec_get(vn_t22450, 178));
});
VN_OWN Val vn_t22449 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t22448, vn_t22449)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22451 = ({
VN_OWN Val vn_t22453 = rt_retain(v_6027);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22453});
});
VN_OWN Val vn_t22452 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t22451, vn_t22452)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22454 = ({
VN_OWN Val vn_t22456 = rt_retain(v_6027);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22456});
});
VN_OWN Val vn_t22455 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t22454, vn_t22455)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22457 = ({
VN_OWN Val vn_t22459 = rt_retain(v_6027);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22459});
});
VN_OWN Val vn_t22458 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t22457, vn_t22458)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6028 = ({
VN_OWN Val vn_t22460 = rt_retain(v_6024);
VN_OWN Val vn_t22461 = rt_retain(v_6025);
VN_OWN Val vn_t22462 = rt_retain(v_6026);
VN_OWN Val vn_t22463 = ({
VN_OWN Val vn_t22464 = rt_retain(v_6027);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22464});
});
rt_call_top(fn_1010_prescanFixityAt, 4, (Val[]){vn_t22460, vn_t22461, vn_t22462, vn_t22463});
});
Val vn_ta_0 = rt_retain(v_6024);
Val vn_ta_1 = ({
VN_OWN Val vn_t22465 = rt_retain(v_6025);
VN_OWN Val vn_t22466 = rt_int((int64_t)1LL);
rt_add(vn_t22465, vn_t22466);
});
Val vn_ta_2 = rt_retain(v_6026);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_6024);
Val vn_ta_1 = ({
VN_OWN Val vn_t22467 = rt_retain(v_6025);
VN_OWN Val vn_t22468 = rt_int((int64_t)1LL);
rt_add(vn_t22467, vn_t22468);
});
Val vn_ta_2 = rt_retain(v_6026);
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
if (!vn_t22443) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1010_prescanFixityAt(Val *env, Val *args) {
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
VN_OWN Val vn_t22469 = rt_retain(args[0]);
VN_OWN Val vn_t22470 = rt_retain(args[1]);
VN_OWN Val vn_t22471 = rt_retain(args[2]);
VN_OWN Val vn_t22472 = rt_retain(args[3]);
int vn_t22473 = 0;
if (!vn_t22473) {
VN_OWN Val v_6029 = rt_retain(vn_t22469);
VN_OWN Val v_6030 = rt_retain(vn_t22470);
VN_OWN Val v_6031 = rt_retain(vn_t22471);
VN_OWN Val v_6032 = rt_retain(vn_t22472);
vn_t22473 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22474 = ({
VN_OWN Val vn_t22476 = rt_retain(v_6030);
VN_OWN Val vn_t22477 = rt_int((int64_t)2LL);
rt_add(vn_t22476, vn_t22477);
});
VN_OWN Val vn_t22475 = rt_retain(v_6031);
rt_retain(vn_bool(rt_lt(vn_t22474, vn_t22475)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6033 = ({
VN_OWN Val vn_t22478 = rt_retain(v_6029);
VN_OWN Val vn_t22479 = ({
VN_OWN Val vn_t22480 = rt_retain(v_6030);
VN_OWN Val vn_t22481 = rt_int((int64_t)1LL);
rt_add(vn_t22480, vn_t22481);
});
rt_array_get(vn_t22478, vn_t22479);
});
{ VN_OWN Val v_6034 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22482 = rt_retain(v_6032);
VN_OWN Val vn_t22483 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t22482, vn_t22483)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22484 = rt_retain(v_6032);
VN_OWN Val vn_t22485 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t22484, vn_t22485)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22486 = ({
VN_OWN Val vn_t22488 = rt_retain(v_6033);
rt_retain(rt_rec_get(vn_t22488, 178));
});
VN_OWN Val vn_t22487 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t22486, vn_t22487)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22489 = rt_retain(v_6029);
VN_OWN Val vn_t22490 = ({
VN_OWN Val vn_t22491 = rt_retain(v_6030);
VN_OWN Val vn_t22492 = rt_int((int64_t)2LL);
rt_add(vn_t22491, vn_t22492);
});
VN_OWN Val vn_t22493 = rt_retain(v_6031);
VN_OWN Val vn_t22494 = ({
VN_OWN Val vn_t22495 = ({
VN_OWN Val vn_t22497 = ({
VN_OWN Val vn_t22499 = rt_retain(v_6033);
rt_call_top(fn_163_tokInt, 1, (Val[]){vn_t22499});
});
VN_OWN Val vn_t22498 = rt_int((int64_t)4LL);
rt_mul(vn_t22497, vn_t22498);
});
VN_OWN Val vn_t22496 = rt_retain(v_6034);
rt_add(vn_t22495, vn_t22496);
});
vn_result = rt_tail_make(fn_1011_prescanFixityOps, 4, (Val[]){vn_t22489, vn_t22490, vn_t22493, vn_t22494});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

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
if (!vn_t22473) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1011_prescanFixityOps(Val *env, Val *args) {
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
VN_OWN Val vn_t22500 = rt_retain(args[0]);
VN_OWN Val vn_t22501 = rt_retain(args[1]);
VN_OWN Val vn_t22502 = rt_retain(args[2]);
VN_OWN Val vn_t22503 = rt_retain(args[3]);
int vn_t22504 = 0;
if (!vn_t22504) {
VN_OWN Val v_6035 = rt_retain(vn_t22500);
VN_OWN Val v_6036 = rt_retain(vn_t22501);
VN_OWN Val v_6037 = rt_retain(vn_t22502);
VN_OWN Val v_6038 = rt_retain(vn_t22503);
vn_t22504 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22505 = rt_retain(v_6036);
VN_OWN Val vn_t22506 = rt_retain(v_6037);
rt_retain(vn_bool(rt_ge(vn_t22505, vn_t22506)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6039 = ({
VN_OWN Val vn_t22507 = rt_retain(v_6035);
VN_OWN Val vn_t22508 = rt_retain(v_6036);
rt_array_get(vn_t22507, vn_t22508);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22509 = ({
VN_OWN Val vn_t22511 = rt_retain(v_6039);
rt_retain(rt_rec_get(vn_t22511, 178));
});
VN_OWN Val vn_t22510 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22509, vn_t22510)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22512 = ({
VN_OWN Val vn_t22514 = rt_retain(v_6039);
rt_retain(rt_rec_get(vn_t22514, 178));
});
VN_OWN Val vn_t22513 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t22512, vn_t22513)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6040 = ({
VN_OWN Val vn_t22515 = get_26_gFixities();
VN_OWN Val vn_t22516 = ({
VN_OWN Val vn_t22517 = rt_retain(v_6039);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22517});
});
VN_OWN Val vn_t22518 = rt_retain(v_6038);
(rt_map_set(vn_t22515, vn_t22516, vn_t22518), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22519 = ({
VN_OWN Val vn_t22521 = rt_retain(v_6036);
VN_OWN Val vn_t22522 = rt_int((int64_t)1LL);
rt_add(vn_t22521, vn_t22522);
});
VN_OWN Val vn_t22520 = rt_retain(v_6037);
rt_retain(vn_bool(rt_lt(vn_t22519, vn_t22520)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6041 = ({
VN_OWN Val vn_t22523 = rt_retain(v_6035);
VN_OWN Val vn_t22524 = ({
VN_OWN Val vn_t22525 = rt_retain(v_6036);
VN_OWN Val vn_t22526 = rt_int((int64_t)1LL);
rt_add(vn_t22525, vn_t22526);
});
rt_array_get(vn_t22523, vn_t22524);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22527 = ({
VN_OWN Val vn_t22529 = rt_retain(v_6041);
rt_retain(rt_rec_get(vn_t22529, 178));
});
VN_OWN Val vn_t22528 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22527, vn_t22528)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22530 = ({
VN_OWN Val vn_t22532 = rt_retain(v_6041);
rt_call_top(fn_162_tokStr, 1, (Val[]){vn_t22532});
});
VN_OWN Val vn_t22531 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t22530, vn_t22531)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6035);
Val vn_ta_1 = ({
VN_OWN Val vn_t22533 = rt_retain(v_6036);
VN_OWN Val vn_t22534 = rt_int((int64_t)2LL);
rt_add(vn_t22533, vn_t22534);
});
Val vn_ta_2 = rt_retain(v_6037);
Val vn_ta_3 = rt_retain(v_6038);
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
if (!vn_t22504) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1012_parseModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22535 = rt_retain(args[0]);
VN_OWN Val vn_t22536 = rt_retain(args[1]);
int vn_t22537 = 0;
if (!vn_t22537) {
VN_OWN Val v_6042 = rt_retain(vn_t22535);
VN_OWN Val v_6043 = rt_retain(vn_t22536);
vn_t22537 = 1;
{
{ VN_OWN Val v_6044 = ({
VN_OWN Val vn_t22538 = ({
VN_OWN Val vn_t22539 = rt_retain(v_6043);
rt_read_file(vn_t22539);
});
VN_OWN Val vn_t22540 = rt_retain(v_6043);
rt_call_top(fn_812_lexSource, 2, (Val[]){vn_t22538, vn_t22540});
});
{ VN_OWN Val v_6045 = ({
VN_OWN Val vn_t22541 = rt_retain(v_6044);
rt_call_top(fn_1008_prescanFixities, 1, (Val[]){vn_t22541});
});
{ VN_OWN Val v_6046 = ({
VN_OWN Val vn_t22542 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22543 = rt_retain(v_6044);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22542, vn_t22543});
});
{ VN_OWN Val v_6047 = ({
VN_OWN Val vn_t22544 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22545 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22544, vn_t22545});
});
{ VN_OWN Val v_6048 = ({
VN_OWN Val vn_t22546 = rt_int((int64_t)2LL);
VN_OWN Val vn_t22547 = rt_int((int64_t)0LL);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22546, vn_t22547});
});
{ VN_OWN Val v_6049 = ({
VN_OWN Val vn_t22548 = rt_int((int64_t)3LL);
VN_OWN Val vn_t22549 = rt_retain(v_6043);
rt_call_top(fn_815_pset, 2, (Val[]){vn_t22548, vn_t22549});
});
{ VN_OWN Val v_6050 = ({
VN_OWN Val vn_t22550 = rt_retain(g_ctor_0);
rt_array_new(vn_t22550);
});
{ VN_OWN Val v_6051 = ({
VN_OWN Val vn_t22551 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t22551});
});
{ VN_OWN Val v_6052 = ({
VN_OWN Val vn_t22552 = rt_retain(v_6050);
rt_call_top(fn_1013_parseModuleDecls, 1, (Val[]){vn_t22552});
});
{
VN_OWN Val vn_t22553 = rt_retain(v_6042);
VN_OWN Val vn_t22554 = rt_retain(v_6043);
VN_OWN Val vn_t22555 = rt_retain(v_6050);
vn_result = rt_tail_make(fn_167_mkSurfaceModule, 3, (Val[]){vn_t22553, vn_t22554, vn_t22555});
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
if (!vn_t22537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1013_parseModuleDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22556 = rt_retain(args[0]);
int vn_t22557 = 0;
if (!vn_t22557) {
VN_OWN Val v_6053 = rt_retain(vn_t22556);
vn_t22557 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22558 = ({
VN_OWN Val vn_t22561 = ({
VN_OWN Val vn_t22560 = rt_retain(g_ctor_0);
rt_call_top(fn_816_pcur, 1, (Val[]){vn_t22560});
});
rt_retain(rt_rec_get(vn_t22561, 178));
});
VN_OWN Val vn_t22559 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22558, vn_t22559)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6054 = ({
VN_OWN Val vn_t22562 = rt_retain(v_6053);
VN_OWN Val vn_t22563 = ({
VN_OWN Val vn_t22564 = rt_retain(g_ctor_0);
rt_call_top(fn_985_parseTopDecl, 1, (Val[]){vn_t22564});
});
(rt_array_push(vn_t22562, vn_t22563), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6055 = ({
VN_OWN Val vn_t22565 = rt_retain(g_ctor_0);
rt_call_top(fn_819_pskipNewlines, 1, (Val[]){vn_t22565});
});
Val vn_ta_0 = rt_retain(v_6053);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t22557) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1014_makeRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22566 = rt_retain(args[0]);
int vn_t22567 = 0;
if (!vn_t22567) {
if (rt_is_adt(vn_t22566) && rt_adt_tag(vn_t22566) == 0) {
vn_t22567 = 1;
{
vn_result = ({
VN_OWN Val vn_t22568 = rt_str_new(".", 1);
VN_OWN Val vn_t22569 = rt_str_new("prelude/Prelude.vuna", 20);
VN_OWN Val vn_t22570 = rt_str_new("__Entry", 7);
rt_alloc_rec(3, (const uint32_t[]){188, 189, 190}, (const Val[]){vn_t22568, vn_t22569, vn_t22570});
});
goto vn_loop_done;

}


}
}
if (!vn_t22567) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1016_preludePath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22571 = rt_retain(args[0]);
int vn_t22572 = 0;
if (!vn_t22572) {
if (rt_is_adt(vn_t22571) && rt_adt_tag(vn_t22571) == 0) {
vn_t22572 = 1;
{
vn_result = ({
VN_OWN Val vn_t22575 = ({
VN_OWN Val vn_t22573 = get_32_gRootBox();
VN_OWN Val vn_t22574 = rt_int((int64_t)0LL);
rt_array_get(vn_t22573, vn_t22574);
});
rt_retain(rt_rec_get(vn_t22575, 189));
});
goto vn_loop_done;

}


}
}
if (!vn_t22572) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1017_entryModuleName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22576 = rt_retain(args[0]);
int vn_t22577 = 0;
if (!vn_t22577) {
if (rt_is_adt(vn_t22576) && rt_adt_tag(vn_t22576) == 0) {
vn_t22577 = 1;
{
vn_result = ({
VN_OWN Val vn_t22580 = ({
VN_OWN Val vn_t22578 = get_32_gRootBox();
VN_OWN Val vn_t22579 = rt_int((int64_t)0LL);
rt_array_get(vn_t22578, vn_t22579);
});
rt_retain(rt_rec_get(vn_t22580, 190));
});
goto vn_loop_done;

}


}
}
if (!vn_t22577) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1018_setProjectPaths(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22581 = rt_retain(args[0]);
VN_OWN Val vn_t22582 = rt_retain(args[1]);
VN_OWN Val vn_t22583 = rt_retain(args[2]);
int vn_t22584 = 0;
if (!vn_t22584) {
VN_OWN Val v_6056 = rt_retain(vn_t22581);
VN_OWN Val v_6057 = rt_retain(vn_t22582);
VN_OWN Val v_6058 = rt_retain(vn_t22583);
vn_t22584 = 1;
{
{ VN_OWN Val v_6059 = ({
VN_OWN Val vn_t22585 = get_32_gRootBox();
VN_OWN Val vn_t22586 = rt_int((int64_t)0LL);
rt_array_get(vn_t22585, vn_t22586);
});
vn_result = ({
VN_OWN Val vn_t22587 = get_32_gRootBox();
VN_OWN Val vn_t22588 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22589 = ({
VN_OWN Val vn_t22590 = rt_retain(v_6059);
VN_OWN Val vn_t22591 = ({
VN_OWN Val vn_t22593 = rt_retain(v_6056);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t22593});
});
VN_OWN Val vn_t22592 = rt_rec_set(vn_t22590, 188, vn_t22591);
VN_OWN Val vn_t22594 = rt_retain(v_6057);
VN_OWN Val vn_t22595 = rt_rec_set(vn_t22592, 189, vn_t22594);
VN_OWN Val vn_t22596 = rt_retain(v_6058);
VN_OWN Val vn_t22597 = rt_rec_set(vn_t22595, 190, vn_t22596);
rt_retain(vn_t22597);
});
(rt_array_set(vn_t22587, vn_t22588, vn_t22589), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t22584) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1019_kindName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22598 = rt_retain(args[0]);
int vn_t22599 = 0;
if (!vn_t22599) {
VN_OWN Val v_6060 = rt_retain(vn_t22598);
vn_t22599 = 1;
{
{
VN_OWN Val vn_t22600 = rt_retain(v_6060);
int vn_t22601 = 0;
if (!vn_t22601) {
if (rt_is_adt(vn_t22600) && rt_adt_tag(vn_t22600) == 193) {
vn_t22601 = 1;
{
vn_result = rt_str_new("lib", 3);
goto vn_loop_done;

}


}
}
if (!vn_t22601) {
if (rt_is_adt(vn_t22600) && rt_adt_tag(vn_t22600) == 194) {
vn_t22601 = 1;
{
vn_result = rt_str_new("app", 3);
goto vn_loop_done;

}


}
}
if (!vn_t22601) {
if (rt_is_adt(vn_t22600) && rt_adt_tag(vn_t22600) == 195) {
vn_t22601 = 1;
{
vn_result = rt_str_new("test", 4);
goto vn_loop_done;

}


}
}
if (!vn_t22601) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t22599) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1020_kindForPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22602 = rt_retain(args[0]);
VN_OWN Val vn_t22603 = rt_retain(args[1]);
int vn_t22604 = 0;
if (!vn_t22604) {
VN_OWN Val v_6061 = rt_retain(vn_t22602);
VN_OWN Val v_6062 = rt_retain(vn_t22603);
vn_t22604 = 1;
{
{ VN_OWN Val v_6063 = ({
VN_OWN Val vn_t22605 = rt_retain(v_6061);
VN_OWN Val vn_t22606 = rt_retain(v_6062);
rt_call_top(fn_150_pathRelTo, 2, (Val[]){vn_t22605, vn_t22606});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22607 = ({
VN_OWN Val vn_t22609 = rt_retain(v_6063);
VN_OWN Val vn_t22610 = rt_str_new("tests/", 6);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22609, vn_t22610});
});
VN_OWN Val vn_t22608 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22607, vn_t22608)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_195);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22611 = ({
VN_OWN Val vn_t22613 = rt_retain(v_6063);
VN_OWN Val vn_t22614 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22613, vn_t22614});
});
VN_OWN Val vn_t22612 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22611, vn_t22612)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_194);
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_193);
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t22604) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1021_ensureProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22615 = rt_retain(args[0]);
int vn_t22616 = 0;
if (!vn_t22616) {
VN_OWN Val v_6064 = rt_retain(vn_t22615);
vn_t22616 = 1;
{
{ VN_OWN Val v_6065 = ({
VN_OWN Val vn_t22617 = rt_retain(v_6064);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t22617});
});
{
VN_OWN Val vn_t22618 = rt_retain(v_6065);
vn_result = rt_tail_make(fn_1022_loadPackageTree, 1, (Val[]){vn_t22618});
}
goto vn_loop_done;

}

}

}
if (!vn_t22616) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1022_loadPackageTree(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22619 = rt_retain(args[0]);
int vn_t22620 = 0;
if (!vn_t22620) {
VN_OWN Val v_6066 = rt_retain(vn_t22619);
vn_t22620 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22621 = get_38_gPkgVisiting();
VN_OWN Val vn_t22622 = rt_retain(v_6066);
rt_retain(vn_bool(rt_map_has(vn_t22621, vn_t22622)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22623 = ({
VN_OWN Val vn_t22624 = rt_str_new("package dependency cycle involving ", 35);
VN_OWN Val vn_t22625 = rt_retain(v_6066);
rt_str_concat(vn_t22624, vn_t22625);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22623});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22626 = get_37_gPackages();
VN_OWN Val vn_t22627 = rt_retain(v_6066);
rt_retain(vn_bool(rt_map_has(vn_t22626, vn_t22627)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6067 = ({
VN_OWN Val vn_t22628 = rt_retain(v_6066);
VN_OWN Val vn_t22629 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t22628, vn_t22629);
});
{ VN_OWN Val v_6068 = ({
VN_OWN Val vn_t22630 = get_38_gPkgVisiting();
VN_OWN Val vn_t22631 = rt_retain(v_6066);
VN_OWN Val vn_t22632 = rt_int((int64_t)1LL);
(rt_map_set(vn_t22630, vn_t22631, vn_t22632), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6069 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22633 = rt_retain(v_6067);
rt_retain(vn_bool(rt_file_exists(vn_t22633)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6070 = ({
VN_OWN Val vn_t22634 = rt_retain(v_6067);
rt_call_top(fn_741_parsePackageManifest, 1, (Val[]){vn_t22634});
});
({
VN_OWN Val v_6071 = ({
VN_OWN Val vn_t22635 = ({
VN_OWN Val vn_t22636 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22636, 166));
});
VN_OWN Val vn_t22637 = rt_retain(v_6067);
VN_OWN Val vn_t22638 = ({
VN_OWN Val vn_t22639 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22639, 169));
});
VN_OWN Val vn_t22640 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22641 = ({
VN_OWN Val vn_t22642 = ({
VN_OWN Val vn_t22643 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22643, 169));
});
rt_array_length(vn_t22642);
});
rt_call_top(fn_1023_loadDepSpecs, 5, (Val[]){vn_t22635, vn_t22637, vn_t22638, vn_t22640, vn_t22641});
});
({
VN_OWN Val v_6072 = ({
VN_OWN Val vn_t22644 = ({
VN_OWN Val vn_t22645 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22645, 166));
});
VN_OWN Val vn_t22646 = rt_retain(v_6067);
VN_OWN Val vn_t22647 = ({
VN_OWN Val vn_t22648 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22648, 170));
});
VN_OWN Val vn_t22649 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22650 = ({
VN_OWN Val vn_t22651 = ({
VN_OWN Val vn_t22652 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22652, 170));
});
rt_array_length(vn_t22651);
});
rt_call_top(fn_1023_loadDepSpecs, 5, (Val[]){vn_t22644, vn_t22646, vn_t22647, vn_t22649, vn_t22650});
});
({
VN_OWN Val v_6073 = ({
VN_OWN Val vn_t22653 = ({
VN_OWN Val vn_t22654 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22654, 166));
});
VN_OWN Val vn_t22655 = rt_retain(v_6067);
VN_OWN Val vn_t22656 = ({
VN_OWN Val vn_t22657 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22657, 171));
});
VN_OWN Val vn_t22658 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22659 = ({
VN_OWN Val vn_t22660 = ({
VN_OWN Val vn_t22661 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22661, 171));
});
rt_array_length(vn_t22660);
});
rt_call_top(fn_1023_loadDepSpecs, 5, (Val[]){vn_t22653, vn_t22655, vn_t22656, vn_t22658, vn_t22659});
});
({
VN_OWN Val vn_t22662 = ({
VN_OWN Val vn_t22663 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22663, 166));
});
VN_OWN Val vn_t22664 = rt_retain(v_6066);
VN_OWN Val vn_t22665 = rt_retain(v_6067);
VN_OWN Val vn_t22666 = ({
VN_OWN Val vn_t22667 = ({
VN_OWN Val vn_t22668 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22668, 169));
});
rt_call_top(fn_1024_depDirs, 1, (Val[]){vn_t22667});
});
VN_OWN Val vn_t22669 = ({
VN_OWN Val vn_t22670 = ({
VN_OWN Val vn_t22671 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22671, 170));
});
rt_call_top(fn_1024_depDirs, 1, (Val[]){vn_t22670});
});
VN_OWN Val vn_t22672 = ({
VN_OWN Val vn_t22673 = ({
VN_OWN Val vn_t22674 = rt_retain(v_6070);
rt_retain(rt_rec_get(vn_t22674, 171));
});
rt_call_top(fn_1024_depDirs, 1, (Val[]){vn_t22673});
});
rt_alloc_rec(6, (const uint32_t[]){191, 192, 193, 194, 195, 196}, (const Val[]){vn_t22662, vn_t22664, vn_t22665, vn_t22666, vn_t22669, vn_t22672});
});
});
});
});
})) : (({
VN_OWN Val vn_t22675 = rt_str_new("__root", 6);
VN_OWN Val vn_t22676 = rt_retain(v_6066);
VN_OWN Val vn_t22677 = rt_retain(v_6067);
VN_OWN Val vn_t22678 = ({
VN_OWN Val vn_t22679 = rt_retain(g_ctor_0);
rt_array_new(vn_t22679);
});
VN_OWN Val vn_t22680 = ({
VN_OWN Val vn_t22681 = rt_retain(g_ctor_0);
rt_array_new(vn_t22681);
});
VN_OWN Val vn_t22682 = ({
VN_OWN Val vn_t22683 = rt_retain(g_ctor_0);
rt_array_new(vn_t22683);
});
rt_alloc_rec(6, (const uint32_t[]){191, 192, 193, 194, 195, 196}, (const Val[]){vn_t22675, vn_t22676, vn_t22677, vn_t22678, vn_t22680, vn_t22682});
}));
});
{ VN_OWN Val v_6074 = ({
VN_OWN Val vn_t22684 = get_38_gPkgVisiting();
VN_OWN Val vn_t22685 = rt_retain(v_6066);
(rt_map_remove(vn_t22684, vn_t22685), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t22686 = get_37_gPackages();
VN_OWN Val vn_t22687 = rt_retain(v_6066);
VN_OWN Val vn_t22688 = rt_retain(v_6069);
(rt_map_set(vn_t22686, vn_t22687, vn_t22688), rt_retain(g_ctor_0));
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
if (!vn_t22620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1023_loadDepSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t22689 = rt_retain(args[0]);
VN_OWN Val vn_t22690 = rt_retain(args[1]);
VN_OWN Val vn_t22691 = rt_retain(args[2]);
VN_OWN Val vn_t22692 = rt_retain(args[3]);
VN_OWN Val vn_t22693 = rt_retain(args[4]);
int vn_t22694 = 0;
if (!vn_t22694) {
VN_OWN Val v_6075 = rt_retain(vn_t22689);
VN_OWN Val v_6076 = rt_retain(vn_t22690);
VN_OWN Val v_6077 = rt_retain(vn_t22691);
VN_OWN Val v_6078 = rt_retain(vn_t22692);
VN_OWN Val v_6079 = rt_retain(vn_t22693);
vn_t22694 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22695 = rt_retain(v_6078);
VN_OWN Val vn_t22696 = rt_retain(v_6079);
rt_retain(vn_bool(rt_ge(vn_t22695, vn_t22696)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6080 = ({
VN_OWN Val vn_t22697 = rt_retain(v_6077);
VN_OWN Val vn_t22698 = rt_retain(v_6078);
rt_array_get(vn_t22697, vn_t22698);
});
{ VN_OWN Val v_6081 = ({
VN_OWN Val vn_t22699 = ({
VN_OWN Val vn_t22701 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22701, 173));
});
VN_OWN Val vn_t22700 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t22699, vn_t22700);
});
{ VN_OWN Val v_6082 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22702 = rt_retain(v_6081);
rt_retain(vn_bool(rt_file_exists(vn_t22702)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t22703 = ({
VN_OWN Val vn_t22704 = ({
VN_OWN Val vn_t22706 = ({
VN_OWN Val vn_t22708 = ({
VN_OWN Val vn_t22710 = ({
VN_OWN Val vn_t22712 = ({
VN_OWN Val vn_t22714 = ({
VN_OWN Val vn_t22716 = ({
VN_OWN Val vn_t22718 = rt_retain(v_6076);
VN_OWN Val vn_t22719 = rt_str_new(":", 1);
rt_str_concat(vn_t22718, vn_t22719);
});
VN_OWN Val vn_t22717 = ({
VN_OWN Val vn_t22720 = ({
VN_OWN Val vn_t22721 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22721, 174));
});
rt_str_from_int(vn_t22720);
});
rt_str_concat(vn_t22716, vn_t22717);
});
VN_OWN Val vn_t22715 = rt_str_new(": dependency `", 14);
rt_str_concat(vn_t22714, vn_t22715);
});
VN_OWN Val vn_t22713 = ({
VN_OWN Val vn_t22722 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22722, 172));
});
rt_str_concat(vn_t22712, vn_t22713);
});
VN_OWN Val vn_t22711 = rt_str_new("` of package `", 14);
rt_str_concat(vn_t22710, vn_t22711);
});
VN_OWN Val vn_t22709 = rt_retain(v_6075);
rt_str_concat(vn_t22708, vn_t22709);
});
VN_OWN Val vn_t22707 = rt_str_new("` not found at ", 15);
rt_str_concat(vn_t22706, vn_t22707);
});
VN_OWN Val vn_t22705 = ({
VN_OWN Val vn_t22723 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22723, 173));
});
rt_str_concat(vn_t22704, vn_t22705);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t22703});
}));
});
{ VN_OWN Val v_6083 = ({
VN_OWN Val vn_t22724 = ({
VN_OWN Val vn_t22725 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22725, 173));
});
rt_call_top(fn_1022_loadPackageTree, 1, (Val[]){vn_t22724});
});
Val vn_ta_0 = rt_retain(v_6075);
Val vn_ta_1 = rt_retain(v_6076);
Val vn_ta_2 = rt_retain(v_6077);
Val vn_ta_3 = ({
VN_OWN Val vn_t22726 = rt_retain(v_6078);
VN_OWN Val vn_t22727 = rt_int((int64_t)1LL);
rt_add(vn_t22726, vn_t22727);
});
Val vn_ta_4 = rt_retain(v_6079);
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
if (!vn_t22694) rt_match_fail();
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
Val fn_1024_depDirs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22728 = rt_retain(args[0]);
int vn_t22729 = 0;
if (!vn_t22729) {
VN_OWN Val v_6084 = rt_retain(vn_t22728);
vn_t22729 = 1;
{
{ VN_OWN Val v_6085 = ({
VN_OWN Val vn_t22730 = rt_retain(g_ctor_0);
rt_array_new(vn_t22730);
});
{ VN_OWN Val v_6086 = ({
VN_OWN Val vn_t22731 = rt_retain(v_6084);
VN_OWN Val vn_t22732 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22733 = ({
VN_OWN Val vn_t22734 = rt_retain(v_6084);
rt_array_length(vn_t22734);
});
VN_OWN Val vn_t22735 = rt_retain(v_6085);
rt_call_top(fn_1025_depDirsGo, 4, (Val[]){vn_t22731, vn_t22732, vn_t22733, vn_t22735});
});
vn_result = rt_retain(v_6085);
goto vn_loop_done;

}

}

}

}
if (!vn_t22729) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1025_depDirsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t22736 = rt_retain(args[0]);
VN_OWN Val vn_t22737 = rt_retain(args[1]);
VN_OWN Val vn_t22738 = rt_retain(args[2]);
VN_OWN Val vn_t22739 = rt_retain(args[3]);
int vn_t22740 = 0;
if (!vn_t22740) {
VN_OWN Val v_6087 = rt_retain(vn_t22736);
VN_OWN Val v_6088 = rt_retain(vn_t22737);
VN_OWN Val v_6089 = rt_retain(vn_t22738);
VN_OWN Val v_6090 = rt_retain(vn_t22739);
vn_t22740 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22741 = rt_retain(v_6088);
VN_OWN Val vn_t22742 = rt_retain(v_6089);
rt_retain(vn_bool(rt_ge(vn_t22741, vn_t22742)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6091 = ({
VN_OWN Val vn_t22743 = rt_retain(v_6090);
VN_OWN Val vn_t22744 = ({
VN_OWN Val vn_t22747 = ({
VN_OWN Val vn_t22745 = rt_retain(v_6087);
VN_OWN Val vn_t22746 = rt_retain(v_6088);
rt_array_get(vn_t22745, vn_t22746);
});
rt_retain(rt_rec_get(vn_t22747, 173));
});
(rt_array_push(vn_t22743, vn_t22744), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6087);
Val vn_ta_1 = ({
VN_OWN Val vn_t22748 = rt_retain(v_6088);
VN_OWN Val vn_t22749 = rt_int((int64_t)1LL);
rt_add(vn_t22748, vn_t22749);
});
Val vn_ta_2 = rt_retain(v_6089);
Val vn_ta_3 = rt_retain(v_6090);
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
if (!vn_t22740) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1026_packageCtx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22750 = rt_retain(args[0]);
int vn_t22751 = 0;
if (!vn_t22751) {
VN_OWN Val v_6092 = rt_retain(vn_t22750);
vn_t22751 = 1;
{
{ VN_OWN Val v_6093 = ({
VN_OWN Val vn_t22752 = rt_retain(v_6092);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t22752});
});
{ VN_OWN Val v_6094 = ({
VN_OWN Val vn_t22753 = rt_retain(v_6093);
rt_call_top(fn_1021_ensureProject, 1, (Val[]){vn_t22753});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22754 = get_37_gPackages();
VN_OWN Val vn_t22755 = rt_retain(v_6093);
rt_retain(vn_bool(rt_map_has(vn_t22754, vn_t22755)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22756 = get_37_gPackages();
VN_OWN Val vn_t22757 = rt_retain(v_6093);
VN_OWN Val vn_t22758 = ({
VN_OWN Val vn_t22759 = rt_str_new("__missing", 9);
VN_OWN Val vn_t22760 = rt_retain(v_6093);
VN_OWN Val vn_t22761 = rt_str_new("", 0);
VN_OWN Val vn_t22762 = ({
VN_OWN Val vn_t22763 = rt_retain(g_ctor_0);
rt_array_new(vn_t22763);
});
VN_OWN Val vn_t22764 = ({
VN_OWN Val vn_t22765 = rt_retain(g_ctor_0);
rt_array_new(vn_t22765);
});
VN_OWN Val vn_t22766 = ({
VN_OWN Val vn_t22767 = rt_retain(g_ctor_0);
rt_array_new(vn_t22767);
});
rt_alloc_rec(6, (const uint32_t[]){191, 192, 193, 194, 195, 196}, (const Val[]){vn_t22759, vn_t22760, vn_t22761, vn_t22762, vn_t22764, vn_t22766});
});
rt_map_get(vn_t22756, vn_t22757, vn_t22758);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22768 = ({
VN_OWN Val vn_t22769 = rt_str_new("internal error: package not loaded: ", 36);
VN_OWN Val vn_t22770 = rt_retain(v_6093);
rt_str_concat(vn_t22769, vn_t22770);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22768});
}
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t22751) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1027_pathForModuleInRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22771 = rt_retain(args[0]);
VN_OWN Val vn_t22772 = rt_retain(args[1]);
VN_OWN Val vn_t22773 = rt_retain(args[2]);
int vn_t22774 = 0;
if (!vn_t22774) {
VN_OWN Val v_6095 = rt_retain(vn_t22771);
VN_OWN Val v_6096 = rt_retain(vn_t22772);
VN_OWN Val v_6097 = rt_retain(vn_t22773);
vn_t22774 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22775 = ({
VN_OWN Val vn_t22777 = rt_retain(v_6097);
VN_OWN Val vn_t22778 = rt_str_new("Apps.", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22777, vn_t22778});
});
VN_OWN Val vn_t22776 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22775, vn_t22776)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22779 = ({
VN_OWN Val vn_t22781 = rt_retain(v_6095);
VN_OWN Val vn_t22782 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22781, vn_t22782);
});
VN_OWN Val vn_t22780 = ({
VN_OWN Val vn_t22783 = ({
VN_OWN Val vn_t22784 = rt_int((int64_t)5LL);
VN_OWN Val vn_t22785 = ({
VN_OWN Val vn_t22786 = ({
VN_OWN Val vn_t22788 = rt_retain(v_6097);
rt_str_length(vn_t22788);
});
VN_OWN Val vn_t22787 = rt_int((int64_t)5LL);
rt_sub(vn_t22786, vn_t22787);
});
VN_OWN Val vn_t22789 = rt_retain(v_6097);
rt_str_substring(vn_t22784, vn_t22785, vn_t22789);
});
rt_call_top(fn_130_moduleRelPath, 1, (Val[]){vn_t22783});
});
rt_str_concat(vn_t22779, vn_t22780);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6098 = ({
VN_OWN Val vn_t22790 = rt_retain(v_6097);
rt_call_top(fn_130_moduleRelPath, 1, (Val[]){vn_t22790});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22791 = rt_retain(v_6096);
VN_OWN Val vn_t22792 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t22791, vn_t22792)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6099 = ({
VN_OWN Val vn_t22793 = ({
VN_OWN Val vn_t22795 = rt_retain(v_6095);
VN_OWN Val vn_t22796 = rt_str_new("/tests/", 7);
rt_str_concat(vn_t22795, vn_t22796);
});
VN_OWN Val vn_t22794 = rt_retain(v_6098);
rt_str_concat(vn_t22793, vn_t22794);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22797 = rt_retain(v_6099);
rt_retain(vn_bool(rt_file_exists(vn_t22797)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6099);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6100 = ({
VN_OWN Val vn_t22798 = ({
VN_OWN Val vn_t22800 = rt_retain(v_6095);
VN_OWN Val vn_t22801 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22800, vn_t22801);
});
VN_OWN Val vn_t22799 = rt_retain(v_6098);
rt_str_concat(vn_t22798, vn_t22799);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22802 = rt_retain(v_6100);
rt_retain(vn_bool(rt_file_exists(vn_t22802)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6100);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t22803 = ({
VN_OWN Val vn_t22805 = rt_retain(v_6095);
VN_OWN Val vn_t22806 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22805, vn_t22806);
});
VN_OWN Val vn_t22804 = rt_retain(v_6098);
rt_str_concat(vn_t22803, vn_t22804);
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
VN_OWN Val vn_t22807 = rt_retain(v_6096);
VN_OWN Val vn_t22808 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t22807, vn_t22808)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6101 = ({
VN_OWN Val vn_t22809 = ({
VN_OWN Val vn_t22811 = rt_retain(v_6095);
VN_OWN Val vn_t22812 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22811, vn_t22812);
});
VN_OWN Val vn_t22810 = rt_retain(v_6098);
rt_str_concat(vn_t22809, vn_t22810);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22813 = rt_retain(v_6101);
rt_retain(vn_bool(rt_file_exists(vn_t22813)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6101);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t22814 = ({
VN_OWN Val vn_t22816 = rt_retain(v_6095);
VN_OWN Val vn_t22817 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22816, vn_t22817);
});
VN_OWN Val vn_t22815 = rt_retain(v_6098);
rt_str_concat(vn_t22814, vn_t22815);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = ({
VN_OWN Val vn_t22818 = ({
VN_OWN Val vn_t22820 = rt_retain(v_6095);
VN_OWN Val vn_t22821 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22820, vn_t22821);
});
VN_OWN Val vn_t22819 = rt_retain(v_6098);
rt_str_concat(vn_t22818, vn_t22819);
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
if (!vn_t22774) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1028_existingCandidates(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22822 = rt_retain(args[0]);
VN_OWN Val vn_t22823 = rt_retain(args[1]);
int vn_t22824 = 0;
if (!vn_t22824) {
VN_OWN Val v_6102 = rt_retain(vn_t22822);
VN_OWN Val v_6103 = rt_retain(vn_t22823);
vn_t22824 = 1;
{
{ VN_OWN Val v_6104 = ({
VN_OWN Val vn_t22825 = rt_retain(g_ctor_0);
rt_array_new(vn_t22825);
});
{ VN_OWN Val v_6105 = ({
VN_OWN Val vn_t22826 = rt_retain(v_6102);
VN_OWN Val vn_t22827 = rt_retain(v_6103);
VN_OWN Val vn_t22828 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22829 = ({
VN_OWN Val vn_t22830 = rt_retain(v_6102);
rt_array_length(vn_t22830);
});
VN_OWN Val vn_t22831 = rt_retain(v_6104);
rt_call_top(fn_1029_collectExistingCandidates, 5, (Val[]){vn_t22826, vn_t22827, vn_t22828, vn_t22829, vn_t22831});
});
vn_result = rt_retain(v_6104);
goto vn_loop_done;

}

}

}

}
if (!vn_t22824) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1029_collectExistingCandidates(Val *env, Val *args) {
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
VN_OWN Val vn_t22832 = rt_retain(args[0]);
VN_OWN Val vn_t22833 = rt_retain(args[1]);
VN_OWN Val vn_t22834 = rt_retain(args[2]);
VN_OWN Val vn_t22835 = rt_retain(args[3]);
VN_OWN Val vn_t22836 = rt_retain(args[4]);
int vn_t22837 = 0;
if (!vn_t22837) {
VN_OWN Val v_6106 = rt_retain(vn_t22832);
VN_OWN Val v_6107 = rt_retain(vn_t22833);
VN_OWN Val v_6108 = rt_retain(vn_t22834);
VN_OWN Val v_6109 = rt_retain(vn_t22835);
VN_OWN Val v_6110 = rt_retain(vn_t22836);
vn_t22837 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22838 = rt_retain(v_6108);
VN_OWN Val vn_t22839 = rt_retain(v_6109);
rt_retain(vn_bool(rt_ge(vn_t22838, vn_t22839)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6111 = ({
VN_OWN Val vn_t22840 = rt_retain(v_6106);
VN_OWN Val vn_t22841 = rt_retain(v_6108);
rt_array_get(vn_t22840, vn_t22841);
});
{ VN_OWN Val v_6112 = ({
VN_OWN Val vn_t22842 = ({
VN_OWN Val vn_t22844 = rt_retain(v_6111);
VN_OWN Val vn_t22845 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22844, vn_t22845);
});
VN_OWN Val vn_t22843 = ({
VN_OWN Val vn_t22846 = rt_retain(v_6107);
rt_call_top(fn_130_moduleRelPath, 1, (Val[]){vn_t22846});
});
rt_str_concat(vn_t22842, vn_t22843);
});
{ VN_OWN Val v_6113 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22847 = rt_retain(v_6112);
rt_retain(vn_bool(rt_file_exists(vn_t22847)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22848 = ({
VN_OWN Val vn_t22850 = rt_retain(v_6110);
VN_OWN Val vn_t22851 = rt_retain(v_6112);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t22850, vn_t22851});
});
VN_OWN Val vn_t22849 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22848, vn_t22849)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22852 = rt_retain(v_6110);
VN_OWN Val vn_t22853 = rt_retain(v_6112);
(rt_array_push(vn_t22852, vn_t22853), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6106);
Val vn_ta_1 = rt_retain(v_6107);
Val vn_ta_2 = ({
VN_OWN Val vn_t22854 = rt_retain(v_6108);
VN_OWN Val vn_t22855 = rt_int((int64_t)1LL);
rt_add(vn_t22854, vn_t22855);
});
Val vn_ta_3 = rt_retain(v_6109);
Val vn_ta_4 = rt_retain(v_6110);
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
if (!vn_t22837) rt_match_fail();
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
Val fn_1030_resolveDepTier(Val *env, Val *args) {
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
VN_OWN Val vn_t22856 = rt_retain(args[0]);
VN_OWN Val vn_t22857 = rt_retain(args[1]);
VN_OWN Val vn_t22858 = rt_retain(args[2]);
VN_OWN Val vn_t22859 = rt_retain(args[3]);
VN_OWN Val vn_t22860 = rt_retain(args[4]);
VN_OWN Val vn_t22861 = rt_retain(args[5]);
int vn_t22862 = 0;
if (!vn_t22862) {
VN_OWN Val v_6114 = rt_retain(vn_t22856);
VN_OWN Val v_6115 = rt_retain(vn_t22857);
VN_OWN Val v_6116 = rt_retain(vn_t22858);
VN_OWN Val v_6117 = rt_retain(vn_t22859);
VN_OWN Val v_6118 = rt_retain(vn_t22860);
VN_OWN Val v_6119 = rt_retain(vn_t22861);
vn_t22862 = 1;
{
{ VN_OWN Val v_6120 = ({
VN_OWN Val vn_t22863 = rt_retain(v_6118);
VN_OWN Val vn_t22864 = rt_retain(v_6117);
rt_call_top(fn_1028_existingCandidates, 2, (Val[]){vn_t22863, vn_t22864});
});
{ VN_OWN Val v_6121 = ({
VN_OWN Val vn_t22865 = rt_retain(v_6120);
rt_array_length(vn_t22865);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22866 = rt_retain(v_6121);
VN_OWN Val vn_t22867 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22866, vn_t22867)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22868 = rt_retain(v_6121);
VN_OWN Val vn_t22869 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22868, vn_t22869)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22870 = rt_retain(v_6120);
VN_OWN Val vn_t22871 = rt_int((int64_t)0LL);
rt_array_get(vn_t22870, vn_t22871);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22872 = ({
VN_OWN Val vn_t22873 = ({
VN_OWN Val vn_t22875 = ({
VN_OWN Val vn_t22877 = ({
VN_OWN Val vn_t22879 = ({
VN_OWN Val vn_t22881 = ({
VN_OWN Val vn_t22883 = ({
VN_OWN Val vn_t22885 = rt_str_new("ambiguous module `", 18);
VN_OWN Val vn_t22886 = rt_retain(v_6117);
rt_str_concat(vn_t22885, vn_t22886);
});
VN_OWN Val vn_t22884 = rt_str_new("` for package `", 15);
rt_str_concat(vn_t22883, vn_t22884);
});
VN_OWN Val vn_t22882 = rt_retain(v_6114);
rt_str_concat(vn_t22881, vn_t22882);
});
VN_OWN Val vn_t22880 = rt_str_new("` in ", 5);
rt_str_concat(vn_t22879, vn_t22880);
});
VN_OWN Val vn_t22878 = ({
VN_OWN Val vn_t22887 = rt_retain(v_6116);
rt_call_top(fn_1019_kindName, 1, (Val[]){vn_t22887});
});
rt_str_concat(vn_t22877, vn_t22878);
});
VN_OWN Val vn_t22876 = rt_str_new(" context: found in ", 19);
rt_str_concat(vn_t22875, vn_t22876);
});
VN_OWN Val vn_t22874 = ({
VN_OWN Val vn_t22888 = ({
VN_OWN Val vn_t22889 = rt_retain(v_6120);
VN_OWN Val vn_t22890 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t22889, vn_t22890});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t22888});
});
rt_str_concat(vn_t22873, vn_t22874);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22872});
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
if (!vn_t22862) rt_match_fail();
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
Val fn_1031_resolveImportPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22891 = rt_retain(args[0]);
VN_OWN Val vn_t22892 = rt_retain(args[1]);
VN_OWN Val vn_t22893 = rt_retain(args[2]);
int vn_t22894 = 0;
if (!vn_t22894) {
VN_OWN Val v_6122 = rt_retain(vn_t22891);
VN_OWN Val v_6123 = rt_retain(vn_t22892);
VN_OWN Val v_6124 = rt_retain(vn_t22893);
vn_t22894 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22895 = rt_retain(v_6124);
VN_OWN Val vn_t22896 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t22895, vn_t22896)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22897 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1016_preludePath, 1, (Val[]){vn_t22897});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22898 = ({
VN_OWN Val vn_t22900 = rt_retain(v_6124);
VN_OWN Val vn_t22901 = rt_str_new("Apps.", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22900, vn_t22901});
});
VN_OWN Val vn_t22899 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22898, vn_t22899)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6125 = ({
VN_OWN Val vn_t22902 = ({
VN_OWN Val vn_t22904 = rt_retain(v_6122);
VN_OWN Val vn_t22905 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22904, vn_t22905);
});
VN_OWN Val vn_t22903 = ({
VN_OWN Val vn_t22906 = ({
VN_OWN Val vn_t22907 = rt_int((int64_t)5LL);
VN_OWN Val vn_t22908 = ({
VN_OWN Val vn_t22909 = ({
VN_OWN Val vn_t22911 = rt_retain(v_6124);
rt_str_length(vn_t22911);
});
VN_OWN Val vn_t22910 = rt_int((int64_t)5LL);
rt_sub(vn_t22909, vn_t22910);
});
VN_OWN Val vn_t22912 = rt_retain(v_6124);
rt_str_substring(vn_t22907, vn_t22908, vn_t22912);
});
rt_call_top(fn_130_moduleRelPath, 1, (Val[]){vn_t22906});
});
rt_str_concat(vn_t22902, vn_t22903);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22913 = rt_retain(v_6125);
rt_retain(vn_bool(rt_file_exists(vn_t22913)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6125);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22914 = ({
VN_OWN Val vn_t22915 = ({
VN_OWN Val vn_t22917 = ({
VN_OWN Val vn_t22919 = rt_str_new("module `", 8);
VN_OWN Val vn_t22920 = rt_retain(v_6124);
rt_str_concat(vn_t22919, vn_t22920);
});
VN_OWN Val vn_t22918 = rt_str_new("` not found in package at ", 26);
rt_str_concat(vn_t22917, vn_t22918);
});
VN_OWN Val vn_t22916 = rt_retain(v_6122);
rt_str_concat(vn_t22915, vn_t22916);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22914});
}
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6126 = ({
VN_OWN Val vn_t22921 = rt_retain(v_6122);
VN_OWN Val vn_t22922 = rt_retain(v_6123);
VN_OWN Val vn_t22923 = rt_retain(v_6124);
rt_call_top(fn_1027_pathForModuleInRoot, 3, (Val[]){vn_t22921, vn_t22922, vn_t22923});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22924 = rt_retain(v_6126);
rt_retain(vn_bool(rt_file_exists(vn_t22924)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6126);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6127 = ({
VN_OWN Val vn_t22925 = rt_retain(v_6122);
rt_call_top(fn_1026_packageCtx, 1, (Val[]){vn_t22925});
});
{ VN_OWN Val v_6128 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22926 = rt_retain(v_6123);
VN_OWN Val vn_t22927 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t22926, vn_t22927)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22928 = ({
VN_OWN Val vn_t22929 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22929, 191));
});
VN_OWN Val vn_t22930 = rt_retain(v_6122);
VN_OWN Val vn_t22931 = rt_retain(v_6123);
VN_OWN Val vn_t22932 = rt_retain(v_6124);
VN_OWN Val vn_t22933 = ({
VN_OWN Val vn_t22934 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22934, 196));
});
VN_OWN Val vn_t22935 = rt_str_new("test-dependencies", 17);
rt_call_top(fn_1030_resolveDepTier, 6, (Val[]){vn_t22928, vn_t22930, vn_t22931, vn_t22932, vn_t22933, vn_t22935});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22936 = rt_retain(v_6128);
VN_OWN Val vn_t22937 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t22936, vn_t22937)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6128);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6129 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22938 = rt_retain(v_6123);
VN_OWN Val vn_t22939 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t22938, vn_t22939)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22940 = rt_retain(v_6123);
VN_OWN Val vn_t22941 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t22940, vn_t22941)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22942 = ({
VN_OWN Val vn_t22943 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22943, 191));
});
VN_OWN Val vn_t22944 = rt_retain(v_6122);
VN_OWN Val vn_t22945 = rt_retain(v_6123);
VN_OWN Val vn_t22946 = rt_retain(v_6124);
VN_OWN Val vn_t22947 = ({
VN_OWN Val vn_t22948 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22948, 195));
});
VN_OWN Val vn_t22949 = rt_str_new("app-dependencies", 16);
rt_call_top(fn_1030_resolveDepTier, 6, (Val[]){vn_t22942, vn_t22944, vn_t22945, vn_t22946, vn_t22947, vn_t22949});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22950 = rt_retain(v_6129);
VN_OWN Val vn_t22951 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t22950, vn_t22951)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6129);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6130 = ({
VN_OWN Val vn_t22952 = ({
VN_OWN Val vn_t22953 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22953, 191));
});
VN_OWN Val vn_t22954 = rt_retain(v_6122);
VN_OWN Val vn_t22955 = rt_retain(v_6123);
VN_OWN Val vn_t22956 = rt_retain(v_6124);
VN_OWN Val vn_t22957 = ({
VN_OWN Val vn_t22958 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22958, 194));
});
VN_OWN Val vn_t22959 = rt_str_new("dependencies", 12);
rt_call_top(fn_1030_resolveDepTier, 6, (Val[]){vn_t22952, vn_t22954, vn_t22955, vn_t22956, vn_t22957, vn_t22959});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22960 = rt_retain(v_6130);
VN_OWN Val vn_t22961 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t22960, vn_t22961)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6130);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22962 = ({
VN_OWN Val vn_t22963 = ({
VN_OWN Val vn_t22965 = ({
VN_OWN Val vn_t22967 = ({
VN_OWN Val vn_t22969 = ({
VN_OWN Val vn_t22971 = ({
VN_OWN Val vn_t22973 = rt_str_new("module `", 8);
VN_OWN Val vn_t22974 = rt_retain(v_6124);
rt_str_concat(vn_t22973, vn_t22974);
});
VN_OWN Val vn_t22972 = rt_str_new("` not found for package `", 25);
rt_str_concat(vn_t22971, vn_t22972);
});
VN_OWN Val vn_t22970 = ({
VN_OWN Val vn_t22975 = rt_retain(v_6127);
rt_retain(rt_rec_get(vn_t22975, 191));
});
rt_str_concat(vn_t22969, vn_t22970);
});
VN_OWN Val vn_t22968 = rt_str_new("` in ", 5);
rt_str_concat(vn_t22967, vn_t22968);
});
VN_OWN Val vn_t22966 = ({
VN_OWN Val vn_t22976 = rt_retain(v_6123);
rt_call_top(fn_1019_kindName, 1, (Val[]){vn_t22976});
});
rt_str_concat(vn_t22965, vn_t22966);
});
VN_OWN Val vn_t22964 = rt_str_new(" context (searched local roots and direct dependencies)", 55);
rt_str_concat(vn_t22963, vn_t22964);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22962});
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
if (!vn_t22894) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1032_loadModuleIn(Val *env, Val *args) {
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
VN_OWN Val vn_t22977 = rt_retain(args[0]);
VN_OWN Val vn_t22978 = rt_retain(args[1]);
VN_OWN Val vn_t22979 = rt_retain(args[2]);
VN_OWN Val vn_t22980 = rt_retain(args[3]);
int vn_t22981 = 0;
if (!vn_t22981) {
VN_OWN Val v_6131 = rt_retain(vn_t22977);
VN_OWN Val v_6132 = rt_retain(vn_t22978);
VN_OWN Val v_6133 = rt_retain(vn_t22979);
VN_OWN Val v_6134 = rt_retain(vn_t22980);
vn_t22981 = 1;
{
{ VN_OWN Val v_6135 = ({
VN_OWN Val vn_t22982 = rt_retain(v_6132);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t22982});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22983 = get_34_gLoaded();
VN_OWN Val vn_t22984 = rt_retain(v_6131);
rt_retain(vn_bool(rt_map_has(vn_t22983, vn_t22984)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6136 = ({
VN_OWN Val vn_t22985 = get_36_gModuleOrigins();
VN_OWN Val vn_t22986 = rt_retain(v_6131);
VN_OWN Val vn_t22987 = ({
VN_OWN Val vn_t22988 = rt_str_new("", 0);
VN_OWN Val vn_t22989 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){197, 198}, (const Val[]){vn_t22988, vn_t22989});
});
rt_map_get(vn_t22985, vn_t22986, vn_t22987);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22990 = ({
VN_OWN Val vn_t22992 = rt_retain(v_6136);
rt_retain(rt_rec_get(vn_t22992, 198));
});
VN_OWN Val vn_t22991 = rt_retain(v_6135);
rt_retain(vn_bool(rt_ne(vn_t22990, vn_t22991)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22993 = ({
VN_OWN Val vn_t22994 = ({
VN_OWN Val vn_t22996 = ({
VN_OWN Val vn_t22998 = ({
VN_OWN Val vn_t23000 = ({
VN_OWN Val vn_t23002 = rt_str_new("module name `", 13);
VN_OWN Val vn_t23003 = rt_retain(v_6131);
rt_str_concat(vn_t23002, vn_t23003);
});
VN_OWN Val vn_t23001 = rt_str_new("` resolves to multiple files: ", 30);
rt_str_concat(vn_t23000, vn_t23001);
});
VN_OWN Val vn_t22999 = ({
VN_OWN Val vn_t23004 = rt_retain(v_6136);
rt_retain(rt_rec_get(vn_t23004, 198));
});
rt_str_concat(vn_t22998, vn_t22999);
});
VN_OWN Val vn_t22997 = rt_str_new(" and ", 5);
rt_str_concat(vn_t22996, vn_t22997);
});
VN_OWN Val vn_t22995 = rt_retain(v_6135);
rt_str_concat(vn_t22994, vn_t22995);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22993});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23005 = get_35_gVisiting();
VN_OWN Val vn_t23006 = rt_retain(v_6131);
rt_retain(vn_bool(rt_map_has(vn_t23005, vn_t23006)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23007 = ({
VN_OWN Val vn_t23008 = rt_str_new("import cycle involving ", 23);
VN_OWN Val vn_t23009 = rt_retain(v_6135);
rt_str_concat(vn_t23008, vn_t23009);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t23007});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6137 = ({
VN_OWN Val vn_t23010 = get_35_gVisiting();
VN_OWN Val vn_t23011 = rt_retain(v_6131);
VN_OWN Val vn_t23012 = rt_int((int64_t)1LL);
(rt_map_set(vn_t23010, vn_t23011, vn_t23012), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6138 = ({
VN_OWN Val vn_t23013 = get_36_gModuleOrigins();
VN_OWN Val vn_t23014 = rt_retain(v_6131);
VN_OWN Val vn_t23015 = ({
VN_OWN Val vn_t23016 = rt_retain(v_6133);
VN_OWN Val vn_t23017 = rt_retain(v_6135);
rt_alloc_rec(2, (const uint32_t[]){197, 198}, (const Val[]){vn_t23016, vn_t23017});
});
(rt_map_set(vn_t23013, vn_t23014, vn_t23015), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6139 = ({
VN_OWN Val vn_t23018 = rt_retain(v_6131);
VN_OWN Val vn_t23019 = rt_retain(v_6135);
rt_call_top(fn_1012_parseModule, 2, (Val[]){vn_t23018, vn_t23019});
});
{ VN_OWN Val v_6140 = ({
VN_OWN Val vn_t23020 = rt_retain(v_6139);
rt_retain(rt_rec_get(vn_t23020, 10));
});
{ VN_OWN Val v_6141 = ({
VN_OWN Val vn_t23021 = rt_retain(v_6139);
VN_OWN Val vn_t23022 = rt_retain(v_6140);
VN_OWN Val vn_t23023 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23024 = ({
VN_OWN Val vn_t23025 = rt_retain(v_6140);
rt_array_length(vn_t23025);
});
VN_OWN Val vn_t23026 = rt_retain(v_6133);
VN_OWN Val vn_t23027 = rt_retain(v_6134);
rt_call_top(fn_1033_loadImports, 6, (Val[]){vn_t23021, vn_t23022, vn_t23023, vn_t23024, vn_t23026, vn_t23027});
});
{ VN_OWN Val v_6142 = ({
VN_OWN Val vn_t23028 = get_35_gVisiting();
VN_OWN Val vn_t23029 = rt_retain(v_6131);
(rt_map_remove(vn_t23028, vn_t23029), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6143 = ({
VN_OWN Val vn_t23030 = get_34_gLoaded();
VN_OWN Val vn_t23031 = rt_retain(v_6131);
VN_OWN Val vn_t23032 = rt_int((int64_t)1LL);
(rt_map_set(vn_t23030, vn_t23031, vn_t23032), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23033 = get_33_gLoadOrder();
VN_OWN Val vn_t23034 = rt_retain(v_6139);
(rt_array_push(vn_t23033, vn_t23034), rt_retain(g_ctor_0));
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
if (!vn_t22981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1033_loadImports(Val *env, Val *args) {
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
VN_OWN Val vn_t23035 = rt_retain(args[0]);
VN_OWN Val vn_t23036 = rt_retain(args[1]);
VN_OWN Val vn_t23037 = rt_retain(args[2]);
VN_OWN Val vn_t23038 = rt_retain(args[3]);
VN_OWN Val vn_t23039 = rt_retain(args[4]);
VN_OWN Val vn_t23040 = rt_retain(args[5]);
int vn_t23041 = 0;
if (!vn_t23041) {
VN_OWN Val v_6144 = rt_retain(vn_t23035);
VN_OWN Val v_6145 = rt_retain(vn_t23036);
VN_OWN Val v_6146 = rt_retain(vn_t23037);
VN_OWN Val v_6147 = rt_retain(vn_t23038);
VN_OWN Val v_6148 = rt_retain(vn_t23039);
VN_OWN Val v_6149 = rt_retain(vn_t23040);
vn_t23041 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23042 = rt_retain(v_6146);
VN_OWN Val vn_t23043 = rt_retain(v_6147);
rt_retain(vn_bool(rt_ge(vn_t23042, vn_t23043)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6150 = ({
VN_OWN Val vn_t23044 = rt_retain(v_6145);
VN_OWN Val vn_t23045 = rt_retain(v_6146);
rt_array_get(vn_t23044, vn_t23045);
});
{ VN_OWN Val v_6151 = ({
VN_OWN Val vn_t23046 = rt_retain(v_6150);
Val vn_t23047 = 0;
int vn_t23048 = 0;
if (!vn_t23048) {
if (rt_is_adt(vn_t23046) && rt_adt_tag(vn_t23046) == 118) {
Val vn_t23065 = rt_adt_field(vn_t23046, 0);
Val vn_t23066 = rt_adt_field(vn_t23046, 1);
Val vn_t23067 = rt_adt_field(vn_t23046, 2);
Val vn_t23068 = rt_adt_field(vn_t23046, 3);
Val vn_t23069 = rt_adt_field(vn_t23046, 4);
Val vn_t23070 = rt_adt_field(vn_t23046, 5);
Val vn_t23071 = rt_adt_field(vn_t23046, 6);
Val vn_t23072 = rt_adt_field(vn_t23046, 7);
VN_OWN Val v_6152 = rt_retain(vn_t23065);
vn_t23048 = 1;
vn_t23047 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23049 = rt_retain(v_6152);
VN_OWN Val vn_t23050 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23049, vn_t23050)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23051 = ({
VN_OWN Val vn_t23053 = rt_retain(v_6144);
rt_retain(rt_rec_get(vn_t23053, 8));
});
VN_OWN Val vn_t23052 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23051, vn_t23052)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_6153 = ({
VN_OWN Val vn_t23054 = rt_retain(v_6148);
VN_OWN Val vn_t23055 = rt_retain(v_6149);
VN_OWN Val vn_t23056 = rt_retain(v_6152);
rt_call_top(fn_1031_resolveImportPath, 3, (Val[]){vn_t23054, vn_t23055, vn_t23056});
});
({
VN_OWN Val v_6154 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23057 = rt_retain(v_6152);
VN_OWN Val vn_t23058 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23057, vn_t23058)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_193)) : (({
VN_OWN Val vn_t23059 = rt_retain(v_6148);
VN_OWN Val vn_t23060 = rt_retain(v_6153);
rt_call_top(fn_1020_kindForPath, 2, (Val[]){vn_t23059, vn_t23060});
}));
});
({
VN_OWN Val vn_t23061 = rt_retain(v_6152);
VN_OWN Val vn_t23062 = rt_retain(v_6153);
VN_OWN Val vn_t23063 = rt_retain(v_6148);
VN_OWN Val vn_t23064 = rt_retain(v_6154);
rt_call_top(fn_1032_loadModuleIn, 4, (Val[]){vn_t23061, vn_t23062, vn_t23063, vn_t23064});
});
});
}));
});


}
}
if (!vn_t23048) {
vn_t23048 = 1;
vn_t23047 = rt_int((int64_t)0LL);

}
if (!vn_t23048) rt_match_fail();
vn_t23047;
});
Val vn_ta_0 = rt_retain(v_6144);
Val vn_ta_1 = rt_retain(v_6145);
Val vn_ta_2 = ({
VN_OWN Val vn_t23073 = rt_retain(v_6146);
VN_OWN Val vn_t23074 = rt_int((int64_t)1LL);
rt_add(vn_t23073, vn_t23074);
});
Val vn_ta_3 = rt_retain(v_6147);
Val vn_ta_4 = rt_retain(v_6148);
Val vn_ta_5 = rt_retain(v_6149);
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
if (!vn_t23041) rt_match_fail();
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
Val fn_1034_loadPrelude(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23075 = rt_retain(args[0]);
VN_OWN Val vn_t23076 = rt_retain(args[1]);
int vn_t23077 = 0;
if (!vn_t23077) {
VN_OWN Val v_6155 = rt_retain(vn_t23075);
VN_OWN Val v_6156 = rt_retain(vn_t23076);
vn_t23077 = 1;
{
{ VN_OWN Val v_6157 = ({
VN_OWN Val vn_t23078 = rt_retain(v_6155);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t23078});
});
{ VN_OWN Val v_6158 = ({
VN_OWN Val vn_t23079 = rt_retain(v_6157);
rt_call_top(fn_1021_ensureProject, 1, (Val[]){vn_t23079});
});
{
VN_OWN Val vn_t23080 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t23081 = rt_retain(v_6156);
VN_OWN Val vn_t23082 = rt_retain(v_6157);
VN_OWN Val vn_t23083 = rt_retain(g_ctor_193);
vn_result = rt_tail_make(fn_1032_loadModuleIn, 4, (Val[]){vn_t23080, vn_t23081, vn_t23082, vn_t23083});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t23077) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1035_loadExplicitModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23084 = rt_retain(args[0]);
VN_OWN Val vn_t23085 = rt_retain(args[1]);
VN_OWN Val vn_t23086 = rt_retain(args[2]);
int vn_t23087 = 0;
if (!vn_t23087) {
VN_OWN Val v_6159 = rt_retain(vn_t23084);
VN_OWN Val v_6160 = rt_retain(vn_t23085);
VN_OWN Val v_6161 = rt_retain(vn_t23086);
vn_t23087 = 1;
{
{ VN_OWN Val v_6162 = ({
VN_OWN Val vn_t23088 = rt_retain(v_6159);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t23088});
});
{ VN_OWN Val v_6163 = ({
VN_OWN Val vn_t23089 = rt_retain(v_6162);
rt_call_top(fn_1021_ensureProject, 1, (Val[]){vn_t23089});
});
{ VN_OWN Val v_6164 = ({
VN_OWN Val vn_t23090 = rt_retain(v_6162);
VN_OWN Val vn_t23091 = rt_retain(v_6161);
rt_call_top(fn_1020_kindForPath, 2, (Val[]){vn_t23090, vn_t23091});
});
{
VN_OWN Val vn_t23092 = rt_retain(v_6160);
VN_OWN Val vn_t23093 = rt_retain(v_6161);
VN_OWN Val vn_t23094 = rt_retain(v_6162);
VN_OWN Val vn_t23095 = rt_retain(v_6164);
vn_result = rt_tail_make(fn_1032_loadModuleIn, 4, (Val[]){vn_t23092, vn_t23093, vn_t23094, vn_t23095});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t23087) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1036_loadProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23096 = rt_retain(args[0]);
VN_OWN Val vn_t23097 = rt_retain(args[1]);
VN_OWN Val vn_t23098 = rt_retain(args[2]);
int vn_t23099 = 0;
if (!vn_t23099) {
VN_OWN Val v_6165 = rt_retain(vn_t23096);
VN_OWN Val v_6166 = rt_retain(vn_t23097);
VN_OWN Val v_6167 = rt_retain(vn_t23098);
vn_t23099 = 1;
{
{ VN_OWN Val v_6168 = ({
VN_OWN Val vn_t23100 = rt_retain(v_6165);
rt_call_top(fn_144_pathAbsNorm, 1, (Val[]){vn_t23100});
});
{ VN_OWN Val v_6169 = ({
VN_OWN Val vn_t23101 = rt_retain(v_6168);
VN_OWN Val vn_t23102 = rt_retain(v_6166);
VN_OWN Val vn_t23103 = ({
VN_OWN Val vn_t23104 = rt_retain(g_ctor_0);
rt_call_top(fn_1017_entryModuleName, 1, (Val[]){vn_t23104});
});
rt_call_top(fn_1018_setProjectPaths, 3, (Val[]){vn_t23101, vn_t23102, vn_t23103});
});
{ VN_OWN Val v_6170 = ({
VN_OWN Val vn_t23105 = rt_retain(v_6168);
VN_OWN Val vn_t23106 = rt_retain(v_6166);
rt_call_top(fn_1034_loadPrelude, 2, (Val[]){vn_t23105, vn_t23106});
});
{ VN_OWN Val v_6171 = ({
VN_OWN Val vn_t23107 = rt_retain(v_6168);
VN_OWN Val vn_t23108 = rt_retain(v_6167);
rt_call_top(fn_1020_kindForPath, 2, (Val[]){vn_t23107, vn_t23108});
});
{
VN_OWN Val vn_t23109 = ({
VN_OWN Val vn_t23110 = rt_retain(g_ctor_0);
rt_call_top(fn_1017_entryModuleName, 1, (Val[]){vn_t23110});
});
VN_OWN Val vn_t23111 = rt_retain(v_6167);
VN_OWN Val vn_t23112 = rt_retain(v_6168);
VN_OWN Val vn_t23113 = rt_retain(v_6171);
vn_result = rt_tail_make(fn_1032_loadModuleIn, 4, (Val[]){vn_t23109, vn_t23111, vn_t23112, vn_t23113});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t23099) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1037_checkMainRowLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23114 = rt_retain(args[0]);
VN_OWN Val vn_t23115 = rt_retain(args[1]);
VN_OWN Val vn_t23116 = rt_retain(args[2]);
int vn_t23117 = 0;
if (!vn_t23117) {
VN_OWN Val v_6172 = rt_retain(vn_t23114);
VN_OWN Val v_6173 = rt_retain(vn_t23115);
VN_OWN Val v_6174 = rt_retain(vn_t23116);
vn_t23117 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23118 = rt_retain(v_6173);
VN_OWN Val vn_t23119 = rt_retain(v_6174);
rt_retain(vn_bool(rt_ge(vn_t23118, vn_t23119)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6175 = ({
VN_OWN Val vn_t23120 = rt_retain(v_6172);
VN_OWN Val vn_t23121 = rt_retain(v_6173);
rt_array_get(vn_t23120, vn_t23121);
});
{ VN_OWN Val v_6176 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23122 = rt_retain(v_6175);
VN_OWN Val vn_t23123 = rt_str_new("io", 2);
rt_retain(vn_bool(rt_eq(vn_t23122, vn_t23123)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t23124 = ({
VN_OWN Val vn_t23125 = rt_str_new("unhandled effect at main: ", 26);
VN_OWN Val vn_t23126 = rt_retain(v_6175);
rt_str_concat(vn_t23125, vn_t23126);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23124});
}));
});
Val vn_ta_0 = rt_retain(v_6172);
Val vn_ta_1 = ({
VN_OWN Val vn_t23127 = rt_retain(v_6173);
VN_OWN Val vn_t23128 = rt_int((int64_t)1LL);
rt_add(vn_t23127, vn_t23128);
});
Val vn_ta_2 = rt_retain(v_6174);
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
if (!vn_t23117) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1038_checkMainProgramEffects(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23129 = rt_retain(args[0]);
int vn_t23130 = 0;
if (!vn_t23130) {
VN_OWN Val v_6177 = rt_retain(vn_t23129);
vn_t23130 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23131 = ({
VN_OWN Val vn_t23133 = rt_retain(v_6177);
rt_retain(rt_rec_get(vn_t23133, 11));
});
VN_OWN Val vn_t23132 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23131, vn_t23132)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6178 = ({
VN_OWN Val vn_t23134 = rt_retain(v_6177);
rt_retain(rt_rec_get(vn_t23134, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23135 = ({
VN_OWN Val vn_t23137 = ({
VN_OWN Val vn_t23138 = rt_retain(v_6178);
rt_retain(rt_rec_get(vn_t23138, 73));
});
rt_call_top(fn_363_schemeBoxHas, 1, (Val[]){vn_t23137});
});
VN_OWN Val vn_t23136 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23135, vn_t23136)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6179 = ({
VN_OWN Val vn_t23139 = ({
VN_OWN Val vn_t23140 = rt_retain(v_6178);
rt_retain(rt_rec_get(vn_t23140, 73));
});
rt_call_top(fn_362_schemeBoxGet, 1, (Val[]){vn_t23139});
});
{ VN_OWN Val v_6180 = ({
VN_OWN Val vn_t23141 = ({
VN_OWN Val vn_t23142 = rt_retain(v_6179);
rt_retain(rt_rec_get(vn_t23142, 46));
});
rt_call_top(fn_264_tyResolve, 1, (Val[]){vn_t23141});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23143 = ({
VN_OWN Val vn_t23145 = rt_retain(v_6180);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t23145});
});
VN_OWN Val vn_t23144 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t23143, vn_t23144)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23146 = ({
VN_OWN Val vn_t23148 = rt_retain(v_6180);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t23148});
});
VN_OWN Val vn_t23147 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t23146, vn_t23147)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6181 = ({
VN_OWN Val vn_t23149 = ({
VN_OWN Val vn_t23150 = rt_retain(v_6180);
rt_call_top(fn_237_tyNode, 1, (Val[]){vn_t23150});
});
VN_OWN Val vn_t23151 = rt_int((int64_t)3LL);
rt_array_get(vn_t23149, vn_t23151);
});
{ VN_OWN Val v_6182 = ({
VN_OWN Val vn_t23152 = rt_retain(v_6181);
rt_call_top(fn_283_rowFlatten, 1, (Val[]){vn_t23152});
});
{ VN_OWN Val v_6183 = ({
VN_OWN Val vn_t23153 = ({
VN_OWN Val vn_t23154 = rt_retain(v_6182);
rt_retain(rt_rec_get(vn_t23154, 31));
});
rt_map_keys(vn_t23153);
});
{ VN_OWN Val v_6184 = ({
VN_OWN Val vn_t23155 = rt_retain(v_6183);
VN_OWN Val vn_t23156 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23157 = ({
VN_OWN Val vn_t23158 = rt_retain(v_6183);
rt_array_length(vn_t23158);
});
rt_call_top(fn_1037_checkMainRowLabels, 3, (Val[]){vn_t23155, vn_t23156, vn_t23157});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23159 = ({
VN_OWN Val vn_t23161 = ({
VN_OWN Val vn_t23162 = rt_retain(v_6182);
rt_retain(rt_rec_get(vn_t23162, 32));
});
rt_array_length(vn_t23161);
});
VN_OWN Val vn_t23160 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t23159, vn_t23160)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23163 = rt_str_new("main has unresolved effect row", 30);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t23163});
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
if (!vn_t23130) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1039_mainValueFnFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23164 = rt_retain(args[0]);
int vn_t23165 = 0;
if (!vn_t23165) {
VN_OWN Val v_6185 = rt_retain(vn_t23164);
vn_t23165 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23166 = ({
VN_OWN Val vn_t23168 = rt_retain(v_6185);
rt_retain(rt_rec_get(vn_t23168, 11));
});
VN_OWN Val vn_t23167 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t23166, vn_t23167)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6186 = ({
VN_OWN Val vn_t23169 = rt_retain(v_6185);
rt_retain(rt_rec_get(vn_t23169, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23170 = ({
VN_OWN Val vn_t23172 = ({
VN_OWN Val vn_t23173 = rt_retain(v_6186);
rt_retain(rt_rec_get(vn_t23173, 75));
});
rt_call_top(fn_363_schemeBoxHas, 1, (Val[]){vn_t23172});
});
VN_OWN Val vn_t23171 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23170, vn_t23171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6187 = ({
VN_OWN Val vn_t23174 = ({
VN_OWN Val vn_t23175 = rt_retain(v_6186);
rt_retain(rt_rec_get(vn_t23175, 75));
});
rt_call_top(fn_362_schemeBoxGet, 1, (Val[]){vn_t23174});
});
{ VN_OWN Val v_6188 = ({
VN_OWN Val vn_t23176 = ({
VN_OWN Val vn_t23177 = rt_retain(v_6187);
rt_retain(rt_rec_get(vn_t23177, 46));
});
rt_call_top(fn_264_tyResolve, 1, (Val[]){vn_t23176});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23178 = ({
VN_OWN Val vn_t23180 = rt_retain(v_6188);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t23180});
});
VN_OWN Val vn_t23179 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t23178, vn_t23179)));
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
if (!vn_t23165) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1040_mainPrintFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23181 = rt_retain(args[0]);
int vn_t23182 = 0;
if (!vn_t23182) {
VN_OWN Val v_6189 = rt_retain(vn_t23181);
vn_t23182 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23183 = ({
VN_OWN Val vn_t23185 = rt_retain(v_6189);
rt_retain(rt_rec_get(vn_t23185, 11));
});
VN_OWN Val vn_t23184 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23183, vn_t23184)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6190 = ({
VN_OWN Val vn_t23186 = rt_retain(v_6189);
rt_retain(rt_rec_get(vn_t23186, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23187 = ({
VN_OWN Val vn_t23189 = ({
VN_OWN Val vn_t23190 = rt_retain(v_6190);
rt_retain(rt_rec_get(vn_t23190, 73));
});
rt_call_top(fn_363_schemeBoxHas, 1, (Val[]){vn_t23189});
});
VN_OWN Val vn_t23188 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23187, vn_t23188)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23191 = ({
VN_OWN Val vn_t23192 = ({
VN_OWN Val vn_t23193 = rt_retain(v_6190);
rt_retain(rt_rec_get(vn_t23193, 73));
});
rt_call_top(fn_362_schemeBoxGet, 1, (Val[]){vn_t23192});
});
vn_result = rt_tail_make(fn_1041_mainSchemePrintsInt, 1, (Val[]){vn_t23191});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6191 = ({
VN_OWN Val vn_t23194 = rt_retain(v_6189);
rt_retain(rt_rec_get(vn_t23194, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23195 = ({
VN_OWN Val vn_t23197 = ({
VN_OWN Val vn_t23198 = rt_retain(v_6191);
rt_retain(rt_rec_get(vn_t23198, 75));
});
rt_call_top(fn_363_schemeBoxHas, 1, (Val[]){vn_t23197});
});
VN_OWN Val vn_t23196 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23195, vn_t23196)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23199 = ({
VN_OWN Val vn_t23200 = ({
VN_OWN Val vn_t23201 = rt_retain(v_6191);
rt_retain(rt_rec_get(vn_t23201, 75));
});
rt_call_top(fn_362_schemeBoxGet, 1, (Val[]){vn_t23200});
});
vn_result = rt_tail_make(fn_1041_mainSchemePrintsInt, 1, (Val[]){vn_t23199});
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
if (!vn_t23182) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1041_mainSchemePrintsInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23202 = rt_retain(args[0]);
int vn_t23203 = 0;
if (!vn_t23203) {
VN_OWN Val v_6192 = rt_retain(vn_t23202);
vn_t23203 = 1;
{
{ VN_OWN Val v_6193 = ({
VN_OWN Val vn_t23204 = ({
VN_OWN Val vn_t23205 = rt_retain(v_6192);
rt_retain(rt_rec_get(vn_t23205, 46));
});
rt_call_top(fn_264_tyResolve, 1, (Val[]){vn_t23204});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23206 = ({
VN_OWN Val vn_t23208 = rt_retain(v_6193);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t23208});
});
VN_OWN Val vn_t23207 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t23206, vn_t23207)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23209 = ({
VN_OWN Val vn_t23211 = ({
VN_OWN Val vn_t23212 = ({
VN_OWN Val vn_t23213 = rt_retain(v_6193);
rt_call_top(fn_237_tyNode, 1, (Val[]){vn_t23213});
});
VN_OWN Val vn_t23214 = rt_int((int64_t)1LL);
rt_array_get(vn_t23212, vn_t23214);
});
rt_call_top(fn_211_lastDottedSegment, 1, (Val[]){vn_t23211});
});
VN_OWN Val vn_t23210 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t23209, vn_t23210)));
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
VN_OWN Val vn_t23215 = ({
VN_OWN Val vn_t23217 = rt_retain(v_6193);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t23217});
});
VN_OWN Val vn_t23216 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t23215, vn_t23216)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6194 = ({
VN_OWN Val vn_t23218 = ({
VN_OWN Val vn_t23219 = ({
VN_OWN Val vn_t23220 = rt_retain(v_6193);
rt_call_top(fn_237_tyNode, 1, (Val[]){vn_t23220});
});
VN_OWN Val vn_t23221 = rt_int((int64_t)2LL);
rt_array_get(vn_t23219, vn_t23221);
});
rt_call_top(fn_264_tyResolve, 1, (Val[]){vn_t23218});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23222 = ({
VN_OWN Val vn_t23224 = rt_retain(v_6194);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t23224});
});
VN_OWN Val vn_t23223 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t23222, vn_t23223)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23225 = ({
VN_OWN Val vn_t23227 = ({
VN_OWN Val vn_t23228 = ({
VN_OWN Val vn_t23229 = rt_retain(v_6194);
rt_call_top(fn_237_tyNode, 1, (Val[]){vn_t23229});
});
VN_OWN Val vn_t23230 = rt_int((int64_t)1LL);
rt_array_get(vn_t23228, vn_t23230);
});
rt_call_top(fn_211_lastDottedSegment, 1, (Val[]){vn_t23227});
});
VN_OWN Val vn_t23226 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t23225, vn_t23226)));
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
if (!vn_t23203) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1042_finalizeProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23231 = rt_retain(args[0]);
int vn_t23232 = 0;
if (!vn_t23232) {
if (rt_is_adt(vn_t23231) && rt_adt_tag(vn_t23231) == 0) {
vn_t23232 = 1;
{
{ VN_OWN Val v_6195 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23233 = get_9_gModulesInfo();
VN_OWN Val vn_t23234 = ({
VN_OWN Val vn_t23235 = rt_retain(g_ctor_0);
rt_call_top(fn_1017_entryModuleName, 1, (Val[]){vn_t23235});
});
rt_retain(vn_bool(rt_map_has(vn_t23233, vn_t23234)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23236 = get_9_gModulesInfo();
VN_OWN Val vn_t23237 = ({
VN_OWN Val vn_t23238 = rt_retain(g_ctor_0);
rt_call_top(fn_1017_entryModuleName, 1, (Val[]){vn_t23238});
});
VN_OWN Val vn_t23239 = rt_int((int64_t)0LL);
rt_map_get(vn_t23236, vn_t23237, vn_t23239);
})) : (({
VN_OWN Val vn_t23240 = rt_str_new("entry module not resolved", 25);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23240});
}));
});
{ VN_OWN Val v_6196 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23241 = ({
VN_OWN Val vn_t23242 = rt_retain(v_6195);
rt_retain(rt_rec_get(vn_t23242, 116));
});
VN_OWN Val vn_t23243 = rt_str_new("main", 4);
rt_retain(vn_bool(rt_map_has(vn_t23241, vn_t23243)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t23244 = rt_str_new("entry module has no 'main'", 26);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23244});
}));
});
{ VN_OWN Val v_6197 = ({
VN_OWN Val vn_t23245 = ({
VN_OWN Val vn_t23246 = rt_retain(v_6195);
rt_retain(rt_rec_get(vn_t23246, 116));
});
VN_OWN Val vn_t23247 = rt_str_new("main", 4);
VN_OWN Val vn_t23248 = rt_int((int64_t)0LL);
rt_map_get(vn_t23245, vn_t23247, vn_t23248);
});
{ VN_OWN Val v_6198 = ({
VN_OWN Val vn_t23249 = rt_retain(v_6197);
rt_call_top(fn_1038_checkMainProgramEffects, 1, (Val[]){vn_t23249});
});
{ VN_OWN Val v_6199 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23250 = ({
VN_OWN Val vn_t23252 = rt_retain(v_6197);
rt_retain(rt_rec_get(vn_t23252, 11));
});
VN_OWN Val vn_t23251 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23250, vn_t23251)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6200 = ({
VN_OWN Val vn_t23253 = rt_retain(v_6197);
rt_retain(rt_rec_get(vn_t23253, 12));
});
({
VN_OWN Val v_6201 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23254 = ({
VN_OWN Val vn_t23256 = rt_retain(v_6200);
rt_retain(rt_rec_get(vn_t23256, 125));
});
VN_OWN Val vn_t23255 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t23254, vn_t23255)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23257 = rt_str_new("main must be a value or unary function", 38);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23257});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_6202 = ({
VN_OWN Val vn_t23258 = get_39_gProgMeta();
VN_OWN Val vn_t23259 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23260 = rt_int((int64_t)1LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23258, vn_t23259, vn_t23260});
});
({
VN_OWN Val vn_t23261 = get_39_gProgMeta();
VN_OWN Val vn_t23262 = rt_int((int64_t)1LL);
VN_OWN Val vn_t23263 = rt_retain(v_6200);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23261, vn_t23262, vn_t23263});
});
});
});
})) : (({
VN_OWN Val v_6203 = ({
VN_OWN Val vn_t23264 = rt_retain(v_6197);
rt_retain(rt_rec_get(vn_t23264, 12));
});
({
VN_OWN Val v_6204 = ({
VN_OWN Val vn_t23265 = get_39_gProgMeta();
VN_OWN Val vn_t23266 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23267 = rt_int((int64_t)2LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23265, vn_t23266, vn_t23267});
});
({
VN_OWN Val vn_t23268 = get_39_gProgMeta();
VN_OWN Val vn_t23269 = rt_int((int64_t)1LL);
VN_OWN Val vn_t23270 = rt_retain(v_6203);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23268, vn_t23269, vn_t23270});
});
});
}));
});
{ VN_OWN Val v_6205 = ({
VN_OWN Val vn_t23271 = get_39_gProgMeta();
VN_OWN Val vn_t23272 = rt_int((int64_t)5LL);
VN_OWN Val vn_t23273 = ({
VN_OWN Val vn_t23274 = rt_retain(v_6197);
rt_call_top(fn_1040_mainPrintFlag, 1, (Val[]){vn_t23274});
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23271, vn_t23272, vn_t23273});
});
{ VN_OWN Val v_6206 = ({
VN_OWN Val vn_t23275 = get_39_gProgMeta();
VN_OWN Val vn_t23276 = rt_int((int64_t)6LL);
VN_OWN Val vn_t23277 = ({
VN_OWN Val vn_t23278 = rt_retain(v_6197);
rt_call_top(fn_1039_mainValueFnFlag, 1, (Val[]){vn_t23278});
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23275, vn_t23276, vn_t23277});
});
{ VN_OWN Val v_6207 = ({
VN_OWN Val vn_t23279 = get_9_gModulesInfo();
VN_OWN Val vn_t23280 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t23281 = rt_int((int64_t)0LL);
rt_map_get(vn_t23279, vn_t23280, vn_t23281);
});
{ VN_OWN Val v_6208 = ({
VN_OWN Val vn_t23282 = rt_retain(v_6207);
rt_retain(rt_rec_get(vn_t23282, 66));
});
{ VN_OWN Val v_6209 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23283 = rt_retain(v_6208);
VN_OWN Val vn_t23284 = rt_str_new("True", 4);
rt_retain(vn_bool(rt_map_has(vn_t23283, vn_t23284)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23285 = rt_retain(v_6208);
VN_OWN Val vn_t23286 = rt_str_new("False", 5);
rt_retain(vn_bool(rt_map_has(vn_t23285, vn_t23286)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23287 = rt_retain(v_6208);
VN_OWN Val vn_t23288 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t23287, vn_t23288)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t23289 = rt_str_new("prelude must define Unit, True, and False constructors", 54);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23289});
}));
});
{ VN_OWN Val v_6210 = ({
VN_OWN Val vn_t23290 = get_39_gProgMeta();
VN_OWN Val vn_t23291 = rt_int((int64_t)2LL);
VN_OWN Val vn_t23292 = ({
VN_OWN Val vn_t23296 = ({
VN_OWN Val vn_t23293 = rt_retain(v_6208);
VN_OWN Val vn_t23294 = rt_str_new("True", 4);
VN_OWN Val vn_t23295 = rt_int((int64_t)0LL);
rt_map_get(vn_t23293, vn_t23294, vn_t23295);
});
rt_retain(rt_rec_get(vn_t23296, 28));
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23290, vn_t23291, vn_t23292});
});
{ VN_OWN Val v_6211 = ({
VN_OWN Val vn_t23297 = get_39_gProgMeta();
VN_OWN Val vn_t23298 = rt_int((int64_t)3LL);
VN_OWN Val vn_t23299 = ({
VN_OWN Val vn_t23303 = ({
VN_OWN Val vn_t23300 = rt_retain(v_6208);
VN_OWN Val vn_t23301 = rt_str_new("False", 5);
VN_OWN Val vn_t23302 = rt_int((int64_t)0LL);
rt_map_get(vn_t23300, vn_t23301, vn_t23302);
});
rt_retain(rt_rec_get(vn_t23303, 28));
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23297, vn_t23298, vn_t23299});
});
{
VN_OWN Val vn_t23304 = get_39_gProgMeta();
VN_OWN Val vn_t23305 = rt_int((int64_t)4LL);
VN_OWN Val vn_t23306 = ({
VN_OWN Val vn_t23310 = ({
VN_OWN Val vn_t23307 = rt_retain(v_6208);
VN_OWN Val vn_t23308 = rt_str_new("Unit", 4);
VN_OWN Val vn_t23309 = rt_int((int64_t)0LL);
rt_map_get(vn_t23307, vn_t23308, vn_t23309);
});
rt_retain(rt_rec_get(vn_t23310, 28));
});
vn_result = rt_tail_make(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23304, vn_t23305, vn_t23306});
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
if (!vn_t23232) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1043_resolveProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23311 = rt_retain(args[0]);
int vn_t23312 = 0;
if (!vn_t23312) {
if (rt_is_adt(vn_t23311) && rt_adt_tag(vn_t23311) == 0) {
vn_t23312 = 1;
{
{ VN_OWN Val v_6212 = ({
VN_OWN Val vn_t23313 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23314 = ({
VN_OWN Val vn_t23315 = get_33_gLoadOrder();
rt_array_length(vn_t23315);
});
rt_call_top(fn_1044_resolveAllModules, 2, (Val[]){vn_t23313, vn_t23314});
});
{
VN_OWN Val vn_t23316 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1042_finalizeProgram, 1, (Val[]){vn_t23316});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t23312) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1044_resolveAllModules(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23317 = rt_retain(args[0]);
VN_OWN Val vn_t23318 = rt_retain(args[1]);
int vn_t23319 = 0;
if (!vn_t23319) {
VN_OWN Val v_6213 = rt_retain(vn_t23317);
VN_OWN Val v_6214 = rt_retain(vn_t23318);
vn_t23319 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23320 = rt_retain(v_6213);
VN_OWN Val vn_t23321 = rt_retain(v_6214);
rt_retain(vn_bool(rt_ge(vn_t23320, vn_t23321)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6215 = ({
VN_OWN Val vn_t23322 = ({
VN_OWN Val vn_t23323 = get_33_gLoadOrder();
VN_OWN Val vn_t23324 = rt_retain(v_6213);
rt_array_get(vn_t23323, vn_t23324);
});
rt_call_top(fn_664_resolveModule, 1, (Val[]){vn_t23322});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23325 = rt_retain(v_6213);
VN_OWN Val vn_t23326 = rt_int((int64_t)1LL);
rt_add(vn_t23325, vn_t23326);
});
Val vn_ta_1 = rt_retain(v_6214);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23319) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1045_makeCg(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23327 = rt_retain(args[0]);
int vn_t23328 = 0;
if (!vn_t23328) {
if (rt_is_adt(vn_t23327) && rt_adt_tag(vn_t23327) == 0) {
vn_t23328 = 1;
{
{ VN_OWN Val v_6216 = ({
VN_OWN Val vn_t23329 = rt_retain(g_ctor_0);
rt_array_new(vn_t23329);
});
{ VN_OWN Val v_6217 = ({
VN_OWN Val vn_t23330 = rt_retain(v_6216);
VN_OWN Val vn_t23331 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23330, vn_t23331), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6218 = ({
VN_OWN Val vn_t23332 = rt_retain(v_6216);
VN_OWN Val vn_t23333 = ({
VN_OWN Val vn_t23334 = rt_retain(g_ctor_0);
rt_array_new(vn_t23334);
});
(rt_array_push(vn_t23332, vn_t23333), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_6216);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t23328) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1046_cgTmp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23335 = rt_retain(args[0]);
int vn_t23336 = 0;
if (!vn_t23336) {
if (rt_is_adt(vn_t23335) && rt_adt_tag(vn_t23335) == 0) {
vn_t23336 = 1;
{
vn_result = ({
VN_OWN Val vn_t23337 = get_40_gCg();
VN_OWN Val vn_t23338 = rt_int((int64_t)0LL);
rt_array_get(vn_t23337, vn_t23338);
});
goto vn_loop_done;

}


}
}
if (!vn_t23336) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1047_cgSetTmp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23339 = rt_retain(args[0]);
int vn_t23340 = 0;
if (!vn_t23340) {
VN_OWN Val v_6219 = rt_retain(vn_t23339);
vn_t23340 = 1;
{
vn_result = ({
VN_OWN Val vn_t23341 = get_40_gCg();
VN_OWN Val vn_t23342 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23343 = rt_retain(v_6219);
(rt_array_set(vn_t23341, vn_t23342, vn_t23343), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t23340) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1048_cgJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23344 = rt_retain(args[0]);
int vn_t23345 = 0;
if (!vn_t23345) {
if (rt_is_adt(vn_t23344) && rt_adt_tag(vn_t23344) == 0) {
vn_t23345 = 1;
{
vn_result = ({
VN_OWN Val vn_t23346 = get_40_gCg();
VN_OWN Val vn_t23347 = rt_int((int64_t)1LL);
rt_array_get(vn_t23346, vn_t23347);
});
goto vn_loop_done;

}


}
}
if (!vn_t23345) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1049_freshTmp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23348 = rt_retain(args[0]);
int vn_t23349 = 0;
if (!vn_t23349) {
if (rt_is_adt(vn_t23348) && rt_adt_tag(vn_t23348) == 0) {
vn_t23349 = 1;
{
{ VN_OWN Val v_6220 = ({
VN_OWN Val vn_t23350 = rt_retain(g_ctor_0);
rt_call_top(fn_1046_cgTmp, 1, (Val[]){vn_t23350});
});
{ VN_OWN Val v_6221 = ({
VN_OWN Val vn_t23351 = rt_retain(v_6220);
VN_OWN Val vn_t23352 = rt_int((int64_t)1LL);
rt_add(vn_t23351, vn_t23352);
});
{ VN_OWN Val v_6222 = ({
VN_OWN Val vn_t23353 = rt_retain(v_6221);
rt_call_top(fn_1047_cgSetTmp, 1, (Val[]){vn_t23353});
});
vn_result = ({
VN_OWN Val vn_t23354 = rt_str_new("vn_t", 4);
VN_OWN Val vn_t23355 = ({
VN_OWN Val vn_t23356 = rt_retain(v_6221);
rt_str_from_int(vn_t23356);
});
rt_str_concat(vn_t23354, vn_t23355);
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t23349) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1050_metaMainKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23357 = rt_retain(args[0]);
int vn_t23358 = 0;
if (!vn_t23358) {
if (rt_is_adt(vn_t23357) && rt_adt_tag(vn_t23357) == 0) {
vn_t23358 = 1;
{
vn_result = ({
VN_OWN Val vn_t23359 = get_39_gProgMeta();
VN_OWN Val vn_t23360 = rt_int((int64_t)0LL);
rt_array_get(vn_t23359, vn_t23360);
});
goto vn_loop_done;

}


}
}
if (!vn_t23358) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1051_metaMainEntity(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23361 = rt_retain(args[0]);
int vn_t23362 = 0;
if (!vn_t23362) {
if (rt_is_adt(vn_t23361) && rt_adt_tag(vn_t23361) == 0) {
vn_t23362 = 1;
{
vn_result = ({
VN_OWN Val vn_t23363 = get_39_gProgMeta();
VN_OWN Val vn_t23364 = rt_int((int64_t)1LL);
rt_array_get(vn_t23363, vn_t23364);
});
goto vn_loop_done;

}


}
}
if (!vn_t23362) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1052_metaTrueId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23365 = rt_retain(args[0]);
int vn_t23366 = 0;
if (!vn_t23366) {
if (rt_is_adt(vn_t23365) && rt_adt_tag(vn_t23365) == 0) {
vn_t23366 = 1;
{
vn_result = ({
VN_OWN Val vn_t23367 = get_39_gProgMeta();
VN_OWN Val vn_t23368 = rt_int((int64_t)2LL);
rt_array_get(vn_t23367, vn_t23368);
});
goto vn_loop_done;

}


}
}
if (!vn_t23366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1053_metaFalseId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23369 = rt_retain(args[0]);
int vn_t23370 = 0;
if (!vn_t23370) {
if (rt_is_adt(vn_t23369) && rt_adt_tag(vn_t23369) == 0) {
vn_t23370 = 1;
{
vn_result = ({
VN_OWN Val vn_t23371 = get_39_gProgMeta();
VN_OWN Val vn_t23372 = rt_int((int64_t)3LL);
rt_array_get(vn_t23371, vn_t23372);
});
goto vn_loop_done;

}


}
}
if (!vn_t23370) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1054_metaUnitId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23373 = rt_retain(args[0]);
int vn_t23374 = 0;
if (!vn_t23374) {
if (rt_is_adt(vn_t23373) && rt_adt_tag(vn_t23373) == 0) {
vn_t23374 = 1;
{
vn_result = ({
VN_OWN Val vn_t23375 = get_39_gProgMeta();
VN_OWN Val vn_t23376 = rt_int((int64_t)4LL);
rt_array_get(vn_t23375, vn_t23376);
});
goto vn_loop_done;

}


}
}
if (!vn_t23374) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1055_metaPrintMain(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23377 = rt_retain(args[0]);
int vn_t23378 = 0;
if (!vn_t23378) {
if (rt_is_adt(vn_t23377) && rt_adt_tag(vn_t23377) == 0) {
vn_t23378 = 1;
{
vn_result = ({
VN_OWN Val vn_t23379 = get_39_gProgMeta();
VN_OWN Val vn_t23380 = rt_int((int64_t)5LL);
rt_array_get(vn_t23379, vn_t23380);
});
goto vn_loop_done;

}


}
}
if (!vn_t23378) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1056_metaMainValueIsFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23381 = rt_retain(args[0]);
int vn_t23382 = 0;
if (!vn_t23382) {
if (rt_is_adt(vn_t23381) && rt_adt_tag(vn_t23381) == 0) {
vn_t23382 = 1;
{
vn_result = ({
VN_OWN Val vn_t23383 = get_39_gProgMeta();
VN_OWN Val vn_t23384 = rt_int((int64_t)6LL);
rt_array_get(vn_t23383, vn_t23384);
});
goto vn_loop_done;

}


}
}
if (!vn_t23382) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1057_cStrLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23385 = rt_retain(args[0]);
int vn_t23386 = 0;
if (!vn_t23386) {
VN_OWN Val v_6223 = rt_retain(vn_t23385);
vn_t23386 = 1;
{
{ VN_OWN Val v_6224 = ({
VN_OWN Val vn_t23387 = rt_retain(g_ctor_0);
rt_array_new(vn_t23387);
});
{ VN_OWN Val v_6225 = ({
VN_OWN Val vn_t23388 = rt_retain(v_6224);
VN_OWN Val vn_t23389 = rt_str_new("\"", 1);
(rt_array_push(vn_t23388, vn_t23389), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6226 = ({
VN_OWN Val vn_t23390 = rt_retain(v_6223);
VN_OWN Val vn_t23391 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23392 = ({
VN_OWN Val vn_t23393 = rt_retain(v_6223);
rt_str_length(vn_t23393);
});
VN_OWN Val vn_t23394 = rt_retain(v_6224);
rt_call_top(fn_1058_cStrLitGo, 4, (Val[]){vn_t23390, vn_t23391, vn_t23392, vn_t23394});
});
{ VN_OWN Val v_6227 = ({
VN_OWN Val vn_t23395 = rt_retain(v_6224);
VN_OWN Val vn_t23396 = rt_str_new("\"", 1);
(rt_array_push(vn_t23395, vn_t23396), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t23397 = rt_retain(v_6224);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t23397});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t23386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1058_cStrLitGo(Val *env, Val *args) {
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
VN_OWN Val vn_t23398 = rt_retain(args[0]);
VN_OWN Val vn_t23399 = rt_retain(args[1]);
VN_OWN Val vn_t23400 = rt_retain(args[2]);
VN_OWN Val vn_t23401 = rt_retain(args[3]);
int vn_t23402 = 0;
if (!vn_t23402) {
VN_OWN Val v_6228 = rt_retain(vn_t23398);
VN_OWN Val v_6229 = rt_retain(vn_t23399);
VN_OWN Val v_6230 = rt_retain(vn_t23400);
VN_OWN Val v_6231 = rt_retain(vn_t23401);
vn_t23402 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23403 = rt_retain(v_6229);
VN_OWN Val vn_t23404 = rt_retain(v_6230);
rt_retain(vn_bool(rt_ge(vn_t23403, vn_t23404)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6232 = ({
VN_OWN Val vn_t23405 = rt_retain(v_6228);
VN_OWN Val vn_t23406 = rt_retain(v_6229);
rt_str_at(vn_t23405, vn_t23406);
});
{ VN_OWN Val v_6233 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23407 = rt_retain(v_6232);
VN_OWN Val vn_t23408 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t23407, vn_t23408)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\\"", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23409 = rt_retain(v_6232);
VN_OWN Val vn_t23410 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t23409, vn_t23410)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\\\", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23411 = rt_retain(v_6232);
VN_OWN Val vn_t23412 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t23411, vn_t23412)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\n", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23413 = rt_retain(v_6232);
VN_OWN Val vn_t23414 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t23413, vn_t23414)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\r", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23415 = rt_retain(v_6232);
VN_OWN Val vn_t23416 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t23415, vn_t23416)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\t", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23417 = rt_retain(v_6232);
VN_OWN Val vn_t23418 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_ge(vn_t23417, vn_t23418)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23419 = rt_retain(v_6232);
VN_OWN Val vn_t23420 = rt_int((int64_t)127LL);
rt_retain(vn_bool(rt_lt(vn_t23419, vn_t23420)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23421 = rt_retain(v_6232);
rt_str_from_code(vn_t23421);
})) : (({
VN_OWN Val vn_t23422 = rt_retain(v_6232);
rt_call_top(fn_132_octal3, 1, (Val[]){vn_t23422});
}));
}));
}));
}));
}));
}));
});
{ VN_OWN Val v_6234 = ({
VN_OWN Val vn_t23423 = rt_retain(v_6231);
VN_OWN Val vn_t23424 = rt_retain(v_6233);
(rt_array_push(vn_t23423, vn_t23424), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6228);
Val vn_ta_1 = ({
VN_OWN Val vn_t23425 = rt_retain(v_6229);
VN_OWN Val vn_t23426 = rt_int((int64_t)1LL);
rt_add(vn_t23425, vn_t23426);
});
Val vn_ta_2 = rt_retain(v_6230);
Val vn_ta_3 = rt_retain(v_6231);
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
if (!vn_t23402) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1059_cStrLen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23427 = rt_retain(args[0]);
int vn_t23428 = 0;
if (!vn_t23428) {
VN_OWN Val v_6235 = rt_retain(vn_t23427);
vn_t23428 = 1;
{
vn_result = ({
VN_OWN Val vn_t23429 = rt_retain(v_6235);
rt_str_length(vn_t23429);
});
goto vn_loop_done;

}

}
if (!vn_t23428) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1060_joinComma(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23430 = rt_retain(args[0]);
int vn_t23431 = 0;
if (!vn_t23431) {
VN_OWN Val v_6236 = rt_retain(vn_t23430);
vn_t23431 = 1;
{
{
VN_OWN Val vn_t23432 = ({
VN_OWN Val vn_t23433 = rt_retain(v_6236);
VN_OWN Val vn_t23434 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t23433, vn_t23434});
});
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t23432});
}
goto vn_loop_done;

}

}
if (!vn_t23431) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1061_makeSplitCfg(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23435 = rt_retain(args[0]);
int vn_t23436 = 0;
if (!vn_t23436) {
if (rt_is_adt(vn_t23435) && rt_adt_tag(vn_t23435) == 0) {
vn_t23436 = 1;
{
{ VN_OWN Val v_6237 = ({
VN_OWN Val vn_t23437 = rt_retain(g_ctor_0);
rt_array_new(vn_t23437);
});
{ VN_OWN Val v_6238 = ({
VN_OWN Val vn_t23438 = rt_retain(v_6237);
VN_OWN Val vn_t23439 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23438, vn_t23439), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6239 = ({
VN_OWN Val vn_t23440 = rt_retain(v_6237);
VN_OWN Val vn_t23441 = ({
VN_OWN Val vn_t23442 = rt_retain(g_ctor_0);
rt_array_new(vn_t23442);
});
(rt_array_push(vn_t23440, vn_t23441), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6240 = ({
VN_OWN Val vn_t23443 = rt_retain(v_6237);
VN_OWN Val vn_t23444 = ({
VN_OWN Val vn_t23445 = rt_retain(g_ctor_0);
rt_array_new(vn_t23445);
});
(rt_array_push(vn_t23443, vn_t23444), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6241 = ({
VN_OWN Val vn_t23446 = rt_retain(v_6237);
VN_OWN Val vn_t23447 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23446, vn_t23447), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_6237);
goto vn_loop_done;

}

}

}

}

}

}


}
}
if (!vn_t23436) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1062_splitN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23448 = rt_retain(args[0]);
int vn_t23449 = 0;
if (!vn_t23449) {
if (rt_is_adt(vn_t23448) && rt_adt_tag(vn_t23448) == 0) {
vn_t23449 = 1;
{
vn_result = ({
VN_OWN Val vn_t23450 = get_41_gSplitCfg();
VN_OWN Val vn_t23451 = rt_int((int64_t)0LL);
rt_array_get(vn_t23450, vn_t23451);
});
goto vn_loop_done;

}


}
}
if (!vn_t23449) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1063_setSplitN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23452 = rt_retain(args[0]);
int vn_t23453 = 0;
if (!vn_t23453) {
VN_OWN Val v_6242 = rt_retain(vn_t23452);
vn_t23453 = 1;
{
vn_result = ({
VN_OWN Val vn_t23454 = get_41_gSplitCfg();
VN_OWN Val vn_t23455 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23456 = rt_retain(v_6242);
(rt_array_set(vn_t23454, vn_t23455, vn_t23456), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t23453) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1065_splitUnitBufs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23457 = rt_retain(args[0]);
int vn_t23458 = 0;
if (!vn_t23458) {
if (rt_is_adt(vn_t23457) && rt_adt_tag(vn_t23457) == 0) {
vn_t23458 = 1;
{
vn_result = ({
VN_OWN Val vn_t23459 = get_41_gSplitCfg();
VN_OWN Val vn_t23460 = rt_int((int64_t)2LL);
rt_array_get(vn_t23459, vn_t23460);
});
goto vn_loop_done;

}


}
}
if (!vn_t23458) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1066_setSplitBuffers(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23461 = rt_retain(args[0]);
VN_OWN Val vn_t23462 = rt_retain(args[1]);
int vn_t23463 = 0;
if (!vn_t23463) {
VN_OWN Val v_6243 = rt_retain(vn_t23461);
VN_OWN Val v_6244 = rt_retain(vn_t23462);
vn_t23463 = 1;
{
{ VN_OWN Val v_6245 = ({
VN_OWN Val vn_t23464 = get_41_gSplitCfg();
VN_OWN Val vn_t23465 = rt_int((int64_t)1LL);
VN_OWN Val vn_t23466 = rt_retain(v_6243);
(rt_array_set(vn_t23464, vn_t23465, vn_t23466), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23467 = get_41_gSplitCfg();
VN_OWN Val vn_t23468 = rt_int((int64_t)2LL);
VN_OWN Val vn_t23469 = rt_retain(v_6244);
(rt_array_set(vn_t23467, vn_t23468, vn_t23469), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t23463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1067_collectGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23470 = rt_retain(args[0]);
int vn_t23471 = 0;
if (!vn_t23471) {
if (rt_is_adt(vn_t23470) && rt_adt_tag(vn_t23470) == 0) {
vn_t23471 = 1;
{
vn_result = ({
VN_OWN Val vn_t23472 = get_41_gSplitCfg();
VN_OWN Val vn_t23473 = rt_int((int64_t)3LL);
rt_array_get(vn_t23472, vn_t23473);
});
goto vn_loop_done;

}


}
}
if (!vn_t23471) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1068_setCollectGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23474 = rt_retain(args[0]);
int vn_t23475 = 0;
if (!vn_t23475) {
VN_OWN Val v_6246 = rt_retain(vn_t23474);
vn_t23475 = 1;
{
vn_result = ({
VN_OWN Val vn_t23476 = get_41_gSplitCfg();
VN_OWN Val vn_t23477 = rt_int((int64_t)3LL);
VN_OWN Val vn_t23478 = rt_retain(v_6246);
(rt_array_set(vn_t23476, vn_t23477, vn_t23478), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t23475) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1069_splitMax1(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23479 = rt_retain(args[0]);
int vn_t23480 = 0;
if (!vn_t23480) {
VN_OWN Val v_6247 = rt_retain(vn_t23479);
vn_t23480 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23481 = rt_retain(v_6247);
VN_OWN Val vn_t23482 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t23481, vn_t23482)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6247);
goto vn_loop_done;

}
}

}

}
if (!vn_t23480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1070_splitClampGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23483 = rt_retain(args[0]);
VN_OWN Val vn_t23484 = rt_retain(args[1]);
int vn_t23485 = 0;
if (!vn_t23485) {
VN_OWN Val v_6248 = rt_retain(vn_t23483);
VN_OWN Val v_6249 = rt_retain(vn_t23484);
vn_t23485 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23486 = rt_retain(v_6248);
VN_OWN Val vn_t23487 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t23486, vn_t23487)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23488 = rt_retain(v_6248);
VN_OWN Val vn_t23489 = rt_retain(v_6249);
rt_retain(vn_bool(rt_ge(vn_t23488, vn_t23489)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23490 = rt_retain(v_6249);
VN_OWN Val vn_t23491 = rt_int((int64_t)1LL);
rt_sub(vn_t23490, vn_t23491);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6248);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t23485) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1071_splitFlagGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23492 = rt_retain(args[0]);
VN_OWN Val vn_t23493 = rt_retain(args[1]);
int vn_t23494 = 0;
if (!vn_t23494) {
VN_OWN Val v_6250 = rt_retain(vn_t23492);
VN_OWN Val v_6251 = rt_retain(vn_t23493);
vn_t23494 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23495 = rt_retain(v_6251);
VN_OWN Val vn_t23496 = ({
VN_OWN Val vn_t23497 = rt_retain(v_6250);
rt_array_length(vn_t23497);
});
rt_retain(vn_bool(rt_lt(vn_t23495, vn_t23496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23498 = rt_retain(v_6250);
VN_OWN Val vn_t23499 = rt_retain(v_6251);
rt_array_get(vn_t23498, vn_t23499);
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t23494) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1072_splitFnGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23500 = rt_retain(args[0]);
int vn_t23501 = 0;
if (!vn_t23501) {
VN_OWN Val v_6252 = rt_retain(vn_t23500);
vn_t23501 = 1;
{
{
VN_OWN Val vn_t23502 = get_42_gSplitFnGroups();
VN_OWN Val vn_t23503 = ({
VN_OWN Val vn_t23504 = rt_retain(v_6252);
rt_retain(rt_rec_get(vn_t23504, 121));
});
vn_result = rt_tail_make(fn_1071_splitFlagGet, 2, (Val[]){vn_t23502, vn_t23503});
}
goto vn_loop_done;

}

}
if (!vn_t23501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1073_splitValGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23505 = rt_retain(args[0]);
int vn_t23506 = 0;
if (!vn_t23506) {
VN_OWN Val v_6253 = rt_retain(vn_t23505);
vn_t23506 = 1;
{
{
VN_OWN Val vn_t23507 = get_43_gSplitValGroups();
VN_OWN Val vn_t23508 = ({
VN_OWN Val vn_t23509 = rt_retain(v_6253);
rt_retain(rt_rec_get(vn_t23509, 139));
});
vn_result = rt_tail_make(fn_1071_splitFlagGet, 2, (Val[]){vn_t23507, vn_t23508});
}
goto vn_loop_done;

}

}
if (!vn_t23506) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1074_makeReach(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23510 = rt_retain(args[0]);
int vn_t23511 = 0;
if (!vn_t23511) {
if (rt_is_adt(vn_t23510) && rt_adt_tag(vn_t23510) == 0) {
vn_t23511 = 1;
{
{ VN_OWN Val v_6254 = ({
VN_OWN Val vn_t23512 = rt_retain(g_ctor_0);
rt_array_new(vn_t23512);
});
{ VN_OWN Val v_6255 = ({
VN_OWN Val vn_t23513 = rt_retain(v_6254);
VN_OWN Val vn_t23514 = ({
VN_OWN Val vn_t23515 = rt_retain(g_ctor_0);
rt_array_new(vn_t23515);
});
(rt_array_push(vn_t23513, vn_t23514), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6256 = ({
VN_OWN Val vn_t23516 = rt_retain(v_6254);
VN_OWN Val vn_t23517 = ({
VN_OWN Val vn_t23518 = rt_retain(g_ctor_0);
rt_array_new(vn_t23518);
});
(rt_array_push(vn_t23516, vn_t23517), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6257 = ({
VN_OWN Val vn_t23519 = rt_retain(v_6254);
VN_OWN Val vn_t23520 = ({
VN_OWN Val vn_t23521 = rt_retain(g_ctor_0);
rt_array_new(vn_t23521);
});
(rt_array_push(vn_t23519, vn_t23520), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6258 = ({
VN_OWN Val vn_t23522 = rt_retain(v_6254);
VN_OWN Val vn_t23523 = ({
VN_OWN Val vn_t23524 = rt_retain(g_ctor_0);
rt_array_new(vn_t23524);
});
(rt_array_push(vn_t23522, vn_t23523), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6259 = ({
VN_OWN Val vn_t23525 = rt_retain(v_6254);
VN_OWN Val vn_t23526 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23525, vn_t23526), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6260 = ({
VN_OWN Val vn_t23527 = rt_retain(v_6254);
VN_OWN Val vn_t23528 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23527, vn_t23528), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6261 = ({
VN_OWN Val vn_t23529 = rt_retain(v_6254);
VN_OWN Val vn_t23530 = ({
VN_OWN Val vn_t23531 = rt_retain(g_ctor_0);
rt_array_new(vn_t23531);
});
(rt_array_push(vn_t23529, vn_t23530), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_6254);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t23511) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1075_reachFnFlags(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23532 = rt_retain(args[0]);
int vn_t23533 = 0;
if (!vn_t23533) {
if (rt_is_adt(vn_t23532) && rt_adt_tag(vn_t23532) == 0) {
vn_t23533 = 1;
{
vn_result = ({
VN_OWN Val vn_t23534 = get_44_gReach();
VN_OWN Val vn_t23535 = rt_int((int64_t)0LL);
rt_array_get(vn_t23534, vn_t23535);
});
goto vn_loop_done;

}


}
}
if (!vn_t23533) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1076_reachValFlags(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23536 = rt_retain(args[0]);
int vn_t23537 = 0;
if (!vn_t23537) {
if (rt_is_adt(vn_t23536) && rt_adt_tag(vn_t23536) == 0) {
vn_t23537 = 1;
{
vn_result = ({
VN_OWN Val vn_t23538 = get_44_gReach();
VN_OWN Val vn_t23539 = rt_int((int64_t)1LL);
rt_array_get(vn_t23538, vn_t23539);
});
goto vn_loop_done;

}


}
}
if (!vn_t23537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1077_reachFnQ(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23540 = rt_retain(args[0]);
int vn_t23541 = 0;
if (!vn_t23541) {
if (rt_is_adt(vn_t23540) && rt_adt_tag(vn_t23540) == 0) {
vn_t23541 = 1;
{
vn_result = ({
VN_OWN Val vn_t23542 = get_44_gReach();
VN_OWN Val vn_t23543 = rt_int((int64_t)2LL);
rt_array_get(vn_t23542, vn_t23543);
});
goto vn_loop_done;

}


}
}
if (!vn_t23541) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1078_reachValQ(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23544 = rt_retain(args[0]);
int vn_t23545 = 0;
if (!vn_t23545) {
if (rt_is_adt(vn_t23544) && rt_adt_tag(vn_t23544) == 0) {
vn_t23545 = 1;
{
vn_result = ({
VN_OWN Val vn_t23546 = get_44_gReach();
VN_OWN Val vn_t23547 = rt_int((int64_t)3LL);
rt_array_get(vn_t23546, vn_t23547);
});
goto vn_loop_done;

}


}
}
if (!vn_t23545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1079_reachLamFlags(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23548 = rt_retain(args[0]);
int vn_t23549 = 0;
if (!vn_t23549) {
if (rt_is_adt(vn_t23548) && rt_adt_tag(vn_t23548) == 0) {
vn_t23549 = 1;
{
vn_result = ({
VN_OWN Val vn_t23550 = get_44_gReach();
VN_OWN Val vn_t23551 = rt_int((int64_t)6LL);
rt_array_get(vn_t23550, vn_t23551);
});
goto vn_loop_done;

}


}
}
if (!vn_t23549) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1080_reachFlagGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23552 = rt_retain(args[0]);
VN_OWN Val vn_t23553 = rt_retain(args[1]);
int vn_t23554 = 0;
if (!vn_t23554) {
VN_OWN Val v_6262 = rt_retain(vn_t23552);
VN_OWN Val v_6263 = rt_retain(vn_t23553);
vn_t23554 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23555 = rt_retain(v_6263);
VN_OWN Val vn_t23556 = ({
VN_OWN Val vn_t23557 = rt_retain(v_6262);
rt_array_length(vn_t23557);
});
rt_retain(vn_bool(rt_lt(vn_t23555, vn_t23556)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23558 = rt_retain(v_6262);
VN_OWN Val vn_t23559 = rt_retain(v_6263);
rt_array_get(vn_t23558, vn_t23559);
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t23554) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1081_isReachFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23560 = rt_retain(args[0]);
int vn_t23561 = 0;
if (!vn_t23561) {
VN_OWN Val v_6264 = rt_retain(vn_t23560);
vn_t23561 = 1;
{
{
VN_OWN Val vn_t23562 = ({
VN_OWN Val vn_t23563 = rt_retain(g_ctor_0);
rt_call_top(fn_1075_reachFnFlags, 1, (Val[]){vn_t23563});
});
VN_OWN Val vn_t23564 = rt_retain(v_6264);
vn_result = rt_tail_make(fn_1080_reachFlagGet, 2, (Val[]){vn_t23562, vn_t23564});
}
goto vn_loop_done;

}

}
if (!vn_t23561) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1082_isReachVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23565 = rt_retain(args[0]);
int vn_t23566 = 0;
if (!vn_t23566) {
VN_OWN Val v_6265 = rt_retain(vn_t23565);
vn_t23566 = 1;
{
{
VN_OWN Val vn_t23567 = ({
VN_OWN Val vn_t23568 = rt_retain(g_ctor_0);
rt_call_top(fn_1076_reachValFlags, 1, (Val[]){vn_t23568});
});
VN_OWN Val vn_t23569 = rt_retain(v_6265);
vn_result = rt_tail_make(fn_1080_reachFlagGet, 2, (Val[]){vn_t23567, vn_t23569});
}
goto vn_loop_done;

}

}
if (!vn_t23566) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1083_isReachLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23570 = rt_retain(args[0]);
int vn_t23571 = 0;
if (!vn_t23571) {
VN_OWN Val v_6266 = rt_retain(vn_t23570);
vn_t23571 = 1;
{
{
VN_OWN Val vn_t23572 = ({
VN_OWN Val vn_t23573 = rt_retain(g_ctor_0);
rt_call_top(fn_1079_reachLamFlags, 1, (Val[]){vn_t23573});
});
VN_OWN Val vn_t23574 = rt_retain(v_6266);
vn_result = rt_tail_make(fn_1080_reachFlagGet, 2, (Val[]){vn_t23572, vn_t23574});
}
goto vn_loop_done;

}

}
if (!vn_t23571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1084_markReachFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23575 = rt_retain(args[0]);
int vn_t23576 = 0;
if (!vn_t23576) {
VN_OWN Val v_6267 = rt_retain(vn_t23575);
vn_t23576 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23577 = ({
VN_OWN Val vn_t23579 = ({
VN_OWN Val vn_t23580 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t23580, 121));
});
rt_call_top(fn_1081_isReachFn, 1, (Val[]){vn_t23579});
});
VN_OWN Val vn_t23578 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23577, vn_t23578)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6268 = ({
VN_OWN Val vn_t23581 = ({
VN_OWN Val vn_t23582 = rt_retain(g_ctor_0);
rt_call_top(fn_1075_reachFnFlags, 1, (Val[]){vn_t23582});
});
VN_OWN Val vn_t23583 = ({
VN_OWN Val vn_t23584 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t23584, 121));
});
VN_OWN Val vn_t23585 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23581, vn_t23583, vn_t23585});
});
{ VN_OWN Val v_6269 = ({
VN_OWN Val vn_t23586 = ({
VN_OWN Val vn_t23587 = rt_retain(g_ctor_0);
rt_call_top(fn_1075_reachFnFlags, 1, (Val[]){vn_t23587});
});
VN_OWN Val vn_t23588 = ({
VN_OWN Val vn_t23589 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t23589, 121));
});
VN_OWN Val vn_t23590 = rt_int((int64_t)1LL);
(rt_array_set(vn_t23586, vn_t23588, vn_t23590), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23591 = ({
VN_OWN Val vn_t23592 = rt_retain(g_ctor_0);
rt_call_top(fn_1077_reachFnQ, 1, (Val[]){vn_t23592});
});
VN_OWN Val vn_t23593 = rt_retain(v_6267);
(rt_array_push(vn_t23591, vn_t23593), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t23576) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1085_markReachVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23594 = rt_retain(args[0]);
int vn_t23595 = 0;
if (!vn_t23595) {
VN_OWN Val v_6270 = rt_retain(vn_t23594);
vn_t23595 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23596 = ({
VN_OWN Val vn_t23598 = ({
VN_OWN Val vn_t23599 = rt_retain(v_6270);
rt_retain(rt_rec_get(vn_t23599, 139));
});
rt_call_top(fn_1082_isReachVal, 1, (Val[]){vn_t23598});
});
VN_OWN Val vn_t23597 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23596, vn_t23597)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6271 = ({
VN_OWN Val vn_t23600 = ({
VN_OWN Val vn_t23601 = rt_retain(g_ctor_0);
rt_call_top(fn_1076_reachValFlags, 1, (Val[]){vn_t23601});
});
VN_OWN Val vn_t23602 = ({
VN_OWN Val vn_t23603 = rt_retain(v_6270);
rt_retain(rt_rec_get(vn_t23603, 139));
});
VN_OWN Val vn_t23604 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23600, vn_t23602, vn_t23604});
});
{ VN_OWN Val v_6272 = ({
VN_OWN Val vn_t23605 = ({
VN_OWN Val vn_t23606 = rt_retain(g_ctor_0);
rt_call_top(fn_1076_reachValFlags, 1, (Val[]){vn_t23606});
});
VN_OWN Val vn_t23607 = ({
VN_OWN Val vn_t23608 = rt_retain(v_6270);
rt_retain(rt_rec_get(vn_t23608, 139));
});
VN_OWN Val vn_t23609 = rt_int((int64_t)1LL);
(rt_array_set(vn_t23605, vn_t23607, vn_t23609), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23610 = ({
VN_OWN Val vn_t23611 = rt_retain(g_ctor_0);
rt_call_top(fn_1078_reachValQ, 1, (Val[]){vn_t23611});
});
VN_OWN Val vn_t23612 = rt_retain(v_6270);
(rt_array_push(vn_t23610, vn_t23612), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t23595) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1086_markReachLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23613 = rt_retain(args[0]);
int vn_t23614 = 0;
if (!vn_t23614) {
VN_OWN Val v_6273 = rt_retain(vn_t23613);
vn_t23614 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23615 = ({
VN_OWN Val vn_t23617 = rt_retain(v_6273);
rt_call_top(fn_1083_isReachLam, 1, (Val[]){vn_t23617});
});
VN_OWN Val vn_t23616 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23615, vn_t23616)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6274 = ({
VN_OWN Val vn_t23618 = ({
VN_OWN Val vn_t23619 = rt_retain(g_ctor_0);
rt_call_top(fn_1079_reachLamFlags, 1, (Val[]){vn_t23619});
});
VN_OWN Val vn_t23620 = rt_retain(v_6273);
VN_OWN Val vn_t23621 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23618, vn_t23620, vn_t23621});
});
vn_result = ({
VN_OWN Val vn_t23622 = ({
VN_OWN Val vn_t23623 = rt_retain(g_ctor_0);
rt_call_top(fn_1079_reachLamFlags, 1, (Val[]){vn_t23623});
});
VN_OWN Val vn_t23624 = rt_retain(v_6273);
VN_OWN Val vn_t23625 = rt_int((int64_t)1LL);
(rt_array_set(vn_t23622, vn_t23624, vn_t23625), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t23614) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1087_markReachMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23626 = rt_retain(args[0]);
int vn_t23627 = 0;
if (!vn_t23627) {
VN_OWN Val v_6275 = rt_retain(vn_t23626);
vn_t23627 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23628 = ({
VN_OWN Val vn_t23630 = ({
VN_OWN Val vn_t23631 = rt_retain(v_6275);
rt_retain(rt_rec_get(vn_t23631, 91));
});
rt_array_length(vn_t23630);
});
VN_OWN Val vn_t23629 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t23628, vn_t23629)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6276 = ({
VN_OWN Val vn_t23632 = ({
VN_OWN Val vn_t23633 = rt_retain(v_6275);
rt_retain(rt_rec_get(vn_t23633, 91));
});
VN_OWN Val vn_t23634 = rt_int((int64_t)0LL);
rt_array_get(vn_t23632, vn_t23634);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23635 = ({
VN_OWN Val vn_t23637 = rt_retain(v_6276);
rt_retain(rt_rec_get(vn_t23637, 11));
});
VN_OWN Val vn_t23636 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23635, vn_t23636)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23638 = ({
VN_OWN Val vn_t23639 = rt_retain(v_6276);
rt_retain(rt_rec_get(vn_t23639, 12));
});
vn_result = rt_tail_make(fn_1084_markReachFn, 1, (Val[]){vn_t23638});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6277 = ({
VN_OWN Val vn_t23640 = get_11_gInstances();
rt_map_keys(vn_t23640);
});
{
VN_OWN Val vn_t23641 = rt_retain(v_6277);
VN_OWN Val vn_t23642 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23643 = ({
VN_OWN Val vn_t23644 = rt_retain(v_6277);
rt_array_length(vn_t23644);
});
VN_OWN Val vn_t23645 = rt_retain(v_6275);
vn_result = rt_tail_make(fn_1088_markReachDynamic, 4, (Val[]){vn_t23641, vn_t23642, vn_t23643, vn_t23645});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t23627) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1088_markReachDynamic(Val *env, Val *args) {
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
VN_OWN Val vn_t23646 = rt_retain(args[0]);
VN_OWN Val vn_t23647 = rt_retain(args[1]);
VN_OWN Val vn_t23648 = rt_retain(args[2]);
VN_OWN Val vn_t23649 = rt_retain(args[3]);
int vn_t23650 = 0;
if (!vn_t23650) {
VN_OWN Val v_6278 = rt_retain(vn_t23646);
VN_OWN Val v_6279 = rt_retain(vn_t23647);
VN_OWN Val v_6280 = rt_retain(vn_t23648);
VN_OWN Val v_6281 = rt_retain(vn_t23649);
vn_t23650 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23651 = rt_retain(v_6279);
VN_OWN Val vn_t23652 = rt_retain(v_6280);
rt_retain(vn_bool(rt_ge(vn_t23651, vn_t23652)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6282 = ({
VN_OWN Val vn_t23653 = get_11_gInstances();
VN_OWN Val vn_t23654 = ({
VN_OWN Val vn_t23655 = rt_retain(v_6278);
VN_OWN Val vn_t23656 = rt_retain(v_6279);
rt_array_get(vn_t23655, vn_t23656);
});
VN_OWN Val vn_t23657 = rt_int((int64_t)0LL);
rt_map_get(vn_t23653, vn_t23654, vn_t23657);
});
{ VN_OWN Val v_6283 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23658 = ({
VN_OWN Val vn_t23661 = ({
VN_OWN Val vn_t23660 = rt_retain(v_6282);
rt_retain(rt_rec_get(vn_t23660, 156));
});
rt_retain(rt_rec_get(vn_t23661, 35));
});
VN_OWN Val vn_t23659 = ({
VN_OWN Val vn_t23664 = ({
VN_OWN Val vn_t23663 = ({
VN_OWN Val vn_t23662 = rt_retain(v_6281);
rt_retain(rt_rec_get(vn_t23662, 78));
});
rt_retain(rt_rec_get(vn_t23663, 89));
});
rt_retain(rt_rec_get(vn_t23664, 35));
});
rt_retain(vn_bool(rt_eq(vn_t23658, vn_t23659)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23665 = ({
VN_OWN Val vn_t23666 = rt_retain(v_6282);
rt_retain(rt_rec_get(vn_t23666, 90));
});
VN_OWN Val vn_t23667 = ({
VN_OWN Val vn_t23669 = ({
VN_OWN Val vn_t23668 = rt_retain(v_6281);
rt_retain(rt_rec_get(vn_t23668, 78));
});
rt_retain(rt_rec_get(vn_t23669, 40));
});
rt_retain(vn_bool(rt_map_has(vn_t23665, vn_t23667)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6284 = ({
VN_OWN Val vn_t23670 = ({
VN_OWN Val vn_t23671 = rt_retain(v_6282);
rt_retain(rt_rec_get(vn_t23671, 90));
});
VN_OWN Val vn_t23672 = ({
VN_OWN Val vn_t23674 = ({
VN_OWN Val vn_t23673 = rt_retain(v_6281);
rt_retain(rt_rec_get(vn_t23673, 78));
});
rt_retain(rt_rec_get(vn_t23674, 40));
});
VN_OWN Val vn_t23675 = rt_int((int64_t)0LL);
rt_map_get(vn_t23670, vn_t23672, vn_t23675);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23676 = ({
VN_OWN Val vn_t23678 = rt_retain(v_6284);
rt_retain(rt_rec_get(vn_t23678, 11));
});
VN_OWN Val vn_t23677 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23676, vn_t23677)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23679 = ({
VN_OWN Val vn_t23680 = rt_retain(v_6284);
rt_retain(rt_rec_get(vn_t23680, 12));
});
rt_call_top(fn_1084_markReachFn, 1, (Val[]){vn_t23679});
})) : (rt_int((int64_t)0LL));
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6278);
Val vn_ta_1 = ({
VN_OWN Val vn_t23681 = rt_retain(v_6279);
VN_OWN Val vn_t23682 = rt_int((int64_t)1LL);
rt_add(vn_t23681, vn_t23682);
});
Val vn_ta_2 = rt_retain(v_6280);
Val vn_ta_3 = rt_retain(v_6281);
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
if (!vn_t23650) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1089_reachWalk(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23683 = rt_retain(args[0]);
int vn_t23684 = 0;
if (!vn_t23684) {
VN_OWN Val v_6285 = rt_retain(vn_t23683);
vn_t23684 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23685 = ({
VN_OWN Val vn_t23687 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23687, 41));
});
VN_OWN Val vn_t23686 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t23685, vn_t23686)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23688 = ({
VN_OWN Val vn_t23689 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23689, 72));
});
vn_result = rt_tail_make(fn_1084_markReachFn, 1, (Val[]){vn_t23688});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23690 = ({
VN_OWN Val vn_t23692 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23692, 41));
});
VN_OWN Val vn_t23691 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t23690, vn_t23691)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23693 = ({
VN_OWN Val vn_t23694 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23694, 74));
});
vn_result = rt_tail_make(fn_1085_markReachVal, 1, (Val[]){vn_t23693});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23695 = ({
VN_OWN Val vn_t23697 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23697, 41));
});
VN_OWN Val vn_t23696 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t23695, vn_t23696)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23698 = rt_retain(v_6285);
vn_result = rt_tail_make(fn_1087_markReachMethod, 1, (Val[]){vn_t23698});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23699 = ({
VN_OWN Val vn_t23701 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23701, 41));
});
VN_OWN Val vn_t23700 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t23699, vn_t23700)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23702 = ({
VN_OWN Val vn_t23703 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23703, 71));
});
VN_OWN Val vn_t23704 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23705 = ({
VN_OWN Val vn_t23706 = ({
VN_OWN Val vn_t23707 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23707, 71));
});
rt_array_length(vn_t23706);
});
vn_result = rt_tail_make(fn_1091_reachWalkInterp, 3, (Val[]){vn_t23702, vn_t23704, vn_t23705});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23708 = ({
VN_OWN Val vn_t23710 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23710, 41));
});
VN_OWN Val vn_t23709 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t23708, vn_t23709)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6286 = ({
VN_OWN Val vn_t23711 = ({
VN_OWN Val vn_t23712 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23712, 72));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23711});
});
{
VN_OWN Val vn_t23713 = ({
VN_OWN Val vn_t23714 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23714, 42));
});
VN_OWN Val vn_t23715 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23716 = ({
VN_OWN Val vn_t23717 = ({
VN_OWN Val vn_t23718 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23718, 42));
});
rt_array_length(vn_t23717);
});
vn_result = rt_tail_make(fn_1090_reachWalkList, 3, (Val[]){vn_t23713, vn_t23715, vn_t23716});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23719 = ({
VN_OWN Val vn_t23721 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23721, 41));
});
VN_OWN Val vn_t23720 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t23719, vn_t23720)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6287 = ({
VN_OWN Val vn_t23722 = ({
VN_OWN Val vn_t23723 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23723, 99));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23722});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23724 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23724, 94));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23725 = ({
VN_OWN Val vn_t23727 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23727, 41));
});
VN_OWN Val vn_t23726 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t23725, vn_t23726)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6288 = ({
VN_OWN Val vn_t23728 = ({
VN_OWN Val vn_t23729 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23729, 100));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23728});
});
{ VN_OWN Val v_6289 = ({
VN_OWN Val vn_t23730 = ({
VN_OWN Val vn_t23731 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23731, 101));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23730});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23732 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23732, 102));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23733 = ({
VN_OWN Val vn_t23735 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23735, 41));
});
VN_OWN Val vn_t23734 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t23733, vn_t23734)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6290 = ({
VN_OWN Val vn_t23736 = ({
VN_OWN Val vn_t23737 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23737, 109));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23736});
});
{
VN_OWN Val vn_t23738 = ({
VN_OWN Val vn_t23739 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23739, 110));
});
VN_OWN Val vn_t23740 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23741 = ({
VN_OWN Val vn_t23742 = ({
VN_OWN Val vn_t23743 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23743, 110));
});
rt_array_length(vn_t23742);
});
vn_result = rt_tail_make(fn_1092_reachWalkAlts, 3, (Val[]){vn_t23738, vn_t23740, vn_t23741});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23744 = ({
VN_OWN Val vn_t23746 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23746, 41));
});
VN_OWN Val vn_t23745 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t23744, vn_t23745)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6291 = ({
VN_OWN Val vn_t23747 = ({
VN_OWN Val vn_t23748 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23748, 119));
});
rt_call_top(fn_1086_markReachLam, 1, (Val[]){vn_t23747});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23749 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23749, 94));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23750 = ({
VN_OWN Val vn_t23752 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23752, 41));
});
VN_OWN Val vn_t23751 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t23750, vn_t23751)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6292 = ({
VN_OWN Val vn_t23753 = ({
VN_OWN Val vn_t23754 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23754, 103));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23753});
});
{ VN_OWN Val v_6293 = ({
VN_OWN Val vn_t23755 = ({
VN_OWN Val vn_t23756 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23756, 104));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23755});
});
{
VN_OWN Val vn_t23757 = ({
VN_OWN Val vn_t23758 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23758, 95));
});
VN_OWN Val vn_t23759 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23760 = ({
VN_OWN Val vn_t23761 = ({
VN_OWN Val vn_t23762 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23762, 95));
});
rt_array_length(vn_t23761);
});
vn_result = rt_tail_make(fn_1094_reachWalkHandleClauses, 3, (Val[]){vn_t23757, vn_t23759, vn_t23760});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23763 = ({
VN_OWN Val vn_t23765 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23765, 41));
});
VN_OWN Val vn_t23764 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t23763, vn_t23764)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23766 = ({
VN_OWN Val vn_t23767 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23767, 112));
});
VN_OWN Val vn_t23768 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23769 = ({
VN_OWN Val vn_t23770 = ({
VN_OWN Val vn_t23771 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23771, 112));
});
rt_array_length(vn_t23770);
});
vn_result = rt_tail_make(fn_1093_reachWalkFields, 3, (Val[]){vn_t23766, vn_t23768, vn_t23769});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23772 = ({
VN_OWN Val vn_t23774 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23774, 41));
});
VN_OWN Val vn_t23773 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t23772, vn_t23773)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6294 = ({
VN_OWN Val vn_t23775 = ({
VN_OWN Val vn_t23776 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23776, 82));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23775});
});
{
VN_OWN Val vn_t23777 = ({
VN_OWN Val vn_t23778 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23778, 112));
});
VN_OWN Val vn_t23779 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23780 = ({
VN_OWN Val vn_t23781 = ({
VN_OWN Val vn_t23782 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23782, 112));
});
rt_array_length(vn_t23781);
});
vn_result = rt_tail_make(fn_1093_reachWalkFields, 3, (Val[]){vn_t23777, vn_t23779, vn_t23780});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23783 = ({
VN_OWN Val vn_t23785 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23785, 41));
});
VN_OWN Val vn_t23784 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t23783, vn_t23784)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23786 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23786, 82));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23787 = ({
VN_OWN Val vn_t23789 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23789, 41));
});
VN_OWN Val vn_t23788 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t23787, vn_t23788)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23790 = ({
VN_OWN Val vn_t23791 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23791, 113));
});
VN_OWN Val vn_t23792 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23793 = ({
VN_OWN Val vn_t23794 = ({
VN_OWN Val vn_t23795 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23795, 113));
});
rt_array_length(vn_t23794);
});
vn_result = rt_tail_make(fn_1090_reachWalkList, 3, (Val[]){vn_t23790, vn_t23792, vn_t23793});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23796 = ({
VN_OWN Val vn_t23798 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23798, 41));
});
VN_OWN Val vn_t23797 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t23796, vn_t23797)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6295 = ({
VN_OWN Val vn_t23799 = ({
VN_OWN Val vn_t23800 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23800, 114));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23799});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23801 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23801, 99));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23802 = ({
VN_OWN Val vn_t23804 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23804, 41));
});
VN_OWN Val vn_t23803 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t23802, vn_t23803)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23805 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23805, 115));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23806 = ({
VN_OWN Val vn_t23808 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23808, 41));
});
VN_OWN Val vn_t23807 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t23806, vn_t23807)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23809 = rt_retain(v_6285);
rt_retain(rt_rec_get(vn_t23809, 84));
});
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}
if (!vn_t23684) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1090_reachWalkList(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23810 = rt_retain(args[0]);
VN_OWN Val vn_t23811 = rt_retain(args[1]);
VN_OWN Val vn_t23812 = rt_retain(args[2]);
int vn_t23813 = 0;
if (!vn_t23813) {
VN_OWN Val v_6296 = rt_retain(vn_t23810);
VN_OWN Val v_6297 = rt_retain(vn_t23811);
VN_OWN Val v_6298 = rt_retain(vn_t23812);
vn_t23813 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23814 = rt_retain(v_6297);
VN_OWN Val vn_t23815 = rt_retain(v_6298);
rt_retain(vn_bool(rt_ge(vn_t23814, vn_t23815)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6299 = ({
VN_OWN Val vn_t23816 = ({
VN_OWN Val vn_t23817 = rt_retain(v_6296);
VN_OWN Val vn_t23818 = rt_retain(v_6297);
rt_array_get(vn_t23817, vn_t23818);
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23816});
});
Val vn_ta_0 = rt_retain(v_6296);
Val vn_ta_1 = ({
VN_OWN Val vn_t23819 = rt_retain(v_6297);
VN_OWN Val vn_t23820 = rt_int((int64_t)1LL);
rt_add(vn_t23819, vn_t23820);
});
Val vn_ta_2 = rt_retain(v_6298);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23813) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1091_reachWalkInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23821 = rt_retain(args[0]);
VN_OWN Val vn_t23822 = rt_retain(args[1]);
VN_OWN Val vn_t23823 = rt_retain(args[2]);
int vn_t23824 = 0;
if (!vn_t23824) {
VN_OWN Val v_6300 = rt_retain(vn_t23821);
VN_OWN Val v_6301 = rt_retain(vn_t23822);
VN_OWN Val v_6302 = rt_retain(vn_t23823);
vn_t23824 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23825 = rt_retain(v_6301);
VN_OWN Val vn_t23826 = rt_retain(v_6302);
rt_retain(vn_bool(rt_ge(vn_t23825, vn_t23826)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6303 = ({
VN_OWN Val vn_t23827 = rt_retain(v_6300);
VN_OWN Val vn_t23828 = rt_retain(v_6301);
rt_array_get(vn_t23827, vn_t23828);
});
{ VN_OWN Val v_6304 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23829 = ({
VN_OWN Val vn_t23831 = rt_retain(v_6303);
rt_retain(rt_rec_get(vn_t23831, 86));
});
VN_OWN Val vn_t23830 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23829, vn_t23830)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23832 = ({
VN_OWN Val vn_t23833 = rt_retain(v_6303);
rt_retain(rt_rec_get(vn_t23833, 87));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23832});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6300);
Val vn_ta_1 = ({
VN_OWN Val vn_t23834 = rt_retain(v_6301);
VN_OWN Val vn_t23835 = rt_int((int64_t)1LL);
rt_add(vn_t23834, vn_t23835);
});
Val vn_ta_2 = rt_retain(v_6302);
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
if (!vn_t23824) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1092_reachWalkAlts(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23836 = rt_retain(args[0]);
VN_OWN Val vn_t23837 = rt_retain(args[1]);
VN_OWN Val vn_t23838 = rt_retain(args[2]);
int vn_t23839 = 0;
if (!vn_t23839) {
VN_OWN Val v_6305 = rt_retain(vn_t23836);
VN_OWN Val v_6306 = rt_retain(vn_t23837);
VN_OWN Val v_6307 = rt_retain(vn_t23838);
vn_t23839 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23840 = rt_retain(v_6306);
VN_OWN Val vn_t23841 = rt_retain(v_6307);
rt_retain(vn_bool(rt_ge(vn_t23840, vn_t23841)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6308 = ({
VN_OWN Val vn_t23842 = ({
VN_OWN Val vn_t23845 = ({
VN_OWN Val vn_t23843 = rt_retain(v_6305);
VN_OWN Val vn_t23844 = rt_retain(v_6306);
rt_array_get(vn_t23843, vn_t23844);
});
rt_retain(rt_rec_get(vn_t23845, 111));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23842});
});
Val vn_ta_0 = rt_retain(v_6305);
Val vn_ta_1 = ({
VN_OWN Val vn_t23846 = rt_retain(v_6306);
VN_OWN Val vn_t23847 = rt_int((int64_t)1LL);
rt_add(vn_t23846, vn_t23847);
});
Val vn_ta_2 = rt_retain(v_6307);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23839) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1093_reachWalkFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23848 = rt_retain(args[0]);
VN_OWN Val vn_t23849 = rt_retain(args[1]);
VN_OWN Val vn_t23850 = rt_retain(args[2]);
int vn_t23851 = 0;
if (!vn_t23851) {
VN_OWN Val v_6309 = rt_retain(vn_t23848);
VN_OWN Val v_6310 = rt_retain(vn_t23849);
VN_OWN Val v_6311 = rt_retain(vn_t23850);
vn_t23851 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23852 = rt_retain(v_6310);
VN_OWN Val vn_t23853 = rt_retain(v_6311);
rt_retain(vn_bool(rt_ge(vn_t23852, vn_t23853)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6312 = ({
VN_OWN Val vn_t23854 = ({
VN_OWN Val vn_t23857 = ({
VN_OWN Val vn_t23855 = rt_retain(v_6309);
VN_OWN Val vn_t23856 = rt_retain(v_6310);
rt_array_get(vn_t23855, vn_t23856);
});
rt_retain(rt_rec_get(vn_t23857, 74));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23854});
});
Val vn_ta_0 = rt_retain(v_6309);
Val vn_ta_1 = ({
VN_OWN Val vn_t23858 = rt_retain(v_6310);
VN_OWN Val vn_t23859 = rt_int((int64_t)1LL);
rt_add(vn_t23858, vn_t23859);
});
Val vn_ta_2 = rt_retain(v_6311);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23851) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1094_reachWalkHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23860 = rt_retain(args[0]);
VN_OWN Val vn_t23861 = rt_retain(args[1]);
VN_OWN Val vn_t23862 = rt_retain(args[2]);
int vn_t23863 = 0;
if (!vn_t23863) {
VN_OWN Val v_6313 = rt_retain(vn_t23860);
VN_OWN Val v_6314 = rt_retain(vn_t23861);
VN_OWN Val v_6315 = rt_retain(vn_t23862);
vn_t23863 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23864 = rt_retain(v_6314);
VN_OWN Val vn_t23865 = rt_retain(v_6315);
rt_retain(vn_bool(rt_ge(vn_t23864, vn_t23865)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6316 = ({
VN_OWN Val vn_t23866 = ({
VN_OWN Val vn_t23869 = ({
VN_OWN Val vn_t23867 = rt_retain(v_6313);
VN_OWN Val vn_t23868 = rt_retain(v_6314);
rt_array_get(vn_t23867, vn_t23868);
});
rt_retain(rt_rec_get(vn_t23869, 105));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23866});
});
Val vn_ta_0 = rt_retain(v_6313);
Val vn_ta_1 = ({
VN_OWN Val vn_t23870 = rt_retain(v_6314);
VN_OWN Val vn_t23871 = rt_int((int64_t)1LL);
rt_add(vn_t23870, vn_t23871);
});
Val vn_ta_2 = rt_retain(v_6315);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1095_reachWalkClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23872 = rt_retain(args[0]);
VN_OWN Val vn_t23873 = rt_retain(args[1]);
VN_OWN Val vn_t23874 = rt_retain(args[2]);
int vn_t23875 = 0;
if (!vn_t23875) {
VN_OWN Val v_6317 = rt_retain(vn_t23872);
VN_OWN Val v_6318 = rt_retain(vn_t23873);
VN_OWN Val v_6319 = rt_retain(vn_t23874);
vn_t23875 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23876 = rt_retain(v_6318);
VN_OWN Val vn_t23877 = rt_retain(v_6319);
rt_retain(vn_bool(rt_ge(vn_t23876, vn_t23877)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6320 = ({
VN_OWN Val vn_t23878 = ({
VN_OWN Val vn_t23881 = ({
VN_OWN Val vn_t23879 = rt_retain(v_6317);
VN_OWN Val vn_t23880 = rt_retain(v_6318);
rt_array_get(vn_t23879, vn_t23880);
});
rt_retain(rt_rec_get(vn_t23881, 122));
});
rt_call_top(fn_1089_reachWalk, 1, (Val[]){vn_t23878});
});
Val vn_ta_0 = rt_retain(v_6317);
Val vn_ta_1 = ({
VN_OWN Val vn_t23882 = rt_retain(v_6318);
VN_OWN Val vn_t23883 = rt_int((int64_t)1LL);
rt_add(vn_t23882, vn_t23883);
});
Val vn_ta_2 = rt_retain(v_6319);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23875) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1096_reachProcessFunc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23884 = rt_retain(args[0]);
int vn_t23885 = 0;
if (!vn_t23885) {
VN_OWN Val v_6321 = rt_retain(vn_t23884);
vn_t23885 = 1;
{
{ VN_OWN Val v_6322 = ({
VN_OWN Val vn_t23886 = rt_retain(v_6321);
rt_retain(rt_rec_get(vn_t23886, 123));
});
{
VN_OWN Val vn_t23887 = rt_retain(v_6322);
VN_OWN Val vn_t23888 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23889 = ({
VN_OWN Val vn_t23890 = rt_retain(v_6322);
rt_array_length(vn_t23890);
});
vn_result = rt_tail_make(fn_1095_reachWalkClauses, 3, (Val[]){vn_t23887, vn_t23888, vn_t23889});
}
goto vn_loop_done;

}

}

}
if (!vn_t23885) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1097_reachProcessVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23891 = rt_retain(args[0]);
int vn_t23892 = 0;
if (!vn_t23892) {
VN_OWN Val v_6323 = rt_retain(vn_t23891);
vn_t23892 = 1;
{
{
VN_OWN Val vn_t23893 = ({
VN_OWN Val vn_t23894 = ({
VN_OWN Val vn_t23895 = rt_retain(v_6323);
rt_retain(rt_rec_get(vn_t23895, 118));
});
VN_OWN Val vn_t23896 = rt_int((int64_t)0LL);
rt_array_get(vn_t23894, vn_t23896);
});
vn_result = rt_tail_make(fn_1089_reachWalk, 1, (Val[]){vn_t23893});
}
goto vn_loop_done;

}

}
if (!vn_t23892) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1098_drainReachFns(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23897 = rt_retain(args[0]);
int vn_t23898 = 0;
if (!vn_t23898) {
if (rt_is_adt(vn_t23897) && rt_adt_tag(vn_t23897) == 0) {
vn_t23898 = 1;
{
{ VN_OWN Val v_6324 = ({
VN_OWN Val vn_t23899 = rt_retain(g_ctor_0);
rt_call_top(fn_1077_reachFnQ, 1, (Val[]){vn_t23899});
});
{ VN_OWN Val v_6325 = ({
VN_OWN Val vn_t23900 = get_44_gReach();
VN_OWN Val vn_t23901 = rt_int((int64_t)4LL);
rt_array_get(vn_t23900, vn_t23901);
});
{ VN_OWN Val v_6326 = ({
VN_OWN Val vn_t23902 = rt_retain(v_6324);
rt_array_length(vn_t23902);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23903 = rt_retain(v_6325);
VN_OWN Val vn_t23904 = rt_retain(v_6326);
rt_retain(vn_bool(rt_ge(vn_t23903, vn_t23904)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6327 = ({
VN_OWN Val vn_t23905 = get_44_gReach();
VN_OWN Val vn_t23906 = rt_int((int64_t)4LL);
VN_OWN Val vn_t23907 = ({
VN_OWN Val vn_t23908 = rt_retain(v_6325);
VN_OWN Val vn_t23909 = rt_int((int64_t)1LL);
rt_add(vn_t23908, vn_t23909);
});
(rt_array_set(vn_t23905, vn_t23906, vn_t23907), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6328 = ({
VN_OWN Val vn_t23910 = ({
VN_OWN Val vn_t23911 = rt_retain(v_6324);
VN_OWN Val vn_t23912 = rt_retain(v_6325);
rt_array_get(vn_t23911, vn_t23912);
});
rt_call_top(fn_1096_reachProcessFunc, 1, (Val[]){vn_t23910});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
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
if (!vn_t23898) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1099_drainReachVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23913 = rt_retain(args[0]);
int vn_t23914 = 0;
if (!vn_t23914) {
if (rt_is_adt(vn_t23913) && rt_adt_tag(vn_t23913) == 0) {
vn_t23914 = 1;
{
{ VN_OWN Val v_6329 = ({
VN_OWN Val vn_t23915 = rt_retain(g_ctor_0);
rt_call_top(fn_1078_reachValQ, 1, (Val[]){vn_t23915});
});
{ VN_OWN Val v_6330 = ({
VN_OWN Val vn_t23916 = get_44_gReach();
VN_OWN Val vn_t23917 = rt_int((int64_t)5LL);
rt_array_get(vn_t23916, vn_t23917);
});
{ VN_OWN Val v_6331 = ({
VN_OWN Val vn_t23918 = rt_retain(v_6329);
rt_array_length(vn_t23918);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23919 = rt_retain(v_6330);
VN_OWN Val vn_t23920 = rt_retain(v_6331);
rt_retain(vn_bool(rt_ge(vn_t23919, vn_t23920)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6332 = ({
VN_OWN Val vn_t23921 = get_44_gReach();
VN_OWN Val vn_t23922 = rt_int((int64_t)5LL);
VN_OWN Val vn_t23923 = ({
VN_OWN Val vn_t23924 = rt_retain(v_6330);
VN_OWN Val vn_t23925 = rt_int((int64_t)1LL);
rt_add(vn_t23924, vn_t23925);
});
(rt_array_set(vn_t23921, vn_t23922, vn_t23923), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6333 = ({
VN_OWN Val vn_t23926 = ({
VN_OWN Val vn_t23927 = rt_retain(v_6329);
VN_OWN Val vn_t23928 = rt_retain(v_6330);
rt_array_get(vn_t23927, vn_t23928);
});
rt_call_top(fn_1097_reachProcessVal, 1, (Val[]){vn_t23926});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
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
if (!vn_t23914) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1100_drainReachAll(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23929 = rt_retain(args[0]);
int vn_t23930 = 0;
if (!vn_t23930) {
if (rt_is_adt(vn_t23929) && rt_adt_tag(vn_t23929) == 0) {
vn_t23930 = 1;
{
{ VN_OWN Val v_6334 = ({
VN_OWN Val vn_t23931 = ({
VN_OWN Val vn_t23933 = get_44_gReach();
VN_OWN Val vn_t23934 = rt_int((int64_t)4LL);
rt_array_get(vn_t23933, vn_t23934);
});
VN_OWN Val vn_t23932 = ({
VN_OWN Val vn_t23935 = get_44_gReach();
VN_OWN Val vn_t23936 = rt_int((int64_t)5LL);
rt_array_get(vn_t23935, vn_t23936);
});
rt_add(vn_t23931, vn_t23932);
});
{ VN_OWN Val v_6335 = ({
VN_OWN Val vn_t23937 = rt_retain(g_ctor_0);
rt_call_top(fn_1098_drainReachFns, 1, (Val[]){vn_t23937});
});
{ VN_OWN Val v_6336 = ({
VN_OWN Val vn_t23938 = rt_retain(g_ctor_0);
rt_call_top(fn_1099_drainReachVals, 1, (Val[]){vn_t23938});
});
{ VN_OWN Val v_6337 = ({
VN_OWN Val vn_t23939 = ({
VN_OWN Val vn_t23941 = get_44_gReach();
VN_OWN Val vn_t23942 = rt_int((int64_t)4LL);
rt_array_get(vn_t23941, vn_t23942);
});
VN_OWN Val vn_t23940 = ({
VN_OWN Val vn_t23943 = get_44_gReach();
VN_OWN Val vn_t23944 = rt_int((int64_t)5LL);
rt_array_get(vn_t23943, vn_t23944);
});
rt_add(vn_t23939, vn_t23940);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23945 = rt_retain(v_6337);
VN_OWN Val vn_t23946 = rt_retain(v_6334);
rt_retain(vn_bool(rt_gt(vn_t23945, vn_t23946)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(g_ctor_0);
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
if (!vn_t23930) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1101_computeReachability(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23947 = rt_retain(args[0]);
int vn_t23948 = 0;
if (!vn_t23948) {
if (rt_is_adt(vn_t23947) && rt_adt_tag(vn_t23947) == 0) {
vn_t23948 = 1;
{
{ VN_OWN Val v_6338 = ({
VN_OWN Val vn_t23949 = get_44_gReach();
VN_OWN Val vn_t23950 = rt_int((int64_t)4LL);
VN_OWN Val vn_t23951 = rt_int((int64_t)0LL);
(rt_array_set(vn_t23949, vn_t23950, vn_t23951), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6339 = ({
VN_OWN Val vn_t23952 = get_44_gReach();
VN_OWN Val vn_t23953 = rt_int((int64_t)5LL);
VN_OWN Val vn_t23954 = rt_int((int64_t)0LL);
(rt_array_set(vn_t23952, vn_t23953, vn_t23954), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6340 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23955 = ({
VN_OWN Val vn_t23957 = rt_retain(g_ctor_0);
rt_call_top(fn_1050_metaMainKind, 1, (Val[]){vn_t23957});
});
VN_OWN Val vn_t23956 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23955, vn_t23956)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23958 = ({
VN_OWN Val vn_t23959 = rt_retain(g_ctor_0);
rt_call_top(fn_1051_metaMainEntity, 1, (Val[]){vn_t23959});
});
rt_call_top(fn_1084_markReachFn, 1, (Val[]){vn_t23958});
})) : (({
VN_OWN Val vn_t23960 = ({
VN_OWN Val vn_t23961 = rt_retain(g_ctor_0);
rt_call_top(fn_1051_metaMainEntity, 1, (Val[]){vn_t23961});
});
rt_call_top(fn_1085_markReachVal, 1, (Val[]){vn_t23960});
}));
});
{
VN_OWN Val vn_t23962 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1100_drainReachAll, 1, (Val[]){vn_t23962});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t23948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1102_countReachFns(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23963 = rt_retain(args[0]);
VN_OWN Val vn_t23964 = rt_retain(args[1]);
VN_OWN Val vn_t23965 = rt_retain(args[2]);
int vn_t23966 = 0;
if (!vn_t23966) {
VN_OWN Val v_6341 = rt_retain(vn_t23963);
VN_OWN Val v_6342 = rt_retain(vn_t23964);
VN_OWN Val v_6343 = rt_retain(vn_t23965);
vn_t23966 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23967 = rt_retain(v_6341);
VN_OWN Val vn_t23968 = rt_retain(v_6342);
rt_retain(vn_bool(rt_ge(vn_t23967, vn_t23968)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6343);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23969 = ({
VN_OWN Val vn_t23971 = ({
VN_OWN Val vn_t23974 = ({
VN_OWN Val vn_t23972 = get_5_gFuncs();
VN_OWN Val vn_t23973 = rt_retain(v_6341);
rt_array_get(vn_t23972, vn_t23973);
});
rt_retain(rt_rec_get(vn_t23974, 121));
});
rt_call_top(fn_1081_isReachFn, 1, (Val[]){vn_t23971});
});
VN_OWN Val vn_t23970 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23969, vn_t23970)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23975 = rt_retain(v_6341);
VN_OWN Val vn_t23976 = rt_int((int64_t)1LL);
rt_add(vn_t23975, vn_t23976);
});
Val vn_ta_1 = rt_retain(v_6342);
Val vn_ta_2 = ({
VN_OWN Val vn_t23977 = rt_retain(v_6343);
VN_OWN Val vn_t23978 = rt_int((int64_t)1LL);
rt_add(vn_t23977, vn_t23978);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t23979 = rt_retain(v_6341);
VN_OWN Val vn_t23980 = rt_int((int64_t)1LL);
rt_add(vn_t23979, vn_t23980);
});
Val vn_ta_1 = rt_retain(v_6342);
Val vn_ta_2 = rt_retain(v_6343);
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
if (!vn_t23966) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1103_countReachVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23981 = rt_retain(args[0]);
VN_OWN Val vn_t23982 = rt_retain(args[1]);
VN_OWN Val vn_t23983 = rt_retain(args[2]);
int vn_t23984 = 0;
if (!vn_t23984) {
VN_OWN Val v_6344 = rt_retain(vn_t23981);
VN_OWN Val v_6345 = rt_retain(vn_t23982);
VN_OWN Val v_6346 = rt_retain(vn_t23983);
vn_t23984 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23985 = rt_retain(v_6344);
VN_OWN Val vn_t23986 = rt_retain(v_6345);
rt_retain(vn_bool(rt_ge(vn_t23985, vn_t23986)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6346);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23987 = ({
VN_OWN Val vn_t23989 = ({
VN_OWN Val vn_t23992 = ({
VN_OWN Val vn_t23990 = get_6_gVals();
VN_OWN Val vn_t23991 = rt_retain(v_6344);
rt_array_get(vn_t23990, vn_t23991);
});
rt_retain(rt_rec_get(vn_t23992, 139));
});
rt_call_top(fn_1082_isReachVal, 1, (Val[]){vn_t23989});
});
VN_OWN Val vn_t23988 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23987, vn_t23988)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23993 = rt_retain(v_6344);
VN_OWN Val vn_t23994 = rt_int((int64_t)1LL);
rt_add(vn_t23993, vn_t23994);
});
Val vn_ta_1 = rt_retain(v_6345);
Val vn_ta_2 = ({
VN_OWN Val vn_t23995 = rt_retain(v_6346);
VN_OWN Val vn_t23996 = rt_int((int64_t)1LL);
rt_add(vn_t23995, vn_t23996);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t23997 = rt_retain(v_6344);
VN_OWN Val vn_t23998 = rt_int((int64_t)1LL);
rt_add(vn_t23997, vn_t23998);
});
Val vn_ta_1 = rt_retain(v_6345);
Val vn_ta_2 = rt_retain(v_6346);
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
if (!vn_t23984) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1104_assignSplitFnGroups(Val *env, Val *args) {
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
VN_OWN Val vn_t23999 = rt_retain(args[0]);
VN_OWN Val vn_t24000 = rt_retain(args[1]);
VN_OWN Val vn_t24001 = rt_retain(args[2]);
VN_OWN Val vn_t24002 = rt_retain(args[3]);
VN_OWN Val vn_t24003 = rt_retain(args[4]);
int vn_t24004 = 0;
if (!vn_t24004) {
VN_OWN Val v_6347 = rt_retain(vn_t23999);
VN_OWN Val v_6348 = rt_retain(vn_t24000);
VN_OWN Val v_6349 = rt_retain(vn_t24001);
VN_OWN Val v_6350 = rt_retain(vn_t24002);
VN_OWN Val v_6351 = rt_retain(vn_t24003);
vn_t24004 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24005 = rt_retain(v_6347);
VN_OWN Val vn_t24006 = rt_retain(v_6348);
rt_retain(vn_bool(rt_ge(vn_t24005, vn_t24006)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6349);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6352 = ({
VN_OWN Val vn_t24007 = get_5_gFuncs();
VN_OWN Val vn_t24008 = rt_retain(v_6347);
rt_array_get(vn_t24007, vn_t24008);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24009 = ({
VN_OWN Val vn_t24011 = ({
VN_OWN Val vn_t24012 = rt_retain(v_6352);
rt_retain(rt_rec_get(vn_t24012, 121));
});
rt_call_top(fn_1081_isReachFn, 1, (Val[]){vn_t24011});
});
VN_OWN Val vn_t24010 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t24009, vn_t24010)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t24013 = rt_retain(v_6347);
VN_OWN Val vn_t24014 = rt_int((int64_t)1LL);
rt_add(vn_t24013, vn_t24014);
});
Val vn_ta_1 = rt_retain(v_6348);
Val vn_ta_2 = rt_retain(v_6349);
Val vn_ta_3 = rt_retain(v_6350);
Val vn_ta_4 = rt_retain(v_6351);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6353 = ({
VN_OWN Val vn_t24015 = ({
VN_OWN Val vn_t24016 = rt_retain(v_6349);
VN_OWN Val vn_t24017 = rt_retain(v_6350);
rt_div(vn_t24016, vn_t24017);
});
VN_OWN Val vn_t24018 = rt_retain(v_6351);
rt_call_top(fn_1070_splitClampGroup, 2, (Val[]){vn_t24015, vn_t24018});
});
{ VN_OWN Val v_6354 = ({
VN_OWN Val vn_t24019 = get_42_gSplitFnGroups();
VN_OWN Val vn_t24020 = ({
VN_OWN Val vn_t24021 = rt_retain(v_6352);
rt_retain(rt_rec_get(vn_t24021, 121));
});
VN_OWN Val vn_t24022 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t24019, vn_t24020, vn_t24022});
});
{ VN_OWN Val v_6355 = ({
VN_OWN Val vn_t24023 = get_42_gSplitFnGroups();
VN_OWN Val vn_t24024 = ({
VN_OWN Val vn_t24025 = rt_retain(v_6352);
rt_retain(rt_rec_get(vn_t24025, 121));
});
VN_OWN Val vn_t24026 = rt_retain(v_6353);
(rt_array_set(vn_t24023, vn_t24024, vn_t24026), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t24027 = rt_retain(v_6347);
VN_OWN Val vn_t24028 = rt_int((int64_t)1LL);
rt_add(vn_t24027, vn_t24028);
});
Val vn_ta_1 = rt_retain(v_6348);
Val vn_ta_2 = ({
VN_OWN Val vn_t24029 = rt_retain(v_6349);
VN_OWN Val vn_t24030 = rt_int((int64_t)1LL);
rt_add(vn_t24029, vn_t24030);
});
Val vn_ta_3 = rt_retain(v_6350);
Val vn_ta_4 = rt_retain(v_6351);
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
if (!vn_t24004) rt_match_fail();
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
Val fn_1105_assignSplitValGroups(Val *env, Val *args) {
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
VN_OWN Val vn_t24031 = rt_retain(args[0]);
VN_OWN Val vn_t24032 = rt_retain(args[1]);
VN_OWN Val vn_t24033 = rt_retain(args[2]);
VN_OWN Val vn_t24034 = rt_retain(args[3]);
VN_OWN Val vn_t24035 = rt_retain(args[4]);
int vn_t24036 = 0;
if (!vn_t24036) {
VN_OWN Val v_6356 = rt_retain(vn_t24031);
VN_OWN Val v_6357 = rt_retain(vn_t24032);
VN_OWN Val v_6358 = rt_retain(vn_t24033);
VN_OWN Val v_6359 = rt_retain(vn_t24034);
VN_OWN Val v_6360 = rt_retain(vn_t24035);
vn_t24036 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24037 = rt_retain(v_6356);
VN_OWN Val vn_t24038 = rt_retain(v_6357);
rt_retain(vn_bool(rt_ge(vn_t24037, vn_t24038)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6358);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6361 = ({
VN_OWN Val vn_t24039 = get_6_gVals();
VN_OWN Val vn_t24040 = rt_retain(v_6356);
rt_array_get(vn_t24039, vn_t24040);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24041 = ({
VN_OWN Val vn_t24043 = ({
VN_OWN Val vn_t24044 = rt_retain(v_6361);
rt_retain(rt_rec_get(vn_t24044, 139));
});
rt_call_top(fn_1082_isReachVal, 1, (Val[]){vn_t24043});
});
VN_OWN Val vn_t24042 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t24041, vn_t24042)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t24045 = rt_retain(v_6356);
VN_OWN Val vn_t24046 = rt_int((int64_t)1LL);
rt_add(vn_t24045, vn_t24046);
});
Val vn_ta_1 = rt_retain(v_6357);
Val vn_ta_2 = rt_retain(v_6358);
Val vn_ta_3 = rt_retain(v_6359);
Val vn_ta_4 = rt_retain(v_6360);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6362 = ({
VN_OWN Val vn_t24047 = ({
VN_OWN Val vn_t24048 = rt_retain(v_6358);
VN_OWN Val vn_t24049 = rt_retain(v_6359);
rt_div(vn_t24048, vn_t24049);
});
VN_OWN Val vn_t24050 = rt_retain(v_6360);
rt_call_top(fn_1070_splitClampGroup, 2, (Val[]){vn_t24047, vn_t24050});
});
{ VN_OWN Val v_6363 = ({
VN_OWN Val vn_t24051 = get_43_gSplitValGroups();
VN_OWN Val vn_t24052 = ({
VN_OWN Val vn_t24053 = rt_retain(v_6361);
rt_retain(rt_rec_get(vn_t24053, 139));
});
VN_OWN Val vn_t24054 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t24051, vn_t24052, vn_t24054});
});
{ VN_OWN Val v_6364 = ({
VN_OWN Val vn_t24055 = get_43_gSplitValGroups();
VN_OWN Val vn_t24056 = ({
VN_OWN Val vn_t24057 = rt_retain(v_6361);
rt_retain(rt_rec_get(vn_t24057, 139));
});
VN_OWN Val vn_t24058 = rt_retain(v_6362);
(rt_array_set(vn_t24055, vn_t24056, vn_t24058), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t24059 = rt_retain(v_6356);
VN_OWN Val vn_t24060 = rt_int((int64_t)1LL);
rt_add(vn_t24059, vn_t24060);
});
Val vn_ta_1 = rt_retain(v_6357);
Val vn_ta_2 = ({
VN_OWN Val vn_t24061 = rt_retain(v_6358);
VN_OWN Val vn_t24062 = rt_int((int64_t)1LL);
rt_add(vn_t24061, vn_t24062);
});
Val vn_ta_3 = rt_retain(v_6359);
Val vn_ta_4 = rt_retain(v_6360);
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
if (!vn_t24036) rt_match_fail();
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
Val fn_1106_prepareSplitGroups(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24063 = rt_retain(args[0]);
int vn_t24064 = 0;
if (!vn_t24064) {
if (rt_is_adt(vn_t24063) && rt_adt_tag(vn_t24063) == 0) {
vn_t24064 = 1;
{
{ VN_OWN Val v_6365 = ({
VN_OWN Val vn_t24065 = get_42_gSplitFnGroups();
(rt_array_clear(vn_t24065), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6366 = ({
VN_OWN Val vn_t24066 = get_43_gSplitValGroups();
(rt_array_clear(vn_t24066), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6367 = ({
VN_OWN Val vn_t24067 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24068 = ({
VN_OWN Val vn_t24069 = get_5_gFuncs();
rt_array_length(vn_t24069);
});
VN_OWN Val vn_t24070 = rt_int((int64_t)0LL);
rt_call_top(fn_1102_countReachFns, 3, (Val[]){vn_t24067, vn_t24068, vn_t24070});
});
{ VN_OWN Val v_6368 = ({
VN_OWN Val vn_t24071 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24072 = ({
VN_OWN Val vn_t24073 = get_6_gVals();
rt_array_length(vn_t24073);
});
VN_OWN Val vn_t24074 = rt_int((int64_t)0LL);
rt_call_top(fn_1103_countReachVals, 3, (Val[]){vn_t24071, vn_t24072, vn_t24074});
});
{ VN_OWN Val v_6369 = ({
VN_OWN Val vn_t24075 = rt_retain(v_6367);
VN_OWN Val vn_t24076 = rt_retain(v_6368);
rt_add(vn_t24075, vn_t24076);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24077 = rt_retain(v_6369);
VN_OWN Val vn_t24078 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t24077, vn_t24078)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6370 = ({
VN_OWN Val vn_t24079 = ({
VN_OWN Val vn_t24080 = rt_retain(g_ctor_0);
rt_call_top(fn_1062_splitN, 1, (Val[]){vn_t24080});
});
rt_call_top(fn_1069_splitMax1, 1, (Val[]){vn_t24079});
});
{ VN_OWN Val v_6371 = ({
VN_OWN Val vn_t24081 = ({
VN_OWN Val vn_t24083 = ({
VN_OWN Val vn_t24085 = rt_retain(v_6369);
VN_OWN Val vn_t24086 = rt_retain(v_6370);
rt_add(vn_t24085, vn_t24086);
});
VN_OWN Val vn_t24084 = rt_int((int64_t)1LL);
rt_sub(vn_t24083, vn_t24084);
});
VN_OWN Val vn_t24082 = rt_retain(v_6370);
rt_div(vn_t24081, vn_t24082);
});
{ VN_OWN Val v_6372 = ({
VN_OWN Val vn_t24087 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24088 = ({
VN_OWN Val vn_t24089 = get_5_gFuncs();
rt_array_length(vn_t24089);
});
VN_OWN Val vn_t24090 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24091 = rt_retain(v_6371);
VN_OWN Val vn_t24092 = rt_retain(v_6370);
rt_call_top(fn_1104_assignSplitFnGroups, 5, (Val[]){vn_t24087, vn_t24088, vn_t24090, vn_t24091, vn_t24092});
});
{
VN_OWN Val vn_t24093 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24094 = ({
VN_OWN Val vn_t24095 = get_6_gVals();
rt_array_length(vn_t24095);
});
VN_OWN Val vn_t24096 = rt_retain(v_6367);
VN_OWN Val vn_t24097 = rt_retain(v_6371);
VN_OWN Val vn_t24098 = rt_retain(v_6370);
vn_result = rt_tail_make(fn_1105_assignSplitValGroups, 5, (Val[]){vn_t24093, vn_t24094, vn_t24096, vn_t24097, vn_t24098});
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
if (!vn_t24064) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1107_emitPats(Val *env, Val *args) {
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
VN_OWN Val vn_t24099 = rt_retain(args[0]);
VN_OWN Val vn_t24100 = rt_retain(args[1]);
VN_OWN Val vn_t24101 = rt_retain(args[2]);
VN_OWN Val vn_t24102 = rt_retain(args[3]);
int vn_t24103 = 0;
if (!vn_t24103) {
VN_OWN Val v_6373 = rt_retain(vn_t24099);
VN_OWN Val v_6374 = rt_retain(vn_t24100);
VN_OWN Val v_6375 = rt_retain(vn_t24101);
VN_OWN Val v_6376 = rt_retain(vn_t24102);
vn_t24103 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24104 = rt_retain(v_6376);
VN_OWN Val vn_t24105 = ({
VN_OWN Val vn_t24106 = rt_retain(v_6373);
rt_array_length(vn_t24106);
});
rt_retain(vn_bool(rt_ge(vn_t24104, vn_t24105)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24107 = rt_retain(v_6375);
VN_OWN Val vn_t24108 = rt_str_new("\n", 1);
rt_str_concat(vn_t24107, vn_t24108);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6377 = ({
VN_OWN Val vn_t24109 = rt_retain(v_6373);
VN_OWN Val vn_t24110 = rt_retain(v_6374);
VN_OWN Val vn_t24111 = rt_retain(v_6375);
VN_OWN Val vn_t24112 = ({
VN_OWN Val vn_t24113 = rt_retain(v_6376);
VN_OWN Val vn_t24114 = rt_int((int64_t)1LL);
rt_add(vn_t24113, vn_t24114);
});
rt_call_top(fn_1107_emitPats, 4, (Val[]){vn_t24109, vn_t24110, vn_t24111, vn_t24112});
});
{
VN_OWN Val vn_t24115 = ({
VN_OWN Val vn_t24116 = rt_retain(v_6373);
VN_OWN Val vn_t24117 = rt_retain(v_6376);
rt_array_get(vn_t24116, vn_t24117);
});
VN_OWN Val vn_t24118 = ({
VN_OWN Val vn_t24119 = rt_retain(v_6374);
VN_OWN Val vn_t24120 = rt_retain(v_6376);
rt_array_get(vn_t24119, vn_t24120);
});
VN_OWN Val vn_t24121 = rt_retain(v_6377);
vn_result = rt_tail_make(fn_1108_emitPat, 3, (Val[]){vn_t24115, vn_t24118, vn_t24121});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t24103) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1108_emitPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24122 = rt_retain(args[0]);
VN_OWN Val vn_t24123 = rt_retain(args[1]);
VN_OWN Val vn_t24124 = rt_retain(args[2]);
int vn_t24125 = 0;
if (!vn_t24125) {
VN_OWN Val v_6378 = rt_retain(vn_t24122);
VN_OWN Val v_6379 = rt_retain(vn_t24123);
VN_OWN Val v_6380 = rt_retain(vn_t24124);
vn_t24125 = 1;
{
{
VN_OWN Val vn_t24126 = rt_retain(v_6378);
int vn_t24127 = 0;
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 129) {
vn_t24127 = 1;
{
vn_result = rt_retain(v_6380);
goto vn_loop_done;

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 130) {
Val vn_t24139 = rt_adt_field(vn_t24126, 0);
Val vn_t24140 = rt_adt_field(vn_t24126, 1);
VN_OWN Val v_6381 = rt_retain(vn_t24139);
vn_t24127 = 1;
{
vn_result = ({
VN_OWN Val vn_t24128 = ({
VN_OWN Val vn_t24130 = ({
VN_OWN Val vn_t24132 = ({
VN_OWN Val vn_t24134 = ({
VN_OWN Val vn_t24136 = rt_str_new("VN_OWN Val v_", 13);
VN_OWN Val vn_t24137 = ({
VN_OWN Val vn_t24138 = rt_retain(v_6381);
rt_str_from_int(vn_t24138);
});
rt_str_concat(vn_t24136, vn_t24137);
});
VN_OWN Val vn_t24135 = rt_str_new(" = rt_retain(", 13);
rt_str_concat(vn_t24134, vn_t24135);
});
VN_OWN Val vn_t24133 = rt_retain(v_6379);
rt_str_concat(vn_t24132, vn_t24133);
});
VN_OWN Val vn_t24131 = rt_str_new(");\n", 3);
rt_str_concat(vn_t24130, vn_t24131);
});
VN_OWN Val vn_t24129 = rt_retain(v_6380);
rt_str_concat(vn_t24128, vn_t24129);
});
goto vn_loop_done;

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 138) {
Val vn_t24157 = rt_adt_field(vn_t24126, 0);
Val vn_t24158 = rt_adt_field(vn_t24126, 1);
Val vn_t24159 = rt_adt_field(vn_t24126, 2);
VN_OWN Val v_6382 = rt_retain(vn_t24157);
VN_OWN Val v_6383 = rt_retain(vn_t24159);
vn_t24127 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24141 = rt_retain(v_6382);
VN_OWN Val vn_t24142 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t24141, vn_t24142)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6384 = ({
VN_OWN Val vn_t24143 = ({
VN_OWN Val vn_t24145 = ({
VN_OWN Val vn_t24147 = ({
VN_OWN Val vn_t24149 = rt_str_new("VN_OWN Val v_", 13);
VN_OWN Val vn_t24150 = ({
VN_OWN Val vn_t24151 = rt_retain(v_6382);
rt_str_from_int(vn_t24151);
});
rt_str_concat(vn_t24149, vn_t24150);
});
VN_OWN Val vn_t24148 = rt_str_new(" = rt_retain(", 13);
rt_str_concat(vn_t24147, vn_t24148);
});
VN_OWN Val vn_t24146 = rt_retain(v_6379);
rt_str_concat(vn_t24145, vn_t24146);
});
VN_OWN Val vn_t24144 = rt_str_new(");\n", 3);
rt_str_concat(vn_t24143, vn_t24144);
});
vn_result = ({
VN_OWN Val vn_t24152 = rt_retain(v_6384);
VN_OWN Val vn_t24153 = ({
VN_OWN Val vn_t24154 = rt_retain(v_6383);
VN_OWN Val vn_t24155 = rt_retain(v_6379);
VN_OWN Val vn_t24156 = rt_retain(v_6380);
rt_call_top(fn_1108_emitPat, 3, (Val[]){vn_t24154, vn_t24155, vn_t24156});
});
rt_str_concat(vn_t24152, vn_t24153);
});
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_6383);
Val vn_ta_1 = rt_retain(v_6379);
Val vn_ta_2 = rt_retain(v_6380);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}
}

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 131) {
Val vn_t24205 = rt_adt_field(vn_t24126, 0);
VN_OWN Val v_6385 = rt_retain(vn_t24205);
vn_t24127 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24160 = rt_retain(v_6385);
VN_OWN Val vn_t24161 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t24160, vn_t24161)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6386 = ({
VN_OWN Val vn_t24162 = rt_str_new("Zero", 4);
rt_call_top(fn_218_findCtorIdByName, 1, (Val[]){vn_t24162});
});
vn_result = ({
VN_OWN Val vn_t24163 = ({
VN_OWN Val vn_t24165 = ({
VN_OWN Val vn_t24167 = ({
VN_OWN Val vn_t24169 = ({
VN_OWN Val vn_t24171 = ({
VN_OWN Val vn_t24173 = ({
VN_OWN Val vn_t24175 = ({
VN_OWN Val vn_t24177 = ({
VN_OWN Val vn_t24179 = ({
VN_OWN Val vn_t24181 = ({
VN_OWN Val vn_t24183 = ({
VN_OWN Val vn_t24185 = rt_str_new("if ((rt_is_int(", 15);
VN_OWN Val vn_t24186 = rt_retain(v_6379);
rt_str_concat(vn_t24185, vn_t24186);
});
VN_OWN Val vn_t24184 = rt_str_new(") && rt_as_int(", 15);
rt_str_concat(vn_t24183, vn_t24184);
});
VN_OWN Val vn_t24182 = rt_retain(v_6379);
rt_str_concat(vn_t24181, vn_t24182);
});
VN_OWN Val vn_t24180 = rt_str_new(") == 0) || (rt_is_adt(", 22);
rt_str_concat(vn_t24179, vn_t24180);
});
VN_OWN Val vn_t24178 = rt_retain(v_6379);
rt_str_concat(vn_t24177, vn_t24178);
});
VN_OWN Val vn_t24176 = rt_str_new(") && rt_adt_tag(", 16);
rt_str_concat(vn_t24175, vn_t24176);
});
VN_OWN Val vn_t24174 = rt_retain(v_6379);
rt_str_concat(vn_t24173, vn_t24174);
});
VN_OWN Val vn_t24172 = rt_str_new(") == ", 5);
rt_str_concat(vn_t24171, vn_t24172);
});
VN_OWN Val vn_t24170 = ({
VN_OWN Val vn_t24187 = rt_retain(v_6386);
rt_str_from_int(vn_t24187);
});
rt_str_concat(vn_t24169, vn_t24170);
});
VN_OWN Val vn_t24168 = rt_str_new(")) {\n", 5);
rt_str_concat(vn_t24167, vn_t24168);
});
VN_OWN Val vn_t24166 = rt_retain(v_6380);
rt_str_concat(vn_t24165, vn_t24166);
});
VN_OWN Val vn_t24164 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24163, vn_t24164);
});
goto vn_loop_done;

}

} else {
vn_result = ({
VN_OWN Val vn_t24188 = ({
VN_OWN Val vn_t24190 = ({
VN_OWN Val vn_t24192 = ({
VN_OWN Val vn_t24194 = ({
VN_OWN Val vn_t24196 = ({
VN_OWN Val vn_t24198 = ({
VN_OWN Val vn_t24200 = ({
VN_OWN Val vn_t24202 = rt_str_new("if (rt_is_int(", 14);
VN_OWN Val vn_t24203 = rt_retain(v_6379);
rt_str_concat(vn_t24202, vn_t24203);
});
VN_OWN Val vn_t24201 = rt_str_new(") && rt_as_int(", 15);
rt_str_concat(vn_t24200, vn_t24201);
});
VN_OWN Val vn_t24199 = rt_retain(v_6379);
rt_str_concat(vn_t24198, vn_t24199);
});
VN_OWN Val vn_t24197 = rt_str_new(") == (int64_t)", 14);
rt_str_concat(vn_t24196, vn_t24197);
});
VN_OWN Val vn_t24195 = ({
VN_OWN Val vn_t24204 = rt_retain(v_6385);
rt_str_from_int(vn_t24204);
});
rt_str_concat(vn_t24194, vn_t24195);
});
VN_OWN Val vn_t24193 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t24192, vn_t24193);
});
VN_OWN Val vn_t24191 = rt_retain(v_6380);
rt_str_concat(vn_t24190, vn_t24191);
});
VN_OWN Val vn_t24189 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24188, vn_t24189);
});
goto vn_loop_done;

}
}

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 132) {
Val vn_t24223 = rt_adt_field(vn_t24126, 0);
VN_OWN Val v_6387 = rt_retain(vn_t24223);
vn_t24127 = 1;
{
vn_result = ({
VN_OWN Val vn_t24206 = ({
VN_OWN Val vn_t24208 = ({
VN_OWN Val vn_t24210 = ({
VN_OWN Val vn_t24212 = ({
VN_OWN Val vn_t24214 = ({
VN_OWN Val vn_t24216 = ({
VN_OWN Val vn_t24218 = ({
VN_OWN Val vn_t24220 = rt_str_new("if (rt_is_char(", 15);
VN_OWN Val vn_t24221 = rt_retain(v_6379);
rt_str_concat(vn_t24220, vn_t24221);
});
VN_OWN Val vn_t24219 = rt_str_new(") && rt_char_code(", 18);
rt_str_concat(vn_t24218, vn_t24219);
});
VN_OWN Val vn_t24217 = rt_retain(v_6379);
rt_str_concat(vn_t24216, vn_t24217);
});
VN_OWN Val vn_t24215 = rt_str_new(") == (int64_t)", 14);
rt_str_concat(vn_t24214, vn_t24215);
});
VN_OWN Val vn_t24213 = ({
VN_OWN Val vn_t24222 = rt_retain(v_6387);
rt_str_from_int(vn_t24222);
});
rt_str_concat(vn_t24212, vn_t24213);
});
VN_OWN Val vn_t24211 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t24210, vn_t24211);
});
VN_OWN Val vn_t24209 = rt_retain(v_6380);
rt_str_concat(vn_t24208, vn_t24209);
});
VN_OWN Val vn_t24207 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24206, vn_t24207);
});
goto vn_loop_done;

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 133) {
Val vn_t24240 = rt_adt_field(vn_t24126, 0);
VN_OWN Val v_6388 = rt_retain(vn_t24240);
vn_t24127 = 1;
{
vn_result = ({
VN_OWN Val vn_t24224 = ({
VN_OWN Val vn_t24226 = ({
VN_OWN Val vn_t24228 = ({
VN_OWN Val vn_t24230 = ({
VN_OWN Val vn_t24232 = ({
VN_OWN Val vn_t24234 = ({
VN_OWN Val vn_t24236 = ({
VN_OWN Val vn_t24238 = rt_str_new("if (rt_is_float(", 16);
VN_OWN Val vn_t24239 = rt_retain(v_6379);
rt_str_concat(vn_t24238, vn_t24239);
});
VN_OWN Val vn_t24237 = rt_str_new(") && rt_float_as_double(", 24);
rt_str_concat(vn_t24236, vn_t24237);
});
VN_OWN Val vn_t24235 = rt_retain(v_6379);
rt_str_concat(vn_t24234, vn_t24235);
});
VN_OWN Val vn_t24233 = rt_str_new(") == (double)(", 14);
rt_str_concat(vn_t24232, vn_t24233);
});
VN_OWN Val vn_t24231 = rt_retain(v_6388);
rt_str_concat(vn_t24230, vn_t24231);
});
VN_OWN Val vn_t24229 = rt_str_new(")) {\n", 5);
rt_str_concat(vn_t24228, vn_t24229);
});
VN_OWN Val vn_t24227 = rt_retain(v_6380);
rt_str_concat(vn_t24226, vn_t24227);
});
VN_OWN Val vn_t24225 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24224, vn_t24225);
});
goto vn_loop_done;

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 134) {
Val vn_t24264 = rt_adt_field(vn_t24126, 0);
VN_OWN Val v_6389 = rt_retain(vn_t24264);
vn_t24127 = 1;
{
{ VN_OWN Val v_6390 = ({
VN_OWN Val vn_t24241 = rt_retain(v_6389);
rt_call_top(fn_1057_cStrLit, 1, (Val[]){vn_t24241});
});
{ VN_OWN Val v_6391 = ({
VN_OWN Val vn_t24242 = rt_retain(v_6389);
rt_call_top(fn_1059_cStrLen, 1, (Val[]){vn_t24242});
});
vn_result = ({
VN_OWN Val vn_t24243 = ({
VN_OWN Val vn_t24245 = ({
VN_OWN Val vn_t24247 = ({
VN_OWN Val vn_t24249 = ({
VN_OWN Val vn_t24251 = ({
VN_OWN Val vn_t24253 = ({
VN_OWN Val vn_t24255 = ({
VN_OWN Val vn_t24257 = ({
VN_OWN Val vn_t24259 = ({
VN_OWN Val vn_t24261 = rt_str_new("if (rt_is_str(", 14);
VN_OWN Val vn_t24262 = rt_retain(v_6379);
rt_str_concat(vn_t24261, vn_t24262);
});
VN_OWN Val vn_t24260 = rt_str_new(") && rt_str_eq_cstr(", 20);
rt_str_concat(vn_t24259, vn_t24260);
});
VN_OWN Val vn_t24258 = rt_retain(v_6379);
rt_str_concat(vn_t24257, vn_t24258);
});
VN_OWN Val vn_t24256 = rt_str_new(", ", 2);
rt_str_concat(vn_t24255, vn_t24256);
});
VN_OWN Val vn_t24254 = rt_retain(v_6390);
rt_str_concat(vn_t24253, vn_t24254);
});
VN_OWN Val vn_t24252 = rt_str_new(", ", 2);
rt_str_concat(vn_t24251, vn_t24252);
});
VN_OWN Val vn_t24250 = ({
VN_OWN Val vn_t24263 = rt_retain(v_6391);
rt_str_from_int(vn_t24263);
});
rt_str_concat(vn_t24249, vn_t24250);
});
VN_OWN Val vn_t24248 = rt_str_new(")) {\n", 5);
rt_str_concat(vn_t24247, vn_t24248);
});
VN_OWN Val vn_t24246 = rt_retain(v_6380);
rt_str_concat(vn_t24245, vn_t24246);
});
VN_OWN Val vn_t24244 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24243, vn_t24244);
});
goto vn_loop_done;

}

}

}


}
}
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 135) {
Val vn_t24344 = rt_adt_field(vn_t24126, 0);
Val vn_t24345 = rt_adt_field(vn_t24126, 1);
Val vn_t24346 = rt_adt_field(vn_t24126, 2);
VN_OWN Val v_6392 = rt_retain(vn_t24344);
VN_OWN Val v_6393 = rt_retain(vn_t24346);
vn_t24127 = 1;
{
{ VN_OWN Val v_6394 = ({
VN_OWN Val vn_t24265 = rt_retain(v_6393);
rt_array_length(vn_t24265);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24266 = rt_retain(v_6392);
VN_OWN Val vn_t24267 = ({
VN_OWN Val vn_t24268 = rt_str_new("Zero", 4);
rt_call_top(fn_220_findPreludeCtorId, 1, (Val[]){vn_t24268});
});
rt_retain(vn_bool(rt_eq(vn_t24266, vn_t24267)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24269 = ({
VN_OWN Val vn_t24271 = ({
VN_OWN Val vn_t24273 = ({
VN_OWN Val vn_t24275 = ({
VN_OWN Val vn_t24277 = ({
VN_OWN Val vn_t24279 = rt_str_new("if (rt_is_int(", 14);
VN_OWN Val vn_t24280 = rt_retain(v_6379);
rt_str_concat(vn_t24279, vn_t24280);
});
VN_OWN Val vn_t24278 = rt_str_new(") && rt_as_int(", 15);
rt_str_concat(vn_t24277, vn_t24278);
});
VN_OWN Val vn_t24276 = rt_retain(v_6379);
rt_str_concat(vn_t24275, vn_t24276);
});
VN_OWN Val vn_t24274 = rt_str_new(") == 0) {\n", 10);
rt_str_concat(vn_t24273, vn_t24274);
});
VN_OWN Val vn_t24272 = rt_retain(v_6380);
rt_str_concat(vn_t24271, vn_t24272);
});
VN_OWN Val vn_t24270 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24269, vn_t24270);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24281 = rt_retain(v_6392);
VN_OWN Val vn_t24282 = ({
VN_OWN Val vn_t24283 = rt_str_new("Succ", 4);
rt_call_top(fn_220_findPreludeCtorId, 1, (Val[]){vn_t24283});
});
rt_retain(vn_bool(rt_eq(vn_t24281, vn_t24282)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6395 = ({
VN_OWN Val vn_t24284 = rt_retain(v_6393);
VN_OWN Val vn_t24285 = rt_int((int64_t)0LL);
rt_array_get(vn_t24284, vn_t24285);
});
{ VN_OWN Val v_6396 = ({
VN_OWN Val vn_t24286 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24286});
});
vn_result = ({
VN_OWN Val vn_t24287 = ({
VN_OWN Val vn_t24289 = ({
VN_OWN Val vn_t24291 = ({
VN_OWN Val vn_t24293 = ({
VN_OWN Val vn_t24295 = ({
VN_OWN Val vn_t24297 = ({
VN_OWN Val vn_t24299 = ({
VN_OWN Val vn_t24301 = ({
VN_OWN Val vn_t24303 = ({
VN_OWN Val vn_t24305 = rt_str_new("if (rt_is_int(", 14);
VN_OWN Val vn_t24306 = rt_retain(v_6379);
rt_str_concat(vn_t24305, vn_t24306);
});
VN_OWN Val vn_t24304 = rt_str_new(") && rt_as_int(", 15);
rt_str_concat(vn_t24303, vn_t24304);
});
VN_OWN Val vn_t24302 = rt_retain(v_6379);
rt_str_concat(vn_t24301, vn_t24302);
});
VN_OWN Val vn_t24300 = rt_str_new(") > 0) {\nVal ", 13);
rt_str_concat(vn_t24299, vn_t24300);
});
VN_OWN Val vn_t24298 = rt_retain(v_6396);
rt_str_concat(vn_t24297, vn_t24298);
});
VN_OWN Val vn_t24296 = rt_str_new(" = rt_int(rt_as_int(", 20);
rt_str_concat(vn_t24295, vn_t24296);
});
VN_OWN Val vn_t24294 = rt_retain(v_6379);
rt_str_concat(vn_t24293, vn_t24294);
});
VN_OWN Val vn_t24292 = rt_str_new(") - 1);\n", 8);
rt_str_concat(vn_t24291, vn_t24292);
});
VN_OWN Val vn_t24290 = ({
VN_OWN Val vn_t24307 = rt_retain(v_6395);
VN_OWN Val vn_t24308 = rt_retain(v_6396);
VN_OWN Val vn_t24309 = rt_retain(v_6380);
rt_call_top(fn_1108_emitPat, 3, (Val[]){vn_t24307, vn_t24308, vn_t24309});
});
rt_str_concat(vn_t24289, vn_t24290);
});
VN_OWN Val vn_t24288 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24287, vn_t24288);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_6397 = ({
VN_OWN Val vn_t24310 = rt_retain(g_ctor_0);
rt_array_new(vn_t24310);
});
{ VN_OWN Val v_6398 = ({
VN_OWN Val vn_t24311 = rt_retain(g_ctor_0);
rt_array_new(vn_t24311);
});
{ VN_OWN Val v_6399 = ({
VN_OWN Val vn_t24312 = rt_retain(v_6379);
VN_OWN Val vn_t24313 = rt_retain(v_6394);
VN_OWN Val vn_t24314 = rt_retain(v_6397);
VN_OWN Val vn_t24315 = rt_retain(v_6398);
rt_call_top(fn_1109_emitPatConFields, 4, (Val[]){vn_t24312, vn_t24313, vn_t24314, vn_t24315});
});
{ VN_OWN Val v_6400 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t24316 = rt_retain(v_6394);
VN_OWN Val vn_t24317 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t24316, vn_t24317)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t24318 = rt_retain(v_6380);
VN_OWN Val vn_t24319 = rt_str_new("\n", 1);
rt_str_concat(vn_t24318, vn_t24319);
})) : (({
VN_OWN Val vn_t24320 = rt_retain(v_6393);
VN_OWN Val vn_t24321 = rt_retain(v_6397);
VN_OWN Val vn_t24322 = rt_retain(v_6380);
VN_OWN Val vn_t24323 = rt_int((int64_t)0LL);
rt_call_top(fn_1107_emitPats, 4, (Val[]){vn_t24320, vn_t24321, vn_t24322, vn_t24323});
}));
});
vn_result = ({
VN_OWN Val vn_t24324 = ({
VN_OWN Val vn_t24326 = ({
VN_OWN Val vn_t24328 = ({
VN_OWN Val vn_t24330 = ({
VN_OWN Val vn_t24332 = ({
VN_OWN Val vn_t24334 = ({
VN_OWN Val vn_t24336 = ({
VN_OWN Val vn_t24338 = ({
VN_OWN Val vn_t24340 = rt_str_new("if (rt_is_adt(", 14);
VN_OWN Val vn_t24341 = rt_retain(v_6379);
rt_str_concat(vn_t24340, vn_t24341);
});
VN_OWN Val vn_t24339 = rt_str_new(") && rt_adt_tag(", 16);
rt_str_concat(vn_t24338, vn_t24339);
});
VN_OWN Val vn_t24337 = rt_retain(v_6379);
rt_str_concat(vn_t24336, vn_t24337);
});
VN_OWN Val vn_t24335 = rt_str_new(") == ", 5);
rt_str_concat(vn_t24334, vn_t24335);
});
VN_OWN Val vn_t24333 = ({
VN_OWN Val vn_t24342 = rt_retain(v_6392);
rt_str_from_int(vn_t24342);
});
rt_str_concat(vn_t24332, vn_t24333);
});
VN_OWN Val vn_t24331 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t24330, vn_t24331);
});
VN_OWN Val vn_t24329 = ({
VN_OWN Val vn_t24343 = rt_retain(v_6398);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t24343});
});
rt_str_concat(vn_t24328, vn_t24329);
});
VN_OWN Val vn_t24327 = rt_retain(v_6400);
rt_str_concat(vn_t24326, vn_t24327);
});
VN_OWN Val vn_t24325 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24324, vn_t24325);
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
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 136) {
Val vn_t24382 = rt_adt_field(vn_t24126, 0);
VN_OWN Val v_6401 = rt_retain(vn_t24382);
vn_t24127 = 1;
{
{ VN_OWN Val v_6402 = ({
VN_OWN Val vn_t24347 = rt_retain(v_6401);
rt_array_length(vn_t24347);
});
{ VN_OWN Val v_6403 = ({
VN_OWN Val vn_t24348 = rt_retain(g_ctor_0);
rt_array_new(vn_t24348);
});
{ VN_OWN Val v_6404 = ({
VN_OWN Val vn_t24349 = rt_retain(g_ctor_0);
rt_array_new(vn_t24349);
});
{ VN_OWN Val v_6405 = ({
VN_OWN Val vn_t24350 = rt_retain(v_6379);
VN_OWN Val vn_t24351 = rt_retain(v_6402);
VN_OWN Val vn_t24352 = rt_retain(v_6403);
VN_OWN Val vn_t24353 = rt_retain(v_6404);
rt_call_top(fn_1111_emitPatTupleFields, 4, (Val[]){vn_t24350, vn_t24351, vn_t24352, vn_t24353});
});
{ VN_OWN Val v_6406 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t24354 = rt_retain(v_6402);
VN_OWN Val vn_t24355 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t24354, vn_t24355)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t24356 = rt_retain(v_6380);
VN_OWN Val vn_t24357 = rt_str_new("\n", 1);
rt_str_concat(vn_t24356, vn_t24357);
})) : (({
VN_OWN Val vn_t24358 = rt_retain(v_6401);
VN_OWN Val vn_t24359 = rt_retain(v_6403);
VN_OWN Val vn_t24360 = rt_retain(v_6380);
VN_OWN Val vn_t24361 = rt_int((int64_t)0LL);
rt_call_top(fn_1107_emitPats, 4, (Val[]){vn_t24358, vn_t24359, vn_t24360, vn_t24361});
}));
});
vn_result = ({
VN_OWN Val vn_t24362 = ({
VN_OWN Val vn_t24364 = ({
VN_OWN Val vn_t24366 = ({
VN_OWN Val vn_t24368 = ({
VN_OWN Val vn_t24370 = ({
VN_OWN Val vn_t24372 = ({
VN_OWN Val vn_t24374 = ({
VN_OWN Val vn_t24376 = ({
VN_OWN Val vn_t24378 = rt_str_new("if (rt_is_pair(", 15);
VN_OWN Val vn_t24379 = rt_retain(v_6379);
rt_str_concat(vn_t24378, vn_t24379);
});
VN_OWN Val vn_t24377 = rt_str_new(") && rt_pair_count(", 19);
rt_str_concat(vn_t24376, vn_t24377);
});
VN_OWN Val vn_t24375 = rt_retain(v_6379);
rt_str_concat(vn_t24374, vn_t24375);
});
VN_OWN Val vn_t24373 = rt_str_new(") == ", 5);
rt_str_concat(vn_t24372, vn_t24373);
});
VN_OWN Val vn_t24371 = ({
VN_OWN Val vn_t24380 = rt_retain(v_6402);
rt_str_from_int(vn_t24380);
});
rt_str_concat(vn_t24370, vn_t24371);
});
VN_OWN Val vn_t24369 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t24368, vn_t24369);
});
VN_OWN Val vn_t24367 = ({
VN_OWN Val vn_t24381 = rt_retain(v_6404);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t24381});
});
rt_str_concat(vn_t24366, vn_t24367);
});
VN_OWN Val vn_t24365 = rt_retain(v_6406);
rt_str_concat(vn_t24364, vn_t24365);
});
VN_OWN Val vn_t24363 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24362, vn_t24363);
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
if (!vn_t24127) {
if (rt_is_adt(vn_t24126) && rt_adt_tag(vn_t24126) == 137) {
Val vn_t24433 = rt_adt_field(vn_t24126, 0);
Val vn_t24434 = rt_adt_field(vn_t24126, 1);
VN_OWN Val v_6407 = rt_retain(vn_t24433);
VN_OWN Val v_6408 = rt_retain(vn_t24434);
vn_t24127 = 1;
{
{ VN_OWN Val v_6409 = ({
VN_OWN Val vn_t24383 = rt_retain(v_6407);
rt_array_length(vn_t24383);
});
{ VN_OWN Val v_6410 = ({
VN_OWN Val vn_t24384 = rt_retain(g_ctor_0);
rt_array_new(vn_t24384);
});
{ VN_OWN Val v_6411 = ({
VN_OWN Val vn_t24385 = rt_retain(v_6410);
VN_OWN Val vn_t24386 = ({
VN_OWN Val vn_t24387 = ({
VN_OWN Val vn_t24389 = rt_str_new("rt_is_rec(", 10);
VN_OWN Val vn_t24390 = rt_retain(v_6379);
rt_str_concat(vn_t24389, vn_t24390);
});
VN_OWN Val vn_t24388 = rt_str_new(")", 1);
rt_str_concat(vn_t24387, vn_t24388);
});
(rt_array_push(vn_t24385, vn_t24386), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6412 = ({
VN_OWN Val vn_c = rt_retain(v_6408);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t24391 = rt_retain(v_6410);
VN_OWN Val vn_t24392 = ({
VN_OWN Val vn_t24393 = ({
VN_OWN Val vn_t24395 = ({
VN_OWN Val vn_t24397 = rt_str_new("rt_rec_count(", 13);
VN_OWN Val vn_t24398 = rt_retain(v_6379);
rt_str_concat(vn_t24397, vn_t24398);
});
VN_OWN Val vn_t24396 = rt_str_new(") == ", 5);
rt_str_concat(vn_t24395, vn_t24396);
});
VN_OWN Val vn_t24394 = ({
VN_OWN Val vn_t24399 = rt_retain(v_6409);
rt_str_from_int(vn_t24399);
});
rt_str_concat(vn_t24393, vn_t24394);
});
(rt_array_push(vn_t24391, vn_t24392), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_6413 = ({
VN_OWN Val vn_t24400 = rt_retain(g_ctor_0);
rt_array_new(vn_t24400);
});
{ VN_OWN Val v_6414 = ({
VN_OWN Val vn_t24401 = rt_retain(g_ctor_0);
rt_array_new(vn_t24401);
});
{ VN_OWN Val v_6415 = ({
VN_OWN Val vn_t24402 = rt_retain(g_ctor_0);
rt_array_new(vn_t24402);
});
{ VN_OWN Val v_6416 = ({
VN_OWN Val vn_t24403 = rt_retain(v_6379);
VN_OWN Val vn_t24404 = rt_retain(v_6407);
VN_OWN Val vn_t24405 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24406 = rt_retain(v_6409);
VN_OWN Val vn_t24407 = rt_retain(v_6410);
VN_OWN Val vn_t24408 = rt_retain(v_6413);
VN_OWN Val vn_t24409 = rt_retain(v_6414);
VN_OWN Val vn_t24410 = rt_retain(v_6415);
rt_call_top(fn_1113_emitPatRecordFields, 8, (Val[]){vn_t24403, vn_t24404, vn_t24405, vn_t24406, vn_t24407, vn_t24408, vn_t24409, vn_t24410});
});
{ VN_OWN Val v_6417 = ({
VN_OWN Val vn_t24411 = ({
VN_OWN Val vn_t24412 = rt_retain(v_6410);
VN_OWN Val vn_t24413 = rt_str_new(" && ", 4);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t24412, vn_t24413});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t24411});
});
{ VN_OWN Val v_6418 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t24414 = rt_retain(v_6409);
VN_OWN Val vn_t24415 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t24414, vn_t24415)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t24416 = rt_retain(v_6380);
VN_OWN Val vn_t24417 = rt_str_new("\n", 1);
rt_str_concat(vn_t24416, vn_t24417);
})) : (({
VN_OWN Val vn_t24418 = rt_retain(v_6413);
VN_OWN Val vn_t24419 = rt_retain(v_6414);
VN_OWN Val vn_t24420 = rt_retain(v_6380);
VN_OWN Val vn_t24421 = rt_int((int64_t)0LL);
rt_call_top(fn_1107_emitPats, 4, (Val[]){vn_t24418, vn_t24419, vn_t24420, vn_t24421});
}));
});
vn_result = ({
VN_OWN Val vn_t24422 = ({
VN_OWN Val vn_t24424 = ({
VN_OWN Val vn_t24426 = ({
VN_OWN Val vn_t24428 = ({
VN_OWN Val vn_t24430 = rt_str_new("if (", 4);
VN_OWN Val vn_t24431 = rt_retain(v_6417);
rt_str_concat(vn_t24430, vn_t24431);
});
VN_OWN Val vn_t24429 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t24428, vn_t24429);
});
VN_OWN Val vn_t24427 = ({
VN_OWN Val vn_t24432 = rt_retain(v_6415);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t24432});
});
rt_str_concat(vn_t24426, vn_t24427);
});
VN_OWN Val vn_t24425 = rt_retain(v_6418);
rt_str_concat(vn_t24424, vn_t24425);
});
VN_OWN Val vn_t24423 = rt_str_new("}\n", 2);
rt_str_concat(vn_t24422, vn_t24423);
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
if (!vn_t24127) {
vn_t24127 = 1;
{
vn_result = rt_retain(v_6380);
goto vn_loop_done;

}

}
if (!vn_t24127) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t24125) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1109_emitPatConFields(Val *env, Val *args) {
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
VN_OWN Val vn_t24435 = rt_retain(args[0]);
VN_OWN Val vn_t24436 = rt_retain(args[1]);
VN_OWN Val vn_t24437 = rt_retain(args[2]);
VN_OWN Val vn_t24438 = rt_retain(args[3]);
int vn_t24439 = 0;
if (!vn_t24439) {
VN_OWN Val v_6419 = rt_retain(vn_t24435);
VN_OWN Val v_6420 = rt_retain(vn_t24436);
VN_OWN Val v_6421 = rt_retain(vn_t24437);
VN_OWN Val v_6422 = rt_retain(vn_t24438);
vn_t24439 = 1;
{
{ VN_OWN Val v_6423 = ({
VN_OWN Val vn_t24440 = rt_retain(v_6419);
VN_OWN Val vn_t24441 = rt_retain(v_6420);
VN_OWN Val vn_t24442 = rt_retain(v_6421);
VN_OWN Val vn_t24443 = rt_retain(v_6422);
VN_OWN Val vn_t24444 = rt_int((int64_t)0LL);
rt_call_top(fn_1110_emitPatConFieldsGo, 5, (Val[]){vn_t24440, vn_t24441, vn_t24442, vn_t24443, vn_t24444});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t24439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1110_emitPatConFieldsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t24445 = rt_retain(args[0]);
VN_OWN Val vn_t24446 = rt_retain(args[1]);
VN_OWN Val vn_t24447 = rt_retain(args[2]);
VN_OWN Val vn_t24448 = rt_retain(args[3]);
VN_OWN Val vn_t24449 = rt_retain(args[4]);
int vn_t24450 = 0;
if (!vn_t24450) {
VN_OWN Val v_6424 = rt_retain(vn_t24445);
VN_OWN Val v_6425 = rt_retain(vn_t24446);
VN_OWN Val v_6426 = rt_retain(vn_t24447);
VN_OWN Val v_6427 = rt_retain(vn_t24448);
VN_OWN Val v_6428 = rt_retain(vn_t24449);
vn_t24450 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24451 = rt_retain(v_6428);
VN_OWN Val vn_t24452 = rt_retain(v_6425);
rt_retain(vn_bool(rt_ge(vn_t24451, vn_t24452)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6429 = ({
VN_OWN Val vn_t24453 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24453});
});
{ VN_OWN Val v_6430 = ({
VN_OWN Val vn_t24454 = rt_retain(v_6426);
VN_OWN Val vn_t24455 = rt_retain(v_6429);
(rt_array_push(vn_t24454, vn_t24455), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6431 = ({
VN_OWN Val vn_t24456 = rt_retain(v_6427);
VN_OWN Val vn_t24457 = ({
VN_OWN Val vn_t24458 = ({
VN_OWN Val vn_t24460 = ({
VN_OWN Val vn_t24462 = ({
VN_OWN Val vn_t24464 = ({
VN_OWN Val vn_t24466 = ({
VN_OWN Val vn_t24468 = rt_str_new("Val ", 4);
VN_OWN Val vn_t24469 = rt_retain(v_6429);
rt_str_concat(vn_t24468, vn_t24469);
});
VN_OWN Val vn_t24467 = rt_str_new(" = rt_adt_field(", 16);
rt_str_concat(vn_t24466, vn_t24467);
});
VN_OWN Val vn_t24465 = rt_retain(v_6424);
rt_str_concat(vn_t24464, vn_t24465);
});
VN_OWN Val vn_t24463 = rt_str_new(", ", 2);
rt_str_concat(vn_t24462, vn_t24463);
});
VN_OWN Val vn_t24461 = ({
VN_OWN Val vn_t24470 = rt_retain(v_6428);
rt_str_from_int(vn_t24470);
});
rt_str_concat(vn_t24460, vn_t24461);
});
VN_OWN Val vn_t24459 = rt_str_new(");\n", 3);
rt_str_concat(vn_t24458, vn_t24459);
});
(rt_array_push(vn_t24456, vn_t24457), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6424);
Val vn_ta_1 = rt_retain(v_6425);
Val vn_ta_2 = rt_retain(v_6426);
Val vn_ta_3 = rt_retain(v_6427);
Val vn_ta_4 = ({
VN_OWN Val vn_t24471 = rt_retain(v_6428);
VN_OWN Val vn_t24472 = rt_int((int64_t)1LL);
rt_add(vn_t24471, vn_t24472);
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
if (!vn_t24450) rt_match_fail();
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
Val fn_1111_emitPatTupleFields(Val *env, Val *args) {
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
VN_OWN Val vn_t24473 = rt_retain(args[0]);
VN_OWN Val vn_t24474 = rt_retain(args[1]);
VN_OWN Val vn_t24475 = rt_retain(args[2]);
VN_OWN Val vn_t24476 = rt_retain(args[3]);
int vn_t24477 = 0;
if (!vn_t24477) {
VN_OWN Val v_6432 = rt_retain(vn_t24473);
VN_OWN Val v_6433 = rt_retain(vn_t24474);
VN_OWN Val v_6434 = rt_retain(vn_t24475);
VN_OWN Val v_6435 = rt_retain(vn_t24476);
vn_t24477 = 1;
{
{ VN_OWN Val v_6436 = ({
VN_OWN Val vn_t24478 = rt_retain(v_6432);
VN_OWN Val vn_t24479 = rt_retain(v_6433);
VN_OWN Val vn_t24480 = rt_retain(v_6434);
VN_OWN Val vn_t24481 = rt_retain(v_6435);
VN_OWN Val vn_t24482 = rt_int((int64_t)0LL);
rt_call_top(fn_1112_emitPatTupleFieldsGo, 5, (Val[]){vn_t24478, vn_t24479, vn_t24480, vn_t24481, vn_t24482});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t24477) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1112_emitPatTupleFieldsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t24483 = rt_retain(args[0]);
VN_OWN Val vn_t24484 = rt_retain(args[1]);
VN_OWN Val vn_t24485 = rt_retain(args[2]);
VN_OWN Val vn_t24486 = rt_retain(args[3]);
VN_OWN Val vn_t24487 = rt_retain(args[4]);
int vn_t24488 = 0;
if (!vn_t24488) {
VN_OWN Val v_6437 = rt_retain(vn_t24483);
VN_OWN Val v_6438 = rt_retain(vn_t24484);
VN_OWN Val v_6439 = rt_retain(vn_t24485);
VN_OWN Val v_6440 = rt_retain(vn_t24486);
VN_OWN Val v_6441 = rt_retain(vn_t24487);
vn_t24488 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24489 = rt_retain(v_6441);
VN_OWN Val vn_t24490 = rt_retain(v_6438);
rt_retain(vn_bool(rt_ge(vn_t24489, vn_t24490)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6442 = ({
VN_OWN Val vn_t24491 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24491});
});
{ VN_OWN Val v_6443 = ({
VN_OWN Val vn_t24492 = rt_retain(v_6439);
VN_OWN Val vn_t24493 = rt_retain(v_6442);
(rt_array_push(vn_t24492, vn_t24493), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6444 = ({
VN_OWN Val vn_t24494 = rt_retain(v_6440);
VN_OWN Val vn_t24495 = ({
VN_OWN Val vn_t24496 = ({
VN_OWN Val vn_t24498 = ({
VN_OWN Val vn_t24500 = ({
VN_OWN Val vn_t24502 = ({
VN_OWN Val vn_t24504 = ({
VN_OWN Val vn_t24506 = rt_str_new("Val ", 4);
VN_OWN Val vn_t24507 = rt_retain(v_6442);
rt_str_concat(vn_t24506, vn_t24507);
});
VN_OWN Val vn_t24505 = rt_str_new(" = rt_pair_field(", 17);
rt_str_concat(vn_t24504, vn_t24505);
});
VN_OWN Val vn_t24503 = rt_retain(v_6437);
rt_str_concat(vn_t24502, vn_t24503);
});
VN_OWN Val vn_t24501 = rt_str_new(", ", 2);
rt_str_concat(vn_t24500, vn_t24501);
});
VN_OWN Val vn_t24499 = ({
VN_OWN Val vn_t24508 = rt_retain(v_6441);
rt_str_from_int(vn_t24508);
});
rt_str_concat(vn_t24498, vn_t24499);
});
VN_OWN Val vn_t24497 = rt_str_new(");\n", 3);
rt_str_concat(vn_t24496, vn_t24497);
});
(rt_array_push(vn_t24494, vn_t24495), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6437);
Val vn_ta_1 = rt_retain(v_6438);
Val vn_ta_2 = rt_retain(v_6439);
Val vn_ta_3 = rt_retain(v_6440);
Val vn_ta_4 = ({
VN_OWN Val vn_t24509 = rt_retain(v_6441);
VN_OWN Val vn_t24510 = rt_int((int64_t)1LL);
rt_add(vn_t24509, vn_t24510);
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
if (!vn_t24488) rt_match_fail();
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
Val fn_1113_emitPatRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t24511 = rt_retain(args[0]);
VN_OWN Val vn_t24512 = rt_retain(args[1]);
VN_OWN Val vn_t24513 = rt_retain(args[2]);
VN_OWN Val vn_t24514 = rt_retain(args[3]);
VN_OWN Val vn_t24515 = rt_retain(args[4]);
VN_OWN Val vn_t24516 = rt_retain(args[5]);
VN_OWN Val vn_t24517 = rt_retain(args[6]);
VN_OWN Val vn_t24518 = rt_retain(args[7]);
int vn_t24519 = 0;
if (!vn_t24519) {
VN_OWN Val v_6445 = rt_retain(vn_t24511);
VN_OWN Val v_6446 = rt_retain(vn_t24512);
VN_OWN Val v_6447 = rt_retain(vn_t24513);
VN_OWN Val v_6448 = rt_retain(vn_t24514);
VN_OWN Val v_6449 = rt_retain(vn_t24515);
VN_OWN Val v_6450 = rt_retain(vn_t24516);
VN_OWN Val v_6451 = rt_retain(vn_t24517);
VN_OWN Val v_6452 = rt_retain(vn_t24518);
vn_t24519 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24520 = rt_retain(v_6447);
VN_OWN Val vn_t24521 = rt_retain(v_6448);
rt_retain(vn_bool(rt_ge(vn_t24520, vn_t24521)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t24522 = ({
VN_OWN Val vn_t24524 = rt_retain(v_6446);
VN_OWN Val vn_t24525 = rt_retain(v_6447);
rt_array_get(vn_t24524, vn_t24525);
});
int vn_t24523 = 0;
if (!vn_t24523) {
if (rt_is_adt(vn_t24522) && rt_adt_tag(vn_t24522) == 128) {
Val vn_t24559 = rt_adt_field(vn_t24522, 0);
Val vn_t24560 = rt_adt_field(vn_t24522, 1);
Val vn_t24561 = rt_adt_field(vn_t24522, 2);
VN_OWN Val v_6453 = rt_retain(vn_t24559);
VN_OWN Val v_6454 = rt_retain(vn_t24561);
vn_t24523 = 1;
{
{ VN_OWN Val v_6455 = ({
VN_OWN Val vn_t24526 = rt_retain(v_6449);
VN_OWN Val vn_t24527 = ({
VN_OWN Val vn_t24528 = ({
VN_OWN Val vn_t24530 = ({
VN_OWN Val vn_t24532 = ({
VN_OWN Val vn_t24534 = rt_str_new("rt_rec_has(", 11);
VN_OWN Val vn_t24535 = rt_retain(v_6445);
rt_str_concat(vn_t24534, vn_t24535);
});
VN_OWN Val vn_t24533 = rt_str_new(", ", 2);
rt_str_concat(vn_t24532, vn_t24533);
});
VN_OWN Val vn_t24531 = ({
VN_OWN Val vn_t24536 = rt_retain(v_6453);
rt_str_from_int(vn_t24536);
});
rt_str_concat(vn_t24530, vn_t24531);
});
VN_OWN Val vn_t24529 = rt_str_new(")", 1);
rt_str_concat(vn_t24528, vn_t24529);
});
(rt_array_push(vn_t24526, vn_t24527), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6456 = ({
VN_OWN Val vn_t24537 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24537});
});
{ VN_OWN Val v_6457 = ({
VN_OWN Val vn_t24538 = rt_retain(v_6451);
VN_OWN Val vn_t24539 = rt_retain(v_6456);
(rt_array_push(vn_t24538, vn_t24539), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6458 = ({
VN_OWN Val vn_t24540 = rt_retain(v_6450);
VN_OWN Val vn_t24541 = rt_retain(v_6454);
(rt_array_push(vn_t24540, vn_t24541), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6459 = ({
VN_OWN Val vn_t24542 = rt_retain(v_6452);
VN_OWN Val vn_t24543 = ({
VN_OWN Val vn_t24544 = ({
VN_OWN Val vn_t24546 = ({
VN_OWN Val vn_t24548 = ({
VN_OWN Val vn_t24550 = ({
VN_OWN Val vn_t24552 = ({
VN_OWN Val vn_t24554 = rt_str_new("Val ", 4);
VN_OWN Val vn_t24555 = rt_retain(v_6456);
rt_str_concat(vn_t24554, vn_t24555);
});
VN_OWN Val vn_t24553 = rt_str_new(" = rt_rec_get(", 14);
rt_str_concat(vn_t24552, vn_t24553);
});
VN_OWN Val vn_t24551 = rt_retain(v_6445);
rt_str_concat(vn_t24550, vn_t24551);
});
VN_OWN Val vn_t24549 = rt_str_new(", ", 2);
rt_str_concat(vn_t24548, vn_t24549);
});
VN_OWN Val vn_t24547 = ({
VN_OWN Val vn_t24556 = rt_retain(v_6453);
rt_str_from_int(vn_t24556);
});
rt_str_concat(vn_t24546, vn_t24547);
});
VN_OWN Val vn_t24545 = rt_str_new(");\n", 3);
rt_str_concat(vn_t24544, vn_t24545);
});
(rt_array_push(vn_t24542, vn_t24543), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6445);
Val vn_ta_1 = rt_retain(v_6446);
Val vn_ta_2 = ({
VN_OWN Val vn_t24557 = rt_retain(v_6447);
VN_OWN Val vn_t24558 = rt_int((int64_t)1LL);
rt_add(vn_t24557, vn_t24558);
});
Val vn_ta_3 = rt_retain(v_6448);
Val vn_ta_4 = rt_retain(v_6449);
Val vn_ta_5 = rt_retain(v_6450);
Val vn_ta_6 = rt_retain(v_6451);
Val vn_ta_7 = rt_retain(v_6452);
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
if (!vn_t24523) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t24519) rt_match_fail();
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
Val fn_1114_emitMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24562 = rt_retain(args[0]);
VN_OWN Val vn_t24563 = rt_retain(args[1]);
VN_OWN Val vn_t24564 = rt_retain(args[2]);
int vn_t24565 = 0;
if (!vn_t24565) {
VN_OWN Val v_6460 = rt_retain(vn_t24562);
VN_OWN Val v_6461 = rt_retain(vn_t24563);
VN_OWN Val v_6462 = rt_retain(vn_t24564);
vn_t24565 = 1;
{
{ VN_OWN Val v_6463 = ({
VN_OWN Val vn_t24566 = rt_retain(g_ctor_0);
rt_array_new(vn_t24566);
});
{ VN_OWN Val v_6464 = ({
VN_OWN Val vn_t24567 = rt_retain(v_6463);
VN_OWN Val vn_t24568 = rt_str_new("({\n", 3);
(rt_array_push(vn_t24567, vn_t24568), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6465 = ({
VN_OWN Val vn_t24569 = rt_retain(g_ctor_0);
rt_array_new(vn_t24569);
});
{ VN_OWN Val v_6466 = ({
VN_OWN Val vn_t24570 = rt_retain(v_6460);
VN_OWN Val vn_t24571 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24572 = ({
VN_OWN Val vn_t24573 = rt_retain(v_6460);
rt_array_length(vn_t24573);
});
VN_OWN Val vn_t24574 = rt_retain(v_6465);
VN_OWN Val vn_t24575 = rt_retain(v_6463);
rt_call_top(fn_1115_emitMatchScruts, 5, (Val[]){vn_t24570, vn_t24571, vn_t24572, vn_t24574, vn_t24575});
});
{ VN_OWN Val v_6467 = ({
VN_OWN Val vn_t24576 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24576});
});
{ VN_OWN Val v_6468 = ({
VN_OWN Val vn_t24577 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24577});
});
{ VN_OWN Val v_6469 = ({
VN_OWN Val vn_t24578 = rt_retain(v_6463);
VN_OWN Val vn_t24579 = ({
VN_OWN Val vn_t24580 = ({
VN_OWN Val vn_t24582 = rt_str_new("Val ", 4);
VN_OWN Val vn_t24583 = rt_retain(v_6467);
rt_str_concat(vn_t24582, vn_t24583);
});
VN_OWN Val vn_t24581 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t24580, vn_t24581);
});
(rt_array_push(vn_t24578, vn_t24579), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6470 = ({
VN_OWN Val vn_t24584 = rt_retain(v_6463);
VN_OWN Val vn_t24585 = ({
VN_OWN Val vn_t24586 = ({
VN_OWN Val vn_t24588 = rt_str_new("int ", 4);
VN_OWN Val vn_t24589 = rt_retain(v_6468);
rt_str_concat(vn_t24588, vn_t24589);
});
VN_OWN Val vn_t24587 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t24586, vn_t24587);
});
(rt_array_push(vn_t24584, vn_t24585), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6471 = ({
VN_OWN Val vn_t24590 = rt_retain(v_6461);
VN_OWN Val vn_t24591 = rt_retain(v_6462);
VN_OWN Val vn_t24592 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24593 = ({
VN_OWN Val vn_t24594 = rt_retain(v_6461);
rt_array_length(vn_t24594);
});
VN_OWN Val vn_t24595 = rt_retain(v_6465);
VN_OWN Val vn_t24596 = rt_retain(v_6468);
VN_OWN Val vn_t24597 = rt_retain(v_6467);
VN_OWN Val vn_t24598 = rt_retain(v_6463);
rt_call_top(fn_1116_emitMatchAlts, 8, (Val[]){vn_t24590, vn_t24591, vn_t24592, vn_t24593, vn_t24595, vn_t24596, vn_t24597, vn_t24598});
});
{ VN_OWN Val v_6472 = ({
VN_OWN Val vn_t24599 = rt_retain(v_6463);
VN_OWN Val vn_t24600 = ({
VN_OWN Val vn_t24601 = ({
VN_OWN Val vn_t24603 = rt_str_new("if (!", 5);
VN_OWN Val vn_t24604 = rt_retain(v_6468);
rt_str_concat(vn_t24603, vn_t24604);
});
VN_OWN Val vn_t24602 = rt_str_new(") rt_match_fail();\n", 19);
rt_str_concat(vn_t24601, vn_t24602);
});
(rt_array_push(vn_t24599, vn_t24600), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6473 = ({
VN_OWN Val vn_t24605 = rt_retain(v_6463);
VN_OWN Val vn_t24606 = ({
VN_OWN Val vn_t24607 = rt_retain(v_6467);
VN_OWN Val vn_t24608 = rt_str_new(";\n", 2);
rt_str_concat(vn_t24607, vn_t24608);
});
(rt_array_push(vn_t24605, vn_t24606), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6474 = ({
VN_OWN Val vn_t24609 = rt_retain(v_6463);
VN_OWN Val vn_t24610 = rt_str_new("})", 2);
(rt_array_push(vn_t24609, vn_t24610), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t24611 = rt_retain(v_6463);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t24611});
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
if (!vn_t24565) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1115_emitMatchScruts(Val *env, Val *args) {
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
VN_OWN Val vn_t24612 = rt_retain(args[0]);
VN_OWN Val vn_t24613 = rt_retain(args[1]);
VN_OWN Val vn_t24614 = rt_retain(args[2]);
VN_OWN Val vn_t24615 = rt_retain(args[3]);
VN_OWN Val vn_t24616 = rt_retain(args[4]);
int vn_t24617 = 0;
if (!vn_t24617) {
VN_OWN Val v_6475 = rt_retain(vn_t24612);
VN_OWN Val v_6476 = rt_retain(vn_t24613);
VN_OWN Val v_6477 = rt_retain(vn_t24614);
VN_OWN Val v_6478 = rt_retain(vn_t24615);
VN_OWN Val v_6479 = rt_retain(vn_t24616);
vn_t24617 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24618 = rt_retain(v_6476);
VN_OWN Val vn_t24619 = rt_retain(v_6477);
rt_retain(vn_bool(rt_ge(vn_t24618, vn_t24619)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6480 = ({
VN_OWN Val vn_t24620 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24620});
});
{ VN_OWN Val v_6481 = ({
VN_OWN Val vn_t24621 = rt_retain(v_6478);
VN_OWN Val vn_t24622 = rt_retain(v_6480);
(rt_array_push(vn_t24621, vn_t24622), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6482 = ({
VN_OWN Val vn_t24623 = rt_retain(v_6479);
VN_OWN Val vn_t24624 = ({
VN_OWN Val vn_t24625 = ({
VN_OWN Val vn_t24627 = ({
VN_OWN Val vn_t24629 = ({
VN_OWN Val vn_t24631 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t24632 = rt_retain(v_6480);
rt_str_concat(vn_t24631, vn_t24632);
});
VN_OWN Val vn_t24630 = rt_str_new(" = ", 3);
rt_str_concat(vn_t24629, vn_t24630);
});
VN_OWN Val vn_t24628 = ({
VN_OWN Val vn_t24633 = ({
VN_OWN Val vn_t24634 = rt_retain(v_6475);
VN_OWN Val vn_t24635 = rt_retain(v_6476);
rt_array_get(vn_t24634, vn_t24635);
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t24633});
});
rt_str_concat(vn_t24627, vn_t24628);
});
VN_OWN Val vn_t24626 = rt_str_new(";\n", 2);
rt_str_concat(vn_t24625, vn_t24626);
});
(rt_array_push(vn_t24623, vn_t24624), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6475);
Val vn_ta_1 = ({
VN_OWN Val vn_t24636 = rt_retain(v_6476);
VN_OWN Val vn_t24637 = rt_int((int64_t)1LL);
rt_add(vn_t24636, vn_t24637);
});
Val vn_ta_2 = rt_retain(v_6477);
Val vn_ta_3 = rt_retain(v_6478);
Val vn_ta_4 = rt_retain(v_6479);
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
if (!vn_t24617) rt_match_fail();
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
Val fn_1116_emitMatchAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t24638 = rt_retain(args[0]);
VN_OWN Val vn_t24639 = rt_retain(args[1]);
VN_OWN Val vn_t24640 = rt_retain(args[2]);
VN_OWN Val vn_t24641 = rt_retain(args[3]);
VN_OWN Val vn_t24642 = rt_retain(args[4]);
VN_OWN Val vn_t24643 = rt_retain(args[5]);
VN_OWN Val vn_t24644 = rt_retain(args[6]);
VN_OWN Val vn_t24645 = rt_retain(args[7]);
int vn_t24646 = 0;
if (!vn_t24646) {
VN_OWN Val v_6483 = rt_retain(vn_t24638);
VN_OWN Val v_6484 = rt_retain(vn_t24639);
VN_OWN Val v_6485 = rt_retain(vn_t24640);
VN_OWN Val v_6486 = rt_retain(vn_t24641);
VN_OWN Val v_6487 = rt_retain(vn_t24642);
VN_OWN Val v_6488 = rt_retain(vn_t24643);
VN_OWN Val v_6489 = rt_retain(vn_t24644);
VN_OWN Val v_6490 = rt_retain(vn_t24645);
vn_t24646 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24647 = rt_retain(v_6485);
VN_OWN Val vn_t24648 = rt_retain(v_6486);
rt_retain(vn_bool(rt_ge(vn_t24647, vn_t24648)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6491 = ({
VN_OWN Val vn_t24649 = rt_retain(v_6483);
VN_OWN Val vn_t24650 = rt_retain(v_6485);
rt_array_get(vn_t24649, vn_t24650);
});
{ VN_OWN Val v_6492 = ({
VN_OWN Val vn_t24651 = ({
VN_OWN Val vn_t24652 = rt_retain(v_6484);
VN_OWN Val vn_t24653 = rt_retain(v_6485);
rt_array_get(vn_t24652, vn_t24653);
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t24651});
});
{ VN_OWN Val v_6493 = ({
VN_OWN Val vn_t24654 = ({
VN_OWN Val vn_t24656 = ({
VN_OWN Val vn_t24658 = ({
VN_OWN Val vn_t24660 = ({
VN_OWN Val vn_t24662 = rt_retain(v_6488);
VN_OWN Val vn_t24663 = rt_str_new(" = 1;\n", 6);
rt_str_concat(vn_t24662, vn_t24663);
});
VN_OWN Val vn_t24661 = rt_retain(v_6489);
rt_str_concat(vn_t24660, vn_t24661);
});
VN_OWN Val vn_t24659 = rt_str_new(" = ", 3);
rt_str_concat(vn_t24658, vn_t24659);
});
VN_OWN Val vn_t24657 = rt_retain(v_6492);
rt_str_concat(vn_t24656, vn_t24657);
});
VN_OWN Val vn_t24655 = rt_str_new(";\n", 2);
rt_str_concat(vn_t24654, vn_t24655);
});
{ VN_OWN Val v_6494 = ({
VN_OWN Val vn_t24664 = rt_retain(v_6491);
VN_OWN Val vn_t24665 = rt_retain(v_6487);
VN_OWN Val vn_t24666 = rt_retain(v_6493);
VN_OWN Val vn_t24667 = rt_int((int64_t)0LL);
rt_call_top(fn_1107_emitPats, 4, (Val[]){vn_t24664, vn_t24665, vn_t24666, vn_t24667});
});
{ VN_OWN Val v_6495 = ({
VN_OWN Val vn_t24668 = rt_retain(v_6490);
VN_OWN Val vn_t24669 = ({
VN_OWN Val vn_t24670 = ({
VN_OWN Val vn_t24672 = rt_str_new("if (!", 5);
VN_OWN Val vn_t24673 = rt_retain(v_6488);
rt_str_concat(vn_t24672, vn_t24673);
});
VN_OWN Val vn_t24671 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t24670, vn_t24671);
});
(rt_array_push(vn_t24668, vn_t24669), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6496 = ({
VN_OWN Val vn_t24674 = rt_retain(v_6490);
VN_OWN Val vn_t24675 = rt_retain(v_6494);
(rt_array_push(vn_t24674, vn_t24675), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6497 = ({
VN_OWN Val vn_t24676 = rt_retain(v_6490);
VN_OWN Val vn_t24677 = rt_str_new("}\n", 2);
(rt_array_push(vn_t24676, vn_t24677), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6483);
Val vn_ta_1 = rt_retain(v_6484);
Val vn_ta_2 = ({
VN_OWN Val vn_t24678 = rt_retain(v_6485);
VN_OWN Val vn_t24679 = rt_int((int64_t)1LL);
rt_add(vn_t24678, vn_t24679);
});
Val vn_ta_3 = rt_retain(v_6486);
Val vn_ta_4 = rt_retain(v_6487);
Val vn_ta_5 = rt_retain(v_6488);
Val vn_ta_6 = rt_retain(v_6489);
Val vn_ta_7 = rt_retain(v_6490);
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
if (!vn_t24646) rt_match_fail();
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
Val fn_1117_emitArgsTemps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24680 = rt_retain(args[0]);
int vn_t24681 = 0;
if (!vn_t24681) {
VN_OWN Val v_6498 = rt_retain(vn_t24680);
vn_t24681 = 1;
{
{ VN_OWN Val v_6499 = ({
VN_OWN Val vn_t24682 = rt_retain(g_ctor_0);
rt_array_new(vn_t24682);
});
{ VN_OWN Val v_6500 = ({
VN_OWN Val vn_t24683 = rt_retain(g_ctor_0);
rt_array_new(vn_t24683);
});
{ VN_OWN Val v_6501 = ({
VN_OWN Val vn_t24684 = rt_retain(v_6498);
VN_OWN Val vn_t24685 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24686 = ({
VN_OWN Val vn_t24687 = rt_retain(v_6498);
rt_array_length(vn_t24687);
});
VN_OWN Val vn_t24688 = rt_retain(v_6499);
VN_OWN Val vn_t24689 = rt_retain(v_6500);
rt_call_top(fn_1118_emitArgsTempsGo, 5, (Val[]){vn_t24684, vn_t24685, vn_t24686, vn_t24688, vn_t24689});
});
vn_result = ({
VN_OWN Val vn_t24690 = rt_retain(v_6499);
VN_OWN Val vn_t24691 = ({
VN_OWN Val vn_t24692 = rt_retain(v_6500);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t24692});
});
rt_alloc_rec(2, (const uint32_t[]){199, 200}, (const Val[]){vn_t24690, vn_t24691});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t24681) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1118_emitArgsTempsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t24693 = rt_retain(args[0]);
VN_OWN Val vn_t24694 = rt_retain(args[1]);
VN_OWN Val vn_t24695 = rt_retain(args[2]);
VN_OWN Val vn_t24696 = rt_retain(args[3]);
VN_OWN Val vn_t24697 = rt_retain(args[4]);
int vn_t24698 = 0;
if (!vn_t24698) {
VN_OWN Val v_6502 = rt_retain(vn_t24693);
VN_OWN Val v_6503 = rt_retain(vn_t24694);
VN_OWN Val v_6504 = rt_retain(vn_t24695);
VN_OWN Val v_6505 = rt_retain(vn_t24696);
VN_OWN Val v_6506 = rt_retain(vn_t24697);
vn_t24698 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24699 = rt_retain(v_6503);
VN_OWN Val vn_t24700 = rt_retain(v_6504);
rt_retain(vn_bool(rt_ge(vn_t24699, vn_t24700)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6507 = ({
VN_OWN Val vn_t24701 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24701});
});
{ VN_OWN Val v_6508 = ({
VN_OWN Val vn_t24702 = rt_retain(v_6505);
VN_OWN Val vn_t24703 = rt_retain(v_6507);
(rt_array_push(vn_t24702, vn_t24703), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6509 = ({
VN_OWN Val vn_t24704 = rt_retain(v_6506);
VN_OWN Val vn_t24705 = ({
VN_OWN Val vn_t24706 = ({
VN_OWN Val vn_t24708 = ({
VN_OWN Val vn_t24710 = ({
VN_OWN Val vn_t24712 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t24713 = rt_retain(v_6507);
rt_str_concat(vn_t24712, vn_t24713);
});
VN_OWN Val vn_t24711 = rt_str_new(" = ", 3);
rt_str_concat(vn_t24710, vn_t24711);
});
VN_OWN Val vn_t24709 = ({
VN_OWN Val vn_t24714 = ({
VN_OWN Val vn_t24715 = rt_retain(v_6502);
VN_OWN Val vn_t24716 = rt_retain(v_6503);
rt_array_get(vn_t24715, vn_t24716);
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t24714});
});
rt_str_concat(vn_t24708, vn_t24709);
});
VN_OWN Val vn_t24707 = rt_str_new(";\n", 2);
rt_str_concat(vn_t24706, vn_t24707);
});
(rt_array_push(vn_t24704, vn_t24705), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6502);
Val vn_ta_1 = ({
VN_OWN Val vn_t24717 = rt_retain(v_6503);
VN_OWN Val vn_t24718 = rt_int((int64_t)1LL);
rt_add(vn_t24717, vn_t24718);
});
Val vn_ta_2 = rt_retain(v_6504);
Val vn_ta_3 = rt_retain(v_6505);
Val vn_ta_4 = rt_retain(v_6506);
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
if (!vn_t24698) rt_match_fail();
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
Val fn_1119_argsArrayExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24719 = rt_retain(args[0]);
int vn_t24720 = 0;
if (!vn_t24720) {
VN_OWN Val v_6510 = rt_retain(vn_t24719);
vn_t24720 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24721 = ({
VN_OWN Val vn_t24723 = rt_retain(v_6510);
rt_array_length(vn_t24723);
});
VN_OWN Val vn_t24722 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t24721, vn_t24722)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("NULL", 4);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t24724 = ({
VN_OWN Val vn_t24726 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t24727 = ({
VN_OWN Val vn_t24728 = rt_retain(v_6510);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t24728});
});
rt_str_concat(vn_t24726, vn_t24727);
});
VN_OWN Val vn_t24725 = rt_str_new("}", 1);
rt_str_concat(vn_t24724, vn_t24725);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t24720) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1120_emitBuiltinCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24729 = rt_retain(args[0]);
VN_OWN Val vn_t24730 = rt_retain(args[1]);
int vn_t24731 = 0;
if (!vn_t24731) {
VN_OWN Val v_6511 = rt_retain(vn_t24729);
VN_OWN Val v_6512 = rt_retain(vn_t24730);
vn_t24731 = 1;
{
{ VN_OWN Val v_6513 = ({
VN_OWN Val vn_t24732 = rt_retain(v_6512);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t24732});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24733 = ({
VN_OWN Val vn_t24735 = rt_retain(v_6511);
rt_retain(rt_rec_get(vn_t24735, 54));
});
VN_OWN Val vn_t24734 = rt_str_new("natFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t24733, vn_t24734)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6514 = ({
VN_OWN Val vn_t24736 = rt_str_new("Zero", 4);
rt_call_top(fn_218_findCtorIdByName, 1, (Val[]){vn_t24736});
});
{ VN_OWN Val v_6515 = ({
VN_OWN Val vn_t24737 = rt_str_new("Succ", 4);
rt_call_top(fn_218_findCtorIdByName, 1, (Val[]){vn_t24737});
});
{ VN_OWN Val v_6516 = ({
VN_OWN Val vn_t24738 = ({
VN_OWN Val vn_t24740 = ({
VN_OWN Val vn_t24742 = ({
VN_OWN Val vn_t24744 = ({
VN_OWN Val vn_t24746 = ({
VN_OWN Val vn_t24748 = rt_str_new("rt_nat_from_int(", 16);
VN_OWN Val vn_t24749 = ({
VN_OWN Val vn_t24750 = ({
VN_OWN Val vn_t24751 = rt_retain(v_6513);
rt_retain(rt_rec_get(vn_t24751, 199));
});
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t24750});
});
rt_str_concat(vn_t24748, vn_t24749);
});
VN_OWN Val vn_t24747 = rt_str_new(", ", 2);
rt_str_concat(vn_t24746, vn_t24747);
});
VN_OWN Val vn_t24745 = ({
VN_OWN Val vn_t24752 = rt_retain(v_6514);
rt_str_from_int(vn_t24752);
});
rt_str_concat(vn_t24744, vn_t24745);
});
VN_OWN Val vn_t24743 = rt_str_new(", ", 2);
rt_str_concat(vn_t24742, vn_t24743);
});
VN_OWN Val vn_t24741 = ({
VN_OWN Val vn_t24753 = rt_retain(v_6515);
rt_str_from_int(vn_t24753);
});
rt_str_concat(vn_t24740, vn_t24741);
});
VN_OWN Val vn_t24739 = rt_str_new(")", 1);
rt_str_concat(vn_t24738, vn_t24739);
});
vn_result = ({
VN_OWN Val vn_t24754 = ({
VN_OWN Val vn_t24756 = ({
VN_OWN Val vn_t24758 = rt_str_new("({\n", 3);
VN_OWN Val vn_t24759 = ({
VN_OWN Val vn_t24760 = rt_retain(v_6513);
rt_retain(rt_rec_get(vn_t24760, 200));
});
rt_str_concat(vn_t24758, vn_t24759);
});
VN_OWN Val vn_t24757 = rt_retain(v_6516);
rt_str_concat(vn_t24756, vn_t24757);
});
VN_OWN Val vn_t24755 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t24754, vn_t24755);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_6517 = ({
VN_OWN Val vn_t24761 = ({
VN_OWN Val vn_t24763 = ({
VN_OWN Val vn_t24765 = ({
VN_OWN Val vn_t24767 = rt_retain(v_6511);
rt_retain(rt_rec_get(vn_t24767, 128));
});
VN_OWN Val vn_t24766 = rt_str_new("(", 1);
rt_str_concat(vn_t24765, vn_t24766);
});
VN_OWN Val vn_t24764 = ({
VN_OWN Val vn_t24768 = ({
VN_OWN Val vn_t24769 = rt_retain(v_6513);
rt_retain(rt_rec_get(vn_t24769, 199));
});
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t24768});
});
rt_str_concat(vn_t24763, vn_t24764);
});
VN_OWN Val vn_t24762 = rt_str_new(")", 1);
rt_str_concat(vn_t24761, vn_t24762);
});
{ VN_OWN Val v_6518 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t24770 = ({
VN_OWN Val vn_t24772 = rt_retain(v_6511);
rt_retain(rt_rec_get(vn_t24772, 127));
});
VN_OWN Val vn_t24771 = rt_retain(g_ctor_151);
rt_retain(vn_bool(rt_eq(vn_t24770, vn_t24771)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t24773 = ({
VN_OWN Val vn_t24775 = rt_str_new("rt_retain(vn_bool(", 18);
VN_OWN Val vn_t24776 = rt_retain(v_6517);
rt_str_concat(vn_t24775, vn_t24776);
});
VN_OWN Val vn_t24774 = rt_str_new("))", 2);
rt_str_concat(vn_t24773, vn_t24774);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t24777 = ({
VN_OWN Val vn_t24779 = rt_retain(v_6511);
rt_retain(rt_rec_get(vn_t24779, 127));
});
VN_OWN Val vn_t24778 = rt_retain(g_ctor_152);
rt_retain(vn_bool(rt_eq(vn_t24777, vn_t24778)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t24780 = ({
VN_OWN Val vn_t24782 = ({
VN_OWN Val vn_t24784 = ({
VN_OWN Val vn_t24786 = rt_str_new("(", 1);
VN_OWN Val vn_t24787 = rt_retain(v_6517);
rt_str_concat(vn_t24786, vn_t24787);
});
VN_OWN Val vn_t24785 = rt_str_new(", rt_retain(g_ctor_", 19);
rt_str_concat(vn_t24784, vn_t24785);
});
VN_OWN Val vn_t24783 = ({
VN_OWN Val vn_t24788 = ({
VN_OWN Val vn_t24789 = rt_retain(g_ctor_0);
rt_call_top(fn_1054_metaUnitId, 1, (Val[]){vn_t24789});
});
rt_str_from_int(vn_t24788);
});
rt_str_concat(vn_t24782, vn_t24783);
});
VN_OWN Val vn_t24781 = rt_str_new("))", 2);
rt_str_concat(vn_t24780, vn_t24781);
})) : (rt_retain(v_6517));
}));
});
vn_result = ({
VN_OWN Val vn_t24790 = ({
VN_OWN Val vn_t24792 = ({
VN_OWN Val vn_t24794 = rt_str_new("({\n", 3);
VN_OWN Val vn_t24795 = ({
VN_OWN Val vn_t24796 = rt_retain(v_6513);
rt_retain(rt_rec_get(vn_t24796, 200));
});
rt_str_concat(vn_t24794, vn_t24795);
});
VN_OWN Val vn_t24793 = rt_retain(v_6518);
rt_str_concat(vn_t24792, vn_t24793);
});
VN_OWN Val vn_t24791 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t24790, vn_t24791);
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t24731) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1121_emitCallTopFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24797 = rt_retain(args[0]);
VN_OWN Val vn_t24798 = rt_retain(args[1]);
int vn_t24799 = 0;
if (!vn_t24799) {
VN_OWN Val v_6519 = rt_retain(vn_t24797);
VN_OWN Val v_6520 = rt_retain(vn_t24798);
vn_t24799 = 1;
{
{ VN_OWN Val v_6521 = ({
VN_OWN Val vn_t24800 = rt_retain(v_6520);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t24800});
});
vn_result = ({
VN_OWN Val vn_t24801 = ({
VN_OWN Val vn_t24803 = ({
VN_OWN Val vn_t24805 = ({
VN_OWN Val vn_t24807 = ({
VN_OWN Val vn_t24809 = ({
VN_OWN Val vn_t24811 = ({
VN_OWN Val vn_t24813 = ({
VN_OWN Val vn_t24815 = rt_str_new("({\n", 3);
VN_OWN Val vn_t24816 = ({
VN_OWN Val vn_t24817 = rt_retain(v_6521);
rt_retain(rt_rec_get(vn_t24817, 200));
});
rt_str_concat(vn_t24815, vn_t24816);
});
VN_OWN Val vn_t24814 = rt_str_new("rt_call_top(", 12);
rt_str_concat(vn_t24813, vn_t24814);
});
VN_OWN Val vn_t24812 = ({
VN_OWN Val vn_t24818 = rt_retain(v_6519);
rt_retain(rt_rec_get(vn_t24818, 144));
});
rt_str_concat(vn_t24811, vn_t24812);
});
VN_OWN Val vn_t24810 = rt_str_new(", ", 2);
rt_str_concat(vn_t24809, vn_t24810);
});
VN_OWN Val vn_t24808 = ({
VN_OWN Val vn_t24819 = ({
VN_OWN Val vn_t24820 = ({
VN_OWN Val vn_t24821 = rt_retain(v_6521);
rt_retain(rt_rec_get(vn_t24821, 199));
});
rt_array_length(vn_t24820);
});
rt_str_from_int(vn_t24819);
});
rt_str_concat(vn_t24807, vn_t24808);
});
VN_OWN Val vn_t24806 = rt_str_new(", ", 2);
rt_str_concat(vn_t24805, vn_t24806);
});
VN_OWN Val vn_t24804 = ({
VN_OWN Val vn_t24822 = ({
VN_OWN Val vn_t24823 = rt_retain(v_6521);
rt_retain(rt_rec_get(vn_t24823, 199));
});
rt_call_top(fn_1119_argsArrayExpr, 1, (Val[]){vn_t24822});
});
rt_str_concat(vn_t24803, vn_t24804);
});
VN_OWN Val vn_t24802 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t24801, vn_t24802);
});
goto vn_loop_done;

}

}

}
if (!vn_t24799) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1122_emitCallCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24824 = rt_retain(args[0]);
VN_OWN Val vn_t24825 = rt_retain(args[1]);
int vn_t24826 = 0;
if (!vn_t24826) {
VN_OWN Val v_6522 = rt_retain(vn_t24824);
VN_OWN Val v_6523 = rt_retain(vn_t24825);
vn_t24826 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24827 = ({
VN_OWN Val vn_t24829 = rt_retain(v_6522);
rt_retain(rt_rec_get(vn_t24829, 28));
});
VN_OWN Val vn_t24828 = ({
VN_OWN Val vn_t24830 = rt_str_new("Zero", 4);
rt_call_top(fn_220_findPreludeCtorId, 1, (Val[]){vn_t24830});
});
rt_retain(vn_bool(rt_eq(vn_t24827, vn_t24828)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_int((int64_t)0LL)", 20);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24831 = ({
VN_OWN Val vn_t24833 = rt_retain(v_6522);
rt_retain(rt_rec_get(vn_t24833, 28));
});
VN_OWN Val vn_t24832 = ({
VN_OWN Val vn_t24834 = rt_str_new("Succ", 4);
rt_call_top(fn_220_findPreludeCtorId, 1, (Val[]){vn_t24834});
});
rt_retain(vn_bool(rt_eq(vn_t24831, vn_t24832)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6524 = ({
VN_OWN Val vn_t24835 = rt_retain(v_6523);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t24835});
});
vn_result = ({
VN_OWN Val vn_t24836 = ({
VN_OWN Val vn_t24838 = ({
VN_OWN Val vn_t24840 = ({
VN_OWN Val vn_t24842 = rt_str_new("({\n", 3);
VN_OWN Val vn_t24843 = ({
VN_OWN Val vn_t24844 = rt_retain(v_6524);
rt_retain(rt_rec_get(vn_t24844, 200));
});
rt_str_concat(vn_t24842, vn_t24843);
});
VN_OWN Val vn_t24841 = rt_str_new("rt_int(rt_as_int(", 17);
rt_str_concat(vn_t24840, vn_t24841);
});
VN_OWN Val vn_t24839 = ({
VN_OWN Val vn_t24845 = ({
VN_OWN Val vn_t24846 = rt_retain(v_6524);
rt_retain(rt_rec_get(vn_t24846, 199));
});
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t24845});
});
rt_str_concat(vn_t24838, vn_t24839);
});
VN_OWN Val vn_t24837 = rt_str_new(") + 1);\n})", 10);
rt_str_concat(vn_t24836, vn_t24837);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24847 = ({
VN_OWN Val vn_t24849 = rt_retain(v_6522);
rt_retain(rt_rec_get(vn_t24849, 56));
});
VN_OWN Val vn_t24848 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t24847, vn_t24848)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24850 = ({
VN_OWN Val vn_t24852 = rt_str_new("rt_retain(g_ctor_", 17);
VN_OWN Val vn_t24853 = ({
VN_OWN Val vn_t24854 = ({
VN_OWN Val vn_t24855 = rt_retain(v_6522);
rt_retain(rt_rec_get(vn_t24855, 28));
});
rt_str_from_int(vn_t24854);
});
rt_str_concat(vn_t24852, vn_t24853);
});
VN_OWN Val vn_t24851 = rt_str_new(")", 1);
rt_str_concat(vn_t24850, vn_t24851);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6525 = ({
VN_OWN Val vn_t24856 = rt_retain(v_6523);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t24856});
});
vn_result = ({
VN_OWN Val vn_t24857 = ({
VN_OWN Val vn_t24859 = ({
VN_OWN Val vn_t24861 = ({
VN_OWN Val vn_t24863 = ({
VN_OWN Val vn_t24865 = ({
VN_OWN Val vn_t24867 = ({
VN_OWN Val vn_t24869 = ({
VN_OWN Val vn_t24871 = rt_str_new("({\n", 3);
VN_OWN Val vn_t24872 = ({
VN_OWN Val vn_t24873 = rt_retain(v_6525);
rt_retain(rt_rec_get(vn_t24873, 200));
});
rt_str_concat(vn_t24871, vn_t24872);
});
VN_OWN Val vn_t24870 = rt_str_new("rt_alloc_adt(", 13);
rt_str_concat(vn_t24869, vn_t24870);
});
VN_OWN Val vn_t24868 = ({
VN_OWN Val vn_t24874 = ({
VN_OWN Val vn_t24875 = rt_retain(v_6522);
rt_retain(rt_rec_get(vn_t24875, 28));
});
rt_str_from_int(vn_t24874);
});
rt_str_concat(vn_t24867, vn_t24868);
});
VN_OWN Val vn_t24866 = rt_str_new(", ", 2);
rt_str_concat(vn_t24865, vn_t24866);
});
VN_OWN Val vn_t24864 = ({
VN_OWN Val vn_t24876 = ({
VN_OWN Val vn_t24877 = rt_retain(v_6522);
rt_retain(rt_rec_get(vn_t24877, 56));
});
rt_str_from_int(vn_t24876);
});
rt_str_concat(vn_t24863, vn_t24864);
});
VN_OWN Val vn_t24862 = rt_str_new(", (Val[]){", 10);
rt_str_concat(vn_t24861, vn_t24862);
});
VN_OWN Val vn_t24860 = ({
VN_OWN Val vn_t24878 = ({
VN_OWN Val vn_t24879 = rt_retain(v_6525);
rt_retain(rt_rec_get(vn_t24879, 199));
});
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t24878});
});
rt_str_concat(vn_t24859, vn_t24860);
});
VN_OWN Val vn_t24858 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t24857, vn_t24858);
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
if (!vn_t24826) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1123_emitGenericCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24880 = rt_retain(args[0]);
VN_OWN Val vn_t24881 = rt_retain(args[1]);
int vn_t24882 = 0;
if (!vn_t24882) {
VN_OWN Val v_6526 = rt_retain(vn_t24880);
VN_OWN Val v_6527 = rt_retain(vn_t24881);
vn_t24882 = 1;
{
{ VN_OWN Val v_6528 = ({
VN_OWN Val vn_t24883 = rt_retain(v_6526);
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t24883});
});
{ VN_OWN Val v_6529 = ({
VN_OWN Val vn_t24884 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t24884});
});
{ VN_OWN Val v_6530 = ({
VN_OWN Val vn_t24885 = rt_retain(v_6527);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t24885});
});
vn_result = ({
VN_OWN Val vn_t24886 = ({
VN_OWN Val vn_t24888 = ({
VN_OWN Val vn_t24890 = ({
VN_OWN Val vn_t24892 = ({
VN_OWN Val vn_t24894 = ({
VN_OWN Val vn_t24896 = ({
VN_OWN Val vn_t24898 = ({
VN_OWN Val vn_t24900 = ({
VN_OWN Val vn_t24902 = ({
VN_OWN Val vn_t24904 = ({
VN_OWN Val vn_t24906 = ({
VN_OWN Val vn_t24908 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t24909 = rt_retain(v_6529);
rt_str_concat(vn_t24908, vn_t24909);
});
VN_OWN Val vn_t24907 = rt_str_new(" = ", 3);
rt_str_concat(vn_t24906, vn_t24907);
});
VN_OWN Val vn_t24905 = rt_retain(v_6528);
rt_str_concat(vn_t24904, vn_t24905);
});
VN_OWN Val vn_t24903 = rt_str_new(";\n", 2);
rt_str_concat(vn_t24902, vn_t24903);
});
VN_OWN Val vn_t24901 = ({
VN_OWN Val vn_t24910 = rt_retain(v_6530);
rt_retain(rt_rec_get(vn_t24910, 200));
});
rt_str_concat(vn_t24900, vn_t24901);
});
VN_OWN Val vn_t24899 = rt_str_new("rt_force(rt_apply(", 18);
rt_str_concat(vn_t24898, vn_t24899);
});
VN_OWN Val vn_t24897 = rt_retain(v_6529);
rt_str_concat(vn_t24896, vn_t24897);
});
VN_OWN Val vn_t24895 = rt_str_new(", ", 2);
rt_str_concat(vn_t24894, vn_t24895);
});
VN_OWN Val vn_t24893 = ({
VN_OWN Val vn_t24911 = ({
VN_OWN Val vn_t24912 = ({
VN_OWN Val vn_t24913 = rt_retain(v_6530);
rt_retain(rt_rec_get(vn_t24913, 199));
});
rt_array_length(vn_t24912);
});
rt_str_from_int(vn_t24911);
});
rt_str_concat(vn_t24892, vn_t24893);
});
VN_OWN Val vn_t24891 = rt_str_new(", ", 2);
rt_str_concat(vn_t24890, vn_t24891);
});
VN_OWN Val vn_t24889 = ({
VN_OWN Val vn_t24914 = ({
VN_OWN Val vn_t24915 = rt_retain(v_6530);
rt_retain(rt_rec_get(vn_t24915, 199));
});
rt_call_top(fn_1119_argsArrayExpr, 1, (Val[]){vn_t24914});
});
rt_str_concat(vn_t24888, vn_t24889);
});
VN_OWN Val vn_t24887 = rt_str_new("));\n})", 6);
rt_str_concat(vn_t24886, vn_t24887);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t24882) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1124_emitExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24916 = rt_retain(args[0]);
int vn_t24917 = 0;
if (!vn_t24917) {
VN_OWN Val v_6531 = rt_retain(vn_t24916);
vn_t24917 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24918 = ({
VN_OWN Val vn_t24920 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24920, 41));
});
VN_OWN Val vn_t24919 = rt_retain(g_ctor_154);
rt_retain(vn_bool(rt_eq(vn_t24918, vn_t24919)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24921 = ({
VN_OWN Val vn_t24923 = rt_str_new("rt_int((int64_t)", 16);
VN_OWN Val vn_t24924 = ({
VN_OWN Val vn_t24925 = ({
VN_OWN Val vn_t24926 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24926, 126));
});
rt_str_from_int(vn_t24925);
});
rt_str_concat(vn_t24923, vn_t24924);
});
VN_OWN Val vn_t24922 = rt_str_new("LL)", 3);
rt_str_concat(vn_t24921, vn_t24922);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24927 = ({
VN_OWN Val vn_t24929 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24929, 41));
});
VN_OWN Val vn_t24928 = rt_retain(g_ctor_179);
rt_retain(vn_bool(rt_eq(vn_t24927, vn_t24928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24930 = ({
VN_OWN Val vn_t24932 = rt_str_new("rt_char_new(", 12);
VN_OWN Val vn_t24933 = ({
VN_OWN Val vn_t24934 = ({
VN_OWN Val vn_t24935 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24935, 126));
});
rt_str_from_int(vn_t24934);
});
rt_str_concat(vn_t24932, vn_t24933);
});
VN_OWN Val vn_t24931 = rt_str_new(")", 1);
rt_str_concat(vn_t24930, vn_t24931);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24936 = ({
VN_OWN Val vn_t24938 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24938, 41));
});
VN_OWN Val vn_t24937 = rt_retain(g_ctor_180);
rt_retain(vn_bool(rt_eq(vn_t24936, vn_t24937)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24939 = ({
VN_OWN Val vn_t24941 = rt_str_new("rt_float_new(", 13);
VN_OWN Val vn_t24942 = ({
VN_OWN Val vn_t24943 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24943, 126));
});
rt_str_concat(vn_t24941, vn_t24942);
});
VN_OWN Val vn_t24940 = rt_str_new(")", 1);
rt_str_concat(vn_t24939, vn_t24940);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24944 = ({
VN_OWN Val vn_t24946 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24946, 41));
});
VN_OWN Val vn_t24945 = rt_retain(g_ctor_155);
rt_retain(vn_bool(rt_eq(vn_t24944, vn_t24945)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24947 = ({
VN_OWN Val vn_t24949 = ({
VN_OWN Val vn_t24951 = ({
VN_OWN Val vn_t24953 = rt_str_new("rt_str_new(", 11);
VN_OWN Val vn_t24954 = ({
VN_OWN Val vn_t24955 = ({
VN_OWN Val vn_t24956 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24956, 126));
});
rt_call_top(fn_1057_cStrLit, 1, (Val[]){vn_t24955});
});
rt_str_concat(vn_t24953, vn_t24954);
});
VN_OWN Val vn_t24952 = rt_str_new(", ", 2);
rt_str_concat(vn_t24951, vn_t24952);
});
VN_OWN Val vn_t24950 = ({
VN_OWN Val vn_t24957 = ({
VN_OWN Val vn_t24958 = ({
VN_OWN Val vn_t24959 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24959, 126));
});
rt_call_top(fn_1059_cStrLen, 1, (Val[]){vn_t24958});
});
rt_str_from_int(vn_t24957);
});
rt_str_concat(vn_t24949, vn_t24950);
});
VN_OWN Val vn_t24948 = rt_str_new(")", 1);
rt_str_concat(vn_t24947, vn_t24948);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24960 = ({
VN_OWN Val vn_t24962 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24962, 41));
});
VN_OWN Val vn_t24961 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t24960, vn_t24961)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t24963 = ({
VN_OWN Val vn_t24964 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24964, 71));
});
vn_result = rt_tail_make(fn_1128_emitInterp, 1, (Val[]){vn_t24963});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24965 = ({
VN_OWN Val vn_t24967 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24967, 41));
});
VN_OWN Val vn_t24966 = rt_retain(g_ctor_157);
rt_retain(vn_bool(rt_eq(vn_t24965, vn_t24966)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24968 = ({
VN_OWN Val vn_t24970 = rt_str_new("rt_retain(v_", 12);
VN_OWN Val vn_t24971 = ({
VN_OWN Val vn_t24972 = ({
VN_OWN Val vn_t24973 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24973, 26));
});
rt_str_from_int(vn_t24972);
});
rt_str_concat(vn_t24970, vn_t24971);
});
VN_OWN Val vn_t24969 = rt_str_new(")", 1);
rt_str_concat(vn_t24968, vn_t24969);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24974 = ({
VN_OWN Val vn_t24976 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24976, 41));
});
VN_OWN Val vn_t24975 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t24974, vn_t24975)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24977 = ({
VN_OWN Val vn_t24979 = ({
VN_OWN Val vn_t24981 = ({
VN_OWN Val vn_t24983 = rt_str_new("rt_closure(", 11);
VN_OWN Val vn_t24984 = ({
VN_OWN Val vn_t24986 = ({
VN_OWN Val vn_t24985 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24985, 72));
});
rt_retain(rt_rec_get(vn_t24986, 144));
});
rt_str_concat(vn_t24983, vn_t24984);
});
VN_OWN Val vn_t24982 = rt_str_new(", ", 2);
rt_str_concat(vn_t24981, vn_t24982);
});
VN_OWN Val vn_t24980 = ({
VN_OWN Val vn_t24987 = ({
VN_OWN Val vn_t24989 = ({
VN_OWN Val vn_t24988 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24988, 72));
});
rt_retain(rt_rec_get(vn_t24989, 125));
});
rt_str_from_int(vn_t24987);
});
rt_str_concat(vn_t24979, vn_t24980);
});
VN_OWN Val vn_t24978 = rt_str_new(", 0, NULL)", 10);
rt_str_concat(vn_t24977, vn_t24978);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24990 = ({
VN_OWN Val vn_t24992 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24992, 41));
});
VN_OWN Val vn_t24991 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t24990, vn_t24991)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t24993 = ({
VN_OWN Val vn_t24996 = ({
VN_OWN Val vn_t24995 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24995, 74));
});
rt_retain(rt_rec_get(vn_t24996, 142));
});
VN_OWN Val vn_t24994 = rt_str_new("()", 2);
rt_str_concat(vn_t24993, vn_t24994);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24997 = ({
VN_OWN Val vn_t24999 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t24999, 41));
});
VN_OWN Val vn_t24998 = rt_retain(g_ctor_160);
rt_retain(vn_bool(rt_eq(vn_t24997, vn_t24998)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6532 = ({
VN_OWN Val vn_t25000 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25000, 76));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25001 = ({
VN_OWN Val vn_t25003 = rt_retain(v_6532);
rt_retain(rt_rec_get(vn_t25003, 28));
});
VN_OWN Val vn_t25002 = ({
VN_OWN Val vn_t25004 = rt_str_new("Zero", 4);
rt_call_top(fn_220_findPreludeCtorId, 1, (Val[]){vn_t25004});
});
rt_retain(vn_bool(rt_eq(vn_t25001, vn_t25002)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_int((int64_t)0LL)", 20);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25005 = ({
VN_OWN Val vn_t25007 = rt_retain(v_6532);
rt_retain(rt_rec_get(vn_t25007, 28));
});
VN_OWN Val vn_t25006 = ({
VN_OWN Val vn_t25008 = rt_str_new("Succ", 4);
rt_call_top(fn_220_findPreludeCtorId, 1, (Val[]){vn_t25008});
});
rt_retain(vn_bool(rt_eq(vn_t25005, vn_t25006)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_closure(rt_nat_succ_fn, 1, 0, NULL)", 38);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25009 = ({
VN_OWN Val vn_t25011 = rt_retain(v_6532);
rt_retain(rt_rec_get(vn_t25011, 56));
});
VN_OWN Val vn_t25010 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25009, vn_t25010)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25012 = ({
VN_OWN Val vn_t25014 = rt_str_new("rt_retain(g_ctor_", 17);
VN_OWN Val vn_t25015 = ({
VN_OWN Val vn_t25016 = ({
VN_OWN Val vn_t25017 = rt_retain(v_6532);
rt_retain(rt_rec_get(vn_t25017, 28));
});
rt_str_from_int(vn_t25016);
});
rt_str_concat(vn_t25014, vn_t25015);
});
VN_OWN Val vn_t25013 = rt_str_new(")", 1);
rt_str_concat(vn_t25012, vn_t25013);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t25018 = ({
VN_OWN Val vn_t25020 = ({
VN_OWN Val vn_t25022 = ({
VN_OWN Val vn_t25024 = rt_str_new("rt_closure(fn_ctor_", 19);
VN_OWN Val vn_t25025 = ({
VN_OWN Val vn_t25026 = ({
VN_OWN Val vn_t25027 = rt_retain(v_6532);
rt_retain(rt_rec_get(vn_t25027, 28));
});
rt_str_from_int(vn_t25026);
});
rt_str_concat(vn_t25024, vn_t25025);
});
VN_OWN Val vn_t25023 = rt_str_new(", ", 2);
rt_str_concat(vn_t25022, vn_t25023);
});
VN_OWN Val vn_t25021 = ({
VN_OWN Val vn_t25028 = ({
VN_OWN Val vn_t25029 = rt_retain(v_6532);
rt_retain(rt_rec_get(vn_t25029, 56));
});
rt_str_from_int(vn_t25028);
});
rt_str_concat(vn_t25020, vn_t25021);
});
VN_OWN Val vn_t25019 = rt_str_new(", 0, NULL)", 10);
rt_str_concat(vn_t25018, vn_t25019);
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
VN_OWN Val vn_t25030 = ({
VN_OWN Val vn_t25032 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25032, 41));
});
VN_OWN Val vn_t25031 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t25030, vn_t25031)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25033 = ({
VN_OWN Val vn_t25034 = ({
VN_OWN Val vn_t25036 = rt_str_new("builtin '", 9);
VN_OWN Val vn_t25037 = ({
VN_OWN Val vn_t25039 = ({
VN_OWN Val vn_t25038 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25038, 77));
});
rt_retain(rt_rec_get(vn_t25039, 54));
});
rt_str_concat(vn_t25036, vn_t25037);
});
VN_OWN Val vn_t25035 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t25034, vn_t25035);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t25033});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25040 = ({
VN_OWN Val vn_t25042 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25042, 41));
});
VN_OWN Val vn_t25041 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t25040, vn_t25041)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25043 = ({
VN_OWN Val vn_t25044 = ({
VN_OWN Val vn_t25046 = rt_str_new("class method '", 14);
VN_OWN Val vn_t25047 = ({
VN_OWN Val vn_t25049 = ({
VN_OWN Val vn_t25048 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25048, 78));
});
rt_retain(rt_rec_get(vn_t25049, 40));
});
rt_str_concat(vn_t25046, vn_t25047);
});
VN_OWN Val vn_t25045 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t25044, vn_t25045);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t25043});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25050 = ({
VN_OWN Val vn_t25052 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25052, 41));
});
VN_OWN Val vn_t25051 = rt_retain(g_ctor_174);
rt_retain(vn_bool(rt_eq(vn_t25050, vn_t25051)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25053 = ({
VN_OWN Val vn_t25054 = ({
VN_OWN Val vn_t25056 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t25057 = ({
VN_OWN Val vn_t25059 = ({
VN_OWN Val vn_t25058 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25058, 79));
});
rt_retain(rt_rec_get(vn_t25059, 80));
});
rt_str_concat(vn_t25056, vn_t25057);
});
VN_OWN Val vn_t25055 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t25054, vn_t25055);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t25053});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25060 = ({
VN_OWN Val vn_t25062 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25062, 41));
});
VN_OWN Val vn_t25061 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t25060, vn_t25061)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25063 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1126_emitHandle, 1, (Val[]){vn_t25063});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25064 = ({
VN_OWN Val vn_t25066 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25066, 41));
});
VN_OWN Val vn_t25065 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t25064, vn_t25065)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25067 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1130_emitApp, 1, (Val[]){vn_t25067});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25068 = ({
VN_OWN Val vn_t25070 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25070, 41));
});
VN_OWN Val vn_t25069 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t25068, vn_t25069)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6533 = ({
VN_OWN Val vn_t25071 = ({
VN_OWN Val vn_t25072 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25072, 99));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25071});
});
{ VN_OWN Val v_6534 = ({
VN_OWN Val vn_t25073 = ({
VN_OWN Val vn_t25074 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25074, 94));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25073});
});
vn_result = ({
VN_OWN Val vn_t25075 = ({
VN_OWN Val vn_t25077 = ({
VN_OWN Val vn_t25079 = ({
VN_OWN Val vn_t25081 = ({
VN_OWN Val vn_t25083 = ({
VN_OWN Val vn_t25085 = rt_str_new("({\nVN_OWN Val v_", 16);
VN_OWN Val vn_t25086 = ({
VN_OWN Val vn_t25087 = ({
VN_OWN Val vn_t25088 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25088, 26));
});
rt_str_from_int(vn_t25087);
});
rt_str_concat(vn_t25085, vn_t25086);
});
VN_OWN Val vn_t25084 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25083, vn_t25084);
});
VN_OWN Val vn_t25082 = rt_retain(v_6533);
rt_str_concat(vn_t25081, vn_t25082);
});
VN_OWN Val vn_t25080 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25079, vn_t25080);
});
VN_OWN Val vn_t25078 = rt_retain(v_6534);
rt_str_concat(vn_t25077, vn_t25078);
});
VN_OWN Val vn_t25076 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t25075, vn_t25076);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25089 = ({
VN_OWN Val vn_t25091 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25091, 41));
});
VN_OWN Val vn_t25090 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t25089, vn_t25090)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6535 = ({
VN_OWN Val vn_t25092 = ({
VN_OWN Val vn_t25093 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25093, 100));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25092});
});
{ VN_OWN Val v_6536 = ({
VN_OWN Val vn_t25094 = ({
VN_OWN Val vn_t25095 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25095, 101));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25094});
});
{ VN_OWN Val v_6537 = ({
VN_OWN Val vn_t25096 = ({
VN_OWN Val vn_t25097 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25097, 102));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25096});
});
vn_result = ({
VN_OWN Val vn_t25098 = ({
VN_OWN Val vn_t25100 = ({
VN_OWN Val vn_t25102 = ({
VN_OWN Val vn_t25104 = ({
VN_OWN Val vn_t25106 = ({
VN_OWN Val vn_t25108 = ({
VN_OWN Val vn_t25110 = ({
VN_OWN Val vn_t25112 = rt_str_new("({\nVN_OWN Val vn_c = ", 21);
VN_OWN Val vn_t25113 = rt_retain(v_6535);
rt_str_concat(vn_t25112, vn_t25113);
});
VN_OWN Val vn_t25111 = rt_str_new(";\nrt_is_ctor(vn_c, ", 19);
rt_str_concat(vn_t25110, vn_t25111);
});
VN_OWN Val vn_t25109 = ({
VN_OWN Val vn_t25114 = ({
VN_OWN Val vn_t25115 = rt_retain(g_ctor_0);
rt_call_top(fn_1052_metaTrueId, 1, (Val[]){vn_t25115});
});
rt_str_from_int(vn_t25114);
});
rt_str_concat(vn_t25108, vn_t25109);
});
VN_OWN Val vn_t25107 = rt_str_new(") ? (", 5);
rt_str_concat(vn_t25106, vn_t25107);
});
VN_OWN Val vn_t25105 = rt_retain(v_6536);
rt_str_concat(vn_t25104, vn_t25105);
});
VN_OWN Val vn_t25103 = rt_str_new(") : (", 5);
rt_str_concat(vn_t25102, vn_t25103);
});
VN_OWN Val vn_t25101 = rt_retain(v_6537);
rt_str_concat(vn_t25100, vn_t25101);
});
VN_OWN Val vn_t25099 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25098, vn_t25099);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25116 = ({
VN_OWN Val vn_t25118 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25118, 41));
});
VN_OWN Val vn_t25117 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t25116, vn_t25117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25119 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1135_emitCase, 1, (Val[]){vn_t25119});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25120 = ({
VN_OWN Val vn_t25122 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25122, 41));
});
VN_OWN Val vn_t25121 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t25120, vn_t25121)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25123 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1137_emitLam, 1, (Val[]){vn_t25123});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25124 = ({
VN_OWN Val vn_t25126 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25126, 41));
});
VN_OWN Val vn_t25125 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t25124, vn_t25125)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25127 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1139_emitRecord, 1, (Val[]){vn_t25127});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25128 = ({
VN_OWN Val vn_t25130 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25130, 41));
});
VN_OWN Val vn_t25129 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t25128, vn_t25129)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25131 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1141_emitRecordUpdate, 1, (Val[]){vn_t25131});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25132 = ({
VN_OWN Val vn_t25134 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25134, 41));
});
VN_OWN Val vn_t25133 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t25132, vn_t25133)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6538 = ({
VN_OWN Val vn_t25135 = ({
VN_OWN Val vn_t25136 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25136, 82));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25135});
});
{ VN_OWN Val v_6539 = ({
VN_OWN Val vn_t25137 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25137});
});
vn_result = ({
VN_OWN Val vn_t25138 = ({
VN_OWN Val vn_t25140 = ({
VN_OWN Val vn_t25142 = ({
VN_OWN Val vn_t25144 = ({
VN_OWN Val vn_t25146 = ({
VN_OWN Val vn_t25148 = ({
VN_OWN Val vn_t25150 = ({
VN_OWN Val vn_t25152 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t25153 = rt_retain(v_6539);
rt_str_concat(vn_t25152, vn_t25153);
});
VN_OWN Val vn_t25151 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25150, vn_t25151);
});
VN_OWN Val vn_t25149 = rt_retain(v_6538);
rt_str_concat(vn_t25148, vn_t25149);
});
VN_OWN Val vn_t25147 = rt_str_new(";\nrt_retain(rt_rec_get(", 23);
rt_str_concat(vn_t25146, vn_t25147);
});
VN_OWN Val vn_t25145 = rt_retain(v_6539);
rt_str_concat(vn_t25144, vn_t25145);
});
VN_OWN Val vn_t25143 = rt_str_new(", ", 2);
rt_str_concat(vn_t25142, vn_t25143);
});
VN_OWN Val vn_t25141 = ({
VN_OWN Val vn_t25154 = ({
VN_OWN Val vn_t25155 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25155, 132));
});
rt_str_from_int(vn_t25154);
});
rt_str_concat(vn_t25140, vn_t25141);
});
VN_OWN Val vn_t25139 = rt_str_new("));\n})", 6);
rt_str_concat(vn_t25138, vn_t25139);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25156 = ({
VN_OWN Val vn_t25158 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25158, 41));
});
VN_OWN Val vn_t25157 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t25156, vn_t25157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25159 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1143_emitTuple, 1, (Val[]){vn_t25159});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25160 = ({
VN_OWN Val vn_t25162 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25162, 41));
});
VN_OWN Val vn_t25161 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t25160, vn_t25161)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25163 = rt_retain(v_6531);
vn_result = rt_tail_make(fn_1144_emitBinOp, 1, (Val[]){vn_t25163});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25164 = ({
VN_OWN Val vn_t25166 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25166, 41));
});
VN_OWN Val vn_t25165 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t25164, vn_t25165)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6540 = ({
VN_OWN Val vn_t25167 = ({
VN_OWN Val vn_t25168 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25168, 115));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25167});
});
{ VN_OWN Val v_6541 = ({
VN_OWN Val vn_t25169 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25169});
});
vn_result = ({
VN_OWN Val vn_t25170 = ({
VN_OWN Val vn_t25172 = ({
VN_OWN Val vn_t25174 = ({
VN_OWN Val vn_t25176 = ({
VN_OWN Val vn_t25178 = ({
VN_OWN Val vn_t25180 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t25181 = rt_retain(v_6541);
rt_str_concat(vn_t25180, vn_t25181);
});
VN_OWN Val vn_t25179 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25178, vn_t25179);
});
VN_OWN Val vn_t25177 = rt_retain(v_6540);
rt_str_concat(vn_t25176, vn_t25177);
});
VN_OWN Val vn_t25175 = rt_str_new(";\nrt_neg(", 9);
rt_str_concat(vn_t25174, vn_t25175);
});
VN_OWN Val vn_t25173 = rt_retain(v_6541);
rt_str_concat(vn_t25172, vn_t25173);
});
VN_OWN Val vn_t25171 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25170, vn_t25171);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25182 = ({
VN_OWN Val vn_t25184 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25184, 41));
});
VN_OWN Val vn_t25183 = rt_retain(g_ctor_173);
rt_retain(vn_bool(rt_eq(vn_t25182, vn_t25183)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25185 = ({
VN_OWN Val vn_t25187 = rt_str_new("rt_retain(args[", 15);
VN_OWN Val vn_t25188 = ({
VN_OWN Val vn_t25189 = ({
VN_OWN Val vn_t25190 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25190, 201));
});
rt_str_from_int(vn_t25189);
});
rt_str_concat(vn_t25187, vn_t25188);
});
VN_OWN Val vn_t25186 = rt_str_new("])", 2);
rt_str_concat(vn_t25185, vn_t25186);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25191 = ({
VN_OWN Val vn_t25193 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25193, 41));
});
VN_OWN Val vn_t25192 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t25191, vn_t25192)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t25194 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25194, 84));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25195 = ({
VN_OWN Val vn_t25197 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25197, 41));
});
VN_OWN Val vn_t25196 = rt_retain(g_ctor_178);
rt_retain(vn_bool(rt_eq(vn_t25195, vn_t25196)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("({\n  rt_match_fail();\n  (Val)0;\n})", 34);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t25198 = ({
VN_OWN Val vn_t25199 = rt_str_new("internal: unknown resolved expression ", 38);
VN_OWN Val vn_t25200 = ({
VN_OWN Val vn_t25201 = ({
VN_OWN Val vn_t25202 = rt_retain(v_6531);
rt_retain(rt_rec_get(vn_t25202, 41));
});
rt_str_from_int(vn_t25201);
});
rt_str_concat(vn_t25199, vn_t25200);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t25198});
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
if (!vn_t24917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1125_emitOpCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25203 = rt_retain(args[0]);
VN_OWN Val vn_t25204 = rt_retain(args[1]);
int vn_t25205 = 0;
if (!vn_t25205) {
VN_OWN Val v_6542 = rt_retain(vn_t25203);
VN_OWN Val v_6543 = rt_retain(vn_t25204);
vn_t25205 = 1;
{
{ VN_OWN Val v_6544 = ({
VN_OWN Val vn_t25206 = rt_retain(v_6543);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t25206});
});
{ VN_OWN Val v_6545 = ({
VN_OWN Val vn_t25207 = ({
VN_OWN Val vn_t25208 = rt_retain(v_6544);
rt_retain(rt_rec_get(vn_t25208, 199));
});
rt_array_length(vn_t25207);
});
{ VN_OWN Val v_6546 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25209 = rt_retain(v_6545);
VN_OWN Val vn_t25210 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25209, vn_t25210)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25211 = ({
VN_OWN Val vn_t25213 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t25214 = ({
VN_OWN Val vn_t25215 = ({
VN_OWN Val vn_t25216 = rt_retain(v_6544);
rt_retain(rt_rec_get(vn_t25216, 199));
});
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25215});
});
rt_str_concat(vn_t25213, vn_t25214);
});
VN_OWN Val vn_t25212 = rt_str_new("}", 1);
rt_str_concat(vn_t25211, vn_t25212);
}));
});
vn_result = ({
VN_OWN Val vn_t25217 = ({
VN_OWN Val vn_t25219 = ({
VN_OWN Val vn_t25221 = ({
VN_OWN Val vn_t25223 = ({
VN_OWN Val vn_t25225 = ({
VN_OWN Val vn_t25227 = ({
VN_OWN Val vn_t25229 = ({
VN_OWN Val vn_t25231 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25232 = ({
VN_OWN Val vn_t25233 = rt_retain(v_6544);
rt_retain(rt_rec_get(vn_t25233, 200));
});
rt_str_concat(vn_t25231, vn_t25232);
});
VN_OWN Val vn_t25230 = rt_str_new("rt_perform(", 11);
rt_str_concat(vn_t25229, vn_t25230);
});
VN_OWN Val vn_t25228 = ({
VN_OWN Val vn_t25234 = ({
VN_OWN Val vn_t25235 = rt_retain(v_6542);
rt_retain(rt_rec_get(vn_t25235, 151));
});
rt_str_from_int(vn_t25234);
});
rt_str_concat(vn_t25227, vn_t25228);
});
VN_OWN Val vn_t25226 = rt_str_new(", ", 2);
rt_str_concat(vn_t25225, vn_t25226);
});
VN_OWN Val vn_t25224 = ({
VN_OWN Val vn_t25236 = rt_retain(v_6545);
rt_str_from_int(vn_t25236);
});
rt_str_concat(vn_t25223, vn_t25224);
});
VN_OWN Val vn_t25222 = rt_str_new(", ", 2);
rt_str_concat(vn_t25221, vn_t25222);
});
VN_OWN Val vn_t25220 = rt_retain(v_6546);
rt_str_concat(vn_t25219, vn_t25220);
});
VN_OWN Val vn_t25218 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25217, vn_t25218);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t25205) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1126_emitHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25237 = rt_retain(args[0]);
int vn_t25238 = 0;
if (!vn_t25238) {
VN_OWN Val v_6547 = rt_retain(vn_t25237);
vn_t25238 = 1;
{
{ VN_OWN Val v_6548 = ({
VN_OWN Val vn_t25239 = rt_retain(g_ctor_0);
rt_array_new(vn_t25239);
});
{ VN_OWN Val v_6549 = ({
VN_OWN Val vn_t25240 = rt_retain(v_6548);
VN_OWN Val vn_t25241 = rt_str_new("({\n", 3);
(rt_array_push(vn_t25240, vn_t25241), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6550 = ({
VN_OWN Val vn_t25242 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25242});
});
{ VN_OWN Val v_6551 = ({
VN_OWN Val vn_t25243 = rt_retain(v_6548);
VN_OWN Val vn_t25244 = ({
VN_OWN Val vn_t25245 = ({
VN_OWN Val vn_t25247 = ({
VN_OWN Val vn_t25249 = ({
VN_OWN Val vn_t25251 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25252 = rt_retain(v_6550);
rt_str_concat(vn_t25251, vn_t25252);
});
VN_OWN Val vn_t25250 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25249, vn_t25250);
});
VN_OWN Val vn_t25248 = ({
VN_OWN Val vn_t25253 = ({
VN_OWN Val vn_t25254 = rt_retain(v_6547);
rt_retain(rt_rec_get(vn_t25254, 103));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25253});
});
rt_str_concat(vn_t25247, vn_t25248);
});
VN_OWN Val vn_t25246 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25245, vn_t25246);
});
(rt_array_push(vn_t25243, vn_t25244), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6552 = ({
VN_OWN Val vn_t25255 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25255});
});
{ VN_OWN Val v_6553 = ({
VN_OWN Val vn_t25256 = rt_retain(v_6548);
VN_OWN Val vn_t25257 = ({
VN_OWN Val vn_t25258 = ({
VN_OWN Val vn_t25260 = ({
VN_OWN Val vn_t25262 = ({
VN_OWN Val vn_t25264 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25265 = rt_retain(v_6552);
rt_str_concat(vn_t25264, vn_t25265);
});
VN_OWN Val vn_t25263 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25262, vn_t25263);
});
VN_OWN Val vn_t25261 = ({
VN_OWN Val vn_t25266 = ({
VN_OWN Val vn_t25267 = rt_retain(v_6547);
rt_retain(rt_rec_get(vn_t25267, 104));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25266});
});
rt_str_concat(vn_t25260, vn_t25261);
});
VN_OWN Val vn_t25259 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25258, vn_t25259);
});
(rt_array_push(vn_t25256, vn_t25257), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6554 = ({
VN_OWN Val vn_t25268 = rt_retain(v_6547);
rt_retain(rt_rec_get(vn_t25268, 95));
});
{ VN_OWN Val v_6555 = ({
VN_OWN Val vn_t25269 = rt_retain(v_6554);
rt_array_length(vn_t25269);
});
{ VN_OWN Val v_6556 = ({
VN_OWN Val vn_t25270 = rt_retain(g_ctor_0);
rt_array_new(vn_t25270);
});
{ VN_OWN Val v_6557 = ({
VN_OWN Val vn_t25271 = rt_retain(g_ctor_0);
rt_array_new(vn_t25271);
});
{ VN_OWN Val v_6558 = ({
VN_OWN Val vn_t25272 = rt_retain(g_ctor_0);
rt_array_new(vn_t25272);
});
{ VN_OWN Val v_6559 = ({
VN_OWN Val vn_t25273 = rt_retain(v_6554);
VN_OWN Val vn_t25274 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25275 = rt_retain(v_6555);
VN_OWN Val vn_t25276 = rt_retain(v_6548);
VN_OWN Val vn_t25277 = rt_retain(v_6556);
VN_OWN Val vn_t25278 = rt_retain(v_6557);
VN_OWN Val vn_t25279 = rt_retain(v_6558);
rt_call_top(fn_1127_emitHandleClauseParts, 7, (Val[]){vn_t25273, vn_t25274, vn_t25275, vn_t25276, vn_t25277, vn_t25278, vn_t25279});
});
{ VN_OWN Val v_6560 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25280 = rt_retain(v_6555);
VN_OWN Val vn_t25281 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25280, vn_t25281)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25282 = ({
VN_OWN Val vn_t25284 = rt_str_new("(uint32_t[]){", 13);
VN_OWN Val vn_t25285 = ({
VN_OWN Val vn_t25286 = rt_retain(v_6556);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25286});
});
rt_str_concat(vn_t25284, vn_t25285);
});
VN_OWN Val vn_t25283 = rt_str_new("}", 1);
rt_str_concat(vn_t25282, vn_t25283);
}));
});
{ VN_OWN Val v_6561 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25287 = rt_retain(v_6555);
VN_OWN Val vn_t25288 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25287, vn_t25288)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25289 = ({
VN_OWN Val vn_t25291 = rt_str_new("(int[]){", 8);
VN_OWN Val vn_t25292 = ({
VN_OWN Val vn_t25293 = rt_retain(v_6557);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25293});
});
rt_str_concat(vn_t25291, vn_t25292);
});
VN_OWN Val vn_t25290 = rt_str_new("}", 1);
rt_str_concat(vn_t25289, vn_t25290);
}));
});
{ VN_OWN Val v_6562 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25294 = rt_retain(v_6555);
VN_OWN Val vn_t25295 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25294, vn_t25295)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25296 = ({
VN_OWN Val vn_t25298 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t25299 = ({
VN_OWN Val vn_t25300 = rt_retain(v_6558);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25300});
});
rt_str_concat(vn_t25298, vn_t25299);
});
VN_OWN Val vn_t25297 = rt_str_new("}", 1);
rt_str_concat(vn_t25296, vn_t25297);
}));
});
{ VN_OWN Val v_6563 = ({
VN_OWN Val vn_t25301 = rt_retain(v_6548);
VN_OWN Val vn_t25302 = ({
VN_OWN Val vn_t25303 = ({
VN_OWN Val vn_t25305 = ({
VN_OWN Val vn_t25307 = ({
VN_OWN Val vn_t25309 = ({
VN_OWN Val vn_t25311 = ({
VN_OWN Val vn_t25313 = ({
VN_OWN Val vn_t25315 = ({
VN_OWN Val vn_t25317 = ({
VN_OWN Val vn_t25319 = ({
VN_OWN Val vn_t25321 = ({
VN_OWN Val vn_t25323 = ({
VN_OWN Val vn_t25325 = rt_str_new("rt_handle_run(", 14);
VN_OWN Val vn_t25326 = rt_retain(v_6550);
rt_str_concat(vn_t25325, vn_t25326);
});
VN_OWN Val vn_t25324 = rt_str_new(", ", 2);
rt_str_concat(vn_t25323, vn_t25324);
});
VN_OWN Val vn_t25322 = rt_retain(v_6552);
rt_str_concat(vn_t25321, vn_t25322);
});
VN_OWN Val vn_t25320 = rt_str_new(", ", 2);
rt_str_concat(vn_t25319, vn_t25320);
});
VN_OWN Val vn_t25318 = ({
VN_OWN Val vn_t25327 = rt_retain(v_6555);
rt_str_from_int(vn_t25327);
});
rt_str_concat(vn_t25317, vn_t25318);
});
VN_OWN Val vn_t25316 = rt_str_new(", ", 2);
rt_str_concat(vn_t25315, vn_t25316);
});
VN_OWN Val vn_t25314 = rt_retain(v_6560);
rt_str_concat(vn_t25313, vn_t25314);
});
VN_OWN Val vn_t25312 = rt_str_new(", ", 2);
rt_str_concat(vn_t25311, vn_t25312);
});
VN_OWN Val vn_t25310 = rt_retain(v_6561);
rt_str_concat(vn_t25309, vn_t25310);
});
VN_OWN Val vn_t25308 = rt_str_new(", ", 2);
rt_str_concat(vn_t25307, vn_t25308);
});
VN_OWN Val vn_t25306 = rt_retain(v_6562);
rt_str_concat(vn_t25305, vn_t25306);
});
VN_OWN Val vn_t25304 = rt_str_new(");\n", 3);
rt_str_concat(vn_t25303, vn_t25304);
});
(rt_array_push(vn_t25301, vn_t25302), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6564 = ({
VN_OWN Val vn_t25328 = rt_retain(v_6548);
VN_OWN Val vn_t25329 = rt_str_new("})", 2);
(rt_array_push(vn_t25328, vn_t25329), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t25330 = rt_retain(v_6548);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t25330});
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
if (!vn_t25238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1127_emitHandleClauseParts(Val *env, Val *args) {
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
VN_OWN Val vn_t25331 = rt_retain(args[0]);
VN_OWN Val vn_t25332 = rt_retain(args[1]);
VN_OWN Val vn_t25333 = rt_retain(args[2]);
VN_OWN Val vn_t25334 = rt_retain(args[3]);
VN_OWN Val vn_t25335 = rt_retain(args[4]);
VN_OWN Val vn_t25336 = rt_retain(args[5]);
VN_OWN Val vn_t25337 = rt_retain(args[6]);
int vn_t25338 = 0;
if (!vn_t25338) {
VN_OWN Val v_6565 = rt_retain(vn_t25331);
VN_OWN Val v_6566 = rt_retain(vn_t25332);
VN_OWN Val v_6567 = rt_retain(vn_t25333);
VN_OWN Val v_6568 = rt_retain(vn_t25334);
VN_OWN Val v_6569 = rt_retain(vn_t25335);
VN_OWN Val v_6570 = rt_retain(vn_t25336);
VN_OWN Val v_6571 = rt_retain(vn_t25337);
vn_t25338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25339 = rt_retain(v_6566);
VN_OWN Val vn_t25340 = rt_retain(v_6567);
rt_retain(vn_bool(rt_ge(vn_t25339, vn_t25340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6572 = ({
VN_OWN Val vn_t25341 = rt_retain(v_6565);
VN_OWN Val vn_t25342 = rt_retain(v_6566);
rt_array_get(vn_t25341, vn_t25342);
});
{ VN_OWN Val v_6573 = ({
VN_OWN Val vn_t25343 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25343});
});
{ VN_OWN Val v_6574 = ({
VN_OWN Val vn_t25344 = rt_retain(v_6568);
VN_OWN Val vn_t25345 = ({
VN_OWN Val vn_t25346 = ({
VN_OWN Val vn_t25348 = ({
VN_OWN Val vn_t25350 = ({
VN_OWN Val vn_t25352 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25353 = rt_retain(v_6573);
rt_str_concat(vn_t25352, vn_t25353);
});
VN_OWN Val vn_t25351 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25350, vn_t25351);
});
VN_OWN Val vn_t25349 = ({
VN_OWN Val vn_t25354 = ({
VN_OWN Val vn_t25355 = rt_retain(v_6572);
rt_retain(rt_rec_get(vn_t25355, 105));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25354});
});
rt_str_concat(vn_t25348, vn_t25349);
});
VN_OWN Val vn_t25347 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25346, vn_t25347);
});
(rt_array_push(vn_t25344, vn_t25345), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6575 = ({
VN_OWN Val vn_t25356 = rt_retain(v_6569);
VN_OWN Val vn_t25357 = ({
VN_OWN Val vn_t25358 = ({
VN_OWN Val vn_t25360 = ({
VN_OWN Val vn_t25359 = rt_retain(v_6572);
rt_retain(rt_rec_get(vn_t25359, 96));
});
rt_retain(rt_rec_get(vn_t25360, 151));
});
rt_str_from_int(vn_t25358);
});
(rt_array_push(vn_t25356, vn_t25357), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6576 = ({
VN_OWN Val vn_t25361 = rt_retain(v_6570);
VN_OWN Val vn_t25362 = ({
VN_OWN Val vn_t25363 = ({
VN_OWN Val vn_t25364 = ({
VN_OWN Val vn_t25365 = rt_retain(v_6572);
rt_retain(rt_rec_get(vn_t25365, 106));
});
rt_call_top(fn_225_handlerKindToInt, 1, (Val[]){vn_t25364});
});
rt_str_from_int(vn_t25363);
});
(rt_array_push(vn_t25361, vn_t25362), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6577 = ({
VN_OWN Val vn_t25366 = rt_retain(v_6571);
VN_OWN Val vn_t25367 = rt_retain(v_6573);
(rt_array_push(vn_t25366, vn_t25367), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6565);
Val vn_ta_1 = ({
VN_OWN Val vn_t25368 = rt_retain(v_6566);
VN_OWN Val vn_t25369 = rt_int((int64_t)1LL);
rt_add(vn_t25368, vn_t25369);
});
Val vn_ta_2 = rt_retain(v_6567);
Val vn_ta_3 = rt_retain(v_6568);
Val vn_ta_4 = rt_retain(v_6569);
Val vn_ta_5 = rt_retain(v_6570);
Val vn_ta_6 = rt_retain(v_6571);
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
if (!vn_t25338) rt_match_fail();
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
Val fn_1128_emitInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25370 = rt_retain(args[0]);
int vn_t25371 = 0;
if (!vn_t25371) {
VN_OWN Val v_6578 = rt_retain(vn_t25370);
vn_t25371 = 1;
{
{ VN_OWN Val v_6579 = ({
VN_OWN Val vn_t25372 = rt_retain(g_ctor_0);
rt_array_new(vn_t25372);
});
{ VN_OWN Val v_6580 = ({
VN_OWN Val vn_t25373 = rt_retain(g_ctor_0);
rt_array_new(vn_t25373);
});
{ VN_OWN Val v_6581 = ({
VN_OWN Val vn_t25374 = rt_retain(v_6578);
VN_OWN Val vn_t25375 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25376 = ({
VN_OWN Val vn_t25377 = rt_retain(v_6578);
rt_array_length(vn_t25377);
});
VN_OWN Val vn_t25378 = rt_retain(v_6579);
VN_OWN Val vn_t25379 = rt_retain(v_6580);
rt_call_top(fn_1129_emitInterpParts, 5, (Val[]){vn_t25374, vn_t25375, vn_t25376, vn_t25378, vn_t25379});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25380 = ({
VN_OWN Val vn_t25382 = rt_retain(v_6579);
rt_array_length(vn_t25382);
});
VN_OWN Val vn_t25381 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25380, vn_t25381)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_str_new(\"\", 0)", 17);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t25383 = ({
VN_OWN Val vn_t25385 = ({
VN_OWN Val vn_t25387 = ({
VN_OWN Val vn_t25389 = ({
VN_OWN Val vn_t25391 = ({
VN_OWN Val vn_t25393 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25394 = ({
VN_OWN Val vn_t25395 = rt_retain(v_6580);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t25395});
});
rt_str_concat(vn_t25393, vn_t25394);
});
VN_OWN Val vn_t25392 = rt_str_new("rt_str_concat_many(", 19);
rt_str_concat(vn_t25391, vn_t25392);
});
VN_OWN Val vn_t25390 = ({
VN_OWN Val vn_t25396 = ({
VN_OWN Val vn_t25397 = rt_retain(v_6579);
rt_array_length(vn_t25397);
});
rt_str_from_int(vn_t25396);
});
rt_str_concat(vn_t25389, vn_t25390);
});
VN_OWN Val vn_t25388 = rt_str_new(", (Val[]){", 10);
rt_str_concat(vn_t25387, vn_t25388);
});
VN_OWN Val vn_t25386 = ({
VN_OWN Val vn_t25398 = rt_retain(v_6579);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25398});
});
rt_str_concat(vn_t25385, vn_t25386);
});
VN_OWN Val vn_t25384 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t25383, vn_t25384);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t25371) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1129_emitInterpParts(Val *env, Val *args) {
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
VN_OWN Val vn_t25399 = rt_retain(args[0]);
VN_OWN Val vn_t25400 = rt_retain(args[1]);
VN_OWN Val vn_t25401 = rt_retain(args[2]);
VN_OWN Val vn_t25402 = rt_retain(args[3]);
VN_OWN Val vn_t25403 = rt_retain(args[4]);
int vn_t25404 = 0;
if (!vn_t25404) {
VN_OWN Val v_6582 = rt_retain(vn_t25399);
VN_OWN Val v_6583 = rt_retain(vn_t25400);
VN_OWN Val v_6584 = rt_retain(vn_t25401);
VN_OWN Val v_6585 = rt_retain(vn_t25402);
VN_OWN Val v_6586 = rt_retain(vn_t25403);
vn_t25404 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25405 = rt_retain(v_6583);
VN_OWN Val vn_t25406 = rt_retain(v_6584);
rt_retain(vn_bool(rt_ge(vn_t25405, vn_t25406)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6587 = ({
VN_OWN Val vn_t25407 = rt_retain(v_6582);
VN_OWN Val vn_t25408 = rt_retain(v_6583);
rt_array_get(vn_t25407, vn_t25408);
});
{ VN_OWN Val v_6588 = ({
VN_OWN Val vn_t25409 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25409});
});
{ VN_OWN Val v_6589 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25410 = ({
VN_OWN Val vn_t25412 = rt_retain(v_6587);
rt_retain(rt_rec_get(vn_t25412, 86));
});
VN_OWN Val vn_t25411 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25410, vn_t25411)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t25413 = ({
VN_OWN Val vn_t25415 = ({
VN_OWN Val vn_t25417 = ({
VN_OWN Val vn_t25419 = rt_str_new("rt_str_new(", 11);
VN_OWN Val vn_t25420 = ({
VN_OWN Val vn_t25421 = ({
VN_OWN Val vn_t25422 = rt_retain(v_6587);
rt_retain(rt_rec_get(vn_t25422, 87));
});
rt_call_top(fn_1057_cStrLit, 1, (Val[]){vn_t25421});
});
rt_str_concat(vn_t25419, vn_t25420);
});
VN_OWN Val vn_t25418 = rt_str_new(", ", 2);
rt_str_concat(vn_t25417, vn_t25418);
});
VN_OWN Val vn_t25416 = ({
VN_OWN Val vn_t25423 = ({
VN_OWN Val vn_t25424 = ({
VN_OWN Val vn_t25425 = rt_retain(v_6587);
rt_retain(rt_rec_get(vn_t25425, 87));
});
rt_call_top(fn_1059_cStrLen, 1, (Val[]){vn_t25424});
});
rt_str_from_int(vn_t25423);
});
rt_str_concat(vn_t25415, vn_t25416);
});
VN_OWN Val vn_t25414 = rt_str_new(")", 1);
rt_str_concat(vn_t25413, vn_t25414);
})) : (({
VN_OWN Val vn_t25426 = ({
VN_OWN Val vn_t25428 = rt_str_new("rt_str_of_val(", 14);
VN_OWN Val vn_t25429 = ({
VN_OWN Val vn_t25430 = ({
VN_OWN Val vn_t25431 = rt_retain(v_6587);
rt_retain(rt_rec_get(vn_t25431, 87));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25430});
});
rt_str_concat(vn_t25428, vn_t25429);
});
VN_OWN Val vn_t25427 = rt_str_new(")", 1);
rt_str_concat(vn_t25426, vn_t25427);
}));
});
{ VN_OWN Val v_6590 = ({
VN_OWN Val vn_t25432 = rt_retain(v_6585);
VN_OWN Val vn_t25433 = rt_retain(v_6588);
(rt_array_push(vn_t25432, vn_t25433), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6591 = ({
VN_OWN Val vn_t25434 = rt_retain(v_6586);
VN_OWN Val vn_t25435 = ({
VN_OWN Val vn_t25436 = ({
VN_OWN Val vn_t25438 = ({
VN_OWN Val vn_t25440 = ({
VN_OWN Val vn_t25442 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t25443 = rt_retain(v_6588);
rt_str_concat(vn_t25442, vn_t25443);
});
VN_OWN Val vn_t25441 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25440, vn_t25441);
});
VN_OWN Val vn_t25439 = rt_retain(v_6589);
rt_str_concat(vn_t25438, vn_t25439);
});
VN_OWN Val vn_t25437 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25436, vn_t25437);
});
(rt_array_push(vn_t25434, vn_t25435), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6582);
Val vn_ta_1 = ({
VN_OWN Val vn_t25444 = rt_retain(v_6583);
VN_OWN Val vn_t25445 = rt_int((int64_t)1LL);
rt_add(vn_t25444, vn_t25445);
});
Val vn_ta_2 = rt_retain(v_6584);
Val vn_ta_3 = rt_retain(v_6585);
Val vn_ta_4 = rt_retain(v_6586);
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
if (!vn_t25404) rt_match_fail();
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
Val fn_1130_emitApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25446 = rt_retain(args[0]);
int vn_t25447 = 0;
if (!vn_t25447) {
VN_OWN Val v_6592 = rt_retain(vn_t25446);
vn_t25447 = 1;
{
{ VN_OWN Val v_6593 = ({
VN_OWN Val vn_t25448 = rt_retain(v_6592);
rt_retain(rt_rec_get(vn_t25448, 72));
});
{ VN_OWN Val v_6594 = ({
VN_OWN Val vn_t25449 = rt_retain(v_6592);
rt_retain(rt_rec_get(vn_t25449, 42));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25450 = ({
VN_OWN Val vn_t25452 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25452, 41));
});
VN_OWN Val vn_t25451 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t25450, vn_t25451)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25453 = ({
VN_OWN Val vn_t25454 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25454, 77));
});
VN_OWN Val vn_t25455 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1120_emitBuiltinCall, 2, (Val[]){vn_t25453, vn_t25455});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25456 = ({
VN_OWN Val vn_t25458 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25458, 41));
});
VN_OWN Val vn_t25457 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t25456, vn_t25457)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25459 = ({
VN_OWN Val vn_t25461 = ({
VN_OWN Val vn_t25462 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25462, 91));
});
rt_array_length(vn_t25461);
});
VN_OWN Val vn_t25460 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25459, vn_t25460)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25463 = ({
VN_OWN Val vn_t25464 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25464, 78));
});
VN_OWN Val vn_t25465 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1131_emitDynamicMethod, 2, (Val[]){vn_t25463, vn_t25465});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6595 = ({
VN_OWN Val vn_t25466 = ({
VN_OWN Val vn_t25467 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25467, 91));
});
VN_OWN Val vn_t25468 = rt_int((int64_t)0LL);
rt_array_get(vn_t25466, vn_t25468);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25469 = ({
VN_OWN Val vn_t25471 = rt_retain(v_6595);
rt_retain(rt_rec_get(vn_t25471, 11));
});
VN_OWN Val vn_t25470 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t25469, vn_t25470)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25472 = ({
VN_OWN Val vn_t25473 = rt_retain(v_6595);
rt_retain(rt_rec_get(vn_t25473, 12));
});
VN_OWN Val vn_t25474 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1121_emitCallTopFn, 2, (Val[]){vn_t25472, vn_t25474});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t25475 = rt_str_new("internal: class method implementation is not a function", 55);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t25475});
}
goto vn_loop_done;

}
}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25476 = ({
VN_OWN Val vn_t25478 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25478, 41));
});
VN_OWN Val vn_t25477 = rt_retain(g_ctor_174);
rt_retain(vn_bool(rt_eq(vn_t25476, vn_t25477)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25479 = ({
VN_OWN Val vn_t25480 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25480, 79));
});
VN_OWN Val vn_t25481 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1125_emitOpCall, 2, (Val[]){vn_t25479, vn_t25481});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t25482 = ({
VN_OWN Val vn_t25484 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25484, 41));
});
VN_OWN Val vn_t25483 = rt_retain(g_ctor_160);
rt_retain(vn_bool(rt_eq(vn_t25482, vn_t25483)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t25485 = ({
VN_OWN Val vn_t25487 = rt_retain(v_6594);
rt_array_length(vn_t25487);
});
VN_OWN Val vn_t25486 = ({
VN_OWN Val vn_t25489 = ({
VN_OWN Val vn_t25488 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25488, 76));
});
rt_retain(rt_rec_get(vn_t25489, 56));
});
rt_retain(vn_bool(rt_eq(vn_t25485, vn_t25486)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25490 = ({
VN_OWN Val vn_t25491 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25491, 76));
});
VN_OWN Val vn_t25492 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1122_emitCallCtor, 2, (Val[]){vn_t25490, vn_t25492});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t25493 = ({
VN_OWN Val vn_t25495 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25495, 41));
});
VN_OWN Val vn_t25494 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t25493, vn_t25494)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t25496 = ({
VN_OWN Val vn_t25498 = rt_retain(v_6594);
rt_array_length(vn_t25498);
});
VN_OWN Val vn_t25497 = ({
VN_OWN Val vn_t25500 = ({
VN_OWN Val vn_t25499 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25499, 72));
});
rt_retain(rt_rec_get(vn_t25500, 125));
});
rt_retain(vn_bool(rt_eq(vn_t25496, vn_t25497)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t25501 = ({
VN_OWN Val vn_t25502 = rt_retain(v_6593);
rt_retain(rt_rec_get(vn_t25502, 72));
});
VN_OWN Val vn_t25503 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1121_emitCallTopFn, 2, (Val[]){vn_t25501, vn_t25503});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t25504 = rt_retain(v_6593);
VN_OWN Val vn_t25505 = rt_retain(v_6594);
vn_result = rt_tail_make(fn_1123_emitGenericCall, 2, (Val[]){vn_t25504, vn_t25505});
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
if (!vn_t25447) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1131_emitDynamicMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25506 = rt_retain(args[0]);
VN_OWN Val vn_t25507 = rt_retain(args[1]);
int vn_t25508 = 0;
if (!vn_t25508) {
VN_OWN Val v_6596 = rt_retain(vn_t25506);
VN_OWN Val v_6597 = rt_retain(vn_t25507);
vn_t25508 = 1;
{
{ VN_OWN Val v_6598 = ({
VN_OWN Val vn_t25509 = rt_retain(v_6597);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t25509});
});
{ VN_OWN Val v_6599 = ({
VN_OWN Val vn_t25510 = get_11_gInstances();
rt_map_keys(vn_t25510);
});
{ VN_OWN Val v_6600 = ({
VN_OWN Val vn_t25511 = rt_retain(g_ctor_0);
rt_array_new(vn_t25511);
});
{ VN_OWN Val v_6601 = ({
VN_OWN Val vn_t25512 = rt_retain(v_6600);
VN_OWN Val vn_t25513 = ({
VN_OWN Val vn_t25514 = ({
VN_OWN Val vn_t25516 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25517 = ({
VN_OWN Val vn_t25518 = rt_retain(v_6598);
rt_retain(rt_rec_get(vn_t25518, 200));
});
rt_str_concat(vn_t25516, vn_t25517);
});
VN_OWN Val vn_t25515 = rt_str_new("Val vn_dres = 0;\n", 17);
rt_str_concat(vn_t25514, vn_t25515);
});
(rt_array_push(vn_t25512, vn_t25513), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6602 = ({
VN_OWN Val vn_t25519 = rt_retain(v_6600);
VN_OWN Val vn_t25520 = rt_retain(v_6599);
VN_OWN Val vn_t25521 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25522 = ({
VN_OWN Val vn_t25523 = rt_retain(v_6599);
rt_array_length(vn_t25523);
});
VN_OWN Val vn_t25524 = rt_retain(v_6596);
VN_OWN Val vn_t25525 = rt_retain(v_6598);
rt_call_top(fn_1132_emitDynamicCandidates, 6, (Val[]){vn_t25519, vn_t25520, vn_t25521, vn_t25522, vn_t25524, vn_t25525});
});
{ VN_OWN Val v_6603 = ({
VN_OWN Val vn_t25526 = rt_retain(v_6600);
VN_OWN Val vn_t25527 = ({
VN_OWN Val vn_t25528 = ({
VN_OWN Val vn_t25530 = rt_str_new("if (vn_dres == 0) { rt_panic(\"no instance for class ", 52);
VN_OWN Val vn_t25531 = ({
VN_OWN Val vn_t25533 = ({
VN_OWN Val vn_t25532 = rt_retain(v_6596);
rt_retain(rt_rec_get(vn_t25532, 89));
});
rt_retain(rt_rec_get(vn_t25533, 35));
});
rt_str_concat(vn_t25530, vn_t25531);
});
VN_OWN Val vn_t25529 = rt_str_new("\"); }\nvn_dres;\n})", 17);
rt_str_concat(vn_t25528, vn_t25529);
});
(rt_array_push(vn_t25526, vn_t25527), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t25534 = rt_retain(v_6600);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t25534});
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
if (!vn_t25508) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1132_emitDynamicCandidates(Val *env, Val *args) {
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
VN_OWN Val vn_t25535 = rt_retain(args[0]);
VN_OWN Val vn_t25536 = rt_retain(args[1]);
VN_OWN Val vn_t25537 = rt_retain(args[2]);
VN_OWN Val vn_t25538 = rt_retain(args[3]);
VN_OWN Val vn_t25539 = rt_retain(args[4]);
VN_OWN Val vn_t25540 = rt_retain(args[5]);
int vn_t25541 = 0;
if (!vn_t25541) {
VN_OWN Val v_6604 = rt_retain(vn_t25535);
VN_OWN Val v_6605 = rt_retain(vn_t25536);
VN_OWN Val v_6606 = rt_retain(vn_t25537);
VN_OWN Val v_6607 = rt_retain(vn_t25538);
VN_OWN Val v_6608 = rt_retain(vn_t25539);
VN_OWN Val v_6609 = rt_retain(vn_t25540);
vn_t25541 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25542 = rt_retain(v_6606);
VN_OWN Val vn_t25543 = rt_retain(v_6607);
rt_retain(vn_bool(rt_ge(vn_t25542, vn_t25543)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6610 = ({
VN_OWN Val vn_t25544 = rt_retain(v_6605);
VN_OWN Val vn_t25545 = rt_retain(v_6606);
rt_array_get(vn_t25544, vn_t25545);
});
{ VN_OWN Val v_6611 = ({
VN_OWN Val vn_t25546 = get_11_gInstances();
VN_OWN Val vn_t25547 = rt_retain(v_6610);
VN_OWN Val vn_t25548 = rt_int((int64_t)0LL);
rt_map_get(vn_t25546, vn_t25547, vn_t25548);
});
{ VN_OWN Val v_6612 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t25549 = ({
VN_OWN Val vn_t25552 = ({
VN_OWN Val vn_t25551 = rt_retain(v_6611);
rt_retain(rt_rec_get(vn_t25551, 156));
});
rt_retain(rt_rec_get(vn_t25552, 35));
});
VN_OWN Val vn_t25550 = ({
VN_OWN Val vn_t25554 = ({
VN_OWN Val vn_t25553 = rt_retain(v_6608);
rt_retain(rt_rec_get(vn_t25553, 89));
});
rt_retain(rt_rec_get(vn_t25554, 35));
});
rt_retain(vn_bool(rt_eq(vn_t25549, vn_t25550)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t25555 = ({
VN_OWN Val vn_t25556 = rt_retain(v_6611);
rt_retain(rt_rec_get(vn_t25556, 90));
});
VN_OWN Val vn_t25557 = ({
VN_OWN Val vn_t25558 = rt_retain(v_6608);
rt_retain(rt_rec_get(vn_t25558, 40));
});
rt_retain(vn_bool(rt_map_has(vn_t25555, vn_t25557)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25559 = ({
VN_OWN Val vn_t25561 = ({
VN_OWN Val vn_t25562 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t25562, 199));
});
rt_array_length(vn_t25561);
});
VN_OWN Val vn_t25560 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t25559, vn_t25560)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6613 = ({
VN_OWN Val vn_t25563 = ({
VN_OWN Val vn_t25564 = rt_retain(v_6611);
rt_retain(rt_rec_get(vn_t25564, 90));
});
VN_OWN Val vn_t25565 = ({
VN_OWN Val vn_t25566 = rt_retain(v_6608);
rt_retain(rt_rec_get(vn_t25566, 40));
});
VN_OWN Val vn_t25567 = rt_int((int64_t)0LL);
rt_map_get(vn_t25563, vn_t25565, vn_t25567);
});
({
VN_OWN Val v_6614 = ({
VN_OWN Val vn_t25568 = ({
VN_OWN Val vn_t25569 = rt_retain(v_6611);
rt_retain(rt_rec_get(vn_t25569, 158));
});
VN_OWN Val vn_t25570 = ({
VN_OWN Val vn_t25571 = ({
VN_OWN Val vn_t25572 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t25572, 199));
});
VN_OWN Val vn_t25573 = rt_int((int64_t)0LL);
rt_array_get(vn_t25571, vn_t25573);
});
rt_call_top(fn_1133_emitTypeGuard, 2, (Val[]){vn_t25568, vn_t25570});
});
({
VN_OWN Val v_6615 = ({
VN_OWN Val vn_t25574 = rt_retain(v_6604);
VN_OWN Val vn_t25575 = ({
VN_OWN Val vn_t25576 = ({
VN_OWN Val vn_t25578 = ({
VN_OWN Val vn_t25580 = ({
VN_OWN Val vn_t25582 = ({
VN_OWN Val vn_t25584 = ({
VN_OWN Val vn_t25586 = ({
VN_OWN Val vn_t25588 = ({
VN_OWN Val vn_t25590 = rt_str_new("if (", 4);
VN_OWN Val vn_t25591 = rt_retain(v_6614);
rt_str_concat(vn_t25590, vn_t25591);
});
VN_OWN Val vn_t25589 = rt_str_new(") { vn_dres = rt_call_top(", 26);
rt_str_concat(vn_t25588, vn_t25589);
});
VN_OWN Val vn_t25587 = ({
VN_OWN Val vn_t25593 = ({
VN_OWN Val vn_t25592 = rt_retain(v_6613);
rt_retain(rt_rec_get(vn_t25592, 12));
});
rt_retain(rt_rec_get(vn_t25593, 144));
});
rt_str_concat(vn_t25586, vn_t25587);
});
VN_OWN Val vn_t25585 = rt_str_new(", ", 2);
rt_str_concat(vn_t25584, vn_t25585);
});
VN_OWN Val vn_t25583 = ({
VN_OWN Val vn_t25594 = ({
VN_OWN Val vn_t25595 = ({
VN_OWN Val vn_t25596 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t25596, 199));
});
rt_array_length(vn_t25595);
});
rt_str_from_int(vn_t25594);
});
rt_str_concat(vn_t25582, vn_t25583);
});
VN_OWN Val vn_t25581 = rt_str_new(", ", 2);
rt_str_concat(vn_t25580, vn_t25581);
});
VN_OWN Val vn_t25579 = ({
VN_OWN Val vn_t25597 = ({
VN_OWN Val vn_t25598 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t25598, 199));
});
rt_call_top(fn_1119_argsArrayExpr, 1, (Val[]){vn_t25597});
});
rt_str_concat(vn_t25578, vn_t25579);
});
VN_OWN Val vn_t25577 = rt_str_new("); }\n", 5);
rt_str_concat(vn_t25576, vn_t25577);
});
(rt_array_push(vn_t25574, vn_t25575), rt_retain(g_ctor_0));
});
rt_int((int64_t)0LL);
});
});
})) : (rt_int((int64_t)0LL));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6604);
Val vn_ta_1 = rt_retain(v_6605);
Val vn_ta_2 = ({
VN_OWN Val vn_t25599 = rt_retain(v_6606);
VN_OWN Val vn_t25600 = rt_int((int64_t)1LL);
rt_add(vn_t25599, vn_t25600);
});
Val vn_ta_3 = rt_retain(v_6607);
Val vn_ta_4 = rt_retain(v_6608);
Val vn_ta_5 = rt_retain(v_6609);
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
if (!vn_t25541) rt_match_fail();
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
Val fn_1133_emitTypeGuard(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25601 = rt_retain(args[0]);
VN_OWN Val vn_t25602 = rt_retain(args[1]);
int vn_t25603 = 0;
if (!vn_t25603) {
VN_OWN Val v_6616 = rt_retain(vn_t25601);
VN_OWN Val v_6617 = rt_retain(vn_t25602);
vn_t25603 = 1;
{
{ VN_OWN Val v_6618 = ({
VN_OWN Val vn_t25604 = rt_retain(v_6616);
rt_call_top(fn_264_tyResolve, 1, (Val[]){vn_t25604});
});
{ VN_OWN Val v_6619 = ({
VN_OWN Val vn_t25605 = rt_retain(v_6618);
rt_call_top(fn_238_tyKind, 1, (Val[]){vn_t25605});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25606 = rt_retain(v_6619);
VN_OWN Val vn_t25607 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t25606, vn_t25607)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6620 = ({
VN_OWN Val vn_t25608 = ({
VN_OWN Val vn_t25609 = ({
VN_OWN Val vn_t25610 = rt_retain(v_6618);
rt_call_top(fn_237_tyNode, 1, (Val[]){vn_t25610});
});
VN_OWN Val vn_t25611 = rt_int((int64_t)1LL);
rt_array_get(vn_t25609, vn_t25611);
});
rt_call_top(fn_211_lastDottedSegment, 1, (Val[]){vn_t25608});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t25612 = rt_retain(v_6620);
VN_OWN Val vn_t25613 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t25612, vn_t25613)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t25614 = rt_retain(v_6620);
VN_OWN Val vn_t25615 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t25614, vn_t25615)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25616 = ({
VN_OWN Val vn_t25618 = rt_str_new("rt_is_int(", 10);
VN_OWN Val vn_t25619 = rt_retain(v_6617);
rt_str_concat(vn_t25618, vn_t25619);
});
VN_OWN Val vn_t25617 = rt_str_new(")", 1);
rt_str_concat(vn_t25616, vn_t25617);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25620 = rt_retain(v_6620);
VN_OWN Val vn_t25621 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t25620, vn_t25621)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25622 = ({
VN_OWN Val vn_t25624 = rt_str_new("rt_is_str(", 10);
VN_OWN Val vn_t25625 = rt_retain(v_6617);
rt_str_concat(vn_t25624, vn_t25625);
});
VN_OWN Val vn_t25623 = rt_str_new(")", 1);
rt_str_concat(vn_t25622, vn_t25623);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25626 = rt_retain(v_6620);
VN_OWN Val vn_t25627 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t25626, vn_t25627)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25628 = ({
VN_OWN Val vn_t25630 = rt_str_new("rt_is_float(", 12);
VN_OWN Val vn_t25631 = rt_retain(v_6617);
rt_str_concat(vn_t25630, vn_t25631);
});
VN_OWN Val vn_t25629 = rt_str_new(")", 1);
rt_str_concat(vn_t25628, vn_t25629);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25632 = rt_retain(v_6620);
VN_OWN Val vn_t25633 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t25632, vn_t25633)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25634 = ({
VN_OWN Val vn_t25636 = rt_str_new("rt_is_char(", 11);
VN_OWN Val vn_t25637 = rt_retain(v_6617);
rt_str_concat(vn_t25636, vn_t25637);
});
VN_OWN Val vn_t25635 = rt_str_new(")", 1);
rt_str_concat(vn_t25634, vn_t25635);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t25638 = ({
VN_OWN Val vn_t25640 = rt_str_new("rt_is_adt(", 10);
VN_OWN Val vn_t25641 = rt_retain(v_6617);
rt_str_concat(vn_t25640, vn_t25641);
});
VN_OWN Val vn_t25639 = rt_str_new(")", 1);
rt_str_concat(vn_t25638, vn_t25639);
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
VN_OWN Val vn_t25642 = rt_retain(v_6619);
VN_OWN Val vn_t25643 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t25642, vn_t25643)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t25644 = ({
VN_OWN Val vn_t25646 = rt_str_new("rt_is_rec(", 10);
VN_OWN Val vn_t25647 = rt_retain(v_6617);
rt_str_concat(vn_t25646, vn_t25647);
});
VN_OWN Val vn_t25645 = rt_str_new(")", 1);
rt_str_concat(vn_t25644, vn_t25645);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t25648 = ({
VN_OWN Val vn_t25650 = rt_str_new("rt_is_adt(", 10);
VN_OWN Val vn_t25651 = rt_retain(v_6617);
rt_str_concat(vn_t25650, vn_t25651);
});
VN_OWN Val vn_t25649 = rt_str_new(")", 1);
rt_str_concat(vn_t25648, vn_t25649);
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
if (!vn_t25603) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1134_emitPatIsWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25652 = rt_retain(args[0]);
int vn_t25653 = 0;
if (!vn_t25653) {
VN_OWN Val v_6621 = rt_retain(vn_t25652);
vn_t25653 = 1;
{
{
VN_OWN Val vn_t25654 = rt_retain(v_6621);
int vn_t25655 = 0;
if (!vn_t25655) {
if (rt_is_adt(vn_t25654) && rt_adt_tag(vn_t25654) == 129) {
vn_t25655 = 1;
{
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

}


}
}
if (!vn_t25655) {
vn_t25655 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t25655) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t25653) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1135_emitCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25656 = rt_retain(args[0]);
int vn_t25657 = 0;
if (!vn_t25657) {
VN_OWN Val v_6622 = rt_retain(vn_t25656);
vn_t25657 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t25658 = ({
VN_OWN Val vn_t25660 = ({
VN_OWN Val vn_t25661 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25661, 110));
});
rt_array_length(vn_t25660);
});
VN_OWN Val vn_t25659 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t25658, vn_t25659)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t25662 = ({
VN_OWN Val vn_t25666 = ({
VN_OWN Val vn_t25663 = ({
VN_OWN Val vn_t25664 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25664, 110));
});
VN_OWN Val vn_t25665 = rt_int((int64_t)0LL);
rt_array_get(vn_t25663, vn_t25665);
});
rt_retain(rt_rec_get(vn_t25666, 52));
});
rt_call_top(fn_1134_emitPatIsWild, 1, (Val[]){vn_t25662});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6623 = ({
VN_OWN Val vn_t25667 = ({
VN_OWN Val vn_t25668 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25668, 109));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25667});
});
{ VN_OWN Val v_6624 = ({
VN_OWN Val vn_t25669 = rt_retain(g_ctor_0);
rt_call_top(fn_1049_freshTmp, 1, (Val[]){vn_t25669});
});
{ VN_OWN Val v_6625 = ({
VN_OWN Val vn_t25670 = ({
VN_OWN Val vn_t25674 = ({
VN_OWN Val vn_t25671 = ({
VN_OWN Val vn_t25672 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25672, 110));
});
VN_OWN Val vn_t25673 = rt_int((int64_t)0LL);
rt_array_get(vn_t25671, vn_t25673);
});
rt_retain(rt_rec_get(vn_t25674, 111));
});
rt_call_top(fn_1124_emitExpr, 1, (Val[]){vn_t25670});
});
vn_result = ({
VN_OWN Val vn_t25675 = ({
VN_OWN Val vn_t25677 = ({
VN_OWN Val vn_t25679 = ({
VN_OWN Val vn_t25681 = ({
VN_OWN Val vn_t25683 = ({
VN_OWN Val vn_t25685 = rt_str_new("({\nVN_OWN Val ", 14);
VN_OWN Val vn_t25686 = rt_retain(v_6624);
rt_str_concat(vn_t25685, vn_t25686);
});
VN_OWN Val vn_t25684 = rt_str_new(" = ", 3);
rt_str_concat(vn_t25683, vn_t25684);
});
VN_OWN Val vn_t25682 = rt_retain(v_6623);
rt_str_concat(vn_t25681, vn_t25682);
});
VN_OWN Val vn_t25680 = rt_str_new(";\n", 2);
rt_str_concat(vn_t25679, vn_t25680);
});
VN_OWN Val vn_t25678 = rt_retain(v_6625);
rt_str_concat(vn_t25677, vn_t25678);
});
VN_OWN Val vn_t25676 = rt_str_new(";\n})", 4);
rt_str_concat(vn_t25675, vn_t25676);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_6626 = ({
VN_OWN Val vn_t25687 = rt_retain(g_ctor_0);
rt_array_new(vn_t25687);
});
{ VN_OWN Val v_6627 = ({
VN_OWN Val vn_t25688 = rt_retain(g_ctor_0);
rt_array_new(vn_t25688);
});
{ VN_OWN Val v_6628 = ({
VN_OWN Val vn_t25689 = ({
VN_OWN Val vn_t25690 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25690, 110));
});
VN_OWN Val vn_t25691 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25692 = ({
VN_OWN Val vn_t25693 = ({
VN_OWN Val vn_t25694 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25694, 110));
});
rt_array_length(vn_t25693);
});
VN_OWN Val vn_t25695 = rt_retain(v_6626);
VN_OWN Val vn_t25696 = rt_retain(v_6627);
rt_call_top(fn_1136_emitCaseSplit, 5, (Val[]){vn_t25689, vn_t25691, vn_t25692, vn_t25695, vn_t25696});
});
{
VN_OWN Val vn_t25697 = ({
VN_OWN Val vn_t25698 = ({
VN_OWN Val vn_t25699 = rt_retain(v_6622);
rt_retain(rt_rec_get(vn_t25699, 109));
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t25698});
});
VN_OWN Val vn_t25700 = rt_retain(v_6626);
VN_OWN Val vn_t25701 = rt_retain(v_6627);
vn_result = rt_tail_make(fn_1114_emitMatch, 3, (Val[]){vn_t25697, vn_t25700, vn_t25701});
}
goto vn_loop_done;

}

}

}

}
}

}

}
if (!vn_t25657) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1136_emitCaseSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t25702 = rt_retain(args[0]);
VN_OWN Val vn_t25703 = rt_retain(args[1]);
VN_OWN Val vn_t25704 = rt_retain(args[2]);
VN_OWN Val vn_t25705 = rt_retain(args[3]);
VN_OWN Val vn_t25706 = rt_retain(args[4]);
int vn_t25707 = 0;
if (!vn_t25707) {
VN_OWN Val v_6629 = rt_retain(vn_t25702);
VN_OWN Val v_6630 = rt_retain(vn_t25703);
VN_OWN Val v_6631 = rt_retain(vn_t25704);
VN_OWN Val v_6632 = rt_retain(vn_t25705);
VN_OWN Val v_6633 = rt_retain(vn_t25706);
vn_t25707 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25708 = rt_retain(v_6630);
VN_OWN Val vn_t25709 = rt_retain(v_6631);
rt_retain(vn_bool(rt_ge(vn_t25708, vn_t25709)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6634 = ({
VN_OWN Val vn_t25710 = rt_retain(v_6629);
VN_OWN Val vn_t25711 = rt_retain(v_6630);
rt_array_get(vn_t25710, vn_t25711);
});
{ VN_OWN Val v_6635 = ({
VN_OWN Val vn_t25712 = rt_retain(v_6632);
VN_OWN Val vn_t25713 = ({
VN_OWN Val vn_t25714 = ({
VN_OWN Val vn_t25715 = rt_retain(v_6634);
rt_retain(rt_rec_get(vn_t25715, 52));
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t25714});
});
(rt_array_push(vn_t25712, vn_t25713), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6636 = ({
VN_OWN Val vn_t25716 = rt_retain(v_6633);
VN_OWN Val vn_t25717 = ({
VN_OWN Val vn_t25718 = rt_retain(v_6634);
rt_retain(rt_rec_get(vn_t25718, 111));
});
(rt_array_push(vn_t25716, vn_t25717), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6629);
Val vn_ta_1 = ({
VN_OWN Val vn_t25719 = rt_retain(v_6630);
VN_OWN Val vn_t25720 = rt_int((int64_t)1LL);
rt_add(vn_t25719, vn_t25720);
});
Val vn_ta_2 = rt_retain(v_6631);
Val vn_ta_3 = rt_retain(v_6632);
Val vn_ta_4 = rt_retain(v_6633);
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
if (!vn_t25707) rt_match_fail();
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
Val fn_1137_emitLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25721 = rt_retain(args[0]);
int vn_t25722 = 0;
if (!vn_t25722) {
VN_OWN Val v_6637 = rt_retain(vn_t25721);
vn_t25722 = 1;
{
{ VN_OWN Val v_6638 = ({
VN_OWN Val vn_t25723 = ({
VN_OWN Val vn_t25724 = rt_retain(g_ctor_0);
rt_call_top(fn_1048_cgJobs, 1, (Val[]){vn_t25724});
});
VN_OWN Val vn_t25725 = ({
VN_OWN Val vn_t25726 = rt_retain(v_6637);
rt_retain(rt_rec_get(vn_t25726, 119));
});
rt_array_get(vn_t25723, vn_t25725);
});
{ VN_OWN Val v_6639 = ({
VN_OWN Val vn_t25727 = rt_retain(v_6638);
rt_retain(rt_rec_get(vn_t25727, 202));
});
{ VN_OWN Val v_6640 = ({
VN_OWN Val vn_t25728 = rt_retain(g_ctor_0);
rt_array_new(vn_t25728);
});
{ VN_OWN Val v_6641 = ({
VN_OWN Val vn_t25729 = rt_retain(v_6639);
VN_OWN Val vn_t25730 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25731 = ({
VN_OWN Val vn_t25732 = rt_retain(v_6639);
rt_array_length(vn_t25732);
});
VN_OWN Val vn_t25733 = rt_retain(v_6640);
rt_call_top(fn_1138_emitLamCaps, 4, (Val[]){vn_t25729, vn_t25730, vn_t25731, vn_t25733});
});
{ VN_OWN Val v_6642 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t25734 = ({
VN_OWN Val vn_t25736 = rt_retain(v_6640);
rt_array_length(vn_t25736);
});
VN_OWN Val vn_t25735 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25734, vn_t25735)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("NULL", 4)) : (({
VN_OWN Val vn_t25737 = ({
VN_OWN Val vn_t25739 = rt_str_new("(Val[]){", 8);
VN_OWN Val vn_t25740 = ({
VN_OWN Val vn_t25741 = rt_retain(v_6640);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25741});
});
rt_str_concat(vn_t25739, vn_t25740);
});
VN_OWN Val vn_t25738 = rt_str_new("}", 1);
rt_str_concat(vn_t25737, vn_t25738);
}));
});
vn_result = ({
VN_OWN Val vn_t25742 = ({
VN_OWN Val vn_t25744 = ({
VN_OWN Val vn_t25746 = ({
VN_OWN Val vn_t25748 = ({
VN_OWN Val vn_t25750 = ({
VN_OWN Val vn_t25752 = ({
VN_OWN Val vn_t25754 = ({
VN_OWN Val vn_t25756 = rt_str_new("({\nrt_closure(", 14);
VN_OWN Val vn_t25757 = ({
VN_OWN Val vn_t25758 = rt_retain(v_6638);
rt_retain(rt_rec_get(vn_t25758, 203));
});
rt_str_concat(vn_t25756, vn_t25757);
});
VN_OWN Val vn_t25755 = rt_str_new(", ", 2);
rt_str_concat(vn_t25754, vn_t25755);
});
VN_OWN Val vn_t25753 = ({
VN_OWN Val vn_t25759 = ({
VN_OWN Val vn_t25760 = ({
VN_OWN Val vn_t25761 = rt_retain(v_6637);
rt_retain(rt_rec_get(vn_t25761, 93));
});
rt_array_length(vn_t25760);
});
rt_str_from_int(vn_t25759);
});
rt_str_concat(vn_t25752, vn_t25753);
});
VN_OWN Val vn_t25751 = rt_str_new(", ", 2);
rt_str_concat(vn_t25750, vn_t25751);
});
VN_OWN Val vn_t25749 = ({
VN_OWN Val vn_t25762 = ({
VN_OWN Val vn_t25763 = rt_retain(v_6640);
rt_array_length(vn_t25763);
});
rt_str_from_int(vn_t25762);
});
rt_str_concat(vn_t25748, vn_t25749);
});
VN_OWN Val vn_t25747 = rt_str_new(", ", 2);
rt_str_concat(vn_t25746, vn_t25747);
});
VN_OWN Val vn_t25745 = rt_retain(v_6642);
rt_str_concat(vn_t25744, vn_t25745);
});
VN_OWN Val vn_t25743 = rt_str_new(");\n})", 5);
rt_str_concat(vn_t25742, vn_t25743);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t25722) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1138_emitLamCaps(Val *env, Val *args) {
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
VN_OWN Val vn_t25764 = rt_retain(args[0]);
VN_OWN Val vn_t25765 = rt_retain(args[1]);
VN_OWN Val vn_t25766 = rt_retain(args[2]);
VN_OWN Val vn_t25767 = rt_retain(args[3]);
int vn_t25768 = 0;
if (!vn_t25768) {
VN_OWN Val v_6643 = rt_retain(vn_t25764);
VN_OWN Val v_6644 = rt_retain(vn_t25765);
VN_OWN Val v_6645 = rt_retain(vn_t25766);
VN_OWN Val v_6646 = rt_retain(vn_t25767);
vn_t25768 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25769 = rt_retain(v_6644);
VN_OWN Val vn_t25770 = rt_retain(v_6645);
rt_retain(vn_bool(rt_ge(vn_t25769, vn_t25770)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6647 = ({
VN_OWN Val vn_t25771 = rt_retain(v_6646);
VN_OWN Val vn_t25772 = ({
VN_OWN Val vn_t25773 = rt_str_new("v_", 2);
VN_OWN Val vn_t25774 = ({
VN_OWN Val vn_t25775 = ({
VN_OWN Val vn_t25776 = rt_retain(v_6643);
VN_OWN Val vn_t25777 = rt_retain(v_6644);
rt_array_get(vn_t25776, vn_t25777);
});
rt_str_from_int(vn_t25775);
});
rt_str_concat(vn_t25773, vn_t25774);
});
(rt_array_push(vn_t25771, vn_t25772), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6643);
Val vn_ta_1 = ({
VN_OWN Val vn_t25778 = rt_retain(v_6644);
VN_OWN Val vn_t25779 = rt_int((int64_t)1LL);
rt_add(vn_t25778, vn_t25779);
});
Val vn_ta_2 = rt_retain(v_6645);
Val vn_ta_3 = rt_retain(v_6646);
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
if (!vn_t25768) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1139_emitRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t25780 = rt_retain(args[0]);
int vn_t25781 = 0;
if (!vn_t25781) {
VN_OWN Val v_6648 = rt_retain(vn_t25780);
vn_t25781 = 1;
{
{ VN_OWN Val v_6649 = ({
VN_OWN Val vn_t25782 = rt_retain(v_6648);
rt_retain(rt_rec_get(vn_t25782, 112));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t25783 = ({
VN_OWN Val vn_t25785 = rt_retain(v_6649);
rt_array_length(vn_t25785);
});
VN_OWN Val vn_t25784 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t25783, vn_t25784)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("rt_alloc_rec(0, NULL, NULL)", 27);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6650 = ({
VN_OWN Val vn_t25786 = rt_retain(g_ctor_0);
rt_array_new(vn_t25786);
});
{ VN_OWN Val v_6651 = ({
VN_OWN Val vn_t25787 = rt_retain(g_ctor_0);
rt_array_new(vn_t25787);
});
{ VN_OWN Val v_6652 = ({
VN_OWN Val vn_t25788 = rt_retain(v_6649);
VN_OWN Val vn_t25789 = rt_int((int64_t)0LL);
VN_OWN Val vn_t25790 = ({
VN_OWN Val vn_t25791 = rt_retain(v_6649);
rt_array_length(vn_t25791);
});
VN_OWN Val vn_t25792 = rt_retain(v_6650);
VN_OWN Val vn_t25793 = rt_retain(v_6651);
rt_call_top(fn_1140_emitRecordParts, 5, (Val[]){vn_t25788, vn_t25789, vn_t25790, vn_t25792, vn_t25793});
});
{ VN_OWN Val v_6653 = ({
VN_OWN Val vn_t25794 = rt_retain(v_6651);
rt_call_top(fn_1117_emitArgsTemps, 1, (Val[]){vn_t25794});
});
vn_result = ({
VN_OWN Val vn_t25795 = ({
VN_OWN Val vn_t25797 = ({
VN_OWN Val vn_t25799 = ({
VN_OWN Val vn_t25801 = ({
VN_OWN Val vn_t25803 = ({
VN_OWN Val vn_t25805 = ({
VN_OWN Val vn_t25807 = ({
VN_OWN Val vn_t25809 = rt_str_new("({\n", 3);
VN_OWN Val vn_t25810 = ({
VN_OWN Val vn_t25811 = rt_retain(v_6653);
rt_retain(rt_rec_get(vn_t25811, 200));
});
rt_str_concat(vn_t25809, vn_t25810);
});
VN_OWN Val vn_t25808 = rt_str_new("rt_alloc_rec(", 13);
rt_str_concat(vn_t25807, vn_t25808);
});
VN_OWN Val vn_t25806 = ({
VN_OWN Val vn_t25812 = ({
VN_OWN Val vn_t25813 = rt_retain(v_6649);
rt_array_length(vn_t25813);
});
rt_str_from_int(vn_t25812);
});
rt_str_concat(vn_t25805, vn_t25806);
});
VN_OWN Val vn_t25804 = rt_str_new(", (const uint32_t[]){", 21);
rt_str_concat(vn_t25803, vn_t25804);
});
VN_OWN Val vn_t25802 = ({
VN_OWN Val vn_t25814 = rt_retain(v_6650);
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25814});
});
rt_str_concat(vn_t25801, vn_t25802);
});
VN_OWN Val vn_t25800 = rt_str_new("}, (const Val[]){", 17);
rt_str_concat(vn_t25799, vn_t25800);
});
VN_OWN Val vn_t25798 = ({
VN_OWN Val vn_t25815 = ({
VN_OWN Val vn_t25816 = rt_retain(v_6653);
rt_retain(rt_rec_get(vn_t25816, 199));
});
rt_call_top(fn_1060_joinComma, 1, (Val[]){vn_t25815});
});
rt_str_concat(vn_t25797, vn_t25798);
});
VN_OWN Val vn_t25796 = rt_str_new("});\n})", 6);
rt_str_concat(vn_t25795, vn_t25796);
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
if (!vn_t25781) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
