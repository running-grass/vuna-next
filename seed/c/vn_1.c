#include "vn_split.h"

Val fn_281_tyTupleToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2265 = rt_retain(args[0]);
int vn_t2266 = 0;
if (!vn_t2266) {
VN_OWN Val v_905 = rt_retain(vn_t2265);
vn_t2266 = 1;
{
{ VN_OWN Val v_906 = ({
VN_OWN Val vn_t2267 = rt_retain(g_ctor_0);
rt_array_new(vn_t2267);
});
{ VN_OWN Val v_907 = ({
VN_OWN Val vn_t2268 = rt_retain(v_905);
VN_OWN Val vn_t2269 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2270 = ({
VN_OWN Val vn_t2271 = rt_retain(v_905);
rt_array_length(vn_t2271);
});
VN_OWN Val vn_t2272 = rt_retain(v_906);
rt_call_top(fn_275_tyArgStrings, 4, (Val[]){vn_t2268, vn_t2269, vn_t2270, vn_t2272});
});
vn_result = ({
VN_OWN Val vn_t2273 = ({
VN_OWN Val vn_t2275 = rt_str_new("(", 1);
VN_OWN Val vn_t2276 = ({
VN_OWN Val vn_t2277 = ({
VN_OWN Val vn_t2278 = rt_retain(v_906);
VN_OWN Val vn_t2279 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t2278, vn_t2279});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t2277});
});
rt_str_concat(vn_t2275, vn_t2276);
});
VN_OWN Val vn_t2274 = rt_str_new(")", 1);
rt_str_concat(vn_t2273, vn_t2274);
});
goto vn_loop_done;

}

}

}

}
if (!vn_t2266) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_282_tyRecordToString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2280 = rt_retain(args[0]);
int vn_t2281 = 0;
if (!vn_t2281) {
VN_OWN Val v_908 = rt_retain(vn_t2280);
vn_t2281 = 1;
{
{ VN_OWN Val v_909 = ({
VN_OWN Val vn_t2282 = rt_retain(v_908);
VN_OWN Val vn_t2283 = rt_int((int64_t)1LL);
rt_array_get(vn_t2282, vn_t2283);
});
{ VN_OWN Val v_910 = ({
VN_OWN Val vn_t2284 = rt_retain(v_909);
rt_map_keys(vn_t2284);
});
{ VN_OWN Val v_911 = ({
VN_OWN Val vn_t2285 = rt_retain(g_ctor_0);
rt_array_new(vn_t2285);
});
{ VN_OWN Val v_912 = ({
VN_OWN Val vn_t2286 = rt_retain(v_910);
VN_OWN Val vn_t2287 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2288 = ({
VN_OWN Val vn_t2289 = rt_retain(v_910);
rt_array_length(vn_t2289);
});
VN_OWN Val vn_t2290 = rt_retain(v_909);
VN_OWN Val vn_t2291 = rt_retain(v_911);
rt_call_top(fn_283_tyRecordFieldStrings, 5, (Val[]){vn_t2286, vn_t2287, vn_t2288, vn_t2290, vn_t2291});
});
{ VN_OWN Val v_913 = ({
VN_OWN Val vn_t2292 = rt_retain(v_908);
VN_OWN Val vn_t2293 = rt_int((int64_t)2LL);
rt_array_get(vn_t2292, vn_t2293);
});
{ VN_OWN Val v_914 = ({
VN_OWN Val vn_t2294 = ({
VN_OWN Val vn_t2295 = rt_retain(v_911);
VN_OWN Val vn_t2296 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t2295, vn_t2296});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t2294});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2297 = rt_retain(v_913);
VN_OWN Val vn_t2298 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2297, vn_t2298)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2299 = ({
VN_OWN Val vn_t2301 = rt_str_new("{ ", 2);
VN_OWN Val vn_t2302 = rt_retain(v_914);
rt_str_concat(vn_t2301, vn_t2302);
});
VN_OWN Val vn_t2300 = rt_str_new(" | .. }", 7);
rt_str_concat(vn_t2299, vn_t2300);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t2303 = ({
VN_OWN Val vn_t2305 = rt_str_new("{ ", 2);
VN_OWN Val vn_t2306 = rt_retain(v_914);
rt_str_concat(vn_t2305, vn_t2306);
});
VN_OWN Val vn_t2304 = rt_str_new(" }", 2);
rt_str_concat(vn_t2303, vn_t2304);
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
if (!vn_t2281) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_283_tyRecordFieldStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t2307 = rt_retain(args[0]);
VN_OWN Val vn_t2308 = rt_retain(args[1]);
VN_OWN Val vn_t2309 = rt_retain(args[2]);
VN_OWN Val vn_t2310 = rt_retain(args[3]);
VN_OWN Val vn_t2311 = rt_retain(args[4]);
int vn_t2312 = 0;
if (!vn_t2312) {
VN_OWN Val v_915 = rt_retain(vn_t2307);
VN_OWN Val v_916 = rt_retain(vn_t2308);
VN_OWN Val v_917 = rt_retain(vn_t2309);
VN_OWN Val v_918 = rt_retain(vn_t2310);
VN_OWN Val v_919 = rt_retain(vn_t2311);
vn_t2312 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2313 = rt_retain(v_916);
VN_OWN Val vn_t2314 = rt_retain(v_917);
rt_retain(vn_bool(rt_ge(vn_t2313, vn_t2314)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_920 = ({
VN_OWN Val vn_t2315 = rt_retain(v_915);
VN_OWN Val vn_t2316 = rt_retain(v_916);
rt_array_get(vn_t2315, vn_t2316);
});
{ VN_OWN Val v_921 = ({
VN_OWN Val vn_t2317 = rt_retain(v_919);
VN_OWN Val vn_t2318 = ({
VN_OWN Val vn_t2319 = ({
VN_OWN Val vn_t2321 = rt_retain(v_920);
VN_OWN Val vn_t2322 = rt_str_new(" : ", 3);
rt_str_concat(vn_t2321, vn_t2322);
});
VN_OWN Val vn_t2320 = ({
VN_OWN Val vn_t2323 = ({
VN_OWN Val vn_t2324 = rt_retain(v_918);
VN_OWN Val vn_t2325 = rt_retain(v_920);
VN_OWN Val vn_t2326 = rt_int((int64_t)0LL);
rt_map_get(vn_t2324, vn_t2325, vn_t2326);
});
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2323});
});
rt_str_concat(vn_t2319, vn_t2320);
});
(rt_array_push(vn_t2317, vn_t2318), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_915);
Val vn_ta_1 = ({
VN_OWN Val vn_t2327 = rt_retain(v_916);
VN_OWN Val vn_t2328 = rt_int((int64_t)1LL);
rt_add(vn_t2327, vn_t2328);
});
Val vn_ta_2 = rt_retain(v_917);
Val vn_ta_3 = rt_retain(v_918);
Val vn_ta_4 = rt_retain(v_919);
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
if (!vn_t2312) rt_match_fail();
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
Val fn_284_tyUnifyFail(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2329 = rt_retain(args[0]);
VN_OWN Val vn_t2330 = rt_retain(args[1]);
int vn_t2331 = 0;
if (!vn_t2331) {
VN_OWN Val v_922 = rt_retain(vn_t2329);
VN_OWN Val v_923 = rt_retain(vn_t2330);
vn_t2331 = 1;
{
{
VN_OWN Val vn_t2332 = ({
VN_OWN Val vn_t2333 = ({
VN_OWN Val vn_t2335 = ({
VN_OWN Val vn_t2337 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t2338 = ({
VN_OWN Val vn_t2339 = rt_retain(v_922);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2339});
});
rt_str_concat(vn_t2337, vn_t2338);
});
VN_OWN Val vn_t2336 = rt_str_new(" with ", 6);
rt_str_concat(vn_t2335, vn_t2336);
});
VN_OWN Val vn_t2334 = ({
VN_OWN Val vn_t2340 = rt_retain(v_923);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2340});
});
rt_str_concat(vn_t2333, vn_t2334);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t2332});
}
goto vn_loop_done;

}

}
if (!vn_t2331) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_285_tyOccurs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2341 = rt_retain(args[0]);
VN_OWN Val vn_t2342 = rt_retain(args[1]);
int vn_t2343 = 0;
if (!vn_t2343) {
VN_OWN Val v_924 = rt_retain(vn_t2341);
VN_OWN Val v_925 = rt_retain(vn_t2342);
vn_t2343 = 1;
{
{ VN_OWN Val v_926 = ({
VN_OWN Val vn_t2344 = rt_retain(v_924);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t2344});
});
{ VN_OWN Val v_927 = ({
VN_OWN Val vn_t2345 = rt_retain(v_925);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t2345});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2346 = rt_retain(v_926);
VN_OWN Val vn_t2347 = rt_retain(v_927);
rt_retain(vn_bool(rt_eq(vn_t2346, vn_t2347)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_928 = ({
VN_OWN Val vn_t2348 = rt_retain(v_927);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2348});
});
{ VN_OWN Val v_929 = ({
VN_OWN Val vn_t2349 = rt_retain(v_928);
VN_OWN Val vn_t2350 = rt_int((int64_t)0LL);
rt_array_get(vn_t2349, vn_t2350);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2351 = rt_retain(v_929);
VN_OWN Val vn_t2352 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2351, vn_t2352)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2353 = rt_retain(v_929);
VN_OWN Val vn_t2354 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t2353, vn_t2354)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2355 = rt_retain(v_929);
VN_OWN Val vn_t2356 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2355, vn_t2356)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2357 = rt_retain(v_929);
VN_OWN Val vn_t2358 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2357, vn_t2358)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2359 = rt_retain(v_926);
VN_OWN Val vn_t2360 = ({
VN_OWN Val vn_t2361 = rt_retain(v_928);
VN_OWN Val vn_t2362 = rt_int((int64_t)2LL);
rt_array_get(vn_t2361, vn_t2362);
});
vn_result = rt_tail_make(fn_286_tyOccursList, 2, (Val[]){vn_t2359, vn_t2360});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2363 = rt_retain(v_929);
VN_OWN Val vn_t2364 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2363, vn_t2364)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2365 = ({
VN_OWN Val vn_t2367 = rt_retain(v_926);
VN_OWN Val vn_t2368 = ({
VN_OWN Val vn_t2369 = rt_retain(v_928);
VN_OWN Val vn_t2370 = rt_int((int64_t)1LL);
rt_array_get(vn_t2369, vn_t2370);
});
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2367, vn_t2368});
});
VN_OWN Val vn_t2366 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2365, vn_t2366)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_926);
Val vn_ta_1 = ({
VN_OWN Val vn_t2371 = rt_retain(v_928);
VN_OWN Val vn_t2372 = rt_int((int64_t)2LL);
rt_array_get(vn_t2371, vn_t2372);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2373 = rt_retain(v_929);
VN_OWN Val vn_t2374 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t2373, vn_t2374)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2375 = ({
VN_OWN Val vn_t2377 = rt_retain(v_926);
VN_OWN Val vn_t2378 = ({
VN_OWN Val vn_t2379 = rt_retain(v_928);
VN_OWN Val vn_t2380 = rt_int((int64_t)1LL);
rt_array_get(vn_t2379, vn_t2380);
});
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2377, vn_t2378});
});
VN_OWN Val vn_t2376 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2375, vn_t2376)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2381 = ({
VN_OWN Val vn_t2383 = rt_retain(v_926);
VN_OWN Val vn_t2384 = ({
VN_OWN Val vn_t2385 = rt_retain(v_928);
VN_OWN Val vn_t2386 = rt_int((int64_t)2LL);
rt_array_get(vn_t2385, vn_t2386);
});
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2383, vn_t2384});
});
VN_OWN Val vn_t2382 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2381, vn_t2382)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2387 = ({
VN_OWN Val vn_t2389 = rt_retain(v_926);
VN_OWN Val vn_t2390 = ({
VN_OWN Val vn_t2391 = rt_retain(v_928);
VN_OWN Val vn_t2392 = rt_int((int64_t)3LL);
rt_array_get(vn_t2391, vn_t2392);
});
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2389, vn_t2390});
});
VN_OWN Val vn_t2388 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2387, vn_t2388)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_930 = ({
VN_OWN Val vn_t2393 = rt_retain(v_928);
VN_OWN Val vn_t2394 = rt_int((int64_t)5LL);
rt_array_get(vn_t2393, vn_t2394);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2395 = rt_retain(v_930);
VN_OWN Val vn_t2396 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t2395, vn_t2396)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_926);
Val vn_ta_1 = rt_retain(v_930);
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
VN_OWN Val vn_t2397 = rt_retain(v_929);
VN_OWN Val vn_t2398 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t2397, vn_t2398)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2399 = rt_retain(v_926);
VN_OWN Val vn_t2400 = ({
VN_OWN Val vn_t2401 = rt_retain(v_928);
VN_OWN Val vn_t2402 = rt_int((int64_t)1LL);
rt_array_get(vn_t2401, vn_t2402);
});
vn_result = rt_tail_make(fn_286_tyOccursList, 2, (Val[]){vn_t2399, vn_t2400});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2403 = rt_retain(v_929);
VN_OWN Val vn_t2404 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t2403, vn_t2404)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2405 = rt_retain(v_926);
VN_OWN Val vn_t2406 = ({
VN_OWN Val vn_t2407 = rt_retain(v_928);
VN_OWN Val vn_t2408 = rt_int((int64_t)2LL);
rt_array_get(vn_t2407, vn_t2408);
});
vn_result = rt_tail_make(fn_286_tyOccursList, 2, (Val[]){vn_t2405, vn_t2406});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2409 = rt_retain(v_929);
VN_OWN Val vn_t2410 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t2409, vn_t2410)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2411 = rt_retain(v_926);
VN_OWN Val vn_t2412 = ({
VN_OWN Val vn_t2413 = rt_retain(v_928);
VN_OWN Val vn_t2414 = rt_int((int64_t)1LL);
rt_array_get(vn_t2413, vn_t2414);
});
vn_result = rt_tail_make(fn_288_tyOccursRecord, 2, (Val[]){vn_t2411, vn_t2412});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2415 = rt_retain(v_929);
VN_OWN Val vn_t2416 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t2415, vn_t2416)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2417 = rt_retain(v_926);
VN_OWN Val vn_t2418 = ({
VN_OWN Val vn_t2419 = rt_retain(v_928);
VN_OWN Val vn_t2420 = rt_int((int64_t)2LL);
rt_array_get(vn_t2419, vn_t2420);
});
vn_result = rt_tail_make(fn_286_tyOccursList, 2, (Val[]){vn_t2417, vn_t2418});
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
if (!vn_t2343) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_286_tyOccursList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2421 = rt_retain(args[0]);
VN_OWN Val vn_t2422 = rt_retain(args[1]);
int vn_t2423 = 0;
if (!vn_t2423) {
VN_OWN Val v_931 = rt_retain(vn_t2421);
VN_OWN Val v_932 = rt_retain(vn_t2422);
vn_t2423 = 1;
{
{
VN_OWN Val vn_t2424 = rt_retain(v_931);
VN_OWN Val vn_t2425 = rt_retain(v_932);
VN_OWN Val vn_t2426 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2427 = ({
VN_OWN Val vn_t2428 = rt_retain(v_932);
rt_array_length(vn_t2428);
});
vn_result = rt_tail_make(fn_287_tyOccursListGo, 4, (Val[]){vn_t2424, vn_t2425, vn_t2426, vn_t2427});
}
goto vn_loop_done;

}

}
if (!vn_t2423) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_287_tyOccursListGo(Val *env, Val *args) {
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
VN_OWN Val vn_t2429 = rt_retain(args[0]);
VN_OWN Val vn_t2430 = rt_retain(args[1]);
VN_OWN Val vn_t2431 = rt_retain(args[2]);
VN_OWN Val vn_t2432 = rt_retain(args[3]);
int vn_t2433 = 0;
if (!vn_t2433) {
VN_OWN Val v_933 = rt_retain(vn_t2429);
VN_OWN Val v_934 = rt_retain(vn_t2430);
VN_OWN Val v_935 = rt_retain(vn_t2431);
VN_OWN Val v_936 = rt_retain(vn_t2432);
vn_t2433 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2434 = rt_retain(v_935);
VN_OWN Val vn_t2435 = rt_retain(v_936);
rt_retain(vn_bool(rt_ge(vn_t2434, vn_t2435)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2436 = ({
VN_OWN Val vn_t2438 = rt_retain(v_933);
VN_OWN Val vn_t2439 = ({
VN_OWN Val vn_t2440 = rt_retain(v_934);
VN_OWN Val vn_t2441 = rt_retain(v_935);
rt_array_get(vn_t2440, vn_t2441);
});
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2438, vn_t2439});
});
VN_OWN Val vn_t2437 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2436, vn_t2437)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_933);
Val vn_ta_1 = rt_retain(v_934);
Val vn_ta_2 = ({
VN_OWN Val vn_t2442 = rt_retain(v_935);
VN_OWN Val vn_t2443 = rt_int((int64_t)1LL);
rt_add(vn_t2442, vn_t2443);
});
Val vn_ta_3 = rt_retain(v_936);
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
if (!vn_t2433) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_288_tyOccursRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2444 = rt_retain(args[0]);
VN_OWN Val vn_t2445 = rt_retain(args[1]);
int vn_t2446 = 0;
if (!vn_t2446) {
VN_OWN Val v_937 = rt_retain(vn_t2444);
VN_OWN Val v_938 = rt_retain(vn_t2445);
vn_t2446 = 1;
{
{ VN_OWN Val v_939 = ({
VN_OWN Val vn_t2447 = rt_retain(v_938);
rt_map_keys(vn_t2447);
});
{
VN_OWN Val vn_t2448 = rt_retain(v_937);
VN_OWN Val vn_t2449 = rt_retain(v_938);
VN_OWN Val vn_t2450 = rt_retain(v_939);
VN_OWN Val vn_t2451 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2452 = ({
VN_OWN Val vn_t2453 = rt_retain(v_939);
rt_array_length(vn_t2453);
});
vn_result = rt_tail_make(fn_289_tyOccursMapKeys, 5, (Val[]){vn_t2448, vn_t2449, vn_t2450, vn_t2451, vn_t2452});
}
goto vn_loop_done;

}

}

}
if (!vn_t2446) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_289_tyOccursMapKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t2454 = rt_retain(args[0]);
VN_OWN Val vn_t2455 = rt_retain(args[1]);
VN_OWN Val vn_t2456 = rt_retain(args[2]);
VN_OWN Val vn_t2457 = rt_retain(args[3]);
VN_OWN Val vn_t2458 = rt_retain(args[4]);
int vn_t2459 = 0;
if (!vn_t2459) {
VN_OWN Val v_940 = rt_retain(vn_t2454);
VN_OWN Val v_941 = rt_retain(vn_t2455);
VN_OWN Val v_942 = rt_retain(vn_t2456);
VN_OWN Val v_943 = rt_retain(vn_t2457);
VN_OWN Val v_944 = rt_retain(vn_t2458);
vn_t2459 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2460 = rt_retain(v_943);
VN_OWN Val vn_t2461 = rt_retain(v_944);
rt_retain(vn_bool(rt_ge(vn_t2460, vn_t2461)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_945 = ({
VN_OWN Val vn_t2462 = rt_retain(v_942);
VN_OWN Val vn_t2463 = rt_retain(v_943);
rt_array_get(vn_t2462, vn_t2463);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2464 = ({
VN_OWN Val vn_t2466 = rt_retain(v_940);
VN_OWN Val vn_t2467 = ({
VN_OWN Val vn_t2468 = rt_retain(v_941);
VN_OWN Val vn_t2469 = rt_retain(v_945);
VN_OWN Val vn_t2470 = rt_int((int64_t)0LL);
rt_map_get(vn_t2468, vn_t2469, vn_t2470);
});
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2466, vn_t2467});
});
VN_OWN Val vn_t2465 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2464, vn_t2465)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_940);
Val vn_ta_1 = rt_retain(v_941);
Val vn_ta_2 = rt_retain(v_942);
Val vn_ta_3 = ({
VN_OWN Val vn_t2471 = rt_retain(v_943);
VN_OWN Val vn_t2472 = rt_int((int64_t)1LL);
rt_add(vn_t2471, vn_t2472);
});
Val vn_ta_4 = rt_retain(v_944);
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
if (!vn_t2459) rt_match_fail();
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
Val fn_290_rowFlatten(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2473 = rt_retain(args[0]);
int vn_t2474 = 0;
if (!vn_t2474) {
VN_OWN Val v_946 = rt_retain(vn_t2473);
vn_t2474 = 1;
{
{ VN_OWN Val v_947 = ({
VN_OWN Val vn_t2475 = rt_retain(g_ctor_0);
rt_map_new(vn_t2475);
});
{ VN_OWN Val v_948 = ({
VN_OWN Val vn_t2476 = rt_retain(g_ctor_0);
rt_array_new(vn_t2476);
});
{ VN_OWN Val v_949 = ({
VN_OWN Val vn_t2477 = rt_retain(g_ctor_0);
rt_map_new(vn_t2477);
});
{ VN_OWN Val v_950 = ({
VN_OWN Val vn_t2478 = rt_retain(v_946);
VN_OWN Val vn_t2479 = rt_retain(v_947);
VN_OWN Val vn_t2480 = rt_retain(v_948);
VN_OWN Val vn_t2481 = rt_retain(v_949);
rt_call_top(fn_291_rowFlattenInto, 4, (Val[]){vn_t2478, vn_t2479, vn_t2480, vn_t2481});
});
vn_result = ({
VN_OWN Val vn_t2482 = rt_retain(v_947);
VN_OWN Val vn_t2483 = rt_retain(v_948);
rt_alloc_rec(2, (const uint32_t[]){31, 32}, (const Val[]){vn_t2482, vn_t2483});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t2474) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_291_rowFlattenInto(Val *env, Val *args) {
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
VN_OWN Val vn_t2484 = rt_retain(args[0]);
VN_OWN Val vn_t2485 = rt_retain(args[1]);
VN_OWN Val vn_t2486 = rt_retain(args[2]);
VN_OWN Val vn_t2487 = rt_retain(args[3]);
int vn_t2488 = 0;
if (!vn_t2488) {
VN_OWN Val v_951 = rt_retain(vn_t2484);
VN_OWN Val v_952 = rt_retain(vn_t2485);
VN_OWN Val v_953 = rt_retain(vn_t2486);
VN_OWN Val v_954 = rt_retain(vn_t2487);
vn_t2488 = 1;
{
{ VN_OWN Val v_955 = ({
VN_OWN Val vn_t2489 = rt_retain(v_951);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t2489});
});
{ VN_OWN Val v_956 = ({
VN_OWN Val vn_t2490 = rt_retain(v_955);
rt_str_from_int(vn_t2490);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2491 = rt_retain(v_954);
VN_OWN Val vn_t2492 = rt_retain(v_956);
rt_retain(vn_bool(rt_map_has(vn_t2491, vn_t2492)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_957 = ({
VN_OWN Val vn_t2493 = rt_retain(v_954);
VN_OWN Val vn_t2494 = rt_retain(v_956);
VN_OWN Val vn_t2495 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2493, vn_t2494, vn_t2495), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_958 = ({
VN_OWN Val vn_t2496 = rt_retain(v_955);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2496});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2497 = rt_retain(v_958);
VN_OWN Val vn_t2498 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t2497, vn_t2498)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_959 = ({
VN_OWN Val vn_t2499 = rt_retain(v_955);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2499});
});
{ VN_OWN Val v_960 = ({
VN_OWN Val vn_t2500 = rt_retain(v_959);
VN_OWN Val vn_t2501 = rt_int((int64_t)1LL);
rt_array_get(vn_t2500, vn_t2501);
});
{ VN_OWN Val v_961 = ({
VN_OWN Val vn_t2502 = rt_retain(v_960);
rt_map_keys(vn_t2502);
});
{ VN_OWN Val v_962 = ({
VN_OWN Val vn_t2503 = rt_retain(v_961);
VN_OWN Val vn_t2504 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2505 = ({
VN_OWN Val vn_t2506 = rt_retain(v_961);
rt_array_length(vn_t2506);
});
VN_OWN Val vn_t2507 = rt_retain(v_952);
rt_call_top(fn_292_rowCopyLabels, 4, (Val[]){vn_t2503, vn_t2504, vn_t2505, vn_t2507});
});
{ VN_OWN Val v_963 = ({
VN_OWN Val vn_t2508 = rt_retain(v_959);
VN_OWN Val vn_t2509 = rt_int((int64_t)2LL);
rt_array_get(vn_t2508, vn_t2509);
});
{ VN_OWN Val v_964 = ({
VN_OWN Val vn_t2510 = rt_retain(v_963);
VN_OWN Val vn_t2511 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2512 = ({
VN_OWN Val vn_t2513 = rt_retain(v_963);
rt_array_length(vn_t2513);
});
VN_OWN Val vn_t2514 = rt_retain(v_952);
VN_OWN Val vn_t2515 = rt_retain(v_953);
VN_OWN Val vn_t2516 = rt_retain(v_954);
rt_call_top(fn_293_rowFlattenTails, 6, (Val[]){vn_t2510, vn_t2511, vn_t2512, vn_t2514, vn_t2515, vn_t2516});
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
VN_OWN Val vn_t2517 = rt_retain(v_958);
VN_OWN Val vn_t2518 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2517, vn_t2518)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2519 = rt_retain(v_958);
VN_OWN Val vn_t2520 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t2519, vn_t2520)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2521 = ({
VN_OWN Val vn_t2523 = rt_retain(v_953);
VN_OWN Val vn_t2524 = rt_retain(v_955);
rt_call_top(fn_294_rowArrayHasId, 2, (Val[]){vn_t2523, vn_t2524});
});
VN_OWN Val vn_t2522 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2521, vn_t2522)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t2525 = rt_retain(v_953);
VN_OWN Val vn_t2526 = rt_retain(v_955);
(rt_array_push(vn_t2525, vn_t2526), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2527 = rt_retain(v_958);
VN_OWN Val vn_t2528 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2527, vn_t2528)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2529 = ({
VN_OWN Val vn_t2530 = rt_str_new("type error: invalid effect row ", 31);
VN_OWN Val vn_t2531 = ({
VN_OWN Val vn_t2532 = rt_retain(v_955);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2532});
});
rt_str_concat(vn_t2530, vn_t2531);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t2529});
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
if (!vn_t2488) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_292_rowCopyLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2533 = rt_retain(args[0]);
VN_OWN Val vn_t2534 = rt_retain(args[1]);
VN_OWN Val vn_t2535 = rt_retain(args[2]);
VN_OWN Val vn_t2536 = rt_retain(args[3]);
int vn_t2537 = 0;
if (!vn_t2537) {
VN_OWN Val v_965 = rt_retain(vn_t2533);
VN_OWN Val v_966 = rt_retain(vn_t2534);
VN_OWN Val v_967 = rt_retain(vn_t2535);
VN_OWN Val v_968 = rt_retain(vn_t2536);
vn_t2537 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2538 = rt_retain(v_966);
VN_OWN Val vn_t2539 = rt_retain(v_967);
rt_retain(vn_bool(rt_ge(vn_t2538, vn_t2539)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_969 = ({
VN_OWN Val vn_t2540 = rt_retain(v_968);
VN_OWN Val vn_t2541 = ({
VN_OWN Val vn_t2542 = rt_retain(v_965);
VN_OWN Val vn_t2543 = rt_retain(v_966);
rt_array_get(vn_t2542, vn_t2543);
});
VN_OWN Val vn_t2544 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2540, vn_t2541, vn_t2544), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_965);
Val vn_ta_1 = ({
VN_OWN Val vn_t2545 = rt_retain(v_966);
VN_OWN Val vn_t2546 = rt_int((int64_t)1LL);
rt_add(vn_t2545, vn_t2546);
});
Val vn_ta_2 = rt_retain(v_967);
Val vn_ta_3 = rt_retain(v_968);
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
if (!vn_t2537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_293_rowFlattenTails(Val *env, Val *args) {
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
VN_OWN Val vn_t2547 = rt_retain(args[0]);
VN_OWN Val vn_t2548 = rt_retain(args[1]);
VN_OWN Val vn_t2549 = rt_retain(args[2]);
VN_OWN Val vn_t2550 = rt_retain(args[3]);
VN_OWN Val vn_t2551 = rt_retain(args[4]);
VN_OWN Val vn_t2552 = rt_retain(args[5]);
int vn_t2553 = 0;
if (!vn_t2553) {
VN_OWN Val v_970 = rt_retain(vn_t2547);
VN_OWN Val v_971 = rt_retain(vn_t2548);
VN_OWN Val v_972 = rt_retain(vn_t2549);
VN_OWN Val v_973 = rt_retain(vn_t2550);
VN_OWN Val v_974 = rt_retain(vn_t2551);
VN_OWN Val v_975 = rt_retain(vn_t2552);
vn_t2553 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2554 = rt_retain(v_971);
VN_OWN Val vn_t2555 = rt_retain(v_972);
rt_retain(vn_bool(rt_ge(vn_t2554, vn_t2555)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_976 = ({
VN_OWN Val vn_t2556 = ({
VN_OWN Val vn_t2557 = rt_retain(v_970);
VN_OWN Val vn_t2558 = rt_retain(v_971);
rt_array_get(vn_t2557, vn_t2558);
});
VN_OWN Val vn_t2559 = rt_retain(v_973);
VN_OWN Val vn_t2560 = rt_retain(v_974);
VN_OWN Val vn_t2561 = rt_retain(v_975);
rt_call_top(fn_291_rowFlattenInto, 4, (Val[]){vn_t2556, vn_t2559, vn_t2560, vn_t2561});
});
Val vn_ta_0 = rt_retain(v_970);
Val vn_ta_1 = ({
VN_OWN Val vn_t2562 = rt_retain(v_971);
VN_OWN Val vn_t2563 = rt_int((int64_t)1LL);
rt_add(vn_t2562, vn_t2563);
});
Val vn_ta_2 = rt_retain(v_972);
Val vn_ta_3 = rt_retain(v_973);
Val vn_ta_4 = rt_retain(v_974);
Val vn_ta_5 = rt_retain(v_975);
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
if (!vn_t2553) rt_match_fail();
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
Val fn_294_rowArrayHasId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2564 = rt_retain(args[0]);
VN_OWN Val vn_t2565 = rt_retain(args[1]);
int vn_t2566 = 0;
if (!vn_t2566) {
VN_OWN Val v_977 = rt_retain(vn_t2564);
VN_OWN Val v_978 = rt_retain(vn_t2565);
vn_t2566 = 1;
{
{
VN_OWN Val vn_t2567 = rt_retain(v_977);
VN_OWN Val vn_t2568 = rt_retain(v_978);
VN_OWN Val vn_t2569 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2570 = ({
VN_OWN Val vn_t2571 = rt_retain(v_977);
rt_array_length(vn_t2571);
});
vn_result = rt_tail_make(fn_295_rowArrayHasIdGo, 4, (Val[]){vn_t2567, vn_t2568, vn_t2569, vn_t2570});
}
goto vn_loop_done;

}

}
if (!vn_t2566) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_295_rowArrayHasIdGo(Val *env, Val *args) {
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
VN_OWN Val vn_t2572 = rt_retain(args[0]);
VN_OWN Val vn_t2573 = rt_retain(args[1]);
VN_OWN Val vn_t2574 = rt_retain(args[2]);
VN_OWN Val vn_t2575 = rt_retain(args[3]);
int vn_t2576 = 0;
if (!vn_t2576) {
VN_OWN Val v_979 = rt_retain(vn_t2572);
VN_OWN Val v_980 = rt_retain(vn_t2573);
VN_OWN Val v_981 = rt_retain(vn_t2574);
VN_OWN Val v_982 = rt_retain(vn_t2575);
vn_t2576 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2577 = rt_retain(v_981);
VN_OWN Val vn_t2578 = rt_retain(v_982);
rt_retain(vn_bool(rt_ge(vn_t2577, vn_t2578)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2579 = ({
VN_OWN Val vn_t2581 = rt_retain(v_979);
VN_OWN Val vn_t2582 = rt_retain(v_981);
rt_array_get(vn_t2581, vn_t2582);
});
VN_OWN Val vn_t2580 = rt_retain(v_980);
rt_retain(vn_bool(rt_eq(vn_t2579, vn_t2580)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_979);
Val vn_ta_1 = rt_retain(v_980);
Val vn_ta_2 = ({
VN_OWN Val vn_t2583 = rt_retain(v_981);
VN_OWN Val vn_t2584 = rt_int((int64_t)1LL);
rt_add(vn_t2583, vn_t2584);
});
Val vn_ta_3 = rt_retain(v_982);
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
if (!vn_t2576) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_296_rowSubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2585 = rt_retain(args[0]);
VN_OWN Val vn_t2586 = rt_retain(args[1]);
int vn_t2587 = 0;
if (!vn_t2587) {
VN_OWN Val v_983 = rt_retain(vn_t2585);
VN_OWN Val v_984 = rt_retain(vn_t2586);
vn_t2587 = 1;
{
{ VN_OWN Val v_985 = ({
VN_OWN Val vn_t2588 = rt_retain(v_983);
rt_call_top(fn_290_rowFlatten, 1, (Val[]){vn_t2588});
});
{ VN_OWN Val v_986 = ({
VN_OWN Val vn_t2589 = rt_retain(v_984);
rt_call_top(fn_290_rowFlatten, 1, (Val[]){vn_t2589});
});
{ VN_OWN Val v_987 = ({
VN_OWN Val vn_t2590 = rt_retain(g_ctor_0);
rt_array_new(vn_t2590);
});
{ VN_OWN Val v_988 = ({
VN_OWN Val vn_t2591 = ({
VN_OWN Val vn_t2592 = rt_retain(v_985);
rt_retain(rt_rec_get(vn_t2592, 31));
});
rt_map_keys(vn_t2591);
});
{ VN_OWN Val v_989 = ({
VN_OWN Val vn_t2593 = rt_retain(v_988);
VN_OWN Val vn_t2594 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2595 = ({
VN_OWN Val vn_t2596 = rt_retain(v_988);
rt_array_length(vn_t2596);
});
VN_OWN Val vn_t2597 = ({
VN_OWN Val vn_t2598 = rt_retain(v_986);
rt_retain(rt_rec_get(vn_t2598, 31));
});
VN_OWN Val vn_t2599 = rt_retain(v_987);
rt_call_top(fn_297_rowCollectExtraLabels, 5, (Val[]){vn_t2593, vn_t2594, vn_t2595, vn_t2597, vn_t2599});
});
{ VN_OWN Val v_990 = ({
VN_OWN Val vn_t2600 = rt_retain(g_ctor_0);
rt_array_new(vn_t2600);
});
{ VN_OWN Val v_991 = ({
VN_OWN Val vn_t2601 = ({
VN_OWN Val vn_t2602 = rt_retain(v_985);
rt_retain(rt_rec_get(vn_t2602, 32));
});
VN_OWN Val vn_t2603 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2604 = ({
VN_OWN Val vn_t2605 = ({
VN_OWN Val vn_t2606 = rt_retain(v_985);
rt_retain(rt_rec_get(vn_t2606, 32));
});
rt_array_length(vn_t2605);
});
VN_OWN Val vn_t2607 = ({
VN_OWN Val vn_t2608 = rt_retain(v_986);
rt_retain(rt_rec_get(vn_t2608, 32));
});
VN_OWN Val vn_t2609 = rt_retain(v_990);
rt_call_top(fn_298_rowCollectExtraTails, 5, (Val[]){vn_t2601, vn_t2603, vn_t2604, vn_t2607, vn_t2609});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2610 = ({
VN_OWN Val vn_t2612 = rt_retain(v_987);
rt_array_length(vn_t2612);
});
VN_OWN Val vn_t2611 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2610, vn_t2611)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2613 = ({
VN_OWN Val vn_t2615 = rt_retain(v_990);
rt_array_length(vn_t2615);
});
VN_OWN Val vn_t2614 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2613, vn_t2614)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_992 = ({
VN_OWN Val vn_t2616 = ({
VN_OWN Val vn_t2617 = rt_retain(v_986);
rt_retain(rt_rec_get(vn_t2617, 32));
});
VN_OWN Val vn_t2618 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2619 = ({
VN_OWN Val vn_t2620 = ({
VN_OWN Val vn_t2621 = rt_retain(v_986);
rt_retain(rt_rec_get(vn_t2621, 32));
});
rt_array_length(vn_t2620);
});
rt_call_top(fn_300_rowFindFlexTail, 3, (Val[]){vn_t2616, vn_t2618, vn_t2619});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2622 = rt_retain(v_992);
VN_OWN Val vn_t2623 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t2622, vn_t2623)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_993 = ({
VN_OWN Val vn_t2624 = rt_retain(g_ctor_0);
rt_map_new(vn_t2624);
});
{ VN_OWN Val v_994 = ({
VN_OWN Val vn_t2625 = rt_retain(v_987);
VN_OWN Val vn_t2626 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2627 = ({
VN_OWN Val vn_t2628 = rt_retain(v_987);
rt_array_length(vn_t2628);
});
VN_OWN Val vn_t2629 = rt_retain(v_993);
rt_call_top(fn_299_rowMarkLabels, 4, (Val[]){vn_t2625, vn_t2626, vn_t2627, vn_t2629});
});
{ VN_OWN Val v_995 = ({
VN_OWN Val vn_t2630 = rt_retain(v_993);
VN_OWN Val vn_t2631 = rt_retain(v_990);
rt_call_top(fn_258_tyRowId, 2, (Val[]){vn_t2630, vn_t2631});
});
{ VN_OWN Val v_996 = ({
VN_OWN Val vn_t2632 = rt_retain(v_992);
VN_OWN Val vn_t2633 = rt_retain(v_995);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t2632, vn_t2633});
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
if (!vn_t2587) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_297_rowCollectExtraLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2634 = rt_retain(args[0]);
VN_OWN Val vn_t2635 = rt_retain(args[1]);
VN_OWN Val vn_t2636 = rt_retain(args[2]);
VN_OWN Val vn_t2637 = rt_retain(args[3]);
VN_OWN Val vn_t2638 = rt_retain(args[4]);
int vn_t2639 = 0;
if (!vn_t2639) {
VN_OWN Val v_997 = rt_retain(vn_t2634);
VN_OWN Val v_998 = rt_retain(vn_t2635);
VN_OWN Val v_999 = rt_retain(vn_t2636);
VN_OWN Val v_1000 = rt_retain(vn_t2637);
VN_OWN Val v_1001 = rt_retain(vn_t2638);
vn_t2639 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2640 = rt_retain(v_998);
VN_OWN Val vn_t2641 = rt_retain(v_999);
rt_retain(vn_bool(rt_ge(vn_t2640, vn_t2641)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1002 = ({
VN_OWN Val vn_t2642 = rt_retain(v_997);
VN_OWN Val vn_t2643 = rt_retain(v_998);
rt_array_get(vn_t2642, vn_t2643);
});
{ VN_OWN Val v_1003 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2644 = rt_retain(v_1000);
VN_OWN Val vn_t2645 = rt_retain(v_1002);
rt_retain(vn_bool(rt_map_has(vn_t2644, vn_t2645)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t2646 = rt_retain(v_1001);
VN_OWN Val vn_t2647 = rt_retain(v_1002);
(rt_array_push(vn_t2646, vn_t2647), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_997);
Val vn_ta_1 = ({
VN_OWN Val vn_t2648 = rt_retain(v_998);
VN_OWN Val vn_t2649 = rt_int((int64_t)1LL);
rt_add(vn_t2648, vn_t2649);
});
Val vn_ta_2 = rt_retain(v_999);
Val vn_ta_3 = rt_retain(v_1000);
Val vn_ta_4 = rt_retain(v_1001);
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
if (!vn_t2639) rt_match_fail();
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
Val fn_298_rowCollectExtraTails(Val *env, Val *args) {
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
VN_OWN Val vn_t2650 = rt_retain(args[0]);
VN_OWN Val vn_t2651 = rt_retain(args[1]);
VN_OWN Val vn_t2652 = rt_retain(args[2]);
VN_OWN Val vn_t2653 = rt_retain(args[3]);
VN_OWN Val vn_t2654 = rt_retain(args[4]);
int vn_t2655 = 0;
if (!vn_t2655) {
VN_OWN Val v_1004 = rt_retain(vn_t2650);
VN_OWN Val v_1005 = rt_retain(vn_t2651);
VN_OWN Val v_1006 = rt_retain(vn_t2652);
VN_OWN Val v_1007 = rt_retain(vn_t2653);
VN_OWN Val v_1008 = rt_retain(vn_t2654);
vn_t2655 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2656 = rt_retain(v_1005);
VN_OWN Val vn_t2657 = rt_retain(v_1006);
rt_retain(vn_bool(rt_ge(vn_t2656, vn_t2657)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1009 = ({
VN_OWN Val vn_t2658 = ({
VN_OWN Val vn_t2659 = rt_retain(v_1004);
VN_OWN Val vn_t2660 = rt_retain(v_1005);
rt_array_get(vn_t2659, vn_t2660);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t2658});
});
{ VN_OWN Val v_1010 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2661 = ({
VN_OWN Val vn_t2663 = rt_retain(v_1007);
VN_OWN Val vn_t2664 = rt_retain(v_1009);
rt_call_top(fn_294_rowArrayHasId, 2, (Val[]){vn_t2663, vn_t2664});
});
VN_OWN Val vn_t2662 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2661, vn_t2662)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2665 = ({
VN_OWN Val vn_t2667 = rt_retain(v_1009);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2667});
});
VN_OWN Val vn_t2666 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2665, vn_t2666)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1011 = ({
VN_OWN Val vn_t2668 = rt_retain(v_1009);
VN_OWN Val vn_t2669 = ({
VN_OWN Val vn_t2670 = rt_retain(g_ctor_0);
rt_call_top(fn_259_tyEmptyRowId, 1, (Val[]){vn_t2670});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t2668, vn_t2669});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t2671 = rt_retain(v_1008);
VN_OWN Val vn_t2672 = rt_retain(v_1009);
(rt_array_push(vn_t2671, vn_t2672), rt_retain(g_ctor_0));
}));
}));
});
Val vn_ta_0 = rt_retain(v_1004);
Val vn_ta_1 = ({
VN_OWN Val vn_t2673 = rt_retain(v_1005);
VN_OWN Val vn_t2674 = rt_int((int64_t)1LL);
rt_add(vn_t2673, vn_t2674);
});
Val vn_ta_2 = rt_retain(v_1006);
Val vn_ta_3 = rt_retain(v_1007);
Val vn_ta_4 = rt_retain(v_1008);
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
if (!vn_t2655) rt_match_fail();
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
Val fn_299_rowMarkLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2675 = rt_retain(args[0]);
VN_OWN Val vn_t2676 = rt_retain(args[1]);
VN_OWN Val vn_t2677 = rt_retain(args[2]);
VN_OWN Val vn_t2678 = rt_retain(args[3]);
int vn_t2679 = 0;
if (!vn_t2679) {
VN_OWN Val v_1012 = rt_retain(vn_t2675);
VN_OWN Val v_1013 = rt_retain(vn_t2676);
VN_OWN Val v_1014 = rt_retain(vn_t2677);
VN_OWN Val v_1015 = rt_retain(vn_t2678);
vn_t2679 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2680 = rt_retain(v_1013);
VN_OWN Val vn_t2681 = rt_retain(v_1014);
rt_retain(vn_bool(rt_ge(vn_t2680, vn_t2681)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1016 = ({
VN_OWN Val vn_t2682 = rt_retain(v_1015);
VN_OWN Val vn_t2683 = ({
VN_OWN Val vn_t2684 = rt_retain(v_1012);
VN_OWN Val vn_t2685 = rt_retain(v_1013);
rt_array_get(vn_t2684, vn_t2685);
});
VN_OWN Val vn_t2686 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2682, vn_t2683, vn_t2686), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1012);
Val vn_ta_1 = ({
VN_OWN Val vn_t2687 = rt_retain(v_1013);
VN_OWN Val vn_t2688 = rt_int((int64_t)1LL);
rt_add(vn_t2687, vn_t2688);
});
Val vn_ta_2 = rt_retain(v_1014);
Val vn_ta_3 = rt_retain(v_1015);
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
if (!vn_t2679) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_300_rowFindFlexTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2689 = rt_retain(args[0]);
VN_OWN Val vn_t2690 = rt_retain(args[1]);
VN_OWN Val vn_t2691 = rt_retain(args[2]);
int vn_t2692 = 0;
if (!vn_t2692) {
VN_OWN Val v_1017 = rt_retain(vn_t2689);
VN_OWN Val v_1018 = rt_retain(vn_t2690);
VN_OWN Val v_1019 = rt_retain(vn_t2691);
vn_t2692 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2693 = rt_retain(v_1018);
VN_OWN Val vn_t2694 = rt_retain(v_1019);
rt_retain(vn_bool(rt_ge(vn_t2693, vn_t2694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2695 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2696 = rt_int((int64_t)1LL);
rt_sub(vn_t2695, vn_t2696);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1020 = ({
VN_OWN Val vn_t2697 = ({
VN_OWN Val vn_t2698 = rt_retain(v_1017);
VN_OWN Val vn_t2699 = rt_retain(v_1018);
rt_array_get(vn_t2698, vn_t2699);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t2697});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2700 = ({
VN_OWN Val vn_t2702 = rt_retain(v_1020);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2702});
});
VN_OWN Val vn_t2701 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2700, vn_t2701)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1020);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1017);
Val vn_ta_1 = ({
VN_OWN Val vn_t2703 = rt_retain(v_1018);
VN_OWN Val vn_t2704 = rt_int((int64_t)1LL);
rt_add(vn_t2703, vn_t2704);
});
Val vn_ta_2 = rt_retain(v_1019);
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
if (!vn_t2692) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_301_tyUnifyRows(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2705 = rt_retain(args[0]);
VN_OWN Val vn_t2706 = rt_retain(args[1]);
int vn_t2707 = 0;
if (!vn_t2707) {
VN_OWN Val v_1021 = rt_retain(vn_t2705);
VN_OWN Val v_1022 = rt_retain(vn_t2706);
vn_t2707 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2708 = ({
VN_OWN Val vn_t2710 = rt_retain(v_1021);
VN_OWN Val vn_t2711 = rt_retain(v_1022);
rt_call_top(fn_296_rowSubsume, 2, (Val[]){vn_t2710, vn_t2711});
});
VN_OWN Val vn_t2709 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2708, vn_t2709)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2712 = rt_retain(v_1022);
VN_OWN Val vn_t2713 = rt_retain(v_1021);
vn_result = rt_tail_make(fn_296_rowSubsume, 2, (Val[]){vn_t2712, vn_t2713});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t2707) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_302_tyPlusType(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2714 = rt_retain(args[0]);
VN_OWN Val vn_t2715 = rt_retain(args[1]);
int vn_t2716 = 0;
if (!vn_t2716) {
VN_OWN Val v_1023 = rt_retain(vn_t2714);
VN_OWN Val v_1024 = rt_retain(vn_t2715);
vn_t2716 = 1;
{
{ VN_OWN Val v_1025 = ({
VN_OWN Val vn_t2717 = rt_retain(v_1023);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2717});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2718 = ({
VN_OWN Val vn_t2720 = rt_retain(v_1025);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2720});
});
VN_OWN Val vn_t2719 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t2718, vn_t2719)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1026 = ({
VN_OWN Val vn_t2721 = rt_retain(v_1025);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2721});
});
{ VN_OWN Val v_1027 = ({
VN_OWN Val vn_t2722 = ({
VN_OWN Val vn_t2723 = rt_retain(v_1026);
VN_OWN Val vn_t2724 = rt_int((int64_t)1LL);
rt_array_get(vn_t2723, vn_t2724);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t2722});
});
{ VN_OWN Val v_1028 = ({
VN_OWN Val vn_t2725 = rt_retain(v_1026);
VN_OWN Val vn_t2726 = rt_int((int64_t)2LL);
rt_array_get(vn_t2725, vn_t2726);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2727 = rt_retain(v_1027);
VN_OWN Val vn_t2728 = rt_str_new("Zero", 4);
rt_retain(vn_bool(rt_eq(vn_t2727, vn_t2728)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2729 = rt_retain(v_1024);
vn_result = rt_tail_make(fn_303_tyNormalize, 1, (Val[]){vn_t2729});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2730 = rt_retain(v_1027);
VN_OWN Val vn_t2731 = rt_str_new("Succ", 4);
rt_retain(vn_bool(rt_eq(vn_t2730, vn_t2731)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2732 = ({
VN_OWN Val vn_t2734 = rt_retain(v_1028);
rt_array_length(vn_t2734);
});
VN_OWN Val vn_t2733 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2732, vn_t2733)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2735 = ({
VN_OWN Val vn_t2736 = rt_retain(v_1026);
VN_OWN Val vn_t2737 = rt_int((int64_t)1LL);
rt_array_get(vn_t2736, vn_t2737);
});
VN_OWN Val vn_t2738 = ({
VN_OWN Val vn_t2739 = ({
VN_OWN Val vn_t2740 = ({
VN_OWN Val vn_t2741 = rt_retain(v_1028);
VN_OWN Val vn_t2742 = rt_int((int64_t)0LL);
rt_array_get(vn_t2741, vn_t2742);
});
VN_OWN Val vn_t2743 = rt_retain(v_1024);
rt_call_top(fn_302_tyPlusType, 2, (Val[]){vn_t2740, vn_t2743});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t2739});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t2735, vn_t2738});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2744 = rt_str_new("Plus", 4);
VN_OWN Val vn_t2745 = ({
VN_OWN Val vn_t2746 = rt_retain(v_1025);
VN_OWN Val vn_t2747 = ({
VN_OWN Val vn_t2748 = rt_retain(v_1024);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2748});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t2746, vn_t2747});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t2744, vn_t2745});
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
VN_OWN Val vn_t2749 = rt_str_new("Plus", 4);
VN_OWN Val vn_t2750 = ({
VN_OWN Val vn_t2751 = rt_retain(v_1025);
VN_OWN Val vn_t2752 = ({
VN_OWN Val vn_t2753 = rt_retain(v_1024);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2753});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t2751, vn_t2752});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t2749, vn_t2750});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t2716) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_303_tyNormalize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2754 = rt_retain(args[0]);
int vn_t2755 = 0;
if (!vn_t2755) {
VN_OWN Val v_1029 = rt_retain(vn_t2754);
vn_t2755 = 1;
{
{ VN_OWN Val v_1030 = ({
VN_OWN Val vn_t2756 = rt_retain(v_1029);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t2756});
});
{ VN_OWN Val v_1031 = ({
VN_OWN Val vn_t2757 = rt_retain(v_1030);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2757});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2758 = rt_retain(v_1031);
VN_OWN Val vn_t2759 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2758, vn_t2759)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1032 = ({
VN_OWN Val vn_t2760 = rt_retain(v_1030);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2760});
});
{ VN_OWN Val v_1033 = ({
VN_OWN Val vn_t2761 = ({
VN_OWN Val vn_t2762 = rt_retain(v_1032);
VN_OWN Val vn_t2763 = rt_int((int64_t)1LL);
rt_array_get(vn_t2762, vn_t2763);
});
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2761});
});
{ VN_OWN Val v_1034 = ({
VN_OWN Val vn_t2764 = ({
VN_OWN Val vn_t2765 = rt_retain(v_1032);
VN_OWN Val vn_t2766 = rt_int((int64_t)2LL);
rt_array_get(vn_t2765, vn_t2766);
});
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2764});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2767 = ({
VN_OWN Val vn_t2769 = rt_retain(v_1033);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2769});
});
VN_OWN Val vn_t2768 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2767, vn_t2768)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1035 = ({
VN_OWN Val vn_t2770 = rt_retain(v_1033);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2770});
});
{ VN_OWN Val v_1036 = ({
VN_OWN Val vn_t2771 = rt_retain(v_1035);
VN_OWN Val vn_t2772 = rt_int((int64_t)2LL);
rt_array_get(vn_t2771, vn_t2772);
});
{ VN_OWN Val v_1037 = ({
VN_OWN Val vn_t2773 = rt_retain(g_ctor_0);
rt_array_new(vn_t2773);
});
{ VN_OWN Val v_1038 = ({
VN_OWN Val vn_t2774 = rt_retain(v_1036);
VN_OWN Val vn_t2775 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2776 = ({
VN_OWN Val vn_t2777 = rt_retain(v_1036);
rt_array_length(vn_t2777);
});
VN_OWN Val vn_t2778 = rt_retain(v_1037);
rt_call_top(fn_156_copyArrayRange, 4, (Val[]){vn_t2774, vn_t2775, vn_t2776, vn_t2778});
});
{ VN_OWN Val v_1039 = ({
VN_OWN Val vn_t2779 = rt_retain(v_1037);
VN_OWN Val vn_t2780 = rt_retain(v_1034);
(rt_array_push(vn_t2779, vn_t2780), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t2781 = ({
VN_OWN Val vn_t2782 = rt_retain(v_1035);
VN_OWN Val vn_t2783 = rt_int((int64_t)1LL);
rt_array_get(vn_t2782, vn_t2783);
});
VN_OWN Val vn_t2784 = rt_retain(v_1037);
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t2781, vn_t2784});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_1040 = ({
VN_OWN Val vn_t2785 = rt_retain(v_1033);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2785});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2786 = rt_retain(v_1040);
VN_OWN Val vn_t2787 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2786, vn_t2787)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2788 = rt_retain(v_1040);
VN_OWN Val vn_t2789 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t2788, vn_t2789)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1041 = ({
VN_OWN Val vn_t2790 = rt_retain(v_1030);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2790});
});
{ VN_OWN Val v_1042 = ({
VN_OWN Val vn_t2791 = rt_retain(v_1041);
VN_OWN Val vn_t2792 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2793 = rt_retain(v_1033);
(rt_array_set(vn_t2791, vn_t2792, vn_t2793), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1043 = ({
VN_OWN Val vn_t2794 = rt_retain(v_1041);
VN_OWN Val vn_t2795 = rt_int((int64_t)2LL);
VN_OWN Val vn_t2796 = rt_retain(v_1034);
(rt_array_set(vn_t2794, vn_t2795, vn_t2796), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1030);
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t2797 = rt_retain(v_1033);
VN_OWN Val vn_t2798 = rt_retain(v_1034);
vn_result = rt_tail_make(fn_255_tyAppId, 2, (Val[]){vn_t2797, vn_t2798});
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
VN_OWN Val vn_t2799 = rt_retain(v_1031);
VN_OWN Val vn_t2800 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t2799, vn_t2800)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1044 = ({
VN_OWN Val vn_t2801 = rt_retain(v_1030);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2801});
});
{ VN_OWN Val v_1045 = ({
VN_OWN Val vn_t2802 = ({
VN_OWN Val vn_t2803 = rt_retain(v_1044);
VN_OWN Val vn_t2804 = rt_int((int64_t)1LL);
rt_array_get(vn_t2803, vn_t2804);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t2802});
});
{ VN_OWN Val v_1046 = ({
VN_OWN Val vn_t2805 = rt_retain(v_1044);
VN_OWN Val vn_t2806 = rt_int((int64_t)2LL);
rt_array_get(vn_t2805, vn_t2806);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2807 = rt_retain(v_1045);
VN_OWN Val vn_t2808 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t2807, vn_t2808)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2809 = ({
VN_OWN Val vn_t2811 = rt_retain(v_1046);
rt_array_length(vn_t2811);
});
VN_OWN Val vn_t2810 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t2809, vn_t2810)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2812 = ({
VN_OWN Val vn_t2813 = ({
VN_OWN Val vn_t2814 = rt_retain(v_1046);
VN_OWN Val vn_t2815 = rt_int((int64_t)0LL);
rt_array_get(vn_t2814, vn_t2815);
});
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2813});
});
VN_OWN Val vn_t2816 = ({
VN_OWN Val vn_t2817 = ({
VN_OWN Val vn_t2818 = rt_retain(v_1046);
VN_OWN Val vn_t2819 = rt_int((int64_t)1LL);
rt_array_get(vn_t2818, vn_t2819);
});
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2817});
});
vn_result = rt_tail_make(fn_302_tyPlusType, 2, (Val[]){vn_t2812, vn_t2816});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1030);
goto vn_loop_done;

}
}

}

}

}

} else {
vn_result = rt_retain(v_1030);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t2755) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_304_isIntNatTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2820 = rt_retain(args[0]);
VN_OWN Val vn_t2821 = rt_retain(args[1]);
int vn_t2822 = 0;
if (!vn_t2822) {
VN_OWN Val v_1047 = rt_retain(vn_t2820);
VN_OWN Val v_1048 = rt_retain(vn_t2821);
vn_t2822 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2823 = ({
VN_OWN Val vn_t2825 = rt_retain(v_1047);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2825});
});
VN_OWN Val vn_t2824 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2823, vn_t2824)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2826 = ({
VN_OWN Val vn_t2828 = rt_retain(v_1048);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2828});
});
VN_OWN Val vn_t2827 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2826, vn_t2827)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1049 = ({
VN_OWN Val vn_t2829 = ({
VN_OWN Val vn_t2830 = ({
VN_OWN Val vn_t2831 = rt_retain(v_1047);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2831});
});
VN_OWN Val vn_t2832 = rt_int((int64_t)1LL);
rt_array_get(vn_t2830, vn_t2832);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t2829});
});
{ VN_OWN Val v_1050 = ({
VN_OWN Val vn_t2833 = ({
VN_OWN Val vn_t2834 = ({
VN_OWN Val vn_t2835 = rt_retain(v_1048);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2835});
});
VN_OWN Val vn_t2836 = rt_int((int64_t)1LL);
rt_array_get(vn_t2834, vn_t2836);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t2833});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2837 = rt_retain(v_1049);
VN_OWN Val vn_t2838 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t2837, vn_t2838)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2839 = rt_retain(v_1050);
VN_OWN Val vn_t2840 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t2839, vn_t2840)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2841 = rt_retain(v_1049);
VN_OWN Val vn_t2842 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t2841, vn_t2842)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2843 = rt_retain(v_1050);
VN_OWN Val vn_t2844 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t2843, vn_t2844)));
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
if (!vn_t2822) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_305_isListVecTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2845 = rt_retain(args[0]);
VN_OWN Val vn_t2846 = rt_retain(args[1]);
int vn_t2847 = 0;
if (!vn_t2847) {
VN_OWN Val v_1051 = rt_retain(vn_t2845);
VN_OWN Val v_1052 = rt_retain(vn_t2846);
vn_t2847 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2848 = ({
VN_OWN Val vn_t2850 = rt_retain(v_1051);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2850});
});
VN_OWN Val vn_t2849 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2848, vn_t2849)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2851 = ({
VN_OWN Val vn_t2853 = rt_retain(v_1051);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2853});
});
VN_OWN Val vn_t2852 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_ne(vn_t2851, vn_t2852)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2854 = ({
VN_OWN Val vn_t2856 = rt_retain(v_1052);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2856});
});
VN_OWN Val vn_t2855 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2854, vn_t2855)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2857 = ({
VN_OWN Val vn_t2859 = rt_retain(v_1052);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2859});
});
VN_OWN Val vn_t2858 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_ne(vn_t2857, vn_t2858)));
})) : rt_retain(g_ctor_1);
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1053 = ({
VN_OWN Val vn_t2860 = ({
VN_OWN Val vn_t2861 = ({
VN_OWN Val vn_t2862 = rt_retain(v_1051);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2862});
});
VN_OWN Val vn_t2863 = rt_int((int64_t)1LL);
rt_array_get(vn_t2861, vn_t2863);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t2860});
});
{ VN_OWN Val v_1054 = ({
VN_OWN Val vn_t2864 = ({
VN_OWN Val vn_t2865 = ({
VN_OWN Val vn_t2866 = rt_retain(v_1052);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2866});
});
VN_OWN Val vn_t2867 = rt_int((int64_t)1LL);
rt_array_get(vn_t2865, vn_t2867);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t2864});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2868 = rt_retain(v_1053);
VN_OWN Val vn_t2869 = rt_str_new("List", 4);
rt_retain(vn_bool(rt_eq(vn_t2868, vn_t2869)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2870 = rt_retain(v_1054);
VN_OWN Val vn_t2871 = rt_str_new("Vec", 3);
rt_retain(vn_bool(rt_eq(vn_t2870, vn_t2871)));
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
if (!vn_t2847) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_306_tySubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2872 = rt_retain(args[0]);
VN_OWN Val vn_t2873 = rt_retain(args[1]);
int vn_t2874 = 0;
if (!vn_t2874) {
VN_OWN Val v_1055 = rt_retain(vn_t2872);
VN_OWN Val v_1056 = rt_retain(vn_t2873);
vn_t2874 = 1;
{
{ VN_OWN Val v_1057 = ({
VN_OWN Val vn_t2875 = rt_retain(v_1055);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2875});
});
{ VN_OWN Val v_1058 = ({
VN_OWN Val vn_t2876 = rt_retain(v_1056);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2876});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2877 = rt_retain(v_1057);
VN_OWN Val vn_t2878 = rt_retain(v_1058);
rt_retain(vn_bool(rt_eq(vn_t2877, vn_t2878)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1059 = ({
VN_OWN Val vn_t2879 = rt_retain(v_1057);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2879});
});
{ VN_OWN Val v_1060 = ({
VN_OWN Val vn_t2880 = rt_retain(v_1058);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t2880});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2881 = rt_retain(v_1059);
VN_OWN Val vn_t2882 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2881, vn_t2882)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2883 = rt_retain(v_1060);
VN_OWN Val vn_t2884 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2883, vn_t2884)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2885 = ({
VN_OWN Val vn_t2887 = rt_retain(v_1057);
VN_OWN Val vn_t2888 = rt_retain(v_1058);
rt_call_top(fn_304_isIntNatTyCon, 2, (Val[]){vn_t2887, vn_t2888});
});
VN_OWN Val vn_t2886 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2885, vn_t2886)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2889 = ({
VN_OWN Val vn_t2891 = rt_retain(v_1057);
VN_OWN Val vn_t2892 = rt_retain(v_1058);
rt_call_top(fn_305_isListVecTyCon, 2, (Val[]){vn_t2891, vn_t2892});
});
VN_OWN Val vn_t2890 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2889, vn_t2890)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2893 = rt_retain(v_1059);
VN_OWN Val vn_t2894 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t2893, vn_t2894)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2895 = rt_retain(v_1060);
VN_OWN Val vn_t2896 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t2895, vn_t2896)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1061 = ({
VN_OWN Val vn_t2897 = rt_retain(v_1057);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2897});
});
{ VN_OWN Val v_1062 = ({
VN_OWN Val vn_t2898 = rt_retain(v_1058);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2898});
});
{ VN_OWN Val v_1063 = ({
VN_OWN Val vn_t2899 = ({
VN_OWN Val vn_t2900 = rt_retain(v_1061);
VN_OWN Val vn_t2901 = rt_int((int64_t)1LL);
rt_array_get(vn_t2900, vn_t2901);
});
VN_OWN Val vn_t2902 = ({
VN_OWN Val vn_t2903 = rt_retain(v_1062);
VN_OWN Val vn_t2904 = rt_int((int64_t)1LL);
rt_array_get(vn_t2903, vn_t2904);
});
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t2899, vn_t2902});
});
{ VN_OWN Val v_1064 = ({
VN_OWN Val vn_t2905 = ({
VN_OWN Val vn_t2906 = rt_retain(v_1061);
VN_OWN Val vn_t2907 = rt_int((int64_t)2LL);
rt_array_get(vn_t2906, vn_t2907);
});
VN_OWN Val vn_t2908 = ({
VN_OWN Val vn_t2909 = rt_retain(v_1062);
VN_OWN Val vn_t2910 = rt_int((int64_t)2LL);
rt_array_get(vn_t2909, vn_t2910);
});
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t2905, vn_t2908});
});
{ VN_OWN Val v_1065 = ({
VN_OWN Val vn_t2911 = ({
VN_OWN Val vn_t2912 = rt_retain(v_1061);
VN_OWN Val vn_t2913 = rt_int((int64_t)3LL);
rt_array_get(vn_t2912, vn_t2913);
});
VN_OWN Val vn_t2914 = ({
VN_OWN Val vn_t2915 = rt_retain(v_1062);
VN_OWN Val vn_t2916 = rt_int((int64_t)3LL);
rt_array_get(vn_t2915, vn_t2916);
});
rt_call_top(fn_296_rowSubsume, 2, (Val[]){vn_t2911, vn_t2914});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2917 = rt_retain(v_1065);
VN_OWN Val vn_t2918 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2917, vn_t2918)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2919 = rt_retain(v_1057);
VN_OWN Val vn_t2920 = rt_retain(v_1058);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t2919, vn_t2920});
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
VN_OWN Val vn_t2921 = rt_retain(v_1057);
VN_OWN Val vn_t2922 = rt_retain(v_1058);
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t2921, vn_t2922});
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
if (!vn_t2874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_307_tyUnify(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2923 = rt_retain(args[0]);
VN_OWN Val vn_t2924 = rt_retain(args[1]);
int vn_t2925 = 0;
if (!vn_t2925) {
VN_OWN Val v_1066 = rt_retain(vn_t2923);
VN_OWN Val v_1067 = rt_retain(vn_t2924);
vn_t2925 = 1;
{
{ VN_OWN Val v_1068 = ({
VN_OWN Val vn_t2926 = rt_retain(v_1066);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2926});
});
{ VN_OWN Val v_1069 = ({
VN_OWN Val vn_t2927 = rt_retain(v_1067);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t2927});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2928 = rt_retain(v_1068);
VN_OWN Val vn_t2929 = rt_retain(v_1069);
rt_retain(vn_bool(rt_eq(vn_t2928, vn_t2929)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1070 = ({
VN_OWN Val vn_t2930 = rt_retain(v_1068);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2930});
});
{ VN_OWN Val v_1071 = ({
VN_OWN Val vn_t2931 = rt_retain(v_1069);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t2931});
});
{ VN_OWN Val v_1072 = ({
VN_OWN Val vn_t2932 = rt_retain(v_1070);
VN_OWN Val vn_t2933 = rt_int((int64_t)0LL);
rt_array_get(vn_t2932, vn_t2933);
});
{ VN_OWN Val v_1073 = ({
VN_OWN Val vn_t2934 = rt_retain(v_1071);
VN_OWN Val vn_t2935 = rt_int((int64_t)0LL);
rt_array_get(vn_t2934, vn_t2935);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2936 = rt_retain(v_1072);
VN_OWN Val vn_t2937 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2936, vn_t2937)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2938 = rt_retain(v_1073);
VN_OWN Val vn_t2939 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2938, vn_t2939)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2940 = ({
VN_OWN Val vn_t2942 = rt_retain(v_1068);
VN_OWN Val vn_t2943 = rt_retain(v_1069);
rt_call_top(fn_304_isIntNatTyCon, 2, (Val[]){vn_t2942, vn_t2943});
});
VN_OWN Val vn_t2941 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2940, vn_t2941)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2944 = ({
VN_OWN Val vn_t2946 = rt_retain(v_1068);
VN_OWN Val vn_t2947 = rt_retain(v_1069);
rt_call_top(fn_305_isListVecTyCon, 2, (Val[]){vn_t2946, vn_t2947});
});
VN_OWN Val vn_t2945 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2944, vn_t2945)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2948 = rt_retain(v_1072);
VN_OWN Val vn_t2949 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2948, vn_t2949)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1074 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2950 = ({
VN_OWN Val vn_t2952 = rt_retain(v_1068);
VN_OWN Val vn_t2953 = rt_retain(v_1069);
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2952, vn_t2953});
});
VN_OWN Val vn_t2951 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2950, vn_t2951)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2954 = ({
VN_OWN Val vn_t2955 = ({
VN_OWN Val vn_t2957 = ({
VN_OWN Val vn_t2959 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2960 = ({
VN_OWN Val vn_t2961 = rt_retain(v_1068);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2961});
});
rt_str_concat(vn_t2959, vn_t2960);
});
VN_OWN Val vn_t2958 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2957, vn_t2958);
});
VN_OWN Val vn_t2956 = ({
VN_OWN Val vn_t2962 = rt_retain(v_1069);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2962});
});
rt_str_concat(vn_t2955, vn_t2956);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t2954});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1075 = ({
VN_OWN Val vn_t2963 = rt_retain(v_1068);
VN_OWN Val vn_t2964 = rt_retain(v_1069);
rt_call_top(fn_239_checkLitBind, 2, (Val[]){vn_t2963, vn_t2964});
});
{ VN_OWN Val v_1076 = ({
VN_OWN Val vn_t2965 = rt_retain(v_1068);
VN_OWN Val vn_t2966 = rt_retain(v_1069);
rt_call_top(fn_308_transferSpecLitMark, 2, (Val[]){vn_t2965, vn_t2966});
});
vn_result = ({
VN_OWN Val vn_t2967 = rt_retain(v_1070);
VN_OWN Val vn_t2968 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2969 = rt_retain(v_1069);
(rt_array_set(vn_t2967, vn_t2968, vn_t2969), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2970 = rt_retain(v_1073);
VN_OWN Val vn_t2971 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2970, vn_t2971)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1077 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2972 = ({
VN_OWN Val vn_t2974 = rt_retain(v_1069);
VN_OWN Val vn_t2975 = rt_retain(v_1068);
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t2974, vn_t2975});
});
VN_OWN Val vn_t2973 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2972, vn_t2973)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2976 = ({
VN_OWN Val vn_t2977 = ({
VN_OWN Val vn_t2979 = ({
VN_OWN Val vn_t2981 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2982 = ({
VN_OWN Val vn_t2983 = rt_retain(v_1069);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2983});
});
rt_str_concat(vn_t2981, vn_t2982);
});
VN_OWN Val vn_t2980 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2979, vn_t2980);
});
VN_OWN Val vn_t2978 = ({
VN_OWN Val vn_t2984 = rt_retain(v_1068);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t2984});
});
rt_str_concat(vn_t2977, vn_t2978);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t2976});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1078 = ({
VN_OWN Val vn_t2985 = rt_retain(v_1069);
VN_OWN Val vn_t2986 = rt_retain(v_1068);
rt_call_top(fn_239_checkLitBind, 2, (Val[]){vn_t2985, vn_t2986});
});
{ VN_OWN Val v_1079 = ({
VN_OWN Val vn_t2987 = rt_retain(v_1069);
VN_OWN Val vn_t2988 = rt_retain(v_1068);
rt_call_top(fn_308_transferSpecLitMark, 2, (Val[]){vn_t2987, vn_t2988});
});
vn_result = ({
VN_OWN Val vn_t2989 = rt_retain(v_1071);
VN_OWN Val vn_t2990 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2991 = rt_retain(v_1068);
(rt_array_set(vn_t2989, vn_t2990, vn_t2991), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2992 = rt_retain(v_1072);
VN_OWN Val vn_t2993 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2992, vn_t2993)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2994 = rt_retain(v_1073);
VN_OWN Val vn_t2995 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2994, vn_t2995)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1080 = ({
VN_OWN Val vn_t2996 = ({
VN_OWN Val vn_t2997 = rt_retain(v_1070);
VN_OWN Val vn_t2998 = rt_int((int64_t)1LL);
rt_array_get(vn_t2997, vn_t2998);
});
VN_OWN Val vn_t2999 = ({
VN_OWN Val vn_t3000 = rt_retain(v_1071);
VN_OWN Val vn_t3001 = rt_int((int64_t)1LL);
rt_array_get(vn_t3000, vn_t3001);
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t2996, vn_t2999});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3002 = rt_retain(v_1070);
VN_OWN Val vn_t3003 = rt_int((int64_t)2LL);
rt_array_get(vn_t3002, vn_t3003);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t3004 = rt_retain(v_1071);
VN_OWN Val vn_t3005 = rt_int((int64_t)2LL);
rt_array_get(vn_t3004, vn_t3005);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3006 = rt_retain(v_1072);
VN_OWN Val vn_t3007 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3006, vn_t3007)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3008 = rt_retain(v_1073);
VN_OWN Val vn_t3009 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3008, vn_t3009)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3010 = rt_retain(v_1068);
VN_OWN Val vn_t3011 = rt_retain(v_1070);
VN_OWN Val vn_t3012 = rt_retain(v_1069);
VN_OWN Val vn_t3013 = rt_retain(v_1071);
vn_result = rt_tail_make(fn_310_unifyTyAppTyCon, 4, (Val[]){vn_t3010, vn_t3011, vn_t3012, vn_t3013});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3014 = rt_retain(v_1072);
VN_OWN Val vn_t3015 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3014, vn_t3015)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3016 = rt_retain(v_1073);
VN_OWN Val vn_t3017 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3016, vn_t3017)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3018 = rt_retain(v_1069);
VN_OWN Val vn_t3019 = rt_retain(v_1071);
VN_OWN Val vn_t3020 = rt_retain(v_1068);
VN_OWN Val vn_t3021 = rt_retain(v_1070);
vn_result = rt_tail_make(fn_310_unifyTyAppTyCon, 4, (Val[]){vn_t3018, vn_t3019, vn_t3020, vn_t3021});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3022 = rt_retain(v_1072);
VN_OWN Val vn_t3023 = rt_retain(v_1073);
rt_retain(vn_bool(rt_ne(vn_t3022, vn_t3023)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3024 = rt_retain(v_1068);
VN_OWN Val vn_t3025 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3024, vn_t3025});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3026 = rt_retain(v_1072);
VN_OWN Val vn_t3027 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t3026, vn_t3027)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3028 = rt_retain(v_1068);
VN_OWN Val vn_t3029 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3028, vn_t3029});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3030 = rt_retain(v_1072);
VN_OWN Val vn_t3031 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3030, vn_t3031)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3032 = rt_retain(v_1073);
VN_OWN Val vn_t3033 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3032, vn_t3033)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1081 = ({
VN_OWN Val vn_t3034 = rt_retain(v_1070);
VN_OWN Val vn_t3035 = rt_int((int64_t)1LL);
rt_array_get(vn_t3034, vn_t3035);
});
{ VN_OWN Val v_1082 = ({
VN_OWN Val vn_t3036 = rt_retain(v_1071);
VN_OWN Val vn_t3037 = rt_int((int64_t)1LL);
rt_array_get(vn_t3036, vn_t3037);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3038 = rt_retain(v_1081);
VN_OWN Val vn_t3039 = rt_retain(v_1082);
rt_retain(vn_bool(rt_ne(vn_t3038, vn_t3039)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3040 = rt_retain(v_1068);
VN_OWN Val vn_t3041 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3040, vn_t3041});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1083 = ({
VN_OWN Val vn_t3042 = rt_retain(v_1070);
VN_OWN Val vn_t3043 = rt_int((int64_t)2LL);
rt_array_get(vn_t3042, vn_t3043);
});
{ VN_OWN Val v_1084 = ({
VN_OWN Val vn_t3044 = rt_retain(v_1071);
VN_OWN Val vn_t3045 = rt_int((int64_t)2LL);
rt_array_get(vn_t3044, vn_t3045);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3046 = ({
VN_OWN Val vn_t3048 = rt_retain(v_1083);
rt_array_length(vn_t3048);
});
VN_OWN Val vn_t3047 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3046, vn_t3047)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t3049 = ({
VN_OWN Val vn_t3051 = rt_retain(v_1084);
rt_array_length(vn_t3051);
});
VN_OWN Val vn_t3050 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3049, vn_t3050)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3052 = ({
VN_OWN Val vn_t3054 = rt_retain(v_1083);
rt_array_length(vn_t3054);
});
VN_OWN Val vn_t3053 = ({
VN_OWN Val vn_t3055 = rt_retain(v_1084);
rt_array_length(vn_t3055);
});
rt_retain(vn_bool(rt_ne(vn_t3052, vn_t3053)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3056 = rt_retain(v_1068);
VN_OWN Val vn_t3057 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3056, vn_t3057});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3058 = rt_retain(v_1083);
VN_OWN Val vn_t3059 = rt_retain(v_1084);
VN_OWN Val vn_t3060 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3061 = ({
VN_OWN Val vn_t3062 = rt_retain(v_1083);
rt_array_length(vn_t3062);
});
vn_result = rt_tail_make(fn_309_tyUnifyLists, 4, (Val[]){vn_t3058, vn_t3059, vn_t3060, vn_t3061});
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
VN_OWN Val vn_t3063 = rt_retain(v_1072);
VN_OWN Val vn_t3064 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3063, vn_t3064)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1085 = ({
VN_OWN Val vn_t3065 = rt_retain(v_1070);
VN_OWN Val vn_t3066 = rt_int((int64_t)1LL);
rt_array_get(vn_t3065, vn_t3066);
});
{ VN_OWN Val v_1086 = ({
VN_OWN Val vn_t3067 = rt_retain(v_1071);
VN_OWN Val vn_t3068 = rt_int((int64_t)1LL);
rt_array_get(vn_t3067, vn_t3068);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3069 = rt_retain(v_1085);
VN_OWN Val vn_t3070 = rt_retain(v_1086);
rt_retain(vn_bool(rt_ne(vn_t3069, vn_t3070)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3071 = rt_retain(v_1068);
VN_OWN Val vn_t3072 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3071, vn_t3072});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3073 = ({
VN_OWN Val vn_t3074 = rt_retain(v_1070);
VN_OWN Val vn_t3075 = rt_int((int64_t)2LL);
rt_array_get(vn_t3074, vn_t3075);
});
VN_OWN Val vn_t3076 = ({
VN_OWN Val vn_t3077 = rt_retain(v_1071);
VN_OWN Val vn_t3078 = rt_int((int64_t)2LL);
rt_array_get(vn_t3077, vn_t3078);
});
VN_OWN Val vn_t3079 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3080 = ({
VN_OWN Val vn_t3081 = ({
VN_OWN Val vn_t3082 = rt_retain(v_1070);
VN_OWN Val vn_t3083 = rt_int((int64_t)2LL);
rt_array_get(vn_t3082, vn_t3083);
});
rt_array_length(vn_t3081);
});
vn_result = rt_tail_make(fn_309_tyUnifyLists, 4, (Val[]){vn_t3073, vn_t3076, vn_t3079, vn_t3080});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3084 = rt_retain(v_1072);
VN_OWN Val vn_t3085 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t3084, vn_t3085)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1087 = ({
VN_OWN Val vn_t3086 = rt_retain(v_1070);
VN_OWN Val vn_t3087 = rt_int((int64_t)1LL);
rt_array_get(vn_t3086, vn_t3087);
});
{ VN_OWN Val v_1088 = ({
VN_OWN Val vn_t3088 = rt_retain(v_1071);
VN_OWN Val vn_t3089 = rt_int((int64_t)1LL);
rt_array_get(vn_t3088, vn_t3089);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3090 = rt_retain(v_1087);
VN_OWN Val vn_t3091 = rt_retain(v_1088);
rt_retain(vn_bool(rt_ne(vn_t3090, vn_t3091)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3092 = rt_retain(v_1068);
VN_OWN Val vn_t3093 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3092, vn_t3093});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3094 = ({
VN_OWN Val vn_t3096 = ({
VN_OWN Val vn_t3097 = rt_retain(v_1070);
VN_OWN Val vn_t3098 = rt_int((int64_t)2LL);
rt_array_get(vn_t3097, vn_t3098);
});
rt_array_length(vn_t3096);
});
VN_OWN Val vn_t3095 = ({
VN_OWN Val vn_t3099 = ({
VN_OWN Val vn_t3100 = rt_retain(v_1071);
VN_OWN Val vn_t3101 = rt_int((int64_t)2LL);
rt_array_get(vn_t3100, vn_t3101);
});
rt_array_length(vn_t3099);
});
rt_retain(vn_bool(rt_ne(vn_t3094, vn_t3095)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3102 = rt_retain(v_1068);
VN_OWN Val vn_t3103 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3102, vn_t3103});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3104 = ({
VN_OWN Val vn_t3105 = rt_retain(v_1070);
VN_OWN Val vn_t3106 = rt_int((int64_t)2LL);
rt_array_get(vn_t3105, vn_t3106);
});
VN_OWN Val vn_t3107 = ({
VN_OWN Val vn_t3108 = rt_retain(v_1071);
VN_OWN Val vn_t3109 = rt_int((int64_t)2LL);
rt_array_get(vn_t3108, vn_t3109);
});
VN_OWN Val vn_t3110 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3111 = ({
VN_OWN Val vn_t3112 = ({
VN_OWN Val vn_t3113 = rt_retain(v_1070);
VN_OWN Val vn_t3114 = rt_int((int64_t)2LL);
rt_array_get(vn_t3113, vn_t3114);
});
rt_array_length(vn_t3112);
});
vn_result = rt_tail_make(fn_309_tyUnifyLists, 4, (Val[]){vn_t3104, vn_t3107, vn_t3110, vn_t3111});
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
VN_OWN Val vn_t3115 = rt_retain(v_1072);
VN_OWN Val vn_t3116 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3115, vn_t3116)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1089 = ({
VN_OWN Val vn_t3117 = ({
VN_OWN Val vn_t3118 = rt_retain(v_1070);
VN_OWN Val vn_t3119 = rt_int((int64_t)1LL);
rt_array_get(vn_t3118, vn_t3119);
});
VN_OWN Val vn_t3120 = ({
VN_OWN Val vn_t3121 = rt_retain(v_1071);
VN_OWN Val vn_t3122 = rt_int((int64_t)1LL);
rt_array_get(vn_t3121, vn_t3122);
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t3117, vn_t3120});
});
{ VN_OWN Val v_1090 = ({
VN_OWN Val vn_t3123 = ({
VN_OWN Val vn_t3124 = rt_retain(v_1070);
VN_OWN Val vn_t3125 = rt_int((int64_t)2LL);
rt_array_get(vn_t3124, vn_t3125);
});
VN_OWN Val vn_t3126 = ({
VN_OWN Val vn_t3127 = rt_retain(v_1071);
VN_OWN Val vn_t3128 = rt_int((int64_t)2LL);
rt_array_get(vn_t3127, vn_t3128);
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t3123, vn_t3126});
});
{
VN_OWN Val vn_t3129 = ({
VN_OWN Val vn_t3130 = rt_retain(v_1070);
VN_OWN Val vn_t3131 = rt_int((int64_t)3LL);
rt_array_get(vn_t3130, vn_t3131);
});
VN_OWN Val vn_t3132 = ({
VN_OWN Val vn_t3133 = rt_retain(v_1071);
VN_OWN Val vn_t3134 = rt_int((int64_t)3LL);
rt_array_get(vn_t3133, vn_t3134);
});
vn_result = rt_tail_make(fn_301_tyUnifyRows, 2, (Val[]){vn_t3129, vn_t3132});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3135 = rt_retain(v_1072);
VN_OWN Val vn_t3136 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t3135, vn_t3136)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1091 = ({
VN_OWN Val vn_t3137 = rt_retain(v_1070);
VN_OWN Val vn_t3138 = rt_int((int64_t)1LL);
rt_array_get(vn_t3137, vn_t3138);
});
{ VN_OWN Val v_1092 = ({
VN_OWN Val vn_t3139 = rt_retain(v_1071);
VN_OWN Val vn_t3140 = rt_int((int64_t)1LL);
rt_array_get(vn_t3139, vn_t3140);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3141 = ({
VN_OWN Val vn_t3143 = rt_retain(v_1091);
rt_array_length(vn_t3143);
});
VN_OWN Val vn_t3142 = ({
VN_OWN Val vn_t3144 = rt_retain(v_1092);
rt_array_length(vn_t3144);
});
rt_retain(vn_bool(rt_ne(vn_t3141, vn_t3142)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3145 = rt_retain(v_1068);
VN_OWN Val vn_t3146 = rt_retain(v_1069);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3145, vn_t3146});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3147 = rt_retain(v_1091);
VN_OWN Val vn_t3148 = rt_retain(v_1092);
VN_OWN Val vn_t3149 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3150 = ({
VN_OWN Val vn_t3151 = rt_retain(v_1091);
rt_array_length(vn_t3151);
});
vn_result = rt_tail_make(fn_309_tyUnifyLists, 4, (Val[]){vn_t3147, vn_t3148, vn_t3149, vn_t3150});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3152 = rt_retain(v_1072);
VN_OWN Val vn_t3153 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t3152, vn_t3153)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3154 = rt_retain(v_1068);
VN_OWN Val vn_t3155 = rt_retain(v_1070);
VN_OWN Val vn_t3156 = rt_retain(v_1069);
VN_OWN Val vn_t3157 = rt_retain(v_1071);
vn_result = rt_tail_make(fn_311_tyUnifyRecord, 4, (Val[]){vn_t3154, vn_t3155, vn_t3156, vn_t3157});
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
if (!vn_t2925) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_308_transferSpecLitMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3158 = rt_retain(args[0]);
VN_OWN Val vn_t3159 = rt_retain(args[1]);
int vn_t3160 = 0;
if (!vn_t3160) {
VN_OWN Val v_1093 = rt_retain(vn_t3158);
VN_OWN Val v_1094 = rt_retain(vn_t3159);
vn_t3160 = 1;
{
{ VN_OWN Val v_1095 = ({
VN_OWN Val vn_t3161 = rt_retain(v_1093);
rt_str_from_int(vn_t3161);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3162 = get_23_gSpecLitVars();
VN_OWN Val vn_t3163 = rt_retain(v_1095);
rt_retain(vn_bool(rt_map_has(vn_t3162, vn_t3163)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1096 = ({
VN_OWN Val vn_t3164 = rt_retain(v_1094);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3164});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3165 = ({
VN_OWN Val vn_t3167 = rt_retain(v_1096);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3167});
});
VN_OWN Val vn_t3166 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t3165, vn_t3166)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3168 = get_23_gSpecLitVars();
VN_OWN Val vn_t3169 = ({
VN_OWN Val vn_t3170 = rt_retain(v_1096);
rt_str_from_int(vn_t3170);
});
VN_OWN Val vn_t3171 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3168, vn_t3169, vn_t3171), rt_retain(g_ctor_0));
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
if (!vn_t3160) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_309_tyUnifyLists(Val *env, Val *args) {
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
VN_OWN Val vn_t3172 = rt_retain(args[0]);
VN_OWN Val vn_t3173 = rt_retain(args[1]);
VN_OWN Val vn_t3174 = rt_retain(args[2]);
VN_OWN Val vn_t3175 = rt_retain(args[3]);
int vn_t3176 = 0;
if (!vn_t3176) {
VN_OWN Val v_1097 = rt_retain(vn_t3172);
VN_OWN Val v_1098 = rt_retain(vn_t3173);
VN_OWN Val v_1099 = rt_retain(vn_t3174);
VN_OWN Val v_1100 = rt_retain(vn_t3175);
vn_t3176 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3177 = rt_retain(v_1099);
VN_OWN Val vn_t3178 = rt_retain(v_1100);
rt_retain(vn_bool(rt_ge(vn_t3177, vn_t3178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1101 = ({
VN_OWN Val vn_t3179 = ({
VN_OWN Val vn_t3180 = rt_retain(v_1097);
VN_OWN Val vn_t3181 = rt_retain(v_1099);
rt_array_get(vn_t3180, vn_t3181);
});
VN_OWN Val vn_t3182 = ({
VN_OWN Val vn_t3183 = rt_retain(v_1098);
VN_OWN Val vn_t3184 = rt_retain(v_1099);
rt_array_get(vn_t3183, vn_t3184);
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t3179, vn_t3182});
});
Val vn_ta_0 = rt_retain(v_1097);
Val vn_ta_1 = rt_retain(v_1098);
Val vn_ta_2 = ({
VN_OWN Val vn_t3185 = rt_retain(v_1099);
VN_OWN Val vn_t3186 = rt_int((int64_t)1LL);
rt_add(vn_t3185, vn_t3186);
});
Val vn_ta_3 = rt_retain(v_1100);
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
if (!vn_t3176) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_310_unifyTyAppTyCon(Val *env, Val *args) {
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
VN_OWN Val vn_t3187 = rt_retain(args[0]);
VN_OWN Val vn_t3188 = rt_retain(args[1]);
VN_OWN Val vn_t3189 = rt_retain(args[2]);
VN_OWN Val vn_t3190 = rt_retain(args[3]);
int vn_t3191 = 0;
if (!vn_t3191) {
VN_OWN Val v_1102 = rt_retain(vn_t3187);
VN_OWN Val v_1103 = rt_retain(vn_t3188);
VN_OWN Val v_1104 = rt_retain(vn_t3189);
VN_OWN Val v_1105 = rt_retain(vn_t3190);
vn_t3191 = 1;
{
{ VN_OWN Val v_1106 = ({
VN_OWN Val vn_t3192 = ({
VN_OWN Val vn_t3193 = rt_retain(v_1103);
VN_OWN Val vn_t3194 = rt_int((int64_t)1LL);
rt_array_get(vn_t3193, vn_t3194);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3192});
});
{ VN_OWN Val v_1107 = ({
VN_OWN Val vn_t3195 = rt_retain(v_1103);
VN_OWN Val vn_t3196 = rt_int((int64_t)2LL);
rt_array_get(vn_t3195, vn_t3196);
});
{ VN_OWN Val v_1108 = ({
VN_OWN Val vn_t3197 = rt_retain(v_1105);
VN_OWN Val vn_t3198 = rt_int((int64_t)2LL);
rt_array_get(vn_t3197, vn_t3198);
});
{ VN_OWN Val v_1109 = ({
VN_OWN Val vn_t3199 = rt_retain(v_1108);
rt_array_length(vn_t3199);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3200 = ({
VN_OWN Val vn_t3202 = rt_retain(v_1106);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3202});
});
VN_OWN Val vn_t3201 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_ne(vn_t3200, vn_t3201)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3203 = ({
VN_OWN Val vn_t3204 = ({
VN_OWN Val vn_t3206 = ({
VN_OWN Val vn_t3208 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t3209 = ({
VN_OWN Val vn_t3210 = rt_retain(v_1102);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3210});
});
rt_str_concat(vn_t3208, vn_t3209);
});
VN_OWN Val vn_t3207 = rt_str_new(" with ", 6);
rt_str_concat(vn_t3206, vn_t3207);
});
VN_OWN Val vn_t3205 = ({
VN_OWN Val vn_t3211 = rt_retain(v_1104);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3211});
});
rt_str_concat(vn_t3204, vn_t3205);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3203});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3212 = rt_retain(v_1109);
VN_OWN Val vn_t3213 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t3212, vn_t3213)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3214 = ({
VN_OWN Val vn_t3215 = ({
VN_OWN Val vn_t3217 = ({
VN_OWN Val vn_t3219 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t3220 = ({
VN_OWN Val vn_t3221 = rt_retain(v_1102);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3221});
});
rt_str_concat(vn_t3219, vn_t3220);
});
VN_OWN Val vn_t3218 = rt_str_new(" with ", 6);
rt_str_concat(vn_t3217, vn_t3218);
});
VN_OWN Val vn_t3216 = ({
VN_OWN Val vn_t3222 = rt_retain(v_1104);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3222});
});
rt_str_concat(vn_t3215, vn_t3216);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3214});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1110 = ({
VN_OWN Val vn_t3223 = rt_retain(g_ctor_0);
rt_array_new(vn_t3223);
});
{ VN_OWN Val v_1111 = ({
VN_OWN Val vn_t3224 = rt_retain(v_1108);
VN_OWN Val vn_t3225 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3226 = ({
VN_OWN Val vn_t3227 = rt_retain(v_1109);
VN_OWN Val vn_t3228 = rt_int((int64_t)1LL);
rt_sub(vn_t3227, vn_t3228);
});
VN_OWN Val vn_t3229 = rt_retain(v_1110);
rt_call_top(fn_156_copyArrayRange, 4, (Val[]){vn_t3224, vn_t3225, vn_t3226, vn_t3229});
});
{ VN_OWN Val v_1112 = ({
VN_OWN Val vn_t3230 = rt_retain(v_1105);
VN_OWN Val vn_t3231 = rt_int((int64_t)1LL);
rt_array_get(vn_t3230, vn_t3231);
});
{ VN_OWN Val v_1113 = ({
VN_OWN Val vn_t3232 = rt_retain(v_1112);
VN_OWN Val vn_t3233 = rt_retain(v_1110);
rt_call_top(fn_250_tyConId, 2, (Val[]){vn_t3232, vn_t3233});
});
{ VN_OWN Val v_1114 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3234 = ({
VN_OWN Val vn_t3236 = rt_retain(v_1106);
VN_OWN Val vn_t3237 = rt_retain(v_1104);
rt_call_top(fn_285_tyOccurs, 2, (Val[]){vn_t3236, vn_t3237});
});
VN_OWN Val vn_t3235 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3234, vn_t3235)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3238 = ({
VN_OWN Val vn_t3239 = ({
VN_OWN Val vn_t3241 = ({
VN_OWN Val vn_t3243 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t3244 = ({
VN_OWN Val vn_t3245 = rt_retain(v_1102);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3245});
});
rt_str_concat(vn_t3243, vn_t3244);
});
VN_OWN Val vn_t3242 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t3241, vn_t3242);
});
VN_OWN Val vn_t3240 = ({
VN_OWN Val vn_t3246 = rt_retain(v_1104);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3246});
});
rt_str_concat(vn_t3239, vn_t3240);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t3238});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1115 = ({
VN_OWN Val vn_t3247 = rt_retain(v_1106);
VN_OWN Val vn_t3248 = rt_retain(v_1113);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t3247, vn_t3248});
});
{
VN_OWN Val vn_t3249 = rt_retain(v_1107);
VN_OWN Val vn_t3250 = ({
VN_OWN Val vn_t3251 = rt_retain(v_1108);
VN_OWN Val vn_t3252 = ({
VN_OWN Val vn_t3253 = rt_retain(v_1109);
VN_OWN Val vn_t3254 = rt_int((int64_t)1LL);
rt_sub(vn_t3253, vn_t3254);
});
rt_array_get(vn_t3251, vn_t3252);
});
vn_result = rt_tail_make(fn_307_tyUnify, 2, (Val[]){vn_t3249, vn_t3250});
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
if (!vn_t3191) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_311_tyUnifyRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t3255 = rt_retain(args[0]);
VN_OWN Val vn_t3256 = rt_retain(args[1]);
VN_OWN Val vn_t3257 = rt_retain(args[2]);
VN_OWN Val vn_t3258 = rt_retain(args[3]);
int vn_t3259 = 0;
if (!vn_t3259) {
VN_OWN Val v_1116 = rt_retain(vn_t3255);
VN_OWN Val v_1117 = rt_retain(vn_t3256);
VN_OWN Val v_1118 = rt_retain(vn_t3257);
VN_OWN Val v_1119 = rt_retain(vn_t3258);
vn_t3259 = 1;
{
{ VN_OWN Val v_1120 = ({
VN_OWN Val vn_t3260 = rt_retain(v_1117);
VN_OWN Val vn_t3261 = rt_int((int64_t)1LL);
rt_array_get(vn_t3260, vn_t3261);
});
{ VN_OWN Val v_1121 = ({
VN_OWN Val vn_t3262 = rt_retain(v_1119);
VN_OWN Val vn_t3263 = rt_int((int64_t)1LL);
rt_array_get(vn_t3262, vn_t3263);
});
{ VN_OWN Val v_1122 = ({
VN_OWN Val vn_t3264 = rt_retain(v_1117);
VN_OWN Val vn_t3265 = rt_int((int64_t)2LL);
rt_array_get(vn_t3264, vn_t3265);
});
{ VN_OWN Val v_1123 = ({
VN_OWN Val vn_t3266 = rt_retain(v_1119);
VN_OWN Val vn_t3267 = rt_int((int64_t)2LL);
rt_array_get(vn_t3266, vn_t3267);
});
{ VN_OWN Val v_1124 = ({
VN_OWN Val vn_t3268 = rt_retain(v_1120);
rt_map_keys(vn_t3268);
});
{ VN_OWN Val v_1125 = ({
VN_OWN Val vn_t3269 = rt_retain(v_1121);
rt_map_keys(vn_t3269);
});
{ VN_OWN Val v_1126 = ({
VN_OWN Val vn_t3270 = rt_retain(g_ctor_0);
rt_array_new(vn_t3270);
});
{ VN_OWN Val v_1127 = ({
VN_OWN Val vn_t3271 = rt_retain(g_ctor_0);
rt_array_new(vn_t3271);
});
{ VN_OWN Val v_1128 = ({
VN_OWN Val vn_t3272 = rt_retain(v_1124);
VN_OWN Val vn_t3273 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3274 = ({
VN_OWN Val vn_t3275 = rt_retain(v_1124);
rt_array_length(vn_t3275);
});
VN_OWN Val vn_t3276 = rt_retain(v_1120);
VN_OWN Val vn_t3277 = rt_retain(v_1121);
rt_call_top(fn_312_tyUnifyCommonFields, 5, (Val[]){vn_t3272, vn_t3273, vn_t3274, vn_t3276, vn_t3277});
});
{ VN_OWN Val v_1129 = ({
VN_OWN Val vn_t3278 = rt_retain(v_1124);
VN_OWN Val vn_t3279 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3280 = ({
VN_OWN Val vn_t3281 = rt_retain(v_1124);
rt_array_length(vn_t3281);
});
VN_OWN Val vn_t3282 = rt_retain(v_1121);
VN_OWN Val vn_t3283 = rt_retain(v_1126);
rt_call_top(fn_313_tyCollectExtraKeys, 5, (Val[]){vn_t3278, vn_t3279, vn_t3280, vn_t3282, vn_t3283});
});
{ VN_OWN Val v_1130 = ({
VN_OWN Val vn_t3284 = rt_retain(v_1125);
VN_OWN Val vn_t3285 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3286 = ({
VN_OWN Val vn_t3287 = rt_retain(v_1125);
rt_array_length(vn_t3287);
});
VN_OWN Val vn_t3288 = rt_retain(v_1120);
VN_OWN Val vn_t3289 = rt_retain(v_1127);
rt_call_top(fn_313_tyCollectExtraKeys, 5, (Val[]){vn_t3284, vn_t3285, vn_t3286, vn_t3288, vn_t3289});
});
{ VN_OWN Val v_1131 = ({
VN_OWN Val vn_t3290 = rt_retain(v_1126);
VN_OWN Val vn_t3291 = rt_retain(v_1120);
VN_OWN Val vn_t3292 = rt_retain(v_1121);
VN_OWN Val vn_t3293 = rt_retain(v_1123);
VN_OWN Val vn_t3294 = rt_retain(v_1116);
VN_OWN Val vn_t3295 = rt_retain(v_1118);
rt_call_top(fn_314_tyAddExtraFields, 6, (Val[]){vn_t3290, vn_t3291, vn_t3292, vn_t3293, vn_t3294, vn_t3295});
});
{ VN_OWN Val v_1132 = ({
VN_OWN Val vn_t3296 = rt_retain(v_1127);
VN_OWN Val vn_t3297 = rt_retain(v_1121);
VN_OWN Val vn_t3298 = rt_retain(v_1120);
VN_OWN Val vn_t3299 = rt_retain(v_1122);
VN_OWN Val vn_t3300 = rt_retain(v_1116);
VN_OWN Val vn_t3301 = rt_retain(v_1118);
rt_call_top(fn_314_tyAddExtraFields, 6, (Val[]){vn_t3296, vn_t3297, vn_t3298, vn_t3299, vn_t3300, vn_t3301});
});
{ VN_OWN Val v_1133 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3302 = rt_retain(v_1122);
VN_OWN Val vn_t3303 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3302, vn_t3303)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3304 = rt_retain(v_1123);
VN_OWN Val vn_t3305 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3304, vn_t3305)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1134 = ({
VN_OWN Val vn_t3306 = rt_retain(v_1117);
VN_OWN Val vn_t3307 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3308 = rt_retain(v_1133);
(rt_array_set(vn_t3306, vn_t3307, vn_t3308), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t3309 = rt_retain(v_1119);
VN_OWN Val vn_t3310 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3311 = rt_retain(v_1133);
(rt_array_set(vn_t3309, vn_t3310, vn_t3311), rt_retain(g_ctor_0));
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
if (!vn_t3259) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_312_tyUnifyCommonFields(Val *env, Val *args) {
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
VN_OWN Val vn_t3312 = rt_retain(args[0]);
VN_OWN Val vn_t3313 = rt_retain(args[1]);
VN_OWN Val vn_t3314 = rt_retain(args[2]);
VN_OWN Val vn_t3315 = rt_retain(args[3]);
VN_OWN Val vn_t3316 = rt_retain(args[4]);
int vn_t3317 = 0;
if (!vn_t3317) {
VN_OWN Val v_1135 = rt_retain(vn_t3312);
VN_OWN Val v_1136 = rt_retain(vn_t3313);
VN_OWN Val v_1137 = rt_retain(vn_t3314);
VN_OWN Val v_1138 = rt_retain(vn_t3315);
VN_OWN Val v_1139 = rt_retain(vn_t3316);
vn_t3317 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3318 = rt_retain(v_1136);
VN_OWN Val vn_t3319 = rt_retain(v_1137);
rt_retain(vn_bool(rt_ge(vn_t3318, vn_t3319)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1140 = ({
VN_OWN Val vn_t3320 = rt_retain(v_1135);
VN_OWN Val vn_t3321 = rt_retain(v_1136);
rt_array_get(vn_t3320, vn_t3321);
});
{ VN_OWN Val v_1141 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3322 = rt_retain(v_1139);
VN_OWN Val vn_t3323 = rt_retain(v_1140);
rt_retain(vn_bool(rt_map_has(vn_t3322, vn_t3323)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3324 = ({
VN_OWN Val vn_t3325 = rt_retain(v_1138);
VN_OWN Val vn_t3326 = rt_retain(v_1140);
VN_OWN Val vn_t3327 = rt_int((int64_t)0LL);
rt_map_get(vn_t3325, vn_t3326, vn_t3327);
});
VN_OWN Val vn_t3328 = ({
VN_OWN Val vn_t3329 = rt_retain(v_1139);
VN_OWN Val vn_t3330 = rt_retain(v_1140);
VN_OWN Val vn_t3331 = rt_int((int64_t)0LL);
rt_map_get(vn_t3329, vn_t3330, vn_t3331);
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t3324, vn_t3328});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1135);
Val vn_ta_1 = ({
VN_OWN Val vn_t3332 = rt_retain(v_1136);
VN_OWN Val vn_t3333 = rt_int((int64_t)1LL);
rt_add(vn_t3332, vn_t3333);
});
Val vn_ta_2 = rt_retain(v_1137);
Val vn_ta_3 = rt_retain(v_1138);
Val vn_ta_4 = rt_retain(v_1139);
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
if (!vn_t3317) rt_match_fail();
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
Val fn_313_tyCollectExtraKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t3334 = rt_retain(args[0]);
VN_OWN Val vn_t3335 = rt_retain(args[1]);
VN_OWN Val vn_t3336 = rt_retain(args[2]);
VN_OWN Val vn_t3337 = rt_retain(args[3]);
VN_OWN Val vn_t3338 = rt_retain(args[4]);
int vn_t3339 = 0;
if (!vn_t3339) {
VN_OWN Val v_1142 = rt_retain(vn_t3334);
VN_OWN Val v_1143 = rt_retain(vn_t3335);
VN_OWN Val v_1144 = rt_retain(vn_t3336);
VN_OWN Val v_1145 = rt_retain(vn_t3337);
VN_OWN Val v_1146 = rt_retain(vn_t3338);
vn_t3339 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3340 = rt_retain(v_1143);
VN_OWN Val vn_t3341 = rt_retain(v_1144);
rt_retain(vn_bool(rt_ge(vn_t3340, vn_t3341)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1147 = ({
VN_OWN Val vn_t3342 = rt_retain(v_1142);
VN_OWN Val vn_t3343 = rt_retain(v_1143);
rt_array_get(vn_t3342, vn_t3343);
});
{ VN_OWN Val v_1148 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3344 = rt_retain(v_1145);
VN_OWN Val vn_t3345 = rt_retain(v_1147);
rt_retain(vn_bool(rt_map_has(vn_t3344, vn_t3345)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t3346 = rt_retain(v_1146);
VN_OWN Val vn_t3347 = rt_retain(v_1147);
(rt_array_push(vn_t3346, vn_t3347), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1142);
Val vn_ta_1 = ({
VN_OWN Val vn_t3348 = rt_retain(v_1143);
VN_OWN Val vn_t3349 = rt_int((int64_t)1LL);
rt_add(vn_t3348, vn_t3349);
});
Val vn_ta_2 = rt_retain(v_1144);
Val vn_ta_3 = rt_retain(v_1145);
Val vn_ta_4 = rt_retain(v_1146);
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
if (!vn_t3339) rt_match_fail();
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
Val fn_314_tyAddExtraFields(Val *env, Val *args) {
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
VN_OWN Val vn_t3350 = rt_retain(args[0]);
VN_OWN Val vn_t3351 = rt_retain(args[1]);
VN_OWN Val vn_t3352 = rt_retain(args[2]);
VN_OWN Val vn_t3353 = rt_retain(args[3]);
VN_OWN Val vn_t3354 = rt_retain(args[4]);
VN_OWN Val vn_t3355 = rt_retain(args[5]);
int vn_t3356 = 0;
if (!vn_t3356) {
VN_OWN Val v_1149 = rt_retain(vn_t3350);
VN_OWN Val v_1150 = rt_retain(vn_t3351);
VN_OWN Val v_1151 = rt_retain(vn_t3352);
VN_OWN Val v_1152 = rt_retain(vn_t3353);
VN_OWN Val v_1153 = rt_retain(vn_t3354);
VN_OWN Val v_1154 = rt_retain(vn_t3355);
vn_t3356 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3357 = ({
VN_OWN Val vn_t3359 = rt_retain(v_1149);
rt_array_length(vn_t3359);
});
VN_OWN Val vn_t3358 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3357, vn_t3358)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3360 = rt_retain(v_1152);
VN_OWN Val vn_t3361 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3360, vn_t3361)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3362 = rt_retain(v_1153);
VN_OWN Val vn_t3363 = rt_retain(v_1154);
vn_result = rt_tail_make(fn_284_tyUnifyFail, 2, (Val[]){vn_t3362, vn_t3363});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1155 = ({
VN_OWN Val vn_t3364 = rt_retain(v_1149);
VN_OWN Val vn_t3365 = rt_retain(v_1150);
VN_OWN Val vn_t3366 = rt_retain(v_1151);
VN_OWN Val vn_t3367 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3368 = ({
VN_OWN Val vn_t3369 = rt_retain(v_1149);
rt_array_length(vn_t3369);
});
rt_call_top(fn_315_tyAddExtraFieldsGo, 5, (Val[]){vn_t3364, vn_t3365, vn_t3366, vn_t3367, vn_t3368});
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
if (!vn_t3356) rt_match_fail();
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
Val fn_315_tyAddExtraFieldsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3370 = rt_retain(args[0]);
VN_OWN Val vn_t3371 = rt_retain(args[1]);
VN_OWN Val vn_t3372 = rt_retain(args[2]);
VN_OWN Val vn_t3373 = rt_retain(args[3]);
VN_OWN Val vn_t3374 = rt_retain(args[4]);
int vn_t3375 = 0;
if (!vn_t3375) {
VN_OWN Val v_1156 = rt_retain(vn_t3370);
VN_OWN Val v_1157 = rt_retain(vn_t3371);
VN_OWN Val v_1158 = rt_retain(vn_t3372);
VN_OWN Val v_1159 = rt_retain(vn_t3373);
VN_OWN Val v_1160 = rt_retain(vn_t3374);
vn_t3375 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3376 = rt_retain(v_1159);
VN_OWN Val vn_t3377 = rt_retain(v_1160);
rt_retain(vn_bool(rt_ge(vn_t3376, vn_t3377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1161 = ({
VN_OWN Val vn_t3378 = rt_retain(v_1156);
VN_OWN Val vn_t3379 = rt_retain(v_1159);
rt_array_get(vn_t3378, vn_t3379);
});
{ VN_OWN Val v_1162 = ({
VN_OWN Val vn_t3380 = rt_retain(v_1158);
VN_OWN Val vn_t3381 = rt_retain(v_1161);
VN_OWN Val vn_t3382 = ({
VN_OWN Val vn_t3383 = rt_retain(v_1157);
VN_OWN Val vn_t3384 = rt_retain(v_1161);
VN_OWN Val vn_t3385 = rt_int((int64_t)0LL);
rt_map_get(vn_t3383, vn_t3384, vn_t3385);
});
(rt_map_set(vn_t3380, vn_t3381, vn_t3382), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1156);
Val vn_ta_1 = rt_retain(v_1157);
Val vn_ta_2 = rt_retain(v_1158);
Val vn_ta_3 = ({
VN_OWN Val vn_t3386 = rt_retain(v_1159);
VN_OWN Val vn_t3387 = rt_int((int64_t)1LL);
rt_add(vn_t3386, vn_t3387);
});
Val vn_ta_4 = rt_retain(v_1160);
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
if (!vn_t3375) rt_match_fail();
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
Val fn_316_tyMakeFun(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3388 = rt_retain(args[0]);
VN_OWN Val vn_t3389 = rt_retain(args[1]);
int vn_t3390 = 0;
if (!vn_t3390) {
VN_OWN Val v_1163 = rt_retain(vn_t3388);
VN_OWN Val v_1164 = rt_retain(vn_t3389);
vn_t3390 = 1;
{
{
VN_OWN Val vn_t3391 = rt_retain(v_1163);
VN_OWN Val vn_t3392 = ({
VN_OWN Val vn_t3393 = rt_retain(g_ctor_0);
rt_call_top(fn_259_tyEmptyRowId, 1, (Val[]){vn_t3393});
});
VN_OWN Val vn_t3394 = rt_retain(v_1164);
vn_result = rt_tail_make(fn_252_tyMakeFunEff, 3, (Val[]){vn_t3391, vn_t3392, vn_t3394});
}
goto vn_loop_done;

}

}
if (!vn_t3390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_317_tyApplyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3395 = rt_retain(args[0]);
VN_OWN Val vn_t3396 = rt_retain(args[1]);
int vn_t3397 = 0;
if (!vn_t3397) {
VN_OWN Val v_1165 = rt_retain(vn_t3395);
VN_OWN Val v_1166 = rt_retain(vn_t3396);
vn_t3397 = 1;
{
{ VN_OWN Val v_1167 = ({
VN_OWN Val vn_t3398 = rt_retain(v_1165);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3398});
});
{ VN_OWN Val v_1168 = ({
VN_OWN Val vn_t3399 = rt_retain(v_1167);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3399});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3400 = rt_retain(v_1168);
VN_OWN Val vn_t3401 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t3400, vn_t3401)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3402 = ({
VN_OWN Val vn_t3403 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t3403});
});
VN_OWN Val vn_t3404 = ({
VN_OWN Val vn_t3405 = rt_retain(g_ctor_0);
rt_call_top(fn_259_tyEmptyRowId, 1, (Val[]){vn_t3405});
});
rt_alloc_rec(2, (const uint32_t[]){33, 34}, (const Val[]){vn_t3402, vn_t3404});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3406 = rt_retain(v_1168);
VN_OWN Val vn_t3407 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3406, vn_t3407)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1169 = ({
VN_OWN Val vn_t3408 = rt_retain(v_1167);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3408});
});
{ VN_OWN Val v_1170 = ({
VN_OWN Val vn_t3409 = rt_retain(v_1166);
VN_OWN Val vn_t3410 = ({
VN_OWN Val vn_t3411 = rt_retain(v_1169);
VN_OWN Val vn_t3412 = rt_int((int64_t)1LL);
rt_array_get(vn_t3411, vn_t3412);
});
rt_call_top(fn_306_tySubsume, 2, (Val[]){vn_t3409, vn_t3410});
});
vn_result = ({
VN_OWN Val vn_t3413 = ({
VN_OWN Val vn_t3414 = rt_retain(v_1169);
VN_OWN Val vn_t3415 = rt_int((int64_t)2LL);
rt_array_get(vn_t3414, vn_t3415);
});
VN_OWN Val vn_t3416 = ({
VN_OWN Val vn_t3417 = rt_retain(v_1169);
VN_OWN Val vn_t3418 = rt_int((int64_t)3LL);
rt_array_get(vn_t3417, vn_t3418);
});
rt_alloc_rec(2, (const uint32_t[]){33, 34}, (const Val[]){vn_t3413, vn_t3416});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3419 = rt_retain(v_1168);
VN_OWN Val vn_t3420 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t3419, vn_t3420)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1171 = ({
VN_OWN Val vn_t3421 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t3421});
});
{ VN_OWN Val v_1172 = ({
VN_OWN Val vn_t3422 = ({
VN_OWN Val vn_t3423 = rt_retain(g_ctor_0);
rt_map_new(vn_t3423);
});
VN_OWN Val vn_t3424 = ({
VN_OWN Val vn_t3425 = ({
VN_OWN Val vn_t3426 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t3426});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t3425});
});
rt_call_top(fn_258_tyRowId, 2, (Val[]){vn_t3422, vn_t3424});
});
{ VN_OWN Val v_1173 = ({
VN_OWN Val vn_t3427 = rt_retain(v_1167);
VN_OWN Val vn_t3428 = ({
VN_OWN Val vn_t3429 = rt_retain(v_1166);
VN_OWN Val vn_t3430 = rt_retain(v_1172);
VN_OWN Val vn_t3431 = rt_retain(v_1171);
rt_call_top(fn_252_tyMakeFunEff, 3, (Val[]){vn_t3429, vn_t3430, vn_t3431});
});
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t3427, vn_t3428});
});
vn_result = ({
VN_OWN Val vn_t3432 = rt_retain(v_1171);
VN_OWN Val vn_t3433 = rt_retain(v_1172);
rt_alloc_rec(2, (const uint32_t[]){33, 34}, (const Val[]){vn_t3432, vn_t3433});
});
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t3434 = ({
VN_OWN Val vn_t3435 = rt_str_new("type error: expected a function, got ", 37);
VN_OWN Val vn_t3436 = ({
VN_OWN Val vn_t3437 = rt_retain(v_1167);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t3437});
});
rt_str_concat(vn_t3435, vn_t3436);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3434});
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
if (!vn_t3397) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_318_tyIsFloat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3438 = rt_retain(args[0]);
int vn_t3439 = 0;
if (!vn_t3439) {
VN_OWN Val v_1174 = rt_retain(vn_t3438);
vn_t3439 = 1;
{
{ VN_OWN Val v_1175 = ({
VN_OWN Val vn_t3440 = rt_retain(v_1174);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3440});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3441 = ({
VN_OWN Val vn_t3443 = rt_retain(v_1175);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3443});
});
VN_OWN Val vn_t3442 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3441, vn_t3442)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3444 = ({
VN_OWN Val vn_t3446 = ({
VN_OWN Val vn_t3447 = ({
VN_OWN Val vn_t3448 = rt_retain(v_1175);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3448});
});
VN_OWN Val vn_t3449 = rt_int((int64_t)1LL);
rt_array_get(vn_t3447, vn_t3449);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t3446});
});
VN_OWN Val vn_t3445 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t3444, vn_t3445)));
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
if (!vn_t3439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_319_tyIsConNamed(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3450 = rt_retain(args[0]);
VN_OWN Val vn_t3451 = rt_retain(args[1]);
int vn_t3452 = 0;
if (!vn_t3452) {
VN_OWN Val v_1176 = rt_retain(vn_t3450);
VN_OWN Val v_1177 = rt_retain(vn_t3451);
vn_t3452 = 1;
{
{ VN_OWN Val v_1178 = ({
VN_OWN Val vn_t3453 = rt_retain(v_1176);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3453});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3454 = ({
VN_OWN Val vn_t3456 = rt_retain(v_1178);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3456});
});
VN_OWN Val vn_t3455 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3454, vn_t3455)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3457 = ({
VN_OWN Val vn_t3459 = ({
VN_OWN Val vn_t3460 = ({
VN_OWN Val vn_t3461 = rt_retain(v_1178);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3461});
});
VN_OWN Val vn_t3462 = rt_int((int64_t)1LL);
rt_array_get(vn_t3460, vn_t3462);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t3459});
});
VN_OWN Val vn_t3458 = rt_retain(v_1177);
rt_retain(vn_bool(rt_eq(vn_t3457, vn_t3458)));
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
if (!vn_t3452) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_320_classIsSubclassOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3463 = rt_retain(args[0]);
VN_OWN Val vn_t3464 = rt_retain(args[1]);
int vn_t3465 = 0;
if (!vn_t3465) {
VN_OWN Val v_1179 = rt_retain(vn_t3463);
VN_OWN Val v_1180 = rt_retain(vn_t3464);
vn_t3465 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3466 = ({
VN_OWN Val vn_t3468 = rt_retain(v_1179);
rt_retain(rt_rec_get(vn_t3468, 35));
});
VN_OWN Val vn_t3467 = ({
VN_OWN Val vn_t3469 = rt_retain(v_1180);
rt_retain(rt_rec_get(vn_t3469, 35));
});
rt_retain(vn_bool(rt_eq(vn_t3466, vn_t3467)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1181 = ({
VN_OWN Val vn_t3470 = rt_retain(v_1179);
rt_retain(rt_rec_get(vn_t3470, 36));
});
{ VN_OWN Val v_1182 = ({
VN_OWN Val vn_t3471 = rt_retain(v_1181);
VN_OWN Val vn_t3472 = rt_retain(v_1180);
VN_OWN Val vn_t3473 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3474 = ({
VN_OWN Val vn_t3475 = rt_retain(v_1181);
rt_array_length(vn_t3475);
});
rt_call_top(fn_322_classIsSubclassOfList, 4, (Val[]){vn_t3471, vn_t3472, vn_t3473, vn_t3474});
});
{
VN_OWN Val vn_t3476 = rt_retain(v_1181);
VN_OWN Val vn_t3477 = rt_retain(v_1180);
VN_OWN Val vn_t3478 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3479 = ({
VN_OWN Val vn_t3480 = rt_retain(v_1181);
rt_array_length(vn_t3480);
});
vn_result = rt_tail_make(fn_321_classSubclassFound, 4, (Val[]){vn_t3476, vn_t3477, vn_t3478, vn_t3479});
}
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t3465) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_321_classSubclassFound(Val *env, Val *args) {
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
VN_OWN Val vn_t3481 = rt_retain(args[0]);
VN_OWN Val vn_t3482 = rt_retain(args[1]);
VN_OWN Val vn_t3483 = rt_retain(args[2]);
VN_OWN Val vn_t3484 = rt_retain(args[3]);
int vn_t3485 = 0;
if (!vn_t3485) {
VN_OWN Val v_1183 = rt_retain(vn_t3481);
VN_OWN Val v_1184 = rt_retain(vn_t3482);
VN_OWN Val v_1185 = rt_retain(vn_t3483);
VN_OWN Val v_1186 = rt_retain(vn_t3484);
vn_t3485 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3486 = rt_retain(v_1185);
VN_OWN Val vn_t3487 = rt_retain(v_1186);
rt_retain(vn_bool(rt_ge(vn_t3486, vn_t3487)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1187 = ({
VN_OWN Val vn_t3488 = rt_retain(v_1183);
VN_OWN Val vn_t3489 = rt_retain(v_1185);
rt_array_get(vn_t3488, vn_t3489);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3490 = ({
VN_OWN Val vn_t3492 = rt_retain(v_1187);
VN_OWN Val vn_t3493 = rt_retain(v_1184);
rt_call_top(fn_320_classIsSubclassOf, 2, (Val[]){vn_t3492, vn_t3493});
});
VN_OWN Val vn_t3491 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3490, vn_t3491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1183);
Val vn_ta_1 = rt_retain(v_1184);
Val vn_ta_2 = ({
VN_OWN Val vn_t3494 = rt_retain(v_1185);
VN_OWN Val vn_t3495 = rt_int((int64_t)1LL);
rt_add(vn_t3494, vn_t3495);
});
Val vn_ta_3 = rt_retain(v_1186);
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
if (!vn_t3485) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_322_classIsSubclassOfList(Val *env, Val *args) {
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
VN_OWN Val vn_t3496 = rt_retain(args[0]);
VN_OWN Val vn_t3497 = rt_retain(args[1]);
VN_OWN Val vn_t3498 = rt_retain(args[2]);
VN_OWN Val vn_t3499 = rt_retain(args[3]);
int vn_t3500 = 0;
if (!vn_t3500) {
VN_OWN Val v_1188 = rt_retain(vn_t3496);
VN_OWN Val v_1189 = rt_retain(vn_t3497);
VN_OWN Val v_1190 = rt_retain(vn_t3498);
VN_OWN Val v_1191 = rt_retain(vn_t3499);
vn_t3500 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3501 = rt_retain(v_1190);
VN_OWN Val vn_t3502 = rt_retain(v_1191);
rt_retain(vn_bool(rt_ge(vn_t3501, vn_t3502)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1192 = ({
VN_OWN Val vn_t3503 = rt_retain(v_1188);
VN_OWN Val vn_t3504 = rt_retain(v_1190);
rt_array_get(vn_t3503, vn_t3504);
});
{ VN_OWN Val v_1193 = ({
VN_OWN Val vn_t3505 = rt_retain(v_1192);
VN_OWN Val vn_t3506 = rt_retain(v_1189);
rt_call_top(fn_320_classIsSubclassOf, 2, (Val[]){vn_t3505, vn_t3506});
});
Val vn_ta_0 = rt_retain(v_1188);
Val vn_ta_1 = rt_retain(v_1189);
Val vn_ta_2 = ({
VN_OWN Val vn_t3507 = rt_retain(v_1190);
VN_OWN Val vn_t3508 = rt_int((int64_t)1LL);
rt_add(vn_t3507, vn_t3508);
});
Val vn_ta_3 = rt_retain(v_1191);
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
if (!vn_t3500) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_323_lookupClassClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3509 = rt_retain(args[0]);
int vn_t3510 = 0;
if (!vn_t3510) {
VN_OWN Val v_1194 = rt_retain(vn_t3509);
vn_t3510 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3511 = get_10_gClasses();
VN_OWN Val vn_t3512 = rt_retain(v_1194);
rt_retain(vn_bool(rt_map_has(vn_t3511, vn_t3512)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3513 = get_10_gClasses();
VN_OWN Val vn_t3514 = rt_retain(v_1194);
VN_OWN Val vn_t3515 = rt_int((int64_t)0LL);
rt_map_get(vn_t3513, vn_t3514, vn_t3515);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3516 = ({
VN_OWN Val vn_t3517 = ({
VN_OWN Val vn_t3519 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t3520 = rt_retain(v_1194);
rt_str_concat(vn_t3519, vn_t3520);
});
VN_OWN Val vn_t3518 = rt_str_new("'", 1);
rt_str_concat(vn_t3517, vn_t3518);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3516});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t3510) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_324_tySatisfiesConstraintClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3521 = rt_retain(args[0]);
VN_OWN Val vn_t3522 = rt_retain(args[1]);
int vn_t3523 = 0;
if (!vn_t3523) {
VN_OWN Val v_1195 = rt_retain(vn_t3521);
VN_OWN Val v_1196 = rt_retain(vn_t3522);
vn_t3523 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3524 = get_10_gClasses();
VN_OWN Val vn_t3525 = rt_retain(v_1196);
rt_retain(vn_bool(rt_map_has(vn_t3524, vn_t3525)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1197 = ({
VN_OWN Val vn_t3526 = rt_retain(v_1196);
rt_call_top(fn_323_lookupClassClass, 1, (Val[]){vn_t3526});
});
{ VN_OWN Val v_1198 = ({
VN_OWN Val vn_t3527 = rt_retain(v_1195);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3527});
});
{ VN_OWN Val v_1199 = ({
VN_OWN Val vn_t3528 = rt_retain(g_ctor_0);
rt_call_top(fn_242_tcCtxGet, 1, (Val[]){vn_t3528});
});
{
VN_OWN Val vn_t3529 = rt_retain(v_1198);
VN_OWN Val vn_t3530 = rt_retain(v_1197);
VN_OWN Val vn_t3531 = rt_retain(v_1199);
VN_OWN Val vn_t3532 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3533 = ({
VN_OWN Val vn_t3534 = rt_retain(v_1199);
rt_array_length(vn_t3534);
});
vn_result = rt_tail_make(fn_325_tySatisfiesConstraintList, 5, (Val[]){vn_t3529, vn_t3530, vn_t3531, vn_t3532, vn_t3533});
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
if (!vn_t3523) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_325_tySatisfiesConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t3535 = rt_retain(args[0]);
VN_OWN Val vn_t3536 = rt_retain(args[1]);
VN_OWN Val vn_t3537 = rt_retain(args[2]);
VN_OWN Val vn_t3538 = rt_retain(args[3]);
VN_OWN Val vn_t3539 = rt_retain(args[4]);
int vn_t3540 = 0;
if (!vn_t3540) {
VN_OWN Val v_1200 = rt_retain(vn_t3535);
VN_OWN Val v_1201 = rt_retain(vn_t3536);
VN_OWN Val v_1202 = rt_retain(vn_t3537);
VN_OWN Val v_1203 = rt_retain(vn_t3538);
VN_OWN Val v_1204 = rt_retain(vn_t3539);
vn_t3540 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3541 = rt_retain(v_1203);
VN_OWN Val vn_t3542 = rt_retain(v_1204);
rt_retain(vn_bool(rt_ge(vn_t3541, vn_t3542)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1205 = ({
VN_OWN Val vn_t3543 = rt_retain(v_1202);
VN_OWN Val vn_t3544 = rt_retain(v_1203);
rt_array_get(vn_t3543, vn_t3544);
});
{ VN_OWN Val v_1206 = ({
VN_OWN Val vn_t3545 = ({
VN_OWN Val vn_t3546 = rt_retain(v_1205);
rt_retain(rt_rec_get(vn_t3546, 37));
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3545});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3547 = rt_retain(v_1206);
VN_OWN Val vn_t3548 = rt_retain(v_1200);
rt_retain(vn_bool(rt_eq(vn_t3547, vn_t3548)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3549 = ({
VN_OWN Val vn_t3551 = ({
VN_OWN Val vn_t3552 = rt_retain(v_1205);
rt_retain(rt_rec_get(vn_t3552, 38));
});
VN_OWN Val vn_t3553 = rt_retain(v_1201);
rt_call_top(fn_320_classIsSubclassOf, 2, (Val[]){vn_t3551, vn_t3553});
});
VN_OWN Val vn_t3550 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3549, vn_t3550)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1200);
Val vn_ta_1 = rt_retain(v_1201);
Val vn_ta_2 = rt_retain(v_1202);
Val vn_ta_3 = ({
VN_OWN Val vn_t3554 = rt_retain(v_1203);
VN_OWN Val vn_t3555 = rt_int((int64_t)1LL);
rt_add(vn_t3554, vn_t3555);
});
Val vn_ta_4 = rt_retain(v_1204);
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
if (!vn_t3540) rt_match_fail();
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
Val fn_326_findClassMethodByName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3556 = rt_retain(args[0]);
VN_OWN Val vn_t3557 = rt_retain(args[1]);
int vn_t3558 = 0;
if (!vn_t3558) {
VN_OWN Val v_1207 = rt_retain(vn_t3556);
VN_OWN Val v_1208 = rt_retain(vn_t3557);
vn_t3558 = 1;
{
{ VN_OWN Val v_1209 = ({
VN_OWN Val vn_t3559 = rt_retain(v_1207);
rt_call_top(fn_323_lookupClassClass, 1, (Val[]){vn_t3559});
});
{ VN_OWN Val v_1210 = ({
VN_OWN Val vn_t3560 = rt_retain(v_1209);
rt_retain(rt_rec_get(vn_t3560, 39));
});
{ VN_OWN Val v_1211 = ({
VN_OWN Val vn_t3561 = rt_retain(v_1210);
VN_OWN Val vn_t3562 = rt_retain(v_1208);
VN_OWN Val vn_t3563 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3564 = ({
VN_OWN Val vn_t3565 = rt_retain(v_1210);
rt_array_length(vn_t3565);
});
rt_call_top(fn_327_findClassMethodLoop, 4, (Val[]){vn_t3561, vn_t3562, vn_t3563, vn_t3564});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3566 = rt_retain(v_1211);
VN_OWN Val vn_t3567 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3566, vn_t3567)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3568 = ({
VN_OWN Val vn_t3569 = ({
VN_OWN Val vn_t3571 = ({
VN_OWN Val vn_t3573 = ({
VN_OWN Val vn_t3575 = rt_str_new("class '", 7);
VN_OWN Val vn_t3576 = rt_retain(v_1207);
rt_str_concat(vn_t3575, vn_t3576);
});
VN_OWN Val vn_t3574 = rt_str_new("' has no method '", 17);
rt_str_concat(vn_t3573, vn_t3574);
});
VN_OWN Val vn_t3572 = rt_retain(v_1208);
rt_str_concat(vn_t3571, vn_t3572);
});
VN_OWN Val vn_t3570 = rt_str_new("'", 1);
rt_str_concat(vn_t3569, vn_t3570);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3568});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1211);
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t3558) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_327_findClassMethodLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t3577 = rt_retain(args[0]);
VN_OWN Val vn_t3578 = rt_retain(args[1]);
VN_OWN Val vn_t3579 = rt_retain(args[2]);
VN_OWN Val vn_t3580 = rt_retain(args[3]);
int vn_t3581 = 0;
if (!vn_t3581) {
VN_OWN Val v_1212 = rt_retain(vn_t3577);
VN_OWN Val v_1213 = rt_retain(vn_t3578);
VN_OWN Val v_1214 = rt_retain(vn_t3579);
VN_OWN Val v_1215 = rt_retain(vn_t3580);
vn_t3581 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3582 = rt_retain(v_1214);
VN_OWN Val vn_t3583 = rt_retain(v_1215);
rt_retain(vn_bool(rt_ge(vn_t3582, vn_t3583)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1216 = ({
VN_OWN Val vn_t3584 = rt_retain(v_1212);
VN_OWN Val vn_t3585 = rt_retain(v_1214);
rt_array_get(vn_t3584, vn_t3585);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3586 = ({
VN_OWN Val vn_t3588 = rt_retain(v_1216);
rt_retain(rt_rec_get(vn_t3588, 40));
});
VN_OWN Val vn_t3587 = rt_retain(v_1213);
rt_retain(vn_bool(rt_eq(vn_t3586, vn_t3587)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1216);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1212);
Val vn_ta_1 = rt_retain(v_1213);
Val vn_ta_2 = ({
VN_OWN Val vn_t3589 = rt_retain(v_1214);
VN_OWN Val vn_t3590 = rt_int((int64_t)1LL);
rt_add(vn_t3589, vn_t3590);
});
Val vn_ta_3 = rt_retain(v_1215);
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
if (!vn_t3581) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_329_tyHasInstanceByKey(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3591 = rt_retain(args[0]);
VN_OWN Val vn_t3592 = rt_retain(args[1]);
int vn_t3593 = 0;
if (!vn_t3593) {
VN_OWN Val v_1218 = rt_retain(vn_t3591);
VN_OWN Val v_1219 = rt_retain(vn_t3592);
vn_t3593 = 1;
{
{ VN_OWN Val v_1220 = ({
VN_OWN Val vn_t3594 = rt_retain(v_1219);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t3594});
});
{ VN_OWN Val v_1221 = ({
VN_OWN Val vn_t3595 = rt_retain(v_1220);
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t3595});
});
{ VN_OWN Val v_1222 = ({
VN_OWN Val vn_t3596 = ({
VN_OWN Val vn_t3598 = rt_retain(v_1218);
VN_OWN Val vn_t3599 = rt_str_new("|", 1);
rt_str_concat(vn_t3598, vn_t3599);
});
VN_OWN Val vn_t3597 = rt_retain(v_1221);
rt_str_concat(vn_t3596, vn_t3597);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3600 = get_11_gInstances();
VN_OWN Val vn_t3601 = rt_retain(v_1222);
rt_retain(vn_bool(rt_map_has(vn_t3600, vn_t3601)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3602 = ({
VN_OWN Val vn_t3604 = rt_retain(v_1220);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3604});
});
VN_OWN Val vn_t3603 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3602, vn_t3603)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1223 = ({
VN_OWN Val vn_t3605 = ({
VN_OWN Val vn_t3606 = rt_retain(v_1220);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3606});
});
VN_OWN Val vn_t3607 = rt_int((int64_t)1LL);
rt_array_get(vn_t3605, vn_t3607);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3608 = get_11_gInstances();
VN_OWN Val vn_t3609 = ({
VN_OWN Val vn_t3610 = ({
VN_OWN Val vn_t3612 = rt_retain(v_1218);
VN_OWN Val vn_t3613 = rt_str_new("|", 1);
rt_str_concat(vn_t3612, vn_t3613);
});
VN_OWN Val vn_t3611 = rt_retain(v_1223);
rt_str_concat(vn_t3610, vn_t3611);
});
rt_retain(vn_bool(rt_map_has(vn_t3608, vn_t3609)));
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
if (!vn_t3593) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_330_tyConShortName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3614 = rt_retain(args[0]);
int vn_t3615 = 0;
if (!vn_t3615) {
VN_OWN Val v_1224 = rt_retain(vn_t3614);
vn_t3615 = 1;
{
{ VN_OWN Val v_1225 = ({
VN_OWN Val vn_t3616 = rt_retain(v_1224);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t3616});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3617 = ({
VN_OWN Val vn_t3619 = rt_retain(v_1225);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3619});
});
VN_OWN Val vn_t3618 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3617, vn_t3618)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3620 = ({
VN_OWN Val vn_t3621 = ({
VN_OWN Val vn_t3622 = rt_retain(v_1225);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3622});
});
VN_OWN Val vn_t3623 = rt_int((int64_t)1LL);
rt_array_get(vn_t3621, vn_t3623);
});
vn_result = rt_tail_make(fn_218_lastDottedSegment, 1, (Val[]){vn_t3620});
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
if (!vn_t3615) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_331_tySplitArrows(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3624 = rt_retain(args[0]);
int vn_t3625 = 0;
if (!vn_t3625) {
VN_OWN Val v_1226 = rt_retain(vn_t3624);
vn_t3625 = 1;
{
{ VN_OWN Val v_1227 = ({
VN_OWN Val vn_t3626 = rt_retain(g_ctor_0);
rt_array_new(vn_t3626);
});
{ VN_OWN Val v_1228 = ({
VN_OWN Val vn_t3627 = rt_retain(v_1226);
VN_OWN Val vn_t3628 = rt_retain(v_1227);
rt_call_top(fn_332_tySplitArrowsGo, 2, (Val[]){vn_t3627, vn_t3628});
});
vn_result = ({
VN_OWN Val vn_t3629 = rt_retain(v_1227);
VN_OWN Val vn_t3630 = rt_retain(v_1228);
rt_alloc_rec(2, (const uint32_t[]){42, 33}, (const Val[]){vn_t3629, vn_t3630});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t3625) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_332_tySplitArrowsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3631 = rt_retain(args[0]);
VN_OWN Val vn_t3632 = rt_retain(args[1]);
int vn_t3633 = 0;
if (!vn_t3633) {
VN_OWN Val v_1229 = rt_retain(vn_t3631);
VN_OWN Val v_1230 = rt_retain(vn_t3632);
vn_t3633 = 1;
{
{ VN_OWN Val v_1231 = ({
VN_OWN Val vn_t3634 = rt_retain(v_1229);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3634});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3635 = ({
VN_OWN Val vn_t3637 = rt_retain(v_1231);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3637});
});
VN_OWN Val vn_t3636 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3635, vn_t3636)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1232 = ({
VN_OWN Val vn_t3638 = rt_retain(v_1231);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3638});
});
{ VN_OWN Val v_1233 = ({
VN_OWN Val vn_t3639 = rt_retain(v_1230);
VN_OWN Val vn_t3640 = ({
VN_OWN Val vn_t3641 = rt_retain(v_1232);
VN_OWN Val vn_t3642 = rt_int((int64_t)1LL);
rt_array_get(vn_t3641, vn_t3642);
});
(rt_array_push(vn_t3639, vn_t3640), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3643 = rt_retain(v_1232);
VN_OWN Val vn_t3644 = rt_int((int64_t)2LL);
rt_array_get(vn_t3643, vn_t3644);
});
Val vn_ta_1 = rt_retain(v_1230);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_1231);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t3633) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_333_lookupClassInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3645 = rt_retain(args[0]);
int vn_t3646 = 0;
if (!vn_t3646) {
VN_OWN Val v_1234 = rt_retain(vn_t3645);
vn_t3646 = 1;
{
{ VN_OWN Val v_1235 = ({
VN_OWN Val vn_t3647 = rt_retain(v_1234);
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t3647});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3648 = get_10_gClasses();
VN_OWN Val vn_t3649 = rt_retain(v_1235);
rt_retain(vn_bool(rt_map_has(vn_t3648, vn_t3649)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3650 = get_10_gClasses();
VN_OWN Val vn_t3651 = rt_retain(v_1235);
VN_OWN Val vn_t3652 = rt_int((int64_t)0LL);
rt_map_get(vn_t3650, vn_t3651, vn_t3652);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3653 = ({
VN_OWN Val vn_t3654 = ({
VN_OWN Val vn_t3656 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t3657 = rt_retain(v_1234);
rt_str_concat(vn_t3656, vn_t3657);
});
VN_OWN Val vn_t3655 = rt_str_new("'", 1);
rt_str_concat(vn_t3654, vn_t3655);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3653});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t3646) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_334_typeKeyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3658 = rt_retain(args[0]);
int vn_t3659 = 0;
if (!vn_t3659) {
VN_OWN Val v_1236 = rt_retain(vn_t3658);
vn_t3659 = 1;
{
{ VN_OWN Val v_1237 = ({
VN_OWN Val vn_t3660 = rt_retain(v_1236);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3660});
});
{ VN_OWN Val v_1238 = ({
VN_OWN Val vn_t3661 = rt_retain(v_1237);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t3661});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3662 = rt_retain(v_1238);
VN_OWN Val vn_t3663 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3662, vn_t3663)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1239 = ({
VN_OWN Val vn_t3664 = ({
VN_OWN Val vn_t3665 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3665});
});
VN_OWN Val vn_t3666 = rt_int((int64_t)1LL);
rt_array_get(vn_t3664, vn_t3666);
});
{ VN_OWN Val v_1240 = ({
VN_OWN Val vn_t3667 = ({
VN_OWN Val vn_t3668 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3668});
});
VN_OWN Val vn_t3669 = rt_int((int64_t)2LL);
rt_array_get(vn_t3667, vn_t3669);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3670 = ({
VN_OWN Val vn_t3672 = rt_retain(v_1240);
rt_array_length(vn_t3672);
});
VN_OWN Val vn_t3671 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3670, vn_t3671)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1239);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1241 = ({
VN_OWN Val vn_t3673 = rt_retain(g_ctor_0);
rt_array_new(vn_t3673);
});
{ VN_OWN Val v_1242 = ({
VN_OWN Val vn_t3674 = rt_retain(v_1240);
VN_OWN Val vn_t3675 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3676 = ({
VN_OWN Val vn_t3677 = rt_retain(v_1240);
rt_array_length(vn_t3677);
});
VN_OWN Val vn_t3678 = rt_retain(v_1241);
rt_call_top(fn_335_typeKeyArgs, 4, (Val[]){vn_t3674, vn_t3675, vn_t3676, vn_t3678});
});
vn_result = ({
VN_OWN Val vn_t3679 = ({
VN_OWN Val vn_t3681 = ({
VN_OWN Val vn_t3683 = rt_retain(v_1239);
VN_OWN Val vn_t3684 = rt_str_new("(", 1);
rt_str_concat(vn_t3683, vn_t3684);
});
VN_OWN Val vn_t3682 = ({
VN_OWN Val vn_t3685 = ({
VN_OWN Val vn_t3686 = rt_retain(v_1241);
VN_OWN Val vn_t3687 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3686, vn_t3687});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3685});
});
rt_str_concat(vn_t3681, vn_t3682);
});
VN_OWN Val vn_t3680 = rt_str_new(")", 1);
rt_str_concat(vn_t3679, vn_t3680);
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
VN_OWN Val vn_t3688 = rt_retain(v_1238);
VN_OWN Val vn_t3689 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t3688, vn_t3689)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1243 = ({
VN_OWN Val vn_t3690 = ({
VN_OWN Val vn_t3691 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3691});
});
VN_OWN Val vn_t3692 = rt_int((int64_t)1LL);
rt_array_get(vn_t3690, vn_t3692);
});
{ VN_OWN Val v_1244 = ({
VN_OWN Val vn_t3693 = rt_retain(g_ctor_0);
rt_array_new(vn_t3693);
});
{ VN_OWN Val v_1245 = ({
VN_OWN Val vn_t3694 = rt_retain(v_1243);
VN_OWN Val vn_t3695 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3696 = ({
VN_OWN Val vn_t3697 = rt_retain(v_1243);
rt_array_length(vn_t3697);
});
VN_OWN Val vn_t3698 = rt_retain(v_1244);
rt_call_top(fn_335_typeKeyArgs, 4, (Val[]){vn_t3694, vn_t3695, vn_t3696, vn_t3698});
});
vn_result = ({
VN_OWN Val vn_t3699 = ({
VN_OWN Val vn_t3701 = rt_str_new("Tuple(", 6);
VN_OWN Val vn_t3702 = ({
VN_OWN Val vn_t3703 = ({
VN_OWN Val vn_t3704 = rt_retain(v_1244);
VN_OWN Val vn_t3705 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3704, vn_t3705});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3703});
});
rt_str_concat(vn_t3701, vn_t3702);
});
VN_OWN Val vn_t3700 = rt_str_new(")", 1);
rt_str_concat(vn_t3699, vn_t3700);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3706 = rt_retain(v_1238);
VN_OWN Val vn_t3707 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t3706, vn_t3707)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1246 = ({
VN_OWN Val vn_t3708 = ({
VN_OWN Val vn_t3709 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3709});
});
VN_OWN Val vn_t3710 = rt_int((int64_t)1LL);
rt_array_get(vn_t3708, vn_t3710);
});
{ VN_OWN Val v_1247 = ({
VN_OWN Val vn_t3711 = ({
VN_OWN Val vn_t3712 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3712});
});
VN_OWN Val vn_t3713 = rt_int((int64_t)2LL);
rt_array_get(vn_t3711, vn_t3713);
});
{ VN_OWN Val v_1248 = ({
VN_OWN Val vn_t3714 = rt_retain(g_ctor_0);
rt_array_new(vn_t3714);
});
{ VN_OWN Val v_1249 = ({
VN_OWN Val vn_t3715 = rt_retain(v_1247);
VN_OWN Val vn_t3716 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3717 = ({
VN_OWN Val vn_t3718 = rt_retain(v_1247);
rt_array_length(vn_t3718);
});
VN_OWN Val vn_t3719 = rt_retain(v_1248);
rt_call_top(fn_335_typeKeyArgs, 4, (Val[]){vn_t3715, vn_t3716, vn_t3717, vn_t3719});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3720 = ({
VN_OWN Val vn_t3722 = rt_retain(v_1247);
rt_array_length(vn_t3722);
});
VN_OWN Val vn_t3721 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3720, vn_t3721)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1246);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3723 = ({
VN_OWN Val vn_t3725 = ({
VN_OWN Val vn_t3727 = rt_retain(v_1246);
VN_OWN Val vn_t3728 = rt_str_new("(", 1);
rt_str_concat(vn_t3727, vn_t3728);
});
VN_OWN Val vn_t3726 = ({
VN_OWN Val vn_t3729 = ({
VN_OWN Val vn_t3730 = rt_retain(v_1248);
VN_OWN Val vn_t3731 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3730, vn_t3731});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3729});
});
rt_str_concat(vn_t3725, vn_t3726);
});
VN_OWN Val vn_t3724 = rt_str_new(")", 1);
rt_str_concat(vn_t3723, vn_t3724);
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
VN_OWN Val vn_t3732 = rt_retain(v_1238);
VN_OWN Val vn_t3733 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3732, vn_t3733)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3734 = ({
VN_OWN Val vn_t3736 = ({
VN_OWN Val vn_t3738 = ({
VN_OWN Val vn_t3740 = ({
VN_OWN Val vn_t3741 = ({
VN_OWN Val vn_t3742 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3742});
});
VN_OWN Val vn_t3743 = rt_int((int64_t)1LL);
rt_array_get(vn_t3741, vn_t3743);
});
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t3740});
});
VN_OWN Val vn_t3739 = rt_str_new("(", 1);
rt_str_concat(vn_t3738, vn_t3739);
});
VN_OWN Val vn_t3737 = ({
VN_OWN Val vn_t3744 = ({
VN_OWN Val vn_t3745 = ({
VN_OWN Val vn_t3746 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3746});
});
VN_OWN Val vn_t3747 = rt_int((int64_t)2LL);
rt_array_get(vn_t3745, vn_t3747);
});
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t3744});
});
rt_str_concat(vn_t3736, vn_t3737);
});
VN_OWN Val vn_t3735 = rt_str_new(")", 1);
rt_str_concat(vn_t3734, vn_t3735);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3748 = rt_retain(v_1238);
VN_OWN Val vn_t3749 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t3748, vn_t3749)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1250 = ({
VN_OWN Val vn_t3750 = ({
VN_OWN Val vn_t3751 = rt_retain(v_1237);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3751});
});
VN_OWN Val vn_t3752 = rt_int((int64_t)1LL);
rt_array_get(vn_t3750, vn_t3752);
});
{ VN_OWN Val v_1251 = ({
VN_OWN Val vn_t3753 = rt_retain(v_1250);
rt_map_keys(vn_t3753);
});
vn_result = ({
VN_OWN Val vn_t3754 = ({
VN_OWN Val vn_t3756 = rt_str_new("Record(", 7);
VN_OWN Val vn_t3757 = ({
VN_OWN Val vn_t3758 = ({
VN_OWN Val vn_t3759 = rt_retain(v_1251);
VN_OWN Val vn_t3760 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3759, vn_t3760});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3758});
});
rt_str_concat(vn_t3756, vn_t3757);
});
VN_OWN Val vn_t3755 = rt_str_new(")", 1);
rt_str_concat(vn_t3754, vn_t3755);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3761 = rt_retain(v_1238);
VN_OWN Val vn_t3762 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t3761, vn_t3762)));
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
if (!vn_t3659) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_335_typeKeyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t3763 = rt_retain(args[0]);
VN_OWN Val vn_t3764 = rt_retain(args[1]);
VN_OWN Val vn_t3765 = rt_retain(args[2]);
VN_OWN Val vn_t3766 = rt_retain(args[3]);
int vn_t3767 = 0;
if (!vn_t3767) {
VN_OWN Val v_1252 = rt_retain(vn_t3763);
VN_OWN Val v_1253 = rt_retain(vn_t3764);
VN_OWN Val v_1254 = rt_retain(vn_t3765);
VN_OWN Val v_1255 = rt_retain(vn_t3766);
vn_t3767 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3768 = rt_retain(v_1253);
VN_OWN Val vn_t3769 = rt_retain(v_1254);
rt_retain(vn_bool(rt_ge(vn_t3768, vn_t3769)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1256 = ({
VN_OWN Val vn_t3770 = rt_retain(v_1255);
VN_OWN Val vn_t3771 = ({
VN_OWN Val vn_t3772 = ({
VN_OWN Val vn_t3773 = rt_retain(v_1252);
VN_OWN Val vn_t3774 = rt_retain(v_1253);
rt_array_get(vn_t3773, vn_t3774);
});
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t3772});
});
(rt_array_push(vn_t3770, vn_t3771), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1252);
Val vn_ta_1 = ({
VN_OWN Val vn_t3775 = rt_retain(v_1253);
VN_OWN Val vn_t3776 = rt_int((int64_t)1LL);
rt_add(vn_t3775, vn_t3776);
});
Val vn_ta_2 = rt_retain(v_1254);
Val vn_ta_3 = rt_retain(v_1255);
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
if (!vn_t3767) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_336_makeEffFrame(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3777 = rt_retain(args[0]);
int vn_t3778 = 0;
if (!vn_t3778) {
if (rt_is_adt(vn_t3777) && rt_adt_tag(vn_t3777) == 0) {
vn_t3778 = 1;
{
vn_result = ({
VN_OWN Val vn_t3779 = ({
VN_OWN Val vn_t3780 = rt_retain(g_ctor_0);
rt_map_new(vn_t3780);
});
VN_OWN Val vn_t3781 = ({
VN_OWN Val vn_t3782 = rt_retain(g_ctor_0);
rt_array_new(vn_t3782);
});
rt_alloc_rec(2, (const uint32_t[]){43, 44}, (const Val[]){vn_t3779, vn_t3781});
});
goto vn_loop_done;

}


}
}
if (!vn_t3778) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_337_effPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3783 = rt_retain(args[0]);
int vn_t3784 = 0;
if (!vn_t3784) {
if (rt_is_adt(vn_t3783) && rt_adt_tag(vn_t3783) == 0) {
vn_t3784 = 1;
{
{ VN_OWN Val v_1257 = ({
VN_OWN Val vn_t3785 = rt_retain(g_ctor_0);
rt_call_top(fn_336_makeEffFrame, 1, (Val[]){vn_t3785});
});
{ VN_OWN Val v_1258 = ({
VN_OWN Val vn_t3786 = get_17_gEffTopBox();
VN_OWN Val vn_t3787 = rt_int((int64_t)0LL);
rt_array_get(vn_t3786, vn_t3787);
});
{ VN_OWN Val v_1259 = ({
VN_OWN Val vn_t3788 = get_16_gEffStack();
VN_OWN Val vn_t3789 = rt_retain(v_1258);
VN_OWN Val vn_t3790 = rt_retain(v_1257);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t3788, vn_t3789, vn_t3790});
});
{ VN_OWN Val v_1260 = ({
VN_OWN Val vn_t3791 = get_17_gEffTopBox();
VN_OWN Val vn_t3792 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3793 = ({
VN_OWN Val vn_t3794 = rt_retain(v_1258);
VN_OWN Val vn_t3795 = rt_int((int64_t)1LL);
rt_add(vn_t3794, vn_t3795);
});
(rt_array_set(vn_t3791, vn_t3792, vn_t3793), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1257);
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t3784) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_338_effPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3796 = rt_retain(args[0]);
int vn_t3797 = 0;
if (!vn_t3797) {
if (rt_is_adt(vn_t3796) && rt_adt_tag(vn_t3796) == 0) {
vn_t3797 = 1;
{
{ VN_OWN Val v_1261 = ({
VN_OWN Val vn_t3798 = get_17_gEffTopBox();
VN_OWN Val vn_t3799 = rt_int((int64_t)0LL);
rt_array_get(vn_t3798, vn_t3799);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3800 = rt_retain(v_1261);
VN_OWN Val vn_t3801 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3800, vn_t3801)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3802 = rt_str_new("internal: effect stack underflow", 32);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3802});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3803 = get_17_gEffTopBox();
VN_OWN Val vn_t3804 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3805 = ({
VN_OWN Val vn_t3806 = rt_retain(v_1261);
VN_OWN Val vn_t3807 = rt_int((int64_t)1LL);
rt_sub(vn_t3806, vn_t3807);
});
(rt_array_set(vn_t3803, vn_t3804, vn_t3805), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t3797) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_339_effCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3808 = rt_retain(args[0]);
int vn_t3809 = 0;
if (!vn_t3809) {
if (rt_is_adt(vn_t3808) && rt_adt_tag(vn_t3808) == 0) {
vn_t3809 = 1;
{
{ VN_OWN Val v_1262 = ({
VN_OWN Val vn_t3810 = get_17_gEffTopBox();
VN_OWN Val vn_t3811 = rt_int((int64_t)0LL);
rt_array_get(vn_t3810, vn_t3811);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3812 = rt_retain(v_1262);
VN_OWN Val vn_t3813 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3812, vn_t3813)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3814 = rt_str_new("internal: effect stack empty", 28);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t3814});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3815 = get_16_gEffStack();
VN_OWN Val vn_t3816 = ({
VN_OWN Val vn_t3817 = rt_retain(v_1262);
VN_OWN Val vn_t3818 = rt_int((int64_t)1LL);
rt_sub(vn_t3817, vn_t3818);
});
rt_array_get(vn_t3815, vn_t3816);
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t3809) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_340_effMergeInto(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3819 = rt_retain(args[0]);
VN_OWN Val vn_t3820 = rt_retain(args[1]);
int vn_t3821 = 0;
if (!vn_t3821) {
VN_OWN Val v_1263 = rt_retain(vn_t3819);
VN_OWN Val v_1264 = rt_retain(vn_t3820);
vn_t3821 = 1;
{
{ VN_OWN Val v_1265 = ({
VN_OWN Val vn_t3822 = ({
VN_OWN Val vn_t3823 = rt_retain(v_1264);
rt_retain(rt_rec_get(vn_t3823, 43));
});
rt_map_keys(vn_t3822);
});
{ VN_OWN Val v_1266 = ({
VN_OWN Val vn_t3824 = rt_retain(v_1265);
VN_OWN Val vn_t3825 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3826 = ({
VN_OWN Val vn_t3827 = rt_retain(v_1265);
rt_array_length(vn_t3827);
});
VN_OWN Val vn_t3828 = ({
VN_OWN Val vn_t3829 = rt_retain(v_1264);
rt_retain(rt_rec_get(vn_t3829, 43));
});
VN_OWN Val vn_t3830 = ({
VN_OWN Val vn_t3831 = rt_retain(v_1263);
rt_retain(rt_rec_get(vn_t3831, 43));
});
rt_call_top(fn_341_effMergeLabels, 5, (Val[]){vn_t3824, vn_t3825, vn_t3826, vn_t3828, vn_t3830});
});
{ VN_OWN Val v_1267 = ({
VN_OWN Val vn_t3832 = ({
VN_OWN Val vn_t3833 = rt_retain(v_1264);
rt_retain(rt_rec_get(vn_t3833, 44));
});
VN_OWN Val vn_t3834 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3835 = ({
VN_OWN Val vn_t3836 = ({
VN_OWN Val vn_t3837 = rt_retain(v_1264);
rt_retain(rt_rec_get(vn_t3837, 44));
});
rt_array_length(vn_t3836);
});
VN_OWN Val vn_t3838 = ({
VN_OWN Val vn_t3839 = rt_retain(v_1263);
rt_retain(rt_rec_get(vn_t3839, 44));
});
rt_call_top(fn_342_effMergeTails, 4, (Val[]){vn_t3832, vn_t3834, vn_t3835, vn_t3838});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t3821) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_341_effMergeLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t3840 = rt_retain(args[0]);
VN_OWN Val vn_t3841 = rt_retain(args[1]);
VN_OWN Val vn_t3842 = rt_retain(args[2]);
VN_OWN Val vn_t3843 = rt_retain(args[3]);
VN_OWN Val vn_t3844 = rt_retain(args[4]);
int vn_t3845 = 0;
if (!vn_t3845) {
VN_OWN Val v_1268 = rt_retain(vn_t3840);
VN_OWN Val v_1269 = rt_retain(vn_t3841);
VN_OWN Val v_1270 = rt_retain(vn_t3842);
VN_OWN Val v_1271 = rt_retain(vn_t3843);
VN_OWN Val v_1272 = rt_retain(vn_t3844);
vn_t3845 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3846 = rt_retain(v_1269);
VN_OWN Val vn_t3847 = rt_retain(v_1270);
rt_retain(vn_bool(rt_ge(vn_t3846, vn_t3847)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1273 = ({
VN_OWN Val vn_t3848 = rt_retain(v_1268);
VN_OWN Val vn_t3849 = rt_retain(v_1269);
rt_array_get(vn_t3848, vn_t3849);
});
{ VN_OWN Val v_1274 = ({
VN_OWN Val vn_t3850 = rt_retain(v_1272);
VN_OWN Val vn_t3851 = rt_retain(v_1273);
VN_OWN Val vn_t3852 = ({
VN_OWN Val vn_t3853 = rt_retain(v_1271);
VN_OWN Val vn_t3854 = rt_retain(v_1273);
VN_OWN Val vn_t3855 = rt_int((int64_t)0LL);
rt_map_get(vn_t3853, vn_t3854, vn_t3855);
});
(rt_map_set(vn_t3850, vn_t3851, vn_t3852), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1268);
Val vn_ta_1 = ({
VN_OWN Val vn_t3856 = rt_retain(v_1269);
VN_OWN Val vn_t3857 = rt_int((int64_t)1LL);
rt_add(vn_t3856, vn_t3857);
});
Val vn_ta_2 = rt_retain(v_1270);
Val vn_ta_3 = rt_retain(v_1271);
Val vn_ta_4 = rt_retain(v_1272);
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
if (!vn_t3845) rt_match_fail();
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
Val fn_342_effMergeTails(Val *env, Val *args) {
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
VN_OWN Val vn_t3858 = rt_retain(args[0]);
VN_OWN Val vn_t3859 = rt_retain(args[1]);
VN_OWN Val vn_t3860 = rt_retain(args[2]);
VN_OWN Val vn_t3861 = rt_retain(args[3]);
int vn_t3862 = 0;
if (!vn_t3862) {
VN_OWN Val v_1275 = rt_retain(vn_t3858);
VN_OWN Val v_1276 = rt_retain(vn_t3859);
VN_OWN Val v_1277 = rt_retain(vn_t3860);
VN_OWN Val v_1278 = rt_retain(vn_t3861);
vn_t3862 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3863 = rt_retain(v_1276);
VN_OWN Val vn_t3864 = rt_retain(v_1277);
rt_retain(vn_bool(rt_ge(vn_t3863, vn_t3864)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1279 = ({
VN_OWN Val vn_t3865 = rt_retain(v_1275);
VN_OWN Val vn_t3866 = rt_retain(v_1276);
rt_array_get(vn_t3865, vn_t3866);
});
{ VN_OWN Val v_1280 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3867 = ({
VN_OWN Val vn_t3869 = rt_retain(v_1278);
VN_OWN Val vn_t3870 = rt_retain(v_1279);
rt_call_top(fn_294_rowArrayHasId, 2, (Val[]){vn_t3869, vn_t3870});
});
VN_OWN Val vn_t3868 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3867, vn_t3868)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t3871 = rt_retain(v_1278);
VN_OWN Val vn_t3872 = rt_retain(v_1279);
(rt_array_push(vn_t3871, vn_t3872), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1275);
Val vn_ta_1 = ({
VN_OWN Val vn_t3873 = rt_retain(v_1276);
VN_OWN Val vn_t3874 = rt_int((int64_t)1LL);
rt_add(vn_t3873, vn_t3874);
});
Val vn_ta_2 = rt_retain(v_1277);
Val vn_ta_3 = rt_retain(v_1278);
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
if (!vn_t3862) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_343_effFrameAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3875 = rt_retain(args[0]);
VN_OWN Val vn_t3876 = rt_retain(args[1]);
int vn_t3877 = 0;
if (!vn_t3877) {
VN_OWN Val v_1281 = rt_retain(vn_t3875);
VN_OWN Val v_1282 = rt_retain(vn_t3876);
vn_t3877 = 1;
{
{ VN_OWN Val v_1283 = ({
VN_OWN Val vn_t3878 = rt_retain(v_1282);
rt_call_top(fn_290_rowFlatten, 1, (Val[]){vn_t3878});
});
{ VN_OWN Val v_1284 = ({
VN_OWN Val vn_t3879 = ({
VN_OWN Val vn_t3880 = rt_retain(v_1283);
rt_retain(rt_rec_get(vn_t3880, 31));
});
rt_map_keys(vn_t3879);
});
{ VN_OWN Val v_1285 = ({
VN_OWN Val vn_t3881 = rt_retain(v_1284);
VN_OWN Val vn_t3882 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3883 = ({
VN_OWN Val vn_t3884 = rt_retain(v_1284);
rt_array_length(vn_t3884);
});
VN_OWN Val vn_t3885 = ({
VN_OWN Val vn_t3886 = rt_retain(v_1283);
rt_retain(rt_rec_get(vn_t3886, 31));
});
VN_OWN Val vn_t3887 = ({
VN_OWN Val vn_t3888 = rt_retain(v_1281);
rt_retain(rt_rec_get(vn_t3888, 43));
});
rt_call_top(fn_341_effMergeLabels, 5, (Val[]){vn_t3881, vn_t3882, vn_t3883, vn_t3885, vn_t3887});
});
{ VN_OWN Val v_1286 = ({
VN_OWN Val vn_t3889 = ({
VN_OWN Val vn_t3890 = rt_retain(v_1283);
rt_retain(rt_rec_get(vn_t3890, 32));
});
VN_OWN Val vn_t3891 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3892 = ({
VN_OWN Val vn_t3893 = ({
VN_OWN Val vn_t3894 = rt_retain(v_1283);
rt_retain(rt_rec_get(vn_t3894, 32));
});
rt_array_length(vn_t3893);
});
VN_OWN Val vn_t3895 = ({
VN_OWN Val vn_t3896 = rt_retain(v_1281);
rt_retain(rt_rec_get(vn_t3896, 44));
});
rt_call_top(fn_342_effMergeTails, 4, (Val[]){vn_t3889, vn_t3891, vn_t3892, vn_t3895});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t3877) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_344_effAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3897 = rt_retain(args[0]);
int vn_t3898 = 0;
if (!vn_t3898) {
VN_OWN Val v_1287 = rt_retain(vn_t3897);
vn_t3898 = 1;
{
{
VN_OWN Val vn_t3899 = ({
VN_OWN Val vn_t3900 = rt_retain(g_ctor_0);
rt_call_top(fn_339_effCurrent, 1, (Val[]){vn_t3900});
});
VN_OWN Val vn_t3901 = rt_retain(v_1287);
vn_result = rt_tail_make(fn_343_effFrameAddRow, 2, (Val[]){vn_t3899, vn_t3901});
}
goto vn_loop_done;

}

}
if (!vn_t3898) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_345_effAddLabel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3902 = rt_retain(args[0]);
int vn_t3903 = 0;
if (!vn_t3903) {
VN_OWN Val v_1288 = rt_retain(vn_t3902);
vn_t3903 = 1;
{
{ VN_OWN Val v_1289 = ({
VN_OWN Val vn_t3904 = rt_retain(g_ctor_0);
rt_call_top(fn_339_effCurrent, 1, (Val[]){vn_t3904});
});
vn_result = ({
VN_OWN Val vn_t3905 = ({
VN_OWN Val vn_t3906 = rt_retain(v_1289);
rt_retain(rt_rec_get(vn_t3906, 43));
});
VN_OWN Val vn_t3907 = rt_retain(v_1288);
VN_OWN Val vn_t3908 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3905, vn_t3907, vn_t3908), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t3903) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_346_effFrameToRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3909 = rt_retain(args[0]);
int vn_t3910 = 0;
if (!vn_t3910) {
VN_OWN Val v_1290 = rt_retain(vn_t3909);
vn_t3910 = 1;
{
{ VN_OWN Val v_1291 = ({
VN_OWN Val vn_t3911 = ({
VN_OWN Val vn_t3912 = rt_retain(v_1290);
rt_retain(rt_rec_get(vn_t3912, 43));
});
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t3911});
});
{ VN_OWN Val v_1292 = ({
VN_OWN Val vn_t3913 = ({
VN_OWN Val vn_t3914 = rt_retain(v_1290);
rt_retain(rt_rec_get(vn_t3914, 44));
});
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t3913});
});
{
VN_OWN Val vn_t3915 = rt_retain(v_1291);
VN_OWN Val vn_t3916 = rt_retain(v_1292);
vn_result = rt_tail_make(fn_258_tyRowId, 2, (Val[]){vn_t3915, vn_t3916});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t3910) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_347_makeScheme(Val *env, Val *args) {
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
VN_OWN Val v_1293 = rt_retain(vn_t3917);
VN_OWN Val v_1294 = rt_retain(vn_t3918);
vn_t3919 = 1;
{
vn_result = ({
VN_OWN Val vn_t3920 = rt_retain(v_1293);
VN_OWN Val vn_t3921 = rt_retain(v_1294);
VN_OWN Val vn_t3922 = ({
VN_OWN Val vn_t3923 = rt_retain(g_ctor_0);
rt_array_new(vn_t3923);
});
rt_alloc_rec(3, (const uint32_t[]){45, 46, 47}, (const Val[]){vn_t3920, vn_t3921, vn_t3922});
});
goto vn_loop_done;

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
Val fn_348_tyFreeVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3924 = rt_retain(args[0]);
VN_OWN Val vn_t3925 = rt_retain(args[1]);
VN_OWN Val vn_t3926 = rt_retain(args[2]);
int vn_t3927 = 0;
if (!vn_t3927) {
VN_OWN Val v_1295 = rt_retain(vn_t3924);
VN_OWN Val v_1296 = rt_retain(vn_t3925);
VN_OWN Val v_1297 = rt_retain(vn_t3926);
vn_t3927 = 1;
{
{ VN_OWN Val v_1298 = ({
VN_OWN Val vn_t3928 = rt_retain(v_1295);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t3928});
});
{ VN_OWN Val v_1299 = ({
VN_OWN Val vn_t3929 = rt_retain(v_1298);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t3929});
});
{ VN_OWN Val v_1300 = ({
VN_OWN Val vn_t3930 = rt_retain(v_1299);
VN_OWN Val vn_t3931 = rt_int((int64_t)0LL);
rt_array_get(vn_t3930, vn_t3931);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3932 = rt_retain(v_1300);
VN_OWN Val vn_t3933 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t3932, vn_t3933)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1301 = ({
VN_OWN Val vn_t3934 = rt_retain(v_1298);
rt_str_from_int(vn_t3934);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3935 = rt_retain(v_1297);
VN_OWN Val vn_t3936 = rt_retain(v_1301);
rt_retain(vn_bool(rt_map_has(vn_t3935, vn_t3936)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1302 = ({
VN_OWN Val vn_t3937 = rt_retain(v_1297);
VN_OWN Val vn_t3938 = rt_retain(v_1301);
VN_OWN Val vn_t3939 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3937, vn_t3938, vn_t3939), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t3940 = rt_retain(v_1296);
VN_OWN Val vn_t3941 = rt_retain(v_1298);
(rt_array_push(vn_t3940, vn_t3941), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3942 = rt_retain(v_1300);
VN_OWN Val vn_t3943 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3942, vn_t3943)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3944 = ({
VN_OWN Val vn_t3945 = rt_retain(v_1299);
VN_OWN Val vn_t3946 = rt_int((int64_t)2LL);
rt_array_get(vn_t3945, vn_t3946);
});
VN_OWN Val vn_t3947 = rt_retain(v_1296);
VN_OWN Val vn_t3948 = rt_retain(v_1297);
VN_OWN Val vn_t3949 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3950 = ({
VN_OWN Val vn_t3951 = ({
VN_OWN Val vn_t3952 = rt_retain(v_1299);
VN_OWN Val vn_t3953 = rt_int((int64_t)2LL);
rt_array_get(vn_t3952, vn_t3953);
});
rt_array_length(vn_t3951);
});
vn_result = rt_tail_make(fn_349_tyFreeVarsList, 5, (Val[]){vn_t3944, vn_t3947, vn_t3948, vn_t3949, vn_t3950});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3954 = rt_retain(v_1300);
VN_OWN Val vn_t3955 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3954, vn_t3955)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1303 = ({
VN_OWN Val vn_t3956 = ({
VN_OWN Val vn_t3957 = rt_retain(v_1299);
VN_OWN Val vn_t3958 = rt_int((int64_t)1LL);
rt_array_get(vn_t3957, vn_t3958);
});
VN_OWN Val vn_t3959 = rt_retain(v_1296);
VN_OWN Val vn_t3960 = rt_retain(v_1297);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t3956, vn_t3959, vn_t3960});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3961 = rt_retain(v_1299);
VN_OWN Val vn_t3962 = rt_int((int64_t)2LL);
rt_array_get(vn_t3961, vn_t3962);
});
Val vn_ta_1 = rt_retain(v_1296);
Val vn_ta_2 = rt_retain(v_1297);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3963 = rt_retain(v_1300);
VN_OWN Val vn_t3964 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3963, vn_t3964)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1304 = ({
VN_OWN Val vn_t3965 = ({
VN_OWN Val vn_t3966 = rt_retain(v_1299);
VN_OWN Val vn_t3967 = rt_int((int64_t)1LL);
rt_array_get(vn_t3966, vn_t3967);
});
VN_OWN Val vn_t3968 = rt_retain(v_1296);
VN_OWN Val vn_t3969 = rt_retain(v_1297);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t3965, vn_t3968, vn_t3969});
});
{ VN_OWN Val v_1305 = ({
VN_OWN Val vn_t3970 = ({
VN_OWN Val vn_t3971 = rt_retain(v_1299);
VN_OWN Val vn_t3972 = rt_int((int64_t)2LL);
rt_array_get(vn_t3971, vn_t3972);
});
VN_OWN Val vn_t3973 = rt_retain(v_1296);
VN_OWN Val vn_t3974 = rt_retain(v_1297);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t3970, vn_t3973, vn_t3974});
});
{ VN_OWN Val v_1306 = ({
VN_OWN Val vn_t3975 = ({
VN_OWN Val vn_t3976 = rt_retain(v_1299);
VN_OWN Val vn_t3977 = rt_int((int64_t)3LL);
rt_array_get(vn_t3976, vn_t3977);
});
VN_OWN Val vn_t3978 = rt_retain(v_1296);
VN_OWN Val vn_t3979 = rt_retain(v_1297);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t3975, vn_t3978, vn_t3979});
});
{ VN_OWN Val v_1307 = ({
VN_OWN Val vn_t3980 = rt_retain(v_1299);
VN_OWN Val vn_t3981 = rt_int((int64_t)5LL);
rt_array_get(vn_t3980, vn_t3981);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3982 = rt_retain(v_1307);
VN_OWN Val vn_t3983 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t3982, vn_t3983)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1307);
Val vn_ta_1 = rt_retain(v_1296);
Val vn_ta_2 = rt_retain(v_1297);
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
VN_OWN Val vn_t3984 = rt_retain(v_1300);
VN_OWN Val vn_t3985 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t3984, vn_t3985)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3986 = ({
VN_OWN Val vn_t3987 = rt_retain(v_1299);
VN_OWN Val vn_t3988 = rt_int((int64_t)1LL);
rt_array_get(vn_t3987, vn_t3988);
});
VN_OWN Val vn_t3989 = rt_retain(v_1296);
VN_OWN Val vn_t3990 = rt_retain(v_1297);
VN_OWN Val vn_t3991 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3992 = ({
VN_OWN Val vn_t3993 = ({
VN_OWN Val vn_t3994 = rt_retain(v_1299);
VN_OWN Val vn_t3995 = rt_int((int64_t)1LL);
rt_array_get(vn_t3994, vn_t3995);
});
rt_array_length(vn_t3993);
});
vn_result = rt_tail_make(fn_349_tyFreeVarsList, 5, (Val[]){vn_t3986, vn_t3989, vn_t3990, vn_t3991, vn_t3992});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3996 = rt_retain(v_1300);
VN_OWN Val vn_t3997 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t3996, vn_t3997)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3998 = ({
VN_OWN Val vn_t3999 = rt_retain(v_1299);
VN_OWN Val vn_t4000 = rt_int((int64_t)2LL);
rt_array_get(vn_t3999, vn_t4000);
});
VN_OWN Val vn_t4001 = rt_retain(v_1296);
VN_OWN Val vn_t4002 = rt_retain(v_1297);
VN_OWN Val vn_t4003 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4004 = ({
VN_OWN Val vn_t4005 = ({
VN_OWN Val vn_t4006 = rt_retain(v_1299);
VN_OWN Val vn_t4007 = rt_int((int64_t)2LL);
rt_array_get(vn_t4006, vn_t4007);
});
rt_array_length(vn_t4005);
});
vn_result = rt_tail_make(fn_349_tyFreeVarsList, 5, (Val[]){vn_t3998, vn_t4001, vn_t4002, vn_t4003, vn_t4004});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4008 = rt_retain(v_1300);
VN_OWN Val vn_t4009 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t4008, vn_t4009)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4010 = ({
VN_OWN Val vn_t4011 = rt_retain(v_1299);
VN_OWN Val vn_t4012 = rt_int((int64_t)1LL);
rt_array_get(vn_t4011, vn_t4012);
});
VN_OWN Val vn_t4013 = rt_retain(v_1296);
VN_OWN Val vn_t4014 = rt_retain(v_1297);
vn_result = rt_tail_make(fn_350_tyFreeVarsRecord, 3, (Val[]){vn_t4010, vn_t4013, vn_t4014});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4015 = rt_retain(v_1300);
VN_OWN Val vn_t4016 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t4015, vn_t4016)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4017 = ({
VN_OWN Val vn_t4018 = rt_retain(v_1299);
VN_OWN Val vn_t4019 = rt_int((int64_t)2LL);
rt_array_get(vn_t4018, vn_t4019);
});
VN_OWN Val vn_t4020 = rt_retain(v_1296);
VN_OWN Val vn_t4021 = rt_retain(v_1297);
VN_OWN Val vn_t4022 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4023 = ({
VN_OWN Val vn_t4024 = ({
VN_OWN Val vn_t4025 = rt_retain(v_1299);
VN_OWN Val vn_t4026 = rt_int((int64_t)2LL);
rt_array_get(vn_t4025, vn_t4026);
});
rt_array_length(vn_t4024);
});
vn_result = rt_tail_make(fn_349_tyFreeVarsList, 5, (Val[]){vn_t4017, vn_t4020, vn_t4021, vn_t4022, vn_t4023});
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
if (!vn_t3927) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_349_tyFreeVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t4027 = rt_retain(args[0]);
VN_OWN Val vn_t4028 = rt_retain(args[1]);
VN_OWN Val vn_t4029 = rt_retain(args[2]);
VN_OWN Val vn_t4030 = rt_retain(args[3]);
VN_OWN Val vn_t4031 = rt_retain(args[4]);
int vn_t4032 = 0;
if (!vn_t4032) {
VN_OWN Val v_1308 = rt_retain(vn_t4027);
VN_OWN Val v_1309 = rt_retain(vn_t4028);
VN_OWN Val v_1310 = rt_retain(vn_t4029);
VN_OWN Val v_1311 = rt_retain(vn_t4030);
VN_OWN Val v_1312 = rt_retain(vn_t4031);
vn_t4032 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4033 = rt_retain(v_1311);
VN_OWN Val vn_t4034 = rt_retain(v_1312);
rt_retain(vn_bool(rt_ge(vn_t4033, vn_t4034)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1313 = ({
VN_OWN Val vn_t4035 = ({
VN_OWN Val vn_t4036 = rt_retain(v_1308);
VN_OWN Val vn_t4037 = rt_retain(v_1311);
rt_array_get(vn_t4036, vn_t4037);
});
VN_OWN Val vn_t4038 = rt_retain(v_1309);
VN_OWN Val vn_t4039 = rt_retain(v_1310);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t4035, vn_t4038, vn_t4039});
});
Val vn_ta_0 = rt_retain(v_1308);
Val vn_ta_1 = rt_retain(v_1309);
Val vn_ta_2 = rt_retain(v_1310);
Val vn_ta_3 = ({
VN_OWN Val vn_t4040 = rt_retain(v_1311);
VN_OWN Val vn_t4041 = rt_int((int64_t)1LL);
rt_add(vn_t4040, vn_t4041);
});
Val vn_ta_4 = rt_retain(v_1312);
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
if (!vn_t4032) rt_match_fail();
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
Val fn_350_tyFreeVarsRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4042 = rt_retain(args[0]);
VN_OWN Val vn_t4043 = rt_retain(args[1]);
VN_OWN Val vn_t4044 = rt_retain(args[2]);
int vn_t4045 = 0;
if (!vn_t4045) {
VN_OWN Val v_1314 = rt_retain(vn_t4042);
VN_OWN Val v_1315 = rt_retain(vn_t4043);
VN_OWN Val v_1316 = rt_retain(vn_t4044);
vn_t4045 = 1;
{
{ VN_OWN Val v_1317 = ({
VN_OWN Val vn_t4046 = rt_retain(v_1314);
rt_map_keys(vn_t4046);
});
{ VN_OWN Val v_1318 = ({
VN_OWN Val vn_t4047 = rt_retain(v_1314);
VN_OWN Val vn_t4048 = rt_retain(v_1317);
VN_OWN Val vn_t4049 = rt_retain(v_1315);
VN_OWN Val vn_t4050 = rt_retain(v_1316);
VN_OWN Val vn_t4051 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4052 = ({
VN_OWN Val vn_t4053 = rt_retain(v_1317);
rt_array_length(vn_t4053);
});
rt_call_top(fn_351_tyFreeVarsRecordGo, 6, (Val[]){vn_t4047, vn_t4048, vn_t4049, vn_t4050, vn_t4051, vn_t4052});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t4045) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_351_tyFreeVarsRecordGo(Val *env, Val *args) {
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
VN_OWN Val vn_t4054 = rt_retain(args[0]);
VN_OWN Val vn_t4055 = rt_retain(args[1]);
VN_OWN Val vn_t4056 = rt_retain(args[2]);
VN_OWN Val vn_t4057 = rt_retain(args[3]);
VN_OWN Val vn_t4058 = rt_retain(args[4]);
VN_OWN Val vn_t4059 = rt_retain(args[5]);
int vn_t4060 = 0;
if (!vn_t4060) {
VN_OWN Val v_1319 = rt_retain(vn_t4054);
VN_OWN Val v_1320 = rt_retain(vn_t4055);
VN_OWN Val v_1321 = rt_retain(vn_t4056);
VN_OWN Val v_1322 = rt_retain(vn_t4057);
VN_OWN Val v_1323 = rt_retain(vn_t4058);
VN_OWN Val v_1324 = rt_retain(vn_t4059);
vn_t4060 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4061 = rt_retain(v_1323);
VN_OWN Val vn_t4062 = rt_retain(v_1324);
rt_retain(vn_bool(rt_ge(vn_t4061, vn_t4062)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1325 = ({
VN_OWN Val vn_t4063 = rt_retain(v_1320);
VN_OWN Val vn_t4064 = rt_retain(v_1323);
rt_array_get(vn_t4063, vn_t4064);
});
{ VN_OWN Val v_1326 = ({
VN_OWN Val vn_t4065 = ({
VN_OWN Val vn_t4066 = rt_retain(v_1319);
VN_OWN Val vn_t4067 = rt_retain(v_1325);
VN_OWN Val vn_t4068 = rt_int((int64_t)0LL);
rt_map_get(vn_t4066, vn_t4067, vn_t4068);
});
VN_OWN Val vn_t4069 = rt_retain(v_1321);
VN_OWN Val vn_t4070 = rt_retain(v_1322);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t4065, vn_t4069, vn_t4070});
});
Val vn_ta_0 = rt_retain(v_1319);
Val vn_ta_1 = rt_retain(v_1320);
Val vn_ta_2 = rt_retain(v_1321);
Val vn_ta_3 = rt_retain(v_1322);
Val vn_ta_4 = ({
VN_OWN Val vn_t4071 = rt_retain(v_1323);
VN_OWN Val vn_t4072 = rt_int((int64_t)1LL);
rt_add(vn_t4071, vn_t4072);
});
Val vn_ta_5 = rt_retain(v_1324);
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
if (!vn_t4060) rt_match_fail();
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
Val fn_352_tyGeneralize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4073 = rt_retain(args[0]);
int vn_t4074 = 0;
if (!vn_t4074) {
VN_OWN Val v_1327 = rt_retain(vn_t4073);
vn_t4074 = 1;
{
{ VN_OWN Val v_1328 = ({
VN_OWN Val vn_t4075 = rt_retain(g_ctor_0);
rt_array_new(vn_t4075);
});
{ VN_OWN Val v_1329 = ({
VN_OWN Val vn_t4076 = rt_retain(g_ctor_0);
rt_map_new(vn_t4076);
});
{ VN_OWN Val v_1330 = ({
VN_OWN Val vn_t4077 = rt_retain(v_1327);
VN_OWN Val vn_t4078 = rt_retain(v_1328);
VN_OWN Val vn_t4079 = rt_retain(v_1329);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t4077, vn_t4078, vn_t4079});
});
{
VN_OWN Val vn_t4080 = rt_retain(v_1328);
VN_OWN Val vn_t4081 = ({
VN_OWN Val vn_t4082 = rt_retain(v_1327);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4082});
});
vn_result = rt_tail_make(fn_347_makeScheme, 2, (Val[]){vn_t4080, vn_t4081});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4074) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_353_tyGeneralizeConstrained(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4083 = rt_retain(args[0]);
VN_OWN Val vn_t4084 = rt_retain(args[1]);
int vn_t4085 = 0;
if (!vn_t4085) {
VN_OWN Val v_1331 = rt_retain(vn_t4083);
VN_OWN Val v_1332 = rt_retain(vn_t4084);
vn_t4085 = 1;
{
{ VN_OWN Val v_1333 = ({
VN_OWN Val vn_t4086 = rt_retain(g_ctor_0);
rt_array_new(vn_t4086);
});
{ VN_OWN Val v_1334 = ({
VN_OWN Val vn_t4087 = rt_retain(g_ctor_0);
rt_map_new(vn_t4087);
});
{ VN_OWN Val v_1335 = ({
VN_OWN Val vn_t4088 = rt_retain(v_1331);
VN_OWN Val vn_t4089 = rt_retain(v_1333);
VN_OWN Val vn_t4090 = rt_retain(v_1334);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t4088, vn_t4089, vn_t4090});
});
{ VN_OWN Val v_1336 = ({
VN_OWN Val vn_t4091 = rt_retain(v_1332);
VN_OWN Val vn_t4092 = rt_retain(v_1333);
VN_OWN Val vn_t4093 = rt_retain(v_1334);
VN_OWN Val vn_t4094 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4095 = ({
VN_OWN Val vn_t4096 = rt_retain(v_1332);
rt_array_length(vn_t4096);
});
rt_call_top(fn_354_tyFreeConstraintVars, 5, (Val[]){vn_t4091, vn_t4092, vn_t4093, vn_t4094, vn_t4095});
});
{ VN_OWN Val v_1337 = ({
VN_OWN Val vn_t4097 = rt_retain(v_1333);
VN_OWN Val vn_t4098 = ({
VN_OWN Val vn_t4099 = rt_retain(v_1331);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4099});
});
rt_call_top(fn_347_makeScheme, 2, (Val[]){vn_t4097, vn_t4098});
});
vn_result = ({
VN_OWN Val vn_t4100 = rt_retain(v_1337);
VN_OWN Val vn_t4101 = rt_retain(v_1332);
VN_OWN Val vn_t4102 = rt_rec_set(vn_t4100, 47, vn_t4101);
rt_retain(vn_t4102);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t4085) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_354_tyFreeConstraintVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4103 = rt_retain(args[0]);
VN_OWN Val vn_t4104 = rt_retain(args[1]);
VN_OWN Val vn_t4105 = rt_retain(args[2]);
VN_OWN Val vn_t4106 = rt_retain(args[3]);
VN_OWN Val vn_t4107 = rt_retain(args[4]);
int vn_t4108 = 0;
if (!vn_t4108) {
VN_OWN Val v_1338 = rt_retain(vn_t4103);
VN_OWN Val v_1339 = rt_retain(vn_t4104);
VN_OWN Val v_1340 = rt_retain(vn_t4105);
VN_OWN Val v_1341 = rt_retain(vn_t4106);
VN_OWN Val v_1342 = rt_retain(vn_t4107);
vn_t4108 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4109 = rt_retain(v_1341);
VN_OWN Val vn_t4110 = rt_retain(v_1342);
rt_retain(vn_bool(rt_ge(vn_t4109, vn_t4110)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1343 = ({
VN_OWN Val vn_t4111 = ({
VN_OWN Val vn_t4114 = ({
VN_OWN Val vn_t4112 = rt_retain(v_1338);
VN_OWN Val vn_t4113 = rt_retain(v_1341);
rt_array_get(vn_t4112, vn_t4113);
});
rt_retain(rt_rec_get(vn_t4114, 37));
});
VN_OWN Val vn_t4115 = rt_retain(v_1339);
VN_OWN Val vn_t4116 = rt_retain(v_1340);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t4111, vn_t4115, vn_t4116});
});
Val vn_ta_0 = rt_retain(v_1338);
Val vn_ta_1 = rt_retain(v_1339);
Val vn_ta_2 = rt_retain(v_1340);
Val vn_ta_3 = ({
VN_OWN Val vn_t4117 = rt_retain(v_1341);
VN_OWN Val vn_t4118 = rt_int((int64_t)1LL);
rt_add(vn_t4117, vn_t4118);
});
Val vn_ta_4 = rt_retain(v_1342);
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
if (!vn_t4108) rt_match_fail();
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
Val fn_355_tyInstantiateScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4119 = rt_retain(args[0]);
VN_OWN Val vn_t4120 = rt_retain(args[1]);
int vn_t4121 = 0;
if (!vn_t4121) {
VN_OWN Val v_1344 = rt_retain(vn_t4119);
VN_OWN Val v_1345 = rt_retain(vn_t4120);
vn_t4121 = 1;
{
{ VN_OWN Val v_1346 = ({
VN_OWN Val vn_t4122 = rt_retain(v_1344);
rt_retain(rt_rec_get(vn_t4122, 45));
});
{ VN_OWN Val v_1347 = ({
VN_OWN Val vn_t4123 = rt_retain(g_ctor_0);
rt_map_new(vn_t4123);
});
{ VN_OWN Val v_1348 = ({
VN_OWN Val vn_t4124 = rt_retain(v_1346);
VN_OWN Val vn_t4125 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4126 = ({
VN_OWN Val vn_t4127 = rt_retain(v_1346);
rt_array_length(vn_t4127);
});
VN_OWN Val vn_t4128 = rt_retain(v_1345);
VN_OWN Val vn_t4129 = rt_retain(v_1347);
rt_call_top(fn_367_tyInstantiateVars, 5, (Val[]){vn_t4124, vn_t4125, vn_t4126, vn_t4128, vn_t4129});
});
{ VN_OWN Val v_1349 = ({
VN_OWN Val vn_t4130 = ({
VN_OWN Val vn_t4131 = rt_retain(v_1344);
rt_retain(rt_rec_get(vn_t4131, 46));
});
VN_OWN Val vn_t4132 = rt_retain(v_1347);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4130, vn_t4132});
});
{ VN_OWN Val v_1350 = ({
VN_OWN Val vn_t4133 = rt_retain(v_1344);
rt_retain(rt_rec_get(vn_t4133, 47));
});
{ VN_OWN Val v_1351 = ({
VN_OWN Val vn_t4134 = rt_retain(g_ctor_0);
rt_array_new(vn_t4134);
});
{ VN_OWN Val v_1352 = ({
VN_OWN Val vn_t4135 = rt_retain(v_1350);
VN_OWN Val vn_t4136 = rt_retain(v_1351);
VN_OWN Val vn_t4137 = rt_retain(v_1347);
VN_OWN Val vn_t4138 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4139 = ({
VN_OWN Val vn_t4140 = rt_retain(v_1350);
rt_array_length(vn_t4140);
});
rt_call_top(fn_356_tyCloneConstraintList, 5, (Val[]){vn_t4135, vn_t4136, vn_t4137, vn_t4138, vn_t4139});
});
vn_result = ({
VN_OWN Val vn_t4141 = rt_retain(v_1349);
VN_OWN Val vn_t4142 = rt_retain(v_1347);
VN_OWN Val vn_t4143 = rt_retain(v_1351);
rt_alloc_rec(3, (const uint32_t[]){48, 49, 50}, (const Val[]){vn_t4141, vn_t4142, vn_t4143});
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
if (!vn_t4121) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_356_tyCloneConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t4144 = rt_retain(args[0]);
VN_OWN Val vn_t4145 = rt_retain(args[1]);
VN_OWN Val vn_t4146 = rt_retain(args[2]);
VN_OWN Val vn_t4147 = rt_retain(args[3]);
VN_OWN Val vn_t4148 = rt_retain(args[4]);
int vn_t4149 = 0;
if (!vn_t4149) {
VN_OWN Val v_1353 = rt_retain(vn_t4144);
VN_OWN Val v_1354 = rt_retain(vn_t4145);
VN_OWN Val v_1355 = rt_retain(vn_t4146);
VN_OWN Val v_1356 = rt_retain(vn_t4147);
VN_OWN Val v_1357 = rt_retain(vn_t4148);
vn_t4149 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4150 = rt_retain(v_1356);
VN_OWN Val vn_t4151 = rt_retain(v_1357);
rt_retain(vn_bool(rt_ge(vn_t4150, vn_t4151)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1358 = ({
VN_OWN Val vn_t4152 = rt_retain(v_1353);
VN_OWN Val vn_t4153 = rt_retain(v_1356);
rt_array_get(vn_t4152, vn_t4153);
});
{ VN_OWN Val v_1359 = ({
VN_OWN Val vn_t4154 = rt_retain(v_1354);
VN_OWN Val vn_t4155 = ({
VN_OWN Val vn_t4156 = ({
VN_OWN Val vn_t4157 = rt_retain(v_1358);
rt_retain(rt_rec_get(vn_t4157, 38));
});
VN_OWN Val vn_t4158 = ({
VN_OWN Val vn_t4159 = ({
VN_OWN Val vn_t4160 = rt_retain(v_1358);
rt_retain(rt_rec_get(vn_t4160, 37));
});
VN_OWN Val vn_t4161 = rt_retain(v_1355);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4159, vn_t4161});
});
rt_alloc_rec(2, (const uint32_t[]){38, 37}, (const Val[]){vn_t4156, vn_t4158});
});
(rt_array_push(vn_t4154, vn_t4155), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1353);
Val vn_ta_1 = rt_retain(v_1354);
Val vn_ta_2 = rt_retain(v_1355);
Val vn_ta_3 = ({
VN_OWN Val vn_t4162 = rt_retain(v_1356);
VN_OWN Val vn_t4163 = rt_int((int64_t)1LL);
rt_add(vn_t4162, vn_t4163);
});
Val vn_ta_4 = rt_retain(v_1357);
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
if (!vn_t4149) rt_match_fail();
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
Val fn_357_tyCloneSubst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4164 = rt_retain(args[0]);
VN_OWN Val vn_t4165 = rt_retain(args[1]);
int vn_t4166 = 0;
if (!vn_t4166) {
VN_OWN Val v_1360 = rt_retain(vn_t4164);
VN_OWN Val v_1361 = rt_retain(vn_t4165);
vn_t4166 = 1;
{
{ VN_OWN Val v_1362 = ({
VN_OWN Val vn_t4167 = rt_retain(v_1360);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4167});
});
{ VN_OWN Val v_1363 = ({
VN_OWN Val vn_t4168 = rt_retain(v_1362);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4168});
});
{ VN_OWN Val v_1364 = ({
VN_OWN Val vn_t4169 = rt_retain(v_1363);
VN_OWN Val vn_t4170 = rt_int((int64_t)0LL);
rt_array_get(vn_t4169, vn_t4170);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4171 = rt_retain(v_1364);
VN_OWN Val vn_t4172 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4171, vn_t4172)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1365 = ({
VN_OWN Val vn_t4173 = rt_retain(v_1362);
rt_str_from_int(vn_t4173);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4174 = rt_retain(v_1361);
VN_OWN Val vn_t4175 = rt_retain(v_1365);
rt_retain(vn_bool(rt_map_has(vn_t4174, vn_t4175)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4176 = rt_retain(v_1361);
VN_OWN Val vn_t4177 = rt_retain(v_1365);
VN_OWN Val vn_t4178 = rt_int((int64_t)0LL);
rt_map_get(vn_t4176, vn_t4177, vn_t4178);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1362);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4179 = rt_retain(v_1364);
VN_OWN Val vn_t4180 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t4179, vn_t4180)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1366 = ({
VN_OWN Val vn_t4181 = rt_retain(v_1363);
VN_OWN Val vn_t4182 = rt_int((int64_t)2LL);
rt_array_get(vn_t4181, vn_t4182);
});
{ VN_OWN Val v_1367 = ({
VN_OWN Val vn_t4183 = rt_retain(g_ctor_0);
rt_array_new(vn_t4183);
});
{ VN_OWN Val v_1368 = ({
VN_OWN Val vn_t4184 = rt_retain(v_1366);
VN_OWN Val vn_t4185 = rt_retain(v_1367);
VN_OWN Val vn_t4186 = rt_retain(v_1361);
VN_OWN Val vn_t4187 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4188 = ({
VN_OWN Val vn_t4189 = rt_retain(v_1366);
rt_array_length(vn_t4189);
});
rt_call_top(fn_358_tyCloneArray, 5, (Val[]){vn_t4184, vn_t4185, vn_t4186, vn_t4187, vn_t4188});
});
{
VN_OWN Val vn_t4190 = ({
VN_OWN Val vn_t4191 = rt_retain(v_1363);
VN_OWN Val vn_t4192 = rt_int((int64_t)1LL);
rt_array_get(vn_t4191, vn_t4192);
});
VN_OWN Val vn_t4193 = rt_retain(v_1367);
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t4190, vn_t4193});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4194 = rt_retain(v_1364);
VN_OWN Val vn_t4195 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t4194, vn_t4195)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1369 = ({
VN_OWN Val vn_t4196 = ({
VN_OWN Val vn_t4197 = rt_retain(v_1363);
VN_OWN Val vn_t4198 = rt_int((int64_t)1LL);
rt_array_get(vn_t4197, vn_t4198);
});
VN_OWN Val vn_t4199 = rt_retain(v_1361);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4196, vn_t4199});
});
{ VN_OWN Val v_1370 = ({
VN_OWN Val vn_t4200 = ({
VN_OWN Val vn_t4201 = rt_retain(v_1363);
VN_OWN Val vn_t4202 = rt_int((int64_t)2LL);
rt_array_get(vn_t4201, vn_t4202);
});
VN_OWN Val vn_t4203 = rt_retain(v_1361);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4200, vn_t4203});
});
{
VN_OWN Val vn_t4204 = ({
VN_OWN Val vn_t4205 = rt_retain(v_1369);
VN_OWN Val vn_t4206 = rt_retain(v_1370);
rt_call_top(fn_255_tyAppId, 2, (Val[]){vn_t4205, vn_t4206});
});
vn_result = rt_tail_make(fn_303_tyNormalize, 1, (Val[]){vn_t4204});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4207 = rt_retain(v_1364);
VN_OWN Val vn_t4208 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t4207, vn_t4208)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1371 = ({
VN_OWN Val vn_t4209 = ({
VN_OWN Val vn_t4210 = rt_retain(v_1363);
VN_OWN Val vn_t4211 = rt_int((int64_t)1LL);
rt_array_get(vn_t4210, vn_t4211);
});
VN_OWN Val vn_t4212 = rt_retain(v_1361);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4209, vn_t4212});
});
{ VN_OWN Val v_1372 = ({
VN_OWN Val vn_t4213 = ({
VN_OWN Val vn_t4214 = rt_retain(v_1363);
VN_OWN Val vn_t4215 = rt_int((int64_t)2LL);
rt_array_get(vn_t4214, vn_t4215);
});
VN_OWN Val vn_t4216 = rt_retain(v_1361);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4213, vn_t4216});
});
{ VN_OWN Val v_1373 = ({
VN_OWN Val vn_t4217 = ({
VN_OWN Val vn_t4218 = rt_retain(v_1363);
VN_OWN Val vn_t4219 = rt_int((int64_t)3LL);
rt_array_get(vn_t4218, vn_t4219);
});
VN_OWN Val vn_t4220 = rt_retain(v_1361);
rt_call_top(fn_363_tyCloneSubstRow, 2, (Val[]){vn_t4217, vn_t4220});
});
{ VN_OWN Val v_1374 = ({
VN_OWN Val vn_t4221 = rt_retain(v_1363);
VN_OWN Val vn_t4222 = rt_int((int64_t)5LL);
rt_array_get(vn_t4221, vn_t4222);
});
{ VN_OWN Val v_1375 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4223 = rt_retain(v_1374);
VN_OWN Val vn_t4224 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4223, vn_t4224)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4225 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4226 = rt_int((int64_t)1LL);
rt_sub(vn_t4225, vn_t4226);
})) : (({
VN_OWN Val v_1376 = ({
VN_OWN Val vn_t4227 = rt_retain(v_1374);
rt_str_from_int(vn_t4227);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4228 = rt_retain(v_1361);
VN_OWN Val vn_t4229 = rt_retain(v_1376);
rt_retain(vn_bool(rt_map_has(vn_t4228, vn_t4229)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4230 = rt_retain(v_1361);
VN_OWN Val vn_t4231 = rt_retain(v_1376);
VN_OWN Val vn_t4232 = rt_int((int64_t)0LL);
rt_map_get(vn_t4230, vn_t4231, vn_t4232);
})) : (rt_retain(v_1374));
});
}));
});
{
VN_OWN Val vn_t4233 = rt_retain(v_1371);
VN_OWN Val vn_t4234 = rt_retain(v_1373);
VN_OWN Val vn_t4235 = rt_retain(v_1372);
VN_OWN Val vn_t4236 = ({
VN_OWN Val vn_t4237 = rt_retain(v_1363);
VN_OWN Val vn_t4238 = rt_int((int64_t)4LL);
rt_array_get(vn_t4237, vn_t4238);
});
VN_OWN Val vn_t4239 = rt_retain(v_1375);
vn_result = rt_tail_make(fn_253_tyMakePiEff, 5, (Val[]){vn_t4233, vn_t4234, vn_t4235, vn_t4236, vn_t4239});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4240 = rt_retain(v_1364);
VN_OWN Val vn_t4241 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t4240, vn_t4241)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1377 = ({
VN_OWN Val vn_t4242 = rt_retain(v_1363);
VN_OWN Val vn_t4243 = rt_int((int64_t)2LL);
rt_array_get(vn_t4242, vn_t4243);
});
{ VN_OWN Val v_1378 = ({
VN_OWN Val vn_t4244 = rt_retain(g_ctor_0);
rt_array_new(vn_t4244);
});
{ VN_OWN Val v_1379 = ({
VN_OWN Val vn_t4245 = rt_retain(v_1377);
VN_OWN Val vn_t4246 = rt_retain(v_1378);
VN_OWN Val vn_t4247 = rt_retain(v_1361);
VN_OWN Val vn_t4248 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4249 = ({
VN_OWN Val vn_t4250 = rt_retain(v_1377);
rt_array_length(vn_t4250);
});
rt_call_top(fn_358_tyCloneArray, 5, (Val[]){vn_t4245, vn_t4246, vn_t4247, vn_t4248, vn_t4249});
});
{
VN_OWN Val vn_t4251 = ({
VN_OWN Val vn_t4252 = rt_retain(v_1363);
VN_OWN Val vn_t4253 = rt_int((int64_t)1LL);
rt_array_get(vn_t4252, vn_t4253);
});
VN_OWN Val vn_t4254 = rt_retain(v_1378);
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t4251, vn_t4254});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4255 = rt_retain(v_1364);
VN_OWN Val vn_t4256 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t4255, vn_t4256)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4257 = rt_retain(v_1362);
VN_OWN Val vn_t4258 = rt_retain(v_1361);
vn_result = rt_tail_make(fn_363_tyCloneSubstRow, 2, (Val[]){vn_t4257, vn_t4258});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4259 = rt_retain(v_1364);
VN_OWN Val vn_t4260 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t4259, vn_t4260)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1380 = ({
VN_OWN Val vn_t4261 = rt_retain(v_1363);
VN_OWN Val vn_t4262 = rt_int((int64_t)1LL);
rt_array_get(vn_t4261, vn_t4262);
});
{ VN_OWN Val v_1381 = ({
VN_OWN Val vn_t4263 = rt_retain(g_ctor_0);
rt_array_new(vn_t4263);
});
{ VN_OWN Val v_1382 = ({
VN_OWN Val vn_t4264 = rt_retain(v_1380);
VN_OWN Val vn_t4265 = rt_retain(v_1381);
VN_OWN Val vn_t4266 = rt_retain(v_1361);
VN_OWN Val vn_t4267 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4268 = ({
VN_OWN Val vn_t4269 = rt_retain(v_1380);
rt_array_length(vn_t4269);
});
rt_call_top(fn_358_tyCloneArray, 5, (Val[]){vn_t4264, vn_t4265, vn_t4266, vn_t4267, vn_t4268});
});
{
VN_OWN Val vn_t4270 = rt_retain(v_1381);
vn_result = rt_tail_make(fn_256_tyTupleId, 1, (Val[]){vn_t4270});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4271 = rt_retain(v_1364);
VN_OWN Val vn_t4272 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t4271, vn_t4272)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1383 = ({
VN_OWN Val vn_t4273 = rt_retain(v_1363);
VN_OWN Val vn_t4274 = rt_int((int64_t)1LL);
rt_array_get(vn_t4273, vn_t4274);
});
{ VN_OWN Val v_1384 = ({
VN_OWN Val vn_t4275 = rt_retain(v_1383);
rt_map_keys(vn_t4275);
});
{ VN_OWN Val v_1385 = ({
VN_OWN Val vn_t4276 = rt_retain(g_ctor_0);
rt_map_new(vn_t4276);
});
{ VN_OWN Val v_1386 = ({
VN_OWN Val vn_t4277 = rt_retain(v_1384);
VN_OWN Val vn_t4278 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4279 = ({
VN_OWN Val vn_t4280 = rt_retain(v_1384);
rt_array_length(vn_t4280);
});
VN_OWN Val vn_t4281 = rt_retain(v_1383);
VN_OWN Val vn_t4282 = rt_retain(v_1385);
VN_OWN Val vn_t4283 = rt_retain(v_1361);
rt_call_top(fn_359_tyCloneRecordFields, 6, (Val[]){vn_t4277, vn_t4278, vn_t4279, vn_t4281, vn_t4282, vn_t4283});
});
{
VN_OWN Val vn_t4284 = rt_retain(v_1385);
VN_OWN Val vn_t4285 = ({
VN_OWN Val vn_t4286 = rt_retain(v_1363);
VN_OWN Val vn_t4287 = rt_int((int64_t)2LL);
rt_array_get(vn_t4286, vn_t4287);
});
vn_result = rt_tail_make(fn_257_tyRecordId, 2, (Val[]){vn_t4284, vn_t4285});
}
goto vn_loop_done;

}

}

}

}

} else {
vn_result = rt_retain(v_1362);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}

}

}
if (!vn_t4166) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_358_tyCloneArray(Val *env, Val *args) {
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
VN_OWN Val vn_t4288 = rt_retain(args[0]);
VN_OWN Val vn_t4289 = rt_retain(args[1]);
VN_OWN Val vn_t4290 = rt_retain(args[2]);
VN_OWN Val vn_t4291 = rt_retain(args[3]);
VN_OWN Val vn_t4292 = rt_retain(args[4]);
int vn_t4293 = 0;
if (!vn_t4293) {
VN_OWN Val v_1387 = rt_retain(vn_t4288);
VN_OWN Val v_1388 = rt_retain(vn_t4289);
VN_OWN Val v_1389 = rt_retain(vn_t4290);
VN_OWN Val v_1390 = rt_retain(vn_t4291);
VN_OWN Val v_1391 = rt_retain(vn_t4292);
vn_t4293 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4294 = rt_retain(v_1390);
VN_OWN Val vn_t4295 = rt_retain(v_1391);
rt_retain(vn_bool(rt_ge(vn_t4294, vn_t4295)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1392 = ({
VN_OWN Val vn_t4296 = rt_retain(v_1388);
VN_OWN Val vn_t4297 = ({
VN_OWN Val vn_t4298 = ({
VN_OWN Val vn_t4299 = rt_retain(v_1387);
VN_OWN Val vn_t4300 = rt_retain(v_1390);
rt_array_get(vn_t4299, vn_t4300);
});
VN_OWN Val vn_t4301 = rt_retain(v_1389);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4298, vn_t4301});
});
(rt_array_push(vn_t4296, vn_t4297), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1387);
Val vn_ta_1 = rt_retain(v_1388);
Val vn_ta_2 = rt_retain(v_1389);
Val vn_ta_3 = ({
VN_OWN Val vn_t4302 = rt_retain(v_1390);
VN_OWN Val vn_t4303 = rt_int((int64_t)1LL);
rt_add(vn_t4302, vn_t4303);
});
Val vn_ta_4 = rt_retain(v_1391);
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
if (!vn_t4293) rt_match_fail();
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
Val fn_359_tyCloneRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t4304 = rt_retain(args[0]);
VN_OWN Val vn_t4305 = rt_retain(args[1]);
VN_OWN Val vn_t4306 = rt_retain(args[2]);
VN_OWN Val vn_t4307 = rt_retain(args[3]);
VN_OWN Val vn_t4308 = rt_retain(args[4]);
VN_OWN Val vn_t4309 = rt_retain(args[5]);
int vn_t4310 = 0;
if (!vn_t4310) {
VN_OWN Val v_1393 = rt_retain(vn_t4304);
VN_OWN Val v_1394 = rt_retain(vn_t4305);
VN_OWN Val v_1395 = rt_retain(vn_t4306);
VN_OWN Val v_1396 = rt_retain(vn_t4307);
VN_OWN Val v_1397 = rt_retain(vn_t4308);
VN_OWN Val v_1398 = rt_retain(vn_t4309);
vn_t4310 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4311 = rt_retain(v_1394);
VN_OWN Val vn_t4312 = rt_retain(v_1395);
rt_retain(vn_bool(rt_ge(vn_t4311, vn_t4312)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1399 = ({
VN_OWN Val vn_t4313 = rt_retain(v_1393);
VN_OWN Val vn_t4314 = rt_retain(v_1394);
rt_array_get(vn_t4313, vn_t4314);
});
{ VN_OWN Val v_1400 = ({
VN_OWN Val vn_t4315 = rt_retain(v_1397);
VN_OWN Val vn_t4316 = rt_retain(v_1399);
VN_OWN Val vn_t4317 = ({
VN_OWN Val vn_t4318 = ({
VN_OWN Val vn_t4319 = rt_retain(v_1396);
VN_OWN Val vn_t4320 = rt_retain(v_1399);
VN_OWN Val vn_t4321 = rt_int((int64_t)0LL);
rt_map_get(vn_t4319, vn_t4320, vn_t4321);
});
VN_OWN Val vn_t4322 = rt_retain(v_1398);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t4318, vn_t4322});
});
(rt_map_set(vn_t4315, vn_t4316, vn_t4317), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1393);
Val vn_ta_1 = ({
VN_OWN Val vn_t4323 = rt_retain(v_1394);
VN_OWN Val vn_t4324 = rt_int((int64_t)1LL);
rt_add(vn_t4323, vn_t4324);
});
Val vn_ta_2 = rt_retain(v_1395);
Val vn_ta_3 = rt_retain(v_1396);
Val vn_ta_4 = rt_retain(v_1397);
Val vn_ta_5 = rt_retain(v_1398);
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
if (!vn_t4310) rt_match_fail();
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
Val fn_360_tyVarFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4325 = rt_retain(args[0]);
int vn_t4326 = 0;
if (!vn_t4326) {
VN_OWN Val v_1401 = rt_retain(vn_t4325);
vn_t4326 = 1;
{
{ VN_OWN Val v_1402 = ({
VN_OWN Val vn_t4327 = ({
VN_OWN Val vn_t4328 = rt_retain(v_1401);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4328});
});
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4327});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4329 = ({
VN_OWN Val vn_t4331 = rt_retain(v_1402);
rt_array_length(vn_t4331);
});
VN_OWN Val vn_t4330 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t4329, vn_t4330)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4332 = rt_retain(v_1402);
VN_OWN Val vn_t4333 = rt_int((int64_t)2LL);
rt_array_get(vn_t4332, vn_t4333);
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
if (!vn_t4326) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_361_tyCloneFresh(Val *env, Val *args) {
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
VN_OWN Val v_1403 = rt_retain(vn_t4334);
vn_t4335 = 1;
{
{ VN_OWN Val v_1404 = ({
VN_OWN Val vn_t4336 = rt_retain(g_ctor_0);
rt_array_new(vn_t4336);
});
{ VN_OWN Val v_1405 = ({
VN_OWN Val vn_t4337 = rt_retain(g_ctor_0);
rt_map_new(vn_t4337);
});
{ VN_OWN Val v_1406 = ({
VN_OWN Val vn_t4338 = rt_retain(v_1403);
VN_OWN Val vn_t4339 = rt_retain(v_1404);
VN_OWN Val vn_t4340 = rt_retain(v_1405);
rt_call_top(fn_348_tyFreeVars, 3, (Val[]){vn_t4338, vn_t4339, vn_t4340});
});
{ VN_OWN Val v_1407 = ({
VN_OWN Val vn_t4341 = rt_retain(g_ctor_0);
rt_map_new(vn_t4341);
});
{ VN_OWN Val v_1408 = ({
VN_OWN Val vn_t4342 = rt_retain(v_1404);
VN_OWN Val vn_t4343 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4344 = ({
VN_OWN Val vn_t4345 = rt_retain(v_1404);
rt_array_length(vn_t4345);
});
VN_OWN Val vn_t4346 = rt_retain(v_1407);
rt_call_top(fn_362_tyCloneFreshVars, 4, (Val[]){vn_t4342, vn_t4343, vn_t4344, vn_t4346});
});
{
VN_OWN Val vn_t4347 = rt_retain(v_1403);
VN_OWN Val vn_t4348 = rt_retain(v_1407);
vn_result = rt_tail_make(fn_357_tyCloneSubst, 2, (Val[]){vn_t4347, vn_t4348});
}
goto vn_loop_done;

}

}

}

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
Val fn_362_tyCloneFreshVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4349 = rt_retain(args[0]);
VN_OWN Val vn_t4350 = rt_retain(args[1]);
VN_OWN Val vn_t4351 = rt_retain(args[2]);
VN_OWN Val vn_t4352 = rt_retain(args[3]);
int vn_t4353 = 0;
if (!vn_t4353) {
VN_OWN Val v_1409 = rt_retain(vn_t4349);
VN_OWN Val v_1410 = rt_retain(vn_t4350);
VN_OWN Val v_1411 = rt_retain(vn_t4351);
VN_OWN Val v_1412 = rt_retain(vn_t4352);
vn_t4353 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4354 = rt_retain(v_1410);
VN_OWN Val vn_t4355 = rt_retain(v_1411);
rt_retain(vn_bool(rt_ge(vn_t4354, vn_t4355)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1413 = ({
VN_OWN Val vn_t4356 = ({
VN_OWN Val vn_t4357 = rt_retain(v_1409);
VN_OWN Val vn_t4358 = rt_retain(v_1410);
rt_array_get(vn_t4357, vn_t4358);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4356});
});
{ VN_OWN Val v_1414 = ({
VN_OWN Val vn_t4359 = rt_retain(v_1413);
rt_call_top(fn_360_tyVarFlag, 1, (Val[]){vn_t4359});
});
{ VN_OWN Val v_1415 = ({
VN_OWN Val vn_t4360 = rt_retain(v_1414);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t4360});
});
{ VN_OWN Val v_1416 = ({
VN_OWN Val vn_t4361 = rt_retain(v_1412);
VN_OWN Val vn_t4362 = ({
VN_OWN Val vn_t4363 = rt_retain(v_1413);
rt_str_from_int(vn_t4363);
});
VN_OWN Val vn_t4364 = rt_retain(v_1415);
(rt_map_set(vn_t4361, vn_t4362, vn_t4364), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1409);
Val vn_ta_1 = ({
VN_OWN Val vn_t4365 = rt_retain(v_1410);
VN_OWN Val vn_t4366 = rt_int((int64_t)1LL);
rt_add(vn_t4365, vn_t4366);
});
Val vn_ta_2 = rt_retain(v_1411);
Val vn_ta_3 = rt_retain(v_1412);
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
if (!vn_t4353) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_363_tyCloneSubstRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4367 = rt_retain(args[0]);
VN_OWN Val vn_t4368 = rt_retain(args[1]);
int vn_t4369 = 0;
if (!vn_t4369) {
VN_OWN Val v_1417 = rt_retain(vn_t4367);
VN_OWN Val v_1418 = rt_retain(vn_t4368);
vn_t4369 = 1;
{
{ VN_OWN Val v_1419 = ({
VN_OWN Val vn_t4370 = rt_retain(v_1417);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4370});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4371 = ({
VN_OWN Val vn_t4373 = rt_retain(v_1419);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t4373});
});
VN_OWN Val vn_t4372 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t4371, vn_t4372)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1420 = ({
VN_OWN Val vn_t4374 = rt_retain(v_1419);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4374});
});
{ VN_OWN Val v_1421 = ({
VN_OWN Val vn_t4375 = rt_retain(v_1420);
VN_OWN Val vn_t4376 = rt_int((int64_t)1LL);
rt_array_get(vn_t4375, vn_t4376);
});
{ VN_OWN Val v_1422 = ({
VN_OWN Val vn_t4377 = rt_retain(v_1421);
rt_map_keys(vn_t4377);
});
{ VN_OWN Val v_1423 = ({
VN_OWN Val vn_t4378 = rt_retain(g_ctor_0);
rt_map_new(vn_t4378);
});
{ VN_OWN Val v_1424 = ({
VN_OWN Val vn_t4379 = rt_retain(v_1422);
VN_OWN Val vn_t4380 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4381 = ({
VN_OWN Val vn_t4382 = rt_retain(v_1422);
rt_array_length(vn_t4382);
});
VN_OWN Val vn_t4383 = rt_retain(v_1423);
rt_call_top(fn_364_tyCopyRowLabels, 4, (Val[]){vn_t4379, vn_t4380, vn_t4381, vn_t4383});
});
{ VN_OWN Val v_1425 = ({
VN_OWN Val vn_t4384 = rt_retain(v_1420);
VN_OWN Val vn_t4385 = rt_int((int64_t)2LL);
rt_array_get(vn_t4384, vn_t4385);
});
{ VN_OWN Val v_1426 = ({
VN_OWN Val vn_t4386 = rt_retain(g_ctor_0);
rt_array_new(vn_t4386);
});
{ VN_OWN Val v_1427 = ({
VN_OWN Val vn_t4387 = rt_retain(v_1425);
VN_OWN Val vn_t4388 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4389 = ({
VN_OWN Val vn_t4390 = rt_retain(v_1425);
rt_array_length(vn_t4390);
});
VN_OWN Val vn_t4391 = rt_retain(v_1426);
VN_OWN Val vn_t4392 = rt_retain(v_1418);
rt_call_top(fn_365_tyCloneRowTails, 5, (Val[]){vn_t4387, vn_t4388, vn_t4389, vn_t4391, vn_t4392});
});
{
VN_OWN Val vn_t4393 = rt_retain(v_1423);
VN_OWN Val vn_t4394 = rt_retain(v_1426);
vn_result = rt_tail_make(fn_258_tyRowId, 2, (Val[]){vn_t4393, vn_t4394});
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
VN_OWN Val vn_t4395 = rt_retain(v_1419);
VN_OWN Val vn_t4396 = rt_retain(v_1418);
vn_result = rt_tail_make(fn_357_tyCloneSubst, 2, (Val[]){vn_t4395, vn_t4396});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t4369) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_364_tyCopyRowLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t4397 = rt_retain(args[0]);
VN_OWN Val vn_t4398 = rt_retain(args[1]);
VN_OWN Val vn_t4399 = rt_retain(args[2]);
VN_OWN Val vn_t4400 = rt_retain(args[3]);
int vn_t4401 = 0;
if (!vn_t4401) {
VN_OWN Val v_1428 = rt_retain(vn_t4397);
VN_OWN Val v_1429 = rt_retain(vn_t4398);
VN_OWN Val v_1430 = rt_retain(vn_t4399);
VN_OWN Val v_1431 = rt_retain(vn_t4400);
vn_t4401 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4402 = rt_retain(v_1429);
VN_OWN Val vn_t4403 = rt_retain(v_1430);
rt_retain(vn_bool(rt_ge(vn_t4402, vn_t4403)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1432 = ({
VN_OWN Val vn_t4404 = rt_retain(v_1431);
VN_OWN Val vn_t4405 = ({
VN_OWN Val vn_t4406 = rt_retain(v_1428);
VN_OWN Val vn_t4407 = rt_retain(v_1429);
rt_array_get(vn_t4406, vn_t4407);
});
VN_OWN Val vn_t4408 = rt_int((int64_t)1LL);
(rt_map_set(vn_t4404, vn_t4405, vn_t4408), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1428);
Val vn_ta_1 = ({
VN_OWN Val vn_t4409 = rt_retain(v_1429);
VN_OWN Val vn_t4410 = rt_int((int64_t)1LL);
rt_add(vn_t4409, vn_t4410);
});
Val vn_ta_2 = rt_retain(v_1430);
Val vn_ta_3 = rt_retain(v_1431);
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
if (!vn_t4401) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_365_tyCloneRowTails(Val *env, Val *args) {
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
VN_OWN Val vn_t4411 = rt_retain(args[0]);
VN_OWN Val vn_t4412 = rt_retain(args[1]);
VN_OWN Val vn_t4413 = rt_retain(args[2]);
VN_OWN Val vn_t4414 = rt_retain(args[3]);
VN_OWN Val vn_t4415 = rt_retain(args[4]);
int vn_t4416 = 0;
if (!vn_t4416) {
VN_OWN Val v_1433 = rt_retain(vn_t4411);
VN_OWN Val v_1434 = rt_retain(vn_t4412);
VN_OWN Val v_1435 = rt_retain(vn_t4413);
VN_OWN Val v_1436 = rt_retain(vn_t4414);
VN_OWN Val v_1437 = rt_retain(vn_t4415);
vn_t4416 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4417 = rt_retain(v_1434);
VN_OWN Val vn_t4418 = rt_retain(v_1435);
rt_retain(vn_bool(rt_ge(vn_t4417, vn_t4418)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1438 = ({
VN_OWN Val vn_t4419 = rt_retain(v_1433);
VN_OWN Val vn_t4420 = rt_retain(v_1434);
rt_array_get(vn_t4419, vn_t4420);
});
{ VN_OWN Val v_1439 = ({
VN_OWN Val vn_t4421 = rt_retain(v_1438);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4421});
});
{ VN_OWN Val v_1440 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4422 = ({
VN_OWN Val vn_t4424 = rt_retain(v_1439);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t4424});
});
VN_OWN Val vn_t4423 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4422, vn_t4423)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1441 = ({
VN_OWN Val vn_t4425 = rt_retain(v_1439);
rt_str_from_int(vn_t4425);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4426 = rt_retain(v_1437);
VN_OWN Val vn_t4427 = rt_retain(v_1441);
rt_retain(vn_bool(rt_map_has(vn_t4426, vn_t4427)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4428 = rt_retain(v_1436);
VN_OWN Val vn_t4429 = ({
VN_OWN Val vn_t4430 = rt_retain(v_1437);
VN_OWN Val vn_t4431 = rt_retain(v_1441);
VN_OWN Val vn_t4432 = rt_int((int64_t)0LL);
rt_map_get(vn_t4430, vn_t4431, vn_t4432);
});
(rt_array_push(vn_t4428, vn_t4429), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t4433 = rt_retain(v_1436);
VN_OWN Val vn_t4434 = rt_retain(v_1439);
(rt_array_push(vn_t4433, vn_t4434), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t4435 = rt_retain(v_1436);
VN_OWN Val vn_t4436 = rt_retain(v_1439);
(rt_array_push(vn_t4435, vn_t4436), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1433);
Val vn_ta_1 = ({
VN_OWN Val vn_t4437 = rt_retain(v_1434);
VN_OWN Val vn_t4438 = rt_int((int64_t)1LL);
rt_add(vn_t4437, vn_t4438);
});
Val vn_ta_2 = rt_retain(v_1435);
Val vn_ta_3 = rt_retain(v_1436);
Val vn_ta_4 = rt_retain(v_1437);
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
if (!vn_t4416) rt_match_fail();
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
Val fn_366_tyInstantiate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4439 = rt_retain(args[0]);
VN_OWN Val vn_t4440 = rt_retain(args[1]);
int vn_t4441 = 0;
if (!vn_t4441) {
VN_OWN Val v_1442 = rt_retain(vn_t4439);
VN_OWN Val v_1443 = rt_retain(vn_t4440);
vn_t4441 = 1;
{
{ VN_OWN Val v_1444 = ({
VN_OWN Val vn_t4442 = rt_retain(v_1442);
rt_retain(rt_rec_get(vn_t4442, 45));
});
{ VN_OWN Val v_1445 = ({
VN_OWN Val vn_t4443 = rt_retain(g_ctor_0);
rt_map_new(vn_t4443);
});
{ VN_OWN Val v_1446 = ({
VN_OWN Val vn_t4444 = rt_retain(v_1444);
VN_OWN Val vn_t4445 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4446 = ({
VN_OWN Val vn_t4447 = rt_retain(v_1444);
rt_array_length(vn_t4447);
});
VN_OWN Val vn_t4448 = rt_retain(v_1443);
VN_OWN Val vn_t4449 = rt_retain(v_1445);
rt_call_top(fn_367_tyInstantiateVars, 5, (Val[]){vn_t4444, vn_t4445, vn_t4446, vn_t4448, vn_t4449});
});
{
VN_OWN Val vn_t4450 = ({
VN_OWN Val vn_t4451 = rt_retain(v_1442);
rt_retain(rt_rec_get(vn_t4451, 46));
});
VN_OWN Val vn_t4452 = rt_retain(v_1445);
vn_result = rt_tail_make(fn_357_tyCloneSubst, 2, (Val[]){vn_t4450, vn_t4452});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4441) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_367_tyInstantiateVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4453 = rt_retain(args[0]);
VN_OWN Val vn_t4454 = rt_retain(args[1]);
VN_OWN Val vn_t4455 = rt_retain(args[2]);
VN_OWN Val vn_t4456 = rt_retain(args[3]);
VN_OWN Val vn_t4457 = rt_retain(args[4]);
int vn_t4458 = 0;
if (!vn_t4458) {
VN_OWN Val v_1447 = rt_retain(vn_t4453);
VN_OWN Val v_1448 = rt_retain(vn_t4454);
VN_OWN Val v_1449 = rt_retain(vn_t4455);
VN_OWN Val v_1450 = rt_retain(vn_t4456);
VN_OWN Val v_1451 = rt_retain(vn_t4457);
vn_t4458 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4459 = rt_retain(v_1448);
VN_OWN Val vn_t4460 = rt_retain(v_1449);
rt_retain(vn_bool(rt_ge(vn_t4459, vn_t4460)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1452 = ({
VN_OWN Val vn_t4461 = rt_retain(v_1447);
VN_OWN Val vn_t4462 = rt_retain(v_1448);
rt_array_get(vn_t4461, vn_t4462);
});
{ VN_OWN Val v_1453 = ({
VN_OWN Val vn_t4463 = rt_retain(v_1452);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4463});
});
{ VN_OWN Val v_1454 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4464 = ({
VN_OWN Val vn_t4466 = rt_retain(v_1453);
rt_array_length(vn_t4466);
});
VN_OWN Val vn_t4465 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t4464, vn_t4465)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4467 = rt_retain(v_1453);
VN_OWN Val vn_t4468 = rt_int((int64_t)2LL);
rt_array_get(vn_t4467, vn_t4468);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1455 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4469 = rt_retain(v_1450);
VN_OWN Val vn_t4470 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4469, vn_t4470)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4471 = rt_retain(v_1454);
VN_OWN Val vn_t4472 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4471, vn_t4472)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4473 = ({
VN_OWN Val vn_t4474 = rt_str_new("a", 1);
VN_OWN Val vn_t4475 = ({
VN_OWN Val vn_t4476 = rt_retain(v_1448);
rt_str_from_int(vn_t4476);
});
rt_str_concat(vn_t4474, vn_t4475);
});
rt_call_top(fn_249_tyFreshRigid, 1, (Val[]){vn_t4473});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4477 = rt_retain(v_1454);
VN_OWN Val vn_t4478 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4477, vn_t4478)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4479 = rt_int((int64_t)1LL);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t4479});
})) : (({
VN_OWN Val vn_t4480 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t4480});
}));
}));
});
{ VN_OWN Val v_1456 = ({
VN_OWN Val vn_t4481 = rt_retain(v_1451);
VN_OWN Val vn_t4482 = ({
VN_OWN Val vn_t4483 = rt_retain(v_1452);
rt_str_from_int(vn_t4483);
});
VN_OWN Val vn_t4484 = rt_retain(v_1455);
(rt_map_set(vn_t4481, vn_t4482, vn_t4484), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1447);
Val vn_ta_1 = ({
VN_OWN Val vn_t4485 = rt_retain(v_1448);
VN_OWN Val vn_t4486 = rt_int((int64_t)1LL);
rt_add(vn_t4485, vn_t4486);
});
Val vn_ta_2 = rt_retain(v_1449);
Val vn_ta_3 = rt_retain(v_1450);
Val vn_ta_4 = rt_retain(v_1451);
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
if (!vn_t4458) rt_match_fail();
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
Val fn_368_schemeBoxSet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4487 = rt_retain(args[0]);
VN_OWN Val vn_t4488 = rt_retain(args[1]);
int vn_t4489 = 0;
if (!vn_t4489) {
VN_OWN Val v_1457 = rt_retain(vn_t4487);
VN_OWN Val v_1458 = rt_retain(vn_t4488);
vn_t4489 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4490 = ({
VN_OWN Val vn_t4492 = rt_retain(v_1457);
rt_array_length(vn_t4492);
});
VN_OWN Val vn_t4491 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4490, vn_t4491)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4493 = rt_retain(v_1457);
VN_OWN Val vn_t4494 = rt_retain(v_1458);
(rt_array_push(vn_t4493, vn_t4494), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4495 = rt_retain(v_1457);
VN_OWN Val vn_t4496 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4497 = rt_retain(v_1458);
(rt_array_set(vn_t4495, vn_t4496, vn_t4497), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4489) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_369_schemeBoxGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4498 = rt_retain(args[0]);
int vn_t4499 = 0;
if (!vn_t4499) {
VN_OWN Val v_1459 = rt_retain(vn_t4498);
vn_t4499 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4500 = ({
VN_OWN Val vn_t4502 = rt_retain(v_1459);
rt_array_length(vn_t4502);
});
VN_OWN Val vn_t4501 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4500, vn_t4501)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4503 = ({
VN_OWN Val vn_t4504 = rt_retain(g_ctor_0);
rt_array_new(vn_t4504);
});
VN_OWN Val vn_t4505 = ({
VN_OWN Val vn_t4506 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t4506});
});
vn_result = rt_tail_make(fn_347_makeScheme, 2, (Val[]){vn_t4503, vn_t4505});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4507 = rt_retain(v_1459);
VN_OWN Val vn_t4508 = rt_int((int64_t)0LL);
rt_array_get(vn_t4507, vn_t4508);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4499) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_370_schemeBoxHas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4509 = rt_retain(args[0]);
int vn_t4510 = 0;
if (!vn_t4510) {
VN_OWN Val v_1460 = rt_retain(vn_t4509);
vn_t4510 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4511 = ({
VN_OWN Val vn_t4513 = rt_retain(v_1460);
rt_array_length(vn_t4513);
});
VN_OWN Val vn_t4512 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t4511, vn_t4512)));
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
if (!vn_t4510) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_371_anyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4514 = rt_retain(args[0]);
int vn_t4515 = 0;
if (!vn_t4515) {
if (rt_is_adt(vn_t4514) && rt_adt_tag(vn_t4514) == 0) {
vn_t4515 = 1;
{
{
VN_OWN Val vn_t4516 = ({
VN_OWN Val vn_t4517 = rt_retain(g_ctor_0);
rt_array_new(vn_t4517);
});
VN_OWN Val vn_t4518 = ({
VN_OWN Val vn_t4519 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t4519});
});
vn_result = rt_tail_make(fn_347_makeScheme, 2, (Val[]){vn_t4516, vn_t4518});
}
goto vn_loop_done;

}


}
}
if (!vn_t4515) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_372_tyWildPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4520 = rt_retain(args[0]);
int vn_t4521 = 0;
if (!vn_t4521) {
if (rt_is_adt(vn_t4520) && rt_adt_tag(vn_t4520) == 0) {
vn_t4521 = 1;
{
vn_result = rt_retain(g_ctor_129);
goto vn_loop_done;

}


}
}
if (!vn_t4521) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_373_tyUnwrapAs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4522 = rt_retain(args[0]);
int vn_t4523 = 0;
if (!vn_t4523) {
VN_OWN Val v_1461 = rt_retain(vn_t4522);
vn_t4523 = 1;
{
{
VN_OWN Val vn_t4524 = rt_retain(v_1461);
int vn_t4525 = 0;
if (!vn_t4525) {
if (rt_is_adt(vn_t4524) && rt_adt_tag(vn_t4524) == 138) {
Val vn_t4526 = rt_adt_field(vn_t4524, 0);
Val vn_t4527 = rt_adt_field(vn_t4524, 1);
Val vn_t4528 = rt_adt_field(vn_t4524, 2);
VN_OWN Val v_1462 = rt_retain(vn_t4528);
vn_t4525 = 1;
{
Val vn_ta_0 = rt_retain(v_1462);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}


}
}
if (!vn_t4525) {
vn_t4525 = 1;
{
vn_result = rt_retain(v_1461);
goto vn_loop_done;

}

}
if (!vn_t4525) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t4523) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_374_tyPatIsWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4529 = rt_retain(args[0]);
int vn_t4530 = 0;
if (!vn_t4530) {
VN_OWN Val v_1463 = rt_retain(vn_t4529);
vn_t4530 = 1;
{
{ VN_OWN Val v_1464 = ({
VN_OWN Val vn_t4531 = rt_retain(v_1463);
rt_call_top(fn_373_tyUnwrapAs, 1, (Val[]){vn_t4531});
});
{
VN_OWN Val vn_t4532 = rt_retain(v_1464);
int vn_t4533 = 0;
if (!vn_t4533) {
if (rt_is_adt(vn_t4532) && rt_adt_tag(vn_t4532) == 129) {
vn_t4533 = 1;
{
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

}


}
}
if (!vn_t4533) {
if (rt_is_adt(vn_t4532) && rt_adt_tag(vn_t4532) == 130) {
Val vn_t4534 = rt_adt_field(vn_t4532, 0);
Val vn_t4535 = rt_adt_field(vn_t4532, 1);
vn_t4533 = 1;
{
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

}


}
}
if (!vn_t4533) {
vn_t4533 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t4533) rt_match_fail();
goto vn_loop_done;
}

}

}

}
if (!vn_t4530) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_375_tyTailTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4536 = rt_retain(args[0]);
int vn_t4537 = 0;
if (!vn_t4537) {
VN_OWN Val v_1465 = rt_retain(vn_t4536);
vn_t4537 = 1;
{
{ VN_OWN Val v_1466 = ({
VN_OWN Val vn_t4538 = rt_retain(g_ctor_0);
rt_array_new(vn_t4538);
});
{ VN_OWN Val v_1467 = ({
VN_OWN Val vn_t4539 = rt_retain(v_1465);
VN_OWN Val vn_t4540 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4541 = ({
VN_OWN Val vn_t4542 = rt_retain(v_1465);
rt_array_length(vn_t4542);
});
VN_OWN Val vn_t4543 = rt_retain(v_1466);
rt_call_top(fn_156_copyArrayRange, 4, (Val[]){vn_t4539, vn_t4540, vn_t4541, vn_t4543});
});
vn_result = rt_retain(v_1466);
goto vn_loop_done;

}

}

}

}
if (!vn_t4537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_376_tyTailRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4544 = rt_retain(args[0]);
int vn_t4545 = 0;
if (!vn_t4545) {
VN_OWN Val v_1468 = rt_retain(vn_t4544);
vn_t4545 = 1;
{
{ VN_OWN Val v_1469 = ({
VN_OWN Val vn_t4546 = rt_retain(g_ctor_0);
rt_array_new(vn_t4546);
});
{ VN_OWN Val v_1470 = ({
VN_OWN Val vn_t4547 = rt_retain(v_1468);
VN_OWN Val vn_t4548 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4549 = ({
VN_OWN Val vn_t4550 = rt_retain(v_1468);
rt_array_length(vn_t4550);
});
VN_OWN Val vn_t4551 = rt_retain(v_1469);
rt_call_top(fn_156_copyArrayRange, 4, (Val[]){vn_t4547, vn_t4548, vn_t4549, vn_t4551});
});
vn_result = rt_retain(v_1469);
goto vn_loop_done;

}

}

}

}
if (!vn_t4545) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_377_tyConcatArrays(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4552 = rt_retain(args[0]);
VN_OWN Val vn_t4553 = rt_retain(args[1]);
int vn_t4554 = 0;
if (!vn_t4554) {
VN_OWN Val v_1471 = rt_retain(vn_t4552);
VN_OWN Val v_1472 = rt_retain(vn_t4553);
vn_t4554 = 1;
{
{ VN_OWN Val v_1473 = ({
VN_OWN Val vn_t4555 = rt_retain(g_ctor_0);
rt_array_new(vn_t4555);
});
{ VN_OWN Val v_1474 = ({
VN_OWN Val vn_t4556 = rt_retain(v_1471);
VN_OWN Val vn_t4557 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4558 = ({
VN_OWN Val vn_t4559 = rt_retain(v_1471);
rt_array_length(vn_t4559);
});
VN_OWN Val vn_t4560 = rt_retain(v_1473);
rt_call_top(fn_378_tyPushAll, 4, (Val[]){vn_t4556, vn_t4557, vn_t4558, vn_t4560});
});
{ VN_OWN Val v_1475 = ({
VN_OWN Val vn_t4561 = rt_retain(v_1472);
VN_OWN Val vn_t4562 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4563 = ({
VN_OWN Val vn_t4564 = rt_retain(v_1472);
rt_array_length(vn_t4564);
});
VN_OWN Val vn_t4565 = rt_retain(v_1473);
rt_call_top(fn_378_tyPushAll, 4, (Val[]){vn_t4561, vn_t4562, vn_t4563, vn_t4565});
});
vn_result = rt_retain(v_1473);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4554) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_378_tyPushAll(Val *env, Val *args) {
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
VN_OWN Val vn_t4566 = rt_retain(args[0]);
VN_OWN Val vn_t4567 = rt_retain(args[1]);
VN_OWN Val vn_t4568 = rt_retain(args[2]);
VN_OWN Val vn_t4569 = rt_retain(args[3]);
int vn_t4570 = 0;
if (!vn_t4570) {
VN_OWN Val v_1476 = rt_retain(vn_t4566);
VN_OWN Val v_1477 = rt_retain(vn_t4567);
VN_OWN Val v_1478 = rt_retain(vn_t4568);
VN_OWN Val v_1479 = rt_retain(vn_t4569);
vn_t4570 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4571 = rt_retain(v_1477);
VN_OWN Val vn_t4572 = rt_retain(v_1478);
rt_retain(vn_bool(rt_ge(vn_t4571, vn_t4572)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1480 = ({
VN_OWN Val vn_t4573 = rt_retain(v_1479);
VN_OWN Val vn_t4574 = ({
VN_OWN Val vn_t4575 = rt_retain(v_1476);
VN_OWN Val vn_t4576 = rt_retain(v_1477);
rt_array_get(vn_t4575, vn_t4576);
});
(rt_array_push(vn_t4573, vn_t4574), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1476);
Val vn_ta_1 = ({
VN_OWN Val vn_t4577 = rt_retain(v_1477);
VN_OWN Val vn_t4578 = rt_int((int64_t)1LL);
rt_add(vn_t4577, vn_t4578);
});
Val vn_ta_2 = rt_retain(v_1478);
Val vn_ta_3 = rt_retain(v_1479);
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
if (!vn_t4570) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_379_tyWildcardRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4579 = rt_retain(args[0]);
int vn_t4580 = 0;
if (!vn_t4580) {
VN_OWN Val v_1481 = rt_retain(vn_t4579);
vn_t4580 = 1;
{
{ VN_OWN Val v_1482 = ({
VN_OWN Val vn_t4581 = rt_retain(g_ctor_0);
rt_array_new(vn_t4581);
});
{ VN_OWN Val v_1483 = ({
VN_OWN Val vn_t4582 = rt_retain(v_1482);
VN_OWN Val vn_t4583 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4584 = rt_retain(v_1481);
rt_call_top(fn_380_fillTyWildPatArray, 3, (Val[]){vn_t4582, vn_t4583, vn_t4584});
});
vn_result = rt_retain(v_1482);
goto vn_loop_done;

}

}

}

}
if (!vn_t4580) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_380_fillTyWildPatArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4585 = rt_retain(args[0]);
VN_OWN Val vn_t4586 = rt_retain(args[1]);
VN_OWN Val vn_t4587 = rt_retain(args[2]);
int vn_t4588 = 0;
if (!vn_t4588) {
VN_OWN Val v_1484 = rt_retain(vn_t4585);
VN_OWN Val v_1485 = rt_retain(vn_t4586);
VN_OWN Val v_1486 = rt_retain(vn_t4587);
vn_t4588 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4589 = rt_retain(v_1485);
VN_OWN Val vn_t4590 = rt_retain(v_1486);
rt_retain(vn_bool(rt_ge(vn_t4589, vn_t4590)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1487 = ({
VN_OWN Val vn_t4591 = rt_retain(v_1484);
VN_OWN Val vn_t4592 = ({
VN_OWN Val vn_t4593 = rt_retain(g_ctor_0);
rt_call_top(fn_372_tyWildPat, 1, (Val[]){vn_t4593});
});
(rt_array_push(vn_t4591, vn_t4592), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1484);
Val vn_ta_1 = ({
VN_OWN Val vn_t4594 = rt_retain(v_1485);
VN_OWN Val vn_t4595 = rt_int((int64_t)1LL);
rt_add(vn_t4594, vn_t4595);
});
Val vn_ta_2 = rt_retain(v_1486);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t4588) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_381_tyMatrixExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4596 = rt_retain(args[0]);
VN_OWN Val vn_t4597 = rt_retain(args[1]);
int vn_t4598 = 0;
if (!vn_t4598) {
VN_OWN Val v_1488 = rt_retain(vn_t4596);
VN_OWN Val v_1489 = rt_retain(vn_t4597);
vn_t4598 = 1;
{
{ VN_OWN Val v_1490 = ({
VN_OWN Val vn_t4599 = rt_retain(v_1489);
rt_array_length(vn_t4599);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4600 = rt_retain(v_1490);
VN_OWN Val vn_t4601 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4600, vn_t4601)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4602 = ({
VN_OWN Val vn_t4604 = rt_retain(v_1488);
rt_array_length(vn_t4604);
});
VN_OWN Val vn_t4603 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t4602, vn_t4603)));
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
VN_OWN Val vn_t4605 = ({
VN_OWN Val vn_t4607 = rt_retain(v_1488);
rt_array_length(vn_t4607);
});
VN_OWN Val vn_t4606 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4605, vn_t4606)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4608 = ({
VN_OWN Val vn_t4610 = rt_retain(v_1488);
rt_call_top(fn_382_tyColumnAllWild, 1, (Val[]){vn_t4610});
});
VN_OWN Val vn_t4609 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4608, vn_t4609)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4611 = rt_retain(v_1488);
VN_OWN Val vn_t4612 = rt_retain(v_1489);
vn_result = rt_tail_make(fn_384_tyExhaustDefault, 2, (Val[]){vn_t4611, vn_t4612});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1491 = ({
VN_OWN Val vn_t4613 = ({
VN_OWN Val vn_t4614 = rt_retain(v_1489);
VN_OWN Val vn_t4615 = rt_int((int64_t)0LL);
rt_array_get(vn_t4614, vn_t4615);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t4613});
});
{ VN_OWN Val v_1492 = ({
VN_OWN Val vn_t4616 = rt_retain(v_1491);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t4616});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4617 = rt_retain(v_1492);
VN_OWN Val vn_t4618 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t4617, vn_t4618)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4619 = rt_retain(v_1488);
VN_OWN Val vn_t4620 = rt_retain(v_1489);
VN_OWN Val vn_t4621 = ({
VN_OWN Val vn_t4622 = rt_retain(v_1491);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4622});
});
vn_result = rt_tail_make(fn_386_tyExhaustRecord, 3, (Val[]){vn_t4619, vn_t4620, vn_t4621});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4623 = rt_retain(v_1492);
VN_OWN Val vn_t4624 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t4623, vn_t4624)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4625 = rt_retain(v_1488);
VN_OWN Val vn_t4626 = rt_retain(v_1489);
VN_OWN Val vn_t4627 = ({
VN_OWN Val vn_t4628 = rt_retain(v_1491);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4628});
});
vn_result = rt_tail_make(fn_391_tyExhaustTuple, 3, (Val[]){vn_t4625, vn_t4626, vn_t4627});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4629 = rt_retain(v_1492);
VN_OWN Val vn_t4630 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t4629, vn_t4630)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1493 = ({
VN_OWN Val vn_t4631 = ({
VN_OWN Val vn_t4632 = rt_retain(v_1491);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4632});
});
VN_OWN Val vn_t4633 = rt_int((int64_t)1LL);
rt_array_get(vn_t4631, vn_t4633);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4634 = get_15_gTyCtors();
VN_OWN Val vn_t4635 = rt_retain(v_1493);
rt_retain(vn_bool(rt_map_has(vn_t4634, vn_t4635)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4636 = rt_retain(v_1488);
VN_OWN Val vn_t4637 = rt_retain(v_1489);
VN_OWN Val vn_t4638 = rt_retain(v_1491);
VN_OWN Val vn_t4639 = ({
VN_OWN Val vn_t4640 = get_15_gTyCtors();
VN_OWN Val vn_t4641 = rt_retain(v_1493);
VN_OWN Val vn_t4642 = rt_int((int64_t)0LL);
rt_map_get(vn_t4640, vn_t4641, vn_t4642);
});
VN_OWN Val vn_t4643 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4644 = ({
VN_OWN Val vn_t4645 = ({
VN_OWN Val vn_t4646 = get_15_gTyCtors();
VN_OWN Val vn_t4647 = rt_retain(v_1493);
VN_OWN Val vn_t4648 = rt_int((int64_t)0LL);
rt_map_get(vn_t4646, vn_t4647, vn_t4648);
});
rt_array_length(vn_t4645);
});
vn_result = rt_tail_make(fn_397_tyExhaustCtors, 6, (Val[]){vn_t4636, vn_t4637, vn_t4638, vn_t4639, vn_t4643, vn_t4644});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4649 = rt_retain(v_1488);
VN_OWN Val vn_t4650 = rt_retain(v_1489);
vn_result = rt_tail_make(fn_384_tyExhaustDefault, 2, (Val[]){vn_t4649, vn_t4650});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t4651 = rt_retain(v_1488);
VN_OWN Val vn_t4652 = rt_retain(v_1489);
vn_result = rt_tail_make(fn_384_tyExhaustDefault, 2, (Val[]){vn_t4651, vn_t4652});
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
if (!vn_t4598) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_382_tyColumnAllWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4653 = rt_retain(args[0]);
int vn_t4654 = 0;
if (!vn_t4654) {
VN_OWN Val v_1494 = rt_retain(vn_t4653);
vn_t4654 = 1;
{
{
VN_OWN Val vn_t4655 = rt_retain(v_1494);
VN_OWN Val vn_t4656 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4657 = ({
VN_OWN Val vn_t4658 = rt_retain(v_1494);
rt_array_length(vn_t4658);
});
vn_result = rt_tail_make(fn_383_tyColumnAllWildGo, 3, (Val[]){vn_t4655, vn_t4656, vn_t4657});
}
goto vn_loop_done;

}

}
if (!vn_t4654) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_383_tyColumnAllWildGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4659 = rt_retain(args[0]);
VN_OWN Val vn_t4660 = rt_retain(args[1]);
VN_OWN Val vn_t4661 = rt_retain(args[2]);
int vn_t4662 = 0;
if (!vn_t4662) {
VN_OWN Val v_1495 = rt_retain(vn_t4659);
VN_OWN Val v_1496 = rt_retain(vn_t4660);
VN_OWN Val v_1497 = rt_retain(vn_t4661);
vn_t4662 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4663 = rt_retain(v_1496);
VN_OWN Val vn_t4664 = rt_retain(v_1497);
rt_retain(vn_bool(rt_ge(vn_t4663, vn_t4664)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1498 = ({
VN_OWN Val vn_t4665 = rt_retain(v_1495);
VN_OWN Val vn_t4666 = rt_retain(v_1496);
rt_array_get(vn_t4665, vn_t4666);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4667 = ({
VN_OWN Val vn_t4668 = rt_retain(v_1498);
VN_OWN Val vn_t4669 = rt_int((int64_t)0LL);
rt_array_get(vn_t4668, vn_t4669);
});
rt_call_top(fn_374_tyPatIsWild, 1, (Val[]){vn_t4667});
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1495);
Val vn_ta_1 = ({
VN_OWN Val vn_t4670 = rt_retain(v_1496);
VN_OWN Val vn_t4671 = rt_int((int64_t)1LL);
rt_add(vn_t4670, vn_t4671);
});
Val vn_ta_2 = rt_retain(v_1497);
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
if (!vn_t4662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_384_tyExhaustDefault(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4672 = rt_retain(args[0]);
VN_OWN Val vn_t4673 = rt_retain(args[1]);
int vn_t4674 = 0;
if (!vn_t4674) {
VN_OWN Val v_1499 = rt_retain(vn_t4672);
VN_OWN Val v_1500 = rt_retain(vn_t4673);
vn_t4674 = 1;
{
{ VN_OWN Val v_1501 = ({
VN_OWN Val vn_t4675 = rt_retain(v_1500);
rt_call_top(fn_375_tyTailTypes, 1, (Val[]){vn_t4675});
});
{ VN_OWN Val v_1502 = ({
VN_OWN Val vn_t4676 = rt_retain(g_ctor_0);
rt_array_new(vn_t4676);
});
{ VN_OWN Val v_1503 = ({
VN_OWN Val vn_t4677 = rt_retain(v_1499);
VN_OWN Val vn_t4678 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4679 = ({
VN_OWN Val vn_t4680 = rt_retain(v_1499);
rt_array_length(vn_t4680);
});
VN_OWN Val vn_t4681 = rt_retain(v_1502);
rt_call_top(fn_385_tyCollectDefaultRows, 4, (Val[]){vn_t4677, vn_t4678, vn_t4679, vn_t4681});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4682 = ({
VN_OWN Val vn_t4684 = rt_retain(v_1502);
rt_array_length(vn_t4684);
});
VN_OWN Val vn_t4683 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4682, vn_t4683)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4685 = rt_retain(v_1502);
VN_OWN Val vn_t4686 = rt_retain(v_1501);
vn_result = rt_tail_make(fn_381_tyMatrixExhaustive, 2, (Val[]){vn_t4685, vn_t4686});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t4674) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_385_tyCollectDefaultRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4687 = rt_retain(args[0]);
VN_OWN Val vn_t4688 = rt_retain(args[1]);
VN_OWN Val vn_t4689 = rt_retain(args[2]);
VN_OWN Val vn_t4690 = rt_retain(args[3]);
int vn_t4691 = 0;
if (!vn_t4691) {
VN_OWN Val v_1504 = rt_retain(vn_t4687);
VN_OWN Val v_1505 = rt_retain(vn_t4688);
VN_OWN Val v_1506 = rt_retain(vn_t4689);
VN_OWN Val v_1507 = rt_retain(vn_t4690);
vn_t4691 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4692 = rt_retain(v_1505);
VN_OWN Val vn_t4693 = rt_retain(v_1506);
rt_retain(vn_bool(rt_ge(vn_t4692, vn_t4693)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1508 = ({
VN_OWN Val vn_t4694 = rt_retain(v_1504);
VN_OWN Val vn_t4695 = rt_retain(v_1505);
rt_array_get(vn_t4694, vn_t4695);
});
{ VN_OWN Val v_1509 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4696 = ({
VN_OWN Val vn_t4697 = rt_retain(v_1508);
VN_OWN Val vn_t4698 = rt_int((int64_t)0LL);
rt_array_get(vn_t4697, vn_t4698);
});
rt_call_top(fn_374_tyPatIsWild, 1, (Val[]){vn_t4696});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4699 = rt_retain(v_1507);
VN_OWN Val vn_t4700 = ({
VN_OWN Val vn_t4701 = rt_retain(v_1508);
rt_call_top(fn_376_tyTailRow, 1, (Val[]){vn_t4701});
});
(rt_array_push(vn_t4699, vn_t4700), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1504);
Val vn_ta_1 = ({
VN_OWN Val vn_t4702 = rt_retain(v_1505);
VN_OWN Val vn_t4703 = rt_int((int64_t)1LL);
rt_add(vn_t4702, vn_t4703);
});
Val vn_ta_2 = rt_retain(v_1506);
Val vn_ta_3 = rt_retain(v_1507);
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
if (!vn_t4691) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_386_tyExhaustRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4704 = rt_retain(args[0]);
VN_OWN Val vn_t4705 = rt_retain(args[1]);
VN_OWN Val vn_t4706 = rt_retain(args[2]);
int vn_t4707 = 0;
if (!vn_t4707) {
VN_OWN Val v_1510 = rt_retain(vn_t4704);
VN_OWN Val v_1511 = rt_retain(vn_t4705);
VN_OWN Val v_1512 = rt_retain(vn_t4706);
vn_t4707 = 1;
{
{ VN_OWN Val v_1513 = ({
VN_OWN Val vn_t4708 = rt_retain(v_1512);
VN_OWN Val vn_t4709 = rt_int((int64_t)1LL);
rt_array_get(vn_t4708, vn_t4709);
});
{ VN_OWN Val v_1514 = ({
VN_OWN Val vn_t4710 = rt_retain(v_1513);
rt_map_keys(vn_t4710);
});
{ VN_OWN Val v_1515 = ({
VN_OWN Val vn_t4711 = rt_retain(v_1514);
rt_array_length(vn_t4711);
});
{ VN_OWN Val v_1516 = ({
VN_OWN Val vn_t4712 = rt_retain(g_ctor_0);
rt_array_new(vn_t4712);
});
{ VN_OWN Val v_1517 = ({
VN_OWN Val vn_t4713 = rt_retain(v_1514);
VN_OWN Val vn_t4714 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4715 = rt_retain(v_1515);
VN_OWN Val vn_t4716 = rt_retain(v_1513);
VN_OWN Val vn_t4717 = rt_retain(v_1516);
rt_call_top(fn_387_tyRecordFieldTypes, 5, (Val[]){vn_t4713, vn_t4714, vn_t4715, vn_t4716, vn_t4717});
});
{ VN_OWN Val v_1518 = ({
VN_OWN Val vn_t4718 = rt_retain(v_1516);
VN_OWN Val vn_t4719 = ({
VN_OWN Val vn_t4720 = rt_retain(v_1511);
rt_call_top(fn_375_tyTailTypes, 1, (Val[]){vn_t4720});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t4718, vn_t4719});
});
{ VN_OWN Val v_1519 = ({
VN_OWN Val vn_t4721 = rt_retain(g_ctor_0);
rt_array_new(vn_t4721);
});
{ VN_OWN Val v_1520 = ({
VN_OWN Val vn_t4722 = rt_retain(v_1510);
VN_OWN Val vn_t4723 = rt_retain(v_1514);
VN_OWN Val vn_t4724 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4725 = ({
VN_OWN Val vn_t4726 = rt_retain(v_1510);
rt_array_length(vn_t4726);
});
VN_OWN Val vn_t4727 = rt_retain(v_1519);
rt_call_top(fn_388_tySpecializeRecords, 5, (Val[]){vn_t4722, vn_t4723, vn_t4724, vn_t4725, vn_t4727});
});
{
VN_OWN Val vn_t4728 = rt_retain(v_1519);
VN_OWN Val vn_t4729 = rt_retain(v_1518);
vn_result = rt_tail_make(fn_381_tyMatrixExhaustive, 2, (Val[]){vn_t4728, vn_t4729});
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
if (!vn_t4707) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_387_tyRecordFieldTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t4730 = rt_retain(args[0]);
VN_OWN Val vn_t4731 = rt_retain(args[1]);
VN_OWN Val vn_t4732 = rt_retain(args[2]);
VN_OWN Val vn_t4733 = rt_retain(args[3]);
VN_OWN Val vn_t4734 = rt_retain(args[4]);
int vn_t4735 = 0;
if (!vn_t4735) {
VN_OWN Val v_1521 = rt_retain(vn_t4730);
VN_OWN Val v_1522 = rt_retain(vn_t4731);
VN_OWN Val v_1523 = rt_retain(vn_t4732);
VN_OWN Val v_1524 = rt_retain(vn_t4733);
VN_OWN Val v_1525 = rt_retain(vn_t4734);
vn_t4735 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4736 = rt_retain(v_1522);
VN_OWN Val vn_t4737 = rt_retain(v_1523);
rt_retain(vn_bool(rt_ge(vn_t4736, vn_t4737)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1526 = ({
VN_OWN Val vn_t4738 = rt_retain(v_1521);
VN_OWN Val vn_t4739 = rt_retain(v_1522);
rt_array_get(vn_t4738, vn_t4739);
});
{ VN_OWN Val v_1527 = ({
VN_OWN Val vn_t4740 = rt_retain(v_1525);
VN_OWN Val vn_t4741 = ({
VN_OWN Val vn_t4742 = rt_retain(v_1524);
VN_OWN Val vn_t4743 = rt_retain(v_1526);
VN_OWN Val vn_t4744 = rt_int((int64_t)0LL);
rt_map_get(vn_t4742, vn_t4743, vn_t4744);
});
(rt_array_push(vn_t4740, vn_t4741), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1521);
Val vn_ta_1 = ({
VN_OWN Val vn_t4745 = rt_retain(v_1522);
VN_OWN Val vn_t4746 = rt_int((int64_t)1LL);
rt_add(vn_t4745, vn_t4746);
});
Val vn_ta_2 = rt_retain(v_1523);
Val vn_ta_3 = rt_retain(v_1524);
Val vn_ta_4 = rt_retain(v_1525);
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
if (!vn_t4735) rt_match_fail();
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
Val fn_388_tySpecializeRecords(Val *env, Val *args) {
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
VN_OWN Val vn_t4747 = rt_retain(args[0]);
VN_OWN Val vn_t4748 = rt_retain(args[1]);
VN_OWN Val vn_t4749 = rt_retain(args[2]);
VN_OWN Val vn_t4750 = rt_retain(args[3]);
VN_OWN Val vn_t4751 = rt_retain(args[4]);
int vn_t4752 = 0;
if (!vn_t4752) {
VN_OWN Val v_1528 = rt_retain(vn_t4747);
VN_OWN Val v_1529 = rt_retain(vn_t4748);
VN_OWN Val v_1530 = rt_retain(vn_t4749);
VN_OWN Val v_1531 = rt_retain(vn_t4750);
VN_OWN Val v_1532 = rt_retain(vn_t4751);
vn_t4752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4753 = rt_retain(v_1530);
VN_OWN Val vn_t4754 = rt_retain(v_1531);
rt_retain(vn_bool(rt_ge(vn_t4753, vn_t4754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1533 = ({
VN_OWN Val vn_t4755 = rt_retain(v_1528);
VN_OWN Val vn_t4756 = rt_retain(v_1530);
rt_array_get(vn_t4755, vn_t4756);
});
{ VN_OWN Val v_1534 = ({
VN_OWN Val vn_t4757 = ({
VN_OWN Val vn_t4758 = rt_retain(v_1533);
VN_OWN Val vn_t4759 = rt_int((int64_t)0LL);
rt_array_get(vn_t4758, vn_t4759);
});
rt_call_top(fn_373_tyUnwrapAs, 1, (Val[]){vn_t4757});
});
{ VN_OWN Val v_1535 = ({
VN_OWN Val vn_t4760 = rt_retain(v_1529);
rt_array_length(vn_t4760);
});
{ VN_OWN Val v_1536 = ({
VN_OWN Val vn_t4761 = rt_retain(g_ctor_0);
rt_array_new(vn_t4761);
});
{ VN_OWN Val v_1537 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4762 = rt_retain(v_1534);
rt_call_top(fn_374_tyPatIsWild, 1, (Val[]){vn_t4762});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4763 = rt_retain(v_1536);
VN_OWN Val vn_t4764 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4765 = rt_retain(v_1535);
rt_call_top(fn_380_fillTyWildPatArray, 3, (Val[]){vn_t4763, vn_t4764, vn_t4765});
})) : (({
VN_OWN Val vn_t4766 = rt_retain(v_1534);
Val vn_t4767 = 0;
int vn_t4768 = 0;
if (!vn_t4768) {
if (rt_is_adt(vn_t4766) && rt_adt_tag(vn_t4766) == 137) {
Val vn_t4774 = rt_adt_field(vn_t4766, 0);
Val vn_t4775 = rt_adt_field(vn_t4766, 1);
VN_OWN Val v_1538 = rt_retain(vn_t4774);
vn_t4768 = 1;
vn_t4767 = ({
VN_OWN Val vn_t4769 = rt_retain(v_1529);
VN_OWN Val vn_t4770 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4771 = rt_retain(v_1535);
VN_OWN Val vn_t4772 = rt_retain(v_1538);
VN_OWN Val vn_t4773 = rt_retain(v_1536);
rt_call_top(fn_389_tyRecordSubPats, 5, (Val[]){vn_t4769, vn_t4770, vn_t4771, vn_t4772, vn_t4773});
});


}
}
if (!vn_t4768) {
vn_t4768 = 1;
vn_t4767 = ({
VN_OWN Val vn_t4776 = rt_str_new("internal: record pattern expected during exhaustiveness", 55);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t4776});
});

}
if (!vn_t4768) rt_match_fail();
vn_t4767;
}));
});
{ VN_OWN Val v_1539 = ({
VN_OWN Val vn_t4777 = rt_retain(v_1536);
VN_OWN Val vn_t4778 = ({
VN_OWN Val vn_t4779 = rt_retain(v_1533);
rt_call_top(fn_376_tyTailRow, 1, (Val[]){vn_t4779});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t4777, vn_t4778});
});
{ VN_OWN Val v_1540 = ({
VN_OWN Val vn_t4780 = rt_retain(v_1532);
VN_OWN Val vn_t4781 = rt_retain(v_1539);
(rt_array_push(vn_t4780, vn_t4781), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1528);
Val vn_ta_1 = rt_retain(v_1529);
Val vn_ta_2 = ({
VN_OWN Val vn_t4782 = rt_retain(v_1530);
VN_OWN Val vn_t4783 = rt_int((int64_t)1LL);
rt_add(vn_t4782, vn_t4783);
});
Val vn_ta_3 = rt_retain(v_1531);
Val vn_ta_4 = rt_retain(v_1532);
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
if (!vn_t4752) rt_match_fail();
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
Val fn_389_tyRecordSubPats(Val *env, Val *args) {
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
VN_OWN Val vn_t4784 = rt_retain(args[0]);
VN_OWN Val vn_t4785 = rt_retain(args[1]);
VN_OWN Val vn_t4786 = rt_retain(args[2]);
VN_OWN Val vn_t4787 = rt_retain(args[3]);
VN_OWN Val vn_t4788 = rt_retain(args[4]);
int vn_t4789 = 0;
if (!vn_t4789) {
VN_OWN Val v_1541 = rt_retain(vn_t4784);
VN_OWN Val v_1542 = rt_retain(vn_t4785);
VN_OWN Val v_1543 = rt_retain(vn_t4786);
VN_OWN Val v_1544 = rt_retain(vn_t4787);
VN_OWN Val v_1545 = rt_retain(vn_t4788);
vn_t4789 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4790 = rt_retain(v_1542);
VN_OWN Val vn_t4791 = rt_retain(v_1543);
rt_retain(vn_bool(rt_ge(vn_t4790, vn_t4791)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1546 = ({
VN_OWN Val vn_t4792 = rt_retain(v_1541);
VN_OWN Val vn_t4793 = rt_retain(v_1542);
rt_array_get(vn_t4792, vn_t4793);
});
{ VN_OWN Val v_1547 = ({
VN_OWN Val vn_t4794 = rt_retain(v_1545);
VN_OWN Val vn_t4795 = ({
VN_OWN Val vn_t4796 = rt_retain(v_1544);
VN_OWN Val vn_t4797 = rt_retain(v_1546);
VN_OWN Val vn_t4798 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4799 = ({
VN_OWN Val vn_t4800 = rt_retain(v_1544);
rt_array_length(vn_t4800);
});
rt_call_top(fn_390_tyRecordFieldPat, 4, (Val[]){vn_t4796, vn_t4797, vn_t4798, vn_t4799});
});
(rt_array_push(vn_t4794, vn_t4795), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1541);
Val vn_ta_1 = ({
VN_OWN Val vn_t4801 = rt_retain(v_1542);
VN_OWN Val vn_t4802 = rt_int((int64_t)1LL);
rt_add(vn_t4801, vn_t4802);
});
Val vn_ta_2 = rt_retain(v_1543);
Val vn_ta_3 = rt_retain(v_1544);
Val vn_ta_4 = rt_retain(v_1545);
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
if (!vn_t4789) rt_match_fail();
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
Val fn_390_tyRecordFieldPat(Val *env, Val *args) {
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
VN_OWN Val vn_t4803 = rt_retain(args[0]);
VN_OWN Val vn_t4804 = rt_retain(args[1]);
VN_OWN Val vn_t4805 = rt_retain(args[2]);
VN_OWN Val vn_t4806 = rt_retain(args[3]);
int vn_t4807 = 0;
if (!vn_t4807) {
VN_OWN Val v_1548 = rt_retain(vn_t4803);
VN_OWN Val v_1549 = rt_retain(vn_t4804);
VN_OWN Val v_1550 = rt_retain(vn_t4805);
VN_OWN Val v_1551 = rt_retain(vn_t4806);
vn_t4807 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4808 = rt_retain(v_1550);
VN_OWN Val vn_t4809 = rt_retain(v_1551);
rt_retain(vn_bool(rt_ge(vn_t4808, vn_t4809)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4810 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_372_tyWildPat, 1, (Val[]){vn_t4810});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4811 = ({
VN_OWN Val vn_t4813 = rt_retain(v_1548);
VN_OWN Val vn_t4814 = rt_retain(v_1550);
rt_array_get(vn_t4813, vn_t4814);
});
int vn_t4812 = 0;
if (!vn_t4812) {
if (rt_is_adt(vn_t4811) && rt_adt_tag(vn_t4811) == 128) {
Val vn_t4819 = rt_adt_field(vn_t4811, 0);
Val vn_t4820 = rt_adt_field(vn_t4811, 1);
Val vn_t4821 = rt_adt_field(vn_t4811, 2);
VN_OWN Val v_1552 = rt_retain(vn_t4820);
VN_OWN Val v_1553 = rt_retain(vn_t4821);
vn_t4812 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4815 = rt_retain(v_1552);
VN_OWN Val vn_t4816 = rt_retain(v_1549);
rt_retain(vn_bool(rt_eq(vn_t4815, vn_t4816)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1553);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1548);
Val vn_ta_1 = rt_retain(v_1549);
Val vn_ta_2 = ({
VN_OWN Val vn_t4817 = rt_retain(v_1550);
VN_OWN Val vn_t4818 = rt_int((int64_t)1LL);
rt_add(vn_t4817, vn_t4818);
});
Val vn_ta_3 = rt_retain(v_1551);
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
if (!vn_t4812) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t4807) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_391_tyExhaustTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4822 = rt_retain(args[0]);
VN_OWN Val vn_t4823 = rt_retain(args[1]);
VN_OWN Val vn_t4824 = rt_retain(args[2]);
int vn_t4825 = 0;
if (!vn_t4825) {
VN_OWN Val v_1554 = rt_retain(vn_t4822);
VN_OWN Val v_1555 = rt_retain(vn_t4823);
VN_OWN Val v_1556 = rt_retain(vn_t4824);
vn_t4825 = 1;
{
{ VN_OWN Val v_1557 = ({
VN_OWN Val vn_t4826 = rt_retain(v_1556);
VN_OWN Val vn_t4827 = rt_int((int64_t)1LL);
rt_array_get(vn_t4826, vn_t4827);
});
{ VN_OWN Val v_1558 = ({
VN_OWN Val vn_t4828 = rt_retain(v_1557);
rt_array_length(vn_t4828);
});
{ VN_OWN Val v_1559 = ({
VN_OWN Val vn_t4829 = rt_retain(v_1557);
VN_OWN Val vn_t4830 = ({
VN_OWN Val vn_t4831 = rt_retain(v_1555);
rt_call_top(fn_375_tyTailTypes, 1, (Val[]){vn_t4831});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t4829, vn_t4830});
});
{ VN_OWN Val v_1560 = ({
VN_OWN Val vn_t4832 = rt_retain(g_ctor_0);
rt_array_new(vn_t4832);
});
{ VN_OWN Val v_1561 = ({
VN_OWN Val vn_t4833 = rt_retain(v_1554);
VN_OWN Val vn_t4834 = rt_retain(v_1558);
VN_OWN Val vn_t4835 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4836 = ({
VN_OWN Val vn_t4837 = rt_retain(v_1554);
rt_array_length(vn_t4837);
});
VN_OWN Val vn_t4838 = rt_retain(v_1560);
rt_call_top(fn_392_tySpecializeTuples, 5, (Val[]){vn_t4833, vn_t4834, vn_t4835, vn_t4836, vn_t4838});
});
{
VN_OWN Val vn_t4839 = rt_retain(v_1560);
VN_OWN Val vn_t4840 = rt_retain(v_1559);
vn_result = rt_tail_make(fn_381_tyMatrixExhaustive, 2, (Val[]){vn_t4839, vn_t4840});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t4825) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_392_tySpecializeTuples(Val *env, Val *args) {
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
VN_OWN Val vn_t4841 = rt_retain(args[0]);
VN_OWN Val vn_t4842 = rt_retain(args[1]);
VN_OWN Val vn_t4843 = rt_retain(args[2]);
VN_OWN Val vn_t4844 = rt_retain(args[3]);
VN_OWN Val vn_t4845 = rt_retain(args[4]);
int vn_t4846 = 0;
if (!vn_t4846) {
VN_OWN Val v_1562 = rt_retain(vn_t4841);
VN_OWN Val v_1563 = rt_retain(vn_t4842);
VN_OWN Val v_1564 = rt_retain(vn_t4843);
VN_OWN Val v_1565 = rt_retain(vn_t4844);
VN_OWN Val v_1566 = rt_retain(vn_t4845);
vn_t4846 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4847 = rt_retain(v_1564);
VN_OWN Val vn_t4848 = rt_retain(v_1565);
rt_retain(vn_bool(rt_ge(vn_t4847, vn_t4848)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1567 = ({
VN_OWN Val vn_t4849 = rt_retain(v_1562);
VN_OWN Val vn_t4850 = rt_retain(v_1564);
rt_array_get(vn_t4849, vn_t4850);
});
{ VN_OWN Val v_1568 = ({
VN_OWN Val vn_t4851 = ({
VN_OWN Val vn_t4852 = rt_retain(v_1567);
VN_OWN Val vn_t4853 = rt_int((int64_t)0LL);
rt_array_get(vn_t4852, vn_t4853);
});
rt_call_top(fn_373_tyUnwrapAs, 1, (Val[]){vn_t4851});
});
{ VN_OWN Val v_1569 = ({
VN_OWN Val vn_t4854 = rt_retain(g_ctor_0);
rt_array_new(vn_t4854);
});
{ VN_OWN Val v_1570 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4855 = rt_retain(v_1568);
rt_call_top(fn_374_tyPatIsWild, 1, (Val[]){vn_t4855});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4856 = rt_retain(v_1569);
VN_OWN Val vn_t4857 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4858 = rt_retain(v_1563);
rt_call_top(fn_380_fillTyWildPatArray, 3, (Val[]){vn_t4856, vn_t4857, vn_t4858});
})) : (({
VN_OWN Val vn_t4859 = rt_retain(v_1568);
Val vn_t4860 = 0;
int vn_t4861 = 0;
if (!vn_t4861) {
if (rt_is_adt(vn_t4859) && rt_adt_tag(vn_t4859) == 136) {
Val vn_t4870 = rt_adt_field(vn_t4859, 0);
VN_OWN Val v_1571 = rt_retain(vn_t4870);
vn_t4861 = 1;
vn_t4860 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4862 = ({
VN_OWN Val vn_t4864 = rt_retain(v_1571);
rt_array_length(vn_t4864);
});
VN_OWN Val vn_t4863 = rt_retain(v_1563);
rt_retain(vn_bool(rt_ne(vn_t4862, vn_t4863)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4865 = rt_str_new("internal: tuple pattern arity mismatch during exhaustiveness", 60);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t4865});
})) : (({
VN_OWN Val vn_t4866 = rt_retain(v_1571);
VN_OWN Val vn_t4867 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4868 = rt_retain(v_1563);
VN_OWN Val vn_t4869 = rt_retain(v_1569);
rt_call_top(fn_378_tyPushAll, 4, (Val[]){vn_t4866, vn_t4867, vn_t4868, vn_t4869});
}));
});


}
}
if (!vn_t4861) {
vn_t4861 = 1;
vn_t4860 = ({
VN_OWN Val vn_t4871 = rt_str_new("internal: tuple pattern expected during exhaustiveness", 54);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t4871});
});

}
if (!vn_t4861) rt_match_fail();
vn_t4860;
}));
});
{ VN_OWN Val v_1572 = ({
VN_OWN Val vn_t4872 = rt_retain(v_1569);
VN_OWN Val vn_t4873 = ({
VN_OWN Val vn_t4874 = rt_retain(v_1567);
rt_call_top(fn_376_tyTailRow, 1, (Val[]){vn_t4874});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t4872, vn_t4873});
});
{ VN_OWN Val v_1573 = ({
VN_OWN Val vn_t4875 = rt_retain(v_1566);
VN_OWN Val vn_t4876 = rt_retain(v_1572);
(rt_array_push(vn_t4875, vn_t4876), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1562);
Val vn_ta_1 = rt_retain(v_1563);
Val vn_ta_2 = ({
VN_OWN Val vn_t4877 = rt_retain(v_1564);
VN_OWN Val vn_t4878 = rt_int((int64_t)1LL);
rt_add(vn_t4877, vn_t4878);
});
Val vn_ta_3 = rt_retain(v_1565);
Val vn_ta_4 = rt_retain(v_1566);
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
if (!vn_t4846) rt_match_fail();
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
Val fn_393_tyCompatible(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4879 = rt_retain(args[0]);
VN_OWN Val vn_t4880 = rt_retain(args[1]);
int vn_t4881 = 0;
if (!vn_t4881) {
VN_OWN Val v_1574 = rt_retain(vn_t4879);
VN_OWN Val v_1575 = rt_retain(vn_t4880);
vn_t4881 = 1;
{
{ VN_OWN Val v_1576 = ({
VN_OWN Val vn_t4882 = rt_retain(v_1574);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t4882});
});
{ VN_OWN Val v_1577 = ({
VN_OWN Val vn_t4883 = rt_retain(v_1575);
rt_call_top(fn_303_tyNormalize, 1, (Val[]){vn_t4883});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4884 = rt_retain(v_1576);
VN_OWN Val vn_t4885 = rt_retain(v_1577);
rt_retain(vn_bool(rt_eq(vn_t4884, vn_t4885)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1578 = ({
VN_OWN Val vn_t4886 = rt_retain(v_1576);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t4886});
});
{ VN_OWN Val v_1579 = ({
VN_OWN Val vn_t4887 = rt_retain(v_1577);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t4887});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4888 = rt_retain(v_1578);
VN_OWN Val vn_t4889 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t4888, vn_t4889)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4890 = rt_retain(v_1579);
VN_OWN Val vn_t4891 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t4890, vn_t4891)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4892 = rt_retain(v_1578);
VN_OWN Val vn_t4893 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4892, vn_t4893)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4894 = rt_retain(v_1579);
VN_OWN Val vn_t4895 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4894, vn_t4895)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4896 = ({
VN_OWN Val vn_t4898 = rt_retain(v_1576);
VN_OWN Val vn_t4899 = rt_retain(v_1577);
rt_call_top(fn_304_isIntNatTyCon, 2, (Val[]){vn_t4898, vn_t4899});
});
VN_OWN Val vn_t4897 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4896, vn_t4897)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4900 = rt_retain(v_1578);
VN_OWN Val vn_t4901 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t4900, vn_t4901)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4902 = rt_retain(v_1579);
VN_OWN Val vn_t4903 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t4902, vn_t4903)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4904 = rt_retain(v_1578);
VN_OWN Val vn_t4905 = rt_retain(v_1579);
rt_retain(vn_bool(rt_ne(vn_t4904, vn_t4905)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4906 = rt_retain(v_1578);
VN_OWN Val vn_t4907 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t4906, vn_t4907)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4908 = rt_retain(v_1578);
VN_OWN Val vn_t4909 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t4908, vn_t4909)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1580 = ({
VN_OWN Val vn_t4910 = rt_retain(v_1576);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4910});
});
{ VN_OWN Val v_1581 = ({
VN_OWN Val vn_t4911 = rt_retain(v_1577);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4911});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4912 = ({
VN_OWN Val vn_t4914 = rt_retain(v_1580);
VN_OWN Val vn_t4915 = rt_int((int64_t)1LL);
rt_array_get(vn_t4914, vn_t4915);
});
VN_OWN Val vn_t4913 = ({
VN_OWN Val vn_t4916 = rt_retain(v_1581);
VN_OWN Val vn_t4917 = rt_int((int64_t)1LL);
rt_array_get(vn_t4916, vn_t4917);
});
rt_retain(vn_bool(rt_ne(vn_t4912, vn_t4913)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4918 = ({
VN_OWN Val vn_t4919 = rt_retain(v_1580);
VN_OWN Val vn_t4920 = rt_int((int64_t)2LL);
rt_array_get(vn_t4919, vn_t4920);
});
VN_OWN Val vn_t4921 = ({
VN_OWN Val vn_t4922 = rt_retain(v_1581);
VN_OWN Val vn_t4923 = rt_int((int64_t)2LL);
rt_array_get(vn_t4922, vn_t4923);
});
VN_OWN Val vn_t4924 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4925 = ({
VN_OWN Val vn_t4926 = ({
VN_OWN Val vn_t4927 = rt_retain(v_1580);
VN_OWN Val vn_t4928 = rt_int((int64_t)2LL);
rt_array_get(vn_t4927, vn_t4928);
});
rt_array_length(vn_t4926);
});
vn_result = rt_tail_make(fn_394_tyCompatibleLists, 4, (Val[]){vn_t4918, vn_t4921, vn_t4924, vn_t4925});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4929 = rt_retain(v_1578);
VN_OWN Val vn_t4930 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t4929, vn_t4930)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4931 = rt_retain(v_1579);
VN_OWN Val vn_t4932 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t4931, vn_t4932)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1582 = ({
VN_OWN Val vn_t4933 = rt_retain(v_1576);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4933});
});
{ VN_OWN Val v_1583 = ({
VN_OWN Val vn_t4934 = rt_retain(v_1577);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4934});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4935 = ({
VN_OWN Val vn_t4937 = ({
VN_OWN Val vn_t4938 = rt_retain(v_1582);
VN_OWN Val vn_t4939 = rt_int((int64_t)1LL);
rt_array_get(vn_t4938, vn_t4939);
});
VN_OWN Val vn_t4940 = ({
VN_OWN Val vn_t4941 = rt_retain(v_1583);
VN_OWN Val vn_t4942 = rt_int((int64_t)1LL);
rt_array_get(vn_t4941, vn_t4942);
});
rt_call_top(fn_393_tyCompatible, 2, (Val[]){vn_t4937, vn_t4940});
});
VN_OWN Val vn_t4936 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4935, vn_t4936)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t4943 = rt_retain(v_1582);
VN_OWN Val vn_t4944 = rt_int((int64_t)2LL);
rt_array_get(vn_t4943, vn_t4944);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t4945 = rt_retain(v_1583);
VN_OWN Val vn_t4946 = rt_int((int64_t)2LL);
rt_array_get(vn_t4945, vn_t4946);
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
VN_OWN Val vn_t4947 = rt_retain(v_1578);
VN_OWN Val vn_t4948 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t4947, vn_t4948)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1584 = ({
VN_OWN Val vn_t4949 = ({
VN_OWN Val vn_t4950 = rt_retain(v_1576);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4950});
});
VN_OWN Val vn_t4951 = rt_int((int64_t)1LL);
rt_array_get(vn_t4949, vn_t4951);
});
{ VN_OWN Val v_1585 = ({
VN_OWN Val vn_t4952 = ({
VN_OWN Val vn_t4953 = rt_retain(v_1577);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t4953});
});
VN_OWN Val vn_t4954 = rt_int((int64_t)1LL);
rt_array_get(vn_t4952, vn_t4954);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4955 = ({
VN_OWN Val vn_t4957 = rt_retain(v_1584);
rt_array_length(vn_t4957);
});
VN_OWN Val vn_t4956 = ({
VN_OWN Val vn_t4958 = rt_retain(v_1585);
rt_array_length(vn_t4958);
});
rt_retain(vn_bool(rt_ne(vn_t4955, vn_t4956)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4959 = rt_retain(v_1584);
VN_OWN Val vn_t4960 = rt_retain(v_1585);
VN_OWN Val vn_t4961 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4962 = ({
VN_OWN Val vn_t4963 = rt_retain(v_1584);
rt_array_length(vn_t4963);
});
vn_result = rt_tail_make(fn_394_tyCompatibleLists, 4, (Val[]){vn_t4959, vn_t4960, vn_t4961, vn_t4962});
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
if (!vn_t4881) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_394_tyCompatibleLists(Val *env, Val *args) {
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
VN_OWN Val vn_t4964 = rt_retain(args[0]);
VN_OWN Val vn_t4965 = rt_retain(args[1]);
VN_OWN Val vn_t4966 = rt_retain(args[2]);
VN_OWN Val vn_t4967 = rt_retain(args[3]);
int vn_t4968 = 0;
if (!vn_t4968) {
VN_OWN Val v_1586 = rt_retain(vn_t4964);
VN_OWN Val v_1587 = rt_retain(vn_t4965);
VN_OWN Val v_1588 = rt_retain(vn_t4966);
VN_OWN Val v_1589 = rt_retain(vn_t4967);
vn_t4968 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4969 = rt_retain(v_1588);
VN_OWN Val vn_t4970 = rt_retain(v_1589);
rt_retain(vn_bool(rt_ge(vn_t4969, vn_t4970)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4971 = ({
VN_OWN Val vn_t4973 = rt_retain(v_1586);
rt_array_length(vn_t4973);
});
VN_OWN Val vn_t4972 = ({
VN_OWN Val vn_t4974 = rt_retain(v_1587);
rt_array_length(vn_t4974);
});
rt_retain(vn_bool(rt_ne(vn_t4971, vn_t4972)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4975 = ({
VN_OWN Val vn_t4977 = ({
VN_OWN Val vn_t4978 = rt_retain(v_1586);
VN_OWN Val vn_t4979 = rt_retain(v_1588);
rt_array_get(vn_t4978, vn_t4979);
});
VN_OWN Val vn_t4980 = ({
VN_OWN Val vn_t4981 = rt_retain(v_1587);
VN_OWN Val vn_t4982 = rt_retain(v_1588);
rt_array_get(vn_t4981, vn_t4982);
});
rt_call_top(fn_393_tyCompatible, 2, (Val[]){vn_t4977, vn_t4980});
});
VN_OWN Val vn_t4976 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4975, vn_t4976)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1586);
Val vn_ta_1 = rt_retain(v_1587);
Val vn_ta_2 = ({
VN_OWN Val vn_t4983 = rt_retain(v_1588);
VN_OWN Val vn_t4984 = rt_int((int64_t)1LL);
rt_add(vn_t4983, vn_t4984);
});
Val vn_ta_3 = rt_retain(v_1589);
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
if (!vn_t4968) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_395_tyCloneFreshTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4985 = rt_retain(args[0]);
int vn_t4986 = 0;
if (!vn_t4986) {
VN_OWN Val v_1590 = rt_retain(vn_t4985);
vn_t4986 = 1;
{
{ VN_OWN Val v_1591 = ({
VN_OWN Val vn_t4987 = rt_retain(g_ctor_0);
rt_array_new(vn_t4987);
});
{ VN_OWN Val v_1592 = ({
VN_OWN Val vn_t4988 = rt_retain(g_ctor_0);
rt_map_new(vn_t4988);
});
{ VN_OWN Val v_1593 = ({
VN_OWN Val vn_t4989 = rt_retain(v_1590);
VN_OWN Val vn_t4990 = rt_retain(v_1591);
VN_OWN Val vn_t4991 = rt_retain(v_1592);
VN_OWN Val vn_t4992 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4993 = ({
VN_OWN Val vn_t4994 = rt_retain(v_1590);
rt_array_length(vn_t4994);
});
rt_call_top(fn_349_tyFreeVarsList, 5, (Val[]){vn_t4989, vn_t4990, vn_t4991, vn_t4992, vn_t4993});
});
{ VN_OWN Val v_1594 = ({
VN_OWN Val vn_t4995 = rt_retain(g_ctor_0);
rt_map_new(vn_t4995);
});
{ VN_OWN Val v_1595 = ({
VN_OWN Val vn_t4996 = rt_retain(v_1591);
VN_OWN Val vn_t4997 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4998 = ({
VN_OWN Val vn_t4999 = rt_retain(v_1591);
rt_array_length(vn_t4999);
});
VN_OWN Val vn_t5000 = rt_retain(v_1594);
rt_call_top(fn_362_tyCloneFreshVars, 4, (Val[]){vn_t4996, vn_t4997, vn_t4998, vn_t5000});
});
{ VN_OWN Val v_1596 = ({
VN_OWN Val vn_t5001 = rt_retain(g_ctor_0);
rt_array_new(vn_t5001);
});
{ VN_OWN Val v_1597 = ({
VN_OWN Val vn_t5002 = rt_retain(v_1590);
VN_OWN Val vn_t5003 = rt_retain(v_1596);
VN_OWN Val vn_t5004 = rt_retain(v_1594);
VN_OWN Val vn_t5005 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5006 = ({
VN_OWN Val vn_t5007 = rt_retain(v_1590);
rt_array_length(vn_t5007);
});
rt_call_top(fn_396_tyCloneSubstList, 5, (Val[]){vn_t5002, vn_t5003, vn_t5004, vn_t5005, vn_t5006});
});
vn_result = rt_retain(v_1596);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t4986) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_396_tyCloneSubstList(Val *env, Val *args) {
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
VN_OWN Val vn_t5008 = rt_retain(args[0]);
VN_OWN Val vn_t5009 = rt_retain(args[1]);
VN_OWN Val vn_t5010 = rt_retain(args[2]);
VN_OWN Val vn_t5011 = rt_retain(args[3]);
VN_OWN Val vn_t5012 = rt_retain(args[4]);
int vn_t5013 = 0;
if (!vn_t5013) {
VN_OWN Val v_1598 = rt_retain(vn_t5008);
VN_OWN Val v_1599 = rt_retain(vn_t5009);
VN_OWN Val v_1600 = rt_retain(vn_t5010);
VN_OWN Val v_1601 = rt_retain(vn_t5011);
VN_OWN Val v_1602 = rt_retain(vn_t5012);
vn_t5013 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5014 = rt_retain(v_1601);
VN_OWN Val vn_t5015 = rt_retain(v_1602);
rt_retain(vn_bool(rt_ge(vn_t5014, vn_t5015)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1603 = ({
VN_OWN Val vn_t5016 = rt_retain(v_1599);
VN_OWN Val vn_t5017 = ({
VN_OWN Val vn_t5018 = ({
VN_OWN Val vn_t5019 = rt_retain(v_1598);
VN_OWN Val vn_t5020 = rt_retain(v_1601);
rt_array_get(vn_t5019, vn_t5020);
});
VN_OWN Val vn_t5021 = rt_retain(v_1600);
rt_call_top(fn_357_tyCloneSubst, 2, (Val[]){vn_t5018, vn_t5021});
});
(rt_array_push(vn_t5016, vn_t5017), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1598);
Val vn_ta_1 = rt_retain(v_1599);
Val vn_ta_2 = rt_retain(v_1600);
Val vn_ta_3 = ({
VN_OWN Val vn_t5022 = rt_retain(v_1601);
VN_OWN Val vn_t5023 = rt_int((int64_t)1LL);
rt_add(vn_t5022, vn_t5023);
});
Val vn_ta_4 = rt_retain(v_1602);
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
if (!vn_t5013) rt_match_fail();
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
Val fn_397_tyExhaustCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t5024 = rt_retain(args[0]);
VN_OWN Val vn_t5025 = rt_retain(args[1]);
VN_OWN Val vn_t5026 = rt_retain(args[2]);
VN_OWN Val vn_t5027 = rt_retain(args[3]);
VN_OWN Val vn_t5028 = rt_retain(args[4]);
VN_OWN Val vn_t5029 = rt_retain(args[5]);
int vn_t5030 = 0;
if (!vn_t5030) {
VN_OWN Val v_1604 = rt_retain(vn_t5024);
VN_OWN Val v_1605 = rt_retain(vn_t5025);
VN_OWN Val v_1606 = rt_retain(vn_t5026);
VN_OWN Val v_1607 = rt_retain(vn_t5027);
VN_OWN Val v_1608 = rt_retain(vn_t5028);
VN_OWN Val v_1609 = rt_retain(vn_t5029);
vn_t5030 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5031 = rt_retain(v_1608);
VN_OWN Val vn_t5032 = rt_retain(v_1609);
rt_retain(vn_bool(rt_ge(vn_t5031, vn_t5032)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1610 = ({
VN_OWN Val vn_t5033 = rt_retain(v_1607);
VN_OWN Val vn_t5034 = rt_retain(v_1608);
rt_array_get(vn_t5033, vn_t5034);
});
{ VN_OWN Val v_1611 = ({
VN_OWN Val vn_t5035 = ({
VN_OWN Val vn_t5036 = ({
VN_OWN Val vn_t5037 = rt_retain(v_1610);
rt_retain(rt_rec_get(vn_t5037, 51));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t5036});
});
VN_OWN Val vn_t5038 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t5035, vn_t5038});
});
{ VN_OWN Val v_1612 = ({
VN_OWN Val vn_t5039 = rt_retain(v_1611);
rt_call_top(fn_331_tySplitArrows, 1, (Val[]){vn_t5039});
});
{ VN_OWN Val v_1613 = ({
VN_OWN Val vn_t5040 = rt_retain(v_1605);
rt_call_top(fn_395_tyCloneFreshTypes, 1, (Val[]){vn_t5040});
});
{ VN_OWN Val v_1614 = ({
VN_OWN Val vn_t5041 = ({
VN_OWN Val vn_t5042 = rt_retain(v_1613);
VN_OWN Val vn_t5043 = rt_int((int64_t)0LL);
rt_array_get(vn_t5042, vn_t5043);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t5041});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5044 = ({
VN_OWN Val vn_t5046 = ({
VN_OWN Val vn_t5047 = rt_retain(v_1612);
rt_retain(rt_rec_get(vn_t5047, 33));
});
VN_OWN Val vn_t5048 = rt_retain(v_1614);
rt_call_top(fn_393_tyCompatible, 2, (Val[]){vn_t5046, vn_t5048});
});
VN_OWN Val vn_t5045 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5044, vn_t5045)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1604);
Val vn_ta_1 = rt_retain(v_1605);
Val vn_ta_2 = rt_retain(v_1606);
Val vn_ta_3 = rt_retain(v_1607);
Val vn_ta_4 = ({
VN_OWN Val vn_t5049 = rt_retain(v_1608);
VN_OWN Val vn_t5050 = rt_int((int64_t)1LL);
rt_add(vn_t5049, vn_t5050);
});
Val vn_ta_5 = rt_retain(v_1609);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

} else {
{ VN_OWN Val v_1615 = ({
VN_OWN Val vn_t5051 = ({
VN_OWN Val vn_t5052 = rt_retain(v_1612);
rt_retain(rt_rec_get(vn_t5052, 33));
});
VN_OWN Val vn_t5053 = rt_retain(v_1614);
rt_call_top(fn_307_tyUnify, 2, (Val[]){vn_t5051, vn_t5053});
});
{ VN_OWN Val v_1616 = ({
VN_OWN Val vn_t5054 = rt_retain(v_1612);
rt_retain(rt_rec_get(vn_t5054, 42));
});
{ VN_OWN Val v_1617 = ({
VN_OWN Val vn_t5055 = rt_retain(v_1616);
rt_array_length(vn_t5055);
});
{ VN_OWN Val v_1618 = ({
VN_OWN Val vn_t5056 = rt_retain(g_ctor_0);
rt_array_new(vn_t5056);
});
{ VN_OWN Val v_1619 = ({
VN_OWN Val vn_t5057 = rt_retain(v_1604);
VN_OWN Val vn_t5058 = ({
VN_OWN Val vn_t5059 = rt_retain(v_1610);
rt_retain(rt_rec_get(vn_t5059, 28));
});
VN_OWN Val vn_t5060 = rt_retain(v_1617);
VN_OWN Val vn_t5061 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5062 = ({
VN_OWN Val vn_t5063 = rt_retain(v_1604);
rt_array_length(vn_t5063);
});
VN_OWN Val vn_t5064 = rt_retain(v_1618);
rt_call_top(fn_398_tySpecializeCtor, 6, (Val[]){vn_t5057, vn_t5058, vn_t5060, vn_t5061, vn_t5062, vn_t5064});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5065 = ({
VN_OWN Val vn_t5067 = rt_retain(v_1618);
rt_array_length(vn_t5067);
});
VN_OWN Val vn_t5066 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5065, vn_t5066)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1620 = ({
VN_OWN Val vn_t5068 = rt_retain(v_1616);
VN_OWN Val vn_t5069 = ({
VN_OWN Val vn_t5070 = rt_retain(v_1613);
rt_call_top(fn_375_tyTailTypes, 1, (Val[]){vn_t5070});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t5068, vn_t5069});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5071 = ({
VN_OWN Val vn_t5073 = rt_retain(v_1618);
VN_OWN Val vn_t5074 = rt_retain(v_1620);
rt_call_top(fn_381_tyMatrixExhaustive, 2, (Val[]){vn_t5073, vn_t5074});
});
VN_OWN Val vn_t5072 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5071, vn_t5072)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1604);
Val vn_ta_1 = rt_retain(v_1605);
Val vn_ta_2 = rt_retain(v_1606);
Val vn_ta_3 = rt_retain(v_1607);
Val vn_ta_4 = ({
VN_OWN Val vn_t5075 = rt_retain(v_1608);
VN_OWN Val vn_t5076 = rt_int((int64_t)1LL);
rt_add(vn_t5075, vn_t5076);
});
Val vn_ta_5 = rt_retain(v_1609);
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
if (!vn_t5030) rt_match_fail();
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
Val fn_398_tySpecializeCtor(Val *env, Val *args) {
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
VN_OWN Val vn_t5077 = rt_retain(args[0]);
VN_OWN Val vn_t5078 = rt_retain(args[1]);
VN_OWN Val vn_t5079 = rt_retain(args[2]);
VN_OWN Val vn_t5080 = rt_retain(args[3]);
VN_OWN Val vn_t5081 = rt_retain(args[4]);
VN_OWN Val vn_t5082 = rt_retain(args[5]);
int vn_t5083 = 0;
if (!vn_t5083) {
VN_OWN Val v_1621 = rt_retain(vn_t5077);
VN_OWN Val v_1622 = rt_retain(vn_t5078);
VN_OWN Val v_1623 = rt_retain(vn_t5079);
VN_OWN Val v_1624 = rt_retain(vn_t5080);
VN_OWN Val v_1625 = rt_retain(vn_t5081);
VN_OWN Val v_1626 = rt_retain(vn_t5082);
vn_t5083 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5084 = rt_retain(v_1624);
VN_OWN Val vn_t5085 = rt_retain(v_1625);
rt_retain(vn_bool(rt_ge(vn_t5084, vn_t5085)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1627 = ({
VN_OWN Val vn_t5086 = rt_retain(v_1621);
VN_OWN Val vn_t5087 = rt_retain(v_1624);
rt_array_get(vn_t5086, vn_t5087);
});
{ VN_OWN Val v_1628 = ({
VN_OWN Val vn_t5088 = ({
VN_OWN Val vn_t5089 = rt_retain(v_1627);
VN_OWN Val vn_t5090 = rt_int((int64_t)0LL);
rt_array_get(vn_t5089, vn_t5090);
});
rt_call_top(fn_373_tyUnwrapAs, 1, (Val[]){vn_t5088});
});
{ VN_OWN Val v_1629 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5091 = rt_retain(v_1628);
rt_call_top(fn_374_tyPatIsWild, 1, (Val[]){vn_t5091});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1630 = ({
VN_OWN Val vn_t5092 = rt_retain(v_1623);
rt_call_top(fn_379_tyWildcardRow, 1, (Val[]){vn_t5092});
});
({
VN_OWN Val v_1631 = ({
VN_OWN Val vn_t5093 = rt_retain(v_1630);
VN_OWN Val vn_t5094 = ({
VN_OWN Val vn_t5095 = rt_retain(v_1627);
rt_call_top(fn_376_tyTailRow, 1, (Val[]){vn_t5095});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t5093, vn_t5094});
});
({
VN_OWN Val vn_t5096 = rt_retain(v_1626);
VN_OWN Val vn_t5097 = rt_retain(v_1631);
(rt_array_push(vn_t5096, vn_t5097), rt_retain(g_ctor_0));
});
});
})) : (({
VN_OWN Val vn_t5098 = rt_retain(v_1628);
Val vn_t5099 = 0;
int vn_t5100 = 0;
if (!vn_t5100) {
if (rt_is_adt(vn_t5098) && rt_adt_tag(vn_t5098) == 135) {
Val vn_t5108 = rt_adt_field(vn_t5098, 0);
Val vn_t5109 = rt_adt_field(vn_t5098, 1);
Val vn_t5110 = rt_adt_field(vn_t5098, 2);
VN_OWN Val v_1632 = rt_retain(vn_t5108);
VN_OWN Val v_1633 = rt_retain(vn_t5110);
vn_t5100 = 1;
vn_t5099 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5101 = rt_retain(v_1632);
VN_OWN Val vn_t5102 = rt_retain(v_1622);
rt_retain(vn_bool(rt_eq(vn_t5101, vn_t5102)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1634 = ({
VN_OWN Val vn_t5103 = rt_retain(v_1633);
VN_OWN Val vn_t5104 = ({
VN_OWN Val vn_t5105 = rt_retain(v_1627);
rt_call_top(fn_376_tyTailRow, 1, (Val[]){vn_t5105});
});
rt_call_top(fn_377_tyConcatArrays, 2, (Val[]){vn_t5103, vn_t5104});
});
({
VN_OWN Val vn_t5106 = rt_retain(v_1626);
VN_OWN Val vn_t5107 = rt_retain(v_1634);
(rt_array_push(vn_t5106, vn_t5107), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});


}
}
if (!vn_t5100) {
if (rt_is_adt(vn_t5098) && rt_adt_tag(vn_t5098) == 131) {
Val vn_t5119 = rt_adt_field(vn_t5098, 0);
VN_OWN Val v_1635 = rt_retain(vn_t5119);
vn_t5100 = 1;
vn_t5099 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5111 = rt_retain(v_1635);
VN_OWN Val vn_t5112 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5111, vn_t5112)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t5113 = rt_retain(v_1622);
VN_OWN Val vn_t5114 = ({
VN_OWN Val vn_t5115 = rt_str_new("Zero", 4);
rt_call_top(fn_225_findCtorIdByName, 1, (Val[]){vn_t5115});
});
rt_retain(vn_bool(rt_eq(vn_t5113, vn_t5114)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1636 = ({
VN_OWN Val vn_t5116 = rt_retain(v_1627);
rt_call_top(fn_376_tyTailRow, 1, (Val[]){vn_t5116});
});
({
VN_OWN Val vn_t5117 = rt_retain(v_1626);
VN_OWN Val vn_t5118 = rt_retain(v_1636);
(rt_array_push(vn_t5117, vn_t5118), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});


}
}
if (!vn_t5100) {
vn_t5100 = 1;
vn_t5099 = rt_int((int64_t)0LL);

}
if (!vn_t5100) rt_match_fail();
vn_t5099;
}));
});
Val vn_ta_0 = rt_retain(v_1621);
Val vn_ta_1 = rt_retain(v_1622);
Val vn_ta_2 = rt_retain(v_1623);
Val vn_ta_3 = ({
VN_OWN Val vn_t5120 = rt_retain(v_1624);
VN_OWN Val vn_t5121 = rt_int((int64_t)1LL);
rt_add(vn_t5120, vn_t5121);
});
Val vn_ta_4 = rt_retain(v_1625);
Val vn_ta_5 = rt_retain(v_1626);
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
if (!vn_t5083) rt_match_fail();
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
Val fn_399_checkCaseExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5122 = rt_retain(args[0]);
VN_OWN Val vn_t5123 = rt_retain(args[1]);
int vn_t5124 = 0;
if (!vn_t5124) {
VN_OWN Val v_1637 = rt_retain(vn_t5122);
VN_OWN Val v_1638 = rt_retain(vn_t5123);
vn_t5124 = 1;
{
{ VN_OWN Val v_1639 = ({
VN_OWN Val vn_t5125 = rt_retain(v_1638);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t5125});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5126 = ({
VN_OWN Val vn_t5128 = rt_retain(v_1639);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t5128});
});
VN_OWN Val vn_t5127 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t5126, vn_t5127)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1640 = ({
VN_OWN Val vn_t5129 = rt_retain(g_ctor_0);
rt_array_new(vn_t5129);
});
{ VN_OWN Val v_1641 = ({
VN_OWN Val vn_t5130 = rt_retain(v_1637);
VN_OWN Val vn_t5131 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5132 = ({
VN_OWN Val vn_t5133 = rt_retain(v_1637);
rt_array_length(vn_t5133);
});
VN_OWN Val vn_t5134 = rt_retain(v_1640);
rt_call_top(fn_400_caseAltRows, 4, (Val[]){vn_t5130, vn_t5131, vn_t5132, vn_t5134});
});
{ VN_OWN Val v_1642 = ({
VN_OWN Val vn_t5135 = rt_retain(v_1638);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5135});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5136 = ({
VN_OWN Val vn_t5138 = rt_retain(v_1640);
VN_OWN Val vn_t5139 = rt_retain(v_1642);
rt_call_top(fn_381_tyMatrixExhaustive, 2, (Val[]){vn_t5138, vn_t5139});
});
VN_OWN Val vn_t5137 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5136, vn_t5137)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5140 = rt_str_new("type error: non-exhaustive case pattern match", 45);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5140});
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
if (!vn_t5124) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_400_caseAltRows(Val *env, Val *args) {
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
VN_OWN Val vn_t5141 = rt_retain(args[0]);
VN_OWN Val vn_t5142 = rt_retain(args[1]);
VN_OWN Val vn_t5143 = rt_retain(args[2]);
VN_OWN Val vn_t5144 = rt_retain(args[3]);
int vn_t5145 = 0;
if (!vn_t5145) {
VN_OWN Val v_1643 = rt_retain(vn_t5141);
VN_OWN Val v_1644 = rt_retain(vn_t5142);
VN_OWN Val v_1645 = rt_retain(vn_t5143);
VN_OWN Val v_1646 = rt_retain(vn_t5144);
vn_t5145 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5146 = rt_retain(v_1644);
VN_OWN Val vn_t5147 = rt_retain(v_1645);
rt_retain(vn_bool(rt_ge(vn_t5146, vn_t5147)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1647 = ({
VN_OWN Val vn_t5148 = rt_retain(v_1643);
VN_OWN Val vn_t5149 = rt_retain(v_1644);
rt_array_get(vn_t5148, vn_t5149);
});
{ VN_OWN Val v_1648 = ({
VN_OWN Val vn_t5150 = rt_retain(v_1646);
VN_OWN Val vn_t5151 = ({
VN_OWN Val vn_t5152 = ({
VN_OWN Val vn_t5153 = rt_retain(v_1647);
rt_retain(rt_rec_get(vn_t5153, 52));
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5152});
});
(rt_array_push(vn_t5150, vn_t5151), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1643);
Val vn_ta_1 = ({
VN_OWN Val vn_t5154 = rt_retain(v_1644);
VN_OWN Val vn_t5155 = rt_int((int64_t)1LL);
rt_add(vn_t5154, vn_t5155);
});
Val vn_ta_2 = rt_retain(v_1645);
Val vn_ta_3 = rt_retain(v_1646);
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
if (!vn_t5145) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_401_checkFunctionExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5156 = rt_retain(args[0]);
VN_OWN Val vn_t5157 = rt_retain(args[1]);
VN_OWN Val vn_t5158 = rt_retain(args[2]);
int vn_t5159 = 0;
if (!vn_t5159) {
VN_OWN Val v_1649 = rt_retain(vn_t5156);
VN_OWN Val v_1650 = rt_retain(vn_t5157);
VN_OWN Val v_1651 = rt_retain(vn_t5158);
vn_t5159 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5160 = ({
VN_OWN Val vn_t5162 = rt_retain(v_1651);
rt_array_length(vn_t5162);
});
VN_OWN Val vn_t5161 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5160, vn_t5161)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1652 = ({
VN_OWN Val vn_t5163 = rt_retain(g_ctor_0);
rt_array_new(vn_t5163);
});
{ VN_OWN Val v_1653 = ({
VN_OWN Val vn_t5164 = rt_retain(v_1650);
VN_OWN Val vn_t5165 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5166 = ({
VN_OWN Val vn_t5167 = rt_retain(v_1650);
rt_array_length(vn_t5167);
});
VN_OWN Val vn_t5168 = rt_retain(v_1652);
rt_call_top(fn_402_funClauseRows, 4, (Val[]){vn_t5164, vn_t5165, vn_t5166, vn_t5168});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5169 = ({
VN_OWN Val vn_t5171 = rt_retain(v_1652);
VN_OWN Val vn_t5172 = rt_retain(v_1651);
rt_call_top(fn_381_tyMatrixExhaustive, 2, (Val[]){vn_t5171, vn_t5172});
});
VN_OWN Val vn_t5170 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5169, vn_t5170)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5173 = ({
VN_OWN Val vn_t5174 = ({
VN_OWN Val vn_t5176 = rt_str_new("type error: non-exhaustive patterns in function '", 49);
VN_OWN Val vn_t5177 = rt_retain(v_1649);
rt_str_concat(vn_t5176, vn_t5177);
});
VN_OWN Val vn_t5175 = rt_str_new("'", 1);
rt_str_concat(vn_t5174, vn_t5175);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5173});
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
if (!vn_t5159) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_402_funClauseRows(Val *env, Val *args) {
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
VN_OWN Val vn_t5178 = rt_retain(args[0]);
VN_OWN Val vn_t5179 = rt_retain(args[1]);
VN_OWN Val vn_t5180 = rt_retain(args[2]);
VN_OWN Val vn_t5181 = rt_retain(args[3]);
int vn_t5182 = 0;
if (!vn_t5182) {
VN_OWN Val v_1654 = rt_retain(vn_t5178);
VN_OWN Val v_1655 = rt_retain(vn_t5179);
VN_OWN Val v_1656 = rt_retain(vn_t5180);
VN_OWN Val v_1657 = rt_retain(vn_t5181);
vn_t5182 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5183 = rt_retain(v_1655);
VN_OWN Val vn_t5184 = rt_retain(v_1656);
rt_retain(vn_bool(rt_ge(vn_t5183, vn_t5184)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1658 = ({
VN_OWN Val vn_t5185 = rt_retain(v_1654);
VN_OWN Val vn_t5186 = rt_retain(v_1655);
rt_array_get(vn_t5185, vn_t5186);
});
{ VN_OWN Val v_1659 = ({
VN_OWN Val vn_t5187 = rt_retain(v_1657);
VN_OWN Val vn_t5188 = ({
VN_OWN Val vn_t5189 = rt_retain(v_1658);
rt_retain(rt_rec_get(vn_t5189, 53));
});
(rt_array_push(vn_t5187, vn_t5188), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1654);
Val vn_ta_1 = ({
VN_OWN Val vn_t5190 = rt_retain(v_1655);
VN_OWN Val vn_t5191 = rt_int((int64_t)1LL);
rt_add(vn_t5190, vn_t5191);
});
Val vn_ta_2 = rt_retain(v_1656);
Val vn_ta_3 = rt_retain(v_1657);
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
if (!vn_t5182) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_403_arrayTyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5192 = rt_retain(args[0]);
int vn_t5193 = 0;
if (!vn_t5193) {
VN_OWN Val v_1660 = rt_retain(vn_t5192);
vn_t5193 = 1;
{
{
VN_OWN Val vn_t5194 = rt_str_new("Array", 5);
VN_OWN Val vn_t5195 = ({
VN_OWN Val vn_t5196 = rt_retain(v_1660);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5196});
});
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t5194, vn_t5195});
}
goto vn_loop_done;

}

}
if (!vn_t5193) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_404_mapTyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5197 = rt_retain(args[0]);
VN_OWN Val vn_t5198 = rt_retain(args[1]);
int vn_t5199 = 0;
if (!vn_t5199) {
VN_OWN Val v_1661 = rt_retain(vn_t5197);
VN_OWN Val v_1662 = rt_retain(vn_t5198);
vn_t5199 = 1;
{
{
VN_OWN Val vn_t5200 = rt_str_new("Map", 3);
VN_OWN Val vn_t5201 = ({
VN_OWN Val vn_t5202 = rt_retain(v_1661);
VN_OWN Val vn_t5203 = rt_retain(v_1662);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5202, vn_t5203});
});
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t5200, vn_t5201});
}
goto vn_loop_done;

}

}
if (!vn_t5199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_405_tyArrowChain(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5204 = rt_retain(args[0]);
VN_OWN Val vn_t5205 = rt_retain(args[1]);
VN_OWN Val vn_t5206 = rt_retain(args[2]);
int vn_t5207 = 0;
if (!vn_t5207) {
VN_OWN Val v_1663 = rt_retain(vn_t5204);
VN_OWN Val v_1664 = rt_retain(vn_t5205);
VN_OWN Val v_1665 = rt_retain(vn_t5206);
vn_t5207 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5208 = rt_retain(v_1665);
VN_OWN Val vn_t5209 = ({
VN_OWN Val vn_t5210 = rt_retain(v_1663);
rt_array_length(vn_t5210);
});
rt_retain(vn_bool(rt_ge(vn_t5208, vn_t5209)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1664);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5211 = ({
VN_OWN Val vn_t5212 = rt_retain(v_1663);
VN_OWN Val vn_t5213 = rt_retain(v_1665);
rt_array_get(vn_t5212, vn_t5213);
});
VN_OWN Val vn_t5214 = ({
VN_OWN Val vn_t5215 = rt_retain(v_1663);
VN_OWN Val vn_t5216 = rt_retain(v_1664);
VN_OWN Val vn_t5217 = ({
VN_OWN Val vn_t5218 = rt_retain(v_1665);
VN_OWN Val vn_t5219 = rt_int((int64_t)1LL);
rt_add(vn_t5218, vn_t5219);
});
rt_call_top(fn_405_tyArrowChain, 3, (Val[]){vn_t5215, vn_t5216, vn_t5217});
});
vn_result = rt_tail_make(fn_316_tyMakeFun, 2, (Val[]){vn_t5211, vn_t5214});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t5207) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_406_tyArrowChainEff(Val *env, Val *args) {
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
VN_OWN Val vn_t5220 = rt_retain(args[0]);
VN_OWN Val vn_t5221 = rt_retain(args[1]);
VN_OWN Val vn_t5222 = rt_retain(args[2]);
VN_OWN Val vn_t5223 = rt_retain(args[3]);
int vn_t5224 = 0;
if (!vn_t5224) {
VN_OWN Val v_1666 = rt_retain(vn_t5220);
VN_OWN Val v_1667 = rt_retain(vn_t5221);
VN_OWN Val v_1668 = rt_retain(vn_t5222);
VN_OWN Val v_1669 = rt_retain(vn_t5223);
vn_t5224 = 1;
{
{ VN_OWN Val v_1670 = ({
VN_OWN Val vn_t5225 = rt_retain(v_1666);
rt_array_length(vn_t5225);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5226 = rt_retain(v_1669);
VN_OWN Val vn_t5227 = rt_retain(v_1670);
rt_retain(vn_bool(rt_ge(vn_t5226, vn_t5227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1667);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5228 = rt_retain(v_1669);
VN_OWN Val vn_t5229 = ({
VN_OWN Val vn_t5230 = rt_retain(v_1670);
VN_OWN Val vn_t5231 = rt_int((int64_t)1LL);
rt_sub(vn_t5230, vn_t5231);
});
rt_retain(vn_bool(rt_eq(vn_t5228, vn_t5229)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5232 = ({
VN_OWN Val vn_t5233 = rt_retain(v_1666);
VN_OWN Val vn_t5234 = rt_retain(v_1669);
rt_array_get(vn_t5233, vn_t5234);
});
VN_OWN Val vn_t5235 = rt_retain(v_1668);
VN_OWN Val vn_t5236 = rt_retain(v_1667);
vn_result = rt_tail_make(fn_252_tyMakeFunEff, 3, (Val[]){vn_t5232, vn_t5235, vn_t5236});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5237 = ({
VN_OWN Val vn_t5238 = rt_retain(v_1666);
VN_OWN Val vn_t5239 = rt_retain(v_1669);
rt_array_get(vn_t5238, vn_t5239);
});
VN_OWN Val vn_t5240 = ({
VN_OWN Val vn_t5241 = rt_retain(v_1666);
VN_OWN Val vn_t5242 = rt_retain(v_1667);
VN_OWN Val vn_t5243 = rt_retain(v_1668);
VN_OWN Val vn_t5244 = ({
VN_OWN Val vn_t5245 = rt_retain(v_1669);
VN_OWN Val vn_t5246 = rt_int((int64_t)1LL);
rt_add(vn_t5245, vn_t5246);
});
rt_call_top(fn_406_tyArrowChainEff, 4, (Val[]){vn_t5241, vn_t5242, vn_t5243, vn_t5244});
});
vn_result = rt_tail_make(fn_316_tyMakeFun, 2, (Val[]){vn_t5237, vn_t5240});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t5224) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_407_mkScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5247 = rt_retain(args[0]);
VN_OWN Val vn_t5248 = rt_retain(args[1]);
int vn_t5249 = 0;
if (!vn_t5249) {
VN_OWN Val v_1671 = rt_retain(vn_t5247);
VN_OWN Val v_1672 = rt_retain(vn_t5248);
vn_t5249 = 1;
{
{
VN_OWN Val vn_t5250 = ({
VN_OWN Val vn_t5251 = rt_retain(v_1671);
VN_OWN Val vn_t5252 = rt_retain(v_1672);
VN_OWN Val vn_t5253 = rt_int((int64_t)0LL);
rt_call_top(fn_405_tyArrowChain, 3, (Val[]){vn_t5251, vn_t5252, vn_t5253});
});
vn_result = rt_tail_make(fn_352_tyGeneralize, 1, (Val[]){vn_t5250});
}
goto vn_loop_done;

}

}
if (!vn_t5249) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_408_mkEffScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5254 = rt_retain(args[0]);
VN_OWN Val vn_t5255 = rt_retain(args[1]);
VN_OWN Val vn_t5256 = rt_retain(args[2]);
int vn_t5257 = 0;
if (!vn_t5257) {
VN_OWN Val v_1673 = rt_retain(vn_t5254);
VN_OWN Val v_1674 = rt_retain(vn_t5255);
VN_OWN Val v_1675 = rt_retain(vn_t5256);
vn_t5257 = 1;
{
{ VN_OWN Val v_1676 = ({
VN_OWN Val vn_t5258 = rt_retain(g_ctor_0);
rt_map_new(vn_t5258);
});
{ VN_OWN Val v_1677 = ({
VN_OWN Val vn_t5259 = rt_retain(v_1676);
VN_OWN Val vn_t5260 = rt_retain(v_1675);
VN_OWN Val vn_t5261 = rt_int((int64_t)1LL);
(rt_map_set(vn_t5259, vn_t5260, vn_t5261), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1678 = ({
VN_OWN Val vn_t5262 = rt_retain(v_1676);
VN_OWN Val vn_t5263 = ({
VN_OWN Val vn_t5264 = rt_retain(g_ctor_0);
rt_array_new(vn_t5264);
});
rt_call_top(fn_258_tyRowId, 2, (Val[]){vn_t5262, vn_t5263});
});
{
VN_OWN Val vn_t5265 = ({
VN_OWN Val vn_t5266 = rt_retain(v_1673);
VN_OWN Val vn_t5267 = rt_retain(v_1674);
VN_OWN Val vn_t5268 = rt_retain(v_1678);
VN_OWN Val vn_t5269 = rt_int((int64_t)0LL);
rt_call_top(fn_406_tyArrowChainEff, 4, (Val[]){vn_t5266, vn_t5267, vn_t5268, vn_t5269});
});
vn_result = rt_tail_make(fn_352_tyGeneralize, 1, (Val[]){vn_t5265});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t5257) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_409_builtinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5270 = rt_retain(args[0]);
int vn_t5271 = 0;
if (!vn_t5271) {
VN_OWN Val v_1679 = rt_retain(vn_t5270);
vn_t5271 = 1;
{
{ VN_OWN Val v_1680 = ({
VN_OWN Val vn_t5272 = rt_retain(v_1679);
rt_retain(rt_rec_get(vn_t5272, 54));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5273 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5274 = rt_retain(v_1680);
rt_retain(vn_bool(rt_map_has(vn_t5273, vn_t5274)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5275 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5276 = rt_retain(v_1680);
VN_OWN Val vn_t5277 = rt_int((int64_t)0LL);
rt_map_get(vn_t5275, vn_t5276, vn_t5277);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1681 = ({
VN_OWN Val vn_t5278 = rt_retain(v_1680);
VN_OWN Val vn_t5279 = ({
VN_OWN Val vn_t5280 = rt_retain(v_1679);
rt_retain(rt_rec_get(vn_t5280, 55));
});
rt_call_top(fn_410_buildBuiltinScheme, 2, (Val[]){vn_t5278, vn_t5279});
});
{ VN_OWN Val v_1682 = ({
VN_OWN Val vn_t5281 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5282 = rt_retain(v_1680);
VN_OWN Val vn_t5283 = rt_retain(v_1681);
(rt_map_set(vn_t5281, vn_t5282, vn_t5283), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1681);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t5271) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_410_buildBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5284 = rt_retain(args[0]);
VN_OWN Val vn_t5285 = rt_retain(args[1]);
int vn_t5286 = 0;
if (!vn_t5286) {
VN_OWN Val v_1683 = rt_retain(vn_t5284);
VN_OWN Val v_1684 = rt_retain(vn_t5285);
vn_t5286 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5287 = rt_retain(v_1683);
VN_OWN Val vn_t5288 = rt_str_new("strLength", 9);
rt_retain(vn_bool(rt_eq(vn_t5287, vn_t5288)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5289 = ({
VN_OWN Val vn_t5290 = ({
VN_OWN Val vn_t5291 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5291});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5290});
});
VN_OWN Val vn_t5292 = ({
VN_OWN Val vn_t5293 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5293});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5289, vn_t5292});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5294 = rt_retain(v_1683);
VN_OWN Val vn_t5295 = rt_str_new("strAt", 5);
rt_retain(vn_bool(rt_eq(vn_t5294, vn_t5295)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5296 = ({
VN_OWN Val vn_t5297 = ({
VN_OWN Val vn_t5298 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5298});
});
VN_OWN Val vn_t5299 = ({
VN_OWN Val vn_t5300 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5300});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5297, vn_t5299});
});
VN_OWN Val vn_t5301 = ({
VN_OWN Val vn_t5302 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5302});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5296, vn_t5301});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5303 = rt_retain(v_1683);
VN_OWN Val vn_t5304 = rt_str_new("strSubstring", 12);
rt_retain(vn_bool(rt_eq(vn_t5303, vn_t5304)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5305 = ({
VN_OWN Val vn_t5306 = ({
VN_OWN Val vn_t5307 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5307});
});
VN_OWN Val vn_t5308 = ({
VN_OWN Val vn_t5309 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5309});
});
VN_OWN Val vn_t5310 = ({
VN_OWN Val vn_t5311 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5311});
});
rt_call_top(fn_155_arrayOf3, 3, (Val[]){vn_t5306, vn_t5308, vn_t5310});
});
VN_OWN Val vn_t5312 = ({
VN_OWN Val vn_t5313 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5313});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5305, vn_t5312});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5314 = rt_retain(v_1683);
VN_OWN Val vn_t5315 = rt_str_new("strFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5314, vn_t5315)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5316 = ({
VN_OWN Val vn_t5317 = ({
VN_OWN Val vn_t5318 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5318});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5317});
});
VN_OWN Val vn_t5319 = ({
VN_OWN Val vn_t5320 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5320});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5316, vn_t5319});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5321 = rt_retain(v_1683);
VN_OWN Val vn_t5322 = rt_str_new("strToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t5321, vn_t5322)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5323 = ({
VN_OWN Val vn_t5324 = ({
VN_OWN Val vn_t5325 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5325});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5324});
});
VN_OWN Val vn_t5326 = ({
VN_OWN Val vn_t5327 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5327});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5323, vn_t5326});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5328 = rt_retain(v_1683);
VN_OWN Val vn_t5329 = rt_str_new("strFromCode", 11);
rt_retain(vn_bool(rt_eq(vn_t5328, vn_t5329)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5330 = ({
VN_OWN Val vn_t5331 = ({
VN_OWN Val vn_t5332 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5332});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5331});
});
VN_OWN Val vn_t5333 = ({
VN_OWN Val vn_t5334 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5334});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5330, vn_t5333});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5335 = rt_retain(v_1683);
VN_OWN Val vn_t5336 = rt_str_new("strConcat", 9);
rt_retain(vn_bool(rt_eq(vn_t5335, vn_t5336)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5337 = ({
VN_OWN Val vn_t5338 = ({
VN_OWN Val vn_t5339 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5339});
});
VN_OWN Val vn_t5340 = ({
VN_OWN Val vn_t5341 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5341});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5338, vn_t5340});
});
VN_OWN Val vn_t5342 = ({
VN_OWN Val vn_t5343 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5343});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5337, vn_t5342});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5344 = rt_retain(v_1683);
VN_OWN Val vn_t5345 = rt_str_new("strConcatArray", 14);
rt_retain(vn_bool(rt_eq(vn_t5344, vn_t5345)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5346 = ({
VN_OWN Val vn_t5347 = ({
VN_OWN Val vn_t5348 = rt_retain(g_ctor_0);
rt_call_top(fn_267_primArray, 1, (Val[]){vn_t5348});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5347});
});
VN_OWN Val vn_t5349 = ({
VN_OWN Val vn_t5350 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5350});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5346, vn_t5349});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5351 = rt_retain(v_1683);
VN_OWN Val vn_t5352 = rt_str_new("strEq", 5);
rt_retain(vn_bool(rt_eq(vn_t5351, vn_t5352)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5353 = ({
VN_OWN Val vn_t5354 = ({
VN_OWN Val vn_t5355 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5355});
});
VN_OWN Val vn_t5356 = ({
VN_OWN Val vn_t5357 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5357});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5354, vn_t5356});
});
VN_OWN Val vn_t5358 = ({
VN_OWN Val vn_t5359 = rt_retain(g_ctor_0);
rt_call_top(fn_265_primBool, 1, (Val[]){vn_t5359});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5353, vn_t5358});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5360 = rt_retain(v_1683);
VN_OWN Val vn_t5361 = rt_str_new("showValue", 9);
rt_retain(vn_bool(rt_eq(vn_t5360, vn_t5361)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5362 = ({
VN_OWN Val vn_t5363 = ({
VN_OWN Val vn_t5364 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5364});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5363});
});
VN_OWN Val vn_t5365 = ({
VN_OWN Val vn_t5366 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5366});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5362, vn_t5365});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5367 = rt_retain(v_1683);
VN_OWN Val vn_t5368 = rt_str_new("__vn_panic", 10);
rt_retain(vn_bool(rt_eq(vn_t5367, vn_t5368)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5369 = ({
VN_OWN Val vn_t5370 = ({
VN_OWN Val vn_t5371 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5371});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5370});
});
VN_OWN Val vn_t5372 = ({
VN_OWN Val vn_t5373 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5373});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5369, vn_t5372});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5374 = rt_retain(v_1683);
VN_OWN Val vn_t5375 = rt_str_new("charToInt", 9);
rt_retain(vn_bool(rt_eq(vn_t5374, vn_t5375)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5376 = ({
VN_OWN Val vn_t5377 = ({
VN_OWN Val vn_t5378 = rt_retain(g_ctor_0);
rt_call_top(fn_270_primChar, 1, (Val[]){vn_t5378});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5377});
});
VN_OWN Val vn_t5379 = ({
VN_OWN Val vn_t5380 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5380});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5376, vn_t5379});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5381 = rt_retain(v_1683);
VN_OWN Val vn_t5382 = rt_str_new("intToChar", 9);
rt_retain(vn_bool(rt_eq(vn_t5381, vn_t5382)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5383 = ({
VN_OWN Val vn_t5384 = ({
VN_OWN Val vn_t5385 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5385});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5384});
});
VN_OWN Val vn_t5386 = ({
VN_OWN Val vn_t5387 = rt_retain(g_ctor_0);
rt_call_top(fn_270_primChar, 1, (Val[]){vn_t5387});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5383, vn_t5386});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5388 = rt_retain(v_1683);
VN_OWN Val vn_t5389 = rt_str_new("charToString", 12);
rt_retain(vn_bool(rt_eq(vn_t5388, vn_t5389)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5390 = ({
VN_OWN Val vn_t5391 = ({
VN_OWN Val vn_t5392 = rt_retain(g_ctor_0);
rt_call_top(fn_270_primChar, 1, (Val[]){vn_t5392});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5391});
});
VN_OWN Val vn_t5393 = ({
VN_OWN Val vn_t5394 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5394});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5390, vn_t5393});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5395 = rt_retain(v_1683);
VN_OWN Val vn_t5396 = rt_str_new("intToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t5395, vn_t5396)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5397 = ({
VN_OWN Val vn_t5398 = ({
VN_OWN Val vn_t5399 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5399});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5398});
});
VN_OWN Val vn_t5400 = ({
VN_OWN Val vn_t5401 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t5401});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5397, vn_t5400});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5402 = rt_retain(v_1683);
VN_OWN Val vn_t5403 = rt_str_new("floatToInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5402, vn_t5403)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5404 = ({
VN_OWN Val vn_t5405 = ({
VN_OWN Val vn_t5406 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t5406});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5405});
});
VN_OWN Val vn_t5407 = ({
VN_OWN Val vn_t5408 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5408});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5404, vn_t5407});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5409 = rt_retain(v_1683);
VN_OWN Val vn_t5410 = rt_str_new("strFromFloat", 12);
rt_retain(vn_bool(rt_eq(vn_t5409, vn_t5410)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5411 = ({
VN_OWN Val vn_t5412 = ({
VN_OWN Val vn_t5413 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t5413});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5412});
});
VN_OWN Val vn_t5414 = ({
VN_OWN Val vn_t5415 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5415});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5411, vn_t5414});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5416 = rt_retain(v_1683);
VN_OWN Val vn_t5417 = rt_str_new("strToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t5416, vn_t5417)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5418 = ({
VN_OWN Val vn_t5419 = ({
VN_OWN Val vn_t5420 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5420});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5419});
});
VN_OWN Val vn_t5421 = ({
VN_OWN Val vn_t5422 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t5422});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5418, vn_t5421});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5423 = rt_retain(v_1683);
VN_OWN Val vn_t5424 = rt_str_new("print", 5);
rt_retain(vn_bool(rt_eq(vn_t5423, vn_t5424)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5425 = rt_retain(v_1683);
VN_OWN Val vn_t5426 = rt_str_new("println", 7);
rt_retain(vn_bool(rt_eq(vn_t5425, vn_t5426)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5427 = rt_retain(v_1683);
VN_OWN Val vn_t5428 = rt_str_new("eprint", 6);
rt_retain(vn_bool(rt_eq(vn_t5427, vn_t5428)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5429 = rt_retain(v_1683);
VN_OWN Val vn_t5430 = rt_str_new("eprintln", 8);
rt_retain(vn_bool(rt_eq(vn_t5429, vn_t5430)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5431 = ({
VN_OWN Val vn_t5432 = ({
VN_OWN Val vn_t5433 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5433});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5432});
});
VN_OWN Val vn_t5434 = ({
VN_OWN Val vn_t5435 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5435});
});
VN_OWN Val vn_t5436 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5431, vn_t5434, vn_t5436});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5437 = rt_retain(v_1683);
VN_OWN Val vn_t5438 = rt_str_new("readFile", 8);
rt_retain(vn_bool(rt_eq(vn_t5437, vn_t5438)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5439 = ({
VN_OWN Val vn_t5440 = ({
VN_OWN Val vn_t5441 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5441});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5440});
});
VN_OWN Val vn_t5442 = ({
VN_OWN Val vn_t5443 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5443});
});
VN_OWN Val vn_t5444 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5439, vn_t5442, vn_t5444});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5445 = rt_retain(v_1683);
VN_OWN Val vn_t5446 = rt_str_new("writeFile", 9);
rt_retain(vn_bool(rt_eq(vn_t5445, vn_t5446)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5447 = ({
VN_OWN Val vn_t5448 = ({
VN_OWN Val vn_t5449 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5449});
});
VN_OWN Val vn_t5450 = ({
VN_OWN Val vn_t5451 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5451});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5448, vn_t5450});
});
VN_OWN Val vn_t5452 = ({
VN_OWN Val vn_t5453 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5453});
});
VN_OWN Val vn_t5454 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5447, vn_t5452, vn_t5454});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5455 = rt_retain(v_1683);
VN_OWN Val vn_t5456 = rt_str_new("fileExists", 10);
rt_retain(vn_bool(rt_eq(vn_t5455, vn_t5456)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5457 = ({
VN_OWN Val vn_t5458 = ({
VN_OWN Val vn_t5459 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5459});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5458});
});
VN_OWN Val vn_t5460 = ({
VN_OWN Val vn_t5461 = rt_retain(g_ctor_0);
rt_call_top(fn_265_primBool, 1, (Val[]){vn_t5461});
});
VN_OWN Val vn_t5462 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5457, vn_t5460, vn_t5462});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5463 = rt_retain(v_1683);
VN_OWN Val vn_t5464 = rt_str_new("system", 6);
rt_retain(vn_bool(rt_eq(vn_t5463, vn_t5464)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5465 = ({
VN_OWN Val vn_t5466 = ({
VN_OWN Val vn_t5467 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5467});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5466});
});
VN_OWN Val vn_t5468 = ({
VN_OWN Val vn_t5469 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5469});
});
VN_OWN Val vn_t5470 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5465, vn_t5468, vn_t5470});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5471 = rt_retain(v_1683);
VN_OWN Val vn_t5472 = rt_str_new("exit", 4);
rt_retain(vn_bool(rt_eq(vn_t5471, vn_t5472)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5473 = ({
VN_OWN Val vn_t5474 = ({
VN_OWN Val vn_t5475 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5475});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5474});
});
VN_OWN Val vn_t5476 = ({
VN_OWN Val vn_t5477 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5477});
});
VN_OWN Val vn_t5478 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5473, vn_t5476, vn_t5478});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5479 = rt_retain(v_1683);
VN_OWN Val vn_t5480 = rt_str_new("argCount", 8);
rt_retain(vn_bool(rt_eq(vn_t5479, vn_t5480)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5481 = ({
VN_OWN Val vn_t5482 = ({
VN_OWN Val vn_t5483 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5483});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5482});
});
VN_OWN Val vn_t5484 = ({
VN_OWN Val vn_t5485 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5485});
});
VN_OWN Val vn_t5486 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5481, vn_t5484, vn_t5486});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5487 = rt_retain(v_1683);
VN_OWN Val vn_t5488 = rt_str_new("argAt", 5);
rt_retain(vn_bool(rt_eq(vn_t5487, vn_t5488)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5489 = ({
VN_OWN Val vn_t5490 = ({
VN_OWN Val vn_t5491 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5491});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5490});
});
VN_OWN Val vn_t5492 = ({
VN_OWN Val vn_t5493 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5493});
});
VN_OWN Val vn_t5494 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5489, vn_t5492, vn_t5494});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5495 = rt_retain(v_1683);
VN_OWN Val vn_t5496 = rt_str_new("natFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5495, vn_t5496)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5497 = ({
VN_OWN Val vn_t5498 = ({
VN_OWN Val vn_t5499 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5499});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5498});
});
VN_OWN Val vn_t5500 = ({
VN_OWN Val vn_t5501 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5501});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5497, vn_t5500});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5502 = rt_retain(v_1683);
VN_OWN Val vn_t5503 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t5502, vn_t5503)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5504 = ({
VN_OWN Val vn_t5505 = ({
VN_OWN Val vn_t5506 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5506});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5505});
});
VN_OWN Val vn_t5507 = ({
VN_OWN Val vn_t5508 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5508});
});
VN_OWN Val vn_t5509 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5504, vn_t5507, vn_t5509});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5510 = rt_retain(v_1683);
VN_OWN Val vn_t5511 = rt_str_new("getEnv", 6);
rt_retain(vn_bool(rt_eq(vn_t5510, vn_t5511)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5512 = ({
VN_OWN Val vn_t5513 = ({
VN_OWN Val vn_t5514 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5514});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5513});
});
VN_OWN Val vn_t5515 = ({
VN_OWN Val vn_t5516 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5516});
});
VN_OWN Val vn_t5517 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5512, vn_t5515, vn_t5517});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5518 = rt_retain(v_1683);
VN_OWN Val vn_t5519 = rt_str_new("removeFile", 10);
rt_retain(vn_bool(rt_eq(vn_t5518, vn_t5519)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5520 = ({
VN_OWN Val vn_t5521 = ({
VN_OWN Val vn_t5522 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5522});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5521});
});
VN_OWN Val vn_t5523 = ({
VN_OWN Val vn_t5524 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5524});
});
VN_OWN Val vn_t5525 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_408_mkEffScheme, 3, (Val[]){vn_t5520, vn_t5523, vn_t5525});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5526 = rt_retain(v_1683);
VN_OWN Val vn_t5527 = rt_str_new("bitAnd", 6);
rt_retain(vn_bool(rt_eq(vn_t5526, vn_t5527)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5528 = ({
VN_OWN Val vn_t5529 = ({
VN_OWN Val vn_t5530 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5530});
});
VN_OWN Val vn_t5531 = ({
VN_OWN Val vn_t5532 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5532});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5529, vn_t5531});
});
VN_OWN Val vn_t5533 = ({
VN_OWN Val vn_t5534 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5534});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5528, vn_t5533});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5535 = rt_retain(v_1683);
VN_OWN Val vn_t5536 = rt_str_new("bitOr", 5);
rt_retain(vn_bool(rt_eq(vn_t5535, vn_t5536)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5537 = ({
VN_OWN Val vn_t5538 = ({
VN_OWN Val vn_t5539 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5539});
});
VN_OWN Val vn_t5540 = ({
VN_OWN Val vn_t5541 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5541});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5538, vn_t5540});
});
VN_OWN Val vn_t5542 = ({
VN_OWN Val vn_t5543 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5543});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5537, vn_t5542});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5544 = rt_retain(v_1683);
VN_OWN Val vn_t5545 = rt_str_new("bitXor", 6);
rt_retain(vn_bool(rt_eq(vn_t5544, vn_t5545)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5546 = ({
VN_OWN Val vn_t5547 = ({
VN_OWN Val vn_t5548 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5548});
});
VN_OWN Val vn_t5549 = ({
VN_OWN Val vn_t5550 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5550});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5547, vn_t5549});
});
VN_OWN Val vn_t5551 = ({
VN_OWN Val vn_t5552 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5552});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5546, vn_t5551});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5553 = rt_retain(v_1683);
VN_OWN Val vn_t5554 = rt_str_new("bitNot", 6);
rt_retain(vn_bool(rt_eq(vn_t5553, vn_t5554)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5555 = ({
VN_OWN Val vn_t5556 = ({
VN_OWN Val vn_t5557 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5557});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5556});
});
VN_OWN Val vn_t5558 = ({
VN_OWN Val vn_t5559 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5559});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5555, vn_t5558});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5560 = rt_retain(v_1683);
VN_OWN Val vn_t5561 = rt_str_new("bitShl", 6);
rt_retain(vn_bool(rt_eq(vn_t5560, vn_t5561)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5562 = ({
VN_OWN Val vn_t5563 = ({
VN_OWN Val vn_t5564 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5564});
});
VN_OWN Val vn_t5565 = ({
VN_OWN Val vn_t5566 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5566});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5563, vn_t5565});
});
VN_OWN Val vn_t5567 = ({
VN_OWN Val vn_t5568 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5568});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5562, vn_t5567});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5569 = rt_retain(v_1683);
VN_OWN Val vn_t5570 = rt_str_new("bitShr", 6);
rt_retain(vn_bool(rt_eq(vn_t5569, vn_t5570)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5571 = ({
VN_OWN Val vn_t5572 = ({
VN_OWN Val vn_t5573 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5573});
});
VN_OWN Val vn_t5574 = ({
VN_OWN Val vn_t5575 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5575});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5572, vn_t5574});
});
VN_OWN Val vn_t5576 = ({
VN_OWN Val vn_t5577 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5577});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5571, vn_t5576});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5578 = rt_retain(v_1683);
VN_OWN Val vn_t5579 = rt_str_new("natToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t5578, vn_t5579)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5580 = ({
VN_OWN Val vn_t5581 = ({
VN_OWN Val vn_t5582 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5582});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5581});
});
VN_OWN Val vn_t5583 = ({
VN_OWN Val vn_t5584 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5584});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5580, vn_t5583});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5585 = rt_retain(v_1683);
VN_OWN Val vn_t5586 = rt_str_new("natAdd", 6);
rt_retain(vn_bool(rt_eq(vn_t5585, vn_t5586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5587 = ({
VN_OWN Val vn_t5588 = ({
VN_OWN Val vn_t5589 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5589});
});
VN_OWN Val vn_t5590 = ({
VN_OWN Val vn_t5591 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5591});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5588, vn_t5590});
});
VN_OWN Val vn_t5592 = ({
VN_OWN Val vn_t5593 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5593});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5587, vn_t5592});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5594 = rt_retain(v_1683);
VN_OWN Val vn_t5595 = rt_str_new("natSub", 6);
rt_retain(vn_bool(rt_eq(vn_t5594, vn_t5595)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5596 = ({
VN_OWN Val vn_t5597 = ({
VN_OWN Val vn_t5598 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5598});
});
VN_OWN Val vn_t5599 = ({
VN_OWN Val vn_t5600 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5600});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5597, vn_t5599});
});
VN_OWN Val vn_t5601 = ({
VN_OWN Val vn_t5602 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5602});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5596, vn_t5601});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5603 = rt_retain(v_1683);
VN_OWN Val vn_t5604 = rt_str_new("natMul", 6);
rt_retain(vn_bool(rt_eq(vn_t5603, vn_t5604)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5605 = ({
VN_OWN Val vn_t5606 = ({
VN_OWN Val vn_t5607 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5607});
});
VN_OWN Val vn_t5608 = ({
VN_OWN Val vn_t5609 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5609});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5606, vn_t5608});
});
VN_OWN Val vn_t5610 = ({
VN_OWN Val vn_t5611 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5611});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5605, vn_t5610});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5612 = rt_retain(v_1683);
VN_OWN Val vn_t5613 = rt_str_new("sqrt", 4);
rt_retain(vn_bool(rt_eq(vn_t5612, vn_t5613)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5614 = ({
VN_OWN Val vn_t5615 = ({
VN_OWN Val vn_t5616 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5616});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5615});
});
VN_OWN Val vn_t5617 = ({
VN_OWN Val vn_t5618 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5618});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5614, vn_t5617});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5619 = rt_retain(v_1683);
VN_OWN Val vn_t5620 = rt_str_new("abs", 3);
rt_retain(vn_bool(rt_eq(vn_t5619, vn_t5620)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5621 = ({
VN_OWN Val vn_t5622 = ({
VN_OWN Val vn_t5623 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5623});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5622});
});
VN_OWN Val vn_t5624 = ({
VN_OWN Val vn_t5625 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5625});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5621, vn_t5624});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5626 = rt_retain(v_1683);
VN_OWN Val vn_t5627 = rt_str_new("floatToIntTrunc", 15);
rt_retain(vn_bool(rt_eq(vn_t5626, vn_t5627)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5628 = ({
VN_OWN Val vn_t5629 = ({
VN_OWN Val vn_t5630 = rt_retain(g_ctor_0);
rt_call_top(fn_269_primFloat, 1, (Val[]){vn_t5630});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5629});
});
VN_OWN Val vn_t5631 = ({
VN_OWN Val vn_t5632 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5632});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5628, vn_t5631});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5633 = rt_retain(v_1683);
VN_OWN Val vn_t5634 = rt_str_new("recReplaceValue", 15);
rt_retain(vn_bool(rt_eq(vn_t5633, vn_t5634)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5635 = ({
VN_OWN Val vn_t5636 = ({
VN_OWN Val vn_t5637 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5637});
});
VN_OWN Val vn_t5638 = ({
VN_OWN Val vn_t5639 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5639});
});
VN_OWN Val vn_t5640 = ({
VN_OWN Val vn_t5641 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5641});
});
rt_call_top(fn_155_arrayOf3, 3, (Val[]){vn_t5636, vn_t5638, vn_t5640});
});
VN_OWN Val vn_t5642 = ({
VN_OWN Val vn_t5643 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5643});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5635, vn_t5642});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5644 = rt_retain(v_1683);
VN_OWN Val vn_t5645 = rt_str_new("arrayNew", 8);
rt_retain(vn_bool(rt_eq(vn_t5644, vn_t5645)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1685 = ({
VN_OWN Val vn_t5646 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5646});
});
{
VN_OWN Val vn_t5647 = ({
VN_OWN Val vn_t5648 = ({
VN_OWN Val vn_t5649 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5649});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5648});
});
VN_OWN Val vn_t5650 = ({
VN_OWN Val vn_t5651 = rt_retain(v_1685);
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5651});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5647, vn_t5650});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5652 = rt_retain(v_1683);
VN_OWN Val vn_t5653 = rt_str_new("arrayPush", 9);
rt_retain(vn_bool(rt_eq(vn_t5652, vn_t5653)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1686 = ({
VN_OWN Val vn_t5654 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5654});
});
{
VN_OWN Val vn_t5655 = ({
VN_OWN Val vn_t5656 = ({
VN_OWN Val vn_t5657 = rt_retain(v_1686);
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5657});
});
VN_OWN Val vn_t5658 = rt_retain(v_1686);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5656, vn_t5658});
});
VN_OWN Val vn_t5659 = ({
VN_OWN Val vn_t5660 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5660});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5655, vn_t5659});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5661 = rt_retain(v_1683);
VN_OWN Val vn_t5662 = rt_str_new("arrayGet", 8);
rt_retain(vn_bool(rt_eq(vn_t5661, vn_t5662)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1687 = ({
VN_OWN Val vn_t5663 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5663});
});
{
VN_OWN Val vn_t5664 = ({
VN_OWN Val vn_t5665 = ({
VN_OWN Val vn_t5666 = rt_retain(v_1687);
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5666});
});
VN_OWN Val vn_t5667 = ({
VN_OWN Val vn_t5668 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5668});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5665, vn_t5667});
});
VN_OWN Val vn_t5669 = rt_retain(v_1687);
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5664, vn_t5669});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5670 = rt_retain(v_1683);
VN_OWN Val vn_t5671 = rt_str_new("arraySet", 8);
rt_retain(vn_bool(rt_eq(vn_t5670, vn_t5671)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5672 = rt_retain(v_1683);
VN_OWN Val vn_t5673 = rt_str_new("arraySetRaw", 11);
rt_retain(vn_bool(rt_eq(vn_t5672, vn_t5673)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1688 = ({
VN_OWN Val vn_t5674 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5674});
});
{
VN_OWN Val vn_t5675 = ({
VN_OWN Val vn_t5676 = ({
VN_OWN Val vn_t5677 = rt_retain(v_1688);
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5677});
});
VN_OWN Val vn_t5678 = ({
VN_OWN Val vn_t5679 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5679});
});
VN_OWN Val vn_t5680 = rt_retain(v_1688);
rt_call_top(fn_155_arrayOf3, 3, (Val[]){vn_t5676, vn_t5678, vn_t5680});
});
VN_OWN Val vn_t5681 = ({
VN_OWN Val vn_t5682 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5682});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5675, vn_t5681});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5683 = rt_retain(v_1683);
VN_OWN Val vn_t5684 = rt_str_new("arrayClear", 10);
rt_retain(vn_bool(rt_eq(vn_t5683, vn_t5684)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1689 = ({
VN_OWN Val vn_t5685 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5685});
});
{
VN_OWN Val vn_t5686 = ({
VN_OWN Val vn_t5687 = ({
VN_OWN Val vn_t5688 = rt_retain(v_1689);
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5688});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5687});
});
VN_OWN Val vn_t5689 = ({
VN_OWN Val vn_t5690 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5690});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5686, vn_t5689});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5691 = rt_retain(v_1683);
VN_OWN Val vn_t5692 = rt_str_new("arrayLength", 11);
rt_retain(vn_bool(rt_eq(vn_t5691, vn_t5692)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1690 = ({
VN_OWN Val vn_t5693 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5693});
});
{
VN_OWN Val vn_t5694 = ({
VN_OWN Val vn_t5695 = ({
VN_OWN Val vn_t5696 = rt_retain(v_1690);
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5696});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5695});
});
VN_OWN Val vn_t5697 = ({
VN_OWN Val vn_t5698 = rt_retain(g_ctor_0);
rt_call_top(fn_263_primInt, 1, (Val[]){vn_t5698});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5694, vn_t5697});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5699 = rt_retain(v_1683);
VN_OWN Val vn_t5700 = rt_str_new("mapNew", 6);
rt_retain(vn_bool(rt_eq(vn_t5699, vn_t5700)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1691 = ({
VN_OWN Val vn_t5701 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5701});
});
{
VN_OWN Val vn_t5702 = ({
VN_OWN Val vn_t5703 = ({
VN_OWN Val vn_t5704 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5704});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5703});
});
VN_OWN Val vn_t5705 = ({
VN_OWN Val vn_t5706 = ({
VN_OWN Val vn_t5707 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5707});
});
VN_OWN Val vn_t5708 = rt_retain(v_1691);
rt_call_top(fn_404_mapTyOf, 2, (Val[]){vn_t5706, vn_t5708});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5702, vn_t5705});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5709 = rt_retain(v_1683);
VN_OWN Val vn_t5710 = rt_str_new("mapSet", 6);
rt_retain(vn_bool(rt_eq(vn_t5709, vn_t5710)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1692 = ({
VN_OWN Val vn_t5711 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5711});
});
{
VN_OWN Val vn_t5712 = ({
VN_OWN Val vn_t5713 = ({
VN_OWN Val vn_t5714 = ({
VN_OWN Val vn_t5715 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5715});
});
VN_OWN Val vn_t5716 = rt_retain(v_1692);
rt_call_top(fn_404_mapTyOf, 2, (Val[]){vn_t5714, vn_t5716});
});
VN_OWN Val vn_t5717 = ({
VN_OWN Val vn_t5718 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5718});
});
VN_OWN Val vn_t5719 = rt_retain(v_1692);
rt_call_top(fn_155_arrayOf3, 3, (Val[]){vn_t5713, vn_t5717, vn_t5719});
});
VN_OWN Val vn_t5720 = ({
VN_OWN Val vn_t5721 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5721});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5712, vn_t5720});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5722 = rt_retain(v_1683);
VN_OWN Val vn_t5723 = rt_str_new("mapGet", 6);
rt_retain(vn_bool(rt_eq(vn_t5722, vn_t5723)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1693 = ({
VN_OWN Val vn_t5724 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5724});
});
{
VN_OWN Val vn_t5725 = ({
VN_OWN Val vn_t5726 = ({
VN_OWN Val vn_t5727 = ({
VN_OWN Val vn_t5728 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5728});
});
VN_OWN Val vn_t5729 = rt_retain(v_1693);
rt_call_top(fn_404_mapTyOf, 2, (Val[]){vn_t5727, vn_t5729});
});
VN_OWN Val vn_t5730 = ({
VN_OWN Val vn_t5731 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5731});
});
VN_OWN Val vn_t5732 = rt_retain(v_1693);
rt_call_top(fn_155_arrayOf3, 3, (Val[]){vn_t5726, vn_t5730, vn_t5732});
});
VN_OWN Val vn_t5733 = rt_retain(v_1693);
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5725, vn_t5733});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5734 = rt_retain(v_1683);
VN_OWN Val vn_t5735 = rt_str_new("mapHas", 6);
rt_retain(vn_bool(rt_eq(vn_t5734, vn_t5735)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1694 = ({
VN_OWN Val vn_t5736 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5736});
});
{
VN_OWN Val vn_t5737 = ({
VN_OWN Val vn_t5738 = ({
VN_OWN Val vn_t5739 = ({
VN_OWN Val vn_t5740 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5740});
});
VN_OWN Val vn_t5741 = rt_retain(v_1694);
rt_call_top(fn_404_mapTyOf, 2, (Val[]){vn_t5739, vn_t5741});
});
VN_OWN Val vn_t5742 = ({
VN_OWN Val vn_t5743 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5743});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5738, vn_t5742});
});
VN_OWN Val vn_t5744 = ({
VN_OWN Val vn_t5745 = rt_retain(g_ctor_0);
rt_call_top(fn_265_primBool, 1, (Val[]){vn_t5745});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5737, vn_t5744});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5746 = rt_retain(v_1683);
VN_OWN Val vn_t5747 = rt_str_new("mapRemove", 9);
rt_retain(vn_bool(rt_eq(vn_t5746, vn_t5747)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1695 = ({
VN_OWN Val vn_t5748 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5748});
});
{
VN_OWN Val vn_t5749 = ({
VN_OWN Val vn_t5750 = ({
VN_OWN Val vn_t5751 = ({
VN_OWN Val vn_t5752 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5752});
});
VN_OWN Val vn_t5753 = rt_retain(v_1695);
rt_call_top(fn_404_mapTyOf, 2, (Val[]){vn_t5751, vn_t5753});
});
VN_OWN Val vn_t5754 = ({
VN_OWN Val vn_t5755 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5755});
});
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5750, vn_t5754});
});
VN_OWN Val vn_t5756 = ({
VN_OWN Val vn_t5757 = rt_retain(g_ctor_0);
rt_call_top(fn_266_primUnit, 1, (Val[]){vn_t5757});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5749, vn_t5756});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5758 = rt_retain(v_1683);
VN_OWN Val vn_t5759 = rt_str_new("mapKeys", 7);
rt_retain(vn_bool(rt_eq(vn_t5758, vn_t5759)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1696 = ({
VN_OWN Val vn_t5760 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5760});
});
{
VN_OWN Val vn_t5761 = ({
VN_OWN Val vn_t5762 = ({
VN_OWN Val vn_t5763 = ({
VN_OWN Val vn_t5764 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5764});
});
VN_OWN Val vn_t5765 = rt_retain(v_1696);
rt_call_top(fn_404_mapTyOf, 2, (Val[]){vn_t5763, vn_t5765});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5762});
});
VN_OWN Val vn_t5766 = ({
VN_OWN Val vn_t5767 = ({
VN_OWN Val vn_t5768 = rt_retain(g_ctor_0);
rt_call_top(fn_264_primString, 1, (Val[]){vn_t5768});
});
rt_call_top(fn_403_arrayTyOf, 1, (Val[]){vn_t5767});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5761, vn_t5766});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5769 = rt_retain(v_1683);
VN_OWN Val vn_t5770 = rt_str_new("firstOf", 7);
rt_retain(vn_bool(rt_eq(vn_t5769, vn_t5770)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1697 = ({
VN_OWN Val vn_t5771 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5771});
});
{ VN_OWN Val v_1698 = ({
VN_OWN Val vn_t5772 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5772});
});
{
VN_OWN Val vn_t5773 = ({
VN_OWN Val vn_t5774 = ({
VN_OWN Val vn_t5775 = ({
VN_OWN Val vn_t5776 = rt_retain(v_1697);
VN_OWN Val vn_t5777 = rt_retain(v_1698);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5776, vn_t5777});
});
rt_call_top(fn_256_tyTupleId, 1, (Val[]){vn_t5775});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5774});
});
VN_OWN Val vn_t5778 = rt_retain(v_1697);
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5773, vn_t5778});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5779 = rt_retain(v_1683);
VN_OWN Val vn_t5780 = rt_str_new("secondOf", 8);
rt_retain(vn_bool(rt_eq(vn_t5779, vn_t5780)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1699 = ({
VN_OWN Val vn_t5781 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5781});
});
{ VN_OWN Val v_1700 = ({
VN_OWN Val vn_t5782 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5782});
});
{
VN_OWN Val vn_t5783 = ({
VN_OWN Val vn_t5784 = ({
VN_OWN Val vn_t5785 = ({
VN_OWN Val vn_t5786 = rt_retain(v_1699);
VN_OWN Val vn_t5787 = rt_retain(v_1700);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t5786, vn_t5787});
});
rt_call_top(fn_256_tyTupleId, 1, (Val[]){vn_t5785});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t5784});
});
VN_OWN Val vn_t5788 = rt_retain(v_1700);
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5783, vn_t5788});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t5789 = rt_retain(v_1684);
vn_result = rt_tail_make(fn_411_buildFallbackBuiltinScheme, 1, (Val[]){vn_t5789});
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
if (!vn_t5286) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_411_buildFallbackBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5790 = rt_retain(args[0]);
int vn_t5791 = 0;
if (!vn_t5791) {
VN_OWN Val v_1701 = rt_retain(vn_t5790);
vn_t5791 = 1;
{
{ VN_OWN Val v_1702 = ({
VN_OWN Val vn_t5792 = rt_retain(g_ctor_0);
rt_array_new(vn_t5792);
});
{ VN_OWN Val v_1703 = ({
VN_OWN Val vn_t5793 = rt_retain(v_1702);
VN_OWN Val vn_t5794 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5795 = rt_retain(v_1701);
rt_call_top(fn_412_buildFallbackArgs, 3, (Val[]){vn_t5793, vn_t5794, vn_t5795});
});
{
VN_OWN Val vn_t5796 = rt_retain(v_1702);
VN_OWN Val vn_t5797 = ({
VN_OWN Val vn_t5798 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5798});
});
vn_result = rt_tail_make(fn_407_mkScheme, 2, (Val[]){vn_t5796, vn_t5797});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t5791) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_412_buildFallbackArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5799 = rt_retain(args[0]);
VN_OWN Val vn_t5800 = rt_retain(args[1]);
VN_OWN Val vn_t5801 = rt_retain(args[2]);
int vn_t5802 = 0;
if (!vn_t5802) {
VN_OWN Val v_1704 = rt_retain(vn_t5799);
VN_OWN Val v_1705 = rt_retain(vn_t5800);
VN_OWN Val v_1706 = rt_retain(vn_t5801);
vn_t5802 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5803 = rt_retain(v_1705);
VN_OWN Val vn_t5804 = rt_retain(v_1706);
rt_retain(vn_bool(rt_ge(vn_t5803, vn_t5804)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1707 = ({
VN_OWN Val vn_t5805 = rt_retain(v_1704);
VN_OWN Val vn_t5806 = ({
VN_OWN Val vn_t5807 = rt_retain(g_ctor_0);
rt_call_top(fn_261_primAny, 1, (Val[]){vn_t5807});
});
(rt_array_push(vn_t5805, vn_t5806), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1704);
Val vn_ta_1 = ({
VN_OWN Val vn_t5808 = rt_retain(v_1705);
VN_OWN Val vn_t5809 = rt_int((int64_t)1LL);
rt_add(vn_t5808, vn_t5809);
});
Val vn_ta_2 = rt_retain(v_1706);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t5802) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_413_hasTypeInfoName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5810 = rt_retain(args[0]);
int vn_t5811 = 0;
if (!vn_t5811) {
VN_OWN Val v_1708 = rt_retain(vn_t5810);
vn_t5811 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5812 = rt_retain(v_1708);
rt_call_top(fn_213_stringContainsDot, 1, (Val[]){vn_t5812});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1709 = ({
VN_OWN Val vn_t5813 = rt_retain(v_1708);
rt_call_top(fn_214_splitDots, 1, (Val[]){vn_t5813});
});
{ VN_OWN Val v_1710 = ({
VN_OWN Val vn_t5814 = rt_retain(v_1709);
rt_array_length(vn_t5814);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5815 = rt_retain(v_1710);
VN_OWN Val vn_t5816 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t5815, vn_t5816)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1711 = ({
VN_OWN Val vn_t5817 = rt_retain(v_1709);
VN_OWN Val vn_t5818 = ({
VN_OWN Val vn_t5819 = rt_retain(v_1710);
VN_OWN Val vn_t5820 = rt_int((int64_t)1LL);
rt_sub(vn_t5819, vn_t5820);
});
rt_call_top(fn_216_joinSegs, 2, (Val[]){vn_t5817, vn_t5818});
});
{ VN_OWN Val v_1712 = ({
VN_OWN Val vn_t5821 = rt_retain(v_1709);
VN_OWN Val vn_t5822 = ({
VN_OWN Val vn_t5823 = rt_retain(v_1710);
VN_OWN Val vn_t5824 = rt_int((int64_t)1LL);
rt_sub(vn_t5823, vn_t5824);
});
rt_array_get(vn_t5821, vn_t5822);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5825 = ({
VN_OWN Val vn_t5826 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t5826});
});
VN_OWN Val vn_t5827 = rt_retain(v_1711);
rt_retain(vn_bool(rt_map_has(vn_t5825, vn_t5827)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1713 = ({
VN_OWN Val vn_t5828 = ({
VN_OWN Val vn_t5829 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t5829});
});
VN_OWN Val vn_t5830 = rt_retain(v_1711);
VN_OWN Val vn_t5831 = rt_int((int64_t)0LL);
rt_map_get(vn_t5828, vn_t5830, vn_t5831);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5832 = ({
VN_OWN Val vn_t5833 = rt_retain(v_1713);
rt_retain(rt_rec_get(vn_t5833, 21));
});
VN_OWN Val vn_t5834 = rt_retain(v_1712);
rt_retain(vn_bool(rt_map_has(vn_t5832, vn_t5834)));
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
VN_OWN Val vn_t5835 = ({
VN_OWN Val vn_t5836 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t5836});
});
VN_OWN Val vn_t5837 = rt_retain(v_1708);
rt_retain(vn_bool(rt_map_has(vn_t5835, vn_t5837)));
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
if (!vn_t5811) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_414_lookupTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5838 = rt_retain(args[0]);
int vn_t5839 = 0;
if (!vn_t5839) {
VN_OWN Val v_1714 = rt_retain(vn_t5838);
vn_t5839 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5840 = rt_retain(v_1714);
rt_call_top(fn_213_stringContainsDot, 1, (Val[]){vn_t5840});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1715 = ({
VN_OWN Val vn_t5841 = rt_retain(v_1714);
rt_call_top(fn_214_splitDots, 1, (Val[]){vn_t5841});
});
{ VN_OWN Val v_1716 = ({
VN_OWN Val vn_t5842 = rt_retain(v_1715);
rt_array_length(vn_t5842);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5843 = rt_retain(v_1716);
VN_OWN Val vn_t5844 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t5843, vn_t5844)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5845 = ({
VN_OWN Val vn_t5846 = ({
VN_OWN Val vn_t5848 = rt_str_new("invalid qualified type name '", 29);
VN_OWN Val vn_t5849 = rt_retain(v_1714);
rt_str_concat(vn_t5848, vn_t5849);
});
VN_OWN Val vn_t5847 = rt_str_new("'", 1);
rt_str_concat(vn_t5846, vn_t5847);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5845});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1717 = ({
VN_OWN Val vn_t5850 = rt_retain(v_1715);
VN_OWN Val vn_t5851 = ({
VN_OWN Val vn_t5852 = rt_retain(v_1716);
VN_OWN Val vn_t5853 = rt_int((int64_t)1LL);
rt_sub(vn_t5852, vn_t5853);
});
rt_call_top(fn_216_joinSegs, 2, (Val[]){vn_t5850, vn_t5851});
});
{ VN_OWN Val v_1718 = ({
VN_OWN Val vn_t5854 = rt_retain(v_1715);
VN_OWN Val vn_t5855 = ({
VN_OWN Val vn_t5856 = rt_retain(v_1716);
VN_OWN Val vn_t5857 = rt_int((int64_t)1LL);
rt_sub(vn_t5856, vn_t5857);
});
rt_array_get(vn_t5854, vn_t5855);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5858 = ({
VN_OWN Val vn_t5859 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t5859});
});
VN_OWN Val vn_t5860 = rt_retain(v_1717);
rt_retain(vn_bool(rt_map_has(vn_t5858, vn_t5860)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1719 = ({
VN_OWN Val vn_t5861 = ({
VN_OWN Val vn_t5862 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t5862});
});
VN_OWN Val vn_t5863 = rt_retain(v_1717);
VN_OWN Val vn_t5864 = rt_int((int64_t)0LL);
rt_map_get(vn_t5861, vn_t5863, vn_t5864);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5865 = ({
VN_OWN Val vn_t5866 = rt_retain(v_1719);
rt_retain(rt_rec_get(vn_t5866, 21));
});
VN_OWN Val vn_t5867 = rt_retain(v_1718);
rt_retain(vn_bool(rt_map_has(vn_t5865, vn_t5867)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5872 = ({
VN_OWN Val vn_t5868 = ({
VN_OWN Val vn_t5869 = rt_retain(v_1719);
rt_retain(rt_rec_get(vn_t5869, 21));
});
VN_OWN Val vn_t5870 = rt_retain(v_1718);
VN_OWN Val vn_t5871 = rt_int((int64_t)0LL);
rt_map_get(vn_t5868, vn_t5870, vn_t5871);
});
rt_retain(rt_rec_get(vn_t5872, 14));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5873 = ({
VN_OWN Val vn_t5874 = ({
VN_OWN Val vn_t5876 = ({
VN_OWN Val vn_t5878 = ({
VN_OWN Val vn_t5880 = rt_str_new("module '", 8);
VN_OWN Val vn_t5881 = ({
VN_OWN Val vn_t5882 = rt_retain(v_1719);
rt_retain(rt_rec_get(vn_t5882, 24));
});
rt_str_concat(vn_t5880, vn_t5881);
});
VN_OWN Val vn_t5879 = rt_str_new("' does not export type '", 24);
rt_str_concat(vn_t5878, vn_t5879);
});
VN_OWN Val vn_t5877 = rt_retain(v_1718);
rt_str_concat(vn_t5876, vn_t5877);
});
VN_OWN Val vn_t5875 = rt_str_new("'", 1);
rt_str_concat(vn_t5874, vn_t5875);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5873});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t5883 = ({
VN_OWN Val vn_t5884 = ({
VN_OWN Val vn_t5886 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t5887 = rt_retain(v_1717);
rt_str_concat(vn_t5886, vn_t5887);
});
VN_OWN Val vn_t5885 = rt_str_new("' in type", 9);
rt_str_concat(vn_t5884, vn_t5885);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5883});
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
VN_OWN Val vn_t5888 = ({
VN_OWN Val vn_t5889 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t5889});
});
VN_OWN Val vn_t5890 = rt_retain(v_1714);
rt_retain(vn_bool(rt_map_has(vn_t5888, vn_t5890)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5891 = ({
VN_OWN Val vn_t5892 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t5892});
});
VN_OWN Val vn_t5893 = rt_retain(v_1714);
VN_OWN Val vn_t5894 = rt_int((int64_t)0LL);
rt_map_get(vn_t5891, vn_t5893, vn_t5894);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5895 = ({
VN_OWN Val vn_t5896 = ({
VN_OWN Val vn_t5898 = rt_str_new("unknown type '", 14);
VN_OWN Val vn_t5899 = rt_retain(v_1714);
rt_str_concat(vn_t5898, vn_t5899);
});
VN_OWN Val vn_t5897 = rt_str_new("'", 1);
rt_str_concat(vn_t5896, vn_t5897);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5895});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t5839) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_415_lookupCtorForType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5900 = rt_retain(args[0]);
int vn_t5901 = 0;
if (!vn_t5901) {
VN_OWN Val v_1720 = rt_retain(vn_t5900);
vn_t5901 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5902 = rt_retain(v_1720);
rt_call_top(fn_213_stringContainsDot, 1, (Val[]){vn_t5902});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5903 = rt_retain(v_1720);
vn_result = rt_tail_make(fn_220_resolveCtorName, 1, (Val[]){vn_t5903});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5904 = ({
VN_OWN Val vn_t5905 = rt_retain(g_ctor_0);
rt_call_top(fn_178_rScopeC, 1, (Val[]){vn_t5905});
});
VN_OWN Val vn_t5906 = rt_retain(v_1720);
rt_retain(vn_bool(rt_map_has(vn_t5904, vn_t5906)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5907 = ({
VN_OWN Val vn_t5908 = rt_retain(g_ctor_0);
rt_call_top(fn_178_rScopeC, 1, (Val[]){vn_t5908});
});
VN_OWN Val vn_t5909 = rt_retain(v_1720);
VN_OWN Val vn_t5910 = rt_int((int64_t)0LL);
rt_map_get(vn_t5907, vn_t5909, vn_t5910);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5911 = ({
VN_OWN Val vn_t5912 = ({
VN_OWN Val vn_t5914 = rt_str_new("unknown type or constructor '", 29);
VN_OWN Val vn_t5915 = rt_retain(v_1720);
rt_str_concat(vn_t5914, vn_t5915);
});
VN_OWN Val vn_t5913 = rt_str_new("'", 1);
rt_str_concat(vn_t5912, vn_t5913);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t5911});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t5901) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_416_ctorCanonical(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5916 = rt_retain(args[0]);
int vn_t5917 = 0;
if (!vn_t5917) {
VN_OWN Val v_1721 = rt_retain(vn_t5916);
vn_t5917 = 1;
{
vn_result = ({
VN_OWN Val vn_t5918 = ({
VN_OWN Val vn_t5920 = ({
VN_OWN Val vn_t5922 = rt_retain(v_1721);
rt_retain(rt_rec_get(vn_t5922, 29));
});
VN_OWN Val vn_t5921 = rt_str_new(".", 1);
rt_str_concat(vn_t5920, vn_t5921);
});
VN_OWN Val vn_t5919 = ({
VN_OWN Val vn_t5923 = rt_retain(v_1721);
rt_retain(rt_rec_get(vn_t5923, 27));
});
rt_str_concat(vn_t5918, vn_t5919);
});
goto vn_loop_done;

}

}
if (!vn_t5917) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_417_isUniverseTypeAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5924 = rt_retain(args[0]);
int vn_t5925 = 0;
if (!vn_t5925) {
VN_OWN Val v_1722 = rt_retain(vn_t5924);
vn_t5925 = 1;
{
{
VN_OWN Val vn_t5926 = rt_retain(v_1722);
int vn_t5927 = 0;
if (!vn_t5927) {
if (rt_is_adt(vn_t5926) && rt_adt_tag(vn_t5926) == 47) {
Val vn_t5934 = rt_adt_field(vn_t5926, 0);
VN_OWN Val v_1723 = rt_retain(vn_t5934);
vn_t5927 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5928 = rt_retain(v_1723);
VN_OWN Val vn_t5929 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t5928, vn_t5929)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5930 = rt_retain(v_1723);
VN_OWN Val vn_t5931 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t5930, vn_t5931)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5932 = rt_retain(v_1723);
VN_OWN Val vn_t5933 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t5932, vn_t5933)));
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
if (!vn_t5927) {
vn_t5927 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t5927) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t5925) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_418_resolveTyName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5935 = rt_retain(args[0]);
VN_OWN Val vn_t5936 = rt_retain(args[1]);
int vn_t5937 = 0;
if (!vn_t5937) {
VN_OWN Val v_1724 = rt_retain(vn_t5935);
VN_OWN Val v_1725 = rt_retain(vn_t5936);
vn_t5937 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5938 = rt_retain(v_1724);
VN_OWN Val vn_t5939 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t5938, vn_t5939)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5940 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_263_primInt, 1, (Val[]){vn_t5940});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5941 = rt_retain(v_1724);
VN_OWN Val vn_t5942 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t5941, vn_t5942)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5943 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_269_primFloat, 1, (Val[]){vn_t5943});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5944 = rt_retain(v_1724);
VN_OWN Val vn_t5945 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t5944, vn_t5945)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5946 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_270_primChar, 1, (Val[]){vn_t5946});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5947 = rt_retain(v_1724);
VN_OWN Val vn_t5948 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t5947, vn_t5948)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5949 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_264_primString, 1, (Val[]){vn_t5949});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5950 = rt_retain(v_1724);
VN_OWN Val vn_t5951 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t5950, vn_t5951)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5952 = ({
VN_OWN Val vn_t5953 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t5953});
});
VN_OWN Val vn_t5954 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_map_has(vn_t5952, vn_t5954)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5955 = ({
VN_OWN Val vn_t5956 = rt_str_new("Bool", 4);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t5956});
});
VN_OWN Val vn_t5957 = ({
VN_OWN Val vn_t5958 = rt_retain(g_ctor_0);
rt_array_new(vn_t5958);
});
vn_result = rt_tail_make(fn_433_applyTypeInfo, 2, (Val[]){vn_t5955, vn_t5957});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5959 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_265_primBool, 1, (Val[]){vn_t5959});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5960 = rt_retain(v_1724);
VN_OWN Val vn_t5961 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t5960, vn_t5961)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5962 = ({
VN_OWN Val vn_t5963 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t5963});
});
VN_OWN Val vn_t5964 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t5962, vn_t5964)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5965 = ({
VN_OWN Val vn_t5966 = rt_str_new("Unit", 4);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t5966});
});
VN_OWN Val vn_t5967 = ({
VN_OWN Val vn_t5968 = rt_retain(g_ctor_0);
rt_array_new(vn_t5968);
});
vn_result = rt_tail_make(fn_433_applyTypeInfo, 2, (Val[]){vn_t5965, vn_t5967});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5969 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_266_primUnit, 1, (Val[]){vn_t5969});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5970 = rt_retain(v_1724);
VN_OWN Val vn_t5971 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t5970, vn_t5971)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5972 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_267_primArray, 1, (Val[]){vn_t5972});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5973 = rt_retain(v_1724);
VN_OWN Val vn_t5974 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t5973, vn_t5974)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5975 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_268_primMap, 1, (Val[]){vn_t5975});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5976 = rt_retain(v_1724);
VN_OWN Val vn_t5977 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t5976, vn_t5977)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5978 = rt_retain(v_1724);
VN_OWN Val vn_t5979 = rt_str_new("Region", 6);
rt_retain(vn_bool(rt_eq(vn_t5978, vn_t5979)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5980 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_261_primAny, 1, (Val[]){vn_t5980});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5981 = rt_retain(v_1724);
VN_OWN Val vn_t5982 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t5981, vn_t5982)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5983 = rt_retain(v_1724);
VN_OWN Val vn_t5984 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t5983, vn_t5984)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5985 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_261_primAny, 1, (Val[]){vn_t5985});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5986 = rt_retain(v_1724);
rt_call_top(fn_157_isLowerIdent, 1, (Val[]){vn_t5986});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5987 = rt_retain(v_1725);
VN_OWN Val vn_t5988 = rt_retain(v_1724);
rt_retain(vn_bool(rt_map_has(vn_t5987, vn_t5988)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5989 = rt_retain(v_1725);
VN_OWN Val vn_t5990 = rt_retain(v_1724);
VN_OWN Val vn_t5991 = rt_int((int64_t)0LL);
rt_map_get(vn_t5989, vn_t5990, vn_t5991);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1726 = ({
VN_OWN Val vn_t5992 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t5992});
});
{ VN_OWN Val v_1727 = ({
VN_OWN Val vn_t5993 = rt_retain(v_1725);
VN_OWN Val vn_t5994 = rt_retain(v_1724);
VN_OWN Val vn_t5995 = rt_retain(v_1726);
(rt_map_set(vn_t5993, vn_t5994, vn_t5995), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1726);
goto vn_loop_done;

}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5996 = ({
VN_OWN Val vn_t5998 = rt_retain(v_1724);
rt_call_top(fn_413_hasTypeInfoName, 1, (Val[]){vn_t5998});
});
VN_OWN Val vn_t5997 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5996, vn_t5997)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1728 = ({
VN_OWN Val vn_t5999 = rt_retain(v_1724);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t5999});
});
{
VN_OWN Val vn_t6000 = rt_retain(v_1728);
VN_OWN Val vn_t6001 = ({
VN_OWN Val vn_t6002 = rt_retain(g_ctor_0);
rt_array_new(vn_t6002);
});
vn_result = rt_tail_make(fn_432_applyTypeInfoPartial, 2, (Val[]){vn_t6000, vn_t6001});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1729 = ({
VN_OWN Val vn_t6003 = rt_retain(v_1724);
rt_call_top(fn_415_lookupCtorForType, 1, (Val[]){vn_t6003});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6004 = ({
VN_OWN Val vn_t6006 = rt_retain(v_1729);
rt_retain(rt_rec_get(vn_t6006, 56));
});
VN_OWN Val vn_t6005 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t6004, vn_t6005)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6007 = ({
VN_OWN Val vn_t6008 = ({
VN_OWN Val vn_t6010 = ({
VN_OWN Val vn_t6012 = ({
VN_OWN Val vn_t6014 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t6015 = rt_retain(v_1724);
rt_str_concat(vn_t6014, vn_t6015);
});
VN_OWN Val vn_t6013 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6012, vn_t6013);
});
VN_OWN Val vn_t6011 = ({
VN_OWN Val vn_t6016 = ({
VN_OWN Val vn_t6017 = rt_retain(v_1729);
rt_retain(rt_rec_get(vn_t6017, 56));
});
rt_str_from_int(vn_t6016);
});
rt_str_concat(vn_t6010, vn_t6011);
});
VN_OWN Val vn_t6009 = rt_str_new(" args", 5);
rt_str_concat(vn_t6008, vn_t6009);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6007});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6018 = ({
VN_OWN Val vn_t6019 = rt_retain(v_1729);
rt_call_top(fn_416_ctorCanonical, 1, (Val[]){vn_t6019});
});
VN_OWN Val vn_t6020 = ({
VN_OWN Val vn_t6021 = rt_retain(g_ctor_0);
rt_array_new(vn_t6021);
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t6018, vn_t6020});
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
if (!vn_t5937) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_419_rowVarForName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6022 = rt_retain(args[0]);
VN_OWN Val vn_t6023 = rt_retain(args[1]);
int vn_t6024 = 0;
if (!vn_t6024) {
VN_OWN Val v_1730 = rt_retain(vn_t6022);
VN_OWN Val v_1731 = rt_retain(vn_t6023);
vn_t6024 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6025 = rt_retain(v_1731);
VN_OWN Val vn_t6026 = rt_retain(v_1730);
rt_retain(vn_bool(rt_map_has(vn_t6025, vn_t6026)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6027 = rt_retain(v_1731);
VN_OWN Val vn_t6028 = rt_retain(v_1730);
VN_OWN Val vn_t6029 = rt_int((int64_t)0LL);
rt_map_get(vn_t6027, vn_t6028, vn_t6029);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1732 = ({
VN_OWN Val vn_t6030 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t6030});
});
{ VN_OWN Val v_1733 = ({
VN_OWN Val vn_t6031 = rt_retain(v_1731);
VN_OWN Val vn_t6032 = rt_retain(v_1730);
VN_OWN Val vn_t6033 = rt_retain(v_1732);
(rt_map_set(vn_t6031, vn_t6032, vn_t6033), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1732);
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t6024) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_420_resolveEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6034 = rt_retain(args[0]);
VN_OWN Val vn_t6035 = rt_retain(args[1]);
int vn_t6036 = 0;
if (!vn_t6036) {
VN_OWN Val v_1734 = rt_retain(vn_t6034);
VN_OWN Val v_1735 = rt_retain(vn_t6035);
vn_t6036 = 1;
{
{ VN_OWN Val v_1736 = ({
VN_OWN Val vn_t6037 = rt_retain(g_ctor_0);
rt_map_new(vn_t6037);
});
{ VN_OWN Val v_1737 = ({
VN_OWN Val vn_t6038 = rt_retain(g_ctor_0);
rt_array_new(vn_t6038);
});
{ VN_OWN Val v_1738 = ({
VN_OWN Val vn_t6039 = rt_retain(v_1734);
rt_retain(rt_rec_get(vn_t6039, 57));
});
{ VN_OWN Val v_1739 = ({
VN_OWN Val vn_t6040 = rt_retain(v_1738);
VN_OWN Val vn_t6041 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6042 = ({
VN_OWN Val vn_t6043 = rt_retain(v_1738);
rt_array_length(vn_t6043);
});
VN_OWN Val vn_t6044 = rt_retain(v_1735);
VN_OWN Val vn_t6045 = rt_retain(v_1736);
VN_OWN Val vn_t6046 = rt_retain(v_1737);
rt_call_top(fn_421_resolveEffRowNames, 6, (Val[]){vn_t6040, vn_t6041, vn_t6042, vn_t6044, vn_t6045, vn_t6046});
});
{ VN_OWN Val v_1740 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6047 = ({
VN_OWN Val vn_t6049 = rt_retain(v_1734);
rt_retain(rt_rec_get(vn_t6049, 58));
});
VN_OWN Val vn_t6048 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t6047, vn_t6048)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1741 = ({
VN_OWN Val vn_t6050 = ({
VN_OWN Val vn_t6051 = rt_retain(v_1734);
rt_retain(rt_rec_get(vn_t6051, 58));
});
VN_OWN Val vn_t6052 = rt_retain(v_1735);
rt_call_top(fn_419_rowVarForName, 2, (Val[]){vn_t6050, vn_t6052});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6053 = ({
VN_OWN Val vn_t6055 = rt_retain(v_1737);
VN_OWN Val vn_t6056 = rt_retain(v_1741);
rt_call_top(fn_294_rowArrayHasId, 2, (Val[]){vn_t6055, vn_t6056});
});
VN_OWN Val vn_t6054 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6053, vn_t6054)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t6057 = rt_retain(v_1737);
VN_OWN Val vn_t6058 = rt_retain(v_1741);
(rt_array_push(vn_t6057, vn_t6058), rt_retain(g_ctor_0));
}));
});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t6059 = rt_retain(v_1736);
VN_OWN Val vn_t6060 = rt_retain(v_1737);
vn_result = rt_tail_make(fn_258_tyRowId, 2, (Val[]){vn_t6059, vn_t6060});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t6036) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_421_resolveEffRowNames(Val *env, Val *args) {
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
VN_OWN Val vn_t6061 = rt_retain(args[0]);
VN_OWN Val vn_t6062 = rt_retain(args[1]);
VN_OWN Val vn_t6063 = rt_retain(args[2]);
VN_OWN Val vn_t6064 = rt_retain(args[3]);
VN_OWN Val vn_t6065 = rt_retain(args[4]);
VN_OWN Val vn_t6066 = rt_retain(args[5]);
int vn_t6067 = 0;
if (!vn_t6067) {
VN_OWN Val v_1742 = rt_retain(vn_t6061);
VN_OWN Val v_1743 = rt_retain(vn_t6062);
VN_OWN Val v_1744 = rt_retain(vn_t6063);
VN_OWN Val v_1745 = rt_retain(vn_t6064);
VN_OWN Val v_1746 = rt_retain(vn_t6065);
VN_OWN Val v_1747 = rt_retain(vn_t6066);
vn_t6067 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6068 = rt_retain(v_1743);
VN_OWN Val vn_t6069 = rt_retain(v_1744);
rt_retain(vn_bool(rt_ge(vn_t6068, vn_t6069)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1748 = ({
VN_OWN Val vn_t6070 = rt_retain(v_1742);
VN_OWN Val vn_t6071 = rt_retain(v_1743);
rt_array_get(vn_t6070, vn_t6071);
});
{ VN_OWN Val v_1749 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6072 = rt_retain(v_1748);
VN_OWN Val vn_t6073 = rt_str_new("console", 7);
rt_retain(vn_bool(rt_eq(vn_t6072, vn_t6073)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6074 = rt_retain(v_1748);
VN_OWN Val vn_t6075 = rt_str_new("clock", 5);
rt_retain(vn_bool(rt_eq(vn_t6074, vn_t6075)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6076 = rt_retain(v_1748);
VN_OWN Val vn_t6077 = rt_str_new("env", 3);
rt_retain(vn_bool(rt_eq(vn_t6076, vn_t6077)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6078 = rt_retain(v_1748);
VN_OWN Val vn_t6079 = rt_str_new("fs", 2);
rt_retain(vn_bool(rt_eq(vn_t6078, vn_t6079)));
}));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("io", 2)) : (rt_retain(v_1748));
});
{ VN_OWN Val v_1750 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6080 = ({
VN_OWN Val vn_t6082 = rt_retain(v_1749);
rt_call_top(fn_280_lookupEffectLabel, 1, (Val[]){vn_t6082});
});
VN_OWN Val vn_t6081 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6080, vn_t6081)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6083 = rt_retain(v_1746);
VN_OWN Val vn_t6084 = rt_retain(v_1749);
VN_OWN Val vn_t6085 = rt_int((int64_t)1LL);
(rt_map_set(vn_t6083, vn_t6084, vn_t6085), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6086 = rt_retain(v_1749);
rt_call_top(fn_157_isLowerIdent, 1, (Val[]){vn_t6086});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1751 = ({
VN_OWN Val vn_t6087 = rt_retain(v_1749);
VN_OWN Val vn_t6088 = rt_retain(v_1745);
rt_call_top(fn_419_rowVarForName, 2, (Val[]){vn_t6087, vn_t6088});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6089 = ({
VN_OWN Val vn_t6091 = rt_retain(v_1747);
VN_OWN Val vn_t6092 = rt_retain(v_1751);
rt_call_top(fn_294_rowArrayHasId, 2, (Val[]){vn_t6091, vn_t6092});
});
VN_OWN Val vn_t6090 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6089, vn_t6090)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t6093 = rt_retain(v_1747);
VN_OWN Val vn_t6094 = rt_retain(v_1751);
(rt_array_push(vn_t6093, vn_t6094), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t6095 = ({
VN_OWN Val vn_t6096 = ({
VN_OWN Val vn_t6098 = rt_str_new("unknown effect '", 16);
VN_OWN Val vn_t6099 = rt_retain(v_1748);
rt_str_concat(vn_t6098, vn_t6099);
});
VN_OWN Val vn_t6097 = rt_str_new("'", 1);
rt_str_concat(vn_t6096, vn_t6097);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t6095});
}));
}));
});
Val vn_ta_0 = rt_retain(v_1742);
Val vn_ta_1 = ({
VN_OWN Val vn_t6100 = rt_retain(v_1743);
VN_OWN Val vn_t6101 = rt_int((int64_t)1LL);
rt_add(vn_t6100, vn_t6101);
});
Val vn_ta_2 = rt_retain(v_1744);
Val vn_ta_3 = rt_retain(v_1745);
Val vn_ta_4 = rt_retain(v_1746);
Val vn_ta_5 = rt_retain(v_1747);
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
if (!vn_t6067) rt_match_fail();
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
Val fn_422_requireBinderTy(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6102 = rt_retain(args[0]);
int vn_t6103 = 0;
if (!vn_t6103) {
VN_OWN Val v_1752 = rt_retain(vn_t6102);
vn_t6103 = 1;
{
{
VN_OWN Val vn_t6104 = rt_retain(v_1752);
int vn_t6105 = 0;
if (!vn_t6105) {
if (rt_is_adt(vn_t6104) && rt_adt_tag(vn_t6104) == 4) {
Val vn_t6106 = rt_adt_field(vn_t6104, 0);
VN_OWN Val v_1753 = rt_retain(vn_t6106);
vn_t6105 = 1;
{
vn_result = rt_retain(v_1753);
goto vn_loop_done;

}


}
}
if (!vn_t6105) {
if (rt_is_adt(vn_t6104) && rt_adt_tag(vn_t6104) == 3) {
vn_t6105 = 1;
{
{
VN_OWN Val vn_t6107 = rt_str_new("internal: missing binder type in surface type", 45);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6107});
}
goto vn_loop_done;

}


}
}
if (!vn_t6105) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6103) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_423_resolveTyAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6108 = rt_retain(args[0]);
VN_OWN Val vn_t6109 = rt_retain(args[1]);
int vn_t6110 = 0;
if (!vn_t6110) {
VN_OWN Val v_1754 = rt_retain(vn_t6108);
VN_OWN Val v_1755 = rt_retain(vn_t6109);
vn_t6110 = 1;
{
{
VN_OWN Val vn_t6111 = rt_retain(v_1754);
int vn_t6112 = 0;
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 47) {
Val vn_t6115 = rt_adt_field(vn_t6111, 0);
VN_OWN Val v_1756 = rt_retain(vn_t6115);
vn_t6112 = 1;
{
{
VN_OWN Val vn_t6113 = rt_retain(v_1756);
VN_OWN Val vn_t6114 = rt_retain(v_1755);
vn_result = rt_tail_make(fn_418_resolveTyName, 2, (Val[]){vn_t6113, vn_t6114});
}
goto vn_loop_done;

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 48) {
vn_t6112 = 1;
{
{
VN_OWN Val vn_t6116 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_266_primUnit, 1, (Val[]){vn_t6116});
}
goto vn_loop_done;

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 49) {
vn_t6112 = 1;
{
{
VN_OWN Val vn_t6117 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_261_primAny, 1, (Val[]){vn_t6117});
}
goto vn_loop_done;

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 50) {
Val vn_t6126 = rt_adt_field(vn_t6111, 0);
VN_OWN Val v_1757 = rt_retain(vn_t6126);
vn_t6112 = 1;
{
{ VN_OWN Val v_1758 = ({
VN_OWN Val vn_t6118 = rt_retain(g_ctor_0);
rt_array_new(vn_t6118);
});
{ VN_OWN Val v_1759 = ({
VN_OWN Val vn_t6119 = rt_retain(v_1757);
VN_OWN Val vn_t6120 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6121 = ({
VN_OWN Val vn_t6122 = rt_retain(v_1757);
rt_array_length(vn_t6122);
});
VN_OWN Val vn_t6123 = rt_retain(v_1755);
VN_OWN Val vn_t6124 = rt_retain(v_1758);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6119, vn_t6120, vn_t6121, vn_t6123, vn_t6124});
});
{
VN_OWN Val vn_t6125 = rt_retain(v_1758);
vn_result = rt_tail_make(fn_256_tyTupleId, 1, (Val[]){vn_t6125});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 51) {
Val vn_t6130 = rt_adt_field(vn_t6111, 0);
Val vn_t6131 = rt_adt_field(vn_t6111, 1);
VN_OWN Val v_1760 = rt_retain(vn_t6130);
VN_OWN Val v_1761 = rt_retain(vn_t6131);
vn_t6112 = 1;
{
{
VN_OWN Val vn_t6127 = rt_retain(v_1760);
VN_OWN Val vn_t6128 = rt_retain(v_1761);
VN_OWN Val vn_t6129 = rt_retain(v_1755);
vn_result = rt_tail_make(fn_429_resolveTyApp, 3, (Val[]){vn_t6127, vn_t6128, vn_t6129});
}
goto vn_loop_done;

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 52) {
Val vn_t6140 = rt_adt_field(vn_t6111, 0);
Val vn_t6141 = rt_adt_field(vn_t6111, 1);
VN_OWN Val v_1762 = rt_retain(vn_t6140);
VN_OWN Val v_1763 = rt_retain(vn_t6141);
vn_t6112 = 1;
{
{ VN_OWN Val v_1764 = ({
VN_OWN Val vn_t6132 = rt_retain(v_1762);
VN_OWN Val vn_t6133 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6132, vn_t6133});
});
{ VN_OWN Val v_1765 = ({
VN_OWN Val vn_t6134 = rt_retain(v_1763);
VN_OWN Val vn_t6135 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6134, vn_t6135});
});
{
VN_OWN Val vn_t6136 = rt_str_new("Eq", 2);
VN_OWN Val vn_t6137 = ({
VN_OWN Val vn_t6138 = rt_retain(v_1764);
VN_OWN Val vn_t6139 = rt_retain(v_1765);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t6138, vn_t6139});
});
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t6136, vn_t6137});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 53) {
Val vn_t6142 = rt_adt_field(vn_t6111, 0);
Val vn_t6143 = rt_adt_field(vn_t6111, 1);
VN_OWN Val v_1766 = rt_retain(vn_t6143);
vn_t6112 = 1;
{
Val vn_ta_0 = rt_retain(v_1766);
Val vn_ta_1 = rt_retain(v_1755);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 56) {
Val vn_t6155 = rt_adt_field(vn_t6111, 0);
Val vn_t6156 = rt_adt_field(vn_t6111, 1);
Val vn_t6157 = rt_adt_field(vn_t6111, 2);
VN_OWN Val v_1767 = rt_retain(vn_t6155);
VN_OWN Val v_1768 = rt_retain(vn_t6156);
VN_OWN Val v_1769 = rt_retain(vn_t6157);
vn_t6112 = 1;
{
{ VN_OWN Val v_1770 = ({
VN_OWN Val vn_t6144 = rt_retain(v_1768);
VN_OWN Val vn_t6145 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6144, vn_t6145});
});
{ VN_OWN Val v_1771 = ({
VN_OWN Val vn_t6146 = rt_int((int64_t)1LL);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t6146});
});
{ VN_OWN Val v_1772 = ({
VN_OWN Val vn_t6147 = rt_retain(v_1755);
VN_OWN Val vn_t6148 = rt_retain(v_1767);
VN_OWN Val vn_t6149 = rt_retain(v_1771);
(rt_map_set(vn_t6147, vn_t6148, vn_t6149), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1773 = ({
VN_OWN Val vn_t6150 = rt_retain(v_1769);
VN_OWN Val vn_t6151 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6150, vn_t6151});
});
{
VN_OWN Val vn_t6152 = ({
VN_OWN Val vn_t6153 = rt_retain(v_1770);
VN_OWN Val vn_t6154 = rt_retain(v_1773);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t6153, vn_t6154});
});
vn_result = rt_tail_make(fn_256_tyTupleId, 1, (Val[]){vn_t6152});
}
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 55) {
Val vn_t6167 = rt_adt_field(vn_t6111, 0);
Val vn_t6168 = rt_adt_field(vn_t6111, 1);
VN_OWN Val v_1774 = rt_retain(vn_t6167);
VN_OWN Val v_1775 = rt_retain(vn_t6168);
vn_t6112 = 1;
{
{ VN_OWN Val v_1776 = ({
VN_OWN Val vn_t6158 = rt_retain(g_ctor_0);
rt_map_new(vn_t6158);
});
{ VN_OWN Val v_1777 = ({
VN_OWN Val vn_t6159 = rt_retain(v_1774);
VN_OWN Val vn_t6160 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6161 = ({
VN_OWN Val vn_t6162 = rt_retain(v_1774);
rt_array_length(vn_t6162);
});
VN_OWN Val vn_t6163 = rt_retain(v_1755);
VN_OWN Val vn_t6164 = rt_retain(v_1776);
rt_call_top(fn_428_resolveTyRecordFields, 5, (Val[]){vn_t6159, vn_t6160, vn_t6161, vn_t6163, vn_t6164});
});
{ VN_OWN Val v_1778 = ({
VN_OWN Val vn_c = rt_retain(v_1775);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t6165 = rt_retain(v_1776);
VN_OWN Val vn_t6166 = rt_retain(v_1778);
vn_result = rt_tail_make(fn_257_tyRecordId, 2, (Val[]){vn_t6165, vn_t6166});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t6112) {
if (rt_is_adt(vn_t6111) && rt_adt_tag(vn_t6111) == 54) {
Val vn_t6205 = rt_adt_field(vn_t6111, 0);
Val vn_t6206 = rt_adt_field(vn_t6111, 1);
Val vn_t6207 = rt_adt_field(vn_t6111, 2);
Val vn_t6208 = rt_adt_field(vn_t6111, 3);
Val vn_t6209 = rt_adt_field(vn_t6111, 4);
Val vn_t6210 = rt_adt_field(vn_t6111, 5);
Val vn_t6211 = rt_adt_field(vn_t6111, 6);
VN_OWN Val v_1779 = rt_retain(vn_t6205);
VN_OWN Val v_1780 = rt_retain(vn_t6206);
VN_OWN Val v_1781 = rt_retain(vn_t6207);
VN_OWN Val v_1782 = rt_retain(vn_t6208);
VN_OWN Val v_1783 = rt_retain(vn_t6209);
VN_OWN Val v_1784 = rt_retain(vn_t6210);
VN_OWN Val v_1785 = rt_retain(vn_t6211);
vn_t6112 = 1;
{
{ VN_OWN Val vn_tc = rt_retain(v_1784);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1786 = ({
VN_OWN Val vn_t6169 = rt_retain(v_1785);
rt_call_top(fn_422_requireBinderTy, 1, (Val[]){vn_t6169});
});
{ VN_OWN Val v_1787 = ({
VN_OWN Val vn_t6170 = rt_retain(v_1786);
VN_OWN Val vn_t6171 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6170, vn_t6171});
});
{ VN_OWN Val v_1788 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6172 = ({
VN_OWN Val vn_t6174 = rt_retain(v_1786);
rt_call_top(fn_417_isUniverseTypeAst, 1, (Val[]){vn_t6174});
});
VN_OWN Val vn_t6173 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6172, vn_t6173)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_1789 = ({
VN_OWN Val vn_t6175 = rt_retain(v_1788);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t6175});
});
{ VN_OWN Val v_1790 = ({
VN_OWN Val vn_t6176 = rt_retain(v_1755);
VN_OWN Val vn_t6177 = rt_retain(v_1782);
VN_OWN Val vn_t6178 = rt_retain(v_1789);
(rt_map_set(vn_t6176, vn_t6177, vn_t6178), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1780);
Val vn_ta_1 = rt_retain(v_1755);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_1791 = ({
VN_OWN Val vn_t6179 = rt_retain(v_1779);
VN_OWN Val vn_t6180 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6179, vn_t6180});
});
{ VN_OWN Val v_1792 = ({
VN_OWN Val vn_t6181 = rt_retain(v_1781);
VN_OWN Val vn_t6182 = rt_retain(v_1755);
rt_call_top(fn_420_resolveEffRowAst, 2, (Val[]){vn_t6181, vn_t6182});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6183 = rt_retain(v_1782);
VN_OWN Val vn_t6184 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t6183, vn_t6184)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1793 = ({
VN_OWN Val vn_t6185 = rt_retain(v_1785);
rt_call_top(fn_422_requireBinderTy, 1, (Val[]){vn_t6185});
});
{ VN_OWN Val v_1794 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6186 = ({
VN_OWN Val vn_t6188 = rt_retain(v_1793);
rt_call_top(fn_417_isUniverseTypeAst, 1, (Val[]){vn_t6188});
});
VN_OWN Val vn_t6187 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6186, vn_t6187)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_1795 = ({
VN_OWN Val vn_t6189 = rt_retain(v_1794);
rt_call_top(fn_248_tyFreshVarFlag, 1, (Val[]){vn_t6189});
});
{ VN_OWN Val v_1796 = ({
VN_OWN Val vn_t6190 = rt_retain(v_1755);
VN_OWN Val vn_t6191 = rt_retain(v_1782);
VN_OWN Val vn_t6192 = rt_retain(v_1795);
(rt_map_set(vn_t6190, vn_t6191, vn_t6192), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1797 = ({
VN_OWN Val vn_t6193 = rt_retain(v_1780);
VN_OWN Val vn_t6194 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6193, vn_t6194});
});
{
VN_OWN Val vn_t6195 = rt_retain(v_1791);
VN_OWN Val vn_t6196 = rt_retain(v_1792);
VN_OWN Val vn_t6197 = rt_retain(v_1797);
VN_OWN Val vn_t6198 = rt_retain(v_1783);
VN_OWN Val vn_t6199 = rt_retain(v_1795);
vn_result = rt_tail_make(fn_253_tyMakePiEff, 5, (Val[]){vn_t6195, vn_t6196, vn_t6197, vn_t6198, vn_t6199});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_1798 = ({
VN_OWN Val vn_t6200 = rt_retain(v_1780);
VN_OWN Val vn_t6201 = rt_retain(v_1755);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6200, vn_t6201});
});
{
VN_OWN Val vn_t6202 = rt_retain(v_1791);
VN_OWN Val vn_t6203 = rt_retain(v_1792);
VN_OWN Val vn_t6204 = rt_retain(v_1798);
vn_result = rt_tail_make(fn_252_tyMakeFunEff, 3, (Val[]){vn_t6202, vn_t6203, vn_t6204});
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
if (!vn_t6112) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6110) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_424_resolveTyAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t6212 = rt_retain(args[0]);
VN_OWN Val vn_t6213 = rt_retain(args[1]);
VN_OWN Val vn_t6214 = rt_retain(args[2]);
VN_OWN Val vn_t6215 = rt_retain(args[3]);
VN_OWN Val vn_t6216 = rt_retain(args[4]);
int vn_t6217 = 0;
if (!vn_t6217) {
VN_OWN Val v_1799 = rt_retain(vn_t6212);
VN_OWN Val v_1800 = rt_retain(vn_t6213);
VN_OWN Val v_1801 = rt_retain(vn_t6214);
VN_OWN Val v_1802 = rt_retain(vn_t6215);
VN_OWN Val v_1803 = rt_retain(vn_t6216);
vn_t6217 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6218 = rt_retain(v_1800);
VN_OWN Val vn_t6219 = rt_retain(v_1801);
rt_retain(vn_bool(rt_ge(vn_t6218, vn_t6219)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1804 = ({
VN_OWN Val vn_t6220 = rt_retain(v_1803);
VN_OWN Val vn_t6221 = ({
VN_OWN Val vn_t6222 = ({
VN_OWN Val vn_t6223 = rt_retain(v_1799);
VN_OWN Val vn_t6224 = rt_retain(v_1800);
rt_array_get(vn_t6223, vn_t6224);
});
VN_OWN Val vn_t6225 = rt_retain(v_1802);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6222, vn_t6225});
});
(rt_array_push(vn_t6220, vn_t6221), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1799);
Val vn_ta_1 = ({
VN_OWN Val vn_t6226 = rt_retain(v_1800);
VN_OWN Val vn_t6227 = rt_int((int64_t)1LL);
rt_add(vn_t6226, vn_t6227);
});
Val vn_ta_2 = rt_retain(v_1801);
Val vn_ta_3 = rt_retain(v_1802);
Val vn_ta_4 = rt_retain(v_1803);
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
if (!vn_t6217) rt_match_fail();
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
Val fn_425_resolveConstraintAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6228 = rt_retain(args[0]);
VN_OWN Val vn_t6229 = rt_retain(args[1]);
int vn_t6230 = 0;
if (!vn_t6230) {
VN_OWN Val v_1805 = rt_retain(vn_t6228);
VN_OWN Val v_1806 = rt_retain(vn_t6229);
vn_t6230 = 1;
{
{
VN_OWN Val vn_t6231 = rt_retain(v_1805);
int vn_t6232 = 0;
if (!vn_t6232) {
if (rt_is_adt(vn_t6231) && rt_adt_tag(vn_t6231) == 45) {
Val vn_t6248 = rt_adt_field(vn_t6231, 0);
Val vn_t6249 = rt_adt_field(vn_t6231, 1);
VN_OWN Val v_1807 = rt_retain(vn_t6248);
VN_OWN Val v_1808 = rt_retain(vn_t6249);
vn_t6232 = 1;
{
{ VN_OWN Val v_1809 = ({
VN_OWN Val vn_t6233 = rt_retain(v_1807);
rt_call_top(fn_333_lookupClassInfo, 1, (Val[]){vn_t6233});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6234 = ({
VN_OWN Val vn_t6236 = rt_retain(v_1808);
rt_array_length(vn_t6236);
});
VN_OWN Val vn_t6235 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t6234, vn_t6235)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6237 = ({
VN_OWN Val vn_t6238 = ({
VN_OWN Val vn_t6240 = rt_str_new("class constraint '", 18);
VN_OWN Val vn_t6241 = rt_retain(v_1807);
rt_str_concat(vn_t6240, vn_t6241);
});
VN_OWN Val vn_t6239 = rt_str_new("' requires a type argument", 26);
rt_str_concat(vn_t6238, vn_t6239);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6237});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1810 = ({
VN_OWN Val vn_t6242 = ({
VN_OWN Val vn_t6243 = rt_retain(v_1808);
VN_OWN Val vn_t6244 = rt_int((int64_t)0LL);
rt_array_get(vn_t6243, vn_t6244);
});
VN_OWN Val vn_t6245 = rt_retain(v_1806);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6242, vn_t6245});
});
vn_result = ({
VN_OWN Val vn_t6246 = rt_retain(v_1809);
VN_OWN Val vn_t6247 = rt_retain(v_1810);
rt_alloc_rec(2, (const uint32_t[]){38, 37}, (const Val[]){vn_t6246, vn_t6247});
});
goto vn_loop_done;

}

}
}

}

}


}
}
if (!vn_t6232) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6230) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_426_resolveConstraintAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t6250 = rt_retain(args[0]);
VN_OWN Val vn_t6251 = rt_retain(args[1]);
VN_OWN Val vn_t6252 = rt_retain(args[2]);
VN_OWN Val vn_t6253 = rt_retain(args[3]);
VN_OWN Val vn_t6254 = rt_retain(args[4]);
int vn_t6255 = 0;
if (!vn_t6255) {
VN_OWN Val v_1811 = rt_retain(vn_t6250);
VN_OWN Val v_1812 = rt_retain(vn_t6251);
VN_OWN Val v_1813 = rt_retain(vn_t6252);
VN_OWN Val v_1814 = rt_retain(vn_t6253);
VN_OWN Val v_1815 = rt_retain(vn_t6254);
vn_t6255 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6256 = rt_retain(v_1814);
VN_OWN Val vn_t6257 = rt_retain(v_1815);
rt_retain(vn_bool(rt_ge(vn_t6256, vn_t6257)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1816 = ({
VN_OWN Val vn_t6258 = rt_retain(v_1812);
VN_OWN Val vn_t6259 = ({
VN_OWN Val vn_t6260 = ({
VN_OWN Val vn_t6261 = rt_retain(v_1811);
VN_OWN Val vn_t6262 = rt_retain(v_1814);
rt_array_get(vn_t6261, vn_t6262);
});
VN_OWN Val vn_t6263 = rt_retain(v_1813);
rt_call_top(fn_425_resolveConstraintAst, 2, (Val[]){vn_t6260, vn_t6263});
});
(rt_array_push(vn_t6258, vn_t6259), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1811);
Val vn_ta_1 = rt_retain(v_1812);
Val vn_ta_2 = rt_retain(v_1813);
Val vn_ta_3 = ({
VN_OWN Val vn_t6264 = rt_retain(v_1814);
VN_OWN Val vn_t6265 = rt_int((int64_t)1LL);
rt_add(vn_t6264, vn_t6265);
});
Val vn_ta_4 = rt_retain(v_1815);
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
if (!vn_t6255) rt_match_fail();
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
Val fn_427_resolveTyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6266 = rt_retain(args[0]);
int vn_t6267 = 0;
if (!vn_t6267) {
VN_OWN Val v_1817 = rt_retain(vn_t6266);
vn_t6267 = 1;
{
{
VN_OWN Val vn_t6268 = rt_retain(v_1817);
int vn_t6269 = 0;
if (!vn_t6269) {
if (rt_is_adt(vn_t6268) && rt_adt_tag(vn_t6268) == 53) {
Val vn_t6282 = rt_adt_field(vn_t6268, 0);
Val vn_t6283 = rt_adt_field(vn_t6268, 1);
VN_OWN Val v_1818 = rt_retain(vn_t6282);
VN_OWN Val v_1819 = rt_retain(vn_t6283);
vn_t6269 = 1;
{
{ VN_OWN Val v_1820 = ({
VN_OWN Val vn_t6270 = rt_retain(g_ctor_0);
rt_map_new(vn_t6270);
});
{ VN_OWN Val v_1821 = ({
VN_OWN Val vn_t6271 = rt_retain(g_ctor_0);
rt_array_new(vn_t6271);
});
{ VN_OWN Val v_1822 = ({
VN_OWN Val vn_t6272 = rt_retain(v_1818);
VN_OWN Val vn_t6273 = rt_retain(v_1821);
VN_OWN Val vn_t6274 = rt_retain(v_1820);
VN_OWN Val vn_t6275 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6276 = ({
VN_OWN Val vn_t6277 = rt_retain(v_1818);
rt_array_length(vn_t6277);
});
rt_call_top(fn_426_resolveConstraintAstList, 5, (Val[]){vn_t6272, vn_t6273, vn_t6274, vn_t6275, vn_t6276});
});
{ VN_OWN Val v_1823 = ({
VN_OWN Val vn_t6278 = rt_retain(v_1819);
VN_OWN Val vn_t6279 = rt_retain(v_1820);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6278, vn_t6279});
});
{
VN_OWN Val vn_t6280 = rt_retain(v_1823);
VN_OWN Val vn_t6281 = rt_retain(v_1821);
vn_result = rt_tail_make(fn_353_tyGeneralizeConstrained, 2, (Val[]){vn_t6280, vn_t6281});
}
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t6269) {
vn_t6269 = 1;
{
{ VN_OWN Val v_1824 = ({
VN_OWN Val vn_t6284 = rt_retain(g_ctor_0);
rt_map_new(vn_t6284);
});
{ VN_OWN Val v_1825 = ({
VN_OWN Val vn_t6285 = rt_retain(v_1817);
VN_OWN Val vn_t6286 = rt_retain(v_1824);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6285, vn_t6286});
});
{
VN_OWN Val vn_t6287 = rt_retain(v_1825);
vn_result = rt_tail_make(fn_352_tyGeneralize, 1, (Val[]){vn_t6287});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t6269) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6267) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_428_resolveTyRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t6288 = rt_retain(args[0]);
VN_OWN Val vn_t6289 = rt_retain(args[1]);
VN_OWN Val vn_t6290 = rt_retain(args[2]);
VN_OWN Val vn_t6291 = rt_retain(args[3]);
VN_OWN Val vn_t6292 = rt_retain(args[4]);
int vn_t6293 = 0;
if (!vn_t6293) {
VN_OWN Val v_1826 = rt_retain(vn_t6288);
VN_OWN Val v_1827 = rt_retain(vn_t6289);
VN_OWN Val v_1828 = rt_retain(vn_t6290);
VN_OWN Val v_1829 = rt_retain(vn_t6291);
VN_OWN Val v_1830 = rt_retain(vn_t6292);
vn_t6293 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6294 = rt_retain(v_1827);
VN_OWN Val vn_t6295 = rt_retain(v_1828);
rt_retain(vn_bool(rt_ge(vn_t6294, vn_t6295)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6296 = ({
VN_OWN Val vn_t6298 = rt_retain(v_1826);
VN_OWN Val vn_t6299 = rt_retain(v_1827);
rt_array_get(vn_t6298, vn_t6299);
});
int vn_t6297 = 0;
if (!vn_t6297) {
if (rt_is_adt(vn_t6296) && rt_adt_tag(vn_t6296) == 46) {
Val vn_t6307 = rt_adt_field(vn_t6296, 0);
Val vn_t6308 = rt_adt_field(vn_t6296, 1);
VN_OWN Val v_1831 = rt_retain(vn_t6307);
VN_OWN Val v_1832 = rt_retain(vn_t6308);
vn_t6297 = 1;
{
{ VN_OWN Val v_1833 = ({
VN_OWN Val vn_t6300 = rt_retain(v_1830);
VN_OWN Val vn_t6301 = rt_retain(v_1831);
VN_OWN Val vn_t6302 = ({
VN_OWN Val vn_t6303 = rt_retain(v_1832);
VN_OWN Val vn_t6304 = rt_retain(v_1829);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6303, vn_t6304});
});
(rt_map_set(vn_t6300, vn_t6301, vn_t6302), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1826);
Val vn_ta_1 = ({
VN_OWN Val vn_t6305 = rt_retain(v_1827);
VN_OWN Val vn_t6306 = rt_int((int64_t)1LL);
rt_add(vn_t6305, vn_t6306);
});
Val vn_ta_2 = rt_retain(v_1828);
Val vn_ta_3 = rt_retain(v_1829);
Val vn_ta_4 = rt_retain(v_1830);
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
if (!vn_t6297) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6293) rt_match_fail();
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
Val fn_429_resolveTyApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6309 = rt_retain(args[0]);
VN_OWN Val vn_t6310 = rt_retain(args[1]);
VN_OWN Val vn_t6311 = rt_retain(args[2]);
int vn_t6312 = 0;
if (!vn_t6312) {
VN_OWN Val v_1834 = rt_retain(vn_t6309);
VN_OWN Val v_1835 = rt_retain(vn_t6310);
VN_OWN Val v_1836 = rt_retain(vn_t6311);
vn_t6312 = 1;
{
{
VN_OWN Val vn_t6313 = rt_retain(v_1834);
int vn_t6314 = 0;
if (!vn_t6314) {
if (rt_is_adt(vn_t6313) && rt_adt_tag(vn_t6313) == 47) {
Val vn_t6318 = rt_adt_field(vn_t6313, 0);
VN_OWN Val v_1837 = rt_retain(vn_t6318);
vn_t6314 = 1;
{
{
VN_OWN Val vn_t6315 = rt_retain(v_1837);
VN_OWN Val vn_t6316 = rt_retain(v_1835);
VN_OWN Val vn_t6317 = rt_retain(v_1836);
vn_result = rt_tail_make(fn_430_resolveTyAppNamed, 3, (Val[]){vn_t6315, vn_t6316, vn_t6317});
}
goto vn_loop_done;

}


}
}
if (!vn_t6314) {
vn_t6314 = 1;
{
{
VN_OWN Val vn_t6319 = rt_str_new("type application requires a named type constructor", 50);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6319});
}
goto vn_loop_done;

}

}
if (!vn_t6314) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6312) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_430_resolveTyAppNamed(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6320 = rt_retain(args[0]);
VN_OWN Val vn_t6321 = rt_retain(args[1]);
VN_OWN Val vn_t6322 = rt_retain(args[2]);
int vn_t6323 = 0;
if (!vn_t6323) {
VN_OWN Val v_1838 = rt_retain(vn_t6320);
VN_OWN Val v_1839 = rt_retain(vn_t6321);
VN_OWN Val v_1840 = rt_retain(vn_t6322);
vn_t6323 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6324 = rt_retain(v_1838);
rt_call_top(fn_157_isLowerIdent, 1, (Val[]){vn_t6324});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1841 = ({
VN_OWN Val vn_t6325 = rt_retain(v_1838);
VN_OWN Val vn_t6326 = rt_retain(v_1840);
rt_call_top(fn_418_resolveTyName, 2, (Val[]){vn_t6325, vn_t6326});
});
{ VN_OWN Val v_1842 = ({
VN_OWN Val vn_t6327 = rt_retain(g_ctor_0);
rt_array_new(vn_t6327);
});
{ VN_OWN Val v_1843 = ({
VN_OWN Val vn_t6328 = rt_retain(v_1839);
VN_OWN Val vn_t6329 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6330 = ({
VN_OWN Val vn_t6331 = rt_retain(v_1839);
rt_array_length(vn_t6331);
});
VN_OWN Val vn_t6332 = rt_retain(v_1840);
VN_OWN Val vn_t6333 = rt_retain(v_1842);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6328, vn_t6329, vn_t6330, vn_t6332, vn_t6333});
});
{
VN_OWN Val vn_t6334 = rt_retain(v_1841);
VN_OWN Val vn_t6335 = rt_retain(v_1842);
VN_OWN Val vn_t6336 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6337 = ({
VN_OWN Val vn_t6338 = rt_retain(v_1842);
rt_array_length(vn_t6338);
});
vn_result = rt_tail_make(fn_431_foldTyApp, 4, (Val[]){vn_t6334, vn_t6335, vn_t6336, vn_t6337});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6339 = rt_retain(v_1838);
VN_OWN Val vn_t6340 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t6339, vn_t6340)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6341 = rt_retain(v_1838);
VN_OWN Val vn_t6342 = rt_str_new("Add", 3);
rt_retain(vn_bool(rt_eq(vn_t6341, vn_t6342)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6343 = rt_retain(v_1838);
VN_OWN Val vn_t6344 = rt_str_new("plus", 4);
rt_retain(vn_bool(rt_eq(vn_t6343, vn_t6344)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6345 = rt_retain(v_1838);
VN_OWN Val vn_t6346 = rt_str_new("addNat", 6);
rt_retain(vn_bool(rt_eq(vn_t6345, vn_t6346)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1844 = ({
VN_OWN Val vn_t6347 = rt_retain(g_ctor_0);
rt_array_new(vn_t6347);
});
{ VN_OWN Val v_1845 = ({
VN_OWN Val vn_t6348 = rt_retain(v_1839);
VN_OWN Val vn_t6349 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6350 = ({
VN_OWN Val vn_t6351 = rt_retain(v_1839);
rt_array_length(vn_t6351);
});
VN_OWN Val vn_t6352 = rt_retain(v_1840);
VN_OWN Val vn_t6353 = rt_retain(v_1844);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6348, vn_t6349, vn_t6350, vn_t6352, vn_t6353});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6354 = ({
VN_OWN Val vn_t6356 = rt_retain(v_1844);
rt_array_length(vn_t6356);
});
VN_OWN Val vn_t6355 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t6354, vn_t6355)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6357 = ({
VN_OWN Val vn_t6358 = ({
VN_OWN Val vn_t6360 = rt_str_new("type-level '", 12);
VN_OWN Val vn_t6361 = rt_retain(v_1838);
rt_str_concat(vn_t6360, vn_t6361);
});
VN_OWN Val vn_t6359 = rt_str_new("' expects 2 arguments", 21);
rt_str_concat(vn_t6358, vn_t6359);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6357});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6362 = ({
VN_OWN Val vn_t6363 = rt_retain(v_1844);
VN_OWN Val vn_t6364 = rt_int((int64_t)0LL);
rt_array_get(vn_t6363, vn_t6364);
});
VN_OWN Val vn_t6365 = ({
VN_OWN Val vn_t6366 = rt_retain(v_1844);
VN_OWN Val vn_t6367 = rt_int((int64_t)1LL);
rt_array_get(vn_t6366, vn_t6367);
});
vn_result = rt_tail_make(fn_302_tyPlusType, 2, (Val[]){vn_t6362, vn_t6365});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6368 = rt_retain(v_1838);
VN_OWN Val vn_t6369 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t6368, vn_t6369)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1846 = ({
VN_OWN Val vn_t6370 = rt_retain(g_ctor_0);
rt_array_new(vn_t6370);
});
{ VN_OWN Val v_1847 = ({
VN_OWN Val vn_t6371 = rt_retain(v_1839);
VN_OWN Val vn_t6372 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6373 = ({
VN_OWN Val vn_t6374 = rt_retain(v_1839);
rt_array_length(vn_t6374);
});
VN_OWN Val vn_t6375 = rt_retain(v_1840);
VN_OWN Val vn_t6376 = rt_retain(v_1846);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6371, vn_t6372, vn_t6373, vn_t6375, vn_t6376});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6377 = ({
VN_OWN Val vn_t6379 = rt_retain(v_1846);
rt_array_length(vn_t6379);
});
VN_OWN Val vn_t6378 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t6377, vn_t6378)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6380 = ({
VN_OWN Val vn_t6381 = rt_str_new("type 'Array' expects 1 type argument, got ", 42);
VN_OWN Val vn_t6382 = ({
VN_OWN Val vn_t6383 = ({
VN_OWN Val vn_t6384 = rt_retain(v_1846);
rt_array_length(vn_t6384);
});
rt_str_from_int(vn_t6383);
});
rt_str_concat(vn_t6381, vn_t6382);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6380});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6385 = rt_str_new("Array", 5);
VN_OWN Val vn_t6386 = rt_retain(v_1846);
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t6385, vn_t6386});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6387 = rt_retain(v_1838);
VN_OWN Val vn_t6388 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t6387, vn_t6388)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1848 = ({
VN_OWN Val vn_t6389 = rt_retain(g_ctor_0);
rt_array_new(vn_t6389);
});
{ VN_OWN Val v_1849 = ({
VN_OWN Val vn_t6390 = rt_retain(v_1839);
VN_OWN Val vn_t6391 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6392 = ({
VN_OWN Val vn_t6393 = rt_retain(v_1839);
rt_array_length(vn_t6393);
});
VN_OWN Val vn_t6394 = rt_retain(v_1840);
VN_OWN Val vn_t6395 = rt_retain(v_1848);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6390, vn_t6391, vn_t6392, vn_t6394, vn_t6395});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6396 = ({
VN_OWN Val vn_t6398 = rt_retain(v_1848);
rt_array_length(vn_t6398);
});
VN_OWN Val vn_t6397 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t6396, vn_t6397)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6399 = ({
VN_OWN Val vn_t6400 = rt_str_new("type 'Map' expects 2 type arguments, got ", 41);
VN_OWN Val vn_t6401 = ({
VN_OWN Val vn_t6402 = ({
VN_OWN Val vn_t6403 = rt_retain(v_1848);
rt_array_length(vn_t6403);
});
rt_str_from_int(vn_t6402);
});
rt_str_concat(vn_t6400, vn_t6401);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6399});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6404 = rt_str_new("Map", 3);
VN_OWN Val vn_t6405 = rt_retain(v_1848);
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t6404, vn_t6405});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6406 = rt_retain(v_1838);
VN_OWN Val vn_t6407 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6406, vn_t6407)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6408 = rt_retain(v_1838);
VN_OWN Val vn_t6409 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6408, vn_t6409)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6410 = rt_retain(v_1838);
VN_OWN Val vn_t6411 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6410, vn_t6411)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6412 = rt_retain(v_1838);
VN_OWN Val vn_t6413 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6412, vn_t6413)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6414 = rt_retain(v_1838);
VN_OWN Val vn_t6415 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t6414, vn_t6415)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6416 = rt_retain(v_1838);
VN_OWN Val vn_t6417 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t6416, vn_t6417)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6418 = rt_retain(v_1838);
VN_OWN Val vn_t6419 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t6418, vn_t6419)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6420 = ({
VN_OWN Val vn_t6421 = ({
VN_OWN Val vn_t6423 = rt_str_new("type '", 6);
VN_OWN Val vn_t6424 = rt_retain(v_1838);
rt_str_concat(vn_t6423, vn_t6424);
});
VN_OWN Val vn_t6422 = rt_str_new("' does not take type arguments", 30);
rt_str_concat(vn_t6421, vn_t6422);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6420});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6425 = ({
VN_OWN Val vn_t6427 = rt_retain(v_1838);
rt_call_top(fn_413_hasTypeInfoName, 1, (Val[]){vn_t6427});
});
VN_OWN Val vn_t6426 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6425, vn_t6426)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1850 = ({
VN_OWN Val vn_t6428 = rt_retain(v_1838);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t6428});
});
{ VN_OWN Val v_1851 = ({
VN_OWN Val vn_t6429 = rt_retain(g_ctor_0);
rt_array_new(vn_t6429);
});
{ VN_OWN Val v_1852 = ({
VN_OWN Val vn_t6430 = rt_retain(v_1839);
VN_OWN Val vn_t6431 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6432 = ({
VN_OWN Val vn_t6433 = rt_retain(v_1839);
rt_array_length(vn_t6433);
});
VN_OWN Val vn_t6434 = rt_retain(v_1840);
VN_OWN Val vn_t6435 = rt_retain(v_1851);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6430, vn_t6431, vn_t6432, vn_t6434, vn_t6435});
});
{
VN_OWN Val vn_t6436 = rt_retain(v_1850);
VN_OWN Val vn_t6437 = rt_retain(v_1851);
vn_result = rt_tail_make(fn_432_applyTypeInfoPartial, 2, (Val[]){vn_t6436, vn_t6437});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_1853 = ({
VN_OWN Val vn_t6438 = rt_retain(v_1838);
rt_call_top(fn_415_lookupCtorForType, 1, (Val[]){vn_t6438});
});
{ VN_OWN Val v_1854 = ({
VN_OWN Val vn_t6439 = rt_retain(g_ctor_0);
rt_array_new(vn_t6439);
});
{ VN_OWN Val v_1855 = ({
VN_OWN Val vn_t6440 = rt_retain(v_1839);
VN_OWN Val vn_t6441 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6442 = ({
VN_OWN Val vn_t6443 = rt_retain(v_1839);
rt_array_length(vn_t6443);
});
VN_OWN Val vn_t6444 = rt_retain(v_1840);
VN_OWN Val vn_t6445 = rt_retain(v_1854);
rt_call_top(fn_424_resolveTyAstList, 5, (Val[]){vn_t6440, vn_t6441, vn_t6442, vn_t6444, vn_t6445});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6446 = ({
VN_OWN Val vn_t6448 = rt_retain(v_1854);
rt_array_length(vn_t6448);
});
VN_OWN Val vn_t6447 = ({
VN_OWN Val vn_t6449 = rt_retain(v_1853);
rt_retain(rt_rec_get(vn_t6449, 56));
});
rt_retain(vn_bool(rt_ne(vn_t6446, vn_t6447)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6450 = ({
VN_OWN Val vn_t6451 = ({
VN_OWN Val vn_t6453 = ({
VN_OWN Val vn_t6455 = ({
VN_OWN Val vn_t6457 = ({
VN_OWN Val vn_t6459 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t6460 = rt_retain(v_1838);
rt_str_concat(vn_t6459, vn_t6460);
});
VN_OWN Val vn_t6458 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6457, vn_t6458);
});
VN_OWN Val vn_t6456 = ({
VN_OWN Val vn_t6461 = ({
VN_OWN Val vn_t6462 = rt_retain(v_1853);
rt_retain(rt_rec_get(vn_t6462, 56));
});
rt_str_from_int(vn_t6461);
});
rt_str_concat(vn_t6455, vn_t6456);
});
VN_OWN Val vn_t6454 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t6453, vn_t6454);
});
VN_OWN Val vn_t6452 = ({
VN_OWN Val vn_t6463 = ({
VN_OWN Val vn_t6464 = rt_retain(v_1854);
rt_array_length(vn_t6464);
});
rt_str_from_int(vn_t6463);
});
rt_str_concat(vn_t6451, vn_t6452);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6450});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6465 = ({
VN_OWN Val vn_t6466 = rt_retain(v_1853);
rt_call_top(fn_416_ctorCanonical, 1, (Val[]){vn_t6466});
});
VN_OWN Val vn_t6467 = rt_retain(v_1854);
vn_result = rt_tail_make(fn_254_tyTermConId, 2, (Val[]){vn_t6465, vn_t6467});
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
if (!vn_t6323) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_431_foldTyApp(Val *env, Val *args) {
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
VN_OWN Val vn_t6468 = rt_retain(args[0]);
VN_OWN Val vn_t6469 = rt_retain(args[1]);
VN_OWN Val vn_t6470 = rt_retain(args[2]);
VN_OWN Val vn_t6471 = rt_retain(args[3]);
int vn_t6472 = 0;
if (!vn_t6472) {
VN_OWN Val v_1856 = rt_retain(vn_t6468);
VN_OWN Val v_1857 = rt_retain(vn_t6469);
VN_OWN Val v_1858 = rt_retain(vn_t6470);
VN_OWN Val v_1859 = rt_retain(vn_t6471);
vn_t6472 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6473 = rt_retain(v_1858);
VN_OWN Val vn_t6474 = rt_retain(v_1859);
rt_retain(vn_bool(rt_ge(vn_t6473, vn_t6474)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6475 = rt_retain(v_1856);
vn_result = rt_tail_make(fn_303_tyNormalize, 1, (Val[]){vn_t6475});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t6476 = rt_retain(v_1856);
VN_OWN Val vn_t6477 = ({
VN_OWN Val vn_t6478 = rt_retain(v_1857);
VN_OWN Val vn_t6479 = rt_retain(v_1858);
rt_array_get(vn_t6478, vn_t6479);
});
rt_call_top(fn_255_tyAppId, 2, (Val[]){vn_t6476, vn_t6477});
});
Val vn_ta_1 = rt_retain(v_1857);
Val vn_ta_2 = ({
VN_OWN Val vn_t6480 = rt_retain(v_1858);
VN_OWN Val vn_t6481 = rt_int((int64_t)1LL);
rt_add(vn_t6480, vn_t6481);
});
Val vn_ta_3 = rt_retain(v_1859);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}

}
if (!vn_t6472) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_432_applyTypeInfoPartial(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6482 = rt_retain(args[0]);
VN_OWN Val vn_t6483 = rt_retain(args[1]);
int vn_t6484 = 0;
if (!vn_t6484) {
VN_OWN Val v_1860 = rt_retain(vn_t6482);
VN_OWN Val v_1861 = rt_retain(vn_t6483);
vn_t6484 = 1;
{
{ VN_OWN Val v_1862 = ({
VN_OWN Val vn_t6485 = rt_retain(v_1860);
rt_retain(rt_rec_get(vn_t6485, 59));
});
{ VN_OWN Val v_1863 = ({
VN_OWN Val vn_t6486 = rt_retain(v_1862);
rt_array_length(vn_t6486);
});
{ VN_OWN Val v_1864 = ({
VN_OWN Val vn_t6487 = rt_retain(v_1861);
rt_array_length(vn_t6487);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6488 = rt_retain(v_1864);
VN_OWN Val vn_t6489 = rt_retain(v_1863);
rt_retain(vn_bool(rt_eq(vn_t6488, vn_t6489)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6490 = rt_retain(v_1860);
VN_OWN Val vn_t6491 = rt_retain(v_1861);
vn_result = rt_tail_make(fn_433_applyTypeInfo, 2, (Val[]){vn_t6490, vn_t6491});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6492 = rt_retain(v_1864);
VN_OWN Val vn_t6493 = rt_retain(v_1863);
rt_retain(vn_bool(rt_lt(vn_t6492, vn_t6493)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6494 = ({
VN_OWN Val vn_t6496 = rt_retain(v_1860);
rt_retain(rt_rec_get(vn_t6496, 60));
});
VN_OWN Val vn_t6495 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6494, vn_t6495)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6497 = ({
VN_OWN Val vn_t6499 = rt_retain(v_1860);
rt_retain(rt_rec_get(vn_t6499, 61));
});
VN_OWN Val vn_t6498 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6497, vn_t6498)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6500 = ({
VN_OWN Val vn_t6501 = rt_retain(v_1860);
rt_retain(rt_rec_get(vn_t6501, 30));
});
VN_OWN Val vn_t6502 = rt_retain(v_1861);
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t6500, vn_t6502});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6503 = ({
VN_OWN Val vn_t6504 = ({
VN_OWN Val vn_t6506 = ({
VN_OWN Val vn_t6508 = ({
VN_OWN Val vn_t6510 = ({
VN_OWN Val vn_t6512 = rt_str_new("type '", 6);
VN_OWN Val vn_t6513 = ({
VN_OWN Val vn_t6514 = rt_retain(v_1860);
rt_retain(rt_rec_get(vn_t6514, 62));
});
rt_str_concat(vn_t6512, vn_t6513);
});
VN_OWN Val vn_t6511 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6510, vn_t6511);
});
VN_OWN Val vn_t6509 = ({
VN_OWN Val vn_t6515 = rt_retain(v_1863);
rt_str_from_int(vn_t6515);
});
rt_str_concat(vn_t6508, vn_t6509);
});
VN_OWN Val vn_t6507 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t6506, vn_t6507);
});
VN_OWN Val vn_t6505 = ({
VN_OWN Val vn_t6516 = rt_retain(v_1864);
rt_str_from_int(vn_t6516);
});
rt_str_concat(vn_t6504, vn_t6505);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6503});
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
if (!vn_t6484) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_433_applyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6517 = rt_retain(args[0]);
VN_OWN Val vn_t6518 = rt_retain(args[1]);
int vn_t6519 = 0;
if (!vn_t6519) {
VN_OWN Val v_1865 = rt_retain(vn_t6517);
VN_OWN Val v_1866 = rt_retain(vn_t6518);
vn_t6519 = 1;
{
{ VN_OWN Val v_1867 = ({
VN_OWN Val vn_t6520 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6520, 59));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6521 = ({
VN_OWN Val vn_t6523 = rt_retain(v_1866);
rt_array_length(vn_t6523);
});
VN_OWN Val vn_t6522 = ({
VN_OWN Val vn_t6524 = rt_retain(v_1867);
rt_array_length(vn_t6524);
});
rt_retain(vn_bool(rt_ne(vn_t6521, vn_t6522)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6525 = ({
VN_OWN Val vn_t6526 = ({
VN_OWN Val vn_t6528 = ({
VN_OWN Val vn_t6530 = ({
VN_OWN Val vn_t6532 = ({
VN_OWN Val vn_t6534 = rt_str_new("type '", 6);
VN_OWN Val vn_t6535 = ({
VN_OWN Val vn_t6536 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6536, 62));
});
rt_str_concat(vn_t6534, vn_t6535);
});
VN_OWN Val vn_t6533 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6532, vn_t6533);
});
VN_OWN Val vn_t6531 = ({
VN_OWN Val vn_t6537 = ({
VN_OWN Val vn_t6538 = rt_retain(v_1867);
rt_array_length(vn_t6538);
});
rt_str_from_int(vn_t6537);
});
rt_str_concat(vn_t6530, vn_t6531);
});
VN_OWN Val vn_t6529 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t6528, vn_t6529);
});
VN_OWN Val vn_t6527 = ({
VN_OWN Val vn_t6539 = ({
VN_OWN Val vn_t6540 = rt_retain(v_1866);
rt_array_length(vn_t6540);
});
rt_str_from_int(vn_t6539);
});
rt_str_concat(vn_t6526, vn_t6527);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6525});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6541 = ({
VN_OWN Val vn_t6543 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6543, 60));
});
VN_OWN Val vn_t6542 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6541, vn_t6542)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1868 = ({
VN_OWN Val vn_t6544 = rt_retain(g_ctor_0);
rt_map_new(vn_t6544);
});
{ VN_OWN Val v_1869 = ({
VN_OWN Val vn_t6545 = rt_retain(v_1867);
VN_OWN Val vn_t6546 = rt_retain(v_1866);
VN_OWN Val vn_t6547 = rt_retain(v_1868);
VN_OWN Val vn_t6548 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6549 = ({
VN_OWN Val vn_t6550 = rt_retain(v_1867);
rt_array_length(vn_t6550);
});
rt_call_top(fn_434_applyTypeAliasParams, 5, (Val[]){vn_t6545, vn_t6546, vn_t6547, vn_t6548, vn_t6549});
});
{
VN_OWN Val vn_t6551 = ({
VN_OWN Val vn_t6552 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6552, 63));
});
VN_OWN Val vn_t6553 = rt_retain(v_1868);
vn_result = rt_tail_make(fn_423_resolveTyAst, 2, (Val[]){vn_t6551, vn_t6553});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6554 = ({
VN_OWN Val vn_t6556 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6556, 61));
});
VN_OWN Val vn_t6555 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6554, vn_t6555)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1870 = ({
VN_OWN Val vn_t6557 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6557, 64));
});
{ VN_OWN Val v_1871 = ({
VN_OWN Val vn_t6558 = rt_retain(v_1870);
VN_OWN Val vn_t6559 = rt_int((int64_t)0LL);
rt_array_get(vn_t6558, vn_t6559);
});
{ VN_OWN Val v_1872 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6560 = rt_retain(v_1871);
VN_OWN Val vn_t6561 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6560, vn_t6561)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6562 = ({
VN_OWN Val vn_t6563 = ({
VN_OWN Val vn_t6565 = rt_str_new("record type '", 13);
VN_OWN Val vn_t6566 = ({
VN_OWN Val vn_t6567 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6567, 62));
});
rt_str_concat(vn_t6565, vn_t6566);
});
VN_OWN Val vn_t6564 = rt_str_new("' is not finished", 17);
rt_str_concat(vn_t6563, vn_t6564);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t6562});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1873 = ({
VN_OWN Val vn_t6568 = rt_retain(v_1870);
VN_OWN Val vn_t6569 = rt_int((int64_t)1LL);
rt_array_get(vn_t6568, vn_t6569);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6570 = ({
VN_OWN Val vn_t6572 = rt_retain(v_1867);
rt_array_length(vn_t6572);
});
VN_OWN Val vn_t6571 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6570, vn_t6571)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1871);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1874 = ({
VN_OWN Val vn_t6573 = rt_retain(g_ctor_0);
rt_map_new(vn_t6573);
});
{ VN_OWN Val v_1875 = ({
VN_OWN Val vn_t6574 = rt_retain(v_1873);
VN_OWN Val vn_t6575 = rt_retain(v_1866);
VN_OWN Val vn_t6576 = rt_retain(v_1874);
VN_OWN Val vn_t6577 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6578 = ({
VN_OWN Val vn_t6579 = rt_retain(v_1867);
rt_array_length(vn_t6579);
});
rt_call_top(fn_435_applyTypeSubst, 5, (Val[]){vn_t6574, vn_t6575, vn_t6576, vn_t6577, vn_t6578});
});
{
VN_OWN Val vn_t6580 = rt_retain(v_1871);
VN_OWN Val vn_t6581 = rt_retain(v_1874);
vn_result = rt_tail_make(fn_357_tyCloneSubst, 2, (Val[]){vn_t6580, vn_t6581});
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
VN_OWN Val vn_t6582 = ({
VN_OWN Val vn_t6583 = rt_retain(v_1865);
rt_retain(rt_rec_get(vn_t6583, 30));
});
VN_OWN Val vn_t6584 = rt_retain(v_1866);
vn_result = rt_tail_make(fn_250_tyConId, 2, (Val[]){vn_t6582, vn_t6584});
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
if (!vn_t6519) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_434_applyTypeAliasParams(Val *env, Val *args) {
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
VN_OWN Val vn_t6585 = rt_retain(args[0]);
VN_OWN Val vn_t6586 = rt_retain(args[1]);
VN_OWN Val vn_t6587 = rt_retain(args[2]);
VN_OWN Val vn_t6588 = rt_retain(args[3]);
VN_OWN Val vn_t6589 = rt_retain(args[4]);
int vn_t6590 = 0;
if (!vn_t6590) {
VN_OWN Val v_1876 = rt_retain(vn_t6585);
VN_OWN Val v_1877 = rt_retain(vn_t6586);
VN_OWN Val v_1878 = rt_retain(vn_t6587);
VN_OWN Val v_1879 = rt_retain(vn_t6588);
VN_OWN Val v_1880 = rt_retain(vn_t6589);
vn_t6590 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6591 = rt_retain(v_1879);
VN_OWN Val vn_t6592 = rt_retain(v_1880);
rt_retain(vn_bool(rt_ge(vn_t6591, vn_t6592)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1881 = ({
VN_OWN Val vn_t6593 = rt_retain(v_1878);
VN_OWN Val vn_t6594 = ({
VN_OWN Val vn_t6595 = rt_retain(v_1876);
VN_OWN Val vn_t6596 = rt_retain(v_1879);
rt_array_get(vn_t6595, vn_t6596);
});
VN_OWN Val vn_t6597 = ({
VN_OWN Val vn_t6598 = rt_retain(v_1877);
VN_OWN Val vn_t6599 = rt_retain(v_1879);
rt_array_get(vn_t6598, vn_t6599);
});
(rt_map_set(vn_t6593, vn_t6594, vn_t6597), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1876);
Val vn_ta_1 = rt_retain(v_1877);
Val vn_ta_2 = rt_retain(v_1878);
Val vn_ta_3 = ({
VN_OWN Val vn_t6600 = rt_retain(v_1879);
VN_OWN Val vn_t6601 = rt_int((int64_t)1LL);
rt_add(vn_t6600, vn_t6601);
});
Val vn_ta_4 = rt_retain(v_1880);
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
if (!vn_t6590) rt_match_fail();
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
Val fn_435_applyTypeSubst(Val *env, Val *args) {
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
VN_OWN Val vn_t6602 = rt_retain(args[0]);
VN_OWN Val vn_t6603 = rt_retain(args[1]);
VN_OWN Val vn_t6604 = rt_retain(args[2]);
VN_OWN Val vn_t6605 = rt_retain(args[3]);
VN_OWN Val vn_t6606 = rt_retain(args[4]);
int vn_t6607 = 0;
if (!vn_t6607) {
VN_OWN Val v_1882 = rt_retain(vn_t6602);
VN_OWN Val v_1883 = rt_retain(vn_t6603);
VN_OWN Val v_1884 = rt_retain(vn_t6604);
VN_OWN Val v_1885 = rt_retain(vn_t6605);
VN_OWN Val v_1886 = rt_retain(vn_t6606);
vn_t6607 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6608 = rt_retain(v_1885);
VN_OWN Val vn_t6609 = rt_retain(v_1886);
rt_retain(vn_bool(rt_ge(vn_t6608, vn_t6609)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1887 = ({
VN_OWN Val vn_t6610 = rt_retain(v_1884);
VN_OWN Val vn_t6611 = ({
VN_OWN Val vn_t6612 = ({
VN_OWN Val vn_t6613 = rt_retain(v_1882);
VN_OWN Val vn_t6614 = rt_retain(v_1885);
rt_array_get(vn_t6613, vn_t6614);
});
rt_str_from_int(vn_t6612);
});
VN_OWN Val vn_t6615 = ({
VN_OWN Val vn_t6616 = rt_retain(v_1883);
VN_OWN Val vn_t6617 = rt_retain(v_1885);
rt_array_get(vn_t6616, vn_t6617);
});
(rt_map_set(vn_t6610, vn_t6611, vn_t6615), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1882);
Val vn_ta_1 = rt_retain(v_1883);
Val vn_ta_2 = rt_retain(v_1884);
Val vn_ta_3 = ({
VN_OWN Val vn_t6618 = rt_retain(v_1885);
VN_OWN Val vn_t6619 = rt_int((int64_t)1LL);
rt_add(vn_t6618, vn_t6619);
});
Val vn_ta_4 = rt_retain(v_1886);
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
if (!vn_t6607) rt_match_fail();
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
Val fn_436_tyArrowResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6620 = rt_retain(args[0]);
int vn_t6621 = 0;
if (!vn_t6621) {
VN_OWN Val v_1888 = rt_retain(vn_t6620);
vn_t6621 = 1;
{
{ VN_OWN Val v_1889 = ({
VN_OWN Val vn_t6622 = rt_retain(v_1888);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t6622});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6623 = ({
VN_OWN Val vn_t6625 = rt_retain(v_1889);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t6625});
});
VN_OWN Val vn_t6624 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t6623, vn_t6624)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t6626 = ({
VN_OWN Val vn_t6627 = rt_retain(v_1889);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t6627});
});
VN_OWN Val vn_t6628 = rt_int((int64_t)2LL);
rt_array_get(vn_t6626, vn_t6628);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_1889);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t6621) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_437_tyArrowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6629 = rt_retain(args[0]);
VN_OWN Val vn_t6630 = rt_retain(args[1]);
int vn_t6631 = 0;
if (!vn_t6631) {
VN_OWN Val v_1890 = rt_retain(vn_t6629);
VN_OWN Val v_1891 = rt_retain(vn_t6630);
vn_t6631 = 1;
{
{ VN_OWN Val v_1892 = ({
VN_OWN Val vn_t6632 = rt_retain(g_ctor_0);
rt_array_new(vn_t6632);
});
{ VN_OWN Val v_1893 = ({
VN_OWN Val vn_t6633 = rt_retain(v_1890);
VN_OWN Val vn_t6634 = rt_retain(v_1891);
VN_OWN Val vn_t6635 = rt_retain(v_1892);
rt_call_top(fn_438_tyArrowArgsGo, 3, (Val[]){vn_t6633, vn_t6634, vn_t6635});
});
vn_result = rt_retain(v_1892);
goto vn_loop_done;

}

}

}

}
if (!vn_t6631) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_438_tyArrowArgsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6636 = rt_retain(args[0]);
VN_OWN Val vn_t6637 = rt_retain(args[1]);
VN_OWN Val vn_t6638 = rt_retain(args[2]);
int vn_t6639 = 0;
if (!vn_t6639) {
VN_OWN Val v_1894 = rt_retain(vn_t6636);
VN_OWN Val v_1895 = rt_retain(vn_t6637);
VN_OWN Val v_1896 = rt_retain(vn_t6638);
vn_t6639 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6640 = rt_retain(v_1895);
VN_OWN Val vn_t6641 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t6640, vn_t6641)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1897 = ({
VN_OWN Val vn_t6642 = rt_retain(v_1894);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t6642});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6643 = ({
VN_OWN Val vn_t6645 = rt_retain(v_1897);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t6645});
});
VN_OWN Val vn_t6644 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_ne(vn_t6643, vn_t6644)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6646 = rt_str_new("function signature has too few arrows for its clauses", 53);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t6646});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1898 = ({
VN_OWN Val vn_t6647 = rt_retain(v_1897);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t6647});
});
{ VN_OWN Val v_1899 = ({
VN_OWN Val vn_t6648 = rt_retain(v_1896);
VN_OWN Val vn_t6649 = ({
VN_OWN Val vn_t6650 = rt_retain(v_1898);
VN_OWN Val vn_t6651 = rt_int((int64_t)1LL);
rt_array_get(vn_t6650, vn_t6651);
});
(rt_array_push(vn_t6648, vn_t6649), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t6652 = rt_retain(v_1898);
VN_OWN Val vn_t6653 = rt_int((int64_t)2LL);
rt_array_get(vn_t6652, vn_t6653);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t6654 = rt_retain(v_1895);
VN_OWN Val vn_t6655 = rt_int((int64_t)1LL);
rt_sub(vn_t6654, vn_t6655);
});
Val vn_ta_2 = rt_retain(v_1896);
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
if (!vn_t6639) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_439_finishDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6656 = rt_retain(args[0]);
VN_OWN Val vn_t6657 = rt_retain(args[1]);
int vn_t6658 = 0;
if (!vn_t6658) {
VN_OWN Val v_1900 = rt_retain(vn_t6656);
VN_OWN Val v_1901 = rt_retain(vn_t6657);
vn_t6658 = 1;
{
{
VN_OWN Val vn_t6659 = rt_retain(v_1901);
int vn_t6660 = 0;
if (!vn_t6660) {
if (rt_is_adt(vn_t6659) && rt_adt_tag(vn_t6659) == 119) {
Val vn_t6671 = rt_adt_field(vn_t6659, 0);
Val vn_t6672 = rt_adt_field(vn_t6659, 1);
Val vn_t6673 = rt_adt_field(vn_t6659, 2);
Val vn_t6674 = rt_adt_field(vn_t6659, 3);
Val vn_t6675 = rt_adt_field(vn_t6659, 4);
Val vn_t6676 = rt_adt_field(vn_t6659, 5);
Val vn_t6677 = rt_adt_field(vn_t6659, 6);
Val vn_t6678 = rt_adt_field(vn_t6659, 7);
Val vn_t6679 = rt_adt_field(vn_t6659, 8);
VN_OWN Val v_1902 = rt_retain(vn_t6671);
VN_OWN Val v_1903 = rt_retain(vn_t6674);
vn_t6660 = 1;
{
{ VN_OWN Val v_1904 = ({
VN_OWN Val vn_t6661 = ({
VN_OWN Val vn_t6662 = rt_retain(v_1900);
rt_retain(rt_rec_get(vn_t6662, 65));
});
VN_OWN Val vn_t6663 = rt_retain(v_1902);
VN_OWN Val vn_t6664 = rt_int((int64_t)0LL);
rt_map_get(vn_t6661, vn_t6663, vn_t6664);
});
{ VN_OWN Val v_1905 = ({
VN_OWN Val vn_t6665 = rt_retain(v_1900);
VN_OWN Val vn_t6666 = rt_retain(v_1904);
VN_OWN Val vn_t6667 = rt_retain(v_1903);
VN_OWN Val vn_t6668 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6669 = ({
VN_OWN Val vn_t6670 = rt_retain(v_1903);
rt_array_length(vn_t6670);
});
rt_call_top(fn_440_finishDataCtors, 5, (Val[]){vn_t6665, vn_t6666, vn_t6667, vn_t6668, vn_t6669});
});
{ VN_OWN Val v_1906 = rt_retain(v_1904);
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t6660) {
vn_t6660 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t6660) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6658) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_440_finishDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t6680 = rt_retain(args[0]);
VN_OWN Val vn_t6681 = rt_retain(args[1]);
VN_OWN Val vn_t6682 = rt_retain(args[2]);
VN_OWN Val vn_t6683 = rt_retain(args[3]);
VN_OWN Val vn_t6684 = rt_retain(args[4]);
int vn_t6685 = 0;
if (!vn_t6685) {
VN_OWN Val v_1907 = rt_retain(vn_t6680);
VN_OWN Val v_1908 = rt_retain(vn_t6681);
VN_OWN Val v_1909 = rt_retain(vn_t6682);
VN_OWN Val v_1910 = rt_retain(vn_t6683);
VN_OWN Val v_1911 = rt_retain(vn_t6684);
vn_t6685 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6686 = rt_retain(v_1910);
VN_OWN Val vn_t6687 = rt_retain(v_1911);
rt_retain(vn_bool(rt_ge(vn_t6686, vn_t6687)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6688 = ({
VN_OWN Val vn_t6690 = rt_retain(v_1909);
VN_OWN Val vn_t6691 = rt_retain(v_1910);
rt_array_get(vn_t6690, vn_t6691);
});
int vn_t6689 = 0;
if (!vn_t6689) {
if (rt_is_adt(vn_t6688) && rt_adt_tag(vn_t6688) == 113) {
Val vn_t6751 = rt_adt_field(vn_t6688, 0);
Val vn_t6752 = rt_adt_field(vn_t6688, 1);
Val vn_t6753 = rt_adt_field(vn_t6688, 2);
Val vn_t6754 = rt_adt_field(vn_t6688, 3);
Val vn_t6755 = rt_adt_field(vn_t6688, 4);
VN_OWN Val v_1912 = rt_retain(vn_t6751);
VN_OWN Val v_1913 = rt_retain(vn_t6754);
vn_t6689 = 1;
{
{ VN_OWN Val v_1914 = ({
VN_OWN Val vn_t6692 = ({
VN_OWN Val vn_t6693 = rt_retain(v_1907);
rt_retain(rt_rec_get(vn_t6693, 66));
});
VN_OWN Val vn_t6694 = rt_retain(v_1912);
VN_OWN Val vn_t6695 = rt_int((int64_t)0LL);
rt_map_get(vn_t6692, vn_t6694, vn_t6695);
});
{ VN_OWN Val v_1915 = ({
VN_OWN Val vn_t6696 = rt_retain(g_ctor_0);
rt_map_new(vn_t6696);
});
{ VN_OWN Val v_1916 = ({
VN_OWN Val vn_t6697 = rt_retain(v_1913);
VN_OWN Val vn_t6698 = rt_retain(v_1915);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t6697, vn_t6698});
});
{ VN_OWN Val v_1917 = ({
VN_OWN Val vn_t6699 = rt_retain(v_1916);
rt_call_top(fn_436_tyArrowResult, 1, (Val[]){vn_t6699});
});
{ VN_OWN Val v_1918 = ({
VN_OWN Val vn_t6700 = rt_retain(v_1917);
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t6700});
});
{ VN_OWN Val v_1919 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6701 = ({
VN_OWN Val vn_t6703 = rt_retain(v_1918);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t6703});
});
VN_OWN Val vn_t6702 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t6701, vn_t6702)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6704 = ({
VN_OWN Val vn_t6705 = ({
VN_OWN Val vn_t6707 = ({
VN_OWN Val vn_t6709 = ({
VN_OWN Val vn_t6711 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6712 = rt_retain(v_1912);
rt_str_concat(vn_t6711, vn_t6712);
});
VN_OWN Val vn_t6710 = rt_str_new("' must return type '", 20);
rt_str_concat(vn_t6709, vn_t6710);
});
VN_OWN Val vn_t6708 = ({
VN_OWN Val vn_t6713 = rt_retain(v_1908);
rt_retain(rt_rec_get(vn_t6713, 62));
});
rt_str_concat(vn_t6707, vn_t6708);
});
VN_OWN Val vn_t6706 = rt_str_new("'", 1);
rt_str_concat(vn_t6705, vn_t6706);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t6704});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6714 = ({
VN_OWN Val vn_t6716 = ({
VN_OWN Val vn_t6717 = rt_retain(v_1918);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t6717});
});
VN_OWN Val vn_t6718 = rt_int((int64_t)1LL);
rt_array_get(vn_t6716, vn_t6718);
});
VN_OWN Val vn_t6715 = ({
VN_OWN Val vn_t6719 = rt_retain(v_1908);
rt_retain(rt_rec_get(vn_t6719, 30));
});
rt_retain(vn_bool(rt_ne(vn_t6714, vn_t6715)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6720 = ({
VN_OWN Val vn_t6721 = ({
VN_OWN Val vn_t6723 = ({
VN_OWN Val vn_t6725 = ({
VN_OWN Val vn_t6727 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6728 = rt_retain(v_1912);
rt_str_concat(vn_t6727, vn_t6728);
});
VN_OWN Val vn_t6726 = rt_str_new("' returns wrong type '", 22);
rt_str_concat(vn_t6725, vn_t6726);
});
VN_OWN Val vn_t6724 = ({
VN_OWN Val vn_t6729 = rt_retain(v_1918);
rt_call_top(fn_272_tyToString, 1, (Val[]){vn_t6729});
});
rt_str_concat(vn_t6723, vn_t6724);
});
VN_OWN Val vn_t6722 = rt_str_new("'", 1);
rt_str_concat(vn_t6721, vn_t6722);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t6720});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6730 = ({
VN_OWN Val vn_t6732 = ({
VN_OWN Val vn_t6733 = ({
VN_OWN Val vn_t6734 = rt_retain(v_1918);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t6734});
});
VN_OWN Val vn_t6735 = rt_int((int64_t)2LL);
rt_array_get(vn_t6733, vn_t6735);
});
rt_array_length(vn_t6732);
});
VN_OWN Val vn_t6731 = ({
VN_OWN Val vn_t6736 = ({
VN_OWN Val vn_t6737 = rt_retain(v_1908);
rt_retain(rt_rec_get(vn_t6737, 59));
});
rt_array_length(vn_t6736);
});
rt_retain(vn_bool(rt_ne(vn_t6730, vn_t6731)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6738 = ({
VN_OWN Val vn_t6739 = ({
VN_OWN Val vn_t6741 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6742 = rt_retain(v_1912);
rt_str_concat(vn_t6741, vn_t6742);
});
VN_OWN Val vn_t6740 = rt_str_new("' has wrong number of type arguments", 36);
rt_str_concat(vn_t6739, vn_t6740);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t6738});
})) : (rt_int((int64_t)0LL));
}));
}));
});
{ VN_OWN Val v_1920 = ({
VN_OWN Val vn_t6743 = rt_retain(v_1916);
rt_call_top(fn_352_tyGeneralize, 1, (Val[]){vn_t6743});
});
{ VN_OWN Val v_1921 = ({
VN_OWN Val vn_t6744 = ({
VN_OWN Val vn_t6745 = rt_retain(v_1914);
rt_retain(rt_rec_get(vn_t6745, 51));
});
VN_OWN Val vn_t6746 = rt_retain(v_1920);
rt_call_top(fn_368_schemeBoxSet, 2, (Val[]){vn_t6744, vn_t6746});
});
{ VN_OWN Val v_1922 = ({
VN_OWN Val vn_t6747 = rt_retain(v_1908);
VN_OWN Val vn_t6748 = rt_retain(v_1914);
rt_call_top(fn_441_registerExhaustCtor, 2, (Val[]){vn_t6747, vn_t6748});
});
Val vn_ta_0 = rt_retain(v_1907);
Val vn_ta_1 = rt_retain(v_1908);
Val vn_ta_2 = rt_retain(v_1909);
Val vn_ta_3 = ({
VN_OWN Val vn_t6749 = rt_retain(v_1910);
VN_OWN Val vn_t6750 = rt_int((int64_t)1LL);
rt_add(vn_t6749, vn_t6750);
});
Val vn_ta_4 = rt_retain(v_1911);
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
if (!vn_t6689) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6685) rt_match_fail();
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
Val fn_441_registerExhaustCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6756 = rt_retain(args[0]);
VN_OWN Val vn_t6757 = rt_retain(args[1]);
int vn_t6758 = 0;
if (!vn_t6758) {
VN_OWN Val v_1923 = rt_retain(vn_t6756);
VN_OWN Val v_1924 = rt_retain(vn_t6757);
vn_t6758 = 1;
{
{ VN_OWN Val v_1925 = ({
VN_OWN Val vn_t6759 = rt_retain(v_1923);
rt_retain(rt_rec_get(vn_t6759, 30));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6760 = get_15_gTyCtors();
VN_OWN Val vn_t6761 = rt_retain(v_1925);
rt_retain(vn_bool(rt_map_has(vn_t6760, vn_t6761)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1926 = ({
VN_OWN Val vn_t6762 = get_15_gTyCtors();
VN_OWN Val vn_t6763 = rt_retain(v_1925);
VN_OWN Val vn_t6764 = rt_int((int64_t)0LL);
rt_map_get(vn_t6762, vn_t6763, vn_t6764);
});
vn_result = ({
VN_OWN Val vn_t6765 = rt_retain(v_1926);
VN_OWN Val vn_t6766 = rt_retain(v_1924);
(rt_array_push(vn_t6765, vn_t6766), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1927 = ({
VN_OWN Val vn_t6767 = rt_retain(g_ctor_0);
rt_array_new(vn_t6767);
});
{ VN_OWN Val v_1928 = ({
VN_OWN Val vn_t6768 = rt_retain(v_1927);
VN_OWN Val vn_t6769 = rt_retain(v_1924);
(rt_array_push(vn_t6768, vn_t6769), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6770 = get_15_gTyCtors();
VN_OWN Val vn_t6771 = rt_retain(v_1925);
VN_OWN Val vn_t6772 = rt_retain(v_1927);
(rt_map_set(vn_t6770, vn_t6771, vn_t6772), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t6758) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_442_finishRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6773 = rt_retain(args[0]);
VN_OWN Val vn_t6774 = rt_retain(args[1]);
int vn_t6775 = 0;
if (!vn_t6775) {
VN_OWN Val v_1929 = rt_retain(vn_t6773);
VN_OWN Val v_1930 = rt_retain(vn_t6774);
vn_t6775 = 1;
{
{
VN_OWN Val vn_t6776 = rt_retain(v_1930);
int vn_t6777 = 0;
if (!vn_t6777) {
if (rt_is_adt(vn_t6776) && rt_adt_tag(vn_t6776) == 120) {
Val vn_t6807 = rt_adt_field(vn_t6776, 0);
Val vn_t6808 = rt_adt_field(vn_t6776, 1);
Val vn_t6809 = rt_adt_field(vn_t6776, 2);
Val vn_t6810 = rt_adt_field(vn_t6776, 3);
Val vn_t6811 = rt_adt_field(vn_t6776, 4);
VN_OWN Val v_1931 = rt_retain(vn_t6807);
VN_OWN Val v_1932 = rt_retain(vn_t6809);
vn_t6777 = 1;
{
{ VN_OWN Val v_1933 = ({
VN_OWN Val vn_t6778 = ({
VN_OWN Val vn_t6779 = rt_retain(v_1929);
rt_retain(rt_rec_get(vn_t6779, 65));
});
VN_OWN Val vn_t6780 = rt_retain(v_1931);
VN_OWN Val vn_t6781 = rt_int((int64_t)0LL);
rt_map_get(vn_t6778, vn_t6780, vn_t6781);
});
{ VN_OWN Val v_1934 = ({
VN_OWN Val vn_t6782 = rt_retain(v_1933);
rt_retain(rt_rec_get(vn_t6782, 59));
});
{ VN_OWN Val v_1935 = ({
VN_OWN Val vn_t6783 = rt_retain(g_ctor_0);
rt_map_new(vn_t6783);
});
{ VN_OWN Val v_1936 = ({
VN_OWN Val vn_t6784 = rt_retain(g_ctor_0);
rt_array_new(vn_t6784);
});
{ VN_OWN Val v_1937 = ({
VN_OWN Val vn_t6785 = rt_retain(v_1934);
VN_OWN Val vn_t6786 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6787 = ({
VN_OWN Val vn_t6788 = rt_retain(v_1934);
rt_array_length(vn_t6788);
});
VN_OWN Val vn_t6789 = rt_retain(v_1935);
VN_OWN Val vn_t6790 = rt_retain(v_1936);
rt_call_top(fn_443_finishRecordParams, 5, (Val[]){vn_t6785, vn_t6786, vn_t6787, vn_t6789, vn_t6790});
});
{ VN_OWN Val v_1938 = ({
VN_OWN Val vn_t6791 = rt_retain(g_ctor_0);
rt_map_new(vn_t6791);
});
{ VN_OWN Val v_1939 = ({
VN_OWN Val vn_t6792 = rt_retain(v_1932);
VN_OWN Val vn_t6793 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6794 = ({
VN_OWN Val vn_t6795 = rt_retain(v_1932);
rt_array_length(vn_t6795);
});
VN_OWN Val vn_t6796 = rt_retain(v_1935);
VN_OWN Val vn_t6797 = rt_retain(v_1938);
rt_call_top(fn_444_finishRecordFields, 5, (Val[]){vn_t6792, vn_t6793, vn_t6794, vn_t6796, vn_t6797});
});
{ VN_OWN Val v_1940 = ({
VN_OWN Val vn_t6798 = rt_retain(v_1938);
VN_OWN Val vn_t6799 = rt_int((int64_t)0LL);
rt_call_top(fn_257_tyRecordId, 2, (Val[]){vn_t6798, vn_t6799});
});
{ VN_OWN Val v_1941 = ({
VN_OWN Val vn_t6800 = rt_retain(v_1933);
rt_retain(rt_rec_get(vn_t6800, 64));
});
{ VN_OWN Val v_1942 = ({
VN_OWN Val vn_t6801 = rt_retain(v_1941);
VN_OWN Val vn_t6802 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6803 = rt_retain(v_1940);
(rt_array_set(vn_t6801, vn_t6802, vn_t6803), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6804 = rt_retain(v_1941);
VN_OWN Val vn_t6805 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6806 = rt_retain(v_1936);
(rt_array_set(vn_t6804, vn_t6805, vn_t6806), rt_retain(g_ctor_0));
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
if (!vn_t6777) {
vn_t6777 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t6777) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6775) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
