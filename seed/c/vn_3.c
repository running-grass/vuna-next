#include "vn_split.h"

Val fn_595_resolveHandle(Val *env, Val *args) {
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
VN_OWN Val vn_t12356 = rt_retain(args[0]);
VN_OWN Val vn_t12357 = rt_retain(args[1]);
VN_OWN Val vn_t12358 = rt_retain(args[2]);
VN_OWN Val vn_t12359 = rt_retain(args[3]);
int vn_t12360 = 0;
if (!vn_t12360) {
VN_OWN Val v_3352 = rt_retain(vn_t12356);
VN_OWN Val v_3353 = rt_retain(vn_t12357);
VN_OWN Val v_3354 = rt_retain(vn_t12358);
VN_OWN Val v_3355 = rt_retain(vn_t12359);
vn_t12360 = 1;
{
{ VN_OWN Val v_3356 = ({
VN_OWN Val vn_t12361 = ({
VN_OWN Val vn_t12362 = rt_retain(v_3352);
VN_OWN Val vn_t12363 = rt_retain(v_3355);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12362, vn_t12363});
});
rt_call_top(fn_594_wrapHandleComp, 1, (Val[]){vn_t12361});
});
{ VN_OWN Val v_3357 = ({
VN_OWN Val vn_t12364 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12365 = ({
VN_OWN Val vn_t12366 = rt_retain(g_ctor_0);
rt_array_new(vn_t12366);
});
VN_OWN Val vn_t12367 = rt_retain(v_3356);
VN_OWN Val vn_t12368 = ({
VN_OWN Val vn_t12369 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t12369});
});
VN_OWN Val vn_t12370 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 99, 100, 123, 88}, (const Val[]){vn_t12364, vn_t12365, vn_t12367, vn_t12368, vn_t12370});
});
{ VN_OWN Val v_3358 = ({
VN_OWN Val vn_t12371 = rt_retain(v_3353);
Val vn_t12372 = 0;
int vn_t12373 = 0;
if (!vn_t12373) {
if (rt_is_adt(vn_t12371) && rt_adt_tag(vn_t12371) == 3) {
vn_t12373 = 1;
vn_t12372 = ({
VN_OWN Val v_3359 = ({
VN_OWN Val vn_t12374 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12374});
});
({
VN_OWN Val v_3360 = ({
VN_OWN Val vn_t12375 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12376 = rt_retain(v_3359);
VN_OWN Val vn_t12377 = rt_str_new("_ret", 4);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 130}, (const Val[]){vn_t12375, vn_t12376, vn_t12377});
});
({
VN_OWN Val vn_t12378 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12379 = ({
VN_OWN Val vn_t12380 = rt_retain(v_3359);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t12380});
});
VN_OWN Val vn_t12381 = rt_retain(v_3360);
VN_OWN Val vn_t12382 = ({
VN_OWN Val vn_t12383 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t12383});
});
VN_OWN Val vn_t12384 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 99, 100, 123, 88}, (const Val[]){vn_t12378, vn_t12379, vn_t12381, vn_t12382, vn_t12384});
});
});
});


}
}
if (!vn_t12373) {
if (rt_is_adt(vn_t12371) && rt_adt_tag(vn_t12371) == 4) {
Val vn_t12387 = rt_adt_field(vn_t12371, 0);
VN_OWN Val v_3361 = rt_retain(vn_t12387);
vn_t12373 = 1;
vn_t12372 = ({
VN_OWN Val vn_t12385 = rt_retain(v_3361);
VN_OWN Val vn_t12386 = rt_retain(v_3355);
rt_call_top(fn_596_resolveHandleReturn, 2, (Val[]){vn_t12385, vn_t12386});
});


}
}
if (!vn_t12373) rt_match_fail();
vn_t12372;
});
{ VN_OWN Val v_3362 = ({
VN_OWN Val vn_t12388 = rt_retain(g_ctor_0);
rt_array_new(vn_t12388);
});
{ VN_OWN Val v_3363 = ({
VN_OWN Val vn_t12389 = rt_retain(g_ctor_0);
rt_map_new(vn_t12389);
});
{ VN_OWN Val v_3364 = ({
VN_OWN Val vn_t12390 = rt_retain(v_3354);
VN_OWN Val vn_t12391 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12392 = ({
VN_OWN Val vn_t12393 = rt_retain(v_3354);
rt_array_length(vn_t12393);
});
VN_OWN Val vn_t12394 = rt_retain(v_3355);
VN_OWN Val vn_t12395 = rt_retain(v_3362);
VN_OWN Val vn_t12396 = rt_retain(v_3363);
rt_call_top(fn_597_resolveHandleClauses, 6, (Val[]){vn_t12390, vn_t12391, vn_t12392, vn_t12394, vn_t12395, vn_t12396});
});
vn_result = ({
VN_OWN Val vn_t12397 = rt_retain(g_ctor_178);
VN_OWN Val vn_t12398 = rt_retain(v_3357);
VN_OWN Val vn_t12399 = rt_retain(v_3358);
VN_OWN Val vn_t12400 = rt_retain(v_3362);
rt_alloc_rec(4, (const uint32_t[]){41, 109, 110, 101}, (const Val[]){vn_t12397, vn_t12398, vn_t12399, vn_t12400});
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
if (!vn_t12360) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_596_resolveHandleReturn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12401 = rt_retain(args[0]);
VN_OWN Val vn_t12402 = rt_retain(args[1]);
int vn_t12403 = 0;
if (!vn_t12403) {
VN_OWN Val v_3365 = rt_retain(vn_t12401);
VN_OWN Val v_3366 = rt_retain(vn_t12402);
vn_t12403 = 1;
{
{
VN_OWN Val vn_t12404 = rt_retain(v_3365);
int vn_t12405 = 0;
if (!vn_t12405) {
if (rt_is_adt(vn_t12404) && rt_adt_tag(vn_t12404) == 77) {
Val vn_t12429 = rt_adt_field(vn_t12404, 0);
Val vn_t12430 = rt_adt_field(vn_t12404, 1);
VN_OWN Val v_3367 = rt_retain(vn_t12429);
VN_OWN Val v_3368 = rt_retain(vn_t12430);
vn_t12405 = 1;
{
{ VN_OWN Val v_3369 = ({
VN_OWN Val vn_t12406 = rt_retain(v_3366);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12406});
});
{ VN_OWN Val v_3370 = ({
VN_OWN Val vn_t12407 = rt_retain(g_ctor_0);
rt_map_new(vn_t12407);
});
{ VN_OWN Val v_3371 = ({
VN_OWN Val vn_t12408 = rt_retain(v_3367);
VN_OWN Val vn_t12409 = rt_retain(v_3369);
VN_OWN Val vn_t12410 = rt_retain(v_3370);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t12408, vn_t12409, vn_t12410});
});
{ VN_OWN Val v_3372 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12411 = ({
VN_OWN Val vn_t12413 = rt_retain(v_3371);
rt_retain(rt_rec_get(vn_t12413, 41));
});
VN_OWN Val vn_t12412 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t12411, vn_t12412)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12414 = rt_retain(v_3371);
rt_retain(rt_rec_get(vn_t12414, 26));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12415 = ({
VN_OWN Val vn_t12417 = rt_retain(v_3371);
rt_retain(rt_rec_get(vn_t12417, 41));
});
VN_OWN Val vn_t12416 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t12415, vn_t12416)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12418 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12418});
})) : (({
VN_OWN Val vn_t12419 = rt_str_new("return clause pattern must be a variable or _", 45);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12419});
}));
}));
});
{ VN_OWN Val v_3373 = ({
VN_OWN Val vn_t12420 = rt_retain(v_3368);
VN_OWN Val vn_t12421 = rt_retain(v_3369);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12420, vn_t12421});
});
vn_result = ({
VN_OWN Val vn_t12422 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12423 = ({
VN_OWN Val vn_t12424 = rt_retain(v_3372);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t12424});
});
VN_OWN Val vn_t12425 = rt_retain(v_3373);
VN_OWN Val vn_t12426 = ({
VN_OWN Val vn_t12427 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t12427});
});
VN_OWN Val vn_t12428 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 99, 100, 123, 88}, (const Val[]){vn_t12422, vn_t12423, vn_t12425, vn_t12426, vn_t12428});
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
if (!vn_t12405) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12403) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_597_resolveHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t12431 = rt_retain(args[0]);
VN_OWN Val vn_t12432 = rt_retain(args[1]);
VN_OWN Val vn_t12433 = rt_retain(args[2]);
VN_OWN Val vn_t12434 = rt_retain(args[3]);
VN_OWN Val vn_t12435 = rt_retain(args[4]);
VN_OWN Val vn_t12436 = rt_retain(args[5]);
int vn_t12437 = 0;
if (!vn_t12437) {
VN_OWN Val v_3374 = rt_retain(vn_t12431);
VN_OWN Val v_3375 = rt_retain(vn_t12432);
VN_OWN Val v_3376 = rt_retain(vn_t12433);
VN_OWN Val v_3377 = rt_retain(vn_t12434);
VN_OWN Val v_3378 = rt_retain(vn_t12435);
VN_OWN Val v_3379 = rt_retain(vn_t12436);
vn_t12437 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12438 = rt_retain(v_3375);
VN_OWN Val vn_t12439 = rt_retain(v_3376);
rt_retain(vn_bool(rt_ge(vn_t12438, vn_t12439)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12440 = ({
VN_OWN Val vn_t12442 = rt_retain(v_3374);
VN_OWN Val vn_t12443 = rt_retain(v_3375);
rt_array_get(vn_t12442, vn_t12443);
});
int vn_t12441 = 0;
if (!vn_t12441) {
if (rt_is_adt(vn_t12440) && rt_adt_tag(vn_t12440) == 78) {
Val vn_t12533 = rt_adt_field(vn_t12440, 0);
Val vn_t12534 = rt_adt_field(vn_t12440, 1);
Val vn_t12535 = rt_adt_field(vn_t12440, 2);
Val vn_t12536 = rt_adt_field(vn_t12440, 3);
Val vn_t12537 = rt_adt_field(vn_t12440, 4);
VN_OWN Val v_3380 = rt_retain(vn_t12533);
VN_OWN Val v_3381 = rt_retain(vn_t12534);
VN_OWN Val v_3382 = rt_retain(vn_t12535);
VN_OWN Val v_3383 = rt_retain(vn_t12536);
vn_t12441 = 1;
{
{ VN_OWN Val v_3384 = ({
VN_OWN Val vn_t12444 = rt_retain(v_3381);
rt_call_top(fn_600_lookupOpForHandler, 1, (Val[]){vn_t12444});
});
{ VN_OWN Val v_3385 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12445 = rt_retain(v_3380);
VN_OWN Val vn_t12446 = ({
VN_OWN Val vn_t12447 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12447, 139));
});
rt_retain(vn_bool(rt_ne(vn_t12445, vn_t12446)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12448 = ({
VN_OWN Val vn_t12449 = ({
VN_OWN Val vn_t12451 = rt_str_new("handler clause kind mismatch for operation '", 44);
VN_OWN Val vn_t12452 = ({
VN_OWN Val vn_t12453 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12453, 87));
});
rt_str_concat(vn_t12451, vn_t12452);
});
VN_OWN Val vn_t12450 = rt_str_new("'", 1);
rt_str_concat(vn_t12449, vn_t12450);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12448});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3386 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12454 = rt_retain(v_3379);
VN_OWN Val vn_t12455 = ({
VN_OWN Val vn_t12456 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12456, 87));
});
rt_retain(vn_bool(rt_map_has(vn_t12454, vn_t12455)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12457 = ({
VN_OWN Val vn_t12458 = ({
VN_OWN Val vn_t12460 = rt_str_new("duplicate handler clause for operation '", 40);
VN_OWN Val vn_t12461 = ({
VN_OWN Val vn_t12462 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12462, 87));
});
rt_str_concat(vn_t12460, vn_t12461);
});
VN_OWN Val vn_t12459 = rt_str_new("'", 1);
rt_str_concat(vn_t12458, vn_t12459);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12457});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3387 = ({
VN_OWN Val vn_t12463 = rt_retain(v_3379);
VN_OWN Val vn_t12464 = ({
VN_OWN Val vn_t12465 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12465, 87));
});
VN_OWN Val vn_t12466 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12463, vn_t12464, vn_t12466), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3388 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12467 = rt_retain(v_3380);
VN_OWN Val vn_t12468 = rt_retain(g_ctor_36);
rt_retain(vn_bool(rt_eq(vn_t12467, vn_t12468)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12469 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12469, 140));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12470 = rt_retain(v_3380);
VN_OWN Val vn_t12471 = rt_retain(g_ctor_37);
rt_retain(vn_bool(rt_eq(vn_t12470, vn_t12471)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t12472 = rt_retain(v_3380);
VN_OWN Val vn_t12473 = rt_retain(g_ctor_38);
rt_retain(vn_bool(rt_eq(vn_t12472, vn_t12473)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12474 = ({
VN_OWN Val vn_t12476 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12476, 140));
});
VN_OWN Val vn_t12475 = rt_int((int64_t)1LL);
rt_add(vn_t12474, vn_t12475);
})) : (({
VN_OWN Val vn_t12477 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12477, 140));
}));
}));
});
{ VN_OWN Val v_3389 = ({
VN_OWN Val vn_t12478 = rt_retain(v_3382);
rt_array_length(vn_t12478);
});
{ VN_OWN Val v_3390 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12479 = rt_retain(v_3389);
VN_OWN Val vn_t12480 = ({
VN_OWN Val vn_t12481 = rt_retain(v_3388);
VN_OWN Val vn_t12482 = rt_int((int64_t)1LL);
rt_sub(vn_t12481, vn_t12482);
});
rt_retain(vn_bool(rt_eq(vn_t12479, vn_t12480)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12483 = ({
VN_OWN Val vn_t12485 = rt_retain(v_3384);
rt_call_top(fn_599_opArgIsUnit, 1, (Val[]){vn_t12485});
});
VN_OWN Val vn_t12484 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12483, vn_t12484)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3391 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12486 = rt_retain(v_3389);
VN_OWN Val vn_t12487 = rt_retain(v_3388);
rt_retain(vn_bool(rt_ne(vn_t12486, vn_t12487)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12488 = rt_retain(v_3390);
VN_OWN Val vn_t12489 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12488, vn_t12489)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12490 = ({
VN_OWN Val vn_t12491 = ({
VN_OWN Val vn_t12493 = ({
VN_OWN Val vn_t12495 = ({
VN_OWN Val vn_t12497 = ({
VN_OWN Val vn_t12499 = rt_str_new("handler clause for '", 20);
VN_OWN Val vn_t12500 = ({
VN_OWN Val vn_t12501 = rt_retain(v_3384);
rt_retain(rt_rec_get(vn_t12501, 87));
});
rt_str_concat(vn_t12499, vn_t12500);
});
VN_OWN Val vn_t12498 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t12497, vn_t12498);
});
VN_OWN Val vn_t12496 = ({
VN_OWN Val vn_t12502 = rt_retain(v_3388);
rt_str_from_int(vn_t12502);
});
rt_str_concat(vn_t12495, vn_t12496);
});
VN_OWN Val vn_t12494 = rt_str_new(" patterns, got ", 15);
rt_str_concat(vn_t12493, vn_t12494);
});
VN_OWN Val vn_t12492 = ({
VN_OWN Val vn_t12503 = rt_retain(v_3389);
rt_str_from_int(vn_t12503);
});
rt_str_concat(vn_t12491, vn_t12492);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12490});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3392 = ({
VN_OWN Val vn_t12504 = rt_retain(v_3377);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12504});
});
{ VN_OWN Val v_3393 = ({
VN_OWN Val vn_t12505 = rt_retain(g_ctor_0);
rt_map_new(vn_t12505);
});
{ VN_OWN Val v_3394 = ({
VN_OWN Val vn_t12506 = rt_retain(g_ctor_0);
rt_array_new(vn_t12506);
});
{ VN_OWN Val v_3395 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12507 = rt_retain(v_3390);
VN_OWN Val vn_t12508 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t12507, vn_t12508)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12509 = rt_retain(v_3394);
VN_OWN Val vn_t12510 = ({
VN_OWN Val vn_t12511 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12511});
});
(rt_array_push(vn_t12509, vn_t12510), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3396 = ({
VN_OWN Val vn_t12512 = rt_retain(v_3382);
VN_OWN Val vn_t12513 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12514 = rt_retain(v_3389);
VN_OWN Val vn_t12515 = rt_retain(v_3392);
VN_OWN Val vn_t12516 = rt_retain(v_3393);
VN_OWN Val vn_t12517 = rt_retain(v_3394);
rt_call_top(fn_598_resolveHandleClausePats, 6, (Val[]){vn_t12512, vn_t12513, vn_t12514, vn_t12515, vn_t12516, vn_t12517});
});
{ VN_OWN Val v_3397 = ({
VN_OWN Val vn_t12518 = rt_retain(v_3383);
VN_OWN Val vn_t12519 = rt_retain(v_3392);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12518, vn_t12519});
});
{ VN_OWN Val v_3398 = ({
VN_OWN Val vn_t12520 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12521 = rt_retain(v_3394);
VN_OWN Val vn_t12522 = rt_retain(v_3397);
VN_OWN Val vn_t12523 = ({
VN_OWN Val vn_t12524 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t12524});
});
VN_OWN Val vn_t12525 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 99, 100, 123, 88}, (const Val[]){vn_t12520, vn_t12521, vn_t12522, vn_t12523, vn_t12525});
});
{ VN_OWN Val v_3399 = ({
VN_OWN Val vn_t12526 = rt_retain(v_3378);
VN_OWN Val vn_t12527 = ({
VN_OWN Val vn_t12528 = rt_retain(v_3380);
VN_OWN Val vn_t12529 = rt_retain(v_3384);
VN_OWN Val vn_t12530 = rt_retain(v_3398);
rt_alloc_rec(3, (const uint32_t[]){112, 102, 111}, (const Val[]){vn_t12528, vn_t12529, vn_t12530});
});
(rt_array_push(vn_t12526, vn_t12527), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3374);
Val vn_ta_1 = ({
VN_OWN Val vn_t12531 = rt_retain(v_3375);
VN_OWN Val vn_t12532 = rt_int((int64_t)1LL);
rt_add(vn_t12531, vn_t12532);
});
Val vn_ta_2 = rt_retain(v_3376);
Val vn_ta_3 = rt_retain(v_3377);
Val vn_ta_4 = rt_retain(v_3378);
Val vn_ta_5 = rt_retain(v_3379);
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
if (!vn_t12441) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12437) rt_match_fail();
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
Val fn_598_resolveHandleClausePats(Val *env, Val *args) {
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
VN_OWN Val vn_t12538 = rt_retain(args[0]);
VN_OWN Val vn_t12539 = rt_retain(args[1]);
VN_OWN Val vn_t12540 = rt_retain(args[2]);
VN_OWN Val vn_t12541 = rt_retain(args[3]);
VN_OWN Val vn_t12542 = rt_retain(args[4]);
VN_OWN Val vn_t12543 = rt_retain(args[5]);
int vn_t12544 = 0;
if (!vn_t12544) {
VN_OWN Val v_3400 = rt_retain(vn_t12538);
VN_OWN Val v_3401 = rt_retain(vn_t12539);
VN_OWN Val v_3402 = rt_retain(vn_t12540);
VN_OWN Val v_3403 = rt_retain(vn_t12541);
VN_OWN Val v_3404 = rt_retain(vn_t12542);
VN_OWN Val v_3405 = rt_retain(vn_t12543);
vn_t12544 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12545 = rt_retain(v_3401);
VN_OWN Val vn_t12546 = rt_retain(v_3402);
rt_retain(vn_bool(rt_ge(vn_t12545, vn_t12546)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3406 = ({
VN_OWN Val vn_t12547 = ({
VN_OWN Val vn_t12548 = rt_retain(v_3400);
VN_OWN Val vn_t12549 = rt_retain(v_3401);
rt_array_get(vn_t12548, vn_t12549);
});
VN_OWN Val vn_t12550 = rt_retain(v_3403);
VN_OWN Val vn_t12551 = rt_retain(v_3404);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t12547, vn_t12550, vn_t12551});
});
{ VN_OWN Val v_3407 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12552 = ({
VN_OWN Val vn_t12554 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t12554, 41));
});
VN_OWN Val vn_t12553 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t12552, vn_t12553)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12555 = rt_retain(v_3405);
VN_OWN Val vn_t12556 = ({
VN_OWN Val vn_t12557 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t12557, 26));
});
(rt_array_push(vn_t12555, vn_t12556), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12558 = ({
VN_OWN Val vn_t12560 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t12560, 41));
});
VN_OWN Val vn_t12559 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t12558, vn_t12559)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12561 = rt_retain(v_3405);
VN_OWN Val vn_t12562 = ({
VN_OWN Val vn_t12563 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12563});
});
(rt_array_push(vn_t12561, vn_t12562), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t12564 = ({
VN_OWN Val vn_t12566 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t12566, 41));
});
VN_OWN Val vn_t12565 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t12564, vn_t12565)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12567 = ({
VN_OWN Val vn_t12569 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t12569, 130));
});
VN_OWN Val vn_t12568 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t12567, vn_t12568)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t12570 = ({
VN_OWN Val vn_t12572 = ({
VN_OWN Val vn_t12573 = rt_retain(v_3406);
rt_retain(rt_rec_get(vn_t12573, 42));
});
rt_array_length(vn_t12572);
});
VN_OWN Val vn_t12571 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t12570, vn_t12571)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12574 = rt_retain(v_3405);
VN_OWN Val vn_t12575 = ({
VN_OWN Val vn_t12576 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12576});
});
(rt_array_push(vn_t12574, vn_t12575), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t12577 = rt_str_new("B3 handler clause patterns must be variables, _ or ()", 53);
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12577});
}));
}));
}));
});
Val vn_ta_0 = rt_retain(v_3400);
Val vn_ta_1 = ({
VN_OWN Val vn_t12578 = rt_retain(v_3401);
VN_OWN Val vn_t12579 = rt_int((int64_t)1LL);
rt_add(vn_t12578, vn_t12579);
});
Val vn_ta_2 = rt_retain(v_3402);
Val vn_ta_3 = rt_retain(v_3403);
Val vn_ta_4 = rt_retain(v_3404);
Val vn_ta_5 = rt_retain(v_3405);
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
if (!vn_t12544) rt_match_fail();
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
Val fn_599_opArgIsUnit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12580 = rt_retain(args[0]);
int vn_t12581 = 0;
if (!vn_t12581) {
VN_OWN Val v_3408 = rt_retain(vn_t12580);
vn_t12581 = 1;
{
{ VN_OWN Val v_3409 = ({
VN_OWN Val vn_t12582 = ({
VN_OWN Val vn_t12583 = ({
VN_OWN Val vn_t12584 = rt_retain(v_3408);
rt_retain(rt_rec_get(vn_t12584, 76));
});
rt_call_top(fn_351_schemeBoxGet, 1, (Val[]){vn_t12583});
});
VN_OWN Val vn_t12585 = rt_int((int64_t)0LL);
rt_call_top(fn_348_tyInstantiate, 2, (Val[]){vn_t12582, vn_t12585});
});
{ VN_OWN Val v_3410 = ({
VN_OWN Val vn_t12586 = rt_retain(v_3409);
rt_call_top(fn_313_tySplitArrows, 1, (Val[]){vn_t12586});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12587 = ({
VN_OWN Val vn_t12589 = ({
VN_OWN Val vn_t12590 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t12590, 42));
});
rt_array_length(vn_t12589);
});
VN_OWN Val vn_t12588 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t12587, vn_t12588)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3411 = ({
VN_OWN Val vn_t12591 = ({
VN_OWN Val vn_t12592 = ({
VN_OWN Val vn_t12593 = rt_retain(v_3410);
rt_retain(rt_rec_get(vn_t12593, 42));
});
VN_OWN Val vn_t12594 = rt_int((int64_t)0LL);
rt_array_get(vn_t12592, vn_t12594);
});
rt_call_top(fn_253_tyResolve, 1, (Val[]){vn_t12591});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12595 = ({
VN_OWN Val vn_t12597 = rt_retain(v_3411);
rt_call_top(fn_227_tyKind, 1, (Val[]){vn_t12597});
});
VN_OWN Val vn_t12596 = rt_retain(g_ctor_143);
rt_retain(vn_bool(rt_eq(vn_t12595, vn_t12596)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3412 = ({
VN_OWN Val vn_t12598 = ({
VN_OWN Val vn_t12599 = ({
VN_OWN Val vn_t12600 = rt_retain(v_3411);
rt_call_top(fn_226_tyNode, 1, (Val[]){vn_t12600});
});
VN_OWN Val vn_t12601 = rt_int((int64_t)1LL);
rt_array_get(vn_t12599, vn_t12601);
});
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t12598});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12602 = rt_retain(v_3412);
VN_OWN Val vn_t12603 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t12602, vn_t12603)));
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
if (!vn_t12581) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_600_lookupOpForHandler(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12604 = rt_retain(args[0]);
int vn_t12605 = 0;
if (!vn_t12605) {
VN_OWN Val v_3413 = rt_retain(vn_t12604);
vn_t12605 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12606 = rt_retain(v_3413);
rt_call_top(fn_195_stringContainsDot, 1, (Val[]){vn_t12606});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3414 = ({
VN_OWN Val vn_t12607 = rt_retain(v_3413);
rt_call_top(fn_196_splitDots, 1, (Val[]){vn_t12607});
});
{ VN_OWN Val v_3415 = ({
VN_OWN Val vn_t12608 = rt_retain(v_3414);
rt_array_length(vn_t12608);
});
{ VN_OWN Val v_3416 = ({
VN_OWN Val vn_t12609 = rt_retain(v_3414);
VN_OWN Val vn_t12610 = ({
VN_OWN Val vn_t12611 = rt_retain(v_3415);
VN_OWN Val vn_t12612 = rt_int((int64_t)1LL);
rt_sub(vn_t12611, vn_t12612);
});
rt_call_top(fn_198_joinSegs, 2, (Val[]){vn_t12609, vn_t12610});
});
{ VN_OWN Val v_3417 = ({
VN_OWN Val vn_t12613 = rt_retain(v_3414);
VN_OWN Val vn_t12614 = ({
VN_OWN Val vn_t12615 = rt_retain(v_3415);
VN_OWN Val vn_t12616 = rt_int((int64_t)1LL);
rt_sub(vn_t12615, vn_t12616);
});
rt_array_get(vn_t12613, vn_t12614);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12617 = ({
VN_OWN Val vn_t12618 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t12618});
});
VN_OWN Val vn_t12619 = rt_retain(v_3416);
rt_retain(vn_bool(rt_map_has(vn_t12617, vn_t12619)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3418 = ({
VN_OWN Val vn_t12620 = ({
VN_OWN Val vn_t12621 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t12621});
});
VN_OWN Val vn_t12622 = rt_retain(v_3416);
VN_OWN Val vn_t12623 = rt_int((int64_t)0LL);
rt_map_get(vn_t12620, vn_t12622, vn_t12623);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12624 = ({
VN_OWN Val vn_t12625 = rt_retain(v_3418);
rt_retain(rt_rec_get(vn_t12625, 20));
});
VN_OWN Val vn_t12626 = rt_retain(v_3417);
rt_retain(vn_bool(rt_map_has(vn_t12624, vn_t12626)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12631 = ({
VN_OWN Val vn_t12627 = ({
VN_OWN Val vn_t12628 = rt_retain(v_3418);
rt_retain(rt_rec_get(vn_t12628, 20));
});
VN_OWN Val vn_t12629 = rt_retain(v_3417);
VN_OWN Val vn_t12630 = rt_int((int64_t)0LL);
rt_map_get(vn_t12627, vn_t12629, vn_t12630);
});
rt_retain(rt_rec_get(vn_t12631, 14));
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12632 = ({
VN_OWN Val vn_t12633 = ({
VN_OWN Val vn_t12635 = ({
VN_OWN Val vn_t12637 = ({
VN_OWN Val vn_t12639 = rt_str_new("module '", 8);
VN_OWN Val vn_t12640 = ({
VN_OWN Val vn_t12641 = rt_retain(v_3418);
rt_retain(rt_rec_get(vn_t12641, 24));
});
rt_str_concat(vn_t12639, vn_t12640);
});
VN_OWN Val vn_t12638 = rt_str_new("' does not export effect operation '", 36);
rt_str_concat(vn_t12637, vn_t12638);
});
VN_OWN Val vn_t12636 = rt_retain(v_3417);
rt_str_concat(vn_t12635, vn_t12636);
});
VN_OWN Val vn_t12634 = rt_str_new("'", 1);
rt_str_concat(vn_t12633, vn_t12634);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t12632});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t12642 = ({
VN_OWN Val vn_t12643 = ({
VN_OWN Val vn_t12645 = rt_str_new("unknown module qualifier '", 26);
VN_OWN Val vn_t12646 = rt_retain(v_3416);
rt_str_concat(vn_t12645, vn_t12646);
});
VN_OWN Val vn_t12644 = rt_str_new("' in handler", 12);
rt_str_concat(vn_t12643, vn_t12644);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t12642});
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
VN_OWN Val vn_t12647 = ({
VN_OWN Val vn_t12648 = rt_retain(g_ctor_0);
rt_call_top(fn_165_rScopeOps, 1, (Val[]){vn_t12648});
});
VN_OWN Val vn_t12649 = rt_retain(v_3413);
rt_retain(vn_bool(rt_map_has(vn_t12647, vn_t12649)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t12650 = ({
VN_OWN Val vn_t12651 = rt_retain(g_ctor_0);
rt_call_top(fn_165_rScopeOps, 1, (Val[]){vn_t12651});
});
VN_OWN Val vn_t12652 = rt_retain(v_3413);
VN_OWN Val vn_t12653 = rt_int((int64_t)0LL);
rt_map_get(vn_t12650, vn_t12652, vn_t12653);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12654 = ({
VN_OWN Val vn_t12655 = ({
VN_OWN Val vn_t12657 = rt_str_new("unknown effect operation '", 26);
VN_OWN Val vn_t12658 = rt_retain(v_3413);
rt_str_concat(vn_t12657, vn_t12658);
});
VN_OWN Val vn_t12656 = rt_str_new("'", 1);
rt_str_concat(vn_t12655, vn_t12656);
});
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t12654});
}
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t12605) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_601_resolveCaseEx(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12659 = rt_retain(args[0]);
VN_OWN Val vn_t12660 = rt_retain(args[1]);
VN_OWN Val vn_t12661 = rt_retain(args[2]);
int vn_t12662 = 0;
if (!vn_t12662) {
VN_OWN Val v_3419 = rt_retain(vn_t12659);
VN_OWN Val v_3420 = rt_retain(vn_t12660);
VN_OWN Val v_3421 = rt_retain(vn_t12661);
vn_t12662 = 1;
{
{ VN_OWN Val v_3422 = ({
VN_OWN Val vn_t12663 = rt_retain(v_3419);
VN_OWN Val vn_t12664 = rt_retain(v_3421);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12663, vn_t12664});
});
{ VN_OWN Val v_3423 = ({
VN_OWN Val vn_t12665 = rt_retain(g_ctor_0);
rt_array_new(vn_t12665);
});
{ VN_OWN Val v_3424 = ({
VN_OWN Val vn_t12666 = rt_retain(v_3420);
VN_OWN Val vn_t12667 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12668 = ({
VN_OWN Val vn_t12669 = rt_retain(v_3420);
rt_array_length(vn_t12669);
});
VN_OWN Val vn_t12670 = rt_retain(v_3421);
VN_OWN Val vn_t12671 = rt_retain(v_3423);
rt_call_top(fn_602_resolveCaseAlts, 5, (Val[]){vn_t12666, vn_t12667, vn_t12668, vn_t12670, vn_t12671});
});
vn_result = ({
VN_OWN Val vn_t12672 = rt_retain(g_ctor_169);
VN_OWN Val vn_t12673 = rt_retain(v_3422);
VN_OWN Val vn_t12674 = rt_retain(v_3423);
rt_alloc_rec(3, (const uint32_t[]){41, 115, 116}, (const Val[]){vn_t12672, vn_t12673, vn_t12674});
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t12662) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_602_resolveCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t12675 = rt_retain(args[0]);
VN_OWN Val vn_t12676 = rt_retain(args[1]);
VN_OWN Val vn_t12677 = rt_retain(args[2]);
VN_OWN Val vn_t12678 = rt_retain(args[3]);
VN_OWN Val vn_t12679 = rt_retain(args[4]);
int vn_t12680 = 0;
if (!vn_t12680) {
VN_OWN Val v_3425 = rt_retain(vn_t12675);
VN_OWN Val v_3426 = rt_retain(vn_t12676);
VN_OWN Val v_3427 = rt_retain(vn_t12677);
VN_OWN Val v_3428 = rt_retain(vn_t12678);
VN_OWN Val v_3429 = rt_retain(vn_t12679);
vn_t12680 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12681 = rt_retain(v_3426);
VN_OWN Val vn_t12682 = rt_retain(v_3427);
rt_retain(vn_bool(rt_ge(vn_t12681, vn_t12682)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12683 = ({
VN_OWN Val vn_t12685 = rt_retain(v_3425);
VN_OWN Val vn_t12686 = rt_retain(v_3426);
rt_array_get(vn_t12685, vn_t12686);
});
int vn_t12684 = 0;
if (!vn_t12684) {
if (rt_is_adt(vn_t12683) && rt_adt_tag(vn_t12683) == 76) {
Val vn_t12700 = rt_adt_field(vn_t12683, 0);
Val vn_t12701 = rt_adt_field(vn_t12683, 1);
VN_OWN Val v_3430 = rt_retain(vn_t12700);
VN_OWN Val v_3431 = rt_retain(vn_t12701);
vn_t12684 = 1;
{
{ VN_OWN Val v_3432 = ({
VN_OWN Val vn_t12687 = rt_retain(v_3428);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12687});
});
{ VN_OWN Val v_3433 = ({
VN_OWN Val vn_t12688 = rt_retain(g_ctor_0);
rt_map_new(vn_t12688);
});
{ VN_OWN Val v_3434 = ({
VN_OWN Val vn_t12689 = rt_retain(v_3430);
VN_OWN Val vn_t12690 = rt_retain(v_3432);
VN_OWN Val vn_t12691 = rt_retain(v_3433);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t12689, vn_t12690, vn_t12691});
});
{ VN_OWN Val v_3435 = ({
VN_OWN Val vn_t12692 = rt_retain(v_3431);
VN_OWN Val vn_t12693 = rt_retain(v_3432);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12692, vn_t12693});
});
{ VN_OWN Val v_3436 = ({
VN_OWN Val vn_t12694 = rt_retain(v_3429);
VN_OWN Val vn_t12695 = ({
VN_OWN Val vn_t12696 = rt_retain(v_3434);
VN_OWN Val vn_t12697 = rt_retain(v_3435);
rt_alloc_rec(2, (const uint32_t[]){58, 117}, (const Val[]){vn_t12696, vn_t12697});
});
(rt_array_push(vn_t12694, vn_t12695), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3425);
Val vn_ta_1 = ({
VN_OWN Val vn_t12698 = rt_retain(v_3426);
VN_OWN Val vn_t12699 = rt_int((int64_t)1LL);
rt_add(vn_t12698, vn_t12699);
});
Val vn_ta_2 = rt_retain(v_3427);
Val vn_ta_3 = rt_retain(v_3428);
Val vn_ta_4 = rt_retain(v_3429);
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
if (!vn_t12684) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12680) rt_match_fail();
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
Val fn_603_resolveLetCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12702 = rt_retain(args[0]);
VN_OWN Val vn_t12703 = rt_retain(args[1]);
VN_OWN Val vn_t12704 = rt_retain(args[2]);
int vn_t12705 = 0;
if (!vn_t12705) {
VN_OWN Val v_3437 = rt_retain(vn_t12702);
VN_OWN Val v_3438 = rt_retain(vn_t12703);
VN_OWN Val v_3439 = rt_retain(vn_t12704);
vn_t12705 = 1;
{
{
VN_OWN Val vn_t12706 = rt_retain(v_3437);
VN_OWN Val vn_t12707 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12708 = ({
VN_OWN Val vn_t12709 = rt_retain(v_3437);
rt_array_length(vn_t12709);
});
VN_OWN Val vn_t12710 = rt_retain(v_3438);
VN_OWN Val vn_t12711 = rt_retain(v_3439);
vn_result = rt_tail_make(fn_605_resolveLet, 5, (Val[]){vn_t12706, vn_t12707, vn_t12708, vn_t12710, vn_t12711});
}
goto vn_loop_done;

}

}
if (!vn_t12705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_604_letBindingVarName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12712 = rt_retain(args[0]);
int vn_t12713 = 0;
if (!vn_t12713) {
VN_OWN Val v_3440 = rt_retain(vn_t12712);
vn_t12713 = 1;
{
{
VN_OWN Val vn_t12714 = rt_retain(v_3440);
int vn_t12715 = 0;
if (!vn_t12715) {
if (rt_is_adt(vn_t12714) && rt_adt_tag(vn_t12714) == 59) {
Val vn_t12716 = rt_adt_field(vn_t12714, 0);
VN_OWN Val v_3441 = rt_retain(vn_t12716);
vn_t12715 = 1;
{
vn_result = rt_retain(v_3441);
goto vn_loop_done;

}


}
}
if (!vn_t12715) {
vn_t12715 = 1;
{
{
VN_OWN Val vn_t12717 = rt_str_new("local function binding must name a variable", 43);
vn_result = rt_tail_make(fn_168_rFail, 1, (Val[]){vn_t12717});
}
goto vn_loop_done;

}

}
if (!vn_t12715) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12713) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_605_resolveLet(Val *env, Val *args) {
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
VN_OWN Val vn_t12718 = rt_retain(args[0]);
VN_OWN Val vn_t12719 = rt_retain(args[1]);
VN_OWN Val vn_t12720 = rt_retain(args[2]);
VN_OWN Val vn_t12721 = rt_retain(args[3]);
VN_OWN Val vn_t12722 = rt_retain(args[4]);
int vn_t12723 = 0;
if (!vn_t12723) {
VN_OWN Val v_3442 = rt_retain(vn_t12718);
VN_OWN Val v_3443 = rt_retain(vn_t12719);
VN_OWN Val v_3444 = rt_retain(vn_t12720);
VN_OWN Val v_3445 = rt_retain(vn_t12721);
VN_OWN Val v_3446 = rt_retain(vn_t12722);
vn_t12723 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12724 = rt_retain(v_3443);
VN_OWN Val vn_t12725 = rt_retain(v_3444);
rt_retain(vn_bool(rt_ge(vn_t12724, vn_t12725)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t12726 = rt_retain(v_3445);
VN_OWN Val vn_t12727 = rt_retain(v_3446);
vn_result = rt_tail_make(fn_562_resolveExpr, 2, (Val[]){vn_t12726, vn_t12727});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t12728 = ({
VN_OWN Val vn_t12730 = rt_retain(v_3442);
VN_OWN Val vn_t12731 = rt_retain(v_3443);
rt_array_get(vn_t12730, vn_t12731);
});
int vn_t12729 = 0;
if (!vn_t12729) {
if (rt_is_adt(vn_t12728) && rt_adt_tag(vn_t12728) == 75) {
Val vn_t12810 = rt_adt_field(vn_t12728, 0);
Val vn_t12811 = rt_adt_field(vn_t12728, 1);
Val vn_t12812 = rt_adt_field(vn_t12728, 2);
VN_OWN Val v_3447 = rt_retain(vn_t12810);
VN_OWN Val v_3448 = rt_retain(vn_t12811);
VN_OWN Val v_3449 = rt_retain(vn_t12812);
vn_t12729 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12732 = ({
VN_OWN Val vn_t12734 = rt_retain(v_3448);
rt_array_length(vn_t12734);
});
VN_OWN Val vn_t12733 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t12732, vn_t12733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3450 = ({
VN_OWN Val vn_t12735 = rt_retain(v_3447);
rt_call_top(fn_604_letBindingVarName, 1, (Val[]){vn_t12735});
});
{ VN_OWN Val v_3451 = ({
VN_OWN Val vn_t12736 = rt_retain(v_3448);
VN_OWN Val vn_t12737 = rt_retain(v_3449);
VN_OWN Val vn_t12738 = rt_retain(v_3446);
rt_call_top(fn_606_resolveLambda, 3, (Val[]){vn_t12736, vn_t12737, vn_t12738});
});
{ VN_OWN Val v_3452 = ({
VN_OWN Val vn_t12739 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12739});
});
{ VN_OWN Val v_3453 = ({
VN_OWN Val vn_t12740 = rt_retain(v_3446);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12740});
});
{ VN_OWN Val v_3454 = ({
VN_OWN Val vn_t12741 = rt_retain(v_3453);
VN_OWN Val vn_t12742 = rt_retain(v_3450);
VN_OWN Val vn_t12743 = rt_retain(v_3452);
(rt_map_set(vn_t12741, vn_t12742, vn_t12743), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3455 = ({
VN_OWN Val vn_t12744 = rt_retain(v_3442);
VN_OWN Val vn_t12745 = ({
VN_OWN Val vn_t12746 = rt_retain(v_3443);
VN_OWN Val vn_t12747 = rt_int((int64_t)1LL);
rt_add(vn_t12746, vn_t12747);
});
VN_OWN Val vn_t12748 = rt_retain(v_3444);
VN_OWN Val vn_t12749 = rt_retain(v_3445);
VN_OWN Val vn_t12750 = rt_retain(v_3453);
rt_call_top(fn_605_resolveLet, 5, (Val[]){vn_t12744, vn_t12745, vn_t12748, vn_t12749, vn_t12750});
});
vn_result = ({
VN_OWN Val vn_t12751 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12752 = rt_retain(v_3452);
VN_OWN Val vn_t12753 = rt_retain(v_3451);
VN_OWN Val vn_t12754 = rt_retain(v_3455);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 105, 100}, (const Val[]){vn_t12751, vn_t12752, vn_t12753, vn_t12754});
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
VN_OWN Val vn_t12755 = rt_retain(v_3447);
int vn_t12756 = 0;
if (!vn_t12756) {
if (rt_is_adt(vn_t12755) && rt_adt_tag(vn_t12755) == 59) {
Val vn_t12775 = rt_adt_field(vn_t12755, 0);
VN_OWN Val v_3456 = rt_retain(vn_t12775);
vn_t12756 = 1;
{
{ VN_OWN Val v_3457 = ({
VN_OWN Val vn_t12757 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12757});
});
{ VN_OWN Val v_3458 = ({
VN_OWN Val vn_t12758 = rt_retain(v_3449);
VN_OWN Val vn_t12759 = rt_retain(v_3446);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12758, vn_t12759});
});
{ VN_OWN Val v_3459 = ({
VN_OWN Val vn_t12760 = rt_retain(v_3446);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12760});
});
{ VN_OWN Val v_3460 = ({
VN_OWN Val vn_t12761 = rt_retain(v_3459);
VN_OWN Val vn_t12762 = rt_retain(v_3456);
VN_OWN Val vn_t12763 = rt_retain(v_3457);
(rt_map_set(vn_t12761, vn_t12762, vn_t12763), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3461 = ({
VN_OWN Val vn_t12764 = rt_retain(v_3442);
VN_OWN Val vn_t12765 = ({
VN_OWN Val vn_t12766 = rt_retain(v_3443);
VN_OWN Val vn_t12767 = rt_int((int64_t)1LL);
rt_add(vn_t12766, vn_t12767);
});
VN_OWN Val vn_t12768 = rt_retain(v_3444);
VN_OWN Val vn_t12769 = rt_retain(v_3445);
VN_OWN Val vn_t12770 = rt_retain(v_3459);
rt_call_top(fn_605_resolveLet, 5, (Val[]){vn_t12764, vn_t12765, vn_t12768, vn_t12769, vn_t12770});
});
vn_result = ({
VN_OWN Val vn_t12771 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12772 = rt_retain(v_3457);
VN_OWN Val vn_t12773 = rt_retain(v_3458);
VN_OWN Val vn_t12774 = rt_retain(v_3461);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 105, 100}, (const Val[]){vn_t12771, vn_t12772, vn_t12773, vn_t12774});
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
if (!vn_t12756) {
if (rt_is_adt(vn_t12755) && rt_adt_tag(vn_t12755) == 58) {
vn_t12756 = 1;
{
{ VN_OWN Val v_3462 = ({
VN_OWN Val vn_t12776 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12776});
});
{ VN_OWN Val v_3463 = ({
VN_OWN Val vn_t12777 = rt_retain(v_3449);
VN_OWN Val vn_t12778 = rt_retain(v_3446);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12777, vn_t12778});
});
{ VN_OWN Val v_3464 = ({
VN_OWN Val vn_t12779 = rt_retain(v_3442);
VN_OWN Val vn_t12780 = ({
VN_OWN Val vn_t12781 = rt_retain(v_3443);
VN_OWN Val vn_t12782 = rt_int((int64_t)1LL);
rt_add(vn_t12781, vn_t12782);
});
VN_OWN Val vn_t12783 = rt_retain(v_3444);
VN_OWN Val vn_t12784 = rt_retain(v_3445);
VN_OWN Val vn_t12785 = rt_retain(v_3446);
rt_call_top(fn_605_resolveLet, 5, (Val[]){vn_t12779, vn_t12780, vn_t12783, vn_t12784, vn_t12785});
});
vn_result = ({
VN_OWN Val vn_t12786 = rt_retain(g_ctor_167);
VN_OWN Val vn_t12787 = rt_retain(v_3462);
VN_OWN Val vn_t12788 = rt_retain(v_3463);
VN_OWN Val vn_t12789 = rt_retain(v_3464);
rt_alloc_rec(4, (const uint32_t[]){41, 26, 105, 100}, (const Val[]){vn_t12786, vn_t12787, vn_t12788, vn_t12789});
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t12756) {
vn_t12756 = 1;
{
{ VN_OWN Val v_3465 = ({
VN_OWN Val vn_t12790 = rt_retain(v_3449);
VN_OWN Val vn_t12791 = rt_retain(v_3446);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12790, vn_t12791});
});
{ VN_OWN Val v_3466 = ({
VN_OWN Val vn_t12792 = rt_retain(v_3446);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12792});
});
{ VN_OWN Val v_3467 = ({
VN_OWN Val vn_t12793 = rt_retain(g_ctor_0);
rt_map_new(vn_t12793);
});
{ VN_OWN Val v_3468 = ({
VN_OWN Val vn_t12794 = rt_retain(v_3447);
VN_OWN Val vn_t12795 = rt_retain(v_3466);
VN_OWN Val vn_t12796 = rt_retain(v_3467);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t12794, vn_t12795, vn_t12796});
});
{ VN_OWN Val v_3469 = ({
VN_OWN Val vn_t12797 = rt_retain(v_3442);
VN_OWN Val vn_t12798 = ({
VN_OWN Val vn_t12799 = rt_retain(v_3443);
VN_OWN Val vn_t12800 = rt_int((int64_t)1LL);
rt_add(vn_t12799, vn_t12800);
});
VN_OWN Val vn_t12801 = rt_retain(v_3444);
VN_OWN Val vn_t12802 = rt_retain(v_3445);
VN_OWN Val vn_t12803 = rt_retain(v_3466);
rt_call_top(fn_605_resolveLet, 5, (Val[]){vn_t12797, vn_t12798, vn_t12801, vn_t12802, vn_t12803});
});
vn_result = ({
VN_OWN Val vn_t12804 = rt_retain(g_ctor_169);
VN_OWN Val vn_t12805 = rt_retain(v_3465);
VN_OWN Val vn_t12806 = ({
VN_OWN Val vn_t12807 = ({
VN_OWN Val vn_t12808 = rt_retain(v_3468);
VN_OWN Val vn_t12809 = rt_retain(v_3469);
rt_alloc_rec(2, (const uint32_t[]){58, 117}, (const Val[]){vn_t12808, vn_t12809});
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12807});
});
rt_alloc_rec(3, (const uint32_t[]){41, 115, 116}, (const Val[]){vn_t12804, vn_t12805, vn_t12806});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t12756) rt_match_fail();
goto vn_loop_done;
}

}
}

}


}
}
if (!vn_t12729) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t12723) rt_match_fail();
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
Val fn_606_resolveLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12813 = rt_retain(args[0]);
VN_OWN Val vn_t12814 = rt_retain(args[1]);
VN_OWN Val vn_t12815 = rt_retain(args[2]);
int vn_t12816 = 0;
if (!vn_t12816) {
VN_OWN Val v_3470 = rt_retain(vn_t12813);
VN_OWN Val v_3471 = rt_retain(vn_t12814);
VN_OWN Val v_3472 = rt_retain(vn_t12815);
vn_t12816 = 1;
{
{ VN_OWN Val v_3473 = ({
VN_OWN Val vn_t12817 = rt_retain(v_3472);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t12817});
});
{ VN_OWN Val v_3474 = ({
VN_OWN Val vn_t12818 = rt_retain(g_ctor_0);
rt_map_new(vn_t12818);
});
{ VN_OWN Val v_3475 = ({
VN_OWN Val vn_t12819 = rt_retain(g_ctor_0);
rt_array_new(vn_t12819);
});
{ VN_OWN Val v_3476 = ({
VN_OWN Val vn_t12820 = rt_retain(g_ctor_0);
rt_array_new(vn_t12820);
});
{ VN_OWN Val v_3477 = ({
VN_OWN Val vn_t12821 = rt_retain(v_3470);
VN_OWN Val vn_t12822 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12823 = ({
VN_OWN Val vn_t12824 = rt_retain(v_3470);
rt_array_length(vn_t12824);
});
VN_OWN Val vn_t12825 = rt_retain(v_3473);
VN_OWN Val vn_t12826 = rt_retain(v_3474);
VN_OWN Val vn_t12827 = rt_retain(v_3475);
VN_OWN Val vn_t12828 = rt_retain(v_3476);
rt_call_top(fn_607_resolveLambdaParams, 7, (Val[]){vn_t12821, vn_t12822, vn_t12823, vn_t12825, vn_t12826, vn_t12827, vn_t12828});
});
{ VN_OWN Val v_3478 = ({
VN_OWN Val vn_t12829 = rt_retain(v_3471);
VN_OWN Val vn_t12830 = rt_retain(v_3473);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t12829, vn_t12830});
});
{ VN_OWN Val v_3479 = ({
VN_OWN Val vn_t12831 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t12831});
});
{ VN_OWN Val v_3480 = ({
VN_OWN Val vn_t12832 = rt_retain(v_3476);
VN_OWN Val vn_t12833 = ({
VN_OWN Val vn_t12834 = ({
VN_OWN Val vn_t12836 = rt_retain(v_3476);
rt_array_length(vn_t12836);
});
VN_OWN Val vn_t12835 = rt_int((int64_t)1LL);
rt_sub(vn_t12834, vn_t12835);
});
VN_OWN Val vn_t12837 = rt_retain(v_3475);
VN_OWN Val vn_t12838 = rt_retain(v_3478);
rt_call_top(fn_608_wrapLambdaCases, 4, (Val[]){vn_t12832, vn_t12833, vn_t12837, vn_t12838});
});
vn_result = ({
VN_OWN Val vn_t12839 = rt_retain(g_ctor_166);
VN_OWN Val vn_t12840 = rt_retain(v_3475);
VN_OWN Val vn_t12841 = rt_retain(v_3480);
VN_OWN Val vn_t12842 = rt_retain(v_3479);
VN_OWN Val vn_t12843 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){41, 99, 100, 123, 88}, (const Val[]){vn_t12839, vn_t12840, vn_t12841, vn_t12842, vn_t12843});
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
if (!vn_t12816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_607_resolveLambdaParams(Val *env, Val *args) {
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
VN_OWN Val vn_t12844 = rt_retain(args[0]);
VN_OWN Val vn_t12845 = rt_retain(args[1]);
VN_OWN Val vn_t12846 = rt_retain(args[2]);
VN_OWN Val vn_t12847 = rt_retain(args[3]);
VN_OWN Val vn_t12848 = rt_retain(args[4]);
VN_OWN Val vn_t12849 = rt_retain(args[5]);
VN_OWN Val vn_t12850 = rt_retain(args[6]);
int vn_t12851 = 0;
if (!vn_t12851) {
VN_OWN Val v_3481 = rt_retain(vn_t12844);
VN_OWN Val v_3482 = rt_retain(vn_t12845);
VN_OWN Val v_3483 = rt_retain(vn_t12846);
VN_OWN Val v_3484 = rt_retain(vn_t12847);
VN_OWN Val v_3485 = rt_retain(vn_t12848);
VN_OWN Val v_3486 = rt_retain(vn_t12849);
VN_OWN Val v_3487 = rt_retain(vn_t12850);
vn_t12851 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12852 = rt_retain(v_3482);
VN_OWN Val vn_t12853 = rt_retain(v_3483);
rt_retain(vn_bool(rt_ge(vn_t12852, vn_t12853)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3488 = ({
VN_OWN Val vn_t12854 = rt_retain(v_3481);
VN_OWN Val vn_t12855 = rt_retain(v_3482);
rt_array_get(vn_t12854, vn_t12855);
});
{ VN_OWN Val v_3489 = ({
VN_OWN Val vn_t12856 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t12856});
});
{ VN_OWN Val v_3490 = ({
VN_OWN Val vn_t12857 = rt_retain(v_3486);
VN_OWN Val vn_t12858 = rt_retain(v_3489);
(rt_array_push(vn_t12857, vn_t12858), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3491 = ({
VN_OWN Val vn_t12859 = rt_retain(v_3488);
Val vn_t12860 = 0;
int vn_t12861 = 0;
if (!vn_t12861) {
if (rt_is_adt(vn_t12859) && rt_adt_tag(vn_t12859) == 59) {
Val vn_t12875 = rt_adt_field(vn_t12859, 0);
VN_OWN Val v_3492 = rt_retain(vn_t12875);
vn_t12861 = 1;
vn_t12860 = ({
VN_OWN Val v_3493 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t12862 = rt_retain(v_3485);
VN_OWN Val vn_t12863 = rt_retain(v_3492);
rt_retain(vn_bool(rt_map_has(vn_t12862, vn_t12863)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t12864 = ({
VN_OWN Val vn_t12865 = ({
VN_OWN Val vn_t12867 = rt_str_new("duplicate parameter '", 21);
VN_OWN Val vn_t12868 = rt_retain(v_3492);
rt_str_concat(vn_t12867, vn_t12868);
});
VN_OWN Val vn_t12866 = rt_str_new("'", 1);
rt_str_concat(vn_t12865, vn_t12866);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t12864});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_3494 = ({
VN_OWN Val vn_t12869 = rt_retain(v_3485);
VN_OWN Val vn_t12870 = rt_retain(v_3492);
VN_OWN Val vn_t12871 = rt_int((int64_t)1LL);
(rt_map_set(vn_t12869, vn_t12870, vn_t12871), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t12872 = rt_retain(v_3484);
VN_OWN Val vn_t12873 = rt_retain(v_3492);
VN_OWN Val vn_t12874 = rt_retain(v_3489);
(rt_map_set(vn_t12872, vn_t12873, vn_t12874), rt_retain(g_ctor_0));
});
});
});


}
}
if (!vn_t12861) {
if (rt_is_adt(vn_t12859) && rt_adt_tag(vn_t12859) == 58) {
vn_t12861 = 1;
vn_t12860 = rt_int((int64_t)0LL);


}
}
if (!vn_t12861) {
vn_t12861 = 1;
vn_t12860 = ({
VN_OWN Val v_3495 = ({
VN_OWN Val vn_t12876 = rt_retain(v_3488);
VN_OWN Val vn_t12877 = rt_retain(v_3484);
VN_OWN Val vn_t12878 = rt_retain(v_3485);
rt_call_top(fn_552_resolvePat, 3, (Val[]){vn_t12876, vn_t12877, vn_t12878});
});
({
VN_OWN Val vn_t12879 = rt_retain(v_3487);
VN_OWN Val vn_t12880 = ({
VN_OWN Val vn_t12881 = rt_retain(v_3489);
VN_OWN Val vn_t12882 = rt_retain(v_3495);
rt_alloc_rec(2, (const uint32_t[]){141, 58}, (const Val[]){vn_t12881, vn_t12882});
});
(rt_array_push(vn_t12879, vn_t12880), rt_retain(g_ctor_0));
});
});

}
if (!vn_t12861) rt_match_fail();
vn_t12860;
});
Val vn_ta_0 = rt_retain(v_3481);
Val vn_ta_1 = ({
VN_OWN Val vn_t12883 = rt_retain(v_3482);
VN_OWN Val vn_t12884 = rt_int((int64_t)1LL);
rt_add(vn_t12883, vn_t12884);
});
Val vn_ta_2 = rt_retain(v_3483);
Val vn_ta_3 = rt_retain(v_3484);
Val vn_ta_4 = rt_retain(v_3485);
Val vn_ta_5 = rt_retain(v_3486);
Val vn_ta_6 = rt_retain(v_3487);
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
if (!vn_t12851) rt_match_fail();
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
Val fn_608_wrapLambdaCases(Val *env, Val *args) {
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
VN_OWN Val vn_t12885 = rt_retain(args[0]);
VN_OWN Val vn_t12886 = rt_retain(args[1]);
VN_OWN Val vn_t12887 = rt_retain(args[2]);
VN_OWN Val vn_t12888 = rt_retain(args[3]);
int vn_t12889 = 0;
if (!vn_t12889) {
VN_OWN Val v_3496 = rt_retain(vn_t12885);
VN_OWN Val v_3497 = rt_retain(vn_t12886);
VN_OWN Val v_3498 = rt_retain(vn_t12887);
VN_OWN Val v_3499 = rt_retain(vn_t12888);
vn_t12889 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t12890 = rt_retain(v_3497);
VN_OWN Val vn_t12891 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t12890, vn_t12891)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_3499);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3500 = ({
VN_OWN Val vn_t12892 = rt_retain(v_3496);
VN_OWN Val vn_t12893 = rt_retain(v_3497);
rt_array_get(vn_t12892, vn_t12893);
});
{ VN_OWN Val v_3501 = ({
VN_OWN Val vn_t12894 = rt_retain(g_ctor_160);
VN_OWN Val vn_t12895 = ({
VN_OWN Val vn_t12896 = rt_retain(v_3500);
rt_retain(rt_rec_get(vn_t12896, 141));
});
VN_OWN Val vn_t12897 = rt_str_new("_param", 6);
rt_alloc_rec(3, (const uint32_t[]){41, 26, 130}, (const Val[]){vn_t12894, vn_t12895, vn_t12897});
});
{ VN_OWN Val v_3502 = ({
VN_OWN Val vn_t12898 = ({
VN_OWN Val vn_t12899 = rt_retain(v_3500);
rt_retain(rt_rec_get(vn_t12899, 58));
});
VN_OWN Val vn_t12900 = rt_retain(v_3499);
rt_alloc_rec(2, (const uint32_t[]){58, 117}, (const Val[]){vn_t12898, vn_t12900});
});
Val vn_ta_0 = rt_retain(v_3496);
Val vn_ta_1 = ({
VN_OWN Val vn_t12901 = rt_retain(v_3497);
VN_OWN Val vn_t12902 = rt_int((int64_t)1LL);
rt_sub(vn_t12901, vn_t12902);
});
Val vn_ta_2 = rt_retain(v_3498);
Val vn_ta_3 = ({
VN_OWN Val vn_t12903 = rt_retain(g_ctor_169);
VN_OWN Val vn_t12904 = rt_retain(v_3501);
VN_OWN Val vn_t12905 = ({
VN_OWN Val vn_t12906 = rt_retain(v_3502);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t12906});
});
rt_alloc_rec(3, (const uint32_t[]){41, 115, 116}, (const Val[]){vn_t12903, vn_t12904, vn_t12905});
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
if (!vn_t12889) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_609_makeValInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12907 = rt_retain(args[0]);
VN_OWN Val vn_t12908 = rt_retain(args[1]);
VN_OWN Val vn_t12909 = rt_retain(args[2]);
int vn_t12910 = 0;
if (!vn_t12910) {
VN_OWN Val v_3503 = rt_retain(vn_t12907);
VN_OWN Val v_3504 = rt_retain(vn_t12908);
VN_OWN Val v_3505 = rt_retain(vn_t12909);
vn_t12910 = 1;
{
{ VN_OWN Val v_3506 = ({
VN_OWN Val vn_t12911 = rt_retain(g_ctor_0);
rt_array_new(vn_t12911);
});
{ VN_OWN Val v_3507 = ({
VN_OWN Val vn_t12912 = rt_retain(v_3506);
VN_OWN Val vn_t12913 = rt_int((int64_t)0LL);
(rt_array_push(vn_t12912, vn_t12913), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t12914 = rt_retain(v_3505);
VN_OWN Val vn_t12915 = rt_retain(v_3503);
VN_OWN Val vn_t12916 = rt_retain(v_3504);
VN_OWN Val vn_t12917 = rt_retain(v_3506);
VN_OWN Val vn_t12918 = ({
VN_OWN Val vn_t12919 = rt_retain(g_ctor_0);
rt_array_new(vn_t12919);
});
VN_OWN Val vn_t12920 = ({
VN_OWN Val vn_t12921 = ({
VN_OWN Val vn_t12923 = ({
VN_OWN Val vn_t12925 = rt_str_new("get_", 4);
VN_OWN Val vn_t12926 = ({
VN_OWN Val vn_t12927 = rt_retain(v_3505);
rt_str_from_int(vn_t12927);
});
rt_str_concat(vn_t12925, vn_t12926);
});
VN_OWN Val vn_t12924 = rt_str_new("_", 1);
rt_str_concat(vn_t12923, vn_t12924);
});
VN_OWN Val vn_t12922 = ({
VN_OWN Val vn_t12928 = rt_retain(v_3503);
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t12928});
});
rt_str_concat(vn_t12921, vn_t12922);
});
rt_alloc_rec(6, (const uint32_t[]){142, 143, 144, 122, 82, 145}, (const Val[]){vn_t12914, vn_t12915, vn_t12916, vn_t12917, vn_t12918, vn_t12920});
});
goto vn_loop_done;

}

}

}

}
if (!vn_t12910) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_610_makeFuncInfo(Val *env, Val *args) {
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
VN_OWN Val vn_t12929 = rt_retain(args[0]);
VN_OWN Val vn_t12930 = rt_retain(args[1]);
VN_OWN Val vn_t12931 = rt_retain(args[2]);
VN_OWN Val vn_t12932 = rt_retain(args[3]);
int vn_t12933 = 0;
if (!vn_t12933) {
VN_OWN Val v_3508 = rt_retain(vn_t12929);
VN_OWN Val v_3509 = rt_retain(vn_t12930);
VN_OWN Val v_3510 = rt_retain(vn_t12931);
VN_OWN Val v_3511 = rt_retain(vn_t12932);
vn_t12933 = 1;
{
vn_result = ({
VN_OWN Val vn_t12934 = rt_retain(v_3511);
VN_OWN Val vn_t12935 = rt_retain(v_3508);
VN_OWN Val vn_t12936 = rt_retain(v_3509);
VN_OWN Val vn_t12937 = rt_retain(v_3510);
VN_OWN Val vn_t12938 = ({
VN_OWN Val vn_t12939 = rt_retain(g_ctor_0);
rt_array_new(vn_t12939);
});
VN_OWN Val vn_t12940 = ({
VN_OWN Val vn_t12941 = rt_retain(g_ctor_0);
rt_array_new(vn_t12941);
});
VN_OWN Val vn_t12942 = rt_int((int64_t)0LL);
VN_OWN Val vn_t12943 = ({
VN_OWN Val vn_t12944 = ({
VN_OWN Val vn_t12946 = ({
VN_OWN Val vn_t12948 = rt_str_new("fn_", 3);
VN_OWN Val vn_t12949 = ({
VN_OWN Val vn_t12950 = rt_retain(v_3511);
rt_str_from_int(vn_t12950);
});
rt_str_concat(vn_t12948, vn_t12949);
});
VN_OWN Val vn_t12947 = rt_str_new("_", 1);
rt_str_concat(vn_t12946, vn_t12947);
});
VN_OWN Val vn_t12945 = ({
VN_OWN Val vn_t12951 = rt_retain(v_3508);
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t12951});
});
rt_str_concat(vn_t12944, vn_t12945);
});
rt_alloc_rec(8, (const uint32_t[]){125, 128, 146, 129, 127, 80, 121, 147}, (const Val[]){vn_t12934, vn_t12935, vn_t12936, vn_t12937, vn_t12938, vn_t12940, vn_t12942, vn_t12943});
});
goto vn_loop_done;

}

}
if (!vn_t12933) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_611_makeTemplateBox(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12952 = rt_retain(args[0]);
int vn_t12953 = 0;
if (!vn_t12953) {
if (rt_is_adt(vn_t12952) && rt_adt_tag(vn_t12952) == 0) {
vn_t12953 = 1;
{
{ VN_OWN Val v_3512 = ({
VN_OWN Val vn_t12954 = rt_retain(g_ctor_0);
rt_array_new(vn_t12954);
});
{ VN_OWN Val v_3513 = ({
VN_OWN Val vn_t12955 = rt_retain(v_3512);
VN_OWN Val vn_t12956 = rt_int((int64_t)0LL);
(rt_array_push(vn_t12955, vn_t12956), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3514 = ({
VN_OWN Val vn_t12957 = rt_retain(v_3512);
VN_OWN Val vn_t12958 = ({
VN_OWN Val vn_t12959 = rt_retain(g_ctor_0);
rt_array_new(vn_t12959);
});
(rt_array_push(vn_t12957, vn_t12958), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3512);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t12953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_612_makeModuleInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12960 = rt_retain(args[0]);
VN_OWN Val vn_t12961 = rt_retain(args[1]);
int vn_t12962 = 0;
if (!vn_t12962) {
VN_OWN Val v_3515 = rt_retain(vn_t12960);
VN_OWN Val v_3516 = rt_retain(vn_t12961);
vn_t12962 = 1;
{
vn_result = ({
VN_OWN Val vn_t12963 = rt_retain(v_3515);
VN_OWN Val vn_t12964 = rt_retain(v_3516);
VN_OWN Val vn_t12965 = ({
VN_OWN Val vn_t12966 = rt_retain(g_ctor_0);
rt_map_new(vn_t12966);
});
VN_OWN Val vn_t12967 = ({
VN_OWN Val vn_t12968 = rt_retain(g_ctor_0);
rt_map_new(vn_t12968);
});
VN_OWN Val vn_t12969 = ({
VN_OWN Val vn_t12970 = rt_retain(g_ctor_0);
rt_map_new(vn_t12970);
});
VN_OWN Val vn_t12971 = ({
VN_OWN Val vn_t12972 = rt_retain(g_ctor_0);
rt_map_new(vn_t12972);
});
VN_OWN Val vn_t12973 = ({
VN_OWN Val vn_t12974 = rt_retain(g_ctor_0);
rt_map_new(vn_t12974);
});
VN_OWN Val vn_t12975 = ({
VN_OWN Val vn_t12976 = rt_retain(g_ctor_0);
rt_map_new(vn_t12976);
});
VN_OWN Val vn_t12977 = ({
VN_OWN Val vn_t12978 = rt_retain(g_ctor_0);
rt_map_new(vn_t12978);
});
VN_OWN Val vn_t12979 = ({
VN_OWN Val vn_t12980 = rt_retain(g_ctor_0);
rt_map_new(vn_t12980);
});
VN_OWN Val vn_t12981 = ({
VN_OWN Val vn_t12982 = rt_retain(g_ctor_0);
rt_map_new(vn_t12982);
});
VN_OWN Val vn_t12983 = ({
VN_OWN Val vn_t12984 = rt_retain(g_ctor_0);
rt_map_new(vn_t12984);
});
VN_OWN Val vn_t12985 = ({
VN_OWN Val vn_t12986 = rt_retain(g_ctor_0);
rt_map_new(vn_t12986);
});
rt_alloc_rec(13, (const uint32_t[]){24, 148, 17, 18, 21, 19, 20, 149, 120, 72, 71, 73, 75}, (const Val[]){vn_t12963, vn_t12964, vn_t12965, vn_t12967, vn_t12969, vn_t12971, vn_t12973, vn_t12975, vn_t12977, vn_t12979, vn_t12981, vn_t12983, vn_t12985});
});
goto vn_loop_done;

}

}
if (!vn_t12962) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_613_clausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12987 = rt_retain(args[0]);
int vn_t12988 = 0;
if (!vn_t12988) {
VN_OWN Val v_3517 = rt_retain(vn_t12987);
vn_t12988 = 1;
{
{
VN_OWN Val vn_t12989 = rt_retain(v_3517);
int vn_t12990 = 0;
if (!vn_t12990) {
if (rt_is_adt(vn_t12989) && rt_adt_tag(vn_t12989) == 122) {
Val vn_t12991 = rt_adt_field(vn_t12989, 0);
Val vn_t12992 = rt_adt_field(vn_t12989, 1);
Val vn_t12993 = rt_adt_field(vn_t12989, 2);
Val vn_t12994 = rt_adt_field(vn_t12989, 3);
Val vn_t12995 = rt_adt_field(vn_t12989, 4);
VN_OWN Val v_3518 = rt_retain(vn_t12992);
vn_t12990 = 1;
{
vn_result = rt_retain(v_3518);
goto vn_loop_done;

}


}
}
if (!vn_t12990) {
vn_t12990 = 1;
{
vn_result = ({
VN_OWN Val vn_t12996 = rt_retain(g_ctor_0);
rt_array_new(vn_t12996);
});
goto vn_loop_done;

}

}
if (!vn_t12990) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12988) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_614_clauseBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t12997 = rt_retain(args[0]);
int vn_t12998 = 0;
if (!vn_t12998) {
VN_OWN Val v_3519 = rt_retain(vn_t12997);
vn_t12998 = 1;
{
{
VN_OWN Val vn_t12999 = rt_retain(v_3519);
int vn_t13000 = 0;
if (!vn_t13000) {
if (rt_is_adt(vn_t12999) && rt_adt_tag(vn_t12999) == 122) {
Val vn_t13001 = rt_adt_field(vn_t12999, 0);
Val vn_t13002 = rt_adt_field(vn_t12999, 1);
Val vn_t13003 = rt_adt_field(vn_t12999, 2);
Val vn_t13004 = rt_adt_field(vn_t12999, 3);
Val vn_t13005 = rt_adt_field(vn_t12999, 4);
VN_OWN Val v_3520 = rt_retain(vn_t13003);
vn_t13000 = 1;
{
vn_result = rt_retain(v_3520);
goto vn_loop_done;

}


}
}
if (!vn_t13000) {
vn_t13000 = 1;
{
vn_result = rt_retain(g_ctor_93);
goto vn_loop_done;

}

}
if (!vn_t13000) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t12998) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_615_clauseExport(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13006 = rt_retain(args[0]);
int vn_t13007 = 0;
if (!vn_t13007) {
VN_OWN Val v_3521 = rt_retain(vn_t13006);
vn_t13007 = 1;
{
{
VN_OWN Val vn_t13008 = rt_retain(v_3521);
int vn_t13009 = 0;
if (!vn_t13009) {
if (rt_is_adt(vn_t13008) && rt_adt_tag(vn_t13008) == 122) {
Val vn_t13010 = rt_adt_field(vn_t13008, 0);
Val vn_t13011 = rt_adt_field(vn_t13008, 1);
Val vn_t13012 = rt_adt_field(vn_t13008, 2);
Val vn_t13013 = rt_adt_field(vn_t13008, 3);
Val vn_t13014 = rt_adt_field(vn_t13008, 4);
VN_OWN Val v_3522 = rt_retain(vn_t13013);
vn_t13009 = 1;
{
{ VN_OWN Val vn_tc = rt_retain(v_3522);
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
if (!vn_t13009) {
vn_t13009 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13009) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13007) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_617_pushClauseDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13015 = rt_retain(args[0]);
VN_OWN Val vn_t13016 = rt_retain(args[1]);
VN_OWN Val vn_t13017 = rt_retain(args[2]);
int vn_t13018 = 0;
if (!vn_t13018) {
VN_OWN Val v_3529 = rt_retain(vn_t13015);
VN_OWN Val v_3530 = rt_retain(vn_t13016);
VN_OWN Val v_3531 = rt_retain(vn_t13017);
vn_t13018 = 1;
{
{
VN_OWN Val vn_t13019 = rt_retain(v_3531);
int vn_t13020 = 0;
if (!vn_t13020) {
if (rt_is_adt(vn_t13019) && rt_adt_tag(vn_t13019) == 122) {
Val vn_t13036 = rt_adt_field(vn_t13019, 0);
Val vn_t13037 = rt_adt_field(vn_t13019, 1);
Val vn_t13038 = rt_adt_field(vn_t13019, 2);
Val vn_t13039 = rt_adt_field(vn_t13019, 3);
Val vn_t13040 = rt_adt_field(vn_t13019, 4);
VN_OWN Val v_3532 = rt_retain(vn_t13036);
vn_t13020 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13021 = rt_retain(v_3529);
VN_OWN Val vn_t13022 = rt_retain(v_3532);
rt_retain(vn_bool(rt_map_has(vn_t13021, vn_t13022)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13023 = ({
VN_OWN Val vn_t13024 = rt_retain(v_3529);
VN_OWN Val vn_t13025 = rt_retain(v_3532);
VN_OWN Val vn_t13026 = rt_int((int64_t)0LL);
rt_map_get(vn_t13024, vn_t13025, vn_t13026);
});
VN_OWN Val vn_t13027 = rt_retain(v_3531);
(rt_array_push(vn_t13023, vn_t13027), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_3533 = ({
VN_OWN Val vn_t13028 = rt_retain(g_ctor_0);
rt_array_new(vn_t13028);
});
{ VN_OWN Val v_3534 = ({
VN_OWN Val vn_t13029 = rt_retain(v_3533);
VN_OWN Val vn_t13030 = rt_retain(v_3531);
(rt_array_push(vn_t13029, vn_t13030), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3535 = ({
VN_OWN Val vn_t13031 = rt_retain(v_3529);
VN_OWN Val vn_t13032 = rt_retain(v_3532);
VN_OWN Val vn_t13033 = rt_retain(v_3533);
(rt_map_set(vn_t13031, vn_t13032, vn_t13033), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t13034 = rt_retain(v_3530);
VN_OWN Val vn_t13035 = rt_retain(v_3532);
(rt_array_push(vn_t13034, vn_t13035), rt_retain(g_ctor_0));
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
if (!vn_t13020) {
vn_t13020 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13020) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13018) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_618_exportCtorNamesForMode(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13041 = rt_retain(args[0]);
VN_OWN Val vn_t13042 = rt_retain(args[1]);
VN_OWN Val vn_t13043 = rt_retain(args[2]);
int vn_t13044 = 0;
if (!vn_t13044) {
VN_OWN Val v_3536 = rt_retain(vn_t13041);
VN_OWN Val v_3537 = rt_retain(vn_t13042);
VN_OWN Val v_3538 = rt_retain(vn_t13043);
vn_t13044 = 1;
{
{
VN_OWN Val vn_t13045 = rt_retain(v_3536);
int vn_t13046 = 0;
if (!vn_t13046) {
if (rt_is_adt(vn_t13045) && rt_adt_tag(vn_t13045) == 108) {
vn_t13046 = 1;
{
{
VN_OWN Val vn_t13047 = rt_retain(v_3537);
VN_OWN Val vn_t13048 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13049 = ({
VN_OWN Val vn_t13050 = rt_retain(v_3537);
rt_array_length(vn_t13050);
});
VN_OWN Val vn_t13051 = rt_retain(v_3538);
vn_result = rt_tail_make(fn_620_iterateCtorNames, 4, (Val[]){vn_t13047, vn_t13048, vn_t13049, vn_t13051});
}
goto vn_loop_done;

}


}
}
if (!vn_t13046) {
if (rt_is_adt(vn_t13045) && rt_adt_tag(vn_t13045) == 109) {
Val vn_t13058 = rt_adt_field(vn_t13045, 0);
VN_OWN Val v_3539 = rt_retain(vn_t13058);
vn_t13046 = 1;
{
{
VN_OWN Val vn_t13052 = rt_retain(v_3537);
VN_OWN Val vn_t13053 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13054 = ({
VN_OWN Val vn_t13055 = rt_retain(v_3537);
rt_array_length(vn_t13055);
});
VN_OWN Val vn_t13056 = rt_retain(v_3539);
VN_OWN Val vn_t13057 = rt_retain(v_3538);
vn_result = rt_tail_make(fn_621_iterateCtorList, 5, (Val[]){vn_t13052, vn_t13053, vn_t13054, vn_t13056, vn_t13057});
}
goto vn_loop_done;

}


}
}
if (!vn_t13046) {
if (rt_is_adt(vn_t13045) && rt_adt_tag(vn_t13045) == 107) {
vn_t13046 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t13046) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13044) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_619_dataExportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13059 = rt_retain(args[0]);
VN_OWN Val vn_t13060 = rt_retain(args[1]);
int vn_t13061 = 0;
if (!vn_t13061) {
VN_OWN Val v_3540 = rt_retain(vn_t13059);
VN_OWN Val v_3541 = rt_retain(vn_t13060);
vn_t13061 = 1;
{
{
VN_OWN Val vn_t13062 = rt_retain(v_3540);
int vn_t13063 = 0;
if (!vn_t13063) {
if (rt_is_adt(vn_t13062) && rt_adt_tag(vn_t13062) == 119) {
Val vn_t13068 = rt_adt_field(vn_t13062, 0);
Val vn_t13069 = rt_adt_field(vn_t13062, 1);
Val vn_t13070 = rt_adt_field(vn_t13062, 2);
Val vn_t13071 = rt_adt_field(vn_t13062, 3);
Val vn_t13072 = rt_adt_field(vn_t13062, 4);
Val vn_t13073 = rt_adt_field(vn_t13062, 5);
Val vn_t13074 = rt_adt_field(vn_t13062, 6);
Val vn_t13075 = rt_adt_field(vn_t13062, 7);
Val vn_t13076 = rt_adt_field(vn_t13062, 8);
VN_OWN Val v_3542 = rt_retain(vn_t13072);
VN_OWN Val v_3543 = rt_retain(vn_t13073);
vn_t13063 = 1;
{
{ VN_OWN Val v_3544 = ({
VN_OWN Val vn_t13064 = rt_retain(g_ctor_0);
rt_array_new(vn_t13064);
});
{ VN_OWN Val v_3545 = ({
VN_OWN Val vn_c = rt_retain(v_3542);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13065 = rt_retain(v_3543);
VN_OWN Val vn_t13066 = rt_retain(v_3541);
VN_OWN Val vn_t13067 = rt_retain(v_3544);
rt_call_top(fn_618_exportCtorNamesForMode, 3, (Val[]){vn_t13065, vn_t13066, vn_t13067});
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_3544);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t13063) {
vn_t13063 = 1;
{
vn_result = ({
VN_OWN Val vn_t13077 = rt_retain(g_ctor_0);
rt_array_new(vn_t13077);
});
goto vn_loop_done;

}

}
if (!vn_t13063) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13061) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_620_iterateCtorNames(Val *env, Val *args) {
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
VN_OWN Val vn_t13078 = rt_retain(args[0]);
VN_OWN Val vn_t13079 = rt_retain(args[1]);
VN_OWN Val vn_t13080 = rt_retain(args[2]);
VN_OWN Val vn_t13081 = rt_retain(args[3]);
int vn_t13082 = 0;
if (!vn_t13082) {
VN_OWN Val v_3546 = rt_retain(vn_t13078);
VN_OWN Val v_3547 = rt_retain(vn_t13079);
VN_OWN Val v_3548 = rt_retain(vn_t13080);
VN_OWN Val v_3549 = rt_retain(vn_t13081);
vn_t13082 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13083 = rt_retain(v_3547);
VN_OWN Val vn_t13084 = rt_retain(v_3548);
rt_retain(vn_bool(rt_ge(vn_t13083, vn_t13084)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3550 = ({
VN_OWN Val vn_t13085 = ({
VN_OWN Val vn_t13086 = rt_retain(v_3546);
VN_OWN Val vn_t13087 = rt_retain(v_3547);
rt_array_get(vn_t13086, vn_t13087);
});
Val vn_t13088 = 0;
int vn_t13089 = 0;
if (!vn_t13089) {
if (rt_is_adt(vn_t13085) && rt_adt_tag(vn_t13085) == 113) {
Val vn_t13092 = rt_adt_field(vn_t13085, 0);
Val vn_t13093 = rt_adt_field(vn_t13085, 1);
Val vn_t13094 = rt_adt_field(vn_t13085, 2);
Val vn_t13095 = rt_adt_field(vn_t13085, 3);
Val vn_t13096 = rt_adt_field(vn_t13085, 4);
VN_OWN Val v_3551 = rt_retain(vn_t13092);
vn_t13089 = 1;
vn_t13088 = ({
VN_OWN Val vn_t13090 = rt_retain(v_3549);
VN_OWN Val vn_t13091 = rt_retain(v_3551);
(rt_array_push(vn_t13090, vn_t13091), rt_retain(g_ctor_0));
});


}
}
if (!vn_t13089) rt_match_fail();
vn_t13088;
});
Val vn_ta_0 = rt_retain(v_3546);
Val vn_ta_1 = ({
VN_OWN Val vn_t13097 = rt_retain(v_3547);
VN_OWN Val vn_t13098 = rt_int((int64_t)1LL);
rt_add(vn_t13097, vn_t13098);
});
Val vn_ta_2 = rt_retain(v_3548);
Val vn_ta_3 = rt_retain(v_3549);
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
if (!vn_t13082) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_621_iterateCtorList(Val *env, Val *args) {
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
VN_OWN Val vn_t13099 = rt_retain(args[0]);
VN_OWN Val vn_t13100 = rt_retain(args[1]);
VN_OWN Val vn_t13101 = rt_retain(args[2]);
VN_OWN Val vn_t13102 = rt_retain(args[3]);
VN_OWN Val vn_t13103 = rt_retain(args[4]);
int vn_t13104 = 0;
if (!vn_t13104) {
VN_OWN Val v_3552 = rt_retain(vn_t13099);
VN_OWN Val v_3553 = rt_retain(vn_t13100);
VN_OWN Val v_3554 = rt_retain(vn_t13101);
VN_OWN Val v_3555 = rt_retain(vn_t13102);
VN_OWN Val v_3556 = rt_retain(vn_t13103);
vn_t13104 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13105 = rt_retain(v_3553);
VN_OWN Val vn_t13106 = rt_retain(v_3554);
rt_retain(vn_bool(rt_ge(vn_t13105, vn_t13106)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3557 = ({
VN_OWN Val vn_t13107 = ({
VN_OWN Val vn_t13108 = rt_retain(v_3552);
VN_OWN Val vn_t13109 = rt_retain(v_3553);
rt_array_get(vn_t13108, vn_t13109);
});
Val vn_t13110 = 0;
int vn_t13111 = 0;
if (!vn_t13111) {
if (rt_is_adt(vn_t13107) && rt_adt_tag(vn_t13107) == 113) {
Val vn_t13112 = rt_adt_field(vn_t13107, 0);
Val vn_t13113 = rt_adt_field(vn_t13107, 1);
Val vn_t13114 = rt_adt_field(vn_t13107, 2);
Val vn_t13115 = rt_adt_field(vn_t13107, 3);
Val vn_t13116 = rt_adt_field(vn_t13107, 4);
VN_OWN Val v_3558 = rt_retain(vn_t13112);
vn_t13111 = 1;
vn_t13110 = rt_retain(v_3558);


}
}
if (!vn_t13111) rt_match_fail();
vn_t13110;
});
{ VN_OWN Val v_3559 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13117 = ({
VN_OWN Val vn_t13119 = rt_retain(v_3555);
VN_OWN Val vn_t13120 = rt_retain(v_3557);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t13119, vn_t13120});
});
VN_OWN Val vn_t13118 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13117, vn_t13118)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13121 = rt_retain(v_3556);
VN_OWN Val vn_t13122 = rt_retain(v_3557);
(rt_array_push(vn_t13121, vn_t13122), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3552);
Val vn_ta_1 = ({
VN_OWN Val vn_t13123 = rt_retain(v_3553);
VN_OWN Val vn_t13124 = rt_int((int64_t)1LL);
rt_add(vn_t13123, vn_t13124);
});
Val vn_ta_2 = rt_retain(v_3554);
Val vn_ta_3 = rt_retain(v_3555);
Val vn_ta_4 = rt_retain(v_3556);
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
if (!vn_t13104) rt_match_fail();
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
Val fn_622_makeDataParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13125 = rt_retain(args[0]);
int vn_t13126 = 0;
if (!vn_t13126) {
VN_OWN Val v_3560 = rt_retain(vn_t13125);
vn_t13126 = 1;
{
{
VN_OWN Val vn_t13127 = rt_retain(v_3560);
int vn_t13128 = 0;
if (!vn_t13128) {
if (rt_is_adt(vn_t13127) && rt_adt_tag(vn_t13127) == 119) {
Val vn_t13137 = rt_adt_field(vn_t13127, 0);
Val vn_t13138 = rt_adt_field(vn_t13127, 1);
Val vn_t13139 = rt_adt_field(vn_t13127, 2);
Val vn_t13140 = rt_adt_field(vn_t13127, 3);
Val vn_t13141 = rt_adt_field(vn_t13127, 4);
Val vn_t13142 = rt_adt_field(vn_t13127, 5);
Val vn_t13143 = rt_adt_field(vn_t13127, 6);
Val vn_t13144 = rt_adt_field(vn_t13127, 7);
Val vn_t13145 = rt_adt_field(vn_t13127, 8);
VN_OWN Val v_3561 = rt_retain(vn_t13138);
VN_OWN Val v_3562 = rt_retain(vn_t13139);
vn_t13128 = 1;
{
{ VN_OWN Val v_3563 = ({
VN_OWN Val vn_t13129 = rt_retain(v_3561);
rt_array_length(vn_t13129);
});
{ VN_OWN Val v_3564 = ({
VN_OWN Val vn_t13130 = rt_retain(v_3562);
rt_call_top(fn_157_arrowChainArity, 1, (Val[]){vn_t13130});
});
{ VN_OWN Val v_3565 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13131 = rt_retain(v_3564);
VN_OWN Val vn_t13132 = rt_retain(v_3563);
rt_retain(vn_bool(rt_gt(vn_t13131, vn_t13132)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_3564)) : (rt_retain(v_3563));
});
{ VN_OWN Val v_3566 = ({
VN_OWN Val vn_t13133 = rt_retain(v_3561);
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t13133});
});
{ VN_OWN Val v_3567 = ({
VN_OWN Val vn_t13134 = rt_retain(v_3566);
VN_OWN Val vn_t13135 = rt_retain(v_3563);
VN_OWN Val vn_t13136 = rt_retain(v_3565);
rt_call_top(fn_623_fillSyntheticParams, 3, (Val[]){vn_t13134, vn_t13135, vn_t13136});
});
vn_result = rt_retain(v_3566);
goto vn_loop_done;

}

}

}

}

}

}


}
}
if (!vn_t13128) {
vn_t13128 = 1;
{
vn_result = ({
VN_OWN Val vn_t13146 = rt_retain(g_ctor_0);
rt_array_new(vn_t13146);
});
goto vn_loop_done;

}

}
if (!vn_t13128) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13126) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_623_fillSyntheticParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13147 = rt_retain(args[0]);
VN_OWN Val vn_t13148 = rt_retain(args[1]);
VN_OWN Val vn_t13149 = rt_retain(args[2]);
int vn_t13150 = 0;
if (!vn_t13150) {
VN_OWN Val v_3568 = rt_retain(vn_t13147);
VN_OWN Val v_3569 = rt_retain(vn_t13148);
VN_OWN Val v_3570 = rt_retain(vn_t13149);
vn_t13150 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13151 = rt_retain(v_3569);
VN_OWN Val vn_t13152 = rt_retain(v_3570);
rt_retain(vn_bool(rt_ge(vn_t13151, vn_t13152)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3571 = ({
VN_OWN Val vn_t13153 = rt_retain(v_3568);
VN_OWN Val vn_t13154 = ({
VN_OWN Val vn_t13155 = rt_str_new("$", 1);
VN_OWN Val vn_t13156 = ({
VN_OWN Val vn_t13157 = rt_retain(v_3569);
rt_str_from_int(vn_t13157);
});
rt_str_concat(vn_t13155, vn_t13156);
});
(rt_array_push(vn_t13153, vn_t13154), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3568);
Val vn_ta_1 = ({
VN_OWN Val vn_t13158 = rt_retain(v_3569);
VN_OWN Val vn_t13159 = rt_int((int64_t)1LL);
rt_add(vn_t13158, vn_t13159);
});
Val vn_ta_2 = rt_retain(v_3570);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t13150) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_624_resolveDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13160 = rt_retain(args[0]);
VN_OWN Val vn_t13161 = rt_retain(args[1]);
int vn_t13162 = 0;
if (!vn_t13162) {
VN_OWN Val v_3572 = rt_retain(vn_t13160);
VN_OWN Val v_3573 = rt_retain(vn_t13161);
vn_t13162 = 1;
{
{
VN_OWN Val vn_t13163 = rt_retain(v_3573);
int vn_t13164 = 0;
if (!vn_t13164) {
if (rt_is_adt(vn_t13163) && rt_adt_tag(vn_t13163) == 119) {
Val vn_t13212 = rt_adt_field(vn_t13163, 0);
Val vn_t13213 = rt_adt_field(vn_t13163, 1);
Val vn_t13214 = rt_adt_field(vn_t13163, 2);
Val vn_t13215 = rt_adt_field(vn_t13163, 3);
Val vn_t13216 = rt_adt_field(vn_t13163, 4);
Val vn_t13217 = rt_adt_field(vn_t13163, 5);
Val vn_t13218 = rt_adt_field(vn_t13163, 6);
Val vn_t13219 = rt_adt_field(vn_t13163, 7);
Val vn_t13220 = rt_adt_field(vn_t13163, 8);
VN_OWN Val v_3574 = rt_retain(vn_t13212);
VN_OWN Val v_3575 = rt_retain(vn_t13215);
VN_OWN Val v_3576 = rt_retain(vn_t13216);
VN_OWN Val v_3577 = rt_retain(vn_t13218);
vn_t13164 = 1;
{
{ VN_OWN Val v_3578 = ({
VN_OWN Val vn_t13165 = ({
VN_OWN Val vn_t13167 = ({
VN_OWN Val vn_t13169 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13169});
});
VN_OWN Val vn_t13168 = rt_str_new(".", 1);
rt_str_concat(vn_t13167, vn_t13168);
});
VN_OWN Val vn_t13166 = rt_retain(v_3574);
rt_str_concat(vn_t13165, vn_t13166);
});
{ VN_OWN Val v_3579 = ({
VN_OWN Val vn_t13170 = rt_retain(v_3574);
VN_OWN Val vn_t13171 = ({
VN_OWN Val vn_t13172 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13172});
});
VN_OWN Val vn_t13173 = rt_retain(v_3577);
VN_OWN Val vn_t13174 = ({
VN_OWN Val vn_t13175 = rt_retain(g_ctor_0);
rt_array_new(vn_t13175);
});
VN_OWN Val vn_t13176 = ({
VN_OWN Val vn_t13177 = rt_retain(g_ctor_0);
rt_array_new(vn_t13177);
});
VN_OWN Val vn_t13178 = ({
VN_OWN Val vn_t13179 = rt_retain(v_3573);
rt_call_top(fn_622_makeDataParams, 1, (Val[]){vn_t13179});
});
VN_OWN Val vn_t13180 = rt_retain(v_3578);
VN_OWN Val vn_t13181 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13182 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13183 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13184 = ({
VN_OWN Val vn_t13185 = rt_retain(g_ctor_0);
rt_call_top(fn_611_makeTemplateBox, 1, (Val[]){vn_t13185});
});
rt_alloc_rec(11, (const uint32_t[]){68, 150, 151, 152, 134, 65, 30, 67, 66, 69, 70}, (const Val[]){vn_t13170, vn_t13171, vn_t13173, vn_t13174, vn_t13176, vn_t13178, vn_t13180, vn_t13181, vn_t13182, vn_t13183, vn_t13184});
});
{ VN_OWN Val v_3580 = ({
VN_OWN Val vn_t13186 = rt_retain(v_3575);
rt_array_length(vn_t13186);
});
{ VN_OWN Val v_3581 = ({
VN_OWN Val vn_t13187 = rt_retain(v_3572);
VN_OWN Val vn_t13188 = rt_retain(v_3579);
VN_OWN Val vn_t13189 = rt_retain(v_3575);
VN_OWN Val vn_t13190 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13191 = rt_retain(v_3580);
rt_call_top(fn_625_resolveDataCtors, 5, (Val[]){vn_t13187, vn_t13188, vn_t13189, vn_t13190, vn_t13191});
});
{ VN_OWN Val v_3582 = ({
VN_OWN Val vn_t13192 = rt_retain(v_3573);
VN_OWN Val vn_t13193 = rt_retain(v_3575);
rt_call_top(fn_619_dataExportCtorNames, 2, (Val[]){vn_t13192, vn_t13193});
});
{ VN_OWN Val v_3583 = ({
VN_OWN Val vn_c = rt_retain(v_3576);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3584 = ({
VN_OWN Val vn_t13194 = rt_retain(v_3572);
VN_OWN Val vn_t13195 = rt_retain(v_3574);
VN_OWN Val vn_t13196 = rt_retain(v_3582);
rt_call_top(fn_626_exportCtorNames, 3, (Val[]){vn_t13194, vn_t13195, vn_t13196});
});
({
VN_OWN Val vn_t13197 = rt_retain(v_3572);
VN_OWN Val vn_t13198 = rt_retain(v_3574);
VN_OWN Val vn_t13199 = ({
VN_OWN Val vn_t13200 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13201 = rt_retain(v_3579);
VN_OWN Val vn_t13202 = rt_retain(v_3574);
VN_OWN Val vn_t13203 = rt_retain(v_3582);
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13200, vn_t13201, vn_t13202, vn_t13203});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13197, vn_t13198, vn_t13199});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3585 = ({
VN_OWN Val vn_t13204 = ({
VN_OWN Val vn_t13205 = rt_retain(v_3572);
rt_retain(rt_rec_get(vn_t13205, 71));
});
VN_OWN Val vn_t13206 = rt_retain(v_3574);
VN_OWN Val vn_t13207 = rt_retain(v_3579);
(rt_map_set(vn_t13204, vn_t13206, vn_t13207), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3586 = ({
VN_OWN Val vn_t13208 = ({
VN_OWN Val vn_t13209 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t13209});
});
VN_OWN Val vn_t13210 = rt_retain(v_3574);
VN_OWN Val vn_t13211 = rt_retain(v_3579);
(rt_map_set(vn_t13208, vn_t13210, vn_t13211), rt_retain(g_ctor_0));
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
if (!vn_t13164) {
vn_t13164 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13164) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13162) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_625_resolveDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t13221 = rt_retain(args[0]);
VN_OWN Val vn_t13222 = rt_retain(args[1]);
VN_OWN Val vn_t13223 = rt_retain(args[2]);
VN_OWN Val vn_t13224 = rt_retain(args[3]);
VN_OWN Val vn_t13225 = rt_retain(args[4]);
int vn_t13226 = 0;
if (!vn_t13226) {
VN_OWN Val v_3587 = rt_retain(vn_t13221);
VN_OWN Val v_3588 = rt_retain(vn_t13222);
VN_OWN Val v_3589 = rt_retain(vn_t13223);
VN_OWN Val v_3590 = rt_retain(vn_t13224);
VN_OWN Val v_3591 = rt_retain(vn_t13225);
vn_t13226 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13227 = rt_retain(v_3590);
VN_OWN Val vn_t13228 = rt_retain(v_3591);
rt_retain(vn_bool(rt_ge(vn_t13227, vn_t13228)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13229 = ({
VN_OWN Val vn_t13231 = rt_retain(v_3589);
VN_OWN Val vn_t13232 = rt_retain(v_3590);
rt_array_get(vn_t13231, vn_t13232);
});
int vn_t13230 = 0;
if (!vn_t13230) {
if (rt_is_adt(vn_t13229) && rt_adt_tag(vn_t13229) == 113) {
Val vn_t13267 = rt_adt_field(vn_t13229, 0);
Val vn_t13268 = rt_adt_field(vn_t13229, 1);
Val vn_t13269 = rt_adt_field(vn_t13229, 2);
Val vn_t13270 = rt_adt_field(vn_t13229, 3);
Val vn_t13271 = rt_adt_field(vn_t13229, 4);
VN_OWN Val v_3592 = rt_retain(vn_t13267);
VN_OWN Val v_3593 = rt_retain(vn_t13268);
VN_OWN Val v_3594 = rt_retain(vn_t13271);
vn_t13230 = 1;
{
{ VN_OWN Val v_3595 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13233 = ({
VN_OWN Val vn_t13234 = rt_retain(v_3587);
rt_retain(rt_rec_get(vn_t13234, 72));
});
VN_OWN Val vn_t13235 = rt_retain(v_3592);
rt_retain(vn_bool(rt_map_has(vn_t13233, vn_t13235)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13236 = ({
VN_OWN Val vn_t13237 = ({
VN_OWN Val vn_t13239 = rt_str_new("duplicate constructor '", 23);
VN_OWN Val vn_t13240 = rt_retain(v_3592);
rt_str_concat(vn_t13239, vn_t13240);
});
VN_OWN Val vn_t13238 = rt_str_new("'", 1);
rt_str_concat(vn_t13237, vn_t13238);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13236});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3596 = ({
VN_OWN Val vn_t13241 = rt_retain(g_ctor_0);
rt_call_top(fn_143_freshCtorId, 1, (Val[]){vn_t13241});
});
{ VN_OWN Val v_3597 = ({
VN_OWN Val vn_t13242 = rt_retain(v_3596);
VN_OWN Val vn_t13243 = rt_retain(v_3592);
VN_OWN Val vn_t13244 = ({
VN_OWN Val vn_t13245 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13245});
});
VN_OWN Val vn_t13246 = rt_retain(v_3593);
VN_OWN Val vn_t13247 = ({
VN_OWN Val vn_t13248 = rt_retain(v_3588);
rt_retain(rt_rec_get(vn_t13248, 30));
});
VN_OWN Val vn_t13249 = rt_retain(v_3594);
VN_OWN Val vn_t13250 = ({
VN_OWN Val vn_t13251 = rt_retain(g_ctor_0);
rt_array_new(vn_t13251);
});
rt_alloc_rec(7, (const uint32_t[]){28, 27, 29, 62, 153, 133, 55}, (const Val[]){vn_t13242, vn_t13243, vn_t13244, vn_t13246, vn_t13247, vn_t13249, vn_t13250});
});
{ VN_OWN Val v_3598 = ({
VN_OWN Val vn_t13252 = ({
VN_OWN Val vn_t13253 = rt_retain(v_3587);
rt_retain(rt_rec_get(vn_t13253, 72));
});
VN_OWN Val vn_t13254 = rt_retain(v_3592);
VN_OWN Val vn_t13255 = rt_retain(v_3597);
(rt_map_set(vn_t13252, vn_t13254, vn_t13255), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3599 = ({
VN_OWN Val vn_t13256 = ({
VN_OWN Val vn_t13257 = rt_retain(g_ctor_0);
rt_call_top(fn_160_rScopeC, 1, (Val[]){vn_t13257});
});
VN_OWN Val vn_t13258 = rt_retain(v_3592);
VN_OWN Val vn_t13259 = rt_retain(v_3597);
(rt_map_set(vn_t13256, vn_t13258, vn_t13259), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3600 = ({
VN_OWN Val vn_t13260 = get_3_gCtors();
VN_OWN Val vn_t13261 = rt_retain(v_3597);
(rt_array_push(vn_t13260, vn_t13261), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3601 = ({
VN_OWN Val vn_t13262 = ({
VN_OWN Val vn_t13263 = rt_retain(v_3588);
rt_retain(rt_rec_get(vn_t13263, 152));
});
VN_OWN Val vn_t13264 = rt_retain(v_3592);
(rt_array_push(vn_t13262, vn_t13264), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3587);
Val vn_ta_1 = rt_retain(v_3588);
Val vn_ta_2 = rt_retain(v_3589);
Val vn_ta_3 = ({
VN_OWN Val vn_t13265 = rt_retain(v_3590);
VN_OWN Val vn_t13266 = rt_int((int64_t)1LL);
rt_add(vn_t13265, vn_t13266);
});
Val vn_ta_4 = rt_retain(v_3591);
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
if (!vn_t13230) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13226) rt_match_fail();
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
Val fn_626_exportCtorNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13272 = rt_retain(args[0]);
VN_OWN Val vn_t13273 = rt_retain(args[1]);
VN_OWN Val vn_t13274 = rt_retain(args[2]);
int vn_t13275 = 0;
if (!vn_t13275) {
VN_OWN Val v_3602 = rt_retain(vn_t13272);
VN_OWN Val v_3603 = rt_retain(vn_t13273);
VN_OWN Val v_3604 = rt_retain(vn_t13274);
vn_t13275 = 1;
{
{ VN_OWN Val v_3605 = ({
VN_OWN Val vn_t13276 = rt_retain(v_3602);
VN_OWN Val vn_t13277 = rt_retain(v_3603);
VN_OWN Val vn_t13278 = rt_retain(v_3604);
VN_OWN Val vn_t13279 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13280 = ({
VN_OWN Val vn_t13281 = rt_retain(v_3604);
rt_array_length(vn_t13281);
});
rt_call_top(fn_627_exportCtorNamesGo, 5, (Val[]){vn_t13276, vn_t13277, vn_t13278, vn_t13279, vn_t13280});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t13275) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_627_exportCtorNamesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t13282 = rt_retain(args[0]);
VN_OWN Val vn_t13283 = rt_retain(args[1]);
VN_OWN Val vn_t13284 = rt_retain(args[2]);
VN_OWN Val vn_t13285 = rt_retain(args[3]);
VN_OWN Val vn_t13286 = rt_retain(args[4]);
int vn_t13287 = 0;
if (!vn_t13287) {
VN_OWN Val v_3606 = rt_retain(vn_t13282);
VN_OWN Val v_3607 = rt_retain(vn_t13283);
VN_OWN Val v_3608 = rt_retain(vn_t13284);
VN_OWN Val v_3609 = rt_retain(vn_t13285);
VN_OWN Val v_3610 = rt_retain(vn_t13286);
vn_t13287 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13288 = rt_retain(v_3609);
VN_OWN Val vn_t13289 = rt_retain(v_3610);
rt_retain(vn_bool(rt_ge(vn_t13288, vn_t13289)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3611 = ({
VN_OWN Val vn_t13290 = rt_retain(v_3608);
VN_OWN Val vn_t13291 = rt_retain(v_3609);
rt_array_get(vn_t13290, vn_t13291);
});
{ VN_OWN Val v_3612 = ({
VN_OWN Val vn_t13292 = ({
VN_OWN Val vn_t13293 = rt_retain(v_3606);
rt_retain(rt_rec_get(vn_t13293, 72));
});
VN_OWN Val vn_t13294 = rt_retain(v_3611);
VN_OWN Val vn_t13295 = rt_int((int64_t)0LL);
rt_map_get(vn_t13292, vn_t13294, vn_t13295);
});
{ VN_OWN Val v_3613 = ({
VN_OWN Val vn_t13296 = rt_retain(v_3606);
VN_OWN Val vn_t13297 = rt_retain(v_3611);
VN_OWN Val vn_t13298 = ({
VN_OWN Val vn_t13299 = rt_retain(g_ctor_41);
VN_OWN Val vn_t13300 = rt_retain(v_3612);
VN_OWN Val vn_t13301 = rt_retain(v_3607);
VN_OWN Val vn_t13302 = ({
VN_OWN Val vn_t13303 = rt_retain(g_ctor_0);
rt_array_new(vn_t13303);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13299, vn_t13300, vn_t13301, vn_t13302});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13296, vn_t13297, vn_t13298});
});
Val vn_ta_0 = rt_retain(v_3606);
Val vn_ta_1 = rt_retain(v_3607);
Val vn_ta_2 = rt_retain(v_3608);
Val vn_ta_3 = ({
VN_OWN Val vn_t13304 = rt_retain(v_3609);
VN_OWN Val vn_t13305 = rt_int((int64_t)1LL);
rt_add(vn_t13304, vn_t13305);
});
Val vn_ta_4 = rt_retain(v_3610);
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
if (!vn_t13287) rt_match_fail();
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
Val fn_628_resolveTypeAliasDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13306 = rt_retain(args[0]);
VN_OWN Val vn_t13307 = rt_retain(args[1]);
int vn_t13308 = 0;
if (!vn_t13308) {
VN_OWN Val v_3614 = rt_retain(vn_t13306);
VN_OWN Val v_3615 = rt_retain(vn_t13307);
vn_t13308 = 1;
{
{
VN_OWN Val vn_t13309 = rt_retain(v_3615);
int vn_t13310 = 0;
if (!vn_t13310) {
if (rt_is_adt(vn_t13309) && rt_adt_tag(vn_t13309) == 127) {
Val vn_t13347 = rt_adt_field(vn_t13309, 0);
Val vn_t13348 = rt_adt_field(vn_t13309, 1);
Val vn_t13349 = rt_adt_field(vn_t13309, 2);
Val vn_t13350 = rt_adt_field(vn_t13309, 3);
Val vn_t13351 = rt_adt_field(vn_t13309, 4);
VN_OWN Val v_3616 = rt_retain(vn_t13347);
VN_OWN Val v_3617 = rt_retain(vn_t13348);
VN_OWN Val v_3618 = rt_retain(vn_t13349);
VN_OWN Val v_3619 = rt_retain(vn_t13350);
vn_t13310 = 1;
{
{ VN_OWN Val v_3620 = ({
VN_OWN Val vn_t13311 = ({
VN_OWN Val vn_t13313 = ({
VN_OWN Val vn_t13315 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13315});
});
VN_OWN Val vn_t13314 = rt_str_new(".", 1);
rt_str_concat(vn_t13313, vn_t13314);
});
VN_OWN Val vn_t13312 = rt_retain(v_3616);
rt_str_concat(vn_t13311, vn_t13312);
});
{ VN_OWN Val v_3621 = ({
VN_OWN Val vn_t13316 = rt_retain(v_3616);
VN_OWN Val vn_t13317 = ({
VN_OWN Val vn_t13318 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13318});
});
VN_OWN Val vn_t13319 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13320 = ({
VN_OWN Val vn_t13321 = rt_retain(g_ctor_0);
rt_array_new(vn_t13321);
});
VN_OWN Val vn_t13322 = ({
VN_OWN Val vn_t13323 = rt_retain(g_ctor_0);
rt_array_new(vn_t13323);
});
VN_OWN Val vn_t13324 = rt_retain(v_3617);
VN_OWN Val vn_t13325 = rt_retain(v_3620);
VN_OWN Val vn_t13326 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13327 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13328 = rt_retain(v_3618);
VN_OWN Val vn_t13329 = ({
VN_OWN Val vn_t13330 = rt_retain(g_ctor_0);
rt_call_top(fn_611_makeTemplateBox, 1, (Val[]){vn_t13330});
});
rt_alloc_rec(11, (const uint32_t[]){68, 150, 151, 152, 134, 65, 30, 67, 66, 69, 70}, (const Val[]){vn_t13316, vn_t13317, vn_t13319, vn_t13320, vn_t13322, vn_t13324, vn_t13325, vn_t13326, vn_t13327, vn_t13328, vn_t13329});
});
{ VN_OWN Val v_3622 = ({
VN_OWN Val vn_t13331 = ({
VN_OWN Val vn_t13332 = rt_retain(v_3614);
rt_retain(rt_rec_get(vn_t13332, 71));
});
VN_OWN Val vn_t13333 = rt_retain(v_3616);
VN_OWN Val vn_t13334 = rt_retain(v_3621);
(rt_map_set(vn_t13331, vn_t13333, vn_t13334), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3623 = ({
VN_OWN Val vn_t13335 = ({
VN_OWN Val vn_t13336 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t13336});
});
VN_OWN Val vn_t13337 = rt_retain(v_3616);
VN_OWN Val vn_t13338 = rt_retain(v_3621);
(rt_map_set(vn_t13335, vn_t13337, vn_t13338), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3624 = ({
VN_OWN Val vn_c = rt_retain(v_3619);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13339 = rt_retain(v_3614);
VN_OWN Val vn_t13340 = rt_retain(v_3616);
VN_OWN Val vn_t13341 = ({
VN_OWN Val vn_t13342 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13343 = rt_retain(v_3621);
VN_OWN Val vn_t13344 = rt_retain(v_3616);
VN_OWN Val vn_t13345 = ({
VN_OWN Val vn_t13346 = rt_retain(g_ctor_0);
rt_array_new(vn_t13346);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13342, vn_t13343, vn_t13344, vn_t13345});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13339, vn_t13340, vn_t13341});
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
if (!vn_t13310) {
vn_t13310 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13310) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13308) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_629_resolveRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13352 = rt_retain(args[0]);
VN_OWN Val vn_t13353 = rt_retain(args[1]);
int vn_t13354 = 0;
if (!vn_t13354) {
VN_OWN Val v_3625 = rt_retain(vn_t13352);
VN_OWN Val v_3626 = rt_retain(vn_t13353);
vn_t13354 = 1;
{
{
VN_OWN Val vn_t13355 = rt_retain(v_3626);
int vn_t13356 = 0;
if (!vn_t13356) {
if (rt_is_adt(vn_t13355) && rt_adt_tag(vn_t13355) == 120) {
Val vn_t13398 = rt_adt_field(vn_t13355, 0);
Val vn_t13399 = rt_adt_field(vn_t13355, 1);
Val vn_t13400 = rt_adt_field(vn_t13355, 2);
Val vn_t13401 = rt_adt_field(vn_t13355, 3);
Val vn_t13402 = rt_adt_field(vn_t13355, 4);
VN_OWN Val v_3627 = rt_retain(vn_t13398);
VN_OWN Val v_3628 = rt_retain(vn_t13399);
VN_OWN Val v_3629 = rt_retain(vn_t13400);
VN_OWN Val v_3630 = rt_retain(vn_t13401);
vn_t13356 = 1;
{
{ VN_OWN Val v_3631 = ({
VN_OWN Val vn_t13357 = ({
VN_OWN Val vn_t13359 = ({
VN_OWN Val vn_t13361 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13361});
});
VN_OWN Val vn_t13360 = rt_str_new(".", 1);
rt_str_concat(vn_t13359, vn_t13360);
});
VN_OWN Val vn_t13358 = rt_retain(v_3627);
rt_str_concat(vn_t13357, vn_t13358);
});
{ VN_OWN Val v_3632 = ({
VN_OWN Val vn_t13362 = rt_retain(v_3627);
VN_OWN Val vn_t13363 = ({
VN_OWN Val vn_t13364 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13364});
});
VN_OWN Val vn_t13365 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13366 = ({
VN_OWN Val vn_t13367 = rt_retain(g_ctor_0);
rt_array_new(vn_t13367);
});
VN_OWN Val vn_t13368 = ({
VN_OWN Val vn_t13369 = rt_retain(g_ctor_0);
rt_array_new(vn_t13369);
});
VN_OWN Val vn_t13370 = rt_retain(v_3628);
VN_OWN Val vn_t13371 = rt_retain(v_3631);
VN_OWN Val vn_t13372 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13373 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13374 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13375 = ({
VN_OWN Val vn_t13376 = rt_retain(g_ctor_0);
rt_call_top(fn_611_makeTemplateBox, 1, (Val[]){vn_t13376});
});
rt_alloc_rec(11, (const uint32_t[]){68, 150, 151, 152, 134, 65, 30, 67, 66, 69, 70}, (const Val[]){vn_t13362, vn_t13363, vn_t13365, vn_t13366, vn_t13368, vn_t13370, vn_t13371, vn_t13372, vn_t13373, vn_t13374, vn_t13375});
});
{ VN_OWN Val v_3633 = ({
VN_OWN Val vn_t13377 = rt_retain(v_3632);
VN_OWN Val vn_t13378 = rt_retain(v_3629);
VN_OWN Val vn_t13379 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13380 = ({
VN_OWN Val vn_t13381 = rt_retain(v_3629);
rt_array_length(vn_t13381);
});
rt_call_top(fn_630_resolveRecordDeclFields, 4, (Val[]){vn_t13377, vn_t13378, vn_t13379, vn_t13380});
});
{ VN_OWN Val v_3634 = ({
VN_OWN Val vn_t13382 = ({
VN_OWN Val vn_t13383 = rt_retain(v_3625);
rt_retain(rt_rec_get(vn_t13383, 71));
});
VN_OWN Val vn_t13384 = rt_retain(v_3627);
VN_OWN Val vn_t13385 = rt_retain(v_3632);
(rt_map_set(vn_t13382, vn_t13384, vn_t13385), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3635 = ({
VN_OWN Val vn_t13386 = ({
VN_OWN Val vn_t13387 = rt_retain(g_ctor_0);
rt_call_top(fn_161_rScopeT, 1, (Val[]){vn_t13387});
});
VN_OWN Val vn_t13388 = rt_retain(v_3627);
VN_OWN Val vn_t13389 = rt_retain(v_3632);
(rt_map_set(vn_t13386, vn_t13388, vn_t13389), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3636 = ({
VN_OWN Val vn_c = rt_retain(v_3630);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13390 = rt_retain(v_3625);
VN_OWN Val vn_t13391 = rt_retain(v_3627);
VN_OWN Val vn_t13392 = ({
VN_OWN Val vn_t13393 = rt_retain(g_ctor_42);
VN_OWN Val vn_t13394 = rt_retain(v_3632);
VN_OWN Val vn_t13395 = rt_retain(v_3627);
VN_OWN Val vn_t13396 = ({
VN_OWN Val vn_t13397 = rt_retain(g_ctor_0);
rt_array_new(vn_t13397);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13393, vn_t13394, vn_t13395, vn_t13396});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13390, vn_t13391, vn_t13392});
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
if (!vn_t13356) {
vn_t13356 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13356) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13354) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_630_resolveRecordDeclFields(Val *env, Val *args) {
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
VN_OWN Val vn_t13403 = rt_retain(args[0]);
VN_OWN Val vn_t13404 = rt_retain(args[1]);
VN_OWN Val vn_t13405 = rt_retain(args[2]);
VN_OWN Val vn_t13406 = rt_retain(args[3]);
int vn_t13407 = 0;
if (!vn_t13407) {
VN_OWN Val v_3637 = rt_retain(vn_t13403);
VN_OWN Val v_3638 = rt_retain(vn_t13404);
VN_OWN Val v_3639 = rt_retain(vn_t13405);
VN_OWN Val v_3640 = rt_retain(vn_t13406);
vn_t13407 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13408 = rt_retain(v_3639);
VN_OWN Val vn_t13409 = rt_retain(v_3640);
rt_retain(vn_bool(rt_ge(vn_t13408, vn_t13409)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3641 = ({
VN_OWN Val vn_t13410 = ({
VN_OWN Val vn_t13411 = rt_retain(v_3638);
VN_OWN Val vn_t13412 = rt_retain(v_3639);
rt_array_get(vn_t13411, vn_t13412);
});
Val vn_t13413 = 0;
int vn_t13414 = 0;
if (!vn_t13414) {
if (rt_is_adt(vn_t13410) && rt_adt_tag(vn_t13410) == 114) {
Val vn_t13418 = rt_adt_field(vn_t13410, 0);
Val vn_t13419 = rt_adt_field(vn_t13410, 1);
Val vn_t13420 = rt_adt_field(vn_t13410, 2);
VN_OWN Val v_3642 = rt_retain(vn_t13418);
vn_t13414 = 1;
vn_t13413 = ({
VN_OWN Val vn_t13415 = ({
VN_OWN Val vn_t13416 = rt_retain(v_3637);
rt_retain(rt_rec_get(vn_t13416, 134));
});
VN_OWN Val vn_t13417 = rt_retain(v_3642);
(rt_array_push(vn_t13415, vn_t13417), rt_retain(g_ctor_0));
});


}
}
if (!vn_t13414) rt_match_fail();
vn_t13413;
});
Val vn_ta_0 = rt_retain(v_3637);
Val vn_ta_1 = rt_retain(v_3638);
Val vn_ta_2 = ({
VN_OWN Val vn_t13421 = rt_retain(v_3639);
VN_OWN Val vn_t13422 = rt_int((int64_t)1LL);
rt_add(vn_t13421, vn_t13422);
});
Val vn_ta_3 = rt_retain(v_3640);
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
if (!vn_t13407) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_631_declareEffectDecl(Val *env, Val *args) {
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
VN_OWN Val v_3643 = rt_retain(vn_t13423);
VN_OWN Val v_3644 = rt_retain(vn_t13424);
vn_t13425 = 1;
{
{
VN_OWN Val vn_t13426 = rt_retain(v_3644);
int vn_t13427 = 0;
if (!vn_t13427) {
if (rt_is_adt(vn_t13426) && rt_adt_tag(vn_t13426) == 123) {
Val vn_t13462 = rt_adt_field(vn_t13426, 0);
Val vn_t13463 = rt_adt_field(vn_t13426, 1);
Val vn_t13464 = rt_adt_field(vn_t13426, 2);
Val vn_t13465 = rt_adt_field(vn_t13426, 3);
Val vn_t13466 = rt_adt_field(vn_t13426, 4);
Val vn_t13467 = rt_adt_field(vn_t13426, 5);
VN_OWN Val v_3645 = rt_retain(vn_t13462);
VN_OWN Val v_3646 = rt_retain(vn_t13463);
VN_OWN Val v_3647 = rt_retain(vn_t13464);
VN_OWN Val v_3648 = rt_retain(vn_t13465);
vn_t13427 = 1;
{
{ VN_OWN Val v_3649 = ({
VN_OWN Val vn_t13428 = rt_retain(v_3645);
VN_OWN Val vn_t13429 = rt_retain(v_3645);
VN_OWN Val vn_t13430 = rt_retain(v_3646);
VN_OWN Val vn_t13431 = ({
VN_OWN Val vn_t13432 = rt_retain(g_ctor_0);
rt_array_new(vn_t13432);
});
rt_alloc_rec(4, (const uint32_t[]){113, 104, 74, 114}, (const Val[]){vn_t13428, vn_t13429, vn_t13430, vn_t13431});
});
{ VN_OWN Val v_3650 = ({
VN_OWN Val vn_t13433 = rt_retain(v_3649);
VN_OWN Val vn_t13434 = rt_retain(v_3643);
VN_OWN Val vn_t13435 = rt_retain(v_3647);
VN_OWN Val vn_t13436 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13437 = ({
VN_OWN Val vn_t13438 = rt_retain(v_3647);
rt_array_length(vn_t13438);
});
rt_call_top(fn_633_declareEffectOps, 5, (Val[]){vn_t13433, vn_t13434, vn_t13435, vn_t13436, vn_t13437});
});
{ VN_OWN Val v_3651 = ({
VN_OWN Val vn_t13439 = ({
VN_OWN Val vn_t13440 = rt_retain(v_3643);
rt_retain(rt_rec_get(vn_t13440, 73));
});
VN_OWN Val vn_t13441 = rt_retain(v_3645);
VN_OWN Val vn_t13442 = rt_retain(v_3649);
(rt_map_set(vn_t13439, vn_t13441, vn_t13442), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3652 = ({
VN_OWN Val vn_t13443 = ({
VN_OWN Val vn_t13444 = rt_retain(g_ctor_0);
rt_call_top(fn_166_rScopeEff, 1, (Val[]){vn_t13444});
});
VN_OWN Val vn_t13445 = rt_retain(v_3645);
VN_OWN Val vn_t13446 = rt_retain(v_3649);
(rt_map_set(vn_t13443, vn_t13445, vn_t13446), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3653 = ({
VN_OWN Val vn_c = rt_retain(v_3648);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3654 = ({
VN_OWN Val vn_t13447 = rt_retain(v_3643);
VN_OWN Val vn_t13448 = rt_retain(v_3645);
VN_OWN Val vn_t13449 = ({
VN_OWN Val vn_t13450 = rt_retain(g_ctor_43);
VN_OWN Val vn_t13451 = rt_retain(v_3649);
VN_OWN Val vn_t13452 = rt_str_new("", 0);
VN_OWN Val vn_t13453 = ({
VN_OWN Val vn_t13454 = rt_retain(g_ctor_0);
rt_array_new(vn_t13454);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13450, vn_t13451, vn_t13452, vn_t13453});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13447, vn_t13448, vn_t13449});
});
({
VN_OWN Val vn_t13455 = rt_retain(v_3643);
VN_OWN Val vn_t13456 = ({
VN_OWN Val vn_t13457 = rt_retain(v_3649);
rt_retain(rt_rec_get(vn_t13457, 114));
});
VN_OWN Val vn_t13458 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13459 = ({
VN_OWN Val vn_t13460 = ({
VN_OWN Val vn_t13461 = rt_retain(v_3649);
rt_retain(rt_rec_get(vn_t13461, 114));
});
rt_array_length(vn_t13460);
});
rt_call_top(fn_632_exportEffectOps, 4, (Val[]){vn_t13455, vn_t13456, vn_t13458, vn_t13459});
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
Val fn_632_exportEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13468 = rt_retain(args[0]);
VN_OWN Val vn_t13469 = rt_retain(args[1]);
VN_OWN Val vn_t13470 = rt_retain(args[2]);
VN_OWN Val vn_t13471 = rt_retain(args[3]);
int vn_t13472 = 0;
if (!vn_t13472) {
VN_OWN Val v_3655 = rt_retain(vn_t13468);
VN_OWN Val v_3656 = rt_retain(vn_t13469);
VN_OWN Val v_3657 = rt_retain(vn_t13470);
VN_OWN Val v_3658 = rt_retain(vn_t13471);
vn_t13472 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13473 = rt_retain(v_3657);
VN_OWN Val vn_t13474 = rt_retain(v_3658);
rt_retain(vn_bool(rt_ge(vn_t13473, vn_t13474)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3659 = ({
VN_OWN Val vn_t13475 = rt_retain(v_3656);
VN_OWN Val vn_t13476 = rt_retain(v_3657);
rt_array_get(vn_t13475, vn_t13476);
});
{ VN_OWN Val v_3660 = ({
VN_OWN Val vn_t13477 = rt_retain(v_3655);
VN_OWN Val vn_t13478 = ({
VN_OWN Val vn_t13479 = rt_retain(v_3659);
rt_retain(rt_rec_get(vn_t13479, 87));
});
VN_OWN Val vn_t13480 = ({
VN_OWN Val vn_t13481 = rt_retain(g_ctor_44);
VN_OWN Val vn_t13482 = rt_retain(v_3659);
VN_OWN Val vn_t13483 = rt_str_new("", 0);
VN_OWN Val vn_t13484 = ({
VN_OWN Val vn_t13485 = rt_retain(g_ctor_0);
rt_array_new(vn_t13485);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13481, vn_t13482, vn_t13483, vn_t13484});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13477, vn_t13478, vn_t13480});
});
Val vn_ta_0 = rt_retain(v_3655);
Val vn_ta_1 = rt_retain(v_3656);
Val vn_ta_2 = ({
VN_OWN Val vn_t13486 = rt_retain(v_3657);
VN_OWN Val vn_t13487 = rt_int((int64_t)1LL);
rt_add(vn_t13486, vn_t13487);
});
Val vn_ta_3 = rt_retain(v_3658);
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
if (!vn_t13472) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_633_declareEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t13488 = rt_retain(args[0]);
VN_OWN Val vn_t13489 = rt_retain(args[1]);
VN_OWN Val vn_t13490 = rt_retain(args[2]);
VN_OWN Val vn_t13491 = rt_retain(args[3]);
VN_OWN Val vn_t13492 = rt_retain(args[4]);
int vn_t13493 = 0;
if (!vn_t13493) {
VN_OWN Val v_3661 = rt_retain(vn_t13488);
VN_OWN Val v_3662 = rt_retain(vn_t13489);
VN_OWN Val v_3663 = rt_retain(vn_t13490);
VN_OWN Val v_3664 = rt_retain(vn_t13491);
VN_OWN Val v_3665 = rt_retain(vn_t13492);
vn_t13493 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13494 = rt_retain(v_3664);
VN_OWN Val vn_t13495 = rt_retain(v_3665);
rt_retain(vn_bool(rt_ge(vn_t13494, vn_t13495)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13496 = ({
VN_OWN Val vn_t13498 = rt_retain(v_3663);
VN_OWN Val vn_t13499 = rt_retain(v_3664);
rt_array_get(vn_t13498, vn_t13499);
});
int vn_t13497 = 0;
if (!vn_t13497) {
if (rt_is_adt(vn_t13496) && rt_adt_tag(vn_t13496) == 115) {
Val vn_t13533 = rt_adt_field(vn_t13496, 0);
Val vn_t13534 = rt_adt_field(vn_t13496, 1);
Val vn_t13535 = rt_adt_field(vn_t13496, 2);
Val vn_t13536 = rt_adt_field(vn_t13496, 3);
Val vn_t13537 = rt_adt_field(vn_t13496, 4);
VN_OWN Val v_3666 = rt_retain(vn_t13533);
VN_OWN Val v_3667 = rt_retain(vn_t13534);
VN_OWN Val v_3668 = rt_retain(vn_t13536);
vn_t13497 = 1;
{
{ VN_OWN Val v_3669 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13500 = ({
VN_OWN Val vn_t13501 = rt_retain(v_3662);
rt_retain(rt_rec_get(vn_t13501, 75));
});
VN_OWN Val vn_t13502 = rt_retain(v_3666);
rt_retain(vn_bool(rt_map_has(vn_t13500, vn_t13502)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13503 = ({
VN_OWN Val vn_t13504 = ({
VN_OWN Val vn_t13506 = rt_str_new("duplicate effect operation '", 28);
VN_OWN Val vn_t13507 = rt_retain(v_3666);
rt_str_concat(vn_t13506, vn_t13507);
});
VN_OWN Val vn_t13505 = rt_str_new("'", 1);
rt_str_concat(vn_t13504, vn_t13505);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13503});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3670 = ({
VN_OWN Val vn_t13508 = get_4_gOps();
rt_array_length(vn_t13508);
});
{ VN_OWN Val v_3671 = ({
VN_OWN Val vn_t13509 = rt_retain(v_3670);
VN_OWN Val vn_t13510 = rt_retain(v_3666);
VN_OWN Val vn_t13511 = ({
VN_OWN Val vn_t13512 = rt_retain(v_3661);
rt_call_top(fn_634_declEffectName, 1, (Val[]){vn_t13512});
});
VN_OWN Val vn_t13513 = rt_retain(v_3667);
VN_OWN Val vn_t13514 = rt_retain(v_3668);
VN_OWN Val vn_t13515 = rt_retain(v_3661);
VN_OWN Val vn_t13516 = ({
VN_OWN Val vn_t13517 = rt_retain(g_ctor_0);
rt_array_new(vn_t13517);
});
rt_alloc_rec(7, (const uint32_t[]){154, 87, 98, 139, 140, 103, 76}, (const Val[]){vn_t13509, vn_t13510, vn_t13511, vn_t13513, vn_t13514, vn_t13515, vn_t13516});
});
{ VN_OWN Val v_3672 = ({
VN_OWN Val vn_t13518 = get_4_gOps();
VN_OWN Val vn_t13519 = rt_retain(v_3671);
(rt_array_push(vn_t13518, vn_t13519), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3673 = ({
VN_OWN Val vn_t13520 = ({
VN_OWN Val vn_t13521 = rt_retain(v_3662);
rt_retain(rt_rec_get(vn_t13521, 75));
});
VN_OWN Val vn_t13522 = rt_retain(v_3666);
VN_OWN Val vn_t13523 = rt_retain(v_3671);
(rt_map_set(vn_t13520, vn_t13522, vn_t13523), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3674 = ({
VN_OWN Val vn_t13524 = ({
VN_OWN Val vn_t13525 = rt_retain(g_ctor_0);
rt_call_top(fn_165_rScopeOps, 1, (Val[]){vn_t13525});
});
VN_OWN Val vn_t13526 = rt_retain(v_3666);
VN_OWN Val vn_t13527 = rt_retain(v_3671);
(rt_map_set(vn_t13524, vn_t13526, vn_t13527), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3675 = ({
VN_OWN Val vn_t13528 = ({
VN_OWN Val vn_t13529 = rt_retain(v_3661);
rt_retain(rt_rec_get(vn_t13529, 114));
});
VN_OWN Val vn_t13530 = rt_retain(v_3671);
(rt_array_push(vn_t13528, vn_t13530), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3661);
Val vn_ta_1 = rt_retain(v_3662);
Val vn_ta_2 = rt_retain(v_3663);
Val vn_ta_3 = ({
VN_OWN Val vn_t13531 = rt_retain(v_3664);
VN_OWN Val vn_t13532 = rt_int((int64_t)1LL);
rt_add(vn_t13531, vn_t13532);
});
Val vn_ta_4 = rt_retain(v_3665);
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
if (!vn_t13497) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13493) rt_match_fail();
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
Val fn_634_declEffectName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13538 = rt_retain(args[0]);
int vn_t13539 = 0;
if (!vn_t13539) {
VN_OWN Val v_3676 = rt_retain(vn_t13538);
vn_t13539 = 1;
{
vn_result = ({
VN_OWN Val vn_t13540 = rt_retain(v_3676);
rt_retain(rt_rec_get(vn_t13540, 113));
});
goto vn_loop_done;

}

}
if (!vn_t13539) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_635_sigExportMark(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13541 = rt_retain(args[0]);
VN_OWN Val vn_t13542 = rt_retain(args[1]);
VN_OWN Val vn_t13543 = rt_retain(args[2]);
int vn_t13544 = 0;
if (!vn_t13544) {
VN_OWN Val v_3677 = rt_retain(vn_t13541);
VN_OWN Val v_3678 = rt_retain(vn_t13542);
VN_OWN Val v_3679 = rt_retain(vn_t13543);
vn_t13544 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13545 = rt_retain(v_3677);
VN_OWN Val vn_t13546 = rt_retain(v_3678);
rt_retain(vn_bool(rt_map_has(vn_t13545, vn_t13546)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13547 = rt_retain(v_3679);
VN_OWN Val vn_t13548 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13547, vn_t13548)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t13549 = rt_retain(v_3677);
VN_OWN Val vn_t13550 = rt_retain(v_3678);
VN_OWN Val vn_t13551 = rt_int((int64_t)1LL);
(rt_map_set(vn_t13549, vn_t13550, vn_t13551), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

} else {
vn_result = ({
VN_OWN Val vn_t13552 = rt_retain(v_3677);
VN_OWN Val vn_t13553 = rt_retain(v_3678);
VN_OWN Val vn_t13554 = rt_retain(v_3679);
(rt_map_set(vn_t13552, vn_t13553, vn_t13554), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t13544) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_636_clauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13555 = rt_retain(args[0]);
VN_OWN Val vn_t13556 = rt_retain(args[1]);
VN_OWN Val vn_t13557 = rt_retain(args[2]);
int vn_t13558 = 0;
if (!vn_t13558) {
VN_OWN Val v_3680 = rt_retain(vn_t13555);
VN_OWN Val v_3681 = rt_retain(vn_t13556);
VN_OWN Val v_3682 = rt_retain(vn_t13557);
vn_t13558 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13559 = rt_retain(v_3680);
VN_OWN Val vn_t13560 = rt_retain(v_3682);
rt_retain(vn_bool(rt_map_has(vn_t13559, vn_t13560)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13561 = ({
VN_OWN Val vn_t13563 = rt_retain(v_3680);
VN_OWN Val vn_t13564 = rt_retain(v_3682);
VN_OWN Val vn_t13565 = rt_int((int64_t)0LL);
rt_map_get(vn_t13563, vn_t13564, vn_t13565);
});
VN_OWN Val vn_t13562 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13561, vn_t13562)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13566 = rt_retain(v_3681);
VN_OWN Val vn_t13567 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13568 = ({
VN_OWN Val vn_t13569 = rt_retain(v_3681);
rt_array_length(vn_t13569);
});
vn_result = rt_tail_make(fn_637_anyClauseExported, 3, (Val[]){vn_t13566, vn_t13567, vn_t13568});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t13558) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_637_anyClauseExported(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13570 = rt_retain(args[0]);
VN_OWN Val vn_t13571 = rt_retain(args[1]);
VN_OWN Val vn_t13572 = rt_retain(args[2]);
int vn_t13573 = 0;
if (!vn_t13573) {
VN_OWN Val v_3683 = rt_retain(vn_t13570);
VN_OWN Val v_3684 = rt_retain(vn_t13571);
VN_OWN Val v_3685 = rt_retain(vn_t13572);
vn_t13573 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13574 = rt_retain(v_3684);
VN_OWN Val vn_t13575 = rt_retain(v_3685);
rt_retain(vn_bool(rt_ge(vn_t13574, vn_t13575)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13576 = ({
VN_OWN Val vn_t13578 = ({
VN_OWN Val vn_t13579 = rt_retain(v_3683);
VN_OWN Val vn_t13580 = rt_retain(v_3684);
rt_array_get(vn_t13579, vn_t13580);
});
rt_call_top(fn_615_clauseExport, 1, (Val[]){vn_t13578});
});
VN_OWN Val vn_t13577 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13576, vn_t13577)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_3683);
Val vn_ta_1 = ({
VN_OWN Val vn_t13581 = rt_retain(v_3684);
VN_OWN Val vn_t13582 = rt_int((int64_t)1LL);
rt_add(vn_t13581, vn_t13582);
});
Val vn_ta_2 = rt_retain(v_3685);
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
if (!vn_t13573) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_638_resolveParentConstraint(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13583 = rt_retain(args[0]);
int vn_t13584 = 0;
if (!vn_t13584) {
VN_OWN Val v_3686 = rt_retain(vn_t13583);
vn_t13584 = 1;
{
{
VN_OWN Val vn_t13585 = rt_retain(v_3686);
int vn_t13586 = 0;
if (!vn_t13586) {
if (rt_is_adt(vn_t13585) && rt_adt_tag(vn_t13585) == 45) {
Val vn_t13588 = rt_adt_field(vn_t13585, 0);
Val vn_t13589 = rt_adt_field(vn_t13585, 1);
VN_OWN Val v_3687 = rt_retain(vn_t13588);
vn_t13586 = 1;
{
{
VN_OWN Val vn_t13587 = rt_retain(v_3687);
vn_result = rt_tail_make(fn_315_lookupClassInfo, 1, (Val[]){vn_t13587});
}
goto vn_loop_done;

}


}
}
if (!vn_t13586) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13584) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_639_declareClassDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13590 = rt_retain(args[0]);
VN_OWN Val vn_t13591 = rt_retain(args[1]);
int vn_t13592 = 0;
if (!vn_t13592) {
VN_OWN Val v_3688 = rt_retain(vn_t13590);
VN_OWN Val v_3689 = rt_retain(vn_t13591);
vn_t13592 = 1;
{
{
VN_OWN Val vn_t13593 = rt_retain(v_3689);
int vn_t13594 = 0;
if (!vn_t13594) {
if (rt_is_adt(vn_t13593) && rt_adt_tag(vn_t13593) == 125) {
Val vn_t13620 = rt_adt_field(vn_t13593, 0);
Val vn_t13621 = rt_adt_field(vn_t13593, 1);
Val vn_t13622 = rt_adt_field(vn_t13593, 2);
Val vn_t13623 = rt_adt_field(vn_t13593, 3);
Val vn_t13624 = rt_adt_field(vn_t13593, 4);
Val vn_t13625 = rt_adt_field(vn_t13593, 5);
VN_OWN Val v_3690 = rt_retain(vn_t13620);
VN_OWN Val v_3691 = rt_retain(vn_t13621);
VN_OWN Val v_3692 = rt_retain(vn_t13622);
VN_OWN Val v_3693 = rt_retain(vn_t13623);
VN_OWN Val v_3694 = rt_retain(vn_t13624);
vn_t13594 = 1;
{
{ VN_OWN Val v_3695 = ({
VN_OWN Val vn_t13595 = rt_retain(v_3691);
VN_OWN Val vn_t13596 = rt_int((int64_t)0LL);
rt_array_get(vn_t13595, vn_t13596);
});
{ VN_OWN Val v_3696 = ({
VN_OWN Val vn_t13597 = rt_retain(g_ctor_0);
rt_array_new(vn_t13597);
});
{ VN_OWN Val v_3697 = ({
VN_OWN Val vn_t13598 = rt_retain(v_3692);
VN_OWN Val vn_t13599 = rt_retain(v_3696);
VN_OWN Val vn_t13600 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13601 = ({
VN_OWN Val vn_t13602 = rt_retain(v_3692);
rt_array_length(vn_t13602);
});
rt_call_top(fn_640_resolveParentConstraintList, 4, (Val[]){vn_t13598, vn_t13599, vn_t13600, vn_t13601});
});
{ VN_OWN Val v_3698 = ({
VN_OWN Val vn_t13603 = rt_retain(v_3690);
VN_OWN Val vn_t13604 = rt_retain(v_3695);
VN_OWN Val vn_t13605 = ({
VN_OWN Val vn_t13606 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13606});
});
VN_OWN Val vn_t13607 = ({
VN_OWN Val vn_t13608 = rt_retain(g_ctor_0);
rt_array_new(vn_t13608);
});
VN_OWN Val vn_t13609 = rt_retain(v_3696);
rt_alloc_rec(5, (const uint32_t[]){35, 155, 156, 39, 36}, (const Val[]){vn_t13603, vn_t13604, vn_t13605, vn_t13607, vn_t13609});
});
{ VN_OWN Val v_3699 = ({
VN_OWN Val vn_c = rt_retain(v_3694);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3700 = ({
VN_OWN Val vn_t13610 = rt_retain(v_3698);
VN_OWN Val vn_t13611 = rt_retain(v_3688);
VN_OWN Val vn_t13612 = rt_retain(v_3693);
VN_OWN Val vn_t13613 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13614 = ({
VN_OWN Val vn_t13615 = rt_retain(v_3693);
rt_array_length(vn_t13615);
});
VN_OWN Val vn_t13616 = rt_retain(v_3699);
rt_call_top(fn_641_declareClassMethods, 6, (Val[]){vn_t13610, vn_t13611, vn_t13612, vn_t13613, vn_t13614, vn_t13616});
});
{ VN_OWN Val v_3701 = ({
VN_OWN Val vn_t13617 = get_10_gClasses();
VN_OWN Val vn_t13618 = rt_retain(v_3690);
VN_OWN Val vn_t13619 = rt_retain(v_3698);
(rt_map_set(vn_t13617, vn_t13618, vn_t13619), rt_retain(g_ctor_0));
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
if (!vn_t13594) {
vn_t13594 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13594) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13592) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_640_resolveParentConstraintList(Val *env, Val *args) {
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
VN_OWN Val vn_t13626 = rt_retain(args[0]);
VN_OWN Val vn_t13627 = rt_retain(args[1]);
VN_OWN Val vn_t13628 = rt_retain(args[2]);
VN_OWN Val vn_t13629 = rt_retain(args[3]);
int vn_t13630 = 0;
if (!vn_t13630) {
VN_OWN Val v_3702 = rt_retain(vn_t13626);
VN_OWN Val v_3703 = rt_retain(vn_t13627);
VN_OWN Val v_3704 = rt_retain(vn_t13628);
VN_OWN Val v_3705 = rt_retain(vn_t13629);
vn_t13630 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13631 = rt_retain(v_3704);
VN_OWN Val vn_t13632 = rt_retain(v_3705);
rt_retain(vn_bool(rt_ge(vn_t13631, vn_t13632)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3706 = ({
VN_OWN Val vn_t13633 = rt_retain(v_3703);
VN_OWN Val vn_t13634 = ({
VN_OWN Val vn_t13635 = ({
VN_OWN Val vn_t13636 = rt_retain(v_3702);
VN_OWN Val vn_t13637 = rt_retain(v_3704);
rt_array_get(vn_t13636, vn_t13637);
});
rt_call_top(fn_638_resolveParentConstraint, 1, (Val[]){vn_t13635});
});
(rt_array_push(vn_t13633, vn_t13634), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3702);
Val vn_ta_1 = rt_retain(v_3703);
Val vn_ta_2 = ({
VN_OWN Val vn_t13638 = rt_retain(v_3704);
VN_OWN Val vn_t13639 = rt_int((int64_t)1LL);
rt_add(vn_t13638, vn_t13639);
});
Val vn_ta_3 = rt_retain(v_3705);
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
if (!vn_t13630) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_641_declareClassMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t13640 = rt_retain(args[0]);
VN_OWN Val vn_t13641 = rt_retain(args[1]);
VN_OWN Val vn_t13642 = rt_retain(args[2]);
VN_OWN Val vn_t13643 = rt_retain(args[3]);
VN_OWN Val vn_t13644 = rt_retain(args[4]);
VN_OWN Val vn_t13645 = rt_retain(args[5]);
int vn_t13646 = 0;
if (!vn_t13646) {
VN_OWN Val v_3707 = rt_retain(vn_t13640);
VN_OWN Val v_3708 = rt_retain(vn_t13641);
VN_OWN Val v_3709 = rt_retain(vn_t13642);
VN_OWN Val v_3710 = rt_retain(vn_t13643);
VN_OWN Val v_3711 = rt_retain(vn_t13644);
VN_OWN Val v_3712 = rt_retain(vn_t13645);
vn_t13646 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13647 = rt_retain(v_3710);
VN_OWN Val vn_t13648 = rt_retain(v_3711);
rt_retain(vn_bool(rt_ge(vn_t13647, vn_t13648)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13649 = ({
VN_OWN Val vn_t13651 = rt_retain(v_3709);
VN_OWN Val vn_t13652 = rt_retain(v_3710);
rt_array_get(vn_t13651, vn_t13652);
});
int vn_t13650 = 0;
if (!vn_t13650) {
if (rt_is_adt(vn_t13649) && rt_adt_tag(vn_t13649) == 116) {
Val vn_t13697 = rt_adt_field(vn_t13649, 0);
Val vn_t13698 = rt_adt_field(vn_t13649, 1);
Val vn_t13699 = rt_adt_field(vn_t13649, 2);
Val vn_t13700 = rt_adt_field(vn_t13649, 3);
VN_OWN Val v_3713 = rt_retain(vn_t13697);
VN_OWN Val v_3714 = rt_retain(vn_t13698);
VN_OWN Val v_3715 = rt_retain(vn_t13699);
vn_t13650 = 1;
{
{ VN_OWN Val v_3716 = ({
VN_OWN Val vn_t13653 = rt_retain(v_3713);
VN_OWN Val vn_t13654 = rt_retain(v_3707);
VN_OWN Val vn_t13655 = rt_retain(v_3714);
VN_OWN Val vn_t13656 = rt_retain(v_3715);
VN_OWN Val vn_t13657 = ({
VN_OWN Val vn_t13658 = rt_retain(g_ctor_0);
rt_array_new(vn_t13658);
});
VN_OWN Val vn_t13659 = ({
VN_OWN Val vn_t13660 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13661 = rt_int((int64_t)1LL);
rt_sub(vn_t13660, vn_t13661);
});
rt_alloc_rec(6, (const uint32_t[]){40, 95, 157, 138, 94, 158}, (const Val[]){vn_t13653, vn_t13654, vn_t13655, vn_t13656, vn_t13657, vn_t13659});
});
{ VN_OWN Val v_3717 = ({
VN_OWN Val vn_t13662 = rt_retain(g_ctor_0);
rt_map_new(vn_t13662);
});
{ VN_OWN Val v_3718 = ({
VN_OWN Val vn_t13663 = rt_retain(g_ctor_0);
rt_call_top(fn_229_tyFreshVar, 1, (Val[]){vn_t13663});
});
{ VN_OWN Val v_3719 = ({
VN_OWN Val vn_t13664 = rt_retain(v_3717);
VN_OWN Val vn_t13665 = ({
VN_OWN Val vn_t13666 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t13666, 155));
});
VN_OWN Val vn_t13667 = rt_retain(v_3718);
(rt_map_set(vn_t13664, vn_t13665, vn_t13667), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3720 = ({
VN_OWN Val vn_t13668 = rt_retain(v_3714);
VN_OWN Val vn_t13669 = rt_retain(v_3717);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t13668, vn_t13669});
});
{ VN_OWN Val v_3721 = ({
VN_OWN Val vn_t13670 = rt_retain(v_3720);
rt_call_top(fn_334_tyGeneralize, 1, (Val[]){vn_t13670});
});
{ VN_OWN Val v_3722 = ({
VN_OWN Val vn_t13671 = rt_retain(v_3716);
VN_OWN Val vn_t13672 = rt_retain(v_3718);
VN_OWN Val vn_t13673 = rt_rec_set(vn_t13671, 158, vn_t13672);
rt_retain(vn_t13673);
});
{ VN_OWN Val v_3723 = ({
VN_OWN Val vn_t13674 = ({
VN_OWN Val vn_t13675 = rt_retain(v_3722);
rt_retain(rt_rec_get(vn_t13675, 94));
});
VN_OWN Val vn_t13676 = rt_retain(v_3721);
rt_call_top(fn_350_schemeBoxSet, 2, (Val[]){vn_t13674, vn_t13676});
});
{ VN_OWN Val v_3724 = ({
VN_OWN Val vn_t13677 = rt_retain(v_3722);
rt_call_top(fn_171_wrapMethod, 1, (Val[]){vn_t13677});
});
{ VN_OWN Val v_3725 = ({
VN_OWN Val vn_t13678 = ({
VN_OWN Val vn_t13679 = rt_retain(v_3707);
rt_retain(rt_rec_get(vn_t13679, 39));
});
VN_OWN Val vn_t13680 = rt_retain(v_3722);
(rt_array_push(vn_t13678, vn_t13680), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3726 = ({
VN_OWN Val vn_t13681 = ({
VN_OWN Val vn_t13682 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeV, 1, (Val[]){vn_t13682});
});
VN_OWN Val vn_t13683 = rt_retain(v_3713);
VN_OWN Val vn_t13684 = rt_retain(v_3724);
(rt_map_set(vn_t13681, vn_t13683, vn_t13684), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3727 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13685 = rt_retain(v_3712);
VN_OWN Val vn_t13686 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13685, vn_t13686)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13687 = rt_retain(v_3708);
VN_OWN Val vn_t13688 = rt_retain(v_3713);
VN_OWN Val vn_t13689 = ({
VN_OWN Val vn_t13690 = rt_retain(g_ctor_40);
VN_OWN Val vn_t13691 = rt_retain(v_3724);
VN_OWN Val vn_t13692 = rt_str_new("", 0);
VN_OWN Val vn_t13693 = ({
VN_OWN Val vn_t13694 = rt_retain(g_ctor_0);
rt_array_new(vn_t13694);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t13690, vn_t13691, vn_t13692, vn_t13693});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t13687, vn_t13688, vn_t13689});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3707);
Val vn_ta_1 = rt_retain(v_3708);
Val vn_ta_2 = rt_retain(v_3709);
Val vn_ta_3 = ({
VN_OWN Val vn_t13695 = rt_retain(v_3710);
VN_OWN Val vn_t13696 = rt_int((int64_t)1LL);
rt_add(vn_t13695, vn_t13696);
});
Val vn_ta_4 = rt_retain(v_3711);
Val vn_ta_5 = rt_retain(v_3712);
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
if (!vn_t13650) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13646) rt_match_fail();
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
Val fn_642_declareLocalClasses(Val *env, Val *args) {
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
VN_OWN Val vn_t13701 = rt_retain(args[0]);
VN_OWN Val vn_t13702 = rt_retain(args[1]);
VN_OWN Val vn_t13703 = rt_retain(args[2]);
VN_OWN Val vn_t13704 = rt_retain(args[3]);
int vn_t13705 = 0;
if (!vn_t13705) {
VN_OWN Val v_3728 = rt_retain(vn_t13701);
VN_OWN Val v_3729 = rt_retain(vn_t13702);
VN_OWN Val v_3730 = rt_retain(vn_t13703);
VN_OWN Val v_3731 = rt_retain(vn_t13704);
vn_t13705 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13706 = rt_retain(v_3730);
VN_OWN Val vn_t13707 = rt_retain(v_3731);
rt_retain(vn_bool(rt_ge(vn_t13706, vn_t13707)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3732 = ({
VN_OWN Val vn_t13708 = rt_retain(v_3729);
VN_OWN Val vn_t13709 = rt_retain(v_3730);
rt_array_get(vn_t13708, vn_t13709);
});
{ VN_OWN Val v_3733 = ({
VN_OWN Val vn_t13710 = rt_retain(v_3732);
Val vn_t13711 = 0;
int vn_t13712 = 0;
if (!vn_t13712) {
if (rt_is_adt(vn_t13710) && rt_adt_tag(vn_t13710) == 125) {
Val vn_t13715 = rt_adt_field(vn_t13710, 0);
Val vn_t13716 = rt_adt_field(vn_t13710, 1);
Val vn_t13717 = rt_adt_field(vn_t13710, 2);
Val vn_t13718 = rt_adt_field(vn_t13710, 3);
Val vn_t13719 = rt_adt_field(vn_t13710, 4);
Val vn_t13720 = rt_adt_field(vn_t13710, 5);
vn_t13712 = 1;
vn_t13711 = ({
VN_OWN Val vn_t13713 = rt_retain(v_3728);
VN_OWN Val vn_t13714 = rt_retain(v_3732);
rt_call_top(fn_639_declareClassDecl, 2, (Val[]){vn_t13713, vn_t13714});
});


}
}
if (!vn_t13712) {
vn_t13712 = 1;
vn_t13711 = rt_int((int64_t)0LL);

}
if (!vn_t13712) rt_match_fail();
vn_t13711;
});
Val vn_ta_0 = rt_retain(v_3728);
Val vn_ta_1 = rt_retain(v_3729);
Val vn_ta_2 = ({
VN_OWN Val vn_t13721 = rt_retain(v_3730);
VN_OWN Val vn_t13722 = rt_int((int64_t)1LL);
rt_add(vn_t13721, vn_t13722);
});
Val vn_ta_3 = rt_retain(v_3731);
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
if (!vn_t13705) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_643_instanceMethodMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13723 = rt_retain(args[0]);
VN_OWN Val vn_t13724 = rt_retain(args[1]);
int vn_t13725 = 0;
if (!vn_t13725) {
VN_OWN Val v_3734 = rt_retain(vn_t13723);
VN_OWN Val v_3735 = rt_retain(vn_t13724);
vn_t13725 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13726 = rt_retain(v_3734);
VN_OWN Val vn_t13727 = rt_retain(v_3735);
rt_retain(vn_bool(rt_eq(vn_t13726, vn_t13727)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13728 = rt_retain(v_3735);
VN_OWN Val vn_t13729 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13728, vn_t13729)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13730 = rt_retain(v_3734);
VN_OWN Val vn_t13731 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13730, vn_t13731)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13732 = rt_retain(v_3735);
VN_OWN Val vn_t13733 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t13732, vn_t13733)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13734 = rt_retain(v_3734);
VN_OWN Val vn_t13735 = rt_str_new("eq", 2);
rt_retain(vn_bool(rt_eq(vn_t13734, vn_t13735)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13736 = rt_retain(v_3735);
VN_OWN Val vn_t13737 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13736, vn_t13737)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13738 = rt_retain(v_3734);
VN_OWN Val vn_t13739 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13738, vn_t13739)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t13740 = rt_retain(v_3735);
VN_OWN Val vn_t13741 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t13740, vn_t13741)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t13742 = rt_retain(v_3734);
VN_OWN Val vn_t13743 = rt_str_new("/=", 2);
rt_retain(vn_bool(rt_eq(vn_t13742, vn_t13743)));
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
if (!vn_t13725) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_644_filterInstanceClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t13744 = rt_retain(args[0]);
VN_OWN Val vn_t13745 = rt_retain(args[1]);
VN_OWN Val vn_t13746 = rt_retain(args[2]);
VN_OWN Val vn_t13747 = rt_retain(args[3]);
VN_OWN Val vn_t13748 = rt_retain(args[4]);
int vn_t13749 = 0;
if (!vn_t13749) {
VN_OWN Val v_3736 = rt_retain(vn_t13744);
VN_OWN Val v_3737 = rt_retain(vn_t13745);
VN_OWN Val v_3738 = rt_retain(vn_t13746);
VN_OWN Val v_3739 = rt_retain(vn_t13747);
VN_OWN Val v_3740 = rt_retain(vn_t13748);
vn_t13749 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13750 = rt_retain(v_3738);
VN_OWN Val vn_t13751 = rt_retain(v_3739);
rt_retain(vn_bool(rt_ge(vn_t13750, vn_t13751)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t13752 = ({
VN_OWN Val vn_t13754 = rt_retain(v_3736);
VN_OWN Val vn_t13755 = rt_retain(v_3738);
rt_array_get(vn_t13754, vn_t13755);
});
int vn_t13753 = 0;
if (!vn_t13753) {
if (rt_is_adt(vn_t13752) && rt_adt_tag(vn_t13752) == 117) {
Val vn_t13769 = rt_adt_field(vn_t13752, 0);
Val vn_t13770 = rt_adt_field(vn_t13752, 1);
Val vn_t13771 = rt_adt_field(vn_t13752, 2);
Val vn_t13772 = rt_adt_field(vn_t13752, 3);
VN_OWN Val v_3741 = rt_retain(vn_t13769);
VN_OWN Val v_3742 = rt_retain(vn_t13770);
VN_OWN Val v_3743 = rt_retain(vn_t13771);
VN_OWN Val v_3744 = rt_retain(vn_t13772);
vn_t13753 = 1;
{
{ VN_OWN Val v_3745 = ({
VN_OWN Val vn_t13756 = rt_retain(v_3741);
VN_OWN Val vn_t13757 = rt_retain(v_3737);
rt_call_top(fn_643_instanceMethodMatch, 2, (Val[]){vn_t13756, vn_t13757});
});
{ VN_OWN Val v_3746 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13758 = rt_retain(v_3745);
VN_OWN Val vn_t13759 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13758, vn_t13759)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13760 = rt_retain(v_3740);
VN_OWN Val vn_t13761 = ({
VN_OWN Val vn_t13762 = rt_retain(v_3737);
VN_OWN Val vn_t13763 = rt_retain(v_3742);
VN_OWN Val vn_t13764 = rt_retain(v_3743);
VN_OWN Val vn_t13765 = rt_retain(g_ctor_1);
VN_OWN Val vn_t13766 = rt_retain(v_3744);
rt_alloc_adt(122, 5, (Val[]){vn_t13762, vn_t13763, vn_t13764, vn_t13765, vn_t13766});
});
(rt_array_push(vn_t13760, vn_t13761), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3736);
Val vn_ta_1 = rt_retain(v_3737);
Val vn_ta_2 = ({
VN_OWN Val vn_t13767 = rt_retain(v_3738);
VN_OWN Val vn_t13768 = rt_int((int64_t)1LL);
rt_add(vn_t13767, vn_t13768);
});
Val vn_ta_3 = rt_retain(v_3739);
Val vn_ta_4 = rt_retain(v_3740);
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
if (!vn_t13753) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t13749) rt_match_fail();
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
Val fn_645_createInstanceMethod(Val *env, Val *args) {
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
VN_OWN Val vn_t13773 = rt_retain(args[0]);
VN_OWN Val vn_t13774 = rt_retain(args[1]);
VN_OWN Val vn_t13775 = rt_retain(args[2]);
VN_OWN Val vn_t13776 = rt_retain(args[3]);
VN_OWN Val vn_t13777 = rt_retain(args[4]);
VN_OWN Val vn_t13778 = rt_retain(args[5]);
int vn_t13779 = 0;
if (!vn_t13779) {
VN_OWN Val v_3747 = rt_retain(vn_t13773);
VN_OWN Val v_3748 = rt_retain(vn_t13774);
VN_OWN Val v_3749 = rt_retain(vn_t13775);
VN_OWN Val v_3750 = rt_retain(vn_t13776);
VN_OWN Val v_3751 = rt_retain(vn_t13777);
VN_OWN Val v_3752 = rt_retain(vn_t13778);
vn_t13779 = 1;
{
{ VN_OWN Val v_3753 = ({
VN_OWN Val vn_t13780 = rt_retain(g_ctor_0);
rt_array_new(vn_t13780);
});
{ VN_OWN Val v_3754 = ({
VN_OWN Val vn_t13781 = rt_retain(v_3752);
VN_OWN Val vn_t13782 = ({
VN_OWN Val vn_t13783 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13783, 40));
});
VN_OWN Val vn_t13784 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13785 = ({
VN_OWN Val vn_t13786 = rt_retain(v_3752);
rt_array_length(vn_t13786);
});
VN_OWN Val vn_t13787 = rt_retain(v_3753);
rt_call_top(fn_644_filterInstanceClauses, 5, (Val[]){vn_t13781, vn_t13782, vn_t13784, vn_t13785, vn_t13787});
});
{ VN_OWN Val v_3755 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13788 = ({
VN_OWN Val vn_t13790 = rt_retain(v_3753);
rt_array_length(vn_t13790);
});
VN_OWN Val vn_t13789 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t13788, vn_t13789)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13791 = ({
VN_OWN Val vn_t13792 = ({
VN_OWN Val vn_t13794 = ({
VN_OWN Val vn_t13796 = ({
VN_OWN Val vn_t13798 = rt_str_new("instance for class '", 20);
VN_OWN Val vn_t13799 = ({
VN_OWN Val vn_t13800 = rt_retain(v_3748);
rt_retain(rt_rec_get(vn_t13800, 35));
});
rt_str_concat(vn_t13798, vn_t13799);
});
VN_OWN Val vn_t13797 = rt_str_new("' is missing method '", 21);
rt_str_concat(vn_t13796, vn_t13797);
});
VN_OWN Val vn_t13795 = ({
VN_OWN Val vn_t13801 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13801, 40));
});
rt_str_concat(vn_t13794, vn_t13795);
});
VN_OWN Val vn_t13793 = rt_str_new("'", 1);
rt_str_concat(vn_t13792, vn_t13793);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13791});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3756 = ({
VN_OWN Val vn_t13802 = ({
VN_OWN Val vn_t13803 = ({
VN_OWN Val vn_t13804 = rt_retain(v_3753);
VN_OWN Val vn_t13805 = rt_int((int64_t)0LL);
rt_array_get(vn_t13804, vn_t13805);
});
rt_call_top(fn_613_clausePats, 1, (Val[]){vn_t13803});
});
rt_array_length(vn_t13802);
});
{ VN_OWN Val v_3757 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13806 = rt_retain(v_3756);
VN_OWN Val vn_t13807 = ({
VN_OWN Val vn_t13808 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13808, 138));
});
rt_retain(vn_bool(rt_ne(vn_t13806, vn_t13807)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13809 = ({
VN_OWN Val vn_t13810 = ({
VN_OWN Val vn_t13812 = ({
VN_OWN Val vn_t13814 = ({
VN_OWN Val vn_t13816 = ({
VN_OWN Val vn_t13818 = rt_str_new("instance method '", 17);
VN_OWN Val vn_t13819 = ({
VN_OWN Val vn_t13820 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13820, 40));
});
rt_str_concat(vn_t13818, vn_t13819);
});
VN_OWN Val vn_t13817 = rt_str_new("' has arity ", 12);
rt_str_concat(vn_t13816, vn_t13817);
});
VN_OWN Val vn_t13815 = ({
VN_OWN Val vn_t13821 = rt_retain(v_3756);
rt_str_from_int(vn_t13821);
});
rt_str_concat(vn_t13814, vn_t13815);
});
VN_OWN Val vn_t13813 = rt_str_new(", expected ", 11);
rt_str_concat(vn_t13812, vn_t13813);
});
VN_OWN Val vn_t13811 = ({
VN_OWN Val vn_t13822 = ({
VN_OWN Val vn_t13823 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13823, 138));
});
rt_str_from_int(vn_t13822);
});
rt_str_concat(vn_t13810, vn_t13811);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13809});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3758 = ({
VN_OWN Val vn_t13824 = rt_retain(v_3753);
VN_OWN Val vn_t13825 = ({
VN_OWN Val vn_t13826 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13826, 40));
});
VN_OWN Val vn_t13827 = rt_retain(v_3756);
VN_OWN Val vn_t13828 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13829 = ({
VN_OWN Val vn_t13830 = rt_retain(v_3753);
rt_array_length(vn_t13830);
});
rt_call_top(fn_646_checkInstanceClauseArity, 5, (Val[]){vn_t13824, vn_t13825, vn_t13827, vn_t13828, vn_t13829});
});
{ VN_OWN Val v_3759 = ({
VN_OWN Val vn_t13831 = ({
VN_OWN Val vn_t13832 = ({
VN_OWN Val vn_t13834 = ({
VN_OWN Val vn_t13836 = ({
VN_OWN Val vn_t13838 = ({
VN_OWN Val vn_t13840 = rt_str_new("$inst_", 6);
VN_OWN Val vn_t13841 = ({
VN_OWN Val vn_t13842 = rt_retain(v_3748);
rt_retain(rt_rec_get(vn_t13842, 35));
});
rt_str_concat(vn_t13840, vn_t13841);
});
VN_OWN Val vn_t13839 = rt_str_new("_", 1);
rt_str_concat(vn_t13838, vn_t13839);
});
VN_OWN Val vn_t13837 = ({
VN_OWN Val vn_t13843 = ({
VN_OWN Val vn_t13844 = rt_retain(v_3750);
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t13844});
});
rt_call_top(fn_128_sanitizeC, 1, (Val[]){vn_t13843});
});
rt_str_concat(vn_t13836, vn_t13837);
});
VN_OWN Val vn_t13835 = rt_str_new("_", 1);
rt_str_concat(vn_t13834, vn_t13835);
});
VN_OWN Val vn_t13833 = ({
VN_OWN Val vn_t13845 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13845, 40));
});
rt_str_concat(vn_t13832, vn_t13833);
});
VN_OWN Val vn_t13846 = ({
VN_OWN Val vn_t13847 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t13847});
});
VN_OWN Val vn_t13848 = rt_retain(v_3756);
VN_OWN Val vn_t13849 = ({
VN_OWN Val vn_t13850 = rt_retain(g_ctor_0);
rt_call_top(fn_144_freshFnId, 1, (Val[]){vn_t13850});
});
rt_call_top(fn_610_makeFuncInfo, 4, (Val[]){vn_t13831, vn_t13846, vn_t13848, vn_t13849});
});
{ VN_OWN Val v_3760 = ({
VN_OWN Val vn_t13851 = rt_retain(v_3759);
VN_OWN Val vn_t13852 = rt_int((int64_t)1LL);
VN_OWN Val vn_t13853 = rt_rec_set(vn_t13851, 121, vn_t13852);
rt_retain(vn_t13853);
});
{ VN_OWN Val v_3761 = ({
VN_OWN Val vn_t13854 = rt_retain(g_ctor_0);
rt_map_new(vn_t13854);
});
{ VN_OWN Val v_3762 = ({
VN_OWN Val vn_t13855 = rt_retain(v_3761);
VN_OWN Val vn_t13856 = ({
VN_OWN Val vn_t13857 = rt_retain(v_3748);
rt_retain(rt_rec_get(vn_t13857, 155));
});
VN_OWN Val vn_t13858 = rt_retain(v_3750);
(rt_map_set(vn_t13855, vn_t13856, vn_t13858), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3763 = ({
VN_OWN Val vn_t13859 = ({
VN_OWN Val vn_t13860 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13860, 157));
});
VN_OWN Val vn_t13861 = rt_retain(v_3761);
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t13859, vn_t13861});
});
{ VN_OWN Val v_3764 = ({
VN_OWN Val vn_t13862 = rt_retain(v_3763);
rt_call_top(fn_334_tyGeneralize, 1, (Val[]){vn_t13862});
});
{ VN_OWN Val v_3765 = ({
VN_OWN Val vn_t13863 = ({
VN_OWN Val vn_t13864 = rt_retain(v_3760);
rt_retain(rt_rec_get(vn_t13864, 80));
});
VN_OWN Val vn_t13865 = rt_retain(v_3764);
rt_call_top(fn_350_schemeBoxSet, 2, (Val[]){vn_t13863, vn_t13865});
});
{ VN_OWN Val v_3766 = ({
VN_OWN Val vn_t13866 = rt_retain(v_3760);
rt_call_top(fn_169_wrapFunc, 1, (Val[]){vn_t13866});
});
{ VN_OWN Val v_3767 = ({
VN_OWN Val vn_t13867 = ({
VN_OWN Val vn_t13868 = rt_retain(v_3749);
rt_retain(rt_rec_get(vn_t13868, 96));
});
VN_OWN Val vn_t13869 = ({
VN_OWN Val vn_t13870 = rt_retain(v_3751);
rt_retain(rt_rec_get(vn_t13870, 40));
});
VN_OWN Val vn_t13871 = rt_retain(v_3766);
(rt_map_set(vn_t13867, vn_t13869, vn_t13871), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3768 = ({
VN_OWN Val vn_t13872 = get_5_gFuncs();
VN_OWN Val vn_t13873 = rt_retain(v_3760);
(rt_array_push(vn_t13872, vn_t13873), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3769 = ({
VN_OWN Val vn_t13874 = ({
VN_OWN Val vn_t13875 = rt_retain(v_3747);
rt_retain(rt_rec_get(vn_t13875, 120));
});
VN_OWN Val vn_t13876 = ({
VN_OWN Val vn_t13877 = rt_retain(v_3760);
rt_retain(rt_rec_get(vn_t13877, 128));
});
VN_OWN Val vn_t13878 = rt_retain(v_3766);
(rt_map_set(vn_t13874, vn_t13876, vn_t13878), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3770 = ({
VN_OWN Val vn_t13879 = rt_retain(v_3760);
VN_OWN Val vn_t13880 = rt_retain(v_3753);
VN_OWN Val vn_t13881 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13882 = ({
VN_OWN Val vn_t13883 = rt_retain(v_3753);
rt_array_length(vn_t13883);
});
rt_call_top(fn_667_resolveFuncClauses, 4, (Val[]){vn_t13879, vn_t13880, vn_t13881, vn_t13882});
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
if (!vn_t13779) rt_match_fail();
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
Val fn_646_checkInstanceClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t13884 = rt_retain(args[0]);
VN_OWN Val vn_t13885 = rt_retain(args[1]);
VN_OWN Val vn_t13886 = rt_retain(args[2]);
VN_OWN Val vn_t13887 = rt_retain(args[3]);
VN_OWN Val vn_t13888 = rt_retain(args[4]);
int vn_t13889 = 0;
if (!vn_t13889) {
VN_OWN Val v_3771 = rt_retain(vn_t13884);
VN_OWN Val v_3772 = rt_retain(vn_t13885);
VN_OWN Val v_3773 = rt_retain(vn_t13886);
VN_OWN Val v_3774 = rt_retain(vn_t13887);
VN_OWN Val v_3775 = rt_retain(vn_t13888);
vn_t13889 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13890 = rt_retain(v_3774);
VN_OWN Val vn_t13891 = rt_retain(v_3775);
rt_retain(vn_bool(rt_ge(vn_t13890, vn_t13891)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3776 = ({
VN_OWN Val vn_t13892 = rt_retain(v_3771);
VN_OWN Val vn_t13893 = rt_retain(v_3774);
rt_array_get(vn_t13892, vn_t13893);
});
{ VN_OWN Val v_3777 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13894 = ({
VN_OWN Val vn_t13896 = ({
VN_OWN Val vn_t13897 = rt_retain(v_3776);
rt_call_top(fn_613_clausePats, 1, (Val[]){vn_t13897});
});
rt_array_length(vn_t13896);
});
VN_OWN Val vn_t13895 = rt_retain(v_3773);
rt_retain(vn_bool(rt_ne(vn_t13894, vn_t13895)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13898 = ({
VN_OWN Val vn_t13899 = ({
VN_OWN Val vn_t13901 = rt_str_new("clauses of instance method '", 28);
VN_OWN Val vn_t13902 = rt_retain(v_3772);
rt_str_concat(vn_t13901, vn_t13902);
});
VN_OWN Val vn_t13900 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t13899, vn_t13900);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13898});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3771);
Val vn_ta_1 = rt_retain(v_3772);
Val vn_ta_2 = rt_retain(v_3773);
Val vn_ta_3 = ({
VN_OWN Val vn_t13903 = rt_retain(v_3774);
VN_OWN Val vn_t13904 = rt_int((int64_t)1LL);
rt_add(vn_t13903, vn_t13904);
});
Val vn_ta_4 = rt_retain(v_3775);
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
if (!vn_t13889) rt_match_fail();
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
Val fn_647_createInstanceMethods(Val *env, Val *args) {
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
VN_OWN Val vn_t13905 = rt_retain(args[0]);
VN_OWN Val vn_t13906 = rt_retain(args[1]);
VN_OWN Val vn_t13907 = rt_retain(args[2]);
VN_OWN Val vn_t13908 = rt_retain(args[3]);
VN_OWN Val vn_t13909 = rt_retain(args[4]);
VN_OWN Val vn_t13910 = rt_retain(args[5]);
VN_OWN Val vn_t13911 = rt_retain(args[6]);
int vn_t13912 = 0;
if (!vn_t13912) {
VN_OWN Val v_3778 = rt_retain(vn_t13905);
VN_OWN Val v_3779 = rt_retain(vn_t13906);
VN_OWN Val v_3780 = rt_retain(vn_t13907);
VN_OWN Val v_3781 = rt_retain(vn_t13908);
VN_OWN Val v_3782 = rt_retain(vn_t13909);
VN_OWN Val v_3783 = rt_retain(vn_t13910);
VN_OWN Val v_3784 = rt_retain(vn_t13911);
vn_t13912 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t13913 = rt_retain(v_3783);
VN_OWN Val vn_t13914 = rt_retain(v_3784);
rt_retain(vn_bool(rt_ge(vn_t13913, vn_t13914)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3785 = ({
VN_OWN Val vn_t13915 = rt_retain(v_3778);
VN_OWN Val vn_t13916 = rt_retain(v_3779);
VN_OWN Val vn_t13917 = rt_retain(v_3780);
VN_OWN Val vn_t13918 = rt_retain(v_3781);
VN_OWN Val vn_t13919 = ({
VN_OWN Val vn_t13920 = ({
VN_OWN Val vn_t13921 = rt_retain(v_3779);
rt_retain(rt_rec_get(vn_t13921, 39));
});
VN_OWN Val vn_t13922 = rt_retain(v_3783);
rt_array_get(vn_t13920, vn_t13922);
});
VN_OWN Val vn_t13923 = rt_retain(v_3782);
rt_call_top(fn_645_createInstanceMethod, 6, (Val[]){vn_t13915, vn_t13916, vn_t13917, vn_t13918, vn_t13919, vn_t13923});
});
Val vn_ta_0 = rt_retain(v_3778);
Val vn_ta_1 = rt_retain(v_3779);
Val vn_ta_2 = rt_retain(v_3780);
Val vn_ta_3 = rt_retain(v_3781);
Val vn_ta_4 = rt_retain(v_3782);
Val vn_ta_5 = ({
VN_OWN Val vn_t13924 = rt_retain(v_3783);
VN_OWN Val vn_t13925 = rt_int((int64_t)1LL);
rt_add(vn_t13924, vn_t13925);
});
Val vn_ta_6 = rt_retain(v_3784);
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
if (!vn_t13912) rt_match_fail();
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
Val fn_648_createInstanceFromEntries(Val *env, Val *args) {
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
VN_OWN Val vn_t13926 = rt_retain(args[0]);
VN_OWN Val vn_t13927 = rt_retain(args[1]);
VN_OWN Val vn_t13928 = rt_retain(args[2]);
VN_OWN Val vn_t13929 = rt_retain(args[3]);
int vn_t13930 = 0;
if (!vn_t13930) {
VN_OWN Val v_3786 = rt_retain(vn_t13926);
VN_OWN Val v_3787 = rt_retain(vn_t13927);
VN_OWN Val v_3788 = rt_retain(vn_t13928);
VN_OWN Val v_3789 = rt_retain(vn_t13929);
vn_t13930 = 1;
{
{ VN_OWN Val v_3790 = ({
VN_OWN Val vn_t13931 = ({
VN_OWN Val vn_t13933 = ({
VN_OWN Val vn_t13935 = rt_retain(v_3787);
rt_retain(rt_rec_get(vn_t13935, 35));
});
VN_OWN Val vn_t13934 = rt_str_new("|", 1);
rt_str_concat(vn_t13933, vn_t13934);
});
VN_OWN Val vn_t13932 = ({
VN_OWN Val vn_t13936 = rt_retain(v_3788);
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t13936});
});
rt_str_concat(vn_t13931, vn_t13932);
});
{ VN_OWN Val v_3791 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13937 = ({
VN_OWN Val vn_t13939 = rt_retain(v_3790);
VN_OWN Val vn_t13940 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t13939, vn_t13940});
});
VN_OWN Val vn_t13938 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t13937, vn_t13938)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13941 = ({
VN_OWN Val vn_t13942 = ({
VN_OWN Val vn_t13944 = ({
VN_OWN Val vn_t13946 = rt_str_new("instance head for class '", 25);
VN_OWN Val vn_t13947 = ({
VN_OWN Val vn_t13948 = rt_retain(v_3787);
rt_retain(rt_rec_get(vn_t13948, 35));
});
rt_str_concat(vn_t13946, vn_t13947);
});
VN_OWN Val vn_t13945 = rt_str_new("' must be a concrete type, got ", 31);
rt_str_concat(vn_t13944, vn_t13945);
});
VN_OWN Val vn_t13943 = ({
VN_OWN Val vn_t13949 = rt_retain(v_3788);
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t13949});
});
rt_str_concat(vn_t13942, vn_t13943);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13941});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3792 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t13950 = get_11_gInstances();
VN_OWN Val vn_t13951 = rt_retain(v_3790);
rt_retain(vn_bool(rt_map_has(vn_t13950, vn_t13951)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t13952 = ({
VN_OWN Val vn_t13953 = ({
VN_OWN Val vn_t13955 = ({
VN_OWN Val vn_t13957 = ({
VN_OWN Val vn_t13959 = rt_str_new("duplicate instance for class '", 30);
VN_OWN Val vn_t13960 = ({
VN_OWN Val vn_t13961 = rt_retain(v_3787);
rt_retain(rt_rec_get(vn_t13961, 35));
});
rt_str_concat(vn_t13959, vn_t13960);
});
VN_OWN Val vn_t13958 = rt_str_new("' and type '", 12);
rt_str_concat(vn_t13957, vn_t13958);
});
VN_OWN Val vn_t13956 = ({
VN_OWN Val vn_t13962 = rt_retain(v_3788);
rt_call_top(fn_316_typeKeyOf, 1, (Val[]){vn_t13962});
});
rt_str_concat(vn_t13955, vn_t13956);
});
VN_OWN Val vn_t13954 = rt_str_new("'", 1);
rt_str_concat(vn_t13953, vn_t13954);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t13952});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3793 = ({
VN_OWN Val vn_t13963 = rt_retain(v_3787);
VN_OWN Val vn_t13964 = rt_retain(v_3790);
VN_OWN Val vn_t13965 = ({
VN_OWN Val vn_t13966 = rt_retain(g_ctor_0);
rt_map_new(vn_t13966);
});
VN_OWN Val vn_t13967 = rt_retain(v_3788);
rt_alloc_rec(4, (const uint32_t[]){159, 160, 96, 161}, (const Val[]){vn_t13963, vn_t13964, vn_t13965, vn_t13967});
});
{ VN_OWN Val v_3794 = ({
VN_OWN Val vn_t13968 = rt_retain(v_3786);
VN_OWN Val vn_t13969 = rt_retain(v_3787);
VN_OWN Val vn_t13970 = rt_retain(v_3793);
VN_OWN Val vn_t13971 = rt_retain(v_3788);
VN_OWN Val vn_t13972 = rt_retain(v_3789);
VN_OWN Val vn_t13973 = rt_int((int64_t)0LL);
VN_OWN Val vn_t13974 = ({
VN_OWN Val vn_t13975 = ({
VN_OWN Val vn_t13976 = rt_retain(v_3787);
rt_retain(rt_rec_get(vn_t13976, 39));
});
rt_array_length(vn_t13975);
});
rt_call_top(fn_647_createInstanceMethods, 7, (Val[]){vn_t13968, vn_t13969, vn_t13970, vn_t13971, vn_t13972, vn_t13973, vn_t13974});
});
vn_result = ({
VN_OWN Val vn_t13977 = get_11_gInstances();
VN_OWN Val vn_t13978 = rt_retain(v_3790);
VN_OWN Val vn_t13979 = rt_retain(v_3793);
(rt_map_set(vn_t13977, vn_t13978, vn_t13979), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t13930) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_649_createInstanceDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t13980 = rt_retain(args[0]);
VN_OWN Val vn_t13981 = rt_retain(args[1]);
int vn_t13982 = 0;
if (!vn_t13982) {
VN_OWN Val v_3795 = rt_retain(vn_t13980);
VN_OWN Val v_3796 = rt_retain(vn_t13981);
vn_t13982 = 1;
{
{
VN_OWN Val vn_t13983 = rt_retain(v_3796);
int vn_t13984 = 0;
if (!vn_t13984) {
if (rt_is_adt(vn_t13983) && rt_adt_tag(vn_t13983) == 126) {
Val vn_t13993 = rt_adt_field(vn_t13983, 0);
Val vn_t13994 = rt_adt_field(vn_t13983, 1);
Val vn_t13995 = rt_adt_field(vn_t13983, 2);
Val vn_t13996 = rt_adt_field(vn_t13983, 3);
Val vn_t13997 = rt_adt_field(vn_t13983, 4);
VN_OWN Val v_3797 = rt_retain(vn_t13993);
VN_OWN Val v_3798 = rt_retain(vn_t13994);
VN_OWN Val v_3799 = rt_retain(vn_t13995);
vn_t13984 = 1;
{
{ VN_OWN Val v_3800 = ({
VN_OWN Val vn_t13985 = rt_retain(v_3797);
rt_call_top(fn_315_lookupClassInfo, 1, (Val[]){vn_t13985});
});
{ VN_OWN Val v_3801 = ({
VN_OWN Val vn_t13986 = rt_retain(v_3798);
VN_OWN Val vn_t13987 = ({
VN_OWN Val vn_t13988 = rt_retain(g_ctor_0);
rt_map_new(vn_t13988);
});
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t13986, vn_t13987});
});
{
VN_OWN Val vn_t13989 = rt_retain(v_3795);
VN_OWN Val vn_t13990 = rt_retain(v_3800);
VN_OWN Val vn_t13991 = rt_retain(v_3801);
VN_OWN Val vn_t13992 = rt_retain(v_3799);
vn_result = rt_tail_make(fn_648_createInstanceFromEntries, 4, (Val[]){vn_t13989, vn_t13990, vn_t13991, vn_t13992});
}
goto vn_loop_done;

}

}

}


}
}
if (!vn_t13984) {
vn_t13984 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t13984) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t13982) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_650_createDerivingList(Val *env, Val *args) {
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
VN_OWN Val vn_t13998 = rt_retain(args[0]);
VN_OWN Val vn_t13999 = rt_retain(args[1]);
VN_OWN Val vn_t14000 = rt_retain(args[2]);
VN_OWN Val vn_t14001 = rt_retain(args[3]);
VN_OWN Val vn_t14002 = rt_retain(args[4]);
VN_OWN Val vn_t14003 = rt_retain(args[5]);
int vn_t14004 = 0;
if (!vn_t14004) {
VN_OWN Val v_3802 = rt_retain(vn_t13998);
VN_OWN Val v_3803 = rt_retain(vn_t13999);
VN_OWN Val v_3804 = rt_retain(vn_t14000);
VN_OWN Val v_3805 = rt_retain(vn_t14001);
VN_OWN Val v_3806 = rt_retain(vn_t14002);
VN_OWN Val v_3807 = rt_retain(vn_t14003);
vn_t14004 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14005 = rt_retain(v_3806);
VN_OWN Val vn_t14006 = rt_retain(v_3807);
rt_retain(vn_bool(rt_ge(vn_t14005, vn_t14006)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3808 = ({
VN_OWN Val vn_t14007 = rt_retain(v_3805);
VN_OWN Val vn_t14008 = rt_retain(v_3806);
rt_array_get(vn_t14007, vn_t14008);
});
{ VN_OWN Val v_3809 = ({
VN_OWN Val vn_t14009 = rt_retain(v_3808);
rt_call_top(fn_315_lookupClassInfo, 1, (Val[]){vn_t14009});
});
{ VN_OWN Val v_3810 = ({
VN_OWN Val vn_t14010 = rt_retain(g_ctor_0);
rt_array_new(vn_t14010);
});
{ VN_OWN Val v_3811 = ({
VN_OWN Val vn_t14011 = rt_str_new("x", 1);
rt_alloc_adt(59, 1, (Val[]){vn_t14011});
});
{ VN_OWN Val v_3812 = ({
VN_OWN Val vn_t14012 = rt_str_new("y", 1);
rt_alloc_adt(59, 1, (Val[]){vn_t14012});
});
{ VN_OWN Val v_3813 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14013 = rt_retain(v_3808);
VN_OWN Val vn_t14014 = rt_str_new("Eq", 2);
rt_retain(vn_bool(rt_eq(vn_t14013, vn_t14014)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3814 = ({
VN_OWN Val vn_t14015 = rt_str_new("==", 2);
VN_OWN Val vn_t14016 = ({
VN_OWN Val vn_t14017 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14017});
});
VN_OWN Val vn_t14018 = ({
VN_OWN Val vn_t14019 = rt_str_new("y", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14019});
});
rt_alloc_adt(96, 3, (Val[]){vn_t14015, vn_t14016, vn_t14018});
});
({
VN_OWN Val v_3815 = ({
VN_OWN Val vn_t14020 = rt_str_new("!=", 2);
VN_OWN Val vn_t14021 = ({
VN_OWN Val vn_t14022 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14022});
});
VN_OWN Val vn_t14023 = ({
VN_OWN Val vn_t14024 = rt_str_new("y", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14024});
});
rt_alloc_adt(96, 3, (Val[]){vn_t14020, vn_t14021, vn_t14023});
});
({
VN_OWN Val v_3816 = ({
VN_OWN Val vn_t14025 = rt_retain(v_3810);
VN_OWN Val vn_t14026 = ({
VN_OWN Val vn_t14027 = rt_str_new("eq", 2);
VN_OWN Val vn_t14028 = ({
VN_OWN Val vn_t14029 = rt_retain(v_3811);
VN_OWN Val vn_t14030 = rt_retain(v_3812);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t14029, vn_t14030});
});
VN_OWN Val vn_t14031 = rt_retain(v_3814);
VN_OWN Val vn_t14032 = rt_retain(v_3803);
rt_alloc_adt(117, 4, (Val[]){vn_t14027, vn_t14028, vn_t14031, vn_t14032});
});
(rt_array_push(vn_t14025, vn_t14026), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14033 = rt_retain(v_3810);
VN_OWN Val vn_t14034 = ({
VN_OWN Val vn_t14035 = rt_str_new("/=", 2);
VN_OWN Val vn_t14036 = ({
VN_OWN Val vn_t14037 = rt_retain(v_3811);
VN_OWN Val vn_t14038 = rt_retain(v_3812);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t14037, vn_t14038});
});
VN_OWN Val vn_t14039 = rt_retain(v_3815);
VN_OWN Val vn_t14040 = rt_retain(v_3803);
rt_alloc_adt(117, 4, (Val[]){vn_t14035, vn_t14036, vn_t14039, vn_t14040});
});
(rt_array_push(vn_t14033, vn_t14034), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14041 = rt_retain(v_3808);
VN_OWN Val vn_t14042 = rt_str_new("Show", 4);
rt_retain(vn_bool(rt_eq(vn_t14041, vn_t14042)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3817 = ({
VN_OWN Val vn_t14043 = ({
VN_OWN Val vn_t14044 = rt_str_new("showValue", 9);
rt_alloc_adt(83, 1, (Val[]){vn_t14044});
});
VN_OWN Val vn_t14045 = ({
VN_OWN Val vn_t14046 = ({
VN_OWN Val vn_t14047 = rt_str_new("x", 1);
rt_alloc_adt(83, 1, (Val[]){vn_t14047});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t14046});
});
rt_alloc_adt(84, 2, (Val[]){vn_t14043, vn_t14045});
});
({
VN_OWN Val vn_t14048 = rt_retain(v_3810);
VN_OWN Val vn_t14049 = ({
VN_OWN Val vn_t14050 = rt_str_new("show", 4);
VN_OWN Val vn_t14051 = ({
VN_OWN Val vn_t14052 = rt_retain(v_3811);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t14052});
});
VN_OWN Val vn_t14053 = rt_retain(v_3817);
VN_OWN Val vn_t14054 = rt_retain(v_3803);
rt_alloc_adt(117, 4, (Val[]){vn_t14050, vn_t14051, vn_t14053, vn_t14054});
});
(rt_array_push(vn_t14048, vn_t14049), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_t14055 = ({
VN_OWN Val vn_t14056 = ({
VN_OWN Val vn_t14058 = rt_str_new("deriving '", 10);
VN_OWN Val vn_t14059 = rt_retain(v_3808);
rt_str_concat(vn_t14058, vn_t14059);
});
VN_OWN Val vn_t14057 = rt_str_new("' is not supported", 18);
rt_str_concat(vn_t14056, vn_t14057);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t14055});
}));
}));
});
{ VN_OWN Val v_3818 = ({
VN_OWN Val vn_t14060 = rt_retain(v_3802);
VN_OWN Val vn_t14061 = rt_retain(v_3809);
VN_OWN Val vn_t14062 = rt_retain(v_3804);
VN_OWN Val vn_t14063 = rt_retain(v_3810);
rt_call_top(fn_648_createInstanceFromEntries, 4, (Val[]){vn_t14060, vn_t14061, vn_t14062, vn_t14063});
});
Val vn_ta_0 = rt_retain(v_3802);
Val vn_ta_1 = rt_retain(v_3803);
Val vn_ta_2 = rt_retain(v_3804);
Val vn_ta_3 = rt_retain(v_3805);
Val vn_ta_4 = ({
VN_OWN Val vn_t14064 = rt_retain(v_3806);
VN_OWN Val vn_t14065 = rt_int((int64_t)1LL);
rt_add(vn_t14064, vn_t14065);
});
Val vn_ta_5 = rt_retain(v_3807);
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
if (!vn_t14004) rt_match_fail();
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
Val fn_651_createDerivingInstances(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14066 = rt_retain(args[0]);
VN_OWN Val vn_t14067 = rt_retain(args[1]);
int vn_t14068 = 0;
if (!vn_t14068) {
VN_OWN Val v_3819 = rt_retain(vn_t14066);
VN_OWN Val v_3820 = rt_retain(vn_t14067);
vn_t14068 = 1;
{
{
VN_OWN Val vn_t14069 = rt_retain(v_3820);
int vn_t14070 = 0;
if (!vn_t14070) {
if (rt_is_adt(vn_t14069) && rt_adt_tag(vn_t14069) == 119) {
Val vn_t14085 = rt_adt_field(vn_t14069, 0);
Val vn_t14086 = rt_adt_field(vn_t14069, 1);
Val vn_t14087 = rt_adt_field(vn_t14069, 2);
Val vn_t14088 = rt_adt_field(vn_t14069, 3);
Val vn_t14089 = rt_adt_field(vn_t14069, 4);
Val vn_t14090 = rt_adt_field(vn_t14069, 5);
Val vn_t14091 = rt_adt_field(vn_t14069, 6);
Val vn_t14092 = rt_adt_field(vn_t14069, 7);
Val vn_t14093 = rt_adt_field(vn_t14069, 8);
VN_OWN Val v_3821 = rt_retain(vn_t14085);
VN_OWN Val v_3822 = rt_retain(vn_t14092);
VN_OWN Val v_3823 = rt_retain(vn_t14093);
vn_t14070 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14071 = ({
VN_OWN Val vn_t14073 = rt_retain(v_3822);
rt_array_length(vn_t14073);
});
VN_OWN Val vn_t14072 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14071, vn_t14072)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3824 = ({
VN_OWN Val vn_t14074 = ({
VN_OWN Val vn_t14075 = rt_retain(v_3821);
rt_alloc_adt(47, 1, (Val[]){vn_t14075});
});
VN_OWN Val vn_t14076 = ({
VN_OWN Val vn_t14077 = rt_retain(g_ctor_0);
rt_map_new(vn_t14077);
});
rt_call_top(fn_405_resolveTyAst, 2, (Val[]){vn_t14074, vn_t14076});
});
{
VN_OWN Val vn_t14078 = rt_retain(v_3819);
VN_OWN Val vn_t14079 = rt_retain(v_3823);
VN_OWN Val vn_t14080 = rt_retain(v_3824);
VN_OWN Val vn_t14081 = rt_retain(v_3822);
VN_OWN Val vn_t14082 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14083 = ({
VN_OWN Val vn_t14084 = rt_retain(v_3822);
rt_array_length(vn_t14084);
});
vn_result = rt_tail_make(fn_650_createDerivingList, 6, (Val[]){vn_t14078, vn_t14079, vn_t14080, vn_t14081, vn_t14082, vn_t14083});
}
goto vn_loop_done;

}

}
}

}


}
}
if (!vn_t14070) {
vn_t14070 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14070) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14068) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_652_createAllInstances(Val *env, Val *args) {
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
VN_OWN Val vn_t14094 = rt_retain(args[0]);
VN_OWN Val vn_t14095 = rt_retain(args[1]);
VN_OWN Val vn_t14096 = rt_retain(args[2]);
VN_OWN Val vn_t14097 = rt_retain(args[3]);
int vn_t14098 = 0;
if (!vn_t14098) {
VN_OWN Val v_3825 = rt_retain(vn_t14094);
VN_OWN Val v_3826 = rt_retain(vn_t14095);
VN_OWN Val v_3827 = rt_retain(vn_t14096);
VN_OWN Val v_3828 = rt_retain(vn_t14097);
vn_t14098 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14099 = rt_retain(v_3827);
VN_OWN Val vn_t14100 = rt_retain(v_3828);
rt_retain(vn_bool(rt_ge(vn_t14099, vn_t14100)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3829 = ({
VN_OWN Val vn_t14101 = rt_retain(v_3826);
VN_OWN Val vn_t14102 = rt_retain(v_3827);
rt_array_get(vn_t14101, vn_t14102);
});
{ VN_OWN Val v_3830 = ({
VN_OWN Val vn_t14103 = rt_retain(v_3829);
Val vn_t14104 = 0;
int vn_t14105 = 0;
if (!vn_t14105) {
if (rt_is_adt(vn_t14103) && rt_adt_tag(vn_t14103) == 126) {
Val vn_t14108 = rt_adt_field(vn_t14103, 0);
Val vn_t14109 = rt_adt_field(vn_t14103, 1);
Val vn_t14110 = rt_adt_field(vn_t14103, 2);
Val vn_t14111 = rt_adt_field(vn_t14103, 3);
Val vn_t14112 = rt_adt_field(vn_t14103, 4);
vn_t14105 = 1;
vn_t14104 = ({
VN_OWN Val vn_t14106 = rt_retain(v_3825);
VN_OWN Val vn_t14107 = rt_retain(v_3829);
rt_call_top(fn_649_createInstanceDecl, 2, (Val[]){vn_t14106, vn_t14107});
});


}
}
if (!vn_t14105) {
if (rt_is_adt(vn_t14103) && rt_adt_tag(vn_t14103) == 119) {
Val vn_t14115 = rt_adt_field(vn_t14103, 0);
Val vn_t14116 = rt_adt_field(vn_t14103, 1);
Val vn_t14117 = rt_adt_field(vn_t14103, 2);
Val vn_t14118 = rt_adt_field(vn_t14103, 3);
Val vn_t14119 = rt_adt_field(vn_t14103, 4);
Val vn_t14120 = rt_adt_field(vn_t14103, 5);
Val vn_t14121 = rt_adt_field(vn_t14103, 6);
Val vn_t14122 = rt_adt_field(vn_t14103, 7);
Val vn_t14123 = rt_adt_field(vn_t14103, 8);
vn_t14105 = 1;
vn_t14104 = ({
VN_OWN Val vn_t14113 = rt_retain(v_3825);
VN_OWN Val vn_t14114 = rt_retain(v_3829);
rt_call_top(fn_651_createDerivingInstances, 2, (Val[]){vn_t14113, vn_t14114});
});


}
}
if (!vn_t14105) {
vn_t14105 = 1;
vn_t14104 = rt_int((int64_t)0LL);

}
if (!vn_t14105) rt_match_fail();
vn_t14104;
});
Val vn_ta_0 = rt_retain(v_3825);
Val vn_ta_1 = rt_retain(v_3826);
Val vn_ta_2 = ({
VN_OWN Val vn_t14124 = rt_retain(v_3827);
VN_OWN Val vn_t14125 = rt_int((int64_t)1LL);
rt_add(vn_t14124, vn_t14125);
});
Val vn_ta_3 = rt_retain(v_3828);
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
if (!vn_t14098) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_653_resolveModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14126 = rt_retain(args[0]);
int vn_t14127 = 0;
if (!vn_t14127) {
VN_OWN Val v_3831 = rt_retain(vn_t14126);
vn_t14127 = 1;
{
{ VN_OWN Val v_3832 = ({
VN_OWN Val vn_t14128 = ({
VN_OWN Val vn_t14129 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14129, 8));
});
VN_OWN Val vn_t14130 = ({
VN_OWN Val vn_t14131 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14131, 9));
});
rt_call_top(fn_167_setRModule, 2, (Val[]){vn_t14128, vn_t14130});
});
{ VN_OWN Val v_3833 = ({
VN_OWN Val vn_t14132 = ({
VN_OWN Val vn_t14133 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14133, 8));
});
VN_OWN Val vn_t14134 = ({
VN_OWN Val vn_t14135 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14135, 9));
});
rt_call_top(fn_612_makeModuleInfo, 2, (Val[]){vn_t14132, vn_t14134});
});
{ VN_OWN Val v_3834 = ({
VN_OWN Val vn_t14136 = rt_retain(g_ctor_0);
rt_array_new(vn_t14136);
});
{ VN_OWN Val v_3835 = ({
VN_OWN Val vn_t14137 = rt_retain(v_3834);
VN_OWN Val vn_t14138 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14137, vn_t14138), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3836 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14139 = ({
VN_OWN Val vn_t14141 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14141, 8));
});
VN_OWN Val vn_t14140 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_ne(vn_t14139, vn_t14140)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3837 = ({
VN_OWN Val vn_t14142 = get_9_gModulesInfo();
VN_OWN Val vn_t14143 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14144 = rt_int((int64_t)0LL);
rt_map_get(vn_t14142, vn_t14143, vn_t14144);
});
({
VN_OWN Val v_3838 = ({
VN_OWN Val vn_t14145 = rt_retain(v_3837);
rt_call_top(fn_178_bindAllExports, 1, (Val[]){vn_t14145});
});
({
VN_OWN Val v_3839 = ({
VN_OWN Val vn_t14146 = ({
VN_OWN Val vn_t14147 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14147});
});
VN_OWN Val vn_t14148 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14149 = rt_retain(v_3837);
(rt_map_set(vn_t14146, vn_t14148, vn_t14149), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t14150 = rt_retain(v_3834);
VN_OWN Val vn_t14151 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14152 = rt_int((int64_t)1LL);
(rt_array_set(vn_t14150, vn_t14151, vn_t14152), rt_retain(g_ctor_0));
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3840 = ({
VN_OWN Val vn_t14153 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14153, 10));
});
{ VN_OWN Val v_3841 = ({
VN_OWN Val vn_t14154 = rt_retain(v_3831);
VN_OWN Val vn_t14155 = rt_retain(v_3840);
VN_OWN Val vn_t14156 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14157 = ({
VN_OWN Val vn_t14158 = rt_retain(v_3840);
rt_array_length(vn_t14158);
});
VN_OWN Val vn_t14159 = rt_retain(v_3833);
VN_OWN Val vn_t14160 = ({
VN_OWN Val vn_t14161 = rt_retain(v_3834);
VN_OWN Val vn_t14162 = rt_int((int64_t)0LL);
rt_array_get(vn_t14161, vn_t14162);
});
rt_call_top(fn_654_processImports, 6, (Val[]){vn_t14154, vn_t14155, vn_t14156, vn_t14157, vn_t14159, vn_t14160});
});
{ VN_OWN Val v_3842 = ({
VN_OWN Val vn_t14163 = rt_retain(g_ctor_0);
rt_map_new(vn_t14163);
});
{ VN_OWN Val v_3843 = ({
VN_OWN Val vn_t14164 = rt_retain(g_ctor_0);
rt_array_new(vn_t14164);
});
{ VN_OWN Val v_3844 = ({
VN_OWN Val vn_t14165 = rt_retain(g_ctor_0);
rt_map_new(vn_t14165);
});
{ VN_OWN Val v_3845 = ({
VN_OWN Val vn_t14166 = rt_retain(v_3840);
VN_OWN Val vn_t14167 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14168 = ({
VN_OWN Val vn_t14169 = rt_retain(v_3840);
rt_array_length(vn_t14169);
});
VN_OWN Val vn_t14170 = rt_retain(v_3833);
VN_OWN Val vn_t14171 = rt_retain(v_3842);
VN_OWN Val vn_t14172 = rt_retain(v_3843);
VN_OWN Val vn_t14173 = rt_retain(v_3844);
rt_call_top(fn_658_collectLocalDecls, 7, (Val[]){vn_t14166, vn_t14167, vn_t14168, vn_t14170, vn_t14171, vn_t14172, vn_t14173});
});
{ VN_OWN Val v_3846 = ({
VN_OWN Val vn_t14174 = rt_retain(v_3833);
VN_OWN Val vn_t14175 = rt_retain(v_3840);
rt_call_top(fn_427_finishLocalTypeDecls, 2, (Val[]){vn_t14174, vn_t14175});
});
{ VN_OWN Val v_3847 = ({
VN_OWN Val vn_t14176 = rt_retain(v_3833);
VN_OWN Val vn_t14177 = rt_retain(v_3840);
VN_OWN Val vn_t14178 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14179 = ({
VN_OWN Val vn_t14180 = rt_retain(v_3840);
rt_array_length(vn_t14180);
});
rt_call_top(fn_642_declareLocalClasses, 4, (Val[]){vn_t14176, vn_t14177, vn_t14178, vn_t14179});
});
{ VN_OWN Val v_3848 = ({
VN_OWN Val vn_t14181 = rt_retain(g_ctor_0);
rt_map_new(vn_t14181);
});
{ VN_OWN Val v_3849 = ({
VN_OWN Val vn_t14182 = rt_retain(g_ctor_0);
rt_array_new(vn_t14182);
});
{ VN_OWN Val v_3850 = ({
VN_OWN Val vn_t14183 = rt_retain(g_ctor_0);
rt_map_new(vn_t14183);
});
{ VN_OWN Val v_3851 = ({
VN_OWN Val vn_t14184 = rt_retain(v_3840);
VN_OWN Val vn_t14185 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14186 = ({
VN_OWN Val vn_t14187 = rt_retain(v_3840);
rt_array_length(vn_t14187);
});
VN_OWN Val vn_t14188 = rt_retain(v_3850);
rt_call_top(fn_502_collectModuleSigs, 4, (Val[]){vn_t14184, vn_t14185, vn_t14186, vn_t14188});
});
{ VN_OWN Val v_3852 = ({
VN_OWN Val vn_t14189 = rt_retain(v_3833);
VN_OWN Val vn_t14190 = rt_retain(v_3843);
VN_OWN Val vn_t14191 = rt_retain(v_3842);
VN_OWN Val vn_t14192 = rt_retain(v_3844);
VN_OWN Val vn_t14193 = rt_retain(v_3850);
VN_OWN Val vn_t14194 = rt_retain(v_3848);
VN_OWN Val vn_t14195 = rt_retain(v_3849);
rt_call_top(fn_662_createLocalValues, 7, (Val[]){vn_t14189, vn_t14190, vn_t14191, vn_t14192, vn_t14193, vn_t14194, vn_t14195});
});
{ VN_OWN Val v_3853 = ({
VN_OWN Val vn_t14196 = rt_retain(v_3833);
VN_OWN Val vn_t14197 = rt_retain(v_3840);
VN_OWN Val vn_t14198 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14199 = ({
VN_OWN Val vn_t14200 = rt_retain(v_3840);
rt_array_length(vn_t14200);
});
rt_call_top(fn_652_createAllInstances, 4, (Val[]){vn_t14196, vn_t14197, vn_t14198, vn_t14199});
});
{ VN_OWN Val v_3854 = ({
VN_OWN Val vn_t14201 = rt_retain(v_3849);
VN_OWN Val vn_t14202 = rt_retain(v_3848);
rt_call_top(fn_665_resolveLocalBodies, 2, (Val[]){vn_t14201, vn_t14202});
});
{ VN_OWN Val v_3855 = ({
VN_OWN Val vn_t14203 = rt_retain(v_3831);
VN_OWN Val vn_t14204 = rt_retain(v_3833);
rt_call_top(fn_549_typeCheckModule, 2, (Val[]){vn_t14203, vn_t14204});
});
{ VN_OWN Val v_3856 = ({
VN_OWN Val vn_t14205 = get_9_gModulesInfo();
VN_OWN Val vn_t14206 = ({
VN_OWN Val vn_t14207 = rt_retain(v_3831);
rt_retain(rt_rec_get(vn_t14207, 8));
});
VN_OWN Val vn_t14208 = rt_retain(v_3833);
(rt_map_set(vn_t14205, vn_t14206, vn_t14208), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t14209 = get_7_gModules();
VN_OWN Val vn_t14210 = rt_retain(v_3831);
(rt_array_push(vn_t14209, vn_t14210), rt_retain(g_ctor_0));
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
if (!vn_t14127) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_654_processImports(Val *env, Val *args) {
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
VN_OWN Val vn_t14211 = rt_retain(args[0]);
VN_OWN Val vn_t14212 = rt_retain(args[1]);
VN_OWN Val vn_t14213 = rt_retain(args[2]);
VN_OWN Val vn_t14214 = rt_retain(args[3]);
VN_OWN Val vn_t14215 = rt_retain(args[4]);
VN_OWN Val vn_t14216 = rt_retain(args[5]);
int vn_t14217 = 0;
if (!vn_t14217) {
VN_OWN Val v_3857 = rt_retain(vn_t14211);
VN_OWN Val v_3858 = rt_retain(vn_t14212);
VN_OWN Val v_3859 = rt_retain(vn_t14213);
VN_OWN Val v_3860 = rt_retain(vn_t14214);
VN_OWN Val v_3861 = rt_retain(vn_t14215);
VN_OWN Val v_3862 = rt_retain(vn_t14216);
vn_t14217 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14218 = rt_retain(v_3859);
VN_OWN Val vn_t14219 = rt_retain(v_3860);
rt_retain(vn_bool(rt_ge(vn_t14218, vn_t14219)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3863 = ({
VN_OWN Val vn_t14220 = rt_retain(v_3858);
VN_OWN Val vn_t14221 = rt_retain(v_3859);
rt_array_get(vn_t14220, vn_t14221);
});
{ VN_OWN Val v_3864 = ({
VN_OWN Val vn_t14222 = rt_retain(v_3863);
Val vn_t14223 = 0;
int vn_t14224 = 0;
if (!vn_t14224) {
if (rt_is_adt(vn_t14222) && rt_adt_tag(vn_t14222) == 118) {
Val vn_t14229 = rt_adt_field(vn_t14222, 0);
Val vn_t14230 = rt_adt_field(vn_t14222, 1);
Val vn_t14231 = rt_adt_field(vn_t14222, 2);
Val vn_t14232 = rt_adt_field(vn_t14222, 3);
Val vn_t14233 = rt_adt_field(vn_t14222, 4);
Val vn_t14234 = rt_adt_field(vn_t14222, 5);
Val vn_t14235 = rt_adt_field(vn_t14222, 6);
Val vn_t14236 = rt_adt_field(vn_t14222, 7);
vn_t14224 = 1;
vn_t14223 = ({
VN_OWN Val vn_t14225 = rt_retain(v_3857);
VN_OWN Val vn_t14226 = rt_retain(v_3863);
VN_OWN Val vn_t14227 = rt_retain(v_3861);
VN_OWN Val vn_t14228 = rt_retain(v_3862);
rt_call_top(fn_655_handleOneImport, 4, (Val[]){vn_t14225, vn_t14226, vn_t14227, vn_t14228});
});


}
}
if (!vn_t14224) {
vn_t14224 = 1;
vn_t14223 = rt_int((int64_t)0LL);

}
if (!vn_t14224) rt_match_fail();
vn_t14223;
});
Val vn_ta_0 = rt_retain(v_3857);
Val vn_ta_1 = rt_retain(v_3858);
Val vn_ta_2 = ({
VN_OWN Val vn_t14237 = rt_retain(v_3859);
VN_OWN Val vn_t14238 = rt_int((int64_t)1LL);
rt_add(vn_t14237, vn_t14238);
});
Val vn_ta_3 = rt_retain(v_3860);
Val vn_ta_4 = rt_retain(v_3861);
Val vn_ta_5 = rt_retain(v_3862);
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
if (!vn_t14217) rt_match_fail();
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
Val fn_655_handleOneImport(Val *env, Val *args) {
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
VN_OWN Val vn_t14239 = rt_retain(args[0]);
VN_OWN Val vn_t14240 = rt_retain(args[1]);
VN_OWN Val vn_t14241 = rt_retain(args[2]);
VN_OWN Val vn_t14242 = rt_retain(args[3]);
int vn_t14243 = 0;
if (!vn_t14243) {
VN_OWN Val v_3865 = rt_retain(vn_t14239);
VN_OWN Val v_3866 = rt_retain(vn_t14240);
VN_OWN Val v_3867 = rt_retain(vn_t14241);
VN_OWN Val v_3868 = rt_retain(vn_t14242);
vn_t14243 = 1;
{
{
VN_OWN Val vn_t14244 = rt_retain(v_3866);
int vn_t14245 = 0;
if (!vn_t14245) {
if (rt_is_adt(vn_t14244) && rt_adt_tag(vn_t14244) == 118) {
Val vn_t14309 = rt_adt_field(vn_t14244, 0);
Val vn_t14310 = rt_adt_field(vn_t14244, 1);
Val vn_t14311 = rt_adt_field(vn_t14244, 2);
Val vn_t14312 = rt_adt_field(vn_t14244, 3);
Val vn_t14313 = rt_adt_field(vn_t14244, 4);
Val vn_t14314 = rt_adt_field(vn_t14244, 5);
Val vn_t14315 = rt_adt_field(vn_t14244, 6);
Val vn_t14316 = rt_adt_field(vn_t14244, 7);
VN_OWN Val v_3869 = rt_retain(vn_t14309);
VN_OWN Val v_3870 = rt_retain(vn_t14310);
VN_OWN Val v_3871 = rt_retain(vn_t14311);
VN_OWN Val v_3872 = rt_retain(vn_t14312);
VN_OWN Val v_3873 = rt_retain(vn_t14313);
VN_OWN Val v_3874 = rt_retain(vn_t14314);
VN_OWN Val v_3875 = rt_retain(vn_t14315);
vn_t14245 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14246 = rt_retain(v_3869);
VN_OWN Val vn_t14247 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t14246, vn_t14247)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14248 = rt_retain(v_3868);
VN_OWN Val vn_t14249 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14248, vn_t14249)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_3876 = ({
VN_OWN Val vn_t14250 = get_9_gModulesInfo();
VN_OWN Val vn_t14251 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14252 = rt_int((int64_t)0LL);
rt_map_get(vn_t14250, vn_t14251, vn_t14252);
});
{ VN_OWN Val v_3877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14253 = rt_retain(v_3870);
VN_OWN Val vn_t14254 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14253, vn_t14254)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14255 = ({
VN_OWN Val vn_t14256 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14256});
});
VN_OWN Val vn_t14257 = rt_retain(v_3870);
VN_OWN Val vn_t14258 = rt_retain(v_3876);
(rt_map_set(vn_t14255, vn_t14257, vn_t14258), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3878 = ({
VN_OWN Val vn_t14259 = ({
VN_OWN Val vn_t14260 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14260});
});
VN_OWN Val vn_t14261 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t14262 = rt_retain(v_3876);
(rt_map_set(vn_t14259, vn_t14261, vn_t14262), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3879 = ({
VN_OWN Val vn_c = rt_retain(v_3874);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3880 = ({
VN_OWN Val vn_t14263 = rt_retain(v_3876);
VN_OWN Val vn_t14264 = rt_retain(v_3872);
VN_OWN Val vn_t14265 = rt_retain(v_3873);
rt_call_top(fn_187_selectEntries, 3, (Val[]){vn_t14263, vn_t14264, vn_t14265});
});
({
VN_OWN Val vn_t14266 = rt_retain(v_3867);
VN_OWN Val vn_t14267 = rt_retain(v_3880);
rt_call_top(fn_176_addExportEntries, 2, (Val[]){vn_t14266, vn_t14267});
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
{ VN_OWN Val v_3881 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14268 = get_9_gModulesInfo();
VN_OWN Val vn_t14269 = rt_retain(v_3869);
rt_retain(vn_bool(rt_map_has(vn_t14268, vn_t14269)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14270 = get_9_gModulesInfo();
VN_OWN Val vn_t14271 = rt_retain(v_3869);
VN_OWN Val vn_t14272 = rt_int((int64_t)0LL);
rt_map_get(vn_t14270, vn_t14271, vn_t14272);
})) : (({
VN_OWN Val vn_t14273 = ({
VN_OWN Val vn_t14274 = ({
VN_OWN Val vn_t14276 = rt_str_new("module '", 8);
VN_OWN Val vn_t14277 = rt_retain(v_3869);
rt_str_concat(vn_t14276, vn_t14277);
});
VN_OWN Val vn_t14275 = rt_str_new("' was not loaded", 16);
rt_str_concat(vn_t14274, vn_t14275);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t14273});
}));
});
{ VN_OWN Val v_3882 = ({
VN_OWN Val vn_t14278 = rt_retain(v_3881);
VN_OWN Val vn_t14279 = rt_retain(v_3872);
VN_OWN Val vn_t14280 = rt_retain(v_3873);
rt_call_top(fn_187_selectEntries, 3, (Val[]){vn_t14278, vn_t14279, vn_t14280});
});
{ VN_OWN Val v_3883 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = rt_retain(v_3874);
rt_is_ctor(vn_l, 2) ? (rt_retain(v_3875)) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14281 = rt_retain(v_3870);
VN_OWN Val vn_t14282 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14281, vn_t14282)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14283 = ({
VN_OWN Val vn_t14284 = rt_retain(v_3867);
rt_retain(rt_rec_get(vn_t14284, 149));
});
VN_OWN Val vn_t14285 = rt_retain(v_3870);
VN_OWN Val vn_t14286 = rt_retain(v_3881);
(rt_map_set(vn_t14283, vn_t14285, vn_t14286), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = rt_retain(v_3874);
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14287 = rt_retain(v_3867);
VN_OWN Val vn_t14288 = rt_retain(v_3882);
rt_call_top(fn_176_addExportEntries, 2, (Val[]){vn_t14287, vn_t14288});
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_3884 = ({
VN_OWN Val vn_c = rt_retain(v_3871);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14289 = rt_retain(v_3882);
rt_call_top(fn_174_bindEntries, 1, (Val[]){vn_t14289});
}));
});
{ VN_OWN Val v_3885 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14290 = rt_retain(v_3870);
VN_OWN Val vn_t14291 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t14290, vn_t14291)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14292 = ({
VN_OWN Val vn_t14293 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14293});
});
VN_OWN Val vn_t14294 = rt_retain(v_3870);
VN_OWN Val vn_t14295 = rt_retain(v_3881);
(rt_map_set(vn_t14292, vn_t14294, vn_t14295), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_3886 = ({
VN_OWN Val vn_t14296 = ({
VN_OWN Val vn_t14297 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14297});
});
VN_OWN Val vn_t14298 = rt_retain(v_3869);
VN_OWN Val vn_t14299 = rt_retain(v_3881);
(rt_map_set(vn_t14296, vn_t14298, vn_t14299), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_3887 = ({
VN_OWN Val vn_t14300 = rt_retain(v_3869);
rt_call_top(fn_200_lastDottedSegment, 1, (Val[]){vn_t14300});
});
{ VN_OWN Val v_3888 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14301 = ({
VN_OWN Val vn_t14302 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14302});
});
VN_OWN Val vn_t14303 = rt_retain(v_3887);
rt_retain(vn_bool(rt_map_has(vn_t14301, vn_t14303)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14304 = ({
VN_OWN Val vn_t14305 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14305});
});
VN_OWN Val vn_t14306 = rt_retain(v_3887);
VN_OWN Val vn_t14307 = rt_retain(v_3881);
(rt_map_set(vn_t14304, vn_t14306, vn_t14307), rt_retain(g_ctor_0));
}));
});
{ VN_OWN Val v_3889 = ({
VN_OWN Val vn_t14308 = rt_retain(v_3881);
rt_call_top(fn_656_bindSubmoduleQuals, 1, (Val[]){vn_t14308});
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
if (!vn_t14245) {
vn_t14245 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}
if (!vn_t14245) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t14243) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_656_bindSubmoduleQuals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14317 = rt_retain(args[0]);
int vn_t14318 = 0;
if (!vn_t14318) {
VN_OWN Val v_3890 = rt_retain(vn_t14317);
vn_t14318 = 1;
{
{ VN_OWN Val v_3891 = ({
VN_OWN Val vn_t14319 = ({
VN_OWN Val vn_t14320 = rt_retain(v_3890);
rt_retain(rt_rec_get(vn_t14320, 149));
});
rt_map_keys(vn_t14319);
});
{ VN_OWN Val v_3892 = ({
VN_OWN Val vn_t14321 = rt_retain(v_3891);
VN_OWN Val vn_t14322 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14323 = ({
VN_OWN Val vn_t14324 = rt_retain(v_3891);
rt_array_length(vn_t14324);
});
VN_OWN Val vn_t14325 = rt_retain(v_3890);
rt_call_top(fn_657_bindSubmoduleQualsGo, 4, (Val[]){vn_t14321, vn_t14322, vn_t14323, vn_t14325});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t14318) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_657_bindSubmoduleQualsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14326 = rt_retain(args[0]);
VN_OWN Val vn_t14327 = rt_retain(args[1]);
VN_OWN Val vn_t14328 = rt_retain(args[2]);
VN_OWN Val vn_t14329 = rt_retain(args[3]);
int vn_t14330 = 0;
if (!vn_t14330) {
VN_OWN Val v_3893 = rt_retain(vn_t14326);
VN_OWN Val v_3894 = rt_retain(vn_t14327);
VN_OWN Val v_3895 = rt_retain(vn_t14328);
VN_OWN Val v_3896 = rt_retain(vn_t14329);
vn_t14330 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14331 = rt_retain(v_3894);
VN_OWN Val vn_t14332 = rt_retain(v_3895);
rt_retain(vn_bool(rt_ge(vn_t14331, vn_t14332)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3897 = ({
VN_OWN Val vn_t14333 = rt_retain(v_3893);
VN_OWN Val vn_t14334 = rt_retain(v_3894);
rt_array_get(vn_t14333, vn_t14334);
});
{ VN_OWN Val v_3898 = ({
VN_OWN Val vn_t14335 = ({
VN_OWN Val vn_t14336 = rt_retain(g_ctor_0);
rt_call_top(fn_162_rQuals, 1, (Val[]){vn_t14336});
});
VN_OWN Val vn_t14337 = rt_retain(v_3897);
VN_OWN Val vn_t14338 = ({
VN_OWN Val vn_t14339 = ({
VN_OWN Val vn_t14340 = rt_retain(v_3896);
rt_retain(rt_rec_get(vn_t14340, 149));
});
VN_OWN Val vn_t14341 = rt_retain(v_3897);
VN_OWN Val vn_t14342 = rt_int((int64_t)0LL);
rt_map_get(vn_t14339, vn_t14341, vn_t14342);
});
(rt_map_set(vn_t14335, vn_t14337, vn_t14338), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3893);
Val vn_ta_1 = ({
VN_OWN Val vn_t14343 = rt_retain(v_3894);
VN_OWN Val vn_t14344 = rt_int((int64_t)1LL);
rt_add(vn_t14343, vn_t14344);
});
Val vn_ta_2 = rt_retain(v_3895);
Val vn_ta_3 = rt_retain(v_3896);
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
if (!vn_t14330) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_658_collectLocalDecls(Val *env, Val *args) {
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
VN_OWN Val vn_t14345 = rt_retain(args[0]);
VN_OWN Val vn_t14346 = rt_retain(args[1]);
VN_OWN Val vn_t14347 = rt_retain(args[2]);
VN_OWN Val vn_t14348 = rt_retain(args[3]);
VN_OWN Val vn_t14349 = rt_retain(args[4]);
VN_OWN Val vn_t14350 = rt_retain(args[5]);
VN_OWN Val vn_t14351 = rt_retain(args[6]);
int vn_t14352 = 0;
if (!vn_t14352) {
VN_OWN Val v_3899 = rt_retain(vn_t14345);
VN_OWN Val v_3900 = rt_retain(vn_t14346);
VN_OWN Val v_3901 = rt_retain(vn_t14347);
VN_OWN Val v_3902 = rt_retain(vn_t14348);
VN_OWN Val v_3903 = rt_retain(vn_t14349);
VN_OWN Val v_3904 = rt_retain(vn_t14350);
VN_OWN Val v_3905 = rt_retain(vn_t14351);
vn_t14352 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14353 = rt_retain(v_3900);
VN_OWN Val vn_t14354 = rt_retain(v_3901);
rt_retain(vn_bool(rt_ge(vn_t14353, vn_t14354)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3906 = ({
VN_OWN Val vn_t14355 = rt_retain(v_3899);
VN_OWN Val vn_t14356 = rt_retain(v_3900);
rt_array_get(vn_t14355, vn_t14356);
});
{ VN_OWN Val v_3907 = ({
VN_OWN Val vn_t14357 = rt_retain(v_3906);
Val vn_t14358 = 0;
int vn_t14359 = 0;
if (!vn_t14359) {
if (rt_is_adt(vn_t14357) && rt_adt_tag(vn_t14357) == 119) {
Val vn_t14362 = rt_adt_field(vn_t14357, 0);
Val vn_t14363 = rt_adt_field(vn_t14357, 1);
Val vn_t14364 = rt_adt_field(vn_t14357, 2);
Val vn_t14365 = rt_adt_field(vn_t14357, 3);
Val vn_t14366 = rt_adt_field(vn_t14357, 4);
Val vn_t14367 = rt_adt_field(vn_t14357, 5);
Val vn_t14368 = rt_adt_field(vn_t14357, 6);
Val vn_t14369 = rt_adt_field(vn_t14357, 7);
Val vn_t14370 = rt_adt_field(vn_t14357, 8);
vn_t14359 = 1;
vn_t14358 = ({
VN_OWN Val vn_t14360 = rt_retain(v_3902);
VN_OWN Val vn_t14361 = rt_retain(v_3906);
rt_call_top(fn_624_resolveDataDecl, 2, (Val[]){vn_t14360, vn_t14361});
});


}
}
if (!vn_t14359) {
if (rt_is_adt(vn_t14357) && rt_adt_tag(vn_t14357) == 120) {
Val vn_t14373 = rt_adt_field(vn_t14357, 0);
Val vn_t14374 = rt_adt_field(vn_t14357, 1);
Val vn_t14375 = rt_adt_field(vn_t14357, 2);
Val vn_t14376 = rt_adt_field(vn_t14357, 3);
Val vn_t14377 = rt_adt_field(vn_t14357, 4);
vn_t14359 = 1;
vn_t14358 = ({
VN_OWN Val vn_t14371 = rt_retain(v_3902);
VN_OWN Val vn_t14372 = rt_retain(v_3906);
rt_call_top(fn_629_resolveRecordDecl, 2, (Val[]){vn_t14371, vn_t14372});
});


}
}
if (!vn_t14359) {
if (rt_is_adt(vn_t14357) && rt_adt_tag(vn_t14357) == 127) {
Val vn_t14380 = rt_adt_field(vn_t14357, 0);
Val vn_t14381 = rt_adt_field(vn_t14357, 1);
Val vn_t14382 = rt_adt_field(vn_t14357, 2);
Val vn_t14383 = rt_adt_field(vn_t14357, 3);
Val vn_t14384 = rt_adt_field(vn_t14357, 4);
vn_t14359 = 1;
vn_t14358 = ({
VN_OWN Val vn_t14378 = rt_retain(v_3902);
VN_OWN Val vn_t14379 = rt_retain(v_3906);
rt_call_top(fn_628_resolveTypeAliasDecl, 2, (Val[]){vn_t14378, vn_t14379});
});


}
}
if (!vn_t14359) {
if (rt_is_adt(vn_t14357) && rt_adt_tag(vn_t14357) == 123) {
Val vn_t14387 = rt_adt_field(vn_t14357, 0);
Val vn_t14388 = rt_adt_field(vn_t14357, 1);
Val vn_t14389 = rt_adt_field(vn_t14357, 2);
Val vn_t14390 = rt_adt_field(vn_t14357, 3);
Val vn_t14391 = rt_adt_field(vn_t14357, 4);
Val vn_t14392 = rt_adt_field(vn_t14357, 5);
vn_t14359 = 1;
vn_t14358 = ({
VN_OWN Val vn_t14385 = rt_retain(v_3902);
VN_OWN Val vn_t14386 = rt_retain(v_3906);
rt_call_top(fn_631_declareEffectDecl, 2, (Val[]){vn_t14385, vn_t14386});
});


}
}
if (!vn_t14359) {
if (rt_is_adt(vn_t14357) && rt_adt_tag(vn_t14357) == 121) {
Val vn_t14396 = rt_adt_field(vn_t14357, 0);
Val vn_t14397 = rt_adt_field(vn_t14357, 1);
Val vn_t14398 = rt_adt_field(vn_t14357, 2);
Val vn_t14399 = rt_adt_field(vn_t14357, 3);
Val vn_t14400 = rt_adt_field(vn_t14357, 4);
VN_OWN Val v_3908 = rt_retain(vn_t14396);
VN_OWN Val v_3909 = rt_retain(vn_t14399);
vn_t14359 = 1;
vn_t14358 = ({
VN_OWN Val vn_t14393 = rt_retain(v_3905);
VN_OWN Val vn_t14394 = rt_retain(v_3908);
VN_OWN Val vn_t14395 = ({
VN_OWN Val vn_c = rt_retain(v_3909);
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_635_sigExportMark, 3, (Val[]){vn_t14393, vn_t14394, vn_t14395});
});


}
}
if (!vn_t14359) {
if (rt_is_adt(vn_t14357) && rt_adt_tag(vn_t14357) == 122) {
Val vn_t14404 = rt_adt_field(vn_t14357, 0);
Val vn_t14405 = rt_adt_field(vn_t14357, 1);
Val vn_t14406 = rt_adt_field(vn_t14357, 2);
Val vn_t14407 = rt_adt_field(vn_t14357, 3);
Val vn_t14408 = rt_adt_field(vn_t14357, 4);
vn_t14359 = 1;
vn_t14358 = ({
VN_OWN Val vn_t14401 = rt_retain(v_3903);
VN_OWN Val vn_t14402 = rt_retain(v_3904);
VN_OWN Val vn_t14403 = rt_retain(v_3906);
rt_call_top(fn_617_pushClauseDecl, 3, (Val[]){vn_t14401, vn_t14402, vn_t14403});
});


}
}
if (!vn_t14359) {
vn_t14359 = 1;
vn_t14358 = rt_int((int64_t)0LL);

}
if (!vn_t14359) rt_match_fail();
vn_t14358;
});
Val vn_ta_0 = rt_retain(v_3899);
Val vn_ta_1 = ({
VN_OWN Val vn_t14409 = rt_retain(v_3900);
VN_OWN Val vn_t14410 = rt_int((int64_t)1LL);
rt_add(vn_t14409, vn_t14410);
});
Val vn_ta_2 = rt_retain(v_3901);
Val vn_ta_3 = rt_retain(v_3902);
Val vn_ta_4 = rt_retain(v_3903);
Val vn_ta_5 = rt_retain(v_3904);
Val vn_ta_6 = rt_retain(v_3905);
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
if (!vn_t14352) rt_match_fail();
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
Val fn_662_createLocalValues(Val *env, Val *args) {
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
VN_OWN Val vn_t14411 = rt_retain(args[0]);
VN_OWN Val vn_t14412 = rt_retain(args[1]);
VN_OWN Val vn_t14413 = rt_retain(args[2]);
VN_OWN Val vn_t14414 = rt_retain(args[3]);
VN_OWN Val vn_t14415 = rt_retain(args[4]);
VN_OWN Val vn_t14416 = rt_retain(args[5]);
VN_OWN Val vn_t14417 = rt_retain(args[6]);
int vn_t14418 = 0;
if (!vn_t14418) {
VN_OWN Val v_3926 = rt_retain(vn_t14411);
VN_OWN Val v_3927 = rt_retain(vn_t14412);
VN_OWN Val v_3928 = rt_retain(vn_t14413);
VN_OWN Val v_3929 = rt_retain(vn_t14414);
VN_OWN Val v_3930 = rt_retain(vn_t14415);
VN_OWN Val v_3931 = rt_retain(vn_t14416);
VN_OWN Val v_3932 = rt_retain(vn_t14417);
vn_t14418 = 1;
{
{ VN_OWN Val v_3933 = ({
VN_OWN Val vn_t14419 = rt_retain(v_3926);
VN_OWN Val vn_t14420 = rt_retain(v_3927);
VN_OWN Val vn_t14421 = rt_retain(v_3928);
VN_OWN Val vn_t14422 = rt_retain(v_3929);
VN_OWN Val vn_t14423 = rt_retain(v_3930);
VN_OWN Val vn_t14424 = rt_retain(v_3931);
VN_OWN Val vn_t14425 = rt_retain(v_3932);
VN_OWN Val vn_t14426 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14427 = ({
VN_OWN Val vn_t14428 = rt_retain(v_3927);
rt_array_length(vn_t14428);
});
rt_call_top(fn_663_createLocalValuesGo, 9, (Val[]){vn_t14419, vn_t14420, vn_t14421, vn_t14422, vn_t14423, vn_t14424, vn_t14425, vn_t14426, vn_t14427});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14418) rt_match_fail();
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
Val fn_663_createLocalValuesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14429 = rt_retain(args[0]);
VN_OWN Val vn_t14430 = rt_retain(args[1]);
VN_OWN Val vn_t14431 = rt_retain(args[2]);
VN_OWN Val vn_t14432 = rt_retain(args[3]);
VN_OWN Val vn_t14433 = rt_retain(args[4]);
VN_OWN Val vn_t14434 = rt_retain(args[5]);
VN_OWN Val vn_t14435 = rt_retain(args[6]);
VN_OWN Val vn_t14436 = rt_retain(args[7]);
VN_OWN Val vn_t14437 = rt_retain(args[8]);
int vn_t14438 = 0;
if (!vn_t14438) {
VN_OWN Val v_3934 = rt_retain(vn_t14429);
VN_OWN Val v_3935 = rt_retain(vn_t14430);
VN_OWN Val v_3936 = rt_retain(vn_t14431);
VN_OWN Val v_3937 = rt_retain(vn_t14432);
VN_OWN Val v_3938 = rt_retain(vn_t14433);
VN_OWN Val v_3939 = rt_retain(vn_t14434);
VN_OWN Val v_3940 = rt_retain(vn_t14435);
VN_OWN Val v_3941 = rt_retain(vn_t14436);
VN_OWN Val v_3942 = rt_retain(vn_t14437);
vn_t14438 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14439 = rt_retain(v_3941);
VN_OWN Val vn_t14440 = rt_retain(v_3942);
rt_retain(vn_bool(rt_ge(vn_t14439, vn_t14440)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3943 = ({
VN_OWN Val vn_t14441 = rt_retain(v_3935);
VN_OWN Val vn_t14442 = rt_retain(v_3941);
rt_array_get(vn_t14441, vn_t14442);
});
{ VN_OWN Val v_3944 = ({
VN_OWN Val vn_t14443 = rt_retain(v_3936);
VN_OWN Val vn_t14444 = rt_retain(v_3943);
VN_OWN Val vn_t14445 = rt_int((int64_t)0LL);
rt_map_get(vn_t14443, vn_t14444, vn_t14445);
});
{ VN_OWN Val v_3945 = ({
VN_OWN Val vn_t14446 = rt_retain(v_3944);
VN_OWN Val vn_t14447 = rt_int((int64_t)0LL);
rt_array_get(vn_t14446, vn_t14447);
});
{ VN_OWN Val v_3946 = ({
VN_OWN Val vn_t14448 = ({
VN_OWN Val vn_t14449 = rt_retain(v_3945);
rt_call_top(fn_613_clausePats, 1, (Val[]){vn_t14449});
});
rt_array_length(vn_t14448);
});
{ VN_OWN Val v_3947 = ({
VN_OWN Val vn_t14450 = rt_retain(v_3943);
VN_OWN Val vn_t14451 = rt_retain(v_3944);
VN_OWN Val vn_t14452 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14453 = ({
VN_OWN Val vn_t14454 = rt_retain(v_3944);
rt_array_length(vn_t14454);
});
VN_OWN Val vn_t14455 = rt_retain(v_3946);
rt_call_top(fn_664_checkClauseArity, 5, (Val[]){vn_t14450, vn_t14451, vn_t14452, vn_t14453, vn_t14455});
});
{ VN_OWN Val v_3948 = ({
VN_OWN Val vn_t14456 = rt_retain(v_3937);
VN_OWN Val vn_t14457 = rt_retain(v_3944);
VN_OWN Val vn_t14458 = rt_retain(v_3943);
rt_call_top(fn_636_clauseExported, 3, (Val[]){vn_t14456, vn_t14457, vn_t14458});
});
{ VN_OWN Val v_3949 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14459 = rt_retain(v_3946);
VN_OWN Val vn_t14460 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14459, vn_t14460)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3950 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14461 = ({
VN_OWN Val vn_t14463 = rt_retain(v_3944);
rt_array_length(vn_t14463);
});
VN_OWN Val vn_t14462 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t14461, vn_t14462)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14464 = ({
VN_OWN Val vn_t14465 = ({
VN_OWN Val vn_t14467 = rt_str_new("value '", 7);
VN_OWN Val vn_t14468 = rt_retain(v_3943);
rt_str_concat(vn_t14467, vn_t14468);
});
VN_OWN Val vn_t14466 = rt_str_new("' has multiple defining clauses", 31);
rt_str_concat(vn_t14465, vn_t14466);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t14464});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_3951 = ({
VN_OWN Val vn_t14469 = rt_retain(v_3943);
VN_OWN Val vn_t14470 = ({
VN_OWN Val vn_t14471 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t14471});
});
VN_OWN Val vn_t14472 = ({
VN_OWN Val vn_t14473 = rt_retain(g_ctor_0);
rt_call_top(fn_145_freshValId, 1, (Val[]){vn_t14473});
});
rt_call_top(fn_609_makeValInfo, 3, (Val[]){vn_t14469, vn_t14470, vn_t14472});
});
({
VN_OWN Val v_3952 = ({
VN_OWN Val vn_t14474 = rt_retain(v_3951);
rt_call_top(fn_170_wrapVal, 1, (Val[]){vn_t14474});
});
({
VN_OWN Val v_3953 = ({
VN_OWN Val vn_t14475 = ({
VN_OWN Val vn_t14476 = rt_retain(v_3934);
rt_retain(rt_rec_get(vn_t14476, 120));
});
VN_OWN Val vn_t14477 = rt_retain(v_3943);
VN_OWN Val vn_t14478 = rt_retain(v_3952);
(rt_map_set(vn_t14475, vn_t14477, vn_t14478), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3954 = ({
VN_OWN Val vn_t14479 = ({
VN_OWN Val vn_t14480 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeV, 1, (Val[]){vn_t14480});
});
VN_OWN Val vn_t14481 = rt_retain(v_3943);
VN_OWN Val vn_t14482 = rt_retain(v_3952);
(rt_map_set(vn_t14479, vn_t14481, vn_t14482), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3955 = ({
VN_OWN Val vn_t14483 = get_6_gVals();
VN_OWN Val vn_t14484 = rt_retain(v_3951);
(rt_array_push(vn_t14483, vn_t14484), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3956 = ({
VN_OWN Val vn_t14485 = rt_retain(v_3939);
VN_OWN Val vn_t14486 = rt_retain(v_3943);
VN_OWN Val vn_t14487 = ({
VN_OWN Val vn_t14488 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14489 = rt_retain(v_3951);
VN_OWN Val vn_t14490 = rt_retain(v_3944);
rt_alloc_rec(3, (const uint32_t[]){162, 163, 164}, (const Val[]){vn_t14488, vn_t14489, vn_t14490});
});
(rt_map_set(vn_t14485, vn_t14486, vn_t14487), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3957 = ({
VN_OWN Val vn_t14491 = rt_retain(v_3940);
VN_OWN Val vn_t14492 = rt_retain(v_3943);
(rt_array_push(vn_t14491, vn_t14492), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3958 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14493 = rt_retain(v_3948);
VN_OWN Val vn_t14494 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14493, vn_t14494)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14495 = rt_retain(v_3934);
VN_OWN Val vn_t14496 = rt_retain(v_3943);
VN_OWN Val vn_t14497 = ({
VN_OWN Val vn_t14498 = rt_retain(g_ctor_40);
VN_OWN Val vn_t14499 = rt_retain(v_3952);
VN_OWN Val vn_t14500 = rt_str_new("", 0);
VN_OWN Val vn_t14501 = ({
VN_OWN Val vn_t14502 = rt_retain(g_ctor_0);
rt_array_new(vn_t14502);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t14498, vn_t14499, vn_t14500, vn_t14501});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t14495, vn_t14496, vn_t14497});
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
VN_OWN Val v_3959 = ({
VN_OWN Val vn_t14503 = rt_retain(v_3943);
VN_OWN Val vn_t14504 = ({
VN_OWN Val vn_t14505 = rt_retain(g_ctor_0);
rt_call_top(fn_164_rName, 1, (Val[]){vn_t14505});
});
VN_OWN Val vn_t14506 = rt_retain(v_3946);
VN_OWN Val vn_t14507 = ({
VN_OWN Val vn_t14508 = rt_retain(g_ctor_0);
rt_call_top(fn_144_freshFnId, 1, (Val[]){vn_t14508});
});
rt_call_top(fn_610_makeFuncInfo, 4, (Val[]){vn_t14503, vn_t14504, vn_t14506, vn_t14507});
});
({
VN_OWN Val v_3960 = ({
VN_OWN Val vn_t14509 = rt_retain(v_3959);
rt_call_top(fn_169_wrapFunc, 1, (Val[]){vn_t14509});
});
({
VN_OWN Val v_3961 = ({
VN_OWN Val vn_t14510 = ({
VN_OWN Val vn_t14511 = rt_retain(v_3934);
rt_retain(rt_rec_get(vn_t14511, 120));
});
VN_OWN Val vn_t14512 = rt_retain(v_3943);
VN_OWN Val vn_t14513 = rt_retain(v_3960);
(rt_map_set(vn_t14510, vn_t14512, vn_t14513), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3962 = ({
VN_OWN Val vn_t14514 = ({
VN_OWN Val vn_t14515 = rt_retain(g_ctor_0);
rt_call_top(fn_159_rScopeV, 1, (Val[]){vn_t14515});
});
VN_OWN Val vn_t14516 = rt_retain(v_3943);
VN_OWN Val vn_t14517 = rt_retain(v_3960);
(rt_map_set(vn_t14514, vn_t14516, vn_t14517), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3963 = ({
VN_OWN Val vn_t14518 = get_5_gFuncs();
VN_OWN Val vn_t14519 = rt_retain(v_3959);
(rt_array_push(vn_t14518, vn_t14519), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3964 = ({
VN_OWN Val vn_t14520 = rt_retain(v_3939);
VN_OWN Val vn_t14521 = rt_retain(v_3943);
VN_OWN Val vn_t14522 = ({
VN_OWN Val vn_t14523 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14524 = rt_retain(v_3959);
VN_OWN Val vn_t14525 = rt_retain(v_3944);
rt_alloc_rec(3, (const uint32_t[]){162, 163, 164}, (const Val[]){vn_t14523, vn_t14524, vn_t14525});
});
(rt_map_set(vn_t14520, vn_t14521, vn_t14522), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3965 = ({
VN_OWN Val vn_t14526 = rt_retain(v_3940);
VN_OWN Val vn_t14527 = rt_retain(v_3943);
(rt_array_push(vn_t14526, vn_t14527), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_3966 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14528 = rt_retain(v_3948);
VN_OWN Val vn_t14529 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14528, vn_t14529)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14530 = rt_retain(v_3934);
VN_OWN Val vn_t14531 = rt_retain(v_3943);
VN_OWN Val vn_t14532 = ({
VN_OWN Val vn_t14533 = rt_retain(g_ctor_40);
VN_OWN Val vn_t14534 = rt_retain(v_3960);
VN_OWN Val vn_t14535 = rt_str_new("", 0);
VN_OWN Val vn_t14536 = ({
VN_OWN Val vn_t14537 = rt_retain(g_ctor_0);
rt_array_new(vn_t14537);
});
rt_call_top(fn_172_exportEntry, 4, (Val[]){vn_t14533, vn_t14534, vn_t14535, vn_t14536});
});
rt_call_top(fn_173_addExport, 3, (Val[]){vn_t14530, vn_t14531, vn_t14532});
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
Val vn_ta_0 = rt_retain(v_3934);
Val vn_ta_1 = rt_retain(v_3935);
Val vn_ta_2 = rt_retain(v_3936);
Val vn_ta_3 = rt_retain(v_3937);
Val vn_ta_4 = rt_retain(v_3938);
Val vn_ta_5 = rt_retain(v_3939);
Val vn_ta_6 = rt_retain(v_3940);
Val vn_ta_7 = ({
VN_OWN Val vn_t14538 = rt_retain(v_3941);
VN_OWN Val vn_t14539 = rt_int((int64_t)1LL);
rt_add(vn_t14538, vn_t14539);
});
Val vn_ta_8 = rt_retain(v_3942);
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
if (!vn_t14438) rt_match_fail();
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
Val fn_664_checkClauseArity(Val *env, Val *args) {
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
VN_OWN Val vn_t14540 = rt_retain(args[0]);
VN_OWN Val vn_t14541 = rt_retain(args[1]);
VN_OWN Val vn_t14542 = rt_retain(args[2]);
VN_OWN Val vn_t14543 = rt_retain(args[3]);
VN_OWN Val vn_t14544 = rt_retain(args[4]);
int vn_t14545 = 0;
if (!vn_t14545) {
VN_OWN Val v_3967 = rt_retain(vn_t14540);
VN_OWN Val v_3968 = rt_retain(vn_t14541);
VN_OWN Val v_3969 = rt_retain(vn_t14542);
VN_OWN Val v_3970 = rt_retain(vn_t14543);
VN_OWN Val v_3971 = rt_retain(vn_t14544);
vn_t14545 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14546 = rt_retain(v_3969);
VN_OWN Val vn_t14547 = rt_retain(v_3970);
rt_retain(vn_bool(rt_ge(vn_t14546, vn_t14547)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3972 = ({
VN_OWN Val vn_t14548 = rt_retain(v_3968);
VN_OWN Val vn_t14549 = rt_retain(v_3969);
rt_array_get(vn_t14548, vn_t14549);
});
{ VN_OWN Val v_3973 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14550 = ({
VN_OWN Val vn_t14552 = ({
VN_OWN Val vn_t14553 = rt_retain(v_3972);
rt_call_top(fn_613_clausePats, 1, (Val[]){vn_t14553});
});
rt_array_length(vn_t14552);
});
VN_OWN Val vn_t14551 = rt_retain(v_3971);
rt_retain(vn_bool(rt_ne(vn_t14550, vn_t14551)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14554 = ({
VN_OWN Val vn_t14555 = ({
VN_OWN Val vn_t14557 = rt_str_new("clauses of '", 12);
VN_OWN Val vn_t14558 = rt_retain(v_3967);
rt_str_concat(vn_t14557, vn_t14558);
});
VN_OWN Val vn_t14556 = rt_str_new("' have different arity", 22);
rt_str_concat(vn_t14555, vn_t14556);
});
rt_call_top(fn_168_rFail, 1, (Val[]){vn_t14554});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_3967);
Val vn_ta_1 = rt_retain(v_3968);
Val vn_ta_2 = ({
VN_OWN Val vn_t14559 = rt_retain(v_3969);
VN_OWN Val vn_t14560 = rt_int((int64_t)1LL);
rt_add(vn_t14559, vn_t14560);
});
Val vn_ta_3 = rt_retain(v_3970);
Val vn_ta_4 = rt_retain(v_3971);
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
if (!vn_t14545) rt_match_fail();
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
Val fn_665_resolveLocalBodies(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14561 = rt_retain(args[0]);
VN_OWN Val vn_t14562 = rt_retain(args[1]);
int vn_t14563 = 0;
if (!vn_t14563) {
VN_OWN Val v_3974 = rt_retain(vn_t14561);
VN_OWN Val v_3975 = rt_retain(vn_t14562);
vn_t14563 = 1;
{
{ VN_OWN Val v_3976 = ({
VN_OWN Val vn_t14564 = rt_retain(v_3974);
VN_OWN Val vn_t14565 = rt_retain(v_3975);
VN_OWN Val vn_t14566 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14567 = ({
VN_OWN Val vn_t14568 = rt_retain(v_3974);
rt_array_length(vn_t14568);
});
rt_call_top(fn_666_resolveLocalBodiesGo, 4, (Val[]){vn_t14564, vn_t14565, vn_t14566, vn_t14567});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t14563) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_666_resolveLocalBodiesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14569 = rt_retain(args[0]);
VN_OWN Val vn_t14570 = rt_retain(args[1]);
VN_OWN Val vn_t14571 = rt_retain(args[2]);
VN_OWN Val vn_t14572 = rt_retain(args[3]);
int vn_t14573 = 0;
if (!vn_t14573) {
VN_OWN Val v_3977 = rt_retain(vn_t14569);
VN_OWN Val v_3978 = rt_retain(vn_t14570);
VN_OWN Val v_3979 = rt_retain(vn_t14571);
VN_OWN Val v_3980 = rt_retain(vn_t14572);
vn_t14573 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14574 = rt_retain(v_3979);
VN_OWN Val vn_t14575 = rt_retain(v_3980);
rt_retain(vn_bool(rt_ge(vn_t14574, vn_t14575)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3981 = ({
VN_OWN Val vn_t14576 = rt_retain(v_3977);
VN_OWN Val vn_t14577 = rt_retain(v_3979);
rt_array_get(vn_t14576, vn_t14577);
});
{ VN_OWN Val v_3982 = ({
VN_OWN Val vn_t14578 = rt_retain(v_3978);
VN_OWN Val vn_t14579 = rt_retain(v_3981);
VN_OWN Val vn_t14580 = rt_int((int64_t)0LL);
rt_map_get(vn_t14578, vn_t14579, vn_t14580);
});
{ VN_OWN Val v_3983 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14581 = ({
VN_OWN Val vn_t14583 = rt_retain(v_3982);
rt_retain(rt_rec_get(vn_t14583, 162));
});
VN_OWN Val vn_t14582 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t14581, vn_t14582)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_3984 = ({
VN_OWN Val vn_t14584 = rt_retain(v_3982);
rt_retain(rt_rec_get(vn_t14584, 163));
});
({
VN_OWN Val v_3985 = ({
VN_OWN Val vn_t14585 = rt_retain(v_3982);
rt_retain(rt_rec_get(vn_t14585, 164));
});
({
VN_OWN Val v_3986 = ({
VN_OWN Val vn_t14586 = ({
VN_OWN Val vn_t14587 = ({
VN_OWN Val vn_t14588 = rt_retain(v_3985);
VN_OWN Val vn_t14589 = rt_int((int64_t)0LL);
rt_array_get(vn_t14588, vn_t14589);
});
rt_call_top(fn_614_clauseBody, 1, (Val[]){vn_t14587});
});
VN_OWN Val vn_t14590 = ({
VN_OWN Val vn_t14591 = rt_retain(g_ctor_0);
rt_map_new(vn_t14591);
});
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t14586, vn_t14590});
});
({
VN_OWN Val vn_t14592 = ({
VN_OWN Val vn_t14593 = rt_retain(v_3984);
rt_retain(rt_rec_get(vn_t14593, 122));
});
VN_OWN Val vn_t14594 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14595 = rt_retain(v_3986);
(rt_array_set(vn_t14592, vn_t14594, vn_t14595), rt_retain(g_ctor_0));
});
});
});
})) : (({
VN_OWN Val vn_t14596 = ({
VN_OWN Val vn_t14597 = rt_retain(v_3982);
rt_retain(rt_rec_get(vn_t14597, 163));
});
VN_OWN Val vn_t14598 = ({
VN_OWN Val vn_t14599 = rt_retain(v_3982);
rt_retain(rt_rec_get(vn_t14599, 164));
});
VN_OWN Val vn_t14600 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14601 = ({
VN_OWN Val vn_t14602 = ({
VN_OWN Val vn_t14603 = rt_retain(v_3982);
rt_retain(rt_rec_get(vn_t14603, 164));
});
rt_array_length(vn_t14602);
});
rt_call_top(fn_667_resolveFuncClauses, 4, (Val[]){vn_t14596, vn_t14598, vn_t14600, vn_t14601});
}));
});
Val vn_ta_0 = rt_retain(v_3977);
Val vn_ta_1 = rt_retain(v_3978);
Val vn_ta_2 = ({
VN_OWN Val vn_t14604 = rt_retain(v_3979);
VN_OWN Val vn_t14605 = rt_int((int64_t)1LL);
rt_add(vn_t14604, vn_t14605);
});
Val vn_ta_3 = rt_retain(v_3980);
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
if (!vn_t14573) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_667_resolveFuncClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t14606 = rt_retain(args[0]);
VN_OWN Val vn_t14607 = rt_retain(args[1]);
VN_OWN Val vn_t14608 = rt_retain(args[2]);
VN_OWN Val vn_t14609 = rt_retain(args[3]);
int vn_t14610 = 0;
if (!vn_t14610) {
VN_OWN Val v_3987 = rt_retain(vn_t14606);
VN_OWN Val v_3988 = rt_retain(vn_t14607);
VN_OWN Val v_3989 = rt_retain(vn_t14608);
VN_OWN Val v_3990 = rt_retain(vn_t14609);
vn_t14610 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14611 = rt_retain(v_3989);
VN_OWN Val vn_t14612 = rt_retain(v_3990);
rt_retain(vn_bool(rt_ge(vn_t14611, vn_t14612)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_3991 = ({
VN_OWN Val vn_t14613 = rt_retain(v_3988);
VN_OWN Val vn_t14614 = rt_retain(v_3989);
rt_array_get(vn_t14613, vn_t14614);
});
{ VN_OWN Val v_3992 = ({
VN_OWN Val vn_t14615 = rt_retain(g_ctor_0);
rt_map_new(vn_t14615);
});
{ VN_OWN Val v_3993 = ({
VN_OWN Val vn_t14616 = rt_retain(g_ctor_0);
rt_map_new(vn_t14616);
});
{ VN_OWN Val v_3994 = ({
VN_OWN Val vn_t14617 = rt_retain(g_ctor_0);
rt_array_new(vn_t14617);
});
{ VN_OWN Val v_3995 = ({
VN_OWN Val vn_t14618 = rt_retain(v_3991);
rt_call_top(fn_613_clausePats, 1, (Val[]){vn_t14618});
});
{ VN_OWN Val v_3996 = ({
VN_OWN Val vn_t14619 = rt_retain(v_3995);
VN_OWN Val vn_t14620 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14621 = ({
VN_OWN Val vn_t14622 = rt_retain(v_3995);
rt_array_length(vn_t14622);
});
VN_OWN Val vn_t14623 = rt_retain(v_3992);
VN_OWN Val vn_t14624 = rt_retain(v_3993);
VN_OWN Val vn_t14625 = rt_retain(v_3994);
rt_call_top(fn_559_resolvePatList, 6, (Val[]){vn_t14619, vn_t14620, vn_t14621, vn_t14623, vn_t14624, vn_t14625});
});
{ VN_OWN Val v_3997 = ({
VN_OWN Val vn_t14626 = ({
VN_OWN Val vn_t14627 = rt_retain(v_3991);
rt_call_top(fn_614_clauseBody, 1, (Val[]){vn_t14627});
});
VN_OWN Val vn_t14628 = rt_retain(v_3992);
rt_call_top(fn_562_resolveExpr, 2, (Val[]){vn_t14626, vn_t14628});
});
{ VN_OWN Val v_3998 = ({
VN_OWN Val vn_t14629 = ({
VN_OWN Val vn_t14630 = rt_retain(v_3987);
rt_retain(rt_rec_get(vn_t14630, 127));
});
VN_OWN Val vn_t14631 = ({
VN_OWN Val vn_t14632 = rt_retain(v_3994);
VN_OWN Val vn_t14633 = rt_retain(v_3997);
rt_alloc_rec(2, (const uint32_t[]){59, 126}, (const Val[]){vn_t14632, vn_t14633});
});
(rt_array_push(vn_t14629, vn_t14631), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_3987);
Val vn_ta_1 = rt_retain(v_3988);
Val vn_ta_2 = ({
VN_OWN Val vn_t14634 = rt_retain(v_3989);
VN_OWN Val vn_t14635 = rt_int((int64_t)1LL);
rt_add(vn_t14634, vn_t14635);
});
Val vn_ta_3 = rt_retain(v_3990);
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
if (!vn_t14610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_668_makeLex(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14636 = rt_retain(args[0]);
int vn_t14637 = 0;
if (!vn_t14637) {
if (rt_is_adt(vn_t14636) && rt_adt_tag(vn_t14636) == 0) {
vn_t14637 = 1;
{
{ VN_OWN Val v_3999 = ({
VN_OWN Val vn_t14638 = rt_retain(g_ctor_0);
rt_array_new(vn_t14638);
});
{ VN_OWN Val v_4000 = ({
VN_OWN Val vn_t14639 = rt_retain(v_3999);
VN_OWN Val vn_t14640 = rt_str_new("", 0);
(rt_array_push(vn_t14639, vn_t14640), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4001 = ({
VN_OWN Val vn_t14641 = rt_retain(v_3999);
VN_OWN Val vn_t14642 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14641, vn_t14642), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4002 = ({
VN_OWN Val vn_t14643 = rt_retain(v_3999);
VN_OWN Val vn_t14644 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14643, vn_t14644), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4003 = ({
VN_OWN Val vn_t14645 = rt_retain(v_3999);
VN_OWN Val vn_t14646 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14645, vn_t14646), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4004 = ({
VN_OWN Val vn_t14647 = rt_retain(v_3999);
VN_OWN Val vn_t14648 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14647, vn_t14648), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4005 = ({
VN_OWN Val vn_t14649 = rt_retain(v_3999);
VN_OWN Val vn_t14650 = ({
VN_OWN Val vn_t14651 = rt_retain(g_ctor_0);
rt_array_new(vn_t14651);
});
(rt_array_push(vn_t14649, vn_t14650), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4006 = ({
VN_OWN Val vn_t14652 = rt_retain(g_ctor_0);
rt_array_new(vn_t14652);
});
{ VN_OWN Val v_4007 = ({
VN_OWN Val vn_t14653 = rt_retain(v_4006);
VN_OWN Val vn_t14654 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14655 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t14653, vn_t14654, vn_t14655});
});
{ VN_OWN Val v_4008 = ({
VN_OWN Val vn_t14656 = rt_retain(v_3999);
VN_OWN Val vn_t14657 = rt_retain(v_4006);
(rt_array_push(vn_t14656, vn_t14657), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4009 = ({
VN_OWN Val vn_t14658 = rt_retain(v_3999);
VN_OWN Val vn_t14659 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14658, vn_t14659), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4010 = ({
VN_OWN Val vn_t14660 = rt_retain(v_3999);
VN_OWN Val vn_t14661 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14660, vn_t14661), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4011 = ({
VN_OWN Val vn_t14662 = rt_retain(v_3999);
VN_OWN Val vn_t14663 = rt_int((int64_t)1LL);
(rt_array_push(vn_t14662, vn_t14663), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4012 = ({
VN_OWN Val vn_t14664 = rt_retain(v_3999);
VN_OWN Val vn_t14665 = rt_int((int64_t)0LL);
(rt_array_push(vn_t14664, vn_t14665), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4013 = ({
VN_OWN Val vn_t14666 = rt_retain(v_3999);
VN_OWN Val vn_t14667 = rt_str_new("", 0);
(rt_array_push(vn_t14666, vn_t14667), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_3999);
goto vn_loop_done;

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}

}


}
}
if (!vn_t14637) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_669_lget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14668 = rt_retain(args[0]);
int vn_t14669 = 0;
if (!vn_t14669) {
VN_OWN Val v_4014 = rt_retain(vn_t14668);
vn_t14669 = 1;
{
vn_result = ({
VN_OWN Val vn_t14670 = get_26_gLex();
VN_OWN Val vn_t14671 = rt_retain(v_4014);
rt_array_get(vn_t14670, vn_t14671);
});
goto vn_loop_done;

}

}
if (!vn_t14669) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_670_lset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14672 = rt_retain(args[0]);
VN_OWN Val vn_t14673 = rt_retain(args[1]);
int vn_t14674 = 0;
if (!vn_t14674) {
VN_OWN Val v_4015 = rt_retain(vn_t14672);
VN_OWN Val v_4016 = rt_retain(vn_t14673);
vn_t14674 = 1;
{
vn_result = ({
VN_OWN Val vn_t14675 = get_26_gLex();
VN_OWN Val vn_t14676 = rt_retain(v_4015);
VN_OWN Val vn_t14677 = rt_retain(v_4016);
(rt_array_set(vn_t14675, vn_t14676, vn_t14677), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t14674) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_671_lpeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14678 = rt_retain(args[0]);
int vn_t14679 = 0;
if (!vn_t14679) {
VN_OWN Val v_4017 = rt_retain(vn_t14678);
vn_t14679 = 1;
{
{ VN_OWN Val v_4018 = ({
VN_OWN Val vn_t14680 = ({
VN_OWN Val vn_t14682 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14682});
});
VN_OWN Val vn_t14681 = rt_retain(v_4017);
rt_add(vn_t14680, vn_t14681);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14683 = rt_retain(v_4018);
VN_OWN Val vn_t14684 = ({
VN_OWN Val vn_t14685 = rt_int((int64_t)2LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14685});
});
rt_retain(vn_bool(rt_ge(vn_t14683, vn_t14684)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t14686 = rt_int((int64_t)1LL);
rt_neg(vn_t14686);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t14687 = ({
VN_OWN Val vn_t14688 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14688});
});
VN_OWN Val vn_t14689 = rt_retain(v_4018);
rt_str_at(vn_t14687, vn_t14689);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t14679) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_672_ladvanceOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14690 = rt_retain(args[0]);
int vn_t14691 = 0;
if (!vn_t14691) {
if (rt_is_adt(vn_t14690) && rt_adt_tag(vn_t14690) == 0) {
vn_t14691 = 1;
{
{ VN_OWN Val v_4019 = ({
VN_OWN Val vn_t14692 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14692});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14693 = rt_retain(v_4019);
VN_OWN Val vn_t14694 = ({
VN_OWN Val vn_t14695 = rt_int((int64_t)2LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14695});
});
rt_retain(vn_bool(rt_lt(vn_t14693, vn_t14694)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4020 = ({
VN_OWN Val vn_t14696 = ({
VN_OWN Val vn_t14697 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14697});
});
VN_OWN Val vn_t14698 = rt_retain(v_4019);
rt_str_at(vn_t14696, vn_t14698);
});
{ VN_OWN Val v_4021 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14699 = rt_retain(v_4020);
VN_OWN Val vn_t14700 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14699, vn_t14700)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4022 = ({
VN_OWN Val vn_t14701 = rt_int((int64_t)3LL);
VN_OWN Val vn_t14702 = ({
VN_OWN Val vn_t14703 = ({
VN_OWN Val vn_t14705 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14705});
});
VN_OWN Val vn_t14704 = rt_int((int64_t)1LL);
rt_add(vn_t14703, vn_t14704);
});
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14701, vn_t14702});
});
({
VN_OWN Val vn_t14706 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14707 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14706, vn_t14707});
});
})) : (({
VN_OWN Val vn_t14708 = rt_int((int64_t)4LL);
VN_OWN Val vn_t14709 = ({
VN_OWN Val vn_t14710 = ({
VN_OWN Val vn_t14712 = rt_int((int64_t)4LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14712});
});
VN_OWN Val vn_t14711 = rt_int((int64_t)1LL);
rt_add(vn_t14710, vn_t14711);
});
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14708, vn_t14709});
}));
});
{
VN_OWN Val vn_t14713 = rt_int((int64_t)1LL);
VN_OWN Val vn_t14714 = ({
VN_OWN Val vn_t14715 = rt_retain(v_4019);
VN_OWN Val vn_t14716 = rt_int((int64_t)1LL);
rt_add(vn_t14715, vn_t14716);
});
vn_result = rt_tail_make(fn_670_lset, 2, (Val[]){vn_t14713, vn_t14714});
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
if (!vn_t14691) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_673_ladvanceN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14717 = rt_retain(args[0]);
int vn_t14718 = 0;
if (!vn_t14718) {
VN_OWN Val v_4023 = rt_retain(vn_t14717);
vn_t14718 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14719 = rt_retain(v_4023);
VN_OWN Val vn_t14720 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t14719, vn_t14720)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4024 = ({
VN_OWN Val vn_t14721 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14721});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14722 = rt_retain(v_4023);
VN_OWN Val vn_t14723 = rt_int((int64_t)1LL);
rt_sub(vn_t14722, vn_t14723);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t14718) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_674_mkToken(Val *env, Val *args) {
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
VN_OWN Val vn_t14724 = rt_retain(args[0]);
VN_OWN Val vn_t14725 = rt_retain(args[1]);
VN_OWN Val vn_t14726 = rt_retain(args[2]);
VN_OWN Val vn_t14727 = rt_retain(args[3]);
int vn_t14728 = 0;
if (!vn_t14728) {
VN_OWN Val v_4025 = rt_retain(vn_t14724);
VN_OWN Val v_4026 = rt_retain(vn_t14725);
VN_OWN Val v_4027 = rt_retain(vn_t14726);
VN_OWN Val v_4028 = rt_retain(vn_t14727);
vn_t14728 = 1;
{
vn_result = ({
VN_OWN Val vn_t14729 = rt_retain(v_4025);
VN_OWN Val vn_t14730 = rt_retain(v_4026);
VN_OWN Val vn_t14731 = rt_retain(v_4027);
VN_OWN Val vn_t14732 = rt_retain(v_4028);
rt_alloc_rec(4, (const uint32_t[]){165, 7, 166, 167}, (const Val[]){vn_t14729, vn_t14730, vn_t14731, vn_t14732});
});
goto vn_loop_done;

}

}
if (!vn_t14728) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_675_lpushTok(Val *env, Val *args) {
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
VN_OWN Val vn_t14733 = rt_retain(args[0]);
VN_OWN Val vn_t14734 = rt_retain(args[1]);
VN_OWN Val vn_t14735 = rt_retain(args[2]);
VN_OWN Val vn_t14736 = rt_retain(args[3]);
int vn_t14737 = 0;
if (!vn_t14737) {
VN_OWN Val v_4029 = rt_retain(vn_t14733);
VN_OWN Val v_4030 = rt_retain(vn_t14734);
VN_OWN Val v_4031 = rt_retain(vn_t14735);
VN_OWN Val v_4032 = rt_retain(vn_t14736);
vn_t14737 = 1;
{
{ VN_OWN Val v_4033 = ({
VN_OWN Val vn_t14738 = rt_int((int64_t)5LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14738});
});
vn_result = ({
VN_OWN Val vn_t14739 = rt_retain(v_4033);
VN_OWN Val vn_t14740 = ({
VN_OWN Val vn_t14741 = rt_retain(v_4029);
VN_OWN Val vn_t14742 = rt_retain(v_4030);
VN_OWN Val vn_t14743 = rt_retain(v_4031);
VN_OWN Val vn_t14744 = rt_retain(v_4032);
rt_call_top(fn_674_mkToken, 4, (Val[]){vn_t14741, vn_t14742, vn_t14743, vn_t14744});
});
(rt_array_push(vn_t14739, vn_t14740), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t14737) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_676_isContentTokenKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14745 = rt_retain(args[0]);
int vn_t14746 = 0;
if (!vn_t14746) {
VN_OWN Val v_4034 = rt_retain(vn_t14745);
vn_t14746 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14747 = rt_retain(v_4034);
VN_OWN Val vn_t14748 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t14747, vn_t14748)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14749 = rt_retain(v_4034);
VN_OWN Val vn_t14750 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t14749, vn_t14750)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14751 = rt_retain(v_4034);
VN_OWN Val vn_t14752 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t14751, vn_t14752)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14753 = rt_retain(v_4034);
VN_OWN Val vn_t14754 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t14753, vn_t14754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14755 = rt_retain(v_4034);
VN_OWN Val vn_t14756 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t14755, vn_t14756)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14757 = rt_retain(v_4034);
VN_OWN Val vn_t14758 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t14757, vn_t14758)));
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
if (!vn_t14746) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_677_lemit(Val *env, Val *args) {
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
VN_OWN Val vn_t14759 = rt_retain(args[0]);
VN_OWN Val vn_t14760 = rt_retain(args[1]);
VN_OWN Val vn_t14761 = rt_retain(args[2]);
VN_OWN Val vn_t14762 = rt_retain(args[3]);
int vn_t14763 = 0;
if (!vn_t14763) {
VN_OWN Val v_4035 = rt_retain(vn_t14759);
VN_OWN Val v_4036 = rt_retain(vn_t14760);
VN_OWN Val v_4037 = rt_retain(vn_t14761);
VN_OWN Val v_4038 = rt_retain(vn_t14762);
vn_t14763 = 1;
{
{ VN_OWN Val v_4039 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14764 = ({
VN_OWN Val vn_t14766 = rt_retain(v_4035);
rt_call_top(fn_676_isContentTokenKind, 1, (Val[]){vn_t14766});
});
VN_OWN Val vn_t14765 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14764, vn_t14765)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14767 = rt_int((int64_t)10LL);
VN_OWN Val vn_t14768 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14767, vn_t14768});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t14769 = rt_retain(v_4035);
VN_OWN Val vn_t14770 = rt_retain(v_4036);
VN_OWN Val vn_t14771 = rt_retain(v_4037);
VN_OWN Val vn_t14772 = rt_retain(v_4038);
vn_result = rt_tail_make(fn_675_lpushTok, 4, (Val[]){vn_t14769, vn_t14770, vn_t14771, vn_t14772});
}
goto vn_loop_done;

}

}

}
if (!vn_t14763) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_678_lindentTopLevel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14773 = rt_retain(args[0]);
int vn_t14774 = 0;
if (!vn_t14774) {
if (rt_is_adt(vn_t14773) && rt_adt_tag(vn_t14773) == 0) {
vn_t14774 = 1;
{
vn_result = ({
VN_OWN Val vn_t14775 = ({
VN_OWN Val vn_t14776 = rt_int((int64_t)6LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14776});
});
VN_OWN Val vn_t14777 = ({
VN_OWN Val vn_t14778 = ({
VN_OWN Val vn_t14780 = rt_int((int64_t)7LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14780});
});
VN_OWN Val vn_t14779 = rt_int((int64_t)1LL);
rt_sub(vn_t14778, vn_t14779);
});
rt_array_get(vn_t14775, vn_t14777);
});
goto vn_loop_done;

}


}
}
if (!vn_t14774) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_679_lindentPush(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14781 = rt_retain(args[0]);
int vn_t14782 = 0;
if (!vn_t14782) {
VN_OWN Val v_4040 = rt_retain(vn_t14781);
vn_t14782 = 1;
{
{ VN_OWN Val v_4041 = ({
VN_OWN Val vn_t14783 = ({
VN_OWN Val vn_t14784 = rt_int((int64_t)6LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14784});
});
VN_OWN Val vn_t14785 = ({
VN_OWN Val vn_t14786 = rt_int((int64_t)7LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14786});
});
VN_OWN Val vn_t14787 = rt_retain(v_4040);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t14783, vn_t14785, vn_t14787});
});
{
VN_OWN Val vn_t14788 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14789 = ({
VN_OWN Val vn_t14790 = ({
VN_OWN Val vn_t14792 = rt_int((int64_t)7LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14792});
});
VN_OWN Val vn_t14791 = rt_int((int64_t)1LL);
rt_add(vn_t14790, vn_t14791);
});
vn_result = rt_tail_make(fn_670_lset, 2, (Val[]){vn_t14788, vn_t14789});
}
goto vn_loop_done;

}

}

}
if (!vn_t14782) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_680_lindentPop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14793 = rt_retain(args[0]);
int vn_t14794 = 0;
if (!vn_t14794) {
if (rt_is_adt(vn_t14793) && rt_adt_tag(vn_t14793) == 0) {
vn_t14794 = 1;
{
{
VN_OWN Val vn_t14795 = rt_int((int64_t)7LL);
VN_OWN Val vn_t14796 = ({
VN_OWN Val vn_t14797 = ({
VN_OWN Val vn_t14799 = rt_int((int64_t)7LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14799});
});
VN_OWN Val vn_t14798 = rt_int((int64_t)1LL);
rt_sub(vn_t14797, vn_t14798);
});
vn_result = rt_tail_make(fn_670_lset, 2, (Val[]){vn_t14795, vn_t14796});
}
goto vn_loop_done;

}


}
}
if (!vn_t14794) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_681_lpopIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14800 = rt_retain(args[0]);
int vn_t14801 = 0;
if (!vn_t14801) {
VN_OWN Val v_4042 = rt_retain(vn_t14800);
vn_t14801 = 1;
{
{ VN_OWN Val v_4043 = ({
VN_OWN Val vn_t14802 = rt_int((int64_t)7LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14802});
});
{ VN_OWN Val v_4044 = ({
VN_OWN Val vn_t14803 = rt_retain(g_ctor_0);
rt_call_top(fn_678_lindentTopLevel, 1, (Val[]){vn_t14803});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14804 = rt_retain(v_4043);
VN_OWN Val vn_t14805 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t14804, vn_t14805)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14806 = rt_retain(v_4042);
VN_OWN Val vn_t14807 = rt_retain(v_4044);
rt_retain(vn_bool(rt_lt(vn_t14806, vn_t14807)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4045 = ({
VN_OWN Val vn_t14808 = rt_retain(g_ctor_0);
rt_call_top(fn_680_lindentPop, 1, (Val[]){vn_t14808});
});
{ VN_OWN Val v_4046 = ({
VN_OWN Val vn_t14809 = rt_retain(g_ctor_24);
VN_OWN Val vn_t14810 = rt_retain(g_ctor_30);
VN_OWN Val vn_t14811 = ({
VN_OWN Val vn_t14812 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14812});
});
VN_OWN Val vn_t14813 = ({
VN_OWN Val vn_t14814 = rt_retain(v_4042);
VN_OWN Val vn_t14815 = rt_int((int64_t)1LL);
rt_add(vn_t14814, vn_t14815);
});
rt_call_top(fn_675_lpushTok, 4, (Val[]){vn_t14809, vn_t14810, vn_t14811, vn_t14813});
});
Val vn_ta_0 = rt_retain(v_4042);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14816 = rt_retain(v_4042);
VN_OWN Val vn_t14817 = rt_retain(v_4044);
rt_retain(vn_bool(rt_ne(vn_t14816, vn_t14817)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14818 = rt_str_new("inconsistent indentation", 24);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14818});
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
if (!vn_t14801) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_682_lapplyIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14819 = rt_retain(args[0]);
int vn_t14820 = 0;
if (!vn_t14820) {
VN_OWN Val v_4047 = rt_retain(vn_t14819);
vn_t14820 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14821 = ({
VN_OWN Val vn_t14823 = rt_int((int64_t)8LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14823});
});
VN_OWN Val vn_t14822 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t14821, vn_t14822)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4048 = ({
VN_OWN Val vn_t14824 = rt_retain(g_ctor_0);
rt_call_top(fn_678_lindentTopLevel, 1, (Val[]){vn_t14824});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14825 = rt_retain(v_4047);
VN_OWN Val vn_t14826 = rt_retain(v_4048);
rt_retain(vn_bool(rt_gt(vn_t14825, vn_t14826)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4049 = ({
VN_OWN Val vn_t14827 = rt_retain(v_4047);
rt_call_top(fn_679_lindentPush, 1, (Val[]){vn_t14827});
});
{
VN_OWN Val vn_t14828 = rt_retain(g_ctor_23);
VN_OWN Val vn_t14829 = rt_retain(g_ctor_30);
VN_OWN Val vn_t14830 = ({
VN_OWN Val vn_t14831 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14831});
});
VN_OWN Val vn_t14832 = ({
VN_OWN Val vn_t14833 = rt_retain(v_4047);
VN_OWN Val vn_t14834 = rt_int((int64_t)1LL);
rt_add(vn_t14833, vn_t14834);
});
vn_result = rt_tail_make(fn_675_lpushTok, 4, (Val[]){vn_t14828, vn_t14829, vn_t14830, vn_t14832});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14835 = rt_retain(v_4047);
VN_OWN Val vn_t14836 = rt_retain(v_4048);
rt_retain(vn_bool(rt_lt(vn_t14835, vn_t14836)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14837 = rt_retain(v_4047);
vn_result = rt_tail_make(fn_681_lpopIndents, 1, (Val[]){vn_t14837});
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
if (!vn_t14820) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_683_lcountIndent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14838 = rt_retain(args[0]);
int vn_t14839 = 0;
if (!vn_t14839) {
VN_OWN Val v_4050 = rt_retain(vn_t14838);
vn_t14839 = 1;
{
{ VN_OWN Val v_4051 = ({
VN_OWN Val vn_t14840 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14840});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14841 = rt_retain(v_4051);
VN_OWN Val vn_t14842 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t14841, vn_t14842)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4052 = ({
VN_OWN Val vn_t14843 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14843});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14844 = rt_retain(v_4050);
VN_OWN Val vn_t14845 = rt_int((int64_t)1LL);
rt_add(vn_t14844, vn_t14845);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14846 = rt_retain(v_4051);
VN_OWN Val vn_t14847 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t14846, vn_t14847)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14848 = rt_str_new("tabs are not allowed for indentation", 36);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14848});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_4050);
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t14839) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_684_lskipComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14849 = rt_retain(args[0]);
int vn_t14850 = 0;
if (!vn_t14850) {
if (rt_is_adt(vn_t14849) && rt_adt_tag(vn_t14849) == 0) {
vn_t14850 = 1;
{
{ VN_OWN Val v_4053 = ({
VN_OWN Val vn_t14851 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14851});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14852 = rt_retain(v_4053);
VN_OWN Val vn_t14853 = ({
VN_OWN Val vn_t14854 = rt_int((int64_t)1LL);
rt_neg(vn_t14854);
});
rt_retain(vn_bool(rt_eq(vn_t14852, vn_t14853)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14855 = rt_retain(v_4053);
VN_OWN Val vn_t14856 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14855, vn_t14856)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4054 = ({
VN_OWN Val vn_t14857 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14857});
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
if (!vn_t14850) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_685_lskipBlockComment(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14858 = rt_retain(args[0]);
int vn_t14859 = 0;
if (!vn_t14859) {
VN_OWN Val v_4055 = rt_retain(vn_t14858);
vn_t14859 = 1;
{
{
VN_OWN Val vn_t14860 = ({
VN_OWN Val vn_t14861 = rt_retain(v_4055);
VN_OWN Val vn_t14862 = rt_int((int64_t)1LL);
rt_sub(vn_t14861, vn_t14862);
});
VN_OWN Val vn_t14863 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_686_lskipBlockCommentGo, 2, (Val[]){vn_t14860, vn_t14863});
}
goto vn_loop_done;

}

}
if (!vn_t14859) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_686_lskipBlockCommentGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14864 = rt_retain(args[0]);
VN_OWN Val vn_t14865 = rt_retain(args[1]);
int vn_t14866 = 0;
if (!vn_t14866) {
VN_OWN Val v_4056 = rt_retain(vn_t14864);
VN_OWN Val v_4057 = rt_retain(vn_t14865);
vn_t14866 = 1;
{
{ VN_OWN Val v_4058 = ({
VN_OWN Val vn_t14867 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14867});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14868 = rt_retain(v_4058);
VN_OWN Val vn_t14869 = ({
VN_OWN Val vn_t14870 = rt_int((int64_t)1LL);
rt_neg(vn_t14870);
});
rt_retain(vn_bool(rt_eq(vn_t14868, vn_t14869)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t14871 = rt_str_new("unterminated block comment", 26);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t14871});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14872 = rt_retain(v_4058);
VN_OWN Val vn_t14873 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t14872, vn_t14873)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14874 = ({
VN_OWN Val vn_t14876 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14876});
});
VN_OWN Val vn_t14875 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14874, vn_t14875)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4059 = ({
VN_OWN Val vn_t14877 = rt_int((int64_t)2LL);
rt_call_top(fn_673_ladvanceN, 1, (Val[]){vn_t14877});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t14878 = rt_retain(v_4056);
VN_OWN Val vn_t14879 = rt_int((int64_t)1LL);
rt_add(vn_t14878, vn_t14879);
});
Val vn_ta_1 = rt_retain(v_4057);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14880 = rt_retain(v_4058);
VN_OWN Val vn_t14881 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14880, vn_t14881)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14882 = ({
VN_OWN Val vn_t14884 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14884});
});
VN_OWN Val vn_t14883 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t14882, vn_t14883)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4060 = ({
VN_OWN Val vn_t14885 = rt_int((int64_t)2LL);
rt_call_top(fn_673_ladvanceN, 1, (Val[]){vn_t14885});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14886 = rt_retain(v_4056);
VN_OWN Val vn_t14887 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14886, vn_t14887)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4057);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t14888 = rt_retain(v_4056);
VN_OWN Val vn_t14889 = rt_int((int64_t)1LL);
rt_sub(vn_t14888, vn_t14889);
});
Val vn_ta_1 = rt_retain(v_4057);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}

} else {
{ VN_OWN Val v_4061 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14890 = rt_retain(v_4058);
VN_OWN Val vn_t14891 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14890, vn_t14891)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_retain(v_4057));
});
{ VN_OWN Val v_4062 = ({
VN_OWN Val vn_t14892 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14892});
});
Val vn_ta_0 = rt_retain(v_4056);
Val vn_ta_1 = rt_retain(v_4061);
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

}

}
if (!vn_t14866) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_687_lhandleLineStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14893 = rt_retain(args[0]);
int vn_t14894 = 0;
if (!vn_t14894) {
if (rt_is_adt(vn_t14893) && rt_adt_tag(vn_t14893) == 0) {
vn_t14894 = 1;
{
{ VN_OWN Val v_4063 = ({
VN_OWN Val vn_t14895 = rt_int((int64_t)0LL);
rt_call_top(fn_683_lcountIndent, 1, (Val[]){vn_t14895});
});
{ VN_OWN Val v_4064 = ({
VN_OWN Val vn_t14896 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14896});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14897 = rt_retain(v_4064);
VN_OWN Val vn_t14898 = ({
VN_OWN Val vn_t14899 = rt_int((int64_t)1LL);
rt_neg(vn_t14899);
});
rt_retain(vn_bool(rt_eq(vn_t14897, vn_t14898)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4065 = ({
VN_OWN Val vn_t14900 = rt_int((int64_t)9LL);
VN_OWN Val vn_t14901 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14900, vn_t14901});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14902 = rt_retain(v_4064);
VN_OWN Val vn_t14903 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14902, vn_t14903)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4066 = ({
VN_OWN Val vn_t14904 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14904});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14905 = rt_retain(v_4064);
VN_OWN Val vn_t14906 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14905, vn_t14906)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14907 = ({
VN_OWN Val vn_t14909 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14909});
});
VN_OWN Val vn_t14908 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14907, vn_t14908)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4067 = ({
VN_OWN Val vn_t14910 = rt_retain(g_ctor_0);
rt_call_top(fn_684_lskipComment, 1, (Val[]){vn_t14910});
});
{ VN_OWN Val v_4068 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14911 = ({
VN_OWN Val vn_t14913 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14913});
});
VN_OWN Val vn_t14912 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t14911, vn_t14912)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t14914 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14914});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14915 = rt_retain(v_4064);
VN_OWN Val vn_t14916 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t14915, vn_t14916)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14917 = ({
VN_OWN Val vn_t14919 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14919});
});
VN_OWN Val vn_t14918 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t14917, vn_t14918)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4069 = ({
VN_OWN Val vn_t14920 = rt_int((int64_t)1LL);
rt_call_top(fn_685_lskipBlockComment, 1, (Val[]){vn_t14920});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14921 = rt_retain(v_4069);
VN_OWN Val vn_t14922 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t14921, vn_t14922)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4070 = ({
VN_OWN Val vn_t14923 = rt_retain(v_4063);
rt_call_top(fn_682_lapplyIndent, 1, (Val[]){vn_t14923});
});
{ VN_OWN Val v_4071 = ({
VN_OWN Val vn_t14924 = rt_int((int64_t)9LL);
VN_OWN Val vn_t14925 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14924, vn_t14925});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

}

}
}

}

} else {
{ VN_OWN Val v_4072 = ({
VN_OWN Val vn_t14926 = rt_retain(v_4063);
rt_call_top(fn_682_lapplyIndent, 1, (Val[]){vn_t14926});
});
{ VN_OWN Val v_4073 = ({
VN_OWN Val vn_t14927 = rt_int((int64_t)9LL);
VN_OWN Val vn_t14928 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t14927, vn_t14928});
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
if (!vn_t14894) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_688_lscanIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14929 = rt_retain(args[0]);
VN_OWN Val vn_t14930 = rt_retain(args[1]);
int vn_t14931 = 0;
if (!vn_t14931) {
VN_OWN Val v_4074 = rt_retain(vn_t14929);
VN_OWN Val v_4075 = rt_retain(vn_t14930);
vn_t14931 = 1;
{
{ VN_OWN Val v_4076 = ({
VN_OWN Val vn_t14932 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14932});
});
{ VN_OWN Val v_4077 = ({
VN_OWN Val vn_t14933 = rt_retain(g_ctor_0);
rt_call_top(fn_689_lscanIdentLoop, 1, (Val[]){vn_t14933});
});
{ VN_OWN Val v_4078 = ({
VN_OWN Val vn_t14934 = rt_retain(v_4076);
VN_OWN Val vn_t14935 = ({
VN_OWN Val vn_t14936 = ({
VN_OWN Val vn_t14938 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14938});
});
VN_OWN Val vn_t14937 = rt_retain(v_4076);
rt_sub(vn_t14936, vn_t14937);
});
VN_OWN Val vn_t14939 = ({
VN_OWN Val vn_t14940 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t14940});
});
rt_str_substring(vn_t14934, vn_t14935, vn_t14939);
});
{
VN_OWN Val vn_t14941 = rt_retain(g_ctor_18);
VN_OWN Val vn_t14942 = ({
VN_OWN Val vn_t14943 = rt_retain(v_4078);
rt_alloc_adt(31, 1, (Val[]){vn_t14943});
});
VN_OWN Val vn_t14944 = rt_retain(v_4074);
VN_OWN Val vn_t14945 = rt_retain(v_4075);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t14941, vn_t14942, vn_t14944, vn_t14945});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t14931) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_689_lscanIdentLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14946 = rt_retain(args[0]);
int vn_t14947 = 0;
if (!vn_t14947) {
if (rt_is_adt(vn_t14946) && rt_adt_tag(vn_t14946) == 0) {
vn_t14947 = 1;
{
{ VN_OWN Val v_4079 = ({
VN_OWN Val vn_t14948 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t14948});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14949 = rt_retain(v_4079);
rt_call_top(fn_691_isIdentChar, 1, (Val[]){vn_t14949});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4080 = ({
VN_OWN Val vn_t14950 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t14950});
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
if (!vn_t14947) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_690_isIdentStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14951 = rt_retain(args[0]);
int vn_t14952 = 0;
if (!vn_t14952) {
VN_OWN Val v_4081 = rt_retain(vn_t14951);
vn_t14952 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14953 = rt_retain(v_4081);
VN_OWN Val vn_t14954 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t14953, vn_t14954)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14955 = rt_retain(v_4081);
VN_OWN Val vn_t14956 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t14955, vn_t14956)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14957 = rt_retain(v_4081);
VN_OWN Val vn_t14958 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t14957, vn_t14958)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14959 = rt_retain(v_4081);
VN_OWN Val vn_t14960 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t14959, vn_t14960)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14961 = rt_retain(v_4081);
VN_OWN Val vn_t14962 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t14961, vn_t14962)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t14952) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_691_isIdentChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14963 = rt_retain(args[0]);
int vn_t14964 = 0;
if (!vn_t14964) {
VN_OWN Val v_4082 = rt_retain(vn_t14963);
vn_t14964 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14965 = rt_retain(v_4082);
rt_call_top(fn_690_isIdentStart, 1, (Val[]){vn_t14965});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14966 = rt_retain(v_4082);
VN_OWN Val vn_t14967 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t14966, vn_t14967)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t14968 = rt_retain(v_4082);
VN_OWN Val vn_t14969 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t14968, vn_t14969)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t14970 = rt_retain(v_4082);
VN_OWN Val vn_t14971 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t14970, vn_t14971)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t14964) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_692_stripUnderscores(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14972 = rt_retain(args[0]);
int vn_t14973 = 0;
if (!vn_t14973) {
VN_OWN Val v_4083 = rt_retain(vn_t14972);
vn_t14973 = 1;
{
{ VN_OWN Val v_4084 = ({
VN_OWN Val vn_t14974 = rt_retain(g_ctor_0);
rt_array_new(vn_t14974);
});
{ VN_OWN Val v_4085 = ({
VN_OWN Val vn_t14975 = rt_retain(v_4083);
VN_OWN Val vn_t14976 = rt_int((int64_t)0LL);
VN_OWN Val vn_t14977 = ({
VN_OWN Val vn_t14978 = rt_retain(v_4083);
rt_str_length(vn_t14978);
});
VN_OWN Val vn_t14979 = rt_retain(v_4084);
rt_call_top(fn_693_stripUnderscoresGo, 4, (Val[]){vn_t14975, vn_t14976, vn_t14977, vn_t14979});
});
{
VN_OWN Val vn_t14980 = rt_retain(v_4084);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t14980});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t14973) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_693_stripUnderscoresGo(Val *env, Val *args) {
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
VN_OWN Val vn_t14981 = rt_retain(args[0]);
VN_OWN Val vn_t14982 = rt_retain(args[1]);
VN_OWN Val vn_t14983 = rt_retain(args[2]);
VN_OWN Val vn_t14984 = rt_retain(args[3]);
int vn_t14985 = 0;
if (!vn_t14985) {
VN_OWN Val v_4086 = rt_retain(vn_t14981);
VN_OWN Val v_4087 = rt_retain(vn_t14982);
VN_OWN Val v_4088 = rt_retain(vn_t14983);
VN_OWN Val v_4089 = rt_retain(vn_t14984);
vn_t14985 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t14986 = rt_retain(v_4087);
VN_OWN Val vn_t14987 = rt_retain(v_4088);
rt_retain(vn_bool(rt_ge(vn_t14986, vn_t14987)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4090 = ({
VN_OWN Val vn_t14988 = rt_retain(v_4086);
VN_OWN Val vn_t14989 = rt_retain(v_4087);
rt_str_at(vn_t14988, vn_t14989);
});
{ VN_OWN Val v_4091 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t14990 = rt_retain(v_4090);
VN_OWN Val vn_t14991 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t14990, vn_t14991)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t14992 = rt_retain(v_4089);
VN_OWN Val vn_t14993 = ({
VN_OWN Val vn_t14994 = rt_retain(v_4090);
rt_str_from_code(vn_t14994);
});
(rt_array_push(vn_t14992, vn_t14993), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_4086);
Val vn_ta_1 = ({
VN_OWN Val vn_t14995 = rt_retain(v_4087);
VN_OWN Val vn_t14996 = rt_int((int64_t)1LL);
rt_add(vn_t14995, vn_t14996);
});
Val vn_ta_2 = rt_retain(v_4088);
Val vn_ta_3 = rt_retain(v_4089);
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
if (!vn_t14985) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_694_isDigitCh(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t14997 = rt_retain(args[0]);
int vn_t14998 = 0;
if (!vn_t14998) {
VN_OWN Val v_4092 = rt_retain(vn_t14997);
vn_t14998 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t14999 = rt_retain(v_4092);
VN_OWN Val vn_t15000 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t14999, vn_t15000)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15001 = rt_retain(v_4092);
VN_OWN Val vn_t15002 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15001, vn_t15002)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t14998) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_695_lscanDigitsUnder(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15003 = rt_retain(args[0]);
int vn_t15004 = 0;
if (!vn_t15004) {
if (rt_is_adt(vn_t15003) && rt_adt_tag(vn_t15003) == 0) {
vn_t15004 = 1;
{
{ VN_OWN Val v_4093 = ({
VN_OWN Val vn_t15005 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15005});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15006 = rt_retain(v_4093);
rt_call_top(fn_694_isDigitCh, 1, (Val[]){vn_t15006});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15007 = rt_retain(v_4093);
VN_OWN Val vn_t15008 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15007, vn_t15008)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4094 = ({
VN_OWN Val vn_t15009 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15009});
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
if (!vn_t15004) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_696_lscanIntLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15010 = rt_retain(args[0]);
int vn_t15011 = 0;
if (!vn_t15011) {
if (rt_is_adt(vn_t15010) && rt_adt_tag(vn_t15010) == 0) {
vn_t15011 = 1;
{
{ VN_OWN Val v_4095 = ({
VN_OWN Val vn_t15012 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15012});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15013 = rt_retain(v_4095);
VN_OWN Val vn_t15014 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15013, vn_t15014)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15015 = rt_retain(v_4095);
VN_OWN Val vn_t15016 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15015, vn_t15016)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15017 = rt_retain(v_4095);
VN_OWN Val vn_t15018 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t15017, vn_t15018)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15019 = rt_retain(v_4095);
VN_OWN Val vn_t15020 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t15019, vn_t15020)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15021 = rt_retain(v_4095);
VN_OWN Val vn_t15022 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t15021, vn_t15022)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15023 = rt_retain(v_4095);
VN_OWN Val vn_t15024 = rt_int((int64_t)122LL);
rt_retain(vn_bool(rt_le(vn_t15023, vn_t15024)));
})) : rt_retain(g_ctor_1);
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15025 = rt_retain(v_4095);
VN_OWN Val vn_t15026 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15025, vn_t15026)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4096 = ({
VN_OWN Val vn_t15027 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15027});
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
if (!vn_t15011) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_697_lscanExponent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15028 = rt_retain(args[0]);
int vn_t15029 = 0;
if (!vn_t15029) {
if (rt_is_adt(vn_t15028) && rt_adt_tag(vn_t15028) == 0) {
vn_t15029 = 1;
{
{ VN_OWN Val v_4097 = ({
VN_OWN Val vn_t15030 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15030});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15031 = rt_retain(v_4097);
VN_OWN Val vn_t15032 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t15031, vn_t15032)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15033 = rt_retain(v_4097);
VN_OWN Val vn_t15034 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t15033, vn_t15034)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4098 = ({
VN_OWN Val vn_t15035 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15035});
});
{ VN_OWN Val v_4099 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15036 = ({
VN_OWN Val vn_t15038 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15038});
});
VN_OWN Val vn_t15037 = rt_int((int64_t)43LL);
rt_retain(vn_bool(rt_eq(vn_t15036, vn_t15037)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15039 = ({
VN_OWN Val vn_t15041 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15041});
});
VN_OWN Val vn_t15040 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15039, vn_t15040)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15042 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15042});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4100 = ({
VN_OWN Val vn_t15043 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15043});
});
{ VN_OWN Val v_4101 = ({
VN_OWN Val vn_t15044 = rt_retain(g_ctor_0);
rt_call_top(fn_695_lscanDigitsUnder, 1, (Val[]){vn_t15044});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15045 = ({
VN_OWN Val vn_t15047 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15047});
});
VN_OWN Val vn_t15046 = rt_retain(v_4100);
rt_retain(vn_bool(rt_eq(vn_t15045, vn_t15046)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15048 = rt_str_new("invalid float literal exponent", 30);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15048});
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
if (!vn_t15029) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_698_lscanIntLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15049 = rt_retain(args[0]);
VN_OWN Val vn_t15050 = rt_retain(args[1]);
int vn_t15051 = 0;
if (!vn_t15051) {
VN_OWN Val v_4102 = rt_retain(vn_t15049);
VN_OWN Val v_4103 = rt_retain(vn_t15050);
vn_t15051 = 1;
{
{ VN_OWN Val v_4104 = ({
VN_OWN Val vn_t15052 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15052});
});
{ VN_OWN Val v_4105 = ({
VN_OWN Val vn_t15053 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15053});
});
{ VN_OWN Val v_4106 = ({
VN_OWN Val vn_t15054 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15054});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15055 = rt_retain(v_4105);
VN_OWN Val vn_t15056 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15055, vn_t15056)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15057 = rt_retain(v_4106);
VN_OWN Val vn_t15058 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15057, vn_t15058)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15059 = rt_retain(v_4106);
VN_OWN Val vn_t15060 = rt_int((int64_t)88LL);
rt_retain(vn_bool(rt_eq(vn_t15059, vn_t15060)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15061 = rt_retain(v_4106);
VN_OWN Val vn_t15062 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15061, vn_t15062)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15063 = rt_retain(v_4106);
VN_OWN Val vn_t15064 = rt_int((int64_t)66LL);
rt_retain(vn_bool(rt_eq(vn_t15063, vn_t15064)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15065 = rt_retain(v_4106);
VN_OWN Val vn_t15066 = rt_int((int64_t)111LL);
rt_retain(vn_bool(rt_eq(vn_t15065, vn_t15066)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15067 = rt_retain(v_4106);
VN_OWN Val vn_t15068 = rt_int((int64_t)79LL);
rt_retain(vn_bool(rt_eq(vn_t15067, vn_t15068)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4107 = ({
VN_OWN Val vn_t15069 = rt_retain(g_ctor_0);
rt_call_top(fn_696_lscanIntLoop, 1, (Val[]){vn_t15069});
});
{ VN_OWN Val v_4108 = ({
VN_OWN Val vn_t15070 = rt_retain(v_4104);
VN_OWN Val vn_t15071 = ({
VN_OWN Val vn_t15072 = ({
VN_OWN Val vn_t15074 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15074});
});
VN_OWN Val vn_t15073 = rt_retain(v_4104);
rt_sub(vn_t15072, vn_t15073);
});
VN_OWN Val vn_t15075 = ({
VN_OWN Val vn_t15076 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15076});
});
rt_str_substring(vn_t15070, vn_t15071, vn_t15075);
});
{
VN_OWN Val vn_t15077 = rt_retain(g_ctor_19);
VN_OWN Val vn_t15078 = ({
VN_OWN Val vn_t15079 = ({
VN_OWN Val vn_t15080 = rt_retain(v_4108);
rt_call_top(fn_701_parseIntLiteral, 1, (Val[]){vn_t15080});
});
rt_alloc_adt(32, 1, (Val[]){vn_t15079});
});
VN_OWN Val vn_t15081 = rt_retain(v_4102);
VN_OWN Val vn_t15082 = rt_retain(v_4103);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15077, vn_t15078, vn_t15081, vn_t15082});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4109 = ({
VN_OWN Val vn_t15083 = rt_retain(g_ctor_0);
rt_call_top(fn_695_lscanDigitsUnder, 1, (Val[]){vn_t15083});
});
{ VN_OWN Val v_4110 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15084 = ({
VN_OWN Val vn_t15086 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15086});
});
VN_OWN Val vn_t15085 = rt_int((int64_t)46LL);
rt_retain(vn_bool(rt_eq(vn_t15084, vn_t15085)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15087 = ({
VN_OWN Val vn_t15089 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15089});
});
VN_OWN Val vn_t15088 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15087, vn_t15088)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15090 = ({
VN_OWN Val vn_t15092 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15092});
});
VN_OWN Val vn_t15091 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15090, vn_t15091)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4111 = ({
VN_OWN Val vn_t15093 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15093});
});
({
VN_OWN Val v_4112 = ({
VN_OWN Val vn_t15094 = rt_retain(g_ctor_0);
rt_call_top(fn_695_lscanDigitsUnder, 1, (Val[]){vn_t15094});
});
({
VN_OWN Val v_4113 = ({
VN_OWN Val vn_t15095 = rt_retain(g_ctor_0);
rt_call_top(fn_697_lscanExponent, 1, (Val[]){vn_t15095});
});
rt_int((int64_t)1LL);
});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15096 = ({
VN_OWN Val vn_t15098 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15098});
});
VN_OWN Val vn_t15097 = rt_int((int64_t)101LL);
rt_retain(vn_bool(rt_eq(vn_t15096, vn_t15097)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15099 = ({
VN_OWN Val vn_t15101 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15101});
});
VN_OWN Val vn_t15100 = rt_int((int64_t)69LL);
rt_retain(vn_bool(rt_eq(vn_t15099, vn_t15100)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4114 = ({
VN_OWN Val vn_t15102 = rt_retain(g_ctor_0);
rt_call_top(fn_697_lscanExponent, 1, (Val[]){vn_t15102});
});
rt_int((int64_t)1LL);
})) : (rt_int((int64_t)0LL));
}));
});
{ VN_OWN Val v_4115 = ({
VN_OWN Val vn_t15103 = rt_retain(v_4104);
VN_OWN Val vn_t15104 = ({
VN_OWN Val vn_t15105 = ({
VN_OWN Val vn_t15107 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15107});
});
VN_OWN Val vn_t15106 = rt_retain(v_4104);
rt_sub(vn_t15105, vn_t15106);
});
VN_OWN Val vn_t15108 = ({
VN_OWN Val vn_t15109 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15109});
});
rt_str_substring(vn_t15103, vn_t15104, vn_t15108);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15110 = rt_retain(v_4110);
VN_OWN Val vn_t15111 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15110, vn_t15111)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15112 = rt_retain(g_ctor_27);
VN_OWN Val vn_t15113 = ({
VN_OWN Val vn_t15114 = ({
VN_OWN Val vn_t15115 = rt_retain(v_4115);
rt_call_top(fn_692_stripUnderscores, 1, (Val[]){vn_t15115});
});
rt_alloc_adt(34, 1, (Val[]){vn_t15114});
});
VN_OWN Val vn_t15116 = rt_retain(v_4102);
VN_OWN Val vn_t15117 = rt_retain(v_4103);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15112, vn_t15113, vn_t15116, vn_t15117});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15118 = rt_retain(g_ctor_19);
VN_OWN Val vn_t15119 = ({
VN_OWN Val vn_t15120 = ({
VN_OWN Val vn_t15121 = rt_retain(v_4115);
rt_call_top(fn_701_parseIntLiteral, 1, (Val[]){vn_t15121});
});
rt_alloc_adt(32, 1, (Val[]){vn_t15120});
});
VN_OWN Val vn_t15122 = rt_retain(v_4102);
VN_OWN Val vn_t15123 = rt_retain(v_4103);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15118, vn_t15119, vn_t15122, vn_t15123});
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
if (!vn_t15051) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_699_hexDigitVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15124 = rt_retain(args[0]);
int vn_t15125 = 0;
if (!vn_t15125) {
VN_OWN Val v_4116 = rt_retain(vn_t15124);
vn_t15125 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15126 = rt_retain(v_4116);
VN_OWN Val vn_t15127 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15126, vn_t15127)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15128 = rt_retain(v_4116);
VN_OWN Val vn_t15129 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15128, vn_t15129)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15130 = rt_retain(v_4116);
VN_OWN Val vn_t15131 = rt_int((int64_t)48LL);
rt_sub(vn_t15130, vn_t15131);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15132 = rt_retain(v_4116);
VN_OWN Val vn_t15133 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t15132, vn_t15133)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15134 = rt_retain(v_4116);
VN_OWN Val vn_t15135 = rt_int((int64_t)70LL);
rt_retain(vn_bool(rt_le(vn_t15134, vn_t15135)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15136 = ({
VN_OWN Val vn_t15138 = rt_retain(v_4116);
VN_OWN Val vn_t15139 = rt_int((int64_t)65LL);
rt_sub(vn_t15138, vn_t15139);
});
VN_OWN Val vn_t15137 = rt_int((int64_t)10LL);
rt_add(vn_t15136, vn_t15137);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15140 = rt_retain(v_4116);
VN_OWN Val vn_t15141 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_ge(vn_t15140, vn_t15141)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15142 = rt_retain(v_4116);
VN_OWN Val vn_t15143 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_le(vn_t15142, vn_t15143)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15144 = ({
VN_OWN Val vn_t15146 = rt_retain(v_4116);
VN_OWN Val vn_t15147 = rt_int((int64_t)97LL);
rt_sub(vn_t15146, vn_t15147);
});
VN_OWN Val vn_t15145 = rt_int((int64_t)10LL);
rt_add(vn_t15144, vn_t15145);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15148 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15149 = rt_int((int64_t)1LL);
rt_sub(vn_t15148, vn_t15149);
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
if (!vn_t15125) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_700_digitsVal(Val *env, Val *args) {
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
VN_OWN Val vn_t15150 = rt_retain(args[0]);
VN_OWN Val vn_t15151 = rt_retain(args[1]);
VN_OWN Val vn_t15152 = rt_retain(args[2]);
VN_OWN Val vn_t15153 = rt_retain(args[3]);
VN_OWN Val vn_t15154 = rt_retain(args[4]);
int vn_t15155 = 0;
if (!vn_t15155) {
VN_OWN Val v_4117 = rt_retain(vn_t15150);
VN_OWN Val v_4118 = rt_retain(vn_t15151);
VN_OWN Val v_4119 = rt_retain(vn_t15152);
VN_OWN Val v_4120 = rt_retain(vn_t15153);
VN_OWN Val v_4121 = rt_retain(vn_t15154);
vn_t15155 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15156 = rt_retain(v_4119);
VN_OWN Val vn_t15157 = rt_retain(v_4120);
rt_retain(vn_bool(rt_ge(vn_t15156, vn_t15157)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4121);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4122 = ({
VN_OWN Val vn_t15158 = rt_retain(v_4118);
VN_OWN Val vn_t15159 = rt_retain(v_4119);
rt_str_at(vn_t15158, vn_t15159);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15160 = rt_retain(v_4122);
VN_OWN Val vn_t15161 = rt_int((int64_t)95LL);
rt_retain(vn_bool(rt_eq(vn_t15160, vn_t15161)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4117);
Val vn_ta_1 = rt_retain(v_4118);
Val vn_ta_2 = ({
VN_OWN Val vn_t15162 = rt_retain(v_4119);
VN_OWN Val vn_t15163 = rt_int((int64_t)1LL);
rt_add(vn_t15162, vn_t15163);
});
Val vn_ta_3 = rt_retain(v_4120);
Val vn_ta_4 = rt_retain(v_4121);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_4123 = ({
VN_OWN Val vn_t15164 = rt_retain(v_4122);
rt_call_top(fn_699_hexDigitVal, 1, (Val[]){vn_t15164});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15165 = rt_retain(v_4123);
VN_OWN Val vn_t15166 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t15165, vn_t15166)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15167 = rt_retain(v_4123);
VN_OWN Val vn_t15168 = rt_retain(v_4117);
rt_retain(vn_bool(rt_ge(vn_t15167, vn_t15168)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15169 = ({
VN_OWN Val vn_t15170 = rt_str_new("invalid integer literal: ", 25);
VN_OWN Val vn_t15171 = rt_retain(v_4118);
rt_str_concat(vn_t15170, vn_t15171);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15169});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_4117);
Val vn_ta_1 = rt_retain(v_4118);
Val vn_ta_2 = ({
VN_OWN Val vn_t15172 = rt_retain(v_4119);
VN_OWN Val vn_t15173 = rt_int((int64_t)1LL);
rt_add(vn_t15172, vn_t15173);
});
Val vn_ta_3 = rt_retain(v_4120);
Val vn_ta_4 = ({
VN_OWN Val vn_t15174 = ({
VN_OWN Val vn_t15176 = rt_retain(v_4121);
VN_OWN Val vn_t15177 = rt_retain(v_4117);
rt_mul(vn_t15176, vn_t15177);
});
VN_OWN Val vn_t15175 = rt_retain(v_4123);
rt_add(vn_t15174, vn_t15175);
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
if (!vn_t15155) rt_match_fail();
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
Val fn_701_parseIntLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15178 = rt_retain(args[0]);
int vn_t15179 = 0;
if (!vn_t15179) {
VN_OWN Val v_4124 = rt_retain(vn_t15178);
vn_t15179 = 1;
{
{ VN_OWN Val v_4125 = ({
VN_OWN Val vn_t15180 = rt_retain(v_4124);
rt_str_length(vn_t15180);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15181 = rt_retain(v_4125);
VN_OWN Val vn_t15182 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ge(vn_t15181, vn_t15182)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15183 = ({
VN_OWN Val vn_t15185 = rt_retain(v_4124);
VN_OWN Val vn_t15186 = rt_int((int64_t)0LL);
rt_str_at(vn_t15185, vn_t15186);
});
VN_OWN Val vn_t15184 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15183, vn_t15184)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4126 = ({
VN_OWN Val vn_t15187 = rt_retain(v_4124);
VN_OWN Val vn_t15188 = rt_int((int64_t)1LL);
rt_str_at(vn_t15187, vn_t15188);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15189 = rt_retain(v_4126);
VN_OWN Val vn_t15190 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15189, vn_t15190)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15191 = rt_retain(v_4126);
VN_OWN Val vn_t15192 = rt_int((int64_t)88LL);
rt_retain(vn_bool(rt_eq(vn_t15191, vn_t15192)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15193 = rt_int((int64_t)16LL);
VN_OWN Val vn_t15194 = rt_retain(v_4124);
VN_OWN Val vn_t15195 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15196 = rt_retain(v_4125);
VN_OWN Val vn_t15197 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_700_digitsVal, 5, (Val[]){vn_t15193, vn_t15194, vn_t15195, vn_t15196, vn_t15197});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15198 = rt_retain(v_4126);
VN_OWN Val vn_t15199 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15198, vn_t15199)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15200 = rt_retain(v_4126);
VN_OWN Val vn_t15201 = rt_int((int64_t)66LL);
rt_retain(vn_bool(rt_eq(vn_t15200, vn_t15201)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15202 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15203 = rt_retain(v_4124);
VN_OWN Val vn_t15204 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15205 = rt_retain(v_4125);
VN_OWN Val vn_t15206 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_700_digitsVal, 5, (Val[]){vn_t15202, vn_t15203, vn_t15204, vn_t15205, vn_t15206});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15207 = rt_retain(v_4126);
VN_OWN Val vn_t15208 = rt_int((int64_t)111LL);
rt_retain(vn_bool(rt_eq(vn_t15207, vn_t15208)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15209 = rt_retain(v_4126);
VN_OWN Val vn_t15210 = rt_int((int64_t)79LL);
rt_retain(vn_bool(rt_eq(vn_t15209, vn_t15210)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15211 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15212 = rt_retain(v_4124);
VN_OWN Val vn_t15213 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15214 = rt_retain(v_4125);
VN_OWN Val vn_t15215 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_700_digitsVal, 5, (Val[]){vn_t15211, vn_t15212, vn_t15213, vn_t15214, vn_t15215});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15216 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15217 = rt_retain(v_4124);
VN_OWN Val vn_t15218 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15219 = rt_retain(v_4125);
VN_OWN Val vn_t15220 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_700_digitsVal, 5, (Val[]){vn_t15216, vn_t15217, vn_t15218, vn_t15219, vn_t15220});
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
VN_OWN Val vn_t15221 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15222 = rt_retain(v_4124);
VN_OWN Val vn_t15223 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15224 = rt_retain(v_4125);
VN_OWN Val vn_t15225 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_700_digitsVal, 5, (Val[]){vn_t15221, vn_t15222, vn_t15223, vn_t15224, vn_t15225});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t15179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_702_lscanHexCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15226 = rt_retain(args[0]);
VN_OWN Val vn_t15227 = rt_retain(args[1]);
int vn_t15228 = 0;
if (!vn_t15228) {
VN_OWN Val v_4127 = rt_retain(vn_t15226);
VN_OWN Val v_4128 = rt_retain(vn_t15227);
vn_t15228 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15229 = rt_retain(v_4127);
VN_OWN Val vn_t15230 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t15229, vn_t15230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_4128);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4129 = ({
VN_OWN Val vn_t15231 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15231});
});
{ VN_OWN Val v_4130 = ({
VN_OWN Val vn_t15232 = rt_retain(v_4129);
rt_call_top(fn_699_hexDigitVal, 1, (Val[]){vn_t15232});
});
{ VN_OWN Val v_4131 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15233 = rt_retain(v_4130);
VN_OWN Val vn_t15234 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t15233, vn_t15234)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15235 = rt_str_new("invalid hex escape", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15235});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4132 = ({
VN_OWN Val vn_t15236 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15236});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t15237 = rt_retain(v_4127);
VN_OWN Val vn_t15238 = rt_int((int64_t)1LL);
rt_sub(vn_t15237, vn_t15238);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t15239 = ({
VN_OWN Val vn_t15241 = rt_retain(v_4128);
VN_OWN Val vn_t15242 = rt_int((int64_t)16LL);
rt_mul(vn_t15241, vn_t15242);
});
VN_OWN Val vn_t15240 = rt_retain(v_4130);
rt_add(vn_t15239, vn_t15240);
});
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
if (!vn_t15228) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_703_utf8FromCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15243 = rt_retain(args[0]);
int vn_t15244 = 0;
if (!vn_t15244) {
VN_OWN Val v_4133 = rt_retain(vn_t15243);
vn_t15244 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15245 = rt_retain(v_4133);
VN_OWN Val vn_t15246 = rt_int((int64_t)128LL);
rt_retain(vn_bool(rt_lt(vn_t15245, vn_t15246)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15247 = rt_retain(v_4133);
rt_str_from_code(vn_t15247);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15248 = rt_retain(v_4133);
VN_OWN Val vn_t15249 = rt_int((int64_t)2048LL);
rt_retain(vn_bool(rt_lt(vn_t15248, vn_t15249)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15250 = ({
VN_OWN Val vn_t15252 = ({
VN_OWN Val vn_t15253 = rt_int((int64_t)192LL);
VN_OWN Val vn_t15254 = ({
VN_OWN Val vn_t15255 = rt_retain(v_4133);
VN_OWN Val vn_t15256 = rt_int((int64_t)64LL);
rt_div(vn_t15255, vn_t15256);
});
rt_add(vn_t15253, vn_t15254);
});
rt_str_from_code(vn_t15252);
});
VN_OWN Val vn_t15251 = ({
VN_OWN Val vn_t15257 = ({
VN_OWN Val vn_t15258 = rt_int((int64_t)128LL);
VN_OWN Val vn_t15259 = ({
VN_OWN Val vn_t15260 = rt_retain(v_4133);
VN_OWN Val vn_t15261 = rt_int((int64_t)64LL);
rt_mod(vn_t15260, vn_t15261);
});
rt_add(vn_t15258, vn_t15259);
});
rt_str_from_code(vn_t15257);
});
rt_str_concat(vn_t15250, vn_t15251);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15262 = ({
VN_OWN Val vn_t15264 = ({
VN_OWN Val vn_t15266 = ({
VN_OWN Val vn_t15267 = rt_int((int64_t)224LL);
VN_OWN Val vn_t15268 = ({
VN_OWN Val vn_t15269 = rt_retain(v_4133);
VN_OWN Val vn_t15270 = rt_int((int64_t)4096LL);
rt_div(vn_t15269, vn_t15270);
});
rt_add(vn_t15267, vn_t15268);
});
rt_str_from_code(vn_t15266);
});
VN_OWN Val vn_t15265 = ({
VN_OWN Val vn_t15271 = ({
VN_OWN Val vn_t15272 = rt_int((int64_t)128LL);
VN_OWN Val vn_t15273 = ({
VN_OWN Val vn_t15274 = ({
VN_OWN Val vn_t15276 = rt_retain(v_4133);
VN_OWN Val vn_t15277 = rt_int((int64_t)64LL);
rt_div(vn_t15276, vn_t15277);
});
VN_OWN Val vn_t15275 = rt_int((int64_t)64LL);
rt_mod(vn_t15274, vn_t15275);
});
rt_add(vn_t15272, vn_t15273);
});
rt_str_from_code(vn_t15271);
});
rt_str_concat(vn_t15264, vn_t15265);
});
VN_OWN Val vn_t15263 = ({
VN_OWN Val vn_t15278 = ({
VN_OWN Val vn_t15279 = rt_int((int64_t)128LL);
VN_OWN Val vn_t15280 = ({
VN_OWN Val vn_t15281 = rt_retain(v_4133);
VN_OWN Val vn_t15282 = rt_int((int64_t)64LL);
rt_mod(vn_t15281, vn_t15282);
});
rt_add(vn_t15279, vn_t15280);
});
rt_str_from_code(vn_t15278);
});
rt_str_concat(vn_t15262, vn_t15263);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t15244) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_704_escapeChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15283 = rt_retain(args[0]);
int vn_t15284 = 0;
if (!vn_t15284) {
VN_OWN Val v_4134 = rt_retain(vn_t15283);
vn_t15284 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15285 = rt_retain(v_4134);
VN_OWN Val vn_t15286 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t15285, vn_t15286)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\n", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15287 = rt_retain(v_4134);
VN_OWN Val vn_t15288 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15287, vn_t15288)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\t", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15289 = rt_retain(v_4134);
VN_OWN Val vn_t15290 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t15289, vn_t15290)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\r", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15291 = rt_retain(v_4134);
VN_OWN Val vn_t15292 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15291, vn_t15292)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15293 = rt_int((int64_t)8LL);
rt_str_from_code(vn_t15293);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15294 = rt_retain(v_4134);
VN_OWN Val vn_t15295 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15294, vn_t15295)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15296 = rt_int((int64_t)12LL);
rt_str_from_code(vn_t15296);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15297 = rt_retain(v_4134);
VN_OWN Val vn_t15298 = rt_int((int64_t)118LL);
rt_retain(vn_bool(rt_eq(vn_t15297, vn_t15298)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15299 = rt_int((int64_t)11LL);
rt_str_from_code(vn_t15299);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15300 = rt_retain(v_4134);
VN_OWN Val vn_t15301 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_eq(vn_t15300, vn_t15301)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15302 = rt_int((int64_t)7LL);
rt_str_from_code(vn_t15302);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15303 = rt_retain(v_4134);
VN_OWN Val vn_t15304 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15303, vn_t15304)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\\", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15305 = rt_retain(v_4134);
VN_OWN Val vn_t15306 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15305, vn_t15306)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("\"", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15307 = rt_retain(v_4134);
VN_OWN Val vn_t15308 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15307, vn_t15308)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("'", 1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15309 = rt_retain(v_4134);
VN_OWN Val vn_t15310 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15309, vn_t15310)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15311 = rt_int((int64_t)0LL);
rt_str_from_code(vn_t15311);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15312 = ({
VN_OWN Val vn_t15313 = rt_str_new("unsupported escape \\", 20);
VN_OWN Val vn_t15314 = ({
VN_OWN Val vn_t15315 = rt_retain(v_4134);
rt_str_from_code(vn_t15315);
});
rt_str_concat(vn_t15313, vn_t15314);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15312});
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
if (!vn_t15284) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_705_lscanStringEscapePiece(Val *env, Val *args) {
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
if (rt_is_adt(vn_t15316) && rt_adt_tag(vn_t15316) == 0) {
vn_t15317 = 1;
{
{ VN_OWN Val v_4135 = ({
VN_OWN Val vn_t15318 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15318});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15319 = rt_retain(v_4135);
VN_OWN Val vn_t15320 = ({
VN_OWN Val vn_t15321 = rt_int((int64_t)1LL);
rt_neg(vn_t15321);
});
rt_retain(vn_bool(rt_eq(vn_t15319, vn_t15320)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15322 = rt_str_new("unterminated escape", 19);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15322});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15323 = rt_retain(v_4135);
VN_OWN Val vn_t15324 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15323, vn_t15324)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4136 = ({
VN_OWN Val vn_t15325 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15325});
});
{ VN_OWN Val v_4137 = ({
VN_OWN Val vn_t15326 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15327 = rt_int((int64_t)0LL);
rt_call_top(fn_702_lscanHexCode, 2, (Val[]){vn_t15326, vn_t15327});
});
vn_result = ({
VN_OWN Val vn_t15328 = rt_retain(v_4137);
rt_str_from_code(vn_t15328);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15329 = rt_retain(v_4135);
VN_OWN Val vn_t15330 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t15329, vn_t15330)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4138 = ({
VN_OWN Val vn_t15331 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15331});
});
{ VN_OWN Val v_4139 = ({
VN_OWN Val vn_t15332 = rt_int((int64_t)4LL);
VN_OWN Val vn_t15333 = rt_int((int64_t)0LL);
rt_call_top(fn_702_lscanHexCode, 2, (Val[]){vn_t15332, vn_t15333});
});
{
VN_OWN Val vn_t15334 = rt_retain(v_4139);
vn_result = rt_tail_make(fn_703_utf8FromCode, 1, (Val[]){vn_t15334});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4140 = ({
VN_OWN Val vn_t15335 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15335});
});
{
VN_OWN Val vn_t15336 = rt_retain(v_4135);
vn_result = rt_tail_make(fn_704_escapeChar, 1, (Val[]){vn_t15336});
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
if (!vn_t15317) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_706_escapeCharCode(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15337 = rt_retain(args[0]);
int vn_t15338 = 0;
if (!vn_t15338) {
VN_OWN Val v_4141 = rt_retain(vn_t15337);
vn_t15338 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15339 = rt_retain(v_4141);
VN_OWN Val vn_t15340 = rt_int((int64_t)110LL);
rt_retain(vn_bool(rt_eq(vn_t15339, vn_t15340)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)10LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15341 = rt_retain(v_4141);
VN_OWN Val vn_t15342 = rt_int((int64_t)116LL);
rt_retain(vn_bool(rt_eq(vn_t15341, vn_t15342)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)9LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15343 = rt_retain(v_4141);
VN_OWN Val vn_t15344 = rt_int((int64_t)114LL);
rt_retain(vn_bool(rt_eq(vn_t15343, vn_t15344)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)13LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15345 = rt_retain(v_4141);
VN_OWN Val vn_t15346 = rt_int((int64_t)98LL);
rt_retain(vn_bool(rt_eq(vn_t15345, vn_t15346)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)8LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15347 = rt_retain(v_4141);
VN_OWN Val vn_t15348 = rt_int((int64_t)102LL);
rt_retain(vn_bool(rt_eq(vn_t15347, vn_t15348)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)12LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15349 = rt_retain(v_4141);
VN_OWN Val vn_t15350 = rt_int((int64_t)118LL);
rt_retain(vn_bool(rt_eq(vn_t15349, vn_t15350)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)11LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15351 = rt_retain(v_4141);
VN_OWN Val vn_t15352 = rt_int((int64_t)97LL);
rt_retain(vn_bool(rt_eq(vn_t15351, vn_t15352)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)7LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15353 = rt_retain(v_4141);
VN_OWN Val vn_t15354 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15353, vn_t15354)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)92LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15355 = rt_retain(v_4141);
VN_OWN Val vn_t15356 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15355, vn_t15356)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)34LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15357 = rt_retain(v_4141);
VN_OWN Val vn_t15358 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15357, vn_t15358)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)39LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15359 = rt_retain(v_4141);
VN_OWN Val vn_t15360 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_eq(vn_t15359, vn_t15360)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15361 = ({
VN_OWN Val vn_t15362 = rt_str_new("unsupported escape \\", 20);
VN_OWN Val vn_t15363 = ({
VN_OWN Val vn_t15364 = rt_retain(v_4141);
rt_str_from_code(vn_t15364);
});
rt_str_concat(vn_t15362, vn_t15363);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15361});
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
if (!vn_t15338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_707_lscanCharLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15365 = rt_retain(args[0]);
VN_OWN Val vn_t15366 = rt_retain(args[1]);
int vn_t15367 = 0;
if (!vn_t15367) {
VN_OWN Val v_4142 = rt_retain(vn_t15365);
VN_OWN Val v_4143 = rt_retain(vn_t15366);
vn_t15367 = 1;
{
{ VN_OWN Val v_4144 = ({
VN_OWN Val vn_t15368 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15368});
});
{ VN_OWN Val v_4145 = ({
VN_OWN Val vn_t15369 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15369});
});
{ VN_OWN Val v_4146 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15370 = rt_retain(v_4145);
VN_OWN Val vn_t15371 = ({
VN_OWN Val vn_t15372 = rt_int((int64_t)1LL);
rt_neg(vn_t15372);
});
rt_retain(vn_bool(rt_eq(vn_t15370, vn_t15371)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15373 = rt_retain(v_4145);
VN_OWN Val vn_t15374 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15373, vn_t15374)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15375 = rt_retain(v_4145);
VN_OWN Val vn_t15376 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15375, vn_t15376)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15377 = rt_str_new("invalid character literal", 25);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15377});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4147 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15378 = rt_retain(v_4145);
VN_OWN Val vn_t15379 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15378, vn_t15379)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4148 = ({
VN_OWN Val vn_t15380 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15380});
});
({
VN_OWN Val v_4149 = ({
VN_OWN Val vn_t15381 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15381});
});
({
VN_OWN Val v_4150 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15382 = rt_retain(v_4149);
VN_OWN Val vn_t15383 = ({
VN_OWN Val vn_t15384 = rt_int((int64_t)1LL);
rt_neg(vn_t15384);
});
rt_retain(vn_bool(rt_eq(vn_t15382, vn_t15383)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15385 = rt_str_new("unterminated character escape", 29);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15385});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15386 = rt_retain(v_4149);
VN_OWN Val vn_t15387 = rt_int((int64_t)120LL);
rt_retain(vn_bool(rt_eq(vn_t15386, vn_t15387)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4151 = ({
VN_OWN Val vn_t15388 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15388});
});
({
VN_OWN Val vn_t15389 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15390 = rt_int((int64_t)0LL);
rt_call_top(fn_702_lscanHexCode, 2, (Val[]){vn_t15389, vn_t15390});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15391 = rt_retain(v_4149);
VN_OWN Val vn_t15392 = rt_int((int64_t)117LL);
rt_retain(vn_bool(rt_eq(vn_t15391, vn_t15392)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4152 = ({
VN_OWN Val vn_t15393 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15393});
});
({
VN_OWN Val vn_t15394 = rt_int((int64_t)4LL);
VN_OWN Val vn_t15395 = rt_int((int64_t)0LL);
rt_call_top(fn_702_lscanHexCode, 2, (Val[]){vn_t15394, vn_t15395});
});
})) : (({
VN_OWN Val v_4153 = ({
VN_OWN Val vn_t15396 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15396});
});
({
VN_OWN Val vn_t15397 = rt_retain(v_4149);
rt_call_top(fn_706_escapeCharCode, 1, (Val[]){vn_t15397});
});
}));
}));
});
});
});
})) : (({
VN_OWN Val v_4154 = ({
VN_OWN Val vn_t15398 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15398});
});
rt_retain(v_4145);
}));
});
{ VN_OWN Val v_4155 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15399 = ({
VN_OWN Val vn_t15401 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15401});
});
VN_OWN Val vn_t15400 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_ne(vn_t15399, vn_t15400)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15402 = rt_str_new("unterminated character literal", 30);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15402});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4156 = ({
VN_OWN Val vn_t15403 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15403});
});
{
VN_OWN Val vn_t15404 = rt_retain(g_ctor_26);
VN_OWN Val vn_t15405 = ({
VN_OWN Val vn_t15406 = rt_retain(v_4147);
rt_alloc_adt(33, 1, (Val[]){vn_t15406});
});
VN_OWN Val vn_t15407 = rt_retain(v_4142);
VN_OWN Val vn_t15408 = rt_retain(v_4143);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15404, vn_t15405, vn_t15407, vn_t15408});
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
if (!vn_t15367) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_708_lscanString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15409 = rt_retain(args[0]);
VN_OWN Val vn_t15410 = rt_retain(args[1]);
int vn_t15411 = 0;
if (!vn_t15411) {
VN_OWN Val v_4157 = rt_retain(vn_t15409);
VN_OWN Val v_4158 = rt_retain(vn_t15410);
vn_t15411 = 1;
{
{ VN_OWN Val v_4159 = ({
VN_OWN Val vn_t15412 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15412});
});
{ VN_OWN Val v_4160 = ({
VN_OWN Val vn_t15413 = rt_retain(g_ctor_0);
rt_array_new(vn_t15413);
});
{ VN_OWN Val v_4161 = ({
VN_OWN Val vn_t15414 = rt_retain(g_ctor_0);
rt_array_new(vn_t15414);
});
{
VN_OWN Val vn_t15415 = rt_retain(v_4157);
VN_OWN Val vn_t15416 = rt_retain(v_4158);
VN_OWN Val vn_t15417 = rt_retain(v_4160);
VN_OWN Val vn_t15418 = rt_retain(v_4161);
vn_result = rt_tail_make(fn_711_lscanStringLoop, 4, (Val[]){vn_t15415, vn_t15416, vn_t15417, vn_t15418});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15411) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_709_lscanTripleString(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15419 = rt_retain(args[0]);
VN_OWN Val vn_t15420 = rt_retain(args[1]);
int vn_t15421 = 0;
if (!vn_t15421) {
VN_OWN Val v_4162 = rt_retain(vn_t15419);
VN_OWN Val v_4163 = rt_retain(vn_t15420);
vn_t15421 = 1;
{
{ VN_OWN Val v_4164 = ({
VN_OWN Val vn_t15422 = rt_int((int64_t)3LL);
rt_call_top(fn_673_ladvanceN, 1, (Val[]){vn_t15422});
});
{ VN_OWN Val v_4165 = ({
VN_OWN Val vn_t15423 = rt_retain(g_ctor_0);
rt_array_new(vn_t15423);
});
{ VN_OWN Val v_4166 = ({
VN_OWN Val vn_t15424 = rt_retain(g_ctor_0);
rt_array_new(vn_t15424);
});
{
VN_OWN Val vn_t15425 = rt_retain(v_4162);
VN_OWN Val vn_t15426 = rt_retain(v_4163);
VN_OWN Val vn_t15427 = rt_retain(v_4165);
VN_OWN Val vn_t15428 = rt_retain(v_4166);
vn_result = rt_tail_make(fn_710_lscanTripleStringLoop, 4, (Val[]){vn_t15425, vn_t15426, vn_t15427, vn_t15428});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t15421) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_710_lscanTripleStringLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t15429 = rt_retain(args[0]);
VN_OWN Val vn_t15430 = rt_retain(args[1]);
VN_OWN Val vn_t15431 = rt_retain(args[2]);
VN_OWN Val vn_t15432 = rt_retain(args[3]);
int vn_t15433 = 0;
if (!vn_t15433) {
VN_OWN Val v_4167 = rt_retain(vn_t15429);
VN_OWN Val v_4168 = rt_retain(vn_t15430);
VN_OWN Val v_4169 = rt_retain(vn_t15431);
VN_OWN Val v_4170 = rt_retain(vn_t15432);
vn_t15433 = 1;
{
{ VN_OWN Val v_4171 = ({
VN_OWN Val vn_t15434 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15434});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15435 = rt_retain(v_4171);
VN_OWN Val vn_t15436 = ({
VN_OWN Val vn_t15437 = rt_int((int64_t)1LL);
rt_neg(vn_t15437);
});
rt_retain(vn_bool(rt_eq(vn_t15435, vn_t15436)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15438 = rt_str_new("unterminated triple-quoted string literal", 41);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15438});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15439 = rt_retain(v_4171);
VN_OWN Val vn_t15440 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15439, vn_t15440)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15441 = ({
VN_OWN Val vn_t15443 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15443});
});
VN_OWN Val vn_t15442 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15441, vn_t15442)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15444 = ({
VN_OWN Val vn_t15446 = rt_int((int64_t)2LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15446});
});
VN_OWN Val vn_t15445 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15444, vn_t15445)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4172 = ({
VN_OWN Val vn_t15447 = rt_int((int64_t)3LL);
rt_call_top(fn_673_ladvanceN, 1, (Val[]){vn_t15447});
});
{ VN_OWN Val v_4173 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15448 = ({
VN_OWN Val vn_t15450 = rt_retain(v_4170);
rt_array_length(vn_t15450);
});
VN_OWN Val vn_t15449 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15448, vn_t15449)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15451 = rt_retain(v_4169);
VN_OWN Val vn_t15452 = ({
VN_OWN Val vn_t15453 = ({
VN_OWN Val vn_t15454 = rt_retain(v_4170);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15454});
});
rt_alloc_adt(28, 1, (Val[]){vn_t15453});
});
(rt_array_push(vn_t15451, vn_t15452), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4174 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15455 = ({
VN_OWN Val vn_t15457 = rt_retain(v_4169);
rt_array_length(vn_t15457);
});
VN_OWN Val vn_t15456 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15455, vn_t15456)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15458 = rt_retain(v_4169);
VN_OWN Val vn_t15459 = ({
VN_OWN Val vn_t15460 = rt_str_new("", 0);
rt_alloc_adt(28, 1, (Val[]){vn_t15460});
});
(rt_array_push(vn_t15458, vn_t15459), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15461 = rt_retain(g_ctor_20);
VN_OWN Val vn_t15462 = ({
VN_OWN Val vn_t15463 = rt_retain(v_4169);
rt_alloc_adt(35, 1, (Val[]){vn_t15463});
});
VN_OWN Val vn_t15464 = rt_retain(v_4167);
VN_OWN Val vn_t15465 = rt_retain(v_4168);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15461, vn_t15462, vn_t15464, vn_t15465});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15466 = rt_retain(v_4171);
VN_OWN Val vn_t15467 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15466, vn_t15467)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4175 = ({
VN_OWN Val vn_t15468 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15468});
});
{ VN_OWN Val v_4176 = ({
VN_OWN Val vn_t15469 = rt_retain(v_4170);
VN_OWN Val vn_t15470 = ({
VN_OWN Val vn_t15471 = rt_retain(g_ctor_0);
rt_call_top(fn_705_lscanStringEscapePiece, 1, (Val[]){vn_t15471});
});
(rt_array_push(vn_t15469, vn_t15470), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4167);
Val vn_ta_1 = rt_retain(v_4168);
Val vn_ta_2 = rt_retain(v_4169);
Val vn_ta_3 = rt_retain(v_4170);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15472 = rt_retain(v_4171);
VN_OWN Val vn_t15473 = rt_int((int64_t)36LL);
rt_retain(vn_bool(rt_eq(vn_t15472, vn_t15473)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15474 = ({
VN_OWN Val vn_t15476 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15476});
});
VN_OWN Val vn_t15475 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15474, vn_t15475)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4177 = ({
VN_OWN Val vn_t15477 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15477});
});
{ VN_OWN Val v_4178 = ({
VN_OWN Val vn_t15478 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15478});
});
{ VN_OWN Val v_4179 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15479 = ({
VN_OWN Val vn_t15481 = rt_retain(v_4170);
rt_array_length(vn_t15481);
});
VN_OWN Val vn_t15480 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15479, vn_t15480)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15482 = rt_retain(v_4169);
VN_OWN Val vn_t15483 = ({
VN_OWN Val vn_t15484 = ({
VN_OWN Val vn_t15485 = rt_retain(v_4170);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15485});
});
rt_alloc_adt(28, 1, (Val[]){vn_t15484});
});
(rt_array_push(vn_t15482, vn_t15483), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4180 = ({
VN_OWN Val vn_t15486 = rt_retain(g_ctor_0);
rt_call_top(fn_712_lscanInterpBody, 1, (Val[]){vn_t15486});
});
{ VN_OWN Val v_4181 = ({
VN_OWN Val vn_t15487 = rt_retain(v_4169);
VN_OWN Val vn_t15488 = ({
VN_OWN Val vn_t15489 = rt_retain(v_4180);
rt_alloc_adt(29, 1, (Val[]){vn_t15489});
});
(rt_array_push(vn_t15487, vn_t15488), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4167);
Val vn_ta_1 = rt_retain(v_4168);
Val vn_ta_2 = rt_retain(v_4169);
Val vn_ta_3 = ({
VN_OWN Val vn_t15490 = rt_retain(g_ctor_0);
rt_array_new(vn_t15490);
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

} else {
{ VN_OWN Val v_4182 = ({
VN_OWN Val vn_t15491 = rt_retain(v_4170);
VN_OWN Val vn_t15492 = ({
VN_OWN Val vn_t15493 = rt_retain(v_4171);
rt_str_from_code(vn_t15493);
});
(rt_array_push(vn_t15491, vn_t15492), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4183 = ({
VN_OWN Val vn_t15494 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15494});
});
Val vn_ta_0 = rt_retain(v_4167);
Val vn_ta_1 = rt_retain(v_4168);
Val vn_ta_2 = rt_retain(v_4169);
Val vn_ta_3 = rt_retain(v_4170);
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
if (!vn_t15433) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_711_lscanStringLoop(Val *env, Val *args) {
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
VN_OWN Val vn_t15495 = rt_retain(args[0]);
VN_OWN Val vn_t15496 = rt_retain(args[1]);
VN_OWN Val vn_t15497 = rt_retain(args[2]);
VN_OWN Val vn_t15498 = rt_retain(args[3]);
int vn_t15499 = 0;
if (!vn_t15499) {
VN_OWN Val v_4184 = rt_retain(vn_t15495);
VN_OWN Val v_4185 = rt_retain(vn_t15496);
VN_OWN Val v_4186 = rt_retain(vn_t15497);
VN_OWN Val v_4187 = rt_retain(vn_t15498);
vn_t15499 = 1;
{
{ VN_OWN Val v_4188 = ({
VN_OWN Val vn_t15500 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15500});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15501 = rt_retain(v_4188);
VN_OWN Val vn_t15502 = ({
VN_OWN Val vn_t15503 = rt_int((int64_t)1LL);
rt_neg(vn_t15503);
});
rt_retain(vn_bool(rt_eq(vn_t15501, vn_t15502)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15504 = rt_retain(v_4188);
VN_OWN Val vn_t15505 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15504, vn_t15505)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15506 = rt_str_new("unterminated string literal", 27);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15506});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15507 = rt_retain(v_4188);
VN_OWN Val vn_t15508 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15507, vn_t15508)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4189 = ({
VN_OWN Val vn_t15509 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15509});
});
{ VN_OWN Val v_4190 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15510 = ({
VN_OWN Val vn_t15512 = rt_retain(v_4187);
rt_array_length(vn_t15512);
});
VN_OWN Val vn_t15511 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15510, vn_t15511)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15513 = rt_retain(v_4186);
VN_OWN Val vn_t15514 = ({
VN_OWN Val vn_t15515 = ({
VN_OWN Val vn_t15516 = rt_retain(v_4187);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15516});
});
rt_alloc_adt(28, 1, (Val[]){vn_t15515});
});
(rt_array_push(vn_t15513, vn_t15514), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4191 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15517 = ({
VN_OWN Val vn_t15519 = rt_retain(v_4186);
rt_array_length(vn_t15519);
});
VN_OWN Val vn_t15518 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15517, vn_t15518)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15520 = rt_retain(v_4186);
VN_OWN Val vn_t15521 = ({
VN_OWN Val vn_t15522 = rt_str_new("", 0);
rt_alloc_adt(28, 1, (Val[]){vn_t15522});
});
(rt_array_push(vn_t15520, vn_t15521), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t15523 = rt_retain(g_ctor_20);
VN_OWN Val vn_t15524 = ({
VN_OWN Val vn_t15525 = rt_retain(v_4186);
rt_alloc_adt(35, 1, (Val[]){vn_t15525});
});
VN_OWN Val vn_t15526 = rt_retain(v_4184);
VN_OWN Val vn_t15527 = rt_retain(v_4185);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15523, vn_t15524, vn_t15526, vn_t15527});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15528 = rt_retain(v_4188);
VN_OWN Val vn_t15529 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15528, vn_t15529)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4192 = ({
VN_OWN Val vn_t15530 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15530});
});
{ VN_OWN Val v_4193 = ({
VN_OWN Val vn_t15531 = rt_retain(v_4187);
VN_OWN Val vn_t15532 = ({
VN_OWN Val vn_t15533 = rt_retain(g_ctor_0);
rt_call_top(fn_705_lscanStringEscapePiece, 1, (Val[]){vn_t15533});
});
(rt_array_push(vn_t15531, vn_t15532), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4184);
Val vn_ta_1 = rt_retain(v_4185);
Val vn_ta_2 = rt_retain(v_4186);
Val vn_ta_3 = rt_retain(v_4187);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15534 = rt_retain(v_4188);
VN_OWN Val vn_t15535 = rt_int((int64_t)36LL);
rt_retain(vn_bool(rt_eq(vn_t15534, vn_t15535)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15536 = ({
VN_OWN Val vn_t15538 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15538});
});
VN_OWN Val vn_t15537 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15536, vn_t15537)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4194 = ({
VN_OWN Val vn_t15539 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15539});
});
{ VN_OWN Val v_4195 = ({
VN_OWN Val vn_t15540 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15540});
});
{ VN_OWN Val v_4196 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15541 = ({
VN_OWN Val vn_t15543 = rt_retain(v_4187);
rt_array_length(vn_t15543);
});
VN_OWN Val vn_t15542 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t15541, vn_t15542)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15544 = rt_retain(v_4186);
VN_OWN Val vn_t15545 = ({
VN_OWN Val vn_t15546 = ({
VN_OWN Val vn_t15547 = rt_retain(v_4187);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t15547});
});
rt_alloc_adt(28, 1, (Val[]){vn_t15546});
});
(rt_array_push(vn_t15544, vn_t15545), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4197 = ({
VN_OWN Val vn_t15548 = rt_retain(g_ctor_0);
rt_call_top(fn_712_lscanInterpBody, 1, (Val[]){vn_t15548});
});
{ VN_OWN Val v_4198 = ({
VN_OWN Val vn_t15549 = rt_retain(v_4186);
VN_OWN Val vn_t15550 = ({
VN_OWN Val vn_t15551 = rt_retain(v_4197);
rt_alloc_adt(29, 1, (Val[]){vn_t15551});
});
(rt_array_push(vn_t15549, vn_t15550), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4184);
Val vn_ta_1 = rt_retain(v_4185);
Val vn_ta_2 = rt_retain(v_4186);
Val vn_ta_3 = ({
VN_OWN Val vn_t15552 = rt_retain(g_ctor_0);
rt_array_new(vn_t15552);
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

} else {
{ VN_OWN Val v_4199 = ({
VN_OWN Val vn_t15553 = rt_retain(v_4187);
VN_OWN Val vn_t15554 = ({
VN_OWN Val vn_t15555 = rt_retain(v_4188);
rt_str_from_code(vn_t15555);
});
(rt_array_push(vn_t15553, vn_t15554), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4200 = ({
VN_OWN Val vn_t15556 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15556});
});
Val vn_ta_0 = rt_retain(v_4184);
Val vn_ta_1 = rt_retain(v_4185);
Val vn_ta_2 = rt_retain(v_4186);
Val vn_ta_3 = rt_retain(v_4187);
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
if (!vn_t15499) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_712_lscanInterpBody(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15557 = rt_retain(args[0]);
int vn_t15558 = 0;
if (!vn_t15558) {
if (rt_is_adt(vn_t15557) && rt_adt_tag(vn_t15557) == 0) {
vn_t15558 = 1;
{
{ VN_OWN Val v_4201 = ({
VN_OWN Val vn_t15559 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15559});
});
{ VN_OWN Val v_4202 = ({
VN_OWN Val vn_t15560 = rt_retain(v_4201);
VN_OWN Val vn_t15561 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15562 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15563 = rt_int((int64_t)0LL);
rt_call_top(fn_713_lscanInterpGo, 4, (Val[]){vn_t15560, vn_t15561, vn_t15562, vn_t15563});
});
vn_result = rt_retain(v_4202);
goto vn_loop_done;

}

}

}


}
}
if (!vn_t15558) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_713_lscanInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t15564 = rt_retain(args[0]);
VN_OWN Val vn_t15565 = rt_retain(args[1]);
VN_OWN Val vn_t15566 = rt_retain(args[2]);
VN_OWN Val vn_t15567 = rt_retain(args[3]);
int vn_t15568 = 0;
if (!vn_t15568) {
VN_OWN Val v_4203 = rt_retain(vn_t15564);
VN_OWN Val v_4204 = rt_retain(vn_t15565);
VN_OWN Val v_4205 = rt_retain(vn_t15566);
VN_OWN Val v_4206 = rt_retain(vn_t15567);
vn_t15568 = 1;
{
{ VN_OWN Val v_4207 = ({
VN_OWN Val vn_t15569 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15569});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15570 = rt_retain(v_4207);
VN_OWN Val vn_t15571 = ({
VN_OWN Val vn_t15572 = rt_int((int64_t)1LL);
rt_neg(vn_t15572);
});
rt_retain(vn_bool(rt_eq(vn_t15570, vn_t15571)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15573 = rt_str_new("unterminated string interpolation", 33);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15573});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15574 = rt_retain(v_4205);
VN_OWN Val vn_t15575 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15574, vn_t15575)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15576 = rt_retain(v_4206);
VN_OWN Val vn_t15577 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15576, vn_t15577)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4208 = ({
VN_OWN Val vn_t15578 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15578});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = rt_retain(v_4204);
Val vn_ta_2 = rt_retain(v_4205);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15579 = rt_retain(v_4207);
VN_OWN Val vn_t15580 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t15579, vn_t15580)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4209 = ({
VN_OWN Val vn_t15581 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15581});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = rt_retain(v_4204);
Val vn_ta_2 = rt_retain(v_4205);
Val vn_ta_3 = rt_int((int64_t)1LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15582 = rt_retain(v_4207);
VN_OWN Val vn_t15583 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15582, vn_t15583)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4210 = ({
VN_OWN Val vn_t15584 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15584});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = rt_retain(v_4204);
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15585 = rt_retain(v_4207);
VN_OWN Val vn_t15586 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15585, vn_t15586)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15587 = rt_str_new("newline in interpolation string", 31);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15587});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4211 = ({
VN_OWN Val vn_t15588 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15588});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = rt_retain(v_4204);
Val vn_ta_2 = rt_retain(v_4205);
Val vn_ta_3 = rt_int((int64_t)0LL);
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

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15589 = rt_retain(v_4207);
VN_OWN Val vn_t15590 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15589, vn_t15590)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4212 = ({
VN_OWN Val vn_t15591 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15591});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = rt_retain(v_4204);
Val vn_ta_2 = rt_int((int64_t)1LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15592 = rt_retain(v_4207);
VN_OWN Val vn_t15593 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15592, vn_t15593)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15594 = rt_str_new("newline in string interpolation", 31);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15594});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15595 = rt_retain(v_4207);
VN_OWN Val vn_t15596 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15595, vn_t15596)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4213 = ({
VN_OWN Val vn_t15597 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15597});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = ({
VN_OWN Val vn_t15598 = rt_retain(v_4204);
VN_OWN Val vn_t15599 = rt_int((int64_t)1LL);
rt_add(vn_t15598, vn_t15599);
});
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15600 = rt_retain(v_4207);
VN_OWN Val vn_t15601 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15600, vn_t15601)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15602 = rt_retain(v_4204);
VN_OWN Val vn_t15603 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15602, vn_t15603)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4214 = ({
VN_OWN Val vn_t15604 = rt_retain(v_4203);
VN_OWN Val vn_t15605 = ({
VN_OWN Val vn_t15606 = ({
VN_OWN Val vn_t15608 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15608});
});
VN_OWN Val vn_t15607 = rt_retain(v_4203);
rt_sub(vn_t15606, vn_t15607);
});
VN_OWN Val vn_t15609 = ({
VN_OWN Val vn_t15610 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15610});
});
rt_str_substring(vn_t15604, vn_t15605, vn_t15609);
});
{ VN_OWN Val v_4215 = ({
VN_OWN Val vn_t15611 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15611});
});
vn_result = rt_retain(v_4214);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_4216 = ({
VN_OWN Val vn_t15612 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15612});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = ({
VN_OWN Val vn_t15613 = rt_retain(v_4204);
VN_OWN Val vn_t15614 = rt_int((int64_t)1LL);
rt_sub(vn_t15613, vn_t15614);
});
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}
}

} else {
{ VN_OWN Val v_4217 = ({
VN_OWN Val vn_t15615 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15615});
});
Val vn_ta_0 = rt_retain(v_4203);
Val vn_ta_1 = rt_retain(v_4204);
Val vn_ta_2 = rt_int((int64_t)0LL);
Val vn_ta_3 = rt_int((int64_t)0LL);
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
if (!vn_t15568) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_715_isOperatorChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15616 = rt_retain(args[0]);
int vn_t15617 = 0;
if (!vn_t15617) {
VN_OWN Val v_4230 = rt_retain(vn_t15616);
vn_t15617 = 1;
{
vn_result = ({
VN_OWN Val vn_t15618 = ({
VN_OWN Val vn_t15620 = rt_str_new("!$%&*+-./:<=>?@^|~", 18);
VN_OWN Val vn_t15621 = rt_retain(v_4230);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t15620, vn_t15621});
});
VN_OWN Val vn_t15619 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15618, vn_t15619)));
});
goto vn_loop_done;

}

}
if (!vn_t15617) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_716_lscanOperatorChars(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15622 = rt_retain(args[0]);
int vn_t15623 = 0;
if (!vn_t15623) {
if (rt_is_adt(vn_t15622) && rt_adt_tag(vn_t15622) == 0) {
vn_t15623 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15624 = ({
VN_OWN Val vn_t15625 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15625});
});
rt_call_top(fn_715_isOperatorChar, 1, (Val[]){vn_t15624});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4231 = ({
VN_OWN Val vn_t15626 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15626});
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
if (!vn_t15623) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_719_lscanSymbol(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15627 = rt_retain(args[0]);
VN_OWN Val vn_t15628 = rt_retain(args[1]);
int vn_t15629 = 0;
if (!vn_t15629) {
VN_OWN Val v_4238 = rt_retain(vn_t15627);
VN_OWN Val v_4239 = rt_retain(vn_t15628);
vn_t15629 = 1;
{
{ VN_OWN Val v_4240 = ({
VN_OWN Val vn_t15630 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15630});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15631 = rt_retain(v_4240);
rt_call_top(fn_715_isOperatorChar, 1, (Val[]){vn_t15631});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4241 = ({
VN_OWN Val vn_t15632 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15632});
});
{ VN_OWN Val v_4242 = ({
VN_OWN Val vn_t15633 = rt_retain(g_ctor_0);
rt_call_top(fn_716_lscanOperatorChars, 1, (Val[]){vn_t15633});
});
{ VN_OWN Val v_4243 = ({
VN_OWN Val vn_t15634 = rt_retain(v_4241);
VN_OWN Val vn_t15635 = ({
VN_OWN Val vn_t15636 = ({
VN_OWN Val vn_t15638 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15638});
});
VN_OWN Val vn_t15637 = rt_retain(v_4241);
rt_sub(vn_t15636, vn_t15637);
});
VN_OWN Val vn_t15639 = ({
VN_OWN Val vn_t15640 = rt_int((int64_t)0LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15640});
});
rt_str_substring(vn_t15634, vn_t15635, vn_t15639);
});
{
VN_OWN Val vn_t15641 = rt_retain(g_ctor_21);
VN_OWN Val vn_t15642 = ({
VN_OWN Val vn_t15643 = rt_retain(v_4243);
rt_alloc_adt(31, 1, (Val[]){vn_t15643});
});
VN_OWN Val vn_t15644 = rt_retain(v_4238);
VN_OWN Val vn_t15645 = rt_retain(v_4239);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15641, vn_t15642, vn_t15644, vn_t15645});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15646 = ({
VN_OWN Val vn_t15648 = get_28_singleSyms();
VN_OWN Val vn_t15649 = rt_retain(v_4240);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t15648, vn_t15649});
});
VN_OWN Val vn_t15647 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15646, vn_t15647)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4244 = ({
VN_OWN Val vn_t15650 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15650});
});
{ VN_OWN Val v_4245 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15651 = rt_retain(v_4240);
VN_OWN Val vn_t15652 = rt_int((int64_t)40LL);
rt_retain(vn_bool(rt_eq(vn_t15651, vn_t15652)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15653 = rt_retain(v_4240);
VN_OWN Val vn_t15654 = rt_int((int64_t)91LL);
rt_retain(vn_bool(rt_eq(vn_t15653, vn_t15654)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15655 = rt_retain(v_4240);
VN_OWN Val vn_t15656 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15655, vn_t15656)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15657 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15658 = ({
VN_OWN Val vn_t15659 = ({
VN_OWN Val vn_t15661 = rt_int((int64_t)8LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15661});
});
VN_OWN Val vn_t15660 = rt_int((int64_t)1LL);
rt_add(vn_t15659, vn_t15660);
});
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15657, vn_t15658});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15662 = rt_retain(v_4240);
VN_OWN Val vn_t15663 = rt_int((int64_t)41LL);
rt_retain(vn_bool(rt_eq(vn_t15662, vn_t15663)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15664 = rt_retain(v_4240);
VN_OWN Val vn_t15665 = rt_int((int64_t)93LL);
rt_retain(vn_bool(rt_eq(vn_t15664, vn_t15665)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15666 = rt_retain(v_4240);
VN_OWN Val vn_t15667 = rt_int((int64_t)125LL);
rt_retain(vn_bool(rt_eq(vn_t15666, vn_t15667)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4246 = ({
VN_OWN Val vn_t15668 = ({
VN_OWN Val vn_t15670 = rt_int((int64_t)8LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15670});
});
VN_OWN Val vn_t15669 = rt_int((int64_t)1LL);
rt_sub(vn_t15668, vn_t15669);
});
({
VN_OWN Val v_4247 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15671 = rt_retain(v_4246);
VN_OWN Val vn_t15672 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t15671, vn_t15672)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15673 = rt_str_new("unmatched bracket", 17);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t15673});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t15674 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15675 = rt_retain(v_4246);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15674, vn_t15675});
});
});
})) : (rt_int((int64_t)0LL));
}));
});
{
VN_OWN Val vn_t15676 = rt_retain(g_ctor_21);
VN_OWN Val vn_t15677 = ({
VN_OWN Val vn_t15678 = ({
VN_OWN Val vn_t15679 = rt_retain(v_4240);
rt_str_from_code(vn_t15679);
});
rt_alloc_adt(31, 1, (Val[]){vn_t15678});
});
VN_OWN Val vn_t15680 = rt_retain(v_4238);
VN_OWN Val vn_t15681 = rt_retain(v_4239);
vn_result = rt_tail_make(fn_677_lemit, 4, (Val[]){vn_t15676, vn_t15677, vn_t15680, vn_t15681});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t15682 = ({
VN_OWN Val vn_t15683 = rt_str_new("unexpected character ", 21);
VN_OWN Val vn_t15684 = ({
VN_OWN Val vn_t15685 = rt_retain(v_4240);
rt_str_from_code(vn_t15685);
});
rt_str_concat(vn_t15683, vn_t15684);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15682});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t15629) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_720_lscanToken(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15686 = rt_retain(args[0]);
int vn_t15687 = 0;
if (!vn_t15687) {
if (rt_is_adt(vn_t15686) && rt_adt_tag(vn_t15686) == 0) {
vn_t15687 = 1;
{
{ VN_OWN Val v_4248 = ({
VN_OWN Val vn_t15688 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15688});
});
{ VN_OWN Val v_4249 = ({
VN_OWN Val vn_t15689 = rt_int((int64_t)4LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15689});
});
{ VN_OWN Val v_4250 = ({
VN_OWN Val vn_t15690 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15690});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15691 = rt_retain(v_4250);
rt_call_top(fn_690_isIdentStart, 1, (Val[]){vn_t15691});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15692 = rt_retain(v_4248);
VN_OWN Val vn_t15693 = rt_retain(v_4249);
vn_result = rt_tail_make(fn_688_lscanIdent, 2, (Val[]){vn_t15692, vn_t15693});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15694 = rt_retain(v_4250);
VN_OWN Val vn_t15695 = rt_int((int64_t)48LL);
rt_retain(vn_bool(rt_ge(vn_t15694, vn_t15695)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15696 = rt_retain(v_4250);
VN_OWN Val vn_t15697 = rt_int((int64_t)57LL);
rt_retain(vn_bool(rt_le(vn_t15696, vn_t15697)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15698 = rt_retain(v_4248);
VN_OWN Val vn_t15699 = rt_retain(v_4249);
vn_result = rt_tail_make(fn_698_lscanIntLit, 2, (Val[]){vn_t15698, vn_t15699});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15700 = rt_retain(v_4250);
VN_OWN Val vn_t15701 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t15700, vn_t15701)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15702 = rt_retain(v_4248);
VN_OWN Val vn_t15703 = rt_retain(v_4249);
vn_result = rt_tail_make(fn_707_lscanCharLit, 2, (Val[]){vn_t15702, vn_t15703});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15704 = rt_retain(v_4250);
VN_OWN Val vn_t15705 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15704, vn_t15705)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15706 = ({
VN_OWN Val vn_t15708 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15708});
});
VN_OWN Val vn_t15707 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15706, vn_t15707)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15709 = ({
VN_OWN Val vn_t15711 = rt_int((int64_t)2LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15711});
});
VN_OWN Val vn_t15710 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15709, vn_t15710)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15712 = rt_retain(v_4248);
VN_OWN Val vn_t15713 = rt_retain(v_4249);
vn_result = rt_tail_make(fn_709_lscanTripleString, 2, (Val[]){vn_t15712, vn_t15713});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15714 = rt_retain(v_4250);
VN_OWN Val vn_t15715 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t15714, vn_t15715)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15716 = rt_retain(v_4248);
VN_OWN Val vn_t15717 = rt_retain(v_4249);
vn_result = rt_tail_make(fn_708_lscanString, 2, (Val[]){vn_t15716, vn_t15717});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15718 = rt_retain(v_4248);
VN_OWN Val vn_t15719 = rt_retain(v_4249);
vn_result = rt_tail_make(fn_719_lscanSymbol, 2, (Val[]){vn_t15718, vn_t15719});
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
if (!vn_t15687) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_721_lpopAllIndents(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15720 = rt_retain(args[0]);
int vn_t15721 = 0;
if (!vn_t15721) {
if (rt_is_adt(vn_t15720) && rt_adt_tag(vn_t15720) == 0) {
vn_t15721 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15722 = ({
VN_OWN Val vn_t15724 = rt_int((int64_t)7LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15724});
});
VN_OWN Val vn_t15723 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t15722, vn_t15723)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4251 = ({
VN_OWN Val vn_t15725 = rt_retain(g_ctor_0);
rt_call_top(fn_680_lindentPop, 1, (Val[]){vn_t15725});
});
{ VN_OWN Val v_4252 = ({
VN_OWN Val vn_t15726 = rt_retain(g_ctor_24);
VN_OWN Val vn_t15727 = rt_retain(g_ctor_30);
VN_OWN Val vn_t15728 = ({
VN_OWN Val vn_t15729 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15729});
});
VN_OWN Val vn_t15730 = ({
VN_OWN Val vn_t15731 = rt_int((int64_t)4LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15731});
});
rt_call_top(fn_675_lpushTok, 4, (Val[]){vn_t15726, vn_t15727, vn_t15728, vn_t15730});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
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
if (!vn_t15721) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_722_lexFinish(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15732 = rt_retain(args[0]);
int vn_t15733 = 0;
if (!vn_t15733) {
if (rt_is_adt(vn_t15732) && rt_adt_tag(vn_t15732) == 0) {
vn_t15733 = 1;
{
{ VN_OWN Val v_4253 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15734 = ({
VN_OWN Val vn_t15736 = rt_int((int64_t)10LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15736});
});
VN_OWN Val vn_t15735 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15734, vn_t15735)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15737 = ({
VN_OWN Val vn_t15739 = rt_int((int64_t)8LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15739});
});
VN_OWN Val vn_t15738 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15737, vn_t15738)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4254 = ({
VN_OWN Val vn_t15740 = rt_retain(g_ctor_22);
VN_OWN Val vn_t15741 = rt_retain(g_ctor_30);
VN_OWN Val vn_t15742 = ({
VN_OWN Val vn_t15743 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15743});
});
VN_OWN Val vn_t15744 = ({
VN_OWN Val vn_t15745 = rt_int((int64_t)4LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15745});
});
rt_call_top(fn_675_lpushTok, 4, (Val[]){vn_t15740, vn_t15741, vn_t15742, vn_t15744});
});
({
VN_OWN Val vn_t15746 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15747 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15746, vn_t15747});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4255 = ({
VN_OWN Val vn_t15748 = rt_retain(g_ctor_0);
rt_call_top(fn_721_lpopAllIndents, 1, (Val[]){vn_t15748});
});
{ VN_OWN Val v_4256 = ({
VN_OWN Val vn_t15749 = rt_retain(g_ctor_25);
VN_OWN Val vn_t15750 = rt_retain(g_ctor_30);
VN_OWN Val vn_t15751 = ({
VN_OWN Val vn_t15752 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15752});
});
VN_OWN Val vn_t15753 = ({
VN_OWN Val vn_t15754 = rt_int((int64_t)4LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15754});
});
rt_call_top(fn_675_lpushTok, 4, (Val[]){vn_t15749, vn_t15750, vn_t15751, vn_t15753});
});
{
VN_OWN Val vn_t15755 = rt_int((int64_t)5LL);
vn_result = rt_tail_make(fn_669_lget, 1, (Val[]){vn_t15755});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15733) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_723_lexLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15756 = rt_retain(args[0]);
int vn_t15757 = 0;
if (!vn_t15757) {
if (rt_is_adt(vn_t15756) && rt_adt_tag(vn_t15756) == 0) {
vn_t15757 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15758 = ({
VN_OWN Val vn_t15760 = rt_int((int64_t)1LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15760});
});
VN_OWN Val vn_t15759 = ({
VN_OWN Val vn_t15761 = rt_int((int64_t)2LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15761});
});
rt_retain(vn_bool(rt_ge(vn_t15758, vn_t15759)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15762 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_722_lexFinish, 1, (Val[]){vn_t15762});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15763 = ({
VN_OWN Val vn_t15765 = rt_int((int64_t)9LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15765});
});
VN_OWN Val vn_t15764 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15763, vn_t15764)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4257 = ({
VN_OWN Val vn_t15766 = rt_retain(g_ctor_0);
rt_call_top(fn_687_lhandleLineStart, 1, (Val[]){vn_t15766});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15767 = rt_retain(v_4257);
VN_OWN Val vn_t15768 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15767, vn_t15768)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15769 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_722_lexFinish, 1, (Val[]){vn_t15769});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}

} else {
{
VN_OWN Val vn_t15770 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_724_lexLoopInner, 1, (Val[]){vn_t15770});
}
goto vn_loop_done;

}
}

}
}

}


}
}
if (!vn_t15757) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_724_lexLoopInner(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15771 = rt_retain(args[0]);
int vn_t15772 = 0;
if (!vn_t15772) {
if (rt_is_adt(vn_t15771) && rt_adt_tag(vn_t15771) == 0) {
vn_t15772 = 1;
{
{ VN_OWN Val v_4258 = ({
VN_OWN Val vn_t15773 = rt_int((int64_t)0LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15773});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15774 = rt_retain(v_4258);
VN_OWN Val vn_t15775 = ({
VN_OWN Val vn_t15776 = rt_int((int64_t)1LL);
rt_neg(vn_t15776);
});
rt_retain(vn_bool(rt_eq(vn_t15774, vn_t15775)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15777 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_722_lexFinish, 1, (Val[]){vn_t15777});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15778 = rt_retain(v_4258);
VN_OWN Val vn_t15779 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t15778, vn_t15779)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t15780 = rt_retain(v_4258);
VN_OWN Val vn_t15781 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t15780, vn_t15781)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4259 = ({
VN_OWN Val vn_t15782 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15782});
});
{
VN_OWN Val vn_t15783 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_lexLoop, 1, (Val[]){vn_t15783});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15784 = rt_retain(v_4258);
VN_OWN Val vn_t15785 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15784, vn_t15785)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15786 = ({
VN_OWN Val vn_t15788 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15788});
});
VN_OWN Val vn_t15787 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15786, vn_t15787)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4260 = ({
VN_OWN Val vn_t15789 = rt_retain(g_ctor_0);
rt_call_top(fn_684_lskipComment, 1, (Val[]){vn_t15789});
});
{
VN_OWN Val vn_t15790 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_lexLoop, 1, (Val[]){vn_t15790});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15791 = rt_retain(v_4258);
VN_OWN Val vn_t15792 = rt_int((int64_t)123LL);
rt_retain(vn_bool(rt_eq(vn_t15791, vn_t15792)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15793 = ({
VN_OWN Val vn_t15795 = rt_int((int64_t)1LL);
rt_call_top(fn_671_lpeek, 1, (Val[]){vn_t15795});
});
VN_OWN Val vn_t15794 = rt_int((int64_t)45LL);
rt_retain(vn_bool(rt_eq(vn_t15793, vn_t15794)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4261 = ({
VN_OWN Val vn_t15796 = rt_int((int64_t)1LL);
rt_call_top(fn_685_lskipBlockComment, 1, (Val[]){vn_t15796});
});
{
VN_OWN Val vn_t15797 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_lexLoop, 1, (Val[]){vn_t15797});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15798 = rt_retain(v_4258);
VN_OWN Val vn_t15799 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t15798, vn_t15799)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4262 = ({
VN_OWN Val vn_t15800 = rt_int((int64_t)3LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15800});
});
{ VN_OWN Val v_4263 = ({
VN_OWN Val vn_t15801 = rt_int((int64_t)4LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15801});
});
{ VN_OWN Val v_4264 = ({
VN_OWN Val vn_t15802 = rt_retain(g_ctor_0);
rt_call_top(fn_672_ladvanceOne, 1, (Val[]){vn_t15802});
});
{ VN_OWN Val v_4265 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15803 = ({
VN_OWN Val vn_t15805 = rt_int((int64_t)8LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15805});
});
VN_OWN Val vn_t15804 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t15803, vn_t15804)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15806 = ({
VN_OWN Val vn_t15808 = rt_int((int64_t)10LL);
rt_call_top(fn_669_lget, 1, (Val[]){vn_t15808});
});
VN_OWN Val vn_t15807 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t15806, vn_t15807)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_4266 = ({
VN_OWN Val vn_t15809 = rt_retain(g_ctor_22);
VN_OWN Val vn_t15810 = rt_retain(g_ctor_30);
VN_OWN Val vn_t15811 = rt_retain(v_4262);
VN_OWN Val vn_t15812 = rt_retain(v_4263);
rt_call_top(fn_675_lpushTok, 4, (Val[]){vn_t15809, vn_t15810, vn_t15811, vn_t15812});
});
({
VN_OWN Val vn_t15813 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15814 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15813, vn_t15814});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4267 = ({
VN_OWN Val vn_t15815 = rt_int((int64_t)9LL);
VN_OWN Val vn_t15816 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15815, vn_t15816});
});
{
VN_OWN Val vn_t15817 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_lexLoop, 1, (Val[]){vn_t15817});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val v_4268 = ({
VN_OWN Val vn_t15818 = rt_retain(g_ctor_0);
rt_call_top(fn_720_lscanToken, 1, (Val[]){vn_t15818});
});
{
VN_OWN Val vn_t15819 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_lexLoop, 1, (Val[]){vn_t15819});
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
if (!vn_t15772) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_725_lexSource(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15820 = rt_retain(args[0]);
VN_OWN Val vn_t15821 = rt_retain(args[1]);
int vn_t15822 = 0;
if (!vn_t15822) {
VN_OWN Val v_4269 = rt_retain(vn_t15820);
VN_OWN Val v_4270 = rt_retain(vn_t15821);
vn_t15822 = 1;
{
{ VN_OWN Val v_4271 = ({
VN_OWN Val vn_t15823 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15824 = rt_retain(v_4269);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15823, vn_t15824});
});
{ VN_OWN Val v_4272 = ({
VN_OWN Val vn_t15825 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15826 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15825, vn_t15826});
});
{ VN_OWN Val v_4273 = ({
VN_OWN Val vn_t15827 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15828 = ({
VN_OWN Val vn_t15829 = rt_retain(v_4269);
rt_str_length(vn_t15829);
});
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15827, vn_t15828});
});
{ VN_OWN Val v_4274 = ({
VN_OWN Val vn_t15830 = rt_int((int64_t)3LL);
VN_OWN Val vn_t15831 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15830, vn_t15831});
});
{ VN_OWN Val v_4275 = ({
VN_OWN Val vn_t15832 = rt_int((int64_t)4LL);
VN_OWN Val vn_t15833 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15832, vn_t15833});
});
{ VN_OWN Val v_4276 = ({
VN_OWN Val vn_t15834 = rt_int((int64_t)5LL);
VN_OWN Val vn_t15835 = ({
VN_OWN Val vn_t15836 = rt_retain(g_ctor_0);
rt_array_new(vn_t15836);
});
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15834, vn_t15835});
});
{ VN_OWN Val v_4277 = ({
VN_OWN Val vn_t15837 = rt_retain(g_ctor_0);
rt_array_new(vn_t15837);
});
{ VN_OWN Val v_4278 = ({
VN_OWN Val vn_t15838 = rt_retain(v_4277);
VN_OWN Val vn_t15839 = rt_int((int64_t)0LL);
VN_OWN Val vn_t15840 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t15838, vn_t15839, vn_t15840});
});
{ VN_OWN Val v_4279 = ({
VN_OWN Val vn_t15841 = rt_int((int64_t)6LL);
VN_OWN Val vn_t15842 = rt_retain(v_4277);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15841, vn_t15842});
});
{ VN_OWN Val v_4280 = ({
VN_OWN Val vn_t15843 = rt_int((int64_t)7LL);
VN_OWN Val vn_t15844 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15843, vn_t15844});
});
{ VN_OWN Val v_4281 = ({
VN_OWN Val vn_t15845 = rt_int((int64_t)8LL);
VN_OWN Val vn_t15846 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15845, vn_t15846});
});
{ VN_OWN Val v_4282 = ({
VN_OWN Val vn_t15847 = rt_int((int64_t)9LL);
VN_OWN Val vn_t15848 = rt_int((int64_t)1LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15847, vn_t15848});
});
{ VN_OWN Val v_4283 = ({
VN_OWN Val vn_t15849 = rt_int((int64_t)10LL);
VN_OWN Val vn_t15850 = rt_int((int64_t)0LL);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15849, vn_t15850});
});
{ VN_OWN Val v_4284 = ({
VN_OWN Val vn_t15851 = rt_int((int64_t)11LL);
VN_OWN Val vn_t15852 = rt_retain(v_4270);
rt_call_top(fn_670_lset, 2, (Val[]){vn_t15851, vn_t15852});
});
{
VN_OWN Val vn_t15853 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_723_lexLoop, 1, (Val[]){vn_t15853});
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
if (!vn_t15822) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_726_makePs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15854 = rt_retain(args[0]);
int vn_t15855 = 0;
if (!vn_t15855) {
if (rt_is_adt(vn_t15854) && rt_adt_tag(vn_t15854) == 0) {
vn_t15855 = 1;
{
{ VN_OWN Val v_4285 = ({
VN_OWN Val vn_t15856 = rt_retain(g_ctor_0);
rt_array_new(vn_t15856);
});
{ VN_OWN Val v_4286 = ({
VN_OWN Val vn_t15857 = rt_retain(v_4285);
VN_OWN Val vn_t15858 = ({
VN_OWN Val vn_t15859 = rt_retain(g_ctor_0);
rt_array_new(vn_t15859);
});
(rt_array_push(vn_t15857, vn_t15858), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4287 = ({
VN_OWN Val vn_t15860 = rt_retain(v_4285);
VN_OWN Val vn_t15861 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15860, vn_t15861), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4288 = ({
VN_OWN Val vn_t15862 = rt_retain(v_4285);
VN_OWN Val vn_t15863 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15862, vn_t15863), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4289 = ({
VN_OWN Val vn_t15864 = rt_retain(v_4285);
VN_OWN Val vn_t15865 = rt_str_new("", 0);
(rt_array_push(vn_t15864, vn_t15865), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4290 = ({
VN_OWN Val vn_t15866 = rt_retain(v_4285);
VN_OWN Val vn_t15867 = rt_int((int64_t)0LL);
(rt_array_push(vn_t15866, vn_t15867), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_4285);
goto vn_loop_done;

}

}

}

}

}

}

}


}
}
if (!vn_t15855) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_727_pget(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15868 = rt_retain(args[0]);
int vn_t15869 = 0;
if (!vn_t15869) {
VN_OWN Val v_4291 = rt_retain(vn_t15868);
vn_t15869 = 1;
{
vn_result = ({
VN_OWN Val vn_t15870 = get_29_gPs();
VN_OWN Val vn_t15871 = rt_retain(v_4291);
rt_array_get(vn_t15870, vn_t15871);
});
goto vn_loop_done;

}

}
if (!vn_t15869) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_728_pset(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15872 = rt_retain(args[0]);
VN_OWN Val vn_t15873 = rt_retain(args[1]);
int vn_t15874 = 0;
if (!vn_t15874) {
VN_OWN Val v_4292 = rt_retain(vn_t15872);
VN_OWN Val v_4293 = rt_retain(vn_t15873);
vn_t15874 = 1;
{
vn_result = ({
VN_OWN Val vn_t15875 = get_29_gPs();
VN_OWN Val vn_t15876 = rt_retain(v_4292);
VN_OWN Val vn_t15877 = rt_retain(v_4293);
(rt_array_set(vn_t15875, vn_t15876, vn_t15877), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t15874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_729_pcur(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15878 = rt_retain(args[0]);
int vn_t15879 = 0;
if (!vn_t15879) {
if (rt_is_adt(vn_t15878) && rt_adt_tag(vn_t15878) == 0) {
vn_t15879 = 1;
{
vn_result = ({
VN_OWN Val vn_t15880 = ({
VN_OWN Val vn_t15881 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t15881});
});
VN_OWN Val vn_t15882 = ({
VN_OWN Val vn_t15883 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t15883});
});
rt_array_get(vn_t15880, vn_t15882);
});
goto vn_loop_done;

}


}
}
if (!vn_t15879) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_730_ppeek(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15884 = rt_retain(args[0]);
int vn_t15885 = 0;
if (!vn_t15885) {
VN_OWN Val v_4294 = rt_retain(vn_t15884);
vn_t15885 = 1;
{
{ VN_OWN Val v_4295 = ({
VN_OWN Val vn_t15886 = rt_int((int64_t)0LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t15886});
});
{ VN_OWN Val v_4296 = ({
VN_OWN Val vn_t15887 = ({
VN_OWN Val vn_t15889 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t15889});
});
VN_OWN Val vn_t15888 = rt_retain(v_4294);
rt_add(vn_t15887, vn_t15888);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15890 = rt_retain(v_4296);
VN_OWN Val vn_t15891 = ({
VN_OWN Val vn_t15892 = rt_retain(v_4295);
rt_array_length(vn_t15892);
});
rt_retain(vn_bool(rt_ge(vn_t15890, vn_t15891)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15893 = rt_retain(v_4295);
VN_OWN Val vn_t15894 = ({
VN_OWN Val vn_t15895 = ({
VN_OWN Val vn_t15897 = rt_retain(v_4295);
rt_array_length(vn_t15897);
});
VN_OWN Val vn_t15896 = rt_int((int64_t)1LL);
rt_sub(vn_t15895, vn_t15896);
});
rt_array_get(vn_t15893, vn_t15894);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t15898 = rt_retain(v_4295);
VN_OWN Val vn_t15899 = rt_retain(v_4296);
rt_array_get(vn_t15898, vn_t15899);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t15885) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_731_padvance(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15900 = rt_retain(args[0]);
int vn_t15901 = 0;
if (!vn_t15901) {
if (rt_is_adt(vn_t15900) && rt_adt_tag(vn_t15900) == 0) {
vn_t15901 = 1;
{
{ VN_OWN Val v_4297 = ({
VN_OWN Val vn_t15902 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t15902});
});
{ VN_OWN Val v_4298 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t15903 = ({
VN_OWN Val vn_t15905 = rt_retain(v_4297);
rt_retain(rt_rec_get(vn_t15905, 165));
});
VN_OWN Val vn_t15904 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15903, vn_t15904)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t15906 = rt_int((int64_t)2LL);
VN_OWN Val vn_t15907 = rt_int((int64_t)1LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t15906, vn_t15907});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_4299 = ({
VN_OWN Val vn_t15908 = rt_int((int64_t)1LL);
VN_OWN Val vn_t15909 = ({
VN_OWN Val vn_t15910 = ({
VN_OWN Val vn_t15912 = rt_int((int64_t)1LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t15912});
});
VN_OWN Val vn_t15911 = rt_int((int64_t)1LL);
rt_add(vn_t15910, vn_t15911);
});
rt_call_top(fn_728_pset, 2, (Val[]){vn_t15908, vn_t15909});
});
vn_result = rt_retain(v_4297);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t15901) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_732_pskipNewlines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15913 = rt_retain(args[0]);
int vn_t15914 = 0;
if (!vn_t15914) {
if (rt_is_adt(vn_t15913) && rt_adt_tag(vn_t15913) == 0) {
vn_t15914 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15915 = ({
VN_OWN Val vn_t15918 = ({
VN_OWN Val vn_t15917 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t15917});
});
rt_retain(rt_rec_get(vn_t15918, 165));
});
VN_OWN Val vn_t15916 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15915, vn_t15916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4300 = ({
VN_OWN Val vn_t15919 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t15919});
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
if (!vn_t15914) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_734_perr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15920 = rt_retain(args[0]);
int vn_t15921 = 0;
if (!vn_t15921) {
VN_OWN Val v_4302 = rt_retain(vn_t15920);
vn_t15921 = 1;
{
{ VN_OWN Val v_4303 = ({
VN_OWN Val vn_t15922 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t15922});
});
{
VN_OWN Val vn_t15923 = ({
VN_OWN Val vn_t15924 = ({
VN_OWN Val vn_t15926 = ({
VN_OWN Val vn_t15928 = ({
VN_OWN Val vn_t15930 = ({
VN_OWN Val vn_t15932 = ({
VN_OWN Val vn_t15934 = ({
VN_OWN Val vn_t15936 = rt_int((int64_t)3LL);
rt_call_top(fn_727_pget, 1, (Val[]){vn_t15936});
});
VN_OWN Val vn_t15935 = rt_str_new(":", 1);
rt_str_concat(vn_t15934, vn_t15935);
});
VN_OWN Val vn_t15933 = ({
VN_OWN Val vn_t15937 = ({
VN_OWN Val vn_t15938 = rt_retain(v_4303);
rt_retain(rt_rec_get(vn_t15938, 166));
});
rt_str_from_int(vn_t15937);
});
rt_str_concat(vn_t15932, vn_t15933);
});
VN_OWN Val vn_t15931 = rt_str_new(":", 1);
rt_str_concat(vn_t15930, vn_t15931);
});
VN_OWN Val vn_t15929 = ({
VN_OWN Val vn_t15939 = ({
VN_OWN Val vn_t15940 = rt_retain(v_4303);
rt_retain(rt_rec_get(vn_t15940, 167));
});
rt_str_from_int(vn_t15939);
});
rt_str_concat(vn_t15928, vn_t15929);
});
VN_OWN Val vn_t15927 = rt_str_new(": ", 2);
rt_str_concat(vn_t15926, vn_t15927);
});
VN_OWN Val vn_t15925 = rt_retain(v_4302);
rt_str_concat(vn_t15924, vn_t15925);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t15923});
}
goto vn_loop_done;

}

}

}
if (!vn_t15921) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_735_describeTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15941 = rt_retain(args[0]);
int vn_t15942 = 0;
if (!vn_t15942) {
VN_OWN Val v_4304 = rt_retain(vn_t15941);
vn_t15942 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15943 = ({
VN_OWN Val vn_t15945 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15945, 165));
});
VN_OWN Val vn_t15944 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t15943, vn_t15944)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("end of file", 11);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15946 = ({
VN_OWN Val vn_t15948 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15948, 165));
});
VN_OWN Val vn_t15947 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t15946, vn_t15947)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("end of line", 11);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15949 = ({
VN_OWN Val vn_t15951 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15951, 165));
});
VN_OWN Val vn_t15950 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t15949, vn_t15950)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("indent", 6);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15952 = ({
VN_OWN Val vn_t15954 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15954, 165));
});
VN_OWN Val vn_t15953 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t15952, vn_t15953)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("dedent", 6);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15955 = ({
VN_OWN Val vn_t15957 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15957, 165));
});
VN_OWN Val vn_t15956 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t15955, vn_t15956)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15958 = ({
VN_OWN Val vn_t15959 = rt_retain(v_4304);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t15959});
});
rt_str_from_int(vn_t15958);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15960 = ({
VN_OWN Val vn_t15962 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15962, 165));
});
VN_OWN Val vn_t15961 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t15960, vn_t15961)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15963 = ({
VN_OWN Val vn_t15964 = rt_retain(v_4304);
rt_call_top(fn_155_tokParts, 1, (Val[]){vn_t15964});
});
rt_show_val(vn_t15963);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15965 = ({
VN_OWN Val vn_t15967 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15967, 165));
});
VN_OWN Val vn_t15966 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t15965, vn_t15966)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t15968 = ({
VN_OWN Val vn_t15969 = rt_retain(v_4304);
rt_call_top(fn_153_tokChar, 1, (Val[]){vn_t15969});
});
rt_show_val(vn_t15968);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15970 = ({
VN_OWN Val vn_t15972 = rt_retain(v_4304);
rt_retain(rt_rec_get(vn_t15972, 165));
});
VN_OWN Val vn_t15971 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t15970, vn_t15971)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t15973 = rt_retain(v_4304);
vn_result = rt_tail_make(fn_154_tokFloat, 1, (Val[]){vn_t15973});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t15974 = rt_retain(v_4304);
vn_result = rt_tail_make(fn_151_tokStr, 1, (Val[]){vn_t15974});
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
if (!vn_t15942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_736_isSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15975 = rt_retain(args[0]);
int vn_t15976 = 0;
if (!vn_t15976) {
VN_OWN Val v_4305 = rt_retain(vn_t15975);
vn_t15976 = 1;
{
{ VN_OWN Val v_4306 = ({
VN_OWN Val vn_t15977 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t15977});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15978 = ({
VN_OWN Val vn_t15980 = rt_retain(v_4306);
rt_retain(rt_rec_get(vn_t15980, 165));
});
VN_OWN Val vn_t15979 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t15978, vn_t15979)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15981 = ({
VN_OWN Val vn_t15983 = rt_retain(v_4306);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t15983});
});
VN_OWN Val vn_t15982 = rt_retain(v_4305);
rt_retain(vn_bool(rt_eq(vn_t15981, vn_t15982)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}

}
if (!vn_t15976) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_737_isKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15984 = rt_retain(args[0]);
int vn_t15985 = 0;
if (!vn_t15985) {
VN_OWN Val v_4307 = rt_retain(vn_t15984);
vn_t15985 = 1;
{
{ VN_OWN Val v_4308 = ({
VN_OWN Val vn_t15986 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t15986});
});
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t15987 = ({
VN_OWN Val vn_t15989 = rt_retain(v_4308);
rt_retain(rt_rec_get(vn_t15989, 165));
});
VN_OWN Val vn_t15988 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t15987, vn_t15988)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t15990 = ({
VN_OWN Val vn_t15992 = rt_retain(v_4308);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t15992});
});
VN_OWN Val vn_t15991 = rt_retain(v_4307);
rt_retain(vn_bool(rt_eq(vn_t15990, vn_t15991)));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}

}
if (!vn_t15985) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_738_acceptSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15993 = rt_retain(args[0]);
int vn_t15994 = 0;
if (!vn_t15994) {
VN_OWN Val v_4309 = rt_retain(vn_t15993);
vn_t15994 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15995 = rt_retain(v_4309);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t15995});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4310 = ({
VN_OWN Val vn_t15996 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t15996});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t15994) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_739_acceptKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t15997 = rt_retain(args[0]);
int vn_t15998 = 0;
if (!vn_t15998) {
VN_OWN Val v_4311 = rt_retain(vn_t15997);
vn_t15998 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t15999 = rt_retain(v_4311);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t15999});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4312 = ({
VN_OWN Val vn_t16000 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16000});
});
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

}

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t15998) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_740_expectSym(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16001 = rt_retain(args[0]);
int vn_t16002 = 0;
if (!vn_t16002) {
VN_OWN Val v_4313 = rt_retain(vn_t16001);
vn_t16002 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16003 = rt_retain(v_4313);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16003});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16004 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_731_padvance, 1, (Val[]){vn_t16004});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16005 = ({
VN_OWN Val vn_t16006 = ({
VN_OWN Val vn_t16008 = ({
VN_OWN Val vn_t16010 = rt_str_new("expected '", 10);
VN_OWN Val vn_t16011 = rt_retain(v_4313);
rt_str_concat(vn_t16010, vn_t16011);
});
VN_OWN Val vn_t16009 = rt_str_new("', got ", 7);
rt_str_concat(vn_t16008, vn_t16009);
});
VN_OWN Val vn_t16007 = ({
VN_OWN Val vn_t16012 = ({
VN_OWN Val vn_t16013 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16013});
});
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t16012});
});
rt_str_concat(vn_t16006, vn_t16007);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16005});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t16002) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_741_expectKw(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16014 = rt_retain(args[0]);
int vn_t16015 = 0;
if (!vn_t16015) {
VN_OWN Val v_4314 = rt_retain(vn_t16014);
vn_t16015 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16016 = rt_retain(v_4314);
rt_call_top(fn_737_isKw, 1, (Val[]){vn_t16016});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16017 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_731_padvance, 1, (Val[]){vn_t16017});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16018 = ({
VN_OWN Val vn_t16019 = ({
VN_OWN Val vn_t16021 = ({
VN_OWN Val vn_t16023 = rt_str_new("expected '", 10);
VN_OWN Val vn_t16024 = rt_retain(v_4314);
rt_str_concat(vn_t16023, vn_t16024);
});
VN_OWN Val vn_t16022 = rt_str_new("', got ", 7);
rt_str_concat(vn_t16021, vn_t16022);
});
VN_OWN Val vn_t16020 = ({
VN_OWN Val vn_t16025 = ({
VN_OWN Val vn_t16026 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16026});
});
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t16025});
});
rt_str_concat(vn_t16019, vn_t16020);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16018});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t16015) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_742_expectIdent(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16027 = rt_retain(args[0]);
int vn_t16028 = 0;
if (!vn_t16028) {
if (rt_is_adt(vn_t16027) && rt_adt_tag(vn_t16027) == 0) {
vn_t16028 = 1;
{
{ VN_OWN Val v_4315 = ({
VN_OWN Val vn_t16029 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16029});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16030 = ({
VN_OWN Val vn_t16032 = rt_retain(v_4315);
rt_retain(rt_rec_get(vn_t16032, 165));
});
VN_OWN Val vn_t16031 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16030, vn_t16031)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4316 = ({
VN_OWN Val vn_t16033 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16033});
});
{
VN_OWN Val vn_t16034 = rt_retain(v_4315);
vn_result = rt_tail_make(fn_151_tokStr, 1, (Val[]){vn_t16034});
}
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t16035 = ({
VN_OWN Val vn_t16036 = rt_str_new("expected identifier, got ", 25);
VN_OWN Val vn_t16037 = ({
VN_OWN Val vn_t16038 = rt_retain(v_4315);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t16038});
});
rt_str_concat(vn_t16036, vn_t16037);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16035});
}
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t16028) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_744_expectNewlineOpt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16039 = rt_retain(args[0]);
int vn_t16040 = 0;
if (!vn_t16040) {
if (rt_is_adt(vn_t16039) && rt_adt_tag(vn_t16039) == 0) {
vn_t16040 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16041 = ({
VN_OWN Val vn_t16044 = ({
VN_OWN Val vn_t16043 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16043});
});
rt_retain(rt_rec_get(vn_t16044, 165));
});
VN_OWN Val vn_t16042 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t16041, vn_t16042)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16045 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_731_padvance, 1, (Val[]){vn_t16045});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16046 = ({
VN_OWN Val vn_t16049 = ({
VN_OWN Val vn_t16048 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16048});
});
rt_retain(rt_rec_get(vn_t16049, 165));
});
VN_OWN Val vn_t16047 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t16046, vn_t16047)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16050 = ({
VN_OWN Val vn_t16053 = ({
VN_OWN Val vn_t16052 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16052});
});
rt_retain(rt_rec_get(vn_t16053, 165));
});
VN_OWN Val vn_t16051 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t16050, vn_t16051)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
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
if (!vn_t16040) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_745_pExprStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16054 = rt_retain(args[0]);
int vn_t16055 = 0;
if (!vn_t16055) {
if (rt_is_adt(vn_t16054) && rt_adt_tag(vn_t16054) == 0) {
vn_t16055 = 1;
{
{ VN_OWN Val v_4318 = ({
VN_OWN Val vn_t16056 = rt_int((int64_t)2LL);
VN_OWN Val vn_t16057 = rt_int((int64_t)0LL);
rt_call_top(fn_728_pset, 2, (Val[]){vn_t16056, vn_t16057});
});
{
VN_OWN Val vn_t16058 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_768_pExpr, 1, (Val[]){vn_t16058});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16055) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_746_patAtomStart(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16059 = rt_retain(args[0]);
int vn_t16060 = 0;
if (!vn_t16060) {
if (rt_is_adt(vn_t16059) && rt_adt_tag(vn_t16059) == 0) {
vn_t16060 = 1;
{
{ VN_OWN Val v_4319 = ({
VN_OWN Val vn_t16061 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16061});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16062 = ({
VN_OWN Val vn_t16064 = rt_retain(v_4319);
rt_retain(rt_rec_get(vn_t16064, 165));
});
VN_OWN Val vn_t16063 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16062, vn_t16063)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16065 = ({
VN_OWN Val vn_t16067 = rt_retain(v_4319);
rt_retain(rt_rec_get(vn_t16067, 165));
});
VN_OWN Val vn_t16066 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16065, vn_t16066)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16068 = ({
VN_OWN Val vn_t16070 = rt_retain(v_4319);
rt_retain(rt_rec_get(vn_t16070, 165));
});
VN_OWN Val vn_t16069 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16068, vn_t16069)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16071 = ({
VN_OWN Val vn_t16073 = rt_retain(v_4319);
rt_retain(rt_rec_get(vn_t16073, 165));
});
VN_OWN Val vn_t16072 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16071, vn_t16072)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16074 = ({
VN_OWN Val vn_t16076 = rt_retain(v_4319);
rt_retain(rt_rec_get(vn_t16076, 165));
});
VN_OWN Val vn_t16075 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16074, vn_t16075)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16077 = ({
VN_OWN Val vn_t16078 = rt_retain(v_4319);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16078});
});
rt_call_top(fn_747_isStopKeyword, 1, (Val[]){vn_t16077});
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16079 = ({
VN_OWN Val vn_t16081 = rt_retain(v_4319);
rt_retain(rt_rec_get(vn_t16081, 165));
});
VN_OWN Val vn_t16080 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t16079, vn_t16080)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16082 = ({
VN_OWN Val vn_t16084 = rt_retain(v_4319);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16084});
});
VN_OWN Val vn_t16083 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t16082, vn_t16083)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16085 = ({
VN_OWN Val vn_t16087 = rt_retain(v_4319);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16087});
});
VN_OWN Val vn_t16086 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t16085, vn_t16086)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16088 = ({
VN_OWN Val vn_t16090 = rt_retain(v_4319);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16090});
});
VN_OWN Val vn_t16089 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t16088, vn_t16089)));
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
if (!vn_t16060) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_747_isStopKeyword(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16091 = rt_retain(args[0]);
int vn_t16092 = 0;
if (!vn_t16092) {
VN_OWN Val v_4320 = rt_retain(vn_t16091);
vn_t16092 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16093 = rt_retain(v_4320);
VN_OWN Val vn_t16094 = rt_str_new("then", 4);
rt_retain(vn_bool(rt_eq(vn_t16093, vn_t16094)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16095 = rt_retain(v_4320);
VN_OWN Val vn_t16096 = rt_str_new("else", 4);
rt_retain(vn_bool(rt_eq(vn_t16095, vn_t16096)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16097 = rt_retain(v_4320);
VN_OWN Val vn_t16098 = rt_str_new("in", 2);
rt_retain(vn_bool(rt_eq(vn_t16097, vn_t16098)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16099 = rt_retain(v_4320);
VN_OWN Val vn_t16100 = rt_str_new("of", 2);
rt_retain(vn_bool(rt_eq(vn_t16099, vn_t16100)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16101 = rt_retain(v_4320);
VN_OWN Val vn_t16102 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t16101, vn_t16102)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16103 = rt_retain(v_4320);
VN_OWN Val vn_t16104 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t16103, vn_t16104)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16105 = rt_retain(v_4320);
VN_OWN Val vn_t16106 = rt_str_new("as", 2);
rt_retain(vn_bool(rt_eq(vn_t16105, vn_t16106)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16107 = rt_retain(v_4320);
VN_OWN Val vn_t16108 = rt_str_new("qualified", 9);
rt_retain(vn_bool(rt_eq(vn_t16107, vn_t16108)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16092) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_748_isReservedWord(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16109 = rt_retain(args[0]);
int vn_t16110 = 0;
if (!vn_t16110) {
VN_OWN Val v_4321 = rt_retain(vn_t16109);
vn_t16110 = 1;
{
vn_result = ({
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
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16111 = rt_retain(v_4321);
rt_call_top(fn_747_isStopKeyword, 1, (Val[]){vn_t16111});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16112 = rt_retain(v_4321);
VN_OWN Val vn_t16113 = rt_str_new("if", 2);
rt_retain(vn_bool(rt_eq(vn_t16112, vn_t16113)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16114 = rt_retain(v_4321);
VN_OWN Val vn_t16115 = rt_str_new("let", 3);
rt_retain(vn_bool(rt_eq(vn_t16114, vn_t16115)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16116 = rt_retain(v_4321);
VN_OWN Val vn_t16117 = rt_str_new("case", 4);
rt_retain(vn_bool(rt_eq(vn_t16116, vn_t16117)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16118 = rt_retain(v_4321);
VN_OWN Val vn_t16119 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t16118, vn_t16119)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16120 = rt_retain(v_4321);
VN_OWN Val vn_t16121 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t16120, vn_t16121)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16122 = rt_retain(v_4321);
VN_OWN Val vn_t16123 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t16122, vn_t16123)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16124 = rt_retain(v_4321);
VN_OWN Val vn_t16125 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t16124, vn_t16125)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16126 = rt_retain(v_4321);
VN_OWN Val vn_t16127 = rt_str_new("export", 6);
rt_retain(vn_bool(rt_eq(vn_t16126, vn_t16127)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16128 = rt_retain(v_4321);
VN_OWN Val vn_t16129 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t16128, vn_t16129)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16130 = rt_retain(v_4321);
VN_OWN Val vn_t16131 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t16130, vn_t16131)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16132 = rt_retain(v_4321);
VN_OWN Val vn_t16133 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t16132, vn_t16133)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16134 = rt_retain(v_4321);
VN_OWN Val vn_t16135 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t16134, vn_t16135)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16136 = rt_retain(v_4321);
VN_OWN Val vn_t16137 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t16136, vn_t16137)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16138 = rt_retain(v_4321);
VN_OWN Val vn_t16139 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t16138, vn_t16139)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16140 = rt_retain(v_4321);
VN_OWN Val vn_t16141 = rt_str_new("handle", 6);
rt_retain(vn_bool(rt_eq(vn_t16140, vn_t16141)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16142 = rt_retain(v_4321);
VN_OWN Val vn_t16143 = rt_str_new("forall", 6);
rt_retain(vn_bool(rt_eq(vn_t16142, vn_t16143)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16144 = rt_retain(v_4321);
VN_OWN Val vn_t16145 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t16144, vn_t16145)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16146 = rt_retain(v_4321);
VN_OWN Val vn_t16147 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t16146, vn_t16147)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16148 = rt_retain(v_4321);
VN_OWN Val vn_t16149 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t16148, vn_t16149)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16150 = rt_retain(v_4321);
VN_OWN Val vn_t16151 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t16150, vn_t16151)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16152 = rt_retain(v_4321);
VN_OWN Val vn_t16153 = rt_str_new("deriving", 8);
rt_retain(vn_bool(rt_eq(vn_t16152, vn_t16153)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16154 = rt_retain(v_4321);
VN_OWN Val vn_t16155 = rt_str_new("impossible", 10);
rt_retain(vn_bool(rt_eq(vn_t16154, vn_t16155)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16156 = rt_retain(v_4321);
VN_OWN Val vn_t16157 = rt_str_new("with", 4);
rt_retain(vn_bool(rt_eq(vn_t16156, vn_t16157)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16158 = rt_retain(v_4321);
VN_OWN Val vn_t16159 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t16158, vn_t16159)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16160 = rt_retain(v_4321);
VN_OWN Val vn_t16161 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t16160, vn_t16161)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16162 = rt_retain(v_4321);
VN_OWN Val vn_t16163 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t16162, vn_t16163)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16164 = rt_retain(v_4321);
VN_OWN Val vn_t16165 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t16164, vn_t16165)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16166 = rt_retain(v_4321);
VN_OWN Val vn_t16167 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t16166, vn_t16167)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t16168 = rt_retain(v_4321);
VN_OWN Val vn_t16169 = rt_str_new("do", 2);
rt_retain(vn_bool(rt_eq(vn_t16168, vn_t16169)));
}));
});
goto vn_loop_done;

}

}
if (!vn_t16110) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_749_parsePat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16170 = rt_retain(args[0]);
int vn_t16171 = 0;
if (!vn_t16171) {
if (rt_is_adt(vn_t16170) && rt_adt_tag(vn_t16170) == 0) {
vn_t16171 = 1;
{
{ VN_OWN Val v_4322 = ({
VN_OWN Val vn_t16172 = rt_retain(g_ctor_0);
rt_call_top(fn_750_parsePatCon, 1, (Val[]){vn_t16172});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16173 = rt_str_new("::", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16173});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4323 = ({
VN_OWN Val vn_t16174 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16174});
});
{ VN_OWN Val v_4324 = ({
VN_OWN Val vn_t16175 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t16175});
});
vn_result = ({
VN_OWN Val vn_t16176 = rt_retain(v_4322);
VN_OWN Val vn_t16177 = rt_retain(v_4324);
rt_alloc_adt(67, 2, (Val[]){vn_t16176, vn_t16177});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(v_4322);
goto vn_loop_done;

}
}

}

}


}
}
if (!vn_t16171) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_750_parsePatCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16178 = rt_retain(args[0]);
int vn_t16179 = 0;
if (!vn_t16179) {
if (rt_is_adt(vn_t16178) && rt_adt_tag(vn_t16178) == 0) {
vn_t16179 = 1;
{
{ VN_OWN Val v_4325 = ({
VN_OWN Val vn_t16180 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16180});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16181 = ({
VN_OWN Val vn_t16183 = rt_retain(v_4325);
rt_retain(rt_rec_get(vn_t16183, 165));
});
VN_OWN Val vn_t16182 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16181, vn_t16182)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16184 = ({
VN_OWN Val vn_t16186 = rt_retain(v_4325);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16186});
});
VN_OWN Val vn_t16185 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t16184, vn_t16185)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4326 = ({
VN_OWN Val vn_t16187 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16187});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16188 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16188});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4327 = ({
VN_OWN Val vn_t16189 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16189});
});
{ VN_OWN Val v_4328 = ({
VN_OWN Val vn_t16190 = rt_retain(g_ctor_0);
rt_call_top(fn_750_parsePatCon, 1, (Val[]){vn_t16190});
});
vn_result = ({
VN_OWN Val vn_t16191 = rt_str_new("_", 1);
VN_OWN Val vn_t16192 = rt_retain(v_4328);
rt_alloc_adt(69, 2, (Val[]){vn_t16191, vn_t16192});
});
goto vn_loop_done;

}

}

} else {
vn_result = rt_retain(g_ctor_58);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16193 = ({
VN_OWN Val vn_t16195 = rt_retain(v_4325);
rt_retain(rt_rec_get(vn_t16195, 165));
});
VN_OWN Val vn_t16194 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16193, vn_t16194)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16196 = ({
VN_OWN Val vn_t16197 = rt_retain(v_4325);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16197});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t16196});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16198 = ({
VN_OWN Val vn_t16199 = ({
VN_OWN Val vn_t16200 = rt_retain(v_4325);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16200});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16199});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16198});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4329 = ({
VN_OWN Val vn_t16201 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16201});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16202 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16202});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4330 = ({
VN_OWN Val vn_t16203 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16203});
});
{ VN_OWN Val v_4331 = ({
VN_OWN Val vn_t16204 = rt_retain(g_ctor_0);
rt_call_top(fn_750_parsePatCon, 1, (Val[]){vn_t16204});
});
vn_result = ({
VN_OWN Val vn_t16205 = ({
VN_OWN Val vn_t16206 = rt_retain(v_4325);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16206});
});
VN_OWN Val vn_t16207 = rt_retain(v_4331);
rt_alloc_adt(69, 2, (Val[]){vn_t16205, vn_t16207});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t16208 = ({
VN_OWN Val vn_t16209 = rt_retain(v_4325);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16209});
});
rt_alloc_adt(59, 1, (Val[]){vn_t16208});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16210 = ({
VN_OWN Val vn_t16212 = rt_retain(v_4325);
rt_retain(rt_rec_get(vn_t16212, 165));
});
VN_OWN Val vn_t16211 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16210, vn_t16211)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4332 = ({
VN_OWN Val vn_t16213 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t16213});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16214 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16214});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16215 = rt_retain(v_4332);
vn_result = rt_tail_make(fn_751_parseNamedConPat, 1, (Val[]){vn_t16215});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16216 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16216});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16217 = ({
VN_OWN Val vn_t16219 = rt_retain(v_4332);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16219});
});
VN_OWN Val vn_t16218 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16217, vn_t16218)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16220 = rt_retain(v_4332);
vn_result = rt_tail_make(fn_752_parseNamedRecordPat, 1, (Val[]){vn_t16220});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_4333 = ({
VN_OWN Val vn_t16221 = rt_retain(g_ctor_0);
rt_array_new(vn_t16221);
});
{ VN_OWN Val v_4334 = ({
VN_OWN Val vn_t16222 = rt_retain(v_4333);
rt_call_top(fn_754_parsePatConArgs, 1, (Val[]){vn_t16222});
});
vn_result = ({
VN_OWN Val vn_t16223 = rt_retain(v_4332);
VN_OWN Val vn_t16224 = rt_retain(v_4333);
rt_alloc_adt(64, 2, (Val[]){vn_t16223, vn_t16224});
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
VN_OWN Val vn_t16225 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_757_parsePatAtom, 1, (Val[]){vn_t16225});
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
if (!vn_t16179) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_751_parseNamedConPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16226 = rt_retain(args[0]);
int vn_t16227 = 0;
if (!vn_t16227) {
VN_OWN Val v_4335 = rt_retain(vn_t16226);
vn_t16227 = 1;
{
{ VN_OWN Val v_4336 = ({
VN_OWN Val vn_t16228 = rt_str_new("@", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16228});
});
{ VN_OWN Val v_4337 = ({
VN_OWN Val vn_t16229 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16229});
});
{ VN_OWN Val v_4338 = ({
VN_OWN Val vn_t16230 = rt_retain(g_ctor_0);
rt_array_new(vn_t16230);
});
{ VN_OWN Val v_4339 = ({
VN_OWN Val vn_t16231 = rt_retain(g_ctor_0);
rt_array_new(vn_t16231);
});
{ VN_OWN Val v_4340 = ({
VN_OWN Val vn_t16232 = rt_retain(v_4339);
VN_OWN Val vn_t16233 = rt_retain(g_ctor_1);
(rt_array_push(vn_t16232, vn_t16233), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4341 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16234 = ({
VN_OWN Val vn_t16236 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16236});
});
VN_OWN Val vn_t16235 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16234, vn_t16235)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4342 = ({
VN_OWN Val vn_t16237 = rt_retain(v_4338);
VN_OWN Val vn_t16238 = rt_retain(v_4339);
rt_call_top(fn_753_parseNamedConPatFields, 2, (Val[]){vn_t16237, vn_t16238});
});
({
VN_OWN Val vn_t16239 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16239});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16240 = rt_retain(v_4335);
VN_OWN Val vn_t16241 = rt_retain(v_4338);
VN_OWN Val vn_t16242 = ({
VN_OWN Val vn_t16243 = rt_retain(v_4339);
VN_OWN Val vn_t16244 = rt_int((int64_t)0LL);
rt_array_get(vn_t16243, vn_t16244);
});
rt_alloc_adt(71, 3, (Val[]){vn_t16240, vn_t16241, vn_t16242});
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
if (!vn_t16227) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_752_parseNamedRecordPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16245 = rt_retain(args[0]);
int vn_t16246 = 0;
if (!vn_t16246) {
VN_OWN Val v_4343 = rt_retain(vn_t16245);
vn_t16246 = 1;
{
{ VN_OWN Val v_4344 = ({
VN_OWN Val vn_t16247 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16247});
});
{ VN_OWN Val v_4345 = ({
VN_OWN Val vn_t16248 = rt_retain(g_ctor_0);
rt_array_new(vn_t16248);
});
{ VN_OWN Val v_4346 = ({
VN_OWN Val vn_t16249 = rt_retain(g_ctor_0);
rt_array_new(vn_t16249);
});
{ VN_OWN Val v_4347 = ({
VN_OWN Val vn_t16250 = rt_retain(v_4346);
VN_OWN Val vn_t16251 = rt_retain(g_ctor_1);
(rt_array_push(vn_t16250, vn_t16251), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4348 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16252 = ({
VN_OWN Val vn_t16254 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16254});
});
VN_OWN Val vn_t16253 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16252, vn_t16253)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_4349 = ({
VN_OWN Val vn_t16255 = rt_retain(v_4345);
VN_OWN Val vn_t16256 = rt_retain(v_4346);
rt_call_top(fn_753_parseNamedConPatFields, 2, (Val[]){vn_t16255, vn_t16256});
});
({
VN_OWN Val vn_t16257 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16257});
});
}));
});
vn_result = ({
VN_OWN Val vn_t16258 = rt_retain(v_4343);
VN_OWN Val vn_t16259 = rt_retain(v_4345);
VN_OWN Val vn_t16260 = ({
VN_OWN Val vn_t16261 = rt_retain(v_4346);
VN_OWN Val vn_t16262 = rt_int((int64_t)0LL);
rt_array_get(vn_t16261, vn_t16262);
});
rt_alloc_adt(71, 3, (Val[]){vn_t16258, vn_t16259, vn_t16260});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t16246) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_753_parseNamedConPatFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16263 = rt_retain(args[0]);
VN_OWN Val vn_t16264 = rt_retain(args[1]);
int vn_t16265 = 0;
if (!vn_t16265) {
VN_OWN Val v_4350 = rt_retain(vn_t16263);
VN_OWN Val v_4351 = rt_retain(vn_t16264);
vn_t16265 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16266 = rt_str_new("}", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16266});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16267 = ({
VN_OWN Val vn_t16269 = rt_str_new("..", 2);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16269});
});
VN_OWN Val vn_t16268 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16267, vn_t16268)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4352 = ({
VN_OWN Val vn_t16270 = rt_retain(v_4351);
VN_OWN Val vn_t16271 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16272 = rt_retain(g_ctor_2);
(rt_array_set(vn_t16270, vn_t16271, vn_t16272), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4353 = ({
VN_OWN Val vn_t16273 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16273});
});
{ VN_OWN Val v_4354 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16274 = ({
VN_OWN Val vn_t16276 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16276});
});
VN_OWN Val vn_t16275 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16274, vn_t16275)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16277 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t16277});
})) : (({
VN_OWN Val vn_t16278 = rt_retain(v_4353);
rt_alloc_adt(59, 1, (Val[]){vn_t16278});
}));
});
{ VN_OWN Val v_4355 = ({
VN_OWN Val vn_t16279 = rt_retain(v_4350);
VN_OWN Val vn_t16280 = ({
VN_OWN Val vn_t16281 = rt_retain(v_4353);
VN_OWN Val vn_t16282 = rt_retain(v_4354);
rt_alloc_adt(57, 2, (Val[]){vn_t16281, vn_t16282});
});
(rt_array_push(vn_t16279, vn_t16280), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16283 = ({
VN_OWN Val vn_t16285 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16285});
});
VN_OWN Val vn_t16284 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16283, vn_t16284)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4350);
Val vn_ta_1 = rt_retain(v_4351);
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
if (!vn_t16265) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_754_parsePatConArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16286 = rt_retain(args[0]);
int vn_t16287 = 0;
if (!vn_t16287) {
VN_OWN Val v_4356 = rt_retain(vn_t16286);
vn_t16287 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16288 = ({
VN_OWN Val vn_t16290 = rt_retain(g_ctor_0);
rt_call_top(fn_746_patAtomStart, 1, (Val[]){vn_t16290});
});
VN_OWN Val vn_t16289 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16288, vn_t16289)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4357 = ({
VN_OWN Val vn_t16291 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t16291});
});
{ VN_OWN Val v_4358 = ({
VN_OWN Val vn_t16292 = rt_retain(v_4356);
VN_OWN Val vn_t16293 = rt_retain(v_4357);
(rt_array_push(vn_t16292, vn_t16293), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4356);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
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
if (!vn_t16287) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_755_parseQualifiedName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16294 = rt_retain(args[0]);
int vn_t16295 = 0;
if (!vn_t16295) {
if (rt_is_adt(vn_t16294) && rt_adt_tag(vn_t16294) == 0) {
vn_t16295 = 1;
{
{ VN_OWN Val v_4359 = ({
VN_OWN Val vn_t16296 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16296});
});
{
VN_OWN Val vn_t16297 = rt_retain(v_4359);
vn_result = rt_tail_make(fn_756_parseQualifiedNameRest, 1, (Val[]){vn_t16297});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t16295) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_756_parseQualifiedNameRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16298 = rt_retain(args[0]);
int vn_t16299 = 0;
if (!vn_t16299) {
VN_OWN Val v_4360 = rt_retain(vn_t16298);
vn_t16299 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16300 = rt_str_new(".", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16300});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16301 = ({
VN_OWN Val vn_t16304 = ({
VN_OWN Val vn_t16303 = rt_int((int64_t)1LL);
rt_call_top(fn_730_ppeek, 1, (Val[]){vn_t16303});
});
rt_retain(rt_rec_get(vn_t16304, 165));
});
VN_OWN Val vn_t16302 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16301, vn_t16302)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4361 = ({
VN_OWN Val vn_t16305 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16305});
});
{ VN_OWN Val v_4362 = ({
VN_OWN Val vn_t16306 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16306});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t16307 = ({
VN_OWN Val vn_t16309 = rt_retain(v_4360);
VN_OWN Val vn_t16310 = rt_str_new(".", 1);
rt_str_concat(vn_t16309, vn_t16310);
});
VN_OWN Val vn_t16308 = rt_retain(v_4362);
rt_str_concat(vn_t16307, vn_t16308);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
vn_result = rt_retain(v_4360);
goto vn_loop_done;

}
}

}

}
if (!vn_t16299) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_757_parsePatAtom(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16311 = rt_retain(args[0]);
int vn_t16312 = 0;
if (!vn_t16312) {
if (rt_is_adt(vn_t16311) && rt_adt_tag(vn_t16311) == 0) {
vn_t16312 = 1;
{
{ VN_OWN Val v_4363 = ({
VN_OWN Val vn_t16313 = rt_retain(g_ctor_0);
rt_call_top(fn_729_pcur, 1, (Val[]){vn_t16313});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16314 = ({
VN_OWN Val vn_t16316 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t16316, 165));
});
VN_OWN Val vn_t16315 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t16314, vn_t16315)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4364 = ({
VN_OWN Val vn_t16317 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16317});
});
vn_result = ({
VN_OWN Val vn_t16318 = ({
VN_OWN Val vn_t16319 = rt_retain(v_4363);
rt_call_top(fn_152_tokInt, 1, (Val[]){vn_t16319});
});
rt_alloc_adt(60, 1, (Val[]){vn_t16318});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16320 = ({
VN_OWN Val vn_t16322 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t16322, 165));
});
VN_OWN Val vn_t16321 = rt_retain(g_ctor_26);
rt_retain(vn_bool(rt_eq(vn_t16320, vn_t16321)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4365 = ({
VN_OWN Val vn_t16323 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16323});
});
vn_result = ({
VN_OWN Val vn_t16324 = ({
VN_OWN Val vn_t16325 = rt_retain(v_4363);
rt_call_top(fn_153_tokChar, 1, (Val[]){vn_t16325});
});
rt_alloc_adt(61, 1, (Val[]){vn_t16324});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16326 = ({
VN_OWN Val vn_t16328 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t16328, 165));
});
VN_OWN Val vn_t16327 = rt_retain(g_ctor_27);
rt_retain(vn_bool(rt_eq(vn_t16326, vn_t16327)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4366 = ({
VN_OWN Val vn_t16329 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16329});
});
vn_result = ({
VN_OWN Val vn_t16330 = ({
VN_OWN Val vn_t16331 = rt_retain(v_4363);
rt_call_top(fn_154_tokFloat, 1, (Val[]){vn_t16331});
});
rt_alloc_adt(62, 1, (Val[]){vn_t16330});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16332 = ({
VN_OWN Val vn_t16334 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t16334, 165));
});
VN_OWN Val vn_t16333 = rt_retain(g_ctor_20);
rt_retain(vn_bool(rt_eq(vn_t16332, vn_t16333)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4367 = ({
VN_OWN Val vn_t16335 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16335});
});
vn_result = ({
VN_OWN Val vn_t16336 = ({
VN_OWN Val vn_t16337 = ({
VN_OWN Val vn_t16338 = rt_retain(v_4363);
rt_call_top(fn_155_tokParts, 1, (Val[]){vn_t16338});
});
rt_call_top(fn_758_joinLiteralParts, 1, (Val[]){vn_t16337});
});
rt_alloc_adt(63, 1, (Val[]){vn_t16336});
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16339 = ({
VN_OWN Val vn_t16341 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t16341, 165));
});
VN_OWN Val vn_t16340 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16339, vn_t16340)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16342 = ({
VN_OWN Val vn_t16344 = rt_retain(v_4363);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16344});
});
VN_OWN Val vn_t16343 = rt_str_new("_", 1);
rt_retain(vn_bool(rt_eq(vn_t16342, vn_t16343)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4368 = ({
VN_OWN Val vn_t16345 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16345});
});
vn_result = rt_retain(g_ctor_58);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16346 = ({
VN_OWN Val vn_t16348 = rt_retain(v_4363);
rt_retain(rt_rec_get(vn_t16348, 165));
});
VN_OWN Val vn_t16347 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t16346, vn_t16347)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16349 = ({
VN_OWN Val vn_t16350 = rt_retain(v_4363);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16350});
});
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t16349});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16351 = ({
VN_OWN Val vn_t16352 = ({
VN_OWN Val vn_t16353 = rt_retain(v_4363);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16353});
});
rt_call_top(fn_748_isReservedWord, 1, (Val[]){vn_t16352});
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t16351});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4369 = ({
VN_OWN Val vn_t16354 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16354});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16355 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16355});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4370 = ({
VN_OWN Val vn_t16356 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16356});
});
{ VN_OWN Val v_4371 = ({
VN_OWN Val vn_t16357 = rt_retain(g_ctor_0);
rt_call_top(fn_757_parsePatAtom, 1, (Val[]){vn_t16357});
});
vn_result = ({
VN_OWN Val vn_t16358 = ({
VN_OWN Val vn_t16359 = rt_retain(v_4363);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16359});
});
VN_OWN Val vn_t16360 = rt_retain(v_4371);
rt_alloc_adt(69, 2, (Val[]){vn_t16358, vn_t16360});
});
goto vn_loop_done;

}

}

} else {
vn_result = ({
VN_OWN Val vn_t16361 = ({
VN_OWN Val vn_t16362 = rt_retain(v_4363);
rt_call_top(fn_151_tokStr, 1, (Val[]){vn_t16362});
});
rt_alloc_adt(59, 1, (Val[]){vn_t16361});
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_4372 = ({
VN_OWN Val vn_t16363 = rt_retain(g_ctor_0);
rt_call_top(fn_755_parseQualifiedName, 1, (Val[]){vn_t16363});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16364 = rt_str_new("@", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16364});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16365 = rt_retain(v_4372);
vn_result = rt_tail_make(fn_751_parseNamedConPat, 1, (Val[]){vn_t16365});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t16366 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16366});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t16367 = ({
VN_OWN Val vn_t16369 = rt_retain(v_4372);
rt_call_top(fn_140_startsUpperIdent, 1, (Val[]){vn_t16369});
});
VN_OWN Val vn_t16368 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16367, vn_t16368)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16370 = rt_retain(v_4372);
vn_result = rt_tail_make(fn_752_parseNamedRecordPat, 1, (Val[]){vn_t16370});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t16371 = rt_retain(v_4372);
VN_OWN Val vn_t16372 = ({
VN_OWN Val vn_t16373 = rt_retain(g_ctor_0);
rt_array_new(vn_t16373);
});
rt_alloc_adt(64, 2, (Val[]){vn_t16371, vn_t16372});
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
VN_OWN Val vn_t16374 = rt_str_new("(", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16374});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4373 = ({
VN_OWN Val vn_t16375 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16375});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16376 = ({
VN_OWN Val vn_t16378 = rt_str_new(")", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16378});
});
VN_OWN Val vn_t16377 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16376, vn_t16377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_70);
goto vn_loop_done;

} else {
{ VN_OWN Val v_4374 = ({
VN_OWN Val vn_t16379 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t16379});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16380 = ({
VN_OWN Val vn_t16382 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16382});
});
VN_OWN Val vn_t16381 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16380, vn_t16381)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4375 = ({
VN_OWN Val vn_t16383 = rt_retain(g_ctor_0);
rt_array_new(vn_t16383);
});
{ VN_OWN Val v_4376 = ({
VN_OWN Val vn_t16384 = rt_retain(v_4375);
VN_OWN Val vn_t16385 = rt_retain(v_4374);
(rt_array_push(vn_t16384, vn_t16385), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_4377 = ({
VN_OWN Val vn_t16386 = rt_retain(v_4375);
rt_call_top(fn_760_parsePatTupleRest, 1, (Val[]){vn_t16386});
});
{ VN_OWN Val v_4378 = ({
VN_OWN Val vn_t16387 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16387});
});
vn_result = ({
VN_OWN Val vn_t16388 = rt_retain(v_4375);
rt_alloc_adt(65, 1, (Val[]){vn_t16388});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_4379 = ({
VN_OWN Val vn_t16389 = rt_str_new(")", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16389});
});
vn_result = rt_retain(v_4374);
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
VN_OWN Val vn_t16390 = rt_str_new("[", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16390});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4380 = ({
VN_OWN Val vn_t16391 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16391});
});
{ VN_OWN Val v_4381 = ({
VN_OWN Val vn_t16392 = rt_retain(g_ctor_0);
rt_array_new(vn_t16392);
});
{ VN_OWN Val v_4382 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16393 = rt_str_new("]", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16393});
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t16394 = rt_retain(v_4381);
rt_call_top(fn_761_parsePatListRest, 1, (Val[]){vn_t16394});
}));
});
{ VN_OWN Val v_4383 = ({
VN_OWN Val vn_t16395 = rt_str_new("]", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16395});
});
vn_result = ({
VN_OWN Val vn_t16396 = rt_retain(v_4381);
rt_alloc_adt(66, 1, (Val[]){vn_t16396});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16397 = rt_str_new("{", 1);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16397});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t16398 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_762_parseRecordPat, 1, (Val[]){vn_t16398});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16399 = ({
VN_OWN Val vn_t16400 = rt_str_new("expected pattern, got ", 22);
VN_OWN Val vn_t16401 = ({
VN_OWN Val vn_t16402 = rt_retain(v_4363);
rt_call_top(fn_735_describeTok, 1, (Val[]){vn_t16402});
});
rt_str_concat(vn_t16400, vn_t16401);
});
vn_result = rt_tail_make(fn_734_perr, 1, (Val[]){vn_t16399});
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
if (!vn_t16312) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_758_joinLiteralParts(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16403 = rt_retain(args[0]);
int vn_t16404 = 0;
if (!vn_t16404) {
VN_OWN Val v_4384 = rt_retain(vn_t16403);
vn_t16404 = 1;
{
{ VN_OWN Val v_4385 = ({
VN_OWN Val vn_t16405 = rt_retain(g_ctor_0);
rt_array_new(vn_t16405);
});
{ VN_OWN Val v_4386 = ({
VN_OWN Val vn_t16406 = rt_retain(v_4384);
VN_OWN Val vn_t16407 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16408 = ({
VN_OWN Val vn_t16409 = rt_retain(v_4384);
rt_array_length(vn_t16409);
});
VN_OWN Val vn_t16410 = rt_retain(v_4385);
rt_call_top(fn_759_joinLiteralPartsGo, 4, (Val[]){vn_t16406, vn_t16407, vn_t16408, vn_t16410});
});
{
VN_OWN Val vn_t16411 = rt_retain(v_4385);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t16411});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t16404) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_759_joinLiteralPartsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t16412 = rt_retain(args[0]);
VN_OWN Val vn_t16413 = rt_retain(args[1]);
VN_OWN Val vn_t16414 = rt_retain(args[2]);
VN_OWN Val vn_t16415 = rt_retain(args[3]);
int vn_t16416 = 0;
if (!vn_t16416) {
VN_OWN Val v_4387 = rt_retain(vn_t16412);
VN_OWN Val v_4388 = rt_retain(vn_t16413);
VN_OWN Val v_4389 = rt_retain(vn_t16414);
VN_OWN Val v_4390 = rt_retain(vn_t16415);
vn_t16416 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16417 = rt_retain(v_4388);
VN_OWN Val vn_t16418 = rt_retain(v_4389);
rt_retain(vn_bool(rt_ge(vn_t16417, vn_t16418)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t16419 = ({
VN_OWN Val vn_t16421 = rt_retain(v_4387);
VN_OWN Val vn_t16422 = rt_retain(v_4388);
rt_array_get(vn_t16421, vn_t16422);
});
int vn_t16420 = 0;
if (!vn_t16420) {
if (rt_is_adt(vn_t16419) && rt_adt_tag(vn_t16419) == 28) {
Val vn_t16427 = rt_adt_field(vn_t16419, 0);
VN_OWN Val v_4391 = rt_retain(vn_t16427);
vn_t16420 = 1;
{
{ VN_OWN Val v_4392 = ({
VN_OWN Val vn_t16423 = rt_retain(v_4390);
VN_OWN Val vn_t16424 = rt_retain(v_4391);
(rt_array_push(vn_t16423, vn_t16424), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_4387);
Val vn_ta_1 = ({
VN_OWN Val vn_t16425 = rt_retain(v_4388);
VN_OWN Val vn_t16426 = rt_int((int64_t)1LL);
rt_add(vn_t16425, vn_t16426);
});
Val vn_ta_2 = rt_retain(v_4389);
Val vn_ta_3 = rt_retain(v_4390);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

}


}
}
if (!vn_t16420) {
if (rt_is_adt(vn_t16419) && rt_adt_tag(vn_t16419) == 29) {
Val vn_t16429 = rt_adt_field(vn_t16419, 0);
vn_t16420 = 1;
{
{
VN_OWN Val vn_t16428 = rt_str_new("string interpolation is not allowed in patterns", 47);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t16428});
}
goto vn_loop_done;

}


}
}
if (!vn_t16420) rt_match_fail();
goto vn_loop_done;
}

}
}

}

}
if (!vn_t16416) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_760_parsePatTupleRest(Val *env, Val *args) {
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
VN_OWN Val v_4393 = rt_retain(vn_t16430);
vn_t16431 = 1;
{
{ VN_OWN Val v_4394 = ({
VN_OWN Val vn_t16432 = rt_retain(v_4393);
VN_OWN Val vn_t16433 = ({
VN_OWN Val vn_t16434 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t16434});
});
(rt_array_push(vn_t16432, vn_t16433), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16435 = ({
VN_OWN Val vn_t16437 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16437});
});
VN_OWN Val vn_t16436 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16435, vn_t16436)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4393);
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
if (!vn_t16431) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_761_parsePatListRest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16438 = rt_retain(args[0]);
int vn_t16439 = 0;
if (!vn_t16439) {
VN_OWN Val v_4395 = rt_retain(vn_t16438);
vn_t16439 = 1;
{
{ VN_OWN Val v_4396 = ({
VN_OWN Val vn_t16440 = rt_retain(v_4395);
VN_OWN Val vn_t16441 = ({
VN_OWN Val vn_t16442 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t16442});
});
(rt_array_push(vn_t16440, vn_t16441), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16443 = ({
VN_OWN Val vn_t16445 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16445});
});
VN_OWN Val vn_t16444 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16443, vn_t16444)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4395);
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
if (!vn_t16439) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_762_parseRecordPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16446 = rt_retain(args[0]);
int vn_t16447 = 0;
if (!vn_t16447) {
if (rt_is_adt(vn_t16446) && rt_adt_tag(vn_t16446) == 0) {
vn_t16447 = 1;
{
{ VN_OWN Val v_4397 = ({
VN_OWN Val vn_t16448 = rt_str_new("{", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16448});
});
{ VN_OWN Val v_4398 = ({
VN_OWN Val vn_t16449 = rt_retain(g_ctor_0);
rt_array_new(vn_t16449);
});
{ VN_OWN Val v_4399 = ({
VN_OWN Val vn_t16450 = rt_retain(g_ctor_0);
rt_array_new(vn_t16450);
});
{ VN_OWN Val v_4400 = ({
VN_OWN Val vn_t16451 = rt_retain(v_4399);
VN_OWN Val vn_t16452 = rt_retain(g_ctor_1);
(rt_array_push(vn_t16451, vn_t16452), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16453 = ({
VN_OWN Val vn_t16455 = rt_str_new("}", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16455});
});
VN_OWN Val vn_t16454 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16453, vn_t16454)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t16456 = rt_retain(v_4398);
VN_OWN Val vn_t16457 = rt_retain(g_ctor_1);
rt_alloc_adt(68, 2, (Val[]){vn_t16456, vn_t16457});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_4401 = ({
VN_OWN Val vn_t16458 = rt_retain(v_4398);
VN_OWN Val vn_t16459 = rt_retain(v_4399);
rt_call_top(fn_763_parseRecordPatFields, 2, (Val[]){vn_t16458, vn_t16459});
});
{ VN_OWN Val v_4402 = ({
VN_OWN Val vn_t16460 = rt_str_new("}", 1);
rt_call_top(fn_740_expectSym, 1, (Val[]){vn_t16460});
});
vn_result = ({
VN_OWN Val vn_t16461 = rt_retain(v_4398);
VN_OWN Val vn_t16462 = ({
VN_OWN Val vn_t16463 = rt_retain(v_4399);
VN_OWN Val vn_t16464 = rt_int((int64_t)0LL);
rt_array_get(vn_t16463, vn_t16464);
});
rt_alloc_adt(68, 2, (Val[]){vn_t16461, vn_t16462});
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
if (!vn_t16447) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_763_parseRecordPatFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t16465 = rt_retain(args[0]);
VN_OWN Val vn_t16466 = rt_retain(args[1]);
int vn_t16467 = 0;
if (!vn_t16467) {
VN_OWN Val v_4403 = rt_retain(vn_t16465);
VN_OWN Val v_4404 = rt_retain(vn_t16466);
vn_t16467 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16468 = rt_str_new("..", 2);
rt_call_top(fn_736_isSym, 1, (Val[]){vn_t16468});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_4405 = ({
VN_OWN Val vn_t16469 = rt_retain(g_ctor_0);
rt_call_top(fn_731_padvance, 1, (Val[]){vn_t16469});
});
vn_result = ({
VN_OWN Val vn_t16470 = rt_retain(v_4404);
VN_OWN Val vn_t16471 = rt_int((int64_t)0LL);
VN_OWN Val vn_t16472 = rt_retain(g_ctor_2);
(rt_array_set(vn_t16470, vn_t16471, vn_t16472), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_4406 = ({
VN_OWN Val vn_t16473 = rt_retain(g_ctor_0);
rt_call_top(fn_742_expectIdent, 1, (Val[]){vn_t16473});
});
{ VN_OWN Val v_4407 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t16474 = ({
VN_OWN Val vn_t16476 = rt_str_new("=", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16476});
});
VN_OWN Val vn_t16475 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16474, vn_t16475)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t16477 = rt_retain(g_ctor_0);
rt_call_top(fn_749_parsePat, 1, (Val[]){vn_t16477});
})) : (({
VN_OWN Val vn_t16478 = rt_retain(v_4406);
rt_alloc_adt(59, 1, (Val[]){vn_t16478});
}));
});
{ VN_OWN Val v_4408 = ({
VN_OWN Val vn_t16479 = rt_retain(v_4403);
VN_OWN Val vn_t16480 = ({
VN_OWN Val vn_t16481 = rt_retain(v_4406);
VN_OWN Val vn_t16482 = rt_retain(v_4407);
rt_alloc_adt(57, 2, (Val[]){vn_t16481, vn_t16482});
});
(rt_array_push(vn_t16479, vn_t16480), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t16483 = ({
VN_OWN Val vn_t16485 = rt_str_new(",", 1);
rt_call_top(fn_738_acceptSym, 1, (Val[]){vn_t16485});
});
VN_OWN Val vn_t16484 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t16483, vn_t16484)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_4403);
Val vn_ta_1 = rt_retain(v_4404);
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
if (!vn_t16467) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
