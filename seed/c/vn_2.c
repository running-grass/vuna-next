#include "vn_split.h"

Val fn_388_isHandleClauseStartTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6232 = rt_retain(args[0]);
VN_OWN Val vn_t6233 = rt_retain(args[1]);
int vn_t6234 = 0;
if (!vn_t6234) {
VN_OWN Val v_1800 = rt_retain(vn_t6232);
VN_OWN Val v_1801 = rt_retain(vn_t6233);
vn_t6234 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6235 = ({
VN_OWN Val vn_t6237 = rt_retain(v_1800);
rt_retain(rt_rec_get(vn_t6237, 1));
});
VN_OWN Val vn_t6236 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t6235, vn_t6236)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6238 = ({
VN_OWN Val vn_t6240 = rt_retain(v_1800);
rt_retain(rt_rec_get(vn_t6240, 2));
});
VN_OWN Val vn_t6239 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t6238, vn_t6239)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6241 = ({
VN_OWN Val vn_t6243 = rt_retain(v_1800);
rt_retain(rt_rec_get(vn_t6243, 2));
});
VN_OWN Val vn_t6242 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t6241, vn_t6242)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6244 = ({
VN_OWN Val vn_t6246 = rt_retain(v_1800);
rt_retain(rt_rec_get(vn_t6246, 2));
});
VN_OWN Val vn_t6245 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t6244, vn_t6245)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6247 = ({
VN_OWN Val vn_t6249 = rt_retain(v_1800);
rt_retain(rt_rec_get(vn_t6249, 2));
});
VN_OWN Val vn_t6248 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t6247, vn_t6248)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6250 = ({
VN_OWN Val vn_t6252 = rt_retain(v_1800);
rt_retain(rt_rec_get(vn_t6252, 2));
});
VN_OWN Val vn_t6251 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t6250, vn_t6251)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6253 = ({
VN_OWN Val vn_t6255 = rt_retain(v_1801);
rt_retain(rt_rec_get(vn_t6255, 1));
});
VN_OWN Val vn_t6254 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t6253, vn_t6254)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6256 = ({
VN_OWN Val vn_t6258 = rt_retain(v_1801);
rt_retain(rt_rec_get(vn_t6258, 2));
});
VN_OWN Val vn_t6257 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t6256, vn_t6257)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6259 = ({
VN_OWN Val vn_t6261 = rt_retain(v_1801);
rt_retain(rt_rec_get(vn_t6261, 2));
});
VN_OWN Val vn_t6260 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t6259, vn_t6260)));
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
if (!vn_t6234) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_389_findHandleBraceIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t6262 = rt_retain(args[0]);
VN_OWN Val vn_t6263 = rt_retain(args[1]);
VN_OWN Val vn_t6264 = rt_retain(args[2]);
VN_OWN Val vn_t6265 = rt_retain(args[3]);
int vn_t6266 = 0;
if (!vn_t6266) {
VN_OWN Val v_1802 = rt_retain(vn_t6262);
VN_OWN Val v_1803 = rt_retain(vn_t6263);
VN_OWN Val v_1804 = rt_retain(vn_t6264);
VN_OWN Val v_1805 = rt_retain(vn_t6265);
vn_t6266 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6267 = rt_retain(v_1803);
VN_OWN Val vn_t6268 = rt_retain(v_1804);
rt_retain(vn_bool(rt_ge(vn_t6267, vn_t6268)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6269 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6270 = rt_int((int64_t)1LL);
rt_sub(vn_t6269, vn_t6270);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1806 = ({
VN_OWN Val vn_t6271 = rt_retain(v_1802);
VN_OWN Val vn_t6272 = rt_retain(v_1803);
rt_array_get(vn_t6271, vn_t6272);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6273 = ({
VN_OWN Val vn_t6275 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6275, 1));
});
VN_OWN Val vn_t6274 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6273, vn_t6274)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6276 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6277 = rt_int((int64_t)1LL);
rt_sub(vn_t6276, vn_t6277);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6278 = rt_retain(v_1805);
VN_OWN Val vn_t6279 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6278, vn_t6279)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6280 = ({
VN_OWN Val vn_t6282 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6282, 1));
});
VN_OWN Val vn_t6281 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6280, vn_t6281)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6283 = ({
VN_OWN Val vn_t6285 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6285, 2));
});
VN_OWN Val vn_t6284 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t6283, vn_t6284)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1807 = ({
VN_OWN Val vn_t6286 = ({
VN_OWN Val vn_t6287 = rt_retain(v_1803);
VN_OWN Val vn_t6288 = rt_int((int64_t)1LL);
rt_add(vn_t6287, vn_t6288);
});
rt_call_top(fn_335_tokenAt, 1, (Val[]){vn_t6286});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6289 = rt_retain(v_1807);
rt_call_top(fn_387_isHandleClauseKwTok, 1, (Val[]){vn_t6289});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1803);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1802);
Val vn_ta_1 = ({
VN_OWN Val vn_t6290 = rt_retain(v_1803);
VN_OWN Val vn_t6291 = rt_int((int64_t)1LL);
rt_add(vn_t6290, vn_t6291);
});
Val vn_ta_2 = rt_retain(v_1804);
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
VN_OWN Val vn_t6292 = ({
VN_OWN Val vn_t6294 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6294, 1));
});
VN_OWN Val vn_t6293 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6292, vn_t6293)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6295 = ({
VN_OWN Val vn_t6297 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6297, 2));
});
VN_OWN Val vn_t6296 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t6295, vn_t6296)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6298 = ({
VN_OWN Val vn_t6300 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6300, 2));
});
VN_OWN Val vn_t6299 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t6298, vn_t6299)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6301 = ({
VN_OWN Val vn_t6303 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6303, 2));
});
VN_OWN Val vn_t6302 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t6301, vn_t6302)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1802);
Val vn_ta_1 = ({
VN_OWN Val vn_t6304 = rt_retain(v_1803);
VN_OWN Val vn_t6305 = rt_int((int64_t)1LL);
rt_add(vn_t6304, vn_t6305);
});
Val vn_ta_2 = rt_retain(v_1804);
Val vn_ta_3 = ({
VN_OWN Val vn_t6306 = rt_retain(v_1805);
VN_OWN Val vn_t6307 = rt_int((int64_t)1LL);
rt_add(vn_t6306, vn_t6307);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6308 = ({
VN_OWN Val vn_t6310 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6310, 1));
});
VN_OWN Val vn_t6309 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6308, vn_t6309)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6311 = ({
VN_OWN Val vn_t6313 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6313, 2));
});
VN_OWN Val vn_t6312 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t6311, vn_t6312)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6314 = ({
VN_OWN Val vn_t6316 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6316, 2));
});
VN_OWN Val vn_t6315 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t6314, vn_t6315)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6317 = ({
VN_OWN Val vn_t6319 = rt_retain(v_1806);
rt_retain(rt_rec_get(vn_t6319, 2));
});
VN_OWN Val vn_t6318 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t6317, vn_t6318)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1802);
Val vn_ta_1 = ({
VN_OWN Val vn_t6320 = rt_retain(v_1803);
VN_OWN Val vn_t6321 = rt_int((int64_t)1LL);
rt_add(vn_t6320, vn_t6321);
});
Val vn_ta_2 = rt_retain(v_1804);
Val vn_ta_3 = ({
VN_OWN Val vn_t6322 = rt_retain(v_1805);
VN_OWN Val vn_t6323 = rt_int((int64_t)1LL);
rt_sub(vn_t6322, vn_t6323);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_1802);
Val vn_ta_1 = ({
VN_OWN Val vn_t6324 = rt_retain(v_1803);
VN_OWN Val vn_t6325 = rt_int((int64_t)1LL);
rt_add(vn_t6324, vn_t6325);
});
Val vn_ta_2 = rt_retain(v_1804);
Val vn_ta_3 = rt_retain(v_1805);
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
if (!vn_t6266) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_390_findBraceCloseFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t6326 = rt_retain(args[0]);
VN_OWN Val vn_t6327 = rt_retain(args[1]);
VN_OWN Val vn_t6328 = rt_retain(args[2]);
VN_OWN Val vn_t6329 = rt_retain(args[3]);
int vn_t6330 = 0;
if (!vn_t6330) {
VN_OWN Val v_1808 = rt_retain(vn_t6326);
VN_OWN Val v_1809 = rt_retain(vn_t6327);
VN_OWN Val v_1810 = rt_retain(vn_t6328);
VN_OWN Val v_1811 = rt_retain(vn_t6329);
vn_t6330 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6331 = rt_retain(v_1809);
VN_OWN Val vn_t6332 = rt_retain(v_1810);
rt_retain(vn_bool(rt_ge(vn_t6331, vn_t6332)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6333 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6334 = rt_int((int64_t)1LL);
rt_sub(vn_t6333, vn_t6334);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1812 = ({
VN_OWN Val vn_t6335 = rt_retain(v_1808);
VN_OWN Val vn_t6336 = rt_retain(v_1809);
rt_array_get(vn_t6335, vn_t6336);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6337 = ({
VN_OWN Val vn_t6339 = rt_retain(v_1812);
rt_retain(rt_rec_get(vn_t6339, 1));
});
VN_OWN Val vn_t6338 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6337, vn_t6338)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6340 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6341 = rt_int((int64_t)1LL);
rt_sub(vn_t6340, vn_t6341);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6342 = ({
VN_OWN Val vn_t6344 = rt_retain(v_1812);
rt_retain(rt_rec_get(vn_t6344, 1));
});
VN_OWN Val vn_t6343 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6342, vn_t6343)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6345 = ({
VN_OWN Val vn_t6347 = rt_retain(v_1812);
rt_retain(rt_rec_get(vn_t6347, 2));
});
VN_OWN Val vn_t6346 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t6345, vn_t6346)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1808);
Val vn_ta_1 = ({
VN_OWN Val vn_t6348 = rt_retain(v_1809);
VN_OWN Val vn_t6349 = rt_int((int64_t)1LL);
rt_add(vn_t6348, vn_t6349);
});
Val vn_ta_2 = rt_retain(v_1810);
Val vn_ta_3 = ({
VN_OWN Val vn_t6350 = rt_retain(v_1811);
VN_OWN Val vn_t6351 = rt_int((int64_t)1LL);
rt_add(vn_t6350, vn_t6351);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6352 = ({
VN_OWN Val vn_t6354 = rt_retain(v_1812);
rt_retain(rt_rec_get(vn_t6354, 1));
});
VN_OWN Val vn_t6353 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6352, vn_t6353)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6355 = ({
VN_OWN Val vn_t6357 = rt_retain(v_1812);
rt_retain(rt_rec_get(vn_t6357, 2));
});
VN_OWN Val vn_t6356 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t6355, vn_t6356)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6358 = rt_retain(v_1811);
VN_OWN Val vn_t6359 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t6358, vn_t6359)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1809);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1808);
Val vn_ta_1 = ({
VN_OWN Val vn_t6360 = rt_retain(v_1809);
VN_OWN Val vn_t6361 = rt_int((int64_t)1LL);
rt_add(vn_t6360, vn_t6361);
});
Val vn_ta_2 = rt_retain(v_1810);
Val vn_ta_3 = ({
VN_OWN Val vn_t6362 = rt_retain(v_1811);
VN_OWN Val vn_t6363 = rt_int((int64_t)1LL);
rt_sub(vn_t6362, vn_t6363);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_1808);
Val vn_ta_1 = ({
VN_OWN Val vn_t6364 = rt_retain(v_1809);
VN_OWN Val vn_t6365 = rt_int((int64_t)1LL);
rt_add(vn_t6364, vn_t6365);
});
Val vn_ta_2 = rt_retain(v_1810);
Val vn_ta_3 = rt_retain(v_1811);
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
if (!vn_t6330) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_391_parseHandleClauseSlice(Val *env, Val *args) {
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
VN_OWN Val vn_t6366 = rt_retain(args[0]);
VN_OWN Val vn_t6367 = rt_retain(args[1]);
VN_OWN Val vn_t6368 = rt_retain(args[2]);
VN_OWN Val vn_t6369 = rt_retain(args[3]);
int vn_t6370 = 0;
if (!vn_t6370) {
VN_OWN Val v_1813 = rt_retain(vn_t6366);
VN_OWN Val v_1814 = rt_retain(vn_t6367);
VN_OWN Val v_1815 = rt_retain(vn_t6368);
VN_OWN Val v_1816 = rt_retain(vn_t6369);
vn_t6370 = 1;
{
{ VN_OWN Val v_1817 = ({
VN_OWN Val vn_t6371 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t6371});
});
{ VN_OWN Val v_1818 = ({
VN_OWN Val vn_t6372 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t6372});
});
{ VN_OWN Val v_1819 = ({
VN_OWN Val vn_t6373 = rt_int((int64_t)2LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t6373});
});
{ VN_OWN Val v_1820 = ({
VN_OWN Val vn_t6374 = rt_retain(g_ctor_0);
rt_array_new(vn_t6374);
});
{ VN_OWN Val v_1821 = ({
VN_OWN Val vn_t6375 = rt_retain(v_1817);
VN_OWN Val vn_t6376 = rt_retain(v_1813);
VN_OWN Val vn_t6377 = rt_retain(v_1814);
VN_OWN Val vn_t6378 = rt_retain(v_1820);
rt_call_top(fn_293_copyArrayRange, 4, (Val[]){vn_t6375, vn_t6376, vn_t6377, vn_t6378});
});
{ VN_OWN Val v_1822 = ({
VN_OWN Val vn_t6379 = rt_retain(g_ctor_25);
VN_OWN Val vn_t6380 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6381 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6382 = rt_int((int64_t)0LL);
rt_call_top(fn_150_mkToken, 4, (Val[]){vn_t6379, vn_t6380, vn_t6381, vn_t6382});
});
{ VN_OWN Val v_1823 = ({
VN_OWN Val vn_t6383 = rt_retain(v_1820);
VN_OWN Val vn_t6384 = rt_retain(v_1822);
(rt_array_push(vn_t6383, vn_t6384), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1824 = ({
VN_OWN Val vn_t6385 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6386 = rt_retain(v_1820);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6385, vn_t6386});
});
{ VN_OWN Val v_1825 = ({
VN_OWN Val vn_t6387 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6388 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6387, vn_t6388});
});
{ VN_OWN Val v_1826 = ({
VN_OWN Val vn_t6389 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6390 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6389, vn_t6390});
});
{ VN_OWN Val v_1827 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6391 = rt_str_new("return", 6);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t6391});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1828 = ({
VN_OWN Val vn_t6392 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6392});
});
({
VN_OWN Val v_1829 = ({
VN_OWN Val vn_t6393 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t6393});
});
({
VN_OWN Val v_1830 = ({
VN_OWN Val vn_t6394 = rt_str_new("->", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t6394});
});
({
VN_OWN Val v_1831 = ({
VN_OWN Val vn_t6395 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t6395});
});
({
VN_OWN Val v_1832 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6396 = ({
VN_OWN Val vn_t6398 = rt_retain(v_1816);
VN_OWN Val vn_t6399 = rt_int((int64_t)0LL);
rt_array_get(vn_t6398, vn_t6399);
});
VN_OWN Val vn_t6397 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t6396, vn_t6397)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6400 = rt_str_new("duplicate return clause in handle", 33);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6400});
})) : (({
VN_OWN Val vn_t6401 = rt_retain(v_1816);
VN_OWN Val vn_t6402 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6403 = ({
VN_OWN Val vn_t6404 = rt_retain(v_1829);
VN_OWN Val vn_t6405 = rt_retain(v_1831);
rt_alloc_rec(2, (const uint32_t[]){11, 33}, (const Val[]){vn_t6404, vn_t6405});
});
(rt_array_set(vn_t6401, vn_t6402, vn_t6403), rt_retain(g_ctor_0));
}));
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_1833 = ({
VN_OWN Val vn_t6407 = ({
VN_OWN Val vn_t6406 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6406});
});
rt_retain(rt_rec_get(vn_t6407, 3));
});
({
VN_OWN Val v_1834 = ({
VN_OWN Val vn_t6408 = rt_retain(g_ctor_0);
rt_call_top(fn_384_parseHandlerKind, 1, (Val[]){vn_t6408});
});
({
VN_OWN Val v_1835 = ({
VN_OWN Val vn_t6409 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t6409});
});
({
VN_OWN Val v_1836 = ({
VN_OWN Val vn_t6410 = rt_retain(g_ctor_0);
rt_array_new(vn_t6410);
});
({
VN_OWN Val v_1837 = ({
VN_OWN Val vn_t6411 = rt_retain(v_1836);
rt_call_top(fn_396_parseHandleClausePats, 1, (Val[]){vn_t6411});
});
({
VN_OWN Val v_1838 = ({
VN_OWN Val vn_t6412 = rt_str_new("->", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t6412});
});
({
VN_OWN Val v_1839 = ({
VN_OWN Val vn_t6413 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t6413});
});
({
VN_OWN Val v_1840 = ({
VN_OWN Val vn_t6414 = rt_retain(v_1815);
VN_OWN Val vn_t6415 = ({
VN_OWN Val vn_t6416 = rt_retain(v_1834);
VN_OWN Val vn_t6417 = rt_retain(v_1835);
VN_OWN Val vn_t6418 = rt_retain(v_1836);
VN_OWN Val vn_t6419 = rt_retain(v_1839);
VN_OWN Val vn_t6420 = rt_retain(v_1833);
rt_alloc_rec(5, (const uint32_t[]){110, 111, 112, 113, 114}, (const Val[]){vn_t6416, vn_t6417, vn_t6418, vn_t6419, vn_t6420});
});
(rt_array_push(vn_t6414, vn_t6415), rt_retain(g_ctor_0));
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
{ VN_OWN Val v_1841 = ({
VN_OWN Val vn_t6421 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6422 = rt_retain(v_1817);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6421, vn_t6422});
});
{ VN_OWN Val v_1842 = ({
VN_OWN Val vn_t6423 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6424 = rt_retain(v_1818);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6423, vn_t6424});
});
{
VN_OWN Val vn_t6425 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6426 = rt_retain(v_1819);
vn_result = rt_tail_make(fn_204_pset, 2, (Val[]){vn_t6425, vn_t6426});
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
if (!vn_t6370) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_392_parseBraceHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t6427 = rt_retain(args[0]);
VN_OWN Val vn_t6428 = rt_retain(args[1]);
VN_OWN Val vn_t6429 = rt_retain(args[2]);
VN_OWN Val vn_t6430 = rt_retain(args[3]);
VN_OWN Val vn_t6431 = rt_retain(args[4]);
int vn_t6432 = 0;
if (!vn_t6432) {
VN_OWN Val v_1843 = rt_retain(vn_t6427);
VN_OWN Val v_1844 = rt_retain(vn_t6428);
VN_OWN Val v_1845 = rt_retain(vn_t6429);
VN_OWN Val v_1846 = rt_retain(vn_t6430);
VN_OWN Val v_1847 = rt_retain(vn_t6431);
vn_t6432 = 1;
{
{ VN_OWN Val v_1848 = ({
VN_OWN Val vn_t6433 = rt_retain(g_ctor_0);
rt_array_new(vn_t6433);
});
{ VN_OWN Val v_1849 = ({
VN_OWN Val vn_t6434 = rt_retain(v_1848);
VN_OWN Val vn_t6435 = ({
VN_OWN Val vn_t6436 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6437 = rt_int((int64_t)1LL);
rt_sub(vn_t6436, vn_t6437);
});
(rt_array_push(vn_t6434, vn_t6435), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1850 = ({
VN_OWN Val vn_t6438 = rt_retain(v_1843);
VN_OWN Val vn_t6439 = rt_retain(v_1844);
VN_OWN Val vn_t6440 = rt_retain(v_1845);
VN_OWN Val vn_t6441 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6442 = rt_retain(v_1848);
VN_OWN Val vn_t6443 = rt_retain(v_1846);
VN_OWN Val vn_t6444 = rt_retain(v_1847);
rt_call_top(fn_393_parseBraceHandleScan, 7, (Val[]){vn_t6438, vn_t6439, vn_t6440, vn_t6441, vn_t6442, vn_t6443, vn_t6444});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t6432) rt_match_fail();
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
Val fn_393_parseBraceHandleScan(Val *env, Val *args) {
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
VN_OWN Val vn_t6445 = rt_retain(args[0]);
VN_OWN Val vn_t6446 = rt_retain(args[1]);
VN_OWN Val vn_t6447 = rt_retain(args[2]);
VN_OWN Val vn_t6448 = rt_retain(args[3]);
VN_OWN Val vn_t6449 = rt_retain(args[4]);
VN_OWN Val vn_t6450 = rt_retain(args[5]);
VN_OWN Val vn_t6451 = rt_retain(args[6]);
int vn_t6452 = 0;
if (!vn_t6452) {
VN_OWN Val v_1851 = rt_retain(vn_t6445);
VN_OWN Val v_1852 = rt_retain(vn_t6446);
VN_OWN Val v_1853 = rt_retain(vn_t6447);
VN_OWN Val v_1854 = rt_retain(vn_t6448);
VN_OWN Val v_1855 = rt_retain(vn_t6449);
VN_OWN Val v_1856 = rt_retain(vn_t6450);
VN_OWN Val v_1857 = rt_retain(vn_t6451);
vn_t6452 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6453 = rt_retain(v_1852);
VN_OWN Val vn_t6454 = rt_retain(v_1853);
rt_retain(vn_bool(rt_ge(vn_t6453, vn_t6454)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1858 = ({
VN_OWN Val vn_t6455 = rt_retain(v_1855);
VN_OWN Val vn_t6456 = rt_int((int64_t)0LL);
rt_array_get(vn_t6455, vn_t6456);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6457 = rt_retain(v_1858);
VN_OWN Val vn_t6458 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t6457, vn_t6458)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6459 = rt_retain(v_1858);
VN_OWN Val vn_t6460 = rt_retain(v_1853);
VN_OWN Val vn_t6461 = rt_retain(v_1856);
VN_OWN Val vn_t6462 = rt_retain(v_1857);
vn_result = rt_tail_make(fn_391_parseHandleClauseSlice, 4, (Val[]){vn_t6459, vn_t6460, vn_t6461, vn_t6462});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_1859 = ({
VN_OWN Val vn_t6463 = rt_retain(v_1851);
VN_OWN Val vn_t6464 = rt_retain(v_1852);
rt_array_get(vn_t6463, vn_t6464);
});
{ VN_OWN Val v_1860 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6465 = rt_retain(v_1852);
VN_OWN Val vn_t6466 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t6465, vn_t6466)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6467 = rt_retain(v_1851);
VN_OWN Val vn_t6468 = ({
VN_OWN Val vn_t6469 = rt_retain(v_1852);
VN_OWN Val vn_t6470 = rt_int((int64_t)1LL);
rt_sub(vn_t6469, vn_t6470);
});
rt_array_get(vn_t6467, vn_t6468);
})) : (({
VN_OWN Val vn_t6471 = rt_retain(g_ctor_25);
VN_OWN Val vn_t6472 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6473 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6474 = rt_int((int64_t)0LL);
rt_call_top(fn_150_mkToken, 4, (Val[]){vn_t6471, vn_t6472, vn_t6473, vn_t6474});
}));
});
{ VN_OWN Val v_1861 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6475 = rt_retain(v_1854);
VN_OWN Val vn_t6476 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6475, vn_t6476)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6477 = ({
VN_OWN Val vn_t6479 = rt_retain(v_1859);
VN_OWN Val vn_t6480 = rt_retain(v_1860);
rt_call_top(fn_388_isHandleClauseStartTok, 2, (Val[]){vn_t6479, vn_t6480});
});
VN_OWN Val vn_t6478 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6477, vn_t6478)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1862 = ({
VN_OWN Val vn_t6481 = rt_retain(v_1855);
VN_OWN Val vn_t6482 = rt_int((int64_t)0LL);
rt_array_get(vn_t6481, vn_t6482);
});
({
VN_OWN Val v_1863 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6483 = rt_retain(v_1862);
VN_OWN Val vn_t6484 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t6483, vn_t6484)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6485 = rt_retain(v_1862);
VN_OWN Val vn_t6486 = rt_retain(v_1852);
VN_OWN Val vn_t6487 = rt_retain(v_1856);
VN_OWN Val vn_t6488 = rt_retain(v_1857);
rt_call_top(fn_391_parseHandleClauseSlice, 4, (Val[]){vn_t6485, vn_t6486, vn_t6487, vn_t6488});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t6489 = rt_retain(v_1855);
VN_OWN Val vn_t6490 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6491 = rt_retain(v_1852);
(rt_array_set(vn_t6489, vn_t6490, vn_t6491), rt_retain(g_ctor_0));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1864 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6492 = ({
VN_OWN Val vn_t6494 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6494, 1));
});
VN_OWN Val vn_t6493 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6492, vn_t6493)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6495 = ({
VN_OWN Val vn_t6497 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6497, 2));
});
VN_OWN Val vn_t6496 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t6495, vn_t6496)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6498 = ({
VN_OWN Val vn_t6500 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6500, 2));
});
VN_OWN Val vn_t6499 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t6498, vn_t6499)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6501 = ({
VN_OWN Val vn_t6503 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6503, 2));
});
VN_OWN Val vn_t6502 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t6501, vn_t6502)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6504 = rt_retain(v_1854);
VN_OWN Val vn_t6505 = rt_int((int64_t)1LL);
rt_add(vn_t6504, vn_t6505);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6506 = ({
VN_OWN Val vn_t6508 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6508, 1));
});
VN_OWN Val vn_t6507 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6506, vn_t6507)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6509 = ({
VN_OWN Val vn_t6511 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6511, 2));
});
VN_OWN Val vn_t6510 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t6509, vn_t6510)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6512 = ({
VN_OWN Val vn_t6514 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6514, 2));
});
VN_OWN Val vn_t6513 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t6512, vn_t6513)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6515 = ({
VN_OWN Val vn_t6517 = rt_retain(v_1859);
rt_retain(rt_rec_get(vn_t6517, 2));
});
VN_OWN Val vn_t6516 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t6515, vn_t6516)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6518 = rt_retain(v_1854);
VN_OWN Val vn_t6519 = rt_int((int64_t)1LL);
rt_sub(vn_t6518, vn_t6519);
})) : (rt_retain(v_1854));
}));
});
Val vn_ta_0 = rt_retain(v_1851);
Val vn_ta_1 = ({
VN_OWN Val vn_t6520 = rt_retain(v_1852);
VN_OWN Val vn_t6521 = rt_int((int64_t)1LL);
rt_add(vn_t6520, vn_t6521);
});
Val vn_ta_2 = rt_retain(v_1853);
Val vn_ta_3 = rt_retain(v_1864);
Val vn_ta_4 = rt_retain(v_1855);
Val vn_ta_5 = rt_retain(v_1856);
Val vn_ta_6 = rt_retain(v_1857);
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
if (!vn_t6452) rt_match_fail();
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
Val fn_394_parseHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6522 = rt_retain(args[0]);
int vn_t6523 = 0;
if (!vn_t6523) {
if (rt_is_adt(vn_t6522) && rt_adt_tag(vn_t6522) == 0) {
vn_t6523 = 1;
{
{ VN_OWN Val v_1865 = ({
VN_OWN Val vn_t6524 = rt_str_new("handle", 6);
rt_call_top(fn_217_expectKw, 1, (Val[]){vn_t6524});
});
{ VN_OWN Val v_1866 = ({
VN_OWN Val vn_t6525 = rt_int((int64_t)1LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t6525});
});
{ VN_OWN Val v_1867 = ({
VN_OWN Val vn_t6526 = rt_int((int64_t)0LL);
rt_call_top(fn_203_pget, 1, (Val[]){vn_t6526});
});
{ VN_OWN Val v_1868 = ({
VN_OWN Val vn_t6527 = rt_retain(v_1867);
VN_OWN Val vn_t6528 = rt_retain(v_1866);
VN_OWN Val vn_t6529 = ({
VN_OWN Val vn_t6530 = rt_retain(v_1867);
rt_array_length(vn_t6530);
});
VN_OWN Val vn_t6531 = rt_int((int64_t)0LL);
rt_call_top(fn_389_findHandleBraceIdx, 4, (Val[]){vn_t6527, vn_t6528, vn_t6529, vn_t6531});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6532 = rt_retain(v_1868);
VN_OWN Val vn_t6533 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t6532, vn_t6533)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1869 = ({
VN_OWN Val vn_t6534 = rt_retain(v_1866);
VN_OWN Val vn_t6535 = rt_retain(v_1868);
rt_call_top(fn_283_parseSliceExpr, 2, (Val[]){vn_t6534, vn_t6535});
});
{ VN_OWN Val v_1870 = ({
VN_OWN Val vn_t6536 = rt_retain(v_1867);
VN_OWN Val vn_t6537 = ({
VN_OWN Val vn_t6538 = rt_retain(v_1868);
VN_OWN Val vn_t6539 = rt_int((int64_t)1LL);
rt_add(vn_t6538, vn_t6539);
});
VN_OWN Val vn_t6540 = ({
VN_OWN Val vn_t6541 = rt_retain(v_1867);
rt_array_length(vn_t6541);
});
VN_OWN Val vn_t6542 = rt_int((int64_t)1LL);
rt_call_top(fn_390_findBraceCloseFrom, 4, (Val[]){vn_t6536, vn_t6537, vn_t6540, vn_t6542});
});
{ VN_OWN Val v_1871 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6543 = rt_retain(v_1870);
VN_OWN Val vn_t6544 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t6543, vn_t6544)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6545 = rt_str_new("unterminated brace handler block", 32);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6545});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1872 = ({
VN_OWN Val vn_t6546 = rt_retain(g_ctor_0);
rt_array_new(vn_t6546);
});
{ VN_OWN Val v_1873 = ({
VN_OWN Val vn_t6547 = rt_retain(g_ctor_0);
rt_array_new(vn_t6547);
});
{ VN_OWN Val v_1874 = ({
VN_OWN Val vn_t6548 = rt_retain(v_1873);
VN_OWN Val vn_t6549 = rt_int((int64_t)0LL);
(rt_array_push(vn_t6548, vn_t6549), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1875 = ({
VN_OWN Val vn_t6550 = rt_retain(v_1867);
VN_OWN Val vn_t6551 = ({
VN_OWN Val vn_t6552 = rt_retain(v_1868);
VN_OWN Val vn_t6553 = rt_int((int64_t)1LL);
rt_add(vn_t6552, vn_t6553);
});
VN_OWN Val vn_t6554 = rt_retain(v_1870);
VN_OWN Val vn_t6555 = rt_retain(v_1872);
VN_OWN Val vn_t6556 = rt_retain(v_1873);
rt_call_top(fn_392_parseBraceHandleClauses, 5, (Val[]){vn_t6550, vn_t6551, vn_t6554, vn_t6555, vn_t6556});
});
{ VN_OWN Val v_1876 = ({
VN_OWN Val vn_t6557 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6558 = ({
VN_OWN Val vn_t6559 = rt_retain(v_1870);
VN_OWN Val vn_t6560 = rt_int((int64_t)1LL);
rt_add(vn_t6559, vn_t6560);
});
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6557, vn_t6558});
});
vn_result = ({
VN_OWN Val vn_t6561 = rt_retain(g_ctor_45);
VN_OWN Val vn_t6562 = rt_retain(v_1869);
VN_OWN Val vn_t6563 = ({
VN_OWN Val vn_t6564 = rt_retain(v_1873);
VN_OWN Val vn_t6565 = rt_int((int64_t)0LL);
rt_array_get(vn_t6564, vn_t6565);
});
VN_OWN Val vn_t6566 = rt_retain(v_1872);
rt_alloc_rec(4, (const uint32_t[]){7, 115, 108, 109}, (const Val[]){vn_t6561, vn_t6562, vn_t6563, vn_t6566});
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
{ VN_OWN Val v_1877 = ({
VN_OWN Val vn_t6567 = rt_retain(g_ctor_0);
rt_call_top(fn_221_pExprStart, 1, (Val[]){vn_t6567});
});
{ VN_OWN Val v_1878 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6568 = ({
VN_OWN Val vn_t6571 = ({
VN_OWN Val vn_t6570 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6570});
});
rt_retain(rt_rec_get(vn_t6571, 1));
});
VN_OWN Val vn_t6569 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6568, vn_t6569)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6572 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6572});
})) : (({
VN_OWN Val vn_t6573 = rt_str_new("expected newline after handle expression", 40);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6573});
}));
});
{ VN_OWN Val v_1879 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6574 = ({
VN_OWN Val vn_t6577 = ({
VN_OWN Val vn_t6576 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6576});
});
rt_retain(rt_rec_get(vn_t6577, 1));
});
VN_OWN Val vn_t6575 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t6574, vn_t6575)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6578 = rt_str_new("expected indented handler clauses", 33);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6578});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1880 = ({
VN_OWN Val vn_t6579 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6579});
});
{ VN_OWN Val v_1881 = ({
VN_OWN Val vn_t6580 = rt_retain(g_ctor_0);
rt_array_new(vn_t6580);
});
{ VN_OWN Val v_1882 = ({
VN_OWN Val vn_t6581 = rt_retain(g_ctor_0);
rt_array_new(vn_t6581);
});
{ VN_OWN Val v_1883 = ({
VN_OWN Val vn_t6582 = rt_retain(v_1882);
VN_OWN Val vn_t6583 = rt_int((int64_t)0LL);
(rt_array_push(vn_t6582, vn_t6583), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1884 = ({
VN_OWN Val vn_t6584 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6584});
});
{ VN_OWN Val v_1885 = ({
VN_OWN Val vn_t6585 = rt_retain(v_1881);
VN_OWN Val vn_t6586 = rt_retain(v_1882);
rt_call_top(fn_395_parseHandleClauses, 2, (Val[]){vn_t6585, vn_t6586});
});
{ VN_OWN Val v_1886 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6587 = ({
VN_OWN Val vn_t6590 = ({
VN_OWN Val vn_t6589 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6589});
});
rt_retain(rt_rec_get(vn_t6590, 1));
});
VN_OWN Val vn_t6588 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t6587, vn_t6588)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6591 = rt_str_new("unterminated handle expression", 30);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6591});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1887 = ({
VN_OWN Val vn_t6592 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6592});
});
vn_result = ({
VN_OWN Val vn_t6593 = rt_retain(g_ctor_45);
VN_OWN Val vn_t6594 = rt_retain(v_1877);
VN_OWN Val vn_t6595 = ({
VN_OWN Val vn_t6596 = rt_retain(v_1882);
VN_OWN Val vn_t6597 = rt_int((int64_t)0LL);
rt_array_get(vn_t6596, vn_t6597);
});
VN_OWN Val vn_t6598 = rt_retain(v_1881);
rt_alloc_rec(4, (const uint32_t[]){7, 115, 108, 109}, (const Val[]){vn_t6593, vn_t6594, vn_t6595, vn_t6598});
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
if (!vn_t6523) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_395_parseHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6599 = rt_retain(args[0]);
VN_OWN Val vn_t6600 = rt_retain(args[1]);
int vn_t6601 = 0;
if (!vn_t6601) {
VN_OWN Val v_1888 = rt_retain(vn_t6599);
VN_OWN Val v_1889 = rt_retain(vn_t6600);
vn_t6601 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6602 = ({
VN_OWN Val vn_t6605 = ({
VN_OWN Val vn_t6604 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6604});
});
rt_retain(rt_rec_get(vn_t6605, 1));
});
VN_OWN Val vn_t6603 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t6602, vn_t6603)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6606 = ({
VN_OWN Val vn_t6609 = ({
VN_OWN Val vn_t6608 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6608});
});
rt_retain(rt_rec_get(vn_t6609, 1));
});
VN_OWN Val vn_t6607 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6606, vn_t6607)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6610 = rt_str_new("unterminated handle expression", 30);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t6610});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1890 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6611 = rt_str_new("return", 6);
rt_call_top(fn_213_isKw, 1, (Val[]){vn_t6611});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1891 = ({
VN_OWN Val vn_t6612 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6612});
});
({
VN_OWN Val v_1892 = ({
VN_OWN Val vn_t6613 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t6613});
});
({
VN_OWN Val v_1893 = ({
VN_OWN Val vn_t6614 = rt_str_new("->", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t6614});
});
({
VN_OWN Val v_1894 = ({
VN_OWN Val vn_t6615 = rt_retain(g_ctor_0);
rt_call_top(fn_271_parseBranch, 1, (Val[]){vn_t6615});
});
({
VN_OWN Val v_1895 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6616 = ({
VN_OWN Val vn_t6618 = rt_retain(v_1889);
VN_OWN Val vn_t6619 = rt_int((int64_t)0LL);
rt_array_get(vn_t6618, vn_t6619);
});
VN_OWN Val vn_t6617 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t6616, vn_t6617)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6620 = rt_str_new("duplicate return clause in handle", 33);
rt_call_top(fn_210_perr, 1, (Val[]){vn_t6620});
})) : (({
VN_OWN Val vn_t6621 = rt_retain(v_1889);
VN_OWN Val vn_t6622 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6623 = ({
VN_OWN Val vn_t6624 = rt_retain(v_1892);
VN_OWN Val vn_t6625 = rt_retain(v_1894);
rt_alloc_rec(2, (const uint32_t[]){11, 33}, (const Val[]){vn_t6624, vn_t6625});
});
(rt_array_set(vn_t6621, vn_t6622, vn_t6623), rt_retain(g_ctor_0));
}));
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_1896 = ({
VN_OWN Val vn_t6627 = ({
VN_OWN Val vn_t6626 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6626});
});
rt_retain(rt_rec_get(vn_t6627, 3));
});
({
VN_OWN Val v_1897 = ({
VN_OWN Val vn_t6628 = rt_retain(g_ctor_0);
rt_call_top(fn_384_parseHandlerKind, 1, (Val[]){vn_t6628});
});
({
VN_OWN Val v_1898 = ({
VN_OWN Val vn_t6629 = rt_retain(g_ctor_0);
rt_call_top(fn_232_parseQualifiedName, 1, (Val[]){vn_t6629});
});
({
VN_OWN Val v_1899 = ({
VN_OWN Val vn_t6630 = rt_retain(g_ctor_0);
rt_array_new(vn_t6630);
});
({
VN_OWN Val v_1900 = ({
VN_OWN Val vn_t6631 = rt_retain(v_1899);
rt_call_top(fn_396_parseHandleClausePats, 1, (Val[]){vn_t6631});
});
({
VN_OWN Val v_1901 = ({
VN_OWN Val vn_t6632 = rt_str_new("->", 2);
rt_call_top(fn_216_expectSym, 1, (Val[]){vn_t6632});
});
({
VN_OWN Val v_1902 = ({
VN_OWN Val vn_t6633 = rt_retain(g_ctor_0);
rt_call_top(fn_271_parseBranch, 1, (Val[]){vn_t6633});
});
({
VN_OWN Val vn_t6634 = rt_retain(v_1888);
VN_OWN Val vn_t6635 = ({
VN_OWN Val vn_t6636 = rt_retain(v_1897);
VN_OWN Val vn_t6637 = rt_retain(v_1898);
VN_OWN Val vn_t6638 = rt_retain(v_1899);
VN_OWN Val vn_t6639 = rt_retain(v_1902);
VN_OWN Val vn_t6640 = rt_retain(v_1896);
rt_alloc_rec(5, (const uint32_t[]){110, 111, 112, 113, 114}, (const Val[]){vn_t6636, vn_t6637, vn_t6638, vn_t6639, vn_t6640});
});
(rt_array_push(vn_t6634, vn_t6635), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_1903 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6641 = ({
VN_OWN Val vn_t6644 = ({
VN_OWN Val vn_t6643 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6643});
});
rt_retain(rt_rec_get(vn_t6644, 1));
});
VN_OWN Val vn_t6642 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6641, vn_t6642)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6645 = rt_retain(g_ctor_0);
rt_call_top(fn_207_padvance, 1, (Val[]){vn_t6645});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1904 = ({
VN_OWN Val vn_t6646 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6646});
});
Val vn_ta_0 = rt_retain(v_1888);
Val vn_ta_1 = rt_retain(v_1889);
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
if (!vn_t6601) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_396_parseHandleClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6647 = rt_retain(args[0]);
int vn_t6648 = 0;
if (!vn_t6648) {
VN_OWN Val v_1905 = rt_retain(vn_t6647);
vn_t6648 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6649 = rt_str_new("->", 2);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t6649});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6650 = ({
VN_OWN Val vn_t6653 = ({
VN_OWN Val vn_t6652 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6652});
});
rt_retain(rt_rec_get(vn_t6653, 1));
});
VN_OWN Val vn_t6651 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6650, vn_t6651)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6654 = ({
VN_OWN Val vn_t6657 = ({
VN_OWN Val vn_t6656 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6656});
});
rt_retain(rt_rec_get(vn_t6657, 1));
});
VN_OWN Val vn_t6655 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t6654, vn_t6655)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6658 = ({
VN_OWN Val vn_t6661 = ({
VN_OWN Val vn_t6660 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6660});
});
rt_retain(rt_rec_get(vn_t6661, 1));
});
VN_OWN Val vn_t6659 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6658, vn_t6659)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6662 = rt_str_new("expected '->' in handler clause", 31);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t6662});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1906 = ({
VN_OWN Val vn_t6663 = rt_retain(v_1905);
VN_OWN Val vn_t6664 = ({
VN_OWN Val vn_t6665 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t6665});
});
(rt_array_push(vn_t6663, vn_t6664), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1905);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t6648) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_397_parseClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6666 = rt_retain(args[0]);
int vn_t6667 = 0;
if (!vn_t6667) {
VN_OWN Val v_1907 = rt_retain(vn_t6666);
vn_t6667 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6668 = rt_str_new("=", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t6668});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6669 = rt_str_new("|", 1);
rt_call_top(fn_212_isSym, 1, (Val[]){vn_t6669});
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
VN_OWN Val vn_t6670 = ({
VN_OWN Val vn_t6673 = ({
VN_OWN Val vn_t6672 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6672});
});
rt_retain(rt_rec_get(vn_t6673, 1));
});
VN_OWN Val vn_t6671 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6670, vn_t6671)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6674 = ({
VN_OWN Val vn_t6677 = ({
VN_OWN Val vn_t6676 = rt_int((int64_t)1LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t6676});
});
rt_retain(rt_rec_get(vn_t6677, 1));
});
VN_OWN Val vn_t6675 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t6674, vn_t6675)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6678 = ({
VN_OWN Val vn_t6681 = ({
VN_OWN Val vn_t6680 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t6680});
});
rt_retain(rt_rec_get(vn_t6681, 1));
});
VN_OWN Val vn_t6679 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6678, vn_t6679)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6682 = ({
VN_OWN Val vn_t6685 = ({
VN_OWN Val vn_t6684 = rt_int((int64_t)2LL);
rt_call_top(fn_206_ppeek, 1, (Val[]){vn_t6684});
});
rt_retain(rt_rec_get(vn_t6685, 2));
});
VN_OWN Val vn_t6683 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t6682, vn_t6683)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6686 = ({
VN_OWN Val vn_t6689 = ({
VN_OWN Val vn_t6688 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6688});
});
rt_retain(rt_rec_get(vn_t6689, 1));
});
VN_OWN Val vn_t6687 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t6686, vn_t6687)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6690 = ({
VN_OWN Val vn_t6693 = ({
VN_OWN Val vn_t6692 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6692});
});
rt_retain(rt_rec_get(vn_t6693, 1));
});
VN_OWN Val vn_t6691 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t6690, vn_t6691)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6694 = ({
VN_OWN Val vn_t6697 = ({
VN_OWN Val vn_t6696 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6696});
});
rt_retain(rt_rec_get(vn_t6697, 1));
});
VN_OWN Val vn_t6695 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6694, vn_t6695)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6698 = rt_str_new("expected '=' in function clause", 31);
vn_result = rt_tail_make(fn_210_perr, 1, (Val[]){vn_t6698});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1908 = ({
VN_OWN Val vn_t6699 = rt_retain(v_1907);
VN_OWN Val vn_t6700 = ({
VN_OWN Val vn_t6701 = rt_retain(g_ctor_0);
rt_call_top(fn_234_parsePatAtom, 1, (Val[]){vn_t6701});
});
(rt_array_push(vn_t6699, vn_t6700), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1907);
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
if (!vn_t6667) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_398_prescanFixities(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6702 = rt_retain(args[0]);
int vn_t6703 = 0;
if (!vn_t6703) {
VN_OWN Val v_1909 = rt_retain(vn_t6702);
vn_t6703 = 1;
{
{ VN_OWN Val v_1910 = ({
VN_OWN Val vn_t6704 = rt_retain(v_1909);
rt_array_length(vn_t6704);
});
{ VN_OWN Val v_1911 = ({
VN_OWN Val vn_t6705 = rt_retain(v_1909);
VN_OWN Val vn_t6706 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6707 = rt_retain(v_1910);
rt_call_top(fn_399_prescanFixitiesGo, 3, (Val[]){vn_t6705, vn_t6706, vn_t6707});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t6703) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_399_prescanFixitiesGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6708 = rt_retain(args[0]);
VN_OWN Val vn_t6709 = rt_retain(args[1]);
VN_OWN Val vn_t6710 = rt_retain(args[2]);
int vn_t6711 = 0;
if (!vn_t6711) {
VN_OWN Val v_1912 = rt_retain(vn_t6708);
VN_OWN Val v_1913 = rt_retain(vn_t6709);
VN_OWN Val v_1914 = rt_retain(vn_t6710);
vn_t6711 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6712 = rt_retain(v_1913);
VN_OWN Val vn_t6713 = rt_retain(v_1914);
rt_retain(vn_bool(rt_ge(vn_t6712, vn_t6713)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1915 = ({
VN_OWN Val vn_t6714 = rt_retain(v_1912);
VN_OWN Val vn_t6715 = rt_retain(v_1913);
rt_array_get(vn_t6714, vn_t6715);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6716 = ({
VN_OWN Val vn_t6718 = rt_retain(v_1915);
rt_retain(rt_rec_get(vn_t6718, 1));
});
VN_OWN Val vn_t6717 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t6716, vn_t6717)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6719 = ({
VN_OWN Val vn_t6721 = rt_retain(v_1915);
rt_retain(rt_rec_get(vn_t6721, 2));
});
VN_OWN Val vn_t6720 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t6719, vn_t6720)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6722 = ({
VN_OWN Val vn_t6724 = rt_retain(v_1915);
rt_retain(rt_rec_get(vn_t6724, 2));
});
VN_OWN Val vn_t6723 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t6722, vn_t6723)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6725 = ({
VN_OWN Val vn_t6727 = rt_retain(v_1915);
rt_retain(rt_rec_get(vn_t6727, 2));
});
VN_OWN Val vn_t6726 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t6725, vn_t6726)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1916 = ({
VN_OWN Val vn_t6728 = rt_retain(v_1912);
VN_OWN Val vn_t6729 = rt_retain(v_1913);
VN_OWN Val vn_t6730 = rt_retain(v_1914);
VN_OWN Val vn_t6731 = ({
VN_OWN Val vn_t6732 = rt_retain(v_1915);
rt_retain(rt_rec_get(vn_t6732, 2));
});
rt_call_top(fn_400_prescanFixityAt, 4, (Val[]){vn_t6728, vn_t6729, vn_t6730, vn_t6731});
});
Val vn_ta_0 = rt_retain(v_1912);
Val vn_ta_1 = ({
VN_OWN Val vn_t6733 = rt_retain(v_1913);
VN_OWN Val vn_t6734 = rt_int((int64_t)1LL);
rt_add(vn_t6733, vn_t6734);
});
Val vn_ta_2 = rt_retain(v_1914);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_1912);
Val vn_ta_1 = ({
VN_OWN Val vn_t6735 = rt_retain(v_1913);
VN_OWN Val vn_t6736 = rt_int((int64_t)1LL);
rt_add(vn_t6735, vn_t6736);
});
Val vn_ta_2 = rt_retain(v_1914);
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
if (!vn_t6711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_400_prescanFixityAt(Val *env, Val *args) {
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
VN_OWN Val vn_t6737 = rt_retain(args[0]);
VN_OWN Val vn_t6738 = rt_retain(args[1]);
VN_OWN Val vn_t6739 = rt_retain(args[2]);
VN_OWN Val vn_t6740 = rt_retain(args[3]);
int vn_t6741 = 0;
if (!vn_t6741) {
VN_OWN Val v_1917 = rt_retain(vn_t6737);
VN_OWN Val v_1918 = rt_retain(vn_t6738);
VN_OWN Val v_1919 = rt_retain(vn_t6739);
VN_OWN Val v_1920 = rt_retain(vn_t6740);
vn_t6741 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6742 = ({
VN_OWN Val vn_t6744 = rt_retain(v_1918);
VN_OWN Val vn_t6745 = rt_int((int64_t)2LL);
rt_add(vn_t6744, vn_t6745);
});
VN_OWN Val vn_t6743 = rt_retain(v_1919);
rt_retain(vn_bool(rt_lt(vn_t6742, vn_t6743)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1921 = ({
VN_OWN Val vn_t6746 = rt_retain(v_1917);
VN_OWN Val vn_t6747 = ({
VN_OWN Val vn_t6748 = rt_retain(v_1918);
VN_OWN Val vn_t6749 = rt_int((int64_t)1LL);
rt_add(vn_t6748, vn_t6749);
});
rt_array_get(vn_t6746, vn_t6747);
});
{ VN_OWN Val v_1922 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6750 = rt_retain(v_1920);
VN_OWN Val vn_t6751 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t6750, vn_t6751)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6752 = rt_retain(v_1920);
VN_OWN Val vn_t6753 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t6752, vn_t6753)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6754 = ({
VN_OWN Val vn_t6756 = rt_retain(v_1921);
rt_retain(rt_rec_get(vn_t6756, 1));
});
VN_OWN Val vn_t6755 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t6754, vn_t6755)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6757 = rt_retain(v_1917);
VN_OWN Val vn_t6758 = ({
VN_OWN Val vn_t6759 = rt_retain(v_1918);
VN_OWN Val vn_t6760 = rt_int((int64_t)2LL);
rt_add(vn_t6759, vn_t6760);
});
VN_OWN Val vn_t6761 = rt_retain(v_1919);
VN_OWN Val vn_t6762 = ({
VN_OWN Val vn_t6763 = ({
VN_OWN Val vn_t6765 = ({
VN_OWN Val vn_t6767 = rt_retain(v_1921);
rt_retain(rt_rec_get(vn_t6767, 2));
});
VN_OWN Val vn_t6766 = rt_int((int64_t)4LL);
rt_mul(vn_t6765, vn_t6766);
});
VN_OWN Val vn_t6764 = rt_retain(v_1922);
rt_add(vn_t6763, vn_t6764);
});
vn_result = rt_tail_make(fn_401_prescanFixityOps, 4, (Val[]){vn_t6757, vn_t6758, vn_t6761, vn_t6762});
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
if (!vn_t6741) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_401_prescanFixityOps(Val *env, Val *args) {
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
VN_OWN Val vn_t6768 = rt_retain(args[0]);
VN_OWN Val vn_t6769 = rt_retain(args[1]);
VN_OWN Val vn_t6770 = rt_retain(args[2]);
VN_OWN Val vn_t6771 = rt_retain(args[3]);
int vn_t6772 = 0;
if (!vn_t6772) {
VN_OWN Val v_1923 = rt_retain(vn_t6768);
VN_OWN Val v_1924 = rt_retain(vn_t6769);
VN_OWN Val v_1925 = rt_retain(vn_t6770);
VN_OWN Val v_1926 = rt_retain(vn_t6771);
vn_t6772 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6773 = rt_retain(v_1924);
VN_OWN Val vn_t6774 = rt_retain(v_1925);
rt_retain(vn_bool(rt_ge(vn_t6773, vn_t6774)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1927 = ({
VN_OWN Val vn_t6775 = rt_retain(v_1923);
VN_OWN Val vn_t6776 = rt_retain(v_1924);
rt_array_get(vn_t6775, vn_t6776);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6777 = ({
VN_OWN Val vn_t6779 = rt_retain(v_1927);
rt_retain(rt_rec_get(vn_t6779, 1));
});
VN_OWN Val vn_t6778 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6777, vn_t6778)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6780 = ({
VN_OWN Val vn_t6782 = rt_retain(v_1927);
rt_retain(rt_rec_get(vn_t6782, 1));
});
VN_OWN Val vn_t6781 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t6780, vn_t6781)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1928 = ({
VN_OWN Val vn_t6783 = get_12_gFixities();
VN_OWN Val vn_t6784 = ({
VN_OWN Val vn_t6785 = rt_retain(v_1927);
rt_retain(rt_rec_get(vn_t6785, 2));
});
VN_OWN Val vn_t6786 = rt_retain(v_1926);
(rt_map_set(vn_t6783, vn_t6784, vn_t6786), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6787 = ({
VN_OWN Val vn_t6789 = rt_retain(v_1924);
VN_OWN Val vn_t6790 = rt_int((int64_t)1LL);
rt_add(vn_t6789, vn_t6790);
});
VN_OWN Val vn_t6788 = rt_retain(v_1925);
rt_retain(vn_bool(rt_lt(vn_t6787, vn_t6788)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1929 = ({
VN_OWN Val vn_t6791 = rt_retain(v_1923);
VN_OWN Val vn_t6792 = ({
VN_OWN Val vn_t6793 = rt_retain(v_1924);
VN_OWN Val vn_t6794 = rt_int((int64_t)1LL);
rt_add(vn_t6793, vn_t6794);
});
rt_array_get(vn_t6791, vn_t6792);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6795 = ({
VN_OWN Val vn_t6797 = rt_retain(v_1929);
rt_retain(rt_rec_get(vn_t6797, 1));
});
VN_OWN Val vn_t6796 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t6795, vn_t6796)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6798 = ({
VN_OWN Val vn_t6800 = rt_retain(v_1929);
rt_retain(rt_rec_get(vn_t6800, 2));
});
VN_OWN Val vn_t6799 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t6798, vn_t6799)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1923);
Val vn_ta_1 = ({
VN_OWN Val vn_t6801 = rt_retain(v_1924);
VN_OWN Val vn_t6802 = rt_int((int64_t)2LL);
rt_add(vn_t6801, vn_t6802);
});
Val vn_ta_2 = rt_retain(v_1925);
Val vn_ta_3 = rt_retain(v_1926);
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
if (!vn_t6772) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_402_parseModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6803 = rt_retain(args[0]);
VN_OWN Val vn_t6804 = rt_retain(args[1]);
int vn_t6805 = 0;
if (!vn_t6805) {
VN_OWN Val v_1930 = rt_retain(vn_t6803);
VN_OWN Val v_1931 = rt_retain(vn_t6804);
vn_t6805 = 1;
{
{ VN_OWN Val v_1932 = ({
VN_OWN Val vn_t6806 = ({
VN_OWN Val vn_t6807 = rt_retain(v_1931);
rt_read_file(vn_t6807);
});
VN_OWN Val vn_t6808 = rt_retain(v_1931);
rt_call_top(fn_201_lexSource, 2, (Val[]){vn_t6806, vn_t6808});
});
{ VN_OWN Val v_1933 = ({
VN_OWN Val vn_t6809 = rt_retain(v_1932);
rt_call_top(fn_398_prescanFixities, 1, (Val[]){vn_t6809});
});
{ VN_OWN Val v_1934 = ({
VN_OWN Val vn_t6810 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6811 = rt_retain(v_1932);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6810, vn_t6811});
});
{ VN_OWN Val v_1935 = ({
VN_OWN Val vn_t6812 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6813 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6812, vn_t6813});
});
{ VN_OWN Val v_1936 = ({
VN_OWN Val vn_t6814 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6815 = rt_int((int64_t)0LL);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6814, vn_t6815});
});
{ VN_OWN Val v_1937 = ({
VN_OWN Val vn_t6816 = rt_int((int64_t)3LL);
VN_OWN Val vn_t6817 = rt_retain(v_1931);
rt_call_top(fn_204_pset, 2, (Val[]){vn_t6816, vn_t6817});
});
{ VN_OWN Val v_1938 = ({
VN_OWN Val vn_t6818 = rt_retain(g_ctor_0);
rt_array_new(vn_t6818);
});
{ VN_OWN Val v_1939 = ({
VN_OWN Val vn_t6819 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6819});
});
{ VN_OWN Val v_1940 = ({
VN_OWN Val vn_t6820 = rt_retain(v_1938);
rt_call_top(fn_403_parseModuleDecls, 1, (Val[]){vn_t6820});
});
vn_result = ({
VN_OWN Val vn_t6821 = rt_retain(v_1930);
VN_OWN Val vn_t6822 = rt_retain(v_1931);
VN_OWN Val vn_t6823 = rt_retain(v_1938);
rt_alloc_rec(3, (const uint32_t[]){73, 116, 117}, (const Val[]){vn_t6821, vn_t6822, vn_t6823});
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
if (!vn_t6805) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_403_parseModuleDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6824 = rt_retain(args[0]);
int vn_t6825 = 0;
if (!vn_t6825) {
VN_OWN Val v_1941 = rt_retain(vn_t6824);
vn_t6825 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6826 = ({
VN_OWN Val vn_t6829 = ({
VN_OWN Val vn_t6828 = rt_retain(g_ctor_0);
rt_call_top(fn_205_pcur, 1, (Val[]){vn_t6828});
});
rt_retain(rt_rec_get(vn_t6829, 1));
});
VN_OWN Val vn_t6827 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t6826, vn_t6827)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1942 = ({
VN_OWN Val vn_t6830 = rt_retain(v_1941);
VN_OWN Val vn_t6831 = ({
VN_OWN Val vn_t6832 = rt_retain(g_ctor_0);
rt_call_top(fn_376_parseTopDecl, 1, (Val[]){vn_t6832});
});
(rt_array_push(vn_t6830, vn_t6831), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1943 = ({
VN_OWN Val vn_t6833 = rt_retain(g_ctor_0);
rt_call_top(fn_208_pskipNewlines, 1, (Val[]){vn_t6833});
});
Val vn_ta_0 = rt_retain(v_1941);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t6825) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_404_makeBuiltins(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6834 = rt_retain(args[0]);
int vn_t6835 = 0;
if (!vn_t6835) {
if (rt_is_adt(vn_t6834) && rt_adt_tag(vn_t6834) == 0) {
vn_t6835 = 1;
{
{ VN_OWN Val v_1944 = ({
VN_OWN Val vn_t6836 = rt_retain(g_ctor_0);
rt_map_new(vn_t6836);
});
{ VN_OWN Val v_1945 = ({
VN_OWN Val vn_t6837 = rt_retain(v_1944);
VN_OWN Val vn_t6838 = rt_str_new("strLength", 9);
VN_OWN Val vn_t6839 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6840 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6841 = rt_str_new("rt_str_length", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6837, vn_t6838, vn_t6839, vn_t6840, vn_t6841});
});
{ VN_OWN Val v_1946 = ({
VN_OWN Val vn_t6842 = rt_retain(v_1944);
VN_OWN Val vn_t6843 = rt_str_new("strAt", 5);
VN_OWN Val vn_t6844 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6845 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6846 = rt_str_new("rt_str_at", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6842, vn_t6843, vn_t6844, vn_t6845, vn_t6846});
});
{ VN_OWN Val v_1947 = ({
VN_OWN Val vn_t6847 = rt_retain(v_1944);
VN_OWN Val vn_t6848 = rt_str_new("strSubstring", 12);
VN_OWN Val vn_t6849 = rt_int((int64_t)3LL);
VN_OWN Val vn_t6850 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6851 = rt_str_new("rt_str_substring", 16);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6847, vn_t6848, vn_t6849, vn_t6850, vn_t6851});
});
{ VN_OWN Val v_1948 = ({
VN_OWN Val vn_t6852 = rt_retain(v_1944);
VN_OWN Val vn_t6853 = rt_str_new("strFromInt", 10);
VN_OWN Val vn_t6854 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6855 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6856 = rt_str_new("rt_str_from_int", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6852, vn_t6853, vn_t6854, vn_t6855, vn_t6856});
});
{ VN_OWN Val v_1949 = ({
VN_OWN Val vn_t6857 = rt_retain(v_1944);
VN_OWN Val vn_t6858 = rt_str_new("strToInt", 8);
VN_OWN Val vn_t6859 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6860 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6861 = rt_str_new("rt_str_to_int", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6857, vn_t6858, vn_t6859, vn_t6860, vn_t6861});
});
{ VN_OWN Val v_1950 = ({
VN_OWN Val vn_t6862 = rt_retain(v_1944);
VN_OWN Val vn_t6863 = rt_str_new("strFromCode", 11);
VN_OWN Val vn_t6864 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6865 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6866 = rt_str_new("rt_str_from_code", 16);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6862, vn_t6863, vn_t6864, vn_t6865, vn_t6866});
});
{ VN_OWN Val v_1951 = ({
VN_OWN Val vn_t6867 = rt_retain(v_1944);
VN_OWN Val vn_t6868 = rt_str_new("strConcat", 9);
VN_OWN Val vn_t6869 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6870 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6871 = rt_str_new("rt_str_concat", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6867, vn_t6868, vn_t6869, vn_t6870, vn_t6871});
});
{ VN_OWN Val v_1952 = ({
VN_OWN Val vn_t6872 = rt_retain(v_1944);
VN_OWN Val vn_t6873 = rt_str_new("strConcatArray", 14);
VN_OWN Val vn_t6874 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6875 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6876 = rt_str_new("rt_str_concat_arr", 17);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6872, vn_t6873, vn_t6874, vn_t6875, vn_t6876});
});
{ VN_OWN Val v_1953 = ({
VN_OWN Val vn_t6877 = rt_retain(v_1944);
VN_OWN Val vn_t6878 = rt_str_new("strEq", 5);
VN_OWN Val vn_t6879 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6880 = rt_retain(g_ctor_108);
VN_OWN Val vn_t6881 = rt_str_new("rt_str_eq", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6877, vn_t6878, vn_t6879, vn_t6880, vn_t6881});
});
{ VN_OWN Val v_1954 = ({
VN_OWN Val vn_t6882 = rt_retain(v_1944);
VN_OWN Val vn_t6883 = rt_str_new("showValue", 9);
VN_OWN Val vn_t6884 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6885 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6886 = rt_str_new("rt_show_val", 11);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6882, vn_t6883, vn_t6884, vn_t6885, vn_t6886});
});
{ VN_OWN Val v_1955 = ({
VN_OWN Val vn_t6887 = rt_retain(v_1944);
VN_OWN Val vn_t6888 = rt_str_new("__vn_panic", 10);
VN_OWN Val vn_t6889 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6890 = rt_retain(g_ctor_110);
VN_OWN Val vn_t6891 = rt_str_new("rt_panic_val", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6887, vn_t6888, vn_t6889, vn_t6890, vn_t6891});
});
{ VN_OWN Val v_1956 = ({
VN_OWN Val vn_t6892 = rt_retain(v_1944);
VN_OWN Val vn_t6893 = rt_str_new("charToInt", 9);
VN_OWN Val vn_t6894 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6895 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6896 = rt_str_new("rt_char_to_int", 14);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6892, vn_t6893, vn_t6894, vn_t6895, vn_t6896});
});
{ VN_OWN Val v_1957 = ({
VN_OWN Val vn_t6897 = rt_retain(v_1944);
VN_OWN Val vn_t6898 = rt_str_new("intToChar", 9);
VN_OWN Val vn_t6899 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6900 = rt_retain(g_ctor_110);
VN_OWN Val vn_t6901 = rt_str_new("rt_int_to_char", 14);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6897, vn_t6898, vn_t6899, vn_t6900, vn_t6901});
});
{ VN_OWN Val v_1958 = ({
VN_OWN Val vn_t6902 = rt_retain(v_1944);
VN_OWN Val vn_t6903 = rt_str_new("charToString", 12);
VN_OWN Val vn_t6904 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6905 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6906 = rt_str_new("rt_char_to_string", 17);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6902, vn_t6903, vn_t6904, vn_t6905, vn_t6906});
});
{ VN_OWN Val v_1959 = ({
VN_OWN Val vn_t6907 = rt_retain(v_1944);
VN_OWN Val vn_t6908 = rt_str_new("intToFloat", 10);
VN_OWN Val vn_t6909 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6910 = rt_retain(g_ctor_110);
VN_OWN Val vn_t6911 = rt_str_new("rt_int_to_float", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6907, vn_t6908, vn_t6909, vn_t6910, vn_t6911});
});
{ VN_OWN Val v_1960 = ({
VN_OWN Val vn_t6912 = rt_retain(v_1944);
VN_OWN Val vn_t6913 = rt_str_new("floatToInt", 10);
VN_OWN Val vn_t6914 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6915 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6916 = rt_str_new("rt_float_to_int", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6912, vn_t6913, vn_t6914, vn_t6915, vn_t6916});
});
{ VN_OWN Val v_1961 = ({
VN_OWN Val vn_t6917 = rt_retain(v_1944);
VN_OWN Val vn_t6918 = rt_str_new("strFromFloat", 12);
VN_OWN Val vn_t6919 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6920 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6921 = rt_str_new("rt_str_from_float", 17);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6917, vn_t6918, vn_t6919, vn_t6920, vn_t6921});
});
{ VN_OWN Val v_1962 = ({
VN_OWN Val vn_t6922 = rt_retain(v_1944);
VN_OWN Val vn_t6923 = rt_str_new("strToFloat", 10);
VN_OWN Val vn_t6924 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6925 = rt_retain(g_ctor_110);
VN_OWN Val vn_t6926 = rt_str_new("rt_str_to_float", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6922, vn_t6923, vn_t6924, vn_t6925, vn_t6926});
});
{ VN_OWN Val v_1963 = ({
VN_OWN Val vn_t6927 = rt_retain(v_1944);
VN_OWN Val vn_t6928 = rt_str_new("refl", 4);
VN_OWN Val vn_t6929 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6930 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6931 = rt_str_new("rt_refl", 7);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6927, vn_t6928, vn_t6929, vn_t6930, vn_t6931});
});
{ VN_OWN Val v_1964 = ({
VN_OWN Val vn_t6932 = rt_retain(v_1944);
VN_OWN Val vn_t6933 = rt_str_new("print", 5);
VN_OWN Val vn_t6934 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6935 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6936 = rt_str_new("rt_print", 8);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6932, vn_t6933, vn_t6934, vn_t6935, vn_t6936});
});
{ VN_OWN Val v_1965 = ({
VN_OWN Val vn_t6937 = rt_retain(v_1944);
VN_OWN Val vn_t6938 = rt_str_new("println", 7);
VN_OWN Val vn_t6939 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6940 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6941 = rt_str_new("rt_println", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6937, vn_t6938, vn_t6939, vn_t6940, vn_t6941});
});
{ VN_OWN Val v_1966 = ({
VN_OWN Val vn_t6942 = rt_retain(v_1944);
VN_OWN Val vn_t6943 = rt_str_new("eprint", 6);
VN_OWN Val vn_t6944 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6945 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6946 = rt_str_new("rt_eprint", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6942, vn_t6943, vn_t6944, vn_t6945, vn_t6946});
});
{ VN_OWN Val v_1967 = ({
VN_OWN Val vn_t6947 = rt_retain(v_1944);
VN_OWN Val vn_t6948 = rt_str_new("eprintln", 8);
VN_OWN Val vn_t6949 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6950 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6951 = rt_str_new("rt_eprintln", 11);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6947, vn_t6948, vn_t6949, vn_t6950, vn_t6951});
});
{ VN_OWN Val v_1968 = ({
VN_OWN Val vn_t6952 = rt_retain(v_1944);
VN_OWN Val vn_t6953 = rt_str_new("readFile", 8);
VN_OWN Val vn_t6954 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6955 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6956 = rt_str_new("rt_read_file", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6952, vn_t6953, vn_t6954, vn_t6955, vn_t6956});
});
{ VN_OWN Val v_1969 = ({
VN_OWN Val vn_t6957 = rt_retain(v_1944);
VN_OWN Val vn_t6958 = rt_str_new("writeFile", 9);
VN_OWN Val vn_t6959 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6960 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6961 = rt_str_new("rt_write_file", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6957, vn_t6958, vn_t6959, vn_t6960, vn_t6961});
});
{ VN_OWN Val v_1970 = ({
VN_OWN Val vn_t6962 = rt_retain(v_1944);
VN_OWN Val vn_t6963 = rt_str_new("fileExists", 10);
VN_OWN Val vn_t6964 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6965 = rt_retain(g_ctor_108);
VN_OWN Val vn_t6966 = rt_str_new("rt_file_exists", 14);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6962, vn_t6963, vn_t6964, vn_t6965, vn_t6966});
});
{ VN_OWN Val v_1971 = ({
VN_OWN Val vn_t6967 = rt_retain(v_1944);
VN_OWN Val vn_t6968 = rt_str_new("system", 6);
VN_OWN Val vn_t6969 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6970 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6971 = rt_str_new("rt_system", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6967, vn_t6968, vn_t6969, vn_t6970, vn_t6971});
});
{ VN_OWN Val v_1972 = ({
VN_OWN Val vn_t6972 = rt_retain(v_1944);
VN_OWN Val vn_t6973 = rt_str_new("exit", 4);
VN_OWN Val vn_t6974 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6975 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6976 = rt_str_new("rt_exit", 7);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6972, vn_t6973, vn_t6974, vn_t6975, vn_t6976});
});
{ VN_OWN Val v_1973 = ({
VN_OWN Val vn_t6977 = rt_retain(v_1944);
VN_OWN Val vn_t6978 = rt_str_new("argCount", 8);
VN_OWN Val vn_t6979 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6980 = rt_retain(g_ctor_106);
VN_OWN Val vn_t6981 = rt_str_new("rt_arg_count", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6977, vn_t6978, vn_t6979, vn_t6980, vn_t6981});
});
{ VN_OWN Val v_1974 = ({
VN_OWN Val vn_t6982 = rt_retain(v_1944);
VN_OWN Val vn_t6983 = rt_str_new("argAt", 5);
VN_OWN Val vn_t6984 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6985 = rt_retain(g_ctor_107);
VN_OWN Val vn_t6986 = rt_str_new("rt_arg_at", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6982, vn_t6983, vn_t6984, vn_t6985, vn_t6986});
});
{ VN_OWN Val v_1975 = ({
VN_OWN Val vn_t6987 = rt_retain(v_1944);
VN_OWN Val vn_t6988 = rt_str_new("arrayNew", 8);
VN_OWN Val vn_t6989 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6990 = rt_retain(g_ctor_110);
VN_OWN Val vn_t6991 = rt_str_new("rt_array_new", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6987, vn_t6988, vn_t6989, vn_t6990, vn_t6991});
});
{ VN_OWN Val v_1976 = ({
VN_OWN Val vn_t6992 = rt_retain(v_1944);
VN_OWN Val vn_t6993 = rt_str_new("arrayPush", 9);
VN_OWN Val vn_t6994 = rt_int((int64_t)2LL);
VN_OWN Val vn_t6995 = rt_retain(g_ctor_109);
VN_OWN Val vn_t6996 = rt_str_new("rt_array_push", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6992, vn_t6993, vn_t6994, vn_t6995, vn_t6996});
});
{ VN_OWN Val v_1977 = ({
VN_OWN Val vn_t6997 = rt_retain(v_1944);
VN_OWN Val vn_t6998 = rt_str_new("arrayGet", 8);
VN_OWN Val vn_t6999 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7000 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7001 = rt_str_new("rt_array_get", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t6997, vn_t6998, vn_t6999, vn_t7000, vn_t7001});
});
{ VN_OWN Val v_1978 = ({
VN_OWN Val vn_t7002 = rt_retain(v_1944);
VN_OWN Val vn_t7003 = rt_str_new("arraySet", 8);
VN_OWN Val vn_t7004 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7005 = rt_retain(g_ctor_109);
VN_OWN Val vn_t7006 = rt_str_new("rt_array_set", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7002, vn_t7003, vn_t7004, vn_t7005, vn_t7006});
});
{ VN_OWN Val v_1979 = ({
VN_OWN Val vn_t7007 = rt_retain(v_1944);
VN_OWN Val vn_t7008 = rt_str_new("arraySetRaw", 11);
VN_OWN Val vn_t7009 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7010 = rt_retain(g_ctor_109);
VN_OWN Val vn_t7011 = rt_str_new("rt_array_set", 12);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7007, vn_t7008, vn_t7009, vn_t7010, vn_t7011});
});
{ VN_OWN Val v_1980 = ({
VN_OWN Val vn_t7012 = rt_retain(v_1944);
VN_OWN Val vn_t7013 = rt_str_new("arrayClear", 10);
VN_OWN Val vn_t7014 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7015 = rt_retain(g_ctor_109);
VN_OWN Val vn_t7016 = rt_str_new("rt_array_clear", 14);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7012, vn_t7013, vn_t7014, vn_t7015, vn_t7016});
});
{ VN_OWN Val v_1981 = ({
VN_OWN Val vn_t7017 = rt_retain(v_1944);
VN_OWN Val vn_t7018 = rt_str_new("arrayLength", 11);
VN_OWN Val vn_t7019 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7020 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7021 = rt_str_new("rt_array_length", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7017, vn_t7018, vn_t7019, vn_t7020, vn_t7021});
});
{ VN_OWN Val v_1982 = ({
VN_OWN Val vn_t7022 = rt_retain(v_1944);
VN_OWN Val vn_t7023 = rt_str_new("mapNew", 6);
VN_OWN Val vn_t7024 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7025 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7026 = rt_str_new("rt_map_new", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7022, vn_t7023, vn_t7024, vn_t7025, vn_t7026});
});
{ VN_OWN Val v_1983 = ({
VN_OWN Val vn_t7027 = rt_retain(v_1944);
VN_OWN Val vn_t7028 = rt_str_new("mapSet", 6);
VN_OWN Val vn_t7029 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7030 = rt_retain(g_ctor_109);
VN_OWN Val vn_t7031 = rt_str_new("rt_map_set", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7027, vn_t7028, vn_t7029, vn_t7030, vn_t7031});
});
{ VN_OWN Val v_1984 = ({
VN_OWN Val vn_t7032 = rt_retain(v_1944);
VN_OWN Val vn_t7033 = rt_str_new("mapGet", 6);
VN_OWN Val vn_t7034 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7035 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7036 = rt_str_new("rt_map_get", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7032, vn_t7033, vn_t7034, vn_t7035, vn_t7036});
});
{ VN_OWN Val v_1985 = ({
VN_OWN Val vn_t7037 = rt_retain(v_1944);
VN_OWN Val vn_t7038 = rt_str_new("mapHas", 6);
VN_OWN Val vn_t7039 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7040 = rt_retain(g_ctor_108);
VN_OWN Val vn_t7041 = rt_str_new("rt_map_has", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7037, vn_t7038, vn_t7039, vn_t7040, vn_t7041});
});
{ VN_OWN Val v_1986 = ({
VN_OWN Val vn_t7042 = rt_retain(v_1944);
VN_OWN Val vn_t7043 = rt_str_new("mapRemove", 9);
VN_OWN Val vn_t7044 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7045 = rt_retain(g_ctor_109);
VN_OWN Val vn_t7046 = rt_str_new("rt_map_remove", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7042, vn_t7043, vn_t7044, vn_t7045, vn_t7046});
});
{ VN_OWN Val v_1987 = ({
VN_OWN Val vn_t7047 = rt_retain(v_1944);
VN_OWN Val vn_t7048 = rt_str_new("mapKeys", 7);
VN_OWN Val vn_t7049 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7050 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7051 = rt_str_new("rt_map_keys", 11);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7047, vn_t7048, vn_t7049, vn_t7050, vn_t7051});
});
{ VN_OWN Val v_1988 = ({
VN_OWN Val vn_t7052 = rt_retain(v_1944);
VN_OWN Val vn_t7053 = rt_str_new("firstOf", 7);
VN_OWN Val vn_t7054 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7055 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7056 = rt_str_new("rt_first", 8);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7052, vn_t7053, vn_t7054, vn_t7055, vn_t7056});
});
{ VN_OWN Val v_1989 = ({
VN_OWN Val vn_t7057 = rt_retain(v_1944);
VN_OWN Val vn_t7058 = rt_str_new("secondOf", 8);
VN_OWN Val vn_t7059 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7060 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7061 = rt_str_new("rt_second", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7057, vn_t7058, vn_t7059, vn_t7060, vn_t7061});
});
{ VN_OWN Val v_1990 = ({
VN_OWN Val vn_t7062 = rt_retain(v_1944);
VN_OWN Val vn_t7063 = rt_str_new("natFromInt", 10);
VN_OWN Val vn_t7064 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7065 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7066 = rt_str_new("rt_nat_from_int", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7062, vn_t7063, vn_t7064, vn_t7065, vn_t7066});
});
{ VN_OWN Val v_1991 = ({
VN_OWN Val vn_t7067 = rt_retain(v_1944);
VN_OWN Val vn_t7068 = rt_str_new("now", 3);
VN_OWN Val vn_t7069 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7070 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7071 = rt_str_new("rt_now", 6);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7067, vn_t7068, vn_t7069, vn_t7070, vn_t7071});
});
{ VN_OWN Val v_1992 = ({
VN_OWN Val vn_t7072 = rt_retain(v_1944);
VN_OWN Val vn_t7073 = rt_str_new("getEnv", 6);
VN_OWN Val vn_t7074 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7075 = rt_retain(g_ctor_107);
VN_OWN Val vn_t7076 = rt_str_new("rt_get_env", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7072, vn_t7073, vn_t7074, vn_t7075, vn_t7076});
});
{ VN_OWN Val v_1993 = ({
VN_OWN Val vn_t7077 = rt_retain(v_1944);
VN_OWN Val vn_t7078 = rt_str_new("removeFile", 10);
VN_OWN Val vn_t7079 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7080 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7081 = rt_str_new("rt_remove_file", 14);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7077, vn_t7078, vn_t7079, vn_t7080, vn_t7081});
});
{ VN_OWN Val v_1994 = ({
VN_OWN Val vn_t7082 = rt_retain(v_1944);
VN_OWN Val vn_t7083 = rt_str_new("bitAnd", 6);
VN_OWN Val vn_t7084 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7085 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7086 = rt_str_new("rt_bit_and", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7082, vn_t7083, vn_t7084, vn_t7085, vn_t7086});
});
{ VN_OWN Val v_1995 = ({
VN_OWN Val vn_t7087 = rt_retain(v_1944);
VN_OWN Val vn_t7088 = rt_str_new("bitOr", 5);
VN_OWN Val vn_t7089 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7090 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7091 = rt_str_new("rt_bit_or", 9);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7087, vn_t7088, vn_t7089, vn_t7090, vn_t7091});
});
{ VN_OWN Val v_1996 = ({
VN_OWN Val vn_t7092 = rt_retain(v_1944);
VN_OWN Val vn_t7093 = rt_str_new("bitXor", 6);
VN_OWN Val vn_t7094 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7095 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7096 = rt_str_new("rt_bit_xor", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7092, vn_t7093, vn_t7094, vn_t7095, vn_t7096});
});
{ VN_OWN Val v_1997 = ({
VN_OWN Val vn_t7097 = rt_retain(v_1944);
VN_OWN Val vn_t7098 = rt_str_new("bitNot", 6);
VN_OWN Val vn_t7099 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7100 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7101 = rt_str_new("rt_bit_not", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7097, vn_t7098, vn_t7099, vn_t7100, vn_t7101});
});
{ VN_OWN Val v_1998 = ({
VN_OWN Val vn_t7102 = rt_retain(v_1944);
VN_OWN Val vn_t7103 = rt_str_new("bitShl", 6);
VN_OWN Val vn_t7104 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7105 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7106 = rt_str_new("rt_bit_shl", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7102, vn_t7103, vn_t7104, vn_t7105, vn_t7106});
});
{ VN_OWN Val v_1999 = ({
VN_OWN Val vn_t7107 = rt_retain(v_1944);
VN_OWN Val vn_t7108 = rt_str_new("bitShr", 6);
VN_OWN Val vn_t7109 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7110 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7111 = rt_str_new("rt_bit_shr", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7107, vn_t7108, vn_t7109, vn_t7110, vn_t7111});
});
{ VN_OWN Val v_2000 = ({
VN_OWN Val vn_t7112 = rt_retain(v_1944);
VN_OWN Val vn_t7113 = rt_str_new("natToInt", 8);
VN_OWN Val vn_t7114 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7115 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7116 = rt_str_new("rt_nat_to_int", 13);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7112, vn_t7113, vn_t7114, vn_t7115, vn_t7116});
});
{ VN_OWN Val v_2001 = ({
VN_OWN Val vn_t7117 = rt_retain(v_1944);
VN_OWN Val vn_t7118 = rt_str_new("natAdd", 6);
VN_OWN Val vn_t7119 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7120 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7121 = rt_str_new("rt_nat_add", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7117, vn_t7118, vn_t7119, vn_t7120, vn_t7121});
});
{ VN_OWN Val v_2002 = ({
VN_OWN Val vn_t7122 = rt_retain(v_1944);
VN_OWN Val vn_t7123 = rt_str_new("natSub", 6);
VN_OWN Val vn_t7124 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7125 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7126 = rt_str_new("rt_nat_sub", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7122, vn_t7123, vn_t7124, vn_t7125, vn_t7126});
});
{ VN_OWN Val v_2003 = ({
VN_OWN Val vn_t7127 = rt_retain(v_1944);
VN_OWN Val vn_t7128 = rt_str_new("natMul", 6);
VN_OWN Val vn_t7129 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7130 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7131 = rt_str_new("rt_nat_mul", 10);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7127, vn_t7128, vn_t7129, vn_t7130, vn_t7131});
});
{ VN_OWN Val v_2004 = ({
VN_OWN Val vn_t7132 = rt_retain(v_1944);
VN_OWN Val vn_t7133 = rt_str_new("sqrt", 4);
VN_OWN Val vn_t7134 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7135 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7136 = rt_str_new("rt_sqrt", 7);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7132, vn_t7133, vn_t7134, vn_t7135, vn_t7136});
});
{ VN_OWN Val v_2005 = ({
VN_OWN Val vn_t7137 = rt_retain(v_1944);
VN_OWN Val vn_t7138 = rt_str_new("abs", 3);
VN_OWN Val vn_t7139 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7140 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7141 = rt_str_new("rt_abs", 6);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7137, vn_t7138, vn_t7139, vn_t7140, vn_t7141});
});
{ VN_OWN Val v_2006 = ({
VN_OWN Val vn_t7142 = rt_retain(v_1944);
VN_OWN Val vn_t7143 = rt_str_new("floatToIntTrunc", 15);
VN_OWN Val vn_t7144 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7145 = rt_retain(g_ctor_106);
VN_OWN Val vn_t7146 = rt_str_new("rt_float_to_int", 15);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7142, vn_t7143, vn_t7144, vn_t7145, vn_t7146});
});
{ VN_OWN Val v_2007 = ({
VN_OWN Val vn_t7147 = rt_retain(v_1944);
VN_OWN Val vn_t7148 = rt_str_new("recReplaceValue", 15);
VN_OWN Val vn_t7149 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7150 = rt_retain(g_ctor_110);
VN_OWN Val vn_t7151 = rt_str_new("rt_rec_replace_value", 20);
rt_call_top(fn_405_addBuiltin, 5, (Val[]){vn_t7147, vn_t7148, vn_t7149, vn_t7150, vn_t7151});
});
vn_result = rt_retain(v_1944);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t6835) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_405_addBuiltin(Val *env, Val *args) {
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
VN_OWN Val vn_t7152 = rt_retain(args[0]);
VN_OWN Val vn_t7153 = rt_retain(args[1]);
VN_OWN Val vn_t7154 = rt_retain(args[2]);
VN_OWN Val vn_t7155 = rt_retain(args[3]);
VN_OWN Val vn_t7156 = rt_retain(args[4]);
int vn_t7157 = 0;
if (!vn_t7157) {
VN_OWN Val v_2008 = rt_retain(vn_t7152);
VN_OWN Val v_2009 = rt_retain(vn_t7153);
VN_OWN Val v_2010 = rt_retain(vn_t7154);
VN_OWN Val v_2011 = rt_retain(vn_t7155);
VN_OWN Val v_2012 = rt_retain(vn_t7156);
vn_t7157 = 1;
{
vn_result = ({
VN_OWN Val vn_t7158 = rt_retain(v_2008);
VN_OWN Val vn_t7159 = rt_retain(v_2009);
VN_OWN Val vn_t7160 = ({
VN_OWN Val vn_t7161 = rt_retain(v_2009);
VN_OWN Val vn_t7162 = rt_retain(v_2010);
VN_OWN Val vn_t7163 = rt_retain(v_2011);
VN_OWN Val vn_t7164 = rt_retain(v_2012);
rt_alloc_rec(4, (const uint32_t[]){118, 119, 120, 121}, (const Val[]){vn_t7161, vn_t7162, vn_t7163, vn_t7164});
});
(rt_map_set(vn_t7158, vn_t7159, vn_t7160), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t7157) rt_match_fail();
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
Val fn_406_makeRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7165 = rt_retain(args[0]);
int vn_t7166 = 0;
if (!vn_t7166) {
if (rt_is_adt(vn_t7165) && rt_adt_tag(vn_t7165) == 0) {
vn_t7166 = 1;
{
{ VN_OWN Val v_2013 = ({
VN_OWN Val vn_t7167 = rt_retain(g_ctor_0);
rt_array_new(vn_t7167);
});
{ VN_OWN Val v_2014 = ({
VN_OWN Val vn_t7168 = rt_retain(v_2013);
VN_OWN Val vn_t7169 = rt_str_new(".", 1);
(rt_array_push(vn_t7168, vn_t7169), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2015 = ({
VN_OWN Val vn_t7170 = rt_retain(v_2013);
VN_OWN Val vn_t7171 = rt_str_new("prelude/Prelude.vuna", 20);
(rt_array_push(vn_t7170, vn_t7171), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2016 = ({
VN_OWN Val vn_t7172 = rt_retain(v_2013);
VN_OWN Val vn_t7173 = rt_str_new("__Entry", 7);
(rt_array_push(vn_t7172, vn_t7173), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2013);
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t7166) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_407_rootPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7174 = rt_retain(args[0]);
int vn_t7175 = 0;
if (!vn_t7175) {
if (rt_is_adt(vn_t7174) && rt_adt_tag(vn_t7174) == 0) {
vn_t7175 = 1;
{
vn_result = ({
VN_OWN Val vn_t7176 = get_21_gRoot();
VN_OWN Val vn_t7177 = rt_int((int64_t)0LL);
rt_array_get(vn_t7176, vn_t7177);
});
goto vn_loop_done;

}


}
}
if (!vn_t7175) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_408_preludePath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7178 = rt_retain(args[0]);
int vn_t7179 = 0;
if (!vn_t7179) {
if (rt_is_adt(vn_t7178) && rt_adt_tag(vn_t7178) == 0) {
vn_t7179 = 1;
{
vn_result = ({
VN_OWN Val vn_t7180 = get_21_gRoot();
VN_OWN Val vn_t7181 = rt_int((int64_t)1LL);
rt_array_get(vn_t7180, vn_t7181);
});
goto vn_loop_done;

}


}
}
if (!vn_t7179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_409_entryModuleName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7182 = rt_retain(args[0]);
int vn_t7183 = 0;
if (!vn_t7183) {
if (rt_is_adt(vn_t7182) && rt_adt_tag(vn_t7182) == 0) {
vn_t7183 = 1;
{
vn_result = ({
VN_OWN Val vn_t7184 = get_21_gRoot();
VN_OWN Val vn_t7185 = rt_int((int64_t)2LL);
rt_array_get(vn_t7184, vn_t7185);
});
goto vn_loop_done;

}


}
}
if (!vn_t7183) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_410_setProjectPaths(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7186 = rt_retain(args[0]);
VN_OWN Val vn_t7187 = rt_retain(args[1]);
VN_OWN Val vn_t7188 = rt_retain(args[2]);
int vn_t7189 = 0;
if (!vn_t7189) {
VN_OWN Val v_2017 = rt_retain(vn_t7186);
VN_OWN Val v_2018 = rt_retain(vn_t7187);
VN_OWN Val v_2019 = rt_retain(vn_t7188);
vn_t7189 = 1;
{
{ VN_OWN Val v_2020 = ({
VN_OWN Val vn_t7190 = get_21_gRoot();
VN_OWN Val vn_t7191 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7192 = rt_retain(v_2017);
(rt_array_set(vn_t7190, vn_t7191, vn_t7192), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2021 = ({
VN_OWN Val vn_t7193 = get_21_gRoot();
VN_OWN Val vn_t7194 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7195 = rt_retain(v_2018);
(rt_array_set(vn_t7193, vn_t7194, vn_t7195), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t7196 = get_21_gRoot();
VN_OWN Val vn_t7197 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7198 = rt_retain(v_2019);
(rt_array_set(vn_t7196, vn_t7197, vn_t7198), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}
if (!vn_t7189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_411_pathForModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7199 = rt_retain(args[0]);
int vn_t7200 = 0;
if (!vn_t7200) {
VN_OWN Val v_2022 = rt_retain(vn_t7199);
vn_t7200 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7201 = rt_retain(v_2022);
VN_OWN Val vn_t7202 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t7201, vn_t7202)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7203 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_408_preludePath, 1, (Val[]){vn_t7203});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7204 = ({
VN_OWN Val vn_t7206 = rt_retain(v_2022);
VN_OWN Val vn_t7207 = rt_str_new("Apps.", 5);
rt_call_top(fn_128_stringStartsWith, 2, (Val[]){vn_t7206, vn_t7207});
});
VN_OWN Val vn_t7205 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7204, vn_t7205)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t7208 = ({
VN_OWN Val vn_t7210 = ({
VN_OWN Val vn_t7212 = rt_retain(g_ctor_0);
rt_call_top(fn_407_rootPath, 1, (Val[]){vn_t7212});
});
VN_OWN Val vn_t7211 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t7210, vn_t7211);
});
VN_OWN Val vn_t7209 = ({
VN_OWN Val vn_t7213 = ({
VN_OWN Val vn_t7214 = rt_int((int64_t)5LL);
VN_OWN Val vn_t7215 = ({
VN_OWN Val vn_t7216 = ({
VN_OWN Val vn_t7218 = rt_retain(v_2022);
rt_str_length(vn_t7218);
});
VN_OWN Val vn_t7217 = rt_int((int64_t)5LL);
rt_sub(vn_t7216, vn_t7217);
});
VN_OWN Val vn_t7219 = rt_retain(v_2022);
rt_str_substring(vn_t7214, vn_t7215, vn_t7219);
});
rt_call_top(fn_131_moduleRelPath, 1, (Val[]){vn_t7213});
});
rt_str_concat(vn_t7208, vn_t7209);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t7220 = ({
VN_OWN Val vn_t7222 = ({
VN_OWN Val vn_t7224 = rt_retain(g_ctor_0);
rt_call_top(fn_407_rootPath, 1, (Val[]){vn_t7224});
});
VN_OWN Val vn_t7223 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t7222, vn_t7223);
});
VN_OWN Val vn_t7221 = ({
VN_OWN Val vn_t7225 = rt_retain(v_2022);
rt_call_top(fn_131_moduleRelPath, 1, (Val[]){vn_t7225});
});
rt_str_concat(vn_t7220, vn_t7221);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t7200) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_412_loadModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7226 = rt_retain(args[0]);
VN_OWN Val vn_t7227 = rt_retain(args[1]);
int vn_t7228 = 0;
if (!vn_t7228) {
VN_OWN Val v_2023 = rt_retain(vn_t7226);
VN_OWN Val v_2024 = rt_retain(vn_t7227);
vn_t7228 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7229 = get_10_gLoaded();
VN_OWN Val vn_t7230 = rt_retain(v_2023);
rt_retain(vn_bool(rt_map_has(vn_t7229, vn_t7230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7231 = get_11_gVisiting();
VN_OWN Val vn_t7232 = rt_retain(v_2023);
rt_retain(vn_bool(rt_map_has(vn_t7231, vn_t7232)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7233 = ({
VN_OWN Val vn_t7234 = rt_str_new("import cycle involving ", 23);
VN_OWN Val vn_t7235 = rt_retain(v_2024);
rt_str_concat(vn_t7234, vn_t7235);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t7233});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2025 = ({
VN_OWN Val vn_t7236 = get_11_gVisiting();
VN_OWN Val vn_t7237 = rt_retain(v_2023);
VN_OWN Val vn_t7238 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7236, vn_t7237, vn_t7238), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2026 = ({
VN_OWN Val vn_t7239 = rt_retain(v_2023);
VN_OWN Val vn_t7240 = rt_retain(v_2024);
rt_call_top(fn_402_parseModule, 2, (Val[]){vn_t7239, vn_t7240});
});
{ VN_OWN Val v_2027 = ({
VN_OWN Val vn_t7241 = rt_retain(v_2026);
rt_retain(rt_rec_get(vn_t7241, 117));
});
{ VN_OWN Val v_2028 = ({
VN_OWN Val vn_t7242 = rt_retain(v_2026);
VN_OWN Val vn_t7243 = rt_retain(v_2027);
VN_OWN Val vn_t7244 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7245 = ({
VN_OWN Val vn_t7246 = rt_retain(v_2027);
rt_array_length(vn_t7246);
});
rt_call_top(fn_413_loadImports, 4, (Val[]){vn_t7242, vn_t7243, vn_t7244, vn_t7245});
});
{ VN_OWN Val v_2029 = ({
VN_OWN Val vn_t7247 = get_11_gVisiting();
VN_OWN Val vn_t7248 = rt_retain(v_2023);
(rt_map_remove(vn_t7247, vn_t7248), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2030 = ({
VN_OWN Val vn_t7249 = get_10_gLoaded();
VN_OWN Val vn_t7250 = rt_retain(v_2023);
VN_OWN Val vn_t7251 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7249, vn_t7250, vn_t7251), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t7252 = get_9_gLoadOrder();
VN_OWN Val vn_t7253 = rt_retain(v_2026);
(rt_array_push(vn_t7252, vn_t7253), rt_retain(g_ctor_0));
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
if (!vn_t7228) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_413_loadImports(Val *env, Val *args) {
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
VN_OWN Val vn_t7254 = rt_retain(args[0]);
VN_OWN Val vn_t7255 = rt_retain(args[1]);
VN_OWN Val vn_t7256 = rt_retain(args[2]);
VN_OWN Val vn_t7257 = rt_retain(args[3]);
int vn_t7258 = 0;
if (!vn_t7258) {
VN_OWN Val v_2031 = rt_retain(vn_t7254);
VN_OWN Val v_2032 = rt_retain(vn_t7255);
VN_OWN Val v_2033 = rt_retain(vn_t7256);
VN_OWN Val v_2034 = rt_retain(vn_t7257);
vn_t7258 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7259 = rt_retain(v_2033);
VN_OWN Val vn_t7260 = rt_retain(v_2034);
rt_retain(vn_bool(rt_ge(vn_t7259, vn_t7260)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2035 = ({
VN_OWN Val vn_t7261 = rt_retain(v_2032);
VN_OWN Val vn_t7262 = rt_retain(v_2033);
rt_array_get(vn_t7261, vn_t7262);
});
{ VN_OWN Val v_2036 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7263 = ({
VN_OWN Val vn_t7265 = rt_retain(v_2035);
rt_retain(rt_rec_get(vn_t7265, 7));
});
VN_OWN Val vn_t7264 = rt_retain(g_ctor_91);
rt_retain(vn_bool(rt_eq(vn_t7263, vn_t7264)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7266 = ({
VN_OWN Val vn_t7268 = rt_retain(v_2035);
rt_retain(rt_rec_get(vn_t7268, 85));
});
VN_OWN Val vn_t7267 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t7266, vn_t7267)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7269 = ({
VN_OWN Val vn_t7271 = rt_retain(v_2031);
rt_retain(rt_rec_get(vn_t7271, 73));
});
VN_OWN Val vn_t7270 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t7269, vn_t7270)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t7272 = ({
VN_OWN Val vn_t7273 = rt_retain(v_2035);
rt_retain(rt_rec_get(vn_t7273, 85));
});
VN_OWN Val vn_t7274 = ({
VN_OWN Val vn_t7275 = ({
VN_OWN Val vn_t7276 = rt_retain(v_2035);
rt_retain(rt_rec_get(vn_t7276, 85));
});
rt_call_top(fn_411_pathForModule, 1, (Val[]){vn_t7275});
});
rt_call_top(fn_412_loadModule, 2, (Val[]){vn_t7272, vn_t7274});
}));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2031);
Val vn_ta_1 = rt_retain(v_2032);
Val vn_ta_2 = ({
VN_OWN Val vn_t7277 = rt_retain(v_2033);
VN_OWN Val vn_t7278 = rt_int((int64_t)1LL);
rt_add(vn_t7277, vn_t7278);
});
Val vn_ta_3 = rt_retain(v_2034);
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
if (!vn_t7258) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_414_loadProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7279 = rt_retain(args[0]);
VN_OWN Val vn_t7280 = rt_retain(args[1]);
VN_OWN Val vn_t7281 = rt_retain(args[2]);
int vn_t7282 = 0;
if (!vn_t7282) {
VN_OWN Val v_2037 = rt_retain(vn_t7279);
VN_OWN Val v_2038 = rt_retain(vn_t7280);
VN_OWN Val v_2039 = rt_retain(vn_t7281);
vn_t7282 = 1;
{
{ VN_OWN Val v_2040 = ({
VN_OWN Val vn_t7283 = rt_retain(v_2037);
VN_OWN Val vn_t7284 = rt_retain(v_2038);
VN_OWN Val vn_t7285 = ({
VN_OWN Val vn_t7286 = rt_retain(g_ctor_0);
rt_call_top(fn_409_entryModuleName, 1, (Val[]){vn_t7286});
});
rt_call_top(fn_410_setProjectPaths, 3, (Val[]){vn_t7283, vn_t7284, vn_t7285});
});
{ VN_OWN Val v_2041 = ({
VN_OWN Val vn_t7287 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t7288 = rt_retain(v_2038);
rt_call_top(fn_412_loadModule, 2, (Val[]){vn_t7287, vn_t7288});
});
{
VN_OWN Val vn_t7289 = ({
VN_OWN Val vn_t7290 = rt_retain(g_ctor_0);
rt_call_top(fn_409_entryModuleName, 1, (Val[]){vn_t7290});
});
VN_OWN Val vn_t7291 = rt_retain(v_2039);
vn_result = rt_tail_make(fn_412_loadModule, 2, (Val[]){vn_t7289, vn_t7291});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t7282) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_415_makeRs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7292 = rt_retain(args[0]);
int vn_t7293 = 0;
if (!vn_t7293) {
if (rt_is_adt(vn_t7292) && rt_adt_tag(vn_t7292) == 0) {
vn_t7293 = 1;
{
{ VN_OWN Val v_2042 = ({
VN_OWN Val vn_t7294 = rt_retain(g_ctor_0);
rt_array_new(vn_t7294);
});
{ VN_OWN Val v_2043 = ({
VN_OWN Val vn_t7295 = rt_retain(v_2042);
VN_OWN Val vn_t7296 = ({
VN_OWN Val vn_t7297 = rt_retain(g_ctor_0);
rt_map_new(vn_t7297);
});
(rt_array_push(vn_t7295, vn_t7296), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2044 = ({
VN_OWN Val vn_t7298 = rt_retain(v_2042);
VN_OWN Val vn_t7299 = ({
VN_OWN Val vn_t7300 = rt_retain(g_ctor_0);
rt_map_new(vn_t7300);
});
(rt_array_push(vn_t7298, vn_t7299), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2045 = ({
VN_OWN Val vn_t7301 = rt_retain(v_2042);
VN_OWN Val vn_t7302 = ({
VN_OWN Val vn_t7303 = rt_retain(g_ctor_0);
rt_map_new(vn_t7303);
});
(rt_array_push(vn_t7301, vn_t7302), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2046 = ({
VN_OWN Val vn_t7304 = rt_retain(v_2042);
VN_OWN Val vn_t7305 = ({
VN_OWN Val vn_t7306 = rt_retain(g_ctor_0);
rt_map_new(vn_t7306);
});
(rt_array_push(vn_t7304, vn_t7305), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2047 = ({
VN_OWN Val vn_t7307 = rt_retain(v_2042);
VN_OWN Val vn_t7308 = rt_str_new("", 0);
(rt_array_push(vn_t7307, vn_t7308), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2048 = ({
VN_OWN Val vn_t7309 = rt_retain(v_2042);
VN_OWN Val vn_t7310 = rt_str_new("", 0);
(rt_array_push(vn_t7309, vn_t7310), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2049 = ({
VN_OWN Val vn_t7311 = rt_retain(v_2042);
VN_OWN Val vn_t7312 = ({
VN_OWN Val vn_t7313 = rt_retain(g_ctor_0);
rt_map_new(vn_t7313);
});
(rt_array_push(vn_t7311, vn_t7312), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2050 = ({
VN_OWN Val vn_t7314 = rt_retain(v_2042);
VN_OWN Val vn_t7315 = ({
VN_OWN Val vn_t7316 = rt_retain(g_ctor_0);
rt_map_new(vn_t7316);
});
(rt_array_push(vn_t7314, vn_t7315), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2042);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t7293) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_416_rScopeV(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7317 = rt_retain(args[0]);
int vn_t7318 = 0;
if (!vn_t7318) {
if (rt_is_adt(vn_t7317) && rt_adt_tag(vn_t7317) == 0) {
vn_t7318 = 1;
{
vn_result = ({
VN_OWN Val vn_t7319 = get_22_gRs();
VN_OWN Val vn_t7320 = rt_int((int64_t)0LL);
rt_array_get(vn_t7319, vn_t7320);
});
goto vn_loop_done;

}


}
}
if (!vn_t7318) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_417_rScopeC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7321 = rt_retain(args[0]);
int vn_t7322 = 0;
if (!vn_t7322) {
if (rt_is_adt(vn_t7321) && rt_adt_tag(vn_t7321) == 0) {
vn_t7322 = 1;
{
vn_result = ({
VN_OWN Val vn_t7323 = get_22_gRs();
VN_OWN Val vn_t7324 = rt_int((int64_t)1LL);
rt_array_get(vn_t7323, vn_t7324);
});
goto vn_loop_done;

}


}
}
if (!vn_t7322) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_418_rScopeT(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7325 = rt_retain(args[0]);
int vn_t7326 = 0;
if (!vn_t7326) {
if (rt_is_adt(vn_t7325) && rt_adt_tag(vn_t7325) == 0) {
vn_t7326 = 1;
{
vn_result = ({
VN_OWN Val vn_t7327 = get_22_gRs();
VN_OWN Val vn_t7328 = rt_int((int64_t)2LL);
rt_array_get(vn_t7327, vn_t7328);
});
goto vn_loop_done;

}


}
}
if (!vn_t7326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_419_rQuals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7329 = rt_retain(args[0]);
int vn_t7330 = 0;
if (!vn_t7330) {
if (rt_is_adt(vn_t7329) && rt_adt_tag(vn_t7329) == 0) {
vn_t7330 = 1;
{
vn_result = ({
VN_OWN Val vn_t7331 = get_22_gRs();
VN_OWN Val vn_t7332 = rt_int((int64_t)3LL);
rt_array_get(vn_t7331, vn_t7332);
});
goto vn_loop_done;

}


}
}
if (!vn_t7330) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_420_rPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7333 = rt_retain(args[0]);
int vn_t7334 = 0;
if (!vn_t7334) {
if (rt_is_adt(vn_t7333) && rt_adt_tag(vn_t7333) == 0) {
vn_t7334 = 1;
{
vn_result = ({
VN_OWN Val vn_t7335 = get_22_gRs();
VN_OWN Val vn_t7336 = rt_int((int64_t)4LL);
rt_array_get(vn_t7335, vn_t7336);
});
goto vn_loop_done;

}


}
}
if (!vn_t7334) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_421_rName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7337 = rt_retain(args[0]);
int vn_t7338 = 0;
if (!vn_t7338) {
if (rt_is_adt(vn_t7337) && rt_adt_tag(vn_t7337) == 0) {
vn_t7338 = 1;
{
vn_result = ({
VN_OWN Val vn_t7339 = get_22_gRs();
VN_OWN Val vn_t7340 = rt_int((int64_t)5LL);
rt_array_get(vn_t7339, vn_t7340);
});
goto vn_loop_done;

}


}
}
if (!vn_t7338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_422_rScopeOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7341 = rt_retain(args[0]);
int vn_t7342 = 0;
if (!vn_t7342) {
if (rt_is_adt(vn_t7341) && rt_adt_tag(vn_t7341) == 0) {
vn_t7342 = 1;
{
vn_result = ({
VN_OWN Val vn_t7343 = get_22_gRs();
VN_OWN Val vn_t7344 = rt_int((int64_t)6LL);
rt_array_get(vn_t7343, vn_t7344);
});
goto vn_loop_done;

}


}
}
if (!vn_t7342) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_423_rScopeEff(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7345 = rt_retain(args[0]);
int vn_t7346 = 0;
if (!vn_t7346) {
if (rt_is_adt(vn_t7345) && rt_adt_tag(vn_t7345) == 0) {
vn_t7346 = 1;
{
vn_result = ({
VN_OWN Val vn_t7347 = get_22_gRs();
VN_OWN Val vn_t7348 = rt_int((int64_t)7LL);
rt_array_get(vn_t7347, vn_t7348);
});
goto vn_loop_done;

}


}
}
if (!vn_t7346) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_424_setRModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7349 = rt_retain(args[0]);
VN_OWN Val vn_t7350 = rt_retain(args[1]);
int vn_t7351 = 0;
if (!vn_t7351) {
VN_OWN Val v_2051 = rt_retain(vn_t7349);
VN_OWN Val v_2052 = rt_retain(vn_t7350);
vn_t7351 = 1;
{
{ VN_OWN Val v_2053 = ({
VN_OWN Val vn_t7352 = get_22_gRs();
VN_OWN Val vn_t7353 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7354 = ({
VN_OWN Val vn_t7355 = rt_retain(g_ctor_0);
rt_map_new(vn_t7355);
});
(rt_array_set(vn_t7352, vn_t7353, vn_t7354), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2054 = ({
VN_OWN Val vn_t7356 = get_22_gRs();
VN_OWN Val vn_t7357 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7358 = ({
VN_OWN Val vn_t7359 = rt_retain(g_ctor_0);
rt_map_new(vn_t7359);
});
(rt_array_set(vn_t7356, vn_t7357, vn_t7358), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2055 = ({
VN_OWN Val vn_t7360 = get_22_gRs();
VN_OWN Val vn_t7361 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7362 = ({
VN_OWN Val vn_t7363 = rt_retain(g_ctor_0);
rt_map_new(vn_t7363);
});
(rt_array_set(vn_t7360, vn_t7361, vn_t7362), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2056 = ({
VN_OWN Val vn_t7364 = get_22_gRs();
VN_OWN Val vn_t7365 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7366 = ({
VN_OWN Val vn_t7367 = rt_retain(g_ctor_0);
rt_map_new(vn_t7367);
});
(rt_array_set(vn_t7364, vn_t7365, vn_t7366), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2057 = ({
VN_OWN Val vn_t7368 = get_22_gRs();
VN_OWN Val vn_t7369 = rt_int((int64_t)4LL);
VN_OWN Val vn_t7370 = rt_retain(v_2052);
(rt_array_set(vn_t7368, vn_t7369, vn_t7370), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2058 = ({
VN_OWN Val vn_t7371 = get_22_gRs();
VN_OWN Val vn_t7372 = rt_int((int64_t)5LL);
VN_OWN Val vn_t7373 = rt_retain(v_2051);
(rt_array_set(vn_t7371, vn_t7372, vn_t7373), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2059 = ({
VN_OWN Val vn_t7374 = get_22_gRs();
VN_OWN Val vn_t7375 = rt_int((int64_t)6LL);
VN_OWN Val vn_t7376 = ({
VN_OWN Val vn_t7377 = rt_retain(g_ctor_0);
rt_map_new(vn_t7377);
});
(rt_array_set(vn_t7374, vn_t7375, vn_t7376), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t7378 = get_22_gRs();
VN_OWN Val vn_t7379 = rt_int((int64_t)7LL);
VN_OWN Val vn_t7380 = ({
VN_OWN Val vn_t7381 = rt_retain(g_ctor_0);
rt_map_new(vn_t7381);
});
(rt_array_set(vn_t7378, vn_t7379, vn_t7380), rt_retain(g_ctor_0));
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
if (!vn_t7351) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_425_rFail(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7382 = rt_retain(args[0]);
int vn_t7383 = 0;
if (!vn_t7383) {
VN_OWN Val v_2060 = rt_retain(vn_t7382);
vn_t7383 = 1;
{
{
VN_OWN Val vn_t7384 = ({
VN_OWN Val vn_t7385 = ({
VN_OWN Val vn_t7387 = ({
VN_OWN Val vn_t7389 = rt_retain(g_ctor_0);
rt_call_top(fn_420_rPath, 1, (Val[]){vn_t7389});
});
VN_OWN Val vn_t7388 = rt_str_new(": ", 2);
rt_str_concat(vn_t7387, vn_t7388);
});
VN_OWN Val vn_t7386 = rt_retain(v_2060);
rt_str_concat(vn_t7385, vn_t7386);
});
vn_result = rt_tail_make(fn_109_fail, 1, (Val[]){vn_t7384});
}
goto vn_loop_done;

}

}
if (!vn_t7383) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_426_wrapFunc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7390 = rt_retain(args[0]);
int vn_t7391 = 0;
if (!vn_t7391) {
VN_OWN Val v_2061 = rt_retain(vn_t7390);
vn_t7391 = 1;
{
vn_result = ({
VN_OWN Val vn_t7392 = rt_int((int64_t)1LL);
VN_OWN Val vn_t7393 = rt_retain(v_2061);
rt_alloc_rec(2, (const uint32_t[]){122, 123}, (const Val[]){vn_t7392, vn_t7393});
});
goto vn_loop_done;

}

}
if (!vn_t7391) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_427_wrapVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7394 = rt_retain(args[0]);
int vn_t7395 = 0;
if (!vn_t7395) {
VN_OWN Val v_2062 = rt_retain(vn_t7394);
vn_t7395 = 1;
{
vn_result = ({
VN_OWN Val vn_t7396 = rt_int((int64_t)2LL);
VN_OWN Val vn_t7397 = rt_retain(v_2062);
rt_alloc_rec(2, (const uint32_t[]){122, 123}, (const Val[]){vn_t7396, vn_t7397});
});
goto vn_loop_done;

}

}
if (!vn_t7395) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_428_wrapMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7398 = rt_retain(args[0]);
int vn_t7399 = 0;
if (!vn_t7399) {
VN_OWN Val v_2063 = rt_retain(vn_t7398);
vn_t7399 = 1;
{
vn_result = ({
VN_OWN Val vn_t7400 = rt_int((int64_t)3LL);
VN_OWN Val vn_t7401 = rt_retain(v_2063);
rt_alloc_rec(2, (const uint32_t[]){122, 123}, (const Val[]){vn_t7400, vn_t7401});
});
goto vn_loop_done;

}

}
if (!vn_t7399) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_429_exportEntry(Val *env, Val *args) {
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
VN_OWN Val vn_t7402 = rt_retain(args[0]);
VN_OWN Val vn_t7403 = rt_retain(args[1]);
VN_OWN Val vn_t7404 = rt_retain(args[2]);
VN_OWN Val vn_t7405 = rt_retain(args[3]);
int vn_t7406 = 0;
if (!vn_t7406) {
VN_OWN Val v_2064 = rt_retain(vn_t7402);
VN_OWN Val v_2065 = rt_retain(vn_t7403);
VN_OWN Val v_2066 = rt_retain(vn_t7404);
VN_OWN Val v_2067 = rt_retain(vn_t7405);
vn_t7406 = 1;
{
vn_result = ({
VN_OWN Val vn_t7407 = rt_retain(v_2064);
VN_OWN Val vn_t7408 = rt_retain(v_2065);
VN_OWN Val vn_t7409 = rt_retain(v_2066);
VN_OWN Val vn_t7410 = rt_retain(v_2067);
rt_alloc_rec(4, (const uint32_t[]){124, 125, 126, 127}, (const Val[]){vn_t7407, vn_t7408, vn_t7409, vn_t7410});
});
goto vn_loop_done;

}

}
if (!vn_t7406) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_430_addExport(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7411 = rt_retain(args[0]);
VN_OWN Val vn_t7412 = rt_retain(args[1]);
VN_OWN Val vn_t7413 = rt_retain(args[2]);
int vn_t7414 = 0;
if (!vn_t7414) {
VN_OWN Val v_2068 = rt_retain(vn_t7411);
VN_OWN Val v_2069 = rt_retain(vn_t7412);
VN_OWN Val v_2070 = rt_retain(vn_t7413);
vn_t7414 = 1;
{
{ VN_OWN Val v_2071 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7415 = ({
VN_OWN Val vn_t7417 = rt_retain(v_2070);
rt_retain(rt_rec_get(vn_t7417, 124));
});
VN_OWN Val vn_t7416 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t7415, vn_t7416)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7418 = ({
VN_OWN Val vn_t7419 = rt_retain(v_2068);
rt_retain(rt_rec_get(vn_t7419, 128));
});
VN_OWN Val vn_t7420 = rt_retain(v_2069);
VN_OWN Val vn_t7421 = rt_retain(v_2070);
(rt_map_set(vn_t7418, vn_t7420, vn_t7421), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7422 = ({
VN_OWN Val vn_t7424 = rt_retain(v_2070);
rt_retain(rt_rec_get(vn_t7424, 124));
});
VN_OWN Val vn_t7423 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t7422, vn_t7423)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7425 = ({
VN_OWN Val vn_t7426 = rt_retain(v_2068);
rt_retain(rt_rec_get(vn_t7426, 129));
});
VN_OWN Val vn_t7427 = rt_retain(v_2069);
VN_OWN Val vn_t7428 = rt_retain(v_2070);
(rt_map_set(vn_t7425, vn_t7427, vn_t7428), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7429 = ({
VN_OWN Val vn_t7431 = rt_retain(v_2070);
rt_retain(rt_rec_get(vn_t7431, 124));
});
VN_OWN Val vn_t7430 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t7429, vn_t7430)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7432 = ({
VN_OWN Val vn_t7433 = rt_retain(v_2068);
rt_retain(rt_rec_get(vn_t7433, 130));
});
VN_OWN Val vn_t7434 = rt_retain(v_2069);
VN_OWN Val vn_t7435 = rt_retain(v_2070);
(rt_map_set(vn_t7432, vn_t7434, vn_t7435), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7436 = ({
VN_OWN Val vn_t7438 = rt_retain(v_2070);
rt_retain(rt_rec_get(vn_t7438, 124));
});
VN_OWN Val vn_t7437 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t7436, vn_t7437)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7439 = ({
VN_OWN Val vn_t7440 = rt_retain(v_2068);
rt_retain(rt_rec_get(vn_t7440, 131));
});
VN_OWN Val vn_t7441 = rt_retain(v_2069);
VN_OWN Val vn_t7442 = rt_retain(v_2070);
(rt_map_set(vn_t7439, vn_t7441, vn_t7442), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t7443 = ({
VN_OWN Val vn_t7444 = rt_retain(v_2068);
rt_retain(rt_rec_get(vn_t7444, 132));
});
VN_OWN Val vn_t7445 = rt_retain(v_2069);
VN_OWN Val vn_t7446 = rt_retain(v_2070);
(rt_map_set(vn_t7443, vn_t7445, vn_t7446), rt_retain(g_ctor_0));
}));
}));
}));
}));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t7414) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_431_bindEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7447 = rt_retain(args[0]);
int vn_t7448 = 0;
if (!vn_t7448) {
VN_OWN Val v_2072 = rt_retain(vn_t7447);
vn_t7448 = 1;
{
{ VN_OWN Val v_2073 = ({
VN_OWN Val vn_t7449 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t7449});
});
{ VN_OWN Val v_2074 = ({
VN_OWN Val vn_t7450 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t7450});
});
{ VN_OWN Val v_2075 = ({
VN_OWN Val vn_t7451 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t7451});
});
{ VN_OWN Val v_2076 = ({
VN_OWN Val vn_t7452 = rt_retain(v_2072);
VN_OWN Val vn_t7453 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7454 = ({
VN_OWN Val vn_t7455 = rt_retain(v_2072);
rt_array_length(vn_t7455);
});
VN_OWN Val vn_t7456 = rt_retain(v_2073);
VN_OWN Val vn_t7457 = rt_retain(v_2074);
VN_OWN Val vn_t7458 = rt_retain(v_2075);
rt_call_top(fn_432_bindEntriesGo, 6, (Val[]){vn_t7452, vn_t7453, vn_t7454, vn_t7456, vn_t7457, vn_t7458});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t7448) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_432_bindEntriesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7459 = rt_retain(args[0]);
VN_OWN Val vn_t7460 = rt_retain(args[1]);
VN_OWN Val vn_t7461 = rt_retain(args[2]);
VN_OWN Val vn_t7462 = rt_retain(args[3]);
VN_OWN Val vn_t7463 = rt_retain(args[4]);
VN_OWN Val vn_t7464 = rt_retain(args[5]);
int vn_t7465 = 0;
if (!vn_t7465) {
VN_OWN Val v_2077 = rt_retain(vn_t7459);
VN_OWN Val v_2078 = rt_retain(vn_t7460);
VN_OWN Val v_2079 = rt_retain(vn_t7461);
VN_OWN Val v_2080 = rt_retain(vn_t7462);
VN_OWN Val v_2081 = rt_retain(vn_t7463);
VN_OWN Val v_2082 = rt_retain(vn_t7464);
vn_t7465 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7466 = rt_retain(v_2078);
VN_OWN Val vn_t7467 = rt_retain(v_2079);
rt_retain(vn_bool(rt_ge(vn_t7466, vn_t7467)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2083 = ({
VN_OWN Val vn_t7468 = rt_retain(v_2077);
VN_OWN Val vn_t7469 = rt_retain(v_2078);
rt_array_get(vn_t7468, vn_t7469);
});
{ VN_OWN Val v_2084 = ({
VN_OWN Val vn_t7470 = rt_retain(v_2083);
rt_retain(rt_rec_get(vn_t7470, 133));
});
{ VN_OWN Val v_2085 = ({
VN_OWN Val vn_t7471 = rt_retain(v_2083);
rt_retain(rt_rec_get(vn_t7471, 134));
});
{ VN_OWN Val v_2086 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7472 = ({
VN_OWN Val vn_t7474 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7474, 124));
});
VN_OWN Val vn_t7473 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t7472, vn_t7473)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7475 = rt_retain(v_2080);
VN_OWN Val vn_t7476 = rt_retain(v_2084);
VN_OWN Val vn_t7477 = ({
VN_OWN Val vn_t7478 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7478, 125));
});
(rt_map_set(vn_t7475, vn_t7476, vn_t7477), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7479 = ({
VN_OWN Val vn_t7481 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7481, 124));
});
VN_OWN Val vn_t7480 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t7479, vn_t7480)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7482 = rt_retain(v_2081);
VN_OWN Val vn_t7483 = rt_retain(v_2084);
VN_OWN Val vn_t7484 = ({
VN_OWN Val vn_t7485 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7485, 125));
});
(rt_map_set(vn_t7482, vn_t7483, vn_t7484), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7486 = ({
VN_OWN Val vn_t7488 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7488, 124));
});
VN_OWN Val vn_t7487 = rt_retain(g_ctor_104);
rt_retain(vn_bool(rt_eq(vn_t7486, vn_t7487)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7489 = ({
VN_OWN Val vn_t7490 = rt_retain(g_ctor_0);
rt_call_top(fn_423_rScopeEff, 1, (Val[]){vn_t7490});
});
VN_OWN Val vn_t7491 = rt_retain(v_2084);
VN_OWN Val vn_t7492 = ({
VN_OWN Val vn_t7493 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7493, 125));
});
(rt_map_set(vn_t7489, vn_t7491, vn_t7492), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7494 = ({
VN_OWN Val vn_t7496 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7496, 124));
});
VN_OWN Val vn_t7495 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t7494, vn_t7495)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7497 = ({
VN_OWN Val vn_t7498 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t7498});
});
VN_OWN Val vn_t7499 = rt_retain(v_2084);
VN_OWN Val vn_t7500 = ({
VN_OWN Val vn_t7501 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7501, 125));
});
(rt_map_set(vn_t7497, vn_t7499, vn_t7500), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t7502 = rt_retain(v_2082);
VN_OWN Val vn_t7503 = rt_retain(v_2084);
VN_OWN Val vn_t7504 = ({
VN_OWN Val vn_t7505 = rt_retain(v_2085);
rt_retain(rt_rec_get(vn_t7505, 125));
});
(rt_map_set(vn_t7502, vn_t7503, vn_t7504), rt_retain(g_ctor_0));
}));
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_2077);
Val vn_ta_1 = ({
VN_OWN Val vn_t7506 = rt_retain(v_2078);
VN_OWN Val vn_t7507 = rt_int((int64_t)1LL);
rt_add(vn_t7506, vn_t7507);
});
Val vn_ta_2 = rt_retain(v_2079);
Val vn_ta_3 = rt_retain(v_2080);
Val vn_ta_4 = rt_retain(v_2081);
Val vn_ta_5 = rt_retain(v_2082);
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
if (!vn_t7465) rt_match_fail();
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
Val fn_433_addExportEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7508 = rt_retain(args[0]);
VN_OWN Val vn_t7509 = rt_retain(args[1]);
int vn_t7510 = 0;
if (!vn_t7510) {
VN_OWN Val v_2087 = rt_retain(vn_t7508);
VN_OWN Val v_2088 = rt_retain(vn_t7509);
vn_t7510 = 1;
{
{ VN_OWN Val v_2089 = ({
VN_OWN Val vn_t7511 = rt_retain(v_2087);
VN_OWN Val vn_t7512 = rt_retain(v_2088);
VN_OWN Val vn_t7513 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7514 = ({
VN_OWN Val vn_t7515 = rt_retain(v_2088);
rt_array_length(vn_t7515);
});
rt_call_top(fn_434_addExportEntriesGo, 4, (Val[]){vn_t7511, vn_t7512, vn_t7513, vn_t7514});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t7510) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_434_addExportEntriesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7516 = rt_retain(args[0]);
VN_OWN Val vn_t7517 = rt_retain(args[1]);
VN_OWN Val vn_t7518 = rt_retain(args[2]);
VN_OWN Val vn_t7519 = rt_retain(args[3]);
int vn_t7520 = 0;
if (!vn_t7520) {
VN_OWN Val v_2090 = rt_retain(vn_t7516);
VN_OWN Val v_2091 = rt_retain(vn_t7517);
VN_OWN Val v_2092 = rt_retain(vn_t7518);
VN_OWN Val v_2093 = rt_retain(vn_t7519);
vn_t7520 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7521 = rt_retain(v_2092);
VN_OWN Val vn_t7522 = rt_retain(v_2093);
rt_retain(vn_bool(rt_ge(vn_t7521, vn_t7522)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2094 = ({
VN_OWN Val vn_t7523 = rt_retain(v_2091);
VN_OWN Val vn_t7524 = rt_retain(v_2092);
rt_array_get(vn_t7523, vn_t7524);
});
{ VN_OWN Val v_2095 = ({
VN_OWN Val vn_t7525 = rt_retain(v_2090);
VN_OWN Val vn_t7526 = ({
VN_OWN Val vn_t7527 = rt_retain(v_2094);
rt_retain(rt_rec_get(vn_t7527, 133));
});
VN_OWN Val vn_t7528 = ({
VN_OWN Val vn_t7529 = rt_retain(v_2094);
rt_retain(rt_rec_get(vn_t7529, 134));
});
rt_call_top(fn_430_addExport, 3, (Val[]){vn_t7525, vn_t7526, vn_t7528});
});
Val vn_ta_0 = rt_retain(v_2090);
Val vn_ta_1 = rt_retain(v_2091);
Val vn_ta_2 = ({
VN_OWN Val vn_t7530 = rt_retain(v_2092);
VN_OWN Val vn_t7531 = rt_int((int64_t)1LL);
rt_add(vn_t7530, vn_t7531);
});
Val vn_ta_3 = rt_retain(v_2093);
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
if (!vn_t7520) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_435_bindAllExports(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7532 = rt_retain(args[0]);
int vn_t7533 = 0;
if (!vn_t7533) {
VN_OWN Val v_2096 = rt_retain(vn_t7532);
vn_t7533 = 1;
{
{ VN_OWN Val v_2097 = ({
VN_OWN Val vn_t7534 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t7534});
});
{ VN_OWN Val v_2098 = ({
VN_OWN Val vn_t7535 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t7535});
});
{ VN_OWN Val v_2099 = ({
VN_OWN Val vn_t7536 = rt_retain(g_ctor_0);
rt_call_top(fn_418_rScopeT, 1, (Val[]){vn_t7536});
});
{ VN_OWN Val v_2100 = ({
VN_OWN Val vn_t7537 = ({
VN_OWN Val vn_t7538 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7538, 128));
});
VN_OWN Val vn_t7539 = rt_retain(v_2097);
rt_call_top(fn_436_bindMapInto, 2, (Val[]){vn_t7537, vn_t7539});
});
{ VN_OWN Val v_2101 = ({
VN_OWN Val vn_t7540 = ({
VN_OWN Val vn_t7541 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7541, 129));
});
VN_OWN Val vn_t7542 = rt_retain(v_2098);
rt_call_top(fn_436_bindMapInto, 2, (Val[]){vn_t7540, vn_t7542});
});
{ VN_OWN Val v_2102 = ({
VN_OWN Val vn_t7543 = ({
VN_OWN Val vn_t7544 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7544, 132));
});
VN_OWN Val vn_t7545 = rt_retain(v_2099);
rt_call_top(fn_436_bindMapInto, 2, (Val[]){vn_t7543, vn_t7545});
});
{ VN_OWN Val v_2103 = ({
VN_OWN Val vn_t7546 = ({
VN_OWN Val vn_t7547 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7547, 130));
});
VN_OWN Val vn_t7548 = ({
VN_OWN Val vn_t7549 = rt_retain(g_ctor_0);
rt_call_top(fn_423_rScopeEff, 1, (Val[]){vn_t7549});
});
rt_call_top(fn_436_bindMapInto, 2, (Val[]){vn_t7546, vn_t7548});
});
{ VN_OWN Val v_2104 = ({
VN_OWN Val vn_t7550 = ({
VN_OWN Val vn_t7551 = rt_retain(v_2096);
rt_retain(rt_rec_get(vn_t7551, 131));
});
VN_OWN Val vn_t7552 = ({
VN_OWN Val vn_t7553 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t7553});
});
rt_call_top(fn_436_bindMapInto, 2, (Val[]){vn_t7550, vn_t7552});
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
if (!vn_t7533) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_436_bindMapInto(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7554 = rt_retain(args[0]);
VN_OWN Val vn_t7555 = rt_retain(args[1]);
int vn_t7556 = 0;
if (!vn_t7556) {
VN_OWN Val v_2105 = rt_retain(vn_t7554);
VN_OWN Val v_2106 = rt_retain(vn_t7555);
vn_t7556 = 1;
{
{ VN_OWN Val v_2107 = ({
VN_OWN Val vn_t7557 = rt_retain(v_2105);
rt_map_keys(vn_t7557);
});
{ VN_OWN Val v_2108 = ({
VN_OWN Val vn_t7558 = rt_retain(v_2107);
VN_OWN Val vn_t7559 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7560 = ({
VN_OWN Val vn_t7561 = rt_retain(v_2107);
rt_array_length(vn_t7561);
});
VN_OWN Val vn_t7562 = rt_retain(v_2105);
VN_OWN Val vn_t7563 = rt_retain(v_2106);
rt_call_top(fn_437_bindMapIntoGo, 5, (Val[]){vn_t7558, vn_t7559, vn_t7560, vn_t7562, vn_t7563});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t7556) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_437_bindMapIntoGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7564 = rt_retain(args[0]);
VN_OWN Val vn_t7565 = rt_retain(args[1]);
VN_OWN Val vn_t7566 = rt_retain(args[2]);
VN_OWN Val vn_t7567 = rt_retain(args[3]);
VN_OWN Val vn_t7568 = rt_retain(args[4]);
int vn_t7569 = 0;
if (!vn_t7569) {
VN_OWN Val v_2109 = rt_retain(vn_t7564);
VN_OWN Val v_2110 = rt_retain(vn_t7565);
VN_OWN Val v_2111 = rt_retain(vn_t7566);
VN_OWN Val v_2112 = rt_retain(vn_t7567);
VN_OWN Val v_2113 = rt_retain(vn_t7568);
vn_t7569 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7570 = rt_retain(v_2110);
VN_OWN Val vn_t7571 = rt_retain(v_2111);
rt_retain(vn_bool(rt_ge(vn_t7570, vn_t7571)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2114 = ({
VN_OWN Val vn_t7572 = rt_retain(v_2109);
VN_OWN Val vn_t7573 = rt_retain(v_2110);
rt_array_get(vn_t7572, vn_t7573);
});
{ VN_OWN Val v_2115 = ({
VN_OWN Val vn_t7574 = rt_retain(v_2112);
VN_OWN Val vn_t7575 = rt_retain(v_2114);
VN_OWN Val vn_t7576 = rt_int((int64_t)0LL);
rt_map_get(vn_t7574, vn_t7575, vn_t7576);
});
{ VN_OWN Val v_2116 = ({
VN_OWN Val vn_t7577 = rt_retain(v_2113);
VN_OWN Val vn_t7578 = rt_retain(v_2114);
VN_OWN Val vn_t7579 = ({
VN_OWN Val vn_t7580 = rt_retain(v_2115);
rt_retain(rt_rec_get(vn_t7580, 125));
});
(rt_map_set(vn_t7577, vn_t7578, vn_t7579), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2109);
Val vn_ta_1 = ({
VN_OWN Val vn_t7581 = rt_retain(v_2110);
VN_OWN Val vn_t7582 = rt_int((int64_t)1LL);
rt_add(vn_t7581, vn_t7582);
});
Val vn_ta_2 = rt_retain(v_2111);
Val vn_ta_3 = rt_retain(v_2112);
Val vn_ta_4 = rt_retain(v_2113);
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
if (!vn_t7569) rt_match_fail();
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
Val fn_438_lookupRuntimeExport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7583 = rt_retain(args[0]);
VN_OWN Val vn_t7584 = rt_retain(args[1]);
int vn_t7585 = 0;
if (!vn_t7585) {
VN_OWN Val v_2117 = rt_retain(vn_t7583);
VN_OWN Val v_2118 = rt_retain(vn_t7584);
vn_t7585 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7586 = ({
VN_OWN Val vn_t7587 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7587, 128));
});
VN_OWN Val vn_t7588 = rt_retain(v_2118);
rt_retain(vn_bool(rt_map_has(vn_t7586, vn_t7588)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t7589 = ({
VN_OWN Val vn_t7590 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7590, 128));
});
VN_OWN Val vn_t7591 = rt_retain(v_2118);
VN_OWN Val vn_t7592 = rt_int((int64_t)0LL);
rt_map_get(vn_t7589, vn_t7591, vn_t7592);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7593 = ({
VN_OWN Val vn_t7594 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7594, 129));
});
VN_OWN Val vn_t7595 = rt_retain(v_2118);
rt_retain(vn_bool(rt_map_has(vn_t7593, vn_t7595)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t7596 = ({
VN_OWN Val vn_t7597 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7597, 129));
});
VN_OWN Val vn_t7598 = rt_retain(v_2118);
VN_OWN Val vn_t7599 = rt_int((int64_t)0LL);
rt_map_get(vn_t7596, vn_t7598, vn_t7599);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7600 = ({
VN_OWN Val vn_t7601 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7601, 131));
});
VN_OWN Val vn_t7602 = rt_retain(v_2118);
rt_retain(vn_bool(rt_map_has(vn_t7600, vn_t7602)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t7603 = ({
VN_OWN Val vn_t7604 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7604, 131));
});
VN_OWN Val vn_t7605 = rt_retain(v_2118);
VN_OWN Val vn_t7606 = rt_int((int64_t)0LL);
rt_map_get(vn_t7603, vn_t7605, vn_t7606);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7607 = ({
VN_OWN Val vn_t7608 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7608, 132));
});
VN_OWN Val vn_t7609 = rt_retain(v_2118);
rt_retain(vn_bool(rt_map_has(vn_t7607, vn_t7609)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7610 = ({
VN_OWN Val vn_t7611 = ({
VN_OWN Val vn_t7613 = ({
VN_OWN Val vn_t7615 = ({
VN_OWN Val vn_t7617 = rt_str_new("'", 1);
VN_OWN Val vn_t7618 = ({
VN_OWN Val vn_t7619 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7619, 135));
});
rt_str_concat(vn_t7617, vn_t7618);
});
VN_OWN Val vn_t7616 = rt_str_new(".", 1);
rt_str_concat(vn_t7615, vn_t7616);
});
VN_OWN Val vn_t7614 = rt_retain(v_2118);
rt_str_concat(vn_t7613, vn_t7614);
});
VN_OWN Val vn_t7612 = rt_str_new("' is a type, not a value", 24);
rt_str_concat(vn_t7611, vn_t7612);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t7610});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7620 = ({
VN_OWN Val vn_t7621 = ({
VN_OWN Val vn_t7623 = ({
VN_OWN Val vn_t7625 = ({
VN_OWN Val vn_t7627 = rt_str_new("module '", 8);
VN_OWN Val vn_t7628 = ({
VN_OWN Val vn_t7629 = rt_retain(v_2117);
rt_retain(rt_rec_get(vn_t7629, 135));
});
rt_str_concat(vn_t7627, vn_t7628);
});
VN_OWN Val vn_t7626 = rt_str_new("' does not export '", 19);
rt_str_concat(vn_t7625, vn_t7626);
});
VN_OWN Val vn_t7624 = rt_retain(v_2118);
rt_str_concat(vn_t7623, vn_t7624);
});
VN_OWN Val vn_t7622 = rt_str_new("'", 1);
rt_str_concat(vn_t7621, vn_t7622);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t7620});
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
if (!vn_t7585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_439_lookupCtorExport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7630 = rt_retain(args[0]);
VN_OWN Val vn_t7631 = rt_retain(args[1]);
int vn_t7632 = 0;
if (!vn_t7632) {
VN_OWN Val v_2119 = rt_retain(vn_t7630);
VN_OWN Val v_2120 = rt_retain(vn_t7631);
vn_t7632 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7633 = ({
VN_OWN Val vn_t7634 = rt_retain(v_2119);
rt_retain(rt_rec_get(vn_t7634, 129));
});
VN_OWN Val vn_t7635 = rt_retain(v_2120);
rt_retain(vn_bool(rt_map_has(vn_t7633, vn_t7635)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t7640 = ({
VN_OWN Val vn_t7636 = ({
VN_OWN Val vn_t7637 = rt_retain(v_2119);
rt_retain(rt_rec_get(vn_t7637, 129));
});
VN_OWN Val vn_t7638 = rt_retain(v_2120);
VN_OWN Val vn_t7639 = rt_int((int64_t)0LL);
rt_map_get(vn_t7636, vn_t7638, vn_t7639);
});
rt_retain(rt_rec_get(vn_t7640, 125));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7641 = ({
VN_OWN Val vn_t7642 = ({
VN_OWN Val vn_t7644 = ({
VN_OWN Val vn_t7646 = ({
VN_OWN Val vn_t7648 = rt_str_new("module '", 8);
VN_OWN Val vn_t7649 = ({
VN_OWN Val vn_t7650 = rt_retain(v_2119);
rt_retain(rt_rec_get(vn_t7650, 135));
});
rt_str_concat(vn_t7648, vn_t7649);
});
VN_OWN Val vn_t7647 = rt_str_new("' does not export constructor '", 31);
rt_str_concat(vn_t7646, vn_t7647);
});
VN_OWN Val vn_t7645 = rt_retain(v_2120);
rt_str_concat(vn_t7644, vn_t7645);
});
VN_OWN Val vn_t7643 = rt_str_new("'", 1);
rt_str_concat(vn_t7642, vn_t7643);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t7641});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t7632) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_440_appendEntry(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7651 = rt_retain(args[0]);
VN_OWN Val vn_t7652 = rt_retain(args[1]);
VN_OWN Val vn_t7653 = rt_retain(args[2]);
int vn_t7654 = 0;
if (!vn_t7654) {
VN_OWN Val v_2121 = rt_retain(vn_t7651);
VN_OWN Val v_2122 = rt_retain(vn_t7652);
VN_OWN Val v_2123 = rt_retain(vn_t7653);
vn_t7654 = 1;
{
{ VN_OWN Val v_2124 = ({
VN_OWN Val vn_t7655 = rt_retain(v_2121);
VN_OWN Val vn_t7656 = ({
VN_OWN Val vn_t7657 = rt_retain(v_2122);
VN_OWN Val vn_t7658 = rt_retain(v_2123);
rt_alloc_rec(2, (const uint32_t[]){133, 134}, (const Val[]){vn_t7657, vn_t7658});
});
(rt_array_push(vn_t7655, vn_t7656), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t7654) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_441_collectAllExports(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7659 = rt_retain(args[0]);
VN_OWN Val vn_t7660 = rt_retain(args[1]);
int vn_t7661 = 0;
if (!vn_t7661) {
VN_OWN Val v_2125 = rt_retain(vn_t7659);
VN_OWN Val v_2126 = rt_retain(vn_t7660);
vn_t7661 = 1;
{
{ VN_OWN Val v_2127 = ({
VN_OWN Val vn_t7662 = ({
VN_OWN Val vn_t7663 = rt_retain(v_2125);
rt_retain(rt_rec_get(vn_t7663, 128));
});
VN_OWN Val vn_t7664 = rt_retain(v_2126);
rt_call_top(fn_442_collectMapEntries, 2, (Val[]){vn_t7662, vn_t7664});
});
{ VN_OWN Val v_2128 = ({
VN_OWN Val vn_t7665 = ({
VN_OWN Val vn_t7666 = rt_retain(v_2125);
rt_retain(rt_rec_get(vn_t7666, 129));
});
VN_OWN Val vn_t7667 = rt_retain(v_2126);
rt_call_top(fn_442_collectMapEntries, 2, (Val[]){vn_t7665, vn_t7667});
});
{ VN_OWN Val v_2129 = ({
VN_OWN Val vn_t7668 = ({
VN_OWN Val vn_t7669 = rt_retain(v_2125);
rt_retain(rt_rec_get(vn_t7669, 132));
});
VN_OWN Val vn_t7670 = rt_retain(v_2126);
rt_call_top(fn_442_collectMapEntries, 2, (Val[]){vn_t7668, vn_t7670});
});
{ VN_OWN Val v_2130 = ({
VN_OWN Val vn_t7671 = ({
VN_OWN Val vn_t7672 = rt_retain(v_2125);
rt_retain(rt_rec_get(vn_t7672, 130));
});
VN_OWN Val vn_t7673 = rt_retain(v_2126);
rt_call_top(fn_442_collectMapEntries, 2, (Val[]){vn_t7671, vn_t7673});
});
{ VN_OWN Val v_2131 = ({
VN_OWN Val vn_t7674 = ({
VN_OWN Val vn_t7675 = rt_retain(v_2125);
rt_retain(rt_rec_get(vn_t7675, 131));
});
VN_OWN Val vn_t7676 = rt_retain(v_2126);
rt_call_top(fn_442_collectMapEntries, 2, (Val[]){vn_t7674, vn_t7676});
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
if (!vn_t7661) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_442_collectMapEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7677 = rt_retain(args[0]);
VN_OWN Val vn_t7678 = rt_retain(args[1]);
int vn_t7679 = 0;
if (!vn_t7679) {
VN_OWN Val v_2132 = rt_retain(vn_t7677);
VN_OWN Val v_2133 = rt_retain(vn_t7678);
vn_t7679 = 1;
{
{ VN_OWN Val v_2134 = ({
VN_OWN Val vn_t7680 = rt_retain(v_2132);
rt_map_keys(vn_t7680);
});
{ VN_OWN Val v_2135 = ({
VN_OWN Val vn_t7681 = rt_retain(v_2134);
VN_OWN Val vn_t7682 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7683 = ({
VN_OWN Val vn_t7684 = rt_retain(v_2134);
rt_array_length(vn_t7684);
});
VN_OWN Val vn_t7685 = rt_retain(v_2132);
VN_OWN Val vn_t7686 = rt_retain(v_2133);
rt_call_top(fn_443_collectMapEntriesGo, 5, (Val[]){vn_t7681, vn_t7682, vn_t7683, vn_t7685, vn_t7686});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t7679) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_443_collectMapEntriesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7687 = rt_retain(args[0]);
VN_OWN Val vn_t7688 = rt_retain(args[1]);
VN_OWN Val vn_t7689 = rt_retain(args[2]);
VN_OWN Val vn_t7690 = rt_retain(args[3]);
VN_OWN Val vn_t7691 = rt_retain(args[4]);
int vn_t7692 = 0;
if (!vn_t7692) {
VN_OWN Val v_2136 = rt_retain(vn_t7687);
VN_OWN Val v_2137 = rt_retain(vn_t7688);
VN_OWN Val v_2138 = rt_retain(vn_t7689);
VN_OWN Val v_2139 = rt_retain(vn_t7690);
VN_OWN Val v_2140 = rt_retain(vn_t7691);
vn_t7692 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7693 = rt_retain(v_2137);
VN_OWN Val vn_t7694 = rt_retain(v_2138);
rt_retain(vn_bool(rt_ge(vn_t7693, vn_t7694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2141 = ({
VN_OWN Val vn_t7695 = rt_retain(v_2136);
VN_OWN Val vn_t7696 = rt_retain(v_2137);
rt_array_get(vn_t7695, vn_t7696);
});
{ VN_OWN Val v_2142 = ({
VN_OWN Val vn_t7697 = rt_retain(v_2140);
VN_OWN Val vn_t7698 = rt_retain(v_2141);
VN_OWN Val vn_t7699 = ({
VN_OWN Val vn_t7700 = rt_retain(v_2139);
VN_OWN Val vn_t7701 = rt_retain(v_2141);
VN_OWN Val vn_t7702 = rt_int((int64_t)0LL);
rt_map_get(vn_t7700, vn_t7701, vn_t7702);
});
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7697, vn_t7698, vn_t7699});
});
Val vn_ta_0 = rt_retain(v_2136);
Val vn_ta_1 = ({
VN_OWN Val vn_t7703 = rt_retain(v_2137);
VN_OWN Val vn_t7704 = rt_int((int64_t)1LL);
rt_add(vn_t7703, vn_t7704);
});
Val vn_ta_2 = rt_retain(v_2138);
Val vn_ta_3 = rt_retain(v_2139);
Val vn_ta_4 = rt_retain(v_2140);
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
if (!vn_t7692) rt_match_fail();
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
Val fn_444_selectEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7705 = rt_retain(args[0]);
VN_OWN Val vn_t7706 = rt_retain(args[1]);
VN_OWN Val vn_t7707 = rt_retain(args[2]);
int vn_t7708 = 0;
if (!vn_t7708) {
VN_OWN Val v_2143 = rt_retain(vn_t7705);
VN_OWN Val v_2144 = rt_retain(vn_t7706);
VN_OWN Val v_2145 = rt_retain(vn_t7707);
vn_t7708 = 1;
{
{ VN_OWN Val v_2146 = ({
VN_OWN Val vn_t7709 = rt_retain(g_ctor_0);
rt_array_new(vn_t7709);
});
{ VN_OWN Val v_2147 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7710 = rt_retain(v_2144);
VN_OWN Val vn_t7711 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7710, vn_t7711)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7712 = rt_retain(v_2143);
VN_OWN Val vn_t7713 = rt_retain(v_2146);
rt_call_top(fn_441_collectAllExports, 2, (Val[]){vn_t7712, vn_t7713});
})) : (({
VN_OWN Val vn_t7714 = rt_retain(v_2143);
VN_OWN Val vn_t7715 = rt_retain(v_2145);
VN_OWN Val vn_t7716 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7717 = ({
VN_OWN Val vn_t7718 = rt_retain(v_2145);
rt_array_length(vn_t7718);
});
VN_OWN Val vn_t7719 = rt_retain(v_2146);
rt_call_top(fn_445_selectItems, 5, (Val[]){vn_t7714, vn_t7715, vn_t7716, vn_t7717, vn_t7719});
}));
});
vn_result = rt_retain(v_2146);
goto vn_loop_done;

}

}

}

}
if (!vn_t7708) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_445_selectItems(Val *env, Val *args) {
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
VN_OWN Val vn_t7720 = rt_retain(args[0]);
VN_OWN Val vn_t7721 = rt_retain(args[1]);
VN_OWN Val vn_t7722 = rt_retain(args[2]);
VN_OWN Val vn_t7723 = rt_retain(args[3]);
VN_OWN Val vn_t7724 = rt_retain(args[4]);
int vn_t7725 = 0;
if (!vn_t7725) {
VN_OWN Val v_2148 = rt_retain(vn_t7720);
VN_OWN Val v_2149 = rt_retain(vn_t7721);
VN_OWN Val v_2150 = rt_retain(vn_t7722);
VN_OWN Val v_2151 = rt_retain(vn_t7723);
VN_OWN Val v_2152 = rt_retain(vn_t7724);
vn_t7725 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7726 = rt_retain(v_2150);
VN_OWN Val vn_t7727 = rt_retain(v_2151);
rt_retain(vn_bool(rt_ge(vn_t7726, vn_t7727)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2153 = ({
VN_OWN Val vn_t7728 = rt_retain(v_2149);
VN_OWN Val vn_t7729 = rt_retain(v_2150);
rt_array_get(vn_t7728, vn_t7729);
});
{ VN_OWN Val v_2154 = ({
VN_OWN Val vn_t7730 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7730, 90));
});
{ VN_OWN Val v_2155 = ({
VN_OWN Val vn_t7731 = ({
VN_OWN Val vn_t7732 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7732, 132));
});
VN_OWN Val vn_t7733 = rt_retain(v_2154);
rt_retain(vn_bool(rt_map_has(vn_t7731, vn_t7733)));
});
{ VN_OWN Val v_2156 = ({
VN_OWN Val vn_t7734 = ({
VN_OWN Val vn_t7735 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7735, 128));
});
VN_OWN Val vn_t7736 = rt_retain(v_2154);
rt_retain(vn_bool(rt_map_has(vn_t7734, vn_t7736)));
});
{ VN_OWN Val v_2157 = ({
VN_OWN Val vn_t7737 = ({
VN_OWN Val vn_t7738 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7738, 129));
});
VN_OWN Val vn_t7739 = rt_retain(v_2154);
rt_retain(vn_bool(rt_map_has(vn_t7737, vn_t7739)));
});
{ VN_OWN Val v_2158 = ({
VN_OWN Val vn_t7740 = ({
VN_OWN Val vn_t7741 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7741, 130));
});
VN_OWN Val vn_t7742 = rt_retain(v_2154);
rt_retain(vn_bool(rt_map_has(vn_t7740, vn_t7742)));
});
{ VN_OWN Val v_2159 = ({
VN_OWN Val vn_t7743 = ({
VN_OWN Val vn_t7744 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7744, 131));
});
VN_OWN Val vn_t7745 = rt_retain(v_2154);
rt_retain(vn_bool(rt_map_has(vn_t7743, vn_t7745)));
});
{ VN_OWN Val v_2160 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = rt_retain(v_2158);
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7746 = ({
VN_OWN Val vn_t7748 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7748, 91));
});
VN_OWN Val vn_t7747 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7746, vn_t7747)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7749 = rt_retain(v_2152);
VN_OWN Val vn_t7750 = rt_retain(v_2154);
VN_OWN Val vn_t7751 = ({
VN_OWN Val vn_t7752 = ({
VN_OWN Val vn_t7753 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7753, 130));
});
VN_OWN Val vn_t7754 = rt_retain(v_2154);
VN_OWN Val vn_t7755 = rt_int((int64_t)0LL);
rt_map_get(vn_t7752, vn_t7754, vn_t7755);
});
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7749, vn_t7750, vn_t7751});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = rt_retain(v_2159);
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7756 = ({
VN_OWN Val vn_t7758 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7758, 91));
});
VN_OWN Val vn_t7757 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7756, vn_t7757)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7759 = rt_retain(v_2152);
VN_OWN Val vn_t7760 = rt_retain(v_2154);
VN_OWN Val vn_t7761 = ({
VN_OWN Val vn_t7762 = ({
VN_OWN Val vn_t7763 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7763, 131));
});
VN_OWN Val vn_t7764 = rt_retain(v_2154);
VN_OWN Val vn_t7765 = rt_int((int64_t)0LL);
rt_map_get(vn_t7762, vn_t7764, vn_t7765);
});
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7759, vn_t7760, vn_t7761});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = rt_retain(v_2155);
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7766 = ({
VN_OWN Val vn_t7768 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7768, 91));
});
VN_OWN Val vn_t7767 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t7766, vn_t7767)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7769 = rt_retain(v_2156);
VN_OWN Val vn_t7770 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7769, vn_t7770)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7771 = rt_retain(v_2157);
VN_OWN Val vn_t7772 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7771, vn_t7772)));
})) : rt_retain(g_ctor_1);
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2161 = ({
VN_OWN Val vn_t7773 = ({
VN_OWN Val vn_t7774 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7774, 132));
});
VN_OWN Val vn_t7775 = rt_retain(v_2154);
VN_OWN Val vn_t7776 = rt_int((int64_t)0LL);
rt_map_get(vn_t7773, vn_t7775, vn_t7776);
});
({
VN_OWN Val v_2162 = ({
VN_OWN Val vn_t7777 = rt_retain(v_2152);
VN_OWN Val vn_t7778 = rt_retain(v_2154);
VN_OWN Val vn_t7779 = rt_retain(v_2161);
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7777, vn_t7778, vn_t7779});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7780 = ({
VN_OWN Val vn_t7782 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7782, 91));
});
VN_OWN Val vn_t7781 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7780, vn_t7781)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7783 = rt_retain(v_2148);
VN_OWN Val vn_t7784 = rt_retain(v_2154);
VN_OWN Val vn_t7785 = ({
VN_OWN Val vn_t7786 = rt_retain(v_2161);
rt_retain(rt_rec_get(vn_t7786, 127));
});
VN_OWN Val vn_t7787 = rt_retain(v_2152);
rt_call_top(fn_446_addTypeAllCtors, 4, (Val[]){vn_t7783, vn_t7784, vn_t7785, vn_t7787});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7788 = ({
VN_OWN Val vn_t7790 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7790, 91));
});
VN_OWN Val vn_t7789 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t7788, vn_t7789)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7791 = rt_retain(v_2148);
VN_OWN Val vn_t7792 = rt_retain(v_2154);
VN_OWN Val vn_t7793 = ({
VN_OWN Val vn_t7794 = rt_retain(v_2161);
rt_retain(rt_rec_get(vn_t7794, 127));
});
VN_OWN Val vn_t7795 = ({
VN_OWN Val vn_t7796 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7796, 92));
});
VN_OWN Val vn_t7797 = rt_retain(v_2152);
rt_call_top(fn_448_addTypeListCtors, 5, (Val[]){vn_t7791, vn_t7792, vn_t7793, vn_t7795, vn_t7797});
})) : (rt_int((int64_t)0LL));
}));
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = rt_retain(v_2156);
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7798 = ({
VN_OWN Val vn_t7800 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7800, 91));
});
VN_OWN Val vn_t7799 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7798, vn_t7799)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7801 = rt_retain(v_2152);
VN_OWN Val vn_t7802 = rt_retain(v_2154);
VN_OWN Val vn_t7803 = ({
VN_OWN Val vn_t7804 = ({
VN_OWN Val vn_t7805 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7805, 128));
});
VN_OWN Val vn_t7806 = rt_retain(v_2154);
VN_OWN Val vn_t7807 = rt_int((int64_t)0LL);
rt_map_get(vn_t7804, vn_t7806, vn_t7807);
});
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7801, vn_t7802, vn_t7803});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = rt_retain(v_2157);
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7808 = ({
VN_OWN Val vn_t7810 = rt_retain(v_2153);
rt_retain(rt_rec_get(vn_t7810, 91));
});
VN_OWN Val vn_t7809 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7808, vn_t7809)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7811 = rt_retain(v_2152);
VN_OWN Val vn_t7812 = rt_retain(v_2154);
VN_OWN Val vn_t7813 = ({
VN_OWN Val vn_t7814 = ({
VN_OWN Val vn_t7815 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7815, 129));
});
VN_OWN Val vn_t7816 = rt_retain(v_2154);
VN_OWN Val vn_t7817 = rt_int((int64_t)0LL);
rt_map_get(vn_t7814, vn_t7816, vn_t7817);
});
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7811, vn_t7812, vn_t7813});
})) : (({
VN_OWN Val vn_t7818 = ({
VN_OWN Val vn_t7819 = ({
VN_OWN Val vn_t7821 = ({
VN_OWN Val vn_t7823 = ({
VN_OWN Val vn_t7825 = rt_str_new("module '", 8);
VN_OWN Val vn_t7826 = ({
VN_OWN Val vn_t7827 = rt_retain(v_2148);
rt_retain(rt_rec_get(vn_t7827, 135));
});
rt_str_concat(vn_t7825, vn_t7826);
});
VN_OWN Val vn_t7824 = rt_str_new("' does not export '", 19);
rt_str_concat(vn_t7823, vn_t7824);
});
VN_OWN Val vn_t7822 = rt_retain(v_2154);
rt_str_concat(vn_t7821, vn_t7822);
});
VN_OWN Val vn_t7820 = rt_str_new("'", 1);
rt_str_concat(vn_t7819, vn_t7820);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t7818});
}));
}));
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_2148);
Val vn_ta_1 = rt_retain(v_2149);
Val vn_ta_2 = ({
VN_OWN Val vn_t7828 = rt_retain(v_2150);
VN_OWN Val vn_t7829 = rt_int((int64_t)1LL);
rt_add(vn_t7828, vn_t7829);
});
Val vn_ta_3 = rt_retain(v_2151);
Val vn_ta_4 = rt_retain(v_2152);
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
if (!vn_t7725) rt_match_fail();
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
Val fn_446_addTypeAllCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t7830 = rt_retain(args[0]);
VN_OWN Val vn_t7831 = rt_retain(args[1]);
VN_OWN Val vn_t7832 = rt_retain(args[2]);
VN_OWN Val vn_t7833 = rt_retain(args[3]);
int vn_t7834 = 0;
if (!vn_t7834) {
VN_OWN Val v_2163 = rt_retain(vn_t7830);
VN_OWN Val v_2164 = rt_retain(vn_t7831);
VN_OWN Val v_2165 = rt_retain(vn_t7832);
VN_OWN Val v_2166 = rt_retain(vn_t7833);
vn_t7834 = 1;
{
{ VN_OWN Val v_2167 = ({
VN_OWN Val vn_t7835 = rt_retain(v_2163);
VN_OWN Val vn_t7836 = rt_retain(v_2164);
VN_OWN Val vn_t7837 = rt_retain(v_2165);
VN_OWN Val vn_t7838 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7839 = ({
VN_OWN Val vn_t7840 = rt_retain(v_2165);
rt_array_length(vn_t7840);
});
VN_OWN Val vn_t7841 = rt_retain(v_2166);
rt_call_top(fn_447_addTypeAllCtorsGo, 6, (Val[]){vn_t7835, vn_t7836, vn_t7837, vn_t7838, vn_t7839, vn_t7841});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t7834) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_447_addTypeAllCtorsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7842 = rt_retain(args[0]);
VN_OWN Val vn_t7843 = rt_retain(args[1]);
VN_OWN Val vn_t7844 = rt_retain(args[2]);
VN_OWN Val vn_t7845 = rt_retain(args[3]);
VN_OWN Val vn_t7846 = rt_retain(args[4]);
VN_OWN Val vn_t7847 = rt_retain(args[5]);
int vn_t7848 = 0;
if (!vn_t7848) {
VN_OWN Val v_2168 = rt_retain(vn_t7842);
VN_OWN Val v_2169 = rt_retain(vn_t7843);
VN_OWN Val v_2170 = rt_retain(vn_t7844);
VN_OWN Val v_2171 = rt_retain(vn_t7845);
VN_OWN Val v_2172 = rt_retain(vn_t7846);
VN_OWN Val v_2173 = rt_retain(vn_t7847);
vn_t7848 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7849 = rt_retain(v_2171);
VN_OWN Val vn_t7850 = rt_retain(v_2172);
rt_retain(vn_bool(rt_ge(vn_t7849, vn_t7850)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2174 = ({
VN_OWN Val vn_t7851 = rt_retain(v_2170);
VN_OWN Val vn_t7852 = rt_retain(v_2171);
rt_array_get(vn_t7851, vn_t7852);
});
{ VN_OWN Val v_2175 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7853 = ({
VN_OWN Val vn_t7854 = rt_retain(v_2168);
rt_retain(rt_rec_get(vn_t7854, 129));
});
VN_OWN Val vn_t7855 = rt_retain(v_2174);
rt_retain(vn_bool(rt_map_has(vn_t7853, vn_t7855)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2176 = ({
VN_OWN Val vn_t7856 = ({
VN_OWN Val vn_t7857 = rt_retain(v_2168);
rt_retain(rt_rec_get(vn_t7857, 129));
});
VN_OWN Val vn_t7858 = rt_retain(v_2174);
VN_OWN Val vn_t7859 = rt_int((int64_t)0LL);
rt_map_get(vn_t7856, vn_t7858, vn_t7859);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7860 = ({
VN_OWN Val vn_t7862 = rt_retain(v_2176);
rt_retain(rt_rec_get(vn_t7862, 126));
});
VN_OWN Val vn_t7861 = rt_retain(v_2169);
rt_retain(vn_bool(rt_eq(vn_t7860, vn_t7861)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7863 = rt_retain(v_2173);
VN_OWN Val vn_t7864 = rt_retain(v_2174);
VN_OWN Val vn_t7865 = rt_retain(v_2176);
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7863, vn_t7864, vn_t7865});
})) : (rt_int((int64_t)0LL));
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2168);
Val vn_ta_1 = rt_retain(v_2169);
Val vn_ta_2 = rt_retain(v_2170);
Val vn_ta_3 = ({
VN_OWN Val vn_t7866 = rt_retain(v_2171);
VN_OWN Val vn_t7867 = rt_int((int64_t)1LL);
rt_add(vn_t7866, vn_t7867);
});
Val vn_ta_4 = rt_retain(v_2172);
Val vn_ta_5 = rt_retain(v_2173);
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
if (!vn_t7848) rt_match_fail();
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
Val fn_448_addTypeListCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t7868 = rt_retain(args[0]);
VN_OWN Val vn_t7869 = rt_retain(args[1]);
VN_OWN Val vn_t7870 = rt_retain(args[2]);
VN_OWN Val vn_t7871 = rt_retain(args[3]);
VN_OWN Val vn_t7872 = rt_retain(args[4]);
int vn_t7873 = 0;
if (!vn_t7873) {
VN_OWN Val v_2177 = rt_retain(vn_t7868);
VN_OWN Val v_2178 = rt_retain(vn_t7869);
VN_OWN Val v_2179 = rt_retain(vn_t7870);
VN_OWN Val v_2180 = rt_retain(vn_t7871);
VN_OWN Val v_2181 = rt_retain(vn_t7872);
vn_t7873 = 1;
{
{ VN_OWN Val v_2182 = ({
VN_OWN Val vn_t7874 = rt_retain(v_2177);
VN_OWN Val vn_t7875 = rt_retain(v_2178);
VN_OWN Val vn_t7876 = rt_retain(v_2179);
VN_OWN Val vn_t7877 = rt_retain(v_2180);
VN_OWN Val vn_t7878 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7879 = ({
VN_OWN Val vn_t7880 = rt_retain(v_2180);
rt_array_length(vn_t7880);
});
VN_OWN Val vn_t7881 = rt_retain(v_2181);
rt_call_top(fn_449_addTypeListCtorsGo, 7, (Val[]){vn_t7874, vn_t7875, vn_t7876, vn_t7877, vn_t7878, vn_t7879, vn_t7881});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t7873) rt_match_fail();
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
Val fn_449_addTypeListCtorsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7882 = rt_retain(args[0]);
VN_OWN Val vn_t7883 = rt_retain(args[1]);
VN_OWN Val vn_t7884 = rt_retain(args[2]);
VN_OWN Val vn_t7885 = rt_retain(args[3]);
VN_OWN Val vn_t7886 = rt_retain(args[4]);
VN_OWN Val vn_t7887 = rt_retain(args[5]);
VN_OWN Val vn_t7888 = rt_retain(args[6]);
int vn_t7889 = 0;
if (!vn_t7889) {
VN_OWN Val v_2183 = rt_retain(vn_t7882);
VN_OWN Val v_2184 = rt_retain(vn_t7883);
VN_OWN Val v_2185 = rt_retain(vn_t7884);
VN_OWN Val v_2186 = rt_retain(vn_t7885);
VN_OWN Val v_2187 = rt_retain(vn_t7886);
VN_OWN Val v_2188 = rt_retain(vn_t7887);
VN_OWN Val v_2189 = rt_retain(vn_t7888);
vn_t7889 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7890 = rt_retain(v_2187);
VN_OWN Val vn_t7891 = rt_retain(v_2188);
rt_retain(vn_bool(rt_ge(vn_t7890, vn_t7891)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2190 = ({
VN_OWN Val vn_t7892 = rt_retain(v_2186);
VN_OWN Val vn_t7893 = rt_retain(v_2187);
rt_array_get(vn_t7892, vn_t7893);
});
{ VN_OWN Val v_2191 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7894 = ({
VN_OWN Val vn_t7895 = rt_retain(v_2183);
rt_retain(rt_rec_get(vn_t7895, 129));
});
VN_OWN Val vn_t7896 = rt_retain(v_2190);
rt_retain(vn_bool(rt_map_has(vn_t7894, vn_t7896)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7897 = ({
VN_OWN Val vn_t7899 = rt_retain(v_2185);
VN_OWN Val vn_t7900 = rt_retain(v_2190);
rt_call_top(fn_117_arrayHasStr, 2, (Val[]){vn_t7899, vn_t7900});
});
VN_OWN Val vn_t7898 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7897, vn_t7898)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2192 = ({
VN_OWN Val vn_t7901 = ({
VN_OWN Val vn_t7902 = rt_retain(v_2183);
rt_retain(rt_rec_get(vn_t7902, 129));
});
VN_OWN Val vn_t7903 = rt_retain(v_2190);
VN_OWN Val vn_t7904 = rt_int((int64_t)0LL);
rt_map_get(vn_t7901, vn_t7903, vn_t7904);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7905 = ({
VN_OWN Val vn_t7907 = rt_retain(v_2192);
rt_retain(rt_rec_get(vn_t7907, 126));
});
VN_OWN Val vn_t7906 = rt_retain(v_2184);
rt_retain(vn_bool(rt_eq(vn_t7905, vn_t7906)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7908 = rt_retain(v_2189);
VN_OWN Val vn_t7909 = rt_retain(v_2190);
VN_OWN Val vn_t7910 = rt_retain(v_2192);
rt_call_top(fn_440_appendEntry, 3, (Val[]){vn_t7908, vn_t7909, vn_t7910});
})) : (({
VN_OWN Val vn_t7911 = ({
VN_OWN Val vn_t7912 = ({
VN_OWN Val vn_t7914 = ({
VN_OWN Val vn_t7916 = ({
VN_OWN Val vn_t7918 = ({
VN_OWN Val vn_t7920 = ({
VN_OWN Val vn_t7922 = rt_str_new("module '", 8);
VN_OWN Val vn_t7923 = ({
VN_OWN Val vn_t7924 = rt_retain(v_2183);
rt_retain(rt_rec_get(vn_t7924, 135));
});
rt_str_concat(vn_t7922, vn_t7923);
});
VN_OWN Val vn_t7921 = rt_str_new("' does not export constructor '", 31);
rt_str_concat(vn_t7920, vn_t7921);
});
VN_OWN Val vn_t7919 = rt_retain(v_2184);
rt_str_concat(vn_t7918, vn_t7919);
});
VN_OWN Val vn_t7917 = rt_str_new(".", 1);
rt_str_concat(vn_t7916, vn_t7917);
});
VN_OWN Val vn_t7915 = rt_retain(v_2190);
rt_str_concat(vn_t7914, vn_t7915);
});
VN_OWN Val vn_t7913 = rt_str_new("'", 1);
rt_str_concat(vn_t7912, vn_t7913);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t7911});
}));
});
})) : (({
VN_OWN Val vn_t7925 = ({
VN_OWN Val vn_t7926 = ({
VN_OWN Val vn_t7928 = ({
VN_OWN Val vn_t7930 = ({
VN_OWN Val vn_t7932 = ({
VN_OWN Val vn_t7934 = ({
VN_OWN Val vn_t7936 = rt_str_new("module '", 8);
VN_OWN Val vn_t7937 = ({
VN_OWN Val vn_t7938 = rt_retain(v_2183);
rt_retain(rt_rec_get(vn_t7938, 135));
});
rt_str_concat(vn_t7936, vn_t7937);
});
VN_OWN Val vn_t7935 = rt_str_new("' does not export constructor '", 31);
rt_str_concat(vn_t7934, vn_t7935);
});
VN_OWN Val vn_t7933 = rt_retain(v_2184);
rt_str_concat(vn_t7932, vn_t7933);
});
VN_OWN Val vn_t7931 = rt_str_new(".", 1);
rt_str_concat(vn_t7930, vn_t7931);
});
VN_OWN Val vn_t7929 = rt_retain(v_2190);
rt_str_concat(vn_t7928, vn_t7929);
});
VN_OWN Val vn_t7927 = rt_str_new("'", 1);
rt_str_concat(vn_t7926, vn_t7927);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t7925});
}));
});
Val vn_ta_0 = rt_retain(v_2183);
Val vn_ta_1 = rt_retain(v_2184);
Val vn_ta_2 = rt_retain(v_2185);
Val vn_ta_3 = rt_retain(v_2186);
Val vn_ta_4 = ({
VN_OWN Val vn_t7939 = rt_retain(v_2187);
VN_OWN Val vn_t7940 = rt_int((int64_t)1LL);
rt_add(vn_t7939, vn_t7940);
});
Val vn_ta_5 = rt_retain(v_2188);
Val vn_ta_6 = rt_retain(v_2189);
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
if (!vn_t7889) rt_match_fail();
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
Val fn_450_stringContainsDot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7941 = rt_retain(args[0]);
int vn_t7942 = 0;
if (!vn_t7942) {
VN_OWN Val v_2193 = rt_retain(vn_t7941);
vn_t7942 = 1;
{
vn_result = ({
VN_OWN Val vn_t7943 = ({
VN_OWN Val vn_t7945 = rt_retain(v_2193);
VN_OWN Val vn_t7946 = rt_int((int64_t)46LL);
rt_call_top(fn_124_charInString, 2, (Val[]){vn_t7945, vn_t7946});
});
VN_OWN Val vn_t7944 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7943, vn_t7944)));
});
goto vn_loop_done;

}

}
if (!vn_t7942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_451_splitDots(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7947 = rt_retain(args[0]);
int vn_t7948 = 0;
if (!vn_t7948) {
VN_OWN Val v_2194 = rt_retain(vn_t7947);
vn_t7948 = 1;
{
{ VN_OWN Val v_2195 = ({
VN_OWN Val vn_t7949 = rt_retain(g_ctor_0);
rt_array_new(vn_t7949);
});
{ VN_OWN Val v_2196 = ({
VN_OWN Val vn_t7950 = rt_retain(g_ctor_0);
rt_array_new(vn_t7950);
});
{ VN_OWN Val v_2197 = ({
VN_OWN Val vn_t7951 = rt_retain(v_2196);
VN_OWN Val vn_t7952 = rt_int((int64_t)0LL);
(rt_array_push(vn_t7951, vn_t7952), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2198 = ({
VN_OWN Val vn_t7953 = rt_retain(v_2194);
VN_OWN Val vn_t7954 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7955 = ({
VN_OWN Val vn_t7956 = rt_retain(v_2194);
rt_str_length(vn_t7956);
});
VN_OWN Val vn_t7957 = rt_retain(v_2196);
VN_OWN Val vn_t7958 = rt_retain(v_2195);
rt_call_top(fn_452_splitDotsGo, 5, (Val[]){vn_t7953, vn_t7954, vn_t7955, vn_t7957, vn_t7958});
});
vn_result = rt_retain(v_2195);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t7948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_452_splitDotsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7959 = rt_retain(args[0]);
VN_OWN Val vn_t7960 = rt_retain(args[1]);
VN_OWN Val vn_t7961 = rt_retain(args[2]);
VN_OWN Val vn_t7962 = rt_retain(args[3]);
VN_OWN Val vn_t7963 = rt_retain(args[4]);
int vn_t7964 = 0;
if (!vn_t7964) {
VN_OWN Val v_2199 = rt_retain(vn_t7959);
VN_OWN Val v_2200 = rt_retain(vn_t7960);
VN_OWN Val v_2201 = rt_retain(vn_t7961);
VN_OWN Val v_2202 = rt_retain(vn_t7962);
VN_OWN Val v_2203 = rt_retain(vn_t7963);
vn_t7964 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7965 = rt_retain(v_2200);
VN_OWN Val vn_t7966 = rt_retain(v_2201);
rt_retain(vn_bool(rt_ge(vn_t7965, vn_t7966)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2204 = ({
VN_OWN Val vn_t7967 = rt_retain(v_2202);
VN_OWN Val vn_t7968 = rt_int((int64_t)0LL);
rt_array_get(vn_t7967, vn_t7968);
});
{ VN_OWN Val v_2205 = ({
VN_OWN Val vn_t7969 = rt_retain(v_2203);
VN_OWN Val vn_t7970 = ({
VN_OWN Val vn_t7971 = rt_retain(v_2204);
VN_OWN Val vn_t7972 = ({
VN_OWN Val vn_t7973 = rt_retain(v_2201);
VN_OWN Val vn_t7974 = rt_retain(v_2204);
rt_sub(vn_t7973, vn_t7974);
});
VN_OWN Val vn_t7975 = rt_retain(v_2199);
rt_str_substring(vn_t7971, vn_t7972, vn_t7975);
});
(rt_array_push(vn_t7969, vn_t7970), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7976 = ({
VN_OWN Val vn_t7978 = rt_retain(v_2199);
VN_OWN Val vn_t7979 = rt_retain(v_2200);
rt_str_at(vn_t7978, vn_t7979);
});
VN_OWN Val vn_t7977 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t7976, vn_t7977)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2206 = ({
VN_OWN Val vn_t7980 = rt_retain(v_2202);
VN_OWN Val vn_t7981 = rt_int((int64_t)0LL);
rt_array_get(vn_t7980, vn_t7981);
});
{ VN_OWN Val v_2207 = ({
VN_OWN Val vn_t7982 = rt_retain(v_2203);
VN_OWN Val vn_t7983 = ({
VN_OWN Val vn_t7984 = rt_retain(v_2206);
VN_OWN Val vn_t7985 = ({
VN_OWN Val vn_t7986 = rt_retain(v_2200);
VN_OWN Val vn_t7987 = rt_retain(v_2206);
rt_sub(vn_t7986, vn_t7987);
});
VN_OWN Val vn_t7988 = rt_retain(v_2199);
rt_str_substring(vn_t7984, vn_t7985, vn_t7988);
});
(rt_array_push(vn_t7982, vn_t7983), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2208 = ({
VN_OWN Val vn_t7989 = rt_retain(v_2202);
VN_OWN Val vn_t7990 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7991 = ({
VN_OWN Val vn_t7992 = rt_retain(v_2200);
VN_OWN Val vn_t7993 = rt_int((int64_t)1LL);
rt_add(vn_t7992, vn_t7993);
});
(rt_array_set(vn_t7989, vn_t7990, vn_t7991), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2199);
Val vn_ta_1 = ({
VN_OWN Val vn_t7994 = rt_retain(v_2200);
VN_OWN Val vn_t7995 = rt_int((int64_t)1LL);
rt_add(vn_t7994, vn_t7995);
});
Val vn_ta_2 = rt_retain(v_2201);
Val vn_ta_3 = rt_retain(v_2202);
Val vn_ta_4 = rt_retain(v_2203);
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
Val vn_ta_0 = rt_retain(v_2199);
Val vn_ta_1 = ({
VN_OWN Val vn_t7996 = rt_retain(v_2200);
VN_OWN Val vn_t7997 = rt_int((int64_t)1LL);
rt_add(vn_t7996, vn_t7997);
});
Val vn_ta_2 = rt_retain(v_2201);
Val vn_ta_3 = rt_retain(v_2202);
Val vn_ta_4 = rt_retain(v_2203);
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
if (!vn_t7964) rt_match_fail();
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
Val fn_453_joinSegs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7998 = rt_retain(args[0]);
VN_OWN Val vn_t7999 = rt_retain(args[1]);
int vn_t8000 = 0;
if (!vn_t8000) {
VN_OWN Val v_2209 = rt_retain(vn_t7998);
VN_OWN Val v_2210 = rt_retain(vn_t7999);
vn_t8000 = 1;
{
{ VN_OWN Val v_2211 = ({
VN_OWN Val vn_t8001 = rt_retain(g_ctor_0);
rt_array_new(vn_t8001);
});
{ VN_OWN Val v_2212 = ({
VN_OWN Val vn_t8002 = rt_retain(v_2209);
VN_OWN Val vn_t8003 = rt_retain(v_2210);
VN_OWN Val vn_t8004 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8005 = rt_retain(v_2211);
rt_call_top(fn_454_joinSegsGo, 4, (Val[]){vn_t8002, vn_t8003, vn_t8004, vn_t8005});
});
{
VN_OWN Val vn_t8006 = ({
VN_OWN Val vn_t8007 = rt_retain(v_2211);
VN_OWN Val vn_t8008 = rt_str_new(".", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t8007, vn_t8008});
});
vn_result = rt_tail_make(fn_110_cat, 1, (Val[]){vn_t8006});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t8000) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_454_joinSegsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t8009 = rt_retain(args[0]);
VN_OWN Val vn_t8010 = rt_retain(args[1]);
VN_OWN Val vn_t8011 = rt_retain(args[2]);
VN_OWN Val vn_t8012 = rt_retain(args[3]);
int vn_t8013 = 0;
if (!vn_t8013) {
VN_OWN Val v_2213 = rt_retain(vn_t8009);
VN_OWN Val v_2214 = rt_retain(vn_t8010);
VN_OWN Val v_2215 = rt_retain(vn_t8011);
VN_OWN Val v_2216 = rt_retain(vn_t8012);
vn_t8013 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8014 = rt_retain(v_2215);
VN_OWN Val vn_t8015 = rt_retain(v_2214);
rt_retain(vn_bool(rt_ge(vn_t8014, vn_t8015)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2217 = ({
VN_OWN Val vn_t8016 = rt_retain(v_2216);
VN_OWN Val vn_t8017 = ({
VN_OWN Val vn_t8018 = rt_retain(v_2213);
VN_OWN Val vn_t8019 = rt_retain(v_2215);
rt_array_get(vn_t8018, vn_t8019);
});
(rt_array_push(vn_t8016, vn_t8017), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2213);
Val vn_ta_1 = rt_retain(v_2214);
Val vn_ta_2 = ({
VN_OWN Val vn_t8020 = rt_retain(v_2215);
VN_OWN Val vn_t8021 = rt_int((int64_t)1LL);
rt_add(vn_t8020, vn_t8021);
});
Val vn_ta_3 = rt_retain(v_2216);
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
if (!vn_t8013) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_455_lastDottedSegment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8022 = rt_retain(args[0]);
int vn_t8023 = 0;
if (!vn_t8023) {
VN_OWN Val v_2218 = rt_retain(vn_t8022);
vn_t8023 = 1;
{
{ VN_OWN Val v_2219 = ({
VN_OWN Val vn_t8024 = rt_retain(v_2218);
rt_call_top(fn_451_splitDots, 1, (Val[]){vn_t8024});
});
vn_result = ({
VN_OWN Val vn_t8025 = rt_retain(v_2219);
VN_OWN Val vn_t8026 = ({
VN_OWN Val vn_t8027 = ({
VN_OWN Val vn_t8029 = rt_retain(v_2219);
rt_array_length(vn_t8029);
});
VN_OWN Val vn_t8028 = rt_int((int64_t)1LL);
rt_sub(vn_t8027, vn_t8028);
});
rt_array_get(vn_t8025, vn_t8026);
});
goto vn_loop_done;

}

}

}
if (!vn_t8023) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_456_lookupScopeValue(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8030 = rt_retain(args[0]);
VN_OWN Val vn_t8031 = rt_retain(args[1]);
int vn_t8032 = 0;
if (!vn_t8032) {
VN_OWN Val v_2220 = rt_retain(vn_t8030);
VN_OWN Val v_2221 = rt_retain(vn_t8031);
vn_t8032 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8033 = rt_retain(v_2221);
VN_OWN Val vn_t8034 = rt_retain(v_2220);
rt_retain(vn_bool(rt_map_has(vn_t8033, vn_t8034)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8035 = rt_int((int64_t)1LL);
VN_OWN Val vn_t8036 = ({
VN_OWN Val vn_t8037 = rt_retain(v_2221);
VN_OWN Val vn_t8038 = rt_retain(v_2220);
VN_OWN Val vn_t8039 = rt_int((int64_t)0LL);
rt_map_get(vn_t8037, vn_t8038, vn_t8039);
});
rt_alloc_rec(2, (const uint32_t[]){136, 137}, (const Val[]){vn_t8035, vn_t8036});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t8040 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8041 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){136, 137}, (const Val[]){vn_t8040, vn_t8041});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t8032) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_457_resolveCtorName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8042 = rt_retain(args[0]);
int vn_t8043 = 0;
if (!vn_t8043) {
VN_OWN Val v_2222 = rt_retain(vn_t8042);
vn_t8043 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8044 = rt_retain(v_2222);
rt_call_top(fn_450_stringContainsDot, 1, (Val[]){vn_t8044});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2223 = ({
VN_OWN Val vn_t8045 = rt_retain(v_2222);
rt_call_top(fn_451_splitDots, 1, (Val[]){vn_t8045});
});
{ VN_OWN Val v_2224 = ({
VN_OWN Val vn_t8046 = rt_retain(v_2223);
rt_array_length(vn_t8046);
});
{
VN_OWN Val vn_t8047 = rt_retain(v_2223);
VN_OWN Val vn_t8048 = rt_retain(v_2224);
VN_OWN Val vn_t8049 = ({
VN_OWN Val vn_t8050 = rt_retain(v_2224);
VN_OWN Val vn_t8051 = rt_int((int64_t)1LL);
rt_sub(vn_t8050, vn_t8051);
});
vn_result = rt_tail_make(fn_459_resolveQualifiedCtor, 3, (Val[]){vn_t8047, vn_t8048, vn_t8049});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8052 = ({
VN_OWN Val vn_t8053 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8053});
});
VN_OWN Val vn_t8054 = rt_retain(v_2222);
rt_retain(vn_bool(rt_map_has(vn_t8052, vn_t8054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8055 = ({
VN_OWN Val vn_t8056 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8056});
});
VN_OWN Val vn_t8057 = rt_retain(v_2222);
VN_OWN Val vn_t8058 = rt_int((int64_t)0LL);
rt_map_get(vn_t8055, vn_t8057, vn_t8058);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8059 = ({
VN_OWN Val vn_t8060 = ({
VN_OWN Val vn_t8062 = rt_str_new("unknown constructor '", 21);
VN_OWN Val vn_t8063 = rt_retain(v_2222);
rt_str_concat(vn_t8062, vn_t8063);
});
VN_OWN Val vn_t8061 = rt_str_new("'", 1);
rt_str_concat(vn_t8060, vn_t8061);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t8059});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t8043) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_458_hasCtorName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8064 = rt_retain(args[0]);
int vn_t8065 = 0;
if (!vn_t8065) {
VN_OWN Val v_2225 = rt_retain(vn_t8064);
vn_t8065 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8066 = rt_retain(v_2225);
rt_call_top(fn_450_stringContainsDot, 1, (Val[]){vn_t8066});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2226 = ({
VN_OWN Val vn_t8067 = rt_retain(v_2225);
rt_call_top(fn_451_splitDots, 1, (Val[]){vn_t8067});
});
{ VN_OWN Val v_2227 = ({
VN_OWN Val vn_t8068 = rt_retain(v_2226);
rt_array_length(vn_t8068);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8069 = rt_retain(v_2227);
VN_OWN Val vn_t8070 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t8069, vn_t8070)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2228 = ({
VN_OWN Val vn_t8071 = rt_retain(v_2226);
VN_OWN Val vn_t8072 = ({
VN_OWN Val vn_t8073 = rt_retain(v_2227);
VN_OWN Val vn_t8074 = rt_int((int64_t)1LL);
rt_sub(vn_t8073, vn_t8074);
});
rt_call_top(fn_453_joinSegs, 2, (Val[]){vn_t8071, vn_t8072});
});
{ VN_OWN Val v_2229 = ({
VN_OWN Val vn_t8075 = rt_retain(v_2226);
VN_OWN Val vn_t8076 = ({
VN_OWN Val vn_t8077 = rt_retain(v_2227);
VN_OWN Val vn_t8078 = rt_int((int64_t)1LL);
rt_sub(vn_t8077, vn_t8078);
});
rt_array_get(vn_t8075, vn_t8076);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8079 = ({
VN_OWN Val vn_t8080 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t8080});
});
VN_OWN Val vn_t8081 = rt_retain(v_2228);
rt_retain(vn_bool(rt_map_has(vn_t8079, vn_t8081)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2230 = ({
VN_OWN Val vn_t8082 = ({
VN_OWN Val vn_t8083 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t8083});
});
VN_OWN Val vn_t8084 = rt_retain(v_2228);
VN_OWN Val vn_t8085 = rt_int((int64_t)0LL);
rt_map_get(vn_t8082, vn_t8084, vn_t8085);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8086 = ({
VN_OWN Val vn_t8087 = rt_retain(v_2230);
rt_retain(rt_rec_get(vn_t8087, 129));
});
VN_OWN Val vn_t8088 = rt_retain(v_2229);
rt_retain(vn_bool(rt_map_has(vn_t8086, vn_t8088)));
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
VN_OWN Val vn_t8089 = ({
VN_OWN Val vn_t8090 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8090});
});
VN_OWN Val vn_t8091 = rt_retain(v_2225);
rt_retain(vn_bool(rt_map_has(vn_t8089, vn_t8091)));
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
if (!vn_t8065) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_459_resolveQualifiedCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8092 = rt_retain(args[0]);
VN_OWN Val vn_t8093 = rt_retain(args[1]);
VN_OWN Val vn_t8094 = rt_retain(args[2]);
int vn_t8095 = 0;
if (!vn_t8095) {
VN_OWN Val v_2231 = rt_retain(vn_t8092);
VN_OWN Val v_2232 = rt_retain(vn_t8093);
VN_OWN Val v_2233 = rt_retain(vn_t8094);
vn_t8095 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8096 = rt_retain(v_2233);
VN_OWN Val vn_t8097 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t8096, vn_t8097)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8098 = rt_str_new("unknown module qualifier in constructor", 39);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t8098});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2234 = ({
VN_OWN Val vn_t8099 = rt_retain(v_2231);
VN_OWN Val vn_t8100 = rt_retain(v_2233);
rt_call_top(fn_453_joinSegs, 2, (Val[]){vn_t8099, vn_t8100});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8101 = ({
VN_OWN Val vn_t8102 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t8102});
});
VN_OWN Val vn_t8103 = rt_retain(v_2234);
rt_retain(vn_bool(rt_map_has(vn_t8101, vn_t8103)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2235 = ({
VN_OWN Val vn_t8104 = ({
VN_OWN Val vn_t8105 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t8105});
});
VN_OWN Val vn_t8106 = rt_retain(v_2234);
VN_OWN Val vn_t8107 = rt_int((int64_t)0LL);
rt_map_get(vn_t8104, vn_t8106, vn_t8107);
});
{ VN_OWN Val v_2236 = ({
VN_OWN Val vn_t8108 = rt_retain(v_2231);
VN_OWN Val vn_t8109 = rt_retain(v_2233);
rt_array_get(vn_t8108, vn_t8109);
});
{
VN_OWN Val vn_t8110 = rt_retain(v_2235);
VN_OWN Val vn_t8111 = rt_retain(v_2236);
vn_result = rt_tail_make(fn_439_lookupCtorExport, 2, (Val[]){vn_t8110, vn_t8111});
}
goto vn_loop_done;

}

}

} else {
Val vn_ta_0 = rt_retain(v_2231);
Val vn_ta_1 = rt_retain(v_2232);
Val vn_ta_2 = ({
VN_OWN Val vn_t8112 = rt_retain(v_2233);
VN_OWN Val vn_t8113 = rt_int((int64_t)1LL);
rt_sub(vn_t8112, vn_t8113);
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
if (!vn_t8095) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_461_lookupSimpleCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8114 = rt_retain(args[0]);
int vn_t8115 = 0;
if (!vn_t8115) {
VN_OWN Val v_2241 = rt_retain(vn_t8114);
vn_t8115 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8116 = ({
VN_OWN Val vn_t8117 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8117});
});
VN_OWN Val vn_t8118 = rt_retain(v_2241);
rt_retain(vn_bool(rt_map_has(vn_t8116, vn_t8118)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8119 = ({
VN_OWN Val vn_t8120 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8120});
});
VN_OWN Val vn_t8121 = rt_retain(v_2241);
VN_OWN Val vn_t8122 = rt_int((int64_t)0LL);
rt_map_get(vn_t8119, vn_t8121, vn_t8122);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8123 = rt_retain(v_2241);
VN_OWN Val vn_t8124 = rt_str_new("Cons", 4);
rt_retain(vn_bool(rt_eq(vn_t8123, vn_t8124)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8125 = ({
VN_OWN Val vn_t8126 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8126});
});
VN_OWN Val vn_t8127 = rt_str_new("::", 2);
rt_retain(vn_bool(rt_map_has(vn_t8125, vn_t8127)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8128 = ({
VN_OWN Val vn_t8129 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t8129});
});
VN_OWN Val vn_t8130 = rt_str_new("::", 2);
VN_OWN Val vn_t8131 = rt_int((int64_t)0LL);
rt_map_get(vn_t8128, vn_t8130, vn_t8131);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8132 = ({
VN_OWN Val vn_t8133 = ({
VN_OWN Val vn_t8135 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t8136 = rt_retain(v_2241);
rt_str_concat(vn_t8135, vn_t8136);
});
VN_OWN Val vn_t8134 = rt_str_new("' is not in scope", 17);
rt_str_concat(vn_t8133, vn_t8134);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t8132});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t8115) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_462_findCtorIdByName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8137 = rt_retain(args[0]);
int vn_t8138 = 0;
if (!vn_t8138) {
VN_OWN Val v_2242 = rt_retain(vn_t8137);
vn_t8138 = 1;
{
{
VN_OWN Val vn_t8139 = rt_retain(v_2242);
VN_OWN Val vn_t8140 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8141 = ({
VN_OWN Val vn_t8142 = get_2_gCtors();
rt_array_length(vn_t8142);
});
vn_result = rt_tail_make(fn_463_findCtorIdByNameGo, 3, (Val[]){vn_t8139, vn_t8140, vn_t8141});
}
goto vn_loop_done;

}

}
if (!vn_t8138) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_463_findCtorIdByNameGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8143 = rt_retain(args[0]);
VN_OWN Val vn_t8144 = rt_retain(args[1]);
VN_OWN Val vn_t8145 = rt_retain(args[2]);
int vn_t8146 = 0;
if (!vn_t8146) {
VN_OWN Val v_2243 = rt_retain(vn_t8143);
VN_OWN Val v_2244 = rt_retain(vn_t8144);
VN_OWN Val v_2245 = rt_retain(vn_t8145);
vn_t8146 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8147 = rt_retain(v_2244);
VN_OWN Val vn_t8148 = rt_retain(v_2245);
rt_retain(vn_bool(rt_ge(vn_t8147, vn_t8148)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8149 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8150 = rt_int((int64_t)1LL);
rt_sub(vn_t8149, vn_t8150);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2246 = ({
VN_OWN Val vn_t8151 = get_2_gCtors();
VN_OWN Val vn_t8152 = rt_retain(v_2244);
rt_array_get(vn_t8151, vn_t8152);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8153 = ({
VN_OWN Val vn_t8155 = rt_retain(v_2246);
rt_retain(rt_rec_get(vn_t8155, 138));
});
VN_OWN Val vn_t8154 = rt_retain(v_2243);
rt_retain(vn_bool(rt_eq(vn_t8153, vn_t8154)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8156 = rt_retain(v_2246);
rt_retain(rt_rec_get(vn_t8156, 139));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2243);
Val vn_ta_1 = ({
VN_OWN Val vn_t8157 = rt_retain(v_2244);
VN_OWN Val vn_t8158 = rt_int((int64_t)1LL);
rt_add(vn_t8157, vn_t8158);
});
Val vn_ta_2 = rt_retain(v_2245);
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
if (!vn_t8146) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_464_findPreludeCtorId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8159 = rt_retain(args[0]);
int vn_t8160 = 0;
if (!vn_t8160) {
VN_OWN Val v_2247 = rt_retain(vn_t8159);
vn_t8160 = 1;
{
{
VN_OWN Val vn_t8161 = rt_retain(v_2247);
VN_OWN Val vn_t8162 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8163 = ({
VN_OWN Val vn_t8164 = get_2_gCtors();
rt_array_length(vn_t8164);
});
vn_result = rt_tail_make(fn_465_findPreludeCtorIdGo, 3, (Val[]){vn_t8161, vn_t8162, vn_t8163});
}
goto vn_loop_done;

}

}
if (!vn_t8160) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_465_findPreludeCtorIdGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8165 = rt_retain(args[0]);
VN_OWN Val vn_t8166 = rt_retain(args[1]);
VN_OWN Val vn_t8167 = rt_retain(args[2]);
int vn_t8168 = 0;
if (!vn_t8168) {
VN_OWN Val v_2248 = rt_retain(vn_t8165);
VN_OWN Val v_2249 = rt_retain(vn_t8166);
VN_OWN Val v_2250 = rt_retain(vn_t8167);
vn_t8168 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8169 = rt_retain(v_2249);
VN_OWN Val vn_t8170 = rt_retain(v_2250);
rt_retain(vn_bool(rt_ge(vn_t8169, vn_t8170)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8171 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8172 = rt_int((int64_t)1LL);
rt_sub(vn_t8171, vn_t8172);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2251 = ({
VN_OWN Val vn_t8173 = get_2_gCtors();
VN_OWN Val vn_t8174 = rt_retain(v_2249);
rt_array_get(vn_t8173, vn_t8174);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8175 = ({
VN_OWN Val vn_t8177 = rt_retain(v_2251);
rt_retain(rt_rec_get(vn_t8177, 140));
});
VN_OWN Val vn_t8176 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t8175, vn_t8176)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8178 = ({
VN_OWN Val vn_t8180 = rt_retain(v_2251);
rt_retain(rt_rec_get(vn_t8180, 138));
});
VN_OWN Val vn_t8179 = rt_retain(v_2248);
rt_retain(vn_bool(rt_eq(vn_t8178, vn_t8179)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8181 = rt_retain(v_2251);
rt_retain(rt_rec_get(vn_t8181, 139));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2248);
Val vn_ta_1 = ({
VN_OWN Val vn_t8182 = rt_retain(v_2249);
VN_OWN Val vn_t8183 = rt_int((int64_t)1LL);
rt_add(vn_t8182, vn_t8183);
});
Val vn_ta_2 = rt_retain(v_2250);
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
if (!vn_t8168) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_466_lookupConsCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8184 = rt_retain(args[0]);
int vn_t8185 = 0;
if (!vn_t8185) {
if (rt_is_adt(vn_t8184) && rt_adt_tag(vn_t8184) == 0) {
vn_t8185 = 1;
{
{
VN_OWN Val vn_t8186 = rt_str_new("Cons", 4);
vn_result = rt_tail_make(fn_461_lookupSimpleCtor, 1, (Val[]){vn_t8186});
}
goto vn_loop_done;

}


}
}
if (!vn_t8185) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_467_lookupNilCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8187 = rt_retain(args[0]);
int vn_t8188 = 0;
if (!vn_t8188) {
if (rt_is_adt(vn_t8187) && rt_adt_tag(vn_t8187) == 0) {
vn_t8188 = 1;
{
{
VN_OWN Val vn_t8189 = rt_str_new("Nil", 3);
vn_result = rt_tail_make(fn_461_lookupSimpleCtor, 1, (Val[]){vn_t8189});
}
goto vn_loop_done;

}


}
}
if (!vn_t8188) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_468_lookupUnitCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8190 = rt_retain(args[0]);
int vn_t8191 = 0;
if (!vn_t8191) {
if (rt_is_adt(vn_t8190) && rt_adt_tag(vn_t8190) == 0) {
vn_t8191 = 1;
{
{
VN_OWN Val vn_t8192 = rt_str_new("Unit", 4);
vn_result = rt_tail_make(fn_461_lookupSimpleCtor, 1, (Val[]){vn_t8192});
}
goto vn_loop_done;

}


}
}
if (!vn_t8191) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_469_resolvePat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8193 = rt_retain(args[0]);
VN_OWN Val vn_t8194 = rt_retain(args[1]);
VN_OWN Val vn_t8195 = rt_retain(args[2]);
int vn_t8196 = 0;
if (!vn_t8196) {
VN_OWN Val v_2252 = rt_retain(vn_t8193);
VN_OWN Val v_2253 = rt_retain(vn_t8194);
VN_OWN Val v_2254 = rt_retain(vn_t8195);
vn_t8196 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8197 = ({
VN_OWN Val vn_t8199 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8199, 7));
});
VN_OWN Val vn_t8198 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t8197, vn_t8198)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8200 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t8200});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8201 = ({
VN_OWN Val vn_t8203 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8203, 7));
});
VN_OWN Val vn_t8202 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t8201, vn_t8202)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2255 = ({
VN_OWN Val vn_t8204 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8204, 10));
});
{ VN_OWN Val v_2256 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8205 = rt_retain(v_2254);
VN_OWN Val vn_t8206 = rt_retain(v_2255);
rt_retain(vn_bool(rt_map_has(vn_t8205, vn_t8206)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8207 = ({
VN_OWN Val vn_t8208 = ({
VN_OWN Val vn_t8210 = rt_str_new("duplicate pattern variable '", 28);
VN_OWN Val vn_t8211 = rt_retain(v_2255);
rt_str_concat(vn_t8210, vn_t8211);
});
VN_OWN Val vn_t8209 = rt_str_new("'", 1);
rt_str_concat(vn_t8208, vn_t8209);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8207});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2257 = ({
VN_OWN Val vn_t8212 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t8212});
});
{ VN_OWN Val v_2258 = ({
VN_OWN Val vn_t8213 = rt_retain(v_2254);
VN_OWN Val vn_t8214 = rt_retain(v_2255);
VN_OWN Val vn_t8215 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8213, vn_t8214, vn_t8215), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2259 = ({
VN_OWN Val vn_t8216 = rt_retain(v_2253);
VN_OWN Val vn_t8217 = rt_retain(v_2255);
VN_OWN Val vn_t8218 = rt_retain(v_2257);
(rt_map_set(vn_t8216, vn_t8217, vn_t8218), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t8219 = rt_retain(g_ctor_78);
VN_OWN Val vn_t8220 = rt_retain(v_2257);
VN_OWN Val vn_t8221 = rt_retain(v_2255);
rt_alloc_rec(3, (const uint32_t[]){7, 137, 10}, (const Val[]){vn_t8219, vn_t8220, vn_t8221});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8222 = ({
VN_OWN Val vn_t8224 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8224, 7));
});
VN_OWN Val vn_t8223 = rt_retain(g_ctor_79);
rt_retain(vn_bool(rt_eq(vn_t8222, vn_t8223)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8225 = rt_retain(g_ctor_79);
VN_OWN Val vn_t8226 = ({
VN_OWN Val vn_t8227 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8227, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8225, vn_t8226});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8228 = ({
VN_OWN Val vn_t8230 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8230, 7));
});
VN_OWN Val vn_t8229 = rt_retain(g_ctor_89);
rt_retain(vn_bool(rt_eq(vn_t8228, vn_t8229)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8231 = rt_retain(g_ctor_89);
VN_OWN Val vn_t8232 = ({
VN_OWN Val vn_t8233 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8233, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8231, vn_t8232});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8234 = ({
VN_OWN Val vn_t8236 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8236, 7));
});
VN_OWN Val vn_t8235 = rt_retain(g_ctor_90);
rt_retain(vn_bool(rt_eq(vn_t8234, vn_t8235)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8237 = rt_retain(g_ctor_90);
VN_OWN Val vn_t8238 = ({
VN_OWN Val vn_t8239 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8239, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8237, vn_t8238});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8240 = ({
VN_OWN Val vn_t8242 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8242, 7));
});
VN_OWN Val vn_t8241 = rt_retain(g_ctor_80);
rt_retain(vn_bool(rt_eq(vn_t8240, vn_t8241)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8243 = rt_retain(g_ctor_80);
VN_OWN Val vn_t8244 = ({
VN_OWN Val vn_t8245 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8245, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8243, vn_t8244});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8246 = ({
VN_OWN Val vn_t8248 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8248, 7));
});
VN_OWN Val vn_t8247 = rt_retain(g_ctor_87);
rt_retain(vn_bool(rt_eq(vn_t8246, vn_t8247)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2260 = ({
VN_OWN Val vn_t8249 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t8249});
});
vn_result = ({
VN_OWN Val vn_t8250 = rt_retain(g_ctor_81);
VN_OWN Val vn_t8251 = ({
VN_OWN Val vn_t8252 = rt_retain(v_2260);
rt_retain(rt_rec_get(vn_t8252, 139));
});
VN_OWN Val vn_t8253 = rt_str_new("Unit", 4);
VN_OWN Val vn_t8254 = ({
VN_OWN Val vn_t8255 = rt_retain(g_ctor_0);
rt_array_new(vn_t8255);
});
rt_alloc_rec(4, (const uint32_t[]){7, 141, 10, 12}, (const Val[]){vn_t8250, vn_t8251, vn_t8253, vn_t8254});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8256 = ({
VN_OWN Val vn_t8258 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8258, 7));
});
VN_OWN Val vn_t8257 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t8256, vn_t8257)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2261 = ({
VN_OWN Val vn_t8259 = ({
VN_OWN Val vn_t8260 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8260, 10));
});
rt_call_top(fn_457_resolveCtorName, 1, (Val[]){vn_t8259});
});
{ VN_OWN Val v_2262 = ({
VN_OWN Val vn_t8261 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8261, 12));
});
{ VN_OWN Val v_2263 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8262 = ({
VN_OWN Val vn_t8264 = rt_retain(v_2261);
rt_retain(rt_rec_get(vn_t8264, 142));
});
VN_OWN Val vn_t8263 = ({
VN_OWN Val vn_t8265 = rt_retain(v_2262);
rt_array_length(vn_t8265);
});
rt_retain(vn_bool(rt_ne(vn_t8262, vn_t8263)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8266 = ({
VN_OWN Val vn_t8267 = ({
VN_OWN Val vn_t8269 = ({
VN_OWN Val vn_t8271 = ({
VN_OWN Val vn_t8273 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t8274 = ({
VN_OWN Val vn_t8275 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8275, 10));
});
rt_str_concat(vn_t8273, vn_t8274);
});
VN_OWN Val vn_t8272 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t8271, vn_t8272);
});
VN_OWN Val vn_t8270 = ({
VN_OWN Val vn_t8276 = ({
VN_OWN Val vn_t8277 = rt_retain(v_2261);
rt_retain(rt_rec_get(vn_t8277, 142));
});
rt_str_from_int(vn_t8276);
});
rt_str_concat(vn_t8269, vn_t8270);
});
VN_OWN Val vn_t8268 = rt_str_new(" args", 5);
rt_str_concat(vn_t8267, vn_t8268);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8266});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2264 = ({
VN_OWN Val vn_t8278 = rt_retain(g_ctor_0);
rt_array_new(vn_t8278);
});
{ VN_OWN Val v_2265 = ({
VN_OWN Val vn_t8279 = rt_retain(v_2262);
VN_OWN Val vn_t8280 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8281 = ({
VN_OWN Val vn_t8282 = rt_retain(v_2262);
rt_array_length(vn_t8282);
});
VN_OWN Val vn_t8283 = rt_retain(v_2253);
VN_OWN Val vn_t8284 = rt_retain(v_2254);
VN_OWN Val vn_t8285 = rt_retain(v_2264);
rt_call_top(fn_476_resolvePatList, 6, (Val[]){vn_t8279, vn_t8280, vn_t8281, vn_t8283, vn_t8284, vn_t8285});
});
vn_result = ({
VN_OWN Val vn_t8286 = rt_retain(g_ctor_81);
VN_OWN Val vn_t8287 = ({
VN_OWN Val vn_t8288 = rt_retain(v_2261);
rt_retain(rt_rec_get(vn_t8288, 139));
});
VN_OWN Val vn_t8289 = ({
VN_OWN Val vn_t8290 = rt_retain(v_2261);
rt_retain(rt_rec_get(vn_t8290, 138));
});
VN_OWN Val vn_t8291 = rt_retain(v_2264);
rt_alloc_rec(4, (const uint32_t[]){7, 141, 10, 12}, (const Val[]){vn_t8286, vn_t8287, vn_t8289, vn_t8291});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8292 = ({
VN_OWN Val vn_t8294 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8294, 7));
});
VN_OWN Val vn_t8293 = rt_retain(g_ctor_83);
rt_retain(vn_bool(rt_eq(vn_t8292, vn_t8293)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2266 = ({
VN_OWN Val vn_t8295 = rt_retain(g_ctor_0);
rt_call_top(fn_467_lookupNilCtor, 1, (Val[]){vn_t8295});
});
{ VN_OWN Val v_2267 = ({
VN_OWN Val vn_t8296 = rt_retain(g_ctor_0);
rt_call_top(fn_466_lookupConsCtor, 1, (Val[]){vn_t8296});
});
{ VN_OWN Val v_2268 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8297 = ({
VN_OWN Val vn_t8299 = rt_retain(v_2267);
rt_retain(rt_rec_get(vn_t8299, 142));
});
VN_OWN Val vn_t8298 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t8297, vn_t8298)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8300 = rt_str_new("list cons constructor must have arity 2", 39);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8300});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2269 = ({
VN_OWN Val vn_t8301 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8301, 17));
});
{ VN_OWN Val v_2270 = ({
VN_OWN Val vn_t8302 = rt_retain(g_ctor_0);
rt_array_new(vn_t8302);
});
{ VN_OWN Val v_2271 = ({
VN_OWN Val vn_t8303 = rt_retain(v_2269);
VN_OWN Val vn_t8304 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8305 = ({
VN_OWN Val vn_t8306 = rt_retain(v_2269);
rt_array_length(vn_t8306);
});
VN_OWN Val vn_t8307 = rt_retain(v_2253);
VN_OWN Val vn_t8308 = rt_retain(v_2254);
VN_OWN Val vn_t8309 = rt_retain(v_2270);
rt_call_top(fn_476_resolvePatList, 6, (Val[]){vn_t8303, vn_t8304, vn_t8305, vn_t8307, vn_t8308, vn_t8309});
});
{ VN_OWN Val v_2272 = ({
VN_OWN Val vn_t8310 = rt_retain(g_ctor_0);
rt_array_new(vn_t8310);
});
{ VN_OWN Val v_2273 = ({
VN_OWN Val vn_t8311 = rt_retain(v_2272);
VN_OWN Val vn_t8312 = ({
VN_OWN Val vn_t8313 = rt_retain(g_ctor_81);
VN_OWN Val vn_t8314 = ({
VN_OWN Val vn_t8315 = rt_retain(v_2266);
rt_retain(rt_rec_get(vn_t8315, 139));
});
VN_OWN Val vn_t8316 = ({
VN_OWN Val vn_t8317 = rt_retain(v_2266);
rt_retain(rt_rec_get(vn_t8317, 138));
});
VN_OWN Val vn_t8318 = ({
VN_OWN Val vn_t8319 = rt_retain(g_ctor_0);
rt_array_new(vn_t8319);
});
rt_alloc_rec(4, (const uint32_t[]){7, 141, 10, 12}, (const Val[]){vn_t8313, vn_t8314, vn_t8316, vn_t8318});
});
(rt_array_push(vn_t8311, vn_t8312), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2274 = ({
VN_OWN Val vn_t8320 = rt_retain(v_2270);
VN_OWN Val vn_t8321 = ({
VN_OWN Val vn_t8322 = ({
VN_OWN Val vn_t8324 = rt_retain(v_2270);
rt_array_length(vn_t8324);
});
VN_OWN Val vn_t8323 = rt_int((int64_t)1LL);
rt_sub(vn_t8322, vn_t8323);
});
VN_OWN Val vn_t8325 = rt_retain(v_2267);
VN_OWN Val vn_t8326 = rt_retain(v_2272);
rt_call_top(fn_477_buildPatList, 4, (Val[]){vn_t8320, vn_t8321, vn_t8325, vn_t8326});
});
vn_result = ({
VN_OWN Val vn_t8327 = rt_retain(v_2272);
VN_OWN Val vn_t8328 = rt_int((int64_t)0LL);
rt_array_get(vn_t8327, vn_t8328);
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
VN_OWN Val vn_t8329 = ({
VN_OWN Val vn_t8331 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8331, 7));
});
VN_OWN Val vn_t8330 = rt_retain(g_ctor_84);
rt_retain(vn_bool(rt_eq(vn_t8329, vn_t8330)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2275 = ({
VN_OWN Val vn_t8332 = rt_retain(g_ctor_0);
rt_call_top(fn_466_lookupConsCtor, 1, (Val[]){vn_t8332});
});
{ VN_OWN Val v_2276 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8333 = ({
VN_OWN Val vn_t8335 = rt_retain(v_2275);
rt_retain(rt_rec_get(vn_t8335, 142));
});
VN_OWN Val vn_t8334 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t8333, vn_t8334)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8336 = rt_str_new("list cons constructor must have arity 2", 39);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8336});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2277 = ({
VN_OWN Val vn_t8337 = ({
VN_OWN Val vn_t8338 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8338, 8));
});
VN_OWN Val vn_t8339 = rt_retain(v_2253);
VN_OWN Val vn_t8340 = rt_retain(v_2254);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8337, vn_t8339, vn_t8340});
});
{ VN_OWN Val v_2278 = ({
VN_OWN Val vn_t8341 = ({
VN_OWN Val vn_t8342 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8342, 9));
});
VN_OWN Val vn_t8343 = rt_retain(v_2253);
VN_OWN Val vn_t8344 = rt_retain(v_2254);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8341, vn_t8343, vn_t8344});
});
{ VN_OWN Val v_2279 = ({
VN_OWN Val vn_t8345 = rt_retain(g_ctor_0);
rt_array_new(vn_t8345);
});
{ VN_OWN Val v_2280 = ({
VN_OWN Val vn_t8346 = rt_retain(v_2279);
VN_OWN Val vn_t8347 = rt_retain(v_2277);
(rt_array_push(vn_t8346, vn_t8347), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2281 = ({
VN_OWN Val vn_t8348 = rt_retain(v_2279);
VN_OWN Val vn_t8349 = rt_retain(v_2278);
(rt_array_push(vn_t8348, vn_t8349), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t8350 = rt_retain(g_ctor_81);
VN_OWN Val vn_t8351 = ({
VN_OWN Val vn_t8352 = rt_retain(v_2275);
rt_retain(rt_rec_get(vn_t8352, 139));
});
VN_OWN Val vn_t8353 = ({
VN_OWN Val vn_t8354 = rt_retain(v_2275);
rt_retain(rt_rec_get(vn_t8354, 138));
});
VN_OWN Val vn_t8355 = rt_retain(v_2279);
rt_alloc_rec(4, (const uint32_t[]){7, 141, 10, 12}, (const Val[]){vn_t8350, vn_t8351, vn_t8353, vn_t8355});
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
VN_OWN Val vn_t8356 = ({
VN_OWN Val vn_t8358 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8358, 7));
});
VN_OWN Val vn_t8357 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t8356, vn_t8357)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2282 = ({
VN_OWN Val vn_t8359 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8359, 17));
});
{ VN_OWN Val v_2283 = ({
VN_OWN Val vn_t8360 = rt_retain(g_ctor_0);
rt_array_new(vn_t8360);
});
{ VN_OWN Val v_2284 = ({
VN_OWN Val vn_t8361 = rt_retain(v_2282);
VN_OWN Val vn_t8362 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8363 = ({
VN_OWN Val vn_t8364 = rt_retain(v_2282);
rt_array_length(vn_t8364);
});
VN_OWN Val vn_t8365 = rt_retain(v_2253);
VN_OWN Val vn_t8366 = rt_retain(v_2254);
VN_OWN Val vn_t8367 = rt_retain(v_2283);
rt_call_top(fn_476_resolvePatList, 6, (Val[]){vn_t8361, vn_t8362, vn_t8363, vn_t8365, vn_t8366, vn_t8367});
});
vn_result = ({
VN_OWN Val vn_t8368 = rt_retain(g_ctor_82);
VN_OWN Val vn_t8369 = rt_retain(v_2283);
rt_alloc_rec(2, (const uint32_t[]){7, 17}, (const Val[]){vn_t8368, vn_t8369});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8370 = ({
VN_OWN Val vn_t8372 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8372, 7));
});
VN_OWN Val vn_t8371 = rt_retain(g_ctor_85);
rt_retain(vn_bool(rt_eq(vn_t8370, vn_t8371)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2285 = ({
VN_OWN Val vn_t8373 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8373, 13));
});
{ VN_OWN Val v_2286 = ({
VN_OWN Val vn_t8374 = rt_retain(g_ctor_0);
rt_array_new(vn_t8374);
});
{ VN_OWN Val v_2287 = ({
VN_OWN Val vn_t8375 = rt_retain(v_2285);
VN_OWN Val vn_t8376 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8377 = ({
VN_OWN Val vn_t8378 = rt_retain(v_2285);
rt_array_length(vn_t8378);
});
VN_OWN Val vn_t8379 = rt_retain(v_2253);
VN_OWN Val vn_t8380 = rt_retain(v_2254);
VN_OWN Val vn_t8381 = rt_retain(v_2286);
rt_call_top(fn_478_resolveRecordPatFields, 6, (Val[]){vn_t8375, vn_t8376, vn_t8377, vn_t8379, vn_t8380, vn_t8381});
});
vn_result = ({
VN_OWN Val vn_t8382 = rt_retain(g_ctor_85);
VN_OWN Val vn_t8383 = rt_retain(v_2286);
VN_OWN Val vn_t8384 = ({
VN_OWN Val vn_t8385 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8385, 14));
});
rt_alloc_rec(3, (const uint32_t[]){7, 13, 14}, (const Val[]){vn_t8382, vn_t8383, vn_t8384});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8386 = ({
VN_OWN Val vn_t8388 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8388, 7));
});
VN_OWN Val vn_t8387 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t8386, vn_t8387)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2288 = ({
VN_OWN Val vn_t8389 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8389, 10));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8390 = rt_retain(v_2288);
VN_OWN Val vn_t8391 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t8390, vn_t8391)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2289 = ({
VN_OWN Val vn_t8392 = ({
VN_OWN Val vn_t8393 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8393, 11));
});
VN_OWN Val vn_t8394 = rt_retain(v_2253);
VN_OWN Val vn_t8395 = rt_retain(v_2254);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8392, vn_t8394, vn_t8395});
});
vn_result = ({
VN_OWN Val vn_t8396 = rt_retain(g_ctor_86);
VN_OWN Val vn_t8397 = ({
VN_OWN Val vn_t8398 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8399 = rt_int((int64_t)1LL);
rt_sub(vn_t8398, vn_t8399);
});
VN_OWN Val vn_t8400 = rt_str_new("_", 1);
VN_OWN Val vn_t8401 = rt_retain(v_2289);
rt_alloc_rec(4, (const uint32_t[]){7, 137, 10, 11}, (const Val[]){vn_t8396, vn_t8397, vn_t8400, vn_t8401});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2290 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8402 = rt_retain(v_2254);
VN_OWN Val vn_t8403 = rt_retain(v_2288);
rt_retain(vn_bool(rt_map_has(vn_t8402, vn_t8403)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8404 = ({
VN_OWN Val vn_t8405 = ({
VN_OWN Val vn_t8407 = rt_str_new("duplicate pattern variable '", 28);
VN_OWN Val vn_t8408 = rt_retain(v_2288);
rt_str_concat(vn_t8407, vn_t8408);
});
VN_OWN Val vn_t8406 = rt_str_new("'", 1);
rt_str_concat(vn_t8405, vn_t8406);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8404});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2291 = ({
VN_OWN Val vn_t8409 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t8409});
});
{ VN_OWN Val v_2292 = ({
VN_OWN Val vn_t8410 = rt_retain(v_2254);
VN_OWN Val vn_t8411 = rt_retain(v_2288);
VN_OWN Val vn_t8412 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8410, vn_t8411, vn_t8412), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2293 = ({
VN_OWN Val vn_t8413 = rt_retain(v_2253);
VN_OWN Val vn_t8414 = rt_retain(v_2288);
VN_OWN Val vn_t8415 = rt_retain(v_2291);
(rt_map_set(vn_t8413, vn_t8414, vn_t8415), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2294 = ({
VN_OWN Val vn_t8416 = ({
VN_OWN Val vn_t8417 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8417, 11));
});
VN_OWN Val vn_t8418 = rt_retain(v_2253);
VN_OWN Val vn_t8419 = rt_retain(v_2254);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8416, vn_t8418, vn_t8419});
});
vn_result = ({
VN_OWN Val vn_t8420 = rt_retain(g_ctor_86);
VN_OWN Val vn_t8421 = rt_retain(v_2291);
VN_OWN Val vn_t8422 = rt_retain(v_2288);
VN_OWN Val vn_t8423 = rt_retain(v_2294);
rt_alloc_rec(4, (const uint32_t[]){7, 137, 10, 11}, (const Val[]){vn_t8420, vn_t8421, vn_t8422, vn_t8423});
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
VN_OWN Val vn_t8424 = ({
VN_OWN Val vn_t8426 = rt_retain(v_2252);
rt_retain(rt_rec_get(vn_t8426, 7));
});
VN_OWN Val vn_t8425 = rt_retain(g_ctor_88);
rt_retain(vn_bool(rt_eq(vn_t8424, vn_t8425)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8427 = rt_retain(v_2252);
VN_OWN Val vn_t8428 = rt_retain(v_2253);
VN_OWN Val vn_t8429 = rt_retain(v_2254);
vn_result = rt_tail_make(fn_473_resolveNamedCtorPat, 3, (Val[]){vn_t8427, vn_t8428, vn_t8429});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8430 = rt_str_new("unsupported pattern", 19);
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t8430});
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
if (!vn_t8196) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_470_checkNamedFieldUnique(Val *env, Val *args) {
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
VN_OWN Val vn_t8431 = rt_retain(args[0]);
VN_OWN Val vn_t8432 = rt_retain(args[1]);
VN_OWN Val vn_t8433 = rt_retain(args[2]);
VN_OWN Val vn_t8434 = rt_retain(args[3]);
int vn_t8435 = 0;
if (!vn_t8435) {
VN_OWN Val v_2295 = rt_retain(vn_t8431);
VN_OWN Val v_2296 = rt_retain(vn_t8432);
VN_OWN Val v_2297 = rt_retain(vn_t8433);
VN_OWN Val v_2298 = rt_retain(vn_t8434);
vn_t8435 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8436 = rt_retain(v_2297);
VN_OWN Val vn_t8437 = rt_retain(v_2298);
rt_retain(vn_bool(rt_ge(vn_t8436, vn_t8437)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2299 = ({
VN_OWN Val vn_t8438 = rt_retain(v_2295);
VN_OWN Val vn_t8439 = rt_retain(v_2297);
rt_array_get(vn_t8438, vn_t8439);
});
{ VN_OWN Val v_2300 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8440 = rt_retain(v_2296);
VN_OWN Val vn_t8441 = ({
VN_OWN Val vn_t8442 = rt_retain(v_2299);
rt_retain(rt_rec_get(vn_t8442, 15));
});
rt_retain(vn_bool(rt_map_has(vn_t8440, vn_t8441)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8443 = ({
VN_OWN Val vn_t8444 = ({
VN_OWN Val vn_t8446 = rt_str_new("duplicate named field '", 23);
VN_OWN Val vn_t8447 = ({
VN_OWN Val vn_t8448 = rt_retain(v_2299);
rt_retain(rt_rec_get(vn_t8448, 15));
});
rt_str_concat(vn_t8446, vn_t8447);
});
VN_OWN Val vn_t8445 = rt_str_new("'", 1);
rt_str_concat(vn_t8444, vn_t8445);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8443});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2301 = ({
VN_OWN Val vn_t8449 = rt_retain(v_2296);
VN_OWN Val vn_t8450 = ({
VN_OWN Val vn_t8451 = rt_retain(v_2299);
rt_retain(rt_rec_get(vn_t8451, 15));
});
VN_OWN Val vn_t8452 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8449, vn_t8450, vn_t8452), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2295);
Val vn_ta_1 = rt_retain(v_2296);
Val vn_ta_2 = ({
VN_OWN Val vn_t8453 = rt_retain(v_2297);
VN_OWN Val vn_t8454 = rt_int((int64_t)1LL);
rt_add(vn_t8453, vn_t8454);
});
Val vn_ta_3 = rt_retain(v_2298);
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
if (!vn_t8435) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_471_findNamedFieldIndex(Val *env, Val *args) {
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
VN_OWN Val vn_t8455 = rt_retain(args[0]);
VN_OWN Val vn_t8456 = rt_retain(args[1]);
VN_OWN Val vn_t8457 = rt_retain(args[2]);
VN_OWN Val vn_t8458 = rt_retain(args[3]);
int vn_t8459 = 0;
if (!vn_t8459) {
VN_OWN Val v_2302 = rt_retain(vn_t8455);
VN_OWN Val v_2303 = rt_retain(vn_t8456);
VN_OWN Val v_2304 = rt_retain(vn_t8457);
VN_OWN Val v_2305 = rt_retain(vn_t8458);
vn_t8459 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8460 = rt_retain(v_2304);
VN_OWN Val vn_t8461 = rt_retain(v_2305);
rt_retain(vn_bool(rt_ge(vn_t8460, vn_t8461)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8462 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8463 = rt_int((int64_t)1LL);
rt_sub(vn_t8462, vn_t8463);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2306 = ({
VN_OWN Val vn_t8464 = rt_retain(v_2302);
VN_OWN Val vn_t8465 = rt_retain(v_2304);
rt_array_get(vn_t8464, vn_t8465);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8466 = ({
VN_OWN Val vn_t8468 = rt_retain(v_2306);
rt_retain(rt_rec_get(vn_t8468, 15));
});
VN_OWN Val vn_t8467 = rt_retain(v_2303);
rt_retain(vn_bool(rt_eq(vn_t8466, vn_t8467)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2304);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2302);
Val vn_ta_1 = rt_retain(v_2303);
Val vn_ta_2 = ({
VN_OWN Val vn_t8469 = rt_retain(v_2304);
VN_OWN Val vn_t8470 = rt_int((int64_t)1LL);
rt_add(vn_t8469, vn_t8470);
});
Val vn_ta_3 = rt_retain(v_2305);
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
if (!vn_t8459) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_472_checkFieldsKnown(Val *env, Val *args) {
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
VN_OWN Val vn_t8471 = rt_retain(args[0]);
VN_OWN Val vn_t8472 = rt_retain(args[1]);
VN_OWN Val vn_t8473 = rt_retain(args[2]);
VN_OWN Val vn_t8474 = rt_retain(args[3]);
VN_OWN Val vn_t8475 = rt_retain(args[4]);
int vn_t8476 = 0;
if (!vn_t8476) {
VN_OWN Val v_2307 = rt_retain(vn_t8471);
VN_OWN Val v_2308 = rt_retain(vn_t8472);
VN_OWN Val v_2309 = rt_retain(vn_t8473);
VN_OWN Val v_2310 = rt_retain(vn_t8474);
VN_OWN Val v_2311 = rt_retain(vn_t8475);
vn_t8476 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8477 = rt_retain(v_2309);
VN_OWN Val vn_t8478 = rt_retain(v_2310);
rt_retain(vn_bool(rt_ge(vn_t8477, vn_t8478)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2312 = ({
VN_OWN Val vn_t8479 = rt_retain(v_2307);
VN_OWN Val vn_t8480 = rt_retain(v_2309);
rt_array_get(vn_t8479, vn_t8480);
});
{ VN_OWN Val v_2313 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8481 = ({
VN_OWN Val vn_t8483 = rt_retain(v_2308);
VN_OWN Val vn_t8484 = ({
VN_OWN Val vn_t8485 = rt_retain(v_2312);
rt_retain(rt_rec_get(vn_t8485, 15));
});
rt_call_top(fn_117_arrayHasStr, 2, (Val[]){vn_t8483, vn_t8484});
});
VN_OWN Val vn_t8482 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8481, vn_t8482)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8486 = ({
VN_OWN Val vn_t8487 = ({
VN_OWN Val vn_t8489 = ({
VN_OWN Val vn_t8491 = rt_retain(v_2311);
VN_OWN Val vn_t8492 = rt_str_new(" has no field '", 15);
rt_str_concat(vn_t8491, vn_t8492);
});
VN_OWN Val vn_t8490 = ({
VN_OWN Val vn_t8493 = rt_retain(v_2312);
rt_retain(rt_rec_get(vn_t8493, 15));
});
rt_str_concat(vn_t8489, vn_t8490);
});
VN_OWN Val vn_t8488 = rt_str_new("'", 1);
rt_str_concat(vn_t8487, vn_t8488);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8486});
}));
});
Val vn_ta_0 = rt_retain(v_2307);
Val vn_ta_1 = rt_retain(v_2308);
Val vn_ta_2 = ({
VN_OWN Val vn_t8494 = rt_retain(v_2309);
VN_OWN Val vn_t8495 = rt_int((int64_t)1LL);
rt_add(vn_t8494, vn_t8495);
});
Val vn_ta_3 = rt_retain(v_2310);
Val vn_ta_4 = rt_retain(v_2311);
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
if (!vn_t8476) rt_match_fail();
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
Val fn_473_resolveNamedCtorPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8496 = rt_retain(args[0]);
VN_OWN Val vn_t8497 = rt_retain(args[1]);
VN_OWN Val vn_t8498 = rt_retain(args[2]);
int vn_t8499 = 0;
if (!vn_t8499) {
VN_OWN Val v_2314 = rt_retain(vn_t8496);
VN_OWN Val v_2315 = rt_retain(vn_t8497);
VN_OWN Val v_2316 = rt_retain(vn_t8498);
vn_t8499 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8500 = ({
VN_OWN Val vn_t8502 = ({
VN_OWN Val vn_t8503 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8503, 10));
});
rt_call_top(fn_458_hasCtorName, 1, (Val[]){vn_t8502});
});
VN_OWN Val vn_t8501 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8500, vn_t8501)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2317 = ({
VN_OWN Val vn_t8504 = ({
VN_OWN Val vn_t8505 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8505, 10));
});
rt_call_top(fn_457_resolveCtorName, 1, (Val[]){vn_t8504});
});
{ VN_OWN Val v_2318 = ({
VN_OWN Val vn_t8506 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8506, 143));
});
{ VN_OWN Val v_2319 = ({
VN_OWN Val vn_t8507 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8507, 13));
});
{ VN_OWN Val v_2320 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8508 = ({
VN_OWN Val vn_t8510 = rt_retain(v_2318);
rt_array_length(vn_t8510);
});
VN_OWN Val vn_t8509 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8508, vn_t8509)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8511 = ({
VN_OWN Val vn_t8512 = ({
VN_OWN Val vn_t8514 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t8515 = ({
VN_OWN Val vn_t8516 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8516, 138));
});
rt_str_concat(vn_t8514, vn_t8515);
});
VN_OWN Val vn_t8513 = rt_str_new("' has no named fields", 21);
rt_str_concat(vn_t8512, vn_t8513);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8511});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2321 = ({
VN_OWN Val vn_t8517 = rt_retain(v_2319);
VN_OWN Val vn_t8518 = ({
VN_OWN Val vn_t8519 = rt_retain(g_ctor_0);
rt_map_new(vn_t8519);
});
VN_OWN Val vn_t8520 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8521 = ({
VN_OWN Val vn_t8522 = rt_retain(v_2319);
rt_array_length(vn_t8522);
});
rt_call_top(fn_470_checkNamedFieldUnique, 4, (Val[]){vn_t8517, vn_t8518, vn_t8520, vn_t8521});
});
{ VN_OWN Val v_2322 = ({
VN_OWN Val vn_t8523 = rt_retain(v_2319);
VN_OWN Val vn_t8524 = rt_retain(v_2318);
VN_OWN Val vn_t8525 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8526 = ({
VN_OWN Val vn_t8527 = rt_retain(v_2319);
rt_array_length(vn_t8527);
});
VN_OWN Val vn_t8528 = ({
VN_OWN Val vn_t8529 = ({
VN_OWN Val vn_t8531 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t8532 = ({
VN_OWN Val vn_t8533 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8533, 138));
});
rt_str_concat(vn_t8531, vn_t8532);
});
VN_OWN Val vn_t8530 = rt_str_new("'", 1);
rt_str_concat(vn_t8529, vn_t8530);
});
rt_call_top(fn_472_checkFieldsKnown, 5, (Val[]){vn_t8523, vn_t8524, vn_t8525, vn_t8526, vn_t8528});
});
{ VN_OWN Val v_2323 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8534 = ({
VN_OWN Val vn_t8536 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8536, 14));
});
VN_OWN Val vn_t8535 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8534, vn_t8535)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8537 = ({
VN_OWN Val vn_t8539 = rt_retain(v_2319);
rt_array_length(vn_t8539);
});
VN_OWN Val vn_t8538 = ({
VN_OWN Val vn_t8540 = rt_retain(v_2318);
rt_array_length(vn_t8540);
});
rt_retain(vn_bool(rt_ne(vn_t8537, vn_t8538)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8541 = ({
VN_OWN Val vn_t8542 = ({
VN_OWN Val vn_t8544 = ({
VN_OWN Val vn_t8546 = ({
VN_OWN Val vn_t8548 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t8549 = ({
VN_OWN Val vn_t8550 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8550, 138));
});
rt_str_concat(vn_t8548, vn_t8549);
});
VN_OWN Val vn_t8547 = rt_str_new("' named pattern expects ", 24);
rt_str_concat(vn_t8546, vn_t8547);
});
VN_OWN Val vn_t8545 = ({
VN_OWN Val vn_t8551 = ({
VN_OWN Val vn_t8552 = rt_retain(v_2318);
rt_array_length(vn_t8552);
});
rt_str_from_int(vn_t8551);
});
rt_str_concat(vn_t8544, vn_t8545);
});
VN_OWN Val vn_t8543 = rt_str_new(" fields", 7);
rt_str_concat(vn_t8542, vn_t8543);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8541});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2324 = ({
VN_OWN Val vn_t8553 = rt_retain(g_ctor_0);
rt_array_new(vn_t8553);
});
{ VN_OWN Val v_2325 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8554 = ({
VN_OWN Val vn_t8556 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8556, 14));
});
VN_OWN Val vn_t8555 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8554, vn_t8555)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2326 = ({
VN_OWN Val vn_t8557 = rt_retain(v_2318);
VN_OWN Val vn_t8558 = rt_retain(v_2319);
VN_OWN Val vn_t8559 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8560 = ({
VN_OWN Val vn_t8561 = rt_retain(v_2318);
rt_array_length(vn_t8561);
});
VN_OWN Val vn_t8562 = rt_int((int64_t)1LL);
VN_OWN Val vn_t8563 = rt_retain(v_2315);
VN_OWN Val vn_t8564 = rt_retain(v_2316);
VN_OWN Val vn_t8565 = rt_retain(v_2324);
rt_call_top(fn_474_resolveNamedCtorPatArgs, 8, (Val[]){vn_t8557, vn_t8558, vn_t8559, vn_t8560, vn_t8562, vn_t8563, vn_t8564, vn_t8565});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t8566 = rt_retain(v_2318);
VN_OWN Val vn_t8567 = rt_retain(v_2319);
VN_OWN Val vn_t8568 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8569 = ({
VN_OWN Val vn_t8570 = rt_retain(v_2318);
rt_array_length(vn_t8570);
});
VN_OWN Val vn_t8571 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8572 = rt_retain(v_2315);
VN_OWN Val vn_t8573 = rt_retain(v_2316);
VN_OWN Val vn_t8574 = rt_retain(v_2324);
rt_call_top(fn_474_resolveNamedCtorPatArgs, 8, (Val[]){vn_t8566, vn_t8567, vn_t8568, vn_t8569, vn_t8571, vn_t8572, vn_t8573, vn_t8574});
}));
});
vn_result = ({
VN_OWN Val vn_t8575 = rt_retain(g_ctor_81);
VN_OWN Val vn_t8576 = ({
VN_OWN Val vn_t8577 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8577, 139));
});
VN_OWN Val vn_t8578 = ({
VN_OWN Val vn_t8579 = rt_retain(v_2317);
rt_retain(rt_rec_get(vn_t8579, 138));
});
VN_OWN Val vn_t8580 = rt_retain(v_2324);
rt_alloc_rec(4, (const uint32_t[]){7, 141, 10, 12}, (const Val[]){vn_t8575, vn_t8576, vn_t8578, vn_t8580});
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
VN_OWN Val vn_t8581 = ({
VN_OWN Val vn_t8583 = ({
VN_OWN Val vn_t8584 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8584, 10));
});
rt_call_top(fn_636_hasTypeInfoName, 1, (Val[]){vn_t8583});
});
VN_OWN Val vn_t8582 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8581, vn_t8582)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2327 = ({
VN_OWN Val vn_t8585 = ({
VN_OWN Val vn_t8586 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8586, 10));
});
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t8585});
});
{ VN_OWN Val v_2328 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8587 = ({
VN_OWN Val vn_t8589 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8589, 144));
});
VN_OWN Val vn_t8588 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t8587, vn_t8588)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8590 = ({
VN_OWN Val vn_t8591 = ({
VN_OWN Val vn_t8593 = rt_str_new("type '", 6);
VN_OWN Val vn_t8594 = ({
VN_OWN Val vn_t8595 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8595, 145));
});
rt_str_concat(vn_t8593, vn_t8594);
});
VN_OWN Val vn_t8592 = rt_str_new("' is not a record or constructor", 32);
rt_str_concat(vn_t8591, vn_t8592);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8590});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2329 = ({
VN_OWN Val vn_t8596 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8596, 13));
});
{ VN_OWN Val v_2330 = ({
VN_OWN Val vn_t8597 = rt_retain(v_2329);
VN_OWN Val vn_t8598 = ({
VN_OWN Val vn_t8599 = rt_retain(g_ctor_0);
rt_map_new(vn_t8599);
});
VN_OWN Val vn_t8600 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8601 = ({
VN_OWN Val vn_t8602 = rt_retain(v_2329);
rt_array_length(vn_t8602);
});
rt_call_top(fn_470_checkNamedFieldUnique, 4, (Val[]){vn_t8597, vn_t8598, vn_t8600, vn_t8601});
});
{ VN_OWN Val v_2331 = ({
VN_OWN Val vn_t8603 = rt_retain(v_2329);
VN_OWN Val vn_t8604 = ({
VN_OWN Val vn_t8605 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8605, 146));
});
VN_OWN Val vn_t8606 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8607 = ({
VN_OWN Val vn_t8608 = rt_retain(v_2329);
rt_array_length(vn_t8608);
});
VN_OWN Val vn_t8609 = ({
VN_OWN Val vn_t8610 = ({
VN_OWN Val vn_t8612 = rt_str_new("record '", 8);
VN_OWN Val vn_t8613 = ({
VN_OWN Val vn_t8614 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8614, 145));
});
rt_str_concat(vn_t8612, vn_t8613);
});
VN_OWN Val vn_t8611 = rt_str_new("'", 1);
rt_str_concat(vn_t8610, vn_t8611);
});
rt_call_top(fn_472_checkFieldsKnown, 5, (Val[]){vn_t8603, vn_t8604, vn_t8606, vn_t8607, vn_t8609});
});
{ VN_OWN Val v_2332 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8615 = ({
VN_OWN Val vn_t8617 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8617, 14));
});
VN_OWN Val vn_t8616 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8615, vn_t8616)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8618 = ({
VN_OWN Val vn_t8620 = rt_retain(v_2329);
rt_array_length(vn_t8620);
});
VN_OWN Val vn_t8619 = ({
VN_OWN Val vn_t8621 = ({
VN_OWN Val vn_t8622 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8622, 146));
});
rt_array_length(vn_t8621);
});
rt_retain(vn_bool(rt_ne(vn_t8618, vn_t8619)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8623 = ({
VN_OWN Val vn_t8624 = ({
VN_OWN Val vn_t8626 = rt_str_new("record '", 8);
VN_OWN Val vn_t8627 = ({
VN_OWN Val vn_t8628 = rt_retain(v_2327);
rt_retain(rt_rec_get(vn_t8628, 145));
});
rt_str_concat(vn_t8626, vn_t8627);
});
VN_OWN Val vn_t8625 = rt_str_new("' named pattern expects all fields or '..'", 42);
rt_str_concat(vn_t8624, vn_t8625);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8623});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2333 = ({
VN_OWN Val vn_t8629 = rt_retain(g_ctor_0);
rt_array_new(vn_t8629);
});
{ VN_OWN Val v_2334 = ({
VN_OWN Val vn_t8630 = rt_retain(v_2329);
VN_OWN Val vn_t8631 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8632 = ({
VN_OWN Val vn_t8633 = rt_retain(v_2329);
rt_array_length(vn_t8633);
});
VN_OWN Val vn_t8634 = rt_retain(v_2315);
VN_OWN Val vn_t8635 = rt_retain(v_2316);
VN_OWN Val vn_t8636 = rt_retain(v_2333);
rt_call_top(fn_475_resolveNamedRecordPatFields, 6, (Val[]){vn_t8630, vn_t8631, vn_t8632, vn_t8634, vn_t8635, vn_t8636});
});
vn_result = ({
VN_OWN Val vn_t8637 = rt_retain(g_ctor_85);
VN_OWN Val vn_t8638 = rt_retain(v_2333);
VN_OWN Val vn_t8639 = ({
VN_OWN Val vn_t8640 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8640, 14));
});
rt_alloc_rec(3, (const uint32_t[]){7, 13, 14}, (const Val[]){vn_t8637, vn_t8638, vn_t8639});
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
{
VN_OWN Val vn_t8641 = ({
VN_OWN Val vn_t8642 = ({
VN_OWN Val vn_t8644 = rt_str_new("unknown constructor or record type '", 36);
VN_OWN Val vn_t8645 = ({
VN_OWN Val vn_t8646 = rt_retain(v_2314);
rt_retain(rt_rec_get(vn_t8646, 10));
});
rt_str_concat(vn_t8644, vn_t8645);
});
VN_OWN Val vn_t8643 = rt_str_new("'", 1);
rt_str_concat(vn_t8642, vn_t8643);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t8641});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t8499) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_474_resolveNamedCtorPatArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t8647 = rt_retain(args[0]);
VN_OWN Val vn_t8648 = rt_retain(args[1]);
VN_OWN Val vn_t8649 = rt_retain(args[2]);
VN_OWN Val vn_t8650 = rt_retain(args[3]);
VN_OWN Val vn_t8651 = rt_retain(args[4]);
VN_OWN Val vn_t8652 = rt_retain(args[5]);
VN_OWN Val vn_t8653 = rt_retain(args[6]);
VN_OWN Val vn_t8654 = rt_retain(args[7]);
int vn_t8655 = 0;
if (!vn_t8655) {
VN_OWN Val v_2335 = rt_retain(vn_t8647);
VN_OWN Val v_2336 = rt_retain(vn_t8648);
VN_OWN Val v_2337 = rt_retain(vn_t8649);
VN_OWN Val v_2338 = rt_retain(vn_t8650);
VN_OWN Val v_2339 = rt_retain(vn_t8651);
VN_OWN Val v_2340 = rt_retain(vn_t8652);
VN_OWN Val v_2341 = rt_retain(vn_t8653);
VN_OWN Val v_2342 = rt_retain(vn_t8654);
vn_t8655 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8656 = rt_retain(v_2337);
VN_OWN Val vn_t8657 = rt_retain(v_2338);
rt_retain(vn_bool(rt_ge(vn_t8656, vn_t8657)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2343 = ({
VN_OWN Val vn_t8658 = rt_retain(v_2335);
VN_OWN Val vn_t8659 = rt_retain(v_2337);
rt_array_get(vn_t8658, vn_t8659);
});
{ VN_OWN Val v_2344 = ({
VN_OWN Val vn_t8660 = rt_retain(v_2336);
VN_OWN Val vn_t8661 = rt_retain(v_2343);
VN_OWN Val vn_t8662 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8663 = ({
VN_OWN Val vn_t8664 = rt_retain(v_2336);
rt_array_length(vn_t8664);
});
rt_call_top(fn_471_findNamedFieldIndex, 4, (Val[]){vn_t8660, vn_t8661, vn_t8662, vn_t8663});
});
{ VN_OWN Val v_2345 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8665 = rt_retain(v_2344);
VN_OWN Val vn_t8666 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t8665, vn_t8666)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2346 = ({
VN_OWN Val vn_t8667 = rt_retain(v_2336);
VN_OWN Val vn_t8668 = rt_retain(v_2344);
rt_array_get(vn_t8667, vn_t8668);
});
({
VN_OWN Val vn_t8669 = rt_retain(v_2342);
VN_OWN Val vn_t8670 = ({
VN_OWN Val vn_t8671 = ({
VN_OWN Val vn_t8672 = rt_retain(v_2346);
rt_retain(rt_rec_get(vn_t8672, 11));
});
VN_OWN Val vn_t8673 = rt_retain(v_2340);
VN_OWN Val vn_t8674 = rt_retain(v_2341);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8671, vn_t8673, vn_t8674});
});
(rt_array_push(vn_t8669, vn_t8670), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8675 = rt_retain(v_2339);
VN_OWN Val vn_t8676 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8675, vn_t8676)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8677 = rt_retain(v_2342);
VN_OWN Val vn_t8678 = ({
VN_OWN Val vn_t8679 = rt_retain(g_ctor_77);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t8679});
});
(rt_array_push(vn_t8677, vn_t8678), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t8680 = ({
VN_OWN Val vn_t8681 = ({
VN_OWN Val vn_t8683 = rt_str_new("missing named field '", 21);
VN_OWN Val vn_t8684 = rt_retain(v_2343);
rt_str_concat(vn_t8683, vn_t8684);
});
VN_OWN Val vn_t8682 = rt_str_new("'", 1);
rt_str_concat(vn_t8681, vn_t8682);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8680});
}));
}));
});
Val vn_ta_0 = rt_retain(v_2335);
Val vn_ta_1 = rt_retain(v_2336);
Val vn_ta_2 = ({
VN_OWN Val vn_t8685 = rt_retain(v_2337);
VN_OWN Val vn_t8686 = rt_int((int64_t)1LL);
rt_add(vn_t8685, vn_t8686);
});
Val vn_ta_3 = rt_retain(v_2338);
Val vn_ta_4 = rt_retain(v_2339);
Val vn_ta_5 = rt_retain(v_2340);
Val vn_ta_6 = rt_retain(v_2341);
Val vn_ta_7 = rt_retain(v_2342);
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
if (!vn_t8655) rt_match_fail();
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
Val fn_475_resolveNamedRecordPatFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8687 = rt_retain(args[0]);
VN_OWN Val vn_t8688 = rt_retain(args[1]);
VN_OWN Val vn_t8689 = rt_retain(args[2]);
VN_OWN Val vn_t8690 = rt_retain(args[3]);
VN_OWN Val vn_t8691 = rt_retain(args[4]);
VN_OWN Val vn_t8692 = rt_retain(args[5]);
int vn_t8693 = 0;
if (!vn_t8693) {
VN_OWN Val v_2347 = rt_retain(vn_t8687);
VN_OWN Val v_2348 = rt_retain(vn_t8688);
VN_OWN Val v_2349 = rt_retain(vn_t8689);
VN_OWN Val v_2350 = rt_retain(vn_t8690);
VN_OWN Val v_2351 = rt_retain(vn_t8691);
VN_OWN Val v_2352 = rt_retain(vn_t8692);
vn_t8693 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8694 = rt_retain(v_2348);
VN_OWN Val vn_t8695 = rt_retain(v_2349);
rt_retain(vn_bool(rt_ge(vn_t8694, vn_t8695)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2353 = ({
VN_OWN Val vn_t8696 = rt_retain(v_2347);
VN_OWN Val vn_t8697 = rt_retain(v_2348);
rt_array_get(vn_t8696, vn_t8697);
});
{ VN_OWN Val v_2354 = ({
VN_OWN Val vn_t8698 = ({
VN_OWN Val vn_t8699 = rt_retain(v_2353);
rt_retain(rt_rec_get(vn_t8699, 11));
});
VN_OWN Val vn_t8700 = rt_retain(v_2350);
VN_OWN Val vn_t8701 = rt_retain(v_2351);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8698, vn_t8700, vn_t8701});
});
{ VN_OWN Val v_2355 = ({
VN_OWN Val vn_t8702 = rt_retain(v_2352);
VN_OWN Val vn_t8703 = ({
VN_OWN Val vn_t8704 = ({
VN_OWN Val vn_t8705 = ({
VN_OWN Val vn_t8706 = rt_retain(v_2353);
rt_retain(rt_rec_get(vn_t8706, 15));
});
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t8705});
});
VN_OWN Val vn_t8707 = ({
VN_OWN Val vn_t8708 = rt_retain(v_2353);
rt_retain(rt_rec_get(vn_t8708, 15));
});
VN_OWN Val vn_t8709 = rt_retain(v_2354);
rt_alloc_rec(3, (const uint32_t[]){147, 15, 11}, (const Val[]){vn_t8704, vn_t8707, vn_t8709});
});
(rt_array_push(vn_t8702, vn_t8703), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2347);
Val vn_ta_1 = ({
VN_OWN Val vn_t8710 = rt_retain(v_2348);
VN_OWN Val vn_t8711 = rt_int((int64_t)1LL);
rt_add(vn_t8710, vn_t8711);
});
Val vn_ta_2 = rt_retain(v_2349);
Val vn_ta_3 = rt_retain(v_2350);
Val vn_ta_4 = rt_retain(v_2351);
Val vn_ta_5 = rt_retain(v_2352);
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
if (!vn_t8693) rt_match_fail();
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
Val fn_476_resolvePatList(Val *env, Val *args) {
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
VN_OWN Val vn_t8712 = rt_retain(args[0]);
VN_OWN Val vn_t8713 = rt_retain(args[1]);
VN_OWN Val vn_t8714 = rt_retain(args[2]);
VN_OWN Val vn_t8715 = rt_retain(args[3]);
VN_OWN Val vn_t8716 = rt_retain(args[4]);
VN_OWN Val vn_t8717 = rt_retain(args[5]);
int vn_t8718 = 0;
if (!vn_t8718) {
VN_OWN Val v_2356 = rt_retain(vn_t8712);
VN_OWN Val v_2357 = rt_retain(vn_t8713);
VN_OWN Val v_2358 = rt_retain(vn_t8714);
VN_OWN Val v_2359 = rt_retain(vn_t8715);
VN_OWN Val v_2360 = rt_retain(vn_t8716);
VN_OWN Val v_2361 = rt_retain(vn_t8717);
vn_t8718 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8719 = rt_retain(v_2357);
VN_OWN Val vn_t8720 = rt_retain(v_2358);
rt_retain(vn_bool(rt_ge(vn_t8719, vn_t8720)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2362 = ({
VN_OWN Val vn_t8721 = rt_retain(v_2361);
VN_OWN Val vn_t8722 = ({
VN_OWN Val vn_t8723 = ({
VN_OWN Val vn_t8724 = rt_retain(v_2356);
VN_OWN Val vn_t8725 = rt_retain(v_2357);
rt_array_get(vn_t8724, vn_t8725);
});
VN_OWN Val vn_t8726 = rt_retain(v_2359);
VN_OWN Val vn_t8727 = rt_retain(v_2360);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8723, vn_t8726, vn_t8727});
});
(rt_array_push(vn_t8721, vn_t8722), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2356);
Val vn_ta_1 = ({
VN_OWN Val vn_t8728 = rt_retain(v_2357);
VN_OWN Val vn_t8729 = rt_int((int64_t)1LL);
rt_add(vn_t8728, vn_t8729);
});
Val vn_ta_2 = rt_retain(v_2358);
Val vn_ta_3 = rt_retain(v_2359);
Val vn_ta_4 = rt_retain(v_2360);
Val vn_ta_5 = rt_retain(v_2361);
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
if (!vn_t8718) rt_match_fail();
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
Val fn_477_buildPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t8730 = rt_retain(args[0]);
VN_OWN Val vn_t8731 = rt_retain(args[1]);
VN_OWN Val vn_t8732 = rt_retain(args[2]);
VN_OWN Val vn_t8733 = rt_retain(args[3]);
int vn_t8734 = 0;
if (!vn_t8734) {
VN_OWN Val v_2363 = rt_retain(vn_t8730);
VN_OWN Val v_2364 = rt_retain(vn_t8731);
VN_OWN Val v_2365 = rt_retain(vn_t8732);
VN_OWN Val v_2366 = rt_retain(vn_t8733);
vn_t8734 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8735 = rt_retain(v_2364);
VN_OWN Val vn_t8736 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t8735, vn_t8736)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2367 = ({
VN_OWN Val vn_t8737 = rt_retain(v_2363);
VN_OWN Val vn_t8738 = rt_retain(v_2364);
rt_array_get(vn_t8737, vn_t8738);
});
{ VN_OWN Val v_2368 = ({
VN_OWN Val vn_t8739 = rt_retain(g_ctor_0);
rt_array_new(vn_t8739);
});
{ VN_OWN Val v_2369 = ({
VN_OWN Val vn_t8740 = rt_retain(v_2368);
VN_OWN Val vn_t8741 = rt_retain(v_2367);
(rt_array_push(vn_t8740, vn_t8741), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2370 = ({
VN_OWN Val vn_t8742 = rt_retain(v_2368);
VN_OWN Val vn_t8743 = ({
VN_OWN Val vn_t8744 = rt_retain(v_2366);
VN_OWN Val vn_t8745 = rt_int((int64_t)0LL);
rt_array_get(vn_t8744, vn_t8745);
});
(rt_array_push(vn_t8742, vn_t8743), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2371 = ({
VN_OWN Val vn_t8746 = rt_retain(v_2366);
VN_OWN Val vn_t8747 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8748 = ({
VN_OWN Val vn_t8749 = rt_retain(g_ctor_81);
VN_OWN Val vn_t8750 = ({
VN_OWN Val vn_t8751 = rt_retain(v_2365);
rt_retain(rt_rec_get(vn_t8751, 139));
});
VN_OWN Val vn_t8752 = ({
VN_OWN Val vn_t8753 = rt_retain(v_2365);
rt_retain(rt_rec_get(vn_t8753, 138));
});
VN_OWN Val vn_t8754 = rt_retain(v_2368);
rt_alloc_rec(4, (const uint32_t[]){7, 141, 10, 12}, (const Val[]){vn_t8749, vn_t8750, vn_t8752, vn_t8754});
});
(rt_array_set(vn_t8746, vn_t8747, vn_t8748), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2363);
Val vn_ta_1 = ({
VN_OWN Val vn_t8755 = rt_retain(v_2364);
VN_OWN Val vn_t8756 = rt_int((int64_t)1LL);
rt_sub(vn_t8755, vn_t8756);
});
Val vn_ta_2 = rt_retain(v_2365);
Val vn_ta_3 = rt_retain(v_2366);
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
if (!vn_t8734) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_478_resolveRecordPatFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8757 = rt_retain(args[0]);
VN_OWN Val vn_t8758 = rt_retain(args[1]);
VN_OWN Val vn_t8759 = rt_retain(args[2]);
VN_OWN Val vn_t8760 = rt_retain(args[3]);
VN_OWN Val vn_t8761 = rt_retain(args[4]);
VN_OWN Val vn_t8762 = rt_retain(args[5]);
int vn_t8763 = 0;
if (!vn_t8763) {
VN_OWN Val v_2372 = rt_retain(vn_t8757);
VN_OWN Val v_2373 = rt_retain(vn_t8758);
VN_OWN Val v_2374 = rt_retain(vn_t8759);
VN_OWN Val v_2375 = rt_retain(vn_t8760);
VN_OWN Val v_2376 = rt_retain(vn_t8761);
VN_OWN Val v_2377 = rt_retain(vn_t8762);
vn_t8763 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8764 = rt_retain(v_2373);
VN_OWN Val vn_t8765 = rt_retain(v_2374);
rt_retain(vn_bool(rt_ge(vn_t8764, vn_t8765)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2378 = ({
VN_OWN Val vn_t8766 = rt_retain(v_2372);
VN_OWN Val vn_t8767 = rt_retain(v_2373);
rt_array_get(vn_t8766, vn_t8767);
});
{ VN_OWN Val v_2379 = ({
VN_OWN Val vn_t8768 = ({
VN_OWN Val vn_t8769 = rt_retain(v_2378);
rt_retain(rt_rec_get(vn_t8769, 15));
});
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t8768});
});
{ VN_OWN Val v_2380 = ({
VN_OWN Val vn_t8770 = ({
VN_OWN Val vn_t8771 = rt_retain(v_2378);
rt_retain(rt_rec_get(vn_t8771, 11));
});
VN_OWN Val vn_t8772 = rt_retain(v_2375);
VN_OWN Val vn_t8773 = rt_retain(v_2376);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t8770, vn_t8772, vn_t8773});
});
{ VN_OWN Val v_2381 = ({
VN_OWN Val vn_t8774 = rt_retain(v_2377);
VN_OWN Val vn_t8775 = ({
VN_OWN Val vn_t8776 = rt_retain(v_2379);
VN_OWN Val vn_t8777 = ({
VN_OWN Val vn_t8778 = rt_retain(v_2378);
rt_retain(rt_rec_get(vn_t8778, 15));
});
VN_OWN Val vn_t8779 = rt_retain(v_2380);
rt_alloc_rec(3, (const uint32_t[]){147, 15, 11}, (const Val[]){vn_t8776, vn_t8777, vn_t8779});
});
(rt_array_push(vn_t8774, vn_t8775), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2372);
Val vn_ta_1 = ({
VN_OWN Val vn_t8780 = rt_retain(v_2373);
VN_OWN Val vn_t8781 = rt_int((int64_t)1LL);
rt_add(vn_t8780, vn_t8781);
});
Val vn_ta_2 = rt_retain(v_2374);
Val vn_ta_3 = rt_retain(v_2375);
Val vn_ta_4 = rt_retain(v_2376);
Val vn_ta_5 = rt_retain(v_2377);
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
if (!vn_t8763) rt_match_fail();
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
Val fn_479_resolveExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8782 = rt_retain(args[0]);
VN_OWN Val vn_t8783 = rt_retain(args[1]);
int vn_t8784 = 0;
if (!vn_t8784) {
VN_OWN Val v_2382 = rt_retain(vn_t8782);
VN_OWN Val v_2383 = rt_retain(vn_t8783);
vn_t8784 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8785 = ({
VN_OWN Val vn_t8787 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8787, 7));
});
VN_OWN Val vn_t8786 = rt_retain(g_ctor_28);
rt_retain(vn_bool(rt_eq(vn_t8785, vn_t8786)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8788 = rt_retain(g_ctor_111);
VN_OWN Val vn_t8789 = ({
VN_OWN Val vn_t8790 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8790, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8788, vn_t8789});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8791 = ({
VN_OWN Val vn_t8793 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8793, 7));
});
VN_OWN Val vn_t8792 = rt_retain(g_ctor_50);
rt_retain(vn_bool(rt_eq(vn_t8791, vn_t8792)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8794 = rt_retain(g_ctor_136);
VN_OWN Val vn_t8795 = ({
VN_OWN Val vn_t8796 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8796, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8794, vn_t8795});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8797 = ({
VN_OWN Val vn_t8799 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8799, 7));
});
VN_OWN Val vn_t8798 = rt_retain(g_ctor_51);
rt_retain(vn_bool(rt_eq(vn_t8797, vn_t8798)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8800 = rt_retain(g_ctor_137);
VN_OWN Val vn_t8801 = ({
VN_OWN Val vn_t8802 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8802, 16));
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t8800, vn_t8801});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8803 = ({
VN_OWN Val vn_t8805 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8805, 7));
});
VN_OWN Val vn_t8804 = rt_retain(g_ctor_29);
rt_retain(vn_bool(rt_eq(vn_t8803, vn_t8804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8806 = ({
VN_OWN Val vn_t8807 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8807, 35));
});
VN_OWN Val vn_t8808 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_485_resolveString, 2, (Val[]){vn_t8806, vn_t8808});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8809 = ({
VN_OWN Val vn_t8811 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8811, 7));
});
VN_OWN Val vn_t8810 = rt_retain(g_ctor_40);
rt_retain(vn_bool(rt_eq(vn_t8809, vn_t8810)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2384 = ({
VN_OWN Val vn_t8812 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t8812});
});
vn_result = ({
VN_OWN Val vn_t8813 = rt_retain(g_ctor_117);
VN_OWN Val vn_t8814 = rt_retain(v_2384);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t8813, vn_t8814});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8815 = ({
VN_OWN Val vn_t8817 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8817, 7));
});
VN_OWN Val vn_t8816 = rt_retain(g_ctor_30);
rt_retain(vn_bool(rt_eq(vn_t8815, vn_t8816)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8818 = ({
VN_OWN Val vn_t8819 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8819, 10));
});
VN_OWN Val vn_t8820 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_489_resolveVar, 2, (Val[]){vn_t8818, vn_t8820});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8821 = ({
VN_OWN Val vn_t8823 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8823, 7));
});
VN_OWN Val vn_t8822 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t8821, vn_t8822)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8824 = rt_retain(v_2382);
VN_OWN Val vn_t8825 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_497_resolveProj, 2, (Val[]){vn_t8824, vn_t8825});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8826 = ({
VN_OWN Val vn_t8828 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8828, 7));
});
VN_OWN Val vn_t8827 = rt_retain(g_ctor_39);
rt_retain(vn_bool(rt_eq(vn_t8826, vn_t8827)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2385 = ({
VN_OWN Val vn_t8829 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8829, 17));
});
{ VN_OWN Val v_2386 = ({
VN_OWN Val vn_t8830 = rt_retain(g_ctor_0);
rt_array_new(vn_t8830);
});
{ VN_OWN Val v_2387 = ({
VN_OWN Val vn_t8831 = rt_retain(v_2385);
VN_OWN Val vn_t8832 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8833 = ({
VN_OWN Val vn_t8834 = rt_retain(v_2385);
rt_array_length(vn_t8834);
});
VN_OWN Val vn_t8835 = rt_retain(v_2383);
VN_OWN Val vn_t8836 = rt_retain(v_2386);
rt_call_top(fn_484_resolveExprList, 5, (Val[]){vn_t8831, vn_t8832, vn_t8833, vn_t8835, vn_t8836});
});
vn_result = ({
VN_OWN Val vn_t8837 = rt_retain(g_ctor_127);
VN_OWN Val vn_t8838 = rt_retain(v_2386);
rt_alloc_rec(2, (const uint32_t[]){7, 17}, (const Val[]){vn_t8837, vn_t8838});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8839 = ({
VN_OWN Val vn_t8841 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8841, 7));
});
VN_OWN Val vn_t8840 = rt_retain(g_ctor_41);
rt_retain(vn_bool(rt_eq(vn_t8839, vn_t8840)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8842 = ({
VN_OWN Val vn_t8843 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8843, 17));
});
VN_OWN Val vn_t8844 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_498_resolveList, 2, (Val[]){vn_t8842, vn_t8844});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8845 = ({
VN_OWN Val vn_t8847 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8847, 7));
});
VN_OWN Val vn_t8846 = rt_retain(g_ctor_42);
rt_retain(vn_bool(rt_eq(vn_t8845, vn_t8846)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2388 = ({
VN_OWN Val vn_t8848 = rt_retain(g_ctor_0);
rt_call_top(fn_466_lookupConsCtor, 1, (Val[]){vn_t8848});
});
{ VN_OWN Val v_2389 = ({
VN_OWN Val vn_t8849 = ({
VN_OWN Val vn_t8850 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8850, 8));
});
VN_OWN Val vn_t8851 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8849, vn_t8851});
});
{ VN_OWN Val v_2390 = ({
VN_OWN Val vn_t8852 = ({
VN_OWN Val vn_t8853 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8853, 9));
});
VN_OWN Val vn_t8854 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8852, vn_t8854});
});
{ VN_OWN Val v_2391 = ({
VN_OWN Val vn_t8855 = rt_retain(g_ctor_0);
rt_array_new(vn_t8855);
});
{ VN_OWN Val v_2392 = ({
VN_OWN Val vn_t8856 = rt_retain(v_2391);
VN_OWN Val vn_t8857 = rt_retain(v_2389);
(rt_array_push(vn_t8856, vn_t8857), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2393 = ({
VN_OWN Val vn_t8858 = rt_retain(v_2391);
VN_OWN Val vn_t8859 = rt_retain(v_2390);
(rt_array_push(vn_t8858, vn_t8859), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t8860 = rt_retain(g_ctor_119);
VN_OWN Val vn_t8861 = ({
VN_OWN Val vn_t8862 = rt_retain(g_ctor_117);
VN_OWN Val vn_t8863 = rt_retain(v_2388);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t8862, vn_t8863});
});
VN_OWN Val vn_t8864 = rt_retain(v_2391);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t8860, vn_t8861, vn_t8864});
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
VN_OWN Val vn_t8865 = ({
VN_OWN Val vn_t8867 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8867, 7));
});
VN_OWN Val vn_t8866 = rt_retain(g_ctor_36);
rt_retain(vn_bool(rt_eq(vn_t8865, vn_t8866)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8868 = ({
VN_OWN Val vn_t8869 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8869, 13));
});
VN_OWN Val vn_t8870 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_500_resolveRecord, 2, (Val[]){vn_t8868, vn_t8870});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8871 = ({
VN_OWN Val vn_t8873 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8873, 7));
});
VN_OWN Val vn_t8872 = rt_retain(g_ctor_37);
rt_retain(vn_bool(rt_eq(vn_t8871, vn_t8872)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8874 = rt_retain(v_2382);
VN_OWN Val vn_t8875 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_502_resolveRecordUpdate, 2, (Val[]){vn_t8874, vn_t8875});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8876 = ({
VN_OWN Val vn_t8878 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8878, 7));
});
VN_OWN Val vn_t8877 = rt_retain(g_ctor_31);
rt_retain(vn_bool(rt_eq(vn_t8876, vn_t8877)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8879 = rt_retain(v_2382);
VN_OWN Val vn_t8880 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_506_resolveApp, 2, (Val[]){vn_t8879, vn_t8880});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8881 = ({
VN_OWN Val vn_t8883 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8883, 7));
});
VN_OWN Val vn_t8882 = rt_retain(g_ctor_34);
rt_retain(vn_bool(rt_eq(vn_t8881, vn_t8882)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8884 = rt_retain(g_ctor_122);
VN_OWN Val vn_t8885 = ({
VN_OWN Val vn_t8886 = ({
VN_OWN Val vn_t8887 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8887, 36));
});
VN_OWN Val vn_t8888 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8886, vn_t8888});
});
VN_OWN Val vn_t8889 = ({
VN_OWN Val vn_t8890 = ({
VN_OWN Val vn_t8891 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8891, 37));
});
VN_OWN Val vn_t8892 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8890, vn_t8892});
});
VN_OWN Val vn_t8893 = ({
VN_OWN Val vn_t8894 = ({
VN_OWN Val vn_t8895 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8895, 38));
});
VN_OWN Val vn_t8896 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8894, vn_t8896});
});
rt_alloc_rec(4, (const uint32_t[]){7, 36, 37, 38}, (const Val[]){vn_t8884, vn_t8885, vn_t8889, vn_t8893});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8897 = ({
VN_OWN Val vn_t8899 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8899, 7));
});
VN_OWN Val vn_t8898 = rt_retain(g_ctor_35);
rt_retain(vn_bool(rt_eq(vn_t8897, vn_t8898)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8900 = rt_retain(v_2382);
VN_OWN Val vn_t8901 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_514_resolveCaseEx, 2, (Val[]){vn_t8900, vn_t8901});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8902 = ({
VN_OWN Val vn_t8904 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8904, 7));
});
VN_OWN Val vn_t8903 = rt_retain(g_ctor_45);
rt_retain(vn_bool(rt_eq(vn_t8902, vn_t8903)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8905 = rt_retain(v_2382);
VN_OWN Val vn_t8906 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_508_resolveHandle, 2, (Val[]){vn_t8905, vn_t8906});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8907 = ({
VN_OWN Val vn_t8909 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8909, 7));
});
VN_OWN Val vn_t8908 = rt_retain(g_ctor_33);
rt_retain(vn_bool(rt_eq(vn_t8907, vn_t8908)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8910 = ({
VN_OWN Val vn_t8911 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8911, 32));
});
VN_OWN Val vn_t8912 = ({
VN_OWN Val vn_t8913 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8913, 33));
});
VN_OWN Val vn_t8914 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_516_resolveLetCall, 3, (Val[]){vn_t8910, vn_t8912, vn_t8914});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8915 = ({
VN_OWN Val vn_t8917 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8917, 7));
});
VN_OWN Val vn_t8916 = rt_retain(g_ctor_32);
rt_retain(vn_bool(rt_eq(vn_t8915, vn_t8916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8918 = ({
VN_OWN Val vn_t8919 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8919, 34));
});
VN_OWN Val vn_t8920 = ({
VN_OWN Val vn_t8921 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8921, 33));
});
VN_OWN Val vn_t8922 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_518_resolveLambda, 3, (Val[]){vn_t8918, vn_t8920, vn_t8922});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8923 = ({
VN_OWN Val vn_t8925 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8925, 7));
});
VN_OWN Val vn_t8924 = rt_retain(g_ctor_43);
rt_retain(vn_bool(rt_eq(vn_t8923, vn_t8924)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2394 = ({
VN_OWN Val vn_t8926 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8926, 19));
});
{ VN_OWN Val v_2395 = ({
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
VN_OWN Val vn_t8927 = rt_retain(v_2394);
VN_OWN Val vn_t8928 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t8927, vn_t8928)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8929 = rt_retain(v_2394);
VN_OWN Val vn_t8930 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t8929, vn_t8930)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8931 = rt_retain(v_2394);
VN_OWN Val vn_t8932 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t8931, vn_t8932)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8933 = rt_retain(v_2394);
VN_OWN Val vn_t8934 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t8933, vn_t8934)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8935 = rt_retain(v_2394);
VN_OWN Val vn_t8936 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t8935, vn_t8936)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8937 = rt_retain(v_2394);
VN_OWN Val vn_t8938 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t8937, vn_t8938)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8939 = rt_retain(v_2394);
VN_OWN Val vn_t8940 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t8939, vn_t8940)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8941 = rt_retain(v_2394);
VN_OWN Val vn_t8942 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t8941, vn_t8942)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8943 = rt_retain(v_2394);
VN_OWN Val vn_t8944 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t8943, vn_t8944)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8945 = rt_retain(v_2394);
VN_OWN Val vn_t8946 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t8945, vn_t8946)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8947 = rt_retain(v_2394);
VN_OWN Val vn_t8948 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t8947, vn_t8948)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8949 = rt_retain(v_2394);
VN_OWN Val vn_t8950 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t8949, vn_t8950)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8951 = rt_retain(v_2394);
VN_OWN Val vn_t8952 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t8951, vn_t8952)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8953 = rt_retain(v_2394);
VN_OWN Val vn_t8954 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t8953, vn_t8954)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8955 = rt_retain(v_2394);
VN_OWN Val vn_t8956 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t8955, vn_t8956)));
}));
});
{ VN_OWN Val v_2396 = ({
VN_OWN Val vn_c = rt_retain(v_2395);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8957 = ({
VN_OWN Val vn_t8958 = ({
VN_OWN Val vn_t8960 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t8961 = rt_retain(v_2394);
rt_str_concat(vn_t8960, vn_t8961);
});
VN_OWN Val vn_t8959 = rt_str_new("'", 1);
rt_str_concat(vn_t8958, vn_t8959);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8957});
}));
});
vn_result = ({
VN_OWN Val vn_t8962 = rt_retain(g_ctor_128);
VN_OWN Val vn_t8963 = rt_retain(v_2394);
VN_OWN Val vn_t8964 = ({
VN_OWN Val vn_t8965 = ({
VN_OWN Val vn_t8966 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8966, 20));
});
VN_OWN Val vn_t8967 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8965, vn_t8967});
});
VN_OWN Val vn_t8968 = ({
VN_OWN Val vn_t8969 = ({
VN_OWN Val vn_t8970 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8970, 21));
});
VN_OWN Val vn_t8971 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8969, vn_t8971});
});
rt_alloc_rec(4, (const uint32_t[]){7, 19, 20, 21}, (const Val[]){vn_t8962, vn_t8963, vn_t8964, vn_t8968});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8972 = ({
VN_OWN Val vn_t8974 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8974, 7));
});
VN_OWN Val vn_t8973 = rt_retain(g_ctor_44);
rt_retain(vn_bool(rt_eq(vn_t8972, vn_t8973)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2397 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8975 = ({
VN_OWN Val vn_t8977 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8977, 19));
});
VN_OWN Val vn_t8976 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_ne(vn_t8975, vn_t8976)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8978 = ({
VN_OWN Val vn_t8979 = ({
VN_OWN Val vn_t8981 = rt_str_new("unsupported unary operator '", 28);
VN_OWN Val vn_t8982 = ({
VN_OWN Val vn_t8983 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8983, 19));
});
rt_str_concat(vn_t8981, vn_t8982);
});
VN_OWN Val vn_t8980 = rt_str_new("'", 1);
rt_str_concat(vn_t8979, vn_t8980);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t8978});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t8984 = rt_retain(g_ctor_129);
VN_OWN Val vn_t8985 = ({
VN_OWN Val vn_t8986 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8986, 19));
});
VN_OWN Val vn_t8987 = ({
VN_OWN Val vn_t8988 = ({
VN_OWN Val vn_t8989 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8989, 22));
});
VN_OWN Val vn_t8990 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t8988, vn_t8990});
});
rt_alloc_rec(3, (const uint32_t[]){7, 19, 22}, (const Val[]){vn_t8984, vn_t8985, vn_t8987});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8991 = ({
VN_OWN Val vn_t8993 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8993, 7));
});
VN_OWN Val vn_t8992 = rt_retain(g_ctor_46);
rt_retain(vn_bool(rt_eq(vn_t8991, vn_t8992)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8994 = rt_retain(v_2382);
VN_OWN Val vn_t8995 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_481_resolveNamedCtorExpr, 2, (Val[]){vn_t8994, vn_t8995});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8996 = ({
VN_OWN Val vn_t8998 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t8998, 7));
});
VN_OWN Val vn_t8997 = rt_retain(g_ctor_47);
rt_retain(vn_bool(rt_eq(vn_t8996, vn_t8997)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8999 = rt_retain(g_ctor_134);
VN_OWN Val vn_t9000 = ({
VN_OWN Val vn_t9001 = ({
VN_OWN Val vn_t9002 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t9002, 25));
});
VN_OWN Val vn_t9003 = rt_retain(v_2383);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9001, vn_t9003});
});
VN_OWN Val vn_t9004 = ({
VN_OWN Val vn_t9005 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t9005, 26));
});
rt_alloc_rec(3, (const uint32_t[]){7, 25, 149}, (const Val[]){vn_t8999, vn_t9000, vn_t9004});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9006 = ({
VN_OWN Val vn_t9008 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t9008, 7));
});
VN_OWN Val vn_t9007 = rt_retain(g_ctor_48);
rt_retain(vn_bool(rt_eq(vn_t9006, vn_t9007)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9009 = rt_retain(g_ctor_135);
rt_alloc_rec(1, (const uint32_t[]){7}, (const Val[]){vn_t9009});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9010 = ({
VN_OWN Val vn_t9012 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t9012, 7));
});
VN_OWN Val vn_t9011 = rt_retain(g_ctor_49);
rt_retain(vn_bool(rt_eq(vn_t9010, vn_t9011)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9013 = rt_retain(v_2382);
VN_OWN Val vn_t9014 = rt_retain(v_2383);
vn_result = rt_tail_make(fn_480_resolveHandlerLiteral, 2, (Val[]){vn_t9013, vn_t9014});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t9015 = ({
VN_OWN Val vn_t9016 = rt_str_new("unsupported expression ", 23);
VN_OWN Val vn_t9017 = ({
VN_OWN Val vn_t9018 = ({
VN_OWN Val vn_t9019 = rt_retain(v_2382);
rt_retain(rt_rec_get(vn_t9019, 7));
});
rt_str_from_int(vn_t9018);
});
rt_str_concat(vn_t9016, vn_t9017);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t9015});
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
if (!vn_t8784) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_480_resolveHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9020 = rt_retain(args[0]);
VN_OWN Val vn_t9021 = rt_retain(args[1]);
int vn_t9022 = 0;
if (!vn_t9022) {
VN_OWN Val v_2398 = rt_retain(vn_t9020);
VN_OWN Val v_2399 = rt_retain(vn_t9021);
vn_t9022 = 1;
{
{ VN_OWN Val v_2400 = ({
VN_OWN Val vn_t9023 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t9023});
});
{ VN_OWN Val v_2401 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9024 = ({
VN_OWN Val vn_t9026 = rt_retain(v_2398);
rt_retain(rt_rec_get(vn_t9026, 108));
});
VN_OWN Val vn_t9025 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9024, vn_t9025)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2402 = ({
VN_OWN Val vn_t9027 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t9027});
});
({
VN_OWN Val v_2403 = ({
VN_OWN Val vn_t9028 = rt_retain(g_ctor_114);
VN_OWN Val vn_t9029 = rt_retain(v_2402);
VN_OWN Val vn_t9030 = rt_str_new("_ret", 4);
rt_alloc_rec(3, (const uint32_t[]){7, 137, 10}, (const Val[]){vn_t9028, vn_t9029, vn_t9030});
});
({
VN_OWN Val vn_t9031 = rt_retain(g_ctor_120);
VN_OWN Val vn_t9032 = ({
VN_OWN Val vn_t9033 = rt_retain(v_2402);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t9033});
});
VN_OWN Val vn_t9034 = rt_retain(v_2403);
VN_OWN Val vn_t9035 = ({
VN_OWN Val vn_t9036 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t9036});
});
VN_OWN Val vn_t9037 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t9031, vn_t9032, vn_t9034, vn_t9035, vn_t9037});
});
});
})) : (({
VN_OWN Val vn_t9038 = ({
VN_OWN Val vn_t9039 = rt_retain(v_2398);
rt_retain(rt_rec_get(vn_t9039, 108));
});
VN_OWN Val vn_t9040 = rt_retain(v_2399);
rt_call_top(fn_509_resolveHandleReturn, 2, (Val[]){vn_t9038, vn_t9040});
}));
});
{ VN_OWN Val v_2404 = ({
VN_OWN Val vn_t9041 = rt_retain(g_ctor_0);
rt_array_new(vn_t9041);
});
{ VN_OWN Val v_2405 = ({
VN_OWN Val vn_t9042 = rt_retain(g_ctor_0);
rt_map_new(vn_t9042);
});
{ VN_OWN Val v_2406 = ({
VN_OWN Val vn_t9043 = ({
VN_OWN Val vn_t9044 = rt_retain(v_2398);
rt_retain(rt_rec_get(vn_t9044, 109));
});
VN_OWN Val vn_t9045 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9046 = ({
VN_OWN Val vn_t9047 = ({
VN_OWN Val vn_t9048 = rt_retain(v_2398);
rt_retain(rt_rec_get(vn_t9048, 109));
});
rt_array_length(vn_t9047);
});
VN_OWN Val vn_t9049 = rt_retain(v_2399);
VN_OWN Val vn_t9050 = rt_retain(v_2404);
VN_OWN Val vn_t9051 = rt_retain(v_2405);
rt_call_top(fn_510_resolveHandleClauses, 6, (Val[]){vn_t9043, vn_t9045, vn_t9046, vn_t9049, vn_t9050, vn_t9051});
});
{ VN_OWN Val v_2407 = ({
VN_OWN Val vn_t9052 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t9052});
});
{ VN_OWN Val v_2408 = ({
VN_OWN Val vn_t9053 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9054 = rt_retain(v_2407);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9053, vn_t9054});
});
{ VN_OWN Val v_2409 = ({
VN_OWN Val vn_t9055 = rt_retain(g_ctor_0);
rt_array_new(vn_t9055);
});
{ VN_OWN Val v_2410 = ({
VN_OWN Val vn_t9056 = rt_retain(v_2409);
VN_OWN Val vn_t9057 = rt_retain(v_2408);
(rt_array_push(vn_t9056, vn_t9057), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2411 = ({
VN_OWN Val vn_t9058 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9059 = ({
VN_OWN Val vn_t9060 = rt_retain(g_ctor_114);
VN_OWN Val vn_t9061 = rt_retain(v_2400);
VN_OWN Val vn_t9062 = rt_str_new("__handler_comp", 14);
rt_alloc_rec(3, (const uint32_t[]){7, 137, 10}, (const Val[]){vn_t9060, vn_t9061, vn_t9062});
});
VN_OWN Val vn_t9063 = rt_retain(v_2409);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9058, vn_t9059, vn_t9063});
});
{ VN_OWN Val v_2412 = ({
VN_OWN Val vn_t9064 = rt_retain(g_ctor_120);
VN_OWN Val vn_t9065 = ({
VN_OWN Val vn_t9066 = rt_retain(g_ctor_0);
rt_array_new(vn_t9066);
});
VN_OWN Val vn_t9067 = rt_retain(v_2411);
VN_OWN Val vn_t9068 = ({
VN_OWN Val vn_t9069 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t9069});
});
VN_OWN Val vn_t9070 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t9064, vn_t9065, vn_t9067, vn_t9068, vn_t9070});
});
{ VN_OWN Val v_2413 = ({
VN_OWN Val vn_t9071 = rt_retain(g_ctor_132);
VN_OWN Val vn_t9072 = rt_retain(v_2412);
VN_OWN Val vn_t9073 = rt_retain(v_2401);
VN_OWN Val vn_t9074 = rt_retain(v_2404);
rt_alloc_rec(4, (const uint32_t[]){7, 153, 154, 109}, (const Val[]){vn_t9071, vn_t9072, vn_t9073, vn_t9074});
});
vn_result = ({
VN_OWN Val vn_t9075 = rt_retain(g_ctor_120);
VN_OWN Val vn_t9076 = ({
VN_OWN Val vn_t9077 = rt_retain(v_2400);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t9077});
});
VN_OWN Val vn_t9078 = rt_retain(v_2413);
VN_OWN Val vn_t9079 = ({
VN_OWN Val vn_t9080 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t9080});
});
VN_OWN Val vn_t9081 = rt_int((int64_t)1LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t9075, vn_t9076, vn_t9078, vn_t9079, vn_t9081});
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
if (!vn_t9022) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_481_resolveNamedCtorExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9082 = rt_retain(args[0]);
VN_OWN Val vn_t9083 = rt_retain(args[1]);
int vn_t9084 = 0;
if (!vn_t9084) {
VN_OWN Val v_2414 = rt_retain(vn_t9082);
VN_OWN Val v_2415 = rt_retain(vn_t9083);
vn_t9084 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9085 = ({
VN_OWN Val vn_t9087 = ({
VN_OWN Val vn_t9088 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9088, 10));
});
rt_call_top(fn_458_hasCtorName, 1, (Val[]){vn_t9087});
});
VN_OWN Val vn_t9086 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9085, vn_t9086)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2416 = ({
VN_OWN Val vn_t9089 = ({
VN_OWN Val vn_t9090 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9090, 10));
});
rt_call_top(fn_457_resolveCtorName, 1, (Val[]){vn_t9089});
});
{ VN_OWN Val v_2417 = ({
VN_OWN Val vn_t9091 = rt_retain(v_2416);
rt_retain(rt_rec_get(vn_t9091, 143));
});
{ VN_OWN Val v_2418 = ({
VN_OWN Val vn_t9092 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9092, 13));
});
{ VN_OWN Val v_2419 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9093 = ({
VN_OWN Val vn_t9095 = rt_retain(v_2417);
rt_array_length(vn_t9095);
});
VN_OWN Val vn_t9094 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9093, vn_t9094)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9096 = ({
VN_OWN Val vn_t9097 = ({
VN_OWN Val vn_t9099 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t9100 = ({
VN_OWN Val vn_t9101 = rt_retain(v_2416);
rt_retain(rt_rec_get(vn_t9101, 138));
});
rt_str_concat(vn_t9099, vn_t9100);
});
VN_OWN Val vn_t9098 = rt_str_new("' has no named fields", 21);
rt_str_concat(vn_t9097, vn_t9098);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9096});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2420 = ({
VN_OWN Val vn_t9102 = rt_retain(v_2418);
VN_OWN Val vn_t9103 = ({
VN_OWN Val vn_t9104 = rt_retain(g_ctor_0);
rt_map_new(vn_t9104);
});
VN_OWN Val vn_t9105 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9106 = ({
VN_OWN Val vn_t9107 = rt_retain(v_2418);
rt_array_length(vn_t9107);
});
rt_call_top(fn_470_checkNamedFieldUnique, 4, (Val[]){vn_t9102, vn_t9103, vn_t9105, vn_t9106});
});
{ VN_OWN Val v_2421 = ({
VN_OWN Val vn_t9108 = rt_retain(v_2418);
VN_OWN Val vn_t9109 = rt_retain(v_2417);
VN_OWN Val vn_t9110 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9111 = ({
VN_OWN Val vn_t9112 = rt_retain(v_2418);
rt_array_length(vn_t9112);
});
VN_OWN Val vn_t9113 = ({
VN_OWN Val vn_t9114 = ({
VN_OWN Val vn_t9116 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t9117 = ({
VN_OWN Val vn_t9118 = rt_retain(v_2416);
rt_retain(rt_rec_get(vn_t9118, 138));
});
rt_str_concat(vn_t9116, vn_t9117);
});
VN_OWN Val vn_t9115 = rt_str_new("'", 1);
rt_str_concat(vn_t9114, vn_t9115);
});
rt_call_top(fn_472_checkFieldsKnown, 5, (Val[]){vn_t9108, vn_t9109, vn_t9110, vn_t9111, vn_t9113});
});
{ VN_OWN Val v_2422 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9119 = ({
VN_OWN Val vn_t9121 = rt_retain(v_2418);
rt_array_length(vn_t9121);
});
VN_OWN Val vn_t9120 = ({
VN_OWN Val vn_t9122 = rt_retain(v_2417);
rt_array_length(vn_t9122);
});
rt_retain(vn_bool(rt_ne(vn_t9119, vn_t9120)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9123 = ({
VN_OWN Val vn_t9124 = ({
VN_OWN Val vn_t9126 = ({
VN_OWN Val vn_t9128 = ({
VN_OWN Val vn_t9130 = ({
VN_OWN Val vn_t9132 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t9133 = ({
VN_OWN Val vn_t9134 = rt_retain(v_2416);
rt_retain(rt_rec_get(vn_t9134, 138));
});
rt_str_concat(vn_t9132, vn_t9133);
});
VN_OWN Val vn_t9131 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t9130, vn_t9131);
});
VN_OWN Val vn_t9129 = ({
VN_OWN Val vn_t9135 = ({
VN_OWN Val vn_t9136 = rt_retain(v_2417);
rt_array_length(vn_t9136);
});
rt_str_from_int(vn_t9135);
});
rt_str_concat(vn_t9128, vn_t9129);
});
VN_OWN Val vn_t9127 = rt_str_new(" named fields, got ", 19);
rt_str_concat(vn_t9126, vn_t9127);
});
VN_OWN Val vn_t9125 = ({
VN_OWN Val vn_t9137 = ({
VN_OWN Val vn_t9138 = rt_retain(v_2418);
rt_array_length(vn_t9138);
});
rt_str_from_int(vn_t9137);
});
rt_str_concat(vn_t9124, vn_t9125);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9123});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2423 = ({
VN_OWN Val vn_t9139 = rt_retain(g_ctor_0);
rt_array_new(vn_t9139);
});
{ VN_OWN Val v_2424 = ({
VN_OWN Val vn_t9140 = rt_retain(v_2417);
VN_OWN Val vn_t9141 = rt_retain(v_2418);
VN_OWN Val vn_t9142 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9143 = ({
VN_OWN Val vn_t9144 = rt_retain(v_2417);
rt_array_length(vn_t9144);
});
VN_OWN Val vn_t9145 = rt_retain(v_2415);
VN_OWN Val vn_t9146 = rt_retain(v_2423);
rt_call_top(fn_482_resolveNamedCtorArgs, 6, (Val[]){vn_t9140, vn_t9141, vn_t9142, vn_t9143, vn_t9145, vn_t9146});
});
vn_result = ({
VN_OWN Val vn_t9147 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9148 = ({
VN_OWN Val vn_t9149 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9150 = rt_retain(v_2416);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9149, vn_t9150});
});
VN_OWN Val vn_t9151 = rt_retain(v_2423);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9147, vn_t9148, vn_t9151});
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
VN_OWN Val vn_t9152 = ({
VN_OWN Val vn_t9154 = ({
VN_OWN Val vn_t9155 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9155, 10));
});
rt_call_top(fn_636_hasTypeInfoName, 1, (Val[]){vn_t9154});
});
VN_OWN Val vn_t9153 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9152, vn_t9153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2425 = ({
VN_OWN Val vn_t9156 = ({
VN_OWN Val vn_t9157 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9157, 10));
});
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t9156});
});
{ VN_OWN Val v_2426 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9158 = ({
VN_OWN Val vn_t9160 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9160, 144));
});
VN_OWN Val vn_t9159 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t9158, vn_t9159)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9161 = ({
VN_OWN Val vn_t9162 = ({
VN_OWN Val vn_t9164 = rt_str_new("type '", 6);
VN_OWN Val vn_t9165 = ({
VN_OWN Val vn_t9166 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9166, 145));
});
rt_str_concat(vn_t9164, vn_t9165);
});
VN_OWN Val vn_t9163 = rt_str_new("' is not a record or constructor", 32);
rt_str_concat(vn_t9162, vn_t9163);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9161});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2427 = ({
VN_OWN Val vn_t9167 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9167, 13));
});
{ VN_OWN Val v_2428 = ({
VN_OWN Val vn_t9168 = rt_retain(v_2427);
VN_OWN Val vn_t9169 = ({
VN_OWN Val vn_t9170 = rt_retain(g_ctor_0);
rt_map_new(vn_t9170);
});
VN_OWN Val vn_t9171 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9172 = ({
VN_OWN Val vn_t9173 = rt_retain(v_2427);
rt_array_length(vn_t9173);
});
rt_call_top(fn_470_checkNamedFieldUnique, 4, (Val[]){vn_t9168, vn_t9169, vn_t9171, vn_t9172});
});
{ VN_OWN Val v_2429 = ({
VN_OWN Val vn_t9174 = rt_retain(v_2427);
VN_OWN Val vn_t9175 = ({
VN_OWN Val vn_t9176 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9176, 146));
});
VN_OWN Val vn_t9177 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9178 = ({
VN_OWN Val vn_t9179 = rt_retain(v_2427);
rt_array_length(vn_t9179);
});
VN_OWN Val vn_t9180 = ({
VN_OWN Val vn_t9181 = ({
VN_OWN Val vn_t9183 = rt_str_new("record '", 8);
VN_OWN Val vn_t9184 = ({
VN_OWN Val vn_t9185 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9185, 145));
});
rt_str_concat(vn_t9183, vn_t9184);
});
VN_OWN Val vn_t9182 = rt_str_new("'", 1);
rt_str_concat(vn_t9181, vn_t9182);
});
rt_call_top(fn_472_checkFieldsKnown, 5, (Val[]){vn_t9174, vn_t9175, vn_t9177, vn_t9178, vn_t9180});
});
{ VN_OWN Val v_2430 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9186 = ({
VN_OWN Val vn_t9188 = rt_retain(v_2427);
rt_array_length(vn_t9188);
});
VN_OWN Val vn_t9187 = ({
VN_OWN Val vn_t9189 = ({
VN_OWN Val vn_t9190 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9190, 146));
});
rt_array_length(vn_t9189);
});
rt_retain(vn_bool(rt_ne(vn_t9186, vn_t9187)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9191 = ({
VN_OWN Val vn_t9192 = ({
VN_OWN Val vn_t9194 = ({
VN_OWN Val vn_t9196 = ({
VN_OWN Val vn_t9198 = rt_str_new("record constructor '", 20);
VN_OWN Val vn_t9199 = ({
VN_OWN Val vn_t9200 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9200, 145));
});
rt_str_concat(vn_t9198, vn_t9199);
});
VN_OWN Val vn_t9197 = rt_str_new("' expects all ", 14);
rt_str_concat(vn_t9196, vn_t9197);
});
VN_OWN Val vn_t9195 = ({
VN_OWN Val vn_t9201 = ({
VN_OWN Val vn_t9202 = ({
VN_OWN Val vn_t9203 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9203, 146));
});
rt_array_length(vn_t9202);
});
rt_str_from_int(vn_t9201);
});
rt_str_concat(vn_t9194, vn_t9195);
});
VN_OWN Val vn_t9193 = rt_str_new(" fields", 7);
rt_str_concat(vn_t9192, vn_t9193);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9191});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2431 = ({
VN_OWN Val vn_t9204 = rt_retain(g_ctor_0);
rt_array_new(vn_t9204);
});
{ VN_OWN Val v_2432 = ({
VN_OWN Val vn_t9205 = ({
VN_OWN Val vn_t9206 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9206, 146));
});
VN_OWN Val vn_t9207 = rt_retain(v_2427);
VN_OWN Val vn_t9208 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9209 = ({
VN_OWN Val vn_t9210 = ({
VN_OWN Val vn_t9211 = rt_retain(v_2425);
rt_retain(rt_rec_get(vn_t9211, 146));
});
rt_array_length(vn_t9210);
});
VN_OWN Val vn_t9212 = rt_retain(v_2415);
VN_OWN Val vn_t9213 = rt_retain(v_2431);
rt_call_top(fn_483_resolveNamedRecordExprFields, 6, (Val[]){vn_t9205, vn_t9207, vn_t9208, vn_t9209, vn_t9212, vn_t9213});
});
vn_result = ({
VN_OWN Val vn_t9214 = rt_retain(g_ctor_124);
VN_OWN Val vn_t9215 = rt_retain(v_2431);
rt_alloc_rec(2, (const uint32_t[]){7, 13}, (const Val[]){vn_t9214, vn_t9215});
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
{
VN_OWN Val vn_t9216 = ({
VN_OWN Val vn_t9217 = ({
VN_OWN Val vn_t9219 = rt_str_new("unknown constructor or record type '", 36);
VN_OWN Val vn_t9220 = ({
VN_OWN Val vn_t9221 = rt_retain(v_2414);
rt_retain(rt_rec_get(vn_t9221, 10));
});
rt_str_concat(vn_t9219, vn_t9220);
});
VN_OWN Val vn_t9218 = rt_str_new("'", 1);
rt_str_concat(vn_t9217, vn_t9218);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t9216});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t9084) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_482_resolveNamedCtorArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t9222 = rt_retain(args[0]);
VN_OWN Val vn_t9223 = rt_retain(args[1]);
VN_OWN Val vn_t9224 = rt_retain(args[2]);
VN_OWN Val vn_t9225 = rt_retain(args[3]);
VN_OWN Val vn_t9226 = rt_retain(args[4]);
VN_OWN Val vn_t9227 = rt_retain(args[5]);
int vn_t9228 = 0;
if (!vn_t9228) {
VN_OWN Val v_2433 = rt_retain(vn_t9222);
VN_OWN Val v_2434 = rt_retain(vn_t9223);
VN_OWN Val v_2435 = rt_retain(vn_t9224);
VN_OWN Val v_2436 = rt_retain(vn_t9225);
VN_OWN Val v_2437 = rt_retain(vn_t9226);
VN_OWN Val v_2438 = rt_retain(vn_t9227);
vn_t9228 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9229 = rt_retain(v_2435);
VN_OWN Val vn_t9230 = rt_retain(v_2436);
rt_retain(vn_bool(rt_ge(vn_t9229, vn_t9230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2439 = ({
VN_OWN Val vn_t9231 = rt_retain(v_2433);
VN_OWN Val vn_t9232 = rt_retain(v_2435);
rt_array_get(vn_t9231, vn_t9232);
});
{ VN_OWN Val v_2440 = ({
VN_OWN Val vn_t9233 = rt_retain(v_2434);
VN_OWN Val vn_t9234 = rt_retain(v_2439);
VN_OWN Val vn_t9235 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9236 = ({
VN_OWN Val vn_t9237 = rt_retain(v_2434);
rt_array_length(vn_t9237);
});
rt_call_top(fn_471_findNamedFieldIndex, 4, (Val[]){vn_t9233, vn_t9234, vn_t9235, vn_t9236});
});
{ VN_OWN Val v_2441 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9238 = rt_retain(v_2440);
VN_OWN Val vn_t9239 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t9238, vn_t9239)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t9240 = ({
VN_OWN Val vn_t9241 = ({
VN_OWN Val vn_t9243 = rt_str_new("missing named field '", 21);
VN_OWN Val vn_t9244 = rt_retain(v_2439);
rt_str_concat(vn_t9243, vn_t9244);
});
VN_OWN Val vn_t9242 = rt_str_new("'", 1);
rt_str_concat(vn_t9241, vn_t9242);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9240});
}));
});
{ VN_OWN Val v_2442 = ({
VN_OWN Val vn_t9245 = rt_retain(v_2434);
VN_OWN Val vn_t9246 = rt_retain(v_2440);
rt_array_get(vn_t9245, vn_t9246);
});
{ VN_OWN Val v_2443 = ({
VN_OWN Val vn_t9247 = rt_retain(v_2438);
VN_OWN Val vn_t9248 = ({
VN_OWN Val vn_t9249 = ({
VN_OWN Val vn_t9250 = rt_retain(v_2442);
rt_retain(rt_rec_get(vn_t9250, 27));
});
VN_OWN Val vn_t9251 = rt_retain(v_2437);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9249, vn_t9251});
});
(rt_array_push(vn_t9247, vn_t9248), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2433);
Val vn_ta_1 = rt_retain(v_2434);
Val vn_ta_2 = ({
VN_OWN Val vn_t9252 = rt_retain(v_2435);
VN_OWN Val vn_t9253 = rt_int((int64_t)1LL);
rt_add(vn_t9252, vn_t9253);
});
Val vn_ta_3 = rt_retain(v_2436);
Val vn_ta_4 = rt_retain(v_2437);
Val vn_ta_5 = rt_retain(v_2438);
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
if (!vn_t9228) rt_match_fail();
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
Val fn_483_resolveNamedRecordExprFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9254 = rt_retain(args[0]);
VN_OWN Val vn_t9255 = rt_retain(args[1]);
VN_OWN Val vn_t9256 = rt_retain(args[2]);
VN_OWN Val vn_t9257 = rt_retain(args[3]);
VN_OWN Val vn_t9258 = rt_retain(args[4]);
VN_OWN Val vn_t9259 = rt_retain(args[5]);
int vn_t9260 = 0;
if (!vn_t9260) {
VN_OWN Val v_2444 = rt_retain(vn_t9254);
VN_OWN Val v_2445 = rt_retain(vn_t9255);
VN_OWN Val v_2446 = rt_retain(vn_t9256);
VN_OWN Val v_2447 = rt_retain(vn_t9257);
VN_OWN Val v_2448 = rt_retain(vn_t9258);
VN_OWN Val v_2449 = rt_retain(vn_t9259);
vn_t9260 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9261 = rt_retain(v_2446);
VN_OWN Val vn_t9262 = rt_retain(v_2447);
rt_retain(vn_bool(rt_ge(vn_t9261, vn_t9262)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2450 = ({
VN_OWN Val vn_t9263 = rt_retain(v_2444);
VN_OWN Val vn_t9264 = rt_retain(v_2446);
rt_array_get(vn_t9263, vn_t9264);
});
{ VN_OWN Val v_2451 = ({
VN_OWN Val vn_t9265 = rt_retain(v_2445);
VN_OWN Val vn_t9266 = rt_retain(v_2450);
VN_OWN Val vn_t9267 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9268 = ({
VN_OWN Val vn_t9269 = rt_retain(v_2445);
rt_array_length(vn_t9269);
});
rt_call_top(fn_471_findNamedFieldIndex, 4, (Val[]){vn_t9265, vn_t9266, vn_t9267, vn_t9268});
});
{ VN_OWN Val v_2452 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9270 = rt_retain(v_2451);
VN_OWN Val vn_t9271 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t9270, vn_t9271)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t9272 = ({
VN_OWN Val vn_t9273 = ({
VN_OWN Val vn_t9275 = rt_str_new("missing record field '", 22);
VN_OWN Val vn_t9276 = rt_retain(v_2450);
rt_str_concat(vn_t9275, vn_t9276);
});
VN_OWN Val vn_t9274 = rt_str_new("'", 1);
rt_str_concat(vn_t9273, vn_t9274);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9272});
}));
});
{ VN_OWN Val v_2453 = ({
VN_OWN Val vn_t9277 = rt_retain(v_2445);
VN_OWN Val vn_t9278 = rt_retain(v_2451);
rt_array_get(vn_t9277, vn_t9278);
});
{ VN_OWN Val v_2454 = ({
VN_OWN Val vn_t9279 = rt_retain(v_2449);
VN_OWN Val vn_t9280 = ({
VN_OWN Val vn_t9281 = ({
VN_OWN Val vn_t9282 = rt_retain(v_2450);
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t9282});
});
VN_OWN Val vn_t9283 = rt_retain(v_2450);
VN_OWN Val vn_t9284 = ({
VN_OWN Val vn_t9285 = ({
VN_OWN Val vn_t9286 = rt_retain(v_2453);
rt_retain(rt_rec_get(vn_t9286, 27));
});
VN_OWN Val vn_t9287 = rt_retain(v_2448);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9285, vn_t9287});
});
rt_alloc_rec(3, (const uint32_t[]){147, 15, 27}, (const Val[]){vn_t9281, vn_t9283, vn_t9284});
});
(rt_array_push(vn_t9279, vn_t9280), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2444);
Val vn_ta_1 = rt_retain(v_2445);
Val vn_ta_2 = ({
VN_OWN Val vn_t9288 = rt_retain(v_2446);
VN_OWN Val vn_t9289 = rt_int((int64_t)1LL);
rt_add(vn_t9288, vn_t9289);
});
Val vn_ta_3 = rt_retain(v_2447);
Val vn_ta_4 = rt_retain(v_2448);
Val vn_ta_5 = rt_retain(v_2449);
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
if (!vn_t9260) rt_match_fail();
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
Val fn_484_resolveExprList(Val *env, Val *args) {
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
VN_OWN Val vn_t9290 = rt_retain(args[0]);
VN_OWN Val vn_t9291 = rt_retain(args[1]);
VN_OWN Val vn_t9292 = rt_retain(args[2]);
VN_OWN Val vn_t9293 = rt_retain(args[3]);
VN_OWN Val vn_t9294 = rt_retain(args[4]);
int vn_t9295 = 0;
if (!vn_t9295) {
VN_OWN Val v_2455 = rt_retain(vn_t9290);
VN_OWN Val v_2456 = rt_retain(vn_t9291);
VN_OWN Val v_2457 = rt_retain(vn_t9292);
VN_OWN Val v_2458 = rt_retain(vn_t9293);
VN_OWN Val v_2459 = rt_retain(vn_t9294);
vn_t9295 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9296 = rt_retain(v_2456);
VN_OWN Val vn_t9297 = rt_retain(v_2457);
rt_retain(vn_bool(rt_ge(vn_t9296, vn_t9297)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2460 = ({
VN_OWN Val vn_t9298 = rt_retain(v_2459);
VN_OWN Val vn_t9299 = ({
VN_OWN Val vn_t9300 = ({
VN_OWN Val vn_t9301 = rt_retain(v_2455);
VN_OWN Val vn_t9302 = rt_retain(v_2456);
rt_array_get(vn_t9301, vn_t9302);
});
VN_OWN Val vn_t9303 = rt_retain(v_2458);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9300, vn_t9303});
});
(rt_array_push(vn_t9298, vn_t9299), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2455);
Val vn_ta_1 = ({
VN_OWN Val vn_t9304 = rt_retain(v_2456);
VN_OWN Val vn_t9305 = rt_int((int64_t)1LL);
rt_add(vn_t9304, vn_t9305);
});
Val vn_ta_2 = rt_retain(v_2457);
Val vn_ta_3 = rt_retain(v_2458);
Val vn_ta_4 = rt_retain(v_2459);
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
if (!vn_t9295) rt_match_fail();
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
Val fn_485_resolveString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9306 = rt_retain(args[0]);
VN_OWN Val vn_t9307 = rt_retain(args[1]);
int vn_t9308 = 0;
if (!vn_t9308) {
VN_OWN Val v_2461 = rt_retain(vn_t9306);
VN_OWN Val v_2462 = rt_retain(vn_t9307);
vn_t9308 = 1;
{
{ VN_OWN Val v_2463 = ({
VN_OWN Val vn_t9309 = rt_retain(g_ctor_0);
rt_array_new(vn_t9309);
});
{ VN_OWN Val v_2464 = ({
VN_OWN Val vn_t9310 = rt_retain(v_2463);
VN_OWN Val vn_t9311 = rt_int((int64_t)0LL);
(rt_array_push(vn_t9310, vn_t9311), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2465 = ({
VN_OWN Val vn_t9312 = rt_retain(v_2461);
VN_OWN Val vn_t9313 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9314 = ({
VN_OWN Val vn_t9315 = rt_retain(v_2461);
rt_array_length(vn_t9315);
});
VN_OWN Val vn_t9316 = rt_retain(v_2463);
rt_call_top(fn_486_checkInterp, 4, (Val[]){vn_t9312, vn_t9313, vn_t9314, vn_t9316});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9317 = ({
VN_OWN Val vn_t9319 = rt_retain(v_2463);
VN_OWN Val vn_t9320 = rt_int((int64_t)0LL);
rt_array_get(vn_t9319, vn_t9320);
});
VN_OWN Val vn_t9318 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9317, vn_t9318)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2466 = ({
VN_OWN Val vn_t9321 = rt_retain(g_ctor_0);
rt_array_new(vn_t9321);
});
{ VN_OWN Val v_2467 = ({
VN_OWN Val vn_t9322 = rt_retain(v_2461);
VN_OWN Val vn_t9323 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9324 = ({
VN_OWN Val vn_t9325 = rt_retain(v_2461);
rt_array_length(vn_t9325);
});
VN_OWN Val vn_t9326 = rt_retain(v_2466);
rt_call_top(fn_487_joinParts, 4, (Val[]){vn_t9322, vn_t9323, vn_t9324, vn_t9326});
});
vn_result = ({
VN_OWN Val vn_t9327 = rt_retain(g_ctor_112);
VN_OWN Val vn_t9328 = ({
VN_OWN Val vn_t9329 = rt_retain(v_2466);
rt_call_top(fn_110_cat, 1, (Val[]){vn_t9329});
});
rt_alloc_rec(2, (const uint32_t[]){7, 16}, (const Val[]){vn_t9327, vn_t9328});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_2468 = ({
VN_OWN Val vn_t9330 = rt_retain(g_ctor_0);
rt_array_new(vn_t9330);
});
{ VN_OWN Val v_2469 = ({
VN_OWN Val vn_t9331 = rt_retain(v_2461);
VN_OWN Val vn_t9332 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9333 = ({
VN_OWN Val vn_t9334 = rt_retain(v_2461);
rt_array_length(vn_t9334);
});
VN_OWN Val vn_t9335 = rt_retain(v_2462);
VN_OWN Val vn_t9336 = rt_retain(v_2468);
rt_call_top(fn_488_resolveStringParts, 5, (Val[]){vn_t9331, vn_t9332, vn_t9333, vn_t9335, vn_t9336});
});
vn_result = ({
VN_OWN Val vn_t9337 = rt_retain(g_ctor_113);
VN_OWN Val vn_t9338 = rt_retain(v_2468);
rt_alloc_rec(2, (const uint32_t[]){7, 35}, (const Val[]){vn_t9337, vn_t9338});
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
if (!vn_t9308) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_486_checkInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t9339 = rt_retain(args[0]);
VN_OWN Val vn_t9340 = rt_retain(args[1]);
VN_OWN Val vn_t9341 = rt_retain(args[2]);
VN_OWN Val vn_t9342 = rt_retain(args[3]);
int vn_t9343 = 0;
if (!vn_t9343) {
VN_OWN Val v_2470 = rt_retain(vn_t9339);
VN_OWN Val v_2471 = rt_retain(vn_t9340);
VN_OWN Val v_2472 = rt_retain(vn_t9341);
VN_OWN Val v_2473 = rt_retain(vn_t9342);
vn_t9343 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9344 = rt_retain(v_2471);
VN_OWN Val vn_t9345 = rt_retain(v_2472);
rt_retain(vn_bool(rt_ge(vn_t9344, vn_t9345)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2474 = ({
VN_OWN Val vn_t9346 = rt_retain(v_2470);
VN_OWN Val vn_t9347 = rt_retain(v_2471);
rt_array_get(vn_t9346, vn_t9347);
});
{ VN_OWN Val v_2475 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9348 = ({
VN_OWN Val vn_t9350 = rt_retain(v_2474);
rt_retain(rt_rec_get(vn_t9350, 5));
});
VN_OWN Val vn_t9349 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9348, vn_t9349)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9351 = rt_retain(v_2473);
VN_OWN Val vn_t9352 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9353 = rt_int((int64_t)1LL);
(rt_array_set(vn_t9351, vn_t9352, vn_t9353), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2470);
Val vn_ta_1 = ({
VN_OWN Val vn_t9354 = rt_retain(v_2471);
VN_OWN Val vn_t9355 = rt_int((int64_t)1LL);
rt_add(vn_t9354, vn_t9355);
});
Val vn_ta_2 = rt_retain(v_2472);
Val vn_ta_3 = rt_retain(v_2473);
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
if (!vn_t9343) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_487_joinParts(Val *env, Val *args) {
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
VN_OWN Val vn_t9356 = rt_retain(args[0]);
VN_OWN Val vn_t9357 = rt_retain(args[1]);
VN_OWN Val vn_t9358 = rt_retain(args[2]);
VN_OWN Val vn_t9359 = rt_retain(args[3]);
int vn_t9360 = 0;
if (!vn_t9360) {
VN_OWN Val v_2476 = rt_retain(vn_t9356);
VN_OWN Val v_2477 = rt_retain(vn_t9357);
VN_OWN Val v_2478 = rt_retain(vn_t9358);
VN_OWN Val v_2479 = rt_retain(vn_t9359);
vn_t9360 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9361 = rt_retain(v_2477);
VN_OWN Val vn_t9362 = rt_retain(v_2478);
rt_retain(vn_bool(rt_ge(vn_t9361, vn_t9362)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2480 = ({
VN_OWN Val vn_t9363 = rt_retain(v_2476);
VN_OWN Val vn_t9364 = rt_retain(v_2477);
rt_array_get(vn_t9363, vn_t9364);
});
{ VN_OWN Val v_2481 = ({
VN_OWN Val vn_t9365 = rt_retain(v_2479);
VN_OWN Val vn_t9366 = ({
VN_OWN Val vn_t9367 = rt_retain(v_2480);
rt_retain(rt_rec_get(vn_t9367, 6));
});
(rt_array_push(vn_t9365, vn_t9366), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2476);
Val vn_ta_1 = ({
VN_OWN Val vn_t9368 = rt_retain(v_2477);
VN_OWN Val vn_t9369 = rt_int((int64_t)1LL);
rt_add(vn_t9368, vn_t9369);
});
Val vn_ta_2 = rt_retain(v_2478);
Val vn_ta_3 = rt_retain(v_2479);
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
if (!vn_t9360) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_488_resolveStringParts(Val *env, Val *args) {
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
VN_OWN Val vn_t9370 = rt_retain(args[0]);
VN_OWN Val vn_t9371 = rt_retain(args[1]);
VN_OWN Val vn_t9372 = rt_retain(args[2]);
VN_OWN Val vn_t9373 = rt_retain(args[3]);
VN_OWN Val vn_t9374 = rt_retain(args[4]);
int vn_t9375 = 0;
if (!vn_t9375) {
VN_OWN Val v_2482 = rt_retain(vn_t9370);
VN_OWN Val v_2483 = rt_retain(vn_t9371);
VN_OWN Val v_2484 = rt_retain(vn_t9372);
VN_OWN Val v_2485 = rt_retain(vn_t9373);
VN_OWN Val v_2486 = rt_retain(vn_t9374);
vn_t9375 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9376 = rt_retain(v_2483);
VN_OWN Val vn_t9377 = rt_retain(v_2484);
rt_retain(vn_bool(rt_ge(vn_t9376, vn_t9377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2487 = ({
VN_OWN Val vn_t9378 = rt_retain(v_2482);
VN_OWN Val vn_t9379 = rt_retain(v_2483);
rt_array_get(vn_t9378, vn_t9379);
});
{ VN_OWN Val v_2488 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9380 = ({
VN_OWN Val vn_t9382 = rt_retain(v_2487);
rt_retain(rt_rec_get(vn_t9382, 5));
});
VN_OWN Val vn_t9381 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9380, vn_t9381)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9383 = rt_retain(v_2486);
VN_OWN Val vn_t9384 = ({
VN_OWN Val vn_t9385 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9386 = ({
VN_OWN Val vn_t9387 = rt_retain(v_2487);
rt_retain(rt_rec_get(vn_t9387, 6));
});
rt_alloc_rec(2, (const uint32_t[]){5, 6}, (const Val[]){vn_t9385, vn_t9386});
});
(rt_array_push(vn_t9383, vn_t9384), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t9388 = rt_retain(v_2486);
VN_OWN Val vn_t9389 = ({
VN_OWN Val vn_t9390 = rt_int((int64_t)1LL);
VN_OWN Val vn_t9391 = ({
VN_OWN Val vn_t9392 = ({
VN_OWN Val vn_t9393 = rt_retain(v_2487);
rt_retain(rt_rec_get(vn_t9393, 6));
});
VN_OWN Val vn_t9394 = rt_retain(v_2485);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9392, vn_t9394});
});
rt_alloc_rec(2, (const uint32_t[]){5, 6}, (const Val[]){vn_t9390, vn_t9391});
});
(rt_array_push(vn_t9388, vn_t9389), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2482);
Val vn_ta_1 = ({
VN_OWN Val vn_t9395 = rt_retain(v_2483);
VN_OWN Val vn_t9396 = rt_int((int64_t)1LL);
rt_add(vn_t9395, vn_t9396);
});
Val vn_ta_2 = rt_retain(v_2484);
Val vn_ta_3 = rt_retain(v_2485);
Val vn_ta_4 = rt_retain(v_2486);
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
if (!vn_t9375) rt_match_fail();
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
Val fn_489_resolveVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9397 = rt_retain(args[0]);
VN_OWN Val vn_t9398 = rt_retain(args[1]);
int vn_t9399 = 0;
if (!vn_t9399) {
VN_OWN Val v_2489 = rt_retain(vn_t9397);
VN_OWN Val v_2490 = rt_retain(vn_t9398);
vn_t9399 = 1;
{
{ VN_OWN Val v_2491 = ({
VN_OWN Val vn_t9400 = rt_retain(v_2489);
VN_OWN Val vn_t9401 = rt_retain(v_2490);
rt_call_top(fn_456_lookupScopeValue, 2, (Val[]){vn_t9400, vn_t9401});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9402 = ({
VN_OWN Val vn_t9404 = rt_retain(v_2491);
rt_retain(rt_rec_get(vn_t9404, 136));
});
VN_OWN Val vn_t9403 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9402, vn_t9403)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9405 = rt_retain(g_ctor_114);
VN_OWN Val vn_t9406 = ({
VN_OWN Val vn_t9407 = rt_retain(v_2491);
rt_retain(rt_rec_get(vn_t9407, 137));
});
VN_OWN Val vn_t9408 = rt_retain(v_2489);
rt_alloc_rec(3, (const uint32_t[]){7, 137, 10}, (const Val[]){vn_t9405, vn_t9406, vn_t9408});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9409 = ({
VN_OWN Val vn_t9410 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t9410});
});
VN_OWN Val vn_t9411 = rt_retain(v_2489);
rt_retain(vn_bool(rt_map_has(vn_t9409, vn_t9411)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9412 = rt_retain(v_2489);
VN_OWN Val vn_t9413 = ({
VN_OWN Val vn_t9414 = ({
VN_OWN Val vn_t9415 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t9415});
});
VN_OWN Val vn_t9416 = rt_retain(v_2489);
VN_OWN Val vn_t9417 = rt_int((int64_t)0LL);
rt_map_get(vn_t9414, vn_t9416, vn_t9417);
});
vn_result = rt_tail_make(fn_490_resolveValueWrapper, 2, (Val[]){vn_t9412, vn_t9413});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9418 = ({
VN_OWN Val vn_t9419 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t9419});
});
VN_OWN Val vn_t9420 = rt_retain(v_2489);
rt_retain(vn_bool(rt_map_has(vn_t9418, vn_t9420)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9421 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9422 = ({
VN_OWN Val vn_t9423 = ({
VN_OWN Val vn_t9424 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t9424});
});
VN_OWN Val vn_t9425 = rt_retain(v_2489);
VN_OWN Val vn_t9426 = rt_int((int64_t)0LL);
rt_map_get(vn_t9423, vn_t9425, vn_t9426);
});
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9421, vn_t9422});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9427 = ({
VN_OWN Val vn_t9428 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t9428});
});
VN_OWN Val vn_t9429 = rt_retain(v_2489);
rt_retain(vn_bool(rt_map_has(vn_t9427, vn_t9429)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9430 = rt_retain(g_ctor_131);
VN_OWN Val vn_t9431 = ({
VN_OWN Val vn_t9432 = ({
VN_OWN Val vn_t9433 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t9433});
});
VN_OWN Val vn_t9434 = rt_retain(v_2489);
VN_OWN Val vn_t9435 = rt_int((int64_t)0LL);
rt_map_get(vn_t9432, vn_t9434, vn_t9435);
});
rt_alloc_rec(2, (const uint32_t[]){7, 19}, (const Val[]){vn_t9430, vn_t9431});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9436 = get_20_gBuiltins();
VN_OWN Val vn_t9437 = rt_retain(v_2489);
rt_retain(vn_bool(rt_map_has(vn_t9436, vn_t9437)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2492 = ({
VN_OWN Val vn_t9438 = get_20_gBuiltins();
VN_OWN Val vn_t9439 = rt_retain(v_2489);
VN_OWN Val vn_t9440 = rt_int((int64_t)0LL);
rt_map_get(vn_t9438, vn_t9439, vn_t9440);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9441 = rt_retain(v_2489);
VN_OWN Val vn_t9442 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t9441, vn_t9442)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2493 = ({
VN_OWN Val vn_t9443 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t9443});
});
{ VN_OWN Val v_2494 = ({
VN_OWN Val vn_t9444 = rt_retain(g_ctor_0);
rt_array_new(vn_t9444);
});
{ VN_OWN Val v_2495 = ({
VN_OWN Val vn_t9445 = rt_retain(v_2494);
VN_OWN Val vn_t9446 = ({
VN_OWN Val vn_t9447 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9448 = rt_retain(v_2493);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9447, vn_t9448});
});
(rt_array_push(vn_t9445, vn_t9446), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t9449 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9450 = ({
VN_OWN Val vn_t9451 = rt_retain(g_ctor_118);
VN_OWN Val vn_t9452 = rt_retain(v_2492);
rt_alloc_rec(2, (const uint32_t[]){7, 155}, (const Val[]){vn_t9451, vn_t9452});
});
VN_OWN Val vn_t9453 = rt_retain(v_2494);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9449, vn_t9450, vn_t9453});
});
goto vn_loop_done;

}

}

}

} else {
vn_result = ({
VN_OWN Val vn_t9454 = rt_retain(g_ctor_118);
VN_OWN Val vn_t9455 = rt_retain(v_2492);
rt_alloc_rec(2, (const uint32_t[]){7, 155}, (const Val[]){vn_t9454, vn_t9455});
});
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t9456 = ({
VN_OWN Val vn_t9457 = ({
VN_OWN Val vn_t9459 = rt_str_new("unbound name '", 14);
VN_OWN Val vn_t9460 = rt_retain(v_2489);
rt_str_concat(vn_t9459, vn_t9460);
});
VN_OWN Val vn_t9458 = rt_str_new("'", 1);
rt_str_concat(vn_t9457, vn_t9458);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t9456});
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
if (!vn_t9399) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_490_resolveValueWrapper(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9461 = rt_retain(args[0]);
VN_OWN Val vn_t9462 = rt_retain(args[1]);
int vn_t9463 = 0;
if (!vn_t9463) {
VN_OWN Val v_2496 = rt_retain(vn_t9461);
VN_OWN Val v_2497 = rt_retain(vn_t9462);
vn_t9463 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9464 = ({
VN_OWN Val vn_t9466 = rt_retain(v_2497);
rt_retain(rt_rec_get(vn_t9466, 122));
});
VN_OWN Val vn_t9465 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9464, vn_t9465)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9467 = rt_retain(g_ctor_115);
VN_OWN Val vn_t9468 = ({
VN_OWN Val vn_t9469 = rt_retain(v_2497);
rt_retain(rt_rec_get(vn_t9469, 123));
});
rt_alloc_rec(2, (const uint32_t[]){7, 18}, (const Val[]){vn_t9467, vn_t9468});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9470 = ({
VN_OWN Val vn_t9472 = rt_retain(v_2497);
rt_retain(rt_rec_get(vn_t9472, 122));
});
VN_OWN Val vn_t9471 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t9470, vn_t9471)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9473 = rt_retain(g_ctor_116);
VN_OWN Val vn_t9474 = ({
VN_OWN Val vn_t9475 = rt_retain(v_2497);
rt_retain(rt_rec_get(vn_t9475, 123));
});
rt_alloc_rec(2, (const uint32_t[]){7, 27}, (const Val[]){vn_t9473, vn_t9474});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t9476 = rt_retain(g_ctor_133);
VN_OWN Val vn_t9477 = ({
VN_OWN Val vn_t9478 = rt_retain(v_2497);
rt_retain(rt_rec_get(vn_t9478, 123));
});
VN_OWN Val vn_t9479 = ({
VN_OWN Val vn_t9480 = rt_retain(g_ctor_0);
rt_array_new(vn_t9480);
});
rt_alloc_rec(3, (const uint32_t[]){7, 156, 157}, (const Val[]){vn_t9476, vn_t9477, vn_t9479});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t9463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_491_flattenProj(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9481 = rt_retain(args[0]);
VN_OWN Val vn_t9482 = rt_retain(args[1]);
int vn_t9483 = 0;
if (!vn_t9483) {
VN_OWN Val v_2498 = rt_retain(vn_t9481);
VN_OWN Val v_2499 = rt_retain(vn_t9482);
vn_t9483 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9484 = ({
VN_OWN Val vn_t9486 = rt_retain(v_2498);
rt_retain(rt_rec_get(vn_t9486, 7));
});
VN_OWN Val vn_t9485 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t9484, vn_t9485)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2500 = ({
VN_OWN Val vn_t9487 = rt_retain(v_2499);
VN_OWN Val vn_t9488 = ({
VN_OWN Val vn_t9489 = rt_retain(v_2498);
rt_retain(rt_rec_get(vn_t9489, 24));
});
(rt_array_push(vn_t9487, vn_t9488), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9490 = rt_retain(v_2498);
rt_retain(rt_rec_get(vn_t9490, 23));
});
Val vn_ta_1 = rt_retain(v_2499);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9491 = ({
VN_OWN Val vn_t9493 = rt_retain(v_2498);
rt_retain(rt_rec_get(vn_t9493, 7));
});
VN_OWN Val vn_t9492 = rt_retain(g_ctor_30);
rt_retain(vn_bool(rt_eq(vn_t9491, vn_t9492)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9494 = rt_int((int64_t)1LL);
VN_OWN Val vn_t9495 = ({
VN_OWN Val vn_t9496 = rt_retain(v_2498);
rt_retain(rt_rec_get(vn_t9496, 10));
});
VN_OWN Val vn_t9497 = ({
VN_OWN Val vn_t9498 = rt_retain(v_2499);
rt_call_top(fn_115_arrayReverse, 1, (Val[]){vn_t9498});
});
rt_alloc_rec(3, (const uint32_t[]){136, 8, 13}, (const Val[]){vn_t9494, vn_t9495, vn_t9497});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t9499 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9500 = rt_str_new("", 0);
VN_OWN Val vn_t9501 = ({
VN_OWN Val vn_t9502 = rt_retain(g_ctor_0);
rt_array_new(vn_t9502);
});
rt_alloc_rec(3, (const uint32_t[]){136, 8, 13}, (const Val[]){vn_t9499, vn_t9500, vn_t9501});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t9483) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_492_headResolvable(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9503 = rt_retain(args[0]);
VN_OWN Val vn_t9504 = rt_retain(args[1]);
int vn_t9505 = 0;
if (!vn_t9505) {
VN_OWN Val v_2501 = rt_retain(vn_t9503);
VN_OWN Val v_2502 = rt_retain(vn_t9504);
vn_t9505 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9506 = ({
VN_OWN Val vn_t9508 = rt_retain(v_2502);
VN_OWN Val vn_t9509 = rt_retain(v_2501);
rt_retain(vn_bool(rt_map_has(vn_t9508, vn_t9509)));
});
VN_OWN Val vn_t9507 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9506, vn_t9507)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t9510 = ({
VN_OWN Val vn_t9512 = ({
VN_OWN Val vn_t9513 = rt_retain(g_ctor_0);
rt_call_top(fn_416_rScopeV, 1, (Val[]){vn_t9513});
});
VN_OWN Val vn_t9514 = rt_retain(v_2501);
rt_retain(vn_bool(rt_map_has(vn_t9512, vn_t9514)));
});
VN_OWN Val vn_t9511 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9510, vn_t9511)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t9515 = ({
VN_OWN Val vn_t9517 = ({
VN_OWN Val vn_t9518 = rt_retain(g_ctor_0);
rt_call_top(fn_417_rScopeC, 1, (Val[]){vn_t9518});
});
VN_OWN Val vn_t9519 = rt_retain(v_2501);
rt_retain(vn_bool(rt_map_has(vn_t9517, vn_t9519)));
});
VN_OWN Val vn_t9516 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9515, vn_t9516)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t9520 = ({
VN_OWN Val vn_t9522 = get_20_gBuiltins();
VN_OWN Val vn_t9523 = rt_retain(v_2501);
rt_retain(vn_bool(rt_map_has(vn_t9522, vn_t9523)));
});
VN_OWN Val vn_t9521 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9520, vn_t9521)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t9505) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_493_tryResolveQualified(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9524 = rt_retain(args[0]);
VN_OWN Val vn_t9525 = rt_retain(args[1]);
int vn_t9526 = 0;
if (!vn_t9526) {
VN_OWN Val v_2503 = rt_retain(vn_t9524);
VN_OWN Val v_2504 = rt_retain(vn_t9525);
vn_t9526 = 1;
{
{ VN_OWN Val v_2505 = ({
VN_OWN Val vn_t9527 = rt_retain(v_2503);
VN_OWN Val vn_t9528 = ({
VN_OWN Val vn_t9529 = rt_retain(g_ctor_0);
rt_array_new(vn_t9529);
});
rt_call_top(fn_491_flattenProj, 2, (Val[]){vn_t9527, vn_t9528});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9530 = ({
VN_OWN Val vn_t9532 = rt_retain(v_2505);
rt_retain(rt_rec_get(vn_t9532, 136));
});
VN_OWN Val vn_t9531 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9530, vn_t9531)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9533 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9534 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){158, 25}, (const Val[]){vn_t9533, vn_t9534});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9535 = ({
VN_OWN Val vn_t9537 = ({
VN_OWN Val vn_t9538 = rt_retain(v_2505);
rt_retain(rt_rec_get(vn_t9538, 13));
});
rt_array_length(vn_t9537);
});
VN_OWN Val vn_t9536 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9535, vn_t9536)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9539 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9540 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){158, 25}, (const Val[]){vn_t9539, vn_t9540});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9541 = ({
VN_OWN Val vn_t9542 = rt_retain(v_2505);
rt_retain(rt_rec_get(vn_t9542, 8));
});
VN_OWN Val vn_t9543 = rt_retain(v_2504);
rt_call_top(fn_492_headResolvable, 2, (Val[]){vn_t9541, vn_t9543});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9544 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9545 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){158, 25}, (const Val[]){vn_t9544, vn_t9545});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2506 = ({
VN_OWN Val vn_t9546 = rt_retain(v_2505);
rt_retain(rt_rec_get(vn_t9546, 8));
});
{ VN_OWN Val v_2507 = ({
VN_OWN Val vn_t9547 = rt_retain(v_2505);
rt_retain(rt_rec_get(vn_t9547, 13));
});
{ VN_OWN Val v_2508 = ({
VN_OWN Val vn_t9548 = rt_retain(v_2507);
rt_array_length(vn_t9548);
});
{
VN_OWN Val vn_t9549 = rt_retain(v_2506);
VN_OWN Val vn_t9550 = rt_retain(v_2507);
VN_OWN Val vn_t9551 = rt_retain(v_2508);
VN_OWN Val vn_t9552 = rt_retain(v_2508);
VN_OWN Val vn_t9553 = rt_retain(v_2504);
vn_result = rt_tail_make(fn_494_tryQualifierChain, 5, (Val[]){vn_t9549, vn_t9550, vn_t9551, vn_t9552, vn_t9553});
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
if (!vn_t9526) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_494_tryQualifierChain(Val *env, Val *args) {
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
VN_OWN Val vn_t9554 = rt_retain(args[0]);
VN_OWN Val vn_t9555 = rt_retain(args[1]);
VN_OWN Val vn_t9556 = rt_retain(args[2]);
VN_OWN Val vn_t9557 = rt_retain(args[3]);
VN_OWN Val vn_t9558 = rt_retain(args[4]);
int vn_t9559 = 0;
if (!vn_t9559) {
VN_OWN Val v_2509 = rt_retain(vn_t9554);
VN_OWN Val v_2510 = rt_retain(vn_t9555);
VN_OWN Val v_2511 = rt_retain(vn_t9556);
VN_OWN Val v_2512 = rt_retain(vn_t9557);
VN_OWN Val v_2513 = rt_retain(vn_t9558);
vn_t9559 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9560 = rt_retain(v_2512);
VN_OWN Val vn_t9561 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t9560, vn_t9561)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9562 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9563 = rt_int((int64_t)0LL);
rt_alloc_rec(2, (const uint32_t[]){158, 25}, (const Val[]){vn_t9562, vn_t9563});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2514 = ({
VN_OWN Val vn_t9564 = rt_retain(g_ctor_0);
rt_array_new(vn_t9564);
});
{ VN_OWN Val v_2515 = ({
VN_OWN Val vn_t9565 = rt_retain(v_2514);
VN_OWN Val vn_t9566 = rt_retain(v_2509);
(rt_array_push(vn_t9565, vn_t9566), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2516 = ({
VN_OWN Val vn_t9567 = rt_retain(v_2510);
VN_OWN Val vn_t9568 = ({
VN_OWN Val vn_t9569 = rt_retain(v_2512);
VN_OWN Val vn_t9570 = rt_int((int64_t)1LL);
rt_sub(vn_t9569, vn_t9570);
});
VN_OWN Val vn_t9571 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9572 = rt_retain(v_2514);
rt_call_top(fn_454_joinSegsGo, 4, (Val[]){vn_t9567, vn_t9568, vn_t9571, vn_t9572});
});
{ VN_OWN Val v_2517 = ({
VN_OWN Val vn_t9573 = ({
VN_OWN Val vn_t9574 = rt_retain(v_2514);
VN_OWN Val vn_t9575 = rt_str_new(".", 1);
rt_call_top(fn_119_joinWith, 2, (Val[]){vn_t9574, vn_t9575});
});
rt_call_top(fn_110_cat, 1, (Val[]){vn_t9573});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9576 = ({
VN_OWN Val vn_t9577 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t9577});
});
VN_OWN Val vn_t9578 = rt_retain(v_2517);
rt_retain(vn_bool(rt_map_has(vn_t9576, vn_t9578)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2518 = ({
VN_OWN Val vn_t9579 = ({
VN_OWN Val vn_t9580 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t9580});
});
VN_OWN Val vn_t9581 = rt_retain(v_2517);
VN_OWN Val vn_t9582 = rt_int((int64_t)0LL);
rt_map_get(vn_t9579, vn_t9581, vn_t9582);
});
{ VN_OWN Val v_2519 = ({
VN_OWN Val vn_t9583 = rt_retain(v_2510);
VN_OWN Val vn_t9584 = ({
VN_OWN Val vn_t9585 = rt_retain(v_2512);
VN_OWN Val vn_t9586 = rt_int((int64_t)1LL);
rt_sub(vn_t9585, vn_t9586);
});
rt_array_get(vn_t9583, vn_t9584);
});
{ VN_OWN Val v_2520 = ({
VN_OWN Val vn_t9587 = rt_retain(v_2518);
VN_OWN Val vn_t9588 = rt_retain(v_2519);
rt_call_top(fn_438_lookupRuntimeExport, 2, (Val[]){vn_t9587, vn_t9588});
});
{ VN_OWN Val v_2521 = ({
VN_OWN Val vn_t9589 = rt_retain(v_2520);
rt_call_top(fn_495_entryToExpr, 1, (Val[]){vn_t9589});
});
{ VN_OWN Val v_2522 = ({
VN_OWN Val vn_t9590 = rt_retain(v_2521);
VN_OWN Val vn_t9591 = rt_retain(v_2510);
VN_OWN Val vn_t9592 = rt_retain(v_2512);
VN_OWN Val vn_t9593 = rt_retain(v_2511);
rt_call_top(fn_496_wrapRemainingProj, 4, (Val[]){vn_t9590, vn_t9591, vn_t9592, vn_t9593});
});
vn_result = ({
VN_OWN Val vn_t9594 = rt_int((int64_t)1LL);
VN_OWN Val vn_t9595 = rt_retain(v_2522);
rt_alloc_rec(2, (const uint32_t[]){158, 25}, (const Val[]){vn_t9594, vn_t9595});
});
goto vn_loop_done;

}

}

}

}

}

} else {
Val vn_ta_0 = rt_retain(v_2509);
Val vn_ta_1 = rt_retain(v_2510);
Val vn_ta_2 = rt_retain(v_2511);
Val vn_ta_3 = ({
VN_OWN Val vn_t9596 = rt_retain(v_2512);
VN_OWN Val vn_t9597 = rt_int((int64_t)1LL);
rt_sub(vn_t9596, vn_t9597);
});
Val vn_ta_4 = rt_retain(v_2513);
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
if (!vn_t9559) rt_match_fail();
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
Val fn_495_entryToExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9598 = rt_retain(args[0]);
int vn_t9599 = 0;
if (!vn_t9599) {
VN_OWN Val v_2523 = rt_retain(vn_t9598);
vn_t9599 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9600 = ({
VN_OWN Val vn_t9602 = rt_retain(v_2523);
rt_retain(rt_rec_get(vn_t9602, 124));
});
VN_OWN Val vn_t9601 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t9600, vn_t9601)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9603 = rt_str_new("", 0);
VN_OWN Val vn_t9604 = ({
VN_OWN Val vn_t9605 = rt_retain(v_2523);
rt_retain(rt_rec_get(vn_t9605, 125));
});
vn_result = rt_tail_make(fn_490_resolveValueWrapper, 2, (Val[]){vn_t9603, vn_t9604});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9606 = ({
VN_OWN Val vn_t9608 = rt_retain(v_2523);
rt_retain(rt_rec_get(vn_t9608, 124));
});
VN_OWN Val vn_t9607 = rt_retain(g_ctor_105);
rt_retain(vn_bool(rt_eq(vn_t9606, vn_t9607)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9609 = rt_retain(g_ctor_131);
VN_OWN Val vn_t9610 = ({
VN_OWN Val vn_t9611 = rt_retain(v_2523);
rt_retain(rt_rec_get(vn_t9611, 125));
});
rt_alloc_rec(2, (const uint32_t[]){7, 19}, (const Val[]){vn_t9609, vn_t9610});
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t9612 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9613 = ({
VN_OWN Val vn_t9614 = rt_retain(v_2523);
rt_retain(rt_rec_get(vn_t9614, 125));
});
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9612, vn_t9613});
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t9599) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_496_wrapRemainingProj(Val *env, Val *args) {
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
VN_OWN Val vn_t9615 = rt_retain(args[0]);
VN_OWN Val vn_t9616 = rt_retain(args[1]);
VN_OWN Val vn_t9617 = rt_retain(args[2]);
VN_OWN Val vn_t9618 = rt_retain(args[3]);
int vn_t9619 = 0;
if (!vn_t9619) {
VN_OWN Val v_2524 = rt_retain(vn_t9615);
VN_OWN Val v_2525 = rt_retain(vn_t9616);
VN_OWN Val v_2526 = rt_retain(vn_t9617);
VN_OWN Val v_2527 = rt_retain(vn_t9618);
vn_t9619 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9620 = rt_retain(v_2526);
VN_OWN Val vn_t9621 = rt_retain(v_2527);
rt_retain(vn_bool(rt_ge(vn_t9620, vn_t9621)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2524);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2528 = ({
VN_OWN Val vn_t9622 = rt_retain(v_2525);
VN_OWN Val vn_t9623 = rt_retain(v_2526);
rt_array_get(vn_t9622, vn_t9623);
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9624 = rt_retain(g_ctor_126);
VN_OWN Val vn_t9625 = rt_retain(v_2524);
VN_OWN Val vn_t9626 = ({
VN_OWN Val vn_t9627 = rt_retain(v_2528);
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t9627});
});
VN_OWN Val vn_t9628 = rt_retain(v_2528);
rt_alloc_rec(4, (const uint32_t[]){7, 23, 147, 15}, (const Val[]){vn_t9624, vn_t9625, vn_t9626, vn_t9628});
});
Val vn_ta_1 = rt_retain(v_2525);
Val vn_ta_2 = ({
VN_OWN Val vn_t9629 = rt_retain(v_2526);
VN_OWN Val vn_t9630 = rt_int((int64_t)1LL);
rt_add(vn_t9629, vn_t9630);
});
Val vn_ta_3 = rt_retain(v_2527);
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
if (!vn_t9619) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_497_resolveProj(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9631 = rt_retain(args[0]);
VN_OWN Val vn_t9632 = rt_retain(args[1]);
int vn_t9633 = 0;
if (!vn_t9633) {
VN_OWN Val v_2529 = rt_retain(vn_t9631);
VN_OWN Val v_2530 = rt_retain(vn_t9632);
vn_t9633 = 1;
{
{ VN_OWN Val v_2531 = ({
VN_OWN Val vn_t9634 = rt_retain(v_2529);
VN_OWN Val vn_t9635 = rt_retain(v_2530);
rt_call_top(fn_493_tryResolveQualified, 2, (Val[]){vn_t9634, vn_t9635});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9636 = ({
VN_OWN Val vn_t9638 = rt_retain(v_2531);
rt_retain(rt_rec_get(vn_t9638, 158));
});
VN_OWN Val vn_t9637 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9636, vn_t9637)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9639 = rt_retain(v_2531);
rt_retain(rt_rec_get(vn_t9639, 25));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2532 = ({
VN_OWN Val vn_t9640 = ({
VN_OWN Val vn_t9641 = rt_retain(v_2529);
rt_retain(rt_rec_get(vn_t9641, 23));
});
VN_OWN Val vn_t9642 = rt_retain(v_2530);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9640, vn_t9642});
});
vn_result = ({
VN_OWN Val vn_t9643 = rt_retain(g_ctor_126);
VN_OWN Val vn_t9644 = rt_retain(v_2532);
VN_OWN Val vn_t9645 = ({
VN_OWN Val vn_t9646 = ({
VN_OWN Val vn_t9647 = rt_retain(v_2529);
rt_retain(rt_rec_get(vn_t9647, 24));
});
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t9646});
});
VN_OWN Val vn_t9648 = ({
VN_OWN Val vn_t9649 = rt_retain(v_2529);
rt_retain(rt_rec_get(vn_t9649, 24));
});
rt_alloc_rec(4, (const uint32_t[]){7, 23, 147, 15}, (const Val[]){vn_t9643, vn_t9644, vn_t9645, vn_t9648});
});
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t9633) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_498_resolveList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9650 = rt_retain(args[0]);
VN_OWN Val vn_t9651 = rt_retain(args[1]);
int vn_t9652 = 0;
if (!vn_t9652) {
VN_OWN Val v_2533 = rt_retain(vn_t9650);
VN_OWN Val v_2534 = rt_retain(vn_t9651);
vn_t9652 = 1;
{
{ VN_OWN Val v_2535 = ({
VN_OWN Val vn_t9653 = rt_retain(g_ctor_0);
rt_call_top(fn_467_lookupNilCtor, 1, (Val[]){vn_t9653});
});
{ VN_OWN Val v_2536 = ({
VN_OWN Val vn_t9654 = rt_retain(g_ctor_0);
rt_call_top(fn_466_lookupConsCtor, 1, (Val[]){vn_t9654});
});
{ VN_OWN Val v_2537 = ({
VN_OWN Val vn_t9655 = rt_retain(g_ctor_0);
rt_array_new(vn_t9655);
});
{ VN_OWN Val v_2538 = ({
VN_OWN Val vn_t9656 = rt_retain(v_2537);
VN_OWN Val vn_t9657 = ({
VN_OWN Val vn_t9658 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9659 = rt_retain(v_2535);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9658, vn_t9659});
});
(rt_array_push(vn_t9656, vn_t9657), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2539 = ({
VN_OWN Val vn_t9660 = rt_retain(v_2533);
VN_OWN Val vn_t9661 = ({
VN_OWN Val vn_t9662 = ({
VN_OWN Val vn_t9664 = rt_retain(v_2533);
rt_array_length(vn_t9664);
});
VN_OWN Val vn_t9663 = rt_int((int64_t)1LL);
rt_sub(vn_t9662, vn_t9663);
});
VN_OWN Val vn_t9665 = rt_retain(v_2534);
VN_OWN Val vn_t9666 = rt_retain(v_2536);
VN_OWN Val vn_t9667 = rt_retain(v_2537);
rt_call_top(fn_499_resolveListBuild, 5, (Val[]){vn_t9660, vn_t9661, vn_t9665, vn_t9666, vn_t9667});
});
vn_result = ({
VN_OWN Val vn_t9668 = rt_retain(v_2537);
VN_OWN Val vn_t9669 = rt_int((int64_t)0LL);
rt_array_get(vn_t9668, vn_t9669);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t9652) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_499_resolveListBuild(Val *env, Val *args) {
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
VN_OWN Val vn_t9670 = rt_retain(args[0]);
VN_OWN Val vn_t9671 = rt_retain(args[1]);
VN_OWN Val vn_t9672 = rt_retain(args[2]);
VN_OWN Val vn_t9673 = rt_retain(args[3]);
VN_OWN Val vn_t9674 = rt_retain(args[4]);
int vn_t9675 = 0;
if (!vn_t9675) {
VN_OWN Val v_2540 = rt_retain(vn_t9670);
VN_OWN Val v_2541 = rt_retain(vn_t9671);
VN_OWN Val v_2542 = rt_retain(vn_t9672);
VN_OWN Val v_2543 = rt_retain(vn_t9673);
VN_OWN Val v_2544 = rt_retain(vn_t9674);
vn_t9675 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9676 = rt_retain(v_2541);
VN_OWN Val vn_t9677 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t9676, vn_t9677)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2545 = ({
VN_OWN Val vn_t9678 = ({
VN_OWN Val vn_t9679 = rt_retain(v_2540);
VN_OWN Val vn_t9680 = rt_retain(v_2541);
rt_array_get(vn_t9679, vn_t9680);
});
VN_OWN Val vn_t9681 = rt_retain(v_2542);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9678, vn_t9681});
});
{ VN_OWN Val v_2546 = ({
VN_OWN Val vn_t9682 = rt_retain(g_ctor_0);
rt_array_new(vn_t9682);
});
{ VN_OWN Val v_2547 = ({
VN_OWN Val vn_t9683 = rt_retain(v_2546);
VN_OWN Val vn_t9684 = rt_retain(v_2545);
(rt_array_push(vn_t9683, vn_t9684), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2548 = ({
VN_OWN Val vn_t9685 = rt_retain(v_2546);
VN_OWN Val vn_t9686 = ({
VN_OWN Val vn_t9687 = rt_retain(v_2544);
VN_OWN Val vn_t9688 = rt_int((int64_t)0LL);
rt_array_get(vn_t9687, vn_t9688);
});
(rt_array_push(vn_t9685, vn_t9686), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2549 = ({
VN_OWN Val vn_t9689 = rt_retain(v_2544);
VN_OWN Val vn_t9690 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9691 = ({
VN_OWN Val vn_t9692 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9693 = ({
VN_OWN Val vn_t9694 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9695 = rt_retain(v_2543);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9694, vn_t9695});
});
VN_OWN Val vn_t9696 = rt_retain(v_2546);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9692, vn_t9693, vn_t9696});
});
(rt_array_set(vn_t9689, vn_t9690, vn_t9691), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2540);
Val vn_ta_1 = ({
VN_OWN Val vn_t9697 = rt_retain(v_2541);
VN_OWN Val vn_t9698 = rt_int((int64_t)1LL);
rt_sub(vn_t9697, vn_t9698);
});
Val vn_ta_2 = rt_retain(v_2542);
Val vn_ta_3 = rt_retain(v_2543);
Val vn_ta_4 = rt_retain(v_2544);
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
if (!vn_t9675) rt_match_fail();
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
Val fn_500_resolveRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9699 = rt_retain(args[0]);
VN_OWN Val vn_t9700 = rt_retain(args[1]);
int vn_t9701 = 0;
if (!vn_t9701) {
VN_OWN Val v_2550 = rt_retain(vn_t9699);
VN_OWN Val v_2551 = rt_retain(vn_t9700);
vn_t9701 = 1;
{
{ VN_OWN Val v_2552 = ({
VN_OWN Val vn_t9702 = rt_retain(g_ctor_0);
rt_array_new(vn_t9702);
});
{ VN_OWN Val v_2553 = ({
VN_OWN Val vn_t9703 = rt_retain(v_2550);
VN_OWN Val vn_t9704 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9705 = ({
VN_OWN Val vn_t9706 = rt_retain(v_2550);
rt_array_length(vn_t9706);
});
VN_OWN Val vn_t9707 = rt_retain(v_2551);
VN_OWN Val vn_t9708 = rt_retain(v_2552);
rt_call_top(fn_501_resolveRecordFields, 5, (Val[]){vn_t9703, vn_t9704, vn_t9705, vn_t9707, vn_t9708});
});
vn_result = ({
VN_OWN Val vn_t9709 = rt_retain(g_ctor_124);
VN_OWN Val vn_t9710 = rt_retain(v_2552);
rt_alloc_rec(2, (const uint32_t[]){7, 13}, (const Val[]){vn_t9709, vn_t9710});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t9701) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_501_resolveRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9711 = rt_retain(args[0]);
VN_OWN Val vn_t9712 = rt_retain(args[1]);
VN_OWN Val vn_t9713 = rt_retain(args[2]);
VN_OWN Val vn_t9714 = rt_retain(args[3]);
VN_OWN Val vn_t9715 = rt_retain(args[4]);
int vn_t9716 = 0;
if (!vn_t9716) {
VN_OWN Val v_2554 = rt_retain(vn_t9711);
VN_OWN Val v_2555 = rt_retain(vn_t9712);
VN_OWN Val v_2556 = rt_retain(vn_t9713);
VN_OWN Val v_2557 = rt_retain(vn_t9714);
VN_OWN Val v_2558 = rt_retain(vn_t9715);
vn_t9716 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9717 = rt_retain(v_2555);
VN_OWN Val vn_t9718 = rt_retain(v_2556);
rt_retain(vn_bool(rt_ge(vn_t9717, vn_t9718)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2559 = ({
VN_OWN Val vn_t9719 = rt_retain(v_2554);
VN_OWN Val vn_t9720 = rt_retain(v_2555);
rt_array_get(vn_t9719, vn_t9720);
});
{ VN_OWN Val v_2560 = ({
VN_OWN Val vn_t9721 = ({
VN_OWN Val vn_t9722 = rt_retain(v_2559);
rt_retain(rt_rec_get(vn_t9722, 15));
});
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t9721});
});
{ VN_OWN Val v_2561 = ({
VN_OWN Val vn_t9723 = ({
VN_OWN Val vn_t9724 = rt_retain(v_2559);
rt_retain(rt_rec_get(vn_t9724, 27));
});
VN_OWN Val vn_t9725 = rt_retain(v_2557);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9723, vn_t9725});
});
{ VN_OWN Val v_2562 = ({
VN_OWN Val vn_t9726 = rt_retain(v_2558);
VN_OWN Val vn_t9727 = ({
VN_OWN Val vn_t9728 = rt_retain(v_2560);
VN_OWN Val vn_t9729 = ({
VN_OWN Val vn_t9730 = rt_retain(v_2559);
rt_retain(rt_rec_get(vn_t9730, 15));
});
VN_OWN Val vn_t9731 = rt_retain(v_2561);
rt_alloc_rec(3, (const uint32_t[]){147, 15, 27}, (const Val[]){vn_t9728, vn_t9729, vn_t9731});
});
(rt_array_push(vn_t9726, vn_t9727), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2554);
Val vn_ta_1 = ({
VN_OWN Val vn_t9732 = rt_retain(v_2555);
VN_OWN Val vn_t9733 = rt_int((int64_t)1LL);
rt_add(vn_t9732, vn_t9733);
});
Val vn_ta_2 = rt_retain(v_2556);
Val vn_ta_3 = rt_retain(v_2557);
Val vn_ta_4 = rt_retain(v_2558);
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
if (!vn_t9716) rt_match_fail();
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
Val fn_502_resolveRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9734 = rt_retain(args[0]);
VN_OWN Val vn_t9735 = rt_retain(args[1]);
int vn_t9736 = 0;
if (!vn_t9736) {
VN_OWN Val v_2563 = rt_retain(vn_t9734);
VN_OWN Val v_2564 = rt_retain(vn_t9735);
vn_t9736 = 1;
{
{ VN_OWN Val v_2565 = ({
VN_OWN Val vn_t9737 = ({
VN_OWN Val vn_t9738 = rt_retain(v_2563);
rt_retain(rt_rec_get(vn_t9738, 23));
});
VN_OWN Val vn_t9739 = rt_retain(v_2564);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9737, vn_t9739});
});
{ VN_OWN Val v_2566 = ({
VN_OWN Val vn_t9740 = rt_retain(v_2563);
rt_retain(rt_rec_get(vn_t9740, 13));
});
{ VN_OWN Val v_2567 = ({
VN_OWN Val vn_t9741 = rt_retain(g_ctor_0);
rt_array_new(vn_t9741);
});
{ VN_OWN Val v_2568 = ({
VN_OWN Val vn_t9742 = rt_retain(v_2566);
VN_OWN Val vn_t9743 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9744 = ({
VN_OWN Val vn_t9745 = rt_retain(v_2566);
rt_array_length(vn_t9745);
});
VN_OWN Val vn_t9746 = rt_retain(v_2564);
VN_OWN Val vn_t9747 = rt_retain(v_2567);
rt_call_top(fn_503_resolveRecordUpdateFields, 5, (Val[]){vn_t9742, vn_t9743, vn_t9744, vn_t9746, vn_t9747});
});
vn_result = ({
VN_OWN Val vn_t9748 = rt_retain(g_ctor_125);
VN_OWN Val vn_t9749 = rt_retain(v_2565);
VN_OWN Val vn_t9750 = rt_retain(v_2567);
rt_alloc_rec(3, (const uint32_t[]){7, 23, 13}, (const Val[]){vn_t9748, vn_t9749, vn_t9750});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t9736) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_503_resolveRecordUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9751 = rt_retain(args[0]);
VN_OWN Val vn_t9752 = rt_retain(args[1]);
VN_OWN Val vn_t9753 = rt_retain(args[2]);
VN_OWN Val vn_t9754 = rt_retain(args[3]);
VN_OWN Val vn_t9755 = rt_retain(args[4]);
int vn_t9756 = 0;
if (!vn_t9756) {
VN_OWN Val v_2569 = rt_retain(vn_t9751);
VN_OWN Val v_2570 = rt_retain(vn_t9752);
VN_OWN Val v_2571 = rt_retain(vn_t9753);
VN_OWN Val v_2572 = rt_retain(vn_t9754);
VN_OWN Val v_2573 = rt_retain(vn_t9755);
vn_t9756 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9757 = rt_retain(v_2570);
VN_OWN Val vn_t9758 = rt_retain(v_2571);
rt_retain(vn_bool(rt_ge(vn_t9757, vn_t9758)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2574 = ({
VN_OWN Val vn_t9759 = rt_retain(v_2569);
VN_OWN Val vn_t9760 = rt_retain(v_2570);
rt_array_get(vn_t9759, vn_t9760);
});
{ VN_OWN Val v_2575 = ({
VN_OWN Val vn_t9761 = ({
VN_OWN Val vn_t9762 = rt_retain(v_2574);
rt_retain(rt_rec_get(vn_t9762, 15));
});
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t9761});
});
{ VN_OWN Val v_2576 = ({
VN_OWN Val vn_t9763 = ({
VN_OWN Val vn_t9764 = rt_retain(v_2574);
rt_retain(rt_rec_get(vn_t9764, 27));
});
VN_OWN Val vn_t9765 = rt_retain(v_2572);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9763, vn_t9765});
});
{ VN_OWN Val v_2577 = ({
VN_OWN Val vn_t9766 = rt_retain(v_2573);
VN_OWN Val vn_t9767 = ({
VN_OWN Val vn_t9768 = rt_retain(v_2575);
VN_OWN Val vn_t9769 = ({
VN_OWN Val vn_t9770 = rt_retain(v_2574);
rt_retain(rt_rec_get(vn_t9770, 15));
});
VN_OWN Val vn_t9771 = rt_retain(v_2576);
rt_alloc_rec(3, (const uint32_t[]){147, 15, 27}, (const Val[]){vn_t9768, vn_t9769, vn_t9771});
});
(rt_array_push(vn_t9766, vn_t9767), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2569);
Val vn_ta_1 = ({
VN_OWN Val vn_t9772 = rt_retain(v_2570);
VN_OWN Val vn_t9773 = rt_int((int64_t)1LL);
rt_add(vn_t9772, vn_t9773);
});
Val vn_ta_2 = rt_retain(v_2571);
Val vn_ta_3 = rt_retain(v_2572);
Val vn_ta_4 = rt_retain(v_2573);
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
if (!vn_t9756) rt_match_fail();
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
Val fn_504_resolvePositionalRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9774 = rt_retain(args[0]);
VN_OWN Val vn_t9775 = rt_retain(args[1]);
VN_OWN Val vn_t9776 = rt_retain(args[2]);
int vn_t9777 = 0;
if (!vn_t9777) {
VN_OWN Val v_2578 = rt_retain(vn_t9774);
VN_OWN Val v_2579 = rt_retain(vn_t9775);
VN_OWN Val v_2580 = rt_retain(vn_t9776);
vn_t9777 = 1;
{
{ VN_OWN Val v_2581 = ({
VN_OWN Val vn_t9778 = rt_retain(v_2578);
rt_retain(rt_rec_get(vn_t9778, 146));
});
{ VN_OWN Val v_2582 = ({
VN_OWN Val vn_t9779 = rt_retain(v_2581);
rt_array_length(vn_t9779);
});
{ VN_OWN Val v_2583 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9780 = ({
VN_OWN Val vn_t9782 = rt_retain(v_2579);
rt_array_length(vn_t9782);
});
VN_OWN Val vn_t9781 = rt_retain(v_2582);
rt_retain(vn_bool(rt_ne(vn_t9780, vn_t9781)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9783 = ({
VN_OWN Val vn_t9784 = ({
VN_OWN Val vn_t9786 = ({
VN_OWN Val vn_t9788 = ({
VN_OWN Val vn_t9790 = ({
VN_OWN Val vn_t9792 = rt_str_new("record '", 8);
VN_OWN Val vn_t9793 = ({
VN_OWN Val vn_t9794 = rt_retain(v_2578);
rt_retain(rt_rec_get(vn_t9794, 145));
});
rt_str_concat(vn_t9792, vn_t9793);
});
VN_OWN Val vn_t9791 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t9790, vn_t9791);
});
VN_OWN Val vn_t9789 = ({
VN_OWN Val vn_t9795 = rt_retain(v_2582);
rt_str_from_int(vn_t9795);
});
rt_str_concat(vn_t9788, vn_t9789);
});
VN_OWN Val vn_t9787 = rt_str_new(" positional fields, got ", 24);
rt_str_concat(vn_t9786, vn_t9787);
});
VN_OWN Val vn_t9785 = ({
VN_OWN Val vn_t9796 = ({
VN_OWN Val vn_t9797 = rt_retain(v_2579);
rt_array_length(vn_t9797);
});
rt_str_from_int(vn_t9796);
});
rt_str_concat(vn_t9784, vn_t9785);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9783});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2584 = ({
VN_OWN Val vn_t9798 = rt_retain(g_ctor_0);
rt_array_new(vn_t9798);
});
{ VN_OWN Val v_2585 = ({
VN_OWN Val vn_t9799 = rt_retain(v_2581);
VN_OWN Val vn_t9800 = rt_retain(v_2579);
VN_OWN Val vn_t9801 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9802 = rt_retain(v_2582);
VN_OWN Val vn_t9803 = rt_retain(v_2580);
VN_OWN Val vn_t9804 = rt_retain(v_2584);
rt_call_top(fn_505_resolvePositionalRecordFields, 6, (Val[]){vn_t9799, vn_t9800, vn_t9801, vn_t9802, vn_t9803, vn_t9804});
});
vn_result = ({
VN_OWN Val vn_t9805 = rt_retain(g_ctor_124);
VN_OWN Val vn_t9806 = rt_retain(v_2584);
rt_alloc_rec(2, (const uint32_t[]){7, 13}, (const Val[]){vn_t9805, vn_t9806});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t9777) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_505_resolvePositionalRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9807 = rt_retain(args[0]);
VN_OWN Val vn_t9808 = rt_retain(args[1]);
VN_OWN Val vn_t9809 = rt_retain(args[2]);
VN_OWN Val vn_t9810 = rt_retain(args[3]);
VN_OWN Val vn_t9811 = rt_retain(args[4]);
VN_OWN Val vn_t9812 = rt_retain(args[5]);
int vn_t9813 = 0;
if (!vn_t9813) {
VN_OWN Val v_2586 = rt_retain(vn_t9807);
VN_OWN Val v_2587 = rt_retain(vn_t9808);
VN_OWN Val v_2588 = rt_retain(vn_t9809);
VN_OWN Val v_2589 = rt_retain(vn_t9810);
VN_OWN Val v_2590 = rt_retain(vn_t9811);
VN_OWN Val v_2591 = rt_retain(vn_t9812);
vn_t9813 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9814 = rt_retain(v_2588);
VN_OWN Val vn_t9815 = rt_retain(v_2589);
rt_retain(vn_bool(rt_ge(vn_t9814, vn_t9815)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2592 = ({
VN_OWN Val vn_t9816 = rt_retain(v_2586);
VN_OWN Val vn_t9817 = rt_retain(v_2588);
rt_array_get(vn_t9816, vn_t9817);
});
{ VN_OWN Val v_2593 = ({
VN_OWN Val vn_t9818 = ({
VN_OWN Val vn_t9819 = rt_retain(v_2587);
VN_OWN Val vn_t9820 = rt_retain(v_2588);
rt_array_get(vn_t9819, vn_t9820);
});
VN_OWN Val vn_t9821 = rt_retain(v_2590);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9818, vn_t9821});
});
{ VN_OWN Val v_2594 = ({
VN_OWN Val vn_t9822 = rt_retain(v_2591);
VN_OWN Val vn_t9823 = ({
VN_OWN Val vn_t9824 = ({
VN_OWN Val vn_t9825 = rt_retain(v_2592);
rt_call_top(fn_143_fieldId, 1, (Val[]){vn_t9825});
});
VN_OWN Val vn_t9826 = rt_retain(v_2592);
VN_OWN Val vn_t9827 = rt_retain(v_2593);
rt_alloc_rec(3, (const uint32_t[]){147, 15, 27}, (const Val[]){vn_t9824, vn_t9826, vn_t9827});
});
(rt_array_push(vn_t9822, vn_t9823), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2586);
Val vn_ta_1 = rt_retain(v_2587);
Val vn_ta_2 = ({
VN_OWN Val vn_t9828 = rt_retain(v_2588);
VN_OWN Val vn_t9829 = rt_int((int64_t)1LL);
rt_add(vn_t9828, vn_t9829);
});
Val vn_ta_3 = rt_retain(v_2589);
Val vn_ta_4 = rt_retain(v_2590);
Val vn_ta_5 = rt_retain(v_2591);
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
if (!vn_t9813) rt_match_fail();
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
Val fn_506_resolveApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9830 = rt_retain(args[0]);
VN_OWN Val vn_t9831 = rt_retain(args[1]);
int vn_t9832 = 0;
if (!vn_t9832) {
VN_OWN Val v_2595 = rt_retain(vn_t9830);
VN_OWN Val v_2596 = rt_retain(vn_t9831);
vn_t9832 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9833 = ({
VN_OWN Val vn_t9836 = ({
VN_OWN Val vn_t9835 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9835, 18));
});
rt_retain(rt_rec_get(vn_t9836, 7));
});
VN_OWN Val vn_t9834 = rt_retain(g_ctor_30);
rt_retain(vn_bool(rt_eq(vn_t9833, vn_t9834)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9837 = ({
VN_OWN Val vn_t9839 = ({
VN_OWN Val vn_t9841 = ({
VN_OWN Val vn_t9840 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9840, 18));
});
rt_retain(rt_rec_get(vn_t9841, 10));
});
rt_call_top(fn_257_startsUpperIdent, 1, (Val[]){vn_t9839});
});
VN_OWN Val vn_t9838 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9837, vn_t9838)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9842 = ({
VN_OWN Val vn_t9844 = ({
VN_OWN Val vn_t9846 = ({
VN_OWN Val vn_t9845 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9845, 18));
});
rt_retain(rt_rec_get(vn_t9846, 10));
});
rt_call_top(fn_636_hasTypeInfoName, 1, (Val[]){vn_t9844});
});
VN_OWN Val vn_t9843 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9842, vn_t9843)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9847 = ({
VN_OWN Val vn_t9852 = ({
VN_OWN Val vn_t9849 = ({
VN_OWN Val vn_t9851 = ({
VN_OWN Val vn_t9850 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9850, 18));
});
rt_retain(rt_rec_get(vn_t9851, 10));
});
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t9849});
});
rt_retain(rt_rec_get(vn_t9852, 144));
});
VN_OWN Val vn_t9848 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9847, vn_t9848)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9853 = ({
VN_OWN Val vn_t9854 = ({
VN_OWN Val vn_t9856 = ({
VN_OWN Val vn_t9855 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9855, 18));
});
rt_retain(rt_rec_get(vn_t9856, 10));
});
rt_call_top(fn_637_lookupTypeInfo, 1, (Val[]){vn_t9854});
});
VN_OWN Val vn_t9857 = ({
VN_OWN Val vn_t9858 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9858, 12));
});
VN_OWN Val vn_t9859 = rt_retain(v_2596);
vn_result = rt_tail_make(fn_504_resolvePositionalRecord, 3, (Val[]){vn_t9853, vn_t9857, vn_t9859});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2597 = ({
VN_OWN Val vn_t9860 = ({
VN_OWN Val vn_t9861 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9861, 18));
});
VN_OWN Val vn_t9862 = rt_retain(v_2596);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9860, vn_t9862});
});
{ VN_OWN Val v_2598 = ({
VN_OWN Val vn_t9863 = rt_retain(v_2595);
rt_retain(rt_rec_get(vn_t9863, 12));
});
{ VN_OWN Val v_2599 = ({
VN_OWN Val vn_t9864 = rt_retain(g_ctor_0);
rt_array_new(vn_t9864);
});
{ VN_OWN Val v_2600 = ({
VN_OWN Val vn_t9865 = rt_retain(v_2598);
VN_OWN Val vn_t9866 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9867 = ({
VN_OWN Val vn_t9868 = rt_retain(v_2598);
rt_array_length(vn_t9868);
});
VN_OWN Val vn_t9869 = rt_retain(v_2596);
VN_OWN Val vn_t9870 = rt_retain(v_2599);
rt_call_top(fn_484_resolveExprList, 5, (Val[]){vn_t9865, vn_t9866, vn_t9867, vn_t9869, vn_t9870});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9871 = ({
VN_OWN Val vn_t9873 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9873, 7));
});
VN_OWN Val vn_t9872 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t9871, vn_t9872)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2601 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9874 = ({
VN_OWN Val vn_t9876 = rt_retain(v_2599);
rt_array_length(vn_t9876);
});
VN_OWN Val vn_t9875 = ({
VN_OWN Val vn_t9878 = ({
VN_OWN Val vn_t9877 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9877, 155));
});
rt_retain(rt_rec_get(vn_t9878, 119));
});
rt_retain(vn_bool(rt_ne(vn_t9874, vn_t9875)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9879 = ({
VN_OWN Val vn_t9880 = ({
VN_OWN Val vn_t9882 = ({
VN_OWN Val vn_t9884 = ({
VN_OWN Val vn_t9886 = rt_str_new("builtin '", 9);
VN_OWN Val vn_t9887 = ({
VN_OWN Val vn_t9889 = ({
VN_OWN Val vn_t9888 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9888, 155));
});
rt_retain(rt_rec_get(vn_t9889, 118));
});
rt_str_concat(vn_t9886, vn_t9887);
});
VN_OWN Val vn_t9885 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t9884, vn_t9885);
});
VN_OWN Val vn_t9883 = ({
VN_OWN Val vn_t9890 = ({
VN_OWN Val vn_t9892 = ({
VN_OWN Val vn_t9891 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9891, 155));
});
rt_retain(rt_rec_get(vn_t9892, 119));
});
rt_str_from_int(vn_t9890);
});
rt_str_concat(vn_t9882, vn_t9883);
});
VN_OWN Val vn_t9881 = rt_str_new(" args", 5);
rt_str_concat(vn_t9880, vn_t9881);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9879});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t9893 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9894 = rt_retain(v_2597);
VN_OWN Val vn_t9895 = rt_retain(v_2599);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9893, vn_t9894, vn_t9895});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9896 = ({
VN_OWN Val vn_t9898 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9898, 7));
});
VN_OWN Val vn_t9897 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t9896, vn_t9897)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2602 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9899 = ({
VN_OWN Val vn_t9901 = rt_retain(v_2599);
rt_array_length(vn_t9901);
});
VN_OWN Val vn_t9900 = ({
VN_OWN Val vn_t9903 = ({
VN_OWN Val vn_t9902 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9902, 156));
});
rt_retain(rt_rec_get(vn_t9903, 159));
});
rt_retain(vn_bool(rt_ne(vn_t9899, vn_t9900)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9904 = ({
VN_OWN Val vn_t9905 = ({
VN_OWN Val vn_t9907 = ({
VN_OWN Val vn_t9909 = ({
VN_OWN Val vn_t9911 = rt_str_new("class method '", 14);
VN_OWN Val vn_t9912 = ({
VN_OWN Val vn_t9914 = ({
VN_OWN Val vn_t9913 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9913, 156));
});
rt_retain(rt_rec_get(vn_t9914, 160));
});
rt_str_concat(vn_t9911, vn_t9912);
});
VN_OWN Val vn_t9910 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t9909, vn_t9910);
});
VN_OWN Val vn_t9908 = ({
VN_OWN Val vn_t9915 = ({
VN_OWN Val vn_t9917 = ({
VN_OWN Val vn_t9916 = rt_retain(v_2597);
rt_retain(rt_rec_get(vn_t9916, 156));
});
rt_retain(rt_rec_get(vn_t9917, 159));
});
rt_str_from_int(vn_t9915);
});
rt_str_concat(vn_t9907, vn_t9908);
});
VN_OWN Val vn_t9906 = rt_str_new(" args", 5);
rt_str_concat(vn_t9905, vn_t9906);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t9904});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t9918 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9919 = rt_retain(v_2597);
VN_OWN Val vn_t9920 = rt_retain(v_2599);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9918, vn_t9919, vn_t9920});
});
goto vn_loop_done;

}

} else {
vn_result = ({
VN_OWN Val vn_t9921 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9922 = rt_retain(v_2597);
VN_OWN Val vn_t9923 = rt_retain(v_2599);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9921, vn_t9922, vn_t9923});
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
if (!vn_t9832) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_507_wrapHandleComp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9924 = rt_retain(args[0]);
int vn_t9925 = 0;
if (!vn_t9925) {
VN_OWN Val v_2603 = rt_retain(vn_t9924);
vn_t9925 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9926 = ({
VN_OWN Val vn_t9928 = rt_retain(v_2603);
rt_retain(rt_rec_get(vn_t9928, 7));
});
VN_OWN Val vn_t9927 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t9926, vn_t9927)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9929 = ({
VN_OWN Val vn_t9931 = ({
VN_OWN Val vn_t9932 = rt_retain(v_2603);
rt_retain(rt_rec_get(vn_t9932, 150));
});
rt_array_length(vn_t9931);
});
VN_OWN Val vn_t9930 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9929, vn_t9930)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2604 = ({
VN_OWN Val vn_t9933 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t9933});
});
{ VN_OWN Val v_2605 = ({
VN_OWN Val vn_t9934 = ({
VN_OWN Val vn_t9935 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9936 = rt_retain(v_2604);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9935, vn_t9936});
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t9934});
});
vn_result = ({
VN_OWN Val vn_t9937 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9938 = rt_retain(v_2603);
VN_OWN Val vn_t9939 = rt_retain(v_2605);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9937, vn_t9938, vn_t9939});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9940 = ({
VN_OWN Val vn_t9942 = rt_retain(v_2603);
rt_retain(rt_rec_get(vn_t9942, 7));
});
VN_OWN Val vn_t9941 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t9940, vn_t9941)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t9943 = ({
VN_OWN Val vn_t9946 = ({
VN_OWN Val vn_t9945 = rt_retain(v_2603);
rt_retain(rt_rec_get(vn_t9945, 18));
});
rt_retain(rt_rec_get(vn_t9946, 161));
});
VN_OWN Val vn_t9944 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9943, vn_t9944)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2606 = ({
VN_OWN Val vn_t9947 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t9947});
});
{ VN_OWN Val v_2607 = ({
VN_OWN Val vn_t9948 = ({
VN_OWN Val vn_t9949 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9950 = rt_retain(v_2606);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9949, vn_t9950});
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t9948});
});
vn_result = ({
VN_OWN Val vn_t9951 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9952 = rt_retain(v_2603);
VN_OWN Val vn_t9953 = rt_retain(v_2607);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9951, vn_t9952, vn_t9953});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9954 = ({
VN_OWN Val vn_t9956 = rt_retain(v_2603);
rt_retain(rt_rec_get(vn_t9956, 7));
});
VN_OWN Val vn_t9955 = rt_retain(g_ctor_116);
rt_retain(vn_bool(rt_eq(vn_t9954, vn_t9955)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2608 = ({
VN_OWN Val vn_t9957 = rt_retain(g_ctor_0);
rt_call_top(fn_468_lookupUnitCtor, 1, (Val[]){vn_t9957});
});
{ VN_OWN Val v_2609 = ({
VN_OWN Val vn_t9958 = ({
VN_OWN Val vn_t9959 = rt_retain(g_ctor_117);
VN_OWN Val vn_t9960 = rt_retain(v_2608);
rt_alloc_rec(2, (const uint32_t[]){7, 148}, (const Val[]){vn_t9959, vn_t9960});
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t9958});
});
vn_result = ({
VN_OWN Val vn_t9961 = rt_retain(g_ctor_119);
VN_OWN Val vn_t9962 = rt_retain(v_2603);
VN_OWN Val vn_t9963 = rt_retain(v_2609);
rt_alloc_rec(3, (const uint32_t[]){7, 18, 12}, (const Val[]){vn_t9961, vn_t9962, vn_t9963});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(v_2603);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t9925) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_508_resolveHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9964 = rt_retain(args[0]);
VN_OWN Val vn_t9965 = rt_retain(args[1]);
int vn_t9966 = 0;
if (!vn_t9966) {
VN_OWN Val v_2610 = rt_retain(vn_t9964);
VN_OWN Val v_2611 = rt_retain(vn_t9965);
vn_t9966 = 1;
{
{ VN_OWN Val v_2612 = ({
VN_OWN Val vn_t9967 = ({
VN_OWN Val vn_t9968 = ({
VN_OWN Val vn_t9969 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9969, 115));
});
VN_OWN Val vn_t9970 = rt_retain(v_2611);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t9968, vn_t9970});
});
rt_call_top(fn_507_wrapHandleComp, 1, (Val[]){vn_t9967});
});
{ VN_OWN Val v_2613 = ({
VN_OWN Val vn_t9971 = rt_retain(g_ctor_120);
VN_OWN Val vn_t9972 = ({
VN_OWN Val vn_t9973 = rt_retain(g_ctor_0);
rt_array_new(vn_t9973);
});
VN_OWN Val vn_t9974 = rt_retain(v_2612);
VN_OWN Val vn_t9975 = ({
VN_OWN Val vn_t9976 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t9976});
});
VN_OWN Val vn_t9977 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t9971, vn_t9972, vn_t9974, vn_t9975, vn_t9977});
});
{ VN_OWN Val v_2614 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9978 = ({
VN_OWN Val vn_t9980 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9980, 108));
});
VN_OWN Val vn_t9979 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t9978, vn_t9979)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2615 = ({
VN_OWN Val vn_t9981 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t9981});
});
({
VN_OWN Val v_2616 = ({
VN_OWN Val vn_t9982 = rt_retain(g_ctor_114);
VN_OWN Val vn_t9983 = rt_retain(v_2615);
VN_OWN Val vn_t9984 = rt_str_new("_ret", 4);
rt_alloc_rec(3, (const uint32_t[]){7, 137, 10}, (const Val[]){vn_t9982, vn_t9983, vn_t9984});
});
({
VN_OWN Val vn_t9985 = rt_retain(g_ctor_120);
VN_OWN Val vn_t9986 = ({
VN_OWN Val vn_t9987 = rt_retain(v_2615);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t9987});
});
VN_OWN Val vn_t9988 = rt_retain(v_2616);
VN_OWN Val vn_t9989 = ({
VN_OWN Val vn_t9990 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t9990});
});
VN_OWN Val vn_t9991 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t9985, vn_t9986, vn_t9988, vn_t9989, vn_t9991});
});
});
})) : (({
VN_OWN Val vn_t9992 = ({
VN_OWN Val vn_t9993 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9993, 108));
});
VN_OWN Val vn_t9994 = rt_retain(v_2611);
rt_call_top(fn_509_resolveHandleReturn, 2, (Val[]){vn_t9992, vn_t9994});
}));
});
{ VN_OWN Val v_2617 = ({
VN_OWN Val vn_t9995 = rt_retain(g_ctor_0);
rt_array_new(vn_t9995);
});
{ VN_OWN Val v_2618 = ({
VN_OWN Val vn_t9996 = rt_retain(g_ctor_0);
rt_map_new(vn_t9996);
});
{ VN_OWN Val v_2619 = ({
VN_OWN Val vn_t9997 = ({
VN_OWN Val vn_t9998 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9998, 109));
});
VN_OWN Val vn_t9999 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10000 = ({
VN_OWN Val vn_t10001 = ({
VN_OWN Val vn_t10002 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t10002, 109));
});
rt_array_length(vn_t10001);
});
VN_OWN Val vn_t10003 = rt_retain(v_2611);
VN_OWN Val vn_t10004 = rt_retain(v_2617);
VN_OWN Val vn_t10005 = rt_retain(v_2618);
rt_call_top(fn_510_resolveHandleClauses, 6, (Val[]){vn_t9997, vn_t9999, vn_t10000, vn_t10003, vn_t10004, vn_t10005});
});
vn_result = ({
VN_OWN Val vn_t10006 = rt_retain(g_ctor_132);
VN_OWN Val vn_t10007 = rt_retain(v_2613);
VN_OWN Val vn_t10008 = rt_retain(v_2614);
VN_OWN Val vn_t10009 = rt_retain(v_2617);
rt_alloc_rec(4, (const uint32_t[]){7, 153, 154, 109}, (const Val[]){vn_t10006, vn_t10007, vn_t10008, vn_t10009});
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
if (!vn_t9966) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_509_resolveHandleReturn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10010 = rt_retain(args[0]);
VN_OWN Val vn_t10011 = rt_retain(args[1]);
int vn_t10012 = 0;
if (!vn_t10012) {
VN_OWN Val v_2620 = rt_retain(vn_t10010);
VN_OWN Val v_2621 = rt_retain(vn_t10011);
vn_t10012 = 1;
{
{ VN_OWN Val v_2622 = ({
VN_OWN Val vn_t10013 = rt_retain(v_2621);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10013});
});
{ VN_OWN Val v_2623 = ({
VN_OWN Val vn_t10014 = rt_retain(g_ctor_0);
rt_map_new(vn_t10014);
});
{ VN_OWN Val v_2624 = ({
VN_OWN Val vn_t10015 = ({
VN_OWN Val vn_t10016 = rt_retain(v_2620);
rt_retain(rt_rec_get(vn_t10016, 11));
});
VN_OWN Val vn_t10017 = rt_retain(v_2622);
VN_OWN Val vn_t10018 = rt_retain(v_2623);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t10015, vn_t10017, vn_t10018});
});
{ VN_OWN Val v_2625 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10019 = ({
VN_OWN Val vn_t10021 = rt_retain(v_2624);
rt_retain(rt_rec_get(vn_t10021, 7));
});
VN_OWN Val vn_t10020 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t10019, vn_t10020)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10022 = rt_retain(v_2624);
rt_retain(rt_rec_get(vn_t10022, 137));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10023 = ({
VN_OWN Val vn_t10025 = rt_retain(v_2624);
rt_retain(rt_rec_get(vn_t10025, 7));
});
VN_OWN Val vn_t10024 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t10023, vn_t10024)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10026 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10026});
})) : (({
VN_OWN Val vn_t10027 = rt_str_new("return clause pattern must be a variable or _", 45);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10027});
}));
}));
});
{ VN_OWN Val v_2626 = ({
VN_OWN Val vn_t10028 = ({
VN_OWN Val vn_t10029 = rt_retain(v_2620);
rt_retain(rt_rec_get(vn_t10029, 33));
});
VN_OWN Val vn_t10030 = rt_retain(v_2622);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10028, vn_t10030});
});
vn_result = ({
VN_OWN Val vn_t10031 = rt_retain(g_ctor_120);
VN_OWN Val vn_t10032 = ({
VN_OWN Val vn_t10033 = rt_retain(v_2625);
rt_call_top(fn_668_arrayOf1, 1, (Val[]){vn_t10033});
});
VN_OWN Val vn_t10034 = rt_retain(v_2626);
VN_OWN Val vn_t10035 = ({
VN_OWN Val vn_t10036 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t10036});
});
VN_OWN Val vn_t10037 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t10031, vn_t10032, vn_t10034, vn_t10035, vn_t10037});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t10012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_510_resolveHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t10038 = rt_retain(args[0]);
VN_OWN Val vn_t10039 = rt_retain(args[1]);
VN_OWN Val vn_t10040 = rt_retain(args[2]);
VN_OWN Val vn_t10041 = rt_retain(args[3]);
VN_OWN Val vn_t10042 = rt_retain(args[4]);
VN_OWN Val vn_t10043 = rt_retain(args[5]);
int vn_t10044 = 0;
if (!vn_t10044) {
VN_OWN Val v_2627 = rt_retain(vn_t10038);
VN_OWN Val v_2628 = rt_retain(vn_t10039);
VN_OWN Val v_2629 = rt_retain(vn_t10040);
VN_OWN Val v_2630 = rt_retain(vn_t10041);
VN_OWN Val v_2631 = rt_retain(vn_t10042);
VN_OWN Val v_2632 = rt_retain(vn_t10043);
vn_t10044 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10045 = rt_retain(v_2628);
VN_OWN Val vn_t10046 = rt_retain(v_2629);
rt_retain(vn_bool(rt_ge(vn_t10045, vn_t10046)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2633 = ({
VN_OWN Val vn_t10047 = rt_retain(v_2627);
VN_OWN Val vn_t10048 = rt_retain(v_2628);
rt_array_get(vn_t10047, vn_t10048);
});
{ VN_OWN Val v_2634 = ({
VN_OWN Val vn_t10049 = ({
VN_OWN Val vn_t10050 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10050, 111));
});
rt_call_top(fn_513_lookupOpForHandler, 1, (Val[]){vn_t10049});
});
{ VN_OWN Val v_2635 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10051 = ({
VN_OWN Val vn_t10053 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10053, 110));
});
VN_OWN Val vn_t10052 = ({
VN_OWN Val vn_t10054 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10054, 162));
});
rt_retain(vn_bool(rt_ne(vn_t10051, vn_t10052)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10055 = ({
VN_OWN Val vn_t10056 = ({
VN_OWN Val vn_t10058 = rt_str_new("handler clause kind mismatch for operation '", 44);
VN_OWN Val vn_t10059 = ({
VN_OWN Val vn_t10060 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10060, 163));
});
rt_str_concat(vn_t10058, vn_t10059);
});
VN_OWN Val vn_t10057 = rt_str_new("'", 1);
rt_str_concat(vn_t10056, vn_t10057);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10055});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2636 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10061 = rt_retain(v_2632);
VN_OWN Val vn_t10062 = ({
VN_OWN Val vn_t10063 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10063, 163));
});
rt_retain(vn_bool(rt_map_has(vn_t10061, vn_t10062)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10064 = ({
VN_OWN Val vn_t10065 = ({
VN_OWN Val vn_t10067 = rt_str_new("duplicate handler clause for operation '", 40);
VN_OWN Val vn_t10068 = ({
VN_OWN Val vn_t10069 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10069, 163));
});
rt_str_concat(vn_t10067, vn_t10068);
});
VN_OWN Val vn_t10066 = rt_str_new("'", 1);
rt_str_concat(vn_t10065, vn_t10066);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10064});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2637 = ({
VN_OWN Val vn_t10070 = rt_retain(v_2632);
VN_OWN Val vn_t10071 = ({
VN_OWN Val vn_t10072 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10072, 163));
});
VN_OWN Val vn_t10073 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10070, vn_t10071, vn_t10073), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2638 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10074 = ({
VN_OWN Val vn_t10076 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10076, 110));
});
VN_OWN Val vn_t10075 = rt_retain(g_ctor_73);
rt_retain(vn_bool(rt_eq(vn_t10074, vn_t10075)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10077 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10077, 164));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10078 = ({
VN_OWN Val vn_t10080 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10080, 110));
});
VN_OWN Val vn_t10079 = rt_retain(g_ctor_74);
rt_retain(vn_bool(rt_eq(vn_t10078, vn_t10079)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t10081 = ({
VN_OWN Val vn_t10083 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10083, 110));
});
VN_OWN Val vn_t10082 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t10081, vn_t10082)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10084 = ({
VN_OWN Val vn_t10086 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10086, 164));
});
VN_OWN Val vn_t10085 = rt_int((int64_t)1LL);
rt_add(vn_t10084, vn_t10085);
})) : (({
VN_OWN Val vn_t10087 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10087, 164));
}));
}));
});
{ VN_OWN Val v_2639 = ({
VN_OWN Val vn_t10088 = ({
VN_OWN Val vn_t10089 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10089, 112));
});
rt_array_length(vn_t10088);
});
{ VN_OWN Val v_2640 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10090 = rt_retain(v_2639);
VN_OWN Val vn_t10091 = ({
VN_OWN Val vn_t10092 = rt_retain(v_2638);
VN_OWN Val vn_t10093 = rt_int((int64_t)1LL);
rt_sub(vn_t10092, vn_t10093);
});
rt_retain(vn_bool(rt_eq(vn_t10090, vn_t10091)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10094 = ({
VN_OWN Val vn_t10096 = rt_retain(v_2634);
rt_call_top(fn_512_opArgIsUnit, 1, (Val[]){vn_t10096});
});
VN_OWN Val vn_t10095 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10094, vn_t10095)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2641 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10097 = rt_retain(v_2639);
VN_OWN Val vn_t10098 = rt_retain(v_2638);
rt_retain(vn_bool(rt_ne(vn_t10097, vn_t10098)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10099 = rt_retain(v_2640);
VN_OWN Val vn_t10100 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10099, vn_t10100)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10101 = ({
VN_OWN Val vn_t10102 = ({
VN_OWN Val vn_t10104 = ({
VN_OWN Val vn_t10106 = ({
VN_OWN Val vn_t10108 = ({
VN_OWN Val vn_t10110 = rt_str_new("handler clause for '", 20);
VN_OWN Val vn_t10111 = ({
VN_OWN Val vn_t10112 = rt_retain(v_2634);
rt_retain(rt_rec_get(vn_t10112, 163));
});
rt_str_concat(vn_t10110, vn_t10111);
});
VN_OWN Val vn_t10109 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t10108, vn_t10109);
});
VN_OWN Val vn_t10107 = ({
VN_OWN Val vn_t10113 = rt_retain(v_2638);
rt_str_from_int(vn_t10113);
});
rt_str_concat(vn_t10106, vn_t10107);
});
VN_OWN Val vn_t10105 = rt_str_new(" patterns, got ", 15);
rt_str_concat(vn_t10104, vn_t10105);
});
VN_OWN Val vn_t10103 = ({
VN_OWN Val vn_t10114 = rt_retain(v_2639);
rt_str_from_int(vn_t10114);
});
rt_str_concat(vn_t10102, vn_t10103);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10101});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2642 = ({
VN_OWN Val vn_t10115 = rt_retain(v_2630);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10115});
});
{ VN_OWN Val v_2643 = ({
VN_OWN Val vn_t10116 = rt_retain(g_ctor_0);
rt_map_new(vn_t10116);
});
{ VN_OWN Val v_2644 = ({
VN_OWN Val vn_t10117 = rt_retain(g_ctor_0);
rt_array_new(vn_t10117);
});
{ VN_OWN Val v_2645 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10118 = rt_retain(v_2640);
VN_OWN Val vn_t10119 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t10118, vn_t10119)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10120 = rt_retain(v_2644);
VN_OWN Val vn_t10121 = ({
VN_OWN Val vn_t10122 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10122});
});
(rt_array_push(vn_t10120, vn_t10121), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2646 = ({
VN_OWN Val vn_t10123 = ({
VN_OWN Val vn_t10124 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10124, 112));
});
VN_OWN Val vn_t10125 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10126 = rt_retain(v_2639);
VN_OWN Val vn_t10127 = rt_retain(v_2642);
VN_OWN Val vn_t10128 = rt_retain(v_2643);
VN_OWN Val vn_t10129 = rt_retain(v_2644);
rt_call_top(fn_511_resolveHandleClausePats, 6, (Val[]){vn_t10123, vn_t10125, vn_t10126, vn_t10127, vn_t10128, vn_t10129});
});
{ VN_OWN Val v_2647 = ({
VN_OWN Val vn_t10130 = ({
VN_OWN Val vn_t10131 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10131, 113));
});
VN_OWN Val vn_t10132 = rt_retain(v_2642);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10130, vn_t10132});
});
{ VN_OWN Val v_2648 = ({
VN_OWN Val vn_t10133 = rt_retain(g_ctor_120);
VN_OWN Val vn_t10134 = rt_retain(v_2644);
VN_OWN Val vn_t10135 = rt_retain(v_2647);
VN_OWN Val vn_t10136 = ({
VN_OWN Val vn_t10137 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t10137});
});
VN_OWN Val vn_t10138 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t10133, vn_t10134, vn_t10135, vn_t10136, vn_t10138});
});
{ VN_OWN Val v_2649 = ({
VN_OWN Val vn_t10139 = rt_retain(v_2631);
VN_OWN Val vn_t10140 = ({
VN_OWN Val vn_t10141 = ({
VN_OWN Val vn_t10142 = rt_retain(v_2633);
rt_retain(rt_rec_get(vn_t10142, 110));
});
VN_OWN Val vn_t10143 = rt_retain(v_2634);
VN_OWN Val vn_t10144 = rt_retain(v_2648);
rt_alloc_rec(3, (const uint32_t[]){110, 111, 165}, (const Val[]){vn_t10141, vn_t10143, vn_t10144});
});
(rt_array_push(vn_t10139, vn_t10140), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2627);
Val vn_ta_1 = ({
VN_OWN Val vn_t10145 = rt_retain(v_2628);
VN_OWN Val vn_t10146 = rt_int((int64_t)1LL);
rt_add(vn_t10145, vn_t10146);
});
Val vn_ta_2 = rt_retain(v_2629);
Val vn_ta_3 = rt_retain(v_2630);
Val vn_ta_4 = rt_retain(v_2631);
Val vn_ta_5 = rt_retain(v_2632);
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
if (!vn_t10044) rt_match_fail();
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
Val fn_511_resolveHandleClausePats(Val *env, Val *args) {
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
VN_OWN Val v_2650 = rt_retain(vn_t10147);
VN_OWN Val v_2651 = rt_retain(vn_t10148);
VN_OWN Val v_2652 = rt_retain(vn_t10149);
VN_OWN Val v_2653 = rt_retain(vn_t10150);
VN_OWN Val v_2654 = rt_retain(vn_t10151);
VN_OWN Val v_2655 = rt_retain(vn_t10152);
vn_t10153 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10154 = rt_retain(v_2651);
VN_OWN Val vn_t10155 = rt_retain(v_2652);
rt_retain(vn_bool(rt_ge(vn_t10154, vn_t10155)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2656 = ({
VN_OWN Val vn_t10156 = ({
VN_OWN Val vn_t10157 = rt_retain(v_2650);
VN_OWN Val vn_t10158 = rt_retain(v_2651);
rt_array_get(vn_t10157, vn_t10158);
});
VN_OWN Val vn_t10159 = rt_retain(v_2653);
VN_OWN Val vn_t10160 = rt_retain(v_2654);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t10156, vn_t10159, vn_t10160});
});
{ VN_OWN Val v_2657 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10161 = ({
VN_OWN Val vn_t10163 = rt_retain(v_2656);
rt_retain(rt_rec_get(vn_t10163, 7));
});
VN_OWN Val vn_t10162 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t10161, vn_t10162)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10164 = rt_retain(v_2655);
VN_OWN Val vn_t10165 = ({
VN_OWN Val vn_t10166 = rt_retain(v_2656);
rt_retain(rt_rec_get(vn_t10166, 137));
});
(rt_array_push(vn_t10164, vn_t10165), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10167 = ({
VN_OWN Val vn_t10169 = rt_retain(v_2656);
rt_retain(rt_rec_get(vn_t10169, 7));
});
VN_OWN Val vn_t10168 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t10167, vn_t10168)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10170 = rt_retain(v_2655);
VN_OWN Val vn_t10171 = ({
VN_OWN Val vn_t10172 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10172});
});
(rt_array_push(vn_t10170, vn_t10171), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t10173 = ({
VN_OWN Val vn_t10175 = rt_retain(v_2656);
rt_retain(rt_rec_get(vn_t10175, 7));
});
VN_OWN Val vn_t10174 = rt_retain(g_ctor_81);
rt_retain(vn_bool(rt_eq(vn_t10173, vn_t10174)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10176 = ({
VN_OWN Val vn_t10178 = rt_retain(v_2656);
rt_retain(rt_rec_get(vn_t10178, 10));
});
VN_OWN Val vn_t10177 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t10176, vn_t10177)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t10179 = ({
VN_OWN Val vn_t10181 = ({
VN_OWN Val vn_t10182 = rt_retain(v_2656);
rt_retain(rt_rec_get(vn_t10182, 12));
});
rt_array_length(vn_t10181);
});
VN_OWN Val vn_t10180 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t10179, vn_t10180)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10183 = rt_retain(v_2655);
VN_OWN Val vn_t10184 = ({
VN_OWN Val vn_t10185 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10185});
});
(rt_array_push(vn_t10183, vn_t10184), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t10186 = rt_str_new("B3 handler clause patterns must be variables, _ or ()", 53);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10186});
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_2650);
Val vn_ta_1 = ({
VN_OWN Val vn_t10187 = rt_retain(v_2651);
VN_OWN Val vn_t10188 = rt_int((int64_t)1LL);
rt_add(vn_t10187, vn_t10188);
});
Val vn_ta_2 = rt_retain(v_2652);
Val vn_ta_3 = rt_retain(v_2653);
Val vn_ta_4 = rt_retain(v_2654);
Val vn_ta_5 = rt_retain(v_2655);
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
Val fn_512_opArgIsUnit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10189 = rt_retain(args[0]);
int vn_t10190 = 0;
if (!vn_t10190) {
VN_OWN Val v_2658 = rt_retain(vn_t10189);
vn_t10190 = 1;
{
{ VN_OWN Val v_2659 = ({
VN_OWN Val vn_t10191 = ({
VN_OWN Val vn_t10192 = ({
VN_OWN Val vn_t10193 = rt_retain(v_2658);
rt_retain(rt_rec_get(vn_t10193, 166));
});
rt_call_top(fn_622_schemeBoxGet, 1, (Val[]){vn_t10192});
});
VN_OWN Val vn_t10194 = rt_int((int64_t)0LL);
rt_call_top(fn_619_tyInstantiate, 2, (Val[]){vn_t10191, vn_t10194});
});
{ VN_OWN Val v_2660 = ({
VN_OWN Val vn_t10195 = rt_retain(v_2659);
rt_call_top(fn_771_tySplitArrows, 1, (Val[]){vn_t10195});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10196 = ({
VN_OWN Val vn_t10198 = ({
VN_OWN Val vn_t10199 = rt_retain(v_2660);
rt_retain(rt_rec_get(vn_t10199, 12));
});
rt_array_length(vn_t10198);
});
VN_OWN Val vn_t10197 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t10196, vn_t10197)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2661 = ({
VN_OWN Val vn_t10200 = ({
VN_OWN Val vn_t10201 = ({
VN_OWN Val vn_t10202 = rt_retain(v_2660);
rt_retain(rt_rec_get(vn_t10202, 12));
});
VN_OWN Val vn_t10203 = rt_int((int64_t)0LL);
rt_array_get(vn_t10201, vn_t10203);
});
rt_call_top(fn_553_tyResolve, 1, (Val[]){vn_t10200});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10204 = ({
VN_OWN Val vn_t10206 = rt_retain(v_2661);
rt_call_top(fn_527_tyKind, 1, (Val[]){vn_t10206});
});
VN_OWN Val vn_t10205 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t10204, vn_t10205)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2662 = ({
VN_OWN Val vn_t10207 = ({
VN_OWN Val vn_t10208 = ({
VN_OWN Val vn_t10209 = rt_retain(v_2661);
rt_call_top(fn_526_tyNode, 1, (Val[]){vn_t10209});
});
VN_OWN Val vn_t10210 = rt_int((int64_t)1LL);
rt_array_get(vn_t10208, vn_t10210);
});
rt_call_top(fn_455_lastDottedSegment, 1, (Val[]){vn_t10207});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10211 = rt_retain(v_2662);
VN_OWN Val vn_t10212 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t10211, vn_t10212)));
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
if (!vn_t10190) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_513_lookupOpForHandler(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10213 = rt_retain(args[0]);
int vn_t10214 = 0;
if (!vn_t10214) {
VN_OWN Val v_2663 = rt_retain(vn_t10213);
vn_t10214 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10215 = rt_retain(v_2663);
rt_call_top(fn_450_stringContainsDot, 1, (Val[]){vn_t10215});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2664 = ({
VN_OWN Val vn_t10216 = rt_retain(v_2663);
rt_call_top(fn_451_splitDots, 1, (Val[]){vn_t10216});
});
{ VN_OWN Val v_2665 = ({
VN_OWN Val vn_t10217 = rt_retain(v_2664);
rt_array_length(vn_t10217);
});
{ VN_OWN Val v_2666 = ({
VN_OWN Val vn_t10218 = rt_retain(v_2664);
VN_OWN Val vn_t10219 = ({
VN_OWN Val vn_t10220 = rt_retain(v_2665);
VN_OWN Val vn_t10221 = rt_int((int64_t)1LL);
rt_sub(vn_t10220, vn_t10221);
});
rt_call_top(fn_453_joinSegs, 2, (Val[]){vn_t10218, vn_t10219});
});
{ VN_OWN Val v_2667 = ({
VN_OWN Val vn_t10222 = rt_retain(v_2664);
VN_OWN Val vn_t10223 = ({
VN_OWN Val vn_t10224 = rt_retain(v_2665);
VN_OWN Val vn_t10225 = rt_int((int64_t)1LL);
rt_sub(vn_t10224, vn_t10225);
});
rt_array_get(vn_t10222, vn_t10223);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10226 = ({
VN_OWN Val vn_t10227 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t10227});
});
VN_OWN Val vn_t10228 = rt_retain(v_2666);
rt_retain(vn_bool(rt_map_has(vn_t10226, vn_t10228)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2668 = ({
VN_OWN Val vn_t10229 = ({
VN_OWN Val vn_t10230 = rt_retain(g_ctor_0);
rt_call_top(fn_419_rQuals, 1, (Val[]){vn_t10230});
});
VN_OWN Val vn_t10231 = rt_retain(v_2666);
VN_OWN Val vn_t10232 = rt_int((int64_t)0LL);
rt_map_get(vn_t10229, vn_t10231, vn_t10232);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10233 = ({
VN_OWN Val vn_t10234 = rt_retain(v_2668);
rt_retain(rt_rec_get(vn_t10234, 131));
});
VN_OWN Val vn_t10235 = rt_retain(v_2667);
rt_retain(vn_bool(rt_map_has(vn_t10233, vn_t10235)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10240 = ({
VN_OWN Val vn_t10236 = ({
VN_OWN Val vn_t10237 = rt_retain(v_2668);
rt_retain(rt_rec_get(vn_t10237, 131));
});
VN_OWN Val vn_t10238 = rt_retain(v_2667);
VN_OWN Val vn_t10239 = rt_int((int64_t)0LL);
rt_map_get(vn_t10236, vn_t10238, vn_t10239);
});
rt_retain(rt_rec_get(vn_t10240, 125));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10241 = ({
VN_OWN Val vn_t10242 = ({
VN_OWN Val vn_t10244 = ({
VN_OWN Val vn_t10246 = ({
VN_OWN Val vn_t10248 = rt_str_new("module '", 8);
VN_OWN Val vn_t10249 = ({
VN_OWN Val vn_t10250 = rt_retain(v_2668);
rt_retain(rt_rec_get(vn_t10250, 135));
});
rt_str_concat(vn_t10248, vn_t10249);
});
VN_OWN Val vn_t10247 = rt_str_new("' does not export effect operation '", 36);
rt_str_concat(vn_t10246, vn_t10247);
});
VN_OWN Val vn_t10245 = rt_retain(v_2667);
rt_str_concat(vn_t10244, vn_t10245);
});
VN_OWN Val vn_t10243 = rt_str_new("'", 1);
rt_str_concat(vn_t10242, vn_t10243);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t10241});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t10251 = ({
VN_OWN Val vn_t10252 = ({
VN_OWN Val vn_t10254 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t10255 = rt_retain(v_2666);
rt_str_concat(vn_t10254, vn_t10255);
});
VN_OWN Val vn_t10253 = rt_str_new("' in handler", 12);
rt_str_concat(vn_t10252, vn_t10253);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t10251});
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
VN_OWN Val vn_t10256 = ({
VN_OWN Val vn_t10257 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t10257});
});
VN_OWN Val vn_t10258 = rt_retain(v_2663);
rt_retain(vn_bool(rt_map_has(vn_t10256, vn_t10258)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t10259 = ({
VN_OWN Val vn_t10260 = rt_retain(g_ctor_0);
rt_call_top(fn_422_rScopeOps, 1, (Val[]){vn_t10260});
});
VN_OWN Val vn_t10261 = rt_retain(v_2663);
VN_OWN Val vn_t10262 = rt_int((int64_t)0LL);
rt_map_get(vn_t10259, vn_t10261, vn_t10262);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t10263 = ({
VN_OWN Val vn_t10264 = ({
VN_OWN Val vn_t10266 = rt_str_new("unknown effect operation '", 26);
VN_OWN Val vn_t10267 = rt_retain(v_2663);
rt_str_concat(vn_t10266, vn_t10267);
});
VN_OWN Val vn_t10265 = rt_str_new("'", 1);
rt_str_concat(vn_t10264, vn_t10265);
});
vn_result = rt_tail_make(fn_425_rFail, 1, (Val[]){vn_t10263});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t10214) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_514_resolveCaseEx(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10268 = rt_retain(args[0]);
VN_OWN Val vn_t10269 = rt_retain(args[1]);
int vn_t10270 = 0;
if (!vn_t10270) {
VN_OWN Val v_2669 = rt_retain(vn_t10268);
VN_OWN Val v_2670 = rt_retain(vn_t10269);
vn_t10270 = 1;
{
{ VN_OWN Val v_2671 = ({
VN_OWN Val vn_t10271 = ({
VN_OWN Val vn_t10272 = rt_retain(v_2669);
rt_retain(rt_rec_get(vn_t10272, 39));
});
VN_OWN Val vn_t10273 = rt_retain(v_2670);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10271, vn_t10273});
});
{ VN_OWN Val v_2672 = ({
VN_OWN Val vn_t10274 = rt_retain(v_2669);
rt_retain(rt_rec_get(vn_t10274, 40));
});
{ VN_OWN Val v_2673 = ({
VN_OWN Val vn_t10275 = rt_retain(g_ctor_0);
rt_array_new(vn_t10275);
});
{ VN_OWN Val v_2674 = ({
VN_OWN Val vn_t10276 = rt_retain(v_2672);
VN_OWN Val vn_t10277 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10278 = ({
VN_OWN Val vn_t10279 = rt_retain(v_2672);
rt_array_length(vn_t10279);
});
VN_OWN Val vn_t10280 = rt_retain(v_2670);
VN_OWN Val vn_t10281 = rt_retain(v_2673);
rt_call_top(fn_515_resolveCaseAlts, 5, (Val[]){vn_t10276, vn_t10277, vn_t10278, vn_t10280, vn_t10281});
});
vn_result = ({
VN_OWN Val vn_t10282 = rt_retain(g_ctor_123);
VN_OWN Val vn_t10283 = rt_retain(v_2671);
VN_OWN Val vn_t10284 = rt_retain(v_2673);
rt_alloc_rec(3, (const uint32_t[]){7, 39, 40}, (const Val[]){vn_t10282, vn_t10283, vn_t10284});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t10270) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_515_resolveCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t10285 = rt_retain(args[0]);
VN_OWN Val vn_t10286 = rt_retain(args[1]);
VN_OWN Val vn_t10287 = rt_retain(args[2]);
VN_OWN Val vn_t10288 = rt_retain(args[3]);
VN_OWN Val vn_t10289 = rt_retain(args[4]);
int vn_t10290 = 0;
if (!vn_t10290) {
VN_OWN Val v_2675 = rt_retain(vn_t10285);
VN_OWN Val v_2676 = rt_retain(vn_t10286);
VN_OWN Val v_2677 = rt_retain(vn_t10287);
VN_OWN Val v_2678 = rt_retain(vn_t10288);
VN_OWN Val v_2679 = rt_retain(vn_t10289);
vn_t10290 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10291 = rt_retain(v_2676);
VN_OWN Val vn_t10292 = rt_retain(v_2677);
rt_retain(vn_bool(rt_ge(vn_t10291, vn_t10292)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2680 = ({
VN_OWN Val vn_t10293 = rt_retain(v_2675);
VN_OWN Val vn_t10294 = rt_retain(v_2676);
rt_array_get(vn_t10293, vn_t10294);
});
{ VN_OWN Val v_2681 = ({
VN_OWN Val vn_t10295 = rt_retain(v_2678);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10295});
});
{ VN_OWN Val v_2682 = ({
VN_OWN Val vn_t10296 = rt_retain(g_ctor_0);
rt_map_new(vn_t10296);
});
{ VN_OWN Val v_2683 = ({
VN_OWN Val vn_t10297 = ({
VN_OWN Val vn_t10298 = rt_retain(v_2680);
rt_retain(rt_rec_get(vn_t10298, 41));
});
VN_OWN Val vn_t10299 = rt_retain(v_2681);
VN_OWN Val vn_t10300 = rt_retain(v_2682);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t10297, vn_t10299, vn_t10300});
});
{ VN_OWN Val v_2684 = ({
VN_OWN Val vn_t10301 = ({
VN_OWN Val vn_t10302 = rt_retain(v_2680);
rt_retain(rt_rec_get(vn_t10302, 42));
});
VN_OWN Val vn_t10303 = rt_retain(v_2681);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10301, vn_t10303});
});
{ VN_OWN Val v_2685 = ({
VN_OWN Val vn_t10304 = rt_retain(v_2679);
VN_OWN Val vn_t10305 = ({
VN_OWN Val vn_t10306 = rt_retain(v_2683);
VN_OWN Val vn_t10307 = rt_retain(v_2684);
rt_alloc_rec(2, (const uint32_t[]){167, 168}, (const Val[]){vn_t10306, vn_t10307});
});
(rt_array_push(vn_t10304, vn_t10305), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2675);
Val vn_ta_1 = ({
VN_OWN Val vn_t10308 = rt_retain(v_2676);
VN_OWN Val vn_t10309 = rt_int((int64_t)1LL);
rt_add(vn_t10308, vn_t10309);
});
Val vn_ta_2 = rt_retain(v_2677);
Val vn_ta_3 = rt_retain(v_2678);
Val vn_ta_4 = rt_retain(v_2679);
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
if (!vn_t10290) rt_match_fail();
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
Val fn_516_resolveLetCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10310 = rt_retain(args[0]);
VN_OWN Val vn_t10311 = rt_retain(args[1]);
VN_OWN Val vn_t10312 = rt_retain(args[2]);
int vn_t10313 = 0;
if (!vn_t10313) {
VN_OWN Val v_2686 = rt_retain(vn_t10310);
VN_OWN Val v_2687 = rt_retain(vn_t10311);
VN_OWN Val v_2688 = rt_retain(vn_t10312);
vn_t10313 = 1;
{
{
VN_OWN Val vn_t10314 = rt_retain(v_2686);
VN_OWN Val vn_t10315 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10316 = ({
VN_OWN Val vn_t10317 = rt_retain(v_2686);
rt_array_length(vn_t10317);
});
VN_OWN Val vn_t10318 = rt_retain(v_2687);
VN_OWN Val vn_t10319 = rt_retain(v_2688);
vn_result = rt_tail_make(fn_517_resolveLet, 5, (Val[]){vn_t10314, vn_t10315, vn_t10316, vn_t10318, vn_t10319});
}
goto vn_loop_done;

}

}
if (!vn_t10313) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_517_resolveLet(Val *env, Val *args) {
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
VN_OWN Val vn_t10320 = rt_retain(args[0]);
VN_OWN Val vn_t10321 = rt_retain(args[1]);
VN_OWN Val vn_t10322 = rt_retain(args[2]);
VN_OWN Val vn_t10323 = rt_retain(args[3]);
VN_OWN Val vn_t10324 = rt_retain(args[4]);
int vn_t10325 = 0;
if (!vn_t10325) {
VN_OWN Val v_2689 = rt_retain(vn_t10320);
VN_OWN Val v_2690 = rt_retain(vn_t10321);
VN_OWN Val v_2691 = rt_retain(vn_t10322);
VN_OWN Val v_2692 = rt_retain(vn_t10323);
VN_OWN Val v_2693 = rt_retain(vn_t10324);
vn_t10325 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10326 = rt_retain(v_2690);
VN_OWN Val vn_t10327 = rt_retain(v_2691);
rt_retain(vn_bool(rt_ge(vn_t10326, vn_t10327)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t10328 = rt_retain(v_2692);
VN_OWN Val vn_t10329 = rt_retain(v_2693);
vn_result = rt_tail_make(fn_479_resolveExpr, 2, (Val[]){vn_t10328, vn_t10329});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2694 = ({
VN_OWN Val vn_t10330 = rt_retain(v_2689);
VN_OWN Val vn_t10331 = rt_retain(v_2690);
rt_array_get(vn_t10330, vn_t10331);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10332 = ({
VN_OWN Val vn_t10334 = ({
VN_OWN Val vn_t10335 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10335, 44));
});
rt_array_length(vn_t10334);
});
VN_OWN Val vn_t10333 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t10332, vn_t10333)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2695 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10336 = ({
VN_OWN Val vn_t10339 = ({
VN_OWN Val vn_t10338 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10338, 43));
});
rt_retain(rt_rec_get(vn_t10339, 7));
});
VN_OWN Val vn_t10337 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_ne(vn_t10336, vn_t10337)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10340 = rt_str_new("local function binding must name a variable", 43);
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10340});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2696 = ({
VN_OWN Val vn_t10341 = ({
VN_OWN Val vn_t10342 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10342, 44));
});
VN_OWN Val vn_t10343 = ({
VN_OWN Val vn_t10344 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10344, 45));
});
VN_OWN Val vn_t10345 = rt_retain(v_2693);
rt_call_top(fn_518_resolveLambda, 3, (Val[]){vn_t10341, vn_t10343, vn_t10345});
});
{ VN_OWN Val v_2697 = ({
VN_OWN Val vn_t10346 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10346});
});
{ VN_OWN Val v_2698 = ({
VN_OWN Val vn_t10347 = rt_retain(v_2693);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10347});
});
{ VN_OWN Val v_2699 = ({
VN_OWN Val vn_t10348 = rt_retain(v_2698);
VN_OWN Val vn_t10349 = ({
VN_OWN Val vn_t10351 = ({
VN_OWN Val vn_t10350 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10350, 43));
});
rt_retain(rt_rec_get(vn_t10351, 10));
});
VN_OWN Val vn_t10352 = rt_retain(v_2697);
(rt_map_set(vn_t10348, vn_t10349, vn_t10352), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2700 = ({
VN_OWN Val vn_t10353 = rt_retain(v_2689);
VN_OWN Val vn_t10354 = ({
VN_OWN Val vn_t10355 = rt_retain(v_2690);
VN_OWN Val vn_t10356 = rt_int((int64_t)1LL);
rt_add(vn_t10355, vn_t10356);
});
VN_OWN Val vn_t10357 = rt_retain(v_2691);
VN_OWN Val vn_t10358 = rt_retain(v_2692);
VN_OWN Val vn_t10359 = rt_retain(v_2698);
rt_call_top(fn_517_resolveLet, 5, (Val[]){vn_t10353, vn_t10354, vn_t10357, vn_t10358, vn_t10359});
});
vn_result = ({
VN_OWN Val vn_t10360 = rt_retain(g_ctor_121);
VN_OWN Val vn_t10361 = rt_retain(v_2697);
VN_OWN Val vn_t10362 = rt_retain(v_2696);
VN_OWN Val vn_t10363 = rt_retain(v_2700);
rt_alloc_rec(4, (const uint32_t[]){7, 137, 21, 33}, (const Val[]){vn_t10360, vn_t10361, vn_t10362, vn_t10363});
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
VN_OWN Val vn_t10364 = ({
VN_OWN Val vn_t10367 = ({
VN_OWN Val vn_t10366 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10366, 43));
});
rt_retain(rt_rec_get(vn_t10367, 7));
});
VN_OWN Val vn_t10365 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t10364, vn_t10365)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2701 = ({
VN_OWN Val vn_t10368 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10368});
});
{ VN_OWN Val v_2702 = ({
VN_OWN Val vn_t10369 = ({
VN_OWN Val vn_t10370 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10370, 45));
});
VN_OWN Val vn_t10371 = rt_retain(v_2693);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10369, vn_t10371});
});
{ VN_OWN Val v_2703 = ({
VN_OWN Val vn_t10372 = rt_retain(v_2693);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10372});
});
{ VN_OWN Val v_2704 = ({
VN_OWN Val vn_t10373 = rt_retain(v_2703);
VN_OWN Val vn_t10374 = ({
VN_OWN Val vn_t10376 = ({
VN_OWN Val vn_t10375 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10375, 43));
});
rt_retain(rt_rec_get(vn_t10376, 10));
});
VN_OWN Val vn_t10377 = rt_retain(v_2701);
(rt_map_set(vn_t10373, vn_t10374, vn_t10377), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2705 = ({
VN_OWN Val vn_t10378 = rt_retain(v_2689);
VN_OWN Val vn_t10379 = ({
VN_OWN Val vn_t10380 = rt_retain(v_2690);
VN_OWN Val vn_t10381 = rt_int((int64_t)1LL);
rt_add(vn_t10380, vn_t10381);
});
VN_OWN Val vn_t10382 = rt_retain(v_2691);
VN_OWN Val vn_t10383 = rt_retain(v_2692);
VN_OWN Val vn_t10384 = rt_retain(v_2703);
rt_call_top(fn_517_resolveLet, 5, (Val[]){vn_t10378, vn_t10379, vn_t10382, vn_t10383, vn_t10384});
});
vn_result = ({
VN_OWN Val vn_t10385 = rt_retain(g_ctor_121);
VN_OWN Val vn_t10386 = rt_retain(v_2701);
VN_OWN Val vn_t10387 = rt_retain(v_2702);
VN_OWN Val vn_t10388 = rt_retain(v_2705);
rt_alloc_rec(4, (const uint32_t[]){7, 137, 21, 33}, (const Val[]){vn_t10385, vn_t10386, vn_t10387, vn_t10388});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10389 = ({
VN_OWN Val vn_t10392 = ({
VN_OWN Val vn_t10391 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10391, 43));
});
rt_retain(rt_rec_get(vn_t10392, 7));
});
VN_OWN Val vn_t10390 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t10389, vn_t10390)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2706 = ({
VN_OWN Val vn_t10393 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10393});
});
{ VN_OWN Val v_2707 = ({
VN_OWN Val vn_t10394 = ({
VN_OWN Val vn_t10395 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10395, 45));
});
VN_OWN Val vn_t10396 = rt_retain(v_2693);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10394, vn_t10396});
});
{ VN_OWN Val v_2708 = ({
VN_OWN Val vn_t10397 = rt_retain(v_2689);
VN_OWN Val vn_t10398 = ({
VN_OWN Val vn_t10399 = rt_retain(v_2690);
VN_OWN Val vn_t10400 = rt_int((int64_t)1LL);
rt_add(vn_t10399, vn_t10400);
});
VN_OWN Val vn_t10401 = rt_retain(v_2691);
VN_OWN Val vn_t10402 = rt_retain(v_2692);
VN_OWN Val vn_t10403 = rt_retain(v_2693);
rt_call_top(fn_517_resolveLet, 5, (Val[]){vn_t10397, vn_t10398, vn_t10401, vn_t10402, vn_t10403});
});
vn_result = ({
VN_OWN Val vn_t10404 = rt_retain(g_ctor_121);
VN_OWN Val vn_t10405 = rt_retain(v_2706);
VN_OWN Val vn_t10406 = rt_retain(v_2707);
VN_OWN Val vn_t10407 = rt_retain(v_2708);
rt_alloc_rec(4, (const uint32_t[]){7, 137, 21, 33}, (const Val[]){vn_t10404, vn_t10405, vn_t10406, vn_t10407});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_2709 = ({
VN_OWN Val vn_t10408 = ({
VN_OWN Val vn_t10409 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10409, 45));
});
VN_OWN Val vn_t10410 = rt_retain(v_2693);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10408, vn_t10410});
});
{ VN_OWN Val v_2710 = ({
VN_OWN Val vn_t10411 = rt_retain(v_2693);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10411});
});
{ VN_OWN Val v_2711 = ({
VN_OWN Val vn_t10412 = rt_retain(g_ctor_0);
rt_map_new(vn_t10412);
});
{ VN_OWN Val v_2712 = ({
VN_OWN Val vn_t10413 = ({
VN_OWN Val vn_t10414 = rt_retain(v_2694);
rt_retain(rt_rec_get(vn_t10414, 43));
});
VN_OWN Val vn_t10415 = rt_retain(v_2710);
VN_OWN Val vn_t10416 = rt_retain(v_2711);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t10413, vn_t10415, vn_t10416});
});
{ VN_OWN Val v_2713 = ({
VN_OWN Val vn_t10417 = rt_retain(v_2689);
VN_OWN Val vn_t10418 = ({
VN_OWN Val vn_t10419 = rt_retain(v_2690);
VN_OWN Val vn_t10420 = rt_int((int64_t)1LL);
rt_add(vn_t10419, vn_t10420);
});
VN_OWN Val vn_t10421 = rt_retain(v_2691);
VN_OWN Val vn_t10422 = rt_retain(v_2692);
VN_OWN Val vn_t10423 = rt_retain(v_2710);
rt_call_top(fn_517_resolveLet, 5, (Val[]){vn_t10417, vn_t10418, vn_t10421, vn_t10422, vn_t10423});
});
vn_result = ({
VN_OWN Val vn_t10424 = rt_retain(g_ctor_123);
VN_OWN Val vn_t10425 = rt_retain(v_2709);
VN_OWN Val vn_t10426 = ({
VN_OWN Val vn_t10427 = ({
VN_OWN Val vn_t10428 = rt_retain(v_2712);
VN_OWN Val vn_t10429 = rt_retain(v_2713);
rt_alloc_rec(2, (const uint32_t[]){167, 168}, (const Val[]){vn_t10428, vn_t10429});
});
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t10427});
});
rt_alloc_rec(3, (const uint32_t[]){7, 39, 40}, (const Val[]){vn_t10424, vn_t10425, vn_t10426});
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
if (!vn_t10325) rt_match_fail();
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
Val fn_518_resolveLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10430 = rt_retain(args[0]);
VN_OWN Val vn_t10431 = rt_retain(args[1]);
VN_OWN Val vn_t10432 = rt_retain(args[2]);
int vn_t10433 = 0;
if (!vn_t10433) {
VN_OWN Val v_2714 = rt_retain(vn_t10430);
VN_OWN Val v_2715 = rt_retain(vn_t10431);
VN_OWN Val v_2716 = rt_retain(vn_t10432);
vn_t10433 = 1;
{
{ VN_OWN Val v_2717 = ({
VN_OWN Val vn_t10434 = rt_retain(v_2716);
rt_call_top(fn_121_mapCopy, 1, (Val[]){vn_t10434});
});
{ VN_OWN Val v_2718 = ({
VN_OWN Val vn_t10435 = rt_retain(g_ctor_0);
rt_map_new(vn_t10435);
});
{ VN_OWN Val v_2719 = ({
VN_OWN Val vn_t10436 = rt_retain(g_ctor_0);
rt_array_new(vn_t10436);
});
{ VN_OWN Val v_2720 = ({
VN_OWN Val vn_t10437 = rt_retain(g_ctor_0);
rt_array_new(vn_t10437);
});
{ VN_OWN Val v_2721 = ({
VN_OWN Val vn_t10438 = rt_retain(v_2714);
VN_OWN Val vn_t10439 = rt_int((int64_t)0LL);
VN_OWN Val vn_t10440 = ({
VN_OWN Val vn_t10441 = rt_retain(v_2714);
rt_array_length(vn_t10441);
});
VN_OWN Val vn_t10442 = rt_retain(v_2717);
VN_OWN Val vn_t10443 = rt_retain(v_2718);
VN_OWN Val vn_t10444 = rt_retain(v_2719);
VN_OWN Val vn_t10445 = rt_retain(v_2720);
rt_call_top(fn_519_resolveLambdaParams, 7, (Val[]){vn_t10438, vn_t10439, vn_t10440, vn_t10442, vn_t10443, vn_t10444, vn_t10445});
});
{ VN_OWN Val v_2722 = ({
VN_OWN Val vn_t10446 = rt_retain(v_2715);
VN_OWN Val vn_t10447 = rt_retain(v_2717);
rt_call_top(fn_479_resolveExpr, 2, (Val[]){vn_t10446, vn_t10447});
});
{ VN_OWN Val v_2723 = ({
VN_OWN Val vn_t10448 = rt_retain(g_ctor_0);
rt_call_top(fn_142_freshLamId, 1, (Val[]){vn_t10448});
});
{ VN_OWN Val v_2724 = ({
VN_OWN Val vn_t10449 = rt_retain(v_2720);
VN_OWN Val vn_t10450 = ({
VN_OWN Val vn_t10451 = ({
VN_OWN Val vn_t10453 = rt_retain(v_2720);
rt_array_length(vn_t10453);
});
VN_OWN Val vn_t10452 = rt_int((int64_t)1LL);
rt_sub(vn_t10451, vn_t10452);
});
VN_OWN Val vn_t10454 = rt_retain(v_2719);
VN_OWN Val vn_t10455 = rt_retain(v_2722);
rt_call_top(fn_520_wrapLambdaCases, 4, (Val[]){vn_t10449, vn_t10450, vn_t10454, vn_t10455});
});
vn_result = ({
VN_OWN Val vn_t10456 = rt_retain(g_ctor_120);
VN_OWN Val vn_t10457 = rt_retain(v_2719);
VN_OWN Val vn_t10458 = rt_retain(v_2724);
VN_OWN Val vn_t10459 = rt_retain(v_2723);
VN_OWN Val vn_t10460 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 150, 33, 151, 152}, (const Val[]){vn_t10456, vn_t10457, vn_t10458, vn_t10459, vn_t10460});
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
if (!vn_t10433) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_519_resolveLambdaParams(Val *env, Val *args) {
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
VN_OWN Val vn_t10461 = rt_retain(args[0]);
VN_OWN Val vn_t10462 = rt_retain(args[1]);
VN_OWN Val vn_t10463 = rt_retain(args[2]);
VN_OWN Val vn_t10464 = rt_retain(args[3]);
VN_OWN Val vn_t10465 = rt_retain(args[4]);
VN_OWN Val vn_t10466 = rt_retain(args[5]);
VN_OWN Val vn_t10467 = rt_retain(args[6]);
int vn_t10468 = 0;
if (!vn_t10468) {
VN_OWN Val v_2725 = rt_retain(vn_t10461);
VN_OWN Val v_2726 = rt_retain(vn_t10462);
VN_OWN Val v_2727 = rt_retain(vn_t10463);
VN_OWN Val v_2728 = rt_retain(vn_t10464);
VN_OWN Val v_2729 = rt_retain(vn_t10465);
VN_OWN Val v_2730 = rt_retain(vn_t10466);
VN_OWN Val v_2731 = rt_retain(vn_t10467);
vn_t10468 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10469 = rt_retain(v_2726);
VN_OWN Val vn_t10470 = rt_retain(v_2727);
rt_retain(vn_bool(rt_ge(vn_t10469, vn_t10470)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2732 = ({
VN_OWN Val vn_t10471 = rt_retain(v_2725);
VN_OWN Val vn_t10472 = rt_retain(v_2726);
rt_array_get(vn_t10471, vn_t10472);
});
{ VN_OWN Val v_2733 = ({
VN_OWN Val vn_t10473 = rt_retain(g_ctor_0);
rt_call_top(fn_141_freshVarId, 1, (Val[]){vn_t10473});
});
{ VN_OWN Val v_2734 = ({
VN_OWN Val vn_t10474 = rt_retain(v_2730);
VN_OWN Val vn_t10475 = rt_retain(v_2733);
(rt_array_push(vn_t10474, vn_t10475), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2735 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10476 = ({
VN_OWN Val vn_t10478 = rt_retain(v_2732);
rt_retain(rt_rec_get(vn_t10478, 7));
});
VN_OWN Val vn_t10477 = rt_retain(g_ctor_78);
rt_retain(vn_bool(rt_eq(vn_t10476, vn_t10477)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2736 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10479 = rt_retain(v_2729);
VN_OWN Val vn_t10480 = ({
VN_OWN Val vn_t10481 = rt_retain(v_2732);
rt_retain(rt_rec_get(vn_t10481, 10));
});
rt_retain(vn_bool(rt_map_has(vn_t10479, vn_t10480)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t10482 = ({
VN_OWN Val vn_t10483 = ({
VN_OWN Val vn_t10485 = rt_str_new("duplicate parameter '", 21);
VN_OWN Val vn_t10486 = ({
VN_OWN Val vn_t10487 = rt_retain(v_2732);
rt_retain(rt_rec_get(vn_t10487, 10));
});
rt_str_concat(vn_t10485, vn_t10486);
});
VN_OWN Val vn_t10484 = rt_str_new("'", 1);
rt_str_concat(vn_t10483, vn_t10484);
});
rt_call_top(fn_425_rFail, 1, (Val[]){vn_t10482});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_2737 = ({
VN_OWN Val vn_t10488 = rt_retain(v_2729);
VN_OWN Val vn_t10489 = ({
VN_OWN Val vn_t10490 = rt_retain(v_2732);
rt_retain(rt_rec_get(vn_t10490, 10));
});
VN_OWN Val vn_t10491 = rt_int((int64_t)1LL);
(rt_map_set(vn_t10488, vn_t10489, vn_t10491), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t10492 = rt_retain(v_2728);
VN_OWN Val vn_t10493 = ({
VN_OWN Val vn_t10494 = rt_retain(v_2732);
rt_retain(rt_rec_get(vn_t10494, 10));
});
VN_OWN Val vn_t10495 = rt_retain(v_2733);
(rt_map_set(vn_t10492, vn_t10493, vn_t10495), rt_retain(g_ctor_0));
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t10496 = ({
VN_OWN Val vn_t10498 = rt_retain(v_2732);
rt_retain(rt_rec_get(vn_t10498, 7));
});
VN_OWN Val vn_t10497 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t10496, vn_t10497)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_2738 = ({
VN_OWN Val vn_t10499 = rt_retain(v_2732);
VN_OWN Val vn_t10500 = rt_retain(v_2728);
VN_OWN Val vn_t10501 = rt_retain(v_2729);
rt_call_top(fn_469_resolvePat, 3, (Val[]){vn_t10499, vn_t10500, vn_t10501});
});
({
VN_OWN Val vn_t10502 = rt_retain(v_2731);
VN_OWN Val vn_t10503 = ({
VN_OWN Val vn_t10504 = rt_retain(v_2733);
VN_OWN Val vn_t10505 = rt_retain(v_2738);
rt_alloc_rec(2, (const uint32_t[]){169, 167}, (const Val[]){vn_t10504, vn_t10505});
});
(rt_array_push(vn_t10502, vn_t10503), rt_retain(g_ctor_0));
});
}));
}));
});
Val vn_ta_0 = rt_retain(v_2725);
Val vn_ta_1 = ({
VN_OWN Val vn_t10506 = rt_retain(v_2726);
VN_OWN Val vn_t10507 = rt_int((int64_t)1LL);
rt_add(vn_t10506, vn_t10507);
});
Val vn_ta_2 = rt_retain(v_2727);
Val vn_ta_3 = rt_retain(v_2728);
Val vn_ta_4 = rt_retain(v_2729);
Val vn_ta_5 = rt_retain(v_2730);
Val vn_ta_6 = rt_retain(v_2731);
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
if (!vn_t10468) rt_match_fail();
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
Val fn_520_wrapLambdaCases(Val *env, Val *args) {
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
VN_OWN Val vn_t10508 = rt_retain(args[0]);
VN_OWN Val vn_t10509 = rt_retain(args[1]);
VN_OWN Val vn_t10510 = rt_retain(args[2]);
VN_OWN Val vn_t10511 = rt_retain(args[3]);
int vn_t10512 = 0;
if (!vn_t10512) {
VN_OWN Val v_2739 = rt_retain(vn_t10508);
VN_OWN Val v_2740 = rt_retain(vn_t10509);
VN_OWN Val v_2741 = rt_retain(vn_t10510);
VN_OWN Val v_2742 = rt_retain(vn_t10511);
vn_t10512 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t10513 = rt_retain(v_2740);
VN_OWN Val vn_t10514 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t10513, vn_t10514)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2742);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2743 = ({
VN_OWN Val vn_t10515 = rt_retain(v_2739);
VN_OWN Val vn_t10516 = rt_retain(v_2740);
rt_array_get(vn_t10515, vn_t10516);
});
{ VN_OWN Val v_2744 = ({
VN_OWN Val vn_t10517 = rt_retain(g_ctor_114);
VN_OWN Val vn_t10518 = ({
VN_OWN Val vn_t10519 = rt_retain(v_2743);
rt_retain(rt_rec_get(vn_t10519, 169));
});
VN_OWN Val vn_t10520 = rt_str_new("_param", 6);
rt_alloc_rec(3, (const uint32_t[]){7, 137, 10}, (const Val[]){vn_t10517, vn_t10518, vn_t10520});
});
{ VN_OWN Val v_2745 = ({
VN_OWN Val vn_t10521 = ({
VN_OWN Val vn_t10522 = rt_retain(v_2743);
rt_retain(rt_rec_get(vn_t10522, 167));
});
VN_OWN Val vn_t10523 = rt_retain(v_2742);
rt_alloc_rec(2, (const uint32_t[]){167, 168}, (const Val[]){vn_t10521, vn_t10523});
});
Val vn_ta_0 = rt_retain(v_2739);
Val vn_ta_1 = ({
VN_OWN Val vn_t10524 = rt_retain(v_2740);
VN_OWN Val vn_t10525 = rt_int((int64_t)1LL);
rt_sub(vn_t10524, vn_t10525);
});
Val vn_ta_2 = rt_retain(v_2741);
Val vn_ta_3 = ({
VN_OWN Val vn_t10526 = rt_retain(g_ctor_123);
VN_OWN Val vn_t10527 = rt_retain(v_2744);
VN_OWN Val vn_t10528 = ({
VN_OWN Val vn_t10529 = rt_retain(v_2745);
rt_call_top(fn_135_arrayOf, 1, (Val[]){vn_t10529});
});
rt_alloc_rec(3, (const uint32_t[]){7, 39, 40}, (const Val[]){vn_t10526, vn_t10527, vn_t10528});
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
if (!vn_t10512) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_522_makeTyStore(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t10530 = rt_retain(args[0]);
int vn_t10531 = 0;
if (!vn_t10531) {
if (rt_is_adt(vn_t10530) && rt_adt_tag(vn_t10530) == 0) {
vn_t10531 = 1;
{
{ VN_OWN Val v_2748 = ({
VN_OWN Val vn_t10532 = rt_retain(g_ctor_0);
rt_array_new(vn_t10532);
});
{ VN_OWN Val v_2749 = ({
VN_OWN Val vn_t10533 = rt_retain(v_2748);
VN_OWN Val vn_t10534 = rt_int((int64_t)0LL);
(rt_array_push(vn_t10533, vn_t10534), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2748);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t10531) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
