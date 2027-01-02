#include "vn_split.h"

Val fn_1267_checkAbsentCaseKey(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29699 = rt_retain(args[0]);
VN_OWN Val vn_t29700 = rt_retain(args[1]);
VN_OWN Val vn_t29701 = rt_retain(args[2]);
int vn_t29702 = 0;
if (!vn_t29702) {
VN_OWN Val v_7480 = rt_retain(vn_t29699);
VN_OWN Val v_7481 = rt_retain(vn_t29700);
VN_OWN Val v_7482 = rt_retain(vn_t29701);
vn_t29702 = 1;
{
{
VN_OWN Val vn_t29703 = ({
VN_OWN Val vn_t29705 = rt_retain(v_7481);
VN_OWN Val vn_t29706 = rt_str_new("case", 4);
VN_OWN Val vn_t29707 = rt_retain(v_7482);
rt_call_top(fn_1236_tomlLookup1, 3, (Val[]){vn_t29705, vn_t29706, vn_t29707});
});
int vn_t29704 = 0;
if (!vn_t29704) {
if (rt_is_adt(vn_t29703) && rt_adt_tag(vn_t29703) == 3) {
vn_t29704 = 1;
{
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}


}
}
if (!vn_t29704) {
if (rt_is_adt(vn_t29703) && rt_adt_tag(vn_t29703) == 4) {
Val vn_t29716 = rt_adt_field(vn_t29703, 0);
VN_OWN Val v_7483 = rt_retain(vn_t29716);
vn_t29704 = 1;
{
{
VN_OWN Val vn_t29708 = rt_retain(v_7480);
VN_OWN Val vn_t29709 = ({
VN_OWN Val vn_t29710 = rt_retain(v_7483);
rt_retain(rt_rec_get(vn_t29710, 193));
});
VN_OWN Val vn_t29711 = ({
VN_OWN Val vn_t29712 = ({
VN_OWN Val vn_t29714 = rt_str_new("`", 1);
VN_OWN Val vn_t29715 = rt_retain(v_7482);
rt_str_concat(vn_t29714, vn_t29715);
});
VN_OWN Val vn_t29713 = rt_str_new("` belongs in [family] when [family] is present", 46);
rt_str_concat(vn_t29712, vn_t29713);
});
vn_result = rt_tail_make(fn_1249_fileLine, 3, (Val[]){vn_t29708, vn_t29709, vn_t29711});
}
goto vn_loop_done;

}


}
}
if (!vn_t29704) rt_match_fail();
goto vn_loop_done;
}

}

}
if (!vn_t29702) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1268_parseFamily(Val *env, Val *args) {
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
VN_OWN Val vn_t29717 = rt_retain(args[0]);
VN_OWN Val vn_t29718 = rt_retain(args[1]);
VN_OWN Val vn_t29719 = rt_retain(args[2]);
VN_OWN Val vn_t29720 = rt_retain(args[3]);
VN_OWN Val vn_t29721 = rt_retain(args[4]);
int vn_t29722 = 0;
if (!vn_t29722) {
VN_OWN Val v_7484 = rt_retain(vn_t29717);
VN_OWN Val v_7485 = rt_retain(vn_t29718);
VN_OWN Val v_7486 = rt_retain(vn_t29719);
VN_OWN Val v_7487 = rt_retain(vn_t29720);
VN_OWN Val v_7488 = rt_retain(vn_t29721);
vn_t29722 = 1;
{
{ VN_OWN Val v_7489 = ({
VN_OWN Val vn_t29723 = rt_retain(v_7484);
VN_OWN Val vn_t29724 = rt_retain(v_7485);
rt_call_top(fn_1266_rejectFamilyOnly, 2, (Val[]){vn_t29723, vn_t29724});
});
{ VN_OWN Val v_7490 = ({
VN_OWN Val vn_t29725 = rt_retain(v_7484);
VN_OWN Val vn_t29726 = rt_retain(v_7485);
VN_OWN Val vn_t29727 = rt_str_new("family", 6);
VN_OWN Val vn_t29728 = rt_str_new("executor", 8);
rt_call_top(fn_1256_getStrOpt, 4, (Val[]){vn_t29725, vn_t29726, vn_t29727, vn_t29728});
});
{ VN_OWN Val v_7491 = ({
VN_OWN Val vn_t29729 = rt_retain(v_7490);
Val vn_t29730 = 0;
int vn_t29731 = 0;
if (!vn_t29731) {
if (rt_is_adt(vn_t29729) && rt_adt_tag(vn_t29729) == 4) {
Val vn_t29732 = rt_adt_field(vn_t29729, 0);
VN_OWN Val v_7492 = rt_retain(vn_t29732);
vn_t29731 = 1;
vn_t29730 = rt_retain(v_7492);


}
}
if (!vn_t29731) {
if (rt_is_adt(vn_t29729) && rt_adt_tag(vn_t29729) == 3) {
vn_t29731 = 1;
vn_t29730 = ({
VN_OWN Val vn_t29733 = rt_retain(v_7484);
VN_OWN Val vn_t29734 = rt_retain(v_7488);
VN_OWN Val vn_t29735 = rt_str_new("missing [family].executor", 25);
rt_call_top(fn_1249_fileLine, 3, (Val[]){vn_t29733, vn_t29734, vn_t29735});
});


}
}
if (!vn_t29731) rt_match_fail();
vn_t29730;
});
{ VN_OWN Val v_7493 = ({
VN_OWN Val vn_t29736 = rt_retain(v_7491);
rt_call_top(fn_1245_parseExecutor, 1, (Val[]){vn_t29736});
});
{ VN_OWN Val v_7494 = ({
VN_OWN Val vn_t29737 = rt_retain(v_7484);
VN_OWN Val vn_t29738 = rt_retain(v_7485);
VN_OWN Val vn_t29739 = rt_str_new("family", 6);
VN_OWN Val vn_t29740 = rt_str_new("entry", 5);
rt_call_top(fn_1256_getStrOpt, 4, (Val[]){vn_t29737, vn_t29738, vn_t29739, vn_t29740});
});
{ VN_OWN Val v_7495 = ({
VN_OWN Val vn_t29741 = rt_retain(v_7494);
Val vn_t29742 = 0;
int vn_t29743 = 0;
if (!vn_t29743) {
if (rt_is_adt(vn_t29741) && rt_adt_tag(vn_t29741) == 4) {
Val vn_t29744 = rt_adt_field(vn_t29741, 0);
VN_OWN Val v_7496 = rt_retain(vn_t29744);
vn_t29743 = 1;
vn_t29742 = rt_retain(v_7496);


}
}
if (!vn_t29743) {
if (rt_is_adt(vn_t29741) && rt_adt_tag(vn_t29741) == 3) {
vn_t29743 = 1;
vn_t29742 = ({
VN_OWN Val vn_t29745 = rt_retain(v_7484);
VN_OWN Val vn_t29746 = rt_retain(v_7488);
VN_OWN Val vn_t29747 = rt_str_new("missing [family].entry", 22);
rt_call_top(fn_1249_fileLine, 3, (Val[]){vn_t29745, vn_t29746, vn_t29747});
});


}
}
if (!vn_t29743) rt_match_fail();
vn_t29742;
});
{ VN_OWN Val v_7497 = ({
VN_OWN Val vn_t29748 = ({
VN_OWN Val vn_t29749 = rt_retain(v_7484);
VN_OWN Val vn_t29750 = rt_retain(v_7485);
VN_OWN Val vn_t29751 = rt_str_new("family", 6);
VN_OWN Val vn_t29752 = rt_str_new("expected", 8);
rt_call_top(fn_1256_getStrOpt, 4, (Val[]){vn_t29749, vn_t29750, vn_t29751, vn_t29752});
});
Val vn_t29753 = 0;
int vn_t29754 = 0;
if (!vn_t29754) {
if (rt_is_adt(vn_t29748) && rt_adt_tag(vn_t29748) == 4) {
Val vn_t29755 = rt_adt_field(vn_t29748, 0);
VN_OWN Val v_7498 = rt_retain(vn_t29755);
vn_t29754 = 1;
vn_t29753 = rt_retain(v_7498);


}
}
if (!vn_t29754) {
if (rt_is_adt(vn_t29748) && rt_adt_tag(vn_t29748) == 3) {
vn_t29754 = 1;
vn_t29753 = rt_str_new("", 0);


}
}
if (!vn_t29754) rt_match_fail();
vn_t29753;
});
{ VN_OWN Val v_7499 = ({
VN_OWN Val vn_t29756 = ({
VN_OWN Val vn_t29757 = rt_retain(v_7484);
VN_OWN Val vn_t29758 = rt_retain(v_7485);
VN_OWN Val vn_t29759 = rt_str_new("family", 6);
VN_OWN Val vn_t29760 = rt_str_new("args_file", 9);
rt_call_top(fn_1256_getStrOpt, 4, (Val[]){vn_t29757, vn_t29758, vn_t29759, vn_t29760});
});
Val vn_t29761 = 0;
int vn_t29762 = 0;
if (!vn_t29762) {
if (rt_is_adt(vn_t29756) && rt_adt_tag(vn_t29756) == 4) {
Val vn_t29763 = rt_adt_field(vn_t29756, 0);
VN_OWN Val v_7500 = rt_retain(vn_t29763);
vn_t29762 = 1;
vn_t29761 = rt_retain(v_7500);


}
}
if (!vn_t29762) {
if (rt_is_adt(vn_t29756) && rt_adt_tag(vn_t29756) == 3) {
vn_t29762 = 1;
vn_t29761 = rt_str_new("", 0);


}
}
if (!vn_t29762) rt_match_fail();
vn_t29761;
});
{ VN_OWN Val v_7501 = ({
VN_OWN Val vn_t29764 = ({
VN_OWN Val vn_t29765 = rt_retain(v_7484);
VN_OWN Val vn_t29766 = rt_retain(v_7485);
VN_OWN Val vn_t29767 = rt_str_new("family", 6);
VN_OWN Val vn_t29768 = rt_str_new("timeout", 7);
rt_call_top(fn_1257_getIntOpt, 4, (Val[]){vn_t29765, vn_t29766, vn_t29767, vn_t29768});
});
Val vn_t29769 = 0;
int vn_t29770 = 0;
if (!vn_t29770) {
if (rt_is_adt(vn_t29764) && rt_adt_tag(vn_t29764) == 4) {
Val vn_t29771 = rt_adt_field(vn_t29764, 0);
VN_OWN Val v_7502 = rt_retain(vn_t29771);
vn_t29770 = 1;
vn_t29769 = rt_retain(v_7502);


}
}
if (!vn_t29770) {
if (rt_is_adt(vn_t29764) && rt_adt_tag(vn_t29764) == 3) {
vn_t29770 = 1;
vn_t29769 = rt_int((int64_t)60LL);


}
}
if (!vn_t29770) rt_match_fail();
vn_t29769;
});
{ VN_OWN Val v_7503 = ({
VN_OWN Val vn_t29772 = ({
VN_OWN Val vn_t29773 = rt_retain(v_7484);
VN_OWN Val vn_t29774 = rt_retain(v_7485);
VN_OWN Val vn_t29775 = rt_str_new("family", 6);
VN_OWN Val vn_t29776 = rt_str_new("root", 4);
rt_call_top(fn_1256_getStrOpt, 4, (Val[]){vn_t29773, vn_t29774, vn_t29775, vn_t29776});
});
Val vn_t29777 = 0;
int vn_t29778 = 0;
if (!vn_t29778) {
if (rt_is_adt(vn_t29772) && rt_adt_tag(vn_t29772) == 4) {
Val vn_t29779 = rt_adt_field(vn_t29772, 0);
VN_OWN Val v_7504 = rt_retain(vn_t29779);
vn_t29778 = 1;
vn_t29777 = rt_retain(v_7504);


}
}
if (!vn_t29778) {
if (rt_is_adt(vn_t29772) && rt_adt_tag(vn_t29772) == 3) {
vn_t29778 = 1;
vn_t29777 = rt_str_new("", 0);


}
}
if (!vn_t29778) rt_match_fail();
vn_t29777;
});
{ VN_OWN Val v_7505 = ({
VN_OWN Val vn_t29780 = ({
VN_OWN Val vn_t29781 = rt_retain(v_7484);
VN_OWN Val vn_t29782 = rt_retain(v_7485);
VN_OWN Val vn_t29783 = rt_str_new("family", 6);
VN_OWN Val vn_t29784 = rt_str_new("overrides", 9);
rt_call_top(fn_1259_getOverridesOpt, 4, (Val[]){vn_t29781, vn_t29782, vn_t29783, vn_t29784});
});
Val vn_t29785 = 0;
int vn_t29786 = 0;
if (!vn_t29786) {
if (rt_is_adt(vn_t29780) && rt_adt_tag(vn_t29780) == 4) {
Val vn_t29787 = rt_adt_field(vn_t29780, 0);
VN_OWN Val v_7506 = rt_retain(vn_t29787);
vn_t29786 = 1;
vn_t29785 = rt_retain(v_7506);


}
}
if (!vn_t29786) {
if (rt_is_adt(vn_t29780) && rt_adt_tag(vn_t29780) == 3) {
vn_t29786 = 1;
vn_t29785 = ({
VN_OWN Val vn_t29788 = rt_retain(g_ctor_0);
rt_array_new(vn_t29788);
});


}
}
if (!vn_t29786) rt_match_fail();
vn_t29785;
});
vn_result = ({
VN_OWN Val vn_t29789 = rt_retain(v_7486);
VN_OWN Val vn_t29790 = rt_retain(v_7487);
VN_OWN Val vn_t29791 = rt_retain(v_7493);
VN_OWN Val vn_t29792 = rt_retain(v_7495);
VN_OWN Val vn_t29793 = rt_retain(v_7497);
VN_OWN Val vn_t29794 = ({
VN_OWN Val vn_t29795 = rt_retain(g_ctor_0);
rt_array_new(vn_t29795);
});
VN_OWN Val vn_t29796 = rt_retain(v_7499);
VN_OWN Val vn_t29797 = rt_retain(v_7501);
VN_OWN Val vn_t29798 = rt_retain(v_7503);
VN_OWN Val vn_t29799 = rt_retain(v_7505);
VN_OWN Val vn_t29800 = rt_retain(g_ctor_2);
VN_OWN Val vn_t29801 = rt_retain(v_7488);
rt_alloc_rec(12, (const uint32_t[]){196, 197, 195, 198, 199, 200, 201, 202, 203, 194, 204, 205}, (const Val[]){vn_t29789, vn_t29790, vn_t29791, vn_t29792, vn_t29793, vn_t29794, vn_t29796, vn_t29797, vn_t29798, vn_t29799, vn_t29800, vn_t29801});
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
if (!vn_t29722) rt_match_fail();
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
Val fn_1269_replaceCaseName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29802 = rt_retain(args[0]);
VN_OWN Val vn_t29803 = rt_retain(args[1]);
int vn_t29804 = 0;
if (!vn_t29804) {
VN_OWN Val v_7507 = rt_retain(vn_t29802);
VN_OWN Val v_7508 = rt_retain(vn_t29803);
vn_t29804 = 1;
{
{ VN_OWN Val v_7509 = ({
VN_OWN Val vn_t29805 = rt_str_new("$", 1);
VN_OWN Val vn_t29806 = rt_str_new("{case_name}", 11);
rt_str_concat(vn_t29805, vn_t29806);
});
{ VN_OWN Val v_7510 = ({
VN_OWN Val vn_t29807 = rt_retain(g_ctor_0);
rt_array_new(vn_t29807);
});
{ VN_OWN Val v_7511 = ({
VN_OWN Val vn_t29808 = rt_retain(v_7507);
VN_OWN Val vn_t29809 = rt_retain(v_7509);
VN_OWN Val vn_t29810 = rt_retain(v_7508);
VN_OWN Val vn_t29811 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29812 = ({
VN_OWN Val vn_t29813 = rt_retain(v_7507);
rt_str_length(vn_t29813);
});
VN_OWN Val vn_t29814 = rt_retain(v_7510);
rt_call_top(fn_1270_replaceCaseNameGo, 6, (Val[]){vn_t29808, vn_t29809, vn_t29810, vn_t29811, vn_t29812, vn_t29814});
});
{
VN_OWN Val vn_t29815 = rt_retain(v_7510);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t29815});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t29804) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1270_replaceCaseNameGo(Val *env, Val *args) {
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
VN_OWN Val vn_t29816 = rt_retain(args[0]);
VN_OWN Val vn_t29817 = rt_retain(args[1]);
VN_OWN Val vn_t29818 = rt_retain(args[2]);
VN_OWN Val vn_t29819 = rt_retain(args[3]);
VN_OWN Val vn_t29820 = rt_retain(args[4]);
VN_OWN Val vn_t29821 = rt_retain(args[5]);
int vn_t29822 = 0;
if (!vn_t29822) {
VN_OWN Val v_7512 = rt_retain(vn_t29816);
VN_OWN Val v_7513 = rt_retain(vn_t29817);
VN_OWN Val v_7514 = rt_retain(vn_t29818);
VN_OWN Val v_7515 = rt_retain(vn_t29819);
VN_OWN Val v_7516 = rt_retain(vn_t29820);
VN_OWN Val v_7517 = rt_retain(vn_t29821);
vn_t29822 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29823 = rt_retain(v_7515);
VN_OWN Val vn_t29824 = rt_retain(v_7516);
rt_retain(vn_bool(rt_ge(vn_t29823, vn_t29824)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29825 = ({
VN_OWN Val vn_t29827 = rt_retain(v_7512);
VN_OWN Val vn_t29828 = rt_retain(v_7515);
VN_OWN Val vn_t29829 = rt_retain(v_7513);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t29827, vn_t29828, vn_t29829});
});
VN_OWN Val vn_t29826 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t29825, vn_t29826)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7518 = ({
VN_OWN Val vn_t29830 = rt_retain(v_7517);
VN_OWN Val vn_t29831 = rt_retain(v_7514);
(rt_array_push(vn_t29830, vn_t29831), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7512);
Val vn_ta_1 = rt_retain(v_7513);
Val vn_ta_2 = rt_retain(v_7514);
Val vn_ta_3 = ({
VN_OWN Val vn_t29832 = rt_retain(v_7515);
VN_OWN Val vn_t29833 = ({
VN_OWN Val vn_t29834 = rt_retain(v_7513);
rt_str_length(vn_t29834);
});
rt_add(vn_t29832, vn_t29833);
});
Val vn_ta_4 = rt_retain(v_7516);
Val vn_ta_5 = rt_retain(v_7517);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
{ VN_OWN Val v_7519 = ({
VN_OWN Val vn_t29835 = rt_retain(v_7512);
VN_OWN Val vn_t29836 = rt_retain(v_7515);
rt_str_at(vn_t29835, vn_t29836);
});
{ VN_OWN Val v_7520 = ({
VN_OWN Val vn_t29837 = rt_retain(v_7517);
VN_OWN Val vn_t29838 = ({
VN_OWN Val vn_t29839 = rt_retain(v_7519);
rt_str_from_code(vn_t29839);
});
(rt_array_push(vn_t29837, vn_t29838), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7512);
Val vn_ta_1 = rt_retain(v_7513);
Val vn_ta_2 = rt_retain(v_7514);
Val vn_ta_3 = ({
VN_OWN Val vn_t29840 = rt_retain(v_7515);
VN_OWN Val vn_t29841 = rt_int((int64_t)1LL);
rt_add(vn_t29840, vn_t29841);
});
Val vn_ta_4 = rt_retain(v_7516);
Val vn_ta_5 = rt_retain(v_7517);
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
if (!vn_t29822) rt_match_fail();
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
Val fn_1271_expandMember(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29842 = rt_retain(args[0]);
VN_OWN Val vn_t29843 = rt_retain(args[1]);
int vn_t29844 = 0;
if (!vn_t29844) {
VN_OWN Val v_7521 = rt_retain(vn_t29842);
VN_OWN Val v_7522 = rt_retain(vn_t29843);
vn_t29844 = 1;
{
{ VN_OWN Val v_7523 = ({
VN_OWN Val vn_t29845 = ({
VN_OWN Val vn_t29846 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29846, 198));
});
VN_OWN Val vn_t29847 = rt_retain(v_7522);
rt_call_top(fn_1269_replaceCaseName, 2, (Val[]){vn_t29845, vn_t29847});
});
{ VN_OWN Val v_7524 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29848 = ({
VN_OWN Val vn_t29850 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29850, 199));
});
VN_OWN Val vn_t29849 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29848, vn_t29849)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29851 = ({
VN_OWN Val vn_t29852 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29852, 199));
});
VN_OWN Val vn_t29853 = rt_retain(v_7522);
rt_call_top(fn_1269_replaceCaseName, 2, (Val[]){vn_t29851, vn_t29853});
}));
});
{ VN_OWN Val v_7525 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t29854 = ({
VN_OWN Val vn_t29856 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29856, 201));
});
VN_OWN Val vn_t29855 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29854, vn_t29855)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t29857 = ({
VN_OWN Val vn_t29858 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29858, 201));
});
VN_OWN Val vn_t29859 = rt_retain(v_7522);
rt_call_top(fn_1269_replaceCaseName, 2, (Val[]){vn_t29857, vn_t29859});
}));
});
{ VN_OWN Val v_7526 = ({
VN_OWN Val vn_t29860 = ({
VN_OWN Val vn_t29862 = ({
VN_OWN Val vn_t29864 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29864, 197));
});
VN_OWN Val vn_t29863 = rt_str_new("/", 1);
rt_str_concat(vn_t29862, vn_t29863);
});
VN_OWN Val vn_t29861 = rt_retain(v_7522);
rt_str_concat(vn_t29860, vn_t29861);
});
{ VN_OWN Val v_7527 = ({
VN_OWN Val vn_t29865 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29865, 205));
});
{ VN_OWN Val v_7528 = ({
VN_OWN Val vn_t29866 = rt_retain(v_7521);
VN_OWN Val vn_t29867 = rt_retain(v_7522);
rt_call_top(fn_1260_overrideExecutor, 2, (Val[]){vn_t29866, vn_t29867});
});
vn_result = ({
VN_OWN Val vn_t29868 = ({
VN_OWN Val vn_t29869 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29869, 196));
});
VN_OWN Val vn_t29870 = rt_retain(v_7526);
VN_OWN Val vn_t29871 = rt_retain(v_7528);
VN_OWN Val vn_t29872 = rt_retain(v_7523);
VN_OWN Val vn_t29873 = rt_retain(v_7524);
VN_OWN Val vn_t29874 = ({
VN_OWN Val vn_t29875 = rt_retain(g_ctor_0);
rt_array_new(vn_t29875);
});
VN_OWN Val vn_t29876 = rt_retain(v_7525);
VN_OWN Val vn_t29877 = ({
VN_OWN Val vn_t29878 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29878, 202));
});
VN_OWN Val vn_t29879 = ({
VN_OWN Val vn_t29880 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29880, 203));
});
VN_OWN Val vn_t29881 = ({
VN_OWN Val vn_t29882 = rt_retain(v_7521);
rt_retain(rt_rec_get(vn_t29882, 194));
});
VN_OWN Val vn_t29883 = rt_retain(g_ctor_1);
VN_OWN Val vn_t29884 = rt_retain(v_7527);
rt_alloc_rec(12, (const uint32_t[]){196, 197, 195, 198, 199, 200, 201, 202, 203, 194, 204, 205}, (const Val[]){vn_t29868, vn_t29870, vn_t29871, vn_t29872, vn_t29873, vn_t29874, vn_t29876, vn_t29877, vn_t29879, vn_t29881, vn_t29883, vn_t29884});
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
if (!vn_t29844) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1272_splitWhitespace(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29885 = rt_retain(args[0]);
int vn_t29886 = 0;
if (!vn_t29886) {
VN_OWN Val v_7529 = rt_retain(vn_t29885);
vn_t29886 = 1;
{
{ VN_OWN Val v_7530 = ({
VN_OWN Val vn_t29887 = rt_retain(g_ctor_0);
rt_array_new(vn_t29887);
});
{ VN_OWN Val v_7531 = ({
VN_OWN Val vn_t29888 = rt_retain(v_7529);
VN_OWN Val vn_t29889 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29890 = ({
VN_OWN Val vn_t29891 = rt_retain(v_7529);
rt_str_length(vn_t29891);
});
VN_OWN Val vn_t29892 = rt_retain(v_7530);
rt_call_top(fn_1273_splitWhitespaceGo, 4, (Val[]){vn_t29888, vn_t29889, vn_t29890, vn_t29892});
});
vn_result = rt_retain(v_7530);
goto vn_loop_done;

}

}

}

}
if (!vn_t29886) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1273_splitWhitespaceGo(Val *env, Val *args) {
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
VN_OWN Val vn_t29893 = rt_retain(args[0]);
VN_OWN Val vn_t29894 = rt_retain(args[1]);
VN_OWN Val vn_t29895 = rt_retain(args[2]);
VN_OWN Val vn_t29896 = rt_retain(args[3]);
int vn_t29897 = 0;
if (!vn_t29897) {
VN_OWN Val v_7532 = rt_retain(vn_t29893);
VN_OWN Val v_7533 = rt_retain(vn_t29894);
VN_OWN Val v_7534 = rt_retain(vn_t29895);
VN_OWN Val v_7535 = rt_retain(vn_t29896);
vn_t29897 = 1;
{
{ VN_OWN Val v_7536 = ({
VN_OWN Val vn_t29898 = rt_retain(v_7532);
VN_OWN Val vn_t29899 = rt_retain(v_7533);
VN_OWN Val vn_t29900 = rt_retain(v_7534);
rt_call_top(fn_1274_skipSpaceText, 3, (Val[]){vn_t29898, vn_t29899, vn_t29900});
});
{ VN_OWN Val v_7537 = ({
VN_OWN Val vn_t29901 = rt_retain(v_7532);
VN_OWN Val vn_t29902 = rt_retain(v_7533);
VN_OWN Val vn_t29903 = rt_retain(v_7534);
rt_call_top(fn_1275_skipSpaceIndex, 3, (Val[]){vn_t29901, vn_t29902, vn_t29903});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29904 = rt_retain(v_7537);
VN_OWN Val vn_t29905 = rt_retain(v_7534);
rt_retain(vn_bool(rt_ge(vn_t29904, vn_t29905)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7538 = ({
VN_OWN Val vn_t29906 = rt_retain(v_7532);
VN_OWN Val vn_t29907 = rt_retain(v_7537);
VN_OWN Val vn_t29908 = rt_retain(v_7534);
rt_call_top(fn_1276_tokenEnd, 3, (Val[]){vn_t29906, vn_t29907, vn_t29908});
});
{ VN_OWN Val v_7539 = ({
VN_OWN Val vn_t29909 = rt_retain(v_7535);
VN_OWN Val vn_t29910 = ({
VN_OWN Val vn_t29911 = rt_retain(v_7537);
VN_OWN Val vn_t29912 = ({
VN_OWN Val vn_t29913 = rt_retain(v_7538);
VN_OWN Val vn_t29914 = rt_retain(v_7537);
rt_sub(vn_t29913, vn_t29914);
});
VN_OWN Val vn_t29915 = rt_retain(v_7532);
rt_str_substring(vn_t29911, vn_t29912, vn_t29915);
});
(rt_array_push(vn_t29909, vn_t29910), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7532);
Val vn_ta_1 = rt_retain(v_7538);
Val vn_ta_2 = rt_retain(v_7534);
Val vn_ta_3 = rt_retain(v_7535);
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
if (!vn_t29897) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1274_skipSpaceText(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29916 = rt_retain(args[0]);
VN_OWN Val vn_t29917 = rt_retain(args[1]);
VN_OWN Val vn_t29918 = rt_retain(args[2]);
int vn_t29919 = 0;
if (!vn_t29919) {
VN_OWN Val v_7540 = rt_retain(vn_t29916);
VN_OWN Val v_7541 = rt_retain(vn_t29917);
VN_OWN Val v_7542 = rt_retain(vn_t29918);
vn_t29919 = 1;
{
{
VN_OWN Val vn_t29920 = rt_retain(v_7540);
VN_OWN Val vn_t29921 = rt_retain(v_7541);
VN_OWN Val vn_t29922 = rt_retain(v_7542);
vn_result = rt_tail_make(fn_1275_skipSpaceIndex, 3, (Val[]){vn_t29920, vn_t29921, vn_t29922});
}
goto vn_loop_done;

}

}
if (!vn_t29919) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1275_skipSpaceIndex(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29923 = rt_retain(args[0]);
VN_OWN Val vn_t29924 = rt_retain(args[1]);
VN_OWN Val vn_t29925 = rt_retain(args[2]);
int vn_t29926 = 0;
if (!vn_t29926) {
VN_OWN Val v_7543 = rt_retain(vn_t29923);
VN_OWN Val v_7544 = rt_retain(vn_t29924);
VN_OWN Val v_7545 = rt_retain(vn_t29925);
vn_t29926 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29927 = rt_retain(v_7544);
VN_OWN Val vn_t29928 = rt_retain(v_7545);
rt_retain(vn_bool(rt_ge(vn_t29927, vn_t29928)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7544);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7546 = ({
VN_OWN Val vn_t29929 = rt_retain(v_7543);
VN_OWN Val vn_t29930 = rt_retain(v_7544);
rt_str_at(vn_t29929, vn_t29930);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t29931 = rt_retain(v_7546);
VN_OWN Val vn_t29932 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t29931, vn_t29932)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t29933 = rt_retain(v_7546);
VN_OWN Val vn_t29934 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t29933, vn_t29934)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t29935 = rt_retain(v_7546);
VN_OWN Val vn_t29936 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t29935, vn_t29936)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t29937 = rt_retain(v_7546);
VN_OWN Val vn_t29938 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t29937, vn_t29938)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7543);
Val vn_ta_1 = ({
VN_OWN Val vn_t29939 = rt_retain(v_7544);
VN_OWN Val vn_t29940 = rt_int((int64_t)1LL);
rt_add(vn_t29939, vn_t29940);
});
Val vn_ta_2 = rt_retain(v_7545);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7544);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t29926) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1276_tokenEnd(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29941 = rt_retain(args[0]);
VN_OWN Val vn_t29942 = rt_retain(args[1]);
VN_OWN Val vn_t29943 = rt_retain(args[2]);
int vn_t29944 = 0;
if (!vn_t29944) {
VN_OWN Val v_7547 = rt_retain(vn_t29941);
VN_OWN Val v_7548 = rt_retain(vn_t29942);
VN_OWN Val v_7549 = rt_retain(vn_t29943);
vn_t29944 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29945 = rt_retain(v_7548);
VN_OWN Val vn_t29946 = rt_retain(v_7549);
rt_retain(vn_bool(rt_ge(vn_t29945, vn_t29946)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7548);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7550 = ({
VN_OWN Val vn_t29947 = rt_retain(v_7547);
VN_OWN Val vn_t29948 = rt_retain(v_7548);
rt_str_at(vn_t29947, vn_t29948);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t29949 = rt_retain(v_7550);
VN_OWN Val vn_t29950 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t29949, vn_t29950)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t29951 = rt_retain(v_7550);
VN_OWN Val vn_t29952 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t29951, vn_t29952)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t29953 = rt_retain(v_7550);
VN_OWN Val vn_t29954 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t29953, vn_t29954)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t29955 = rt_retain(v_7550);
VN_OWN Val vn_t29956 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t29955, vn_t29956)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7548);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7547);
Val vn_ta_1 = ({
VN_OWN Val vn_t29957 = rt_retain(v_7548);
VN_OWN Val vn_t29958 = rt_int((int64_t)1LL);
rt_add(vn_t29957, vn_t29958);
});
Val vn_ta_2 = rt_retain(v_7549);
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
if (!vn_t29944) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1277_readArgsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29959 = rt_retain(args[0]);
int vn_t29960 = 0;
if (!vn_t29960) {
VN_OWN Val v_7551 = rt_retain(vn_t29959);
vn_t29960 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29961 = rt_retain(v_7551);
VN_OWN Val vn_t29962 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t29961, vn_t29962)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t29963 = rt_retain(g_ctor_0);
rt_array_new(vn_t29963);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t29964 = rt_retain(v_7551);
rt_retain(vn_bool(rt_file_exists(vn_t29964)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t29965 = ({
VN_OWN Val vn_t29966 = rt_retain(v_7551);
rt_read_file(vn_t29966);
});
vn_result = rt_tail_make(fn_1272_splitWhitespace, 1, (Val[]){vn_t29965});
}
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t29967 = rt_retain(g_ctor_0);
rt_array_new(vn_t29967);
});
goto vn_loop_done;

}
}

}
}

}

}
if (!vn_t29960) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1278_nextCounter(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29968 = rt_retain(args[0]);
int vn_t29969 = 0;
if (!vn_t29969) {
if (rt_is_adt(vn_t29968) && rt_adt_tag(vn_t29968) == 0) {
vn_t29969 = 1;
{
{ VN_OWN Val v_7552 = get_45_gTestCounter();
{ VN_OWN Val v_7553 = ({
VN_OWN Val vn_t29970 = rt_retain(v_7552);
VN_OWN Val vn_t29971 = rt_int((int64_t)0LL);
rt_array_get(vn_t29970, vn_t29971);
});
{ VN_OWN Val v_7554 = ({
VN_OWN Val vn_t29972 = rt_retain(v_7552);
VN_OWN Val vn_t29973 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29974 = ({
VN_OWN Val vn_t29975 = rt_retain(v_7553);
VN_OWN Val vn_t29976 = rt_int((int64_t)1LL);
rt_add(vn_t29975, vn_t29976);
});
(rt_array_set(vn_t29972, vn_t29973, vn_t29974), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7553);
goto vn_loop_done;

}

}

}

}


}
}
if (!vn_t29969) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1279_uniqueTag(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29977 = rt_retain(args[0]);
int vn_t29978 = 0;
if (!vn_t29978) {
VN_OWN Val v_7555 = rt_retain(vn_t29977);
vn_t29978 = 1;
{
vn_result = ({
VN_OWN Val vn_t29979 = ({
VN_OWN Val vn_t29981 = ({
VN_OWN Val vn_t29983 = ({
VN_OWN Val vn_t29985 = rt_retain(v_7555);
VN_OWN Val vn_t29986 = rt_str_new("-", 1);
rt_str_concat(vn_t29985, vn_t29986);
});
VN_OWN Val vn_t29984 = ({
VN_OWN Val vn_t29987 = ({
VN_OWN Val vn_t29988 = rt_retain(g_ctor_0);
rt_now(vn_t29988);
});
rt_str_from_int(vn_t29987);
});
rt_str_concat(vn_t29983, vn_t29984);
});
VN_OWN Val vn_t29982 = rt_str_new("-", 1);
rt_str_concat(vn_t29981, vn_t29982);
});
VN_OWN Val vn_t29980 = ({
VN_OWN Val vn_t29989 = ({
VN_OWN Val vn_t29990 = rt_retain(g_ctor_0);
rt_call_top(fn_1278_nextCounter, 1, (Val[]){vn_t29990});
});
rt_str_from_int(vn_t29989);
});
rt_str_concat(vn_t29979, vn_t29980);
});
goto vn_loop_done;

}

}
if (!vn_t29978) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1280_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t29991 = rt_retain(args[0]);
int vn_t29992 = 0;
if (!vn_t29992) {
VN_OWN Val v_7556 = rt_retain(vn_t29991);
vn_t29992 = 1;
{
{ VN_OWN Val v_7557 = ({
VN_OWN Val vn_t29993 = rt_retain(g_ctor_0);
rt_array_new(vn_t29993);
});
{ VN_OWN Val v_7558 = ({
VN_OWN Val vn_t29994 = rt_retain(v_7557);
VN_OWN Val vn_t29995 = rt_str_new("'", 1);
(rt_array_push(vn_t29994, vn_t29995), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7559 = ({
VN_OWN Val vn_t29996 = rt_retain(v_7556);
VN_OWN Val vn_t29997 = rt_int((int64_t)0LL);
VN_OWN Val vn_t29998 = ({
VN_OWN Val vn_t29999 = rt_retain(v_7556);
rt_str_length(vn_t29999);
});
VN_OWN Val vn_t30000 = rt_retain(v_7557);
rt_call_top(fn_1281_shellQuoteGo, 4, (Val[]){vn_t29996, vn_t29997, vn_t29998, vn_t30000});
});
{ VN_OWN Val v_7560 = ({
VN_OWN Val vn_t30001 = rt_retain(v_7557);
VN_OWN Val vn_t30002 = rt_str_new("'", 1);
(rt_array_push(vn_t30001, vn_t30002), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30003 = rt_retain(v_7557);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30003});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t29992) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1281_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30004 = rt_retain(args[0]);
VN_OWN Val vn_t30005 = rt_retain(args[1]);
VN_OWN Val vn_t30006 = rt_retain(args[2]);
VN_OWN Val vn_t30007 = rt_retain(args[3]);
int vn_t30008 = 0;
if (!vn_t30008) {
VN_OWN Val v_7561 = rt_retain(vn_t30004);
VN_OWN Val v_7562 = rt_retain(vn_t30005);
VN_OWN Val v_7563 = rt_retain(vn_t30006);
VN_OWN Val v_7564 = rt_retain(vn_t30007);
vn_t30008 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30009 = rt_retain(v_7562);
VN_OWN Val vn_t30010 = rt_retain(v_7563);
rt_retain(vn_bool(rt_ge(vn_t30009, vn_t30010)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7565 = ({
VN_OWN Val vn_t30011 = rt_retain(v_7561);
VN_OWN Val vn_t30012 = rt_retain(v_7562);
rt_str_at(vn_t30011, vn_t30012);
});
{ VN_OWN Val v_7566 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30013 = rt_retain(v_7565);
VN_OWN Val vn_t30014 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t30013, vn_t30014)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t30015 = rt_retain(v_7565);
rt_str_from_code(vn_t30015);
}));
});
{ VN_OWN Val v_7567 = ({
VN_OWN Val vn_t30016 = rt_retain(v_7564);
VN_OWN Val vn_t30017 = rt_retain(v_7566);
(rt_array_push(vn_t30016, vn_t30017), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7561);
Val vn_ta_1 = ({
VN_OWN Val vn_t30018 = rt_retain(v_7562);
VN_OWN Val vn_t30019 = rt_int((int64_t)1LL);
rt_add(vn_t30018, vn_t30019);
});
Val vn_ta_2 = rt_retain(v_7563);
Val vn_ta_3 = rt_retain(v_7564);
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
if (!vn_t30008) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1282_optStr(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30020 = rt_retain(args[0]);
VN_OWN Val vn_t30021 = rt_retain(args[1]);
VN_OWN Val vn_t30022 = rt_retain(args[2]);
int vn_t30023 = 0;
if (!vn_t30023) {
VN_OWN Val v_7568 = rt_retain(vn_t30020);
VN_OWN Val v_7569 = rt_retain(vn_t30021);
VN_OWN Val v_7570 = rt_retain(vn_t30022);
vn_t30023 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30024 = rt_retain(v_7568);
VN_OWN Val vn_t30025 = rt_retain(v_7569);
rt_retain(vn_bool(rt_map_has(vn_t30024, vn_t30025)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30026 = rt_retain(v_7568);
VN_OWN Val vn_t30027 = rt_retain(v_7569);
VN_OWN Val vn_t30028 = rt_retain(v_7570);
rt_map_get(vn_t30026, vn_t30027, vn_t30028);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7570);
goto vn_loop_done;

}
}

}

}
if (!vn_t30023) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1283_optInt(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30029 = rt_retain(args[0]);
VN_OWN Val vn_t30030 = rt_retain(args[1]);
VN_OWN Val vn_t30031 = rt_retain(args[2]);
int vn_t30032 = 0;
if (!vn_t30032) {
VN_OWN Val v_7571 = rt_retain(vn_t30029);
VN_OWN Val v_7572 = rt_retain(vn_t30030);
VN_OWN Val v_7573 = rt_retain(vn_t30031);
vn_t30032 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30033 = rt_retain(v_7571);
VN_OWN Val vn_t30034 = rt_retain(v_7572);
rt_retain(vn_bool(rt_map_has(vn_t30033, vn_t30034)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7574 = ({
VN_OWN Val vn_t30035 = rt_retain(v_7571);
VN_OWN Val vn_t30036 = rt_retain(v_7572);
VN_OWN Val vn_t30037 = rt_str_new("", 0);
rt_map_get(vn_t30035, vn_t30036, vn_t30037);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30038 = rt_retain(v_7574);
VN_OWN Val vn_t30039 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30038, vn_t30039)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7573);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30040 = rt_retain(v_7574);
rt_str_to_int(vn_t30040);
});
goto vn_loop_done;

}
}

}

} else {
vn_result = rt_retain(v_7573);
goto vn_loop_done;

}
}

}

}
if (!vn_t30032) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1284_firstLine(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30041 = rt_retain(args[0]);
int vn_t30042 = 0;
if (!vn_t30042) {
VN_OWN Val v_7575 = rt_retain(vn_t30041);
vn_t30042 = 1;
{
{ VN_OWN Val v_7576 = ({
VN_OWN Val vn_t30043 = rt_retain(v_7575);
VN_OWN Val vn_t30044 = rt_int((int64_t)10LL);
VN_OWN Val vn_t30045 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30046 = ({
VN_OWN Val vn_t30047 = rt_retain(v_7575);
rt_str_length(vn_t30047);
});
rt_call_top(fn_1285_findChar, 4, (Val[]){vn_t30043, vn_t30044, vn_t30045, vn_t30046});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30048 = rt_retain(v_7576);
VN_OWN Val vn_t30049 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30048, vn_t30049)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7575);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30050 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30051 = rt_retain(v_7576);
VN_OWN Val vn_t30052 = rt_retain(v_7575);
rt_str_substring(vn_t30050, vn_t30051, vn_t30052);
});
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30042) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1285_findChar(Val *env, Val *args) {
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
VN_OWN Val vn_t30053 = rt_retain(args[0]);
VN_OWN Val vn_t30054 = rt_retain(args[1]);
VN_OWN Val vn_t30055 = rt_retain(args[2]);
VN_OWN Val vn_t30056 = rt_retain(args[3]);
int vn_t30057 = 0;
if (!vn_t30057) {
VN_OWN Val v_7577 = rt_retain(vn_t30053);
VN_OWN Val v_7578 = rt_retain(vn_t30054);
VN_OWN Val v_7579 = rt_retain(vn_t30055);
VN_OWN Val v_7580 = rt_retain(vn_t30056);
vn_t30057 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30058 = rt_retain(v_7579);
VN_OWN Val vn_t30059 = rt_retain(v_7580);
rt_retain(vn_bool(rt_ge(vn_t30058, vn_t30059)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30060 = rt_int((int64_t)1LL);
rt_neg(vn_t30060);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30061 = ({
VN_OWN Val vn_t30063 = rt_retain(v_7577);
VN_OWN Val vn_t30064 = rt_retain(v_7579);
rt_str_at(vn_t30063, vn_t30064);
});
VN_OWN Val vn_t30062 = rt_retain(v_7578);
rt_retain(vn_bool(rt_eq(vn_t30061, vn_t30062)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7579);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7577);
Val vn_ta_1 = rt_retain(v_7578);
Val vn_ta_2 = ({
VN_OWN Val vn_t30065 = rt_retain(v_7579);
VN_OWN Val vn_t30066 = rt_int((int64_t)1LL);
rt_add(vn_t30065, vn_t30066);
});
Val vn_ta_3 = rt_retain(v_7580);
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
if (!vn_t30057) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1286_trimText(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30067 = rt_retain(args[0]);
int vn_t30068 = 0;
if (!vn_t30068) {
VN_OWN Val v_7581 = rt_retain(vn_t30067);
vn_t30068 = 1;
{
{ VN_OWN Val v_7582 = ({
VN_OWN Val vn_t30069 = rt_retain(v_7581);
rt_str_length(vn_t30069);
});
{ VN_OWN Val v_7583 = ({
VN_OWN Val vn_t30070 = rt_retain(v_7581);
VN_OWN Val vn_t30071 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30072 = rt_retain(v_7582);
rt_call_top(fn_1287_trimLeft, 3, (Val[]){vn_t30070, vn_t30071, vn_t30072});
});
{ VN_OWN Val v_7584 = ({
VN_OWN Val vn_t30073 = rt_retain(v_7581);
VN_OWN Val vn_t30074 = ({
VN_OWN Val vn_t30075 = rt_retain(v_7582);
VN_OWN Val vn_t30076 = rt_int((int64_t)1LL);
rt_sub(vn_t30075, vn_t30076);
});
rt_call_top(fn_1288_trimRight, 2, (Val[]){vn_t30073, vn_t30074});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30077 = rt_retain(v_7584);
VN_OWN Val vn_t30078 = rt_retain(v_7583);
rt_retain(vn_bool(rt_lt(vn_t30077, vn_t30078)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30079 = rt_retain(v_7583);
VN_OWN Val vn_t30080 = ({
VN_OWN Val vn_t30081 = ({
VN_OWN Val vn_t30083 = rt_retain(v_7584);
VN_OWN Val vn_t30084 = rt_retain(v_7583);
rt_sub(vn_t30083, vn_t30084);
});
VN_OWN Val vn_t30082 = rt_int((int64_t)1LL);
rt_add(vn_t30081, vn_t30082);
});
VN_OWN Val vn_t30085 = rt_retain(v_7581);
rt_str_substring(vn_t30079, vn_t30080, vn_t30085);
});
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30068) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1287_trimLeft(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30086 = rt_retain(args[0]);
VN_OWN Val vn_t30087 = rt_retain(args[1]);
VN_OWN Val vn_t30088 = rt_retain(args[2]);
int vn_t30089 = 0;
if (!vn_t30089) {
VN_OWN Val v_7585 = rt_retain(vn_t30086);
VN_OWN Val v_7586 = rt_retain(vn_t30087);
VN_OWN Val v_7587 = rt_retain(vn_t30088);
vn_t30089 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30090 = rt_retain(v_7586);
VN_OWN Val vn_t30091 = rt_retain(v_7587);
rt_retain(vn_bool(rt_ge(vn_t30090, vn_t30091)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7586);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7588 = ({
VN_OWN Val vn_t30092 = rt_retain(v_7585);
VN_OWN Val vn_t30093 = rt_retain(v_7586);
rt_str_at(vn_t30092, vn_t30093);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30094 = rt_retain(v_7588);
VN_OWN Val vn_t30095 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30094, vn_t30095)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30096 = rt_retain(v_7588);
VN_OWN Val vn_t30097 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30096, vn_t30097)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30098 = rt_retain(v_7588);
VN_OWN Val vn_t30099 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30098, vn_t30099)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30100 = rt_retain(v_7588);
VN_OWN Val vn_t30101 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30100, vn_t30101)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7585);
Val vn_ta_1 = ({
VN_OWN Val vn_t30102 = rt_retain(v_7586);
VN_OWN Val vn_t30103 = rt_int((int64_t)1LL);
rt_add(vn_t30102, vn_t30103);
});
Val vn_ta_2 = rt_retain(v_7587);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7586);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30089) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1288_trimRight(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30104 = rt_retain(args[0]);
VN_OWN Val vn_t30105 = rt_retain(args[1]);
int vn_t30106 = 0;
if (!vn_t30106) {
VN_OWN Val v_7589 = rt_retain(vn_t30104);
VN_OWN Val v_7590 = rt_retain(vn_t30105);
vn_t30106 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30107 = rt_retain(v_7590);
VN_OWN Val vn_t30108 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30107, vn_t30108)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7590);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7591 = ({
VN_OWN Val vn_t30109 = rt_retain(v_7589);
VN_OWN Val vn_t30110 = rt_retain(v_7590);
rt_str_at(vn_t30109, vn_t30110);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30111 = rt_retain(v_7591);
VN_OWN Val vn_t30112 = rt_int((int64_t)32LL);
rt_retain(vn_bool(rt_eq(vn_t30111, vn_t30112)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30113 = rt_retain(v_7591);
VN_OWN Val vn_t30114 = rt_int((int64_t)9LL);
rt_retain(vn_bool(rt_eq(vn_t30113, vn_t30114)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30115 = rt_retain(v_7591);
VN_OWN Val vn_t30116 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30115, vn_t30116)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30117 = rt_retain(v_7591);
VN_OWN Val vn_t30118 = rt_int((int64_t)13LL);
rt_retain(vn_bool(rt_eq(vn_t30117, vn_t30118)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7589);
Val vn_ta_1 = ({
VN_OWN Val vn_t30119 = rt_retain(v_7590);
VN_OWN Val vn_t30120 = rt_int((int64_t)1LL);
rt_sub(vn_t30119, vn_t30120);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_7590);
goto vn_loop_done;

}
}

}

}
}

}

}
if (!vn_t30106) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1289_containsText(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30121 = rt_retain(args[0]);
VN_OWN Val vn_t30122 = rt_retain(args[1]);
int vn_t30123 = 0;
if (!vn_t30123) {
VN_OWN Val v_7592 = rt_retain(vn_t30121);
VN_OWN Val v_7593 = rt_retain(vn_t30122);
vn_t30123 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30124 = ({
VN_OWN Val vn_t30126 = rt_retain(v_7593);
rt_str_length(vn_t30126);
});
VN_OWN Val vn_t30125 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30124, vn_t30125)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30127 = rt_retain(v_7592);
VN_OWN Val vn_t30128 = rt_retain(v_7593);
VN_OWN Val vn_t30129 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30130 = ({
VN_OWN Val vn_t30131 = rt_retain(v_7592);
rt_str_length(vn_t30131);
});
VN_OWN Val vn_t30132 = ({
VN_OWN Val vn_t30133 = rt_retain(v_7593);
rt_str_length(vn_t30133);
});
vn_result = rt_tail_make(fn_1290_containsTextFrom, 5, (Val[]){vn_t30127, vn_t30128, vn_t30129, vn_t30130, vn_t30132});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t30123) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1290_containsTextFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t30134 = rt_retain(args[0]);
VN_OWN Val vn_t30135 = rt_retain(args[1]);
VN_OWN Val vn_t30136 = rt_retain(args[2]);
VN_OWN Val vn_t30137 = rt_retain(args[3]);
VN_OWN Val vn_t30138 = rt_retain(args[4]);
int vn_t30139 = 0;
if (!vn_t30139) {
VN_OWN Val v_7594 = rt_retain(vn_t30134);
VN_OWN Val v_7595 = rt_retain(vn_t30135);
VN_OWN Val v_7596 = rt_retain(vn_t30136);
VN_OWN Val v_7597 = rt_retain(vn_t30137);
VN_OWN Val v_7598 = rt_retain(vn_t30138);
vn_t30139 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30140 = ({
VN_OWN Val vn_t30142 = rt_retain(v_7596);
VN_OWN Val vn_t30143 = rt_retain(v_7598);
rt_add(vn_t30142, vn_t30143);
});
VN_OWN Val vn_t30141 = rt_retain(v_7597);
rt_retain(vn_bool(rt_gt(vn_t30140, vn_t30141)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30144 = ({
VN_OWN Val vn_t30146 = rt_retain(v_7594);
VN_OWN Val vn_t30147 = rt_retain(v_7596);
VN_OWN Val vn_t30148 = rt_retain(v_7595);
rt_call_top(fn_125_startsWithAt, 3, (Val[]){vn_t30146, vn_t30147, vn_t30148});
});
VN_OWN Val vn_t30145 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t30144, vn_t30145)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7594);
Val vn_ta_1 = rt_retain(v_7595);
Val vn_ta_2 = ({
VN_OWN Val vn_t30149 = rt_retain(v_7596);
VN_OWN Val vn_t30150 = rt_int((int64_t)1LL);
rt_add(vn_t30149, vn_t30150);
});
Val vn_ta_3 = rt_retain(v_7597);
Val vn_ta_4 = rt_retain(v_7598);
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
if (!vn_t30139) rt_match_fail();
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
Val fn_1291_splitLines(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30151 = rt_retain(args[0]);
int vn_t30152 = 0;
if (!vn_t30152) {
VN_OWN Val v_7599 = rt_retain(vn_t30151);
vn_t30152 = 1;
{
{ VN_OWN Val v_7600 = ({
VN_OWN Val vn_t30153 = rt_retain(g_ctor_0);
rt_array_new(vn_t30153);
});
{ VN_OWN Val v_7601 = ({
VN_OWN Val vn_t30154 = rt_retain(v_7599);
VN_OWN Val vn_t30155 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30156 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30157 = ({
VN_OWN Val vn_t30158 = rt_retain(v_7599);
rt_str_length(vn_t30158);
});
VN_OWN Val vn_t30159 = rt_retain(v_7600);
rt_call_top(fn_1292_splitLinesGo, 5, (Val[]){vn_t30154, vn_t30155, vn_t30156, vn_t30157, vn_t30159});
});
vn_result = rt_retain(v_7600);
goto vn_loop_done;

}

}

}

}
if (!vn_t30152) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1292_splitLinesGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30160 = rt_retain(args[0]);
VN_OWN Val vn_t30161 = rt_retain(args[1]);
VN_OWN Val vn_t30162 = rt_retain(args[2]);
VN_OWN Val vn_t30163 = rt_retain(args[3]);
VN_OWN Val vn_t30164 = rt_retain(args[4]);
int vn_t30165 = 0;
if (!vn_t30165) {
VN_OWN Val v_7602 = rt_retain(vn_t30160);
VN_OWN Val v_7603 = rt_retain(vn_t30161);
VN_OWN Val v_7604 = rt_retain(vn_t30162);
VN_OWN Val v_7605 = rt_retain(vn_t30163);
VN_OWN Val v_7606 = rt_retain(vn_t30164);
vn_t30165 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30166 = rt_retain(v_7604);
VN_OWN Val vn_t30167 = rt_retain(v_7605);
rt_retain(vn_bool(rt_ge(vn_t30166, vn_t30167)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7607 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30168 = rt_retain(v_7604);
VN_OWN Val vn_t30169 = rt_retain(v_7603);
rt_retain(vn_bool(rt_gt(vn_t30168, vn_t30169)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30170 = rt_retain(v_7606);
VN_OWN Val vn_t30171 = ({
VN_OWN Val vn_t30172 = rt_retain(v_7603);
VN_OWN Val vn_t30173 = ({
VN_OWN Val vn_t30174 = rt_retain(v_7604);
VN_OWN Val vn_t30175 = rt_retain(v_7603);
rt_sub(vn_t30174, vn_t30175);
});
VN_OWN Val vn_t30176 = rt_retain(v_7602);
rt_str_substring(vn_t30172, vn_t30173, vn_t30176);
});
(rt_array_push(vn_t30170, vn_t30171), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30177 = ({
VN_OWN Val vn_t30179 = rt_retain(v_7602);
VN_OWN Val vn_t30180 = rt_retain(v_7604);
rt_str_at(vn_t30179, vn_t30180);
});
VN_OWN Val vn_t30178 = rt_int((int64_t)10LL);
rt_retain(vn_bool(rt_eq(vn_t30177, vn_t30178)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7608 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30181 = rt_retain(v_7604);
VN_OWN Val vn_t30182 = rt_retain(v_7603);
rt_retain(vn_bool(rt_gt(vn_t30181, vn_t30182)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30183 = rt_retain(v_7606);
VN_OWN Val vn_t30184 = ({
VN_OWN Val vn_t30185 = rt_retain(v_7603);
VN_OWN Val vn_t30186 = ({
VN_OWN Val vn_t30187 = rt_retain(v_7604);
VN_OWN Val vn_t30188 = rt_retain(v_7603);
rt_sub(vn_t30187, vn_t30188);
});
VN_OWN Val vn_t30189 = rt_retain(v_7602);
rt_str_substring(vn_t30185, vn_t30186, vn_t30189);
});
(rt_array_push(vn_t30183, vn_t30184), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_7602);
Val vn_ta_1 = ({
VN_OWN Val vn_t30190 = rt_retain(v_7604);
VN_OWN Val vn_t30191 = rt_int((int64_t)1LL);
rt_add(vn_t30190, vn_t30191);
});
Val vn_ta_2 = ({
VN_OWN Val vn_t30192 = rt_retain(v_7604);
VN_OWN Val vn_t30193 = rt_int((int64_t)1LL);
rt_add(vn_t30192, vn_t30193);
});
Val vn_ta_3 = rt_retain(v_7605);
Val vn_ta_4 = rt_retain(v_7606);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7602);
Val vn_ta_1 = rt_retain(v_7603);
Val vn_ta_2 = ({
VN_OWN Val vn_t30194 = rt_retain(v_7604);
VN_OWN Val vn_t30195 = rt_int((int64_t)1LL);
rt_add(vn_t30194, vn_t30195);
});
Val vn_ta_3 = rt_retain(v_7605);
Val vn_ta_4 = rt_retain(v_7606);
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
if (!vn_t30165) rt_match_fail();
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
Val fn_1293_pathIsDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30196 = rt_retain(args[0]);
int vn_t30197 = 0;
if (!vn_t30197) {
VN_OWN Val v_7609 = rt_retain(vn_t30196);
vn_t30197 = 1;
{
vn_result = ({
VN_OWN Val vn_t30198 = ({
VN_OWN Val vn_t30200 = ({
VN_OWN Val vn_t30201 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t30202 = ({
VN_OWN Val vn_t30203 = rt_retain(v_7609);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30203});
});
rt_str_concat(vn_t30201, vn_t30202);
});
rt_system(vn_t30200);
});
VN_OWN Val vn_t30199 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30198, vn_t30199)));
});
goto vn_loop_done;

}

}
if (!vn_t30197) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1294_pathIsFile(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30204 = rt_retain(args[0]);
int vn_t30205 = 0;
if (!vn_t30205) {
VN_OWN Val v_7610 = rt_retain(vn_t30204);
vn_t30205 = 1;
{
vn_result = ({
VN_OWN Val vn_t30206 = ({
VN_OWN Val vn_t30208 = ({
VN_OWN Val vn_t30209 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t30210 = ({
VN_OWN Val vn_t30211 = rt_retain(v_7610);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30211});
});
rt_str_concat(vn_t30209, vn_t30210);
});
rt_system(vn_t30208);
});
VN_OWN Val vn_t30207 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30206, vn_t30207)));
});
goto vn_loop_done;

}

}
if (!vn_t30205) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1295_makeUniqueDirGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30212 = rt_retain(args[0]);
VN_OWN Val vn_t30213 = rt_retain(args[1]);
VN_OWN Val vn_t30214 = rt_retain(args[2]);
int vn_t30215 = 0;
if (!vn_t30215) {
VN_OWN Val v_7611 = rt_retain(vn_t30212);
VN_OWN Val v_7612 = rt_retain(vn_t30213);
VN_OWN Val v_7613 = rt_retain(vn_t30214);
vn_t30215 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30216 = rt_retain(v_7613);
VN_OWN Val vn_t30217 = rt_int((int64_t)100LL);
rt_retain(vn_bool(rt_gt(vn_t30216, vn_t30217)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30218 = ({
VN_OWN Val vn_t30219 = rt_str_new("test: cannot create temporary directory under ", 46);
VN_OWN Val vn_t30220 = rt_retain(v_7611);
rt_str_concat(vn_t30219, vn_t30220);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30218});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7614 = ({
VN_OWN Val vn_t30221 = ({
VN_OWN Val vn_t30223 = rt_retain(v_7611);
VN_OWN Val vn_t30224 = rt_str_new("/", 1);
rt_str_concat(vn_t30223, vn_t30224);
});
VN_OWN Val vn_t30222 = ({
VN_OWN Val vn_t30225 = rt_retain(v_7612);
rt_call_top(fn_1279_uniqueTag, 1, (Val[]){vn_t30225});
});
rt_str_concat(vn_t30221, vn_t30222);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30226 = ({
VN_OWN Val vn_t30228 = ({
VN_OWN Val vn_t30229 = rt_str_new("mkdir ", 6);
VN_OWN Val vn_t30230 = ({
VN_OWN Val vn_t30231 = rt_retain(v_7614);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30231});
});
rt_str_concat(vn_t30229, vn_t30230);
});
rt_system(vn_t30228);
});
VN_OWN Val vn_t30227 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30226, vn_t30227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7614);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7611);
Val vn_ta_1 = rt_retain(v_7612);
Val vn_ta_2 = ({
VN_OWN Val vn_t30232 = rt_retain(v_7613);
VN_OWN Val vn_t30233 = rt_int((int64_t)1LL);
rt_add(vn_t30232, vn_t30233);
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
if (!vn_t30215) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1296_testRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30234 = rt_retain(args[0]);
int vn_t30235 = 0;
if (!vn_t30235) {
if (rt_is_adt(vn_t30234) && rt_adt_tag(vn_t30234) == 0) {
vn_t30235 = 1;
{
{ VN_OWN Val v_7615 = get_46_gTestRootBox();
{ VN_OWN Val v_7616 = ({
VN_OWN Val vn_t30236 = rt_retain(v_7615);
VN_OWN Val vn_t30237 = rt_int((int64_t)0LL);
rt_array_get(vn_t30236, vn_t30237);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30238 = rt_retain(v_7616);
VN_OWN Val vn_t30239 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30238, vn_t30239)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7616);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7617 = ({
VN_OWN Val vn_t30240 = rt_str_new("TMPDIR", 6);
rt_get_env(vn_t30240);
});
{ VN_OWN Val v_7618 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30241 = rt_retain(v_7617);
VN_OWN Val vn_t30242 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30241, vn_t30242)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/tmp", 4)) : (rt_retain(v_7617));
});
{ VN_OWN Val v_7619 = ({
VN_OWN Val vn_t30243 = rt_retain(v_7618);
VN_OWN Val vn_t30244 = rt_str_new("vuna-test", 9);
VN_OWN Val vn_t30245 = rt_int((int64_t)0LL);
rt_call_top(fn_1295_makeUniqueDirGo, 3, (Val[]){vn_t30243, vn_t30244, vn_t30245});
});
{ VN_OWN Val v_7620 = ({
VN_OWN Val vn_t30246 = rt_retain(v_7615);
VN_OWN Val vn_t30247 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30248 = rt_retain(v_7619);
(rt_array_set(vn_t30246, vn_t30247, vn_t30248), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7619);
goto vn_loop_done;

}

}

}

}

}
}

}

}

}


}
}
if (!vn_t30235) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1297_makeTempDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30249 = rt_retain(args[0]);
int vn_t30250 = 0;
if (!vn_t30250) {
VN_OWN Val v_7621 = rt_retain(vn_t30249);
vn_t30250 = 1;
{
{ VN_OWN Val v_7622 = ({
VN_OWN Val vn_t30251 = ({
VN_OWN Val vn_t30253 = ({
VN_OWN Val vn_t30255 = ({
VN_OWN Val vn_t30257 = ({
VN_OWN Val vn_t30259 = rt_retain(g_ctor_0);
rt_call_top(fn_1296_testRoot, 1, (Val[]){vn_t30259});
});
VN_OWN Val vn_t30258 = rt_str_new("/", 1);
rt_str_concat(vn_t30257, vn_t30258);
});
VN_OWN Val vn_t30256 = rt_retain(v_7621);
rt_str_concat(vn_t30255, vn_t30256);
});
VN_OWN Val vn_t30254 = rt_str_new("-", 1);
rt_str_concat(vn_t30253, vn_t30254);
});
VN_OWN Val vn_t30252 = ({
VN_OWN Val vn_t30260 = ({
VN_OWN Val vn_t30261 = rt_retain(g_ctor_0);
rt_call_top(fn_1278_nextCounter, 1, (Val[]){vn_t30261});
});
rt_str_from_int(vn_t30260);
});
rt_str_concat(vn_t30251, vn_t30252);
});
{ VN_OWN Val v_7623 = ({
VN_OWN Val vn_t30262 = ({
VN_OWN Val vn_t30263 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t30264 = ({
VN_OWN Val vn_t30265 = rt_retain(v_7622);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30265});
});
rt_str_concat(vn_t30263, vn_t30264);
});
rt_system(vn_t30262);
});
vn_result = rt_retain(v_7622);
goto vn_loop_done;

}

}

}

}
if (!vn_t30250) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1298_cleanupTestRoot(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30266 = rt_retain(args[0]);
int vn_t30267 = 0;
if (!vn_t30267) {
if (rt_is_adt(vn_t30266) && rt_adt_tag(vn_t30266) == 0) {
vn_t30267 = 1;
{
{ VN_OWN Val v_7624 = ({
VN_OWN Val vn_t30268 = get_46_gTestRootBox();
VN_OWN Val vn_t30269 = rt_int((int64_t)0LL);
rt_array_get(vn_t30268, vn_t30269);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30270 = rt_retain(v_7624);
VN_OWN Val vn_t30271 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30270, vn_t30271)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30272 = ({
VN_OWN Val vn_t30274 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t30274);
});
VN_OWN Val vn_t30273 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30272, vn_t30273)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30275 = ({
VN_OWN Val vn_t30276 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t30277 = ({
VN_OWN Val vn_t30278 = rt_retain(v_7624);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30278});
});
rt_str_concat(vn_t30276, vn_t30277);
});
rt_system(vn_t30275);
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
if (!vn_t30267) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1299_readLinesFromFind(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30279 = rt_retain(args[0]);
VN_OWN Val vn_t30280 = rt_retain(args[1]);
VN_OWN Val vn_t30281 = rt_retain(args[2]);
int vn_t30282 = 0;
if (!vn_t30282) {
VN_OWN Val v_7625 = rt_retain(vn_t30279);
VN_OWN Val v_7626 = rt_retain(vn_t30280);
VN_OWN Val v_7627 = rt_retain(vn_t30281);
vn_t30282 = 1;
{
{ VN_OWN Val v_7628 = ({
VN_OWN Val vn_t30283 = ({
VN_OWN Val vn_t30285 = ({
VN_OWN Val vn_t30287 = ({
VN_OWN Val vn_t30289 = ({
VN_OWN Val vn_t30291 = rt_str_new("find ", 5);
VN_OWN Val vn_t30292 = ({
VN_OWN Val vn_t30293 = rt_retain(v_7626);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30293});
});
rt_str_concat(vn_t30291, vn_t30292);
});
VN_OWN Val vn_t30290 = rt_str_new(" ", 1);
rt_str_concat(vn_t30289, vn_t30290);
});
VN_OWN Val vn_t30288 = rt_retain(v_7625);
rt_str_concat(vn_t30287, vn_t30288);
});
VN_OWN Val vn_t30286 = rt_str_new(" | LC_ALL=C sort > ", 19);
rt_str_concat(vn_t30285, vn_t30286);
});
VN_OWN Val vn_t30284 = ({
VN_OWN Val vn_t30294 = rt_retain(v_7627);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30294});
});
rt_str_concat(vn_t30283, vn_t30284);
});
{ VN_OWN Val v_7629 = ({
VN_OWN Val vn_t30295 = rt_retain(v_7628);
rt_system(vn_t30295);
});
{ VN_OWN Val v_7630 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30296 = rt_retain(v_7629);
VN_OWN Val vn_t30297 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t30296, vn_t30297)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30298 = ({
VN_OWN Val vn_t30299 = rt_str_new("test: cannot scan directory: ", 29);
VN_OWN Val vn_t30300 = rt_retain(v_7626);
rt_str_concat(vn_t30299, vn_t30300);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t30298});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7631 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30301 = rt_retain(v_7627);
rt_retain(vn_bool(rt_file_exists(vn_t30301)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30302 = rt_retain(v_7627);
rt_read_file(vn_t30302);
})) : (rt_str_new("", 0));
});
{
VN_OWN Val vn_t30303 = rt_retain(v_7631);
vn_result = rt_tail_make(fn_1291_splitLines, 1, (Val[]){vn_t30303});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t30282) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1300_findCaseManifests(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30304 = rt_retain(args[0]);
int vn_t30305 = 0;
if (!vn_t30305) {
VN_OWN Val v_7632 = rt_retain(vn_t30304);
vn_t30305 = 1;
{
{ VN_OWN Val v_7633 = ({
VN_OWN Val vn_t30306 = ({
VN_OWN Val vn_t30308 = ({
VN_OWN Val vn_t30310 = rt_retain(g_ctor_0);
rt_call_top(fn_1296_testRoot, 1, (Val[]){vn_t30310});
});
VN_OWN Val vn_t30309 = rt_str_new("/find-", 6);
rt_str_concat(vn_t30308, vn_t30309);
});
VN_OWN Val vn_t30307 = ({
VN_OWN Val vn_t30311 = ({
VN_OWN Val vn_t30312 = rt_retain(g_ctor_0);
rt_call_top(fn_1278_nextCounter, 1, (Val[]){vn_t30312});
});
rt_str_from_int(vn_t30311);
});
rt_str_concat(vn_t30306, vn_t30307);
});
{ VN_OWN Val v_7634 = ({
VN_OWN Val vn_t30313 = rt_str_new("-type f -name case.toml -not -path '*/.*'", 41);
VN_OWN Val vn_t30314 = rt_retain(v_7632);
VN_OWN Val vn_t30315 = rt_retain(v_7633);
rt_call_top(fn_1299_readLinesFromFind, 3, (Val[]){vn_t30313, vn_t30314, vn_t30315});
});
{ VN_OWN Val v_7635 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30316 = rt_retain(v_7633);
rt_retain(vn_bool(rt_file_exists(vn_t30316)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30317 = rt_retain(v_7633);
rt_remove_file(vn_t30317);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7634);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30305) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1301_findFamilyEntries(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30318 = rt_retain(args[0]);
int vn_t30319 = 0;
if (!vn_t30319) {
VN_OWN Val v_7636 = rt_retain(vn_t30318);
vn_t30319 = 1;
{
{ VN_OWN Val v_7637 = ({
VN_OWN Val vn_t30320 = ({
VN_OWN Val vn_t30322 = ({
VN_OWN Val vn_t30324 = rt_retain(g_ctor_0);
rt_call_top(fn_1296_testRoot, 1, (Val[]){vn_t30324});
});
VN_OWN Val vn_t30323 = rt_str_new("/family-", 8);
rt_str_concat(vn_t30322, vn_t30323);
});
VN_OWN Val vn_t30321 = ({
VN_OWN Val vn_t30325 = ({
VN_OWN Val vn_t30326 = rt_retain(g_ctor_0);
rt_call_top(fn_1278_nextCounter, 1, (Val[]){vn_t30326});
});
rt_str_from_int(vn_t30325);
});
rt_str_concat(vn_t30320, vn_t30321);
});
{ VN_OWN Val v_7638 = ({
VN_OWN Val vn_t30327 = rt_str_new("-maxdepth 1 -type f -name '*.vuna'", 34);
VN_OWN Val vn_t30328 = rt_retain(v_7636);
VN_OWN Val vn_t30329 = rt_retain(v_7637);
rt_call_top(fn_1299_readLinesFromFind, 3, (Val[]){vn_t30327, vn_t30328, vn_t30329});
});
{ VN_OWN Val v_7639 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30330 = rt_retain(v_7637);
rt_retain(vn_bool(rt_file_exists(vn_t30330)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30331 = rt_retain(v_7637);
rt_remove_file(vn_t30331);
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_retain(v_7638);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t30319) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1302_basenameOf(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30332 = rt_retain(args[0]);
int vn_t30333 = 0;
if (!vn_t30333) {
VN_OWN Val v_7640 = rt_retain(vn_t30332);
vn_t30333 = 1;
{
{ VN_OWN Val v_7641 = ({
VN_OWN Val vn_t30334 = rt_retain(v_7640);
rt_str_length(vn_t30334);
});
{ VN_OWN Val v_7642 = ({
VN_OWN Val vn_t30335 = rt_retain(v_7640);
VN_OWN Val vn_t30336 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30337 = rt_retain(v_7641);
VN_OWN Val vn_t30338 = ({
VN_OWN Val vn_t30339 = rt_int((int64_t)1LL);
rt_neg(vn_t30339);
});
rt_call_top(fn_1303_lastSlashIdx, 4, (Val[]){vn_t30335, vn_t30336, vn_t30337, vn_t30338});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30340 = rt_retain(v_7642);
VN_OWN Val vn_t30341 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t30340, vn_t30341)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7640);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30342 = ({
VN_OWN Val vn_t30343 = rt_retain(v_7642);
VN_OWN Val vn_t30344 = rt_int((int64_t)1LL);
rt_add(vn_t30343, vn_t30344);
});
VN_OWN Val vn_t30345 = ({
VN_OWN Val vn_t30346 = ({
VN_OWN Val vn_t30348 = rt_retain(v_7641);
VN_OWN Val vn_t30349 = rt_retain(v_7642);
rt_sub(vn_t30348, vn_t30349);
});
VN_OWN Val vn_t30347 = rt_int((int64_t)1LL);
rt_sub(vn_t30346, vn_t30347);
});
VN_OWN Val vn_t30350 = rt_retain(v_7640);
rt_str_substring(vn_t30342, vn_t30345, vn_t30350);
});
goto vn_loop_done;

}
}

}

}

}

}
if (!vn_t30333) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1303_lastSlashIdx(Val *env, Val *args) {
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
VN_OWN Val vn_t30351 = rt_retain(args[0]);
VN_OWN Val vn_t30352 = rt_retain(args[1]);
VN_OWN Val vn_t30353 = rt_retain(args[2]);
VN_OWN Val vn_t30354 = rt_retain(args[3]);
int vn_t30355 = 0;
if (!vn_t30355) {
VN_OWN Val v_7643 = rt_retain(vn_t30351);
VN_OWN Val v_7644 = rt_retain(vn_t30352);
VN_OWN Val v_7645 = rt_retain(vn_t30353);
VN_OWN Val v_7646 = rt_retain(vn_t30354);
vn_t30355 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30356 = rt_retain(v_7644);
VN_OWN Val vn_t30357 = rt_retain(v_7645);
rt_retain(vn_bool(rt_ge(vn_t30356, vn_t30357)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7646);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30358 = ({
VN_OWN Val vn_t30360 = rt_retain(v_7643);
VN_OWN Val vn_t30361 = rt_retain(v_7644);
rt_str_at(vn_t30360, vn_t30361);
});
VN_OWN Val vn_t30359 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t30358, vn_t30359)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_7643);
Val vn_ta_1 = ({
VN_OWN Val vn_t30362 = rt_retain(v_7644);
VN_OWN Val vn_t30363 = rt_int((int64_t)1LL);
rt_add(vn_t30362, vn_t30363);
});
Val vn_ta_2 = rt_retain(v_7645);
Val vn_ta_3 = rt_retain(v_7644);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

} else {
Val vn_ta_0 = rt_retain(v_7643);
Val vn_ta_1 = ({
VN_OWN Val vn_t30364 = rt_retain(v_7644);
VN_OWN Val vn_t30365 = rt_int((int64_t)1LL);
rt_add(vn_t30364, vn_t30365);
});
Val vn_ta_2 = rt_retain(v_7645);
Val vn_ta_3 = rt_retain(v_7646);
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
if (!vn_t30355) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1304_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30366 = rt_retain(args[0]);
int vn_t30367 = 0;
if (!vn_t30367) {
VN_OWN Val v_7647 = rt_retain(vn_t30366);
vn_t30367 = 1;
{
{ VN_OWN Val v_7648 = ({
VN_OWN Val vn_t30368 = rt_retain(v_7647);
rt_str_length(vn_t30368);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30369 = rt_retain(v_7648);
VN_OWN Val vn_t30370 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t30369, vn_t30370)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30371 = ({
VN_OWN Val vn_t30373 = ({
VN_OWN Val vn_t30374 = rt_retain(v_7648);
VN_OWN Val vn_t30375 = rt_int((int64_t)5LL);
rt_sub(vn_t30374, vn_t30375);
});
VN_OWN Val vn_t30376 = rt_int((int64_t)5LL);
VN_OWN Val vn_t30377 = rt_retain(v_7647);
rt_str_substring(vn_t30373, vn_t30376, vn_t30377);
});
VN_OWN Val vn_t30372 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t30371, vn_t30372)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30378 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30379 = ({
VN_OWN Val vn_t30380 = rt_retain(v_7648);
VN_OWN Val vn_t30381 = rt_int((int64_t)5LL);
rt_sub(vn_t30380, vn_t30381);
});
VN_OWN Val vn_t30382 = rt_retain(v_7647);
rt_str_substring(vn_t30378, vn_t30379, vn_t30382);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7647);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_7647);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t30367) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1306_resolveSpec(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30383 = rt_retain(args[0]);
int vn_t30384 = 0;
if (!vn_t30384) {
VN_OWN Val v_7651 = rt_retain(vn_t30383);
vn_t30384 = 1;
{
{ VN_OWN Val v_7652 = ({
VN_OWN Val vn_t30385 = ({
VN_OWN Val vn_t30386 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30386, 196));
});
VN_OWN Val vn_t30387 = ({
VN_OWN Val vn_t30388 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30388, 198));
});
rt_call_top(fn_1248_joinPath, 2, (Val[]){vn_t30385, vn_t30387});
});
{ VN_OWN Val v_7653 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30389 = ({
VN_OWN Val vn_t30391 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30391, 199));
});
VN_OWN Val vn_t30390 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30389, vn_t30390)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30392 = ({
VN_OWN Val vn_t30393 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30393, 196));
});
VN_OWN Val vn_t30394 = ({
VN_OWN Val vn_t30395 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30395, 199));
});
rt_call_top(fn_1248_joinPath, 2, (Val[]){vn_t30392, vn_t30394});
}));
});
{ VN_OWN Val v_7654 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30396 = ({
VN_OWN Val vn_t30398 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30398, 201));
});
VN_OWN Val vn_t30397 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30396, vn_t30397)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30399 = ({
VN_OWN Val vn_t30400 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30400, 196));
});
VN_OWN Val vn_t30401 = ({
VN_OWN Val vn_t30402 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30402, 201));
});
rt_call_top(fn_1248_joinPath, 2, (Val[]){vn_t30399, vn_t30401});
}));
});
{ VN_OWN Val v_7655 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30403 = ({
VN_OWN Val vn_t30405 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30405, 203));
});
VN_OWN Val vn_t30404 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30403, vn_t30404)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30406 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30406, 196));
})) : (({
VN_OWN Val vn_t30407 = ({
VN_OWN Val vn_t30408 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30408, 196));
});
VN_OWN Val vn_t30409 = ({
VN_OWN Val vn_t30410 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30410, 203));
});
rt_call_top(fn_1248_joinPath, 2, (Val[]){vn_t30407, vn_t30409});
}));
});
{ VN_OWN Val v_7656 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30411 = ({
VN_OWN Val vn_t30413 = ({
VN_OWN Val vn_t30414 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30414, 200));
});
rt_array_length(vn_t30413);
});
VN_OWN Val vn_t30412 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30411, vn_t30412)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30415 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30415, 200));
})) : (({
VN_OWN Val vn_t30416 = rt_retain(v_7654);
rt_call_top(fn_1277_readArgsFile, 1, (Val[]){vn_t30416});
}));
});
vn_result = ({
VN_OWN Val vn_t30417 = ({
VN_OWN Val vn_t30418 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30418, 197));
});
VN_OWN Val vn_t30419 = ({
VN_OWN Val vn_t30420 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30420, 195));
});
VN_OWN Val vn_t30421 = rt_retain(v_7652);
VN_OWN Val vn_t30422 = rt_retain(v_7653);
VN_OWN Val vn_t30423 = rt_retain(v_7656);
VN_OWN Val vn_t30424 = rt_retain(v_7654);
VN_OWN Val vn_t30425 = ({
VN_OWN Val vn_t30426 = rt_retain(v_7651);
rt_retain(rt_rec_get(vn_t30426, 202));
});
VN_OWN Val vn_t30427 = rt_retain(v_7655);
rt_alloc_rec(8, (const uint32_t[]){206, 207, 208, 209, 210, 211, 212, 213}, (const Val[]){vn_t30417, vn_t30419, vn_t30421, vn_t30422, vn_t30423, vn_t30424, vn_t30425, vn_t30427});
});
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t30384) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1307_specsForManifest(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30428 = rt_retain(args[0]);
int vn_t30429 = 0;
if (!vn_t30429) {
VN_OWN Val v_7657 = rt_retain(vn_t30428);
vn_t30429 = 1;
{
{ VN_OWN Val v_7658 = ({
VN_OWN Val vn_t30430 = rt_retain(v_7657);
rt_call_top(fn_1264_parseManifestFile, 1, (Val[]){vn_t30430});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30431 = rt_retain(v_7658);
rt_retain(rt_rec_get(vn_t30431, 204));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7659 = ({
VN_OWN Val vn_t30432 = ({
VN_OWN Val vn_t30433 = rt_retain(v_7658);
rt_retain(rt_rec_get(vn_t30433, 196));
});
rt_call_top(fn_1301_findFamilyEntries, 1, (Val[]){vn_t30432});
});
{ VN_OWN Val v_7660 = ({
VN_OWN Val vn_t30434 = rt_retain(g_ctor_0);
rt_array_new(vn_t30434);
});
{ VN_OWN Val v_7661 = ({
VN_OWN Val vn_t30435 = rt_retain(v_7658);
VN_OWN Val vn_t30436 = rt_retain(v_7659);
VN_OWN Val vn_t30437 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30438 = ({
VN_OWN Val vn_t30439 = rt_retain(v_7659);
rt_array_length(vn_t30439);
});
VN_OWN Val vn_t30440 = rt_retain(v_7660);
rt_call_top(fn_1308_familySpecsGo, 5, (Val[]){vn_t30435, vn_t30436, vn_t30437, vn_t30438, vn_t30440});
});
vn_result = rt_retain(v_7660);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_7662 = ({
VN_OWN Val vn_t30441 = rt_retain(g_ctor_0);
rt_array_new(vn_t30441);
});
{ VN_OWN Val v_7663 = ({
VN_OWN Val vn_t30442 = rt_retain(v_7662);
VN_OWN Val vn_t30443 = ({
VN_OWN Val vn_t30444 = rt_retain(v_7658);
rt_call_top(fn_1306_resolveSpec, 1, (Val[]){vn_t30444});
});
(rt_array_push(vn_t30442, vn_t30443), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_7662);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t30429) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1308_familySpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30445 = rt_retain(args[0]);
VN_OWN Val vn_t30446 = rt_retain(args[1]);
VN_OWN Val vn_t30447 = rt_retain(args[2]);
VN_OWN Val vn_t30448 = rt_retain(args[3]);
VN_OWN Val vn_t30449 = rt_retain(args[4]);
int vn_t30450 = 0;
if (!vn_t30450) {
VN_OWN Val v_7664 = rt_retain(vn_t30445);
VN_OWN Val v_7665 = rt_retain(vn_t30446);
VN_OWN Val v_7666 = rt_retain(vn_t30447);
VN_OWN Val v_7667 = rt_retain(vn_t30448);
VN_OWN Val v_7668 = rt_retain(vn_t30449);
vn_t30450 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30451 = rt_retain(v_7666);
VN_OWN Val vn_t30452 = rt_retain(v_7667);
rt_retain(vn_bool(rt_ge(vn_t30451, vn_t30452)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7669 = ({
VN_OWN Val vn_t30453 = ({
VN_OWN Val vn_t30454 = ({
VN_OWN Val vn_t30455 = rt_retain(v_7665);
VN_OWN Val vn_t30456 = rt_retain(v_7666);
rt_array_get(vn_t30455, vn_t30456);
});
rt_call_top(fn_1302_basenameOf, 1, (Val[]){vn_t30454});
});
rt_call_top(fn_1304_stripVunaExt, 1, (Val[]){vn_t30453});
});
{ VN_OWN Val v_7670 = ({
VN_OWN Val vn_t30457 = rt_retain(v_7664);
VN_OWN Val vn_t30458 = rt_retain(v_7669);
rt_call_top(fn_1271_expandMember, 2, (Val[]){vn_t30457, vn_t30458});
});
{ VN_OWN Val v_7671 = ({
VN_OWN Val vn_t30459 = rt_retain(v_7670);
rt_call_top(fn_1306_resolveSpec, 1, (Val[]){vn_t30459});
});
{ VN_OWN Val v_7672 = ({
VN_OWN Val vn_t30460 = rt_retain(v_7668);
VN_OWN Val vn_t30461 = rt_retain(v_7671);
(rt_array_push(vn_t30460, vn_t30461), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7664);
Val vn_ta_1 = rt_retain(v_7665);
Val vn_ta_2 = ({
VN_OWN Val vn_t30462 = rt_retain(v_7666);
VN_OWN Val vn_t30463 = rt_int((int64_t)1LL);
rt_add(vn_t30462, vn_t30463);
});
Val vn_ta_3 = rt_retain(v_7667);
Val vn_ta_4 = rt_retain(v_7668);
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
if (!vn_t30450) rt_match_fail();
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
Val fn_1309_discoverSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30464 = rt_retain(args[0]);
int vn_t30465 = 0;
if (!vn_t30465) {
VN_OWN Val v_7673 = rt_retain(vn_t30464);
vn_t30465 = 1;
{
{ VN_OWN Val v_7674 = ({
VN_OWN Val vn_t30466 = rt_retain(g_ctor_0);
rt_array_new(vn_t30466);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30467 = rt_retain(v_7673);
rt_call_top(fn_1293_pathIsDir, 1, (Val[]){vn_t30467});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7675 = ({
VN_OWN Val vn_t30468 = rt_retain(v_7673);
rt_call_top(fn_1300_findCaseManifests, 1, (Val[]){vn_t30468});
});
{ VN_OWN Val v_7676 = ({
VN_OWN Val vn_t30469 = rt_retain(v_7675);
VN_OWN Val vn_t30470 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30471 = ({
VN_OWN Val vn_t30472 = rt_retain(v_7675);
rt_array_length(vn_t30472);
});
VN_OWN Val vn_t30473 = rt_retain(v_7674);
rt_call_top(fn_1310_discoverFromManifests, 4, (Val[]){vn_t30469, vn_t30470, vn_t30471, vn_t30473});
});
vn_result = rt_retain(v_7674);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30474 = rt_retain(v_7673);
rt_call_top(fn_1294_pathIsFile, 1, (Val[]){vn_t30474});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30475 = ({
VN_OWN Val vn_t30477 = rt_retain(v_7673);
rt_call_top(fn_1302_basenameOf, 1, (Val[]){vn_t30477});
});
VN_OWN Val vn_t30476 = rt_str_new("case.toml", 9);
rt_retain(vn_bool(rt_eq(vn_t30475, vn_t30476)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7677 = ({
VN_OWN Val vn_t30478 = rt_retain(v_7673);
rt_call_top(fn_1307_specsForManifest, 1, (Val[]){vn_t30478});
});
{ VN_OWN Val v_7678 = ({
VN_OWN Val vn_t30479 = rt_retain(v_7677);
VN_OWN Val vn_t30480 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30481 = ({
VN_OWN Val vn_t30482 = rt_retain(v_7677);
rt_array_length(vn_t30482);
});
VN_OWN Val vn_t30483 = rt_retain(v_7674);
rt_call_top(fn_1311_appendSpecs, 4, (Val[]){vn_t30479, vn_t30480, vn_t30481, vn_t30483});
});
vn_result = rt_retain(v_7674);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t30484 = ({
VN_OWN Val vn_t30485 = rt_str_new("test target must be a directory or case.toml: ", 46);
VN_OWN Val vn_t30486 = rt_retain(v_7673);
rt_str_concat(vn_t30485, vn_t30486);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30484});
}
goto vn_loop_done;

}
}

} else {
{
VN_OWN Val vn_t30487 = ({
VN_OWN Val vn_t30488 = rt_str_new("test: no such file or directory: ", 33);
VN_OWN Val vn_t30489 = rt_retain(v_7673);
rt_str_concat(vn_t30488, vn_t30489);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t30487});
}
goto vn_loop_done;

}
}

}
}

}

}

}
if (!vn_t30465) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1310_discoverFromManifests(Val *env, Val *args) {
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
VN_OWN Val vn_t30490 = rt_retain(args[0]);
VN_OWN Val vn_t30491 = rt_retain(args[1]);
VN_OWN Val vn_t30492 = rt_retain(args[2]);
VN_OWN Val vn_t30493 = rt_retain(args[3]);
int vn_t30494 = 0;
if (!vn_t30494) {
VN_OWN Val v_7679 = rt_retain(vn_t30490);
VN_OWN Val v_7680 = rt_retain(vn_t30491);
VN_OWN Val v_7681 = rt_retain(vn_t30492);
VN_OWN Val v_7682 = rt_retain(vn_t30493);
vn_t30494 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30495 = rt_retain(v_7680);
VN_OWN Val vn_t30496 = rt_retain(v_7681);
rt_retain(vn_bool(rt_ge(vn_t30495, vn_t30496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7683 = ({
VN_OWN Val vn_t30497 = ({
VN_OWN Val vn_t30498 = rt_retain(v_7679);
VN_OWN Val vn_t30499 = rt_retain(v_7680);
rt_array_get(vn_t30498, vn_t30499);
});
rt_call_top(fn_1307_specsForManifest, 1, (Val[]){vn_t30497});
});
{ VN_OWN Val v_7684 = ({
VN_OWN Val vn_t30500 = rt_retain(v_7683);
VN_OWN Val vn_t30501 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30502 = ({
VN_OWN Val vn_t30503 = rt_retain(v_7683);
rt_array_length(vn_t30503);
});
VN_OWN Val vn_t30504 = rt_retain(v_7682);
rt_call_top(fn_1311_appendSpecs, 4, (Val[]){vn_t30500, vn_t30501, vn_t30502, vn_t30504});
});
Val vn_ta_0 = rt_retain(v_7679);
Val vn_ta_1 = ({
VN_OWN Val vn_t30505 = rt_retain(v_7680);
VN_OWN Val vn_t30506 = rt_int((int64_t)1LL);
rt_add(vn_t30505, vn_t30506);
});
Val vn_ta_2 = rt_retain(v_7681);
Val vn_ta_3 = rt_retain(v_7682);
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
if (!vn_t30494) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1311_appendSpecs(Val *env, Val *args) {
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
VN_OWN Val vn_t30507 = rt_retain(args[0]);
VN_OWN Val vn_t30508 = rt_retain(args[1]);
VN_OWN Val vn_t30509 = rt_retain(args[2]);
VN_OWN Val vn_t30510 = rt_retain(args[3]);
int vn_t30511 = 0;
if (!vn_t30511) {
VN_OWN Val v_7685 = rt_retain(vn_t30507);
VN_OWN Val v_7686 = rt_retain(vn_t30508);
VN_OWN Val v_7687 = rt_retain(vn_t30509);
VN_OWN Val v_7688 = rt_retain(vn_t30510);
vn_t30511 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30512 = rt_retain(v_7686);
VN_OWN Val vn_t30513 = rt_retain(v_7687);
rt_retain(vn_bool(rt_ge(vn_t30512, vn_t30513)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7689 = ({
VN_OWN Val vn_t30514 = rt_retain(v_7688);
VN_OWN Val vn_t30515 = ({
VN_OWN Val vn_t30516 = rt_retain(v_7685);
VN_OWN Val vn_t30517 = rt_retain(v_7686);
rt_array_get(vn_t30516, vn_t30517);
});
(rt_array_push(vn_t30514, vn_t30515), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7685);
Val vn_ta_1 = ({
VN_OWN Val vn_t30518 = rt_retain(v_7686);
VN_OWN Val vn_t30519 = rt_int((int64_t)1LL);
rt_add(vn_t30518, vn_t30519);
});
Val vn_ta_2 = rt_retain(v_7687);
Val vn_ta_3 = rt_retain(v_7688);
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
if (!vn_t30511) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1312_selectSpecs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30520 = rt_retain(args[0]);
VN_OWN Val vn_t30521 = rt_retain(args[1]);
int vn_t30522 = 0;
if (!vn_t30522) {
VN_OWN Val v_7690 = rt_retain(vn_t30520);
VN_OWN Val v_7691 = rt_retain(vn_t30521);
vn_t30522 = 1;
{
{ VN_OWN Val v_7692 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30523 = rt_retain(v_7690);
VN_OWN Val vn_t30524 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t30523, vn_t30524)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30525 = rt_retain(v_7690);
VN_OWN Val vn_t30526 = rt_str_new("name", 4);
VN_OWN Val vn_t30527 = ({
VN_OWN Val vn_t30528 = rt_retain(g_ctor_0);
rt_array_new(vn_t30528);
});
rt_map_get(vn_t30525, vn_t30526, vn_t30527);
})) : (({
VN_OWN Val vn_t30529 = rt_retain(g_ctor_0);
rt_array_new(vn_t30529);
}));
});
{ VN_OWN Val v_7693 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30530 = rt_retain(v_7690);
VN_OWN Val vn_t30531 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t30530, vn_t30531)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30532 = rt_retain(v_7690);
VN_OWN Val vn_t30533 = rt_str_new("only", 4);
VN_OWN Val vn_t30534 = ({
VN_OWN Val vn_t30535 = rt_retain(g_ctor_0);
rt_array_new(vn_t30535);
});
rt_map_get(vn_t30532, vn_t30533, vn_t30534);
})) : (({
VN_OWN Val vn_t30536 = rt_retain(g_ctor_0);
rt_array_new(vn_t30536);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30537 = ({
VN_OWN Val vn_t30539 = rt_retain(v_7692);
rt_array_length(vn_t30539);
});
VN_OWN Val vn_t30538 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30537, vn_t30538)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7694 = ({
VN_OWN Val vn_t30540 = rt_retain(g_ctor_0);
rt_array_new(vn_t30540);
});
{ VN_OWN Val v_7695 = ({
VN_OWN Val vn_t30541 = rt_retain(v_7691);
VN_OWN Val vn_t30542 = rt_retain(v_7692);
VN_OWN Val vn_t30543 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30544 = ({
VN_OWN Val vn_t30545 = rt_retain(v_7691);
rt_array_length(vn_t30545);
});
VN_OWN Val vn_t30546 = rt_retain(v_7694);
rt_call_top(fn_1313_selectByNames, 5, (Val[]){vn_t30541, vn_t30542, vn_t30543, vn_t30544, vn_t30546});
});
vn_result = rt_retain(v_7694);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30547 = ({
VN_OWN Val vn_t30549 = rt_retain(v_7693);
rt_array_length(vn_t30549);
});
VN_OWN Val vn_t30548 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30547, vn_t30548)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7691);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7696 = ({
VN_OWN Val vn_t30550 = rt_retain(g_ctor_0);
rt_array_new(vn_t30550);
});
{ VN_OWN Val v_7697 = ({
VN_OWN Val vn_t30551 = rt_retain(v_7691);
VN_OWN Val vn_t30552 = rt_retain(v_7693);
VN_OWN Val vn_t30553 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30554 = ({
VN_OWN Val vn_t30555 = rt_retain(v_7691);
rt_array_length(vn_t30555);
});
VN_OWN Val vn_t30556 = rt_retain(v_7696);
rt_call_top(fn_1315_selectSpecsGo, 5, (Val[]){vn_t30551, vn_t30552, vn_t30553, vn_t30554, vn_t30556});
});
vn_result = rt_retain(v_7696);
goto vn_loop_done;

}

}

}
}

}
}

}

}

}

}
if (!vn_t30522) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1313_selectByNames(Val *env, Val *args) {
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
VN_OWN Val vn_t30557 = rt_retain(args[0]);
VN_OWN Val vn_t30558 = rt_retain(args[1]);
VN_OWN Val vn_t30559 = rt_retain(args[2]);
VN_OWN Val vn_t30560 = rt_retain(args[3]);
VN_OWN Val vn_t30561 = rt_retain(args[4]);
int vn_t30562 = 0;
if (!vn_t30562) {
VN_OWN Val v_7698 = rt_retain(vn_t30557);
VN_OWN Val v_7699 = rt_retain(vn_t30558);
VN_OWN Val v_7700 = rt_retain(vn_t30559);
VN_OWN Val v_7701 = rt_retain(vn_t30560);
VN_OWN Val v_7702 = rt_retain(vn_t30561);
vn_t30562 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30563 = rt_retain(v_7700);
VN_OWN Val vn_t30564 = rt_retain(v_7701);
rt_retain(vn_bool(rt_ge(vn_t30563, vn_t30564)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7703 = ({
VN_OWN Val vn_t30565 = rt_retain(v_7698);
VN_OWN Val vn_t30566 = rt_retain(v_7700);
rt_array_get(vn_t30565, vn_t30566);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30567 = rt_retain(v_7699);
VN_OWN Val vn_t30568 = ({
VN_OWN Val vn_t30569 = rt_retain(v_7703);
rt_retain(rt_rec_get(vn_t30569, 206));
});
VN_OWN Val vn_t30570 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30571 = ({
VN_OWN Val vn_t30572 = rt_retain(v_7699);
rt_array_length(vn_t30572);
});
rt_call_top(fn_1314_matchesExact, 4, (Val[]){vn_t30567, vn_t30568, vn_t30570, vn_t30571});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7704 = ({
VN_OWN Val vn_t30573 = rt_retain(v_7702);
VN_OWN Val vn_t30574 = rt_retain(v_7703);
(rt_array_push(vn_t30573, vn_t30574), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7698);
Val vn_ta_1 = rt_retain(v_7699);
Val vn_ta_2 = ({
VN_OWN Val vn_t30575 = rt_retain(v_7700);
VN_OWN Val vn_t30576 = rt_int((int64_t)1LL);
rt_add(vn_t30575, vn_t30576);
});
Val vn_ta_3 = rt_retain(v_7701);
Val vn_ta_4 = rt_retain(v_7702);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7698);
Val vn_ta_1 = rt_retain(v_7699);
Val vn_ta_2 = ({
VN_OWN Val vn_t30577 = rt_retain(v_7700);
VN_OWN Val vn_t30578 = rt_int((int64_t)1LL);
rt_add(vn_t30577, vn_t30578);
});
Val vn_ta_3 = rt_retain(v_7701);
Val vn_ta_4 = rt_retain(v_7702);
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
if (!vn_t30562) rt_match_fail();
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
Val fn_1314_matchesExact(Val *env, Val *args) {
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
VN_OWN Val vn_t30579 = rt_retain(args[0]);
VN_OWN Val vn_t30580 = rt_retain(args[1]);
VN_OWN Val vn_t30581 = rt_retain(args[2]);
VN_OWN Val vn_t30582 = rt_retain(args[3]);
int vn_t30583 = 0;
if (!vn_t30583) {
VN_OWN Val v_7705 = rt_retain(vn_t30579);
VN_OWN Val v_7706 = rt_retain(vn_t30580);
VN_OWN Val v_7707 = rt_retain(vn_t30581);
VN_OWN Val v_7708 = rt_retain(vn_t30582);
vn_t30583 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30584 = rt_retain(v_7707);
VN_OWN Val vn_t30585 = rt_retain(v_7708);
rt_retain(vn_bool(rt_ge(vn_t30584, vn_t30585)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30586 = rt_retain(v_7706);
VN_OWN Val vn_t30587 = ({
VN_OWN Val vn_t30588 = rt_retain(v_7705);
VN_OWN Val vn_t30589 = rt_retain(v_7707);
rt_array_get(vn_t30588, vn_t30589);
});
rt_retain(vn_bool(rt_eq(vn_t30586, vn_t30587)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7705);
Val vn_ta_1 = rt_retain(v_7706);
Val vn_ta_2 = ({
VN_OWN Val vn_t30590 = rt_retain(v_7707);
VN_OWN Val vn_t30591 = rt_int((int64_t)1LL);
rt_add(vn_t30590, vn_t30591);
});
Val vn_ta_3 = rt_retain(v_7708);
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
if (!vn_t30583) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1315_selectSpecsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30592 = rt_retain(args[0]);
VN_OWN Val vn_t30593 = rt_retain(args[1]);
VN_OWN Val vn_t30594 = rt_retain(args[2]);
VN_OWN Val vn_t30595 = rt_retain(args[3]);
VN_OWN Val vn_t30596 = rt_retain(args[4]);
int vn_t30597 = 0;
if (!vn_t30597) {
VN_OWN Val v_7709 = rt_retain(vn_t30592);
VN_OWN Val v_7710 = rt_retain(vn_t30593);
VN_OWN Val v_7711 = rt_retain(vn_t30594);
VN_OWN Val v_7712 = rt_retain(vn_t30595);
VN_OWN Val v_7713 = rt_retain(vn_t30596);
vn_t30597 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30598 = rt_retain(v_7711);
VN_OWN Val vn_t30599 = rt_retain(v_7712);
rt_retain(vn_bool(rt_ge(vn_t30598, vn_t30599)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7714 = ({
VN_OWN Val vn_t30600 = rt_retain(v_7709);
VN_OWN Val vn_t30601 = rt_retain(v_7711);
rt_array_get(vn_t30600, vn_t30601);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30602 = rt_retain(v_7710);
VN_OWN Val vn_t30603 = ({
VN_OWN Val vn_t30604 = rt_retain(v_7714);
rt_retain(rt_rec_get(vn_t30604, 206));
});
VN_OWN Val vn_t30605 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30606 = ({
VN_OWN Val vn_t30607 = rt_retain(v_7710);
rt_array_length(vn_t30607);
});
rt_call_top(fn_1316_matchesAny, 4, (Val[]){vn_t30602, vn_t30603, vn_t30605, vn_t30606});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7715 = ({
VN_OWN Val vn_t30608 = rt_retain(v_7713);
VN_OWN Val vn_t30609 = rt_retain(v_7714);
(rt_array_push(vn_t30608, vn_t30609), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7709);
Val vn_ta_1 = rt_retain(v_7710);
Val vn_ta_2 = ({
VN_OWN Val vn_t30610 = rt_retain(v_7711);
VN_OWN Val vn_t30611 = rt_int((int64_t)1LL);
rt_add(vn_t30610, vn_t30611);
});
Val vn_ta_3 = rt_retain(v_7712);
Val vn_ta_4 = rt_retain(v_7713);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_7709);
Val vn_ta_1 = rt_retain(v_7710);
Val vn_ta_2 = ({
VN_OWN Val vn_t30612 = rt_retain(v_7711);
VN_OWN Val vn_t30613 = rt_int((int64_t)1LL);
rt_add(vn_t30612, vn_t30613);
});
Val vn_ta_3 = rt_retain(v_7712);
Val vn_ta_4 = rt_retain(v_7713);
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
if (!vn_t30597) rt_match_fail();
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
Val fn_1316_matchesAny(Val *env, Val *args) {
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
VN_OWN Val vn_t30614 = rt_retain(args[0]);
VN_OWN Val vn_t30615 = rt_retain(args[1]);
VN_OWN Val vn_t30616 = rt_retain(args[2]);
VN_OWN Val vn_t30617 = rt_retain(args[3]);
int vn_t30618 = 0;
if (!vn_t30618) {
VN_OWN Val v_7716 = rt_retain(vn_t30614);
VN_OWN Val v_7717 = rt_retain(vn_t30615);
VN_OWN Val v_7718 = rt_retain(vn_t30616);
VN_OWN Val v_7719 = rt_retain(vn_t30617);
vn_t30618 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30619 = rt_retain(v_7718);
VN_OWN Val vn_t30620 = rt_retain(v_7719);
rt_retain(vn_bool(rt_ge(vn_t30619, vn_t30620)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_1);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30621 = rt_retain(v_7717);
VN_OWN Val vn_t30622 = ({
VN_OWN Val vn_t30623 = rt_retain(v_7716);
VN_OWN Val vn_t30624 = rt_retain(v_7718);
rt_array_get(vn_t30623, vn_t30624);
});
rt_call_top(fn_1289_containsText, 2, (Val[]){vn_t30621, vn_t30622});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(g_ctor_2);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_7716);
Val vn_ta_1 = rt_retain(v_7717);
Val vn_ta_2 = ({
VN_OWN Val vn_t30625 = rt_retain(v_7718);
VN_OWN Val vn_t30626 = rt_int((int64_t)1LL);
rt_add(vn_t30625, vn_t30626);
});
Val vn_ta_3 = rt_retain(v_7719);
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
if (!vn_t30618) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1317_joinShellArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30627 = rt_retain(args[0]);
int vn_t30628 = 0;
if (!vn_t30628) {
VN_OWN Val v_7720 = rt_retain(vn_t30627);
vn_t30628 = 1;
{
{ VN_OWN Val v_7721 = ({
VN_OWN Val vn_t30629 = rt_retain(g_ctor_0);
rt_array_new(vn_t30629);
});
{ VN_OWN Val v_7722 = ({
VN_OWN Val vn_t30630 = rt_retain(v_7720);
VN_OWN Val vn_t30631 = rt_int((int64_t)0LL);
VN_OWN Val vn_t30632 = ({
VN_OWN Val vn_t30633 = rt_retain(v_7720);
rt_array_length(vn_t30633);
});
VN_OWN Val vn_t30634 = rt_retain(v_7721);
rt_call_top(fn_1318_joinShellArgsGo, 4, (Val[]){vn_t30630, vn_t30631, vn_t30632, vn_t30634});
});
{
VN_OWN Val vn_t30635 = rt_retain(v_7721);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30635});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t30628) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1318_joinShellArgsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t30636 = rt_retain(args[0]);
VN_OWN Val vn_t30637 = rt_retain(args[1]);
VN_OWN Val vn_t30638 = rt_retain(args[2]);
VN_OWN Val vn_t30639 = rt_retain(args[3]);
int vn_t30640 = 0;
if (!vn_t30640) {
VN_OWN Val v_7723 = rt_retain(vn_t30636);
VN_OWN Val v_7724 = rt_retain(vn_t30637);
VN_OWN Val v_7725 = rt_retain(vn_t30638);
VN_OWN Val v_7726 = rt_retain(vn_t30639);
vn_t30640 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30641 = rt_retain(v_7724);
VN_OWN Val vn_t30642 = rt_retain(v_7725);
rt_retain(vn_bool(rt_ge(vn_t30641, vn_t30642)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7727 = ({
VN_OWN Val vn_t30643 = rt_retain(v_7726);
VN_OWN Val vn_t30644 = ({
VN_OWN Val vn_t30645 = ({
VN_OWN Val vn_t30646 = rt_retain(v_7723);
VN_OWN Val vn_t30647 = rt_retain(v_7724);
rt_array_get(vn_t30646, vn_t30647);
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30645});
});
(rt_array_push(vn_t30643, vn_t30644), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7728 = ({
VN_OWN Val vn_t30648 = rt_retain(v_7726);
VN_OWN Val vn_t30649 = rt_str_new(" ", 1);
(rt_array_push(vn_t30648, vn_t30649), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7723);
Val vn_ta_1 = ({
VN_OWN Val vn_t30650 = rt_retain(v_7724);
VN_OWN Val vn_t30651 = rt_int((int64_t)1LL);
rt_add(vn_t30650, vn_t30651);
});
Val vn_ta_2 = rt_retain(v_7725);
Val vn_ta_3 = rt_retain(v_7726);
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
if (!vn_t30640) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1319_captureRun(Val *env, Val *args) {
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
VN_OWN Val vn_t30652 = rt_retain(args[0]);
VN_OWN Val vn_t30653 = rt_retain(args[1]);
VN_OWN Val vn_t30654 = rt_retain(args[2]);
VN_OWN Val vn_t30655 = rt_retain(args[3]);
VN_OWN Val vn_t30656 = rt_retain(args[4]);
int vn_t30657 = 0;
if (!vn_t30657) {
VN_OWN Val v_7729 = rt_retain(vn_t30652);
VN_OWN Val v_7730 = rt_retain(vn_t30653);
VN_OWN Val v_7731 = rt_retain(vn_t30654);
VN_OWN Val v_7732 = rt_retain(vn_t30655);
VN_OWN Val v_7733 = rt_retain(vn_t30656);
vn_t30657 = 1;
{
{ VN_OWN Val v_7734 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30658 = rt_retain(v_7731);
VN_OWN Val vn_t30659 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t30658, vn_t30659)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30660 = ({
VN_OWN Val vn_t30662 = ({
VN_OWN Val vn_t30664 = rt_str_new("timeout -s TERM -k 2 ", 21);
VN_OWN Val vn_t30665 = ({
VN_OWN Val vn_t30666 = rt_retain(v_7731);
rt_str_from_int(vn_t30666);
});
rt_str_concat(vn_t30664, vn_t30665);
});
VN_OWN Val vn_t30663 = rt_str_new(" ", 1);
rt_str_concat(vn_t30662, vn_t30663);
});
VN_OWN Val vn_t30661 = rt_retain(v_7729);
rt_str_concat(vn_t30660, vn_t30661);
})) : (rt_retain(v_7729));
});
{ VN_OWN Val v_7735 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30667 = rt_retain(v_7730);
VN_OWN Val vn_t30668 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30667, vn_t30668)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7734)) : (({
VN_OWN Val vn_t30669 = ({
VN_OWN Val vn_t30671 = ({
VN_OWN Val vn_t30673 = rt_str_new("cd ", 3);
VN_OWN Val vn_t30674 = ({
VN_OWN Val vn_t30675 = rt_retain(v_7730);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30675});
});
rt_str_concat(vn_t30673, vn_t30674);
});
VN_OWN Val vn_t30672 = rt_str_new(" && ", 4);
rt_str_concat(vn_t30671, vn_t30672);
});
VN_OWN Val vn_t30670 = rt_retain(v_7734);
rt_str_concat(vn_t30669, vn_t30670);
}));
});
{ VN_OWN Val v_7736 = ({
VN_OWN Val vn_t30676 = ({
VN_OWN Val vn_t30678 = ({
VN_OWN Val vn_t30680 = ({
VN_OWN Val vn_t30682 = ({
VN_OWN Val vn_t30684 = rt_str_new("(", 1);
VN_OWN Val vn_t30685 = rt_retain(v_7735);
rt_str_concat(vn_t30684, vn_t30685);
});
VN_OWN Val vn_t30683 = rt_str_new(") > ", 4);
rt_str_concat(vn_t30682, vn_t30683);
});
VN_OWN Val vn_t30681 = ({
VN_OWN Val vn_t30686 = rt_retain(v_7732);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30686});
});
rt_str_concat(vn_t30680, vn_t30681);
});
VN_OWN Val vn_t30679 = rt_str_new(" 2> ", 4);
rt_str_concat(vn_t30678, vn_t30679);
});
VN_OWN Val vn_t30677 = ({
VN_OWN Val vn_t30687 = rt_retain(v_7733);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30687});
});
rt_str_concat(vn_t30676, vn_t30677);
});
{ VN_OWN Val v_7737 = ({
VN_OWN Val vn_t30688 = rt_retain(v_7736);
rt_system(vn_t30688);
});
{ VN_OWN Val v_7738 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30689 = rt_retain(v_7732);
rt_retain(vn_bool(rt_file_exists(vn_t30689)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30690 = rt_retain(v_7732);
rt_read_file(vn_t30690);
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7739 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30691 = rt_retain(v_7733);
rt_retain(vn_bool(rt_file_exists(vn_t30691)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t30692 = rt_retain(v_7733);
rt_read_file(vn_t30692);
})) : (rt_str_new("", 0));
});
vn_result = ({
VN_OWN Val vn_t30693 = rt_retain(v_7737);
VN_OWN Val vn_t30694 = rt_retain(v_7738);
VN_OWN Val vn_t30695 = rt_retain(v_7739);
VN_OWN Val vn_t30696 = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30697 = rt_retain(v_7737);
VN_OWN Val vn_t30698 = rt_int((int64_t)124LL);
rt_retain(vn_bool(rt_eq(vn_t30697, vn_t30698)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30699 = rt_retain(v_7737);
VN_OWN Val vn_t30700 = rt_int((int64_t)137LL);
rt_retain(vn_bool(rt_eq(vn_t30699, vn_t30700)));
}));
});
rt_alloc_rec(4, (const uint32_t[]){214, 215, 216, 217}, (const Val[]){vn_t30693, vn_t30694, vn_t30695, vn_t30696});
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
if (!vn_t30657) rt_match_fail();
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
Val fn_1320_effectiveTimeout(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30701 = rt_retain(args[0]);
VN_OWN Val vn_t30702 = rt_retain(args[1]);
int vn_t30703 = 0;
if (!vn_t30703) {
VN_OWN Val v_7740 = rt_retain(vn_t30701);
VN_OWN Val v_7741 = rt_retain(vn_t30702);
vn_t30703 = 1;
{
{ VN_OWN Val v_7742 = ({
VN_OWN Val vn_t30704 = rt_retain(v_7740);
VN_OWN Val vn_t30705 = rt_str_new("timeout", 7);
VN_OWN Val vn_t30706 = rt_int((int64_t)0LL);
rt_call_top(fn_1283_optInt, 3, (Val[]){vn_t30704, vn_t30705, vn_t30706});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30707 = rt_retain(v_7742);
VN_OWN Val vn_t30708 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30707, vn_t30708)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t30709 = rt_retain(v_7741);
rt_retain(rt_rec_get(vn_t30709, 212));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30710 = ({
VN_OWN Val vn_t30712 = rt_retain(v_7741);
rt_retain(rt_rec_get(vn_t30712, 212));
});
VN_OWN Val vn_t30711 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t30710, vn_t30711)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7742);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30713 = rt_retain(v_7742);
VN_OWN Val vn_t30714 = ({
VN_OWN Val vn_t30715 = rt_retain(v_7741);
rt_retain(rt_rec_get(vn_t30715, 212));
});
rt_retain(vn_bool(rt_lt(vn_t30713, vn_t30714)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7742);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t30716 = rt_retain(v_7741);
rt_retain(rt_rec_get(vn_t30716, 212));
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
if (!vn_t30703) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1321_buildCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30717 = rt_retain(args[0]);
VN_OWN Val vn_t30718 = rt_retain(args[1]);
VN_OWN Val vn_t30719 = rt_retain(args[2]);
int vn_t30720 = 0;
if (!vn_t30720) {
VN_OWN Val v_7743 = rt_retain(vn_t30717);
VN_OWN Val v_7744 = rt_retain(vn_t30718);
VN_OWN Val v_7745 = rt_retain(vn_t30719);
vn_t30720 = 1;
{
{ VN_OWN Val v_7746 = ({
VN_OWN Val vn_t30721 = rt_retain(v_7743);
VN_OWN Val vn_t30722 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30723 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30721, vn_t30722, vn_t30723});
});
{ VN_OWN Val v_7747 = ({
VN_OWN Val vn_t30724 = rt_retain(v_7743);
VN_OWN Val vn_t30725 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30726 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30724, vn_t30725, vn_t30726});
});
{ VN_OWN Val v_7748 = ({
VN_OWN Val vn_t30727 = rt_retain(v_7743);
VN_OWN Val vn_t30728 = rt_str_new("runtime", 7);
VN_OWN Val vn_t30729 = rt_str_new("runtime", 7);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30727, vn_t30728, vn_t30729});
});
{ VN_OWN Val v_7749 = ({
VN_OWN Val vn_t30730 = rt_retain(v_7743);
VN_OWN Val vn_t30731 = rt_str_new("cc", 2);
VN_OWN Val vn_t30732 = rt_str_new("cc", 2);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30730, vn_t30731, vn_t30732});
});
{ VN_OWN Val v_7750 = ({
VN_OWN Val vn_t30733 = rt_retain(v_7743);
VN_OWN Val vn_t30734 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t30735 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30733, vn_t30734, vn_t30735});
});
{ VN_OWN Val v_7751 = ({
VN_OWN Val vn_t30736 = rt_retain(v_7743);
VN_OWN Val vn_t30737 = rt_str_new("split", 5);
VN_OWN Val vn_t30738 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30736, vn_t30737, vn_t30738});
});
{ VN_OWN Val v_7752 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30739 = rt_retain(v_7750);
VN_OWN Val vn_t30740 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30739, vn_t30740)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30741 = rt_str_new(" --runtime-obj ", 15);
VN_OWN Val vn_t30742 = ({
VN_OWN Val vn_t30743 = rt_retain(v_7750);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30743});
});
rt_str_concat(vn_t30741, vn_t30742);
}));
});
{ VN_OWN Val v_7753 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t30744 = rt_retain(v_7751);
VN_OWN Val vn_t30745 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30744, vn_t30745)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t30746 = rt_str_new(" --split ", 9);
VN_OWN Val vn_t30747 = ({
VN_OWN Val vn_t30748 = rt_retain(v_7751);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30748});
});
rt_str_concat(vn_t30746, vn_t30747);
}));
});
{ VN_OWN Val v_7754 = ({
VN_OWN Val vn_t30749 = rt_retain(g_ctor_0);
rt_array_new(vn_t30749);
});
{ VN_OWN Val v_7755 = ({
VN_OWN Val vn_t30750 = rt_retain(v_7754);
VN_OWN Val vn_t30751 = rt_retain(v_7746);
(rt_array_push(vn_t30750, vn_t30751), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7756 = ({
VN_OWN Val vn_t30752 = rt_retain(v_7754);
VN_OWN Val vn_t30753 = rt_str_new(" build ", 7);
(rt_array_push(vn_t30752, vn_t30753), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7757 = ({
VN_OWN Val vn_t30754 = rt_retain(v_7754);
VN_OWN Val vn_t30755 = ({
VN_OWN Val vn_t30756 = ({
VN_OWN Val vn_t30757 = rt_retain(v_7744);
rt_retain(rt_rec_get(vn_t30757, 208));
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30756});
});
(rt_array_push(vn_t30754, vn_t30755), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7758 = ({
VN_OWN Val vn_t30758 = rt_retain(v_7754);
VN_OWN Val vn_t30759 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30758, vn_t30759), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7759 = ({
VN_OWN Val vn_t30760 = rt_retain(v_7754);
VN_OWN Val vn_t30761 = ({
VN_OWN Val vn_t30762 = rt_retain(v_7745);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30762});
});
(rt_array_push(vn_t30760, vn_t30761), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7760 = ({
VN_OWN Val vn_t30763 = rt_retain(v_7754);
VN_OWN Val vn_t30764 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30763, vn_t30764), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7761 = ({
VN_OWN Val vn_t30765 = rt_retain(v_7754);
VN_OWN Val vn_t30766 = ({
VN_OWN Val vn_t30767 = ({
VN_OWN Val vn_t30768 = rt_retain(v_7744);
rt_retain(rt_rec_get(vn_t30768, 213));
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30767});
});
(rt_array_push(vn_t30765, vn_t30766), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7762 = ({
VN_OWN Val vn_t30769 = rt_retain(v_7754);
VN_OWN Val vn_t30770 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30769, vn_t30770), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7763 = ({
VN_OWN Val vn_t30771 = rt_retain(v_7754);
VN_OWN Val vn_t30772 = ({
VN_OWN Val vn_t30773 = rt_retain(v_7747);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30773});
});
(rt_array_push(vn_t30771, vn_t30772), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7764 = ({
VN_OWN Val vn_t30774 = rt_retain(v_7754);
VN_OWN Val vn_t30775 = rt_str_new(" --runtime ", 11);
(rt_array_push(vn_t30774, vn_t30775), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7765 = ({
VN_OWN Val vn_t30776 = rt_retain(v_7754);
VN_OWN Val vn_t30777 = ({
VN_OWN Val vn_t30778 = rt_retain(v_7748);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30778});
});
(rt_array_push(vn_t30776, vn_t30777), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7766 = ({
VN_OWN Val vn_t30779 = rt_retain(v_7754);
VN_OWN Val vn_t30780 = rt_str_new(" --cc ", 6);
(rt_array_push(vn_t30779, vn_t30780), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7767 = ({
VN_OWN Val vn_t30781 = rt_retain(v_7754);
VN_OWN Val vn_t30782 = ({
VN_OWN Val vn_t30783 = rt_retain(v_7749);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30783});
});
(rt_array_push(vn_t30781, vn_t30782), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7768 = ({
VN_OWN Val vn_t30784 = rt_retain(v_7754);
VN_OWN Val vn_t30785 = rt_retain(v_7752);
(rt_array_push(vn_t30784, vn_t30785), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7769 = ({
VN_OWN Val vn_t30786 = rt_retain(v_7754);
VN_OWN Val vn_t30787 = rt_retain(v_7753);
(rt_array_push(vn_t30786, vn_t30787), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30788 = rt_retain(v_7754);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30788});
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
if (!vn_t30720) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1322_checkCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30789 = rt_retain(args[0]);
VN_OWN Val vn_t30790 = rt_retain(args[1]);
int vn_t30791 = 0;
if (!vn_t30791) {
VN_OWN Val v_7770 = rt_retain(vn_t30789);
VN_OWN Val v_7771 = rt_retain(vn_t30790);
vn_t30791 = 1;
{
{ VN_OWN Val v_7772 = ({
VN_OWN Val vn_t30792 = rt_retain(v_7770);
VN_OWN Val vn_t30793 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30794 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30792, vn_t30793, vn_t30794});
});
{ VN_OWN Val v_7773 = ({
VN_OWN Val vn_t30795 = rt_retain(v_7770);
VN_OWN Val vn_t30796 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30797 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30795, vn_t30796, vn_t30797});
});
{ VN_OWN Val v_7774 = ({
VN_OWN Val vn_t30798 = rt_retain(g_ctor_0);
rt_array_new(vn_t30798);
});
{ VN_OWN Val v_7775 = ({
VN_OWN Val vn_t30799 = rt_retain(v_7774);
VN_OWN Val vn_t30800 = rt_retain(v_7772);
(rt_array_push(vn_t30799, vn_t30800), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7776 = ({
VN_OWN Val vn_t30801 = rt_retain(v_7774);
VN_OWN Val vn_t30802 = rt_str_new(" check ", 7);
(rt_array_push(vn_t30801, vn_t30802), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7777 = ({
VN_OWN Val vn_t30803 = rt_retain(v_7774);
VN_OWN Val vn_t30804 = ({
VN_OWN Val vn_t30805 = ({
VN_OWN Val vn_t30806 = rt_retain(v_7771);
rt_retain(rt_rec_get(vn_t30806, 208));
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30805});
});
(rt_array_push(vn_t30803, vn_t30804), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7778 = ({
VN_OWN Val vn_t30807 = rt_retain(v_7774);
VN_OWN Val vn_t30808 = rt_str_new(" --root ", 8);
(rt_array_push(vn_t30807, vn_t30808), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7779 = ({
VN_OWN Val vn_t30809 = rt_retain(v_7774);
VN_OWN Val vn_t30810 = ({
VN_OWN Val vn_t30811 = ({
VN_OWN Val vn_t30812 = rt_retain(v_7771);
rt_retain(rt_rec_get(vn_t30812, 213));
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30811});
});
(rt_array_push(vn_t30809, vn_t30810), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7780 = ({
VN_OWN Val vn_t30813 = rt_retain(v_7774);
VN_OWN Val vn_t30814 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30813, vn_t30814), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7781 = ({
VN_OWN Val vn_t30815 = rt_retain(v_7774);
VN_OWN Val vn_t30816 = ({
VN_OWN Val vn_t30817 = rt_retain(v_7773);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30817});
});
(rt_array_push(vn_t30815, vn_t30816), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30818 = rt_retain(v_7774);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30818});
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
if (!vn_t30791) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1323_emitCCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30819 = rt_retain(args[0]);
VN_OWN Val vn_t30820 = rt_retain(args[1]);
VN_OWN Val vn_t30821 = rt_retain(args[2]);
int vn_t30822 = 0;
if (!vn_t30822) {
VN_OWN Val v_7782 = rt_retain(vn_t30819);
VN_OWN Val v_7783 = rt_retain(vn_t30820);
VN_OWN Val v_7784 = rt_retain(vn_t30821);
vn_t30822 = 1;
{
{ VN_OWN Val v_7785 = ({
VN_OWN Val vn_t30823 = rt_retain(v_7782);
VN_OWN Val vn_t30824 = rt_str_new("compiler", 8);
VN_OWN Val vn_t30825 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30823, vn_t30824, vn_t30825});
});
{ VN_OWN Val v_7786 = ({
VN_OWN Val vn_t30826 = rt_retain(v_7782);
VN_OWN Val vn_t30827 = rt_str_new("prelude", 7);
VN_OWN Val vn_t30828 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t30826, vn_t30827, vn_t30828});
});
{ VN_OWN Val v_7787 = ({
VN_OWN Val vn_t30829 = rt_retain(g_ctor_0);
rt_array_new(vn_t30829);
});
{ VN_OWN Val v_7788 = ({
VN_OWN Val vn_t30830 = rt_retain(v_7787);
VN_OWN Val vn_t30831 = rt_retain(v_7785);
(rt_array_push(vn_t30830, vn_t30831), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7789 = ({
VN_OWN Val vn_t30832 = rt_retain(v_7787);
VN_OWN Val vn_t30833 = rt_str_new(" emit-c ", 8);
(rt_array_push(vn_t30832, vn_t30833), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7790 = ({
VN_OWN Val vn_t30834 = rt_retain(v_7787);
VN_OWN Val vn_t30835 = ({
VN_OWN Val vn_t30836 = ({
VN_OWN Val vn_t30837 = rt_retain(v_7783);
rt_retain(rt_rec_get(vn_t30837, 208));
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30836});
});
(rt_array_push(vn_t30834, vn_t30835), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7791 = ({
VN_OWN Val vn_t30838 = rt_retain(v_7787);
VN_OWN Val vn_t30839 = rt_str_new(" -o ", 4);
(rt_array_push(vn_t30838, vn_t30839), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7792 = ({
VN_OWN Val vn_t30840 = rt_retain(v_7787);
VN_OWN Val vn_t30841 = ({
VN_OWN Val vn_t30842 = rt_retain(v_7784);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30842});
});
(rt_array_push(vn_t30840, vn_t30841), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7793 = ({
VN_OWN Val vn_t30843 = rt_retain(v_7787);
VN_OWN Val vn_t30844 = rt_str_new(" --split 0 --root ", 18);
(rt_array_push(vn_t30843, vn_t30844), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7794 = ({
VN_OWN Val vn_t30845 = rt_retain(v_7787);
VN_OWN Val vn_t30846 = ({
VN_OWN Val vn_t30847 = ({
VN_OWN Val vn_t30848 = rt_retain(v_7783);
rt_retain(rt_rec_get(vn_t30848, 213));
});
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30847});
});
(rt_array_push(vn_t30845, vn_t30846), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7795 = ({
VN_OWN Val vn_t30849 = rt_retain(v_7787);
VN_OWN Val vn_t30850 = rt_str_new(" --prelude ", 11);
(rt_array_push(vn_t30849, vn_t30850), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7796 = ({
VN_OWN Val vn_t30851 = rt_retain(v_7787);
VN_OWN Val vn_t30852 = ({
VN_OWN Val vn_t30853 = rt_retain(v_7786);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t30853});
});
(rt_array_push(vn_t30851, vn_t30852), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t30854 = rt_retain(v_7787);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t30854});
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
if (!vn_t30822) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1324_missingExpected(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30855 = rt_retain(args[0]);
int vn_t30856 = 0;
if (!vn_t30856) {
VN_OWN Val v_7797 = rt_retain(vn_t30855);
vn_t30856 = 1;
{
vn_result = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30857 = ({
VN_OWN Val vn_t30859 = rt_retain(v_7797);
rt_retain(rt_rec_get(vn_t30859, 209));
});
VN_OWN Val vn_t30858 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t30857, vn_t30858)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t30860 = ({
VN_OWN Val vn_t30861 = ({
VN_OWN Val vn_t30862 = rt_retain(v_7797);
rt_retain(rt_rec_get(vn_t30862, 209));
});
rt_retain(vn_bool(rt_file_exists(vn_t30861)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t30860});
})) : rt_retain(g_ctor_1);
});
goto vn_loop_done;

}

}
if (!vn_t30856) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1325_failResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30863 = rt_retain(args[0]);
int vn_t30864 = 0;
if (!vn_t30864) {
VN_OWN Val v_7798 = rt_retain(vn_t30863);
vn_t30864 = 1;
{
vn_result = ({
VN_OWN Val vn_t30865 = rt_retain(g_ctor_1);
VN_OWN Val vn_t30866 = rt_retain(v_7798);
rt_alloc_rec(2, (const uint32_t[]){218, 219}, (const Val[]){vn_t30865, vn_t30866});
});
goto vn_loop_done;

}

}
if (!vn_t30864) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1327_runCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30867 = rt_retain(args[0]);
VN_OWN Val vn_t30868 = rt_retain(args[1]);
VN_OWN Val vn_t30869 = rt_retain(args[2]);
int vn_t30870 = 0;
if (!vn_t30870) {
VN_OWN Val v_7804 = rt_retain(vn_t30867);
VN_OWN Val v_7805 = rt_retain(vn_t30868);
VN_OWN Val v_7806 = rt_retain(vn_t30869);
vn_t30870 = 1;
{
{ VN_OWN Val v_7807 = ({
VN_OWN Val vn_t30871 = rt_retain(v_7806);
VN_OWN Val vn_t30872 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t30871, vn_t30872);
});
{ VN_OWN Val v_7808 = ({
VN_OWN Val vn_t30873 = rt_retain(v_7806);
VN_OWN Val vn_t30874 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t30873, vn_t30874);
});
{ VN_OWN Val v_7809 = ({
VN_OWN Val vn_t30875 = ({
VN_OWN Val vn_t30876 = rt_retain(v_7804);
VN_OWN Val vn_t30877 = rt_retain(v_7805);
rt_call_top(fn_1322_checkCommand, 2, (Val[]){vn_t30876, vn_t30877});
});
VN_OWN Val vn_t30878 = rt_str_new("", 0);
VN_OWN Val vn_t30879 = ({
VN_OWN Val vn_t30880 = rt_retain(v_7804);
VN_OWN Val vn_t30881 = rt_retain(v_7805);
rt_call_top(fn_1320_effectiveTimeout, 2, (Val[]){vn_t30880, vn_t30881});
});
VN_OWN Val vn_t30882 = rt_retain(v_7807);
VN_OWN Val vn_t30883 = rt_retain(v_7808);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t30875, vn_t30878, vn_t30879, vn_t30882, vn_t30883});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30884 = ({
VN_OWN Val vn_t30886 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t30886, 214));
});
VN_OWN Val vn_t30885 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30884, vn_t30885)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30887 = ({
VN_OWN Val vn_t30888 = ({
VN_OWN Val vn_t30890 = ({
VN_OWN Val vn_t30892 = rt_str_new("check failed (exit ", 19);
VN_OWN Val vn_t30893 = ({
VN_OWN Val vn_t30894 = ({
VN_OWN Val vn_t30895 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t30895, 214));
});
rt_str_from_int(vn_t30894);
});
rt_str_concat(vn_t30892, vn_t30893);
});
VN_OWN Val vn_t30891 = rt_str_new(")\n", 2);
rt_str_concat(vn_t30890, vn_t30891);
});
VN_OWN Val vn_t30889 = ({
VN_OWN Val vn_t30896 = ({
VN_OWN Val vn_t30897 = rt_retain(v_7809);
rt_retain(rt_rec_get(vn_t30897, 216));
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t30896});
});
rt_str_concat(vn_t30888, vn_t30889);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30887});
}
goto vn_loop_done;

}
}

}

}

}

}

}
if (!vn_t30870) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1328_runCheckError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30898 = rt_retain(args[0]);
VN_OWN Val vn_t30899 = rt_retain(args[1]);
VN_OWN Val vn_t30900 = rt_retain(args[2]);
int vn_t30901 = 0;
if (!vn_t30901) {
VN_OWN Val v_7810 = rt_retain(vn_t30898);
VN_OWN Val v_7811 = rt_retain(vn_t30899);
VN_OWN Val v_7812 = rt_retain(vn_t30900);
vn_t30901 = 1;
{
{ VN_OWN Val v_7813 = ({
VN_OWN Val vn_t30902 = rt_retain(v_7812);
VN_OWN Val vn_t30903 = rt_str_new("/check.out", 10);
rt_str_concat(vn_t30902, vn_t30903);
});
{ VN_OWN Val v_7814 = ({
VN_OWN Val vn_t30904 = rt_retain(v_7812);
VN_OWN Val vn_t30905 = rt_str_new("/check.err", 10);
rt_str_concat(vn_t30904, vn_t30905);
});
{ VN_OWN Val v_7815 = ({
VN_OWN Val vn_t30906 = ({
VN_OWN Val vn_t30907 = rt_retain(v_7810);
VN_OWN Val vn_t30908 = rt_retain(v_7811);
rt_call_top(fn_1322_checkCommand, 2, (Val[]){vn_t30907, vn_t30908});
});
VN_OWN Val vn_t30909 = rt_str_new("", 0);
VN_OWN Val vn_t30910 = ({
VN_OWN Val vn_t30911 = rt_retain(v_7810);
VN_OWN Val vn_t30912 = rt_retain(v_7811);
rt_call_top(fn_1320_effectiveTimeout, 2, (Val[]){vn_t30911, vn_t30912});
});
VN_OWN Val vn_t30913 = rt_retain(v_7813);
VN_OWN Val vn_t30914 = rt_retain(v_7814);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t30906, vn_t30909, vn_t30910, vn_t30913, vn_t30914});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30915 = ({
VN_OWN Val vn_t30917 = rt_retain(v_7815);
rt_retain(rt_rec_get(vn_t30917, 214));
});
VN_OWN Val vn_t30916 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30915, vn_t30916)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30918 = rt_str_new("expected check failure, but check succeeded", 43);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30918});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30919 = rt_retain(v_7811);
rt_call_top(fn_1324_missingExpected, 1, (Val[]){vn_t30919});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30920 = ({
VN_OWN Val vn_t30921 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t30922 = ({
VN_OWN Val vn_t30923 = rt_retain(v_7811);
rt_retain(rt_rec_get(vn_t30923, 209));
});
rt_str_concat(vn_t30921, vn_t30922);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30920});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7816 = ({
VN_OWN Val vn_t30924 = ({
VN_OWN Val vn_t30925 = ({
VN_OWN Val vn_t30926 = rt_retain(v_7811);
rt_retain(rt_rec_get(vn_t30926, 209));
});
rt_read_file(vn_t30925);
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t30924});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30927 = rt_retain(v_7816);
VN_OWN Val vn_t30928 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30927, vn_t30928)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30929 = ({
VN_OWN Val vn_t30930 = rt_retain(v_7815);
rt_retain(rt_rec_get(vn_t30930, 216));
});
VN_OWN Val vn_t30931 = rt_retain(v_7816);
rt_call_top(fn_1289_containsText, 2, (Val[]){vn_t30929, vn_t30931});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30932 = ({
VN_OWN Val vn_t30933 = ({
VN_OWN Val vn_t30935 = ({
VN_OWN Val vn_t30937 = rt_str_new("error text mismatch\nexpected: ", 30);
VN_OWN Val vn_t30938 = rt_retain(v_7816);
rt_str_concat(vn_t30937, vn_t30938);
});
VN_OWN Val vn_t30936 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t30935, vn_t30936);
});
VN_OWN Val vn_t30934 = ({
VN_OWN Val vn_t30939 = rt_retain(v_7815);
rt_retain(rt_rec_get(vn_t30939, 216));
});
rt_str_concat(vn_t30933, vn_t30934);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30932});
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
if (!vn_t30901) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1329_runBuildError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30940 = rt_retain(args[0]);
VN_OWN Val vn_t30941 = rt_retain(args[1]);
VN_OWN Val vn_t30942 = rt_retain(args[2]);
int vn_t30943 = 0;
if (!vn_t30943) {
VN_OWN Val v_7817 = rt_retain(vn_t30940);
VN_OWN Val v_7818 = rt_retain(vn_t30941);
VN_OWN Val v_7819 = rt_retain(vn_t30942);
vn_t30943 = 1;
{
{ VN_OWN Val v_7820 = ({
VN_OWN Val vn_t30944 = rt_retain(v_7819);
VN_OWN Val vn_t30945 = rt_str_new("/prog", 5);
rt_str_concat(vn_t30944, vn_t30945);
});
{ VN_OWN Val v_7821 = ({
VN_OWN Val vn_t30946 = rt_retain(v_7819);
VN_OWN Val vn_t30947 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t30946, vn_t30947);
});
{ VN_OWN Val v_7822 = ({
VN_OWN Val vn_t30948 = rt_retain(v_7819);
VN_OWN Val vn_t30949 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t30948, vn_t30949);
});
{ VN_OWN Val v_7823 = ({
VN_OWN Val vn_t30950 = ({
VN_OWN Val vn_t30951 = rt_retain(v_7817);
VN_OWN Val vn_t30952 = rt_retain(v_7818);
VN_OWN Val vn_t30953 = rt_retain(v_7820);
rt_call_top(fn_1321_buildCommand, 3, (Val[]){vn_t30951, vn_t30952, vn_t30953});
});
VN_OWN Val vn_t30954 = rt_str_new("", 0);
VN_OWN Val vn_t30955 = ({
VN_OWN Val vn_t30956 = rt_retain(v_7817);
VN_OWN Val vn_t30957 = rt_retain(v_7818);
rt_call_top(fn_1320_effectiveTimeout, 2, (Val[]){vn_t30956, vn_t30957});
});
VN_OWN Val vn_t30958 = rt_retain(v_7821);
VN_OWN Val vn_t30959 = rt_retain(v_7822);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t30950, vn_t30954, vn_t30955, vn_t30958, vn_t30959});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30960 = ({
VN_OWN Val vn_t30962 = rt_retain(v_7823);
rt_retain(rt_rec_get(vn_t30962, 214));
});
VN_OWN Val vn_t30961 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t30960, vn_t30961)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30963 = rt_str_new("expected build failure, but build succeeded", 43);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30963});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t30964 = rt_retain(v_7818);
rt_call_top(fn_1324_missingExpected, 1, (Val[]){vn_t30964});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t30965 = ({
VN_OWN Val vn_t30966 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t30967 = ({
VN_OWN Val vn_t30968 = rt_retain(v_7818);
rt_retain(rt_rec_get(vn_t30968, 209));
});
rt_str_concat(vn_t30966, vn_t30967);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30965});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7824 = ({
VN_OWN Val vn_t30969 = ({
VN_OWN Val vn_t30970 = ({
VN_OWN Val vn_t30971 = rt_retain(v_7818);
rt_retain(rt_rec_get(vn_t30971, 209));
});
rt_read_file(vn_t30970);
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t30969});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t30972 = rt_retain(v_7824);
VN_OWN Val vn_t30973 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t30972, vn_t30973)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t30974 = ({
VN_OWN Val vn_t30975 = rt_retain(v_7823);
rt_retain(rt_rec_get(vn_t30975, 216));
});
VN_OWN Val vn_t30976 = rt_retain(v_7824);
rt_call_top(fn_1289_containsText, 2, (Val[]){vn_t30974, vn_t30976});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t30977 = ({
VN_OWN Val vn_t30978 = ({
VN_OWN Val vn_t30980 = ({
VN_OWN Val vn_t30982 = rt_str_new("build error text mismatch\nexpected: ", 36);
VN_OWN Val vn_t30983 = rt_retain(v_7824);
rt_str_concat(vn_t30982, vn_t30983);
});
VN_OWN Val vn_t30981 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t30980, vn_t30981);
});
VN_OWN Val vn_t30979 = ({
VN_OWN Val vn_t30984 = rt_retain(v_7823);
rt_retain(rt_rec_get(vn_t30984, 216));
});
rt_str_concat(vn_t30978, vn_t30979);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t30977});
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
if (!vn_t30943) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1330_runEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t30985 = rt_retain(args[0]);
VN_OWN Val vn_t30986 = rt_retain(args[1]);
VN_OWN Val vn_t30987 = rt_retain(args[2]);
int vn_t30988 = 0;
if (!vn_t30988) {
VN_OWN Val v_7825 = rt_retain(vn_t30985);
VN_OWN Val v_7826 = rt_retain(vn_t30986);
VN_OWN Val v_7827 = rt_retain(vn_t30987);
vn_t30988 = 1;
{
{ VN_OWN Val v_7828 = ({
VN_OWN Val vn_t30989 = rt_retain(v_7827);
VN_OWN Val vn_t30990 = rt_str_new("/out.c", 6);
rt_str_concat(vn_t30989, vn_t30990);
});
{ VN_OWN Val v_7829 = ({
VN_OWN Val vn_t30991 = rt_retain(v_7827);
VN_OWN Val vn_t30992 = rt_str_new("/emit.out", 9);
rt_str_concat(vn_t30991, vn_t30992);
});
{ VN_OWN Val v_7830 = ({
VN_OWN Val vn_t30993 = rt_retain(v_7827);
VN_OWN Val vn_t30994 = rt_str_new("/emit.err", 9);
rt_str_concat(vn_t30993, vn_t30994);
});
{ VN_OWN Val v_7831 = ({
VN_OWN Val vn_t30995 = ({
VN_OWN Val vn_t30996 = rt_retain(v_7825);
VN_OWN Val vn_t30997 = rt_retain(v_7826);
VN_OWN Val vn_t30998 = rt_retain(v_7828);
rt_call_top(fn_1323_emitCCommand, 3, (Val[]){vn_t30996, vn_t30997, vn_t30998});
});
VN_OWN Val vn_t30999 = rt_str_new("", 0);
VN_OWN Val vn_t31000 = ({
VN_OWN Val vn_t31001 = rt_retain(v_7825);
VN_OWN Val vn_t31002 = rt_retain(v_7826);
rt_call_top(fn_1320_effectiveTimeout, 2, (Val[]){vn_t31001, vn_t31002});
});
VN_OWN Val vn_t31003 = rt_retain(v_7829);
VN_OWN Val vn_t31004 = rt_retain(v_7830);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t30995, vn_t30999, vn_t31000, vn_t31003, vn_t31004});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31005 = ({
VN_OWN Val vn_t31007 = rt_retain(v_7831);
rt_retain(rt_rec_get(vn_t31007, 214));
});
VN_OWN Val vn_t31006 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31005, vn_t31006)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31008 = ({
VN_OWN Val vn_t31009 = ({
VN_OWN Val vn_t31011 = ({
VN_OWN Val vn_t31013 = rt_str_new("emit-c failed (exit ", 20);
VN_OWN Val vn_t31014 = ({
VN_OWN Val vn_t31015 = ({
VN_OWN Val vn_t31016 = rt_retain(v_7831);
rt_retain(rt_rec_get(vn_t31016, 214));
});
rt_str_from_int(vn_t31015);
});
rt_str_concat(vn_t31013, vn_t31014);
});
VN_OWN Val vn_t31012 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31011, vn_t31012);
});
VN_OWN Val vn_t31010 = ({
VN_OWN Val vn_t31017 = ({
VN_OWN Val vn_t31018 = rt_retain(v_7831);
rt_retain(rt_rec_get(vn_t31018, 216));
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t31017});
});
rt_str_concat(vn_t31009, vn_t31010);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31008});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31019 = ({
VN_OWN Val vn_t31020 = rt_retain(v_7828);
rt_retain(vn_bool(rt_file_exists(vn_t31020)));
});
rt_call_top(fn_1_not, 1, (Val[]){vn_t31019});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31021 = rt_str_new("emit-c produced no output file", 30);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31021});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31022 = rt_retain(v_7826);
rt_call_top(fn_1324_missingExpected, 1, (Val[]){vn_t31022});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31023 = ({
VN_OWN Val vn_t31024 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31025 = ({
VN_OWN Val vn_t31026 = rt_retain(v_7826);
rt_retain(rt_rec_get(vn_t31026, 209));
});
rt_str_concat(vn_t31024, vn_t31025);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31023});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31027 = ({
VN_OWN Val vn_t31029 = rt_retain(v_7826);
rt_retain(rt_rec_get(vn_t31029, 209));
});
VN_OWN Val vn_t31028 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31027, vn_t31028)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7832 = ({
VN_OWN Val vn_t31030 = rt_retain(v_7828);
rt_read_file(vn_t31030);
});
{ VN_OWN Val v_7833 = ({
VN_OWN Val vn_t31031 = ({
VN_OWN Val vn_t31032 = rt_retain(v_7826);
rt_retain(rt_rec_get(vn_t31032, 209));
});
rt_read_file(vn_t31031);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31033 = rt_retain(v_7832);
VN_OWN Val vn_t31034 = rt_retain(v_7833);
rt_retain(vn_bool(rt_eq(vn_t31033, vn_t31034)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31035 = rt_str_new("generated C mismatch", 20);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31035});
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
if (!vn_t30988) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1331_runBuildAndRun(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31036 = rt_retain(args[0]);
VN_OWN Val vn_t31037 = rt_retain(args[1]);
VN_OWN Val vn_t31038 = rt_retain(args[2]);
int vn_t31039 = 0;
if (!vn_t31039) {
VN_OWN Val v_7834 = rt_retain(vn_t31036);
VN_OWN Val v_7835 = rt_retain(vn_t31037);
VN_OWN Val v_7836 = rt_retain(vn_t31038);
vn_t31039 = 1;
{
{ VN_OWN Val v_7837 = ({
VN_OWN Val vn_t31040 = rt_retain(v_7836);
VN_OWN Val vn_t31041 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31040, vn_t31041);
});
{ VN_OWN Val v_7838 = ({
VN_OWN Val vn_t31042 = rt_retain(v_7836);
VN_OWN Val vn_t31043 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31042, vn_t31043);
});
{ VN_OWN Val v_7839 = ({
VN_OWN Val vn_t31044 = rt_retain(v_7836);
VN_OWN Val vn_t31045 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31044, vn_t31045);
});
{ VN_OWN Val v_7840 = ({
VN_OWN Val vn_t31046 = rt_retain(v_7834);
VN_OWN Val vn_t31047 = rt_retain(v_7835);
rt_call_top(fn_1320_effectiveTimeout, 2, (Val[]){vn_t31046, vn_t31047});
});
{ VN_OWN Val v_7841 = ({
VN_OWN Val vn_t31048 = ({
VN_OWN Val vn_t31049 = rt_retain(v_7834);
VN_OWN Val vn_t31050 = rt_retain(v_7835);
VN_OWN Val vn_t31051 = rt_retain(v_7837);
rt_call_top(fn_1321_buildCommand, 3, (Val[]){vn_t31049, vn_t31050, vn_t31051});
});
VN_OWN Val vn_t31052 = rt_str_new("", 0);
VN_OWN Val vn_t31053 = rt_retain(v_7840);
VN_OWN Val vn_t31054 = rt_retain(v_7838);
VN_OWN Val vn_t31055 = rt_retain(v_7839);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t31048, vn_t31052, vn_t31053, vn_t31054, vn_t31055});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31056 = rt_retain(v_7841);
rt_retain(rt_rec_get(vn_t31056, 217));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31057 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31057});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31058 = ({
VN_OWN Val vn_t31060 = rt_retain(v_7841);
rt_retain(rt_rec_get(vn_t31060, 214));
});
VN_OWN Val vn_t31059 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31058, vn_t31059)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31061 = ({
VN_OWN Val vn_t31062 = ({
VN_OWN Val vn_t31064 = ({
VN_OWN Val vn_t31066 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31067 = ({
VN_OWN Val vn_t31068 = ({
VN_OWN Val vn_t31069 = rt_retain(v_7841);
rt_retain(rt_rec_get(vn_t31069, 214));
});
rt_str_from_int(vn_t31068);
});
rt_str_concat(vn_t31066, vn_t31067);
});
VN_OWN Val vn_t31065 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31064, vn_t31065);
});
VN_OWN Val vn_t31063 = ({
VN_OWN Val vn_t31070 = ({
VN_OWN Val vn_t31071 = rt_retain(v_7841);
rt_retain(rt_rec_get(vn_t31071, 216));
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t31070});
});
rt_str_concat(vn_t31062, vn_t31063);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31061});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7842 = ({
VN_OWN Val vn_t31072 = rt_retain(v_7836);
VN_OWN Val vn_t31073 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31072, vn_t31073);
});
{ VN_OWN Val v_7843 = ({
VN_OWN Val vn_t31074 = rt_retain(v_7836);
VN_OWN Val vn_t31075 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31074, vn_t31075);
});
{ VN_OWN Val v_7844 = ({
VN_OWN Val vn_t31076 = rt_retain(v_7835);
rt_retain(rt_rec_get(vn_t31076, 210));
});
{ VN_OWN Val v_7845 = ({
VN_OWN Val vn_t31077 = rt_retain(v_7844);
rt_call_top(fn_1317_joinShellArgs, 1, (Val[]){vn_t31077});
});
{ VN_OWN Val v_7846 = ({
VN_OWN Val vn_t31078 = ({
VN_OWN Val vn_t31080 = rt_retain(v_7837);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t31080});
});
VN_OWN Val vn_t31079 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31081 = rt_retain(v_7845);
VN_OWN Val vn_t31082 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31081, vn_t31082)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31083 = rt_str_new(" ", 1);
VN_OWN Val vn_t31084 = rt_retain(v_7845);
rt_str_concat(vn_t31083, vn_t31084);
}));
});
rt_str_concat(vn_t31078, vn_t31079);
});
{ VN_OWN Val v_7847 = ({
VN_OWN Val vn_t31085 = rt_retain(v_7846);
VN_OWN Val vn_t31086 = rt_retain(v_7836);
VN_OWN Val vn_t31087 = rt_retain(v_7840);
VN_OWN Val vn_t31088 = rt_retain(v_7842);
VN_OWN Val vn_t31089 = rt_retain(v_7843);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t31085, vn_t31086, vn_t31087, vn_t31088, vn_t31089});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31090 = rt_retain(v_7847);
rt_retain(rt_rec_get(vn_t31090, 217));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31091 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31091});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31092 = ({
VN_OWN Val vn_t31094 = rt_retain(v_7847);
rt_retain(rt_rec_get(vn_t31094, 214));
});
VN_OWN Val vn_t31093 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31092, vn_t31093)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31095 = ({
VN_OWN Val vn_t31096 = ({
VN_OWN Val vn_t31098 = ({
VN_OWN Val vn_t31100 = rt_str_new("run exit ", 9);
VN_OWN Val vn_t31101 = ({
VN_OWN Val vn_t31102 = ({
VN_OWN Val vn_t31103 = rt_retain(v_7847);
rt_retain(rt_rec_get(vn_t31103, 214));
});
rt_str_from_int(vn_t31102);
});
rt_str_concat(vn_t31100, vn_t31101);
});
VN_OWN Val vn_t31099 = rt_str_new("\n", 1);
rt_str_concat(vn_t31098, vn_t31099);
});
VN_OWN Val vn_t31097 = ({
VN_OWN Val vn_t31104 = ({
VN_OWN Val vn_t31105 = rt_retain(v_7847);
rt_retain(rt_rec_get(vn_t31105, 216));
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t31104});
});
rt_str_concat(vn_t31096, vn_t31097);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31095});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31106 = rt_retain(v_7835);
rt_call_top(fn_1324_missingExpected, 1, (Val[]){vn_t31106});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31107 = ({
VN_OWN Val vn_t31108 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31109 = ({
VN_OWN Val vn_t31110 = rt_retain(v_7835);
rt_retain(rt_rec_get(vn_t31110, 209));
});
rt_str_concat(vn_t31108, vn_t31109);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31107});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31111 = ({
VN_OWN Val vn_t31113 = rt_retain(v_7835);
rt_retain(rt_rec_get(vn_t31113, 209));
});
VN_OWN Val vn_t31112 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31111, vn_t31112)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{ VN_OWN Val v_7848 = ({
VN_OWN Val vn_t31114 = ({
VN_OWN Val vn_t31115 = rt_retain(v_7835);
rt_retain(rt_rec_get(vn_t31115, 209));
});
rt_read_file(vn_t31114);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31116 = ({
VN_OWN Val vn_t31118 = rt_retain(v_7847);
rt_retain(rt_rec_get(vn_t31118, 215));
});
VN_OWN Val vn_t31117 = rt_retain(v_7848);
rt_retain(vn_bool(rt_eq(vn_t31116, vn_t31117)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31119 = ({
VN_OWN Val vn_t31120 = ({
VN_OWN Val vn_t31122 = ({
VN_OWN Val vn_t31124 = rt_str_new("stdout mismatch\ngot:\n", 21);
VN_OWN Val vn_t31125 = ({
VN_OWN Val vn_t31126 = rt_retain(v_7847);
rt_retain(rt_rec_get(vn_t31126, 215));
});
rt_str_concat(vn_t31124, vn_t31125);
});
VN_OWN Val vn_t31123 = rt_str_new("\nexpected:\n", 11);
rt_str_concat(vn_t31122, vn_t31123);
});
VN_OWN Val vn_t31121 = rt_retain(v_7848);
rt_str_concat(vn_t31120, vn_t31121);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31119});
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
if (!vn_t31039) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1332_runRuntimeError(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31127 = rt_retain(args[0]);
VN_OWN Val vn_t31128 = rt_retain(args[1]);
VN_OWN Val vn_t31129 = rt_retain(args[2]);
int vn_t31130 = 0;
if (!vn_t31130) {
VN_OWN Val v_7849 = rt_retain(vn_t31127);
VN_OWN Val v_7850 = rt_retain(vn_t31128);
VN_OWN Val v_7851 = rt_retain(vn_t31129);
vn_t31130 = 1;
{
{ VN_OWN Val v_7852 = ({
VN_OWN Val vn_t31131 = rt_retain(v_7851);
VN_OWN Val vn_t31132 = rt_str_new("/prog", 5);
rt_str_concat(vn_t31131, vn_t31132);
});
{ VN_OWN Val v_7853 = ({
VN_OWN Val vn_t31133 = rt_retain(v_7851);
VN_OWN Val vn_t31134 = rt_str_new("/build.out", 10);
rt_str_concat(vn_t31133, vn_t31134);
});
{ VN_OWN Val v_7854 = ({
VN_OWN Val vn_t31135 = rt_retain(v_7851);
VN_OWN Val vn_t31136 = rt_str_new("/build.err", 10);
rt_str_concat(vn_t31135, vn_t31136);
});
{ VN_OWN Val v_7855 = ({
VN_OWN Val vn_t31137 = rt_retain(v_7849);
VN_OWN Val vn_t31138 = rt_retain(v_7850);
rt_call_top(fn_1320_effectiveTimeout, 2, (Val[]){vn_t31137, vn_t31138});
});
{ VN_OWN Val v_7856 = ({
VN_OWN Val vn_t31139 = ({
VN_OWN Val vn_t31140 = rt_retain(v_7849);
VN_OWN Val vn_t31141 = rt_retain(v_7850);
VN_OWN Val vn_t31142 = rt_retain(v_7852);
rt_call_top(fn_1321_buildCommand, 3, (Val[]){vn_t31140, vn_t31141, vn_t31142});
});
VN_OWN Val vn_t31143 = rt_str_new("", 0);
VN_OWN Val vn_t31144 = rt_retain(v_7855);
VN_OWN Val vn_t31145 = rt_retain(v_7853);
VN_OWN Val vn_t31146 = rt_retain(v_7854);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t31139, vn_t31143, vn_t31144, vn_t31145, vn_t31146});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31147 = rt_retain(v_7856);
rt_retain(rt_rec_get(vn_t31147, 217));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31148 = rt_str_new("build timed out", 15);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31148});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31149 = ({
VN_OWN Val vn_t31151 = rt_retain(v_7856);
rt_retain(rt_rec_get(vn_t31151, 214));
});
VN_OWN Val vn_t31150 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31149, vn_t31150)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31152 = ({
VN_OWN Val vn_t31153 = ({
VN_OWN Val vn_t31155 = ({
VN_OWN Val vn_t31157 = rt_str_new("build failed (exit ", 19);
VN_OWN Val vn_t31158 = ({
VN_OWN Val vn_t31159 = ({
VN_OWN Val vn_t31160 = rt_retain(v_7856);
rt_retain(rt_rec_get(vn_t31160, 214));
});
rt_str_from_int(vn_t31159);
});
rt_str_concat(vn_t31157, vn_t31158);
});
VN_OWN Val vn_t31156 = rt_str_new(")\n", 2);
rt_str_concat(vn_t31155, vn_t31156);
});
VN_OWN Val vn_t31154 = ({
VN_OWN Val vn_t31161 = ({
VN_OWN Val vn_t31162 = rt_retain(v_7856);
rt_retain(rt_rec_get(vn_t31162, 216));
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t31161});
});
rt_str_concat(vn_t31153, vn_t31154);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31152});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7857 = ({
VN_OWN Val vn_t31163 = rt_retain(v_7851);
VN_OWN Val vn_t31164 = rt_str_new("/run.out", 8);
rt_str_concat(vn_t31163, vn_t31164);
});
{ VN_OWN Val v_7858 = ({
VN_OWN Val vn_t31165 = rt_retain(v_7851);
VN_OWN Val vn_t31166 = rt_str_new("/run.err", 8);
rt_str_concat(vn_t31165, vn_t31166);
});
{ VN_OWN Val v_7859 = ({
VN_OWN Val vn_t31167 = ({
VN_OWN Val vn_t31168 = rt_retain(v_7850);
rt_retain(rt_rec_get(vn_t31168, 210));
});
rt_call_top(fn_1317_joinShellArgs, 1, (Val[]){vn_t31167});
});
{ VN_OWN Val v_7860 = ({
VN_OWN Val vn_t31169 = ({
VN_OWN Val vn_t31171 = rt_retain(v_7852);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t31171});
});
VN_OWN Val vn_t31170 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31172 = rt_retain(v_7859);
VN_OWN Val vn_t31173 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31172, vn_t31173)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t31174 = rt_str_new(" ", 1);
VN_OWN Val vn_t31175 = rt_retain(v_7859);
rt_str_concat(vn_t31174, vn_t31175);
}));
});
rt_str_concat(vn_t31169, vn_t31170);
});
{ VN_OWN Val v_7861 = ({
VN_OWN Val vn_t31176 = rt_retain(v_7860);
VN_OWN Val vn_t31177 = rt_retain(v_7851);
VN_OWN Val vn_t31178 = rt_retain(v_7855);
VN_OWN Val vn_t31179 = rt_retain(v_7857);
VN_OWN Val vn_t31180 = rt_retain(v_7858);
rt_call_top(fn_1319_captureRun, 5, (Val[]){vn_t31176, vn_t31177, vn_t31178, vn_t31179, vn_t31180});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31181 = rt_retain(v_7861);
rt_retain(rt_rec_get(vn_t31181, 217));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31182 = rt_str_new("run timed out", 13);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31182});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31183 = ({
VN_OWN Val vn_t31185 = rt_retain(v_7861);
rt_retain(rt_rec_get(vn_t31185, 214));
});
VN_OWN Val vn_t31184 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t31183, vn_t31184)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31186 = rt_str_new("expected runtime failure, but program succeeded", 47);
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31186});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31187 = rt_retain(v_7850);
rt_call_top(fn_1324_missingExpected, 1, (Val[]){vn_t31187});
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31188 = ({
VN_OWN Val vn_t31189 = rt_str_new("missing expected file: ", 23);
VN_OWN Val vn_t31190 = ({
VN_OWN Val vn_t31191 = rt_retain(v_7850);
rt_retain(rt_rec_get(vn_t31191, 209));
});
rt_str_concat(vn_t31189, vn_t31190);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31188});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7862 = ({
VN_OWN Val vn_t31192 = ({
VN_OWN Val vn_t31193 = ({
VN_OWN Val vn_t31194 = rt_retain(v_7850);
rt_retain(rt_rec_get(vn_t31194, 209));
});
rt_read_file(vn_t31193);
});
rt_call_top(fn_1286_trimText, 1, (Val[]){vn_t31192});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31195 = rt_retain(v_7862);
VN_OWN Val vn_t31196 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31195, vn_t31196)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31197 = ({
VN_OWN Val vn_t31198 = rt_retain(v_7861);
rt_retain(rt_rec_get(vn_t31198, 216));
});
VN_OWN Val vn_t31199 = rt_retain(v_7862);
rt_call_top(fn_1289_containsText, 2, (Val[]){vn_t31197, vn_t31199});
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = get_47_okResult();
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31200 = ({
VN_OWN Val vn_t31201 = ({
VN_OWN Val vn_t31203 = ({
VN_OWN Val vn_t31205 = rt_str_new("runtime error mismatch\nexpected: ", 33);
VN_OWN Val vn_t31206 = rt_retain(v_7862);
rt_str_concat(vn_t31205, vn_t31206);
});
VN_OWN Val vn_t31204 = rt_str_new("\nactual:\n", 9);
rt_str_concat(vn_t31203, vn_t31204);
});
VN_OWN Val vn_t31202 = ({
VN_OWN Val vn_t31207 = rt_retain(v_7861);
rt_retain(rt_rec_get(vn_t31207, 216));
});
rt_str_concat(vn_t31201, vn_t31202);
});
vn_result = rt_tail_make(fn_1325_failResult, 1, (Val[]){vn_t31200});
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
if (!vn_t31130) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1333_runSpecResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31208 = rt_retain(args[0]);
VN_OWN Val vn_t31209 = rt_retain(args[1]);
VN_OWN Val vn_t31210 = rt_retain(args[2]);
int vn_t31211 = 0;
if (!vn_t31211) {
VN_OWN Val v_7863 = rt_retain(vn_t31208);
VN_OWN Val v_7864 = rt_retain(vn_t31209);
VN_OWN Val v_7865 = rt_retain(vn_t31210);
vn_t31211 = 1;
{
{ VN_OWN Val v_7866 = ({
VN_OWN Val vn_t31212 = rt_retain(v_7864);
rt_retain(rt_rec_get(vn_t31212, 207));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31213 = rt_retain(v_7866);
VN_OWN Val vn_t31214 = rt_retain(g_ctor_191);
rt_retain(vn_bool(rt_eq(vn_t31213, vn_t31214)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31215 = rt_retain(v_7863);
VN_OWN Val vn_t31216 = rt_retain(v_7864);
VN_OWN Val vn_t31217 = rt_retain(v_7865);
vn_result = rt_tail_make(fn_1327_runCheck, 3, (Val[]){vn_t31215, vn_t31216, vn_t31217});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31218 = rt_retain(v_7866);
VN_OWN Val vn_t31219 = rt_retain(g_ctor_192);
rt_retain(vn_bool(rt_eq(vn_t31218, vn_t31219)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31220 = rt_retain(v_7863);
VN_OWN Val vn_t31221 = rt_retain(v_7864);
VN_OWN Val vn_t31222 = rt_retain(v_7865);
vn_result = rt_tail_make(fn_1328_runCheckError, 3, (Val[]){vn_t31220, vn_t31221, vn_t31222});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31223 = rt_retain(v_7866);
VN_OWN Val vn_t31224 = rt_retain(g_ctor_193);
rt_retain(vn_bool(rt_eq(vn_t31223, vn_t31224)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31225 = rt_retain(v_7863);
VN_OWN Val vn_t31226 = rt_retain(v_7864);
VN_OWN Val vn_t31227 = rt_retain(v_7865);
vn_result = rt_tail_make(fn_1329_runBuildError, 3, (Val[]){vn_t31225, vn_t31226, vn_t31227});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31228 = rt_retain(v_7866);
VN_OWN Val vn_t31229 = rt_retain(g_ctor_194);
rt_retain(vn_bool(rt_eq(vn_t31228, vn_t31229)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31230 = rt_retain(v_7863);
VN_OWN Val vn_t31231 = rt_retain(v_7864);
VN_OWN Val vn_t31232 = rt_retain(v_7865);
vn_result = rt_tail_make(fn_1330_runEmitC, 3, (Val[]){vn_t31230, vn_t31231, vn_t31232});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31233 = rt_retain(v_7866);
VN_OWN Val vn_t31234 = rt_retain(g_ctor_195);
rt_retain(vn_bool(rt_eq(vn_t31233, vn_t31234)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31235 = rt_retain(v_7863);
VN_OWN Val vn_t31236 = rt_retain(v_7864);
VN_OWN Val vn_t31237 = rt_retain(v_7865);
vn_result = rt_tail_make(fn_1332_runRuntimeError, 3, (Val[]){vn_t31235, vn_t31236, vn_t31237});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t31238 = rt_retain(v_7863);
VN_OWN Val vn_t31239 = rt_retain(v_7864);
VN_OWN Val vn_t31240 = rt_retain(v_7865);
vn_result = rt_tail_make(fn_1331_runBuildAndRun, 3, (Val[]){vn_t31238, vn_t31239, vn_t31240});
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
if (!vn_t31211) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1334_runOne(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31241 = rt_retain(args[0]);
VN_OWN Val vn_t31242 = rt_retain(args[1]);
int vn_t31243 = 0;
if (!vn_t31243) {
VN_OWN Val v_7867 = rt_retain(vn_t31241);
VN_OWN Val v_7868 = rt_retain(vn_t31242);
vn_t31243 = 1;
{
{ VN_OWN Val v_7869 = ({
VN_OWN Val vn_t31244 = rt_retain(g_ctor_0);
rt_now(vn_t31244);
});
{ VN_OWN Val v_7870 = ({
VN_OWN Val vn_t31245 = rt_str_new("case", 4);
rt_call_top(fn_1297_makeTempDir, 1, (Val[]){vn_t31245});
});
{ VN_OWN Val v_7871 = ({
VN_OWN Val vn_t31246 = rt_retain(v_7867);
VN_OWN Val vn_t31247 = rt_retain(v_7868);
VN_OWN Val vn_t31248 = rt_retain(v_7870);
rt_call_top(fn_1333_runSpecResult, 3, (Val[]){vn_t31246, vn_t31247, vn_t31248});
});
{ VN_OWN Val v_7872 = ({
VN_OWN Val vn_t31249 = rt_retain(g_ctor_0);
rt_now(vn_t31249);
});
{ VN_OWN Val v_7873 = ({
VN_OWN Val vn_t31250 = ({
VN_OWN Val vn_t31252 = rt_retain(v_7872);
VN_OWN Val vn_t31253 = rt_retain(v_7869);
rt_sub(vn_t31252, vn_t31253);
});
VN_OWN Val vn_t31251 = rt_int((int64_t)1000000LL);
rt_div(vn_t31250, vn_t31251);
});
{ VN_OWN Val v_7874 = ({
VN_OWN Val vn_t31254 = rt_str_new("VUNA_TEST_KEEP", 14);
rt_get_env(vn_t31254);
});
{ VN_OWN Val v_7875 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31255 = rt_retain(v_7874);
VN_OWN Val vn_t31256 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31255, vn_t31256)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31257 = ({
VN_OWN Val vn_t31258 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t31259 = ({
VN_OWN Val vn_t31260 = rt_retain(v_7870);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t31260});
});
rt_str_concat(vn_t31258, vn_t31259);
});
rt_system(vn_t31257);
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t31261 = ({
VN_OWN Val vn_t31262 = rt_retain(v_7868);
rt_retain(rt_rec_get(vn_t31262, 206));
});
VN_OWN Val vn_t31263 = ({
VN_OWN Val vn_t31264 = rt_retain(v_7871);
rt_retain(rt_rec_get(vn_t31264, 218));
});
VN_OWN Val vn_t31265 = rt_retain(v_7873);
VN_OWN Val vn_t31266 = ({
VN_OWN Val vn_t31267 = rt_retain(v_7871);
rt_retain(rt_rec_get(vn_t31267, 219));
});
rt_alloc_rec(4, (const uint32_t[]){220, 221, 222, 223}, (const Val[]){vn_t31261, vn_t31263, vn_t31265, vn_t31266});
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
if (!vn_t31243) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1335_renderResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31268 = rt_retain(args[0]);
int vn_t31269 = 0;
if (!vn_t31269) {
VN_OWN Val v_7876 = rt_retain(vn_t31268);
vn_t31269 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31270 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31270, 221));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31271 = rt_str_new("ok   ", 5);
VN_OWN Val vn_t31272 = ({
VN_OWN Val vn_t31273 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31273, 220));
});
rt_str_concat(vn_t31271, vn_t31272);
});
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t31274 = ({
VN_OWN Val vn_t31276 = ({
VN_OWN Val vn_t31278 = rt_str_new("FAIL ", 5);
VN_OWN Val vn_t31279 = ({
VN_OWN Val vn_t31280 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31280, 220));
});
rt_str_concat(vn_t31278, vn_t31279);
});
VN_OWN Val vn_t31277 = rt_str_new("\n", 1);
rt_str_concat(vn_t31276, vn_t31277);
});
VN_OWN Val vn_t31275 = ({
VN_OWN Val vn_t31281 = rt_retain(v_7876);
rt_retain(rt_rec_get(vn_t31281, 223));
});
rt_str_concat(vn_t31274, vn_t31275);
});
goto vn_loop_done;

}
}

}

}
if (!vn_t31269) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1336_selfExe(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31282 = rt_retain(args[0]);
int vn_t31283 = 0;
if (!vn_t31283) {
if (rt_is_adt(vn_t31282) && rt_adt_tag(vn_t31282) == 0) {
vn_t31283 = 1;
{
{ VN_OWN Val v_7877 = ({
VN_OWN Val vn_t31284 = ({
VN_OWN Val vn_t31286 = ({
VN_OWN Val vn_t31288 = rt_retain(g_ctor_0);
rt_call_top(fn_1296_testRoot, 1, (Val[]){vn_t31288});
});
VN_OWN Val vn_t31287 = rt_str_new("/self-", 6);
rt_str_concat(vn_t31286, vn_t31287);
});
VN_OWN Val vn_t31285 = ({
VN_OWN Val vn_t31289 = ({
VN_OWN Val vn_t31290 = rt_retain(g_ctor_0);
rt_call_top(fn_1278_nextCounter, 1, (Val[]){vn_t31290});
});
rt_str_from_int(vn_t31289);
});
rt_str_concat(vn_t31284, vn_t31285);
});
{ VN_OWN Val v_7878 = ({
VN_OWN Val vn_t31291 = ({
VN_OWN Val vn_t31292 = rt_str_new("readlink -f /proc/$PPID/exe > ", 30);
VN_OWN Val vn_t31293 = ({
VN_OWN Val vn_t31294 = rt_retain(v_7877);
rt_call_top(fn_1280_shellQuote, 1, (Val[]){vn_t31294});
});
rt_str_concat(vn_t31292, vn_t31293);
});
rt_system(vn_t31291);
});
{ VN_OWN Val v_7879 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31295 = rt_retain(v_7877);
rt_retain(vn_bool(rt_file_exists(vn_t31295)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31296 = ({
VN_OWN Val vn_t31297 = rt_retain(v_7877);
rt_read_file(vn_t31297);
});
rt_call_top(fn_1284_firstLine, 1, (Val[]){vn_t31296});
})) : (rt_str_new("", 0));
});
{ VN_OWN Val v_7880 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31298 = rt_retain(v_7877);
rt_retain(vn_bool(rt_file_exists(vn_t31298)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31299 = rt_retain(v_7877);
rt_remove_file(vn_t31299);
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31300 = rt_retain(v_7878);
VN_OWN Val vn_t31301 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31300, vn_t31301)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31302 = rt_retain(v_7879);
VN_OWN Val vn_t31303 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31302, vn_t31303)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31304 = rt_str_new("test: cannot determine compiler executable; pass --compiler", 59);
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31304});
}
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7879);
goto vn_loop_done;

}
}

}

}

}

}

}


}
}
if (!vn_t31283) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1337_runTestCommand(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31305 = rt_retain(args[0]);
VN_OWN Val vn_t31306 = rt_retain(args[1]);
int vn_t31307 = 0;
if (!vn_t31307) {
VN_OWN Val v_7881 = rt_retain(vn_t31305);
VN_OWN Val v_7882 = rt_retain(vn_t31306);
vn_t31307 = 1;
{
{ VN_OWN Val v_7883 = ({
VN_OWN Val vn_t31308 = rt_retain(v_7881);
VN_OWN Val vn_t31309 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31310 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t31308, vn_t31309, vn_t31310});
});
{ VN_OWN Val v_7884 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31311 = rt_retain(v_7883);
VN_OWN Val vn_t31312 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31311, vn_t31312)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31313 = rt_retain(v_7881);
VN_OWN Val vn_t31314 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31315 = ({
VN_OWN Val vn_t31316 = rt_retain(g_ctor_0);
rt_call_top(fn_1336_selfExe, 1, (Val[]){vn_t31316});
});
(rt_map_set(vn_t31313, vn_t31314, vn_t31315), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_7885 = ({
VN_OWN Val vn_t31317 = rt_retain(v_7882);
rt_call_top(fn_1309_discoverSpecs, 1, (Val[]){vn_t31317});
});
{ VN_OWN Val v_7886 = ({
VN_OWN Val vn_t31318 = rt_retain(v_7881);
VN_OWN Val vn_t31319 = rt_retain(v_7885);
rt_call_top(fn_1312_selectSpecs, 2, (Val[]){vn_t31318, vn_t31319});
});
{ VN_OWN Val v_7887 = ({
VN_OWN Val vn_t31320 = rt_retain(v_7881);
VN_OWN Val vn_t31321 = rt_str_new("list", 4);
VN_OWN Val vn_t31322 = rt_str_new("", 0);
rt_call_top(fn_1282_optStr, 3, (Val[]){vn_t31320, vn_t31321, vn_t31322});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31323 = rt_retain(v_7887);
VN_OWN Val vn_t31324 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31323, vn_t31324)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7888 = ({
VN_OWN Val vn_t31325 = rt_retain(v_7886);
VN_OWN Val vn_t31326 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31327 = ({
VN_OWN Val vn_t31328 = rt_retain(v_7886);
rt_array_length(vn_t31328);
});
rt_call_top(fn_1338_printCaseNames, 3, (Val[]){vn_t31325, vn_t31326, vn_t31327});
});
{ VN_OWN Val v_7889 = ({
VN_OWN Val vn_t31329 = rt_retain(g_ctor_0);
rt_call_top(fn_1298_cleanupTestRoot, 1, (Val[]){vn_t31329});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val v_7890 = ({
VN_OWN Val vn_t31330 = rt_retain(g_ctor_0);
rt_array_new(vn_t31330);
});
{ VN_OWN Val v_7891 = ({
VN_OWN Val vn_t31331 = rt_retain(v_7881);
VN_OWN Val vn_t31332 = rt_retain(v_7886);
VN_OWN Val vn_t31333 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31334 = ({
VN_OWN Val vn_t31335 = rt_retain(v_7886);
rt_array_length(vn_t31335);
});
VN_OWN Val vn_t31336 = rt_retain(v_7890);
rt_call_top(fn_1339_runAll, 5, (Val[]){vn_t31331, vn_t31332, vn_t31333, vn_t31334, vn_t31336});
});
{ VN_OWN Val v_7892 = ({
VN_OWN Val vn_t31337 = rt_retain(v_7890);
VN_OWN Val vn_t31338 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31339 = ({
VN_OWN Val vn_t31340 = rt_retain(v_7890);
rt_array_length(vn_t31340);
});
VN_OWN Val vn_t31341 = rt_int((int64_t)0LL);
rt_call_top(fn_1340_printResults, 4, (Val[]){vn_t31337, vn_t31338, vn_t31339, vn_t31341});
});
{ VN_OWN Val v_7893 = ({
VN_OWN Val vn_t31342 = rt_retain(g_ctor_0);
rt_call_top(fn_1298_cleanupTestRoot, 1, (Val[]){vn_t31342});
});
{ VN_OWN Val v_7894 = ({
VN_OWN Val vn_t31343 = ({
VN_OWN Val vn_t31344 = ({
VN_OWN Val vn_t31346 = ({
VN_OWN Val vn_t31348 = ({
VN_OWN Val vn_t31350 = rt_str_new("\n", 1);
VN_OWN Val vn_t31351 = ({
VN_OWN Val vn_t31352 = ({
VN_OWN Val vn_t31353 = ({
VN_OWN Val vn_t31355 = rt_retain(v_7890);
rt_array_length(vn_t31355);
});
VN_OWN Val vn_t31354 = rt_retain(v_7892);
rt_sub(vn_t31353, vn_t31354);
});
rt_str_from_int(vn_t31352);
});
rt_str_concat(vn_t31350, vn_t31351);
});
VN_OWN Val vn_t31349 = rt_str_new("/", 1);
rt_str_concat(vn_t31348, vn_t31349);
});
VN_OWN Val vn_t31347 = ({
VN_OWN Val vn_t31356 = ({
VN_OWN Val vn_t31357 = rt_retain(v_7890);
rt_array_length(vn_t31357);
});
rt_str_from_int(vn_t31356);
});
rt_str_concat(vn_t31346, vn_t31347);
});
VN_OWN Val vn_t31345 = rt_str_new(" passed", 7);
rt_str_concat(vn_t31344, vn_t31345);
});
(rt_println(vn_t31343), rt_retain(g_ctor_0));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31358 = rt_retain(v_7892);
VN_OWN Val vn_t31359 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31358, vn_t31359)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31360 = rt_int((int64_t)1LL);
(rt_exit(vn_t31360), rt_retain(g_ctor_0));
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
if (!vn_t31307) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1338_printCaseNames(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31361 = rt_retain(args[0]);
VN_OWN Val vn_t31362 = rt_retain(args[1]);
VN_OWN Val vn_t31363 = rt_retain(args[2]);
int vn_t31364 = 0;
if (!vn_t31364) {
VN_OWN Val v_7895 = rt_retain(vn_t31361);
VN_OWN Val v_7896 = rt_retain(vn_t31362);
VN_OWN Val v_7897 = rt_retain(vn_t31363);
vn_t31364 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31365 = rt_retain(v_7896);
VN_OWN Val vn_t31366 = rt_retain(v_7897);
rt_retain(vn_bool(rt_ge(vn_t31365, vn_t31366)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7898 = ({
VN_OWN Val vn_t31367 = rt_retain(v_7895);
VN_OWN Val vn_t31368 = rt_retain(v_7896);
rt_array_get(vn_t31367, vn_t31368);
});
{ VN_OWN Val v_7899 = ({
VN_OWN Val vn_t31369 = ({
VN_OWN Val vn_t31370 = rt_retain(v_7898);
rt_retain(rt_rec_get(vn_t31370, 206));
});
(rt_println(vn_t31369), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7895);
Val vn_ta_1 = ({
VN_OWN Val vn_t31371 = rt_retain(v_7896);
VN_OWN Val vn_t31372 = rt_int((int64_t)1LL);
rt_add(vn_t31371, vn_t31372);
});
Val vn_ta_2 = rt_retain(v_7897);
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
if (!vn_t31364) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1339_runAll(Val *env, Val *args) {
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
VN_OWN Val vn_t31373 = rt_retain(args[0]);
VN_OWN Val vn_t31374 = rt_retain(args[1]);
VN_OWN Val vn_t31375 = rt_retain(args[2]);
VN_OWN Val vn_t31376 = rt_retain(args[3]);
VN_OWN Val vn_t31377 = rt_retain(args[4]);
int vn_t31378 = 0;
if (!vn_t31378) {
VN_OWN Val v_7900 = rt_retain(vn_t31373);
VN_OWN Val v_7901 = rt_retain(vn_t31374);
VN_OWN Val v_7902 = rt_retain(vn_t31375);
VN_OWN Val v_7903 = rt_retain(vn_t31376);
VN_OWN Val v_7904 = rt_retain(vn_t31377);
vn_t31378 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31379 = rt_retain(v_7902);
VN_OWN Val vn_t31380 = rt_retain(v_7903);
rt_retain(vn_bool(rt_ge(vn_t31379, vn_t31380)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7905 = ({
VN_OWN Val vn_t31381 = rt_retain(v_7900);
VN_OWN Val vn_t31382 = ({
VN_OWN Val vn_t31383 = rt_retain(v_7901);
VN_OWN Val vn_t31384 = rt_retain(v_7902);
rt_array_get(vn_t31383, vn_t31384);
});
rt_call_top(fn_1334_runOne, 2, (Val[]){vn_t31381, vn_t31382});
});
{ VN_OWN Val v_7906 = ({
VN_OWN Val vn_t31385 = rt_retain(v_7904);
VN_OWN Val vn_t31386 = rt_retain(v_7905);
(rt_array_push(vn_t31385, vn_t31386), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7900);
Val vn_ta_1 = rt_retain(v_7901);
Val vn_ta_2 = ({
VN_OWN Val vn_t31387 = rt_retain(v_7902);
VN_OWN Val vn_t31388 = rt_int((int64_t)1LL);
rt_add(vn_t31387, vn_t31388);
});
Val vn_ta_3 = rt_retain(v_7903);
Val vn_ta_4 = rt_retain(v_7904);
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
if (!vn_t31378) rt_match_fail();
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
Val fn_1340_printResults(Val *env, Val *args) {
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
VN_OWN Val vn_t31389 = rt_retain(args[0]);
VN_OWN Val vn_t31390 = rt_retain(args[1]);
VN_OWN Val vn_t31391 = rt_retain(args[2]);
VN_OWN Val vn_t31392 = rt_retain(args[3]);
int vn_t31393 = 0;
if (!vn_t31393) {
VN_OWN Val v_7907 = rt_retain(vn_t31389);
VN_OWN Val v_7908 = rt_retain(vn_t31390);
VN_OWN Val v_7909 = rt_retain(vn_t31391);
VN_OWN Val v_7910 = rt_retain(vn_t31392);
vn_t31393 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31394 = rt_retain(v_7908);
VN_OWN Val vn_t31395 = rt_retain(v_7909);
rt_retain(vn_bool(rt_ge(vn_t31394, vn_t31395)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7910);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7911 = ({
VN_OWN Val vn_t31396 = rt_retain(v_7907);
VN_OWN Val vn_t31397 = rt_retain(v_7908);
rt_array_get(vn_t31396, vn_t31397);
});
{ VN_OWN Val v_7912 = ({
VN_OWN Val vn_t31398 = ({
VN_OWN Val vn_t31399 = rt_retain(v_7911);
rt_call_top(fn_1335_renderResult, 1, (Val[]){vn_t31399});
});
(rt_println(vn_t31398), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7907);
Val vn_ta_1 = ({
VN_OWN Val vn_t31400 = rt_retain(v_7908);
VN_OWN Val vn_t31401 = rt_int((int64_t)1LL);
rt_add(vn_t31400, vn_t31401);
});
Val vn_ta_2 = rt_retain(v_7909);
Val vn_ta_3 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31402 = rt_retain(v_7911);
rt_retain(rt_rec_get(vn_t31402, 221));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7910)) : (({
VN_OWN Val vn_t31403 = rt_retain(v_7910);
VN_OWN Val vn_t31404 = rt_int((int64_t)1LL);
rt_add(vn_t31403, vn_t31404);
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
if (!vn_t31393) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1341_compileToC(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31405 = rt_retain(args[0]);
VN_OWN Val vn_t31406 = rt_retain(args[1]);
VN_OWN Val vn_t31407 = rt_retain(args[2]);
int vn_t31408 = 0;
if (!vn_t31408) {
VN_OWN Val v_7913 = rt_retain(vn_t31405);
VN_OWN Val v_7914 = rt_retain(vn_t31406);
VN_OWN Val v_7915 = rt_retain(vn_t31407);
vn_t31408 = 1;
{
{ VN_OWN Val v_7916 = ({
VN_OWN Val vn_t31409 = rt_retain(v_7914);
VN_OWN Val vn_t31410 = rt_retain(v_7915);
VN_OWN Val vn_t31411 = rt_retain(v_7913);
rt_call_top(fn_935_loadProject, 3, (Val[]){vn_t31409, vn_t31410, vn_t31411});
});
{ VN_OWN Val v_7917 = ({
VN_OWN Val vn_t31412 = rt_retain(g_ctor_0);
rt_call_top(fn_942_resolveProject, 1, (Val[]){vn_t31412});
});
{ VN_OWN Val v_7918 = ({
VN_OWN Val vn_t31413 = rt_retain(g_ctor_0);
rt_call_top(fn_1141_generateProgramC, 1, (Val[]){vn_t31413});
});
vn_result = rt_retain(v_7918);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31408) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1342_mkdirDir(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31414 = rt_retain(args[0]);
int vn_t31415 = 0;
if (!vn_t31415) {
VN_OWN Val v_7919 = rt_retain(vn_t31414);
vn_t31415 = 1;
{
{ VN_OWN Val v_7920 = ({
VN_OWN Val vn_t31416 = ({
VN_OWN Val vn_t31417 = rt_str_new("mkdir -p ", 9);
VN_OWN Val vn_t31418 = rt_retain(v_7919);
rt_str_concat(vn_t31417, vn_t31418);
});
rt_system(vn_t31416);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31419 = rt_retain(v_7920);
VN_OWN Val vn_t31420 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31419, vn_t31420)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31421 = ({
VN_OWN Val vn_t31422 = rt_str_new("cannot create directory: ", 25);
VN_OWN Val vn_t31423 = rt_retain(v_7919);
rt_str_concat(vn_t31422, vn_t31423);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31421});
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
if (!vn_t31415) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1343_writeSplitUnits(Val *env, Val *args) {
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
VN_OWN Val vn_t31424 = rt_retain(args[0]);
VN_OWN Val vn_t31425 = rt_retain(args[1]);
VN_OWN Val vn_t31426 = rt_retain(args[2]);
VN_OWN Val vn_t31427 = rt_retain(args[3]);
int vn_t31428 = 0;
if (!vn_t31428) {
VN_OWN Val v_7921 = rt_retain(vn_t31424);
VN_OWN Val v_7922 = rt_retain(vn_t31425);
VN_OWN Val v_7923 = rt_retain(vn_t31426);
VN_OWN Val v_7924 = rt_retain(vn_t31427);
vn_t31428 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31429 = rt_retain(v_7923);
VN_OWN Val vn_t31430 = rt_retain(v_7924);
rt_retain(vn_bool(rt_ge(vn_t31429, vn_t31430)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7925 = ({
VN_OWN Val vn_t31431 = ({
VN_OWN Val vn_t31433 = ({
VN_OWN Val vn_t31435 = rt_retain(v_7921);
VN_OWN Val vn_t31436 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31435, vn_t31436);
});
VN_OWN Val vn_t31434 = ({
VN_OWN Val vn_t31437 = rt_retain(v_7923);
rt_str_from_int(vn_t31437);
});
rt_str_concat(vn_t31433, vn_t31434);
});
VN_OWN Val vn_t31432 = rt_str_new(".c", 2);
rt_str_concat(vn_t31431, vn_t31432);
});
{ VN_OWN Val v_7926 = ({
VN_OWN Val vn_t31438 = rt_retain(v_7925);
VN_OWN Val vn_t31439 = ({
VN_OWN Val vn_t31440 = rt_retain(v_7922);
VN_OWN Val vn_t31441 = rt_retain(v_7923);
rt_array_get(vn_t31440, vn_t31441);
});
(rt_write_file(vn_t31438, vn_t31439), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7921);
Val vn_ta_1 = rt_retain(v_7922);
Val vn_ta_2 = ({
VN_OWN Val vn_t31442 = rt_retain(v_7923);
VN_OWN Val vn_t31443 = rt_int((int64_t)1LL);
rt_add(vn_t31442, vn_t31443);
});
Val vn_ta_3 = rt_retain(v_7924);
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
if (!vn_t31428) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1344_writeSplitProgram(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31444 = rt_retain(args[0]);
VN_OWN Val vn_t31445 = rt_retain(args[1]);
int vn_t31446 = 0;
if (!vn_t31446) {
VN_OWN Val v_7927 = rt_retain(vn_t31444);
VN_OWN Val v_7928 = rt_retain(vn_t31445);
vn_t31446 = 1;
{
{ VN_OWN Val v_7929 = ({
VN_OWN Val vn_t31447 = rt_retain(v_7927);
rt_call_top(fn_1342_mkdirDir, 1, (Val[]){vn_t31447});
});
{ VN_OWN Val v_7930 = ({
VN_OWN Val vn_t31448 = ({
VN_OWN Val vn_t31449 = rt_retain(v_7927);
VN_OWN Val vn_t31450 = rt_str_new("/vn_split.h", 11);
rt_str_concat(vn_t31449, vn_t31450);
});
VN_OWN Val vn_t31451 = ({
VN_OWN Val vn_t31452 = rt_retain(v_7928);
rt_retain(rt_rec_get(vn_t31452, 188));
});
(rt_write_file(vn_t31448, vn_t31451), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31453 = rt_retain(v_7927);
VN_OWN Val vn_t31454 = ({
VN_OWN Val vn_t31455 = rt_retain(v_7928);
rt_retain(rt_rec_get(vn_t31455, 189));
});
VN_OWN Val vn_t31456 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31457 = ({
VN_OWN Val vn_t31458 = ({
VN_OWN Val vn_t31459 = rt_retain(v_7928);
rt_retain(rt_rec_get(vn_t31459, 189));
});
rt_array_length(vn_t31458);
});
vn_result = rt_tail_make(fn_1343_writeSplitUnits, 4, (Val[]){vn_t31453, vn_t31454, vn_t31456, vn_t31457});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t31446) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1345_compileToSplitDir(Val *env, Val *args) {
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
VN_OWN Val vn_t31460 = rt_retain(args[0]);
VN_OWN Val vn_t31461 = rt_retain(args[1]);
VN_OWN Val vn_t31462 = rt_retain(args[2]);
VN_OWN Val vn_t31463 = rt_retain(args[3]);
int vn_t31464 = 0;
if (!vn_t31464) {
VN_OWN Val v_7931 = rt_retain(vn_t31460);
VN_OWN Val v_7932 = rt_retain(vn_t31461);
VN_OWN Val v_7933 = rt_retain(vn_t31462);
VN_OWN Val v_7934 = rt_retain(vn_t31463);
vn_t31464 = 1;
{
{ VN_OWN Val v_7935 = ({
VN_OWN Val vn_t31465 = rt_retain(v_7933);
VN_OWN Val vn_t31466 = rt_retain(v_7934);
VN_OWN Val vn_t31467 = rt_retain(v_7932);
rt_call_top(fn_935_loadProject, 3, (Val[]){vn_t31465, vn_t31466, vn_t31467});
});
{ VN_OWN Val v_7936 = ({
VN_OWN Val vn_t31468 = rt_retain(g_ctor_0);
rt_call_top(fn_942_resolveProject, 1, (Val[]){vn_t31468});
});
{ VN_OWN Val v_7937 = ({
VN_OWN Val vn_t31469 = rt_retain(g_ctor_0);
rt_call_top(fn_1141_generateProgramC, 1, (Val[]){vn_t31469});
});
{
VN_OWN Val vn_t31470 = rt_retain(v_7931);
VN_OWN Val vn_t31471 = rt_retain(v_7937);
vn_result = rt_tail_make(fn_1344_writeSplitProgram, 2, (Val[]){vn_t31470, vn_t31471});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t31464) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1346_optGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31472 = rt_retain(args[0]);
VN_OWN Val vn_t31473 = rt_retain(args[1]);
VN_OWN Val vn_t31474 = rt_retain(args[2]);
int vn_t31475 = 0;
if (!vn_t31475) {
VN_OWN Val v_7938 = rt_retain(vn_t31472);
VN_OWN Val v_7939 = rt_retain(vn_t31473);
VN_OWN Val v_7940 = rt_retain(vn_t31474);
vn_t31475 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31476 = rt_retain(v_7938);
VN_OWN Val vn_t31477 = rt_retain(v_7939);
rt_retain(vn_bool(rt_map_has(vn_t31476, vn_t31477)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t31478 = rt_retain(v_7938);
VN_OWN Val vn_t31479 = rt_retain(v_7939);
VN_OWN Val vn_t31480 = rt_int((int64_t)0LL);
rt_map_get(vn_t31478, vn_t31479, vn_t31480);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_7940);
goto vn_loop_done;

}
}

}

}
if (!vn_t31475) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1348_parseCliArgsUntil(Val *env, Val *args) {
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
VN_OWN Val vn_t31481 = rt_retain(args[0]);
VN_OWN Val vn_t31482 = rt_retain(args[1]);
VN_OWN Val vn_t31483 = rt_retain(args[2]);
VN_OWN Val vn_t31484 = rt_retain(args[3]);
VN_OWN Val vn_t31485 = rt_retain(args[4]);
int vn_t31486 = 0;
if (!vn_t31486) {
VN_OWN Val v_7945 = rt_retain(vn_t31481);
VN_OWN Val v_7946 = rt_retain(vn_t31482);
VN_OWN Val v_7947 = rt_retain(vn_t31483);
VN_OWN Val v_7948 = rt_retain(vn_t31484);
VN_OWN Val v_7949 = rt_retain(vn_t31485);
vn_t31486 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31487 = rt_retain(v_7945);
VN_OWN Val vn_t31488 = rt_retain(v_7946);
rt_retain(vn_bool(rt_ge(vn_t31487, vn_t31488)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7950 = ({
VN_OWN Val vn_t31489 = rt_retain(v_7945);
rt_arg_at(vn_t31489);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t31490 = rt_retain(v_7950);
VN_OWN Val vn_t31491 = rt_str_new("-o", 2);
rt_retain(vn_bool(rt_eq(vn_t31490, vn_t31491)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t31492 = rt_retain(v_7950);
VN_OWN Val vn_t31493 = rt_str_new("--out", 5);
rt_retain(vn_bool(rt_eq(vn_t31492, vn_t31493)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7951 = ({
VN_OWN Val vn_t31494 = rt_retain(v_7948);
VN_OWN Val vn_t31495 = rt_str_new("out", 3);
VN_OWN Val vn_t31496 = ({
VN_OWN Val vn_t31497 = ({
VN_OWN Val vn_t31498 = rt_retain(v_7945);
VN_OWN Val vn_t31499 = rt_int((int64_t)1LL);
rt_add(vn_t31498, vn_t31499);
});
rt_arg_at(vn_t31497);
});
(rt_map_set(vn_t31494, vn_t31495, vn_t31496), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31500 = rt_retain(v_7945);
VN_OWN Val vn_t31501 = rt_int((int64_t)2LL);
rt_add(vn_t31500, vn_t31501);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31502 = rt_retain(v_7950);
VN_OWN Val vn_t31503 = rt_str_new("--emit-c", 8);
rt_retain(vn_bool(rt_eq(vn_t31502, vn_t31503)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7952 = ({
VN_OWN Val vn_t31504 = rt_retain(v_7948);
VN_OWN Val vn_t31505 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31506 = ({
VN_OWN Val vn_t31507 = ({
VN_OWN Val vn_t31508 = rt_retain(v_7945);
VN_OWN Val vn_t31509 = rt_int((int64_t)1LL);
rt_add(vn_t31508, vn_t31509);
});
rt_arg_at(vn_t31507);
});
(rt_map_set(vn_t31504, vn_t31505, vn_t31506), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31510 = rt_retain(v_7945);
VN_OWN Val vn_t31511 = rt_int((int64_t)2LL);
rt_add(vn_t31510, vn_t31511);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31512 = rt_retain(v_7950);
VN_OWN Val vn_t31513 = rt_str_new("--root", 6);
rt_retain(vn_bool(rt_eq(vn_t31512, vn_t31513)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7953 = ({
VN_OWN Val vn_t31514 = rt_retain(v_7948);
VN_OWN Val vn_t31515 = rt_str_new("root", 4);
VN_OWN Val vn_t31516 = ({
VN_OWN Val vn_t31517 = ({
VN_OWN Val vn_t31518 = rt_retain(v_7945);
VN_OWN Val vn_t31519 = rt_int((int64_t)1LL);
rt_add(vn_t31518, vn_t31519);
});
rt_arg_at(vn_t31517);
});
(rt_map_set(vn_t31514, vn_t31515, vn_t31516), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31520 = rt_retain(v_7945);
VN_OWN Val vn_t31521 = rt_int((int64_t)2LL);
rt_add(vn_t31520, vn_t31521);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31522 = rt_retain(v_7950);
VN_OWN Val vn_t31523 = rt_str_new("--prelude", 9);
rt_retain(vn_bool(rt_eq(vn_t31522, vn_t31523)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7954 = ({
VN_OWN Val vn_t31524 = rt_retain(v_7948);
VN_OWN Val vn_t31525 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31526 = ({
VN_OWN Val vn_t31527 = ({
VN_OWN Val vn_t31528 = rt_retain(v_7945);
VN_OWN Val vn_t31529 = rt_int((int64_t)1LL);
rt_add(vn_t31528, vn_t31529);
});
rt_arg_at(vn_t31527);
});
(rt_map_set(vn_t31524, vn_t31525, vn_t31526), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31530 = rt_retain(v_7945);
VN_OWN Val vn_t31531 = rt_int((int64_t)2LL);
rt_add(vn_t31530, vn_t31531);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31532 = rt_retain(v_7950);
VN_OWN Val vn_t31533 = rt_str_new("--runtime", 9);
rt_retain(vn_bool(rt_eq(vn_t31532, vn_t31533)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7955 = ({
VN_OWN Val vn_t31534 = rt_retain(v_7948);
VN_OWN Val vn_t31535 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31536 = ({
VN_OWN Val vn_t31537 = ({
VN_OWN Val vn_t31538 = rt_retain(v_7945);
VN_OWN Val vn_t31539 = rt_int((int64_t)1LL);
rt_add(vn_t31538, vn_t31539);
});
rt_arg_at(vn_t31537);
});
(rt_map_set(vn_t31534, vn_t31535, vn_t31536), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31540 = rt_retain(v_7945);
VN_OWN Val vn_t31541 = rt_int((int64_t)2LL);
rt_add(vn_t31540, vn_t31541);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31542 = rt_retain(v_7950);
VN_OWN Val vn_t31543 = rt_str_new("--runtime-obj", 13);
rt_retain(vn_bool(rt_eq(vn_t31542, vn_t31543)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7956 = ({
VN_OWN Val vn_t31544 = rt_retain(v_7948);
VN_OWN Val vn_t31545 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31546 = ({
VN_OWN Val vn_t31547 = ({
VN_OWN Val vn_t31548 = rt_retain(v_7945);
VN_OWN Val vn_t31549 = rt_int((int64_t)1LL);
rt_add(vn_t31548, vn_t31549);
});
rt_arg_at(vn_t31547);
});
(rt_map_set(vn_t31544, vn_t31545, vn_t31546), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31550 = rt_retain(v_7945);
VN_OWN Val vn_t31551 = rt_int((int64_t)2LL);
rt_add(vn_t31550, vn_t31551);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31552 = rt_retain(v_7950);
VN_OWN Val vn_t31553 = rt_str_new("--cc", 4);
rt_retain(vn_bool(rt_eq(vn_t31552, vn_t31553)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7957 = ({
VN_OWN Val vn_t31554 = rt_retain(v_7948);
VN_OWN Val vn_t31555 = rt_str_new("cc", 2);
VN_OWN Val vn_t31556 = ({
VN_OWN Val vn_t31557 = ({
VN_OWN Val vn_t31558 = rt_retain(v_7945);
VN_OWN Val vn_t31559 = rt_int((int64_t)1LL);
rt_add(vn_t31558, vn_t31559);
});
rt_arg_at(vn_t31557);
});
(rt_map_set(vn_t31554, vn_t31555, vn_t31556), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31560 = rt_retain(v_7945);
VN_OWN Val vn_t31561 = rt_int((int64_t)2LL);
rt_add(vn_t31560, vn_t31561);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31562 = rt_retain(v_7950);
VN_OWN Val vn_t31563 = rt_str_new("--split", 7);
rt_retain(vn_bool(rt_eq(vn_t31562, vn_t31563)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7958 = ({
VN_OWN Val vn_t31564 = rt_retain(v_7948);
VN_OWN Val vn_t31565 = rt_str_new("split", 5);
VN_OWN Val vn_t31566 = ({
VN_OWN Val vn_t31567 = ({
VN_OWN Val vn_t31568 = rt_retain(v_7945);
VN_OWN Val vn_t31569 = rt_int((int64_t)1LL);
rt_add(vn_t31568, vn_t31569);
});
rt_arg_at(vn_t31567);
});
(rt_map_set(vn_t31564, vn_t31565, vn_t31566), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31570 = rt_retain(v_7945);
VN_OWN Val vn_t31571 = rt_int((int64_t)2LL);
rt_add(vn_t31570, vn_t31571);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31572 = rt_retain(v_7950);
VN_OWN Val vn_t31573 = rt_str_new("--only", 6);
rt_retain(vn_bool(rt_eq(vn_t31572, vn_t31573)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7959 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31574 = rt_retain(v_7948);
VN_OWN Val vn_t31575 = rt_str_new("only", 4);
rt_retain(vn_bool(rt_map_has(vn_t31574, vn_t31575)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31576 = rt_retain(v_7948);
VN_OWN Val vn_t31577 = rt_str_new("only", 4);
VN_OWN Val vn_t31578 = ({
VN_OWN Val vn_t31579 = rt_retain(g_ctor_0);
rt_array_new(vn_t31579);
});
rt_map_get(vn_t31576, vn_t31577, vn_t31578);
})) : (({
VN_OWN Val vn_t31580 = rt_retain(g_ctor_0);
rt_array_new(vn_t31580);
}));
});
{ VN_OWN Val v_7960 = ({
VN_OWN Val vn_t31581 = rt_retain(v_7959);
VN_OWN Val vn_t31582 = ({
VN_OWN Val vn_t31583 = ({
VN_OWN Val vn_t31584 = rt_retain(v_7945);
VN_OWN Val vn_t31585 = rt_int((int64_t)1LL);
rt_add(vn_t31584, vn_t31585);
});
rt_arg_at(vn_t31583);
});
(rt_array_push(vn_t31581, vn_t31582), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7961 = ({
VN_OWN Val vn_t31586 = rt_retain(v_7948);
VN_OWN Val vn_t31587 = rt_str_new("only", 4);
VN_OWN Val vn_t31588 = rt_retain(v_7959);
(rt_map_set(vn_t31586, vn_t31587, vn_t31588), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31589 = rt_retain(v_7945);
VN_OWN Val vn_t31590 = rt_int((int64_t)2LL);
rt_add(vn_t31589, vn_t31590);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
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
VN_OWN Val vn_t31591 = rt_retain(v_7950);
VN_OWN Val vn_t31592 = rt_str_new("--name", 6);
rt_retain(vn_bool(rt_eq(vn_t31591, vn_t31592)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7962 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31593 = rt_retain(v_7948);
VN_OWN Val vn_t31594 = rt_str_new("name", 4);
rt_retain(vn_bool(rt_map_has(vn_t31593, vn_t31594)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31595 = rt_retain(v_7948);
VN_OWN Val vn_t31596 = rt_str_new("name", 4);
VN_OWN Val vn_t31597 = ({
VN_OWN Val vn_t31598 = rt_retain(g_ctor_0);
rt_array_new(vn_t31598);
});
rt_map_get(vn_t31595, vn_t31596, vn_t31597);
})) : (({
VN_OWN Val vn_t31599 = rt_retain(g_ctor_0);
rt_array_new(vn_t31599);
}));
});
{ VN_OWN Val v_7963 = ({
VN_OWN Val vn_t31600 = rt_retain(v_7962);
VN_OWN Val vn_t31601 = ({
VN_OWN Val vn_t31602 = ({
VN_OWN Val vn_t31603 = rt_retain(v_7945);
VN_OWN Val vn_t31604 = rt_int((int64_t)1LL);
rt_add(vn_t31603, vn_t31604);
});
rt_arg_at(vn_t31602);
});
(rt_array_push(vn_t31600, vn_t31601), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7964 = ({
VN_OWN Val vn_t31605 = rt_retain(v_7948);
VN_OWN Val vn_t31606 = rt_str_new("name", 4);
VN_OWN Val vn_t31607 = rt_retain(v_7962);
(rt_map_set(vn_t31605, vn_t31606, vn_t31607), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31608 = rt_retain(v_7945);
VN_OWN Val vn_t31609 = rt_int((int64_t)2LL);
rt_add(vn_t31608, vn_t31609);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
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
VN_OWN Val vn_t31610 = rt_retain(v_7950);
VN_OWN Val vn_t31611 = rt_str_new("--list", 6);
rt_retain(vn_bool(rt_eq(vn_t31610, vn_t31611)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7965 = ({
VN_OWN Val vn_t31612 = rt_retain(v_7948);
VN_OWN Val vn_t31613 = rt_str_new("list", 4);
VN_OWN Val vn_t31614 = rt_str_new("1", 1);
(rt_map_set(vn_t31612, vn_t31613, vn_t31614), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31615 = rt_retain(v_7945);
VN_OWN Val vn_t31616 = rt_int((int64_t)1LL);
rt_add(vn_t31615, vn_t31616);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31617 = rt_retain(v_7950);
VN_OWN Val vn_t31618 = rt_str_new("--timeout", 9);
rt_retain(vn_bool(rt_eq(vn_t31617, vn_t31618)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7966 = ({
VN_OWN Val vn_t31619 = rt_retain(v_7948);
VN_OWN Val vn_t31620 = rt_str_new("timeout", 7);
VN_OWN Val vn_t31621 = ({
VN_OWN Val vn_t31622 = ({
VN_OWN Val vn_t31623 = rt_retain(v_7945);
VN_OWN Val vn_t31624 = rt_int((int64_t)1LL);
rt_add(vn_t31623, vn_t31624);
});
rt_arg_at(vn_t31622);
});
(rt_map_set(vn_t31619, vn_t31620, vn_t31621), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31625 = rt_retain(v_7945);
VN_OWN Val vn_t31626 = rt_int((int64_t)2LL);
rt_add(vn_t31625, vn_t31626);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31627 = rt_retain(v_7950);
VN_OWN Val vn_t31628 = rt_str_new("--compiler", 10);
rt_retain(vn_bool(rt_eq(vn_t31627, vn_t31628)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_7967 = ({
VN_OWN Val vn_t31629 = rt_retain(v_7948);
VN_OWN Val vn_t31630 = rt_str_new("compiler", 8);
VN_OWN Val vn_t31631 = ({
VN_OWN Val vn_t31632 = ({
VN_OWN Val vn_t31633 = rt_retain(v_7945);
VN_OWN Val vn_t31634 = rt_int((int64_t)1LL);
rt_add(vn_t31633, vn_t31634);
});
rt_arg_at(vn_t31632);
});
(rt_map_set(vn_t31629, vn_t31630, vn_t31631), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31635 = rt_retain(v_7945);
VN_OWN Val vn_t31636 = rt_int((int64_t)2LL);
rt_add(vn_t31635, vn_t31636);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31637 = ({
VN_OWN Val vn_t31639 = rt_retain(v_7950);
VN_OWN Val vn_t31640 = rt_str_new("--", 2);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t31639, vn_t31640});
});
VN_OWN Val vn_t31638 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t31637, vn_t31638)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31641 = ({
VN_OWN Val vn_t31642 = rt_str_new("unknown option: ", 16);
VN_OWN Val vn_t31643 = rt_retain(v_7950);
rt_str_concat(vn_t31642, vn_t31643);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31641});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_7968 = ({
VN_OWN Val vn_t31644 = rt_retain(v_7949);
VN_OWN Val vn_t31645 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31646 = rt_retain(v_7950);
(rt_array_set(vn_t31644, vn_t31645, vn_t31646), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t31647 = rt_retain(v_7945);
VN_OWN Val vn_t31648 = rt_int((int64_t)1LL);
rt_add(vn_t31647, vn_t31648);
});
Val vn_ta_1 = rt_retain(v_7946);
Val vn_ta_2 = rt_retain(v_7947);
Val vn_ta_3 = rt_retain(v_7948);
Val vn_ta_4 = rt_retain(v_7949);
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
if (!vn_t31486) rt_match_fail();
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
Val fn_1349_findDoubleDash(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31649 = rt_retain(args[0]);
VN_OWN Val vn_t31650 = rt_retain(args[1]);
int vn_t31651 = 0;
if (!vn_t31651) {
VN_OWN Val v_7969 = rt_retain(vn_t31649);
VN_OWN Val v_7970 = rt_retain(vn_t31650);
vn_t31651 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31652 = rt_retain(v_7969);
VN_OWN Val vn_t31653 = rt_retain(v_7970);
rt_retain(vn_bool(rt_ge(vn_t31652, vn_t31653)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7970);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31654 = ({
VN_OWN Val vn_t31656 = rt_retain(v_7969);
rt_arg_at(vn_t31656);
});
VN_OWN Val vn_t31655 = rt_str_new("--", 2);
rt_retain(vn_bool(rt_eq(vn_t31654, vn_t31655)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_7969);
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t31657 = rt_retain(v_7969);
VN_OWN Val vn_t31658 = rt_int((int64_t)1LL);
rt_add(vn_t31657, vn_t31658);
});
Val vn_ta_1 = rt_retain(v_7970);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}
}

}
}

}

}
if (!vn_t31651) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1350_splitLaunchJobs(Val *env, Val *args) {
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
VN_OWN Val vn_t31659 = rt_retain(args[0]);
VN_OWN Val vn_t31660 = rt_retain(args[1]);
VN_OWN Val vn_t31661 = rt_retain(args[2]);
VN_OWN Val vn_t31662 = rt_retain(args[3]);
VN_OWN Val vn_t31663 = rt_retain(args[4]);
VN_OWN Val vn_t31664 = rt_retain(args[5]);
int vn_t31665 = 0;
if (!vn_t31665) {
VN_OWN Val v_7971 = rt_retain(vn_t31659);
VN_OWN Val v_7972 = rt_retain(vn_t31660);
VN_OWN Val v_7973 = rt_retain(vn_t31661);
VN_OWN Val v_7974 = rt_retain(vn_t31662);
VN_OWN Val v_7975 = rt_retain(vn_t31663);
VN_OWN Val v_7976 = rt_retain(vn_t31664);
vn_t31665 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31666 = rt_retain(v_7975);
VN_OWN Val vn_t31667 = rt_retain(v_7976);
rt_retain(vn_bool(rt_ge(vn_t31666, vn_t31667)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7977 = ({
VN_OWN Val vn_t31668 = ({
VN_OWN Val vn_t31670 = ({
VN_OWN Val vn_t31672 = rt_retain(v_7972);
VN_OWN Val vn_t31673 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31672, vn_t31673);
});
VN_OWN Val vn_t31671 = ({
VN_OWN Val vn_t31674 = rt_retain(v_7975);
rt_str_from_int(vn_t31674);
});
rt_str_concat(vn_t31670, vn_t31671);
});
VN_OWN Val vn_t31669 = rt_str_new(".c", 2);
rt_str_concat(vn_t31668, vn_t31669);
});
{ VN_OWN Val v_7978 = ({
VN_OWN Val vn_t31675 = ({
VN_OWN Val vn_t31677 = ({
VN_OWN Val vn_t31679 = rt_retain(v_7972);
VN_OWN Val vn_t31680 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31679, vn_t31680);
});
VN_OWN Val vn_t31678 = ({
VN_OWN Val vn_t31681 = rt_retain(v_7975);
rt_str_from_int(vn_t31681);
});
rt_str_concat(vn_t31677, vn_t31678);
});
VN_OWN Val vn_t31676 = rt_str_new(".o", 2);
rt_str_concat(vn_t31675, vn_t31676);
});
{ VN_OWN Val v_7979 = ({
VN_OWN Val vn_t31682 = rt_retain(v_7971);
VN_OWN Val vn_t31683 = ({
VN_OWN Val vn_t31684 = ({
VN_OWN Val vn_t31686 = ({
VN_OWN Val vn_t31688 = ({
VN_OWN Val vn_t31690 = ({
VN_OWN Val vn_t31692 = ({
VN_OWN Val vn_t31694 = ({
VN_OWN Val vn_t31696 = ({
VN_OWN Val vn_t31698 = ({
VN_OWN Val vn_t31700 = ({
VN_OWN Val vn_t31702 = ({
VN_OWN Val vn_t31704 = rt_retain(v_7974);
VN_OWN Val vn_t31705 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31704, vn_t31705);
});
VN_OWN Val vn_t31703 = rt_retain(v_7973);
rt_str_concat(vn_t31702, vn_t31703);
});
VN_OWN Val vn_t31701 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31700, vn_t31701);
});
VN_OWN Val vn_t31699 = rt_retain(v_7972);
rt_str_concat(vn_t31698, vn_t31699);
});
VN_OWN Val vn_t31697 = rt_str_new(" -c ", 4);
rt_str_concat(vn_t31696, vn_t31697);
});
VN_OWN Val vn_t31695 = rt_retain(v_7977);
rt_str_concat(vn_t31694, vn_t31695);
});
VN_OWN Val vn_t31693 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31692, vn_t31693);
});
VN_OWN Val vn_t31691 = rt_retain(v_7978);
rt_str_concat(vn_t31690, vn_t31691);
});
VN_OWN Val vn_t31689 = rt_str_new(" & p", 4);
rt_str_concat(vn_t31688, vn_t31689);
});
VN_OWN Val vn_t31687 = ({
VN_OWN Val vn_t31706 = rt_retain(v_7975);
rt_str_from_int(vn_t31706);
});
rt_str_concat(vn_t31686, vn_t31687);
});
VN_OWN Val vn_t31685 = rt_str_new("=$!; ", 5);
rt_str_concat(vn_t31684, vn_t31685);
});
(rt_array_push(vn_t31682, vn_t31683), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7971);
Val vn_ta_1 = rt_retain(v_7972);
Val vn_ta_2 = rt_retain(v_7973);
Val vn_ta_3 = rt_retain(v_7974);
Val vn_ta_4 = ({
VN_OWN Val vn_t31707 = rt_retain(v_7975);
VN_OWN Val vn_t31708 = rt_int((int64_t)1LL);
rt_add(vn_t31707, vn_t31708);
});
Val vn_ta_5 = rt_retain(v_7976);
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
if (!vn_t31665) rt_match_fail();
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
Val fn_1351_splitWaitJobs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31709 = rt_retain(args[0]);
VN_OWN Val vn_t31710 = rt_retain(args[1]);
VN_OWN Val vn_t31711 = rt_retain(args[2]);
int vn_t31712 = 0;
if (!vn_t31712) {
VN_OWN Val v_7980 = rt_retain(vn_t31709);
VN_OWN Val v_7981 = rt_retain(vn_t31710);
VN_OWN Val v_7982 = rt_retain(vn_t31711);
vn_t31712 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31713 = rt_retain(v_7981);
VN_OWN Val vn_t31714 = rt_retain(v_7982);
rt_retain(vn_bool(rt_ge(vn_t31713, vn_t31714)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7983 = ({
VN_OWN Val vn_t31715 = rt_retain(v_7980);
VN_OWN Val vn_t31716 = ({
VN_OWN Val vn_t31717 = ({
VN_OWN Val vn_t31719 = rt_str_new("wait $p", 7);
VN_OWN Val vn_t31720 = ({
VN_OWN Val vn_t31721 = rt_retain(v_7981);
rt_str_from_int(vn_t31721);
});
rt_str_concat(vn_t31719, vn_t31720);
});
VN_OWN Val vn_t31718 = rt_str_new(" || exit 1; ", 12);
rt_str_concat(vn_t31717, vn_t31718);
});
(rt_array_push(vn_t31715, vn_t31716), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7980);
Val vn_ta_1 = ({
VN_OWN Val vn_t31722 = rt_retain(v_7981);
VN_OWN Val vn_t31723 = rt_int((int64_t)1LL);
rt_add(vn_t31722, vn_t31723);
});
Val vn_ta_2 = rt_retain(v_7982);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t31712) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1352_splitObjList(Val *env, Val *args) {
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
VN_OWN Val vn_t31724 = rt_retain(args[0]);
VN_OWN Val vn_t31725 = rt_retain(args[1]);
VN_OWN Val vn_t31726 = rt_retain(args[2]);
VN_OWN Val vn_t31727 = rt_retain(args[3]);
int vn_t31728 = 0;
if (!vn_t31728) {
VN_OWN Val v_7984 = rt_retain(vn_t31724);
VN_OWN Val v_7985 = rt_retain(vn_t31725);
VN_OWN Val v_7986 = rt_retain(vn_t31726);
VN_OWN Val v_7987 = rt_retain(vn_t31727);
vn_t31728 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31729 = rt_retain(v_7986);
VN_OWN Val vn_t31730 = rt_retain(v_7987);
rt_retain(vn_bool(rt_ge(vn_t31729, vn_t31730)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_7988 = ({
VN_OWN Val vn_t31731 = rt_retain(v_7984);
VN_OWN Val vn_t31732 = ({
VN_OWN Val vn_t31733 = ({
VN_OWN Val vn_t31735 = ({
VN_OWN Val vn_t31737 = rt_retain(v_7985);
VN_OWN Val vn_t31738 = rt_str_new("/vn_", 4);
rt_str_concat(vn_t31737, vn_t31738);
});
VN_OWN Val vn_t31736 = ({
VN_OWN Val vn_t31739 = rt_retain(v_7986);
rt_str_from_int(vn_t31739);
});
rt_str_concat(vn_t31735, vn_t31736);
});
VN_OWN Val vn_t31734 = rt_str_new(".o ", 3);
rt_str_concat(vn_t31733, vn_t31734);
});
(rt_array_push(vn_t31731, vn_t31732), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_7984);
Val vn_ta_1 = rt_retain(v_7985);
Val vn_ta_2 = ({
VN_OWN Val vn_t31740 = rt_retain(v_7986);
VN_OWN Val vn_t31741 = rt_int((int64_t)1LL);
rt_add(vn_t31740, vn_t31741);
});
Val vn_ta_3 = rt_retain(v_7987);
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
if (!vn_t31728) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1353_splitBuildCommand(Val *env, Val *args) {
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
VN_OWN Val vn_t31742 = rt_retain(args[0]);
VN_OWN Val vn_t31743 = rt_retain(args[1]);
VN_OWN Val vn_t31744 = rt_retain(args[2]);
VN_OWN Val vn_t31745 = rt_retain(args[3]);
VN_OWN Val vn_t31746 = rt_retain(args[4]);
VN_OWN Val vn_t31747 = rt_retain(args[5]);
int vn_t31748 = 0;
if (!vn_t31748) {
VN_OWN Val v_7989 = rt_retain(vn_t31742);
VN_OWN Val v_7990 = rt_retain(vn_t31743);
VN_OWN Val v_7991 = rt_retain(vn_t31744);
VN_OWN Val v_7992 = rt_retain(vn_t31745);
VN_OWN Val v_7993 = rt_retain(vn_t31746);
VN_OWN Val v_7994 = rt_retain(vn_t31747);
vn_t31748 = 1;
{
{ VN_OWN Val v_7995 = ({
VN_OWN Val vn_t31749 = rt_retain(g_ctor_0);
rt_array_new(vn_t31749);
});
{ VN_OWN Val v_7996 = ({
VN_OWN Val vn_t31750 = rt_retain(v_7995);
VN_OWN Val vn_t31751 = ({
VN_OWN Val vn_t31752 = ({
VN_OWN Val vn_t31754 = rt_str_new("rm -f ", 6);
VN_OWN Val vn_t31755 = rt_retain(v_7989);
rt_str_concat(vn_t31754, vn_t31755);
});
VN_OWN Val vn_t31753 = rt_str_new("/vn_*.o; ", 9);
rt_str_concat(vn_t31752, vn_t31753);
});
(rt_array_push(vn_t31750, vn_t31751), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_7997 = ({
VN_OWN Val vn_t31756 = rt_retain(v_7995);
VN_OWN Val vn_t31757 = rt_retain(v_7989);
VN_OWN Val vn_t31758 = rt_retain(v_7990);
VN_OWN Val vn_t31759 = rt_retain(v_7991);
VN_OWN Val vn_t31760 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31761 = rt_retain(v_7993);
rt_call_top(fn_1350_splitLaunchJobs, 6, (Val[]){vn_t31756, vn_t31757, vn_t31758, vn_t31759, vn_t31760, vn_t31761});
});
{ VN_OWN Val v_7998 = ({
VN_OWN Val vn_t31762 = rt_retain(v_7995);
VN_OWN Val vn_t31763 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31764 = rt_retain(v_7993);
rt_call_top(fn_1351_splitWaitJobs, 3, (Val[]){vn_t31762, vn_t31763, vn_t31764});
});
{ VN_OWN Val v_7999 = ({
VN_OWN Val vn_t31765 = rt_retain(g_ctor_0);
rt_array_new(vn_t31765);
});
{ VN_OWN Val v_8000 = ({
VN_OWN Val vn_t31766 = rt_retain(v_7999);
VN_OWN Val vn_t31767 = rt_retain(v_7989);
VN_OWN Val vn_t31768 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31769 = rt_retain(v_7993);
rt_call_top(fn_1352_splitObjList, 4, (Val[]){vn_t31766, vn_t31767, vn_t31768, vn_t31769});
});
{ VN_OWN Val v_8001 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31770 = rt_retain(v_7994);
VN_OWN Val vn_t31771 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31770, vn_t31771)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_7994)) : (({
VN_OWN Val vn_t31772 = rt_retain(v_7990);
VN_OWN Val vn_t31773 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31772, vn_t31773);
}));
});
{ VN_OWN Val v_8002 = ({
VN_OWN Val vn_t31774 = rt_retain(v_7995);
VN_OWN Val vn_t31775 = ({
VN_OWN Val vn_t31776 = ({
VN_OWN Val vn_t31778 = ({
VN_OWN Val vn_t31780 = ({
VN_OWN Val vn_t31782 = ({
VN_OWN Val vn_t31784 = ({
VN_OWN Val vn_t31786 = ({
VN_OWN Val vn_t31788 = ({
VN_OWN Val vn_t31790 = ({
VN_OWN Val vn_t31792 = ({
VN_OWN Val vn_t31794 = rt_retain(v_7991);
VN_OWN Val vn_t31795 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31794, vn_t31795);
});
VN_OWN Val vn_t31793 = rt_retain(v_7990);
rt_str_concat(vn_t31792, vn_t31793);
});
VN_OWN Val vn_t31791 = rt_str_new(" -I ", 4);
rt_str_concat(vn_t31790, vn_t31791);
});
VN_OWN Val vn_t31789 = rt_retain(v_7989);
rt_str_concat(vn_t31788, vn_t31789);
});
VN_OWN Val vn_t31787 = rt_str_new(" ", 1);
rt_str_concat(vn_t31786, vn_t31787);
});
VN_OWN Val vn_t31785 = ({
VN_OWN Val vn_t31796 = rt_retain(v_7999);
rt_call_top(fn_109_cat, 1, (Val[]){vn_t31796});
});
rt_str_concat(vn_t31784, vn_t31785);
});
VN_OWN Val vn_t31783 = rt_retain(v_8001);
rt_str_concat(vn_t31782, vn_t31783);
});
VN_OWN Val vn_t31781 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31780, vn_t31781);
});
VN_OWN Val vn_t31779 = rt_retain(v_7992);
rt_str_concat(vn_t31778, vn_t31779);
});
VN_OWN Val vn_t31777 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31776, vn_t31777);
});
(rt_array_push(vn_t31774, vn_t31775), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31797 = rt_retain(v_7995);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31797});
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
if (!vn_t31748) rt_match_fail();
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
Val fn_1354_doBuildSplit(Val *env, Val *args) {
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
VN_OWN Val vn_t31798 = rt_retain(args[0]);
VN_OWN Val vn_t31799 = rt_retain(args[1]);
VN_OWN Val vn_t31800 = rt_retain(args[2]);
VN_OWN Val vn_t31801 = rt_retain(args[3]);
VN_OWN Val vn_t31802 = rt_retain(args[4]);
VN_OWN Val vn_t31803 = rt_retain(args[5]);
VN_OWN Val vn_t31804 = rt_retain(args[6]);
VN_OWN Val vn_t31805 = rt_retain(args[7]);
int vn_t31806 = 0;
if (!vn_t31806) {
VN_OWN Val v_8003 = rt_retain(vn_t31798);
VN_OWN Val v_8004 = rt_retain(vn_t31799);
VN_OWN Val v_8005 = rt_retain(vn_t31800);
VN_OWN Val v_8006 = rt_retain(vn_t31801);
VN_OWN Val v_8007 = rt_retain(vn_t31802);
VN_OWN Val v_8008 = rt_retain(vn_t31803);
VN_OWN Val v_8009 = rt_retain(vn_t31804);
VN_OWN Val v_8010 = rt_retain(vn_t31805);
vn_t31806 = 1;
{
{ VN_OWN Val v_8011 = ({
VN_OWN Val vn_t31807 = rt_retain(v_8003);
VN_OWN Val vn_t31808 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31809 = rt_str_new("", 0);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31807, vn_t31808, vn_t31809});
});
{ VN_OWN Val v_8012 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31810 = rt_retain(v_8011);
VN_OWN Val vn_t31811 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31810, vn_t31811)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8011)) : (({
VN_OWN Val vn_t31812 = rt_retain(v_8005);
VN_OWN Val vn_t31813 = rt_str_new(".gen", 4);
rt_str_concat(vn_t31812, vn_t31813);
}));
});
{ VN_OWN Val v_8013 = ({
VN_OWN Val vn_t31814 = rt_retain(v_8012);
VN_OWN Val vn_t31815 = rt_retain(v_8004);
VN_OWN Val vn_t31816 = rt_retain(v_8006);
VN_OWN Val vn_t31817 = rt_retain(v_8007);
rt_call_top(fn_1345_compileToSplitDir, 4, (Val[]){vn_t31814, vn_t31815, vn_t31816, vn_t31817});
});
{ VN_OWN Val v_8014 = ({
VN_OWN Val vn_t31818 = rt_retain(v_8012);
VN_OWN Val vn_t31819 = rt_retain(v_8008);
VN_OWN Val vn_t31820 = rt_retain(v_8009);
VN_OWN Val vn_t31821 = rt_retain(v_8005);
VN_OWN Val vn_t31822 = ({
VN_OWN Val vn_t31823 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31823});
});
VN_OWN Val vn_t31824 = rt_retain(v_8010);
rt_call_top(fn_1353_splitBuildCommand, 6, (Val[]){vn_t31818, vn_t31819, vn_t31820, vn_t31821, vn_t31822, vn_t31824});
});
{ VN_OWN Val v_8015 = ({
VN_OWN Val vn_t31825 = rt_retain(v_8014);
rt_system(vn_t31825);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31826 = rt_retain(v_8015);
VN_OWN Val vn_t31827 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31826, vn_t31827)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31828 = ({
VN_OWN Val vn_t31829 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31830 = ({
VN_OWN Val vn_t31831 = rt_retain(v_8015);
rt_str_from_int(vn_t31831);
});
rt_str_concat(vn_t31829, vn_t31830);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31828});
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
if (!vn_t31806) rt_match_fail();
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
Val fn_1355_doBuild(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31832 = rt_retain(args[0]);
VN_OWN Val vn_t31833 = rt_retain(args[1]);
int vn_t31834 = 0;
if (!vn_t31834) {
VN_OWN Val v_8016 = rt_retain(vn_t31832);
VN_OWN Val v_8017 = rt_retain(vn_t31833);
vn_t31834 = 1;
{
{ VN_OWN Val v_8018 = ({
VN_OWN Val vn_t31835 = rt_retain(v_8016);
VN_OWN Val vn_t31836 = rt_str_new("out", 3);
VN_OWN Val vn_t31837 = rt_str_new("a.out", 5);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31835, vn_t31836, vn_t31837});
});
{ VN_OWN Val v_8019 = ({
VN_OWN Val vn_t31838 = rt_retain(v_8016);
VN_OWN Val vn_t31839 = rt_str_new("root", 4);
VN_OWN Val vn_t31840 = rt_str_new(".", 1);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31838, vn_t31839, vn_t31840});
});
{ VN_OWN Val v_8020 = ({
VN_OWN Val vn_t31841 = rt_retain(v_8016);
VN_OWN Val vn_t31842 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31843 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31841, vn_t31842, vn_t31843});
});
{ VN_OWN Val v_8021 = ({
VN_OWN Val vn_t31844 = rt_retain(v_8016);
VN_OWN Val vn_t31845 = rt_str_new("runtime", 7);
VN_OWN Val vn_t31846 = rt_str_new("runtime", 7);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31844, vn_t31845, vn_t31846});
});
{ VN_OWN Val v_8022 = ({
VN_OWN Val vn_t31847 = rt_retain(v_8016);
VN_OWN Val vn_t31848 = rt_str_new("cc", 2);
VN_OWN Val vn_t31849 = rt_str_new("cc", 2);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31847, vn_t31848, vn_t31849});
});
{ VN_OWN Val v_8023 = ({
VN_OWN Val vn_t31850 = rt_retain(v_8016);
VN_OWN Val vn_t31851 = rt_str_new("runtimeObj", 10);
VN_OWN Val vn_t31852 = rt_str_new("", 0);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31850, vn_t31851, vn_t31852});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31853 = ({
VN_OWN Val vn_t31855 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31855});
});
VN_OWN Val vn_t31854 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31853, vn_t31854)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31856 = rt_retain(v_8016);
VN_OWN Val vn_t31857 = rt_retain(v_8017);
VN_OWN Val vn_t31858 = rt_retain(v_8018);
VN_OWN Val vn_t31859 = rt_retain(v_8019);
VN_OWN Val vn_t31860 = rt_retain(v_8020);
VN_OWN Val vn_t31861 = rt_retain(v_8021);
VN_OWN Val vn_t31862 = rt_retain(v_8022);
VN_OWN Val vn_t31863 = rt_retain(v_8023);
vn_result = rt_tail_make(fn_1354_doBuildSplit, 8, (Val[]){vn_t31856, vn_t31857, vn_t31858, vn_t31859, vn_t31860, vn_t31861, vn_t31862, vn_t31863});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_8024 = ({
VN_OWN Val vn_t31864 = rt_retain(v_8017);
VN_OWN Val vn_t31865 = rt_retain(v_8019);
VN_OWN Val vn_t31866 = rt_retain(v_8020);
rt_call_top(fn_1341_compileToC, 3, (Val[]){vn_t31864, vn_t31865, vn_t31866});
});
{ VN_OWN Val v_8025 = ({
VN_OWN Val vn_t31867 = rt_retain(v_8016);
VN_OWN Val vn_t31868 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31869 = rt_str_new("", 0);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31867, vn_t31868, vn_t31869});
});
{ VN_OWN Val v_8026 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31870 = rt_retain(v_8025);
VN_OWN Val vn_t31871 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31870, vn_t31871)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31872 = rt_retain(v_8025);
VN_OWN Val vn_t31873 = rt_retain(v_8024);
(rt_write_file(vn_t31872, vn_t31873), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8027 = ({
VN_OWN Val vn_t31874 = rt_retain(v_8018);
VN_OWN Val vn_t31875 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t31874, vn_t31875);
});
{ VN_OWN Val v_8028 = ({
VN_OWN Val vn_t31876 = rt_retain(v_8027);
VN_OWN Val vn_t31877 = rt_retain(v_8024);
(rt_write_file(vn_t31876, vn_t31877), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8029 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31878 = rt_retain(v_8023);
VN_OWN Val vn_t31879 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t31878, vn_t31879)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8023)) : (({
VN_OWN Val vn_t31880 = rt_retain(v_8021);
VN_OWN Val vn_t31881 = rt_str_new("/vn_rt.c", 8);
rt_str_concat(vn_t31880, vn_t31881);
}));
});
{ VN_OWN Val v_8030 = ({
VN_OWN Val vn_t31882 = ({
VN_OWN Val vn_t31884 = ({
VN_OWN Val vn_t31886 = ({
VN_OWN Val vn_t31888 = ({
VN_OWN Val vn_t31890 = ({
VN_OWN Val vn_t31892 = ({
VN_OWN Val vn_t31894 = ({
VN_OWN Val vn_t31896 = ({
VN_OWN Val vn_t31898 = rt_retain(v_8022);
VN_OWN Val vn_t31899 = rt_str_new(" -O2 -std=gnu11 -w -I ", 22);
rt_str_concat(vn_t31898, vn_t31899);
});
VN_OWN Val vn_t31897 = rt_retain(v_8021);
rt_str_concat(vn_t31896, vn_t31897);
});
VN_OWN Val vn_t31895 = rt_str_new(" ", 1);
rt_str_concat(vn_t31894, vn_t31895);
});
VN_OWN Val vn_t31893 = rt_retain(v_8027);
rt_str_concat(vn_t31892, vn_t31893);
});
VN_OWN Val vn_t31891 = rt_str_new(" ", 1);
rt_str_concat(vn_t31890, vn_t31891);
});
VN_OWN Val vn_t31889 = rt_retain(v_8029);
rt_str_concat(vn_t31888, vn_t31889);
});
VN_OWN Val vn_t31887 = rt_str_new(" -o ", 4);
rt_str_concat(vn_t31886, vn_t31887);
});
VN_OWN Val vn_t31885 = rt_retain(v_8018);
rt_str_concat(vn_t31884, vn_t31885);
});
VN_OWN Val vn_t31883 = rt_str_new(" -lm", 4);
rt_str_concat(vn_t31882, vn_t31883);
});
{ VN_OWN Val v_8031 = ({
VN_OWN Val vn_t31900 = rt_retain(v_8030);
rt_system(vn_t31900);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31901 = rt_retain(v_8031);
VN_OWN Val vn_t31902 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t31901, vn_t31902)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t31903 = ({
VN_OWN Val vn_t31904 = rt_str_new("cc failed with exit code ", 25);
VN_OWN Val vn_t31905 = ({
VN_OWN Val vn_t31906 = rt_retain(v_8031);
rt_str_from_int(vn_t31906);
});
rt_str_concat(vn_t31904, vn_t31905);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t31903});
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
if (!vn_t31834) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1356_doEmitC(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31907 = rt_retain(args[0]);
VN_OWN Val vn_t31908 = rt_retain(args[1]);
int vn_t31909 = 0;
if (!vn_t31909) {
VN_OWN Val v_8032 = rt_retain(vn_t31907);
VN_OWN Val v_8033 = rt_retain(vn_t31908);
vn_t31909 = 1;
{
{ VN_OWN Val v_8034 = ({
VN_OWN Val vn_t31910 = rt_retain(v_8032);
VN_OWN Val vn_t31911 = rt_str_new("root", 4);
VN_OWN Val vn_t31912 = rt_str_new(".", 1);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31910, vn_t31911, vn_t31912});
});
{ VN_OWN Val v_8035 = ({
VN_OWN Val vn_t31913 = rt_retain(v_8032);
VN_OWN Val vn_t31914 = rt_str_new("prelude", 7);
VN_OWN Val vn_t31915 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31913, vn_t31914, vn_t31915});
});
{ VN_OWN Val v_8036 = ({
VN_OWN Val vn_t31916 = rt_retain(v_8032);
VN_OWN Val vn_t31917 = rt_str_new("emitC", 5);
VN_OWN Val vn_t31918 = ({
VN_OWN Val vn_t31919 = rt_retain(v_8032);
VN_OWN Val vn_t31920 = rt_str_new("out", 3);
VN_OWN Val vn_t31921 = rt_str_new("", 0);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31919, vn_t31920, vn_t31921});
});
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t31916, vn_t31917, vn_t31918});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31922 = rt_retain(v_8036);
VN_OWN Val vn_t31923 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t31922, vn_t31923)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8037 = ({
VN_OWN Val vn_t31924 = rt_int((int64_t)0LL);
rt_call_top(fn_962_setSplitN, 1, (Val[]){vn_t31924});
});
{ VN_OWN Val v_8038 = ({
VN_OWN Val vn_t31925 = rt_retain(v_8033);
VN_OWN Val vn_t31926 = rt_retain(v_8034);
VN_OWN Val vn_t31927 = rt_retain(v_8035);
rt_call_top(fn_1341_compileToC, 3, (Val[]){vn_t31925, vn_t31926, vn_t31927});
});
{ VN_OWN Val v_8039 = ({
VN_OWN Val vn_t31928 = rt_retain(v_8038);
(rt_print(vn_t31928), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31929 = ({
VN_OWN Val vn_t31931 = rt_retain(g_ctor_0);
rt_call_top(fn_961_splitN, 1, (Val[]){vn_t31931});
});
VN_OWN Val vn_t31930 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t31929, vn_t31930)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8040 = ({
VN_OWN Val vn_t31932 = rt_retain(v_8036);
VN_OWN Val vn_t31933 = rt_retain(v_8033);
VN_OWN Val vn_t31934 = rt_retain(v_8034);
VN_OWN Val vn_t31935 = rt_retain(v_8035);
rt_call_top(fn_1345_compileToSplitDir, 4, (Val[]){vn_t31932, vn_t31933, vn_t31934, vn_t31935});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_8041 = ({
VN_OWN Val vn_t31936 = rt_retain(v_8033);
VN_OWN Val vn_t31937 = rt_retain(v_8034);
VN_OWN Val vn_t31938 = rt_retain(v_8035);
rt_call_top(fn_1341_compileToC, 3, (Val[]){vn_t31936, vn_t31937, vn_t31938});
});
vn_result = ({
VN_OWN Val vn_t31939 = rt_retain(v_8036);
VN_OWN Val vn_t31940 = rt_retain(v_8041);
(rt_write_file(vn_t31939, vn_t31940), rt_retain(g_ctor_0));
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
if (!vn_t31909) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1357_shellQuote(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31941 = rt_retain(args[0]);
int vn_t31942 = 0;
if (!vn_t31942) {
VN_OWN Val v_8042 = rt_retain(vn_t31941);
vn_t31942 = 1;
{
{ VN_OWN Val v_8043 = ({
VN_OWN Val vn_t31943 = rt_retain(g_ctor_0);
rt_array_new(vn_t31943);
});
{ VN_OWN Val v_8044 = ({
VN_OWN Val vn_t31944 = rt_retain(v_8043);
VN_OWN Val vn_t31945 = rt_str_new("'", 1);
(rt_array_push(vn_t31944, vn_t31945), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8045 = ({
VN_OWN Val vn_t31946 = rt_retain(v_8042);
VN_OWN Val vn_t31947 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31948 = ({
VN_OWN Val vn_t31949 = rt_retain(v_8042);
rt_str_length(vn_t31949);
});
VN_OWN Val vn_t31950 = rt_retain(v_8043);
rt_call_top(fn_1358_shellQuoteGo, 4, (Val[]){vn_t31946, vn_t31947, vn_t31948, vn_t31950});
});
{ VN_OWN Val v_8046 = ({
VN_OWN Val vn_t31951 = rt_retain(v_8043);
VN_OWN Val vn_t31952 = rt_str_new("'", 1);
(rt_array_push(vn_t31951, vn_t31952), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t31953 = rt_retain(v_8043);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t31953});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t31942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1358_shellQuoteGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31954 = rt_retain(args[0]);
VN_OWN Val vn_t31955 = rt_retain(args[1]);
VN_OWN Val vn_t31956 = rt_retain(args[2]);
VN_OWN Val vn_t31957 = rt_retain(args[3]);
int vn_t31958 = 0;
if (!vn_t31958) {
VN_OWN Val v_8047 = rt_retain(vn_t31954);
VN_OWN Val v_8048 = rt_retain(vn_t31955);
VN_OWN Val v_8049 = rt_retain(vn_t31956);
VN_OWN Val v_8050 = rt_retain(vn_t31957);
vn_t31958 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31959 = rt_retain(v_8048);
VN_OWN Val vn_t31960 = rt_retain(v_8049);
rt_retain(vn_bool(rt_ge(vn_t31959, vn_t31960)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8051 = ({
VN_OWN Val vn_t31961 = rt_retain(v_8047);
VN_OWN Val vn_t31962 = rt_retain(v_8048);
rt_str_at(vn_t31961, vn_t31962);
});
{ VN_OWN Val v_8052 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31963 = rt_retain(v_8051);
VN_OWN Val vn_t31964 = rt_int((int64_t)39LL);
rt_retain(vn_bool(rt_eq(vn_t31963, vn_t31964)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("'\\''", 4)) : (({
VN_OWN Val vn_t31965 = rt_retain(v_8051);
rt_str_from_code(vn_t31965);
}));
});
{ VN_OWN Val v_8053 = ({
VN_OWN Val vn_t31966 = rt_retain(v_8050);
VN_OWN Val vn_t31967 = rt_retain(v_8052);
(rt_array_push(vn_t31966, vn_t31967), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8047);
Val vn_ta_1 = ({
VN_OWN Val vn_t31968 = rt_retain(v_8048);
VN_OWN Val vn_t31969 = rt_int((int64_t)1LL);
rt_add(vn_t31968, vn_t31969);
});
Val vn_ta_2 = rt_retain(v_8049);
Val vn_ta_3 = rt_retain(v_8050);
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
if (!vn_t31958) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1359_splitOnChar(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t31970 = rt_retain(args[0]);
VN_OWN Val vn_t31971 = rt_retain(args[1]);
int vn_t31972 = 0;
if (!vn_t31972) {
VN_OWN Val v_8054 = rt_retain(vn_t31970);
VN_OWN Val v_8055 = rt_retain(vn_t31971);
vn_t31972 = 1;
{
{ VN_OWN Val v_8056 = ({
VN_OWN Val vn_t31973 = rt_retain(g_ctor_0);
rt_array_new(vn_t31973);
});
{ VN_OWN Val v_8057 = ({
VN_OWN Val vn_t31974 = rt_retain(v_8054);
VN_OWN Val vn_t31975 = rt_retain(v_8055);
VN_OWN Val vn_t31976 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31977 = rt_int((int64_t)0LL);
VN_OWN Val vn_t31978 = ({
VN_OWN Val vn_t31979 = rt_retain(v_8054);
rt_str_length(vn_t31979);
});
VN_OWN Val vn_t31980 = rt_retain(v_8056);
rt_call_top(fn_1360_splitOnCharGo, 6, (Val[]){vn_t31974, vn_t31975, vn_t31976, vn_t31977, vn_t31978, vn_t31980});
});
vn_result = rt_retain(v_8056);
goto vn_loop_done;

}

}

}

}
if (!vn_t31972) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1360_splitOnCharGo(Val *env, Val *args) {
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
VN_OWN Val vn_t31981 = rt_retain(args[0]);
VN_OWN Val vn_t31982 = rt_retain(args[1]);
VN_OWN Val vn_t31983 = rt_retain(args[2]);
VN_OWN Val vn_t31984 = rt_retain(args[3]);
VN_OWN Val vn_t31985 = rt_retain(args[4]);
VN_OWN Val vn_t31986 = rt_retain(args[5]);
int vn_t31987 = 0;
if (!vn_t31987) {
VN_OWN Val v_8058 = rt_retain(vn_t31981);
VN_OWN Val v_8059 = rt_retain(vn_t31982);
VN_OWN Val v_8060 = rt_retain(vn_t31983);
VN_OWN Val v_8061 = rt_retain(vn_t31984);
VN_OWN Val v_8062 = rt_retain(vn_t31985);
VN_OWN Val v_8063 = rt_retain(vn_t31986);
vn_t31987 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31988 = rt_retain(v_8061);
VN_OWN Val vn_t31989 = rt_retain(v_8062);
rt_retain(vn_bool(rt_ge(vn_t31988, vn_t31989)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8064 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t31990 = rt_retain(v_8061);
VN_OWN Val vn_t31991 = rt_retain(v_8060);
rt_retain(vn_bool(rt_gt(vn_t31990, vn_t31991)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t31992 = rt_retain(v_8063);
VN_OWN Val vn_t31993 = ({
VN_OWN Val vn_t31994 = rt_retain(v_8060);
VN_OWN Val vn_t31995 = ({
VN_OWN Val vn_t31996 = rt_retain(v_8061);
VN_OWN Val vn_t31997 = rt_retain(v_8060);
rt_sub(vn_t31996, vn_t31997);
});
VN_OWN Val vn_t31998 = rt_retain(v_8058);
rt_str_substring(vn_t31994, vn_t31995, vn_t31998);
});
(rt_array_push(vn_t31992, vn_t31993), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t31999 = ({
VN_OWN Val vn_t32001 = rt_retain(v_8058);
VN_OWN Val vn_t32002 = rt_retain(v_8061);
rt_str_at(vn_t32001, vn_t32002);
});
VN_OWN Val vn_t32000 = rt_retain(v_8059);
rt_retain(vn_bool(rt_eq(vn_t31999, vn_t32000)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_8065 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32003 = rt_retain(v_8061);
VN_OWN Val vn_t32004 = rt_retain(v_8060);
rt_retain(vn_bool(rt_gt(vn_t32003, vn_t32004)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32005 = rt_retain(v_8063);
VN_OWN Val vn_t32006 = ({
VN_OWN Val vn_t32007 = rt_retain(v_8060);
VN_OWN Val vn_t32008 = ({
VN_OWN Val vn_t32009 = rt_retain(v_8061);
VN_OWN Val vn_t32010 = rt_retain(v_8060);
rt_sub(vn_t32009, vn_t32010);
});
VN_OWN Val vn_t32011 = rt_retain(v_8058);
rt_str_substring(vn_t32007, vn_t32008, vn_t32011);
});
(rt_array_push(vn_t32005, vn_t32006), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_8058);
Val vn_ta_1 = rt_retain(v_8059);
Val vn_ta_2 = ({
VN_OWN Val vn_t32012 = rt_retain(v_8061);
VN_OWN Val vn_t32013 = rt_int((int64_t)1LL);
rt_add(vn_t32012, vn_t32013);
});
Val vn_ta_3 = ({
VN_OWN Val vn_t32014 = rt_retain(v_8061);
VN_OWN Val vn_t32015 = rt_int((int64_t)1LL);
rt_add(vn_t32014, vn_t32015);
});
Val vn_ta_4 = rt_retain(v_8062);
Val vn_ta_5 = rt_retain(v_8063);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
rt_release(vn_la[5]); vn_la[5] = vn_ta_5;
goto vn_loop_top;

}

} else {
Val vn_ta_0 = rt_retain(v_8058);
Val vn_ta_1 = rt_retain(v_8059);
Val vn_ta_2 = rt_retain(v_8060);
Val vn_ta_3 = ({
VN_OWN Val vn_t32016 = rt_retain(v_8061);
VN_OWN Val vn_t32017 = rt_int((int64_t)1LL);
rt_add(vn_t32016, vn_t32017);
});
Val vn_ta_4 = rt_retain(v_8062);
Val vn_ta_5 = rt_retain(v_8063);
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
if (!vn_t31987) rt_match_fail();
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
Val fn_1361_absNormPath(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32018 = rt_retain(args[0]);
int vn_t32019 = 0;
if (!vn_t32019) {
VN_OWN Val v_8066 = rt_retain(vn_t32018);
vn_t32019 = 1;
{
{ VN_OWN Val v_8067 = ({
VN_OWN Val vn_t32020 = rt_str_new("PWD", 3);
rt_get_env(vn_t32020);
});
{ VN_OWN Val v_8068 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32021 = ({
VN_OWN Val vn_t32023 = rt_retain(v_8067);
rt_str_length(vn_t32023);
});
VN_OWN Val vn_t32022 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32021, vn_t32022)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (rt_retain(v_8067));
});
{ VN_OWN Val v_8069 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32024 = ({
VN_OWN Val vn_t32026 = rt_retain(v_8066);
rt_str_length(vn_t32026);
});
VN_OWN Val vn_t32025 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32024, vn_t32025)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32027 = ({
VN_OWN Val vn_t32029 = rt_retain(v_8066);
VN_OWN Val vn_t32030 = rt_int((int64_t)0LL);
rt_str_at(vn_t32029, vn_t32030);
});
VN_OWN Val vn_t32028 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32027, vn_t32028)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8066)) : (({
VN_OWN Val vn_t32031 = ({
VN_OWN Val vn_t32033 = rt_retain(v_8068);
VN_OWN Val vn_t32034 = rt_str_new("/", 1);
rt_str_concat(vn_t32033, vn_t32034);
});
VN_OWN Val vn_t32032 = rt_retain(v_8066);
rt_str_concat(vn_t32031, vn_t32032);
}));
});
{ VN_OWN Val v_8070 = ({
VN_OWN Val vn_t32035 = rt_retain(v_8069);
VN_OWN Val vn_t32036 = rt_int((int64_t)47LL);
rt_call_top(fn_1359_splitOnChar, 2, (Val[]){vn_t32035, vn_t32036});
});
{ VN_OWN Val v_8071 = ({
VN_OWN Val vn_t32037 = rt_retain(g_ctor_0);
rt_array_new(vn_t32037);
});
{ VN_OWN Val v_8072 = ({
VN_OWN Val vn_t32038 = rt_retain(v_8070);
VN_OWN Val vn_t32039 = rt_retain(v_8071);
VN_OWN Val vn_t32040 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32041 = ({
VN_OWN Val vn_t32042 = rt_retain(v_8070);
rt_array_length(vn_t32042);
});
VN_OWN Val vn_t32043 = rt_int((int64_t)0LL);
rt_call_top(fn_1362_normAbsSegs, 5, (Val[]){vn_t32038, vn_t32039, vn_t32040, vn_t32041, vn_t32043});
});
{ VN_OWN Val v_8073 = ({
VN_OWN Val vn_t32044 = rt_retain(g_ctor_0);
rt_array_new(vn_t32044);
});
{ VN_OWN Val v_8074 = ({
VN_OWN Val vn_t32045 = rt_retain(v_8073);
VN_OWN Val vn_t32046 = rt_str_new("/", 1);
(rt_array_push(vn_t32045, vn_t32046), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8075 = ({
VN_OWN Val vn_t32047 = rt_retain(v_8071);
VN_OWN Val vn_t32048 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32049 = rt_retain(v_8072);
VN_OWN Val vn_t32050 = rt_retain(v_8073);
rt_call_top(fn_1363_normJoinSegs, 4, (Val[]){vn_t32047, vn_t32048, vn_t32049, vn_t32050});
});
{
VN_OWN Val vn_t32051 = rt_retain(v_8073);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32051});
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
if (!vn_t32019) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1362_normAbsSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t32052 = rt_retain(args[0]);
VN_OWN Val vn_t32053 = rt_retain(args[1]);
VN_OWN Val vn_t32054 = rt_retain(args[2]);
VN_OWN Val vn_t32055 = rt_retain(args[3]);
VN_OWN Val vn_t32056 = rt_retain(args[4]);
int vn_t32057 = 0;
if (!vn_t32057) {
VN_OWN Val v_8076 = rt_retain(vn_t32052);
VN_OWN Val v_8077 = rt_retain(vn_t32053);
VN_OWN Val v_8078 = rt_retain(vn_t32054);
VN_OWN Val v_8079 = rt_retain(vn_t32055);
VN_OWN Val v_8080 = rt_retain(vn_t32056);
vn_t32057 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32058 = rt_retain(v_8078);
VN_OWN Val vn_t32059 = rt_retain(v_8079);
rt_retain(vn_bool(rt_ge(vn_t32058, vn_t32059)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_8080);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8081 = ({
VN_OWN Val vn_t32060 = rt_retain(v_8076);
VN_OWN Val vn_t32061 = rt_retain(v_8078);
rt_array_get(vn_t32060, vn_t32061);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32062 = rt_retain(v_8081);
VN_OWN Val vn_t32063 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32062, vn_t32063)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t32064 = rt_retain(v_8081);
VN_OWN Val vn_t32065 = rt_str_new(".", 1);
rt_retain(vn_bool(rt_eq(vn_t32064, vn_t32065)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8076);
Val vn_ta_1 = rt_retain(v_8077);
Val vn_ta_2 = ({
VN_OWN Val vn_t32066 = rt_retain(v_8078);
VN_OWN Val vn_t32067 = rt_int((int64_t)1LL);
rt_add(vn_t32066, vn_t32067);
});
Val vn_ta_3 = rt_retain(v_8079);
Val vn_ta_4 = rt_retain(v_8080);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32068 = rt_retain(v_8081);
VN_OWN Val vn_t32069 = rt_str_new("..", 2);
rt_retain(vn_bool(rt_eq(vn_t32068, vn_t32069)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_8076);
Val vn_ta_1 = rt_retain(v_8077);
Val vn_ta_2 = ({
VN_OWN Val vn_t32070 = rt_retain(v_8078);
VN_OWN Val vn_t32071 = rt_int((int64_t)1LL);
rt_add(vn_t32070, vn_t32071);
});
Val vn_ta_3 = rt_retain(v_8079);
Val vn_ta_4 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32072 = rt_retain(v_8080);
VN_OWN Val vn_t32073 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32072, vn_t32073)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32074 = rt_retain(v_8080);
VN_OWN Val vn_t32075 = rt_int((int64_t)1LL);
rt_sub(vn_t32074, vn_t32075);
})) : (rt_int((int64_t)0LL));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
rt_release(vn_la[4]); vn_la[4] = vn_ta_4;
goto vn_loop_top;

} else {
{ VN_OWN Val v_8082 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32076 = rt_retain(v_8080);
VN_OWN Val vn_t32077 = ({
VN_OWN Val vn_t32078 = rt_retain(v_8077);
rt_array_length(vn_t32078);
});
rt_retain(vn_bool(rt_lt(vn_t32076, vn_t32077)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32079 = rt_retain(v_8077);
VN_OWN Val vn_t32080 = rt_retain(v_8080);
VN_OWN Val vn_t32081 = rt_retain(v_8081);
(rt_array_set(vn_t32079, vn_t32080, vn_t32081), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t32082 = rt_retain(v_8077);
VN_OWN Val vn_t32083 = rt_retain(v_8081);
(rt_array_push(vn_t32082, vn_t32083), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_8076);
Val vn_ta_1 = rt_retain(v_8077);
Val vn_ta_2 = ({
VN_OWN Val vn_t32084 = rt_retain(v_8078);
VN_OWN Val vn_t32085 = rt_int((int64_t)1LL);
rt_add(vn_t32084, vn_t32085);
});
Val vn_ta_3 = rt_retain(v_8079);
Val vn_ta_4 = ({
VN_OWN Val vn_t32086 = rt_retain(v_8080);
VN_OWN Val vn_t32087 = rt_int((int64_t)1LL);
rt_add(vn_t32086, vn_t32087);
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
if (!vn_t32057) rt_match_fail();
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
Val fn_1363_normJoinSegs(Val *env, Val *args) {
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
VN_OWN Val vn_t32088 = rt_retain(args[0]);
VN_OWN Val vn_t32089 = rt_retain(args[1]);
VN_OWN Val vn_t32090 = rt_retain(args[2]);
VN_OWN Val vn_t32091 = rt_retain(args[3]);
int vn_t32092 = 0;
if (!vn_t32092) {
VN_OWN Val v_8083 = rt_retain(vn_t32088);
VN_OWN Val v_8084 = rt_retain(vn_t32089);
VN_OWN Val v_8085 = rt_retain(vn_t32090);
VN_OWN Val v_8086 = rt_retain(vn_t32091);
vn_t32092 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32093 = rt_retain(v_8084);
VN_OWN Val vn_t32094 = rt_retain(v_8085);
rt_retain(vn_bool(rt_ge(vn_t32093, vn_t32094)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8087 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32095 = rt_retain(v_8084);
VN_OWN Val vn_t32096 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_gt(vn_t32095, vn_t32096)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32097 = rt_retain(v_8086);
VN_OWN Val vn_t32098 = rt_str_new("/", 1);
(rt_array_push(vn_t32097, vn_t32098), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8088 = ({
VN_OWN Val vn_t32099 = rt_retain(v_8086);
VN_OWN Val vn_t32100 = ({
VN_OWN Val vn_t32101 = rt_retain(v_8083);
VN_OWN Val vn_t32102 = rt_retain(v_8084);
rt_array_get(vn_t32101, vn_t32102);
});
(rt_array_push(vn_t32099, vn_t32100), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8083);
Val vn_ta_1 = ({
VN_OWN Val vn_t32103 = rt_retain(v_8084);
VN_OWN Val vn_t32104 = rt_int((int64_t)1LL);
rt_add(vn_t32103, vn_t32104);
});
Val vn_ta_2 = rt_retain(v_8085);
Val vn_ta_3 = rt_retain(v_8086);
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
if (!vn_t32092) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1364_relativeTo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32105 = rt_retain(args[0]);
VN_OWN Val vn_t32106 = rt_retain(args[1]);
int vn_t32107 = 0;
if (!vn_t32107) {
VN_OWN Val v_8089 = rt_retain(vn_t32105);
VN_OWN Val v_8090 = rt_retain(vn_t32106);
vn_t32107 = 1;
{
{ VN_OWN Val v_8091 = ({
VN_OWN Val vn_t32108 = rt_retain(v_8089);
rt_call_top(fn_1361_absNormPath, 1, (Val[]){vn_t32108});
});
{ VN_OWN Val v_8092 = ({
VN_OWN Val vn_t32109 = rt_retain(v_8090);
rt_call_top(fn_1361_absNormPath, 1, (Val[]){vn_t32109});
});
{ VN_OWN Val v_8093 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32110 = rt_retain(v_8091);
VN_OWN Val vn_t32111 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t32110, vn_t32111)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("/", 1)) : (({
VN_OWN Val vn_t32112 = rt_retain(v_8091);
VN_OWN Val vn_t32113 = rt_str_new("/", 1);
rt_str_concat(vn_t32112, vn_t32113);
}));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32114 = rt_retain(v_8092);
VN_OWN Val vn_t32115 = rt_retain(v_8091);
rt_retain(vn_bool(rt_eq(vn_t32114, vn_t32115)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("", 0);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32116 = ({
VN_OWN Val vn_t32118 = rt_retain(v_8092);
VN_OWN Val vn_t32119 = rt_retain(v_8093);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32118, vn_t32119});
});
VN_OWN Val vn_t32117 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32116, vn_t32117)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32120 = ({
VN_OWN Val vn_t32121 = rt_retain(v_8093);
rt_str_length(vn_t32121);
});
VN_OWN Val vn_t32122 = ({
VN_OWN Val vn_t32123 = ({
VN_OWN Val vn_t32125 = rt_retain(v_8092);
rt_str_length(vn_t32125);
});
VN_OWN Val vn_t32124 = ({
VN_OWN Val vn_t32126 = rt_retain(v_8093);
rt_str_length(vn_t32126);
});
rt_sub(vn_t32123, vn_t32124);
});
VN_OWN Val vn_t32127 = rt_retain(v_8092);
rt_str_substring(vn_t32120, vn_t32122, vn_t32127);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8092);
goto vn_loop_done;

}
}

}
}

}

}

}

}

}
if (!vn_t32107) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1365_stripVunaExt(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32128 = rt_retain(args[0]);
int vn_t32129 = 0;
if (!vn_t32129) {
VN_OWN Val v_8094 = rt_retain(vn_t32128);
vn_t32129 = 1;
{
{ VN_OWN Val v_8095 = ({
VN_OWN Val vn_t32130 = rt_retain(v_8094);
rt_str_length(vn_t32130);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32131 = rt_retain(v_8095);
VN_OWN Val vn_t32132 = rt_int((int64_t)5LL);
rt_retain(vn_bool(rt_ge(vn_t32131, vn_t32132)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32133 = ({
VN_OWN Val vn_t32135 = ({
VN_OWN Val vn_t32136 = rt_retain(v_8095);
VN_OWN Val vn_t32137 = rt_int((int64_t)5LL);
rt_sub(vn_t32136, vn_t32137);
});
VN_OWN Val vn_t32138 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32139 = rt_retain(v_8094);
rt_str_substring(vn_t32135, vn_t32138, vn_t32139);
});
VN_OWN Val vn_t32134 = rt_str_new(".vuna", 5);
rt_retain(vn_bool(rt_eq(vn_t32133, vn_t32134)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32140 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32141 = ({
VN_OWN Val vn_t32142 = rt_retain(v_8095);
VN_OWN Val vn_t32143 = rt_int((int64_t)5LL);
rt_sub(vn_t32142, vn_t32143);
});
VN_OWN Val vn_t32144 = rt_retain(v_8094);
rt_str_substring(vn_t32140, vn_t32141, vn_t32144);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8094);
goto vn_loop_done;

}
}

} else {
vn_result = rt_retain(v_8094);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t32129) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1366_dotsFromRel(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32145 = rt_retain(args[0]);
int vn_t32146 = 0;
if (!vn_t32146) {
VN_OWN Val v_8096 = rt_retain(vn_t32145);
vn_t32146 = 1;
{
{ VN_OWN Val v_8097 = ({
VN_OWN Val vn_t32147 = rt_retain(v_8096);
rt_call_top(fn_1365_stripVunaExt, 1, (Val[]){vn_t32147});
});
{ VN_OWN Val v_8098 = ({
VN_OWN Val vn_t32148 = rt_retain(g_ctor_0);
rt_array_new(vn_t32148);
});
{ VN_OWN Val v_8099 = ({
VN_OWN Val vn_t32149 = rt_retain(v_8097);
VN_OWN Val vn_t32150 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32151 = ({
VN_OWN Val vn_t32152 = rt_retain(v_8097);
rt_str_length(vn_t32152);
});
VN_OWN Val vn_t32153 = rt_retain(v_8098);
rt_call_top(fn_1367_dotsFromRelGo, 4, (Val[]){vn_t32149, vn_t32150, vn_t32151, vn_t32153});
});
{
VN_OWN Val vn_t32154 = rt_retain(v_8098);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32154});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32146) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1367_dotsFromRelGo(Val *env, Val *args) {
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
VN_OWN Val vn_t32155 = rt_retain(args[0]);
VN_OWN Val vn_t32156 = rt_retain(args[1]);
VN_OWN Val vn_t32157 = rt_retain(args[2]);
VN_OWN Val vn_t32158 = rt_retain(args[3]);
int vn_t32159 = 0;
if (!vn_t32159) {
VN_OWN Val v_8100 = rt_retain(vn_t32155);
VN_OWN Val v_8101 = rt_retain(vn_t32156);
VN_OWN Val v_8102 = rt_retain(vn_t32157);
VN_OWN Val v_8103 = rt_retain(vn_t32158);
vn_t32159 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32160 = rt_retain(v_8101);
VN_OWN Val vn_t32161 = rt_retain(v_8102);
rt_retain(vn_bool(rt_ge(vn_t32160, vn_t32161)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8104 = ({
VN_OWN Val vn_t32162 = rt_retain(v_8100);
VN_OWN Val vn_t32163 = rt_retain(v_8101);
rt_str_at(vn_t32162, vn_t32163);
});
{ VN_OWN Val v_8105 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32164 = rt_retain(v_8104);
VN_OWN Val vn_t32165 = rt_int((int64_t)47LL);
rt_retain(vn_bool(rt_eq(vn_t32164, vn_t32165)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new(".", 1)) : (({
VN_OWN Val vn_t32166 = rt_retain(v_8104);
rt_str_from_code(vn_t32166);
}));
});
{ VN_OWN Val v_8106 = ({
VN_OWN Val vn_t32167 = rt_retain(v_8103);
VN_OWN Val vn_t32168 = rt_retain(v_8105);
(rt_array_push(vn_t32167, vn_t32168), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_8100);
Val vn_ta_1 = ({
VN_OWN Val vn_t32169 = rt_retain(v_8101);
VN_OWN Val vn_t32170 = rt_int((int64_t)1LL);
rt_add(vn_t32169, vn_t32170);
});
Val vn_ta_2 = rt_retain(v_8102);
Val vn_ta_3 = rt_retain(v_8103);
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
if (!vn_t32159) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1368_moduleNameForTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32171 = rt_retain(args[0]);
VN_OWN Val vn_t32172 = rt_retain(args[1]);
VN_OWN Val vn_t32173 = rt_retain(args[2]);
VN_OWN Val vn_t32174 = rt_retain(args[3]);
int vn_t32175 = 0;
if (!vn_t32175) {
VN_OWN Val v_8107 = rt_retain(vn_t32171);
VN_OWN Val v_8108 = rt_retain(vn_t32172);
VN_OWN Val v_8109 = rt_retain(vn_t32173);
VN_OWN Val v_8110 = rt_retain(vn_t32174);
vn_t32175 = 1;
{
{ VN_OWN Val v_8111 = ({
VN_OWN Val vn_t32176 = rt_retain(v_8109);
rt_call_top(fn_1361_absNormPath, 1, (Val[]){vn_t32176});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32177 = rt_retain(v_8111);
VN_OWN Val vn_t32178 = rt_retain(v_8108);
rt_retain(vn_bool(rt_eq(vn_t32177, vn_t32178)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_str_new("Prelude", 7);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8112 = ({
VN_OWN Val vn_t32179 = rt_retain(v_8107);
VN_OWN Val vn_t32180 = rt_retain(v_8109);
rt_call_top(fn_1364_relativeTo, 2, (Val[]){vn_t32179, vn_t32180});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32181 = ({
VN_OWN Val vn_t32183 = rt_retain(v_8112);
VN_OWN Val vn_t32184 = rt_str_new("lib/", 4);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32183, vn_t32184});
});
VN_OWN Val vn_t32182 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32181, vn_t32182)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32185 = ({
VN_OWN Val vn_t32186 = rt_int((int64_t)4LL);
VN_OWN Val vn_t32187 = ({
VN_OWN Val vn_t32188 = ({
VN_OWN Val vn_t32190 = rt_retain(v_8112);
rt_str_length(vn_t32190);
});
VN_OWN Val vn_t32189 = rt_int((int64_t)4LL);
rt_sub(vn_t32188, vn_t32189);
});
VN_OWN Val vn_t32191 = rt_retain(v_8112);
rt_str_substring(vn_t32186, vn_t32187, vn_t32191);
});
vn_result = rt_tail_make(fn_1366_dotsFromRel, 1, (Val[]){vn_t32185});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32192 = ({
VN_OWN Val vn_t32194 = rt_retain(v_8112);
VN_OWN Val vn_t32195 = rt_str_new("apps/", 5);
rt_call_top(fn_127_stringStartsWith, 2, (Val[]){vn_t32194, vn_t32195});
});
VN_OWN Val vn_t32193 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t32192, vn_t32193)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32196 = rt_str_new("Apps.", 5);
VN_OWN Val vn_t32197 = ({
VN_OWN Val vn_t32198 = ({
VN_OWN Val vn_t32199 = rt_int((int64_t)5LL);
VN_OWN Val vn_t32200 = ({
VN_OWN Val vn_t32201 = ({
VN_OWN Val vn_t32203 = rt_retain(v_8112);
rt_str_length(vn_t32203);
});
VN_OWN Val vn_t32202 = rt_int((int64_t)5LL);
rt_sub(vn_t32201, vn_t32202);
});
VN_OWN Val vn_t32204 = rt_retain(v_8112);
rt_str_substring(vn_t32199, vn_t32200, vn_t32204);
});
rt_call_top(fn_1366_dotsFromRel, 1, (Val[]){vn_t32198});
});
rt_str_concat(vn_t32196, vn_t32197);
});
goto vn_loop_done;

} else {
vn_result = rt_retain(v_8110);
goto vn_loop_done;

}
}

}
}

}

}
}

}

}

}
if (!vn_t32175) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1369_findVunaFiles(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32205 = rt_retain(args[0]);
int vn_t32206 = 0;
if (!vn_t32206) {
VN_OWN Val v_8113 = rt_retain(vn_t32205);
vn_t32206 = 1;
{
{ VN_OWN Val v_8114 = ({
VN_OWN Val vn_t32207 = ({
VN_OWN Val vn_t32208 = rt_retain(g_ctor_0);
rt_now(vn_t32208);
});
rt_str_from_int(vn_t32207);
});
{ VN_OWN Val v_8115 = ({
VN_OWN Val vn_t32209 = ({
VN_OWN Val vn_t32211 = rt_str_new("/tmp/vn-check-files-", 20);
VN_OWN Val vn_t32212 = rt_retain(v_8114);
rt_str_concat(vn_t32211, vn_t32212);
});
VN_OWN Val vn_t32210 = rt_str_new(".txt", 4);
rt_str_concat(vn_t32209, vn_t32210);
});
{ VN_OWN Val v_8116 = ({
VN_OWN Val vn_t32213 = ({
VN_OWN Val vn_t32215 = ({
VN_OWN Val vn_t32217 = rt_str_new("find ", 5);
VN_OWN Val vn_t32218 = ({
VN_OWN Val vn_t32219 = rt_retain(v_8113);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32219});
});
rt_str_concat(vn_t32217, vn_t32218);
});
VN_OWN Val vn_t32216 = rt_str_new(" -type f -name '*.vuna' | LC_ALL=C sort > ", 42);
rt_str_concat(vn_t32215, vn_t32216);
});
VN_OWN Val vn_t32214 = ({
VN_OWN Val vn_t32220 = rt_retain(v_8115);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32220});
});
rt_str_concat(vn_t32213, vn_t32214);
});
{ VN_OWN Val v_8117 = ({
VN_OWN Val vn_t32221 = rt_retain(v_8116);
rt_system(vn_t32221);
});
{ VN_OWN Val v_8118 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32222 = rt_retain(v_8117);
VN_OWN Val vn_t32223 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32222, vn_t32223)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32224 = ({
VN_OWN Val vn_t32225 = rt_str_new("check: cannot scan directory: ", 30);
VN_OWN Val vn_t32226 = rt_retain(v_8113);
rt_str_concat(vn_t32225, vn_t32226);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32224});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8119 = ({
VN_OWN Val vn_t32227 = rt_retain(v_8115);
rt_read_file(vn_t32227);
});
{ VN_OWN Val v_8120 = ({
VN_OWN Val vn_t32228 = rt_retain(v_8115);
rt_remove_file(vn_t32228);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32229 = ({
VN_OWN Val vn_t32231 = rt_retain(v_8119);
rt_str_length(vn_t32231);
});
VN_OWN Val vn_t32230 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32229, vn_t32230)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t32232 = rt_retain(g_ctor_0);
rt_array_new(vn_t32232);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32233 = rt_retain(v_8119);
VN_OWN Val vn_t32234 = rt_int((int64_t)10LL);
vn_result = rt_tail_make(fn_1359_splitOnChar, 2, (Val[]){vn_t32233, vn_t32234});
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
if (!vn_t32206) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1370_loadCheckTarget(Val *env, Val *args) {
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
VN_OWN Val vn_t32235 = rt_retain(args[0]);
VN_OWN Val vn_t32236 = rt_retain(args[1]);
VN_OWN Val vn_t32237 = rt_retain(args[2]);
VN_OWN Val vn_t32238 = rt_retain(args[3]);
int vn_t32239 = 0;
if (!vn_t32239) {
VN_OWN Val v_8121 = rt_retain(vn_t32235);
VN_OWN Val v_8122 = rt_retain(vn_t32236);
VN_OWN Val v_8123 = rt_retain(vn_t32237);
VN_OWN Val v_8124 = rt_retain(vn_t32238);
vn_t32239 = 1;
{
{ VN_OWN Val v_8125 = ({
VN_OWN Val vn_t32240 = rt_retain(v_8121);
VN_OWN Val vn_t32241 = rt_retain(v_8122);
VN_OWN Val vn_t32242 = rt_retain(v_8123);
VN_OWN Val vn_t32243 = rt_retain(v_8124);
rt_call_top(fn_1368_moduleNameForTarget, 4, (Val[]){vn_t32240, vn_t32241, vn_t32242, vn_t32243});
});
{
VN_OWN Val vn_t32244 = rt_retain(v_8125);
VN_OWN Val vn_t32245 = rt_retain(v_8123);
vn_result = rt_tail_make(fn_933_loadModule, 2, (Val[]){vn_t32244, vn_t32245});
}
goto vn_loop_done;

}

}

}
if (!vn_t32239) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1371_loadCheckFiles(Val *env, Val *args) {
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
VN_OWN Val vn_t32246 = rt_retain(args[0]);
VN_OWN Val vn_t32247 = rt_retain(args[1]);
VN_OWN Val vn_t32248 = rt_retain(args[2]);
VN_OWN Val vn_t32249 = rt_retain(args[3]);
VN_OWN Val vn_t32250 = rt_retain(args[4]);
int vn_t32251 = 0;
if (!vn_t32251) {
VN_OWN Val v_8126 = rt_retain(vn_t32246);
VN_OWN Val v_8127 = rt_retain(vn_t32247);
VN_OWN Val v_8128 = rt_retain(vn_t32248);
VN_OWN Val v_8129 = rt_retain(vn_t32249);
VN_OWN Val v_8130 = rt_retain(vn_t32250);
vn_t32251 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32252 = rt_retain(v_8129);
VN_OWN Val vn_t32253 = rt_retain(v_8130);
rt_retain(vn_bool(rt_ge(vn_t32252, vn_t32253)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8131 = ({
VN_OWN Val vn_t32254 = rt_retain(v_8128);
VN_OWN Val vn_t32255 = rt_retain(v_8129);
rt_array_get(vn_t32254, vn_t32255);
});
{ VN_OWN Val v_8132 = ({
VN_OWN Val vn_t32256 = rt_str_new("__Check", 7);
VN_OWN Val vn_t32257 = ({
VN_OWN Val vn_t32258 = rt_retain(v_8129);
rt_str_from_int(vn_t32258);
});
rt_str_concat(vn_t32256, vn_t32257);
});
{ VN_OWN Val v_8133 = ({
VN_OWN Val vn_t32259 = rt_retain(v_8126);
VN_OWN Val vn_t32260 = rt_retain(v_8127);
VN_OWN Val vn_t32261 = rt_retain(v_8131);
VN_OWN Val vn_t32262 = rt_retain(v_8132);
rt_call_top(fn_1370_loadCheckTarget, 4, (Val[]){vn_t32259, vn_t32260, vn_t32261, vn_t32262});
});
Val vn_ta_0 = rt_retain(v_8126);
Val vn_ta_1 = rt_retain(v_8127);
Val vn_ta_2 = rt_retain(v_8128);
Val vn_ta_3 = ({
VN_OWN Val vn_t32263 = rt_retain(v_8129);
VN_OWN Val vn_t32264 = rt_int((int64_t)1LL);
rt_add(vn_t32263, vn_t32264);
});
Val vn_ta_4 = rt_retain(v_8130);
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
if (!vn_t32251) rt_match_fail();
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
Val fn_1372_checkDirectory(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32265 = rt_retain(args[0]);
VN_OWN Val vn_t32266 = rt_retain(args[1]);
VN_OWN Val vn_t32267 = rt_retain(args[2]);
int vn_t32268 = 0;
if (!vn_t32268) {
VN_OWN Val v_8134 = rt_retain(vn_t32265);
VN_OWN Val v_8135 = rt_retain(vn_t32266);
VN_OWN Val v_8136 = rt_retain(vn_t32267);
vn_t32268 = 1;
{
{ VN_OWN Val v_8137 = ({
VN_OWN Val vn_t32269 = rt_retain(v_8136);
rt_call_top(fn_1369_findVunaFiles, 1, (Val[]){vn_t32269});
});
{ VN_OWN Val v_8138 = ({
VN_OWN Val vn_t32270 = rt_retain(v_8137);
rt_array_length(vn_t32270);
});
{ VN_OWN Val v_8139 = ({
VN_OWN Val vn_t32271 = rt_retain(v_8134);
VN_OWN Val vn_t32272 = rt_retain(v_8135);
VN_OWN Val vn_t32273 = rt_retain(v_8137);
VN_OWN Val vn_t32274 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32275 = rt_retain(v_8138);
rt_call_top(fn_1371_loadCheckFiles, 5, (Val[]){vn_t32271, vn_t32272, vn_t32273, vn_t32274, vn_t32275});
});
vn_result = rt_retain(v_8138);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t32268) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1373_doCheck(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32276 = rt_retain(args[0]);
VN_OWN Val vn_t32277 = rt_retain(args[1]);
int vn_t32278 = 0;
if (!vn_t32278) {
VN_OWN Val v_8140 = rt_retain(vn_t32276);
VN_OWN Val v_8141 = rt_retain(vn_t32277);
vn_t32278 = 1;
{
{ VN_OWN Val v_8142 = ({
VN_OWN Val vn_t32279 = rt_retain(v_8140);
VN_OWN Val vn_t32280 = rt_str_new("root", 4);
VN_OWN Val vn_t32281 = rt_str_new(".", 1);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t32279, vn_t32280, vn_t32281});
});
{ VN_OWN Val v_8143 = ({
VN_OWN Val vn_t32282 = rt_retain(v_8140);
VN_OWN Val vn_t32283 = rt_str_new("prelude", 7);
VN_OWN Val vn_t32284 = rt_str_new("prelude/Prelude.vuna", 20);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t32282, vn_t32283, vn_t32284});
});
{ VN_OWN Val v_8144 = ({
VN_OWN Val vn_t32285 = rt_retain(v_8143);
rt_call_top(fn_1361_absNormPath, 1, (Val[]){vn_t32285});
});
{ VN_OWN Val v_8145 = ({
VN_OWN Val vn_t32286 = rt_retain(v_8142);
VN_OWN Val vn_t32287 = rt_retain(v_8143);
VN_OWN Val vn_t32288 = rt_str_new("__Check", 7);
rt_call_top(fn_931_setProjectPaths, 3, (Val[]){vn_t32286, vn_t32287, vn_t32288});
});
{ VN_OWN Val v_8146 = ({
VN_OWN Val vn_t32289 = rt_str_new("Prelude", 7);
VN_OWN Val vn_t32290 = rt_retain(v_8143);
rt_call_top(fn_933_loadModule, 2, (Val[]){vn_t32289, vn_t32290});
});
{ VN_OWN Val v_8147 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32291 = ({
VN_OWN Val vn_t32293 = ({
VN_OWN Val vn_t32294 = rt_str_new("test -d ", 8);
VN_OWN Val vn_t32295 = ({
VN_OWN Val vn_t32296 = rt_retain(v_8141);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32296});
});
rt_str_concat(vn_t32294, vn_t32295);
});
rt_system(vn_t32293);
});
VN_OWN Val vn_t32292 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32291, vn_t32292)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32297 = rt_retain(v_8142);
VN_OWN Val vn_t32298 = rt_retain(v_8144);
VN_OWN Val vn_t32299 = ({
VN_OWN Val vn_t32300 = rt_retain(v_8141);
rt_call_top(fn_1361_absNormPath, 1, (Val[]){vn_t32300});
});
rt_call_top(fn_1372_checkDirectory, 3, (Val[]){vn_t32297, vn_t32298, vn_t32299});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32301 = ({
VN_OWN Val vn_t32303 = ({
VN_OWN Val vn_t32304 = rt_str_new("test -f ", 8);
VN_OWN Val vn_t32305 = ({
VN_OWN Val vn_t32306 = rt_retain(v_8141);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32306});
});
rt_str_concat(vn_t32304, vn_t32305);
});
rt_system(vn_t32303);
});
VN_OWN Val vn_t32302 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t32301, vn_t32302)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_8148 = ({
VN_OWN Val vn_t32307 = rt_retain(v_8142);
VN_OWN Val vn_t32308 = rt_retain(v_8144);
VN_OWN Val vn_t32309 = rt_retain(v_8141);
VN_OWN Val vn_t32310 = rt_str_new("__Check0", 8);
rt_call_top(fn_1370_loadCheckTarget, 4, (Val[]){vn_t32307, vn_t32308, vn_t32309, vn_t32310});
});
rt_int((int64_t)1LL);
})) : (({
VN_OWN Val vn_t32311 = ({
VN_OWN Val vn_t32312 = rt_str_new("check: no such file or directory: ", 34);
VN_OWN Val vn_t32313 = rt_retain(v_8141);
rt_str_concat(vn_t32312, vn_t32313);
});
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32311});
}));
}));
});
{ VN_OWN Val v_8149 = ({
VN_OWN Val vn_t32314 = rt_int((int64_t)0LL);
VN_OWN Val vn_t32315 = ({
VN_OWN Val vn_t32316 = get_32_gLoadOrder();
rt_array_length(vn_t32316);
});
rt_call_top(fn_943_resolveAllModules, 2, (Val[]){vn_t32314, vn_t32315});
});
{ VN_OWN Val v_8150 = ({
VN_OWN Val vn_t32317 = ({
VN_OWN Val vn_t32318 = ({
VN_OWN Val vn_t32320 = ({
VN_OWN Val vn_t32322 = ({
VN_OWN Val vn_t32324 = rt_str_new("check ok: ", 10);
VN_OWN Val vn_t32325 = ({
VN_OWN Val vn_t32326 = rt_retain(v_8147);
rt_str_from_int(vn_t32326);
});
rt_str_concat(vn_t32324, vn_t32325);
});
VN_OWN Val vn_t32323 = rt_str_new(" file(s), ", 10);
rt_str_concat(vn_t32322, vn_t32323);
});
VN_OWN Val vn_t32321 = ({
VN_OWN Val vn_t32327 = ({
VN_OWN Val vn_t32328 = get_32_gLoadOrder();
rt_array_length(vn_t32328);
});
rt_str_from_int(vn_t32327);
});
rt_str_concat(vn_t32320, vn_t32321);
});
VN_OWN Val vn_t32319 = rt_str_new(" module(s)", 10);
rt_str_concat(vn_t32318, vn_t32319);
});
(rt_println(vn_t32317), rt_retain(g_ctor_0));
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
if (!vn_t32278) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1374_shellArgsFrom(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32329 = rt_retain(args[0]);
VN_OWN Val vn_t32330 = rt_retain(args[1]);
int vn_t32331 = 0;
if (!vn_t32331) {
VN_OWN Val v_8151 = rt_retain(vn_t32329);
VN_OWN Val v_8152 = rt_retain(vn_t32330);
vn_t32331 = 1;
{
{ VN_OWN Val v_8153 = ({
VN_OWN Val vn_t32332 = rt_retain(g_ctor_0);
rt_array_new(vn_t32332);
});
{ VN_OWN Val v_8154 = ({
VN_OWN Val vn_t32333 = rt_retain(v_8151);
VN_OWN Val vn_t32334 = rt_retain(v_8152);
VN_OWN Val vn_t32335 = rt_retain(v_8153);
rt_call_top(fn_1375_shellArgsFromGo, 3, (Val[]){vn_t32333, vn_t32334, vn_t32335});
});
{
VN_OWN Val vn_t32336 = rt_retain(v_8153);
vn_result = rt_tail_make(fn_109_cat, 1, (Val[]){vn_t32336});
}
goto vn_loop_done;

}

}

}

}
if (!vn_t32331) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1375_shellArgsFromGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32337 = rt_retain(args[0]);
VN_OWN Val vn_t32338 = rt_retain(args[1]);
VN_OWN Val vn_t32339 = rt_retain(args[2]);
int vn_t32340 = 0;
if (!vn_t32340) {
VN_OWN Val v_8155 = rt_retain(vn_t32337);
VN_OWN Val v_8156 = rt_retain(vn_t32338);
VN_OWN Val v_8157 = rt_retain(vn_t32339);
vn_t32340 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32341 = rt_retain(v_8155);
VN_OWN Val vn_t32342 = rt_retain(v_8156);
rt_retain(vn_bool(rt_ge(vn_t32341, vn_t32342)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_8158 = ({
VN_OWN Val vn_t32343 = rt_retain(v_8157);
VN_OWN Val vn_t32344 = ({
VN_OWN Val vn_t32345 = ({
VN_OWN Val vn_t32346 = rt_retain(v_8155);
rt_arg_at(vn_t32346);
});
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32345});
});
(rt_array_push(vn_t32343, vn_t32344), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8159 = ({
VN_OWN Val vn_t32347 = rt_retain(v_8157);
VN_OWN Val vn_t32348 = rt_str_new(" ", 1);
(rt_array_push(vn_t32347, vn_t32348), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t32349 = rt_retain(v_8155);
VN_OWN Val vn_t32350 = rt_int((int64_t)1LL);
rt_add(vn_t32349, vn_t32350);
});
Val vn_ta_1 = rt_retain(v_8156);
Val vn_ta_2 = rt_retain(v_8157);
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
if (!vn_t32340) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1376_doRun(Val *env, Val *args) {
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
VN_OWN Val vn_t32351 = rt_retain(args[0]);
VN_OWN Val vn_t32352 = rt_retain(args[1]);
VN_OWN Val vn_t32353 = rt_retain(args[2]);
VN_OWN Val vn_t32354 = rt_retain(args[3]);
int vn_t32355 = 0;
if (!vn_t32355) {
VN_OWN Val v_8160 = rt_retain(vn_t32351);
VN_OWN Val v_8161 = rt_retain(vn_t32352);
VN_OWN Val v_8162 = rt_retain(vn_t32353);
VN_OWN Val v_8163 = rt_retain(vn_t32354);
vn_t32355 = 1;
{
{ VN_OWN Val v_8164 = ({
VN_OWN Val vn_t32356 = rt_str_new("/tmp/vuna-run-", 14);
VN_OWN Val vn_t32357 = ({
VN_OWN Val vn_t32358 = ({
VN_OWN Val vn_t32359 = rt_retain(g_ctor_0);
rt_now(vn_t32359);
});
rt_str_from_int(vn_t32358);
});
rt_str_concat(vn_t32356, vn_t32357);
});
{ VN_OWN Val v_8165 = ({
VN_OWN Val vn_t32360 = rt_retain(v_8160);
VN_OWN Val vn_t32361 = rt_str_new("emitC", 5);
VN_OWN Val vn_t32362 = rt_str_new("", 0);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t32360, vn_t32361, vn_t32362});
});
{ VN_OWN Val v_8166 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32363 = rt_retain(v_8165);
VN_OWN Val vn_t32364 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t32363, vn_t32364)));
});
rt_is_ctor(vn_c, 2) ? (rt_retain(v_8165)) : (({
VN_OWN Val vn_t32365 = rt_retain(v_8164);
VN_OWN Val vn_t32366 = rt_str_new(".gen", 4);
rt_str_concat(vn_t32365, vn_t32366);
}));
});
{ VN_OWN Val v_8167 = ({
VN_OWN Val vn_t32367 = rt_retain(v_8160);
VN_OWN Val vn_t32368 = rt_str_new("out", 3);
VN_OWN Val vn_t32369 = rt_retain(v_8164);
(rt_map_set(vn_t32367, vn_t32368, vn_t32369), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8168 = ({
VN_OWN Val vn_t32370 = rt_retain(v_8160);
VN_OWN Val vn_t32371 = rt_retain(v_8161);
rt_call_top(fn_1355_doBuild, 2, (Val[]){vn_t32370, vn_t32371});
});
{ VN_OWN Val v_8169 = ({
VN_OWN Val vn_t32372 = ({
VN_OWN Val vn_t32373 = rt_retain(v_8162);
VN_OWN Val vn_t32374 = rt_int((int64_t)1LL);
rt_add(vn_t32373, vn_t32374);
});
VN_OWN Val vn_t32375 = rt_retain(v_8163);
rt_call_top(fn_1374_shellArgsFrom, 2, (Val[]){vn_t32372, vn_t32375});
});
{ VN_OWN Val v_8170 = ({
VN_OWN Val vn_t32376 = ({
VN_OWN Val vn_t32378 = rt_retain(v_8164);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32378});
});
VN_OWN Val vn_t32377 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32379 = rt_retain(v_8169);
VN_OWN Val vn_t32380 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32379, vn_t32380)));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("", 0)) : (({
VN_OWN Val vn_t32381 = rt_str_new(" ", 1);
VN_OWN Val vn_t32382 = rt_retain(v_8169);
rt_str_concat(vn_t32381, vn_t32382);
}));
});
rt_str_concat(vn_t32376, vn_t32377);
});
{ VN_OWN Val v_8171 = ({
VN_OWN Val vn_t32383 = rt_retain(v_8170);
rt_system(vn_t32383);
});
{ VN_OWN Val v_8172 = ({
VN_OWN Val vn_t32384 = ({
VN_OWN Val vn_t32385 = ({
VN_OWN Val vn_t32387 = ({
VN_OWN Val vn_t32389 = ({
VN_OWN Val vn_t32391 = ({
VN_OWN Val vn_t32393 = rt_str_new("rm -rf ", 7);
VN_OWN Val vn_t32394 = ({
VN_OWN Val vn_t32395 = rt_retain(v_8166);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32395});
});
rt_str_concat(vn_t32393, vn_t32394);
});
VN_OWN Val vn_t32392 = rt_str_new(" ", 1);
rt_str_concat(vn_t32391, vn_t32392);
});
VN_OWN Val vn_t32390 = ({
VN_OWN Val vn_t32396 = rt_retain(v_8164);
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32396});
});
rt_str_concat(vn_t32389, vn_t32390);
});
VN_OWN Val vn_t32388 = rt_str_new(" ", 1);
rt_str_concat(vn_t32387, vn_t32388);
});
VN_OWN Val vn_t32386 = ({
VN_OWN Val vn_t32397 = ({
VN_OWN Val vn_t32398 = rt_retain(v_8164);
VN_OWN Val vn_t32399 = rt_str_new(".gen.c", 6);
rt_str_concat(vn_t32398, vn_t32399);
});
rt_call_top(fn_1357_shellQuote, 1, (Val[]){vn_t32397});
});
rt_str_concat(vn_t32385, vn_t32386);
});
rt_system(vn_t32384);
});
{ VN_OWN Val v_8173 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32400 = rt_retain(v_8171);
VN_OWN Val vn_t32401 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t32400, vn_t32401)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32402 = rt_retain(v_8171);
(rt_exit(vn_t32402), rt_retain(g_ctor_0));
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
if (!vn_t32355) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_1377_main(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t32403 = rt_retain(args[0]);
int vn_t32404 = 0;
if (!vn_t32404) {
if (rt_is_adt(vn_t32403) && rt_adt_tag(vn_t32403) == 0) {
vn_t32404 = 1;
{
{ VN_OWN Val v_8174 = ({
VN_OWN Val vn_t32405 = rt_retain(g_ctor_0);
rt_arg_count(vn_t32405);
});
{ VN_OWN Val v_8175 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32406 = rt_retain(v_8174);
VN_OWN Val vn_t32407 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t32406, vn_t32407)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32408 = rt_str_new("usage: vuna <check|emit-c|build|run|test> <path> [options]", 58);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32408});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8176 = ({
VN_OWN Val vn_t32409 = rt_int((int64_t)0LL);
rt_arg_at(vn_t32409);
});
{ VN_OWN Val v_8177 = ({
VN_OWN Val vn_t32410 = rt_retain(g_ctor_0);
rt_map_new(vn_t32410);
});
{ VN_OWN Val v_8178 = ({
VN_OWN Val vn_t32411 = rt_retain(g_ctor_0);
rt_array_new(vn_t32411);
});
{ VN_OWN Val v_8179 = ({
VN_OWN Val vn_t32412 = rt_retain(v_8178);
VN_OWN Val vn_t32413 = rt_str_new("", 0);
(rt_array_push(vn_t32412, vn_t32413), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_8180 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32414 = rt_retain(v_8176);
VN_OWN Val vn_t32415 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32414, vn_t32415)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32416 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32417 = rt_retain(v_8174);
rt_call_top(fn_1349_findDoubleDash, 2, (Val[]){vn_t32416, vn_t32417});
})) : (rt_retain(v_8174));
});
{ VN_OWN Val v_8181 = ({
VN_OWN Val vn_t32418 = rt_int((int64_t)1LL);
VN_OWN Val vn_t32419 = rt_retain(v_8180);
VN_OWN Val vn_t32420 = rt_retain(v_8174);
VN_OWN Val vn_t32421 = rt_retain(v_8177);
VN_OWN Val vn_t32422 = rt_retain(v_8178);
rt_call_top(fn_1348_parseCliArgsUntil, 5, (Val[]){vn_t32418, vn_t32419, vn_t32420, vn_t32421, vn_t32422});
});
{ VN_OWN Val v_8182 = ({
VN_OWN Val vn_t32423 = rt_retain(v_8178);
VN_OWN Val vn_t32424 = rt_int((int64_t)0LL);
rt_array_get(vn_t32423, vn_t32424);
});
{ VN_OWN Val v_8183 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t32425 = rt_retain(v_8182);
VN_OWN Val vn_t32426 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32425, vn_t32426)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t32427 = rt_retain(v_8176);
VN_OWN Val vn_t32428 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32427, vn_t32428)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("tests", 5)) : (rt_retain(v_8182));
});
{ VN_OWN Val v_8184 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32429 = rt_retain(v_8183);
VN_OWN Val vn_t32430 = rt_str_new("", 0);
rt_retain(vn_bool(rt_eq(vn_t32429, vn_t32430)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32431 = rt_str_new("missing entry file", 18);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32431});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8185 = ({
VN_OWN Val vn_t32432 = ({
VN_OWN Val vn_t32433 = rt_retain(v_8177);
VN_OWN Val vn_t32434 = rt_str_new("split", 5);
VN_OWN Val vn_t32435 = rt_str_new("8", 1);
rt_call_top(fn_1346_optGet, 3, (Val[]){vn_t32433, vn_t32434, vn_t32435});
});
rt_str_to_int(vn_t32432);
});
{ VN_OWN Val v_8186 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t32436 = rt_retain(v_8185);
VN_OWN Val vn_t32437 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_lt(vn_t32436, vn_t32437)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t32438 = rt_str_new("--split requires a non-negative integer", 39);
rt_call_top(fn_108_fail, 1, (Val[]){vn_t32438});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_8187 = ({
VN_OWN Val vn_t32439 = rt_retain(v_8185);
rt_call_top(fn_962_setSplitN, 1, (Val[]){vn_t32439});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32440 = rt_retain(v_8176);
VN_OWN Val vn_t32441 = rt_str_new("check", 5);
rt_retain(vn_bool(rt_eq(vn_t32440, vn_t32441)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32442 = rt_retain(v_8177);
VN_OWN Val vn_t32443 = rt_retain(v_8183);
vn_result = rt_tail_make(fn_1373_doCheck, 2, (Val[]){vn_t32442, vn_t32443});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32444 = rt_retain(v_8176);
VN_OWN Val vn_t32445 = rt_str_new("run", 3);
rt_retain(vn_bool(rt_eq(vn_t32444, vn_t32445)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32446 = rt_retain(v_8177);
VN_OWN Val vn_t32447 = rt_retain(v_8183);
VN_OWN Val vn_t32448 = rt_retain(v_8180);
VN_OWN Val vn_t32449 = rt_retain(v_8174);
vn_result = rt_tail_make(fn_1376_doRun, 4, (Val[]){vn_t32446, vn_t32447, vn_t32448, vn_t32449});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32450 = rt_retain(v_8176);
VN_OWN Val vn_t32451 = rt_str_new("build", 5);
rt_retain(vn_bool(rt_eq(vn_t32450, vn_t32451)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32452 = rt_retain(v_8177);
VN_OWN Val vn_t32453 = rt_retain(v_8183);
vn_result = rt_tail_make(fn_1355_doBuild, 2, (Val[]){vn_t32452, vn_t32453});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32454 = rt_retain(v_8176);
VN_OWN Val vn_t32455 = rt_str_new("emit-c", 6);
rt_retain(vn_bool(rt_eq(vn_t32454, vn_t32455)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32456 = rt_retain(v_8177);
VN_OWN Val vn_t32457 = rt_retain(v_8183);
vn_result = rt_tail_make(fn_1356_doEmitC, 2, (Val[]){vn_t32456, vn_t32457});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t32458 = rt_retain(v_8176);
VN_OWN Val vn_t32459 = rt_str_new("test", 4);
rt_retain(vn_bool(rt_eq(vn_t32458, vn_t32459)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t32460 = rt_retain(v_8177);
VN_OWN Val vn_t32461 = rt_retain(v_8183);
vn_result = rt_tail_make(fn_1337_runTestCommand, 2, (Val[]){vn_t32460, vn_t32461});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t32462 = ({
VN_OWN Val vn_t32463 = rt_str_new("unknown command: ", 17);
VN_OWN Val vn_t32464 = rt_retain(v_8176);
rt_str_concat(vn_t32463, vn_t32464);
});
vn_result = rt_tail_make(fn_108_fail, 1, (Val[]){vn_t32462});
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
if (!vn_t32404) rt_match_fail();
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
VN_OWN Val vn_t32465 = ({
VN_OWN Val vn_t32466 = rt_retain(g_ctor_0);
rt_call_top(fn_141_makeCounters, 1, (Val[]){vn_t32466});
});
rt_call_top(fn_142_boxOf, 1, (Val[]){vn_t32465});
});
  }
  return rt_retain(cell);
}
Val get_2_gRs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32467 = rt_retain(g_ctor_0);
rt_call_top(fn_158_makeRs, 1, (Val[]){vn_t32467});
});
  }
  return rt_retain(cell);
}
Val get_3_gCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32468 = rt_retain(g_ctor_0);
rt_array_new(vn_t32468);
});
  }
  return rt_retain(cell);
}
Val get_4_gOps(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32469 = rt_retain(g_ctor_0);
rt_array_new(vn_t32469);
});
  }
  return rt_retain(cell);
}
Val get_5_gFuncs(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32470 = rt_retain(g_ctor_0);
rt_array_new(vn_t32470);
});
  }
  return rt_retain(cell);
}
Val get_6_gVals(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32471 = rt_retain(g_ctor_0);
rt_array_new(vn_t32471);
});
  }
  return rt_retain(cell);
}
Val get_7_gModules(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32472 = rt_retain(g_ctor_0);
rt_array_new(vn_t32472);
});
  }
  return rt_retain(cell);
}
Val get_8_gFields(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32473 = rt_retain(g_ctor_0);
rt_map_new(vn_t32473);
});
  }
  return rt_retain(cell);
}
Val get_9_gModulesInfo(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32474 = rt_retain(g_ctor_0);
rt_map_new(vn_t32474);
});
  }
  return rt_retain(cell);
}
Val get_10_gClasses(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32475 = rt_retain(g_ctor_0);
rt_map_new(vn_t32475);
});
  }
  return rt_retain(cell);
}
Val get_11_gInstances(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32476 = rt_retain(g_ctor_0);
rt_map_new(vn_t32476);
});
  }
  return rt_retain(cell);
}
Val get_12_gTyNodes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32477 = rt_retain(g_ctor_0);
rt_call_top(fn_216_makeTyStore, 1, (Val[]){vn_t32477});
});
  }
  return rt_retain(cell);
}
Val get_13_gTyPrims(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32478 = rt_retain(g_ctor_0);
rt_call_top(fn_217_makePrimSlots, 1, (Val[]){vn_t32478});
});
  }
  return rt_retain(cell);
}
Val get_14_gBuiltinSchemes(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32479 = rt_retain(g_ctor_0);
rt_map_new(vn_t32479);
});
  }
  return rt_retain(cell);
}
Val get_15_gTyCtors(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32480 = rt_retain(g_ctor_0);
rt_map_new(vn_t32480);
});
  }
  return rt_retain(cell);
}
Val get_16_gEffStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32481 = rt_retain(g_ctor_0);
rt_array_new(vn_t32481);
});
  }
  return rt_retain(cell);
}
Val get_17_gEffTopBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32482 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32482});
});
  }
  return rt_retain(cell);
}
Val get_18_gTcTermVarMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32483 = rt_retain(g_ctor_0);
rt_map_new(vn_t32483);
});
  }
  return rt_retain(cell);
}
Val get_19_gTcCtxBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32484 = ({
VN_OWN Val vn_t32485 = rt_retain(g_ctor_0);
rt_array_new(vn_t32485);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32484});
});
  }
  return rt_retain(cell);
}
Val get_20_gTermSccMap(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32486 = rt_retain(g_ctor_0);
rt_map_new(vn_t32486);
});
  }
  return rt_retain(cell);
}
Val get_21_gInfLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32487 = rt_retain(g_ctor_0);
rt_array_new(vn_t32487);
});
  }
  return rt_retain(cell);
}
Val get_22_gInfLitSetBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32488 = ({
VN_OWN Val vn_t32489 = rt_retain(g_ctor_0);
rt_map_new(vn_t32489);
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32488});
});
  }
  return rt_retain(cell);
}
Val get_23_gSpecLitVars(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32490 = rt_retain(g_ctor_0);
rt_map_new(vn_t32490);
});
  }
  return rt_retain(cell);
}
Val get_24_gBuiltins(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32491 = rt_retain(g_ctor_0);
rt_call_top(fn_550_makeBuiltins, 1, (Val[]){vn_t32491});
});
  }
  return rt_retain(cell);
}
Val get_25_gFixities(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32492 = rt_retain(g_ctor_0);
rt_map_new(vn_t32492);
});
  }
  return rt_retain(cell);
}
Val get_26_gLex(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32493 = rt_retain(g_ctor_0);
rt_call_top(fn_668_makeLex, 1, (Val[]){vn_t32493});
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
VN_OWN Val vn_t32494 = rt_retain(g_ctor_0);
rt_call_top(fn_726_makePs, 1, (Val[]){vn_t32494});
});
  }
  return rt_retain(cell);
}
Val get_30_gMatchStack(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32495 = rt_retain(g_ctor_0);
rt_array_new(vn_t32495);
});
  }
  return rt_retain(cell);
}
Val get_31_gRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32496 = ({
VN_OWN Val vn_t32497 = rt_retain(g_ctor_0);
rt_call_top(fn_927_makeRoot, 1, (Val[]){vn_t32497});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32496});
});
  }
  return rt_retain(cell);
}
Val get_32_gLoadOrder(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32498 = rt_retain(g_ctor_0);
rt_array_new(vn_t32498);
});
  }
  return rt_retain(cell);
}
Val get_33_gLoaded(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32499 = rt_retain(g_ctor_0);
rt_map_new(vn_t32499);
});
  }
  return rt_retain(cell);
}
Val get_34_gVisiting(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32500 = rt_retain(g_ctor_0);
rt_map_new(vn_t32500);
});
  }
  return rt_retain(cell);
}
Val get_35_gProgMeta(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32501 = rt_retain(g_ctor_0);
rt_array_new(vn_t32501);
});
  }
  return rt_retain(cell);
}
Val get_36_gCg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32502 = rt_retain(g_ctor_0);
rt_call_top(fn_944_makeCg, 1, (Val[]){vn_t32502});
});
  }
  return rt_retain(cell);
}
Val get_37_gSplitCfg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32503 = rt_retain(g_ctor_0);
rt_call_top(fn_960_makeSplitCfg, 1, (Val[]){vn_t32503});
});
  }
  return rt_retain(cell);
}
Val get_38_gSplitFnGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32504 = rt_retain(g_ctor_0);
rt_array_new(vn_t32504);
});
  }
  return rt_retain(cell);
}
Val get_39_gSplitValGroups(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32505 = rt_retain(g_ctor_0);
rt_array_new(vn_t32505);
});
  }
  return rt_retain(cell);
}
Val get_40_gReach(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32506 = rt_retain(g_ctor_0);
rt_call_top(fn_973_makeReach, 1, (Val[]){vn_t32506});
});
  }
  return rt_retain(cell);
}
Val get_41_gSpecReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32507 = rt_retain(g_ctor_0);
rt_call_top(fn_1062_makeSpecReg, 1, (Val[]){vn_t32507});
});
  }
  return rt_retain(cell);
}
Val get_42_gSpecValReg(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32508 = rt_retain(g_ctor_0);
rt_map_new(vn_t32508);
});
  }
  return rt_retain(cell);
}
Val get_43_gSpecDoneBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32509 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32509});
});
  }
  return rt_retain(cell);
}
Val get_44_gToml(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32510 = rt_retain(g_ctor_0);
rt_call_top(fn_1189_makeTomlState, 1, (Val[]){vn_t32510});
});
  }
  return rt_retain(cell);
}
Val get_45_gTestCounter(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32511 = rt_int((int64_t)0LL);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32511});
});
  }
  return rt_retain(cell);
}
Val get_46_gTestRootBox(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32512 = rt_str_new("", 0);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t32512});
});
  }
  return rt_retain(cell);
}
Val get_47_okResult(void) {
  static Val cell = 0;
  if (cell == 0) {
    cell = ({
VN_OWN Val vn_t32513 = rt_retain(g_ctor_2);
VN_OWN Val vn_t32514 = rt_str_new("", 0);
rt_alloc_rec(2, (const uint32_t[]){218, 219}, (const Val[]){vn_t32513, vn_t32514});
});
  }
  return rt_retain(cell);
}
