#include "vn_split.h"

Val fn_948_skipTypeRowLoop(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20372 = rt_retain(args[0]);
int vn_t20373 = 0;
if (!vn_t20373) {
VN_OWN Val v_5483 = rt_retain(vn_t20372);
vn_t20373 = 1;
{
{ VN_OWN Val v_5484 = ({
VN_OWN Val vn_t20374 = rt_retain(v_5483);
VN_OWN Val vn_t20375 = rt_int((int64_t)0LL);
rt_array_get(vn_t20374, vn_t20375);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20376 = rt_retain(v_5484);
VN_OWN Val vn_t20377 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t20376, vn_t20377)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20378 = ({
VN_OWN Val vn_t20381 = ({
VN_OWN Val vn_t20380 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20380});
});
rt_retain(rt_rec_get(vn_t20381, 178));
});
VN_OWN Val vn_t20379 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20378, vn_t20379)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20382 = rt_str_new("unterminated row type", 21);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t20382});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5485 = ({
VN_OWN Val vn_t20383 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20383});
});
{ VN_OWN Val v_5486 = ({
VN_OWN Val vn_t20384 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20384});
});
{ VN_OWN Val v_5487 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20385 = ({
VN_OWN Val vn_t20387 = rt_retain(v_5485);
rt_retain(rt_rec_get(vn_t20387, 178));
});
VN_OWN Val vn_t20386 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20385, vn_t20386)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20388 = ({
VN_OWN Val vn_t20390 = rt_retain(v_5485);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20390});
});
VN_OWN Val vn_t20389 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t20388, vn_t20389)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20391 = rt_retain(v_5483);
VN_OWN Val vn_t20392 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20393 = ({
VN_OWN Val vn_t20394 = rt_retain(v_5484);
VN_OWN Val vn_t20395 = rt_int((int64_t)1LL);
rt_add(vn_t20394, vn_t20395);
});
(rt_array_set(vn_t20391, vn_t20392, vn_t20393), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20396 = ({
VN_OWN Val vn_t20398 = rt_retain(v_5485);
rt_retain(rt_rec_get(vn_t20398, 178));
});
VN_OWN Val vn_t20397 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20396, vn_t20397)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20399 = ({
VN_OWN Val vn_t20401 = rt_retain(v_5485);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20401});
});
VN_OWN Val vn_t20400 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t20399, vn_t20400)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20402 = rt_retain(v_5483);
VN_OWN Val vn_t20403 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20404 = ({
VN_OWN Val vn_t20405 = rt_retain(v_5484);
VN_OWN Val vn_t20406 = rt_int((int64_t)1LL);
rt_sub(vn_t20405, vn_t20406);
});
(rt_array_set(vn_t20402, vn_t20403, vn_t20404), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_5483);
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
if (!vn_t20373) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_951_findMatchingClose(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20407 = rt_retain(args[0]);
VN_OWN Val vn_t20408 = rt_retain(args[1]);
int vn_t20409 = 0;
if (!vn_t20409) {
VN_OWN Val v_5494 = rt_retain(vn_t20407);
VN_OWN Val v_5495 = rt_retain(vn_t20408);
vn_t20409 = 1;
{
{ VN_OWN Val v_5496 = ({
VN_OWN Val vn_t20410 = rt_int((int64_t)0LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t20410});
});
{ VN_OWN Val v_5497 = ({
VN_OWN Val vn_t20411 = rt_retain(v_5496);
rt_array_length(vn_t20411);
});
{ VN_OWN Val v_5498 = ({
VN_OWN Val vn_t20412 = rt_int((int64_t)1LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t20412});
});
{ VN_OWN Val v_5499 = ({
VN_OWN Val vn_t20413 = get_31_gMatchStack();
VN_OWN Val vn_t20414 = rt_retain(v_5494);
(rt_array_push(vn_t20413, vn_t20414), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5500 = ({
VN_OWN Val vn_t20415 = get_31_gMatchStack();
VN_OWN Val vn_t20416 = rt_retain(v_5495);
(rt_array_push(vn_t20415, vn_t20416), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5501 = ({
VN_OWN Val vn_t20417 = rt_retain(g_ctor_0);
rt_array_new(vn_t20417);
});
{ VN_OWN Val v_5502 = ({
VN_OWN Val vn_t20418 = rt_retain(v_5501);
VN_OWN Val vn_t20419 = rt_int((int64_t)0LL);
(rt_array_push(vn_t20418, vn_t20419), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5503 = ({
VN_OWN Val vn_t20420 = rt_retain(g_ctor_0);
rt_array_new(vn_t20420);
});
{ VN_OWN Val v_5504 = ({
VN_OWN Val vn_t20421 = rt_retain(v_5503);
VN_OWN Val vn_t20422 = ({
VN_OWN Val vn_t20423 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20424 = rt_int((int64_t)1LL);
rt_sub(vn_t20423, vn_t20424);
});
(rt_array_push(vn_t20421, vn_t20422), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5505 = ({
VN_OWN Val vn_t20425 = rt_retain(v_5496);
VN_OWN Val vn_t20426 = rt_retain(v_5498);
VN_OWN Val vn_t20427 = rt_retain(v_5497);
VN_OWN Val vn_t20428 = rt_retain(v_5494);
VN_OWN Val vn_t20429 = rt_retain(v_5495);
VN_OWN Val vn_t20430 = rt_retain(v_5501);
VN_OWN Val vn_t20431 = rt_retain(v_5503);
rt_call_top(fn_952_findMatchingCloseGo, 7, (Val[]){vn_t20425, vn_t20426, vn_t20427, vn_t20428, vn_t20429, vn_t20430, vn_t20431});
});
vn_result = rt_retain(v_5503);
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
if (!vn_t20409) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_952_findMatchingCloseGo(Val *env, Val *args) {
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
VN_OWN Val vn_t20432 = rt_retain(args[0]);
VN_OWN Val vn_t20433 = rt_retain(args[1]);
VN_OWN Val vn_t20434 = rt_retain(args[2]);
VN_OWN Val vn_t20435 = rt_retain(args[3]);
VN_OWN Val vn_t20436 = rt_retain(args[4]);
VN_OWN Val vn_t20437 = rt_retain(args[5]);
VN_OWN Val vn_t20438 = rt_retain(args[6]);
int vn_t20439 = 0;
if (!vn_t20439) {
VN_OWN Val v_5506 = rt_retain(vn_t20432);
VN_OWN Val v_5507 = rt_retain(vn_t20433);
VN_OWN Val v_5508 = rt_retain(vn_t20434);
VN_OWN Val v_5509 = rt_retain(vn_t20435);
VN_OWN Val v_5510 = rt_retain(vn_t20436);
VN_OWN Val v_5511 = rt_retain(vn_t20437);
VN_OWN Val v_5512 = rt_retain(vn_t20438);
vn_t20439 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20440 = rt_retain(v_5507);
VN_OWN Val vn_t20441 = rt_retain(v_5508);
rt_retain(vn_bool(rt_ge(vn_t20440, vn_t20441)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5513 = ({
VN_OWN Val vn_t20442 = rt_retain(v_5506);
VN_OWN Val vn_t20443 = rt_retain(v_5507);
rt_array_get(vn_t20442, vn_t20443);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20444 = ({
VN_OWN Val vn_t20446 = rt_retain(v_5513);
rt_retain(rt_rec_get(vn_t20446, 178));
});
VN_OWN Val vn_t20445 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20444, vn_t20445)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20447 = ({
VN_OWN Val vn_t20449 = rt_retain(v_5513);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20449});
});
VN_OWN Val vn_t20448 = rt_retain(v_5509);
rt_retain(vn_bool(rt_eq(vn_t20447, vn_t20448)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5514 = ({
VN_OWN Val vn_t20450 = rt_retain(v_5511);
VN_OWN Val vn_t20451 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20452 = ({
VN_OWN Val vn_t20453 = ({
VN_OWN Val vn_t20455 = rt_retain(v_5511);
VN_OWN Val vn_t20456 = rt_int((int64_t)0LL);
rt_array_get(vn_t20455, vn_t20456);
});
VN_OWN Val vn_t20454 = rt_int((int64_t)1LL);
rt_add(vn_t20453, vn_t20454);
});
(rt_array_set(vn_t20450, vn_t20451, vn_t20452), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20457 = ({
VN_OWN Val vn_t20459 = rt_retain(v_5511);
VN_OWN Val vn_t20460 = rt_int((int64_t)0LL);
rt_array_get(vn_t20459, vn_t20460);
});
VN_OWN Val vn_t20458 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20457, vn_t20458)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5515 = ({
VN_OWN Val vn_t20461 = rt_retain(v_5506);
VN_OWN Val vn_t20462 = ({
VN_OWN Val vn_t20463 = rt_retain(v_5507);
VN_OWN Val vn_t20464 = rt_int((int64_t)1LL);
rt_add(vn_t20463, vn_t20464);
});
VN_OWN Val vn_t20465 = rt_retain(v_5508);
VN_OWN Val vn_t20466 = rt_retain(v_5509);
VN_OWN Val vn_t20467 = rt_retain(v_5510);
VN_OWN Val vn_t20468 = rt_retain(v_5511);
VN_OWN Val vn_t20469 = rt_retain(v_5512);
rt_call_top(fn_953_findMatchingCloseScan, 7, (Val[]){vn_t20461, vn_t20462, vn_t20465, vn_t20466, vn_t20467, vn_t20468, vn_t20469});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
Val vn_ta_0 = rt_retain(v_5506);
Val vn_ta_1 = ({
VN_OWN Val vn_t20470 = rt_retain(v_5507);
VN_OWN Val vn_t20471 = rt_int((int64_t)1LL);
rt_add(vn_t20470, vn_t20471);
});
Val vn_ta_2 = rt_retain(v_5508);
Val vn_ta_3 = rt_retain(v_5509);
Val vn_ta_4 = rt_retain(v_5510);
Val vn_ta_5 = rt_retain(v_5511);
Val vn_ta_6 = rt_retain(v_5512);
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
if (!vn_t20439) rt_match_fail();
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
Val fn_953_findMatchingCloseScan(Val *env, Val *args) {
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
VN_OWN Val vn_t20472 = rt_retain(args[0]);
VN_OWN Val vn_t20473 = rt_retain(args[1]);
VN_OWN Val vn_t20474 = rt_retain(args[2]);
VN_OWN Val vn_t20475 = rt_retain(args[3]);
VN_OWN Val vn_t20476 = rt_retain(args[4]);
VN_OWN Val vn_t20477 = rt_retain(args[5]);
VN_OWN Val vn_t20478 = rt_retain(args[6]);
int vn_t20479 = 0;
if (!vn_t20479) {
VN_OWN Val v_5516 = rt_retain(vn_t20472);
VN_OWN Val v_5517 = rt_retain(vn_t20473);
VN_OWN Val v_5518 = rt_retain(vn_t20474);
VN_OWN Val v_5519 = rt_retain(vn_t20475);
VN_OWN Val v_5520 = rt_retain(vn_t20476);
VN_OWN Val v_5521 = rt_retain(vn_t20477);
VN_OWN Val v_5522 = rt_retain(vn_t20478);
vn_t20479 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20480 = rt_retain(v_5517);
VN_OWN Val vn_t20481 = rt_retain(v_5518);
rt_retain(vn_bool(rt_ge(vn_t20480, vn_t20481)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5523 = ({
VN_OWN Val vn_t20482 = rt_retain(v_5516);
VN_OWN Val vn_t20483 = rt_retain(v_5517);
rt_array_get(vn_t20482, vn_t20483);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20484 = ({
VN_OWN Val vn_t20486 = rt_retain(v_5523);
rt_retain(rt_rec_get(vn_t20486, 178));
});
VN_OWN Val vn_t20485 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20484, vn_t20485)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20487 = ({
VN_OWN Val vn_t20489 = rt_retain(v_5523);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20489});
});
VN_OWN Val vn_t20488 = rt_retain(v_5519);
rt_retain(vn_bool(rt_eq(vn_t20487, vn_t20488)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5524 = ({
VN_OWN Val vn_t20490 = rt_retain(v_5521);
VN_OWN Val vn_t20491 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20492 = ({
VN_OWN Val vn_t20493 = ({
VN_OWN Val vn_t20495 = rt_retain(v_5521);
VN_OWN Val vn_t20496 = rt_int((int64_t)0LL);
rt_array_get(vn_t20495, vn_t20496);
});
VN_OWN Val vn_t20494 = rt_int((int64_t)1LL);
rt_add(vn_t20493, vn_t20494);
});
(rt_array_set(vn_t20490, vn_t20491, vn_t20492), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5516);
Val vn_ta_1 = ({
VN_OWN Val vn_t20497 = rt_retain(v_5517);
VN_OWN Val vn_t20498 = rt_int((int64_t)1LL);
rt_add(vn_t20497, vn_t20498);
});
Val vn_ta_2 = rt_retain(v_5518);
Val vn_ta_3 = rt_retain(v_5519);
Val vn_ta_4 = rt_retain(v_5520);
Val vn_ta_5 = rt_retain(v_5521);
Val vn_ta_6 = rt_retain(v_5522);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
rt_release(vn_la[6]); vn_la[6] = vn_ta_6;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20499 = ({
VN_OWN Val vn_t20501 = rt_retain(v_5523);
rt_retain(rt_rec_get(vn_t20501, 178));
});
VN_OWN Val vn_t20500 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20499, vn_t20500)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20502 = ({
VN_OWN Val vn_t20504 = rt_retain(v_5523);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20504});
});
VN_OWN Val vn_t20503 = rt_retain(v_5520);
rt_retain(vn_bool(rt_eq(vn_t20502, vn_t20503)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5525 = ({
VN_OWN Val vn_t20505 = ({
VN_OWN Val vn_t20507 = rt_retain(v_5521);
VN_OWN Val vn_t20508 = rt_int((int64_t)0LL);
rt_array_get(vn_t20507, vn_t20508);
});
VN_OWN Val vn_t20506 = rt_int((int64_t)1LL);
rt_sub(vn_t20505, vn_t20506);
});
{ VN_OWN Val v_5526 = ({
VN_OWN Val vn_t20509 = rt_retain(v_5521);
VN_OWN Val vn_t20510 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20511 = rt_retain(v_5525);
(rt_array_set(vn_t20509, vn_t20510, vn_t20511), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20512 = rt_retain(v_5525);
VN_OWN Val vn_t20513 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20512, vn_t20513)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20514 = rt_retain(v_5522);
VN_OWN Val vn_t20515 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20516 = rt_retain(v_5517);
(rt_array_set(vn_t20514, vn_t20515, vn_t20516), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5516);
Val vn_ta_1 = ({
VN_OWN Val vn_t20517 = rt_retain(v_5517);
VN_OWN Val vn_t20518 = rt_int((int64_t)1LL);
rt_add(vn_t20517, vn_t20518);
});
Val vn_ta_2 = rt_retain(v_5518);
Val vn_ta_3 = rt_retain(v_5519);
Val vn_ta_4 = rt_retain(v_5520);
Val vn_ta_5 = rt_retain(v_5521);
Val vn_ta_6 = rt_retain(v_5522);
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

} else {
Val vn_ta_0 = rt_retain(v_5516);
Val vn_ta_1 = ({
VN_OWN Val vn_t20519 = rt_retain(v_5517);
VN_OWN Val vn_t20520 = rt_int((int64_t)1LL);
rt_add(vn_t20519, vn_t20520);
});
Val vn_ta_2 = rt_retain(v_5518);
Val vn_ta_3 = rt_retain(v_5519);
Val vn_ta_4 = rt_retain(v_5520);
Val vn_ta_5 = rt_retain(v_5521);
Val vn_ta_6 = rt_retain(v_5522);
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
if (!vn_t20479) rt_match_fail();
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
Val fn_954_tokenAt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20521 = rt_retain(args[0]);
int vn_t20522 = 0;
if (!vn_t20522) {
VN_OWN Val v_5527 = rt_retain(vn_t20521);
vn_t20522 = 1;
{
{ VN_OWN Val v_5528 = ({
VN_OWN Val vn_t20523 = rt_int((int64_t)0LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t20523});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20524 = rt_retain(v_5527);
VN_OWN Val vn_t20525 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t20524, vn_t20525)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20526 = rt_retain(v_5527);
VN_OWN Val vn_t20527 = ({
VN_OWN Val vn_t20528 = rt_retain(v_5528);
rt_array_length(vn_t20528);
});
rt_retain(vn_bool(rt_ge(vn_t20526, vn_t20527)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t20529 = rt_retain(v_5528);
VN_OWN Val vn_t20530 = ({
VN_OWN Val vn_t20531 = ({
VN_OWN Val vn_t20533 = rt_retain(v_5528);
rt_array_length(vn_t20533);
});
VN_OWN Val vn_t20532 = rt_int((int64_t)1LL);
rt_sub(vn_t20531, vn_t20532);
});
rt_array_get(vn_t20529, vn_t20530);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20534 = rt_retain(v_5528);
VN_OWN Val vn_t20535 = rt_retain(v_5527);
rt_array_get(vn_t20534, vn_t20535);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t20522) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_958_parseData(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20536 = rt_retain(args[0]);
VN_OWN Val vn_t20537 = rt_retain(args[1]);
VN_OWN Val vn_t20538 = rt_retain(args[2]);
int vn_t20539 = 0;
if (!vn_t20539) {
VN_OWN Val v_5546 = rt_retain(vn_t20536);
VN_OWN Val v_5547 = rt_retain(vn_t20537);
VN_OWN Val v_5548 = rt_retain(vn_t20538);
vn_t20539 = 1;
{
{ VN_OWN Val v_5549 = ({
VN_OWN Val vn_t20540 = rt_retain(v_5547);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t20540});
});
{ VN_OWN Val v_5550 = ({
VN_OWN Val vn_t20541 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20541});
});
{ VN_OWN Val v_5551 = ({
VN_OWN Val vn_t20542 = rt_retain(g_ctor_0);
rt_array_new(vn_t20542);
});
{ VN_OWN Val v_5552 = ({
VN_OWN Val vn_t20543 = rt_retain(g_ctor_0);
rt_array_new(vn_t20543);
});
{ VN_OWN Val v_5553 = ({
VN_OWN Val vn_t20544 = rt_retain(v_5552);
VN_OWN Val vn_t20545 = rt_retain(g_ctor_107);
(rt_array_push(vn_t20544, vn_t20545), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20546 = rt_str_new("=", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20546});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20547 = rt_retain(v_5546);
VN_OWN Val vn_t20548 = rt_retain(v_5547);
VN_OWN Val vn_t20549 = rt_retain(v_5548);
VN_OWN Val vn_t20550 = rt_retain(v_5550);
VN_OWN Val vn_t20551 = rt_retain(v_5551);
VN_OWN Val vn_t20552 = rt_retain(v_5552);
vn_result = rt_tail_make(fn_959_parseDataEq, 6, (Val[]){vn_t20547, vn_t20548, vn_t20549, vn_t20550, vn_t20551, vn_t20552});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t20553 = rt_retain(v_5546);
VN_OWN Val vn_t20554 = rt_retain(v_5547);
VN_OWN Val vn_t20555 = rt_retain(v_5548);
VN_OWN Val vn_t20556 = rt_retain(v_5550);
VN_OWN Val vn_t20557 = rt_retain(v_5551);
VN_OWN Val vn_t20558 = rt_retain(v_5552);
vn_result = rt_tail_make(fn_962_parseDataWhere, 6, (Val[]){vn_t20553, vn_t20554, vn_t20555, vn_t20556, vn_t20557, vn_t20558});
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
if (!vn_t20539) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_959_parseDataEq(Val *env, Val *args) {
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
VN_OWN Val vn_t20559 = rt_retain(args[0]);
VN_OWN Val vn_t20560 = rt_retain(args[1]);
VN_OWN Val vn_t20561 = rt_retain(args[2]);
VN_OWN Val vn_t20562 = rt_retain(args[3]);
VN_OWN Val vn_t20563 = rt_retain(args[4]);
VN_OWN Val vn_t20564 = rt_retain(args[5]);
int vn_t20565 = 0;
if (!vn_t20565) {
VN_OWN Val v_5554 = rt_retain(vn_t20559);
VN_OWN Val v_5555 = rt_retain(vn_t20560);
VN_OWN Val v_5556 = rt_retain(vn_t20561);
VN_OWN Val v_5557 = rt_retain(vn_t20562);
VN_OWN Val v_5558 = rt_retain(vn_t20563);
VN_OWN Val v_5559 = rt_retain(vn_t20564);
vn_t20565 = 1;
{
{ VN_OWN Val v_5560 = ({
VN_OWN Val vn_t20566 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20566});
});
{ VN_OWN Val v_5561 = ({
VN_OWN Val vn_t20568 = ({
VN_OWN Val vn_t20567 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20567});
});
rt_retain(rt_rec_get(vn_t20568, 179));
});
{ VN_OWN Val v_5562 = ({
VN_OWN Val vn_t20569 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20569});
});
{ VN_OWN Val v_5563 = ({
VN_OWN Val vn_t20570 = rt_retain(g_ctor_0);
rt_array_new(vn_t20570);
});
{ VN_OWN Val v_5564 = ({
VN_OWN Val vn_t20571 = rt_retain(v_5563);
rt_call_top(fn_960_parseDataEqArgs, 1, (Val[]){vn_t20571});
});
{ VN_OWN Val v_5565 = ({
VN_OWN Val vn_t20572 = rt_retain(v_5557);
rt_alloc_adt(47, 1, (Val[]){vn_t20572});
});
{ VN_OWN Val v_5566 = ({
VN_OWN Val vn_t20573 = rt_retain(v_5563);
VN_OWN Val vn_t20574 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20575 = ({
VN_OWN Val vn_t20576 = rt_retain(v_5563);
rt_array_length(vn_t20576);
});
VN_OWN Val vn_t20577 = rt_retain(v_5565);
rt_call_top(fn_961_buildCtorArgTypes, 4, (Val[]){vn_t20573, vn_t20574, vn_t20575, vn_t20577});
});
{ VN_OWN Val v_5567 = ({
VN_OWN Val vn_t20578 = rt_retain(v_5563);
rt_array_length(vn_t20578);
});
{ VN_OWN Val v_5568 = ({
VN_OWN Val vn_t20579 = rt_retain(g_ctor_0);
rt_array_new(vn_t20579);
});
{ VN_OWN Val v_5569 = ({
VN_OWN Val vn_t20580 = rt_retain(v_5568);
VN_OWN Val vn_t20581 = ({
VN_OWN Val vn_t20582 = rt_retain(v_5562);
VN_OWN Val vn_t20583 = rt_retain(v_5567);
VN_OWN Val vn_t20584 = rt_retain(v_5561);
VN_OWN Val vn_t20585 = rt_retain(v_5566);
VN_OWN Val vn_t20586 = ({
VN_OWN Val vn_t20587 = rt_retain(g_ctor_0);
rt_array_new(vn_t20587);
});
rt_alloc_adt(113, 5, (Val[]){vn_t20582, vn_t20583, vn_t20584, vn_t20585, vn_t20586});
});
(rt_array_push(vn_t20580, vn_t20581), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5570 = ({
VN_OWN Val vn_t20588 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t20588});
});
vn_result = ({
VN_OWN Val vn_t20589 = rt_retain(v_5557);
VN_OWN Val vn_t20590 = rt_retain(v_5558);
VN_OWN Val vn_t20591 = ({
VN_OWN Val vn_t20592 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t20592});
});
VN_OWN Val vn_t20593 = rt_retain(v_5568);
VN_OWN Val vn_t20594 = ({
VN_OWN Val vn_t20595 = rt_retain(v_5554);
VN_OWN Val vn_t20596 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20595, vn_t20596)));
});
VN_OWN Val vn_t20597 = ({
VN_OWN Val vn_t20598 = rt_retain(v_5559);
VN_OWN Val vn_t20599 = rt_int((int64_t)0LL);
rt_array_get(vn_t20598, vn_t20599);
});
VN_OWN Val vn_t20600 = ({
VN_OWN Val vn_t20601 = rt_retain(v_5555);
VN_OWN Val vn_t20602 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t20601, vn_t20602)));
});
VN_OWN Val vn_t20603 = ({
VN_OWN Val vn_t20604 = rt_retain(g_ctor_0);
rt_array_new(vn_t20604);
});
VN_OWN Val vn_t20605 = rt_retain(v_5556);
rt_alloc_adt(119, 9, (Val[]){vn_t20589, vn_t20590, vn_t20591, vn_t20593, vn_t20594, vn_t20597, vn_t20600, vn_t20603, vn_t20605});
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
if (!vn_t20565) rt_match_fail();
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
Val fn_960_parseDataEqArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20606 = rt_retain(args[0]);
int vn_t20607 = 0;
if (!vn_t20607) {
VN_OWN Val v_5571 = rt_retain(vn_t20606);
vn_t20607 = 1;
{
{ VN_OWN Val v_5572 = ({
VN_OWN Val vn_t20608 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20608});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20609 = ({
VN_OWN Val vn_t20611 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20611, 178));
});
VN_OWN Val vn_t20610 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20609, vn_t20610)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20612 = ({
VN_OWN Val vn_t20614 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20614, 178));
});
VN_OWN Val vn_t20613 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20612, vn_t20613)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20615 = ({
VN_OWN Val vn_t20617 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20617, 178));
});
VN_OWN Val vn_t20616 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20615, vn_t20616)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20618 = ({
VN_OWN Val vn_t20620 = rt_retain(v_5572);
rt_retain(rt_rec_get(vn_t20620, 178));
});
VN_OWN Val vn_t20619 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20618, vn_t20619)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20621 = ({
VN_OWN Val vn_t20623 = rt_retain(v_5572);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20623});
});
VN_OWN Val vn_t20622 = rt_str_new("=", 1);
rt_retain(vn_bool(rt_eq(vn_t20621, vn_t20622)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5573 = ({
VN_OWN Val vn_t20624 = rt_retain(g_ctor_0);
rt_call_top(fn_944_parseTypeAtom, 1, (Val[]){vn_t20624});
});
{ VN_OWN Val v_5574 = ({
VN_OWN Val vn_t20625 = rt_retain(v_5571);
VN_OWN Val vn_t20626 = rt_retain(v_5573);
(rt_array_push(vn_t20625, vn_t20626), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5571);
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
if (!vn_t20607) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_961_buildCtorArgTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t20627 = rt_retain(args[0]);
VN_OWN Val vn_t20628 = rt_retain(args[1]);
VN_OWN Val vn_t20629 = rt_retain(args[2]);
VN_OWN Val vn_t20630 = rt_retain(args[3]);
int vn_t20631 = 0;
if (!vn_t20631) {
VN_OWN Val v_5575 = rt_retain(vn_t20627);
VN_OWN Val v_5576 = rt_retain(vn_t20628);
VN_OWN Val v_5577 = rt_retain(vn_t20629);
VN_OWN Val v_5578 = rt_retain(vn_t20630);
vn_t20631 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20632 = rt_retain(v_5576);
VN_OWN Val vn_t20633 = rt_retain(v_5577);
rt_retain(vn_bool(rt_ge(vn_t20632, vn_t20633)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5578);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t20634 = ({
VN_OWN Val vn_t20635 = rt_retain(v_5575);
VN_OWN Val vn_t20636 = rt_retain(v_5576);
rt_array_get(vn_t20635, vn_t20636);
});
VN_OWN Val vn_t20637 = ({
VN_OWN Val vn_t20638 = rt_retain(v_5575);
VN_OWN Val vn_t20639 = ({
VN_OWN Val vn_t20640 = rt_retain(v_5576);
VN_OWN Val vn_t20641 = rt_int((int64_t)1LL);
rt_add(vn_t20640, vn_t20641);
});
VN_OWN Val vn_t20642 = rt_retain(v_5577);
VN_OWN Val vn_t20643 = rt_retain(v_5578);
rt_call_top(fn_961_buildCtorArgTypes, 4, (Val[]){vn_t20638, vn_t20639, vn_t20642, vn_t20643});
});
VN_OWN Val vn_t20644 = ({
VN_OWN Val vn_t20645 = rt_retain(g_ctor_0);
rt_call_top(fn_930_emptyEffRowAst, 1, (Val[]){vn_t20645});
});
VN_OWN Val vn_t20646 = rt_str_new("", 0);
VN_OWN Val vn_t20647 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20648 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20649 = ({
VN_OWN Val vn_t20650 = ({
VN_OWN Val vn_t20651 = rt_retain(v_5575);
VN_OWN Val vn_t20652 = rt_retain(v_5576);
rt_array_get(vn_t20651, vn_t20652);
});
rt_alloc_adt(4, 1, (Val[]){vn_t20650});
});
rt_alloc_adt(54, 7, (Val[]){vn_t20634, vn_t20637, vn_t20644, vn_t20646, vn_t20647, vn_t20648, vn_t20649});
});
goto vn_loop_done;

}
}

}

}
if (!vn_t20631) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_962_parseDataWhere(Val *env, Val *args) {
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
VN_OWN Val vn_t20653 = rt_retain(args[0]);
VN_OWN Val vn_t20654 = rt_retain(args[1]);
VN_OWN Val vn_t20655 = rt_retain(args[2]);
VN_OWN Val vn_t20656 = rt_retain(args[3]);
VN_OWN Val vn_t20657 = rt_retain(args[4]);
VN_OWN Val vn_t20658 = rt_retain(args[5]);
int vn_t20659 = 0;
if (!vn_t20659) {
VN_OWN Val v_5579 = rt_retain(vn_t20653);
VN_OWN Val v_5580 = rt_retain(vn_t20654);
VN_OWN Val v_5581 = rt_retain(vn_t20655);
VN_OWN Val v_5582 = rt_retain(vn_t20656);
VN_OWN Val v_5583 = rt_retain(vn_t20657);
VN_OWN Val v_5584 = rt_retain(vn_t20658);
vn_t20659 = 1;
{
{ VN_OWN Val v_5585 = ({
VN_OWN Val vn_t20660 = rt_retain(v_5583);
VN_OWN Val vn_t20661 = rt_retain(v_5584);
rt_call_top(fn_966_parseDataHeader, 2, (Val[]){vn_t20660, vn_t20661});
});
{ VN_OWN Val v_5586 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20662 = rt_str_new(":", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20662});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5587 = ({
VN_OWN Val vn_t20663 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20663});
});
({
VN_OWN Val vn_t20664 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t20664});
});
})) : (({
VN_OWN Val vn_t20665 = rt_str_new("Type", 4);
rt_alloc_adt(47, 1, (Val[]){vn_t20665});
}));
});
{ VN_OWN Val v_5588 = ({
VN_OWN Val vn_t20666 = rt_str_new("where", 5);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t20666});
});
{ VN_OWN Val v_5589 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20667 = ({
VN_OWN Val vn_t20670 = ({
VN_OWN Val vn_t20669 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20669});
});
rt_retain(rt_rec_get(vn_t20670, 178));
});
VN_OWN Val vn_t20668 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20667, vn_t20668)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20671 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20671});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5590 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20672 = ({
VN_OWN Val vn_t20675 = ({
VN_OWN Val vn_t20674 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20674});
});
rt_retain(rt_rec_get(vn_t20675, 178));
});
VN_OWN Val vn_t20673 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t20672, vn_t20673)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20676 = rt_str_new("expected indented constructor block after 'where'", 49);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t20676});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5591 = ({
VN_OWN Val vn_t20677 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20677});
});
{ VN_OWN Val v_5592 = ({
VN_OWN Val vn_t20678 = rt_retain(g_ctor_0);
rt_array_new(vn_t20678);
});
{ VN_OWN Val v_5593 = ({
VN_OWN Val vn_t20679 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t20679});
});
{ VN_OWN Val v_5594 = ({
VN_OWN Val vn_t20680 = rt_retain(v_5592);
rt_call_top(fn_970_parseDataCtors, 1, (Val[]){vn_t20680});
});
{ VN_OWN Val v_5595 = ({
VN_OWN Val vn_t20681 = rt_retain(g_ctor_0);
rt_array_new(vn_t20681);
});
{ VN_OWN Val v_5596 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20682 = rt_str_new("deriving", 8);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t20682});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20683 = rt_retain(v_5595);
rt_call_top(fn_963_parseDerivingList, 1, (Val[]){vn_t20683});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5597 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20684 = ({
VN_OWN Val vn_t20687 = ({
VN_OWN Val vn_t20686 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20686});
});
rt_retain(rt_rec_get(vn_t20687, 178));
});
VN_OWN Val vn_t20685 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t20684, vn_t20685)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20688 = rt_str_new("unterminated data declaration", 29);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t20688});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5598 = ({
VN_OWN Val vn_t20689 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20689});
});
{ VN_OWN Val v_5599 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20690 = ({
VN_OWN Val vn_t20692 = rt_retain(v_5595);
rt_array_length(vn_t20692);
});
VN_OWN Val vn_t20691 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t20690, vn_t20691)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20693 = rt_str_new("deriving", 8);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t20693});
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20694 = rt_retain(v_5595);
rt_call_top(fn_963_parseDerivingList, 1, (Val[]){vn_t20694});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t20695 = rt_retain(v_5582);
VN_OWN Val vn_t20696 = rt_retain(v_5583);
VN_OWN Val vn_t20697 = rt_retain(v_5586);
VN_OWN Val vn_t20698 = rt_retain(v_5592);
VN_OWN Val vn_t20699 = ({
VN_OWN Val vn_t20700 = rt_retain(v_5579);
VN_OWN Val vn_t20701 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20700, vn_t20701)));
});
VN_OWN Val vn_t20702 = ({
VN_OWN Val vn_t20703 = rt_retain(v_5584);
VN_OWN Val vn_t20704 = rt_int((int64_t)0LL);
rt_array_get(vn_t20703, vn_t20704);
});
VN_OWN Val vn_t20705 = ({
VN_OWN Val vn_t20706 = rt_retain(v_5580);
VN_OWN Val vn_t20707 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t20706, vn_t20707)));
});
VN_OWN Val vn_t20708 = rt_retain(v_5595);
VN_OWN Val vn_t20709 = rt_retain(v_5581);
rt_alloc_adt(119, 9, (Val[]){vn_t20695, vn_t20696, vn_t20697, vn_t20698, vn_t20699, vn_t20702, vn_t20705, vn_t20708, vn_t20709});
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
if (!vn_t20659) rt_match_fail();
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
Val fn_963_parseDerivingList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20710 = rt_retain(args[0]);
int vn_t20711 = 0;
if (!vn_t20711) {
VN_OWN Val v_5600 = rt_retain(vn_t20710);
vn_t20711 = 1;
{
{ VN_OWN Val v_5601 = ({
VN_OWN Val vn_t20712 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20712});
});
{ VN_OWN Val v_5602 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20713 = ({
VN_OWN Val vn_t20715 = rt_str_new("(", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t20715});
});
VN_OWN Val vn_t20714 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20713, vn_t20714)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5603 = ({
VN_OWN Val vn_t20716 = rt_retain(v_5600);
rt_call_top(fn_964_parseDerivingItems, 1, (Val[]){vn_t20716});
});
({
VN_OWN Val vn_t20717 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20717});
});
})) : (({
VN_OWN Val vn_t20718 = rt_retain(v_5600);
VN_OWN Val vn_t20719 = ({
VN_OWN Val vn_t20720 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20720});
});
(rt_array_push(vn_t20718, vn_t20719), rt_retain(g_ctor_0));
}));
});
{
VN_OWN Val vn_t20721 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_842_expectNewlineOpt, 1, (Val[]){vn_t20721});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t20711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_964_parseDerivingItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20722 = rt_retain(args[0]);
int vn_t20723 = 0;
if (!vn_t20723) {
VN_OWN Val v_5604 = rt_retain(vn_t20722);
vn_t20723 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20724 = rt_str_new(")", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20724});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5605 = ({
VN_OWN Val vn_t20725 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t20725});
});
{ VN_OWN Val v_5606 = ({
VN_OWN Val vn_t20726 = rt_retain(v_5604);
VN_OWN Val vn_t20727 = rt_retain(v_5605);
(rt_array_push(vn_t20726, vn_t20727), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20728 = ({
VN_OWN Val vn_t20730 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t20730});
});
VN_OWN Val vn_t20729 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20728, vn_t20729)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5604);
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
if (!vn_t20723) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_966_parseDataHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20731 = rt_retain(args[0]);
VN_OWN Val vn_t20732 = rt_retain(args[1]);
int vn_t20733 = 0;
if (!vn_t20733) {
VN_OWN Val v_5611 = rt_retain(vn_t20731);
VN_OWN Val v_5612 = rt_retain(vn_t20732);
vn_t20733 = 1;
{
{ VN_OWN Val v_5613 = ({
VN_OWN Val vn_t20734 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20734});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20735 = rt_str_new(":", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20735});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20736 = rt_str_new("where", 5);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t20736});
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20737 = ({
VN_OWN Val vn_t20739 = rt_retain(v_5613);
rt_retain(rt_rec_get(vn_t20739, 178));
});
VN_OWN Val vn_t20738 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20737, vn_t20738)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20740 = ({
VN_OWN Val vn_t20742 = rt_retain(v_5613);
rt_retain(rt_rec_get(vn_t20742, 178));
});
VN_OWN Val vn_t20741 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20740, vn_t20741)));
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
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20743 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20743});
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20744 = ({
VN_OWN Val vn_t20747 = ({
VN_OWN Val vn_t20746 = rt_int((int64_t)1LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t20746});
});
rt_retain(rt_rec_get(vn_t20747, 178));
});
VN_OWN Val vn_t20745 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20744, vn_t20745)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20748 = ({
VN_OWN Val vn_t20750 = ({
VN_OWN Val vn_t20751 = rt_int((int64_t)1LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t20751});
});
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20750});
});
VN_OWN Val vn_t20749 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t20748, vn_t20749)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20752 = ({
VN_OWN Val vn_t20755 = ({
VN_OWN Val vn_t20754 = rt_int((int64_t)2LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t20754});
});
rt_retain(rt_rec_get(vn_t20755, 178));
});
VN_OWN Val vn_t20753 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t20752, vn_t20753)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t20756 = ({
VN_OWN Val vn_t20758 = ({
VN_OWN Val vn_t20759 = rt_int((int64_t)2LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t20759});
});
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20758});
});
VN_OWN Val vn_t20757 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t20756, vn_t20757)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5614 = ({
VN_OWN Val vn_t20760 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20760});
});
{ VN_OWN Val v_5615 = ({
VN_OWN Val vn_t20761 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20761});
});
{ VN_OWN Val v_5616 = ({
VN_OWN Val vn_t20762 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20762});
});
{ VN_OWN Val v_5617 = ({
VN_OWN Val vn_t20763 = rt_retain(v_5612);
VN_OWN Val vn_t20764 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20765 = rt_retain(g_ctor_108);
(rt_array_set(vn_t20763, vn_t20764, vn_t20765), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5611);
Val vn_ta_1 = rt_retain(v_5612);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20766 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20766});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5618 = ({
VN_OWN Val vn_t20767 = rt_str_new("(", 1);
VN_OWN Val vn_t20768 = rt_str_new(")", 1);
rt_call_top(fn_951_findMatchingClose, 2, (Val[]){vn_t20767, vn_t20768});
});
{ VN_OWN Val v_5619 = ({
VN_OWN Val vn_t20769 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20770 = ({
VN_OWN Val vn_t20771 = ({
VN_OWN Val vn_t20773 = rt_retain(v_5618);
VN_OWN Val vn_t20774 = rt_int((int64_t)0LL);
rt_array_get(vn_t20773, vn_t20774);
});
VN_OWN Val vn_t20772 = rt_int((int64_t)1LL);
rt_add(vn_t20771, vn_t20772);
});
rt_call_top(fn_826_pset, 2, (Val[]){vn_t20769, vn_t20770});
});
Val vn_ta_0 = rt_retain(v_5611);
Val vn_ta_1 = rt_retain(v_5612);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20775 = rt_str_new("{", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20775});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5620 = ({
VN_OWN Val vn_t20776 = rt_str_new("{", 1);
VN_OWN Val vn_t20777 = rt_str_new("}", 1);
rt_call_top(fn_951_findMatchingClose, 2, (Val[]){vn_t20776, vn_t20777});
});
{ VN_OWN Val v_5621 = ({
VN_OWN Val vn_t20778 = rt_int((int64_t)1LL);
VN_OWN Val vn_t20779 = ({
VN_OWN Val vn_t20780 = ({
VN_OWN Val vn_t20782 = rt_retain(v_5620);
VN_OWN Val vn_t20783 = rt_int((int64_t)0LL);
rt_array_get(vn_t20782, vn_t20783);
});
VN_OWN Val vn_t20781 = rt_int((int64_t)1LL);
rt_add(vn_t20780, vn_t20781);
});
rt_call_top(fn_826_pset, 2, (Val[]){vn_t20778, vn_t20779});
});
Val vn_ta_0 = rt_retain(v_5611);
Val vn_ta_1 = rt_retain(v_5612);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20784 = ({
VN_OWN Val vn_t20786 = rt_retain(v_5613);
rt_retain(rt_rec_get(vn_t20786, 178));
});
VN_OWN Val vn_t20785 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20784, vn_t20785)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5622 = ({
VN_OWN Val vn_t20787 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20787});
});
{ VN_OWN Val v_5623 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20788 = ({
VN_OWN Val vn_t20789 = rt_retain(v_5613);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20789});
});
rt_call_top(fn_157_isLowerIdent, 1, (Val[]){vn_t20788});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20790 = rt_retain(v_5611);
VN_OWN Val vn_t20791 = ({
VN_OWN Val vn_t20792 = rt_retain(v_5613);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20792});
});
(rt_array_push(vn_t20790, vn_t20791), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5611);
Val vn_ta_1 = rt_retain(v_5612);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t20793 = ({
VN_OWN Val vn_t20794 = rt_str_new("unexpected token in data header: ", 33);
VN_OWN Val vn_t20795 = ({
VN_OWN Val vn_t20796 = rt_retain(v_5613);
rt_call_top(fn_833_describeTok, 1, (Val[]){vn_t20796});
});
rt_str_concat(vn_t20794, vn_t20795);
});
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t20793});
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
if (!vn_t20733) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_967_parseCtorFieldDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20797 = rt_retain(args[0]);
int vn_t20798 = 0;
if (!vn_t20798) {
VN_OWN Val v_5624 = rt_retain(vn_t20797);
vn_t20798 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20799 = rt_str_new("}", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20799});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5625 = ({
VN_OWN Val vn_t20801 = ({
VN_OWN Val vn_t20800 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20800});
});
rt_retain(rt_rec_get(vn_t20801, 179));
});
{ VN_OWN Val v_5626 = ({
VN_OWN Val vn_t20802 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20802});
});
{ VN_OWN Val v_5627 = ({
VN_OWN Val vn_t20803 = rt_str_new(":", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20803});
});
{ VN_OWN Val v_5628 = ({
VN_OWN Val vn_t20804 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t20804});
});
{ VN_OWN Val v_5629 = ({
VN_OWN Val vn_t20805 = rt_retain(v_5624);
VN_OWN Val vn_t20806 = ({
VN_OWN Val vn_t20807 = rt_retain(v_5626);
VN_OWN Val vn_t20808 = rt_retain(v_5628);
VN_OWN Val vn_t20809 = rt_retain(v_5625);
rt_alloc_adt(114, 3, (Val[]){vn_t20807, vn_t20808, vn_t20809});
});
(rt_array_push(vn_t20805, vn_t20806), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20810 = ({
VN_OWN Val vn_t20812 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t20812});
});
VN_OWN Val vn_t20811 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20810, vn_t20811)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5624);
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
if (!vn_t20798) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_968_collectCtorFieldNames(Val *env, Val *args) {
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
VN_OWN Val vn_t20813 = rt_retain(args[0]);
VN_OWN Val vn_t20814 = rt_retain(args[1]);
VN_OWN Val vn_t20815 = rt_retain(args[2]);
VN_OWN Val vn_t20816 = rt_retain(args[3]);
int vn_t20817 = 0;
if (!vn_t20817) {
VN_OWN Val v_5630 = rt_retain(vn_t20813);
VN_OWN Val v_5631 = rt_retain(vn_t20814);
VN_OWN Val v_5632 = rt_retain(vn_t20815);
VN_OWN Val v_5633 = rt_retain(vn_t20816);
vn_t20817 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20818 = rt_retain(v_5631);
VN_OWN Val vn_t20819 = rt_retain(v_5632);
rt_retain(vn_bool(rt_ge(vn_t20818, vn_t20819)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5634 = ({
VN_OWN Val vn_t20820 = ({
VN_OWN Val vn_t20821 = rt_retain(v_5630);
VN_OWN Val vn_t20822 = rt_retain(v_5631);
rt_array_get(vn_t20821, vn_t20822);
});
Val vn_t20823 = 0;
int vn_t20824 = 0;
if (!vn_t20824) {
if (rt_is_adt(vn_t20820) && rt_adt_tag(vn_t20820) == 114) {
Val vn_t20827 = rt_adt_field(vn_t20820, 0);
Val vn_t20828 = rt_adt_field(vn_t20820, 1);
Val vn_t20829 = rt_adt_field(vn_t20820, 2);
VN_OWN Val v_5635 = rt_retain(vn_t20827);
vn_t20824 = 1;
vn_t20823 = ({
VN_OWN Val vn_t20825 = rt_retain(v_5633);
VN_OWN Val vn_t20826 = rt_retain(v_5635);
(rt_array_push(vn_t20825, vn_t20826), rt_retain(g_ctor_0));
});


}
}
if (!vn_t20824) rt_match_fail();
vn_t20823;
});
Val vn_ta_0 = rt_retain(v_5630);
Val vn_ta_1 = ({
VN_OWN Val vn_t20830 = rt_retain(v_5631);
VN_OWN Val vn_t20831 = rt_int((int64_t)1LL);
rt_add(vn_t20830, vn_t20831);
});
Val vn_ta_2 = rt_retain(v_5632);
Val vn_ta_3 = rt_retain(v_5633);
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
if (!vn_t20817) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_969_buildCtorArrowType(Val *env, Val *args) {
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
VN_OWN Val vn_t20832 = rt_retain(args[0]);
VN_OWN Val vn_t20833 = rt_retain(args[1]);
VN_OWN Val vn_t20834 = rt_retain(args[2]);
VN_OWN Val vn_t20835 = rt_retain(args[3]);
int vn_t20836 = 0;
if (!vn_t20836) {
VN_OWN Val v_5636 = rt_retain(vn_t20832);
VN_OWN Val v_5637 = rt_retain(vn_t20833);
VN_OWN Val v_5638 = rt_retain(vn_t20834);
VN_OWN Val v_5639 = rt_retain(vn_t20835);
vn_t20836 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20837 = rt_retain(v_5637);
VN_OWN Val vn_t20838 = rt_retain(v_5638);
rt_retain(vn_bool(rt_ge(vn_t20837, vn_t20838)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5639);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5640 = ({
VN_OWN Val vn_t20839 = ({
VN_OWN Val vn_t20840 = rt_retain(v_5636);
VN_OWN Val vn_t20841 = rt_retain(v_5637);
rt_array_get(vn_t20840, vn_t20841);
});
Val vn_t20842 = 0;
int vn_t20843 = 0;
if (!vn_t20843) {
if (rt_is_adt(vn_t20839) && rt_adt_tag(vn_t20839) == 114) {
Val vn_t20844 = rt_adt_field(vn_t20839, 0);
Val vn_t20845 = rt_adt_field(vn_t20839, 1);
Val vn_t20846 = rt_adt_field(vn_t20839, 2);
VN_OWN Val v_5641 = rt_retain(vn_t20845);
vn_t20843 = 1;
vn_t20842 = rt_retain(v_5641);


}
}
if (!vn_t20843) rt_match_fail();
vn_t20842;
});
vn_result = ({
VN_OWN Val vn_t20847 = rt_retain(v_5640);
VN_OWN Val vn_t20848 = ({
VN_OWN Val vn_t20849 = rt_retain(v_5636);
VN_OWN Val vn_t20850 = ({
VN_OWN Val vn_t20851 = rt_retain(v_5637);
VN_OWN Val vn_t20852 = rt_int((int64_t)1LL);
rt_add(vn_t20851, vn_t20852);
});
VN_OWN Val vn_t20853 = rt_retain(v_5638);
VN_OWN Val vn_t20854 = rt_retain(v_5639);
rt_call_top(fn_969_buildCtorArrowType, 4, (Val[]){vn_t20849, vn_t20850, vn_t20853, vn_t20854});
});
VN_OWN Val vn_t20855 = ({
VN_OWN Val vn_t20856 = rt_retain(g_ctor_0);
rt_call_top(fn_930_emptyEffRowAst, 1, (Val[]){vn_t20856});
});
VN_OWN Val vn_t20857 = rt_str_new("", 0);
VN_OWN Val vn_t20858 = rt_int((int64_t)2LL);
VN_OWN Val vn_t20859 = rt_retain(g_ctor_1);
VN_OWN Val vn_t20860 = ({
VN_OWN Val vn_t20861 = rt_retain(v_5640);
rt_alloc_adt(4, 1, (Val[]){vn_t20861});
});
rt_alloc_adt(54, 7, (Val[]){vn_t20847, vn_t20848, vn_t20855, vn_t20857, vn_t20858, vn_t20859, vn_t20860});
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t20836) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_970_parseDataCtors(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20862 = rt_retain(args[0]);
int vn_t20863 = 0;
if (!vn_t20863) {
VN_OWN Val v_5642 = rt_retain(vn_t20862);
vn_t20863 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20864 = ({
VN_OWN Val vn_t20867 = ({
VN_OWN Val vn_t20866 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20866});
});
rt_retain(rt_rec_get(vn_t20867, 178));
});
VN_OWN Val vn_t20865 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20864, vn_t20865)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20868 = rt_str_new("deriving", 8);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t20868});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20869 = ({
VN_OWN Val vn_t20872 = ({
VN_OWN Val vn_t20871 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20871});
});
rt_retain(rt_rec_get(vn_t20872, 178));
});
VN_OWN Val vn_t20870 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20869, vn_t20870)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20873 = rt_str_new("unterminated data declaration", 29);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t20873});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5643 = ({
VN_OWN Val vn_t20875 = ({
VN_OWN Val vn_t20874 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20874});
});
rt_retain(rt_rec_get(vn_t20875, 179));
});
{ VN_OWN Val v_5644 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20876 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20876});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5645 = ({
VN_OWN Val vn_t20877 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20877});
});
({
VN_OWN Val v_5646 = ({
VN_OWN Val vn_t20878 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20878});
});
({
VN_OWN Val v_5647 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20879 = ({
VN_OWN Val vn_t20881 = rt_retain(v_5646);
rt_retain(rt_rec_get(vn_t20881, 178));
});
VN_OWN Val vn_t20880 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t20879, vn_t20880)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20882 = rt_str_new("expected operator name in constructor", 37);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t20882});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_5648 = ({
VN_OWN Val vn_t20883 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20883});
});
({
VN_OWN Val v_5649 = ({
VN_OWN Val vn_t20884 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20884});
});
({
VN_OWN Val vn_t20885 = rt_retain(v_5646);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t20885});
});
});
});
});
});
})) : (({
VN_OWN Val vn_t20886 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20886});
}));
});
{ VN_OWN Val v_5650 = ({
VN_OWN Val vn_t20887 = rt_retain(g_ctor_0);
rt_array_new(vn_t20887);
});
{ VN_OWN Val v_5651 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20888 = rt_str_new("@", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20888});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5652 = ({
VN_OWN Val vn_t20889 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t20889});
});
({
VN_OWN Val v_5653 = ({
VN_OWN Val vn_t20890 = rt_str_new("{", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20890});
});
({
VN_OWN Val v_5654 = ({
VN_OWN Val vn_t20891 = rt_retain(v_5650);
rt_call_top(fn_967_parseCtorFieldDecls, 1, (Val[]){vn_t20891});
});
({
VN_OWN Val vn_t20892 = rt_str_new("}", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20892});
});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5655 = ({
VN_OWN Val vn_t20893 = rt_str_new(":", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20893});
});
{ VN_OWN Val v_5656 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20894 = ({
VN_OWN Val vn_t20896 = rt_retain(v_5650);
rt_array_length(vn_t20896);
});
VN_OWN Val vn_t20895 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20894, vn_t20895)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5657 = ({
VN_OWN Val vn_t20897 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t20897});
});
({
VN_OWN Val vn_t20898 = rt_retain(v_5650);
VN_OWN Val vn_t20899 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20900 = ({
VN_OWN Val vn_t20901 = rt_retain(v_5650);
rt_array_length(vn_t20901);
});
VN_OWN Val vn_t20902 = rt_retain(v_5657);
rt_call_top(fn_969_buildCtorArrowType, 4, (Val[]){vn_t20898, vn_t20899, vn_t20900, vn_t20902});
});
})) : (({
VN_OWN Val vn_t20903 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t20903});
}));
});
{ VN_OWN Val v_5658 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20904 = ({
VN_OWN Val vn_t20906 = rt_retain(v_5650);
rt_array_length(vn_t20906);
});
VN_OWN Val vn_t20905 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t20904, vn_t20905)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t20907 = rt_retain(v_5650);
rt_array_length(vn_t20907);
})) : (({
VN_OWN Val vn_t20908 = rt_retain(v_5656);
rt_call_top(fn_175_arrowChainArity, 1, (Val[]){vn_t20908});
}));
});
{ VN_OWN Val v_5659 = ({
VN_OWN Val vn_t20909 = rt_retain(g_ctor_0);
rt_array_new(vn_t20909);
});
{ VN_OWN Val v_5660 = ({
VN_OWN Val vn_t20910 = rt_retain(v_5650);
VN_OWN Val vn_t20911 = rt_int((int64_t)0LL);
VN_OWN Val vn_t20912 = ({
VN_OWN Val vn_t20913 = rt_retain(v_5650);
rt_array_length(vn_t20913);
});
VN_OWN Val vn_t20914 = rt_retain(v_5659);
rt_call_top(fn_968_collectCtorFieldNames, 4, (Val[]){vn_t20910, vn_t20911, vn_t20912, vn_t20914});
});
{ VN_OWN Val v_5661 = ({
VN_OWN Val vn_t20915 = rt_retain(v_5642);
VN_OWN Val vn_t20916 = ({
VN_OWN Val vn_t20917 = rt_retain(v_5644);
VN_OWN Val vn_t20918 = rt_retain(v_5658);
VN_OWN Val vn_t20919 = rt_retain(v_5643);
VN_OWN Val vn_t20920 = rt_retain(v_5656);
VN_OWN Val vn_t20921 = rt_retain(v_5659);
rt_alloc_adt(113, 5, (Val[]){vn_t20917, vn_t20918, vn_t20919, vn_t20920, vn_t20921});
});
(rt_array_push(vn_t20915, vn_t20916), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5662 = ({
VN_OWN Val vn_t20922 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t20922});
});
Val vn_ta_0 = rt_retain(v_5642);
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

}
}

}

}
if (!vn_t20863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_971_parseTypeAlias(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20923 = rt_retain(args[0]);
VN_OWN Val vn_t20924 = rt_retain(args[1]);
int vn_t20925 = 0;
if (!vn_t20925) {
VN_OWN Val v_5663 = rt_retain(vn_t20923);
VN_OWN Val v_5664 = rt_retain(vn_t20924);
vn_t20925 = 1;
{
{ VN_OWN Val v_5665 = ({
VN_OWN Val vn_t20926 = rt_str_new("type", 4);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t20926});
});
{ VN_OWN Val v_5666 = ({
VN_OWN Val vn_t20927 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20927});
});
{ VN_OWN Val v_5667 = ({
VN_OWN Val vn_t20928 = rt_retain(g_ctor_0);
rt_array_new(vn_t20928);
});
{ VN_OWN Val v_5668 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t20929 = ({
VN_OWN Val vn_t20931 = rt_str_new("(", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t20931});
});
VN_OWN Val vn_t20930 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20929, vn_t20930)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5669 = ({
VN_OWN Val vn_t20932 = rt_retain(v_5667);
rt_call_top(fn_973_parseTypeAliasParenParams, 1, (Val[]){vn_t20932});
});
({
VN_OWN Val vn_t20933 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20933});
});
})) : (({
VN_OWN Val vn_t20934 = rt_retain(v_5667);
rt_call_top(fn_972_parseTypeAliasParams, 1, (Val[]){vn_t20934});
}));
});
{ VN_OWN Val v_5670 = ({
VN_OWN Val vn_t20935 = rt_str_new("=", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t20935});
});
{ VN_OWN Val v_5671 = ({
VN_OWN Val vn_t20936 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t20936});
});
{ VN_OWN Val v_5672 = ({
VN_OWN Val vn_t20937 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t20937});
});
vn_result = ({
VN_OWN Val vn_t20938 = rt_retain(v_5666);
VN_OWN Val vn_t20939 = rt_retain(v_5667);
VN_OWN Val vn_t20940 = rt_retain(v_5671);
VN_OWN Val vn_t20941 = ({
VN_OWN Val vn_t20942 = rt_retain(v_5663);
VN_OWN Val vn_t20943 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20942, vn_t20943)));
});
VN_OWN Val vn_t20944 = rt_retain(v_5664);
rt_alloc_adt(127, 5, (Val[]){vn_t20938, vn_t20939, vn_t20940, vn_t20941, vn_t20944});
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
if (!vn_t20925) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_972_parseTypeAliasParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20945 = rt_retain(args[0]);
int vn_t20946 = 0;
if (!vn_t20946) {
VN_OWN Val v_5673 = rt_retain(vn_t20945);
vn_t20946 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t20947 = rt_str_new("=", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20947});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20948 = ({
VN_OWN Val vn_t20951 = ({
VN_OWN Val vn_t20950 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20950});
});
rt_retain(rt_rec_get(vn_t20951, 178));
});
VN_OWN Val vn_t20949 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t20948, vn_t20949)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t20952 = ({
VN_OWN Val vn_t20955 = ({
VN_OWN Val vn_t20954 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20954});
});
rt_retain(rt_rec_get(vn_t20955, 178));
});
VN_OWN Val vn_t20953 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20952, vn_t20953)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20956 = ({
VN_OWN Val vn_t20959 = ({
VN_OWN Val vn_t20958 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20958});
});
rt_retain(rt_rec_get(vn_t20959, 178));
});
VN_OWN Val vn_t20957 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20956, vn_t20957)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5674 = ({
VN_OWN Val vn_t20960 = rt_retain(v_5673);
VN_OWN Val vn_t20961 = ({
VN_OWN Val vn_t20962 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20962});
});
(rt_array_push(vn_t20960, vn_t20961), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5673);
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
if (!vn_t20946) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_973_parseTypeAliasParenParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20963 = rt_retain(args[0]);
int vn_t20964 = 0;
if (!vn_t20964) {
VN_OWN Val v_5675 = rt_retain(vn_t20963);
vn_t20964 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20965 = rt_str_new(")", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20965});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5676 = ({
VN_OWN Val vn_t20966 = rt_retain(v_5675);
VN_OWN Val vn_t20967 = ({
VN_OWN Val vn_t20968 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20968});
});
(rt_array_push(vn_t20966, vn_t20967), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20969 = ({
VN_OWN Val vn_t20971 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t20971});
});
VN_OWN Val vn_t20970 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t20969, vn_t20970)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5675);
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
if (!vn_t20964) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_974_parseClassParams(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20972 = rt_retain(args[0]);
int vn_t20973 = 0;
if (!vn_t20973) {
VN_OWN Val v_5677 = rt_retain(vn_t20972);
vn_t20973 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20974 = rt_str_new("where", 5);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t20974});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20975 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t20975});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5678 = ({
VN_OWN Val vn_t20976 = rt_str_new("(", 1);
VN_OWN Val vn_t20977 = rt_str_new(")", 1);
rt_call_top(fn_916_skipBalancedFromCurrent, 2, (Val[]){vn_t20976, vn_t20977});
});
Val vn_ta_0 = rt_retain(v_5677);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20978 = ({
VN_OWN Val vn_t20981 = ({
VN_OWN Val vn_t20980 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20980});
});
rt_retain(rt_rec_get(vn_t20981, 178));
});
VN_OWN Val vn_t20979 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t20978, vn_t20979)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5679 = ({
VN_OWN Val vn_t20982 = rt_retain(v_5677);
VN_OWN Val vn_t20983 = ({
VN_OWN Val vn_t20984 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t20984});
});
(rt_array_push(vn_t20982, vn_t20983), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5677);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{
VN_OWN Val vn_t20985 = rt_str_new("expected type parameter or 'where' in class declaration", 55);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t20985});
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
if (!vn_t20973) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_975_parseClassMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t20986 = rt_retain(args[0]);
int vn_t20987 = 0;
if (!vn_t20987) {
VN_OWN Val v_5680 = rt_retain(vn_t20986);
vn_t20987 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20988 = ({
VN_OWN Val vn_t20991 = ({
VN_OWN Val vn_t20990 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20990});
});
rt_retain(rt_rec_get(vn_t20991, 178));
});
VN_OWN Val vn_t20989 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t20988, vn_t20989)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t20992 = ({
VN_OWN Val vn_t20995 = ({
VN_OWN Val vn_t20994 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20994});
});
rt_retain(rt_rec_get(vn_t20995, 178));
});
VN_OWN Val vn_t20993 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t20992, vn_t20993)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t20996 = rt_str_new("unterminated class declaration", 30);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t20996});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5681 = ({
VN_OWN Val vn_t20998 = ({
VN_OWN Val vn_t20997 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t20997});
});
rt_retain(rt_rec_get(vn_t20998, 179));
});
{ VN_OWN Val v_5682 = ({
VN_OWN Val vn_t20999 = rt_retain(g_ctor_0);
rt_call_top(fn_988_parseDeclName, 1, (Val[]){vn_t20999});
});
{ VN_OWN Val v_5683 = ({
VN_OWN Val vn_t21000 = rt_str_new(":", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21000});
});
{ VN_OWN Val v_5684 = ({
VN_OWN Val vn_t21001 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t21001});
});
{ VN_OWN Val v_5685 = ({
VN_OWN Val vn_t21002 = rt_retain(v_5684);
rt_call_top(fn_175_arrowChainArity, 1, (Val[]){vn_t21002});
});
{ VN_OWN Val v_5686 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21003 = ({
VN_OWN Val vn_t21006 = ({
VN_OWN Val vn_t21005 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21005});
});
rt_retain(rt_rec_get(vn_t21006, 178));
});
VN_OWN Val vn_t21004 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21003, vn_t21004)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21007 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21007});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5687 = ({
VN_OWN Val vn_t21008 = rt_retain(v_5680);
VN_OWN Val vn_t21009 = ({
VN_OWN Val vn_t21010 = rt_retain(v_5682);
VN_OWN Val vn_t21011 = rt_retain(v_5684);
VN_OWN Val vn_t21012 = rt_retain(v_5685);
VN_OWN Val vn_t21013 = rt_retain(v_5681);
rt_alloc_adt(116, 4, (Val[]){vn_t21010, vn_t21011, vn_t21012, vn_t21013});
});
(rt_array_push(vn_t21008, vn_t21009), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5688 = ({
VN_OWN Val vn_t21014 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21014});
});
Val vn_ta_0 = rt_retain(v_5680);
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
if (!vn_t20987) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_976_findClassParentArrowIdx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21015 = rt_retain(args[0]);
int vn_t21016 = 0;
if (!vn_t21016) {
if (rt_is_adt(vn_t21015) && rt_adt_tag(vn_t21015) == 0) {
vn_t21016 = 1;
{
{ VN_OWN Val v_5689 = ({
VN_OWN Val vn_t21017 = rt_int((int64_t)0LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t21017});
});
{
VN_OWN Val vn_t21018 = rt_retain(v_5689);
VN_OWN Val vn_t21019 = ({
VN_OWN Val vn_t21020 = rt_int((int64_t)1LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t21020});
});
VN_OWN Val vn_t21021 = ({
VN_OWN Val vn_t21022 = rt_retain(v_5689);
rt_array_length(vn_t21022);
});
VN_OWN Val vn_t21023 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_977_findClassParentArrowIdxGo, 4, (Val[]){vn_t21018, vn_t21019, vn_t21021, vn_t21023});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t21016) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_977_findClassParentArrowIdxGo(Val *env, Val *args) {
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
VN_OWN Val vn_t21024 = rt_retain(args[0]);
VN_OWN Val vn_t21025 = rt_retain(args[1]);
VN_OWN Val vn_t21026 = rt_retain(args[2]);
VN_OWN Val vn_t21027 = rt_retain(args[3]);
int vn_t21028 = 0;
if (!vn_t21028) {
VN_OWN Val v_5690 = rt_retain(vn_t21024);
VN_OWN Val v_5691 = rt_retain(vn_t21025);
VN_OWN Val v_5692 = rt_retain(vn_t21026);
VN_OWN Val v_5693 = rt_retain(vn_t21027);
vn_t21028 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21029 = rt_retain(v_5691);
VN_OWN Val vn_t21030 = rt_retain(v_5692);
rt_retain(vn_bool(rt_ge(vn_t21029, vn_t21030)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21031 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21032 = rt_int((int64_t)1LL);
rt_sub(vn_t21031, vn_t21032);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5694 = ({
VN_OWN Val vn_t21033 = rt_retain(v_5690);
VN_OWN Val vn_t21034 = rt_retain(v_5691);
rt_array_get(vn_t21033, vn_t21034);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21035 = rt_retain(v_5693);
VN_OWN Val vn_t21036 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t21035, vn_t21036)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21037 = ({
VN_OWN Val vn_t21039 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21039, 178));
});
VN_OWN Val vn_t21038 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21037, vn_t21038)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21040 = ({
VN_OWN Val vn_t21042 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21042, 178));
});
VN_OWN Val vn_t21041 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21040, vn_t21041)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21043 = ({
VN_OWN Val vn_t21045 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21045, 178));
});
VN_OWN Val vn_t21044 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21043, vn_t21044)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21046 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21047 = rt_int((int64_t)1LL);
rt_sub(vn_t21046, vn_t21047);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21048 = rt_retain(v_5693);
VN_OWN Val vn_t21049 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t21048, vn_t21049)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21050 = ({
VN_OWN Val vn_t21052 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21052, 178));
});
VN_OWN Val vn_t21051 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21050, vn_t21051)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21053 = ({
VN_OWN Val vn_t21055 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21055});
});
VN_OWN Val vn_t21054 = rt_str_new("where", 5);
rt_retain(vn_bool(rt_eq(vn_t21053, vn_t21054)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21056 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21057 = rt_int((int64_t)1LL);
rt_sub(vn_t21056, vn_t21057);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21058 = rt_retain(v_5693);
VN_OWN Val vn_t21059 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t21058, vn_t21059)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21060 = ({
VN_OWN Val vn_t21062 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21062, 178));
});
VN_OWN Val vn_t21061 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21060, vn_t21061)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21063 = ({
VN_OWN Val vn_t21065 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21065});
});
VN_OWN Val vn_t21064 = rt_str_new("=>", 2);
rt_retain(vn_bool(rt_eq(vn_t21063, vn_t21064)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5691);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21066 = ({
VN_OWN Val vn_t21068 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21068, 178));
});
VN_OWN Val vn_t21067 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21066, vn_t21067)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21069 = ({
VN_OWN Val vn_t21071 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21071});
});
VN_OWN Val vn_t21070 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t21069, vn_t21070)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21072 = ({
VN_OWN Val vn_t21074 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21074});
});
VN_OWN Val vn_t21073 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t21072, vn_t21073)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21075 = ({
VN_OWN Val vn_t21077 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21077});
});
VN_OWN Val vn_t21076 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t21075, vn_t21076)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5690);
Val vn_ta_1 = ({
VN_OWN Val vn_t21078 = rt_retain(v_5691);
VN_OWN Val vn_t21079 = rt_int((int64_t)1LL);
rt_add(vn_t21078, vn_t21079);
});
Val vn_ta_2 = rt_retain(v_5692);
Val vn_ta_3 = ({
VN_OWN Val vn_t21080 = rt_retain(v_5693);
VN_OWN Val vn_t21081 = rt_int((int64_t)1LL);
rt_add(vn_t21080, vn_t21081);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21082 = ({
VN_OWN Val vn_t21084 = rt_retain(v_5694);
rt_retain(rt_rec_get(vn_t21084, 178));
});
VN_OWN Val vn_t21083 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21082, vn_t21083)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21085 = ({
VN_OWN Val vn_t21087 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21087});
});
VN_OWN Val vn_t21086 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t21085, vn_t21086)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21088 = ({
VN_OWN Val vn_t21090 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21090});
});
VN_OWN Val vn_t21089 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t21088, vn_t21089)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21091 = ({
VN_OWN Val vn_t21093 = rt_retain(v_5694);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21093});
});
VN_OWN Val vn_t21092 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t21091, vn_t21092)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5690);
Val vn_ta_1 = ({
VN_OWN Val vn_t21094 = rt_retain(v_5691);
VN_OWN Val vn_t21095 = rt_int((int64_t)1LL);
rt_add(vn_t21094, vn_t21095);
});
Val vn_ta_2 = rt_retain(v_5692);
Val vn_ta_3 = ({
VN_OWN Val vn_t21096 = rt_retain(v_5693);
VN_OWN Val vn_t21097 = rt_int((int64_t)1LL);
rt_sub(vn_t21096, vn_t21097);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5690);
Val vn_ta_1 = ({
VN_OWN Val vn_t21098 = rt_retain(v_5691);
VN_OWN Val vn_t21099 = rt_int((int64_t)1LL);
rt_add(vn_t21098, vn_t21099);
});
Val vn_ta_2 = rt_retain(v_5692);
Val vn_ta_3 = rt_retain(v_5693);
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
if (!vn_t21028) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_978_parseClass(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21100 = rt_retain(args[0]);
VN_OWN Val vn_t21101 = rt_retain(args[1]);
int vn_t21102 = 0;
if (!vn_t21102) {
VN_OWN Val v_5695 = rt_retain(vn_t21100);
VN_OWN Val v_5696 = rt_retain(vn_t21101);
vn_t21102 = 1;
{
{ VN_OWN Val v_5697 = ({
VN_OWN Val vn_t21103 = rt_str_new("class", 5);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21103});
});
{ VN_OWN Val v_5698 = ({
VN_OWN Val vn_t21104 = rt_retain(g_ctor_0);
rt_array_new(vn_t21104);
});
{ VN_OWN Val v_5699 = ({
VN_OWN Val vn_t21105 = rt_retain(g_ctor_0);
rt_call_top(fn_976_findClassParentArrowIdx, 1, (Val[]){vn_t21105});
});
{ VN_OWN Val v_5700 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21106 = rt_retain(v_5699);
VN_OWN Val vn_t21107 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t21106, vn_t21107)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5701 = ({
VN_OWN Val vn_t21108 = rt_retain(v_5698);
rt_call_top(fn_935_parseConstraintList, 1, (Val[]){vn_t21108});
});
({
VN_OWN Val vn_t21109 = rt_str_new("=>", 2);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21109});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5702 = ({
VN_OWN Val vn_t21110 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21110});
});
{ VN_OWN Val v_5703 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21111 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21111});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21112 = rt_str_new("(", 1);
VN_OWN Val vn_t21113 = rt_str_new(")", 1);
rt_call_top(fn_916_skipBalancedFromCurrent, 2, (Val[]){vn_t21112, vn_t21113});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5704 = ({
VN_OWN Val vn_t21114 = rt_retain(g_ctor_0);
rt_array_new(vn_t21114);
});
{ VN_OWN Val v_5705 = ({
VN_OWN Val vn_t21115 = rt_retain(v_5704);
rt_call_top(fn_974_parseClassParams, 1, (Val[]){vn_t21115});
});
{ VN_OWN Val v_5706 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21116 = ({
VN_OWN Val vn_t21118 = rt_retain(v_5704);
rt_array_length(vn_t21118);
});
VN_OWN Val vn_t21117 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t21116, vn_t21117)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21119 = rt_str_new("class declarations require exactly one type parameter", 53);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21119});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5707 = ({
VN_OWN Val vn_t21120 = rt_str_new("where", 5);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21120});
});
{ VN_OWN Val v_5708 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21121 = ({
VN_OWN Val vn_t21124 = ({
VN_OWN Val vn_t21123 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21123});
});
rt_retain(rt_rec_get(vn_t21124, 178));
});
VN_OWN Val vn_t21122 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21121, vn_t21122)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21125 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21125});
})) : (({
VN_OWN Val vn_t21126 = rt_str_new("expected newline after class header", 35);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21126});
}));
});
{ VN_OWN Val v_5709 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21127 = ({
VN_OWN Val vn_t21130 = ({
VN_OWN Val vn_t21129 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21129});
});
rt_retain(rt_rec_get(vn_t21130, 178));
});
VN_OWN Val vn_t21128 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21127, vn_t21128)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21131 = rt_str_new("expected indented method declarations after 'where'", 51);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21131});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5710 = ({
VN_OWN Val vn_t21132 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21132});
});
{ VN_OWN Val v_5711 = ({
VN_OWN Val vn_t21133 = rt_retain(g_ctor_0);
rt_array_new(vn_t21133);
});
{ VN_OWN Val v_5712 = ({
VN_OWN Val vn_t21134 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21134});
});
{ VN_OWN Val v_5713 = ({
VN_OWN Val vn_t21135 = rt_retain(v_5711);
rt_call_top(fn_975_parseClassMethods, 1, (Val[]){vn_t21135});
});
{ VN_OWN Val v_5714 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21136 = ({
VN_OWN Val vn_t21139 = ({
VN_OWN Val vn_t21138 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21138});
});
rt_retain(rt_rec_get(vn_t21139, 178));
});
VN_OWN Val vn_t21137 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21136, vn_t21137)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21140 = rt_str_new("unterminated class declaration", 30);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21140});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5715 = ({
VN_OWN Val vn_t21141 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21141});
});
vn_result = ({
VN_OWN Val vn_t21142 = rt_retain(v_5702);
VN_OWN Val vn_t21143 = rt_retain(v_5704);
VN_OWN Val vn_t21144 = rt_retain(v_5698);
VN_OWN Val vn_t21145 = rt_retain(v_5711);
VN_OWN Val vn_t21146 = ({
VN_OWN Val vn_t21147 = rt_retain(v_5695);
VN_OWN Val vn_t21148 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21147, vn_t21148)));
});
VN_OWN Val vn_t21149 = rt_retain(v_5696);
rt_alloc_adt(125, 6, (Val[]){vn_t21142, vn_t21143, vn_t21144, vn_t21145, vn_t21146, vn_t21149});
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
if (!vn_t21102) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_979_parseInstanceMethods(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21150 = rt_retain(args[0]);
int vn_t21151 = 0;
if (!vn_t21151) {
VN_OWN Val v_5716 = rt_retain(vn_t21150);
vn_t21151 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21152 = ({
VN_OWN Val vn_t21155 = ({
VN_OWN Val vn_t21154 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21154});
});
rt_retain(rt_rec_get(vn_t21155, 178));
});
VN_OWN Val vn_t21153 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21152, vn_t21153)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21156 = ({
VN_OWN Val vn_t21159 = ({
VN_OWN Val vn_t21158 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21158});
});
rt_retain(rt_rec_get(vn_t21159, 178));
});
VN_OWN Val vn_t21157 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21156, vn_t21157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21160 = rt_str_new("unterminated instance declaration", 33);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21160});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5717 = ({
VN_OWN Val vn_t21162 = ({
VN_OWN Val vn_t21161 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21161});
});
rt_retain(rt_rec_get(vn_t21162, 179));
});
{ VN_OWN Val v_5718 = ({
VN_OWN Val vn_t21163 = rt_retain(g_ctor_0);
rt_call_top(fn_988_parseDeclName, 1, (Val[]){vn_t21163});
});
{ VN_OWN Val v_5719 = ({
VN_OWN Val vn_t21164 = rt_retain(g_ctor_0);
rt_array_new(vn_t21164);
});
{ VN_OWN Val v_5720 = ({
VN_OWN Val vn_t21165 = rt_retain(v_5719);
rt_call_top(fn_1018_parseClausePats, 1, (Val[]){vn_t21165});
});
{ VN_OWN Val v_5721 = ({
VN_OWN Val vn_t21166 = rt_str_new("=", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21166});
});
{ VN_OWN Val v_5722 = ({
VN_OWN Val vn_t21167 = rt_retain(g_ctor_0);
rt_call_top(fn_894_parseRhs, 1, (Val[]){vn_t21167});
});
{ VN_OWN Val v_5723 = ({
VN_OWN Val vn_t21168 = rt_retain(v_5716);
VN_OWN Val vn_t21169 = ({
VN_OWN Val vn_t21170 = rt_retain(v_5718);
VN_OWN Val vn_t21171 = rt_retain(v_5719);
VN_OWN Val vn_t21172 = rt_retain(v_5722);
VN_OWN Val vn_t21173 = rt_retain(v_5717);
rt_alloc_adt(117, 4, (Val[]){vn_t21170, vn_t21171, vn_t21172, vn_t21173});
});
(rt_array_push(vn_t21168, vn_t21169), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5724 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21174 = ({
VN_OWN Val vn_t21177 = ({
VN_OWN Val vn_t21176 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21176});
});
rt_retain(rt_rec_get(vn_t21177, 178));
});
VN_OWN Val vn_t21175 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21174, vn_t21175)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21178 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21178});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5725 = ({
VN_OWN Val vn_t21179 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21179});
});
Val vn_ta_0 = rt_retain(v_5716);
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
if (!vn_t21151) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_980_parseInstance(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21180 = rt_retain(args[0]);
VN_OWN Val vn_t21181 = rt_retain(args[1]);
int vn_t21182 = 0;
if (!vn_t21182) {
VN_OWN Val v_5726 = rt_retain(vn_t21180);
VN_OWN Val v_5727 = rt_retain(vn_t21181);
vn_t21182 = 1;
{
{ VN_OWN Val v_5728 = ({
VN_OWN Val vn_t21183 = rt_str_new("instance", 8);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21183});
});
{ VN_OWN Val v_5729 = ({
VN_OWN Val vn_t21184 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t21184});
});
{ VN_OWN Val v_5730 = ({
VN_OWN Val vn_t21185 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t21185});
});
{ VN_OWN Val v_5731 = ({
VN_OWN Val vn_t21186 = rt_str_new("where", 5);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21186});
});
{ VN_OWN Val v_5732 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21187 = ({
VN_OWN Val vn_t21190 = ({
VN_OWN Val vn_t21189 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21189});
});
rt_retain(rt_rec_get(vn_t21190, 178));
});
VN_OWN Val vn_t21188 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21187, vn_t21188)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21191 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21191});
})) : (({
VN_OWN Val vn_t21192 = rt_str_new("expected newline after instance header", 38);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21192});
}));
});
{ VN_OWN Val v_5733 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21193 = ({
VN_OWN Val vn_t21196 = ({
VN_OWN Val vn_t21195 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21195});
});
rt_retain(rt_rec_get(vn_t21196, 178));
});
VN_OWN Val vn_t21194 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21193, vn_t21194)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21197 = rt_str_new("expected indented method definitions after 'where'", 50);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21197});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5734 = ({
VN_OWN Val vn_t21198 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21198});
});
{ VN_OWN Val v_5735 = ({
VN_OWN Val vn_t21199 = rt_retain(g_ctor_0);
rt_array_new(vn_t21199);
});
{ VN_OWN Val v_5736 = ({
VN_OWN Val vn_t21200 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21200});
});
{ VN_OWN Val v_5737 = ({
VN_OWN Val vn_t21201 = rt_retain(v_5735);
rt_call_top(fn_979_parseInstanceMethods, 1, (Val[]){vn_t21201});
});
{ VN_OWN Val v_5738 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21202 = ({
VN_OWN Val vn_t21205 = ({
VN_OWN Val vn_t21204 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21204});
});
rt_retain(rt_rec_get(vn_t21205, 178));
});
VN_OWN Val vn_t21203 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21202, vn_t21203)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21206 = rt_str_new("unterminated instance declaration", 33);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21206});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5739 = ({
VN_OWN Val vn_t21207 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21207});
});
vn_result = ({
VN_OWN Val vn_t21208 = rt_retain(v_5729);
VN_OWN Val vn_t21209 = rt_retain(v_5730);
VN_OWN Val vn_t21210 = rt_retain(v_5735);
VN_OWN Val vn_t21211 = ({
VN_OWN Val vn_t21212 = rt_retain(v_5726);
VN_OWN Val vn_t21213 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21212, vn_t21213)));
});
VN_OWN Val vn_t21214 = rt_retain(v_5727);
rt_alloc_adt(126, 5, (Val[]){vn_t21208, vn_t21209, vn_t21210, vn_t21211, vn_t21214});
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
if (!vn_t21182) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_981_parseRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21215 = rt_retain(args[0]);
VN_OWN Val vn_t21216 = rt_retain(args[1]);
int vn_t21217 = 0;
if (!vn_t21217) {
VN_OWN Val v_5740 = rt_retain(vn_t21215);
VN_OWN Val v_5741 = rt_retain(vn_t21216);
vn_t21217 = 1;
{
{ VN_OWN Val v_5742 = ({
VN_OWN Val vn_t21218 = rt_str_new("record", 6);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21218});
});
{ VN_OWN Val v_5743 = ({
VN_OWN Val vn_t21219 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21219});
});
{ VN_OWN Val v_5744 = ({
VN_OWN Val vn_t21220 = rt_retain(g_ctor_0);
rt_array_new(vn_t21220);
});
{ VN_OWN Val v_5745 = ({
VN_OWN Val vn_t21221 = rt_retain(v_5744);
rt_call_top(fn_982_parseRecordHeader, 1, (Val[]){vn_t21221});
});
{ VN_OWN Val v_5746 = ({
VN_OWN Val vn_t21222 = rt_str_new("where", 5);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21222});
});
{ VN_OWN Val v_5747 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21223 = ({
VN_OWN Val vn_t21226 = ({
VN_OWN Val vn_t21225 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21225});
});
rt_retain(rt_rec_get(vn_t21226, 178));
});
VN_OWN Val vn_t21224 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21223, vn_t21224)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21227 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21227});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5748 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21228 = ({
VN_OWN Val vn_t21231 = ({
VN_OWN Val vn_t21230 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21230});
});
rt_retain(rt_rec_get(vn_t21231, 178));
});
VN_OWN Val vn_t21229 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21228, vn_t21229)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21232 = rt_str_new("expected indented field block after 'where'", 43);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21232});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5749 = ({
VN_OWN Val vn_t21233 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21233});
});
{ VN_OWN Val v_5750 = ({
VN_OWN Val vn_t21234 = rt_retain(g_ctor_0);
rt_array_new(vn_t21234);
});
{ VN_OWN Val v_5751 = ({
VN_OWN Val vn_t21235 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21235});
});
{ VN_OWN Val v_5752 = ({
VN_OWN Val vn_t21236 = rt_retain(v_5750);
rt_call_top(fn_984_parseRecordFieldsDecl, 1, (Val[]){vn_t21236});
});
{ VN_OWN Val v_5753 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21237 = ({
VN_OWN Val vn_t21240 = ({
VN_OWN Val vn_t21239 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21239});
});
rt_retain(rt_rec_get(vn_t21240, 178));
});
VN_OWN Val vn_t21238 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21237, vn_t21238)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21241 = rt_str_new("unterminated record declaration", 31);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21241});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5754 = ({
VN_OWN Val vn_t21242 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21242});
});
vn_result = ({
VN_OWN Val vn_t21243 = rt_retain(v_5743);
VN_OWN Val vn_t21244 = rt_retain(v_5744);
VN_OWN Val vn_t21245 = rt_retain(v_5750);
VN_OWN Val vn_t21246 = ({
VN_OWN Val vn_t21247 = rt_retain(v_5740);
VN_OWN Val vn_t21248 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21247, vn_t21248)));
});
VN_OWN Val vn_t21249 = rt_retain(v_5741);
rt_alloc_adt(120, 5, (Val[]){vn_t21243, vn_t21244, vn_t21245, vn_t21246, vn_t21249});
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
if (!vn_t21217) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_982_parseRecordHeader(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21250 = rt_retain(args[0]);
int vn_t21251 = 0;
if (!vn_t21251) {
VN_OWN Val v_5755 = rt_retain(vn_t21250);
vn_t21251 = 1;
{
{ VN_OWN Val v_5756 = ({
VN_OWN Val vn_t21252 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21252});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21253 = rt_str_new("where", 5);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t21253});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21254 = ({
VN_OWN Val vn_t21256 = rt_retain(v_5756);
rt_retain(rt_rec_get(vn_t21256, 178));
});
VN_OWN Val vn_t21255 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21254, vn_t21255)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21257 = ({
VN_OWN Val vn_t21259 = rt_retain(v_5756);
rt_retain(rt_rec_get(vn_t21259, 178));
});
VN_OWN Val vn_t21258 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21257, vn_t21258)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21260 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21260});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5757 = ({
VN_OWN Val vn_t21261 = rt_str_new("(", 1);
VN_OWN Val vn_t21262 = rt_str_new(")", 1);
rt_call_top(fn_951_findMatchingClose, 2, (Val[]){vn_t21261, vn_t21262});
});
{ VN_OWN Val v_5758 = ({
VN_OWN Val vn_t21263 = rt_int((int64_t)1LL);
VN_OWN Val vn_t21264 = ({
VN_OWN Val vn_t21265 = ({
VN_OWN Val vn_t21267 = rt_retain(v_5757);
VN_OWN Val vn_t21268 = rt_int((int64_t)0LL);
rt_array_get(vn_t21267, vn_t21268);
});
VN_OWN Val vn_t21266 = rt_int((int64_t)1LL);
rt_add(vn_t21265, vn_t21266);
});
rt_call_top(fn_826_pset, 2, (Val[]){vn_t21263, vn_t21264});
});
Val vn_ta_0 = rt_retain(v_5755);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21269 = rt_str_new("{", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21269});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5759 = ({
VN_OWN Val vn_t21270 = rt_str_new("{", 1);
VN_OWN Val vn_t21271 = rt_str_new("}", 1);
rt_call_top(fn_951_findMatchingClose, 2, (Val[]){vn_t21270, vn_t21271});
});
{ VN_OWN Val v_5760 = ({
VN_OWN Val vn_t21272 = rt_int((int64_t)1LL);
VN_OWN Val vn_t21273 = ({
VN_OWN Val vn_t21274 = ({
VN_OWN Val vn_t21276 = rt_retain(v_5759);
VN_OWN Val vn_t21277 = rt_int((int64_t)0LL);
rt_array_get(vn_t21276, vn_t21277);
});
VN_OWN Val vn_t21275 = rt_int((int64_t)1LL);
rt_add(vn_t21274, vn_t21275);
});
rt_call_top(fn_826_pset, 2, (Val[]){vn_t21272, vn_t21273});
});
Val vn_ta_0 = rt_retain(v_5755);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21278 = ({
VN_OWN Val vn_t21280 = rt_retain(v_5756);
rt_retain(rt_rec_get(vn_t21280, 178));
});
VN_OWN Val vn_t21279 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21278, vn_t21279)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5761 = ({
VN_OWN Val vn_t21281 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21281});
});
{ VN_OWN Val v_5762 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21282 = ({
VN_OWN Val vn_t21283 = rt_retain(v_5756);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21283});
});
rt_call_top(fn_157_isLowerIdent, 1, (Val[]){vn_t21282});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21284 = rt_retain(v_5755);
VN_OWN Val vn_t21285 = ({
VN_OWN Val vn_t21286 = rt_retain(v_5756);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21286});
});
(rt_array_push(vn_t21284, vn_t21285), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5755);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{
VN_OWN Val vn_t21287 = ({
VN_OWN Val vn_t21288 = rt_str_new("unexpected token in record header: ", 35);
VN_OWN Val vn_t21289 = ({
VN_OWN Val vn_t21290 = rt_retain(v_5756);
rt_call_top(fn_833_describeTok, 1, (Val[]){vn_t21290});
});
rt_str_concat(vn_t21288, vn_t21289);
});
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21287});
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
if (!vn_t21251) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_984_parseRecordFieldsDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21291 = rt_retain(args[0]);
int vn_t21292 = 0;
if (!vn_t21292) {
VN_OWN Val v_5767 = rt_retain(vn_t21291);
vn_t21292 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21293 = ({
VN_OWN Val vn_t21296 = ({
VN_OWN Val vn_t21295 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21295});
});
rt_retain(rt_rec_get(vn_t21296, 178));
});
VN_OWN Val vn_t21294 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21293, vn_t21294)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21297 = ({
VN_OWN Val vn_t21300 = ({
VN_OWN Val vn_t21299 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21299});
});
rt_retain(rt_rec_get(vn_t21300, 178));
});
VN_OWN Val vn_t21298 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21297, vn_t21298)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21301 = rt_str_new("unterminated record declaration", 31);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21301});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5768 = ({
VN_OWN Val vn_t21303 = ({
VN_OWN Val vn_t21302 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21302});
});
rt_retain(rt_rec_get(vn_t21303, 179));
});
{ VN_OWN Val v_5769 = ({
VN_OWN Val vn_t21304 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21304});
});
{ VN_OWN Val v_5770 = ({
VN_OWN Val vn_t21305 = rt_str_new(":", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21305});
});
{ VN_OWN Val v_5771 = ({
VN_OWN Val vn_t21306 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t21306});
});
{ VN_OWN Val v_5772 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21307 = ({
VN_OWN Val vn_t21310 = ({
VN_OWN Val vn_t21309 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21309});
});
rt_retain(rt_rec_get(vn_t21310, 178));
});
VN_OWN Val vn_t21308 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21307, vn_t21308)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21311 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21311});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5773 = ({
VN_OWN Val vn_t21312 = rt_retain(v_5767);
VN_OWN Val vn_t21313 = ({
VN_OWN Val vn_t21314 = rt_retain(v_5769);
VN_OWN Val vn_t21315 = rt_retain(v_5771);
VN_OWN Val vn_t21316 = rt_retain(v_5768);
rt_alloc_adt(114, 3, (Val[]){vn_t21314, vn_t21315, vn_t21316});
});
(rt_array_push(vn_t21312, vn_t21313), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5774 = ({
VN_OWN Val vn_t21317 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21317});
});
Val vn_ta_0 = rt_retain(v_5767);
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
if (!vn_t21292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_985_parseImport(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21318 = rt_retain(args[0]);
VN_OWN Val vn_t21319 = rt_retain(args[1]);
int vn_t21320 = 0;
if (!vn_t21320) {
VN_OWN Val v_5775 = rt_retain(vn_t21318);
VN_OWN Val v_5776 = rt_retain(vn_t21319);
vn_t21320 = 1;
{
{ VN_OWN Val v_5777 = ({
VN_OWN Val vn_t21321 = rt_str_new("import", 6);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21321});
});
{ VN_OWN Val v_5778 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21322 = ({
VN_OWN Val vn_t21324 = rt_str_new("qualified", 9);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21324});
});
VN_OWN Val vn_t21323 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21322, vn_t21323)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5779 = ({
VN_OWN Val vn_t21325 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t21325});
});
{ VN_OWN Val v_5780 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21326 = ({
VN_OWN Val vn_t21328 = rt_str_new("as", 2);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21328});
});
VN_OWN Val vn_t21327 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21326, vn_t21327)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21329 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21329});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5781 = ({
VN_OWN Val vn_t21330 = rt_retain(g_ctor_0);
rt_array_new(vn_t21330);
});
{ VN_OWN Val v_5782 = ({
VN_OWN Val vn_t21331 = rt_retain(g_ctor_0);
rt_array_new(vn_t21331);
});
{ VN_OWN Val v_5783 = ({
VN_OWN Val vn_t21332 = rt_retain(v_5782);
VN_OWN Val vn_t21333 = rt_int((int64_t)0LL);
(rt_array_push(vn_t21332, vn_t21333), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5784 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21334 = ({
VN_OWN Val vn_t21336 = rt_str_new("(", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21336});
});
VN_OWN Val vn_t21335 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21334, vn_t21335)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5785 = ({
VN_OWN Val vn_t21337 = rt_retain(v_5782);
VN_OWN Val vn_t21338 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21339 = rt_int((int64_t)1LL);
(rt_array_set(vn_t21337, vn_t21338, vn_t21339), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_5786 = ({
VN_OWN Val vn_t21340 = rt_retain(v_5781);
rt_call_top(fn_986_parseImportItems, 1, (Val[]){vn_t21340});
});
({
VN_OWN Val vn_t21341 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21341});
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5787 = ({
VN_OWN Val vn_t21342 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t21342});
});
vn_result = ({
VN_OWN Val vn_t21343 = rt_retain(v_5779);
VN_OWN Val vn_t21344 = rt_retain(v_5780);
VN_OWN Val vn_t21345 = ({
VN_OWN Val vn_t21346 = rt_retain(v_5778);
VN_OWN Val vn_t21347 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21346, vn_t21347)));
});
VN_OWN Val vn_t21348 = ({
VN_OWN Val vn_t21349 = ({
VN_OWN Val vn_t21351 = rt_retain(v_5782);
VN_OWN Val vn_t21352 = rt_int((int64_t)0LL);
rt_array_get(vn_t21351, vn_t21352);
});
VN_OWN Val vn_t21350 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21349, vn_t21350)));
});
VN_OWN Val vn_t21353 = rt_retain(v_5781);
VN_OWN Val vn_t21354 = ({
VN_OWN Val vn_t21355 = rt_retain(v_5775);
VN_OWN Val vn_t21356 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21355, vn_t21356)));
});
VN_OWN Val vn_t21357 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21358 = rt_retain(v_5776);
rt_alloc_adt(118, 8, (Val[]){vn_t21343, vn_t21344, vn_t21345, vn_t21348, vn_t21353, vn_t21354, vn_t21357, vn_t21358});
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
if (!vn_t21320) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_986_parseImportItems(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21359 = rt_retain(args[0]);
int vn_t21360 = 0;
if (!vn_t21360) {
VN_OWN Val v_5788 = rt_retain(vn_t21359);
vn_t21360 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21361 = rt_str_new(")", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21361});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5789 = ({
VN_OWN Val vn_t21362 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21362});
});
{ VN_OWN Val v_5790 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21363 = ({
VN_OWN Val vn_t21365 = rt_str_new("(", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21365});
});
VN_OWN Val vn_t21364 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21363, vn_t21364)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21366 = rt_str_new("..", 2);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21366});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5791 = ({
VN_OWN Val vn_t21367 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21367});
});
({
VN_OWN Val v_5792 = ({
VN_OWN Val vn_t21368 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21368});
});
rt_retain(g_ctor_104);
});
})) : (({
VN_OWN Val v_5793 = ({
VN_OWN Val vn_t21369 = rt_retain(g_ctor_0);
rt_array_new(vn_t21369);
});
({
VN_OWN Val v_5794 = ({
VN_OWN Val vn_t21370 = rt_retain(v_5793);
rt_call_top(fn_987_parseImportCtorList, 1, (Val[]){vn_t21370});
});
({
VN_OWN Val v_5795 = ({
VN_OWN Val vn_t21371 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21371});
});
({
VN_OWN Val vn_t21372 = rt_retain(v_5793);
rt_alloc_adt(105, 1, (Val[]){vn_t21372});
});
});
});
}));
})) : (rt_retain(g_ctor_103));
});
{ VN_OWN Val v_5796 = ({
VN_OWN Val vn_t21373 = rt_retain(v_5788);
VN_OWN Val vn_t21374 = ({
VN_OWN Val vn_t21375 = rt_retain(v_5789);
VN_OWN Val vn_t21376 = rt_retain(v_5790);
rt_alloc_adt(106, 2, (Val[]){vn_t21375, vn_t21376});
});
(rt_array_push(vn_t21373, vn_t21374), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21377 = ({
VN_OWN Val vn_t21379 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21379});
});
VN_OWN Val vn_t21378 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21377, vn_t21378)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5788);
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
if (!vn_t21360) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_987_parseImportCtorList(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21380 = rt_retain(args[0]);
int vn_t21381 = 0;
if (!vn_t21381) {
VN_OWN Val v_5797 = rt_retain(vn_t21380);
vn_t21381 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21382 = rt_str_new(")", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21382});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5798 = ({
VN_OWN Val vn_t21383 = rt_retain(v_5797);
VN_OWN Val vn_t21384 = ({
VN_OWN Val vn_t21385 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21385});
});
(rt_array_push(vn_t21383, vn_t21384), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21386 = ({
VN_OWN Val vn_t21388 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21388});
});
VN_OWN Val vn_t21387 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21386, vn_t21387)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5797);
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
if (!vn_t21381) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_988_parseDeclName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21389 = rt_retain(args[0]);
int vn_t21390 = 0;
if (!vn_t21390) {
if (rt_is_adt(vn_t21389) && rt_adt_tag(vn_t21389) == 0) {
vn_t21390 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21391 = rt_str_new("(", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21391});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5799 = ({
VN_OWN Val vn_t21392 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21392});
});
{ VN_OWN Val v_5800 = ({
VN_OWN Val vn_t21393 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21393});
});
{ VN_OWN Val v_5801 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21394 = ({
VN_OWN Val vn_t21396 = rt_retain(v_5800);
rt_retain(rt_rec_get(vn_t21396, 178));
});
VN_OWN Val vn_t21395 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_ne(vn_t21394, vn_t21395)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21397 = rt_str_new("expected operator name in parentheses", 37);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21397});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5802 = ({
VN_OWN Val vn_t21398 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21398});
});
{ VN_OWN Val v_5803 = ({
VN_OWN Val vn_t21399 = rt_str_new(")", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21399});
});
{
VN_OWN Val vn_t21400 = rt_retain(v_5800);
vn_result = rt_tail_make(fn_169_tokStr, 1, (Val[]){vn_t21400});
}
goto vn_loop_done;

}

}

}

}

}

} else {
{
VN_OWN Val vn_t21401 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_840_expectIdent, 1, (Val[]){vn_t21401});
}
goto vn_loop_done;

}
}

}


}
}
if (!vn_t21390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_989_parseFixityDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21402 = rt_retain(args[0]);
VN_OWN Val vn_t21403 = rt_retain(args[1]);
VN_OWN Val vn_t21404 = rt_retain(args[2]);
int vn_t21405 = 0;
if (!vn_t21405) {
VN_OWN Val v_5804 = rt_retain(vn_t21402);
VN_OWN Val v_5805 = rt_retain(vn_t21403);
VN_OWN Val v_5806 = rt_retain(vn_t21404);
vn_t21405 = 1;
{
{ VN_OWN Val v_5807 = ({
VN_OWN Val vn_t21406 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21406});
});
{ VN_OWN Val v_5808 = ({
VN_OWN Val vn_t21407 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21407});
});
{ VN_OWN Val v_5809 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21408 = ({
VN_OWN Val vn_t21410 = rt_retain(v_5808);
rt_retain(rt_rec_get(vn_t21410, 178));
});
VN_OWN Val vn_t21409 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_ne(vn_t21408, vn_t21409)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21411 = rt_str_new("expected precedence in fixity declaration", 41);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21411});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5810 = ({
VN_OWN Val vn_t21412 = rt_retain(v_5808);
rt_call_top(fn_170_tokInt, 1, (Val[]){vn_t21412});
});
{ VN_OWN Val v_5811 = ({
VN_OWN Val vn_t21413 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21413});
});
{ VN_OWN Val v_5812 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21414 = rt_retain(v_5806);
VN_OWN Val vn_t21415 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t21414, vn_t21415)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21416 = rt_retain(v_5806);
VN_OWN Val vn_t21417 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t21416, vn_t21417)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val v_5813 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21418 = rt_retain(v_5806);
VN_OWN Val vn_t21419 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t21418, vn_t21419)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_110)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21420 = rt_retain(v_5806);
VN_OWN Val vn_t21421 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t21420, vn_t21421)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_111)) : (rt_retain(g_ctor_112));
}));
});
{ VN_OWN Val v_5814 = ({
VN_OWN Val vn_t21422 = ({
VN_OWN Val vn_t21424 = rt_retain(v_5810);
VN_OWN Val vn_t21425 = rt_int((int64_t)4LL);
rt_mul(vn_t21424, vn_t21425);
});
VN_OWN Val vn_t21423 = rt_retain(v_5812);
rt_add(vn_t21422, vn_t21423);
});
{ VN_OWN Val v_5815 = ({
VN_OWN Val vn_t21426 = rt_retain(g_ctor_0);
rt_array_new(vn_t21426);
});
{ VN_OWN Val v_5816 = ({
VN_OWN Val vn_t21427 = rt_retain(v_5815);
VN_OWN Val vn_t21428 = rt_retain(v_5814);
rt_call_top(fn_990_parseFixityOpList, 2, (Val[]){vn_t21427, vn_t21428});
});
{ VN_OWN Val v_5817 = ({
VN_OWN Val vn_t21429 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t21429});
});
vn_result = ({
VN_OWN Val vn_t21430 = ({
VN_OWN Val vn_t21431 = rt_retain(v_5815);
VN_OWN Val vn_t21432 = rt_int((int64_t)0LL);
rt_array_get(vn_t21431, vn_t21432);
});
VN_OWN Val vn_t21433 = rt_retain(v_5815);
VN_OWN Val vn_t21434 = rt_retain(v_5810);
VN_OWN Val vn_t21435 = rt_retain(v_5813);
VN_OWN Val vn_t21436 = ({
VN_OWN Val vn_t21437 = rt_retain(v_5804);
VN_OWN Val vn_t21438 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21437, vn_t21438)));
});
VN_OWN Val vn_t21439 = rt_retain(v_5805);
rt_alloc_adt(124, 6, (Val[]){vn_t21430, vn_t21433, vn_t21434, vn_t21435, vn_t21436, vn_t21439});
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
if (!vn_t21405) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_990_parseFixityOpList(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21440 = rt_retain(args[0]);
VN_OWN Val vn_t21441 = rt_retain(args[1]);
int vn_t21442 = 0;
if (!vn_t21442) {
VN_OWN Val v_5818 = rt_retain(vn_t21440);
VN_OWN Val v_5819 = rt_retain(vn_t21441);
vn_t21442 = 1;
{
{ VN_OWN Val v_5820 = ({
VN_OWN Val vn_t21443 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21443});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21444 = ({
VN_OWN Val vn_t21446 = rt_retain(v_5820);
rt_retain(rt_rec_get(vn_t21446, 178));
});
VN_OWN Val vn_t21445 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21444, vn_t21445)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21447 = ({
VN_OWN Val vn_t21449 = rt_retain(v_5820);
rt_retain(rt_rec_get(vn_t21449, 178));
});
VN_OWN Val vn_t21448 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21447, vn_t21448)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5821 = ({
VN_OWN Val vn_t21450 = rt_retain(v_5818);
VN_OWN Val vn_t21451 = ({
VN_OWN Val vn_t21452 = rt_retain(v_5820);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21452});
});
(rt_array_push(vn_t21450, vn_t21451), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5822 = ({
VN_OWN Val vn_t21453 = get_26_gFixities();
VN_OWN Val vn_t21454 = ({
VN_OWN Val vn_t21455 = rt_retain(v_5820);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21455});
});
VN_OWN Val vn_t21456 = rt_retain(v_5819);
(rt_map_set(vn_t21453, vn_t21454, vn_t21456), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5823 = ({
VN_OWN Val vn_t21457 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21457});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21458 = ({
VN_OWN Val vn_t21460 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21460});
});
VN_OWN Val vn_t21459 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21458, vn_t21459)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5818);
Val vn_ta_1 = rt_retain(v_5819);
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
VN_OWN Val vn_t21461 = rt_str_new("expected operator name in fixity declaration", 44);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21461});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t21442) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_991_parseHeaderTail(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21462 = rt_retain(args[0]);
VN_OWN Val vn_t21463 = rt_retain(args[1]);
VN_OWN Val vn_t21464 = rt_retain(args[2]);
int vn_t21465 = 0;
if (!vn_t21465) {
VN_OWN Val v_5824 = rt_retain(vn_t21462);
VN_OWN Val v_5825 = rt_retain(vn_t21463);
VN_OWN Val v_5826 = rt_retain(vn_t21464);
vn_t21465 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21466 = rt_str_new(":", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21466});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5827 = ({
VN_OWN Val vn_t21467 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21467});
});
{ VN_OWN Val v_5828 = ({
VN_OWN Val vn_t21468 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t21468});
});
{ VN_OWN Val v_5829 = ({
VN_OWN Val vn_t21469 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t21469});
});
vn_result = ({
VN_OWN Val vn_t21470 = rt_retain(v_5824);
VN_OWN Val vn_t21471 = rt_retain(v_5828);
VN_OWN Val vn_t21472 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21473 = ({
VN_OWN Val vn_t21474 = rt_retain(v_5825);
VN_OWN Val vn_t21475 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21474, vn_t21475)));
});
VN_OWN Val vn_t21476 = rt_retain(v_5826);
rt_alloc_adt(121, 5, (Val[]){vn_t21470, vn_t21471, vn_t21472, vn_t21473, vn_t21476});
});
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_5830 = ({
VN_OWN Val vn_t21477 = rt_retain(g_ctor_0);
rt_array_new(vn_t21477);
});
{ VN_OWN Val v_5831 = ({
VN_OWN Val vn_t21478 = rt_retain(v_5830);
rt_call_top(fn_1018_parseClausePats, 1, (Val[]){vn_t21478});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21479 = rt_str_new("|", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21479});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5832 = ({
VN_OWN Val vn_t21480 = rt_retain(g_ctor_0);
rt_array_new(vn_t21480);
});
{ VN_OWN Val v_5833 = ({
VN_OWN Val vn_t21481 = rt_retain(v_5832);
VN_OWN Val vn_t21482 = rt_int((int64_t)0LL);
rt_call_top(fn_992_parseGuardLines, 2, (Val[]){vn_t21481, vn_t21482});
});
{ VN_OWN Val v_5834 = ({
VN_OWN Val vn_t21483 = rt_retain(v_5832);
rt_call_top(fn_994_buildGuardedExpr, 1, (Val[]){vn_t21483});
});
vn_result = ({
VN_OWN Val vn_t21484 = rt_retain(v_5824);
VN_OWN Val vn_t21485 = rt_retain(v_5830);
VN_OWN Val vn_t21486 = rt_retain(v_5834);
VN_OWN Val vn_t21487 = ({
VN_OWN Val vn_t21488 = rt_retain(v_5825);
VN_OWN Val vn_t21489 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21488, vn_t21489)));
});
VN_OWN Val vn_t21490 = rt_retain(v_5826);
rt_alloc_adt(122, 5, (Val[]){vn_t21484, vn_t21485, vn_t21486, vn_t21487, vn_t21490});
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
VN_OWN Val vn_t21491 = ({
VN_OWN Val vn_t21494 = ({
VN_OWN Val vn_t21493 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21493});
});
rt_retain(rt_rec_get(vn_t21494, 178));
});
VN_OWN Val vn_t21492 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21491, vn_t21492)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21495 = ({
VN_OWN Val vn_t21498 = ({
VN_OWN Val vn_t21497 = rt_int((int64_t)1LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t21497});
});
rt_retain(rt_rec_get(vn_t21498, 178));
});
VN_OWN Val vn_t21496 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t21495, vn_t21496)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21499 = ({
VN_OWN Val vn_t21502 = ({
VN_OWN Val vn_t21501 = rt_int((int64_t)2LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t21501});
});
rt_retain(rt_rec_get(vn_t21502, 178));
});
VN_OWN Val vn_t21500 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21499, vn_t21500)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21503 = ({
VN_OWN Val vn_t21505 = ({
VN_OWN Val vn_t21506 = rt_int((int64_t)2LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t21506});
});
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21505});
});
VN_OWN Val vn_t21504 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t21503, vn_t21504)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5835 = ({
VN_OWN Val vn_t21507 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21507});
});
{ VN_OWN Val v_5836 = ({
VN_OWN Val vn_t21508 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21508});
});
{ VN_OWN Val v_5837 = ({
VN_OWN Val vn_t21509 = rt_retain(g_ctor_0);
rt_array_new(vn_t21509);
});
{ VN_OWN Val v_5838 = ({
VN_OWN Val vn_t21510 = rt_retain(v_5837);
VN_OWN Val vn_t21511 = rt_int((int64_t)1LL);
rt_call_top(fn_992_parseGuardLines, 2, (Val[]){vn_t21510, vn_t21511});
});
{ VN_OWN Val v_5839 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21512 = ({
VN_OWN Val vn_t21515 = ({
VN_OWN Val vn_t21514 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21514});
});
rt_retain(rt_rec_get(vn_t21515, 178));
});
VN_OWN Val vn_t21513 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21512, vn_t21513)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21516 = rt_str_new("unterminated guarded clause", 27);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21516});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5840 = ({
VN_OWN Val vn_t21517 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21517});
});
{ VN_OWN Val v_5841 = ({
VN_OWN Val vn_t21518 = rt_retain(v_5837);
rt_call_top(fn_994_buildGuardedExpr, 1, (Val[]){vn_t21518});
});
vn_result = ({
VN_OWN Val vn_t21519 = rt_retain(v_5824);
VN_OWN Val vn_t21520 = rt_retain(v_5830);
VN_OWN Val vn_t21521 = rt_retain(v_5841);
VN_OWN Val vn_t21522 = ({
VN_OWN Val vn_t21523 = rt_retain(v_5825);
VN_OWN Val vn_t21524 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21523, vn_t21524)));
});
VN_OWN Val vn_t21525 = rt_retain(v_5826);
rt_alloc_adt(122, 5, (Val[]){vn_t21519, vn_t21520, vn_t21521, vn_t21522, vn_t21525});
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
{ VN_OWN Val v_5842 = ({
VN_OWN Val vn_t21526 = rt_str_new("=", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21526});
});
{ VN_OWN Val v_5843 = ({
VN_OWN Val vn_t21527 = rt_retain(g_ctor_0);
rt_call_top(fn_894_parseRhs, 1, (Val[]){vn_t21527});
});
{ VN_OWN Val v_5844 = ({
VN_OWN Val vn_t21528 = rt_retain(v_5843);
rt_call_top(fn_895_parseClauseWhere, 1, (Val[]){vn_t21528});
});
vn_result = ({
VN_OWN Val vn_t21529 = rt_retain(v_5824);
VN_OWN Val vn_t21530 = rt_retain(v_5830);
VN_OWN Val vn_t21531 = rt_retain(v_5844);
VN_OWN Val vn_t21532 = ({
VN_OWN Val vn_t21533 = rt_retain(v_5825);
VN_OWN Val vn_t21534 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21533, vn_t21534)));
});
VN_OWN Val vn_t21535 = rt_retain(v_5826);
rt_alloc_adt(122, 5, (Val[]){vn_t21529, vn_t21530, vn_t21531, vn_t21532, vn_t21535});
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
if (!vn_t21465) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_992_parseGuardLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21536 = rt_retain(args[0]);
VN_OWN Val vn_t21537 = rt_retain(args[1]);
int vn_t21538 = 0;
if (!vn_t21538) {
VN_OWN Val v_5845 = rt_retain(vn_t21536);
VN_OWN Val v_5846 = rt_retain(vn_t21537);
vn_t21538 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21539 = rt_str_new("|", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21539});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5847 = ({
VN_OWN Val vn_t21540 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21540});
});
{ VN_OWN Val v_5848 = ({
VN_OWN Val vn_t21541 = rt_retain(g_ctor_0);
rt_call_top(fn_843_pExprStart, 1, (Val[]){vn_t21541});
});
{ VN_OWN Val v_5849 = ({
VN_OWN Val vn_t21542 = rt_str_new("=", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21542});
});
{ VN_OWN Val v_5850 = ({
VN_OWN Val vn_t21543 = rt_retain(g_ctor_0);
rt_call_top(fn_894_parseRhs, 1, (Val[]){vn_t21543});
});
{ VN_OWN Val v_5851 = ({
VN_OWN Val vn_t21544 = rt_retain(v_5848);
rt_call_top(fn_993_isOtherwiseExpr, 1, (Val[]){vn_t21544});
});
{ VN_OWN Val v_5852 = ({
VN_OWN Val vn_t21545 = rt_retain(v_5845);
VN_OWN Val vn_t21546 = ({
VN_OWN Val vn_t21547 = rt_retain(v_5848);
VN_OWN Val vn_t21548 = rt_retain(v_5850);
VN_OWN Val vn_t21549 = rt_retain(v_5851);
rt_alloc_rec(3, (const uint32_t[]){185, 186, 187}, (const Val[]){vn_t21547, vn_t21548, vn_t21549});
});
(rt_array_push(vn_t21545, vn_t21546), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5853 = ({
VN_OWN Val vn_t21550 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21550});
});
{ VN_OWN Val v_5854 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21551 = rt_retain(v_5846);
VN_OWN Val vn_t21552 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21551, vn_t21552)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21553 = ({
VN_OWN Val vn_t21556 = ({
VN_OWN Val vn_t21555 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21555});
});
rt_retain(rt_rec_get(vn_t21556, 178));
});
VN_OWN Val vn_t21554 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21553, vn_t21554)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21557 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21557});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_5845);
Val vn_ta_1 = rt_retain(v_5846);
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
if (!vn_t21538) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_993_isOtherwiseExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21558 = rt_retain(args[0]);
int vn_t21559 = 0;
if (!vn_t21559) {
VN_OWN Val v_5855 = rt_retain(vn_t21558);
vn_t21559 = 1;
{
{
VN_OWN Val vn_t21560 = rt_retain(v_5855);
int vn_t21561 = 0;
if (!vn_t21561) {
if (rt_is_adt(vn_t21560) && rt_adt_tag(vn_t21560) == 83) {
Val vn_t21564 = rt_adt_field(vn_t21560, 0);
VN_OWN Val v_5856 = rt_retain(vn_t21564);
vn_t21561 = 1;
{
vn_result = ({
VN_OWN Val vn_t21562 = rt_retain(v_5856);
VN_OWN Val vn_t21563 = rt_str_new("otherwise", 9);
rt_retain(vn_bool(rt_eq(vn_t21562, vn_t21563)));
});
goto vn_loop_done;

}


}
}
if (!vn_t21561) {
vn_t21561 = 1;
{
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

}

}
if (!vn_t21561) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t21559) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_994_buildGuardedExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21565 = rt_retain(args[0]);
int vn_t21566 = 0;
if (!vn_t21566) {
VN_OWN Val v_5857 = rt_retain(vn_t21565);
vn_t21566 = 1;
{
{
VN_OWN Val vn_t21567 = rt_retain(v_5857);
VN_OWN Val vn_t21568 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21569 = ({
VN_OWN Val vn_t21570 = rt_retain(v_5857);
rt_array_length(vn_t21570);
});
vn_result = rt_tail_make(fn_995_buildGuardedExprGo, 3, (Val[]){vn_t21567, vn_t21568, vn_t21569});
}
goto vn_loop_done;

}

}
if (!vn_t21566) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_995_buildGuardedExprGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21571 = rt_retain(args[0]);
VN_OWN Val vn_t21572 = rt_retain(args[1]);
VN_OWN Val vn_t21573 = rt_retain(args[2]);
int vn_t21574 = 0;
if (!vn_t21574) {
VN_OWN Val v_5858 = rt_retain(vn_t21571);
VN_OWN Val v_5859 = rt_retain(vn_t21572);
VN_OWN Val v_5860 = rt_retain(vn_t21573);
vn_t21574 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21575 = rt_retain(v_5859);
VN_OWN Val vn_t21576 = rt_retain(v_5860);
rt_retain(vn_bool(rt_ge(vn_t21575, vn_t21576)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5861 = ({
VN_OWN Val vn_t21577 = rt_retain(g_ctor_0);
rt_array_new(vn_t21577);
});
{ VN_OWN Val v_5862 = ({
VN_OWN Val vn_t21578 = rt_retain(v_5861);
VN_OWN Val vn_t21579 = ({
VN_OWN Val vn_t21580 = rt_str_new("guard clause failed", 19);
rt_alloc_adt(72, 1, (Val[]){vn_t21580});
});
(rt_array_push(vn_t21578, vn_t21579), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5863 = ({
VN_OWN Val vn_t21581 = rt_retain(g_ctor_0);
rt_array_new(vn_t21581);
});
{ VN_OWN Val v_5864 = ({
VN_OWN Val vn_t21582 = rt_retain(v_5863);
VN_OWN Val vn_t21583 = ({
VN_OWN Val vn_t21584 = rt_retain(v_5861);
rt_alloc_adt(82, 1, (Val[]){vn_t21584});
});
(rt_array_push(vn_t21582, vn_t21583), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t21585 = ({
VN_OWN Val vn_t21586 = rt_str_new("__vn_panic", 10);
rt_alloc_adt(83, 1, (Val[]){vn_t21586});
});
VN_OWN Val vn_t21587 = rt_retain(v_5863);
rt_alloc_adt(84, 2, (Val[]){vn_t21585, vn_t21587});
});
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_5865 = ({
VN_OWN Val vn_t21588 = rt_retain(v_5858);
VN_OWN Val vn_t21589 = rt_retain(v_5859);
rt_array_get(vn_t21588, vn_t21589);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21590 = rt_retain(v_5865);
rt_retain(rt_rec_get(vn_t21590, 187));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t21591 = rt_retain(v_5865);
rt_retain(rt_rec_get(vn_t21591, 186));
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t21592 = ({
VN_OWN Val vn_t21593 = rt_retain(v_5865);
rt_retain(rt_rec_get(vn_t21593, 185));
});
VN_OWN Val vn_t21594 = ({
VN_OWN Val vn_t21595 = rt_retain(v_5865);
rt_retain(rt_rec_get(vn_t21595, 186));
});
VN_OWN Val vn_t21596 = ({
VN_OWN Val vn_t21597 = rt_retain(v_5858);
VN_OWN Val vn_t21598 = ({
VN_OWN Val vn_t21599 = rt_retain(v_5859);
VN_OWN Val vn_t21600 = rt_int((int64_t)1LL);
rt_add(vn_t21599, vn_t21600);
});
VN_OWN Val vn_t21601 = rt_retain(v_5860);
rt_call_top(fn_995_buildGuardedExprGo, 3, (Val[]){vn_t21597, vn_t21598, vn_t21601});
});
rt_alloc_adt(87, 3, (Val[]){vn_t21592, vn_t21594, vn_t21596});
});
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t21574) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_996_parseTopDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21602 = rt_retain(args[0]);
int vn_t21603 = 0;
if (!vn_t21603) {
if (rt_is_adt(vn_t21602) && rt_adt_tag(vn_t21602) == 0) {
vn_t21603 = 1;
{
{ VN_OWN Val v_5866 = ({
VN_OWN Val vn_t21604 = rt_retain(g_ctor_0);
rt_array_new(vn_t21604);
});
{ VN_OWN Val v_5867 = ({
VN_OWN Val vn_t21605 = rt_retain(v_5866);
VN_OWN Val vn_t21606 = rt_int((int64_t)0LL);
(rt_array_push(vn_t21605, vn_t21606), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5868 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21607 = ({
VN_OWN Val vn_t21609 = rt_str_new("export", 6);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21609});
});
VN_OWN Val vn_t21608 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21607, vn_t21608)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21610 = rt_retain(v_5866);
VN_OWN Val vn_t21611 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21612 = rt_int((int64_t)1LL);
(rt_array_set(vn_t21610, vn_t21611, vn_t21612), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5869 = ({
VN_OWN Val vn_t21613 = rt_retain(v_5866);
VN_OWN Val vn_t21614 = rt_int((int64_t)0LL);
rt_array_get(vn_t21613, vn_t21614);
});
{ VN_OWN Val v_5870 = ({
VN_OWN Val vn_t21615 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21615});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21616 = ({
VN_OWN Val vn_t21618 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21618, 178));
});
VN_OWN Val vn_t21617 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21616, vn_t21617)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21619 = ({
VN_OWN Val vn_t21621 = rt_retain(v_5870);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21621});
});
VN_OWN Val vn_t21620 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t21619, vn_t21620)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5871 = ({
VN_OWN Val vn_t21622 = rt_retain(g_ctor_0);
rt_call_top(fn_988_parseDeclName, 1, (Val[]){vn_t21622});
});
{
VN_OWN Val vn_t21623 = rt_retain(v_5871);
VN_OWN Val vn_t21624 = rt_retain(v_5869);
VN_OWN Val vn_t21625 = ({
VN_OWN Val vn_t21626 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21626, 179));
});
vn_result = rt_tail_make(fn_991_parseHeaderTail, 3, (Val[]){vn_t21623, vn_t21624, vn_t21625});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_5872 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21627 = ({
VN_OWN Val vn_t21629 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21629, 178));
});
VN_OWN Val vn_t21628 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t21627, vn_t21628)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21630 = ({
VN_OWN Val vn_t21631 = rt_str_new("expected declaration, got ", 26);
VN_OWN Val vn_t21632 = ({
VN_OWN Val vn_t21633 = rt_retain(v_5870);
rt_call_top(fn_833_describeTok, 1, (Val[]){vn_t21633});
});
rt_str_concat(vn_t21631, vn_t21632);
});
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21630});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5873 = ({
VN_OWN Val vn_t21634 = rt_retain(v_5870);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21634});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21635 = rt_retain(v_5873);
VN_OWN Val vn_t21636 = rt_str_new("import", 6);
rt_retain(vn_bool(rt_eq(vn_t21635, vn_t21636)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21637 = rt_retain(v_5869);
VN_OWN Val vn_t21638 = ({
VN_OWN Val vn_t21639 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21639, 179));
});
vn_result = rt_tail_make(fn_985_parseImport, 2, (Val[]){vn_t21637, vn_t21638});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21640 = rt_retain(v_5873);
VN_OWN Val vn_t21641 = rt_str_new("module", 6);
rt_retain(vn_bool(rt_eq(vn_t21640, vn_t21641)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5874 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21642 = rt_retain(v_5869);
VN_OWN Val vn_t21643 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t21642, vn_t21643)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21644 = rt_str_new("'module' is only valid after 'export'", 37);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21644});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5875 = ({
VN_OWN Val vn_t21645 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21645});
});
{ VN_OWN Val v_5876 = ({
VN_OWN Val vn_t21646 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t21646});
});
{ VN_OWN Val v_5877 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21647 = ({
VN_OWN Val vn_t21649 = rt_str_new("as", 2);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21649});
});
VN_OWN Val vn_t21648 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21647, vn_t21648)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21650 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t21650});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_5878 = ({
VN_OWN Val vn_t21651 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t21651});
});
vn_result = ({
VN_OWN Val vn_t21652 = rt_retain(v_5876);
VN_OWN Val vn_t21653 = rt_retain(v_5877);
VN_OWN Val vn_t21654 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21655 = rt_retain(g_ctor_1);
VN_OWN Val vn_t21656 = ({
VN_OWN Val vn_t21657 = rt_retain(g_ctor_0);
rt_array_new(vn_t21657);
});
VN_OWN Val vn_t21658 = rt_retain(g_ctor_2);
VN_OWN Val vn_t21659 = rt_retain(g_ctor_2);
VN_OWN Val vn_t21660 = ({
VN_OWN Val vn_t21661 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21661, 179));
});
rt_alloc_adt(118, 8, (Val[]){vn_t21652, vn_t21653, vn_t21654, vn_t21655, vn_t21656, vn_t21658, vn_t21659, vn_t21660});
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
VN_OWN Val vn_t21662 = rt_retain(v_5873);
VN_OWN Val vn_t21663 = rt_str_new("data", 4);
rt_retain(vn_bool(rt_eq(vn_t21662, vn_t21663)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21664 = rt_retain(v_5873);
VN_OWN Val vn_t21665 = rt_str_new("newtype", 7);
rt_retain(vn_bool(rt_eq(vn_t21664, vn_t21665)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21666 = rt_retain(v_5869);
VN_OWN Val vn_t21667 = rt_retain(v_5873);
VN_OWN Val vn_t21668 = ({
VN_OWN Val vn_t21669 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21669, 179));
});
vn_result = rt_tail_make(fn_958_parseData, 3, (Val[]){vn_t21666, vn_t21667, vn_t21668});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21670 = rt_retain(v_5873);
VN_OWN Val vn_t21671 = rt_str_new("record", 6);
rt_retain(vn_bool(rt_eq(vn_t21670, vn_t21671)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21672 = rt_retain(v_5869);
VN_OWN Val vn_t21673 = ({
VN_OWN Val vn_t21674 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21674, 179));
});
vn_result = rt_tail_make(fn_981_parseRecordDecl, 2, (Val[]){vn_t21672, vn_t21673});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21675 = rt_retain(v_5873);
VN_OWN Val vn_t21676 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t21675, vn_t21676)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21677 = rt_retain(v_5869);
VN_OWN Val vn_t21678 = ({
VN_OWN Val vn_t21679 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21679, 179));
});
VN_OWN Val vn_t21680 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_1002_parseEffect, 3, (Val[]){vn_t21677, vn_t21678, vn_t21680});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21681 = rt_retain(v_5873);
VN_OWN Val vn_t21682 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21681, vn_t21682)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21683 = ({
VN_OWN Val vn_t21686 = ({
VN_OWN Val vn_t21685 = rt_int((int64_t)1LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t21685});
});
rt_retain(rt_rec_get(vn_t21686, 178));
});
VN_OWN Val vn_t21684 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21683, vn_t21684)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21687 = ({
VN_OWN Val vn_t21689 = ({
VN_OWN Val vn_t21690 = rt_int((int64_t)1LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t21690});
});
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21689});
});
VN_OWN Val vn_t21688 = rt_str_new("effect", 6);
rt_retain(vn_bool(rt_eq(vn_t21687, vn_t21688)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5879 = ({
VN_OWN Val vn_t21691 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21691});
});
{
VN_OWN Val vn_t21692 = rt_retain(v_5869);
VN_OWN Val vn_t21693 = ({
VN_OWN Val vn_t21694 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21694, 179));
});
VN_OWN Val vn_t21695 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_1002_parseEffect, 3, (Val[]){vn_t21692, vn_t21693, vn_t21695});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21696 = rt_retain(v_5873);
VN_OWN Val vn_t21697 = rt_str_new("axiom", 5);
rt_retain(vn_bool(rt_eq(vn_t21696, vn_t21697)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5880 = ({
VN_OWN Val vn_t21698 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21698});
});
{ VN_OWN Val v_5881 = ({
VN_OWN Val vn_t21699 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21699});
});
{ VN_OWN Val v_5882 = ({
VN_OWN Val vn_t21700 = rt_str_new(":", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21700});
});
{ VN_OWN Val v_5883 = ({
VN_OWN Val vn_t21701 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t21701});
});
{ VN_OWN Val v_5884 = ({
VN_OWN Val vn_t21702 = rt_retain(g_ctor_0);
rt_call_top(fn_842_expectNewlineOpt, 1, (Val[]){vn_t21702});
});
vn_result = ({
VN_OWN Val vn_t21703 = rt_retain(v_5881);
VN_OWN Val vn_t21704 = rt_retain(v_5883);
VN_OWN Val vn_t21705 = rt_retain(g_ctor_2);
VN_OWN Val vn_t21706 = ({
VN_OWN Val vn_t21707 = rt_retain(v_5869);
VN_OWN Val vn_t21708 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21707, vn_t21708)));
});
VN_OWN Val vn_t21709 = ({
VN_OWN Val vn_t21710 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21710, 179));
});
rt_alloc_adt(121, 5, (Val[]){vn_t21703, vn_t21704, vn_t21705, vn_t21706, vn_t21709});
});
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21711 = rt_retain(v_5873);
VN_OWN Val vn_t21712 = rt_str_new("type", 4);
rt_retain(vn_bool(rt_eq(vn_t21711, vn_t21712)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21713 = rt_retain(v_5869);
VN_OWN Val vn_t21714 = ({
VN_OWN Val vn_t21715 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21715, 179));
});
vn_result = rt_tail_make(fn_971_parseTypeAlias, 2, (Val[]){vn_t21713, vn_t21714});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21716 = rt_retain(v_5873);
VN_OWN Val vn_t21717 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t21716, vn_t21717)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21718 = rt_retain(v_5873);
VN_OWN Val vn_t21719 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t21718, vn_t21719)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21720 = rt_retain(v_5873);
VN_OWN Val vn_t21721 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t21720, vn_t21721)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21722 = rt_retain(v_5869);
VN_OWN Val vn_t21723 = ({
VN_OWN Val vn_t21724 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21724, 179));
});
VN_OWN Val vn_t21725 = rt_retain(v_5873);
vn_result = rt_tail_make(fn_989_parseFixityDecl, 3, (Val[]){vn_t21722, vn_t21723, vn_t21725});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21726 = rt_retain(v_5873);
VN_OWN Val vn_t21727 = rt_str_new("class", 5);
rt_retain(vn_bool(rt_eq(vn_t21726, vn_t21727)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21728 = rt_retain(v_5869);
VN_OWN Val vn_t21729 = ({
VN_OWN Val vn_t21730 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21730, 179));
});
vn_result = rt_tail_make(fn_978_parseClass, 2, (Val[]){vn_t21728, vn_t21729});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21731 = rt_retain(v_5873);
VN_OWN Val vn_t21732 = rt_str_new("instance", 8);
rt_retain(vn_bool(rt_eq(vn_t21731, vn_t21732)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21733 = rt_retain(v_5869);
VN_OWN Val vn_t21734 = ({
VN_OWN Val vn_t21735 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21735, 179));
});
vn_result = rt_tail_make(fn_980_parseInstance, 2, (Val[]){vn_t21733, vn_t21734});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21736 = rt_retain(v_5873);
VN_OWN Val vn_t21737 = rt_str_new("handler", 7);
rt_retain(vn_bool(rt_eq(vn_t21736, vn_t21737)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21738 = rt_str_new("'handler' declarations are not part of the B0 subset", 52);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21738});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5885 = ({
VN_OWN Val vn_t21739 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21739});
});
{
VN_OWN Val vn_t21740 = rt_retain(v_5885);
VN_OWN Val vn_t21741 = rt_retain(v_5869);
VN_OWN Val vn_t21742 = ({
VN_OWN Val vn_t21743 = rt_retain(v_5870);
rt_retain(rt_rec_get(vn_t21743, 179));
});
vn_result = rt_tail_make(fn_991_parseHeaderTail, 3, (Val[]){vn_t21740, vn_t21741, vn_t21742});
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
if (!vn_t21603) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_997_nameHasUpper(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21744 = rt_retain(args[0]);
int vn_t21745 = 0;
if (!vn_t21745) {
VN_OWN Val v_5886 = rt_retain(vn_t21744);
vn_t21745 = 1;
{
{
VN_OWN Val vn_t21746 = rt_retain(v_5886);
VN_OWN Val vn_t21747 = rt_int((int64_t)0LL);
VN_OWN Val vn_t21748 = ({
VN_OWN Val vn_t21749 = rt_retain(v_5886);
rt_str_length(vn_t21749);
});
vn_result = rt_tail_make(fn_998_nameHasUpperGo, 3, (Val[]){vn_t21746, vn_t21747, vn_t21748});
}
goto vn_loop_done;

}

}
if (!vn_t21745) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_998_nameHasUpperGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21750 = rt_retain(args[0]);
VN_OWN Val vn_t21751 = rt_retain(args[1]);
VN_OWN Val vn_t21752 = rt_retain(args[2]);
int vn_t21753 = 0;
if (!vn_t21753) {
VN_OWN Val v_5887 = rt_retain(vn_t21750);
VN_OWN Val v_5888 = rt_retain(vn_t21751);
VN_OWN Val v_5889 = rt_retain(vn_t21752);
vn_t21753 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21754 = rt_retain(v_5888);
VN_OWN Val vn_t21755 = rt_retain(v_5889);
rt_retain(vn_bool(rt_ge(vn_t21754, vn_t21755)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5890 = ({
VN_OWN Val vn_t21756 = rt_retain(v_5887);
VN_OWN Val vn_t21757 = rt_retain(v_5888);
rt_str_at(vn_t21756, vn_t21757);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21758 = rt_retain(v_5890);
VN_OWN Val vn_t21759 = rt_int((int64_t)65LL);
rt_retain(vn_bool(rt_ge(vn_t21758, vn_t21759)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21760 = rt_retain(v_5890);
VN_OWN Val vn_t21761 = rt_int((int64_t)90LL);
rt_retain(vn_bool(rt_le(vn_t21760, vn_t21761)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5887);
Val vn_ta_1 = ({
VN_OWN Val vn_t21762 = rt_retain(v_5888);
VN_OWN Val vn_t21763 = rt_int((int64_t)1LL);
rt_add(vn_t21762, vn_t21763);
});
Val vn_ta_2 = rt_retain(v_5889);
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
if (!vn_t21753) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_999_skipToNewline(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21764 = rt_retain(args[0]);
int vn_t21765 = 0;
if (!vn_t21765) {
if (rt_is_adt(vn_t21764) && rt_adt_tag(vn_t21764) == 0) {
vn_t21765 = 1;
{
{ VN_OWN Val v_5891 = ({
VN_OWN Val vn_t21766 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21766});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21767 = ({
VN_OWN Val vn_t21769 = rt_retain(v_5891);
rt_retain(rt_rec_get(vn_t21769, 178));
});
VN_OWN Val vn_t21768 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21767, vn_t21768)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21770 = ({
VN_OWN Val vn_t21772 = rt_retain(v_5891);
rt_retain(rt_rec_get(vn_t21772, 178));
});
VN_OWN Val vn_t21771 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21770, vn_t21771)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21773 = ({
VN_OWN Val vn_t21775 = rt_retain(v_5891);
rt_retain(rt_rec_get(vn_t21775, 178));
});
VN_OWN Val vn_t21774 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21773, vn_t21774)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21776 = ({
VN_OWN Val vn_t21778 = rt_retain(v_5891);
rt_retain(rt_rec_get(vn_t21778, 178));
});
VN_OWN Val vn_t21777 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21776, vn_t21777)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21779 = ({
VN_OWN Val vn_t21781 = rt_retain(v_5891);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21781});
});
VN_OWN Val vn_t21780 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t21779, vn_t21780)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5892 = ({
VN_OWN Val vn_t21782 = rt_str_new("(", 1);
VN_OWN Val vn_t21783 = rt_str_new(")", 1);
rt_call_top(fn_916_skipBalancedFromCurrent, 2, (Val[]){vn_t21782, vn_t21783});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21784 = ({
VN_OWN Val vn_t21786 = rt_retain(v_5891);
rt_retain(rt_rec_get(vn_t21786, 178));
});
VN_OWN Val vn_t21785 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t21784, vn_t21785)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t21787 = ({
VN_OWN Val vn_t21789 = rt_retain(v_5891);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21789});
});
VN_OWN Val vn_t21788 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t21787, vn_t21788)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5893 = ({
VN_OWN Val vn_t21790 = rt_str_new("{", 1);
VN_OWN Val vn_t21791 = rt_str_new("}", 1);
rt_call_top(fn_916_skipBalancedFromCurrent, 2, (Val[]){vn_t21790, vn_t21791});
});
Val vn_ta_0 = rt_retain(g_ctor_0);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_5894 = ({
VN_OWN Val vn_t21792 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21792});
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
if (!vn_t21765) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1000_parseEffectParams(Val *env, Val *args) {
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
VN_OWN Val v_5895 = rt_retain(vn_t21793);
vn_t21794 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21795 = ({
VN_OWN Val vn_t21798 = ({
VN_OWN Val vn_t21797 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21797});
});
rt_retain(rt_rec_get(vn_t21798, 178));
});
VN_OWN Val vn_t21796 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21795, vn_t21796)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21799 = ({
VN_OWN Val vn_t21802 = ({
VN_OWN Val vn_t21801 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21801});
});
rt_retain(rt_rec_get(vn_t21802, 178));
});
VN_OWN Val vn_t21800 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21799, vn_t21800)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21803 = ({
VN_OWN Val vn_t21805 = rt_str_new("(", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21805});
});
VN_OWN Val vn_t21804 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21803, vn_t21804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5896 = ({
VN_OWN Val vn_t21806 = rt_retain(v_5895);
rt_call_top(fn_1001_parseEffectParamsParen, 1, (Val[]){vn_t21806});
});
{
VN_OWN Val vn_t21807 = rt_str_new(")", 1);
vn_result = rt_tail_make(fn_838_expectSym, 1, (Val[]){vn_t21807});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21808 = ({
VN_OWN Val vn_t21811 = ({
VN_OWN Val vn_t21810 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21810});
});
rt_retain(rt_rec_get(vn_t21811, 178));
});
VN_OWN Val vn_t21809 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21808, vn_t21809)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5897 = ({
VN_OWN Val vn_t21812 = rt_retain(v_5895);
VN_OWN Val vn_t21813 = ({
VN_OWN Val vn_t21814 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21814});
});
(rt_array_push(vn_t21812, vn_t21813), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_5895);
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
if (!vn_t21794) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1001_parseEffectParamsParen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21815 = rt_retain(args[0]);
int vn_t21816 = 0;
if (!vn_t21816) {
VN_OWN Val v_5898 = rt_retain(vn_t21815);
vn_t21816 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21817 = rt_str_new(")", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t21817});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5899 = ({
VN_OWN Val vn_t21818 = rt_retain(v_5898);
VN_OWN Val vn_t21819 = ({
VN_OWN Val vn_t21820 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21820});
});
(rt_array_push(vn_t21818, vn_t21819), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21821 = ({
VN_OWN Val vn_t21823 = rt_str_new(",", 1);
rt_call_top(fn_836_acceptSym, 1, (Val[]){vn_t21823});
});
VN_OWN Val vn_t21822 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21821, vn_t21822)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5898);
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
if (!vn_t21816) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1002_parseEffect(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21824 = rt_retain(args[0]);
VN_OWN Val vn_t21825 = rt_retain(args[1]);
VN_OWN Val vn_t21826 = rt_retain(args[2]);
int vn_t21827 = 0;
if (!vn_t21827) {
VN_OWN Val v_5900 = rt_retain(vn_t21824);
VN_OWN Val v_5901 = rt_retain(vn_t21825);
VN_OWN Val v_5902 = rt_retain(vn_t21826);
vn_t21827 = 1;
{
{ VN_OWN Val v_5903 = ({
VN_OWN Val vn_t21828 = rt_str_new("effect", 6);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21828});
});
{ VN_OWN Val v_5904 = ({
VN_OWN Val vn_t21829 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21829});
});
{ VN_OWN Val v_5905 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21830 = ({
VN_OWN Val vn_t21832 = rt_retain(v_5904);
rt_call_top(fn_997_nameHasUpper, 1, (Val[]){vn_t21832});
});
VN_OWN Val vn_t21831 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21830, vn_t21831)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21833 = rt_str_new("effect name must be lowercase", 29);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21833});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5906 = ({
VN_OWN Val vn_t21834 = rt_retain(g_ctor_0);
rt_array_new(vn_t21834);
});
{ VN_OWN Val v_5907 = ({
VN_OWN Val vn_t21835 = rt_retain(v_5906);
rt_call_top(fn_1000_parseEffectParams, 1, (Val[]){vn_t21835});
});
{ VN_OWN Val v_5908 = ({
VN_OWN Val vn_t21836 = rt_retain(g_ctor_0);
rt_call_top(fn_999_skipToNewline, 1, (Val[]){vn_t21836});
});
{ VN_OWN Val v_5909 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21837 = ({
VN_OWN Val vn_t21840 = ({
VN_OWN Val vn_t21839 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21839});
});
rt_retain(rt_rec_get(vn_t21840, 178));
});
VN_OWN Val vn_t21838 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21837, vn_t21838)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21841 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21841});
})) : (({
VN_OWN Val vn_t21842 = rt_str_new("expected newline after effect header", 36);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21842});
}));
});
{ VN_OWN Val v_5910 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21843 = ({
VN_OWN Val vn_t21846 = ({
VN_OWN Val vn_t21845 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21845});
});
rt_retain(rt_rec_get(vn_t21846, 178));
});
VN_OWN Val vn_t21844 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21843, vn_t21844)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21847 = rt_str_new("expected indented operation block after effect", 46);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21847});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5911 = ({
VN_OWN Val vn_t21848 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21848});
});
{ VN_OWN Val v_5912 = ({
VN_OWN Val vn_t21849 = rt_retain(g_ctor_0);
rt_array_new(vn_t21849);
});
{ VN_OWN Val v_5913 = ({
VN_OWN Val vn_t21850 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21850});
});
{ VN_OWN Val v_5914 = ({
VN_OWN Val vn_t21851 = rt_retain(v_5912);
rt_call_top(fn_1003_parseEffectOps, 1, (Val[]){vn_t21851});
});
{ VN_OWN Val v_5915 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21852 = ({
VN_OWN Val vn_t21855 = ({
VN_OWN Val vn_t21854 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21854});
});
rt_retain(rt_rec_get(vn_t21855, 178));
});
VN_OWN Val vn_t21853 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21852, vn_t21853)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21856 = rt_str_new("unterminated effect declaration", 31);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21856});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5916 = ({
VN_OWN Val vn_t21857 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21857});
});
vn_result = ({
VN_OWN Val vn_t21858 = rt_retain(v_5904);
VN_OWN Val vn_t21859 = rt_retain(v_5906);
VN_OWN Val vn_t21860 = rt_retain(v_5912);
VN_OWN Val vn_t21861 = ({
VN_OWN Val vn_t21862 = rt_retain(v_5900);
VN_OWN Val vn_t21863 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21862, vn_t21863)));
});
VN_OWN Val vn_t21864 = ({
VN_OWN Val vn_t21865 = rt_retain(v_5902);
VN_OWN Val vn_t21866 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21865, vn_t21866)));
});
VN_OWN Val vn_t21867 = rt_retain(v_5901);
rt_alloc_adt(123, 6, (Val[]){vn_t21858, vn_t21859, vn_t21860, vn_t21861, vn_t21864, vn_t21867});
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
if (!vn_t21827) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1003_parseEffectOps(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21868 = rt_retain(args[0]);
int vn_t21869 = 0;
if (!vn_t21869) {
VN_OWN Val v_5917 = rt_retain(vn_t21868);
vn_t21869 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21870 = ({
VN_OWN Val vn_t21873 = ({
VN_OWN Val vn_t21872 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21872});
});
rt_retain(rt_rec_get(vn_t21873, 178));
});
VN_OWN Val vn_t21871 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t21870, vn_t21871)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21874 = ({
VN_OWN Val vn_t21877 = ({
VN_OWN Val vn_t21876 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21876});
});
rt_retain(rt_rec_get(vn_t21877, 178));
});
VN_OWN Val vn_t21875 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t21874, vn_t21875)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t21878 = rt_str_new("unterminated effect declaration", 31);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21878});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_5918 = ({
VN_OWN Val vn_t21880 = ({
VN_OWN Val vn_t21879 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21879});
});
rt_retain(rt_rec_get(vn_t21880, 179));
});
{ VN_OWN Val v_5919 = ({
VN_OWN Val vn_t21881 = rt_retain(g_ctor_0);
rt_call_top(fn_1004_parseHandlerKind, 1, (Val[]){vn_t21881});
});
{ VN_OWN Val v_5920 = ({
VN_OWN Val vn_t21882 = rt_retain(g_ctor_0);
rt_call_top(fn_840_expectIdent, 1, (Val[]){vn_t21882});
});
{ VN_OWN Val v_5921 = ({
VN_OWN Val vn_t21883 = rt_str_new(":", 1);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t21883});
});
{ VN_OWN Val v_5922 = ({
VN_OWN Val vn_t21884 = rt_retain(g_ctor_0);
rt_call_top(fn_934_parseType, 1, (Val[]){vn_t21884});
});
{ VN_OWN Val v_5923 = ({
VN_OWN Val vn_t21885 = rt_retain(v_5922);
rt_call_top(fn_175_arrowChainArity, 1, (Val[]){vn_t21885});
});
{ VN_OWN Val v_5924 = ({
VN_OWN Val vn_t21886 = rt_retain(v_5917);
VN_OWN Val vn_t21887 = ({
VN_OWN Val vn_t21888 = rt_retain(v_5920);
VN_OWN Val vn_t21889 = rt_retain(v_5919);
VN_OWN Val vn_t21890 = rt_retain(v_5922);
VN_OWN Val vn_t21891 = rt_retain(v_5923);
VN_OWN Val vn_t21892 = rt_retain(v_5918);
rt_alloc_adt(115, 5, (Val[]){vn_t21888, vn_t21889, vn_t21890, vn_t21891, vn_t21892});
});
(rt_array_push(vn_t21886, vn_t21887), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5925 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21893 = ({
VN_OWN Val vn_t21896 = ({
VN_OWN Val vn_t21895 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21895});
});
rt_retain(rt_rec_get(vn_t21896, 178));
});
VN_OWN Val vn_t21894 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21893, vn_t21894)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21897 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21897});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5926 = ({
VN_OWN Val vn_t21898 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21898});
});
Val vn_ta_0 = rt_retain(v_5917);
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
if (!vn_t21869) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1004_parseHandlerKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21899 = rt_retain(args[0]);
int vn_t21900 = 0;
if (!vn_t21900) {
if (rt_is_adt(vn_t21899) && rt_adt_tag(vn_t21899) == 0) {
vn_t21900 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21901 = ({
VN_OWN Val vn_t21903 = rt_str_new("fun", 3);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21903});
});
VN_OWN Val vn_t21902 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21901, vn_t21902)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_36);
goto vn_loop_done;

} else {
{ VN_OWN Val v_5927 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21904 = ({
VN_OWN Val vn_t21906 = rt_str_new("linear", 6);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21906});
});
VN_OWN Val vn_t21905 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21904, vn_t21905)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5928 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21907 = ({
VN_OWN Val vn_t21909 = rt_str_new("final", 5);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21909});
});
VN_OWN Val vn_t21908 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21907, vn_t21908)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21910 = ({
VN_OWN Val vn_t21912 = rt_str_new("ctl", 3);
rt_call_top(fn_837_acceptKw, 1, (Val[]){vn_t21912});
});
VN_OWN Val vn_t21911 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21910, vn_t21911)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21913 = rt_retain(v_5927);
VN_OWN Val vn_t21914 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21913, vn_t21914)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_38);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21915 = rt_retain(v_5928);
VN_OWN Val vn_t21916 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t21915, vn_t21916)));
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
VN_OWN Val vn_t21917 = rt_str_new("expected fun or ctl operation clause", 36);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t21917});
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
if (!vn_t21900) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1005_parseHandlerLiteral(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21918 = rt_retain(args[0]);
int vn_t21919 = 0;
if (!vn_t21919) {
if (rt_is_adt(vn_t21918) && rt_adt_tag(vn_t21918) == 0) {
vn_t21919 = 1;
{
{ VN_OWN Val v_5929 = ({
VN_OWN Val vn_t21920 = rt_str_new("handler", 7);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21920});
});
{ VN_OWN Val v_5930 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21921 = ({
VN_OWN Val vn_t21924 = ({
VN_OWN Val vn_t21923 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21923});
});
rt_retain(rt_rec_get(vn_t21924, 178));
});
VN_OWN Val vn_t21922 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t21921, vn_t21922)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21925 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21925});
})) : (({
VN_OWN Val vn_t21926 = rt_str_new("expected newline after 'handler'", 32);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21926});
}));
});
{ VN_OWN Val v_5931 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21927 = ({
VN_OWN Val vn_t21930 = ({
VN_OWN Val vn_t21929 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21929});
});
rt_retain(rt_rec_get(vn_t21930, 178));
});
VN_OWN Val vn_t21928 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t21927, vn_t21928)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21931 = rt_str_new("expected indented handler clauses after 'handler'", 49);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21931});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5932 = ({
VN_OWN Val vn_t21932 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21932});
});
{ VN_OWN Val v_5933 = ({
VN_OWN Val vn_t21933 = rt_retain(g_ctor_0);
rt_array_new(vn_t21933);
});
{ VN_OWN Val v_5934 = ({
VN_OWN Val vn_t21934 = rt_retain(g_ctor_0);
rt_array_new(vn_t21934);
});
{ VN_OWN Val v_5935 = ({
VN_OWN Val vn_t21935 = rt_retain(v_5934);
VN_OWN Val vn_t21936 = rt_retain(g_ctor_3);
(rt_array_push(vn_t21935, vn_t21936), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5936 = ({
VN_OWN Val vn_t21937 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t21937});
});
{ VN_OWN Val v_5937 = ({
VN_OWN Val vn_t21938 = rt_retain(v_5933);
VN_OWN Val vn_t21939 = rt_retain(v_5934);
rt_call_top(fn_1016_parseHandleClauses, 2, (Val[]){vn_t21938, vn_t21939});
});
{ VN_OWN Val v_5938 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t21940 = ({
VN_OWN Val vn_t21943 = ({
VN_OWN Val vn_t21942 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t21942});
});
rt_retain(rt_rec_get(vn_t21943, 178));
});
VN_OWN Val vn_t21941 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t21940, vn_t21941)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t21944 = rt_str_new("unterminated handler literal", 28);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t21944});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_5939 = ({
VN_OWN Val vn_t21945 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t21945});
});
vn_result = ({
VN_OWN Val vn_t21946 = ({
VN_OWN Val vn_t21947 = rt_retain(v_5934);
VN_OWN Val vn_t21948 = rt_int((int64_t)0LL);
rt_array_get(vn_t21947, vn_t21948);
});
VN_OWN Val vn_t21949 = rt_retain(v_5933);
rt_alloc_adt(102, 2, (Val[]){vn_t21946, vn_t21949});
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
if (!vn_t21919) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1006_parseWithExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21950 = rt_retain(args[0]);
int vn_t21951 = 0;
if (!vn_t21951) {
if (rt_is_adt(vn_t21950) && rt_adt_tag(vn_t21950) == 0) {
vn_t21951 = 1;
{
{ VN_OWN Val v_5940 = ({
VN_OWN Val vn_t21952 = rt_str_new("with", 4);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t21952});
});
{ VN_OWN Val v_5941 = ({
VN_OWN Val vn_t21953 = rt_retain(g_ctor_0);
rt_call_top(fn_877_pPostfix, 1, (Val[]){vn_t21953});
});
{ VN_OWN Val v_5942 = ({
VN_OWN Val vn_t21954 = rt_retain(g_ctor_0);
rt_call_top(fn_870_pUnary, 1, (Val[]){vn_t21954});
});
{ VN_OWN Val v_5943 = rt_str_new("__with_comp", 11);
{ VN_OWN Val v_5944 = ({
VN_OWN Val vn_t21955 = rt_retain(g_ctor_0);
rt_array_new(vn_t21955);
});
{ VN_OWN Val v_5945 = ({
VN_OWN Val vn_t21956 = rt_retain(v_5944);
VN_OWN Val vn_t21957 = ({
VN_OWN Val vn_t21958 = rt_retain(v_5943);
rt_alloc_adt(59, 1, (Val[]){vn_t21958});
});
(rt_array_push(vn_t21956, vn_t21957), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5946 = ({
VN_OWN Val vn_t21959 = rt_retain(v_5944);
VN_OWN Val vn_t21960 = rt_retain(v_5942);
rt_alloc_adt(85, 2, (Val[]){vn_t21959, vn_t21960});
});
{ VN_OWN Val v_5947 = ({
VN_OWN Val vn_t21961 = rt_retain(g_ctor_0);
rt_array_new(vn_t21961);
});
{ VN_OWN Val v_5948 = ({
VN_OWN Val vn_t21962 = rt_retain(v_5947);
VN_OWN Val vn_t21963 = rt_retain(v_5946);
(rt_array_push(vn_t21962, vn_t21963), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t21964 = rt_retain(v_5941);
VN_OWN Val vn_t21965 = rt_retain(v_5947);
rt_alloc_adt(84, 2, (Val[]){vn_t21964, vn_t21965});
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
if (!vn_t21951) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1007_isHandleClauseKwTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21966 = rt_retain(args[0]);
int vn_t21967 = 0;
if (!vn_t21967) {
VN_OWN Val v_5949 = rt_retain(vn_t21966);
vn_t21967 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21968 = ({
VN_OWN Val vn_t21970 = rt_retain(v_5949);
rt_retain(rt_rec_get(vn_t21970, 178));
});
VN_OWN Val vn_t21969 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t21968, vn_t21969)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21971 = ({
VN_OWN Val vn_t21973 = rt_retain(v_5949);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21973});
});
VN_OWN Val vn_t21972 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t21971, vn_t21972)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21974 = ({
VN_OWN Val vn_t21976 = rt_retain(v_5949);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21976});
});
VN_OWN Val vn_t21975 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t21974, vn_t21975)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21977 = ({
VN_OWN Val vn_t21979 = rt_retain(v_5949);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21979});
});
VN_OWN Val vn_t21978 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t21977, vn_t21978)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21980 = ({
VN_OWN Val vn_t21982 = rt_retain(v_5949);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21982});
});
VN_OWN Val vn_t21981 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21980, vn_t21981)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21983 = ({
VN_OWN Val vn_t21985 = rt_retain(v_5949);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21985});
});
VN_OWN Val vn_t21984 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t21983, vn_t21984)));
}));
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t21967) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1008_isHandleClauseStartTok(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t21986 = rt_retain(args[0]);
VN_OWN Val vn_t21987 = rt_retain(args[1]);
int vn_t21988 = 0;
if (!vn_t21988) {
VN_OWN Val v_5950 = rt_retain(vn_t21986);
VN_OWN Val v_5951 = rt_retain(vn_t21987);
vn_t21988 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t21989 = ({
VN_OWN Val vn_t21991 = rt_retain(v_5950);
rt_retain(rt_rec_get(vn_t21991, 178));
});
VN_OWN Val vn_t21990 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_ne(vn_t21989, vn_t21990)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t21992 = ({
VN_OWN Val vn_t21994 = rt_retain(v_5950);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21994});
});
VN_OWN Val vn_t21993 = rt_str_new("fun", 3);
rt_retain(vn_bool(rt_eq(vn_t21992, vn_t21993)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21995 = ({
VN_OWN Val vn_t21997 = rt_retain(v_5950);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t21997});
});
VN_OWN Val vn_t21996 = rt_str_new("return", 6);
rt_retain(vn_bool(rt_eq(vn_t21995, vn_t21996)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t21998 = ({
VN_OWN Val vn_t22000 = rt_retain(v_5950);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22000});
});
VN_OWN Val vn_t21999 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t21998, vn_t21999)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22001 = ({
VN_OWN Val vn_t22003 = rt_retain(v_5950);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22003});
});
VN_OWN Val vn_t22002 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t22001, vn_t22002)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22004 = ({
VN_OWN Val vn_t22006 = rt_retain(v_5950);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22006});
});
VN_OWN Val vn_t22005 = rt_str_new("ctl", 3);
rt_retain(vn_bool(rt_eq(vn_t22004, vn_t22005)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22007 = ({
VN_OWN Val vn_t22009 = rt_retain(v_5951);
rt_retain(rt_rec_get(vn_t22009, 178));
});
VN_OWN Val vn_t22008 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t22007, vn_t22008)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22010 = ({
VN_OWN Val vn_t22012 = rt_retain(v_5951);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22012});
});
VN_OWN Val vn_t22011 = rt_str_new("linear", 6);
rt_retain(vn_bool(rt_eq(vn_t22010, vn_t22011)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22013 = ({
VN_OWN Val vn_t22015 = rt_retain(v_5951);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22015});
});
VN_OWN Val vn_t22014 = rt_str_new("final", 5);
rt_retain(vn_bool(rt_eq(vn_t22013, vn_t22014)));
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
if (!vn_t21988) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1009_findHandleBraceIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t22016 = rt_retain(args[0]);
VN_OWN Val vn_t22017 = rt_retain(args[1]);
VN_OWN Val vn_t22018 = rt_retain(args[2]);
VN_OWN Val vn_t22019 = rt_retain(args[3]);
int vn_t22020 = 0;
if (!vn_t22020) {
VN_OWN Val v_5952 = rt_retain(vn_t22016);
VN_OWN Val v_5953 = rt_retain(vn_t22017);
VN_OWN Val v_5954 = rt_retain(vn_t22018);
VN_OWN Val v_5955 = rt_retain(vn_t22019);
vn_t22020 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22021 = rt_retain(v_5953);
VN_OWN Val vn_t22022 = rt_retain(v_5954);
rt_retain(vn_bool(rt_ge(vn_t22021, vn_t22022)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22023 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22024 = rt_int((int64_t)1LL);
rt_sub(vn_t22023, vn_t22024);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5956 = ({
VN_OWN Val vn_t22025 = rt_retain(v_5952);
VN_OWN Val vn_t22026 = rt_retain(v_5953);
rt_array_get(vn_t22025, vn_t22026);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22027 = ({
VN_OWN Val vn_t22029 = rt_retain(v_5956);
rt_retain(rt_rec_get(vn_t22029, 178));
});
VN_OWN Val vn_t22028 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22027, vn_t22028)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22030 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22031 = rt_int((int64_t)1LL);
rt_sub(vn_t22030, vn_t22031);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22032 = rt_retain(v_5955);
VN_OWN Val vn_t22033 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22032, vn_t22033)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22034 = ({
VN_OWN Val vn_t22036 = rt_retain(v_5956);
rt_retain(rt_rec_get(vn_t22036, 178));
});
VN_OWN Val vn_t22035 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22034, vn_t22035)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22037 = ({
VN_OWN Val vn_t22039 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22039});
});
VN_OWN Val vn_t22038 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22037, vn_t22038)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_5957 = ({
VN_OWN Val vn_t22040 = ({
VN_OWN Val vn_t22041 = rt_retain(v_5953);
VN_OWN Val vn_t22042 = rt_int((int64_t)1LL);
rt_add(vn_t22041, vn_t22042);
});
rt_call_top(fn_954_tokenAt, 1, (Val[]){vn_t22040});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22043 = rt_retain(v_5957);
rt_call_top(fn_1007_isHandleClauseKwTok, 1, (Val[]){vn_t22043});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5953);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5952);
Val vn_ta_1 = ({
VN_OWN Val vn_t22044 = rt_retain(v_5953);
VN_OWN Val vn_t22045 = rt_int((int64_t)1LL);
rt_add(vn_t22044, vn_t22045);
});
Val vn_ta_2 = rt_retain(v_5954);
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
VN_OWN Val vn_t22046 = ({
VN_OWN Val vn_t22048 = rt_retain(v_5956);
rt_retain(rt_rec_get(vn_t22048, 178));
});
VN_OWN Val vn_t22047 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22046, vn_t22047)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22049 = ({
VN_OWN Val vn_t22051 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22051});
});
VN_OWN Val vn_t22050 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t22049, vn_t22050)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22052 = ({
VN_OWN Val vn_t22054 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22054});
});
VN_OWN Val vn_t22053 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t22052, vn_t22053)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22055 = ({
VN_OWN Val vn_t22057 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22057});
});
VN_OWN Val vn_t22056 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22055, vn_t22056)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5952);
Val vn_ta_1 = ({
VN_OWN Val vn_t22058 = rt_retain(v_5953);
VN_OWN Val vn_t22059 = rt_int((int64_t)1LL);
rt_add(vn_t22058, vn_t22059);
});
Val vn_ta_2 = rt_retain(v_5954);
Val vn_ta_3 = ({
VN_OWN Val vn_t22060 = rt_retain(v_5955);
VN_OWN Val vn_t22061 = rt_int((int64_t)1LL);
rt_add(vn_t22060, vn_t22061);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22062 = ({
VN_OWN Val vn_t22064 = rt_retain(v_5956);
rt_retain(rt_rec_get(vn_t22064, 178));
});
VN_OWN Val vn_t22063 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22062, vn_t22063)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22065 = ({
VN_OWN Val vn_t22067 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22067});
});
VN_OWN Val vn_t22066 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t22065, vn_t22066)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22068 = ({
VN_OWN Val vn_t22070 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22070});
});
VN_OWN Val vn_t22069 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t22068, vn_t22069)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22071 = ({
VN_OWN Val vn_t22073 = rt_retain(v_5956);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22073});
});
VN_OWN Val vn_t22072 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t22071, vn_t22072)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5952);
Val vn_ta_1 = ({
VN_OWN Val vn_t22074 = rt_retain(v_5953);
VN_OWN Val vn_t22075 = rt_int((int64_t)1LL);
rt_add(vn_t22074, vn_t22075);
});
Val vn_ta_2 = rt_retain(v_5954);
Val vn_ta_3 = ({
VN_OWN Val vn_t22076 = rt_retain(v_5955);
VN_OWN Val vn_t22077 = rt_int((int64_t)1LL);
rt_sub(vn_t22076, vn_t22077);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_5952);
Val vn_ta_1 = ({
VN_OWN Val vn_t22078 = rt_retain(v_5953);
VN_OWN Val vn_t22079 = rt_int((int64_t)1LL);
rt_add(vn_t22078, vn_t22079);
});
Val vn_ta_2 = rt_retain(v_5954);
Val vn_ta_3 = rt_retain(v_5955);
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
if (!vn_t22020) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1010_findBraceCloseFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t22080 = rt_retain(args[0]);
VN_OWN Val vn_t22081 = rt_retain(args[1]);
VN_OWN Val vn_t22082 = rt_retain(args[2]);
VN_OWN Val vn_t22083 = rt_retain(args[3]);
int vn_t22084 = 0;
if (!vn_t22084) {
VN_OWN Val v_5958 = rt_retain(vn_t22080);
VN_OWN Val v_5959 = rt_retain(vn_t22081);
VN_OWN Val v_5960 = rt_retain(vn_t22082);
VN_OWN Val v_5961 = rt_retain(vn_t22083);
vn_t22084 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22085 = rt_retain(v_5959);
VN_OWN Val vn_t22086 = rt_retain(v_5960);
rt_retain(vn_bool(rt_ge(vn_t22085, vn_t22086)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22087 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22088 = rt_int((int64_t)1LL);
rt_sub(vn_t22087, vn_t22088);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_5962 = ({
VN_OWN Val vn_t22089 = rt_retain(v_5958);
VN_OWN Val vn_t22090 = rt_retain(v_5959);
rt_array_get(vn_t22089, vn_t22090);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22091 = ({
VN_OWN Val vn_t22093 = rt_retain(v_5962);
rt_retain(rt_rec_get(vn_t22093, 178));
});
VN_OWN Val vn_t22092 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22091, vn_t22092)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22094 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22095 = rt_int((int64_t)1LL);
rt_sub(vn_t22094, vn_t22095);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22096 = ({
VN_OWN Val vn_t22098 = rt_retain(v_5962);
rt_retain(rt_rec_get(vn_t22098, 178));
});
VN_OWN Val vn_t22097 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22096, vn_t22097)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22099 = ({
VN_OWN Val vn_t22101 = rt_retain(v_5962);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22101});
});
VN_OWN Val vn_t22100 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22099, vn_t22100)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_5958);
Val vn_ta_1 = ({
VN_OWN Val vn_t22102 = rt_retain(v_5959);
VN_OWN Val vn_t22103 = rt_int((int64_t)1LL);
rt_add(vn_t22102, vn_t22103);
});
Val vn_ta_2 = rt_retain(v_5960);
Val vn_ta_3 = ({
VN_OWN Val vn_t22104 = rt_retain(v_5961);
VN_OWN Val vn_t22105 = rt_int((int64_t)1LL);
rt_add(vn_t22104, vn_t22105);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22106 = ({
VN_OWN Val vn_t22108 = rt_retain(v_5962);
rt_retain(rt_rec_get(vn_t22108, 178));
});
VN_OWN Val vn_t22107 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22106, vn_t22107)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22109 = ({
VN_OWN Val vn_t22111 = rt_retain(v_5962);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22111});
});
VN_OWN Val vn_t22110 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t22109, vn_t22110)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22112 = rt_retain(v_5961);
VN_OWN Val vn_t22113 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_le(vn_t22112, vn_t22113)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_5959);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_5958);
Val vn_ta_1 = ({
VN_OWN Val vn_t22114 = rt_retain(v_5959);
VN_OWN Val vn_t22115 = rt_int((int64_t)1LL);
rt_add(vn_t22114, vn_t22115);
});
Val vn_ta_2 = rt_retain(v_5960);
Val vn_ta_3 = ({
VN_OWN Val vn_t22116 = rt_retain(v_5961);
VN_OWN Val vn_t22117 = rt_int((int64_t)1LL);
rt_sub(vn_t22116, vn_t22117);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

} else {
Val vn_ta_0 = rt_retain(v_5958);
Val vn_ta_1 = ({
VN_OWN Val vn_t22118 = rt_retain(v_5959);
VN_OWN Val vn_t22119 = rt_int((int64_t)1LL);
rt_add(vn_t22118, vn_t22119);
});
Val vn_ta_2 = rt_retain(v_5960);
Val vn_ta_3 = rt_retain(v_5961);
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
if (!vn_t22084) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1011_setReturnClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22120 = rt_retain(args[0]);
VN_OWN Val vn_t22121 = rt_retain(args[1]);
VN_OWN Val vn_t22122 = rt_retain(args[2]);
int vn_t22123 = 0;
if (!vn_t22123) {
VN_OWN Val v_5963 = rt_retain(vn_t22120);
VN_OWN Val v_5964 = rt_retain(vn_t22121);
VN_OWN Val v_5965 = rt_retain(vn_t22122);
vn_t22123 = 1;
{
{
VN_OWN Val vn_t22124 = ({
VN_OWN Val vn_t22126 = rt_retain(v_5963);
VN_OWN Val vn_t22127 = rt_int((int64_t)0LL);
rt_array_get(vn_t22126, vn_t22127);
});
int vn_t22125 = 0;
if (!vn_t22125) {
if (rt_is_adt(vn_t22124) && rt_adt_tag(vn_t22124) == 4) {
Val vn_t22129 = rt_adt_field(vn_t22124, 0);
vn_t22125 = 1;
{
{
VN_OWN Val vn_t22128 = rt_str_new("duplicate return clause in handle", 33);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t22128});
}
goto vn_loop_done;

}


}
}
if (!vn_t22125) {
if (rt_is_adt(vn_t22124) && rt_adt_tag(vn_t22124) == 3) {
vn_t22125 = 1;
{
vn_result = ({
VN_OWN Val vn_t22130 = rt_retain(v_5963);
VN_OWN Val vn_t22131 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22132 = ({
VN_OWN Val vn_t22133 = ({
VN_OWN Val vn_t22134 = rt_retain(v_5964);
VN_OWN Val vn_t22135 = rt_retain(v_5965);
rt_alloc_adt(77, 2, (Val[]){vn_t22134, vn_t22135});
});
rt_alloc_adt(4, 1, (Val[]){vn_t22133});
});
(rt_array_set(vn_t22130, vn_t22131, vn_t22132), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}


}
}
if (!vn_t22125) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t22123) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1012_parseHandleClauseSlice(Val *env, Val *args) {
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
VN_OWN Val vn_t22136 = rt_retain(args[0]);
VN_OWN Val vn_t22137 = rt_retain(args[1]);
VN_OWN Val vn_t22138 = rt_retain(args[2]);
VN_OWN Val vn_t22139 = rt_retain(args[3]);
int vn_t22140 = 0;
if (!vn_t22140) {
VN_OWN Val v_5966 = rt_retain(vn_t22136);
VN_OWN Val v_5967 = rt_retain(vn_t22137);
VN_OWN Val v_5968 = rt_retain(vn_t22138);
VN_OWN Val v_5969 = rt_retain(vn_t22139);
vn_t22140 = 1;
{
{ VN_OWN Val v_5970 = ({
VN_OWN Val vn_t22141 = rt_int((int64_t)0LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t22141});
});
{ VN_OWN Val v_5971 = ({
VN_OWN Val vn_t22142 = rt_int((int64_t)1LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t22142});
});
{ VN_OWN Val v_5972 = ({
VN_OWN Val vn_t22143 = rt_int((int64_t)2LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t22143});
});
{ VN_OWN Val v_5973 = ({
VN_OWN Val vn_t22144 = rt_retain(g_ctor_0);
rt_array_new(vn_t22144);
});
{ VN_OWN Val v_5974 = ({
VN_OWN Val vn_t22145 = rt_retain(v_5970);
VN_OWN Val vn_t22146 = rt_retain(v_5966);
VN_OWN Val vn_t22147 = rt_retain(v_5967);
VN_OWN Val vn_t22148 = rt_retain(v_5973);
rt_call_top(fn_156_copyArrayRange, 4, (Val[]){vn_t22145, vn_t22146, vn_t22147, vn_t22148});
});
{ VN_OWN Val v_5975 = ({
VN_OWN Val vn_t22149 = rt_retain(g_ctor_25);
VN_OWN Val vn_t22150 = rt_retain(g_ctor_30);
VN_OWN Val vn_t22151 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22152 = rt_int((int64_t)0LL);
rt_call_top(fn_772_mkToken, 4, (Val[]){vn_t22149, vn_t22150, vn_t22151, vn_t22152});
});
{ VN_OWN Val v_5976 = ({
VN_OWN Val vn_t22153 = rt_retain(v_5973);
VN_OWN Val vn_t22154 = rt_retain(v_5975);
(rt_array_push(vn_t22153, vn_t22154), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_5977 = ({
VN_OWN Val vn_t22155 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22156 = rt_retain(v_5973);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22155, vn_t22156});
});
{ VN_OWN Val v_5978 = ({
VN_OWN Val vn_t22157 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22158 = rt_int((int64_t)0LL);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22157, vn_t22158});
});
{ VN_OWN Val v_5979 = ({
VN_OWN Val vn_t22159 = rt_int((int64_t)2LL);
VN_OWN Val vn_t22160 = rt_int((int64_t)0LL);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22159, vn_t22160});
});
{ VN_OWN Val v_5980 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22161 = rt_str_new("return", 6);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t22161});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_5981 = ({
VN_OWN Val vn_t22162 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t22162});
});
({
VN_OWN Val v_5982 = ({
VN_OWN Val vn_t22163 = rt_retain(g_ctor_0);
rt_call_top(fn_855_parsePatAtom, 1, (Val[]){vn_t22163});
});
({
VN_OWN Val v_5983 = ({
VN_OWN Val vn_t22164 = rt_str_new("->", 2);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t22164});
});
({
VN_OWN Val v_5984 = ({
VN_OWN Val vn_t22165 = rt_retain(g_ctor_0);
rt_call_top(fn_843_pExprStart, 1, (Val[]){vn_t22165});
});
({
VN_OWN Val v_5985 = ({
VN_OWN Val vn_t22166 = rt_retain(v_5969);
VN_OWN Val vn_t22167 = rt_retain(v_5982);
VN_OWN Val vn_t22168 = rt_retain(v_5984);
rt_call_top(fn_1011_setReturnClause, 3, (Val[]){vn_t22166, vn_t22167, vn_t22168});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_5986 = ({
VN_OWN Val vn_t22170 = ({
VN_OWN Val vn_t22169 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22169});
});
rt_retain(rt_rec_get(vn_t22170, 179));
});
({
VN_OWN Val v_5987 = ({
VN_OWN Val vn_t22171 = rt_retain(g_ctor_0);
rt_call_top(fn_1004_parseHandlerKind, 1, (Val[]){vn_t22171});
});
({
VN_OWN Val v_5988 = ({
VN_OWN Val vn_t22172 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t22172});
});
({
VN_OWN Val v_5989 = ({
VN_OWN Val vn_t22173 = rt_retain(g_ctor_0);
rt_array_new(vn_t22173);
});
({
VN_OWN Val v_5990 = ({
VN_OWN Val vn_t22174 = rt_retain(v_5989);
rt_call_top(fn_1017_parseHandleClausePats, 1, (Val[]){vn_t22174});
});
({
VN_OWN Val v_5991 = ({
VN_OWN Val vn_t22175 = rt_str_new("->", 2);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t22175});
});
({
VN_OWN Val v_5992 = ({
VN_OWN Val vn_t22176 = rt_retain(g_ctor_0);
rt_call_top(fn_843_pExprStart, 1, (Val[]){vn_t22176});
});
({
VN_OWN Val v_5993 = ({
VN_OWN Val vn_t22177 = rt_retain(v_5968);
VN_OWN Val vn_t22178 = ({
VN_OWN Val vn_t22179 = rt_retain(v_5987);
VN_OWN Val vn_t22180 = rt_retain(v_5988);
VN_OWN Val vn_t22181 = rt_retain(v_5989);
VN_OWN Val vn_t22182 = rt_retain(v_5992);
VN_OWN Val vn_t22183 = rt_retain(v_5986);
rt_alloc_adt(78, 5, (Val[]){vn_t22179, vn_t22180, vn_t22181, vn_t22182, vn_t22183});
});
(rt_array_push(vn_t22177, vn_t22178), rt_retain(g_ctor_0));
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
{ VN_OWN Val v_5994 = ({
VN_OWN Val vn_t22184 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22185 = rt_retain(v_5970);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22184, vn_t22185});
});
{ VN_OWN Val v_5995 = ({
VN_OWN Val vn_t22186 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22187 = rt_retain(v_5971);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22186, vn_t22187});
});
{
VN_OWN Val vn_t22188 = rt_int((int64_t)2LL);
VN_OWN Val vn_t22189 = rt_retain(v_5972);
vn_result = rt_tail_make(fn_826_pset, 2, (Val[]){vn_t22188, vn_t22189});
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
if (!vn_t22140) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1013_parseBraceHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t22190 = rt_retain(args[0]);
VN_OWN Val vn_t22191 = rt_retain(args[1]);
VN_OWN Val vn_t22192 = rt_retain(args[2]);
VN_OWN Val vn_t22193 = rt_retain(args[3]);
VN_OWN Val vn_t22194 = rt_retain(args[4]);
int vn_t22195 = 0;
if (!vn_t22195) {
VN_OWN Val v_5996 = rt_retain(vn_t22190);
VN_OWN Val v_5997 = rt_retain(vn_t22191);
VN_OWN Val v_5998 = rt_retain(vn_t22192);
VN_OWN Val v_5999 = rt_retain(vn_t22193);
VN_OWN Val v_6000 = rt_retain(vn_t22194);
vn_t22195 = 1;
{
{ VN_OWN Val v_6001 = ({
VN_OWN Val vn_t22196 = rt_retain(g_ctor_0);
rt_array_new(vn_t22196);
});
{ VN_OWN Val v_6002 = ({
VN_OWN Val vn_t22197 = rt_retain(v_6001);
VN_OWN Val vn_t22198 = ({
VN_OWN Val vn_t22199 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22200 = rt_int((int64_t)1LL);
rt_sub(vn_t22199, vn_t22200);
});
(rt_array_push(vn_t22197, vn_t22198), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6003 = ({
VN_OWN Val vn_t22201 = rt_retain(v_5996);
VN_OWN Val vn_t22202 = rt_retain(v_5997);
VN_OWN Val vn_t22203 = rt_retain(v_5998);
VN_OWN Val vn_t22204 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22205 = rt_retain(v_6001);
VN_OWN Val vn_t22206 = rt_retain(v_5999);
VN_OWN Val vn_t22207 = rt_retain(v_6000);
rt_call_top(fn_1014_parseBraceHandleScan, 7, (Val[]){vn_t22201, vn_t22202, vn_t22203, vn_t22204, vn_t22205, vn_t22206, vn_t22207});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t22195) rt_match_fail();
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
Val fn_1014_parseBraceHandleScan(Val *env, Val *args) {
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
VN_OWN Val vn_t22208 = rt_retain(args[0]);
VN_OWN Val vn_t22209 = rt_retain(args[1]);
VN_OWN Val vn_t22210 = rt_retain(args[2]);
VN_OWN Val vn_t22211 = rt_retain(args[3]);
VN_OWN Val vn_t22212 = rt_retain(args[4]);
VN_OWN Val vn_t22213 = rt_retain(args[5]);
VN_OWN Val vn_t22214 = rt_retain(args[6]);
int vn_t22215 = 0;
if (!vn_t22215) {
VN_OWN Val v_6004 = rt_retain(vn_t22208);
VN_OWN Val v_6005 = rt_retain(vn_t22209);
VN_OWN Val v_6006 = rt_retain(vn_t22210);
VN_OWN Val v_6007 = rt_retain(vn_t22211);
VN_OWN Val v_6008 = rt_retain(vn_t22212);
VN_OWN Val v_6009 = rt_retain(vn_t22213);
VN_OWN Val v_6010 = rt_retain(vn_t22214);
vn_t22215 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22216 = rt_retain(v_6005);
VN_OWN Val vn_t22217 = rt_retain(v_6006);
rt_retain(vn_bool(rt_ge(vn_t22216, vn_t22217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6011 = ({
VN_OWN Val vn_t22218 = rt_retain(v_6008);
VN_OWN Val vn_t22219 = rt_int((int64_t)0LL);
rt_array_get(vn_t22218, vn_t22219);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22220 = rt_retain(v_6011);
VN_OWN Val vn_t22221 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t22220, vn_t22221)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22222 = rt_retain(v_6011);
VN_OWN Val vn_t22223 = rt_retain(v_6006);
VN_OWN Val vn_t22224 = rt_retain(v_6009);
VN_OWN Val vn_t22225 = rt_retain(v_6010);
vn_result = rt_tail_make(fn_1012_parseHandleClauseSlice, 4, (Val[]){vn_t22222, vn_t22223, vn_t22224, vn_t22225});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6012 = ({
VN_OWN Val vn_t22226 = rt_retain(v_6004);
VN_OWN Val vn_t22227 = rt_retain(v_6005);
rt_array_get(vn_t22226, vn_t22227);
});
{ VN_OWN Val v_6013 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22228 = rt_retain(v_6005);
VN_OWN Val vn_t22229 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t22228, vn_t22229)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22230 = rt_retain(v_6004);
VN_OWN Val vn_t22231 = ({
VN_OWN Val vn_t22232 = rt_retain(v_6005);
VN_OWN Val vn_t22233 = rt_int((int64_t)1LL);
rt_sub(vn_t22232, vn_t22233);
});
rt_array_get(vn_t22230, vn_t22231);
})) : (({
VN_OWN Val vn_t22234 = rt_retain(g_ctor_25);
VN_OWN Val vn_t22235 = rt_retain(g_ctor_30);
VN_OWN Val vn_t22236 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22237 = rt_int((int64_t)0LL);
rt_call_top(fn_772_mkToken, 4, (Val[]){vn_t22234, vn_t22235, vn_t22236, vn_t22237});
}));
});
{ VN_OWN Val v_6014 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22238 = rt_retain(v_6007);
VN_OWN Val vn_t22239 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22238, vn_t22239)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22240 = ({
VN_OWN Val vn_t22242 = rt_retain(v_6012);
VN_OWN Val vn_t22243 = rt_retain(v_6013);
rt_call_top(fn_1008_isHandleClauseStartTok, 2, (Val[]){vn_t22242, vn_t22243});
});
VN_OWN Val vn_t22241 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22240, vn_t22241)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6015 = ({
VN_OWN Val vn_t22244 = rt_retain(v_6008);
VN_OWN Val vn_t22245 = rt_int((int64_t)0LL);
rt_array_get(vn_t22244, vn_t22245);
});
({
VN_OWN Val v_6016 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22246 = rt_retain(v_6015);
VN_OWN Val vn_t22247 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t22246, vn_t22247)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22248 = rt_retain(v_6015);
VN_OWN Val vn_t22249 = rt_retain(v_6005);
VN_OWN Val vn_t22250 = rt_retain(v_6009);
VN_OWN Val vn_t22251 = rt_retain(v_6010);
rt_call_top(fn_1012_parseHandleClauseSlice, 4, (Val[]){vn_t22248, vn_t22249, vn_t22250, vn_t22251});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val vn_t22252 = rt_retain(v_6008);
VN_OWN Val vn_t22253 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22254 = rt_retain(v_6005);
(rt_array_set(vn_t22252, vn_t22253, vn_t22254), rt_retain(g_ctor_0));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6017 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22255 = ({
VN_OWN Val vn_t22257 = rt_retain(v_6012);
rt_retain(rt_rec_get(vn_t22257, 178));
});
VN_OWN Val vn_t22256 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22255, vn_t22256)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22258 = ({
VN_OWN Val vn_t22260 = rt_retain(v_6012);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22260});
});
VN_OWN Val vn_t22259 = rt_str_new("(", 1);
rt_retain(vn_bool(rt_eq(vn_t22258, vn_t22259)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22261 = ({
VN_OWN Val vn_t22263 = rt_retain(v_6012);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22263});
});
VN_OWN Val vn_t22262 = rt_str_new("[", 1);
rt_retain(vn_bool(rt_eq(vn_t22261, vn_t22262)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22264 = ({
VN_OWN Val vn_t22266 = rt_retain(v_6012);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22266});
});
VN_OWN Val vn_t22265 = rt_str_new("{", 1);
rt_retain(vn_bool(rt_eq(vn_t22264, vn_t22265)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22267 = rt_retain(v_6007);
VN_OWN Val vn_t22268 = rt_int((int64_t)1LL);
rt_add(vn_t22267, vn_t22268);
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22269 = ({
VN_OWN Val vn_t22271 = rt_retain(v_6012);
rt_retain(rt_rec_get(vn_t22271, 178));
});
VN_OWN Val vn_t22270 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22269, vn_t22270)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22272 = ({
VN_OWN Val vn_t22274 = rt_retain(v_6012);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22274});
});
VN_OWN Val vn_t22273 = rt_str_new(")", 1);
rt_retain(vn_bool(rt_eq(vn_t22272, vn_t22273)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22275 = ({
VN_OWN Val vn_t22277 = rt_retain(v_6012);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22277});
});
VN_OWN Val vn_t22276 = rt_str_new("]", 1);
rt_retain(vn_bool(rt_eq(vn_t22275, vn_t22276)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22278 = ({
VN_OWN Val vn_t22280 = rt_retain(v_6012);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22280});
});
VN_OWN Val vn_t22279 = rt_str_new("}", 1);
rt_retain(vn_bool(rt_eq(vn_t22278, vn_t22279)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22281 = rt_retain(v_6007);
VN_OWN Val vn_t22282 = rt_int((int64_t)1LL);
rt_sub(vn_t22281, vn_t22282);
})) : (rt_retain(v_6007));
}));
});
Val vn_ta_0 = rt_retain(v_6004);
Val vn_ta_1 = ({
VN_OWN Val vn_t22283 = rt_retain(v_6005);
VN_OWN Val vn_t22284 = rt_int((int64_t)1LL);
rt_add(vn_t22283, vn_t22284);
});
Val vn_ta_2 = rt_retain(v_6006);
Val vn_ta_3 = rt_retain(v_6017);
Val vn_ta_4 = rt_retain(v_6008);
Val vn_ta_5 = rt_retain(v_6009);
Val vn_ta_6 = rt_retain(v_6010);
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
if (!vn_t22215) rt_match_fail();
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
Val fn_1015_parseHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22285 = rt_retain(args[0]);
int vn_t22286 = 0;
if (!vn_t22286) {
if (rt_is_adt(vn_t22285) && rt_adt_tag(vn_t22285) == 0) {
vn_t22286 = 1;
{
{ VN_OWN Val v_6018 = ({
VN_OWN Val vn_t22287 = rt_str_new("handle", 6);
rt_call_top(fn_839_expectKw, 1, (Val[]){vn_t22287});
});
{ VN_OWN Val v_6019 = ({
VN_OWN Val vn_t22288 = rt_int((int64_t)1LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t22288});
});
{ VN_OWN Val v_6020 = ({
VN_OWN Val vn_t22289 = rt_int((int64_t)0LL);
rt_call_top(fn_825_pget, 1, (Val[]){vn_t22289});
});
{ VN_OWN Val v_6021 = ({
VN_OWN Val vn_t22290 = rt_retain(v_6020);
VN_OWN Val vn_t22291 = rt_retain(v_6019);
VN_OWN Val vn_t22292 = ({
VN_OWN Val vn_t22293 = rt_retain(v_6020);
rt_array_length(vn_t22293);
});
VN_OWN Val vn_t22294 = rt_int((int64_t)0LL);
rt_call_top(fn_1009_findHandleBraceIdx, 4, (Val[]){vn_t22290, vn_t22291, vn_t22292, vn_t22294});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22295 = rt_retain(v_6021);
VN_OWN Val vn_t22296 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t22295, vn_t22296)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6022 = ({
VN_OWN Val vn_t22297 = rt_retain(v_6019);
VN_OWN Val vn_t22298 = rt_retain(v_6021);
rt_call_top(fn_904_parseSliceExpr, 2, (Val[]){vn_t22297, vn_t22298});
});
{ VN_OWN Val v_6023 = ({
VN_OWN Val vn_t22299 = rt_retain(v_6020);
VN_OWN Val vn_t22300 = ({
VN_OWN Val vn_t22301 = rt_retain(v_6021);
VN_OWN Val vn_t22302 = rt_int((int64_t)1LL);
rt_add(vn_t22301, vn_t22302);
});
VN_OWN Val vn_t22303 = ({
VN_OWN Val vn_t22304 = rt_retain(v_6020);
rt_array_length(vn_t22304);
});
VN_OWN Val vn_t22305 = rt_int((int64_t)1LL);
rt_call_top(fn_1010_findBraceCloseFrom, 4, (Val[]){vn_t22299, vn_t22300, vn_t22303, vn_t22305});
});
{ VN_OWN Val v_6024 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22306 = rt_retain(v_6023);
VN_OWN Val vn_t22307 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t22306, vn_t22307)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22308 = rt_str_new("unterminated brace handler block", 32);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t22308});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6025 = ({
VN_OWN Val vn_t22309 = rt_retain(g_ctor_0);
rt_array_new(vn_t22309);
});
{ VN_OWN Val v_6026 = ({
VN_OWN Val vn_t22310 = rt_retain(g_ctor_0);
rt_array_new(vn_t22310);
});
{ VN_OWN Val v_6027 = ({
VN_OWN Val vn_t22311 = rt_retain(v_6026);
VN_OWN Val vn_t22312 = rt_retain(g_ctor_3);
(rt_array_push(vn_t22311, vn_t22312), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6028 = ({
VN_OWN Val vn_t22313 = rt_retain(v_6020);
VN_OWN Val vn_t22314 = ({
VN_OWN Val vn_t22315 = rt_retain(v_6021);
VN_OWN Val vn_t22316 = rt_int((int64_t)1LL);
rt_add(vn_t22315, vn_t22316);
});
VN_OWN Val vn_t22317 = rt_retain(v_6023);
VN_OWN Val vn_t22318 = rt_retain(v_6025);
VN_OWN Val vn_t22319 = rt_retain(v_6026);
rt_call_top(fn_1013_parseBraceHandleClauses, 5, (Val[]){vn_t22313, vn_t22314, vn_t22317, vn_t22318, vn_t22319});
});
{ VN_OWN Val v_6029 = ({
VN_OWN Val vn_t22320 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22321 = ({
VN_OWN Val vn_t22322 = rt_retain(v_6023);
VN_OWN Val vn_t22323 = rt_int((int64_t)1LL);
rt_add(vn_t22322, vn_t22323);
});
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22320, vn_t22321});
});
vn_result = ({
VN_OWN Val vn_t22324 = rt_retain(v_6022);
VN_OWN Val vn_t22325 = ({
VN_OWN Val vn_t22326 = rt_retain(v_6026);
VN_OWN Val vn_t22327 = rt_int((int64_t)0LL);
rt_array_get(vn_t22326, vn_t22327);
});
VN_OWN Val vn_t22328 = rt_retain(v_6025);
rt_alloc_adt(98, 3, (Val[]){vn_t22324, vn_t22325, vn_t22328});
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
{ VN_OWN Val v_6030 = ({
VN_OWN Val vn_t22329 = rt_retain(g_ctor_0);
rt_call_top(fn_843_pExprStart, 1, (Val[]){vn_t22329});
});
{ VN_OWN Val v_6031 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22330 = ({
VN_OWN Val vn_t22333 = ({
VN_OWN Val vn_t22332 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22332});
});
rt_retain(rt_rec_get(vn_t22333, 178));
});
VN_OWN Val vn_t22331 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22330, vn_t22331)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22334 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t22334});
})) : (({
VN_OWN Val vn_t22335 = rt_str_new("expected newline after handle expression", 40);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t22335});
}));
});
{ VN_OWN Val v_6032 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22336 = ({
VN_OWN Val vn_t22339 = ({
VN_OWN Val vn_t22338 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22338});
});
rt_retain(rt_rec_get(vn_t22339, 178));
});
VN_OWN Val vn_t22337 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_ne(vn_t22336, vn_t22337)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22340 = rt_str_new("expected indented handler clauses", 33);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t22340});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6033 = ({
VN_OWN Val vn_t22341 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t22341});
});
{ VN_OWN Val v_6034 = ({
VN_OWN Val vn_t22342 = rt_retain(g_ctor_0);
rt_array_new(vn_t22342);
});
{ VN_OWN Val v_6035 = ({
VN_OWN Val vn_t22343 = rt_retain(g_ctor_0);
rt_array_new(vn_t22343);
});
{ VN_OWN Val v_6036 = ({
VN_OWN Val vn_t22344 = rt_retain(v_6035);
VN_OWN Val vn_t22345 = rt_retain(g_ctor_3);
(rt_array_push(vn_t22344, vn_t22345), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6037 = ({
VN_OWN Val vn_t22346 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t22346});
});
{ VN_OWN Val v_6038 = ({
VN_OWN Val vn_t22347 = rt_retain(v_6034);
VN_OWN Val vn_t22348 = rt_retain(v_6035);
rt_call_top(fn_1016_parseHandleClauses, 2, (Val[]){vn_t22347, vn_t22348});
});
{ VN_OWN Val v_6039 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22349 = ({
VN_OWN Val vn_t22352 = ({
VN_OWN Val vn_t22351 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22351});
});
rt_retain(rt_rec_get(vn_t22352, 178));
});
VN_OWN Val vn_t22350 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_ne(vn_t22349, vn_t22350)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22353 = rt_str_new("unterminated handle expression", 30);
rt_call_top(fn_832_perr, 1, (Val[]){vn_t22353});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6040 = ({
VN_OWN Val vn_t22354 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t22354});
});
vn_result = ({
VN_OWN Val vn_t22355 = rt_retain(v_6030);
VN_OWN Val vn_t22356 = ({
VN_OWN Val vn_t22357 = rt_retain(v_6035);
VN_OWN Val vn_t22358 = rt_int((int64_t)0LL);
rt_array_get(vn_t22357, vn_t22358);
});
VN_OWN Val vn_t22359 = rt_retain(v_6034);
rt_alloc_adt(98, 3, (Val[]){vn_t22355, vn_t22356, vn_t22359});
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
if (!vn_t22286) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1016_parseHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22360 = rt_retain(args[0]);
VN_OWN Val vn_t22361 = rt_retain(args[1]);
int vn_t22362 = 0;
if (!vn_t22362) {
VN_OWN Val v_6041 = rt_retain(vn_t22360);
VN_OWN Val v_6042 = rt_retain(vn_t22361);
vn_t22362 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22363 = ({
VN_OWN Val vn_t22366 = ({
VN_OWN Val vn_t22365 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22365});
});
rt_retain(rt_rec_get(vn_t22366, 178));
});
VN_OWN Val vn_t22364 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t22363, vn_t22364)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22367 = ({
VN_OWN Val vn_t22370 = ({
VN_OWN Val vn_t22369 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22369});
});
rt_retain(rt_rec_get(vn_t22370, 178));
});
VN_OWN Val vn_t22368 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22367, vn_t22368)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22371 = rt_str_new("unterminated handle expression", 30);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t22371});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6043 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22372 = rt_str_new("return", 6);
rt_call_top(fn_835_isKw, 1, (Val[]){vn_t22372});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6044 = ({
VN_OWN Val vn_t22373 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t22373});
});
({
VN_OWN Val v_6045 = ({
VN_OWN Val vn_t22374 = rt_retain(g_ctor_0);
rt_call_top(fn_855_parsePatAtom, 1, (Val[]){vn_t22374});
});
({
VN_OWN Val v_6046 = ({
VN_OWN Val vn_t22375 = rt_str_new("->", 2);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t22375});
});
({
VN_OWN Val v_6047 = ({
VN_OWN Val vn_t22376 = rt_retain(g_ctor_0);
rt_call_top(fn_892_parseBranch, 1, (Val[]){vn_t22376});
});
({
VN_OWN Val v_6048 = ({
VN_OWN Val vn_t22377 = rt_retain(v_6042);
VN_OWN Val vn_t22378 = rt_retain(v_6045);
VN_OWN Val vn_t22379 = rt_retain(v_6047);
rt_call_top(fn_1011_setReturnClause, 3, (Val[]){vn_t22377, vn_t22378, vn_t22379});
});
rt_int((int64_t)0LL);
});
});
});
});
})) : (({
VN_OWN Val v_6049 = ({
VN_OWN Val vn_t22381 = ({
VN_OWN Val vn_t22380 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22380});
});
rt_retain(rt_rec_get(vn_t22381, 179));
});
({
VN_OWN Val v_6050 = ({
VN_OWN Val vn_t22382 = rt_retain(g_ctor_0);
rt_call_top(fn_1004_parseHandlerKind, 1, (Val[]){vn_t22382});
});
({
VN_OWN Val v_6051 = ({
VN_OWN Val vn_t22383 = rt_retain(g_ctor_0);
rt_call_top(fn_853_parseQualifiedName, 1, (Val[]){vn_t22383});
});
({
VN_OWN Val v_6052 = ({
VN_OWN Val vn_t22384 = rt_retain(g_ctor_0);
rt_array_new(vn_t22384);
});
({
VN_OWN Val v_6053 = ({
VN_OWN Val vn_t22385 = rt_retain(v_6052);
rt_call_top(fn_1017_parseHandleClausePats, 1, (Val[]){vn_t22385});
});
({
VN_OWN Val v_6054 = ({
VN_OWN Val vn_t22386 = rt_str_new("->", 2);
rt_call_top(fn_838_expectSym, 1, (Val[]){vn_t22386});
});
({
VN_OWN Val v_6055 = ({
VN_OWN Val vn_t22387 = rt_retain(g_ctor_0);
rt_call_top(fn_892_parseBranch, 1, (Val[]){vn_t22387});
});
({
VN_OWN Val vn_t22388 = rt_retain(v_6041);
VN_OWN Val vn_t22389 = ({
VN_OWN Val vn_t22390 = rt_retain(v_6050);
VN_OWN Val vn_t22391 = rt_retain(v_6051);
VN_OWN Val vn_t22392 = rt_retain(v_6052);
VN_OWN Val vn_t22393 = rt_retain(v_6055);
VN_OWN Val vn_t22394 = rt_retain(v_6049);
rt_alloc_adt(78, 5, (Val[]){vn_t22390, vn_t22391, vn_t22392, vn_t22393, vn_t22394});
});
(rt_array_push(vn_t22388, vn_t22389), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
}));
});
{ VN_OWN Val v_6056 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22395 = ({
VN_OWN Val vn_t22398 = ({
VN_OWN Val vn_t22397 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22397});
});
rt_retain(rt_rec_get(vn_t22398, 178));
});
VN_OWN Val vn_t22396 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22395, vn_t22396)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22399 = rt_retain(g_ctor_0);
rt_call_top(fn_829_padvance, 1, (Val[]){vn_t22399});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_6057 = ({
VN_OWN Val vn_t22400 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t22400});
});
Val vn_ta_0 = rt_retain(v_6041);
Val vn_ta_1 = rt_retain(v_6042);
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
if (!vn_t22362) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1017_parseHandleClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22401 = rt_retain(args[0]);
int vn_t22402 = 0;
if (!vn_t22402) {
VN_OWN Val v_6058 = rt_retain(vn_t22401);
vn_t22402 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22403 = rt_str_new("->", 2);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t22403});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22404 = ({
VN_OWN Val vn_t22407 = ({
VN_OWN Val vn_t22406 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22406});
});
rt_retain(rt_rec_get(vn_t22407, 178));
});
VN_OWN Val vn_t22405 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22404, vn_t22405)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22408 = ({
VN_OWN Val vn_t22411 = ({
VN_OWN Val vn_t22410 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22410});
});
rt_retain(rt_rec_get(vn_t22411, 178));
});
VN_OWN Val vn_t22409 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t22408, vn_t22409)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22412 = ({
VN_OWN Val vn_t22415 = ({
VN_OWN Val vn_t22414 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22414});
});
rt_retain(rt_rec_get(vn_t22415, 178));
});
VN_OWN Val vn_t22413 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22412, vn_t22413)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22416 = rt_str_new("expected '->' in handler clause", 31);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t22416});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6059 = ({
VN_OWN Val vn_t22417 = rt_retain(v_6058);
VN_OWN Val vn_t22418 = ({
VN_OWN Val vn_t22419 = rt_retain(g_ctor_0);
rt_call_top(fn_855_parsePatAtom, 1, (Val[]){vn_t22419});
});
(rt_array_push(vn_t22417, vn_t22418), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6058);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}
}

}
}

}

}
if (!vn_t22402) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1018_parseClausePats(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22420 = rt_retain(args[0]);
int vn_t22421 = 0;
if (!vn_t22421) {
VN_OWN Val v_6060 = rt_retain(vn_t22420);
vn_t22421 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22422 = rt_str_new("=", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t22422});
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22423 = rt_str_new("|", 1);
rt_call_top(fn_834_isSym, 1, (Val[]){vn_t22423});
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
VN_OWN Val vn_t22424 = ({
VN_OWN Val vn_t22427 = ({
VN_OWN Val vn_t22426 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22426});
});
rt_retain(rt_rec_get(vn_t22427, 178));
});
VN_OWN Val vn_t22425 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22424, vn_t22425)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22428 = ({
VN_OWN Val vn_t22431 = ({
VN_OWN Val vn_t22430 = rt_int((int64_t)1LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t22430});
});
rt_retain(rt_rec_get(vn_t22431, 178));
});
VN_OWN Val vn_t22429 = rt_retain(g_ctor_23);
rt_retain(vn_bool(rt_eq(vn_t22428, vn_t22429)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22432 = ({
VN_OWN Val vn_t22435 = ({
VN_OWN Val vn_t22434 = rt_int((int64_t)2LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t22434});
});
rt_retain(rt_rec_get(vn_t22435, 178));
});
VN_OWN Val vn_t22433 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22432, vn_t22433)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22436 = ({
VN_OWN Val vn_t22438 = ({
VN_OWN Val vn_t22439 = rt_int((int64_t)2LL);
rt_call_top(fn_828_ppeek, 1, (Val[]){vn_t22439});
});
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22438});
});
VN_OWN Val vn_t22437 = rt_str_new("|", 1);
rt_retain(vn_bool(rt_eq(vn_t22436, vn_t22437)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22440 = ({
VN_OWN Val vn_t22443 = ({
VN_OWN Val vn_t22442 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22442});
});
rt_retain(rt_rec_get(vn_t22443, 178));
});
VN_OWN Val vn_t22441 = rt_retain(g_ctor_22);
rt_retain(vn_bool(rt_eq(vn_t22440, vn_t22441)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22444 = ({
VN_OWN Val vn_t22447 = ({
VN_OWN Val vn_t22446 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22446});
});
rt_retain(rt_rec_get(vn_t22447, 178));
});
VN_OWN Val vn_t22445 = rt_retain(g_ctor_24);
rt_retain(vn_bool(rt_eq(vn_t22444, vn_t22445)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22448 = ({
VN_OWN Val vn_t22451 = ({
VN_OWN Val vn_t22450 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22450});
});
rt_retain(rt_rec_get(vn_t22451, 178));
});
VN_OWN Val vn_t22449 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22448, vn_t22449)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22452 = rt_str_new("expected '=' in function clause", 31);
vn_result = rt_tail_make(fn_832_perr, 1, (Val[]){vn_t22452});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6061 = ({
VN_OWN Val vn_t22453 = rt_retain(v_6060);
VN_OWN Val vn_t22454 = ({
VN_OWN Val vn_t22455 = rt_retain(g_ctor_0);
rt_call_top(fn_855_parsePatAtom, 1, (Val[]){vn_t22455});
});
(rt_array_push(vn_t22453, vn_t22454), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6060);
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
if (!vn_t22421) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1019_prescanFixities(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22456 = rt_retain(args[0]);
int vn_t22457 = 0;
if (!vn_t22457) {
VN_OWN Val v_6062 = rt_retain(vn_t22456);
vn_t22457 = 1;
{
{ VN_OWN Val v_6063 = ({
VN_OWN Val vn_t22458 = rt_retain(v_6062);
rt_array_length(vn_t22458);
});
{ VN_OWN Val v_6064 = ({
VN_OWN Val vn_t22459 = rt_retain(v_6062);
VN_OWN Val vn_t22460 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22461 = rt_retain(v_6063);
rt_call_top(fn_1020_prescanFixitiesGo, 3, (Val[]){vn_t22459, vn_t22460, vn_t22461});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}
if (!vn_t22457) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1020_prescanFixitiesGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22462 = rt_retain(args[0]);
VN_OWN Val vn_t22463 = rt_retain(args[1]);
VN_OWN Val vn_t22464 = rt_retain(args[2]);
int vn_t22465 = 0;
if (!vn_t22465) {
VN_OWN Val v_6065 = rt_retain(vn_t22462);
VN_OWN Val v_6066 = rt_retain(vn_t22463);
VN_OWN Val v_6067 = rt_retain(vn_t22464);
vn_t22465 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22466 = rt_retain(v_6066);
VN_OWN Val vn_t22467 = rt_retain(v_6067);
rt_retain(vn_bool(rt_ge(vn_t22466, vn_t22467)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6068 = ({
VN_OWN Val vn_t22468 = rt_retain(v_6065);
VN_OWN Val vn_t22469 = rt_retain(v_6066);
rt_array_get(vn_t22468, vn_t22469);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22470 = ({
VN_OWN Val vn_t22472 = rt_retain(v_6068);
rt_retain(rt_rec_get(vn_t22472, 178));
});
VN_OWN Val vn_t22471 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t22470, vn_t22471)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22473 = ({
VN_OWN Val vn_t22475 = rt_retain(v_6068);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22475});
});
VN_OWN Val vn_t22474 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t22473, vn_t22474)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22476 = ({
VN_OWN Val vn_t22478 = rt_retain(v_6068);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22478});
});
VN_OWN Val vn_t22477 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t22476, vn_t22477)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22479 = ({
VN_OWN Val vn_t22481 = rt_retain(v_6068);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22481});
});
VN_OWN Val vn_t22480 = rt_str_new("infix", 5);
rt_retain(vn_bool(rt_eq(vn_t22479, vn_t22480)));
}));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6069 = ({
VN_OWN Val vn_t22482 = rt_retain(v_6065);
VN_OWN Val vn_t22483 = rt_retain(v_6066);
VN_OWN Val vn_t22484 = rt_retain(v_6067);
VN_OWN Val vn_t22485 = ({
VN_OWN Val vn_t22486 = rt_retain(v_6068);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22486});
});
rt_call_top(fn_1021_prescanFixityAt, 4, (Val[]){vn_t22482, vn_t22483, vn_t22484, vn_t22485});
});
Val vn_ta_0 = rt_retain(v_6065);
Val vn_ta_1 = ({
VN_OWN Val vn_t22487 = rt_retain(v_6066);
VN_OWN Val vn_t22488 = rt_int((int64_t)1LL);
rt_add(vn_t22487, vn_t22488);
});
Val vn_ta_2 = rt_retain(v_6067);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_6065);
Val vn_ta_1 = ({
VN_OWN Val vn_t22489 = rt_retain(v_6066);
VN_OWN Val vn_t22490 = rt_int((int64_t)1LL);
rt_add(vn_t22489, vn_t22490);
});
Val vn_ta_2 = rt_retain(v_6067);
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
if (!vn_t22465) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1021_prescanFixityAt(Val *env, Val *args) {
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
VN_OWN Val vn_t22491 = rt_retain(args[0]);
VN_OWN Val vn_t22492 = rt_retain(args[1]);
VN_OWN Val vn_t22493 = rt_retain(args[2]);
VN_OWN Val vn_t22494 = rt_retain(args[3]);
int vn_t22495 = 0;
if (!vn_t22495) {
VN_OWN Val v_6070 = rt_retain(vn_t22491);
VN_OWN Val v_6071 = rt_retain(vn_t22492);
VN_OWN Val v_6072 = rt_retain(vn_t22493);
VN_OWN Val v_6073 = rt_retain(vn_t22494);
vn_t22495 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22496 = ({
VN_OWN Val vn_t22498 = rt_retain(v_6071);
VN_OWN Val vn_t22499 = rt_int((int64_t)2LL);
rt_add(vn_t22498, vn_t22499);
});
VN_OWN Val vn_t22497 = rt_retain(v_6072);
rt_retain(vn_bool(rt_lt(vn_t22496, vn_t22497)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6074 = ({
VN_OWN Val vn_t22500 = rt_retain(v_6070);
VN_OWN Val vn_t22501 = ({
VN_OWN Val vn_t22502 = rt_retain(v_6071);
VN_OWN Val vn_t22503 = rt_int((int64_t)1LL);
rt_add(vn_t22502, vn_t22503);
});
rt_array_get(vn_t22500, vn_t22501);
});
{ VN_OWN Val v_6075 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22504 = rt_retain(v_6073);
VN_OWN Val vn_t22505 = rt_str_new("infixl", 6);
rt_retain(vn_bool(rt_eq(vn_t22504, vn_t22505)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22506 = rt_retain(v_6073);
VN_OWN Val vn_t22507 = rt_str_new("infixr", 6);
rt_retain(vn_bool(rt_eq(vn_t22506, vn_t22507)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)2LL));
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22508 = ({
VN_OWN Val vn_t22510 = rt_retain(v_6074);
rt_retain(rt_rec_get(vn_t22510, 178));
});
VN_OWN Val vn_t22509 = rt_retain(g_ctor_19);
rt_retain(vn_bool(rt_eq(vn_t22508, vn_t22509)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22511 = rt_retain(v_6070);
VN_OWN Val vn_t22512 = ({
VN_OWN Val vn_t22513 = rt_retain(v_6071);
VN_OWN Val vn_t22514 = rt_int((int64_t)2LL);
rt_add(vn_t22513, vn_t22514);
});
VN_OWN Val vn_t22515 = rt_retain(v_6072);
VN_OWN Val vn_t22516 = ({
VN_OWN Val vn_t22517 = ({
VN_OWN Val vn_t22519 = ({
VN_OWN Val vn_t22521 = rt_retain(v_6074);
rt_call_top(fn_170_tokInt, 1, (Val[]){vn_t22521});
});
VN_OWN Val vn_t22520 = rt_int((int64_t)4LL);
rt_mul(vn_t22519, vn_t22520);
});
VN_OWN Val vn_t22518 = rt_retain(v_6075);
rt_add(vn_t22517, vn_t22518);
});
vn_result = rt_tail_make(fn_1022_prescanFixityOps, 4, (Val[]){vn_t22511, vn_t22512, vn_t22515, vn_t22516});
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
if (!vn_t22495) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1022_prescanFixityOps(Val *env, Val *args) {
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
VN_OWN Val vn_t22522 = rt_retain(args[0]);
VN_OWN Val vn_t22523 = rt_retain(args[1]);
VN_OWN Val vn_t22524 = rt_retain(args[2]);
VN_OWN Val vn_t22525 = rt_retain(args[3]);
int vn_t22526 = 0;
if (!vn_t22526) {
VN_OWN Val v_6076 = rt_retain(vn_t22522);
VN_OWN Val v_6077 = rt_retain(vn_t22523);
VN_OWN Val v_6078 = rt_retain(vn_t22524);
VN_OWN Val v_6079 = rt_retain(vn_t22525);
vn_t22526 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22527 = rt_retain(v_6077);
VN_OWN Val vn_t22528 = rt_retain(v_6078);
rt_retain(vn_bool(rt_ge(vn_t22527, vn_t22528)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6080 = ({
VN_OWN Val vn_t22529 = rt_retain(v_6076);
VN_OWN Val vn_t22530 = rt_retain(v_6077);
rt_array_get(vn_t22529, vn_t22530);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22531 = ({
VN_OWN Val vn_t22533 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22533, 178));
});
VN_OWN Val vn_t22532 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22531, vn_t22532)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22534 = ({
VN_OWN Val vn_t22536 = rt_retain(v_6080);
rt_retain(rt_rec_get(vn_t22536, 178));
});
VN_OWN Val vn_t22535 = rt_retain(g_ctor_18);
rt_retain(vn_bool(rt_eq(vn_t22534, vn_t22535)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6081 = ({
VN_OWN Val vn_t22537 = get_26_gFixities();
VN_OWN Val vn_t22538 = ({
VN_OWN Val vn_t22539 = rt_retain(v_6080);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22539});
});
VN_OWN Val vn_t22540 = rt_retain(v_6079);
(rt_map_set(vn_t22537, vn_t22538, vn_t22540), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22541 = ({
VN_OWN Val vn_t22543 = rt_retain(v_6077);
VN_OWN Val vn_t22544 = rt_int((int64_t)1LL);
rt_add(vn_t22543, vn_t22544);
});
VN_OWN Val vn_t22542 = rt_retain(v_6078);
rt_retain(vn_bool(rt_lt(vn_t22541, vn_t22542)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6082 = ({
VN_OWN Val vn_t22545 = rt_retain(v_6076);
VN_OWN Val vn_t22546 = ({
VN_OWN Val vn_t22547 = rt_retain(v_6077);
VN_OWN Val vn_t22548 = rt_int((int64_t)1LL);
rt_add(vn_t22547, vn_t22548);
});
rt_array_get(vn_t22545, vn_t22546);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22549 = ({
VN_OWN Val vn_t22551 = rt_retain(v_6082);
rt_retain(rt_rec_get(vn_t22551, 178));
});
VN_OWN Val vn_t22550 = rt_retain(g_ctor_21);
rt_retain(vn_bool(rt_eq(vn_t22549, vn_t22550)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22552 = ({
VN_OWN Val vn_t22554 = rt_retain(v_6082);
rt_call_top(fn_169_tokStr, 1, (Val[]){vn_t22554});
});
VN_OWN Val vn_t22553 = rt_str_new(",", 1);
rt_retain(vn_bool(rt_eq(vn_t22552, vn_t22553)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_6076);
Val vn_ta_1 = ({
VN_OWN Val vn_t22555 = rt_retain(v_6077);
VN_OWN Val vn_t22556 = rt_int((int64_t)2LL);
rt_add(vn_t22555, vn_t22556);
});
Val vn_ta_2 = rt_retain(v_6078);
Val vn_ta_3 = rt_retain(v_6079);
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
if (!vn_t22526) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1023_parseModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22557 = rt_retain(args[0]);
VN_OWN Val vn_t22558 = rt_retain(args[1]);
int vn_t22559 = 0;
if (!vn_t22559) {
VN_OWN Val v_6083 = rt_retain(vn_t22557);
VN_OWN Val v_6084 = rt_retain(vn_t22558);
vn_t22559 = 1;
{
{ VN_OWN Val v_6085 = ({
VN_OWN Val vn_t22560 = ({
VN_OWN Val vn_t22561 = rt_retain(v_6084);
rt_read_file(vn_t22561);
});
VN_OWN Val vn_t22562 = rt_retain(v_6084);
rt_call_top(fn_823_lexSource, 2, (Val[]){vn_t22560, vn_t22562});
});
{ VN_OWN Val v_6086 = ({
VN_OWN Val vn_t22563 = rt_retain(v_6085);
rt_call_top(fn_1019_prescanFixities, 1, (Val[]){vn_t22563});
});
{ VN_OWN Val v_6087 = ({
VN_OWN Val vn_t22564 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22565 = rt_retain(v_6085);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22564, vn_t22565});
});
{ VN_OWN Val v_6088 = ({
VN_OWN Val vn_t22566 = rt_int((int64_t)1LL);
VN_OWN Val vn_t22567 = rt_int((int64_t)0LL);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22566, vn_t22567});
});
{ VN_OWN Val v_6089 = ({
VN_OWN Val vn_t22568 = rt_int((int64_t)2LL);
VN_OWN Val vn_t22569 = rt_int((int64_t)0LL);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22568, vn_t22569});
});
{ VN_OWN Val v_6090 = ({
VN_OWN Val vn_t22570 = rt_int((int64_t)3LL);
VN_OWN Val vn_t22571 = rt_retain(v_6084);
rt_call_top(fn_826_pset, 2, (Val[]){vn_t22570, vn_t22571});
});
{ VN_OWN Val v_6091 = ({
VN_OWN Val vn_t22572 = rt_retain(g_ctor_0);
rt_array_new(vn_t22572);
});
{ VN_OWN Val v_6092 = ({
VN_OWN Val vn_t22573 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t22573});
});
{ VN_OWN Val v_6093 = ({
VN_OWN Val vn_t22574 = rt_retain(v_6091);
rt_call_top(fn_1024_parseModuleDecls, 1, (Val[]){vn_t22574});
});
{
VN_OWN Val vn_t22575 = rt_retain(v_6083);
VN_OWN Val vn_t22576 = rt_retain(v_6084);
VN_OWN Val vn_t22577 = rt_retain(v_6091);
vn_result = rt_tail_make(fn_174_mkSurfaceModule, 3, (Val[]){vn_t22575, vn_t22576, vn_t22577});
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
if (!vn_t22559) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1024_parseModuleDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22578 = rt_retain(args[0]);
int vn_t22579 = 0;
if (!vn_t22579) {
VN_OWN Val v_6094 = rt_retain(vn_t22578);
vn_t22579 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22580 = ({
VN_OWN Val vn_t22583 = ({
VN_OWN Val vn_t22582 = rt_retain(g_ctor_0);
rt_call_top(fn_827_pcur, 1, (Val[]){vn_t22582});
});
rt_retain(rt_rec_get(vn_t22583, 178));
});
VN_OWN Val vn_t22581 = rt_retain(g_ctor_25);
rt_retain(vn_bool(rt_eq(vn_t22580, vn_t22581)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6095 = ({
VN_OWN Val vn_t22584 = rt_retain(v_6094);
VN_OWN Val vn_t22585 = ({
VN_OWN Val vn_t22586 = rt_retain(g_ctor_0);
rt_call_top(fn_996_parseTopDecl, 1, (Val[]){vn_t22586});
});
(rt_array_push(vn_t22584, vn_t22585), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6096 = ({
VN_OWN Val vn_t22587 = rt_retain(g_ctor_0);
rt_call_top(fn_830_pskipNewlines, 1, (Val[]){vn_t22587});
});
Val vn_ta_0 = rt_retain(v_6094);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

}
}

}

}
if (!vn_t22579) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1025_makeRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22588 = rt_retain(args[0]);
int vn_t22589 = 0;
if (!vn_t22589) {
if (rt_is_adt(vn_t22588) && rt_adt_tag(vn_t22588) == 0) {
vn_t22589 = 1;
{
vn_result = ({
VN_OWN Val vn_t22590 = rt_str_new(".", 1);
VN_OWN Val vn_t22591 = rt_str_new("packages/prelude/lib/Prelude.vuna", 33);
VN_OWN Val vn_t22592 = rt_str_new("__Entry", 7);
rt_alloc_rec(3, (const uint32_t[]){188, 189, 190}, (const Val[]){vn_t22590, vn_t22591, vn_t22592});
});
goto vn_loop_done;

}


}
}
if (!vn_t22589) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1027_preludePath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22593 = rt_retain(args[0]);
int vn_t22594 = 0;
if (!vn_t22594) {
if (rt_is_adt(vn_t22593) && rt_adt_tag(vn_t22593) == 0) {
vn_t22594 = 1;
{
vn_result = ({
VN_OWN Val vn_t22597 = ({
VN_OWN Val vn_t22595 = get_32_gRootBox();
VN_OWN Val vn_t22596 = rt_int((int64_t)0LL);
rt_array_get(vn_t22595, vn_t22596);
});
rt_retain(rt_rec_get(vn_t22597, 189));
});
goto vn_loop_done;

}


}
}
if (!vn_t22594) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1028_entryModuleName(Val *env, Val *args) {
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
if (rt_is_adt(vn_t22598) && rt_adt_tag(vn_t22598) == 0) {
vn_t22599 = 1;
{
vn_result = ({
VN_OWN Val vn_t22602 = ({
VN_OWN Val vn_t22600 = get_32_gRootBox();
VN_OWN Val vn_t22601 = rt_int((int64_t)0LL);
rt_array_get(vn_t22600, vn_t22601);
});
rt_retain(rt_rec_get(vn_t22602, 190));
});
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
Val fn_1029_setProjectPaths(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22603 = rt_retain(args[0]);
VN_OWN Val vn_t22604 = rt_retain(args[1]);
VN_OWN Val vn_t22605 = rt_retain(args[2]);
int vn_t22606 = 0;
if (!vn_t22606) {
VN_OWN Val v_6097 = rt_retain(vn_t22603);
VN_OWN Val v_6098 = rt_retain(vn_t22604);
VN_OWN Val v_6099 = rt_retain(vn_t22605);
vn_t22606 = 1;
{
{ VN_OWN Val v_6100 = ({
VN_OWN Val vn_t22607 = get_32_gRootBox();
VN_OWN Val vn_t22608 = rt_int((int64_t)0LL);
rt_array_get(vn_t22607, vn_t22608);
});
vn_result = ({
VN_OWN Val vn_t22609 = get_32_gRootBox();
VN_OWN Val vn_t22610 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22611 = ({
VN_OWN Val vn_t22612 = rt_retain(v_6100);
VN_OWN Val vn_t22613 = ({
VN_OWN Val vn_t22615 = rt_retain(v_6097);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t22615});
});
VN_OWN Val vn_t22614 = rt_rec_set(vn_t22612, 188, vn_t22613);
VN_OWN Val vn_t22616 = rt_retain(v_6098);
VN_OWN Val vn_t22617 = rt_rec_set(vn_t22614, 189, vn_t22616);
VN_OWN Val vn_t22618 = rt_retain(v_6099);
VN_OWN Val vn_t22619 = rt_rec_set(vn_t22617, 190, vn_t22618);
rt_retain(vn_t22619);
});
(rt_array_set(vn_t22609, vn_t22610, vn_t22611), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t22606) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1030_kindName(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22620 = rt_retain(args[0]);
int vn_t22621 = 0;
if (!vn_t22621) {
VN_OWN Val v_6101 = rt_retain(vn_t22620);
vn_t22621 = 1;
{
{
VN_OWN Val vn_t22622 = rt_retain(v_6101);
int vn_t22623 = 0;
if (!vn_t22623) {
if (rt_is_adt(vn_t22622) && rt_adt_tag(vn_t22622) == 193) {
vn_t22623 = 1;
{
vn_result = rt_str_new("lib", 3);
goto vn_loop_done;

}


}
}
if (!vn_t22623) {
if (rt_is_adt(vn_t22622) && rt_adt_tag(vn_t22622) == 194) {
vn_t22623 = 1;
{
vn_result = rt_str_new("app", 3);
goto vn_loop_done;

}


}
}
if (!vn_t22623) {
if (rt_is_adt(vn_t22622) && rt_adt_tag(vn_t22622) == 195) {
vn_t22623 = 1;
{
vn_result = rt_str_new("test", 4);
goto vn_loop_done;

}


}
}
if (!vn_t22623) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t22621) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1031_kindForPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22624 = rt_retain(args[0]);
VN_OWN Val vn_t22625 = rt_retain(args[1]);
int vn_t22626 = 0;
if (!vn_t22626) {
VN_OWN Val v_6102 = rt_retain(vn_t22624);
VN_OWN Val v_6103 = rt_retain(vn_t22625);
vn_t22626 = 1;
{
{ VN_OWN Val v_6104 = ({
VN_OWN Val vn_t22627 = rt_retain(v_6102);
VN_OWN Val vn_t22628 = rt_retain(v_6103);
rt_call_top(fn_144_pathRelTo, 2, (Val[]){vn_t22627, vn_t22628});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22629 = ({
VN_OWN Val vn_t22631 = rt_retain(v_6104);
VN_OWN Val vn_t22632 = rt_str_new("tests/", 6);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22631, vn_t22632});
});
VN_OWN Val vn_t22630 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22629, vn_t22630)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_195);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22633 = ({
VN_OWN Val vn_t22635 = rt_retain(v_6104);
VN_OWN Val vn_t22636 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22635, vn_t22636});
});
VN_OWN Val vn_t22634 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22633, vn_t22634)));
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
if (!vn_t22626) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1032_ensureProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22637 = rt_retain(args[0]);
int vn_t22638 = 0;
if (!vn_t22638) {
VN_OWN Val v_6105 = rt_retain(vn_t22637);
vn_t22638 = 1;
{
{ VN_OWN Val v_6106 = ({
VN_OWN Val vn_t22639 = rt_retain(v_6105);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t22639});
});
{
VN_OWN Val vn_t22640 = rt_retain(v_6106);
vn_result = rt_tail_make(fn_1033_loadPackageTree, 1, (Val[]){vn_t22640});
}
goto vn_loop_done;

}

}

}
if (!vn_t22638) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1033_loadPackageTree(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22641 = rt_retain(args[0]);
int vn_t22642 = 0;
if (!vn_t22642) {
VN_OWN Val v_6107 = rt_retain(vn_t22641);
vn_t22642 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22643 = get_38_gPkgVisiting();
VN_OWN Val vn_t22644 = rt_retain(v_6107);
rt_retain(vn_bool(rt_map_has(vn_t22643, vn_t22644)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22645 = ({
VN_OWN Val vn_t22646 = rt_str_new("package dependency cycle involving ", 35);
VN_OWN Val vn_t22647 = rt_retain(v_6107);
rt_str_concat(vn_t22646, vn_t22647);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22645});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22648 = get_37_gPackages();
VN_OWN Val vn_t22649 = rt_retain(v_6107);
rt_retain(vn_bool(rt_map_has(vn_t22648, vn_t22649)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6108 = ({
VN_OWN Val vn_t22650 = rt_retain(v_6107);
VN_OWN Val vn_t22651 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t22650, vn_t22651);
});
{ VN_OWN Val v_6109 = ({
VN_OWN Val vn_t22652 = get_38_gPkgVisiting();
VN_OWN Val vn_t22653 = rt_retain(v_6107);
VN_OWN Val vn_t22654 = rt_int((int64_t)1LL);
(rt_map_set(vn_t22652, vn_t22653, vn_t22654), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6110 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22655 = rt_retain(v_6108);
rt_retain(vn_bool(rt_file_exists(vn_t22655)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6111 = ({
VN_OWN Val vn_t22656 = rt_retain(v_6108);
rt_call_top(fn_748_parsePackageManifest, 1, (Val[]){vn_t22656});
});
({
VN_OWN Val v_6112 = ({
VN_OWN Val vn_t22657 = ({
VN_OWN Val vn_t22658 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22658, 166));
});
VN_OWN Val vn_t22659 = rt_retain(v_6108);
VN_OWN Val vn_t22660 = ({
VN_OWN Val vn_t22661 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22661, 169));
});
VN_OWN Val vn_t22662 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22663 = ({
VN_OWN Val vn_t22664 = ({
VN_OWN Val vn_t22665 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22665, 169));
});
rt_array_length(vn_t22664);
});
rt_call_top(fn_1034_loadDepSpecs, 5, (Val[]){vn_t22657, vn_t22659, vn_t22660, vn_t22662, vn_t22663});
});
({
VN_OWN Val v_6113 = ({
VN_OWN Val vn_t22666 = ({
VN_OWN Val vn_t22667 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22667, 166));
});
VN_OWN Val vn_t22668 = rt_retain(v_6108);
VN_OWN Val vn_t22669 = ({
VN_OWN Val vn_t22670 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22670, 170));
});
VN_OWN Val vn_t22671 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22672 = ({
VN_OWN Val vn_t22673 = ({
VN_OWN Val vn_t22674 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22674, 170));
});
rt_array_length(vn_t22673);
});
rt_call_top(fn_1034_loadDepSpecs, 5, (Val[]){vn_t22666, vn_t22668, vn_t22669, vn_t22671, vn_t22672});
});
({
VN_OWN Val v_6114 = ({
VN_OWN Val vn_t22675 = ({
VN_OWN Val vn_t22676 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22676, 166));
});
VN_OWN Val vn_t22677 = rt_retain(v_6108);
VN_OWN Val vn_t22678 = ({
VN_OWN Val vn_t22679 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22679, 171));
});
VN_OWN Val vn_t22680 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22681 = ({
VN_OWN Val vn_t22682 = ({
VN_OWN Val vn_t22683 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22683, 171));
});
rt_array_length(vn_t22682);
});
rt_call_top(fn_1035_validateTestDepSpecs, 5, (Val[]){vn_t22675, vn_t22677, vn_t22678, vn_t22680, vn_t22681});
});
({
VN_OWN Val vn_t22684 = ({
VN_OWN Val vn_t22685 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22685, 166));
});
VN_OWN Val vn_t22686 = rt_retain(v_6107);
VN_OWN Val vn_t22687 = rt_retain(v_6108);
VN_OWN Val vn_t22688 = ({
VN_OWN Val vn_t22689 = ({
VN_OWN Val vn_t22690 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22690, 169));
});
rt_call_top(fn_1036_depDirs, 1, (Val[]){vn_t22689});
});
VN_OWN Val vn_t22691 = ({
VN_OWN Val vn_t22692 = ({
VN_OWN Val vn_t22693 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22693, 170));
});
rt_call_top(fn_1036_depDirs, 1, (Val[]){vn_t22692});
});
VN_OWN Val vn_t22694 = ({
VN_OWN Val vn_t22695 = ({
VN_OWN Val vn_t22696 = rt_retain(v_6111);
rt_retain(rt_rec_get(vn_t22696, 171));
});
rt_call_top(fn_1036_depDirs, 1, (Val[]){vn_t22695});
});
rt_alloc_rec(6, (const uint32_t[]){191, 192, 193, 194, 195, 196}, (const Val[]){vn_t22684, vn_t22686, vn_t22687, vn_t22688, vn_t22691, vn_t22694});
});
});
});
});
})) : (({
VN_OWN Val vn_t22697 = rt_str_new("__root", 6);
VN_OWN Val vn_t22698 = rt_retain(v_6107);
VN_OWN Val vn_t22699 = rt_retain(v_6108);
VN_OWN Val vn_t22700 = ({
VN_OWN Val vn_t22701 = rt_retain(g_ctor_0);
rt_array_new(vn_t22701);
});
VN_OWN Val vn_t22702 = ({
VN_OWN Val vn_t22703 = rt_retain(g_ctor_0);
rt_array_new(vn_t22703);
});
VN_OWN Val vn_t22704 = ({
VN_OWN Val vn_t22705 = rt_retain(g_ctor_0);
rt_array_new(vn_t22705);
});
rt_alloc_rec(6, (const uint32_t[]){191, 192, 193, 194, 195, 196}, (const Val[]){vn_t22697, vn_t22698, vn_t22699, vn_t22700, vn_t22702, vn_t22704});
}));
});
{ VN_OWN Val v_6115 = ({
VN_OWN Val vn_t22706 = get_38_gPkgVisiting();
VN_OWN Val vn_t22707 = rt_retain(v_6107);
(rt_map_remove(vn_t22706, vn_t22707), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t22708 = get_37_gPackages();
VN_OWN Val vn_t22709 = rt_retain(v_6107);
VN_OWN Val vn_t22710 = rt_retain(v_6110);
(rt_map_set(vn_t22708, vn_t22709, vn_t22710), rt_retain(g_ctor_0));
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
if (!vn_t22642) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1034_loadDepSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t22711 = rt_retain(args[0]);
VN_OWN Val vn_t22712 = rt_retain(args[1]);
VN_OWN Val vn_t22713 = rt_retain(args[2]);
VN_OWN Val vn_t22714 = rt_retain(args[3]);
VN_OWN Val vn_t22715 = rt_retain(args[4]);
int vn_t22716 = 0;
if (!vn_t22716) {
VN_OWN Val v_6116 = rt_retain(vn_t22711);
VN_OWN Val v_6117 = rt_retain(vn_t22712);
VN_OWN Val v_6118 = rt_retain(vn_t22713);
VN_OWN Val v_6119 = rt_retain(vn_t22714);
VN_OWN Val v_6120 = rt_retain(vn_t22715);
vn_t22716 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22717 = rt_retain(v_6119);
VN_OWN Val vn_t22718 = rt_retain(v_6120);
rt_retain(vn_bool(rt_ge(vn_t22717, vn_t22718)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6121 = ({
VN_OWN Val vn_t22719 = rt_retain(v_6118);
VN_OWN Val vn_t22720 = rt_retain(v_6119);
rt_array_get(vn_t22719, vn_t22720);
});
{ VN_OWN Val v_6122 = ({
VN_OWN Val vn_t22721 = ({
VN_OWN Val vn_t22723 = rt_retain(v_6121);
rt_retain(rt_rec_get(vn_t22723, 173));
});
VN_OWN Val vn_t22722 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t22721, vn_t22722);
});
{ VN_OWN Val v_6123 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22724 = rt_retain(v_6122);
rt_retain(vn_bool(rt_file_exists(vn_t22724)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t22725 = ({
VN_OWN Val vn_t22726 = ({
VN_OWN Val vn_t22728 = ({
VN_OWN Val vn_t22730 = ({
VN_OWN Val vn_t22732 = ({
VN_OWN Val vn_t22734 = ({
VN_OWN Val vn_t22736 = ({
VN_OWN Val vn_t22738 = ({
VN_OWN Val vn_t22740 = rt_retain(v_6117);
VN_OWN Val vn_t22741 = rt_str_new(":", 1);
rt_str_concat(vn_t22740, vn_t22741);
});
VN_OWN Val vn_t22739 = ({
VN_OWN Val vn_t22742 = ({
VN_OWN Val vn_t22743 = rt_retain(v_6121);
rt_retain(rt_rec_get(vn_t22743, 174));
});
rt_str_from_int(vn_t22742);
});
rt_str_concat(vn_t22738, vn_t22739);
});
VN_OWN Val vn_t22737 = rt_str_new(": dependency `", 14);
rt_str_concat(vn_t22736, vn_t22737);
});
VN_OWN Val vn_t22735 = ({
VN_OWN Val vn_t22744 = rt_retain(v_6121);
rt_retain(rt_rec_get(vn_t22744, 172));
});
rt_str_concat(vn_t22734, vn_t22735);
});
VN_OWN Val vn_t22733 = rt_str_new("` of package `", 14);
rt_str_concat(vn_t22732, vn_t22733);
});
VN_OWN Val vn_t22731 = rt_retain(v_6116);
rt_str_concat(vn_t22730, vn_t22731);
});
VN_OWN Val vn_t22729 = rt_str_new("` not found at ", 15);
rt_str_concat(vn_t22728, vn_t22729);
});
VN_OWN Val vn_t22727 = ({
VN_OWN Val vn_t22745 = rt_retain(v_6121);
rt_retain(rt_rec_get(vn_t22745, 173));
});
rt_str_concat(vn_t22726, vn_t22727);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t22725});
}));
});
{ VN_OWN Val v_6124 = ({
VN_OWN Val vn_t22746 = ({
VN_OWN Val vn_t22747 = rt_retain(v_6121);
rt_retain(rt_rec_get(vn_t22747, 173));
});
rt_call_top(fn_1033_loadPackageTree, 1, (Val[]){vn_t22746});
});
Val vn_ta_0 = rt_retain(v_6116);
Val vn_ta_1 = rt_retain(v_6117);
Val vn_ta_2 = rt_retain(v_6118);
Val vn_ta_3 = ({
VN_OWN Val vn_t22748 = rt_retain(v_6119);
VN_OWN Val vn_t22749 = rt_int((int64_t)1LL);
rt_add(vn_t22748, vn_t22749);
});
Val vn_ta_4 = rt_retain(v_6120);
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
if (!vn_t22716) rt_match_fail();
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
Val fn_1035_validateTestDepSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t22750 = rt_retain(args[0]);
VN_OWN Val vn_t22751 = rt_retain(args[1]);
VN_OWN Val vn_t22752 = rt_retain(args[2]);
VN_OWN Val vn_t22753 = rt_retain(args[3]);
VN_OWN Val vn_t22754 = rt_retain(args[4]);
int vn_t22755 = 0;
if (!vn_t22755) {
VN_OWN Val v_6125 = rt_retain(vn_t22750);
VN_OWN Val v_6126 = rt_retain(vn_t22751);
VN_OWN Val v_6127 = rt_retain(vn_t22752);
VN_OWN Val v_6128 = rt_retain(vn_t22753);
VN_OWN Val v_6129 = rt_retain(vn_t22754);
vn_t22755 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22756 = rt_retain(v_6128);
VN_OWN Val vn_t22757 = rt_retain(v_6129);
rt_retain(vn_bool(rt_ge(vn_t22756, vn_t22757)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6130 = ({
VN_OWN Val vn_t22758 = rt_retain(v_6127);
VN_OWN Val vn_t22759 = rt_retain(v_6128);
rt_array_get(vn_t22758, vn_t22759);
});
{ VN_OWN Val v_6131 = ({
VN_OWN Val vn_t22760 = ({
VN_OWN Val vn_t22762 = rt_retain(v_6130);
rt_retain(rt_rec_get(vn_t22762, 173));
});
VN_OWN Val vn_t22761 = rt_str_new("/vuna.toml", 10);
rt_str_concat(vn_t22760, vn_t22761);
});
{ VN_OWN Val v_6132 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22763 = rt_retain(v_6131);
rt_retain(vn_bool(rt_file_exists(vn_t22763)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t22764 = ({
VN_OWN Val vn_t22765 = ({
VN_OWN Val vn_t22767 = ({
VN_OWN Val vn_t22769 = ({
VN_OWN Val vn_t22771 = ({
VN_OWN Val vn_t22773 = ({
VN_OWN Val vn_t22775 = ({
VN_OWN Val vn_t22777 = ({
VN_OWN Val vn_t22779 = rt_retain(v_6126);
VN_OWN Val vn_t22780 = rt_str_new(":", 1);
rt_str_concat(vn_t22779, vn_t22780);
});
VN_OWN Val vn_t22778 = ({
VN_OWN Val vn_t22781 = ({
VN_OWN Val vn_t22782 = rt_retain(v_6130);
rt_retain(rt_rec_get(vn_t22782, 174));
});
rt_str_from_int(vn_t22781);
});
rt_str_concat(vn_t22777, vn_t22778);
});
VN_OWN Val vn_t22776 = rt_str_new(": test dependency `", 19);
rt_str_concat(vn_t22775, vn_t22776);
});
VN_OWN Val vn_t22774 = ({
VN_OWN Val vn_t22783 = rt_retain(v_6130);
rt_retain(rt_rec_get(vn_t22783, 172));
});
rt_str_concat(vn_t22773, vn_t22774);
});
VN_OWN Val vn_t22772 = rt_str_new("` of package `", 14);
rt_str_concat(vn_t22771, vn_t22772);
});
VN_OWN Val vn_t22770 = rt_retain(v_6125);
rt_str_concat(vn_t22769, vn_t22770);
});
VN_OWN Val vn_t22768 = rt_str_new("` not found at ", 15);
rt_str_concat(vn_t22767, vn_t22768);
});
VN_OWN Val vn_t22766 = ({
VN_OWN Val vn_t22784 = rt_retain(v_6130);
rt_retain(rt_rec_get(vn_t22784, 173));
});
rt_str_concat(vn_t22765, vn_t22766);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t22764});
}));
});
Val vn_ta_0 = rt_retain(v_6125);
Val vn_ta_1 = rt_retain(v_6126);
Val vn_ta_2 = rt_retain(v_6127);
Val vn_ta_3 = ({
VN_OWN Val vn_t22785 = rt_retain(v_6128);
VN_OWN Val vn_t22786 = rt_int((int64_t)1LL);
rt_add(vn_t22785, vn_t22786);
});
Val vn_ta_4 = rt_retain(v_6129);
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
if (!vn_t22755) rt_match_fail();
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
Val fn_1036_depDirs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22787 = rt_retain(args[0]);
int vn_t22788 = 0;
if (!vn_t22788) {
VN_OWN Val v_6133 = rt_retain(vn_t22787);
vn_t22788 = 1;
{
{ VN_OWN Val v_6134 = ({
VN_OWN Val vn_t22789 = rt_retain(g_ctor_0);
rt_array_new(vn_t22789);
});
{ VN_OWN Val v_6135 = ({
VN_OWN Val vn_t22790 = rt_retain(v_6133);
VN_OWN Val vn_t22791 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22792 = ({
VN_OWN Val vn_t22793 = rt_retain(v_6133);
rt_array_length(vn_t22793);
});
VN_OWN Val vn_t22794 = rt_retain(v_6134);
rt_call_top(fn_1037_depDirsGo, 4, (Val[]){vn_t22790, vn_t22791, vn_t22792, vn_t22794});
});
vn_result = rt_retain(v_6134);
goto vn_loop_done;

}

}

}

}
if (!vn_t22788) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1037_depDirsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t22795 = rt_retain(args[0]);
VN_OWN Val vn_t22796 = rt_retain(args[1]);
VN_OWN Val vn_t22797 = rt_retain(args[2]);
VN_OWN Val vn_t22798 = rt_retain(args[3]);
int vn_t22799 = 0;
if (!vn_t22799) {
VN_OWN Val v_6136 = rt_retain(vn_t22795);
VN_OWN Val v_6137 = rt_retain(vn_t22796);
VN_OWN Val v_6138 = rt_retain(vn_t22797);
VN_OWN Val v_6139 = rt_retain(vn_t22798);
vn_t22799 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22800 = rt_retain(v_6137);
VN_OWN Val vn_t22801 = rt_retain(v_6138);
rt_retain(vn_bool(rt_ge(vn_t22800, vn_t22801)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6140 = ({
VN_OWN Val vn_t22802 = rt_retain(v_6139);
VN_OWN Val vn_t22803 = ({
VN_OWN Val vn_t22806 = ({
VN_OWN Val vn_t22804 = rt_retain(v_6136);
VN_OWN Val vn_t22805 = rt_retain(v_6137);
rt_array_get(vn_t22804, vn_t22805);
});
rt_retain(rt_rec_get(vn_t22806, 173));
});
(rt_array_push(vn_t22802, vn_t22803), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6136);
Val vn_ta_1 = ({
VN_OWN Val vn_t22807 = rt_retain(v_6137);
VN_OWN Val vn_t22808 = rt_int((int64_t)1LL);
rt_add(vn_t22807, vn_t22808);
});
Val vn_ta_2 = rt_retain(v_6138);
Val vn_ta_3 = rt_retain(v_6139);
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
if (!vn_t22799) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1038_packageCtx(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22809 = rt_retain(args[0]);
int vn_t22810 = 0;
if (!vn_t22810) {
VN_OWN Val v_6141 = rt_retain(vn_t22809);
vn_t22810 = 1;
{
{ VN_OWN Val v_6142 = ({
VN_OWN Val vn_t22811 = rt_retain(v_6141);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t22811});
});
{ VN_OWN Val v_6143 = ({
VN_OWN Val vn_t22812 = rt_retain(v_6142);
rt_call_top(fn_1032_ensureProject, 1, (Val[]){vn_t22812});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22813 = get_37_gPackages();
VN_OWN Val vn_t22814 = rt_retain(v_6142);
rt_retain(vn_bool(rt_map_has(vn_t22813, vn_t22814)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22815 = get_37_gPackages();
VN_OWN Val vn_t22816 = rt_retain(v_6142);
VN_OWN Val vn_t22817 = ({
VN_OWN Val vn_t22818 = rt_str_new("__missing", 9);
VN_OWN Val vn_t22819 = rt_retain(v_6142);
VN_OWN Val vn_t22820 = rt_str_new("", 0);
VN_OWN Val vn_t22821 = ({
VN_OWN Val vn_t22822 = rt_retain(g_ctor_0);
rt_array_new(vn_t22822);
});
VN_OWN Val vn_t22823 = ({
VN_OWN Val vn_t22824 = rt_retain(g_ctor_0);
rt_array_new(vn_t22824);
});
VN_OWN Val vn_t22825 = ({
VN_OWN Val vn_t22826 = rt_retain(g_ctor_0);
rt_array_new(vn_t22826);
});
rt_alloc_rec(6, (const uint32_t[]){191, 192, 193, 194, 195, 196}, (const Val[]){vn_t22818, vn_t22819, vn_t22820, vn_t22821, vn_t22823, vn_t22825});
});
rt_map_get(vn_t22815, vn_t22816, vn_t22817);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22827 = ({
VN_OWN Val vn_t22828 = rt_str_new("internal error: package not loaded: ", 36);
VN_OWN Val vn_t22829 = rt_retain(v_6142);
rt_str_concat(vn_t22828, vn_t22829);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22827});
}
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t22810) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1039_pathForModuleInRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22830 = rt_retain(args[0]);
VN_OWN Val vn_t22831 = rt_retain(args[1]);
VN_OWN Val vn_t22832 = rt_retain(args[2]);
int vn_t22833 = 0;
if (!vn_t22833) {
VN_OWN Val v_6144 = rt_retain(vn_t22830);
VN_OWN Val v_6145 = rt_retain(vn_t22831);
VN_OWN Val v_6146 = rt_retain(vn_t22832);
vn_t22833 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22834 = ({
VN_OWN Val vn_t22836 = rt_retain(v_6146);
VN_OWN Val vn_t22837 = rt_str_new("Apps.", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22836, vn_t22837});
});
VN_OWN Val vn_t22835 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22834, vn_t22835)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22838 = ({
VN_OWN Val vn_t22840 = rt_retain(v_6144);
VN_OWN Val vn_t22841 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22840, vn_t22841);
});
VN_OWN Val vn_t22839 = ({
VN_OWN Val vn_t22842 = ({
VN_OWN Val vn_t22843 = rt_int((int64_t)5LL);
VN_OWN Val vn_t22844 = ({
VN_OWN Val vn_t22845 = ({
VN_OWN Val vn_t22847 = rt_retain(v_6146);
rt_str_length(vn_t22847);
});
VN_OWN Val vn_t22846 = rt_int((int64_t)5LL);
rt_sub(vn_t22845, vn_t22846);
});
VN_OWN Val vn_t22848 = rt_retain(v_6146);
rt_str_substring(vn_t22843, vn_t22844, vn_t22848);
});
rt_call_top(fn_148_moduleRelPath, 1, (Val[]){vn_t22842});
});
rt_str_concat(vn_t22838, vn_t22839);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_6147 = ({
VN_OWN Val vn_t22849 = rt_retain(v_6146);
rt_call_top(fn_148_moduleRelPath, 1, (Val[]){vn_t22849});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22850 = rt_retain(v_6145);
VN_OWN Val vn_t22851 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t22850, vn_t22851)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6148 = ({
VN_OWN Val vn_t22852 = ({
VN_OWN Val vn_t22854 = rt_retain(v_6144);
VN_OWN Val vn_t22855 = rt_str_new("/tests/", 7);
rt_str_concat(vn_t22854, vn_t22855);
});
VN_OWN Val vn_t22853 = rt_retain(v_6147);
rt_str_concat(vn_t22852, vn_t22853);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22856 = rt_retain(v_6148);
rt_retain(vn_bool(rt_file_exists(vn_t22856)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6148);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6149 = ({
VN_OWN Val vn_t22857 = ({
VN_OWN Val vn_t22859 = rt_retain(v_6144);
VN_OWN Val vn_t22860 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22859, vn_t22860);
});
VN_OWN Val vn_t22858 = rt_retain(v_6147);
rt_str_concat(vn_t22857, vn_t22858);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22861 = rt_retain(v_6149);
rt_retain(vn_bool(rt_file_exists(vn_t22861)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6149);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t22862 = ({
VN_OWN Val vn_t22864 = rt_retain(v_6144);
VN_OWN Val vn_t22865 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22864, vn_t22865);
});
VN_OWN Val vn_t22863 = rt_retain(v_6147);
rt_str_concat(vn_t22862, vn_t22863);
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
VN_OWN Val vn_t22866 = rt_retain(v_6145);
VN_OWN Val vn_t22867 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t22866, vn_t22867)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6150 = ({
VN_OWN Val vn_t22868 = ({
VN_OWN Val vn_t22870 = rt_retain(v_6144);
VN_OWN Val vn_t22871 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22870, vn_t22871);
});
VN_OWN Val vn_t22869 = rt_retain(v_6147);
rt_str_concat(vn_t22868, vn_t22869);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22872 = rt_retain(v_6150);
rt_retain(vn_bool(rt_file_exists(vn_t22872)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6150);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t22873 = ({
VN_OWN Val vn_t22875 = rt_retain(v_6144);
VN_OWN Val vn_t22876 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22875, vn_t22876);
});
VN_OWN Val vn_t22874 = rt_retain(v_6147);
rt_str_concat(vn_t22873, vn_t22874);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = ({
VN_OWN Val vn_t22877 = ({
VN_OWN Val vn_t22879 = rt_retain(v_6144);
VN_OWN Val vn_t22880 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22879, vn_t22880);
});
VN_OWN Val vn_t22878 = rt_retain(v_6147);
rt_str_concat(vn_t22877, vn_t22878);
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
if (!vn_t22833) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1040_existingCandidates(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22881 = rt_retain(args[0]);
VN_OWN Val vn_t22882 = rt_retain(args[1]);
int vn_t22883 = 0;
if (!vn_t22883) {
VN_OWN Val v_6151 = rt_retain(vn_t22881);
VN_OWN Val v_6152 = rt_retain(vn_t22882);
vn_t22883 = 1;
{
{ VN_OWN Val v_6153 = ({
VN_OWN Val vn_t22884 = rt_retain(g_ctor_0);
rt_array_new(vn_t22884);
});
{ VN_OWN Val v_6154 = ({
VN_OWN Val vn_t22885 = rt_retain(v_6151);
VN_OWN Val vn_t22886 = rt_retain(v_6152);
VN_OWN Val vn_t22887 = rt_int((int64_t)0LL);
VN_OWN Val vn_t22888 = ({
VN_OWN Val vn_t22889 = rt_retain(v_6151);
rt_array_length(vn_t22889);
});
VN_OWN Val vn_t22890 = rt_retain(v_6153);
rt_call_top(fn_1041_collectExistingCandidates, 5, (Val[]){vn_t22885, vn_t22886, vn_t22887, vn_t22888, vn_t22890});
});
vn_result = rt_retain(v_6153);
goto vn_loop_done;

}

}

}

}
if (!vn_t22883) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1041_collectExistingCandidates(Val *env, Val *args) {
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
VN_OWN Val vn_t22891 = rt_retain(args[0]);
VN_OWN Val vn_t22892 = rt_retain(args[1]);
VN_OWN Val vn_t22893 = rt_retain(args[2]);
VN_OWN Val vn_t22894 = rt_retain(args[3]);
VN_OWN Val vn_t22895 = rt_retain(args[4]);
int vn_t22896 = 0;
if (!vn_t22896) {
VN_OWN Val v_6155 = rt_retain(vn_t22891);
VN_OWN Val v_6156 = rt_retain(vn_t22892);
VN_OWN Val v_6157 = rt_retain(vn_t22893);
VN_OWN Val v_6158 = rt_retain(vn_t22894);
VN_OWN Val v_6159 = rt_retain(vn_t22895);
vn_t22896 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22897 = rt_retain(v_6157);
VN_OWN Val vn_t22898 = rt_retain(v_6158);
rt_retain(vn_bool(rt_ge(vn_t22897, vn_t22898)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6160 = ({
VN_OWN Val vn_t22899 = rt_retain(v_6155);
VN_OWN Val vn_t22900 = rt_retain(v_6157);
rt_array_get(vn_t22899, vn_t22900);
});
{ VN_OWN Val v_6161 = ({
VN_OWN Val vn_t22901 = ({
VN_OWN Val vn_t22903 = rt_retain(v_6160);
VN_OWN Val vn_t22904 = rt_str_new("/lib/", 5);
rt_str_concat(vn_t22903, vn_t22904);
});
VN_OWN Val vn_t22902 = ({
VN_OWN Val vn_t22905 = rt_retain(v_6156);
rt_call_top(fn_148_moduleRelPath, 1, (Val[]){vn_t22905});
});
rt_str_concat(vn_t22901, vn_t22902);
});
{ VN_OWN Val v_6162 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22906 = rt_retain(v_6161);
rt_retain(vn_bool(rt_file_exists(vn_t22906)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t22907 = ({
VN_OWN Val vn_t22909 = rt_retain(v_6159);
VN_OWN Val vn_t22910 = rt_retain(v_6161);
rt_call_top(fn_116_arrayHasStr, 2, (Val[]){vn_t22909, vn_t22910});
});
VN_OWN Val vn_t22908 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22907, vn_t22908)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22911 = rt_retain(v_6159);
VN_OWN Val vn_t22912 = rt_retain(v_6161);
(rt_array_push(vn_t22911, vn_t22912), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6155);
Val vn_ta_1 = rt_retain(v_6156);
Val vn_ta_2 = ({
VN_OWN Val vn_t22913 = rt_retain(v_6157);
VN_OWN Val vn_t22914 = rt_int((int64_t)1LL);
rt_add(vn_t22913, vn_t22914);
});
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
if (!vn_t22896) rt_match_fail();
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
Val fn_1042_resolveDepTier(Val *env, Val *args) {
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
VN_OWN Val vn_t22915 = rt_retain(args[0]);
VN_OWN Val vn_t22916 = rt_retain(args[1]);
VN_OWN Val vn_t22917 = rt_retain(args[2]);
VN_OWN Val vn_t22918 = rt_retain(args[3]);
VN_OWN Val vn_t22919 = rt_retain(args[4]);
VN_OWN Val vn_t22920 = rt_retain(args[5]);
int vn_t22921 = 0;
if (!vn_t22921) {
VN_OWN Val v_6163 = rt_retain(vn_t22915);
VN_OWN Val v_6164 = rt_retain(vn_t22916);
VN_OWN Val v_6165 = rt_retain(vn_t22917);
VN_OWN Val v_6166 = rt_retain(vn_t22918);
VN_OWN Val v_6167 = rt_retain(vn_t22919);
VN_OWN Val v_6168 = rt_retain(vn_t22920);
vn_t22921 = 1;
{
{ VN_OWN Val v_6169 = ({
VN_OWN Val vn_t22922 = rt_retain(v_6167);
VN_OWN Val vn_t22923 = rt_retain(v_6166);
rt_call_top(fn_1040_existingCandidates, 2, (Val[]){vn_t22922, vn_t22923});
});
{ VN_OWN Val v_6170 = ({
VN_OWN Val vn_t22924 = rt_retain(v_6169);
rt_array_length(vn_t22924);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22925 = rt_retain(v_6170);
VN_OWN Val vn_t22926 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t22925, vn_t22926)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22927 = rt_retain(v_6170);
VN_OWN Val vn_t22928 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22927, vn_t22928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t22929 = rt_retain(v_6169);
VN_OWN Val vn_t22930 = rt_int((int64_t)0LL);
rt_array_get(vn_t22929, vn_t22930);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22931 = ({
VN_OWN Val vn_t22932 = ({
VN_OWN Val vn_t22934 = ({
VN_OWN Val vn_t22936 = ({
VN_OWN Val vn_t22938 = ({
VN_OWN Val vn_t22940 = ({
VN_OWN Val vn_t22942 = ({
VN_OWN Val vn_t22944 = rt_str_new("ambiguous module `", 18);
VN_OWN Val vn_t22945 = rt_retain(v_6166);
rt_str_concat(vn_t22944, vn_t22945);
});
VN_OWN Val vn_t22943 = rt_str_new("` for package `", 15);
rt_str_concat(vn_t22942, vn_t22943);
});
VN_OWN Val vn_t22941 = rt_retain(v_6163);
rt_str_concat(vn_t22940, vn_t22941);
});
VN_OWN Val vn_t22939 = rt_str_new("` in ", 5);
rt_str_concat(vn_t22938, vn_t22939);
});
VN_OWN Val vn_t22937 = ({
VN_OWN Val vn_t22946 = rt_retain(v_6165);
rt_call_top(fn_1030_kindName, 1, (Val[]){vn_t22946});
});
rt_str_concat(vn_t22936, vn_t22937);
});
VN_OWN Val vn_t22935 = rt_str_new(" context: found in ", 19);
rt_str_concat(vn_t22934, vn_t22935);
});
VN_OWN Val vn_t22933 = ({
VN_OWN Val vn_t22947 = ({
VN_OWN Val vn_t22948 = rt_retain(v_6169);
VN_OWN Val vn_t22949 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t22948, vn_t22949});
});
rt_call_top(fn_109_cat, 1, (Val[]){vn_t22947});
});
rt_str_concat(vn_t22932, vn_t22933);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22931});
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
if (!vn_t22921) rt_match_fail();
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
Val fn_1043_resolveImportPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t22950 = rt_retain(args[0]);
VN_OWN Val vn_t22951 = rt_retain(args[1]);
VN_OWN Val vn_t22952 = rt_retain(args[2]);
int vn_t22953 = 0;
if (!vn_t22953) {
VN_OWN Val v_6171 = rt_retain(vn_t22950);
VN_OWN Val v_6172 = rt_retain(vn_t22951);
VN_OWN Val v_6173 = rt_retain(vn_t22952);
vn_t22953 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22954 = rt_retain(v_6173);
VN_OWN Val vn_t22955 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t22954, vn_t22955)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t22956 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1027_preludePath, 1, (Val[]){vn_t22956});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22957 = ({
VN_OWN Val vn_t22959 = rt_retain(v_6173);
VN_OWN Val vn_t22960 = rt_str_new("Apps.", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t22959, vn_t22960});
});
VN_OWN Val vn_t22958 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t22957, vn_t22958)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6174 = ({
VN_OWN Val vn_t22961 = ({
VN_OWN Val vn_t22963 = rt_retain(v_6171);
VN_OWN Val vn_t22964 = rt_str_new("/apps/", 6);
rt_str_concat(vn_t22963, vn_t22964);
});
VN_OWN Val vn_t22962 = ({
VN_OWN Val vn_t22965 = ({
VN_OWN Val vn_t22966 = rt_int((int64_t)5LL);
VN_OWN Val vn_t22967 = ({
VN_OWN Val vn_t22968 = ({
VN_OWN Val vn_t22970 = rt_retain(v_6173);
rt_str_length(vn_t22970);
});
VN_OWN Val vn_t22969 = rt_int((int64_t)5LL);
rt_sub(vn_t22968, vn_t22969);
});
VN_OWN Val vn_t22971 = rt_retain(v_6173);
rt_str_substring(vn_t22966, vn_t22967, vn_t22971);
});
rt_call_top(fn_148_moduleRelPath, 1, (Val[]){vn_t22965});
});
rt_str_concat(vn_t22961, vn_t22962);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22972 = rt_retain(v_6174);
rt_retain(vn_bool(rt_file_exists(vn_t22972)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6174);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t22973 = ({
VN_OWN Val vn_t22974 = ({
VN_OWN Val vn_t22976 = ({
VN_OWN Val vn_t22978 = rt_str_new("module `", 8);
VN_OWN Val vn_t22979 = rt_retain(v_6173);
rt_str_concat(vn_t22978, vn_t22979);
});
VN_OWN Val vn_t22977 = rt_str_new("` not found in package at ", 26);
rt_str_concat(vn_t22976, vn_t22977);
});
VN_OWN Val vn_t22975 = rt_retain(v_6171);
rt_str_concat(vn_t22974, vn_t22975);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t22973});
}
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6175 = ({
VN_OWN Val vn_t22980 = rt_retain(v_6171);
VN_OWN Val vn_t22981 = rt_retain(v_6172);
VN_OWN Val vn_t22982 = rt_retain(v_6173);
rt_call_top(fn_1039_pathForModuleInRoot, 3, (Val[]){vn_t22980, vn_t22981, vn_t22982});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22983 = rt_retain(v_6175);
rt_retain(vn_bool(rt_file_exists(vn_t22983)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6175);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6176 = ({
VN_OWN Val vn_t22984 = rt_retain(v_6171);
rt_call_top(fn_1038_packageCtx, 1, (Val[]){vn_t22984});
});
{ VN_OWN Val v_6177 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t22985 = rt_retain(v_6172);
VN_OWN Val vn_t22986 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t22985, vn_t22986)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t22987 = ({
VN_OWN Val vn_t22988 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t22988, 191));
});
VN_OWN Val vn_t22989 = rt_retain(v_6171);
VN_OWN Val vn_t22990 = rt_retain(v_6172);
VN_OWN Val vn_t22991 = rt_retain(v_6173);
VN_OWN Val vn_t22992 = ({
VN_OWN Val vn_t22993 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t22993, 196));
});
VN_OWN Val vn_t22994 = rt_str_new("test-dependencies", 17);
rt_call_top(fn_1042_resolveDepTier, 6, (Val[]){vn_t22987, vn_t22989, vn_t22990, vn_t22991, vn_t22992, vn_t22994});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t22995 = rt_retain(v_6177);
VN_OWN Val vn_t22996 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t22995, vn_t22996)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6177);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6178 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t22997 = rt_retain(v_6172);
VN_OWN Val vn_t22998 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t22997, vn_t22998)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t22999 = rt_retain(v_6172);
VN_OWN Val vn_t23000 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t22999, vn_t23000)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23001 = ({
VN_OWN Val vn_t23002 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t23002, 191));
});
VN_OWN Val vn_t23003 = rt_retain(v_6171);
VN_OWN Val vn_t23004 = rt_retain(v_6172);
VN_OWN Val vn_t23005 = rt_retain(v_6173);
VN_OWN Val vn_t23006 = ({
VN_OWN Val vn_t23007 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t23007, 195));
});
VN_OWN Val vn_t23008 = rt_str_new("app-dependencies", 16);
rt_call_top(fn_1042_resolveDepTier, 6, (Val[]){vn_t23001, vn_t23003, vn_t23004, vn_t23005, vn_t23006, vn_t23008});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23009 = rt_retain(v_6178);
VN_OWN Val vn_t23010 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t23009, vn_t23010)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6178);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6179 = ({
VN_OWN Val vn_t23011 = ({
VN_OWN Val vn_t23012 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t23012, 191));
});
VN_OWN Val vn_t23013 = rt_retain(v_6171);
VN_OWN Val vn_t23014 = rt_retain(v_6172);
VN_OWN Val vn_t23015 = rt_retain(v_6173);
VN_OWN Val vn_t23016 = ({
VN_OWN Val vn_t23017 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t23017, 194));
});
VN_OWN Val vn_t23018 = rt_str_new("dependencies", 12);
rt_call_top(fn_1042_resolveDepTier, 6, (Val[]){vn_t23011, vn_t23013, vn_t23014, vn_t23015, vn_t23016, vn_t23018});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23019 = rt_retain(v_6179);
VN_OWN Val vn_t23020 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t23019, vn_t23020)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6179);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t23021 = ({
VN_OWN Val vn_t23022 = ({
VN_OWN Val vn_t23024 = ({
VN_OWN Val vn_t23026 = ({
VN_OWN Val vn_t23028 = ({
VN_OWN Val vn_t23030 = ({
VN_OWN Val vn_t23032 = rt_str_new("module `", 8);
VN_OWN Val vn_t23033 = rt_retain(v_6173);
rt_str_concat(vn_t23032, vn_t23033);
});
VN_OWN Val vn_t23031 = rt_str_new("` not found for package `", 25);
rt_str_concat(vn_t23030, vn_t23031);
});
VN_OWN Val vn_t23029 = ({
VN_OWN Val vn_t23034 = rt_retain(v_6176);
rt_retain(rt_rec_get(vn_t23034, 191));
});
rt_str_concat(vn_t23028, vn_t23029);
});
VN_OWN Val vn_t23027 = rt_str_new("` in ", 5);
rt_str_concat(vn_t23026, vn_t23027);
});
VN_OWN Val vn_t23025 = ({
VN_OWN Val vn_t23035 = rt_retain(v_6172);
rt_call_top(fn_1030_kindName, 1, (Val[]){vn_t23035});
});
rt_str_concat(vn_t23024, vn_t23025);
});
VN_OWN Val vn_t23023 = rt_str_new(" context (searched local roots and direct dependencies)", 55);
rt_str_concat(vn_t23022, vn_t23023);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t23021});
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
if (!vn_t22953) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1044_loadModuleIn(Val *env, Val *args) {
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
VN_OWN Val vn_t23036 = rt_retain(args[0]);
VN_OWN Val vn_t23037 = rt_retain(args[1]);
VN_OWN Val vn_t23038 = rt_retain(args[2]);
VN_OWN Val vn_t23039 = rt_retain(args[3]);
int vn_t23040 = 0;
if (!vn_t23040) {
VN_OWN Val v_6180 = rt_retain(vn_t23036);
VN_OWN Val v_6181 = rt_retain(vn_t23037);
VN_OWN Val v_6182 = rt_retain(vn_t23038);
VN_OWN Val v_6183 = rt_retain(vn_t23039);
vn_t23040 = 1;
{
{ VN_OWN Val v_6184 = ({
VN_OWN Val vn_t23041 = rt_retain(v_6181);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23041});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23042 = get_34_gLoaded();
VN_OWN Val vn_t23043 = rt_retain(v_6180);
rt_retain(vn_bool(rt_map_has(vn_t23042, vn_t23043)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6185 = ({
VN_OWN Val vn_t23044 = get_36_gModuleOrigins();
VN_OWN Val vn_t23045 = rt_retain(v_6180);
VN_OWN Val vn_t23046 = ({
VN_OWN Val vn_t23047 = rt_str_new("", 0);
VN_OWN Val vn_t23048 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){197, 198}, (const Val[]){vn_t23047, vn_t23048});
});
rt_map_get(vn_t23044, vn_t23045, vn_t23046);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23049 = ({
VN_OWN Val vn_t23051 = rt_retain(v_6185);
rt_retain(rt_rec_get(vn_t23051, 198));
});
VN_OWN Val vn_t23050 = rt_retain(v_6184);
rt_retain(vn_bool(rt_ne(vn_t23049, vn_t23050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23052 = ({
VN_OWN Val vn_t23053 = ({
VN_OWN Val vn_t23055 = ({
VN_OWN Val vn_t23057 = ({
VN_OWN Val vn_t23059 = ({
VN_OWN Val vn_t23061 = rt_str_new("module name `", 13);
VN_OWN Val vn_t23062 = rt_retain(v_6180);
rt_str_concat(vn_t23061, vn_t23062);
});
VN_OWN Val vn_t23060 = rt_str_new("` resolves to multiple files: ", 30);
rt_str_concat(vn_t23059, vn_t23060);
});
VN_OWN Val vn_t23058 = ({
VN_OWN Val vn_t23063 = rt_retain(v_6185);
rt_retain(rt_rec_get(vn_t23063, 198));
});
rt_str_concat(vn_t23057, vn_t23058);
});
VN_OWN Val vn_t23056 = rt_str_new(" and ", 5);
rt_str_concat(vn_t23055, vn_t23056);
});
VN_OWN Val vn_t23054 = rt_retain(v_6184);
rt_str_concat(vn_t23053, vn_t23054);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t23052});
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
VN_OWN Val vn_t23064 = get_35_gVisiting();
VN_OWN Val vn_t23065 = rt_retain(v_6180);
rt_retain(vn_bool(rt_map_has(vn_t23064, vn_t23065)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23066 = ({
VN_OWN Val vn_t23067 = rt_str_new("import cycle involving ", 23);
VN_OWN Val vn_t23068 = rt_retain(v_6184);
rt_str_concat(vn_t23067, vn_t23068);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t23066});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_6186 = ({
VN_OWN Val vn_t23069 = get_35_gVisiting();
VN_OWN Val vn_t23070 = rt_retain(v_6180);
VN_OWN Val vn_t23071 = rt_int((int64_t)1LL);
(rt_map_set(vn_t23069, vn_t23070, vn_t23071), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6187 = ({
VN_OWN Val vn_t23072 = get_36_gModuleOrigins();
VN_OWN Val vn_t23073 = rt_retain(v_6180);
VN_OWN Val vn_t23074 = ({
VN_OWN Val vn_t23075 = rt_retain(v_6182);
VN_OWN Val vn_t23076 = rt_retain(v_6184);
rt_alloc_rec(2, (const uint32_t[]){197, 198}, (const Val[]){vn_t23075, vn_t23076});
});
(rt_map_set(vn_t23072, vn_t23073, vn_t23074), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6188 = ({
VN_OWN Val vn_t23077 = rt_retain(v_6180);
VN_OWN Val vn_t23078 = rt_retain(v_6184);
rt_call_top(fn_1023_parseModule, 2, (Val[]){vn_t23077, vn_t23078});
});
{ VN_OWN Val v_6189 = ({
VN_OWN Val vn_t23079 = rt_retain(v_6188);
rt_retain(rt_rec_get(vn_t23079, 10));
});
{ VN_OWN Val v_6190 = ({
VN_OWN Val vn_t23080 = rt_retain(v_6188);
VN_OWN Val vn_t23081 = rt_retain(v_6189);
VN_OWN Val vn_t23082 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23083 = ({
VN_OWN Val vn_t23084 = rt_retain(v_6189);
rt_array_length(vn_t23084);
});
VN_OWN Val vn_t23085 = rt_retain(v_6182);
VN_OWN Val vn_t23086 = rt_retain(v_6183);
rt_call_top(fn_1049_loadImports, 6, (Val[]){vn_t23080, vn_t23081, vn_t23082, vn_t23083, vn_t23085, vn_t23086});
});
{ VN_OWN Val v_6191 = ({
VN_OWN Val vn_t23087 = get_35_gVisiting();
VN_OWN Val vn_t23088 = rt_retain(v_6180);
(rt_map_remove(vn_t23087, vn_t23088), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6192 = ({
VN_OWN Val vn_t23089 = get_34_gLoaded();
VN_OWN Val vn_t23090 = rt_retain(v_6180);
VN_OWN Val vn_t23091 = rt_int((int64_t)1LL);
(rt_map_set(vn_t23089, vn_t23090, vn_t23091), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23092 = get_33_gLoadOrder();
VN_OWN Val vn_t23093 = rt_retain(v_6188);
(rt_array_push(vn_t23092, vn_t23093), rt_retain(g_ctor_0));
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
if (!vn_t23040) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1045_ownerForPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23094 = rt_retain(args[0]);
VN_OWN Val vn_t23095 = rt_retain(args[1]);
int vn_t23096 = 0;
if (!vn_t23096) {
VN_OWN Val v_6193 = rt_retain(vn_t23094);
VN_OWN Val v_6194 = rt_retain(vn_t23095);
vn_t23096 = 1;
{
{ VN_OWN Val v_6195 = ({
VN_OWN Val vn_t23097 = rt_retain(v_6194);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23097});
});
{ VN_OWN Val v_6196 = ({
VN_OWN Val vn_t23098 = rt_retain(v_6193);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23098});
});
{ VN_OWN Val v_6197 = ({
VN_OWN Val vn_t23099 = rt_retain(v_6196);
VN_OWN Val vn_t23100 = rt_str_new("/", 1);
rt_str_concat(vn_t23099, vn_t23100);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23101 = rt_retain(v_6195);
VN_OWN Val vn_t23102 = rt_retain(v_6196);
rt_retain(vn_bool(rt_eq(vn_t23101, vn_t23102)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t23103 = ({
VN_OWN Val vn_t23105 = rt_retain(v_6195);
VN_OWN Val vn_t23106 = rt_retain(v_6197);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t23105, vn_t23106});
});
VN_OWN Val vn_t23104 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23103, vn_t23104)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6193);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6198 = ({
VN_OWN Val vn_t23107 = rt_retain(v_6193);
rt_call_top(fn_1038_packageCtx, 1, (Val[]){vn_t23107});
});
{ VN_OWN Val v_6199 = ({
VN_OWN Val vn_t23108 = rt_retain(g_ctor_0);
rt_array_new(vn_t23108);
});
{ VN_OWN Val v_6200 = ({
VN_OWN Val vn_t23109 = rt_retain(v_6199);
VN_OWN Val vn_t23110 = ({
VN_OWN Val vn_t23111 = rt_retain(v_6198);
rt_retain(rt_rec_get(vn_t23111, 194));
});
rt_call_top(fn_1046_appendDirs, 2, (Val[]){vn_t23109, vn_t23110});
});
{ VN_OWN Val v_6201 = ({
VN_OWN Val vn_t23112 = rt_retain(v_6199);
VN_OWN Val vn_t23113 = ({
VN_OWN Val vn_t23114 = rt_retain(v_6198);
rt_retain(rt_rec_get(vn_t23114, 195));
});
rt_call_top(fn_1046_appendDirs, 2, (Val[]){vn_t23112, vn_t23113});
});
{ VN_OWN Val v_6202 = ({
VN_OWN Val vn_t23115 = rt_retain(v_6199);
VN_OWN Val vn_t23116 = ({
VN_OWN Val vn_t23117 = rt_retain(v_6198);
rt_retain(rt_rec_get(vn_t23117, 196));
});
rt_call_top(fn_1046_appendDirs, 2, (Val[]){vn_t23115, vn_t23116});
});
{
VN_OWN Val vn_t23118 = rt_retain(v_6199);
VN_OWN Val vn_t23119 = rt_retain(v_6195);
VN_OWN Val vn_t23120 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23121 = ({
VN_OWN Val vn_t23122 = rt_retain(v_6199);
rt_array_length(vn_t23122);
});
VN_OWN Val vn_t23123 = rt_retain(v_6193);
vn_result = rt_tail_make(fn_1048_findOwnerDir, 5, (Val[]){vn_t23118, vn_t23119, vn_t23120, vn_t23121, vn_t23123});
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
if (!vn_t23096) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1046_appendDirs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23124 = rt_retain(args[0]);
VN_OWN Val vn_t23125 = rt_retain(args[1]);
int vn_t23126 = 0;
if (!vn_t23126) {
VN_OWN Val v_6203 = rt_retain(vn_t23124);
VN_OWN Val v_6204 = rt_retain(vn_t23125);
vn_t23126 = 1;
{
{ VN_OWN Val v_6205 = ({
VN_OWN Val vn_t23127 = rt_retain(v_6203);
VN_OWN Val vn_t23128 = rt_retain(v_6204);
VN_OWN Val vn_t23129 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23130 = ({
VN_OWN Val vn_t23131 = rt_retain(v_6204);
rt_array_length(vn_t23131);
});
rt_call_top(fn_1047_appendDirsGo, 4, (Val[]){vn_t23127, vn_t23128, vn_t23129, vn_t23130});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t23126) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1047_appendDirsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t23132 = rt_retain(args[0]);
VN_OWN Val vn_t23133 = rt_retain(args[1]);
VN_OWN Val vn_t23134 = rt_retain(args[2]);
VN_OWN Val vn_t23135 = rt_retain(args[3]);
int vn_t23136 = 0;
if (!vn_t23136) {
VN_OWN Val v_6206 = rt_retain(vn_t23132);
VN_OWN Val v_6207 = rt_retain(vn_t23133);
VN_OWN Val v_6208 = rt_retain(vn_t23134);
VN_OWN Val v_6209 = rt_retain(vn_t23135);
vn_t23136 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23137 = rt_retain(v_6208);
VN_OWN Val vn_t23138 = rt_retain(v_6209);
rt_retain(vn_bool(rt_ge(vn_t23137, vn_t23138)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6210 = ({
VN_OWN Val vn_t23139 = rt_retain(v_6206);
VN_OWN Val vn_t23140 = ({
VN_OWN Val vn_t23141 = rt_retain(v_6207);
VN_OWN Val vn_t23142 = rt_retain(v_6208);
rt_array_get(vn_t23141, vn_t23142);
});
(rt_array_push(vn_t23139, vn_t23140), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6206);
Val vn_ta_1 = rt_retain(v_6207);
Val vn_ta_2 = ({
VN_OWN Val vn_t23143 = rt_retain(v_6208);
VN_OWN Val vn_t23144 = rt_int((int64_t)1LL);
rt_add(vn_t23143, vn_t23144);
});
Val vn_ta_3 = rt_retain(v_6209);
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
if (!vn_t23136) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1048_findOwnerDir(Val *env, Val *args) {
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
VN_OWN Val vn_t23145 = rt_retain(args[0]);
VN_OWN Val vn_t23146 = rt_retain(args[1]);
VN_OWN Val vn_t23147 = rt_retain(args[2]);
VN_OWN Val vn_t23148 = rt_retain(args[3]);
VN_OWN Val vn_t23149 = rt_retain(args[4]);
int vn_t23150 = 0;
if (!vn_t23150) {
VN_OWN Val v_6211 = rt_retain(vn_t23145);
VN_OWN Val v_6212 = rt_retain(vn_t23146);
VN_OWN Val v_6213 = rt_retain(vn_t23147);
VN_OWN Val v_6214 = rt_retain(vn_t23148);
VN_OWN Val v_6215 = rt_retain(vn_t23149);
vn_t23150 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23151 = rt_retain(v_6213);
VN_OWN Val vn_t23152 = rt_retain(v_6214);
rt_retain(vn_bool(rt_ge(vn_t23151, vn_t23152)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_6215);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6216 = ({
VN_OWN Val vn_t23153 = ({
VN_OWN Val vn_t23154 = rt_retain(v_6211);
VN_OWN Val vn_t23155 = rt_retain(v_6213);
rt_array_get(vn_t23154, vn_t23155);
});
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23153});
});
{ VN_OWN Val v_6217 = ({
VN_OWN Val vn_t23156 = rt_retain(v_6216);
VN_OWN Val vn_t23157 = rt_str_new("/", 1);
rt_str_concat(vn_t23156, vn_t23157);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23158 = ({
VN_OWN Val vn_t23160 = rt_retain(v_6212);
VN_OWN Val vn_t23161 = rt_retain(v_6217);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t23160, vn_t23161});
});
VN_OWN Val vn_t23159 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23158, vn_t23159)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23162 = rt_retain(v_6211);
VN_OWN Val vn_t23163 = rt_retain(v_6213);
rt_array_get(vn_t23162, vn_t23163);
});
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_6211);
Val vn_ta_1 = rt_retain(v_6212);
Val vn_ta_2 = ({
VN_OWN Val vn_t23164 = rt_retain(v_6213);
VN_OWN Val vn_t23165 = rt_int((int64_t)1LL);
rt_add(vn_t23164, vn_t23165);
});
Val vn_ta_3 = rt_retain(v_6214);
Val vn_ta_4 = rt_retain(v_6215);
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
if (!vn_t23150) rt_match_fail();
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
Val fn_1049_loadImports(Val *env, Val *args) {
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
VN_OWN Val vn_t23166 = rt_retain(args[0]);
VN_OWN Val vn_t23167 = rt_retain(args[1]);
VN_OWN Val vn_t23168 = rt_retain(args[2]);
VN_OWN Val vn_t23169 = rt_retain(args[3]);
VN_OWN Val vn_t23170 = rt_retain(args[4]);
VN_OWN Val vn_t23171 = rt_retain(args[5]);
int vn_t23172 = 0;
if (!vn_t23172) {
VN_OWN Val v_6218 = rt_retain(vn_t23166);
VN_OWN Val v_6219 = rt_retain(vn_t23167);
VN_OWN Val v_6220 = rt_retain(vn_t23168);
VN_OWN Val v_6221 = rt_retain(vn_t23169);
VN_OWN Val v_6222 = rt_retain(vn_t23170);
VN_OWN Val v_6223 = rt_retain(vn_t23171);
vn_t23172 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23173 = rt_retain(v_6220);
VN_OWN Val vn_t23174 = rt_retain(v_6221);
rt_retain(vn_bool(rt_ge(vn_t23173, vn_t23174)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6224 = ({
VN_OWN Val vn_t23175 = rt_retain(v_6219);
VN_OWN Val vn_t23176 = rt_retain(v_6220);
rt_array_get(vn_t23175, vn_t23176);
});
{ VN_OWN Val v_6225 = ({
VN_OWN Val vn_t23177 = rt_retain(v_6224);
Val vn_t23178 = 0;
int vn_t23179 = 0;
if (!vn_t23179) {
if (rt_is_adt(vn_t23177) && rt_adt_tag(vn_t23177) == 118) {
Val vn_t23200 = rt_adt_field(vn_t23177, 0);
Val vn_t23201 = rt_adt_field(vn_t23177, 1);
Val vn_t23202 = rt_adt_field(vn_t23177, 2);
Val vn_t23203 = rt_adt_field(vn_t23177, 3);
Val vn_t23204 = rt_adt_field(vn_t23177, 4);
Val vn_t23205 = rt_adt_field(vn_t23177, 5);
Val vn_t23206 = rt_adt_field(vn_t23177, 6);
Val vn_t23207 = rt_adt_field(vn_t23177, 7);
VN_OWN Val v_6226 = rt_retain(vn_t23200);
vn_t23179 = 1;
vn_t23178 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23180 = rt_retain(v_6226);
VN_OWN Val vn_t23181 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23180, vn_t23181)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23182 = ({
VN_OWN Val vn_t23184 = rt_retain(v_6218);
rt_retain(rt_rec_get(vn_t23184, 8));
});
VN_OWN Val vn_t23183 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23182, vn_t23183)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val v_6227 = ({
VN_OWN Val vn_t23185 = rt_retain(v_6222);
VN_OWN Val vn_t23186 = rt_retain(v_6223);
VN_OWN Val vn_t23187 = rt_retain(v_6226);
rt_call_top(fn_1043_resolveImportPath, 3, (Val[]){vn_t23185, vn_t23186, vn_t23187});
});
({
VN_OWN Val v_6228 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23188 = rt_retain(v_6226);
VN_OWN Val vn_t23189 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23188, vn_t23189)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_6222)) : (({
VN_OWN Val vn_t23190 = rt_retain(v_6222);
VN_OWN Val vn_t23191 = rt_retain(v_6227);
rt_call_top(fn_1045_ownerForPath, 2, (Val[]){vn_t23190, vn_t23191});
}));
});
({
VN_OWN Val v_6229 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23192 = rt_retain(v_6226);
VN_OWN Val vn_t23193 = rt_str_new("Prelude", 7);
rt_retain(vn_bool(rt_eq(vn_t23192, vn_t23193)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(g_ctor_193)) : (({
VN_OWN Val vn_t23194 = rt_retain(v_6228);
VN_OWN Val vn_t23195 = rt_retain(v_6227);
rt_call_top(fn_1031_kindForPath, 2, (Val[]){vn_t23194, vn_t23195});
}));
});
({
VN_OWN Val vn_t23196 = rt_retain(v_6226);
VN_OWN Val vn_t23197 = rt_retain(v_6227);
VN_OWN Val vn_t23198 = rt_retain(v_6228);
VN_OWN Val vn_t23199 = rt_retain(v_6229);
rt_call_top(fn_1044_loadModuleIn, 4, (Val[]){vn_t23196, vn_t23197, vn_t23198, vn_t23199});
});
});
});
}));
});


}
}
if (!vn_t23179) {
vn_t23179 = 1;
vn_t23178 = rt_int((int64_t)0LL);

}
if (!vn_t23179) rt_match_fail();
vn_t23178;
});
Val vn_ta_0 = rt_retain(v_6218);
Val vn_ta_1 = rt_retain(v_6219);
Val vn_ta_2 = ({
VN_OWN Val vn_t23208 = rt_retain(v_6220);
VN_OWN Val vn_t23209 = rt_int((int64_t)1LL);
rt_add(vn_t23208, vn_t23209);
});
Val vn_ta_3 = rt_retain(v_6221);
Val vn_ta_4 = rt_retain(v_6222);
Val vn_ta_5 = rt_retain(v_6223);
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
if (!vn_t23172) rt_match_fail();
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
Val fn_1050_loadPrelude(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23210 = rt_retain(args[0]);
VN_OWN Val vn_t23211 = rt_retain(args[1]);
int vn_t23212 = 0;
if (!vn_t23212) {
VN_OWN Val v_6230 = rt_retain(vn_t23210);
VN_OWN Val v_6231 = rt_retain(vn_t23211);
vn_t23212 = 1;
{
{ VN_OWN Val v_6232 = ({
VN_OWN Val vn_t23213 = rt_retain(v_6230);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23213});
});
{ VN_OWN Val v_6233 = ({
VN_OWN Val vn_t23214 = rt_retain(v_6232);
rt_call_top(fn_1032_ensureProject, 1, (Val[]){vn_t23214});
});
{
VN_OWN Val vn_t23215 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t23216 = rt_retain(v_6231);
VN_OWN Val vn_t23217 = rt_retain(v_6232);
VN_OWN Val vn_t23218 = rt_retain(g_ctor_193);
vn_result = rt_tail_make(fn_1044_loadModuleIn, 4, (Val[]){vn_t23215, vn_t23216, vn_t23217, vn_t23218});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t23212) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1051_loadExplicitModule(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23219 = rt_retain(args[0]);
VN_OWN Val vn_t23220 = rt_retain(args[1]);
VN_OWN Val vn_t23221 = rt_retain(args[2]);
int vn_t23222 = 0;
if (!vn_t23222) {
VN_OWN Val v_6234 = rt_retain(vn_t23219);
VN_OWN Val v_6235 = rt_retain(vn_t23220);
VN_OWN Val v_6236 = rt_retain(vn_t23221);
vn_t23222 = 1;
{
{ VN_OWN Val v_6237 = ({
VN_OWN Val vn_t23223 = rt_retain(v_6234);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23223});
});
{ VN_OWN Val v_6238 = ({
VN_OWN Val vn_t23224 = rt_retain(v_6237);
rt_call_top(fn_1032_ensureProject, 1, (Val[]){vn_t23224});
});
{ VN_OWN Val v_6239 = ({
VN_OWN Val vn_t23225 = rt_retain(v_6237);
VN_OWN Val vn_t23226 = rt_retain(v_6236);
rt_call_top(fn_1031_kindForPath, 2, (Val[]){vn_t23225, vn_t23226});
});
{
VN_OWN Val vn_t23227 = rt_retain(v_6235);
VN_OWN Val vn_t23228 = rt_retain(v_6236);
VN_OWN Val vn_t23229 = rt_retain(v_6237);
VN_OWN Val vn_t23230 = rt_retain(v_6239);
vn_result = rt_tail_make(fn_1044_loadModuleIn, 4, (Val[]){vn_t23227, vn_t23228, vn_t23229, vn_t23230});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t23222) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1052_loadProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23231 = rt_retain(args[0]);
VN_OWN Val vn_t23232 = rt_retain(args[1]);
VN_OWN Val vn_t23233 = rt_retain(args[2]);
int vn_t23234 = 0;
if (!vn_t23234) {
VN_OWN Val v_6240 = rt_retain(vn_t23231);
VN_OWN Val v_6241 = rt_retain(vn_t23232);
VN_OWN Val v_6242 = rt_retain(vn_t23233);
vn_t23234 = 1;
{
{ VN_OWN Val v_6243 = ({
VN_OWN Val vn_t23235 = rt_retain(v_6240);
rt_call_top(fn_138_pathAbsNorm, 1, (Val[]){vn_t23235});
});
{ VN_OWN Val v_6244 = ({
VN_OWN Val vn_t23236 = rt_retain(v_6243);
VN_OWN Val vn_t23237 = rt_retain(v_6241);
VN_OWN Val vn_t23238 = ({
VN_OWN Val vn_t23239 = rt_retain(g_ctor_0);
rt_call_top(fn_1028_entryModuleName, 1, (Val[]){vn_t23239});
});
rt_call_top(fn_1029_setProjectPaths, 3, (Val[]){vn_t23236, vn_t23237, vn_t23238});
});
{ VN_OWN Val v_6245 = ({
VN_OWN Val vn_t23240 = rt_retain(v_6243);
VN_OWN Val vn_t23241 = rt_retain(v_6241);
rt_call_top(fn_1050_loadPrelude, 2, (Val[]){vn_t23240, vn_t23241});
});
{ VN_OWN Val v_6246 = ({
VN_OWN Val vn_t23242 = rt_retain(v_6243);
VN_OWN Val vn_t23243 = rt_retain(v_6242);
rt_call_top(fn_1031_kindForPath, 2, (Val[]){vn_t23242, vn_t23243});
});
{
VN_OWN Val vn_t23244 = ({
VN_OWN Val vn_t23245 = rt_retain(g_ctor_0);
rt_call_top(fn_1028_entryModuleName, 1, (Val[]){vn_t23245});
});
VN_OWN Val vn_t23246 = rt_retain(v_6242);
VN_OWN Val vn_t23247 = rt_retain(v_6243);
VN_OWN Val vn_t23248 = rt_retain(v_6246);
vn_result = rt_tail_make(fn_1044_loadModuleIn, 4, (Val[]){vn_t23244, vn_t23246, vn_t23247, vn_t23248});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t23234) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1053_checkMainRowLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23249 = rt_retain(args[0]);
VN_OWN Val vn_t23250 = rt_retain(args[1]);
VN_OWN Val vn_t23251 = rt_retain(args[2]);
int vn_t23252 = 0;
if (!vn_t23252) {
VN_OWN Val v_6247 = rt_retain(vn_t23249);
VN_OWN Val v_6248 = rt_retain(vn_t23250);
VN_OWN Val v_6249 = rt_retain(vn_t23251);
vn_t23252 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23253 = rt_retain(v_6248);
VN_OWN Val vn_t23254 = rt_retain(v_6249);
rt_retain(vn_bool(rt_ge(vn_t23253, vn_t23254)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6250 = ({
VN_OWN Val vn_t23255 = rt_retain(v_6247);
VN_OWN Val vn_t23256 = rt_retain(v_6248);
rt_array_get(vn_t23255, vn_t23256);
});
{ VN_OWN Val v_6251 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23257 = rt_retain(v_6250);
VN_OWN Val vn_t23258 = rt_str_new("io", 2);
rt_retain(vn_bool(rt_eq(vn_t23257, vn_t23258)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t23259 = ({
VN_OWN Val vn_t23260 = rt_str_new("unhandled effect at main: ", 26);
VN_OWN Val vn_t23261 = rt_retain(v_6250);
rt_str_concat(vn_t23260, vn_t23261);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23259});
}));
});
Val vn_ta_0 = rt_retain(v_6247);
Val vn_ta_1 = ({
VN_OWN Val vn_t23262 = rt_retain(v_6248);
VN_OWN Val vn_t23263 = rt_int((int64_t)1LL);
rt_add(vn_t23262, vn_t23263);
});
Val vn_ta_2 = rt_retain(v_6249);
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
if (!vn_t23252) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1054_checkMainProgramEffects(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23264 = rt_retain(args[0]);
int vn_t23265 = 0;
if (!vn_t23265) {
VN_OWN Val v_6252 = rt_retain(vn_t23264);
vn_t23265 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23266 = ({
VN_OWN Val vn_t23268 = rt_retain(v_6252);
rt_retain(rt_rec_get(vn_t23268, 11));
});
VN_OWN Val vn_t23267 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23266, vn_t23267)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6253 = ({
VN_OWN Val vn_t23269 = rt_retain(v_6252);
rt_retain(rt_rec_get(vn_t23269, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23270 = ({
VN_OWN Val vn_t23272 = ({
VN_OWN Val vn_t23273 = rt_retain(v_6253);
rt_retain(rt_rec_get(vn_t23273, 73));
});
rt_call_top(fn_370_schemeBoxHas, 1, (Val[]){vn_t23272});
});
VN_OWN Val vn_t23271 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23270, vn_t23271)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6254 = ({
VN_OWN Val vn_t23274 = ({
VN_OWN Val vn_t23275 = rt_retain(v_6253);
rt_retain(rt_rec_get(vn_t23275, 73));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t23274});
});
{ VN_OWN Val v_6255 = ({
VN_OWN Val vn_t23276 = ({
VN_OWN Val vn_t23277 = rt_retain(v_6254);
rt_retain(rt_rec_get(vn_t23277, 46));
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t23276});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23278 = ({
VN_OWN Val vn_t23280 = rt_retain(v_6255);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t23280});
});
VN_OWN Val vn_t23279 = rt_retain(g_ctor_144);
rt_retain(vn_bool(rt_eq(vn_t23278, vn_t23279)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23281 = ({
VN_OWN Val vn_t23283 = rt_retain(v_6255);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t23283});
});
VN_OWN Val vn_t23282 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t23281, vn_t23282)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6256 = ({
VN_OWN Val vn_t23284 = ({
VN_OWN Val vn_t23285 = rt_retain(v_6255);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t23285});
});
VN_OWN Val vn_t23286 = rt_int((int64_t)3LL);
rt_array_get(vn_t23284, vn_t23286);
});
{ VN_OWN Val v_6257 = ({
VN_OWN Val vn_t23287 = rt_retain(v_6256);
rt_call_top(fn_290_rowFlatten, 1, (Val[]){vn_t23287});
});
{ VN_OWN Val v_6258 = ({
VN_OWN Val vn_t23288 = ({
VN_OWN Val vn_t23289 = rt_retain(v_6257);
rt_retain(rt_rec_get(vn_t23289, 31));
});
rt_map_keys(vn_t23288);
});
{ VN_OWN Val v_6259 = ({
VN_OWN Val vn_t23290 = rt_retain(v_6258);
VN_OWN Val vn_t23291 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23292 = ({
VN_OWN Val vn_t23293 = rt_retain(v_6258);
rt_array_length(vn_t23293);
});
rt_call_top(fn_1053_checkMainRowLabels, 3, (Val[]){vn_t23290, vn_t23291, vn_t23292});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23294 = ({
VN_OWN Val vn_t23296 = ({
VN_OWN Val vn_t23297 = rt_retain(v_6257);
rt_retain(rt_rec_get(vn_t23297, 32));
});
rt_array_length(vn_t23296);
});
VN_OWN Val vn_t23295 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t23294, vn_t23295)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23298 = rt_str_new("main has unresolved effect row", 30);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t23298});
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
if (!vn_t23265) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1055_mainValueFnFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23299 = rt_retain(args[0]);
int vn_t23300 = 0;
if (!vn_t23300) {
VN_OWN Val v_6260 = rt_retain(vn_t23299);
vn_t23300 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23301 = ({
VN_OWN Val vn_t23303 = rt_retain(v_6260);
rt_retain(rt_rec_get(vn_t23303, 11));
});
VN_OWN Val vn_t23302 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_eq(vn_t23301, vn_t23302)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6261 = ({
VN_OWN Val vn_t23304 = rt_retain(v_6260);
rt_retain(rt_rec_get(vn_t23304, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23305 = ({
VN_OWN Val vn_t23307 = ({
VN_OWN Val vn_t23308 = rt_retain(v_6261);
rt_retain(rt_rec_get(vn_t23308, 75));
});
rt_call_top(fn_370_schemeBoxHas, 1, (Val[]){vn_t23307});
});
VN_OWN Val vn_t23306 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23305, vn_t23306)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6262 = ({
VN_OWN Val vn_t23309 = ({
VN_OWN Val vn_t23310 = rt_retain(v_6261);
rt_retain(rt_rec_get(vn_t23310, 75));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t23309});
});
{ VN_OWN Val v_6263 = ({
VN_OWN Val vn_t23311 = ({
VN_OWN Val vn_t23312 = rt_retain(v_6262);
rt_retain(rt_rec_get(vn_t23312, 46));
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t23311});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23313 = ({
VN_OWN Val vn_t23315 = rt_retain(v_6263);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t23315});
});
VN_OWN Val vn_t23314 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t23313, vn_t23314)));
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
if (!vn_t23300) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1056_mainPrintFlag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23316 = rt_retain(args[0]);
int vn_t23317 = 0;
if (!vn_t23317) {
VN_OWN Val v_6264 = rt_retain(vn_t23316);
vn_t23317 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23318 = ({
VN_OWN Val vn_t23320 = rt_retain(v_6264);
rt_retain(rt_rec_get(vn_t23320, 11));
});
VN_OWN Val vn_t23319 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23318, vn_t23319)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6265 = ({
VN_OWN Val vn_t23321 = rt_retain(v_6264);
rt_retain(rt_rec_get(vn_t23321, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23322 = ({
VN_OWN Val vn_t23324 = ({
VN_OWN Val vn_t23325 = rt_retain(v_6265);
rt_retain(rt_rec_get(vn_t23325, 73));
});
rt_call_top(fn_370_schemeBoxHas, 1, (Val[]){vn_t23324});
});
VN_OWN Val vn_t23323 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23322, vn_t23323)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23326 = ({
VN_OWN Val vn_t23327 = ({
VN_OWN Val vn_t23328 = rt_retain(v_6265);
rt_retain(rt_rec_get(vn_t23328, 73));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t23327});
});
vn_result = rt_tail_make(fn_1057_mainSchemePrintsInt, 1, (Val[]){vn_t23326});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6266 = ({
VN_OWN Val vn_t23329 = rt_retain(v_6264);
rt_retain(rt_rec_get(vn_t23329, 12));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23330 = ({
VN_OWN Val vn_t23332 = ({
VN_OWN Val vn_t23333 = rt_retain(v_6266);
rt_retain(rt_rec_get(vn_t23333, 75));
});
rt_call_top(fn_370_schemeBoxHas, 1, (Val[]){vn_t23332});
});
VN_OWN Val vn_t23331 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23330, vn_t23331)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23334 = ({
VN_OWN Val vn_t23335 = ({
VN_OWN Val vn_t23336 = rt_retain(v_6266);
rt_retain(rt_rec_get(vn_t23336, 75));
});
rt_call_top(fn_369_schemeBoxGet, 1, (Val[]){vn_t23335});
});
vn_result = rt_tail_make(fn_1057_mainSchemePrintsInt, 1, (Val[]){vn_t23334});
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
if (!vn_t23317) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1057_mainSchemePrintsInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23337 = rt_retain(args[0]);
int vn_t23338 = 0;
if (!vn_t23338) {
VN_OWN Val v_6267 = rt_retain(vn_t23337);
vn_t23338 = 1;
{
{ VN_OWN Val v_6268 = ({
VN_OWN Val vn_t23339 = ({
VN_OWN Val vn_t23340 = rt_retain(v_6267);
rt_retain(rt_rec_get(vn_t23340, 46));
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t23339});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23341 = ({
VN_OWN Val vn_t23343 = rt_retain(v_6268);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t23343});
});
VN_OWN Val vn_t23342 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t23341, vn_t23342)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23344 = ({
VN_OWN Val vn_t23346 = ({
VN_OWN Val vn_t23347 = ({
VN_OWN Val vn_t23348 = rt_retain(v_6268);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t23348});
});
VN_OWN Val vn_t23349 = rt_int((int64_t)1LL);
rt_array_get(vn_t23347, vn_t23349);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t23346});
});
VN_OWN Val vn_t23345 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t23344, vn_t23345)));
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
VN_OWN Val vn_t23350 = ({
VN_OWN Val vn_t23352 = rt_retain(v_6268);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t23352});
});
VN_OWN Val vn_t23351 = rt_retain(g_ctor_141);
rt_retain(vn_bool(rt_eq(vn_t23350, vn_t23351)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6269 = ({
VN_OWN Val vn_t23353 = ({
VN_OWN Val vn_t23354 = ({
VN_OWN Val vn_t23355 = rt_retain(v_6268);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t23355});
});
VN_OWN Val vn_t23356 = rt_int((int64_t)2LL);
rt_array_get(vn_t23354, vn_t23356);
});
rt_call_top(fn_271_tyResolve, 1, (Val[]){vn_t23353});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23357 = ({
VN_OWN Val vn_t23359 = rt_retain(v_6269);
rt_call_top(fn_245_tyKind, 1, (Val[]){vn_t23359});
});
VN_OWN Val vn_t23358 = rt_retain(g_ctor_140);
rt_retain(vn_bool(rt_eq(vn_t23357, vn_t23358)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23360 = ({
VN_OWN Val vn_t23362 = ({
VN_OWN Val vn_t23363 = ({
VN_OWN Val vn_t23364 = rt_retain(v_6269);
rt_call_top(fn_244_tyNode, 1, (Val[]){vn_t23364});
});
VN_OWN Val vn_t23365 = rt_int((int64_t)1LL);
rt_array_get(vn_t23363, vn_t23365);
});
rt_call_top(fn_218_lastDottedSegment, 1, (Val[]){vn_t23362});
});
VN_OWN Val vn_t23361 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t23360, vn_t23361)));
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
if (!vn_t23338) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1058_finalizeProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23366 = rt_retain(args[0]);
int vn_t23367 = 0;
if (!vn_t23367) {
if (rt_is_adt(vn_t23366) && rt_adt_tag(vn_t23366) == 0) {
vn_t23367 = 1;
{
{ VN_OWN Val v_6270 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23368 = get_9_gModulesInfo();
VN_OWN Val vn_t23369 = ({
VN_OWN Val vn_t23370 = rt_retain(g_ctor_0);
rt_call_top(fn_1028_entryModuleName, 1, (Val[]){vn_t23370});
});
rt_retain(vn_bool(rt_map_has(vn_t23368, vn_t23369)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23371 = get_9_gModulesInfo();
VN_OWN Val vn_t23372 = ({
VN_OWN Val vn_t23373 = rt_retain(g_ctor_0);
rt_call_top(fn_1028_entryModuleName, 1, (Val[]){vn_t23373});
});
VN_OWN Val vn_t23374 = rt_int((int64_t)0LL);
rt_map_get(vn_t23371, vn_t23372, vn_t23374);
})) : (({
VN_OWN Val vn_t23375 = rt_str_new("entry module not resolved", 25);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23375});
}));
});
{ VN_OWN Val v_6271 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23376 = ({
VN_OWN Val vn_t23377 = rt_retain(v_6270);
rt_retain(rt_rec_get(vn_t23377, 116));
});
VN_OWN Val vn_t23378 = rt_str_new("main", 4);
rt_retain(vn_bool(rt_map_has(vn_t23376, vn_t23378)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t23379 = rt_str_new("entry module has no 'main'", 26);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23379});
}));
});
{ VN_OWN Val v_6272 = ({
VN_OWN Val vn_t23380 = ({
VN_OWN Val vn_t23381 = rt_retain(v_6270);
rt_retain(rt_rec_get(vn_t23381, 116));
});
VN_OWN Val vn_t23382 = rt_str_new("main", 4);
VN_OWN Val vn_t23383 = rt_int((int64_t)0LL);
rt_map_get(vn_t23380, vn_t23382, vn_t23383);
});
{ VN_OWN Val v_6273 = ({
VN_OWN Val vn_t23384 = rt_retain(v_6272);
rt_call_top(fn_1054_checkMainProgramEffects, 1, (Val[]){vn_t23384});
});
{ VN_OWN Val v_6274 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23385 = ({
VN_OWN Val vn_t23387 = rt_retain(v_6272);
rt_retain(rt_rec_get(vn_t23387, 11));
});
VN_OWN Val vn_t23386 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23385, vn_t23386)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6275 = ({
VN_OWN Val vn_t23388 = rt_retain(v_6272);
rt_retain(rt_rec_get(vn_t23388, 12));
});
({
VN_OWN Val v_6276 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23389 = ({
VN_OWN Val vn_t23391 = rt_retain(v_6275);
rt_retain(rt_rec_get(vn_t23391, 125));
});
VN_OWN Val vn_t23390 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_gt(vn_t23389, vn_t23390)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23392 = rt_str_new("main must be a value or unary function", 38);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23392});
})) : (rt_int((int64_t)0LL));
});
({
VN_OWN Val v_6277 = ({
VN_OWN Val vn_t23393 = get_39_gProgMeta();
VN_OWN Val vn_t23394 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23395 = rt_int((int64_t)1LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23393, vn_t23394, vn_t23395});
});
({
VN_OWN Val vn_t23396 = get_39_gProgMeta();
VN_OWN Val vn_t23397 = rt_int((int64_t)1LL);
VN_OWN Val vn_t23398 = rt_retain(v_6275);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23396, vn_t23397, vn_t23398});
});
});
});
})) : (({
VN_OWN Val v_6278 = ({
VN_OWN Val vn_t23399 = rt_retain(v_6272);
rt_retain(rt_rec_get(vn_t23399, 12));
});
({
VN_OWN Val v_6279 = ({
VN_OWN Val vn_t23400 = get_39_gProgMeta();
VN_OWN Val vn_t23401 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23402 = rt_int((int64_t)2LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23400, vn_t23401, vn_t23402});
});
({
VN_OWN Val vn_t23403 = get_39_gProgMeta();
VN_OWN Val vn_t23404 = rt_int((int64_t)1LL);
VN_OWN Val vn_t23405 = rt_retain(v_6278);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23403, vn_t23404, vn_t23405});
});
});
}));
});
{ VN_OWN Val v_6280 = ({
VN_OWN Val vn_t23406 = get_39_gProgMeta();
VN_OWN Val vn_t23407 = rt_int((int64_t)5LL);
VN_OWN Val vn_t23408 = ({
VN_OWN Val vn_t23409 = rt_retain(v_6272);
rt_call_top(fn_1056_mainPrintFlag, 1, (Val[]){vn_t23409});
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23406, vn_t23407, vn_t23408});
});
{ VN_OWN Val v_6281 = ({
VN_OWN Val vn_t23410 = get_39_gProgMeta();
VN_OWN Val vn_t23411 = rt_int((int64_t)6LL);
VN_OWN Val vn_t23412 = ({
VN_OWN Val vn_t23413 = rt_retain(v_6272);
rt_call_top(fn_1055_mainValueFnFlag, 1, (Val[]){vn_t23413});
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23410, vn_t23411, vn_t23412});
});
{ VN_OWN Val v_6282 = ({
VN_OWN Val vn_t23414 = get_9_gModulesInfo();
VN_OWN Val vn_t23415 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t23416 = rt_int((int64_t)0LL);
rt_map_get(vn_t23414, vn_t23415, vn_t23416);
});
{ VN_OWN Val v_6283 = ({
VN_OWN Val vn_t23417 = rt_retain(v_6282);
rt_retain(rt_rec_get(vn_t23417, 66));
});
{ VN_OWN Val v_6284 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23418 = rt_retain(v_6283);
VN_OWN Val vn_t23419 = rt_str_new("True", 4);
rt_retain(vn_bool(rt_map_has(vn_t23418, vn_t23419)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23420 = rt_retain(v_6283);
VN_OWN Val vn_t23421 = rt_str_new("False", 5);
rt_retain(vn_bool(rt_map_has(vn_t23420, vn_t23421)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23422 = rt_retain(v_6283);
VN_OWN Val vn_t23423 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t23422, vn_t23423)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t23424 = rt_str_new("prelude must define Unit, True, and False constructors", 54);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t23424});
}));
});
{ VN_OWN Val v_6285 = ({
VN_OWN Val vn_t23425 = get_39_gProgMeta();
VN_OWN Val vn_t23426 = rt_int((int64_t)2LL);
VN_OWN Val vn_t23427 = ({
VN_OWN Val vn_t23431 = ({
VN_OWN Val vn_t23428 = rt_retain(v_6283);
VN_OWN Val vn_t23429 = rt_str_new("True", 4);
VN_OWN Val vn_t23430 = rt_int((int64_t)0LL);
rt_map_get(vn_t23428, vn_t23429, vn_t23430);
});
rt_retain(rt_rec_get(vn_t23431, 28));
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23425, vn_t23426, vn_t23427});
});
{ VN_OWN Val v_6286 = ({
VN_OWN Val vn_t23432 = get_39_gProgMeta();
VN_OWN Val vn_t23433 = rt_int((int64_t)3LL);
VN_OWN Val vn_t23434 = ({
VN_OWN Val vn_t23438 = ({
VN_OWN Val vn_t23435 = rt_retain(v_6283);
VN_OWN Val vn_t23436 = rt_str_new("False", 5);
VN_OWN Val vn_t23437 = rt_int((int64_t)0LL);
rt_map_get(vn_t23435, vn_t23436, vn_t23437);
});
rt_retain(rt_rec_get(vn_t23438, 28));
});
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23432, vn_t23433, vn_t23434});
});
{
VN_OWN Val vn_t23439 = get_39_gProgMeta();
VN_OWN Val vn_t23440 = rt_int((int64_t)4LL);
VN_OWN Val vn_t23441 = ({
VN_OWN Val vn_t23445 = ({
VN_OWN Val vn_t23442 = rt_retain(v_6283);
VN_OWN Val vn_t23443 = rt_str_new("Unit", 4);
VN_OWN Val vn_t23444 = rt_int((int64_t)0LL);
rt_map_get(vn_t23442, vn_t23443, vn_t23444);
});
rt_retain(rt_rec_get(vn_t23445, 28));
});
vn_result = rt_tail_make(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23439, vn_t23440, vn_t23441});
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
if (!vn_t23367) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1059_resolveProject(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23446 = rt_retain(args[0]);
int vn_t23447 = 0;
if (!vn_t23447) {
if (rt_is_adt(vn_t23446) && rt_adt_tag(vn_t23446) == 0) {
vn_t23447 = 1;
{
{ VN_OWN Val v_6287 = ({
VN_OWN Val vn_t23448 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23449 = ({
VN_OWN Val vn_t23450 = get_33_gLoadOrder();
rt_array_length(vn_t23450);
});
rt_call_top(fn_1060_resolveAllModules, 2, (Val[]){vn_t23448, vn_t23449});
});
{
VN_OWN Val vn_t23451 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1058_finalizeProgram, 1, (Val[]){vn_t23451});
}
goto vn_loop_done;

}

}


}
}
if (!vn_t23447) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1060_resolveAllModules(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23452 = rt_retain(args[0]);
VN_OWN Val vn_t23453 = rt_retain(args[1]);
int vn_t23454 = 0;
if (!vn_t23454) {
VN_OWN Val v_6288 = rt_retain(vn_t23452);
VN_OWN Val v_6289 = rt_retain(vn_t23453);
vn_t23454 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23455 = rt_retain(v_6288);
VN_OWN Val vn_t23456 = rt_retain(v_6289);
rt_retain(vn_bool(rt_ge(vn_t23455, vn_t23456)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6290 = ({
VN_OWN Val vn_t23457 = ({
VN_OWN Val vn_t23458 = get_33_gLoadOrder();
VN_OWN Val vn_t23459 = rt_retain(v_6288);
rt_array_get(vn_t23458, vn_t23459);
});
rt_call_top(fn_671_resolveModule, 1, (Val[]){vn_t23457});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23460 = rt_retain(v_6288);
VN_OWN Val vn_t23461 = rt_int((int64_t)1LL);
rt_add(vn_t23460, vn_t23461);
});
Val vn_ta_1 = rt_retain(v_6289);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23454) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1061_makeCg(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23462 = rt_retain(args[0]);
int vn_t23463 = 0;
if (!vn_t23463) {
if (rt_is_adt(vn_t23462) && rt_adt_tag(vn_t23462) == 0) {
vn_t23463 = 1;
{
{ VN_OWN Val v_6291 = ({
VN_OWN Val vn_t23464 = rt_retain(g_ctor_0);
rt_array_new(vn_t23464);
});
{ VN_OWN Val v_6292 = ({
VN_OWN Val vn_t23465 = rt_retain(v_6291);
VN_OWN Val vn_t23466 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23465, vn_t23466), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6293 = ({
VN_OWN Val vn_t23467 = rt_retain(v_6291);
VN_OWN Val vn_t23468 = ({
VN_OWN Val vn_t23469 = rt_retain(g_ctor_0);
rt_array_new(vn_t23469);
});
(rt_array_push(vn_t23467, vn_t23468), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_6291);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t23463) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1062_cgTmp(Val *env, Val *args) {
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
VN_OWN Val vn_t23472 = get_40_gCg();
VN_OWN Val vn_t23473 = rt_int((int64_t)0LL);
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
Val fn_1063_cgSetTmp(Val *env, Val *args) {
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
VN_OWN Val v_6294 = rt_retain(vn_t23474);
vn_t23475 = 1;
{
vn_result = ({
VN_OWN Val vn_t23476 = get_40_gCg();
VN_OWN Val vn_t23477 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23478 = rt_retain(v_6294);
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
Val fn_1064_cgJobs(Val *env, Val *args) {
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
if (rt_is_adt(vn_t23479) && rt_adt_tag(vn_t23479) == 0) {
vn_t23480 = 1;
{
vn_result = ({
VN_OWN Val vn_t23481 = get_40_gCg();
VN_OWN Val vn_t23482 = rt_int((int64_t)1LL);
rt_array_get(vn_t23481, vn_t23482);
});
goto vn_loop_done;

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
Val fn_1065_freshTmp(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23483 = rt_retain(args[0]);
int vn_t23484 = 0;
if (!vn_t23484) {
if (rt_is_adt(vn_t23483) && rt_adt_tag(vn_t23483) == 0) {
vn_t23484 = 1;
{
{ VN_OWN Val v_6295 = ({
VN_OWN Val vn_t23485 = rt_retain(g_ctor_0);
rt_call_top(fn_1062_cgTmp, 1, (Val[]){vn_t23485});
});
{ VN_OWN Val v_6296 = ({
VN_OWN Val vn_t23486 = rt_retain(v_6295);
VN_OWN Val vn_t23487 = rt_int((int64_t)1LL);
rt_add(vn_t23486, vn_t23487);
});
{ VN_OWN Val v_6297 = ({
VN_OWN Val vn_t23488 = rt_retain(v_6296);
rt_call_top(fn_1063_cgSetTmp, 1, (Val[]){vn_t23488});
});
vn_result = ({
VN_OWN Val vn_t23489 = rt_str_new("vn_t", 4);
VN_OWN Val vn_t23490 = ({
VN_OWN Val vn_t23491 = rt_retain(v_6296);
rt_str_from_int(vn_t23491);
});
rt_str_concat(vn_t23489, vn_t23490);
});
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t23484) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1066_metaMainKind(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23492 = rt_retain(args[0]);
int vn_t23493 = 0;
if (!vn_t23493) {
if (rt_is_adt(vn_t23492) && rt_adt_tag(vn_t23492) == 0) {
vn_t23493 = 1;
{
vn_result = ({
VN_OWN Val vn_t23494 = get_39_gProgMeta();
VN_OWN Val vn_t23495 = rt_int((int64_t)0LL);
rt_array_get(vn_t23494, vn_t23495);
});
goto vn_loop_done;

}


}
}
if (!vn_t23493) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1067_metaMainEntity(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23496 = rt_retain(args[0]);
int vn_t23497 = 0;
if (!vn_t23497) {
if (rt_is_adt(vn_t23496) && rt_adt_tag(vn_t23496) == 0) {
vn_t23497 = 1;
{
vn_result = ({
VN_OWN Val vn_t23498 = get_39_gProgMeta();
VN_OWN Val vn_t23499 = rt_int((int64_t)1LL);
rt_array_get(vn_t23498, vn_t23499);
});
goto vn_loop_done;

}


}
}
if (!vn_t23497) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1068_metaTrueId(Val *env, Val *args) {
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
if (rt_is_adt(vn_t23500) && rt_adt_tag(vn_t23500) == 0) {
vn_t23501 = 1;
{
vn_result = ({
VN_OWN Val vn_t23502 = get_39_gProgMeta();
VN_OWN Val vn_t23503 = rt_int((int64_t)2LL);
rt_array_get(vn_t23502, vn_t23503);
});
goto vn_loop_done;

}


}
}
if (!vn_t23501) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1069_metaFalseId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23504 = rt_retain(args[0]);
int vn_t23505 = 0;
if (!vn_t23505) {
if (rt_is_adt(vn_t23504) && rt_adt_tag(vn_t23504) == 0) {
vn_t23505 = 1;
{
vn_result = ({
VN_OWN Val vn_t23506 = get_39_gProgMeta();
VN_OWN Val vn_t23507 = rt_int((int64_t)3LL);
rt_array_get(vn_t23506, vn_t23507);
});
goto vn_loop_done;

}


}
}
if (!vn_t23505) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1070_metaUnitId(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23508 = rt_retain(args[0]);
int vn_t23509 = 0;
if (!vn_t23509) {
if (rt_is_adt(vn_t23508) && rt_adt_tag(vn_t23508) == 0) {
vn_t23509 = 1;
{
vn_result = ({
VN_OWN Val vn_t23510 = get_39_gProgMeta();
VN_OWN Val vn_t23511 = rt_int((int64_t)4LL);
rt_array_get(vn_t23510, vn_t23511);
});
goto vn_loop_done;

}


}
}
if (!vn_t23509) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1071_metaPrintMain(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23512 = rt_retain(args[0]);
int vn_t23513 = 0;
if (!vn_t23513) {
if (rt_is_adt(vn_t23512) && rt_adt_tag(vn_t23512) == 0) {
vn_t23513 = 1;
{
vn_result = ({
VN_OWN Val vn_t23514 = get_39_gProgMeta();
VN_OWN Val vn_t23515 = rt_int((int64_t)5LL);
rt_array_get(vn_t23514, vn_t23515);
});
goto vn_loop_done;

}


}
}
if (!vn_t23513) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1072_metaMainValueIsFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23516 = rt_retain(args[0]);
int vn_t23517 = 0;
if (!vn_t23517) {
if (rt_is_adt(vn_t23516) && rt_adt_tag(vn_t23516) == 0) {
vn_t23517 = 1;
{
vn_result = ({
VN_OWN Val vn_t23518 = get_39_gProgMeta();
VN_OWN Val vn_t23519 = rt_int((int64_t)6LL);
rt_array_get(vn_t23518, vn_t23519);
});
goto vn_loop_done;

}


}
}
if (!vn_t23517) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1073_cStrLit(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23520 = rt_retain(args[0]);
int vn_t23521 = 0;
if (!vn_t23521) {
VN_OWN Val v_6298 = rt_retain(vn_t23520);
vn_t23521 = 1;
{
{ VN_OWN Val v_6299 = ({
VN_OWN Val vn_t23522 = rt_retain(g_ctor_0);
rt_array_new(vn_t23522);
});
{ VN_OWN Val v_6300 = ({
VN_OWN Val vn_t23523 = rt_retain(v_6299);
VN_OWN Val vn_t23524 = rt_str_new("\"", 1);
(rt_array_push(vn_t23523, vn_t23524), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6301 = ({
VN_OWN Val vn_t23525 = rt_retain(v_6298);
VN_OWN Val vn_t23526 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23527 = ({
VN_OWN Val vn_t23528 = rt_retain(v_6298);
rt_str_length(vn_t23528);
});
VN_OWN Val vn_t23529 = rt_retain(v_6299);
rt_call_top(fn_1074_cStrLitGo, 4, (Val[]){vn_t23525, vn_t23526, vn_t23527, vn_t23529});
});
{ VN_OWN Val v_6302 = ({
VN_OWN Val vn_t23530 = rt_retain(v_6299);
VN_OWN Val vn_t23531 = rt_str_new("\"", 1);
(rt_array_push(vn_t23530, vn_t23531), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t23532 = rt_retain(v_6299);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t23532});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t23521) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1074_cStrLitGo(Val *env, Val *args) {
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
VN_OWN Val vn_t23533 = rt_retain(args[0]);
VN_OWN Val vn_t23534 = rt_retain(args[1]);
VN_OWN Val vn_t23535 = rt_retain(args[2]);
VN_OWN Val vn_t23536 = rt_retain(args[3]);
int vn_t23537 = 0;
if (!vn_t23537) {
VN_OWN Val v_6303 = rt_retain(vn_t23533);
VN_OWN Val v_6304 = rt_retain(vn_t23534);
VN_OWN Val v_6305 = rt_retain(vn_t23535);
VN_OWN Val v_6306 = rt_retain(vn_t23536);
vn_t23537 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23538 = rt_retain(v_6304);
VN_OWN Val vn_t23539 = rt_retain(v_6305);
rt_retain(vn_bool(rt_ge(vn_t23538, vn_t23539)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6307 = ({
VN_OWN Val vn_t23540 = rt_retain(v_6303);
VN_OWN Val vn_t23541 = rt_retain(v_6304);
rt_str_at(vn_t23540, vn_t23541);
});
{ VN_OWN Val v_6308 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23542 = rt_retain(v_6307);
VN_OWN Val vn_t23543 = rt_int((int64_t)34LL);
rt_retain(vn_bool(rt_eq(vn_t23542, vn_t23543)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\\"", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23544 = rt_retain(v_6307);
VN_OWN Val vn_t23545 = rt_int((int64_t)92LL);
rt_retain(vn_bool(rt_eq(vn_t23544, vn_t23545)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\\\", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23546 = rt_retain(v_6307);
VN_OWN Val vn_t23547 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t23546, vn_t23547)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\n", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23548 = rt_retain(v_6307);
VN_OWN Val vn_t23549 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t23548, vn_t23549)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\r", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23550 = rt_retain(v_6307);
VN_OWN Val vn_t23551 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t23550, vn_t23551)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("\\t", 2)) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23552 = rt_retain(v_6307);
VN_OWN Val vn_t23553 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_ge(vn_t23552, vn_t23553)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23554 = rt_retain(v_6307);
VN_OWN Val vn_t23555 = rt_int((int64_t)127LL);
rt_retain(vn_bool(rt_lt(vn_t23554, vn_t23555)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23556 = rt_retain(v_6307);
rt_str_from_code(vn_t23556);
})) : (({
VN_OWN Val vn_t23557 = rt_retain(v_6307);
rt_call_top(fn_150_octal3, 1, (Val[]){vn_t23557});
}));
}));
}));
}));
}));
}));
});
{ VN_OWN Val v_6309 = ({
VN_OWN Val vn_t23558 = rt_retain(v_6306);
VN_OWN Val vn_t23559 = rt_retain(v_6308);
(rt_array_push(vn_t23558, vn_t23559), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_6303);
Val vn_ta_1 = ({
VN_OWN Val vn_t23560 = rt_retain(v_6304);
VN_OWN Val vn_t23561 = rt_int((int64_t)1LL);
rt_add(vn_t23560, vn_t23561);
});
Val vn_ta_2 = rt_retain(v_6305);
Val vn_ta_3 = rt_retain(v_6306);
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
if (!vn_t23537) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1075_cStrLen(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23562 = rt_retain(args[0]);
int vn_t23563 = 0;
if (!vn_t23563) {
VN_OWN Val v_6310 = rt_retain(vn_t23562);
vn_t23563 = 1;
{
vn_result = ({
VN_OWN Val vn_t23564 = rt_retain(v_6310);
rt_str_length(vn_t23564);
});
goto vn_loop_done;

}

}
if (!vn_t23563) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1076_joinComma(Val *env, Val *args) {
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
VN_OWN Val v_6311 = rt_retain(vn_t23565);
vn_t23566 = 1;
{
{
VN_OWN Val vn_t23567 = ({
VN_OWN Val vn_t23568 = rt_retain(v_6311);
VN_OWN Val vn_t23569 = rt_str_new(", ", 2);
rt_call_top(fn_118_joinWith, 2, (Val[]){vn_t23568, vn_t23569});
});
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t23567});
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
Val fn_1077_makeSplitCfg(Val *env, Val *args) {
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
if (rt_is_adt(vn_t23570) && rt_adt_tag(vn_t23570) == 0) {
vn_t23571 = 1;
{
{ VN_OWN Val v_6312 = ({
VN_OWN Val vn_t23572 = rt_retain(g_ctor_0);
rt_array_new(vn_t23572);
});
{ VN_OWN Val v_6313 = ({
VN_OWN Val vn_t23573 = rt_retain(v_6312);
VN_OWN Val vn_t23574 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23573, vn_t23574), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6314 = ({
VN_OWN Val vn_t23575 = rt_retain(v_6312);
VN_OWN Val vn_t23576 = ({
VN_OWN Val vn_t23577 = rt_retain(g_ctor_0);
rt_array_new(vn_t23577);
});
(rt_array_push(vn_t23575, vn_t23576), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6315 = ({
VN_OWN Val vn_t23578 = rt_retain(v_6312);
VN_OWN Val vn_t23579 = ({
VN_OWN Val vn_t23580 = rt_retain(g_ctor_0);
rt_array_new(vn_t23580);
});
(rt_array_push(vn_t23578, vn_t23579), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6316 = ({
VN_OWN Val vn_t23581 = rt_retain(v_6312);
VN_OWN Val vn_t23582 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23581, vn_t23582), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_6312);
goto vn_loop_done;

}

}

}

}

}

}


}
}
if (!vn_t23571) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1078_splitN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23583 = rt_retain(args[0]);
int vn_t23584 = 0;
if (!vn_t23584) {
if (rt_is_adt(vn_t23583) && rt_adt_tag(vn_t23583) == 0) {
vn_t23584 = 1;
{
vn_result = ({
VN_OWN Val vn_t23585 = get_41_gSplitCfg();
VN_OWN Val vn_t23586 = rt_int((int64_t)0LL);
rt_array_get(vn_t23585, vn_t23586);
});
goto vn_loop_done;

}


}
}
if (!vn_t23584) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1079_setSplitN(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23587 = rt_retain(args[0]);
int vn_t23588 = 0;
if (!vn_t23588) {
VN_OWN Val v_6317 = rt_retain(vn_t23587);
vn_t23588 = 1;
{
vn_result = ({
VN_OWN Val vn_t23589 = get_41_gSplitCfg();
VN_OWN Val vn_t23590 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23591 = rt_retain(v_6317);
(rt_array_set(vn_t23589, vn_t23590, vn_t23591), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t23588) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1081_splitUnitBufs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23592 = rt_retain(args[0]);
int vn_t23593 = 0;
if (!vn_t23593) {
if (rt_is_adt(vn_t23592) && rt_adt_tag(vn_t23592) == 0) {
vn_t23593 = 1;
{
vn_result = ({
VN_OWN Val vn_t23594 = get_41_gSplitCfg();
VN_OWN Val vn_t23595 = rt_int((int64_t)2LL);
rt_array_get(vn_t23594, vn_t23595);
});
goto vn_loop_done;

}


}
}
if (!vn_t23593) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1082_setSplitBuffers(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23596 = rt_retain(args[0]);
VN_OWN Val vn_t23597 = rt_retain(args[1]);
int vn_t23598 = 0;
if (!vn_t23598) {
VN_OWN Val v_6318 = rt_retain(vn_t23596);
VN_OWN Val v_6319 = rt_retain(vn_t23597);
vn_t23598 = 1;
{
{ VN_OWN Val v_6320 = ({
VN_OWN Val vn_t23599 = get_41_gSplitCfg();
VN_OWN Val vn_t23600 = rt_int((int64_t)1LL);
VN_OWN Val vn_t23601 = rt_retain(v_6318);
(rt_array_set(vn_t23599, vn_t23600, vn_t23601), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23602 = get_41_gSplitCfg();
VN_OWN Val vn_t23603 = rt_int((int64_t)2LL);
VN_OWN Val vn_t23604 = rt_retain(v_6319);
(rt_array_set(vn_t23602, vn_t23603, vn_t23604), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
if (!vn_t23598) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1083_collectGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23605 = rt_retain(args[0]);
int vn_t23606 = 0;
if (!vn_t23606) {
if (rt_is_adt(vn_t23605) && rt_adt_tag(vn_t23605) == 0) {
vn_t23606 = 1;
{
vn_result = ({
VN_OWN Val vn_t23607 = get_41_gSplitCfg();
VN_OWN Val vn_t23608 = rt_int((int64_t)3LL);
rt_array_get(vn_t23607, vn_t23608);
});
goto vn_loop_done;

}


}
}
if (!vn_t23606) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1084_setCollectGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23609 = rt_retain(args[0]);
int vn_t23610 = 0;
if (!vn_t23610) {
VN_OWN Val v_6321 = rt_retain(vn_t23609);
vn_t23610 = 1;
{
vn_result = ({
VN_OWN Val vn_t23611 = get_41_gSplitCfg();
VN_OWN Val vn_t23612 = rt_int((int64_t)3LL);
VN_OWN Val vn_t23613 = rt_retain(v_6321);
(rt_array_set(vn_t23611, vn_t23612, vn_t23613), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
if (!vn_t23610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1085_splitMax1(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23614 = rt_retain(args[0]);
int vn_t23615 = 0;
if (!vn_t23615) {
VN_OWN Val v_6322 = rt_retain(vn_t23614);
vn_t23615 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23616 = rt_retain(v_6322);
VN_OWN Val vn_t23617 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t23616, vn_t23617)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6322);
goto vn_loop_done;

}
}

}

}
if (!vn_t23615) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1086_splitClampGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23618 = rt_retain(args[0]);
VN_OWN Val vn_t23619 = rt_retain(args[1]);
int vn_t23620 = 0;
if (!vn_t23620) {
VN_OWN Val v_6323 = rt_retain(vn_t23618);
VN_OWN Val v_6324 = rt_retain(vn_t23619);
vn_t23620 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23621 = rt_retain(v_6323);
VN_OWN Val vn_t23622 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t23621, vn_t23622)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23623 = rt_retain(v_6323);
VN_OWN Val vn_t23624 = rt_retain(v_6324);
rt_retain(vn_bool(rt_ge(vn_t23623, vn_t23624)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23625 = rt_retain(v_6324);
VN_OWN Val vn_t23626 = rt_int((int64_t)1LL);
rt_sub(vn_t23625, vn_t23626);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_6323);
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t23620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1087_splitFlagGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23627 = rt_retain(args[0]);
VN_OWN Val vn_t23628 = rt_retain(args[1]);
int vn_t23629 = 0;
if (!vn_t23629) {
VN_OWN Val v_6325 = rt_retain(vn_t23627);
VN_OWN Val v_6326 = rt_retain(vn_t23628);
vn_t23629 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23630 = rt_retain(v_6326);
VN_OWN Val vn_t23631 = ({
VN_OWN Val vn_t23632 = rt_retain(v_6325);
rt_array_length(vn_t23632);
});
rt_retain(vn_bool(rt_lt(vn_t23630, vn_t23631)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23633 = rt_retain(v_6325);
VN_OWN Val vn_t23634 = rt_retain(v_6326);
rt_array_get(vn_t23633, vn_t23634);
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t23629) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1088_splitFnGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23635 = rt_retain(args[0]);
int vn_t23636 = 0;
if (!vn_t23636) {
VN_OWN Val v_6327 = rt_retain(vn_t23635);
vn_t23636 = 1;
{
{
VN_OWN Val vn_t23637 = get_42_gSplitFnGroups();
VN_OWN Val vn_t23638 = ({
VN_OWN Val vn_t23639 = rt_retain(v_6327);
rt_retain(rt_rec_get(vn_t23639, 121));
});
vn_result = rt_tail_make(fn_1087_splitFlagGet, 2, (Val[]){vn_t23637, vn_t23638});
}
goto vn_loop_done;

}

}
if (!vn_t23636) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1089_splitValGroup(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23640 = rt_retain(args[0]);
int vn_t23641 = 0;
if (!vn_t23641) {
VN_OWN Val v_6328 = rt_retain(vn_t23640);
vn_t23641 = 1;
{
{
VN_OWN Val vn_t23642 = get_43_gSplitValGroups();
VN_OWN Val vn_t23643 = ({
VN_OWN Val vn_t23644 = rt_retain(v_6328);
rt_retain(rt_rec_get(vn_t23644, 139));
});
vn_result = rt_tail_make(fn_1087_splitFlagGet, 2, (Val[]){vn_t23642, vn_t23643});
}
goto vn_loop_done;

}

}
if (!vn_t23641) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1090_makeReach(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23645 = rt_retain(args[0]);
int vn_t23646 = 0;
if (!vn_t23646) {
if (rt_is_adt(vn_t23645) && rt_adt_tag(vn_t23645) == 0) {
vn_t23646 = 1;
{
{ VN_OWN Val v_6329 = ({
VN_OWN Val vn_t23647 = rt_retain(g_ctor_0);
rt_array_new(vn_t23647);
});
{ VN_OWN Val v_6330 = ({
VN_OWN Val vn_t23648 = rt_retain(v_6329);
VN_OWN Val vn_t23649 = ({
VN_OWN Val vn_t23650 = rt_retain(g_ctor_0);
rt_array_new(vn_t23650);
});
(rt_array_push(vn_t23648, vn_t23649), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6331 = ({
VN_OWN Val vn_t23651 = rt_retain(v_6329);
VN_OWN Val vn_t23652 = ({
VN_OWN Val vn_t23653 = rt_retain(g_ctor_0);
rt_array_new(vn_t23653);
});
(rt_array_push(vn_t23651, vn_t23652), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6332 = ({
VN_OWN Val vn_t23654 = rt_retain(v_6329);
VN_OWN Val vn_t23655 = ({
VN_OWN Val vn_t23656 = rt_retain(g_ctor_0);
rt_array_new(vn_t23656);
});
(rt_array_push(vn_t23654, vn_t23655), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6333 = ({
VN_OWN Val vn_t23657 = rt_retain(v_6329);
VN_OWN Val vn_t23658 = ({
VN_OWN Val vn_t23659 = rt_retain(g_ctor_0);
rt_array_new(vn_t23659);
});
(rt_array_push(vn_t23657, vn_t23658), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6334 = ({
VN_OWN Val vn_t23660 = rt_retain(v_6329);
VN_OWN Val vn_t23661 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23660, vn_t23661), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6335 = ({
VN_OWN Val vn_t23662 = rt_retain(v_6329);
VN_OWN Val vn_t23663 = rt_int((int64_t)0LL);
(rt_array_push(vn_t23662, vn_t23663), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6336 = ({
VN_OWN Val vn_t23664 = rt_retain(v_6329);
VN_OWN Val vn_t23665 = ({
VN_OWN Val vn_t23666 = rt_retain(g_ctor_0);
rt_array_new(vn_t23666);
});
(rt_array_push(vn_t23664, vn_t23665), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_6329);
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
if (!vn_t23646) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1091_reachFnFlags(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23667 = rt_retain(args[0]);
int vn_t23668 = 0;
if (!vn_t23668) {
if (rt_is_adt(vn_t23667) && rt_adt_tag(vn_t23667) == 0) {
vn_t23668 = 1;
{
vn_result = ({
VN_OWN Val vn_t23669 = get_44_gReach();
VN_OWN Val vn_t23670 = rt_int((int64_t)0LL);
rt_array_get(vn_t23669, vn_t23670);
});
goto vn_loop_done;

}


}
}
if (!vn_t23668) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1092_reachValFlags(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23671 = rt_retain(args[0]);
int vn_t23672 = 0;
if (!vn_t23672) {
if (rt_is_adt(vn_t23671) && rt_adt_tag(vn_t23671) == 0) {
vn_t23672 = 1;
{
vn_result = ({
VN_OWN Val vn_t23673 = get_44_gReach();
VN_OWN Val vn_t23674 = rt_int((int64_t)1LL);
rt_array_get(vn_t23673, vn_t23674);
});
goto vn_loop_done;

}


}
}
if (!vn_t23672) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1093_reachFnQ(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23675 = rt_retain(args[0]);
int vn_t23676 = 0;
if (!vn_t23676) {
if (rt_is_adt(vn_t23675) && rt_adt_tag(vn_t23675) == 0) {
vn_t23676 = 1;
{
vn_result = ({
VN_OWN Val vn_t23677 = get_44_gReach();
VN_OWN Val vn_t23678 = rt_int((int64_t)2LL);
rt_array_get(vn_t23677, vn_t23678);
});
goto vn_loop_done;

}


}
}
if (!vn_t23676) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1094_reachValQ(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23679 = rt_retain(args[0]);
int vn_t23680 = 0;
if (!vn_t23680) {
if (rt_is_adt(vn_t23679) && rt_adt_tag(vn_t23679) == 0) {
vn_t23680 = 1;
{
vn_result = ({
VN_OWN Val vn_t23681 = get_44_gReach();
VN_OWN Val vn_t23682 = rt_int((int64_t)3LL);
rt_array_get(vn_t23681, vn_t23682);
});
goto vn_loop_done;

}


}
}
if (!vn_t23680) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1095_reachLamFlags(Val *env, Val *args) {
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
if (rt_is_adt(vn_t23683) && rt_adt_tag(vn_t23683) == 0) {
vn_t23684 = 1;
{
vn_result = ({
VN_OWN Val vn_t23685 = get_44_gReach();
VN_OWN Val vn_t23686 = rt_int((int64_t)6LL);
rt_array_get(vn_t23685, vn_t23686);
});
goto vn_loop_done;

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
Val fn_1096_reachFlagGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23687 = rt_retain(args[0]);
VN_OWN Val vn_t23688 = rt_retain(args[1]);
int vn_t23689 = 0;
if (!vn_t23689) {
VN_OWN Val v_6337 = rt_retain(vn_t23687);
VN_OWN Val v_6338 = rt_retain(vn_t23688);
vn_t23689 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23690 = rt_retain(v_6338);
VN_OWN Val vn_t23691 = ({
VN_OWN Val vn_t23692 = rt_retain(v_6337);
rt_array_length(vn_t23692);
});
rt_retain(vn_bool(rt_lt(vn_t23690, vn_t23691)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t23693 = rt_retain(v_6337);
VN_OWN Val vn_t23694 = rt_retain(v_6338);
rt_array_get(vn_t23693, vn_t23694);
});
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

}
if (!vn_t23689) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1097_isReachFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23695 = rt_retain(args[0]);
int vn_t23696 = 0;
if (!vn_t23696) {
VN_OWN Val v_6339 = rt_retain(vn_t23695);
vn_t23696 = 1;
{
{
VN_OWN Val vn_t23697 = ({
VN_OWN Val vn_t23698 = rt_retain(g_ctor_0);
rt_call_top(fn_1091_reachFnFlags, 1, (Val[]){vn_t23698});
});
VN_OWN Val vn_t23699 = rt_retain(v_6339);
vn_result = rt_tail_make(fn_1096_reachFlagGet, 2, (Val[]){vn_t23697, vn_t23699});
}
goto vn_loop_done;

}

}
if (!vn_t23696) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1098_isReachVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23700 = rt_retain(args[0]);
int vn_t23701 = 0;
if (!vn_t23701) {
VN_OWN Val v_6340 = rt_retain(vn_t23700);
vn_t23701 = 1;
{
{
VN_OWN Val vn_t23702 = ({
VN_OWN Val vn_t23703 = rt_retain(g_ctor_0);
rt_call_top(fn_1092_reachValFlags, 1, (Val[]){vn_t23703});
});
VN_OWN Val vn_t23704 = rt_retain(v_6340);
vn_result = rt_tail_make(fn_1096_reachFlagGet, 2, (Val[]){vn_t23702, vn_t23704});
}
goto vn_loop_done;

}

}
if (!vn_t23701) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1099_isReachLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23705 = rt_retain(args[0]);
int vn_t23706 = 0;
if (!vn_t23706) {
VN_OWN Val v_6341 = rt_retain(vn_t23705);
vn_t23706 = 1;
{
{
VN_OWN Val vn_t23707 = ({
VN_OWN Val vn_t23708 = rt_retain(g_ctor_0);
rt_call_top(fn_1095_reachLamFlags, 1, (Val[]){vn_t23708});
});
VN_OWN Val vn_t23709 = rt_retain(v_6341);
vn_result = rt_tail_make(fn_1096_reachFlagGet, 2, (Val[]){vn_t23707, vn_t23709});
}
goto vn_loop_done;

}

}
if (!vn_t23706) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1100_markReachFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23710 = rt_retain(args[0]);
int vn_t23711 = 0;
if (!vn_t23711) {
VN_OWN Val v_6342 = rt_retain(vn_t23710);
vn_t23711 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23712 = ({
VN_OWN Val vn_t23714 = ({
VN_OWN Val vn_t23715 = rt_retain(v_6342);
rt_retain(rt_rec_get(vn_t23715, 121));
});
rt_call_top(fn_1097_isReachFn, 1, (Val[]){vn_t23714});
});
VN_OWN Val vn_t23713 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23712, vn_t23713)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6343 = ({
VN_OWN Val vn_t23716 = ({
VN_OWN Val vn_t23717 = rt_retain(g_ctor_0);
rt_call_top(fn_1091_reachFnFlags, 1, (Val[]){vn_t23717});
});
VN_OWN Val vn_t23718 = ({
VN_OWN Val vn_t23719 = rt_retain(v_6342);
rt_retain(rt_rec_get(vn_t23719, 121));
});
VN_OWN Val vn_t23720 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23716, vn_t23718, vn_t23720});
});
{ VN_OWN Val v_6344 = ({
VN_OWN Val vn_t23721 = ({
VN_OWN Val vn_t23722 = rt_retain(g_ctor_0);
rt_call_top(fn_1091_reachFnFlags, 1, (Val[]){vn_t23722});
});
VN_OWN Val vn_t23723 = ({
VN_OWN Val vn_t23724 = rt_retain(v_6342);
rt_retain(rt_rec_get(vn_t23724, 121));
});
VN_OWN Val vn_t23725 = rt_int((int64_t)1LL);
(rt_array_set(vn_t23721, vn_t23723, vn_t23725), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23726 = ({
VN_OWN Val vn_t23727 = rt_retain(g_ctor_0);
rt_call_top(fn_1093_reachFnQ, 1, (Val[]){vn_t23727});
});
VN_OWN Val vn_t23728 = rt_retain(v_6342);
(rt_array_push(vn_t23726, vn_t23728), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t23711) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1101_markReachVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23729 = rt_retain(args[0]);
int vn_t23730 = 0;
if (!vn_t23730) {
VN_OWN Val v_6345 = rt_retain(vn_t23729);
vn_t23730 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23731 = ({
VN_OWN Val vn_t23733 = ({
VN_OWN Val vn_t23734 = rt_retain(v_6345);
rt_retain(rt_rec_get(vn_t23734, 139));
});
rt_call_top(fn_1098_isReachVal, 1, (Val[]){vn_t23733});
});
VN_OWN Val vn_t23732 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23731, vn_t23732)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6346 = ({
VN_OWN Val vn_t23735 = ({
VN_OWN Val vn_t23736 = rt_retain(g_ctor_0);
rt_call_top(fn_1092_reachValFlags, 1, (Val[]){vn_t23736});
});
VN_OWN Val vn_t23737 = ({
VN_OWN Val vn_t23738 = rt_retain(v_6345);
rt_retain(rt_rec_get(vn_t23738, 139));
});
VN_OWN Val vn_t23739 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23735, vn_t23737, vn_t23739});
});
{ VN_OWN Val v_6347 = ({
VN_OWN Val vn_t23740 = ({
VN_OWN Val vn_t23741 = rt_retain(g_ctor_0);
rt_call_top(fn_1092_reachValFlags, 1, (Val[]){vn_t23741});
});
VN_OWN Val vn_t23742 = ({
VN_OWN Val vn_t23743 = rt_retain(v_6345);
rt_retain(rt_rec_get(vn_t23743, 139));
});
VN_OWN Val vn_t23744 = rt_int((int64_t)1LL);
(rt_array_set(vn_t23740, vn_t23742, vn_t23744), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t23745 = ({
VN_OWN Val vn_t23746 = rt_retain(g_ctor_0);
rt_call_top(fn_1094_reachValQ, 1, (Val[]){vn_t23746});
});
VN_OWN Val vn_t23747 = rt_retain(v_6345);
(rt_array_push(vn_t23745, vn_t23747), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t23730) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1102_markReachLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23748 = rt_retain(args[0]);
int vn_t23749 = 0;
if (!vn_t23749) {
VN_OWN Val v_6348 = rt_retain(vn_t23748);
vn_t23749 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23750 = ({
VN_OWN Val vn_t23752 = rt_retain(v_6348);
rt_call_top(fn_1099_isReachLam, 1, (Val[]){vn_t23752});
});
VN_OWN Val vn_t23751 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23750, vn_t23751)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6349 = ({
VN_OWN Val vn_t23753 = ({
VN_OWN Val vn_t23754 = rt_retain(g_ctor_0);
rt_call_top(fn_1095_reachLamFlags, 1, (Val[]){vn_t23754});
});
VN_OWN Val vn_t23755 = rt_retain(v_6348);
VN_OWN Val vn_t23756 = rt_int((int64_t)0LL);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t23753, vn_t23755, vn_t23756});
});
vn_result = ({
VN_OWN Val vn_t23757 = ({
VN_OWN Val vn_t23758 = rt_retain(g_ctor_0);
rt_call_top(fn_1095_reachLamFlags, 1, (Val[]){vn_t23758});
});
VN_OWN Val vn_t23759 = rt_retain(v_6348);
VN_OWN Val vn_t23760 = rt_int((int64_t)1LL);
(rt_array_set(vn_t23757, vn_t23759, vn_t23760), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t23749) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1103_markReachMethod(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23761 = rt_retain(args[0]);
int vn_t23762 = 0;
if (!vn_t23762) {
VN_OWN Val v_6350 = rt_retain(vn_t23761);
vn_t23762 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23763 = ({
VN_OWN Val vn_t23765 = ({
VN_OWN Val vn_t23766 = rt_retain(v_6350);
rt_retain(rt_rec_get(vn_t23766, 91));
});
rt_array_length(vn_t23765);
});
VN_OWN Val vn_t23764 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t23763, vn_t23764)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6351 = ({
VN_OWN Val vn_t23767 = ({
VN_OWN Val vn_t23768 = rt_retain(v_6350);
rt_retain(rt_rec_get(vn_t23768, 91));
});
VN_OWN Val vn_t23769 = rt_int((int64_t)0LL);
rt_array_get(vn_t23767, vn_t23769);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23770 = ({
VN_OWN Val vn_t23772 = rt_retain(v_6351);
rt_retain(rt_rec_get(vn_t23772, 11));
});
VN_OWN Val vn_t23771 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23770, vn_t23771)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23773 = ({
VN_OWN Val vn_t23774 = rt_retain(v_6351);
rt_retain(rt_rec_get(vn_t23774, 12));
});
vn_result = rt_tail_make(fn_1100_markReachFn, 1, (Val[]){vn_t23773});
}
goto vn_loop_done;

} else {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val v_6352 = ({
VN_OWN Val vn_t23775 = get_11_gInstances();
rt_map_keys(vn_t23775);
});
{
VN_OWN Val vn_t23776 = rt_retain(v_6352);
VN_OWN Val vn_t23777 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23778 = ({
VN_OWN Val vn_t23779 = rt_retain(v_6352);
rt_array_length(vn_t23779);
});
VN_OWN Val vn_t23780 = rt_retain(v_6350);
vn_result = rt_tail_make(fn_1104_markReachDynamic, 4, (Val[]){vn_t23776, vn_t23777, vn_t23778, vn_t23780});
}
goto vn_loop_done;

}

}
}

}

}
if (!vn_t23762) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1104_markReachDynamic(Val *env, Val *args) {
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
VN_OWN Val vn_t23781 = rt_retain(args[0]);
VN_OWN Val vn_t23782 = rt_retain(args[1]);
VN_OWN Val vn_t23783 = rt_retain(args[2]);
VN_OWN Val vn_t23784 = rt_retain(args[3]);
int vn_t23785 = 0;
if (!vn_t23785) {
VN_OWN Val v_6353 = rt_retain(vn_t23781);
VN_OWN Val v_6354 = rt_retain(vn_t23782);
VN_OWN Val v_6355 = rt_retain(vn_t23783);
VN_OWN Val v_6356 = rt_retain(vn_t23784);
vn_t23785 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23786 = rt_retain(v_6354);
VN_OWN Val vn_t23787 = rt_retain(v_6355);
rt_retain(vn_bool(rt_ge(vn_t23786, vn_t23787)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6357 = ({
VN_OWN Val vn_t23788 = get_11_gInstances();
VN_OWN Val vn_t23789 = ({
VN_OWN Val vn_t23790 = rt_retain(v_6353);
VN_OWN Val vn_t23791 = rt_retain(v_6354);
rt_array_get(vn_t23790, vn_t23791);
});
VN_OWN Val vn_t23792 = rt_int((int64_t)0LL);
rt_map_get(vn_t23788, vn_t23789, vn_t23792);
});
{ VN_OWN Val v_6358 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t23793 = ({
VN_OWN Val vn_t23796 = ({
VN_OWN Val vn_t23795 = rt_retain(v_6357);
rt_retain(rt_rec_get(vn_t23795, 156));
});
rt_retain(rt_rec_get(vn_t23796, 35));
});
VN_OWN Val vn_t23794 = ({
VN_OWN Val vn_t23799 = ({
VN_OWN Val vn_t23798 = ({
VN_OWN Val vn_t23797 = rt_retain(v_6356);
rt_retain(rt_rec_get(vn_t23797, 78));
});
rt_retain(rt_rec_get(vn_t23798, 89));
});
rt_retain(rt_rec_get(vn_t23799, 35));
});
rt_retain(vn_bool(rt_eq(vn_t23793, vn_t23794)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t23800 = ({
VN_OWN Val vn_t23801 = rt_retain(v_6357);
rt_retain(rt_rec_get(vn_t23801, 90));
});
VN_OWN Val vn_t23802 = ({
VN_OWN Val vn_t23804 = ({
VN_OWN Val vn_t23803 = rt_retain(v_6356);
rt_retain(rt_rec_get(vn_t23803, 78));
});
rt_retain(rt_rec_get(vn_t23804, 40));
});
rt_retain(vn_bool(rt_map_has(vn_t23800, vn_t23802)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_6359 = ({
VN_OWN Val vn_t23805 = ({
VN_OWN Val vn_t23806 = rt_retain(v_6357);
rt_retain(rt_rec_get(vn_t23806, 90));
});
VN_OWN Val vn_t23807 = ({
VN_OWN Val vn_t23809 = ({
VN_OWN Val vn_t23808 = rt_retain(v_6356);
rt_retain(rt_rec_get(vn_t23808, 78));
});
rt_retain(rt_rec_get(vn_t23809, 40));
});
VN_OWN Val vn_t23810 = rt_int((int64_t)0LL);
rt_map_get(vn_t23805, vn_t23807, vn_t23810);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23811 = ({
VN_OWN Val vn_t23813 = rt_retain(v_6359);
rt_retain(rt_rec_get(vn_t23813, 11));
});
VN_OWN Val vn_t23812 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23811, vn_t23812)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23814 = ({
VN_OWN Val vn_t23815 = rt_retain(v_6359);
rt_retain(rt_rec_get(vn_t23815, 12));
});
rt_call_top(fn_1100_markReachFn, 1, (Val[]){vn_t23814});
})) : (rt_int((int64_t)0LL));
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6353);
Val vn_ta_1 = ({
VN_OWN Val vn_t23816 = rt_retain(v_6354);
VN_OWN Val vn_t23817 = rt_int((int64_t)1LL);
rt_add(vn_t23816, vn_t23817);
});
Val vn_ta_2 = rt_retain(v_6355);
Val vn_ta_3 = rt_retain(v_6356);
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
if (!vn_t23785) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1105_reachWalk(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23818 = rt_retain(args[0]);
int vn_t23819 = 0;
if (!vn_t23819) {
VN_OWN Val v_6360 = rt_retain(vn_t23818);
vn_t23819 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23820 = ({
VN_OWN Val vn_t23822 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23822, 41));
});
VN_OWN Val vn_t23821 = rt_retain(g_ctor_158);
rt_retain(vn_bool(rt_eq(vn_t23820, vn_t23821)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23823 = ({
VN_OWN Val vn_t23824 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23824, 72));
});
vn_result = rt_tail_make(fn_1100_markReachFn, 1, (Val[]){vn_t23823});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23825 = ({
VN_OWN Val vn_t23827 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23827, 41));
});
VN_OWN Val vn_t23826 = rt_retain(g_ctor_159);
rt_retain(vn_bool(rt_eq(vn_t23825, vn_t23826)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23828 = ({
VN_OWN Val vn_t23829 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23829, 74));
});
vn_result = rt_tail_make(fn_1101_markReachVal, 1, (Val[]){vn_t23828});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23830 = ({
VN_OWN Val vn_t23832 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23832, 41));
});
VN_OWN Val vn_t23831 = rt_retain(g_ctor_176);
rt_retain(vn_bool(rt_eq(vn_t23830, vn_t23831)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23833 = rt_retain(v_6360);
vn_result = rt_tail_make(fn_1103_markReachMethod, 1, (Val[]){vn_t23833});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23834 = ({
VN_OWN Val vn_t23836 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23836, 41));
});
VN_OWN Val vn_t23835 = rt_retain(g_ctor_156);
rt_retain(vn_bool(rt_eq(vn_t23834, vn_t23835)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23837 = ({
VN_OWN Val vn_t23838 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23838, 71));
});
VN_OWN Val vn_t23839 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23840 = ({
VN_OWN Val vn_t23841 = ({
VN_OWN Val vn_t23842 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23842, 71));
});
rt_array_length(vn_t23841);
});
vn_result = rt_tail_make(fn_1107_reachWalkInterp, 3, (Val[]){vn_t23837, vn_t23839, vn_t23840});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23843 = ({
VN_OWN Val vn_t23845 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23845, 41));
});
VN_OWN Val vn_t23844 = rt_retain(g_ctor_162);
rt_retain(vn_bool(rt_eq(vn_t23843, vn_t23844)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6361 = ({
VN_OWN Val vn_t23846 = ({
VN_OWN Val vn_t23847 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23847, 72));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23846});
});
{
VN_OWN Val vn_t23848 = ({
VN_OWN Val vn_t23849 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23849, 42));
});
VN_OWN Val vn_t23850 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23851 = ({
VN_OWN Val vn_t23852 = ({
VN_OWN Val vn_t23853 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23853, 42));
});
rt_array_length(vn_t23852);
});
vn_result = rt_tail_make(fn_1106_reachWalkList, 3, (Val[]){vn_t23848, vn_t23850, vn_t23851});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23854 = ({
VN_OWN Val vn_t23856 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23856, 41));
});
VN_OWN Val vn_t23855 = rt_retain(g_ctor_164);
rt_retain(vn_bool(rt_eq(vn_t23854, vn_t23855)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6362 = ({
VN_OWN Val vn_t23857 = ({
VN_OWN Val vn_t23858 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23858, 99));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23857});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23859 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23859, 94));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23860 = ({
VN_OWN Val vn_t23862 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23862, 41));
});
VN_OWN Val vn_t23861 = rt_retain(g_ctor_165);
rt_retain(vn_bool(rt_eq(vn_t23860, vn_t23861)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6363 = ({
VN_OWN Val vn_t23863 = ({
VN_OWN Val vn_t23864 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23864, 100));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23863});
});
{ VN_OWN Val v_6364 = ({
VN_OWN Val vn_t23865 = ({
VN_OWN Val vn_t23866 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23866, 101));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23865});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23867 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23867, 102));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23868 = ({
VN_OWN Val vn_t23870 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23870, 41));
});
VN_OWN Val vn_t23869 = rt_retain(g_ctor_166);
rt_retain(vn_bool(rt_eq(vn_t23868, vn_t23869)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6365 = ({
VN_OWN Val vn_t23871 = ({
VN_OWN Val vn_t23872 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23872, 109));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23871});
});
{
VN_OWN Val vn_t23873 = ({
VN_OWN Val vn_t23874 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23874, 110));
});
VN_OWN Val vn_t23875 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23876 = ({
VN_OWN Val vn_t23877 = ({
VN_OWN Val vn_t23878 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23878, 110));
});
rt_array_length(vn_t23877);
});
vn_result = rt_tail_make(fn_1108_reachWalkAlts, 3, (Val[]){vn_t23873, vn_t23875, vn_t23876});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23879 = ({
VN_OWN Val vn_t23881 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23881, 41));
});
VN_OWN Val vn_t23880 = rt_retain(g_ctor_163);
rt_retain(vn_bool(rt_eq(vn_t23879, vn_t23880)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6366 = ({
VN_OWN Val vn_t23882 = ({
VN_OWN Val vn_t23883 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23883, 119));
});
rt_call_top(fn_1102_markReachLam, 1, (Val[]){vn_t23882});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23884 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23884, 94));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23885 = ({
VN_OWN Val vn_t23887 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23887, 41));
});
VN_OWN Val vn_t23886 = rt_retain(g_ctor_175);
rt_retain(vn_bool(rt_eq(vn_t23885, vn_t23886)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6367 = ({
VN_OWN Val vn_t23888 = ({
VN_OWN Val vn_t23889 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23889, 103));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23888});
});
{ VN_OWN Val v_6368 = ({
VN_OWN Val vn_t23890 = ({
VN_OWN Val vn_t23891 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23891, 104));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23890});
});
{
VN_OWN Val vn_t23892 = ({
VN_OWN Val vn_t23893 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23893, 95));
});
VN_OWN Val vn_t23894 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23895 = ({
VN_OWN Val vn_t23896 = ({
VN_OWN Val vn_t23897 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23897, 95));
});
rt_array_length(vn_t23896);
});
vn_result = rt_tail_make(fn_1110_reachWalkHandleClauses, 3, (Val[]){vn_t23892, vn_t23894, vn_t23895});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23898 = ({
VN_OWN Val vn_t23900 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23900, 41));
});
VN_OWN Val vn_t23899 = rt_retain(g_ctor_167);
rt_retain(vn_bool(rt_eq(vn_t23898, vn_t23899)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23901 = ({
VN_OWN Val vn_t23902 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23902, 112));
});
VN_OWN Val vn_t23903 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23904 = ({
VN_OWN Val vn_t23905 = ({
VN_OWN Val vn_t23906 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23906, 112));
});
rt_array_length(vn_t23905);
});
vn_result = rt_tail_make(fn_1109_reachWalkFields, 3, (Val[]){vn_t23901, vn_t23903, vn_t23904});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23907 = ({
VN_OWN Val vn_t23909 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23909, 41));
});
VN_OWN Val vn_t23908 = rt_retain(g_ctor_168);
rt_retain(vn_bool(rt_eq(vn_t23907, vn_t23908)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6369 = ({
VN_OWN Val vn_t23910 = ({
VN_OWN Val vn_t23911 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23911, 82));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23910});
});
{
VN_OWN Val vn_t23912 = ({
VN_OWN Val vn_t23913 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23913, 112));
});
VN_OWN Val vn_t23914 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23915 = ({
VN_OWN Val vn_t23916 = ({
VN_OWN Val vn_t23917 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23917, 112));
});
rt_array_length(vn_t23916);
});
vn_result = rt_tail_make(fn_1109_reachWalkFields, 3, (Val[]){vn_t23912, vn_t23914, vn_t23915});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23918 = ({
VN_OWN Val vn_t23920 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23920, 41));
});
VN_OWN Val vn_t23919 = rt_retain(g_ctor_169);
rt_retain(vn_bool(rt_eq(vn_t23918, vn_t23919)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23921 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23921, 82));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23922 = ({
VN_OWN Val vn_t23924 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23924, 41));
});
VN_OWN Val vn_t23923 = rt_retain(g_ctor_170);
rt_retain(vn_bool(rt_eq(vn_t23922, vn_t23923)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t23925 = ({
VN_OWN Val vn_t23926 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23926, 113));
});
VN_OWN Val vn_t23927 = rt_int((int64_t)0LL);
VN_OWN Val vn_t23928 = ({
VN_OWN Val vn_t23929 = ({
VN_OWN Val vn_t23930 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23930, 113));
});
rt_array_length(vn_t23929);
});
vn_result = rt_tail_make(fn_1106_reachWalkList, 3, (Val[]){vn_t23925, vn_t23927, vn_t23928});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23931 = ({
VN_OWN Val vn_t23933 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23933, 41));
});
VN_OWN Val vn_t23932 = rt_retain(g_ctor_171);
rt_retain(vn_bool(rt_eq(vn_t23931, vn_t23932)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_6370 = ({
VN_OWN Val vn_t23934 = ({
VN_OWN Val vn_t23935 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23935, 114));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23934});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t23936 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23936, 99));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23937 = ({
VN_OWN Val vn_t23939 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23939, 41));
});
VN_OWN Val vn_t23938 = rt_retain(g_ctor_172);
rt_retain(vn_bool(rt_eq(vn_t23937, vn_t23938)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23940 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23940, 115));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23941 = ({
VN_OWN Val vn_t23943 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23943, 41));
});
VN_OWN Val vn_t23942 = rt_retain(g_ctor_177);
rt_retain(vn_bool(rt_eq(vn_t23941, vn_t23942)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t23944 = rt_retain(v_6360);
rt_retain(rt_rec_get(vn_t23944, 84));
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
if (!vn_t23819) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1106_reachWalkList(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23945 = rt_retain(args[0]);
VN_OWN Val vn_t23946 = rt_retain(args[1]);
VN_OWN Val vn_t23947 = rt_retain(args[2]);
int vn_t23948 = 0;
if (!vn_t23948) {
VN_OWN Val v_6371 = rt_retain(vn_t23945);
VN_OWN Val v_6372 = rt_retain(vn_t23946);
VN_OWN Val v_6373 = rt_retain(vn_t23947);
vn_t23948 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23949 = rt_retain(v_6372);
VN_OWN Val vn_t23950 = rt_retain(v_6373);
rt_retain(vn_bool(rt_ge(vn_t23949, vn_t23950)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6374 = ({
VN_OWN Val vn_t23951 = ({
VN_OWN Val vn_t23952 = rt_retain(v_6371);
VN_OWN Val vn_t23953 = rt_retain(v_6372);
rt_array_get(vn_t23952, vn_t23953);
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23951});
});
Val vn_ta_0 = rt_retain(v_6371);
Val vn_ta_1 = ({
VN_OWN Val vn_t23954 = rt_retain(v_6372);
VN_OWN Val vn_t23955 = rt_int((int64_t)1LL);
rt_add(vn_t23954, vn_t23955);
});
Val vn_ta_2 = rt_retain(v_6373);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23948) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1107_reachWalkInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23956 = rt_retain(args[0]);
VN_OWN Val vn_t23957 = rt_retain(args[1]);
VN_OWN Val vn_t23958 = rt_retain(args[2]);
int vn_t23959 = 0;
if (!vn_t23959) {
VN_OWN Val v_6375 = rt_retain(vn_t23956);
VN_OWN Val v_6376 = rt_retain(vn_t23957);
VN_OWN Val v_6377 = rt_retain(vn_t23958);
vn_t23959 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23960 = rt_retain(v_6376);
VN_OWN Val vn_t23961 = rt_retain(v_6377);
rt_retain(vn_bool(rt_ge(vn_t23960, vn_t23961)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6378 = ({
VN_OWN Val vn_t23962 = rt_retain(v_6375);
VN_OWN Val vn_t23963 = rt_retain(v_6376);
rt_array_get(vn_t23962, vn_t23963);
});
{ VN_OWN Val v_6379 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t23964 = ({
VN_OWN Val vn_t23966 = rt_retain(v_6378);
rt_retain(rt_rec_get(vn_t23966, 86));
});
VN_OWN Val vn_t23965 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t23964, vn_t23965)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t23967 = ({
VN_OWN Val vn_t23968 = rt_retain(v_6378);
rt_retain(rt_rec_get(vn_t23968, 87));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23967});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_6375);
Val vn_ta_1 = ({
VN_OWN Val vn_t23969 = rt_retain(v_6376);
VN_OWN Val vn_t23970 = rt_int((int64_t)1LL);
rt_add(vn_t23969, vn_t23970);
});
Val vn_ta_2 = rt_retain(v_6377);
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
if (!vn_t23959) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1108_reachWalkAlts(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23971 = rt_retain(args[0]);
VN_OWN Val vn_t23972 = rt_retain(args[1]);
VN_OWN Val vn_t23973 = rt_retain(args[2]);
int vn_t23974 = 0;
if (!vn_t23974) {
VN_OWN Val v_6380 = rt_retain(vn_t23971);
VN_OWN Val v_6381 = rt_retain(vn_t23972);
VN_OWN Val v_6382 = rt_retain(vn_t23973);
vn_t23974 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23975 = rt_retain(v_6381);
VN_OWN Val vn_t23976 = rt_retain(v_6382);
rt_retain(vn_bool(rt_ge(vn_t23975, vn_t23976)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6383 = ({
VN_OWN Val vn_t23977 = ({
VN_OWN Val vn_t23980 = ({
VN_OWN Val vn_t23978 = rt_retain(v_6380);
VN_OWN Val vn_t23979 = rt_retain(v_6381);
rt_array_get(vn_t23978, vn_t23979);
});
rt_retain(rt_rec_get(vn_t23980, 111));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23977});
});
Val vn_ta_0 = rt_retain(v_6380);
Val vn_ta_1 = ({
VN_OWN Val vn_t23981 = rt_retain(v_6381);
VN_OWN Val vn_t23982 = rt_int((int64_t)1LL);
rt_add(vn_t23981, vn_t23982);
});
Val vn_ta_2 = rt_retain(v_6382);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23974) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1109_reachWalkFields(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23983 = rt_retain(args[0]);
VN_OWN Val vn_t23984 = rt_retain(args[1]);
VN_OWN Val vn_t23985 = rt_retain(args[2]);
int vn_t23986 = 0;
if (!vn_t23986) {
VN_OWN Val v_6384 = rt_retain(vn_t23983);
VN_OWN Val v_6385 = rt_retain(vn_t23984);
VN_OWN Val v_6386 = rt_retain(vn_t23985);
vn_t23986 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23987 = rt_retain(v_6385);
VN_OWN Val vn_t23988 = rt_retain(v_6386);
rt_retain(vn_bool(rt_ge(vn_t23987, vn_t23988)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6387 = ({
VN_OWN Val vn_t23989 = ({
VN_OWN Val vn_t23992 = ({
VN_OWN Val vn_t23990 = rt_retain(v_6384);
VN_OWN Val vn_t23991 = rt_retain(v_6385);
rt_array_get(vn_t23990, vn_t23991);
});
rt_retain(rt_rec_get(vn_t23992, 74));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t23989});
});
Val vn_ta_0 = rt_retain(v_6384);
Val vn_ta_1 = ({
VN_OWN Val vn_t23993 = rt_retain(v_6385);
VN_OWN Val vn_t23994 = rt_int((int64_t)1LL);
rt_add(vn_t23993, vn_t23994);
});
Val vn_ta_2 = rt_retain(v_6386);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23986) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1110_reachWalkHandleClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t23995 = rt_retain(args[0]);
VN_OWN Val vn_t23996 = rt_retain(args[1]);
VN_OWN Val vn_t23997 = rt_retain(args[2]);
int vn_t23998 = 0;
if (!vn_t23998) {
VN_OWN Val v_6388 = rt_retain(vn_t23995);
VN_OWN Val v_6389 = rt_retain(vn_t23996);
VN_OWN Val v_6390 = rt_retain(vn_t23997);
vn_t23998 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t23999 = rt_retain(v_6389);
VN_OWN Val vn_t24000 = rt_retain(v_6390);
rt_retain(vn_bool(rt_ge(vn_t23999, vn_t24000)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6391 = ({
VN_OWN Val vn_t24001 = ({
VN_OWN Val vn_t24004 = ({
VN_OWN Val vn_t24002 = rt_retain(v_6388);
VN_OWN Val vn_t24003 = rt_retain(v_6389);
rt_array_get(vn_t24002, vn_t24003);
});
rt_retain(rt_rec_get(vn_t24004, 105));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t24001});
});
Val vn_ta_0 = rt_retain(v_6388);
Val vn_ta_1 = ({
VN_OWN Val vn_t24005 = rt_retain(v_6389);
VN_OWN Val vn_t24006 = rt_int((int64_t)1LL);
rt_add(vn_t24005, vn_t24006);
});
Val vn_ta_2 = rt_retain(v_6390);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t23998) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1111_reachWalkClauses(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24007 = rt_retain(args[0]);
VN_OWN Val vn_t24008 = rt_retain(args[1]);
VN_OWN Val vn_t24009 = rt_retain(args[2]);
int vn_t24010 = 0;
if (!vn_t24010) {
VN_OWN Val v_6392 = rt_retain(vn_t24007);
VN_OWN Val v_6393 = rt_retain(vn_t24008);
VN_OWN Val v_6394 = rt_retain(vn_t24009);
vn_t24010 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24011 = rt_retain(v_6393);
VN_OWN Val vn_t24012 = rt_retain(v_6394);
rt_retain(vn_bool(rt_ge(vn_t24011, vn_t24012)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6395 = ({
VN_OWN Val vn_t24013 = ({
VN_OWN Val vn_t24016 = ({
VN_OWN Val vn_t24014 = rt_retain(v_6392);
VN_OWN Val vn_t24015 = rt_retain(v_6393);
rt_array_get(vn_t24014, vn_t24015);
});
rt_retain(rt_rec_get(vn_t24016, 122));
});
rt_call_top(fn_1105_reachWalk, 1, (Val[]){vn_t24013});
});
Val vn_ta_0 = rt_retain(v_6392);
Val vn_ta_1 = ({
VN_OWN Val vn_t24017 = rt_retain(v_6393);
VN_OWN Val vn_t24018 = rt_int((int64_t)1LL);
rt_add(vn_t24017, vn_t24018);
});
Val vn_ta_2 = rt_retain(v_6394);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t24010) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1112_reachProcessFunc(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24019 = rt_retain(args[0]);
int vn_t24020 = 0;
if (!vn_t24020) {
VN_OWN Val v_6396 = rt_retain(vn_t24019);
vn_t24020 = 1;
{
{ VN_OWN Val v_6397 = ({
VN_OWN Val vn_t24021 = rt_retain(v_6396);
rt_retain(rt_rec_get(vn_t24021, 123));
});
{
VN_OWN Val vn_t24022 = rt_retain(v_6397);
VN_OWN Val vn_t24023 = rt_int((int64_t)0LL);
VN_OWN Val vn_t24024 = ({
VN_OWN Val vn_t24025 = rt_retain(v_6397);
rt_array_length(vn_t24025);
});
vn_result = rt_tail_make(fn_1111_reachWalkClauses, 3, (Val[]){vn_t24022, vn_t24023, vn_t24024});
}
goto vn_loop_done;

}

}

}
if (!vn_t24020) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1113_reachProcessVal(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24026 = rt_retain(args[0]);
int vn_t24027 = 0;
if (!vn_t24027) {
VN_OWN Val v_6398 = rt_retain(vn_t24026);
vn_t24027 = 1;
{
{
VN_OWN Val vn_t24028 = ({
VN_OWN Val vn_t24029 = ({
VN_OWN Val vn_t24030 = rt_retain(v_6398);
rt_retain(rt_rec_get(vn_t24030, 118));
});
VN_OWN Val vn_t24031 = rt_int((int64_t)0LL);
rt_array_get(vn_t24029, vn_t24031);
});
vn_result = rt_tail_make(fn_1105_reachWalk, 1, (Val[]){vn_t24028});
}
goto vn_loop_done;

}

}
if (!vn_t24027) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1114_drainReachFns(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24032 = rt_retain(args[0]);
int vn_t24033 = 0;
if (!vn_t24033) {
if (rt_is_adt(vn_t24032) && rt_adt_tag(vn_t24032) == 0) {
vn_t24033 = 1;
{
{ VN_OWN Val v_6399 = ({
VN_OWN Val vn_t24034 = rt_retain(g_ctor_0);
rt_call_top(fn_1093_reachFnQ, 1, (Val[]){vn_t24034});
});
{ VN_OWN Val v_6400 = ({
VN_OWN Val vn_t24035 = get_44_gReach();
VN_OWN Val vn_t24036 = rt_int((int64_t)4LL);
rt_array_get(vn_t24035, vn_t24036);
});
{ VN_OWN Val v_6401 = ({
VN_OWN Val vn_t24037 = rt_retain(v_6399);
rt_array_length(vn_t24037);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24038 = rt_retain(v_6400);
VN_OWN Val vn_t24039 = rt_retain(v_6401);
rt_retain(vn_bool(rt_ge(vn_t24038, vn_t24039)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6402 = ({
VN_OWN Val vn_t24040 = get_44_gReach();
VN_OWN Val vn_t24041 = rt_int((int64_t)4LL);
VN_OWN Val vn_t24042 = ({
VN_OWN Val vn_t24043 = rt_retain(v_6400);
VN_OWN Val vn_t24044 = rt_int((int64_t)1LL);
rt_add(vn_t24043, vn_t24044);
});
(rt_array_set(vn_t24040, vn_t24041, vn_t24042), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6403 = ({
VN_OWN Val vn_t24045 = ({
VN_OWN Val vn_t24046 = rt_retain(v_6399);
VN_OWN Val vn_t24047 = rt_retain(v_6400);
rt_array_get(vn_t24046, vn_t24047);
});
rt_call_top(fn_1112_reachProcessFunc, 1, (Val[]){vn_t24045});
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
if (!vn_t24033) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1115_drainReachVals(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24048 = rt_retain(args[0]);
int vn_t24049 = 0;
if (!vn_t24049) {
if (rt_is_adt(vn_t24048) && rt_adt_tag(vn_t24048) == 0) {
vn_t24049 = 1;
{
{ VN_OWN Val v_6404 = ({
VN_OWN Val vn_t24050 = rt_retain(g_ctor_0);
rt_call_top(fn_1094_reachValQ, 1, (Val[]){vn_t24050});
});
{ VN_OWN Val v_6405 = ({
VN_OWN Val vn_t24051 = get_44_gReach();
VN_OWN Val vn_t24052 = rt_int((int64_t)5LL);
rt_array_get(vn_t24051, vn_t24052);
});
{ VN_OWN Val v_6406 = ({
VN_OWN Val vn_t24053 = rt_retain(v_6404);
rt_array_length(vn_t24053);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24054 = rt_retain(v_6405);
VN_OWN Val vn_t24055 = rt_retain(v_6406);
rt_retain(vn_bool(rt_ge(vn_t24054, vn_t24055)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_6407 = ({
VN_OWN Val vn_t24056 = get_44_gReach();
VN_OWN Val vn_t24057 = rt_int((int64_t)5LL);
VN_OWN Val vn_t24058 = ({
VN_OWN Val vn_t24059 = rt_retain(v_6405);
VN_OWN Val vn_t24060 = rt_int((int64_t)1LL);
rt_add(vn_t24059, vn_t24060);
});
(rt_array_set(vn_t24056, vn_t24057, vn_t24058), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6408 = ({
VN_OWN Val vn_t24061 = ({
VN_OWN Val vn_t24062 = rt_retain(v_6404);
VN_OWN Val vn_t24063 = rt_retain(v_6405);
rt_array_get(vn_t24062, vn_t24063);
});
rt_call_top(fn_1113_reachProcessVal, 1, (Val[]){vn_t24061});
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
if (!vn_t24049) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1116_drainReachAll(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24064 = rt_retain(args[0]);
int vn_t24065 = 0;
if (!vn_t24065) {
if (rt_is_adt(vn_t24064) && rt_adt_tag(vn_t24064) == 0) {
vn_t24065 = 1;
{
{ VN_OWN Val v_6409 = ({
VN_OWN Val vn_t24066 = ({
VN_OWN Val vn_t24068 = get_44_gReach();
VN_OWN Val vn_t24069 = rt_int((int64_t)4LL);
rt_array_get(vn_t24068, vn_t24069);
});
VN_OWN Val vn_t24067 = ({
VN_OWN Val vn_t24070 = get_44_gReach();
VN_OWN Val vn_t24071 = rt_int((int64_t)5LL);
rt_array_get(vn_t24070, vn_t24071);
});
rt_add(vn_t24066, vn_t24067);
});
{ VN_OWN Val v_6410 = ({
VN_OWN Val vn_t24072 = rt_retain(g_ctor_0);
rt_call_top(fn_1114_drainReachFns, 1, (Val[]){vn_t24072});
});
{ VN_OWN Val v_6411 = ({
VN_OWN Val vn_t24073 = rt_retain(g_ctor_0);
rt_call_top(fn_1115_drainReachVals, 1, (Val[]){vn_t24073});
});
{ VN_OWN Val v_6412 = ({
VN_OWN Val vn_t24074 = ({
VN_OWN Val vn_t24076 = get_44_gReach();
VN_OWN Val vn_t24077 = rt_int((int64_t)4LL);
rt_array_get(vn_t24076, vn_t24077);
});
VN_OWN Val vn_t24075 = ({
VN_OWN Val vn_t24078 = get_44_gReach();
VN_OWN Val vn_t24079 = rt_int((int64_t)5LL);
rt_array_get(vn_t24078, vn_t24079);
});
rt_add(vn_t24074, vn_t24075);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t24080 = rt_retain(v_6412);
VN_OWN Val vn_t24081 = rt_retain(v_6409);
rt_retain(vn_bool(rt_gt(vn_t24080, vn_t24081)));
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
if (!vn_t24065) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1117_computeReachability(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t24082 = rt_retain(args[0]);
int vn_t24083 = 0;
if (!vn_t24083) {
if (rt_is_adt(vn_t24082) && rt_adt_tag(vn_t24082) == 0) {
vn_t24083 = 1;
{
{ VN_OWN Val v_6413 = ({
VN_OWN Val vn_t24084 = get_44_gReach();
VN_OWN Val vn_t24085 = rt_int((int64_t)4LL);
VN_OWN Val vn_t24086 = rt_int((int64_t)0LL);
(rt_array_set(vn_t24084, vn_t24085, vn_t24086), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6414 = ({
VN_OWN Val vn_t24087 = get_44_gReach();
VN_OWN Val vn_t24088 = rt_int((int64_t)5LL);
VN_OWN Val vn_t24089 = rt_int((int64_t)0LL);
(rt_array_set(vn_t24087, vn_t24088, vn_t24089), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_6415 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t24090 = ({
VN_OWN Val vn_t24092 = rt_retain(g_ctor_0);
rt_call_top(fn_1066_metaMainKind, 1, (Val[]){vn_t24092});
});
VN_OWN Val vn_t24091 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t24090, vn_t24091)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t24093 = ({
VN_OWN Val vn_t24094 = rt_retain(g_ctor_0);
rt_call_top(fn_1067_metaMainEntity, 1, (Val[]){vn_t24094});
});
rt_call_top(fn_1100_markReachFn, 1, (Val[]){vn_t24093});
})) : (({
VN_OWN Val vn_t24095 = ({
VN_OWN Val vn_t24096 = rt_retain(g_ctor_0);
rt_call_top(fn_1067_metaMainEntity, 1, (Val[]){vn_t24096});
});
rt_call_top(fn_1101_markReachVal, 1, (Val[]){vn_t24095});
}));
});
{
VN_OWN Val vn_t24097 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_1116_drainReachAll, 1, (Val[]){vn_t24097});
}
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t24083) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
