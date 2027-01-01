#include "vn_split.h"

Val fn_1087_specUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t26327 = rt_retain(args[0]);
VN_OWN Val vn_t26328 = rt_retain(args[1]);
VN_OWN Val vn_t26329 = rt_retain(args[2]);
VN_OWN Val vn_t26330 = rt_retain(args[3]);
VN_OWN Val vn_t26331 = rt_retain(args[4]);
VN_OWN Val vn_t26332 = rt_retain(args[5]);
VN_OWN Val vn_t26333 = rt_retain(args[6]);
int vn_t26334 = 0;
if (!vn_t26334) {
VN_OWN Val v_6323 = rt_retain(vn_t26327);
VN_OWN Val v_6324 = rt_retain(vn_t26328);
VN_OWN Val v_6325 = rt_retain(vn_t26329);
VN_OWN Val v_6326 = rt_retain(vn_t26330);
VN_OWN Val v_6327 = rt_retain(vn_t26331);
VN_OWN Val v_6328 = rt_retain(vn_t26332);
VN_OWN Val v_6329 = rt_retain(vn_t26333);
vn_t26334 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26335 = rt_retain(v_6324);
VN_OWN Val vn_t26336 = rt_retain(v_6325);
rt_retain(vn_bool(rt_ge(vn_t26335, vn_t26336)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6330 = ({
VN_OWN Val vn_t26337 = rt_retain(v_6323);
VN_OWN Val vn_t26338 = rt_retain(v_6324);
rt_array_get(vn_t26337, vn_t26338);
});
{ VN_OWN Val v_6331 = ({
VN_OWN Val vn_t26339 = ({
VN_OWN Val vn_t26340 = rt_retain(v_6330);
rt_retain(rt_rec_get(vn_t26340, 99));
});
VN_OWN Val vn_t26341 = rt_retain(v_6326);
VN_OWN Val vn_t26342 = rt_retain(v_6327);
rt_call_top(fn_1077_specExpr, 3, (Val[]){vn_t26339, vn_t26341, vn_t26342});
});
{ VN_OWN Val v_6332 = ({
VN_OWN Val vn_t26343 = rt_retain(v_6328);
VN_OWN Val vn_t26344 = ({
VN_OWN Val vn_t26345 = rt_retain(v_6330);
rt_retain(rt_rec_get(vn_t26345, 54));
});
VN_OWN Val vn_t26346 = ({
VN_OWN Val vn_t26347 = rt_retain(v_6331);
rt_retain(rt_rec_get(vn_t26347, 49));
});
rt_call_top(fn_475_constrainUpdateField, 3, (Val[]){vn_t26343, vn_t26344, vn_t26346});
});
{ VN_OWN Val v_6333 = ({
VN_OWN Val vn_t26348 = rt_retain(v_6329);
VN_OWN Val vn_t26349 = ({
VN_OWN Val vn_t26350 = ({
VN_OWN Val vn_t26351 = rt_retain(v_6330);
rt_retain(rt_rec_get(vn_t26351, 153));
});
VN_OWN Val vn_t26352 = ({
VN_OWN Val vn_t26353 = rt_retain(v_6330);
rt_retain(rt_rec_get(vn_t26353, 54));
});
VN_OWN Val vn_t26354 = ({
VN_OWN Val vn_t26355 = rt_retain(v_6331);
rt_retain(rt_rec_get(vn_t26355, 108));
});
rt_alloc_rec(3, (const uint32_t[]){153, 54, 99}, (const Val[]){vn_t26350, vn_t26352, vn_t26354});
});
(rt_array_push(vn_t26348, vn_t26349), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6323);
Val vn_ta_1 = ({
VN_OWN Val vn_t26356 = rt_retain(v_6324);
VN_OWN Val vn_t26357 = rt_int((int64_t)1LL);
rt_add(vn_t26356, vn_t26357);
});
Val vn_ta_2 = rt_retain(v_6325);
Val vn_ta_3 = rt_retain(v_6326);
Val vn_ta_4 = rt_retain(v_6327);
Val vn_ta_5 = rt_retain(v_6328);
Val vn_ta_6 = rt_retain(v_6329);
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
if (!vn_t26334) rt_match_fail();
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
Val fn_1088_finalizeExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26358 = rt_retain(args[0]);
VN_OWN Val vn_t26359 = rt_retain(args[1]);
int vn_t26360 = 0;
if (!vn_t26360) {
VN_OWN Val v_6334 = rt_retain(vn_t26358);
VN_OWN Val v_6335 = rt_retain(vn_t26359);
vn_t26360 = 1;
{
{ VN_OWN Val v_6336 = ({
VN_OWN Val vn_t26361 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26361, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26362 = rt_retain(v_6336);
VN_OWN Val vn_t26363 = rt_retain(g_ctor_138);
rt_retain(vn_bool(rt_eq(vn_t26362, vn_t26363)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26364 = rt_retain(v_6334);
VN_OWN Val vn_t26365 = rt_retain(v_6335);
vn_result = rt_tail_make(fn_1099_finalizeIntLit, 2, (Val[]){vn_t26364, vn_t26365});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26366 = rt_retain(v_6336);
VN_OWN Val vn_t26367 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t26366, vn_t26367)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26368 = rt_retain(v_6334);
VN_OWN Val vn_t26369 = rt_retain(v_6335);
vn_result = rt_tail_make(fn_1102_finalizeMethodPoly, 2, (Val[]){vn_t26368, vn_t26369});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26370 = rt_retain(v_6336);
VN_OWN Val vn_t26371 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t26370, vn_t26371)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26372 = rt_retain(v_6334);
VN_OWN Val vn_t26373 = rt_retain(v_6335);
vn_result = rt_tail_make(fn_1101_finalizeValPoly, 2, (Val[]){vn_t26372, vn_t26373});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26374 = rt_retain(v_6336);
VN_OWN Val vn_t26375 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t26374, vn_t26375)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26376 = rt_retain(g_ctor_119);
VN_OWN Val vn_t26377 = ({
VN_OWN Val vn_t26378 = ({
VN_OWN Val vn_t26379 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26379, 72));
});
VN_OWN Val vn_t26380 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26378, vn_t26380});
});
VN_OWN Val vn_t26381 = ({
VN_OWN Val vn_t26382 = ({
VN_OWN Val vn_t26383 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26383, 43));
});
VN_OWN Val vn_t26384 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26385 = ({
VN_OWN Val vn_t26386 = ({
VN_OWN Val vn_t26387 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26387, 43));
});
rt_array_length(vn_t26386);
});
VN_OWN Val vn_t26388 = rt_retain(v_6335);
rt_call_top(fn_1089_finalizeExprList, 4, (Val[]){vn_t26382, vn_t26384, vn_t26385, vn_t26388});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t26376, vn_t26377, vn_t26381});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26389 = rt_retain(v_6336);
VN_OWN Val vn_t26390 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t26389, vn_t26390)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26391 = rt_retain(g_ctor_121);
VN_OWN Val vn_t26392 = ({
VN_OWN Val vn_t26393 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26393, 29));
});
VN_OWN Val vn_t26394 = ({
VN_OWN Val vn_t26395 = ({
VN_OWN Val vn_t26396 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26396, 74));
});
VN_OWN Val vn_t26397 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26395, vn_t26397});
});
VN_OWN Val vn_t26398 = ({
VN_OWN Val vn_t26399 = ({
VN_OWN Val vn_t26400 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26400, 8));
});
VN_OWN Val vn_t26401 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26399, vn_t26401});
});
rt_alloc_rec(4, (const uint32_t[]){7, 29, 74, 8}, (const Val[]){vn_t26391, vn_t26392, vn_t26394, vn_t26398});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26402 = rt_retain(v_6336);
VN_OWN Val vn_t26403 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t26402, vn_t26403)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26404 = rt_retain(g_ctor_122);
VN_OWN Val vn_t26405 = ({
VN_OWN Val vn_t26406 = ({
VN_OWN Val vn_t26407 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26407, 122));
});
VN_OWN Val vn_t26408 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26406, vn_t26408});
});
VN_OWN Val vn_t26409 = ({
VN_OWN Val vn_t26410 = ({
VN_OWN Val vn_t26411 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26411, 123));
});
VN_OWN Val vn_t26412 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26410, vn_t26412});
});
VN_OWN Val vn_t26413 = ({
VN_OWN Val vn_t26414 = ({
VN_OWN Val vn_t26415 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26415, 124));
});
VN_OWN Val vn_t26416 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26414, vn_t26416});
});
rt_alloc_rec(4, (const uint32_t[]){7, 122, 123, 124}, (const Val[]){vn_t26404, vn_t26405, vn_t26409, vn_t26413});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26417 = rt_retain(v_6336);
VN_OWN Val vn_t26418 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t26417, vn_t26418)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26419 = rt_retain(g_ctor_123);
VN_OWN Val vn_t26420 = ({
VN_OWN Val vn_t26421 = ({
VN_OWN Val vn_t26422 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26422, 131));
});
VN_OWN Val vn_t26423 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26421, vn_t26423});
});
VN_OWN Val vn_t26424 = ({
VN_OWN Val vn_t26425 = ({
VN_OWN Val vn_t26426 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26426, 132));
});
VN_OWN Val vn_t26427 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26428 = ({
VN_OWN Val vn_t26429 = ({
VN_OWN Val vn_t26430 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26430, 132));
});
rt_array_length(vn_t26429);
});
VN_OWN Val vn_t26431 = rt_retain(v_6335);
rt_call_top(fn_1091_finalizeExprAlts, 4, (Val[]){vn_t26425, vn_t26427, vn_t26428, vn_t26431});
});
rt_alloc_rec(3, (const uint32_t[]){7, 131, 132}, (const Val[]){vn_t26419, vn_t26420, vn_t26424});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26432 = rt_retain(v_6336);
VN_OWN Val vn_t26433 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t26432, vn_t26433)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26434 = rt_retain(g_ctor_120);
VN_OWN Val vn_t26435 = ({
VN_OWN Val vn_t26436 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26436, 117));
});
VN_OWN Val vn_t26437 = ({
VN_OWN Val vn_t26438 = ({
VN_OWN Val vn_t26439 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26439, 8));
});
VN_OWN Val vn_t26440 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26438, vn_t26440});
});
VN_OWN Val vn_t26441 = ({
VN_OWN Val vn_t26442 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26442, 140));
});
VN_OWN Val vn_t26443 = ({
VN_OWN Val vn_t26444 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26444, 106));
});
rt_alloc_rec(5, (const uint32_t[]){7, 117, 8, 140, 106}, (const Val[]){vn_t26434, vn_t26435, vn_t26437, vn_t26441, vn_t26443});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26445 = rt_retain(v_6336);
VN_OWN Val vn_t26446 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t26445, vn_t26446)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26447 = rt_retain(g_ctor_124);
VN_OWN Val vn_t26448 = ({
VN_OWN Val vn_t26449 = ({
VN_OWN Val vn_t26450 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26450, 53));
});
VN_OWN Val vn_t26451 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26452 = ({
VN_OWN Val vn_t26453 = ({
VN_OWN Val vn_t26454 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26454, 53));
});
rt_array_length(vn_t26453);
});
VN_OWN Val vn_t26455 = rt_retain(v_6335);
rt_call_top(fn_1093_finalizeExprFields, 4, (Val[]){vn_t26449, vn_t26451, vn_t26452, vn_t26455});
});
rt_alloc_rec(2, (const uint32_t[]){7, 53}, (const Val[]){vn_t26447, vn_t26448});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26456 = rt_retain(v_6336);
VN_OWN Val vn_t26457 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t26456, vn_t26457)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26458 = rt_retain(g_ctor_125);
VN_OWN Val vn_t26459 = ({
VN_OWN Val vn_t26460 = ({
VN_OWN Val vn_t26461 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26461, 107));
});
VN_OWN Val vn_t26462 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26460, vn_t26462});
});
VN_OWN Val vn_t26463 = ({
VN_OWN Val vn_t26464 = ({
VN_OWN Val vn_t26465 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26465, 53));
});
VN_OWN Val vn_t26466 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26467 = ({
VN_OWN Val vn_t26468 = ({
VN_OWN Val vn_t26469 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26469, 53));
});
rt_array_length(vn_t26468);
});
VN_OWN Val vn_t26470 = rt_retain(v_6335);
rt_call_top(fn_1093_finalizeExprFields, 4, (Val[]){vn_t26464, vn_t26466, vn_t26467, vn_t26470});
});
rt_alloc_rec(3, (const uint32_t[]){7, 107, 53}, (const Val[]){vn_t26458, vn_t26459, vn_t26463});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26471 = rt_retain(v_6336);
VN_OWN Val vn_t26472 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t26471, vn_t26472)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26473 = rt_retain(g_ctor_126);
VN_OWN Val vn_t26474 = ({
VN_OWN Val vn_t26475 = ({
VN_OWN Val vn_t26476 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26476, 107));
});
VN_OWN Val vn_t26477 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26475, vn_t26477});
});
VN_OWN Val vn_t26478 = ({
VN_OWN Val vn_t26479 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26479, 153));
});
VN_OWN Val vn_t26480 = ({
VN_OWN Val vn_t26481 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26481, 54));
});
rt_alloc_rec(4, (const uint32_t[]){7, 107, 153, 54}, (const Val[]){vn_t26473, vn_t26474, vn_t26478, vn_t26480});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26482 = rt_retain(v_6336);
VN_OWN Val vn_t26483 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t26482, vn_t26483)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26484 = rt_retain(g_ctor_127);
VN_OWN Val vn_t26485 = ({
VN_OWN Val vn_t26486 = ({
VN_OWN Val vn_t26487 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26487, 55));
});
VN_OWN Val vn_t26488 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26489 = ({
VN_OWN Val vn_t26490 = ({
VN_OWN Val vn_t26491 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26491, 55));
});
rt_array_length(vn_t26490);
});
VN_OWN Val vn_t26492 = rt_retain(v_6335);
rt_call_top(fn_1089_finalizeExprList, 4, (Val[]){vn_t26486, vn_t26488, vn_t26489, vn_t26492});
});
rt_alloc_rec(2, (const uint32_t[]){7, 55}, (const Val[]){vn_t26484, vn_t26485});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26493 = rt_retain(v_6336);
VN_OWN Val vn_t26494 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t26493, vn_t26494)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26495 = rt_retain(g_ctor_128);
VN_OWN Val vn_t26496 = ({
VN_OWN Val vn_t26497 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26497, 104));
});
VN_OWN Val vn_t26498 = ({
VN_OWN Val vn_t26499 = ({
VN_OWN Val vn_t26500 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26500, 73));
});
VN_OWN Val vn_t26501 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26499, vn_t26501});
});
VN_OWN Val vn_t26502 = ({
VN_OWN Val vn_t26503 = ({
VN_OWN Val vn_t26504 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26504, 74));
});
VN_OWN Val vn_t26505 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26503, vn_t26505});
});
rt_alloc_rec(4, (const uint32_t[]){7, 104, 73, 74}, (const Val[]){vn_t26495, vn_t26496, vn_t26498, vn_t26502});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26506 = rt_retain(v_6336);
VN_OWN Val vn_t26507 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t26506, vn_t26507)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26508 = rt_retain(g_ctor_129);
VN_OWN Val vn_t26509 = ({
VN_OWN Val vn_t26510 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26510, 104));
});
VN_OWN Val vn_t26511 = ({
VN_OWN Val vn_t26512 = ({
VN_OWN Val vn_t26513 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26513, 134));
});
VN_OWN Val vn_t26514 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26512, vn_t26514});
});
rt_alloc_rec(3, (const uint32_t[]){7, 104, 134}, (const Val[]){vn_t26508, vn_t26509, vn_t26511});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26515 = rt_retain(v_6336);
VN_OWN Val vn_t26516 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t26515, vn_t26516)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26517 = rt_retain(g_ctor_134);
VN_OWN Val vn_t26518 = ({
VN_OWN Val vn_t26519 = ({
VN_OWN Val vn_t26520 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26520, 108));
});
VN_OWN Val vn_t26521 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26519, vn_t26521});
});
VN_OWN Val vn_t26522 = ({
VN_OWN Val vn_t26523 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26523, 109));
});
rt_alloc_rec(3, (const uint32_t[]){7, 108, 109}, (const Val[]){vn_t26517, vn_t26518, vn_t26522});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26524 = rt_retain(v_6336);
VN_OWN Val vn_t26525 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t26524, vn_t26525)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26526 = rt_retain(g_ctor_113);
VN_OWN Val vn_t26527 = ({
VN_OWN Val vn_t26528 = ({
VN_OWN Val vn_t26529 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26529, 97));
});
VN_OWN Val vn_t26530 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26531 = ({
VN_OWN Val vn_t26532 = ({
VN_OWN Val vn_t26533 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26533, 97));
});
rt_array_length(vn_t26532);
});
VN_OWN Val vn_t26534 = rt_retain(v_6335);
rt_call_top(fn_1095_finalizeInterpParts, 4, (Val[]){vn_t26528, vn_t26530, vn_t26531, vn_t26534});
});
rt_alloc_rec(2, (const uint32_t[]){7, 97}, (const Val[]){vn_t26526, vn_t26527});
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26535 = rt_retain(v_6336);
VN_OWN Val vn_t26536 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t26535, vn_t26536)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26537 = rt_retain(g_ctor_132);
VN_OWN Val vn_t26538 = ({
VN_OWN Val vn_t26539 = ({
VN_OWN Val vn_t26540 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26540, 125));
});
VN_OWN Val vn_t26541 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26539, vn_t26541});
});
VN_OWN Val vn_t26542 = ({
VN_OWN Val vn_t26543 = ({
VN_OWN Val vn_t26544 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26544, 126));
});
VN_OWN Val vn_t26545 = rt_retain(v_6335);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26543, vn_t26545});
});
VN_OWN Val vn_t26546 = ({
VN_OWN Val vn_t26547 = ({
VN_OWN Val vn_t26548 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26548, 118));
});
VN_OWN Val vn_t26549 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26550 = ({
VN_OWN Val vn_t26551 = ({
VN_OWN Val vn_t26552 = rt_retain(v_6334);
rt_retain(rt_rec_get(vn_t26552, 118));
});
rt_array_length(vn_t26551);
});
VN_OWN Val vn_t26553 = rt_retain(v_6335);
rt_call_top(fn_1097_finalizeHandleClauses, 4, (Val[]){vn_t26547, vn_t26549, vn_t26550, vn_t26553});
});
rt_alloc_rec(4, (const uint32_t[]){7, 125, 126, 118}, (const Val[]){vn_t26537, vn_t26538, vn_t26542, vn_t26546});
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6334);
goto vn_loop_done;

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t26360) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1089_finalizeExprList(Val *env, Val *args) {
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
VN_OWN Val vn_t26554 = rt_retain(args[0]);
VN_OWN Val vn_t26555 = rt_retain(args[1]);
VN_OWN Val vn_t26556 = rt_retain(args[2]);
VN_OWN Val vn_t26557 = rt_retain(args[3]);
int vn_t26558 = 0;
if (!vn_t26558) {
VN_OWN Val v_6337 = rt_retain(vn_t26554);
VN_OWN Val v_6338 = rt_retain(vn_t26555);
VN_OWN Val v_6339 = rt_retain(vn_t26556);
VN_OWN Val v_6340 = rt_retain(vn_t26557);
vn_t26558 = 1;
{
{ VN_OWN Val v_6341 = ({
VN_OWN Val vn_t26559 = rt_retain(g_ctor_0);
rt_array_new(vn_t26559);
});
{ VN_OWN Val v_6342 = ({
VN_OWN Val vn_t26560 = rt_retain(v_6337);
VN_OWN Val vn_t26561 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26562 = rt_retain(v_6339);
VN_OWN Val vn_t26563 = rt_retain(v_6340);
VN_OWN Val vn_t26564 = rt_retain(v_6341);
rt_call_top(fn_1090_finalizeExprListInto, 5, (Val[]){vn_t26560, vn_t26561, vn_t26562, vn_t26563, vn_t26564});
});
vn_result = rt_retain(v_6341);
goto vn_loop_done;

}

}

}

}
if (!vn_t26558) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1090_finalizeExprListInto(Val *env, Val *args) {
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
VN_OWN Val vn_t26565 = rt_retain(args[0]);
VN_OWN Val vn_t26566 = rt_retain(args[1]);
VN_OWN Val vn_t26567 = rt_retain(args[2]);
VN_OWN Val vn_t26568 = rt_retain(args[3]);
VN_OWN Val vn_t26569 = rt_retain(args[4]);
int vn_t26570 = 0;
if (!vn_t26570) {
VN_OWN Val v_6343 = rt_retain(vn_t26565);
VN_OWN Val v_6344 = rt_retain(vn_t26566);
VN_OWN Val v_6345 = rt_retain(vn_t26567);
VN_OWN Val v_6346 = rt_retain(vn_t26568);
VN_OWN Val v_6347 = rt_retain(vn_t26569);
vn_t26570 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26571 = rt_retain(v_6344);
VN_OWN Val vn_t26572 = rt_retain(v_6345);
rt_retain(vn_bool(rt_ge(vn_t26571, vn_t26572)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6348 = ({
VN_OWN Val vn_t26573 = rt_retain(v_6347);
VN_OWN Val vn_t26574 = ({
VN_OWN Val vn_t26575 = ({
VN_OWN Val vn_t26576 = rt_retain(v_6343);
VN_OWN Val vn_t26577 = rt_retain(v_6344);
rt_array_get(vn_t26576, vn_t26577);
});
VN_OWN Val vn_t26578 = rt_retain(v_6346);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26575, vn_t26578});
});
(rt_array_push(vn_t26573, vn_t26574), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6343);
Val vn_ta_1 = ({
VN_OWN Val vn_t26579 = rt_retain(v_6344);
VN_OWN Val vn_t26580 = rt_int((int64_t)1LL);
rt_add(vn_t26579, vn_t26580);
});
Val vn_ta_2 = rt_retain(v_6345);
Val vn_ta_3 = rt_retain(v_6346);
Val vn_ta_4 = rt_retain(v_6347);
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
if (!vn_t26570) rt_match_fail();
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
Val fn_1091_finalizeExprAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t26581 = rt_retain(args[0]);
VN_OWN Val vn_t26582 = rt_retain(args[1]);
VN_OWN Val vn_t26583 = rt_retain(args[2]);
VN_OWN Val vn_t26584 = rt_retain(args[3]);
int vn_t26585 = 0;
if (!vn_t26585) {
VN_OWN Val v_6349 = rt_retain(vn_t26581);
VN_OWN Val v_6350 = rt_retain(vn_t26582);
VN_OWN Val v_6351 = rt_retain(vn_t26583);
VN_OWN Val v_6352 = rt_retain(vn_t26584);
vn_t26585 = 1;
{
{ VN_OWN Val v_6353 = ({
VN_OWN Val vn_t26586 = rt_retain(g_ctor_0);
rt_array_new(vn_t26586);
});
{ VN_OWN Val v_6354 = ({
VN_OWN Val vn_t26587 = rt_retain(v_6349);
VN_OWN Val vn_t26588 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26589 = rt_retain(v_6351);
VN_OWN Val vn_t26590 = rt_retain(v_6352);
VN_OWN Val vn_t26591 = rt_retain(v_6353);
rt_call_top(fn_1092_finalizeExprAltsInto, 5, (Val[]){vn_t26587, vn_t26588, vn_t26589, vn_t26590, vn_t26591});
});
vn_result = rt_retain(v_6353);
goto vn_loop_done;

}

}

}

}
if (!vn_t26585) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1092_finalizeExprAltsInto(Val *env, Val *args) {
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
VN_OWN Val vn_t26592 = rt_retain(args[0]);
VN_OWN Val vn_t26593 = rt_retain(args[1]);
VN_OWN Val vn_t26594 = rt_retain(args[2]);
VN_OWN Val vn_t26595 = rt_retain(args[3]);
VN_OWN Val vn_t26596 = rt_retain(args[4]);
int vn_t26597 = 0;
if (!vn_t26597) {
VN_OWN Val v_6355 = rt_retain(vn_t26592);
VN_OWN Val v_6356 = rt_retain(vn_t26593);
VN_OWN Val v_6357 = rt_retain(vn_t26594);
VN_OWN Val v_6358 = rt_retain(vn_t26595);
VN_OWN Val v_6359 = rt_retain(vn_t26596);
vn_t26597 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26598 = rt_retain(v_6356);
VN_OWN Val vn_t26599 = rt_retain(v_6357);
rt_retain(vn_bool(rt_ge(vn_t26598, vn_t26599)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6360 = ({
VN_OWN Val vn_t26600 = rt_retain(v_6355);
VN_OWN Val vn_t26601 = rt_retain(v_6356);
rt_array_get(vn_t26600, vn_t26601);
});
{ VN_OWN Val v_6361 = ({
VN_OWN Val vn_t26602 = rt_retain(v_6359);
VN_OWN Val vn_t26603 = ({
VN_OWN Val vn_t26604 = ({
VN_OWN Val vn_t26605 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26605, 59));
});
VN_OWN Val vn_t26606 = ({
VN_OWN Val vn_t26607 = ({
VN_OWN Val vn_t26608 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t26608, 133));
});
VN_OWN Val vn_t26609 = rt_retain(v_6358);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26607, vn_t26609});
});
rt_alloc_rec(2, (const uint32_t[]){59, 133}, (const Val[]){vn_t26604, vn_t26606});
});
(rt_array_push(vn_t26602, vn_t26603), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6355);
Val vn_ta_1 = ({
VN_OWN Val vn_t26610 = rt_retain(v_6356);
VN_OWN Val vn_t26611 = rt_int((int64_t)1LL);
rt_add(vn_t26610, vn_t26611);
});
Val vn_ta_2 = rt_retain(v_6357);
Val vn_ta_3 = rt_retain(v_6358);
Val vn_ta_4 = rt_retain(v_6359);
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
if (!vn_t26597) rt_match_fail();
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
Val fn_1093_finalizeExprFields(Val *env, Val *args) {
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
VN_OWN Val vn_t26612 = rt_retain(args[0]);
VN_OWN Val vn_t26613 = rt_retain(args[1]);
VN_OWN Val vn_t26614 = rt_retain(args[2]);
VN_OWN Val vn_t26615 = rt_retain(args[3]);
int vn_t26616 = 0;
if (!vn_t26616) {
VN_OWN Val v_6362 = rt_retain(vn_t26612);
VN_OWN Val v_6363 = rt_retain(vn_t26613);
VN_OWN Val v_6364 = rt_retain(vn_t26614);
VN_OWN Val v_6365 = rt_retain(vn_t26615);
vn_t26616 = 1;
{
{ VN_OWN Val v_6366 = ({
VN_OWN Val vn_t26617 = rt_retain(g_ctor_0);
rt_array_new(vn_t26617);
});
{ VN_OWN Val v_6367 = ({
VN_OWN Val vn_t26618 = rt_retain(v_6362);
VN_OWN Val vn_t26619 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26620 = rt_retain(v_6364);
VN_OWN Val vn_t26621 = rt_retain(v_6365);
VN_OWN Val vn_t26622 = rt_retain(v_6366);
rt_call_top(fn_1094_finalizeExprFieldsInto, 5, (Val[]){vn_t26618, vn_t26619, vn_t26620, vn_t26621, vn_t26622});
});
vn_result = rt_retain(v_6366);
goto vn_loop_done;

}

}

}

}
if (!vn_t26616) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1094_finalizeExprFieldsInto(Val *env, Val *args) {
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
VN_OWN Val vn_t26623 = rt_retain(args[0]);
VN_OWN Val vn_t26624 = rt_retain(args[1]);
VN_OWN Val vn_t26625 = rt_retain(args[2]);
VN_OWN Val vn_t26626 = rt_retain(args[3]);
VN_OWN Val vn_t26627 = rt_retain(args[4]);
int vn_t26628 = 0;
if (!vn_t26628) {
VN_OWN Val v_6368 = rt_retain(vn_t26623);
VN_OWN Val v_6369 = rt_retain(vn_t26624);
VN_OWN Val v_6370 = rt_retain(vn_t26625);
VN_OWN Val v_6371 = rt_retain(vn_t26626);
VN_OWN Val v_6372 = rt_retain(vn_t26627);
vn_t26628 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26629 = rt_retain(v_6369);
VN_OWN Val vn_t26630 = rt_retain(v_6370);
rt_retain(vn_bool(rt_ge(vn_t26629, vn_t26630)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6373 = ({
VN_OWN Val vn_t26631 = rt_retain(v_6368);
VN_OWN Val vn_t26632 = rt_retain(v_6369);
rt_array_get(vn_t26631, vn_t26632);
});
{ VN_OWN Val v_6374 = ({
VN_OWN Val vn_t26633 = rt_retain(v_6372);
VN_OWN Val vn_t26634 = ({
VN_OWN Val vn_t26635 = ({
VN_OWN Val vn_t26636 = rt_retain(v_6373);
rt_retain(rt_rec_get(vn_t26636, 153));
});
VN_OWN Val vn_t26637 = ({
VN_OWN Val vn_t26638 = rt_retain(v_6373);
rt_retain(rt_rec_get(vn_t26638, 54));
});
VN_OWN Val vn_t26639 = ({
VN_OWN Val vn_t26640 = ({
VN_OWN Val vn_t26641 = rt_retain(v_6373);
rt_retain(rt_rec_get(vn_t26641, 99));
});
VN_OWN Val vn_t26642 = rt_retain(v_6371);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26640, vn_t26642});
});
rt_alloc_rec(3, (const uint32_t[]){153, 54, 99}, (const Val[]){vn_t26635, vn_t26637, vn_t26639});
});
(rt_array_push(vn_t26633, vn_t26634), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6368);
Val vn_ta_1 = ({
VN_OWN Val vn_t26643 = rt_retain(v_6369);
VN_OWN Val vn_t26644 = rt_int((int64_t)1LL);
rt_add(vn_t26643, vn_t26644);
});
Val vn_ta_2 = rt_retain(v_6370);
Val vn_ta_3 = rt_retain(v_6371);
Val vn_ta_4 = rt_retain(v_6372);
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
if (!vn_t26628) rt_match_fail();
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
Val fn_1095_finalizeInterpParts(Val *env, Val *args) {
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
VN_OWN Val vn_t26645 = rt_retain(args[0]);
VN_OWN Val vn_t26646 = rt_retain(args[1]);
VN_OWN Val vn_t26647 = rt_retain(args[2]);
VN_OWN Val vn_t26648 = rt_retain(args[3]);
int vn_t26649 = 0;
if (!vn_t26649) {
VN_OWN Val v_6375 = rt_retain(vn_t26645);
VN_OWN Val v_6376 = rt_retain(vn_t26646);
VN_OWN Val v_6377 = rt_retain(vn_t26647);
VN_OWN Val v_6378 = rt_retain(vn_t26648);
vn_t26649 = 1;
{
{ VN_OWN Val v_6379 = ({
VN_OWN Val vn_t26650 = rt_retain(g_ctor_0);
rt_array_new(vn_t26650);
});
{ VN_OWN Val v_6380 = ({
VN_OWN Val vn_t26651 = rt_retain(v_6375);
VN_OWN Val vn_t26652 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26653 = rt_retain(v_6377);
VN_OWN Val vn_t26654 = rt_retain(v_6378);
VN_OWN Val vn_t26655 = rt_retain(v_6379);
rt_call_top(fn_1096_finalizeInterpPartsInto, 5, (Val[]){vn_t26651, vn_t26652, vn_t26653, vn_t26654, vn_t26655});
});
vn_result = rt_retain(v_6379);
goto vn_loop_done;

}

}

}

}
if (!vn_t26649) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1096_finalizeInterpPartsInto(Val *env, Val *args) {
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
VN_OWN Val vn_t26656 = rt_retain(args[0]);
VN_OWN Val vn_t26657 = rt_retain(args[1]);
VN_OWN Val vn_t26658 = rt_retain(args[2]);
VN_OWN Val vn_t26659 = rt_retain(args[3]);
VN_OWN Val vn_t26660 = rt_retain(args[4]);
int vn_t26661 = 0;
if (!vn_t26661) {
VN_OWN Val v_6381 = rt_retain(vn_t26656);
VN_OWN Val v_6382 = rt_retain(vn_t26657);
VN_OWN Val v_6383 = rt_retain(vn_t26658);
VN_OWN Val v_6384 = rt_retain(vn_t26659);
VN_OWN Val v_6385 = rt_retain(vn_t26660);
vn_t26661 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26662 = rt_retain(v_6382);
VN_OWN Val vn_t26663 = rt_retain(v_6383);
rt_retain(vn_bool(rt_ge(vn_t26662, vn_t26663)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6386 = ({
VN_OWN Val vn_t26664 = rt_retain(v_6381);
VN_OWN Val vn_t26665 = rt_retain(v_6382);
rt_array_get(vn_t26664, vn_t26665);
});
{ VN_OWN Val v_6387 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26666 = ({
VN_OWN Val vn_t26668 = rt_retain(v_6386);
rt_retain(rt_rec_get(vn_t26668, 110));
});
VN_OWN Val vn_t26667 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t26666, vn_t26667)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26669 = rt_retain(v_6385);
VN_OWN Val vn_t26670 = ({
VN_OWN Val vn_t26671 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26672 = ({
VN_OWN Val vn_t26673 = rt_retain(v_6386);
rt_retain(rt_rec_get(vn_t26673, 111));
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t26671, vn_t26672});
});
(rt_array_push(vn_t26669, vn_t26670), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t26674 = rt_retain(v_6385);
VN_OWN Val vn_t26675 = ({
VN_OWN Val vn_t26676 = rt_int((int64_t)1LL);
VN_OWN Val vn_t26677 = ({
VN_OWN Val vn_t26678 = ({
VN_OWN Val vn_t26679 = rt_retain(v_6386);
rt_retain(rt_rec_get(vn_t26679, 111));
});
VN_OWN Val vn_t26680 = rt_retain(v_6384);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26678, vn_t26680});
});
rt_alloc_rec(2, (const uint32_t[]){110, 111}, (const Val[]){vn_t26676, vn_t26677});
});
(rt_array_push(vn_t26674, vn_t26675), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_6381);
Val vn_ta_1 = ({
VN_OWN Val vn_t26681 = rt_retain(v_6382);
VN_OWN Val vn_t26682 = rt_int((int64_t)1LL);
rt_add(vn_t26681, vn_t26682);
});
Val vn_ta_2 = rt_retain(v_6383);
Val vn_ta_3 = rt_retain(v_6384);
Val vn_ta_4 = rt_retain(v_6385);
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
if (!vn_t26661) rt_match_fail();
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
Val fn_1097_finalizeHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t26683 = rt_retain(args[0]);
VN_OWN Val vn_t26684 = rt_retain(args[1]);
VN_OWN Val vn_t26685 = rt_retain(args[2]);
VN_OWN Val vn_t26686 = rt_retain(args[3]);
int vn_t26687 = 0;
if (!vn_t26687) {
VN_OWN Val v_6388 = rt_retain(vn_t26683);
VN_OWN Val v_6389 = rt_retain(vn_t26684);
VN_OWN Val v_6390 = rt_retain(vn_t26685);
VN_OWN Val v_6391 = rt_retain(vn_t26686);
vn_t26687 = 1;
{
{ VN_OWN Val v_6392 = ({
VN_OWN Val vn_t26688 = rt_retain(g_ctor_0);
rt_array_new(vn_t26688);
});
{ VN_OWN Val v_6393 = ({
VN_OWN Val vn_t26689 = rt_retain(v_6388);
VN_OWN Val vn_t26690 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26691 = rt_retain(v_6390);
VN_OWN Val vn_t26692 = rt_retain(v_6391);
VN_OWN Val vn_t26693 = rt_retain(v_6392);
rt_call_top(fn_1098_finalizeHandleClausesInto, 5, (Val[]){vn_t26689, vn_t26690, vn_t26691, vn_t26692, vn_t26693});
});
vn_result = rt_retain(v_6392);
goto vn_loop_done;

}

}

}

}
if (!vn_t26687) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1098_finalizeHandleClausesInto(Val *env, Val *args) {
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
VN_OWN Val vn_t26694 = rt_retain(args[0]);
VN_OWN Val vn_t26695 = rt_retain(args[1]);
VN_OWN Val vn_t26696 = rt_retain(args[2]);
VN_OWN Val vn_t26697 = rt_retain(args[3]);
VN_OWN Val vn_t26698 = rt_retain(args[4]);
int vn_t26699 = 0;
if (!vn_t26699) {
VN_OWN Val v_6394 = rt_retain(vn_t26694);
VN_OWN Val v_6395 = rt_retain(vn_t26695);
VN_OWN Val v_6396 = rt_retain(vn_t26696);
VN_OWN Val v_6397 = rt_retain(vn_t26697);
VN_OWN Val v_6398 = rt_retain(vn_t26698);
vn_t26699 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26700 = rt_retain(v_6395);
VN_OWN Val vn_t26701 = rt_retain(v_6396);
rt_retain(vn_bool(rt_ge(vn_t26700, vn_t26701)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6399 = ({
VN_OWN Val vn_t26702 = rt_retain(v_6394);
VN_OWN Val vn_t26703 = rt_retain(v_6395);
rt_array_get(vn_t26702, vn_t26703);
});
{ VN_OWN Val v_6400 = ({
VN_OWN Val vn_t26704 = rt_retain(v_6398);
VN_OWN Val vn_t26705 = ({
VN_OWN Val vn_t26706 = ({
VN_OWN Val vn_t26707 = rt_retain(v_6399);
rt_retain(rt_rec_get(vn_t26707, 128));
});
VN_OWN Val vn_t26708 = ({
VN_OWN Val vn_t26709 = rt_retain(v_6399);
rt_retain(rt_rec_get(vn_t26709, 119));
});
VN_OWN Val vn_t26710 = ({
VN_OWN Val vn_t26711 = ({
VN_OWN Val vn_t26712 = rt_retain(v_6399);
rt_retain(rt_rec_get(vn_t26712, 127));
});
VN_OWN Val vn_t26713 = rt_retain(v_6397);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26711, vn_t26713});
});
rt_alloc_rec(3, (const uint32_t[]){128, 119, 127}, (const Val[]){vn_t26706, vn_t26708, vn_t26710});
});
(rt_array_push(vn_t26704, vn_t26705), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6394);
Val vn_ta_1 = ({
VN_OWN Val vn_t26714 = rt_retain(v_6395);
VN_OWN Val vn_t26715 = rt_int((int64_t)1LL);
rt_add(vn_t26714, vn_t26715);
});
Val vn_ta_2 = rt_retain(v_6396);
Val vn_ta_3 = rt_retain(v_6397);
Val vn_ta_4 = rt_retain(v_6398);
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
if (!vn_t26699) rt_match_fail();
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
Val fn_1099_finalizeIntLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26716 = rt_retain(args[0]);
VN_OWN Val vn_t26717 = rt_retain(args[1]);
int vn_t26718 = 0;
if (!vn_t26718) {
VN_OWN Val v_6401 = rt_retain(vn_t26716);
VN_OWN Val v_6402 = rt_retain(vn_t26717);
vn_t26718 = 1;
{
{ VN_OWN Val v_6403 = ({
VN_OWN Val vn_t26719 = ({
VN_OWN Val vn_t26720 = ({
VN_OWN Val vn_t26721 = rt_retain(v_6401);
rt_retain(rt_rec_get(vn_t26721, 256));
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t26720});
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t26719});
});
{ VN_OWN Val v_6404 = ({
VN_OWN Val vn_t26722 = rt_retain(v_6403);
rt_call_top(fn_1068_tySpecShortName, 1, (Val[]){vn_t26722});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26723 = rt_retain(v_6404);
VN_OWN Val vn_t26724 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t26723, vn_t26724)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t26725 = rt_retain(v_6404);
VN_OWN Val vn_t26726 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t26725, vn_t26726)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t26727 = rt_retain(v_6404);
VN_OWN Val vn_t26728 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t26727, vn_t26728)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t26729 = rt_retain(v_6404);
VN_OWN Val vn_t26730 = rt_str_new("Nat", 3);
rt_retain(vn_bool(rt_eq(vn_t26729, vn_t26730)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26731 = rt_retain(g_ctor_111);
VN_OWN Val vn_t26732 = ({
VN_OWN Val vn_t26733 = rt_retain(v_6401);
rt_retain(rt_rec_get(vn_t26733, 58));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t26731, vn_t26732});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6405 = ({
VN_OWN Val vn_t26734 = rt_str_new("FromInt", 7);
rt_call_top(fn_298_lookupClassClass, 1, (Val[]){vn_t26734});
});
{ VN_OWN Val v_6406 = ({
VN_OWN Val vn_t26735 = rt_retain(v_6405);
VN_OWN Val vn_t26736 = rt_retain(v_6403);
VN_OWN Val vn_t26737 = rt_str_new("fromInt", 7);
rt_call_top(fn_1045_lookupInstanceMethod, 3, (Val[]){vn_t26735, vn_t26736, vn_t26737});
});
vn_result = ({
VN_OWN Val vn_t26738 = rt_retain(g_ctor_119);
VN_OWN Val vn_t26739 = ({
VN_OWN Val vn_t26740 = rt_retain(g_ctor_115);
VN_OWN Val vn_t26741 = ({
VN_OWN Val vn_t26742 = rt_retain(v_6406);
rt_retain(rt_rec_get(vn_t26742, 12));
});
rt_alloc_rec(2, (const uint32_t[]){7, 72}, (const Val[]){vn_t26740, vn_t26741});
});
VN_OWN Val vn_t26743 = ({
VN_OWN Val vn_t26744 = ({
VN_OWN Val vn_t26745 = rt_retain(g_ctor_111);
VN_OWN Val vn_t26746 = ({
VN_OWN Val vn_t26747 = rt_retain(v_6401);
rt_retain(rt_rec_get(vn_t26747, 58));
});
rt_alloc_rec(2, (const uint32_t[]){7, 58}, (const Val[]){vn_t26745, vn_t26746});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t26744});
});
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t26738, vn_t26739, vn_t26743});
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
if (!vn_t26718) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1100_valSpecKeyFor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26748 = rt_retain(args[0]);
VN_OWN Val vn_t26749 = rt_retain(args[1]);
int vn_t26750 = 0;
if (!vn_t26750) {
VN_OWN Val v_6407 = rt_retain(vn_t26748);
VN_OWN Val v_6408 = rt_retain(vn_t26749);
vn_t26750 = 1;
{
{ VN_OWN Val v_6409 = ({
VN_OWN Val vn_t26751 = ({
VN_OWN Val vn_t26752 = rt_retain(v_6407);
rt_retain(rt_rec_get(vn_t26752, 100));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t26751});
});
{ VN_OWN Val v_6410 = ({
VN_OWN Val vn_t26753 = rt_retain(g_ctor_0);
rt_array_new(vn_t26753);
});
{ VN_OWN Val v_6411 = ({
VN_OWN Val vn_t26754 = ({
VN_OWN Val vn_t26755 = rt_retain(v_6409);
rt_retain(rt_rec_get(vn_t26755, 46));
});
VN_OWN Val vn_t26756 = ({
VN_OWN Val vn_t26757 = rt_retain(v_6408);
rt_retain(rt_rec_get(vn_t26757, 50));
});
VN_OWN Val vn_t26758 = rt_retain(v_6410);
VN_OWN Val vn_t26759 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26760 = ({
VN_OWN Val vn_t26761 = ({
VN_OWN Val vn_t26762 = rt_retain(v_6409);
rt_retain(rt_rec_get(vn_t26762, 46));
});
rt_array_length(vn_t26761);
});
rt_call_top(fn_1056_specKeyParts, 5, (Val[]){vn_t26754, vn_t26756, vn_t26758, vn_t26759, vn_t26760});
});
vn_result = ({
VN_OWN Val vn_t26763 = ({
VN_OWN Val vn_t26765 = ({
VN_OWN Val vn_t26767 = ({
VN_OWN Val vn_t26768 = rt_retain(v_6407);
rt_retain(rt_rec_get(vn_t26768, 171));
});
rt_str_from_int(vn_t26767);
});
VN_OWN Val vn_t26766 = rt_str_new("#", 1);
rt_str_concat(vn_t26765, vn_t26766);
});
VN_OWN Val vn_t26764 = ({
VN_OWN Val vn_t26769 = ({
VN_OWN Val vn_t26770 = rt_retain(v_6410);
VN_OWN Val vn_t26771 = rt_str_new("|", 1);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t26770, vn_t26771});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t26769});
});
rt_str_concat(vn_t26763, vn_t26764);
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t26750) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1101_finalizeValPoly(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26772 = rt_retain(args[0]);
VN_OWN Val vn_t26773 = rt_retain(args[1]);
int vn_t26774 = 0;
if (!vn_t26774) {
VN_OWN Val v_6412 = rt_retain(vn_t26772);
VN_OWN Val v_6413 = rt_retain(vn_t26773);
vn_t26774 = 1;
{
{ VN_OWN Val v_6414 = ({
VN_OWN Val vn_t26775 = rt_retain(v_6412);
rt_retain(rt_rec_get(vn_t26775, 99));
});
{ VN_OWN Val v_6415 = ({
VN_OWN Val vn_t26776 = rt_retain(v_6412);
rt_retain(rt_rec_get(vn_t26776, 253));
});
{ VN_OWN Val v_6416 = ({
VN_OWN Val vn_t26777 = rt_retain(v_6414);
VN_OWN Val vn_t26778 = rt_retain(v_6415);
rt_call_top(fn_1100_valSpecKeyFor, 2, (Val[]){vn_t26777, vn_t26778});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26779 = get_42_gSpecValReg();
VN_OWN Val vn_t26780 = rt_retain(v_6416);
rt_retain(vn_bool(rt_map_has(vn_t26779, vn_t26780)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t26781 = rt_retain(g_ctor_116);
VN_OWN Val vn_t26782 = ({
VN_OWN Val vn_t26783 = get_42_gSpecValReg();
VN_OWN Val vn_t26784 = rt_retain(v_6416);
VN_OWN Val vn_t26785 = rt_int((int64_t)0LL);
rt_map_get(vn_t26783, vn_t26784, vn_t26785);
});
rt_alloc_rec(2, (const uint32_t[]){7, 99}, (const Val[]){vn_t26781, vn_t26782});
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6417 = ({
VN_OWN Val vn_t26786 = ({
VN_OWN Val vn_t26787 = rt_retain(v_6414);
rt_retain(rt_rec_get(vn_t26787, 100));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t26786});
});
{ VN_OWN Val v_6418 = ({
VN_OWN Val vn_t26788 = ({
VN_OWN Val vn_t26789 = rt_retain(v_6417);
rt_retain(rt_rec_get(vn_t26789, 46));
});
VN_OWN Val vn_t26790 = ({
VN_OWN Val vn_t26791 = rt_retain(v_6415);
rt_retain(rt_rec_get(vn_t26791, 50));
});
rt_call_top(fn_1058_buildCloneSubst, 2, (Val[]){vn_t26788, vn_t26790});
});
{ VN_OWN Val v_6419 = ({
VN_OWN Val vn_t26792 = ({
VN_OWN Val vn_t26793 = ({
VN_OWN Val vn_t26794 = rt_retain(v_6417);
rt_retain(rt_rec_get(vn_t26794, 47));
});
VN_OWN Val vn_t26795 = rt_retain(v_6418);
rt_call_top(fn_332_tyCloneSubst, 2, (Val[]){vn_t26793, vn_t26795});
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t26792});
});
{ VN_OWN Val v_6420 = ({
VN_OWN Val vn_t26796 = rt_retain(g_ctor_0);
rt_array_new(vn_t26796);
});
{ VN_OWN Val v_6421 = ({
VN_OWN Val vn_t26797 = ({
VN_OWN Val vn_t26798 = rt_retain(v_6417);
rt_retain(rt_rec_get(vn_t26798, 48));
});
VN_OWN Val vn_t26799 = rt_retain(v_6420);
VN_OWN Val vn_t26800 = rt_retain(v_6418);
VN_OWN Val vn_t26801 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26802 = ({
VN_OWN Val vn_t26803 = ({
VN_OWN Val vn_t26804 = rt_retain(v_6417);
rt_retain(rt_rec_get(vn_t26804, 48));
});
rt_array_length(vn_t26803);
});
rt_call_top(fn_1060_cloneSpecConstraints, 5, (Val[]){vn_t26797, vn_t26799, vn_t26800, vn_t26801, vn_t26802});
});
{ VN_OWN Val v_6422 = ({
VN_OWN Val vn_t26805 = ({
VN_OWN Val vn_t26806 = ({
VN_OWN Val vn_t26808 = rt_retain(v_6414);
rt_retain(rt_rec_get(vn_t26808, 172));
});
VN_OWN Val vn_t26807 = rt_str_new("$spec", 5);
rt_str_concat(vn_t26806, vn_t26807);
});
VN_OWN Val vn_t26809 = ({
VN_OWN Val vn_t26810 = rt_retain(v_6414);
rt_retain(rt_rec_get(vn_t26810, 173));
});
VN_OWN Val vn_t26811 = ({
VN_OWN Val vn_t26812 = rt_retain(g_ctor_0);
rt_call_top(fn_145_freshValId, 1, (Val[]){vn_t26812});
});
rt_call_top(fn_595_makeValInfo, 3, (Val[]){vn_t26805, vn_t26809, vn_t26811});
});
{ VN_OWN Val v_6423 = ({
VN_OWN Val vn_t26813 = ({
VN_OWN Val vn_t26814 = rt_retain(g_ctor_0);
rt_array_new(vn_t26814);
});
VN_OWN Val vn_t26815 = rt_retain(v_6419);
VN_OWN Val vn_t26816 = rt_retain(v_6420);
rt_alloc_rec(3, (const uint32_t[]){46, 47, 48}, (const Val[]){vn_t26813, vn_t26815, vn_t26816});
});
{ VN_OWN Val v_6424 = ({
VN_OWN Val vn_t26817 = ({
VN_OWN Val vn_t26818 = rt_retain(v_6422);
rt_retain(rt_rec_get(vn_t26818, 100));
});
VN_OWN Val vn_t26819 = rt_retain(v_6423);
rt_call_top(fn_343_schemeBoxSet, 2, (Val[]){vn_t26817, vn_t26819});
});
{ VN_OWN Val v_6425 = ({
VN_OWN Val vn_t26820 = get_42_gSpecValReg();
VN_OWN Val vn_t26821 = rt_retain(v_6416);
VN_OWN Val vn_t26822 = rt_retain(v_6422);
(rt_map_set(vn_t26820, vn_t26821, vn_t26822), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6426 = ({
VN_OWN Val vn_t26823 = get_6_gVals();
VN_OWN Val vn_t26824 = rt_retain(v_6422);
(rt_array_push(vn_t26823, vn_t26824), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6427 = ({
VN_OWN Val vn_t26825 = ({
VN_OWN Val vn_t26826 = ({
VN_OWN Val vn_t26827 = rt_retain(v_6414);
rt_retain(rt_rec_get(vn_t26827, 139));
});
VN_OWN Val vn_t26828 = rt_int((int64_t)0LL);
rt_array_get(vn_t26826, vn_t26828);
});
VN_OWN Val vn_t26829 = ({
VN_OWN Val vn_t26830 = rt_retain(g_ctor_0);
rt_map_new(vn_t26830);
});
VN_OWN Val vn_t26831 = rt_retain(v_6420);
rt_call_top(fn_1077_specExpr, 3, (Val[]){vn_t26825, vn_t26829, vn_t26831});
});
{ VN_OWN Val v_6428 = ({
VN_OWN Val vn_t26832 = ({
VN_OWN Val vn_t26833 = rt_retain(v_6427);
rt_retain(rt_rec_get(vn_t26833, 49));
});
VN_OWN Val vn_t26834 = rt_retain(v_6419);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t26832, vn_t26834});
});
{ VN_OWN Val v_6429 = ({
VN_OWN Val vn_t26835 = ({
VN_OWN Val vn_t26836 = rt_retain(v_6427);
rt_retain(rt_rec_get(vn_t26836, 108));
});
VN_OWN Val vn_t26837 = rt_retain(v_6420);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t26835, vn_t26837});
});
{ VN_OWN Val v_6430 = ({
VN_OWN Val vn_t26838 = ({
VN_OWN Val vn_t26839 = rt_retain(v_6422);
rt_retain(rt_rec_get(vn_t26839, 139));
});
VN_OWN Val vn_t26840 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26841 = rt_retain(v_6429);
(rt_array_set(vn_t26838, vn_t26840, vn_t26841), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t26842 = rt_retain(g_ctor_116);
VN_OWN Val vn_t26843 = rt_retain(v_6422);
rt_alloc_rec(2, (const uint32_t[]){7, 99}, (const Val[]){vn_t26842, vn_t26843});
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
if (!vn_t26774) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1102_finalizeMethodPoly(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26844 = rt_retain(args[0]);
VN_OWN Val vn_t26845 = rt_retain(args[1]);
int vn_t26846 = 0;
if (!vn_t26846) {
VN_OWN Val v_6431 = rt_retain(vn_t26844);
VN_OWN Val v_6432 = rt_retain(vn_t26845);
vn_t26846 = 1;
{
{ VN_OWN Val v_6433 = ({
VN_OWN Val vn_t26847 = ({
VN_OWN Val vn_t26848 = ({
VN_OWN Val vn_t26849 = ({
VN_OWN Val vn_t26850 = rt_retain(v_6431);
rt_retain(rt_rec_get(vn_t26850, 255));
});
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t26849});
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t26848});
});
rt_call_top(fn_1040_defaultSpecLitType, 1, (Val[]){vn_t26847});
});
{ VN_OWN Val v_6434 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t26851 = ({
VN_OWN Val vn_t26853 = rt_retain(v_6433);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t26853});
});
VN_OWN Val vn_t26852 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t26851, vn_t26852)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t26854 = ({
VN_OWN Val vn_t26856 = rt_retain(v_6433);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t26856});
});
VN_OWN Val vn_t26855 = rt_retain(g_ctor_102);
rt_retain(vn_bool(rt_eq(vn_t26854, vn_t26855)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t26857 = ({
VN_OWN Val vn_t26859 = rt_retain(v_6433);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t26859});
});
VN_OWN Val vn_t26858 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t26857, vn_t26858)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6435 = ({
VN_OWN Val vn_t26860 = rt_retain(v_6432);
VN_OWN Val vn_t26861 = ({
VN_OWN Val vn_t26863 = ({
VN_OWN Val vn_t26862 = rt_retain(v_6431);
rt_retain(rt_rec_get(vn_t26862, 103));
});
rt_retain(rt_rec_get(vn_t26863, 113));
});
rt_call_top(fn_1052_ctxSatisfiesMethodClass, 2, (Val[]){vn_t26860, vn_t26861});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t26864 = ({
VN_OWN Val vn_t26866 = rt_retain(v_6435);
rt_retain(rt_rec_get(vn_t26866, 28));
});
VN_OWN Val vn_t26865 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26864, vn_t26865)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t26867 = ({
VN_OWN Val vn_t26868 = rt_retain(v_6435);
rt_retain(rt_rec_get(vn_t26868, 49));
});
rt_call_top(fn_278_tyNormalize, 1, (Val[]){vn_t26867});
})) : (rt_retain(v_6433));
});
})) : (rt_retain(v_6433));
});
{ VN_OWN Val v_6436 = ({
VN_OWN Val vn_t26869 = ({
VN_OWN Val vn_t26871 = ({
VN_OWN Val vn_t26870 = rt_retain(v_6431);
rt_retain(rt_rec_get(vn_t26870, 103));
});
rt_retain(rt_rec_get(vn_t26871, 113));
});
VN_OWN Val vn_t26872 = rt_retain(v_6434);
VN_OWN Val vn_t26873 = ({
VN_OWN Val vn_t26875 = ({
VN_OWN Val vn_t26874 = rt_retain(v_6431);
rt_retain(rt_rec_get(vn_t26874, 103));
});
rt_retain(rt_rec_get(vn_t26875, 42));
});
rt_call_top(fn_1045_lookupInstanceMethod, 3, (Val[]){vn_t26869, vn_t26872, vn_t26873});
});
{ VN_OWN Val v_6437 = ({
VN_OWN Val vn_t26876 = ({
VN_OWN Val vn_t26877 = rt_retain(v_6431);
rt_retain(rt_rec_get(vn_t26877, 43));
});
VN_OWN Val vn_t26878 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26879 = ({
VN_OWN Val vn_t26880 = ({
VN_OWN Val vn_t26881 = rt_retain(v_6431);
rt_retain(rt_rec_get(vn_t26881, 43));
});
rt_array_length(vn_t26880);
});
VN_OWN Val vn_t26882 = rt_retain(v_6432);
rt_call_top(fn_1089_finalizeExprList, 4, (Val[]){vn_t26876, vn_t26878, vn_t26879, vn_t26882});
});
vn_result = ({
VN_OWN Val vn_t26883 = rt_retain(g_ctor_119);
VN_OWN Val vn_t26884 = ({
VN_OWN Val vn_t26885 = rt_retain(g_ctor_115);
VN_OWN Val vn_t26886 = ({
VN_OWN Val vn_t26887 = rt_retain(v_6436);
rt_retain(rt_rec_get(vn_t26887, 12));
});
rt_alloc_rec(2, (const uint32_t[]){7, 72}, (const Val[]){vn_t26885, vn_t26886});
});
VN_OWN Val vn_t26888 = rt_retain(v_6437);
rt_alloc_rec(3, (const uint32_t[]){7, 72, 43}, (const Val[]){vn_t26883, vn_t26884, vn_t26888});
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t26846) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1103_exprHasConstrainedCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t26889 = rt_retain(args[0]);
int vn_t26890 = 0;
if (!vn_t26890) {
VN_OWN Val v_6438 = rt_retain(vn_t26889);
vn_t26890 = 1;
{
{ VN_OWN Val v_6439 = ({
VN_OWN Val vn_t26891 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26891, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26892 = rt_retain(v_6439);
VN_OWN Val vn_t26893 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t26892, vn_t26893)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26894 = ({
VN_OWN Val vn_t26895 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26895, 72));
});
vn_result = rt_tail_make(fn_1042_fiHasConstraints, 1, (Val[]){vn_t26894});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26896 = rt_retain(v_6439);
VN_OWN Val vn_t26897 = rt_retain(g_ctor_116);
rt_retain(vn_bool(rt_eq(vn_t26896, vn_t26897)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26898 = ({
VN_OWN Val vn_t26899 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26899, 99));
});
vn_result = rt_tail_make(fn_1043_viHasConstraints, 1, (Val[]){vn_t26898});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26900 = rt_retain(v_6439);
VN_OWN Val vn_t26901 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t26900, vn_t26901)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26902 = rt_retain(v_6439);
VN_OWN Val vn_t26903 = rt_retain(g_ctor_139);
rt_retain(vn_bool(rt_eq(vn_t26902, vn_t26903)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26904 = rt_retain(v_6439);
VN_OWN Val vn_t26905 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t26904, vn_t26905)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6440 = ({
VN_OWN Val vn_t26906 = ({
VN_OWN Val vn_t26907 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26907, 72));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26906});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26908 = rt_retain(v_6440);
VN_OWN Val vn_t26909 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26908, vn_t26909)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t26910 = ({
VN_OWN Val vn_t26911 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26911, 43));
});
VN_OWN Val vn_t26912 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26913 = ({
VN_OWN Val vn_t26914 = ({
VN_OWN Val vn_t26915 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26915, 43));
});
rt_array_length(vn_t26914);
});
vn_result = rt_tail_make(fn_1104_exprHasConstrainedCallList, 3, (Val[]){vn_t26910, vn_t26912, vn_t26913});
}
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26916 = rt_retain(v_6439);
VN_OWN Val vn_t26917 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t26916, vn_t26917)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6441 = ({
VN_OWN Val vn_t26918 = ({
VN_OWN Val vn_t26919 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26919, 74));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26918});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26920 = rt_retain(v_6441);
VN_OWN Val vn_t26921 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26920, vn_t26921)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t26922 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26922, 8));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26923 = rt_retain(v_6439);
VN_OWN Val vn_t26924 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t26923, vn_t26924)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6442 = ({
VN_OWN Val vn_t26925 = ({
VN_OWN Val vn_t26926 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26926, 122));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26925});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26927 = rt_retain(v_6442);
VN_OWN Val vn_t26928 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26927, vn_t26928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26929 = ({
VN_OWN Val vn_t26931 = ({
VN_OWN Val vn_t26932 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26932, 123));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26931});
});
VN_OWN Val vn_t26930 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26929, vn_t26930)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t26933 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26933, 124));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26934 = rt_retain(v_6439);
VN_OWN Val vn_t26935 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t26934, vn_t26935)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6443 = ({
VN_OWN Val vn_t26936 = ({
VN_OWN Val vn_t26937 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26937, 131));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26936});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26938 = rt_retain(v_6443);
VN_OWN Val vn_t26939 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26938, vn_t26939)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t26940 = ({
VN_OWN Val vn_t26941 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26941, 132));
});
VN_OWN Val vn_t26942 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26943 = ({
VN_OWN Val vn_t26944 = ({
VN_OWN Val vn_t26945 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26945, 132));
});
rt_array_length(vn_t26944);
});
vn_result = rt_tail_make(fn_1105_exprHasConstrainedAlts, 3, (Val[]){vn_t26940, vn_t26942, vn_t26943});
}
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26946 = rt_retain(v_6439);
VN_OWN Val vn_t26947 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t26946, vn_t26947)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t26948 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26948, 8));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26949 = rt_retain(v_6439);
VN_OWN Val vn_t26950 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t26949, vn_t26950)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26951 = ({
VN_OWN Val vn_t26952 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26952, 53));
});
VN_OWN Val vn_t26953 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26954 = ({
VN_OWN Val vn_t26955 = ({
VN_OWN Val vn_t26956 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26956, 53));
});
rt_array_length(vn_t26955);
});
vn_result = rt_tail_make(fn_1106_exprHasConstrainedFields, 3, (Val[]){vn_t26951, vn_t26953, vn_t26954});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26957 = rt_retain(v_6439);
VN_OWN Val vn_t26958 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t26957, vn_t26958)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6444 = ({
VN_OWN Val vn_t26959 = ({
VN_OWN Val vn_t26960 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26960, 107));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26959});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26961 = rt_retain(v_6444);
VN_OWN Val vn_t26962 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26961, vn_t26962)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t26963 = ({
VN_OWN Val vn_t26964 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26964, 53));
});
VN_OWN Val vn_t26965 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26966 = ({
VN_OWN Val vn_t26967 = ({
VN_OWN Val vn_t26968 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26968, 53));
});
rt_array_length(vn_t26967);
});
vn_result = rt_tail_make(fn_1106_exprHasConstrainedFields, 3, (Val[]){vn_t26963, vn_t26965, vn_t26966});
}
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26969 = rt_retain(v_6439);
VN_OWN Val vn_t26970 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t26969, vn_t26970)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t26971 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26971, 107));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26972 = rt_retain(v_6439);
VN_OWN Val vn_t26973 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t26972, vn_t26973)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26974 = ({
VN_OWN Val vn_t26975 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26975, 55));
});
VN_OWN Val vn_t26976 = rt_int((int64_t)0LL);
VN_OWN Val vn_t26977 = ({
VN_OWN Val vn_t26978 = ({
VN_OWN Val vn_t26979 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26979, 55));
});
rt_array_length(vn_t26978);
});
vn_result = rt_tail_make(fn_1104_exprHasConstrainedCallList, 3, (Val[]){vn_t26974, vn_t26976, vn_t26977});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26980 = rt_retain(v_6439);
VN_OWN Val vn_t26981 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t26980, vn_t26981)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26982 = ({
VN_OWN Val vn_t26984 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26984, 104));
});
VN_OWN Val vn_t26983 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t26982, vn_t26983)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6445 = ({
VN_OWN Val vn_t26985 = ({
VN_OWN Val vn_t26986 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26986, 73));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t26985});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26987 = rt_retain(v_6445);
VN_OWN Val vn_t26988 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t26987, vn_t26988)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t26989 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26989, 74));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}
}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26990 = rt_retain(v_6439);
VN_OWN Val vn_t26991 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t26990, vn_t26991)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t26992 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26992, 134));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26993 = rt_retain(v_6439);
VN_OWN Val vn_t26994 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t26993, vn_t26994)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t26995 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26995, 108));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t26996 = rt_retain(v_6439);
VN_OWN Val vn_t26997 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t26996, vn_t26997)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t26998 = ({
VN_OWN Val vn_t26999 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t26999, 97));
});
VN_OWN Val vn_t27000 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27001 = ({
VN_OWN Val vn_t27002 = ({
VN_OWN Val vn_t27003 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t27003, 97));
});
rt_array_length(vn_t27002);
});
vn_result = rt_tail_make(fn_1107_exprHasConstrainedInterp, 3, (Val[]){vn_t26998, vn_t27000, vn_t27001});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27004 = rt_retain(v_6439);
VN_OWN Val vn_t27005 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t27004, vn_t27005)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6446 = ({
VN_OWN Val vn_t27006 = ({
VN_OWN Val vn_t27007 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t27007, 125));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27006});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27008 = rt_retain(v_6446);
VN_OWN Val vn_t27009 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27008, vn_t27009)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27010 = ({
VN_OWN Val vn_t27012 = ({
VN_OWN Val vn_t27013 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t27013, 126));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27012});
});
VN_OWN Val vn_t27011 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27010, vn_t27011)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t27014 = ({
VN_OWN Val vn_t27015 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t27015, 118));
});
VN_OWN Val vn_t27016 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27017 = ({
VN_OWN Val vn_t27018 = ({
VN_OWN Val vn_t27019 = rt_retain(v_6438);
rt_retain(rt_rec_get(vn_t27019, 118));
});
rt_array_length(vn_t27018);
});
vn_result = rt_tail_make(fn_1108_exprHasConstrainedHandle, 3, (Val[]){vn_t27014, vn_t27016, vn_t27017});
}
goto vn_loop_done;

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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t26890) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1104_exprHasConstrainedCallList(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27020 = rt_retain(args[0]);
VN_OWN Val vn_t27021 = rt_retain(args[1]);
VN_OWN Val vn_t27022 = rt_retain(args[2]);
int vn_t27023 = 0;
if (!vn_t27023) {
VN_OWN Val v_6447 = rt_retain(vn_t27020);
VN_OWN Val v_6448 = rt_retain(vn_t27021);
VN_OWN Val v_6449 = rt_retain(vn_t27022);
vn_t27023 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27024 = rt_retain(v_6448);
VN_OWN Val vn_t27025 = rt_retain(v_6449);
rt_retain(vn_bool(rt_ge(vn_t27024, vn_t27025)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27026 = ({
VN_OWN Val vn_t27028 = ({
VN_OWN Val vn_t27029 = rt_retain(v_6447);
VN_OWN Val vn_t27030 = rt_retain(v_6448);
rt_array_get(vn_t27029, vn_t27030);
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27028});
});
VN_OWN Val vn_t27027 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27026, vn_t27027)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6447);
Val vn_ta_1 = ({
VN_OWN Val vn_t27031 = rt_retain(v_6448);
VN_OWN Val vn_t27032 = rt_int((int64_t)1LL);
rt_add(vn_t27031, vn_t27032);
});
Val vn_ta_2 = rt_retain(v_6449);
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
if (!vn_t27023) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1105_exprHasConstrainedAlts(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27033 = rt_retain(args[0]);
VN_OWN Val vn_t27034 = rt_retain(args[1]);
VN_OWN Val vn_t27035 = rt_retain(args[2]);
int vn_t27036 = 0;
if (!vn_t27036) {
VN_OWN Val v_6450 = rt_retain(vn_t27033);
VN_OWN Val v_6451 = rt_retain(vn_t27034);
VN_OWN Val v_6452 = rt_retain(vn_t27035);
vn_t27036 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27037 = rt_retain(v_6451);
VN_OWN Val vn_t27038 = rt_retain(v_6452);
rt_retain(vn_bool(rt_ge(vn_t27037, vn_t27038)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27039 = ({
VN_OWN Val vn_t27041 = ({
VN_OWN Val vn_t27044 = ({
VN_OWN Val vn_t27042 = rt_retain(v_6450);
VN_OWN Val vn_t27043 = rt_retain(v_6451);
rt_array_get(vn_t27042, vn_t27043);
});
rt_retain(rt_rec_get(vn_t27044, 133));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27041});
});
VN_OWN Val vn_t27040 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27039, vn_t27040)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6450);
Val vn_ta_1 = ({
VN_OWN Val vn_t27045 = rt_retain(v_6451);
VN_OWN Val vn_t27046 = rt_int((int64_t)1LL);
rt_add(vn_t27045, vn_t27046);
});
Val vn_ta_2 = rt_retain(v_6452);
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
if (!vn_t27036) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1106_exprHasConstrainedFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27047 = rt_retain(args[0]);
VN_OWN Val vn_t27048 = rt_retain(args[1]);
VN_OWN Val vn_t27049 = rt_retain(args[2]);
int vn_t27050 = 0;
if (!vn_t27050) {
VN_OWN Val v_6453 = rt_retain(vn_t27047);
VN_OWN Val v_6454 = rt_retain(vn_t27048);
VN_OWN Val v_6455 = rt_retain(vn_t27049);
vn_t27050 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27051 = rt_retain(v_6454);
VN_OWN Val vn_t27052 = rt_retain(v_6455);
rt_retain(vn_bool(rt_ge(vn_t27051, vn_t27052)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27053 = ({
VN_OWN Val vn_t27055 = ({
VN_OWN Val vn_t27058 = ({
VN_OWN Val vn_t27056 = rt_retain(v_6453);
VN_OWN Val vn_t27057 = rt_retain(v_6454);
rt_array_get(vn_t27056, vn_t27057);
});
rt_retain(rt_rec_get(vn_t27058, 99));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27055});
});
VN_OWN Val vn_t27054 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27053, vn_t27054)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6453);
Val vn_ta_1 = ({
VN_OWN Val vn_t27059 = rt_retain(v_6454);
VN_OWN Val vn_t27060 = rt_int((int64_t)1LL);
rt_add(vn_t27059, vn_t27060);
});
Val vn_ta_2 = rt_retain(v_6455);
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
if (!vn_t27050) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1107_exprHasConstrainedInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27061 = rt_retain(args[0]);
VN_OWN Val vn_t27062 = rt_retain(args[1]);
VN_OWN Val vn_t27063 = rt_retain(args[2]);
int vn_t27064 = 0;
if (!vn_t27064) {
VN_OWN Val v_6456 = rt_retain(vn_t27061);
VN_OWN Val v_6457 = rt_retain(vn_t27062);
VN_OWN Val v_6458 = rt_retain(vn_t27063);
vn_t27064 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27065 = rt_retain(v_6457);
VN_OWN Val vn_t27066 = rt_retain(v_6458);
rt_retain(vn_bool(rt_ge(vn_t27065, vn_t27066)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6459 = ({
VN_OWN Val vn_t27067 = rt_retain(v_6456);
VN_OWN Val vn_t27068 = rt_retain(v_6457);
rt_array_get(vn_t27067, vn_t27068);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27069 = ({
VN_OWN Val vn_t27071 = rt_retain(v_6459);
rt_retain(rt_rec_get(vn_t27071, 110));
});
VN_OWN Val vn_t27070 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27069, vn_t27070)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27072 = ({
VN_OWN Val vn_t27074 = ({
VN_OWN Val vn_t27075 = rt_retain(v_6459);
rt_retain(rt_rec_get(vn_t27075, 111));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27074});
});
VN_OWN Val vn_t27073 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27072, vn_t27073)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6456);
Val vn_ta_1 = ({
VN_OWN Val vn_t27076 = rt_retain(v_6457);
VN_OWN Val vn_t27077 = rt_int((int64_t)1LL);
rt_add(vn_t27076, vn_t27077);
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

}
if (!vn_t27064) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1108_exprHasConstrainedHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27078 = rt_retain(args[0]);
VN_OWN Val vn_t27079 = rt_retain(args[1]);
VN_OWN Val vn_t27080 = rt_retain(args[2]);
int vn_t27081 = 0;
if (!vn_t27081) {
VN_OWN Val v_6460 = rt_retain(vn_t27078);
VN_OWN Val v_6461 = rt_retain(vn_t27079);
VN_OWN Val v_6462 = rt_retain(vn_t27080);
vn_t27081 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27082 = rt_retain(v_6461);
VN_OWN Val vn_t27083 = rt_retain(v_6462);
rt_retain(vn_bool(rt_ge(vn_t27082, vn_t27083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27084 = ({
VN_OWN Val vn_t27086 = ({
VN_OWN Val vn_t27089 = ({
VN_OWN Val vn_t27087 = rt_retain(v_6460);
VN_OWN Val vn_t27088 = rt_retain(v_6461);
rt_array_get(vn_t27087, vn_t27088);
});
rt_retain(rt_rec_get(vn_t27089, 127));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27086});
});
VN_OWN Val vn_t27085 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27084, vn_t27085)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6460);
Val vn_ta_1 = ({
VN_OWN Val vn_t27090 = rt_retain(v_6461);
VN_OWN Val vn_t27091 = rt_int((int64_t)1LL);
rt_add(vn_t27090, vn_t27091);
});
Val vn_ta_2 = rt_retain(v_6462);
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
if (!vn_t27081) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1109_funcHasConstrainedCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27092 = rt_retain(args[0]);
int vn_t27093 = 0;
if (!vn_t27093) {
VN_OWN Val v_6463 = rt_retain(vn_t27092);
vn_t27093 = 1;
{
{ VN_OWN Val v_6464 = ({
VN_OWN Val vn_t27094 = rt_retain(v_6463);
rt_retain(rt_rec_get(vn_t27094, 144));
});
{
VN_OWN Val vn_t27095 = rt_retain(v_6464);
VN_OWN Val vn_t27096 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27097 = ({
VN_OWN Val vn_t27098 = rt_retain(v_6464);
rt_array_length(vn_t27098);
});
vn_result = rt_tail_make(fn_1110_funcHasConstrainedCallLoop, 3, (Val[]){vn_t27095, vn_t27096, vn_t27097});
}
goto vn_loop_done;

}

}

}
if (!vn_t27093) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1110_funcHasConstrainedCallLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27099 = rt_retain(args[0]);
VN_OWN Val vn_t27100 = rt_retain(args[1]);
VN_OWN Val vn_t27101 = rt_retain(args[2]);
int vn_t27102 = 0;
if (!vn_t27102) {
VN_OWN Val v_6465 = rt_retain(vn_t27099);
VN_OWN Val v_6466 = rt_retain(vn_t27100);
VN_OWN Val v_6467 = rt_retain(vn_t27101);
vn_t27102 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27103 = rt_retain(v_6466);
VN_OWN Val vn_t27104 = rt_retain(v_6467);
rt_retain(vn_bool(rt_ge(vn_t27103, vn_t27104)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27105 = ({
VN_OWN Val vn_t27107 = ({
VN_OWN Val vn_t27110 = ({
VN_OWN Val vn_t27108 = rt_retain(v_6465);
VN_OWN Val vn_t27109 = rt_retain(v_6466);
rt_array_get(vn_t27108, vn_t27109);
});
rt_retain(rt_rec_get(vn_t27110, 143));
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27107});
});
VN_OWN Val vn_t27106 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27105, vn_t27106)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6465);
Val vn_ta_1 = ({
VN_OWN Val vn_t27111 = rt_retain(v_6466);
VN_OWN Val vn_t27112 = rt_int((int64_t)1LL);
rt_add(vn_t27111, vn_t27112);
});
Val vn_ta_2 = rt_retain(v_6467);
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
if (!vn_t27102) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1111_rewriteFunctionInPlace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27113 = rt_retain(args[0]);
int vn_t27114 = 0;
if (!vn_t27114) {
VN_OWN Val v_6468 = rt_retain(vn_t27113);
vn_t27114 = 1;
{
{ VN_OWN Val v_6469 = ({
VN_OWN Val vn_t27115 = ({
VN_OWN Val vn_t27116 = rt_retain(v_6468);
rt_retain(rt_rec_get(vn_t27116, 98));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t27115});
});
{ VN_OWN Val v_6470 = ({
VN_OWN Val vn_t27117 = rt_retain(g_ctor_0);
rt_array_new(vn_t27117);
});
{ VN_OWN Val v_6471 = ({
VN_OWN Val vn_t27118 = rt_retain(v_6468);
rt_retain(rt_rec_get(vn_t27118, 144));
});
{ VN_OWN Val v_6472 = ({
VN_OWN Val vn_t27119 = rt_retain(v_6468);
VN_OWN Val vn_t27120 = rt_retain(v_6469);
VN_OWN Val vn_t27121 = rt_retain(v_6470);
VN_OWN Val vn_t27122 = rt_retain(v_6471);
VN_OWN Val vn_t27123 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27124 = ({
VN_OWN Val vn_t27125 = rt_retain(v_6471);
rt_array_length(vn_t27125);
});
rt_call_top(fn_1112_rewriteFunctionClauses, 6, (Val[]){vn_t27119, vn_t27120, vn_t27121, vn_t27122, vn_t27123, vn_t27124});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t27114) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1112_rewriteFunctionClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t27126 = rt_retain(args[0]);
VN_OWN Val vn_t27127 = rt_retain(args[1]);
VN_OWN Val vn_t27128 = rt_retain(args[2]);
VN_OWN Val vn_t27129 = rt_retain(args[3]);
VN_OWN Val vn_t27130 = rt_retain(args[4]);
VN_OWN Val vn_t27131 = rt_retain(args[5]);
int vn_t27132 = 0;
if (!vn_t27132) {
VN_OWN Val v_6473 = rt_retain(vn_t27126);
VN_OWN Val v_6474 = rt_retain(vn_t27127);
VN_OWN Val v_6475 = rt_retain(vn_t27128);
VN_OWN Val v_6476 = rt_retain(vn_t27129);
VN_OWN Val v_6477 = rt_retain(vn_t27130);
VN_OWN Val v_6478 = rt_retain(vn_t27131);
vn_t27132 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27133 = rt_retain(v_6477);
VN_OWN Val vn_t27134 = rt_retain(v_6478);
rt_retain(vn_bool(rt_ge(vn_t27133, vn_t27134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6479 = ({
VN_OWN Val vn_t27135 = rt_retain(v_6474);
VN_OWN Val vn_t27136 = rt_int((int64_t)0LL);
rt_call_top(fn_330_tyInstantiateScheme, 2, (Val[]){vn_t27135, vn_t27136});
});
{ VN_OWN Val v_6480 = ({
VN_OWN Val vn_t27137 = rt_retain(v_6476);
VN_OWN Val vn_t27138 = rt_retain(v_6477);
rt_array_get(vn_t27137, vn_t27138);
});
{ VN_OWN Val v_6481 = ({
VN_OWN Val vn_t27139 = ({
VN_OWN Val vn_t27140 = rt_retain(v_6479);
rt_retain(rt_rec_get(vn_t27140, 49));
});
VN_OWN Val vn_t27141 = ({
VN_OWN Val vn_t27142 = rt_retain(v_6473);
rt_retain(rt_rec_get(vn_t27142, 146));
});
rt_call_top(fn_410_tyArrowArgs, 2, (Val[]){vn_t27139, vn_t27141});
});
{ VN_OWN Val v_6482 = ({
VN_OWN Val vn_t27143 = rt_retain(g_ctor_0);
rt_map_new(vn_t27143);
});
{ VN_OWN Val v_6483 = ({
VN_OWN Val vn_t27144 = ({
VN_OWN Val vn_t27145 = rt_retain(v_6480);
rt_retain(rt_rec_get(vn_t27145, 60));
});
VN_OWN Val vn_t27146 = rt_retain(v_6481);
VN_OWN Val vn_t27147 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27148 = ({
VN_OWN Val vn_t27149 = ({
VN_OWN Val vn_t27150 = rt_retain(v_6480);
rt_retain(rt_rec_get(vn_t27150, 60));
});
rt_array_length(vn_t27149);
});
VN_OWN Val vn_t27151 = rt_retain(v_6482);
rt_call_top(fn_437_inferPatList, 5, (Val[]){vn_t27144, vn_t27146, vn_t27147, vn_t27148, vn_t27151});
});
{ VN_OWN Val v_6484 = ({
VN_OWN Val vn_t27152 = ({
VN_OWN Val vn_t27153 = rt_retain(v_6480);
rt_retain(rt_rec_get(vn_t27153, 143));
});
VN_OWN Val vn_t27154 = rt_retain(v_6482);
VN_OWN Val vn_t27155 = rt_retain(v_6475);
rt_call_top(fn_1077_specExpr, 3, (Val[]){vn_t27152, vn_t27154, vn_t27155});
});
{ VN_OWN Val v_6485 = ({
VN_OWN Val vn_t27156 = ({
VN_OWN Val vn_t27157 = rt_retain(v_6479);
rt_retain(rt_rec_get(vn_t27157, 49));
});
rt_call_top(fn_409_tyArrowResult, 1, (Val[]){vn_t27156});
});
{ VN_OWN Val v_6486 = ({
VN_OWN Val vn_t27158 = ({
VN_OWN Val vn_t27159 = rt_retain(v_6484);
rt_retain(rt_rec_get(vn_t27159, 49));
});
VN_OWN Val vn_t27160 = rt_retain(v_6485);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t27158, vn_t27160});
});
{ VN_OWN Val v_6487 = ({
VN_OWN Val vn_t27161 = ({
VN_OWN Val vn_t27162 = rt_retain(v_6484);
rt_retain(rt_rec_get(vn_t27162, 108));
});
VN_OWN Val vn_t27163 = rt_retain(v_6475);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t27161, vn_t27163});
});
{ VN_OWN Val v_6488 = ({
VN_OWN Val vn_t27164 = ({
VN_OWN Val vn_t27165 = rt_retain(v_6473);
rt_retain(rt_rec_get(vn_t27165, 144));
});
VN_OWN Val vn_t27166 = rt_retain(v_6477);
VN_OWN Val vn_t27167 = ({
VN_OWN Val vn_t27168 = ({
VN_OWN Val vn_t27169 = rt_retain(v_6480);
rt_retain(rt_rec_get(vn_t27169, 60));
});
VN_OWN Val vn_t27170 = rt_retain(v_6487);
rt_alloc_rec(2, (const uint32_t[]){60, 143}, (const Val[]){vn_t27168, vn_t27170});
});
(rt_array_set(vn_t27164, vn_t27166, vn_t27167), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6473);
Val vn_ta_1 = rt_retain(v_6474);
Val vn_ta_2 = rt_retain(v_6475);
Val vn_ta_3 = rt_retain(v_6476);
Val vn_ta_4 = ({
VN_OWN Val vn_t27171 = rt_retain(v_6477);
VN_OWN Val vn_t27172 = rt_int((int64_t)1LL);
rt_add(vn_t27171, vn_t27172);
});
Val vn_ta_5 = rt_retain(v_6478);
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
if (!vn_t27132) rt_match_fail();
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
Val fn_1113_rewriteValueInPlace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27173 = rt_retain(args[0]);
int vn_t27174 = 0;
if (!vn_t27174) {
VN_OWN Val v_6489 = rt_retain(vn_t27173);
vn_t27174 = 1;
{
{ VN_OWN Val v_6490 = ({
VN_OWN Val vn_t27175 = ({
VN_OWN Val vn_t27176 = rt_retain(v_6489);
rt_retain(rt_rec_get(vn_t27176, 100));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t27175});
});
{ VN_OWN Val v_6491 = ({
VN_OWN Val vn_t27177 = rt_retain(v_6490);
VN_OWN Val vn_t27178 = rt_int((int64_t)0LL);
rt_call_top(fn_330_tyInstantiateScheme, 2, (Val[]){vn_t27177, vn_t27178});
});
{ VN_OWN Val v_6492 = ({
VN_OWN Val vn_t27179 = rt_retain(g_ctor_0);
rt_array_new(vn_t27179);
});
{ VN_OWN Val v_6493 = ({
VN_OWN Val vn_t27180 = ({
VN_OWN Val vn_t27181 = ({
VN_OWN Val vn_t27182 = rt_retain(v_6489);
rt_retain(rt_rec_get(vn_t27182, 139));
});
VN_OWN Val vn_t27183 = rt_int((int64_t)0LL);
rt_array_get(vn_t27181, vn_t27183);
});
VN_OWN Val vn_t27184 = ({
VN_OWN Val vn_t27185 = rt_retain(g_ctor_0);
rt_map_new(vn_t27185);
});
VN_OWN Val vn_t27186 = rt_retain(v_6492);
rt_call_top(fn_1077_specExpr, 3, (Val[]){vn_t27180, vn_t27184, vn_t27186});
});
{ VN_OWN Val v_6494 = ({
VN_OWN Val vn_t27187 = ({
VN_OWN Val vn_t27188 = rt_retain(v_6493);
rt_retain(rt_rec_get(vn_t27188, 108));
});
VN_OWN Val vn_t27189 = rt_retain(v_6492);
rt_call_top(fn_1088_finalizeExpr, 2, (Val[]){vn_t27187, vn_t27189});
});
vn_result = ({
VN_OWN Val vn_t27190 = ({
VN_OWN Val vn_t27191 = rt_retain(v_6489);
rt_retain(rt_rec_get(vn_t27191, 139));
});
VN_OWN Val vn_t27192 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27193 = rt_retain(v_6494);
(rt_array_set(vn_t27190, vn_t27192, vn_t27193), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t27174) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1114_schemeHasArityArrows(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27194 = rt_retain(args[0]);
VN_OWN Val vn_t27195 = rt_retain(args[1]);
int vn_t27196 = 0;
if (!vn_t27196) {
VN_OWN Val v_6495 = rt_retain(vn_t27194);
VN_OWN Val v_6496 = rt_retain(vn_t27195);
vn_t27196 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27197 = rt_retain(v_6496);
VN_OWN Val vn_t27198 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27197, vn_t27198)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6497 = ({
VN_OWN Val vn_t27199 = rt_retain(v_6495);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t27199});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27200 = ({
VN_OWN Val vn_t27202 = rt_retain(v_6497);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t27202});
});
VN_OWN Val vn_t27201 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_ne(vn_t27200, vn_t27201)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t27203 = ({
VN_OWN Val vn_t27204 = rt_retain(v_6497);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t27204});
});
VN_OWN Val vn_t27205 = rt_int((int64_t)2LL);
rt_array_get(vn_t27203, vn_t27205);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t27206 = rt_retain(v_6496);
VN_OWN Val vn_t27207 = rt_int((int64_t)1LL);
rt_sub(vn_t27206, vn_t27207);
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
if (!vn_t27196) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1115_monoRewriteFns(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27208 = rt_retain(args[0]);
VN_OWN Val vn_t27209 = rt_retain(args[1]);
int vn_t27210 = 0;
if (!vn_t27210) {
VN_OWN Val v_6498 = rt_retain(vn_t27208);
VN_OWN Val v_6499 = rt_retain(vn_t27209);
vn_t27210 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27211 = rt_retain(v_6498);
VN_OWN Val vn_t27212 = rt_retain(v_6499);
rt_retain(vn_bool(rt_ge(vn_t27211, vn_t27212)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6500 = ({
VN_OWN Val vn_t27213 = get_5_gFuncs();
VN_OWN Val vn_t27214 = rt_retain(v_6498);
rt_array_get(vn_t27213, vn_t27214);
});
{ VN_OWN Val v_6501 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27215 = ({
VN_OWN Val vn_t27217 = rt_retain(v_6500);
rt_call_top(fn_1042_fiHasConstraints, 1, (Val[]){vn_t27217});
});
VN_OWN Val vn_t27216 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27215, vn_t27216)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27218 = ({
VN_OWN Val vn_t27220 = ({
VN_OWN Val vn_t27221 = rt_retain(v_6500);
rt_retain(rt_rec_get(vn_t27221, 98));
});
rt_call_top(fn_345_schemeBoxHas, 1, (Val[]){vn_t27220});
});
VN_OWN Val vn_t27219 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27218, vn_t27219)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27222 = ({
VN_OWN Val vn_t27224 = ({
VN_OWN Val vn_t27227 = ({
VN_OWN Val vn_t27225 = ({
VN_OWN Val vn_t27226 = rt_retain(v_6500);
rt_retain(rt_rec_get(vn_t27226, 98));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t27225});
});
rt_retain(rt_rec_get(vn_t27227, 47));
});
VN_OWN Val vn_t27228 = ({
VN_OWN Val vn_t27229 = rt_retain(v_6500);
rt_retain(rt_rec_get(vn_t27229, 146));
});
rt_call_top(fn_1114_schemeHasArityArrows, 2, (Val[]){vn_t27224, vn_t27228});
});
VN_OWN Val vn_t27223 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27222, vn_t27223)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27230 = ({
VN_OWN Val vn_t27232 = rt_retain(v_6500);
rt_call_top(fn_1109_funcHasConstrainedCall, 1, (Val[]){vn_t27232});
});
VN_OWN Val vn_t27231 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27230, vn_t27231)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27233 = rt_retain(v_6500);
rt_call_top(fn_1111_rewriteFunctionInPlace, 1, (Val[]){vn_t27233});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t27234 = rt_retain(v_6498);
VN_OWN Val vn_t27235 = rt_int((int64_t)1LL);
rt_add(vn_t27234, vn_t27235);
});
Val vn_ta_1 = rt_retain(v_6499);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t27210) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1116_monoRewriteVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27236 = rt_retain(args[0]);
VN_OWN Val vn_t27237 = rt_retain(args[1]);
int vn_t27238 = 0;
if (!vn_t27238) {
VN_OWN Val v_6502 = rt_retain(vn_t27236);
VN_OWN Val v_6503 = rt_retain(vn_t27237);
vn_t27238 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27239 = rt_retain(v_6502);
VN_OWN Val vn_t27240 = rt_retain(v_6503);
rt_retain(vn_bool(rt_ge(vn_t27239, vn_t27240)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6504 = ({
VN_OWN Val vn_t27241 = get_6_gVals();
VN_OWN Val vn_t27242 = rt_retain(v_6502);
rt_array_get(vn_t27241, vn_t27242);
});
{ VN_OWN Val v_6505 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27243 = ({
VN_OWN Val vn_t27245 = rt_retain(v_6504);
rt_call_top(fn_1043_viHasConstraints, 1, (Val[]){vn_t27245});
});
VN_OWN Val vn_t27244 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27243, vn_t27244)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27246 = ({
VN_OWN Val vn_t27248 = ({
VN_OWN Val vn_t27249 = rt_retain(v_6504);
rt_retain(rt_rec_get(vn_t27249, 100));
});
rt_call_top(fn_345_schemeBoxHas, 1, (Val[]){vn_t27248});
});
VN_OWN Val vn_t27247 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27246, vn_t27247)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27250 = ({
VN_OWN Val vn_t27252 = ({
VN_OWN Val vn_t27253 = ({
VN_OWN Val vn_t27254 = rt_retain(v_6504);
rt_retain(rt_rec_get(vn_t27254, 139));
});
VN_OWN Val vn_t27255 = rt_int((int64_t)0LL);
rt_array_get(vn_t27253, vn_t27255);
});
rt_call_top(fn_1103_exprHasConstrainedCall, 1, (Val[]){vn_t27252});
});
VN_OWN Val vn_t27251 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27250, vn_t27251)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27256 = rt_retain(v_6504);
rt_call_top(fn_1113_rewriteValueInPlace, 1, (Val[]){vn_t27256});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t27257 = rt_retain(v_6502);
VN_OWN Val vn_t27258 = rt_int((int64_t)1LL);
rt_add(vn_t27257, vn_t27258);
});
Val vn_ta_1 = rt_retain(v_6503);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t27238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1117_monomorphizeProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27259 = rt_retain(args[0]);
int vn_t27260 = 0;
if (!vn_t27260) {
if (rt_is_adt(vn_t27259) && rt_adt_tag(vn_t27259) == 0) {
vn_t27260 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27261 = ({
VN_OWN Val vn_t27263 = get_43_gSpecDoneBox();
VN_OWN Val vn_t27264 = rt_int((int64_t)0LL);
rt_array_get(vn_t27263, vn_t27264);
});
VN_OWN Val vn_t27262 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27261, vn_t27262)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6506 = ({
VN_OWN Val vn_t27265 = get_43_gSpecDoneBox();
VN_OWN Val vn_t27266 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27267 = rt_int((int64_t)1LL);
(rt_array_set(vn_t27265, vn_t27266, vn_t27267), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6507 = ({
VN_OWN Val vn_t27268 = get_5_gFuncs();
rt_array_length(vn_t27268);
});
{ VN_OWN Val v_6508 = ({
VN_OWN Val vn_t27269 = get_6_gVals();
rt_array_length(vn_t27269);
});
{ VN_OWN Val v_6509 = ({
VN_OWN Val vn_t27270 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27271 = rt_retain(v_6507);
rt_call_top(fn_1115_monoRewriteFns, 2, (Val[]){vn_t27270, vn_t27271});
});
{
VN_OWN Val vn_t27272 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27273 = rt_retain(v_6508);
vn_result = rt_tail_make(fn_1116_monoRewriteVals, 2, (Val[]){vn_t27272, vn_t27273});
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
if (!vn_t27260) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1118_generateProgramC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27274 = rt_retain(args[0]);
int vn_t27275 = 0;
if (!vn_t27275) {
if (rt_is_adt(vn_t27274) && rt_adt_tag(vn_t27274) == 0) {
vn_t27275 = 1;
{
{ VN_OWN Val v_6510 = ({
VN_OWN Val vn_t27276 = rt_retain(g_ctor_0);
rt_call_top(fn_1117_monomorphizeProgram, 1, (Val[]){vn_t27276});
});
{ VN_OWN Val v_6511 = ({
VN_OWN Val vn_t27277 = rt_retain(g_ctor_0);
rt_call_top(fn_978_computeReachability, 1, (Val[]){vn_t27277});
});
{ VN_OWN Val v_6512 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27278 = ({
VN_OWN Val vn_t27280 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t27280});
});
VN_OWN Val vn_t27279 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27278, vn_t27279)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27281 = rt_retain(g_ctor_0);
rt_call_top(fn_983_prepareSplitGroups, 1, (Val[]){vn_t27281});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6513 = ({
VN_OWN Val vn_t27282 = rt_retain(g_ctor_0);
rt_call_top(fn_1029_collectLambdas, 1, (Val[]){vn_t27282});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27283 = ({
VN_OWN Val vn_t27285 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t27285});
});
VN_OWN Val vn_t27284 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27283, vn_t27284)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27286 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1124_generateSplitC, 1, (Val[]){vn_t27286});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t27287 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1119_generateSingleC, 1, (Val[]){vn_t27287});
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
if (!vn_t27275) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1119_generateSingleC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27288 = rt_retain(args[0]);
int vn_t27289 = 0;
if (!vn_t27289) {
if (rt_is_adt(vn_t27288) && rt_adt_tag(vn_t27288) == 0) {
vn_t27289 = 1;
{
{ VN_OWN Val v_6514 = ({
VN_OWN Val vn_t27290 = rt_retain(g_ctor_0);
rt_array_new(vn_t27290);
});
{ VN_OWN Val v_6515 = ({
VN_OWN Val vn_t27291 = rt_retain(v_6514);
VN_OWN Val vn_t27292 = rt_str_new("#include \"vn_rt.h\"\n#include <stdint.h>\n#include <stddef.h>\n\n", 60);
(rt_array_push(vn_t27291, vn_t27292), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6516 = ({
VN_OWN Val vn_t27293 = rt_retain(v_6514);
rt_call_top(fn_1125_emitCtorGlobals, 1, (Val[]){vn_t27293});
});
{ VN_OWN Val v_6517 = ({
VN_OWN Val vn_t27294 = rt_retain(v_6514);
VN_OWN Val vn_t27295 = ({
VN_OWN Val vn_t27296 = ({
VN_OWN Val vn_t27298 = ({
VN_OWN Val vn_t27300 = ({
VN_OWN Val vn_t27302 = rt_str_new("static Val vn_bool(int b) {\n  return b ? g_ctor_", 48);
VN_OWN Val vn_t27303 = ({
VN_OWN Val vn_t27304 = ({
VN_OWN Val vn_t27305 = rt_retain(g_ctor_0);
rt_call_top(fn_929_metaTrueId, 1, (Val[]){vn_t27305});
});
rt_str_from_int(vn_t27304);
});
rt_str_concat(vn_t27302, vn_t27303);
});
VN_OWN Val vn_t27301 = rt_str_new(" : g_ctor_", 10);
rt_str_concat(vn_t27300, vn_t27301);
});
VN_OWN Val vn_t27299 = ({
VN_OWN Val vn_t27306 = ({
VN_OWN Val vn_t27307 = rt_retain(g_ctor_0);
rt_call_top(fn_930_metaFalseId, 1, (Val[]){vn_t27307});
});
rt_str_from_int(vn_t27306);
});
rt_str_concat(vn_t27298, vn_t27299);
});
VN_OWN Val vn_t27297 = rt_str_new(";\n}\n\n", 5);
rt_str_concat(vn_t27296, vn_t27297);
});
(rt_array_push(vn_t27294, vn_t27295), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6518 = ({
VN_OWN Val vn_t27308 = rt_retain(v_6514);
rt_call_top(fn_1131_emitPrototypes, 1, (Val[]){vn_t27308});
});
{ VN_OWN Val v_6519 = ({
VN_OWN Val vn_t27309 = rt_retain(v_6514);
VN_OWN Val vn_t27310 = rt_str_new("\n", 1);
(rt_array_push(vn_t27309, vn_t27310), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6520 = ({
VN_OWN Val vn_t27311 = rt_retain(v_6514);
rt_call_top(fn_1136_emitCtorFns, 1, (Val[]){vn_t27311});
});
{ VN_OWN Val v_6521 = ({
VN_OWN Val vn_t27312 = rt_retain(v_6514);
rt_call_top(fn_1138_emitFuncs, 1, (Val[]){vn_t27312});
});
{ VN_OWN Val v_6522 = ({
VN_OWN Val vn_t27313 = rt_retain(v_6514);
rt_call_top(fn_1156_emitVals, 1, (Val[]){vn_t27313});
});
{ VN_OWN Val v_6523 = ({
VN_OWN Val vn_t27314 = rt_retain(v_6514);
rt_call_top(fn_1158_emitLambdas, 1, (Val[]){vn_t27314});
});
{ VN_OWN Val v_6524 = ({
VN_OWN Val vn_t27315 = rt_retain(v_6514);
rt_call_top(fn_1162_emitInit, 1, (Val[]){vn_t27315});
});
{ VN_OWN Val v_6525 = ({
VN_OWN Val vn_t27316 = rt_retain(v_6514);
rt_call_top(fn_1165_emitCMain, 1, (Val[]){vn_t27316});
});
{
VN_OWN Val vn_t27317 = rt_retain(v_6514);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t27317});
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
if (!vn_t27289) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1120_defStorage(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27318 = rt_retain(args[0]);
int vn_t27319 = 0;
if (!vn_t27319) {
if (rt_is_adt(vn_t27318) && rt_adt_tag(vn_t27318) == 0) {
vn_t27319 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27320 = ({
VN_OWN Val vn_t27322 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t27322});
});
VN_OWN Val vn_t27321 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27320, vn_t27321)));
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
if (!vn_t27319) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1121_emitTarget(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27323 = rt_retain(args[0]);
VN_OWN Val vn_t27324 = rt_retain(args[1]);
int vn_t27325 = 0;
if (!vn_t27325) {
VN_OWN Val v_6526 = rt_retain(vn_t27323);
VN_OWN Val v_6527 = rt_retain(vn_t27324);
vn_t27325 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27326 = ({
VN_OWN Val vn_t27328 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t27328});
});
VN_OWN Val vn_t27327 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27326, vn_t27327)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t27329 = ({
VN_OWN Val vn_t27330 = rt_retain(g_ctor_0);
rt_call_top(fn_942_splitUnitBufs, 1, (Val[]){vn_t27330});
});
VN_OWN Val vn_t27331 = ({
VN_OWN Val vn_t27332 = rt_retain(v_6527);
VN_OWN Val vn_t27333 = ({
VN_OWN Val vn_t27334 = ({
VN_OWN Val vn_t27335 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t27335});
});
rt_call_top(fn_946_splitMax1, 1, (Val[]){vn_t27334});
});
rt_call_top(fn_947_splitClampGroup, 2, (Val[]){vn_t27332, vn_t27333});
});
rt_array_get(vn_t27329, vn_t27331);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6526);
goto vn_loop_done;

}
}

}

}
if (!vn_t27325) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1122_fillGroupBuffers(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27336 = rt_retain(args[0]);
VN_OWN Val vn_t27337 = rt_retain(args[1]);
VN_OWN Val vn_t27338 = rt_retain(args[2]);
int vn_t27339 = 0;
if (!vn_t27339) {
VN_OWN Val v_6528 = rt_retain(vn_t27336);
VN_OWN Val v_6529 = rt_retain(vn_t27337);
VN_OWN Val v_6530 = rt_retain(vn_t27338);
vn_t27339 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27340 = rt_retain(v_6529);
VN_OWN Val vn_t27341 = rt_retain(v_6530);
rt_retain(vn_bool(rt_ge(vn_t27340, vn_t27341)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6531 = ({
VN_OWN Val vn_t27342 = rt_retain(g_ctor_0);
rt_array_new(vn_t27342);
});
{ VN_OWN Val v_6532 = ({
VN_OWN Val vn_t27343 = rt_retain(v_6531);
VN_OWN Val vn_t27344 = rt_str_new("#include \"vn_split.h\"\n\n", 23);
(rt_array_push(vn_t27343, vn_t27344), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6533 = ({
VN_OWN Val vn_t27345 = rt_retain(v_6528);
VN_OWN Val vn_t27346 = rt_retain(v_6531);
(rt_array_push(vn_t27345, vn_t27346), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6528);
Val vn_ta_1 = ({
VN_OWN Val vn_t27347 = rt_retain(v_6529);
VN_OWN Val vn_t27348 = rt_int((int64_t)1LL);
rt_add(vn_t27347, vn_t27348);
});
Val vn_ta_2 = rt_retain(v_6530);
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
if (!vn_t27339) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1123_copyUnitTexts(Val *env, Val *args) {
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
VN_OWN Val vn_t27349 = rt_retain(args[0]);
VN_OWN Val vn_t27350 = rt_retain(args[1]);
VN_OWN Val vn_t27351 = rt_retain(args[2]);
VN_OWN Val vn_t27352 = rt_retain(args[3]);
int vn_t27353 = 0;
if (!vn_t27353) {
VN_OWN Val v_6534 = rt_retain(vn_t27349);
VN_OWN Val v_6535 = rt_retain(vn_t27350);
VN_OWN Val v_6536 = rt_retain(vn_t27351);
VN_OWN Val v_6537 = rt_retain(vn_t27352);
vn_t27353 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27354 = rt_retain(v_6535);
VN_OWN Val vn_t27355 = rt_retain(v_6536);
rt_retain(vn_bool(rt_ge(vn_t27354, vn_t27355)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6538 = ({
VN_OWN Val vn_t27356 = rt_retain(v_6537);
VN_OWN Val vn_t27357 = ({
VN_OWN Val vn_t27358 = ({
VN_OWN Val vn_t27359 = rt_retain(v_6534);
VN_OWN Val vn_t27360 = rt_retain(v_6535);
rt_array_get(vn_t27359, vn_t27360);
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t27358});
});
(rt_array_push(vn_t27356, vn_t27357), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6534);
Val vn_ta_1 = ({
VN_OWN Val vn_t27361 = rt_retain(v_6535);
VN_OWN Val vn_t27362 = rt_int((int64_t)1LL);
rt_add(vn_t27361, vn_t27362);
});
Val vn_ta_2 = rt_retain(v_6536);
Val vn_ta_3 = rt_retain(v_6537);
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
if (!vn_t27353) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1124_generateSplitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27363 = rt_retain(args[0]);
int vn_t27364 = 0;
if (!vn_t27364) {
if (rt_is_adt(vn_t27363) && rt_adt_tag(vn_t27363) == 0) {
vn_t27364 = 1;
{
{ VN_OWN Val v_6539 = ({
VN_OWN Val vn_t27365 = ({
VN_OWN Val vn_t27366 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t27366});
});
rt_call_top(fn_946_splitMax1, 1, (Val[]){vn_t27365});
});
{ VN_OWN Val v_6540 = ({
VN_OWN Val vn_t27367 = rt_retain(g_ctor_0);
rt_array_new(vn_t27367);
});
{ VN_OWN Val v_6541 = ({
VN_OWN Val vn_t27368 = rt_retain(g_ctor_0);
rt_array_new(vn_t27368);
});
{ VN_OWN Val v_6542 = ({
VN_OWN Val vn_t27369 = rt_retain(v_6540);
VN_OWN Val vn_t27370 = rt_retain(v_6541);
rt_call_top(fn_943_setSplitBuffers, 2, (Val[]){vn_t27369, vn_t27370});
});
{ VN_OWN Val v_6543 = ({
VN_OWN Val vn_t27371 = rt_retain(v_6541);
VN_OWN Val vn_t27372 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27373 = rt_retain(v_6539);
rt_call_top(fn_1122_fillGroupBuffers, 3, (Val[]){vn_t27371, vn_t27372, vn_t27373});
});
{ VN_OWN Val v_6544 = ({
VN_OWN Val vn_t27374 = rt_retain(v_6540);
VN_OWN Val vn_t27375 = rt_str_new("#ifndef VN_SPLIT_H\n#define VN_SPLIT_H\n#include \"vn_rt.h\"\n#include <stdint.h>\n#include <stddef.h>\n\n", 98);
(rt_array_push(vn_t27374, vn_t27375), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6545 = ({
VN_OWN Val vn_t27376 = rt_retain(v_6540);
rt_call_top(fn_1127_emitCtorExterns, 1, (Val[]){vn_t27376});
});
{ VN_OWN Val v_6546 = ({
VN_OWN Val vn_t27377 = rt_retain(v_6540);
VN_OWN Val vn_t27378 = ({
VN_OWN Val vn_t27379 = ({
VN_OWN Val vn_t27381 = ({
VN_OWN Val vn_t27383 = ({
VN_OWN Val vn_t27385 = rt_str_new("static inline Val vn_bool(int b) {\n  return b ? g_ctor_", 55);
VN_OWN Val vn_t27386 = ({
VN_OWN Val vn_t27387 = ({
VN_OWN Val vn_t27388 = rt_retain(g_ctor_0);
rt_call_top(fn_929_metaTrueId, 1, (Val[]){vn_t27388});
});
rt_str_from_int(vn_t27387);
});
rt_str_concat(vn_t27385, vn_t27386);
});
VN_OWN Val vn_t27384 = rt_str_new(" : g_ctor_", 10);
rt_str_concat(vn_t27383, vn_t27384);
});
VN_OWN Val vn_t27382 = ({
VN_OWN Val vn_t27389 = ({
VN_OWN Val vn_t27390 = rt_retain(g_ctor_0);
rt_call_top(fn_930_metaFalseId, 1, (Val[]){vn_t27390});
});
rt_str_from_int(vn_t27389);
});
rt_str_concat(vn_t27381, vn_t27382);
});
VN_OWN Val vn_t27380 = rt_str_new(";\n}\n\n", 5);
rt_str_concat(vn_t27379, vn_t27380);
});
(rt_array_push(vn_t27377, vn_t27378), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6547 = ({
VN_OWN Val vn_t27391 = rt_retain(v_6540);
rt_call_top(fn_1131_emitPrototypes, 1, (Val[]){vn_t27391});
});
{ VN_OWN Val v_6548 = ({
VN_OWN Val vn_t27392 = rt_retain(v_6540);
VN_OWN Val vn_t27393 = rt_str_new("\n#endif\n", 8);
(rt_array_push(vn_t27392, vn_t27393), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6549 = ({
VN_OWN Val vn_t27394 = ({
VN_OWN Val vn_t27395 = rt_retain(v_6541);
VN_OWN Val vn_t27396 = rt_int((int64_t)0LL);
rt_array_get(vn_t27395, vn_t27396);
});
rt_call_top(fn_1129_emitCtorDefs, 1, (Val[]){vn_t27394});
});
{ VN_OWN Val v_6550 = ({
VN_OWN Val vn_t27397 = rt_retain(g_ctor_0);
rt_array_new(vn_t27397);
});
{ VN_OWN Val v_6551 = ({
VN_OWN Val vn_t27398 = rt_retain(v_6550);
rt_call_top(fn_1136_emitCtorFns, 1, (Val[]){vn_t27398});
});
{ VN_OWN Val v_6552 = ({
VN_OWN Val vn_t27399 = rt_retain(v_6550);
rt_call_top(fn_1138_emitFuncs, 1, (Val[]){vn_t27399});
});
{ VN_OWN Val v_6553 = ({
VN_OWN Val vn_t27400 = rt_retain(v_6550);
rt_call_top(fn_1156_emitVals, 1, (Val[]){vn_t27400});
});
{ VN_OWN Val v_6554 = ({
VN_OWN Val vn_t27401 = rt_retain(v_6550);
rt_call_top(fn_1158_emitLambdas, 1, (Val[]){vn_t27401});
});
{ VN_OWN Val v_6555 = ({
VN_OWN Val vn_t27402 = ({
VN_OWN Val vn_t27403 = rt_retain(v_6541);
VN_OWN Val vn_t27404 = rt_int((int64_t)0LL);
rt_array_get(vn_t27403, vn_t27404);
});
rt_call_top(fn_1162_emitInit, 1, (Val[]){vn_t27402});
});
{ VN_OWN Val v_6556 = ({
VN_OWN Val vn_t27405 = ({
VN_OWN Val vn_t27406 = rt_retain(v_6541);
VN_OWN Val vn_t27407 = rt_int((int64_t)0LL);
rt_array_get(vn_t27406, vn_t27407);
});
rt_call_top(fn_1165_emitCMain, 1, (Val[]){vn_t27405});
});
{ VN_OWN Val v_6557 = ({
VN_OWN Val vn_t27408 = rt_retain(g_ctor_0);
rt_array_new(vn_t27408);
});
{ VN_OWN Val v_6558 = ({
VN_OWN Val vn_t27409 = rt_retain(v_6541);
VN_OWN Val vn_t27410 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27411 = rt_retain(v_6539);
VN_OWN Val vn_t27412 = rt_retain(v_6557);
rt_call_top(fn_1123_copyUnitTexts, 4, (Val[]){vn_t27409, vn_t27410, vn_t27411, vn_t27412});
});
vn_result = ({
VN_OWN Val vn_t27413 = ({
VN_OWN Val vn_t27414 = rt_retain(v_6540);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t27414});
});
VN_OWN Val vn_t27415 = rt_retain(v_6557);
rt_alloc_rec(2, (const uint32_t[]){257, 258}, (const Val[]){vn_t27413, vn_t27415});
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
if (!vn_t27364) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1125_emitCtorGlobals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27416 = rt_retain(args[0]);
int vn_t27417 = 0;
if (!vn_t27417) {
VN_OWN Val v_6559 = rt_retain(vn_t27416);
vn_t27417 = 1;
{
{ VN_OWN Val v_6560 = ({
VN_OWN Val vn_t27418 = rt_retain(v_6559);
VN_OWN Val vn_t27419 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27420 = ({
VN_OWN Val vn_t27421 = get_3_gCtors();
rt_array_length(vn_t27421);
});
rt_call_top(fn_1126_emitCtorGlobalsGo, 3, (Val[]){vn_t27418, vn_t27419, vn_t27420});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27417) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1126_emitCtorGlobalsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27422 = rt_retain(args[0]);
VN_OWN Val vn_t27423 = rt_retain(args[1]);
VN_OWN Val vn_t27424 = rt_retain(args[2]);
int vn_t27425 = 0;
if (!vn_t27425) {
VN_OWN Val v_6561 = rt_retain(vn_t27422);
VN_OWN Val v_6562 = rt_retain(vn_t27423);
VN_OWN Val v_6563 = rt_retain(vn_t27424);
vn_t27425 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27426 = rt_retain(v_6562);
VN_OWN Val vn_t27427 = rt_retain(v_6563);
rt_retain(vn_bool(rt_ge(vn_t27426, vn_t27427)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6564 = ({
VN_OWN Val vn_t27428 = get_3_gCtors();
VN_OWN Val vn_t27429 = rt_retain(v_6562);
rt_array_get(vn_t27428, vn_t27429);
});
{ VN_OWN Val v_6565 = ({
VN_OWN Val vn_t27430 = rt_retain(v_6561);
VN_OWN Val vn_t27431 = ({
VN_OWN Val vn_t27432 = ({
VN_OWN Val vn_t27434 = rt_str_new("static Val g_ctor_", 18);
VN_OWN Val vn_t27435 = ({
VN_OWN Val vn_t27436 = ({
VN_OWN Val vn_t27437 = rt_retain(v_6564);
rt_retain(rt_rec_get(vn_t27437, 31));
});
rt_str_from_int(vn_t27436);
});
rt_str_concat(vn_t27434, vn_t27435);
});
VN_OWN Val vn_t27433 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27432, vn_t27433);
});
(rt_array_push(vn_t27430, vn_t27431), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6561);
Val vn_ta_1 = ({
VN_OWN Val vn_t27438 = rt_retain(v_6562);
VN_OWN Val vn_t27439 = rt_int((int64_t)1LL);
rt_add(vn_t27438, vn_t27439);
});
Val vn_ta_2 = rt_retain(v_6563);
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
if (!vn_t27425) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1127_emitCtorExterns(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27440 = rt_retain(args[0]);
int vn_t27441 = 0;
if (!vn_t27441) {
VN_OWN Val v_6566 = rt_retain(vn_t27440);
vn_t27441 = 1;
{
{ VN_OWN Val v_6567 = ({
VN_OWN Val vn_t27442 = rt_retain(v_6566);
VN_OWN Val vn_t27443 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27444 = ({
VN_OWN Val vn_t27445 = get_3_gCtors();
rt_array_length(vn_t27445);
});
rt_call_top(fn_1128_emitCtorExternsGo, 3, (Val[]){vn_t27442, vn_t27443, vn_t27444});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27441) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1128_emitCtorExternsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27446 = rt_retain(args[0]);
VN_OWN Val vn_t27447 = rt_retain(args[1]);
VN_OWN Val vn_t27448 = rt_retain(args[2]);
int vn_t27449 = 0;
if (!vn_t27449) {
VN_OWN Val v_6568 = rt_retain(vn_t27446);
VN_OWN Val v_6569 = rt_retain(vn_t27447);
VN_OWN Val v_6570 = rt_retain(vn_t27448);
vn_t27449 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27450 = rt_retain(v_6569);
VN_OWN Val vn_t27451 = rt_retain(v_6570);
rt_retain(vn_bool(rt_ge(vn_t27450, vn_t27451)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6571 = ({
VN_OWN Val vn_t27452 = get_3_gCtors();
VN_OWN Val vn_t27453 = rt_retain(v_6569);
rt_array_get(vn_t27452, vn_t27453);
});
{ VN_OWN Val v_6572 = ({
VN_OWN Val vn_t27454 = rt_retain(v_6568);
VN_OWN Val vn_t27455 = ({
VN_OWN Val vn_t27456 = ({
VN_OWN Val vn_t27458 = rt_str_new("extern Val g_ctor_", 18);
VN_OWN Val vn_t27459 = ({
VN_OWN Val vn_t27460 = ({
VN_OWN Val vn_t27461 = rt_retain(v_6571);
rt_retain(rt_rec_get(vn_t27461, 31));
});
rt_str_from_int(vn_t27460);
});
rt_str_concat(vn_t27458, vn_t27459);
});
VN_OWN Val vn_t27457 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27456, vn_t27457);
});
(rt_array_push(vn_t27454, vn_t27455), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6568);
Val vn_ta_1 = ({
VN_OWN Val vn_t27462 = rt_retain(v_6569);
VN_OWN Val vn_t27463 = rt_int((int64_t)1LL);
rt_add(vn_t27462, vn_t27463);
});
Val vn_ta_2 = rt_retain(v_6570);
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
if (!vn_t27449) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1129_emitCtorDefs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27464 = rt_retain(args[0]);
int vn_t27465 = 0;
if (!vn_t27465) {
VN_OWN Val v_6573 = rt_retain(vn_t27464);
vn_t27465 = 1;
{
{ VN_OWN Val v_6574 = ({
VN_OWN Val vn_t27466 = rt_retain(v_6573);
VN_OWN Val vn_t27467 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27468 = ({
VN_OWN Val vn_t27469 = get_3_gCtors();
rt_array_length(vn_t27469);
});
rt_call_top(fn_1130_emitCtorDefsGo, 3, (Val[]){vn_t27466, vn_t27467, vn_t27468});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27465) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1130_emitCtorDefsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27470 = rt_retain(args[0]);
VN_OWN Val vn_t27471 = rt_retain(args[1]);
VN_OWN Val vn_t27472 = rt_retain(args[2]);
int vn_t27473 = 0;
if (!vn_t27473) {
VN_OWN Val v_6575 = rt_retain(vn_t27470);
VN_OWN Val v_6576 = rt_retain(vn_t27471);
VN_OWN Val v_6577 = rt_retain(vn_t27472);
vn_t27473 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27474 = rt_retain(v_6576);
VN_OWN Val vn_t27475 = rt_retain(v_6577);
rt_retain(vn_bool(rt_ge(vn_t27474, vn_t27475)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6578 = ({
VN_OWN Val vn_t27476 = get_3_gCtors();
VN_OWN Val vn_t27477 = rt_retain(v_6576);
rt_array_get(vn_t27476, vn_t27477);
});
{ VN_OWN Val v_6579 = ({
VN_OWN Val vn_t27478 = rt_retain(v_6575);
VN_OWN Val vn_t27479 = ({
VN_OWN Val vn_t27480 = ({
VN_OWN Val vn_t27482 = rt_str_new("Val g_ctor_", 11);
VN_OWN Val vn_t27483 = ({
VN_OWN Val vn_t27484 = ({
VN_OWN Val vn_t27485 = rt_retain(v_6578);
rt_retain(rt_rec_get(vn_t27485, 31));
});
rt_str_from_int(vn_t27484);
});
rt_str_concat(vn_t27482, vn_t27483);
});
VN_OWN Val vn_t27481 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27480, vn_t27481);
});
(rt_array_push(vn_t27478, vn_t27479), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6575);
Val vn_ta_1 = ({
VN_OWN Val vn_t27486 = rt_retain(v_6576);
VN_OWN Val vn_t27487 = rt_int((int64_t)1LL);
rt_add(vn_t27486, vn_t27487);
});
Val vn_ta_2 = rt_retain(v_6577);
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
if (!vn_t27473) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1131_emitPrototypes(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27488 = rt_retain(args[0]);
int vn_t27489 = 0;
if (!vn_t27489) {
VN_OWN Val v_6580 = rt_retain(vn_t27488);
vn_t27489 = 1;
{
{ VN_OWN Val v_6581 = ({
VN_OWN Val vn_t27490 = rt_retain(v_6580);
VN_OWN Val vn_t27491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27492 = ({
VN_OWN Val vn_t27493 = get_5_gFuncs();
rt_array_length(vn_t27493);
});
rt_call_top(fn_1132_emitFuncProtos, 3, (Val[]){vn_t27490, vn_t27491, vn_t27492});
});
{ VN_OWN Val v_6582 = ({
VN_OWN Val vn_t27494 = rt_retain(v_6580);
VN_OWN Val vn_t27495 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27496 = ({
VN_OWN Val vn_t27497 = get_6_gVals();
rt_array_length(vn_t27497);
});
rt_call_top(fn_1133_emitValProtos, 3, (Val[]){vn_t27494, vn_t27495, vn_t27496});
});
{ VN_OWN Val v_6583 = ({
VN_OWN Val vn_t27498 = rt_retain(v_6580);
VN_OWN Val vn_t27499 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27500 = ({
VN_OWN Val vn_t27501 = get_3_gCtors();
rt_array_length(vn_t27501);
});
rt_call_top(fn_1134_emitCtorProtos, 3, (Val[]){vn_t27498, vn_t27499, vn_t27500});
});
{
VN_OWN Val vn_t27502 = rt_retain(v_6580);
VN_OWN Val vn_t27503 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27504 = ({
VN_OWN Val vn_t27505 = rt_retain(g_ctor_0);
rt_call_top(fn_150_lamCount, 1, (Val[]){vn_t27505});
});
vn_result = rt_tail_make(fn_1135_emitLamProtos, 3, (Val[]){vn_t27502, vn_t27503, vn_t27504});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t27489) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1132_emitFuncProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27506 = rt_retain(args[0]);
VN_OWN Val vn_t27507 = rt_retain(args[1]);
VN_OWN Val vn_t27508 = rt_retain(args[2]);
int vn_t27509 = 0;
if (!vn_t27509) {
VN_OWN Val v_6584 = rt_retain(vn_t27506);
VN_OWN Val v_6585 = rt_retain(vn_t27507);
VN_OWN Val v_6586 = rt_retain(vn_t27508);
vn_t27509 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27510 = rt_retain(v_6585);
VN_OWN Val vn_t27511 = rt_retain(v_6586);
rt_retain(vn_bool(rt_ge(vn_t27510, vn_t27511)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6587 = ({
VN_OWN Val vn_t27512 = get_5_gFuncs();
VN_OWN Val vn_t27513 = rt_retain(v_6585);
rt_array_get(vn_t27512, vn_t27513);
});
{ VN_OWN Val v_6588 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27514 = ({
VN_OWN Val vn_t27516 = ({
VN_OWN Val vn_t27517 = rt_retain(v_6587);
rt_retain(rt_rec_get(vn_t27517, 142));
});
rt_call_top(fn_958_isReachFn, 1, (Val[]){vn_t27516});
});
VN_OWN Val vn_t27515 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27514, vn_t27515)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27518 = rt_retain(v_6584);
VN_OWN Val vn_t27519 = ({
VN_OWN Val vn_t27520 = ({
VN_OWN Val vn_t27522 = ({
VN_OWN Val vn_t27524 = ({
VN_OWN Val vn_t27526 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t27526});
});
VN_OWN Val vn_t27525 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27524, vn_t27525);
});
VN_OWN Val vn_t27523 = ({
VN_OWN Val vn_t27527 = rt_retain(v_6587);
rt_retain(rt_rec_get(vn_t27527, 176));
});
rt_str_concat(vn_t27522, vn_t27523);
});
VN_OWN Val vn_t27521 = rt_str_new("(Val *env, Val *args);\n", 23);
rt_str_concat(vn_t27520, vn_t27521);
});
(rt_array_push(vn_t27518, vn_t27519), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6584);
Val vn_ta_1 = ({
VN_OWN Val vn_t27528 = rt_retain(v_6585);
VN_OWN Val vn_t27529 = rt_int((int64_t)1LL);
rt_add(vn_t27528, vn_t27529);
});
Val vn_ta_2 = rt_retain(v_6586);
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
if (!vn_t27509) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1133_emitValProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27530 = rt_retain(args[0]);
VN_OWN Val vn_t27531 = rt_retain(args[1]);
VN_OWN Val vn_t27532 = rt_retain(args[2]);
int vn_t27533 = 0;
if (!vn_t27533) {
VN_OWN Val v_6589 = rt_retain(vn_t27530);
VN_OWN Val v_6590 = rt_retain(vn_t27531);
VN_OWN Val v_6591 = rt_retain(vn_t27532);
vn_t27533 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27534 = rt_retain(v_6590);
VN_OWN Val vn_t27535 = rt_retain(v_6591);
rt_retain(vn_bool(rt_ge(vn_t27534, vn_t27535)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6592 = ({
VN_OWN Val vn_t27536 = get_6_gVals();
VN_OWN Val vn_t27537 = rt_retain(v_6590);
rt_array_get(vn_t27536, vn_t27537);
});
{ VN_OWN Val v_6593 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27538 = ({
VN_OWN Val vn_t27540 = ({
VN_OWN Val vn_t27541 = rt_retain(v_6592);
rt_retain(rt_rec_get(vn_t27541, 171));
});
rt_call_top(fn_959_isReachVal, 1, (Val[]){vn_t27540});
});
VN_OWN Val vn_t27539 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27538, vn_t27539)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27542 = rt_retain(v_6589);
VN_OWN Val vn_t27543 = ({
VN_OWN Val vn_t27544 = ({
VN_OWN Val vn_t27546 = ({
VN_OWN Val vn_t27548 = ({
VN_OWN Val vn_t27550 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t27550});
});
VN_OWN Val vn_t27549 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27548, vn_t27549);
});
VN_OWN Val vn_t27547 = ({
VN_OWN Val vn_t27551 = rt_retain(v_6592);
rt_retain(rt_rec_get(vn_t27551, 174));
});
rt_str_concat(vn_t27546, vn_t27547);
});
VN_OWN Val vn_t27545 = rt_str_new("(void);\n", 8);
rt_str_concat(vn_t27544, vn_t27545);
});
(rt_array_push(vn_t27542, vn_t27543), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6589);
Val vn_ta_1 = ({
VN_OWN Val vn_t27552 = rt_retain(v_6590);
VN_OWN Val vn_t27553 = rt_int((int64_t)1LL);
rt_add(vn_t27552, vn_t27553);
});
Val vn_ta_2 = rt_retain(v_6591);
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
if (!vn_t27533) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1134_emitCtorProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27554 = rt_retain(args[0]);
VN_OWN Val vn_t27555 = rt_retain(args[1]);
VN_OWN Val vn_t27556 = rt_retain(args[2]);
int vn_t27557 = 0;
if (!vn_t27557) {
VN_OWN Val v_6594 = rt_retain(vn_t27554);
VN_OWN Val v_6595 = rt_retain(vn_t27555);
VN_OWN Val v_6596 = rt_retain(vn_t27556);
vn_t27557 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27558 = rt_retain(v_6595);
VN_OWN Val vn_t27559 = rt_retain(v_6596);
rt_retain(vn_bool(rt_ge(vn_t27558, vn_t27559)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6597 = ({
VN_OWN Val vn_t27560 = get_3_gCtors();
VN_OWN Val vn_t27561 = rt_retain(v_6595);
rt_array_get(vn_t27560, vn_t27561);
});
{ VN_OWN Val v_6598 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27562 = ({
VN_OWN Val vn_t27564 = rt_retain(v_6597);
rt_retain(rt_rec_get(vn_t27564, 64));
});
VN_OWN Val vn_t27563 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27562, vn_t27563)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t27565 = rt_retain(v_6594);
VN_OWN Val vn_t27566 = ({
VN_OWN Val vn_t27567 = ({
VN_OWN Val vn_t27569 = ({
VN_OWN Val vn_t27571 = ({
VN_OWN Val vn_t27573 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t27573});
});
VN_OWN Val vn_t27572 = rt_str_new("Val fn_ctor_", 12);
rt_str_concat(vn_t27571, vn_t27572);
});
VN_OWN Val vn_t27570 = ({
VN_OWN Val vn_t27574 = ({
VN_OWN Val vn_t27575 = rt_retain(v_6597);
rt_retain(rt_rec_get(vn_t27575, 31));
});
rt_str_from_int(vn_t27574);
});
rt_str_concat(vn_t27569, vn_t27570);
});
VN_OWN Val vn_t27568 = rt_str_new("(Val *env, Val *args);\n", 23);
rt_str_concat(vn_t27567, vn_t27568);
});
(rt_array_push(vn_t27565, vn_t27566), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6594);
Val vn_ta_1 = ({
VN_OWN Val vn_t27576 = rt_retain(v_6595);
VN_OWN Val vn_t27577 = rt_int((int64_t)1LL);
rt_add(vn_t27576, vn_t27577);
});
Val vn_ta_2 = rt_retain(v_6596);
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
if (!vn_t27557) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1135_emitLamProtos(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27578 = rt_retain(args[0]);
VN_OWN Val vn_t27579 = rt_retain(args[1]);
VN_OWN Val vn_t27580 = rt_retain(args[2]);
int vn_t27581 = 0;
if (!vn_t27581) {
VN_OWN Val v_6599 = rt_retain(vn_t27578);
VN_OWN Val v_6600 = rt_retain(vn_t27579);
VN_OWN Val v_6601 = rt_retain(vn_t27580);
vn_t27581 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27582 = rt_retain(v_6600);
VN_OWN Val vn_t27583 = rt_retain(v_6601);
rt_retain(vn_bool(rt_ge(vn_t27582, vn_t27583)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6602 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27584 = ({
VN_OWN Val vn_t27586 = rt_retain(v_6600);
rt_call_top(fn_960_isReachLam, 1, (Val[]){vn_t27586});
});
VN_OWN Val vn_t27585 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t27584, vn_t27585)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6603 = ({
VN_OWN Val vn_t27587 = ({
VN_OWN Val vn_t27588 = rt_retain(g_ctor_0);
rt_call_top(fn_925_cgJobs, 1, (Val[]){vn_t27588});
});
VN_OWN Val vn_t27589 = rt_retain(v_6600);
rt_array_get(vn_t27587, vn_t27589);
});
({
VN_OWN Val vn_t27590 = rt_retain(v_6599);
VN_OWN Val vn_t27591 = ({
VN_OWN Val vn_t27592 = ({
VN_OWN Val vn_t27594 = ({
VN_OWN Val vn_t27596 = ({
VN_OWN Val vn_t27598 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t27598});
});
VN_OWN Val vn_t27597 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27596, vn_t27597);
});
VN_OWN Val vn_t27595 = ({
VN_OWN Val vn_t27599 = rt_retain(v_6603);
rt_retain(rt_rec_get(vn_t27599, 248));
});
rt_str_concat(vn_t27594, vn_t27595);
});
VN_OWN Val vn_t27593 = rt_str_new("(Val *env, Val *args);\n", 23);
rt_str_concat(vn_t27592, vn_t27593);
});
(rt_array_push(vn_t27590, vn_t27591), rt_retain(g_ctor_0));
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6599);
Val vn_ta_1 = ({
VN_OWN Val vn_t27600 = rt_retain(v_6600);
VN_OWN Val vn_t27601 = rt_int((int64_t)1LL);
rt_add(vn_t27600, vn_t27601);
});
Val vn_ta_2 = rt_retain(v_6601);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t27581) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1136_emitCtorFns(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27602 = rt_retain(args[0]);
int vn_t27603 = 0;
if (!vn_t27603) {
VN_OWN Val v_6604 = rt_retain(vn_t27602);
vn_t27603 = 1;
{
{ VN_OWN Val v_6605 = ({
VN_OWN Val vn_t27604 = rt_retain(v_6604);
VN_OWN Val vn_t27605 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27606 = ({
VN_OWN Val vn_t27607 = get_3_gCtors();
rt_array_length(vn_t27607);
});
rt_call_top(fn_1137_emitCtorFnsGo, 3, (Val[]){vn_t27604, vn_t27605, vn_t27606});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27603) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1137_emitCtorFnsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27608 = rt_retain(args[0]);
VN_OWN Val vn_t27609 = rt_retain(args[1]);
VN_OWN Val vn_t27610 = rt_retain(args[2]);
int vn_t27611 = 0;
if (!vn_t27611) {
VN_OWN Val v_6606 = rt_retain(vn_t27608);
VN_OWN Val v_6607 = rt_retain(vn_t27609);
VN_OWN Val v_6608 = rt_retain(vn_t27610);
vn_t27611 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27612 = rt_retain(v_6607);
VN_OWN Val vn_t27613 = rt_retain(v_6608);
rt_retain(vn_bool(rt_ge(vn_t27612, vn_t27613)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6609 = ({
VN_OWN Val vn_t27614 = get_3_gCtors();
VN_OWN Val vn_t27615 = rt_retain(v_6607);
rt_array_get(vn_t27614, vn_t27615);
});
{ VN_OWN Val v_6610 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t27616 = ({
VN_OWN Val vn_t27618 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t27618, 64));
});
VN_OWN Val vn_t27617 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t27616, vn_t27617)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6611 = ({
VN_OWN Val vn_t27619 = rt_retain(g_ctor_0);
rt_array_new(vn_t27619);
});
({
VN_OWN Val v_6612 = ({
VN_OWN Val vn_t27620 = rt_retain(v_6611);
VN_OWN Val vn_t27621 = ({
VN_OWN Val vn_t27622 = ({
VN_OWN Val vn_t27624 = ({
VN_OWN Val vn_t27626 = ({
VN_OWN Val vn_t27628 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t27628});
});
VN_OWN Val vn_t27627 = rt_str_new("Val fn_ctor_", 12);
rt_str_concat(vn_t27626, vn_t27627);
});
VN_OWN Val vn_t27625 = ({
VN_OWN Val vn_t27629 = ({
VN_OWN Val vn_t27630 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t27630, 31));
});
rt_str_from_int(vn_t27629);
});
rt_str_concat(vn_t27624, vn_t27625);
});
VN_OWN Val vn_t27623 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t27622, vn_t27623);
});
(rt_array_push(vn_t27620, vn_t27621), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6613 = ({
VN_OWN Val vn_t27631 = rt_retain(v_6611);
VN_OWN Val vn_t27632 = rt_str_new("  (void)env;\n", 13);
(rt_array_push(vn_t27631, vn_t27632), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6614 = ({
VN_OWN Val vn_t27633 = rt_retain(v_6611);
VN_OWN Val vn_t27634 = ({
VN_OWN Val vn_t27635 = ({
VN_OWN Val vn_t27637 = ({
VN_OWN Val vn_t27639 = ({
VN_OWN Val vn_t27641 = rt_str_new("  return rt_alloc_adt(", 22);
VN_OWN Val vn_t27642 = ({
VN_OWN Val vn_t27643 = ({
VN_OWN Val vn_t27644 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t27644, 31));
});
rt_str_from_int(vn_t27643);
});
rt_str_concat(vn_t27641, vn_t27642);
});
VN_OWN Val vn_t27640 = rt_str_new(", ", 2);
rt_str_concat(vn_t27639, vn_t27640);
});
VN_OWN Val vn_t27638 = ({
VN_OWN Val vn_t27645 = ({
VN_OWN Val vn_t27646 = rt_retain(v_6609);
rt_retain(rt_rec_get(vn_t27646, 64));
});
rt_str_from_int(vn_t27645);
});
rt_str_concat(vn_t27637, vn_t27638);
});
VN_OWN Val vn_t27636 = rt_str_new(", args);\n", 9);
rt_str_concat(vn_t27635, vn_t27636);
});
(rt_array_push(vn_t27633, vn_t27634), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6615 = ({
VN_OWN Val vn_t27647 = rt_retain(v_6611);
VN_OWN Val vn_t27648 = rt_str_new("}\n", 2);
(rt_array_push(vn_t27647, vn_t27648), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t27649 = ({
VN_OWN Val vn_t27650 = rt_retain(v_6606);
VN_OWN Val vn_t27651 = rt_int((int64_t)0LL);
rt_call_top(fn_1121_emitTarget, 2, (Val[]){vn_t27650, vn_t27651});
});
VN_OWN Val vn_t27652 = ({
VN_OWN Val vn_t27653 = rt_retain(v_6611);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t27653});
});
(rt_array_push(vn_t27649, vn_t27652), rt_retain(g_ctor_0));
});
});
});
});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6606);
Val vn_ta_1 = ({
VN_OWN Val vn_t27654 = rt_retain(v_6607);
VN_OWN Val vn_t27655 = rt_int((int64_t)1LL);
rt_add(vn_t27654, vn_t27655);
});
Val vn_ta_2 = rt_retain(v_6608);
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
if (!vn_t27611) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1138_emitFuncs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27656 = rt_retain(args[0]);
int vn_t27657 = 0;
if (!vn_t27657) {
VN_OWN Val v_6616 = rt_retain(vn_t27656);
vn_t27657 = 1;
{
{ VN_OWN Val v_6617 = ({
VN_OWN Val vn_t27658 = rt_retain(v_6616);
VN_OWN Val vn_t27659 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27660 = ({
VN_OWN Val vn_t27661 = get_5_gFuncs();
rt_array_length(vn_t27661);
});
rt_call_top(fn_1139_emitFuncsGo, 3, (Val[]){vn_t27658, vn_t27659, vn_t27660});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t27657) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1139_emitFuncsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27662 = rt_retain(args[0]);
VN_OWN Val vn_t27663 = rt_retain(args[1]);
VN_OWN Val vn_t27664 = rt_retain(args[2]);
int vn_t27665 = 0;
if (!vn_t27665) {
VN_OWN Val v_6618 = rt_retain(vn_t27662);
VN_OWN Val v_6619 = rt_retain(vn_t27663);
VN_OWN Val v_6620 = rt_retain(vn_t27664);
vn_t27665 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27666 = rt_retain(v_6619);
VN_OWN Val vn_t27667 = rt_retain(v_6620);
rt_retain(vn_bool(rt_ge(vn_t27666, vn_t27667)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27668 = ({
VN_OWN Val vn_t27670 = ({
VN_OWN Val vn_t27673 = ({
VN_OWN Val vn_t27671 = get_5_gFuncs();
VN_OWN Val vn_t27672 = rt_retain(v_6619);
rt_array_get(vn_t27671, vn_t27672);
});
rt_retain(rt_rec_get(vn_t27673, 142));
});
rt_call_top(fn_958_isReachFn, 1, (Val[]){vn_t27670});
});
VN_OWN Val vn_t27669 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t27668, vn_t27669)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6618);
Val vn_ta_1 = ({
VN_OWN Val vn_t27674 = rt_retain(v_6619);
VN_OWN Val vn_t27675 = rt_int((int64_t)1LL);
rt_add(vn_t27674, vn_t27675);
});
Val vn_ta_2 = rt_retain(v_6620);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6621 = ({
VN_OWN Val vn_t27676 = get_5_gFuncs();
VN_OWN Val vn_t27677 = rt_retain(v_6619);
rt_array_get(vn_t27676, vn_t27677);
});
{ VN_OWN Val v_6622 = ({
VN_OWN Val vn_t27678 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27678, 144));
});
{ VN_OWN Val v_6623 = ({
VN_OWN Val vn_t27679 = rt_retain(g_ctor_0);
rt_array_new(vn_t27679);
});
{ VN_OWN Val v_6624 = ({
VN_OWN Val vn_t27680 = rt_retain(g_ctor_0);
rt_array_new(vn_t27680);
});
{ VN_OWN Val v_6625 = ({
VN_OWN Val vn_t27681 = rt_retain(v_6622);
VN_OWN Val vn_t27682 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27683 = ({
VN_OWN Val vn_t27684 = rt_retain(v_6622);
rt_array_length(vn_t27684);
});
VN_OWN Val vn_t27685 = rt_retain(v_6623);
VN_OWN Val vn_t27686 = rt_retain(v_6624);
rt_call_top(fn_1154_emitFuncParts, 5, (Val[]){vn_t27681, vn_t27682, vn_t27683, vn_t27685, vn_t27686});
});
{ VN_OWN Val v_6626 = ({
VN_OWN Val vn_t27687 = rt_retain(g_ctor_0);
rt_array_new(vn_t27687);
});
{ VN_OWN Val v_6627 = ({
VN_OWN Val vn_t27688 = rt_retain(v_6626);
VN_OWN Val vn_t27689 = ({
VN_OWN Val vn_t27690 = ({
VN_OWN Val vn_t27692 = ({
VN_OWN Val vn_t27694 = ({
VN_OWN Val vn_t27696 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t27696});
});
VN_OWN Val vn_t27695 = rt_str_new("Val ", 4);
rt_str_concat(vn_t27694, vn_t27695);
});
VN_OWN Val vn_t27693 = ({
VN_OWN Val vn_t27697 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27697, 176));
});
rt_str_concat(vn_t27692, vn_t27693);
});
VN_OWN Val vn_t27691 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t27690, vn_t27691);
});
(rt_array_push(vn_t27688, vn_t27689), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6628 = ({
VN_OWN Val vn_t27698 = rt_retain(v_6626);
VN_OWN Val vn_t27699 = rt_str_new("  (void)env;\n", 13);
(rt_array_push(vn_t27698, vn_t27699), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6629 = ({
VN_OWN Val vn_t27700 = rt_retain(v_6626);
VN_OWN Val vn_t27701 = ({
VN_OWN Val vn_t27702 = ({
VN_OWN Val vn_t27704 = rt_str_new("  Val vn_la[", 12);
VN_OWN Val vn_t27705 = ({
VN_OWN Val vn_t27706 = ({
VN_OWN Val vn_t27707 = ({
VN_OWN Val vn_t27708 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27708, 146));
});
rt_call_top(fn_1140_maxArity1, 1, (Val[]){vn_t27707});
});
rt_str_from_int(vn_t27706);
});
rt_str_concat(vn_t27704, vn_t27705);
});
VN_OWN Val vn_t27703 = rt_str_new("];\n", 3);
rt_str_concat(vn_t27702, vn_t27703);
});
(rt_array_push(vn_t27700, vn_t27701), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6630 = ({
VN_OWN Val vn_t27709 = rt_retain(v_6626);
VN_OWN Val vn_t27710 = rt_str_new("  Val vn_result = 0;\n", 21);
(rt_array_push(vn_t27709, vn_t27710), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6631 = ({
VN_OWN Val vn_t27711 = rt_retain(v_6626);
VN_OWN Val vn_t27712 = ({
VN_OWN Val vn_t27713 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27713, 146));
});
rt_call_top(fn_1141_emitLoopArgInit, 2, (Val[]){vn_t27711, vn_t27712});
});
{ VN_OWN Val v_6632 = ({
VN_OWN Val vn_t27714 = rt_retain(v_6626);
VN_OWN Val vn_t27715 = rt_str_new("  args = vn_la;\n", 16);
(rt_array_push(vn_t27714, vn_t27715), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6633 = ({
VN_OWN Val vn_t27716 = rt_retain(v_6626);
VN_OWN Val vn_t27717 = rt_str_new("vn_loop_top: ;\n  {\n", 19);
(rt_array_push(vn_t27716, vn_t27717), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6634 = ({
VN_OWN Val vn_t27718 = rt_retain(v_6626);
VN_OWN Val vn_t27719 = rt_retain(v_6623);
VN_OWN Val vn_t27720 = rt_retain(v_6624);
VN_OWN Val vn_t27721 = ({
VN_OWN Val vn_t27722 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27722, 142));
});
VN_OWN Val vn_t27723 = ({
VN_OWN Val vn_t27724 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27724, 146));
});
rt_call_top(fn_1144_emitTailMatch, 5, (Val[]){vn_t27718, vn_t27719, vn_t27720, vn_t27721, vn_t27723});
});
{ VN_OWN Val v_6635 = ({
VN_OWN Val vn_t27725 = rt_retain(v_6626);
VN_OWN Val vn_t27726 = rt_str_new("  }\n", 4);
(rt_array_push(vn_t27725, vn_t27726), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6636 = ({
VN_OWN Val vn_t27727 = rt_retain(v_6626);
VN_OWN Val vn_t27728 = rt_str_new("vn_loop_done: ;\n", 16);
(rt_array_push(vn_t27727, vn_t27728), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6637 = ({
VN_OWN Val vn_t27729 = rt_retain(v_6626);
VN_OWN Val vn_t27730 = ({
VN_OWN Val vn_t27731 = rt_retain(v_6621);
rt_retain(rt_rec_get(vn_t27731, 146));
});
rt_call_top(fn_1143_emitLoopArgRelease, 2, (Val[]){vn_t27729, vn_t27730});
});
{ VN_OWN Val v_6638 = ({
VN_OWN Val vn_t27732 = rt_retain(v_6626);
VN_OWN Val vn_t27733 = rt_str_new("  return vn_result;\n}\n", 22);
(rt_array_push(vn_t27732, vn_t27733), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6639 = ({
VN_OWN Val vn_t27734 = ({
VN_OWN Val vn_t27735 = rt_retain(v_6618);
VN_OWN Val vn_t27736 = ({
VN_OWN Val vn_t27737 = rt_retain(v_6621);
rt_call_top(fn_949_splitFnGroup, 1, (Val[]){vn_t27737});
});
rt_call_top(fn_1121_emitTarget, 2, (Val[]){vn_t27735, vn_t27736});
});
VN_OWN Val vn_t27738 = ({
VN_OWN Val vn_t27739 = rt_retain(v_6626);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t27739});
});
(rt_array_push(vn_t27734, vn_t27738), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6618);
Val vn_ta_1 = ({
VN_OWN Val vn_t27740 = rt_retain(v_6619);
VN_OWN Val vn_t27741 = rt_int((int64_t)1LL);
rt_add(vn_t27740, vn_t27741);
});
Val vn_ta_2 = rt_retain(v_6620);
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
if (!vn_t27665) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1140_maxArity1(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27742 = rt_retain(args[0]);
int vn_t27743 = 0;
if (!vn_t27743) {
VN_OWN Val v_6640 = rt_retain(vn_t27742);
vn_t27743 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27744 = rt_retain(v_6640);
VN_OWN Val vn_t27745 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t27744, vn_t27745)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6640);
goto vn_loop_done;

}
}

}

}
if (!vn_t27743) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1141_emitLoopArgInit(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27746 = rt_retain(args[0]);
VN_OWN Val vn_t27747 = rt_retain(args[1]);
int vn_t27748 = 0;
if (!vn_t27748) {
VN_OWN Val v_6641 = rt_retain(vn_t27746);
VN_OWN Val v_6642 = rt_retain(vn_t27747);
vn_t27748 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27749 = rt_retain(v_6642);
VN_OWN Val vn_t27750 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27749, vn_t27750)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6643 = ({
VN_OWN Val vn_t27751 = rt_retain(v_6641);
VN_OWN Val vn_t27752 = ({
VN_OWN Val vn_t27753 = ({
VN_OWN Val vn_t27755 = ({
VN_OWN Val vn_t27757 = ({
VN_OWN Val vn_t27759 = rt_str_new("  vn_la[", 8);
VN_OWN Val vn_t27760 = ({
VN_OWN Val vn_t27761 = ({
VN_OWN Val vn_t27762 = rt_retain(v_6642);
VN_OWN Val vn_t27763 = rt_int((int64_t)1LL);
rt_sub(vn_t27762, vn_t27763);
});
rt_str_from_int(vn_t27761);
});
rt_str_concat(vn_t27759, vn_t27760);
});
VN_OWN Val vn_t27758 = rt_str_new("] = rt_retain(args[", 19);
rt_str_concat(vn_t27757, vn_t27758);
});
VN_OWN Val vn_t27756 = ({
VN_OWN Val vn_t27764 = ({
VN_OWN Val vn_t27765 = rt_retain(v_6642);
VN_OWN Val vn_t27766 = rt_int((int64_t)1LL);
rt_sub(vn_t27765, vn_t27766);
});
rt_str_from_int(vn_t27764);
});
rt_str_concat(vn_t27755, vn_t27756);
});
VN_OWN Val vn_t27754 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27753, vn_t27754);
});
(rt_array_push(vn_t27751, vn_t27752), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t27767 = rt_retain(v_6641);
VN_OWN Val vn_t27768 = ({
VN_OWN Val vn_t27769 = rt_retain(v_6642);
VN_OWN Val vn_t27770 = rt_int((int64_t)1LL);
rt_sub(vn_t27769, vn_t27770);
});
vn_result = rt_tail_make(fn_1142_emitLoopArgInitRev, 2, (Val[]){vn_t27767, vn_t27768});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t27748) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1142_emitLoopArgInitRev(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27771 = rt_retain(args[0]);
VN_OWN Val vn_t27772 = rt_retain(args[1]);
int vn_t27773 = 0;
if (!vn_t27773) {
VN_OWN Val v_6644 = rt_retain(vn_t27771);
VN_OWN Val v_6645 = rt_retain(vn_t27772);
vn_t27773 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27774 = rt_retain(v_6645);
VN_OWN Val vn_t27775 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27774, vn_t27775)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6646 = ({
VN_OWN Val vn_t27776 = rt_retain(v_6645);
VN_OWN Val vn_t27777 = rt_int((int64_t)1LL);
rt_sub(vn_t27776, vn_t27777);
});
{ VN_OWN Val v_6647 = ({
VN_OWN Val vn_t27778 = rt_retain(v_6644);
VN_OWN Val vn_t27779 = ({
VN_OWN Val vn_t27780 = ({
VN_OWN Val vn_t27782 = ({
VN_OWN Val vn_t27784 = ({
VN_OWN Val vn_t27786 = rt_str_new("  vn_la[", 8);
VN_OWN Val vn_t27787 = ({
VN_OWN Val vn_t27788 = rt_retain(v_6646);
rt_str_from_int(vn_t27788);
});
rt_str_concat(vn_t27786, vn_t27787);
});
VN_OWN Val vn_t27785 = rt_str_new("] = rt_retain(args[", 19);
rt_str_concat(vn_t27784, vn_t27785);
});
VN_OWN Val vn_t27783 = ({
VN_OWN Val vn_t27789 = rt_retain(v_6646);
rt_str_from_int(vn_t27789);
});
rt_str_concat(vn_t27782, vn_t27783);
});
VN_OWN Val vn_t27781 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27780, vn_t27781);
});
(rt_array_push(vn_t27778, vn_t27779), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6644);
Val vn_ta_1 = rt_retain(v_6646);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t27773) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1143_emitLoopArgRelease(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27790 = rt_retain(args[0]);
VN_OWN Val vn_t27791 = rt_retain(args[1]);
int vn_t27792 = 0;
if (!vn_t27792) {
VN_OWN Val v_6648 = rt_retain(vn_t27790);
VN_OWN Val v_6649 = rt_retain(vn_t27791);
vn_t27792 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27793 = rt_retain(v_6649);
VN_OWN Val vn_t27794 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t27793, vn_t27794)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6650 = ({
VN_OWN Val vn_t27795 = rt_retain(v_6649);
VN_OWN Val vn_t27796 = rt_int((int64_t)1LL);
rt_sub(vn_t27795, vn_t27796);
});
{ VN_OWN Val v_6651 = ({
VN_OWN Val vn_t27797 = rt_retain(v_6648);
VN_OWN Val vn_t27798 = ({
VN_OWN Val vn_t27799 = ({
VN_OWN Val vn_t27801 = rt_str_new("  rt_release(vn_la[", 19);
VN_OWN Val vn_t27802 = ({
VN_OWN Val vn_t27803 = rt_retain(v_6650);
rt_str_from_int(vn_t27803);
});
rt_str_concat(vn_t27801, vn_t27802);
});
VN_OWN Val vn_t27800 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27799, vn_t27800);
});
(rt_array_push(vn_t27797, vn_t27798), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6648);
Val vn_ta_1 = rt_retain(v_6650);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t27792) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1144_emitTailMatch(Val *env, Val *args) {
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
VN_OWN Val vn_t27804 = rt_retain(args[0]);
VN_OWN Val vn_t27805 = rt_retain(args[1]);
VN_OWN Val vn_t27806 = rt_retain(args[2]);
VN_OWN Val vn_t27807 = rt_retain(args[3]);
VN_OWN Val vn_t27808 = rt_retain(args[4]);
int vn_t27809 = 0;
if (!vn_t27809) {
VN_OWN Val v_6652 = rt_retain(vn_t27804);
VN_OWN Val v_6653 = rt_retain(vn_t27805);
VN_OWN Val v_6654 = rt_retain(vn_t27806);
VN_OWN Val v_6655 = rt_retain(vn_t27807);
VN_OWN Val v_6656 = rt_retain(vn_t27808);
vn_t27809 = 1;
{
{ VN_OWN Val v_6657 = ({
VN_OWN Val vn_t27810 = rt_retain(g_ctor_0);
rt_array_new(vn_t27810);
});
{ VN_OWN Val v_6658 = ({
VN_OWN Val vn_t27811 = rt_retain(v_6652);
VN_OWN Val vn_t27812 = rt_retain(v_6657);
VN_OWN Val vn_t27813 = rt_retain(v_6656);
VN_OWN Val vn_t27814 = rt_int((int64_t)0LL);
rt_call_top(fn_1145_emitTailScruts, 4, (Val[]){vn_t27811, vn_t27812, vn_t27813, vn_t27814});
});
{ VN_OWN Val v_6659 = ({
VN_OWN Val vn_t27815 = rt_retain(g_ctor_0);
rt_call_top(fn_926_freshTmp, 1, (Val[]){vn_t27815});
});
{ VN_OWN Val v_6660 = ({
VN_OWN Val vn_t27816 = rt_retain(v_6652);
VN_OWN Val vn_t27817 = ({
VN_OWN Val vn_t27818 = ({
VN_OWN Val vn_t27820 = rt_str_new("int ", 4);
VN_OWN Val vn_t27821 = rt_retain(v_6659);
rt_str_concat(vn_t27820, vn_t27821);
});
VN_OWN Val vn_t27819 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t27818, vn_t27819);
});
(rt_array_push(vn_t27816, vn_t27817), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6661 = ({
VN_OWN Val vn_t27822 = rt_retain(v_6652);
VN_OWN Val vn_t27823 = rt_retain(v_6653);
VN_OWN Val vn_t27824 = rt_retain(v_6654);
VN_OWN Val vn_t27825 = rt_int((int64_t)0LL);
VN_OWN Val vn_t27826 = ({
VN_OWN Val vn_t27827 = rt_retain(v_6653);
rt_array_length(vn_t27827);
});
VN_OWN Val vn_t27828 = rt_retain(v_6657);
VN_OWN Val vn_t27829 = rt_retain(v_6659);
VN_OWN Val vn_t27830 = rt_retain(v_6655);
rt_call_top(fn_1146_emitTailMatchAlts, 8, (Val[]){vn_t27822, vn_t27823, vn_t27824, vn_t27825, vn_t27826, vn_t27828, vn_t27829, vn_t27830});
});
{ VN_OWN Val v_6662 = ({
VN_OWN Val vn_t27831 = rt_retain(v_6652);
VN_OWN Val vn_t27832 = ({
VN_OWN Val vn_t27833 = ({
VN_OWN Val vn_t27835 = rt_str_new("if (!", 5);
VN_OWN Val vn_t27836 = rt_retain(v_6659);
rt_str_concat(vn_t27835, vn_t27836);
});
VN_OWN Val vn_t27834 = rt_str_new(") rt_match_fail();\n", 19);
rt_str_concat(vn_t27833, vn_t27834);
});
(rt_array_push(vn_t27831, vn_t27832), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t27837 = rt_retain(v_6652);
VN_OWN Val vn_t27838 = rt_str_new("goto vn_loop_done;\n", 19);
(rt_array_push(vn_t27837, vn_t27838), rt_retain(g_ctor_0));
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
if (!vn_t27809) rt_match_fail();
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
Val fn_1145_emitTailScruts(Val *env, Val *args) {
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
VN_OWN Val vn_t27839 = rt_retain(args[0]);
VN_OWN Val vn_t27840 = rt_retain(args[1]);
VN_OWN Val vn_t27841 = rt_retain(args[2]);
VN_OWN Val vn_t27842 = rt_retain(args[3]);
int vn_t27843 = 0;
if (!vn_t27843) {
VN_OWN Val v_6663 = rt_retain(vn_t27839);
VN_OWN Val v_6664 = rt_retain(vn_t27840);
VN_OWN Val v_6665 = rt_retain(vn_t27841);
VN_OWN Val v_6666 = rt_retain(vn_t27842);
vn_t27843 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27844 = rt_retain(v_6666);
VN_OWN Val vn_t27845 = rt_retain(v_6665);
rt_retain(vn_bool(rt_ge(vn_t27844, vn_t27845)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6667 = ({
VN_OWN Val vn_t27846 = rt_retain(g_ctor_0);
rt_call_top(fn_926_freshTmp, 1, (Val[]){vn_t27846});
});
{ VN_OWN Val v_6668 = ({
VN_OWN Val vn_t27847 = rt_retain(v_6664);
VN_OWN Val vn_t27848 = rt_retain(v_6667);
(rt_array_push(vn_t27847, vn_t27848), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6669 = ({
VN_OWN Val vn_t27849 = rt_retain(v_6663);
VN_OWN Val vn_t27850 = ({
VN_OWN Val vn_t27851 = ({
VN_OWN Val vn_t27853 = ({
VN_OWN Val vn_t27855 = ({
VN_OWN Val vn_t27857 = rt_str_new("VN_OWN Val ", 11);
VN_OWN Val vn_t27858 = rt_retain(v_6667);
rt_str_concat(vn_t27857, vn_t27858);
});
VN_OWN Val vn_t27856 = rt_str_new(" = rt_retain(args[", 18);
rt_str_concat(vn_t27855, vn_t27856);
});
VN_OWN Val vn_t27854 = ({
VN_OWN Val vn_t27859 = rt_retain(v_6666);
rt_str_from_int(vn_t27859);
});
rt_str_concat(vn_t27853, vn_t27854);
});
VN_OWN Val vn_t27852 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t27851, vn_t27852);
});
(rt_array_push(vn_t27849, vn_t27850), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6663);
Val vn_ta_1 = rt_retain(v_6664);
Val vn_ta_2 = rt_retain(v_6665);
Val vn_ta_3 = ({
VN_OWN Val vn_t27860 = rt_retain(v_6666);
VN_OWN Val vn_t27861 = rt_int((int64_t)1LL);
rt_add(vn_t27860, vn_t27861);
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
if (!vn_t27843) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1146_emitTailMatchAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t27862 = rt_retain(args[0]);
VN_OWN Val vn_t27863 = rt_retain(args[1]);
VN_OWN Val vn_t27864 = rt_retain(args[2]);
VN_OWN Val vn_t27865 = rt_retain(args[3]);
VN_OWN Val vn_t27866 = rt_retain(args[4]);
VN_OWN Val vn_t27867 = rt_retain(args[5]);
VN_OWN Val vn_t27868 = rt_retain(args[6]);
VN_OWN Val vn_t27869 = rt_retain(args[7]);
int vn_t27870 = 0;
if (!vn_t27870) {
VN_OWN Val v_6670 = rt_retain(vn_t27862);
VN_OWN Val v_6671 = rt_retain(vn_t27863);
VN_OWN Val v_6672 = rt_retain(vn_t27864);
VN_OWN Val v_6673 = rt_retain(vn_t27865);
VN_OWN Val v_6674 = rt_retain(vn_t27866);
VN_OWN Val v_6675 = rt_retain(vn_t27867);
VN_OWN Val v_6676 = rt_retain(vn_t27868);
VN_OWN Val v_6677 = rt_retain(vn_t27869);
vn_t27870 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27871 = rt_retain(v_6673);
VN_OWN Val vn_t27872 = rt_retain(v_6674);
rt_retain(vn_bool(rt_ge(vn_t27871, vn_t27872)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6678 = ({
VN_OWN Val vn_t27873 = rt_retain(v_6671);
VN_OWN Val vn_t27874 = rt_retain(v_6673);
rt_array_get(vn_t27873, vn_t27874);
});
{ VN_OWN Val v_6679 = ({
VN_OWN Val vn_t27875 = ({
VN_OWN Val vn_t27876 = rt_retain(v_6672);
VN_OWN Val vn_t27877 = rt_retain(v_6673);
rt_array_get(vn_t27876, vn_t27877);
});
VN_OWN Val vn_t27878 = rt_retain(v_6677);
rt_call_top(fn_1147_emitTailStmt, 2, (Val[]){vn_t27875, vn_t27878});
});
{ VN_OWN Val v_6680 = ({
VN_OWN Val vn_t27879 = ({
VN_OWN Val vn_t27881 = ({
VN_OWN Val vn_t27883 = rt_retain(v_6676);
VN_OWN Val vn_t27884 = rt_str_new(" = 1;\n{\n", 8);
rt_str_concat(vn_t27883, vn_t27884);
});
VN_OWN Val vn_t27882 = rt_retain(v_6679);
rt_str_concat(vn_t27881, vn_t27882);
});
VN_OWN Val vn_t27880 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t27879, vn_t27880);
});
{ VN_OWN Val v_6681 = ({
VN_OWN Val vn_t27885 = rt_retain(v_6678);
VN_OWN Val vn_t27886 = rt_retain(v_6675);
VN_OWN Val vn_t27887 = rt_retain(v_6680);
VN_OWN Val vn_t27888 = rt_int((int64_t)0LL);
rt_call_top(fn_984_emitPats, 4, (Val[]){vn_t27885, vn_t27886, vn_t27887, vn_t27888});
});
{ VN_OWN Val v_6682 = ({
VN_OWN Val vn_t27889 = rt_retain(v_6670);
VN_OWN Val vn_t27890 = ({
VN_OWN Val vn_t27891 = ({
VN_OWN Val vn_t27893 = ({
VN_OWN Val vn_t27895 = ({
VN_OWN Val vn_t27897 = rt_str_new("if (!", 5);
VN_OWN Val vn_t27898 = rt_retain(v_6676);
rt_str_concat(vn_t27897, vn_t27898);
});
VN_OWN Val vn_t27896 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t27895, vn_t27896);
});
VN_OWN Val vn_t27894 = rt_retain(v_6681);
rt_str_concat(vn_t27893, vn_t27894);
});
VN_OWN Val vn_t27892 = rt_str_new("}\n", 2);
rt_str_concat(vn_t27891, vn_t27892);
});
(rt_array_push(vn_t27889, vn_t27890), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6670);
Val vn_ta_1 = rt_retain(v_6671);
Val vn_ta_2 = rt_retain(v_6672);
Val vn_ta_3 = ({
VN_OWN Val vn_t27899 = rt_retain(v_6673);
VN_OWN Val vn_t27900 = rt_int((int64_t)1LL);
rt_add(vn_t27899, vn_t27900);
});
Val vn_ta_4 = rt_retain(v_6674);
Val vn_ta_5 = rt_retain(v_6675);
Val vn_ta_6 = rt_retain(v_6676);
Val vn_ta_7 = rt_retain(v_6677);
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
if (!vn_t27870) rt_match_fail();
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
Val fn_1147_emitTailStmt(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27901 = rt_retain(args[0]);
VN_OWN Val vn_t27902 = rt_retain(args[1]);
int vn_t27903 = 0;
if (!vn_t27903) {
VN_OWN Val v_6683 = rt_retain(vn_t27901);
VN_OWN Val v_6684 = rt_retain(vn_t27902);
vn_t27903 = 1;
{
{ VN_OWN Val v_6685 = ({
VN_OWN Val vn_t27904 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27904, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27905 = rt_retain(v_6685);
VN_OWN Val vn_t27906 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t27905, vn_t27906)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t27907 = ({
VN_OWN Val vn_t27909 = ({
VN_OWN Val vn_t27911 = ({
VN_OWN Val vn_t27913 = ({
VN_OWN Val vn_t27915 = ({
VN_OWN Val vn_t27917 = rt_str_new("{ VN_OWN Val v_", 15);
VN_OWN Val vn_t27918 = ({
VN_OWN Val vn_t27919 = ({
VN_OWN Val vn_t27920 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27920, 29));
});
rt_str_from_int(vn_t27919);
});
rt_str_concat(vn_t27917, vn_t27918);
});
VN_OWN Val vn_t27916 = rt_str_new(" = ", 3);
rt_str_concat(vn_t27915, vn_t27916);
});
VN_OWN Val vn_t27914 = ({
VN_OWN Val vn_t27921 = ({
VN_OWN Val vn_t27922 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27922, 74));
});
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t27921});
});
rt_str_concat(vn_t27913, vn_t27914);
});
VN_OWN Val vn_t27912 = rt_str_new(";\n", 2);
rt_str_concat(vn_t27911, vn_t27912);
});
VN_OWN Val vn_t27910 = ({
VN_OWN Val vn_t27923 = ({
VN_OWN Val vn_t27924 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27924, 8));
});
VN_OWN Val vn_t27925 = rt_retain(v_6684);
rt_call_top(fn_1147_emitTailStmt, 2, (Val[]){vn_t27923, vn_t27925});
});
rt_str_concat(vn_t27909, vn_t27910);
});
VN_OWN Val vn_t27908 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t27907, vn_t27908);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27926 = rt_retain(v_6685);
VN_OWN Val vn_t27927 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t27926, vn_t27927)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t27928 = ({
VN_OWN Val vn_t27930 = ({
VN_OWN Val vn_t27932 = ({
VN_OWN Val vn_t27934 = ({
VN_OWN Val vn_t27936 = ({
VN_OWN Val vn_t27938 = ({
VN_OWN Val vn_t27940 = ({
VN_OWN Val vn_t27942 = rt_str_new("{ VN_OWN Val vn_tc = ", 21);
VN_OWN Val vn_t27943 = ({
VN_OWN Val vn_t27944 = ({
VN_OWN Val vn_t27945 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27945, 122));
});
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t27944});
});
rt_str_concat(vn_t27942, vn_t27943);
});
VN_OWN Val vn_t27941 = rt_str_new(";\nif (rt_is_ctor(vn_tc, ", 24);
rt_str_concat(vn_t27940, vn_t27941);
});
VN_OWN Val vn_t27939 = ({
VN_OWN Val vn_t27946 = ({
VN_OWN Val vn_t27947 = rt_retain(g_ctor_0);
rt_call_top(fn_929_metaTrueId, 1, (Val[]){vn_t27947});
});
rt_str_from_int(vn_t27946);
});
rt_str_concat(vn_t27938, vn_t27939);
});
VN_OWN Val vn_t27937 = rt_str_new(")) {\n", 5);
rt_str_concat(vn_t27936, vn_t27937);
});
VN_OWN Val vn_t27935 = ({
VN_OWN Val vn_t27948 = ({
VN_OWN Val vn_t27949 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27949, 123));
});
VN_OWN Val vn_t27950 = rt_retain(v_6684);
rt_call_top(fn_1147_emitTailStmt, 2, (Val[]){vn_t27948, vn_t27950});
});
rt_str_concat(vn_t27934, vn_t27935);
});
VN_OWN Val vn_t27933 = rt_str_new("\n} else {\n", 10);
rt_str_concat(vn_t27932, vn_t27933);
});
VN_OWN Val vn_t27931 = ({
VN_OWN Val vn_t27951 = ({
VN_OWN Val vn_t27952 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27952, 124));
});
VN_OWN Val vn_t27953 = rt_retain(v_6684);
rt_call_top(fn_1147_emitTailStmt, 2, (Val[]){vn_t27951, vn_t27953});
});
rt_str_concat(vn_t27930, vn_t27931);
});
VN_OWN Val vn_t27929 = rt_str_new("\n}\n}\n", 5);
rt_str_concat(vn_t27928, vn_t27929);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27954 = rt_retain(v_6685);
VN_OWN Val vn_t27955 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t27954, vn_t27955)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27956 = rt_retain(v_6683);
VN_OWN Val vn_t27957 = rt_retain(v_6684);
vn_result = rt_tail_make(fn_1152_emitTailCase, 2, (Val[]){vn_t27956, vn_t27957});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t27958 = rt_retain(v_6685);
VN_OWN Val vn_t27959 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t27958, vn_t27959)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t27960 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27960, 108));
});
Val vn_ta_1 = rt_retain(v_6684);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27961 = rt_retain(v_6685);
VN_OWN Val vn_t27962 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t27961, vn_t27962)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27963 = ({
VN_OWN Val vn_t27966 = ({
VN_OWN Val vn_t27965 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27965, 72));
});
rt_retain(rt_rec_get(vn_t27966, 7));
});
VN_OWN Val vn_t27964 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t27963, vn_t27964)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27967 = ({
VN_OWN Val vn_t27971 = ({
VN_OWN Val vn_t27970 = ({
VN_OWN Val vn_t27969 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27969, 72));
});
rt_retain(rt_rec_get(vn_t27970, 72));
});
rt_retain(rt_rec_get(vn_t27971, 142));
});
VN_OWN Val vn_t27968 = rt_retain(v_6684);
rt_retain(vn_bool(rt_eq(vn_t27967, vn_t27968)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27972 = ({
VN_OWN Val vn_t27974 = ({
VN_OWN Val vn_t27975 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27975, 43));
});
rt_array_length(vn_t27974);
});
VN_OWN Val vn_t27973 = ({
VN_OWN Val vn_t27978 = ({
VN_OWN Val vn_t27977 = ({
VN_OWN Val vn_t27976 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27976, 72));
});
rt_retain(rt_rec_get(vn_t27977, 72));
});
rt_retain(rt_rec_get(vn_t27978, 146));
});
rt_retain(vn_bool(rt_eq(vn_t27972, vn_t27973)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27979 = rt_retain(v_6683);
vn_result = rt_tail_make(fn_1149_emitTailSelfCall, 1, (Val[]){vn_t27979});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t27980 = rt_retain(v_6685);
VN_OWN Val vn_t27981 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t27980, vn_t27981)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27982 = ({
VN_OWN Val vn_t27985 = ({
VN_OWN Val vn_t27984 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27984, 72));
});
rt_retain(rt_rec_get(vn_t27985, 7));
});
VN_OWN Val vn_t27983 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t27982, vn_t27983)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t27986 = ({
VN_OWN Val vn_t27988 = ({
VN_OWN Val vn_t27989 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27989, 43));
});
rt_array_length(vn_t27988);
});
VN_OWN Val vn_t27987 = ({
VN_OWN Val vn_t27992 = ({
VN_OWN Val vn_t27991 = ({
VN_OWN Val vn_t27990 = rt_retain(v_6683);
rt_retain(rt_rec_get(vn_t27990, 72));
});
rt_retain(rt_rec_get(vn_t27991, 72));
});
rt_retain(rt_rec_get(vn_t27992, 146));
});
rt_retain(vn_bool(rt_eq(vn_t27986, vn_t27987)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t27993 = rt_retain(v_6683);
vn_result = rt_tail_make(fn_1148_emitTailTopCall, 1, (Val[]){vn_t27993});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t27994 = ({
VN_OWN Val vn_t27996 = rt_str_new("vn_result = ", 12);
VN_OWN Val vn_t27997 = ({
VN_OWN Val vn_t27998 = rt_retain(v_6683);
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t27998});
});
rt_str_concat(vn_t27996, vn_t27997);
});
VN_OWN Val vn_t27995 = rt_str_new(";\ngoto vn_loop_done;\n", 21);
rt_str_concat(vn_t27994, vn_t27995);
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
if (!vn_t27903) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1148_emitTailTopCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t27999 = rt_retain(args[0]);
int vn_t28000 = 0;
if (!vn_t28000) {
VN_OWN Val v_6686 = rt_retain(vn_t27999);
vn_t28000 = 1;
{
{ VN_OWN Val v_6687 = ({
VN_OWN Val vn_t28001 = ({
VN_OWN Val vn_t28002 = rt_retain(v_6686);
rt_retain(rt_rec_get(vn_t28002, 43));
});
rt_call_top(fn_994_emitArgsTemps, 1, (Val[]){vn_t28001});
});
{ VN_OWN Val v_6688 = ({
VN_OWN Val vn_t28004 = ({
VN_OWN Val vn_t28003 = rt_retain(v_6686);
rt_retain(rt_rec_get(vn_t28003, 72));
});
rt_retain(rt_rec_get(vn_t28004, 72));
});
vn_result = ({
VN_OWN Val vn_t28005 = ({
VN_OWN Val vn_t28007 = ({
VN_OWN Val vn_t28009 = ({
VN_OWN Val vn_t28011 = ({
VN_OWN Val vn_t28013 = ({
VN_OWN Val vn_t28015 = ({
VN_OWN Val vn_t28017 = ({
VN_OWN Val vn_t28019 = rt_str_new("{\n", 2);
VN_OWN Val vn_t28020 = ({
VN_OWN Val vn_t28021 = rt_retain(v_6687);
rt_retain(rt_rec_get(vn_t28021, 245));
});
rt_str_concat(vn_t28019, vn_t28020);
});
VN_OWN Val vn_t28018 = rt_str_new("vn_result = rt_tail_make(", 25);
rt_str_concat(vn_t28017, vn_t28018);
});
VN_OWN Val vn_t28016 = ({
VN_OWN Val vn_t28022 = rt_retain(v_6688);
rt_retain(rt_rec_get(vn_t28022, 176));
});
rt_str_concat(vn_t28015, vn_t28016);
});
VN_OWN Val vn_t28014 = rt_str_new(", ", 2);
rt_str_concat(vn_t28013, vn_t28014);
});
VN_OWN Val vn_t28012 = ({
VN_OWN Val vn_t28023 = ({
VN_OWN Val vn_t28024 = ({
VN_OWN Val vn_t28025 = rt_retain(v_6687);
rt_retain(rt_rec_get(vn_t28025, 65));
});
rt_array_length(vn_t28024);
});
rt_str_from_int(vn_t28023);
});
rt_str_concat(vn_t28011, vn_t28012);
});
VN_OWN Val vn_t28010 = rt_str_new(", ", 2);
rt_str_concat(vn_t28009, vn_t28010);
});
VN_OWN Val vn_t28008 = ({
VN_OWN Val vn_t28026 = ({
VN_OWN Val vn_t28027 = rt_retain(v_6687);
rt_retain(rt_rec_get(vn_t28027, 65));
});
rt_call_top(fn_996_argsArrayExpr, 1, (Val[]){vn_t28026});
});
rt_str_concat(vn_t28007, vn_t28008);
});
VN_OWN Val vn_t28006 = rt_str_new(");\n}\ngoto vn_loop_done;\n", 24);
rt_str_concat(vn_t28005, vn_t28006);
});
goto vn_loop_done;

}

}

}

}
if (!vn_t28000) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1149_emitTailSelfCall(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28028 = rt_retain(args[0]);
int vn_t28029 = 0;
if (!vn_t28029) {
VN_OWN Val v_6689 = rt_retain(vn_t28028);
vn_t28029 = 1;
{
{ VN_OWN Val v_6690 = ({
VN_OWN Val vn_t28030 = rt_retain(v_6689);
rt_retain(rt_rec_get(vn_t28030, 43));
});
{ VN_OWN Val v_6691 = ({
VN_OWN Val vn_t28031 = rt_retain(v_6690);
rt_array_length(vn_t28031);
});
{ VN_OWN Val v_6692 = ({
VN_OWN Val vn_t28032 = rt_retain(g_ctor_0);
rt_array_new(vn_t28032);
});
{ VN_OWN Val v_6693 = ({
VN_OWN Val vn_t28033 = rt_retain(v_6692);
VN_OWN Val vn_t28034 = rt_retain(v_6690);
VN_OWN Val vn_t28035 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28036 = rt_retain(v_6691);
rt_call_top(fn_1150_emitTailSelfArgs, 4, (Val[]){vn_t28033, vn_t28034, vn_t28035, vn_t28036});
});
{ VN_OWN Val v_6694 = ({
VN_OWN Val vn_t28037 = rt_retain(v_6692);
VN_OWN Val vn_t28038 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28039 = rt_retain(v_6691);
rt_call_top(fn_1151_emitTailSelfTransfer, 3, (Val[]){vn_t28037, vn_t28038, vn_t28039});
});
{ VN_OWN Val v_6695 = ({
VN_OWN Val vn_t28040 = rt_retain(v_6692);
VN_OWN Val vn_t28041 = rt_str_new("goto vn_loop_top;\n", 18);
(rt_array_push(vn_t28040, vn_t28041), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t28042 = rt_retain(v_6692);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t28042});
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
if (!vn_t28029) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1150_emitTailSelfArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t28043 = rt_retain(args[0]);
VN_OWN Val vn_t28044 = rt_retain(args[1]);
VN_OWN Val vn_t28045 = rt_retain(args[2]);
VN_OWN Val vn_t28046 = rt_retain(args[3]);
int vn_t28047 = 0;
if (!vn_t28047) {
VN_OWN Val v_6696 = rt_retain(vn_t28043);
VN_OWN Val v_6697 = rt_retain(vn_t28044);
VN_OWN Val v_6698 = rt_retain(vn_t28045);
VN_OWN Val v_6699 = rt_retain(vn_t28046);
vn_t28047 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28048 = rt_retain(v_6698);
VN_OWN Val vn_t28049 = rt_retain(v_6699);
rt_retain(vn_bool(rt_ge(vn_t28048, vn_t28049)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6700 = ({
VN_OWN Val vn_t28050 = rt_retain(v_6696);
VN_OWN Val vn_t28051 = ({
VN_OWN Val vn_t28052 = ({
VN_OWN Val vn_t28054 = ({
VN_OWN Val vn_t28056 = ({
VN_OWN Val vn_t28058 = rt_str_new("Val vn_ta_", 10);
VN_OWN Val vn_t28059 = ({
VN_OWN Val vn_t28060 = rt_retain(v_6698);
rt_str_from_int(vn_t28060);
});
rt_str_concat(vn_t28058, vn_t28059);
});
VN_OWN Val vn_t28057 = rt_str_new(" = ", 3);
rt_str_concat(vn_t28056, vn_t28057);
});
VN_OWN Val vn_t28055 = ({
VN_OWN Val vn_t28061 = ({
VN_OWN Val vn_t28062 = rt_retain(v_6697);
VN_OWN Val vn_t28063 = rt_retain(v_6698);
rt_array_get(vn_t28062, vn_t28063);
});
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t28061});
});
rt_str_concat(vn_t28054, vn_t28055);
});
VN_OWN Val vn_t28053 = rt_str_new(";\n", 2);
rt_str_concat(vn_t28052, vn_t28053);
});
(rt_array_push(vn_t28050, vn_t28051), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6696);
Val vn_ta_1 = rt_retain(v_6697);
Val vn_ta_2 = ({
VN_OWN Val vn_t28064 = rt_retain(v_6698);
VN_OWN Val vn_t28065 = rt_int((int64_t)1LL);
rt_add(vn_t28064, vn_t28065);
});
Val vn_ta_3 = rt_retain(v_6699);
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
if (!vn_t28047) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1151_emitTailSelfTransfer(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28066 = rt_retain(args[0]);
VN_OWN Val vn_t28067 = rt_retain(args[1]);
VN_OWN Val vn_t28068 = rt_retain(args[2]);
int vn_t28069 = 0;
if (!vn_t28069) {
VN_OWN Val v_6701 = rt_retain(vn_t28066);
VN_OWN Val v_6702 = rt_retain(vn_t28067);
VN_OWN Val v_6703 = rt_retain(vn_t28068);
vn_t28069 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28070 = rt_retain(v_6702);
VN_OWN Val vn_t28071 = rt_retain(v_6703);
rt_retain(vn_bool(rt_ge(vn_t28070, vn_t28071)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6704 = ({
VN_OWN Val vn_t28072 = rt_retain(v_6701);
VN_OWN Val vn_t28073 = ({
VN_OWN Val vn_t28074 = ({
VN_OWN Val vn_t28076 = ({
VN_OWN Val vn_t28078 = ({
VN_OWN Val vn_t28080 = ({
VN_OWN Val vn_t28082 = ({
VN_OWN Val vn_t28084 = rt_str_new("rt_release(vn_la[", 17);
VN_OWN Val vn_t28085 = ({
VN_OWN Val vn_t28086 = rt_retain(v_6702);
rt_str_from_int(vn_t28086);
});
rt_str_concat(vn_t28084, vn_t28085);
});
VN_OWN Val vn_t28083 = rt_str_new("]); vn_la[", 10);
rt_str_concat(vn_t28082, vn_t28083);
});
VN_OWN Val vn_t28081 = ({
VN_OWN Val vn_t28087 = rt_retain(v_6702);
rt_str_from_int(vn_t28087);
});
rt_str_concat(vn_t28080, vn_t28081);
});
VN_OWN Val vn_t28079 = rt_str_new("] = vn_ta_", 10);
rt_str_concat(vn_t28078, vn_t28079);
});
VN_OWN Val vn_t28077 = ({
VN_OWN Val vn_t28088 = rt_retain(v_6702);
rt_str_from_int(vn_t28088);
});
rt_str_concat(vn_t28076, vn_t28077);
});
VN_OWN Val vn_t28075 = rt_str_new(";\n", 2);
rt_str_concat(vn_t28074, vn_t28075);
});
(rt_array_push(vn_t28072, vn_t28073), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6701);
Val vn_ta_1 = ({
VN_OWN Val vn_t28089 = rt_retain(v_6702);
VN_OWN Val vn_t28090 = rt_int((int64_t)1LL);
rt_add(vn_t28089, vn_t28090);
});
Val vn_ta_2 = rt_retain(v_6703);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t28069) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1152_emitTailCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28091 = rt_retain(args[0]);
VN_OWN Val vn_t28092 = rt_retain(args[1]);
int vn_t28093 = 0;
if (!vn_t28093) {
VN_OWN Val v_6705 = rt_retain(vn_t28091);
VN_OWN Val v_6706 = rt_retain(vn_t28092);
vn_t28093 = 1;
{
{ VN_OWN Val v_6707 = ({
VN_OWN Val vn_t28094 = rt_retain(g_ctor_0);
rt_array_new(vn_t28094);
});
{ VN_OWN Val v_6708 = ({
VN_OWN Val vn_t28095 = rt_retain(g_ctor_0);
rt_call_top(fn_926_freshTmp, 1, (Val[]){vn_t28095});
});
{ VN_OWN Val v_6709 = ({
VN_OWN Val vn_t28096 = rt_retain(g_ctor_0);
rt_call_top(fn_926_freshTmp, 1, (Val[]){vn_t28096});
});
{ VN_OWN Val v_6710 = ({
VN_OWN Val vn_t28097 = rt_retain(v_6707);
VN_OWN Val vn_t28098 = ({
VN_OWN Val vn_t28099 = ({
VN_OWN Val vn_t28101 = ({
VN_OWN Val vn_t28103 = ({
VN_OWN Val vn_t28105 = ({
VN_OWN Val vn_t28107 = ({
VN_OWN Val vn_t28109 = rt_str_new("{\nVN_OWN Val ", 13);
VN_OWN Val vn_t28110 = rt_retain(v_6708);
rt_str_concat(vn_t28109, vn_t28110);
});
VN_OWN Val vn_t28108 = rt_str_new(" = ", 3);
rt_str_concat(vn_t28107, vn_t28108);
});
VN_OWN Val vn_t28106 = ({
VN_OWN Val vn_t28111 = ({
VN_OWN Val vn_t28112 = rt_retain(v_6705);
rt_retain(rt_rec_get(vn_t28112, 131));
});
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t28111});
});
rt_str_concat(vn_t28105, vn_t28106);
});
VN_OWN Val vn_t28104 = rt_str_new(";\nint ", 6);
rt_str_concat(vn_t28103, vn_t28104);
});
VN_OWN Val vn_t28102 = rt_retain(v_6709);
rt_str_concat(vn_t28101, vn_t28102);
});
VN_OWN Val vn_t28100 = rt_str_new(" = 0;\n", 6);
rt_str_concat(vn_t28099, vn_t28100);
});
(rt_array_push(vn_t28097, vn_t28098), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6711 = ({
VN_OWN Val vn_t28113 = rt_retain(v_6707);
VN_OWN Val vn_t28114 = ({
VN_OWN Val vn_t28115 = rt_retain(v_6705);
rt_retain(rt_rec_get(vn_t28115, 132));
});
VN_OWN Val vn_t28116 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28117 = ({
VN_OWN Val vn_t28118 = ({
VN_OWN Val vn_t28119 = rt_retain(v_6705);
rt_retain(rt_rec_get(vn_t28119, 132));
});
rt_array_length(vn_t28118);
});
VN_OWN Val vn_t28120 = rt_retain(v_6708);
VN_OWN Val vn_t28121 = rt_retain(v_6709);
VN_OWN Val vn_t28122 = rt_retain(v_6706);
rt_call_top(fn_1153_emitTailCaseAlts, 7, (Val[]){vn_t28113, vn_t28114, vn_t28116, vn_t28117, vn_t28120, vn_t28121, vn_t28122});
});
{ VN_OWN Val v_6712 = ({
VN_OWN Val vn_t28123 = rt_retain(v_6707);
VN_OWN Val vn_t28124 = ({
VN_OWN Val vn_t28125 = ({
VN_OWN Val vn_t28127 = rt_str_new("if (!", 5);
VN_OWN Val vn_t28128 = rt_retain(v_6709);
rt_str_concat(vn_t28127, vn_t28128);
});
VN_OWN Val vn_t28126 = rt_str_new(") rt_match_fail();\ngoto vn_loop_done;\n}\n", 40);
rt_str_concat(vn_t28125, vn_t28126);
});
(rt_array_push(vn_t28123, vn_t28124), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t28129 = rt_retain(v_6707);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t28129});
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
if (!vn_t28093) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1153_emitTailCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t28130 = rt_retain(args[0]);
VN_OWN Val vn_t28131 = rt_retain(args[1]);
VN_OWN Val vn_t28132 = rt_retain(args[2]);
VN_OWN Val vn_t28133 = rt_retain(args[3]);
VN_OWN Val vn_t28134 = rt_retain(args[4]);
VN_OWN Val vn_t28135 = rt_retain(args[5]);
VN_OWN Val vn_t28136 = rt_retain(args[6]);
int vn_t28137 = 0;
if (!vn_t28137) {
VN_OWN Val v_6713 = rt_retain(vn_t28130);
VN_OWN Val v_6714 = rt_retain(vn_t28131);
VN_OWN Val v_6715 = rt_retain(vn_t28132);
VN_OWN Val v_6716 = rt_retain(vn_t28133);
VN_OWN Val v_6717 = rt_retain(vn_t28134);
VN_OWN Val v_6718 = rt_retain(vn_t28135);
VN_OWN Val v_6719 = rt_retain(vn_t28136);
vn_t28137 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28138 = rt_retain(v_6715);
VN_OWN Val vn_t28139 = rt_retain(v_6716);
rt_retain(vn_bool(rt_ge(vn_t28138, vn_t28139)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6720 = ({
VN_OWN Val vn_t28140 = rt_retain(v_6714);
VN_OWN Val vn_t28141 = rt_retain(v_6715);
rt_array_get(vn_t28140, vn_t28141);
});
{ VN_OWN Val v_6721 = ({
VN_OWN Val vn_t28142 = ({
VN_OWN Val vn_t28143 = rt_retain(v_6720);
rt_retain(rt_rec_get(vn_t28143, 59));
});
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t28142});
});
{ VN_OWN Val v_6722 = ({
VN_OWN Val vn_t28144 = rt_retain(v_6717);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t28144});
});
{ VN_OWN Val v_6723 = ({
VN_OWN Val vn_t28145 = ({
VN_OWN Val vn_t28146 = rt_retain(v_6720);
rt_retain(rt_rec_get(vn_t28146, 133));
});
VN_OWN Val vn_t28147 = rt_retain(v_6719);
rt_call_top(fn_1147_emitTailStmt, 2, (Val[]){vn_t28145, vn_t28147});
});
{ VN_OWN Val v_6724 = ({
VN_OWN Val vn_t28148 = ({
VN_OWN Val vn_t28150 = ({
VN_OWN Val vn_t28152 = rt_retain(v_6718);
VN_OWN Val vn_t28153 = rt_str_new(" = 1;\n{\n", 8);
rt_str_concat(vn_t28152, vn_t28153);
});
VN_OWN Val vn_t28151 = rt_retain(v_6723);
rt_str_concat(vn_t28150, vn_t28151);
});
VN_OWN Val vn_t28149 = rt_str_new("\n}\n", 3);
rt_str_concat(vn_t28148, vn_t28149);
});
{ VN_OWN Val v_6725 = ({
VN_OWN Val vn_t28154 = rt_retain(v_6721);
VN_OWN Val vn_t28155 = rt_retain(v_6722);
VN_OWN Val vn_t28156 = rt_retain(v_6724);
VN_OWN Val vn_t28157 = rt_int((int64_t)0LL);
rt_call_top(fn_984_emitPats, 4, (Val[]){vn_t28154, vn_t28155, vn_t28156, vn_t28157});
});
{ VN_OWN Val v_6726 = ({
VN_OWN Val vn_t28158 = rt_retain(v_6713);
VN_OWN Val vn_t28159 = ({
VN_OWN Val vn_t28160 = ({
VN_OWN Val vn_t28162 = ({
VN_OWN Val vn_t28164 = ({
VN_OWN Val vn_t28166 = rt_str_new("if (!", 5);
VN_OWN Val vn_t28167 = rt_retain(v_6718);
rt_str_concat(vn_t28166, vn_t28167);
});
VN_OWN Val vn_t28165 = rt_str_new(") {\n", 4);
rt_str_concat(vn_t28164, vn_t28165);
});
VN_OWN Val vn_t28163 = rt_retain(v_6725);
rt_str_concat(vn_t28162, vn_t28163);
});
VN_OWN Val vn_t28161 = rt_str_new("}\n", 2);
rt_str_concat(vn_t28160, vn_t28161);
});
(rt_array_push(vn_t28158, vn_t28159), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6713);
Val vn_ta_1 = rt_retain(v_6714);
Val vn_ta_2 = ({
VN_OWN Val vn_t28168 = rt_retain(v_6715);
VN_OWN Val vn_t28169 = rt_int((int64_t)1LL);
rt_add(vn_t28168, vn_t28169);
});
Val vn_ta_3 = rt_retain(v_6716);
Val vn_ta_4 = rt_retain(v_6717);
Val vn_ta_5 = rt_retain(v_6718);
Val vn_ta_6 = rt_retain(v_6719);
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
if (!vn_t28137) rt_match_fail();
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
Val fn_1154_emitFuncParts(Val *env, Val *args) {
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
VN_OWN Val vn_t28170 = rt_retain(args[0]);
VN_OWN Val vn_t28171 = rt_retain(args[1]);
VN_OWN Val vn_t28172 = rt_retain(args[2]);
VN_OWN Val vn_t28173 = rt_retain(args[3]);
VN_OWN Val vn_t28174 = rt_retain(args[4]);
int vn_t28175 = 0;
if (!vn_t28175) {
VN_OWN Val v_6727 = rt_retain(vn_t28170);
VN_OWN Val v_6728 = rt_retain(vn_t28171);
VN_OWN Val v_6729 = rt_retain(vn_t28172);
VN_OWN Val v_6730 = rt_retain(vn_t28173);
VN_OWN Val v_6731 = rt_retain(vn_t28174);
vn_t28175 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28176 = rt_retain(v_6728);
VN_OWN Val vn_t28177 = rt_retain(v_6729);
rt_retain(vn_bool(rt_ge(vn_t28176, vn_t28177)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6732 = ({
VN_OWN Val vn_t28178 = rt_retain(v_6727);
VN_OWN Val vn_t28179 = rt_retain(v_6728);
rt_array_get(vn_t28178, vn_t28179);
});
{ VN_OWN Val v_6733 = ({
VN_OWN Val vn_t28180 = rt_retain(v_6730);
VN_OWN Val vn_t28181 = ({
VN_OWN Val vn_t28182 = rt_retain(v_6732);
rt_retain(rt_rec_get(vn_t28182, 60));
});
(rt_array_push(vn_t28180, vn_t28181), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6734 = ({
VN_OWN Val vn_t28183 = rt_retain(v_6731);
VN_OWN Val vn_t28184 = ({
VN_OWN Val vn_t28185 = rt_retain(v_6732);
rt_retain(rt_rec_get(vn_t28185, 143));
});
(rt_array_push(vn_t28183, vn_t28184), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6727);
Val vn_ta_1 = ({
VN_OWN Val vn_t28186 = rt_retain(v_6728);
VN_OWN Val vn_t28187 = rt_int((int64_t)1LL);
rt_add(vn_t28186, vn_t28187);
});
Val vn_ta_2 = rt_retain(v_6729);
Val vn_ta_3 = rt_retain(v_6730);
Val vn_ta_4 = rt_retain(v_6731);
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
if (!vn_t28175) rt_match_fail();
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
Val fn_1156_emitVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28188 = rt_retain(args[0]);
int vn_t28189 = 0;
if (!vn_t28189) {
VN_OWN Val v_6739 = rt_retain(vn_t28188);
vn_t28189 = 1;
{
{ VN_OWN Val v_6740 = ({
VN_OWN Val vn_t28190 = rt_retain(v_6739);
VN_OWN Val vn_t28191 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28192 = ({
VN_OWN Val vn_t28193 = get_6_gVals();
rt_array_length(vn_t28193);
});
rt_call_top(fn_1157_emitValsGo, 3, (Val[]){vn_t28190, vn_t28191, vn_t28192});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t28189) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1157_emitValsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28194 = rt_retain(args[0]);
VN_OWN Val vn_t28195 = rt_retain(args[1]);
VN_OWN Val vn_t28196 = rt_retain(args[2]);
int vn_t28197 = 0;
if (!vn_t28197) {
VN_OWN Val v_6741 = rt_retain(vn_t28194);
VN_OWN Val v_6742 = rt_retain(vn_t28195);
VN_OWN Val v_6743 = rt_retain(vn_t28196);
vn_t28197 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28198 = rt_retain(v_6742);
VN_OWN Val vn_t28199 = rt_retain(v_6743);
rt_retain(vn_bool(rt_ge(vn_t28198, vn_t28199)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28200 = ({
VN_OWN Val vn_t28202 = ({
VN_OWN Val vn_t28205 = ({
VN_OWN Val vn_t28203 = get_6_gVals();
VN_OWN Val vn_t28204 = rt_retain(v_6742);
rt_array_get(vn_t28203, vn_t28204);
});
rt_retain(rt_rec_get(vn_t28205, 171));
});
rt_call_top(fn_959_isReachVal, 1, (Val[]){vn_t28202});
});
VN_OWN Val vn_t28201 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t28200, vn_t28201)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6741);
Val vn_ta_1 = ({
VN_OWN Val vn_t28206 = rt_retain(v_6742);
VN_OWN Val vn_t28207 = rt_int((int64_t)1LL);
rt_add(vn_t28206, vn_t28207);
});
Val vn_ta_2 = rt_retain(v_6743);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6744 = ({
VN_OWN Val vn_t28208 = get_6_gVals();
VN_OWN Val vn_t28209 = rt_retain(v_6742);
rt_array_get(vn_t28208, vn_t28209);
});
{ VN_OWN Val v_6745 = ({
VN_OWN Val vn_t28210 = ({
VN_OWN Val vn_t28211 = ({
VN_OWN Val vn_t28212 = rt_retain(v_6744);
rt_retain(rt_rec_get(vn_t28212, 139));
});
VN_OWN Val vn_t28213 = rt_int((int64_t)0LL);
rt_array_get(vn_t28211, vn_t28213);
});
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t28210});
});
{ VN_OWN Val v_6746 = ({
VN_OWN Val vn_t28214 = rt_retain(g_ctor_0);
rt_array_new(vn_t28214);
});
{ VN_OWN Val v_6747 = ({
VN_OWN Val vn_t28215 = rt_retain(v_6746);
VN_OWN Val vn_t28216 = ({
VN_OWN Val vn_t28217 = ({
VN_OWN Val vn_t28219 = ({
VN_OWN Val vn_t28221 = ({
VN_OWN Val vn_t28223 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t28223});
});
VN_OWN Val vn_t28222 = rt_str_new("Val ", 4);
rt_str_concat(vn_t28221, vn_t28222);
});
VN_OWN Val vn_t28220 = ({
VN_OWN Val vn_t28224 = rt_retain(v_6744);
rt_retain(rt_rec_get(vn_t28224, 174));
});
rt_str_concat(vn_t28219, vn_t28220);
});
VN_OWN Val vn_t28218 = rt_str_new("(void) {\n", 9);
rt_str_concat(vn_t28217, vn_t28218);
});
(rt_array_push(vn_t28215, vn_t28216), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6748 = ({
VN_OWN Val vn_t28225 = rt_retain(v_6746);
VN_OWN Val vn_t28226 = rt_str_new("  static Val cell = 0;\n", 23);
(rt_array_push(vn_t28225, vn_t28226), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6749 = ({
VN_OWN Val vn_t28227 = rt_retain(v_6746);
VN_OWN Val vn_t28228 = rt_str_new("  if (cell == 0) {\n", 19);
(rt_array_push(vn_t28227, vn_t28228), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6750 = ({
VN_OWN Val vn_t28229 = rt_retain(v_6746);
VN_OWN Val vn_t28230 = ({
VN_OWN Val vn_t28231 = ({
VN_OWN Val vn_t28233 = rt_str_new("    cell = ", 11);
VN_OWN Val vn_t28234 = rt_retain(v_6745);
rt_str_concat(vn_t28233, vn_t28234);
});
VN_OWN Val vn_t28232 = rt_str_new(";\n", 2);
rt_str_concat(vn_t28231, vn_t28232);
});
(rt_array_push(vn_t28229, vn_t28230), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6751 = ({
VN_OWN Val vn_t28235 = rt_retain(v_6746);
VN_OWN Val vn_t28236 = rt_str_new("  }\n  return rt_retain(cell);\n}\n", 32);
(rt_array_push(vn_t28235, vn_t28236), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6752 = ({
VN_OWN Val vn_t28237 = ({
VN_OWN Val vn_t28238 = rt_retain(v_6741);
VN_OWN Val vn_t28239 = ({
VN_OWN Val vn_t28240 = rt_retain(v_6744);
rt_call_top(fn_950_splitValGroup, 1, (Val[]){vn_t28240});
});
rt_call_top(fn_1121_emitTarget, 2, (Val[]){vn_t28238, vn_t28239});
});
VN_OWN Val vn_t28241 = ({
VN_OWN Val vn_t28242 = rt_retain(v_6746);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t28242});
});
(rt_array_push(vn_t28237, vn_t28241), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6741);
Val vn_ta_1 = ({
VN_OWN Val vn_t28243 = rt_retain(v_6742);
VN_OWN Val vn_t28244 = rt_int((int64_t)1LL);
rt_add(vn_t28243, vn_t28244);
});
Val vn_ta_2 = rt_retain(v_6743);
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
if (!vn_t28197) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1158_emitLambdas(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28245 = rt_retain(args[0]);
int vn_t28246 = 0;
if (!vn_t28246) {
VN_OWN Val v_6753 = rt_retain(vn_t28245);
vn_t28246 = 1;
{
{ VN_OWN Val v_6754 = ({
VN_OWN Val vn_t28247 = rt_retain(v_6753);
VN_OWN Val vn_t28248 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28249 = ({
VN_OWN Val vn_t28250 = rt_retain(g_ctor_0);
rt_call_top(fn_150_lamCount, 1, (Val[]){vn_t28250});
});
rt_call_top(fn_1159_emitLambdasGo, 3, (Val[]){vn_t28247, vn_t28248, vn_t28249});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t28246) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1159_emitLambdasGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28251 = rt_retain(args[0]);
VN_OWN Val vn_t28252 = rt_retain(args[1]);
VN_OWN Val vn_t28253 = rt_retain(args[2]);
int vn_t28254 = 0;
if (!vn_t28254) {
VN_OWN Val v_6755 = rt_retain(vn_t28251);
VN_OWN Val v_6756 = rt_retain(vn_t28252);
VN_OWN Val v_6757 = rt_retain(vn_t28253);
vn_t28254 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28255 = rt_retain(v_6756);
VN_OWN Val vn_t28256 = rt_retain(v_6757);
rt_retain(vn_bool(rt_ge(vn_t28255, vn_t28256)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28257 = ({
VN_OWN Val vn_t28259 = rt_retain(v_6756);
rt_call_top(fn_960_isReachLam, 1, (Val[]){vn_t28259});
});
VN_OWN Val vn_t28258 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t28257, vn_t28258)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6755);
Val vn_ta_1 = ({
VN_OWN Val vn_t28260 = rt_retain(v_6756);
VN_OWN Val vn_t28261 = rt_int((int64_t)1LL);
rt_add(vn_t28260, vn_t28261);
});
Val vn_ta_2 = rt_retain(v_6757);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
{ VN_OWN Val v_6758 = ({
VN_OWN Val vn_t28262 = ({
VN_OWN Val vn_t28263 = rt_retain(g_ctor_0);
rt_call_top(fn_925_cgJobs, 1, (Val[]){vn_t28263});
});
VN_OWN Val vn_t28264 = rt_retain(v_6756);
rt_array_get(vn_t28262, vn_t28264);
});
{ VN_OWN Val v_6759 = ({
VN_OWN Val vn_t28265 = rt_retain(g_ctor_0);
rt_array_new(vn_t28265);
});
{ VN_OWN Val v_6760 = ({
VN_OWN Val vn_t28266 = rt_retain(v_6759);
VN_OWN Val vn_t28267 = ({
VN_OWN Val vn_t28268 = ({
VN_OWN Val vn_t28270 = ({
VN_OWN Val vn_t28272 = ({
VN_OWN Val vn_t28274 = rt_retain(g_ctor_0);
rt_call_top(fn_1120_defStorage, 1, (Val[]){vn_t28274});
});
VN_OWN Val vn_t28273 = rt_str_new("Val ", 4);
rt_str_concat(vn_t28272, vn_t28273);
});
VN_OWN Val vn_t28271 = ({
VN_OWN Val vn_t28275 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28275, 248));
});
rt_str_concat(vn_t28270, vn_t28271);
});
VN_OWN Val vn_t28269 = rt_str_new("(Val *env, Val *args) {\n", 24);
rt_str_concat(vn_t28268, vn_t28269);
});
(rt_array_push(vn_t28266, vn_t28267), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6761 = ({
VN_OWN Val vn_t28276 = rt_retain(v_6759);
VN_OWN Val vn_t28277 = rt_str_new("  (void)env; (void)args;\n", 25);
(rt_array_push(vn_t28276, vn_t28277), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6762 = ({
VN_OWN Val vn_t28278 = rt_retain(v_6759);
VN_OWN Val vn_t28279 = ({
VN_OWN Val vn_t28280 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28280, 247));
});
VN_OWN Val vn_t28281 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28282 = ({
VN_OWN Val vn_t28283 = ({
VN_OWN Val vn_t28284 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28284, 247));
});
rt_array_length(vn_t28283);
});
rt_call_top(fn_1160_emitLamEnvInit, 4, (Val[]){vn_t28278, vn_t28279, vn_t28281, vn_t28282});
});
{ VN_OWN Val v_6763 = ({
VN_OWN Val vn_t28285 = rt_retain(v_6759);
VN_OWN Val vn_t28286 = ({
VN_OWN Val vn_t28287 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28287, 250));
});
VN_OWN Val vn_t28288 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28289 = ({
VN_OWN Val vn_t28290 = ({
VN_OWN Val vn_t28291 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28291, 250));
});
rt_array_length(vn_t28290);
});
rt_call_top(fn_1161_emitLamArgInit, 4, (Val[]){vn_t28285, vn_t28286, vn_t28288, vn_t28289});
});
{ VN_OWN Val v_6764 = ({
VN_OWN Val vn_t28292 = ({
VN_OWN Val vn_t28293 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28293, 251));
});
rt_call_top(fn_1001_emitExpr, 1, (Val[]){vn_t28292});
});
{ VN_OWN Val v_6765 = ({
VN_OWN Val vn_t28294 = rt_retain(v_6759);
VN_OWN Val vn_t28295 = ({
VN_OWN Val vn_t28296 = ({
VN_OWN Val vn_t28298 = rt_str_new("  return ", 9);
VN_OWN Val vn_t28299 = rt_retain(v_6764);
rt_str_concat(vn_t28298, vn_t28299);
});
VN_OWN Val vn_t28297 = rt_str_new(";\n", 2);
rt_str_concat(vn_t28296, vn_t28297);
});
(rt_array_push(vn_t28294, vn_t28295), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6766 = ({
VN_OWN Val vn_t28300 = rt_retain(v_6759);
VN_OWN Val vn_t28301 = rt_str_new("}\n", 2);
(rt_array_push(vn_t28300, vn_t28301), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6767 = ({
VN_OWN Val vn_t28302 = ({
VN_OWN Val vn_t28303 = rt_retain(v_6755);
VN_OWN Val vn_t28304 = ({
VN_OWN Val vn_t28305 = rt_retain(v_6758);
rt_retain(rt_rec_get(vn_t28305, 252));
});
rt_call_top(fn_1121_emitTarget, 2, (Val[]){vn_t28303, vn_t28304});
});
VN_OWN Val vn_t28306 = ({
VN_OWN Val vn_t28307 = rt_retain(v_6759);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t28307});
});
(rt_array_push(vn_t28302, vn_t28306), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6755);
Val vn_ta_1 = ({
VN_OWN Val vn_t28308 = rt_retain(v_6756);
VN_OWN Val vn_t28309 = rt_int((int64_t)1LL);
rt_add(vn_t28308, vn_t28309);
});
Val vn_ta_2 = rt_retain(v_6757);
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
if (!vn_t28254) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1160_emitLamEnvInit(Val *env, Val *args) {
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
VN_OWN Val vn_t28310 = rt_retain(args[0]);
VN_OWN Val vn_t28311 = rt_retain(args[1]);
VN_OWN Val vn_t28312 = rt_retain(args[2]);
VN_OWN Val vn_t28313 = rt_retain(args[3]);
int vn_t28314 = 0;
if (!vn_t28314) {
VN_OWN Val v_6768 = rt_retain(vn_t28310);
VN_OWN Val v_6769 = rt_retain(vn_t28311);
VN_OWN Val v_6770 = rt_retain(vn_t28312);
VN_OWN Val v_6771 = rt_retain(vn_t28313);
vn_t28314 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28315 = rt_retain(v_6770);
VN_OWN Val vn_t28316 = rt_retain(v_6771);
rt_retain(vn_bool(rt_ge(vn_t28315, vn_t28316)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6772 = ({
VN_OWN Val vn_t28317 = rt_retain(v_6768);
VN_OWN Val vn_t28318 = ({
VN_OWN Val vn_t28319 = ({
VN_OWN Val vn_t28321 = ({
VN_OWN Val vn_t28323 = ({
VN_OWN Val vn_t28325 = rt_str_new("  VN_OWN Val v_", 15);
VN_OWN Val vn_t28326 = ({
VN_OWN Val vn_t28327 = ({
VN_OWN Val vn_t28328 = rt_retain(v_6769);
VN_OWN Val vn_t28329 = rt_retain(v_6770);
rt_array_get(vn_t28328, vn_t28329);
});
rt_str_from_int(vn_t28327);
});
rt_str_concat(vn_t28325, vn_t28326);
});
VN_OWN Val vn_t28324 = rt_str_new(" = rt_retain(env[", 17);
rt_str_concat(vn_t28323, vn_t28324);
});
VN_OWN Val vn_t28322 = ({
VN_OWN Val vn_t28330 = rt_retain(v_6770);
rt_str_from_int(vn_t28330);
});
rt_str_concat(vn_t28321, vn_t28322);
});
VN_OWN Val vn_t28320 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t28319, vn_t28320);
});
(rt_array_push(vn_t28317, vn_t28318), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6768);
Val vn_ta_1 = rt_retain(v_6769);
Val vn_ta_2 = ({
VN_OWN Val vn_t28331 = rt_retain(v_6770);
VN_OWN Val vn_t28332 = rt_int((int64_t)1LL);
rt_add(vn_t28331, vn_t28332);
});
Val vn_ta_3 = rt_retain(v_6771);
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
if (!vn_t28314) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1161_emitLamArgInit(Val *env, Val *args) {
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
VN_OWN Val vn_t28333 = rt_retain(args[0]);
VN_OWN Val vn_t28334 = rt_retain(args[1]);
VN_OWN Val vn_t28335 = rt_retain(args[2]);
VN_OWN Val vn_t28336 = rt_retain(args[3]);
int vn_t28337 = 0;
if (!vn_t28337) {
VN_OWN Val v_6773 = rt_retain(vn_t28333);
VN_OWN Val v_6774 = rt_retain(vn_t28334);
VN_OWN Val v_6775 = rt_retain(vn_t28335);
VN_OWN Val v_6776 = rt_retain(vn_t28336);
vn_t28337 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28338 = rt_retain(v_6775);
VN_OWN Val vn_t28339 = rt_retain(v_6776);
rt_retain(vn_bool(rt_ge(vn_t28338, vn_t28339)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6777 = ({
VN_OWN Val vn_t28340 = rt_retain(v_6773);
VN_OWN Val vn_t28341 = ({
VN_OWN Val vn_t28342 = ({
VN_OWN Val vn_t28344 = ({
VN_OWN Val vn_t28346 = ({
VN_OWN Val vn_t28348 = rt_str_new("  VN_OWN Val v_", 15);
VN_OWN Val vn_t28349 = ({
VN_OWN Val vn_t28350 = ({
VN_OWN Val vn_t28351 = rt_retain(v_6774);
VN_OWN Val vn_t28352 = rt_retain(v_6775);
rt_array_get(vn_t28351, vn_t28352);
});
rt_str_from_int(vn_t28350);
});
rt_str_concat(vn_t28348, vn_t28349);
});
VN_OWN Val vn_t28347 = rt_str_new(" = rt_retain(args[", 18);
rt_str_concat(vn_t28346, vn_t28347);
});
VN_OWN Val vn_t28345 = ({
VN_OWN Val vn_t28353 = rt_retain(v_6775);
rt_str_from_int(vn_t28353);
});
rt_str_concat(vn_t28344, vn_t28345);
});
VN_OWN Val vn_t28343 = rt_str_new("]);\n", 4);
rt_str_concat(vn_t28342, vn_t28343);
});
(rt_array_push(vn_t28340, vn_t28341), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6773);
Val vn_ta_1 = rt_retain(v_6774);
Val vn_ta_2 = ({
VN_OWN Val vn_t28354 = rt_retain(v_6775);
VN_OWN Val vn_t28355 = rt_int((int64_t)1LL);
rt_add(vn_t28354, vn_t28355);
});
Val vn_ta_3 = rt_retain(v_6776);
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
if (!vn_t28337) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1162_emitInit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28356 = rt_retain(args[0]);
int vn_t28357 = 0;
if (!vn_t28357) {
VN_OWN Val v_6778 = rt_retain(vn_t28356);
vn_t28357 = 1;
{
{ VN_OWN Val v_6779 = ({
VN_OWN Val vn_t28358 = rt_retain(g_ctor_0);
rt_array_new(vn_t28358);
});
{ VN_OWN Val v_6780 = ({
VN_OWN Val vn_t28359 = rt_retain(v_6779);
VN_OWN Val vn_t28360 = rt_str_new("\nstatic void vn_init(void) {\n", 29);
(rt_array_push(vn_t28359, vn_t28360), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6781 = ({
VN_OWN Val vn_t28361 = rt_retain(v_6779);
VN_OWN Val vn_t28362 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28363 = ({
VN_OWN Val vn_t28364 = get_3_gCtors();
rt_array_length(vn_t28364);
});
rt_call_top(fn_1163_emitInitCtors, 3, (Val[]){vn_t28361, vn_t28362, vn_t28363});
});
{ VN_OWN Val v_6782 = ({
VN_OWN Val vn_t28365 = rt_retain(v_6779);
VN_OWN Val vn_t28366 = rt_str_new("}\n\n", 3);
(rt_array_push(vn_t28365, vn_t28366), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t28367 = rt_retain(v_6778);
VN_OWN Val vn_t28368 = ({
VN_OWN Val vn_t28369 = rt_retain(v_6779);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t28369});
});
(rt_array_push(vn_t28367, vn_t28368), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t28357) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1163_emitInitCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28370 = rt_retain(args[0]);
VN_OWN Val vn_t28371 = rt_retain(args[1]);
VN_OWN Val vn_t28372 = rt_retain(args[2]);
int vn_t28373 = 0;
if (!vn_t28373) {
VN_OWN Val v_6783 = rt_retain(vn_t28370);
VN_OWN Val v_6784 = rt_retain(vn_t28371);
VN_OWN Val v_6785 = rt_retain(vn_t28372);
vn_t28373 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28374 = rt_retain(v_6784);
VN_OWN Val vn_t28375 = rt_retain(v_6785);
rt_retain(vn_bool(rt_ge(vn_t28374, vn_t28375)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6786 = ({
VN_OWN Val vn_t28376 = get_3_gCtors();
VN_OWN Val vn_t28377 = rt_retain(v_6784);
rt_array_get(vn_t28376, vn_t28377);
});
{ VN_OWN Val v_6787 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28378 = ({
VN_OWN Val vn_t28380 = rt_retain(v_6786);
rt_retain(rt_rec_get(vn_t28380, 64));
});
VN_OWN Val vn_t28379 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t28378, vn_t28379)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28381 = rt_retain(v_6783);
VN_OWN Val vn_t28382 = ({
VN_OWN Val vn_t28383 = ({
VN_OWN Val vn_t28385 = ({
VN_OWN Val vn_t28387 = ({
VN_OWN Val vn_t28389 = rt_str_new("  g_ctor_", 9);
VN_OWN Val vn_t28390 = ({
VN_OWN Val vn_t28391 = ({
VN_OWN Val vn_t28392 = rt_retain(v_6786);
rt_retain(rt_rec_get(vn_t28392, 31));
});
rt_str_from_int(vn_t28391);
});
rt_str_concat(vn_t28389, vn_t28390);
});
VN_OWN Val vn_t28388 = rt_str_new(" = rt_alloc_adt(", 16);
rt_str_concat(vn_t28387, vn_t28388);
});
VN_OWN Val vn_t28386 = ({
VN_OWN Val vn_t28393 = ({
VN_OWN Val vn_t28394 = rt_retain(v_6786);
rt_retain(rt_rec_get(vn_t28394, 31));
});
rt_str_from_int(vn_t28393);
});
rt_str_concat(vn_t28385, vn_t28386);
});
VN_OWN Val vn_t28384 = rt_str_new(", 0, NULL);\n", 12);
rt_str_concat(vn_t28383, vn_t28384);
});
(rt_array_push(vn_t28381, vn_t28382), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6788 = ({
VN_OWN Val vn_t28395 = rt_retain(v_6783);
VN_OWN Val vn_t28396 = ({
VN_OWN Val vn_t28397 = ({
VN_OWN Val vn_t28399 = ({
VN_OWN Val vn_t28401 = ({
VN_OWN Val vn_t28403 = ({
VN_OWN Val vn_t28405 = ({
VN_OWN Val vn_t28407 = rt_str_new("  rt_register_ctor(", 19);
VN_OWN Val vn_t28408 = ({
VN_OWN Val vn_t28409 = ({
VN_OWN Val vn_t28410 = rt_retain(v_6786);
rt_retain(rt_rec_get(vn_t28410, 31));
});
rt_str_from_int(vn_t28409);
});
rt_str_concat(vn_t28407, vn_t28408);
});
VN_OWN Val vn_t28406 = rt_str_new(", ", 2);
rt_str_concat(vn_t28405, vn_t28406);
});
VN_OWN Val vn_t28404 = ({
VN_OWN Val vn_t28411 = ({
VN_OWN Val vn_t28412 = rt_retain(v_6786);
rt_retain(rt_rec_get(vn_t28412, 30));
});
rt_call_top(fn_934_cStrLit, 1, (Val[]){vn_t28411});
});
rt_str_concat(vn_t28403, vn_t28404);
});
VN_OWN Val vn_t28402 = rt_str_new(", ", 2);
rt_str_concat(vn_t28401, vn_t28402);
});
VN_OWN Val vn_t28400 = ({
VN_OWN Val vn_t28413 = ({
VN_OWN Val vn_t28414 = rt_retain(v_6786);
rt_retain(rt_rec_get(vn_t28414, 64));
});
rt_str_from_int(vn_t28413);
});
rt_str_concat(vn_t28399, vn_t28400);
});
VN_OWN Val vn_t28398 = rt_str_new(");\n", 3);
rt_str_concat(vn_t28397, vn_t28398);
});
(rt_array_push(vn_t28395, vn_t28396), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6783);
Val vn_ta_1 = ({
VN_OWN Val vn_t28415 = rt_retain(v_6784);
VN_OWN Val vn_t28416 = rt_int((int64_t)1LL);
rt_add(vn_t28415, vn_t28416);
});
Val vn_ta_2 = rt_retain(v_6785);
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
if (!vn_t28373) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1164_mainPrintStmt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28417 = rt_retain(args[0]);
int vn_t28418 = 0;
if (!vn_t28418) {
if (rt_is_adt(vn_t28417) && rt_adt_tag(vn_t28417) == 0) {
vn_t28418 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28419 = ({
VN_OWN Val vn_t28421 = rt_retain(g_ctor_0);
rt_call_top(fn_932_metaPrintMain, 1, (Val[]){vn_t28421});
});
VN_OWN Val vn_t28420 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28419, vn_t28420)));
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
if (!vn_t28418) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1165_emitCMain(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28422 = rt_retain(args[0]);
int vn_t28423 = 0;
if (!vn_t28423) {
VN_OWN Val v_6789 = rt_retain(vn_t28422);
vn_t28423 = 1;
{
{ VN_OWN Val v_6790 = ({
VN_OWN Val vn_t28424 = rt_retain(g_ctor_0);
rt_array_new(vn_t28424);
});
{ VN_OWN Val v_6791 = ({
VN_OWN Val vn_t28425 = rt_retain(v_6790);
VN_OWN Val vn_t28426 = rt_str_new("int main(int argc, char **argv) {\n", 34);
(rt_array_push(vn_t28425, vn_t28426), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6792 = ({
VN_OWN Val vn_t28427 = rt_retain(v_6790);
VN_OWN Val vn_t28428 = rt_str_new("  rt_init();\n", 13);
(rt_array_push(vn_t28427, vn_t28428), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6793 = ({
VN_OWN Val vn_t28429 = rt_retain(v_6790);
VN_OWN Val vn_t28430 = rt_str_new("  rt_set_args(argc, argv);\n", 27);
(rt_array_push(vn_t28429, vn_t28430), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6794 = ({
VN_OWN Val vn_t28431 = rt_retain(v_6790);
VN_OWN Val vn_t28432 = rt_str_new("  vn_init();\n", 13);
(rt_array_push(vn_t28431, vn_t28432), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6795 = ({
VN_OWN Val vn_t28433 = rt_retain(g_ctor_0);
rt_call_top(fn_927_metaMainKind, 1, (Val[]){vn_t28433});
});
{ VN_OWN Val v_6796 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28434 = rt_retain(v_6795);
VN_OWN Val vn_t28435 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28434, vn_t28435)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6797 = ({
VN_OWN Val vn_t28436 = rt_retain(g_ctor_0);
rt_call_top(fn_928_metaMainEntity, 1, (Val[]){vn_t28436});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28437 = ({
VN_OWN Val vn_t28439 = rt_retain(v_6797);
rt_retain(rt_rec_get(vn_t28439, 146));
});
VN_OWN Val vn_t28438 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28437, vn_t28438)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6798 = ({
VN_OWN Val vn_t28440 = rt_retain(v_6790);
VN_OWN Val vn_t28441 = ({
VN_OWN Val vn_t28442 = ({
VN_OWN Val vn_t28444 = rt_str_new("  VN_OWN Val vn_marg = rt_retain(g_ctor_", 40);
VN_OWN Val vn_t28445 = ({
VN_OWN Val vn_t28446 = ({
VN_OWN Val vn_t28447 = rt_retain(g_ctor_0);
rt_call_top(fn_931_metaUnitId, 1, (Val[]){vn_t28447});
});
rt_str_from_int(vn_t28446);
});
rt_str_concat(vn_t28444, vn_t28445);
});
VN_OWN Val vn_t28443 = rt_str_new(");\n", 3);
rt_str_concat(vn_t28442, vn_t28443);
});
(rt_array_push(vn_t28440, vn_t28441), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t28448 = rt_retain(v_6790);
VN_OWN Val vn_t28449 = ({
VN_OWN Val vn_t28450 = ({
VN_OWN Val vn_t28452 = ({
VN_OWN Val vn_t28454 = ({
VN_OWN Val vn_t28456 = rt_str_new("  Val vn_main_res = rt_call_top(", 32);
VN_OWN Val vn_t28457 = ({
VN_OWN Val vn_t28458 = rt_retain(v_6797);
rt_retain(rt_rec_get(vn_t28458, 176));
});
rt_str_concat(vn_t28456, vn_t28457);
});
VN_OWN Val vn_t28455 = rt_str_new(", 1, &vn_marg);\n", 16);
rt_str_concat(vn_t28454, vn_t28455);
});
VN_OWN Val vn_t28453 = ({
VN_OWN Val vn_t28459 = rt_retain(g_ctor_0);
rt_call_top(fn_1164_mainPrintStmt, 1, (Val[]){vn_t28459});
});
rt_str_concat(vn_t28452, vn_t28453);
});
VN_OWN Val vn_t28451 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t28450, vn_t28451);
});
(rt_array_push(vn_t28448, vn_t28449), rt_retain(g_ctor_0));
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28460 = ({
VN_OWN Val vn_t28462 = rt_retain(v_6797);
rt_retain(rt_rec_get(vn_t28462, 146));
});
VN_OWN Val vn_t28461 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t28460, vn_t28461)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28463 = rt_retain(v_6790);
VN_OWN Val vn_t28464 = ({
VN_OWN Val vn_t28465 = ({
VN_OWN Val vn_t28467 = ({
VN_OWN Val vn_t28469 = ({
VN_OWN Val vn_t28471 = rt_str_new("  Val vn_main_res = rt_call_top(", 32);
VN_OWN Val vn_t28472 = ({
VN_OWN Val vn_t28473 = rt_retain(v_6797);
rt_retain(rt_rec_get(vn_t28473, 176));
});
rt_str_concat(vn_t28471, vn_t28472);
});
VN_OWN Val vn_t28470 = rt_str_new(", 0, NULL);\n", 12);
rt_str_concat(vn_t28469, vn_t28470);
});
VN_OWN Val vn_t28468 = ({
VN_OWN Val vn_t28474 = rt_retain(g_ctor_0);
rt_call_top(fn_1164_mainPrintStmt, 1, (Val[]){vn_t28474});
});
rt_str_concat(vn_t28467, vn_t28468);
});
VN_OWN Val vn_t28466 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t28465, vn_t28466);
});
(rt_array_push(vn_t28463, vn_t28464), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t28475 = rt_str_new("main function arity must be 0 or 1", 34);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t28475});
}));
}));
});
})) : (({
VN_OWN Val v_6799 = ({
VN_OWN Val vn_t28476 = rt_retain(g_ctor_0);
rt_call_top(fn_928_metaMainEntity, 1, (Val[]){vn_t28476});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28477 = ({
VN_OWN Val vn_t28479 = rt_retain(g_ctor_0);
rt_call_top(fn_933_metaMainValueIsFn, 1, (Val[]){vn_t28479});
});
VN_OWN Val vn_t28478 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28477, vn_t28478)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6800 = ({
VN_OWN Val vn_t28480 = rt_retain(v_6790);
VN_OWN Val vn_t28481 = ({
VN_OWN Val vn_t28482 = ({
VN_OWN Val vn_t28484 = rt_str_new("  Val vn_mfn = ", 15);
VN_OWN Val vn_t28485 = ({
VN_OWN Val vn_t28486 = rt_retain(v_6799);
rt_retain(rt_rec_get(vn_t28486, 174));
});
rt_str_concat(vn_t28484, vn_t28485);
});
VN_OWN Val vn_t28483 = rt_str_new("();\n", 4);
rt_str_concat(vn_t28482, vn_t28483);
});
(rt_array_push(vn_t28480, vn_t28481), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6801 = ({
VN_OWN Val vn_t28487 = rt_retain(v_6790);
VN_OWN Val vn_t28488 = ({
VN_OWN Val vn_t28489 = ({
VN_OWN Val vn_t28491 = rt_str_new("  VN_OWN Val vn_marg = rt_retain(g_ctor_", 40);
VN_OWN Val vn_t28492 = ({
VN_OWN Val vn_t28493 = ({
VN_OWN Val vn_t28494 = rt_retain(g_ctor_0);
rt_call_top(fn_931_metaUnitId, 1, (Val[]){vn_t28494});
});
rt_str_from_int(vn_t28493);
});
rt_str_concat(vn_t28491, vn_t28492);
});
VN_OWN Val vn_t28490 = rt_str_new(");\n", 3);
rt_str_concat(vn_t28489, vn_t28490);
});
(rt_array_push(vn_t28487, vn_t28488), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6802 = ({
VN_OWN Val vn_t28495 = rt_retain(v_6790);
VN_OWN Val vn_t28496 = rt_str_new("  Val vn_main_res = rt_force(rt_apply(vn_mfn, 1, &vn_marg));\n", 61);
(rt_array_push(vn_t28495, vn_t28496), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_6803 = ({
VN_OWN Val vn_t28497 = rt_retain(v_6790);
VN_OWN Val vn_t28498 = rt_str_new("  rt_release(vn_mfn);\n", 22);
(rt_array_push(vn_t28497, vn_t28498), rt_retain(g_ctor_0));
});
({
VN_OWN Val vn_t28499 = rt_retain(v_6790);
VN_OWN Val vn_t28500 = ({
VN_OWN Val vn_t28501 = ({
VN_OWN Val vn_t28503 = rt_retain(g_ctor_0);
rt_call_top(fn_1164_mainPrintStmt, 1, (Val[]){vn_t28503});
});
VN_OWN Val vn_t28502 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t28501, vn_t28502);
});
(rt_array_push(vn_t28499, vn_t28500), rt_retain(g_ctor_0));
});
});
});
});
})) : (({
VN_OWN Val vn_t28504 = rt_retain(v_6790);
VN_OWN Val vn_t28505 = ({
VN_OWN Val vn_t28506 = ({
VN_OWN Val vn_t28508 = ({
VN_OWN Val vn_t28510 = ({
VN_OWN Val vn_t28512 = rt_str_new("  Val vn_main_res = ", 20);
VN_OWN Val vn_t28513 = ({
VN_OWN Val vn_t28514 = rt_retain(v_6799);
rt_retain(rt_rec_get(vn_t28514, 174));
});
rt_str_concat(vn_t28512, vn_t28513);
});
VN_OWN Val vn_t28511 = rt_str_new("();\n", 4);
rt_str_concat(vn_t28510, vn_t28511);
});
VN_OWN Val vn_t28509 = ({
VN_OWN Val vn_t28515 = rt_retain(g_ctor_0);
rt_call_top(fn_1164_mainPrintStmt, 1, (Val[]){vn_t28515});
});
rt_str_concat(vn_t28508, vn_t28509);
});
VN_OWN Val vn_t28507 = rt_str_new("  rt_release(vn_main_res);\n", 27);
rt_str_concat(vn_t28506, vn_t28507);
});
(rt_array_push(vn_t28504, vn_t28505), rt_retain(g_ctor_0));
}));
});
}));
});
{ VN_OWN Val v_6804 = ({
VN_OWN Val vn_t28516 = rt_retain(v_6790);
VN_OWN Val vn_t28517 = rt_str_new("  return 0;\n}\n", 14);
(rt_array_push(vn_t28516, vn_t28517), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t28518 = rt_retain(v_6789);
VN_OWN Val vn_t28519 = ({
VN_OWN Val vn_t28520 = rt_retain(v_6790);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t28520});
});
(rt_array_push(vn_t28518, vn_t28519), rt_retain(g_ctor_0));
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
if (!vn_t28423) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1166_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28521 = rt_retain(args[0]);
VN_OWN Val vn_t28522 = rt_retain(args[1]);
VN_OWN Val vn_t28523 = rt_retain(args[2]);
int vn_t28524 = 0;
if (!vn_t28524) {
VN_OWN Val v_6805 = rt_retain(vn_t28521);
VN_OWN Val v_6806 = rt_retain(vn_t28522);
VN_OWN Val v_6807 = rt_retain(vn_t28523);
vn_t28524 = 1;
{
{ VN_OWN Val v_6808 = ({
VN_OWN Val vn_t28525 = rt_retain(v_6806);
VN_OWN Val vn_t28526 = rt_retain(v_6807);
VN_OWN Val vn_t28527 = rt_retain(v_6805);
rt_call_top(fn_913_loadProject, 3, (Val[]){vn_t28525, vn_t28526, vn_t28527});
});
{ VN_OWN Val v_6809 = ({
VN_OWN Val vn_t28528 = rt_retain(g_ctor_0);
rt_call_top(fn_920_resolveProject, 1, (Val[]){vn_t28528});
});
{ VN_OWN Val v_6810 = ({
VN_OWN Val vn_t28529 = rt_retain(g_ctor_0);
rt_call_top(fn_1118_generateProgramC, 1, (Val[]){vn_t28529});
});
vn_result = rt_retain(v_6810);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t28524) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1167_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28530 = rt_retain(args[0]);
int vn_t28531 = 0;
if (!vn_t28531) {
VN_OWN Val v_6811 = rt_retain(vn_t28530);
vn_t28531 = 1;
{
{ VN_OWN Val v_6812 = ({
VN_OWN Val vn_t28532 = ({
VN_OWN Val vn_t28533 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t28534 = rt_retain(v_6811);
rt_str_concat(vn_t28533, vn_t28534);
});
rt_system(vn_t28532);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28535 = rt_retain(v_6812);
VN_OWN Val vn_t28536 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t28535, vn_t28536)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28537 = ({
VN_OWN Val vn_t28538 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t28539 = rt_retain(v_6811);
rt_str_concat(vn_t28538, vn_t28539);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t28537});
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
if (!vn_t28531) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1168_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t28540 = rt_retain(args[0]);
VN_OWN Val vn_t28541 = rt_retain(args[1]);
VN_OWN Val vn_t28542 = rt_retain(args[2]);
VN_OWN Val vn_t28543 = rt_retain(args[3]);
int vn_t28544 = 0;
if (!vn_t28544) {
VN_OWN Val v_6813 = rt_retain(vn_t28540);
VN_OWN Val v_6814 = rt_retain(vn_t28541);
VN_OWN Val v_6815 = rt_retain(vn_t28542);
VN_OWN Val v_6816 = rt_retain(vn_t28543);
vn_t28544 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28545 = rt_retain(v_6815);
VN_OWN Val vn_t28546 = rt_retain(v_6816);
rt_retain(vn_bool(rt_ge(vn_t28545, vn_t28546)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6817 = ({
VN_OWN Val vn_t28547 = ({
VN_OWN Val vn_t28549 = ({
VN_OWN Val vn_t28551 = rt_retain(v_6813);
VN_OWN Val vn_t28552 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28551, vn_t28552);
});
VN_OWN Val vn_t28550 = ({
VN_OWN Val vn_t28553 = rt_retain(v_6815);
rt_str_from_int(vn_t28553);
});
rt_str_concat(vn_t28549, vn_t28550);
});
VN_OWN Val vn_t28548 = rt_str_new(".c", 2);
rt_str_concat(vn_t28547, vn_t28548);
});
{ VN_OWN Val v_6818 = ({
VN_OWN Val vn_t28554 = rt_retain(v_6817);
VN_OWN Val vn_t28555 = ({
VN_OWN Val vn_t28556 = rt_retain(v_6814);
VN_OWN Val vn_t28557 = rt_retain(v_6815);
rt_array_get(vn_t28556, vn_t28557);
});
(rt_write_file(vn_t28554, vn_t28555), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6813);
Val vn_ta_1 = rt_retain(v_6814);
Val vn_ta_2 = ({
VN_OWN Val vn_t28558 = rt_retain(v_6815);
VN_OWN Val vn_t28559 = rt_int((int64_t)1LL);
rt_add(vn_t28558, vn_t28559);
});
Val vn_ta_3 = rt_retain(v_6816);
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
if (!vn_t28544) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1169_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28560 = rt_retain(args[0]);
VN_OWN Val vn_t28561 = rt_retain(args[1]);
int vn_t28562 = 0;
if (!vn_t28562) {
VN_OWN Val v_6819 = rt_retain(vn_t28560);
VN_OWN Val v_6820 = rt_retain(vn_t28561);
vn_t28562 = 1;
{
{ VN_OWN Val v_6821 = ({
VN_OWN Val vn_t28563 = rt_retain(v_6819);
rt_call_top(fn_1167_mkdirDir, 1, (Val[]){vn_t28563});
});
{ VN_OWN Val v_6822 = ({
VN_OWN Val vn_t28564 = ({
VN_OWN Val vn_t28565 = rt_retain(v_6819);
VN_OWN Val vn_t28566 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t28565, vn_t28566);
});
VN_OWN Val vn_t28567 = ({
VN_OWN Val vn_t28568 = rt_retain(v_6820);
rt_retain(rt_rec_get(vn_t28568, 257));
});
(rt_write_file(vn_t28564, vn_t28567), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t28569 = rt_retain(v_6819);
VN_OWN Val vn_t28570 = ({
VN_OWN Val vn_t28571 = rt_retain(v_6820);
rt_retain(rt_rec_get(vn_t28571, 258));
});
VN_OWN Val vn_t28572 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28573 = ({
VN_OWN Val vn_t28574 = ({
VN_OWN Val vn_t28575 = rt_retain(v_6820);
rt_retain(rt_rec_get(vn_t28575, 258));
});
rt_array_length(vn_t28574);
});
vn_result = rt_tail_make(fn_1168_writeSplitUnits, 4, (Val[]){vn_t28569, vn_t28570, vn_t28572, vn_t28573});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t28562) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1170_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t28576 = rt_retain(args[0]);
VN_OWN Val vn_t28577 = rt_retain(args[1]);
VN_OWN Val vn_t28578 = rt_retain(args[2]);
VN_OWN Val vn_t28579 = rt_retain(args[3]);
int vn_t28580 = 0;
if (!vn_t28580) {
VN_OWN Val v_6823 = rt_retain(vn_t28576);
VN_OWN Val v_6824 = rt_retain(vn_t28577);
VN_OWN Val v_6825 = rt_retain(vn_t28578);
VN_OWN Val v_6826 = rt_retain(vn_t28579);
vn_t28580 = 1;
{
{ VN_OWN Val v_6827 = ({
VN_OWN Val vn_t28581 = rt_retain(v_6825);
VN_OWN Val vn_t28582 = rt_retain(v_6826);
VN_OWN Val vn_t28583 = rt_retain(v_6824);
rt_call_top(fn_913_loadProject, 3, (Val[]){vn_t28581, vn_t28582, vn_t28583});
});
{ VN_OWN Val v_6828 = ({
VN_OWN Val vn_t28584 = rt_retain(g_ctor_0);
rt_call_top(fn_920_resolveProject, 1, (Val[]){vn_t28584});
});
{ VN_OWN Val v_6829 = ({
VN_OWN Val vn_t28585 = rt_retain(g_ctor_0);
rt_call_top(fn_1118_generateProgramC, 1, (Val[]){vn_t28585});
});
{
VN_OWN Val vn_t28586 = rt_retain(v_6823);
VN_OWN Val vn_t28587 = rt_retain(v_6829);
vn_result = rt_tail_make(fn_1169_writeSplitProgram, 2, (Val[]){vn_t28586, vn_t28587});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t28580) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1171_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28588 = rt_retain(args[0]);
VN_OWN Val vn_t28589 = rt_retain(args[1]);
VN_OWN Val vn_t28590 = rt_retain(args[2]);
int vn_t28591 = 0;
if (!vn_t28591) {
VN_OWN Val v_6830 = rt_retain(vn_t28588);
VN_OWN Val v_6831 = rt_retain(vn_t28589);
VN_OWN Val v_6832 = rt_retain(vn_t28590);
vn_t28591 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28592 = rt_retain(v_6830);
VN_OWN Val vn_t28593 = rt_retain(v_6831);
rt_retain(vn_bool(rt_map_has(vn_t28592, vn_t28593)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t28594 = rt_retain(v_6830);
VN_OWN Val vn_t28595 = rt_retain(v_6831);
VN_OWN Val vn_t28596 = rt_int((int64_t)0LL);
rt_map_get(vn_t28594, vn_t28595, vn_t28596);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6832);
goto vn_loop_done;

}
}

}

}
if (!vn_t28591) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1172_parseCliArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t28597 = rt_retain(args[0]);
VN_OWN Val vn_t28598 = rt_retain(args[1]);
VN_OWN Val vn_t28599 = rt_retain(args[2]);
VN_OWN Val vn_t28600 = rt_retain(args[3]);
int vn_t28601 = 0;
if (!vn_t28601) {
VN_OWN Val v_6833 = rt_retain(vn_t28597);
VN_OWN Val v_6834 = rt_retain(vn_t28598);
VN_OWN Val v_6835 = rt_retain(vn_t28599);
VN_OWN Val v_6836 = rt_retain(vn_t28600);
vn_t28601 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28602 = rt_retain(v_6833);
VN_OWN Val vn_t28603 = rt_retain(v_6834);
rt_retain(vn_bool(rt_ge(vn_t28602, vn_t28603)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6837 = ({
VN_OWN Val vn_t28604 = rt_retain(v_6833);
rt_arg_at(vn_t28604);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t28605 = rt_retain(v_6837);
VN_OWN Val vn_t28606 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t28605, vn_t28606)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t28607 = rt_retain(v_6837);
VN_OWN Val vn_t28608 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t28607, vn_t28608)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6838 = ({
VN_OWN Val vn_t28609 = rt_retain(v_6835);
VN_OWN Val vn_t28610 = rt_str_new("out", 3);
VN_OWN Val vn_t28611 = ({
VN_OWN Val vn_t28612 = ({
VN_OWN Val vn_t28613 = rt_retain(v_6833);
VN_OWN Val vn_t28614 = rt_int((int64_t)1LL);
rt_add(vn_t28613, vn_t28614);
});
rt_arg_at(vn_t28612);
});
(rt_map_set(vn_t28609, vn_t28610, vn_t28611), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28615 = rt_retain(v_6833);
VN_OWN Val vn_t28616 = rt_int((int64_t)2LL);
rt_add(vn_t28615, vn_t28616);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28617 = rt_retain(v_6837);
VN_OWN Val vn_t28618 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t28617, vn_t28618)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6839 = ({
VN_OWN Val vn_t28619 = rt_retain(v_6835);
VN_OWN Val vn_t28620 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28621 = ({
VN_OWN Val vn_t28622 = ({
VN_OWN Val vn_t28623 = rt_retain(v_6833);
VN_OWN Val vn_t28624 = rt_int((int64_t)1LL);
rt_add(vn_t28623, vn_t28624);
});
rt_arg_at(vn_t28622);
});
(rt_map_set(vn_t28619, vn_t28620, vn_t28621), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28625 = rt_retain(v_6833);
VN_OWN Val vn_t28626 = rt_int((int64_t)2LL);
rt_add(vn_t28625, vn_t28626);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28627 = rt_retain(v_6837);
VN_OWN Val vn_t28628 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t28627, vn_t28628)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6840 = ({
VN_OWN Val vn_t28629 = rt_retain(v_6835);
VN_OWN Val vn_t28630 = rt_str_new("root", 4);
VN_OWN Val vn_t28631 = ({
VN_OWN Val vn_t28632 = ({
VN_OWN Val vn_t28633 = rt_retain(v_6833);
VN_OWN Val vn_t28634 = rt_int((int64_t)1LL);
rt_add(vn_t28633, vn_t28634);
});
rt_arg_at(vn_t28632);
});
(rt_map_set(vn_t28629, vn_t28630, vn_t28631), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28635 = rt_retain(v_6833);
VN_OWN Val vn_t28636 = rt_int((int64_t)2LL);
rt_add(vn_t28635, vn_t28636);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28637 = rt_retain(v_6837);
VN_OWN Val vn_t28638 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t28637, vn_t28638)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6841 = ({
VN_OWN Val vn_t28639 = rt_retain(v_6835);
VN_OWN Val vn_t28640 = rt_str_new("prelude", 7);
VN_OWN Val vn_t28641 = ({
VN_OWN Val vn_t28642 = ({
VN_OWN Val vn_t28643 = rt_retain(v_6833);
VN_OWN Val vn_t28644 = rt_int((int64_t)1LL);
rt_add(vn_t28643, vn_t28644);
});
rt_arg_at(vn_t28642);
});
(rt_map_set(vn_t28639, vn_t28640, vn_t28641), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28645 = rt_retain(v_6833);
VN_OWN Val vn_t28646 = rt_int((int64_t)2LL);
rt_add(vn_t28645, vn_t28646);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28647 = rt_retain(v_6837);
VN_OWN Val vn_t28648 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t28647, vn_t28648)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6842 = ({
VN_OWN Val vn_t28649 = rt_retain(v_6835);
VN_OWN Val vn_t28650 = rt_str_new("runtime", 7);
VN_OWN Val vn_t28651 = ({
VN_OWN Val vn_t28652 = ({
VN_OWN Val vn_t28653 = rt_retain(v_6833);
VN_OWN Val vn_t28654 = rt_int((int64_t)1LL);
rt_add(vn_t28653, vn_t28654);
});
rt_arg_at(vn_t28652);
});
(rt_map_set(vn_t28649, vn_t28650, vn_t28651), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28655 = rt_retain(v_6833);
VN_OWN Val vn_t28656 = rt_int((int64_t)2LL);
rt_add(vn_t28655, vn_t28656);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28657 = rt_retain(v_6837);
VN_OWN Val vn_t28658 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t28657, vn_t28658)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6843 = ({
VN_OWN Val vn_t28659 = rt_retain(v_6835);
VN_OWN Val vn_t28660 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t28661 = ({
VN_OWN Val vn_t28662 = ({
VN_OWN Val vn_t28663 = rt_retain(v_6833);
VN_OWN Val vn_t28664 = rt_int((int64_t)1LL);
rt_add(vn_t28663, vn_t28664);
});
rt_arg_at(vn_t28662);
});
(rt_map_set(vn_t28659, vn_t28660, vn_t28661), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28665 = rt_retain(v_6833);
VN_OWN Val vn_t28666 = rt_int((int64_t)2LL);
rt_add(vn_t28665, vn_t28666);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28667 = rt_retain(v_6837);
VN_OWN Val vn_t28668 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t28667, vn_t28668)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6844 = ({
VN_OWN Val vn_t28669 = rt_retain(v_6835);
VN_OWN Val vn_t28670 = rt_str_new("cc", 2);
VN_OWN Val vn_t28671 = ({
VN_OWN Val vn_t28672 = ({
VN_OWN Val vn_t28673 = rt_retain(v_6833);
VN_OWN Val vn_t28674 = rt_int((int64_t)1LL);
rt_add(vn_t28673, vn_t28674);
});
rt_arg_at(vn_t28672);
});
(rt_map_set(vn_t28669, vn_t28670, vn_t28671), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28675 = rt_retain(v_6833);
VN_OWN Val vn_t28676 = rt_int((int64_t)2LL);
rt_add(vn_t28675, vn_t28676);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28677 = rt_retain(v_6837);
VN_OWN Val vn_t28678 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t28677, vn_t28678)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6845 = ({
VN_OWN Val vn_t28679 = rt_retain(v_6835);
VN_OWN Val vn_t28680 = rt_str_new("split", 5);
VN_OWN Val vn_t28681 = ({
VN_OWN Val vn_t28682 = ({
VN_OWN Val vn_t28683 = rt_retain(v_6833);
VN_OWN Val vn_t28684 = rt_int((int64_t)1LL);
rt_add(vn_t28683, vn_t28684);
});
rt_arg_at(vn_t28682);
});
(rt_map_set(vn_t28679, vn_t28680, vn_t28681), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28685 = rt_retain(v_6833);
VN_OWN Val vn_t28686 = rt_int((int64_t)2LL);
rt_add(vn_t28685, vn_t28686);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28687 = ({
VN_OWN Val vn_t28689 = rt_retain(v_6837);
VN_OWN Val vn_t28690 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t28689, vn_t28690});
});
VN_OWN Val vn_t28688 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t28687, vn_t28688)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28691 = ({
VN_OWN Val vn_t28692 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t28693 = rt_retain(v_6837);
rt_str_concat(vn_t28692, vn_t28693);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t28691});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6846 = ({
VN_OWN Val vn_t28694 = rt_retain(v_6836);
VN_OWN Val vn_t28695 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28696 = rt_retain(v_6837);
(rt_array_set(vn_t28694, vn_t28695, vn_t28696), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t28697 = rt_retain(v_6833);
VN_OWN Val vn_t28698 = rt_int((int64_t)1LL);
rt_add(vn_t28697, vn_t28698);
});
Val vn_ta_1 = rt_retain(v_6834);
Val vn_ta_2 = rt_retain(v_6835);
Val vn_ta_3 = rt_retain(v_6836);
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
if (!vn_t28601) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1173_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t28699 = rt_retain(args[0]);
VN_OWN Val vn_t28700 = rt_retain(args[1]);
VN_OWN Val vn_t28701 = rt_retain(args[2]);
VN_OWN Val vn_t28702 = rt_retain(args[3]);
VN_OWN Val vn_t28703 = rt_retain(args[4]);
VN_OWN Val vn_t28704 = rt_retain(args[5]);
int vn_t28705 = 0;
if (!vn_t28705) {
VN_OWN Val v_6847 = rt_retain(vn_t28699);
VN_OWN Val v_6848 = rt_retain(vn_t28700);
VN_OWN Val v_6849 = rt_retain(vn_t28701);
VN_OWN Val v_6850 = rt_retain(vn_t28702);
VN_OWN Val v_6851 = rt_retain(vn_t28703);
VN_OWN Val v_6852 = rt_retain(vn_t28704);
vn_t28705 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28706 = rt_retain(v_6851);
VN_OWN Val vn_t28707 = rt_retain(v_6852);
rt_retain(vn_bool(rt_ge(vn_t28706, vn_t28707)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6853 = ({
VN_OWN Val vn_t28708 = ({
VN_OWN Val vn_t28710 = ({
VN_OWN Val vn_t28712 = rt_retain(v_6848);
VN_OWN Val vn_t28713 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28712, vn_t28713);
});
VN_OWN Val vn_t28711 = ({
VN_OWN Val vn_t28714 = rt_retain(v_6851);
rt_str_from_int(vn_t28714);
});
rt_str_concat(vn_t28710, vn_t28711);
});
VN_OWN Val vn_t28709 = rt_str_new(".c", 2);
rt_str_concat(vn_t28708, vn_t28709);
});
{ VN_OWN Val v_6854 = ({
VN_OWN Val vn_t28715 = ({
VN_OWN Val vn_t28717 = ({
VN_OWN Val vn_t28719 = rt_retain(v_6848);
VN_OWN Val vn_t28720 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28719, vn_t28720);
});
VN_OWN Val vn_t28718 = ({
VN_OWN Val vn_t28721 = rt_retain(v_6851);
rt_str_from_int(vn_t28721);
});
rt_str_concat(vn_t28717, vn_t28718);
});
VN_OWN Val vn_t28716 = rt_str_new(".o", 2);
rt_str_concat(vn_t28715, vn_t28716);
});
{ VN_OWN Val v_6855 = ({
VN_OWN Val vn_t28722 = rt_retain(v_6847);
VN_OWN Val vn_t28723 = ({
VN_OWN Val vn_t28724 = ({
VN_OWN Val vn_t28726 = ({
VN_OWN Val vn_t28728 = ({
VN_OWN Val vn_t28730 = ({
VN_OWN Val vn_t28732 = ({
VN_OWN Val vn_t28734 = ({
VN_OWN Val vn_t28736 = ({
VN_OWN Val vn_t28738 = ({
VN_OWN Val vn_t28740 = ({
VN_OWN Val vn_t28742 = ({
VN_OWN Val vn_t28744 = rt_retain(v_6850);
VN_OWN Val vn_t28745 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t28744, vn_t28745);
});
VN_OWN Val vn_t28743 = rt_retain(v_6849);
rt_str_concat(vn_t28742, vn_t28743);
});
VN_OWN Val vn_t28741 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t28740, vn_t28741);
});
VN_OWN Val vn_t28739 = rt_retain(v_6848);
rt_str_concat(vn_t28738, vn_t28739);
});
VN_OWN Val vn_t28737 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t28736, vn_t28737);
});
VN_OWN Val vn_t28735 = rt_retain(v_6853);
rt_str_concat(vn_t28734, vn_t28735);
});
VN_OWN Val vn_t28733 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t28732, vn_t28733);
});
VN_OWN Val vn_t28731 = rt_retain(v_6854);
rt_str_concat(vn_t28730, vn_t28731);
});
VN_OWN Val vn_t28729 = rt_str_new(" & p", 4);
rt_str_concat(vn_t28728, vn_t28729);
});
VN_OWN Val vn_t28727 = ({
VN_OWN Val vn_t28746 = rt_retain(v_6851);
rt_str_from_int(vn_t28746);
});
rt_str_concat(vn_t28726, vn_t28727);
});
VN_OWN Val vn_t28725 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t28724, vn_t28725);
});
(rt_array_push(vn_t28722, vn_t28723), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6847);
Val vn_ta_1 = rt_retain(v_6848);
Val vn_ta_2 = rt_retain(v_6849);
Val vn_ta_3 = rt_retain(v_6850);
Val vn_ta_4 = ({
VN_OWN Val vn_t28747 = rt_retain(v_6851);
VN_OWN Val vn_t28748 = rt_int((int64_t)1LL);
rt_add(vn_t28747, vn_t28748);
});
Val vn_ta_5 = rt_retain(v_6852);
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
if (!vn_t28705) rt_match_fail();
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
Val fn_1174_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28749 = rt_retain(args[0]);
VN_OWN Val vn_t28750 = rt_retain(args[1]);
VN_OWN Val vn_t28751 = rt_retain(args[2]);
int vn_t28752 = 0;
if (!vn_t28752) {
VN_OWN Val v_6856 = rt_retain(vn_t28749);
VN_OWN Val v_6857 = rt_retain(vn_t28750);
VN_OWN Val v_6858 = rt_retain(vn_t28751);
vn_t28752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28753 = rt_retain(v_6857);
VN_OWN Val vn_t28754 = rt_retain(v_6858);
rt_retain(vn_bool(rt_ge(vn_t28753, vn_t28754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6859 = ({
VN_OWN Val vn_t28755 = rt_retain(v_6856);
VN_OWN Val vn_t28756 = ({
VN_OWN Val vn_t28757 = ({
VN_OWN Val vn_t28759 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t28760 = ({
VN_OWN Val vn_t28761 = rt_retain(v_6857);
rt_str_from_int(vn_t28761);
});
rt_str_concat(vn_t28759, vn_t28760);
});
VN_OWN Val vn_t28758 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t28757, vn_t28758);
});
(rt_array_push(vn_t28755, vn_t28756), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6856);
Val vn_ta_1 = ({
VN_OWN Val vn_t28762 = rt_retain(v_6857);
VN_OWN Val vn_t28763 = rt_int((int64_t)1LL);
rt_add(vn_t28762, vn_t28763);
});
Val vn_ta_2 = rt_retain(v_6858);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t28752) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1175_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t28764 = rt_retain(args[0]);
VN_OWN Val vn_t28765 = rt_retain(args[1]);
VN_OWN Val vn_t28766 = rt_retain(args[2]);
VN_OWN Val vn_t28767 = rt_retain(args[3]);
int vn_t28768 = 0;
if (!vn_t28768) {
VN_OWN Val v_6860 = rt_retain(vn_t28764);
VN_OWN Val v_6861 = rt_retain(vn_t28765);
VN_OWN Val v_6862 = rt_retain(vn_t28766);
VN_OWN Val v_6863 = rt_retain(vn_t28767);
vn_t28768 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28769 = rt_retain(v_6862);
VN_OWN Val vn_t28770 = rt_retain(v_6863);
rt_retain(vn_bool(rt_ge(vn_t28769, vn_t28770)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6864 = ({
VN_OWN Val vn_t28771 = rt_retain(v_6860);
VN_OWN Val vn_t28772 = ({
VN_OWN Val vn_t28773 = ({
VN_OWN Val vn_t28775 = ({
VN_OWN Val vn_t28777 = rt_retain(v_6861);
VN_OWN Val vn_t28778 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t28777, vn_t28778);
});
VN_OWN Val vn_t28776 = ({
VN_OWN Val vn_t28779 = rt_retain(v_6862);
rt_str_from_int(vn_t28779);
});
rt_str_concat(vn_t28775, vn_t28776);
});
VN_OWN Val vn_t28774 = rt_str_new(".o ", 3);
rt_str_concat(vn_t28773, vn_t28774);
});
(rt_array_push(vn_t28771, vn_t28772), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6860);
Val vn_ta_1 = rt_retain(v_6861);
Val vn_ta_2 = ({
VN_OWN Val vn_t28780 = rt_retain(v_6862);
VN_OWN Val vn_t28781 = rt_int((int64_t)1LL);
rt_add(vn_t28780, vn_t28781);
});
Val vn_ta_3 = rt_retain(v_6863);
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
if (!vn_t28768) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1176_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t28782 = rt_retain(args[0]);
VN_OWN Val vn_t28783 = rt_retain(args[1]);
VN_OWN Val vn_t28784 = rt_retain(args[2]);
VN_OWN Val vn_t28785 = rt_retain(args[3]);
VN_OWN Val vn_t28786 = rt_retain(args[4]);
VN_OWN Val vn_t28787 = rt_retain(args[5]);
int vn_t28788 = 0;
if (!vn_t28788) {
VN_OWN Val v_6865 = rt_retain(vn_t28782);
VN_OWN Val v_6866 = rt_retain(vn_t28783);
VN_OWN Val v_6867 = rt_retain(vn_t28784);
VN_OWN Val v_6868 = rt_retain(vn_t28785);
VN_OWN Val v_6869 = rt_retain(vn_t28786);
VN_OWN Val v_6870 = rt_retain(vn_t28787);
vn_t28788 = 1;
{
{ VN_OWN Val v_6871 = ({
VN_OWN Val vn_t28789 = rt_retain(g_ctor_0);
rt_array_new(vn_t28789);
});
{ VN_OWN Val v_6872 = ({
VN_OWN Val vn_t28790 = rt_retain(v_6871);
VN_OWN Val vn_t28791 = ({
VN_OWN Val vn_t28792 = ({
VN_OWN Val vn_t28794 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t28795 = rt_retain(v_6865);
rt_str_concat(vn_t28794, vn_t28795);
});
VN_OWN Val vn_t28793 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t28792, vn_t28793);
});
(rt_array_push(vn_t28790, vn_t28791), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6873 = ({
VN_OWN Val vn_t28796 = rt_retain(v_6871);
VN_OWN Val vn_t28797 = rt_retain(v_6865);
VN_OWN Val vn_t28798 = rt_retain(v_6866);
VN_OWN Val vn_t28799 = rt_retain(v_6867);
VN_OWN Val vn_t28800 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28801 = rt_retain(v_6869);
rt_call_top(fn_1173_splitLaunchJobs, 6, (Val[]){vn_t28796, vn_t28797, vn_t28798, vn_t28799, vn_t28800, vn_t28801});
});
{ VN_OWN Val v_6874 = ({
VN_OWN Val vn_t28802 = rt_retain(v_6871);
VN_OWN Val vn_t28803 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28804 = rt_retain(v_6869);
rt_call_top(fn_1174_splitWaitJobs, 3, (Val[]){vn_t28802, vn_t28803, vn_t28804});
});
{ VN_OWN Val v_6875 = ({
VN_OWN Val vn_t28805 = rt_retain(g_ctor_0);
rt_array_new(vn_t28805);
});
{ VN_OWN Val v_6876 = ({
VN_OWN Val vn_t28806 = rt_retain(v_6875);
VN_OWN Val vn_t28807 = rt_retain(v_6865);
VN_OWN Val vn_t28808 = rt_int((int64_t)0LL);
VN_OWN Val vn_t28809 = rt_retain(v_6869);
rt_call_top(fn_1175_splitObjList, 4, (Val[]){vn_t28806, vn_t28807, vn_t28808, vn_t28809});
});
{ VN_OWN Val v_6877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28810 = rt_retain(v_6870);
VN_OWN Val vn_t28811 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28810, vn_t28811)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6870)) : (({
VN_OWN Val vn_t28812 = rt_retain(v_6866);
VN_OWN Val vn_t28813 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t28812, vn_t28813);
}));
});
{ VN_OWN Val v_6878 = ({
VN_OWN Val vn_t28814 = rt_retain(v_6871);
VN_OWN Val vn_t28815 = ({
VN_OWN Val vn_t28816 = ({
VN_OWN Val vn_t28818 = ({
VN_OWN Val vn_t28820 = ({
VN_OWN Val vn_t28822 = ({
VN_OWN Val vn_t28824 = ({
VN_OWN Val vn_t28826 = ({
VN_OWN Val vn_t28828 = ({
VN_OWN Val vn_t28830 = ({
VN_OWN Val vn_t28832 = ({
VN_OWN Val vn_t28834 = rt_retain(v_6867);
VN_OWN Val vn_t28835 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t28834, vn_t28835);
});
VN_OWN Val vn_t28833 = rt_retain(v_6866);
rt_str_concat(vn_t28832, vn_t28833);
});
VN_OWN Val vn_t28831 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t28830, vn_t28831);
});
VN_OWN Val vn_t28829 = rt_retain(v_6865);
rt_str_concat(vn_t28828, vn_t28829);
});
VN_OWN Val vn_t28827 = rt_str_new(" ", 1);
rt_str_concat(vn_t28826, vn_t28827);
});
VN_OWN Val vn_t28825 = ({
VN_OWN Val vn_t28836 = rt_retain(v_6875);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t28836});
});
rt_str_concat(vn_t28824, vn_t28825);
});
VN_OWN Val vn_t28823 = rt_retain(v_6877);
rt_str_concat(vn_t28822, vn_t28823);
});
VN_OWN Val vn_t28821 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t28820, vn_t28821);
});
VN_OWN Val vn_t28819 = rt_retain(v_6868);
rt_str_concat(vn_t28818, vn_t28819);
});
VN_OWN Val vn_t28817 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t28816, vn_t28817);
});
(rt_array_push(vn_t28814, vn_t28815), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t28837 = rt_retain(v_6871);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t28837});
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
if (!vn_t28788) rt_match_fail();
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
Val fn_1177_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t28838 = rt_retain(args[0]);
VN_OWN Val vn_t28839 = rt_retain(args[1]);
VN_OWN Val vn_t28840 = rt_retain(args[2]);
VN_OWN Val vn_t28841 = rt_retain(args[3]);
VN_OWN Val vn_t28842 = rt_retain(args[4]);
VN_OWN Val vn_t28843 = rt_retain(args[5]);
VN_OWN Val vn_t28844 = rt_retain(args[6]);
VN_OWN Val vn_t28845 = rt_retain(args[7]);
int vn_t28846 = 0;
if (!vn_t28846) {
VN_OWN Val v_6879 = rt_retain(vn_t28838);
VN_OWN Val v_6880 = rt_retain(vn_t28839);
VN_OWN Val v_6881 = rt_retain(vn_t28840);
VN_OWN Val v_6882 = rt_retain(vn_t28841);
VN_OWN Val v_6883 = rt_retain(vn_t28842);
VN_OWN Val v_6884 = rt_retain(vn_t28843);
VN_OWN Val v_6885 = rt_retain(vn_t28844);
VN_OWN Val v_6886 = rt_retain(vn_t28845);
vn_t28846 = 1;
{
{ VN_OWN Val v_6887 = ({
VN_OWN Val vn_t28847 = rt_retain(v_6879);
VN_OWN Val vn_t28848 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28849 = rt_str_new("", 0);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28847, vn_t28848, vn_t28849});
});
{ VN_OWN Val v_6888 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28850 = rt_retain(v_6887);
VN_OWN Val vn_t28851 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28850, vn_t28851)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6887)) : (({
VN_OWN Val vn_t28852 = rt_retain(v_6881);
VN_OWN Val vn_t28853 = rt_str_new(".gen", 4);
rt_str_concat(vn_t28852, vn_t28853);
}));
});
{ VN_OWN Val v_6889 = ({
VN_OWN Val vn_t28854 = rt_retain(v_6888);
VN_OWN Val vn_t28855 = rt_retain(v_6880);
VN_OWN Val vn_t28856 = rt_retain(v_6882);
VN_OWN Val vn_t28857 = rt_retain(v_6883);
rt_call_top(fn_1170_compileToSplitDir, 4, (Val[]){vn_t28854, vn_t28855, vn_t28856, vn_t28857});
});
{ VN_OWN Val v_6890 = ({
VN_OWN Val vn_t28858 = rt_retain(v_6888);
VN_OWN Val vn_t28859 = rt_retain(v_6884);
VN_OWN Val vn_t28860 = rt_retain(v_6885);
VN_OWN Val vn_t28861 = rt_retain(v_6881);
VN_OWN Val vn_t28862 = ({
VN_OWN Val vn_t28863 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t28863});
});
VN_OWN Val vn_t28864 = rt_retain(v_6886);
rt_call_top(fn_1176_splitBuildCommand, 6, (Val[]){vn_t28858, vn_t28859, vn_t28860, vn_t28861, vn_t28862, vn_t28864});
});
{ VN_OWN Val v_6891 = ({
VN_OWN Val vn_t28865 = rt_retain(v_6890);
rt_system(vn_t28865);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28866 = rt_retain(v_6891);
VN_OWN Val vn_t28867 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t28866, vn_t28867)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28868 = ({
VN_OWN Val vn_t28869 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t28870 = ({
VN_OWN Val vn_t28871 = rt_retain(v_6891);
rt_str_from_int(vn_t28871);
});
rt_str_concat(vn_t28869, vn_t28870);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t28868});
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
if (!vn_t28846) rt_match_fail();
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
Val fn_1178_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28872 = rt_retain(args[0]);
VN_OWN Val vn_t28873 = rt_retain(args[1]);
int vn_t28874 = 0;
if (!vn_t28874) {
VN_OWN Val v_6892 = rt_retain(vn_t28872);
VN_OWN Val v_6893 = rt_retain(vn_t28873);
vn_t28874 = 1;
{
{ VN_OWN Val v_6894 = ({
VN_OWN Val vn_t28875 = rt_retain(v_6892);
VN_OWN Val vn_t28876 = rt_str_new("out", 3);
VN_OWN Val vn_t28877 = rt_str_new("a.out", 5);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28875, vn_t28876, vn_t28877});
});
{ VN_OWN Val v_6895 = ({
VN_OWN Val vn_t28878 = rt_retain(v_6892);
VN_OWN Val vn_t28879 = rt_str_new("root", 4);
VN_OWN Val vn_t28880 = rt_str_new(".", 1);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28878, vn_t28879, vn_t28880});
});
{ VN_OWN Val v_6896 = ({
VN_OWN Val vn_t28881 = rt_retain(v_6892);
VN_OWN Val vn_t28882 = rt_str_new("prelude", 7);
VN_OWN Val vn_t28883 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28881, vn_t28882, vn_t28883});
});
{ VN_OWN Val v_6897 = ({
VN_OWN Val vn_t28884 = rt_retain(v_6892);
VN_OWN Val vn_t28885 = rt_str_new("runtime", 7);
VN_OWN Val vn_t28886 = rt_str_new("runtime", 7);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28884, vn_t28885, vn_t28886});
});
{ VN_OWN Val v_6898 = ({
VN_OWN Val vn_t28887 = rt_retain(v_6892);
VN_OWN Val vn_t28888 = rt_str_new("cc", 2);
VN_OWN Val vn_t28889 = rt_str_new("cc", 2);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28887, vn_t28888, vn_t28889});
});
{ VN_OWN Val v_6899 = ({
VN_OWN Val vn_t28890 = rt_retain(v_6892);
VN_OWN Val vn_t28891 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t28892 = rt_str_new("", 0);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28890, vn_t28891, vn_t28892});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28893 = ({
VN_OWN Val vn_t28895 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t28895});
});
VN_OWN Val vn_t28894 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t28893, vn_t28894)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28896 = rt_retain(v_6892);
VN_OWN Val vn_t28897 = rt_retain(v_6893);
VN_OWN Val vn_t28898 = rt_retain(v_6894);
VN_OWN Val vn_t28899 = rt_retain(v_6895);
VN_OWN Val vn_t28900 = rt_retain(v_6896);
VN_OWN Val vn_t28901 = rt_retain(v_6897);
VN_OWN Val vn_t28902 = rt_retain(v_6898);
VN_OWN Val vn_t28903 = rt_retain(v_6899);
vn_result = rt_tail_make(fn_1177_doBuildSplit, 8, (Val[]){vn_t28896, vn_t28897, vn_t28898, vn_t28899, vn_t28900, vn_t28901, vn_t28902, vn_t28903});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6900 = ({
VN_OWN Val vn_t28904 = rt_retain(v_6893);
VN_OWN Val vn_t28905 = rt_retain(v_6895);
VN_OWN Val vn_t28906 = rt_retain(v_6896);
rt_call_top(fn_1166_compileToC, 3, (Val[]){vn_t28904, vn_t28905, vn_t28906});
});
{ VN_OWN Val v_6901 = ({
VN_OWN Val vn_t28907 = rt_retain(v_6892);
VN_OWN Val vn_t28908 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28909 = rt_str_new("", 0);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28907, vn_t28908, vn_t28909});
});
{ VN_OWN Val v_6902 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28910 = rt_retain(v_6901);
VN_OWN Val vn_t28911 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28910, vn_t28911)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28912 = rt_retain(v_6901);
VN_OWN Val vn_t28913 = rt_retain(v_6900);
(rt_write_file(vn_t28912, vn_t28913), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6903 = ({
VN_OWN Val vn_t28914 = rt_retain(v_6894);
VN_OWN Val vn_t28915 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t28914, vn_t28915);
});
{ VN_OWN Val v_6904 = ({
VN_OWN Val vn_t28916 = rt_retain(v_6903);
VN_OWN Val vn_t28917 = rt_retain(v_6900);
(rt_write_file(vn_t28916, vn_t28917), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6905 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28918 = rt_retain(v_6899);
VN_OWN Val vn_t28919 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t28918, vn_t28919)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6899)) : (({
VN_OWN Val vn_t28920 = rt_retain(v_6897);
VN_OWN Val vn_t28921 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t28920, vn_t28921);
}));
});
{ VN_OWN Val v_6906 = ({
VN_OWN Val vn_t28922 = ({
VN_OWN Val vn_t28924 = ({
VN_OWN Val vn_t28926 = ({
VN_OWN Val vn_t28928 = ({
VN_OWN Val vn_t28930 = ({
VN_OWN Val vn_t28932 = ({
VN_OWN Val vn_t28934 = ({
VN_OWN Val vn_t28936 = ({
VN_OWN Val vn_t28938 = rt_retain(v_6898);
VN_OWN Val vn_t28939 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t28938, vn_t28939);
});
VN_OWN Val vn_t28937 = rt_retain(v_6897);
rt_str_concat(vn_t28936, vn_t28937);
});
VN_OWN Val vn_t28935 = rt_str_new(" ", 1);
rt_str_concat(vn_t28934, vn_t28935);
});
VN_OWN Val vn_t28933 = rt_retain(v_6903);
rt_str_concat(vn_t28932, vn_t28933);
});
VN_OWN Val vn_t28931 = rt_str_new(" ", 1);
rt_str_concat(vn_t28930, vn_t28931);
});
VN_OWN Val vn_t28929 = rt_retain(v_6905);
rt_str_concat(vn_t28928, vn_t28929);
});
VN_OWN Val vn_t28927 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t28926, vn_t28927);
});
VN_OWN Val vn_t28925 = rt_retain(v_6894);
rt_str_concat(vn_t28924, vn_t28925);
});
VN_OWN Val vn_t28923 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t28922, vn_t28923);
});
{ VN_OWN Val v_6907 = ({
VN_OWN Val vn_t28940 = rt_retain(v_6906);
rt_system(vn_t28940);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28941 = rt_retain(v_6907);
VN_OWN Val vn_t28942 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t28941, vn_t28942)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t28943 = ({
VN_OWN Val vn_t28944 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t28945 = ({
VN_OWN Val vn_t28946 = rt_retain(v_6907);
rt_str_from_int(vn_t28946);
});
rt_str_concat(vn_t28944, vn_t28945);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t28943});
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
if (!vn_t28874) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1179_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28947 = rt_retain(args[0]);
VN_OWN Val vn_t28948 = rt_retain(args[1]);
int vn_t28949 = 0;
if (!vn_t28949) {
VN_OWN Val v_6908 = rt_retain(vn_t28947);
VN_OWN Val v_6909 = rt_retain(vn_t28948);
vn_t28949 = 1;
{
{ VN_OWN Val v_6910 = ({
VN_OWN Val vn_t28950 = rt_retain(v_6908);
VN_OWN Val vn_t28951 = rt_str_new("root", 4);
VN_OWN Val vn_t28952 = rt_str_new(".", 1);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28950, vn_t28951, vn_t28952});
});
{ VN_OWN Val v_6911 = ({
VN_OWN Val vn_t28953 = rt_retain(v_6908);
VN_OWN Val vn_t28954 = rt_str_new("prelude", 7);
VN_OWN Val vn_t28955 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28953, vn_t28954, vn_t28955});
});
{ VN_OWN Val v_6912 = ({
VN_OWN Val vn_t28956 = rt_retain(v_6908);
VN_OWN Val vn_t28957 = rt_str_new("emitC", 5);
VN_OWN Val vn_t28958 = ({
VN_OWN Val vn_t28959 = rt_retain(v_6908);
VN_OWN Val vn_t28960 = rt_str_new("out", 3);
VN_OWN Val vn_t28961 = rt_str_new("", 0);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28959, vn_t28960, vn_t28961});
});
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t28956, vn_t28957, vn_t28958});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28962 = rt_retain(v_6912);
VN_OWN Val vn_t28963 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t28962, vn_t28963)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6913 = ({
VN_OWN Val vn_t28964 = rt_int((int64_t)0LL);
rt_call_top(fn_940_setSplitN, 1, (Val[]){vn_t28964});
});
{ VN_OWN Val v_6914 = ({
VN_OWN Val vn_t28965 = rt_retain(v_6909);
VN_OWN Val vn_t28966 = rt_retain(v_6910);
VN_OWN Val vn_t28967 = rt_retain(v_6911);
rt_call_top(fn_1166_compileToC, 3, (Val[]){vn_t28965, vn_t28966, vn_t28967});
});
{ VN_OWN Val v_6915 = ({
VN_OWN Val vn_t28968 = rt_retain(v_6914);
(rt_print(vn_t28968), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t28969 = ({
VN_OWN Val vn_t28971 = rt_retain(g_ctor_0);
rt_call_top(fn_939_splitN, 1, (Val[]){vn_t28971});
});
VN_OWN Val vn_t28970 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t28969, vn_t28970)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6916 = ({
VN_OWN Val vn_t28972 = rt_retain(v_6912);
VN_OWN Val vn_t28973 = rt_retain(v_6909);
VN_OWN Val vn_t28974 = rt_retain(v_6910);
VN_OWN Val vn_t28975 = rt_retain(v_6911);
rt_call_top(fn_1170_compileToSplitDir, 4, (Val[]){vn_t28972, vn_t28973, vn_t28974, vn_t28975});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_6917 = ({
VN_OWN Val vn_t28976 = rt_retain(v_6909);
VN_OWN Val vn_t28977 = rt_retain(v_6910);
VN_OWN Val vn_t28978 = rt_retain(v_6911);
rt_call_top(fn_1166_compileToC, 3, (Val[]){vn_t28976, vn_t28977, vn_t28978});
});
vn_result = ({
VN_OWN Val vn_t28979 = rt_retain(v_6912);
VN_OWN Val vn_t28980 = rt_retain(v_6917);
(rt_write_file(vn_t28979, vn_t28980), rt_retain(g_ctor_0));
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
if (!vn_t28949) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1180_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t28981 = rt_retain(args[0]);
int vn_t28982 = 0;
if (!vn_t28982) {
if (rt_is_adt(vn_t28981) && rt_adt_tag(vn_t28981) == 0) {
vn_t28982 = 1;
{
{ VN_OWN Val v_6918 = ({
VN_OWN Val vn_t28983 = rt_retain(g_ctor_0);
rt_arg_count(vn_t28983);
});
{ VN_OWN Val v_6919 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28984 = rt_retain(v_6918);
VN_OWN Val vn_t28985 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t28984, vn_t28985)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t28986 = rt_str_new("usage: vunac build <entry> -o <out> [--emit-c path] [--root dir]", 64);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t28986});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6920 = ({
VN_OWN Val vn_t28987 = rt_int((int64_t)0LL);
rt_arg_at(vn_t28987);
});
{ VN_OWN Val v_6921 = ({
VN_OWN Val vn_t28988 = rt_retain(g_ctor_0);
rt_map_new(vn_t28988);
});
{ VN_OWN Val v_6922 = ({
VN_OWN Val vn_t28989 = rt_retain(g_ctor_0);
rt_array_new(vn_t28989);
});
{ VN_OWN Val v_6923 = ({
VN_OWN Val vn_t28990 = rt_retain(v_6922);
VN_OWN Val vn_t28991 = rt_str_new("", 0);
(rt_array_push(vn_t28990, vn_t28991), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6924 = ({
VN_OWN Val vn_t28992 = rt_int((int64_t)1LL);
VN_OWN Val vn_t28993 = rt_retain(v_6918);
VN_OWN Val vn_t28994 = rt_retain(v_6921);
VN_OWN Val vn_t28995 = rt_retain(v_6922);
rt_call_top(fn_1172_parseCliArgs, 4, (Val[]){vn_t28992, vn_t28993, vn_t28994, vn_t28995});
});
{ VN_OWN Val v_6925 = ({
VN_OWN Val vn_t28996 = rt_retain(v_6922);
VN_OWN Val vn_t28997 = rt_int((int64_t)0LL);
rt_array_get(vn_t28996, vn_t28997);
});
{ VN_OWN Val v_6926 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t28998 = rt_retain(v_6925);
VN_OWN Val vn_t28999 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t28998, vn_t28999)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t29000 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t29000});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6927 = ({
VN_OWN Val vn_t29001 = ({
VN_OWN Val vn_t29002 = rt_retain(v_6921);
VN_OWN Val vn_t29003 = rt_str_new("split", 5);
VN_OWN Val vn_t29004 = rt_str_new("8", 1);
rt_call_top(fn_1171_optGet, 3, (Val[]){vn_t29002, vn_t29003, vn_t29004});
});
rt_str_to_int(vn_t29001);
});
{ VN_OWN Val v_6928 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29005 = rt_retain(v_6927);
VN_OWN Val vn_t29006 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t29005, vn_t29006)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t29007 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t29007});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6929 = ({
VN_OWN Val vn_t29008 = rt_retain(v_6927);
rt_call_top(fn_940_setSplitN, 1, (Val[]){vn_t29008});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29009 = rt_retain(v_6920);
VN_OWN Val vn_t29010 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t29009, vn_t29010)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t29011 = rt_retain(v_6921);
VN_OWN Val vn_t29012 = rt_retain(v_6925);
vn_result = rt_tail_make(fn_1178_doBuild, 2, (Val[]){vn_t29011, vn_t29012});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29013 = rt_retain(v_6920);
VN_OWN Val vn_t29014 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t29013, vn_t29014)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t29015 = rt_retain(v_6921);
VN_OWN Val vn_t29016 = rt_retain(v_6925);
vn_result = rt_tail_make(fn_1179_doEmitC, 2, (Val[]){vn_t29015, vn_t29016});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t29017 = ({
VN_OWN Val vn_t29018 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t29019 = rt_retain(v_6920);
rt_str_concat(vn_t29018, vn_t29019);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t29017});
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
if (!vn_t28982) rt_match_fail();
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
VN_OWN Val vn_t29020 = ({
VN_OWN Val vn_t29021 = rt_retain(g_ctor_0);
rt_call_top(fn_141_makeCounters, 1, (Val[]){vn_t29021});
});
rt_call_top(fn_142_boxOf, 1, (Val[]){vn_t29020});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29022 = rt_retain(g_ctor_0);
rt_call_top(fn_152_makeRs, 1, (Val[]){vn_t29022});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29023 = rt_retain(g_ctor_0);
rt_array_new(vn_t29023);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29024 = rt_retain(g_ctor_0);
rt_array_new(vn_t29024);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29025 = rt_retain(g_ctor_0);
rt_array_new(vn_t29025);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29026 = rt_retain(g_ctor_0);
rt_array_new(vn_t29026);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29027 = rt_retain(g_ctor_0);
rt_array_new(vn_t29027);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29028 = rt_retain(g_ctor_0);
rt_map_new(vn_t29028);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29029 = rt_retain(g_ctor_0);
rt_map_new(vn_t29029);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29030 = rt_retain(g_ctor_0);
rt_map_new(vn_t29030);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29031 = rt_retain(g_ctor_0);
rt_map_new(vn_t29031);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29032 = rt_retain(g_ctor_0);
rt_call_top(fn_209_makeTyStore, 1, (Val[]){vn_t29032});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29033 = rt_retain(g_ctor_0);
rt_call_top(fn_210_makePrimSlots, 1, (Val[]){vn_t29033});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29034 = rt_retain(g_ctor_0);
rt_map_new(vn_t29034);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29035 = rt_retain(g_ctor_0);
rt_map_new(vn_t29035);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29036 = rt_retain(g_ctor_0);
rt_array_new(vn_t29036);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29037 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t29037});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29038 = rt_retain(g_ctor_0);
rt_map_new(vn_t29038);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29039 = ({
VN_OWN Val vn_t29040 = rt_retain(g_ctor_0);
rt_array_new(vn_t29040);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t29039});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29041 = rt_retain(g_ctor_0);
rt_map_new(vn_t29041);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29042 = rt_retain(g_ctor_0);
rt_array_new(vn_t29042);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29043 = ({
VN_OWN Val vn_t29044 = rt_retain(g_ctor_0);
rt_map_new(vn_t29044);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t29043});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29045 = rt_retain(g_ctor_0);
rt_map_new(vn_t29045);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29046 = rt_retain(g_ctor_0);
rt_call_top(fn_541_makeBuiltins, 1, (Val[]){vn_t29046});
});
  }
  return rt_retain(cell);
}
Val get_25_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29047 = rt_retain(g_ctor_0);
rt_map_new(vn_t29047);
});
  }
  return rt_retain(cell);
}
Val get_26_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29048 = rt_retain(g_ctor_0);
rt_call_top(fn_649_makeLex, 1, (Val[]){vn_t29048});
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
VN_OWN Val vn_t29049 = rt_retain(g_ctor_0);
rt_call_top(fn_707_makePs, 1, (Val[]){vn_t29049});
});
  }
  return rt_retain(cell);
}
Val get_30_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29050 = rt_retain(g_ctor_0);
rt_array_new(vn_t29050);
});
  }
  return rt_retain(cell);
}
Val get_31_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29051 = ({
VN_OWN Val vn_t29052 = rt_retain(g_ctor_0);
rt_call_top(fn_905_makeRoot, 1, (Val[]){vn_t29052});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t29051});
});
  }
  return rt_retain(cell);
}
Val get_32_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29053 = rt_retain(g_ctor_0);
rt_array_new(vn_t29053);
});
  }
  return rt_retain(cell);
}
Val get_33_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29054 = rt_retain(g_ctor_0);
rt_map_new(vn_t29054);
});
  }
  return rt_retain(cell);
}
Val get_34_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29055 = rt_retain(g_ctor_0);
rt_map_new(vn_t29055);
});
  }
  return rt_retain(cell);
}
Val get_35_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29056 = rt_retain(g_ctor_0);
rt_array_new(vn_t29056);
});
  }
  return rt_retain(cell);
}
Val get_36_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29057 = rt_retain(g_ctor_0);
rt_call_top(fn_922_makeCg, 1, (Val[]){vn_t29057});
});
  }
  return rt_retain(cell);
}
Val get_37_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29058 = rt_retain(g_ctor_0);
rt_call_top(fn_938_makeSplitCfg, 1, (Val[]){vn_t29058});
});
  }
  return rt_retain(cell);
}
Val get_38_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29059 = rt_retain(g_ctor_0);
rt_array_new(vn_t29059);
});
  }
  return rt_retain(cell);
}
Val get_39_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29060 = rt_retain(g_ctor_0);
rt_array_new(vn_t29060);
});
  }
  return rt_retain(cell);
}
Val get_40_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29061 = rt_retain(g_ctor_0);
rt_call_top(fn_951_makeReach, 1, (Val[]){vn_t29061});
});
  }
  return rt_retain(cell);
}
Val get_41_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29062 = rt_retain(g_ctor_0);
rt_call_top(fn_1039_makeSpecReg, 1, (Val[]){vn_t29062});
});
  }
  return rt_retain(cell);
}
Val get_42_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29063 = rt_retain(g_ctor_0);
rt_map_new(vn_t29063);
});
  }
  return rt_retain(cell);
}
Val get_43_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t29064 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t29064});
});
  }
  return rt_retain(cell);
}
