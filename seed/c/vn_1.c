#include "vn_split.h"

Val fn_273_rowFlattenInto(Val *env, Val *args) {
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
VN_OWN Val vn_t2272 = rt_retain(args[0]);
VN_OWN Val vn_t2273 = rt_retain(args[1]);
VN_OWN Val vn_t2274 = rt_retain(args[2]);
VN_OWN Val vn_t2275 = rt_retain(args[3]);
int vn_t2276 = 0;
if (!vn_t2276) {
VN_OWN Val v_872 = rt_retain(vn_t2272);
VN_OWN Val v_873 = rt_retain(vn_t2273);
VN_OWN Val v_874 = rt_retain(vn_t2274);
VN_OWN Val v_875 = rt_retain(vn_t2275);
vn_t2276 = 1;
{
{ VN_OWN Val v_876 = ({
VN_OWN Val vn_t2277 = rt_retain(v_872);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t2277});
});
{ VN_OWN Val v_877 = ({
VN_OWN Val vn_t2278 = rt_retain(v_876);
rt_str_from_int(vn_t2278);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2279 = rt_retain(v_875);
VN_OWN Val vn_t2280 = rt_retain(v_877);
rt_retain(vn_bool(rt_map_has(vn_t2279, vn_t2280)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_878 = ({
VN_OWN Val vn_t2281 = rt_retain(v_875);
VN_OWN Val vn_t2282 = rt_retain(v_877);
VN_OWN Val vn_t2283 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2281, vn_t2282, vn_t2283), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_879 = ({
VN_OWN Val vn_t2284 = rt_retain(v_876);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2284});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2285 = rt_retain(v_879);
VN_OWN Val vn_t2286 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t2285, vn_t2286)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_880 = ({
VN_OWN Val vn_t2287 = rt_retain(v_876);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2287});
});
{ VN_OWN Val v_881 = ({
VN_OWN Val vn_t2288 = rt_retain(v_880);
VN_OWN Val vn_t2289 = rt_int((int64_t)1LL);
rt_array_get(vn_t2288, vn_t2289);
});
{ VN_OWN Val v_882 = ({
VN_OWN Val vn_t2290 = rt_retain(v_881);
rt_map_keys(vn_t2290);
});
{ VN_OWN Val v_883 = ({
VN_OWN Val vn_t2291 = rt_retain(v_882);
VN_OWN Val vn_t2292 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2293 = ({
VN_OWN Val vn_t2294 = rt_retain(v_882);
rt_array_length(vn_t2294);
});
VN_OWN Val vn_t2295 = rt_retain(v_873);
rt_call_top(fn_274_rowCopyLabels, 4, (Val[]){vn_t2291, vn_t2292, vn_t2293, vn_t2295});
});
{ VN_OWN Val v_884 = ({
VN_OWN Val vn_t2296 = rt_retain(v_880);
VN_OWN Val vn_t2297 = rt_int((int64_t)2LL);
rt_array_get(vn_t2296, vn_t2297);
});
{ VN_OWN Val v_885 = ({
VN_OWN Val vn_t2298 = rt_retain(v_884);
VN_OWN Val vn_t2299 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2300 = ({
VN_OWN Val vn_t2301 = rt_retain(v_884);
rt_array_length(vn_t2301);
});
VN_OWN Val vn_t2302 = rt_retain(v_873);
VN_OWN Val vn_t2303 = rt_retain(v_874);
VN_OWN Val vn_t2304 = rt_retain(v_875);
rt_call_top(fn_275_rowFlattenTails, 6, (Val[]){vn_t2298, vn_t2299, vn_t2300, vn_t2302, vn_t2303, vn_t2304});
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
VN_OWN Val vn_t2305 = rt_retain(v_879);
VN_OWN Val vn_t2306 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2305, vn_t2306)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2307 = rt_retain(v_879);
VN_OWN Val vn_t2308 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t2307, vn_t2308)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2309 = ({
VN_OWN Val vn_t2311 = rt_retain(v_874);
VN_OWN Val vn_t2312 = rt_retain(v_876);
rt_call_top(fn_276_rowArrayHasId, 2, (Val[]){vn_t2311, vn_t2312});
});
VN_OWN Val vn_t2310 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2309, vn_t2310)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t2313 = rt_retain(v_874);
VN_OWN Val vn_t2314 = rt_retain(v_876);
(rt_array_push(vn_t2313, vn_t2314), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2315 = rt_retain(v_879);
VN_OWN Val vn_t2316 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2315, vn_t2316)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2317 = ({
VN_OWN Val vn_t2318 = rt_str_new("type error: invalid effect row ", 31);
VN_OWN Val vn_t2319 = ({
VN_OWN Val vn_t2320 = rt_retain(v_876);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2320});
});
rt_str_concat(vn_t2318, vn_t2319);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t2317});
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
if (!vn_t2276) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_274_rowCopyLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2321 = rt_retain(args[0]);
VN_OWN Val vn_t2322 = rt_retain(args[1]);
VN_OWN Val vn_t2323 = rt_retain(args[2]);
VN_OWN Val vn_t2324 = rt_retain(args[3]);
int vn_t2325 = 0;
if (!vn_t2325) {
VN_OWN Val v_886 = rt_retain(vn_t2321);
VN_OWN Val v_887 = rt_retain(vn_t2322);
VN_OWN Val v_888 = rt_retain(vn_t2323);
VN_OWN Val v_889 = rt_retain(vn_t2324);
vn_t2325 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2326 = rt_retain(v_887);
VN_OWN Val vn_t2327 = rt_retain(v_888);
rt_retain(vn_bool(rt_ge(vn_t2326, vn_t2327)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_890 = ({
VN_OWN Val vn_t2328 = rt_retain(v_889);
VN_OWN Val vn_t2329 = ({
VN_OWN Val vn_t2330 = rt_retain(v_886);
VN_OWN Val vn_t2331 = rt_retain(v_887);
rt_array_get(vn_t2330, vn_t2331);
});
VN_OWN Val vn_t2332 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2328, vn_t2329, vn_t2332), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_886);
Val vn_ta_1 = ({
VN_OWN Val vn_t2333 = rt_retain(v_887);
VN_OWN Val vn_t2334 = rt_int((int64_t)1LL);
rt_add(vn_t2333, vn_t2334);
});
Val vn_ta_2 = rt_retain(v_888);
Val vn_ta_3 = rt_retain(v_889);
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
if (!vn_t2325) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_275_rowFlattenTails(Val *env, Val *args) {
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
VN_OWN Val vn_t2335 = rt_retain(args[0]);
VN_OWN Val vn_t2336 = rt_retain(args[1]);
VN_OWN Val vn_t2337 = rt_retain(args[2]);
VN_OWN Val vn_t2338 = rt_retain(args[3]);
VN_OWN Val vn_t2339 = rt_retain(args[4]);
VN_OWN Val vn_t2340 = rt_retain(args[5]);
int vn_t2341 = 0;
if (!vn_t2341) {
VN_OWN Val v_891 = rt_retain(vn_t2335);
VN_OWN Val v_892 = rt_retain(vn_t2336);
VN_OWN Val v_893 = rt_retain(vn_t2337);
VN_OWN Val v_894 = rt_retain(vn_t2338);
VN_OWN Val v_895 = rt_retain(vn_t2339);
VN_OWN Val v_896 = rt_retain(vn_t2340);
vn_t2341 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2342 = rt_retain(v_892);
VN_OWN Val vn_t2343 = rt_retain(v_893);
rt_retain(vn_bool(rt_ge(vn_t2342, vn_t2343)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_897 = ({
VN_OWN Val vn_t2344 = ({
VN_OWN Val vn_t2345 = rt_retain(v_891);
VN_OWN Val vn_t2346 = rt_retain(v_892);
rt_array_get(vn_t2345, vn_t2346);
});
VN_OWN Val vn_t2347 = rt_retain(v_894);
VN_OWN Val vn_t2348 = rt_retain(v_895);
VN_OWN Val vn_t2349 = rt_retain(v_896);
rt_call_top(fn_273_rowFlattenInto, 4, (Val[]){vn_t2344, vn_t2347, vn_t2348, vn_t2349});
});
Val vn_ta_0 = rt_retain(v_891);
Val vn_ta_1 = ({
VN_OWN Val vn_t2350 = rt_retain(v_892);
VN_OWN Val vn_t2351 = rt_int((int64_t)1LL);
rt_add(vn_t2350, vn_t2351);
});
Val vn_ta_2 = rt_retain(v_893);
Val vn_ta_3 = rt_retain(v_894);
Val vn_ta_4 = rt_retain(v_895);
Val vn_ta_5 = rt_retain(v_896);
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
if (!vn_t2341) rt_match_fail();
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
Val fn_276_rowArrayHasId(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2352 = rt_retain(args[0]);
VN_OWN Val vn_t2353 = rt_retain(args[1]);
int vn_t2354 = 0;
if (!vn_t2354) {
VN_OWN Val v_898 = rt_retain(vn_t2352);
VN_OWN Val v_899 = rt_retain(vn_t2353);
vn_t2354 = 1;
{
{
VN_OWN Val vn_t2355 = rt_retain(v_898);
VN_OWN Val vn_t2356 = rt_retain(v_899);
VN_OWN Val vn_t2357 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2358 = ({
VN_OWN Val vn_t2359 = rt_retain(v_898);
rt_array_length(vn_t2359);
});
vn_result = rt_tail_make(fn_277_rowArrayHasIdGo, 4, (Val[]){vn_t2355, vn_t2356, vn_t2357, vn_t2358});
}
goto vn_loop_done;

}

}
if (!vn_t2354) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_277_rowArrayHasIdGo(Val *env, Val *args) {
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
VN_OWN Val vn_t2360 = rt_retain(args[0]);
VN_OWN Val vn_t2361 = rt_retain(args[1]);
VN_OWN Val vn_t2362 = rt_retain(args[2]);
VN_OWN Val vn_t2363 = rt_retain(args[3]);
int vn_t2364 = 0;
if (!vn_t2364) {
VN_OWN Val v_900 = rt_retain(vn_t2360);
VN_OWN Val v_901 = rt_retain(vn_t2361);
VN_OWN Val v_902 = rt_retain(vn_t2362);
VN_OWN Val v_903 = rt_retain(vn_t2363);
vn_t2364 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2365 = rt_retain(v_902);
VN_OWN Val vn_t2366 = rt_retain(v_903);
rt_retain(vn_bool(rt_ge(vn_t2365, vn_t2366)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2367 = ({
VN_OWN Val vn_t2369 = rt_retain(v_900);
VN_OWN Val vn_t2370 = rt_retain(v_902);
rt_array_get(vn_t2369, vn_t2370);
});
VN_OWN Val vn_t2368 = rt_retain(v_901);
rt_retain(vn_bool(rt_eq(vn_t2367, vn_t2368)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_900);
Val vn_ta_1 = rt_retain(v_901);
Val vn_ta_2 = ({
VN_OWN Val vn_t2371 = rt_retain(v_902);
VN_OWN Val vn_t2372 = rt_int((int64_t)1LL);
rt_add(vn_t2371, vn_t2372);
});
Val vn_ta_3 = rt_retain(v_903);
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
if (!vn_t2364) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_278_rowSubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2373 = rt_retain(args[0]);
VN_OWN Val vn_t2374 = rt_retain(args[1]);
int vn_t2375 = 0;
if (!vn_t2375) {
VN_OWN Val v_904 = rt_retain(vn_t2373);
VN_OWN Val v_905 = rt_retain(vn_t2374);
vn_t2375 = 1;
{
{ VN_OWN Val v_906 = ({
VN_OWN Val vn_t2376 = rt_retain(v_904);
rt_call_top(fn_272_rowFlatten, 1, (Val[]){vn_t2376});
});
{ VN_OWN Val v_907 = ({
VN_OWN Val vn_t2377 = rt_retain(v_905);
rt_call_top(fn_272_rowFlatten, 1, (Val[]){vn_t2377});
});
{ VN_OWN Val v_908 = ({
VN_OWN Val vn_t2378 = rt_retain(g_ctor_0);
rt_array_new(vn_t2378);
});
{ VN_OWN Val v_909 = ({
VN_OWN Val vn_t2379 = ({
VN_OWN Val vn_t2380 = rt_retain(v_906);
rt_retain(rt_rec_get(vn_t2380, 31));
});
rt_map_keys(vn_t2379);
});
{ VN_OWN Val v_910 = ({
VN_OWN Val vn_t2381 = rt_retain(v_909);
VN_OWN Val vn_t2382 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2383 = ({
VN_OWN Val vn_t2384 = rt_retain(v_909);
rt_array_length(vn_t2384);
});
VN_OWN Val vn_t2385 = ({
VN_OWN Val vn_t2386 = rt_retain(v_907);
rt_retain(rt_rec_get(vn_t2386, 31));
});
VN_OWN Val vn_t2387 = rt_retain(v_908);
rt_call_top(fn_279_rowCollectExtraLabels, 5, (Val[]){vn_t2381, vn_t2382, vn_t2383, vn_t2385, vn_t2387});
});
{ VN_OWN Val v_911 = ({
VN_OWN Val vn_t2388 = rt_retain(g_ctor_0);
rt_array_new(vn_t2388);
});
{ VN_OWN Val v_912 = ({
VN_OWN Val vn_t2389 = ({
VN_OWN Val vn_t2390 = rt_retain(v_906);
rt_retain(rt_rec_get(vn_t2390, 32));
});
VN_OWN Val vn_t2391 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2392 = ({
VN_OWN Val vn_t2393 = ({
VN_OWN Val vn_t2394 = rt_retain(v_906);
rt_retain(rt_rec_get(vn_t2394, 32));
});
rt_array_length(vn_t2393);
});
VN_OWN Val vn_t2395 = ({
VN_OWN Val vn_t2396 = rt_retain(v_907);
rt_retain(rt_rec_get(vn_t2396, 32));
});
VN_OWN Val vn_t2397 = rt_retain(v_911);
rt_call_top(fn_280_rowCollectExtraTails, 5, (Val[]){vn_t2389, vn_t2391, vn_t2392, vn_t2395, vn_t2397});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2398 = ({
VN_OWN Val vn_t2400 = rt_retain(v_908);
rt_array_length(vn_t2400);
});
VN_OWN Val vn_t2399 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2398, vn_t2399)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2401 = ({
VN_OWN Val vn_t2403 = rt_retain(v_911);
rt_array_length(vn_t2403);
});
VN_OWN Val vn_t2402 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2401, vn_t2402)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_913 = ({
VN_OWN Val vn_t2404 = ({
VN_OWN Val vn_t2405 = rt_retain(v_907);
rt_retain(rt_rec_get(vn_t2405, 32));
});
VN_OWN Val vn_t2406 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2407 = ({
VN_OWN Val vn_t2408 = ({
VN_OWN Val vn_t2409 = rt_retain(v_907);
rt_retain(rt_rec_get(vn_t2409, 32));
});
rt_array_length(vn_t2408);
});
rt_call_top(fn_282_rowFindFlexTail, 3, (Val[]){vn_t2404, vn_t2406, vn_t2407});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2410 = rt_retain(v_913);
VN_OWN Val vn_t2411 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t2410, vn_t2411)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_914 = ({
VN_OWN Val vn_t2412 = rt_retain(g_ctor_0);
rt_map_new(vn_t2412);
});
{ VN_OWN Val v_915 = ({
VN_OWN Val vn_t2413 = rt_retain(v_908);
VN_OWN Val vn_t2414 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2415 = ({
VN_OWN Val vn_t2416 = rt_retain(v_908);
rt_array_length(vn_t2416);
});
VN_OWN Val vn_t2417 = rt_retain(v_914);
rt_call_top(fn_281_rowMarkLabels, 4, (Val[]){vn_t2413, vn_t2414, vn_t2415, vn_t2417});
});
{ VN_OWN Val v_916 = ({
VN_OWN Val vn_t2418 = rt_retain(v_914);
VN_OWN Val vn_t2419 = rt_retain(v_911);
rt_call_top(fn_240_tyRowId, 2, (Val[]){vn_t2418, vn_t2419});
});
{ VN_OWN Val v_917 = ({
VN_OWN Val vn_t2420 = rt_retain(v_913);
VN_OWN Val vn_t2421 = rt_retain(v_916);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t2420, vn_t2421});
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
if (!vn_t2375) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_279_rowCollectExtraLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2422 = rt_retain(args[0]);
VN_OWN Val vn_t2423 = rt_retain(args[1]);
VN_OWN Val vn_t2424 = rt_retain(args[2]);
VN_OWN Val vn_t2425 = rt_retain(args[3]);
VN_OWN Val vn_t2426 = rt_retain(args[4]);
int vn_t2427 = 0;
if (!vn_t2427) {
VN_OWN Val v_918 = rt_retain(vn_t2422);
VN_OWN Val v_919 = rt_retain(vn_t2423);
VN_OWN Val v_920 = rt_retain(vn_t2424);
VN_OWN Val v_921 = rt_retain(vn_t2425);
VN_OWN Val v_922 = rt_retain(vn_t2426);
vn_t2427 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2428 = rt_retain(v_919);
VN_OWN Val vn_t2429 = rt_retain(v_920);
rt_retain(vn_bool(rt_ge(vn_t2428, vn_t2429)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_923 = ({
VN_OWN Val vn_t2430 = rt_retain(v_918);
VN_OWN Val vn_t2431 = rt_retain(v_919);
rt_array_get(vn_t2430, vn_t2431);
});
{ VN_OWN Val v_924 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2432 = rt_retain(v_921);
VN_OWN Val vn_t2433 = rt_retain(v_923);
rt_retain(vn_bool(rt_map_has(vn_t2432, vn_t2433)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t2434 = rt_retain(v_922);
VN_OWN Val vn_t2435 = rt_retain(v_923);
(rt_array_push(vn_t2434, vn_t2435), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_918);
Val vn_ta_1 = ({
VN_OWN Val vn_t2436 = rt_retain(v_919);
VN_OWN Val vn_t2437 = rt_int((int64_t)1LL);
rt_add(vn_t2436, vn_t2437);
});
Val vn_ta_2 = rt_retain(v_920);
Val vn_ta_3 = rt_retain(v_921);
Val vn_ta_4 = rt_retain(v_922);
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
if (!vn_t2427) rt_match_fail();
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
Val fn_280_rowCollectExtraTails(Val *env, Val *args) {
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
VN_OWN Val vn_t2438 = rt_retain(args[0]);
VN_OWN Val vn_t2439 = rt_retain(args[1]);
VN_OWN Val vn_t2440 = rt_retain(args[2]);
VN_OWN Val vn_t2441 = rt_retain(args[3]);
VN_OWN Val vn_t2442 = rt_retain(args[4]);
int vn_t2443 = 0;
if (!vn_t2443) {
VN_OWN Val v_925 = rt_retain(vn_t2438);
VN_OWN Val v_926 = rt_retain(vn_t2439);
VN_OWN Val v_927 = rt_retain(vn_t2440);
VN_OWN Val v_928 = rt_retain(vn_t2441);
VN_OWN Val v_929 = rt_retain(vn_t2442);
vn_t2443 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2444 = rt_retain(v_926);
VN_OWN Val vn_t2445 = rt_retain(v_927);
rt_retain(vn_bool(rt_ge(vn_t2444, vn_t2445)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_930 = ({
VN_OWN Val vn_t2446 = ({
VN_OWN Val vn_t2447 = rt_retain(v_925);
VN_OWN Val vn_t2448 = rt_retain(v_926);
rt_array_get(vn_t2447, vn_t2448);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t2446});
});
{ VN_OWN Val v_931 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2449 = ({
VN_OWN Val vn_t2451 = rt_retain(v_928);
VN_OWN Val vn_t2452 = rt_retain(v_930);
rt_call_top(fn_276_rowArrayHasId, 2, (Val[]){vn_t2451, vn_t2452});
});
VN_OWN Val vn_t2450 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2449, vn_t2450)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2453 = ({
VN_OWN Val vn_t2455 = rt_retain(v_930);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2455});
});
VN_OWN Val vn_t2454 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2453, vn_t2454)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_932 = ({
VN_OWN Val vn_t2456 = rt_retain(v_930);
VN_OWN Val vn_t2457 = ({
VN_OWN Val vn_t2458 = rt_retain(g_ctor_0);
rt_call_top(fn_241_tyEmptyRowId, 1, (Val[]){vn_t2458});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t2456, vn_t2457});
});
rt_int((int64_t)0LL);
})) : (({
VN_OWN Val vn_t2459 = rt_retain(v_929);
VN_OWN Val vn_t2460 = rt_retain(v_930);
(rt_array_push(vn_t2459, vn_t2460), rt_retain(g_ctor_0));
}));
}));
});
Val vn_ta_0 = rt_retain(v_925);
Val vn_ta_1 = ({
VN_OWN Val vn_t2461 = rt_retain(v_926);
VN_OWN Val vn_t2462 = rt_int((int64_t)1LL);
rt_add(vn_t2461, vn_t2462);
});
Val vn_ta_2 = rt_retain(v_927);
Val vn_ta_3 = rt_retain(v_928);
Val vn_ta_4 = rt_retain(v_929);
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
if (!vn_t2443) rt_match_fail();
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
Val fn_281_rowMarkLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t2463 = rt_retain(args[0]);
VN_OWN Val vn_t2464 = rt_retain(args[1]);
VN_OWN Val vn_t2465 = rt_retain(args[2]);
VN_OWN Val vn_t2466 = rt_retain(args[3]);
int vn_t2467 = 0;
if (!vn_t2467) {
VN_OWN Val v_933 = rt_retain(vn_t2463);
VN_OWN Val v_934 = rt_retain(vn_t2464);
VN_OWN Val v_935 = rt_retain(vn_t2465);
VN_OWN Val v_936 = rt_retain(vn_t2466);
vn_t2467 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2468 = rt_retain(v_934);
VN_OWN Val vn_t2469 = rt_retain(v_935);
rt_retain(vn_bool(rt_ge(vn_t2468, vn_t2469)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_937 = ({
VN_OWN Val vn_t2470 = rt_retain(v_936);
VN_OWN Val vn_t2471 = ({
VN_OWN Val vn_t2472 = rt_retain(v_933);
VN_OWN Val vn_t2473 = rt_retain(v_934);
rt_array_get(vn_t2472, vn_t2473);
});
VN_OWN Val vn_t2474 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2470, vn_t2471, vn_t2474), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_933);
Val vn_ta_1 = ({
VN_OWN Val vn_t2475 = rt_retain(v_934);
VN_OWN Val vn_t2476 = rt_int((int64_t)1LL);
rt_add(vn_t2475, vn_t2476);
});
Val vn_ta_2 = rt_retain(v_935);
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
if (!vn_t2467) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_282_rowFindFlexTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2477 = rt_retain(args[0]);
VN_OWN Val vn_t2478 = rt_retain(args[1]);
VN_OWN Val vn_t2479 = rt_retain(args[2]);
int vn_t2480 = 0;
if (!vn_t2480) {
VN_OWN Val v_938 = rt_retain(vn_t2477);
VN_OWN Val v_939 = rt_retain(vn_t2478);
VN_OWN Val v_940 = rt_retain(vn_t2479);
vn_t2480 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2481 = rt_retain(v_939);
VN_OWN Val vn_t2482 = rt_retain(v_940);
rt_retain(vn_bool(rt_ge(vn_t2481, vn_t2482)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2483 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2484 = rt_int((int64_t)1LL);
rt_sub(vn_t2483, vn_t2484);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_941 = ({
VN_OWN Val vn_t2485 = ({
VN_OWN Val vn_t2486 = rt_retain(v_938);
VN_OWN Val vn_t2487 = rt_retain(v_939);
rt_array_get(vn_t2486, vn_t2487);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t2485});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2488 = ({
VN_OWN Val vn_t2490 = rt_retain(v_941);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2490});
});
VN_OWN Val vn_t2489 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2488, vn_t2489)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_941);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_938);
Val vn_ta_1 = ({
VN_OWN Val vn_t2491 = rt_retain(v_939);
VN_OWN Val vn_t2492 = rt_int((int64_t)1LL);
rt_add(vn_t2491, vn_t2492);
});
Val vn_ta_2 = rt_retain(v_940);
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
if (!vn_t2480) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_283_tyUnifyRows(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2493 = rt_retain(args[0]);
VN_OWN Val vn_t2494 = rt_retain(args[1]);
int vn_t2495 = 0;
if (!vn_t2495) {
VN_OWN Val v_942 = rt_retain(vn_t2493);
VN_OWN Val v_943 = rt_retain(vn_t2494);
vn_t2495 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2496 = ({
VN_OWN Val vn_t2498 = rt_retain(v_942);
VN_OWN Val vn_t2499 = rt_retain(v_943);
rt_call_top(fn_278_rowSubsume, 2, (Val[]){vn_t2498, vn_t2499});
});
VN_OWN Val vn_t2497 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2496, vn_t2497)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2500 = rt_retain(v_943);
VN_OWN Val vn_t2501 = rt_retain(v_942);
vn_result = rt_tail_make(fn_278_rowSubsume, 2, (Val[]){vn_t2500, vn_t2501});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t2495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_284_tyPlusType(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2502 = rt_retain(args[0]);
VN_OWN Val vn_t2503 = rt_retain(args[1]);
int vn_t2504 = 0;
if (!vn_t2504) {
VN_OWN Val v_944 = rt_retain(vn_t2502);
VN_OWN Val v_945 = rt_retain(vn_t2503);
vn_t2504 = 1;
{
{ VN_OWN Val v_946 = ({
VN_OWN Val vn_t2505 = rt_retain(v_944);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2505});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2506 = ({
VN_OWN Val vn_t2508 = rt_retain(v_946);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2508});
});
VN_OWN Val vn_t2507 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t2506, vn_t2507)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_947 = ({
VN_OWN Val vn_t2509 = rt_retain(v_946);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2509});
});
{ VN_OWN Val v_948 = ({
VN_OWN Val vn_t2510 = ({
VN_OWN Val vn_t2511 = rt_retain(v_947);
VN_OWN Val vn_t2512 = rt_int((int64_t)1LL);
rt_array_get(vn_t2511, vn_t2512);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t2510});
});
{ VN_OWN Val v_949 = ({
VN_OWN Val vn_t2513 = rt_retain(v_947);
VN_OWN Val vn_t2514 = rt_int((int64_t)2LL);
rt_array_get(vn_t2513, vn_t2514);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2515 = rt_retain(v_948);
VN_OWN Val vn_t2516 = rt_str_new("Zero", 4);
rt_retain(vn_bool(rt_eq(vn_t2515, vn_t2516)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2517 = rt_retain(v_945);
vn_result = rt_tail_make(fn_285_tyNormalize, 1, (Val[]){vn_t2517});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2518 = rt_retain(v_948);
VN_OWN Val vn_t2519 = rt_str_new("Succ", 4);
rt_retain(vn_bool(rt_eq(vn_t2518, vn_t2519)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2520 = ({
VN_OWN Val vn_t2522 = rt_retain(v_949);
rt_array_length(vn_t2522);
});
VN_OWN Val vn_t2521 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2520, vn_t2521)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2523 = ({
VN_OWN Val vn_t2524 = rt_retain(v_947);
VN_OWN Val vn_t2525 = rt_int((int64_t)1LL);
rt_array_get(vn_t2524, vn_t2525);
});
VN_OWN Val vn_t2526 = ({
VN_OWN Val vn_t2527 = ({
VN_OWN Val vn_t2528 = ({
VN_OWN Val vn_t2529 = rt_retain(v_949);
VN_OWN Val vn_t2530 = rt_int((int64_t)0LL);
rt_array_get(vn_t2529, vn_t2530);
});
VN_OWN Val vn_t2531 = rt_retain(v_945);
rt_call_top(fn_284_tyPlusType, 2, (Val[]){vn_t2528, vn_t2531});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t2527});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t2523, vn_t2526});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2532 = rt_str_new("Plus", 4);
VN_OWN Val vn_t2533 = ({
VN_OWN Val vn_t2534 = rt_retain(v_946);
VN_OWN Val vn_t2535 = ({
VN_OWN Val vn_t2536 = rt_retain(v_945);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2536});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t2534, vn_t2535});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t2532, vn_t2533});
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
VN_OWN Val vn_t2537 = rt_str_new("Plus", 4);
VN_OWN Val vn_t2538 = ({
VN_OWN Val vn_t2539 = rt_retain(v_946);
VN_OWN Val vn_t2540 = ({
VN_OWN Val vn_t2541 = rt_retain(v_945);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2541});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t2539, vn_t2540});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t2537, vn_t2538});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t2504) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_285_tyNormalize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2542 = rt_retain(args[0]);
int vn_t2543 = 0;
if (!vn_t2543) {
VN_OWN Val v_950 = rt_retain(vn_t2542);
vn_t2543 = 1;
{
{ VN_OWN Val v_951 = ({
VN_OWN Val vn_t2544 = rt_retain(v_950);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t2544});
});
{ VN_OWN Val v_952 = ({
VN_OWN Val vn_t2545 = rt_retain(v_951);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2545});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2546 = rt_retain(v_952);
VN_OWN Val vn_t2547 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2546, vn_t2547)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_953 = ({
VN_OWN Val vn_t2548 = rt_retain(v_951);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2548});
});
{ VN_OWN Val v_954 = ({
VN_OWN Val vn_t2549 = ({
VN_OWN Val vn_t2550 = rt_retain(v_953);
VN_OWN Val vn_t2551 = rt_int((int64_t)1LL);
rt_array_get(vn_t2550, vn_t2551);
});
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2549});
});
{ VN_OWN Val v_955 = ({
VN_OWN Val vn_t2552 = ({
VN_OWN Val vn_t2553 = rt_retain(v_953);
VN_OWN Val vn_t2554 = rt_int((int64_t)2LL);
rt_array_get(vn_t2553, vn_t2554);
});
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2552});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2555 = ({
VN_OWN Val vn_t2557 = rt_retain(v_954);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2557});
});
VN_OWN Val vn_t2556 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2555, vn_t2556)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_956 = ({
VN_OWN Val vn_t2558 = rt_retain(v_954);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2558});
});
{ VN_OWN Val v_957 = ({
VN_OWN Val vn_t2559 = rt_retain(v_956);
VN_OWN Val vn_t2560 = rt_int((int64_t)2LL);
rt_array_get(vn_t2559, vn_t2560);
});
{ VN_OWN Val v_958 = ({
VN_OWN Val vn_t2561 = rt_retain(g_ctor_0);
rt_array_new(vn_t2561);
});
{ VN_OWN Val v_959 = ({
VN_OWN Val vn_t2562 = rt_retain(v_957);
VN_OWN Val vn_t2563 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2564 = ({
VN_OWN Val vn_t2565 = rt_retain(v_957);
rt_array_length(vn_t2565);
});
VN_OWN Val vn_t2566 = rt_retain(v_958);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t2562, vn_t2563, vn_t2564, vn_t2566});
});
{ VN_OWN Val v_960 = ({
VN_OWN Val vn_t2567 = rt_retain(v_958);
VN_OWN Val vn_t2568 = rt_retain(v_955);
(rt_array_push(vn_t2567, vn_t2568), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t2569 = ({
VN_OWN Val vn_t2570 = rt_retain(v_956);
VN_OWN Val vn_t2571 = rt_int((int64_t)1LL);
rt_array_get(vn_t2570, vn_t2571);
});
VN_OWN Val vn_t2572 = rt_retain(v_958);
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t2569, vn_t2572});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_961 = ({
VN_OWN Val vn_t2573 = rt_retain(v_954);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2573});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2574 = rt_retain(v_961);
VN_OWN Val vn_t2575 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2574, vn_t2575)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2576 = rt_retain(v_961);
VN_OWN Val vn_t2577 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t2576, vn_t2577)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_962 = ({
VN_OWN Val vn_t2578 = rt_retain(v_951);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2578});
});
{ VN_OWN Val v_963 = ({
VN_OWN Val vn_t2579 = rt_retain(v_962);
VN_OWN Val vn_t2580 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2581 = rt_retain(v_954);
(rt_array_set(vn_t2579, vn_t2580, vn_t2581), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_964 = ({
VN_OWN Val vn_t2582 = rt_retain(v_962);
VN_OWN Val vn_t2583 = rt_int((int64_t)2LL);
VN_OWN Val vn_t2584 = rt_retain(v_955);
(rt_array_set(vn_t2582, vn_t2583, vn_t2584), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_951);
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t2585 = rt_retain(v_954);
VN_OWN Val vn_t2586 = rt_retain(v_955);
vn_result = rt_tail_make(fn_237_tyAppId, 2, (Val[]){vn_t2585, vn_t2586});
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
VN_OWN Val vn_t2587 = rt_retain(v_952);
VN_OWN Val vn_t2588 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t2587, vn_t2588)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_965 = ({
VN_OWN Val vn_t2589 = rt_retain(v_951);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2589});
});
{ VN_OWN Val v_966 = ({
VN_OWN Val vn_t2590 = ({
VN_OWN Val vn_t2591 = rt_retain(v_965);
VN_OWN Val vn_t2592 = rt_int((int64_t)1LL);
rt_array_get(vn_t2591, vn_t2592);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t2590});
});
{ VN_OWN Val v_967 = ({
VN_OWN Val vn_t2593 = rt_retain(v_965);
VN_OWN Val vn_t2594 = rt_int((int64_t)2LL);
rt_array_get(vn_t2593, vn_t2594);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2595 = rt_retain(v_966);
VN_OWN Val vn_t2596 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t2595, vn_t2596)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2597 = ({
VN_OWN Val vn_t2599 = rt_retain(v_967);
rt_array_length(vn_t2599);
});
VN_OWN Val vn_t2598 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t2597, vn_t2598)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2600 = ({
VN_OWN Val vn_t2601 = ({
VN_OWN Val vn_t2602 = rt_retain(v_967);
VN_OWN Val vn_t2603 = rt_int((int64_t)0LL);
rt_array_get(vn_t2602, vn_t2603);
});
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2601});
});
VN_OWN Val vn_t2604 = ({
VN_OWN Val vn_t2605 = ({
VN_OWN Val vn_t2606 = rt_retain(v_967);
VN_OWN Val vn_t2607 = rt_int((int64_t)1LL);
rt_array_get(vn_t2606, vn_t2607);
});
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2605});
});
vn_result = rt_tail_make(fn_284_tyPlusType, 2, (Val[]){vn_t2600, vn_t2604});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_951);
goto vn_loop_done;

}
}

}

}

}

} else {
vn_result = rt_retain(v_951);
goto vn_loop_done;

}
}

}
}

}

}

}

}
if (!vn_t2543) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_286_isIntNatTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2608 = rt_retain(args[0]);
VN_OWN Val vn_t2609 = rt_retain(args[1]);
int vn_t2610 = 0;
if (!vn_t2610) {
VN_OWN Val v_968 = rt_retain(vn_t2608);
VN_OWN Val v_969 = rt_retain(vn_t2609);
vn_t2610 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2611 = ({
VN_OWN Val vn_t2613 = rt_retain(v_968);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2613});
});
VN_OWN Val vn_t2612 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2611, vn_t2612)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2614 = ({
VN_OWN Val vn_t2616 = rt_retain(v_969);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2616});
});
VN_OWN Val vn_t2615 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2614, vn_t2615)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_970 = ({
VN_OWN Val vn_t2617 = ({
VN_OWN Val vn_t2618 = ({
VN_OWN Val vn_t2619 = rt_retain(v_968);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2619});
});
VN_OWN Val vn_t2620 = rt_int((int64_t)1LL);
rt_array_get(vn_t2618, vn_t2620);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t2617});
});
{ VN_OWN Val v_971 = ({
VN_OWN Val vn_t2621 = ({
VN_OWN Val vn_t2622 = ({
VN_OWN Val vn_t2623 = rt_retain(v_969);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2623});
});
VN_OWN Val vn_t2624 = rt_int((int64_t)1LL);
rt_array_get(vn_t2622, vn_t2624);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t2621});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2625 = rt_retain(v_970);
VN_OWN Val vn_t2626 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t2625, vn_t2626)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2627 = rt_retain(v_971);
VN_OWN Val vn_t2628 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t2627, vn_t2628)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2629 = rt_retain(v_970);
VN_OWN Val vn_t2630 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t2629, vn_t2630)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2631 = rt_retain(v_971);
VN_OWN Val vn_t2632 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t2631, vn_t2632)));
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
if (!vn_t2610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_287_isListVecTyCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2633 = rt_retain(args[0]);
VN_OWN Val vn_t2634 = rt_retain(args[1]);
int vn_t2635 = 0;
if (!vn_t2635) {
VN_OWN Val v_972 = rt_retain(vn_t2633);
VN_OWN Val v_973 = rt_retain(vn_t2634);
vn_t2635 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2636 = ({
VN_OWN Val vn_t2638 = rt_retain(v_972);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2638});
});
VN_OWN Val vn_t2637 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2636, vn_t2637)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2639 = ({
VN_OWN Val vn_t2641 = rt_retain(v_972);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2641});
});
VN_OWN Val vn_t2640 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_ne(vn_t2639, vn_t2640)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2642 = ({
VN_OWN Val vn_t2644 = rt_retain(v_973);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2644});
});
VN_OWN Val vn_t2643 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t2642, vn_t2643)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2645 = ({
VN_OWN Val vn_t2647 = rt_retain(v_973);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2647});
});
VN_OWN Val vn_t2646 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_ne(vn_t2645, vn_t2646)));
})) : rt_retain(g_ctor_1);
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_974 = ({
VN_OWN Val vn_t2648 = ({
VN_OWN Val vn_t2649 = ({
VN_OWN Val vn_t2650 = rt_retain(v_972);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2650});
});
VN_OWN Val vn_t2651 = rt_int((int64_t)1LL);
rt_array_get(vn_t2649, vn_t2651);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t2648});
});
{ VN_OWN Val v_975 = ({
VN_OWN Val vn_t2652 = ({
VN_OWN Val vn_t2653 = ({
VN_OWN Val vn_t2654 = rt_retain(v_973);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2654});
});
VN_OWN Val vn_t2655 = rt_int((int64_t)1LL);
rt_array_get(vn_t2653, vn_t2655);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t2652});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2656 = rt_retain(v_974);
VN_OWN Val vn_t2657 = rt_str_new("List", 4);
rt_retain(vn_bool(rt_eq(vn_t2656, vn_t2657)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2658 = rt_retain(v_975);
VN_OWN Val vn_t2659 = rt_str_new("Vec", 3);
rt_retain(vn_bool(rt_eq(vn_t2658, vn_t2659)));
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
if (!vn_t2635) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_288_tySubsume(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2660 = rt_retain(args[0]);
VN_OWN Val vn_t2661 = rt_retain(args[1]);
int vn_t2662 = 0;
if (!vn_t2662) {
VN_OWN Val v_976 = rt_retain(vn_t2660);
VN_OWN Val v_977 = rt_retain(vn_t2661);
vn_t2662 = 1;
{
{ VN_OWN Val v_978 = ({
VN_OWN Val vn_t2663 = rt_retain(v_976);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2663});
});
{ VN_OWN Val v_979 = ({
VN_OWN Val vn_t2664 = rt_retain(v_977);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2664});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2665 = rt_retain(v_978);
VN_OWN Val vn_t2666 = rt_retain(v_979);
rt_retain(vn_bool(rt_eq(vn_t2665, vn_t2666)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_980 = ({
VN_OWN Val vn_t2667 = rt_retain(v_978);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2667});
});
{ VN_OWN Val v_981 = ({
VN_OWN Val vn_t2668 = rt_retain(v_979);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2668});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2669 = rt_retain(v_980);
VN_OWN Val vn_t2670 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2669, vn_t2670)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2671 = rt_retain(v_981);
VN_OWN Val vn_t2672 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2671, vn_t2672)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2673 = ({
VN_OWN Val vn_t2675 = rt_retain(v_978);
VN_OWN Val vn_t2676 = rt_retain(v_979);
rt_call_top(fn_286_isIntNatTyCon, 2, (Val[]){vn_t2675, vn_t2676});
});
VN_OWN Val vn_t2674 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2673, vn_t2674)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2677 = ({
VN_OWN Val vn_t2679 = rt_retain(v_978);
VN_OWN Val vn_t2680 = rt_retain(v_979);
rt_call_top(fn_287_isListVecTyCon, 2, (Val[]){vn_t2679, vn_t2680});
});
VN_OWN Val vn_t2678 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2677, vn_t2678)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2681 = rt_retain(v_980);
VN_OWN Val vn_t2682 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t2681, vn_t2682)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2683 = rt_retain(v_981);
VN_OWN Val vn_t2684 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t2683, vn_t2684)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_982 = ({
VN_OWN Val vn_t2685 = rt_retain(v_978);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2685});
});
{ VN_OWN Val v_983 = ({
VN_OWN Val vn_t2686 = rt_retain(v_979);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2686});
});
{ VN_OWN Val v_984 = ({
VN_OWN Val vn_t2687 = ({
VN_OWN Val vn_t2688 = rt_retain(v_982);
VN_OWN Val vn_t2689 = rt_int((int64_t)1LL);
rt_array_get(vn_t2688, vn_t2689);
});
VN_OWN Val vn_t2690 = ({
VN_OWN Val vn_t2691 = rt_retain(v_983);
VN_OWN Val vn_t2692 = rt_int((int64_t)1LL);
rt_array_get(vn_t2691, vn_t2692);
});
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t2687, vn_t2690});
});
{ VN_OWN Val v_985 = ({
VN_OWN Val vn_t2693 = ({
VN_OWN Val vn_t2694 = rt_retain(v_982);
VN_OWN Val vn_t2695 = rt_int((int64_t)2LL);
rt_array_get(vn_t2694, vn_t2695);
});
VN_OWN Val vn_t2696 = ({
VN_OWN Val vn_t2697 = rt_retain(v_983);
VN_OWN Val vn_t2698 = rt_int((int64_t)2LL);
rt_array_get(vn_t2697, vn_t2698);
});
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t2693, vn_t2696});
});
{ VN_OWN Val v_986 = ({
VN_OWN Val vn_t2699 = ({
VN_OWN Val vn_t2700 = rt_retain(v_982);
VN_OWN Val vn_t2701 = rt_int((int64_t)3LL);
rt_array_get(vn_t2700, vn_t2701);
});
VN_OWN Val vn_t2702 = ({
VN_OWN Val vn_t2703 = rt_retain(v_983);
VN_OWN Val vn_t2704 = rt_int((int64_t)3LL);
rt_array_get(vn_t2703, vn_t2704);
});
rt_call_top(fn_278_rowSubsume, 2, (Val[]){vn_t2699, vn_t2702});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2705 = rt_retain(v_986);
VN_OWN Val vn_t2706 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2705, vn_t2706)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2707 = rt_retain(v_978);
VN_OWN Val vn_t2708 = rt_retain(v_979);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2707, vn_t2708});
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
VN_OWN Val vn_t2709 = rt_retain(v_978);
VN_OWN Val vn_t2710 = rt_retain(v_979);
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t2709, vn_t2710});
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
if (!vn_t2662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_289_tyUnify(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2711 = rt_retain(args[0]);
VN_OWN Val vn_t2712 = rt_retain(args[1]);
int vn_t2713 = 0;
if (!vn_t2713) {
VN_OWN Val v_987 = rt_retain(vn_t2711);
VN_OWN Val v_988 = rt_retain(vn_t2712);
vn_t2713 = 1;
{
{ VN_OWN Val v_989 = ({
VN_OWN Val vn_t2714 = rt_retain(v_987);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2714});
});
{ VN_OWN Val v_990 = ({
VN_OWN Val vn_t2715 = rt_retain(v_988);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t2715});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2716 = rt_retain(v_989);
VN_OWN Val vn_t2717 = rt_retain(v_990);
rt_retain(vn_bool(rt_eq(vn_t2716, vn_t2717)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_991 = ({
VN_OWN Val vn_t2718 = rt_retain(v_989);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2718});
});
{ VN_OWN Val v_992 = ({
VN_OWN Val vn_t2719 = rt_retain(v_990);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t2719});
});
{ VN_OWN Val v_993 = ({
VN_OWN Val vn_t2720 = rt_retain(v_991);
VN_OWN Val vn_t2721 = rt_int((int64_t)0LL);
rt_array_get(vn_t2720, vn_t2721);
});
{ VN_OWN Val v_994 = ({
VN_OWN Val vn_t2722 = rt_retain(v_992);
VN_OWN Val vn_t2723 = rt_int((int64_t)0LL);
rt_array_get(vn_t2722, vn_t2723);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2724 = rt_retain(v_993);
VN_OWN Val vn_t2725 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2724, vn_t2725)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2726 = rt_retain(v_994);
VN_OWN Val vn_t2727 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t2726, vn_t2727)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2728 = ({
VN_OWN Val vn_t2730 = rt_retain(v_989);
VN_OWN Val vn_t2731 = rt_retain(v_990);
rt_call_top(fn_286_isIntNatTyCon, 2, (Val[]){vn_t2730, vn_t2731});
});
VN_OWN Val vn_t2729 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2728, vn_t2729)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2732 = ({
VN_OWN Val vn_t2734 = rt_retain(v_989);
VN_OWN Val vn_t2735 = rt_retain(v_990);
rt_call_top(fn_287_isListVecTyCon, 2, (Val[]){vn_t2734, vn_t2735});
});
VN_OWN Val vn_t2733 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2732, vn_t2733)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2736 = rt_retain(v_993);
VN_OWN Val vn_t2737 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2736, vn_t2737)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_995 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2738 = ({
VN_OWN Val vn_t2740 = rt_retain(v_989);
VN_OWN Val vn_t2741 = rt_retain(v_990);
rt_call_top(fn_267_tyOccurs, 2, (Val[]){vn_t2740, vn_t2741});
});
VN_OWN Val vn_t2739 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2738, vn_t2739)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2742 = ({
VN_OWN Val vn_t2743 = ({
VN_OWN Val vn_t2745 = ({
VN_OWN Val vn_t2747 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2748 = ({
VN_OWN Val vn_t2749 = rt_retain(v_989);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2749});
});
rt_str_concat(vn_t2747, vn_t2748);
});
VN_OWN Val vn_t2746 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2745, vn_t2746);
});
VN_OWN Val vn_t2744 = ({
VN_OWN Val vn_t2750 = rt_retain(v_990);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2750});
});
rt_str_concat(vn_t2743, vn_t2744);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t2742});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_996 = ({
VN_OWN Val vn_t2751 = rt_retain(v_989);
VN_OWN Val vn_t2752 = rt_retain(v_990);
rt_call_top(fn_221_checkLitBind, 2, (Val[]){vn_t2751, vn_t2752});
});
{ VN_OWN Val v_997 = ({
VN_OWN Val vn_t2753 = rt_retain(v_989);
VN_OWN Val vn_t2754 = rt_retain(v_990);
rt_call_top(fn_290_transferSpecLitMark, 2, (Val[]){vn_t2753, vn_t2754});
});
vn_result = ({
VN_OWN Val vn_t2755 = rt_retain(v_991);
VN_OWN Val vn_t2756 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2757 = rt_retain(v_990);
(rt_array_set(vn_t2755, vn_t2756, vn_t2757), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2758 = rt_retain(v_994);
VN_OWN Val vn_t2759 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2758, vn_t2759)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_998 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t2760 = ({
VN_OWN Val vn_t2762 = rt_retain(v_990);
VN_OWN Val vn_t2763 = rt_retain(v_989);
rt_call_top(fn_267_tyOccurs, 2, (Val[]){vn_t2762, vn_t2763});
});
VN_OWN Val vn_t2761 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t2760, vn_t2761)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t2764 = ({
VN_OWN Val vn_t2765 = ({
VN_OWN Val vn_t2767 = ({
VN_OWN Val vn_t2769 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t2770 = ({
VN_OWN Val vn_t2771 = rt_retain(v_990);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2771});
});
rt_str_concat(vn_t2769, vn_t2770);
});
VN_OWN Val vn_t2768 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t2767, vn_t2768);
});
VN_OWN Val vn_t2766 = ({
VN_OWN Val vn_t2772 = rt_retain(v_989);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2772});
});
rt_str_concat(vn_t2765, vn_t2766);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t2764});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_999 = ({
VN_OWN Val vn_t2773 = rt_retain(v_990);
VN_OWN Val vn_t2774 = rt_retain(v_989);
rt_call_top(fn_221_checkLitBind, 2, (Val[]){vn_t2773, vn_t2774});
});
{ VN_OWN Val v_1000 = ({
VN_OWN Val vn_t2775 = rt_retain(v_990);
VN_OWN Val vn_t2776 = rt_retain(v_989);
rt_call_top(fn_290_transferSpecLitMark, 2, (Val[]){vn_t2775, vn_t2776});
});
vn_result = ({
VN_OWN Val vn_t2777 = rt_retain(v_992);
VN_OWN Val vn_t2778 = rt_int((int64_t)1LL);
VN_OWN Val vn_t2779 = rt_retain(v_989);
(rt_array_set(vn_t2777, vn_t2778, vn_t2779), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2780 = rt_retain(v_993);
VN_OWN Val vn_t2781 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2780, vn_t2781)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2782 = rt_retain(v_994);
VN_OWN Val vn_t2783 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2782, vn_t2783)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1001 = ({
VN_OWN Val vn_t2784 = ({
VN_OWN Val vn_t2785 = rt_retain(v_991);
VN_OWN Val vn_t2786 = rt_int((int64_t)1LL);
rt_array_get(vn_t2785, vn_t2786);
});
VN_OWN Val vn_t2787 = ({
VN_OWN Val vn_t2788 = rt_retain(v_992);
VN_OWN Val vn_t2789 = rt_int((int64_t)1LL);
rt_array_get(vn_t2788, vn_t2789);
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t2784, vn_t2787});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t2790 = rt_retain(v_991);
VN_OWN Val vn_t2791 = rt_int((int64_t)2LL);
rt_array_get(vn_t2790, vn_t2791);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t2792 = rt_retain(v_992);
VN_OWN Val vn_t2793 = rt_int((int64_t)2LL);
rt_array_get(vn_t2792, vn_t2793);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2794 = rt_retain(v_993);
VN_OWN Val vn_t2795 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2794, vn_t2795)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2796 = rt_retain(v_994);
VN_OWN Val vn_t2797 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2796, vn_t2797)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2798 = rt_retain(v_989);
VN_OWN Val vn_t2799 = rt_retain(v_991);
VN_OWN Val vn_t2800 = rt_retain(v_990);
VN_OWN Val vn_t2801 = rt_retain(v_992);
vn_result = rt_tail_make(fn_292_unifyTyAppTyCon, 4, (Val[]){vn_t2798, vn_t2799, vn_t2800, vn_t2801});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2802 = rt_retain(v_993);
VN_OWN Val vn_t2803 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2802, vn_t2803)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2804 = rt_retain(v_994);
VN_OWN Val vn_t2805 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t2804, vn_t2805)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2806 = rt_retain(v_990);
VN_OWN Val vn_t2807 = rt_retain(v_992);
VN_OWN Val vn_t2808 = rt_retain(v_989);
VN_OWN Val vn_t2809 = rt_retain(v_991);
vn_result = rt_tail_make(fn_292_unifyTyAppTyCon, 4, (Val[]){vn_t2806, vn_t2807, vn_t2808, vn_t2809});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2810 = rt_retain(v_993);
VN_OWN Val vn_t2811 = rt_retain(v_994);
rt_retain(vn_bool(rt_ne(vn_t2810, vn_t2811)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2812 = rt_retain(v_989);
VN_OWN Val vn_t2813 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2812, vn_t2813});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2814 = rt_retain(v_993);
VN_OWN Val vn_t2815 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t2814, vn_t2815)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2816 = rt_retain(v_989);
VN_OWN Val vn_t2817 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2816, vn_t2817});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2818 = rt_retain(v_993);
VN_OWN Val vn_t2819 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2818, vn_t2819)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t2820 = rt_retain(v_994);
VN_OWN Val vn_t2821 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2820, vn_t2821)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1002 = ({
VN_OWN Val vn_t2822 = rt_retain(v_991);
VN_OWN Val vn_t2823 = rt_int((int64_t)1LL);
rt_array_get(vn_t2822, vn_t2823);
});
{ VN_OWN Val v_1003 = ({
VN_OWN Val vn_t2824 = rt_retain(v_992);
VN_OWN Val vn_t2825 = rt_int((int64_t)1LL);
rt_array_get(vn_t2824, vn_t2825);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2826 = rt_retain(v_1002);
VN_OWN Val vn_t2827 = rt_retain(v_1003);
rt_retain(vn_bool(rt_ne(vn_t2826, vn_t2827)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2828 = rt_retain(v_989);
VN_OWN Val vn_t2829 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2828, vn_t2829});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1004 = ({
VN_OWN Val vn_t2830 = rt_retain(v_991);
VN_OWN Val vn_t2831 = rt_int((int64_t)2LL);
rt_array_get(vn_t2830, vn_t2831);
});
{ VN_OWN Val v_1005 = ({
VN_OWN Val vn_t2832 = rt_retain(v_992);
VN_OWN Val vn_t2833 = rt_int((int64_t)2LL);
rt_array_get(vn_t2832, vn_t2833);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t2834 = ({
VN_OWN Val vn_t2836 = rt_retain(v_1004);
rt_array_length(vn_t2836);
});
VN_OWN Val vn_t2835 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2834, vn_t2835)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t2837 = ({
VN_OWN Val vn_t2839 = rt_retain(v_1005);
rt_array_length(vn_t2839);
});
VN_OWN Val vn_t2838 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t2837, vn_t2838)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2840 = ({
VN_OWN Val vn_t2842 = rt_retain(v_1004);
rt_array_length(vn_t2842);
});
VN_OWN Val vn_t2841 = ({
VN_OWN Val vn_t2843 = rt_retain(v_1005);
rt_array_length(vn_t2843);
});
rt_retain(vn_bool(rt_ne(vn_t2840, vn_t2841)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2844 = rt_retain(v_989);
VN_OWN Val vn_t2845 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2844, vn_t2845});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2846 = rt_retain(v_1004);
VN_OWN Val vn_t2847 = rt_retain(v_1005);
VN_OWN Val vn_t2848 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2849 = ({
VN_OWN Val vn_t2850 = rt_retain(v_1004);
rt_array_length(vn_t2850);
});
vn_result = rt_tail_make(fn_291_tyUnifyLists, 4, (Val[]){vn_t2846, vn_t2847, vn_t2848, vn_t2849});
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
VN_OWN Val vn_t2851 = rt_retain(v_993);
VN_OWN Val vn_t2852 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t2851, vn_t2852)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1006 = ({
VN_OWN Val vn_t2853 = rt_retain(v_991);
VN_OWN Val vn_t2854 = rt_int((int64_t)1LL);
rt_array_get(vn_t2853, vn_t2854);
});
{ VN_OWN Val v_1007 = ({
VN_OWN Val vn_t2855 = rt_retain(v_992);
VN_OWN Val vn_t2856 = rt_int((int64_t)1LL);
rt_array_get(vn_t2855, vn_t2856);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2857 = rt_retain(v_1006);
VN_OWN Val vn_t2858 = rt_retain(v_1007);
rt_retain(vn_bool(rt_ne(vn_t2857, vn_t2858)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2859 = rt_retain(v_989);
VN_OWN Val vn_t2860 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2859, vn_t2860});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2861 = ({
VN_OWN Val vn_t2862 = rt_retain(v_991);
VN_OWN Val vn_t2863 = rt_int((int64_t)2LL);
rt_array_get(vn_t2862, vn_t2863);
});
VN_OWN Val vn_t2864 = ({
VN_OWN Val vn_t2865 = rt_retain(v_992);
VN_OWN Val vn_t2866 = rt_int((int64_t)2LL);
rt_array_get(vn_t2865, vn_t2866);
});
VN_OWN Val vn_t2867 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2868 = ({
VN_OWN Val vn_t2869 = ({
VN_OWN Val vn_t2870 = rt_retain(v_991);
VN_OWN Val vn_t2871 = rt_int((int64_t)2LL);
rt_array_get(vn_t2870, vn_t2871);
});
rt_array_length(vn_t2869);
});
vn_result = rt_tail_make(fn_291_tyUnifyLists, 4, (Val[]){vn_t2861, vn_t2864, vn_t2867, vn_t2868});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2872 = rt_retain(v_993);
VN_OWN Val vn_t2873 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t2872, vn_t2873)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1008 = ({
VN_OWN Val vn_t2874 = rt_retain(v_991);
VN_OWN Val vn_t2875 = rt_int((int64_t)1LL);
rt_array_get(vn_t2874, vn_t2875);
});
{ VN_OWN Val v_1009 = ({
VN_OWN Val vn_t2876 = rt_retain(v_992);
VN_OWN Val vn_t2877 = rt_int((int64_t)1LL);
rt_array_get(vn_t2876, vn_t2877);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2878 = rt_retain(v_1008);
VN_OWN Val vn_t2879 = rt_retain(v_1009);
rt_retain(vn_bool(rt_ne(vn_t2878, vn_t2879)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2880 = rt_retain(v_989);
VN_OWN Val vn_t2881 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2880, vn_t2881});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2882 = ({
VN_OWN Val vn_t2884 = ({
VN_OWN Val vn_t2885 = rt_retain(v_991);
VN_OWN Val vn_t2886 = rt_int((int64_t)2LL);
rt_array_get(vn_t2885, vn_t2886);
});
rt_array_length(vn_t2884);
});
VN_OWN Val vn_t2883 = ({
VN_OWN Val vn_t2887 = ({
VN_OWN Val vn_t2888 = rt_retain(v_992);
VN_OWN Val vn_t2889 = rt_int((int64_t)2LL);
rt_array_get(vn_t2888, vn_t2889);
});
rt_array_length(vn_t2887);
});
rt_retain(vn_bool(rt_ne(vn_t2882, vn_t2883)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2890 = rt_retain(v_989);
VN_OWN Val vn_t2891 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2890, vn_t2891});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2892 = ({
VN_OWN Val vn_t2893 = rt_retain(v_991);
VN_OWN Val vn_t2894 = rt_int((int64_t)2LL);
rt_array_get(vn_t2893, vn_t2894);
});
VN_OWN Val vn_t2895 = ({
VN_OWN Val vn_t2896 = rt_retain(v_992);
VN_OWN Val vn_t2897 = rt_int((int64_t)2LL);
rt_array_get(vn_t2896, vn_t2897);
});
VN_OWN Val vn_t2898 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2899 = ({
VN_OWN Val vn_t2900 = ({
VN_OWN Val vn_t2901 = rt_retain(v_991);
VN_OWN Val vn_t2902 = rt_int((int64_t)2LL);
rt_array_get(vn_t2901, vn_t2902);
});
rt_array_length(vn_t2900);
});
vn_result = rt_tail_make(fn_291_tyUnifyLists, 4, (Val[]){vn_t2892, vn_t2895, vn_t2898, vn_t2899});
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
VN_OWN Val vn_t2903 = rt_retain(v_993);
VN_OWN Val vn_t2904 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t2903, vn_t2904)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1010 = ({
VN_OWN Val vn_t2905 = ({
VN_OWN Val vn_t2906 = rt_retain(v_991);
VN_OWN Val vn_t2907 = rt_int((int64_t)1LL);
rt_array_get(vn_t2906, vn_t2907);
});
VN_OWN Val vn_t2908 = ({
VN_OWN Val vn_t2909 = rt_retain(v_992);
VN_OWN Val vn_t2910 = rt_int((int64_t)1LL);
rt_array_get(vn_t2909, vn_t2910);
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t2905, vn_t2908});
});
{ VN_OWN Val v_1011 = ({
VN_OWN Val vn_t2911 = ({
VN_OWN Val vn_t2912 = rt_retain(v_991);
VN_OWN Val vn_t2913 = rt_int((int64_t)2LL);
rt_array_get(vn_t2912, vn_t2913);
});
VN_OWN Val vn_t2914 = ({
VN_OWN Val vn_t2915 = rt_retain(v_992);
VN_OWN Val vn_t2916 = rt_int((int64_t)2LL);
rt_array_get(vn_t2915, vn_t2916);
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t2911, vn_t2914});
});
{
VN_OWN Val vn_t2917 = ({
VN_OWN Val vn_t2918 = rt_retain(v_991);
VN_OWN Val vn_t2919 = rt_int((int64_t)3LL);
rt_array_get(vn_t2918, vn_t2919);
});
VN_OWN Val vn_t2920 = ({
VN_OWN Val vn_t2921 = rt_retain(v_992);
VN_OWN Val vn_t2922 = rt_int((int64_t)3LL);
rt_array_get(vn_t2921, vn_t2922);
});
vn_result = rt_tail_make(fn_283_tyUnifyRows, 2, (Val[]){vn_t2917, vn_t2920});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2923 = rt_retain(v_993);
VN_OWN Val vn_t2924 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t2923, vn_t2924)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1012 = ({
VN_OWN Val vn_t2925 = rt_retain(v_991);
VN_OWN Val vn_t2926 = rt_int((int64_t)1LL);
rt_array_get(vn_t2925, vn_t2926);
});
{ VN_OWN Val v_1013 = ({
VN_OWN Val vn_t2927 = rt_retain(v_992);
VN_OWN Val vn_t2928 = rt_int((int64_t)1LL);
rt_array_get(vn_t2927, vn_t2928);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2929 = ({
VN_OWN Val vn_t2931 = rt_retain(v_1012);
rt_array_length(vn_t2931);
});
VN_OWN Val vn_t2930 = ({
VN_OWN Val vn_t2932 = rt_retain(v_1013);
rt_array_length(vn_t2932);
});
rt_retain(vn_bool(rt_ne(vn_t2929, vn_t2930)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2933 = rt_retain(v_989);
VN_OWN Val vn_t2934 = rt_retain(v_990);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t2933, vn_t2934});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t2935 = rt_retain(v_1012);
VN_OWN Val vn_t2936 = rt_retain(v_1013);
VN_OWN Val vn_t2937 = rt_int((int64_t)0LL);
VN_OWN Val vn_t2938 = ({
VN_OWN Val vn_t2939 = rt_retain(v_1012);
rt_array_length(vn_t2939);
});
vn_result = rt_tail_make(fn_291_tyUnifyLists, 4, (Val[]){vn_t2935, vn_t2936, vn_t2937, vn_t2938});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2940 = rt_retain(v_993);
VN_OWN Val vn_t2941 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t2940, vn_t2941)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2942 = rt_retain(v_989);
VN_OWN Val vn_t2943 = rt_retain(v_991);
VN_OWN Val vn_t2944 = rt_retain(v_990);
VN_OWN Val vn_t2945 = rt_retain(v_992);
vn_result = rt_tail_make(fn_293_tyUnifyRecord, 4, (Val[]){vn_t2942, vn_t2943, vn_t2944, vn_t2945});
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
if (!vn_t2713) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_290_transferSpecLitMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t2946 = rt_retain(args[0]);
VN_OWN Val vn_t2947 = rt_retain(args[1]);
int vn_t2948 = 0;
if (!vn_t2948) {
VN_OWN Val v_1014 = rt_retain(vn_t2946);
VN_OWN Val v_1015 = rt_retain(vn_t2947);
vn_t2948 = 1;
{
{ VN_OWN Val v_1016 = ({
VN_OWN Val vn_t2949 = rt_retain(v_1014);
rt_str_from_int(vn_t2949);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2950 = get_23_gSpecLitVars();
VN_OWN Val vn_t2951 = rt_retain(v_1016);
rt_retain(vn_bool(rt_map_has(vn_t2950, vn_t2951)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1017 = ({
VN_OWN Val vn_t2952 = rt_retain(v_1015);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t2952});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2953 = ({
VN_OWN Val vn_t2955 = rt_retain(v_1017);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2955});
});
VN_OWN Val vn_t2954 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t2953, vn_t2954)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t2956 = get_23_gSpecLitVars();
VN_OWN Val vn_t2957 = ({
VN_OWN Val vn_t2958 = rt_retain(v_1017);
rt_str_from_int(vn_t2958);
});
VN_OWN Val vn_t2959 = rt_int((int64_t)1LL);
(rt_map_set(vn_t2956, vn_t2957, vn_t2959), rt_retain(g_ctor_0));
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
if (!vn_t2948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_291_tyUnifyLists(Val *env, Val *args) {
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
VN_OWN Val vn_t2960 = rt_retain(args[0]);
VN_OWN Val vn_t2961 = rt_retain(args[1]);
VN_OWN Val vn_t2962 = rt_retain(args[2]);
VN_OWN Val vn_t2963 = rt_retain(args[3]);
int vn_t2964 = 0;
if (!vn_t2964) {
VN_OWN Val v_1018 = rt_retain(vn_t2960);
VN_OWN Val v_1019 = rt_retain(vn_t2961);
VN_OWN Val v_1020 = rt_retain(vn_t2962);
VN_OWN Val v_1021 = rt_retain(vn_t2963);
vn_t2964 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2965 = rt_retain(v_1020);
VN_OWN Val vn_t2966 = rt_retain(v_1021);
rt_retain(vn_bool(rt_ge(vn_t2965, vn_t2966)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1022 = ({
VN_OWN Val vn_t2967 = ({
VN_OWN Val vn_t2968 = rt_retain(v_1018);
VN_OWN Val vn_t2969 = rt_retain(v_1020);
rt_array_get(vn_t2968, vn_t2969);
});
VN_OWN Val vn_t2970 = ({
VN_OWN Val vn_t2971 = rt_retain(v_1019);
VN_OWN Val vn_t2972 = rt_retain(v_1020);
rt_array_get(vn_t2971, vn_t2972);
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t2967, vn_t2970});
});
Val vn_ta_0 = rt_retain(v_1018);
Val vn_ta_1 = rt_retain(v_1019);
Val vn_ta_2 = ({
VN_OWN Val vn_t2973 = rt_retain(v_1020);
VN_OWN Val vn_t2974 = rt_int((int64_t)1LL);
rt_add(vn_t2973, vn_t2974);
});
Val vn_ta_3 = rt_retain(v_1021);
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
if (!vn_t2964) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_292_unifyTyAppTyCon(Val *env, Val *args) {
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
VN_OWN Val vn_t2975 = rt_retain(args[0]);
VN_OWN Val vn_t2976 = rt_retain(args[1]);
VN_OWN Val vn_t2977 = rt_retain(args[2]);
VN_OWN Val vn_t2978 = rt_retain(args[3]);
int vn_t2979 = 0;
if (!vn_t2979) {
VN_OWN Val v_1023 = rt_retain(vn_t2975);
VN_OWN Val v_1024 = rt_retain(vn_t2976);
VN_OWN Val v_1025 = rt_retain(vn_t2977);
VN_OWN Val v_1026 = rt_retain(vn_t2978);
vn_t2979 = 1;
{
{ VN_OWN Val v_1027 = ({
VN_OWN Val vn_t2980 = ({
VN_OWN Val vn_t2981 = rt_retain(v_1024);
VN_OWN Val vn_t2982 = rt_int((int64_t)1LL);
rt_array_get(vn_t2981, vn_t2982);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t2980});
});
{ VN_OWN Val v_1028 = ({
VN_OWN Val vn_t2983 = rt_retain(v_1024);
VN_OWN Val vn_t2984 = rt_int((int64_t)2LL);
rt_array_get(vn_t2983, vn_t2984);
});
{ VN_OWN Val v_1029 = ({
VN_OWN Val vn_t2985 = rt_retain(v_1026);
VN_OWN Val vn_t2986 = rt_int((int64_t)2LL);
rt_array_get(vn_t2985, vn_t2986);
});
{ VN_OWN Val v_1030 = ({
VN_OWN Val vn_t2987 = rt_retain(v_1029);
rt_array_length(vn_t2987);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t2988 = ({
VN_OWN Val vn_t2990 = rt_retain(v_1027);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t2990});
});
VN_OWN Val vn_t2989 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_ne(vn_t2988, vn_t2989)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t2991 = ({
VN_OWN Val vn_t2992 = ({
VN_OWN Val vn_t2994 = ({
VN_OWN Val vn_t2996 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t2997 = ({
VN_OWN Val vn_t2998 = rt_retain(v_1023);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2998});
});
rt_str_concat(vn_t2996, vn_t2997);
});
VN_OWN Val vn_t2995 = rt_str_new(" with ", 6);
rt_str_concat(vn_t2994, vn_t2995);
});
VN_OWN Val vn_t2993 = ({
VN_OWN Val vn_t2999 = rt_retain(v_1025);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t2999});
});
rt_str_concat(vn_t2992, vn_t2993);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t2991});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3000 = rt_retain(v_1030);
VN_OWN Val vn_t3001 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t3000, vn_t3001)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3002 = ({
VN_OWN Val vn_t3003 = ({
VN_OWN Val vn_t3005 = ({
VN_OWN Val vn_t3007 = rt_str_new("type error: cannot unify ", 25);
VN_OWN Val vn_t3008 = ({
VN_OWN Val vn_t3009 = rt_retain(v_1023);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t3009});
});
rt_str_concat(vn_t3007, vn_t3008);
});
VN_OWN Val vn_t3006 = rt_str_new(" with ", 6);
rt_str_concat(vn_t3005, vn_t3006);
});
VN_OWN Val vn_t3004 = ({
VN_OWN Val vn_t3010 = rt_retain(v_1025);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t3010});
});
rt_str_concat(vn_t3003, vn_t3004);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3002});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1031 = ({
VN_OWN Val vn_t3011 = rt_retain(g_ctor_0);
rt_array_new(vn_t3011);
});
{ VN_OWN Val v_1032 = ({
VN_OWN Val vn_t3012 = rt_retain(v_1029);
VN_OWN Val vn_t3013 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3014 = ({
VN_OWN Val vn_t3015 = rt_retain(v_1030);
VN_OWN Val vn_t3016 = rt_int((int64_t)1LL);
rt_sub(vn_t3015, vn_t3016);
});
VN_OWN Val vn_t3017 = rt_retain(v_1031);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t3012, vn_t3013, vn_t3014, vn_t3017});
});
{ VN_OWN Val v_1033 = ({
VN_OWN Val vn_t3018 = rt_retain(v_1026);
VN_OWN Val vn_t3019 = rt_int((int64_t)1LL);
rt_array_get(vn_t3018, vn_t3019);
});
{ VN_OWN Val v_1034 = ({
VN_OWN Val vn_t3020 = rt_retain(v_1033);
VN_OWN Val vn_t3021 = rt_retain(v_1031);
rt_call_top(fn_232_tyConId, 2, (Val[]){vn_t3020, vn_t3021});
});
{ VN_OWN Val v_1035 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3022 = ({
VN_OWN Val vn_t3024 = rt_retain(v_1027);
VN_OWN Val vn_t3025 = rt_retain(v_1025);
rt_call_top(fn_267_tyOccurs, 2, (Val[]){vn_t3024, vn_t3025});
});
VN_OWN Val vn_t3023 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3022, vn_t3023)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3026 = ({
VN_OWN Val vn_t3027 = ({
VN_OWN Val vn_t3029 = ({
VN_OWN Val vn_t3031 = rt_str_new("type error: infinite type ", 26);
VN_OWN Val vn_t3032 = ({
VN_OWN Val vn_t3033 = rt_retain(v_1023);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t3033});
});
rt_str_concat(vn_t3031, vn_t3032);
});
VN_OWN Val vn_t3030 = rt_str_new(" ~ ", 3);
rt_str_concat(vn_t3029, vn_t3030);
});
VN_OWN Val vn_t3028 = ({
VN_OWN Val vn_t3034 = rt_retain(v_1025);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t3034});
});
rt_str_concat(vn_t3027, vn_t3028);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t3026});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1036 = ({
VN_OWN Val vn_t3035 = rt_retain(v_1027);
VN_OWN Val vn_t3036 = rt_retain(v_1034);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t3035, vn_t3036});
});
{
VN_OWN Val vn_t3037 = rt_retain(v_1028);
VN_OWN Val vn_t3038 = ({
VN_OWN Val vn_t3039 = rt_retain(v_1029);
VN_OWN Val vn_t3040 = ({
VN_OWN Val vn_t3041 = rt_retain(v_1030);
VN_OWN Val vn_t3042 = rt_int((int64_t)1LL);
rt_sub(vn_t3041, vn_t3042);
});
rt_array_get(vn_t3039, vn_t3040);
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t3037, vn_t3038});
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
if (!vn_t2979) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_293_tyUnifyRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t3043 = rt_retain(args[0]);
VN_OWN Val vn_t3044 = rt_retain(args[1]);
VN_OWN Val vn_t3045 = rt_retain(args[2]);
VN_OWN Val vn_t3046 = rt_retain(args[3]);
int vn_t3047 = 0;
if (!vn_t3047) {
VN_OWN Val v_1037 = rt_retain(vn_t3043);
VN_OWN Val v_1038 = rt_retain(vn_t3044);
VN_OWN Val v_1039 = rt_retain(vn_t3045);
VN_OWN Val v_1040 = rt_retain(vn_t3046);
vn_t3047 = 1;
{
{ VN_OWN Val v_1041 = ({
VN_OWN Val vn_t3048 = rt_retain(v_1038);
VN_OWN Val vn_t3049 = rt_int((int64_t)1LL);
rt_array_get(vn_t3048, vn_t3049);
});
{ VN_OWN Val v_1042 = ({
VN_OWN Val vn_t3050 = rt_retain(v_1040);
VN_OWN Val vn_t3051 = rt_int((int64_t)1LL);
rt_array_get(vn_t3050, vn_t3051);
});
{ VN_OWN Val v_1043 = ({
VN_OWN Val vn_t3052 = rt_retain(v_1038);
VN_OWN Val vn_t3053 = rt_int((int64_t)2LL);
rt_array_get(vn_t3052, vn_t3053);
});
{ VN_OWN Val v_1044 = ({
VN_OWN Val vn_t3054 = rt_retain(v_1040);
VN_OWN Val vn_t3055 = rt_int((int64_t)2LL);
rt_array_get(vn_t3054, vn_t3055);
});
{ VN_OWN Val v_1045 = ({
VN_OWN Val vn_t3056 = rt_retain(v_1041);
rt_map_keys(vn_t3056);
});
{ VN_OWN Val v_1046 = ({
VN_OWN Val vn_t3057 = rt_retain(v_1042);
rt_map_keys(vn_t3057);
});
{ VN_OWN Val v_1047 = ({
VN_OWN Val vn_t3058 = rt_retain(g_ctor_0);
rt_array_new(vn_t3058);
});
{ VN_OWN Val v_1048 = ({
VN_OWN Val vn_t3059 = rt_retain(g_ctor_0);
rt_array_new(vn_t3059);
});
{ VN_OWN Val v_1049 = ({
VN_OWN Val vn_t3060 = rt_retain(v_1045);
VN_OWN Val vn_t3061 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3062 = ({
VN_OWN Val vn_t3063 = rt_retain(v_1045);
rt_array_length(vn_t3063);
});
VN_OWN Val vn_t3064 = rt_retain(v_1041);
VN_OWN Val vn_t3065 = rt_retain(v_1042);
rt_call_top(fn_294_tyUnifyCommonFields, 5, (Val[]){vn_t3060, vn_t3061, vn_t3062, vn_t3064, vn_t3065});
});
{ VN_OWN Val v_1050 = ({
VN_OWN Val vn_t3066 = rt_retain(v_1045);
VN_OWN Val vn_t3067 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3068 = ({
VN_OWN Val vn_t3069 = rt_retain(v_1045);
rt_array_length(vn_t3069);
});
VN_OWN Val vn_t3070 = rt_retain(v_1042);
VN_OWN Val vn_t3071 = rt_retain(v_1047);
rt_call_top(fn_295_tyCollectExtraKeys, 5, (Val[]){vn_t3066, vn_t3067, vn_t3068, vn_t3070, vn_t3071});
});
{ VN_OWN Val v_1051 = ({
VN_OWN Val vn_t3072 = rt_retain(v_1046);
VN_OWN Val vn_t3073 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3074 = ({
VN_OWN Val vn_t3075 = rt_retain(v_1046);
rt_array_length(vn_t3075);
});
VN_OWN Val vn_t3076 = rt_retain(v_1041);
VN_OWN Val vn_t3077 = rt_retain(v_1048);
rt_call_top(fn_295_tyCollectExtraKeys, 5, (Val[]){vn_t3072, vn_t3073, vn_t3074, vn_t3076, vn_t3077});
});
{ VN_OWN Val v_1052 = ({
VN_OWN Val vn_t3078 = rt_retain(v_1047);
VN_OWN Val vn_t3079 = rt_retain(v_1041);
VN_OWN Val vn_t3080 = rt_retain(v_1042);
VN_OWN Val vn_t3081 = rt_retain(v_1044);
VN_OWN Val vn_t3082 = rt_retain(v_1037);
VN_OWN Val vn_t3083 = rt_retain(v_1039);
rt_call_top(fn_296_tyAddExtraFields, 6, (Val[]){vn_t3078, vn_t3079, vn_t3080, vn_t3081, vn_t3082, vn_t3083});
});
{ VN_OWN Val v_1053 = ({
VN_OWN Val vn_t3084 = rt_retain(v_1048);
VN_OWN Val vn_t3085 = rt_retain(v_1042);
VN_OWN Val vn_t3086 = rt_retain(v_1041);
VN_OWN Val vn_t3087 = rt_retain(v_1043);
VN_OWN Val vn_t3088 = rt_retain(v_1037);
VN_OWN Val vn_t3089 = rt_retain(v_1039);
rt_call_top(fn_296_tyAddExtraFields, 6, (Val[]){vn_t3084, vn_t3085, vn_t3086, vn_t3087, vn_t3088, vn_t3089});
});
{ VN_OWN Val v_1054 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3090 = rt_retain(v_1043);
VN_OWN Val vn_t3091 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3090, vn_t3091)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3092 = rt_retain(v_1044);
VN_OWN Val vn_t3093 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3092, vn_t3093)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1055 = ({
VN_OWN Val vn_t3094 = rt_retain(v_1038);
VN_OWN Val vn_t3095 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3096 = rt_retain(v_1054);
(rt_array_set(vn_t3094, vn_t3095, vn_t3096), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t3097 = rt_retain(v_1040);
VN_OWN Val vn_t3098 = rt_int((int64_t)2LL);
VN_OWN Val vn_t3099 = rt_retain(v_1054);
(rt_array_set(vn_t3097, vn_t3098, vn_t3099), rt_retain(g_ctor_0));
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
if (!vn_t3047) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_294_tyUnifyCommonFields(Val *env, Val *args) {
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
VN_OWN Val vn_t3100 = rt_retain(args[0]);
VN_OWN Val vn_t3101 = rt_retain(args[1]);
VN_OWN Val vn_t3102 = rt_retain(args[2]);
VN_OWN Val vn_t3103 = rt_retain(args[3]);
VN_OWN Val vn_t3104 = rt_retain(args[4]);
int vn_t3105 = 0;
if (!vn_t3105) {
VN_OWN Val v_1056 = rt_retain(vn_t3100);
VN_OWN Val v_1057 = rt_retain(vn_t3101);
VN_OWN Val v_1058 = rt_retain(vn_t3102);
VN_OWN Val v_1059 = rt_retain(vn_t3103);
VN_OWN Val v_1060 = rt_retain(vn_t3104);
vn_t3105 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3106 = rt_retain(v_1057);
VN_OWN Val vn_t3107 = rt_retain(v_1058);
rt_retain(vn_bool(rt_ge(vn_t3106, vn_t3107)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1061 = ({
VN_OWN Val vn_t3108 = rt_retain(v_1056);
VN_OWN Val vn_t3109 = rt_retain(v_1057);
rt_array_get(vn_t3108, vn_t3109);
});
{ VN_OWN Val v_1062 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3110 = rt_retain(v_1060);
VN_OWN Val vn_t3111 = rt_retain(v_1061);
rt_retain(vn_bool(rt_map_has(vn_t3110, vn_t3111)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t3112 = ({
VN_OWN Val vn_t3113 = rt_retain(v_1059);
VN_OWN Val vn_t3114 = rt_retain(v_1061);
VN_OWN Val vn_t3115 = rt_int((int64_t)0LL);
rt_map_get(vn_t3113, vn_t3114, vn_t3115);
});
VN_OWN Val vn_t3116 = ({
VN_OWN Val vn_t3117 = rt_retain(v_1060);
VN_OWN Val vn_t3118 = rt_retain(v_1061);
VN_OWN Val vn_t3119 = rt_int((int64_t)0LL);
rt_map_get(vn_t3117, vn_t3118, vn_t3119);
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t3112, vn_t3116});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1056);
Val vn_ta_1 = ({
VN_OWN Val vn_t3120 = rt_retain(v_1057);
VN_OWN Val vn_t3121 = rt_int((int64_t)1LL);
rt_add(vn_t3120, vn_t3121);
});
Val vn_ta_2 = rt_retain(v_1058);
Val vn_ta_3 = rt_retain(v_1059);
Val vn_ta_4 = rt_retain(v_1060);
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
if (!vn_t3105) rt_match_fail();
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
Val fn_295_tyCollectExtraKeys(Val *env, Val *args) {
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
VN_OWN Val vn_t3122 = rt_retain(args[0]);
VN_OWN Val vn_t3123 = rt_retain(args[1]);
VN_OWN Val vn_t3124 = rt_retain(args[2]);
VN_OWN Val vn_t3125 = rt_retain(args[3]);
VN_OWN Val vn_t3126 = rt_retain(args[4]);
int vn_t3127 = 0;
if (!vn_t3127) {
VN_OWN Val v_1063 = rt_retain(vn_t3122);
VN_OWN Val v_1064 = rt_retain(vn_t3123);
VN_OWN Val v_1065 = rt_retain(vn_t3124);
VN_OWN Val v_1066 = rt_retain(vn_t3125);
VN_OWN Val v_1067 = rt_retain(vn_t3126);
vn_t3127 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3128 = rt_retain(v_1064);
VN_OWN Val vn_t3129 = rt_retain(v_1065);
rt_retain(vn_bool(rt_ge(vn_t3128, vn_t3129)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1068 = ({
VN_OWN Val vn_t3130 = rt_retain(v_1063);
VN_OWN Val vn_t3131 = rt_retain(v_1064);
rt_array_get(vn_t3130, vn_t3131);
});
{ VN_OWN Val v_1069 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3132 = rt_retain(v_1066);
VN_OWN Val vn_t3133 = rt_retain(v_1068);
rt_retain(vn_bool(rt_map_has(vn_t3132, vn_t3133)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t3134 = rt_retain(v_1067);
VN_OWN Val vn_t3135 = rt_retain(v_1068);
(rt_array_push(vn_t3134, vn_t3135), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1063);
Val vn_ta_1 = ({
VN_OWN Val vn_t3136 = rt_retain(v_1064);
VN_OWN Val vn_t3137 = rt_int((int64_t)1LL);
rt_add(vn_t3136, vn_t3137);
});
Val vn_ta_2 = rt_retain(v_1065);
Val vn_ta_3 = rt_retain(v_1066);
Val vn_ta_4 = rt_retain(v_1067);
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
if (!vn_t3127) rt_match_fail();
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
Val fn_296_tyAddExtraFields(Val *env, Val *args) {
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
VN_OWN Val vn_t3138 = rt_retain(args[0]);
VN_OWN Val vn_t3139 = rt_retain(args[1]);
VN_OWN Val vn_t3140 = rt_retain(args[2]);
VN_OWN Val vn_t3141 = rt_retain(args[3]);
VN_OWN Val vn_t3142 = rt_retain(args[4]);
VN_OWN Val vn_t3143 = rt_retain(args[5]);
int vn_t3144 = 0;
if (!vn_t3144) {
VN_OWN Val v_1070 = rt_retain(vn_t3138);
VN_OWN Val v_1071 = rt_retain(vn_t3139);
VN_OWN Val v_1072 = rt_retain(vn_t3140);
VN_OWN Val v_1073 = rt_retain(vn_t3141);
VN_OWN Val v_1074 = rt_retain(vn_t3142);
VN_OWN Val v_1075 = rt_retain(vn_t3143);
vn_t3144 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3145 = ({
VN_OWN Val vn_t3147 = rt_retain(v_1070);
rt_array_length(vn_t3147);
});
VN_OWN Val vn_t3146 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3145, vn_t3146)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3148 = rt_retain(v_1073);
VN_OWN Val vn_t3149 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3148, vn_t3149)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3150 = rt_retain(v_1074);
VN_OWN Val vn_t3151 = rt_retain(v_1075);
vn_result = rt_tail_make(fn_266_tyUnifyFail, 2, (Val[]){vn_t3150, vn_t3151});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1076 = ({
VN_OWN Val vn_t3152 = rt_retain(v_1070);
VN_OWN Val vn_t3153 = rt_retain(v_1071);
VN_OWN Val vn_t3154 = rt_retain(v_1072);
VN_OWN Val vn_t3155 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3156 = ({
VN_OWN Val vn_t3157 = rt_retain(v_1070);
rt_array_length(vn_t3157);
});
rt_call_top(fn_297_tyAddExtraFieldsGo, 5, (Val[]){vn_t3152, vn_t3153, vn_t3154, vn_t3155, vn_t3156});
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
if (!vn_t3144) rt_match_fail();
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
Val fn_297_tyAddExtraFieldsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3158 = rt_retain(args[0]);
VN_OWN Val vn_t3159 = rt_retain(args[1]);
VN_OWN Val vn_t3160 = rt_retain(args[2]);
VN_OWN Val vn_t3161 = rt_retain(args[3]);
VN_OWN Val vn_t3162 = rt_retain(args[4]);
int vn_t3163 = 0;
if (!vn_t3163) {
VN_OWN Val v_1077 = rt_retain(vn_t3158);
VN_OWN Val v_1078 = rt_retain(vn_t3159);
VN_OWN Val v_1079 = rt_retain(vn_t3160);
VN_OWN Val v_1080 = rt_retain(vn_t3161);
VN_OWN Val v_1081 = rt_retain(vn_t3162);
vn_t3163 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3164 = rt_retain(v_1080);
VN_OWN Val vn_t3165 = rt_retain(v_1081);
rt_retain(vn_bool(rt_ge(vn_t3164, vn_t3165)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1082 = ({
VN_OWN Val vn_t3166 = rt_retain(v_1077);
VN_OWN Val vn_t3167 = rt_retain(v_1080);
rt_array_get(vn_t3166, vn_t3167);
});
{ VN_OWN Val v_1083 = ({
VN_OWN Val vn_t3168 = rt_retain(v_1079);
VN_OWN Val vn_t3169 = rt_retain(v_1082);
VN_OWN Val vn_t3170 = ({
VN_OWN Val vn_t3171 = rt_retain(v_1078);
VN_OWN Val vn_t3172 = rt_retain(v_1082);
VN_OWN Val vn_t3173 = rt_int((int64_t)0LL);
rt_map_get(vn_t3171, vn_t3172, vn_t3173);
});
(rt_map_set(vn_t3168, vn_t3169, vn_t3170), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1077);
Val vn_ta_1 = rt_retain(v_1078);
Val vn_ta_2 = rt_retain(v_1079);
Val vn_ta_3 = ({
VN_OWN Val vn_t3174 = rt_retain(v_1080);
VN_OWN Val vn_t3175 = rt_int((int64_t)1LL);
rt_add(vn_t3174, vn_t3175);
});
Val vn_ta_4 = rt_retain(v_1081);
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
if (!vn_t3163) rt_match_fail();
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
Val fn_298_tyMakeFun(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3176 = rt_retain(args[0]);
VN_OWN Val vn_t3177 = rt_retain(args[1]);
int vn_t3178 = 0;
if (!vn_t3178) {
VN_OWN Val v_1084 = rt_retain(vn_t3176);
VN_OWN Val v_1085 = rt_retain(vn_t3177);
vn_t3178 = 1;
{
{
VN_OWN Val vn_t3179 = rt_retain(v_1084);
VN_OWN Val vn_t3180 = ({
VN_OWN Val vn_t3181 = rt_retain(g_ctor_0);
rt_call_top(fn_241_tyEmptyRowId, 1, (Val[]){vn_t3181});
});
VN_OWN Val vn_t3182 = rt_retain(v_1085);
vn_result = rt_tail_make(fn_234_tyMakeFunEff, 3, (Val[]){vn_t3179, vn_t3180, vn_t3182});
}
goto vn_loop_done;

}

}
if (!vn_t3178) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_299_tyApplyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3183 = rt_retain(args[0]);
VN_OWN Val vn_t3184 = rt_retain(args[1]);
int vn_t3185 = 0;
if (!vn_t3185) {
VN_OWN Val v_1086 = rt_retain(vn_t3183);
VN_OWN Val v_1087 = rt_retain(vn_t3184);
vn_t3185 = 1;
{
{ VN_OWN Val v_1088 = ({
VN_OWN Val vn_t3186 = rt_retain(v_1086);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3186});
});
{ VN_OWN Val v_1089 = ({
VN_OWN Val vn_t3187 = rt_retain(v_1088);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3187});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3188 = rt_retain(v_1089);
VN_OWN Val vn_t3189 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t3188, vn_t3189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3190 = ({
VN_OWN Val vn_t3191 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t3191});
});
VN_OWN Val vn_t3192 = ({
VN_OWN Val vn_t3193 = rt_retain(g_ctor_0);
rt_call_top(fn_241_tyEmptyRowId, 1, (Val[]){vn_t3193});
});
rt_alloc_rec(2, (const uint32_t[]){33, 34}, (const Val[]){vn_t3190, vn_t3192});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3194 = rt_retain(v_1089);
VN_OWN Val vn_t3195 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3194, vn_t3195)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1090 = ({
VN_OWN Val vn_t3196 = rt_retain(v_1088);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3196});
});
{ VN_OWN Val v_1091 = ({
VN_OWN Val vn_t3197 = rt_retain(v_1087);
VN_OWN Val vn_t3198 = ({
VN_OWN Val vn_t3199 = rt_retain(v_1090);
VN_OWN Val vn_t3200 = rt_int((int64_t)1LL);
rt_array_get(vn_t3199, vn_t3200);
});
rt_call_top(fn_288_tySubsume, 2, (Val[]){vn_t3197, vn_t3198});
});
vn_result = ({
VN_OWN Val vn_t3201 = ({
VN_OWN Val vn_t3202 = rt_retain(v_1090);
VN_OWN Val vn_t3203 = rt_int((int64_t)2LL);
rt_array_get(vn_t3202, vn_t3203);
});
VN_OWN Val vn_t3204 = ({
VN_OWN Val vn_t3205 = rt_retain(v_1090);
VN_OWN Val vn_t3206 = rt_int((int64_t)3LL);
rt_array_get(vn_t3205, vn_t3206);
});
rt_alloc_rec(2, (const uint32_t[]){33, 34}, (const Val[]){vn_t3201, vn_t3204});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3207 = rt_retain(v_1089);
VN_OWN Val vn_t3208 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t3207, vn_t3208)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1092 = ({
VN_OWN Val vn_t3209 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t3209});
});
{ VN_OWN Val v_1093 = ({
VN_OWN Val vn_t3210 = ({
VN_OWN Val vn_t3211 = rt_retain(g_ctor_0);
rt_map_new(vn_t3211);
});
VN_OWN Val vn_t3212 = ({
VN_OWN Val vn_t3213 = ({
VN_OWN Val vn_t3214 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t3214});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t3213});
});
rt_call_top(fn_240_tyRowId, 2, (Val[]){vn_t3210, vn_t3212});
});
{ VN_OWN Val v_1094 = ({
VN_OWN Val vn_t3215 = rt_retain(v_1088);
VN_OWN Val vn_t3216 = ({
VN_OWN Val vn_t3217 = rt_retain(v_1087);
VN_OWN Val vn_t3218 = rt_retain(v_1093);
VN_OWN Val vn_t3219 = rt_retain(v_1092);
rt_call_top(fn_234_tyMakeFunEff, 3, (Val[]){vn_t3217, vn_t3218, vn_t3219});
});
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t3215, vn_t3216});
});
vn_result = ({
VN_OWN Val vn_t3220 = rt_retain(v_1092);
VN_OWN Val vn_t3221 = rt_retain(v_1093);
rt_alloc_rec(2, (const uint32_t[]){33, 34}, (const Val[]){vn_t3220, vn_t3221});
});
goto vn_loop_done;

}

}

}

} else {
{
VN_OWN Val vn_t3222 = ({
VN_OWN Val vn_t3223 = rt_str_new("type error: expected a function, got ", 37);
VN_OWN Val vn_t3224 = ({
VN_OWN Val vn_t3225 = rt_retain(v_1088);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t3225});
});
rt_str_concat(vn_t3223, vn_t3224);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3222});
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
if (!vn_t3185) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_300_tyIsFloat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3226 = rt_retain(args[0]);
int vn_t3227 = 0;
if (!vn_t3227) {
VN_OWN Val v_1095 = rt_retain(vn_t3226);
vn_t3227 = 1;
{
{ VN_OWN Val v_1096 = ({
VN_OWN Val vn_t3228 = rt_retain(v_1095);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3228});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3229 = ({
VN_OWN Val vn_t3231 = rt_retain(v_1096);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3231});
});
VN_OWN Val vn_t3230 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3229, vn_t3230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3232 = ({
VN_OWN Val vn_t3234 = ({
VN_OWN Val vn_t3235 = ({
VN_OWN Val vn_t3236 = rt_retain(v_1096);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3236});
});
VN_OWN Val vn_t3237 = rt_int((int64_t)1LL);
rt_array_get(vn_t3235, vn_t3237);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t3234});
});
VN_OWN Val vn_t3233 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t3232, vn_t3233)));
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
if (!vn_t3227) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_301_tyIsConNamed(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3238 = rt_retain(args[0]);
VN_OWN Val vn_t3239 = rt_retain(args[1]);
int vn_t3240 = 0;
if (!vn_t3240) {
VN_OWN Val v_1097 = rt_retain(vn_t3238);
VN_OWN Val v_1098 = rt_retain(vn_t3239);
vn_t3240 = 1;
{
{ VN_OWN Val v_1099 = ({
VN_OWN Val vn_t3241 = rt_retain(v_1097);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3241});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3242 = ({
VN_OWN Val vn_t3244 = rt_retain(v_1099);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3244});
});
VN_OWN Val vn_t3243 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3242, vn_t3243)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3245 = ({
VN_OWN Val vn_t3247 = ({
VN_OWN Val vn_t3248 = ({
VN_OWN Val vn_t3249 = rt_retain(v_1099);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3249});
});
VN_OWN Val vn_t3250 = rt_int((int64_t)1LL);
rt_array_get(vn_t3248, vn_t3250);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t3247});
});
VN_OWN Val vn_t3246 = rt_retain(v_1098);
rt_retain(vn_bool(rt_eq(vn_t3245, vn_t3246)));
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
if (!vn_t3240) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_302_classIsSubclassOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3251 = rt_retain(args[0]);
VN_OWN Val vn_t3252 = rt_retain(args[1]);
int vn_t3253 = 0;
if (!vn_t3253) {
VN_OWN Val v_1100 = rt_retain(vn_t3251);
VN_OWN Val v_1101 = rt_retain(vn_t3252);
vn_t3253 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3254 = ({
VN_OWN Val vn_t3256 = rt_retain(v_1100);
rt_retain(rt_rec_get(vn_t3256, 35));
});
VN_OWN Val vn_t3255 = ({
VN_OWN Val vn_t3257 = rt_retain(v_1101);
rt_retain(rt_rec_get(vn_t3257, 35));
});
rt_retain(vn_bool(rt_eq(vn_t3254, vn_t3255)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1102 = ({
VN_OWN Val vn_t3258 = rt_retain(v_1100);
rt_retain(rt_rec_get(vn_t3258, 36));
});
{ VN_OWN Val v_1103 = ({
VN_OWN Val vn_t3259 = rt_retain(v_1102);
VN_OWN Val vn_t3260 = rt_retain(v_1101);
VN_OWN Val vn_t3261 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3262 = ({
VN_OWN Val vn_t3263 = rt_retain(v_1102);
rt_array_length(vn_t3263);
});
rt_call_top(fn_304_classIsSubclassOfList, 4, (Val[]){vn_t3259, vn_t3260, vn_t3261, vn_t3262});
});
{
VN_OWN Val vn_t3264 = rt_retain(v_1102);
VN_OWN Val vn_t3265 = rt_retain(v_1101);
VN_OWN Val vn_t3266 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3267 = ({
VN_OWN Val vn_t3268 = rt_retain(v_1102);
rt_array_length(vn_t3268);
});
vn_result = rt_tail_make(fn_303_classSubclassFound, 4, (Val[]){vn_t3264, vn_t3265, vn_t3266, vn_t3267});
}
goto vn_loop_done;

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
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_303_classSubclassFound(Val *env, Val *args) {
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
VN_OWN Val vn_t3269 = rt_retain(args[0]);
VN_OWN Val vn_t3270 = rt_retain(args[1]);
VN_OWN Val vn_t3271 = rt_retain(args[2]);
VN_OWN Val vn_t3272 = rt_retain(args[3]);
int vn_t3273 = 0;
if (!vn_t3273) {
VN_OWN Val v_1104 = rt_retain(vn_t3269);
VN_OWN Val v_1105 = rt_retain(vn_t3270);
VN_OWN Val v_1106 = rt_retain(vn_t3271);
VN_OWN Val v_1107 = rt_retain(vn_t3272);
vn_t3273 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3274 = rt_retain(v_1106);
VN_OWN Val vn_t3275 = rt_retain(v_1107);
rt_retain(vn_bool(rt_ge(vn_t3274, vn_t3275)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1108 = ({
VN_OWN Val vn_t3276 = rt_retain(v_1104);
VN_OWN Val vn_t3277 = rt_retain(v_1106);
rt_array_get(vn_t3276, vn_t3277);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3278 = ({
VN_OWN Val vn_t3280 = rt_retain(v_1108);
VN_OWN Val vn_t3281 = rt_retain(v_1105);
rt_call_top(fn_302_classIsSubclassOf, 2, (Val[]){vn_t3280, vn_t3281});
});
VN_OWN Val vn_t3279 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3278, vn_t3279)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1104);
Val vn_ta_1 = rt_retain(v_1105);
Val vn_ta_2 = ({
VN_OWN Val vn_t3282 = rt_retain(v_1106);
VN_OWN Val vn_t3283 = rt_int((int64_t)1LL);
rt_add(vn_t3282, vn_t3283);
});
Val vn_ta_3 = rt_retain(v_1107);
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
if (!vn_t3273) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_304_classIsSubclassOfList(Val *env, Val *args) {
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
VN_OWN Val vn_t3284 = rt_retain(args[0]);
VN_OWN Val vn_t3285 = rt_retain(args[1]);
VN_OWN Val vn_t3286 = rt_retain(args[2]);
VN_OWN Val vn_t3287 = rt_retain(args[3]);
int vn_t3288 = 0;
if (!vn_t3288) {
VN_OWN Val v_1109 = rt_retain(vn_t3284);
VN_OWN Val v_1110 = rt_retain(vn_t3285);
VN_OWN Val v_1111 = rt_retain(vn_t3286);
VN_OWN Val v_1112 = rt_retain(vn_t3287);
vn_t3288 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3289 = rt_retain(v_1111);
VN_OWN Val vn_t3290 = rt_retain(v_1112);
rt_retain(vn_bool(rt_ge(vn_t3289, vn_t3290)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1113 = ({
VN_OWN Val vn_t3291 = rt_retain(v_1109);
VN_OWN Val vn_t3292 = rt_retain(v_1111);
rt_array_get(vn_t3291, vn_t3292);
});
{ VN_OWN Val v_1114 = ({
VN_OWN Val vn_t3293 = rt_retain(v_1113);
VN_OWN Val vn_t3294 = rt_retain(v_1110);
rt_call_top(fn_302_classIsSubclassOf, 2, (Val[]){vn_t3293, vn_t3294});
});
Val vn_ta_0 = rt_retain(v_1109);
Val vn_ta_1 = rt_retain(v_1110);
Val vn_ta_2 = ({
VN_OWN Val vn_t3295 = rt_retain(v_1111);
VN_OWN Val vn_t3296 = rt_int((int64_t)1LL);
rt_add(vn_t3295, vn_t3296);
});
Val vn_ta_3 = rt_retain(v_1112);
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
if (!vn_t3288) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_305_lookupClassClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3297 = rt_retain(args[0]);
int vn_t3298 = 0;
if (!vn_t3298) {
VN_OWN Val v_1115 = rt_retain(vn_t3297);
vn_t3298 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3299 = get_10_gClasses();
VN_OWN Val vn_t3300 = rt_retain(v_1115);
rt_retain(vn_bool(rt_map_has(vn_t3299, vn_t3300)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3301 = get_10_gClasses();
VN_OWN Val vn_t3302 = rt_retain(v_1115);
VN_OWN Val vn_t3303 = rt_int((int64_t)0LL);
rt_map_get(vn_t3301, vn_t3302, vn_t3303);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3304 = ({
VN_OWN Val vn_t3305 = ({
VN_OWN Val vn_t3307 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t3308 = rt_retain(v_1115);
rt_str_concat(vn_t3307, vn_t3308);
});
VN_OWN Val vn_t3306 = rt_str_new("'", 1);
rt_str_concat(vn_t3305, vn_t3306);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3304});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t3298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_306_tySatisfiesConstraintClass(Val *env, Val *args) {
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
VN_OWN Val v_1116 = rt_retain(vn_t3309);
VN_OWN Val v_1117 = rt_retain(vn_t3310);
vn_t3311 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3312 = get_10_gClasses();
VN_OWN Val vn_t3313 = rt_retain(v_1117);
rt_retain(vn_bool(rt_map_has(vn_t3312, vn_t3313)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1118 = ({
VN_OWN Val vn_t3314 = rt_retain(v_1117);
rt_call_top(fn_305_lookupClassClass, 1, (Val[]){vn_t3314});
});
{ VN_OWN Val v_1119 = ({
VN_OWN Val vn_t3315 = rt_retain(v_1116);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3315});
});
{ VN_OWN Val v_1120 = ({
VN_OWN Val vn_t3316 = rt_retain(g_ctor_0);
rt_call_top(fn_224_tcCtxGet, 1, (Val[]){vn_t3316});
});
{
VN_OWN Val vn_t3317 = rt_retain(v_1119);
VN_OWN Val vn_t3318 = rt_retain(v_1118);
VN_OWN Val vn_t3319 = rt_retain(v_1120);
VN_OWN Val vn_t3320 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3321 = ({
VN_OWN Val vn_t3322 = rt_retain(v_1120);
rt_array_length(vn_t3322);
});
vn_result = rt_tail_make(fn_307_tySatisfiesConstraintList, 5, (Val[]){vn_t3317, vn_t3318, vn_t3319, vn_t3320, vn_t3321});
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
if (!vn_t3311) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_307_tySatisfiesConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t3323 = rt_retain(args[0]);
VN_OWN Val vn_t3324 = rt_retain(args[1]);
VN_OWN Val vn_t3325 = rt_retain(args[2]);
VN_OWN Val vn_t3326 = rt_retain(args[3]);
VN_OWN Val vn_t3327 = rt_retain(args[4]);
int vn_t3328 = 0;
if (!vn_t3328) {
VN_OWN Val v_1121 = rt_retain(vn_t3323);
VN_OWN Val v_1122 = rt_retain(vn_t3324);
VN_OWN Val v_1123 = rt_retain(vn_t3325);
VN_OWN Val v_1124 = rt_retain(vn_t3326);
VN_OWN Val v_1125 = rt_retain(vn_t3327);
vn_t3328 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3329 = rt_retain(v_1124);
VN_OWN Val vn_t3330 = rt_retain(v_1125);
rt_retain(vn_bool(rt_ge(vn_t3329, vn_t3330)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1126 = ({
VN_OWN Val vn_t3331 = rt_retain(v_1123);
VN_OWN Val vn_t3332 = rt_retain(v_1124);
rt_array_get(vn_t3331, vn_t3332);
});
{ VN_OWN Val v_1127 = ({
VN_OWN Val vn_t3333 = ({
VN_OWN Val vn_t3334 = rt_retain(v_1126);
rt_retain(rt_rec_get(vn_t3334, 37));
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3333});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t3335 = rt_retain(v_1127);
VN_OWN Val vn_t3336 = rt_retain(v_1121);
rt_retain(vn_bool(rt_eq(vn_t3335, vn_t3336)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t3337 = ({
VN_OWN Val vn_t3339 = ({
VN_OWN Val vn_t3340 = rt_retain(v_1126);
rt_retain(rt_rec_get(vn_t3340, 38));
});
VN_OWN Val vn_t3341 = rt_retain(v_1122);
rt_call_top(fn_302_classIsSubclassOf, 2, (Val[]){vn_t3339, vn_t3341});
});
VN_OWN Val vn_t3338 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3337, vn_t3338)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1121);
Val vn_ta_1 = rt_retain(v_1122);
Val vn_ta_2 = rt_retain(v_1123);
Val vn_ta_3 = ({
VN_OWN Val vn_t3342 = rt_retain(v_1124);
VN_OWN Val vn_t3343 = rt_int((int64_t)1LL);
rt_add(vn_t3342, vn_t3343);
});
Val vn_ta_4 = rt_retain(v_1125);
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
if (!vn_t3328) rt_match_fail();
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
Val fn_308_findClassMethodByName(Val *env, Val *args) {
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
VN_OWN Val v_1128 = rt_retain(vn_t3344);
VN_OWN Val v_1129 = rt_retain(vn_t3345);
vn_t3346 = 1;
{
{ VN_OWN Val v_1130 = ({
VN_OWN Val vn_t3347 = rt_retain(v_1128);
rt_call_top(fn_305_lookupClassClass, 1, (Val[]){vn_t3347});
});
{ VN_OWN Val v_1131 = ({
VN_OWN Val vn_t3348 = rt_retain(v_1130);
rt_retain(rt_rec_get(vn_t3348, 39));
});
{ VN_OWN Val v_1132 = ({
VN_OWN Val vn_t3349 = rt_retain(v_1131);
VN_OWN Val vn_t3350 = rt_retain(v_1129);
VN_OWN Val vn_t3351 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3352 = ({
VN_OWN Val vn_t3353 = rt_retain(v_1131);
rt_array_length(vn_t3353);
});
rt_call_top(fn_309_findClassMethodLoop, 4, (Val[]){vn_t3349, vn_t3350, vn_t3351, vn_t3352});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3354 = rt_retain(v_1132);
VN_OWN Val vn_t3355 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3354, vn_t3355)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3356 = ({
VN_OWN Val vn_t3357 = ({
VN_OWN Val vn_t3359 = ({
VN_OWN Val vn_t3361 = ({
VN_OWN Val vn_t3363 = rt_str_new("class '", 7);
VN_OWN Val vn_t3364 = rt_retain(v_1128);
rt_str_concat(vn_t3363, vn_t3364);
});
VN_OWN Val vn_t3362 = rt_str_new("' has no method '", 17);
rt_str_concat(vn_t3361, vn_t3362);
});
VN_OWN Val vn_t3360 = rt_retain(v_1129);
rt_str_concat(vn_t3359, vn_t3360);
});
VN_OWN Val vn_t3358 = rt_str_new("'", 1);
rt_str_concat(vn_t3357, vn_t3358);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3356});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1132);
goto vn_loop_done;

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
Val fn_309_findClassMethodLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t3365 = rt_retain(args[0]);
VN_OWN Val vn_t3366 = rt_retain(args[1]);
VN_OWN Val vn_t3367 = rt_retain(args[2]);
VN_OWN Val vn_t3368 = rt_retain(args[3]);
int vn_t3369 = 0;
if (!vn_t3369) {
VN_OWN Val v_1133 = rt_retain(vn_t3365);
VN_OWN Val v_1134 = rt_retain(vn_t3366);
VN_OWN Val v_1135 = rt_retain(vn_t3367);
VN_OWN Val v_1136 = rt_retain(vn_t3368);
vn_t3369 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3370 = rt_retain(v_1135);
VN_OWN Val vn_t3371 = rt_retain(v_1136);
rt_retain(vn_bool(rt_ge(vn_t3370, vn_t3371)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1137 = ({
VN_OWN Val vn_t3372 = rt_retain(v_1133);
VN_OWN Val vn_t3373 = rt_retain(v_1135);
rt_array_get(vn_t3372, vn_t3373);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3374 = ({
VN_OWN Val vn_t3376 = rt_retain(v_1137);
rt_retain(rt_rec_get(vn_t3376, 40));
});
VN_OWN Val vn_t3375 = rt_retain(v_1134);
rt_retain(vn_bool(rt_eq(vn_t3374, vn_t3375)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1137);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1133);
Val vn_ta_1 = rt_retain(v_1134);
Val vn_ta_2 = ({
VN_OWN Val vn_t3377 = rt_retain(v_1135);
VN_OWN Val vn_t3378 = rt_int((int64_t)1LL);
rt_add(vn_t3377, vn_t3378);
});
Val vn_ta_3 = rt_retain(v_1136);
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
if (!vn_t3369) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_311_tyHasInstanceByKey(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3379 = rt_retain(args[0]);
VN_OWN Val vn_t3380 = rt_retain(args[1]);
int vn_t3381 = 0;
if (!vn_t3381) {
VN_OWN Val v_1139 = rt_retain(vn_t3379);
VN_OWN Val v_1140 = rt_retain(vn_t3380);
vn_t3381 = 1;
{
{ VN_OWN Val v_1141 = ({
VN_OWN Val vn_t3382 = rt_retain(v_1140);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t3382});
});
{ VN_OWN Val v_1142 = ({
VN_OWN Val vn_t3383 = rt_retain(v_1141);
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t3383});
});
{ VN_OWN Val v_1143 = ({
VN_OWN Val vn_t3384 = ({
VN_OWN Val vn_t3386 = rt_retain(v_1139);
VN_OWN Val vn_t3387 = rt_str_new("|", 1);
rt_str_concat(vn_t3386, vn_t3387);
});
VN_OWN Val vn_t3385 = rt_retain(v_1142);
rt_str_concat(vn_t3384, vn_t3385);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3388 = get_11_gInstances();
VN_OWN Val vn_t3389 = rt_retain(v_1143);
rt_retain(vn_bool(rt_map_has(vn_t3388, vn_t3389)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3390 = ({
VN_OWN Val vn_t3392 = rt_retain(v_1141);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3392});
});
VN_OWN Val vn_t3391 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3390, vn_t3391)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1144 = ({
VN_OWN Val vn_t3393 = ({
VN_OWN Val vn_t3394 = rt_retain(v_1141);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3394});
});
VN_OWN Val vn_t3395 = rt_int((int64_t)1LL);
rt_array_get(vn_t3393, vn_t3395);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3396 = get_11_gInstances();
VN_OWN Val vn_t3397 = ({
VN_OWN Val vn_t3398 = ({
VN_OWN Val vn_t3400 = rt_retain(v_1139);
VN_OWN Val vn_t3401 = rt_str_new("|", 1);
rt_str_concat(vn_t3400, vn_t3401);
});
VN_OWN Val vn_t3399 = rt_retain(v_1144);
rt_str_concat(vn_t3398, vn_t3399);
});
rt_retain(vn_bool(rt_map_has(vn_t3396, vn_t3397)));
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
if (!vn_t3381) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_312_tyConShortName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3402 = rt_retain(args[0]);
int vn_t3403 = 0;
if (!vn_t3403) {
VN_OWN Val v_1145 = rt_retain(vn_t3402);
vn_t3403 = 1;
{
{ VN_OWN Val v_1146 = ({
VN_OWN Val vn_t3404 = rt_retain(v_1145);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t3404});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3405 = ({
VN_OWN Val vn_t3407 = rt_retain(v_1146);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3407});
});
VN_OWN Val vn_t3406 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3405, vn_t3406)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3408 = ({
VN_OWN Val vn_t3409 = ({
VN_OWN Val vn_t3410 = rt_retain(v_1146);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3410});
});
VN_OWN Val vn_t3411 = rt_int((int64_t)1LL);
rt_array_get(vn_t3409, vn_t3411);
});
vn_result = rt_tail_make(fn_200_lastDottedSegment, 1, (Val[]){vn_t3408});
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
if (!vn_t3403) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_313_tySplitArrows(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3412 = rt_retain(args[0]);
int vn_t3413 = 0;
if (!vn_t3413) {
VN_OWN Val v_1147 = rt_retain(vn_t3412);
vn_t3413 = 1;
{
{ VN_OWN Val v_1148 = ({
VN_OWN Val vn_t3414 = rt_retain(g_ctor_0);
rt_array_new(vn_t3414);
});
{ VN_OWN Val v_1149 = ({
VN_OWN Val vn_t3415 = rt_retain(v_1147);
VN_OWN Val vn_t3416 = rt_retain(v_1148);
rt_call_top(fn_314_tySplitArrowsGo, 2, (Val[]){vn_t3415, vn_t3416});
});
vn_result = ({
VN_OWN Val vn_t3417 = rt_retain(v_1148);
VN_OWN Val vn_t3418 = rt_retain(v_1149);
rt_alloc_rec(2, (const uint32_t[]){42, 33}, (const Val[]){vn_t3417, vn_t3418});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t3413) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_314_tySplitArrowsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3419 = rt_retain(args[0]);
VN_OWN Val vn_t3420 = rt_retain(args[1]);
int vn_t3421 = 0;
if (!vn_t3421) {
VN_OWN Val v_1150 = rt_retain(vn_t3419);
VN_OWN Val v_1151 = rt_retain(vn_t3420);
vn_t3421 = 1;
{
{ VN_OWN Val v_1152 = ({
VN_OWN Val vn_t3422 = rt_retain(v_1150);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3422});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3423 = ({
VN_OWN Val vn_t3425 = rt_retain(v_1152);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3425});
});
VN_OWN Val vn_t3424 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3423, vn_t3424)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1153 = ({
VN_OWN Val vn_t3426 = rt_retain(v_1152);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3426});
});
{ VN_OWN Val v_1154 = ({
VN_OWN Val vn_t3427 = rt_retain(v_1151);
VN_OWN Val vn_t3428 = ({
VN_OWN Val vn_t3429 = rt_retain(v_1153);
VN_OWN Val vn_t3430 = rt_int((int64_t)1LL);
rt_array_get(vn_t3429, vn_t3430);
});
(rt_array_push(vn_t3427, vn_t3428), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3431 = rt_retain(v_1153);
VN_OWN Val vn_t3432 = rt_int((int64_t)2LL);
rt_array_get(vn_t3431, vn_t3432);
});
Val vn_ta_1 = rt_retain(v_1151);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_1152);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t3421) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_315_lookupClassInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3433 = rt_retain(args[0]);
int vn_t3434 = 0;
if (!vn_t3434) {
VN_OWN Val v_1155 = rt_retain(vn_t3433);
vn_t3434 = 1;
{
{ VN_OWN Val v_1156 = ({
VN_OWN Val vn_t3435 = rt_retain(v_1155);
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t3435});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3436 = get_10_gClasses();
VN_OWN Val vn_t3437 = rt_retain(v_1156);
rt_retain(vn_bool(rt_map_has(vn_t3436, vn_t3437)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3438 = get_10_gClasses();
VN_OWN Val vn_t3439 = rt_retain(v_1156);
VN_OWN Val vn_t3440 = rt_int((int64_t)0LL);
rt_map_get(vn_t3438, vn_t3439, vn_t3440);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t3441 = ({
VN_OWN Val vn_t3442 = ({
VN_OWN Val vn_t3444 = rt_str_new("unknown class '", 15);
VN_OWN Val vn_t3445 = rt_retain(v_1155);
rt_str_concat(vn_t3444, vn_t3445);
});
VN_OWN Val vn_t3443 = rt_str_new("'", 1);
rt_str_concat(vn_t3442, vn_t3443);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3441});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t3434) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_316_typeKeyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3446 = rt_retain(args[0]);
int vn_t3447 = 0;
if (!vn_t3447) {
VN_OWN Val v_1157 = rt_retain(vn_t3446);
vn_t3447 = 1;
{
{ VN_OWN Val v_1158 = ({
VN_OWN Val vn_t3448 = rt_retain(v_1157);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3448});
});
{ VN_OWN Val v_1159 = ({
VN_OWN Val vn_t3449 = rt_retain(v_1158);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t3449});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3450 = rt_retain(v_1159);
VN_OWN Val vn_t3451 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3450, vn_t3451)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1160 = ({
VN_OWN Val vn_t3452 = ({
VN_OWN Val vn_t3453 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3453});
});
VN_OWN Val vn_t3454 = rt_int((int64_t)1LL);
rt_array_get(vn_t3452, vn_t3454);
});
{ VN_OWN Val v_1161 = ({
VN_OWN Val vn_t3455 = ({
VN_OWN Val vn_t3456 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3456});
});
VN_OWN Val vn_t3457 = rt_int((int64_t)2LL);
rt_array_get(vn_t3455, vn_t3457);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3458 = ({
VN_OWN Val vn_t3460 = rt_retain(v_1161);
rt_array_length(vn_t3460);
});
VN_OWN Val vn_t3459 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3458, vn_t3459)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1160);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1162 = ({
VN_OWN Val vn_t3461 = rt_retain(g_ctor_0);
rt_array_new(vn_t3461);
});
{ VN_OWN Val v_1163 = ({
VN_OWN Val vn_t3462 = rt_retain(v_1161);
VN_OWN Val vn_t3463 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3464 = ({
VN_OWN Val vn_t3465 = rt_retain(v_1161);
rt_array_length(vn_t3465);
});
VN_OWN Val vn_t3466 = rt_retain(v_1162);
rt_call_top(fn_317_typeKeyArgs, 4, (Val[]){vn_t3462, vn_t3463, vn_t3464, vn_t3466});
});
vn_result = ({
VN_OWN Val vn_t3467 = ({
VN_OWN Val vn_t3469 = ({
VN_OWN Val vn_t3471 = rt_retain(v_1160);
VN_OWN Val vn_t3472 = rt_str_new("(", 1);
rt_str_concat(vn_t3471, vn_t3472);
});
VN_OWN Val vn_t3470 = ({
VN_OWN Val vn_t3473 = ({
VN_OWN Val vn_t3474 = rt_retain(v_1162);
VN_OWN Val vn_t3475 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3474, vn_t3475});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3473});
});
rt_str_concat(vn_t3469, vn_t3470);
});
VN_OWN Val vn_t3468 = rt_str_new(")", 1);
rt_str_concat(vn_t3467, vn_t3468);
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
VN_OWN Val vn_t3476 = rt_retain(v_1159);
VN_OWN Val vn_t3477 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t3476, vn_t3477)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1164 = ({
VN_OWN Val vn_t3478 = ({
VN_OWN Val vn_t3479 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3479});
});
VN_OWN Val vn_t3480 = rt_int((int64_t)1LL);
rt_array_get(vn_t3478, vn_t3480);
});
{ VN_OWN Val v_1165 = ({
VN_OWN Val vn_t3481 = rt_retain(g_ctor_0);
rt_array_new(vn_t3481);
});
{ VN_OWN Val v_1166 = ({
VN_OWN Val vn_t3482 = rt_retain(v_1164);
VN_OWN Val vn_t3483 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3484 = ({
VN_OWN Val vn_t3485 = rt_retain(v_1164);
rt_array_length(vn_t3485);
});
VN_OWN Val vn_t3486 = rt_retain(v_1165);
rt_call_top(fn_317_typeKeyArgs, 4, (Val[]){vn_t3482, vn_t3483, vn_t3484, vn_t3486});
});
vn_result = ({
VN_OWN Val vn_t3487 = ({
VN_OWN Val vn_t3489 = rt_str_new("Tuple(", 6);
VN_OWN Val vn_t3490 = ({
VN_OWN Val vn_t3491 = ({
VN_OWN Val vn_t3492 = rt_retain(v_1165);
VN_OWN Val vn_t3493 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3492, vn_t3493});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3491});
});
rt_str_concat(vn_t3489, vn_t3490);
});
VN_OWN Val vn_t3488 = rt_str_new(")", 1);
rt_str_concat(vn_t3487, vn_t3488);
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3494 = rt_retain(v_1159);
VN_OWN Val vn_t3495 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t3494, vn_t3495)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1167 = ({
VN_OWN Val vn_t3496 = ({
VN_OWN Val vn_t3497 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3497});
});
VN_OWN Val vn_t3498 = rt_int((int64_t)1LL);
rt_array_get(vn_t3496, vn_t3498);
});
{ VN_OWN Val v_1168 = ({
VN_OWN Val vn_t3499 = ({
VN_OWN Val vn_t3500 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3500});
});
VN_OWN Val vn_t3501 = rt_int((int64_t)2LL);
rt_array_get(vn_t3499, vn_t3501);
});
{ VN_OWN Val v_1169 = ({
VN_OWN Val vn_t3502 = rt_retain(g_ctor_0);
rt_array_new(vn_t3502);
});
{ VN_OWN Val v_1170 = ({
VN_OWN Val vn_t3503 = rt_retain(v_1168);
VN_OWN Val vn_t3504 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3505 = ({
VN_OWN Val vn_t3506 = rt_retain(v_1168);
rt_array_length(vn_t3506);
});
VN_OWN Val vn_t3507 = rt_retain(v_1169);
rt_call_top(fn_317_typeKeyArgs, 4, (Val[]){vn_t3503, vn_t3504, vn_t3505, vn_t3507});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3508 = ({
VN_OWN Val vn_t3510 = rt_retain(v_1168);
rt_array_length(vn_t3510);
});
VN_OWN Val vn_t3509 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t3508, vn_t3509)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1167);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3511 = ({
VN_OWN Val vn_t3513 = ({
VN_OWN Val vn_t3515 = rt_retain(v_1167);
VN_OWN Val vn_t3516 = rt_str_new("(", 1);
rt_str_concat(vn_t3515, vn_t3516);
});
VN_OWN Val vn_t3514 = ({
VN_OWN Val vn_t3517 = ({
VN_OWN Val vn_t3518 = rt_retain(v_1169);
VN_OWN Val vn_t3519 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3518, vn_t3519});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3517});
});
rt_str_concat(vn_t3513, vn_t3514);
});
VN_OWN Val vn_t3512 = rt_str_new(")", 1);
rt_str_concat(vn_t3511, vn_t3512);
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
VN_OWN Val vn_t3520 = rt_retain(v_1159);
VN_OWN Val vn_t3521 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3520, vn_t3521)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3522 = ({
VN_OWN Val vn_t3524 = ({
VN_OWN Val vn_t3526 = ({
VN_OWN Val vn_t3528 = ({
VN_OWN Val vn_t3529 = ({
VN_OWN Val vn_t3530 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3530});
});
VN_OWN Val vn_t3531 = rt_int((int64_t)1LL);
rt_array_get(vn_t3529, vn_t3531);
});
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t3528});
});
VN_OWN Val vn_t3527 = rt_str_new("(", 1);
rt_str_concat(vn_t3526, vn_t3527);
});
VN_OWN Val vn_t3525 = ({
VN_OWN Val vn_t3532 = ({
VN_OWN Val vn_t3533 = ({
VN_OWN Val vn_t3534 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3534});
});
VN_OWN Val vn_t3535 = rt_int((int64_t)2LL);
rt_array_get(vn_t3533, vn_t3535);
});
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t3532});
});
rt_str_concat(vn_t3524, vn_t3525);
});
VN_OWN Val vn_t3523 = rt_str_new(")", 1);
rt_str_concat(vn_t3522, vn_t3523);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3536 = rt_retain(v_1159);
VN_OWN Val vn_t3537 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t3536, vn_t3537)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1171 = ({
VN_OWN Val vn_t3538 = ({
VN_OWN Val vn_t3539 = rt_retain(v_1158);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3539});
});
VN_OWN Val vn_t3540 = rt_int((int64_t)1LL);
rt_array_get(vn_t3538, vn_t3540);
});
{ VN_OWN Val v_1172 = ({
VN_OWN Val vn_t3541 = rt_retain(v_1171);
rt_map_keys(vn_t3541);
});
vn_result = ({
VN_OWN Val vn_t3542 = ({
VN_OWN Val vn_t3544 = rt_str_new("Record(", 7);
VN_OWN Val vn_t3545 = ({
VN_OWN Val vn_t3546 = ({
VN_OWN Val vn_t3547 = rt_retain(v_1172);
VN_OWN Val vn_t3548 = rt_str_new(",", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t3547, vn_t3548});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t3546});
});
rt_str_concat(vn_t3544, vn_t3545);
});
VN_OWN Val vn_t3543 = rt_str_new(")", 1);
rt_str_concat(vn_t3542, vn_t3543);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3549 = rt_retain(v_1159);
VN_OWN Val vn_t3550 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t3549, vn_t3550)));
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
if (!vn_t3447) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_317_typeKeyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t3551 = rt_retain(args[0]);
VN_OWN Val vn_t3552 = rt_retain(args[1]);
VN_OWN Val vn_t3553 = rt_retain(args[2]);
VN_OWN Val vn_t3554 = rt_retain(args[3]);
int vn_t3555 = 0;
if (!vn_t3555) {
VN_OWN Val v_1173 = rt_retain(vn_t3551);
VN_OWN Val v_1174 = rt_retain(vn_t3552);
VN_OWN Val v_1175 = rt_retain(vn_t3553);
VN_OWN Val v_1176 = rt_retain(vn_t3554);
vn_t3555 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3556 = rt_retain(v_1174);
VN_OWN Val vn_t3557 = rt_retain(v_1175);
rt_retain(vn_bool(rt_ge(vn_t3556, vn_t3557)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1177 = ({
VN_OWN Val vn_t3558 = rt_retain(v_1176);
VN_OWN Val vn_t3559 = ({
VN_OWN Val vn_t3560 = ({
VN_OWN Val vn_t3561 = rt_retain(v_1173);
VN_OWN Val vn_t3562 = rt_retain(v_1174);
rt_array_get(vn_t3561, vn_t3562);
});
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t3560});
});
(rt_array_push(vn_t3558, vn_t3559), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1173);
Val vn_ta_1 = ({
VN_OWN Val vn_t3563 = rt_retain(v_1174);
VN_OWN Val vn_t3564 = rt_int((int64_t)1LL);
rt_add(vn_t3563, vn_t3564);
});
Val vn_ta_2 = rt_retain(v_1175);
Val vn_ta_3 = rt_retain(v_1176);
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
if (!vn_t3555) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_318_makeEffFrame(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3565 = rt_retain(args[0]);
int vn_t3566 = 0;
if (!vn_t3566) {
if (rt_is_adt(vn_t3565) && rt_adt_tag(vn_t3565) == 0) {
vn_t3566 = 1;
{
vn_result = ({
VN_OWN Val vn_t3567 = ({
VN_OWN Val vn_t3568 = rt_retain(g_ctor_0);
rt_map_new(vn_t3568);
});
VN_OWN Val vn_t3569 = ({
VN_OWN Val vn_t3570 = rt_retain(g_ctor_0);
rt_array_new(vn_t3570);
});
rt_alloc_rec(2, (const uint32_t[]){43, 44}, (const Val[]){vn_t3567, vn_t3569});
});
goto vn_loop_done;

}


}
}
if (!vn_t3566) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_319_effPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3571 = rt_retain(args[0]);
int vn_t3572 = 0;
if (!vn_t3572) {
if (rt_is_adt(vn_t3571) && rt_adt_tag(vn_t3571) == 0) {
vn_t3572 = 1;
{
{ VN_OWN Val v_1178 = ({
VN_OWN Val vn_t3573 = rt_retain(g_ctor_0);
rt_call_top(fn_318_makeEffFrame, 1, (Val[]){vn_t3573});
});
{ VN_OWN Val v_1179 = ({
VN_OWN Val vn_t3574 = get_17_gEffTopBox();
VN_OWN Val vn_t3575 = rt_int((int64_t)0LL);
rt_array_get(vn_t3574, vn_t3575);
});
{ VN_OWN Val v_1180 = ({
VN_OWN Val vn_t3576 = get_16_gEffStack();
VN_OWN Val vn_t3577 = rt_retain(v_1179);
VN_OWN Val vn_t3578 = rt_retain(v_1178);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t3576, vn_t3577, vn_t3578});
});
{ VN_OWN Val v_1181 = ({
VN_OWN Val vn_t3579 = get_17_gEffTopBox();
VN_OWN Val vn_t3580 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3581 = ({
VN_OWN Val vn_t3582 = rt_retain(v_1179);
VN_OWN Val vn_t3583 = rt_int((int64_t)1LL);
rt_add(vn_t3582, vn_t3583);
});
(rt_array_set(vn_t3579, vn_t3580, vn_t3581), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1178);
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t3572) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_320_effPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3584 = rt_retain(args[0]);
int vn_t3585 = 0;
if (!vn_t3585) {
if (rt_is_adt(vn_t3584) && rt_adt_tag(vn_t3584) == 0) {
vn_t3585 = 1;
{
{ VN_OWN Val v_1182 = ({
VN_OWN Val vn_t3586 = get_17_gEffTopBox();
VN_OWN Val vn_t3587 = rt_int((int64_t)0LL);
rt_array_get(vn_t3586, vn_t3587);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3588 = rt_retain(v_1182);
VN_OWN Val vn_t3589 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3588, vn_t3589)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3590 = rt_str_new("internal: effect stack underflow", 32);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3590});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3591 = get_17_gEffTopBox();
VN_OWN Val vn_t3592 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3593 = ({
VN_OWN Val vn_t3594 = rt_retain(v_1182);
VN_OWN Val vn_t3595 = rt_int((int64_t)1LL);
rt_sub(vn_t3594, vn_t3595);
});
(rt_array_set(vn_t3591, vn_t3592, vn_t3593), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t3585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_321_effCurrent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3596 = rt_retain(args[0]);
int vn_t3597 = 0;
if (!vn_t3597) {
if (rt_is_adt(vn_t3596) && rt_adt_tag(vn_t3596) == 0) {
vn_t3597 = 1;
{
{ VN_OWN Val v_1183 = ({
VN_OWN Val vn_t3598 = get_17_gEffTopBox();
VN_OWN Val vn_t3599 = rt_int((int64_t)0LL);
rt_array_get(vn_t3598, vn_t3599);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3600 = rt_retain(v_1183);
VN_OWN Val vn_t3601 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t3600, vn_t3601)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3602 = rt_str_new("internal: effect stack empty", 28);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t3602});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t3603 = get_16_gEffStack();
VN_OWN Val vn_t3604 = ({
VN_OWN Val vn_t3605 = rt_retain(v_1183);
VN_OWN Val vn_t3606 = rt_int((int64_t)1LL);
rt_sub(vn_t3605, vn_t3606);
});
rt_array_get(vn_t3603, vn_t3604);
});
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t3597) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_322_effMergeInto(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3607 = rt_retain(args[0]);
VN_OWN Val vn_t3608 = rt_retain(args[1]);
int vn_t3609 = 0;
if (!vn_t3609) {
VN_OWN Val v_1184 = rt_retain(vn_t3607);
VN_OWN Val v_1185 = rt_retain(vn_t3608);
vn_t3609 = 1;
{
{ VN_OWN Val v_1186 = ({
VN_OWN Val vn_t3610 = ({
VN_OWN Val vn_t3611 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3611, 43));
});
rt_map_keys(vn_t3610);
});
{ VN_OWN Val v_1187 = ({
VN_OWN Val vn_t3612 = rt_retain(v_1186);
VN_OWN Val vn_t3613 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3614 = ({
VN_OWN Val vn_t3615 = rt_retain(v_1186);
rt_array_length(vn_t3615);
});
VN_OWN Val vn_t3616 = ({
VN_OWN Val vn_t3617 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3617, 43));
});
VN_OWN Val vn_t3618 = ({
VN_OWN Val vn_t3619 = rt_retain(v_1184);
rt_retain(rt_rec_get(vn_t3619, 43));
});
rt_call_top(fn_323_effMergeLabels, 5, (Val[]){vn_t3612, vn_t3613, vn_t3614, vn_t3616, vn_t3618});
});
{ VN_OWN Val v_1188 = ({
VN_OWN Val vn_t3620 = ({
VN_OWN Val vn_t3621 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3621, 44));
});
VN_OWN Val vn_t3622 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3623 = ({
VN_OWN Val vn_t3624 = ({
VN_OWN Val vn_t3625 = rt_retain(v_1185);
rt_retain(rt_rec_get(vn_t3625, 44));
});
rt_array_length(vn_t3624);
});
VN_OWN Val vn_t3626 = ({
VN_OWN Val vn_t3627 = rt_retain(v_1184);
rt_retain(rt_rec_get(vn_t3627, 44));
});
rt_call_top(fn_324_effMergeTails, 4, (Val[]){vn_t3620, vn_t3622, vn_t3623, vn_t3626});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t3609) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_323_effMergeLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t3628 = rt_retain(args[0]);
VN_OWN Val vn_t3629 = rt_retain(args[1]);
VN_OWN Val vn_t3630 = rt_retain(args[2]);
VN_OWN Val vn_t3631 = rt_retain(args[3]);
VN_OWN Val vn_t3632 = rt_retain(args[4]);
int vn_t3633 = 0;
if (!vn_t3633) {
VN_OWN Val v_1189 = rt_retain(vn_t3628);
VN_OWN Val v_1190 = rt_retain(vn_t3629);
VN_OWN Val v_1191 = rt_retain(vn_t3630);
VN_OWN Val v_1192 = rt_retain(vn_t3631);
VN_OWN Val v_1193 = rt_retain(vn_t3632);
vn_t3633 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3634 = rt_retain(v_1190);
VN_OWN Val vn_t3635 = rt_retain(v_1191);
rt_retain(vn_bool(rt_ge(vn_t3634, vn_t3635)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1194 = ({
VN_OWN Val vn_t3636 = rt_retain(v_1189);
VN_OWN Val vn_t3637 = rt_retain(v_1190);
rt_array_get(vn_t3636, vn_t3637);
});
{ VN_OWN Val v_1195 = ({
VN_OWN Val vn_t3638 = rt_retain(v_1193);
VN_OWN Val vn_t3639 = rt_retain(v_1194);
VN_OWN Val vn_t3640 = ({
VN_OWN Val vn_t3641 = rt_retain(v_1192);
VN_OWN Val vn_t3642 = rt_retain(v_1194);
VN_OWN Val vn_t3643 = rt_int((int64_t)0LL);
rt_map_get(vn_t3641, vn_t3642, vn_t3643);
});
(rt_map_set(vn_t3638, vn_t3639, vn_t3640), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1189);
Val vn_ta_1 = ({
VN_OWN Val vn_t3644 = rt_retain(v_1190);
VN_OWN Val vn_t3645 = rt_int((int64_t)1LL);
rt_add(vn_t3644, vn_t3645);
});
Val vn_ta_2 = rt_retain(v_1191);
Val vn_ta_3 = rt_retain(v_1192);
Val vn_ta_4 = rt_retain(v_1193);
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
if (!vn_t3633) rt_match_fail();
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
Val fn_324_effMergeTails(Val *env, Val *args) {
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
VN_OWN Val vn_t3646 = rt_retain(args[0]);
VN_OWN Val vn_t3647 = rt_retain(args[1]);
VN_OWN Val vn_t3648 = rt_retain(args[2]);
VN_OWN Val vn_t3649 = rt_retain(args[3]);
int vn_t3650 = 0;
if (!vn_t3650) {
VN_OWN Val v_1196 = rt_retain(vn_t3646);
VN_OWN Val v_1197 = rt_retain(vn_t3647);
VN_OWN Val v_1198 = rt_retain(vn_t3648);
VN_OWN Val v_1199 = rt_retain(vn_t3649);
vn_t3650 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3651 = rt_retain(v_1197);
VN_OWN Val vn_t3652 = rt_retain(v_1198);
rt_retain(vn_bool(rt_ge(vn_t3651, vn_t3652)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1200 = ({
VN_OWN Val vn_t3653 = rt_retain(v_1196);
VN_OWN Val vn_t3654 = rt_retain(v_1197);
rt_array_get(vn_t3653, vn_t3654);
});
{ VN_OWN Val v_1201 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t3655 = ({
VN_OWN Val vn_t3657 = rt_retain(v_1199);
VN_OWN Val vn_t3658 = rt_retain(v_1200);
rt_call_top(fn_276_rowArrayHasId, 2, (Val[]){vn_t3657, vn_t3658});
});
VN_OWN Val vn_t3656 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t3655, vn_t3656)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t3659 = rt_retain(v_1199);
VN_OWN Val vn_t3660 = rt_retain(v_1200);
(rt_array_push(vn_t3659, vn_t3660), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1196);
Val vn_ta_1 = ({
VN_OWN Val vn_t3661 = rt_retain(v_1197);
VN_OWN Val vn_t3662 = rt_int((int64_t)1LL);
rt_add(vn_t3661, vn_t3662);
});
Val vn_ta_2 = rt_retain(v_1198);
Val vn_ta_3 = rt_retain(v_1199);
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
if (!vn_t3650) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_325_effFrameAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3663 = rt_retain(args[0]);
VN_OWN Val vn_t3664 = rt_retain(args[1]);
int vn_t3665 = 0;
if (!vn_t3665) {
VN_OWN Val v_1202 = rt_retain(vn_t3663);
VN_OWN Val v_1203 = rt_retain(vn_t3664);
vn_t3665 = 1;
{
{ VN_OWN Val v_1204 = ({
VN_OWN Val vn_t3666 = rt_retain(v_1203);
rt_call_top(fn_272_rowFlatten, 1, (Val[]){vn_t3666});
});
{ VN_OWN Val v_1205 = ({
VN_OWN Val vn_t3667 = ({
VN_OWN Val vn_t3668 = rt_retain(v_1204);
rt_retain(rt_rec_get(vn_t3668, 31));
});
rt_map_keys(vn_t3667);
});
{ VN_OWN Val v_1206 = ({
VN_OWN Val vn_t3669 = rt_retain(v_1205);
VN_OWN Val vn_t3670 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3671 = ({
VN_OWN Val vn_t3672 = rt_retain(v_1205);
rt_array_length(vn_t3672);
});
VN_OWN Val vn_t3673 = ({
VN_OWN Val vn_t3674 = rt_retain(v_1204);
rt_retain(rt_rec_get(vn_t3674, 31));
});
VN_OWN Val vn_t3675 = ({
VN_OWN Val vn_t3676 = rt_retain(v_1202);
rt_retain(rt_rec_get(vn_t3676, 43));
});
rt_call_top(fn_323_effMergeLabels, 5, (Val[]){vn_t3669, vn_t3670, vn_t3671, vn_t3673, vn_t3675});
});
{ VN_OWN Val v_1207 = ({
VN_OWN Val vn_t3677 = ({
VN_OWN Val vn_t3678 = rt_retain(v_1204);
rt_retain(rt_rec_get(vn_t3678, 32));
});
VN_OWN Val vn_t3679 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3680 = ({
VN_OWN Val vn_t3681 = ({
VN_OWN Val vn_t3682 = rt_retain(v_1204);
rt_retain(rt_rec_get(vn_t3682, 32));
});
rt_array_length(vn_t3681);
});
VN_OWN Val vn_t3683 = ({
VN_OWN Val vn_t3684 = rt_retain(v_1202);
rt_retain(rt_rec_get(vn_t3684, 44));
});
rt_call_top(fn_324_effMergeTails, 4, (Val[]){vn_t3677, vn_t3679, vn_t3680, vn_t3683});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t3665) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_326_effAddRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3685 = rt_retain(args[0]);
int vn_t3686 = 0;
if (!vn_t3686) {
VN_OWN Val v_1208 = rt_retain(vn_t3685);
vn_t3686 = 1;
{
{
VN_OWN Val vn_t3687 = ({
VN_OWN Val vn_t3688 = rt_retain(g_ctor_0);
rt_call_top(fn_321_effCurrent, 1, (Val[]){vn_t3688});
});
VN_OWN Val vn_t3689 = rt_retain(v_1208);
vn_result = rt_tail_make(fn_325_effFrameAddRow, 2, (Val[]){vn_t3687, vn_t3689});
}
goto vn_loop_done;

}

}
if (!vn_t3686) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_327_effAddLabel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3690 = rt_retain(args[0]);
int vn_t3691 = 0;
if (!vn_t3691) {
VN_OWN Val v_1209 = rt_retain(vn_t3690);
vn_t3691 = 1;
{
{ VN_OWN Val v_1210 = ({
VN_OWN Val vn_t3692 = rt_retain(g_ctor_0);
rt_call_top(fn_321_effCurrent, 1, (Val[]){vn_t3692});
});
vn_result = ({
VN_OWN Val vn_t3693 = ({
VN_OWN Val vn_t3694 = rt_retain(v_1210);
rt_retain(rt_rec_get(vn_t3694, 43));
});
VN_OWN Val vn_t3695 = rt_retain(v_1209);
VN_OWN Val vn_t3696 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3693, vn_t3695, vn_t3696), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t3691) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_328_effFrameToRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3697 = rt_retain(args[0]);
int vn_t3698 = 0;
if (!vn_t3698) {
VN_OWN Val v_1211 = rt_retain(vn_t3697);
vn_t3698 = 1;
{
{ VN_OWN Val v_1212 = ({
VN_OWN Val vn_t3699 = ({
VN_OWN Val vn_t3700 = rt_retain(v_1211);
rt_retain(rt_rec_get(vn_t3700, 43));
});
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t3699});
});
{ VN_OWN Val v_1213 = ({
VN_OWN Val vn_t3701 = ({
VN_OWN Val vn_t3702 = rt_retain(v_1211);
rt_retain(rt_rec_get(vn_t3702, 44));
});
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t3701});
});
{
VN_OWN Val vn_t3703 = rt_retain(v_1212);
VN_OWN Val vn_t3704 = rt_retain(v_1213);
vn_result = rt_tail_make(fn_240_tyRowId, 2, (Val[]){vn_t3703, vn_t3704});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t3698) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_329_makeScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3705 = rt_retain(args[0]);
VN_OWN Val vn_t3706 = rt_retain(args[1]);
int vn_t3707 = 0;
if (!vn_t3707) {
VN_OWN Val v_1214 = rt_retain(vn_t3705);
VN_OWN Val v_1215 = rt_retain(vn_t3706);
vn_t3707 = 1;
{
vn_result = ({
VN_OWN Val vn_t3708 = rt_retain(v_1214);
VN_OWN Val vn_t3709 = rt_retain(v_1215);
VN_OWN Val vn_t3710 = ({
VN_OWN Val vn_t3711 = rt_retain(g_ctor_0);
rt_array_new(vn_t3711);
});
rt_alloc_rec(3, (const uint32_t[]){45, 46, 47}, (const Val[]){vn_t3708, vn_t3709, vn_t3710});
});
goto vn_loop_done;

}

}
if (!vn_t3707) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_330_tyFreeVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3712 = rt_retain(args[0]);
VN_OWN Val vn_t3713 = rt_retain(args[1]);
VN_OWN Val vn_t3714 = rt_retain(args[2]);
int vn_t3715 = 0;
if (!vn_t3715) {
VN_OWN Val v_1216 = rt_retain(vn_t3712);
VN_OWN Val v_1217 = rt_retain(vn_t3713);
VN_OWN Val v_1218 = rt_retain(vn_t3714);
vn_t3715 = 1;
{
{ VN_OWN Val v_1219 = ({
VN_OWN Val vn_t3716 = rt_retain(v_1216);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3716});
});
{ VN_OWN Val v_1220 = ({
VN_OWN Val vn_t3717 = rt_retain(v_1219);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3717});
});
{ VN_OWN Val v_1221 = ({
VN_OWN Val vn_t3718 = rt_retain(v_1220);
VN_OWN Val vn_t3719 = rt_int((int64_t)0LL);
rt_array_get(vn_t3718, vn_t3719);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3720 = rt_retain(v_1221);
VN_OWN Val vn_t3721 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t3720, vn_t3721)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1222 = ({
VN_OWN Val vn_t3722 = rt_retain(v_1219);
rt_str_from_int(vn_t3722);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3723 = rt_retain(v_1218);
VN_OWN Val vn_t3724 = rt_retain(v_1222);
rt_retain(vn_bool(rt_map_has(vn_t3723, vn_t3724)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1223 = ({
VN_OWN Val vn_t3725 = rt_retain(v_1218);
VN_OWN Val vn_t3726 = rt_retain(v_1222);
VN_OWN Val vn_t3727 = rt_int((int64_t)1LL);
(rt_map_set(vn_t3725, vn_t3726, vn_t3727), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t3728 = rt_retain(v_1217);
VN_OWN Val vn_t3729 = rt_retain(v_1219);
(rt_array_push(vn_t3728, vn_t3729), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3730 = rt_retain(v_1221);
VN_OWN Val vn_t3731 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3730, vn_t3731)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3732 = ({
VN_OWN Val vn_t3733 = rt_retain(v_1220);
VN_OWN Val vn_t3734 = rt_int((int64_t)2LL);
rt_array_get(vn_t3733, vn_t3734);
});
VN_OWN Val vn_t3735 = rt_retain(v_1217);
VN_OWN Val vn_t3736 = rt_retain(v_1218);
VN_OWN Val vn_t3737 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3738 = ({
VN_OWN Val vn_t3739 = ({
VN_OWN Val vn_t3740 = rt_retain(v_1220);
VN_OWN Val vn_t3741 = rt_int((int64_t)2LL);
rt_array_get(vn_t3740, vn_t3741);
});
rt_array_length(vn_t3739);
});
vn_result = rt_tail_make(fn_331_tyFreeVarsList, 5, (Val[]){vn_t3732, vn_t3735, vn_t3736, vn_t3737, vn_t3738});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3742 = rt_retain(v_1221);
VN_OWN Val vn_t3743 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3742, vn_t3743)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1224 = ({
VN_OWN Val vn_t3744 = ({
VN_OWN Val vn_t3745 = rt_retain(v_1220);
VN_OWN Val vn_t3746 = rt_int((int64_t)1LL);
rt_array_get(vn_t3745, vn_t3746);
});
VN_OWN Val vn_t3747 = rt_retain(v_1217);
VN_OWN Val vn_t3748 = rt_retain(v_1218);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3744, vn_t3747, vn_t3748});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t3749 = rt_retain(v_1220);
VN_OWN Val vn_t3750 = rt_int((int64_t)2LL);
rt_array_get(vn_t3749, vn_t3750);
});
Val vn_ta_1 = rt_retain(v_1217);
Val vn_ta_2 = rt_retain(v_1218);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3751 = rt_retain(v_1221);
VN_OWN Val vn_t3752 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3751, vn_t3752)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1225 = ({
VN_OWN Val vn_t3753 = ({
VN_OWN Val vn_t3754 = rt_retain(v_1220);
VN_OWN Val vn_t3755 = rt_int((int64_t)1LL);
rt_array_get(vn_t3754, vn_t3755);
});
VN_OWN Val vn_t3756 = rt_retain(v_1217);
VN_OWN Val vn_t3757 = rt_retain(v_1218);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3753, vn_t3756, vn_t3757});
});
{ VN_OWN Val v_1226 = ({
VN_OWN Val vn_t3758 = ({
VN_OWN Val vn_t3759 = rt_retain(v_1220);
VN_OWN Val vn_t3760 = rt_int((int64_t)2LL);
rt_array_get(vn_t3759, vn_t3760);
});
VN_OWN Val vn_t3761 = rt_retain(v_1217);
VN_OWN Val vn_t3762 = rt_retain(v_1218);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3758, vn_t3761, vn_t3762});
});
{ VN_OWN Val v_1227 = ({
VN_OWN Val vn_t3763 = ({
VN_OWN Val vn_t3764 = rt_retain(v_1220);
VN_OWN Val vn_t3765 = rt_int((int64_t)3LL);
rt_array_get(vn_t3764, vn_t3765);
});
VN_OWN Val vn_t3766 = rt_retain(v_1217);
VN_OWN Val vn_t3767 = rt_retain(v_1218);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3763, vn_t3766, vn_t3767});
});
{ VN_OWN Val v_1228 = ({
VN_OWN Val vn_t3768 = rt_retain(v_1220);
VN_OWN Val vn_t3769 = rt_int((int64_t)5LL);
rt_array_get(vn_t3768, vn_t3769);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3770 = rt_retain(v_1228);
VN_OWN Val vn_t3771 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t3770, vn_t3771)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1228);
Val vn_ta_1 = rt_retain(v_1217);
Val vn_ta_2 = rt_retain(v_1218);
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
VN_OWN Val vn_t3772 = rt_retain(v_1221);
VN_OWN Val vn_t3773 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t3772, vn_t3773)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3774 = ({
VN_OWN Val vn_t3775 = rt_retain(v_1220);
VN_OWN Val vn_t3776 = rt_int((int64_t)1LL);
rt_array_get(vn_t3775, vn_t3776);
});
VN_OWN Val vn_t3777 = rt_retain(v_1217);
VN_OWN Val vn_t3778 = rt_retain(v_1218);
VN_OWN Val vn_t3779 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3780 = ({
VN_OWN Val vn_t3781 = ({
VN_OWN Val vn_t3782 = rt_retain(v_1220);
VN_OWN Val vn_t3783 = rt_int((int64_t)1LL);
rt_array_get(vn_t3782, vn_t3783);
});
rt_array_length(vn_t3781);
});
vn_result = rt_tail_make(fn_331_tyFreeVarsList, 5, (Val[]){vn_t3774, vn_t3777, vn_t3778, vn_t3779, vn_t3780});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3784 = rt_retain(v_1221);
VN_OWN Val vn_t3785 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t3784, vn_t3785)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3786 = ({
VN_OWN Val vn_t3787 = rt_retain(v_1220);
VN_OWN Val vn_t3788 = rt_int((int64_t)2LL);
rt_array_get(vn_t3787, vn_t3788);
});
VN_OWN Val vn_t3789 = rt_retain(v_1217);
VN_OWN Val vn_t3790 = rt_retain(v_1218);
VN_OWN Val vn_t3791 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3792 = ({
VN_OWN Val vn_t3793 = ({
VN_OWN Val vn_t3794 = rt_retain(v_1220);
VN_OWN Val vn_t3795 = rt_int((int64_t)2LL);
rt_array_get(vn_t3794, vn_t3795);
});
rt_array_length(vn_t3793);
});
vn_result = rt_tail_make(fn_331_tyFreeVarsList, 5, (Val[]){vn_t3786, vn_t3789, vn_t3790, vn_t3791, vn_t3792});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3796 = rt_retain(v_1221);
VN_OWN Val vn_t3797 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t3796, vn_t3797)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3798 = ({
VN_OWN Val vn_t3799 = rt_retain(v_1220);
VN_OWN Val vn_t3800 = rt_int((int64_t)1LL);
rt_array_get(vn_t3799, vn_t3800);
});
VN_OWN Val vn_t3801 = rt_retain(v_1217);
VN_OWN Val vn_t3802 = rt_retain(v_1218);
vn_result = rt_tail_make(fn_332_tyFreeVarsRecord, 3, (Val[]){vn_t3798, vn_t3801, vn_t3802});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3803 = rt_retain(v_1221);
VN_OWN Val vn_t3804 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t3803, vn_t3804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t3805 = ({
VN_OWN Val vn_t3806 = rt_retain(v_1220);
VN_OWN Val vn_t3807 = rt_int((int64_t)2LL);
rt_array_get(vn_t3806, vn_t3807);
});
VN_OWN Val vn_t3808 = rt_retain(v_1217);
VN_OWN Val vn_t3809 = rt_retain(v_1218);
VN_OWN Val vn_t3810 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3811 = ({
VN_OWN Val vn_t3812 = ({
VN_OWN Val vn_t3813 = rt_retain(v_1220);
VN_OWN Val vn_t3814 = rt_int((int64_t)2LL);
rt_array_get(vn_t3813, vn_t3814);
});
rt_array_length(vn_t3812);
});
vn_result = rt_tail_make(fn_331_tyFreeVarsList, 5, (Val[]){vn_t3805, vn_t3808, vn_t3809, vn_t3810, vn_t3811});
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
if (!vn_t3715) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_331_tyFreeVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t3815 = rt_retain(args[0]);
VN_OWN Val vn_t3816 = rt_retain(args[1]);
VN_OWN Val vn_t3817 = rt_retain(args[2]);
VN_OWN Val vn_t3818 = rt_retain(args[3]);
VN_OWN Val vn_t3819 = rt_retain(args[4]);
int vn_t3820 = 0;
if (!vn_t3820) {
VN_OWN Val v_1229 = rt_retain(vn_t3815);
VN_OWN Val v_1230 = rt_retain(vn_t3816);
VN_OWN Val v_1231 = rt_retain(vn_t3817);
VN_OWN Val v_1232 = rt_retain(vn_t3818);
VN_OWN Val v_1233 = rt_retain(vn_t3819);
vn_t3820 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3821 = rt_retain(v_1232);
VN_OWN Val vn_t3822 = rt_retain(v_1233);
rt_retain(vn_bool(rt_ge(vn_t3821, vn_t3822)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1234 = ({
VN_OWN Val vn_t3823 = ({
VN_OWN Val vn_t3824 = rt_retain(v_1229);
VN_OWN Val vn_t3825 = rt_retain(v_1232);
rt_array_get(vn_t3824, vn_t3825);
});
VN_OWN Val vn_t3826 = rt_retain(v_1230);
VN_OWN Val vn_t3827 = rt_retain(v_1231);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3823, vn_t3826, vn_t3827});
});
Val vn_ta_0 = rt_retain(v_1229);
Val vn_ta_1 = rt_retain(v_1230);
Val vn_ta_2 = rt_retain(v_1231);
Val vn_ta_3 = ({
VN_OWN Val vn_t3828 = rt_retain(v_1232);
VN_OWN Val vn_t3829 = rt_int((int64_t)1LL);
rt_add(vn_t3828, vn_t3829);
});
Val vn_ta_4 = rt_retain(v_1233);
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
if (!vn_t3820) rt_match_fail();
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
Val fn_332_tyFreeVarsRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3830 = rt_retain(args[0]);
VN_OWN Val vn_t3831 = rt_retain(args[1]);
VN_OWN Val vn_t3832 = rt_retain(args[2]);
int vn_t3833 = 0;
if (!vn_t3833) {
VN_OWN Val v_1235 = rt_retain(vn_t3830);
VN_OWN Val v_1236 = rt_retain(vn_t3831);
VN_OWN Val v_1237 = rt_retain(vn_t3832);
vn_t3833 = 1;
{
{ VN_OWN Val v_1238 = ({
VN_OWN Val vn_t3834 = rt_retain(v_1235);
rt_map_keys(vn_t3834);
});
{ VN_OWN Val v_1239 = ({
VN_OWN Val vn_t3835 = rt_retain(v_1235);
VN_OWN Val vn_t3836 = rt_retain(v_1238);
VN_OWN Val vn_t3837 = rt_retain(v_1236);
VN_OWN Val vn_t3838 = rt_retain(v_1237);
VN_OWN Val vn_t3839 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3840 = ({
VN_OWN Val vn_t3841 = rt_retain(v_1238);
rt_array_length(vn_t3841);
});
rt_call_top(fn_333_tyFreeVarsRecordGo, 6, (Val[]){vn_t3835, vn_t3836, vn_t3837, vn_t3838, vn_t3839, vn_t3840});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t3833) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_333_tyFreeVarsRecordGo(Val *env, Val *args) {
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
VN_OWN Val vn_t3842 = rt_retain(args[0]);
VN_OWN Val vn_t3843 = rt_retain(args[1]);
VN_OWN Val vn_t3844 = rt_retain(args[2]);
VN_OWN Val vn_t3845 = rt_retain(args[3]);
VN_OWN Val vn_t3846 = rt_retain(args[4]);
VN_OWN Val vn_t3847 = rt_retain(args[5]);
int vn_t3848 = 0;
if (!vn_t3848) {
VN_OWN Val v_1240 = rt_retain(vn_t3842);
VN_OWN Val v_1241 = rt_retain(vn_t3843);
VN_OWN Val v_1242 = rt_retain(vn_t3844);
VN_OWN Val v_1243 = rt_retain(vn_t3845);
VN_OWN Val v_1244 = rt_retain(vn_t3846);
VN_OWN Val v_1245 = rt_retain(vn_t3847);
vn_t3848 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3849 = rt_retain(v_1244);
VN_OWN Val vn_t3850 = rt_retain(v_1245);
rt_retain(vn_bool(rt_ge(vn_t3849, vn_t3850)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1246 = ({
VN_OWN Val vn_t3851 = rt_retain(v_1241);
VN_OWN Val vn_t3852 = rt_retain(v_1244);
rt_array_get(vn_t3851, vn_t3852);
});
{ VN_OWN Val v_1247 = ({
VN_OWN Val vn_t3853 = ({
VN_OWN Val vn_t3854 = rt_retain(v_1240);
VN_OWN Val vn_t3855 = rt_retain(v_1246);
VN_OWN Val vn_t3856 = rt_int((int64_t)0LL);
rt_map_get(vn_t3854, vn_t3855, vn_t3856);
});
VN_OWN Val vn_t3857 = rt_retain(v_1242);
VN_OWN Val vn_t3858 = rt_retain(v_1243);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3853, vn_t3857, vn_t3858});
});
Val vn_ta_0 = rt_retain(v_1240);
Val vn_ta_1 = rt_retain(v_1241);
Val vn_ta_2 = rt_retain(v_1242);
Val vn_ta_3 = rt_retain(v_1243);
Val vn_ta_4 = ({
VN_OWN Val vn_t3859 = rt_retain(v_1244);
VN_OWN Val vn_t3860 = rt_int((int64_t)1LL);
rt_add(vn_t3859, vn_t3860);
});
Val vn_ta_5 = rt_retain(v_1245);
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
if (!vn_t3848) rt_match_fail();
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
Val fn_334_tyGeneralize(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3861 = rt_retain(args[0]);
int vn_t3862 = 0;
if (!vn_t3862) {
VN_OWN Val v_1248 = rt_retain(vn_t3861);
vn_t3862 = 1;
{
{ VN_OWN Val v_1249 = ({
VN_OWN Val vn_t3863 = rt_retain(g_ctor_0);
rt_array_new(vn_t3863);
});
{ VN_OWN Val v_1250 = ({
VN_OWN Val vn_t3864 = rt_retain(g_ctor_0);
rt_map_new(vn_t3864);
});
{ VN_OWN Val v_1251 = ({
VN_OWN Val vn_t3865 = rt_retain(v_1248);
VN_OWN Val vn_t3866 = rt_retain(v_1249);
VN_OWN Val vn_t3867 = rt_retain(v_1250);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3865, vn_t3866, vn_t3867});
});
{
VN_OWN Val vn_t3868 = rt_retain(v_1249);
VN_OWN Val vn_t3869 = ({
VN_OWN Val vn_t3870 = rt_retain(v_1248);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3870});
});
vn_result = rt_tail_make(fn_329_makeScheme, 2, (Val[]){vn_t3868, vn_t3869});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t3862) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_335_tyGeneralizeConstrained(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3871 = rt_retain(args[0]);
VN_OWN Val vn_t3872 = rt_retain(args[1]);
int vn_t3873 = 0;
if (!vn_t3873) {
VN_OWN Val v_1252 = rt_retain(vn_t3871);
VN_OWN Val v_1253 = rt_retain(vn_t3872);
vn_t3873 = 1;
{
{ VN_OWN Val v_1254 = ({
VN_OWN Val vn_t3874 = rt_retain(g_ctor_0);
rt_array_new(vn_t3874);
});
{ VN_OWN Val v_1255 = ({
VN_OWN Val vn_t3875 = rt_retain(g_ctor_0);
rt_map_new(vn_t3875);
});
{ VN_OWN Val v_1256 = ({
VN_OWN Val vn_t3876 = rt_retain(v_1252);
VN_OWN Val vn_t3877 = rt_retain(v_1254);
VN_OWN Val vn_t3878 = rt_retain(v_1255);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3876, vn_t3877, vn_t3878});
});
{ VN_OWN Val v_1257 = ({
VN_OWN Val vn_t3879 = rt_retain(v_1253);
VN_OWN Val vn_t3880 = rt_retain(v_1254);
VN_OWN Val vn_t3881 = rt_retain(v_1255);
VN_OWN Val vn_t3882 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3883 = ({
VN_OWN Val vn_t3884 = rt_retain(v_1253);
rt_array_length(vn_t3884);
});
rt_call_top(fn_336_tyFreeConstraintVars, 5, (Val[]){vn_t3879, vn_t3880, vn_t3881, vn_t3882, vn_t3883});
});
{ VN_OWN Val v_1258 = ({
VN_OWN Val vn_t3885 = rt_retain(v_1254);
VN_OWN Val vn_t3886 = ({
VN_OWN Val vn_t3887 = rt_retain(v_1252);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3887});
});
rt_call_top(fn_329_makeScheme, 2, (Val[]){vn_t3885, vn_t3886});
});
vn_result = ({
VN_OWN Val vn_t3888 = rt_retain(v_1258);
VN_OWN Val vn_t3889 = rt_retain(v_1253);
VN_OWN Val vn_t3890 = rt_rec_set(vn_t3888, 47, vn_t3889);
rt_retain(vn_t3890);
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t3873) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_336_tyFreeConstraintVars(Val *env, Val *args) {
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
VN_OWN Val vn_t3891 = rt_retain(args[0]);
VN_OWN Val vn_t3892 = rt_retain(args[1]);
VN_OWN Val vn_t3893 = rt_retain(args[2]);
VN_OWN Val vn_t3894 = rt_retain(args[3]);
VN_OWN Val vn_t3895 = rt_retain(args[4]);
int vn_t3896 = 0;
if (!vn_t3896) {
VN_OWN Val v_1259 = rt_retain(vn_t3891);
VN_OWN Val v_1260 = rt_retain(vn_t3892);
VN_OWN Val v_1261 = rt_retain(vn_t3893);
VN_OWN Val v_1262 = rt_retain(vn_t3894);
VN_OWN Val v_1263 = rt_retain(vn_t3895);
vn_t3896 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3897 = rt_retain(v_1262);
VN_OWN Val vn_t3898 = rt_retain(v_1263);
rt_retain(vn_bool(rt_ge(vn_t3897, vn_t3898)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1264 = ({
VN_OWN Val vn_t3899 = ({
VN_OWN Val vn_t3902 = ({
VN_OWN Val vn_t3900 = rt_retain(v_1259);
VN_OWN Val vn_t3901 = rt_retain(v_1262);
rt_array_get(vn_t3900, vn_t3901);
});
rt_retain(rt_rec_get(vn_t3902, 37));
});
VN_OWN Val vn_t3903 = rt_retain(v_1260);
VN_OWN Val vn_t3904 = rt_retain(v_1261);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t3899, vn_t3903, vn_t3904});
});
Val vn_ta_0 = rt_retain(v_1259);
Val vn_ta_1 = rt_retain(v_1260);
Val vn_ta_2 = rt_retain(v_1261);
Val vn_ta_3 = ({
VN_OWN Val vn_t3905 = rt_retain(v_1262);
VN_OWN Val vn_t3906 = rt_int((int64_t)1LL);
rt_add(vn_t3905, vn_t3906);
});
Val vn_ta_4 = rt_retain(v_1263);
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
if (!vn_t3896) rt_match_fail();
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
Val fn_337_tyInstantiateScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3907 = rt_retain(args[0]);
VN_OWN Val vn_t3908 = rt_retain(args[1]);
int vn_t3909 = 0;
if (!vn_t3909) {
VN_OWN Val v_1265 = rt_retain(vn_t3907);
VN_OWN Val v_1266 = rt_retain(vn_t3908);
vn_t3909 = 1;
{
{ VN_OWN Val v_1267 = ({
VN_OWN Val vn_t3910 = rt_retain(v_1265);
rt_retain(rt_rec_get(vn_t3910, 45));
});
{ VN_OWN Val v_1268 = ({
VN_OWN Val vn_t3911 = rt_retain(g_ctor_0);
rt_map_new(vn_t3911);
});
{ VN_OWN Val v_1269 = ({
VN_OWN Val vn_t3912 = rt_retain(v_1267);
VN_OWN Val vn_t3913 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3914 = ({
VN_OWN Val vn_t3915 = rt_retain(v_1267);
rt_array_length(vn_t3915);
});
VN_OWN Val vn_t3916 = rt_retain(v_1266);
VN_OWN Val vn_t3917 = rt_retain(v_1268);
rt_call_top(fn_349_tyInstantiateVars, 5, (Val[]){vn_t3912, vn_t3913, vn_t3914, vn_t3916, vn_t3917});
});
{ VN_OWN Val v_1270 = ({
VN_OWN Val vn_t3918 = ({
VN_OWN Val vn_t3919 = rt_retain(v_1265);
rt_retain(rt_rec_get(vn_t3919, 46));
});
VN_OWN Val vn_t3920 = rt_retain(v_1268);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t3918, vn_t3920});
});
{ VN_OWN Val v_1271 = ({
VN_OWN Val vn_t3921 = rt_retain(v_1265);
rt_retain(rt_rec_get(vn_t3921, 47));
});
{ VN_OWN Val v_1272 = ({
VN_OWN Val vn_t3922 = rt_retain(g_ctor_0);
rt_array_new(vn_t3922);
});
{ VN_OWN Val v_1273 = ({
VN_OWN Val vn_t3923 = rt_retain(v_1271);
VN_OWN Val vn_t3924 = rt_retain(v_1272);
VN_OWN Val vn_t3925 = rt_retain(v_1268);
VN_OWN Val vn_t3926 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3927 = ({
VN_OWN Val vn_t3928 = rt_retain(v_1271);
rt_array_length(vn_t3928);
});
rt_call_top(fn_338_tyCloneConstraintList, 5, (Val[]){vn_t3923, vn_t3924, vn_t3925, vn_t3926, vn_t3927});
});
vn_result = ({
VN_OWN Val vn_t3929 = rt_retain(v_1270);
VN_OWN Val vn_t3930 = rt_retain(v_1268);
VN_OWN Val vn_t3931 = rt_retain(v_1272);
rt_alloc_rec(3, (const uint32_t[]){48, 49, 50}, (const Val[]){vn_t3929, vn_t3930, vn_t3931});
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
if (!vn_t3909) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_338_tyCloneConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t3932 = rt_retain(args[0]);
VN_OWN Val vn_t3933 = rt_retain(args[1]);
VN_OWN Val vn_t3934 = rt_retain(args[2]);
VN_OWN Val vn_t3935 = rt_retain(args[3]);
VN_OWN Val vn_t3936 = rt_retain(args[4]);
int vn_t3937 = 0;
if (!vn_t3937) {
VN_OWN Val v_1274 = rt_retain(vn_t3932);
VN_OWN Val v_1275 = rt_retain(vn_t3933);
VN_OWN Val v_1276 = rt_retain(vn_t3934);
VN_OWN Val v_1277 = rt_retain(vn_t3935);
VN_OWN Val v_1278 = rt_retain(vn_t3936);
vn_t3937 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3938 = rt_retain(v_1277);
VN_OWN Val vn_t3939 = rt_retain(v_1278);
rt_retain(vn_bool(rt_ge(vn_t3938, vn_t3939)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1279 = ({
VN_OWN Val vn_t3940 = rt_retain(v_1274);
VN_OWN Val vn_t3941 = rt_retain(v_1277);
rt_array_get(vn_t3940, vn_t3941);
});
{ VN_OWN Val v_1280 = ({
VN_OWN Val vn_t3942 = rt_retain(v_1275);
VN_OWN Val vn_t3943 = ({
VN_OWN Val vn_t3944 = ({
VN_OWN Val vn_t3945 = rt_retain(v_1279);
rt_retain(rt_rec_get(vn_t3945, 38));
});
VN_OWN Val vn_t3946 = ({
VN_OWN Val vn_t3947 = ({
VN_OWN Val vn_t3948 = rt_retain(v_1279);
rt_retain(rt_rec_get(vn_t3948, 37));
});
VN_OWN Val vn_t3949 = rt_retain(v_1276);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t3947, vn_t3949});
});
rt_alloc_rec(2, (const uint32_t[]){38, 37}, (const Val[]){vn_t3944, vn_t3946});
});
(rt_array_push(vn_t3942, vn_t3943), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1274);
Val vn_ta_1 = rt_retain(v_1275);
Val vn_ta_2 = rt_retain(v_1276);
Val vn_ta_3 = ({
VN_OWN Val vn_t3950 = rt_retain(v_1277);
VN_OWN Val vn_t3951 = rt_int((int64_t)1LL);
rt_add(vn_t3950, vn_t3951);
});
Val vn_ta_4 = rt_retain(v_1278);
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
if (!vn_t3937) rt_match_fail();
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
Val fn_339_tyCloneSubst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t3952 = rt_retain(args[0]);
VN_OWN Val vn_t3953 = rt_retain(args[1]);
int vn_t3954 = 0;
if (!vn_t3954) {
VN_OWN Val v_1281 = rt_retain(vn_t3952);
VN_OWN Val v_1282 = rt_retain(vn_t3953);
vn_t3954 = 1;
{
{ VN_OWN Val v_1283 = ({
VN_OWN Val vn_t3955 = rt_retain(v_1281);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t3955});
});
{ VN_OWN Val v_1284 = ({
VN_OWN Val vn_t3956 = rt_retain(v_1283);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t3956});
});
{ VN_OWN Val v_1285 = ({
VN_OWN Val vn_t3957 = rt_retain(v_1284);
VN_OWN Val vn_t3958 = rt_int((int64_t)0LL);
rt_array_get(vn_t3957, vn_t3958);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3959 = rt_retain(v_1285);
VN_OWN Val vn_t3960 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t3959, vn_t3960)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1286 = ({
VN_OWN Val vn_t3961 = rt_retain(v_1283);
rt_str_from_int(vn_t3961);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3962 = rt_retain(v_1282);
VN_OWN Val vn_t3963 = rt_retain(v_1286);
rt_retain(vn_bool(rt_map_has(vn_t3962, vn_t3963)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t3964 = rt_retain(v_1282);
VN_OWN Val vn_t3965 = rt_retain(v_1286);
VN_OWN Val vn_t3966 = rt_int((int64_t)0LL);
rt_map_get(vn_t3964, vn_t3965, vn_t3966);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_1283);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3967 = rt_retain(v_1285);
VN_OWN Val vn_t3968 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t3967, vn_t3968)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1287 = ({
VN_OWN Val vn_t3969 = rt_retain(v_1284);
VN_OWN Val vn_t3970 = rt_int((int64_t)2LL);
rt_array_get(vn_t3969, vn_t3970);
});
{ VN_OWN Val v_1288 = ({
VN_OWN Val vn_t3971 = rt_retain(g_ctor_0);
rt_array_new(vn_t3971);
});
{ VN_OWN Val v_1289 = ({
VN_OWN Val vn_t3972 = rt_retain(v_1287);
VN_OWN Val vn_t3973 = rt_retain(v_1288);
VN_OWN Val vn_t3974 = rt_retain(v_1282);
VN_OWN Val vn_t3975 = rt_int((int64_t)0LL);
VN_OWN Val vn_t3976 = ({
VN_OWN Val vn_t3977 = rt_retain(v_1287);
rt_array_length(vn_t3977);
});
rt_call_top(fn_340_tyCloneArray, 5, (Val[]){vn_t3972, vn_t3973, vn_t3974, vn_t3975, vn_t3976});
});
{
VN_OWN Val vn_t3978 = ({
VN_OWN Val vn_t3979 = rt_retain(v_1284);
VN_OWN Val vn_t3980 = rt_int((int64_t)1LL);
rt_array_get(vn_t3979, vn_t3980);
});
VN_OWN Val vn_t3981 = rt_retain(v_1288);
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t3978, vn_t3981});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3982 = rt_retain(v_1285);
VN_OWN Val vn_t3983 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t3982, vn_t3983)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1290 = ({
VN_OWN Val vn_t3984 = ({
VN_OWN Val vn_t3985 = rt_retain(v_1284);
VN_OWN Val vn_t3986 = rt_int((int64_t)1LL);
rt_array_get(vn_t3985, vn_t3986);
});
VN_OWN Val vn_t3987 = rt_retain(v_1282);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t3984, vn_t3987});
});
{ VN_OWN Val v_1291 = ({
VN_OWN Val vn_t3988 = ({
VN_OWN Val vn_t3989 = rt_retain(v_1284);
VN_OWN Val vn_t3990 = rt_int((int64_t)2LL);
rt_array_get(vn_t3989, vn_t3990);
});
VN_OWN Val vn_t3991 = rt_retain(v_1282);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t3988, vn_t3991});
});
{
VN_OWN Val vn_t3992 = ({
VN_OWN Val vn_t3993 = rt_retain(v_1290);
VN_OWN Val vn_t3994 = rt_retain(v_1291);
rt_call_top(fn_237_tyAppId, 2, (Val[]){vn_t3993, vn_t3994});
});
vn_result = rt_tail_make(fn_285_tyNormalize, 1, (Val[]){vn_t3992});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t3995 = rt_retain(v_1285);
VN_OWN Val vn_t3996 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t3995, vn_t3996)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1292 = ({
VN_OWN Val vn_t3997 = ({
VN_OWN Val vn_t3998 = rt_retain(v_1284);
VN_OWN Val vn_t3999 = rt_int((int64_t)1LL);
rt_array_get(vn_t3998, vn_t3999);
});
VN_OWN Val vn_t4000 = rt_retain(v_1282);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t3997, vn_t4000});
});
{ VN_OWN Val v_1293 = ({
VN_OWN Val vn_t4001 = ({
VN_OWN Val vn_t4002 = rt_retain(v_1284);
VN_OWN Val vn_t4003 = rt_int((int64_t)2LL);
rt_array_get(vn_t4002, vn_t4003);
});
VN_OWN Val vn_t4004 = rt_retain(v_1282);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t4001, vn_t4004});
});
{ VN_OWN Val v_1294 = ({
VN_OWN Val vn_t4005 = ({
VN_OWN Val vn_t4006 = rt_retain(v_1284);
VN_OWN Val vn_t4007 = rt_int((int64_t)3LL);
rt_array_get(vn_t4006, vn_t4007);
});
VN_OWN Val vn_t4008 = rt_retain(v_1282);
rt_call_top(fn_345_tyCloneSubstRow, 2, (Val[]){vn_t4005, vn_t4008});
});
{ VN_OWN Val v_1295 = ({
VN_OWN Val vn_t4009 = rt_retain(v_1284);
VN_OWN Val vn_t4010 = rt_int((int64_t)5LL);
rt_array_get(vn_t4009, vn_t4010);
});
{ VN_OWN Val v_1296 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4011 = rt_retain(v_1295);
VN_OWN Val vn_t4012 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t4011, vn_t4012)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4013 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4014 = rt_int((int64_t)1LL);
rt_sub(vn_t4013, vn_t4014);
})) : (({
VN_OWN Val v_1297 = ({
VN_OWN Val vn_t4015 = rt_retain(v_1295);
rt_str_from_int(vn_t4015);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4016 = rt_retain(v_1282);
VN_OWN Val vn_t4017 = rt_retain(v_1297);
rt_retain(vn_bool(rt_map_has(vn_t4016, vn_t4017)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4018 = rt_retain(v_1282);
VN_OWN Val vn_t4019 = rt_retain(v_1297);
VN_OWN Val vn_t4020 = rt_int((int64_t)0LL);
rt_map_get(vn_t4018, vn_t4019, vn_t4020);
})) : (rt_retain(v_1295));
});
}));
});
{
VN_OWN Val vn_t4021 = rt_retain(v_1292);
VN_OWN Val vn_t4022 = rt_retain(v_1294);
VN_OWN Val vn_t4023 = rt_retain(v_1293);
VN_OWN Val vn_t4024 = ({
VN_OWN Val vn_t4025 = rt_retain(v_1284);
VN_OWN Val vn_t4026 = rt_int((int64_t)4LL);
rt_array_get(vn_t4025, vn_t4026);
});
VN_OWN Val vn_t4027 = rt_retain(v_1296);
vn_result = rt_tail_make(fn_235_tyMakePiEff, 5, (Val[]){vn_t4021, vn_t4022, vn_t4023, vn_t4024, vn_t4027});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4028 = rt_retain(v_1285);
VN_OWN Val vn_t4029 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t4028, vn_t4029)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1298 = ({
VN_OWN Val vn_t4030 = rt_retain(v_1284);
VN_OWN Val vn_t4031 = rt_int((int64_t)2LL);
rt_array_get(vn_t4030, vn_t4031);
});
{ VN_OWN Val v_1299 = ({
VN_OWN Val vn_t4032 = rt_retain(g_ctor_0);
rt_array_new(vn_t4032);
});
{ VN_OWN Val v_1300 = ({
VN_OWN Val vn_t4033 = rt_retain(v_1298);
VN_OWN Val vn_t4034 = rt_retain(v_1299);
VN_OWN Val vn_t4035 = rt_retain(v_1282);
VN_OWN Val vn_t4036 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4037 = ({
VN_OWN Val vn_t4038 = rt_retain(v_1298);
rt_array_length(vn_t4038);
});
rt_call_top(fn_340_tyCloneArray, 5, (Val[]){vn_t4033, vn_t4034, vn_t4035, vn_t4036, vn_t4037});
});
{
VN_OWN Val vn_t4039 = ({
VN_OWN Val vn_t4040 = rt_retain(v_1284);
VN_OWN Val vn_t4041 = rt_int((int64_t)1LL);
rt_array_get(vn_t4040, vn_t4041);
});
VN_OWN Val vn_t4042 = rt_retain(v_1299);
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t4039, vn_t4042});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4043 = rt_retain(v_1285);
VN_OWN Val vn_t4044 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t4043, vn_t4044)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4045 = rt_retain(v_1283);
VN_OWN Val vn_t4046 = rt_retain(v_1282);
vn_result = rt_tail_make(fn_345_tyCloneSubstRow, 2, (Val[]){vn_t4045, vn_t4046});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4047 = rt_retain(v_1285);
VN_OWN Val vn_t4048 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t4047, vn_t4048)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1301 = ({
VN_OWN Val vn_t4049 = rt_retain(v_1284);
VN_OWN Val vn_t4050 = rt_int((int64_t)1LL);
rt_array_get(vn_t4049, vn_t4050);
});
{ VN_OWN Val v_1302 = ({
VN_OWN Val vn_t4051 = rt_retain(g_ctor_0);
rt_array_new(vn_t4051);
});
{ VN_OWN Val v_1303 = ({
VN_OWN Val vn_t4052 = rt_retain(v_1301);
VN_OWN Val vn_t4053 = rt_retain(v_1302);
VN_OWN Val vn_t4054 = rt_retain(v_1282);
VN_OWN Val vn_t4055 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4056 = ({
VN_OWN Val vn_t4057 = rt_retain(v_1301);
rt_array_length(vn_t4057);
});
rt_call_top(fn_340_tyCloneArray, 5, (Val[]){vn_t4052, vn_t4053, vn_t4054, vn_t4055, vn_t4056});
});
{
VN_OWN Val vn_t4058 = rt_retain(v_1302);
vn_result = rt_tail_make(fn_238_tyTupleId, 1, (Val[]){vn_t4058});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4059 = rt_retain(v_1285);
VN_OWN Val vn_t4060 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t4059, vn_t4060)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1304 = ({
VN_OWN Val vn_t4061 = rt_retain(v_1284);
VN_OWN Val vn_t4062 = rt_int((int64_t)1LL);
rt_array_get(vn_t4061, vn_t4062);
});
{ VN_OWN Val v_1305 = ({
VN_OWN Val vn_t4063 = rt_retain(v_1304);
rt_map_keys(vn_t4063);
});
{ VN_OWN Val v_1306 = ({
VN_OWN Val vn_t4064 = rt_retain(g_ctor_0);
rt_map_new(vn_t4064);
});
{ VN_OWN Val v_1307 = ({
VN_OWN Val vn_t4065 = rt_retain(v_1305);
VN_OWN Val vn_t4066 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4067 = ({
VN_OWN Val vn_t4068 = rt_retain(v_1305);
rt_array_length(vn_t4068);
});
VN_OWN Val vn_t4069 = rt_retain(v_1304);
VN_OWN Val vn_t4070 = rt_retain(v_1306);
VN_OWN Val vn_t4071 = rt_retain(v_1282);
rt_call_top(fn_341_tyCloneRecordFields, 6, (Val[]){vn_t4065, vn_t4066, vn_t4067, vn_t4069, vn_t4070, vn_t4071});
});
{
VN_OWN Val vn_t4072 = rt_retain(v_1306);
VN_OWN Val vn_t4073 = ({
VN_OWN Val vn_t4074 = rt_retain(v_1284);
VN_OWN Val vn_t4075 = rt_int((int64_t)2LL);
rt_array_get(vn_t4074, vn_t4075);
});
vn_result = rt_tail_make(fn_239_tyRecordId, 2, (Val[]){vn_t4072, vn_t4073});
}
goto vn_loop_done;

}

}

}

}

} else {
vn_result = rt_retain(v_1283);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}

}

}
if (!vn_t3954) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_340_tyCloneArray(Val *env, Val *args) {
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
VN_OWN Val vn_t4076 = rt_retain(args[0]);
VN_OWN Val vn_t4077 = rt_retain(args[1]);
VN_OWN Val vn_t4078 = rt_retain(args[2]);
VN_OWN Val vn_t4079 = rt_retain(args[3]);
VN_OWN Val vn_t4080 = rt_retain(args[4]);
int vn_t4081 = 0;
if (!vn_t4081) {
VN_OWN Val v_1308 = rt_retain(vn_t4076);
VN_OWN Val v_1309 = rt_retain(vn_t4077);
VN_OWN Val v_1310 = rt_retain(vn_t4078);
VN_OWN Val v_1311 = rt_retain(vn_t4079);
VN_OWN Val v_1312 = rt_retain(vn_t4080);
vn_t4081 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4082 = rt_retain(v_1311);
VN_OWN Val vn_t4083 = rt_retain(v_1312);
rt_retain(vn_bool(rt_ge(vn_t4082, vn_t4083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1313 = ({
VN_OWN Val vn_t4084 = rt_retain(v_1309);
VN_OWN Val vn_t4085 = ({
VN_OWN Val vn_t4086 = ({
VN_OWN Val vn_t4087 = rt_retain(v_1308);
VN_OWN Val vn_t4088 = rt_retain(v_1311);
rt_array_get(vn_t4087, vn_t4088);
});
VN_OWN Val vn_t4089 = rt_retain(v_1310);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t4086, vn_t4089});
});
(rt_array_push(vn_t4084, vn_t4085), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1308);
Val vn_ta_1 = rt_retain(v_1309);
Val vn_ta_2 = rt_retain(v_1310);
Val vn_ta_3 = ({
VN_OWN Val vn_t4090 = rt_retain(v_1311);
VN_OWN Val vn_t4091 = rt_int((int64_t)1LL);
rt_add(vn_t4090, vn_t4091);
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
if (!vn_t4081) rt_match_fail();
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
Val fn_341_tyCloneRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t4092 = rt_retain(args[0]);
VN_OWN Val vn_t4093 = rt_retain(args[1]);
VN_OWN Val vn_t4094 = rt_retain(args[2]);
VN_OWN Val vn_t4095 = rt_retain(args[3]);
VN_OWN Val vn_t4096 = rt_retain(args[4]);
VN_OWN Val vn_t4097 = rt_retain(args[5]);
int vn_t4098 = 0;
if (!vn_t4098) {
VN_OWN Val v_1314 = rt_retain(vn_t4092);
VN_OWN Val v_1315 = rt_retain(vn_t4093);
VN_OWN Val v_1316 = rt_retain(vn_t4094);
VN_OWN Val v_1317 = rt_retain(vn_t4095);
VN_OWN Val v_1318 = rt_retain(vn_t4096);
VN_OWN Val v_1319 = rt_retain(vn_t4097);
vn_t4098 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4099 = rt_retain(v_1315);
VN_OWN Val vn_t4100 = rt_retain(v_1316);
rt_retain(vn_bool(rt_ge(vn_t4099, vn_t4100)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1320 = ({
VN_OWN Val vn_t4101 = rt_retain(v_1314);
VN_OWN Val vn_t4102 = rt_retain(v_1315);
rt_array_get(vn_t4101, vn_t4102);
});
{ VN_OWN Val v_1321 = ({
VN_OWN Val vn_t4103 = rt_retain(v_1318);
VN_OWN Val vn_t4104 = rt_retain(v_1320);
VN_OWN Val vn_t4105 = ({
VN_OWN Val vn_t4106 = ({
VN_OWN Val vn_t4107 = rt_retain(v_1317);
VN_OWN Val vn_t4108 = rt_retain(v_1320);
VN_OWN Val vn_t4109 = rt_int((int64_t)0LL);
rt_map_get(vn_t4107, vn_t4108, vn_t4109);
});
VN_OWN Val vn_t4110 = rt_retain(v_1319);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t4106, vn_t4110});
});
(rt_map_set(vn_t4103, vn_t4104, vn_t4105), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1314);
Val vn_ta_1 = ({
VN_OWN Val vn_t4111 = rt_retain(v_1315);
VN_OWN Val vn_t4112 = rt_int((int64_t)1LL);
rt_add(vn_t4111, vn_t4112);
});
Val vn_ta_2 = rt_retain(v_1316);
Val vn_ta_3 = rt_retain(v_1317);
Val vn_ta_4 = rt_retain(v_1318);
Val vn_ta_5 = rt_retain(v_1319);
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
if (!vn_t4098) rt_match_fail();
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
Val fn_342_tyVarFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4113 = rt_retain(args[0]);
int vn_t4114 = 0;
if (!vn_t4114) {
VN_OWN Val v_1322 = rt_retain(vn_t4113);
vn_t4114 = 1;
{
{ VN_OWN Val v_1323 = ({
VN_OWN Val vn_t4115 = ({
VN_OWN Val vn_t4116 = rt_retain(v_1322);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4116});
});
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4115});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4117 = ({
VN_OWN Val vn_t4119 = rt_retain(v_1323);
rt_array_length(vn_t4119);
});
VN_OWN Val vn_t4118 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t4117, vn_t4118)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4120 = rt_retain(v_1323);
VN_OWN Val vn_t4121 = rt_int((int64_t)2LL);
rt_array_get(vn_t4120, vn_t4121);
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
if (!vn_t4114) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_343_tyCloneFresh(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4122 = rt_retain(args[0]);
int vn_t4123 = 0;
if (!vn_t4123) {
VN_OWN Val v_1324 = rt_retain(vn_t4122);
vn_t4123 = 1;
{
{ VN_OWN Val v_1325 = ({
VN_OWN Val vn_t4124 = rt_retain(g_ctor_0);
rt_array_new(vn_t4124);
});
{ VN_OWN Val v_1326 = ({
VN_OWN Val vn_t4125 = rt_retain(g_ctor_0);
rt_map_new(vn_t4125);
});
{ VN_OWN Val v_1327 = ({
VN_OWN Val vn_t4126 = rt_retain(v_1324);
VN_OWN Val vn_t4127 = rt_retain(v_1325);
VN_OWN Val vn_t4128 = rt_retain(v_1326);
rt_call_top(fn_330_tyFreeVars, 3, (Val[]){vn_t4126, vn_t4127, vn_t4128});
});
{ VN_OWN Val v_1328 = ({
VN_OWN Val vn_t4129 = rt_retain(g_ctor_0);
rt_map_new(vn_t4129);
});
{ VN_OWN Val v_1329 = ({
VN_OWN Val vn_t4130 = rt_retain(v_1325);
VN_OWN Val vn_t4131 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4132 = ({
VN_OWN Val vn_t4133 = rt_retain(v_1325);
rt_array_length(vn_t4133);
});
VN_OWN Val vn_t4134 = rt_retain(v_1328);
rt_call_top(fn_344_tyCloneFreshVars, 4, (Val[]){vn_t4130, vn_t4131, vn_t4132, vn_t4134});
});
{
VN_OWN Val vn_t4135 = rt_retain(v_1324);
VN_OWN Val vn_t4136 = rt_retain(v_1328);
vn_result = rt_tail_make(fn_339_tyCloneSubst, 2, (Val[]){vn_t4135, vn_t4136});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t4123) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_344_tyCloneFreshVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4137 = rt_retain(args[0]);
VN_OWN Val vn_t4138 = rt_retain(args[1]);
VN_OWN Val vn_t4139 = rt_retain(args[2]);
VN_OWN Val vn_t4140 = rt_retain(args[3]);
int vn_t4141 = 0;
if (!vn_t4141) {
VN_OWN Val v_1330 = rt_retain(vn_t4137);
VN_OWN Val v_1331 = rt_retain(vn_t4138);
VN_OWN Val v_1332 = rt_retain(vn_t4139);
VN_OWN Val v_1333 = rt_retain(vn_t4140);
vn_t4141 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4142 = rt_retain(v_1331);
VN_OWN Val vn_t4143 = rt_retain(v_1332);
rt_retain(vn_bool(rt_ge(vn_t4142, vn_t4143)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1334 = ({
VN_OWN Val vn_t4144 = ({
VN_OWN Val vn_t4145 = rt_retain(v_1330);
VN_OWN Val vn_t4146 = rt_retain(v_1331);
rt_array_get(vn_t4145, vn_t4146);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4144});
});
{ VN_OWN Val v_1335 = ({
VN_OWN Val vn_t4147 = rt_retain(v_1334);
rt_call_top(fn_342_tyVarFlag, 1, (Val[]){vn_t4147});
});
{ VN_OWN Val v_1336 = ({
VN_OWN Val vn_t4148 = rt_retain(v_1335);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t4148});
});
{ VN_OWN Val v_1337 = ({
VN_OWN Val vn_t4149 = rt_retain(v_1333);
VN_OWN Val vn_t4150 = ({
VN_OWN Val vn_t4151 = rt_retain(v_1334);
rt_str_from_int(vn_t4151);
});
VN_OWN Val vn_t4152 = rt_retain(v_1336);
(rt_map_set(vn_t4149, vn_t4150, vn_t4152), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1330);
Val vn_ta_1 = ({
VN_OWN Val vn_t4153 = rt_retain(v_1331);
VN_OWN Val vn_t4154 = rt_int((int64_t)1LL);
rt_add(vn_t4153, vn_t4154);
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
}

}

}
if (!vn_t4141) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_345_tyCloneSubstRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4155 = rt_retain(args[0]);
VN_OWN Val vn_t4156 = rt_retain(args[1]);
int vn_t4157 = 0;
if (!vn_t4157) {
VN_OWN Val v_1338 = rt_retain(vn_t4155);
VN_OWN Val v_1339 = rt_retain(vn_t4156);
vn_t4157 = 1;
{
{ VN_OWN Val v_1340 = ({
VN_OWN Val vn_t4158 = rt_retain(v_1338);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4158});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4159 = ({
VN_OWN Val vn_t4161 = rt_retain(v_1340);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t4161});
});
VN_OWN Val vn_t4160 = rt_retain(g_ctor_146);
rt_retain(vn_bool(rt_eq(vn_t4159, vn_t4160)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1341 = ({
VN_OWN Val vn_t4162 = rt_retain(v_1340);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4162});
});
{ VN_OWN Val v_1342 = ({
VN_OWN Val vn_t4163 = rt_retain(v_1341);
VN_OWN Val vn_t4164 = rt_int((int64_t)1LL);
rt_array_get(vn_t4163, vn_t4164);
});
{ VN_OWN Val v_1343 = ({
VN_OWN Val vn_t4165 = rt_retain(v_1342);
rt_map_keys(vn_t4165);
});
{ VN_OWN Val v_1344 = ({
VN_OWN Val vn_t4166 = rt_retain(g_ctor_0);
rt_map_new(vn_t4166);
});
{ VN_OWN Val v_1345 = ({
VN_OWN Val vn_t4167 = rt_retain(v_1343);
VN_OWN Val vn_t4168 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4169 = ({
VN_OWN Val vn_t4170 = rt_retain(v_1343);
rt_array_length(vn_t4170);
});
VN_OWN Val vn_t4171 = rt_retain(v_1344);
rt_call_top(fn_346_tyCopyRowLabels, 4, (Val[]){vn_t4167, vn_t4168, vn_t4169, vn_t4171});
});
{ VN_OWN Val v_1346 = ({
VN_OWN Val vn_t4172 = rt_retain(v_1341);
VN_OWN Val vn_t4173 = rt_int((int64_t)2LL);
rt_array_get(vn_t4172, vn_t4173);
});
{ VN_OWN Val v_1347 = ({
VN_OWN Val vn_t4174 = rt_retain(g_ctor_0);
rt_array_new(vn_t4174);
});
{ VN_OWN Val v_1348 = ({
VN_OWN Val vn_t4175 = rt_retain(v_1346);
VN_OWN Val vn_t4176 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4177 = ({
VN_OWN Val vn_t4178 = rt_retain(v_1346);
rt_array_length(vn_t4178);
});
VN_OWN Val vn_t4179 = rt_retain(v_1347);
VN_OWN Val vn_t4180 = rt_retain(v_1339);
rt_call_top(fn_347_tyCloneRowTails, 5, (Val[]){vn_t4175, vn_t4176, vn_t4177, vn_t4179, vn_t4180});
});
{
VN_OWN Val vn_t4181 = rt_retain(v_1344);
VN_OWN Val vn_t4182 = rt_retain(v_1347);
vn_result = rt_tail_make(fn_240_tyRowId, 2, (Val[]){vn_t4181, vn_t4182});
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
VN_OWN Val vn_t4183 = rt_retain(v_1340);
VN_OWN Val vn_t4184 = rt_retain(v_1339);
vn_result = rt_tail_make(fn_339_tyCloneSubst, 2, (Val[]){vn_t4183, vn_t4184});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t4157) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_346_tyCopyRowLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t4185 = rt_retain(args[0]);
VN_OWN Val vn_t4186 = rt_retain(args[1]);
VN_OWN Val vn_t4187 = rt_retain(args[2]);
VN_OWN Val vn_t4188 = rt_retain(args[3]);
int vn_t4189 = 0;
if (!vn_t4189) {
VN_OWN Val v_1349 = rt_retain(vn_t4185);
VN_OWN Val v_1350 = rt_retain(vn_t4186);
VN_OWN Val v_1351 = rt_retain(vn_t4187);
VN_OWN Val v_1352 = rt_retain(vn_t4188);
vn_t4189 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4190 = rt_retain(v_1350);
VN_OWN Val vn_t4191 = rt_retain(v_1351);
rt_retain(vn_bool(rt_ge(vn_t4190, vn_t4191)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1353 = ({
VN_OWN Val vn_t4192 = rt_retain(v_1352);
VN_OWN Val vn_t4193 = ({
VN_OWN Val vn_t4194 = rt_retain(v_1349);
VN_OWN Val vn_t4195 = rt_retain(v_1350);
rt_array_get(vn_t4194, vn_t4195);
});
VN_OWN Val vn_t4196 = rt_int((int64_t)1LL);
(rt_map_set(vn_t4192, vn_t4193, vn_t4196), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1349);
Val vn_ta_1 = ({
VN_OWN Val vn_t4197 = rt_retain(v_1350);
VN_OWN Val vn_t4198 = rt_int((int64_t)1LL);
rt_add(vn_t4197, vn_t4198);
});
Val vn_ta_2 = rt_retain(v_1351);
Val vn_ta_3 = rt_retain(v_1352);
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
if (!vn_t4189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_347_tyCloneRowTails(Val *env, Val *args) {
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
VN_OWN Val vn_t4199 = rt_retain(args[0]);
VN_OWN Val vn_t4200 = rt_retain(args[1]);
VN_OWN Val vn_t4201 = rt_retain(args[2]);
VN_OWN Val vn_t4202 = rt_retain(args[3]);
VN_OWN Val vn_t4203 = rt_retain(args[4]);
int vn_t4204 = 0;
if (!vn_t4204) {
VN_OWN Val v_1354 = rt_retain(vn_t4199);
VN_OWN Val v_1355 = rt_retain(vn_t4200);
VN_OWN Val v_1356 = rt_retain(vn_t4201);
VN_OWN Val v_1357 = rt_retain(vn_t4202);
VN_OWN Val v_1358 = rt_retain(vn_t4203);
vn_t4204 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4205 = rt_retain(v_1355);
VN_OWN Val vn_t4206 = rt_retain(v_1356);
rt_retain(vn_bool(rt_ge(vn_t4205, vn_t4206)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1359 = ({
VN_OWN Val vn_t4207 = rt_retain(v_1354);
VN_OWN Val vn_t4208 = rt_retain(v_1355);
rt_array_get(vn_t4207, vn_t4208);
});
{ VN_OWN Val v_1360 = ({
VN_OWN Val vn_t4209 = rt_retain(v_1359);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4209});
});
{ VN_OWN Val v_1361 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4210 = ({
VN_OWN Val vn_t4212 = rt_retain(v_1360);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t4212});
});
VN_OWN Val vn_t4211 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4210, vn_t4211)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1362 = ({
VN_OWN Val vn_t4213 = rt_retain(v_1360);
rt_str_from_int(vn_t4213);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4214 = rt_retain(v_1358);
VN_OWN Val vn_t4215 = rt_retain(v_1362);
rt_retain(vn_bool(rt_map_has(vn_t4214, vn_t4215)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4216 = rt_retain(v_1357);
VN_OWN Val vn_t4217 = ({
VN_OWN Val vn_t4218 = rt_retain(v_1358);
VN_OWN Val vn_t4219 = rt_retain(v_1362);
VN_OWN Val vn_t4220 = rt_int((int64_t)0LL);
rt_map_get(vn_t4218, vn_t4219, vn_t4220);
});
(rt_array_push(vn_t4216, vn_t4217), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t4221 = rt_retain(v_1357);
VN_OWN Val vn_t4222 = rt_retain(v_1360);
(rt_array_push(vn_t4221, vn_t4222), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t4223 = rt_retain(v_1357);
VN_OWN Val vn_t4224 = rt_retain(v_1360);
(rt_array_push(vn_t4223, vn_t4224), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1354);
Val vn_ta_1 = ({
VN_OWN Val vn_t4225 = rt_retain(v_1355);
VN_OWN Val vn_t4226 = rt_int((int64_t)1LL);
rt_add(vn_t4225, vn_t4226);
});
Val vn_ta_2 = rt_retain(v_1356);
Val vn_ta_3 = rt_retain(v_1357);
Val vn_ta_4 = rt_retain(v_1358);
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
if (!vn_t4204) rt_match_fail();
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
Val fn_348_tyInstantiate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4227 = rt_retain(args[0]);
VN_OWN Val vn_t4228 = rt_retain(args[1]);
int vn_t4229 = 0;
if (!vn_t4229) {
VN_OWN Val v_1363 = rt_retain(vn_t4227);
VN_OWN Val v_1364 = rt_retain(vn_t4228);
vn_t4229 = 1;
{
{ VN_OWN Val v_1365 = ({
VN_OWN Val vn_t4230 = rt_retain(v_1363);
rt_retain(rt_rec_get(vn_t4230, 45));
});
{ VN_OWN Val v_1366 = ({
VN_OWN Val vn_t4231 = rt_retain(g_ctor_0);
rt_map_new(vn_t4231);
});
{ VN_OWN Val v_1367 = ({
VN_OWN Val vn_t4232 = rt_retain(v_1365);
VN_OWN Val vn_t4233 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4234 = ({
VN_OWN Val vn_t4235 = rt_retain(v_1365);
rt_array_length(vn_t4235);
});
VN_OWN Val vn_t4236 = rt_retain(v_1364);
VN_OWN Val vn_t4237 = rt_retain(v_1366);
rt_call_top(fn_349_tyInstantiateVars, 5, (Val[]){vn_t4232, vn_t4233, vn_t4234, vn_t4236, vn_t4237});
});
{
VN_OWN Val vn_t4238 = ({
VN_OWN Val vn_t4239 = rt_retain(v_1363);
rt_retain(rt_rec_get(vn_t4239, 46));
});
VN_OWN Val vn_t4240 = rt_retain(v_1366);
vn_result = rt_tail_make(fn_339_tyCloneSubst, 2, (Val[]){vn_t4238, vn_t4240});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4229) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_349_tyInstantiateVars(Val *env, Val *args) {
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
VN_OWN Val vn_t4241 = rt_retain(args[0]);
VN_OWN Val vn_t4242 = rt_retain(args[1]);
VN_OWN Val vn_t4243 = rt_retain(args[2]);
VN_OWN Val vn_t4244 = rt_retain(args[3]);
VN_OWN Val vn_t4245 = rt_retain(args[4]);
int vn_t4246 = 0;
if (!vn_t4246) {
VN_OWN Val v_1368 = rt_retain(vn_t4241);
VN_OWN Val v_1369 = rt_retain(vn_t4242);
VN_OWN Val v_1370 = rt_retain(vn_t4243);
VN_OWN Val v_1371 = rt_retain(vn_t4244);
VN_OWN Val v_1372 = rt_retain(vn_t4245);
vn_t4246 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4247 = rt_retain(v_1369);
VN_OWN Val vn_t4248 = rt_retain(v_1370);
rt_retain(vn_bool(rt_ge(vn_t4247, vn_t4248)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1373 = ({
VN_OWN Val vn_t4249 = rt_retain(v_1368);
VN_OWN Val vn_t4250 = rt_retain(v_1369);
rt_array_get(vn_t4249, vn_t4250);
});
{ VN_OWN Val v_1374 = ({
VN_OWN Val vn_t4251 = rt_retain(v_1373);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4251});
});
{ VN_OWN Val v_1375 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4252 = ({
VN_OWN Val vn_t4254 = rt_retain(v_1374);
rt_array_length(vn_t4254);
});
VN_OWN Val vn_t4253 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_gt(vn_t4252, vn_t4253)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4255 = rt_retain(v_1374);
VN_OWN Val vn_t4256 = rt_int((int64_t)2LL);
rt_array_get(vn_t4255, vn_t4256);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1376 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4257 = rt_retain(v_1371);
VN_OWN Val vn_t4258 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4257, vn_t4258)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4259 = rt_retain(v_1375);
VN_OWN Val vn_t4260 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4259, vn_t4260)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4261 = ({
VN_OWN Val vn_t4262 = rt_str_new("a", 1);
VN_OWN Val vn_t4263 = ({
VN_OWN Val vn_t4264 = rt_retain(v_1369);
rt_str_from_int(vn_t4264);
});
rt_str_concat(vn_t4262, vn_t4263);
});
rt_call_top(fn_231_tyFreshRigid, 1, (Val[]){vn_t4261});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4265 = rt_retain(v_1375);
VN_OWN Val vn_t4266 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4265, vn_t4266)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4267 = rt_int((int64_t)1LL);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t4267});
})) : (({
VN_OWN Val vn_t4268 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t4268});
}));
}));
});
{ VN_OWN Val v_1377 = ({
VN_OWN Val vn_t4269 = rt_retain(v_1372);
VN_OWN Val vn_t4270 = ({
VN_OWN Val vn_t4271 = rt_retain(v_1373);
rt_str_from_int(vn_t4271);
});
VN_OWN Val vn_t4272 = rt_retain(v_1376);
(rt_map_set(vn_t4269, vn_t4270, vn_t4272), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1368);
Val vn_ta_1 = ({
VN_OWN Val vn_t4273 = rt_retain(v_1369);
VN_OWN Val vn_t4274 = rt_int((int64_t)1LL);
rt_add(vn_t4273, vn_t4274);
});
Val vn_ta_2 = rt_retain(v_1370);
Val vn_ta_3 = rt_retain(v_1371);
Val vn_ta_4 = rt_retain(v_1372);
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
if (!vn_t4246) rt_match_fail();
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
Val fn_350_schemeBoxSet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4275 = rt_retain(args[0]);
VN_OWN Val vn_t4276 = rt_retain(args[1]);
int vn_t4277 = 0;
if (!vn_t4277) {
VN_OWN Val v_1378 = rt_retain(vn_t4275);
VN_OWN Val v_1379 = rt_retain(vn_t4276);
vn_t4277 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4278 = ({
VN_OWN Val vn_t4280 = rt_retain(v_1378);
rt_array_length(vn_t4280);
});
VN_OWN Val vn_t4279 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4278, vn_t4279)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t4281 = rt_retain(v_1378);
VN_OWN Val vn_t4282 = rt_retain(v_1379);
(rt_array_push(vn_t4281, vn_t4282), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4283 = rt_retain(v_1378);
VN_OWN Val vn_t4284 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4285 = rt_retain(v_1379);
(rt_array_set(vn_t4283, vn_t4284, vn_t4285), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4277) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_351_schemeBoxGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4286 = rt_retain(args[0]);
int vn_t4287 = 0;
if (!vn_t4287) {
VN_OWN Val v_1380 = rt_retain(vn_t4286);
vn_t4287 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4288 = ({
VN_OWN Val vn_t4290 = rt_retain(v_1380);
rt_array_length(vn_t4290);
});
VN_OWN Val vn_t4289 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4288, vn_t4289)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4291 = ({
VN_OWN Val vn_t4292 = rt_retain(g_ctor_0);
rt_array_new(vn_t4292);
});
VN_OWN Val vn_t4293 = ({
VN_OWN Val vn_t4294 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t4294});
});
vn_result = rt_tail_make(fn_329_makeScheme, 2, (Val[]){vn_t4291, vn_t4293});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t4295 = rt_retain(v_1380);
VN_OWN Val vn_t4296 = rt_int((int64_t)0LL);
rt_array_get(vn_t4295, vn_t4296);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t4287) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_352_schemeBoxHas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4297 = rt_retain(args[0]);
int vn_t4298 = 0;
if (!vn_t4298) {
VN_OWN Val v_1381 = rt_retain(vn_t4297);
vn_t4298 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4299 = ({
VN_OWN Val vn_t4301 = rt_retain(v_1381);
rt_array_length(vn_t4301);
});
VN_OWN Val vn_t4300 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t4299, vn_t4300)));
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
if (!vn_t4298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_353_anyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4302 = rt_retain(args[0]);
int vn_t4303 = 0;
if (!vn_t4303) {
if (rt_is_adt(vn_t4302) && rt_adt_tag(vn_t4302) == 0) {
vn_t4303 = 1;
{
{
VN_OWN Val vn_t4304 = ({
VN_OWN Val vn_t4305 = rt_retain(g_ctor_0);
rt_array_new(vn_t4305);
});
VN_OWN Val vn_t4306 = ({
VN_OWN Val vn_t4307 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t4307});
});
vn_result = rt_tail_make(fn_329_makeScheme, 2, (Val[]){vn_t4304, vn_t4306});
}
goto vn_loop_done;

}


}
}
if (!vn_t4303) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_354_tyWildPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4308 = rt_retain(args[0]);
int vn_t4309 = 0;
if (!vn_t4309) {
if (rt_is_adt(vn_t4308) && rt_adt_tag(vn_t4308) == 0) {
vn_t4309 = 1;
{
vn_result = rt_retain(g_ctor_129);
goto vn_loop_done;

}


}
}
if (!vn_t4309) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_355_tyUnwrapAs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4310 = rt_retain(args[0]);
int vn_t4311 = 0;
if (!vn_t4311) {
VN_OWN Val v_1382 = rt_retain(vn_t4310);
vn_t4311 = 1;
{
{
VN_OWN Val vn_t4312 = rt_retain(v_1382);
int vn_t4313 = 0;
if (!vn_t4313) {
if (rt_is_adt(vn_t4312) && rt_adt_tag(vn_t4312) == 138) {
Val vn_t4314 = rt_adt_field(vn_t4312, 0);
Val vn_t4315 = rt_adt_field(vn_t4312, 1);
Val vn_t4316 = rt_adt_field(vn_t4312, 2);
VN_OWN Val v_1383 = rt_retain(vn_t4316);
vn_t4313 = 1;
{
Val vn_ta_0 = rt_retain(v_1383);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}


}
}
if (!vn_t4313) {
vn_t4313 = 1;
{
vn_result = rt_retain(v_1382);
goto vn_loop_done;

}

}
if (!vn_t4313) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t4311) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_356_tyPatIsWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4317 = rt_retain(args[0]);
int vn_t4318 = 0;
if (!vn_t4318) {
VN_OWN Val v_1384 = rt_retain(vn_t4317);
vn_t4318 = 1;
{
{ VN_OWN Val v_1385 = ({
VN_OWN Val vn_t4319 = rt_retain(v_1384);
rt_call_top(fn_355_tyUnwrapAs, 1, (Val[]){vn_t4319});
});
{
VN_OWN Val vn_t4320 = rt_retain(v_1385);
int vn_t4321 = 0;
if (!vn_t4321) {
if (rt_is_adt(vn_t4320) && rt_adt_tag(vn_t4320) == 129) {
vn_t4321 = 1;
{
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

}


}
}
if (!vn_t4321) {
if (rt_is_adt(vn_t4320) && rt_adt_tag(vn_t4320) == 130) {
Val vn_t4322 = rt_adt_field(vn_t4320, 0);
Val vn_t4323 = rt_adt_field(vn_t4320, 1);
vn_t4321 = 1;
{
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

}


}
}
if (!vn_t4321) {
vn_t4321 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t4321) rt_match_fail();
goto vn_loop_done;
}

}

}

}
if (!vn_t4318) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_357_tyTailTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4324 = rt_retain(args[0]);
int vn_t4325 = 0;
if (!vn_t4325) {
VN_OWN Val v_1386 = rt_retain(vn_t4324);
vn_t4325 = 1;
{
{ VN_OWN Val v_1387 = ({
VN_OWN Val vn_t4326 = rt_retain(g_ctor_0);
rt_array_new(vn_t4326);
});
{ VN_OWN Val v_1388 = ({
VN_OWN Val vn_t4327 = rt_retain(v_1386);
VN_OWN Val vn_t4328 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4329 = ({
VN_OWN Val vn_t4330 = rt_retain(v_1386);
rt_array_length(vn_t4330);
});
VN_OWN Val vn_t4331 = rt_retain(v_1387);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t4327, vn_t4328, vn_t4329, vn_t4331});
});
vn_result = rt_retain(v_1387);
goto vn_loop_done;

}

}

}

}
if (!vn_t4325) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_358_tyTailRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4332 = rt_retain(args[0]);
int vn_t4333 = 0;
if (!vn_t4333) {
VN_OWN Val v_1389 = rt_retain(vn_t4332);
vn_t4333 = 1;
{
{ VN_OWN Val v_1390 = ({
VN_OWN Val vn_t4334 = rt_retain(g_ctor_0);
rt_array_new(vn_t4334);
});
{ VN_OWN Val v_1391 = ({
VN_OWN Val vn_t4335 = rt_retain(v_1389);
VN_OWN Val vn_t4336 = rt_int((int64_t)1LL);
VN_OWN Val vn_t4337 = ({
VN_OWN Val vn_t4338 = rt_retain(v_1389);
rt_array_length(vn_t4338);
});
VN_OWN Val vn_t4339 = rt_retain(v_1390);
rt_call_top(fn_138_copyArrayRange, 4, (Val[]){vn_t4335, vn_t4336, vn_t4337, vn_t4339});
});
vn_result = rt_retain(v_1390);
goto vn_loop_done;

}

}

}

}
if (!vn_t4333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_359_tyConcatArrays(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4340 = rt_retain(args[0]);
VN_OWN Val vn_t4341 = rt_retain(args[1]);
int vn_t4342 = 0;
if (!vn_t4342) {
VN_OWN Val v_1392 = rt_retain(vn_t4340);
VN_OWN Val v_1393 = rt_retain(vn_t4341);
vn_t4342 = 1;
{
{ VN_OWN Val v_1394 = ({
VN_OWN Val vn_t4343 = rt_retain(g_ctor_0);
rt_array_new(vn_t4343);
});
{ VN_OWN Val v_1395 = ({
VN_OWN Val vn_t4344 = rt_retain(v_1392);
VN_OWN Val vn_t4345 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4346 = ({
VN_OWN Val vn_t4347 = rt_retain(v_1392);
rt_array_length(vn_t4347);
});
VN_OWN Val vn_t4348 = rt_retain(v_1394);
rt_call_top(fn_360_tyPushAll, 4, (Val[]){vn_t4344, vn_t4345, vn_t4346, vn_t4348});
});
{ VN_OWN Val v_1396 = ({
VN_OWN Val vn_t4349 = rt_retain(v_1393);
VN_OWN Val vn_t4350 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4351 = ({
VN_OWN Val vn_t4352 = rt_retain(v_1393);
rt_array_length(vn_t4352);
});
VN_OWN Val vn_t4353 = rt_retain(v_1394);
rt_call_top(fn_360_tyPushAll, 4, (Val[]){vn_t4349, vn_t4350, vn_t4351, vn_t4353});
});
vn_result = rt_retain(v_1394);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t4342) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_360_tyPushAll(Val *env, Val *args) {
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
VN_OWN Val vn_t4354 = rt_retain(args[0]);
VN_OWN Val vn_t4355 = rt_retain(args[1]);
VN_OWN Val vn_t4356 = rt_retain(args[2]);
VN_OWN Val vn_t4357 = rt_retain(args[3]);
int vn_t4358 = 0;
if (!vn_t4358) {
VN_OWN Val v_1397 = rt_retain(vn_t4354);
VN_OWN Val v_1398 = rt_retain(vn_t4355);
VN_OWN Val v_1399 = rt_retain(vn_t4356);
VN_OWN Val v_1400 = rt_retain(vn_t4357);
vn_t4358 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4359 = rt_retain(v_1398);
VN_OWN Val vn_t4360 = rt_retain(v_1399);
rt_retain(vn_bool(rt_ge(vn_t4359, vn_t4360)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1401 = ({
VN_OWN Val vn_t4361 = rt_retain(v_1400);
VN_OWN Val vn_t4362 = ({
VN_OWN Val vn_t4363 = rt_retain(v_1397);
VN_OWN Val vn_t4364 = rt_retain(v_1398);
rt_array_get(vn_t4363, vn_t4364);
});
(rt_array_push(vn_t4361, vn_t4362), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1397);
Val vn_ta_1 = ({
VN_OWN Val vn_t4365 = rt_retain(v_1398);
VN_OWN Val vn_t4366 = rt_int((int64_t)1LL);
rt_add(vn_t4365, vn_t4366);
});
Val vn_ta_2 = rt_retain(v_1399);
Val vn_ta_3 = rt_retain(v_1400);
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
if (!vn_t4358) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_361_tyWildcardRow(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4367 = rt_retain(args[0]);
int vn_t4368 = 0;
if (!vn_t4368) {
VN_OWN Val v_1402 = rt_retain(vn_t4367);
vn_t4368 = 1;
{
{ VN_OWN Val v_1403 = ({
VN_OWN Val vn_t4369 = rt_retain(g_ctor_0);
rt_array_new(vn_t4369);
});
{ VN_OWN Val v_1404 = ({
VN_OWN Val vn_t4370 = rt_retain(v_1403);
VN_OWN Val vn_t4371 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4372 = rt_retain(v_1402);
rt_call_top(fn_362_fillTyWildPatArray, 3, (Val[]){vn_t4370, vn_t4371, vn_t4372});
});
vn_result = rt_retain(v_1403);
goto vn_loop_done;

}

}

}

}
if (!vn_t4368) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_362_fillTyWildPatArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4373 = rt_retain(args[0]);
VN_OWN Val vn_t4374 = rt_retain(args[1]);
VN_OWN Val vn_t4375 = rt_retain(args[2]);
int vn_t4376 = 0;
if (!vn_t4376) {
VN_OWN Val v_1405 = rt_retain(vn_t4373);
VN_OWN Val v_1406 = rt_retain(vn_t4374);
VN_OWN Val v_1407 = rt_retain(vn_t4375);
vn_t4376 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4377 = rt_retain(v_1406);
VN_OWN Val vn_t4378 = rt_retain(v_1407);
rt_retain(vn_bool(rt_ge(vn_t4377, vn_t4378)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1408 = ({
VN_OWN Val vn_t4379 = rt_retain(v_1405);
VN_OWN Val vn_t4380 = ({
VN_OWN Val vn_t4381 = rt_retain(g_ctor_0);
rt_call_top(fn_354_tyWildPat, 1, (Val[]){vn_t4381});
});
(rt_array_push(vn_t4379, vn_t4380), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1405);
Val vn_ta_1 = ({
VN_OWN Val vn_t4382 = rt_retain(v_1406);
VN_OWN Val vn_t4383 = rt_int((int64_t)1LL);
rt_add(vn_t4382, vn_t4383);
});
Val vn_ta_2 = rt_retain(v_1407);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t4376) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_363_tyMatrixExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4384 = rt_retain(args[0]);
VN_OWN Val vn_t4385 = rt_retain(args[1]);
int vn_t4386 = 0;
if (!vn_t4386) {
VN_OWN Val v_1409 = rt_retain(vn_t4384);
VN_OWN Val v_1410 = rt_retain(vn_t4385);
vn_t4386 = 1;
{
{ VN_OWN Val v_1411 = ({
VN_OWN Val vn_t4387 = rt_retain(v_1410);
rt_array_length(vn_t4387);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4388 = rt_retain(v_1411);
VN_OWN Val vn_t4389 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4388, vn_t4389)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4390 = ({
VN_OWN Val vn_t4392 = rt_retain(v_1409);
rt_array_length(vn_t4392);
});
VN_OWN Val vn_t4391 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t4390, vn_t4391)));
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
VN_OWN Val vn_t4393 = ({
VN_OWN Val vn_t4395 = rt_retain(v_1409);
rt_array_length(vn_t4395);
});
VN_OWN Val vn_t4394 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4393, vn_t4394)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4396 = ({
VN_OWN Val vn_t4398 = rt_retain(v_1409);
rt_call_top(fn_364_tyColumnAllWild, 1, (Val[]){vn_t4398});
});
VN_OWN Val vn_t4397 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4396, vn_t4397)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4399 = rt_retain(v_1409);
VN_OWN Val vn_t4400 = rt_retain(v_1410);
vn_result = rt_tail_make(fn_366_tyExhaustDefault, 2, (Val[]){vn_t4399, vn_t4400});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1412 = ({
VN_OWN Val vn_t4401 = ({
VN_OWN Val vn_t4402 = rt_retain(v_1410);
VN_OWN Val vn_t4403 = rt_int((int64_t)0LL);
rt_array_get(vn_t4402, vn_t4403);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4401});
});
{ VN_OWN Val v_1413 = ({
VN_OWN Val vn_t4404 = rt_retain(v_1412);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t4404});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4405 = rt_retain(v_1413);
VN_OWN Val vn_t4406 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t4405, vn_t4406)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4407 = rt_retain(v_1409);
VN_OWN Val vn_t4408 = rt_retain(v_1410);
VN_OWN Val vn_t4409 = ({
VN_OWN Val vn_t4410 = rt_retain(v_1412);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4410});
});
vn_result = rt_tail_make(fn_368_tyExhaustRecord, 3, (Val[]){vn_t4407, vn_t4408, vn_t4409});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4411 = rt_retain(v_1413);
VN_OWN Val vn_t4412 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t4411, vn_t4412)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4413 = rt_retain(v_1409);
VN_OWN Val vn_t4414 = rt_retain(v_1410);
VN_OWN Val vn_t4415 = ({
VN_OWN Val vn_t4416 = rt_retain(v_1412);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4416});
});
vn_result = rt_tail_make(fn_373_tyExhaustTuple, 3, (Val[]){vn_t4413, vn_t4414, vn_t4415});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4417 = rt_retain(v_1413);
VN_OWN Val vn_t4418 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t4417, vn_t4418)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1414 = ({
VN_OWN Val vn_t4419 = ({
VN_OWN Val vn_t4420 = rt_retain(v_1412);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4420});
});
VN_OWN Val vn_t4421 = rt_int((int64_t)1LL);
rt_array_get(vn_t4419, vn_t4421);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4422 = get_15_gTyCtors();
VN_OWN Val vn_t4423 = rt_retain(v_1414);
rt_retain(vn_bool(rt_map_has(vn_t4422, vn_t4423)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4424 = rt_retain(v_1409);
VN_OWN Val vn_t4425 = rt_retain(v_1410);
VN_OWN Val vn_t4426 = rt_retain(v_1412);
VN_OWN Val vn_t4427 = ({
VN_OWN Val vn_t4428 = get_15_gTyCtors();
VN_OWN Val vn_t4429 = rt_retain(v_1414);
VN_OWN Val vn_t4430 = rt_int((int64_t)0LL);
rt_map_get(vn_t4428, vn_t4429, vn_t4430);
});
VN_OWN Val vn_t4431 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4432 = ({
VN_OWN Val vn_t4433 = ({
VN_OWN Val vn_t4434 = get_15_gTyCtors();
VN_OWN Val vn_t4435 = rt_retain(v_1414);
VN_OWN Val vn_t4436 = rt_int((int64_t)0LL);
rt_map_get(vn_t4434, vn_t4435, vn_t4436);
});
rt_array_length(vn_t4433);
});
vn_result = rt_tail_make(fn_379_tyExhaustCtors, 6, (Val[]){vn_t4424, vn_t4425, vn_t4426, vn_t4427, vn_t4431, vn_t4432});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4437 = rt_retain(v_1409);
VN_OWN Val vn_t4438 = rt_retain(v_1410);
vn_result = rt_tail_make(fn_366_tyExhaustDefault, 2, (Val[]){vn_t4437, vn_t4438});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t4439 = rt_retain(v_1409);
VN_OWN Val vn_t4440 = rt_retain(v_1410);
vn_result = rt_tail_make(fn_366_tyExhaustDefault, 2, (Val[]){vn_t4439, vn_t4440});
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
if (!vn_t4386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_364_tyColumnAllWild(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4441 = rt_retain(args[0]);
int vn_t4442 = 0;
if (!vn_t4442) {
VN_OWN Val v_1415 = rt_retain(vn_t4441);
vn_t4442 = 1;
{
{
VN_OWN Val vn_t4443 = rt_retain(v_1415);
VN_OWN Val vn_t4444 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4445 = ({
VN_OWN Val vn_t4446 = rt_retain(v_1415);
rt_array_length(vn_t4446);
});
vn_result = rt_tail_make(fn_365_tyColumnAllWildGo, 3, (Val[]){vn_t4443, vn_t4444, vn_t4445});
}
goto vn_loop_done;

}

}
if (!vn_t4442) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_365_tyColumnAllWildGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4447 = rt_retain(args[0]);
VN_OWN Val vn_t4448 = rt_retain(args[1]);
VN_OWN Val vn_t4449 = rt_retain(args[2]);
int vn_t4450 = 0;
if (!vn_t4450) {
VN_OWN Val v_1416 = rt_retain(vn_t4447);
VN_OWN Val v_1417 = rt_retain(vn_t4448);
VN_OWN Val v_1418 = rt_retain(vn_t4449);
vn_t4450 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4451 = rt_retain(v_1417);
VN_OWN Val vn_t4452 = rt_retain(v_1418);
rt_retain(vn_bool(rt_ge(vn_t4451, vn_t4452)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1419 = ({
VN_OWN Val vn_t4453 = rt_retain(v_1416);
VN_OWN Val vn_t4454 = rt_retain(v_1417);
rt_array_get(vn_t4453, vn_t4454);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4455 = ({
VN_OWN Val vn_t4456 = rt_retain(v_1419);
VN_OWN Val vn_t4457 = rt_int((int64_t)0LL);
rt_array_get(vn_t4456, vn_t4457);
});
rt_call_top(fn_356_tyPatIsWild, 1, (Val[]){vn_t4455});
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1416);
Val vn_ta_1 = ({
VN_OWN Val vn_t4458 = rt_retain(v_1417);
VN_OWN Val vn_t4459 = rt_int((int64_t)1LL);
rt_add(vn_t4458, vn_t4459);
});
Val vn_ta_2 = rt_retain(v_1418);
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
if (!vn_t4450) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_366_tyExhaustDefault(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4460 = rt_retain(args[0]);
VN_OWN Val vn_t4461 = rt_retain(args[1]);
int vn_t4462 = 0;
if (!vn_t4462) {
VN_OWN Val v_1420 = rt_retain(vn_t4460);
VN_OWN Val v_1421 = rt_retain(vn_t4461);
vn_t4462 = 1;
{
{ VN_OWN Val v_1422 = ({
VN_OWN Val vn_t4463 = rt_retain(v_1421);
rt_call_top(fn_357_tyTailTypes, 1, (Val[]){vn_t4463});
});
{ VN_OWN Val v_1423 = ({
VN_OWN Val vn_t4464 = rt_retain(g_ctor_0);
rt_array_new(vn_t4464);
});
{ VN_OWN Val v_1424 = ({
VN_OWN Val vn_t4465 = rt_retain(v_1420);
VN_OWN Val vn_t4466 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4467 = ({
VN_OWN Val vn_t4468 = rt_retain(v_1420);
rt_array_length(vn_t4468);
});
VN_OWN Val vn_t4469 = rt_retain(v_1423);
rt_call_top(fn_367_tyCollectDefaultRows, 4, (Val[]){vn_t4465, vn_t4466, vn_t4467, vn_t4469});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4470 = ({
VN_OWN Val vn_t4472 = rt_retain(v_1423);
rt_array_length(vn_t4472);
});
VN_OWN Val vn_t4471 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4470, vn_t4471)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4473 = rt_retain(v_1423);
VN_OWN Val vn_t4474 = rt_retain(v_1422);
vn_result = rt_tail_make(fn_363_tyMatrixExhaustive, 2, (Val[]){vn_t4473, vn_t4474});
}
goto vn_loop_done;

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
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_367_tyCollectDefaultRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4475 = rt_retain(args[0]);
VN_OWN Val vn_t4476 = rt_retain(args[1]);
VN_OWN Val vn_t4477 = rt_retain(args[2]);
VN_OWN Val vn_t4478 = rt_retain(args[3]);
int vn_t4479 = 0;
if (!vn_t4479) {
VN_OWN Val v_1425 = rt_retain(vn_t4475);
VN_OWN Val v_1426 = rt_retain(vn_t4476);
VN_OWN Val v_1427 = rt_retain(vn_t4477);
VN_OWN Val v_1428 = rt_retain(vn_t4478);
vn_t4479 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4480 = rt_retain(v_1426);
VN_OWN Val vn_t4481 = rt_retain(v_1427);
rt_retain(vn_bool(rt_ge(vn_t4480, vn_t4481)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1429 = ({
VN_OWN Val vn_t4482 = rt_retain(v_1425);
VN_OWN Val vn_t4483 = rt_retain(v_1426);
rt_array_get(vn_t4482, vn_t4483);
});
{ VN_OWN Val v_1430 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4484 = ({
VN_OWN Val vn_t4485 = rt_retain(v_1429);
VN_OWN Val vn_t4486 = rt_int((int64_t)0LL);
rt_array_get(vn_t4485, vn_t4486);
});
rt_call_top(fn_356_tyPatIsWild, 1, (Val[]){vn_t4484});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4487 = rt_retain(v_1428);
VN_OWN Val vn_t4488 = ({
VN_OWN Val vn_t4489 = rt_retain(v_1429);
rt_call_top(fn_358_tyTailRow, 1, (Val[]){vn_t4489});
});
(rt_array_push(vn_t4487, vn_t4488), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1425);
Val vn_ta_1 = ({
VN_OWN Val vn_t4490 = rt_retain(v_1426);
VN_OWN Val vn_t4491 = rt_int((int64_t)1LL);
rt_add(vn_t4490, vn_t4491);
});
Val vn_ta_2 = rt_retain(v_1427);
Val vn_ta_3 = rt_retain(v_1428);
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
if (!vn_t4479) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_368_tyExhaustRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4492 = rt_retain(args[0]);
VN_OWN Val vn_t4493 = rt_retain(args[1]);
VN_OWN Val vn_t4494 = rt_retain(args[2]);
int vn_t4495 = 0;
if (!vn_t4495) {
VN_OWN Val v_1431 = rt_retain(vn_t4492);
VN_OWN Val v_1432 = rt_retain(vn_t4493);
VN_OWN Val v_1433 = rt_retain(vn_t4494);
vn_t4495 = 1;
{
{ VN_OWN Val v_1434 = ({
VN_OWN Val vn_t4496 = rt_retain(v_1433);
VN_OWN Val vn_t4497 = rt_int((int64_t)1LL);
rt_array_get(vn_t4496, vn_t4497);
});
{ VN_OWN Val v_1435 = ({
VN_OWN Val vn_t4498 = rt_retain(v_1434);
rt_map_keys(vn_t4498);
});
{ VN_OWN Val v_1436 = ({
VN_OWN Val vn_t4499 = rt_retain(v_1435);
rt_array_length(vn_t4499);
});
{ VN_OWN Val v_1437 = ({
VN_OWN Val vn_t4500 = rt_retain(g_ctor_0);
rt_array_new(vn_t4500);
});
{ VN_OWN Val v_1438 = ({
VN_OWN Val vn_t4501 = rt_retain(v_1435);
VN_OWN Val vn_t4502 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4503 = rt_retain(v_1436);
VN_OWN Val vn_t4504 = rt_retain(v_1434);
VN_OWN Val vn_t4505 = rt_retain(v_1437);
rt_call_top(fn_369_tyRecordFieldTypes, 5, (Val[]){vn_t4501, vn_t4502, vn_t4503, vn_t4504, vn_t4505});
});
{ VN_OWN Val v_1439 = ({
VN_OWN Val vn_t4506 = rt_retain(v_1437);
VN_OWN Val vn_t4507 = ({
VN_OWN Val vn_t4508 = rt_retain(v_1432);
rt_call_top(fn_357_tyTailTypes, 1, (Val[]){vn_t4508});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4506, vn_t4507});
});
{ VN_OWN Val v_1440 = ({
VN_OWN Val vn_t4509 = rt_retain(g_ctor_0);
rt_array_new(vn_t4509);
});
{ VN_OWN Val v_1441 = ({
VN_OWN Val vn_t4510 = rt_retain(v_1431);
VN_OWN Val vn_t4511 = rt_retain(v_1435);
VN_OWN Val vn_t4512 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4513 = ({
VN_OWN Val vn_t4514 = rt_retain(v_1431);
rt_array_length(vn_t4514);
});
VN_OWN Val vn_t4515 = rt_retain(v_1440);
rt_call_top(fn_370_tySpecializeRecords, 5, (Val[]){vn_t4510, vn_t4511, vn_t4512, vn_t4513, vn_t4515});
});
{
VN_OWN Val vn_t4516 = rt_retain(v_1440);
VN_OWN Val vn_t4517 = rt_retain(v_1439);
vn_result = rt_tail_make(fn_363_tyMatrixExhaustive, 2, (Val[]){vn_t4516, vn_t4517});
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
if (!vn_t4495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_369_tyRecordFieldTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t4518 = rt_retain(args[0]);
VN_OWN Val vn_t4519 = rt_retain(args[1]);
VN_OWN Val vn_t4520 = rt_retain(args[2]);
VN_OWN Val vn_t4521 = rt_retain(args[3]);
VN_OWN Val vn_t4522 = rt_retain(args[4]);
int vn_t4523 = 0;
if (!vn_t4523) {
VN_OWN Val v_1442 = rt_retain(vn_t4518);
VN_OWN Val v_1443 = rt_retain(vn_t4519);
VN_OWN Val v_1444 = rt_retain(vn_t4520);
VN_OWN Val v_1445 = rt_retain(vn_t4521);
VN_OWN Val v_1446 = rt_retain(vn_t4522);
vn_t4523 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4524 = rt_retain(v_1443);
VN_OWN Val vn_t4525 = rt_retain(v_1444);
rt_retain(vn_bool(rt_ge(vn_t4524, vn_t4525)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1447 = ({
VN_OWN Val vn_t4526 = rt_retain(v_1442);
VN_OWN Val vn_t4527 = rt_retain(v_1443);
rt_array_get(vn_t4526, vn_t4527);
});
{ VN_OWN Val v_1448 = ({
VN_OWN Val vn_t4528 = rt_retain(v_1446);
VN_OWN Val vn_t4529 = ({
VN_OWN Val vn_t4530 = rt_retain(v_1445);
VN_OWN Val vn_t4531 = rt_retain(v_1447);
VN_OWN Val vn_t4532 = rt_int((int64_t)0LL);
rt_map_get(vn_t4530, vn_t4531, vn_t4532);
});
(rt_array_push(vn_t4528, vn_t4529), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1442);
Val vn_ta_1 = ({
VN_OWN Val vn_t4533 = rt_retain(v_1443);
VN_OWN Val vn_t4534 = rt_int((int64_t)1LL);
rt_add(vn_t4533, vn_t4534);
});
Val vn_ta_2 = rt_retain(v_1444);
Val vn_ta_3 = rt_retain(v_1445);
Val vn_ta_4 = rt_retain(v_1446);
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
if (!vn_t4523) rt_match_fail();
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
Val fn_370_tySpecializeRecords(Val *env, Val *args) {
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
VN_OWN Val vn_t4535 = rt_retain(args[0]);
VN_OWN Val vn_t4536 = rt_retain(args[1]);
VN_OWN Val vn_t4537 = rt_retain(args[2]);
VN_OWN Val vn_t4538 = rt_retain(args[3]);
VN_OWN Val vn_t4539 = rt_retain(args[4]);
int vn_t4540 = 0;
if (!vn_t4540) {
VN_OWN Val v_1449 = rt_retain(vn_t4535);
VN_OWN Val v_1450 = rt_retain(vn_t4536);
VN_OWN Val v_1451 = rt_retain(vn_t4537);
VN_OWN Val v_1452 = rt_retain(vn_t4538);
VN_OWN Val v_1453 = rt_retain(vn_t4539);
vn_t4540 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4541 = rt_retain(v_1451);
VN_OWN Val vn_t4542 = rt_retain(v_1452);
rt_retain(vn_bool(rt_ge(vn_t4541, vn_t4542)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1454 = ({
VN_OWN Val vn_t4543 = rt_retain(v_1449);
VN_OWN Val vn_t4544 = rt_retain(v_1451);
rt_array_get(vn_t4543, vn_t4544);
});
{ VN_OWN Val v_1455 = ({
VN_OWN Val vn_t4545 = ({
VN_OWN Val vn_t4546 = rt_retain(v_1454);
VN_OWN Val vn_t4547 = rt_int((int64_t)0LL);
rt_array_get(vn_t4546, vn_t4547);
});
rt_call_top(fn_355_tyUnwrapAs, 1, (Val[]){vn_t4545});
});
{ VN_OWN Val v_1456 = ({
VN_OWN Val vn_t4548 = rt_retain(v_1450);
rt_array_length(vn_t4548);
});
{ VN_OWN Val v_1457 = ({
VN_OWN Val vn_t4549 = rt_retain(g_ctor_0);
rt_array_new(vn_t4549);
});
{ VN_OWN Val v_1458 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4550 = rt_retain(v_1455);
rt_call_top(fn_356_tyPatIsWild, 1, (Val[]){vn_t4550});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4551 = rt_retain(v_1457);
VN_OWN Val vn_t4552 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4553 = rt_retain(v_1456);
rt_call_top(fn_362_fillTyWildPatArray, 3, (Val[]){vn_t4551, vn_t4552, vn_t4553});
})) : (({
VN_OWN Val vn_t4554 = rt_retain(v_1455);
Val vn_t4555 = 0;
int vn_t4556 = 0;
if (!vn_t4556) {
if (rt_is_adt(vn_t4554) && rt_adt_tag(vn_t4554) == 137) {
Val vn_t4562 = rt_adt_field(vn_t4554, 0);
Val vn_t4563 = rt_adt_field(vn_t4554, 1);
VN_OWN Val v_1459 = rt_retain(vn_t4562);
vn_t4556 = 1;
vn_t4555 = ({
VN_OWN Val vn_t4557 = rt_retain(v_1450);
VN_OWN Val vn_t4558 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4559 = rt_retain(v_1456);
VN_OWN Val vn_t4560 = rt_retain(v_1459);
VN_OWN Val vn_t4561 = rt_retain(v_1457);
rt_call_top(fn_371_tyRecordSubPats, 5, (Val[]){vn_t4557, vn_t4558, vn_t4559, vn_t4560, vn_t4561});
});


}
}
if (!vn_t4556) {
vn_t4556 = 1;
vn_t4555 = ({
VN_OWN Val vn_t4564 = rt_str_new("internal: record pattern expected during exhaustiveness", 55);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t4564});
});

}
if (!vn_t4556) rt_match_fail();
vn_t4555;
}));
});
{ VN_OWN Val v_1460 = ({
VN_OWN Val vn_t4565 = rt_retain(v_1457);
VN_OWN Val vn_t4566 = ({
VN_OWN Val vn_t4567 = rt_retain(v_1454);
rt_call_top(fn_358_tyTailRow, 1, (Val[]){vn_t4567});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4565, vn_t4566});
});
{ VN_OWN Val v_1461 = ({
VN_OWN Val vn_t4568 = rt_retain(v_1453);
VN_OWN Val vn_t4569 = rt_retain(v_1460);
(rt_array_push(vn_t4568, vn_t4569), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1449);
Val vn_ta_1 = rt_retain(v_1450);
Val vn_ta_2 = ({
VN_OWN Val vn_t4570 = rt_retain(v_1451);
VN_OWN Val vn_t4571 = rt_int((int64_t)1LL);
rt_add(vn_t4570, vn_t4571);
});
Val vn_ta_3 = rt_retain(v_1452);
Val vn_ta_4 = rt_retain(v_1453);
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
if (!vn_t4540) rt_match_fail();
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
Val fn_371_tyRecordSubPats(Val *env, Val *args) {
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
VN_OWN Val vn_t4572 = rt_retain(args[0]);
VN_OWN Val vn_t4573 = rt_retain(args[1]);
VN_OWN Val vn_t4574 = rt_retain(args[2]);
VN_OWN Val vn_t4575 = rt_retain(args[3]);
VN_OWN Val vn_t4576 = rt_retain(args[4]);
int vn_t4577 = 0;
if (!vn_t4577) {
VN_OWN Val v_1462 = rt_retain(vn_t4572);
VN_OWN Val v_1463 = rt_retain(vn_t4573);
VN_OWN Val v_1464 = rt_retain(vn_t4574);
VN_OWN Val v_1465 = rt_retain(vn_t4575);
VN_OWN Val v_1466 = rt_retain(vn_t4576);
vn_t4577 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4578 = rt_retain(v_1463);
VN_OWN Val vn_t4579 = rt_retain(v_1464);
rt_retain(vn_bool(rt_ge(vn_t4578, vn_t4579)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1467 = ({
VN_OWN Val vn_t4580 = rt_retain(v_1462);
VN_OWN Val vn_t4581 = rt_retain(v_1463);
rt_array_get(vn_t4580, vn_t4581);
});
{ VN_OWN Val v_1468 = ({
VN_OWN Val vn_t4582 = rt_retain(v_1466);
VN_OWN Val vn_t4583 = ({
VN_OWN Val vn_t4584 = rt_retain(v_1465);
VN_OWN Val vn_t4585 = rt_retain(v_1467);
VN_OWN Val vn_t4586 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4587 = ({
VN_OWN Val vn_t4588 = rt_retain(v_1465);
rt_array_length(vn_t4588);
});
rt_call_top(fn_372_tyRecordFieldPat, 4, (Val[]){vn_t4584, vn_t4585, vn_t4586, vn_t4587});
});
(rt_array_push(vn_t4582, vn_t4583), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1462);
Val vn_ta_1 = ({
VN_OWN Val vn_t4589 = rt_retain(v_1463);
VN_OWN Val vn_t4590 = rt_int((int64_t)1LL);
rt_add(vn_t4589, vn_t4590);
});
Val vn_ta_2 = rt_retain(v_1464);
Val vn_ta_3 = rt_retain(v_1465);
Val vn_ta_4 = rt_retain(v_1466);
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
if (!vn_t4577) rt_match_fail();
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
Val fn_372_tyRecordFieldPat(Val *env, Val *args) {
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
VN_OWN Val vn_t4591 = rt_retain(args[0]);
VN_OWN Val vn_t4592 = rt_retain(args[1]);
VN_OWN Val vn_t4593 = rt_retain(args[2]);
VN_OWN Val vn_t4594 = rt_retain(args[3]);
int vn_t4595 = 0;
if (!vn_t4595) {
VN_OWN Val v_1469 = rt_retain(vn_t4591);
VN_OWN Val v_1470 = rt_retain(vn_t4592);
VN_OWN Val v_1471 = rt_retain(vn_t4593);
VN_OWN Val v_1472 = rt_retain(vn_t4594);
vn_t4595 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4596 = rt_retain(v_1471);
VN_OWN Val vn_t4597 = rt_retain(v_1472);
rt_retain(vn_bool(rt_ge(vn_t4596, vn_t4597)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t4598 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_354_tyWildPat, 1, (Val[]){vn_t4598});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4599 = ({
VN_OWN Val vn_t4601 = rt_retain(v_1469);
VN_OWN Val vn_t4602 = rt_retain(v_1471);
rt_array_get(vn_t4601, vn_t4602);
});
int vn_t4600 = 0;
if (!vn_t4600) {
if (rt_is_adt(vn_t4599) && rt_adt_tag(vn_t4599) == 128) {
Val vn_t4607 = rt_adt_field(vn_t4599, 0);
Val vn_t4608 = rt_adt_field(vn_t4599, 1);
Val vn_t4609 = rt_adt_field(vn_t4599, 2);
VN_OWN Val v_1473 = rt_retain(vn_t4608);
VN_OWN Val v_1474 = rt_retain(vn_t4609);
vn_t4600 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4603 = rt_retain(v_1473);
VN_OWN Val vn_t4604 = rt_retain(v_1470);
rt_retain(vn_bool(rt_eq(vn_t4603, vn_t4604)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1474);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1469);
Val vn_ta_1 = rt_retain(v_1470);
Val vn_ta_2 = ({
VN_OWN Val vn_t4605 = rt_retain(v_1471);
VN_OWN Val vn_t4606 = rt_int((int64_t)1LL);
rt_add(vn_t4605, vn_t4606);
});
Val vn_ta_3 = rt_retain(v_1472);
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
if (!vn_t4600) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t4595) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_373_tyExhaustTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4610 = rt_retain(args[0]);
VN_OWN Val vn_t4611 = rt_retain(args[1]);
VN_OWN Val vn_t4612 = rt_retain(args[2]);
int vn_t4613 = 0;
if (!vn_t4613) {
VN_OWN Val v_1475 = rt_retain(vn_t4610);
VN_OWN Val v_1476 = rt_retain(vn_t4611);
VN_OWN Val v_1477 = rt_retain(vn_t4612);
vn_t4613 = 1;
{
{ VN_OWN Val v_1478 = ({
VN_OWN Val vn_t4614 = rt_retain(v_1477);
VN_OWN Val vn_t4615 = rt_int((int64_t)1LL);
rt_array_get(vn_t4614, vn_t4615);
});
{ VN_OWN Val v_1479 = ({
VN_OWN Val vn_t4616 = rt_retain(v_1478);
rt_array_length(vn_t4616);
});
{ VN_OWN Val v_1480 = ({
VN_OWN Val vn_t4617 = rt_retain(v_1478);
VN_OWN Val vn_t4618 = ({
VN_OWN Val vn_t4619 = rt_retain(v_1476);
rt_call_top(fn_357_tyTailTypes, 1, (Val[]){vn_t4619});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4617, vn_t4618});
});
{ VN_OWN Val v_1481 = ({
VN_OWN Val vn_t4620 = rt_retain(g_ctor_0);
rt_array_new(vn_t4620);
});
{ VN_OWN Val v_1482 = ({
VN_OWN Val vn_t4621 = rt_retain(v_1475);
VN_OWN Val vn_t4622 = rt_retain(v_1479);
VN_OWN Val vn_t4623 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4624 = ({
VN_OWN Val vn_t4625 = rt_retain(v_1475);
rt_array_length(vn_t4625);
});
VN_OWN Val vn_t4626 = rt_retain(v_1481);
rt_call_top(fn_374_tySpecializeTuples, 5, (Val[]){vn_t4621, vn_t4622, vn_t4623, vn_t4624, vn_t4626});
});
{
VN_OWN Val vn_t4627 = rt_retain(v_1481);
VN_OWN Val vn_t4628 = rt_retain(v_1480);
vn_result = rt_tail_make(fn_363_tyMatrixExhaustive, 2, (Val[]){vn_t4627, vn_t4628});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t4613) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_374_tySpecializeTuples(Val *env, Val *args) {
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
VN_OWN Val vn_t4629 = rt_retain(args[0]);
VN_OWN Val vn_t4630 = rt_retain(args[1]);
VN_OWN Val vn_t4631 = rt_retain(args[2]);
VN_OWN Val vn_t4632 = rt_retain(args[3]);
VN_OWN Val vn_t4633 = rt_retain(args[4]);
int vn_t4634 = 0;
if (!vn_t4634) {
VN_OWN Val v_1483 = rt_retain(vn_t4629);
VN_OWN Val v_1484 = rt_retain(vn_t4630);
VN_OWN Val v_1485 = rt_retain(vn_t4631);
VN_OWN Val v_1486 = rt_retain(vn_t4632);
VN_OWN Val v_1487 = rt_retain(vn_t4633);
vn_t4634 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4635 = rt_retain(v_1485);
VN_OWN Val vn_t4636 = rt_retain(v_1486);
rt_retain(vn_bool(rt_ge(vn_t4635, vn_t4636)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1488 = ({
VN_OWN Val vn_t4637 = rt_retain(v_1483);
VN_OWN Val vn_t4638 = rt_retain(v_1485);
rt_array_get(vn_t4637, vn_t4638);
});
{ VN_OWN Val v_1489 = ({
VN_OWN Val vn_t4639 = ({
VN_OWN Val vn_t4640 = rt_retain(v_1488);
VN_OWN Val vn_t4641 = rt_int((int64_t)0LL);
rt_array_get(vn_t4640, vn_t4641);
});
rt_call_top(fn_355_tyUnwrapAs, 1, (Val[]){vn_t4639});
});
{ VN_OWN Val v_1490 = ({
VN_OWN Val vn_t4642 = rt_retain(g_ctor_0);
rt_array_new(vn_t4642);
});
{ VN_OWN Val v_1491 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4643 = rt_retain(v_1489);
rt_call_top(fn_356_tyPatIsWild, 1, (Val[]){vn_t4643});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4644 = rt_retain(v_1490);
VN_OWN Val vn_t4645 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4646 = rt_retain(v_1484);
rt_call_top(fn_362_fillTyWildPatArray, 3, (Val[]){vn_t4644, vn_t4645, vn_t4646});
})) : (({
VN_OWN Val vn_t4647 = rt_retain(v_1489);
Val vn_t4648 = 0;
int vn_t4649 = 0;
if (!vn_t4649) {
if (rt_is_adt(vn_t4647) && rt_adt_tag(vn_t4647) == 136) {
Val vn_t4658 = rt_adt_field(vn_t4647, 0);
VN_OWN Val v_1492 = rt_retain(vn_t4658);
vn_t4649 = 1;
vn_t4648 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4650 = ({
VN_OWN Val vn_t4652 = rt_retain(v_1492);
rt_array_length(vn_t4652);
});
VN_OWN Val vn_t4651 = rt_retain(v_1484);
rt_retain(vn_bool(rt_ne(vn_t4650, vn_t4651)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t4653 = rt_str_new("internal: tuple pattern arity mismatch during exhaustiveness", 60);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t4653});
})) : (({
VN_OWN Val vn_t4654 = rt_retain(v_1492);
VN_OWN Val vn_t4655 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4656 = rt_retain(v_1484);
VN_OWN Val vn_t4657 = rt_retain(v_1490);
rt_call_top(fn_360_tyPushAll, 4, (Val[]){vn_t4654, vn_t4655, vn_t4656, vn_t4657});
}));
});


}
}
if (!vn_t4649) {
vn_t4649 = 1;
vn_t4648 = ({
VN_OWN Val vn_t4659 = rt_str_new("internal: tuple pattern expected during exhaustiveness", 54);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t4659});
});

}
if (!vn_t4649) rt_match_fail();
vn_t4648;
}));
});
{ VN_OWN Val v_1493 = ({
VN_OWN Val vn_t4660 = rt_retain(v_1490);
VN_OWN Val vn_t4661 = ({
VN_OWN Val vn_t4662 = rt_retain(v_1488);
rt_call_top(fn_358_tyTailRow, 1, (Val[]){vn_t4662});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4660, vn_t4661});
});
{ VN_OWN Val v_1494 = ({
VN_OWN Val vn_t4663 = rt_retain(v_1487);
VN_OWN Val vn_t4664 = rt_retain(v_1493);
(rt_array_push(vn_t4663, vn_t4664), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1483);
Val vn_ta_1 = rt_retain(v_1484);
Val vn_ta_2 = ({
VN_OWN Val vn_t4665 = rt_retain(v_1485);
VN_OWN Val vn_t4666 = rt_int((int64_t)1LL);
rt_add(vn_t4665, vn_t4666);
});
Val vn_ta_3 = rt_retain(v_1486);
Val vn_ta_4 = rt_retain(v_1487);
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
if (!vn_t4634) rt_match_fail();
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
Val fn_375_tyCompatible(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4667 = rt_retain(args[0]);
VN_OWN Val vn_t4668 = rt_retain(args[1]);
int vn_t4669 = 0;
if (!vn_t4669) {
VN_OWN Val v_1495 = rt_retain(vn_t4667);
VN_OWN Val v_1496 = rt_retain(vn_t4668);
vn_t4669 = 1;
{
{ VN_OWN Val v_1497 = ({
VN_OWN Val vn_t4670 = rt_retain(v_1495);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t4670});
});
{ VN_OWN Val v_1498 = ({
VN_OWN Val vn_t4671 = rt_retain(v_1496);
rt_call_top(fn_285_tyNormalize, 1, (Val[]){vn_t4671});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4672 = rt_retain(v_1497);
VN_OWN Val vn_t4673 = rt_retain(v_1498);
rt_retain(vn_bool(rt_eq(vn_t4672, vn_t4673)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1499 = ({
VN_OWN Val vn_t4674 = rt_retain(v_1497);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t4674});
});
{ VN_OWN Val v_1500 = ({
VN_OWN Val vn_t4675 = rt_retain(v_1498);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t4675});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4676 = rt_retain(v_1499);
VN_OWN Val vn_t4677 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t4676, vn_t4677)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4678 = rt_retain(v_1500);
VN_OWN Val vn_t4679 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t4678, vn_t4679)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4680 = rt_retain(v_1499);
VN_OWN Val vn_t4681 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4680, vn_t4681)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4682 = rt_retain(v_1500);
VN_OWN Val vn_t4683 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t4682, vn_t4683)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4684 = ({
VN_OWN Val vn_t4686 = rt_retain(v_1497);
VN_OWN Val vn_t4687 = rt_retain(v_1498);
rt_call_top(fn_286_isIntNatTyCon, 2, (Val[]){vn_t4686, vn_t4687});
});
VN_OWN Val vn_t4685 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4684, vn_t4685)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4688 = rt_retain(v_1499);
VN_OWN Val vn_t4689 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t4688, vn_t4689)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4690 = rt_retain(v_1500);
VN_OWN Val vn_t4691 = rt_retain(g_ctor_145);
rt_retain(vn_bool(rt_eq(vn_t4690, vn_t4691)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4692 = rt_retain(v_1499);
VN_OWN Val vn_t4693 = rt_retain(v_1500);
rt_retain(vn_bool(rt_ne(vn_t4692, vn_t4693)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4694 = rt_retain(v_1499);
VN_OWN Val vn_t4695 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t4694, vn_t4695)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t4696 = rt_retain(v_1499);
VN_OWN Val vn_t4697 = rt_retain(g_ctor_147);
rt_retain(vn_bool(rt_eq(vn_t4696, vn_t4697)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1501 = ({
VN_OWN Val vn_t4698 = rt_retain(v_1497);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4698});
});
{ VN_OWN Val v_1502 = ({
VN_OWN Val vn_t4699 = rt_retain(v_1498);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4699});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4700 = ({
VN_OWN Val vn_t4702 = rt_retain(v_1501);
VN_OWN Val vn_t4703 = rt_int((int64_t)1LL);
rt_array_get(vn_t4702, vn_t4703);
});
VN_OWN Val vn_t4701 = ({
VN_OWN Val vn_t4704 = rt_retain(v_1502);
VN_OWN Val vn_t4705 = rt_int((int64_t)1LL);
rt_array_get(vn_t4704, vn_t4705);
});
rt_retain(vn_bool(rt_ne(vn_t4700, vn_t4701)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4706 = ({
VN_OWN Val vn_t4707 = rt_retain(v_1501);
VN_OWN Val vn_t4708 = rt_int((int64_t)2LL);
rt_array_get(vn_t4707, vn_t4708);
});
VN_OWN Val vn_t4709 = ({
VN_OWN Val vn_t4710 = rt_retain(v_1502);
VN_OWN Val vn_t4711 = rt_int((int64_t)2LL);
rt_array_get(vn_t4710, vn_t4711);
});
VN_OWN Val vn_t4712 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4713 = ({
VN_OWN Val vn_t4714 = ({
VN_OWN Val vn_t4715 = rt_retain(v_1501);
VN_OWN Val vn_t4716 = rt_int((int64_t)2LL);
rt_array_get(vn_t4715, vn_t4716);
});
rt_array_length(vn_t4714);
});
vn_result = rt_tail_make(fn_376_tyCompatibleLists, 4, (Val[]){vn_t4706, vn_t4709, vn_t4712, vn_t4713});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4717 = rt_retain(v_1499);
VN_OWN Val vn_t4718 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t4717, vn_t4718)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4719 = rt_retain(v_1500);
VN_OWN Val vn_t4720 = rt_retain(g_ctor_148);
rt_retain(vn_bool(rt_eq(vn_t4719, vn_t4720)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1503 = ({
VN_OWN Val vn_t4721 = rt_retain(v_1497);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4721});
});
{ VN_OWN Val v_1504 = ({
VN_OWN Val vn_t4722 = rt_retain(v_1498);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4722});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4723 = ({
VN_OWN Val vn_t4725 = ({
VN_OWN Val vn_t4726 = rt_retain(v_1503);
VN_OWN Val vn_t4727 = rt_int((int64_t)1LL);
rt_array_get(vn_t4726, vn_t4727);
});
VN_OWN Val vn_t4728 = ({
VN_OWN Val vn_t4729 = rt_retain(v_1504);
VN_OWN Val vn_t4730 = rt_int((int64_t)1LL);
rt_array_get(vn_t4729, vn_t4730);
});
rt_call_top(fn_375_tyCompatible, 2, (Val[]){vn_t4725, vn_t4728});
});
VN_OWN Val vn_t4724 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4723, vn_t4724)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t4731 = rt_retain(v_1503);
VN_OWN Val vn_t4732 = rt_int((int64_t)2LL);
rt_array_get(vn_t4731, vn_t4732);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t4733 = rt_retain(v_1504);
VN_OWN Val vn_t4734 = rt_int((int64_t)2LL);
rt_array_get(vn_t4733, vn_t4734);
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
VN_OWN Val vn_t4735 = rt_retain(v_1499);
VN_OWN Val vn_t4736 = rt_retain(g_ctor_142);
rt_retain(vn_bool(rt_eq(vn_t4735, vn_t4736)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1505 = ({
VN_OWN Val vn_t4737 = ({
VN_OWN Val vn_t4738 = rt_retain(v_1497);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4738});
});
VN_OWN Val vn_t4739 = rt_int((int64_t)1LL);
rt_array_get(vn_t4737, vn_t4739);
});
{ VN_OWN Val v_1506 = ({
VN_OWN Val vn_t4740 = ({
VN_OWN Val vn_t4741 = rt_retain(v_1498);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t4741});
});
VN_OWN Val vn_t4742 = rt_int((int64_t)1LL);
rt_array_get(vn_t4740, vn_t4742);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4743 = ({
VN_OWN Val vn_t4745 = rt_retain(v_1505);
rt_array_length(vn_t4745);
});
VN_OWN Val vn_t4744 = ({
VN_OWN Val vn_t4746 = rt_retain(v_1506);
rt_array_length(vn_t4746);
});
rt_retain(vn_bool(rt_ne(vn_t4743, vn_t4744)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4747 = rt_retain(v_1505);
VN_OWN Val vn_t4748 = rt_retain(v_1506);
VN_OWN Val vn_t4749 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4750 = ({
VN_OWN Val vn_t4751 = rt_retain(v_1505);
rt_array_length(vn_t4751);
});
vn_result = rt_tail_make(fn_376_tyCompatibleLists, 4, (Val[]){vn_t4747, vn_t4748, vn_t4749, vn_t4750});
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
if (!vn_t4669) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_376_tyCompatibleLists(Val *env, Val *args) {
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
VN_OWN Val vn_t4752 = rt_retain(args[0]);
VN_OWN Val vn_t4753 = rt_retain(args[1]);
VN_OWN Val vn_t4754 = rt_retain(args[2]);
VN_OWN Val vn_t4755 = rt_retain(args[3]);
int vn_t4756 = 0;
if (!vn_t4756) {
VN_OWN Val v_1507 = rt_retain(vn_t4752);
VN_OWN Val v_1508 = rt_retain(vn_t4753);
VN_OWN Val v_1509 = rt_retain(vn_t4754);
VN_OWN Val v_1510 = rt_retain(vn_t4755);
vn_t4756 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4757 = rt_retain(v_1509);
VN_OWN Val vn_t4758 = rt_retain(v_1510);
rt_retain(vn_bool(rt_ge(vn_t4757, vn_t4758)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4759 = ({
VN_OWN Val vn_t4761 = rt_retain(v_1507);
rt_array_length(vn_t4761);
});
VN_OWN Val vn_t4760 = ({
VN_OWN Val vn_t4762 = rt_retain(v_1508);
rt_array_length(vn_t4762);
});
rt_retain(vn_bool(rt_ne(vn_t4759, vn_t4760)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4763 = ({
VN_OWN Val vn_t4765 = ({
VN_OWN Val vn_t4766 = rt_retain(v_1507);
VN_OWN Val vn_t4767 = rt_retain(v_1509);
rt_array_get(vn_t4766, vn_t4767);
});
VN_OWN Val vn_t4768 = ({
VN_OWN Val vn_t4769 = rt_retain(v_1508);
VN_OWN Val vn_t4770 = rt_retain(v_1509);
rt_array_get(vn_t4769, vn_t4770);
});
rt_call_top(fn_375_tyCompatible, 2, (Val[]){vn_t4765, vn_t4768});
});
VN_OWN Val vn_t4764 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4763, vn_t4764)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1507);
Val vn_ta_1 = rt_retain(v_1508);
Val vn_ta_2 = ({
VN_OWN Val vn_t4771 = rt_retain(v_1509);
VN_OWN Val vn_t4772 = rt_int((int64_t)1LL);
rt_add(vn_t4771, vn_t4772);
});
Val vn_ta_3 = rt_retain(v_1510);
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
if (!vn_t4756) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_377_tyCloneFreshTypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4773 = rt_retain(args[0]);
int vn_t4774 = 0;
if (!vn_t4774) {
VN_OWN Val v_1511 = rt_retain(vn_t4773);
vn_t4774 = 1;
{
{ VN_OWN Val v_1512 = ({
VN_OWN Val vn_t4775 = rt_retain(g_ctor_0);
rt_array_new(vn_t4775);
});
{ VN_OWN Val v_1513 = ({
VN_OWN Val vn_t4776 = rt_retain(g_ctor_0);
rt_map_new(vn_t4776);
});
{ VN_OWN Val v_1514 = ({
VN_OWN Val vn_t4777 = rt_retain(v_1511);
VN_OWN Val vn_t4778 = rt_retain(v_1512);
VN_OWN Val vn_t4779 = rt_retain(v_1513);
VN_OWN Val vn_t4780 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4781 = ({
VN_OWN Val vn_t4782 = rt_retain(v_1511);
rt_array_length(vn_t4782);
});
rt_call_top(fn_331_tyFreeVarsList, 5, (Val[]){vn_t4777, vn_t4778, vn_t4779, vn_t4780, vn_t4781});
});
{ VN_OWN Val v_1515 = ({
VN_OWN Val vn_t4783 = rt_retain(g_ctor_0);
rt_map_new(vn_t4783);
});
{ VN_OWN Val v_1516 = ({
VN_OWN Val vn_t4784 = rt_retain(v_1512);
VN_OWN Val vn_t4785 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4786 = ({
VN_OWN Val vn_t4787 = rt_retain(v_1512);
rt_array_length(vn_t4787);
});
VN_OWN Val vn_t4788 = rt_retain(v_1515);
rt_call_top(fn_344_tyCloneFreshVars, 4, (Val[]){vn_t4784, vn_t4785, vn_t4786, vn_t4788});
});
{ VN_OWN Val v_1517 = ({
VN_OWN Val vn_t4789 = rt_retain(g_ctor_0);
rt_array_new(vn_t4789);
});
{ VN_OWN Val v_1518 = ({
VN_OWN Val vn_t4790 = rt_retain(v_1511);
VN_OWN Val vn_t4791 = rt_retain(v_1517);
VN_OWN Val vn_t4792 = rt_retain(v_1515);
VN_OWN Val vn_t4793 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4794 = ({
VN_OWN Val vn_t4795 = rt_retain(v_1511);
rt_array_length(vn_t4795);
});
rt_call_top(fn_378_tyCloneSubstList, 5, (Val[]){vn_t4790, vn_t4791, vn_t4792, vn_t4793, vn_t4794});
});
vn_result = rt_retain(v_1517);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}
if (!vn_t4774) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_378_tyCloneSubstList(Val *env, Val *args) {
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
VN_OWN Val vn_t4796 = rt_retain(args[0]);
VN_OWN Val vn_t4797 = rt_retain(args[1]);
VN_OWN Val vn_t4798 = rt_retain(args[2]);
VN_OWN Val vn_t4799 = rt_retain(args[3]);
VN_OWN Val vn_t4800 = rt_retain(args[4]);
int vn_t4801 = 0;
if (!vn_t4801) {
VN_OWN Val v_1519 = rt_retain(vn_t4796);
VN_OWN Val v_1520 = rt_retain(vn_t4797);
VN_OWN Val v_1521 = rt_retain(vn_t4798);
VN_OWN Val v_1522 = rt_retain(vn_t4799);
VN_OWN Val v_1523 = rt_retain(vn_t4800);
vn_t4801 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4802 = rt_retain(v_1522);
VN_OWN Val vn_t4803 = rt_retain(v_1523);
rt_retain(vn_bool(rt_ge(vn_t4802, vn_t4803)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1524 = ({
VN_OWN Val vn_t4804 = rt_retain(v_1520);
VN_OWN Val vn_t4805 = ({
VN_OWN Val vn_t4806 = ({
VN_OWN Val vn_t4807 = rt_retain(v_1519);
VN_OWN Val vn_t4808 = rt_retain(v_1522);
rt_array_get(vn_t4807, vn_t4808);
});
VN_OWN Val vn_t4809 = rt_retain(v_1521);
rt_call_top(fn_339_tyCloneSubst, 2, (Val[]){vn_t4806, vn_t4809});
});
(rt_array_push(vn_t4804, vn_t4805), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1519);
Val vn_ta_1 = rt_retain(v_1520);
Val vn_ta_2 = rt_retain(v_1521);
Val vn_ta_3 = ({
VN_OWN Val vn_t4810 = rt_retain(v_1522);
VN_OWN Val vn_t4811 = rt_int((int64_t)1LL);
rt_add(vn_t4810, vn_t4811);
});
Val vn_ta_4 = rt_retain(v_1523);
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
if (!vn_t4801) rt_match_fail();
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
Val fn_379_tyExhaustCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t4812 = rt_retain(args[0]);
VN_OWN Val vn_t4813 = rt_retain(args[1]);
VN_OWN Val vn_t4814 = rt_retain(args[2]);
VN_OWN Val vn_t4815 = rt_retain(args[3]);
VN_OWN Val vn_t4816 = rt_retain(args[4]);
VN_OWN Val vn_t4817 = rt_retain(args[5]);
int vn_t4818 = 0;
if (!vn_t4818) {
VN_OWN Val v_1525 = rt_retain(vn_t4812);
VN_OWN Val v_1526 = rt_retain(vn_t4813);
VN_OWN Val v_1527 = rt_retain(vn_t4814);
VN_OWN Val v_1528 = rt_retain(vn_t4815);
VN_OWN Val v_1529 = rt_retain(vn_t4816);
VN_OWN Val v_1530 = rt_retain(vn_t4817);
vn_t4818 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4819 = rt_retain(v_1529);
VN_OWN Val vn_t4820 = rt_retain(v_1530);
rt_retain(vn_bool(rt_ge(vn_t4819, vn_t4820)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1531 = ({
VN_OWN Val vn_t4821 = rt_retain(v_1528);
VN_OWN Val vn_t4822 = rt_retain(v_1529);
rt_array_get(vn_t4821, vn_t4822);
});
{ VN_OWN Val v_1532 = ({
VN_OWN Val vn_t4823 = ({
VN_OWN Val vn_t4824 = ({
VN_OWN Val vn_t4825 = rt_retain(v_1531);
rt_retain(rt_rec_get(vn_t4825, 51));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t4824});
});
VN_OWN Val vn_t4826 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t4823, vn_t4826});
});
{ VN_OWN Val v_1533 = ({
VN_OWN Val vn_t4827 = rt_retain(v_1532);
rt_call_top(fn_313_tySplitArrows, 1, (Val[]){vn_t4827});
});
{ VN_OWN Val v_1534 = ({
VN_OWN Val vn_t4828 = rt_retain(v_1526);
rt_call_top(fn_377_tyCloneFreshTypes, 1, (Val[]){vn_t4828});
});
{ VN_OWN Val v_1535 = ({
VN_OWN Val vn_t4829 = ({
VN_OWN Val vn_t4830 = rt_retain(v_1534);
VN_OWN Val vn_t4831 = rt_int((int64_t)0LL);
rt_array_get(vn_t4830, vn_t4831);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4829});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4832 = ({
VN_OWN Val vn_t4834 = ({
VN_OWN Val vn_t4835 = rt_retain(v_1533);
rt_retain(rt_rec_get(vn_t4835, 33));
});
VN_OWN Val vn_t4836 = rt_retain(v_1535);
rt_call_top(fn_375_tyCompatible, 2, (Val[]){vn_t4834, vn_t4836});
});
VN_OWN Val vn_t4833 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4832, vn_t4833)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_1525);
Val vn_ta_1 = rt_retain(v_1526);
Val vn_ta_2 = rt_retain(v_1527);
Val vn_ta_3 = rt_retain(v_1528);
Val vn_ta_4 = ({
VN_OWN Val vn_t4837 = rt_retain(v_1529);
VN_OWN Val vn_t4838 = rt_int((int64_t)1LL);
rt_add(vn_t4837, vn_t4838);
});
Val vn_ta_5 = rt_retain(v_1530);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

} else {
{ VN_OWN Val v_1536 = ({
VN_OWN Val vn_t4839 = ({
VN_OWN Val vn_t4840 = rt_retain(v_1533);
rt_retain(rt_rec_get(vn_t4840, 33));
});
VN_OWN Val vn_t4841 = rt_retain(v_1535);
rt_call_top(fn_289_tyUnify, 2, (Val[]){vn_t4839, vn_t4841});
});
{ VN_OWN Val v_1537 = ({
VN_OWN Val vn_t4842 = rt_retain(v_1533);
rt_retain(rt_rec_get(vn_t4842, 42));
});
{ VN_OWN Val v_1538 = ({
VN_OWN Val vn_t4843 = rt_retain(v_1537);
rt_array_length(vn_t4843);
});
{ VN_OWN Val v_1539 = ({
VN_OWN Val vn_t4844 = rt_retain(g_ctor_0);
rt_array_new(vn_t4844);
});
{ VN_OWN Val v_1540 = ({
VN_OWN Val vn_t4845 = rt_retain(v_1525);
VN_OWN Val vn_t4846 = ({
VN_OWN Val vn_t4847 = rt_retain(v_1531);
rt_retain(rt_rec_get(vn_t4847, 28));
});
VN_OWN Val vn_t4848 = rt_retain(v_1538);
VN_OWN Val vn_t4849 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4850 = ({
VN_OWN Val vn_t4851 = rt_retain(v_1525);
rt_array_length(vn_t4851);
});
VN_OWN Val vn_t4852 = rt_retain(v_1539);
rt_call_top(fn_380_tySpecializeCtor, 6, (Val[]){vn_t4845, vn_t4846, vn_t4848, vn_t4849, vn_t4850, vn_t4852});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4853 = ({
VN_OWN Val vn_t4855 = rt_retain(v_1539);
rt_array_length(vn_t4855);
});
VN_OWN Val vn_t4854 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4853, vn_t4854)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1541 = ({
VN_OWN Val vn_t4856 = rt_retain(v_1537);
VN_OWN Val vn_t4857 = ({
VN_OWN Val vn_t4858 = rt_retain(v_1534);
rt_call_top(fn_357_tyTailTypes, 1, (Val[]){vn_t4858});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4856, vn_t4857});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4859 = ({
VN_OWN Val vn_t4861 = rt_retain(v_1539);
VN_OWN Val vn_t4862 = rt_retain(v_1541);
rt_call_top(fn_363_tyMatrixExhaustive, 2, (Val[]){vn_t4861, vn_t4862});
});
VN_OWN Val vn_t4860 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4859, vn_t4860)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_1525);
Val vn_ta_1 = rt_retain(v_1526);
Val vn_ta_2 = rt_retain(v_1527);
Val vn_ta_3 = rt_retain(v_1528);
Val vn_ta_4 = ({
VN_OWN Val vn_t4863 = rt_retain(v_1529);
VN_OWN Val vn_t4864 = rt_int((int64_t)1LL);
rt_add(vn_t4863, vn_t4864);
});
Val vn_ta_5 = rt_retain(v_1530);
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
if (!vn_t4818) rt_match_fail();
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
Val fn_380_tySpecializeCtor(Val *env, Val *args) {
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
VN_OWN Val vn_t4865 = rt_retain(args[0]);
VN_OWN Val vn_t4866 = rt_retain(args[1]);
VN_OWN Val vn_t4867 = rt_retain(args[2]);
VN_OWN Val vn_t4868 = rt_retain(args[3]);
VN_OWN Val vn_t4869 = rt_retain(args[4]);
VN_OWN Val vn_t4870 = rt_retain(args[5]);
int vn_t4871 = 0;
if (!vn_t4871) {
VN_OWN Val v_1542 = rt_retain(vn_t4865);
VN_OWN Val v_1543 = rt_retain(vn_t4866);
VN_OWN Val v_1544 = rt_retain(vn_t4867);
VN_OWN Val v_1545 = rt_retain(vn_t4868);
VN_OWN Val v_1546 = rt_retain(vn_t4869);
VN_OWN Val v_1547 = rt_retain(vn_t4870);
vn_t4871 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4872 = rt_retain(v_1545);
VN_OWN Val vn_t4873 = rt_retain(v_1546);
rt_retain(vn_bool(rt_ge(vn_t4872, vn_t4873)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1548 = ({
VN_OWN Val vn_t4874 = rt_retain(v_1542);
VN_OWN Val vn_t4875 = rt_retain(v_1545);
rt_array_get(vn_t4874, vn_t4875);
});
{ VN_OWN Val v_1549 = ({
VN_OWN Val vn_t4876 = ({
VN_OWN Val vn_t4877 = rt_retain(v_1548);
VN_OWN Val vn_t4878 = rt_int((int64_t)0LL);
rt_array_get(vn_t4877, vn_t4878);
});
rt_call_top(fn_355_tyUnwrapAs, 1, (Val[]){vn_t4876});
});
{ VN_OWN Val v_1550 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4879 = rt_retain(v_1549);
rt_call_top(fn_356_tyPatIsWild, 1, (Val[]){vn_t4879});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1551 = ({
VN_OWN Val vn_t4880 = rt_retain(v_1544);
rt_call_top(fn_361_tyWildcardRow, 1, (Val[]){vn_t4880});
});
({
VN_OWN Val v_1552 = ({
VN_OWN Val vn_t4881 = rt_retain(v_1551);
VN_OWN Val vn_t4882 = ({
VN_OWN Val vn_t4883 = rt_retain(v_1548);
rt_call_top(fn_358_tyTailRow, 1, (Val[]){vn_t4883});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4881, vn_t4882});
});
({
VN_OWN Val vn_t4884 = rt_retain(v_1547);
VN_OWN Val vn_t4885 = rt_retain(v_1552);
(rt_array_push(vn_t4884, vn_t4885), rt_retain(g_ctor_0));
});
});
})) : (({
VN_OWN Val vn_t4886 = rt_retain(v_1549);
Val vn_t4887 = 0;
int vn_t4888 = 0;
if (!vn_t4888) {
if (rt_is_adt(vn_t4886) && rt_adt_tag(vn_t4886) == 135) {
Val vn_t4896 = rt_adt_field(vn_t4886, 0);
Val vn_t4897 = rt_adt_field(vn_t4886, 1);
Val vn_t4898 = rt_adt_field(vn_t4886, 2);
VN_OWN Val v_1553 = rt_retain(vn_t4896);
VN_OWN Val v_1554 = rt_retain(vn_t4898);
vn_t4888 = 1;
vn_t4887 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t4889 = rt_retain(v_1553);
VN_OWN Val vn_t4890 = rt_retain(v_1543);
rt_retain(vn_bool(rt_eq(vn_t4889, vn_t4890)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1555 = ({
VN_OWN Val vn_t4891 = rt_retain(v_1554);
VN_OWN Val vn_t4892 = ({
VN_OWN Val vn_t4893 = rt_retain(v_1548);
rt_call_top(fn_358_tyTailRow, 1, (Val[]){vn_t4893});
});
rt_call_top(fn_359_tyConcatArrays, 2, (Val[]){vn_t4891, vn_t4892});
});
({
VN_OWN Val vn_t4894 = rt_retain(v_1547);
VN_OWN Val vn_t4895 = rt_retain(v_1555);
(rt_array_push(vn_t4894, vn_t4895), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});


}
}
if (!vn_t4888) {
if (rt_is_adt(vn_t4886) && rt_adt_tag(vn_t4886) == 131) {
Val vn_t4907 = rt_adt_field(vn_t4886, 0);
VN_OWN Val v_1556 = rt_retain(vn_t4907);
vn_t4888 = 1;
vn_t4887 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t4899 = rt_retain(v_1556);
VN_OWN Val vn_t4900 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4899, vn_t4900)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t4901 = rt_retain(v_1543);
VN_OWN Val vn_t4902 = ({
VN_OWN Val vn_t4903 = rt_str_new("Zero", 4);
rt_call_top(fn_207_findCtorIdByName, 1, (Val[]){vn_t4903});
});
rt_retain(vn_bool(rt_eq(vn_t4901, vn_t4902)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1557 = ({
VN_OWN Val vn_t4904 = rt_retain(v_1548);
rt_call_top(fn_358_tyTailRow, 1, (Val[]){vn_t4904});
});
({
VN_OWN Val vn_t4905 = rt_retain(v_1547);
VN_OWN Val vn_t4906 = rt_retain(v_1557);
(rt_array_push(vn_t4905, vn_t4906), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});


}
}
if (!vn_t4888) {
vn_t4888 = 1;
vn_t4887 = rt_int((int64_t)0LL);

}
if (!vn_t4888) rt_match_fail();
vn_t4887;
}));
});
Val vn_ta_0 = rt_retain(v_1542);
Val vn_ta_1 = rt_retain(v_1543);
Val vn_ta_2 = rt_retain(v_1544);
Val vn_ta_3 = ({
VN_OWN Val vn_t4908 = rt_retain(v_1545);
VN_OWN Val vn_t4909 = rt_int((int64_t)1LL);
rt_add(vn_t4908, vn_t4909);
});
Val vn_ta_4 = rt_retain(v_1546);
Val vn_ta_5 = rt_retain(v_1547);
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
if (!vn_t4871) rt_match_fail();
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
Val fn_381_checkCaseExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4910 = rt_retain(args[0]);
VN_OWN Val vn_t4911 = rt_retain(args[1]);
int vn_t4912 = 0;
if (!vn_t4912) {
VN_OWN Val v_1558 = rt_retain(vn_t4910);
VN_OWN Val v_1559 = rt_retain(vn_t4911);
vn_t4912 = 1;
{
{ VN_OWN Val v_1560 = ({
VN_OWN Val vn_t4913 = rt_retain(v_1559);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t4913});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4914 = ({
VN_OWN Val vn_t4916 = rt_retain(v_1560);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t4916});
});
VN_OWN Val vn_t4915 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t4914, vn_t4915)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1561 = ({
VN_OWN Val vn_t4917 = rt_retain(g_ctor_0);
rt_array_new(vn_t4917);
});
{ VN_OWN Val v_1562 = ({
VN_OWN Val vn_t4918 = rt_retain(v_1558);
VN_OWN Val vn_t4919 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4920 = ({
VN_OWN Val vn_t4921 = rt_retain(v_1558);
rt_array_length(vn_t4921);
});
VN_OWN Val vn_t4922 = rt_retain(v_1561);
rt_call_top(fn_382_caseAltRows, 4, (Val[]){vn_t4918, vn_t4919, vn_t4920, vn_t4922});
});
{ VN_OWN Val v_1563 = ({
VN_OWN Val vn_t4923 = rt_retain(v_1559);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t4923});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4924 = ({
VN_OWN Val vn_t4926 = rt_retain(v_1561);
VN_OWN Val vn_t4927 = rt_retain(v_1563);
rt_call_top(fn_363_tyMatrixExhaustive, 2, (Val[]){vn_t4926, vn_t4927});
});
VN_OWN Val vn_t4925 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4924, vn_t4925)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4928 = rt_str_new("type error: non-exhaustive case pattern match", 45);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t4928});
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
if (!vn_t4912) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_382_caseAltRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4929 = rt_retain(args[0]);
VN_OWN Val vn_t4930 = rt_retain(args[1]);
VN_OWN Val vn_t4931 = rt_retain(args[2]);
VN_OWN Val vn_t4932 = rt_retain(args[3]);
int vn_t4933 = 0;
if (!vn_t4933) {
VN_OWN Val v_1564 = rt_retain(vn_t4929);
VN_OWN Val v_1565 = rt_retain(vn_t4930);
VN_OWN Val v_1566 = rt_retain(vn_t4931);
VN_OWN Val v_1567 = rt_retain(vn_t4932);
vn_t4933 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4934 = rt_retain(v_1565);
VN_OWN Val vn_t4935 = rt_retain(v_1566);
rt_retain(vn_bool(rt_ge(vn_t4934, vn_t4935)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1568 = ({
VN_OWN Val vn_t4936 = rt_retain(v_1564);
VN_OWN Val vn_t4937 = rt_retain(v_1565);
rt_array_get(vn_t4936, vn_t4937);
});
{ VN_OWN Val v_1569 = ({
VN_OWN Val vn_t4938 = rt_retain(v_1567);
VN_OWN Val vn_t4939 = ({
VN_OWN Val vn_t4940 = ({
VN_OWN Val vn_t4941 = rt_retain(v_1568);
rt_retain(rt_rec_get(vn_t4941, 52));
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t4940});
});
(rt_array_push(vn_t4938, vn_t4939), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1564);
Val vn_ta_1 = ({
VN_OWN Val vn_t4942 = rt_retain(v_1565);
VN_OWN Val vn_t4943 = rt_int((int64_t)1LL);
rt_add(vn_t4942, vn_t4943);
});
Val vn_ta_2 = rt_retain(v_1566);
Val vn_ta_3 = rt_retain(v_1567);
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
if (!vn_t4933) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_383_checkFunctionExhaustive(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4944 = rt_retain(args[0]);
VN_OWN Val vn_t4945 = rt_retain(args[1]);
VN_OWN Val vn_t4946 = rt_retain(args[2]);
int vn_t4947 = 0;
if (!vn_t4947) {
VN_OWN Val v_1570 = rt_retain(vn_t4944);
VN_OWN Val v_1571 = rt_retain(vn_t4945);
VN_OWN Val v_1572 = rt_retain(vn_t4946);
vn_t4947 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4948 = ({
VN_OWN Val vn_t4950 = rt_retain(v_1572);
rt_array_length(vn_t4950);
});
VN_OWN Val vn_t4949 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t4948, vn_t4949)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1573 = ({
VN_OWN Val vn_t4951 = rt_retain(g_ctor_0);
rt_array_new(vn_t4951);
});
{ VN_OWN Val v_1574 = ({
VN_OWN Val vn_t4952 = rt_retain(v_1571);
VN_OWN Val vn_t4953 = rt_int((int64_t)0LL);
VN_OWN Val vn_t4954 = ({
VN_OWN Val vn_t4955 = rt_retain(v_1571);
rt_array_length(vn_t4955);
});
VN_OWN Val vn_t4956 = rt_retain(v_1573);
rt_call_top(fn_384_funClauseRows, 4, (Val[]){vn_t4952, vn_t4953, vn_t4954, vn_t4956});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4957 = ({
VN_OWN Val vn_t4959 = rt_retain(v_1573);
VN_OWN Val vn_t4960 = rt_retain(v_1572);
rt_call_top(fn_363_tyMatrixExhaustive, 2, (Val[]){vn_t4959, vn_t4960});
});
VN_OWN Val vn_t4958 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t4957, vn_t4958)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4961 = ({
VN_OWN Val vn_t4962 = ({
VN_OWN Val vn_t4964 = rt_str_new("type error: non-exhaustive patterns in function '", 49);
VN_OWN Val vn_t4965 = rt_retain(v_1570);
rt_str_concat(vn_t4964, vn_t4965);
});
VN_OWN Val vn_t4963 = rt_str_new("'", 1);
rt_str_concat(vn_t4962, vn_t4963);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t4961});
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
if (!vn_t4947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_384_funClauseRows(Val *env, Val *args) {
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
VN_OWN Val vn_t4966 = rt_retain(args[0]);
VN_OWN Val vn_t4967 = rt_retain(args[1]);
VN_OWN Val vn_t4968 = rt_retain(args[2]);
VN_OWN Val vn_t4969 = rt_retain(args[3]);
int vn_t4970 = 0;
if (!vn_t4970) {
VN_OWN Val v_1575 = rt_retain(vn_t4966);
VN_OWN Val v_1576 = rt_retain(vn_t4967);
VN_OWN Val v_1577 = rt_retain(vn_t4968);
VN_OWN Val v_1578 = rt_retain(vn_t4969);
vn_t4970 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4971 = rt_retain(v_1576);
VN_OWN Val vn_t4972 = rt_retain(v_1577);
rt_retain(vn_bool(rt_ge(vn_t4971, vn_t4972)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1579 = ({
VN_OWN Val vn_t4973 = rt_retain(v_1575);
VN_OWN Val vn_t4974 = rt_retain(v_1576);
rt_array_get(vn_t4973, vn_t4974);
});
{ VN_OWN Val v_1580 = ({
VN_OWN Val vn_t4975 = rt_retain(v_1578);
VN_OWN Val vn_t4976 = ({
VN_OWN Val vn_t4977 = rt_retain(v_1579);
rt_retain(rt_rec_get(vn_t4977, 53));
});
(rt_array_push(vn_t4975, vn_t4976), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1575);
Val vn_ta_1 = ({
VN_OWN Val vn_t4978 = rt_retain(v_1576);
VN_OWN Val vn_t4979 = rt_int((int64_t)1LL);
rt_add(vn_t4978, vn_t4979);
});
Val vn_ta_2 = rt_retain(v_1577);
Val vn_ta_3 = rt_retain(v_1578);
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
if (!vn_t4970) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_385_arrayTyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4980 = rt_retain(args[0]);
int vn_t4981 = 0;
if (!vn_t4981) {
VN_OWN Val v_1581 = rt_retain(vn_t4980);
vn_t4981 = 1;
{
{
VN_OWN Val vn_t4982 = rt_str_new("Array", 5);
VN_OWN Val vn_t4983 = ({
VN_OWN Val vn_t4984 = rt_retain(v_1581);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t4984});
});
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t4982, vn_t4983});
}
goto vn_loop_done;

}

}
if (!vn_t4981) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_386_mapTyOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4985 = rt_retain(args[0]);
VN_OWN Val vn_t4986 = rt_retain(args[1]);
int vn_t4987 = 0;
if (!vn_t4987) {
VN_OWN Val v_1582 = rt_retain(vn_t4985);
VN_OWN Val v_1583 = rt_retain(vn_t4986);
vn_t4987 = 1;
{
{
VN_OWN Val vn_t4988 = rt_str_new("Map", 3);
VN_OWN Val vn_t4989 = ({
VN_OWN Val vn_t4990 = rt_retain(v_1582);
VN_OWN Val vn_t4991 = rt_retain(v_1583);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t4990, vn_t4991});
});
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t4988, vn_t4989});
}
goto vn_loop_done;

}

}
if (!vn_t4987) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_387_tyArrowChain(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t4992 = rt_retain(args[0]);
VN_OWN Val vn_t4993 = rt_retain(args[1]);
VN_OWN Val vn_t4994 = rt_retain(args[2]);
int vn_t4995 = 0;
if (!vn_t4995) {
VN_OWN Val v_1584 = rt_retain(vn_t4992);
VN_OWN Val v_1585 = rt_retain(vn_t4993);
VN_OWN Val v_1586 = rt_retain(vn_t4994);
vn_t4995 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t4996 = rt_retain(v_1586);
VN_OWN Val vn_t4997 = ({
VN_OWN Val vn_t4998 = rt_retain(v_1584);
rt_array_length(vn_t4998);
});
rt_retain(vn_bool(rt_ge(vn_t4996, vn_t4997)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1585);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t4999 = ({
VN_OWN Val vn_t5000 = rt_retain(v_1584);
VN_OWN Val vn_t5001 = rt_retain(v_1586);
rt_array_get(vn_t5000, vn_t5001);
});
VN_OWN Val vn_t5002 = ({
VN_OWN Val vn_t5003 = rt_retain(v_1584);
VN_OWN Val vn_t5004 = rt_retain(v_1585);
VN_OWN Val vn_t5005 = ({
VN_OWN Val vn_t5006 = rt_retain(v_1586);
VN_OWN Val vn_t5007 = rt_int((int64_t)1LL);
rt_add(vn_t5006, vn_t5007);
});
rt_call_top(fn_387_tyArrowChain, 3, (Val[]){vn_t5003, vn_t5004, vn_t5005});
});
vn_result = rt_tail_make(fn_298_tyMakeFun, 2, (Val[]){vn_t4999, vn_t5002});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t4995) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_388_tyArrowChainEff(Val *env, Val *args) {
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
VN_OWN Val vn_t5008 = rt_retain(args[0]);
VN_OWN Val vn_t5009 = rt_retain(args[1]);
VN_OWN Val vn_t5010 = rt_retain(args[2]);
VN_OWN Val vn_t5011 = rt_retain(args[3]);
int vn_t5012 = 0;
if (!vn_t5012) {
VN_OWN Val v_1587 = rt_retain(vn_t5008);
VN_OWN Val v_1588 = rt_retain(vn_t5009);
VN_OWN Val v_1589 = rt_retain(vn_t5010);
VN_OWN Val v_1590 = rt_retain(vn_t5011);
vn_t5012 = 1;
{
{ VN_OWN Val v_1591 = ({
VN_OWN Val vn_t5013 = rt_retain(v_1587);
rt_array_length(vn_t5013);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5014 = rt_retain(v_1590);
VN_OWN Val vn_t5015 = rt_retain(v_1591);
rt_retain(vn_bool(rt_ge(vn_t5014, vn_t5015)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1588);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5016 = rt_retain(v_1590);
VN_OWN Val vn_t5017 = ({
VN_OWN Val vn_t5018 = rt_retain(v_1591);
VN_OWN Val vn_t5019 = rt_int((int64_t)1LL);
rt_sub(vn_t5018, vn_t5019);
});
rt_retain(vn_bool(rt_eq(vn_t5016, vn_t5017)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5020 = ({
VN_OWN Val vn_t5021 = rt_retain(v_1587);
VN_OWN Val vn_t5022 = rt_retain(v_1590);
rt_array_get(vn_t5021, vn_t5022);
});
VN_OWN Val vn_t5023 = rt_retain(v_1589);
VN_OWN Val vn_t5024 = rt_retain(v_1588);
vn_result = rt_tail_make(fn_234_tyMakeFunEff, 3, (Val[]){vn_t5020, vn_t5023, vn_t5024});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5025 = ({
VN_OWN Val vn_t5026 = rt_retain(v_1587);
VN_OWN Val vn_t5027 = rt_retain(v_1590);
rt_array_get(vn_t5026, vn_t5027);
});
VN_OWN Val vn_t5028 = ({
VN_OWN Val vn_t5029 = rt_retain(v_1587);
VN_OWN Val vn_t5030 = rt_retain(v_1588);
VN_OWN Val vn_t5031 = rt_retain(v_1589);
VN_OWN Val vn_t5032 = ({
VN_OWN Val vn_t5033 = rt_retain(v_1590);
VN_OWN Val vn_t5034 = rt_int((int64_t)1LL);
rt_add(vn_t5033, vn_t5034);
});
rt_call_top(fn_388_tyArrowChainEff, 4, (Val[]){vn_t5029, vn_t5030, vn_t5031, vn_t5032});
});
vn_result = rt_tail_make(fn_298_tyMakeFun, 2, (Val[]){vn_t5025, vn_t5028});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t5012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_389_mkScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5035 = rt_retain(args[0]);
VN_OWN Val vn_t5036 = rt_retain(args[1]);
int vn_t5037 = 0;
if (!vn_t5037) {
VN_OWN Val v_1592 = rt_retain(vn_t5035);
VN_OWN Val v_1593 = rt_retain(vn_t5036);
vn_t5037 = 1;
{
{
VN_OWN Val vn_t5038 = ({
VN_OWN Val vn_t5039 = rt_retain(v_1592);
VN_OWN Val vn_t5040 = rt_retain(v_1593);
VN_OWN Val vn_t5041 = rt_int((int64_t)0LL);
rt_call_top(fn_387_tyArrowChain, 3, (Val[]){vn_t5039, vn_t5040, vn_t5041});
});
vn_result = rt_tail_make(fn_334_tyGeneralize, 1, (Val[]){vn_t5038});
}
goto vn_loop_done;

}

}
if (!vn_t5037) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_390_mkEffScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5042 = rt_retain(args[0]);
VN_OWN Val vn_t5043 = rt_retain(args[1]);
VN_OWN Val vn_t5044 = rt_retain(args[2]);
int vn_t5045 = 0;
if (!vn_t5045) {
VN_OWN Val v_1594 = rt_retain(vn_t5042);
VN_OWN Val v_1595 = rt_retain(vn_t5043);
VN_OWN Val v_1596 = rt_retain(vn_t5044);
vn_t5045 = 1;
{
{ VN_OWN Val v_1597 = ({
VN_OWN Val vn_t5046 = rt_retain(g_ctor_0);
rt_map_new(vn_t5046);
});
{ VN_OWN Val v_1598 = ({
VN_OWN Val vn_t5047 = rt_retain(v_1597);
VN_OWN Val vn_t5048 = rt_retain(v_1596);
VN_OWN Val vn_t5049 = rt_int((int64_t)1LL);
(rt_map_set(vn_t5047, vn_t5048, vn_t5049), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1599 = ({
VN_OWN Val vn_t5050 = rt_retain(v_1597);
VN_OWN Val vn_t5051 = ({
VN_OWN Val vn_t5052 = rt_retain(g_ctor_0);
rt_array_new(vn_t5052);
});
rt_call_top(fn_240_tyRowId, 2, (Val[]){vn_t5050, vn_t5051});
});
{
VN_OWN Val vn_t5053 = ({
VN_OWN Val vn_t5054 = rt_retain(v_1594);
VN_OWN Val vn_t5055 = rt_retain(v_1595);
VN_OWN Val vn_t5056 = rt_retain(v_1599);
VN_OWN Val vn_t5057 = rt_int((int64_t)0LL);
rt_call_top(fn_388_tyArrowChainEff, 4, (Val[]){vn_t5054, vn_t5055, vn_t5056, vn_t5057});
});
vn_result = rt_tail_make(fn_334_tyGeneralize, 1, (Val[]){vn_t5053});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t5045) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_391_builtinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5058 = rt_retain(args[0]);
int vn_t5059 = 0;
if (!vn_t5059) {
VN_OWN Val v_1600 = rt_retain(vn_t5058);
vn_t5059 = 1;
{
{ VN_OWN Val v_1601 = ({
VN_OWN Val vn_t5060 = rt_retain(v_1600);
rt_retain(rt_rec_get(vn_t5060, 54));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5061 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5062 = rt_retain(v_1601);
rt_retain(vn_bool(rt_map_has(vn_t5061, vn_t5062)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5063 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5064 = rt_retain(v_1601);
VN_OWN Val vn_t5065 = rt_int((int64_t)0LL);
rt_map_get(vn_t5063, vn_t5064, vn_t5065);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1602 = ({
VN_OWN Val vn_t5066 = rt_retain(v_1601);
VN_OWN Val vn_t5067 = ({
VN_OWN Val vn_t5068 = rt_retain(v_1600);
rt_retain(rt_rec_get(vn_t5068, 55));
});
rt_call_top(fn_392_buildBuiltinScheme, 2, (Val[]){vn_t5066, vn_t5067});
});
{ VN_OWN Val v_1603 = ({
VN_OWN Val vn_t5069 = get_14_gBuiltinSchemes();
VN_OWN Val vn_t5070 = rt_retain(v_1601);
VN_OWN Val vn_t5071 = rt_retain(v_1602);
(rt_map_set(vn_t5069, vn_t5070, vn_t5071), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1602);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t5059) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_392_buildBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5072 = rt_retain(args[0]);
VN_OWN Val vn_t5073 = rt_retain(args[1]);
int vn_t5074 = 0;
if (!vn_t5074) {
VN_OWN Val v_1604 = rt_retain(vn_t5072);
VN_OWN Val v_1605 = rt_retain(vn_t5073);
vn_t5074 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5075 = rt_retain(v_1604);
VN_OWN Val vn_t5076 = rt_str_new("strLength", 9);
rt_retain(vn_bool(rt_eq(vn_t5075, vn_t5076)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5077 = ({
VN_OWN Val vn_t5078 = ({
VN_OWN Val vn_t5079 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5079});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5078});
});
VN_OWN Val vn_t5080 = ({
VN_OWN Val vn_t5081 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5081});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5077, vn_t5080});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5082 = rt_retain(v_1604);
VN_OWN Val vn_t5083 = rt_str_new("strAt", 5);
rt_retain(vn_bool(rt_eq(vn_t5082, vn_t5083)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5084 = ({
VN_OWN Val vn_t5085 = ({
VN_OWN Val vn_t5086 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5086});
});
VN_OWN Val vn_t5087 = ({
VN_OWN Val vn_t5088 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5088});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5085, vn_t5087});
});
VN_OWN Val vn_t5089 = ({
VN_OWN Val vn_t5090 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5090});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5084, vn_t5089});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5091 = rt_retain(v_1604);
VN_OWN Val vn_t5092 = rt_str_new("strSubstring", 12);
rt_retain(vn_bool(rt_eq(vn_t5091, vn_t5092)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5093 = ({
VN_OWN Val vn_t5094 = ({
VN_OWN Val vn_t5095 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5095});
});
VN_OWN Val vn_t5096 = ({
VN_OWN Val vn_t5097 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5097});
});
VN_OWN Val vn_t5098 = ({
VN_OWN Val vn_t5099 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5099});
});
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5094, vn_t5096, vn_t5098});
});
VN_OWN Val vn_t5100 = ({
VN_OWN Val vn_t5101 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5101});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5093, vn_t5100});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5102 = rt_retain(v_1604);
VN_OWN Val vn_t5103 = rt_str_new("strFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5102, vn_t5103)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5104 = ({
VN_OWN Val vn_t5105 = ({
VN_OWN Val vn_t5106 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5106});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5105});
});
VN_OWN Val vn_t5107 = ({
VN_OWN Val vn_t5108 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5108});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5104, vn_t5107});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5109 = rt_retain(v_1604);
VN_OWN Val vn_t5110 = rt_str_new("strToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t5109, vn_t5110)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5111 = ({
VN_OWN Val vn_t5112 = ({
VN_OWN Val vn_t5113 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5113});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5112});
});
VN_OWN Val vn_t5114 = ({
VN_OWN Val vn_t5115 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5115});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5111, vn_t5114});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5116 = rt_retain(v_1604);
VN_OWN Val vn_t5117 = rt_str_new("strFromCode", 11);
rt_retain(vn_bool(rt_eq(vn_t5116, vn_t5117)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5118 = ({
VN_OWN Val vn_t5119 = ({
VN_OWN Val vn_t5120 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5120});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5119});
});
VN_OWN Val vn_t5121 = ({
VN_OWN Val vn_t5122 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5122});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5118, vn_t5121});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5123 = rt_retain(v_1604);
VN_OWN Val vn_t5124 = rt_str_new("strConcat", 9);
rt_retain(vn_bool(rt_eq(vn_t5123, vn_t5124)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5125 = ({
VN_OWN Val vn_t5126 = ({
VN_OWN Val vn_t5127 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5127});
});
VN_OWN Val vn_t5128 = ({
VN_OWN Val vn_t5129 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5129});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5126, vn_t5128});
});
VN_OWN Val vn_t5130 = ({
VN_OWN Val vn_t5131 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5131});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5125, vn_t5130});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5132 = rt_retain(v_1604);
VN_OWN Val vn_t5133 = rt_str_new("strConcatArray", 14);
rt_retain(vn_bool(rt_eq(vn_t5132, vn_t5133)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5134 = ({
VN_OWN Val vn_t5135 = ({
VN_OWN Val vn_t5136 = rt_retain(g_ctor_0);
rt_call_top(fn_249_primArray, 1, (Val[]){vn_t5136});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5135});
});
VN_OWN Val vn_t5137 = ({
VN_OWN Val vn_t5138 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5138});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5134, vn_t5137});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5139 = rt_retain(v_1604);
VN_OWN Val vn_t5140 = rt_str_new("strEq", 5);
rt_retain(vn_bool(rt_eq(vn_t5139, vn_t5140)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5141 = ({
VN_OWN Val vn_t5142 = ({
VN_OWN Val vn_t5143 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5143});
});
VN_OWN Val vn_t5144 = ({
VN_OWN Val vn_t5145 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5145});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5142, vn_t5144});
});
VN_OWN Val vn_t5146 = ({
VN_OWN Val vn_t5147 = rt_retain(g_ctor_0);
rt_call_top(fn_247_primBool, 1, (Val[]){vn_t5147});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5141, vn_t5146});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5148 = rt_retain(v_1604);
VN_OWN Val vn_t5149 = rt_str_new("showValue", 9);
rt_retain(vn_bool(rt_eq(vn_t5148, vn_t5149)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5150 = ({
VN_OWN Val vn_t5151 = ({
VN_OWN Val vn_t5152 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5152});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5151});
});
VN_OWN Val vn_t5153 = ({
VN_OWN Val vn_t5154 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5154});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5150, vn_t5153});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5155 = rt_retain(v_1604);
VN_OWN Val vn_t5156 = rt_str_new("__vn_panic", 10);
rt_retain(vn_bool(rt_eq(vn_t5155, vn_t5156)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5157 = ({
VN_OWN Val vn_t5158 = ({
VN_OWN Val vn_t5159 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5159});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5158});
});
VN_OWN Val vn_t5160 = ({
VN_OWN Val vn_t5161 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5161});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5157, vn_t5160});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5162 = rt_retain(v_1604);
VN_OWN Val vn_t5163 = rt_str_new("charToInt", 9);
rt_retain(vn_bool(rt_eq(vn_t5162, vn_t5163)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5164 = ({
VN_OWN Val vn_t5165 = ({
VN_OWN Val vn_t5166 = rt_retain(g_ctor_0);
rt_call_top(fn_252_primChar, 1, (Val[]){vn_t5166});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5165});
});
VN_OWN Val vn_t5167 = ({
VN_OWN Val vn_t5168 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5168});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5164, vn_t5167});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5169 = rt_retain(v_1604);
VN_OWN Val vn_t5170 = rt_str_new("intToChar", 9);
rt_retain(vn_bool(rt_eq(vn_t5169, vn_t5170)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5171 = ({
VN_OWN Val vn_t5172 = ({
VN_OWN Val vn_t5173 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5173});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5172});
});
VN_OWN Val vn_t5174 = ({
VN_OWN Val vn_t5175 = rt_retain(g_ctor_0);
rt_call_top(fn_252_primChar, 1, (Val[]){vn_t5175});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5171, vn_t5174});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5176 = rt_retain(v_1604);
VN_OWN Val vn_t5177 = rt_str_new("charToString", 12);
rt_retain(vn_bool(rt_eq(vn_t5176, vn_t5177)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5178 = ({
VN_OWN Val vn_t5179 = ({
VN_OWN Val vn_t5180 = rt_retain(g_ctor_0);
rt_call_top(fn_252_primChar, 1, (Val[]){vn_t5180});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5179});
});
VN_OWN Val vn_t5181 = ({
VN_OWN Val vn_t5182 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5182});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5178, vn_t5181});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5183 = rt_retain(v_1604);
VN_OWN Val vn_t5184 = rt_str_new("intToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t5183, vn_t5184)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5185 = ({
VN_OWN Val vn_t5186 = ({
VN_OWN Val vn_t5187 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5187});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5186});
});
VN_OWN Val vn_t5188 = ({
VN_OWN Val vn_t5189 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t5189});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5185, vn_t5188});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5190 = rt_retain(v_1604);
VN_OWN Val vn_t5191 = rt_str_new("floatToInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5190, vn_t5191)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5192 = ({
VN_OWN Val vn_t5193 = ({
VN_OWN Val vn_t5194 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t5194});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5193});
});
VN_OWN Val vn_t5195 = ({
VN_OWN Val vn_t5196 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5196});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5192, vn_t5195});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5197 = rt_retain(v_1604);
VN_OWN Val vn_t5198 = rt_str_new("strFromFloat", 12);
rt_retain(vn_bool(rt_eq(vn_t5197, vn_t5198)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5199 = ({
VN_OWN Val vn_t5200 = ({
VN_OWN Val vn_t5201 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t5201});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5200});
});
VN_OWN Val vn_t5202 = ({
VN_OWN Val vn_t5203 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5203});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5199, vn_t5202});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5204 = rt_retain(v_1604);
VN_OWN Val vn_t5205 = rt_str_new("strToFloat", 10);
rt_retain(vn_bool(rt_eq(vn_t5204, vn_t5205)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5206 = ({
VN_OWN Val vn_t5207 = ({
VN_OWN Val vn_t5208 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5208});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5207});
});
VN_OWN Val vn_t5209 = ({
VN_OWN Val vn_t5210 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t5210});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5206, vn_t5209});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5211 = rt_retain(v_1604);
VN_OWN Val vn_t5212 = rt_str_new("print", 5);
rt_retain(vn_bool(rt_eq(vn_t5211, vn_t5212)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5213 = rt_retain(v_1604);
VN_OWN Val vn_t5214 = rt_str_new("println", 7);
rt_retain(vn_bool(rt_eq(vn_t5213, vn_t5214)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5215 = rt_retain(v_1604);
VN_OWN Val vn_t5216 = rt_str_new("eprint", 6);
rt_retain(vn_bool(rt_eq(vn_t5215, vn_t5216)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5217 = rt_retain(v_1604);
VN_OWN Val vn_t5218 = rt_str_new("eprintln", 8);
rt_retain(vn_bool(rt_eq(vn_t5217, vn_t5218)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5219 = ({
VN_OWN Val vn_t5220 = ({
VN_OWN Val vn_t5221 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5221});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5220});
});
VN_OWN Val vn_t5222 = ({
VN_OWN Val vn_t5223 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5223});
});
VN_OWN Val vn_t5224 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5219, vn_t5222, vn_t5224});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5225 = rt_retain(v_1604);
VN_OWN Val vn_t5226 = rt_str_new("readFile", 8);
rt_retain(vn_bool(rt_eq(vn_t5225, vn_t5226)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5227 = ({
VN_OWN Val vn_t5228 = ({
VN_OWN Val vn_t5229 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5229});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5228});
});
VN_OWN Val vn_t5230 = ({
VN_OWN Val vn_t5231 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5231});
});
VN_OWN Val vn_t5232 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5227, vn_t5230, vn_t5232});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5233 = rt_retain(v_1604);
VN_OWN Val vn_t5234 = rt_str_new("writeFile", 9);
rt_retain(vn_bool(rt_eq(vn_t5233, vn_t5234)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5235 = ({
VN_OWN Val vn_t5236 = ({
VN_OWN Val vn_t5237 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5237});
});
VN_OWN Val vn_t5238 = ({
VN_OWN Val vn_t5239 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5239});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5236, vn_t5238});
});
VN_OWN Val vn_t5240 = ({
VN_OWN Val vn_t5241 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5241});
});
VN_OWN Val vn_t5242 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5235, vn_t5240, vn_t5242});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5243 = rt_retain(v_1604);
VN_OWN Val vn_t5244 = rt_str_new("fileExists", 10);
rt_retain(vn_bool(rt_eq(vn_t5243, vn_t5244)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5245 = ({
VN_OWN Val vn_t5246 = ({
VN_OWN Val vn_t5247 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5247});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5246});
});
VN_OWN Val vn_t5248 = ({
VN_OWN Val vn_t5249 = rt_retain(g_ctor_0);
rt_call_top(fn_247_primBool, 1, (Val[]){vn_t5249});
});
VN_OWN Val vn_t5250 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5245, vn_t5248, vn_t5250});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5251 = rt_retain(v_1604);
VN_OWN Val vn_t5252 = rt_str_new("system", 6);
rt_retain(vn_bool(rt_eq(vn_t5251, vn_t5252)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5253 = ({
VN_OWN Val vn_t5254 = ({
VN_OWN Val vn_t5255 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5255});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5254});
});
VN_OWN Val vn_t5256 = ({
VN_OWN Val vn_t5257 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5257});
});
VN_OWN Val vn_t5258 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5253, vn_t5256, vn_t5258});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5259 = rt_retain(v_1604);
VN_OWN Val vn_t5260 = rt_str_new("exit", 4);
rt_retain(vn_bool(rt_eq(vn_t5259, vn_t5260)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5261 = ({
VN_OWN Val vn_t5262 = ({
VN_OWN Val vn_t5263 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5263});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5262});
});
VN_OWN Val vn_t5264 = ({
VN_OWN Val vn_t5265 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5265});
});
VN_OWN Val vn_t5266 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5261, vn_t5264, vn_t5266});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5267 = rt_retain(v_1604);
VN_OWN Val vn_t5268 = rt_str_new("argCount", 8);
rt_retain(vn_bool(rt_eq(vn_t5267, vn_t5268)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5269 = ({
VN_OWN Val vn_t5270 = ({
VN_OWN Val vn_t5271 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5271});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5270});
});
VN_OWN Val vn_t5272 = ({
VN_OWN Val vn_t5273 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5273});
});
VN_OWN Val vn_t5274 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5269, vn_t5272, vn_t5274});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5275 = rt_retain(v_1604);
VN_OWN Val vn_t5276 = rt_str_new("argAt", 5);
rt_retain(vn_bool(rt_eq(vn_t5275, vn_t5276)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5277 = ({
VN_OWN Val vn_t5278 = ({
VN_OWN Val vn_t5279 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5279});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5278});
});
VN_OWN Val vn_t5280 = ({
VN_OWN Val vn_t5281 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5281});
});
VN_OWN Val vn_t5282 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5277, vn_t5280, vn_t5282});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5283 = rt_retain(v_1604);
VN_OWN Val vn_t5284 = rt_str_new("natFromInt", 10);
rt_retain(vn_bool(rt_eq(vn_t5283, vn_t5284)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5285 = ({
VN_OWN Val vn_t5286 = ({
VN_OWN Val vn_t5287 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5287});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5286});
});
VN_OWN Val vn_t5288 = ({
VN_OWN Val vn_t5289 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5289});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5285, vn_t5288});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5290 = rt_retain(v_1604);
VN_OWN Val vn_t5291 = rt_str_new("now", 3);
rt_retain(vn_bool(rt_eq(vn_t5290, vn_t5291)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5292 = ({
VN_OWN Val vn_t5293 = ({
VN_OWN Val vn_t5294 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5294});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5293});
});
VN_OWN Val vn_t5295 = ({
VN_OWN Val vn_t5296 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5296});
});
VN_OWN Val vn_t5297 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5292, vn_t5295, vn_t5297});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5298 = rt_retain(v_1604);
VN_OWN Val vn_t5299 = rt_str_new("getEnv", 6);
rt_retain(vn_bool(rt_eq(vn_t5298, vn_t5299)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5300 = ({
VN_OWN Val vn_t5301 = ({
VN_OWN Val vn_t5302 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5302});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5301});
});
VN_OWN Val vn_t5303 = ({
VN_OWN Val vn_t5304 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5304});
});
VN_OWN Val vn_t5305 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5300, vn_t5303, vn_t5305});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5306 = rt_retain(v_1604);
VN_OWN Val vn_t5307 = rt_str_new("removeFile", 10);
rt_retain(vn_bool(rt_eq(vn_t5306, vn_t5307)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5308 = ({
VN_OWN Val vn_t5309 = ({
VN_OWN Val vn_t5310 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5310});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5309});
});
VN_OWN Val vn_t5311 = ({
VN_OWN Val vn_t5312 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5312});
});
VN_OWN Val vn_t5313 = rt_str_new("io", 2);
vn_result = rt_tail_make(fn_390_mkEffScheme, 3, (Val[]){vn_t5308, vn_t5311, vn_t5313});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5314 = rt_retain(v_1604);
VN_OWN Val vn_t5315 = rt_str_new("bitAnd", 6);
rt_retain(vn_bool(rt_eq(vn_t5314, vn_t5315)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5316 = ({
VN_OWN Val vn_t5317 = ({
VN_OWN Val vn_t5318 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5318});
});
VN_OWN Val vn_t5319 = ({
VN_OWN Val vn_t5320 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5320});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5317, vn_t5319});
});
VN_OWN Val vn_t5321 = ({
VN_OWN Val vn_t5322 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5322});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5316, vn_t5321});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5323 = rt_retain(v_1604);
VN_OWN Val vn_t5324 = rt_str_new("bitOr", 5);
rt_retain(vn_bool(rt_eq(vn_t5323, vn_t5324)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5325 = ({
VN_OWN Val vn_t5326 = ({
VN_OWN Val vn_t5327 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5327});
});
VN_OWN Val vn_t5328 = ({
VN_OWN Val vn_t5329 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5329});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5326, vn_t5328});
});
VN_OWN Val vn_t5330 = ({
VN_OWN Val vn_t5331 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5331});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5325, vn_t5330});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5332 = rt_retain(v_1604);
VN_OWN Val vn_t5333 = rt_str_new("bitXor", 6);
rt_retain(vn_bool(rt_eq(vn_t5332, vn_t5333)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5334 = ({
VN_OWN Val vn_t5335 = ({
VN_OWN Val vn_t5336 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5336});
});
VN_OWN Val vn_t5337 = ({
VN_OWN Val vn_t5338 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5338});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5335, vn_t5337});
});
VN_OWN Val vn_t5339 = ({
VN_OWN Val vn_t5340 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5340});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5334, vn_t5339});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5341 = rt_retain(v_1604);
VN_OWN Val vn_t5342 = rt_str_new("bitNot", 6);
rt_retain(vn_bool(rt_eq(vn_t5341, vn_t5342)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5343 = ({
VN_OWN Val vn_t5344 = ({
VN_OWN Val vn_t5345 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5345});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5344});
});
VN_OWN Val vn_t5346 = ({
VN_OWN Val vn_t5347 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5347});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5343, vn_t5346});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5348 = rt_retain(v_1604);
VN_OWN Val vn_t5349 = rt_str_new("bitShl", 6);
rt_retain(vn_bool(rt_eq(vn_t5348, vn_t5349)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5350 = ({
VN_OWN Val vn_t5351 = ({
VN_OWN Val vn_t5352 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5352});
});
VN_OWN Val vn_t5353 = ({
VN_OWN Val vn_t5354 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5354});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5351, vn_t5353});
});
VN_OWN Val vn_t5355 = ({
VN_OWN Val vn_t5356 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5356});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5350, vn_t5355});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5357 = rt_retain(v_1604);
VN_OWN Val vn_t5358 = rt_str_new("bitShr", 6);
rt_retain(vn_bool(rt_eq(vn_t5357, vn_t5358)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5359 = ({
VN_OWN Val vn_t5360 = ({
VN_OWN Val vn_t5361 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5361});
});
VN_OWN Val vn_t5362 = ({
VN_OWN Val vn_t5363 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5363});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5360, vn_t5362});
});
VN_OWN Val vn_t5364 = ({
VN_OWN Val vn_t5365 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5365});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5359, vn_t5364});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5366 = rt_retain(v_1604);
VN_OWN Val vn_t5367 = rt_str_new("natToInt", 8);
rt_retain(vn_bool(rt_eq(vn_t5366, vn_t5367)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5368 = ({
VN_OWN Val vn_t5369 = ({
VN_OWN Val vn_t5370 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5370});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5369});
});
VN_OWN Val vn_t5371 = ({
VN_OWN Val vn_t5372 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5372});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5368, vn_t5371});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5373 = rt_retain(v_1604);
VN_OWN Val vn_t5374 = rt_str_new("natAdd", 6);
rt_retain(vn_bool(rt_eq(vn_t5373, vn_t5374)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5375 = ({
VN_OWN Val vn_t5376 = ({
VN_OWN Val vn_t5377 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5377});
});
VN_OWN Val vn_t5378 = ({
VN_OWN Val vn_t5379 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5379});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5376, vn_t5378});
});
VN_OWN Val vn_t5380 = ({
VN_OWN Val vn_t5381 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5381});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5375, vn_t5380});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5382 = rt_retain(v_1604);
VN_OWN Val vn_t5383 = rt_str_new("natSub", 6);
rt_retain(vn_bool(rt_eq(vn_t5382, vn_t5383)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5384 = ({
VN_OWN Val vn_t5385 = ({
VN_OWN Val vn_t5386 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5386});
});
VN_OWN Val vn_t5387 = ({
VN_OWN Val vn_t5388 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5388});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5385, vn_t5387});
});
VN_OWN Val vn_t5389 = ({
VN_OWN Val vn_t5390 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5390});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5384, vn_t5389});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5391 = rt_retain(v_1604);
VN_OWN Val vn_t5392 = rt_str_new("natMul", 6);
rt_retain(vn_bool(rt_eq(vn_t5391, vn_t5392)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5393 = ({
VN_OWN Val vn_t5394 = ({
VN_OWN Val vn_t5395 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5395});
});
VN_OWN Val vn_t5396 = ({
VN_OWN Val vn_t5397 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5397});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5394, vn_t5396});
});
VN_OWN Val vn_t5398 = ({
VN_OWN Val vn_t5399 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5399});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5393, vn_t5398});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5400 = rt_retain(v_1604);
VN_OWN Val vn_t5401 = rt_str_new("sqrt", 4);
rt_retain(vn_bool(rt_eq(vn_t5400, vn_t5401)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5402 = ({
VN_OWN Val vn_t5403 = ({
VN_OWN Val vn_t5404 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5404});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5403});
});
VN_OWN Val vn_t5405 = ({
VN_OWN Val vn_t5406 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5406});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5402, vn_t5405});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5407 = rt_retain(v_1604);
VN_OWN Val vn_t5408 = rt_str_new("abs", 3);
rt_retain(vn_bool(rt_eq(vn_t5407, vn_t5408)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5409 = ({
VN_OWN Val vn_t5410 = ({
VN_OWN Val vn_t5411 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5411});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5410});
});
VN_OWN Val vn_t5412 = ({
VN_OWN Val vn_t5413 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5413});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5409, vn_t5412});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5414 = rt_retain(v_1604);
VN_OWN Val vn_t5415 = rt_str_new("floatToIntTrunc", 15);
rt_retain(vn_bool(rt_eq(vn_t5414, vn_t5415)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5416 = ({
VN_OWN Val vn_t5417 = ({
VN_OWN Val vn_t5418 = rt_retain(g_ctor_0);
rt_call_top(fn_251_primFloat, 1, (Val[]){vn_t5418});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5417});
});
VN_OWN Val vn_t5419 = ({
VN_OWN Val vn_t5420 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5420});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5416, vn_t5419});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5421 = rt_retain(v_1604);
VN_OWN Val vn_t5422 = rt_str_new("recReplaceValue", 15);
rt_retain(vn_bool(rt_eq(vn_t5421, vn_t5422)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5423 = ({
VN_OWN Val vn_t5424 = ({
VN_OWN Val vn_t5425 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5425});
});
VN_OWN Val vn_t5426 = ({
VN_OWN Val vn_t5427 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5427});
});
VN_OWN Val vn_t5428 = ({
VN_OWN Val vn_t5429 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5429});
});
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5424, vn_t5426, vn_t5428});
});
VN_OWN Val vn_t5430 = ({
VN_OWN Val vn_t5431 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5431});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5423, vn_t5430});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5432 = rt_retain(v_1604);
VN_OWN Val vn_t5433 = rt_str_new("arrayNew", 8);
rt_retain(vn_bool(rt_eq(vn_t5432, vn_t5433)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1606 = ({
VN_OWN Val vn_t5434 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5434});
});
{
VN_OWN Val vn_t5435 = ({
VN_OWN Val vn_t5436 = ({
VN_OWN Val vn_t5437 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5437});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5436});
});
VN_OWN Val vn_t5438 = ({
VN_OWN Val vn_t5439 = rt_retain(v_1606);
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5439});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5435, vn_t5438});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5440 = rt_retain(v_1604);
VN_OWN Val vn_t5441 = rt_str_new("arrayPush", 9);
rt_retain(vn_bool(rt_eq(vn_t5440, vn_t5441)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1607 = ({
VN_OWN Val vn_t5442 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5442});
});
{
VN_OWN Val vn_t5443 = ({
VN_OWN Val vn_t5444 = ({
VN_OWN Val vn_t5445 = rt_retain(v_1607);
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5445});
});
VN_OWN Val vn_t5446 = rt_retain(v_1607);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5444, vn_t5446});
});
VN_OWN Val vn_t5447 = ({
VN_OWN Val vn_t5448 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5448});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5443, vn_t5447});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5449 = rt_retain(v_1604);
VN_OWN Val vn_t5450 = rt_str_new("arrayGet", 8);
rt_retain(vn_bool(rt_eq(vn_t5449, vn_t5450)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1608 = ({
VN_OWN Val vn_t5451 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5451});
});
{
VN_OWN Val vn_t5452 = ({
VN_OWN Val vn_t5453 = ({
VN_OWN Val vn_t5454 = rt_retain(v_1608);
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5454});
});
VN_OWN Val vn_t5455 = ({
VN_OWN Val vn_t5456 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5456});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5453, vn_t5455});
});
VN_OWN Val vn_t5457 = rt_retain(v_1608);
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5452, vn_t5457});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5458 = rt_retain(v_1604);
VN_OWN Val vn_t5459 = rt_str_new("arraySet", 8);
rt_retain(vn_bool(rt_eq(vn_t5458, vn_t5459)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5460 = rt_retain(v_1604);
VN_OWN Val vn_t5461 = rt_str_new("arraySetRaw", 11);
rt_retain(vn_bool(rt_eq(vn_t5460, vn_t5461)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1609 = ({
VN_OWN Val vn_t5462 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5462});
});
{
VN_OWN Val vn_t5463 = ({
VN_OWN Val vn_t5464 = ({
VN_OWN Val vn_t5465 = rt_retain(v_1609);
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5465});
});
VN_OWN Val vn_t5466 = ({
VN_OWN Val vn_t5467 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5467});
});
VN_OWN Val vn_t5468 = rt_retain(v_1609);
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5464, vn_t5466, vn_t5468});
});
VN_OWN Val vn_t5469 = ({
VN_OWN Val vn_t5470 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5470});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5463, vn_t5469});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5471 = rt_retain(v_1604);
VN_OWN Val vn_t5472 = rt_str_new("arrayClear", 10);
rt_retain(vn_bool(rt_eq(vn_t5471, vn_t5472)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1610 = ({
VN_OWN Val vn_t5473 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5473});
});
{
VN_OWN Val vn_t5474 = ({
VN_OWN Val vn_t5475 = ({
VN_OWN Val vn_t5476 = rt_retain(v_1610);
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5476});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5475});
});
VN_OWN Val vn_t5477 = ({
VN_OWN Val vn_t5478 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5478});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5474, vn_t5477});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5479 = rt_retain(v_1604);
VN_OWN Val vn_t5480 = rt_str_new("arrayLength", 11);
rt_retain(vn_bool(rt_eq(vn_t5479, vn_t5480)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1611 = ({
VN_OWN Val vn_t5481 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5481});
});
{
VN_OWN Val vn_t5482 = ({
VN_OWN Val vn_t5483 = ({
VN_OWN Val vn_t5484 = rt_retain(v_1611);
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5484});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5483});
});
VN_OWN Val vn_t5485 = ({
VN_OWN Val vn_t5486 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primInt, 1, (Val[]){vn_t5486});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5482, vn_t5485});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5487 = rt_retain(v_1604);
VN_OWN Val vn_t5488 = rt_str_new("mapNew", 6);
rt_retain(vn_bool(rt_eq(vn_t5487, vn_t5488)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1612 = ({
VN_OWN Val vn_t5489 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5489});
});
{
VN_OWN Val vn_t5490 = ({
VN_OWN Val vn_t5491 = ({
VN_OWN Val vn_t5492 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5492});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5491});
});
VN_OWN Val vn_t5493 = ({
VN_OWN Val vn_t5494 = ({
VN_OWN Val vn_t5495 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5495});
});
VN_OWN Val vn_t5496 = rt_retain(v_1612);
rt_call_top(fn_386_mapTyOf, 2, (Val[]){vn_t5494, vn_t5496});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5490, vn_t5493});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5497 = rt_retain(v_1604);
VN_OWN Val vn_t5498 = rt_str_new("mapSet", 6);
rt_retain(vn_bool(rt_eq(vn_t5497, vn_t5498)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1613 = ({
VN_OWN Val vn_t5499 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5499});
});
{
VN_OWN Val vn_t5500 = ({
VN_OWN Val vn_t5501 = ({
VN_OWN Val vn_t5502 = ({
VN_OWN Val vn_t5503 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5503});
});
VN_OWN Val vn_t5504 = rt_retain(v_1613);
rt_call_top(fn_386_mapTyOf, 2, (Val[]){vn_t5502, vn_t5504});
});
VN_OWN Val vn_t5505 = ({
VN_OWN Val vn_t5506 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5506});
});
VN_OWN Val vn_t5507 = rt_retain(v_1613);
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5501, vn_t5505, vn_t5507});
});
VN_OWN Val vn_t5508 = ({
VN_OWN Val vn_t5509 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5509});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5500, vn_t5508});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5510 = rt_retain(v_1604);
VN_OWN Val vn_t5511 = rt_str_new("mapGet", 6);
rt_retain(vn_bool(rt_eq(vn_t5510, vn_t5511)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1614 = ({
VN_OWN Val vn_t5512 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5512});
});
{
VN_OWN Val vn_t5513 = ({
VN_OWN Val vn_t5514 = ({
VN_OWN Val vn_t5515 = ({
VN_OWN Val vn_t5516 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5516});
});
VN_OWN Val vn_t5517 = rt_retain(v_1614);
rt_call_top(fn_386_mapTyOf, 2, (Val[]){vn_t5515, vn_t5517});
});
VN_OWN Val vn_t5518 = ({
VN_OWN Val vn_t5519 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5519});
});
VN_OWN Val vn_t5520 = rt_retain(v_1614);
rt_call_top(fn_137_arrayOf3, 3, (Val[]){vn_t5514, vn_t5518, vn_t5520});
});
VN_OWN Val vn_t5521 = rt_retain(v_1614);
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5513, vn_t5521});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5522 = rt_retain(v_1604);
VN_OWN Val vn_t5523 = rt_str_new("mapHas", 6);
rt_retain(vn_bool(rt_eq(vn_t5522, vn_t5523)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1615 = ({
VN_OWN Val vn_t5524 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5524});
});
{
VN_OWN Val vn_t5525 = ({
VN_OWN Val vn_t5526 = ({
VN_OWN Val vn_t5527 = ({
VN_OWN Val vn_t5528 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5528});
});
VN_OWN Val vn_t5529 = rt_retain(v_1615);
rt_call_top(fn_386_mapTyOf, 2, (Val[]){vn_t5527, vn_t5529});
});
VN_OWN Val vn_t5530 = ({
VN_OWN Val vn_t5531 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5531});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5526, vn_t5530});
});
VN_OWN Val vn_t5532 = ({
VN_OWN Val vn_t5533 = rt_retain(g_ctor_0);
rt_call_top(fn_247_primBool, 1, (Val[]){vn_t5533});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5525, vn_t5532});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5534 = rt_retain(v_1604);
VN_OWN Val vn_t5535 = rt_str_new("mapRemove", 9);
rt_retain(vn_bool(rt_eq(vn_t5534, vn_t5535)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1616 = ({
VN_OWN Val vn_t5536 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5536});
});
{
VN_OWN Val vn_t5537 = ({
VN_OWN Val vn_t5538 = ({
VN_OWN Val vn_t5539 = ({
VN_OWN Val vn_t5540 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5540});
});
VN_OWN Val vn_t5541 = rt_retain(v_1616);
rt_call_top(fn_386_mapTyOf, 2, (Val[]){vn_t5539, vn_t5541});
});
VN_OWN Val vn_t5542 = ({
VN_OWN Val vn_t5543 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5543});
});
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5538, vn_t5542});
});
VN_OWN Val vn_t5544 = ({
VN_OWN Val vn_t5545 = rt_retain(g_ctor_0);
rt_call_top(fn_248_primUnit, 1, (Val[]){vn_t5545});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5537, vn_t5544});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5546 = rt_retain(v_1604);
VN_OWN Val vn_t5547 = rt_str_new("mapKeys", 7);
rt_retain(vn_bool(rt_eq(vn_t5546, vn_t5547)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1617 = ({
VN_OWN Val vn_t5548 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5548});
});
{
VN_OWN Val vn_t5549 = ({
VN_OWN Val vn_t5550 = ({
VN_OWN Val vn_t5551 = ({
VN_OWN Val vn_t5552 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5552});
});
VN_OWN Val vn_t5553 = rt_retain(v_1617);
rt_call_top(fn_386_mapTyOf, 2, (Val[]){vn_t5551, vn_t5553});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5550});
});
VN_OWN Val vn_t5554 = ({
VN_OWN Val vn_t5555 = ({
VN_OWN Val vn_t5556 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t5556});
});
rt_call_top(fn_385_arrayTyOf, 1, (Val[]){vn_t5555});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5549, vn_t5554});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5557 = rt_retain(v_1604);
VN_OWN Val vn_t5558 = rt_str_new("firstOf", 7);
rt_retain(vn_bool(rt_eq(vn_t5557, vn_t5558)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1618 = ({
VN_OWN Val vn_t5559 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5559});
});
{ VN_OWN Val v_1619 = ({
VN_OWN Val vn_t5560 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5560});
});
{
VN_OWN Val vn_t5561 = ({
VN_OWN Val vn_t5562 = ({
VN_OWN Val vn_t5563 = ({
VN_OWN Val vn_t5564 = rt_retain(v_1618);
VN_OWN Val vn_t5565 = rt_retain(v_1619);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5564, vn_t5565});
});
rt_call_top(fn_238_tyTupleId, 1, (Val[]){vn_t5563});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5562});
});
VN_OWN Val vn_t5566 = rt_retain(v_1618);
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5561, vn_t5566});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5567 = rt_retain(v_1604);
VN_OWN Val vn_t5568 = rt_str_new("secondOf", 8);
rt_retain(vn_bool(rt_eq(vn_t5567, vn_t5568)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1620 = ({
VN_OWN Val vn_t5569 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5569});
});
{ VN_OWN Val v_1621 = ({
VN_OWN Val vn_t5570 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5570});
});
{
VN_OWN Val vn_t5571 = ({
VN_OWN Val vn_t5572 = ({
VN_OWN Val vn_t5573 = ({
VN_OWN Val vn_t5574 = rt_retain(v_1620);
VN_OWN Val vn_t5575 = rt_retain(v_1621);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5574, vn_t5575});
});
rt_call_top(fn_238_tyTupleId, 1, (Val[]){vn_t5573});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t5572});
});
VN_OWN Val vn_t5576 = rt_retain(v_1621);
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5571, vn_t5576});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t5577 = rt_retain(v_1605);
vn_result = rt_tail_make(fn_393_buildFallbackBuiltinScheme, 1, (Val[]){vn_t5577});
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
if (!vn_t5074) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_393_buildFallbackBuiltinScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5578 = rt_retain(args[0]);
int vn_t5579 = 0;
if (!vn_t5579) {
VN_OWN Val v_1622 = rt_retain(vn_t5578);
vn_t5579 = 1;
{
{ VN_OWN Val v_1623 = ({
VN_OWN Val vn_t5580 = rt_retain(g_ctor_0);
rt_array_new(vn_t5580);
});
{ VN_OWN Val v_1624 = ({
VN_OWN Val vn_t5581 = rt_retain(v_1623);
VN_OWN Val vn_t5582 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5583 = rt_retain(v_1622);
rt_call_top(fn_394_buildFallbackArgs, 3, (Val[]){vn_t5581, vn_t5582, vn_t5583});
});
{
VN_OWN Val vn_t5584 = rt_retain(v_1623);
VN_OWN Val vn_t5585 = ({
VN_OWN Val vn_t5586 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5586});
});
vn_result = rt_tail_make(fn_389_mkScheme, 2, (Val[]){vn_t5584, vn_t5585});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t5579) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_394_buildFallbackArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5587 = rt_retain(args[0]);
VN_OWN Val vn_t5588 = rt_retain(args[1]);
VN_OWN Val vn_t5589 = rt_retain(args[2]);
int vn_t5590 = 0;
if (!vn_t5590) {
VN_OWN Val v_1625 = rt_retain(vn_t5587);
VN_OWN Val v_1626 = rt_retain(vn_t5588);
VN_OWN Val v_1627 = rt_retain(vn_t5589);
vn_t5590 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5591 = rt_retain(v_1626);
VN_OWN Val vn_t5592 = rt_retain(v_1627);
rt_retain(vn_bool(rt_ge(vn_t5591, vn_t5592)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1628 = ({
VN_OWN Val vn_t5593 = rt_retain(v_1625);
VN_OWN Val vn_t5594 = ({
VN_OWN Val vn_t5595 = rt_retain(g_ctor_0);
rt_call_top(fn_243_primAny, 1, (Val[]){vn_t5595});
});
(rt_array_push(vn_t5593, vn_t5594), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1625);
Val vn_ta_1 = ({
VN_OWN Val vn_t5596 = rt_retain(v_1626);
VN_OWN Val vn_t5597 = rt_int((int64_t)1LL);
rt_add(vn_t5596, vn_t5597);
});
Val vn_ta_2 = rt_retain(v_1627);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t5590) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_395_hasTypeInfoName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5598 = rt_retain(args[0]);
int vn_t5599 = 0;
if (!vn_t5599) {
VN_OWN Val v_1629 = rt_retain(vn_t5598);
vn_t5599 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5600 = rt_retain(v_1629);
rt_call_top(fn_195_stringContainsDot, 1, (Val[]){vn_t5600});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1630 = ({
VN_OWN Val vn_t5601 = rt_retain(v_1629);
rt_call_top(fn_196_splitDots, 1, (Val[]){vn_t5601});
});
{ VN_OWN Val v_1631 = ({
VN_OWN Val vn_t5602 = rt_retain(v_1630);
rt_array_length(vn_t5602);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5603 = rt_retain(v_1631);
VN_OWN Val vn_t5604 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t5603, vn_t5604)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1632 = ({
VN_OWN Val vn_t5605 = rt_retain(v_1630);
VN_OWN Val vn_t5606 = ({
VN_OWN Val vn_t5607 = rt_retain(v_1631);
VN_OWN Val vn_t5608 = rt_int((int64_t)1LL);
rt_sub(vn_t5607, vn_t5608);
});
rt_call_top(fn_198_joinSegs, 2, (Val[]){vn_t5605, vn_t5606});
});
{ VN_OWN Val v_1633 = ({
VN_OWN Val vn_t5609 = rt_retain(v_1630);
VN_OWN Val vn_t5610 = ({
VN_OWN Val vn_t5611 = rt_retain(v_1631);
VN_OWN Val vn_t5612 = rt_int((int64_t)1LL);
rt_sub(vn_t5611, vn_t5612);
});
rt_array_get(vn_t5609, vn_t5610);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5613 = ({
VN_OWN Val vn_t5614 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t5614});
});
VN_OWN Val vn_t5615 = rt_retain(v_1632);
rt_retain(vn_bool(rt_map_has(vn_t5613, vn_t5615)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1634 = ({
VN_OWN Val vn_t5616 = ({
VN_OWN Val vn_t5617 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t5617});
});
VN_OWN Val vn_t5618 = rt_retain(v_1632);
VN_OWN Val vn_t5619 = rt_int((int64_t)0LL);
rt_map_get(vn_t5616, vn_t5618, vn_t5619);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5620 = ({
VN_OWN Val vn_t5621 = rt_retain(v_1634);
rt_retain(rt_rec_get(vn_t5621, 21));
});
VN_OWN Val vn_t5622 = rt_retain(v_1633);
rt_retain(vn_bool(rt_map_has(vn_t5620, vn_t5622)));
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
VN_OWN Val vn_t5623 = ({
VN_OWN Val vn_t5624 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t5624});
});
VN_OWN Val vn_t5625 = rt_retain(v_1629);
rt_retain(vn_bool(rt_map_has(vn_t5623, vn_t5625)));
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
if (!vn_t5599) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_396_lookupTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5626 = rt_retain(args[0]);
int vn_t5627 = 0;
if (!vn_t5627) {
VN_OWN Val v_1635 = rt_retain(vn_t5626);
vn_t5627 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5628 = rt_retain(v_1635);
rt_call_top(fn_195_stringContainsDot, 1, (Val[]){vn_t5628});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1636 = ({
VN_OWN Val vn_t5629 = rt_retain(v_1635);
rt_call_top(fn_196_splitDots, 1, (Val[]){vn_t5629});
});
{ VN_OWN Val v_1637 = ({
VN_OWN Val vn_t5630 = rt_retain(v_1636);
rt_array_length(vn_t5630);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5631 = rt_retain(v_1637);
VN_OWN Val vn_t5632 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_lt(vn_t5631, vn_t5632)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5633 = ({
VN_OWN Val vn_t5634 = ({
VN_OWN Val vn_t5636 = rt_str_new("invalid qualified type name '", 29);
VN_OWN Val vn_t5637 = rt_retain(v_1635);
rt_str_concat(vn_t5636, vn_t5637);
});
VN_OWN Val vn_t5635 = rt_str_new("'", 1);
rt_str_concat(vn_t5634, vn_t5635);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5633});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1638 = ({
VN_OWN Val vn_t5638 = rt_retain(v_1636);
VN_OWN Val vn_t5639 = ({
VN_OWN Val vn_t5640 = rt_retain(v_1637);
VN_OWN Val vn_t5641 = rt_int((int64_t)1LL);
rt_sub(vn_t5640, vn_t5641);
});
rt_call_top(fn_198_joinSegs, 2, (Val[]){vn_t5638, vn_t5639});
});
{ VN_OWN Val v_1639 = ({
VN_OWN Val vn_t5642 = rt_retain(v_1636);
VN_OWN Val vn_t5643 = ({
VN_OWN Val vn_t5644 = rt_retain(v_1637);
VN_OWN Val vn_t5645 = rt_int((int64_t)1LL);
rt_sub(vn_t5644, vn_t5645);
});
rt_array_get(vn_t5642, vn_t5643);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5646 = ({
VN_OWN Val vn_t5647 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t5647});
});
VN_OWN Val vn_t5648 = rt_retain(v_1638);
rt_retain(vn_bool(rt_map_has(vn_t5646, vn_t5648)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1640 = ({
VN_OWN Val vn_t5649 = ({
VN_OWN Val vn_t5650 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t5650});
});
VN_OWN Val vn_t5651 = rt_retain(v_1638);
VN_OWN Val vn_t5652 = rt_int((int64_t)0LL);
rt_map_get(vn_t5649, vn_t5651, vn_t5652);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5653 = ({
VN_OWN Val vn_t5654 = rt_retain(v_1640);
rt_retain(rt_rec_get(vn_t5654, 21));
});
VN_OWN Val vn_t5655 = rt_retain(v_1639);
rt_retain(vn_bool(rt_map_has(vn_t5653, vn_t5655)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5660 = ({
VN_OWN Val vn_t5656 = ({
VN_OWN Val vn_t5657 = rt_retain(v_1640);
rt_retain(rt_rec_get(vn_t5657, 21));
});
VN_OWN Val vn_t5658 = rt_retain(v_1639);
VN_OWN Val vn_t5659 = rt_int((int64_t)0LL);
rt_map_get(vn_t5656, vn_t5658, vn_t5659);
});
rt_retain(rt_rec_get(vn_t5660, 14));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5661 = ({
VN_OWN Val vn_t5662 = ({
VN_OWN Val vn_t5664 = ({
VN_OWN Val vn_t5666 = ({
VN_OWN Val vn_t5668 = rt_str_new("module '", 8);
VN_OWN Val vn_t5669 = ({
VN_OWN Val vn_t5670 = rt_retain(v_1640);
rt_retain(rt_rec_get(vn_t5670, 24));
});
rt_str_concat(vn_t5668, vn_t5669);
});
VN_OWN Val vn_t5667 = rt_str_new("' does not export type '", 24);
rt_str_concat(vn_t5666, vn_t5667);
});
VN_OWN Val vn_t5665 = rt_retain(v_1639);
rt_str_concat(vn_t5664, vn_t5665);
});
VN_OWN Val vn_t5663 = rt_str_new("'", 1);
rt_str_concat(vn_t5662, vn_t5663);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5661});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t5671 = ({
VN_OWN Val vn_t5672 = ({
VN_OWN Val vn_t5674 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t5675 = rt_retain(v_1638);
rt_str_concat(vn_t5674, vn_t5675);
});
VN_OWN Val vn_t5673 = rt_str_new("' in type", 9);
rt_str_concat(vn_t5672, vn_t5673);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5671});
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
VN_OWN Val vn_t5676 = ({
VN_OWN Val vn_t5677 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t5677});
});
VN_OWN Val vn_t5678 = rt_retain(v_1635);
rt_retain(vn_bool(rt_map_has(vn_t5676, vn_t5678)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5679 = ({
VN_OWN Val vn_t5680 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t5680});
});
VN_OWN Val vn_t5681 = rt_retain(v_1635);
VN_OWN Val vn_t5682 = rt_int((int64_t)0LL);
rt_map_get(vn_t5679, vn_t5681, vn_t5682);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5683 = ({
VN_OWN Val vn_t5684 = ({
VN_OWN Val vn_t5686 = rt_str_new("unknown type '", 14);
VN_OWN Val vn_t5687 = rt_retain(v_1635);
rt_str_concat(vn_t5686, vn_t5687);
});
VN_OWN Val vn_t5685 = rt_str_new("'", 1);
rt_str_concat(vn_t5684, vn_t5685);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5683});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t5627) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_397_lookupCtorForType(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5688 = rt_retain(args[0]);
int vn_t5689 = 0;
if (!vn_t5689) {
VN_OWN Val v_1641 = rt_retain(vn_t5688);
vn_t5689 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5690 = rt_retain(v_1641);
rt_call_top(fn_195_stringContainsDot, 1, (Val[]){vn_t5690});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5691 = rt_retain(v_1641);
vn_result = rt_tail_make(fn_202_resolveCtorName, 1, (Val[]){vn_t5691});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5692 = ({
VN_OWN Val vn_t5693 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeC, 1, (Val[]){vn_t5693});
});
VN_OWN Val vn_t5694 = rt_retain(v_1641);
rt_retain(vn_bool(rt_map_has(vn_t5692, vn_t5694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5695 = ({
VN_OWN Val vn_t5696 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeC, 1, (Val[]){vn_t5696});
});
VN_OWN Val vn_t5697 = rt_retain(v_1641);
VN_OWN Val vn_t5698 = rt_int((int64_t)0LL);
rt_map_get(vn_t5695, vn_t5697, vn_t5698);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5699 = ({
VN_OWN Val vn_t5700 = ({
VN_OWN Val vn_t5702 = rt_str_new("unknown type or constructor '", 29);
VN_OWN Val vn_t5703 = rt_retain(v_1641);
rt_str_concat(vn_t5702, vn_t5703);
});
VN_OWN Val vn_t5701 = rt_str_new("'", 1);
rt_str_concat(vn_t5700, vn_t5701);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5699});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t5689) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_398_ctorCanonical(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5704 = rt_retain(args[0]);
int vn_t5705 = 0;
if (!vn_t5705) {
VN_OWN Val v_1642 = rt_retain(vn_t5704);
vn_t5705 = 1;
{
vn_result = ({
VN_OWN Val vn_t5706 = ({
VN_OWN Val vn_t5708 = ({
VN_OWN Val vn_t5710 = rt_retain(v_1642);
rt_retain(rt_rec_get(vn_t5710, 29));
});
VN_OWN Val vn_t5709 = rt_str_new(".", 1);
rt_str_concat(vn_t5708, vn_t5709);
});
VN_OWN Val vn_t5707 = ({
VN_OWN Val vn_t5711 = rt_retain(v_1642);
rt_retain(rt_rec_get(vn_t5711, 27));
});
rt_str_concat(vn_t5706, vn_t5707);
});
goto vn_loop_done;

}

}
if (!vn_t5705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_399_isUniverseTypeAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5712 = rt_retain(args[0]);
int vn_t5713 = 0;
if (!vn_t5713) {
VN_OWN Val v_1643 = rt_retain(vn_t5712);
vn_t5713 = 1;
{
{
VN_OWN Val vn_t5714 = rt_retain(v_1643);
int vn_t5715 = 0;
if (!vn_t5715) {
if (rt_is_adt(vn_t5714) && rt_adt_tag(vn_t5714) == 47) {
Val vn_t5722 = rt_adt_field(vn_t5714, 0);
VN_OWN Val v_1644 = rt_retain(vn_t5722);
vn_t5715 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5716 = rt_retain(v_1644);
VN_OWN Val vn_t5717 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t5716, vn_t5717)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5718 = rt_retain(v_1644);
VN_OWN Val vn_t5719 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t5718, vn_t5719)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5720 = rt_retain(v_1644);
VN_OWN Val vn_t5721 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t5720, vn_t5721)));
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
if (!vn_t5715) {
vn_t5715 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t5715) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t5713) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_400_resolveTyName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5723 = rt_retain(args[0]);
VN_OWN Val vn_t5724 = rt_retain(args[1]);
int vn_t5725 = 0;
if (!vn_t5725) {
VN_OWN Val v_1645 = rt_retain(vn_t5723);
VN_OWN Val v_1646 = rt_retain(vn_t5724);
vn_t5725 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5726 = rt_retain(v_1645);
VN_OWN Val vn_t5727 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t5726, vn_t5727)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5728 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_245_primInt, 1, (Val[]){vn_t5728});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5729 = rt_retain(v_1645);
VN_OWN Val vn_t5730 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t5729, vn_t5730)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5731 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_251_primFloat, 1, (Val[]){vn_t5731});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5732 = rt_retain(v_1645);
VN_OWN Val vn_t5733 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t5732, vn_t5733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5734 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_252_primChar, 1, (Val[]){vn_t5734});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5735 = rt_retain(v_1645);
VN_OWN Val vn_t5736 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t5735, vn_t5736)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5737 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_246_primString, 1, (Val[]){vn_t5737});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5738 = rt_retain(v_1645);
VN_OWN Val vn_t5739 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t5738, vn_t5739)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5740 = ({
VN_OWN Val vn_t5741 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t5741});
});
VN_OWN Val vn_t5742 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_map_has(vn_t5740, vn_t5742)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5743 = ({
VN_OWN Val vn_t5744 = rt_str_new("Bool", 4);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t5744});
});
VN_OWN Val vn_t5745 = ({
VN_OWN Val vn_t5746 = rt_retain(g_ctor_0);
rt_array_new(vn_t5746);
});
vn_result = rt_tail_make(fn_415_applyTypeInfo, 2, (Val[]){vn_t5743, vn_t5745});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5747 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_247_primBool, 1, (Val[]){vn_t5747});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5748 = rt_retain(v_1645);
VN_OWN Val vn_t5749 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t5748, vn_t5749)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5750 = ({
VN_OWN Val vn_t5751 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t5751});
});
VN_OWN Val vn_t5752 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t5750, vn_t5752)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5753 = ({
VN_OWN Val vn_t5754 = rt_str_new("Unit", 4);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t5754});
});
VN_OWN Val vn_t5755 = ({
VN_OWN Val vn_t5756 = rt_retain(g_ctor_0);
rt_array_new(vn_t5756);
});
vn_result = rt_tail_make(fn_415_applyTypeInfo, 2, (Val[]){vn_t5753, vn_t5755});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5757 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_248_primUnit, 1, (Val[]){vn_t5757});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5758 = rt_retain(v_1645);
VN_OWN Val vn_t5759 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t5758, vn_t5759)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5760 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_249_primArray, 1, (Val[]){vn_t5760});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5761 = rt_retain(v_1645);
VN_OWN Val vn_t5762 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t5761, vn_t5762)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5763 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_250_primMap, 1, (Val[]){vn_t5763});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5764 = rt_retain(v_1645);
VN_OWN Val vn_t5765 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t5764, vn_t5765)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5766 = rt_retain(v_1645);
VN_OWN Val vn_t5767 = rt_str_new("Region", 6);
rt_retain(vn_bool(rt_eq(vn_t5766, vn_t5767)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5768 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_243_primAny, 1, (Val[]){vn_t5768});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5769 = rt_retain(v_1645);
VN_OWN Val vn_t5770 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t5769, vn_t5770)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5771 = rt_retain(v_1645);
VN_OWN Val vn_t5772 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t5771, vn_t5772)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5773 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_243_primAny, 1, (Val[]){vn_t5773});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5774 = rt_retain(v_1645);
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t5774});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5775 = rt_retain(v_1646);
VN_OWN Val vn_t5776 = rt_retain(v_1645);
rt_retain(vn_bool(rt_map_has(vn_t5775, vn_t5776)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5777 = rt_retain(v_1646);
VN_OWN Val vn_t5778 = rt_retain(v_1645);
VN_OWN Val vn_t5779 = rt_int((int64_t)0LL);
rt_map_get(vn_t5777, vn_t5778, vn_t5779);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1647 = ({
VN_OWN Val vn_t5780 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5780});
});
{ VN_OWN Val v_1648 = ({
VN_OWN Val vn_t5781 = rt_retain(v_1646);
VN_OWN Val vn_t5782 = rt_retain(v_1645);
VN_OWN Val vn_t5783 = rt_retain(v_1647);
(rt_map_set(vn_t5781, vn_t5782, vn_t5783), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1647);
goto vn_loop_done;

}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5784 = ({
VN_OWN Val vn_t5786 = rt_retain(v_1645);
rt_call_top(fn_395_hasTypeInfoName, 1, (Val[]){vn_t5786});
});
VN_OWN Val vn_t5785 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5784, vn_t5785)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1649 = ({
VN_OWN Val vn_t5787 = rt_retain(v_1645);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t5787});
});
{
VN_OWN Val vn_t5788 = rt_retain(v_1649);
VN_OWN Val vn_t5789 = ({
VN_OWN Val vn_t5790 = rt_retain(g_ctor_0);
rt_array_new(vn_t5790);
});
vn_result = rt_tail_make(fn_414_applyTypeInfoPartial, 2, (Val[]){vn_t5788, vn_t5789});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1650 = ({
VN_OWN Val vn_t5791 = rt_retain(v_1645);
rt_call_top(fn_397_lookupCtorForType, 1, (Val[]){vn_t5791});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5792 = ({
VN_OWN Val vn_t5794 = rt_retain(v_1650);
rt_retain(rt_rec_get(vn_t5794, 56));
});
VN_OWN Val vn_t5793 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t5792, vn_t5793)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5795 = ({
VN_OWN Val vn_t5796 = ({
VN_OWN Val vn_t5798 = ({
VN_OWN Val vn_t5800 = ({
VN_OWN Val vn_t5802 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t5803 = rt_retain(v_1645);
rt_str_concat(vn_t5802, vn_t5803);
});
VN_OWN Val vn_t5801 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t5800, vn_t5801);
});
VN_OWN Val vn_t5799 = ({
VN_OWN Val vn_t5804 = ({
VN_OWN Val vn_t5805 = rt_retain(v_1650);
rt_retain(rt_rec_get(vn_t5805, 56));
});
rt_str_from_int(vn_t5804);
});
rt_str_concat(vn_t5798, vn_t5799);
});
VN_OWN Val vn_t5797 = rt_str_new(" args", 5);
rt_str_concat(vn_t5796, vn_t5797);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5795});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5806 = ({
VN_OWN Val vn_t5807 = rt_retain(v_1650);
rt_call_top(fn_398_ctorCanonical, 1, (Val[]){vn_t5807});
});
VN_OWN Val vn_t5808 = ({
VN_OWN Val vn_t5809 = rt_retain(g_ctor_0);
rt_array_new(vn_t5809);
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t5806, vn_t5808});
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
if (!vn_t5725) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_401_rowVarForName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5810 = rt_retain(args[0]);
VN_OWN Val vn_t5811 = rt_retain(args[1]);
int vn_t5812 = 0;
if (!vn_t5812) {
VN_OWN Val v_1651 = rt_retain(vn_t5810);
VN_OWN Val v_1652 = rt_retain(vn_t5811);
vn_t5812 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5813 = rt_retain(v_1652);
VN_OWN Val vn_t5814 = rt_retain(v_1651);
rt_retain(vn_bool(rt_map_has(vn_t5813, vn_t5814)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5815 = rt_retain(v_1652);
VN_OWN Val vn_t5816 = rt_retain(v_1651);
VN_OWN Val vn_t5817 = rt_int((int64_t)0LL);
rt_map_get(vn_t5815, vn_t5816, vn_t5817);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1653 = ({
VN_OWN Val vn_t5818 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t5818});
});
{ VN_OWN Val v_1654 = ({
VN_OWN Val vn_t5819 = rt_retain(v_1652);
VN_OWN Val vn_t5820 = rt_retain(v_1651);
VN_OWN Val vn_t5821 = rt_retain(v_1653);
(rt_map_set(vn_t5819, vn_t5820, vn_t5821), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1653);
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t5812) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_402_resolveEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5822 = rt_retain(args[0]);
VN_OWN Val vn_t5823 = rt_retain(args[1]);
int vn_t5824 = 0;
if (!vn_t5824) {
VN_OWN Val v_1655 = rt_retain(vn_t5822);
VN_OWN Val v_1656 = rt_retain(vn_t5823);
vn_t5824 = 1;
{
{ VN_OWN Val v_1657 = ({
VN_OWN Val vn_t5825 = rt_retain(g_ctor_0);
rt_map_new(vn_t5825);
});
{ VN_OWN Val v_1658 = ({
VN_OWN Val vn_t5826 = rt_retain(g_ctor_0);
rt_array_new(vn_t5826);
});
{ VN_OWN Val v_1659 = ({
VN_OWN Val vn_t5827 = rt_retain(v_1655);
rt_retain(rt_rec_get(vn_t5827, 57));
});
{ VN_OWN Val v_1660 = ({
VN_OWN Val vn_t5828 = rt_retain(v_1659);
VN_OWN Val vn_t5829 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5830 = ({
VN_OWN Val vn_t5831 = rt_retain(v_1659);
rt_array_length(vn_t5831);
});
VN_OWN Val vn_t5832 = rt_retain(v_1656);
VN_OWN Val vn_t5833 = rt_retain(v_1657);
VN_OWN Val vn_t5834 = rt_retain(v_1658);
rt_call_top(fn_403_resolveEffRowNames, 6, (Val[]){vn_t5828, vn_t5829, vn_t5830, vn_t5832, vn_t5833, vn_t5834});
});
{ VN_OWN Val v_1661 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5835 = ({
VN_OWN Val vn_t5837 = rt_retain(v_1655);
rt_retain(rt_rec_get(vn_t5837, 58));
});
VN_OWN Val vn_t5836 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t5835, vn_t5836)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1662 = ({
VN_OWN Val vn_t5838 = ({
VN_OWN Val vn_t5839 = rt_retain(v_1655);
rt_retain(rt_rec_get(vn_t5839, 58));
});
VN_OWN Val vn_t5840 = rt_retain(v_1656);
rt_call_top(fn_401_rowVarForName, 2, (Val[]){vn_t5838, vn_t5840});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5841 = ({
VN_OWN Val vn_t5843 = rt_retain(v_1658);
VN_OWN Val vn_t5844 = rt_retain(v_1662);
rt_call_top(fn_276_rowArrayHasId, 2, (Val[]){vn_t5843, vn_t5844});
});
VN_OWN Val vn_t5842 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5841, vn_t5842)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t5845 = rt_retain(v_1658);
VN_OWN Val vn_t5846 = rt_retain(v_1662);
(rt_array_push(vn_t5845, vn_t5846), rt_retain(g_ctor_0));
}));
});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t5847 = rt_retain(v_1657);
VN_OWN Val vn_t5848 = rt_retain(v_1658);
vn_result = rt_tail_make(fn_240_tyRowId, 2, (Val[]){vn_t5847, vn_t5848});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t5824) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_403_resolveEffRowNames(Val *env, Val *args) {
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
VN_OWN Val vn_t5849 = rt_retain(args[0]);
VN_OWN Val vn_t5850 = rt_retain(args[1]);
VN_OWN Val vn_t5851 = rt_retain(args[2]);
VN_OWN Val vn_t5852 = rt_retain(args[3]);
VN_OWN Val vn_t5853 = rt_retain(args[4]);
VN_OWN Val vn_t5854 = rt_retain(args[5]);
int vn_t5855 = 0;
if (!vn_t5855) {
VN_OWN Val v_1663 = rt_retain(vn_t5849);
VN_OWN Val v_1664 = rt_retain(vn_t5850);
VN_OWN Val v_1665 = rt_retain(vn_t5851);
VN_OWN Val v_1666 = rt_retain(vn_t5852);
VN_OWN Val v_1667 = rt_retain(vn_t5853);
VN_OWN Val v_1668 = rt_retain(vn_t5854);
vn_t5855 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5856 = rt_retain(v_1664);
VN_OWN Val vn_t5857 = rt_retain(v_1665);
rt_retain(vn_bool(rt_ge(vn_t5856, vn_t5857)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1669 = ({
VN_OWN Val vn_t5858 = rt_retain(v_1663);
VN_OWN Val vn_t5859 = rt_retain(v_1664);
rt_array_get(vn_t5858, vn_t5859);
});
{ VN_OWN Val v_1670 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5860 = rt_retain(v_1669);
VN_OWN Val vn_t5861 = rt_str_new("console", 7);
rt_retain(vn_bool(rt_eq(vn_t5860, vn_t5861)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5862 = rt_retain(v_1669);
VN_OWN Val vn_t5863 = rt_str_new("clock", 5);
rt_retain(vn_bool(rt_eq(vn_t5862, vn_t5863)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5864 = rt_retain(v_1669);
VN_OWN Val vn_t5865 = rt_str_new("env", 3);
rt_retain(vn_bool(rt_eq(vn_t5864, vn_t5865)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5866 = rt_retain(v_1669);
VN_OWN Val vn_t5867 = rt_str_new("fs", 2);
rt_retain(vn_bool(rt_eq(vn_t5866, vn_t5867)));
}));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("io", 2)) : (rt_retain(v_1669));
});
{ VN_OWN Val v_1671 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5868 = ({
VN_OWN Val vn_t5870 = rt_retain(v_1670);
rt_call_top(fn_262_lookupEffectLabel, 1, (Val[]){vn_t5870});
});
VN_OWN Val vn_t5869 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5868, vn_t5869)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5871 = rt_retain(v_1667);
VN_OWN Val vn_t5872 = rt_retain(v_1670);
VN_OWN Val vn_t5873 = rt_int((int64_t)1LL);
(rt_map_set(vn_t5871, vn_t5872, vn_t5873), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5874 = rt_retain(v_1670);
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t5874});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1672 = ({
VN_OWN Val vn_t5875 = rt_retain(v_1670);
VN_OWN Val vn_t5876 = rt_retain(v_1666);
rt_call_top(fn_401_rowVarForName, 2, (Val[]){vn_t5875, vn_t5876});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5877 = ({
VN_OWN Val vn_t5879 = rt_retain(v_1668);
VN_OWN Val vn_t5880 = rt_retain(v_1672);
rt_call_top(fn_276_rowArrayHasId, 2, (Val[]){vn_t5879, vn_t5880});
});
VN_OWN Val vn_t5878 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5877, vn_t5878)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t5881 = rt_retain(v_1668);
VN_OWN Val vn_t5882 = rt_retain(v_1672);
(rt_array_push(vn_t5881, vn_t5882), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t5883 = ({
VN_OWN Val vn_t5884 = ({
VN_OWN Val vn_t5886 = rt_str_new("unknown effect '", 16);
VN_OWN Val vn_t5887 = rt_retain(v_1669);
rt_str_concat(vn_t5886, vn_t5887);
});
VN_OWN Val vn_t5885 = rt_str_new("'", 1);
rt_str_concat(vn_t5884, vn_t5885);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t5883});
}));
}));
});
Val vn_ta_0 = rt_retain(v_1663);
Val vn_ta_1 = ({
VN_OWN Val vn_t5888 = rt_retain(v_1664);
VN_OWN Val vn_t5889 = rt_int((int64_t)1LL);
rt_add(vn_t5888, vn_t5889);
});
Val vn_ta_2 = rt_retain(v_1665);
Val vn_ta_3 = rt_retain(v_1666);
Val vn_ta_4 = rt_retain(v_1667);
Val vn_ta_5 = rt_retain(v_1668);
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
if (!vn_t5855) rt_match_fail();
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
Val fn_404_requireBinderTy(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5890 = rt_retain(args[0]);
int vn_t5891 = 0;
if (!vn_t5891) {
VN_OWN Val v_1673 = rt_retain(vn_t5890);
vn_t5891 = 1;
{
{
VN_OWN Val vn_t5892 = rt_retain(v_1673);
int vn_t5893 = 0;
if (!vn_t5893) {
if (rt_is_adt(vn_t5892) && rt_adt_tag(vn_t5892) == 4) {
Val vn_t5894 = rt_adt_field(vn_t5892, 0);
VN_OWN Val v_1674 = rt_retain(vn_t5894);
vn_t5893 = 1;
{
vn_result = rt_retain(v_1674);
goto vn_loop_done;

}


}
}
if (!vn_t5893) {
if (rt_is_adt(vn_t5892) && rt_adt_tag(vn_t5892) == 3) {
vn_t5893 = 1;
{
{
VN_OWN Val vn_t5895 = rt_str_new("internal: missing binder type in surface type", 45);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t5895});
}
goto vn_loop_done;

}


}
}
if (!vn_t5893) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t5891) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_405_resolveTyAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5896 = rt_retain(args[0]);
VN_OWN Val vn_t5897 = rt_retain(args[1]);
int vn_t5898 = 0;
if (!vn_t5898) {
VN_OWN Val v_1675 = rt_retain(vn_t5896);
VN_OWN Val v_1676 = rt_retain(vn_t5897);
vn_t5898 = 1;
{
{
VN_OWN Val vn_t5899 = rt_retain(v_1675);
int vn_t5900 = 0;
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 47) {
Val vn_t5903 = rt_adt_field(vn_t5899, 0);
VN_OWN Val v_1677 = rt_retain(vn_t5903);
vn_t5900 = 1;
{
{
VN_OWN Val vn_t5901 = rt_retain(v_1677);
VN_OWN Val vn_t5902 = rt_retain(v_1676);
vn_result = rt_tail_make(fn_400_resolveTyName, 2, (Val[]){vn_t5901, vn_t5902});
}
goto vn_loop_done;

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 48) {
vn_t5900 = 1;
{
{
VN_OWN Val vn_t5904 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_248_primUnit, 1, (Val[]){vn_t5904});
}
goto vn_loop_done;

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 49) {
vn_t5900 = 1;
{
{
VN_OWN Val vn_t5905 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_243_primAny, 1, (Val[]){vn_t5905});
}
goto vn_loop_done;

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 50) {
Val vn_t5914 = rt_adt_field(vn_t5899, 0);
VN_OWN Val v_1678 = rt_retain(vn_t5914);
vn_t5900 = 1;
{
{ VN_OWN Val v_1679 = ({
VN_OWN Val vn_t5906 = rt_retain(g_ctor_0);
rt_array_new(vn_t5906);
});
{ VN_OWN Val v_1680 = ({
VN_OWN Val vn_t5907 = rt_retain(v_1678);
VN_OWN Val vn_t5908 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5909 = ({
VN_OWN Val vn_t5910 = rt_retain(v_1678);
rt_array_length(vn_t5910);
});
VN_OWN Val vn_t5911 = rt_retain(v_1676);
VN_OWN Val vn_t5912 = rt_retain(v_1679);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t5907, vn_t5908, vn_t5909, vn_t5911, vn_t5912});
});
{
VN_OWN Val vn_t5913 = rt_retain(v_1679);
vn_result = rt_tail_make(fn_238_tyTupleId, 1, (Val[]){vn_t5913});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 51) {
Val vn_t5918 = rt_adt_field(vn_t5899, 0);
Val vn_t5919 = rt_adt_field(vn_t5899, 1);
VN_OWN Val v_1681 = rt_retain(vn_t5918);
VN_OWN Val v_1682 = rt_retain(vn_t5919);
vn_t5900 = 1;
{
{
VN_OWN Val vn_t5915 = rt_retain(v_1681);
VN_OWN Val vn_t5916 = rt_retain(v_1682);
VN_OWN Val vn_t5917 = rt_retain(v_1676);
vn_result = rt_tail_make(fn_411_resolveTyApp, 3, (Val[]){vn_t5915, vn_t5916, vn_t5917});
}
goto vn_loop_done;

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 52) {
Val vn_t5928 = rt_adt_field(vn_t5899, 0);
Val vn_t5929 = rt_adt_field(vn_t5899, 1);
VN_OWN Val v_1683 = rt_retain(vn_t5928);
VN_OWN Val v_1684 = rt_retain(vn_t5929);
vn_t5900 = 1;
{
{ VN_OWN Val v_1685 = ({
VN_OWN Val vn_t5920 = rt_retain(v_1683);
VN_OWN Val vn_t5921 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5920, vn_t5921});
});
{ VN_OWN Val v_1686 = ({
VN_OWN Val vn_t5922 = rt_retain(v_1684);
VN_OWN Val vn_t5923 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5922, vn_t5923});
});
{
VN_OWN Val vn_t5924 = rt_str_new("Eq", 2);
VN_OWN Val vn_t5925 = ({
VN_OWN Val vn_t5926 = rt_retain(v_1685);
VN_OWN Val vn_t5927 = rt_retain(v_1686);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5926, vn_t5927});
});
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t5924, vn_t5925});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 53) {
Val vn_t5930 = rt_adt_field(vn_t5899, 0);
Val vn_t5931 = rt_adt_field(vn_t5899, 1);
VN_OWN Val v_1687 = rt_retain(vn_t5931);
vn_t5900 = 1;
{
Val vn_ta_0 = rt_retain(v_1687);
Val vn_ta_1 = rt_retain(v_1676);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 56) {
Val vn_t5943 = rt_adt_field(vn_t5899, 0);
Val vn_t5944 = rt_adt_field(vn_t5899, 1);
Val vn_t5945 = rt_adt_field(vn_t5899, 2);
VN_OWN Val v_1688 = rt_retain(vn_t5943);
VN_OWN Val v_1689 = rt_retain(vn_t5944);
VN_OWN Val v_1690 = rt_retain(vn_t5945);
vn_t5900 = 1;
{
{ VN_OWN Val v_1691 = ({
VN_OWN Val vn_t5932 = rt_retain(v_1689);
VN_OWN Val vn_t5933 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5932, vn_t5933});
});
{ VN_OWN Val v_1692 = ({
VN_OWN Val vn_t5934 = rt_int((int64_t)1LL);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t5934});
});
{ VN_OWN Val v_1693 = ({
VN_OWN Val vn_t5935 = rt_retain(v_1676);
VN_OWN Val vn_t5936 = rt_retain(v_1688);
VN_OWN Val vn_t5937 = rt_retain(v_1692);
(rt_map_set(vn_t5935, vn_t5936, vn_t5937), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1694 = ({
VN_OWN Val vn_t5938 = rt_retain(v_1690);
VN_OWN Val vn_t5939 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5938, vn_t5939});
});
{
VN_OWN Val vn_t5940 = ({
VN_OWN Val vn_t5941 = rt_retain(v_1691);
VN_OWN Val vn_t5942 = rt_retain(v_1694);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5941, vn_t5942});
});
vn_result = rt_tail_make(fn_238_tyTupleId, 1, (Val[]){vn_t5940});
}
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 55) {
Val vn_t5955 = rt_adt_field(vn_t5899, 0);
Val vn_t5956 = rt_adt_field(vn_t5899, 1);
VN_OWN Val v_1695 = rt_retain(vn_t5955);
VN_OWN Val v_1696 = rt_retain(vn_t5956);
vn_t5900 = 1;
{
{ VN_OWN Val v_1697 = ({
VN_OWN Val vn_t5946 = rt_retain(g_ctor_0);
rt_map_new(vn_t5946);
});
{ VN_OWN Val v_1698 = ({
VN_OWN Val vn_t5947 = rt_retain(v_1695);
VN_OWN Val vn_t5948 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5949 = ({
VN_OWN Val vn_t5950 = rt_retain(v_1695);
rt_array_length(vn_t5950);
});
VN_OWN Val vn_t5951 = rt_retain(v_1676);
VN_OWN Val vn_t5952 = rt_retain(v_1697);
rt_call_top(fn_410_resolveTyRecordFields, 5, (Val[]){vn_t5947, vn_t5948, vn_t5949, vn_t5951, vn_t5952});
});
{ VN_OWN Val v_1699 = ({
VN_OWN Val vn_c = rt_retain(v_1696);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t5953 = rt_retain(v_1697);
VN_OWN Val vn_t5954 = rt_retain(v_1699);
vn_result = rt_tail_make(fn_239_tyRecordId, 2, (Val[]){vn_t5953, vn_t5954});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t5900) {
if (rt_is_adt(vn_t5899) && rt_adt_tag(vn_t5899) == 54) {
Val vn_t5993 = rt_adt_field(vn_t5899, 0);
Val vn_t5994 = rt_adt_field(vn_t5899, 1);
Val vn_t5995 = rt_adt_field(vn_t5899, 2);
Val vn_t5996 = rt_adt_field(vn_t5899, 3);
Val vn_t5997 = rt_adt_field(vn_t5899, 4);
Val vn_t5998 = rt_adt_field(vn_t5899, 5);
Val vn_t5999 = rt_adt_field(vn_t5899, 6);
VN_OWN Val v_1700 = rt_retain(vn_t5993);
VN_OWN Val v_1701 = rt_retain(vn_t5994);
VN_OWN Val v_1702 = rt_retain(vn_t5995);
VN_OWN Val v_1703 = rt_retain(vn_t5996);
VN_OWN Val v_1704 = rt_retain(vn_t5997);
VN_OWN Val v_1705 = rt_retain(vn_t5998);
VN_OWN Val v_1706 = rt_retain(vn_t5999);
vn_t5900 = 1;
{
{ VN_OWN Val vn_tc = rt_retain(v_1705);
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1707 = ({
VN_OWN Val vn_t5957 = rt_retain(v_1706);
rt_call_top(fn_404_requireBinderTy, 1, (Val[]){vn_t5957});
});
{ VN_OWN Val v_1708 = ({
VN_OWN Val vn_t5958 = rt_retain(v_1707);
VN_OWN Val vn_t5959 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5958, vn_t5959});
});
{ VN_OWN Val v_1709 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5960 = ({
VN_OWN Val vn_t5962 = rt_retain(v_1707);
rt_call_top(fn_399_isUniverseTypeAst, 1, (Val[]){vn_t5962});
});
VN_OWN Val vn_t5961 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5960, vn_t5961)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_1710 = ({
VN_OWN Val vn_t5963 = rt_retain(v_1709);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t5963});
});
{ VN_OWN Val v_1711 = ({
VN_OWN Val vn_t5964 = rt_retain(v_1676);
VN_OWN Val vn_t5965 = rt_retain(v_1703);
VN_OWN Val vn_t5966 = rt_retain(v_1710);
(rt_map_set(vn_t5964, vn_t5965, vn_t5966), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1701);
Val vn_ta_1 = rt_retain(v_1676);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

}

} else {
{ VN_OWN Val v_1712 = ({
VN_OWN Val vn_t5967 = rt_retain(v_1700);
VN_OWN Val vn_t5968 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5967, vn_t5968});
});
{ VN_OWN Val v_1713 = ({
VN_OWN Val vn_t5969 = rt_retain(v_1702);
VN_OWN Val vn_t5970 = rt_retain(v_1676);
rt_call_top(fn_402_resolveEffRowAst, 2, (Val[]){vn_t5969, vn_t5970});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5971 = rt_retain(v_1703);
VN_OWN Val vn_t5972 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t5971, vn_t5972)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1714 = ({
VN_OWN Val vn_t5973 = rt_retain(v_1706);
rt_call_top(fn_404_requireBinderTy, 1, (Val[]){vn_t5973});
});
{ VN_OWN Val v_1715 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5974 = ({
VN_OWN Val vn_t5976 = rt_retain(v_1714);
rt_call_top(fn_399_isUniverseTypeAst, 1, (Val[]){vn_t5976});
});
VN_OWN Val vn_t5975 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5974, vn_t5975)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_1716 = ({
VN_OWN Val vn_t5977 = rt_retain(v_1715);
rt_call_top(fn_230_tyFreshVarFlag, 1, (Val[]){vn_t5977});
});
{ VN_OWN Val v_1717 = ({
VN_OWN Val vn_t5978 = rt_retain(v_1676);
VN_OWN Val vn_t5979 = rt_retain(v_1703);
VN_OWN Val vn_t5980 = rt_retain(v_1716);
(rt_map_set(vn_t5978, vn_t5979, vn_t5980), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1718 = ({
VN_OWN Val vn_t5981 = rt_retain(v_1701);
VN_OWN Val vn_t5982 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5981, vn_t5982});
});
{
VN_OWN Val vn_t5983 = rt_retain(v_1712);
VN_OWN Val vn_t5984 = rt_retain(v_1713);
VN_OWN Val vn_t5985 = rt_retain(v_1718);
VN_OWN Val vn_t5986 = rt_retain(v_1704);
VN_OWN Val vn_t5987 = rt_retain(v_1716);
vn_result = rt_tail_make(fn_235_tyMakePiEff, 5, (Val[]){vn_t5983, vn_t5984, vn_t5985, vn_t5986, vn_t5987});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_1719 = ({
VN_OWN Val vn_t5988 = rt_retain(v_1701);
VN_OWN Val vn_t5989 = rt_retain(v_1676);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t5988, vn_t5989});
});
{
VN_OWN Val vn_t5990 = rt_retain(v_1712);
VN_OWN Val vn_t5991 = rt_retain(v_1713);
VN_OWN Val vn_t5992 = rt_retain(v_1719);
vn_result = rt_tail_make(fn_234_tyMakeFunEff, 3, (Val[]){vn_t5990, vn_t5991, vn_t5992});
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
if (!vn_t5900) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t5898) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_406_resolveTyAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t6000 = rt_retain(args[0]);
VN_OWN Val vn_t6001 = rt_retain(args[1]);
VN_OWN Val vn_t6002 = rt_retain(args[2]);
VN_OWN Val vn_t6003 = rt_retain(args[3]);
VN_OWN Val vn_t6004 = rt_retain(args[4]);
int vn_t6005 = 0;
if (!vn_t6005) {
VN_OWN Val v_1720 = rt_retain(vn_t6000);
VN_OWN Val v_1721 = rt_retain(vn_t6001);
VN_OWN Val v_1722 = rt_retain(vn_t6002);
VN_OWN Val v_1723 = rt_retain(vn_t6003);
VN_OWN Val v_1724 = rt_retain(vn_t6004);
vn_t6005 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6006 = rt_retain(v_1721);
VN_OWN Val vn_t6007 = rt_retain(v_1722);
rt_retain(vn_bool(rt_ge(vn_t6006, vn_t6007)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1725 = ({
VN_OWN Val vn_t6008 = rt_retain(v_1724);
VN_OWN Val vn_t6009 = ({
VN_OWN Val vn_t6010 = ({
VN_OWN Val vn_t6011 = rt_retain(v_1720);
VN_OWN Val vn_t6012 = rt_retain(v_1721);
rt_array_get(vn_t6011, vn_t6012);
});
VN_OWN Val vn_t6013 = rt_retain(v_1723);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6010, vn_t6013});
});
(rt_array_push(vn_t6008, vn_t6009), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1720);
Val vn_ta_1 = ({
VN_OWN Val vn_t6014 = rt_retain(v_1721);
VN_OWN Val vn_t6015 = rt_int((int64_t)1LL);
rt_add(vn_t6014, vn_t6015);
});
Val vn_ta_2 = rt_retain(v_1722);
Val vn_ta_3 = rt_retain(v_1723);
Val vn_ta_4 = rt_retain(v_1724);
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
if (!vn_t6005) rt_match_fail();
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
Val fn_407_resolveConstraintAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6016 = rt_retain(args[0]);
VN_OWN Val vn_t6017 = rt_retain(args[1]);
int vn_t6018 = 0;
if (!vn_t6018) {
VN_OWN Val v_1726 = rt_retain(vn_t6016);
VN_OWN Val v_1727 = rt_retain(vn_t6017);
vn_t6018 = 1;
{
{
VN_OWN Val vn_t6019 = rt_retain(v_1726);
int vn_t6020 = 0;
if (!vn_t6020) {
if (rt_is_adt(vn_t6019) && rt_adt_tag(vn_t6019) == 45) {
Val vn_t6036 = rt_adt_field(vn_t6019, 0);
Val vn_t6037 = rt_adt_field(vn_t6019, 1);
VN_OWN Val v_1728 = rt_retain(vn_t6036);
VN_OWN Val v_1729 = rt_retain(vn_t6037);
vn_t6020 = 1;
{
{ VN_OWN Val v_1730 = ({
VN_OWN Val vn_t6021 = rt_retain(v_1728);
rt_call_top(fn_315_lookupClassInfo, 1, (Val[]){vn_t6021});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6022 = ({
VN_OWN Val vn_t6024 = rt_retain(v_1729);
rt_array_length(vn_t6024);
});
VN_OWN Val vn_t6023 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t6022, vn_t6023)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6025 = ({
VN_OWN Val vn_t6026 = ({
VN_OWN Val vn_t6028 = rt_str_new("class constraint '", 18);
VN_OWN Val vn_t6029 = rt_retain(v_1728);
rt_str_concat(vn_t6028, vn_t6029);
});
VN_OWN Val vn_t6027 = rt_str_new("' requires a type argument", 26);
rt_str_concat(vn_t6026, vn_t6027);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6025});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1731 = ({
VN_OWN Val vn_t6030 = ({
VN_OWN Val vn_t6031 = rt_retain(v_1729);
VN_OWN Val vn_t6032 = rt_int((int64_t)0LL);
rt_array_get(vn_t6031, vn_t6032);
});
VN_OWN Val vn_t6033 = rt_retain(v_1727);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6030, vn_t6033});
});
vn_result = ({
VN_OWN Val vn_t6034 = rt_retain(v_1730);
VN_OWN Val vn_t6035 = rt_retain(v_1731);
rt_alloc_rec(2, (const uint32_t[]){38, 37}, (const Val[]){vn_t6034, vn_t6035});
});
goto vn_loop_done;

}

}
}

}

}


}
}
if (!vn_t6020) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6018) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_408_resolveConstraintAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t6038 = rt_retain(args[0]);
VN_OWN Val vn_t6039 = rt_retain(args[1]);
VN_OWN Val vn_t6040 = rt_retain(args[2]);
VN_OWN Val vn_t6041 = rt_retain(args[3]);
VN_OWN Val vn_t6042 = rt_retain(args[4]);
int vn_t6043 = 0;
if (!vn_t6043) {
VN_OWN Val v_1732 = rt_retain(vn_t6038);
VN_OWN Val v_1733 = rt_retain(vn_t6039);
VN_OWN Val v_1734 = rt_retain(vn_t6040);
VN_OWN Val v_1735 = rt_retain(vn_t6041);
VN_OWN Val v_1736 = rt_retain(vn_t6042);
vn_t6043 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6044 = rt_retain(v_1735);
VN_OWN Val vn_t6045 = rt_retain(v_1736);
rt_retain(vn_bool(rt_ge(vn_t6044, vn_t6045)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1737 = ({
VN_OWN Val vn_t6046 = rt_retain(v_1733);
VN_OWN Val vn_t6047 = ({
VN_OWN Val vn_t6048 = ({
VN_OWN Val vn_t6049 = rt_retain(v_1732);
VN_OWN Val vn_t6050 = rt_retain(v_1735);
rt_array_get(vn_t6049, vn_t6050);
});
VN_OWN Val vn_t6051 = rt_retain(v_1734);
rt_call_top(fn_407_resolveConstraintAst, 2, (Val[]){vn_t6048, vn_t6051});
});
(rt_array_push(vn_t6046, vn_t6047), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1732);
Val vn_ta_1 = rt_retain(v_1733);
Val vn_ta_2 = rt_retain(v_1734);
Val vn_ta_3 = ({
VN_OWN Val vn_t6052 = rt_retain(v_1735);
VN_OWN Val vn_t6053 = rt_int((int64_t)1LL);
rt_add(vn_t6052, vn_t6053);
});
Val vn_ta_4 = rt_retain(v_1736);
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
if (!vn_t6043) rt_match_fail();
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
Val fn_409_resolveTyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6054 = rt_retain(args[0]);
int vn_t6055 = 0;
if (!vn_t6055) {
VN_OWN Val v_1738 = rt_retain(vn_t6054);
vn_t6055 = 1;
{
{
VN_OWN Val vn_t6056 = rt_retain(v_1738);
int vn_t6057 = 0;
if (!vn_t6057) {
if (rt_is_adt(vn_t6056) && rt_adt_tag(vn_t6056) == 53) {
Val vn_t6070 = rt_adt_field(vn_t6056, 0);
Val vn_t6071 = rt_adt_field(vn_t6056, 1);
VN_OWN Val v_1739 = rt_retain(vn_t6070);
VN_OWN Val v_1740 = rt_retain(vn_t6071);
vn_t6057 = 1;
{
{ VN_OWN Val v_1741 = ({
VN_OWN Val vn_t6058 = rt_retain(g_ctor_0);
rt_map_new(vn_t6058);
});
{ VN_OWN Val v_1742 = ({
VN_OWN Val vn_t6059 = rt_retain(g_ctor_0);
rt_array_new(vn_t6059);
});
{ VN_OWN Val v_1743 = ({
VN_OWN Val vn_t6060 = rt_retain(v_1739);
VN_OWN Val vn_t6061 = rt_retain(v_1742);
VN_OWN Val vn_t6062 = rt_retain(v_1741);
VN_OWN Val vn_t6063 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6064 = ({
VN_OWN Val vn_t6065 = rt_retain(v_1739);
rt_array_length(vn_t6065);
});
rt_call_top(fn_408_resolveConstraintAstList, 5, (Val[]){vn_t6060, vn_t6061, vn_t6062, vn_t6063, vn_t6064});
});
{ VN_OWN Val v_1744 = ({
VN_OWN Val vn_t6066 = rt_retain(v_1740);
VN_OWN Val vn_t6067 = rt_retain(v_1741);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6066, vn_t6067});
});
{
VN_OWN Val vn_t6068 = rt_retain(v_1744);
VN_OWN Val vn_t6069 = rt_retain(v_1742);
vn_result = rt_tail_make(fn_335_tyGeneralizeConstrained, 2, (Val[]){vn_t6068, vn_t6069});
}
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t6057) {
vn_t6057 = 1;
{
{ VN_OWN Val v_1745 = ({
VN_OWN Val vn_t6072 = rt_retain(g_ctor_0);
rt_map_new(vn_t6072);
});
{ VN_OWN Val v_1746 = ({
VN_OWN Val vn_t6073 = rt_retain(v_1738);
VN_OWN Val vn_t6074 = rt_retain(v_1745);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6073, vn_t6074});
});
{
VN_OWN Val vn_t6075 = rt_retain(v_1746);
vn_result = rt_tail_make(fn_334_tyGeneralize, 1, (Val[]){vn_t6075});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t6057) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_410_resolveTyRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t6076 = rt_retain(args[0]);
VN_OWN Val vn_t6077 = rt_retain(args[1]);
VN_OWN Val vn_t6078 = rt_retain(args[2]);
VN_OWN Val vn_t6079 = rt_retain(args[3]);
VN_OWN Val vn_t6080 = rt_retain(args[4]);
int vn_t6081 = 0;
if (!vn_t6081) {
VN_OWN Val v_1747 = rt_retain(vn_t6076);
VN_OWN Val v_1748 = rt_retain(vn_t6077);
VN_OWN Val v_1749 = rt_retain(vn_t6078);
VN_OWN Val v_1750 = rt_retain(vn_t6079);
VN_OWN Val v_1751 = rt_retain(vn_t6080);
vn_t6081 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6082 = rt_retain(v_1748);
VN_OWN Val vn_t6083 = rt_retain(v_1749);
rt_retain(vn_bool(rt_ge(vn_t6082, vn_t6083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6084 = ({
VN_OWN Val vn_t6086 = rt_retain(v_1747);
VN_OWN Val vn_t6087 = rt_retain(v_1748);
rt_array_get(vn_t6086, vn_t6087);
});
int vn_t6085 = 0;
if (!vn_t6085) {
if (rt_is_adt(vn_t6084) && rt_adt_tag(vn_t6084) == 46) {
Val vn_t6095 = rt_adt_field(vn_t6084, 0);
Val vn_t6096 = rt_adt_field(vn_t6084, 1);
VN_OWN Val v_1752 = rt_retain(vn_t6095);
VN_OWN Val v_1753 = rt_retain(vn_t6096);
vn_t6085 = 1;
{
{ VN_OWN Val v_1754 = ({
VN_OWN Val vn_t6088 = rt_retain(v_1751);
VN_OWN Val vn_t6089 = rt_retain(v_1752);
VN_OWN Val vn_t6090 = ({
VN_OWN Val vn_t6091 = rt_retain(v_1753);
VN_OWN Val vn_t6092 = rt_retain(v_1750);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6091, vn_t6092});
});
(rt_map_set(vn_t6088, vn_t6089, vn_t6090), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1747);
Val vn_ta_1 = ({
VN_OWN Val vn_t6093 = rt_retain(v_1748);
VN_OWN Val vn_t6094 = rt_int((int64_t)1LL);
rt_add(vn_t6093, vn_t6094);
});
Val vn_ta_2 = rt_retain(v_1749);
Val vn_ta_3 = rt_retain(v_1750);
Val vn_ta_4 = rt_retain(v_1751);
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
if (!vn_t6085) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6081) rt_match_fail();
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
Val fn_411_resolveTyApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6097 = rt_retain(args[0]);
VN_OWN Val vn_t6098 = rt_retain(args[1]);
VN_OWN Val vn_t6099 = rt_retain(args[2]);
int vn_t6100 = 0;
if (!vn_t6100) {
VN_OWN Val v_1755 = rt_retain(vn_t6097);
VN_OWN Val v_1756 = rt_retain(vn_t6098);
VN_OWN Val v_1757 = rt_retain(vn_t6099);
vn_t6100 = 1;
{
{
VN_OWN Val vn_t6101 = rt_retain(v_1755);
int vn_t6102 = 0;
if (!vn_t6102) {
if (rt_is_adt(vn_t6101) && rt_adt_tag(vn_t6101) == 47) {
Val vn_t6106 = rt_adt_field(vn_t6101, 0);
VN_OWN Val v_1758 = rt_retain(vn_t6106);
vn_t6102 = 1;
{
{
VN_OWN Val vn_t6103 = rt_retain(v_1758);
VN_OWN Val vn_t6104 = rt_retain(v_1756);
VN_OWN Val vn_t6105 = rt_retain(v_1757);
vn_result = rt_tail_make(fn_412_resolveTyAppNamed, 3, (Val[]){vn_t6103, vn_t6104, vn_t6105});
}
goto vn_loop_done;

}


}
}
if (!vn_t6102) {
vn_t6102 = 1;
{
{
VN_OWN Val vn_t6107 = rt_str_new("type application requires a named type constructor", 50);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6107});
}
goto vn_loop_done;

}

}
if (!vn_t6102) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6100) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_412_resolveTyAppNamed(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6108 = rt_retain(args[0]);
VN_OWN Val vn_t6109 = rt_retain(args[1]);
VN_OWN Val vn_t6110 = rt_retain(args[2]);
int vn_t6111 = 0;
if (!vn_t6111) {
VN_OWN Val v_1759 = rt_retain(vn_t6108);
VN_OWN Val v_1760 = rt_retain(vn_t6109);
VN_OWN Val v_1761 = rt_retain(vn_t6110);
vn_t6111 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6112 = rt_retain(v_1759);
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t6112});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1762 = ({
VN_OWN Val vn_t6113 = rt_retain(v_1759);
VN_OWN Val vn_t6114 = rt_retain(v_1761);
rt_call_top(fn_400_resolveTyName, 2, (Val[]){vn_t6113, vn_t6114});
});
{ VN_OWN Val v_1763 = ({
VN_OWN Val vn_t6115 = rt_retain(g_ctor_0);
rt_array_new(vn_t6115);
});
{ VN_OWN Val v_1764 = ({
VN_OWN Val vn_t6116 = rt_retain(v_1760);
VN_OWN Val vn_t6117 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6118 = ({
VN_OWN Val vn_t6119 = rt_retain(v_1760);
rt_array_length(vn_t6119);
});
VN_OWN Val vn_t6120 = rt_retain(v_1761);
VN_OWN Val vn_t6121 = rt_retain(v_1763);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t6116, vn_t6117, vn_t6118, vn_t6120, vn_t6121});
});
{
VN_OWN Val vn_t6122 = rt_retain(v_1762);
VN_OWN Val vn_t6123 = rt_retain(v_1763);
VN_OWN Val vn_t6124 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6125 = ({
VN_OWN Val vn_t6126 = rt_retain(v_1763);
rt_array_length(vn_t6126);
});
vn_result = rt_tail_make(fn_413_foldTyApp, 4, (Val[]){vn_t6122, vn_t6123, vn_t6124, vn_t6125});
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
VN_OWN Val vn_t6127 = rt_retain(v_1759);
VN_OWN Val vn_t6128 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t6127, vn_t6128)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6129 = rt_retain(v_1759);
VN_OWN Val vn_t6130 = rt_str_new("Add", 3);
rt_retain(vn_bool(rt_eq(vn_t6129, vn_t6130)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6131 = rt_retain(v_1759);
VN_OWN Val vn_t6132 = rt_str_new("plus", 4);
rt_retain(vn_bool(rt_eq(vn_t6131, vn_t6132)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6133 = rt_retain(v_1759);
VN_OWN Val vn_t6134 = rt_str_new("addNat", 6);
rt_retain(vn_bool(rt_eq(vn_t6133, vn_t6134)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1765 = ({
VN_OWN Val vn_t6135 = rt_retain(g_ctor_0);
rt_array_new(vn_t6135);
});
{ VN_OWN Val v_1766 = ({
VN_OWN Val vn_t6136 = rt_retain(v_1760);
VN_OWN Val vn_t6137 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6138 = ({
VN_OWN Val vn_t6139 = rt_retain(v_1760);
rt_array_length(vn_t6139);
});
VN_OWN Val vn_t6140 = rt_retain(v_1761);
VN_OWN Val vn_t6141 = rt_retain(v_1765);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t6136, vn_t6137, vn_t6138, vn_t6140, vn_t6141});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6142 = ({
VN_OWN Val vn_t6144 = rt_retain(v_1765);
rt_array_length(vn_t6144);
});
VN_OWN Val vn_t6143 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t6142, vn_t6143)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6145 = ({
VN_OWN Val vn_t6146 = ({
VN_OWN Val vn_t6148 = rt_str_new("type-level '", 12);
VN_OWN Val vn_t6149 = rt_retain(v_1759);
rt_str_concat(vn_t6148, vn_t6149);
});
VN_OWN Val vn_t6147 = rt_str_new("' expects 2 arguments", 21);
rt_str_concat(vn_t6146, vn_t6147);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6145});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6150 = ({
VN_OWN Val vn_t6151 = rt_retain(v_1765);
VN_OWN Val vn_t6152 = rt_int((int64_t)0LL);
rt_array_get(vn_t6151, vn_t6152);
});
VN_OWN Val vn_t6153 = ({
VN_OWN Val vn_t6154 = rt_retain(v_1765);
VN_OWN Val vn_t6155 = rt_int((int64_t)1LL);
rt_array_get(vn_t6154, vn_t6155);
});
vn_result = rt_tail_make(fn_284_tyPlusType, 2, (Val[]){vn_t6150, vn_t6153});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6156 = rt_retain(v_1759);
VN_OWN Val vn_t6157 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t6156, vn_t6157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1767 = ({
VN_OWN Val vn_t6158 = rt_retain(g_ctor_0);
rt_array_new(vn_t6158);
});
{ VN_OWN Val v_1768 = ({
VN_OWN Val vn_t6159 = rt_retain(v_1760);
VN_OWN Val vn_t6160 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6161 = ({
VN_OWN Val vn_t6162 = rt_retain(v_1760);
rt_array_length(vn_t6162);
});
VN_OWN Val vn_t6163 = rt_retain(v_1761);
VN_OWN Val vn_t6164 = rt_retain(v_1767);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t6159, vn_t6160, vn_t6161, vn_t6163, vn_t6164});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6165 = ({
VN_OWN Val vn_t6167 = rt_retain(v_1767);
rt_array_length(vn_t6167);
});
VN_OWN Val vn_t6166 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t6165, vn_t6166)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6168 = ({
VN_OWN Val vn_t6169 = rt_str_new("type 'Array' expects 1 type argument, got ", 42);
VN_OWN Val vn_t6170 = ({
VN_OWN Val vn_t6171 = ({
VN_OWN Val vn_t6172 = rt_retain(v_1767);
rt_array_length(vn_t6172);
});
rt_str_from_int(vn_t6171);
});
rt_str_concat(vn_t6169, vn_t6170);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6168});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6173 = rt_str_new("Array", 5);
VN_OWN Val vn_t6174 = rt_retain(v_1767);
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t6173, vn_t6174});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6175 = rt_retain(v_1759);
VN_OWN Val vn_t6176 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t6175, vn_t6176)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1769 = ({
VN_OWN Val vn_t6177 = rt_retain(g_ctor_0);
rt_array_new(vn_t6177);
});
{ VN_OWN Val v_1770 = ({
VN_OWN Val vn_t6178 = rt_retain(v_1760);
VN_OWN Val vn_t6179 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6180 = ({
VN_OWN Val vn_t6181 = rt_retain(v_1760);
rt_array_length(vn_t6181);
});
VN_OWN Val vn_t6182 = rt_retain(v_1761);
VN_OWN Val vn_t6183 = rt_retain(v_1769);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t6178, vn_t6179, vn_t6180, vn_t6182, vn_t6183});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6184 = ({
VN_OWN Val vn_t6186 = rt_retain(v_1769);
rt_array_length(vn_t6186);
});
VN_OWN Val vn_t6185 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t6184, vn_t6185)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6187 = ({
VN_OWN Val vn_t6188 = rt_str_new("type 'Map' expects 2 type arguments, got ", 41);
VN_OWN Val vn_t6189 = ({
VN_OWN Val vn_t6190 = ({
VN_OWN Val vn_t6191 = rt_retain(v_1769);
rt_array_length(vn_t6191);
});
rt_str_from_int(vn_t6190);
});
rt_str_concat(vn_t6188, vn_t6189);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6187});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6192 = rt_str_new("Map", 3);
VN_OWN Val vn_t6193 = rt_retain(v_1769);
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t6192, vn_t6193});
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
VN_OWN Val vn_t6194 = rt_retain(v_1759);
VN_OWN Val vn_t6195 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6194, vn_t6195)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6196 = rt_retain(v_1759);
VN_OWN Val vn_t6197 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6196, vn_t6197)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6198 = rt_retain(v_1759);
VN_OWN Val vn_t6199 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6198, vn_t6199)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6200 = rt_retain(v_1759);
VN_OWN Val vn_t6201 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6200, vn_t6201)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6202 = rt_retain(v_1759);
VN_OWN Val vn_t6203 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t6202, vn_t6203)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6204 = rt_retain(v_1759);
VN_OWN Val vn_t6205 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t6204, vn_t6205)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6206 = rt_retain(v_1759);
VN_OWN Val vn_t6207 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t6206, vn_t6207)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6208 = ({
VN_OWN Val vn_t6209 = ({
VN_OWN Val vn_t6211 = rt_str_new("type '", 6);
VN_OWN Val vn_t6212 = rt_retain(v_1759);
rt_str_concat(vn_t6211, vn_t6212);
});
VN_OWN Val vn_t6210 = rt_str_new("' does not take type arguments", 30);
rt_str_concat(vn_t6209, vn_t6210);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6208});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6213 = ({
VN_OWN Val vn_t6215 = rt_retain(v_1759);
rt_call_top(fn_395_hasTypeInfoName, 1, (Val[]){vn_t6215});
});
VN_OWN Val vn_t6214 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6213, vn_t6214)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1771 = ({
VN_OWN Val vn_t6216 = rt_retain(v_1759);
rt_call_top(fn_396_lookupTypeInfo, 1, (Val[]){vn_t6216});
});
{ VN_OWN Val v_1772 = ({
VN_OWN Val vn_t6217 = rt_retain(g_ctor_0);
rt_array_new(vn_t6217);
});
{ VN_OWN Val v_1773 = ({
VN_OWN Val vn_t6218 = rt_retain(v_1760);
VN_OWN Val vn_t6219 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6220 = ({
VN_OWN Val vn_t6221 = rt_retain(v_1760);
rt_array_length(vn_t6221);
});
VN_OWN Val vn_t6222 = rt_retain(v_1761);
VN_OWN Val vn_t6223 = rt_retain(v_1772);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t6218, vn_t6219, vn_t6220, vn_t6222, vn_t6223});
});
{
VN_OWN Val vn_t6224 = rt_retain(v_1771);
VN_OWN Val vn_t6225 = rt_retain(v_1772);
vn_result = rt_tail_make(fn_414_applyTypeInfoPartial, 2, (Val[]){vn_t6224, vn_t6225});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_1774 = ({
VN_OWN Val vn_t6226 = rt_retain(v_1759);
rt_call_top(fn_397_lookupCtorForType, 1, (Val[]){vn_t6226});
});
{ VN_OWN Val v_1775 = ({
VN_OWN Val vn_t6227 = rt_retain(g_ctor_0);
rt_array_new(vn_t6227);
});
{ VN_OWN Val v_1776 = ({
VN_OWN Val vn_t6228 = rt_retain(v_1760);
VN_OWN Val vn_t6229 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6230 = ({
VN_OWN Val vn_t6231 = rt_retain(v_1760);
rt_array_length(vn_t6231);
});
VN_OWN Val vn_t6232 = rt_retain(v_1761);
VN_OWN Val vn_t6233 = rt_retain(v_1775);
rt_call_top(fn_406_resolveTyAstList, 5, (Val[]){vn_t6228, vn_t6229, vn_t6230, vn_t6232, vn_t6233});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6234 = ({
VN_OWN Val vn_t6236 = rt_retain(v_1775);
rt_array_length(vn_t6236);
});
VN_OWN Val vn_t6235 = ({
VN_OWN Val vn_t6237 = rt_retain(v_1774);
rt_retain(rt_rec_get(vn_t6237, 56));
});
rt_retain(vn_bool(rt_ne(vn_t6234, vn_t6235)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6238 = ({
VN_OWN Val vn_t6239 = ({
VN_OWN Val vn_t6241 = ({
VN_OWN Val vn_t6243 = ({
VN_OWN Val vn_t6245 = ({
VN_OWN Val vn_t6247 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t6248 = rt_retain(v_1759);
rt_str_concat(vn_t6247, vn_t6248);
});
VN_OWN Val vn_t6246 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6245, vn_t6246);
});
VN_OWN Val vn_t6244 = ({
VN_OWN Val vn_t6249 = ({
VN_OWN Val vn_t6250 = rt_retain(v_1774);
rt_retain(rt_rec_get(vn_t6250, 56));
});
rt_str_from_int(vn_t6249);
});
rt_str_concat(vn_t6243, vn_t6244);
});
VN_OWN Val vn_t6242 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t6241, vn_t6242);
});
VN_OWN Val vn_t6240 = ({
VN_OWN Val vn_t6251 = ({
VN_OWN Val vn_t6252 = rt_retain(v_1775);
rt_array_length(vn_t6252);
});
rt_str_from_int(vn_t6251);
});
rt_str_concat(vn_t6239, vn_t6240);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6238});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6253 = ({
VN_OWN Val vn_t6254 = rt_retain(v_1774);
rt_call_top(fn_398_ctorCanonical, 1, (Val[]){vn_t6254});
});
VN_OWN Val vn_t6255 = rt_retain(v_1775);
vn_result = rt_tail_make(fn_236_tyTermConId, 2, (Val[]){vn_t6253, vn_t6255});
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
if (!vn_t6111) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_413_foldTyApp(Val *env, Val *args) {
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
VN_OWN Val vn_t6256 = rt_retain(args[0]);
VN_OWN Val vn_t6257 = rt_retain(args[1]);
VN_OWN Val vn_t6258 = rt_retain(args[2]);
VN_OWN Val vn_t6259 = rt_retain(args[3]);
int vn_t6260 = 0;
if (!vn_t6260) {
VN_OWN Val v_1777 = rt_retain(vn_t6256);
VN_OWN Val v_1778 = rt_retain(vn_t6257);
VN_OWN Val v_1779 = rt_retain(vn_t6258);
VN_OWN Val v_1780 = rt_retain(vn_t6259);
vn_t6260 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6261 = rt_retain(v_1779);
VN_OWN Val vn_t6262 = rt_retain(v_1780);
rt_retain(vn_bool(rt_ge(vn_t6261, vn_t6262)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6263 = rt_retain(v_1777);
vn_result = rt_tail_make(fn_285_tyNormalize, 1, (Val[]){vn_t6263});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t6264 = rt_retain(v_1777);
VN_OWN Val vn_t6265 = ({
VN_OWN Val vn_t6266 = rt_retain(v_1778);
VN_OWN Val vn_t6267 = rt_retain(v_1779);
rt_array_get(vn_t6266, vn_t6267);
});
rt_call_top(fn_237_tyAppId, 2, (Val[]){vn_t6264, vn_t6265});
});
Val vn_ta_1 = rt_retain(v_1778);
Val vn_ta_2 = ({
VN_OWN Val vn_t6268 = rt_retain(v_1779);
VN_OWN Val vn_t6269 = rt_int((int64_t)1LL);
rt_add(vn_t6268, vn_t6269);
});
Val vn_ta_3 = rt_retain(v_1780);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}

}
if (!vn_t6260) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_414_applyTypeInfoPartial(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6270 = rt_retain(args[0]);
VN_OWN Val vn_t6271 = rt_retain(args[1]);
int vn_t6272 = 0;
if (!vn_t6272) {
VN_OWN Val v_1781 = rt_retain(vn_t6270);
VN_OWN Val v_1782 = rt_retain(vn_t6271);
vn_t6272 = 1;
{
{ VN_OWN Val v_1783 = ({
VN_OWN Val vn_t6273 = rt_retain(v_1781);
rt_retain(rt_rec_get(vn_t6273, 59));
});
{ VN_OWN Val v_1784 = ({
VN_OWN Val vn_t6274 = rt_retain(v_1783);
rt_array_length(vn_t6274);
});
{ VN_OWN Val v_1785 = ({
VN_OWN Val vn_t6275 = rt_retain(v_1782);
rt_array_length(vn_t6275);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6276 = rt_retain(v_1785);
VN_OWN Val vn_t6277 = rt_retain(v_1784);
rt_retain(vn_bool(rt_eq(vn_t6276, vn_t6277)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6278 = rt_retain(v_1781);
VN_OWN Val vn_t6279 = rt_retain(v_1782);
vn_result = rt_tail_make(fn_415_applyTypeInfo, 2, (Val[]){vn_t6278, vn_t6279});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6280 = rt_retain(v_1785);
VN_OWN Val vn_t6281 = rt_retain(v_1784);
rt_retain(vn_bool(rt_lt(vn_t6280, vn_t6281)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6282 = ({
VN_OWN Val vn_t6284 = rt_retain(v_1781);
rt_retain(rt_rec_get(vn_t6284, 60));
});
VN_OWN Val vn_t6283 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6282, vn_t6283)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6285 = ({
VN_OWN Val vn_t6287 = rt_retain(v_1781);
rt_retain(rt_rec_get(vn_t6287, 61));
});
VN_OWN Val vn_t6286 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6285, vn_t6286)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6288 = ({
VN_OWN Val vn_t6289 = rt_retain(v_1781);
rt_retain(rt_rec_get(vn_t6289, 30));
});
VN_OWN Val vn_t6290 = rt_retain(v_1782);
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t6288, vn_t6290});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6291 = ({
VN_OWN Val vn_t6292 = ({
VN_OWN Val vn_t6294 = ({
VN_OWN Val vn_t6296 = ({
VN_OWN Val vn_t6298 = ({
VN_OWN Val vn_t6300 = rt_str_new("type '", 6);
VN_OWN Val vn_t6301 = ({
VN_OWN Val vn_t6302 = rt_retain(v_1781);
rt_retain(rt_rec_get(vn_t6302, 62));
});
rt_str_concat(vn_t6300, vn_t6301);
});
VN_OWN Val vn_t6299 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6298, vn_t6299);
});
VN_OWN Val vn_t6297 = ({
VN_OWN Val vn_t6303 = rt_retain(v_1784);
rt_str_from_int(vn_t6303);
});
rt_str_concat(vn_t6296, vn_t6297);
});
VN_OWN Val vn_t6295 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t6294, vn_t6295);
});
VN_OWN Val vn_t6293 = ({
VN_OWN Val vn_t6304 = rt_retain(v_1785);
rt_str_from_int(vn_t6304);
});
rt_str_concat(vn_t6292, vn_t6293);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6291});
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
if (!vn_t6272) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_415_applyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6305 = rt_retain(args[0]);
VN_OWN Val vn_t6306 = rt_retain(args[1]);
int vn_t6307 = 0;
if (!vn_t6307) {
VN_OWN Val v_1786 = rt_retain(vn_t6305);
VN_OWN Val v_1787 = rt_retain(vn_t6306);
vn_t6307 = 1;
{
{ VN_OWN Val v_1788 = ({
VN_OWN Val vn_t6308 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6308, 59));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6309 = ({
VN_OWN Val vn_t6311 = rt_retain(v_1787);
rt_array_length(vn_t6311);
});
VN_OWN Val vn_t6310 = ({
VN_OWN Val vn_t6312 = rt_retain(v_1788);
rt_array_length(vn_t6312);
});
rt_retain(vn_bool(rt_ne(vn_t6309, vn_t6310)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6313 = ({
VN_OWN Val vn_t6314 = ({
VN_OWN Val vn_t6316 = ({
VN_OWN Val vn_t6318 = ({
VN_OWN Val vn_t6320 = ({
VN_OWN Val vn_t6322 = rt_str_new("type '", 6);
VN_OWN Val vn_t6323 = ({
VN_OWN Val vn_t6324 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6324, 62));
});
rt_str_concat(vn_t6322, vn_t6323);
});
VN_OWN Val vn_t6321 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6320, vn_t6321);
});
VN_OWN Val vn_t6319 = ({
VN_OWN Val vn_t6325 = ({
VN_OWN Val vn_t6326 = rt_retain(v_1788);
rt_array_length(vn_t6326);
});
rt_str_from_int(vn_t6325);
});
rt_str_concat(vn_t6318, vn_t6319);
});
VN_OWN Val vn_t6317 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t6316, vn_t6317);
});
VN_OWN Val vn_t6315 = ({
VN_OWN Val vn_t6327 = ({
VN_OWN Val vn_t6328 = rt_retain(v_1787);
rt_array_length(vn_t6328);
});
rt_str_from_int(vn_t6327);
});
rt_str_concat(vn_t6314, vn_t6315);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6313});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6329 = ({
VN_OWN Val vn_t6331 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6331, 60));
});
VN_OWN Val vn_t6330 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6329, vn_t6330)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1789 = ({
VN_OWN Val vn_t6332 = rt_retain(g_ctor_0);
rt_map_new(vn_t6332);
});
{ VN_OWN Val v_1790 = ({
VN_OWN Val vn_t6333 = rt_retain(v_1788);
VN_OWN Val vn_t6334 = rt_retain(v_1787);
VN_OWN Val vn_t6335 = rt_retain(v_1789);
VN_OWN Val vn_t6336 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6337 = ({
VN_OWN Val vn_t6338 = rt_retain(v_1788);
rt_array_length(vn_t6338);
});
rt_call_top(fn_416_applyTypeAliasParams, 5, (Val[]){vn_t6333, vn_t6334, vn_t6335, vn_t6336, vn_t6337});
});
{
VN_OWN Val vn_t6339 = ({
VN_OWN Val vn_t6340 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6340, 63));
});
VN_OWN Val vn_t6341 = rt_retain(v_1789);
vn_result = rt_tail_make(fn_405_resolveTyAst, 2, (Val[]){vn_t6339, vn_t6341});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6342 = ({
VN_OWN Val vn_t6344 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6344, 61));
});
VN_OWN Val vn_t6343 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6342, vn_t6343)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1791 = ({
VN_OWN Val vn_t6345 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6345, 64));
});
{ VN_OWN Val v_1792 = ({
VN_OWN Val vn_t6346 = rt_retain(v_1791);
VN_OWN Val vn_t6347 = rt_int((int64_t)0LL);
rt_array_get(vn_t6346, vn_t6347);
});
{ VN_OWN Val v_1793 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6348 = rt_retain(v_1792);
VN_OWN Val vn_t6349 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6348, vn_t6349)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6350 = ({
VN_OWN Val vn_t6351 = ({
VN_OWN Val vn_t6353 = rt_str_new("record type '", 13);
VN_OWN Val vn_t6354 = ({
VN_OWN Val vn_t6355 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6355, 62));
});
rt_str_concat(vn_t6353, vn_t6354);
});
VN_OWN Val vn_t6352 = rt_str_new("' is not finished", 17);
rt_str_concat(vn_t6351, vn_t6352);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t6350});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1794 = ({
VN_OWN Val vn_t6356 = rt_retain(v_1791);
VN_OWN Val vn_t6357 = rt_int((int64_t)1LL);
rt_array_get(vn_t6356, vn_t6357);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6358 = ({
VN_OWN Val vn_t6360 = rt_retain(v_1788);
rt_array_length(vn_t6360);
});
VN_OWN Val vn_t6359 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6358, vn_t6359)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1792);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1795 = ({
VN_OWN Val vn_t6361 = rt_retain(g_ctor_0);
rt_map_new(vn_t6361);
});
{ VN_OWN Val v_1796 = ({
VN_OWN Val vn_t6362 = rt_retain(v_1794);
VN_OWN Val vn_t6363 = rt_retain(v_1787);
VN_OWN Val vn_t6364 = rt_retain(v_1795);
VN_OWN Val vn_t6365 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6366 = ({
VN_OWN Val vn_t6367 = rt_retain(v_1788);
rt_array_length(vn_t6367);
});
rt_call_top(fn_417_applyTypeSubst, 5, (Val[]){vn_t6362, vn_t6363, vn_t6364, vn_t6365, vn_t6366});
});
{
VN_OWN Val vn_t6368 = rt_retain(v_1792);
VN_OWN Val vn_t6369 = rt_retain(v_1795);
vn_result = rt_tail_make(fn_339_tyCloneSubst, 2, (Val[]){vn_t6368, vn_t6369});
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
VN_OWN Val vn_t6370 = ({
VN_OWN Val vn_t6371 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6371, 30));
});
VN_OWN Val vn_t6372 = rt_retain(v_1787);
vn_result = rt_tail_make(fn_232_tyConId, 2, (Val[]){vn_t6370, vn_t6372});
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
if (!vn_t6307) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_416_applyTypeAliasParams(Val *env, Val *args) {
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
VN_OWN Val vn_t6373 = rt_retain(args[0]);
VN_OWN Val vn_t6374 = rt_retain(args[1]);
VN_OWN Val vn_t6375 = rt_retain(args[2]);
VN_OWN Val vn_t6376 = rt_retain(args[3]);
VN_OWN Val vn_t6377 = rt_retain(args[4]);
int vn_t6378 = 0;
if (!vn_t6378) {
VN_OWN Val v_1797 = rt_retain(vn_t6373);
VN_OWN Val v_1798 = rt_retain(vn_t6374);
VN_OWN Val v_1799 = rt_retain(vn_t6375);
VN_OWN Val v_1800 = rt_retain(vn_t6376);
VN_OWN Val v_1801 = rt_retain(vn_t6377);
vn_t6378 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6379 = rt_retain(v_1800);
VN_OWN Val vn_t6380 = rt_retain(v_1801);
rt_retain(vn_bool(rt_ge(vn_t6379, vn_t6380)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1802 = ({
VN_OWN Val vn_t6381 = rt_retain(v_1799);
VN_OWN Val vn_t6382 = ({
VN_OWN Val vn_t6383 = rt_retain(v_1797);
VN_OWN Val vn_t6384 = rt_retain(v_1800);
rt_array_get(vn_t6383, vn_t6384);
});
VN_OWN Val vn_t6385 = ({
VN_OWN Val vn_t6386 = rt_retain(v_1798);
VN_OWN Val vn_t6387 = rt_retain(v_1800);
rt_array_get(vn_t6386, vn_t6387);
});
(rt_map_set(vn_t6381, vn_t6382, vn_t6385), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1797);
Val vn_ta_1 = rt_retain(v_1798);
Val vn_ta_2 = rt_retain(v_1799);
Val vn_ta_3 = ({
VN_OWN Val vn_t6388 = rt_retain(v_1800);
VN_OWN Val vn_t6389 = rt_int((int64_t)1LL);
rt_add(vn_t6388, vn_t6389);
});
Val vn_ta_4 = rt_retain(v_1801);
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
if (!vn_t6378) rt_match_fail();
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
Val fn_417_applyTypeSubst(Val *env, Val *args) {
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
VN_OWN Val vn_t6390 = rt_retain(args[0]);
VN_OWN Val vn_t6391 = rt_retain(args[1]);
VN_OWN Val vn_t6392 = rt_retain(args[2]);
VN_OWN Val vn_t6393 = rt_retain(args[3]);
VN_OWN Val vn_t6394 = rt_retain(args[4]);
int vn_t6395 = 0;
if (!vn_t6395) {
VN_OWN Val v_1803 = rt_retain(vn_t6390);
VN_OWN Val v_1804 = rt_retain(vn_t6391);
VN_OWN Val v_1805 = rt_retain(vn_t6392);
VN_OWN Val v_1806 = rt_retain(vn_t6393);
VN_OWN Val v_1807 = rt_retain(vn_t6394);
vn_t6395 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6396 = rt_retain(v_1806);
VN_OWN Val vn_t6397 = rt_retain(v_1807);
rt_retain(vn_bool(rt_ge(vn_t6396, vn_t6397)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1808 = ({
VN_OWN Val vn_t6398 = rt_retain(v_1805);
VN_OWN Val vn_t6399 = ({
VN_OWN Val vn_t6400 = ({
VN_OWN Val vn_t6401 = rt_retain(v_1803);
VN_OWN Val vn_t6402 = rt_retain(v_1806);
rt_array_get(vn_t6401, vn_t6402);
});
rt_str_from_int(vn_t6400);
});
VN_OWN Val vn_t6403 = ({
VN_OWN Val vn_t6404 = rt_retain(v_1804);
VN_OWN Val vn_t6405 = rt_retain(v_1806);
rt_array_get(vn_t6404, vn_t6405);
});
(rt_map_set(vn_t6398, vn_t6399, vn_t6403), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1803);
Val vn_ta_1 = rt_retain(v_1804);
Val vn_ta_2 = rt_retain(v_1805);
Val vn_ta_3 = ({
VN_OWN Val vn_t6406 = rt_retain(v_1806);
VN_OWN Val vn_t6407 = rt_int((int64_t)1LL);
rt_add(vn_t6406, vn_t6407);
});
Val vn_ta_4 = rt_retain(v_1807);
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
if (!vn_t6395) rt_match_fail();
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
Val fn_418_tyArrowResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6408 = rt_retain(args[0]);
int vn_t6409 = 0;
if (!vn_t6409) {
VN_OWN Val v_1809 = rt_retain(vn_t6408);
vn_t6409 = 1;
{
{ VN_OWN Val v_1810 = ({
VN_OWN Val vn_t6410 = rt_retain(v_1809);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6410});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6411 = ({
VN_OWN Val vn_t6413 = rt_retain(v_1810);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6413});
});
VN_OWN Val vn_t6412 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t6411, vn_t6412)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t6414 = ({
VN_OWN Val vn_t6415 = rt_retain(v_1810);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6415});
});
VN_OWN Val vn_t6416 = rt_int((int64_t)2LL);
rt_array_get(vn_t6414, vn_t6416);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_1810);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t6409) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_419_tyArrowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6417 = rt_retain(args[0]);
VN_OWN Val vn_t6418 = rt_retain(args[1]);
int vn_t6419 = 0;
if (!vn_t6419) {
VN_OWN Val v_1811 = rt_retain(vn_t6417);
VN_OWN Val v_1812 = rt_retain(vn_t6418);
vn_t6419 = 1;
{
{ VN_OWN Val v_1813 = ({
VN_OWN Val vn_t6420 = rt_retain(g_ctor_0);
rt_array_new(vn_t6420);
});
{ VN_OWN Val v_1814 = ({
VN_OWN Val vn_t6421 = rt_retain(v_1811);
VN_OWN Val vn_t6422 = rt_retain(v_1812);
VN_OWN Val vn_t6423 = rt_retain(v_1813);
rt_call_top(fn_420_tyArrowArgsGo, 3, (Val[]){vn_t6421, vn_t6422, vn_t6423});
});
vn_result = rt_retain(v_1813);
goto vn_loop_done;

}

}

}

}
if (!vn_t6419) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_420_tyArrowArgsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6424 = rt_retain(args[0]);
VN_OWN Val vn_t6425 = rt_retain(args[1]);
VN_OWN Val vn_t6426 = rt_retain(args[2]);
int vn_t6427 = 0;
if (!vn_t6427) {
VN_OWN Val v_1815 = rt_retain(vn_t6424);
VN_OWN Val v_1816 = rt_retain(vn_t6425);
VN_OWN Val v_1817 = rt_retain(vn_t6426);
vn_t6427 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6428 = rt_retain(v_1816);
VN_OWN Val vn_t6429 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t6428, vn_t6429)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1818 = ({
VN_OWN Val vn_t6430 = rt_retain(v_1815);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6430});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6431 = ({
VN_OWN Val vn_t6433 = rt_retain(v_1818);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6433});
});
VN_OWN Val vn_t6432 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_ne(vn_t6431, vn_t6432)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6434 = rt_str_new("function signature has too few arrows for its clauses", 53);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6434});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1819 = ({
VN_OWN Val vn_t6435 = rt_retain(v_1818);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6435});
});
{ VN_OWN Val v_1820 = ({
VN_OWN Val vn_t6436 = rt_retain(v_1817);
VN_OWN Val vn_t6437 = ({
VN_OWN Val vn_t6438 = rt_retain(v_1819);
VN_OWN Val vn_t6439 = rt_int((int64_t)1LL);
rt_array_get(vn_t6438, vn_t6439);
});
(rt_array_push(vn_t6436, vn_t6437), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t6440 = rt_retain(v_1819);
VN_OWN Val vn_t6441 = rt_int((int64_t)2LL);
rt_array_get(vn_t6440, vn_t6441);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t6442 = rt_retain(v_1816);
VN_OWN Val vn_t6443 = rt_int((int64_t)1LL);
rt_sub(vn_t6442, vn_t6443);
});
Val vn_ta_2 = rt_retain(v_1817);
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
if (!vn_t6427) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_421_finishDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6444 = rt_retain(args[0]);
VN_OWN Val vn_t6445 = rt_retain(args[1]);
int vn_t6446 = 0;
if (!vn_t6446) {
VN_OWN Val v_1821 = rt_retain(vn_t6444);
VN_OWN Val v_1822 = rt_retain(vn_t6445);
vn_t6446 = 1;
{
{
VN_OWN Val vn_t6447 = rt_retain(v_1822);
int vn_t6448 = 0;
if (!vn_t6448) {
if (rt_is_adt(vn_t6447) && rt_adt_tag(vn_t6447) == 119) {
Val vn_t6459 = rt_adt_field(vn_t6447, 0);
Val vn_t6460 = rt_adt_field(vn_t6447, 1);
Val vn_t6461 = rt_adt_field(vn_t6447, 2);
Val vn_t6462 = rt_adt_field(vn_t6447, 3);
Val vn_t6463 = rt_adt_field(vn_t6447, 4);
Val vn_t6464 = rt_adt_field(vn_t6447, 5);
Val vn_t6465 = rt_adt_field(vn_t6447, 6);
Val vn_t6466 = rt_adt_field(vn_t6447, 7);
Val vn_t6467 = rt_adt_field(vn_t6447, 8);
VN_OWN Val v_1823 = rt_retain(vn_t6459);
VN_OWN Val v_1824 = rt_retain(vn_t6462);
vn_t6448 = 1;
{
{ VN_OWN Val v_1825 = ({
VN_OWN Val vn_t6449 = ({
VN_OWN Val vn_t6450 = rt_retain(v_1821);
rt_retain(rt_rec_get(vn_t6450, 65));
});
VN_OWN Val vn_t6451 = rt_retain(v_1823);
VN_OWN Val vn_t6452 = rt_int((int64_t)0LL);
rt_map_get(vn_t6449, vn_t6451, vn_t6452);
});
{ VN_OWN Val v_1826 = ({
VN_OWN Val vn_t6453 = rt_retain(v_1821);
VN_OWN Val vn_t6454 = rt_retain(v_1825);
VN_OWN Val vn_t6455 = rt_retain(v_1824);
VN_OWN Val vn_t6456 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6457 = ({
VN_OWN Val vn_t6458 = rt_retain(v_1824);
rt_array_length(vn_t6458);
});
rt_call_top(fn_422_finishDataCtors, 5, (Val[]){vn_t6453, vn_t6454, vn_t6455, vn_t6456, vn_t6457});
});
{ VN_OWN Val v_1827 = rt_retain(v_1825);
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t6448) {
vn_t6448 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t6448) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6446) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_422_finishDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t6468 = rt_retain(args[0]);
VN_OWN Val vn_t6469 = rt_retain(args[1]);
VN_OWN Val vn_t6470 = rt_retain(args[2]);
VN_OWN Val vn_t6471 = rt_retain(args[3]);
VN_OWN Val vn_t6472 = rt_retain(args[4]);
int vn_t6473 = 0;
if (!vn_t6473) {
VN_OWN Val v_1828 = rt_retain(vn_t6468);
VN_OWN Val v_1829 = rt_retain(vn_t6469);
VN_OWN Val v_1830 = rt_retain(vn_t6470);
VN_OWN Val v_1831 = rt_retain(vn_t6471);
VN_OWN Val v_1832 = rt_retain(vn_t6472);
vn_t6473 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6474 = rt_retain(v_1831);
VN_OWN Val vn_t6475 = rt_retain(v_1832);
rt_retain(vn_bool(rt_ge(vn_t6474, vn_t6475)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6476 = ({
VN_OWN Val vn_t6478 = rt_retain(v_1830);
VN_OWN Val vn_t6479 = rt_retain(v_1831);
rt_array_get(vn_t6478, vn_t6479);
});
int vn_t6477 = 0;
if (!vn_t6477) {
if (rt_is_adt(vn_t6476) && rt_adt_tag(vn_t6476) == 113) {
Val vn_t6539 = rt_adt_field(vn_t6476, 0);
Val vn_t6540 = rt_adt_field(vn_t6476, 1);
Val vn_t6541 = rt_adt_field(vn_t6476, 2);
Val vn_t6542 = rt_adt_field(vn_t6476, 3);
Val vn_t6543 = rt_adt_field(vn_t6476, 4);
VN_OWN Val v_1833 = rt_retain(vn_t6539);
VN_OWN Val v_1834 = rt_retain(vn_t6542);
vn_t6477 = 1;
{
{ VN_OWN Val v_1835 = ({
VN_OWN Val vn_t6480 = ({
VN_OWN Val vn_t6481 = rt_retain(v_1828);
rt_retain(rt_rec_get(vn_t6481, 66));
});
VN_OWN Val vn_t6482 = rt_retain(v_1833);
VN_OWN Val vn_t6483 = rt_int((int64_t)0LL);
rt_map_get(vn_t6480, vn_t6482, vn_t6483);
});
{ VN_OWN Val v_1836 = ({
VN_OWN Val vn_t6484 = rt_retain(g_ctor_0);
rt_map_new(vn_t6484);
});
{ VN_OWN Val v_1837 = ({
VN_OWN Val vn_t6485 = rt_retain(v_1834);
VN_OWN Val vn_t6486 = rt_retain(v_1836);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6485, vn_t6486});
});
{ VN_OWN Val v_1838 = ({
VN_OWN Val vn_t6487 = rt_retain(v_1837);
rt_call_top(fn_418_tyArrowResult, 1, (Val[]){vn_t6487});
});
{ VN_OWN Val v_1839 = ({
VN_OWN Val vn_t6488 = rt_retain(v_1838);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6488});
});
{ VN_OWN Val v_1840 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6489 = ({
VN_OWN Val vn_t6491 = rt_retain(v_1839);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6491});
});
VN_OWN Val vn_t6490 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_ne(vn_t6489, vn_t6490)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6492 = ({
VN_OWN Val vn_t6493 = ({
VN_OWN Val vn_t6495 = ({
VN_OWN Val vn_t6497 = ({
VN_OWN Val vn_t6499 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6500 = rt_retain(v_1833);
rt_str_concat(vn_t6499, vn_t6500);
});
VN_OWN Val vn_t6498 = rt_str_new("' must return type '", 20);
rt_str_concat(vn_t6497, vn_t6498);
});
VN_OWN Val vn_t6496 = ({
VN_OWN Val vn_t6501 = rt_retain(v_1829);
rt_retain(rt_rec_get(vn_t6501, 62));
});
rt_str_concat(vn_t6495, vn_t6496);
});
VN_OWN Val vn_t6494 = rt_str_new("'", 1);
rt_str_concat(vn_t6493, vn_t6494);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t6492});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6502 = ({
VN_OWN Val vn_t6504 = ({
VN_OWN Val vn_t6505 = rt_retain(v_1839);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6505});
});
VN_OWN Val vn_t6506 = rt_int((int64_t)1LL);
rt_array_get(vn_t6504, vn_t6506);
});
VN_OWN Val vn_t6503 = ({
VN_OWN Val vn_t6507 = rt_retain(v_1829);
rt_retain(rt_rec_get(vn_t6507, 30));
});
rt_retain(vn_bool(rt_ne(vn_t6502, vn_t6503)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6508 = ({
VN_OWN Val vn_t6509 = ({
VN_OWN Val vn_t6511 = ({
VN_OWN Val vn_t6513 = ({
VN_OWN Val vn_t6515 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6516 = rt_retain(v_1833);
rt_str_concat(vn_t6515, vn_t6516);
});
VN_OWN Val vn_t6514 = rt_str_new("' returns wrong type '", 22);
rt_str_concat(vn_t6513, vn_t6514);
});
VN_OWN Val vn_t6512 = ({
VN_OWN Val vn_t6517 = rt_retain(v_1839);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6517});
});
rt_str_concat(vn_t6511, vn_t6512);
});
VN_OWN Val vn_t6510 = rt_str_new("'", 1);
rt_str_concat(vn_t6509, vn_t6510);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t6508});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6518 = ({
VN_OWN Val vn_t6520 = ({
VN_OWN Val vn_t6521 = ({
VN_OWN Val vn_t6522 = rt_retain(v_1839);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6522});
});
VN_OWN Val vn_t6523 = rt_int((int64_t)2LL);
rt_array_get(vn_t6521, vn_t6523);
});
rt_array_length(vn_t6520);
});
VN_OWN Val vn_t6519 = ({
VN_OWN Val vn_t6524 = ({
VN_OWN Val vn_t6525 = rt_retain(v_1829);
rt_retain(rt_rec_get(vn_t6525, 59));
});
rt_array_length(vn_t6524);
});
rt_retain(vn_bool(rt_ne(vn_t6518, vn_t6519)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6526 = ({
VN_OWN Val vn_t6527 = ({
VN_OWN Val vn_t6529 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6530 = rt_retain(v_1833);
rt_str_concat(vn_t6529, vn_t6530);
});
VN_OWN Val vn_t6528 = rt_str_new("' has wrong number of type arguments", 36);
rt_str_concat(vn_t6527, vn_t6528);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t6526});
})) : (rt_int((int64_t)0LL));
}));
}));
});
{ VN_OWN Val v_1841 = ({
VN_OWN Val vn_t6531 = rt_retain(v_1837);
rt_call_top(fn_334_tyGeneralize, 1, (Val[]){vn_t6531});
});
{ VN_OWN Val v_1842 = ({
VN_OWN Val vn_t6532 = ({
VN_OWN Val vn_t6533 = rt_retain(v_1835);
rt_retain(rt_rec_get(vn_t6533, 51));
});
VN_OWN Val vn_t6534 = rt_retain(v_1841);
rt_call_top(fn_350_schemeBoxSet, 2, (Val[]){vn_t6532, vn_t6534});
});
{ VN_OWN Val v_1843 = ({
VN_OWN Val vn_t6535 = rt_retain(v_1829);
VN_OWN Val vn_t6536 = rt_retain(v_1835);
rt_call_top(fn_423_registerExhaustCtor, 2, (Val[]){vn_t6535, vn_t6536});
});
Val vn_ta_0 = rt_retain(v_1828);
Val vn_ta_1 = rt_retain(v_1829);
Val vn_ta_2 = rt_retain(v_1830);
Val vn_ta_3 = ({
VN_OWN Val vn_t6537 = rt_retain(v_1831);
VN_OWN Val vn_t6538 = rt_int((int64_t)1LL);
rt_add(vn_t6537, vn_t6538);
});
Val vn_ta_4 = rt_retain(v_1832);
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
if (!vn_t6477) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6473) rt_match_fail();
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
Val fn_423_registerExhaustCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6544 = rt_retain(args[0]);
VN_OWN Val vn_t6545 = rt_retain(args[1]);
int vn_t6546 = 0;
if (!vn_t6546) {
VN_OWN Val v_1844 = rt_retain(vn_t6544);
VN_OWN Val v_1845 = rt_retain(vn_t6545);
vn_t6546 = 1;
{
{ VN_OWN Val v_1846 = ({
VN_OWN Val vn_t6547 = rt_retain(v_1844);
rt_retain(rt_rec_get(vn_t6547, 30));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6548 = get_15_gTyCtors();
VN_OWN Val vn_t6549 = rt_retain(v_1846);
rt_retain(vn_bool(rt_map_has(vn_t6548, vn_t6549)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1847 = ({
VN_OWN Val vn_t6550 = get_15_gTyCtors();
VN_OWN Val vn_t6551 = rt_retain(v_1846);
VN_OWN Val vn_t6552 = rt_int((int64_t)0LL);
rt_map_get(vn_t6550, vn_t6551, vn_t6552);
});
vn_result = ({
VN_OWN Val vn_t6553 = rt_retain(v_1847);
VN_OWN Val vn_t6554 = rt_retain(v_1845);
(rt_array_push(vn_t6553, vn_t6554), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1848 = ({
VN_OWN Val vn_t6555 = rt_retain(g_ctor_0);
rt_array_new(vn_t6555);
});
{ VN_OWN Val v_1849 = ({
VN_OWN Val vn_t6556 = rt_retain(v_1848);
VN_OWN Val vn_t6557 = rt_retain(v_1845);
(rt_array_push(vn_t6556, vn_t6557), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6558 = get_15_gTyCtors();
VN_OWN Val vn_t6559 = rt_retain(v_1846);
VN_OWN Val vn_t6560 = rt_retain(v_1848);
(rt_map_set(vn_t6558, vn_t6559, vn_t6560), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t6546) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_424_finishRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6561 = rt_retain(args[0]);
VN_OWN Val vn_t6562 = rt_retain(args[1]);
int vn_t6563 = 0;
if (!vn_t6563) {
VN_OWN Val v_1850 = rt_retain(vn_t6561);
VN_OWN Val v_1851 = rt_retain(vn_t6562);
vn_t6563 = 1;
{
{
VN_OWN Val vn_t6564 = rt_retain(v_1851);
int vn_t6565 = 0;
if (!vn_t6565) {
if (rt_is_adt(vn_t6564) && rt_adt_tag(vn_t6564) == 120) {
Val vn_t6595 = rt_adt_field(vn_t6564, 0);
Val vn_t6596 = rt_adt_field(vn_t6564, 1);
Val vn_t6597 = rt_adt_field(vn_t6564, 2);
Val vn_t6598 = rt_adt_field(vn_t6564, 3);
Val vn_t6599 = rt_adt_field(vn_t6564, 4);
VN_OWN Val v_1852 = rt_retain(vn_t6595);
VN_OWN Val v_1853 = rt_retain(vn_t6597);
vn_t6565 = 1;
{
{ VN_OWN Val v_1854 = ({
VN_OWN Val vn_t6566 = ({
VN_OWN Val vn_t6567 = rt_retain(v_1850);
rt_retain(rt_rec_get(vn_t6567, 65));
});
VN_OWN Val vn_t6568 = rt_retain(v_1852);
VN_OWN Val vn_t6569 = rt_int((int64_t)0LL);
rt_map_get(vn_t6566, vn_t6568, vn_t6569);
});
{ VN_OWN Val v_1855 = ({
VN_OWN Val vn_t6570 = rt_retain(v_1854);
rt_retain(rt_rec_get(vn_t6570, 59));
});
{ VN_OWN Val v_1856 = ({
VN_OWN Val vn_t6571 = rt_retain(g_ctor_0);
rt_map_new(vn_t6571);
});
{ VN_OWN Val v_1857 = ({
VN_OWN Val vn_t6572 = rt_retain(g_ctor_0);
rt_array_new(vn_t6572);
});
{ VN_OWN Val v_1858 = ({
VN_OWN Val vn_t6573 = rt_retain(v_1855);
VN_OWN Val vn_t6574 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6575 = ({
VN_OWN Val vn_t6576 = rt_retain(v_1855);
rt_array_length(vn_t6576);
});
VN_OWN Val vn_t6577 = rt_retain(v_1856);
VN_OWN Val vn_t6578 = rt_retain(v_1857);
rt_call_top(fn_425_finishRecordParams, 5, (Val[]){vn_t6573, vn_t6574, vn_t6575, vn_t6577, vn_t6578});
});
{ VN_OWN Val v_1859 = ({
VN_OWN Val vn_t6579 = rt_retain(g_ctor_0);
rt_map_new(vn_t6579);
});
{ VN_OWN Val v_1860 = ({
VN_OWN Val vn_t6580 = rt_retain(v_1853);
VN_OWN Val vn_t6581 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6582 = ({
VN_OWN Val vn_t6583 = rt_retain(v_1853);
rt_array_length(vn_t6583);
});
VN_OWN Val vn_t6584 = rt_retain(v_1856);
VN_OWN Val vn_t6585 = rt_retain(v_1859);
rt_call_top(fn_426_finishRecordFields, 5, (Val[]){vn_t6580, vn_t6581, vn_t6582, vn_t6584, vn_t6585});
});
{ VN_OWN Val v_1861 = ({
VN_OWN Val vn_t6586 = rt_retain(v_1859);
VN_OWN Val vn_t6587 = rt_int((int64_t)0LL);
rt_call_top(fn_239_tyRecordId, 2, (Val[]){vn_t6586, vn_t6587});
});
{ VN_OWN Val v_1862 = ({
VN_OWN Val vn_t6588 = rt_retain(v_1854);
rt_retain(rt_rec_get(vn_t6588, 64));
});
{ VN_OWN Val v_1863 = ({
VN_OWN Val vn_t6589 = rt_retain(v_1862);
VN_OWN Val vn_t6590 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6591 = rt_retain(v_1861);
(rt_array_set(vn_t6589, vn_t6590, vn_t6591), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6592 = rt_retain(v_1862);
VN_OWN Val vn_t6593 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6594 = rt_retain(v_1857);
(rt_array_set(vn_t6592, vn_t6593, vn_t6594), rt_retain(g_ctor_0));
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
if (!vn_t6565) {
vn_t6565 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t6565) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6563) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_425_finishRecordParams(Val *env, Val *args) {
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
VN_OWN Val vn_t6600 = rt_retain(args[0]);
VN_OWN Val vn_t6601 = rt_retain(args[1]);
VN_OWN Val vn_t6602 = rt_retain(args[2]);
VN_OWN Val vn_t6603 = rt_retain(args[3]);
VN_OWN Val vn_t6604 = rt_retain(args[4]);
int vn_t6605 = 0;
if (!vn_t6605) {
VN_OWN Val v_1864 = rt_retain(vn_t6600);
VN_OWN Val v_1865 = rt_retain(vn_t6601);
VN_OWN Val v_1866 = rt_retain(vn_t6602);
VN_OWN Val v_1867 = rt_retain(vn_t6603);
VN_OWN Val v_1868 = rt_retain(vn_t6604);
vn_t6605 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6606 = rt_retain(v_1865);
VN_OWN Val vn_t6607 = rt_retain(v_1866);
rt_retain(vn_bool(rt_ge(vn_t6606, vn_t6607)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1869 = ({
VN_OWN Val vn_t6608 = rt_retain(v_1864);
VN_OWN Val vn_t6609 = rt_retain(v_1865);
rt_array_get(vn_t6608, vn_t6609);
});
{ VN_OWN Val v_1870 = ({
VN_OWN Val vn_t6610 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t6610});
});
{ VN_OWN Val v_1871 = ({
VN_OWN Val vn_t6611 = rt_retain(v_1867);
VN_OWN Val vn_t6612 = rt_retain(v_1869);
VN_OWN Val vn_t6613 = rt_retain(v_1870);
(rt_map_set(vn_t6611, vn_t6612, vn_t6613), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1872 = ({
VN_OWN Val vn_t6614 = rt_retain(v_1868);
VN_OWN Val vn_t6615 = rt_retain(v_1870);
(rt_array_push(vn_t6614, vn_t6615), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1864);
Val vn_ta_1 = ({
VN_OWN Val vn_t6616 = rt_retain(v_1865);
VN_OWN Val vn_t6617 = rt_int((int64_t)1LL);
rt_add(vn_t6616, vn_t6617);
});
Val vn_ta_2 = rt_retain(v_1866);
Val vn_ta_3 = rt_retain(v_1867);
Val vn_ta_4 = rt_retain(v_1868);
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
if (!vn_t6605) rt_match_fail();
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
Val fn_426_finishRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t6618 = rt_retain(args[0]);
VN_OWN Val vn_t6619 = rt_retain(args[1]);
VN_OWN Val vn_t6620 = rt_retain(args[2]);
VN_OWN Val vn_t6621 = rt_retain(args[3]);
VN_OWN Val vn_t6622 = rt_retain(args[4]);
int vn_t6623 = 0;
if (!vn_t6623) {
VN_OWN Val v_1873 = rt_retain(vn_t6618);
VN_OWN Val v_1874 = rt_retain(vn_t6619);
VN_OWN Val v_1875 = rt_retain(vn_t6620);
VN_OWN Val v_1876 = rt_retain(vn_t6621);
VN_OWN Val v_1877 = rt_retain(vn_t6622);
vn_t6623 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6624 = rt_retain(v_1874);
VN_OWN Val vn_t6625 = rt_retain(v_1875);
rt_retain(vn_bool(rt_ge(vn_t6624, vn_t6625)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6626 = ({
VN_OWN Val vn_t6628 = rt_retain(v_1873);
VN_OWN Val vn_t6629 = rt_retain(v_1874);
rt_array_get(vn_t6628, vn_t6629);
});
int vn_t6627 = 0;
if (!vn_t6627) {
if (rt_is_adt(vn_t6626) && rt_adt_tag(vn_t6626) == 114) {
Val vn_t6637 = rt_adt_field(vn_t6626, 0);
Val vn_t6638 = rt_adt_field(vn_t6626, 1);
Val vn_t6639 = rt_adt_field(vn_t6626, 2);
VN_OWN Val v_1878 = rt_retain(vn_t6637);
VN_OWN Val v_1879 = rt_retain(vn_t6638);
vn_t6627 = 1;
{
{ VN_OWN Val v_1880 = ({
VN_OWN Val vn_t6630 = rt_retain(v_1877);
VN_OWN Val vn_t6631 = rt_retain(v_1878);
VN_OWN Val vn_t6632 = ({
VN_OWN Val vn_t6633 = rt_retain(v_1879);
VN_OWN Val vn_t6634 = rt_retain(v_1876);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6633, vn_t6634});
});
(rt_map_set(vn_t6630, vn_t6631, vn_t6632), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1873);
Val vn_ta_1 = ({
VN_OWN Val vn_t6635 = rt_retain(v_1874);
VN_OWN Val vn_t6636 = rt_int((int64_t)1LL);
rt_add(vn_t6635, vn_t6636);
});
Val vn_ta_2 = rt_retain(v_1875);
Val vn_ta_3 = rt_retain(v_1876);
Val vn_ta_4 = rt_retain(v_1877);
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
if (!vn_t6627) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6623) rt_match_fail();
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
Val fn_427_finishLocalTypeDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6640 = rt_retain(args[0]);
VN_OWN Val vn_t6641 = rt_retain(args[1]);
int vn_t6642 = 0;
if (!vn_t6642) {
VN_OWN Val v_1881 = rt_retain(vn_t6640);
VN_OWN Val v_1882 = rt_retain(vn_t6641);
vn_t6642 = 1;
{
{ VN_OWN Val v_1883 = ({
VN_OWN Val vn_t6643 = rt_retain(v_1881);
VN_OWN Val vn_t6644 = rt_retain(v_1882);
VN_OWN Val vn_t6645 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6646 = ({
VN_OWN Val vn_t6647 = rt_retain(v_1882);
rt_array_length(vn_t6647);
});
rt_call_top(fn_428_finishLocalTypeDeclsGo, 4, (Val[]){vn_t6643, vn_t6644, vn_t6645, vn_t6646});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t6642) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_428_finishLocalTypeDeclsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t6648 = rt_retain(args[0]);
VN_OWN Val vn_t6649 = rt_retain(args[1]);
VN_OWN Val vn_t6650 = rt_retain(args[2]);
VN_OWN Val vn_t6651 = rt_retain(args[3]);
int vn_t6652 = 0;
if (!vn_t6652) {
VN_OWN Val v_1884 = rt_retain(vn_t6648);
VN_OWN Val v_1885 = rt_retain(vn_t6649);
VN_OWN Val v_1886 = rt_retain(vn_t6650);
VN_OWN Val v_1887 = rt_retain(vn_t6651);
vn_t6652 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6653 = rt_retain(v_1886);
VN_OWN Val vn_t6654 = rt_retain(v_1887);
rt_retain(vn_bool(rt_ge(vn_t6653, vn_t6654)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1888 = ({
VN_OWN Val vn_t6655 = rt_retain(v_1885);
VN_OWN Val vn_t6656 = rt_retain(v_1886);
rt_array_get(vn_t6655, vn_t6656);
});
{ VN_OWN Val v_1889 = ({
VN_OWN Val vn_t6657 = rt_retain(v_1888);
Val vn_t6658 = 0;
int vn_t6659 = 0;
if (!vn_t6659) {
if (rt_is_adt(vn_t6657) && rt_adt_tag(vn_t6657) == 119) {
Val vn_t6662 = rt_adt_field(vn_t6657, 0);
Val vn_t6663 = rt_adt_field(vn_t6657, 1);
Val vn_t6664 = rt_adt_field(vn_t6657, 2);
Val vn_t6665 = rt_adt_field(vn_t6657, 3);
Val vn_t6666 = rt_adt_field(vn_t6657, 4);
Val vn_t6667 = rt_adt_field(vn_t6657, 5);
Val vn_t6668 = rt_adt_field(vn_t6657, 6);
Val vn_t6669 = rt_adt_field(vn_t6657, 7);
Val vn_t6670 = rt_adt_field(vn_t6657, 8);
vn_t6659 = 1;
vn_t6658 = ({
VN_OWN Val vn_t6660 = rt_retain(v_1884);
VN_OWN Val vn_t6661 = rt_retain(v_1888);
rt_call_top(fn_421_finishDataDecl, 2, (Val[]){vn_t6660, vn_t6661});
});


}
}
if (!vn_t6659) {
if (rt_is_adt(vn_t6657) && rt_adt_tag(vn_t6657) == 120) {
Val vn_t6673 = rt_adt_field(vn_t6657, 0);
Val vn_t6674 = rt_adt_field(vn_t6657, 1);
Val vn_t6675 = rt_adt_field(vn_t6657, 2);
Val vn_t6676 = rt_adt_field(vn_t6657, 3);
Val vn_t6677 = rt_adt_field(vn_t6657, 4);
vn_t6659 = 1;
vn_t6658 = ({
VN_OWN Val vn_t6671 = rt_retain(v_1884);
VN_OWN Val vn_t6672 = rt_retain(v_1888);
rt_call_top(fn_424_finishRecordDecl, 2, (Val[]){vn_t6671, vn_t6672});
});


}
}
if (!vn_t6659) {
if (rt_is_adt(vn_t6657) && rt_adt_tag(vn_t6657) == 123) {
Val vn_t6680 = rt_adt_field(vn_t6657, 0);
Val vn_t6681 = rt_adt_field(vn_t6657, 1);
Val vn_t6682 = rt_adt_field(vn_t6657, 2);
Val vn_t6683 = rt_adt_field(vn_t6657, 3);
Val vn_t6684 = rt_adt_field(vn_t6657, 4);
Val vn_t6685 = rt_adt_field(vn_t6657, 5);
vn_t6659 = 1;
vn_t6658 = ({
VN_OWN Val vn_t6678 = rt_retain(v_1884);
VN_OWN Val vn_t6679 = rt_retain(v_1888);
rt_call_top(fn_429_finishEffectDecl, 2, (Val[]){vn_t6678, vn_t6679});
});


}
}
if (!vn_t6659) {
vn_t6659 = 1;
vn_t6658 = rt_int((int64_t)0LL);

}
if (!vn_t6659) rt_match_fail();
vn_t6658;
});
Val vn_ta_0 = rt_retain(v_1884);
Val vn_ta_1 = rt_retain(v_1885);
Val vn_ta_2 = ({
VN_OWN Val vn_t6686 = rt_retain(v_1886);
VN_OWN Val vn_t6687 = rt_int((int64_t)1LL);
rt_add(vn_t6686, vn_t6687);
});
Val vn_ta_3 = rt_retain(v_1887);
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
if (!vn_t6652) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_429_finishEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6688 = rt_retain(args[0]);
VN_OWN Val vn_t6689 = rt_retain(args[1]);
int vn_t6690 = 0;
if (!vn_t6690) {
VN_OWN Val v_1890 = rt_retain(vn_t6688);
VN_OWN Val v_1891 = rt_retain(vn_t6689);
vn_t6690 = 1;
{
{
VN_OWN Val vn_t6691 = rt_retain(v_1891);
int vn_t6692 = 0;
if (!vn_t6692) {
if (rt_is_adt(vn_t6691) && rt_adt_tag(vn_t6691) == 123) {
Val vn_t6711 = rt_adt_field(vn_t6691, 0);
Val vn_t6712 = rt_adt_field(vn_t6691, 1);
Val vn_t6713 = rt_adt_field(vn_t6691, 2);
Val vn_t6714 = rt_adt_field(vn_t6691, 3);
Val vn_t6715 = rt_adt_field(vn_t6691, 4);
Val vn_t6716 = rt_adt_field(vn_t6691, 5);
VN_OWN Val v_1892 = rt_retain(vn_t6711);
VN_OWN Val v_1893 = rt_retain(vn_t6713);
vn_t6692 = 1;
{
{ VN_OWN Val v_1894 = ({
VN_OWN Val vn_t6693 = ({
VN_OWN Val vn_t6694 = rt_retain(v_1890);
rt_retain(rt_rec_get(vn_t6694, 67));
});
VN_OWN Val vn_t6695 = rt_retain(v_1892);
VN_OWN Val vn_t6696 = rt_int((int64_t)0LL);
rt_map_get(vn_t6693, vn_t6695, vn_t6696);
});
{ VN_OWN Val v_1895 = ({
VN_OWN Val vn_t6697 = rt_retain(g_ctor_0);
rt_map_new(vn_t6697);
});
{ VN_OWN Val v_1896 = ({
VN_OWN Val vn_t6698 = ({
VN_OWN Val vn_t6699 = rt_retain(v_1894);
rt_retain(rt_rec_get(vn_t6699, 68));
});
VN_OWN Val vn_t6700 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6701 = ({
VN_OWN Val vn_t6702 = ({
VN_OWN Val vn_t6703 = rt_retain(v_1894);
rt_retain(rt_rec_get(vn_t6703, 68));
});
rt_array_length(vn_t6702);
});
VN_OWN Val vn_t6704 = rt_retain(v_1895);
rt_call_top(fn_430_bindEffectParamTypes, 4, (Val[]){vn_t6698, vn_t6700, vn_t6701, vn_t6704});
});
{ VN_OWN Val v_1897 = ({
VN_OWN Val vn_t6705 = rt_retain(v_1890);
VN_OWN Val vn_t6706 = rt_retain(v_1893);
VN_OWN Val vn_t6707 = rt_retain(v_1895);
VN_OWN Val vn_t6708 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6709 = ({
VN_OWN Val vn_t6710 = rt_retain(v_1893);
rt_array_length(vn_t6710);
});
rt_call_top(fn_431_finishEffectOps, 5, (Val[]){vn_t6705, vn_t6706, vn_t6707, vn_t6708, vn_t6709});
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
if (!vn_t6692) {
vn_t6692 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t6692) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t6690) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_430_bindEffectParamTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t6717 = rt_retain(args[0]);
VN_OWN Val vn_t6718 = rt_retain(args[1]);
VN_OWN Val vn_t6719 = rt_retain(args[2]);
VN_OWN Val vn_t6720 = rt_retain(args[3]);
int vn_t6721 = 0;
if (!vn_t6721) {
VN_OWN Val v_1898 = rt_retain(vn_t6717);
VN_OWN Val v_1899 = rt_retain(vn_t6718);
VN_OWN Val v_1900 = rt_retain(vn_t6719);
VN_OWN Val v_1901 = rt_retain(vn_t6720);
vn_t6721 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6722 = rt_retain(v_1899);
VN_OWN Val vn_t6723 = rt_retain(v_1900);
rt_retain(vn_bool(rt_ge(vn_t6722, vn_t6723)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1902 = ({
VN_OWN Val vn_t6724 = rt_retain(v_1898);
VN_OWN Val vn_t6725 = rt_retain(v_1899);
rt_array_get(vn_t6724, vn_t6725);
});
{ VN_OWN Val v_1903 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6726 = rt_retain(v_1901);
VN_OWN Val vn_t6727 = rt_retain(v_1902);
rt_retain(vn_bool(rt_map_has(vn_t6726, vn_t6727)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t6728 = rt_retain(v_1901);
VN_OWN Val vn_t6729 = rt_retain(v_1902);
VN_OWN Val vn_t6730 = ({
VN_OWN Val vn_t6731 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t6731});
});
(rt_map_set(vn_t6728, vn_t6729, vn_t6730), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1898);
Val vn_ta_1 = ({
VN_OWN Val vn_t6732 = rt_retain(v_1899);
VN_OWN Val vn_t6733 = rt_int((int64_t)1LL);
rt_add(vn_t6732, vn_t6733);
});
Val vn_ta_2 = rt_retain(v_1900);
Val vn_ta_3 = rt_retain(v_1901);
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
if (!vn_t6721) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_431_finishEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t6734 = rt_retain(args[0]);
VN_OWN Val vn_t6735 = rt_retain(args[1]);
VN_OWN Val vn_t6736 = rt_retain(args[2]);
VN_OWN Val vn_t6737 = rt_retain(args[3]);
VN_OWN Val vn_t6738 = rt_retain(args[4]);
int vn_t6739 = 0;
if (!vn_t6739) {
VN_OWN Val v_1904 = rt_retain(vn_t6734);
VN_OWN Val v_1905 = rt_retain(vn_t6735);
VN_OWN Val v_1906 = rt_retain(vn_t6736);
VN_OWN Val v_1907 = rt_retain(vn_t6737);
VN_OWN Val v_1908 = rt_retain(vn_t6738);
vn_t6739 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6740 = rt_retain(v_1907);
VN_OWN Val vn_t6741 = rt_retain(v_1908);
rt_retain(vn_bool(rt_ge(vn_t6740, vn_t6741)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6742 = ({
VN_OWN Val vn_t6744 = rt_retain(v_1905);
VN_OWN Val vn_t6745 = rt_retain(v_1907);
rt_array_get(vn_t6744, vn_t6745);
});
int vn_t6743 = 0;
if (!vn_t6743) {
if (rt_is_adt(vn_t6742) && rt_adt_tag(vn_t6742) == 115) {
Val vn_t6758 = rt_adt_field(vn_t6742, 0);
Val vn_t6759 = rt_adt_field(vn_t6742, 1);
Val vn_t6760 = rt_adt_field(vn_t6742, 2);
Val vn_t6761 = rt_adt_field(vn_t6742, 3);
Val vn_t6762 = rt_adt_field(vn_t6742, 4);
VN_OWN Val v_1909 = rt_retain(vn_t6758);
VN_OWN Val v_1910 = rt_retain(vn_t6760);
vn_t6743 = 1;
{
{ VN_OWN Val v_1911 = ({
VN_OWN Val vn_t6746 = ({
VN_OWN Val vn_t6747 = rt_retain(v_1904);
rt_retain(rt_rec_get(vn_t6747, 69));
});
VN_OWN Val vn_t6748 = rt_retain(v_1909);
VN_OWN Val vn_t6749 = rt_int((int64_t)0LL);
rt_map_get(vn_t6746, vn_t6748, vn_t6749);
});
{ VN_OWN Val v_1912 = ({
VN_OWN Val vn_t6750 = rt_retain(v_1910);
VN_OWN Val vn_t6751 = rt_retain(v_1906);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t6750, vn_t6751});
});
{ VN_OWN Val v_1913 = ({
VN_OWN Val vn_t6752 = rt_retain(v_1912);
rt_call_top(fn_334_tyGeneralize, 1, (Val[]){vn_t6752});
});
{ VN_OWN Val v_1914 = ({
VN_OWN Val vn_t6753 = ({
VN_OWN Val vn_t6754 = rt_retain(v_1911);
rt_retain(rt_rec_get(vn_t6754, 70));
});
VN_OWN Val vn_t6755 = rt_retain(v_1913);
rt_call_top(fn_350_schemeBoxSet, 2, (Val[]){vn_t6753, vn_t6755});
});
Val vn_ta_0 = rt_retain(v_1904);
Val vn_ta_1 = rt_retain(v_1905);
Val vn_ta_2 = rt_retain(v_1906);
Val vn_ta_3 = ({
VN_OWN Val vn_t6756 = rt_retain(v_1907);
VN_OWN Val vn_t6757 = rt_int((int64_t)1LL);
rt_add(vn_t6756, vn_t6757);
});
Val vn_ta_4 = rt_retain(v_1908);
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
if (!vn_t6743) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t6739) rt_match_fail();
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
Val fn_432_envGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6763 = rt_retain(args[0]);
VN_OWN Val vn_t6764 = rt_retain(args[1]);
int vn_t6765 = 0;
if (!vn_t6765) {
VN_OWN Val v_1915 = rt_retain(vn_t6763);
VN_OWN Val v_1916 = rt_retain(vn_t6764);
vn_t6765 = 1;
{
{ VN_OWN Val v_1917 = ({
VN_OWN Val vn_t6766 = rt_retain(v_1916);
rt_str_from_int(vn_t6766);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6767 = rt_retain(v_1915);
VN_OWN Val vn_t6768 = rt_retain(v_1917);
rt_retain(vn_bool(rt_map_has(vn_t6767, vn_t6768)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6769 = rt_retain(v_1915);
VN_OWN Val vn_t6770 = rt_retain(v_1917);
VN_OWN Val vn_t6771 = rt_int((int64_t)0LL);
rt_map_get(vn_t6769, vn_t6770, vn_t6771);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6772 = ({
VN_OWN Val vn_t6773 = rt_str_new("internal: unbound typed variable ", 33);
VN_OWN Val vn_t6774 = rt_retain(v_1917);
rt_str_concat(vn_t6773, vn_t6774);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6772});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t6765) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_433_tyRequireStringable(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6775 = rt_retain(args[0]);
int vn_t6776 = 0;
if (!vn_t6776) {
VN_OWN Val v_1918 = rt_retain(vn_t6775);
vn_t6776 = 1;
{
{ VN_OWN Val v_1919 = ({
VN_OWN Val vn_t6777 = rt_retain(v_1918);
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t6777});
});
{ VN_OWN Val v_1920 = ({
VN_OWN Val vn_t6778 = rt_retain(v_1919);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t6778});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6779 = rt_retain(v_1920);
VN_OWN Val vn_t6780 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t6779, vn_t6780)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6781 = rt_retain(v_1920);
VN_OWN Val vn_t6782 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t6781, vn_t6782)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6783 = rt_retain(v_1919);
VN_OWN Val vn_t6784 = ({
VN_OWN Val vn_t6785 = rt_retain(g_ctor_0);
rt_call_top(fn_246_primString, 1, (Val[]){vn_t6785});
});
vn_result = rt_tail_make(fn_289_tyUnify, 2, (Val[]){vn_t6783, vn_t6784});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6786 = rt_retain(v_1920);
VN_OWN Val vn_t6787 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t6786, vn_t6787)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1921 = ({
VN_OWN Val vn_t6788 = ({
VN_OWN Val vn_t6789 = ({
VN_OWN Val vn_t6790 = rt_retain(v_1919);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t6790});
});
VN_OWN Val vn_t6791 = rt_int((int64_t)1LL);
rt_array_get(vn_t6789, vn_t6791);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t6788});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6792 = rt_retain(v_1921);
VN_OWN Val vn_t6793 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6792, vn_t6793)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6794 = rt_retain(v_1921);
VN_OWN Val vn_t6795 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6794, vn_t6795)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6796 = rt_retain(v_1921);
VN_OWN Val vn_t6797 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6796, vn_t6797)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6798 = rt_retain(v_1921);
VN_OWN Val vn_t6799 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6798, vn_t6799)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6800 = ({
VN_OWN Val vn_t6801 = rt_str_new("type error: string interpolation expects String, Int, Float or Char, got ", 73);
VN_OWN Val vn_t6802 = ({
VN_OWN Val vn_t6803 = rt_retain(v_1919);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6803});
});
rt_str_concat(vn_t6801, vn_t6802);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6800});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t6804 = ({
VN_OWN Val vn_t6805 = rt_str_new("type error: string interpolation expects String or Int, got ", 60);
VN_OWN Val vn_t6806 = ({
VN_OWN Val vn_t6807 = rt_retain(v_1919);
rt_call_top(fn_254_tyToString, 1, (Val[]){vn_t6807});
});
rt_str_concat(vn_t6805, vn_t6806);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t6804});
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
if (!vn_t6776) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
