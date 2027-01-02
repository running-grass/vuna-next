#include "vn_split.h"

Val fn_605_resolveRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12225 = rt_retain(args[0]);
VN_OWN Val vn_t12226 = rt_retain(args[1]);
VN_OWN Val vn_t12227 = rt_retain(args[2]);
VN_OWN Val vn_t12228 = rt_retain(args[3]);
VN_OWN Val vn_t12229 = rt_retain(args[4]);
int vn_t12230 = 0;
if (!vn_t12230) {
VN_OWN Val v_3406 = rt_retain(vn_t12225);
VN_OWN Val v_3407 = rt_retain(vn_t12226);
VN_OWN Val v_3408 = rt_retain(vn_t12227);
VN_OWN Val v_3409 = rt_retain(vn_t12228);
VN_OWN Val v_3410 = rt_retain(vn_t12229);
vn_t12230 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12231 = rt_retain(v_3407);
VN_OWN Val vn_t12232 = rt_retain(v_3408);
rt_retain(vn_bool(rt_ge(vn_t12231, vn_t12232)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12233 = ({
VN_OWN Val vn_t12235 = rt_retain(v_3406);
VN_OWN Val vn_t12236 = rt_retain(v_3407);
rt_array_get(vn_t12235, vn_t12236);
});
int vn_t12234 = 0;
if (!vn_t12234) {
if (rt_is_adt(vn_t12233) && rt_adt_tag(vn_t12233) == 74) {
Val vn_t12247 = rt_adt_field(vn_t12233, 0);
Val vn_t12248 = rt_adt_field(vn_t12233, 1);
VN_OWN Val v_3411 = rt_retain(vn_t12247);
VN_OWN Val v_3412 = rt_retain(vn_t12248);
vn_t12234 = 1;
{
{ VN_OWN Val v_3413 = ({
VN_OWN Val vn_t12237 = rt_retain(v_3411);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t12237});
});
{ VN_OWN Val v_3414 = ({
VN_OWN Val vn_t12238 = rt_retain(v_3412);
VN_OWN Val vn_t12239 = rt_retain(v_3409);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12238, vn_t12239});
});
{ VN_OWN Val v_3415 = ({
VN_OWN Val vn_t12240 = rt_retain(v_3410);
VN_OWN Val vn_t12241 = ({
VN_OWN Val vn_t12242 = rt_retain(v_3413);
VN_OWN Val vn_t12243 = rt_retain(v_3411);
VN_OWN Val vn_t12244 = rt_retain(v_3414);
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t12242, vn_t12243, vn_t12244});
});
(rt_array_push(vn_t12240, vn_t12241), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3406);
Val vn_ta_1 = ({
VN_OWN Val vn_t12245 = rt_retain(v_3407);
VN_OWN Val vn_t12246 = rt_int((int64_t)1LL);
rt_add(vn_t12245, vn_t12246);
});
Val vn_ta_2 = rt_retain(v_3408);
Val vn_ta_3 = rt_retain(v_3409);
Val vn_ta_4 = rt_retain(v_3410);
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
if (!vn_t12234) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12230) rt_match_fail();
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
Val fn_606_resolveRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12249 = rt_retain(args[0]);
VN_OWN Val vn_t12250 = rt_retain(args[1]);
VN_OWN Val vn_t12251 = rt_retain(args[2]);
int vn_t12252 = 0;
if (!vn_t12252) {
VN_OWN Val v_3416 = rt_retain(vn_t12249);
VN_OWN Val v_3417 = rt_retain(vn_t12250);
VN_OWN Val v_3418 = rt_retain(vn_t12251);
vn_t12252 = 1;
{
{ VN_OWN Val v_3419 = ({
VN_OWN Val vn_t12253 = rt_retain(v_3416);
VN_OWN Val vn_t12254 = rt_retain(v_3418);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12253, vn_t12254});
});
{ VN_OWN Val v_3420 = ({
VN_OWN Val vn_t12255 = rt_retain(g_ctor_0);
rt_array_new(vn_t12255);
});
{ VN_OWN Val v_3421 = ({
VN_OWN Val vn_t12256 = rt_retain(v_3417);
VN_OWN Val vn_t12257 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12258 = ({
VN_OWN Val vn_t12259 = rt_retain(v_3417);
rt_array_length(vn_t12259);
});
VN_OWN Val vn_t12260 = rt_retain(v_3418);
VN_OWN Val vn_t12261 = rt_retain(v_3420);
rt_call_top(fn_607_resolveRecordUpdateFields, 5, (Val[]){vn_t12256, vn_t12257, vn_t12258, vn_t12260, vn_t12261});
});
vn_result = ({
VN_OWN Val vn_t12262 = rt_retain(g_ctor_168);
VN_OWN Val vn_t12263 = rt_retain(v_3419);
VN_OWN Val vn_t12264 = rt_retain(v_3420);
rt_alloc_rec(3, (const uint32_t[]){41, 82, 112}, (const Val[]){vn_t12262, vn_t12263, vn_t12264});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12252) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_607_resolveRecordUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12265 = rt_retain(args[0]);
VN_OWN Val vn_t12266 = rt_retain(args[1]);
VN_OWN Val vn_t12267 = rt_retain(args[2]);
VN_OWN Val vn_t12268 = rt_retain(args[3]);
VN_OWN Val vn_t12269 = rt_retain(args[4]);
int vn_t12270 = 0;
if (!vn_t12270) {
VN_OWN Val v_3422 = rt_retain(vn_t12265);
VN_OWN Val v_3423 = rt_retain(vn_t12266);
VN_OWN Val v_3424 = rt_retain(vn_t12267);
VN_OWN Val v_3425 = rt_retain(vn_t12268);
VN_OWN Val v_3426 = rt_retain(vn_t12269);
vn_t12270 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12271 = rt_retain(v_3423);
VN_OWN Val vn_t12272 = rt_retain(v_3424);
rt_retain(vn_bool(rt_ge(vn_t12271, vn_t12272)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12273 = ({
VN_OWN Val vn_t12275 = rt_retain(v_3422);
VN_OWN Val vn_t12276 = rt_retain(v_3423);
rt_array_get(vn_t12275, vn_t12276);
});
int vn_t12274 = 0;
if (!vn_t12274) {
if (rt_is_adt(vn_t12273) && rt_adt_tag(vn_t12273) == 74) {
Val vn_t12287 = rt_adt_field(vn_t12273, 0);
Val vn_t12288 = rt_adt_field(vn_t12273, 1);
VN_OWN Val v_3427 = rt_retain(vn_t12287);
VN_OWN Val v_3428 = rt_retain(vn_t12288);
vn_t12274 = 1;
{
{ VN_OWN Val v_3429 = ({
VN_OWN Val vn_t12277 = rt_retain(v_3427);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t12277});
});
{ VN_OWN Val v_3430 = ({
VN_OWN Val vn_t12278 = rt_retain(v_3428);
VN_OWN Val vn_t12279 = rt_retain(v_3425);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12278, vn_t12279});
});
{ VN_OWN Val v_3431 = ({
VN_OWN Val vn_t12280 = rt_retain(v_3426);
VN_OWN Val vn_t12281 = ({
VN_OWN Val vn_t12282 = rt_retain(v_3429);
VN_OWN Val vn_t12283 = rt_retain(v_3427);
VN_OWN Val vn_t12284 = rt_retain(v_3430);
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t12282, vn_t12283, vn_t12284});
});
(rt_array_push(vn_t12280, vn_t12281), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3422);
Val vn_ta_1 = ({
VN_OWN Val vn_t12285 = rt_retain(v_3423);
VN_OWN Val vn_t12286 = rt_int((int64_t)1LL);
rt_add(vn_t12285, vn_t12286);
});
Val vn_ta_2 = rt_retain(v_3424);
Val vn_ta_3 = rt_retain(v_3425);
Val vn_ta_4 = rt_retain(v_3426);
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
if (!vn_t12274) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12270) rt_match_fail();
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
Val fn_608_resolvePositionalRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12289 = rt_retain(args[0]);
VN_OWN Val vn_t12290 = rt_retain(args[1]);
VN_OWN Val vn_t12291 = rt_retain(args[2]);
int vn_t12292 = 0;
if (!vn_t12292) {
VN_OWN Val v_3432 = rt_retain(vn_t12289);
VN_OWN Val v_3433 = rt_retain(vn_t12290);
VN_OWN Val v_3434 = rt_retain(vn_t12291);
vn_t12292 = 1;
{
{ VN_OWN Val v_3435 = ({
VN_OWN Val vn_t12293 = rt_retain(v_3432);
rt_retain(rt_rec_get(vn_t12293, 130));
});
{ VN_OWN Val v_3436 = ({
VN_OWN Val vn_t12294 = rt_retain(v_3435);
rt_array_length(vn_t12294);
});
{ VN_OWN Val v_3437 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12295 = ({
VN_OWN Val vn_t12297 = rt_retain(v_3433);
rt_array_length(vn_t12297);
});
VN_OWN Val vn_t12296 = rt_retain(v_3436);
rt_retain(vn_bool(rt_ne(vn_t12295, vn_t12296)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12298 = ({
VN_OWN Val vn_t12299 = ({
VN_OWN Val vn_t12301 = ({
VN_OWN Val vn_t12303 = ({
VN_OWN Val vn_t12305 = ({
VN_OWN Val vn_t12307 = rt_str_new("record '", 8);
VN_OWN Val vn_t12308 = ({
VN_OWN Val vn_t12309 = rt_retain(v_3432);
rt_retain(rt_rec_get(vn_t12309, 62));
});
rt_str_concat(vn_t12307, vn_t12308);
});
VN_OWN Val vn_t12306 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12305, vn_t12306);
});
VN_OWN Val vn_t12304 = ({
VN_OWN Val vn_t12310 = rt_retain(v_3436);
rt_str_from_int(vn_t12310);
});
rt_str_concat(vn_t12303, vn_t12304);
});
VN_OWN Val vn_t12302 = rt_str_new(" positional fields, got ", 24);
rt_str_concat(vn_t12301, vn_t12302);
});
VN_OWN Val vn_t12300 = ({
VN_OWN Val vn_t12311 = ({
VN_OWN Val vn_t12312 = rt_retain(v_3433);
rt_array_length(vn_t12312);
});
rt_str_from_int(vn_t12311);
});
rt_str_concat(vn_t12299, vn_t12300);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12298});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3438 = ({
VN_OWN Val vn_t12313 = rt_retain(g_ctor_0);
rt_array_new(vn_t12313);
});
{ VN_OWN Val v_3439 = ({
VN_OWN Val vn_t12314 = rt_retain(v_3435);
VN_OWN Val vn_t12315 = rt_retain(v_3433);
VN_OWN Val vn_t12316 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12317 = rt_retain(v_3436);
VN_OWN Val vn_t12318 = rt_retain(v_3434);
VN_OWN Val vn_t12319 = rt_retain(v_3438);
rt_call_top(fn_609_resolvePositionalRecordFields, 6, (Val[]){vn_t12314, vn_t12315, vn_t12316, vn_t12317, vn_t12318, vn_t12319});
});
vn_result = ({
VN_OWN Val vn_t12320 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12321 = rt_retain(v_3438);
rt_alloc_rec(2, (const uint32_t[]){41, 112}, (const Val[]){vn_t12320, vn_t12321});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_609_resolvePositionalRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t12322 = rt_retain(args[0]);
VN_OWN Val vn_t12323 = rt_retain(args[1]);
VN_OWN Val vn_t12324 = rt_retain(args[2]);
VN_OWN Val vn_t12325 = rt_retain(args[3]);
VN_OWN Val vn_t12326 = rt_retain(args[4]);
VN_OWN Val vn_t12327 = rt_retain(args[5]);
int vn_t12328 = 0;
if (!vn_t12328) {
VN_OWN Val v_3440 = rt_retain(vn_t12322);
VN_OWN Val v_3441 = rt_retain(vn_t12323);
VN_OWN Val v_3442 = rt_retain(vn_t12324);
VN_OWN Val v_3443 = rt_retain(vn_t12325);
VN_OWN Val v_3444 = rt_retain(vn_t12326);
VN_OWN Val v_3445 = rt_retain(vn_t12327);
vn_t12328 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12329 = rt_retain(v_3442);
VN_OWN Val vn_t12330 = rt_retain(v_3443);
rt_retain(vn_bool(rt_ge(vn_t12329, vn_t12330)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3446 = ({
VN_OWN Val vn_t12331 = rt_retain(v_3440);
VN_OWN Val vn_t12332 = rt_retain(v_3442);
rt_array_get(vn_t12331, vn_t12332);
});
{ VN_OWN Val v_3447 = ({
VN_OWN Val vn_t12333 = ({
VN_OWN Val vn_t12334 = rt_retain(v_3441);
VN_OWN Val vn_t12335 = rt_retain(v_3442);
rt_array_get(vn_t12334, vn_t12335);
});
VN_OWN Val vn_t12336 = rt_retain(v_3444);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12333, vn_t12336});
});
{ VN_OWN Val v_3448 = ({
VN_OWN Val vn_t12337 = rt_retain(v_3445);
VN_OWN Val vn_t12338 = ({
VN_OWN Val vn_t12339 = ({
VN_OWN Val vn_t12340 = rt_retain(v_3446);
rt_call_top(fn_212_fieldId, 1, (Val[]){vn_t12340});
});
VN_OWN Val vn_t12341 = rt_retain(v_3446);
VN_OWN Val vn_t12342 = rt_retain(v_3447);
rt_alloc_rec(3, (const uint32_t[]){132, 83, 74}, (const Val[]){vn_t12339, vn_t12341, vn_t12342});
});
(rt_array_push(vn_t12337, vn_t12338), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3440);
Val vn_ta_1 = rt_retain(v_3441);
Val vn_ta_2 = ({
VN_OWN Val vn_t12343 = rt_retain(v_3442);
VN_OWN Val vn_t12344 = rt_int((int64_t)1LL);
rt_add(vn_t12343, vn_t12344);
});
Val vn_ta_3 = rt_retain(v_3443);
Val vn_ta_4 = rt_retain(v_3444);
Val vn_ta_5 = rt_retain(v_3445);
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
if (!vn_t12328) rt_match_fail();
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
Val fn_610_resolveApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12345 = rt_retain(args[0]);
VN_OWN Val vn_t12346 = rt_retain(args[1]);
VN_OWN Val vn_t12347 = rt_retain(args[2]);
int vn_t12348 = 0;
if (!vn_t12348) {
VN_OWN Val v_3449 = rt_retain(vn_t12345);
VN_OWN Val v_3450 = rt_retain(vn_t12346);
VN_OWN Val v_3451 = rt_retain(vn_t12347);
vn_t12348 = 1;
{
{
VN_OWN Val vn_t12349 = rt_retain(v_3449);
int vn_t12350 = 0;
if (!vn_t12350) {
if (rt_is_adt(vn_t12349) && rt_adt_tag(vn_t12349) == 83) {
Val vn_t12368 = rt_adt_field(vn_t12349, 0);
VN_OWN Val v_3452 = rt_retain(vn_t12368);
vn_t12350 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12351 = ({
VN_OWN Val vn_t12353 = rt_retain(v_3452);
rt_call_top(fn_158_startsUpperIdent, 1, (Val[]){vn_t12353});
});
VN_OWN Val vn_t12352 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12351, vn_t12352)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12354 = ({
VN_OWN Val vn_t12356 = rt_retain(v_3452);
rt_call_top(fn_413_hasTypeInfoName, 1, (Val[]){vn_t12356});
});
VN_OWN Val vn_t12355 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12354, vn_t12355)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12357 = ({
VN_OWN Val vn_t12360 = ({
VN_OWN Val vn_t12359 = rt_retain(v_3452);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t12359});
});
rt_retain(rt_rec_get(vn_t12360, 61));
});
VN_OWN Val vn_t12358 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12357, vn_t12358)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12361 = ({
VN_OWN Val vn_t12362 = rt_retain(v_3452);
rt_call_top(fn_414_lookupTypeInfo, 1, (Val[]){vn_t12362});
});
VN_OWN Val vn_t12363 = rt_retain(v_3450);
VN_OWN Val vn_t12364 = rt_retain(v_3451);
vn_result = rt_tail_make(fn_608_resolvePositionalRecord, 3, (Val[]){vn_t12361, vn_t12363, vn_t12364});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12365 = rt_retain(v_3449);
VN_OWN Val vn_t12366 = rt_retain(v_3450);
VN_OWN Val vn_t12367 = rt_retain(v_3451);
vn_result = rt_tail_make(fn_611_resolveAppGeneral, 3, (Val[]){vn_t12365, vn_t12366, vn_t12367});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t12350) {
vn_t12350 = 1;
{
{
VN_OWN Val vn_t12369 = rt_retain(v_3449);
VN_OWN Val vn_t12370 = rt_retain(v_3450);
VN_OWN Val vn_t12371 = rt_retain(v_3451);
vn_result = rt_tail_make(fn_611_resolveAppGeneral, 3, (Val[]){vn_t12369, vn_t12370, vn_t12371});
}
goto vn_loop_done;

}

}
if (!vn_t12350) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12348) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_611_resolveAppGeneral(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12372 = rt_retain(args[0]);
VN_OWN Val vn_t12373 = rt_retain(args[1]);
VN_OWN Val vn_t12374 = rt_retain(args[2]);
int vn_t12375 = 0;
if (!vn_t12375) {
VN_OWN Val v_3453 = rt_retain(vn_t12372);
VN_OWN Val v_3454 = rt_retain(vn_t12373);
VN_OWN Val v_3455 = rt_retain(vn_t12374);
vn_t12375 = 1;
{
{ VN_OWN Val v_3456 = ({
VN_OWN Val vn_t12376 = rt_retain(v_3453);
VN_OWN Val vn_t12377 = rt_retain(v_3455);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12376, vn_t12377});
});
{ VN_OWN Val v_3457 = ({
VN_OWN Val vn_t12378 = rt_retain(g_ctor_0);
rt_array_new(vn_t12378);
});
{ VN_OWN Val v_3458 = ({
VN_OWN Val vn_t12379 = rt_retain(v_3454);
VN_OWN Val vn_t12380 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12381 = ({
VN_OWN Val vn_t12382 = rt_retain(v_3454);
rt_array_length(vn_t12382);
});
VN_OWN Val vn_t12383 = rt_retain(v_3455);
VN_OWN Val vn_t12384 = rt_retain(v_3457);
rt_call_top(fn_588_resolveExprList, 5, (Val[]){vn_t12379, vn_t12380, vn_t12381, vn_t12383, vn_t12384});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12385 = ({
VN_OWN Val vn_t12387 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12387, 41));
});
VN_OWN Val vn_t12386 = rt_retain(g_ctor_161);
rt_retain(vn_bool(rt_eq(vn_t12385, vn_t12386)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3459 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12388 = ({
VN_OWN Val vn_t12390 = rt_retain(v_3457);
rt_array_length(vn_t12390);
});
VN_OWN Val vn_t12389 = ({
VN_OWN Val vn_t12392 = ({
VN_OWN Val vn_t12391 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12391, 77));
});
rt_retain(rt_rec_get(vn_t12392, 55));
});
rt_retain(vn_bool(rt_ne(vn_t12388, vn_t12389)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12393 = ({
VN_OWN Val vn_t12394 = ({
VN_OWN Val vn_t12396 = ({
VN_OWN Val vn_t12398 = ({
VN_OWN Val vn_t12400 = rt_str_new("builtin '", 9);
VN_OWN Val vn_t12401 = ({
VN_OWN Val vn_t12403 = ({
VN_OWN Val vn_t12402 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12402, 77));
});
rt_retain(rt_rec_get(vn_t12403, 54));
});
rt_str_concat(vn_t12400, vn_t12401);
});
VN_OWN Val vn_t12399 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12398, vn_t12399);
});
VN_OWN Val vn_t12397 = ({
VN_OWN Val vn_t12404 = ({
VN_OWN Val vn_t12406 = ({
VN_OWN Val vn_t12405 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12405, 77));
});
rt_retain(rt_rec_get(vn_t12406, 55));
});
rt_str_from_int(vn_t12404);
});
rt_str_concat(vn_t12396, vn_t12397);
});
VN_OWN Val vn_t12395 = rt_str_new(" args", 5);
rt_str_concat(vn_t12394, vn_t12395);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12393});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t12407 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12408 = rt_retain(v_3456);
VN_OWN Val vn_t12409 = rt_retain(v_3457);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12407, vn_t12408, vn_t12409});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12410 = ({
VN_OWN Val vn_t12412 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12412, 41));
});
VN_OWN Val vn_t12411 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t12410, vn_t12411)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3460 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12413 = ({
VN_OWN Val vn_t12415 = rt_retain(v_3457);
rt_array_length(vn_t12415);
});
VN_OWN Val vn_t12414 = ({
VN_OWN Val vn_t12417 = ({
VN_OWN Val vn_t12416 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12416, 78));
});
rt_retain(rt_rec_get(vn_t12417, 135));
});
rt_retain(vn_bool(rt_ne(vn_t12413, vn_t12414)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12418 = ({
VN_OWN Val vn_t12419 = ({
VN_OWN Val vn_t12421 = ({
VN_OWN Val vn_t12423 = ({
VN_OWN Val vn_t12425 = rt_str_new("class method '", 14);
VN_OWN Val vn_t12426 = ({
VN_OWN Val vn_t12428 = ({
VN_OWN Val vn_t12427 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12427, 78));
});
rt_retain(rt_rec_get(vn_t12428, 40));
});
rt_str_concat(vn_t12425, vn_t12426);
});
VN_OWN Val vn_t12424 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12423, vn_t12424);
});
VN_OWN Val vn_t12422 = ({
VN_OWN Val vn_t12429 = ({
VN_OWN Val vn_t12431 = ({
VN_OWN Val vn_t12430 = rt_retain(v_3456);
rt_retain(rt_rec_get(vn_t12430, 78));
});
rt_retain(rt_rec_get(vn_t12431, 135));
});
rt_str_from_int(vn_t12429);
});
rt_str_concat(vn_t12421, vn_t12422);
});
VN_OWN Val vn_t12420 = rt_str_new(" args", 5);
rt_str_concat(vn_t12419, vn_t12420);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12418});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t12432 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12433 = rt_retain(v_3456);
VN_OWN Val vn_t12434 = rt_retain(v_3457);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12432, vn_t12433, vn_t12434});
});
goto vn_loop_done;

}

} else {
vn_result = ({
VN_OWN Val vn_t12435 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12436 = rt_retain(v_3456);
VN_OWN Val vn_t12437 = rt_retain(v_3457);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12435, vn_t12436, vn_t12437});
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
if (!vn_t12375) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_612_wrapHandleComp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12438 = rt_retain(args[0]);
int vn_t12439 = 0;
if (!vn_t12439) {
VN_OWN Val v_3461 = rt_retain(vn_t12438);
vn_t12439 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12440 = ({
VN_OWN Val vn_t12442 = rt_retain(v_3461);
rt_retain(rt_rec_get(vn_t12442, 41));
});
VN_OWN Val vn_t12441 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t12440, vn_t12441)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12443 = ({
VN_OWN Val vn_t12445 = ({
VN_OWN Val vn_t12446 = rt_retain(v_3461);
rt_retain(rt_rec_get(vn_t12446, 93));
});
rt_array_length(vn_t12445);
});
VN_OWN Val vn_t12444 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12443, vn_t12444)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3462 = ({
VN_OWN Val vn_t12447 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t12447});
});
{ VN_OWN Val v_3463 = ({
VN_OWN Val vn_t12448 = ({
VN_OWN Val vn_t12449 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12450 = rt_retain(v_3462);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12449, vn_t12450});
});
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t12448});
});
vn_result = ({
VN_OWN Val vn_t12451 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12452 = rt_retain(v_3461);
VN_OWN Val vn_t12453 = rt_retain(v_3463);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12451, vn_t12452, vn_t12453});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12454 = ({
VN_OWN Val vn_t12456 = rt_retain(v_3461);
rt_retain(rt_rec_get(vn_t12456, 41));
});
VN_OWN Val vn_t12455 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t12454, vn_t12455)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12457 = ({
VN_OWN Val vn_t12460 = ({
VN_OWN Val vn_t12459 = rt_retain(v_3461);
rt_retain(rt_rec_get(vn_t12459, 72));
});
rt_retain(rt_rec_get(vn_t12460, 125));
});
VN_OWN Val vn_t12458 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12457, vn_t12458)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3464 = ({
VN_OWN Val vn_t12461 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t12461});
});
{ VN_OWN Val v_3465 = ({
VN_OWN Val vn_t12462 = ({
VN_OWN Val vn_t12463 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12464 = rt_retain(v_3464);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12463, vn_t12464});
});
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t12462});
});
vn_result = ({
VN_OWN Val vn_t12465 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12466 = rt_retain(v_3461);
VN_OWN Val vn_t12467 = rt_retain(v_3465);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12465, vn_t12466, vn_t12467});
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12468 = ({
VN_OWN Val vn_t12470 = rt_retain(v_3461);
rt_retain(rt_rec_get(vn_t12470, 41));
});
VN_OWN Val vn_t12469 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t12468, vn_t12469)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3466 = ({
VN_OWN Val vn_t12471 = rt_retain(g_ctor_0);
rt_call_top(fn_231_lookupUnitCtor, 1, (Val[]){vn_t12471});
});
{ VN_OWN Val v_3467 = ({
VN_OWN Val vn_t12472 = ({
VN_OWN Val vn_t12473 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12474 = rt_retain(v_3466);
rt_alloc_rec(2, (const uint32_t[]){41, 76}, (const Val[]){vn_t12473, vn_t12474});
});
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t12472});
});
vn_result = ({
VN_OWN Val vn_t12475 = rt_retain(g_ctor_162);
VN_OWN Val vn_t12476 = rt_retain(v_3461);
VN_OWN Val vn_t12477 = rt_retain(v_3467);
rt_alloc_rec(3, (const uint32_t[]){41, 72, 42}, (const Val[]){vn_t12475, vn_t12476, vn_t12477});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(v_3461);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t12439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_613_resolveHandle(Val *env, Val *args) {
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
VN_OWN Val vn_t12478 = rt_retain(args[0]);
VN_OWN Val vn_t12479 = rt_retain(args[1]);
VN_OWN Val vn_t12480 = rt_retain(args[2]);
VN_OWN Val vn_t12481 = rt_retain(args[3]);
int vn_t12482 = 0;
if (!vn_t12482) {
VN_OWN Val v_3468 = rt_retain(vn_t12478);
VN_OWN Val v_3469 = rt_retain(vn_t12479);
VN_OWN Val v_3470 = rt_retain(vn_t12480);
VN_OWN Val v_3471 = rt_retain(vn_t12481);
vn_t12482 = 1;
{
{ VN_OWN Val v_3472 = ({
VN_OWN Val vn_t12483 = ({
VN_OWN Val vn_t12484 = rt_retain(v_3468);
VN_OWN Val vn_t12485 = rt_retain(v_3471);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12484, vn_t12485});
});
rt_call_top(fn_612_wrapHandleComp, 1, (Val[]){vn_t12483});
});
{ VN_OWN Val v_3473 = ({
VN_OWN Val vn_t12486 = rt_retain(g_ctor_163);
VN_OWN Val vn_t12487 = ({
VN_OWN Val vn_t12488 = rt_retain(g_ctor_0);
rt_array_new(vn_t12488);
});
VN_OWN Val vn_t12489 = rt_retain(v_3472);
VN_OWN Val vn_t12490 = ({
VN_OWN Val vn_t12491 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t12491});
});
VN_OWN Val vn_t12492 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t12486, vn_t12487, vn_t12489, vn_t12490, vn_t12492});
});
{ VN_OWN Val v_3474 = ({
VN_OWN Val vn_t12493 = rt_retain(v_3469);
Val vn_t12494 = 0;
int vn_t12495 = 0;
if (!vn_t12495) {
if (rt_is_adt(vn_t12493) && rt_adt_tag(vn_t12493) == 3) {
vn_t12495 = 1;
vn_t12494 = ({
VN_OWN Val v_3475 = ({
VN_OWN Val vn_t12496 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12496});
});
({
VN_OWN Val v_3476 = ({
VN_OWN Val vn_t12497 = rt_retain(g_ctor_157);
VN_OWN Val vn_t12498 = rt_retain(v_3475);
VN_OWN Val vn_t12499 = rt_str_new("_ret", 4);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t12497, vn_t12498, vn_t12499});
});
({
VN_OWN Val vn_t12500 = rt_retain(g_ctor_163);
VN_OWN Val vn_t12501 = ({
VN_OWN Val vn_t12502 = rt_retain(v_3475);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t12502});
});
VN_OWN Val vn_t12503 = rt_retain(v_3476);
VN_OWN Val vn_t12504 = ({
VN_OWN Val vn_t12505 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t12505});
});
VN_OWN Val vn_t12506 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t12500, vn_t12501, vn_t12503, vn_t12504, vn_t12506});
});
});
});


}
}
if (!vn_t12495) {
if (rt_is_adt(vn_t12493) && rt_adt_tag(vn_t12493) == 4) {
Val vn_t12509 = rt_adt_field(vn_t12493, 0);
VN_OWN Val v_3477 = rt_retain(vn_t12509);
vn_t12495 = 1;
vn_t12494 = ({
VN_OWN Val vn_t12507 = rt_retain(v_3477);
VN_OWN Val vn_t12508 = rt_retain(v_3471);
rt_call_top(fn_614_resolveHandleReturn, 2, (Val[]){vn_t12507, vn_t12508});
});


}
}
if (!vn_t12495) rt_match_fail();
vn_t12494;
});
{ VN_OWN Val v_3478 = ({
VN_OWN Val vn_t12510 = rt_retain(g_ctor_0);
rt_array_new(vn_t12510);
});
{ VN_OWN Val v_3479 = ({
VN_OWN Val vn_t12511 = rt_retain(g_ctor_0);
rt_map_new(vn_t12511);
});
{ VN_OWN Val v_3480 = ({
VN_OWN Val vn_t12512 = rt_retain(v_3470);
VN_OWN Val vn_t12513 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12514 = ({
VN_OWN Val vn_t12515 = rt_retain(v_3470);
rt_array_length(vn_t12515);
});
VN_OWN Val vn_t12516 = rt_retain(v_3471);
VN_OWN Val vn_t12517 = rt_retain(v_3478);
VN_OWN Val vn_t12518 = rt_retain(v_3479);
rt_call_top(fn_615_resolveHandleClauses, 6, (Val[]){vn_t12512, vn_t12513, vn_t12514, vn_t12516, vn_t12517, vn_t12518});
});
vn_result = ({
VN_OWN Val vn_t12519 = rt_retain(g_ctor_175);
VN_OWN Val vn_t12520 = rt_retain(v_3473);
VN_OWN Val vn_t12521 = rt_retain(v_3474);
VN_OWN Val vn_t12522 = rt_retain(v_3478);
rt_alloc_rec(4, (const uint32_t[]){41, 103, 104, 95}, (const Val[]){vn_t12519, vn_t12520, vn_t12521, vn_t12522});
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
if (!vn_t12482) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_614_resolveHandleReturn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12523 = rt_retain(args[0]);
VN_OWN Val vn_t12524 = rt_retain(args[1]);
int vn_t12525 = 0;
if (!vn_t12525) {
VN_OWN Val v_3481 = rt_retain(vn_t12523);
VN_OWN Val v_3482 = rt_retain(vn_t12524);
vn_t12525 = 1;
{
{
VN_OWN Val vn_t12526 = rt_retain(v_3481);
int vn_t12527 = 0;
if (!vn_t12527) {
if (rt_is_adt(vn_t12526) && rt_adt_tag(vn_t12526) == 77) {
Val vn_t12549 = rt_adt_field(vn_t12526, 0);
Val vn_t12550 = rt_adt_field(vn_t12526, 1);
VN_OWN Val v_3483 = rt_retain(vn_t12549);
VN_OWN Val v_3484 = rt_retain(vn_t12550);
vn_t12527 = 1;
{
{ VN_OWN Val v_3485 = ({
VN_OWN Val vn_t12528 = rt_retain(v_3482);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12528});
});
{ VN_OWN Val v_3486 = ({
VN_OWN Val vn_t12529 = rt_retain(g_ctor_0);
rt_map_new(vn_t12529);
});
{ VN_OWN Val v_3487 = ({
VN_OWN Val vn_t12530 = rt_retain(v_3483);
VN_OWN Val vn_t12531 = rt_retain(v_3485);
VN_OWN Val vn_t12532 = rt_retain(v_3486);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t12530, vn_t12531, vn_t12532});
});
{ VN_OWN Val v_3488 = ({
VN_OWN Val vn_t12533 = rt_retain(v_3487);
Val vn_t12534 = 0;
int vn_t12535 = 0;
if (!vn_t12535) {
if (rt_is_adt(vn_t12533) && rt_adt_tag(vn_t12533) == 130) {
Val vn_t12536 = rt_adt_field(vn_t12533, 0);
Val vn_t12537 = rt_adt_field(vn_t12533, 1);
VN_OWN Val v_3489 = rt_retain(vn_t12536);
vn_t12535 = 1;
vn_t12534 = rt_retain(v_3489);


}
}
if (!vn_t12535) {
if (rt_is_adt(vn_t12533) && rt_adt_tag(vn_t12533) == 129) {
vn_t12535 = 1;
vn_t12534 = ({
VN_OWN Val vn_t12538 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12538});
});


}
}
if (!vn_t12535) {
vn_t12535 = 1;
vn_t12534 = ({
VN_OWN Val vn_t12539 = rt_str_new("return clause pattern must be a variable or _", 45);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12539});
});

}
if (!vn_t12535) rt_match_fail();
vn_t12534;
});
{ VN_OWN Val v_3490 = ({
VN_OWN Val vn_t12540 = rt_retain(v_3484);
VN_OWN Val vn_t12541 = rt_retain(v_3485);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12540, vn_t12541});
});
vn_result = ({
VN_OWN Val vn_t12542 = rt_retain(g_ctor_163);
VN_OWN Val vn_t12543 = ({
VN_OWN Val vn_t12544 = rt_retain(v_3488);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t12544});
});
VN_OWN Val vn_t12545 = rt_retain(v_3490);
VN_OWN Val vn_t12546 = ({
VN_OWN Val vn_t12547 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t12547});
});
VN_OWN Val vn_t12548 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t12542, vn_t12543, vn_t12545, vn_t12546, vn_t12548});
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
if (!vn_t12527) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12525) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_615_resolveHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t12551 = rt_retain(args[0]);
VN_OWN Val vn_t12552 = rt_retain(args[1]);
VN_OWN Val vn_t12553 = rt_retain(args[2]);
VN_OWN Val vn_t12554 = rt_retain(args[3]);
VN_OWN Val vn_t12555 = rt_retain(args[4]);
VN_OWN Val vn_t12556 = rt_retain(args[5]);
int vn_t12557 = 0;
if (!vn_t12557) {
VN_OWN Val v_3491 = rt_retain(vn_t12551);
VN_OWN Val v_3492 = rt_retain(vn_t12552);
VN_OWN Val v_3493 = rt_retain(vn_t12553);
VN_OWN Val v_3494 = rt_retain(vn_t12554);
VN_OWN Val v_3495 = rt_retain(vn_t12555);
VN_OWN Val v_3496 = rt_retain(vn_t12556);
vn_t12557 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12558 = rt_retain(v_3492);
VN_OWN Val vn_t12559 = rt_retain(v_3493);
rt_retain(vn_bool(rt_ge(vn_t12558, vn_t12559)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12560 = ({
VN_OWN Val vn_t12562 = rt_retain(v_3491);
VN_OWN Val vn_t12563 = rt_retain(v_3492);
rt_array_get(vn_t12562, vn_t12563);
});
int vn_t12561 = 0;
if (!vn_t12561) {
if (rt_is_adt(vn_t12560) && rt_adt_tag(vn_t12560) == 78) {
Val vn_t12653 = rt_adt_field(vn_t12560, 0);
Val vn_t12654 = rt_adt_field(vn_t12560, 1);
Val vn_t12655 = rt_adt_field(vn_t12560, 2);
Val vn_t12656 = rt_adt_field(vn_t12560, 3);
Val vn_t12657 = rt_adt_field(vn_t12560, 4);
VN_OWN Val v_3497 = rt_retain(vn_t12653);
VN_OWN Val v_3498 = rt_retain(vn_t12654);
VN_OWN Val v_3499 = rt_retain(vn_t12655);
VN_OWN Val v_3500 = rt_retain(vn_t12656);
vn_t12561 = 1;
{
{ VN_OWN Val v_3501 = ({
VN_OWN Val vn_t12564 = rt_retain(v_3498);
rt_call_top(fn_618_lookupOpForHandler, 1, (Val[]){vn_t12564});
});
{ VN_OWN Val v_3502 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12565 = rt_retain(v_3497);
VN_OWN Val vn_t12566 = ({
VN_OWN Val vn_t12567 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12567, 136));
});
rt_retain(vn_bool(rt_ne(vn_t12565, vn_t12566)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12568 = ({
VN_OWN Val vn_t12569 = ({
VN_OWN Val vn_t12571 = rt_str_new("handler clause kind mismatch for operation '", 44);
VN_OWN Val vn_t12572 = ({
VN_OWN Val vn_t12573 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12573, 80));
});
rt_str_concat(vn_t12571, vn_t12572);
});
VN_OWN Val vn_t12570 = rt_str_new("'", 1);
rt_str_concat(vn_t12569, vn_t12570);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12568});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3503 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12574 = rt_retain(v_3496);
VN_OWN Val vn_t12575 = ({
VN_OWN Val vn_t12576 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12576, 80));
});
rt_retain(vn_bool(rt_map_has(vn_t12574, vn_t12575)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12577 = ({
VN_OWN Val vn_t12578 = ({
VN_OWN Val vn_t12580 = rt_str_new("duplicate handler clause for operation '", 40);
VN_OWN Val vn_t12581 = ({
VN_OWN Val vn_t12582 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12582, 80));
});
rt_str_concat(vn_t12580, vn_t12581);
});
VN_OWN Val vn_t12579 = rt_str_new("'", 1);
rt_str_concat(vn_t12578, vn_t12579);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12577});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3504 = ({
VN_OWN Val vn_t12583 = rt_retain(v_3496);
VN_OWN Val vn_t12584 = ({
VN_OWN Val vn_t12585 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12585, 80));
});
VN_OWN Val vn_t12586 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12583, vn_t12584, vn_t12586), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3505 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12587 = rt_retain(v_3497);
VN_OWN Val vn_t12588 = rt_retain(g_ctor_36);
rt_retain(vn_bool(rt_eq(vn_t12587, vn_t12588)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12589 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12589, 137));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12590 = rt_retain(v_3497);
VN_OWN Val vn_t12591 = rt_retain(g_ctor_37);
rt_retain(vn_bool(rt_eq(vn_t12590, vn_t12591)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t12592 = rt_retain(v_3497);
VN_OWN Val vn_t12593 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t12592, vn_t12593)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12594 = ({
VN_OWN Val vn_t12596 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12596, 137));
});
VN_OWN Val vn_t12595 = rt_int((int64_t)1LL);
rt_add(vn_t12594, vn_t12595);
})) : (({
VN_OWN Val vn_t12597 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12597, 137));
}));
}));
});
{ VN_OWN Val v_3506 = ({
VN_OWN Val vn_t12598 = rt_retain(v_3499);
rt_array_length(vn_t12598);
});
{ VN_OWN Val v_3507 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12599 = rt_retain(v_3506);
VN_OWN Val vn_t12600 = ({
VN_OWN Val vn_t12601 = rt_retain(v_3505);
VN_OWN Val vn_t12602 = rt_int((int64_t)1LL);
rt_sub(vn_t12601, vn_t12602);
});
rt_retain(vn_bool(rt_eq(vn_t12599, vn_t12600)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12603 = ({
VN_OWN Val vn_t12605 = rt_retain(v_3501);
rt_call_top(fn_617_opArgIsUnit, 1, (Val[]){vn_t12605});
});
VN_OWN Val vn_t12604 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12603, vn_t12604)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3508 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12606 = rt_retain(v_3506);
VN_OWN Val vn_t12607 = rt_retain(v_3505);
rt_retain(vn_bool(rt_ne(vn_t12606, vn_t12607)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12608 = rt_retain(v_3507);
VN_OWN Val vn_t12609 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12608, vn_t12609)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12610 = ({
VN_OWN Val vn_t12611 = ({
VN_OWN Val vn_t12613 = ({
VN_OWN Val vn_t12615 = ({
VN_OWN Val vn_t12617 = ({
VN_OWN Val vn_t12619 = rt_str_new("handler clause for '", 20);
VN_OWN Val vn_t12620 = ({
VN_OWN Val vn_t12621 = rt_retain(v_3501);
rt_retain(rt_rec_get(vn_t12621, 80));
});
rt_str_concat(vn_t12619, vn_t12620);
});
VN_OWN Val vn_t12618 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12617, vn_t12618);
});
VN_OWN Val vn_t12616 = ({
VN_OWN Val vn_t12622 = rt_retain(v_3505);
rt_str_from_int(vn_t12622);
});
rt_str_concat(vn_t12615, vn_t12616);
});
VN_OWN Val vn_t12614 = rt_str_new(" patterns, got ", 15);
rt_str_concat(vn_t12613, vn_t12614);
});
VN_OWN Val vn_t12612 = ({
VN_OWN Val vn_t12623 = rt_retain(v_3506);
rt_str_from_int(vn_t12623);
});
rt_str_concat(vn_t12611, vn_t12612);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12610});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3509 = ({
VN_OWN Val vn_t12624 = rt_retain(v_3494);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12624});
});
{ VN_OWN Val v_3510 = ({
VN_OWN Val vn_t12625 = rt_retain(g_ctor_0);
rt_map_new(vn_t12625);
});
{ VN_OWN Val v_3511 = ({
VN_OWN Val vn_t12626 = rt_retain(g_ctor_0);
rt_array_new(vn_t12626);
});
{ VN_OWN Val v_3512 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12627 = rt_retain(v_3507);
VN_OWN Val vn_t12628 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12627, vn_t12628)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12629 = rt_retain(v_3511);
VN_OWN Val vn_t12630 = ({
VN_OWN Val vn_t12631 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12631});
});
(rt_array_push(vn_t12629, vn_t12630), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3513 = ({
VN_OWN Val vn_t12632 = rt_retain(v_3499);
VN_OWN Val vn_t12633 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12634 = rt_retain(v_3506);
VN_OWN Val vn_t12635 = rt_retain(v_3509);
VN_OWN Val vn_t12636 = rt_retain(v_3510);
VN_OWN Val vn_t12637 = rt_retain(v_3511);
rt_call_top(fn_616_resolveHandleClausePats, 6, (Val[]){vn_t12632, vn_t12633, vn_t12634, vn_t12635, vn_t12636, vn_t12637});
});
{ VN_OWN Val v_3514 = ({
VN_OWN Val vn_t12638 = rt_retain(v_3500);
VN_OWN Val vn_t12639 = rt_retain(v_3509);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12638, vn_t12639});
});
{ VN_OWN Val v_3515 = ({
VN_OWN Val vn_t12640 = rt_retain(g_ctor_163);
VN_OWN Val vn_t12641 = rt_retain(v_3511);
VN_OWN Val vn_t12642 = rt_retain(v_3514);
VN_OWN Val vn_t12643 = ({
VN_OWN Val vn_t12644 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t12644});
});
VN_OWN Val vn_t12645 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t12640, vn_t12641, vn_t12642, vn_t12643, vn_t12645});
});
{ VN_OWN Val v_3516 = ({
VN_OWN Val vn_t12646 = rt_retain(v_3495);
VN_OWN Val vn_t12647 = ({
VN_OWN Val vn_t12648 = rt_retain(v_3497);
VN_OWN Val vn_t12649 = rt_retain(v_3501);
VN_OWN Val vn_t12650 = rt_retain(v_3515);
rt_alloc_rec(3, (const uint32_t[]){106, 96, 105}, (const Val[]){vn_t12648, vn_t12649, vn_t12650});
});
(rt_array_push(vn_t12646, vn_t12647), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3491);
Val vn_ta_1 = ({
VN_OWN Val vn_t12651 = rt_retain(v_3492);
VN_OWN Val vn_t12652 = rt_int((int64_t)1LL);
rt_add(vn_t12651, vn_t12652);
});
Val vn_ta_2 = rt_retain(v_3493);
Val vn_ta_3 = rt_retain(v_3494);
Val vn_ta_4 = rt_retain(v_3495);
Val vn_ta_5 = rt_retain(v_3496);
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
if (!vn_t12561) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12557) rt_match_fail();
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
Val fn_616_resolveHandleClausePats(Val *env, Val *args) {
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
VN_OWN Val vn_t12658 = rt_retain(args[0]);
VN_OWN Val vn_t12659 = rt_retain(args[1]);
VN_OWN Val vn_t12660 = rt_retain(args[2]);
VN_OWN Val vn_t12661 = rt_retain(args[3]);
VN_OWN Val vn_t12662 = rt_retain(args[4]);
VN_OWN Val vn_t12663 = rt_retain(args[5]);
int vn_t12664 = 0;
if (!vn_t12664) {
VN_OWN Val v_3517 = rt_retain(vn_t12658);
VN_OWN Val v_3518 = rt_retain(vn_t12659);
VN_OWN Val v_3519 = rt_retain(vn_t12660);
VN_OWN Val v_3520 = rt_retain(vn_t12661);
VN_OWN Val v_3521 = rt_retain(vn_t12662);
VN_OWN Val v_3522 = rt_retain(vn_t12663);
vn_t12664 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12665 = rt_retain(v_3518);
VN_OWN Val vn_t12666 = rt_retain(v_3519);
rt_retain(vn_bool(rt_ge(vn_t12665, vn_t12666)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3523 = ({
VN_OWN Val vn_t12667 = ({
VN_OWN Val vn_t12668 = rt_retain(v_3517);
VN_OWN Val vn_t12669 = rt_retain(v_3518);
rt_array_get(vn_t12668, vn_t12669);
});
VN_OWN Val vn_t12670 = rt_retain(v_3520);
VN_OWN Val vn_t12671 = rt_retain(v_3521);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t12667, vn_t12670, vn_t12671});
});
{ VN_OWN Val v_3524 = ({
VN_OWN Val vn_t12672 = rt_retain(v_3523);
Val vn_t12673 = 0;
int vn_t12674 = 0;
if (!vn_t12674) {
if (rt_is_adt(vn_t12672) && rt_adt_tag(vn_t12672) == 130) {
Val vn_t12677 = rt_adt_field(vn_t12672, 0);
Val vn_t12678 = rt_adt_field(vn_t12672, 1);
VN_OWN Val v_3525 = rt_retain(vn_t12677);
vn_t12674 = 1;
vn_t12673 = ({
VN_OWN Val vn_t12675 = rt_retain(v_3522);
VN_OWN Val vn_t12676 = rt_retain(v_3525);
(rt_array_push(vn_t12675, vn_t12676), rt_retain(g_ctor_0));
});


}
}
if (!vn_t12674) {
if (rt_is_adt(vn_t12672) && rt_adt_tag(vn_t12672) == 129) {
vn_t12674 = 1;
vn_t12673 = ({
VN_OWN Val vn_t12679 = rt_retain(v_3522);
VN_OWN Val vn_t12680 = ({
VN_OWN Val vn_t12681 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12681});
});
(rt_array_push(vn_t12679, vn_t12680), rt_retain(g_ctor_0));
});


}
}
if (!vn_t12674) {
if (rt_is_adt(vn_t12672) && rt_adt_tag(vn_t12672) == 135) {
Val vn_t12691 = rt_adt_field(vn_t12672, 0);
Val vn_t12692 = rt_adt_field(vn_t12672, 1);
Val vn_t12693 = rt_adt_field(vn_t12672, 2);
VN_OWN Val v_3526 = rt_retain(vn_t12692);
VN_OWN Val v_3527 = rt_retain(vn_t12693);
vn_t12674 = 1;
vn_t12673 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12682 = rt_retain(v_3526);
VN_OWN Val vn_t12683 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t12682, vn_t12683)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12684 = ({
VN_OWN Val vn_t12686 = rt_retain(v_3527);
rt_array_length(vn_t12686);
});
VN_OWN Val vn_t12685 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12684, vn_t12685)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12687 = rt_retain(v_3522);
VN_OWN Val vn_t12688 = ({
VN_OWN Val vn_t12689 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12689});
});
(rt_array_push(vn_t12687, vn_t12688), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t12690 = rt_str_new("B3 handler clause patterns must be variables, _ or ()", 53);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12690});
}));
});


}
}
if (!vn_t12674) {
vn_t12674 = 1;
vn_t12673 = ({
VN_OWN Val vn_t12694 = rt_str_new("B3 handler clause patterns must be variables, _ or ()", 53);
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12694});
});

}
if (!vn_t12674) rt_match_fail();
vn_t12673;
});
Val vn_ta_0 = rt_retain(v_3517);
Val vn_ta_1 = ({
VN_OWN Val vn_t12695 = rt_retain(v_3518);
VN_OWN Val vn_t12696 = rt_int((int64_t)1LL);
rt_add(vn_t12695, vn_t12696);
});
Val vn_ta_2 = rt_retain(v_3519);
Val vn_ta_3 = rt_retain(v_3520);
Val vn_ta_4 = rt_retain(v_3521);
Val vn_ta_5 = rt_retain(v_3522);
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
if (!vn_t12664) rt_match_fail();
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
Val fn_617_opArgIsUnit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12697 = rt_retain(args[0]);
int vn_t12698 = 0;
if (!vn_t12698) {
VN_OWN Val v_3528 = rt_retain(vn_t12697);
vn_t12698 = 1;
{
{ VN_OWN Val v_3529 = ({
VN_OWN Val vn_t12699 = ({
VN_OWN Val vn_t12700 = ({
VN_OWN Val vn_t12701 = rt_retain(v_3528);
rt_retain(rt_rec_get(vn_t12701, 70));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t12700});
});
VN_OWN Val vn_t12702 = rt_int((int64_t)0LL);
rt_call_top(fn_366_tyInstantiate, 2, (Val[]){vn_t12699, vn_t12702});
});
{ VN_OWN Val v_3530 = ({
VN_OWN Val vn_t12703 = rt_retain(v_3529);
rt_call_top(fn_331_tySplitArrows, 1, (Val[]){vn_t12703});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12704 = ({
VN_OWN Val vn_t12706 = ({
VN_OWN Val vn_t12707 = rt_retain(v_3530);
rt_retain(rt_rec_get(vn_t12707, 42));
});
rt_array_length(vn_t12706);
});
VN_OWN Val vn_t12705 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t12704, vn_t12705)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3531 = ({
VN_OWN Val vn_t12708 = ({
VN_OWN Val vn_t12709 = ({
VN_OWN Val vn_t12710 = rt_retain(v_3530);
rt_retain(rt_rec_get(vn_t12710, 42));
});
VN_OWN Val vn_t12711 = rt_int((int64_t)0LL);
rt_array_get(vn_t12709, vn_t12711);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t12708});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12712 = ({
VN_OWN Val vn_t12714 = rt_retain(v_3531);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t12714});
});
VN_OWN Val vn_t12713 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t12712, vn_t12713)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3532 = ({
VN_OWN Val vn_t12715 = ({
VN_OWN Val vn_t12716 = ({
VN_OWN Val vn_t12717 = rt_retain(v_3531);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t12717});
});
VN_OWN Val vn_t12718 = rt_int((int64_t)1LL);
rt_array_get(vn_t12716, vn_t12718);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t12715});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12719 = rt_retain(v_3532);
VN_OWN Val vn_t12720 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t12719, vn_t12720)));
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
if (!vn_t12698) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_618_lookupOpForHandler(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12721 = rt_retain(args[0]);
int vn_t12722 = 0;
if (!vn_t12722) {
VN_OWN Val v_3533 = rt_retain(vn_t12721);
vn_t12722 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12723 = rt_retain(v_3533);
rt_call_top(fn_213_stringContainsDot, 1, (Val[]){vn_t12723});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3534 = ({
VN_OWN Val vn_t12724 = rt_retain(v_3533);
rt_call_top(fn_214_splitDots, 1, (Val[]){vn_t12724});
});
{ VN_OWN Val v_3535 = ({
VN_OWN Val vn_t12725 = rt_retain(v_3534);
rt_array_length(vn_t12725);
});
{ VN_OWN Val v_3536 = ({
VN_OWN Val vn_t12726 = rt_retain(v_3534);
VN_OWN Val vn_t12727 = ({
VN_OWN Val vn_t12728 = rt_retain(v_3535);
VN_OWN Val vn_t12729 = rt_int((int64_t)1LL);
rt_sub(vn_t12728, vn_t12729);
});
rt_call_top(fn_216_joinSegs, 2, (Val[]){vn_t12726, vn_t12727});
});
{ VN_OWN Val v_3537 = ({
VN_OWN Val vn_t12730 = rt_retain(v_3534);
VN_OWN Val vn_t12731 = ({
VN_OWN Val vn_t12732 = rt_retain(v_3535);
VN_OWN Val vn_t12733 = rt_int((int64_t)1LL);
rt_sub(vn_t12732, vn_t12733);
});
rt_array_get(vn_t12730, vn_t12731);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12734 = ({
VN_OWN Val vn_t12735 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t12735});
});
VN_OWN Val vn_t12736 = rt_retain(v_3536);
rt_retain(vn_bool(rt_map_has(vn_t12734, vn_t12736)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3538 = ({
VN_OWN Val vn_t12737 = ({
VN_OWN Val vn_t12738 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t12738});
});
VN_OWN Val vn_t12739 = rt_retain(v_3536);
VN_OWN Val vn_t12740 = rt_int((int64_t)0LL);
rt_map_get(vn_t12737, vn_t12739, vn_t12740);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12741 = ({
VN_OWN Val vn_t12742 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t12742, 20));
});
VN_OWN Val vn_t12743 = rt_retain(v_3537);
rt_retain(vn_bool(rt_map_has(vn_t12741, vn_t12743)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12748 = ({
VN_OWN Val vn_t12744 = ({
VN_OWN Val vn_t12745 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t12745, 20));
});
VN_OWN Val vn_t12746 = rt_retain(v_3537);
VN_OWN Val vn_t12747 = rt_int((int64_t)0LL);
rt_map_get(vn_t12744, vn_t12746, vn_t12747);
});
rt_retain(rt_rec_get(vn_t12748, 14));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12749 = ({
VN_OWN Val vn_t12750 = ({
VN_OWN Val vn_t12752 = ({
VN_OWN Val vn_t12754 = ({
VN_OWN Val vn_t12756 = rt_str_new("module '", 8);
VN_OWN Val vn_t12757 = ({
VN_OWN Val vn_t12758 = rt_retain(v_3538);
rt_retain(rt_rec_get(vn_t12758, 24));
});
rt_str_concat(vn_t12756, vn_t12757);
});
VN_OWN Val vn_t12755 = rt_str_new("' does not export effect operation '", 36);
rt_str_concat(vn_t12754, vn_t12755);
});
VN_OWN Val vn_t12753 = rt_retain(v_3537);
rt_str_concat(vn_t12752, vn_t12753);
});
VN_OWN Val vn_t12751 = rt_str_new("'", 1);
rt_str_concat(vn_t12750, vn_t12751);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t12749});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t12759 = ({
VN_OWN Val vn_t12760 = ({
VN_OWN Val vn_t12762 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t12763 = rt_retain(v_3536);
rt_str_concat(vn_t12762, vn_t12763);
});
VN_OWN Val vn_t12761 = rt_str_new("' in handler", 12);
rt_str_concat(vn_t12760, vn_t12761);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t12759});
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
VN_OWN Val vn_t12764 = ({
VN_OWN Val vn_t12765 = rt_retain(g_ctor_0);
rt_call_top(fn_183_rScopeOps, 1, (Val[]){vn_t12765});
});
VN_OWN Val vn_t12766 = rt_retain(v_3533);
rt_retain(vn_bool(rt_map_has(vn_t12764, vn_t12766)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12767 = ({
VN_OWN Val vn_t12768 = rt_retain(g_ctor_0);
rt_call_top(fn_183_rScopeOps, 1, (Val[]){vn_t12768});
});
VN_OWN Val vn_t12769 = rt_retain(v_3533);
VN_OWN Val vn_t12770 = rt_int((int64_t)0LL);
rt_map_get(vn_t12767, vn_t12769, vn_t12770);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12771 = ({
VN_OWN Val vn_t12772 = ({
VN_OWN Val vn_t12774 = rt_str_new("unknown effect operation '", 26);
VN_OWN Val vn_t12775 = rt_retain(v_3533);
rt_str_concat(vn_t12774, vn_t12775);
});
VN_OWN Val vn_t12773 = rt_str_new("'", 1);
rt_str_concat(vn_t12772, vn_t12773);
});
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t12771});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t12722) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_619_resolveCaseEx(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12776 = rt_retain(args[0]);
VN_OWN Val vn_t12777 = rt_retain(args[1]);
VN_OWN Val vn_t12778 = rt_retain(args[2]);
int vn_t12779 = 0;
if (!vn_t12779) {
VN_OWN Val v_3539 = rt_retain(vn_t12776);
VN_OWN Val v_3540 = rt_retain(vn_t12777);
VN_OWN Val v_3541 = rt_retain(vn_t12778);
vn_t12779 = 1;
{
{ VN_OWN Val v_3542 = ({
VN_OWN Val vn_t12780 = rt_retain(v_3539);
VN_OWN Val vn_t12781 = rt_retain(v_3541);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12780, vn_t12781});
});
{ VN_OWN Val v_3543 = ({
VN_OWN Val vn_t12782 = rt_retain(g_ctor_0);
rt_array_new(vn_t12782);
});
{ VN_OWN Val v_3544 = ({
VN_OWN Val vn_t12783 = rt_retain(v_3540);
VN_OWN Val vn_t12784 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12785 = ({
VN_OWN Val vn_t12786 = rt_retain(v_3540);
rt_array_length(vn_t12786);
});
VN_OWN Val vn_t12787 = rt_retain(v_3541);
VN_OWN Val vn_t12788 = rt_retain(v_3543);
rt_call_top(fn_620_resolveCaseAlts, 5, (Val[]){vn_t12783, vn_t12784, vn_t12785, vn_t12787, vn_t12788});
});
vn_result = ({
VN_OWN Val vn_t12789 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12790 = rt_retain(v_3542);
VN_OWN Val vn_t12791 = rt_retain(v_3543);
rt_alloc_rec(3, (const uint32_t[]){41, 109, 110}, (const Val[]){vn_t12789, vn_t12790, vn_t12791});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12779) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_620_resolveCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t12792 = rt_retain(args[0]);
VN_OWN Val vn_t12793 = rt_retain(args[1]);
VN_OWN Val vn_t12794 = rt_retain(args[2]);
VN_OWN Val vn_t12795 = rt_retain(args[3]);
VN_OWN Val vn_t12796 = rt_retain(args[4]);
int vn_t12797 = 0;
if (!vn_t12797) {
VN_OWN Val v_3545 = rt_retain(vn_t12792);
VN_OWN Val v_3546 = rt_retain(vn_t12793);
VN_OWN Val v_3547 = rt_retain(vn_t12794);
VN_OWN Val v_3548 = rt_retain(vn_t12795);
VN_OWN Val v_3549 = rt_retain(vn_t12796);
vn_t12797 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12798 = rt_retain(v_3546);
VN_OWN Val vn_t12799 = rt_retain(v_3547);
rt_retain(vn_bool(rt_ge(vn_t12798, vn_t12799)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12800 = ({
VN_OWN Val vn_t12802 = rt_retain(v_3545);
VN_OWN Val vn_t12803 = rt_retain(v_3546);
rt_array_get(vn_t12802, vn_t12803);
});
int vn_t12801 = 0;
if (!vn_t12801) {
if (rt_is_adt(vn_t12800) && rt_adt_tag(vn_t12800) == 76) {
Val vn_t12817 = rt_adt_field(vn_t12800, 0);
Val vn_t12818 = rt_adt_field(vn_t12800, 1);
VN_OWN Val v_3550 = rt_retain(vn_t12817);
VN_OWN Val v_3551 = rt_retain(vn_t12818);
vn_t12801 = 1;
{
{ VN_OWN Val v_3552 = ({
VN_OWN Val vn_t12804 = rt_retain(v_3548);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12804});
});
{ VN_OWN Val v_3553 = ({
VN_OWN Val vn_t12805 = rt_retain(g_ctor_0);
rt_map_new(vn_t12805);
});
{ VN_OWN Val v_3554 = ({
VN_OWN Val vn_t12806 = rt_retain(v_3550);
VN_OWN Val vn_t12807 = rt_retain(v_3552);
VN_OWN Val vn_t12808 = rt_retain(v_3553);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t12806, vn_t12807, vn_t12808});
});
{ VN_OWN Val v_3555 = ({
VN_OWN Val vn_t12809 = rt_retain(v_3551);
VN_OWN Val vn_t12810 = rt_retain(v_3552);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12809, vn_t12810});
});
{ VN_OWN Val v_3556 = ({
VN_OWN Val vn_t12811 = rt_retain(v_3549);
VN_OWN Val vn_t12812 = ({
VN_OWN Val vn_t12813 = rt_retain(v_3554);
VN_OWN Val vn_t12814 = rt_retain(v_3555);
rt_alloc_rec(2, (const uint32_t[]){52, 111}, (const Val[]){vn_t12813, vn_t12814});
});
(rt_array_push(vn_t12811, vn_t12812), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3545);
Val vn_ta_1 = ({
VN_OWN Val vn_t12815 = rt_retain(v_3546);
VN_OWN Val vn_t12816 = rt_int((int64_t)1LL);
rt_add(vn_t12815, vn_t12816);
});
Val vn_ta_2 = rt_retain(v_3547);
Val vn_ta_3 = rt_retain(v_3548);
Val vn_ta_4 = rt_retain(v_3549);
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
if (!vn_t12801) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12797) rt_match_fail();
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
Val fn_621_resolveLetCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12819 = rt_retain(args[0]);
VN_OWN Val vn_t12820 = rt_retain(args[1]);
VN_OWN Val vn_t12821 = rt_retain(args[2]);
int vn_t12822 = 0;
if (!vn_t12822) {
VN_OWN Val v_3557 = rt_retain(vn_t12819);
VN_OWN Val v_3558 = rt_retain(vn_t12820);
VN_OWN Val v_3559 = rt_retain(vn_t12821);
vn_t12822 = 1;
{
{
VN_OWN Val vn_t12823 = rt_retain(v_3557);
VN_OWN Val vn_t12824 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12825 = ({
VN_OWN Val vn_t12826 = rt_retain(v_3557);
rt_array_length(vn_t12826);
});
VN_OWN Val vn_t12827 = rt_retain(v_3558);
VN_OWN Val vn_t12828 = rt_retain(v_3559);
vn_result = rt_tail_make(fn_623_resolveLet, 5, (Val[]){vn_t12823, vn_t12824, vn_t12825, vn_t12827, vn_t12828});
}
goto vn_loop_done;

}

}
if (!vn_t12822) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_622_letBindingVarName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12829 = rt_retain(args[0]);
int vn_t12830 = 0;
if (!vn_t12830) {
VN_OWN Val v_3560 = rt_retain(vn_t12829);
vn_t12830 = 1;
{
{
VN_OWN Val vn_t12831 = rt_retain(v_3560);
int vn_t12832 = 0;
if (!vn_t12832) {
if (rt_is_adt(vn_t12831) && rt_adt_tag(vn_t12831) == 59) {
Val vn_t12833 = rt_adt_field(vn_t12831, 0);
VN_OWN Val v_3561 = rt_retain(vn_t12833);
vn_t12832 = 1;
{
vn_result = rt_retain(v_3561);
goto vn_loop_done;

}


}
}
if (!vn_t12832) {
vn_t12832 = 1;
{
{
VN_OWN Val vn_t12834 = rt_str_new("local function binding must name a variable", 43);
vn_result = rt_tail_make(fn_186_rFail, 1, (Val[]){vn_t12834});
}
goto vn_loop_done;

}

}
if (!vn_t12832) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12830) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_623_resolveLet(Val *env, Val *args) {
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
VN_OWN Val vn_t12835 = rt_retain(args[0]);
VN_OWN Val vn_t12836 = rt_retain(args[1]);
VN_OWN Val vn_t12837 = rt_retain(args[2]);
VN_OWN Val vn_t12838 = rt_retain(args[3]);
VN_OWN Val vn_t12839 = rt_retain(args[4]);
int vn_t12840 = 0;
if (!vn_t12840) {
VN_OWN Val v_3562 = rt_retain(vn_t12835);
VN_OWN Val v_3563 = rt_retain(vn_t12836);
VN_OWN Val v_3564 = rt_retain(vn_t12837);
VN_OWN Val v_3565 = rt_retain(vn_t12838);
VN_OWN Val v_3566 = rt_retain(vn_t12839);
vn_t12840 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12841 = rt_retain(v_3563);
VN_OWN Val vn_t12842 = rt_retain(v_3564);
rt_retain(vn_bool(rt_ge(vn_t12841, vn_t12842)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12843 = rt_retain(v_3565);
VN_OWN Val vn_t12844 = rt_retain(v_3566);
vn_result = rt_tail_make(fn_580_resolveExpr, 2, (Val[]){vn_t12843, vn_t12844});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12845 = ({
VN_OWN Val vn_t12847 = rt_retain(v_3562);
VN_OWN Val vn_t12848 = rt_retain(v_3563);
rt_array_get(vn_t12847, vn_t12848);
});
int vn_t12846 = 0;
if (!vn_t12846) {
if (rt_is_adt(vn_t12845) && rt_adt_tag(vn_t12845) == 75) {
Val vn_t12927 = rt_adt_field(vn_t12845, 0);
Val vn_t12928 = rt_adt_field(vn_t12845, 1);
Val vn_t12929 = rt_adt_field(vn_t12845, 2);
VN_OWN Val v_3567 = rt_retain(vn_t12927);
VN_OWN Val v_3568 = rt_retain(vn_t12928);
VN_OWN Val v_3569 = rt_retain(vn_t12929);
vn_t12846 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12849 = ({
VN_OWN Val vn_t12851 = rt_retain(v_3568);
rt_array_length(vn_t12851);
});
VN_OWN Val vn_t12850 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t12849, vn_t12850)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3570 = ({
VN_OWN Val vn_t12852 = rt_retain(v_3567);
rt_call_top(fn_622_letBindingVarName, 1, (Val[]){vn_t12852});
});
{ VN_OWN Val v_3571 = ({
VN_OWN Val vn_t12853 = rt_retain(v_3568);
VN_OWN Val vn_t12854 = rt_retain(v_3569);
VN_OWN Val vn_t12855 = rt_retain(v_3566);
rt_call_top(fn_624_resolveLambda, 3, (Val[]){vn_t12853, vn_t12854, vn_t12855});
});
{ VN_OWN Val v_3572 = ({
VN_OWN Val vn_t12856 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12856});
});
{ VN_OWN Val v_3573 = ({
VN_OWN Val vn_t12857 = rt_retain(v_3566);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12857});
});
{ VN_OWN Val v_3574 = ({
VN_OWN Val vn_t12858 = rt_retain(v_3573);
VN_OWN Val vn_t12859 = rt_retain(v_3570);
VN_OWN Val vn_t12860 = rt_retain(v_3572);
(rt_map_set(vn_t12858, vn_t12859, vn_t12860), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3575 = ({
VN_OWN Val vn_t12861 = rt_retain(v_3562);
VN_OWN Val vn_t12862 = ({
VN_OWN Val vn_t12863 = rt_retain(v_3563);
VN_OWN Val vn_t12864 = rt_int((int64_t)1LL);
rt_add(vn_t12863, vn_t12864);
});
VN_OWN Val vn_t12865 = rt_retain(v_3564);
VN_OWN Val vn_t12866 = rt_retain(v_3565);
VN_OWN Val vn_t12867 = rt_retain(v_3573);
rt_call_top(fn_623_resolveLet, 5, (Val[]){vn_t12861, vn_t12862, vn_t12865, vn_t12866, vn_t12867});
});
vn_result = ({
VN_OWN Val vn_t12868 = rt_retain(g_ctor_164);
VN_OWN Val vn_t12869 = rt_retain(v_3572);
VN_OWN Val vn_t12870 = rt_retain(v_3571);
VN_OWN Val vn_t12871 = rt_retain(v_3575);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 99, 94}, (const Val[]){vn_t12868, vn_t12869, vn_t12870, vn_t12871});
});
goto vn_loop_done;

}

}

}

}

}

}

} else {
{
VN_OWN Val vn_t12872 = rt_retain(v_3567);
int vn_t12873 = 0;
if (!vn_t12873) {
if (rt_is_adt(vn_t12872) && rt_adt_tag(vn_t12872) == 59) {
Val vn_t12892 = rt_adt_field(vn_t12872, 0);
VN_OWN Val v_3576 = rt_retain(vn_t12892);
vn_t12873 = 1;
{
{ VN_OWN Val v_3577 = ({
VN_OWN Val vn_t12874 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12874});
});
{ VN_OWN Val v_3578 = ({
VN_OWN Val vn_t12875 = rt_retain(v_3569);
VN_OWN Val vn_t12876 = rt_retain(v_3566);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12875, vn_t12876});
});
{ VN_OWN Val v_3579 = ({
VN_OWN Val vn_t12877 = rt_retain(v_3566);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12877});
});
{ VN_OWN Val v_3580 = ({
VN_OWN Val vn_t12878 = rt_retain(v_3579);
VN_OWN Val vn_t12879 = rt_retain(v_3576);
VN_OWN Val vn_t12880 = rt_retain(v_3577);
(rt_map_set(vn_t12878, vn_t12879, vn_t12880), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3581 = ({
VN_OWN Val vn_t12881 = rt_retain(v_3562);
VN_OWN Val vn_t12882 = ({
VN_OWN Val vn_t12883 = rt_retain(v_3563);
VN_OWN Val vn_t12884 = rt_int((int64_t)1LL);
rt_add(vn_t12883, vn_t12884);
});
VN_OWN Val vn_t12885 = rt_retain(v_3564);
VN_OWN Val vn_t12886 = rt_retain(v_3565);
VN_OWN Val vn_t12887 = rt_retain(v_3579);
rt_call_top(fn_623_resolveLet, 5, (Val[]){vn_t12881, vn_t12882, vn_t12885, vn_t12886, vn_t12887});
});
vn_result = ({
VN_OWN Val vn_t12888 = rt_retain(g_ctor_164);
VN_OWN Val vn_t12889 = rt_retain(v_3577);
VN_OWN Val vn_t12890 = rt_retain(v_3578);
VN_OWN Val vn_t12891 = rt_retain(v_3581);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 99, 94}, (const Val[]){vn_t12888, vn_t12889, vn_t12890, vn_t12891});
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
if (!vn_t12873) {
if (rt_is_adt(vn_t12872) && rt_adt_tag(vn_t12872) == 58) {
vn_t12873 = 1;
{
{ VN_OWN Val v_3582 = ({
VN_OWN Val vn_t12893 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12893});
});
{ VN_OWN Val v_3583 = ({
VN_OWN Val vn_t12894 = rt_retain(v_3569);
VN_OWN Val vn_t12895 = rt_retain(v_3566);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12894, vn_t12895});
});
{ VN_OWN Val v_3584 = ({
VN_OWN Val vn_t12896 = rt_retain(v_3562);
VN_OWN Val vn_t12897 = ({
VN_OWN Val vn_t12898 = rt_retain(v_3563);
VN_OWN Val vn_t12899 = rt_int((int64_t)1LL);
rt_add(vn_t12898, vn_t12899);
});
VN_OWN Val vn_t12900 = rt_retain(v_3564);
VN_OWN Val vn_t12901 = rt_retain(v_3565);
VN_OWN Val vn_t12902 = rt_retain(v_3566);
rt_call_top(fn_623_resolveLet, 5, (Val[]){vn_t12896, vn_t12897, vn_t12900, vn_t12901, vn_t12902});
});
vn_result = ({
VN_OWN Val vn_t12903 = rt_retain(g_ctor_164);
VN_OWN Val vn_t12904 = rt_retain(v_3582);
VN_OWN Val vn_t12905 = rt_retain(v_3583);
VN_OWN Val vn_t12906 = rt_retain(v_3584);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 99, 94}, (const Val[]){vn_t12903, vn_t12904, vn_t12905, vn_t12906});
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t12873) {
vn_t12873 = 1;
{
{ VN_OWN Val v_3585 = ({
VN_OWN Val vn_t12907 = rt_retain(v_3569);
VN_OWN Val vn_t12908 = rt_retain(v_3566);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12907, vn_t12908});
});
{ VN_OWN Val v_3586 = ({
VN_OWN Val vn_t12909 = rt_retain(v_3566);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12909});
});
{ VN_OWN Val v_3587 = ({
VN_OWN Val vn_t12910 = rt_retain(g_ctor_0);
rt_map_new(vn_t12910);
});
{ VN_OWN Val v_3588 = ({
VN_OWN Val vn_t12911 = rt_retain(v_3567);
VN_OWN Val vn_t12912 = rt_retain(v_3586);
VN_OWN Val vn_t12913 = rt_retain(v_3587);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t12911, vn_t12912, vn_t12913});
});
{ VN_OWN Val v_3589 = ({
VN_OWN Val vn_t12914 = rt_retain(v_3562);
VN_OWN Val vn_t12915 = ({
VN_OWN Val vn_t12916 = rt_retain(v_3563);
VN_OWN Val vn_t12917 = rt_int((int64_t)1LL);
rt_add(vn_t12916, vn_t12917);
});
VN_OWN Val vn_t12918 = rt_retain(v_3564);
VN_OWN Val vn_t12919 = rt_retain(v_3565);
VN_OWN Val vn_t12920 = rt_retain(v_3586);
rt_call_top(fn_623_resolveLet, 5, (Val[]){vn_t12914, vn_t12915, vn_t12918, vn_t12919, vn_t12920});
});
vn_result = ({
VN_OWN Val vn_t12921 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12922 = rt_retain(v_3585);
VN_OWN Val vn_t12923 = ({
VN_OWN Val vn_t12924 = ({
VN_OWN Val vn_t12925 = rt_retain(v_3588);
VN_OWN Val vn_t12926 = rt_retain(v_3589);
rt_alloc_rec(2, (const uint32_t[]){52, 111}, (const Val[]){vn_t12925, vn_t12926});
});
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t12924});
});
rt_alloc_rec(3, (const uint32_t[]){41, 109, 110}, (const Val[]){vn_t12921, vn_t12922, vn_t12923});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12873) rt_match_fail();
goto vn_loop_done;
}

}
}

}


}
}
if (!vn_t12846) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12840) rt_match_fail();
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
Val fn_624_resolveLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12930 = rt_retain(args[0]);
VN_OWN Val vn_t12931 = rt_retain(args[1]);
VN_OWN Val vn_t12932 = rt_retain(args[2]);
int vn_t12933 = 0;
if (!vn_t12933) {
VN_OWN Val v_3590 = rt_retain(vn_t12930);
VN_OWN Val v_3591 = rt_retain(vn_t12931);
VN_OWN Val v_3592 = rt_retain(vn_t12932);
vn_t12933 = 1;
{
{ VN_OWN Val v_3593 = ({
VN_OWN Val vn_t12934 = rt_retain(v_3592);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12934});
});
{ VN_OWN Val v_3594 = ({
VN_OWN Val vn_t12935 = rt_retain(g_ctor_0);
rt_map_new(vn_t12935);
});
{ VN_OWN Val v_3595 = ({
VN_OWN Val vn_t12936 = rt_retain(g_ctor_0);
rt_array_new(vn_t12936);
});
{ VN_OWN Val v_3596 = ({
VN_OWN Val vn_t12937 = rt_retain(g_ctor_0);
rt_array_new(vn_t12937);
});
{ VN_OWN Val v_3597 = ({
VN_OWN Val vn_t12938 = rt_retain(v_3590);
VN_OWN Val vn_t12939 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12940 = ({
VN_OWN Val vn_t12941 = rt_retain(v_3590);
rt_array_length(vn_t12941);
});
VN_OWN Val vn_t12942 = rt_retain(v_3593);
VN_OWN Val vn_t12943 = rt_retain(v_3594);
VN_OWN Val vn_t12944 = rt_retain(v_3595);
VN_OWN Val vn_t12945 = rt_retain(v_3596);
rt_call_top(fn_625_resolveLambdaParams, 7, (Val[]){vn_t12938, vn_t12939, vn_t12940, vn_t12942, vn_t12943, vn_t12944, vn_t12945});
});
{ VN_OWN Val v_3598 = ({
VN_OWN Val vn_t12946 = rt_retain(v_3591);
VN_OWN Val vn_t12947 = rt_retain(v_3593);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t12946, vn_t12947});
});
{ VN_OWN Val v_3599 = ({
VN_OWN Val vn_t12948 = rt_retain(g_ctor_0);
rt_call_top(fn_165_freshLamId, 1, (Val[]){vn_t12948});
});
{ VN_OWN Val v_3600 = ({
VN_OWN Val vn_t12949 = rt_retain(v_3596);
VN_OWN Val vn_t12950 = ({
VN_OWN Val vn_t12951 = ({
VN_OWN Val vn_t12953 = rt_retain(v_3596);
rt_array_length(vn_t12953);
});
VN_OWN Val vn_t12952 = rt_int((int64_t)1LL);
rt_sub(vn_t12951, vn_t12952);
});
VN_OWN Val vn_t12954 = rt_retain(v_3595);
VN_OWN Val vn_t12955 = rt_retain(v_3598);
rt_call_top(fn_626_wrapLambdaCases, 4, (Val[]){vn_t12949, vn_t12950, vn_t12954, vn_t12955});
});
vn_result = ({
VN_OWN Val vn_t12956 = rt_retain(g_ctor_163);
VN_OWN Val vn_t12957 = rt_retain(v_3595);
VN_OWN Val vn_t12958 = rt_retain(v_3600);
VN_OWN Val vn_t12959 = rt_retain(v_3599);
VN_OWN Val vn_t12960 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 93, 94, 119, 81}, (const Val[]){vn_t12956, vn_t12957, vn_t12958, vn_t12959, vn_t12960});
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
if (!vn_t12933) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_625_resolveLambdaParams(Val *env, Val *args) {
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
VN_OWN Val vn_t12961 = rt_retain(args[0]);
VN_OWN Val vn_t12962 = rt_retain(args[1]);
VN_OWN Val vn_t12963 = rt_retain(args[2]);
VN_OWN Val vn_t12964 = rt_retain(args[3]);
VN_OWN Val vn_t12965 = rt_retain(args[4]);
VN_OWN Val vn_t12966 = rt_retain(args[5]);
VN_OWN Val vn_t12967 = rt_retain(args[6]);
int vn_t12968 = 0;
if (!vn_t12968) {
VN_OWN Val v_3601 = rt_retain(vn_t12961);
VN_OWN Val v_3602 = rt_retain(vn_t12962);
VN_OWN Val v_3603 = rt_retain(vn_t12963);
VN_OWN Val v_3604 = rt_retain(vn_t12964);
VN_OWN Val v_3605 = rt_retain(vn_t12965);
VN_OWN Val v_3606 = rt_retain(vn_t12966);
VN_OWN Val v_3607 = rt_retain(vn_t12967);
vn_t12968 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12969 = rt_retain(v_3602);
VN_OWN Val vn_t12970 = rt_retain(v_3603);
rt_retain(vn_bool(rt_ge(vn_t12969, vn_t12970)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3608 = ({
VN_OWN Val vn_t12971 = rt_retain(v_3601);
VN_OWN Val vn_t12972 = rt_retain(v_3602);
rt_array_get(vn_t12971, vn_t12972);
});
{ VN_OWN Val v_3609 = ({
VN_OWN Val vn_t12973 = rt_retain(g_ctor_0);
rt_call_top(fn_164_freshVarId, 1, (Val[]){vn_t12973});
});
{ VN_OWN Val v_3610 = ({
VN_OWN Val vn_t12974 = rt_retain(v_3606);
VN_OWN Val vn_t12975 = rt_retain(v_3609);
(rt_array_push(vn_t12974, vn_t12975), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3611 = ({
VN_OWN Val vn_t12976 = rt_retain(v_3608);
Val vn_t12977 = 0;
int vn_t12978 = 0;
if (!vn_t12978) {
if (rt_is_adt(vn_t12976) && rt_adt_tag(vn_t12976) == 59) {
Val vn_t12992 = rt_adt_field(vn_t12976, 0);
VN_OWN Val v_3612 = rt_retain(vn_t12992);
vn_t12978 = 1;
vn_t12977 = ({
VN_OWN Val v_3613 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12979 = rt_retain(v_3605);
VN_OWN Val vn_t12980 = rt_retain(v_3612);
rt_retain(vn_bool(rt_map_has(vn_t12979, vn_t12980)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12981 = ({
VN_OWN Val vn_t12982 = ({
VN_OWN Val vn_t12984 = rt_str_new("duplicate parameter '", 21);
VN_OWN Val vn_t12985 = rt_retain(v_3612);
rt_str_concat(vn_t12984, vn_t12985);
});
VN_OWN Val vn_t12983 = rt_str_new("'", 1);
rt_str_concat(vn_t12982, vn_t12983);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t12981});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_3614 = ({
VN_OWN Val vn_t12986 = rt_retain(v_3605);
VN_OWN Val vn_t12987 = rt_retain(v_3612);
VN_OWN Val vn_t12988 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12986, vn_t12987, vn_t12988), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t12989 = rt_retain(v_3604);
VN_OWN Val vn_t12990 = rt_retain(v_3612);
VN_OWN Val vn_t12991 = rt_retain(v_3609);
(rt_map_set(vn_t12989, vn_t12990, vn_t12991), rt_retain(g_ctor_0));
});
});
});


}
}
if (!vn_t12978) {
if (rt_is_adt(vn_t12976) && rt_adt_tag(vn_t12976) == 58) {
vn_t12978 = 1;
vn_t12977 = rt_int((int64_t)0LL);


}
}
if (!vn_t12978) {
vn_t12978 = 1;
vn_t12977 = ({
VN_OWN Val v_3615 = ({
VN_OWN Val vn_t12993 = rt_retain(v_3608);
VN_OWN Val vn_t12994 = rt_retain(v_3604);
VN_OWN Val vn_t12995 = rt_retain(v_3605);
rt_call_top(fn_570_resolvePat, 3, (Val[]){vn_t12993, vn_t12994, vn_t12995});
});
({
VN_OWN Val vn_t12996 = rt_retain(v_3607);
VN_OWN Val vn_t12997 = ({
VN_OWN Val vn_t12998 = rt_retain(v_3609);
VN_OWN Val vn_t12999 = rt_retain(v_3615);
rt_alloc_rec(2, (const uint32_t[]){138, 52}, (const Val[]){vn_t12998, vn_t12999});
});
(rt_array_push(vn_t12996, vn_t12997), rt_retain(g_ctor_0));
});
});

}
if (!vn_t12978) rt_match_fail();
vn_t12977;
});
Val vn_ta_0 = rt_retain(v_3601);
Val vn_ta_1 = ({
VN_OWN Val vn_t13000 = rt_retain(v_3602);
VN_OWN Val vn_t13001 = rt_int((int64_t)1LL);
rt_add(vn_t13000, vn_t13001);
});
Val vn_ta_2 = rt_retain(v_3603);
Val vn_ta_3 = rt_retain(v_3604);
Val vn_ta_4 = rt_retain(v_3605);
Val vn_ta_5 = rt_retain(v_3606);
Val vn_ta_6 = rt_retain(v_3607);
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
if (!vn_t12968) rt_match_fail();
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
Val fn_626_wrapLambdaCases(Val *env, Val *args) {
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
VN_OWN Val vn_t13002 = rt_retain(args[0]);
VN_OWN Val vn_t13003 = rt_retain(args[1]);
VN_OWN Val vn_t13004 = rt_retain(args[2]);
VN_OWN Val vn_t13005 = rt_retain(args[3]);
int vn_t13006 = 0;
if (!vn_t13006) {
VN_OWN Val v_3616 = rt_retain(vn_t13002);
VN_OWN Val v_3617 = rt_retain(vn_t13003);
VN_OWN Val v_3618 = rt_retain(vn_t13004);
VN_OWN Val v_3619 = rt_retain(vn_t13005);
vn_t13006 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13007 = rt_retain(v_3617);
VN_OWN Val vn_t13008 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t13007, vn_t13008)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3619);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3620 = ({
VN_OWN Val vn_t13009 = rt_retain(v_3616);
VN_OWN Val vn_t13010 = rt_retain(v_3617);
rt_array_get(vn_t13009, vn_t13010);
});
{ VN_OWN Val v_3621 = ({
VN_OWN Val vn_t13011 = rt_retain(g_ctor_157);
VN_OWN Val vn_t13012 = ({
VN_OWN Val vn_t13013 = rt_retain(v_3620);
rt_retain(rt_rec_get(vn_t13013, 138));
});
VN_OWN Val vn_t13014 = rt_str_new("_param", 6);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 131}, (const Val[]){vn_t13011, vn_t13012, vn_t13014});
});
{ VN_OWN Val v_3622 = ({
VN_OWN Val vn_t13015 = ({
VN_OWN Val vn_t13016 = rt_retain(v_3620);
rt_retain(rt_rec_get(vn_t13016, 52));
});
VN_OWN Val vn_t13017 = rt_retain(v_3619);
rt_alloc_rec(2, (const uint32_t[]){52, 111}, (const Val[]){vn_t13015, vn_t13017});
});
Val vn_ta_0 = rt_retain(v_3616);
Val vn_ta_1 = ({
VN_OWN Val vn_t13018 = rt_retain(v_3617);
VN_OWN Val vn_t13019 = rt_int((int64_t)1LL);
rt_sub(vn_t13018, vn_t13019);
});
Val vn_ta_2 = rt_retain(v_3618);
Val vn_ta_3 = ({
VN_OWN Val vn_t13020 = rt_retain(g_ctor_166);
VN_OWN Val vn_t13021 = rt_retain(v_3621);
VN_OWN Val vn_t13022 = ({
VN_OWN Val vn_t13023 = rt_retain(v_3622);
rt_call_top(fn_152_arrayOf, 1, (Val[]){vn_t13023});
});
rt_alloc_rec(3, (const uint32_t[]){41, 109, 110}, (const Val[]){vn_t13020, vn_t13021, vn_t13022});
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
if (!vn_t13006) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_627_makeValInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13024 = rt_retain(args[0]);
VN_OWN Val vn_t13025 = rt_retain(args[1]);
VN_OWN Val vn_t13026 = rt_retain(args[2]);
int vn_t13027 = 0;
if (!vn_t13027) {
VN_OWN Val v_3623 = rt_retain(vn_t13024);
VN_OWN Val v_3624 = rt_retain(vn_t13025);
VN_OWN Val v_3625 = rt_retain(vn_t13026);
vn_t13027 = 1;
{
{ VN_OWN Val v_3626 = ({
VN_OWN Val vn_t13028 = rt_retain(g_ctor_0);
rt_array_new(vn_t13028);
});
{ VN_OWN Val v_3627 = ({
VN_OWN Val vn_t13029 = rt_retain(v_3626);
VN_OWN Val vn_t13030 = rt_int((int64_t)0LL);
(rt_array_push(vn_t13029, vn_t13030), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13031 = rt_retain(v_3625);
VN_OWN Val vn_t13032 = rt_retain(v_3623);
VN_OWN Val vn_t13033 = rt_retain(v_3624);
VN_OWN Val vn_t13034 = rt_retain(v_3626);
VN_OWN Val vn_t13035 = ({
VN_OWN Val vn_t13036 = rt_retain(g_ctor_0);
rt_array_new(vn_t13036);
});
VN_OWN Val vn_t13037 = ({
VN_OWN Val vn_t13038 = ({
VN_OWN Val vn_t13040 = ({
VN_OWN Val vn_t13042 = rt_str_new("get_", 4);
VN_OWN Val vn_t13043 = ({
VN_OWN Val vn_t13044 = rt_retain(v_3625);
rt_str_from_int(vn_t13044);
});
rt_str_concat(vn_t13042, vn_t13043);
});
VN_OWN Val vn_t13041 = rt_str_new("_", 1);
rt_str_concat(vn_t13040, vn_t13041);
});
VN_OWN Val vn_t13039 = ({
VN_OWN Val vn_t13045 = rt_retain(v_3623);
rt_call_top(fn_146_sanitizeC, 1, (Val[]){vn_t13045});
});
rt_str_concat(vn_t13038, vn_t13039);
});
rt_alloc_rec(6, (const uint32_t[]){139, 140, 141, 118, 75, 142}, (const Val[]){vn_t13031, vn_t13032, vn_t13033, vn_t13034, vn_t13035, vn_t13037});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t13027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_628_makeFuncInfo(Val *env, Val *args) {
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
VN_OWN Val vn_t13046 = rt_retain(args[0]);
VN_OWN Val vn_t13047 = rt_retain(args[1]);
VN_OWN Val vn_t13048 = rt_retain(args[2]);
VN_OWN Val vn_t13049 = rt_retain(args[3]);
int vn_t13050 = 0;
if (!vn_t13050) {
VN_OWN Val v_3628 = rt_retain(vn_t13046);
VN_OWN Val v_3629 = rt_retain(vn_t13047);
VN_OWN Val v_3630 = rt_retain(vn_t13048);
VN_OWN Val v_3631 = rt_retain(vn_t13049);
vn_t13050 = 1;
{
vn_result = ({
VN_OWN Val vn_t13051 = rt_retain(v_3631);
VN_OWN Val vn_t13052 = rt_retain(v_3628);
VN_OWN Val vn_t13053 = rt_retain(v_3629);
VN_OWN Val vn_t13054 = rt_retain(v_3630);
VN_OWN Val vn_t13055 = ({
VN_OWN Val vn_t13056 = rt_retain(g_ctor_0);
rt_array_new(vn_t13056);
});
VN_OWN Val vn_t13057 = ({
VN_OWN Val vn_t13058 = rt_retain(g_ctor_0);
rt_array_new(vn_t13058);
});
VN_OWN Val vn_t13059 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13060 = ({
VN_OWN Val vn_t13061 = ({
VN_OWN Val vn_t13063 = ({
VN_OWN Val vn_t13065 = rt_str_new("fn_", 3);
VN_OWN Val vn_t13066 = ({
VN_OWN Val vn_t13067 = rt_retain(v_3631);
rt_str_from_int(vn_t13067);
});
rt_str_concat(vn_t13065, vn_t13066);
});
VN_OWN Val vn_t13064 = rt_str_new("_", 1);
rt_str_concat(vn_t13063, vn_t13064);
});
VN_OWN Val vn_t13062 = ({
VN_OWN Val vn_t13068 = rt_retain(v_3628);
rt_call_top(fn_146_sanitizeC, 1, (Val[]){vn_t13068});
});
rt_str_concat(vn_t13061, vn_t13062);
});
rt_alloc_rec(8, (const uint32_t[]){121, 124, 143, 125, 123, 73, 117, 144}, (const Val[]){vn_t13051, vn_t13052, vn_t13053, vn_t13054, vn_t13055, vn_t13057, vn_t13059, vn_t13060});
});
goto vn_loop_done;

}

}
if (!vn_t13050) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_629_makeTemplateBox(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13069 = rt_retain(args[0]);
int vn_t13070 = 0;
if (!vn_t13070) {
if (rt_is_adt(vn_t13069) && rt_adt_tag(vn_t13069) == 0) {
vn_t13070 = 1;
{
{ VN_OWN Val v_3632 = ({
VN_OWN Val vn_t13071 = rt_retain(g_ctor_0);
rt_array_new(vn_t13071);
});
{ VN_OWN Val v_3633 = ({
VN_OWN Val vn_t13072 = rt_retain(v_3632);
VN_OWN Val vn_t13073 = rt_int((int64_t)0LL);
(rt_array_push(vn_t13072, vn_t13073), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3634 = ({
VN_OWN Val vn_t13074 = rt_retain(v_3632);
VN_OWN Val vn_t13075 = ({
VN_OWN Val vn_t13076 = rt_retain(g_ctor_0);
rt_array_new(vn_t13076);
});
(rt_array_push(vn_t13074, vn_t13075), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3632);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t13070) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_630_makeModuleInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13077 = rt_retain(args[0]);
VN_OWN Val vn_t13078 = rt_retain(args[1]);
int vn_t13079 = 0;
if (!vn_t13079) {
VN_OWN Val v_3635 = rt_retain(vn_t13077);
VN_OWN Val v_3636 = rt_retain(vn_t13078);
vn_t13079 = 1;
{
vn_result = ({
VN_OWN Val vn_t13080 = rt_retain(v_3635);
VN_OWN Val vn_t13081 = rt_retain(v_3636);
VN_OWN Val vn_t13082 = ({
VN_OWN Val vn_t13083 = rt_retain(g_ctor_0);
rt_map_new(vn_t13083);
});
VN_OWN Val vn_t13084 = ({
VN_OWN Val vn_t13085 = rt_retain(g_ctor_0);
rt_map_new(vn_t13085);
});
VN_OWN Val vn_t13086 = ({
VN_OWN Val vn_t13087 = rt_retain(g_ctor_0);
rt_map_new(vn_t13087);
});
VN_OWN Val vn_t13088 = ({
VN_OWN Val vn_t13089 = rt_retain(g_ctor_0);
rt_map_new(vn_t13089);
});
VN_OWN Val vn_t13090 = ({
VN_OWN Val vn_t13091 = rt_retain(g_ctor_0);
rt_map_new(vn_t13091);
});
VN_OWN Val vn_t13092 = ({
VN_OWN Val vn_t13093 = rt_retain(g_ctor_0);
rt_map_new(vn_t13093);
});
VN_OWN Val vn_t13094 = ({
VN_OWN Val vn_t13095 = rt_retain(g_ctor_0);
rt_map_new(vn_t13095);
});
VN_OWN Val vn_t13096 = ({
VN_OWN Val vn_t13097 = rt_retain(g_ctor_0);
rt_map_new(vn_t13097);
});
VN_OWN Val vn_t13098 = ({
VN_OWN Val vn_t13099 = rt_retain(g_ctor_0);
rt_map_new(vn_t13099);
});
VN_OWN Val vn_t13100 = ({
VN_OWN Val vn_t13101 = rt_retain(g_ctor_0);
rt_map_new(vn_t13101);
});
VN_OWN Val vn_t13102 = ({
VN_OWN Val vn_t13103 = rt_retain(g_ctor_0);
rt_map_new(vn_t13103);
});
rt_alloc_rec(13, (const uint32_t[]){24, 145, 17, 18, 21, 19, 20, 146, 116, 66, 65, 67, 69}, (const Val[]){vn_t13080, vn_t13081, vn_t13082, vn_t13084, vn_t13086, vn_t13088, vn_t13090, vn_t13092, vn_t13094, vn_t13096, vn_t13098, vn_t13100, vn_t13102});
});
goto vn_loop_done;

}

}
if (!vn_t13079) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_631_clausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13104 = rt_retain(args[0]);
int vn_t13105 = 0;
if (!vn_t13105) {
VN_OWN Val v_3637 = rt_retain(vn_t13104);
vn_t13105 = 1;
{
{
VN_OWN Val vn_t13106 = rt_retain(v_3637);
int vn_t13107 = 0;
if (!vn_t13107) {
if (rt_is_adt(vn_t13106) && rt_adt_tag(vn_t13106) == 122) {
Val vn_t13108 = rt_adt_field(vn_t13106, 0);
Val vn_t13109 = rt_adt_field(vn_t13106, 1);
Val vn_t13110 = rt_adt_field(vn_t13106, 2);
Val vn_t13111 = rt_adt_field(vn_t13106, 3);
Val vn_t13112 = rt_adt_field(vn_t13106, 4);
VN_OWN Val v_3638 = rt_retain(vn_t13109);
vn_t13107 = 1;
{
vn_result = rt_retain(v_3638);
goto vn_loop_done;

}


}
}
if (!vn_t13107) {
vn_t13107 = 1;
{
vn_result = ({
VN_OWN Val vn_t13113 = rt_retain(g_ctor_0);
rt_array_new(vn_t13113);
});
goto vn_loop_done;

}

}
if (!vn_t13107) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13105) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_632_clauseBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13114 = rt_retain(args[0]);
int vn_t13115 = 0;
if (!vn_t13115) {
VN_OWN Val v_3639 = rt_retain(vn_t13114);
vn_t13115 = 1;
{
{
VN_OWN Val vn_t13116 = rt_retain(v_3639);
int vn_t13117 = 0;
if (!vn_t13117) {
if (rt_is_adt(vn_t13116) && rt_adt_tag(vn_t13116) == 122) {
Val vn_t13118 = rt_adt_field(vn_t13116, 0);
Val vn_t13119 = rt_adt_field(vn_t13116, 1);
Val vn_t13120 = rt_adt_field(vn_t13116, 2);
Val vn_t13121 = rt_adt_field(vn_t13116, 3);
Val vn_t13122 = rt_adt_field(vn_t13116, 4);
VN_OWN Val v_3640 = rt_retain(vn_t13120);
vn_t13117 = 1;
{
vn_result = rt_retain(v_3640);
goto vn_loop_done;

}


}
}
if (!vn_t13117) {
vn_t13117 = 1;
{
vn_result = rt_retain(g_ctor_93);
goto vn_loop_done;

}

}
if (!vn_t13117) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13115) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_633_clauseExport(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13123 = rt_retain(args[0]);
int vn_t13124 = 0;
if (!vn_t13124) {
VN_OWN Val v_3641 = rt_retain(vn_t13123);
vn_t13124 = 1;
{
{
VN_OWN Val vn_t13125 = rt_retain(v_3641);
int vn_t13126 = 0;
if (!vn_t13126) {
if (rt_is_adt(vn_t13125) && rt_adt_tag(vn_t13125) == 122) {
Val vn_t13127 = rt_adt_field(vn_t13125, 0);
Val vn_t13128 = rt_adt_field(vn_t13125, 1);
Val vn_t13129 = rt_adt_field(vn_t13125, 2);
Val vn_t13130 = rt_adt_field(vn_t13125, 3);
Val vn_t13131 = rt_adt_field(vn_t13125, 4);
VN_OWN Val v_3642 = rt_retain(vn_t13130);
vn_t13126 = 1;
{
{ VN_OWN Val vn_tc = rt_retain(v_3642);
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
if (!vn_t13126) {
vn_t13126 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13126) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13124) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_635_pushClauseDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13132 = rt_retain(args[0]);
VN_OWN Val vn_t13133 = rt_retain(args[1]);
VN_OWN Val vn_t13134 = rt_retain(args[2]);
int vn_t13135 = 0;
if (!vn_t13135) {
VN_OWN Val v_3649 = rt_retain(vn_t13132);
VN_OWN Val v_3650 = rt_retain(vn_t13133);
VN_OWN Val v_3651 = rt_retain(vn_t13134);
vn_t13135 = 1;
{
{
VN_OWN Val vn_t13136 = rt_retain(v_3651);
int vn_t13137 = 0;
if (!vn_t13137) {
if (rt_is_adt(vn_t13136) && rt_adt_tag(vn_t13136) == 122) {
Val vn_t13153 = rt_adt_field(vn_t13136, 0);
Val vn_t13154 = rt_adt_field(vn_t13136, 1);
Val vn_t13155 = rt_adt_field(vn_t13136, 2);
Val vn_t13156 = rt_adt_field(vn_t13136, 3);
Val vn_t13157 = rt_adt_field(vn_t13136, 4);
VN_OWN Val v_3652 = rt_retain(vn_t13153);
vn_t13137 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13138 = rt_retain(v_3649);
VN_OWN Val vn_t13139 = rt_retain(v_3652);
rt_retain(vn_bool(rt_map_has(vn_t13138, vn_t13139)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13140 = ({
VN_OWN Val vn_t13141 = rt_retain(v_3649);
VN_OWN Val vn_t13142 = rt_retain(v_3652);
VN_OWN Val vn_t13143 = rt_int((int64_t)0LL);
rt_map_get(vn_t13141, vn_t13142, vn_t13143);
});
VN_OWN Val vn_t13144 = rt_retain(v_3651);
(rt_array_push(vn_t13140, vn_t13144), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3653 = ({
VN_OWN Val vn_t13145 = rt_retain(g_ctor_0);
rt_array_new(vn_t13145);
});
{ VN_OWN Val v_3654 = ({
VN_OWN Val vn_t13146 = rt_retain(v_3653);
VN_OWN Val vn_t13147 = rt_retain(v_3651);
(rt_array_push(vn_t13146, vn_t13147), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3655 = ({
VN_OWN Val vn_t13148 = rt_retain(v_3649);
VN_OWN Val vn_t13149 = rt_retain(v_3652);
VN_OWN Val vn_t13150 = rt_retain(v_3653);
(rt_map_set(vn_t13148, vn_t13149, vn_t13150), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13151 = rt_retain(v_3650);
VN_OWN Val vn_t13152 = rt_retain(v_3652);
(rt_array_push(vn_t13151, vn_t13152), rt_retain(g_ctor_0));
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
if (!vn_t13137) {
vn_t13137 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13137) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13135) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_636_exportCtorNamesForMode(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13158 = rt_retain(args[0]);
VN_OWN Val vn_t13159 = rt_retain(args[1]);
VN_OWN Val vn_t13160 = rt_retain(args[2]);
int vn_t13161 = 0;
if (!vn_t13161) {
VN_OWN Val v_3656 = rt_retain(vn_t13158);
VN_OWN Val v_3657 = rt_retain(vn_t13159);
VN_OWN Val v_3658 = rt_retain(vn_t13160);
vn_t13161 = 1;
{
{
VN_OWN Val vn_t13162 = rt_retain(v_3656);
int vn_t13163 = 0;
if (!vn_t13163) {
if (rt_is_adt(vn_t13162) && rt_adt_tag(vn_t13162) == 108) {
vn_t13163 = 1;
{
{
VN_OWN Val vn_t13164 = rt_retain(v_3657);
VN_OWN Val vn_t13165 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13166 = ({
VN_OWN Val vn_t13167 = rt_retain(v_3657);
rt_array_length(vn_t13167);
});
VN_OWN Val vn_t13168 = rt_retain(v_3658);
vn_result = rt_tail_make(fn_638_iterateCtorNames, 4, (Val[]){vn_t13164, vn_t13165, vn_t13166, vn_t13168});
}
goto vn_loop_done;

}


}
}
if (!vn_t13163) {
if (rt_is_adt(vn_t13162) && rt_adt_tag(vn_t13162) == 109) {
Val vn_t13175 = rt_adt_field(vn_t13162, 0);
VN_OWN Val v_3659 = rt_retain(vn_t13175);
vn_t13163 = 1;
{
{
VN_OWN Val vn_t13169 = rt_retain(v_3657);
VN_OWN Val vn_t13170 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13171 = ({
VN_OWN Val vn_t13172 = rt_retain(v_3657);
rt_array_length(vn_t13172);
});
VN_OWN Val vn_t13173 = rt_retain(v_3659);
VN_OWN Val vn_t13174 = rt_retain(v_3658);
vn_result = rt_tail_make(fn_639_iterateCtorList, 5, (Val[]){vn_t13169, vn_t13170, vn_t13171, vn_t13173, vn_t13174});
}
goto vn_loop_done;

}


}
}
if (!vn_t13163) {
if (rt_is_adt(vn_t13162) && rt_adt_tag(vn_t13162) == 107) {
vn_t13163 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t13163) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13161) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_637_dataExportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13176 = rt_retain(args[0]);
VN_OWN Val vn_t13177 = rt_retain(args[1]);
int vn_t13178 = 0;
if (!vn_t13178) {
VN_OWN Val v_3660 = rt_retain(vn_t13176);
VN_OWN Val v_3661 = rt_retain(vn_t13177);
vn_t13178 = 1;
{
{
VN_OWN Val vn_t13179 = rt_retain(v_3660);
int vn_t13180 = 0;
if (!vn_t13180) {
if (rt_is_adt(vn_t13179) && rt_adt_tag(vn_t13179) == 119) {
Val vn_t13185 = rt_adt_field(vn_t13179, 0);
Val vn_t13186 = rt_adt_field(vn_t13179, 1);
Val vn_t13187 = rt_adt_field(vn_t13179, 2);
Val vn_t13188 = rt_adt_field(vn_t13179, 3);
Val vn_t13189 = rt_adt_field(vn_t13179, 4);
Val vn_t13190 = rt_adt_field(vn_t13179, 5);
Val vn_t13191 = rt_adt_field(vn_t13179, 6);
Val vn_t13192 = rt_adt_field(vn_t13179, 7);
Val vn_t13193 = rt_adt_field(vn_t13179, 8);
VN_OWN Val v_3662 = rt_retain(vn_t13189);
VN_OWN Val v_3663 = rt_retain(vn_t13190);
vn_t13180 = 1;
{
{ VN_OWN Val v_3664 = ({
VN_OWN Val vn_t13181 = rt_retain(g_ctor_0);
rt_array_new(vn_t13181);
});
{ VN_OWN Val v_3665 = ({
VN_OWN Val vn_c = rt_retain(v_3662);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13182 = rt_retain(v_3663);
VN_OWN Val vn_t13183 = rt_retain(v_3661);
VN_OWN Val vn_t13184 = rt_retain(v_3664);
rt_call_top(fn_636_exportCtorNamesForMode, 3, (Val[]){vn_t13182, vn_t13183, vn_t13184});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_3664);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t13180) {
vn_t13180 = 1;
{
vn_result = ({
VN_OWN Val vn_t13194 = rt_retain(g_ctor_0);
rt_array_new(vn_t13194);
});
goto vn_loop_done;

}

}
if (!vn_t13180) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13178) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_638_iterateCtorNames(Val *env, Val *args) {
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
VN_OWN Val vn_t13195 = rt_retain(args[0]);
VN_OWN Val vn_t13196 = rt_retain(args[1]);
VN_OWN Val vn_t13197 = rt_retain(args[2]);
VN_OWN Val vn_t13198 = rt_retain(args[3]);
int vn_t13199 = 0;
if (!vn_t13199) {
VN_OWN Val v_3666 = rt_retain(vn_t13195);
VN_OWN Val v_3667 = rt_retain(vn_t13196);
VN_OWN Val v_3668 = rt_retain(vn_t13197);
VN_OWN Val v_3669 = rt_retain(vn_t13198);
vn_t13199 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13200 = rt_retain(v_3667);
VN_OWN Val vn_t13201 = rt_retain(v_3668);
rt_retain(vn_bool(rt_ge(vn_t13200, vn_t13201)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3670 = ({
VN_OWN Val vn_t13202 = ({
VN_OWN Val vn_t13203 = rt_retain(v_3666);
VN_OWN Val vn_t13204 = rt_retain(v_3667);
rt_array_get(vn_t13203, vn_t13204);
});
Val vn_t13205 = 0;
int vn_t13206 = 0;
if (!vn_t13206) {
if (rt_is_adt(vn_t13202) && rt_adt_tag(vn_t13202) == 113) {
Val vn_t13209 = rt_adt_field(vn_t13202, 0);
Val vn_t13210 = rt_adt_field(vn_t13202, 1);
Val vn_t13211 = rt_adt_field(vn_t13202, 2);
Val vn_t13212 = rt_adt_field(vn_t13202, 3);
Val vn_t13213 = rt_adt_field(vn_t13202, 4);
VN_OWN Val v_3671 = rt_retain(vn_t13209);
vn_t13206 = 1;
vn_t13205 = ({
VN_OWN Val vn_t13207 = rt_retain(v_3669);
VN_OWN Val vn_t13208 = rt_retain(v_3671);
(rt_array_push(vn_t13207, vn_t13208), rt_retain(g_ctor_0));
});


}
}
if (!vn_t13206) rt_match_fail();
vn_t13205;
});
Val vn_ta_0 = rt_retain(v_3666);
Val vn_ta_1 = ({
VN_OWN Val vn_t13214 = rt_retain(v_3667);
VN_OWN Val vn_t13215 = rt_int((int64_t)1LL);
rt_add(vn_t13214, vn_t13215);
});
Val vn_ta_2 = rt_retain(v_3668);
Val vn_ta_3 = rt_retain(v_3669);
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
if (!vn_t13199) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_639_iterateCtorList(Val *env, Val *args) {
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
VN_OWN Val vn_t13216 = rt_retain(args[0]);
VN_OWN Val vn_t13217 = rt_retain(args[1]);
VN_OWN Val vn_t13218 = rt_retain(args[2]);
VN_OWN Val vn_t13219 = rt_retain(args[3]);
VN_OWN Val vn_t13220 = rt_retain(args[4]);
int vn_t13221 = 0;
if (!vn_t13221) {
VN_OWN Val v_3672 = rt_retain(vn_t13216);
VN_OWN Val v_3673 = rt_retain(vn_t13217);
VN_OWN Val v_3674 = rt_retain(vn_t13218);
VN_OWN Val v_3675 = rt_retain(vn_t13219);
VN_OWN Val v_3676 = rt_retain(vn_t13220);
vn_t13221 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13222 = rt_retain(v_3673);
VN_OWN Val vn_t13223 = rt_retain(v_3674);
rt_retain(vn_bool(rt_ge(vn_t13222, vn_t13223)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3677 = ({
VN_OWN Val vn_t13224 = ({
VN_OWN Val vn_t13225 = rt_retain(v_3672);
VN_OWN Val vn_t13226 = rt_retain(v_3673);
rt_array_get(vn_t13225, vn_t13226);
});
Val vn_t13227 = 0;
int vn_t13228 = 0;
if (!vn_t13228) {
if (rt_is_adt(vn_t13224) && rt_adt_tag(vn_t13224) == 113) {
Val vn_t13229 = rt_adt_field(vn_t13224, 0);
Val vn_t13230 = rt_adt_field(vn_t13224, 1);
Val vn_t13231 = rt_adt_field(vn_t13224, 2);
Val vn_t13232 = rt_adt_field(vn_t13224, 3);
Val vn_t13233 = rt_adt_field(vn_t13224, 4);
VN_OWN Val v_3678 = rt_retain(vn_t13229);
vn_t13228 = 1;
vn_t13227 = rt_retain(v_3678);


}
}
if (!vn_t13228) rt_match_fail();
vn_t13227;
});
{ VN_OWN Val v_3679 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13234 = ({
VN_OWN Val vn_t13236 = rt_retain(v_3675);
VN_OWN Val vn_t13237 = rt_retain(v_3677);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t13236, vn_t13237});
});
VN_OWN Val vn_t13235 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13234, vn_t13235)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13238 = rt_retain(v_3676);
VN_OWN Val vn_t13239 = rt_retain(v_3677);
(rt_array_push(vn_t13238, vn_t13239), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3672);
Val vn_ta_1 = ({
VN_OWN Val vn_t13240 = rt_retain(v_3673);
VN_OWN Val vn_t13241 = rt_int((int64_t)1LL);
rt_add(vn_t13240, vn_t13241);
});
Val vn_ta_2 = rt_retain(v_3674);
Val vn_ta_3 = rt_retain(v_3675);
Val vn_ta_4 = rt_retain(v_3676);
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
if (!vn_t13221) rt_match_fail();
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
Val fn_640_makeDataParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13242 = rt_retain(args[0]);
int vn_t13243 = 0;
if (!vn_t13243) {
VN_OWN Val v_3680 = rt_retain(vn_t13242);
vn_t13243 = 1;
{
{
VN_OWN Val vn_t13244 = rt_retain(v_3680);
int vn_t13245 = 0;
if (!vn_t13245) {
if (rt_is_adt(vn_t13244) && rt_adt_tag(vn_t13244) == 119) {
Val vn_t13254 = rt_adt_field(vn_t13244, 0);
Val vn_t13255 = rt_adt_field(vn_t13244, 1);
Val vn_t13256 = rt_adt_field(vn_t13244, 2);
Val vn_t13257 = rt_adt_field(vn_t13244, 3);
Val vn_t13258 = rt_adt_field(vn_t13244, 4);
Val vn_t13259 = rt_adt_field(vn_t13244, 5);
Val vn_t13260 = rt_adt_field(vn_t13244, 6);
Val vn_t13261 = rt_adt_field(vn_t13244, 7);
Val vn_t13262 = rt_adt_field(vn_t13244, 8);
VN_OWN Val v_3681 = rt_retain(vn_t13255);
VN_OWN Val v_3682 = rt_retain(vn_t13256);
vn_t13245 = 1;
{
{ VN_OWN Val v_3683 = ({
VN_OWN Val vn_t13246 = rt_retain(v_3681);
rt_array_length(vn_t13246);
});
{ VN_OWN Val v_3684 = ({
VN_OWN Val vn_t13247 = rt_retain(v_3682);
rt_call_top(fn_175_arrowChainArity, 1, (Val[]){vn_t13247});
});
{ VN_OWN Val v_3685 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13248 = rt_retain(v_3684);
VN_OWN Val vn_t13249 = rt_retain(v_3683);
rt_retain(vn_bool(rt_gt(vn_t13248, vn_t13249)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_3684)) : (rt_retain(v_3683));
});
{ VN_OWN Val v_3686 = ({
VN_OWN Val vn_t13250 = rt_retain(v_3681);
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t13250});
});
{ VN_OWN Val v_3687 = ({
VN_OWN Val vn_t13251 = rt_retain(v_3686);
VN_OWN Val vn_t13252 = rt_retain(v_3683);
VN_OWN Val vn_t13253 = rt_retain(v_3685);
rt_call_top(fn_641_fillSyntheticParams, 3, (Val[]){vn_t13251, vn_t13252, vn_t13253});
});
vn_result = rt_retain(v_3686);
goto vn_loop_done;

}

}

}

}

}

}


}
}
if (!vn_t13245) {
vn_t13245 = 1;
{
vn_result = ({
VN_OWN Val vn_t13263 = rt_retain(g_ctor_0);
rt_array_new(vn_t13263);
});
goto vn_loop_done;

}

}
if (!vn_t13245) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13243) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_641_fillSyntheticParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13264 = rt_retain(args[0]);
VN_OWN Val vn_t13265 = rt_retain(args[1]);
VN_OWN Val vn_t13266 = rt_retain(args[2]);
int vn_t13267 = 0;
if (!vn_t13267) {
VN_OWN Val v_3688 = rt_retain(vn_t13264);
VN_OWN Val v_3689 = rt_retain(vn_t13265);
VN_OWN Val v_3690 = rt_retain(vn_t13266);
vn_t13267 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13268 = rt_retain(v_3689);
VN_OWN Val vn_t13269 = rt_retain(v_3690);
rt_retain(vn_bool(rt_ge(vn_t13268, vn_t13269)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3691 = ({
VN_OWN Val vn_t13270 = rt_retain(v_3688);
VN_OWN Val vn_t13271 = ({
VN_OWN Val vn_t13272 = rt_str_new("$", 1);
VN_OWN Val vn_t13273 = ({
VN_OWN Val vn_t13274 = rt_retain(v_3689);
rt_str_from_int(vn_t13274);
});
rt_str_concat(vn_t13272, vn_t13273);
});
(rt_array_push(vn_t13270, vn_t13271), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3688);
Val vn_ta_1 = ({
VN_OWN Val vn_t13275 = rt_retain(v_3689);
VN_OWN Val vn_t13276 = rt_int((int64_t)1LL);
rt_add(vn_t13275, vn_t13276);
});
Val vn_ta_2 = rt_retain(v_3690);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t13267) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_642_resolveDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13277 = rt_retain(args[0]);
VN_OWN Val vn_t13278 = rt_retain(args[1]);
int vn_t13279 = 0;
if (!vn_t13279) {
VN_OWN Val v_3692 = rt_retain(vn_t13277);
VN_OWN Val v_3693 = rt_retain(vn_t13278);
vn_t13279 = 1;
{
{
VN_OWN Val vn_t13280 = rt_retain(v_3693);
int vn_t13281 = 0;
if (!vn_t13281) {
if (rt_is_adt(vn_t13280) && rt_adt_tag(vn_t13280) == 119) {
Val vn_t13329 = rt_adt_field(vn_t13280, 0);
Val vn_t13330 = rt_adt_field(vn_t13280, 1);
Val vn_t13331 = rt_adt_field(vn_t13280, 2);
Val vn_t13332 = rt_adt_field(vn_t13280, 3);
Val vn_t13333 = rt_adt_field(vn_t13280, 4);
Val vn_t13334 = rt_adt_field(vn_t13280, 5);
Val vn_t13335 = rt_adt_field(vn_t13280, 6);
Val vn_t13336 = rt_adt_field(vn_t13280, 7);
Val vn_t13337 = rt_adt_field(vn_t13280, 8);
VN_OWN Val v_3694 = rt_retain(vn_t13329);
VN_OWN Val v_3695 = rt_retain(vn_t13332);
VN_OWN Val v_3696 = rt_retain(vn_t13333);
VN_OWN Val v_3697 = rt_retain(vn_t13335);
vn_t13281 = 1;
{
{ VN_OWN Val v_3698 = ({
VN_OWN Val vn_t13282 = ({
VN_OWN Val vn_t13284 = ({
VN_OWN Val vn_t13286 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13286});
});
VN_OWN Val vn_t13285 = rt_str_new(".", 1);
rt_str_concat(vn_t13284, vn_t13285);
});
VN_OWN Val vn_t13283 = rt_retain(v_3694);
rt_str_concat(vn_t13282, vn_t13283);
});
{ VN_OWN Val v_3699 = ({
VN_OWN Val vn_t13287 = rt_retain(v_3694);
VN_OWN Val vn_t13288 = ({
VN_OWN Val vn_t13289 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13289});
});
VN_OWN Val vn_t13290 = rt_retain(v_3697);
VN_OWN Val vn_t13291 = ({
VN_OWN Val vn_t13292 = rt_retain(g_ctor_0);
rt_array_new(vn_t13292);
});
VN_OWN Val vn_t13293 = ({
VN_OWN Val vn_t13294 = rt_retain(g_ctor_0);
rt_array_new(vn_t13294);
});
VN_OWN Val vn_t13295 = ({
VN_OWN Val vn_t13296 = rt_retain(v_3693);
rt_call_top(fn_640_makeDataParams, 1, (Val[]){vn_t13296});
});
VN_OWN Val vn_t13297 = rt_retain(v_3698);
VN_OWN Val vn_t13298 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13299 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13300 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13301 = ({
VN_OWN Val vn_t13302 = rt_retain(g_ctor_0);
rt_call_top(fn_629_makeTemplateBox, 1, (Val[]){vn_t13302});
});
rt_alloc_rec(11, (const uint32_t[]){62, 147, 148, 149, 130, 59, 30, 61, 60, 63, 64}, (const Val[]){vn_t13287, vn_t13288, vn_t13290, vn_t13291, vn_t13293, vn_t13295, vn_t13297, vn_t13298, vn_t13299, vn_t13300, vn_t13301});
});
{ VN_OWN Val v_3700 = ({
VN_OWN Val vn_t13303 = rt_retain(v_3695);
rt_array_length(vn_t13303);
});
{ VN_OWN Val v_3701 = ({
VN_OWN Val vn_t13304 = rt_retain(v_3692);
VN_OWN Val vn_t13305 = rt_retain(v_3699);
VN_OWN Val vn_t13306 = rt_retain(v_3695);
VN_OWN Val vn_t13307 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13308 = rt_retain(v_3700);
rt_call_top(fn_643_resolveDataCtors, 5, (Val[]){vn_t13304, vn_t13305, vn_t13306, vn_t13307, vn_t13308});
});
{ VN_OWN Val v_3702 = ({
VN_OWN Val vn_t13309 = rt_retain(v_3693);
VN_OWN Val vn_t13310 = rt_retain(v_3695);
rt_call_top(fn_637_dataExportCtorNames, 2, (Val[]){vn_t13309, vn_t13310});
});
{ VN_OWN Val v_3703 = ({
VN_OWN Val vn_c = rt_retain(v_3696);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3704 = ({
VN_OWN Val vn_t13311 = rt_retain(v_3692);
VN_OWN Val vn_t13312 = rt_retain(v_3694);
VN_OWN Val vn_t13313 = rt_retain(v_3702);
rt_call_top(fn_644_exportCtorNames, 3, (Val[]){vn_t13311, vn_t13312, vn_t13313});
});
({
VN_OWN Val vn_t13314 = rt_retain(v_3692);
VN_OWN Val vn_t13315 = rt_retain(v_3694);
VN_OWN Val vn_t13316 = ({
VN_OWN Val vn_t13317 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13318 = rt_retain(v_3699);
VN_OWN Val vn_t13319 = rt_retain(v_3694);
VN_OWN Val vn_t13320 = rt_retain(v_3702);
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13317, vn_t13318, vn_t13319, vn_t13320});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13314, vn_t13315, vn_t13316});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3705 = ({
VN_OWN Val vn_t13321 = ({
VN_OWN Val vn_t13322 = rt_retain(v_3692);
rt_retain(rt_rec_get(vn_t13322, 65));
});
VN_OWN Val vn_t13323 = rt_retain(v_3694);
VN_OWN Val vn_t13324 = rt_retain(v_3699);
(rt_map_set(vn_t13321, vn_t13323, vn_t13324), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3706 = ({
VN_OWN Val vn_t13325 = ({
VN_OWN Val vn_t13326 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t13326});
});
VN_OWN Val vn_t13327 = rt_retain(v_3694);
VN_OWN Val vn_t13328 = rt_retain(v_3699);
(rt_map_set(vn_t13325, vn_t13327, vn_t13328), rt_retain(g_ctor_0));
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
if (!vn_t13281) {
vn_t13281 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13281) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13279) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_643_resolveDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t13338 = rt_retain(args[0]);
VN_OWN Val vn_t13339 = rt_retain(args[1]);
VN_OWN Val vn_t13340 = rt_retain(args[2]);
VN_OWN Val vn_t13341 = rt_retain(args[3]);
VN_OWN Val vn_t13342 = rt_retain(args[4]);
int vn_t13343 = 0;
if (!vn_t13343) {
VN_OWN Val v_3707 = rt_retain(vn_t13338);
VN_OWN Val v_3708 = rt_retain(vn_t13339);
VN_OWN Val v_3709 = rt_retain(vn_t13340);
VN_OWN Val v_3710 = rt_retain(vn_t13341);
VN_OWN Val v_3711 = rt_retain(vn_t13342);
vn_t13343 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13344 = rt_retain(v_3710);
VN_OWN Val vn_t13345 = rt_retain(v_3711);
rt_retain(vn_bool(rt_ge(vn_t13344, vn_t13345)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13346 = ({
VN_OWN Val vn_t13348 = rt_retain(v_3709);
VN_OWN Val vn_t13349 = rt_retain(v_3710);
rt_array_get(vn_t13348, vn_t13349);
});
int vn_t13347 = 0;
if (!vn_t13347) {
if (rt_is_adt(vn_t13346) && rt_adt_tag(vn_t13346) == 113) {
Val vn_t13384 = rt_adt_field(vn_t13346, 0);
Val vn_t13385 = rt_adt_field(vn_t13346, 1);
Val vn_t13386 = rt_adt_field(vn_t13346, 2);
Val vn_t13387 = rt_adt_field(vn_t13346, 3);
Val vn_t13388 = rt_adt_field(vn_t13346, 4);
VN_OWN Val v_3712 = rt_retain(vn_t13384);
VN_OWN Val v_3713 = rt_retain(vn_t13385);
VN_OWN Val v_3714 = rt_retain(vn_t13388);
vn_t13347 = 1;
{
{ VN_OWN Val v_3715 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13350 = ({
VN_OWN Val vn_t13351 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t13351, 66));
});
VN_OWN Val vn_t13352 = rt_retain(v_3712);
rt_retain(vn_bool(rt_map_has(vn_t13350, vn_t13352)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13353 = ({
VN_OWN Val vn_t13354 = ({
VN_OWN Val vn_t13356 = rt_str_new("duplicate constructor '", 23);
VN_OWN Val vn_t13357 = rt_retain(v_3712);
rt_str_concat(vn_t13356, vn_t13357);
});
VN_OWN Val vn_t13355 = rt_str_new("'", 1);
rt_str_concat(vn_t13354, vn_t13355);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t13353});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3716 = ({
VN_OWN Val vn_t13358 = rt_retain(g_ctor_0);
rt_call_top(fn_161_freshCtorId, 1, (Val[]){vn_t13358});
});
{ VN_OWN Val v_3717 = ({
VN_OWN Val vn_t13359 = rt_retain(v_3716);
VN_OWN Val vn_t13360 = rt_retain(v_3712);
VN_OWN Val vn_t13361 = ({
VN_OWN Val vn_t13362 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13362});
});
VN_OWN Val vn_t13363 = rt_retain(v_3713);
VN_OWN Val vn_t13364 = ({
VN_OWN Val vn_t13365 = rt_retain(v_3708);
rt_retain(rt_rec_get(vn_t13365, 30));
});
VN_OWN Val vn_t13366 = rt_retain(v_3714);
VN_OWN Val vn_t13367 = ({
VN_OWN Val vn_t13368 = rt_retain(g_ctor_0);
rt_array_new(vn_t13368);
});
rt_alloc_rec(7, (const uint32_t[]){28, 27, 29, 56, 150, 129, 51}, (const Val[]){vn_t13359, vn_t13360, vn_t13361, vn_t13363, vn_t13364, vn_t13366, vn_t13367});
});
{ VN_OWN Val v_3718 = ({
VN_OWN Val vn_t13369 = ({
VN_OWN Val vn_t13370 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t13370, 66));
});
VN_OWN Val vn_t13371 = rt_retain(v_3712);
VN_OWN Val vn_t13372 = rt_retain(v_3717);
(rt_map_set(vn_t13369, vn_t13371, vn_t13372), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3719 = ({
VN_OWN Val vn_t13373 = ({
VN_OWN Val vn_t13374 = rt_retain(g_ctor_0);
rt_call_top(fn_178_rScopeC, 1, (Val[]){vn_t13374});
});
VN_OWN Val vn_t13375 = rt_retain(v_3712);
VN_OWN Val vn_t13376 = rt_retain(v_3717);
(rt_map_set(vn_t13373, vn_t13375, vn_t13376), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3720 = ({
VN_OWN Val vn_t13377 = get_3_gCtors();
VN_OWN Val vn_t13378 = rt_retain(v_3717);
(rt_array_push(vn_t13377, vn_t13378), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3721 = ({
VN_OWN Val vn_t13379 = ({
VN_OWN Val vn_t13380 = rt_retain(v_3708);
rt_retain(rt_rec_get(vn_t13380, 149));
});
VN_OWN Val vn_t13381 = rt_retain(v_3712);
(rt_array_push(vn_t13379, vn_t13381), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3707);
Val vn_ta_1 = rt_retain(v_3708);
Val vn_ta_2 = rt_retain(v_3709);
Val vn_ta_3 = ({
VN_OWN Val vn_t13382 = rt_retain(v_3710);
VN_OWN Val vn_t13383 = rt_int((int64_t)1LL);
rt_add(vn_t13382, vn_t13383);
});
Val vn_ta_4 = rt_retain(v_3711);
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
if (!vn_t13347) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13343) rt_match_fail();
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
Val fn_644_exportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13389 = rt_retain(args[0]);
VN_OWN Val vn_t13390 = rt_retain(args[1]);
VN_OWN Val vn_t13391 = rt_retain(args[2]);
int vn_t13392 = 0;
if (!vn_t13392) {
VN_OWN Val v_3722 = rt_retain(vn_t13389);
VN_OWN Val v_3723 = rt_retain(vn_t13390);
VN_OWN Val v_3724 = rt_retain(vn_t13391);
vn_t13392 = 1;
{
{ VN_OWN Val v_3725 = ({
VN_OWN Val vn_t13393 = rt_retain(v_3722);
VN_OWN Val vn_t13394 = rt_retain(v_3723);
VN_OWN Val vn_t13395 = rt_retain(v_3724);
VN_OWN Val vn_t13396 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13397 = ({
VN_OWN Val vn_t13398 = rt_retain(v_3724);
rt_array_length(vn_t13398);
});
rt_call_top(fn_645_exportCtorNamesGo, 5, (Val[]){vn_t13393, vn_t13394, vn_t13395, vn_t13396, vn_t13397});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t13392) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_645_exportCtorNamesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t13399 = rt_retain(args[0]);
VN_OWN Val vn_t13400 = rt_retain(args[1]);
VN_OWN Val vn_t13401 = rt_retain(args[2]);
VN_OWN Val vn_t13402 = rt_retain(args[3]);
VN_OWN Val vn_t13403 = rt_retain(args[4]);
int vn_t13404 = 0;
if (!vn_t13404) {
VN_OWN Val v_3726 = rt_retain(vn_t13399);
VN_OWN Val v_3727 = rt_retain(vn_t13400);
VN_OWN Val v_3728 = rt_retain(vn_t13401);
VN_OWN Val v_3729 = rt_retain(vn_t13402);
VN_OWN Val v_3730 = rt_retain(vn_t13403);
vn_t13404 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13405 = rt_retain(v_3729);
VN_OWN Val vn_t13406 = rt_retain(v_3730);
rt_retain(vn_bool(rt_ge(vn_t13405, vn_t13406)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3731 = ({
VN_OWN Val vn_t13407 = rt_retain(v_3728);
VN_OWN Val vn_t13408 = rt_retain(v_3729);
rt_array_get(vn_t13407, vn_t13408);
});
{ VN_OWN Val v_3732 = ({
VN_OWN Val vn_t13409 = ({
VN_OWN Val vn_t13410 = rt_retain(v_3726);
rt_retain(rt_rec_get(vn_t13410, 66));
});
VN_OWN Val vn_t13411 = rt_retain(v_3731);
VN_OWN Val vn_t13412 = rt_int((int64_t)0LL);
rt_map_get(vn_t13409, vn_t13411, vn_t13412);
});
{ VN_OWN Val v_3733 = ({
VN_OWN Val vn_t13413 = rt_retain(v_3726);
VN_OWN Val vn_t13414 = rt_retain(v_3731);
VN_OWN Val vn_t13415 = ({
VN_OWN Val vn_t13416 = rt_retain(g_ctor_41);
VN_OWN Val vn_t13417 = rt_retain(v_3732);
VN_OWN Val vn_t13418 = rt_retain(v_3727);
VN_OWN Val vn_t13419 = ({
VN_OWN Val vn_t13420 = rt_retain(g_ctor_0);
rt_array_new(vn_t13420);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13416, vn_t13417, vn_t13418, vn_t13419});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13413, vn_t13414, vn_t13415});
});
Val vn_ta_0 = rt_retain(v_3726);
Val vn_ta_1 = rt_retain(v_3727);
Val vn_ta_2 = rt_retain(v_3728);
Val vn_ta_3 = ({
VN_OWN Val vn_t13421 = rt_retain(v_3729);
VN_OWN Val vn_t13422 = rt_int((int64_t)1LL);
rt_add(vn_t13421, vn_t13422);
});
Val vn_ta_4 = rt_retain(v_3730);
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
if (!vn_t13404) rt_match_fail();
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
Val fn_646_resolveTypeAliasDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13423 = rt_retain(args[0]);
VN_OWN Val vn_t13424 = rt_retain(args[1]);
int vn_t13425 = 0;
if (!vn_t13425) {
VN_OWN Val v_3734 = rt_retain(vn_t13423);
VN_OWN Val v_3735 = rt_retain(vn_t13424);
vn_t13425 = 1;
{
{
VN_OWN Val vn_t13426 = rt_retain(v_3735);
int vn_t13427 = 0;
if (!vn_t13427) {
if (rt_is_adt(vn_t13426) && rt_adt_tag(vn_t13426) == 127) {
Val vn_t13464 = rt_adt_field(vn_t13426, 0);
Val vn_t13465 = rt_adt_field(vn_t13426, 1);
Val vn_t13466 = rt_adt_field(vn_t13426, 2);
Val vn_t13467 = rt_adt_field(vn_t13426, 3);
Val vn_t13468 = rt_adt_field(vn_t13426, 4);
VN_OWN Val v_3736 = rt_retain(vn_t13464);
VN_OWN Val v_3737 = rt_retain(vn_t13465);
VN_OWN Val v_3738 = rt_retain(vn_t13466);
VN_OWN Val v_3739 = rt_retain(vn_t13467);
vn_t13427 = 1;
{
{ VN_OWN Val v_3740 = ({
VN_OWN Val vn_t13428 = ({
VN_OWN Val vn_t13430 = ({
VN_OWN Val vn_t13432 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13432});
});
VN_OWN Val vn_t13431 = rt_str_new(".", 1);
rt_str_concat(vn_t13430, vn_t13431);
});
VN_OWN Val vn_t13429 = rt_retain(v_3736);
rt_str_concat(vn_t13428, vn_t13429);
});
{ VN_OWN Val v_3741 = ({
VN_OWN Val vn_t13433 = rt_retain(v_3736);
VN_OWN Val vn_t13434 = ({
VN_OWN Val vn_t13435 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13435});
});
VN_OWN Val vn_t13436 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13437 = ({
VN_OWN Val vn_t13438 = rt_retain(g_ctor_0);
rt_array_new(vn_t13438);
});
VN_OWN Val vn_t13439 = ({
VN_OWN Val vn_t13440 = rt_retain(g_ctor_0);
rt_array_new(vn_t13440);
});
VN_OWN Val vn_t13441 = rt_retain(v_3737);
VN_OWN Val vn_t13442 = rt_retain(v_3740);
VN_OWN Val vn_t13443 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13444 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13445 = rt_retain(v_3738);
VN_OWN Val vn_t13446 = ({
VN_OWN Val vn_t13447 = rt_retain(g_ctor_0);
rt_call_top(fn_629_makeTemplateBox, 1, (Val[]){vn_t13447});
});
rt_alloc_rec(11, (const uint32_t[]){62, 147, 148, 149, 130, 59, 30, 61, 60, 63, 64}, (const Val[]){vn_t13433, vn_t13434, vn_t13436, vn_t13437, vn_t13439, vn_t13441, vn_t13442, vn_t13443, vn_t13444, vn_t13445, vn_t13446});
});
{ VN_OWN Val v_3742 = ({
VN_OWN Val vn_t13448 = ({
VN_OWN Val vn_t13449 = rt_retain(v_3734);
rt_retain(rt_rec_get(vn_t13449, 65));
});
VN_OWN Val vn_t13450 = rt_retain(v_3736);
VN_OWN Val vn_t13451 = rt_retain(v_3741);
(rt_map_set(vn_t13448, vn_t13450, vn_t13451), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3743 = ({
VN_OWN Val vn_t13452 = ({
VN_OWN Val vn_t13453 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t13453});
});
VN_OWN Val vn_t13454 = rt_retain(v_3736);
VN_OWN Val vn_t13455 = rt_retain(v_3741);
(rt_map_set(vn_t13452, vn_t13454, vn_t13455), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3744 = ({
VN_OWN Val vn_c = rt_retain(v_3739);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13456 = rt_retain(v_3734);
VN_OWN Val vn_t13457 = rt_retain(v_3736);
VN_OWN Val vn_t13458 = ({
VN_OWN Val vn_t13459 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13460 = rt_retain(v_3741);
VN_OWN Val vn_t13461 = rt_retain(v_3736);
VN_OWN Val vn_t13462 = ({
VN_OWN Val vn_t13463 = rt_retain(g_ctor_0);
rt_array_new(vn_t13463);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13459, vn_t13460, vn_t13461, vn_t13462});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13456, vn_t13457, vn_t13458});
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
if (!vn_t13427) {
vn_t13427 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13427) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13425) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_647_resolveRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13469 = rt_retain(args[0]);
VN_OWN Val vn_t13470 = rt_retain(args[1]);
int vn_t13471 = 0;
if (!vn_t13471) {
VN_OWN Val v_3745 = rt_retain(vn_t13469);
VN_OWN Val v_3746 = rt_retain(vn_t13470);
vn_t13471 = 1;
{
{
VN_OWN Val vn_t13472 = rt_retain(v_3746);
int vn_t13473 = 0;
if (!vn_t13473) {
if (rt_is_adt(vn_t13472) && rt_adt_tag(vn_t13472) == 120) {
Val vn_t13515 = rt_adt_field(vn_t13472, 0);
Val vn_t13516 = rt_adt_field(vn_t13472, 1);
Val vn_t13517 = rt_adt_field(vn_t13472, 2);
Val vn_t13518 = rt_adt_field(vn_t13472, 3);
Val vn_t13519 = rt_adt_field(vn_t13472, 4);
VN_OWN Val v_3747 = rt_retain(vn_t13515);
VN_OWN Val v_3748 = rt_retain(vn_t13516);
VN_OWN Val v_3749 = rt_retain(vn_t13517);
VN_OWN Val v_3750 = rt_retain(vn_t13518);
vn_t13473 = 1;
{
{ VN_OWN Val v_3751 = ({
VN_OWN Val vn_t13474 = ({
VN_OWN Val vn_t13476 = ({
VN_OWN Val vn_t13478 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13478});
});
VN_OWN Val vn_t13477 = rt_str_new(".", 1);
rt_str_concat(vn_t13476, vn_t13477);
});
VN_OWN Val vn_t13475 = rt_retain(v_3747);
rt_str_concat(vn_t13474, vn_t13475);
});
{ VN_OWN Val v_3752 = ({
VN_OWN Val vn_t13479 = rt_retain(v_3747);
VN_OWN Val vn_t13480 = ({
VN_OWN Val vn_t13481 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13481});
});
VN_OWN Val vn_t13482 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13483 = ({
VN_OWN Val vn_t13484 = rt_retain(g_ctor_0);
rt_array_new(vn_t13484);
});
VN_OWN Val vn_t13485 = ({
VN_OWN Val vn_t13486 = rt_retain(g_ctor_0);
rt_array_new(vn_t13486);
});
VN_OWN Val vn_t13487 = rt_retain(v_3748);
VN_OWN Val vn_t13488 = rt_retain(v_3751);
VN_OWN Val vn_t13489 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13490 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13492 = ({
VN_OWN Val vn_t13493 = rt_retain(g_ctor_0);
rt_call_top(fn_629_makeTemplateBox, 1, (Val[]){vn_t13493});
});
rt_alloc_rec(11, (const uint32_t[]){62, 147, 148, 149, 130, 59, 30, 61, 60, 63, 64}, (const Val[]){vn_t13479, vn_t13480, vn_t13482, vn_t13483, vn_t13485, vn_t13487, vn_t13488, vn_t13489, vn_t13490, vn_t13491, vn_t13492});
});
{ VN_OWN Val v_3753 = ({
VN_OWN Val vn_t13494 = rt_retain(v_3752);
VN_OWN Val vn_t13495 = rt_retain(v_3749);
VN_OWN Val vn_t13496 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13497 = ({
VN_OWN Val vn_t13498 = rt_retain(v_3749);
rt_array_length(vn_t13498);
});
rt_call_top(fn_648_resolveRecordDeclFields, 4, (Val[]){vn_t13494, vn_t13495, vn_t13496, vn_t13497});
});
{ VN_OWN Val v_3754 = ({
VN_OWN Val vn_t13499 = ({
VN_OWN Val vn_t13500 = rt_retain(v_3745);
rt_retain(rt_rec_get(vn_t13500, 65));
});
VN_OWN Val vn_t13501 = rt_retain(v_3747);
VN_OWN Val vn_t13502 = rt_retain(v_3752);
(rt_map_set(vn_t13499, vn_t13501, vn_t13502), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3755 = ({
VN_OWN Val vn_t13503 = ({
VN_OWN Val vn_t13504 = rt_retain(g_ctor_0);
rt_call_top(fn_179_rScopeT, 1, (Val[]){vn_t13504});
});
VN_OWN Val vn_t13505 = rt_retain(v_3747);
VN_OWN Val vn_t13506 = rt_retain(v_3752);
(rt_map_set(vn_t13503, vn_t13505, vn_t13506), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3756 = ({
VN_OWN Val vn_c = rt_retain(v_3750);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13507 = rt_retain(v_3745);
VN_OWN Val vn_t13508 = rt_retain(v_3747);
VN_OWN Val vn_t13509 = ({
VN_OWN Val vn_t13510 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13511 = rt_retain(v_3752);
VN_OWN Val vn_t13512 = rt_retain(v_3747);
VN_OWN Val vn_t13513 = ({
VN_OWN Val vn_t13514 = rt_retain(g_ctor_0);
rt_array_new(vn_t13514);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13510, vn_t13511, vn_t13512, vn_t13513});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13507, vn_t13508, vn_t13509});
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
if (!vn_t13473) {
vn_t13473 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13473) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13471) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_648_resolveRecordDeclFields(Val *env, Val *args) {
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
VN_OWN Val vn_t13520 = rt_retain(args[0]);
VN_OWN Val vn_t13521 = rt_retain(args[1]);
VN_OWN Val vn_t13522 = rt_retain(args[2]);
VN_OWN Val vn_t13523 = rt_retain(args[3]);
int vn_t13524 = 0;
if (!vn_t13524) {
VN_OWN Val v_3757 = rt_retain(vn_t13520);
VN_OWN Val v_3758 = rt_retain(vn_t13521);
VN_OWN Val v_3759 = rt_retain(vn_t13522);
VN_OWN Val v_3760 = rt_retain(vn_t13523);
vn_t13524 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13525 = rt_retain(v_3759);
VN_OWN Val vn_t13526 = rt_retain(v_3760);
rt_retain(vn_bool(rt_ge(vn_t13525, vn_t13526)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3761 = ({
VN_OWN Val vn_t13527 = ({
VN_OWN Val vn_t13528 = rt_retain(v_3758);
VN_OWN Val vn_t13529 = rt_retain(v_3759);
rt_array_get(vn_t13528, vn_t13529);
});
Val vn_t13530 = 0;
int vn_t13531 = 0;
if (!vn_t13531) {
if (rt_is_adt(vn_t13527) && rt_adt_tag(vn_t13527) == 114) {
Val vn_t13535 = rt_adt_field(vn_t13527, 0);
Val vn_t13536 = rt_adt_field(vn_t13527, 1);
Val vn_t13537 = rt_adt_field(vn_t13527, 2);
VN_OWN Val v_3762 = rt_retain(vn_t13535);
vn_t13531 = 1;
vn_t13530 = ({
VN_OWN Val vn_t13532 = ({
VN_OWN Val vn_t13533 = rt_retain(v_3757);
rt_retain(rt_rec_get(vn_t13533, 130));
});
VN_OWN Val vn_t13534 = rt_retain(v_3762);
(rt_array_push(vn_t13532, vn_t13534), rt_retain(g_ctor_0));
});


}
}
if (!vn_t13531) rt_match_fail();
vn_t13530;
});
Val vn_ta_0 = rt_retain(v_3757);
Val vn_ta_1 = rt_retain(v_3758);
Val vn_ta_2 = ({
VN_OWN Val vn_t13538 = rt_retain(v_3759);
VN_OWN Val vn_t13539 = rt_int((int64_t)1LL);
rt_add(vn_t13538, vn_t13539);
});
Val vn_ta_3 = rt_retain(v_3760);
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
if (!vn_t13524) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_649_declareEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13540 = rt_retain(args[0]);
VN_OWN Val vn_t13541 = rt_retain(args[1]);
int vn_t13542 = 0;
if (!vn_t13542) {
VN_OWN Val v_3763 = rt_retain(vn_t13540);
VN_OWN Val v_3764 = rt_retain(vn_t13541);
vn_t13542 = 1;
{
{
VN_OWN Val vn_t13543 = rt_retain(v_3764);
int vn_t13544 = 0;
if (!vn_t13544) {
if (rt_is_adt(vn_t13543) && rt_adt_tag(vn_t13543) == 123) {
Val vn_t13579 = rt_adt_field(vn_t13543, 0);
Val vn_t13580 = rt_adt_field(vn_t13543, 1);
Val vn_t13581 = rt_adt_field(vn_t13543, 2);
Val vn_t13582 = rt_adt_field(vn_t13543, 3);
Val vn_t13583 = rt_adt_field(vn_t13543, 4);
Val vn_t13584 = rt_adt_field(vn_t13543, 5);
VN_OWN Val v_3765 = rt_retain(vn_t13579);
VN_OWN Val v_3766 = rt_retain(vn_t13580);
VN_OWN Val v_3767 = rt_retain(vn_t13581);
VN_OWN Val v_3768 = rt_retain(vn_t13582);
vn_t13544 = 1;
{
{ VN_OWN Val v_3769 = ({
VN_OWN Val vn_t13545 = rt_retain(v_3765);
VN_OWN Val vn_t13546 = rt_retain(v_3765);
VN_OWN Val vn_t13547 = rt_retain(v_3766);
VN_OWN Val vn_t13548 = ({
VN_OWN Val vn_t13549 = rt_retain(g_ctor_0);
rt_array_new(vn_t13549);
});
rt_alloc_rec(4, (const uint32_t[]){107, 98, 68, 108}, (const Val[]){vn_t13545, vn_t13546, vn_t13547, vn_t13548});
});
{ VN_OWN Val v_3770 = ({
VN_OWN Val vn_t13550 = rt_retain(v_3769);
VN_OWN Val vn_t13551 = rt_retain(v_3763);
VN_OWN Val vn_t13552 = rt_retain(v_3767);
VN_OWN Val vn_t13553 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13554 = ({
VN_OWN Val vn_t13555 = rt_retain(v_3767);
rt_array_length(vn_t13555);
});
rt_call_top(fn_651_declareEffectOps, 5, (Val[]){vn_t13550, vn_t13551, vn_t13552, vn_t13553, vn_t13554});
});
{ VN_OWN Val v_3771 = ({
VN_OWN Val vn_t13556 = ({
VN_OWN Val vn_t13557 = rt_retain(v_3763);
rt_retain(rt_rec_get(vn_t13557, 67));
});
VN_OWN Val vn_t13558 = rt_retain(v_3765);
VN_OWN Val vn_t13559 = rt_retain(v_3769);
(rt_map_set(vn_t13556, vn_t13558, vn_t13559), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3772 = ({
VN_OWN Val vn_t13560 = ({
VN_OWN Val vn_t13561 = rt_retain(g_ctor_0);
rt_call_top(fn_184_rScopeEff, 1, (Val[]){vn_t13561});
});
VN_OWN Val vn_t13562 = rt_retain(v_3765);
VN_OWN Val vn_t13563 = rt_retain(v_3769);
(rt_map_set(vn_t13560, vn_t13562, vn_t13563), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3773 = ({
VN_OWN Val vn_c = rt_retain(v_3768);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3774 = ({
VN_OWN Val vn_t13564 = rt_retain(v_3763);
VN_OWN Val vn_t13565 = rt_retain(v_3765);
VN_OWN Val vn_t13566 = ({
VN_OWN Val vn_t13567 = rt_retain(g_ctor_43);
VN_OWN Val vn_t13568 = rt_retain(v_3769);
VN_OWN Val vn_t13569 = rt_str_new("", 0);
VN_OWN Val vn_t13570 = ({
VN_OWN Val vn_t13571 = rt_retain(g_ctor_0);
rt_array_new(vn_t13571);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13567, vn_t13568, vn_t13569, vn_t13570});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13564, vn_t13565, vn_t13566});
});
({
VN_OWN Val vn_t13572 = rt_retain(v_3763);
VN_OWN Val vn_t13573 = ({
VN_OWN Val vn_t13574 = rt_retain(v_3769);
rt_retain(rt_rec_get(vn_t13574, 108));
});
VN_OWN Val vn_t13575 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13576 = ({
VN_OWN Val vn_t13577 = ({
VN_OWN Val vn_t13578 = rt_retain(v_3769);
rt_retain(rt_rec_get(vn_t13578, 108));
});
rt_array_length(vn_t13577);
});
rt_call_top(fn_650_exportEffectOps, 4, (Val[]){vn_t13572, vn_t13573, vn_t13575, vn_t13576});
});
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
if (!vn_t13544) {
vn_t13544 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13544) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13542) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_650_exportEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13585 = rt_retain(args[0]);
VN_OWN Val vn_t13586 = rt_retain(args[1]);
VN_OWN Val vn_t13587 = rt_retain(args[2]);
VN_OWN Val vn_t13588 = rt_retain(args[3]);
int vn_t13589 = 0;
if (!vn_t13589) {
VN_OWN Val v_3775 = rt_retain(vn_t13585);
VN_OWN Val v_3776 = rt_retain(vn_t13586);
VN_OWN Val v_3777 = rt_retain(vn_t13587);
VN_OWN Val v_3778 = rt_retain(vn_t13588);
vn_t13589 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13590 = rt_retain(v_3777);
VN_OWN Val vn_t13591 = rt_retain(v_3778);
rt_retain(vn_bool(rt_ge(vn_t13590, vn_t13591)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3779 = ({
VN_OWN Val vn_t13592 = rt_retain(v_3776);
VN_OWN Val vn_t13593 = rt_retain(v_3777);
rt_array_get(vn_t13592, vn_t13593);
});
{ VN_OWN Val v_3780 = ({
VN_OWN Val vn_t13594 = rt_retain(v_3775);
VN_OWN Val vn_t13595 = ({
VN_OWN Val vn_t13596 = rt_retain(v_3779);
rt_retain(rt_rec_get(vn_t13596, 80));
});
VN_OWN Val vn_t13597 = ({
VN_OWN Val vn_t13598 = rt_retain(g_ctor_44);
VN_OWN Val vn_t13599 = rt_retain(v_3779);
VN_OWN Val vn_t13600 = rt_str_new("", 0);
VN_OWN Val vn_t13601 = ({
VN_OWN Val vn_t13602 = rt_retain(g_ctor_0);
rt_array_new(vn_t13602);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13598, vn_t13599, vn_t13600, vn_t13601});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13594, vn_t13595, vn_t13597});
});
Val vn_ta_0 = rt_retain(v_3775);
Val vn_ta_1 = rt_retain(v_3776);
Val vn_ta_2 = ({
VN_OWN Val vn_t13603 = rt_retain(v_3777);
VN_OWN Val vn_t13604 = rt_int((int64_t)1LL);
rt_add(vn_t13603, vn_t13604);
});
Val vn_ta_3 = rt_retain(v_3778);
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
if (!vn_t13589) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_651_declareEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13605 = rt_retain(args[0]);
VN_OWN Val vn_t13606 = rt_retain(args[1]);
VN_OWN Val vn_t13607 = rt_retain(args[2]);
VN_OWN Val vn_t13608 = rt_retain(args[3]);
VN_OWN Val vn_t13609 = rt_retain(args[4]);
int vn_t13610 = 0;
if (!vn_t13610) {
VN_OWN Val v_3781 = rt_retain(vn_t13605);
VN_OWN Val v_3782 = rt_retain(vn_t13606);
VN_OWN Val v_3783 = rt_retain(vn_t13607);
VN_OWN Val v_3784 = rt_retain(vn_t13608);
VN_OWN Val v_3785 = rt_retain(vn_t13609);
vn_t13610 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13611 = rt_retain(v_3784);
VN_OWN Val vn_t13612 = rt_retain(v_3785);
rt_retain(vn_bool(rt_ge(vn_t13611, vn_t13612)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13613 = ({
VN_OWN Val vn_t13615 = rt_retain(v_3783);
VN_OWN Val vn_t13616 = rt_retain(v_3784);
rt_array_get(vn_t13615, vn_t13616);
});
int vn_t13614 = 0;
if (!vn_t13614) {
if (rt_is_adt(vn_t13613) && rt_adt_tag(vn_t13613) == 115) {
Val vn_t13650 = rt_adt_field(vn_t13613, 0);
Val vn_t13651 = rt_adt_field(vn_t13613, 1);
Val vn_t13652 = rt_adt_field(vn_t13613, 2);
Val vn_t13653 = rt_adt_field(vn_t13613, 3);
Val vn_t13654 = rt_adt_field(vn_t13613, 4);
VN_OWN Val v_3786 = rt_retain(vn_t13650);
VN_OWN Val v_3787 = rt_retain(vn_t13651);
VN_OWN Val v_3788 = rt_retain(vn_t13653);
vn_t13614 = 1;
{
{ VN_OWN Val v_3789 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13617 = ({
VN_OWN Val vn_t13618 = rt_retain(v_3782);
rt_retain(rt_rec_get(vn_t13618, 69));
});
VN_OWN Val vn_t13619 = rt_retain(v_3786);
rt_retain(vn_bool(rt_map_has(vn_t13617, vn_t13619)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13620 = ({
VN_OWN Val vn_t13621 = ({
VN_OWN Val vn_t13623 = rt_str_new("duplicate effect operation '", 28);
VN_OWN Val vn_t13624 = rt_retain(v_3786);
rt_str_concat(vn_t13623, vn_t13624);
});
VN_OWN Val vn_t13622 = rt_str_new("'", 1);
rt_str_concat(vn_t13621, vn_t13622);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t13620});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3790 = ({
VN_OWN Val vn_t13625 = get_4_gOps();
rt_array_length(vn_t13625);
});
{ VN_OWN Val v_3791 = ({
VN_OWN Val vn_t13626 = rt_retain(v_3790);
VN_OWN Val vn_t13627 = rt_retain(v_3786);
VN_OWN Val vn_t13628 = ({
VN_OWN Val vn_t13629 = rt_retain(v_3781);
rt_call_top(fn_652_declEffectName, 1, (Val[]){vn_t13629});
});
VN_OWN Val vn_t13630 = rt_retain(v_3787);
VN_OWN Val vn_t13631 = rt_retain(v_3788);
VN_OWN Val vn_t13632 = rt_retain(v_3781);
VN_OWN Val vn_t13633 = ({
VN_OWN Val vn_t13634 = rt_retain(g_ctor_0);
rt_array_new(vn_t13634);
});
rt_alloc_rec(7, (const uint32_t[]){151, 80, 92, 136, 137, 97, 70}, (const Val[]){vn_t13626, vn_t13627, vn_t13628, vn_t13630, vn_t13631, vn_t13632, vn_t13633});
});
{ VN_OWN Val v_3792 = ({
VN_OWN Val vn_t13635 = get_4_gOps();
VN_OWN Val vn_t13636 = rt_retain(v_3791);
(rt_array_push(vn_t13635, vn_t13636), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3793 = ({
VN_OWN Val vn_t13637 = ({
VN_OWN Val vn_t13638 = rt_retain(v_3782);
rt_retain(rt_rec_get(vn_t13638, 69));
});
VN_OWN Val vn_t13639 = rt_retain(v_3786);
VN_OWN Val vn_t13640 = rt_retain(v_3791);
(rt_map_set(vn_t13637, vn_t13639, vn_t13640), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3794 = ({
VN_OWN Val vn_t13641 = ({
VN_OWN Val vn_t13642 = rt_retain(g_ctor_0);
rt_call_top(fn_183_rScopeOps, 1, (Val[]){vn_t13642});
});
VN_OWN Val vn_t13643 = rt_retain(v_3786);
VN_OWN Val vn_t13644 = rt_retain(v_3791);
(rt_map_set(vn_t13641, vn_t13643, vn_t13644), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3795 = ({
VN_OWN Val vn_t13645 = ({
VN_OWN Val vn_t13646 = rt_retain(v_3781);
rt_retain(rt_rec_get(vn_t13646, 108));
});
VN_OWN Val vn_t13647 = rt_retain(v_3791);
(rt_array_push(vn_t13645, vn_t13647), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3781);
Val vn_ta_1 = rt_retain(v_3782);
Val vn_ta_2 = rt_retain(v_3783);
Val vn_ta_3 = ({
VN_OWN Val vn_t13648 = rt_retain(v_3784);
VN_OWN Val vn_t13649 = rt_int((int64_t)1LL);
rt_add(vn_t13648, vn_t13649);
});
Val vn_ta_4 = rt_retain(v_3785);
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
if (!vn_t13614) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13610) rt_match_fail();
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
Val fn_652_declEffectName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13655 = rt_retain(args[0]);
int vn_t13656 = 0;
if (!vn_t13656) {
VN_OWN Val v_3796 = rt_retain(vn_t13655);
vn_t13656 = 1;
{
vn_result = ({
VN_OWN Val vn_t13657 = rt_retain(v_3796);
rt_retain(rt_rec_get(vn_t13657, 107));
});
goto vn_loop_done;

}

}
if (!vn_t13656) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_653_sigExportMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13658 = rt_retain(args[0]);
VN_OWN Val vn_t13659 = rt_retain(args[1]);
VN_OWN Val vn_t13660 = rt_retain(args[2]);
int vn_t13661 = 0;
if (!vn_t13661) {
VN_OWN Val v_3797 = rt_retain(vn_t13658);
VN_OWN Val v_3798 = rt_retain(vn_t13659);
VN_OWN Val v_3799 = rt_retain(vn_t13660);
vn_t13661 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13662 = rt_retain(v_3797);
VN_OWN Val vn_t13663 = rt_retain(v_3798);
rt_retain(vn_bool(rt_map_has(vn_t13662, vn_t13663)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13664 = rt_retain(v_3799);
VN_OWN Val vn_t13665 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13664, vn_t13665)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13666 = rt_retain(v_3797);
VN_OWN Val vn_t13667 = rt_retain(v_3798);
VN_OWN Val vn_t13668 = rt_int((int64_t)1LL);
(rt_map_set(vn_t13666, vn_t13667, vn_t13668), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = ({
VN_OWN Val vn_t13669 = rt_retain(v_3797);
VN_OWN Val vn_t13670 = rt_retain(v_3798);
VN_OWN Val vn_t13671 = rt_retain(v_3799);
(rt_map_set(vn_t13669, vn_t13670, vn_t13671), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t13661) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_654_clauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13672 = rt_retain(args[0]);
VN_OWN Val vn_t13673 = rt_retain(args[1]);
VN_OWN Val vn_t13674 = rt_retain(args[2]);
int vn_t13675 = 0;
if (!vn_t13675) {
VN_OWN Val v_3800 = rt_retain(vn_t13672);
VN_OWN Val v_3801 = rt_retain(vn_t13673);
VN_OWN Val v_3802 = rt_retain(vn_t13674);
vn_t13675 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13676 = rt_retain(v_3800);
VN_OWN Val vn_t13677 = rt_retain(v_3802);
rt_retain(vn_bool(rt_map_has(vn_t13676, vn_t13677)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13678 = ({
VN_OWN Val vn_t13680 = rt_retain(v_3800);
VN_OWN Val vn_t13681 = rt_retain(v_3802);
VN_OWN Val vn_t13682 = rt_int((int64_t)0LL);
rt_map_get(vn_t13680, vn_t13681, vn_t13682);
});
VN_OWN Val vn_t13679 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13678, vn_t13679)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13683 = rt_retain(v_3801);
VN_OWN Val vn_t13684 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13685 = ({
VN_OWN Val vn_t13686 = rt_retain(v_3801);
rt_array_length(vn_t13686);
});
vn_result = rt_tail_make(fn_655_anyClauseExported, 3, (Val[]){vn_t13683, vn_t13684, vn_t13685});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t13675) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_655_anyClauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13687 = rt_retain(args[0]);
VN_OWN Val vn_t13688 = rt_retain(args[1]);
VN_OWN Val vn_t13689 = rt_retain(args[2]);
int vn_t13690 = 0;
if (!vn_t13690) {
VN_OWN Val v_3803 = rt_retain(vn_t13687);
VN_OWN Val v_3804 = rt_retain(vn_t13688);
VN_OWN Val v_3805 = rt_retain(vn_t13689);
vn_t13690 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13691 = rt_retain(v_3804);
VN_OWN Val vn_t13692 = rt_retain(v_3805);
rt_retain(vn_bool(rt_ge(vn_t13691, vn_t13692)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13693 = ({
VN_OWN Val vn_t13695 = ({
VN_OWN Val vn_t13696 = rt_retain(v_3803);
VN_OWN Val vn_t13697 = rt_retain(v_3804);
rt_array_get(vn_t13696, vn_t13697);
});
rt_call_top(fn_633_clauseExport, 1, (Val[]){vn_t13695});
});
VN_OWN Val vn_t13694 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13693, vn_t13694)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3803);
Val vn_ta_1 = ({
VN_OWN Val vn_t13698 = rt_retain(v_3804);
VN_OWN Val vn_t13699 = rt_int((int64_t)1LL);
rt_add(vn_t13698, vn_t13699);
});
Val vn_ta_2 = rt_retain(v_3805);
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
if (!vn_t13690) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_656_resolveParentConstraint(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13700 = rt_retain(args[0]);
int vn_t13701 = 0;
if (!vn_t13701) {
VN_OWN Val v_3806 = rt_retain(vn_t13700);
vn_t13701 = 1;
{
{
VN_OWN Val vn_t13702 = rt_retain(v_3806);
int vn_t13703 = 0;
if (!vn_t13703) {
if (rt_is_adt(vn_t13702) && rt_adt_tag(vn_t13702) == 45) {
Val vn_t13705 = rt_adt_field(vn_t13702, 0);
Val vn_t13706 = rt_adt_field(vn_t13702, 1);
VN_OWN Val v_3807 = rt_retain(vn_t13705);
vn_t13703 = 1;
{
{
VN_OWN Val vn_t13704 = rt_retain(v_3807);
vn_result = rt_tail_make(fn_333_lookupClassInfo, 1, (Val[]){vn_t13704});
}
goto vn_loop_done;

}


}
}
if (!vn_t13703) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13701) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_657_declareClassDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13707 = rt_retain(args[0]);
VN_OWN Val vn_t13708 = rt_retain(args[1]);
int vn_t13709 = 0;
if (!vn_t13709) {
VN_OWN Val v_3808 = rt_retain(vn_t13707);
VN_OWN Val v_3809 = rt_retain(vn_t13708);
vn_t13709 = 1;
{
{
VN_OWN Val vn_t13710 = rt_retain(v_3809);
int vn_t13711 = 0;
if (!vn_t13711) {
if (rt_is_adt(vn_t13710) && rt_adt_tag(vn_t13710) == 125) {
Val vn_t13737 = rt_adt_field(vn_t13710, 0);
Val vn_t13738 = rt_adt_field(vn_t13710, 1);
Val vn_t13739 = rt_adt_field(vn_t13710, 2);
Val vn_t13740 = rt_adt_field(vn_t13710, 3);
Val vn_t13741 = rt_adt_field(vn_t13710, 4);
Val vn_t13742 = rt_adt_field(vn_t13710, 5);
VN_OWN Val v_3810 = rt_retain(vn_t13737);
VN_OWN Val v_3811 = rt_retain(vn_t13738);
VN_OWN Val v_3812 = rt_retain(vn_t13739);
VN_OWN Val v_3813 = rt_retain(vn_t13740);
VN_OWN Val v_3814 = rt_retain(vn_t13741);
vn_t13711 = 1;
{
{ VN_OWN Val v_3815 = ({
VN_OWN Val vn_t13712 = rt_retain(v_3811);
VN_OWN Val vn_t13713 = rt_int((int64_t)0LL);
rt_array_get(vn_t13712, vn_t13713);
});
{ VN_OWN Val v_3816 = ({
VN_OWN Val vn_t13714 = rt_retain(g_ctor_0);
rt_array_new(vn_t13714);
});
{ VN_OWN Val v_3817 = ({
VN_OWN Val vn_t13715 = rt_retain(v_3812);
VN_OWN Val vn_t13716 = rt_retain(v_3816);
VN_OWN Val vn_t13717 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13718 = ({
VN_OWN Val vn_t13719 = rt_retain(v_3812);
rt_array_length(vn_t13719);
});
rt_call_top(fn_658_resolveParentConstraintList, 4, (Val[]){vn_t13715, vn_t13716, vn_t13717, vn_t13718});
});
{ VN_OWN Val v_3818 = ({
VN_OWN Val vn_t13720 = rt_retain(v_3810);
VN_OWN Val vn_t13721 = rt_retain(v_3815);
VN_OWN Val vn_t13722 = ({
VN_OWN Val vn_t13723 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13723});
});
VN_OWN Val vn_t13724 = ({
VN_OWN Val vn_t13725 = rt_retain(g_ctor_0);
rt_array_new(vn_t13725);
});
VN_OWN Val vn_t13726 = rt_retain(v_3816);
rt_alloc_rec(5, (const uint32_t[]){35, 152, 153, 39, 36}, (const Val[]){vn_t13720, vn_t13721, vn_t13722, vn_t13724, vn_t13726});
});
{ VN_OWN Val v_3819 = ({
VN_OWN Val vn_c = rt_retain(v_3814);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3820 = ({
VN_OWN Val vn_t13727 = rt_retain(v_3818);
VN_OWN Val vn_t13728 = rt_retain(v_3808);
VN_OWN Val vn_t13729 = rt_retain(v_3813);
VN_OWN Val vn_t13730 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13731 = ({
VN_OWN Val vn_t13732 = rt_retain(v_3813);
rt_array_length(vn_t13732);
});
VN_OWN Val vn_t13733 = rt_retain(v_3819);
rt_call_top(fn_659_declareClassMethods, 6, (Val[]){vn_t13727, vn_t13728, vn_t13729, vn_t13730, vn_t13731, vn_t13733});
});
{ VN_OWN Val v_3821 = ({
VN_OWN Val vn_t13734 = get_10_gClasses();
VN_OWN Val vn_t13735 = rt_retain(v_3810);
VN_OWN Val vn_t13736 = rt_retain(v_3818);
(rt_map_set(vn_t13734, vn_t13735, vn_t13736), rt_retain(g_ctor_0));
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
if (!vn_t13711) {
vn_t13711 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13711) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13709) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_658_resolveParentConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t13743 = rt_retain(args[0]);
VN_OWN Val vn_t13744 = rt_retain(args[1]);
VN_OWN Val vn_t13745 = rt_retain(args[2]);
VN_OWN Val vn_t13746 = rt_retain(args[3]);
int vn_t13747 = 0;
if (!vn_t13747) {
VN_OWN Val v_3822 = rt_retain(vn_t13743);
VN_OWN Val v_3823 = rt_retain(vn_t13744);
VN_OWN Val v_3824 = rt_retain(vn_t13745);
VN_OWN Val v_3825 = rt_retain(vn_t13746);
vn_t13747 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13748 = rt_retain(v_3824);
VN_OWN Val vn_t13749 = rt_retain(v_3825);
rt_retain(vn_bool(rt_ge(vn_t13748, vn_t13749)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3826 = ({
VN_OWN Val vn_t13750 = rt_retain(v_3823);
VN_OWN Val vn_t13751 = ({
VN_OWN Val vn_t13752 = ({
VN_OWN Val vn_t13753 = rt_retain(v_3822);
VN_OWN Val vn_t13754 = rt_retain(v_3824);
rt_array_get(vn_t13753, vn_t13754);
});
rt_call_top(fn_656_resolveParentConstraint, 1, (Val[]){vn_t13752});
});
(rt_array_push(vn_t13750, vn_t13751), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3822);
Val vn_ta_1 = rt_retain(v_3823);
Val vn_ta_2 = ({
VN_OWN Val vn_t13755 = rt_retain(v_3824);
VN_OWN Val vn_t13756 = rt_int((int64_t)1LL);
rt_add(vn_t13755, vn_t13756);
});
Val vn_ta_3 = rt_retain(v_3825);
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
if (!vn_t13747) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_659_declareClassMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t13757 = rt_retain(args[0]);
VN_OWN Val vn_t13758 = rt_retain(args[1]);
VN_OWN Val vn_t13759 = rt_retain(args[2]);
VN_OWN Val vn_t13760 = rt_retain(args[3]);
VN_OWN Val vn_t13761 = rt_retain(args[4]);
VN_OWN Val vn_t13762 = rt_retain(args[5]);
int vn_t13763 = 0;
if (!vn_t13763) {
VN_OWN Val v_3827 = rt_retain(vn_t13757);
VN_OWN Val v_3828 = rt_retain(vn_t13758);
VN_OWN Val v_3829 = rt_retain(vn_t13759);
VN_OWN Val v_3830 = rt_retain(vn_t13760);
VN_OWN Val v_3831 = rt_retain(vn_t13761);
VN_OWN Val v_3832 = rt_retain(vn_t13762);
vn_t13763 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13764 = rt_retain(v_3830);
VN_OWN Val vn_t13765 = rt_retain(v_3831);
rt_retain(vn_bool(rt_ge(vn_t13764, vn_t13765)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13766 = ({
VN_OWN Val vn_t13768 = rt_retain(v_3829);
VN_OWN Val vn_t13769 = rt_retain(v_3830);
rt_array_get(vn_t13768, vn_t13769);
});
int vn_t13767 = 0;
if (!vn_t13767) {
if (rt_is_adt(vn_t13766) && rt_adt_tag(vn_t13766) == 116) {
Val vn_t13814 = rt_adt_field(vn_t13766, 0);
Val vn_t13815 = rt_adt_field(vn_t13766, 1);
Val vn_t13816 = rt_adt_field(vn_t13766, 2);
Val vn_t13817 = rt_adt_field(vn_t13766, 3);
VN_OWN Val v_3833 = rt_retain(vn_t13814);
VN_OWN Val v_3834 = rt_retain(vn_t13815);
VN_OWN Val v_3835 = rt_retain(vn_t13816);
vn_t13767 = 1;
{
{ VN_OWN Val v_3836 = ({
VN_OWN Val vn_t13770 = rt_retain(v_3833);
VN_OWN Val vn_t13771 = rt_retain(v_3827);
VN_OWN Val vn_t13772 = rt_retain(v_3834);
VN_OWN Val vn_t13773 = rt_retain(v_3835);
VN_OWN Val vn_t13774 = ({
VN_OWN Val vn_t13775 = rt_retain(g_ctor_0);
rt_array_new(vn_t13775);
});
VN_OWN Val vn_t13776 = ({
VN_OWN Val vn_t13777 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13778 = rt_int((int64_t)1LL);
rt_sub(vn_t13777, vn_t13778);
});
rt_alloc_rec(6, (const uint32_t[]){40, 89, 154, 135, 88, 155}, (const Val[]){vn_t13770, vn_t13771, vn_t13772, vn_t13773, vn_t13774, vn_t13776});
});
{ VN_OWN Val v_3837 = ({
VN_OWN Val vn_t13779 = rt_retain(g_ctor_0);
rt_map_new(vn_t13779);
});
{ VN_OWN Val v_3838 = ({
VN_OWN Val vn_t13780 = rt_retain(g_ctor_0);
rt_call_top(fn_247_tyFreshVar, 1, (Val[]){vn_t13780});
});
{ VN_OWN Val v_3839 = ({
VN_OWN Val vn_t13781 = rt_retain(v_3837);
VN_OWN Val vn_t13782 = ({
VN_OWN Val vn_t13783 = rt_retain(v_3827);
rt_retain(rt_rec_get(vn_t13783, 152));
});
VN_OWN Val vn_t13784 = rt_retain(v_3838);
(rt_map_set(vn_t13781, vn_t13782, vn_t13784), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3840 = ({
VN_OWN Val vn_t13785 = rt_retain(v_3834);
VN_OWN Val vn_t13786 = rt_retain(v_3837);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t13785, vn_t13786});
});
{ VN_OWN Val v_3841 = ({
VN_OWN Val vn_t13787 = rt_retain(v_3840);
rt_call_top(fn_352_tyGeneralize, 1, (Val[]){vn_t13787});
});
{ VN_OWN Val v_3842 = ({
VN_OWN Val vn_t13788 = rt_retain(v_3836);
VN_OWN Val vn_t13789 = rt_retain(v_3838);
VN_OWN Val vn_t13790 = rt_rec_set(vn_t13788, 155, vn_t13789);
rt_retain(vn_t13790);
});
{ VN_OWN Val v_3843 = ({
VN_OWN Val vn_t13791 = ({
VN_OWN Val vn_t13792 = rt_retain(v_3842);
rt_retain(rt_rec_get(vn_t13792, 88));
});
VN_OWN Val vn_t13793 = rt_retain(v_3841);
rt_call_top(fn_368_schemeBoxSet, 2, (Val[]){vn_t13791, vn_t13793});
});
{ VN_OWN Val v_3844 = ({
VN_OWN Val vn_t13794 = rt_retain(v_3842);
rt_call_top(fn_189_wrapMethod, 1, (Val[]){vn_t13794});
});
{ VN_OWN Val v_3845 = ({
VN_OWN Val vn_t13795 = ({
VN_OWN Val vn_t13796 = rt_retain(v_3827);
rt_retain(rt_rec_get(vn_t13796, 39));
});
VN_OWN Val vn_t13797 = rt_retain(v_3842);
(rt_array_push(vn_t13795, vn_t13797), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3846 = ({
VN_OWN Val vn_t13798 = ({
VN_OWN Val vn_t13799 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeV, 1, (Val[]){vn_t13799});
});
VN_OWN Val vn_t13800 = rt_retain(v_3833);
VN_OWN Val vn_t13801 = rt_retain(v_3844);
(rt_map_set(vn_t13798, vn_t13800, vn_t13801), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3847 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13802 = rt_retain(v_3832);
VN_OWN Val vn_t13803 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13802, vn_t13803)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13804 = rt_retain(v_3828);
VN_OWN Val vn_t13805 = rt_retain(v_3833);
VN_OWN Val vn_t13806 = ({
VN_OWN Val vn_t13807 = rt_retain(g_ctor_40);
VN_OWN Val vn_t13808 = rt_retain(v_3844);
VN_OWN Val vn_t13809 = rt_str_new("", 0);
VN_OWN Val vn_t13810 = ({
VN_OWN Val vn_t13811 = rt_retain(g_ctor_0);
rt_array_new(vn_t13811);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t13807, vn_t13808, vn_t13809, vn_t13810});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t13804, vn_t13805, vn_t13806});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3827);
Val vn_ta_1 = rt_retain(v_3828);
Val vn_ta_2 = rt_retain(v_3829);
Val vn_ta_3 = ({
VN_OWN Val vn_t13812 = rt_retain(v_3830);
VN_OWN Val vn_t13813 = rt_int((int64_t)1LL);
rt_add(vn_t13812, vn_t13813);
});
Val vn_ta_4 = rt_retain(v_3831);
Val vn_ta_5 = rt_retain(v_3832);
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
if (!vn_t13767) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13763) rt_match_fail();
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
Val fn_660_declareLocalClasses(Val *env, Val *args) {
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
VN_OWN Val vn_t13818 = rt_retain(args[0]);
VN_OWN Val vn_t13819 = rt_retain(args[1]);
VN_OWN Val vn_t13820 = rt_retain(args[2]);
VN_OWN Val vn_t13821 = rt_retain(args[3]);
int vn_t13822 = 0;
if (!vn_t13822) {
VN_OWN Val v_3848 = rt_retain(vn_t13818);
VN_OWN Val v_3849 = rt_retain(vn_t13819);
VN_OWN Val v_3850 = rt_retain(vn_t13820);
VN_OWN Val v_3851 = rt_retain(vn_t13821);
vn_t13822 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13823 = rt_retain(v_3850);
VN_OWN Val vn_t13824 = rt_retain(v_3851);
rt_retain(vn_bool(rt_ge(vn_t13823, vn_t13824)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3852 = ({
VN_OWN Val vn_t13825 = rt_retain(v_3849);
VN_OWN Val vn_t13826 = rt_retain(v_3850);
rt_array_get(vn_t13825, vn_t13826);
});
{ VN_OWN Val v_3853 = ({
VN_OWN Val vn_t13827 = rt_retain(v_3852);
Val vn_t13828 = 0;
int vn_t13829 = 0;
if (!vn_t13829) {
if (rt_is_adt(vn_t13827) && rt_adt_tag(vn_t13827) == 125) {
Val vn_t13832 = rt_adt_field(vn_t13827, 0);
Val vn_t13833 = rt_adt_field(vn_t13827, 1);
Val vn_t13834 = rt_adt_field(vn_t13827, 2);
Val vn_t13835 = rt_adt_field(vn_t13827, 3);
Val vn_t13836 = rt_adt_field(vn_t13827, 4);
Val vn_t13837 = rt_adt_field(vn_t13827, 5);
vn_t13829 = 1;
vn_t13828 = ({
VN_OWN Val vn_t13830 = rt_retain(v_3848);
VN_OWN Val vn_t13831 = rt_retain(v_3852);
rt_call_top(fn_657_declareClassDecl, 2, (Val[]){vn_t13830, vn_t13831});
});


}
}
if (!vn_t13829) {
vn_t13829 = 1;
vn_t13828 = rt_int((int64_t)0LL);

}
if (!vn_t13829) rt_match_fail();
vn_t13828;
});
Val vn_ta_0 = rt_retain(v_3848);
Val vn_ta_1 = rt_retain(v_3849);
Val vn_ta_2 = ({
VN_OWN Val vn_t13838 = rt_retain(v_3850);
VN_OWN Val vn_t13839 = rt_int((int64_t)1LL);
rt_add(vn_t13838, vn_t13839);
});
Val vn_ta_3 = rt_retain(v_3851);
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
if (!vn_t13822) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_661_instanceMethodMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13840 = rt_retain(args[0]);
VN_OWN Val vn_t13841 = rt_retain(args[1]);
int vn_t13842 = 0;
if (!vn_t13842) {
VN_OWN Val v_3854 = rt_retain(vn_t13840);
VN_OWN Val v_3855 = rt_retain(vn_t13841);
vn_t13842 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13843 = rt_retain(v_3854);
VN_OWN Val vn_t13844 = rt_retain(v_3855);
rt_retain(vn_bool(rt_eq(vn_t13843, vn_t13844)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13845 = rt_retain(v_3855);
VN_OWN Val vn_t13846 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13845, vn_t13846)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13847 = rt_retain(v_3854);
VN_OWN Val vn_t13848 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13847, vn_t13848)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13849 = rt_retain(v_3855);
VN_OWN Val vn_t13850 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13849, vn_t13850)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13851 = rt_retain(v_3854);
VN_OWN Val vn_t13852 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13851, vn_t13852)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13853 = rt_retain(v_3855);
VN_OWN Val vn_t13854 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13853, vn_t13854)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13855 = rt_retain(v_3854);
VN_OWN Val vn_t13856 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13855, vn_t13856)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13857 = rt_retain(v_3855);
VN_OWN Val vn_t13858 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13857, vn_t13858)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13859 = rt_retain(v_3854);
VN_OWN Val vn_t13860 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13859, vn_t13860)));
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

}
}

}

}
if (!vn_t13842) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_662_filterInstanceClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t13861 = rt_retain(args[0]);
VN_OWN Val vn_t13862 = rt_retain(args[1]);
VN_OWN Val vn_t13863 = rt_retain(args[2]);
VN_OWN Val vn_t13864 = rt_retain(args[3]);
VN_OWN Val vn_t13865 = rt_retain(args[4]);
int vn_t13866 = 0;
if (!vn_t13866) {
VN_OWN Val v_3856 = rt_retain(vn_t13861);
VN_OWN Val v_3857 = rt_retain(vn_t13862);
VN_OWN Val v_3858 = rt_retain(vn_t13863);
VN_OWN Val v_3859 = rt_retain(vn_t13864);
VN_OWN Val v_3860 = rt_retain(vn_t13865);
vn_t13866 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13867 = rt_retain(v_3858);
VN_OWN Val vn_t13868 = rt_retain(v_3859);
rt_retain(vn_bool(rt_ge(vn_t13867, vn_t13868)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13869 = ({
VN_OWN Val vn_t13871 = rt_retain(v_3856);
VN_OWN Val vn_t13872 = rt_retain(v_3858);
rt_array_get(vn_t13871, vn_t13872);
});
int vn_t13870 = 0;
if (!vn_t13870) {
if (rt_is_adt(vn_t13869) && rt_adt_tag(vn_t13869) == 117) {
Val vn_t13886 = rt_adt_field(vn_t13869, 0);
Val vn_t13887 = rt_adt_field(vn_t13869, 1);
Val vn_t13888 = rt_adt_field(vn_t13869, 2);
Val vn_t13889 = rt_adt_field(vn_t13869, 3);
VN_OWN Val v_3861 = rt_retain(vn_t13886);
VN_OWN Val v_3862 = rt_retain(vn_t13887);
VN_OWN Val v_3863 = rt_retain(vn_t13888);
VN_OWN Val v_3864 = rt_retain(vn_t13889);
vn_t13870 = 1;
{
{ VN_OWN Val v_3865 = ({
VN_OWN Val vn_t13873 = rt_retain(v_3861);
VN_OWN Val vn_t13874 = rt_retain(v_3857);
rt_call_top(fn_661_instanceMethodMatch, 2, (Val[]){vn_t13873, vn_t13874});
});
{ VN_OWN Val v_3866 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13875 = rt_retain(v_3865);
VN_OWN Val vn_t13876 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13875, vn_t13876)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13877 = rt_retain(v_3860);
VN_OWN Val vn_t13878 = ({
VN_OWN Val vn_t13879 = rt_retain(v_3857);
VN_OWN Val vn_t13880 = rt_retain(v_3862);
VN_OWN Val vn_t13881 = rt_retain(v_3863);
VN_OWN Val vn_t13882 = rt_retain(g_ctor_1);
VN_OWN Val vn_t13883 = rt_retain(v_3864);
rt_alloc_adt(122, 5, (Val[]){vn_t13879, vn_t13880, vn_t13881, vn_t13882, vn_t13883});
});
(rt_array_push(vn_t13877, vn_t13878), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3856);
Val vn_ta_1 = rt_retain(v_3857);
Val vn_ta_2 = ({
VN_OWN Val vn_t13884 = rt_retain(v_3858);
VN_OWN Val vn_t13885 = rt_int((int64_t)1LL);
rt_add(vn_t13884, vn_t13885);
});
Val vn_ta_3 = rt_retain(v_3859);
Val vn_ta_4 = rt_retain(v_3860);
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
if (!vn_t13870) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13866) rt_match_fail();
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
Val fn_663_createInstanceMethod(Val *env, Val *args) {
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
VN_OWN Val vn_t13890 = rt_retain(args[0]);
VN_OWN Val vn_t13891 = rt_retain(args[1]);
VN_OWN Val vn_t13892 = rt_retain(args[2]);
VN_OWN Val vn_t13893 = rt_retain(args[3]);
VN_OWN Val vn_t13894 = rt_retain(args[4]);
VN_OWN Val vn_t13895 = rt_retain(args[5]);
int vn_t13896 = 0;
if (!vn_t13896) {
VN_OWN Val v_3867 = rt_retain(vn_t13890);
VN_OWN Val v_3868 = rt_retain(vn_t13891);
VN_OWN Val v_3869 = rt_retain(vn_t13892);
VN_OWN Val v_3870 = rt_retain(vn_t13893);
VN_OWN Val v_3871 = rt_retain(vn_t13894);
VN_OWN Val v_3872 = rt_retain(vn_t13895);
vn_t13896 = 1;
{
{ VN_OWN Val v_3873 = ({
VN_OWN Val vn_t13897 = rt_retain(g_ctor_0);
rt_array_new(vn_t13897);
});
{ VN_OWN Val v_3874 = ({
VN_OWN Val vn_t13898 = rt_retain(v_3872);
VN_OWN Val vn_t13899 = ({
VN_OWN Val vn_t13900 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13900, 40));
});
VN_OWN Val vn_t13901 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13902 = ({
VN_OWN Val vn_t13903 = rt_retain(v_3872);
rt_array_length(vn_t13903);
});
VN_OWN Val vn_t13904 = rt_retain(v_3873);
rt_call_top(fn_662_filterInstanceClauses, 5, (Val[]){vn_t13898, vn_t13899, vn_t13901, vn_t13902, vn_t13904});
});
{ VN_OWN Val v_3875 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13905 = ({
VN_OWN Val vn_t13907 = rt_retain(v_3873);
rt_array_length(vn_t13907);
});
VN_OWN Val vn_t13906 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13905, vn_t13906)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13908 = ({
VN_OWN Val vn_t13909 = ({
VN_OWN Val vn_t13911 = ({
VN_OWN Val vn_t13913 = ({
VN_OWN Val vn_t13915 = rt_str_new("instance for class '", 20);
VN_OWN Val vn_t13916 = ({
VN_OWN Val vn_t13917 = rt_retain(v_3868);
rt_retain(rt_rec_get(vn_t13917, 35));
});
rt_str_concat(vn_t13915, vn_t13916);
});
VN_OWN Val vn_t13914 = rt_str_new("' is missing method '", 21);
rt_str_concat(vn_t13913, vn_t13914);
});
VN_OWN Val vn_t13912 = ({
VN_OWN Val vn_t13918 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13918, 40));
});
rt_str_concat(vn_t13911, vn_t13912);
});
VN_OWN Val vn_t13910 = rt_str_new("'", 1);
rt_str_concat(vn_t13909, vn_t13910);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t13908});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3876 = ({
VN_OWN Val vn_t13919 = ({
VN_OWN Val vn_t13920 = ({
VN_OWN Val vn_t13921 = rt_retain(v_3873);
VN_OWN Val vn_t13922 = rt_int((int64_t)0LL);
rt_array_get(vn_t13921, vn_t13922);
});
rt_call_top(fn_631_clausePats, 1, (Val[]){vn_t13920});
});
rt_array_length(vn_t13919);
});
{ VN_OWN Val v_3877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13923 = rt_retain(v_3876);
VN_OWN Val vn_t13924 = ({
VN_OWN Val vn_t13925 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13925, 135));
});
rt_retain(vn_bool(rt_ne(vn_t13923, vn_t13924)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13926 = ({
VN_OWN Val vn_t13927 = ({
VN_OWN Val vn_t13929 = ({
VN_OWN Val vn_t13931 = ({
VN_OWN Val vn_t13933 = ({
VN_OWN Val vn_t13935 = rt_str_new("instance method '", 17);
VN_OWN Val vn_t13936 = ({
VN_OWN Val vn_t13937 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13937, 40));
});
rt_str_concat(vn_t13935, vn_t13936);
});
VN_OWN Val vn_t13934 = rt_str_new("' has arity ", 12);
rt_str_concat(vn_t13933, vn_t13934);
});
VN_OWN Val vn_t13932 = ({
VN_OWN Val vn_t13938 = rt_retain(v_3876);
rt_str_from_int(vn_t13938);
});
rt_str_concat(vn_t13931, vn_t13932);
});
VN_OWN Val vn_t13930 = rt_str_new(", expected ", 11);
rt_str_concat(vn_t13929, vn_t13930);
});
VN_OWN Val vn_t13928 = ({
VN_OWN Val vn_t13939 = ({
VN_OWN Val vn_t13940 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13940, 135));
});
rt_str_from_int(vn_t13939);
});
rt_str_concat(vn_t13927, vn_t13928);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t13926});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3878 = ({
VN_OWN Val vn_t13941 = rt_retain(v_3873);
VN_OWN Val vn_t13942 = ({
VN_OWN Val vn_t13943 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13943, 40));
});
VN_OWN Val vn_t13944 = rt_retain(v_3876);
VN_OWN Val vn_t13945 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13946 = ({
VN_OWN Val vn_t13947 = rt_retain(v_3873);
rt_array_length(vn_t13947);
});
rt_call_top(fn_664_checkInstanceClauseArity, 5, (Val[]){vn_t13941, vn_t13942, vn_t13944, vn_t13945, vn_t13946});
});
{ VN_OWN Val v_3879 = ({
VN_OWN Val vn_t13948 = ({
VN_OWN Val vn_t13949 = ({
VN_OWN Val vn_t13951 = ({
VN_OWN Val vn_t13953 = ({
VN_OWN Val vn_t13955 = ({
VN_OWN Val vn_t13957 = rt_str_new("$inst_", 6);
VN_OWN Val vn_t13958 = ({
VN_OWN Val vn_t13959 = rt_retain(v_3868);
rt_retain(rt_rec_get(vn_t13959, 35));
});
rt_str_concat(vn_t13957, vn_t13958);
});
VN_OWN Val vn_t13956 = rt_str_new("_", 1);
rt_str_concat(vn_t13955, vn_t13956);
});
VN_OWN Val vn_t13954 = ({
VN_OWN Val vn_t13960 = ({
VN_OWN Val vn_t13961 = rt_retain(v_3870);
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t13961});
});
rt_call_top(fn_146_sanitizeC, 1, (Val[]){vn_t13960});
});
rt_str_concat(vn_t13953, vn_t13954);
});
VN_OWN Val vn_t13952 = rt_str_new("_", 1);
rt_str_concat(vn_t13951, vn_t13952);
});
VN_OWN Val vn_t13950 = ({
VN_OWN Val vn_t13962 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13962, 40));
});
rt_str_concat(vn_t13949, vn_t13950);
});
VN_OWN Val vn_t13963 = ({
VN_OWN Val vn_t13964 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t13964});
});
VN_OWN Val vn_t13965 = rt_retain(v_3876);
VN_OWN Val vn_t13966 = ({
VN_OWN Val vn_t13967 = rt_retain(g_ctor_0);
rt_call_top(fn_162_freshFnId, 1, (Val[]){vn_t13967});
});
rt_call_top(fn_628_makeFuncInfo, 4, (Val[]){vn_t13948, vn_t13963, vn_t13965, vn_t13966});
});
{ VN_OWN Val v_3880 = ({
VN_OWN Val vn_t13968 = rt_retain(v_3879);
VN_OWN Val vn_t13969 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13970 = rt_rec_set(vn_t13968, 117, vn_t13969);
rt_retain(vn_t13970);
});
{ VN_OWN Val v_3881 = ({
VN_OWN Val vn_t13971 = rt_retain(g_ctor_0);
rt_map_new(vn_t13971);
});
{ VN_OWN Val v_3882 = ({
VN_OWN Val vn_t13972 = rt_retain(v_3881);
VN_OWN Val vn_t13973 = ({
VN_OWN Val vn_t13974 = rt_retain(v_3868);
rt_retain(rt_rec_get(vn_t13974, 152));
});
VN_OWN Val vn_t13975 = rt_retain(v_3870);
(rt_map_set(vn_t13972, vn_t13973, vn_t13975), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3883 = ({
VN_OWN Val vn_t13976 = ({
VN_OWN Val vn_t13977 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13977, 154));
});
VN_OWN Val vn_t13978 = rt_retain(v_3881);
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t13976, vn_t13978});
});
{ VN_OWN Val v_3884 = ({
VN_OWN Val vn_t13979 = rt_retain(v_3883);
rt_call_top(fn_352_tyGeneralize, 1, (Val[]){vn_t13979});
});
{ VN_OWN Val v_3885 = ({
VN_OWN Val vn_t13980 = ({
VN_OWN Val vn_t13981 = rt_retain(v_3880);
rt_retain(rt_rec_get(vn_t13981, 73));
});
VN_OWN Val vn_t13982 = rt_retain(v_3884);
rt_call_top(fn_368_schemeBoxSet, 2, (Val[]){vn_t13980, vn_t13982});
});
{ VN_OWN Val v_3886 = ({
VN_OWN Val vn_t13983 = rt_retain(v_3880);
rt_call_top(fn_187_wrapFunc, 1, (Val[]){vn_t13983});
});
{ VN_OWN Val v_3887 = ({
VN_OWN Val vn_t13984 = ({
VN_OWN Val vn_t13985 = rt_retain(v_3869);
rt_retain(rt_rec_get(vn_t13985, 90));
});
VN_OWN Val vn_t13986 = ({
VN_OWN Val vn_t13987 = rt_retain(v_3871);
rt_retain(rt_rec_get(vn_t13987, 40));
});
VN_OWN Val vn_t13988 = rt_retain(v_3886);
(rt_map_set(vn_t13984, vn_t13986, vn_t13988), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3888 = ({
VN_OWN Val vn_t13989 = get_5_gFuncs();
VN_OWN Val vn_t13990 = rt_retain(v_3880);
(rt_array_push(vn_t13989, vn_t13990), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3889 = ({
VN_OWN Val vn_t13991 = ({
VN_OWN Val vn_t13992 = rt_retain(v_3867);
rt_retain(rt_rec_get(vn_t13992, 116));
});
VN_OWN Val vn_t13993 = ({
VN_OWN Val vn_t13994 = rt_retain(v_3880);
rt_retain(rt_rec_get(vn_t13994, 124));
});
VN_OWN Val vn_t13995 = rt_retain(v_3886);
(rt_map_set(vn_t13991, vn_t13993, vn_t13995), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3890 = ({
VN_OWN Val vn_t13996 = rt_retain(v_3880);
VN_OWN Val vn_t13997 = rt_retain(v_3873);
VN_OWN Val vn_t13998 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13999 = ({
VN_OWN Val vn_t14000 = rt_retain(v_3873);
rt_array_length(vn_t14000);
});
rt_call_top(fn_685_resolveFuncClauses, 4, (Val[]){vn_t13996, vn_t13997, vn_t13998, vn_t13999});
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

}

}

}

}

}
if (!vn_t13896) rt_match_fail();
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
Val fn_664_checkInstanceClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t14001 = rt_retain(args[0]);
VN_OWN Val vn_t14002 = rt_retain(args[1]);
VN_OWN Val vn_t14003 = rt_retain(args[2]);
VN_OWN Val vn_t14004 = rt_retain(args[3]);
VN_OWN Val vn_t14005 = rt_retain(args[4]);
int vn_t14006 = 0;
if (!vn_t14006) {
VN_OWN Val v_3891 = rt_retain(vn_t14001);
VN_OWN Val v_3892 = rt_retain(vn_t14002);
VN_OWN Val v_3893 = rt_retain(vn_t14003);
VN_OWN Val v_3894 = rt_retain(vn_t14004);
VN_OWN Val v_3895 = rt_retain(vn_t14005);
vn_t14006 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14007 = rt_retain(v_3894);
VN_OWN Val vn_t14008 = rt_retain(v_3895);
rt_retain(vn_bool(rt_ge(vn_t14007, vn_t14008)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3896 = ({
VN_OWN Val vn_t14009 = rt_retain(v_3891);
VN_OWN Val vn_t14010 = rt_retain(v_3894);
rt_array_get(vn_t14009, vn_t14010);
});
{ VN_OWN Val v_3897 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14011 = ({
VN_OWN Val vn_t14013 = ({
VN_OWN Val vn_t14014 = rt_retain(v_3896);
rt_call_top(fn_631_clausePats, 1, (Val[]){vn_t14014});
});
rt_array_length(vn_t14013);
});
VN_OWN Val vn_t14012 = rt_retain(v_3893);
rt_retain(vn_bool(rt_ne(vn_t14011, vn_t14012)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14015 = ({
VN_OWN Val vn_t14016 = ({
VN_OWN Val vn_t14018 = rt_str_new("clauses of instance method '", 28);
VN_OWN Val vn_t14019 = rt_retain(v_3892);
rt_str_concat(vn_t14018, vn_t14019);
});
VN_OWN Val vn_t14017 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t14016, vn_t14017);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14015});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3891);
Val vn_ta_1 = rt_retain(v_3892);
Val vn_ta_2 = rt_retain(v_3893);
Val vn_ta_3 = ({
VN_OWN Val vn_t14020 = rt_retain(v_3894);
VN_OWN Val vn_t14021 = rt_int((int64_t)1LL);
rt_add(vn_t14020, vn_t14021);
});
Val vn_ta_4 = rt_retain(v_3895);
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
if (!vn_t14006) rt_match_fail();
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
Val fn_665_createInstanceMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t14022 = rt_retain(args[0]);
VN_OWN Val vn_t14023 = rt_retain(args[1]);
VN_OWN Val vn_t14024 = rt_retain(args[2]);
VN_OWN Val vn_t14025 = rt_retain(args[3]);
VN_OWN Val vn_t14026 = rt_retain(args[4]);
VN_OWN Val vn_t14027 = rt_retain(args[5]);
VN_OWN Val vn_t14028 = rt_retain(args[6]);
int vn_t14029 = 0;
if (!vn_t14029) {
VN_OWN Val v_3898 = rt_retain(vn_t14022);
VN_OWN Val v_3899 = rt_retain(vn_t14023);
VN_OWN Val v_3900 = rt_retain(vn_t14024);
VN_OWN Val v_3901 = rt_retain(vn_t14025);
VN_OWN Val v_3902 = rt_retain(vn_t14026);
VN_OWN Val v_3903 = rt_retain(vn_t14027);
VN_OWN Val v_3904 = rt_retain(vn_t14028);
vn_t14029 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14030 = rt_retain(v_3903);
VN_OWN Val vn_t14031 = rt_retain(v_3904);
rt_retain(vn_bool(rt_ge(vn_t14030, vn_t14031)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3905 = ({
VN_OWN Val vn_t14032 = rt_retain(v_3898);
VN_OWN Val vn_t14033 = rt_retain(v_3899);
VN_OWN Val vn_t14034 = rt_retain(v_3900);
VN_OWN Val vn_t14035 = rt_retain(v_3901);
VN_OWN Val vn_t14036 = ({
VN_OWN Val vn_t14037 = ({
VN_OWN Val vn_t14038 = rt_retain(v_3899);
rt_retain(rt_rec_get(vn_t14038, 39));
});
VN_OWN Val vn_t14039 = rt_retain(v_3903);
rt_array_get(vn_t14037, vn_t14039);
});
VN_OWN Val vn_t14040 = rt_retain(v_3902);
rt_call_top(fn_663_createInstanceMethod, 6, (Val[]){vn_t14032, vn_t14033, vn_t14034, vn_t14035, vn_t14036, vn_t14040});
});
Val vn_ta_0 = rt_retain(v_3898);
Val vn_ta_1 = rt_retain(v_3899);
Val vn_ta_2 = rt_retain(v_3900);
Val vn_ta_3 = rt_retain(v_3901);
Val vn_ta_4 = rt_retain(v_3902);
Val vn_ta_5 = ({
VN_OWN Val vn_t14041 = rt_retain(v_3903);
VN_OWN Val vn_t14042 = rt_int((int64_t)1LL);
rt_add(vn_t14041, vn_t14042);
});
Val vn_ta_6 = rt_retain(v_3904);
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
if (!vn_t14029) rt_match_fail();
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
Val fn_666_createInstanceFromEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t14043 = rt_retain(args[0]);
VN_OWN Val vn_t14044 = rt_retain(args[1]);
VN_OWN Val vn_t14045 = rt_retain(args[2]);
VN_OWN Val vn_t14046 = rt_retain(args[3]);
int vn_t14047 = 0;
if (!vn_t14047) {
VN_OWN Val v_3906 = rt_retain(vn_t14043);
VN_OWN Val v_3907 = rt_retain(vn_t14044);
VN_OWN Val v_3908 = rt_retain(vn_t14045);
VN_OWN Val v_3909 = rt_retain(vn_t14046);
vn_t14047 = 1;
{
{ VN_OWN Val v_3910 = ({
VN_OWN Val vn_t14048 = ({
VN_OWN Val vn_t14050 = ({
VN_OWN Val vn_t14052 = rt_retain(v_3907);
rt_retain(rt_rec_get(vn_t14052, 35));
});
VN_OWN Val vn_t14051 = rt_str_new("|", 1);
rt_str_concat(vn_t14050, vn_t14051);
});
VN_OWN Val vn_t14049 = ({
VN_OWN Val vn_t14053 = rt_retain(v_3908);
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t14053});
});
rt_str_concat(vn_t14048, vn_t14049);
});
{ VN_OWN Val v_3911 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14054 = ({
VN_OWN Val vn_t14056 = rt_retain(v_3910);
VN_OWN Val vn_t14057 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t14056, vn_t14057});
});
VN_OWN Val vn_t14055 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14054, vn_t14055)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14058 = ({
VN_OWN Val vn_t14059 = ({
VN_OWN Val vn_t14061 = ({
VN_OWN Val vn_t14063 = rt_str_new("instance head for class '", 25);
VN_OWN Val vn_t14064 = ({
VN_OWN Val vn_t14065 = rt_retain(v_3907);
rt_retain(rt_rec_get(vn_t14065, 35));
});
rt_str_concat(vn_t14063, vn_t14064);
});
VN_OWN Val vn_t14062 = rt_str_new("' must be a concrete type, got ", 31);
rt_str_concat(vn_t14061, vn_t14062);
});
VN_OWN Val vn_t14060 = ({
VN_OWN Val vn_t14066 = rt_retain(v_3908);
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t14066});
});
rt_str_concat(vn_t14059, vn_t14060);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14058});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3912 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14067 = get_11_gInstances();
VN_OWN Val vn_t14068 = rt_retain(v_3910);
rt_retain(vn_bool(rt_map_has(vn_t14067, vn_t14068)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14069 = ({
VN_OWN Val vn_t14070 = ({
VN_OWN Val vn_t14072 = ({
VN_OWN Val vn_t14074 = ({
VN_OWN Val vn_t14076 = rt_str_new("duplicate instance for class '", 30);
VN_OWN Val vn_t14077 = ({
VN_OWN Val vn_t14078 = rt_retain(v_3907);
rt_retain(rt_rec_get(vn_t14078, 35));
});
rt_str_concat(vn_t14076, vn_t14077);
});
VN_OWN Val vn_t14075 = rt_str_new("' and type '", 12);
rt_str_concat(vn_t14074, vn_t14075);
});
VN_OWN Val vn_t14073 = ({
VN_OWN Val vn_t14079 = rt_retain(v_3908);
rt_call_top(fn_334_typeKeyOf, 1, (Val[]){vn_t14079});
});
rt_str_concat(vn_t14072, vn_t14073);
});
VN_OWN Val vn_t14071 = rt_str_new("'", 1);
rt_str_concat(vn_t14070, vn_t14071);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14069});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3913 = ({
VN_OWN Val vn_t14080 = rt_retain(v_3907);
VN_OWN Val vn_t14081 = rt_retain(v_3910);
VN_OWN Val vn_t14082 = ({
VN_OWN Val vn_t14083 = rt_retain(g_ctor_0);
rt_map_new(vn_t14083);
});
VN_OWN Val vn_t14084 = rt_retain(v_3908);
rt_alloc_rec(4, (const uint32_t[]){156, 157, 90, 158}, (const Val[]){vn_t14080, vn_t14081, vn_t14082, vn_t14084});
});
{ VN_OWN Val v_3914 = ({
VN_OWN Val vn_t14085 = rt_retain(v_3906);
VN_OWN Val vn_t14086 = rt_retain(v_3907);
VN_OWN Val vn_t14087 = rt_retain(v_3913);
VN_OWN Val vn_t14088 = rt_retain(v_3908);
VN_OWN Val vn_t14089 = rt_retain(v_3909);
VN_OWN Val vn_t14090 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14091 = ({
VN_OWN Val vn_t14092 = ({
VN_OWN Val vn_t14093 = rt_retain(v_3907);
rt_retain(rt_rec_get(vn_t14093, 39));
});
rt_array_length(vn_t14092);
});
rt_call_top(fn_665_createInstanceMethods, 7, (Val[]){vn_t14085, vn_t14086, vn_t14087, vn_t14088, vn_t14089, vn_t14090, vn_t14091});
});
vn_result = ({
VN_OWN Val vn_t14094 = get_11_gInstances();
VN_OWN Val vn_t14095 = rt_retain(v_3910);
VN_OWN Val vn_t14096 = rt_retain(v_3913);
(rt_map_set(vn_t14094, vn_t14095, vn_t14096), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t14047) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_667_createInstanceDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14097 = rt_retain(args[0]);
VN_OWN Val vn_t14098 = rt_retain(args[1]);
int vn_t14099 = 0;
if (!vn_t14099) {
VN_OWN Val v_3915 = rt_retain(vn_t14097);
VN_OWN Val v_3916 = rt_retain(vn_t14098);
vn_t14099 = 1;
{
{
VN_OWN Val vn_t14100 = rt_retain(v_3916);
int vn_t14101 = 0;
if (!vn_t14101) {
if (rt_is_adt(vn_t14100) && rt_adt_tag(vn_t14100) == 126) {
Val vn_t14110 = rt_adt_field(vn_t14100, 0);
Val vn_t14111 = rt_adt_field(vn_t14100, 1);
Val vn_t14112 = rt_adt_field(vn_t14100, 2);
Val vn_t14113 = rt_adt_field(vn_t14100, 3);
Val vn_t14114 = rt_adt_field(vn_t14100, 4);
VN_OWN Val v_3917 = rt_retain(vn_t14110);
VN_OWN Val v_3918 = rt_retain(vn_t14111);
VN_OWN Val v_3919 = rt_retain(vn_t14112);
vn_t14101 = 1;
{
{ VN_OWN Val v_3920 = ({
VN_OWN Val vn_t14102 = rt_retain(v_3917);
rt_call_top(fn_333_lookupClassInfo, 1, (Val[]){vn_t14102});
});
{ VN_OWN Val v_3921 = ({
VN_OWN Val vn_t14103 = rt_retain(v_3918);
VN_OWN Val vn_t14104 = ({
VN_OWN Val vn_t14105 = rt_retain(g_ctor_0);
rt_map_new(vn_t14105);
});
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t14103, vn_t14104});
});
{
VN_OWN Val vn_t14106 = rt_retain(v_3915);
VN_OWN Val vn_t14107 = rt_retain(v_3920);
VN_OWN Val vn_t14108 = rt_retain(v_3921);
VN_OWN Val vn_t14109 = rt_retain(v_3919);
vn_result = rt_tail_make(fn_666_createInstanceFromEntries, 4, (Val[]){vn_t14106, vn_t14107, vn_t14108, vn_t14109});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t14101) {
vn_t14101 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14101) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14099) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_668_createDerivingList(Val *env, Val *args) {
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
VN_OWN Val vn_t14115 = rt_retain(args[0]);
VN_OWN Val vn_t14116 = rt_retain(args[1]);
VN_OWN Val vn_t14117 = rt_retain(args[2]);
VN_OWN Val vn_t14118 = rt_retain(args[3]);
VN_OWN Val vn_t14119 = rt_retain(args[4]);
VN_OWN Val vn_t14120 = rt_retain(args[5]);
int vn_t14121 = 0;
if (!vn_t14121) {
VN_OWN Val v_3922 = rt_retain(vn_t14115);
VN_OWN Val v_3923 = rt_retain(vn_t14116);
VN_OWN Val v_3924 = rt_retain(vn_t14117);
VN_OWN Val v_3925 = rt_retain(vn_t14118);
VN_OWN Val v_3926 = rt_retain(vn_t14119);
VN_OWN Val v_3927 = rt_retain(vn_t14120);
vn_t14121 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14122 = rt_retain(v_3926);
VN_OWN Val vn_t14123 = rt_retain(v_3927);
rt_retain(vn_bool(rt_ge(vn_t14122, vn_t14123)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3928 = ({
VN_OWN Val vn_t14124 = rt_retain(v_3925);
VN_OWN Val vn_t14125 = rt_retain(v_3926);
rt_array_get(vn_t14124, vn_t14125);
});
{ VN_OWN Val v_3929 = ({
VN_OWN Val vn_t14126 = rt_retain(v_3928);
rt_call_top(fn_333_lookupClassInfo, 1, (Val[]){vn_t14126});
});
{ VN_OWN Val v_3930 = ({
VN_OWN Val vn_t14127 = rt_retain(g_ctor_0);
rt_array_new(vn_t14127);
});
{ VN_OWN Val v_3931 = ({
VN_OWN Val vn_t14128 = rt_str_new("x", 1);
rt_alloc_adt(59, 1, (Val[]){vn_t14128});
});
{ VN_OWN Val v_3932 = ({
VN_OWN Val vn_t14129 = rt_str_new("y", 1);
rt_alloc_adt(59, 1, (Val[]){vn_t14129});
});
{ VN_OWN Val v_3933 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14130 = rt_retain(v_3928);
VN_OWN Val vn_t14131 = rt_str_new("Eq", 2);
rt_retain(vn_bool(rt_eq(vn_t14130, vn_t14131)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3934 = ({
VN_OWN Val vn_t14132 = rt_str_new("==", 2);
VN_OWN Val vn_t14133 = ({
VN_OWN Val vn_t14134 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14134});
});
VN_OWN Val vn_t14135 = ({
VN_OWN Val vn_t14136 = rt_str_new("y", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14136});
});
rt_alloc_adt(96, 3, (Val[]){vn_t14132, vn_t14133, vn_t14135});
});
({
VN_OWN Val v_3935 = ({
VN_OWN Val vn_t14137 = rt_str_new("!=", 2);
VN_OWN Val vn_t14138 = ({
VN_OWN Val vn_t14139 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14139});
});
VN_OWN Val vn_t14140 = ({
VN_OWN Val vn_t14141 = rt_str_new("y", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14141});
});
rt_alloc_adt(96, 3, (Val[]){vn_t14137, vn_t14138, vn_t14140});
});
({
VN_OWN Val v_3936 = ({
VN_OWN Val vn_t14142 = rt_retain(v_3930);
VN_OWN Val vn_t14143 = ({
VN_OWN Val vn_t14144 = rt_str_new("eq", 2);
VN_OWN Val vn_t14145 = ({
VN_OWN Val vn_t14146 = rt_retain(v_3931);
VN_OWN Val vn_t14147 = rt_retain(v_3932);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t14146, vn_t14147});
});
VN_OWN Val vn_t14148 = rt_retain(v_3934);
VN_OWN Val vn_t14149 = rt_retain(v_3923);
rt_alloc_adt(117, 4, (Val[]){vn_t14144, vn_t14145, vn_t14148, vn_t14149});
});
(rt_array_push(vn_t14142, vn_t14143), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14150 = rt_retain(v_3930);
VN_OWN Val vn_t14151 = ({
VN_OWN Val vn_t14152 = rt_str_new("/=", 2);
VN_OWN Val vn_t14153 = ({
VN_OWN Val vn_t14154 = rt_retain(v_3931);
VN_OWN Val vn_t14155 = rt_retain(v_3932);
rt_call_top(fn_154_arrayOf2, 2, (Val[]){vn_t14154, vn_t14155});
});
VN_OWN Val vn_t14156 = rt_retain(v_3935);
VN_OWN Val vn_t14157 = rt_retain(v_3923);
rt_alloc_adt(117, 4, (Val[]){vn_t14152, vn_t14153, vn_t14156, vn_t14157});
});
(rt_array_push(vn_t14150, vn_t14151), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14158 = rt_retain(v_3928);
VN_OWN Val vn_t14159 = rt_str_new("Show", 4);
rt_retain(vn_bool(rt_eq(vn_t14158, vn_t14159)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3937 = ({
VN_OWN Val vn_t14160 = ({
VN_OWN Val vn_t14161 = rt_str_new("showValue", 9);
rt_alloc_adt(83, 1, (Val[]){vn_t14161});
});
VN_OWN Val vn_t14162 = ({
VN_OWN Val vn_t14163 = ({
VN_OWN Val vn_t14164 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14164});
});
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t14163});
});
rt_alloc_adt(84, 2, (Val[]){vn_t14160, vn_t14162});
});
({
VN_OWN Val vn_t14165 = rt_retain(v_3930);
VN_OWN Val vn_t14166 = ({
VN_OWN Val vn_t14167 = rt_str_new("show", 4);
VN_OWN Val vn_t14168 = ({
VN_OWN Val vn_t14169 = rt_retain(v_3931);
rt_call_top(fn_153_arrayOf1, 1, (Val[]){vn_t14169});
});
VN_OWN Val vn_t14170 = rt_retain(v_3937);
VN_OWN Val vn_t14171 = rt_retain(v_3923);
rt_alloc_adt(117, 4, (Val[]){vn_t14167, vn_t14168, vn_t14170, vn_t14171});
});
(rt_array_push(vn_t14165, vn_t14166), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_t14172 = ({
VN_OWN Val vn_t14173 = ({
VN_OWN Val vn_t14175 = rt_str_new("deriving '", 10);
VN_OWN Val vn_t14176 = rt_retain(v_3928);
rt_str_concat(vn_t14175, vn_t14176);
});
VN_OWN Val vn_t14174 = rt_str_new("' is not supported", 18);
rt_str_concat(vn_t14173, vn_t14174);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14172});
}));
}));
});
{ VN_OWN Val v_3938 = ({
VN_OWN Val vn_t14177 = rt_retain(v_3922);
VN_OWN Val vn_t14178 = rt_retain(v_3929);
VN_OWN Val vn_t14179 = rt_retain(v_3924);
VN_OWN Val vn_t14180 = rt_retain(v_3930);
rt_call_top(fn_666_createInstanceFromEntries, 4, (Val[]){vn_t14177, vn_t14178, vn_t14179, vn_t14180});
});
Val vn_ta_0 = rt_retain(v_3922);
Val vn_ta_1 = rt_retain(v_3923);
Val vn_ta_2 = rt_retain(v_3924);
Val vn_ta_3 = rt_retain(v_3925);
Val vn_ta_4 = ({
VN_OWN Val vn_t14181 = rt_retain(v_3926);
VN_OWN Val vn_t14182 = rt_int((int64_t)1LL);
rt_add(vn_t14181, vn_t14182);
});
Val vn_ta_5 = rt_retain(v_3927);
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
if (!vn_t14121) rt_match_fail();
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
Val fn_669_createDerivingInstances(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14183 = rt_retain(args[0]);
VN_OWN Val vn_t14184 = rt_retain(args[1]);
int vn_t14185 = 0;
if (!vn_t14185) {
VN_OWN Val v_3939 = rt_retain(vn_t14183);
VN_OWN Val v_3940 = rt_retain(vn_t14184);
vn_t14185 = 1;
{
{
VN_OWN Val vn_t14186 = rt_retain(v_3940);
int vn_t14187 = 0;
if (!vn_t14187) {
if (rt_is_adt(vn_t14186) && rt_adt_tag(vn_t14186) == 119) {
Val vn_t14202 = rt_adt_field(vn_t14186, 0);
Val vn_t14203 = rt_adt_field(vn_t14186, 1);
Val vn_t14204 = rt_adt_field(vn_t14186, 2);
Val vn_t14205 = rt_adt_field(vn_t14186, 3);
Val vn_t14206 = rt_adt_field(vn_t14186, 4);
Val vn_t14207 = rt_adt_field(vn_t14186, 5);
Val vn_t14208 = rt_adt_field(vn_t14186, 6);
Val vn_t14209 = rt_adt_field(vn_t14186, 7);
Val vn_t14210 = rt_adt_field(vn_t14186, 8);
VN_OWN Val v_3941 = rt_retain(vn_t14202);
VN_OWN Val v_3942 = rt_retain(vn_t14209);
VN_OWN Val v_3943 = rt_retain(vn_t14210);
vn_t14187 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14188 = ({
VN_OWN Val vn_t14190 = rt_retain(v_3942);
rt_array_length(vn_t14190);
});
VN_OWN Val vn_t14189 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14188, vn_t14189)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3944 = ({
VN_OWN Val vn_t14191 = ({
VN_OWN Val vn_t14192 = rt_retain(v_3941);
rt_alloc_adt(47, 1, (Val[]){vn_t14192});
});
VN_OWN Val vn_t14193 = ({
VN_OWN Val vn_t14194 = rt_retain(g_ctor_0);
rt_map_new(vn_t14194);
});
rt_call_top(fn_423_resolveTyAst, 2, (Val[]){vn_t14191, vn_t14193});
});
{
VN_OWN Val vn_t14195 = rt_retain(v_3939);
VN_OWN Val vn_t14196 = rt_retain(v_3943);
VN_OWN Val vn_t14197 = rt_retain(v_3944);
VN_OWN Val vn_t14198 = rt_retain(v_3942);
VN_OWN Val vn_t14199 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14200 = ({
VN_OWN Val vn_t14201 = rt_retain(v_3942);
rt_array_length(vn_t14201);
});
vn_result = rt_tail_make(fn_668_createDerivingList, 6, (Val[]){vn_t14195, vn_t14196, vn_t14197, vn_t14198, vn_t14199, vn_t14200});
}
goto vn_loop_done;

}

}
}

}


}
}
if (!vn_t14187) {
vn_t14187 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14187) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14185) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_670_createAllInstances(Val *env, Val *args) {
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
VN_OWN Val vn_t14211 = rt_retain(args[0]);
VN_OWN Val vn_t14212 = rt_retain(args[1]);
VN_OWN Val vn_t14213 = rt_retain(args[2]);
VN_OWN Val vn_t14214 = rt_retain(args[3]);
int vn_t14215 = 0;
if (!vn_t14215) {
VN_OWN Val v_3945 = rt_retain(vn_t14211);
VN_OWN Val v_3946 = rt_retain(vn_t14212);
VN_OWN Val v_3947 = rt_retain(vn_t14213);
VN_OWN Val v_3948 = rt_retain(vn_t14214);
vn_t14215 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14216 = rt_retain(v_3947);
VN_OWN Val vn_t14217 = rt_retain(v_3948);
rt_retain(vn_bool(rt_ge(vn_t14216, vn_t14217)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3949 = ({
VN_OWN Val vn_t14218 = rt_retain(v_3946);
VN_OWN Val vn_t14219 = rt_retain(v_3947);
rt_array_get(vn_t14218, vn_t14219);
});
{ VN_OWN Val v_3950 = ({
VN_OWN Val vn_t14220 = rt_retain(v_3949);
Val vn_t14221 = 0;
int vn_t14222 = 0;
if (!vn_t14222) {
if (rt_is_adt(vn_t14220) && rt_adt_tag(vn_t14220) == 126) {
Val vn_t14225 = rt_adt_field(vn_t14220, 0);
Val vn_t14226 = rt_adt_field(vn_t14220, 1);
Val vn_t14227 = rt_adt_field(vn_t14220, 2);
Val vn_t14228 = rt_adt_field(vn_t14220, 3);
Val vn_t14229 = rt_adt_field(vn_t14220, 4);
vn_t14222 = 1;
vn_t14221 = ({
VN_OWN Val vn_t14223 = rt_retain(v_3945);
VN_OWN Val vn_t14224 = rt_retain(v_3949);
rt_call_top(fn_667_createInstanceDecl, 2, (Val[]){vn_t14223, vn_t14224});
});


}
}
if (!vn_t14222) {
if (rt_is_adt(vn_t14220) && rt_adt_tag(vn_t14220) == 119) {
Val vn_t14232 = rt_adt_field(vn_t14220, 0);
Val vn_t14233 = rt_adt_field(vn_t14220, 1);
Val vn_t14234 = rt_adt_field(vn_t14220, 2);
Val vn_t14235 = rt_adt_field(vn_t14220, 3);
Val vn_t14236 = rt_adt_field(vn_t14220, 4);
Val vn_t14237 = rt_adt_field(vn_t14220, 5);
Val vn_t14238 = rt_adt_field(vn_t14220, 6);
Val vn_t14239 = rt_adt_field(vn_t14220, 7);
Val vn_t14240 = rt_adt_field(vn_t14220, 8);
vn_t14222 = 1;
vn_t14221 = ({
VN_OWN Val vn_t14230 = rt_retain(v_3945);
VN_OWN Val vn_t14231 = rt_retain(v_3949);
rt_call_top(fn_669_createDerivingInstances, 2, (Val[]){vn_t14230, vn_t14231});
});


}
}
if (!vn_t14222) {
vn_t14222 = 1;
vn_t14221 = rt_int((int64_t)0LL);

}
if (!vn_t14222) rt_match_fail();
vn_t14221;
});
Val vn_ta_0 = rt_retain(v_3945);
Val vn_ta_1 = rt_retain(v_3946);
Val vn_ta_2 = ({
VN_OWN Val vn_t14241 = rt_retain(v_3947);
VN_OWN Val vn_t14242 = rt_int((int64_t)1LL);
rt_add(vn_t14241, vn_t14242);
});
Val vn_ta_3 = rt_retain(v_3948);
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
if (!vn_t14215) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_671_resolveModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14243 = rt_retain(args[0]);
int vn_t14244 = 0;
if (!vn_t14244) {
VN_OWN Val v_3951 = rt_retain(vn_t14243);
vn_t14244 = 1;
{
{ VN_OWN Val v_3952 = ({
VN_OWN Val vn_t14245 = ({
VN_OWN Val vn_t14246 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14246, 8));
});
VN_OWN Val vn_t14247 = ({
VN_OWN Val vn_t14248 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14248, 9));
});
rt_call_top(fn_185_setRModule, 2, (Val[]){vn_t14245, vn_t14247});
});
{ VN_OWN Val v_3953 = ({
VN_OWN Val vn_t14249 = ({
VN_OWN Val vn_t14250 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14250, 8));
});
VN_OWN Val vn_t14251 = ({
VN_OWN Val vn_t14252 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14252, 9));
});
rt_call_top(fn_630_makeModuleInfo, 2, (Val[]){vn_t14249, vn_t14251});
});
{ VN_OWN Val v_3954 = ({
VN_OWN Val vn_t14253 = rt_retain(g_ctor_0);
rt_array_new(vn_t14253);
});
{ VN_OWN Val v_3955 = ({
VN_OWN Val vn_t14254 = rt_retain(v_3954);
VN_OWN Val vn_t14255 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14254, vn_t14255), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3956 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14256 = ({
VN_OWN Val vn_t14258 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14258, 8));
});
VN_OWN Val vn_t14257 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_ne(vn_t14256, vn_t14257)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3957 = ({
VN_OWN Val vn_t14259 = get_9_gModulesInfo();
VN_OWN Val vn_t14260 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14261 = rt_int((int64_t)0LL);
rt_map_get(vn_t14259, vn_t14260, vn_t14261);
});
({
VN_OWN Val v_3958 = ({
VN_OWN Val vn_t14262 = rt_retain(v_3957);
rt_call_top(fn_196_bindAllExports, 1, (Val[]){vn_t14262});
});
({
VN_OWN Val v_3959 = ({
VN_OWN Val vn_t14263 = ({
VN_OWN Val vn_t14264 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14264});
});
VN_OWN Val vn_t14265 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14266 = rt_retain(v_3957);
(rt_map_set(vn_t14263, vn_t14265, vn_t14266), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14267 = rt_retain(v_3954);
VN_OWN Val vn_t14268 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14269 = rt_int((int64_t)1LL);
(rt_array_set(vn_t14267, vn_t14268, vn_t14269), rt_retain(g_ctor_0));
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3960 = ({
VN_OWN Val vn_t14270 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14270, 10));
});
{ VN_OWN Val v_3961 = ({
VN_OWN Val vn_t14271 = rt_retain(v_3951);
VN_OWN Val vn_t14272 = rt_retain(v_3960);
VN_OWN Val vn_t14273 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14274 = ({
VN_OWN Val vn_t14275 = rt_retain(v_3960);
rt_array_length(vn_t14275);
});
VN_OWN Val vn_t14276 = rt_retain(v_3953);
VN_OWN Val vn_t14277 = ({
VN_OWN Val vn_t14278 = rt_retain(v_3954);
VN_OWN Val vn_t14279 = rt_int((int64_t)0LL);
rt_array_get(vn_t14278, vn_t14279);
});
rt_call_top(fn_672_processImports, 6, (Val[]){vn_t14271, vn_t14272, vn_t14273, vn_t14274, vn_t14276, vn_t14277});
});
{ VN_OWN Val v_3962 = ({
VN_OWN Val vn_t14280 = rt_retain(g_ctor_0);
rt_map_new(vn_t14280);
});
{ VN_OWN Val v_3963 = ({
VN_OWN Val vn_t14281 = rt_retain(g_ctor_0);
rt_array_new(vn_t14281);
});
{ VN_OWN Val v_3964 = ({
VN_OWN Val vn_t14282 = rt_retain(g_ctor_0);
rt_map_new(vn_t14282);
});
{ VN_OWN Val v_3965 = ({
VN_OWN Val vn_t14283 = rt_retain(v_3960);
VN_OWN Val vn_t14284 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14285 = ({
VN_OWN Val vn_t14286 = rt_retain(v_3960);
rt_array_length(vn_t14286);
});
VN_OWN Val vn_t14287 = rt_retain(v_3953);
VN_OWN Val vn_t14288 = rt_retain(v_3962);
VN_OWN Val vn_t14289 = rt_retain(v_3963);
VN_OWN Val vn_t14290 = rt_retain(v_3964);
rt_call_top(fn_676_collectLocalDecls, 7, (Val[]){vn_t14283, vn_t14284, vn_t14285, vn_t14287, vn_t14288, vn_t14289, vn_t14290});
});
{ VN_OWN Val v_3966 = ({
VN_OWN Val vn_t14291 = rt_retain(v_3953);
VN_OWN Val vn_t14292 = rt_retain(v_3960);
rt_call_top(fn_445_finishLocalTypeDecls, 2, (Val[]){vn_t14291, vn_t14292});
});
{ VN_OWN Val v_3967 = ({
VN_OWN Val vn_t14293 = rt_retain(v_3953);
VN_OWN Val vn_t14294 = rt_retain(v_3960);
VN_OWN Val vn_t14295 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14296 = ({
VN_OWN Val vn_t14297 = rt_retain(v_3960);
rt_array_length(vn_t14297);
});
rt_call_top(fn_660_declareLocalClasses, 4, (Val[]){vn_t14293, vn_t14294, vn_t14295, vn_t14296});
});
{ VN_OWN Val v_3968 = ({
VN_OWN Val vn_t14298 = rt_retain(g_ctor_0);
rt_map_new(vn_t14298);
});
{ VN_OWN Val v_3969 = ({
VN_OWN Val vn_t14299 = rt_retain(g_ctor_0);
rt_array_new(vn_t14299);
});
{ VN_OWN Val v_3970 = ({
VN_OWN Val vn_t14300 = rt_retain(g_ctor_0);
rt_map_new(vn_t14300);
});
{ VN_OWN Val v_3971 = ({
VN_OWN Val vn_t14301 = rt_retain(v_3960);
VN_OWN Val vn_t14302 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14303 = ({
VN_OWN Val vn_t14304 = rt_retain(v_3960);
rt_array_length(vn_t14304);
});
VN_OWN Val vn_t14305 = rt_retain(v_3970);
rt_call_top(fn_520_collectModuleSigs, 4, (Val[]){vn_t14301, vn_t14302, vn_t14303, vn_t14305});
});
{ VN_OWN Val v_3972 = ({
VN_OWN Val vn_t14306 = rt_retain(v_3953);
VN_OWN Val vn_t14307 = rt_retain(v_3963);
VN_OWN Val vn_t14308 = rt_retain(v_3962);
VN_OWN Val vn_t14309 = rt_retain(v_3964);
VN_OWN Val vn_t14310 = rt_retain(v_3970);
VN_OWN Val vn_t14311 = rt_retain(v_3968);
VN_OWN Val vn_t14312 = rt_retain(v_3969);
rt_call_top(fn_680_createLocalValues, 7, (Val[]){vn_t14306, vn_t14307, vn_t14308, vn_t14309, vn_t14310, vn_t14311, vn_t14312});
});
{ VN_OWN Val v_3973 = ({
VN_OWN Val vn_t14313 = rt_retain(v_3953);
VN_OWN Val vn_t14314 = rt_retain(v_3960);
VN_OWN Val vn_t14315 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14316 = ({
VN_OWN Val vn_t14317 = rt_retain(v_3960);
rt_array_length(vn_t14317);
});
rt_call_top(fn_670_createAllInstances, 4, (Val[]){vn_t14313, vn_t14314, vn_t14315, vn_t14316});
});
{ VN_OWN Val v_3974 = ({
VN_OWN Val vn_t14318 = rt_retain(v_3969);
VN_OWN Val vn_t14319 = rt_retain(v_3968);
rt_call_top(fn_683_resolveLocalBodies, 2, (Val[]){vn_t14318, vn_t14319});
});
{ VN_OWN Val v_3975 = ({
VN_OWN Val vn_t14320 = rt_retain(v_3951);
VN_OWN Val vn_t14321 = rt_retain(v_3953);
rt_call_top(fn_567_typeCheckModule, 2, (Val[]){vn_t14320, vn_t14321});
});
{ VN_OWN Val v_3976 = ({
VN_OWN Val vn_t14322 = get_9_gModulesInfo();
VN_OWN Val vn_t14323 = ({
VN_OWN Val vn_t14324 = rt_retain(v_3951);
rt_retain(rt_rec_get(vn_t14324, 8));
});
VN_OWN Val vn_t14325 = rt_retain(v_3953);
(rt_map_set(vn_t14322, vn_t14323, vn_t14325), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t14326 = get_7_gModules();
VN_OWN Val vn_t14327 = rt_retain(v_3951);
(rt_array_push(vn_t14326, vn_t14327), rt_retain(g_ctor_0));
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

}
if (!vn_t14244) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_672_processImports(Val *env, Val *args) {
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
VN_OWN Val vn_t14328 = rt_retain(args[0]);
VN_OWN Val vn_t14329 = rt_retain(args[1]);
VN_OWN Val vn_t14330 = rt_retain(args[2]);
VN_OWN Val vn_t14331 = rt_retain(args[3]);
VN_OWN Val vn_t14332 = rt_retain(args[4]);
VN_OWN Val vn_t14333 = rt_retain(args[5]);
int vn_t14334 = 0;
if (!vn_t14334) {
VN_OWN Val v_3977 = rt_retain(vn_t14328);
VN_OWN Val v_3978 = rt_retain(vn_t14329);
VN_OWN Val v_3979 = rt_retain(vn_t14330);
VN_OWN Val v_3980 = rt_retain(vn_t14331);
VN_OWN Val v_3981 = rt_retain(vn_t14332);
VN_OWN Val v_3982 = rt_retain(vn_t14333);
vn_t14334 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14335 = rt_retain(v_3979);
VN_OWN Val vn_t14336 = rt_retain(v_3980);
rt_retain(vn_bool(rt_ge(vn_t14335, vn_t14336)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3983 = ({
VN_OWN Val vn_t14337 = rt_retain(v_3978);
VN_OWN Val vn_t14338 = rt_retain(v_3979);
rt_array_get(vn_t14337, vn_t14338);
});
{ VN_OWN Val v_3984 = ({
VN_OWN Val vn_t14339 = rt_retain(v_3983);
Val vn_t14340 = 0;
int vn_t14341 = 0;
if (!vn_t14341) {
if (rt_is_adt(vn_t14339) && rt_adt_tag(vn_t14339) == 118) {
Val vn_t14346 = rt_adt_field(vn_t14339, 0);
Val vn_t14347 = rt_adt_field(vn_t14339, 1);
Val vn_t14348 = rt_adt_field(vn_t14339, 2);
Val vn_t14349 = rt_adt_field(vn_t14339, 3);
Val vn_t14350 = rt_adt_field(vn_t14339, 4);
Val vn_t14351 = rt_adt_field(vn_t14339, 5);
Val vn_t14352 = rt_adt_field(vn_t14339, 6);
Val vn_t14353 = rt_adt_field(vn_t14339, 7);
vn_t14341 = 1;
vn_t14340 = ({
VN_OWN Val vn_t14342 = rt_retain(v_3977);
VN_OWN Val vn_t14343 = rt_retain(v_3983);
VN_OWN Val vn_t14344 = rt_retain(v_3981);
VN_OWN Val vn_t14345 = rt_retain(v_3982);
rt_call_top(fn_673_handleOneImport, 4, (Val[]){vn_t14342, vn_t14343, vn_t14344, vn_t14345});
});


}
}
if (!vn_t14341) {
vn_t14341 = 1;
vn_t14340 = rt_int((int64_t)0LL);

}
if (!vn_t14341) rt_match_fail();
vn_t14340;
});
Val vn_ta_0 = rt_retain(v_3977);
Val vn_ta_1 = rt_retain(v_3978);
Val vn_ta_2 = ({
VN_OWN Val vn_t14354 = rt_retain(v_3979);
VN_OWN Val vn_t14355 = rt_int((int64_t)1LL);
rt_add(vn_t14354, vn_t14355);
});
Val vn_ta_3 = rt_retain(v_3980);
Val vn_ta_4 = rt_retain(v_3981);
Val vn_ta_5 = rt_retain(v_3982);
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
if (!vn_t14334) rt_match_fail();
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
Val fn_673_handleOneImport(Val *env, Val *args) {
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
VN_OWN Val vn_t14356 = rt_retain(args[0]);
VN_OWN Val vn_t14357 = rt_retain(args[1]);
VN_OWN Val vn_t14358 = rt_retain(args[2]);
VN_OWN Val vn_t14359 = rt_retain(args[3]);
int vn_t14360 = 0;
if (!vn_t14360) {
VN_OWN Val v_3985 = rt_retain(vn_t14356);
VN_OWN Val v_3986 = rt_retain(vn_t14357);
VN_OWN Val v_3987 = rt_retain(vn_t14358);
VN_OWN Val v_3988 = rt_retain(vn_t14359);
vn_t14360 = 1;
{
{
VN_OWN Val vn_t14361 = rt_retain(v_3986);
int vn_t14362 = 0;
if (!vn_t14362) {
if (rt_is_adt(vn_t14361) && rt_adt_tag(vn_t14361) == 118) {
Val vn_t14426 = rt_adt_field(vn_t14361, 0);
Val vn_t14427 = rt_adt_field(vn_t14361, 1);
Val vn_t14428 = rt_adt_field(vn_t14361, 2);
Val vn_t14429 = rt_adt_field(vn_t14361, 3);
Val vn_t14430 = rt_adt_field(vn_t14361, 4);
Val vn_t14431 = rt_adt_field(vn_t14361, 5);
Val vn_t14432 = rt_adt_field(vn_t14361, 6);
Val vn_t14433 = rt_adt_field(vn_t14361, 7);
VN_OWN Val v_3989 = rt_retain(vn_t14426);
VN_OWN Val v_3990 = rt_retain(vn_t14427);
VN_OWN Val v_3991 = rt_retain(vn_t14428);
VN_OWN Val v_3992 = rt_retain(vn_t14429);
VN_OWN Val v_3993 = rt_retain(vn_t14430);
VN_OWN Val v_3994 = rt_retain(vn_t14431);
VN_OWN Val v_3995 = rt_retain(vn_t14432);
vn_t14362 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14363 = rt_retain(v_3989);
VN_OWN Val vn_t14364 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t14363, vn_t14364)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14365 = rt_retain(v_3988);
VN_OWN Val vn_t14366 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14365, vn_t14366)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3996 = ({
VN_OWN Val vn_t14367 = get_9_gModulesInfo();
VN_OWN Val vn_t14368 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14369 = rt_int((int64_t)0LL);
rt_map_get(vn_t14367, vn_t14368, vn_t14369);
});
{ VN_OWN Val v_3997 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14370 = rt_retain(v_3990);
VN_OWN Val vn_t14371 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14370, vn_t14371)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14372 = ({
VN_OWN Val vn_t14373 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14373});
});
VN_OWN Val vn_t14374 = rt_retain(v_3990);
VN_OWN Val vn_t14375 = rt_retain(v_3996);
(rt_map_set(vn_t14372, vn_t14374, vn_t14375), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3998 = ({
VN_OWN Val vn_t14376 = ({
VN_OWN Val vn_t14377 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14377});
});
VN_OWN Val vn_t14378 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14379 = rt_retain(v_3996);
(rt_map_set(vn_t14376, vn_t14378, vn_t14379), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3999 = ({
VN_OWN Val vn_c = rt_retain(v_3994);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4000 = ({
VN_OWN Val vn_t14380 = rt_retain(v_3996);
VN_OWN Val vn_t14381 = rt_retain(v_3992);
VN_OWN Val vn_t14382 = rt_retain(v_3993);
rt_call_top(fn_205_selectEntries, 3, (Val[]){vn_t14380, vn_t14381, vn_t14382});
});
({
VN_OWN Val vn_t14383 = rt_retain(v_3987);
VN_OWN Val vn_t14384 = rt_retain(v_4000);
rt_call_top(fn_194_addExportEntries, 2, (Val[]){vn_t14383, vn_t14384});
});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4001 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14385 = get_9_gModulesInfo();
VN_OWN Val vn_t14386 = rt_retain(v_3989);
rt_retain(vn_bool(rt_map_has(vn_t14385, vn_t14386)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14387 = get_9_gModulesInfo();
VN_OWN Val vn_t14388 = rt_retain(v_3989);
VN_OWN Val vn_t14389 = rt_int((int64_t)0LL);
rt_map_get(vn_t14387, vn_t14388, vn_t14389);
})) : (({
VN_OWN Val vn_t14390 = ({
VN_OWN Val vn_t14391 = ({
VN_OWN Val vn_t14393 = rt_str_new("module '", 8);
VN_OWN Val vn_t14394 = rt_retain(v_3989);
rt_str_concat(vn_t14393, vn_t14394);
});
VN_OWN Val vn_t14392 = rt_str_new("' was not loaded", 16);
rt_str_concat(vn_t14391, vn_t14392);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14390});
}));
});
{ VN_OWN Val v_4002 = ({
VN_OWN Val vn_t14395 = rt_retain(v_4001);
VN_OWN Val vn_t14396 = rt_retain(v_3992);
VN_OWN Val vn_t14397 = rt_retain(v_3993);
rt_call_top(fn_205_selectEntries, 3, (Val[]){vn_t14395, vn_t14396, vn_t14397});
});
{ VN_OWN Val v_4003 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = rt_retain(v_3994);
rt_is_ctor(vn_l, 2) ? (rt_retain(v_3995)) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14398 = rt_retain(v_3990);
VN_OWN Val vn_t14399 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14398, vn_t14399)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14400 = ({
VN_OWN Val vn_t14401 = rt_retain(v_3987);
rt_retain(rt_rec_get(vn_t14401, 146));
});
VN_OWN Val vn_t14402 = rt_retain(v_3990);
VN_OWN Val vn_t14403 = rt_retain(v_4001);
(rt_map_set(vn_t14400, vn_t14402, vn_t14403), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = rt_retain(v_3994);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14404 = rt_retain(v_3987);
VN_OWN Val vn_t14405 = rt_retain(v_4002);
rt_call_top(fn_194_addExportEntries, 2, (Val[]){vn_t14404, vn_t14405});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_4004 = ({
VN_OWN Val vn_c = rt_retain(v_3991);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14406 = rt_retain(v_4002);
rt_call_top(fn_192_bindEntries, 1, (Val[]){vn_t14406});
}));
});
{ VN_OWN Val v_4005 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14407 = rt_retain(v_3990);
VN_OWN Val vn_t14408 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14407, vn_t14408)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14409 = ({
VN_OWN Val vn_t14410 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14410});
});
VN_OWN Val vn_t14411 = rt_retain(v_3990);
VN_OWN Val vn_t14412 = rt_retain(v_4001);
(rt_map_set(vn_t14409, vn_t14411, vn_t14412), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4006 = ({
VN_OWN Val vn_t14413 = ({
VN_OWN Val vn_t14414 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14414});
});
VN_OWN Val vn_t14415 = rt_retain(v_3989);
VN_OWN Val vn_t14416 = rt_retain(v_4001);
(rt_map_set(vn_t14413, vn_t14415, vn_t14416), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4007 = ({
VN_OWN Val vn_t14417 = rt_retain(v_3989);
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t14417});
});
{ VN_OWN Val v_4008 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14418 = ({
VN_OWN Val vn_t14419 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14419});
});
VN_OWN Val vn_t14420 = rt_retain(v_4007);
rt_retain(vn_bool(rt_map_has(vn_t14418, vn_t14420)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14421 = ({
VN_OWN Val vn_t14422 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14422});
});
VN_OWN Val vn_t14423 = rt_retain(v_4007);
VN_OWN Val vn_t14424 = rt_retain(v_4001);
(rt_map_set(vn_t14421, vn_t14423, vn_t14424), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_4009 = ({
VN_OWN Val vn_t14425 = rt_retain(v_4001);
rt_call_top(fn_674_bindSubmoduleQuals, 1, (Val[]){vn_t14425});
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
if (!vn_t14362) {
vn_t14362 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14362) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14360) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_674_bindSubmoduleQuals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14434 = rt_retain(args[0]);
int vn_t14435 = 0;
if (!vn_t14435) {
VN_OWN Val v_4010 = rt_retain(vn_t14434);
vn_t14435 = 1;
{
{ VN_OWN Val v_4011 = ({
VN_OWN Val vn_t14436 = ({
VN_OWN Val vn_t14437 = rt_retain(v_4010);
rt_retain(rt_rec_get(vn_t14437, 146));
});
rt_map_keys(vn_t14436);
});
{ VN_OWN Val v_4012 = ({
VN_OWN Val vn_t14438 = rt_retain(v_4011);
VN_OWN Val vn_t14439 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14440 = ({
VN_OWN Val vn_t14441 = rt_retain(v_4011);
rt_array_length(vn_t14441);
});
VN_OWN Val vn_t14442 = rt_retain(v_4010);
rt_call_top(fn_675_bindSubmoduleQualsGo, 4, (Val[]){vn_t14438, vn_t14439, vn_t14440, vn_t14442});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t14435) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_675_bindSubmoduleQualsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14443 = rt_retain(args[0]);
VN_OWN Val vn_t14444 = rt_retain(args[1]);
VN_OWN Val vn_t14445 = rt_retain(args[2]);
VN_OWN Val vn_t14446 = rt_retain(args[3]);
int vn_t14447 = 0;
if (!vn_t14447) {
VN_OWN Val v_4013 = rt_retain(vn_t14443);
VN_OWN Val v_4014 = rt_retain(vn_t14444);
VN_OWN Val v_4015 = rt_retain(vn_t14445);
VN_OWN Val v_4016 = rt_retain(vn_t14446);
vn_t14447 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14448 = rt_retain(v_4014);
VN_OWN Val vn_t14449 = rt_retain(v_4015);
rt_retain(vn_bool(rt_ge(vn_t14448, vn_t14449)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4017 = ({
VN_OWN Val vn_t14450 = rt_retain(v_4013);
VN_OWN Val vn_t14451 = rt_retain(v_4014);
rt_array_get(vn_t14450, vn_t14451);
});
{ VN_OWN Val v_4018 = ({
VN_OWN Val vn_t14452 = ({
VN_OWN Val vn_t14453 = rt_retain(g_ctor_0);
rt_call_top(fn_180_rQuals, 1, (Val[]){vn_t14453});
});
VN_OWN Val vn_t14454 = rt_retain(v_4017);
VN_OWN Val vn_t14455 = ({
VN_OWN Val vn_t14456 = ({
VN_OWN Val vn_t14457 = rt_retain(v_4016);
rt_retain(rt_rec_get(vn_t14457, 146));
});
VN_OWN Val vn_t14458 = rt_retain(v_4017);
VN_OWN Val vn_t14459 = rt_int((int64_t)0LL);
rt_map_get(vn_t14456, vn_t14458, vn_t14459);
});
(rt_map_set(vn_t14452, vn_t14454, vn_t14455), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4013);
Val vn_ta_1 = ({
VN_OWN Val vn_t14460 = rt_retain(v_4014);
VN_OWN Val vn_t14461 = rt_int((int64_t)1LL);
rt_add(vn_t14460, vn_t14461);
});
Val vn_ta_2 = rt_retain(v_4015);
Val vn_ta_3 = rt_retain(v_4016);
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
if (!vn_t14447) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_676_collectLocalDecls(Val *env, Val *args) {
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
VN_OWN Val vn_t14462 = rt_retain(args[0]);
VN_OWN Val vn_t14463 = rt_retain(args[1]);
VN_OWN Val vn_t14464 = rt_retain(args[2]);
VN_OWN Val vn_t14465 = rt_retain(args[3]);
VN_OWN Val vn_t14466 = rt_retain(args[4]);
VN_OWN Val vn_t14467 = rt_retain(args[5]);
VN_OWN Val vn_t14468 = rt_retain(args[6]);
int vn_t14469 = 0;
if (!vn_t14469) {
VN_OWN Val v_4019 = rt_retain(vn_t14462);
VN_OWN Val v_4020 = rt_retain(vn_t14463);
VN_OWN Val v_4021 = rt_retain(vn_t14464);
VN_OWN Val v_4022 = rt_retain(vn_t14465);
VN_OWN Val v_4023 = rt_retain(vn_t14466);
VN_OWN Val v_4024 = rt_retain(vn_t14467);
VN_OWN Val v_4025 = rt_retain(vn_t14468);
vn_t14469 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14470 = rt_retain(v_4020);
VN_OWN Val vn_t14471 = rt_retain(v_4021);
rt_retain(vn_bool(rt_ge(vn_t14470, vn_t14471)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4026 = ({
VN_OWN Val vn_t14472 = rt_retain(v_4019);
VN_OWN Val vn_t14473 = rt_retain(v_4020);
rt_array_get(vn_t14472, vn_t14473);
});
{ VN_OWN Val v_4027 = ({
VN_OWN Val vn_t14474 = rt_retain(v_4026);
Val vn_t14475 = 0;
int vn_t14476 = 0;
if (!vn_t14476) {
if (rt_is_adt(vn_t14474) && rt_adt_tag(vn_t14474) == 119) {
Val vn_t14479 = rt_adt_field(vn_t14474, 0);
Val vn_t14480 = rt_adt_field(vn_t14474, 1);
Val vn_t14481 = rt_adt_field(vn_t14474, 2);
Val vn_t14482 = rt_adt_field(vn_t14474, 3);
Val vn_t14483 = rt_adt_field(vn_t14474, 4);
Val vn_t14484 = rt_adt_field(vn_t14474, 5);
Val vn_t14485 = rt_adt_field(vn_t14474, 6);
Val vn_t14486 = rt_adt_field(vn_t14474, 7);
Val vn_t14487 = rt_adt_field(vn_t14474, 8);
vn_t14476 = 1;
vn_t14475 = ({
VN_OWN Val vn_t14477 = rt_retain(v_4022);
VN_OWN Val vn_t14478 = rt_retain(v_4026);
rt_call_top(fn_642_resolveDataDecl, 2, (Val[]){vn_t14477, vn_t14478});
});


}
}
if (!vn_t14476) {
if (rt_is_adt(vn_t14474) && rt_adt_tag(vn_t14474) == 120) {
Val vn_t14490 = rt_adt_field(vn_t14474, 0);
Val vn_t14491 = rt_adt_field(vn_t14474, 1);
Val vn_t14492 = rt_adt_field(vn_t14474, 2);
Val vn_t14493 = rt_adt_field(vn_t14474, 3);
Val vn_t14494 = rt_adt_field(vn_t14474, 4);
vn_t14476 = 1;
vn_t14475 = ({
VN_OWN Val vn_t14488 = rt_retain(v_4022);
VN_OWN Val vn_t14489 = rt_retain(v_4026);
rt_call_top(fn_647_resolveRecordDecl, 2, (Val[]){vn_t14488, vn_t14489});
});


}
}
if (!vn_t14476) {
if (rt_is_adt(vn_t14474) && rt_adt_tag(vn_t14474) == 127) {
Val vn_t14497 = rt_adt_field(vn_t14474, 0);
Val vn_t14498 = rt_adt_field(vn_t14474, 1);
Val vn_t14499 = rt_adt_field(vn_t14474, 2);
Val vn_t14500 = rt_adt_field(vn_t14474, 3);
Val vn_t14501 = rt_adt_field(vn_t14474, 4);
vn_t14476 = 1;
vn_t14475 = ({
VN_OWN Val vn_t14495 = rt_retain(v_4022);
VN_OWN Val vn_t14496 = rt_retain(v_4026);
rt_call_top(fn_646_resolveTypeAliasDecl, 2, (Val[]){vn_t14495, vn_t14496});
});


}
}
if (!vn_t14476) {
if (rt_is_adt(vn_t14474) && rt_adt_tag(vn_t14474) == 123) {
Val vn_t14504 = rt_adt_field(vn_t14474, 0);
Val vn_t14505 = rt_adt_field(vn_t14474, 1);
Val vn_t14506 = rt_adt_field(vn_t14474, 2);
Val vn_t14507 = rt_adt_field(vn_t14474, 3);
Val vn_t14508 = rt_adt_field(vn_t14474, 4);
Val vn_t14509 = rt_adt_field(vn_t14474, 5);
vn_t14476 = 1;
vn_t14475 = ({
VN_OWN Val vn_t14502 = rt_retain(v_4022);
VN_OWN Val vn_t14503 = rt_retain(v_4026);
rt_call_top(fn_649_declareEffectDecl, 2, (Val[]){vn_t14502, vn_t14503});
});


}
}
if (!vn_t14476) {
if (rt_is_adt(vn_t14474) && rt_adt_tag(vn_t14474) == 121) {
Val vn_t14513 = rt_adt_field(vn_t14474, 0);
Val vn_t14514 = rt_adt_field(vn_t14474, 1);
Val vn_t14515 = rt_adt_field(vn_t14474, 2);
Val vn_t14516 = rt_adt_field(vn_t14474, 3);
Val vn_t14517 = rt_adt_field(vn_t14474, 4);
VN_OWN Val v_4028 = rt_retain(vn_t14513);
VN_OWN Val v_4029 = rt_retain(vn_t14516);
vn_t14476 = 1;
vn_t14475 = ({
VN_OWN Val vn_t14510 = rt_retain(v_4025);
VN_OWN Val vn_t14511 = rt_retain(v_4028);
VN_OWN Val vn_t14512 = ({
VN_OWN Val vn_c = rt_retain(v_4029);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_653_sigExportMark, 3, (Val[]){vn_t14510, vn_t14511, vn_t14512});
});


}
}
if (!vn_t14476) {
if (rt_is_adt(vn_t14474) && rt_adt_tag(vn_t14474) == 122) {
Val vn_t14521 = rt_adt_field(vn_t14474, 0);
Val vn_t14522 = rt_adt_field(vn_t14474, 1);
Val vn_t14523 = rt_adt_field(vn_t14474, 2);
Val vn_t14524 = rt_adt_field(vn_t14474, 3);
Val vn_t14525 = rt_adt_field(vn_t14474, 4);
vn_t14476 = 1;
vn_t14475 = ({
VN_OWN Val vn_t14518 = rt_retain(v_4023);
VN_OWN Val vn_t14519 = rt_retain(v_4024);
VN_OWN Val vn_t14520 = rt_retain(v_4026);
rt_call_top(fn_635_pushClauseDecl, 3, (Val[]){vn_t14518, vn_t14519, vn_t14520});
});


}
}
if (!vn_t14476) {
vn_t14476 = 1;
vn_t14475 = rt_int((int64_t)0LL);

}
if (!vn_t14476) rt_match_fail();
vn_t14475;
});
Val vn_ta_0 = rt_retain(v_4019);
Val vn_ta_1 = ({
VN_OWN Val vn_t14526 = rt_retain(v_4020);
VN_OWN Val vn_t14527 = rt_int((int64_t)1LL);
rt_add(vn_t14526, vn_t14527);
});
Val vn_ta_2 = rt_retain(v_4021);
Val vn_ta_3 = rt_retain(v_4022);
Val vn_ta_4 = rt_retain(v_4023);
Val vn_ta_5 = rt_retain(v_4024);
Val vn_ta_6 = rt_retain(v_4025);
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
if (!vn_t14469) rt_match_fail();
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
Val fn_680_createLocalValues(Val *env, Val *args) {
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
VN_OWN Val vn_t14528 = rt_retain(args[0]);
VN_OWN Val vn_t14529 = rt_retain(args[1]);
VN_OWN Val vn_t14530 = rt_retain(args[2]);
VN_OWN Val vn_t14531 = rt_retain(args[3]);
VN_OWN Val vn_t14532 = rt_retain(args[4]);
VN_OWN Val vn_t14533 = rt_retain(args[5]);
VN_OWN Val vn_t14534 = rt_retain(args[6]);
int vn_t14535 = 0;
if (!vn_t14535) {
VN_OWN Val v_4046 = rt_retain(vn_t14528);
VN_OWN Val v_4047 = rt_retain(vn_t14529);
VN_OWN Val v_4048 = rt_retain(vn_t14530);
VN_OWN Val v_4049 = rt_retain(vn_t14531);
VN_OWN Val v_4050 = rt_retain(vn_t14532);
VN_OWN Val v_4051 = rt_retain(vn_t14533);
VN_OWN Val v_4052 = rt_retain(vn_t14534);
vn_t14535 = 1;
{
{ VN_OWN Val v_4053 = ({
VN_OWN Val vn_t14536 = rt_retain(v_4046);
VN_OWN Val vn_t14537 = rt_retain(v_4047);
VN_OWN Val vn_t14538 = rt_retain(v_4048);
VN_OWN Val vn_t14539 = rt_retain(v_4049);
VN_OWN Val vn_t14540 = rt_retain(v_4050);
VN_OWN Val vn_t14541 = rt_retain(v_4051);
VN_OWN Val vn_t14542 = rt_retain(v_4052);
VN_OWN Val vn_t14543 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14544 = ({
VN_OWN Val vn_t14545 = rt_retain(v_4047);
rt_array_length(vn_t14545);
});
rt_call_top(fn_681_createLocalValuesGo, 9, (Val[]){vn_t14536, vn_t14537, vn_t14538, vn_t14539, vn_t14540, vn_t14541, vn_t14542, vn_t14543, vn_t14544});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14535) rt_match_fail();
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
Val fn_681_createLocalValuesGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[9];
  Val vn_result = 0;
  vn_la[8] = rt_retain(args[8]);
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
VN_OWN Val vn_t14546 = rt_retain(args[0]);
VN_OWN Val vn_t14547 = rt_retain(args[1]);
VN_OWN Val vn_t14548 = rt_retain(args[2]);
VN_OWN Val vn_t14549 = rt_retain(args[3]);
VN_OWN Val vn_t14550 = rt_retain(args[4]);
VN_OWN Val vn_t14551 = rt_retain(args[5]);
VN_OWN Val vn_t14552 = rt_retain(args[6]);
VN_OWN Val vn_t14553 = rt_retain(args[7]);
VN_OWN Val vn_t14554 = rt_retain(args[8]);
int vn_t14555 = 0;
if (!vn_t14555) {
VN_OWN Val v_4054 = rt_retain(vn_t14546);
VN_OWN Val v_4055 = rt_retain(vn_t14547);
VN_OWN Val v_4056 = rt_retain(vn_t14548);
VN_OWN Val v_4057 = rt_retain(vn_t14549);
VN_OWN Val v_4058 = rt_retain(vn_t14550);
VN_OWN Val v_4059 = rt_retain(vn_t14551);
VN_OWN Val v_4060 = rt_retain(vn_t14552);
VN_OWN Val v_4061 = rt_retain(vn_t14553);
VN_OWN Val v_4062 = rt_retain(vn_t14554);
vn_t14555 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14556 = rt_retain(v_4061);
VN_OWN Val vn_t14557 = rt_retain(v_4062);
rt_retain(vn_bool(rt_ge(vn_t14556, vn_t14557)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4063 = ({
VN_OWN Val vn_t14558 = rt_retain(v_4055);
VN_OWN Val vn_t14559 = rt_retain(v_4061);
rt_array_get(vn_t14558, vn_t14559);
});
{ VN_OWN Val v_4064 = ({
VN_OWN Val vn_t14560 = rt_retain(v_4056);
VN_OWN Val vn_t14561 = rt_retain(v_4063);
VN_OWN Val vn_t14562 = rt_int((int64_t)0LL);
rt_map_get(vn_t14560, vn_t14561, vn_t14562);
});
{ VN_OWN Val v_4065 = ({
VN_OWN Val vn_t14563 = rt_retain(v_4064);
VN_OWN Val vn_t14564 = rt_int((int64_t)0LL);
rt_array_get(vn_t14563, vn_t14564);
});
{ VN_OWN Val v_4066 = ({
VN_OWN Val vn_t14565 = ({
VN_OWN Val vn_t14566 = rt_retain(v_4065);
rt_call_top(fn_631_clausePats, 1, (Val[]){vn_t14566});
});
rt_array_length(vn_t14565);
});
{ VN_OWN Val v_4067 = ({
VN_OWN Val vn_t14567 = rt_retain(v_4063);
VN_OWN Val vn_t14568 = rt_retain(v_4064);
VN_OWN Val vn_t14569 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14570 = ({
VN_OWN Val vn_t14571 = rt_retain(v_4064);
rt_array_length(vn_t14571);
});
VN_OWN Val vn_t14572 = rt_retain(v_4066);
rt_call_top(fn_682_checkClauseArity, 5, (Val[]){vn_t14567, vn_t14568, vn_t14569, vn_t14570, vn_t14572});
});
{ VN_OWN Val v_4068 = ({
VN_OWN Val vn_t14573 = rt_retain(v_4057);
VN_OWN Val vn_t14574 = rt_retain(v_4064);
VN_OWN Val vn_t14575 = rt_retain(v_4063);
rt_call_top(fn_654_clauseExported, 3, (Val[]){vn_t14573, vn_t14574, vn_t14575});
});
{ VN_OWN Val v_4069 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14576 = rt_retain(v_4066);
VN_OWN Val vn_t14577 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14576, vn_t14577)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4070 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14578 = ({
VN_OWN Val vn_t14580 = rt_retain(v_4064);
rt_array_length(vn_t14580);
});
VN_OWN Val vn_t14579 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t14578, vn_t14579)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14581 = ({
VN_OWN Val vn_t14582 = ({
VN_OWN Val vn_t14584 = rt_str_new("value '", 7);
VN_OWN Val vn_t14585 = rt_retain(v_4063);
rt_str_concat(vn_t14584, vn_t14585);
});
VN_OWN Val vn_t14583 = rt_str_new("' has multiple defining clauses", 31);
rt_str_concat(vn_t14582, vn_t14583);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14581});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_4071 = ({
VN_OWN Val vn_t14586 = rt_retain(v_4063);
VN_OWN Val vn_t14587 = ({
VN_OWN Val vn_t14588 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t14588});
});
VN_OWN Val vn_t14589 = ({
VN_OWN Val vn_t14590 = rt_retain(g_ctor_0);
rt_call_top(fn_163_freshValId, 1, (Val[]){vn_t14590});
});
rt_call_top(fn_627_makeValInfo, 3, (Val[]){vn_t14586, vn_t14587, vn_t14589});
});
({
VN_OWN Val v_4072 = ({
VN_OWN Val vn_t14591 = rt_retain(v_4071);
rt_call_top(fn_188_wrapVal, 1, (Val[]){vn_t14591});
});
({
VN_OWN Val v_4073 = ({
VN_OWN Val vn_t14592 = ({
VN_OWN Val vn_t14593 = rt_retain(v_4054);
rt_retain(rt_rec_get(vn_t14593, 116));
});
VN_OWN Val vn_t14594 = rt_retain(v_4063);
VN_OWN Val vn_t14595 = rt_retain(v_4072);
(rt_map_set(vn_t14592, vn_t14594, vn_t14595), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4074 = ({
VN_OWN Val vn_t14596 = ({
VN_OWN Val vn_t14597 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeV, 1, (Val[]){vn_t14597});
});
VN_OWN Val vn_t14598 = rt_retain(v_4063);
VN_OWN Val vn_t14599 = rt_retain(v_4072);
(rt_map_set(vn_t14596, vn_t14598, vn_t14599), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4075 = ({
VN_OWN Val vn_t14600 = get_6_gVals();
VN_OWN Val vn_t14601 = rt_retain(v_4071);
(rt_array_push(vn_t14600, vn_t14601), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4076 = ({
VN_OWN Val vn_t14602 = rt_retain(v_4059);
VN_OWN Val vn_t14603 = rt_retain(v_4063);
VN_OWN Val vn_t14604 = ({
VN_OWN Val vn_t14605 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14606 = rt_retain(v_4071);
VN_OWN Val vn_t14607 = rt_retain(v_4064);
rt_alloc_rec(3, (const uint32_t[]){159, 160, 161}, (const Val[]){vn_t14605, vn_t14606, vn_t14607});
});
(rt_map_set(vn_t14602, vn_t14603, vn_t14604), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4077 = ({
VN_OWN Val vn_t14608 = rt_retain(v_4060);
VN_OWN Val vn_t14609 = rt_retain(v_4063);
(rt_array_push(vn_t14608, vn_t14609), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4078 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14610 = rt_retain(v_4068);
VN_OWN Val vn_t14611 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14610, vn_t14611)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14612 = rt_retain(v_4054);
VN_OWN Val vn_t14613 = rt_retain(v_4063);
VN_OWN Val vn_t14614 = ({
VN_OWN Val vn_t14615 = rt_retain(g_ctor_40);
VN_OWN Val vn_t14616 = rt_retain(v_4072);
VN_OWN Val vn_t14617 = rt_str_new("", 0);
VN_OWN Val vn_t14618 = ({
VN_OWN Val vn_t14619 = rt_retain(g_ctor_0);
rt_array_new(vn_t14619);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t14615, vn_t14616, vn_t14617, vn_t14618});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t14612, vn_t14613, vn_t14614});
})) : (rt_int((int64_t)0LL));
});
rt_int((int64_t)0LL);
});
});
});
});
});
});
});
});
})) : (({
VN_OWN Val v_4079 = ({
VN_OWN Val vn_t14620 = rt_retain(v_4063);
VN_OWN Val vn_t14621 = ({
VN_OWN Val vn_t14622 = rt_retain(g_ctor_0);
rt_call_top(fn_182_rName, 1, (Val[]){vn_t14622});
});
VN_OWN Val vn_t14623 = rt_retain(v_4066);
VN_OWN Val vn_t14624 = ({
VN_OWN Val vn_t14625 = rt_retain(g_ctor_0);
rt_call_top(fn_162_freshFnId, 1, (Val[]){vn_t14625});
});
rt_call_top(fn_628_makeFuncInfo, 4, (Val[]){vn_t14620, vn_t14621, vn_t14623, vn_t14624});
});
({
VN_OWN Val v_4080 = ({
VN_OWN Val vn_t14626 = rt_retain(v_4079);
rt_call_top(fn_187_wrapFunc, 1, (Val[]){vn_t14626});
});
({
VN_OWN Val v_4081 = ({
VN_OWN Val vn_t14627 = ({
VN_OWN Val vn_t14628 = rt_retain(v_4054);
rt_retain(rt_rec_get(vn_t14628, 116));
});
VN_OWN Val vn_t14629 = rt_retain(v_4063);
VN_OWN Val vn_t14630 = rt_retain(v_4080);
(rt_map_set(vn_t14627, vn_t14629, vn_t14630), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4082 = ({
VN_OWN Val vn_t14631 = ({
VN_OWN Val vn_t14632 = rt_retain(g_ctor_0);
rt_call_top(fn_177_rScopeV, 1, (Val[]){vn_t14632});
});
VN_OWN Val vn_t14633 = rt_retain(v_4063);
VN_OWN Val vn_t14634 = rt_retain(v_4080);
(rt_map_set(vn_t14631, vn_t14633, vn_t14634), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4083 = ({
VN_OWN Val vn_t14635 = get_5_gFuncs();
VN_OWN Val vn_t14636 = rt_retain(v_4079);
(rt_array_push(vn_t14635, vn_t14636), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4084 = ({
VN_OWN Val vn_t14637 = rt_retain(v_4059);
VN_OWN Val vn_t14638 = rt_retain(v_4063);
VN_OWN Val vn_t14639 = ({
VN_OWN Val vn_t14640 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14641 = rt_retain(v_4079);
VN_OWN Val vn_t14642 = rt_retain(v_4064);
rt_alloc_rec(3, (const uint32_t[]){159, 160, 161}, (const Val[]){vn_t14640, vn_t14641, vn_t14642});
});
(rt_map_set(vn_t14637, vn_t14638, vn_t14639), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4085 = ({
VN_OWN Val vn_t14643 = rt_retain(v_4060);
VN_OWN Val vn_t14644 = rt_retain(v_4063);
(rt_array_push(vn_t14643, vn_t14644), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_4086 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14645 = rt_retain(v_4068);
VN_OWN Val vn_t14646 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14645, vn_t14646)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14647 = rt_retain(v_4054);
VN_OWN Val vn_t14648 = rt_retain(v_4063);
VN_OWN Val vn_t14649 = ({
VN_OWN Val vn_t14650 = rt_retain(g_ctor_40);
VN_OWN Val vn_t14651 = rt_retain(v_4080);
VN_OWN Val vn_t14652 = rt_str_new("", 0);
VN_OWN Val vn_t14653 = ({
VN_OWN Val vn_t14654 = rt_retain(g_ctor_0);
rt_array_new(vn_t14654);
});
rt_call_top(fn_190_exportEntry, 4, (Val[]){vn_t14650, vn_t14651, vn_t14652, vn_t14653});
});
rt_call_top(fn_191_addExport, 3, (Val[]){vn_t14647, vn_t14648, vn_t14649});
})) : (rt_int((int64_t)0LL));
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
Val vn_ta_0 = rt_retain(v_4054);
Val vn_ta_1 = rt_retain(v_4055);
Val vn_ta_2 = rt_retain(v_4056);
Val vn_ta_3 = rt_retain(v_4057);
Val vn_ta_4 = rt_retain(v_4058);
Val vn_ta_5 = rt_retain(v_4059);
Val vn_ta_6 = rt_retain(v_4060);
Val vn_ta_7 = ({
VN_OWN Val vn_t14655 = rt_retain(v_4061);
VN_OWN Val vn_t14656 = rt_int((int64_t)1LL);
rt_add(vn_t14655, vn_t14656);
});
Val vn_ta_8 = rt_retain(v_4062);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
rt_release(vn_la[8]); vn_la[8] = vn_ta_8;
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
if (!vn_t14555) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[8]);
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
Val fn_682_checkClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t14657 = rt_retain(args[0]);
VN_OWN Val vn_t14658 = rt_retain(args[1]);
VN_OWN Val vn_t14659 = rt_retain(args[2]);
VN_OWN Val vn_t14660 = rt_retain(args[3]);
VN_OWN Val vn_t14661 = rt_retain(args[4]);
int vn_t14662 = 0;
if (!vn_t14662) {
VN_OWN Val v_4087 = rt_retain(vn_t14657);
VN_OWN Val v_4088 = rt_retain(vn_t14658);
VN_OWN Val v_4089 = rt_retain(vn_t14659);
VN_OWN Val v_4090 = rt_retain(vn_t14660);
VN_OWN Val v_4091 = rt_retain(vn_t14661);
vn_t14662 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14663 = rt_retain(v_4089);
VN_OWN Val vn_t14664 = rt_retain(v_4090);
rt_retain(vn_bool(rt_ge(vn_t14663, vn_t14664)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4092 = ({
VN_OWN Val vn_t14665 = rt_retain(v_4088);
VN_OWN Val vn_t14666 = rt_retain(v_4089);
rt_array_get(vn_t14665, vn_t14666);
});
{ VN_OWN Val v_4093 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14667 = ({
VN_OWN Val vn_t14669 = ({
VN_OWN Val vn_t14670 = rt_retain(v_4092);
rt_call_top(fn_631_clausePats, 1, (Val[]){vn_t14670});
});
rt_array_length(vn_t14669);
});
VN_OWN Val vn_t14668 = rt_retain(v_4091);
rt_retain(vn_bool(rt_ne(vn_t14667, vn_t14668)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14671 = ({
VN_OWN Val vn_t14672 = ({
VN_OWN Val vn_t14674 = rt_str_new("clauses of '", 12);
VN_OWN Val vn_t14675 = rt_retain(v_4087);
rt_str_concat(vn_t14674, vn_t14675);
});
VN_OWN Val vn_t14673 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t14672, vn_t14673);
});
rt_call_top(fn_186_rFail, 1, (Val[]){vn_t14671});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_4087);
Val vn_ta_1 = rt_retain(v_4088);
Val vn_ta_2 = ({
VN_OWN Val vn_t14676 = rt_retain(v_4089);
VN_OWN Val vn_t14677 = rt_int((int64_t)1LL);
rt_add(vn_t14676, vn_t14677);
});
Val vn_ta_3 = rt_retain(v_4090);
Val vn_ta_4 = rt_retain(v_4091);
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
if (!vn_t14662) rt_match_fail();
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
Val fn_683_resolveLocalBodies(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14678 = rt_retain(args[0]);
VN_OWN Val vn_t14679 = rt_retain(args[1]);
int vn_t14680 = 0;
if (!vn_t14680) {
VN_OWN Val v_4094 = rt_retain(vn_t14678);
VN_OWN Val v_4095 = rt_retain(vn_t14679);
vn_t14680 = 1;
{
{ VN_OWN Val v_4096 = ({
VN_OWN Val vn_t14681 = rt_retain(v_4094);
VN_OWN Val vn_t14682 = rt_retain(v_4095);
VN_OWN Val vn_t14683 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14684 = ({
VN_OWN Val vn_t14685 = rt_retain(v_4094);
rt_array_length(vn_t14685);
});
rt_call_top(fn_684_resolveLocalBodiesGo, 4, (Val[]){vn_t14681, vn_t14682, vn_t14683, vn_t14684});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14680) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_684_resolveLocalBodiesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14686 = rt_retain(args[0]);
VN_OWN Val vn_t14687 = rt_retain(args[1]);
VN_OWN Val vn_t14688 = rt_retain(args[2]);
VN_OWN Val vn_t14689 = rt_retain(args[3]);
int vn_t14690 = 0;
if (!vn_t14690) {
VN_OWN Val v_4097 = rt_retain(vn_t14686);
VN_OWN Val v_4098 = rt_retain(vn_t14687);
VN_OWN Val v_4099 = rt_retain(vn_t14688);
VN_OWN Val v_4100 = rt_retain(vn_t14689);
vn_t14690 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14691 = rt_retain(v_4099);
VN_OWN Val vn_t14692 = rt_retain(v_4100);
rt_retain(vn_bool(rt_ge(vn_t14691, vn_t14692)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4101 = ({
VN_OWN Val vn_t14693 = rt_retain(v_4097);
VN_OWN Val vn_t14694 = rt_retain(v_4099);
rt_array_get(vn_t14693, vn_t14694);
});
{ VN_OWN Val v_4102 = ({
VN_OWN Val vn_t14695 = rt_retain(v_4098);
VN_OWN Val vn_t14696 = rt_retain(v_4101);
VN_OWN Val vn_t14697 = rt_int((int64_t)0LL);
rt_map_get(vn_t14695, vn_t14696, vn_t14697);
});
{ VN_OWN Val v_4103 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14698 = ({
VN_OWN Val vn_t14700 = rt_retain(v_4102);
rt_retain(rt_rec_get(vn_t14700, 159));
});
VN_OWN Val vn_t14699 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14698, vn_t14699)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4104 = ({
VN_OWN Val vn_t14701 = rt_retain(v_4102);
rt_retain(rt_rec_get(vn_t14701, 160));
});
({
VN_OWN Val v_4105 = ({
VN_OWN Val vn_t14702 = rt_retain(v_4102);
rt_retain(rt_rec_get(vn_t14702, 161));
});
({
VN_OWN Val v_4106 = ({
VN_OWN Val vn_t14703 = ({
VN_OWN Val vn_t14704 = ({
VN_OWN Val vn_t14705 = rt_retain(v_4105);
VN_OWN Val vn_t14706 = rt_int((int64_t)0LL);
rt_array_get(vn_t14705, vn_t14706);
});
rt_call_top(fn_632_clauseBody, 1, (Val[]){vn_t14704});
});
VN_OWN Val vn_t14707 = ({
VN_OWN Val vn_t14708 = rt_retain(g_ctor_0);
rt_map_new(vn_t14708);
});
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t14703, vn_t14707});
});
({
VN_OWN Val vn_t14709 = ({
VN_OWN Val vn_t14710 = rt_retain(v_4104);
rt_retain(rt_rec_get(vn_t14710, 118));
});
VN_OWN Val vn_t14711 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14712 = rt_retain(v_4106);
(rt_array_set(vn_t14709, vn_t14711, vn_t14712), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_t14713 = ({
VN_OWN Val vn_t14714 = rt_retain(v_4102);
rt_retain(rt_rec_get(vn_t14714, 160));
});
VN_OWN Val vn_t14715 = ({
VN_OWN Val vn_t14716 = rt_retain(v_4102);
rt_retain(rt_rec_get(vn_t14716, 161));
});
VN_OWN Val vn_t14717 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14718 = ({
VN_OWN Val vn_t14719 = ({
VN_OWN Val vn_t14720 = rt_retain(v_4102);
rt_retain(rt_rec_get(vn_t14720, 161));
});
rt_array_length(vn_t14719);
});
rt_call_top(fn_685_resolveFuncClauses, 4, (Val[]){vn_t14713, vn_t14715, vn_t14717, vn_t14718});
}));
});
Val vn_ta_0 = rt_retain(v_4097);
Val vn_ta_1 = rt_retain(v_4098);
Val vn_ta_2 = ({
VN_OWN Val vn_t14721 = rt_retain(v_4099);
VN_OWN Val vn_t14722 = rt_int((int64_t)1LL);
rt_add(vn_t14721, vn_t14722);
});
Val vn_ta_3 = rt_retain(v_4100);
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
if (!vn_t14690) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_685_resolveFuncClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t14723 = rt_retain(args[0]);
VN_OWN Val vn_t14724 = rt_retain(args[1]);
VN_OWN Val vn_t14725 = rt_retain(args[2]);
VN_OWN Val vn_t14726 = rt_retain(args[3]);
int vn_t14727 = 0;
if (!vn_t14727) {
VN_OWN Val v_4107 = rt_retain(vn_t14723);
VN_OWN Val v_4108 = rt_retain(vn_t14724);
VN_OWN Val v_4109 = rt_retain(vn_t14725);
VN_OWN Val v_4110 = rt_retain(vn_t14726);
vn_t14727 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14728 = rt_retain(v_4109);
VN_OWN Val vn_t14729 = rt_retain(v_4110);
rt_retain(vn_bool(rt_ge(vn_t14728, vn_t14729)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4111 = ({
VN_OWN Val vn_t14730 = rt_retain(v_4108);
VN_OWN Val vn_t14731 = rt_retain(v_4109);
rt_array_get(vn_t14730, vn_t14731);
});
{ VN_OWN Val v_4112 = ({
VN_OWN Val vn_t14732 = rt_retain(g_ctor_0);
rt_map_new(vn_t14732);
});
{ VN_OWN Val v_4113 = ({
VN_OWN Val vn_t14733 = rt_retain(g_ctor_0);
rt_map_new(vn_t14733);
});
{ VN_OWN Val v_4114 = ({
VN_OWN Val vn_t14734 = rt_retain(g_ctor_0);
rt_array_new(vn_t14734);
});
{ VN_OWN Val v_4115 = ({
VN_OWN Val vn_t14735 = rt_retain(v_4111);
rt_call_top(fn_631_clausePats, 1, (Val[]){vn_t14735});
});
{ VN_OWN Val v_4116 = ({
VN_OWN Val vn_t14736 = rt_retain(v_4115);
VN_OWN Val vn_t14737 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14738 = ({
VN_OWN Val vn_t14739 = rt_retain(v_4115);
rt_array_length(vn_t14739);
});
VN_OWN Val vn_t14740 = rt_retain(v_4112);
VN_OWN Val vn_t14741 = rt_retain(v_4113);
VN_OWN Val vn_t14742 = rt_retain(v_4114);
rt_call_top(fn_577_resolvePatList, 6, (Val[]){vn_t14736, vn_t14737, vn_t14738, vn_t14740, vn_t14741, vn_t14742});
});
{ VN_OWN Val v_4117 = ({
VN_OWN Val vn_t14743 = ({
VN_OWN Val vn_t14744 = rt_retain(v_4111);
rt_call_top(fn_632_clauseBody, 1, (Val[]){vn_t14744});
});
VN_OWN Val vn_t14745 = rt_retain(v_4112);
rt_call_top(fn_580_resolveExpr, 2, (Val[]){vn_t14743, vn_t14745});
});
{ VN_OWN Val v_4118 = ({
VN_OWN Val vn_t14746 = ({
VN_OWN Val vn_t14747 = rt_retain(v_4107);
rt_retain(rt_rec_get(vn_t14747, 123));
});
VN_OWN Val vn_t14748 = ({
VN_OWN Val vn_t14749 = rt_retain(v_4114);
VN_OWN Val vn_t14750 = rt_retain(v_4117);
rt_alloc_rec(2, (const uint32_t[]){53, 122}, (const Val[]){vn_t14749, vn_t14750});
});
(rt_array_push(vn_t14746, vn_t14748), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4107);
Val vn_ta_1 = rt_retain(v_4108);
Val vn_ta_2 = ({
VN_OWN Val vn_t14751 = rt_retain(v_4109);
VN_OWN Val vn_t14752 = rt_int((int64_t)1LL);
rt_add(vn_t14751, vn_t14752);
});
Val vn_ta_3 = rt_retain(v_4110);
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
if (!vn_t14727) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_686_makeTomlState(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14753 = rt_retain(args[0]);
int vn_t14754 = 0;
if (!vn_t14754) {
if (rt_is_adt(vn_t14753) && rt_adt_tag(vn_t14753) == 0) {
vn_t14754 = 1;
{
{ VN_OWN Val v_4119 = ({
VN_OWN Val vn_t14755 = rt_retain(g_ctor_0);
rt_array_new(vn_t14755);
});
{ VN_OWN Val v_4120 = ({
VN_OWN Val vn_t14756 = rt_retain(v_4119);
VN_OWN Val vn_t14757 = rt_str_new("", 0);
(rt_array_push(vn_t14756, vn_t14757), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4121 = ({
VN_OWN Val vn_t14758 = rt_retain(v_4119);
VN_OWN Val vn_t14759 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14758, vn_t14759), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4122 = ({
VN_OWN Val vn_t14760 = rt_retain(v_4119);
VN_OWN Val vn_t14761 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14760, vn_t14761), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4123 = ({
VN_OWN Val vn_t14762 = rt_retain(v_4119);
VN_OWN Val vn_t14763 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14762, vn_t14763), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4124 = ({
VN_OWN Val vn_t14764 = rt_retain(v_4119);
VN_OWN Val vn_t14765 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14764, vn_t14765), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4125 = ({
VN_OWN Val vn_t14766 = rt_retain(v_4119);
VN_OWN Val vn_t14767 = rt_str_new("", 0);
(rt_array_push(vn_t14766, vn_t14767), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4126 = ({
VN_OWN Val vn_t14768 = rt_retain(v_4119);
VN_OWN Val vn_t14769 = ({
VN_OWN Val vn_t14770 = rt_retain(g_ctor_0);
rt_array_new(vn_t14770);
});
(rt_array_push(vn_t14768, vn_t14769), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4127 = ({
VN_OWN Val vn_t14771 = rt_retain(v_4119);
VN_OWN Val vn_t14772 = ({
VN_OWN Val vn_t14773 = rt_retain(g_ctor_0);
rt_array_new(vn_t14773);
});
(rt_array_push(vn_t14771, vn_t14772), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4119);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t14754) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_687_tget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14774 = rt_retain(args[0]);
int vn_t14775 = 0;
if (!vn_t14775) {
VN_OWN Val v_4128 = rt_retain(vn_t14774);
vn_t14775 = 1;
{
vn_result = ({
VN_OWN Val vn_t14776 = get_25_gToml();
VN_OWN Val vn_t14777 = rt_retain(v_4128);
rt_array_get(vn_t14776, vn_t14777);
});
goto vn_loop_done;

}

}
if (!vn_t14775) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_688_tset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14778 = rt_retain(args[0]);
VN_OWN Val vn_t14779 = rt_retain(args[1]);
int vn_t14780 = 0;
if (!vn_t14780) {
VN_OWN Val v_4129 = rt_retain(vn_t14778);
VN_OWN Val v_4130 = rt_retain(vn_t14779);
vn_t14780 = 1;
{
vn_result = ({
VN_OWN Val vn_t14781 = get_25_gToml();
VN_OWN Val vn_t14782 = rt_retain(v_4129);
VN_OWN Val vn_t14783 = rt_retain(v_4130);
(rt_array_set(vn_t14781, vn_t14782, vn_t14783), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t14780) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_689_tpeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14784 = rt_retain(args[0]);
int vn_t14785 = 0;
if (!vn_t14785) {
if (rt_is_adt(vn_t14784) && rt_adt_tag(vn_t14784) == 0) {
vn_t14785 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14786 = ({
VN_OWN Val vn_t14788 = rt_int((int64_t)1LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14788});
});
VN_OWN Val vn_t14787 = ({
VN_OWN Val vn_t14789 = rt_int((int64_t)2LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14789});
});
rt_retain(vn_bool(rt_ge(vn_t14786, vn_t14787)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14790 = rt_int((int64_t)1LL);
rt_neg(vn_t14790);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t14791 = ({
VN_OWN Val vn_t14792 = rt_int((int64_t)0LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14792});
});
VN_OWN Val vn_t14793 = ({
VN_OWN Val vn_t14794 = rt_int((int64_t)1LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14794});
});
rt_str_at(vn_t14791, vn_t14793);
});
goto vn_loop_done;

}
}

}


}
}
if (!vn_t14785) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_690_tpeekAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14795 = rt_retain(args[0]);
int vn_t14796 = 0;
if (!vn_t14796) {
VN_OWN Val v_4131 = rt_retain(vn_t14795);
vn_t14796 = 1;
{
{ VN_OWN Val v_4132 = ({
VN_OWN Val vn_t14797 = ({
VN_OWN Val vn_t14799 = rt_int((int64_t)1LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14799});
});
VN_OWN Val vn_t14798 = rt_retain(v_4131);
rt_add(vn_t14797, vn_t14798);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14800 = rt_retain(v_4132);
VN_OWN Val vn_t14801 = ({
VN_OWN Val vn_t14802 = rt_int((int64_t)2LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14802});
});
rt_retain(vn_bool(rt_ge(vn_t14800, vn_t14801)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14803 = rt_int((int64_t)1LL);
rt_neg(vn_t14803);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t14804 = ({
VN_OWN Val vn_t14805 = rt_int((int64_t)0LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14805});
});
VN_OWN Val vn_t14806 = rt_retain(v_4132);
rt_str_at(vn_t14804, vn_t14806);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t14796) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_691_terr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14807 = rt_retain(args[0]);
int vn_t14808 = 0;
if (!vn_t14808) {
VN_OWN Val v_4133 = rt_retain(vn_t14807);
vn_t14808 = 1;
{
{
VN_OWN Val vn_t14809 = ({
VN_OWN Val vn_t14810 = ({
VN_OWN Val vn_t14812 = ({
VN_OWN Val vn_t14814 = ({
VN_OWN Val vn_t14816 = ({
VN_OWN Val vn_t14818 = ({
VN_OWN Val vn_t14820 = ({
VN_OWN Val vn_t14822 = rt_int((int64_t)5LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14822});
});
VN_OWN Val vn_t14821 = rt_str_new(":", 1);
rt_str_concat(vn_t14820, vn_t14821);
});
VN_OWN Val vn_t14819 = ({
VN_OWN Val vn_t14823 = ({
VN_OWN Val vn_t14824 = rt_int((int64_t)3LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14824});
});
rt_str_from_int(vn_t14823);
});
rt_str_concat(vn_t14818, vn_t14819);
});
VN_OWN Val vn_t14817 = rt_str_new(":", 1);
rt_str_concat(vn_t14816, vn_t14817);
});
VN_OWN Val vn_t14815 = ({
VN_OWN Val vn_t14825 = ({
VN_OWN Val vn_t14826 = rt_int((int64_t)4LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14826});
});
rt_str_from_int(vn_t14825);
});
rt_str_concat(vn_t14814, vn_t14815);
});
VN_OWN Val vn_t14813 = rt_str_new(": TOML: ", 8);
rt_str_concat(vn_t14812, vn_t14813);
});
VN_OWN Val vn_t14811 = rt_retain(v_4133);
rt_str_concat(vn_t14810, vn_t14811);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14809});
}
goto vn_loop_done;

}

}
if (!vn_t14808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_692_tadvance(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14827 = rt_retain(args[0]);
int vn_t14828 = 0;
if (!vn_t14828) {
if (rt_is_adt(vn_t14827) && rt_adt_tag(vn_t14827) == 0) {
vn_t14828 = 1;
{
{ VN_OWN Val v_4134 = ({
VN_OWN Val vn_t14829 = rt_int((int64_t)1LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14829});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14830 = rt_retain(v_4134);
VN_OWN Val vn_t14831 = ({
VN_OWN Val vn_t14832 = rt_int((int64_t)2LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14832});
});
rt_retain(vn_bool(rt_ge(vn_t14830, vn_t14831)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14833 = rt_int((int64_t)1LL);
rt_neg(vn_t14833);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4135 = ({
VN_OWN Val vn_t14834 = ({
VN_OWN Val vn_t14835 = rt_int((int64_t)0LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14835});
});
VN_OWN Val vn_t14836 = rt_retain(v_4134);
rt_str_at(vn_t14834, vn_t14836);
});
{ VN_OWN Val v_4136 = ({
VN_OWN Val vn_t14837 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14838 = ({
VN_OWN Val vn_t14839 = rt_retain(v_4134);
VN_OWN Val vn_t14840 = rt_int((int64_t)1LL);
rt_add(vn_t14839, vn_t14840);
});
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14837, vn_t14838});
});
{ VN_OWN Val v_4137 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14841 = rt_retain(v_4135);
VN_OWN Val vn_t14842 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14841, vn_t14842)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4138 = ({
VN_OWN Val vn_t14843 = rt_int((int64_t)3LL);
VN_OWN Val vn_t14844 = ({
VN_OWN Val vn_t14845 = ({
VN_OWN Val vn_t14847 = rt_int((int64_t)3LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14847});
});
VN_OWN Val vn_t14846 = rt_int((int64_t)1LL);
rt_add(vn_t14845, vn_t14846);
});
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14843, vn_t14844});
});
({
VN_OWN Val vn_t14848 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14849 = rt_int((int64_t)1LL);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14848, vn_t14849});
});
})) : (({
VN_OWN Val vn_t14850 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14851 = ({
VN_OWN Val vn_t14852 = ({
VN_OWN Val vn_t14854 = rt_int((int64_t)4LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14854});
});
VN_OWN Val vn_t14853 = rt_int((int64_t)1LL);
rt_add(vn_t14852, vn_t14853);
});
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14850, vn_t14851});
}));
});
vn_result = rt_retain(v_4135);
goto vn_loop_done;

}

}

}

}
}

}

}


}
}
if (!vn_t14828) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_693_tskipSpaces(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14855 = rt_retain(args[0]);
int vn_t14856 = 0;
if (!vn_t14856) {
if (rt_is_adt(vn_t14855) && rt_adt_tag(vn_t14855) == 0) {
vn_t14856 = 1;
{
{ VN_OWN Val v_4139 = ({
VN_OWN Val vn_t14857 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14857});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14858 = rt_retain(v_4139);
VN_OWN Val vn_t14859 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t14858, vn_t14859)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14860 = rt_retain(v_4139);
VN_OWN Val vn_t14861 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t14860, vn_t14861)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4140 = ({
VN_OWN Val vn_t14862 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t14862});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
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
if (!vn_t14856) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_694_tskipComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14863 = rt_retain(args[0]);
int vn_t14864 = 0;
if (!vn_t14864) {
if (rt_is_adt(vn_t14863) && rt_adt_tag(vn_t14863) == 0) {
vn_t14864 = 1;
{
{ VN_OWN Val v_4141 = ({
VN_OWN Val vn_t14865 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14865});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14866 = rt_retain(v_4141);
VN_OWN Val vn_t14867 = rt_int((int64_t)35LL);
rt_retain(vn_bool(rt_eq(vn_t14866, vn_t14867)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4142 = ({
VN_OWN Val vn_t14868 = rt_retain(g_ctor_0);
rt_call_top(fn_695_tskipCommentGo, 1, (Val[]){vn_t14868});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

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
if (!vn_t14864) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_695_tskipCommentGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14869 = rt_retain(args[0]);
int vn_t14870 = 0;
if (!vn_t14870) {
if (rt_is_adt(vn_t14869) && rt_adt_tag(vn_t14869) == 0) {
vn_t14870 = 1;
{
{ VN_OWN Val v_4143 = ({
VN_OWN Val vn_t14871 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14871});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14872 = rt_retain(v_4143);
VN_OWN Val vn_t14873 = ({
VN_OWN Val vn_t14874 = rt_int((int64_t)1LL);
rt_neg(vn_t14874);
});
rt_retain(vn_bool(rt_eq(vn_t14872, vn_t14873)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14875 = rt_retain(v_4143);
VN_OWN Val vn_t14876 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14875, vn_t14876)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4144 = ({
VN_OWN Val vn_t14877 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t14877});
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
if (!vn_t14870) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_696_tskipWsAll(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14878 = rt_retain(args[0]);
int vn_t14879 = 0;
if (!vn_t14879) {
if (rt_is_adt(vn_t14878) && rt_adt_tag(vn_t14878) == 0) {
vn_t14879 = 1;
{
{ VN_OWN Val v_4145 = ({
VN_OWN Val vn_t14880 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14880});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14881 = rt_retain(v_4145);
VN_OWN Val vn_t14882 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t14881, vn_t14882)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14883 = rt_retain(v_4145);
VN_OWN Val vn_t14884 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t14883, vn_t14884)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14885 = rt_retain(v_4145);
VN_OWN Val vn_t14886 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14885, vn_t14886)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4146 = ({
VN_OWN Val vn_t14887 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t14887});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14888 = rt_retain(v_4145);
VN_OWN Val vn_t14889 = rt_int((int64_t)35LL);
rt_retain(vn_bool(rt_eq(vn_t14888, vn_t14889)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4147 = ({
VN_OWN Val vn_t14890 = rt_retain(g_ctor_0);
rt_call_top(fn_695_tskipCommentGo, 1, (Val[]){vn_t14890});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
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
if (!vn_t14879) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_697_tstripCR(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14891 = rt_retain(args[0]);
int vn_t14892 = 0;
if (!vn_t14892) {
VN_OWN Val v_4148 = rt_retain(vn_t14891);
vn_t14892 = 1;
{
{ VN_OWN Val v_4149 = ({
VN_OWN Val vn_t14893 = rt_retain(g_ctor_0);
rt_array_new(vn_t14893);
});
{ VN_OWN Val v_4150 = ({
VN_OWN Val vn_t14894 = rt_retain(v_4148);
VN_OWN Val vn_t14895 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14896 = ({
VN_OWN Val vn_t14897 = rt_retain(v_4148);
rt_str_length(vn_t14897);
});
VN_OWN Val vn_t14898 = rt_retain(v_4149);
rt_call_top(fn_698_tstripCRGo, 4, (Val[]){vn_t14894, vn_t14895, vn_t14896, vn_t14898});
});
{
VN_OWN Val vn_t14899 = rt_retain(v_4149);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t14899});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t14892) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_698_tstripCRGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14900 = rt_retain(args[0]);
VN_OWN Val vn_t14901 = rt_retain(args[1]);
VN_OWN Val vn_t14902 = rt_retain(args[2]);
VN_OWN Val vn_t14903 = rt_retain(args[3]);
int vn_t14904 = 0;
if (!vn_t14904) {
VN_OWN Val v_4151 = rt_retain(vn_t14900);
VN_OWN Val v_4152 = rt_retain(vn_t14901);
VN_OWN Val v_4153 = rt_retain(vn_t14902);
VN_OWN Val v_4154 = rt_retain(vn_t14903);
vn_t14904 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14905 = rt_retain(v_4152);
VN_OWN Val vn_t14906 = rt_retain(v_4153);
rt_retain(vn_bool(rt_ge(vn_t14905, vn_t14906)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4155 = ({
VN_OWN Val vn_t14907 = rt_retain(v_4151);
VN_OWN Val vn_t14908 = rt_retain(v_4152);
rt_str_at(vn_t14907, vn_t14908);
});
{ VN_OWN Val v_4156 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14909 = rt_retain(v_4155);
VN_OWN Val vn_t14910 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t14909, vn_t14910)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14911 = rt_retain(v_4154);
VN_OWN Val vn_t14912 = ({
VN_OWN Val vn_t14913 = rt_retain(v_4155);
rt_str_from_code(vn_t14913);
});
(rt_array_push(vn_t14911, vn_t14912), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4151);
Val vn_ta_1 = ({
VN_OWN Val vn_t14914 = rt_retain(v_4152);
VN_OWN Val vn_t14915 = rt_int((int64_t)1LL);
rt_add(vn_t14914, vn_t14915);
});
Val vn_ta_2 = rt_retain(v_4153);
Val vn_ta_3 = rt_retain(v_4154);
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
if (!vn_t14904) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_699_parseToml(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14916 = rt_retain(args[0]);
VN_OWN Val vn_t14917 = rt_retain(args[1]);
int vn_t14918 = 0;
if (!vn_t14918) {
VN_OWN Val v_4157 = rt_retain(vn_t14916);
VN_OWN Val v_4158 = rt_retain(vn_t14917);
vn_t14918 = 1;
{
{ VN_OWN Val v_4159 = ({
VN_OWN Val vn_t14919 = rt_retain(v_4158);
rt_call_top(fn_697_tstripCR, 1, (Val[]){vn_t14919});
});
{ VN_OWN Val v_4160 = ({
VN_OWN Val vn_t14920 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14921 = rt_retain(v_4159);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14920, vn_t14921});
});
{ VN_OWN Val v_4161 = ({
VN_OWN Val vn_t14922 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14923 = rt_int((int64_t)0LL);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14922, vn_t14923});
});
{ VN_OWN Val v_4162 = ({
VN_OWN Val vn_t14924 = rt_int((int64_t)2LL);
VN_OWN Val vn_t14925 = ({
VN_OWN Val vn_t14926 = rt_retain(v_4159);
rt_str_length(vn_t14926);
});
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14924, vn_t14925});
});
{ VN_OWN Val v_4163 = ({
VN_OWN Val vn_t14927 = rt_int((int64_t)3LL);
VN_OWN Val vn_t14928 = rt_int((int64_t)1LL);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14927, vn_t14928});
});
{ VN_OWN Val v_4164 = ({
VN_OWN Val vn_t14929 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14930 = rt_int((int64_t)1LL);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14929, vn_t14930});
});
{ VN_OWN Val v_4165 = ({
VN_OWN Val vn_t14931 = rt_int((int64_t)5LL);
VN_OWN Val vn_t14932 = rt_retain(v_4157);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14931, vn_t14932});
});
{ VN_OWN Val v_4166 = ({
VN_OWN Val vn_t14933 = rt_int((int64_t)6LL);
VN_OWN Val vn_t14934 = ({
VN_OWN Val vn_t14935 = rt_retain(g_ctor_0);
rt_array_new(vn_t14935);
});
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14933, vn_t14934});
});
{ VN_OWN Val v_4167 = ({
VN_OWN Val vn_t14936 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14937 = ({
VN_OWN Val vn_t14938 = rt_retain(g_ctor_0);
rt_array_new(vn_t14938);
});
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14936, vn_t14937});
});
{ VN_OWN Val v_4168 = ({
VN_OWN Val vn_t14939 = rt_retain(g_ctor_0);
rt_call_top(fn_700_tparseDoc, 1, (Val[]){vn_t14939});
});
{
VN_OWN Val vn_t14940 = rt_int((int64_t)6LL);
vn_result = rt_tail_make(fn_687_tget, 1, (Val[]){vn_t14940});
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
if (!vn_t14918) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_700_tparseDoc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14941 = rt_retain(args[0]);
int vn_t14942 = 0;
if (!vn_t14942) {
if (rt_is_adt(vn_t14941) && rt_adt_tag(vn_t14941) == 0) {
vn_t14942 = 1;
{
{ VN_OWN Val v_4169 = ({
VN_OWN Val vn_t14943 = rt_retain(g_ctor_0);
rt_call_top(fn_696_tskipWsAll, 1, (Val[]){vn_t14943});
});
{ VN_OWN Val v_4170 = ({
VN_OWN Val vn_t14944 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14944});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14945 = rt_retain(v_4170);
VN_OWN Val vn_t14946 = ({
VN_OWN Val vn_t14947 = rt_int((int64_t)1LL);
rt_neg(vn_t14947);
});
rt_retain(vn_bool(rt_eq(vn_t14945, vn_t14946)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14948 = rt_retain(v_4170);
VN_OWN Val vn_t14949 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t14948, vn_t14949)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4171 = ({
VN_OWN Val vn_t14950 = rt_retain(g_ctor_0);
rt_call_top(fn_701_tparseTableHeader, 1, (Val[]){vn_t14950});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_4172 = ({
VN_OWN Val vn_t14951 = rt_retain(g_ctor_0);
rt_call_top(fn_702_tparseKeyValueLine, 1, (Val[]){vn_t14951});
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
if (!vn_t14942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_701_tparseTableHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14952 = rt_retain(args[0]);
int vn_t14953 = 0;
if (!vn_t14953) {
if (rt_is_adt(vn_t14952) && rt_adt_tag(vn_t14952) == 0) {
vn_t14953 = 1;
{
{ VN_OWN Val v_4173 = ({
VN_OWN Val vn_t14954 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t14954});
});
{ VN_OWN Val v_4174 = ({
VN_OWN Val vn_t14955 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t14955});
});
{ VN_OWN Val v_4175 = ({
VN_OWN Val vn_t14956 = rt_int((int64_t)93LL);
rt_call_top(fn_705_tparseKeySegs, 1, (Val[]){vn_t14956});
});
{ VN_OWN Val v_4176 = ({
VN_OWN Val vn_t14957 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t14957});
});
{ VN_OWN Val v_4177 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14958 = ({
VN_OWN Val vn_t14960 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14960});
});
VN_OWN Val vn_t14959 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_ne(vn_t14958, vn_t14959)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14961 = rt_str_new("expected ']' after table header", 31);
rt_call_top(fn_691_terr, 1, (Val[]){vn_t14961});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4178 = ({
VN_OWN Val vn_t14962 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t14962});
});
{ VN_OWN Val v_4179 = ({
VN_OWN Val vn_t14963 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14964 = rt_retain(v_4175);
rt_call_top(fn_688_tset, 2, (Val[]){vn_t14963, vn_t14964});
});
{
VN_OWN Val vn_t14965 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_710_tskipLineEnd, 1, (Val[]){vn_t14965});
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
if (!vn_t14953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_702_tparseKeyValueLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14966 = rt_retain(args[0]);
int vn_t14967 = 0;
if (!vn_t14967) {
if (rt_is_adt(vn_t14966) && rt_adt_tag(vn_t14966) == 0) {
vn_t14967 = 1;
{
{ VN_OWN Val v_4180 = ({
VN_OWN Val vn_t14968 = rt_int((int64_t)3LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14968});
});
{ VN_OWN Val v_4181 = ({
VN_OWN Val vn_t14969 = rt_int((int64_t)61LL);
rt_call_top(fn_705_tparseKeySegs, 1, (Val[]){vn_t14969});
});
{ VN_OWN Val v_4182 = ({
VN_OWN Val vn_t14970 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t14970});
});
{ VN_OWN Val v_4183 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14971 = ({
VN_OWN Val vn_t14973 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t14973});
});
VN_OWN Val vn_t14972 = rt_int((int64_t)61LL);
rt_retain(vn_bool(rt_ne(vn_t14971, vn_t14972)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14974 = rt_str_new("expected '=' after key", 22);
rt_call_top(fn_691_terr, 1, (Val[]){vn_t14974});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4184 = ({
VN_OWN Val vn_t14975 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t14975});
});
{ VN_OWN Val v_4185 = ({
VN_OWN Val vn_t14976 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t14976});
});
{ VN_OWN Val v_4186 = ({
VN_OWN Val vn_t14977 = rt_retain(g_ctor_0);
rt_call_top(fn_711_tparseValue, 1, (Val[]){vn_t14977});
});
{ VN_OWN Val v_4187 = ({
VN_OWN Val vn_t14978 = rt_retain(v_4181);
rt_call_top(fn_703_tmakeEntrySection, 1, (Val[]){vn_t14978});
});
{ VN_OWN Val v_4188 = ({
VN_OWN Val vn_t14979 = rt_retain(v_4181);
VN_OWN Val vn_t14980 = ({
VN_OWN Val vn_t14981 = ({
VN_OWN Val vn_t14983 = rt_retain(v_4181);
rt_array_length(vn_t14983);
});
VN_OWN Val vn_t14982 = rt_int((int64_t)1LL);
rt_sub(vn_t14981, vn_t14982);
});
rt_array_get(vn_t14979, vn_t14980);
});
{ VN_OWN Val v_4189 = ({
VN_OWN Val vn_t14984 = rt_retain(v_4187);
VN_OWN Val vn_t14985 = rt_retain(v_4188);
VN_OWN Val vn_t14986 = rt_retain(v_4186);
VN_OWN Val vn_t14987 = rt_retain(v_4180);
rt_alloc_rec(4, (const uint32_t[]){162, 163, 164, 165}, (const Val[]){vn_t14984, vn_t14985, vn_t14986, vn_t14987});
});
{ VN_OWN Val v_4190 = ({
VN_OWN Val vn_t14988 = ({
VN_OWN Val vn_t14989 = rt_int((int64_t)6LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14989});
});
VN_OWN Val vn_t14990 = rt_retain(v_4189);
(rt_array_push(vn_t14988, vn_t14990), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t14991 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_710_tskipLineEnd, 1, (Val[]){vn_t14991});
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
if (!vn_t14967) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_703_tmakeEntrySection(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14992 = rt_retain(args[0]);
int vn_t14993 = 0;
if (!vn_t14993) {
VN_OWN Val v_4191 = rt_retain(vn_t14992);
vn_t14993 = 1;
{
{ VN_OWN Val v_4192 = ({
VN_OWN Val vn_t14994 = rt_retain(g_ctor_0);
rt_array_new(vn_t14994);
});
{ VN_OWN Val v_4193 = ({
VN_OWN Val vn_t14995 = rt_int((int64_t)7LL);
rt_call_top(fn_687_tget, 1, (Val[]){vn_t14995});
});
{ VN_OWN Val v_4194 = ({
VN_OWN Val vn_t14996 = rt_retain(v_4193);
VN_OWN Val vn_t14997 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14998 = ({
VN_OWN Val vn_t14999 = rt_retain(v_4193);
rt_array_length(vn_t14999);
});
VN_OWN Val vn_t15000 = rt_retain(v_4192);
rt_call_top(fn_704_tcopyStrings, 4, (Val[]){vn_t14996, vn_t14997, vn_t14998, vn_t15000});
});
{ VN_OWN Val v_4195 = ({
VN_OWN Val vn_t15001 = ({
VN_OWN Val vn_t15003 = rt_retain(v_4191);
rt_array_length(vn_t15003);
});
VN_OWN Val vn_t15002 = rt_int((int64_t)1LL);
rt_sub(vn_t15001, vn_t15002);
});
{ VN_OWN Val v_4196 = ({
VN_OWN Val vn_t15004 = rt_retain(v_4191);
VN_OWN Val vn_t15005 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15006 = rt_retain(v_4195);
VN_OWN Val vn_t15007 = rt_retain(v_4192);
rt_call_top(fn_704_tcopyStrings, 4, (Val[]){vn_t15004, vn_t15005, vn_t15006, vn_t15007});
});
vn_result = rt_retain(v_4192);
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t14993) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_704_tcopyStrings(Val *env, Val *args) {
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
VN_OWN Val vn_t15008 = rt_retain(args[0]);
VN_OWN Val vn_t15009 = rt_retain(args[1]);
VN_OWN Val vn_t15010 = rt_retain(args[2]);
VN_OWN Val vn_t15011 = rt_retain(args[3]);
int vn_t15012 = 0;
if (!vn_t15012) {
VN_OWN Val v_4197 = rt_retain(vn_t15008);
VN_OWN Val v_4198 = rt_retain(vn_t15009);
VN_OWN Val v_4199 = rt_retain(vn_t15010);
VN_OWN Val v_4200 = rt_retain(vn_t15011);
vn_t15012 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15013 = rt_retain(v_4198);
VN_OWN Val vn_t15014 = rt_retain(v_4199);
rt_retain(vn_bool(rt_ge(vn_t15013, vn_t15014)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4201 = ({
VN_OWN Val vn_t15015 = rt_retain(v_4200);
VN_OWN Val vn_t15016 = ({
VN_OWN Val vn_t15017 = rt_retain(v_4197);
VN_OWN Val vn_t15018 = rt_retain(v_4198);
rt_array_get(vn_t15017, vn_t15018);
});
(rt_array_push(vn_t15015, vn_t15016), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4197);
Val vn_ta_1 = ({
VN_OWN Val vn_t15019 = rt_retain(v_4198);
VN_OWN Val vn_t15020 = rt_int((int64_t)1LL);
rt_add(vn_t15019, vn_t15020);
});
Val vn_ta_2 = rt_retain(v_4199);
Val vn_ta_3 = rt_retain(v_4200);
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
if (!vn_t15012) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_705_tparseKeySegs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15021 = rt_retain(args[0]);
int vn_t15022 = 0;
if (!vn_t15022) {
VN_OWN Val v_4202 = rt_retain(vn_t15021);
vn_t15022 = 1;
{
{ VN_OWN Val v_4203 = ({
VN_OWN Val vn_t15023 = rt_retain(g_ctor_0);
rt_array_new(vn_t15023);
});
{ VN_OWN Val v_4204 = ({
VN_OWN Val vn_t15024 = rt_retain(v_4202);
VN_OWN Val vn_t15025 = rt_retain(v_4203);
rt_call_top(fn_706_tparseKeySegsGo, 2, (Val[]){vn_t15024, vn_t15025});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15026 = ({
VN_OWN Val vn_t15028 = rt_retain(v_4203);
rt_array_length(vn_t15028);
});
VN_OWN Val vn_t15027 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15026, vn_t15027)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15029 = rt_str_new("empty key", 9);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15029});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4203);
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t15022) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_706_tparseKeySegsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15030 = rt_retain(args[0]);
VN_OWN Val vn_t15031 = rt_retain(args[1]);
int vn_t15032 = 0;
if (!vn_t15032) {
VN_OWN Val v_4205 = rt_retain(vn_t15030);
VN_OWN Val v_4206 = rt_retain(vn_t15031);
vn_t15032 = 1;
{
{ VN_OWN Val v_4207 = ({
VN_OWN Val vn_t15033 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15033});
});
{ VN_OWN Val v_4208 = ({
VN_OWN Val vn_t15034 = rt_retain(v_4205);
rt_call_top(fn_707_tparseKeySegment, 1, (Val[]){vn_t15034});
});
{ VN_OWN Val v_4209 = ({
VN_OWN Val vn_t15035 = rt_retain(v_4206);
VN_OWN Val vn_t15036 = rt_retain(v_4208);
(rt_array_push(vn_t15035, vn_t15036), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4210 = ({
VN_OWN Val vn_t15037 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15037});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15038 = ({
VN_OWN Val vn_t15040 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15040});
});
VN_OWN Val vn_t15039 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t15038, vn_t15039)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4211 = ({
VN_OWN Val vn_t15041 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15041});
});
Val vn_ta_0 = rt_retain(v_4205);
Val vn_ta_1 = rt_retain(v_4206);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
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
if (!vn_t15032) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_707_tparseKeySegment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15042 = rt_retain(args[0]);
int vn_t15043 = 0;
if (!vn_t15043) {
VN_OWN Val v_4212 = rt_retain(vn_t15042);
vn_t15043 = 1;
{
{ VN_OWN Val v_4213 = ({
VN_OWN Val vn_t15044 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15044});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15045 = rt_retain(v_4213);
VN_OWN Val vn_t15046 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15045, vn_t15046)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15047 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_714_tparseBasicString, 1, (Val[]){vn_t15047});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15048 = rt_retain(v_4213);
VN_OWN Val vn_t15049 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15048, vn_t15049)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15050 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_717_tparseLiteralString, 1, (Val[]){vn_t15050});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4214 = ({
VN_OWN Val vn_t15051 = rt_retain(g_ctor_0);
rt_array_new(vn_t15051);
});
{ VN_OWN Val v_4215 = ({
VN_OWN Val vn_t15052 = rt_retain(v_4212);
VN_OWN Val vn_t15053 = rt_retain(v_4214);
rt_call_top(fn_708_tparseBareKeyGo, 2, (Val[]){vn_t15052, vn_t15053});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15054 = ({
VN_OWN Val vn_t15056 = rt_retain(v_4214);
rt_array_length(vn_t15056);
});
VN_OWN Val vn_t15055 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15054, vn_t15055)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15057 = rt_str_new("expected key", 12);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15057});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15058 = rt_retain(v_4214);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15058});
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
if (!vn_t15043) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_708_tparseBareKeyGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15059 = rt_retain(args[0]);
VN_OWN Val vn_t15060 = rt_retain(args[1]);
int vn_t15061 = 0;
if (!vn_t15061) {
VN_OWN Val v_4216 = rt_retain(vn_t15059);
VN_OWN Val v_4217 = rt_retain(vn_t15060);
vn_t15061 = 1;
{
{ VN_OWN Val v_4218 = ({
VN_OWN Val vn_t15062 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15062});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15063 = rt_retain(v_4218);
rt_call_top(fn_709_tbareKeyChar, 1, (Val[]){vn_t15063});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4219 = ({
VN_OWN Val vn_t15064 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15064});
});
{ VN_OWN Val v_4220 = ({
VN_OWN Val vn_t15065 = rt_retain(v_4217);
VN_OWN Val vn_t15066 = ({
VN_OWN Val vn_t15067 = rt_retain(v_4218);
rt_str_from_code(vn_t15067);
});
(rt_array_push(vn_t15065, vn_t15066), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4216);
Val vn_ta_1 = rt_retain(v_4217);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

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
if (!vn_t15061) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_709_tbareKeyChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15068 = rt_retain(args[0]);
int vn_t15069 = 0;
if (!vn_t15069) {
VN_OWN Val v_4221 = rt_retain(vn_t15068);
vn_t15069 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15070 = rt_retain(v_4221);
VN_OWN Val vn_t15071 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15070, vn_t15071)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15072 = rt_retain(v_4221);
VN_OWN Val vn_t15073 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15072, vn_t15073)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15074 = rt_retain(v_4221);
VN_OWN Val vn_t15075 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t15074, vn_t15075)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15076 = rt_retain(v_4221);
VN_OWN Val vn_t15077 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t15076, vn_t15077)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15078 = rt_retain(v_4221);
VN_OWN Val vn_t15079 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t15078, vn_t15079)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15080 = rt_retain(v_4221);
VN_OWN Val vn_t15081 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t15080, vn_t15081)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15082 = rt_retain(v_4221);
VN_OWN Val vn_t15083 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15082, vn_t15083)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15084 = rt_retain(v_4221);
VN_OWN Val vn_t15085 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15084, vn_t15085)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t15069) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_710_tskipLineEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15086 = rt_retain(args[0]);
int vn_t15087 = 0;
if (!vn_t15087) {
if (rt_is_adt(vn_t15086) && rt_adt_tag(vn_t15086) == 0) {
vn_t15087 = 1;
{
{ VN_OWN Val v_4222 = ({
VN_OWN Val vn_t15088 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15088});
});
{ VN_OWN Val v_4223 = ({
VN_OWN Val vn_t15089 = rt_retain(g_ctor_0);
rt_call_top(fn_694_tskipComment, 1, (Val[]){vn_t15089});
});
{ VN_OWN Val v_4224 = ({
VN_OWN Val vn_t15090 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15090});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15091 = rt_retain(v_4224);
VN_OWN Val vn_t15092 = ({
VN_OWN Val vn_t15093 = rt_int((int64_t)1LL);
rt_neg(vn_t15093);
});
rt_retain(vn_bool(rt_eq(vn_t15091, vn_t15092)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15094 = rt_retain(v_4224);
VN_OWN Val vn_t15095 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15094, vn_t15095)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4225 = ({
VN_OWN Val vn_t15096 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15096});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15097 = rt_str_new("expected newline after value", 28);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15097});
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
if (!vn_t15087) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_711_tparseValue(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15098 = rt_retain(args[0]);
int vn_t15099 = 0;
if (!vn_t15099) {
if (rt_is_adt(vn_t15098) && rt_adt_tag(vn_t15098) == 0) {
vn_t15099 = 1;
{
{ VN_OWN Val v_4226 = ({
VN_OWN Val vn_t15100 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15100});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15101 = rt_retain(v_4226);
VN_OWN Val vn_t15102 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15101, vn_t15102)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15103 = ({
VN_OWN Val vn_t15105 = rt_int((int64_t)1LL);
rt_call_top(fn_690_tpeekAt, 1, (Val[]){vn_t15105});
});
VN_OWN Val vn_t15104 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15103, vn_t15104)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15106 = ({
VN_OWN Val vn_t15108 = rt_int((int64_t)2LL);
rt_call_top(fn_690_tpeekAt, 1, (Val[]){vn_t15108});
});
VN_OWN Val vn_t15107 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15106, vn_t15107)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15109 = rt_str_new("multiline strings are not supported", 35);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15109});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15110 = ({
VN_OWN Val vn_t15111 = rt_retain(g_ctor_0);
rt_call_top(fn_714_tparseBasicString, 1, (Val[]){vn_t15111});
});
rt_alloc_adt(184, 1, (Val[]){vn_t15110});
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15112 = rt_retain(v_4226);
VN_OWN Val vn_t15113 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15112, vn_t15113)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15114 = ({
VN_OWN Val vn_t15116 = rt_int((int64_t)1LL);
rt_call_top(fn_690_tpeekAt, 1, (Val[]){vn_t15116});
});
VN_OWN Val vn_t15115 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15114, vn_t15115)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15117 = ({
VN_OWN Val vn_t15119 = rt_int((int64_t)2LL);
rt_call_top(fn_690_tpeekAt, 1, (Val[]){vn_t15119});
});
VN_OWN Val vn_t15118 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15117, vn_t15118)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15120 = rt_str_new("multiline strings are not supported", 35);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15120});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15121 = ({
VN_OWN Val vn_t15122 = rt_retain(g_ctor_0);
rt_call_top(fn_717_tparseLiteralString, 1, (Val[]){vn_t15122});
});
rt_alloc_adt(184, 1, (Val[]){vn_t15121});
});
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15123 = rt_retain(v_4226);
VN_OWN Val vn_t15124 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t15123, vn_t15124)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15125 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_tparseArray, 1, (Val[]){vn_t15125});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15126 = rt_retain(v_4226);
VN_OWN Val vn_t15127 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15126, vn_t15127)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15128 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_725_tparseInlineTable, 1, (Val[]){vn_t15128});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15129 = rt_retain(v_4226);
VN_OWN Val vn_t15130 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15129, vn_t15130)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15131 = rt_retain(v_4226);
VN_OWN Val vn_t15132 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t15131, vn_t15132)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15133 = rt_retain(v_4226);
VN_OWN Val vn_t15134 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15133, vn_t15134)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15135 = rt_retain(v_4226);
VN_OWN Val vn_t15136 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15135, vn_t15136)));
})) : rt_retain(g_ctor_1);
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15137 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_719_tparseInteger, 1, (Val[]){vn_t15137});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15138 = rt_retain(v_4226);
VN_OWN Val vn_t15139 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15138, vn_t15139)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15140 = rt_str_new("true", 4);
VN_OWN Val vn_t15141 = rt_retain(g_ctor_2);
vn_result = rt_tail_make(fn_712_tparseWordBool, 2, (Val[]){vn_t15140, vn_t15141});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15142 = rt_retain(v_4226);
VN_OWN Val vn_t15143 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15142, vn_t15143)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15144 = rt_str_new("false", 5);
VN_OWN Val vn_t15145 = rt_retain(g_ctor_1);
vn_result = rt_tail_make(fn_712_tparseWordBool, 2, (Val[]){vn_t15144, vn_t15145});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15146 = rt_str_new("expected TOML value", 19);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15146});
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
if (!vn_t15099) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_712_tparseWordBool(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15147 = rt_retain(args[0]);
VN_OWN Val vn_t15148 = rt_retain(args[1]);
int vn_t15149 = 0;
if (!vn_t15149) {
VN_OWN Val v_4227 = rt_retain(vn_t15147);
VN_OWN Val v_4228 = rt_retain(vn_t15148);
vn_t15149 = 1;
{
{ VN_OWN Val v_4229 = ({
VN_OWN Val vn_t15150 = rt_retain(v_4227);
rt_str_length(vn_t15150);
});
{ VN_OWN Val v_4230 = ({
VN_OWN Val vn_t15151 = rt_retain(v_4227);
VN_OWN Val vn_t15152 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15153 = rt_retain(v_4229);
rt_call_top(fn_713_tconsumeExact, 3, (Val[]){vn_t15151, vn_t15152, vn_t15153});
});
{ VN_OWN Val v_4231 = ({
VN_OWN Val vn_t15154 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15154});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15155 = rt_retain(v_4231);
VN_OWN Val vn_t15156 = ({
VN_OWN Val vn_t15157 = rt_int((int64_t)1LL);
rt_neg(vn_t15157);
});
rt_retain(vn_bool(rt_eq(vn_t15155, vn_t15156)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15158 = rt_retain(v_4231);
VN_OWN Val vn_t15159 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t15158, vn_t15159)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15160 = rt_retain(v_4231);
VN_OWN Val vn_t15161 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t15160, vn_t15161)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15162 = rt_retain(v_4231);
VN_OWN Val vn_t15163 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15162, vn_t15163)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15164 = rt_retain(v_4231);
VN_OWN Val vn_t15165 = rt_int((int64_t)35LL);
rt_retain(vn_bool(rt_eq(vn_t15164, vn_t15165)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15166 = rt_retain(v_4231);
VN_OWN Val vn_t15167 = rt_int((int64_t)44LL);
rt_retain(vn_bool(rt_eq(vn_t15166, vn_t15167)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15168 = rt_retain(v_4231);
VN_OWN Val vn_t15169 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15168, vn_t15169)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15170 = rt_retain(v_4231);
VN_OWN Val vn_t15171 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15170, vn_t15171)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15172 = rt_retain(v_4228);
rt_alloc_adt(186, 1, (Val[]){vn_t15172});
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15173 = ({
VN_OWN Val vn_t15174 = rt_str_new("unexpected character after ", 27);
VN_OWN Val vn_t15175 = rt_retain(v_4227);
rt_str_concat(vn_t15174, vn_t15175);
});
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15173});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t15149) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_713_tconsumeExact(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15176 = rt_retain(args[0]);
VN_OWN Val vn_t15177 = rt_retain(args[1]);
VN_OWN Val vn_t15178 = rt_retain(args[2]);
int vn_t15179 = 0;
if (!vn_t15179) {
VN_OWN Val v_4232 = rt_retain(vn_t15176);
VN_OWN Val v_4233 = rt_retain(vn_t15177);
VN_OWN Val v_4234 = rt_retain(vn_t15178);
vn_t15179 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15180 = rt_retain(v_4233);
VN_OWN Val vn_t15181 = rt_retain(v_4234);
rt_retain(vn_bool(rt_ge(vn_t15180, vn_t15181)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15182 = ({
VN_OWN Val vn_t15184 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15184});
});
VN_OWN Val vn_t15183 = ({
VN_OWN Val vn_t15185 = rt_retain(v_4232);
VN_OWN Val vn_t15186 = rt_retain(v_4233);
rt_str_at(vn_t15185, vn_t15186);
});
rt_retain(vn_bool(rt_eq(vn_t15182, vn_t15183)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4235 = ({
VN_OWN Val vn_t15187 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15187});
});
Val vn_ta_0 = rt_retain(v_4232);
Val vn_ta_1 = ({
VN_OWN Val vn_t15188 = rt_retain(v_4233);
VN_OWN Val vn_t15189 = rt_int((int64_t)1LL);
rt_add(vn_t15188, vn_t15189);
});
Val vn_ta_2 = rt_retain(v_4234);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t15190 = ({
VN_OWN Val vn_t15191 = ({
VN_OWN Val vn_t15193 = rt_str_new("expected '", 10);
VN_OWN Val vn_t15194 = rt_retain(v_4232);
rt_str_concat(vn_t15193, vn_t15194);
});
VN_OWN Val vn_t15192 = rt_str_new("'", 1);
rt_str_concat(vn_t15191, vn_t15192);
});
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15190});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t15179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_714_tparseBasicString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15195 = rt_retain(args[0]);
int vn_t15196 = 0;
if (!vn_t15196) {
if (rt_is_adt(vn_t15195) && rt_adt_tag(vn_t15195) == 0) {
vn_t15196 = 1;
{
{ VN_OWN Val v_4236 = ({
VN_OWN Val vn_t15197 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15197});
});
{ VN_OWN Val v_4237 = ({
VN_OWN Val vn_t15198 = rt_retain(g_ctor_0);
rt_array_new(vn_t15198);
});
{ VN_OWN Val v_4238 = ({
VN_OWN Val vn_t15199 = rt_retain(v_4237);
rt_call_top(fn_715_tparseBasicStringGo, 1, (Val[]){vn_t15199});
});
{
VN_OWN Val vn_t15200 = rt_retain(v_4237);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15200});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15196) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_715_tparseBasicStringGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15201 = rt_retain(args[0]);
int vn_t15202 = 0;
if (!vn_t15202) {
VN_OWN Val v_4239 = rt_retain(vn_t15201);
vn_t15202 = 1;
{
{ VN_OWN Val v_4240 = ({
VN_OWN Val vn_t15203 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15203});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15204 = rt_retain(v_4240);
VN_OWN Val vn_t15205 = ({
VN_OWN Val vn_t15206 = rt_int((int64_t)1LL);
rt_neg(vn_t15206);
});
rt_retain(vn_bool(rt_eq(vn_t15204, vn_t15205)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15207 = rt_retain(v_4240);
VN_OWN Val vn_t15208 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15207, vn_t15208)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15209 = rt_str_new("unterminated string", 19);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15209});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15210 = rt_retain(v_4240);
VN_OWN Val vn_t15211 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15210, vn_t15211)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4241 = ({
VN_OWN Val vn_t15212 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15212});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15213 = rt_retain(v_4240);
VN_OWN Val vn_t15214 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15213, vn_t15214)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4242 = ({
VN_OWN Val vn_t15215 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15215});
});
{ VN_OWN Val v_4243 = ({
VN_OWN Val vn_t15216 = rt_retain(g_ctor_0);
rt_call_top(fn_716_tparseEscape, 1, (Val[]){vn_t15216});
});
{ VN_OWN Val v_4244 = ({
VN_OWN Val vn_t15217 = rt_retain(v_4239);
VN_OWN Val vn_t15218 = rt_retain(v_4243);
(rt_array_push(vn_t15217, vn_t15218), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4239);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}

} else {
{ VN_OWN Val v_4245 = ({
VN_OWN Val vn_t15219 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15219});
});
{ VN_OWN Val v_4246 = ({
VN_OWN Val vn_t15220 = rt_retain(v_4239);
VN_OWN Val vn_t15221 = ({
VN_OWN Val vn_t15222 = rt_retain(v_4240);
rt_str_from_code(vn_t15222);
});
(rt_array_push(vn_t15220, vn_t15221), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4239);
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
if (!vn_t15202) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_716_tparseEscape(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15223 = rt_retain(args[0]);
int vn_t15224 = 0;
if (!vn_t15224) {
if (rt_is_adt(vn_t15223) && rt_adt_tag(vn_t15223) == 0) {
vn_t15224 = 1;
{
{ VN_OWN Val v_4247 = ({
VN_OWN Val vn_t15225 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15225});
});
{ VN_OWN Val v_4248 = ({
VN_OWN Val vn_t15226 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15226});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15227 = rt_retain(v_4247);
VN_OWN Val vn_t15228 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15227, vn_t15228)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\"", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15229 = rt_retain(v_4247);
VN_OWN Val vn_t15230 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15229, vn_t15230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\\", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15231 = rt_retain(v_4247);
VN_OWN Val vn_t15232 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t15231, vn_t15232)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15233 = rt_int((int64_t)10LL);
rt_str_from_code(vn_t15233);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15234 = rt_retain(v_4247);
VN_OWN Val vn_t15235 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15234, vn_t15235)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15236 = rt_int((int64_t)9LL);
rt_str_from_code(vn_t15236);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15237 = rt_retain(v_4247);
VN_OWN Val vn_t15238 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t15237, vn_t15238)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15239 = rt_int((int64_t)13LL);
rt_str_from_code(vn_t15239);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15240 = rt_retain(v_4247);
VN_OWN Val vn_t15241 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15240, vn_t15241)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15242 = rt_int((int64_t)8LL);
rt_str_from_code(vn_t15242);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15243 = rt_retain(v_4247);
VN_OWN Val vn_t15244 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15243, vn_t15244)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15245 = rt_int((int64_t)12LL);
rt_str_from_code(vn_t15245);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15246 = rt_retain(v_4247);
VN_OWN Val vn_t15247 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t15246, vn_t15247)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("/", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15248 = rt_retain(v_4247);
VN_OWN Val vn_t15249 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t15248, vn_t15249)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15250 = rt_retain(v_4247);
VN_OWN Val vn_t15251 = rt_int((int64_t)85LL);
rt_retain(vn_bool(rt_eq(vn_t15250, vn_t15251)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15252 = rt_str_new("unicode escapes are not supported", 33);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15252});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15253 = rt_str_new("invalid string escape", 21);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15253});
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
if (!vn_t15224) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_717_tparseLiteralString(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15254 = rt_retain(args[0]);
int vn_t15255 = 0;
if (!vn_t15255) {
if (rt_is_adt(vn_t15254) && rt_adt_tag(vn_t15254) == 0) {
vn_t15255 = 1;
{
{ VN_OWN Val v_4249 = ({
VN_OWN Val vn_t15256 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15256});
});
{ VN_OWN Val v_4250 = ({
VN_OWN Val vn_t15257 = rt_retain(g_ctor_0);
rt_array_new(vn_t15257);
});
{ VN_OWN Val v_4251 = ({
VN_OWN Val vn_t15258 = rt_retain(v_4250);
rt_call_top(fn_718_tparseLiteralStringGo, 1, (Val[]){vn_t15258});
});
{
VN_OWN Val vn_t15259 = rt_retain(v_4250);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15259});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15255) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_718_tparseLiteralStringGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15260 = rt_retain(args[0]);
int vn_t15261 = 0;
if (!vn_t15261) {
VN_OWN Val v_4252 = rt_retain(vn_t15260);
vn_t15261 = 1;
{
{ VN_OWN Val v_4253 = ({
VN_OWN Val vn_t15262 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15262});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15263 = rt_retain(v_4253);
VN_OWN Val vn_t15264 = ({
VN_OWN Val vn_t15265 = rt_int((int64_t)1LL);
rt_neg(vn_t15265);
});
rt_retain(vn_bool(rt_eq(vn_t15263, vn_t15264)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15266 = rt_retain(v_4253);
VN_OWN Val vn_t15267 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15266, vn_t15267)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15268 = rt_str_new("unterminated literal string", 27);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15268});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15269 = rt_retain(v_4253);
VN_OWN Val vn_t15270 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15269, vn_t15270)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4254 = ({
VN_OWN Val vn_t15271 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15271});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4255 = ({
VN_OWN Val vn_t15272 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15272});
});
{ VN_OWN Val v_4256 = ({
VN_OWN Val vn_t15273 = rt_retain(v_4252);
VN_OWN Val vn_t15274 = ({
VN_OWN Val vn_t15275 = rt_retain(v_4253);
rt_str_from_code(vn_t15275);
});
(rt_array_push(vn_t15273, vn_t15274), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4252);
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
if (!vn_t15261) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_719_tparseInteger(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15276 = rt_retain(args[0]);
int vn_t15277 = 0;
if (!vn_t15277) {
if (rt_is_adt(vn_t15276) && rt_adt_tag(vn_t15276) == 0) {
vn_t15277 = 1;
{
{ VN_OWN Val v_4257 = ({
VN_OWN Val vn_t15278 = rt_retain(g_ctor_0);
rt_array_new(vn_t15278);
});
{ VN_OWN Val v_4258 = ({
VN_OWN Val vn_t15279 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15279});
});
{ VN_OWN Val v_4259 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15280 = rt_retain(v_4258);
VN_OWN Val vn_t15281 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t15280, vn_t15281)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15282 = rt_retain(v_4258);
VN_OWN Val vn_t15283 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15282, vn_t15283)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4260 = ({
VN_OWN Val vn_t15284 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15284});
});
({
VN_OWN Val vn_t15285 = rt_retain(v_4257);
VN_OWN Val vn_t15286 = ({
VN_OWN Val vn_t15287 = rt_retain(v_4258);
rt_str_from_code(vn_t15287);
});
(rt_array_push(vn_t15285, vn_t15286), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4261 = ({
VN_OWN Val vn_t15288 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15288});
});
{ VN_OWN Val v_4262 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15289 = rt_retain(v_4261);
VN_OWN Val vn_t15290 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15289, vn_t15290)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15291 = rt_retain(v_4261);
VN_OWN Val vn_t15292 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15291, vn_t15292)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15293 = rt_str_new("expected digits after sign", 26);
rt_call_top(fn_691_terr, 1, (Val[]){vn_t15293});
}));
});
{ VN_OWN Val v_4263 = ({
VN_OWN Val vn_t15294 = rt_retain(v_4257);
rt_call_top(fn_720_tparseDigits, 1, (Val[]){vn_t15294});
});
{ VN_OWN Val v_4264 = ({
VN_OWN Val vn_t15295 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15295});
});
{ VN_OWN Val v_4265 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15296 = rt_retain(v_4264);
VN_OWN Val vn_t15297 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t15296, vn_t15297)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15298 = rt_retain(v_4264);
VN_OWN Val vn_t15299 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t15298, vn_t15299)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15300 = rt_retain(v_4264);
VN_OWN Val vn_t15301 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t15300, vn_t15301)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15302 = rt_str_new("float values are not supported", 30);
rt_call_top(fn_691_terr, 1, (Val[]){vn_t15302});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4266 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15303 = rt_retain(v_4264);
VN_OWN Val vn_t15304 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15303, vn_t15304)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15305 = rt_retain(v_4264);
VN_OWN Val vn_t15306 = rt_int((int64_t)58LL);
rt_retain(vn_bool(rt_eq(vn_t15305, vn_t15306)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15307 = rt_retain(v_4264);
VN_OWN Val vn_t15308 = rt_int((int64_t)84LL);
rt_retain(vn_bool(rt_eq(vn_t15307, vn_t15308)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15309 = rt_retain(v_4264);
VN_OWN Val vn_t15310 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_eq(vn_t15309, vn_t15310)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15311 = rt_str_new("datetime values are not supported", 33);
rt_call_top(fn_691_terr, 1, (Val[]){vn_t15311});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4267 = ({
VN_OWN Val vn_t15312 = ({
VN_OWN Val vn_t15313 = rt_retain(v_4257);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15313});
});
rt_call_top(fn_721_tstripUnderscores, 1, (Val[]){vn_t15312});
});
vn_result = ({
VN_OWN Val vn_t15314 = ({
VN_OWN Val vn_t15315 = rt_retain(v_4267);
rt_str_to_int(vn_t15315);
});
rt_alloc_adt(185, 1, (Val[]){vn_t15314});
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
if (!vn_t15277) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_720_tparseDigits(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15316 = rt_retain(args[0]);
int vn_t15317 = 0;
if (!vn_t15317) {
VN_OWN Val v_4268 = rt_retain(vn_t15316);
vn_t15317 = 1;
{
{ VN_OWN Val v_4269 = ({
VN_OWN Val vn_t15318 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15318});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15319 = rt_retain(v_4269);
VN_OWN Val vn_t15320 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15319, vn_t15320)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15321 = rt_retain(v_4269);
VN_OWN Val vn_t15322 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15321, vn_t15322)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4270 = ({
VN_OWN Val vn_t15323 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15323});
});
{ VN_OWN Val v_4271 = ({
VN_OWN Val vn_t15324 = rt_retain(v_4268);
VN_OWN Val vn_t15325 = ({
VN_OWN Val vn_t15326 = rt_retain(v_4269);
rt_str_from_code(vn_t15326);
});
(rt_array_push(vn_t15324, vn_t15325), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4268);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15327 = rt_retain(v_4269);
VN_OWN Val vn_t15328 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15327, vn_t15328)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4272 = ({
VN_OWN Val vn_t15329 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15329});
});
Val vn_ta_0 = rt_retain(v_4268);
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
if (!vn_t15317) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_721_tstripUnderscores(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15330 = rt_retain(args[0]);
int vn_t15331 = 0;
if (!vn_t15331) {
VN_OWN Val v_4273 = rt_retain(vn_t15330);
vn_t15331 = 1;
{
{ VN_OWN Val v_4274 = ({
VN_OWN Val vn_t15332 = rt_retain(g_ctor_0);
rt_array_new(vn_t15332);
});
{ VN_OWN Val v_4275 = ({
VN_OWN Val vn_t15333 = rt_retain(v_4273);
VN_OWN Val vn_t15334 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15335 = ({
VN_OWN Val vn_t15336 = rt_retain(v_4273);
rt_str_length(vn_t15336);
});
VN_OWN Val vn_t15337 = rt_retain(v_4274);
rt_call_top(fn_722_tstripUnderscoresGo, 4, (Val[]){vn_t15333, vn_t15334, vn_t15335, vn_t15337});
});
{
VN_OWN Val vn_t15338 = rt_retain(v_4274);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15338});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t15331) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_722_tstripUnderscoresGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15339 = rt_retain(args[0]);
VN_OWN Val vn_t15340 = rt_retain(args[1]);
VN_OWN Val vn_t15341 = rt_retain(args[2]);
VN_OWN Val vn_t15342 = rt_retain(args[3]);
int vn_t15343 = 0;
if (!vn_t15343) {
VN_OWN Val v_4276 = rt_retain(vn_t15339);
VN_OWN Val v_4277 = rt_retain(vn_t15340);
VN_OWN Val v_4278 = rt_retain(vn_t15341);
VN_OWN Val v_4279 = rt_retain(vn_t15342);
vn_t15343 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15344 = rt_retain(v_4277);
VN_OWN Val vn_t15345 = rt_retain(v_4278);
rt_retain(vn_bool(rt_ge(vn_t15344, vn_t15345)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4280 = ({
VN_OWN Val vn_t15346 = rt_retain(v_4276);
VN_OWN Val vn_t15347 = rt_retain(v_4277);
rt_str_at(vn_t15346, vn_t15347);
});
{ VN_OWN Val v_4281 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15348 = rt_retain(v_4280);
VN_OWN Val vn_t15349 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15348, vn_t15349)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15350 = rt_retain(v_4279);
VN_OWN Val vn_t15351 = ({
VN_OWN Val vn_t15352 = rt_retain(v_4280);
rt_str_from_code(vn_t15352);
});
(rt_array_push(vn_t15350, vn_t15351), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4276);
Val vn_ta_1 = ({
VN_OWN Val vn_t15353 = rt_retain(v_4277);
VN_OWN Val vn_t15354 = rt_int((int64_t)1LL);
rt_add(vn_t15353, vn_t15354);
});
Val vn_ta_2 = rt_retain(v_4278);
Val vn_ta_3 = rt_retain(v_4279);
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
if (!vn_t15343) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_723_tparseArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15355 = rt_retain(args[0]);
int vn_t15356 = 0;
if (!vn_t15356) {
if (rt_is_adt(vn_t15355) && rt_adt_tag(vn_t15355) == 0) {
vn_t15356 = 1;
{
{ VN_OWN Val v_4282 = ({
VN_OWN Val vn_t15357 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15357});
});
{ VN_OWN Val v_4283 = ({
VN_OWN Val vn_t15358 = rt_retain(g_ctor_0);
rt_array_new(vn_t15358);
});
{ VN_OWN Val v_4284 = ({
VN_OWN Val vn_t15359 = rt_retain(g_ctor_0);
rt_call_top(fn_696_tskipWsAll, 1, (Val[]){vn_t15359});
});
{ VN_OWN Val v_4285 = ({
VN_OWN Val vn_t15360 = rt_retain(v_4283);
rt_call_top(fn_724_tparseArrayItems, 1, (Val[]){vn_t15360});
});
vn_result = ({
VN_OWN Val vn_t15361 = rt_retain(v_4283);
rt_alloc_adt(187, 1, (Val[]){vn_t15361});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t15356) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_724_tparseArrayItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15362 = rt_retain(args[0]);
int vn_t15363 = 0;
if (!vn_t15363) {
VN_OWN Val v_4286 = rt_retain(vn_t15362);
vn_t15363 = 1;
{
{ VN_OWN Val v_4287 = ({
VN_OWN Val vn_t15364 = rt_retain(g_ctor_0);
rt_call_top(fn_696_tskipWsAll, 1, (Val[]){vn_t15364});
});
{ VN_OWN Val v_4288 = ({
VN_OWN Val vn_t15365 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15365});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15366 = rt_retain(v_4288);
VN_OWN Val vn_t15367 = ({
VN_OWN Val vn_t15368 = rt_int((int64_t)1LL);
rt_neg(vn_t15368);
});
rt_retain(vn_bool(rt_eq(vn_t15366, vn_t15367)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15369 = rt_str_new("unterminated array", 18);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15369});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15370 = rt_retain(v_4288);
VN_OWN Val vn_t15371 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15370, vn_t15371)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4289 = ({
VN_OWN Val vn_t15372 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15372});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4290 = ({
VN_OWN Val vn_t15373 = rt_retain(g_ctor_0);
rt_call_top(fn_711_tparseValue, 1, (Val[]){vn_t15373});
});
{ VN_OWN Val v_4291 = ({
VN_OWN Val vn_t15374 = rt_retain(v_4286);
VN_OWN Val vn_t15375 = rt_retain(v_4290);
(rt_array_push(vn_t15374, vn_t15375), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4292 = ({
VN_OWN Val vn_t15376 = rt_retain(g_ctor_0);
rt_call_top(fn_696_tskipWsAll, 1, (Val[]){vn_t15376});
});
{ VN_OWN Val v_4293 = ({
VN_OWN Val vn_t15377 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15377});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15378 = rt_retain(v_4293);
VN_OWN Val vn_t15379 = rt_int((int64_t)44LL);
rt_retain(vn_bool(rt_eq(vn_t15378, vn_t15379)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4294 = ({
VN_OWN Val vn_t15380 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15380});
});
Val vn_ta_0 = rt_retain(v_4286);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15381 = rt_retain(v_4293);
VN_OWN Val vn_t15382 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15381, vn_t15382)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4295 = ({
VN_OWN Val vn_t15383 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15383});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15384 = rt_str_new("expected ',' or ']' in array", 28);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15384});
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
if (!vn_t15363) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_725_tparseInlineTable(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15385 = rt_retain(args[0]);
int vn_t15386 = 0;
if (!vn_t15386) {
if (rt_is_adt(vn_t15385) && rt_adt_tag(vn_t15385) == 0) {
vn_t15386 = 1;
{
{ VN_OWN Val v_4296 = ({
VN_OWN Val vn_t15387 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15387});
});
{ VN_OWN Val v_4297 = ({
VN_OWN Val vn_t15388 = rt_retain(g_ctor_0);
rt_array_new(vn_t15388);
});
{ VN_OWN Val v_4298 = ({
VN_OWN Val vn_t15389 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15389});
});
{ VN_OWN Val v_4299 = ({
VN_OWN Val vn_t15390 = rt_retain(v_4297);
rt_call_top(fn_726_tparseInlineItems, 1, (Val[]){vn_t15390});
});
vn_result = ({
VN_OWN Val vn_t15391 = rt_retain(v_4297);
rt_alloc_adt(188, 1, (Val[]){vn_t15391});
});
goto vn_loop_done;

}

}

}

}

}


}
}
if (!vn_t15386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_726_tparseInlineItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15392 = rt_retain(args[0]);
int vn_t15393 = 0;
if (!vn_t15393) {
VN_OWN Val v_4300 = rt_retain(vn_t15392);
vn_t15393 = 1;
{
{ VN_OWN Val v_4301 = ({
VN_OWN Val vn_t15394 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15394});
});
{ VN_OWN Val v_4302 = ({
VN_OWN Val vn_t15395 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15395});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15396 = rt_retain(v_4302);
VN_OWN Val vn_t15397 = ({
VN_OWN Val vn_t15398 = rt_int((int64_t)1LL);
rt_neg(vn_t15398);
});
rt_retain(vn_bool(rt_eq(vn_t15396, vn_t15397)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15399 = rt_str_new("unterminated inline table", 25);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15399});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15400 = rt_retain(v_4302);
VN_OWN Val vn_t15401 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15400, vn_t15401)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4303 = ({
VN_OWN Val vn_t15402 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15402});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4304 = ({
VN_OWN Val vn_t15403 = rt_int((int64_t)61LL);
rt_call_top(fn_705_tparseKeySegs, 1, (Val[]){vn_t15403});
});
{ VN_OWN Val v_4305 = ({
VN_OWN Val vn_t15404 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15404});
});
{ VN_OWN Val v_4306 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15405 = ({
VN_OWN Val vn_t15407 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15407});
});
VN_OWN Val vn_t15406 = rt_int((int64_t)61LL);
rt_retain(vn_bool(rt_ne(vn_t15405, vn_t15406)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15408 = rt_str_new("expected '=' in inline table", 28);
rt_call_top(fn_691_terr, 1, (Val[]){vn_t15408});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4307 = ({
VN_OWN Val vn_t15409 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15409});
});
{ VN_OWN Val v_4308 = ({
VN_OWN Val vn_t15410 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15410});
});
{ VN_OWN Val v_4309 = ({
VN_OWN Val vn_t15411 = rt_retain(g_ctor_0);
rt_call_top(fn_711_tparseValue, 1, (Val[]){vn_t15411});
});
{ VN_OWN Val v_4310 = ({
VN_OWN Val vn_t15412 = rt_retain(v_4304);
rt_call_top(fn_727_tjoinKeySegs, 1, (Val[]){vn_t15412});
});
{ VN_OWN Val v_4311 = ({
VN_OWN Val vn_t15413 = rt_retain(v_4310);
VN_OWN Val vn_t15414 = rt_retain(v_4309);
rt_alloc_adt(189, 2, (Val[]){vn_t15413, vn_t15414});
});
{ VN_OWN Val v_4312 = ({
VN_OWN Val vn_t15415 = rt_retain(v_4300);
VN_OWN Val vn_t15416 = rt_retain(v_4311);
(rt_array_push(vn_t15415, vn_t15416), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4313 = ({
VN_OWN Val vn_t15417 = rt_retain(g_ctor_0);
rt_call_top(fn_693_tskipSpaces, 1, (Val[]){vn_t15417});
});
{ VN_OWN Val v_4314 = ({
VN_OWN Val vn_t15418 = rt_retain(g_ctor_0);
rt_call_top(fn_689_tpeek, 1, (Val[]){vn_t15418});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15419 = rt_retain(v_4314);
VN_OWN Val vn_t15420 = rt_int((int64_t)44LL);
rt_retain(vn_bool(rt_eq(vn_t15419, vn_t15420)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4315 = ({
VN_OWN Val vn_t15421 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15421});
});
Val vn_ta_0 = rt_retain(v_4300);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15422 = rt_retain(v_4314);
VN_OWN Val vn_t15423 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15422, vn_t15423)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4316 = ({
VN_OWN Val vn_t15424 = rt_retain(g_ctor_0);
rt_call_top(fn_692_tadvance, 1, (Val[]){vn_t15424});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t15425 = rt_str_new("expected ',' or '}' in inline table", 35);
vn_result = rt_tail_make(fn_691_terr, 1, (Val[]){vn_t15425});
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
if (!vn_t15393) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_727_tjoinKeySegs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15426 = rt_retain(args[0]);
int vn_t15427 = 0;
if (!vn_t15427) {
VN_OWN Val v_4317 = rt_retain(vn_t15426);
vn_t15427 = 1;
{
{ VN_OWN Val v_4318 = ({
VN_OWN Val vn_t15428 = rt_retain(g_ctor_0);
rt_array_new(vn_t15428);
});
{ VN_OWN Val v_4319 = ({
VN_OWN Val vn_t15429 = rt_retain(v_4317);
VN_OWN Val vn_t15430 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15431 = ({
VN_OWN Val vn_t15432 = rt_retain(v_4317);
rt_array_length(vn_t15432);
});
VN_OWN Val vn_t15433 = rt_retain(v_4318);
rt_call_top(fn_728_tjoinKeySegsGo, 4, (Val[]){vn_t15429, vn_t15430, vn_t15431, vn_t15433});
});
{
VN_OWN Val vn_t15434 = rt_retain(v_4318);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15434});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t15427) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_728_tjoinKeySegsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15435 = rt_retain(args[0]);
VN_OWN Val vn_t15436 = rt_retain(args[1]);
VN_OWN Val vn_t15437 = rt_retain(args[2]);
VN_OWN Val vn_t15438 = rt_retain(args[3]);
int vn_t15439 = 0;
if (!vn_t15439) {
VN_OWN Val v_4320 = rt_retain(vn_t15435);
VN_OWN Val v_4321 = rt_retain(vn_t15436);
VN_OWN Val v_4322 = rt_retain(vn_t15437);
VN_OWN Val v_4323 = rt_retain(vn_t15438);
vn_t15439 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15440 = rt_retain(v_4321);
VN_OWN Val vn_t15441 = rt_retain(v_4322);
rt_retain(vn_bool(rt_ge(vn_t15440, vn_t15441)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4324 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15442 = rt_retain(v_4321);
VN_OWN Val vn_t15443 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15442, vn_t15443)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15444 = rt_retain(v_4323);
VN_OWN Val vn_t15445 = rt_str_new(".", 1);
(rt_array_push(vn_t15444, vn_t15445), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4325 = ({
VN_OWN Val vn_t15446 = rt_retain(v_4323);
VN_OWN Val vn_t15447 = ({
VN_OWN Val vn_t15448 = rt_retain(v_4320);
VN_OWN Val vn_t15449 = rt_retain(v_4321);
rt_array_get(vn_t15448, vn_t15449);
});
(rt_array_push(vn_t15446, vn_t15447), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4320);
Val vn_ta_1 = ({
VN_OWN Val vn_t15450 = rt_retain(v_4321);
VN_OWN Val vn_t15451 = rt_int((int64_t)1LL);
rt_add(vn_t15450, vn_t15451);
});
Val vn_ta_2 = rt_retain(v_4322);
Val vn_ta_3 = rt_retain(v_4323);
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
if (!vn_t15439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_735_tomlSectionText(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15452 = rt_retain(args[0]);
int vn_t15453 = 0;
if (!vn_t15453) {
VN_OWN Val v_4349 = rt_retain(vn_t15452);
vn_t15453 = 1;
{
{ VN_OWN Val v_4350 = ({
VN_OWN Val vn_t15454 = rt_retain(v_4349);
rt_retain(rt_rec_get(vn_t15454, 162));
});
{ VN_OWN Val v_4351 = ({
VN_OWN Val vn_t15455 = rt_retain(g_ctor_0);
rt_array_new(vn_t15455);
});
{ VN_OWN Val v_4352 = ({
VN_OWN Val vn_t15456 = rt_retain(v_4350);
VN_OWN Val vn_t15457 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15458 = ({
VN_OWN Val vn_t15459 = rt_retain(v_4350);
rt_array_length(vn_t15459);
});
VN_OWN Val vn_t15460 = rt_retain(v_4351);
rt_call_top(fn_728_tjoinKeySegsGo, 4, (Val[]){vn_t15456, vn_t15457, vn_t15458, vn_t15460});
});
{
VN_OWN Val vn_t15461 = rt_retain(v_4351);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t15461});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15453) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_741_manifestError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15462 = rt_retain(args[0]);
VN_OWN Val vn_t15463 = rt_retain(args[1]);
VN_OWN Val vn_t15464 = rt_retain(args[2]);
int vn_t15465 = 0;
if (!vn_t15465) {
VN_OWN Val v_4380 = rt_retain(vn_t15462);
VN_OWN Val v_4381 = rt_retain(vn_t15463);
VN_OWN Val v_4382 = rt_retain(vn_t15464);
vn_t15465 = 1;
{
{
VN_OWN Val vn_t15466 = ({
VN_OWN Val vn_t15467 = ({
VN_OWN Val vn_t15469 = ({
VN_OWN Val vn_t15471 = ({
VN_OWN Val vn_t15473 = rt_retain(v_4380);
VN_OWN Val vn_t15474 = rt_str_new(":", 1);
rt_str_concat(vn_t15473, vn_t15474);
});
VN_OWN Val vn_t15472 = ({
VN_OWN Val vn_t15475 = rt_retain(v_4381);
rt_str_from_int(vn_t15475);
});
rt_str_concat(vn_t15471, vn_t15472);
});
VN_OWN Val vn_t15470 = rt_str_new(": manifest: ", 12);
rt_str_concat(vn_t15469, vn_t15470);
});
VN_OWN Val vn_t15468 = rt_retain(v_4382);
rt_str_concat(vn_t15467, vn_t15468);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15466});
}
goto vn_loop_done;

}

}
if (!vn_t15465) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_743_parseScopeName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15476 = rt_retain(args[0]);
int vn_t15477 = 0;
if (!vn_t15477) {
VN_OWN Val v_4384 = rt_retain(vn_t15476);
vn_t15477 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15478 = rt_retain(v_4384);
VN_OWN Val vn_t15479 = rt_str_new("dependencies", 12);
rt_retain(vn_bool(rt_eq(vn_t15478, vn_t15479)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15480 = rt_retain(g_ctor_190);
rt_alloc_adt(4, 1, (Val[]){vn_t15480});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15481 = rt_retain(v_4384);
VN_OWN Val vn_t15482 = rt_str_new("app-dependencies", 16);
rt_retain(vn_bool(rt_eq(vn_t15481, vn_t15482)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15483 = rt_retain(g_ctor_191);
rt_alloc_adt(4, 1, (Val[]){vn_t15483});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15484 = rt_retain(v_4384);
VN_OWN Val vn_t15485 = rt_str_new("test-dependencies", 17);
rt_retain(vn_bool(rt_eq(vn_t15484, vn_t15485)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15486 = rt_retain(g_ctor_192);
rt_alloc_adt(4, 1, (Val[]){vn_t15486});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(g_ctor_3);
goto vn_loop_done;

}
}

}
}

}
}

}

}
if (!vn_t15477) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_744_manifestHasPackage(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15487 = rt_retain(args[0]);
int vn_t15488 = 0;
if (!vn_t15488) {
VN_OWN Val v_4385 = rt_retain(vn_t15487);
vn_t15488 = 1;
{
{ VN_OWN Val v_4386 = ({
VN_OWN Val vn_t15489 = rt_retain(v_4385);
VN_OWN Val vn_t15490 = ({
VN_OWN Val vn_t15491 = rt_retain(v_4385);
rt_read_file(vn_t15491);
});
rt_call_top(fn_699_parseToml, 2, (Val[]){vn_t15489, vn_t15490});
});
{
VN_OWN Val vn_t15492 = rt_retain(v_4386);
VN_OWN Val vn_t15493 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15494 = ({
VN_OWN Val vn_t15495 = rt_retain(v_4386);
rt_array_length(vn_t15495);
});
vn_result = rt_tail_make(fn_745_manifestHasPackageGo, 3, (Val[]){vn_t15492, vn_t15493, vn_t15494});
}
goto vn_loop_done;

}

}

}
if (!vn_t15488) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_745_manifestHasPackageGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15496 = rt_retain(args[0]);
VN_OWN Val vn_t15497 = rt_retain(args[1]);
VN_OWN Val vn_t15498 = rt_retain(args[2]);
int vn_t15499 = 0;
if (!vn_t15499) {
VN_OWN Val v_4387 = rt_retain(vn_t15496);
VN_OWN Val v_4388 = rt_retain(vn_t15497);
VN_OWN Val v_4389 = rt_retain(vn_t15498);
vn_t15499 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15500 = rt_retain(v_4388);
VN_OWN Val vn_t15501 = rt_retain(v_4389);
rt_retain(vn_bool(rt_ge(vn_t15500, vn_t15501)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4390 = ({
VN_OWN Val vn_t15502 = rt_retain(v_4387);
VN_OWN Val vn_t15503 = rt_retain(v_4388);
rt_array_get(vn_t15502, vn_t15503);
});
{ VN_OWN Val v_4391 = ({
VN_OWN Val vn_t15504 = rt_retain(v_4390);
rt_retain(rt_rec_get(vn_t15504, 162));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15505 = ({
VN_OWN Val vn_t15507 = rt_retain(v_4391);
rt_array_length(vn_t15507);
});
VN_OWN Val vn_t15506 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15505, vn_t15506)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15508 = ({
VN_OWN Val vn_t15510 = rt_retain(v_4391);
VN_OWN Val vn_t15511 = rt_int((int64_t)0LL);
rt_array_get(vn_t15510, vn_t15511);
});
VN_OWN Val vn_t15509 = rt_str_new("package", 7);
rt_retain(vn_bool(rt_eq(vn_t15508, vn_t15509)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4387);
Val vn_ta_1 = ({
VN_OWN Val vn_t15512 = rt_retain(v_4388);
VN_OWN Val vn_t15513 = rt_int((int64_t)1LL);
rt_add(vn_t15512, vn_t15513);
});
Val vn_ta_2 = rt_retain(v_4389);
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
if (!vn_t15499) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_746_findPackageRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15514 = rt_retain(args[0]);
int vn_t15515 = 0;
if (!vn_t15515) {
VN_OWN Val v_4392 = rt_retain(vn_t15514);
vn_t15515 = 1;
{
{
VN_OWN Val vn_t15516 = ({
VN_OWN Val vn_t15517 = ({
VN_OWN Val vn_t15518 = rt_retain(v_4392);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t15518});
});
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t15517});
});
vn_result = rt_tail_make(fn_747_findRootFrom, 1, (Val[]){vn_t15516});
}
goto vn_loop_done;

}

}
if (!vn_t15515) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_747_findRootFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15519 = rt_retain(args[0]);
int vn_t15520 = 0;
if (!vn_t15520) {
VN_OWN Val v_4393 = rt_retain(vn_t15519);
vn_t15520 = 1;
{
{ VN_OWN Val v_4394 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15521 = rt_retain(v_4393);
VN_OWN Val vn_t15522 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t15521, vn_t15522)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/vuna.toml", 10)) : (({
VN_OWN Val vn_t15523 = rt_retain(v_4393);
VN_OWN Val vn_t15524 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t15523, vn_t15524);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15525 = rt_retain(v_4394);
rt_retain(vn_bool(rt_file_exists(vn_t15525)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15526 = rt_retain(v_4394);
rt_call_top(fn_744_manifestHasPackage, 1, (Val[]){vn_t15526});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4393);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15527 = rt_retain(v_4393);
VN_OWN Val vn_t15528 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t15527, vn_t15528)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t15529 = rt_retain(v_4393);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t15529});
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15530 = rt_retain(v_4393);
VN_OWN Val vn_t15531 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t15530, vn_t15531)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t15532 = rt_retain(v_4393);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t15532});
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
if (!vn_t15520) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_748_parsePackageManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15533 = rt_retain(args[0]);
int vn_t15534 = 0;
if (!vn_t15534) {
VN_OWN Val v_4395 = rt_retain(vn_t15533);
vn_t15534 = 1;
{
{ VN_OWN Val v_4396 = ({
VN_OWN Val vn_t15535 = rt_retain(v_4395);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t15535});
});
{ VN_OWN Val v_4397 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15536 = rt_retain(v_4396);
rt_retain(vn_bool(rt_file_exists(vn_t15536)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15537 = ({
VN_OWN Val vn_t15538 = rt_str_new("package manifest not found: ", 28);
VN_OWN Val vn_t15539 = rt_retain(v_4396);
rt_str_concat(vn_t15538, vn_t15539);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15537});
}));
});
{ VN_OWN Val v_4398 = ({
VN_OWN Val vn_t15540 = rt_retain(v_4396);
VN_OWN Val vn_t15541 = ({
VN_OWN Val vn_t15542 = rt_retain(v_4396);
rt_read_file(vn_t15542);
});
rt_call_top(fn_699_parseToml, 2, (Val[]){vn_t15540, vn_t15541});
});
{ VN_OWN Val v_4399 = ({
VN_OWN Val vn_t15543 = rt_retain(v_4396);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t15543});
});
{ VN_OWN Val v_4400 = ({
VN_OWN Val vn_t15544 = rt_retain(g_ctor_0);
rt_array_new(vn_t15544);
});
{ VN_OWN Val v_4401 = ({
VN_OWN Val vn_t15545 = rt_retain(g_ctor_0);
rt_array_new(vn_t15545);
});
{ VN_OWN Val v_4402 = ({
VN_OWN Val vn_t15546 = rt_retain(g_ctor_0);
rt_array_new(vn_t15546);
});
{ VN_OWN Val v_4403 = ({
VN_OWN Val vn_t15547 = rt_retain(g_ctor_0);
rt_map_new(vn_t15547);
});
{ VN_OWN Val v_4404 = ({
VN_OWN Val vn_t15548 = rt_retain(g_ctor_0);
rt_array_new(vn_t15548);
});
{ VN_OWN Val v_4405 = ({
VN_OWN Val vn_t15549 = rt_retain(v_4404);
VN_OWN Val vn_t15550 = rt_str_new("", 0);
(rt_array_push(vn_t15549, vn_t15550), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4406 = ({
VN_OWN Val vn_t15551 = rt_retain(v_4396);
VN_OWN Val vn_t15552 = rt_retain(v_4399);
VN_OWN Val vn_t15553 = rt_retain(v_4398);
VN_OWN Val vn_t15554 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15555 = ({
VN_OWN Val vn_t15556 = rt_retain(v_4398);
rt_array_length(vn_t15556);
});
VN_OWN Val vn_t15557 = rt_retain(v_4400);
VN_OWN Val vn_t15558 = rt_retain(v_4401);
VN_OWN Val vn_t15559 = rt_retain(v_4402);
VN_OWN Val vn_t15560 = rt_retain(v_4403);
VN_OWN Val vn_t15561 = rt_retain(v_4404);
rt_call_top(fn_749_collectPackageEntries, 10, (Val[]){vn_t15551, vn_t15552, vn_t15553, vn_t15554, vn_t15555, vn_t15557, vn_t15558, vn_t15559, vn_t15560, vn_t15561});
});
{ VN_OWN Val v_4407 = ({
VN_OWN Val vn_t15562 = rt_retain(v_4404);
VN_OWN Val vn_t15563 = rt_int((int64_t)0LL);
rt_array_get(vn_t15562, vn_t15563);
});
{ VN_OWN Val v_4408 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15564 = rt_retain(v_4407);
VN_OWN Val vn_t15565 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15564, vn_t15565)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15566 = ({
VN_OWN Val vn_t15567 = rt_retain(v_4396);
VN_OWN Val vn_t15568 = rt_str_new(": manifest: missing [package].name", 34);
rt_str_concat(vn_t15567, vn_t15568);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15566});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t15569 = rt_retain(v_4407);
VN_OWN Val vn_t15570 = rt_retain(v_4399);
VN_OWN Val vn_t15571 = rt_retain(v_4396);
VN_OWN Val vn_t15572 = rt_retain(v_4400);
VN_OWN Val vn_t15573 = rt_retain(v_4401);
VN_OWN Val vn_t15574 = rt_retain(v_4402);
rt_alloc_rec(6, (const uint32_t[]){166, 167, 168, 169, 170, 171}, (const Val[]){vn_t15569, vn_t15570, vn_t15571, vn_t15572, vn_t15573, vn_t15574});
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
if (!vn_t15534) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_749_collectPackageEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[10];
  Val vn_result = 0;
  vn_la[9] = rt_retain(args[9]);
  vn_la[8] = rt_retain(args[8]);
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
VN_OWN Val vn_t15575 = rt_retain(args[0]);
VN_OWN Val vn_t15576 = rt_retain(args[1]);
VN_OWN Val vn_t15577 = rt_retain(args[2]);
VN_OWN Val vn_t15578 = rt_retain(args[3]);
VN_OWN Val vn_t15579 = rt_retain(args[4]);
VN_OWN Val vn_t15580 = rt_retain(args[5]);
VN_OWN Val vn_t15581 = rt_retain(args[6]);
VN_OWN Val vn_t15582 = rt_retain(args[7]);
VN_OWN Val vn_t15583 = rt_retain(args[8]);
VN_OWN Val vn_t15584 = rt_retain(args[9]);
int vn_t15585 = 0;
if (!vn_t15585) {
VN_OWN Val v_4409 = rt_retain(vn_t15575);
VN_OWN Val v_4410 = rt_retain(vn_t15576);
VN_OWN Val v_4411 = rt_retain(vn_t15577);
VN_OWN Val v_4412 = rt_retain(vn_t15578);
VN_OWN Val v_4413 = rt_retain(vn_t15579);
VN_OWN Val v_4414 = rt_retain(vn_t15580);
VN_OWN Val v_4415 = rt_retain(vn_t15581);
VN_OWN Val v_4416 = rt_retain(vn_t15582);
VN_OWN Val v_4417 = rt_retain(vn_t15583);
VN_OWN Val v_4418 = rt_retain(vn_t15584);
vn_t15585 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15586 = rt_retain(v_4412);
VN_OWN Val vn_t15587 = rt_retain(v_4413);
rt_retain(vn_bool(rt_ge(vn_t15586, vn_t15587)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4419 = ({
VN_OWN Val vn_t15588 = rt_retain(v_4411);
VN_OWN Val vn_t15589 = rt_retain(v_4412);
rt_array_get(vn_t15588, vn_t15589);
});
{ VN_OWN Val v_4420 = ({
VN_OWN Val vn_t15590 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t15590, 162));
});
{ VN_OWN Val v_4421 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15591 = ({
VN_OWN Val vn_t15593 = rt_retain(v_4420);
rt_array_length(vn_t15593);
});
VN_OWN Val vn_t15592 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15591, vn_t15592)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15594 = rt_retain(v_4409);
VN_OWN Val vn_t15595 = ({
VN_OWN Val vn_t15596 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t15596, 165));
});
VN_OWN Val vn_t15597 = ({
VN_OWN Val vn_t15598 = ({
VN_OWN Val vn_t15600 = rt_str_new("top-level key `", 15);
VN_OWN Val vn_t15601 = ({
VN_OWN Val vn_t15602 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t15602, 163));
});
rt_str_concat(vn_t15600, vn_t15601);
});
VN_OWN Val vn_t15599 = rt_str_new("` is not allowed", 16);
rt_str_concat(vn_t15598, vn_t15599);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15594, vn_t15595, vn_t15597});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15603 = ({
VN_OWN Val vn_t15605 = rt_retain(v_4420);
rt_array_length(vn_t15605);
});
VN_OWN Val vn_t15604 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15603, vn_t15604)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15606 = ({
VN_OWN Val vn_t15608 = rt_retain(v_4420);
VN_OWN Val vn_t15609 = rt_int((int64_t)0LL);
rt_array_get(vn_t15608, vn_t15609);
});
VN_OWN Val vn_t15607 = rt_str_new("package", 7);
rt_retain(vn_bool(rt_eq(vn_t15606, vn_t15607)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15610 = rt_retain(v_4409);
VN_OWN Val vn_t15611 = rt_retain(v_4419);
VN_OWN Val vn_t15612 = rt_retain(v_4418);
rt_call_top(fn_750_processPackageEntry, 3, (Val[]){vn_t15610, vn_t15611, vn_t15612});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15613 = ({
VN_OWN Val vn_t15615 = rt_retain(v_4420);
rt_array_length(vn_t15615);
});
VN_OWN Val vn_t15614 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15613, vn_t15614)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15616 = ({
VN_OWN Val vn_t15617 = ({
VN_OWN Val vn_t15618 = rt_retain(v_4420);
VN_OWN Val vn_t15619 = rt_int((int64_t)0LL);
rt_array_get(vn_t15618, vn_t15619);
});
rt_call_top(fn_743_parseScopeName, 1, (Val[]){vn_t15617});
});
Val vn_t15620 = 0;
int vn_t15621 = 0;
if (!vn_t15621) {
if (rt_is_adt(vn_t15616) && rt_adt_tag(vn_t15616) == 4) {
Val vn_t15630 = rt_adt_field(vn_t15616, 0);
VN_OWN Val v_4422 = rt_retain(vn_t15630);
vn_t15621 = 1;
vn_t15620 = ({
VN_OWN Val vn_t15622 = rt_retain(v_4409);
VN_OWN Val vn_t15623 = rt_retain(v_4410);
VN_OWN Val vn_t15624 = rt_retain(v_4419);
VN_OWN Val vn_t15625 = rt_retain(v_4422);
VN_OWN Val vn_t15626 = rt_retain(v_4414);
VN_OWN Val vn_t15627 = rt_retain(v_4415);
VN_OWN Val vn_t15628 = rt_retain(v_4416);
VN_OWN Val vn_t15629 = rt_retain(v_4417);
rt_call_top(fn_751_processInlineDep, 8, (Val[]){vn_t15622, vn_t15623, vn_t15624, vn_t15625, vn_t15626, vn_t15627, vn_t15628, vn_t15629});
});


}
}
if (!vn_t15621) {
if (rt_is_adt(vn_t15616) && rt_adt_tag(vn_t15616) == 3) {
vn_t15621 = 1;
vn_t15620 = ({
VN_OWN Val vn_t15631 = rt_retain(v_4409);
VN_OWN Val vn_t15632 = ({
VN_OWN Val vn_t15633 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t15633, 165));
});
VN_OWN Val vn_t15634 = ({
VN_OWN Val vn_t15635 = ({
VN_OWN Val vn_t15637 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t15638 = ({
VN_OWN Val vn_t15639 = rt_retain(v_4420);
VN_OWN Val vn_t15640 = rt_int((int64_t)0LL);
rt_array_get(vn_t15639, vn_t15640);
});
rt_str_concat(vn_t15637, vn_t15638);
});
VN_OWN Val vn_t15636 = rt_str_new("]", 1);
rt_str_concat(vn_t15635, vn_t15636);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15631, vn_t15632, vn_t15634});
});


}
}
if (!vn_t15621) rt_match_fail();
vn_t15620;
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15641 = ({
VN_OWN Val vn_t15643 = rt_retain(v_4420);
rt_array_length(vn_t15643);
});
VN_OWN Val vn_t15642 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t15641, vn_t15642)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15644 = ({
VN_OWN Val vn_t15645 = ({
VN_OWN Val vn_t15646 = rt_retain(v_4420);
VN_OWN Val vn_t15647 = rt_int((int64_t)0LL);
rt_array_get(vn_t15646, vn_t15647);
});
rt_call_top(fn_743_parseScopeName, 1, (Val[]){vn_t15645});
});
Val vn_t15648 = 0;
int vn_t15649 = 0;
if (!vn_t15649) {
if (rt_is_adt(vn_t15644) && rt_adt_tag(vn_t15644) == 4) {
Val vn_t15661 = rt_adt_field(vn_t15644, 0);
VN_OWN Val v_4423 = rt_retain(vn_t15661);
vn_t15649 = 1;
vn_t15648 = ({
VN_OWN Val vn_t15650 = rt_retain(v_4409);
VN_OWN Val vn_t15651 = rt_retain(v_4410);
VN_OWN Val vn_t15652 = rt_retain(v_4419);
VN_OWN Val vn_t15653 = ({
VN_OWN Val vn_t15654 = rt_retain(v_4420);
VN_OWN Val vn_t15655 = rt_int((int64_t)1LL);
rt_array_get(vn_t15654, vn_t15655);
});
VN_OWN Val vn_t15656 = rt_retain(v_4423);
VN_OWN Val vn_t15657 = rt_retain(v_4414);
VN_OWN Val vn_t15658 = rt_retain(v_4415);
VN_OWN Val vn_t15659 = rt_retain(v_4416);
VN_OWN Val vn_t15660 = rt_retain(v_4417);
rt_call_top(fn_753_processTableDep, 9, (Val[]){vn_t15650, vn_t15651, vn_t15652, vn_t15653, vn_t15656, vn_t15657, vn_t15658, vn_t15659, vn_t15660});
});


}
}
if (!vn_t15649) {
if (rt_is_adt(vn_t15644) && rt_adt_tag(vn_t15644) == 3) {
vn_t15649 = 1;
vn_t15648 = ({
VN_OWN Val vn_t15662 = rt_retain(v_4409);
VN_OWN Val vn_t15663 = ({
VN_OWN Val vn_t15664 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t15664, 165));
});
VN_OWN Val vn_t15665 = ({
VN_OWN Val vn_t15666 = ({
VN_OWN Val vn_t15668 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t15669 = ({
VN_OWN Val vn_t15670 = rt_retain(v_4419);
rt_call_top(fn_735_tomlSectionText, 1, (Val[]){vn_t15670});
});
rt_str_concat(vn_t15668, vn_t15669);
});
VN_OWN Val vn_t15667 = rt_str_new("]", 1);
rt_str_concat(vn_t15666, vn_t15667);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15662, vn_t15663, vn_t15665});
});


}
}
if (!vn_t15649) rt_match_fail();
vn_t15648;
})) : (({
VN_OWN Val vn_t15671 = rt_retain(v_4409);
VN_OWN Val vn_t15672 = ({
VN_OWN Val vn_t15673 = rt_retain(v_4419);
rt_retain(rt_rec_get(vn_t15673, 165));
});
VN_OWN Val vn_t15674 = ({
VN_OWN Val vn_t15675 = ({
VN_OWN Val vn_t15677 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t15678 = ({
VN_OWN Val vn_t15679 = rt_retain(v_4419);
rt_call_top(fn_735_tomlSectionText, 1, (Val[]){vn_t15679});
});
rt_str_concat(vn_t15677, vn_t15678);
});
VN_OWN Val vn_t15676 = rt_str_new("]", 1);
rt_str_concat(vn_t15675, vn_t15676);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15671, vn_t15672, vn_t15674});
}));
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_4409);
Val vn_ta_1 = rt_retain(v_4410);
Val vn_ta_2 = rt_retain(v_4411);
Val vn_ta_3 = ({
VN_OWN Val vn_t15680 = rt_retain(v_4412);
VN_OWN Val vn_t15681 = rt_int((int64_t)1LL);
rt_add(vn_t15680, vn_t15681);
});
Val vn_ta_4 = rt_retain(v_4413);
Val vn_ta_5 = rt_retain(v_4414);
Val vn_ta_6 = rt_retain(v_4415);
Val vn_ta_7 = rt_retain(v_4416);
Val vn_ta_8 = rt_retain(v_4417);
Val vn_ta_9 = rt_retain(v_4418);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
rt_release(vn_la[7]); vn_la[7] = vn_ta_7;
rt_release(vn_la[8]); vn_la[8] = vn_ta_8;
rt_release(vn_la[9]); vn_la[9] = vn_ta_9;
goto vn_loop_top;

}

}

}

}
}

}

}
if (!vn_t15585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[9]);
  rt_release(vn_la[8]);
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
Val fn_750_processPackageEntry(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15682 = rt_retain(args[0]);
VN_OWN Val vn_t15683 = rt_retain(args[1]);
VN_OWN Val vn_t15684 = rt_retain(args[2]);
int vn_t15685 = 0;
if (!vn_t15685) {
VN_OWN Val v_4424 = rt_retain(vn_t15682);
VN_OWN Val v_4425 = rt_retain(vn_t15683);
VN_OWN Val v_4426 = rt_retain(vn_t15684);
vn_t15685 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15686 = ({
VN_OWN Val vn_t15688 = rt_retain(v_4425);
rt_retain(rt_rec_get(vn_t15688, 163));
});
VN_OWN Val vn_t15687 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_ne(vn_t15686, vn_t15687)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15689 = rt_retain(v_4424);
VN_OWN Val vn_t15690 = ({
VN_OWN Val vn_t15691 = rt_retain(v_4425);
rt_retain(rt_rec_get(vn_t15691, 165));
});
VN_OWN Val vn_t15692 = ({
VN_OWN Val vn_t15693 = ({
VN_OWN Val vn_t15695 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t15696 = ({
VN_OWN Val vn_t15697 = rt_retain(v_4425);
rt_retain(rt_rec_get(vn_t15697, 163));
});
rt_str_concat(vn_t15695, vn_t15696);
});
VN_OWN Val vn_t15694 = rt_str_new("` in [package]", 14);
rt_str_concat(vn_t15693, vn_t15694);
});
vn_result = rt_tail_make(fn_741_manifestError, 3, (Val[]){vn_t15689, vn_t15690, vn_t15692});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15698 = ({
VN_OWN Val vn_t15700 = rt_retain(v_4425);
rt_retain(rt_rec_get(vn_t15700, 164));
});
int vn_t15699 = 0;
if (!vn_t15699) {
if (rt_is_adt(vn_t15698) && rt_adt_tag(vn_t15698) == 184) {
Val vn_t15712 = rt_adt_field(vn_t15698, 0);
VN_OWN Val v_4427 = rt_retain(vn_t15712);
vn_t15699 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15701 = ({
VN_OWN Val vn_t15703 = rt_retain(v_4426);
VN_OWN Val vn_t15704 = rt_int((int64_t)0LL);
rt_array_get(vn_t15703, vn_t15704);
});
VN_OWN Val vn_t15702 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t15701, vn_t15702)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15705 = rt_retain(v_4424);
VN_OWN Val vn_t15706 = ({
VN_OWN Val vn_t15707 = rt_retain(v_4425);
rt_retain(rt_rec_get(vn_t15707, 165));
});
VN_OWN Val vn_t15708 = rt_str_new("duplicate [package].name", 24);
vn_result = rt_tail_make(fn_741_manifestError, 3, (Val[]){vn_t15705, vn_t15706, vn_t15708});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15709 = rt_retain(v_4426);
VN_OWN Val vn_t15710 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15711 = rt_retain(v_4427);
(rt_array_set(vn_t15709, vn_t15710, vn_t15711), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}


}
}
if (!vn_t15699) {
vn_t15699 = 1;
{
{
VN_OWN Val vn_t15713 = rt_retain(v_4424);
VN_OWN Val vn_t15714 = ({
VN_OWN Val vn_t15715 = rt_retain(v_4425);
rt_retain(rt_rec_get(vn_t15715, 165));
});
VN_OWN Val vn_t15716 = rt_str_new("[package].name must be a string", 31);
vn_result = rt_tail_make(fn_741_manifestError, 3, (Val[]){vn_t15713, vn_t15714, vn_t15716});
}
goto vn_loop_done;

}

}
if (!vn_t15699) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t15685) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_751_processInlineDep(Val *env, Val *args) {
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
VN_OWN Val vn_t15717 = rt_retain(args[0]);
VN_OWN Val vn_t15718 = rt_retain(args[1]);
VN_OWN Val vn_t15719 = rt_retain(args[2]);
VN_OWN Val vn_t15720 = rt_retain(args[3]);
VN_OWN Val vn_t15721 = rt_retain(args[4]);
VN_OWN Val vn_t15722 = rt_retain(args[5]);
VN_OWN Val vn_t15723 = rt_retain(args[6]);
VN_OWN Val vn_t15724 = rt_retain(args[7]);
int vn_t15725 = 0;
if (!vn_t15725) {
VN_OWN Val v_4428 = rt_retain(vn_t15717);
VN_OWN Val v_4429 = rt_retain(vn_t15718);
VN_OWN Val v_4430 = rt_retain(vn_t15719);
VN_OWN Val v_4431 = rt_retain(vn_t15720);
VN_OWN Val v_4432 = rt_retain(vn_t15721);
VN_OWN Val v_4433 = rt_retain(vn_t15722);
VN_OWN Val v_4434 = rt_retain(vn_t15723);
VN_OWN Val v_4435 = rt_retain(vn_t15724);
vn_t15725 = 1;
{
{ VN_OWN Val v_4436 = ({
VN_OWN Val vn_t15726 = rt_retain(v_4430);
rt_retain(rt_rec_get(vn_t15726, 163));
});
{ VN_OWN Val v_4437 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15727 = rt_retain(v_4436);
VN_OWN Val vn_t15728 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15727, vn_t15728)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15729 = rt_retain(v_4428);
VN_OWN Val vn_t15730 = ({
VN_OWN Val vn_t15731 = rt_retain(v_4430);
rt_retain(rt_rec_get(vn_t15731, 165));
});
VN_OWN Val vn_t15732 = rt_str_new("empty dependency name", 21);
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15729, vn_t15730, vn_t15732});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15733 = ({
VN_OWN Val vn_t15735 = rt_retain(v_4430);
rt_retain(rt_rec_get(vn_t15735, 164));
});
int vn_t15734 = 0;
if (!vn_t15734) {
if (rt_is_adt(vn_t15733) && rt_adt_tag(vn_t15733) == 188) {
Val vn_t15768 = rt_adt_field(vn_t15733, 0);
VN_OWN Val v_4438 = rt_retain(vn_t15768);
vn_t15734 = 1;
{
{ VN_OWN Val v_4439 = ({
VN_OWN Val vn_t15736 = rt_retain(g_ctor_0);
rt_array_new(vn_t15736);
});
{ VN_OWN Val v_4440 = ({
VN_OWN Val vn_t15737 = rt_retain(v_4439);
VN_OWN Val vn_t15738 = rt_str_new("", 0);
(rt_array_push(vn_t15737, vn_t15738), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4441 = ({
VN_OWN Val vn_t15739 = rt_retain(v_4428);
VN_OWN Val vn_t15740 = rt_retain(v_4430);
VN_OWN Val vn_t15741 = rt_retain(v_4438);
VN_OWN Val vn_t15742 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15743 = ({
VN_OWN Val vn_t15744 = rt_retain(v_4438);
rt_array_length(vn_t15744);
});
VN_OWN Val vn_t15745 = rt_retain(v_4439);
rt_call_top(fn_752_collectInlineDepPairs, 6, (Val[]){vn_t15739, vn_t15740, vn_t15741, vn_t15742, vn_t15743, vn_t15745});
});
{ VN_OWN Val v_4442 = ({
VN_OWN Val vn_t15746 = rt_retain(v_4439);
VN_OWN Val vn_t15747 = rt_int((int64_t)0LL);
rt_array_get(vn_t15746, vn_t15747);
});
{ VN_OWN Val v_4443 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15748 = rt_retain(v_4442);
VN_OWN Val vn_t15749 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15748, vn_t15749)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15750 = rt_retain(v_4428);
VN_OWN Val vn_t15751 = ({
VN_OWN Val vn_t15752 = rt_retain(v_4430);
rt_retain(rt_rec_get(vn_t15752, 165));
});
VN_OWN Val vn_t15753 = ({
VN_OWN Val vn_t15754 = ({
VN_OWN Val vn_t15756 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15757 = rt_retain(v_4436);
rt_str_concat(vn_t15756, vn_t15757);
});
VN_OWN Val vn_t15755 = rt_str_new("` is missing path", 17);
rt_str_concat(vn_t15754, vn_t15755);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15750, vn_t15751, vn_t15753});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15758 = rt_retain(v_4428);
VN_OWN Val vn_t15759 = rt_retain(v_4429);
VN_OWN Val vn_t15760 = rt_retain(v_4430);
VN_OWN Val vn_t15761 = rt_retain(v_4436);
VN_OWN Val vn_t15762 = rt_retain(v_4442);
VN_OWN Val vn_t15763 = rt_retain(v_4431);
VN_OWN Val vn_t15764 = rt_retain(v_4432);
VN_OWN Val vn_t15765 = rt_retain(v_4433);
VN_OWN Val vn_t15766 = rt_retain(v_4434);
VN_OWN Val vn_t15767 = rt_retain(v_4435);
vn_result = rt_tail_make(fn_754_registerDep, 10, (Val[]){vn_t15758, vn_t15759, vn_t15760, vn_t15761, vn_t15762, vn_t15763, vn_t15764, vn_t15765, vn_t15766, vn_t15767});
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
if (!vn_t15734) {
vn_t15734 = 1;
{
{
VN_OWN Val vn_t15769 = rt_retain(v_4428);
VN_OWN Val vn_t15770 = ({
VN_OWN Val vn_t15771 = rt_retain(v_4430);
rt_retain(rt_rec_get(vn_t15771, 165));
});
VN_OWN Val vn_t15772 = ({
VN_OWN Val vn_t15773 = ({
VN_OWN Val vn_t15775 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15776 = rt_retain(v_4436);
rt_str_concat(vn_t15775, vn_t15776);
});
VN_OWN Val vn_t15774 = rt_str_new("` must be a table with a path field", 35);
rt_str_concat(vn_t15773, vn_t15774);
});
vn_result = rt_tail_make(fn_741_manifestError, 3, (Val[]){vn_t15769, vn_t15770, vn_t15772});
}
goto vn_loop_done;

}

}
if (!vn_t15734) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}
if (!vn_t15725) rt_match_fail();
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
Val fn_752_collectInlineDepPairs(Val *env, Val *args) {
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
VN_OWN Val vn_t15777 = rt_retain(args[0]);
VN_OWN Val vn_t15778 = rt_retain(args[1]);
VN_OWN Val vn_t15779 = rt_retain(args[2]);
VN_OWN Val vn_t15780 = rt_retain(args[3]);
VN_OWN Val vn_t15781 = rt_retain(args[4]);
VN_OWN Val vn_t15782 = rt_retain(args[5]);
int vn_t15783 = 0;
if (!vn_t15783) {
VN_OWN Val v_4444 = rt_retain(vn_t15777);
VN_OWN Val v_4445 = rt_retain(vn_t15778);
VN_OWN Val v_4446 = rt_retain(vn_t15779);
VN_OWN Val v_4447 = rt_retain(vn_t15780);
VN_OWN Val v_4448 = rt_retain(vn_t15781);
VN_OWN Val v_4449 = rt_retain(vn_t15782);
vn_t15783 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15784 = rt_retain(v_4447);
VN_OWN Val vn_t15785 = rt_retain(v_4448);
rt_retain(vn_bool(rt_ge(vn_t15784, vn_t15785)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4450 = ({
VN_OWN Val vn_t15786 = rt_retain(v_4446);
VN_OWN Val vn_t15787 = rt_retain(v_4447);
rt_array_get(vn_t15786, vn_t15787);
});
{ VN_OWN Val v_4451 = ({
VN_OWN Val vn_t15788 = rt_retain(v_4450);
Val vn_t15789 = 0;
int vn_t15790 = 0;
if (!vn_t15790) {
if (rt_is_adt(vn_t15788) && rt_adt_tag(vn_t15788) == 189) {
Val vn_t15835 = rt_adt_field(vn_t15788, 0);
Val vn_t15836 = rt_adt_field(vn_t15788, 1);
VN_OWN Val v_4452 = rt_retain(vn_t15835);
VN_OWN Val v_4453 = rt_retain(vn_t15836);
vn_t15790 = 1;
vn_t15789 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15791 = rt_retain(v_4452);
VN_OWN Val vn_t15792 = rt_str_new("path", 4);
rt_retain(vn_bool(rt_ne(vn_t15791, vn_t15792)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15793 = rt_retain(v_4444);
VN_OWN Val vn_t15794 = ({
VN_OWN Val vn_t15795 = rt_retain(v_4445);
rt_retain(rt_rec_get(vn_t15795, 165));
});
VN_OWN Val vn_t15796 = ({
VN_OWN Val vn_t15797 = ({
VN_OWN Val vn_t15799 = ({
VN_OWN Val vn_t15801 = ({
VN_OWN Val vn_t15803 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t15804 = rt_retain(v_4452);
rt_str_concat(vn_t15803, vn_t15804);
});
VN_OWN Val vn_t15802 = rt_str_new("` in dependency `", 17);
rt_str_concat(vn_t15801, vn_t15802);
});
VN_OWN Val vn_t15800 = ({
VN_OWN Val vn_t15805 = rt_retain(v_4445);
rt_retain(rt_rec_get(vn_t15805, 163));
});
rt_str_concat(vn_t15799, vn_t15800);
});
VN_OWN Val vn_t15798 = rt_str_new("`", 1);
rt_str_concat(vn_t15797, vn_t15798);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15793, vn_t15794, vn_t15796});
})) : (({
VN_OWN Val vn_t15806 = rt_retain(v_4453);
Val vn_t15807 = 0;
int vn_t15808 = 0;
if (!vn_t15808) {
if (rt_is_adt(vn_t15806) && rt_adt_tag(vn_t15806) == 184) {
Val vn_t15825 = rt_adt_field(vn_t15806, 0);
VN_OWN Val v_4454 = rt_retain(vn_t15825);
vn_t15808 = 1;
vn_t15807 = ({
VN_OWN Val v_4455 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15809 = ({
VN_OWN Val vn_t15811 = rt_retain(v_4449);
VN_OWN Val vn_t15812 = rt_int((int64_t)0LL);
rt_array_get(vn_t15811, vn_t15812);
});
VN_OWN Val vn_t15810 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t15809, vn_t15810)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15813 = rt_retain(v_4444);
VN_OWN Val vn_t15814 = ({
VN_OWN Val vn_t15815 = rt_retain(v_4445);
rt_retain(rt_rec_get(vn_t15815, 165));
});
VN_OWN Val vn_t15816 = ({
VN_OWN Val vn_t15817 = ({
VN_OWN Val vn_t15819 = rt_str_new("duplicate path for dependency `", 31);
VN_OWN Val vn_t15820 = ({
VN_OWN Val vn_t15821 = rt_retain(v_4445);
rt_retain(rt_rec_get(vn_t15821, 163));
});
rt_str_concat(vn_t15819, vn_t15820);
});
VN_OWN Val vn_t15818 = rt_str_new("`", 1);
rt_str_concat(vn_t15817, vn_t15818);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15813, vn_t15814, vn_t15816});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t15822 = rt_retain(v_4449);
VN_OWN Val vn_t15823 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15824 = rt_retain(v_4454);
(rt_array_set(vn_t15822, vn_t15823, vn_t15824), rt_retain(g_ctor_0));
});
});


}
}
if (!vn_t15808) {
vn_t15808 = 1;
vn_t15807 = ({
VN_OWN Val vn_t15826 = rt_retain(v_4444);
VN_OWN Val vn_t15827 = ({
VN_OWN Val vn_t15828 = rt_retain(v_4445);
rt_retain(rt_rec_get(vn_t15828, 165));
});
VN_OWN Val vn_t15829 = ({
VN_OWN Val vn_t15830 = ({
VN_OWN Val vn_t15832 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15833 = ({
VN_OWN Val vn_t15834 = rt_retain(v_4445);
rt_retain(rt_rec_get(vn_t15834, 163));
});
rt_str_concat(vn_t15832, vn_t15833);
});
VN_OWN Val vn_t15831 = rt_str_new("`.path must be a string", 23);
rt_str_concat(vn_t15830, vn_t15831);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15826, vn_t15827, vn_t15829});
});

}
if (!vn_t15808) rt_match_fail();
vn_t15807;
}));
});


}
}
if (!vn_t15790) rt_match_fail();
vn_t15789;
});
Val vn_ta_0 = rt_retain(v_4444);
Val vn_ta_1 = rt_retain(v_4445);
Val vn_ta_2 = rt_retain(v_4446);
Val vn_ta_3 = ({
VN_OWN Val vn_t15837 = rt_retain(v_4447);
VN_OWN Val vn_t15838 = rt_int((int64_t)1LL);
rt_add(vn_t15837, vn_t15838);
});
Val vn_ta_4 = rt_retain(v_4448);
Val vn_ta_5 = rt_retain(v_4449);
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
if (!vn_t15783) rt_match_fail();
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
Val fn_753_processTableDep(Val *env, Val *args) {
  (void)env;
  Val vn_la[9];
  Val vn_result = 0;
  vn_la[8] = rt_retain(args[8]);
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
VN_OWN Val vn_t15839 = rt_retain(args[0]);
VN_OWN Val vn_t15840 = rt_retain(args[1]);
VN_OWN Val vn_t15841 = rt_retain(args[2]);
VN_OWN Val vn_t15842 = rt_retain(args[3]);
VN_OWN Val vn_t15843 = rt_retain(args[4]);
VN_OWN Val vn_t15844 = rt_retain(args[5]);
VN_OWN Val vn_t15845 = rt_retain(args[6]);
VN_OWN Val vn_t15846 = rt_retain(args[7]);
VN_OWN Val vn_t15847 = rt_retain(args[8]);
int vn_t15848 = 0;
if (!vn_t15848) {
VN_OWN Val v_4456 = rt_retain(vn_t15839);
VN_OWN Val v_4457 = rt_retain(vn_t15840);
VN_OWN Val v_4458 = rt_retain(vn_t15841);
VN_OWN Val v_4459 = rt_retain(vn_t15842);
VN_OWN Val v_4460 = rt_retain(vn_t15843);
VN_OWN Val v_4461 = rt_retain(vn_t15844);
VN_OWN Val v_4462 = rt_retain(vn_t15845);
VN_OWN Val v_4463 = rt_retain(vn_t15846);
VN_OWN Val v_4464 = rt_retain(vn_t15847);
vn_t15848 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15849 = ({
VN_OWN Val vn_t15851 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t15851, 163));
});
VN_OWN Val vn_t15850 = rt_str_new("path", 4);
rt_retain(vn_bool(rt_ne(vn_t15849, vn_t15850)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15852 = rt_retain(v_4456);
VN_OWN Val vn_t15853 = ({
VN_OWN Val vn_t15854 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t15854, 165));
});
VN_OWN Val vn_t15855 = ({
VN_OWN Val vn_t15856 = ({
VN_OWN Val vn_t15858 = ({
VN_OWN Val vn_t15860 = ({
VN_OWN Val vn_t15862 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t15863 = ({
VN_OWN Val vn_t15864 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t15864, 163));
});
rt_str_concat(vn_t15862, vn_t15863);
});
VN_OWN Val vn_t15861 = rt_str_new("` in dependency `", 17);
rt_str_concat(vn_t15860, vn_t15861);
});
VN_OWN Val vn_t15859 = rt_retain(v_4459);
rt_str_concat(vn_t15858, vn_t15859);
});
VN_OWN Val vn_t15857 = rt_str_new("`", 1);
rt_str_concat(vn_t15856, vn_t15857);
});
vn_result = rt_tail_make(fn_741_manifestError, 3, (Val[]){vn_t15852, vn_t15853, vn_t15855});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15865 = ({
VN_OWN Val vn_t15867 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t15867, 164));
});
int vn_t15866 = 0;
if (!vn_t15866) {
if (rt_is_adt(vn_t15865) && rt_adt_tag(vn_t15865) == 184) {
Val vn_t15878 = rt_adt_field(vn_t15865, 0);
VN_OWN Val v_4465 = rt_retain(vn_t15878);
vn_t15866 = 1;
{
{
VN_OWN Val vn_t15868 = rt_retain(v_4456);
VN_OWN Val vn_t15869 = rt_retain(v_4457);
VN_OWN Val vn_t15870 = rt_retain(v_4458);
VN_OWN Val vn_t15871 = rt_retain(v_4459);
VN_OWN Val vn_t15872 = rt_retain(v_4465);
VN_OWN Val vn_t15873 = rt_retain(v_4460);
VN_OWN Val vn_t15874 = rt_retain(v_4461);
VN_OWN Val vn_t15875 = rt_retain(v_4462);
VN_OWN Val vn_t15876 = rt_retain(v_4463);
VN_OWN Val vn_t15877 = rt_retain(v_4464);
vn_result = rt_tail_make(fn_754_registerDep, 10, (Val[]){vn_t15868, vn_t15869, vn_t15870, vn_t15871, vn_t15872, vn_t15873, vn_t15874, vn_t15875, vn_t15876, vn_t15877});
}
goto vn_loop_done;

}


}
}
if (!vn_t15866) {
vn_t15866 = 1;
{
{
VN_OWN Val vn_t15879 = rt_retain(v_4456);
VN_OWN Val vn_t15880 = ({
VN_OWN Val vn_t15881 = rt_retain(v_4458);
rt_retain(rt_rec_get(vn_t15881, 165));
});
VN_OWN Val vn_t15882 = ({
VN_OWN Val vn_t15883 = ({
VN_OWN Val vn_t15885 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15886 = rt_retain(v_4459);
rt_str_concat(vn_t15885, vn_t15886);
});
VN_OWN Val vn_t15884 = rt_str_new("`.path must be a string", 23);
rt_str_concat(vn_t15883, vn_t15884);
});
vn_result = rt_tail_make(fn_741_manifestError, 3, (Val[]){vn_t15879, vn_t15880, vn_t15882});
}
goto vn_loop_done;

}

}
if (!vn_t15866) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t15848) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[8]);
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
Val fn_754_registerDep(Val *env, Val *args) {
  (void)env;
  Val vn_la[10];
  Val vn_result = 0;
  vn_la[9] = rt_retain(args[9]);
  vn_la[8] = rt_retain(args[8]);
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
VN_OWN Val vn_t15887 = rt_retain(args[0]);
VN_OWN Val vn_t15888 = rt_retain(args[1]);
VN_OWN Val vn_t15889 = rt_retain(args[2]);
VN_OWN Val vn_t15890 = rt_retain(args[3]);
VN_OWN Val vn_t15891 = rt_retain(args[4]);
VN_OWN Val vn_t15892 = rt_retain(args[5]);
VN_OWN Val vn_t15893 = rt_retain(args[6]);
VN_OWN Val vn_t15894 = rt_retain(args[7]);
VN_OWN Val vn_t15895 = rt_retain(args[8]);
VN_OWN Val vn_t15896 = rt_retain(args[9]);
int vn_t15897 = 0;
if (!vn_t15897) {
VN_OWN Val v_4466 = rt_retain(vn_t15887);
VN_OWN Val v_4467 = rt_retain(vn_t15888);
VN_OWN Val v_4468 = rt_retain(vn_t15889);
VN_OWN Val v_4469 = rt_retain(vn_t15890);
VN_OWN Val v_4470 = rt_retain(vn_t15891);
VN_OWN Val v_4471 = rt_retain(vn_t15892);
VN_OWN Val v_4472 = rt_retain(vn_t15893);
VN_OWN Val v_4473 = rt_retain(vn_t15894);
VN_OWN Val v_4474 = rt_retain(vn_t15895);
VN_OWN Val v_4475 = rt_retain(vn_t15896);
vn_t15897 = 1;
{
{ VN_OWN Val v_4476 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15898 = rt_retain(v_4470);
VN_OWN Val vn_t15899 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t15898, vn_t15899)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15900 = rt_retain(v_4466);
VN_OWN Val vn_t15901 = ({
VN_OWN Val vn_t15902 = rt_retain(v_4468);
rt_retain(rt_rec_get(vn_t15902, 165));
});
VN_OWN Val vn_t15903 = ({
VN_OWN Val vn_t15904 = ({
VN_OWN Val vn_t15906 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15907 = rt_retain(v_4469);
rt_str_concat(vn_t15906, vn_t15907);
});
VN_OWN Val vn_t15905 = rt_str_new("` has empty path", 16);
rt_str_concat(vn_t15904, vn_t15905);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15900, vn_t15901, vn_t15903});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4477 = ({
VN_OWN Val vn_t15908 = rt_retain(v_4467);
VN_OWN Val vn_t15909 = rt_retain(v_4470);
rt_call_top(fn_141_pathJoin, 2, (Val[]){vn_t15908, vn_t15909});
});
{ VN_OWN Val v_4478 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15910 = rt_retain(v_4475);
VN_OWN Val vn_t15911 = rt_retain(v_4469);
rt_retain(vn_bool(rt_map_has(vn_t15910, vn_t15911)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4479 = ({
VN_OWN Val vn_t15912 = rt_retain(v_4475);
VN_OWN Val vn_t15913 = rt_retain(v_4469);
VN_OWN Val vn_t15914 = rt_str_new("", 0);
rt_map_get(vn_t15912, vn_t15913, vn_t15914);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15915 = rt_retain(v_4479);
VN_OWN Val vn_t15916 = rt_retain(v_4477);
rt_retain(vn_bool(rt_ne(vn_t15915, vn_t15916)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15917 = rt_retain(v_4466);
VN_OWN Val vn_t15918 = ({
VN_OWN Val vn_t15919 = rt_retain(v_4468);
rt_retain(rt_rec_get(vn_t15919, 165));
});
VN_OWN Val vn_t15920 = ({
VN_OWN Val vn_t15921 = ({
VN_OWN Val vn_t15923 = ({
VN_OWN Val vn_t15925 = ({
VN_OWN Val vn_t15927 = ({
VN_OWN Val vn_t15929 = rt_str_new("dependency `", 12);
VN_OWN Val vn_t15930 = rt_retain(v_4469);
rt_str_concat(vn_t15929, vn_t15930);
});
VN_OWN Val vn_t15928 = rt_str_new("` is declared with different paths: ", 36);
rt_str_concat(vn_t15927, vn_t15928);
});
VN_OWN Val vn_t15926 = rt_retain(v_4479);
rt_str_concat(vn_t15925, vn_t15926);
});
VN_OWN Val vn_t15924 = rt_str_new(" vs ", 4);
rt_str_concat(vn_t15923, vn_t15924);
});
VN_OWN Val vn_t15922 = rt_retain(v_4477);
rt_str_concat(vn_t15921, vn_t15922);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t15917, vn_t15918, vn_t15920});
})) : (rt_int((int64_t)0LL));
});
})) : (({
VN_OWN Val vn_t15931 = rt_retain(v_4475);
VN_OWN Val vn_t15932 = rt_retain(v_4469);
VN_OWN Val vn_t15933 = rt_retain(v_4477);
(rt_map_set(vn_t15931, vn_t15932, vn_t15933), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_4480 = ({
VN_OWN Val vn_t15934 = rt_retain(v_4469);
VN_OWN Val vn_t15935 = rt_retain(v_4477);
VN_OWN Val vn_t15936 = ({
VN_OWN Val vn_t15937 = rt_retain(v_4468);
rt_retain(rt_rec_get(vn_t15937, 165));
});
rt_alloc_rec(3, (const uint32_t[]){172, 173, 174}, (const Val[]){vn_t15934, vn_t15935, vn_t15936});
});
{
VN_OWN Val vn_t15938 = rt_retain(v_4471);
int vn_t15939 = 0;
if (!vn_t15939) {
if (rt_is_adt(vn_t15938) && rt_adt_tag(vn_t15938) == 190) {
vn_t15939 = 1;
{
vn_result = ({
VN_OWN Val vn_t15940 = rt_retain(v_4472);
VN_OWN Val vn_t15941 = rt_retain(v_4480);
(rt_array_push(vn_t15940, vn_t15941), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t15939) {
if (rt_is_adt(vn_t15938) && rt_adt_tag(vn_t15938) == 191) {
vn_t15939 = 1;
{
vn_result = ({
VN_OWN Val vn_t15942 = rt_retain(v_4473);
VN_OWN Val vn_t15943 = rt_retain(v_4480);
(rt_array_push(vn_t15942, vn_t15943), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t15939) {
if (rt_is_adt(vn_t15938) && rt_adt_tag(vn_t15938) == 192) {
vn_t15939 = 1;
{
vn_result = ({
VN_OWN Val vn_t15944 = rt_retain(v_4474);
VN_OWN Val vn_t15945 = rt_retain(v_4480);
(rt_array_push(vn_t15944, vn_t15945), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t15939) rt_match_fail();
goto vn_loop_done;
}

}

}

}

}

}

}
if (!vn_t15897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[9]);
  rt_release(vn_la[8]);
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
Val fn_755_parseWorkspaceManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15946 = rt_retain(args[0]);
int vn_t15947 = 0;
if (!vn_t15947) {
VN_OWN Val v_4481 = rt_retain(vn_t15946);
vn_t15947 = 1;
{
{ VN_OWN Val v_4482 = ({
VN_OWN Val vn_t15948 = rt_retain(v_4481);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t15948});
});
{ VN_OWN Val v_4483 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15949 = rt_retain(v_4482);
rt_retain(vn_bool(rt_file_exists(vn_t15949)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t15950 = ({
VN_OWN Val vn_t15951 = rt_str_new("workspace manifest not found: ", 30);
VN_OWN Val vn_t15952 = rt_retain(v_4482);
rt_str_concat(vn_t15951, vn_t15952);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15950});
}));
});
{ VN_OWN Val v_4484 = ({
VN_OWN Val vn_t15953 = rt_retain(v_4482);
VN_OWN Val vn_t15954 = ({
VN_OWN Val vn_t15955 = rt_retain(v_4482);
rt_read_file(vn_t15955);
});
rt_call_top(fn_699_parseToml, 2, (Val[]){vn_t15953, vn_t15954});
});
{ VN_OWN Val v_4485 = ({
VN_OWN Val vn_t15956 = rt_retain(g_ctor_0);
rt_array_new(vn_t15956);
});
{ VN_OWN Val v_4486 = ({
VN_OWN Val vn_t15957 = rt_retain(g_ctor_0);
rt_array_new(vn_t15957);
});
{ VN_OWN Val v_4487 = ({
VN_OWN Val vn_t15958 = rt_retain(v_4486);
VN_OWN Val vn_t15959 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15958, vn_t15959), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4488 = ({
VN_OWN Val vn_t15960 = rt_retain(v_4482);
VN_OWN Val vn_t15961 = rt_retain(v_4484);
VN_OWN Val vn_t15962 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15963 = ({
VN_OWN Val vn_t15964 = rt_retain(v_4484);
rt_array_length(vn_t15964);
});
VN_OWN Val vn_t15965 = rt_retain(v_4485);
VN_OWN Val vn_t15966 = rt_retain(v_4486);
rt_call_top(fn_756_collectWorkspaceEntries, 6, (Val[]){vn_t15960, vn_t15961, vn_t15962, vn_t15963, vn_t15965, vn_t15966});
});
{ VN_OWN Val v_4489 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15967 = ({
VN_OWN Val vn_t15969 = rt_retain(v_4486);
VN_OWN Val vn_t15970 = rt_int((int64_t)0LL);
rt_array_get(vn_t15969, vn_t15970);
});
VN_OWN Val vn_t15968 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15967, vn_t15968)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15971 = ({
VN_OWN Val vn_t15972 = rt_retain(v_4482);
VN_OWN Val vn_t15973 = rt_str_new(": manifest: missing [workspace].members", 39);
rt_str_concat(vn_t15972, vn_t15973);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15971});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t15974 = rt_retain(v_4482);
VN_OWN Val vn_t15975 = ({
VN_OWN Val vn_t15976 = rt_retain(v_4482);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t15976});
});
VN_OWN Val vn_t15977 = rt_retain(v_4485);
rt_alloc_rec(3, (const uint32_t[]){175, 176, 177}, (const Val[]){vn_t15974, vn_t15975, vn_t15977});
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
if (!vn_t15947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_756_collectWorkspaceEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t15978 = rt_retain(args[0]);
VN_OWN Val vn_t15979 = rt_retain(args[1]);
VN_OWN Val vn_t15980 = rt_retain(args[2]);
VN_OWN Val vn_t15981 = rt_retain(args[3]);
VN_OWN Val vn_t15982 = rt_retain(args[4]);
VN_OWN Val vn_t15983 = rt_retain(args[5]);
int vn_t15984 = 0;
if (!vn_t15984) {
VN_OWN Val v_4490 = rt_retain(vn_t15978);
VN_OWN Val v_4491 = rt_retain(vn_t15979);
VN_OWN Val v_4492 = rt_retain(vn_t15980);
VN_OWN Val v_4493 = rt_retain(vn_t15981);
VN_OWN Val v_4494 = rt_retain(vn_t15982);
VN_OWN Val v_4495 = rt_retain(vn_t15983);
vn_t15984 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15985 = rt_retain(v_4492);
VN_OWN Val vn_t15986 = rt_retain(v_4493);
rt_retain(vn_bool(rt_ge(vn_t15985, vn_t15986)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4496 = ({
VN_OWN Val vn_t15987 = rt_retain(v_4491);
VN_OWN Val vn_t15988 = rt_retain(v_4492);
rt_array_get(vn_t15987, vn_t15988);
});
{ VN_OWN Val v_4497 = ({
VN_OWN Val vn_t15989 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t15989, 162));
});
{ VN_OWN Val v_4498 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15990 = ({
VN_OWN Val vn_t15992 = rt_retain(v_4497);
rt_array_length(vn_t15992);
});
VN_OWN Val vn_t15991 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15990, vn_t15991)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15993 = ({
VN_OWN Val vn_t15995 = rt_retain(v_4497);
VN_OWN Val vn_t15996 = rt_int((int64_t)0LL);
rt_array_get(vn_t15995, vn_t15996);
});
VN_OWN Val vn_t15994 = rt_str_new("workspace", 9);
rt_retain(vn_bool(rt_eq(vn_t15993, vn_t15994)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15997 = ({
VN_OWN Val vn_t15999 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t15999, 163));
});
VN_OWN Val vn_t15998 = rt_str_new("members", 7);
rt_retain(vn_bool(rt_ne(vn_t15997, vn_t15998)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16000 = rt_retain(v_4490);
VN_OWN Val vn_t16001 = ({
VN_OWN Val vn_t16002 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t16002, 165));
});
VN_OWN Val vn_t16003 = ({
VN_OWN Val vn_t16004 = ({
VN_OWN Val vn_t16006 = rt_str_new("unknown key `", 13);
VN_OWN Val vn_t16007 = ({
VN_OWN Val vn_t16008 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t16008, 163));
});
rt_str_concat(vn_t16006, vn_t16007);
});
VN_OWN Val vn_t16005 = rt_str_new("` in [workspace]", 16);
rt_str_concat(vn_t16004, vn_t16005);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16000, vn_t16001, vn_t16003});
})) : (({
VN_OWN Val vn_t16009 = ({
VN_OWN Val vn_t16010 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t16010, 164));
});
Val vn_t16011 = 0;
int vn_t16012 = 0;
if (!vn_t16012) {
if (rt_is_adt(vn_t16009) && rt_adt_tag(vn_t16009) == 187) {
Val vn_t16031 = rt_adt_field(vn_t16009, 0);
VN_OWN Val v_4499 = rt_retain(vn_t16031);
vn_t16012 = 1;
vn_t16011 = ({
VN_OWN Val v_4500 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16013 = ({
VN_OWN Val vn_t16015 = rt_retain(v_4495);
VN_OWN Val vn_t16016 = rt_int((int64_t)0LL);
rt_array_get(vn_t16015, vn_t16016);
});
VN_OWN Val vn_t16014 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16013, vn_t16014)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16017 = rt_retain(v_4490);
VN_OWN Val vn_t16018 = ({
VN_OWN Val vn_t16019 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t16019, 165));
});
VN_OWN Val vn_t16020 = rt_str_new("duplicate [workspace].members", 29);
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16017, vn_t16018, vn_t16020});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_4501 = ({
VN_OWN Val vn_t16021 = rt_retain(v_4495);
VN_OWN Val vn_t16022 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16023 = rt_int((int64_t)1LL);
(rt_array_set(vn_t16021, vn_t16022, vn_t16023), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t16024 = rt_retain(v_4490);
VN_OWN Val vn_t16025 = rt_retain(v_4496);
VN_OWN Val vn_t16026 = rt_retain(v_4499);
VN_OWN Val vn_t16027 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16028 = ({
VN_OWN Val vn_t16029 = rt_retain(v_4499);
rt_array_length(vn_t16029);
});
VN_OWN Val vn_t16030 = rt_retain(v_4494);
rt_call_top(fn_757_parseMemberArray, 6, (Val[]){vn_t16024, vn_t16025, vn_t16026, vn_t16027, vn_t16028, vn_t16030});
});
});
});


}
}
if (!vn_t16012) {
vn_t16012 = 1;
vn_t16011 = ({
VN_OWN Val vn_t16032 = rt_retain(v_4490);
VN_OWN Val vn_t16033 = ({
VN_OWN Val vn_t16034 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t16034, 165));
});
VN_OWN Val vn_t16035 = rt_str_new("[workspace].members must be an array of strings", 47);
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16032, vn_t16033, vn_t16035});
});

}
if (!vn_t16012) rt_match_fail();
vn_t16011;
}));
})) : (({
VN_OWN Val vn_t16036 = rt_retain(v_4490);
VN_OWN Val vn_t16037 = ({
VN_OWN Val vn_t16038 = rt_retain(v_4496);
rt_retain(rt_rec_get(vn_t16038, 165));
});
VN_OWN Val vn_t16039 = ({
VN_OWN Val vn_t16040 = ({
VN_OWN Val vn_t16042 = rt_str_new("unknown section [", 17);
VN_OWN Val vn_t16043 = ({
VN_OWN Val vn_t16044 = rt_retain(v_4496);
rt_call_top(fn_735_tomlSectionText, 1, (Val[]){vn_t16044});
});
rt_str_concat(vn_t16042, vn_t16043);
});
VN_OWN Val vn_t16041 = rt_str_new("] in workspace manifest", 23);
rt_str_concat(vn_t16040, vn_t16041);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16036, vn_t16037, vn_t16039});
}));
});
Val vn_ta_0 = rt_retain(v_4490);
Val vn_ta_1 = rt_retain(v_4491);
Val vn_ta_2 = ({
VN_OWN Val vn_t16045 = rt_retain(v_4492);
VN_OWN Val vn_t16046 = rt_int((int64_t)1LL);
rt_add(vn_t16045, vn_t16046);
});
Val vn_ta_3 = rt_retain(v_4493);
Val vn_ta_4 = rt_retain(v_4494);
Val vn_ta_5 = rt_retain(v_4495);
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
if (!vn_t15984) rt_match_fail();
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
Val fn_757_parseMemberArray(Val *env, Val *args) {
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
VN_OWN Val vn_t16047 = rt_retain(args[0]);
VN_OWN Val vn_t16048 = rt_retain(args[1]);
VN_OWN Val vn_t16049 = rt_retain(args[2]);
VN_OWN Val vn_t16050 = rt_retain(args[3]);
VN_OWN Val vn_t16051 = rt_retain(args[4]);
VN_OWN Val vn_t16052 = rt_retain(args[5]);
int vn_t16053 = 0;
if (!vn_t16053) {
VN_OWN Val v_4502 = rt_retain(vn_t16047);
VN_OWN Val v_4503 = rt_retain(vn_t16048);
VN_OWN Val v_4504 = rt_retain(vn_t16049);
VN_OWN Val v_4505 = rt_retain(vn_t16050);
VN_OWN Val v_4506 = rt_retain(vn_t16051);
VN_OWN Val v_4507 = rt_retain(vn_t16052);
vn_t16053 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16054 = rt_retain(v_4505);
VN_OWN Val vn_t16055 = rt_retain(v_4506);
rt_retain(vn_bool(rt_ge(vn_t16054, vn_t16055)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4508 = ({
VN_OWN Val vn_t16056 = rt_retain(v_4504);
VN_OWN Val vn_t16057 = rt_retain(v_4505);
rt_array_get(vn_t16056, vn_t16057);
});
{ VN_OWN Val v_4509 = ({
VN_OWN Val vn_t16058 = rt_retain(v_4508);
Val vn_t16059 = 0;
int vn_t16060 = 0;
if (!vn_t16060) {
if (rt_is_adt(vn_t16058) && rt_adt_tag(vn_t16058) == 184) {
Val vn_t16081 = rt_adt_field(vn_t16058, 0);
VN_OWN Val v_4510 = rt_retain(vn_t16081);
vn_t16060 = 1;
vn_t16059 = ({
VN_OWN Val v_4511 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16061 = rt_retain(v_4510);
VN_OWN Val vn_t16062 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t16061, vn_t16062)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16063 = rt_retain(v_4502);
VN_OWN Val vn_t16064 = ({
VN_OWN Val vn_t16065 = rt_retain(v_4503);
rt_retain(rt_rec_get(vn_t16065, 165));
});
VN_OWN Val vn_t16066 = rt_str_new("workspace member path must not be empty", 39);
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16063, vn_t16064, vn_t16066});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16067 = ({
VN_OWN Val vn_t16069 = rt_retain(v_4507);
VN_OWN Val vn_t16070 = rt_retain(v_4510);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t16069, vn_t16070});
});
VN_OWN Val vn_t16068 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16067, vn_t16068)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16071 = rt_retain(v_4502);
VN_OWN Val vn_t16072 = ({
VN_OWN Val vn_t16073 = rt_retain(v_4503);
rt_retain(rt_rec_get(vn_t16073, 165));
});
VN_OWN Val vn_t16074 = ({
VN_OWN Val vn_t16075 = ({
VN_OWN Val vn_t16077 = rt_str_new("duplicate workspace member `", 28);
VN_OWN Val vn_t16078 = rt_retain(v_4510);
rt_str_concat(vn_t16077, vn_t16078);
});
VN_OWN Val vn_t16076 = rt_str_new("`", 1);
rt_str_concat(vn_t16075, vn_t16076);
});
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16071, vn_t16072, vn_t16074});
})) : (rt_int((int64_t)0LL));
}));
});
({
VN_OWN Val vn_t16079 = rt_retain(v_4507);
VN_OWN Val vn_t16080 = rt_retain(v_4510);
(rt_array_push(vn_t16079, vn_t16080), rt_retain(g_ctor_0));
});
});


}
}
if (!vn_t16060) {
vn_t16060 = 1;
vn_t16059 = ({
VN_OWN Val vn_t16082 = rt_retain(v_4502);
VN_OWN Val vn_t16083 = ({
VN_OWN Val vn_t16084 = rt_retain(v_4503);
rt_retain(rt_rec_get(vn_t16084, 165));
});
VN_OWN Val vn_t16085 = rt_str_new("workspace members must be strings", 33);
rt_call_top(fn_741_manifestError, 3, (Val[]){vn_t16082, vn_t16083, vn_t16085});
});

}
if (!vn_t16060) rt_match_fail();
vn_t16059;
});
Val vn_ta_0 = rt_retain(v_4502);
Val vn_ta_1 = rt_retain(v_4503);
Val vn_ta_2 = rt_retain(v_4504);
Val vn_ta_3 = ({
VN_OWN Val vn_t16086 = rt_retain(v_4505);
VN_OWN Val vn_t16087 = rt_int((int64_t)1LL);
rt_add(vn_t16086, vn_t16087);
});
Val vn_ta_4 = rt_retain(v_4506);
Val vn_ta_5 = rt_retain(v_4507);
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
if (!vn_t16053) rt_match_fail();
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
Val fn_758_validateWorkspace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16088 = rt_retain(args[0]);
int vn_t16089 = 0;
if (!vn_t16089) {
VN_OWN Val v_4512 = rt_retain(vn_t16088);
vn_t16089 = 1;
{
{ VN_OWN Val v_4513 = ({
VN_OWN Val vn_t16090 = rt_retain(v_4512);
rt_call_top(fn_755_parseWorkspaceManifest, 1, (Val[]){vn_t16090});
});
{ VN_OWN Val v_4514 = ({
VN_OWN Val vn_t16091 = rt_retain(g_ctor_0);
rt_array_new(vn_t16091);
});
{ VN_OWN Val v_4515 = ({
VN_OWN Val vn_t16092 = rt_retain(g_ctor_0);
rt_map_new(vn_t16092);
});
{ VN_OWN Val v_4516 = ({
VN_OWN Val vn_t16093 = rt_retain(v_4513);
VN_OWN Val vn_t16094 = ({
VN_OWN Val vn_t16095 = rt_retain(v_4513);
rt_retain(rt_rec_get(vn_t16095, 177));
});
VN_OWN Val vn_t16096 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16097 = ({
VN_OWN Val vn_t16098 = ({
VN_OWN Val vn_t16099 = rt_retain(v_4513);
rt_retain(rt_rec_get(vn_t16099, 177));
});
rt_array_length(vn_t16098);
});
VN_OWN Val vn_t16100 = rt_retain(v_4514);
VN_OWN Val vn_t16101 = rt_retain(v_4515);
rt_call_top(fn_759_loadWorkspaceMembers, 6, (Val[]){vn_t16093, vn_t16094, vn_t16096, vn_t16097, vn_t16100, vn_t16101});
});
vn_result = rt_retain(v_4514);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t16089) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_759_loadWorkspaceMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t16102 = rt_retain(args[0]);
VN_OWN Val vn_t16103 = rt_retain(args[1]);
VN_OWN Val vn_t16104 = rt_retain(args[2]);
VN_OWN Val vn_t16105 = rt_retain(args[3]);
VN_OWN Val vn_t16106 = rt_retain(args[4]);
VN_OWN Val vn_t16107 = rt_retain(args[5]);
int vn_t16108 = 0;
if (!vn_t16108) {
VN_OWN Val v_4517 = rt_retain(vn_t16102);
VN_OWN Val v_4518 = rt_retain(vn_t16103);
VN_OWN Val v_4519 = rt_retain(vn_t16104);
VN_OWN Val v_4520 = rt_retain(vn_t16105);
VN_OWN Val v_4521 = rt_retain(vn_t16106);
VN_OWN Val v_4522 = rt_retain(vn_t16107);
vn_t16108 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16109 = rt_retain(v_4519);
VN_OWN Val vn_t16110 = rt_retain(v_4520);
rt_retain(vn_bool(rt_ge(vn_t16109, vn_t16110)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4523 = ({
VN_OWN Val vn_t16111 = rt_retain(v_4518);
VN_OWN Val vn_t16112 = rt_retain(v_4519);
rt_array_get(vn_t16111, vn_t16112);
});
{ VN_OWN Val v_4524 = ({
VN_OWN Val vn_t16113 = ({
VN_OWN Val vn_t16114 = rt_retain(v_4517);
rt_retain(rt_rec_get(vn_t16114, 176));
});
VN_OWN Val vn_t16115 = rt_retain(v_4523);
rt_call_top(fn_141_pathJoin, 2, (Val[]){vn_t16113, vn_t16115});
});
{ VN_OWN Val v_4525 = ({
VN_OWN Val vn_t16116 = rt_retain(v_4524);
VN_OWN Val vn_t16117 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t16116, vn_t16117);
});
{ VN_OWN Val v_4526 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16118 = rt_retain(v_4525);
rt_retain(vn_bool(rt_file_exists(vn_t16118)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16119 = ({
VN_OWN Val vn_t16120 = ({
VN_OWN Val vn_t16122 = ({
VN_OWN Val vn_t16124 = ({
VN_OWN Val vn_t16126 = ({
VN_OWN Val vn_t16128 = ({
VN_OWN Val vn_t16130 = rt_retain(v_4517);
rt_retain(rt_rec_get(vn_t16130, 175));
});
VN_OWN Val vn_t16129 = rt_str_new(": workspace member not found: ", 30);
rt_str_concat(vn_t16128, vn_t16129);
});
VN_OWN Val vn_t16127 = rt_retain(v_4523);
rt_str_concat(vn_t16126, vn_t16127);
});
VN_OWN Val vn_t16125 = rt_str_new(" (", 2);
rt_str_concat(vn_t16124, vn_t16125);
});
VN_OWN Val vn_t16123 = rt_retain(v_4524);
rt_str_concat(vn_t16122, vn_t16123);
});
VN_OWN Val vn_t16121 = rt_str_new(")", 1);
rt_str_concat(vn_t16120, vn_t16121);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16119});
}));
});
{ VN_OWN Val v_4527 = ({
VN_OWN Val vn_t16131 = rt_retain(v_4525);
rt_call_top(fn_748_parsePackageManifest, 1, (Val[]){vn_t16131});
});
{ VN_OWN Val v_4528 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16132 = rt_retain(v_4522);
VN_OWN Val vn_t16133 = ({
VN_OWN Val vn_t16134 = rt_retain(v_4527);
rt_retain(rt_rec_get(vn_t16134, 166));
});
rt_retain(vn_bool(rt_map_has(vn_t16132, vn_t16133)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16135 = ({
VN_OWN Val vn_t16136 = ({
VN_OWN Val vn_t16138 = ({
VN_OWN Val vn_t16140 = ({
VN_OWN Val vn_t16142 = rt_retain(v_4517);
rt_retain(rt_rec_get(vn_t16142, 175));
});
VN_OWN Val vn_t16141 = rt_str_new(": duplicate workspace package name `", 36);
rt_str_concat(vn_t16140, vn_t16141);
});
VN_OWN Val vn_t16139 = ({
VN_OWN Val vn_t16143 = rt_retain(v_4527);
rt_retain(rt_rec_get(vn_t16143, 166));
});
rt_str_concat(vn_t16138, vn_t16139);
});
VN_OWN Val vn_t16137 = rt_str_new("`", 1);
rt_str_concat(vn_t16136, vn_t16137);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t16135});
})) : (({
VN_OWN Val vn_t16144 = rt_retain(v_4522);
VN_OWN Val vn_t16145 = ({
VN_OWN Val vn_t16146 = rt_retain(v_4527);
rt_retain(rt_rec_get(vn_t16146, 166));
});
VN_OWN Val vn_t16147 = rt_retain(v_4524);
(rt_map_set(vn_t16144, vn_t16145, vn_t16147), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_4529 = ({
VN_OWN Val vn_t16148 = rt_retain(v_4521);
VN_OWN Val vn_t16149 = rt_retain(v_4524);
(rt_array_push(vn_t16148, vn_t16149), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4517);
Val vn_ta_1 = rt_retain(v_4518);
Val vn_ta_2 = ({
VN_OWN Val vn_t16150 = rt_retain(v_4519);
VN_OWN Val vn_t16151 = rt_int((int64_t)1LL);
rt_add(vn_t16150, vn_t16151);
});
Val vn_ta_3 = rt_retain(v_4520);
Val vn_ta_4 = rt_retain(v_4521);
Val vn_ta_5 = rt_retain(v_4522);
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
if (!vn_t16108) rt_match_fail();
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
Val fn_760_manifestIsWorkspace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16152 = rt_retain(args[0]);
int vn_t16153 = 0;
if (!vn_t16153) {
VN_OWN Val v_4530 = rt_retain(vn_t16152);
vn_t16153 = 1;
{
{ VN_OWN Val v_4531 = ({
VN_OWN Val vn_t16154 = rt_retain(v_4530);
VN_OWN Val vn_t16155 = ({
VN_OWN Val vn_t16156 = rt_retain(v_4530);
rt_read_file(vn_t16156);
});
rt_call_top(fn_699_parseToml, 2, (Val[]){vn_t16154, vn_t16155});
});
{
VN_OWN Val vn_t16157 = rt_retain(v_4531);
VN_OWN Val vn_t16158 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16159 = ({
VN_OWN Val vn_t16160 = rt_retain(v_4531);
rt_array_length(vn_t16160);
});
vn_result = rt_tail_make(fn_761_manifestIsWorkspaceGo, 3, (Val[]){vn_t16157, vn_t16158, vn_t16159});
}
goto vn_loop_done;

}

}

}
if (!vn_t16153) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_761_manifestIsWorkspaceGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16161 = rt_retain(args[0]);
VN_OWN Val vn_t16162 = rt_retain(args[1]);
VN_OWN Val vn_t16163 = rt_retain(args[2]);
int vn_t16164 = 0;
if (!vn_t16164) {
VN_OWN Val v_4532 = rt_retain(vn_t16161);
VN_OWN Val v_4533 = rt_retain(vn_t16162);
VN_OWN Val v_4534 = rt_retain(vn_t16163);
vn_t16164 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16165 = rt_retain(v_4533);
VN_OWN Val vn_t16166 = rt_retain(v_4534);
rt_retain(vn_bool(rt_ge(vn_t16165, vn_t16166)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4535 = ({
VN_OWN Val vn_t16169 = ({
VN_OWN Val vn_t16167 = rt_retain(v_4532);
VN_OWN Val vn_t16168 = rt_retain(v_4533);
rt_array_get(vn_t16167, vn_t16168);
});
rt_retain(rt_rec_get(vn_t16169, 162));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16170 = ({
VN_OWN Val vn_t16172 = rt_retain(v_4535);
rt_array_length(vn_t16172);
});
VN_OWN Val vn_t16171 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16170, vn_t16171)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16173 = ({
VN_OWN Val vn_t16175 = rt_retain(v_4535);
VN_OWN Val vn_t16176 = rt_int((int64_t)0LL);
rt_array_get(vn_t16175, vn_t16176);
});
VN_OWN Val vn_t16174 = rt_str_new("workspace", 9);
rt_retain(vn_bool(rt_eq(vn_t16173, vn_t16174)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4532);
Val vn_ta_1 = ({
VN_OWN Val vn_t16177 = rt_retain(v_4533);
VN_OWN Val vn_t16178 = rt_int((int64_t)1LL);
rt_add(vn_t16177, vn_t16178);
});
Val vn_ta_2 = rt_retain(v_4534);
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
if (!vn_t16164) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_762_findWorkspacePrelude(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16179 = rt_retain(args[0]);
int vn_t16180 = 0;
if (!vn_t16180) {
VN_OWN Val v_4536 = rt_retain(vn_t16179);
vn_t16180 = 1;
{
{ VN_OWN Val v_4537 = ({
VN_OWN Val vn_t16181 = rt_retain(v_4536);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t16181});
});
{
VN_OWN Val vn_t16182 = rt_retain(v_4537);
vn_result = rt_tail_make(fn_763_findWorkspacePreludeUp, 1, (Val[]){vn_t16182});
}
goto vn_loop_done;

}

}

}
if (!vn_t16180) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_763_findWorkspacePreludeUp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16183 = rt_retain(args[0]);
int vn_t16184 = 0;
if (!vn_t16184) {
VN_OWN Val v_4538 = rt_retain(vn_t16183);
vn_t16184 = 1;
{
{ VN_OWN Val v_4539 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16185 = rt_retain(v_4538);
VN_OWN Val vn_t16186 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t16185, vn_t16186)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/vuna.toml", 10)) : (({
VN_OWN Val vn_t16187 = rt_retain(v_4538);
VN_OWN Val vn_t16188 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t16187, vn_t16188);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16189 = rt_retain(v_4539);
rt_retain(vn_bool(rt_file_exists(vn_t16189)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16190 = rt_retain(v_4539);
rt_call_top(fn_760_manifestIsWorkspace, 1, (Val[]){vn_t16190});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16191 = rt_retain(v_4539);
vn_result = rt_tail_make(fn_764_lookupWorkspacePrelude, 1, (Val[]){vn_t16191});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16192 = rt_retain(v_4538);
VN_OWN Val vn_t16193 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t16192, vn_t16193)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t16194 = rt_retain(v_4538);
rt_call_top(fn_142_pathDirName, 1, (Val[]){vn_t16194});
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
if (!vn_t16184) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_764_lookupWorkspacePrelude(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16195 = rt_retain(args[0]);
int vn_t16196 = 0;
if (!vn_t16196) {
VN_OWN Val v_4540 = rt_retain(vn_t16195);
vn_t16196 = 1;
{
{ VN_OWN Val v_4541 = ({
VN_OWN Val vn_t16197 = rt_retain(v_4540);
rt_call_top(fn_755_parseWorkspaceManifest, 1, (Val[]){vn_t16197});
});
{
VN_OWN Val vn_t16198 = rt_retain(v_4541);
VN_OWN Val vn_t16199 = ({
VN_OWN Val vn_t16200 = rt_retain(v_4541);
rt_retain(rt_rec_get(vn_t16200, 177));
});
VN_OWN Val vn_t16201 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16202 = ({
VN_OWN Val vn_t16203 = ({
VN_OWN Val vn_t16204 = rt_retain(v_4541);
rt_retain(rt_rec_get(vn_t16204, 177));
});
rt_array_length(vn_t16203);
});
vn_result = rt_tail_make(fn_765_findPreludeMember, 4, (Val[]){vn_t16198, vn_t16199, vn_t16201, vn_t16202});
}
goto vn_loop_done;

}

}

}
if (!vn_t16196) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_765_findPreludeMember(Val *env, Val *args) {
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
VN_OWN Val vn_t16205 = rt_retain(args[0]);
VN_OWN Val vn_t16206 = rt_retain(args[1]);
VN_OWN Val vn_t16207 = rt_retain(args[2]);
VN_OWN Val vn_t16208 = rt_retain(args[3]);
int vn_t16209 = 0;
if (!vn_t16209) {
VN_OWN Val v_4542 = rt_retain(vn_t16205);
VN_OWN Val v_4543 = rt_retain(vn_t16206);
VN_OWN Val v_4544 = rt_retain(vn_t16207);
VN_OWN Val v_4545 = rt_retain(vn_t16208);
vn_t16209 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16210 = rt_retain(v_4544);
VN_OWN Val vn_t16211 = rt_retain(v_4545);
rt_retain(vn_bool(rt_ge(vn_t16210, vn_t16211)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4546 = ({
VN_OWN Val vn_t16212 = ({
VN_OWN Val vn_t16213 = rt_retain(v_4542);
rt_retain(rt_rec_get(vn_t16213, 176));
});
VN_OWN Val vn_t16214 = ({
VN_OWN Val vn_t16215 = rt_retain(v_4543);
VN_OWN Val vn_t16216 = rt_retain(v_4544);
rt_array_get(vn_t16215, vn_t16216);
});
rt_call_top(fn_141_pathJoin, 2, (Val[]){vn_t16212, vn_t16214});
});
{ VN_OWN Val v_4547 = ({
VN_OWN Val vn_t16217 = rt_retain(v_4546);
VN_OWN Val vn_t16218 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t16217, vn_t16218);
});
{ VN_OWN Val v_4548 = ({
VN_OWN Val vn_t16219 = rt_retain(v_4547);
rt_call_top(fn_748_parsePackageManifest, 1, (Val[]){vn_t16219});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16220 = ({
VN_OWN Val vn_t16222 = rt_retain(v_4548);
rt_retain(rt_rec_get(vn_t16222, 166));
});
VN_OWN Val vn_t16221 = rt_str_new("prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t16220, vn_t16221)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4549 = ({
VN_OWN Val vn_t16223 = rt_retain(v_4546);
VN_OWN Val vn_t16224 = rt_str_new("/lib/Prelude.vuna", 17);
rt_str_concat(vn_t16223, vn_t16224);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16225 = rt_retain(v_4549);
rt_retain(vn_bool(rt_file_exists(vn_t16225)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4549);
goto vn_loop_done;

} else {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

}
}

}

} else {
Val vn_ta_0 = rt_retain(v_4542);
Val vn_ta_1 = rt_retain(v_4543);
Val vn_ta_2 = ({
VN_OWN Val vn_t16226 = rt_retain(v_4544);
VN_OWN Val vn_t16227 = rt_int((int64_t)1LL);
rt_add(vn_t16226, vn_t16227);
});
Val vn_ta_3 = rt_retain(v_4545);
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
if (!vn_t16209) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_766_makeLex(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16228 = rt_retain(args[0]);
int vn_t16229 = 0;
if (!vn_t16229) {
if (rt_is_adt(vn_t16228) && rt_adt_tag(vn_t16228) == 0) {
vn_t16229 = 1;
{
{ VN_OWN Val v_4550 = ({
VN_OWN Val vn_t16230 = rt_retain(g_ctor_0);
rt_array_new(vn_t16230);
});
{ VN_OWN Val v_4551 = ({
VN_OWN Val vn_t16231 = rt_retain(v_4550);
VN_OWN Val vn_t16232 = rt_str_new("", 0);
(rt_array_push(vn_t16231, vn_t16232), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4552 = ({
VN_OWN Val vn_t16233 = rt_retain(v_4550);
VN_OWN Val vn_t16234 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16233, vn_t16234), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4553 = ({
VN_OWN Val vn_t16235 = rt_retain(v_4550);
VN_OWN Val vn_t16236 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16235, vn_t16236), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4554 = ({
VN_OWN Val vn_t16237 = rt_retain(v_4550);
VN_OWN Val vn_t16238 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16237, vn_t16238), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4555 = ({
VN_OWN Val vn_t16239 = rt_retain(v_4550);
VN_OWN Val vn_t16240 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16239, vn_t16240), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4556 = ({
VN_OWN Val vn_t16241 = rt_retain(v_4550);
VN_OWN Val vn_t16242 = ({
VN_OWN Val vn_t16243 = rt_retain(g_ctor_0);
rt_array_new(vn_t16243);
});
(rt_array_push(vn_t16241, vn_t16242), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4557 = ({
VN_OWN Val vn_t16244 = rt_retain(g_ctor_0);
rt_array_new(vn_t16244);
});
{ VN_OWN Val v_4558 = ({
VN_OWN Val vn_t16245 = rt_retain(v_4557);
VN_OWN Val vn_t16246 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16247 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t16245, vn_t16246, vn_t16247});
});
{ VN_OWN Val v_4559 = ({
VN_OWN Val vn_t16248 = rt_retain(v_4550);
VN_OWN Val vn_t16249 = rt_retain(v_4557);
(rt_array_push(vn_t16248, vn_t16249), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4560 = ({
VN_OWN Val vn_t16250 = rt_retain(v_4550);
VN_OWN Val vn_t16251 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16250, vn_t16251), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4561 = ({
VN_OWN Val vn_t16252 = rt_retain(v_4550);
VN_OWN Val vn_t16253 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16252, vn_t16253), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4562 = ({
VN_OWN Val vn_t16254 = rt_retain(v_4550);
VN_OWN Val vn_t16255 = rt_int((int64_t)1LL);
(rt_array_push(vn_t16254, vn_t16255), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4563 = ({
VN_OWN Val vn_t16256 = rt_retain(v_4550);
VN_OWN Val vn_t16257 = rt_int((int64_t)0LL);
(rt_array_push(vn_t16256, vn_t16257), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4564 = ({
VN_OWN Val vn_t16258 = rt_retain(v_4550);
VN_OWN Val vn_t16259 = rt_str_new("", 0);
(rt_array_push(vn_t16258, vn_t16259), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4550);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t16229) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_767_lget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16260 = rt_retain(args[0]);
int vn_t16261 = 0;
if (!vn_t16261) {
VN_OWN Val v_4565 = rt_retain(vn_t16260);
vn_t16261 = 1;
{
vn_result = ({
VN_OWN Val vn_t16262 = get_27_gLex();
VN_OWN Val vn_t16263 = rt_retain(v_4565);
rt_array_get(vn_t16262, vn_t16263);
});
goto vn_loop_done;

}

}
if (!vn_t16261) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_768_lset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16264 = rt_retain(args[0]);
VN_OWN Val vn_t16265 = rt_retain(args[1]);
int vn_t16266 = 0;
if (!vn_t16266) {
VN_OWN Val v_4566 = rt_retain(vn_t16264);
VN_OWN Val v_4567 = rt_retain(vn_t16265);
vn_t16266 = 1;
{
vn_result = ({
VN_OWN Val vn_t16267 = get_27_gLex();
VN_OWN Val vn_t16268 = rt_retain(v_4566);
VN_OWN Val vn_t16269 = rt_retain(v_4567);
(rt_array_set(vn_t16267, vn_t16268, vn_t16269), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t16266) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_769_lpeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16270 = rt_retain(args[0]);
int vn_t16271 = 0;
if (!vn_t16271) {
VN_OWN Val v_4568 = rt_retain(vn_t16270);
vn_t16271 = 1;
{
{ VN_OWN Val v_4569 = ({
VN_OWN Val vn_t16272 = ({
VN_OWN Val vn_t16274 = rt_int((int64_t)1LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16274});
});
VN_OWN Val vn_t16273 = rt_retain(v_4568);
rt_add(vn_t16272, vn_t16273);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16275 = rt_retain(v_4569);
VN_OWN Val vn_t16276 = ({
VN_OWN Val vn_t16277 = rt_int((int64_t)2LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16277});
});
rt_retain(vn_bool(rt_ge(vn_t16275, vn_t16276)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16278 = rt_int((int64_t)1LL);
rt_neg(vn_t16278);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16279 = ({
VN_OWN Val vn_t16280 = rt_int((int64_t)0LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16280});
});
VN_OWN Val vn_t16281 = rt_retain(v_4569);
rt_str_at(vn_t16279, vn_t16281);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t16271) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_770_ladvanceOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16282 = rt_retain(args[0]);
int vn_t16283 = 0;
if (!vn_t16283) {
if (rt_is_adt(vn_t16282) && rt_adt_tag(vn_t16282) == 0) {
vn_t16283 = 1;
{
{ VN_OWN Val v_4570 = ({
VN_OWN Val vn_t16284 = rt_int((int64_t)1LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16284});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16285 = rt_retain(v_4570);
VN_OWN Val vn_t16286 = ({
VN_OWN Val vn_t16287 = rt_int((int64_t)2LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16287});
});
rt_retain(vn_bool(rt_lt(vn_t16285, vn_t16286)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4571 = ({
VN_OWN Val vn_t16288 = ({
VN_OWN Val vn_t16289 = rt_int((int64_t)0LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16289});
});
VN_OWN Val vn_t16290 = rt_retain(v_4570);
rt_str_at(vn_t16288, vn_t16290);
});
{ VN_OWN Val v_4572 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16291 = rt_retain(v_4571);
VN_OWN Val vn_t16292 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t16291, vn_t16292)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4573 = ({
VN_OWN Val vn_t16293 = rt_int((int64_t)3LL);
VN_OWN Val vn_t16294 = ({
VN_OWN Val vn_t16295 = ({
VN_OWN Val vn_t16297 = rt_int((int64_t)3LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16297});
});
VN_OWN Val vn_t16296 = rt_int((int64_t)1LL);
rt_add(vn_t16295, vn_t16296);
});
rt_call_top(fn_768_lset, 2, (Val[]){vn_t16293, vn_t16294});
});
({
VN_OWN Val vn_t16298 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16299 = rt_int((int64_t)1LL);
rt_call_top(fn_768_lset, 2, (Val[]){vn_t16298, vn_t16299});
});
})) : (({
VN_OWN Val vn_t16300 = rt_int((int64_t)4LL);
VN_OWN Val vn_t16301 = ({
VN_OWN Val vn_t16302 = ({
VN_OWN Val vn_t16304 = rt_int((int64_t)4LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16304});
});
VN_OWN Val vn_t16303 = rt_int((int64_t)1LL);
rt_add(vn_t16302, vn_t16303);
});
rt_call_top(fn_768_lset, 2, (Val[]){vn_t16300, vn_t16301});
}));
});
{
VN_OWN Val vn_t16305 = rt_int((int64_t)1LL);
VN_OWN Val vn_t16306 = ({
VN_OWN Val vn_t16307 = rt_retain(v_4570);
VN_OWN Val vn_t16308 = rt_int((int64_t)1LL);
rt_add(vn_t16307, vn_t16308);
});
vn_result = rt_tail_make(fn_768_lset, 2, (Val[]){vn_t16305, vn_t16306});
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
if (!vn_t16283) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_771_ladvanceN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16309 = rt_retain(args[0]);
int vn_t16310 = 0;
if (!vn_t16310) {
VN_OWN Val v_4574 = rt_retain(vn_t16309);
vn_t16310 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16311 = rt_retain(v_4574);
VN_OWN Val vn_t16312 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t16311, vn_t16312)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4575 = ({
VN_OWN Val vn_t16313 = rt_retain(g_ctor_0);
rt_call_top(fn_770_ladvanceOne, 1, (Val[]){vn_t16313});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16314 = rt_retain(v_4574);
VN_OWN Val vn_t16315 = rt_int((int64_t)1LL);
rt_sub(vn_t16314, vn_t16315);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t16310) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_772_mkToken(Val *env, Val *args) {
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
VN_OWN Val vn_t16316 = rt_retain(args[0]);
VN_OWN Val vn_t16317 = rt_retain(args[1]);
VN_OWN Val vn_t16318 = rt_retain(args[2]);
VN_OWN Val vn_t16319 = rt_retain(args[3]);
int vn_t16320 = 0;
if (!vn_t16320) {
VN_OWN Val v_4576 = rt_retain(vn_t16316);
VN_OWN Val v_4577 = rt_retain(vn_t16317);
VN_OWN Val v_4578 = rt_retain(vn_t16318);
VN_OWN Val v_4579 = rt_retain(vn_t16319);
vn_t16320 = 1;
{
vn_result = ({
VN_OWN Val vn_t16321 = rt_retain(v_4576);
VN_OWN Val vn_t16322 = rt_retain(v_4577);
VN_OWN Val vn_t16323 = rt_retain(v_4578);
VN_OWN Val vn_t16324 = rt_retain(v_4579);
rt_alloc_rec(4, (const uint32_t[]){178, 7, 179, 180}, (const Val[]){vn_t16321, vn_t16322, vn_t16323, vn_t16324});
});
goto vn_loop_done;

}

}
if (!vn_t16320) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_773_lpushTok(Val *env, Val *args) {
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
VN_OWN Val vn_t16325 = rt_retain(args[0]);
VN_OWN Val vn_t16326 = rt_retain(args[1]);
VN_OWN Val vn_t16327 = rt_retain(args[2]);
VN_OWN Val vn_t16328 = rt_retain(args[3]);
int vn_t16329 = 0;
if (!vn_t16329) {
VN_OWN Val v_4580 = rt_retain(vn_t16325);
VN_OWN Val v_4581 = rt_retain(vn_t16326);
VN_OWN Val v_4582 = rt_retain(vn_t16327);
VN_OWN Val v_4583 = rt_retain(vn_t16328);
vn_t16329 = 1;
{
{ VN_OWN Val v_4584 = ({
VN_OWN Val vn_t16330 = rt_int((int64_t)5LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16330});
});
vn_result = ({
VN_OWN Val vn_t16331 = rt_retain(v_4584);
VN_OWN Val vn_t16332 = ({
VN_OWN Val vn_t16333 = rt_retain(v_4580);
VN_OWN Val vn_t16334 = rt_retain(v_4581);
VN_OWN Val vn_t16335 = rt_retain(v_4582);
VN_OWN Val vn_t16336 = rt_retain(v_4583);
rt_call_top(fn_772_mkToken, 4, (Val[]){vn_t16333, vn_t16334, vn_t16335, vn_t16336});
});
(rt_array_push(vn_t16331, vn_t16332), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t16329) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_774_isContentTokenKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16337 = rt_retain(args[0]);
int vn_t16338 = 0;
if (!vn_t16338) {
VN_OWN Val v_4585 = rt_retain(vn_t16337);
vn_t16338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16339 = rt_retain(v_4585);
VN_OWN Val vn_t16340 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16339, vn_t16340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16341 = rt_retain(v_4585);
VN_OWN Val vn_t16342 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16341, vn_t16342)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16343 = rt_retain(v_4585);
VN_OWN Val vn_t16344 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16343, vn_t16344)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16345 = rt_retain(v_4585);
VN_OWN Val vn_t16346 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16345, vn_t16346)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16347 = rt_retain(v_4585);
VN_OWN Val vn_t16348 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16347, vn_t16348)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16349 = rt_retain(v_4585);
VN_OWN Val vn_t16350 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16349, vn_t16350)));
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

}
}

}
}

}

}
if (!vn_t16338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_775_lemit(Val *env, Val *args) {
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
VN_OWN Val vn_t16351 = rt_retain(args[0]);
VN_OWN Val vn_t16352 = rt_retain(args[1]);
VN_OWN Val vn_t16353 = rt_retain(args[2]);
VN_OWN Val vn_t16354 = rt_retain(args[3]);
int vn_t16355 = 0;
if (!vn_t16355) {
VN_OWN Val v_4586 = rt_retain(vn_t16351);
VN_OWN Val v_4587 = rt_retain(vn_t16352);
VN_OWN Val v_4588 = rt_retain(vn_t16353);
VN_OWN Val v_4589 = rt_retain(vn_t16354);
vn_t16355 = 1;
{
{ VN_OWN Val v_4590 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16356 = ({
VN_OWN Val vn_t16358 = rt_retain(v_4586);
rt_call_top(fn_774_isContentTokenKind, 1, (Val[]){vn_t16358});
});
VN_OWN Val vn_t16357 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16356, vn_t16357)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16359 = rt_int((int64_t)10LL);
VN_OWN Val vn_t16360 = rt_int((int64_t)1LL);
rt_call_top(fn_768_lset, 2, (Val[]){vn_t16359, vn_t16360});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t16361 = rt_retain(v_4586);
VN_OWN Val vn_t16362 = rt_retain(v_4587);
VN_OWN Val vn_t16363 = rt_retain(v_4588);
VN_OWN Val vn_t16364 = rt_retain(v_4589);
vn_result = rt_tail_make(fn_773_lpushTok, 4, (Val[]){vn_t16361, vn_t16362, vn_t16363, vn_t16364});
}
goto vn_loop_done;

}

}

}
if (!vn_t16355) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_776_lindentTopLevel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16365 = rt_retain(args[0]);
int vn_t16366 = 0;
if (!vn_t16366) {
if (rt_is_adt(vn_t16365) && rt_adt_tag(vn_t16365) == 0) {
vn_t16366 = 1;
{
vn_result = ({
VN_OWN Val vn_t16367 = ({
VN_OWN Val vn_t16368 = rt_int((int64_t)6LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16368});
});
VN_OWN Val vn_t16369 = ({
VN_OWN Val vn_t16370 = ({
VN_OWN Val vn_t16372 = rt_int((int64_t)7LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16372});
});
VN_OWN Val vn_t16371 = rt_int((int64_t)1LL);
rt_sub(vn_t16370, vn_t16371);
});
rt_array_get(vn_t16367, vn_t16369);
});
goto vn_loop_done;

}


}
}
if (!vn_t16366) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_777_lindentPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16373 = rt_retain(args[0]);
int vn_t16374 = 0;
if (!vn_t16374) {
VN_OWN Val v_4591 = rt_retain(vn_t16373);
vn_t16374 = 1;
{
{ VN_OWN Val v_4592 = ({
VN_OWN Val vn_t16375 = ({
VN_OWN Val vn_t16376 = rt_int((int64_t)6LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16376});
});
VN_OWN Val vn_t16377 = ({
VN_OWN Val vn_t16378 = rt_int((int64_t)7LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16378});
});
VN_OWN Val vn_t16379 = rt_retain(v_4591);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t16375, vn_t16377, vn_t16379});
});
{
VN_OWN Val vn_t16380 = rt_int((int64_t)7LL);
VN_OWN Val vn_t16381 = ({
VN_OWN Val vn_t16382 = ({
VN_OWN Val vn_t16384 = rt_int((int64_t)7LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16384});
});
VN_OWN Val vn_t16383 = rt_int((int64_t)1LL);
rt_add(vn_t16382, vn_t16383);
});
vn_result = rt_tail_make(fn_768_lset, 2, (Val[]){vn_t16380, vn_t16381});
}
goto vn_loop_done;

}

}

}
if (!vn_t16374) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_778_lindentPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16385 = rt_retain(args[0]);
int vn_t16386 = 0;
if (!vn_t16386) {
if (rt_is_adt(vn_t16385) && rt_adt_tag(vn_t16385) == 0) {
vn_t16386 = 1;
{
{
VN_OWN Val vn_t16387 = rt_int((int64_t)7LL);
VN_OWN Val vn_t16388 = ({
VN_OWN Val vn_t16389 = ({
VN_OWN Val vn_t16391 = rt_int((int64_t)7LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16391});
});
VN_OWN Val vn_t16390 = rt_int((int64_t)1LL);
rt_sub(vn_t16389, vn_t16390);
});
vn_result = rt_tail_make(fn_768_lset, 2, (Val[]){vn_t16387, vn_t16388});
}
goto vn_loop_done;

}


}
}
if (!vn_t16386) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_779_lpopIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16392 = rt_retain(args[0]);
int vn_t16393 = 0;
if (!vn_t16393) {
VN_OWN Val v_4593 = rt_retain(vn_t16392);
vn_t16393 = 1;
{
{ VN_OWN Val v_4594 = ({
VN_OWN Val vn_t16394 = rt_int((int64_t)7LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16394});
});
{ VN_OWN Val v_4595 = ({
VN_OWN Val vn_t16395 = rt_retain(g_ctor_0);
rt_call_top(fn_776_lindentTopLevel, 1, (Val[]){vn_t16395});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16396 = rt_retain(v_4594);
VN_OWN Val vn_t16397 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t16396, vn_t16397)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16398 = rt_retain(v_4593);
VN_OWN Val vn_t16399 = rt_retain(v_4595);
rt_retain(vn_bool(rt_lt(vn_t16398, vn_t16399)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4596 = ({
VN_OWN Val vn_t16400 = rt_retain(g_ctor_0);
rt_call_top(fn_778_lindentPop, 1, (Val[]){vn_t16400});
});
{ VN_OWN Val v_4597 = ({
VN_OWN Val vn_t16401 = rt_retain(g_ctor_24);
VN_OWN Val vn_t16402 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16403 = ({
VN_OWN Val vn_t16404 = rt_int((int64_t)3LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16404});
});
VN_OWN Val vn_t16405 = ({
VN_OWN Val vn_t16406 = rt_retain(v_4593);
VN_OWN Val vn_t16407 = rt_int((int64_t)1LL);
rt_add(vn_t16406, vn_t16407);
});
rt_call_top(fn_773_lpushTok, 4, (Val[]){vn_t16401, vn_t16402, vn_t16403, vn_t16405});
});
Val vn_ta_0 = rt_retain(v_4593);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16408 = rt_retain(v_4593);
VN_OWN Val vn_t16409 = rt_retain(v_4595);
rt_retain(vn_bool(rt_ne(vn_t16408, vn_t16409)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16410 = rt_str_new("inconsistent indentation", 24);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16410});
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
if (!vn_t16393) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_780_lapplyIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16411 = rt_retain(args[0]);
int vn_t16412 = 0;
if (!vn_t16412) {
VN_OWN Val v_4598 = rt_retain(vn_t16411);
vn_t16412 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16413 = ({
VN_OWN Val vn_t16415 = rt_int((int64_t)8LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16415});
});
VN_OWN Val vn_t16414 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t16413, vn_t16414)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4599 = ({
VN_OWN Val vn_t16416 = rt_retain(g_ctor_0);
rt_call_top(fn_776_lindentTopLevel, 1, (Val[]){vn_t16416});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16417 = rt_retain(v_4598);
VN_OWN Val vn_t16418 = rt_retain(v_4599);
rt_retain(vn_bool(rt_gt(vn_t16417, vn_t16418)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4600 = ({
VN_OWN Val vn_t16419 = rt_retain(v_4598);
rt_call_top(fn_777_lindentPush, 1, (Val[]){vn_t16419});
});
{
VN_OWN Val vn_t16420 = rt_retain(g_ctor_23);
VN_OWN Val vn_t16421 = rt_retain(g_ctor_30);
VN_OWN Val vn_t16422 = ({
VN_OWN Val vn_t16423 = rt_int((int64_t)3LL);
rt_call_top(fn_767_lget, 1, (Val[]){vn_t16423});
});
VN_OWN Val vn_t16424 = ({
VN_OWN Val vn_t16425 = rt_retain(v_4598);
VN_OWN Val vn_t16426 = rt_int((int64_t)1LL);
rt_add(vn_t16425, vn_t16426);
});
vn_result = rt_tail_make(fn_773_lpushTok, 4, (Val[]){vn_t16420, vn_t16421, vn_t16422, vn_t16424});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16427 = rt_retain(v_4598);
VN_OWN Val vn_t16428 = rt_retain(v_4599);
rt_retain(vn_bool(rt_lt(vn_t16427, vn_t16428)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16429 = rt_retain(v_4598);
vn_result = rt_tail_make(fn_779_lpopIndents, 1, (Val[]){vn_t16429});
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
if (!vn_t16412) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_781_lcountIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16430 = rt_retain(args[0]);
int vn_t16431 = 0;
if (!vn_t16431) {
VN_OWN Val v_4601 = rt_retain(vn_t16430);
vn_t16431 = 1;
{
{ VN_OWN Val v_4602 = ({
VN_OWN Val vn_t16432 = rt_int((int64_t)0LL);
rt_call_top(fn_769_lpeek, 1, (Val[]){vn_t16432});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16433 = rt_retain(v_4602);
VN_OWN Val vn_t16434 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t16433, vn_t16434)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4603 = ({
VN_OWN Val vn_t16435 = rt_retain(g_ctor_0);
rt_call_top(fn_770_ladvanceOne, 1, (Val[]){vn_t16435});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16436 = rt_retain(v_4601);
VN_OWN Val vn_t16437 = rt_int((int64_t)1LL);
rt_add(vn_t16436, vn_t16437);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16438 = rt_retain(v_4602);
VN_OWN Val vn_t16439 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t16438, vn_t16439)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16440 = rt_str_new("tabs are not allowed for indentation", 36);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16440});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4601);
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t16431) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
