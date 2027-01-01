#include "vn_split.h"

Val fn_392_isUniverseTypeAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5678 = rt_retain(args[0]);
int vn_t5679 = 0;
if (!vn_t5679) {
VN_OWN Val v_1617 = rt_retain(vn_t5678);
vn_t5679 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5680 = rt_retain(v_1617);
VN_OWN Val vn_t5681 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t5680, vn_t5681)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5682 = ({
VN_OWN Val vn_t5684 = rt_retain(v_1617);
rt_retain(rt_rec_get(vn_t5684, 7));
});
VN_OWN Val vn_t5683 = rt_retain(g_ctor_52);
rt_retain(vn_bool(rt_eq(vn_t5682, vn_t5683)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5685 = ({
VN_OWN Val vn_t5687 = rt_retain(v_1617);
rt_retain(rt_rec_get(vn_t5687, 63));
});
VN_OWN Val vn_t5686 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t5685, vn_t5686)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5688 = ({
VN_OWN Val vn_t5690 = rt_retain(v_1617);
rt_retain(rt_rec_get(vn_t5690, 63));
});
VN_OWN Val vn_t5689 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t5688, vn_t5689)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5691 = ({
VN_OWN Val vn_t5693 = rt_retain(v_1617);
rt_retain(rt_rec_get(vn_t5693, 63));
});
VN_OWN Val vn_t5692 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t5691, vn_t5692)));
}));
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
if (!vn_t5679) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_393_resolveTyName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5694 = rt_retain(args[0]);
VN_OWN Val vn_t5695 = rt_retain(args[1]);
int vn_t5696 = 0;
if (!vn_t5696) {
VN_OWN Val v_1618 = rt_retain(vn_t5694);
VN_OWN Val v_1619 = rt_retain(vn_t5695);
vn_t5696 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5697 = rt_retain(v_1618);
VN_OWN Val vn_t5698 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t5697, vn_t5698)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5699 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_238_primInt, 1, (Val[]){vn_t5699});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5700 = rt_retain(v_1618);
VN_OWN Val vn_t5701 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t5700, vn_t5701)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5702 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_244_primFloat, 1, (Val[]){vn_t5702});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5703 = rt_retain(v_1618);
VN_OWN Val vn_t5704 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t5703, vn_t5704)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5705 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_245_primChar, 1, (Val[]){vn_t5705});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5706 = rt_retain(v_1618);
VN_OWN Val vn_t5707 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t5706, vn_t5707)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5708 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_239_primString, 1, (Val[]){vn_t5708});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5709 = rt_retain(v_1618);
VN_OWN Val vn_t5710 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t5709, vn_t5710)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5711 = ({
VN_OWN Val vn_t5712 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t5712});
});
VN_OWN Val vn_t5713 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_map_has(vn_t5711, vn_t5713)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5714 = ({
VN_OWN Val vn_t5715 = rt_str_new("Bool", 4);
rt_call_top(fn_389_lookupTypeInfo, 1, (Val[]){vn_t5715});
});
VN_OWN Val vn_t5716 = ({
VN_OWN Val vn_t5717 = rt_retain(g_ctor_0);
rt_array_new(vn_t5717);
});
vn_result = rt_tail_make(fn_406_applyTypeInfo, 2, (Val[]){vn_t5714, vn_t5716});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5718 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_primBool, 1, (Val[]){vn_t5718});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5719 = rt_retain(v_1618);
VN_OWN Val vn_t5720 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t5719, vn_t5720)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5721 = ({
VN_OWN Val vn_t5722 = rt_retain(g_ctor_0);
rt_call_top(fn_155_rScopeT, 1, (Val[]){vn_t5722});
});
VN_OWN Val vn_t5723 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_map_has(vn_t5721, vn_t5723)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5724 = ({
VN_OWN Val vn_t5725 = rt_str_new("Unit", 4);
rt_call_top(fn_389_lookupTypeInfo, 1, (Val[]){vn_t5725});
});
VN_OWN Val vn_t5726 = ({
VN_OWN Val vn_t5727 = rt_retain(g_ctor_0);
rt_array_new(vn_t5727);
});
vn_result = rt_tail_make(fn_406_applyTypeInfo, 2, (Val[]){vn_t5724, vn_t5726});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5728 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_241_primUnit, 1, (Val[]){vn_t5728});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5729 = rt_retain(v_1618);
VN_OWN Val vn_t5730 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t5729, vn_t5730)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5731 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_242_primArray, 1, (Val[]){vn_t5731});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5732 = rt_retain(v_1618);
VN_OWN Val vn_t5733 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t5732, vn_t5733)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5734 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_243_primMap, 1, (Val[]){vn_t5734});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5735 = rt_retain(v_1618);
VN_OWN Val vn_t5736 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t5735, vn_t5736)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5737 = rt_retain(v_1618);
VN_OWN Val vn_t5738 = rt_str_new("Region", 6);
rt_retain(vn_bool(rt_eq(vn_t5737, vn_t5738)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5739 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_236_primAny, 1, (Val[]){vn_t5739});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5740 = rt_retain(v_1618);
VN_OWN Val vn_t5741 = rt_str_new("Type", 4);
rt_retain(vn_bool(rt_eq(vn_t5740, vn_t5741)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5742 = rt_retain(v_1618);
VN_OWN Val vn_t5743 = rt_str_new("Row", 3);
rt_retain(vn_bool(rt_eq(vn_t5742, vn_t5743)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5744 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_236_primAny, 1, (Val[]){vn_t5744});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5745 = rt_retain(v_1618);
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t5745});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5746 = rt_retain(v_1619);
VN_OWN Val vn_t5747 = rt_retain(v_1618);
rt_retain(vn_bool(rt_map_has(vn_t5746, vn_t5747)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5748 = rt_retain(v_1619);
VN_OWN Val vn_t5749 = rt_retain(v_1618);
VN_OWN Val vn_t5750 = rt_int((int64_t)0LL);
rt_map_get(vn_t5748, vn_t5749, vn_t5750);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1620 = ({
VN_OWN Val vn_t5751 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5751});
});
{ VN_OWN Val v_1621 = ({
VN_OWN Val vn_t5752 = rt_retain(v_1619);
VN_OWN Val vn_t5753 = rt_retain(v_1618);
VN_OWN Val vn_t5754 = rt_retain(v_1620);
(rt_map_set(vn_t5752, vn_t5753, vn_t5754), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1620);
goto vn_loop_done;

}

}

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5755 = ({
VN_OWN Val vn_t5757 = rt_retain(v_1618);
rt_call_top(fn_388_hasTypeInfoName, 1, (Val[]){vn_t5757});
});
VN_OWN Val vn_t5756 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5755, vn_t5756)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1622 = ({
VN_OWN Val vn_t5758 = rt_retain(v_1618);
rt_call_top(fn_389_lookupTypeInfo, 1, (Val[]){vn_t5758});
});
{
VN_OWN Val vn_t5759 = rt_retain(v_1622);
VN_OWN Val vn_t5760 = ({
VN_OWN Val vn_t5761 = rt_retain(g_ctor_0);
rt_array_new(vn_t5761);
});
vn_result = rt_tail_make(fn_405_applyTypeInfoPartial, 2, (Val[]){vn_t5759, vn_t5760});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1623 = ({
VN_OWN Val vn_t5762 = rt_retain(v_1618);
rt_call_top(fn_390_lookupCtorForType, 1, (Val[]){vn_t5762});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5763 = ({
VN_OWN Val vn_t5765 = rt_retain(v_1623);
rt_retain(rt_rec_get(vn_t5765, 64));
});
VN_OWN Val vn_t5764 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ne(vn_t5763, vn_t5764)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5766 = ({
VN_OWN Val vn_t5767 = ({
VN_OWN Val vn_t5769 = ({
VN_OWN Val vn_t5771 = ({
VN_OWN Val vn_t5773 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t5774 = rt_retain(v_1618);
rt_str_concat(vn_t5773, vn_t5774);
});
VN_OWN Val vn_t5772 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t5771, vn_t5772);
});
VN_OWN Val vn_t5770 = ({
VN_OWN Val vn_t5775 = ({
VN_OWN Val vn_t5776 = rt_retain(v_1623);
rt_retain(rt_rec_get(vn_t5776, 64));
});
rt_str_from_int(vn_t5775);
});
rt_str_concat(vn_t5769, vn_t5770);
});
VN_OWN Val vn_t5768 = rt_str_new(" args", 5);
rt_str_concat(vn_t5767, vn_t5768);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5766});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t5777 = ({
VN_OWN Val vn_t5778 = rt_retain(v_1623);
rt_call_top(fn_391_ctorCanonical, 1, (Val[]){vn_t5778});
});
VN_OWN Val vn_t5779 = ({
VN_OWN Val vn_t5780 = rt_retain(g_ctor_0);
rt_array_new(vn_t5780);
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t5777, vn_t5779});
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
if (!vn_t5696) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_394_rowVarForName(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5781 = rt_retain(args[0]);
VN_OWN Val vn_t5782 = rt_retain(args[1]);
int vn_t5783 = 0;
if (!vn_t5783) {
VN_OWN Val v_1624 = rt_retain(vn_t5781);
VN_OWN Val v_1625 = rt_retain(vn_t5782);
vn_t5783 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5784 = rt_retain(v_1625);
VN_OWN Val vn_t5785 = rt_retain(v_1624);
rt_retain(vn_bool(rt_map_has(vn_t5784, vn_t5785)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t5786 = rt_retain(v_1625);
VN_OWN Val vn_t5787 = rt_retain(v_1624);
VN_OWN Val vn_t5788 = rt_int((int64_t)0LL);
rt_map_get(vn_t5786, vn_t5787, vn_t5788);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_1626 = ({
VN_OWN Val vn_t5789 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t5789});
});
{ VN_OWN Val v_1627 = ({
VN_OWN Val vn_t5790 = rt_retain(v_1625);
VN_OWN Val vn_t5791 = rt_retain(v_1624);
VN_OWN Val vn_t5792 = rt_retain(v_1626);
(rt_map_set(vn_t5790, vn_t5791, vn_t5792), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1626);
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t5783) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_395_resolveEffRowAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5793 = rt_retain(args[0]);
VN_OWN Val vn_t5794 = rt_retain(args[1]);
int vn_t5795 = 0;
if (!vn_t5795) {
VN_OWN Val v_1628 = rt_retain(vn_t5793);
VN_OWN Val v_1629 = rt_retain(vn_t5794);
vn_t5795 = 1;
{
{ VN_OWN Val v_1630 = ({
VN_OWN Val vn_t5796 = rt_retain(g_ctor_0);
rt_map_new(vn_t5796);
});
{ VN_OWN Val v_1631 = ({
VN_OWN Val vn_t5797 = rt_retain(g_ctor_0);
rt_array_new(vn_t5797);
});
{ VN_OWN Val v_1632 = ({
VN_OWN Val vn_t5798 = rt_retain(v_1628);
rt_retain(rt_rec_get(vn_t5798, 65));
});
{ VN_OWN Val v_1633 = ({
VN_OWN Val vn_t5799 = rt_retain(v_1632);
VN_OWN Val vn_t5800 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5801 = ({
VN_OWN Val vn_t5802 = rt_retain(v_1632);
rt_array_length(vn_t5802);
});
VN_OWN Val vn_t5803 = rt_retain(v_1629);
VN_OWN Val vn_t5804 = rt_retain(v_1630);
VN_OWN Val vn_t5805 = rt_retain(v_1631);
rt_call_top(fn_396_resolveEffRowNames, 6, (Val[]){vn_t5799, vn_t5800, vn_t5801, vn_t5803, vn_t5804, vn_t5805});
});
{ VN_OWN Val v_1634 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5806 = ({
VN_OWN Val vn_t5808 = rt_retain(v_1628);
rt_retain(rt_rec_get(vn_t5808, 66));
});
VN_OWN Val vn_t5807 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t5806, vn_t5807)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1635 = ({
VN_OWN Val vn_t5809 = ({
VN_OWN Val vn_t5810 = rt_retain(v_1628);
rt_retain(rt_rec_get(vn_t5810, 66));
});
VN_OWN Val vn_t5811 = rt_retain(v_1629);
rt_call_top(fn_394_rowVarForName, 2, (Val[]){vn_t5809, vn_t5811});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5812 = ({
VN_OWN Val vn_t5814 = rt_retain(v_1631);
VN_OWN Val vn_t5815 = rt_retain(v_1635);
rt_call_top(fn_269_rowArrayHasId, 2, (Val[]){vn_t5814, vn_t5815});
});
VN_OWN Val vn_t5813 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5812, vn_t5813)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t5816 = rt_retain(v_1631);
VN_OWN Val vn_t5817 = rt_retain(v_1635);
(rt_array_push(vn_t5816, vn_t5817), rt_retain(g_ctor_0));
}));
});
})) : (rt_int((int64_t)0LL));
});
{
VN_OWN Val vn_t5818 = rt_retain(v_1630);
VN_OWN Val vn_t5819 = rt_retain(v_1631);
vn_result = rt_tail_make(fn_233_tyRowId, 2, (Val[]){vn_t5818, vn_t5819});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t5795) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_396_resolveEffRowNames(Val *env, Val *args) {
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
VN_OWN Val vn_t5820 = rt_retain(args[0]);
VN_OWN Val vn_t5821 = rt_retain(args[1]);
VN_OWN Val vn_t5822 = rt_retain(args[2]);
VN_OWN Val vn_t5823 = rt_retain(args[3]);
VN_OWN Val vn_t5824 = rt_retain(args[4]);
VN_OWN Val vn_t5825 = rt_retain(args[5]);
int vn_t5826 = 0;
if (!vn_t5826) {
VN_OWN Val v_1636 = rt_retain(vn_t5820);
VN_OWN Val v_1637 = rt_retain(vn_t5821);
VN_OWN Val v_1638 = rt_retain(vn_t5822);
VN_OWN Val v_1639 = rt_retain(vn_t5823);
VN_OWN Val v_1640 = rt_retain(vn_t5824);
VN_OWN Val v_1641 = rt_retain(vn_t5825);
vn_t5826 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5827 = rt_retain(v_1637);
VN_OWN Val vn_t5828 = rt_retain(v_1638);
rt_retain(vn_bool(rt_ge(vn_t5827, vn_t5828)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1642 = ({
VN_OWN Val vn_t5829 = rt_retain(v_1636);
VN_OWN Val vn_t5830 = rt_retain(v_1637);
rt_array_get(vn_t5829, vn_t5830);
});
{ VN_OWN Val v_1643 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t5831 = rt_retain(v_1642);
VN_OWN Val vn_t5832 = rt_str_new("console", 7);
rt_retain(vn_bool(rt_eq(vn_t5831, vn_t5832)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5833 = rt_retain(v_1642);
VN_OWN Val vn_t5834 = rt_str_new("clock", 5);
rt_retain(vn_bool(rt_eq(vn_t5833, vn_t5834)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5835 = rt_retain(v_1642);
VN_OWN Val vn_t5836 = rt_str_new("env", 3);
rt_retain(vn_bool(rt_eq(vn_t5835, vn_t5836)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t5837 = rt_retain(v_1642);
VN_OWN Val vn_t5838 = rt_str_new("fs", 2);
rt_retain(vn_bool(rt_eq(vn_t5837, vn_t5838)));
}));
});
rt_is_ctor(vn_c, 2) ? (rt_str_new("io", 2)) : (rt_retain(v_1642));
});
{ VN_OWN Val v_1644 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5839 = ({
VN_OWN Val vn_t5841 = rt_retain(v_1643);
rt_call_top(fn_255_lookupEffectLabel, 1, (Val[]){vn_t5841});
});
VN_OWN Val vn_t5840 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5839, vn_t5840)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t5842 = rt_retain(v_1640);
VN_OWN Val vn_t5843 = rt_retain(v_1643);
VN_OWN Val vn_t5844 = rt_int((int64_t)1LL);
(rt_map_set(vn_t5842, vn_t5843, vn_t5844), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5845 = rt_retain(v_1643);
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t5845});
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1645 = ({
VN_OWN Val vn_t5846 = rt_retain(v_1643);
VN_OWN Val vn_t5847 = rt_retain(v_1639);
rt_call_top(fn_394_rowVarForName, 2, (Val[]){vn_t5846, vn_t5847});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5848 = ({
VN_OWN Val vn_t5850 = rt_retain(v_1641);
VN_OWN Val vn_t5851 = rt_retain(v_1645);
rt_call_top(fn_269_rowArrayHasId, 2, (Val[]){vn_t5850, vn_t5851});
});
VN_OWN Val vn_t5849 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5848, vn_t5849)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t5852 = rt_retain(v_1641);
VN_OWN Val vn_t5853 = rt_retain(v_1645);
(rt_array_push(vn_t5852, vn_t5853), rt_retain(g_ctor_0));
}));
});
})) : (({
VN_OWN Val vn_t5854 = ({
VN_OWN Val vn_t5855 = ({
VN_OWN Val vn_t5857 = rt_str_new("unknown effect '", 16);
VN_OWN Val vn_t5858 = rt_retain(v_1642);
rt_str_concat(vn_t5857, vn_t5858);
});
VN_OWN Val vn_t5856 = rt_str_new("'", 1);
rt_str_concat(vn_t5855, vn_t5856);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t5854});
}));
}));
});
Val vn_ta_0 = rt_retain(v_1636);
Val vn_ta_1 = ({
VN_OWN Val vn_t5859 = rt_retain(v_1637);
VN_OWN Val vn_t5860 = rt_int((int64_t)1LL);
rt_add(vn_t5859, vn_t5860);
});
Val vn_ta_2 = rt_retain(v_1638);
Val vn_ta_3 = rt_retain(v_1639);
Val vn_ta_4 = rt_retain(v_1640);
Val vn_ta_5 = rt_retain(v_1641);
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
if (!vn_t5826) rt_match_fail();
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
Val fn_397_resolveTyAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t5861 = rt_retain(args[0]);
VN_OWN Val vn_t5862 = rt_retain(args[1]);
int vn_t5863 = 0;
if (!vn_t5863) {
VN_OWN Val v_1646 = rt_retain(vn_t5861);
VN_OWN Val v_1647 = rt_retain(vn_t5862);
vn_t5863 = 1;
{
{ VN_OWN Val v_1648 = ({
VN_OWN Val vn_t5864 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5864, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5865 = rt_retain(v_1648);
VN_OWN Val vn_t5866 = rt_retain(g_ctor_52);
rt_retain(vn_bool(rt_eq(vn_t5865, vn_t5866)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5867 = ({
VN_OWN Val vn_t5868 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5868, 63));
});
VN_OWN Val vn_t5869 = rt_retain(v_1647);
vn_result = rt_tail_make(fn_393_resolveTyName, 2, (Val[]){vn_t5867, vn_t5869});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5870 = rt_retain(v_1648);
VN_OWN Val vn_t5871 = rt_retain(g_ctor_56);
rt_retain(vn_bool(rt_eq(vn_t5870, vn_t5871)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5872 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_241_primUnit, 1, (Val[]){vn_t5872});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5873 = rt_retain(v_1648);
VN_OWN Val vn_t5874 = rt_retain(g_ctor_53);
rt_retain(vn_bool(rt_eq(vn_t5873, vn_t5874)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5875 = ({
VN_OWN Val vn_t5877 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5877, 9));
});
VN_OWN Val vn_t5876 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5875, vn_t5876)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1649 = ({
VN_OWN Val vn_t5878 = ({
VN_OWN Val vn_t5879 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5879, 67));
});
VN_OWN Val vn_t5880 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5878, vn_t5880});
});
{ VN_OWN Val v_1650 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5881 = ({
VN_OWN Val vn_t5883 = ({
VN_OWN Val vn_t5884 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5884, 67));
});
rt_call_top(fn_392_isUniverseTypeAst, 1, (Val[]){vn_t5883});
});
VN_OWN Val vn_t5882 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5881, vn_t5882)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_1651 = ({
VN_OWN Val vn_t5885 = rt_retain(v_1650);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t5885});
});
{ VN_OWN Val v_1652 = ({
VN_OWN Val vn_t5886 = rt_retain(v_1647);
VN_OWN Val vn_t5887 = ({
VN_OWN Val vn_t5888 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5888, 68));
});
VN_OWN Val vn_t5889 = rt_retain(v_1651);
(rt_map_set(vn_t5886, vn_t5887, vn_t5889), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t5890 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5890, 10));
});
Val vn_ta_1 = rt_retain(v_1647);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

}

}

} else {
{ VN_OWN Val v_1653 = ({
VN_OWN Val vn_t5891 = ({
VN_OWN Val vn_t5892 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5892, 69));
});
VN_OWN Val vn_t5893 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5891, vn_t5893});
});
{ VN_OWN Val v_1654 = ({
VN_OWN Val vn_t5894 = ({
VN_OWN Val vn_t5895 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5895, 36));
});
VN_OWN Val vn_t5896 = rt_retain(v_1647);
rt_call_top(fn_395_resolveEffRowAst, 2, (Val[]){vn_t5894, vn_t5896});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5897 = ({
VN_OWN Val vn_t5899 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5899, 68));
});
VN_OWN Val vn_t5898 = rt_str_new("", 0);
rt_retain(vn_bool(rt_ne(vn_t5897, vn_t5898)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1655 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t5900 = ({
VN_OWN Val vn_t5902 = ({
VN_OWN Val vn_t5903 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5903, 67));
});
rt_call_top(fn_392_isUniverseTypeAst, 1, (Val[]){vn_t5902});
});
VN_OWN Val vn_t5901 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t5900, vn_t5901)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (rt_int((int64_t)1LL));
});
{ VN_OWN Val v_1656 = ({
VN_OWN Val vn_t5904 = rt_retain(v_1655);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t5904});
});
{ VN_OWN Val v_1657 = ({
VN_OWN Val vn_t5905 = rt_retain(v_1647);
VN_OWN Val vn_t5906 = ({
VN_OWN Val vn_t5907 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5907, 68));
});
VN_OWN Val vn_t5908 = rt_retain(v_1656);
(rt_map_set(vn_t5905, vn_t5906, vn_t5908), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1658 = ({
VN_OWN Val vn_t5909 = ({
VN_OWN Val vn_t5910 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5910, 10));
});
VN_OWN Val vn_t5911 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5909, vn_t5911});
});
{
VN_OWN Val vn_t5912 = rt_retain(v_1653);
VN_OWN Val vn_t5913 = rt_retain(v_1654);
VN_OWN Val vn_t5914 = rt_retain(v_1658);
VN_OWN Val vn_t5915 = ({
VN_OWN Val vn_t5916 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5916, 70));
});
VN_OWN Val vn_t5917 = rt_retain(v_1656);
vn_result = rt_tail_make(fn_228_tyMakePiEff, 5, (Val[]){vn_t5912, vn_t5913, vn_t5914, vn_t5915, vn_t5917});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_1659 = ({
VN_OWN Val vn_t5918 = ({
VN_OWN Val vn_t5919 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5919, 10));
});
VN_OWN Val vn_t5920 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5918, vn_t5920});
});
{
VN_OWN Val vn_t5921 = rt_retain(v_1653);
VN_OWN Val vn_t5922 = rt_retain(v_1654);
VN_OWN Val vn_t5923 = rt_retain(v_1659);
vn_result = rt_tail_make(fn_227_tyMakeFunEff, 3, (Val[]){vn_t5921, vn_t5922, vn_t5923});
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
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5924 = rt_retain(v_1648);
VN_OWN Val vn_t5925 = rt_retain(g_ctor_54);
rt_retain(vn_bool(rt_eq(vn_t5924, vn_t5925)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1660 = ({
VN_OWN Val vn_t5926 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5926, 55));
});
{ VN_OWN Val v_1661 = ({
VN_OWN Val vn_t5927 = rt_retain(g_ctor_0);
rt_array_new(vn_t5927);
});
{ VN_OWN Val v_1662 = ({
VN_OWN Val vn_t5928 = rt_retain(v_1660);
VN_OWN Val vn_t5929 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5930 = ({
VN_OWN Val vn_t5931 = rt_retain(v_1660);
rt_array_length(vn_t5931);
});
VN_OWN Val vn_t5932 = rt_retain(v_1647);
VN_OWN Val vn_t5933 = rt_retain(v_1661);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t5928, vn_t5929, vn_t5930, vn_t5932, vn_t5933});
});
{
VN_OWN Val vn_t5934 = rt_retain(v_1661);
vn_result = rt_tail_make(fn_231_tyTupleId, 1, (Val[]){vn_t5934});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5935 = rt_retain(v_1648);
VN_OWN Val vn_t5936 = rt_retain(g_ctor_55);
rt_retain(vn_bool(rt_eq(vn_t5935, vn_t5936)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1663 = ({
VN_OWN Val vn_t5937 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5937, 53));
});
{ VN_OWN Val v_1664 = ({
VN_OWN Val vn_t5938 = rt_retain(g_ctor_0);
rt_map_new(vn_t5938);
});
{ VN_OWN Val v_1665 = ({
VN_OWN Val vn_t5939 = rt_retain(v_1663);
VN_OWN Val vn_t5940 = rt_int((int64_t)0LL);
VN_OWN Val vn_t5941 = ({
VN_OWN Val vn_t5942 = rt_retain(v_1663);
rt_array_length(vn_t5942);
});
VN_OWN Val vn_t5943 = rt_retain(v_1647);
VN_OWN Val vn_t5944 = rt_retain(v_1664);
rt_call_top(fn_402_resolveTyRecordFields, 5, (Val[]){vn_t5939, vn_t5940, vn_t5941, vn_t5943, vn_t5944});
});
{
VN_OWN Val vn_t5945 = rt_retain(v_1664);
VN_OWN Val vn_t5946 = ({
VN_OWN Val vn_t5947 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5947, 71));
});
vn_result = rt_tail_make(fn_232_tyRecordId, 2, (Val[]){vn_t5945, vn_t5946});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5948 = rt_retain(v_1648);
VN_OWN Val vn_t5949 = rt_retain(g_ctor_57);
rt_retain(vn_bool(rt_eq(vn_t5948, vn_t5949)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5950 = ({
VN_OWN Val vn_t5951 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5951, 72));
});
VN_OWN Val vn_t5952 = ({
VN_OWN Val vn_t5953 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5953, 43));
});
VN_OWN Val vn_t5954 = rt_retain(v_1647);
vn_result = rt_tail_make(fn_403_resolveTyApp, 3, (Val[]){vn_t5950, vn_t5952, vn_t5954});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5955 = rt_retain(v_1648);
VN_OWN Val vn_t5956 = rt_retain(g_ctor_60);
rt_retain(vn_bool(rt_eq(vn_t5955, vn_t5956)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1666 = ({
VN_OWN Val vn_t5957 = ({
VN_OWN Val vn_t5958 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5958, 69));
});
VN_OWN Val vn_t5959 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5957, vn_t5959});
});
{ VN_OWN Val v_1667 = ({
VN_OWN Val vn_t5960 = rt_int((int64_t)1LL);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t5960});
});
{ VN_OWN Val v_1668 = ({
VN_OWN Val vn_t5961 = rt_retain(v_1647);
VN_OWN Val vn_t5962 = ({
VN_OWN Val vn_t5963 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5963, 68));
});
VN_OWN Val vn_t5964 = rt_retain(v_1667);
(rt_map_set(vn_t5961, vn_t5962, vn_t5964), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1669 = ({
VN_OWN Val vn_t5965 = ({
VN_OWN Val vn_t5966 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5966, 10));
});
VN_OWN Val vn_t5967 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5965, vn_t5967});
});
{
VN_OWN Val vn_t5968 = ({
VN_OWN Val vn_t5969 = rt_retain(v_1666);
VN_OWN Val vn_t5970 = rt_retain(v_1669);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5969, vn_t5970});
});
vn_result = rt_tail_make(fn_231_tyTupleId, 1, (Val[]){vn_t5968});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5971 = rt_retain(v_1648);
VN_OWN Val vn_t5972 = rt_retain(g_ctor_61);
rt_retain(vn_bool(rt_eq(vn_t5971, vn_t5972)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1670 = ({
VN_OWN Val vn_t5973 = ({
VN_OWN Val vn_t5974 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5974, 73));
});
VN_OWN Val vn_t5975 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5973, vn_t5975});
});
{ VN_OWN Val v_1671 = ({
VN_OWN Val vn_t5976 = ({
VN_OWN Val vn_t5977 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5977, 74));
});
VN_OWN Val vn_t5978 = rt_retain(v_1647);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t5976, vn_t5978});
});
{
VN_OWN Val vn_t5979 = rt_str_new("Eq", 2);
VN_OWN Val vn_t5980 = ({
VN_OWN Val vn_t5981 = rt_retain(v_1670);
VN_OWN Val vn_t5982 = rt_retain(v_1671);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t5981, vn_t5982});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t5979, vn_t5980});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5983 = rt_retain(v_1648);
VN_OWN Val vn_t5984 = rt_retain(g_ctor_58);
rt_retain(vn_bool(rt_eq(vn_t5983, vn_t5984)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t5985 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_236_primAny, 1, (Val[]){vn_t5985});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5986 = rt_retain(v_1648);
VN_OWN Val vn_t5987 = rt_retain(g_ctor_62);
rt_retain(vn_bool(rt_eq(vn_t5986, vn_t5987)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t5988 = rt_retain(v_1646);
rt_retain(rt_rec_get(vn_t5988, 8));
});
Val vn_ta_1 = rt_retain(v_1647);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{
VN_OWN Val vn_t5989 = ({
VN_OWN Val vn_t5990 = rt_str_new("unsupported type syntax kind ", 29);
VN_OWN Val vn_t5991 = ({
VN_OWN Val vn_t5992 = rt_retain(v_1648);
rt_str_from_int(vn_t5992);
});
rt_str_concat(vn_t5990, vn_t5991);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t5989});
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
if (!vn_t5863) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_398_resolveTyAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t5993 = rt_retain(args[0]);
VN_OWN Val vn_t5994 = rt_retain(args[1]);
VN_OWN Val vn_t5995 = rt_retain(args[2]);
VN_OWN Val vn_t5996 = rt_retain(args[3]);
VN_OWN Val vn_t5997 = rt_retain(args[4]);
int vn_t5998 = 0;
if (!vn_t5998) {
VN_OWN Val v_1672 = rt_retain(vn_t5993);
VN_OWN Val v_1673 = rt_retain(vn_t5994);
VN_OWN Val v_1674 = rt_retain(vn_t5995);
VN_OWN Val v_1675 = rt_retain(vn_t5996);
VN_OWN Val v_1676 = rt_retain(vn_t5997);
vn_t5998 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t5999 = rt_retain(v_1673);
VN_OWN Val vn_t6000 = rt_retain(v_1674);
rt_retain(vn_bool(rt_ge(vn_t5999, vn_t6000)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1677 = ({
VN_OWN Val vn_t6001 = rt_retain(v_1676);
VN_OWN Val vn_t6002 = ({
VN_OWN Val vn_t6003 = ({
VN_OWN Val vn_t6004 = rt_retain(v_1672);
VN_OWN Val vn_t6005 = rt_retain(v_1673);
rt_array_get(vn_t6004, vn_t6005);
});
VN_OWN Val vn_t6006 = rt_retain(v_1675);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6003, vn_t6006});
});
(rt_array_push(vn_t6001, vn_t6002), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1672);
Val vn_ta_1 = ({
VN_OWN Val vn_t6007 = rt_retain(v_1673);
VN_OWN Val vn_t6008 = rt_int((int64_t)1LL);
rt_add(vn_t6007, vn_t6008);
});
Val vn_ta_2 = rt_retain(v_1674);
Val vn_ta_3 = rt_retain(v_1675);
Val vn_ta_4 = rt_retain(v_1676);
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
if (!vn_t5998) rt_match_fail();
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
Val fn_399_resolveConstraintAst(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6009 = rt_retain(args[0]);
VN_OWN Val vn_t6010 = rt_retain(args[1]);
int vn_t6011 = 0;
if (!vn_t6011) {
VN_OWN Val v_1678 = rt_retain(vn_t6009);
VN_OWN Val v_1679 = rt_retain(vn_t6010);
vn_t6011 = 1;
{
{ VN_OWN Val v_1680 = ({
VN_OWN Val vn_t6012 = ({
VN_OWN Val vn_t6013 = rt_retain(v_1678);
rt_retain(rt_rec_get(vn_t6013, 75));
});
rt_call_top(fn_308_lookupClassInfo, 1, (Val[]){vn_t6012});
});
{ VN_OWN Val v_1681 = ({
VN_OWN Val vn_t6014 = rt_retain(v_1678);
rt_retain(rt_rec_get(vn_t6014, 76));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6015 = ({
VN_OWN Val vn_t6017 = rt_retain(v_1681);
rt_array_length(vn_t6017);
});
VN_OWN Val vn_t6016 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_lt(vn_t6015, vn_t6016)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6018 = ({
VN_OWN Val vn_t6019 = ({
VN_OWN Val vn_t6021 = rt_str_new("class constraint '", 18);
VN_OWN Val vn_t6022 = ({
VN_OWN Val vn_t6023 = rt_retain(v_1678);
rt_retain(rt_rec_get(vn_t6023, 75));
});
rt_str_concat(vn_t6021, vn_t6022);
});
VN_OWN Val vn_t6020 = rt_str_new("' requires a type argument", 26);
rt_str_concat(vn_t6019, vn_t6020);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6018});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1682 = ({
VN_OWN Val vn_t6024 = ({
VN_OWN Val vn_t6025 = rt_retain(v_1681);
VN_OWN Val vn_t6026 = rt_int((int64_t)0LL);
rt_array_get(vn_t6025, vn_t6026);
});
VN_OWN Val vn_t6027 = rt_retain(v_1679);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6024, vn_t6027});
});
vn_result = ({
VN_OWN Val vn_t6028 = rt_retain(v_1680);
VN_OWN Val vn_t6029 = rt_retain(v_1682);
rt_alloc_rec(2, (const uint32_t[]){40, 39}, (const Val[]){vn_t6028, vn_t6029});
});
goto vn_loop_done;

}

}
}

}

}

}

}
if (!vn_t6011) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_400_resolveConstraintAstList(Val *env, Val *args) {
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
VN_OWN Val vn_t6030 = rt_retain(args[0]);
VN_OWN Val vn_t6031 = rt_retain(args[1]);
VN_OWN Val vn_t6032 = rt_retain(args[2]);
VN_OWN Val vn_t6033 = rt_retain(args[3]);
VN_OWN Val vn_t6034 = rt_retain(args[4]);
int vn_t6035 = 0;
if (!vn_t6035) {
VN_OWN Val v_1683 = rt_retain(vn_t6030);
VN_OWN Val v_1684 = rt_retain(vn_t6031);
VN_OWN Val v_1685 = rt_retain(vn_t6032);
VN_OWN Val v_1686 = rt_retain(vn_t6033);
VN_OWN Val v_1687 = rt_retain(vn_t6034);
vn_t6035 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6036 = rt_retain(v_1686);
VN_OWN Val vn_t6037 = rt_retain(v_1687);
rt_retain(vn_bool(rt_ge(vn_t6036, vn_t6037)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1688 = ({
VN_OWN Val vn_t6038 = rt_retain(v_1684);
VN_OWN Val vn_t6039 = ({
VN_OWN Val vn_t6040 = ({
VN_OWN Val vn_t6041 = rt_retain(v_1683);
VN_OWN Val vn_t6042 = rt_retain(v_1686);
rt_array_get(vn_t6041, vn_t6042);
});
VN_OWN Val vn_t6043 = rt_retain(v_1685);
rt_call_top(fn_399_resolveConstraintAst, 2, (Val[]){vn_t6040, vn_t6043});
});
(rt_array_push(vn_t6038, vn_t6039), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1683);
Val vn_ta_1 = rt_retain(v_1684);
Val vn_ta_2 = rt_retain(v_1685);
Val vn_ta_3 = ({
VN_OWN Val vn_t6044 = rt_retain(v_1686);
VN_OWN Val vn_t6045 = rt_int((int64_t)1LL);
rt_add(vn_t6044, vn_t6045);
});
Val vn_ta_4 = rt_retain(v_1687);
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
if (!vn_t6035) rt_match_fail();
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
Val fn_401_resolveTyScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6046 = rt_retain(args[0]);
int vn_t6047 = 0;
if (!vn_t6047) {
VN_OWN Val v_1689 = rt_retain(vn_t6046);
vn_t6047 = 1;
{
{ VN_OWN Val v_1690 = ({
VN_OWN Val vn_t6048 = rt_retain(g_ctor_0);
rt_map_new(vn_t6048);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6049 = ({
VN_OWN Val vn_t6051 = rt_retain(v_1689);
rt_retain(rt_rec_get(vn_t6051, 7));
});
VN_OWN Val vn_t6050 = rt_retain(g_ctor_62);
rt_retain(vn_bool(rt_eq(vn_t6049, vn_t6050)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1691 = ({
VN_OWN Val vn_t6052 = rt_retain(g_ctor_0);
rt_array_new(vn_t6052);
});
{ VN_OWN Val v_1692 = ({
VN_OWN Val vn_t6053 = ({
VN_OWN Val vn_t6054 = rt_retain(v_1689);
rt_retain(rt_rec_get(vn_t6054, 51));
});
VN_OWN Val vn_t6055 = rt_retain(v_1691);
VN_OWN Val vn_t6056 = rt_retain(v_1690);
VN_OWN Val vn_t6057 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6058 = ({
VN_OWN Val vn_t6059 = ({
VN_OWN Val vn_t6060 = rt_retain(v_1689);
rt_retain(rt_rec_get(vn_t6060, 51));
});
rt_array_length(vn_t6059);
});
rt_call_top(fn_400_resolveConstraintAstList, 5, (Val[]){vn_t6053, vn_t6055, vn_t6056, vn_t6057, vn_t6058});
});
{ VN_OWN Val v_1693 = ({
VN_OWN Val vn_t6061 = ({
VN_OWN Val vn_t6062 = rt_retain(v_1689);
rt_retain(rt_rec_get(vn_t6062, 8));
});
VN_OWN Val vn_t6063 = rt_retain(v_1690);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6061, vn_t6063});
});
{
VN_OWN Val vn_t6064 = rt_retain(v_1693);
VN_OWN Val vn_t6065 = rt_retain(v_1691);
vn_result = rt_tail_make(fn_328_tyGeneralizeConstrained, 2, (Val[]){vn_t6064, vn_t6065});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_1694 = ({
VN_OWN Val vn_t6066 = rt_retain(v_1689);
VN_OWN Val vn_t6067 = rt_retain(v_1690);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6066, vn_t6067});
});
{
VN_OWN Val vn_t6068 = rt_retain(v_1694);
vn_result = rt_tail_make(fn_327_tyGeneralize, 1, (Val[]){vn_t6068});
}
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t6047) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_402_resolveTyRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t6069 = rt_retain(args[0]);
VN_OWN Val vn_t6070 = rt_retain(args[1]);
VN_OWN Val vn_t6071 = rt_retain(args[2]);
VN_OWN Val vn_t6072 = rt_retain(args[3]);
VN_OWN Val vn_t6073 = rt_retain(args[4]);
int vn_t6074 = 0;
if (!vn_t6074) {
VN_OWN Val v_1695 = rt_retain(vn_t6069);
VN_OWN Val v_1696 = rt_retain(vn_t6070);
VN_OWN Val v_1697 = rt_retain(vn_t6071);
VN_OWN Val v_1698 = rt_retain(vn_t6072);
VN_OWN Val v_1699 = rt_retain(vn_t6073);
vn_t6074 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6075 = rt_retain(v_1696);
VN_OWN Val vn_t6076 = rt_retain(v_1697);
rt_retain(vn_bool(rt_ge(vn_t6075, vn_t6076)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1700 = ({
VN_OWN Val vn_t6077 = rt_retain(v_1695);
VN_OWN Val vn_t6078 = rt_retain(v_1696);
rt_array_get(vn_t6077, vn_t6078);
});
{ VN_OWN Val v_1701 = ({
VN_OWN Val vn_t6079 = rt_retain(v_1699);
VN_OWN Val vn_t6080 = ({
VN_OWN Val vn_t6081 = rt_retain(v_1700);
rt_retain(rt_rec_get(vn_t6081, 54));
});
VN_OWN Val vn_t6082 = ({
VN_OWN Val vn_t6083 = ({
VN_OWN Val vn_t6084 = rt_retain(v_1700);
rt_retain(rt_rec_get(vn_t6084, 49));
});
VN_OWN Val vn_t6085 = rt_retain(v_1698);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6083, vn_t6085});
});
(rt_map_set(vn_t6079, vn_t6080, vn_t6082), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1695);
Val vn_ta_1 = ({
VN_OWN Val vn_t6086 = rt_retain(v_1696);
VN_OWN Val vn_t6087 = rt_int((int64_t)1LL);
rt_add(vn_t6086, vn_t6087);
});
Val vn_ta_2 = rt_retain(v_1697);
Val vn_ta_3 = rt_retain(v_1698);
Val vn_ta_4 = rt_retain(v_1699);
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
if (!vn_t6074) rt_match_fail();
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
Val fn_403_resolveTyApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6088 = rt_retain(args[0]);
VN_OWN Val vn_t6089 = rt_retain(args[1]);
VN_OWN Val vn_t6090 = rt_retain(args[2]);
int vn_t6091 = 0;
if (!vn_t6091) {
VN_OWN Val v_1702 = rt_retain(vn_t6088);
VN_OWN Val v_1703 = rt_retain(vn_t6089);
VN_OWN Val v_1704 = rt_retain(vn_t6090);
vn_t6091 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6092 = ({
VN_OWN Val vn_t6094 = rt_retain(v_1702);
rt_retain(rt_rec_get(vn_t6094, 7));
});
VN_OWN Val vn_t6093 = rt_retain(g_ctor_52);
rt_retain(vn_bool(rt_ne(vn_t6092, vn_t6093)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6095 = rt_str_new("type application requires a named type constructor", 50);
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6095});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1705 = ({
VN_OWN Val vn_t6096 = rt_retain(v_1702);
rt_retain(rt_rec_get(vn_t6096, 63));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6097 = rt_retain(v_1705);
rt_call_top(fn_139_isLowerIdent, 1, (Val[]){vn_t6097});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1706 = ({
VN_OWN Val vn_t6098 = rt_retain(v_1705);
VN_OWN Val vn_t6099 = rt_retain(v_1704);
rt_call_top(fn_393_resolveTyName, 2, (Val[]){vn_t6098, vn_t6099});
});
{ VN_OWN Val v_1707 = ({
VN_OWN Val vn_t6100 = rt_retain(g_ctor_0);
rt_array_new(vn_t6100);
});
{ VN_OWN Val v_1708 = ({
VN_OWN Val vn_t6101 = rt_retain(v_1703);
VN_OWN Val vn_t6102 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6103 = ({
VN_OWN Val vn_t6104 = rt_retain(v_1703);
rt_array_length(vn_t6104);
});
VN_OWN Val vn_t6105 = rt_retain(v_1704);
VN_OWN Val vn_t6106 = rt_retain(v_1707);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t6101, vn_t6102, vn_t6103, vn_t6105, vn_t6106});
});
{
VN_OWN Val vn_t6107 = rt_retain(v_1706);
VN_OWN Val vn_t6108 = rt_retain(v_1707);
VN_OWN Val vn_t6109 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6110 = ({
VN_OWN Val vn_t6111 = rt_retain(v_1707);
rt_array_length(vn_t6111);
});
vn_result = rt_tail_make(fn_404_foldTyApp, 4, (Val[]){vn_t6107, vn_t6108, vn_t6109, vn_t6110});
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
VN_OWN Val vn_t6112 = rt_retain(v_1705);
VN_OWN Val vn_t6113 = rt_str_new("Plus", 4);
rt_retain(vn_bool(rt_eq(vn_t6112, vn_t6113)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6114 = rt_retain(v_1705);
VN_OWN Val vn_t6115 = rt_str_new("Add", 3);
rt_retain(vn_bool(rt_eq(vn_t6114, vn_t6115)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6116 = rt_retain(v_1705);
VN_OWN Val vn_t6117 = rt_str_new("plus", 4);
rt_retain(vn_bool(rt_eq(vn_t6116, vn_t6117)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6118 = rt_retain(v_1705);
VN_OWN Val vn_t6119 = rt_str_new("addNat", 6);
rt_retain(vn_bool(rt_eq(vn_t6118, vn_t6119)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1709 = ({
VN_OWN Val vn_t6120 = rt_retain(g_ctor_0);
rt_array_new(vn_t6120);
});
{ VN_OWN Val v_1710 = ({
VN_OWN Val vn_t6121 = rt_retain(v_1703);
VN_OWN Val vn_t6122 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6123 = ({
VN_OWN Val vn_t6124 = rt_retain(v_1703);
rt_array_length(vn_t6124);
});
VN_OWN Val vn_t6125 = rt_retain(v_1704);
VN_OWN Val vn_t6126 = rt_retain(v_1709);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t6121, vn_t6122, vn_t6123, vn_t6125, vn_t6126});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6127 = ({
VN_OWN Val vn_t6129 = rt_retain(v_1709);
rt_array_length(vn_t6129);
});
VN_OWN Val vn_t6128 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t6127, vn_t6128)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6130 = ({
VN_OWN Val vn_t6131 = ({
VN_OWN Val vn_t6133 = rt_str_new("type-level '", 12);
VN_OWN Val vn_t6134 = rt_retain(v_1705);
rt_str_concat(vn_t6133, vn_t6134);
});
VN_OWN Val vn_t6132 = rt_str_new("' expects 2 arguments", 21);
rt_str_concat(vn_t6131, vn_t6132);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6130});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6135 = ({
VN_OWN Val vn_t6136 = rt_retain(v_1709);
VN_OWN Val vn_t6137 = rt_int((int64_t)0LL);
rt_array_get(vn_t6136, vn_t6137);
});
VN_OWN Val vn_t6138 = ({
VN_OWN Val vn_t6139 = rt_retain(v_1709);
VN_OWN Val vn_t6140 = rt_int((int64_t)1LL);
rt_array_get(vn_t6139, vn_t6140);
});
vn_result = rt_tail_make(fn_277_tyPlusType, 2, (Val[]){vn_t6135, vn_t6138});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6141 = rt_retain(v_1705);
VN_OWN Val vn_t6142 = rt_str_new("Array", 5);
rt_retain(vn_bool(rt_eq(vn_t6141, vn_t6142)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1711 = ({
VN_OWN Val vn_t6143 = rt_retain(g_ctor_0);
rt_array_new(vn_t6143);
});
{ VN_OWN Val v_1712 = ({
VN_OWN Val vn_t6144 = rt_retain(v_1703);
VN_OWN Val vn_t6145 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6146 = ({
VN_OWN Val vn_t6147 = rt_retain(v_1703);
rt_array_length(vn_t6147);
});
VN_OWN Val vn_t6148 = rt_retain(v_1704);
VN_OWN Val vn_t6149 = rt_retain(v_1711);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t6144, vn_t6145, vn_t6146, vn_t6148, vn_t6149});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6150 = ({
VN_OWN Val vn_t6152 = rt_retain(v_1711);
rt_array_length(vn_t6152);
});
VN_OWN Val vn_t6151 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t6150, vn_t6151)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6153 = ({
VN_OWN Val vn_t6154 = rt_str_new("type 'Array' expects 1 type argument, got ", 42);
VN_OWN Val vn_t6155 = ({
VN_OWN Val vn_t6156 = ({
VN_OWN Val vn_t6157 = rt_retain(v_1711);
rt_array_length(vn_t6157);
});
rt_str_from_int(vn_t6156);
});
rt_str_concat(vn_t6154, vn_t6155);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6153});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6158 = rt_str_new("Array", 5);
VN_OWN Val vn_t6159 = rt_retain(v_1711);
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t6158, vn_t6159});
}
goto vn_loop_done;

}
}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6160 = rt_retain(v_1705);
VN_OWN Val vn_t6161 = rt_str_new("Map", 3);
rt_retain(vn_bool(rt_eq(vn_t6160, vn_t6161)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1713 = ({
VN_OWN Val vn_t6162 = rt_retain(g_ctor_0);
rt_array_new(vn_t6162);
});
{ VN_OWN Val v_1714 = ({
VN_OWN Val vn_t6163 = rt_retain(v_1703);
VN_OWN Val vn_t6164 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6165 = ({
VN_OWN Val vn_t6166 = rt_retain(v_1703);
rt_array_length(vn_t6166);
});
VN_OWN Val vn_t6167 = rt_retain(v_1704);
VN_OWN Val vn_t6168 = rt_retain(v_1713);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t6163, vn_t6164, vn_t6165, vn_t6167, vn_t6168});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6169 = ({
VN_OWN Val vn_t6171 = rt_retain(v_1713);
rt_array_length(vn_t6171);
});
VN_OWN Val vn_t6170 = rt_int((int64_t)2LL);
rt_retain(vn_bool(rt_ne(vn_t6169, vn_t6170)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6172 = ({
VN_OWN Val vn_t6173 = rt_str_new("type 'Map' expects 2 type arguments, got ", 41);
VN_OWN Val vn_t6174 = ({
VN_OWN Val vn_t6175 = ({
VN_OWN Val vn_t6176 = rt_retain(v_1713);
rt_array_length(vn_t6176);
});
rt_str_from_int(vn_t6175);
});
rt_str_concat(vn_t6173, vn_t6174);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6172});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6177 = rt_str_new("Map", 3);
VN_OWN Val vn_t6178 = rt_retain(v_1713);
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t6177, vn_t6178});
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
VN_OWN Val vn_t6179 = rt_retain(v_1705);
VN_OWN Val vn_t6180 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6179, vn_t6180)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6181 = rt_retain(v_1705);
VN_OWN Val vn_t6182 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6181, vn_t6182)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6183 = rt_retain(v_1705);
VN_OWN Val vn_t6184 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6183, vn_t6184)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6185 = rt_retain(v_1705);
VN_OWN Val vn_t6186 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6185, vn_t6186)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6187 = rt_retain(v_1705);
VN_OWN Val vn_t6188 = rt_str_new("Bool", 4);
rt_retain(vn_bool(rt_eq(vn_t6187, vn_t6188)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6189 = rt_retain(v_1705);
VN_OWN Val vn_t6190 = rt_str_new("Unit", 4);
rt_retain(vn_bool(rt_eq(vn_t6189, vn_t6190)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6191 = rt_retain(v_1705);
VN_OWN Val vn_t6192 = rt_str_new("Any", 3);
rt_retain(vn_bool(rt_eq(vn_t6191, vn_t6192)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6193 = ({
VN_OWN Val vn_t6194 = ({
VN_OWN Val vn_t6196 = rt_str_new("type '", 6);
VN_OWN Val vn_t6197 = rt_retain(v_1705);
rt_str_concat(vn_t6196, vn_t6197);
});
VN_OWN Val vn_t6195 = rt_str_new("' does not take type arguments", 30);
rt_str_concat(vn_t6194, vn_t6195);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6193});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6198 = ({
VN_OWN Val vn_t6200 = rt_retain(v_1705);
rt_call_top(fn_388_hasTypeInfoName, 1, (Val[]){vn_t6200});
});
VN_OWN Val vn_t6199 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6198, vn_t6199)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1715 = ({
VN_OWN Val vn_t6201 = rt_retain(v_1705);
rt_call_top(fn_389_lookupTypeInfo, 1, (Val[]){vn_t6201});
});
{ VN_OWN Val v_1716 = ({
VN_OWN Val vn_t6202 = rt_retain(g_ctor_0);
rt_array_new(vn_t6202);
});
{ VN_OWN Val v_1717 = ({
VN_OWN Val vn_t6203 = rt_retain(v_1703);
VN_OWN Val vn_t6204 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6205 = ({
VN_OWN Val vn_t6206 = rt_retain(v_1703);
rt_array_length(vn_t6206);
});
VN_OWN Val vn_t6207 = rt_retain(v_1704);
VN_OWN Val vn_t6208 = rt_retain(v_1716);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t6203, vn_t6204, vn_t6205, vn_t6207, vn_t6208});
});
{
VN_OWN Val vn_t6209 = rt_retain(v_1715);
VN_OWN Val vn_t6210 = rt_retain(v_1716);
vn_result = rt_tail_make(fn_405_applyTypeInfoPartial, 2, (Val[]){vn_t6209, vn_t6210});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val v_1718 = ({
VN_OWN Val vn_t6211 = rt_retain(v_1705);
rt_call_top(fn_390_lookupCtorForType, 1, (Val[]){vn_t6211});
});
{ VN_OWN Val v_1719 = ({
VN_OWN Val vn_t6212 = rt_retain(g_ctor_0);
rt_array_new(vn_t6212);
});
{ VN_OWN Val v_1720 = ({
VN_OWN Val vn_t6213 = rt_retain(v_1703);
VN_OWN Val vn_t6214 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6215 = ({
VN_OWN Val vn_t6216 = rt_retain(v_1703);
rt_array_length(vn_t6216);
});
VN_OWN Val vn_t6217 = rt_retain(v_1704);
VN_OWN Val vn_t6218 = rt_retain(v_1719);
rt_call_top(fn_398_resolveTyAstList, 5, (Val[]){vn_t6213, vn_t6214, vn_t6215, vn_t6217, vn_t6218});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6219 = ({
VN_OWN Val vn_t6221 = rt_retain(v_1719);
rt_array_length(vn_t6221);
});
VN_OWN Val vn_t6220 = ({
VN_OWN Val vn_t6222 = rt_retain(v_1718);
rt_retain(rt_rec_get(vn_t6222, 64));
});
rt_retain(vn_bool(rt_ne(vn_t6219, vn_t6220)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6223 = ({
VN_OWN Val vn_t6224 = ({
VN_OWN Val vn_t6226 = ({
VN_OWN Val vn_t6228 = ({
VN_OWN Val vn_t6230 = ({
VN_OWN Val vn_t6232 = rt_str_new("term constructor '", 18);
VN_OWN Val vn_t6233 = rt_retain(v_1705);
rt_str_concat(vn_t6232, vn_t6233);
});
VN_OWN Val vn_t6231 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6230, vn_t6231);
});
VN_OWN Val vn_t6229 = ({
VN_OWN Val vn_t6234 = ({
VN_OWN Val vn_t6235 = rt_retain(v_1718);
rt_retain(rt_rec_get(vn_t6235, 64));
});
rt_str_from_int(vn_t6234);
});
rt_str_concat(vn_t6228, vn_t6229);
});
VN_OWN Val vn_t6227 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t6226, vn_t6227);
});
VN_OWN Val vn_t6225 = ({
VN_OWN Val vn_t6236 = ({
VN_OWN Val vn_t6237 = rt_retain(v_1719);
rt_array_length(vn_t6237);
});
rt_str_from_int(vn_t6236);
});
rt_str_concat(vn_t6224, vn_t6225);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6223});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6238 = ({
VN_OWN Val vn_t6239 = rt_retain(v_1718);
rt_call_top(fn_391_ctorCanonical, 1, (Val[]){vn_t6239});
});
VN_OWN Val vn_t6240 = rt_retain(v_1719);
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t6238, vn_t6240});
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
if (!vn_t6091) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_404_foldTyApp(Val *env, Val *args) {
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
VN_OWN Val vn_t6241 = rt_retain(args[0]);
VN_OWN Val vn_t6242 = rt_retain(args[1]);
VN_OWN Val vn_t6243 = rt_retain(args[2]);
VN_OWN Val vn_t6244 = rt_retain(args[3]);
int vn_t6245 = 0;
if (!vn_t6245) {
VN_OWN Val v_1721 = rt_retain(vn_t6241);
VN_OWN Val v_1722 = rt_retain(vn_t6242);
VN_OWN Val v_1723 = rt_retain(vn_t6243);
VN_OWN Val v_1724 = rt_retain(vn_t6244);
vn_t6245 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6246 = rt_retain(v_1723);
VN_OWN Val vn_t6247 = rt_retain(v_1724);
rt_retain(vn_bool(rt_ge(vn_t6246, vn_t6247)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6248 = rt_retain(v_1721);
vn_result = rt_tail_make(fn_278_tyNormalize, 1, (Val[]){vn_t6248});
}
goto vn_loop_done;

} else {
Val vn_ta_0 = ({
VN_OWN Val vn_t6249 = rt_retain(v_1721);
VN_OWN Val vn_t6250 = ({
VN_OWN Val vn_t6251 = rt_retain(v_1722);
VN_OWN Val vn_t6252 = rt_retain(v_1723);
rt_array_get(vn_t6251, vn_t6252);
});
rt_call_top(fn_230_tyAppId, 2, (Val[]){vn_t6249, vn_t6250});
});
Val vn_ta_1 = rt_retain(v_1722);
Val vn_ta_2 = ({
VN_OWN Val vn_t6253 = rt_retain(v_1723);
VN_OWN Val vn_t6254 = rt_int((int64_t)1LL);
rt_add(vn_t6253, vn_t6254);
});
Val vn_ta_3 = rt_retain(v_1724);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
rt_release(vn_la[3]); vn_la[3] = vn_ta_3;
goto vn_loop_top;

}
}

}

}
if (!vn_t6245) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_405_applyTypeInfoPartial(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6255 = rt_retain(args[0]);
VN_OWN Val vn_t6256 = rt_retain(args[1]);
int vn_t6257 = 0;
if (!vn_t6257) {
VN_OWN Val v_1725 = rt_retain(vn_t6255);
VN_OWN Val v_1726 = rt_retain(vn_t6256);
vn_t6257 = 1;
{
{ VN_OWN Val v_1727 = ({
VN_OWN Val vn_t6258 = rt_retain(v_1725);
rt_retain(rt_rec_get(vn_t6258, 77));
});
{ VN_OWN Val v_1728 = ({
VN_OWN Val vn_t6259 = rt_retain(v_1727);
rt_array_length(vn_t6259);
});
{ VN_OWN Val v_1729 = ({
VN_OWN Val vn_t6260 = rt_retain(v_1726);
rt_array_length(vn_t6260);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6261 = rt_retain(v_1729);
VN_OWN Val vn_t6262 = rt_retain(v_1728);
rt_retain(vn_bool(rt_eq(vn_t6261, vn_t6262)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6263 = rt_retain(v_1725);
VN_OWN Val vn_t6264 = rt_retain(v_1726);
vn_result = rt_tail_make(fn_406_applyTypeInfo, 2, (Val[]){vn_t6263, vn_t6264});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6265 = rt_retain(v_1729);
VN_OWN Val vn_t6266 = rt_retain(v_1728);
rt_retain(vn_bool(rt_lt(vn_t6265, vn_t6266)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6267 = ({
VN_OWN Val vn_t6269 = rt_retain(v_1725);
rt_retain(rt_rec_get(vn_t6269, 78));
});
VN_OWN Val vn_t6268 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6267, vn_t6268)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6270 = ({
VN_OWN Val vn_t6272 = rt_retain(v_1725);
rt_retain(rt_rec_get(vn_t6272, 79));
});
VN_OWN Val vn_t6271 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6270, vn_t6271)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6273 = ({
VN_OWN Val vn_t6274 = rt_retain(v_1725);
rt_retain(rt_rec_get(vn_t6274, 33));
});
VN_OWN Val vn_t6275 = rt_retain(v_1726);
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t6273, vn_t6275});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6276 = ({
VN_OWN Val vn_t6277 = ({
VN_OWN Val vn_t6279 = ({
VN_OWN Val vn_t6281 = ({
VN_OWN Val vn_t6283 = ({
VN_OWN Val vn_t6285 = rt_str_new("type '", 6);
VN_OWN Val vn_t6286 = ({
VN_OWN Val vn_t6287 = rt_retain(v_1725);
rt_retain(rt_rec_get(vn_t6287, 80));
});
rt_str_concat(vn_t6285, vn_t6286);
});
VN_OWN Val vn_t6284 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6283, vn_t6284);
});
VN_OWN Val vn_t6282 = ({
VN_OWN Val vn_t6288 = rt_retain(v_1728);
rt_str_from_int(vn_t6288);
});
rt_str_concat(vn_t6281, vn_t6282);
});
VN_OWN Val vn_t6280 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t6279, vn_t6280);
});
VN_OWN Val vn_t6278 = ({
VN_OWN Val vn_t6289 = rt_retain(v_1729);
rt_str_from_int(vn_t6289);
});
rt_str_concat(vn_t6277, vn_t6278);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6276});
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
if (!vn_t6257) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_406_applyTypeInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6290 = rt_retain(args[0]);
VN_OWN Val vn_t6291 = rt_retain(args[1]);
int vn_t6292 = 0;
if (!vn_t6292) {
VN_OWN Val v_1730 = rt_retain(vn_t6290);
VN_OWN Val v_1731 = rt_retain(vn_t6291);
vn_t6292 = 1;
{
{ VN_OWN Val v_1732 = ({
VN_OWN Val vn_t6293 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6293, 77));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6294 = ({
VN_OWN Val vn_t6296 = rt_retain(v_1731);
rt_array_length(vn_t6296);
});
VN_OWN Val vn_t6295 = ({
VN_OWN Val vn_t6297 = rt_retain(v_1732);
rt_array_length(vn_t6297);
});
rt_retain(vn_bool(rt_ne(vn_t6294, vn_t6295)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6298 = ({
VN_OWN Val vn_t6299 = ({
VN_OWN Val vn_t6301 = ({
VN_OWN Val vn_t6303 = ({
VN_OWN Val vn_t6305 = ({
VN_OWN Val vn_t6307 = rt_str_new("type '", 6);
VN_OWN Val vn_t6308 = ({
VN_OWN Val vn_t6309 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6309, 80));
});
rt_str_concat(vn_t6307, vn_t6308);
});
VN_OWN Val vn_t6306 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t6305, vn_t6306);
});
VN_OWN Val vn_t6304 = ({
VN_OWN Val vn_t6310 = ({
VN_OWN Val vn_t6311 = rt_retain(v_1732);
rt_array_length(vn_t6311);
});
rt_str_from_int(vn_t6310);
});
rt_str_concat(vn_t6303, vn_t6304);
});
VN_OWN Val vn_t6302 = rt_str_new(" type arguments, got ", 21);
rt_str_concat(vn_t6301, vn_t6302);
});
VN_OWN Val vn_t6300 = ({
VN_OWN Val vn_t6312 = ({
VN_OWN Val vn_t6313 = rt_retain(v_1731);
rt_array_length(vn_t6313);
});
rt_str_from_int(vn_t6312);
});
rt_str_concat(vn_t6299, vn_t6300);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6298});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6314 = ({
VN_OWN Val vn_t6316 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6316, 78));
});
VN_OWN Val vn_t6315 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6314, vn_t6315)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1733 = ({
VN_OWN Val vn_t6317 = rt_retain(g_ctor_0);
rt_map_new(vn_t6317);
});
{ VN_OWN Val v_1734 = ({
VN_OWN Val vn_t6318 = rt_retain(v_1732);
VN_OWN Val vn_t6319 = rt_retain(v_1731);
VN_OWN Val vn_t6320 = rt_retain(v_1733);
VN_OWN Val vn_t6321 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6322 = ({
VN_OWN Val vn_t6323 = rt_retain(v_1732);
rt_array_length(vn_t6323);
});
rt_call_top(fn_407_applyTypeAliasParams, 5, (Val[]){vn_t6318, vn_t6319, vn_t6320, vn_t6321, vn_t6322});
});
{
VN_OWN Val vn_t6324 = ({
VN_OWN Val vn_t6325 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6325, 81));
});
VN_OWN Val vn_t6326 = rt_retain(v_1733);
vn_result = rt_tail_make(fn_397_resolveTyAst, 2, (Val[]){vn_t6324, vn_t6326});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6327 = ({
VN_OWN Val vn_t6329 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6329, 79));
});
VN_OWN Val vn_t6328 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6327, vn_t6328)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1735 = ({
VN_OWN Val vn_t6330 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6330, 82));
});
{ VN_OWN Val v_1736 = ({
VN_OWN Val vn_t6331 = rt_retain(v_1735);
VN_OWN Val vn_t6332 = rt_int((int64_t)0LL);
rt_array_get(vn_t6331, vn_t6332);
});
{ VN_OWN Val v_1737 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6333 = rt_retain(v_1736);
VN_OWN Val vn_t6334 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6333, vn_t6334)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6335 = ({
VN_OWN Val vn_t6336 = ({
VN_OWN Val vn_t6338 = rt_str_new("record type '", 13);
VN_OWN Val vn_t6339 = ({
VN_OWN Val vn_t6340 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6340, 80));
});
rt_str_concat(vn_t6338, vn_t6339);
});
VN_OWN Val vn_t6337 = rt_str_new("' is not finished", 17);
rt_str_concat(vn_t6336, vn_t6337);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t6335});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1738 = ({
VN_OWN Val vn_t6341 = rt_retain(v_1735);
VN_OWN Val vn_t6342 = rt_int((int64_t)1LL);
rt_array_get(vn_t6341, vn_t6342);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6343 = ({
VN_OWN Val vn_t6345 = rt_retain(v_1732);
rt_array_length(vn_t6345);
});
VN_OWN Val vn_t6344 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6343, vn_t6344)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_1736);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1739 = ({
VN_OWN Val vn_t6346 = rt_retain(g_ctor_0);
rt_map_new(vn_t6346);
});
{ VN_OWN Val v_1740 = ({
VN_OWN Val vn_t6347 = rt_retain(v_1738);
VN_OWN Val vn_t6348 = rt_retain(v_1731);
VN_OWN Val vn_t6349 = rt_retain(v_1739);
VN_OWN Val vn_t6350 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6351 = ({
VN_OWN Val vn_t6352 = rt_retain(v_1732);
rt_array_length(vn_t6352);
});
rt_call_top(fn_408_applyTypeSubst, 5, (Val[]){vn_t6347, vn_t6348, vn_t6349, vn_t6350, vn_t6351});
});
{
VN_OWN Val vn_t6353 = rt_retain(v_1736);
VN_OWN Val vn_t6354 = rt_retain(v_1739);
vn_result = rt_tail_make(fn_332_tyCloneSubst, 2, (Val[]){vn_t6353, vn_t6354});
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
VN_OWN Val vn_t6355 = ({
VN_OWN Val vn_t6356 = rt_retain(v_1730);
rt_retain(rt_rec_get(vn_t6356, 33));
});
VN_OWN Val vn_t6357 = rt_retain(v_1731);
vn_result = rt_tail_make(fn_225_tyConId, 2, (Val[]){vn_t6355, vn_t6357});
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
if (!vn_t6292) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_407_applyTypeAliasParams(Val *env, Val *args) {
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
VN_OWN Val vn_t6358 = rt_retain(args[0]);
VN_OWN Val vn_t6359 = rt_retain(args[1]);
VN_OWN Val vn_t6360 = rt_retain(args[2]);
VN_OWN Val vn_t6361 = rt_retain(args[3]);
VN_OWN Val vn_t6362 = rt_retain(args[4]);
int vn_t6363 = 0;
if (!vn_t6363) {
VN_OWN Val v_1741 = rt_retain(vn_t6358);
VN_OWN Val v_1742 = rt_retain(vn_t6359);
VN_OWN Val v_1743 = rt_retain(vn_t6360);
VN_OWN Val v_1744 = rt_retain(vn_t6361);
VN_OWN Val v_1745 = rt_retain(vn_t6362);
vn_t6363 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6364 = rt_retain(v_1744);
VN_OWN Val vn_t6365 = rt_retain(v_1745);
rt_retain(vn_bool(rt_ge(vn_t6364, vn_t6365)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1746 = ({
VN_OWN Val vn_t6366 = rt_retain(v_1743);
VN_OWN Val vn_t6367 = ({
VN_OWN Val vn_t6368 = rt_retain(v_1741);
VN_OWN Val vn_t6369 = rt_retain(v_1744);
rt_array_get(vn_t6368, vn_t6369);
});
VN_OWN Val vn_t6370 = ({
VN_OWN Val vn_t6371 = rt_retain(v_1742);
VN_OWN Val vn_t6372 = rt_retain(v_1744);
rt_array_get(vn_t6371, vn_t6372);
});
(rt_map_set(vn_t6366, vn_t6367, vn_t6370), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1741);
Val vn_ta_1 = rt_retain(v_1742);
Val vn_ta_2 = rt_retain(v_1743);
Val vn_ta_3 = ({
VN_OWN Val vn_t6373 = rt_retain(v_1744);
VN_OWN Val vn_t6374 = rt_int((int64_t)1LL);
rt_add(vn_t6373, vn_t6374);
});
Val vn_ta_4 = rt_retain(v_1745);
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
if (!vn_t6363) rt_match_fail();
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
Val fn_408_applyTypeSubst(Val *env, Val *args) {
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
VN_OWN Val vn_t6375 = rt_retain(args[0]);
VN_OWN Val vn_t6376 = rt_retain(args[1]);
VN_OWN Val vn_t6377 = rt_retain(args[2]);
VN_OWN Val vn_t6378 = rt_retain(args[3]);
VN_OWN Val vn_t6379 = rt_retain(args[4]);
int vn_t6380 = 0;
if (!vn_t6380) {
VN_OWN Val v_1747 = rt_retain(vn_t6375);
VN_OWN Val v_1748 = rt_retain(vn_t6376);
VN_OWN Val v_1749 = rt_retain(vn_t6377);
VN_OWN Val v_1750 = rt_retain(vn_t6378);
VN_OWN Val v_1751 = rt_retain(vn_t6379);
vn_t6380 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6381 = rt_retain(v_1750);
VN_OWN Val vn_t6382 = rt_retain(v_1751);
rt_retain(vn_bool(rt_ge(vn_t6381, vn_t6382)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1752 = ({
VN_OWN Val vn_t6383 = rt_retain(v_1749);
VN_OWN Val vn_t6384 = ({
VN_OWN Val vn_t6385 = ({
VN_OWN Val vn_t6386 = rt_retain(v_1747);
VN_OWN Val vn_t6387 = rt_retain(v_1750);
rt_array_get(vn_t6386, vn_t6387);
});
rt_str_from_int(vn_t6385);
});
VN_OWN Val vn_t6388 = ({
VN_OWN Val vn_t6389 = rt_retain(v_1748);
VN_OWN Val vn_t6390 = rt_retain(v_1750);
rt_array_get(vn_t6389, vn_t6390);
});
(rt_map_set(vn_t6383, vn_t6384, vn_t6388), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1747);
Val vn_ta_1 = rt_retain(v_1748);
Val vn_ta_2 = rt_retain(v_1749);
Val vn_ta_3 = ({
VN_OWN Val vn_t6391 = rt_retain(v_1750);
VN_OWN Val vn_t6392 = rt_int((int64_t)1LL);
rt_add(vn_t6391, vn_t6392);
});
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

}
if (!vn_t6380) rt_match_fail();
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
Val fn_409_tyArrowResult(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6393 = rt_retain(args[0]);
int vn_t6394 = 0;
if (!vn_t6394) {
VN_OWN Val v_1753 = rt_retain(vn_t6393);
vn_t6394 = 1;
{
{ VN_OWN Val v_1754 = ({
VN_OWN Val vn_t6395 = rt_retain(v_1753);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6395});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6396 = ({
VN_OWN Val vn_t6398 = rt_retain(v_1754);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6398});
});
VN_OWN Val vn_t6397 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t6396, vn_t6397)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t6399 = ({
VN_OWN Val vn_t6400 = rt_retain(v_1754);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6400});
});
VN_OWN Val vn_t6401 = rt_int((int64_t)2LL);
rt_array_get(vn_t6399, vn_t6401);
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
vn_result = rt_retain(v_1754);
goto vn_loop_done;

}
}

}

}

}
if (!vn_t6394) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_410_tyArrowArgs(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6402 = rt_retain(args[0]);
VN_OWN Val vn_t6403 = rt_retain(args[1]);
int vn_t6404 = 0;
if (!vn_t6404) {
VN_OWN Val v_1755 = rt_retain(vn_t6402);
VN_OWN Val v_1756 = rt_retain(vn_t6403);
vn_t6404 = 1;
{
{ VN_OWN Val v_1757 = ({
VN_OWN Val vn_t6405 = rt_retain(g_ctor_0);
rt_array_new(vn_t6405);
});
{ VN_OWN Val v_1758 = ({
VN_OWN Val vn_t6406 = rt_retain(v_1755);
VN_OWN Val vn_t6407 = rt_retain(v_1756);
VN_OWN Val vn_t6408 = rt_retain(v_1757);
rt_call_top(fn_411_tyArrowArgsGo, 3, (Val[]){vn_t6406, vn_t6407, vn_t6408});
});
vn_result = rt_retain(v_1757);
goto vn_loop_done;

}

}

}

}
if (!vn_t6404) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_411_tyArrowArgsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6409 = rt_retain(args[0]);
VN_OWN Val vn_t6410 = rt_retain(args[1]);
VN_OWN Val vn_t6411 = rt_retain(args[2]);
int vn_t6412 = 0;
if (!vn_t6412) {
VN_OWN Val v_1759 = rt_retain(vn_t6409);
VN_OWN Val v_1760 = rt_retain(vn_t6410);
VN_OWN Val v_1761 = rt_retain(vn_t6411);
vn_t6412 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6413 = rt_retain(v_1760);
VN_OWN Val vn_t6414 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_le(vn_t6413, vn_t6414)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1762 = ({
VN_OWN Val vn_t6415 = rt_retain(v_1759);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6415});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6416 = ({
VN_OWN Val vn_t6418 = rt_retain(v_1762);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6418});
});
VN_OWN Val vn_t6417 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_ne(vn_t6416, vn_t6417)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6419 = rt_str_new("function signature has too few arrows for its clauses", 53);
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6419});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1763 = ({
VN_OWN Val vn_t6420 = rt_retain(v_1762);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6420});
});
{ VN_OWN Val v_1764 = ({
VN_OWN Val vn_t6421 = rt_retain(v_1761);
VN_OWN Val vn_t6422 = ({
VN_OWN Val vn_t6423 = rt_retain(v_1763);
VN_OWN Val vn_t6424 = rt_int((int64_t)1LL);
rt_array_get(vn_t6423, vn_t6424);
});
(rt_array_push(vn_t6421, vn_t6422), rt_retain(g_ctor_0));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t6425 = rt_retain(v_1763);
VN_OWN Val vn_t6426 = rt_int((int64_t)2LL);
rt_array_get(vn_t6425, vn_t6426);
});
Val vn_ta_1 = ({
VN_OWN Val vn_t6427 = rt_retain(v_1760);
VN_OWN Val vn_t6428 = rt_int((int64_t)1LL);
rt_sub(vn_t6427, vn_t6428);
});
Val vn_ta_2 = rt_retain(v_1761);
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
if (!vn_t6412) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_412_finishDataDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6429 = rt_retain(args[0]);
VN_OWN Val vn_t6430 = rt_retain(args[1]);
int vn_t6431 = 0;
if (!vn_t6431) {
VN_OWN Val v_1765 = rt_retain(vn_t6429);
VN_OWN Val v_1766 = rt_retain(vn_t6430);
vn_t6431 = 1;
{
{ VN_OWN Val v_1767 = ({
VN_OWN Val vn_t6432 = ({
VN_OWN Val vn_t6433 = rt_retain(v_1765);
rt_retain(rt_rec_get(vn_t6433, 83));
});
VN_OWN Val vn_t6434 = ({
VN_OWN Val vn_t6435 = rt_retain(v_1766);
rt_retain(rt_rec_get(vn_t6435, 63));
});
VN_OWN Val vn_t6436 = rt_int((int64_t)0LL);
rt_map_get(vn_t6432, vn_t6434, vn_t6436);
});
{ VN_OWN Val v_1768 = ({
VN_OWN Val vn_t6437 = rt_retain(v_1766);
rt_retain(rt_rec_get(vn_t6437, 84));
});
{ VN_OWN Val v_1769 = ({
VN_OWN Val vn_t6438 = rt_retain(v_1765);
VN_OWN Val vn_t6439 = rt_retain(v_1766);
VN_OWN Val vn_t6440 = rt_retain(v_1767);
VN_OWN Val vn_t6441 = rt_retain(v_1768);
VN_OWN Val vn_t6442 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6443 = ({
VN_OWN Val vn_t6444 = rt_retain(v_1768);
rt_array_length(vn_t6444);
});
rt_call_top(fn_413_finishDataCtors, 6, (Val[]){vn_t6438, vn_t6439, vn_t6440, vn_t6441, vn_t6442, vn_t6443});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t6431) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_413_finishDataCtors(Val *env, Val *args) {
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
VN_OWN Val vn_t6445 = rt_retain(args[0]);
VN_OWN Val vn_t6446 = rt_retain(args[1]);
VN_OWN Val vn_t6447 = rt_retain(args[2]);
VN_OWN Val vn_t6448 = rt_retain(args[3]);
VN_OWN Val vn_t6449 = rt_retain(args[4]);
VN_OWN Val vn_t6450 = rt_retain(args[5]);
int vn_t6451 = 0;
if (!vn_t6451) {
VN_OWN Val v_1770 = rt_retain(vn_t6445);
VN_OWN Val v_1771 = rt_retain(vn_t6446);
VN_OWN Val v_1772 = rt_retain(vn_t6447);
VN_OWN Val v_1773 = rt_retain(vn_t6448);
VN_OWN Val v_1774 = rt_retain(vn_t6449);
VN_OWN Val v_1775 = rt_retain(vn_t6450);
vn_t6451 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6452 = rt_retain(v_1774);
VN_OWN Val vn_t6453 = rt_retain(v_1775);
rt_retain(vn_bool(rt_ge(vn_t6452, vn_t6453)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1776 = ({
VN_OWN Val vn_t6454 = rt_retain(v_1773);
VN_OWN Val vn_t6455 = rt_retain(v_1774);
rt_array_get(vn_t6454, vn_t6455);
});
{ VN_OWN Val v_1777 = ({
VN_OWN Val vn_t6456 = ({
VN_OWN Val vn_t6457 = rt_retain(v_1770);
rt_retain(rt_rec_get(vn_t6457, 85));
});
VN_OWN Val vn_t6458 = ({
VN_OWN Val vn_t6459 = rt_retain(v_1776);
rt_retain(rt_rec_get(vn_t6459, 86));
});
VN_OWN Val vn_t6460 = rt_int((int64_t)0LL);
rt_map_get(vn_t6456, vn_t6458, vn_t6460);
});
{ VN_OWN Val v_1778 = ({
VN_OWN Val vn_t6461 = rt_retain(g_ctor_0);
rt_map_new(vn_t6461);
});
{ VN_OWN Val v_1779 = ({
VN_OWN Val vn_t6462 = ({
VN_OWN Val vn_t6463 = rt_retain(v_1776);
rt_retain(rt_rec_get(vn_t6463, 87));
});
VN_OWN Val vn_t6464 = rt_retain(v_1778);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6462, vn_t6464});
});
{ VN_OWN Val v_1780 = ({
VN_OWN Val vn_t6465 = rt_retain(v_1779);
rt_call_top(fn_409_tyArrowResult, 1, (Val[]){vn_t6465});
});
{ VN_OWN Val v_1781 = ({
VN_OWN Val vn_t6466 = rt_retain(v_1780);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6466});
});
{ VN_OWN Val v_1782 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6467 = ({
VN_OWN Val vn_t6469 = rt_retain(v_1781);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6469});
});
VN_OWN Val vn_t6468 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_ne(vn_t6467, vn_t6468)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6470 = ({
VN_OWN Val vn_t6471 = ({
VN_OWN Val vn_t6473 = ({
VN_OWN Val vn_t6475 = ({
VN_OWN Val vn_t6477 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6478 = ({
VN_OWN Val vn_t6479 = rt_retain(v_1776);
rt_retain(rt_rec_get(vn_t6479, 86));
});
rt_str_concat(vn_t6477, vn_t6478);
});
VN_OWN Val vn_t6476 = rt_str_new("' must return type '", 20);
rt_str_concat(vn_t6475, vn_t6476);
});
VN_OWN Val vn_t6474 = ({
VN_OWN Val vn_t6480 = rt_retain(v_1772);
rt_retain(rt_rec_get(vn_t6480, 80));
});
rt_str_concat(vn_t6473, vn_t6474);
});
VN_OWN Val vn_t6472 = rt_str_new("'", 1);
rt_str_concat(vn_t6471, vn_t6472);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t6470});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6481 = ({
VN_OWN Val vn_t6483 = ({
VN_OWN Val vn_t6484 = rt_retain(v_1781);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6484});
});
VN_OWN Val vn_t6485 = rt_int((int64_t)1LL);
rt_array_get(vn_t6483, vn_t6485);
});
VN_OWN Val vn_t6482 = ({
VN_OWN Val vn_t6486 = rt_retain(v_1772);
rt_retain(rt_rec_get(vn_t6486, 33));
});
rt_retain(vn_bool(rt_ne(vn_t6481, vn_t6482)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6487 = ({
VN_OWN Val vn_t6488 = ({
VN_OWN Val vn_t6490 = ({
VN_OWN Val vn_t6492 = ({
VN_OWN Val vn_t6494 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6495 = ({
VN_OWN Val vn_t6496 = rt_retain(v_1776);
rt_retain(rt_rec_get(vn_t6496, 86));
});
rt_str_concat(vn_t6494, vn_t6495);
});
VN_OWN Val vn_t6493 = rt_str_new("' returns wrong type '", 22);
rt_str_concat(vn_t6492, vn_t6493);
});
VN_OWN Val vn_t6491 = ({
VN_OWN Val vn_t6497 = rt_retain(v_1781);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6497});
});
rt_str_concat(vn_t6490, vn_t6491);
});
VN_OWN Val vn_t6489 = rt_str_new("'", 1);
rt_str_concat(vn_t6488, vn_t6489);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t6487});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6498 = ({
VN_OWN Val vn_t6500 = ({
VN_OWN Val vn_t6501 = ({
VN_OWN Val vn_t6502 = rt_retain(v_1781);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6502});
});
VN_OWN Val vn_t6503 = rt_int((int64_t)2LL);
rt_array_get(vn_t6501, vn_t6503);
});
rt_array_length(vn_t6500);
});
VN_OWN Val vn_t6499 = ({
VN_OWN Val vn_t6504 = ({
VN_OWN Val vn_t6505 = rt_retain(v_1772);
rt_retain(rt_rec_get(vn_t6505, 77));
});
rt_array_length(vn_t6504);
});
rt_retain(vn_bool(rt_ne(vn_t6498, vn_t6499)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6506 = ({
VN_OWN Val vn_t6507 = ({
VN_OWN Val vn_t6509 = rt_str_new("constructor '", 13);
VN_OWN Val vn_t6510 = ({
VN_OWN Val vn_t6511 = rt_retain(v_1776);
rt_retain(rt_rec_get(vn_t6511, 86));
});
rt_str_concat(vn_t6509, vn_t6510);
});
VN_OWN Val vn_t6508 = rt_str_new("' has wrong number of type arguments", 36);
rt_str_concat(vn_t6507, vn_t6508);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t6506});
})) : (rt_int((int64_t)0LL));
}));
}));
});
{ VN_OWN Val v_1783 = ({
VN_OWN Val vn_t6512 = rt_retain(v_1779);
rt_call_top(fn_327_tyGeneralize, 1, (Val[]){vn_t6512});
});
{ VN_OWN Val v_1784 = ({
VN_OWN Val vn_t6513 = ({
VN_OWN Val vn_t6514 = rt_retain(v_1777);
rt_retain(rt_rec_get(vn_t6514, 56));
});
VN_OWN Val vn_t6515 = rt_retain(v_1783);
rt_call_top(fn_343_schemeBoxSet, 2, (Val[]){vn_t6513, vn_t6515});
});
{ VN_OWN Val v_1785 = ({
VN_OWN Val vn_t6516 = rt_retain(v_1772);
VN_OWN Val vn_t6517 = rt_retain(v_1777);
rt_call_top(fn_414_registerExhaustCtor, 2, (Val[]){vn_t6516, vn_t6517});
});
Val vn_ta_0 = rt_retain(v_1770);
Val vn_ta_1 = rt_retain(v_1771);
Val vn_ta_2 = rt_retain(v_1772);
Val vn_ta_3 = rt_retain(v_1773);
Val vn_ta_4 = ({
VN_OWN Val vn_t6518 = rt_retain(v_1774);
VN_OWN Val vn_t6519 = rt_int((int64_t)1LL);
rt_add(vn_t6518, vn_t6519);
});
Val vn_ta_5 = rt_retain(v_1775);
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
if (!vn_t6451) rt_match_fail();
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
Val fn_414_registerExhaustCtor(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6520 = rt_retain(args[0]);
VN_OWN Val vn_t6521 = rt_retain(args[1]);
int vn_t6522 = 0;
if (!vn_t6522) {
VN_OWN Val v_1786 = rt_retain(vn_t6520);
VN_OWN Val v_1787 = rt_retain(vn_t6521);
vn_t6522 = 1;
{
{ VN_OWN Val v_1788 = ({
VN_OWN Val vn_t6523 = rt_retain(v_1786);
rt_retain(rt_rec_get(vn_t6523, 33));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6524 = get_15_gTyCtors();
VN_OWN Val vn_t6525 = rt_retain(v_1788);
rt_retain(vn_bool(rt_map_has(vn_t6524, vn_t6525)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1789 = ({
VN_OWN Val vn_t6526 = get_15_gTyCtors();
VN_OWN Val vn_t6527 = rt_retain(v_1788);
VN_OWN Val vn_t6528 = rt_int((int64_t)0LL);
rt_map_get(vn_t6526, vn_t6527, vn_t6528);
});
vn_result = ({
VN_OWN Val vn_t6529 = rt_retain(v_1789);
VN_OWN Val vn_t6530 = rt_retain(v_1787);
(rt_array_push(vn_t6529, vn_t6530), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1790 = ({
VN_OWN Val vn_t6531 = rt_retain(g_ctor_0);
rt_array_new(vn_t6531);
});
{ VN_OWN Val v_1791 = ({
VN_OWN Val vn_t6532 = rt_retain(v_1790);
VN_OWN Val vn_t6533 = rt_retain(v_1787);
(rt_array_push(vn_t6532, vn_t6533), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6534 = get_15_gTyCtors();
VN_OWN Val vn_t6535 = rt_retain(v_1788);
VN_OWN Val vn_t6536 = rt_retain(v_1790);
(rt_map_set(vn_t6534, vn_t6535, vn_t6536), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t6522) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_415_finishRecordDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6537 = rt_retain(args[0]);
VN_OWN Val vn_t6538 = rt_retain(args[1]);
int vn_t6539 = 0;
if (!vn_t6539) {
VN_OWN Val v_1792 = rt_retain(vn_t6537);
VN_OWN Val v_1793 = rt_retain(vn_t6538);
vn_t6539 = 1;
{
{ VN_OWN Val v_1794 = ({
VN_OWN Val vn_t6540 = ({
VN_OWN Val vn_t6541 = rt_retain(v_1792);
rt_retain(rt_rec_get(vn_t6541, 83));
});
VN_OWN Val vn_t6542 = ({
VN_OWN Val vn_t6543 = rt_retain(v_1793);
rt_retain(rt_rec_get(vn_t6543, 63));
});
VN_OWN Val vn_t6544 = rt_int((int64_t)0LL);
rt_map_get(vn_t6540, vn_t6542, vn_t6544);
});
{ VN_OWN Val v_1795 = ({
VN_OWN Val vn_t6545 = rt_retain(v_1794);
rt_retain(rt_rec_get(vn_t6545, 77));
});
{ VN_OWN Val v_1796 = ({
VN_OWN Val vn_t6546 = rt_retain(g_ctor_0);
rt_map_new(vn_t6546);
});
{ VN_OWN Val v_1797 = ({
VN_OWN Val vn_t6547 = rt_retain(g_ctor_0);
rt_array_new(vn_t6547);
});
{ VN_OWN Val v_1798 = ({
VN_OWN Val vn_t6548 = rt_retain(v_1795);
VN_OWN Val vn_t6549 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6550 = ({
VN_OWN Val vn_t6551 = rt_retain(v_1795);
rt_array_length(vn_t6551);
});
VN_OWN Val vn_t6552 = rt_retain(v_1796);
VN_OWN Val vn_t6553 = rt_retain(v_1797);
rt_call_top(fn_416_finishRecordParams, 5, (Val[]){vn_t6548, vn_t6549, vn_t6550, vn_t6552, vn_t6553});
});
{ VN_OWN Val v_1799 = ({
VN_OWN Val vn_t6554 = rt_retain(g_ctor_0);
rt_map_new(vn_t6554);
});
{ VN_OWN Val v_1800 = ({
VN_OWN Val vn_t6555 = rt_retain(v_1793);
rt_retain(rt_rec_get(vn_t6555, 53));
});
{ VN_OWN Val v_1801 = ({
VN_OWN Val vn_t6556 = rt_retain(v_1800);
VN_OWN Val vn_t6557 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6558 = ({
VN_OWN Val vn_t6559 = rt_retain(v_1800);
rt_array_length(vn_t6559);
});
VN_OWN Val vn_t6560 = rt_retain(v_1796);
VN_OWN Val vn_t6561 = rt_retain(v_1799);
rt_call_top(fn_417_finishRecordFields, 5, (Val[]){vn_t6556, vn_t6557, vn_t6558, vn_t6560, vn_t6561});
});
{ VN_OWN Val v_1802 = ({
VN_OWN Val vn_t6562 = rt_retain(v_1799);
VN_OWN Val vn_t6563 = rt_int((int64_t)0LL);
rt_call_top(fn_232_tyRecordId, 2, (Val[]){vn_t6562, vn_t6563});
});
{ VN_OWN Val v_1803 = ({
VN_OWN Val vn_t6564 = rt_retain(v_1794);
rt_retain(rt_rec_get(vn_t6564, 82));
});
{ VN_OWN Val v_1804 = ({
VN_OWN Val vn_t6565 = rt_retain(v_1803);
VN_OWN Val vn_t6566 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6567 = rt_retain(v_1802);
(rt_array_set(vn_t6565, vn_t6566, vn_t6567), rt_retain(g_ctor_0));
});
vn_result = ({
VN_OWN Val vn_t6568 = rt_retain(v_1803);
VN_OWN Val vn_t6569 = rt_int((int64_t)1LL);
VN_OWN Val vn_t6570 = rt_retain(v_1797);
(rt_array_set(vn_t6568, vn_t6569, vn_t6570), rt_retain(g_ctor_0));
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
if (!vn_t6539) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_416_finishRecordParams(Val *env, Val *args) {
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
VN_OWN Val vn_t6571 = rt_retain(args[0]);
VN_OWN Val vn_t6572 = rt_retain(args[1]);
VN_OWN Val vn_t6573 = rt_retain(args[2]);
VN_OWN Val vn_t6574 = rt_retain(args[3]);
VN_OWN Val vn_t6575 = rt_retain(args[4]);
int vn_t6576 = 0;
if (!vn_t6576) {
VN_OWN Val v_1805 = rt_retain(vn_t6571);
VN_OWN Val v_1806 = rt_retain(vn_t6572);
VN_OWN Val v_1807 = rt_retain(vn_t6573);
VN_OWN Val v_1808 = rt_retain(vn_t6574);
VN_OWN Val v_1809 = rt_retain(vn_t6575);
vn_t6576 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6577 = rt_retain(v_1806);
VN_OWN Val vn_t6578 = rt_retain(v_1807);
rt_retain(vn_bool(rt_ge(vn_t6577, vn_t6578)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1810 = ({
VN_OWN Val vn_t6579 = rt_retain(v_1805);
VN_OWN Val vn_t6580 = rt_retain(v_1806);
rt_array_get(vn_t6579, vn_t6580);
});
{ VN_OWN Val v_1811 = ({
VN_OWN Val vn_t6581 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t6581});
});
{ VN_OWN Val v_1812 = ({
VN_OWN Val vn_t6582 = rt_retain(v_1808);
VN_OWN Val vn_t6583 = rt_retain(v_1810);
VN_OWN Val vn_t6584 = rt_retain(v_1811);
(rt_map_set(vn_t6582, vn_t6583, vn_t6584), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1813 = ({
VN_OWN Val vn_t6585 = rt_retain(v_1809);
VN_OWN Val vn_t6586 = rt_retain(v_1811);
(rt_array_push(vn_t6585, vn_t6586), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1805);
Val vn_ta_1 = ({
VN_OWN Val vn_t6587 = rt_retain(v_1806);
VN_OWN Val vn_t6588 = rt_int((int64_t)1LL);
rt_add(vn_t6587, vn_t6588);
});
Val vn_ta_2 = rt_retain(v_1807);
Val vn_ta_3 = rt_retain(v_1808);
Val vn_ta_4 = rt_retain(v_1809);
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
if (!vn_t6576) rt_match_fail();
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
Val fn_417_finishRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t6589 = rt_retain(args[0]);
VN_OWN Val vn_t6590 = rt_retain(args[1]);
VN_OWN Val vn_t6591 = rt_retain(args[2]);
VN_OWN Val vn_t6592 = rt_retain(args[3]);
VN_OWN Val vn_t6593 = rt_retain(args[4]);
int vn_t6594 = 0;
if (!vn_t6594) {
VN_OWN Val v_1814 = rt_retain(vn_t6589);
VN_OWN Val v_1815 = rt_retain(vn_t6590);
VN_OWN Val v_1816 = rt_retain(vn_t6591);
VN_OWN Val v_1817 = rt_retain(vn_t6592);
VN_OWN Val v_1818 = rt_retain(vn_t6593);
vn_t6594 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6595 = rt_retain(v_1815);
VN_OWN Val vn_t6596 = rt_retain(v_1816);
rt_retain(vn_bool(rt_ge(vn_t6595, vn_t6596)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1819 = ({
VN_OWN Val vn_t6597 = rt_retain(v_1814);
VN_OWN Val vn_t6598 = rt_retain(v_1815);
rt_array_get(vn_t6597, vn_t6598);
});
{ VN_OWN Val v_1820 = ({
VN_OWN Val vn_t6599 = rt_retain(v_1818);
VN_OWN Val vn_t6600 = ({
VN_OWN Val vn_t6601 = rt_retain(v_1819);
rt_retain(rt_rec_get(vn_t6601, 88));
});
VN_OWN Val vn_t6602 = ({
VN_OWN Val vn_t6603 = ({
VN_OWN Val vn_t6604 = rt_retain(v_1819);
rt_retain(rt_rec_get(vn_t6604, 89));
});
VN_OWN Val vn_t6605 = rt_retain(v_1817);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6603, vn_t6605});
});
(rt_map_set(vn_t6599, vn_t6600, vn_t6602), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1814);
Val vn_ta_1 = ({
VN_OWN Val vn_t6606 = rt_retain(v_1815);
VN_OWN Val vn_t6607 = rt_int((int64_t)1LL);
rt_add(vn_t6606, vn_t6607);
});
Val vn_ta_2 = rt_retain(v_1816);
Val vn_ta_3 = rt_retain(v_1817);
Val vn_ta_4 = rt_retain(v_1818);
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
if (!vn_t6594) rt_match_fail();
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
Val fn_418_finishLocalTypeDecls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6608 = rt_retain(args[0]);
VN_OWN Val vn_t6609 = rt_retain(args[1]);
int vn_t6610 = 0;
if (!vn_t6610) {
VN_OWN Val v_1821 = rt_retain(vn_t6608);
VN_OWN Val v_1822 = rt_retain(vn_t6609);
vn_t6610 = 1;
{
{ VN_OWN Val v_1823 = ({
VN_OWN Val vn_t6611 = rt_retain(v_1821);
VN_OWN Val vn_t6612 = rt_retain(v_1822);
VN_OWN Val vn_t6613 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6614 = ({
VN_OWN Val vn_t6615 = rt_retain(v_1822);
rt_array_length(vn_t6615);
});
rt_call_top(fn_419_finishLocalTypeDeclsGo, 4, (Val[]){vn_t6611, vn_t6612, vn_t6613, vn_t6614});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t6610) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_419_finishLocalTypeDeclsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t6616 = rt_retain(args[0]);
VN_OWN Val vn_t6617 = rt_retain(args[1]);
VN_OWN Val vn_t6618 = rt_retain(args[2]);
VN_OWN Val vn_t6619 = rt_retain(args[3]);
int vn_t6620 = 0;
if (!vn_t6620) {
VN_OWN Val v_1824 = rt_retain(vn_t6616);
VN_OWN Val v_1825 = rt_retain(vn_t6617);
VN_OWN Val v_1826 = rt_retain(vn_t6618);
VN_OWN Val v_1827 = rt_retain(vn_t6619);
vn_t6620 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6621 = rt_retain(v_1826);
VN_OWN Val vn_t6622 = rt_retain(v_1827);
rt_retain(vn_bool(rt_ge(vn_t6621, vn_t6622)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1828 = ({
VN_OWN Val vn_t6623 = rt_retain(v_1825);
VN_OWN Val vn_t6624 = rt_retain(v_1826);
rt_array_get(vn_t6623, vn_t6624);
});
{ VN_OWN Val v_1829 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6625 = ({
VN_OWN Val vn_t6627 = rt_retain(v_1828);
rt_retain(rt_rec_get(vn_t6627, 7));
});
VN_OWN Val vn_t6626 = rt_retain(g_ctor_82);
rt_retain(vn_bool(rt_eq(vn_t6625, vn_t6626)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6628 = rt_retain(v_1824);
VN_OWN Val vn_t6629 = rt_retain(v_1828);
rt_call_top(fn_412_finishDataDecl, 2, (Val[]){vn_t6628, vn_t6629});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6630 = ({
VN_OWN Val vn_t6632 = rt_retain(v_1828);
rt_retain(rt_rec_get(vn_t6632, 7));
});
VN_OWN Val vn_t6631 = rt_retain(g_ctor_83);
rt_retain(vn_bool(rt_eq(vn_t6630, vn_t6631)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6633 = rt_retain(v_1824);
VN_OWN Val vn_t6634 = rt_retain(v_1828);
rt_call_top(fn_415_finishRecordDecl, 2, (Val[]){vn_t6633, vn_t6634});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6635 = ({
VN_OWN Val vn_t6637 = rt_retain(v_1828);
rt_retain(rt_rec_get(vn_t6637, 7));
});
VN_OWN Val vn_t6636 = rt_retain(g_ctor_86);
rt_retain(vn_bool(rt_eq(vn_t6635, vn_t6636)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6638 = rt_retain(v_1824);
VN_OWN Val vn_t6639 = rt_retain(v_1828);
rt_call_top(fn_420_finishEffectDecl, 2, (Val[]){vn_t6638, vn_t6639});
})) : (rt_int((int64_t)0LL));
}));
}));
});
Val vn_ta_0 = rt_retain(v_1824);
Val vn_ta_1 = rt_retain(v_1825);
Val vn_ta_2 = ({
VN_OWN Val vn_t6640 = rt_retain(v_1826);
VN_OWN Val vn_t6641 = rt_int((int64_t)1LL);
rt_add(vn_t6640, vn_t6641);
});
Val vn_ta_3 = rt_retain(v_1827);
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
if (!vn_t6620) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_420_finishEffectDecl(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6642 = rt_retain(args[0]);
VN_OWN Val vn_t6643 = rt_retain(args[1]);
int vn_t6644 = 0;
if (!vn_t6644) {
VN_OWN Val v_1830 = rt_retain(vn_t6642);
VN_OWN Val v_1831 = rt_retain(vn_t6643);
vn_t6644 = 1;
{
{ VN_OWN Val v_1832 = ({
VN_OWN Val vn_t6645 = rt_retain(v_1831);
rt_retain(rt_rec_get(vn_t6645, 90));
});
{ VN_OWN Val v_1833 = ({
VN_OWN Val vn_t6646 = ({
VN_OWN Val vn_t6647 = rt_retain(v_1830);
rt_retain(rt_rec_get(vn_t6647, 91));
});
VN_OWN Val vn_t6648 = ({
VN_OWN Val vn_t6649 = rt_retain(v_1831);
rt_retain(rt_rec_get(vn_t6649, 63));
});
VN_OWN Val vn_t6650 = rt_int((int64_t)0LL);
rt_map_get(vn_t6646, vn_t6648, vn_t6650);
});
{ VN_OWN Val v_1834 = ({
VN_OWN Val vn_t6651 = rt_retain(g_ctor_0);
rt_map_new(vn_t6651);
});
{ VN_OWN Val v_1835 = ({
VN_OWN Val vn_t6652 = ({
VN_OWN Val vn_t6653 = rt_retain(v_1833);
rt_retain(rt_rec_get(vn_t6653, 92));
});
VN_OWN Val vn_t6654 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6655 = ({
VN_OWN Val vn_t6656 = ({
VN_OWN Val vn_t6657 = rt_retain(v_1833);
rt_retain(rt_rec_get(vn_t6657, 92));
});
rt_array_length(vn_t6656);
});
VN_OWN Val vn_t6658 = rt_retain(v_1834);
rt_call_top(fn_421_bindEffectParamTypes, 4, (Val[]){vn_t6652, vn_t6654, vn_t6655, vn_t6658});
});
{ VN_OWN Val v_1836 = ({
VN_OWN Val vn_t6659 = rt_retain(v_1830);
VN_OWN Val vn_t6660 = rt_retain(v_1832);
VN_OWN Val vn_t6661 = rt_retain(v_1834);
VN_OWN Val vn_t6662 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6663 = ({
VN_OWN Val vn_t6664 = rt_retain(v_1832);
rt_array_length(vn_t6664);
});
rt_call_top(fn_422_finishEffectOps, 5, (Val[]){vn_t6659, vn_t6660, vn_t6661, vn_t6662, vn_t6663});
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
if (!vn_t6644) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_421_bindEffectParamTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t6665 = rt_retain(args[0]);
VN_OWN Val vn_t6666 = rt_retain(args[1]);
VN_OWN Val vn_t6667 = rt_retain(args[2]);
VN_OWN Val vn_t6668 = rt_retain(args[3]);
int vn_t6669 = 0;
if (!vn_t6669) {
VN_OWN Val v_1837 = rt_retain(vn_t6665);
VN_OWN Val v_1838 = rt_retain(vn_t6666);
VN_OWN Val v_1839 = rt_retain(vn_t6667);
VN_OWN Val v_1840 = rt_retain(vn_t6668);
vn_t6669 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6670 = rt_retain(v_1838);
VN_OWN Val vn_t6671 = rt_retain(v_1839);
rt_retain(vn_bool(rt_ge(vn_t6670, vn_t6671)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1841 = ({
VN_OWN Val vn_t6672 = rt_retain(v_1837);
VN_OWN Val vn_t6673 = rt_retain(v_1838);
rt_array_get(vn_t6672, vn_t6673);
});
{ VN_OWN Val v_1842 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6674 = rt_retain(v_1840);
VN_OWN Val vn_t6675 = rt_retain(v_1841);
rt_retain(vn_bool(rt_map_has(vn_t6674, vn_t6675)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t6676 = rt_retain(v_1840);
VN_OWN Val vn_t6677 = rt_retain(v_1841);
VN_OWN Val vn_t6678 = ({
VN_OWN Val vn_t6679 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t6679});
});
(rt_map_set(vn_t6676, vn_t6677, vn_t6678), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_1837);
Val vn_ta_1 = ({
VN_OWN Val vn_t6680 = rt_retain(v_1838);
VN_OWN Val vn_t6681 = rt_int((int64_t)1LL);
rt_add(vn_t6680, vn_t6681);
});
Val vn_ta_2 = rt_retain(v_1839);
Val vn_ta_3 = rt_retain(v_1840);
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
if (!vn_t6669) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_422_finishEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t6682 = rt_retain(args[0]);
VN_OWN Val vn_t6683 = rt_retain(args[1]);
VN_OWN Val vn_t6684 = rt_retain(args[2]);
VN_OWN Val vn_t6685 = rt_retain(args[3]);
VN_OWN Val vn_t6686 = rt_retain(args[4]);
int vn_t6687 = 0;
if (!vn_t6687) {
VN_OWN Val v_1843 = rt_retain(vn_t6682);
VN_OWN Val v_1844 = rt_retain(vn_t6683);
VN_OWN Val v_1845 = rt_retain(vn_t6684);
VN_OWN Val v_1846 = rt_retain(vn_t6685);
VN_OWN Val v_1847 = rt_retain(vn_t6686);
vn_t6687 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6688 = rt_retain(v_1846);
VN_OWN Val vn_t6689 = rt_retain(v_1847);
rt_retain(vn_bool(rt_ge(vn_t6688, vn_t6689)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1848 = ({
VN_OWN Val vn_t6690 = rt_retain(v_1844);
VN_OWN Val vn_t6691 = rt_retain(v_1846);
rt_array_get(vn_t6690, vn_t6691);
});
{ VN_OWN Val v_1849 = ({
VN_OWN Val vn_t6692 = ({
VN_OWN Val vn_t6693 = rt_retain(v_1843);
rt_retain(rt_rec_get(vn_t6693, 93));
});
VN_OWN Val vn_t6694 = ({
VN_OWN Val vn_t6695 = rt_retain(v_1848);
rt_retain(rt_rec_get(vn_t6695, 94));
});
VN_OWN Val vn_t6696 = rt_int((int64_t)0LL);
rt_map_get(vn_t6692, vn_t6694, vn_t6696);
});
{ VN_OWN Val v_1850 = ({
VN_OWN Val vn_t6697 = ({
VN_OWN Val vn_t6698 = rt_retain(v_1848);
rt_retain(rt_rec_get(vn_t6698, 95));
});
VN_OWN Val vn_t6699 = rt_retain(v_1845);
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t6697, vn_t6699});
});
{ VN_OWN Val v_1851 = ({
VN_OWN Val vn_t6700 = rt_retain(v_1850);
rt_call_top(fn_327_tyGeneralize, 1, (Val[]){vn_t6700});
});
{ VN_OWN Val v_1852 = ({
VN_OWN Val vn_t6701 = ({
VN_OWN Val vn_t6702 = rt_retain(v_1849);
rt_retain(rt_rec_get(vn_t6702, 96));
});
VN_OWN Val vn_t6703 = rt_retain(v_1851);
rt_call_top(fn_343_schemeBoxSet, 2, (Val[]){vn_t6701, vn_t6703});
});
Val vn_ta_0 = rt_retain(v_1843);
Val vn_ta_1 = rt_retain(v_1844);
Val vn_ta_2 = rt_retain(v_1845);
Val vn_ta_3 = ({
VN_OWN Val vn_t6704 = rt_retain(v_1846);
VN_OWN Val vn_t6705 = rt_int((int64_t)1LL);
rt_add(vn_t6704, vn_t6705);
});
Val vn_ta_4 = rt_retain(v_1847);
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
if (!vn_t6687) rt_match_fail();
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
Val fn_423_envGet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6706 = rt_retain(args[0]);
VN_OWN Val vn_t6707 = rt_retain(args[1]);
int vn_t6708 = 0;
if (!vn_t6708) {
VN_OWN Val v_1853 = rt_retain(vn_t6706);
VN_OWN Val v_1854 = rt_retain(vn_t6707);
vn_t6708 = 1;
{
{ VN_OWN Val v_1855 = ({
VN_OWN Val vn_t6709 = rt_retain(v_1854);
rt_str_from_int(vn_t6709);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6710 = rt_retain(v_1853);
VN_OWN Val vn_t6711 = rt_retain(v_1855);
rt_retain(vn_bool(rt_map_has(vn_t6710, vn_t6711)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6712 = rt_retain(v_1853);
VN_OWN Val vn_t6713 = rt_retain(v_1855);
VN_OWN Val vn_t6714 = rt_int((int64_t)0LL);
rt_map_get(vn_t6712, vn_t6713, vn_t6714);
});
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6715 = ({
VN_OWN Val vn_t6716 = rt_str_new("internal: unbound typed variable ", 33);
VN_OWN Val vn_t6717 = rt_retain(v_1855);
rt_str_concat(vn_t6716, vn_t6717);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6715});
}
goto vn_loop_done;

}
}

}

}

}
if (!vn_t6708) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_424_tyRequireStringable(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6718 = rt_retain(args[0]);
int vn_t6719 = 0;
if (!vn_t6719) {
VN_OWN Val v_1856 = rt_retain(vn_t6718);
vn_t6719 = 1;
{
{ VN_OWN Val v_1857 = ({
VN_OWN Val vn_t6720 = rt_retain(v_1856);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6720});
});
{ VN_OWN Val v_1858 = ({
VN_OWN Val vn_t6721 = rt_retain(v_1857);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6721});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6722 = rt_retain(v_1858);
VN_OWN Val vn_t6723 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t6722, vn_t6723)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6724 = rt_retain(v_1858);
VN_OWN Val vn_t6725 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t6724, vn_t6725)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6726 = rt_retain(v_1857);
VN_OWN Val vn_t6727 = ({
VN_OWN Val vn_t6728 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t6728});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6726, vn_t6727});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6729 = rt_retain(v_1858);
VN_OWN Val vn_t6730 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t6729, vn_t6730)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1859 = ({
VN_OWN Val vn_t6731 = ({
VN_OWN Val vn_t6732 = ({
VN_OWN Val vn_t6733 = rt_retain(v_1857);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6733});
});
VN_OWN Val vn_t6734 = rt_int((int64_t)1LL);
rt_array_get(vn_t6732, vn_t6734);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t6731});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6735 = rt_retain(v_1859);
VN_OWN Val vn_t6736 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6735, vn_t6736)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6737 = rt_retain(v_1859);
VN_OWN Val vn_t6738 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6737, vn_t6738)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6739 = rt_retain(v_1859);
VN_OWN Val vn_t6740 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6739, vn_t6740)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6741 = rt_retain(v_1859);
VN_OWN Val vn_t6742 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6741, vn_t6742)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6743 = ({
VN_OWN Val vn_t6744 = rt_str_new("type error: string interpolation expects String, Int, Float or Char, got ", 73);
VN_OWN Val vn_t6745 = ({
VN_OWN Val vn_t6746 = rt_retain(v_1857);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6746});
});
rt_str_concat(vn_t6744, vn_t6745);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6743});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t6747 = ({
VN_OWN Val vn_t6748 = rt_str_new("type error: string interpolation expects String or Int, got ", 60);
VN_OWN Val vn_t6749 = ({
VN_OWN Val vn_t6750 = rt_retain(v_1857);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6750});
});
rt_str_concat(vn_t6748, vn_t6749);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6747});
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
if (!vn_t6719) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_425_tyRequireOrdered(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6751 = rt_retain(args[0]);
int vn_t6752 = 0;
if (!vn_t6752) {
VN_OWN Val v_1860 = rt_retain(vn_t6751);
vn_t6752 = 1;
{
{ VN_OWN Val v_1861 = ({
VN_OWN Val vn_t6753 = rt_retain(v_1860);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6753});
});
{ VN_OWN Val v_1862 = ({
VN_OWN Val vn_t6754 = rt_retain(v_1861);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6754});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6755 = rt_retain(v_1862);
VN_OWN Val vn_t6756 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t6755, vn_t6756)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6757 = rt_retain(v_1862);
VN_OWN Val vn_t6758 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t6757, vn_t6758)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6759 = rt_retain(v_1861);
VN_OWN Val vn_t6760 = ({
VN_OWN Val vn_t6761 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t6761});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6759, vn_t6760});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6762 = rt_retain(v_1862);
VN_OWN Val vn_t6763 = rt_retain(g_ctor_97);
rt_retain(vn_bool(rt_eq(vn_t6762, vn_t6763)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1863 = ({
VN_OWN Val vn_t6764 = ({
VN_OWN Val vn_t6765 = ({
VN_OWN Val vn_t6766 = rt_retain(v_1861);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6766});
});
VN_OWN Val vn_t6767 = rt_int((int64_t)1LL);
rt_array_get(vn_t6765, vn_t6767);
});
rt_call_top(fn_193_lastDottedSegment, 1, (Val[]){vn_t6764});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6768 = rt_retain(v_1863);
VN_OWN Val vn_t6769 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t6768, vn_t6769)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6770 = rt_retain(v_1863);
VN_OWN Val vn_t6771 = rt_str_new("String", 6);
rt_retain(vn_bool(rt_eq(vn_t6770, vn_t6771)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6772 = rt_retain(v_1863);
VN_OWN Val vn_t6773 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t6772, vn_t6773)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t6774 = rt_retain(v_1863);
VN_OWN Val vn_t6775 = rt_str_new("Char", 4);
rt_retain(vn_bool(rt_eq(vn_t6774, vn_t6775)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6776 = ({
VN_OWN Val vn_t6777 = rt_str_new("type error: ordered comparison expects Int, String, Float or Char, got ", 71);
VN_OWN Val vn_t6778 = ({
VN_OWN Val vn_t6779 = rt_retain(v_1861);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6779});
});
rt_str_concat(vn_t6777, vn_t6778);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6776});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t6780 = ({
VN_OWN Val vn_t6781 = rt_str_new("type error: ordered comparison expects Int or String, got ", 58);
VN_OWN Val vn_t6782 = ({
VN_OWN Val vn_t6783 = rt_retain(v_1861);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6783});
});
rt_str_concat(vn_t6781, vn_t6782);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6780});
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
if (!vn_t6752) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_426_tyProjField(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6784 = rt_retain(args[0]);
VN_OWN Val vn_t6785 = rt_retain(args[1]);
int vn_t6786 = 0;
if (!vn_t6786) {
VN_OWN Val v_1864 = rt_retain(vn_t6784);
VN_OWN Val v_1865 = rt_retain(vn_t6785);
vn_t6786 = 1;
{
{ VN_OWN Val v_1866 = ({
VN_OWN Val vn_t6787 = rt_retain(v_1864);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6787});
});
{ VN_OWN Val v_1867 = ({
VN_OWN Val vn_t6788 = rt_retain(v_1866);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6788});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6789 = rt_retain(v_1867);
VN_OWN Val vn_t6790 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t6789, vn_t6790)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6791 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_236_primAny, 1, (Val[]){vn_t6791});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6792 = rt_retain(v_1867);
VN_OWN Val vn_t6793 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t6792, vn_t6793)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1868 = ({
VN_OWN Val vn_t6794 = rt_retain(g_ctor_0);
rt_map_new(vn_t6794);
});
{ VN_OWN Val v_1869 = ({
VN_OWN Val vn_t6795 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t6795});
});
{ VN_OWN Val v_1870 = ({
VN_OWN Val vn_t6796 = rt_retain(v_1868);
VN_OWN Val vn_t6797 = rt_retain(v_1865);
VN_OWN Val vn_t6798 = rt_retain(v_1869);
(rt_map_set(vn_t6796, vn_t6797, vn_t6798), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_1871 = ({
VN_OWN Val vn_t6799 = rt_retain(v_1868);
VN_OWN Val vn_t6800 = rt_int((int64_t)1LL);
rt_call_top(fn_232_tyRecordId, 2, (Val[]){vn_t6799, vn_t6800});
});
{ VN_OWN Val v_1872 = ({
VN_OWN Val vn_t6801 = rt_retain(v_1866);
VN_OWN Val vn_t6802 = rt_retain(v_1871);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t6801, vn_t6802});
});
vn_result = rt_retain(v_1869);
goto vn_loop_done;

}

}

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6803 = rt_retain(v_1867);
VN_OWN Val vn_t6804 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t6803, vn_t6804)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1873 = ({
VN_OWN Val vn_t6805 = rt_retain(v_1866);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6805});
});
{ VN_OWN Val v_1874 = ({
VN_OWN Val vn_t6806 = rt_retain(v_1873);
VN_OWN Val vn_t6807 = rt_int((int64_t)1LL);
rt_array_get(vn_t6806, vn_t6807);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6808 = rt_retain(v_1874);
VN_OWN Val vn_t6809 = rt_retain(v_1865);
rt_retain(vn_bool(rt_map_has(vn_t6808, vn_t6809)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6810 = rt_retain(v_1874);
VN_OWN Val vn_t6811 = rt_retain(v_1865);
VN_OWN Val vn_t6812 = rt_int((int64_t)0LL);
rt_map_get(vn_t6810, vn_t6811, vn_t6812);
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6813 = ({
VN_OWN Val vn_t6815 = rt_retain(v_1873);
VN_OWN Val vn_t6816 = rt_int((int64_t)2LL);
rt_array_get(vn_t6815, vn_t6816);
});
VN_OWN Val vn_t6814 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t6813, vn_t6814)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1875 = ({
VN_OWN Val vn_t6817 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t6817});
});
{ VN_OWN Val v_1876 = ({
VN_OWN Val vn_t6818 = rt_retain(v_1874);
VN_OWN Val vn_t6819 = rt_retain(v_1865);
VN_OWN Val vn_t6820 = rt_retain(v_1875);
(rt_map_set(vn_t6818, vn_t6819, vn_t6820), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_1875);
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t6821 = ({
VN_OWN Val vn_t6822 = ({
VN_OWN Val vn_t6824 = ({
VN_OWN Val vn_t6826 = rt_str_new("type error: record has no field '", 33);
VN_OWN Val vn_t6827 = rt_retain(v_1865);
rt_str_concat(vn_t6826, vn_t6827);
});
VN_OWN Val vn_t6825 = rt_str_new("' in ", 5);
rt_str_concat(vn_t6824, vn_t6825);
});
VN_OWN Val vn_t6823 = ({
VN_OWN Val vn_t6828 = rt_retain(v_1866);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6828});
});
rt_str_concat(vn_t6822, vn_t6823);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6821});
}
goto vn_loop_done;

}
}

}
}

}

}

} else {
{
VN_OWN Val vn_t6829 = ({
VN_OWN Val vn_t6830 = ({
VN_OWN Val vn_t6832 = ({
VN_OWN Val vn_t6834 = rt_str_new("type error: field projection '", 30);
VN_OWN Val vn_t6835 = rt_retain(v_1865);
rt_str_concat(vn_t6834, vn_t6835);
});
VN_OWN Val vn_t6833 = rt_str_new("' requires a record, got ", 25);
rt_str_concat(vn_t6832, vn_t6833);
});
VN_OWN Val vn_t6831 = ({
VN_OWN Val vn_t6836 = rt_retain(v_1866);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6836});
});
rt_str_concat(vn_t6830, vn_t6831);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6829});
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
if (!vn_t6786) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_427_inferPat(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6837 = rt_retain(args[0]);
VN_OWN Val vn_t6838 = rt_retain(args[1]);
VN_OWN Val vn_t6839 = rt_retain(args[2]);
int vn_t6840 = 0;
if (!vn_t6840) {
VN_OWN Val v_1877 = rt_retain(vn_t6837);
VN_OWN Val v_1878 = rt_retain(vn_t6838);
VN_OWN Val v_1879 = rt_retain(vn_t6839);
vn_t6840 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6841 = ({
VN_OWN Val vn_t6843 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6843, 7));
});
VN_OWN Val vn_t6842 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t6841, vn_t6842)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6844 = ({
VN_OWN Val vn_t6846 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6846, 7));
});
VN_OWN Val vn_t6845 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t6844, vn_t6845)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t6847 = rt_retain(v_1879);
VN_OWN Val vn_t6848 = ({
VN_OWN Val vn_t6849 = ({
VN_OWN Val vn_t6850 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6850, 29));
});
rt_str_from_int(vn_t6849);
});
VN_OWN Val vn_t6851 = rt_retain(v_1878);
(rt_map_set(vn_t6847, vn_t6848, vn_t6851), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6852 = ({
VN_OWN Val vn_t6854 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6854, 7));
});
VN_OWN Val vn_t6853 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t6852, vn_t6853)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t6855 = ({
VN_OWN Val vn_t6857 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6857, 58));
});
VN_OWN Val vn_t6856 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t6855, vn_t6856)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t6858 = rt_retain(v_1878);
VN_OWN Val vn_t6859 = rt_str_new("Nat", 3);
rt_call_top(fn_294_tyIsConNamed, 2, (Val[]){vn_t6858, vn_t6859});
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6860 = rt_retain(v_1878);
VN_OWN Val vn_t6861 = ({
VN_OWN Val vn_t6862 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t6862});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6860, vn_t6861});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6863 = ({
VN_OWN Val vn_t6865 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6865, 7));
});
VN_OWN Val vn_t6864 = rt_retain(g_ctor_79);
rt_retain(vn_bool(rt_eq(vn_t6863, vn_t6864)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6866 = rt_retain(v_1878);
VN_OWN Val vn_t6867 = ({
VN_OWN Val vn_t6868 = rt_retain(g_ctor_0);
rt_call_top(fn_245_primChar, 1, (Val[]){vn_t6868});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6866, vn_t6867});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6869 = ({
VN_OWN Val vn_t6871 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6871, 7));
});
VN_OWN Val vn_t6870 = rt_retain(g_ctor_80);
rt_retain(vn_bool(rt_eq(vn_t6869, vn_t6870)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6872 = rt_retain(v_1878);
VN_OWN Val vn_t6873 = ({
VN_OWN Val vn_t6874 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t6874});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6872, vn_t6873});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6875 = ({
VN_OWN Val vn_t6877 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6877, 7));
});
VN_OWN Val vn_t6876 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t6875, vn_t6876)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6878 = rt_retain(v_1878);
VN_OWN Val vn_t6879 = ({
VN_OWN Val vn_t6880 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t6880});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6878, vn_t6879});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6881 = ({
VN_OWN Val vn_t6883 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6883, 7));
});
VN_OWN Val vn_t6882 = rt_retain(g_ctor_77);
rt_retain(vn_bool(rt_eq(vn_t6881, vn_t6882)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6884 = rt_retain(v_1878);
VN_OWN Val vn_t6885 = ({
VN_OWN Val vn_t6886 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t6886});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t6884, vn_t6885});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6887 = ({
VN_OWN Val vn_t6889 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6889, 7));
});
VN_OWN Val vn_t6888 = rt_retain(g_ctor_76);
rt_retain(vn_bool(rt_eq(vn_t6887, vn_t6888)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1880 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6890 = ({
VN_OWN Val vn_t6892 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6892, 29));
});
VN_OWN Val vn_t6891 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t6890, vn_t6891)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6893 = rt_retain(v_1879);
VN_OWN Val vn_t6894 = ({
VN_OWN Val vn_t6895 = ({
VN_OWN Val vn_t6896 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6896, 29));
});
rt_str_from_int(vn_t6895);
});
VN_OWN Val vn_t6897 = rt_retain(v_1878);
(rt_map_set(vn_t6893, vn_t6894, vn_t6897), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t6898 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6898, 52));
});
Val vn_ta_1 = rt_retain(v_1878);
Val vn_ta_2 = rt_retain(v_1879);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6899 = ({
VN_OWN Val vn_t6901 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6901, 7));
});
VN_OWN Val vn_t6900 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t6899, vn_t6900)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6902 = rt_retain(v_1877);
VN_OWN Val vn_t6903 = rt_retain(v_1878);
VN_OWN Val vn_t6904 = rt_retain(v_1879);
vn_result = rt_tail_make(fn_428_inferPatTuple, 3, (Val[]){vn_t6902, vn_t6903, vn_t6904});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6905 = ({
VN_OWN Val vn_t6907 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6907, 7));
});
VN_OWN Val vn_t6906 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t6905, vn_t6906)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6908 = rt_retain(v_1877);
VN_OWN Val vn_t6909 = rt_retain(v_1878);
VN_OWN Val vn_t6910 = rt_retain(v_1879);
vn_result = rt_tail_make(fn_432_inferPatRecord, 3, (Val[]){vn_t6908, vn_t6909, vn_t6910});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6911 = ({
VN_OWN Val vn_t6913 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6913, 7));
});
VN_OWN Val vn_t6912 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t6911, vn_t6912)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t6914 = rt_retain(v_1877);
VN_OWN Val vn_t6915 = rt_retain(v_1878);
VN_OWN Val vn_t6916 = rt_retain(v_1879);
vn_result = rt_tail_make(fn_436_inferPatCon, 3, (Val[]){vn_t6914, vn_t6915, vn_t6916});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t6917 = ({
VN_OWN Val vn_t6918 = rt_str_new("internal: unsupported pattern in type checker kind ", 51);
VN_OWN Val vn_t6919 = ({
VN_OWN Val vn_t6920 = ({
VN_OWN Val vn_t6921 = rt_retain(v_1877);
rt_retain(rt_rec_get(vn_t6921, 7));
});
rt_str_from_int(vn_t6920);
});
rt_str_concat(vn_t6918, vn_t6919);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t6917});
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
if (!vn_t6840) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_428_inferPatTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6922 = rt_retain(args[0]);
VN_OWN Val vn_t6923 = rt_retain(args[1]);
VN_OWN Val vn_t6924 = rt_retain(args[2]);
int vn_t6925 = 0;
if (!vn_t6925) {
VN_OWN Val v_1881 = rt_retain(vn_t6922);
VN_OWN Val v_1882 = rt_retain(vn_t6923);
VN_OWN Val v_1883 = rt_retain(vn_t6924);
vn_t6925 = 1;
{
{ VN_OWN Val v_1884 = ({
VN_OWN Val vn_t6926 = ({
VN_OWN Val vn_t6927 = rt_retain(v_1881);
rt_retain(rt_rec_get(vn_t6927, 55));
});
rt_array_length(vn_t6926);
});
{ VN_OWN Val v_1885 = ({
VN_OWN Val vn_t6928 = rt_retain(v_1882);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t6928});
});
{ VN_OWN Val v_1886 = ({
VN_OWN Val vn_t6929 = rt_retain(v_1885);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t6929});
});
{ VN_OWN Val v_1887 = ({
VN_OWN Val vn_t6930 = rt_retain(g_ctor_0);
rt_array_new(vn_t6930);
});
{ VN_OWN Val v_1888 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6931 = rt_retain(v_1886);
VN_OWN Val vn_t6932 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t6931, vn_t6932)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6933 = rt_retain(v_1887);
VN_OWN Val vn_t6934 = ({
VN_OWN Val vn_t6935 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t6935});
});
VN_OWN Val vn_t6936 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6937 = rt_retain(v_1884);
rt_call_top(fn_429_fillTyArray, 4, (Val[]){vn_t6933, vn_t6934, vn_t6936, vn_t6937});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6938 = rt_retain(v_1886);
VN_OWN Val vn_t6939 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t6938, vn_t6939)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1889 = ({
VN_OWN Val vn_t6940 = rt_retain(v_1887);
VN_OWN Val vn_t6941 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6942 = rt_retain(v_1884);
rt_call_top(fn_430_fillFreshTyArray, 3, (Val[]){vn_t6940, vn_t6941, vn_t6942});
});
({
VN_OWN Val vn_t6943 = rt_retain(v_1885);
VN_OWN Val vn_t6944 = ({
VN_OWN Val vn_t6945 = rt_retain(v_1887);
rt_call_top(fn_231_tyTupleId, 1, (Val[]){vn_t6945});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t6943, vn_t6944});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6946 = rt_retain(v_1886);
VN_OWN Val vn_t6947 = rt_retain(g_ctor_99);
rt_retain(vn_bool(rt_eq(vn_t6946, vn_t6947)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1890 = ({
VN_OWN Val vn_t6948 = ({
VN_OWN Val vn_t6949 = rt_retain(v_1885);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t6949});
});
VN_OWN Val vn_t6950 = rt_int((int64_t)1LL);
rt_array_get(vn_t6948, vn_t6950);
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t6951 = ({
VN_OWN Val vn_t6953 = rt_retain(v_1890);
rt_array_length(vn_t6953);
});
VN_OWN Val vn_t6952 = rt_retain(v_1884);
rt_retain(vn_bool(rt_ne(vn_t6951, vn_t6952)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t6954 = ({
VN_OWN Val vn_t6955 = ({
VN_OWN Val vn_t6957 = ({
VN_OWN Val vn_t6959 = rt_str_new("type error: tuple pattern has ", 30);
VN_OWN Val vn_t6960 = ({
VN_OWN Val vn_t6961 = rt_retain(v_1884);
rt_str_from_int(vn_t6961);
});
rt_str_concat(vn_t6959, vn_t6960);
});
VN_OWN Val vn_t6958 = rt_str_new(" fields, expected ", 18);
rt_str_concat(vn_t6957, vn_t6958);
});
VN_OWN Val vn_t6956 = ({
VN_OWN Val vn_t6962 = ({
VN_OWN Val vn_t6963 = rt_retain(v_1890);
rt_array_length(vn_t6963);
});
rt_str_from_int(vn_t6962);
});
rt_str_concat(vn_t6955, vn_t6956);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t6954});
})) : (({
VN_OWN Val vn_t6964 = rt_retain(v_1887);
VN_OWN Val vn_t6965 = rt_retain(v_1890);
VN_OWN Val vn_t6966 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6967 = rt_retain(v_1884);
rt_call_top(fn_431_fillTyArrayFrom, 4, (Val[]){vn_t6964, vn_t6965, vn_t6966, vn_t6967});
}));
});
})) : (({
VN_OWN Val vn_t6968 = ({
VN_OWN Val vn_t6969 = rt_str_new("type error: tuple pattern does not match type ", 46);
VN_OWN Val vn_t6970 = ({
VN_OWN Val vn_t6971 = rt_retain(v_1885);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t6971});
});
rt_str_concat(vn_t6969, vn_t6970);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t6968});
}));
}));
}));
});
{
VN_OWN Val vn_t6972 = ({
VN_OWN Val vn_t6973 = rt_retain(v_1881);
rt_retain(rt_rec_get(vn_t6973, 55));
});
VN_OWN Val vn_t6974 = rt_retain(v_1887);
VN_OWN Val vn_t6975 = rt_int((int64_t)0LL);
VN_OWN Val vn_t6976 = rt_retain(v_1884);
VN_OWN Val vn_t6977 = rt_retain(v_1883);
vn_result = rt_tail_make(fn_437_inferPatList, 5, (Val[]){vn_t6972, vn_t6974, vn_t6975, vn_t6976, vn_t6977});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t6925) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_429_fillTyArray(Val *env, Val *args) {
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
VN_OWN Val vn_t6978 = rt_retain(args[0]);
VN_OWN Val vn_t6979 = rt_retain(args[1]);
VN_OWN Val vn_t6980 = rt_retain(args[2]);
VN_OWN Val vn_t6981 = rt_retain(args[3]);
int vn_t6982 = 0;
if (!vn_t6982) {
VN_OWN Val v_1891 = rt_retain(vn_t6978);
VN_OWN Val v_1892 = rt_retain(vn_t6979);
VN_OWN Val v_1893 = rt_retain(vn_t6980);
VN_OWN Val v_1894 = rt_retain(vn_t6981);
vn_t6982 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6983 = rt_retain(v_1893);
VN_OWN Val vn_t6984 = rt_retain(v_1894);
rt_retain(vn_bool(rt_ge(vn_t6983, vn_t6984)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1895 = ({
VN_OWN Val vn_t6985 = rt_retain(v_1891);
VN_OWN Val vn_t6986 = rt_retain(v_1892);
(rt_array_push(vn_t6985, vn_t6986), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1891);
Val vn_ta_1 = rt_retain(v_1892);
Val vn_ta_2 = ({
VN_OWN Val vn_t6987 = rt_retain(v_1893);
VN_OWN Val vn_t6988 = rt_int((int64_t)1LL);
rt_add(vn_t6987, vn_t6988);
});
Val vn_ta_3 = rt_retain(v_1894);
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
if (!vn_t6982) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_430_fillFreshTyArray(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t6989 = rt_retain(args[0]);
VN_OWN Val vn_t6990 = rt_retain(args[1]);
VN_OWN Val vn_t6991 = rt_retain(args[2]);
int vn_t6992 = 0;
if (!vn_t6992) {
VN_OWN Val v_1896 = rt_retain(vn_t6989);
VN_OWN Val v_1897 = rt_retain(vn_t6990);
VN_OWN Val v_1898 = rt_retain(vn_t6991);
vn_t6992 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t6993 = rt_retain(v_1897);
VN_OWN Val vn_t6994 = rt_retain(v_1898);
rt_retain(vn_bool(rt_ge(vn_t6993, vn_t6994)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1899 = ({
VN_OWN Val vn_t6995 = rt_retain(v_1896);
VN_OWN Val vn_t6996 = ({
VN_OWN Val vn_t6997 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t6997});
});
(rt_array_push(vn_t6995, vn_t6996), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1896);
Val vn_ta_1 = ({
VN_OWN Val vn_t6998 = rt_retain(v_1897);
VN_OWN Val vn_t6999 = rt_int((int64_t)1LL);
rt_add(vn_t6998, vn_t6999);
});
Val vn_ta_2 = rt_retain(v_1898);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
rt_release(vn_la[2]); vn_la[2] = vn_ta_2;
goto vn_loop_top;

}

}
}

}

}
if (!vn_t6992) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_431_fillTyArrayFrom(Val *env, Val *args) {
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
VN_OWN Val vn_t7000 = rt_retain(args[0]);
VN_OWN Val vn_t7001 = rt_retain(args[1]);
VN_OWN Val vn_t7002 = rt_retain(args[2]);
VN_OWN Val vn_t7003 = rt_retain(args[3]);
int vn_t7004 = 0;
if (!vn_t7004) {
VN_OWN Val v_1900 = rt_retain(vn_t7000);
VN_OWN Val v_1901 = rt_retain(vn_t7001);
VN_OWN Val v_1902 = rt_retain(vn_t7002);
VN_OWN Val v_1903 = rt_retain(vn_t7003);
vn_t7004 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7005 = rt_retain(v_1902);
VN_OWN Val vn_t7006 = rt_retain(v_1903);
rt_retain(vn_bool(rt_ge(vn_t7005, vn_t7006)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1904 = ({
VN_OWN Val vn_t7007 = rt_retain(v_1900);
VN_OWN Val vn_t7008 = ({
VN_OWN Val vn_t7009 = rt_retain(v_1901);
VN_OWN Val vn_t7010 = rt_retain(v_1902);
rt_array_get(vn_t7009, vn_t7010);
});
(rt_array_push(vn_t7007, vn_t7008), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1900);
Val vn_ta_1 = rt_retain(v_1901);
Val vn_ta_2 = ({
VN_OWN Val vn_t7011 = rt_retain(v_1902);
VN_OWN Val vn_t7012 = rt_int((int64_t)1LL);
rt_add(vn_t7011, vn_t7012);
});
Val vn_ta_3 = rt_retain(v_1903);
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
if (!vn_t7004) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_432_inferPatRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7013 = rt_retain(args[0]);
VN_OWN Val vn_t7014 = rt_retain(args[1]);
VN_OWN Val vn_t7015 = rt_retain(args[2]);
int vn_t7016 = 0;
if (!vn_t7016) {
VN_OWN Val v_1905 = rt_retain(vn_t7013);
VN_OWN Val v_1906 = rt_retain(vn_t7014);
VN_OWN Val v_1907 = rt_retain(vn_t7015);
vn_t7016 = 1;
{
{ VN_OWN Val v_1908 = ({
VN_OWN Val vn_t7017 = rt_retain(v_1905);
rt_retain(rt_rec_get(vn_t7017, 53));
});
{ VN_OWN Val v_1909 = ({
VN_OWN Val vn_t7018 = rt_retain(v_1908);
rt_array_length(vn_t7018);
});
{ VN_OWN Val v_1910 = ({
VN_OWN Val vn_t7019 = rt_retain(v_1906);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t7019});
});
{ VN_OWN Val v_1911 = ({
VN_OWN Val vn_t7020 = rt_retain(v_1910);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t7020});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7021 = rt_retain(v_1911);
VN_OWN Val vn_t7022 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t7021, vn_t7022)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1912 = ({
VN_OWN Val vn_t7023 = rt_retain(v_1908);
VN_OWN Val vn_t7024 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7025 = rt_retain(v_1909);
VN_OWN Val vn_t7026 = rt_retain(v_1907);
rt_call_top(fn_433_inferPatRecordAny, 4, (Val[]){vn_t7023, vn_t7024, vn_t7025, vn_t7026});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1913 = ({
VN_OWN Val vn_t7027 = rt_retain(g_ctor_0);
rt_map_new(vn_t7027);
});
{ VN_OWN Val v_1914 = ({
VN_OWN Val vn_t7028 = rt_retain(v_1908);
VN_OWN Val vn_t7029 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7030 = rt_retain(v_1909);
VN_OWN Val vn_t7031 = rt_retain(v_1913);
rt_call_top(fn_434_inferPatRecordFresh, 4, (Val[]){vn_t7028, vn_t7029, vn_t7030, vn_t7031});
});
{ VN_OWN Val v_1915 = ({
VN_OWN Val vn_t7032 = rt_retain(v_1913);
VN_OWN Val vn_t7033 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7034 = ({
VN_OWN Val vn_t7036 = rt_retain(v_1905);
rt_retain(rt_rec_get(vn_t7036, 71));
});
VN_OWN Val vn_t7035 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7034, vn_t7035)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)1LL)) : (rt_int((int64_t)0LL));
});
rt_call_top(fn_232_tyRecordId, 2, (Val[]){vn_t7032, vn_t7033});
});
{ VN_OWN Val v_1916 = ({
VN_OWN Val vn_t7037 = rt_retain(v_1906);
VN_OWN Val vn_t7038 = rt_retain(v_1915);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t7037, vn_t7038});
});
{
VN_OWN Val vn_t7039 = rt_retain(v_1908);
VN_OWN Val vn_t7040 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7041 = rt_retain(v_1909);
VN_OWN Val vn_t7042 = rt_retain(v_1913);
VN_OWN Val vn_t7043 = rt_retain(v_1907);
vn_result = rt_tail_make(fn_435_inferPatRecordTyped, 5, (Val[]){vn_t7039, vn_t7040, vn_t7041, vn_t7042, vn_t7043});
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
if (!vn_t7016) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_433_inferPatRecordAny(Val *env, Val *args) {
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
VN_OWN Val vn_t7044 = rt_retain(args[0]);
VN_OWN Val vn_t7045 = rt_retain(args[1]);
VN_OWN Val vn_t7046 = rt_retain(args[2]);
VN_OWN Val vn_t7047 = rt_retain(args[3]);
int vn_t7048 = 0;
if (!vn_t7048) {
VN_OWN Val v_1917 = rt_retain(vn_t7044);
VN_OWN Val v_1918 = rt_retain(vn_t7045);
VN_OWN Val v_1919 = rt_retain(vn_t7046);
VN_OWN Val v_1920 = rt_retain(vn_t7047);
vn_t7048 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7049 = rt_retain(v_1918);
VN_OWN Val vn_t7050 = rt_retain(v_1919);
rt_retain(vn_bool(rt_ge(vn_t7049, vn_t7050)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1921 = ({
VN_OWN Val vn_t7051 = rt_retain(v_1917);
VN_OWN Val vn_t7052 = rt_retain(v_1918);
rt_array_get(vn_t7051, vn_t7052);
});
{ VN_OWN Val v_1922 = ({
VN_OWN Val vn_t7053 = ({
VN_OWN Val vn_t7054 = rt_retain(v_1921);
rt_retain(rt_rec_get(vn_t7054, 52));
});
VN_OWN Val vn_t7055 = ({
VN_OWN Val vn_t7056 = rt_retain(g_ctor_0);
rt_call_top(fn_236_primAny, 1, (Val[]){vn_t7056});
});
VN_OWN Val vn_t7057 = rt_retain(v_1920);
rt_call_top(fn_427_inferPat, 3, (Val[]){vn_t7053, vn_t7055, vn_t7057});
});
Val vn_ta_0 = rt_retain(v_1917);
Val vn_ta_1 = ({
VN_OWN Val vn_t7058 = rt_retain(v_1918);
VN_OWN Val vn_t7059 = rt_int((int64_t)1LL);
rt_add(vn_t7058, vn_t7059);
});
Val vn_ta_2 = rt_retain(v_1919);
Val vn_ta_3 = rt_retain(v_1920);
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
if (!vn_t7048) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_434_inferPatRecordFresh(Val *env, Val *args) {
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
VN_OWN Val vn_t7060 = rt_retain(args[0]);
VN_OWN Val vn_t7061 = rt_retain(args[1]);
VN_OWN Val vn_t7062 = rt_retain(args[2]);
VN_OWN Val vn_t7063 = rt_retain(args[3]);
int vn_t7064 = 0;
if (!vn_t7064) {
VN_OWN Val v_1923 = rt_retain(vn_t7060);
VN_OWN Val v_1924 = rt_retain(vn_t7061);
VN_OWN Val v_1925 = rt_retain(vn_t7062);
VN_OWN Val v_1926 = rt_retain(vn_t7063);
vn_t7064 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7065 = rt_retain(v_1924);
VN_OWN Val vn_t7066 = rt_retain(v_1925);
rt_retain(vn_bool(rt_ge(vn_t7065, vn_t7066)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1927 = ({
VN_OWN Val vn_t7067 = rt_retain(v_1923);
VN_OWN Val vn_t7068 = rt_retain(v_1924);
rt_array_get(vn_t7067, vn_t7068);
});
{ VN_OWN Val v_1928 = ({
VN_OWN Val vn_t7069 = rt_retain(v_1926);
VN_OWN Val vn_t7070 = ({
VN_OWN Val vn_t7071 = rt_retain(v_1927);
rt_retain(rt_rec_get(vn_t7071, 54));
});
VN_OWN Val vn_t7072 = ({
VN_OWN Val vn_t7073 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t7073});
});
(rt_map_set(vn_t7069, vn_t7070, vn_t7072), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_1923);
Val vn_ta_1 = ({
VN_OWN Val vn_t7074 = rt_retain(v_1924);
VN_OWN Val vn_t7075 = rt_int((int64_t)1LL);
rt_add(vn_t7074, vn_t7075);
});
Val vn_ta_2 = rt_retain(v_1925);
Val vn_ta_3 = rt_retain(v_1926);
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
if (!vn_t7064) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_435_inferPatRecordTyped(Val *env, Val *args) {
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
VN_OWN Val vn_t7076 = rt_retain(args[0]);
VN_OWN Val vn_t7077 = rt_retain(args[1]);
VN_OWN Val vn_t7078 = rt_retain(args[2]);
VN_OWN Val vn_t7079 = rt_retain(args[3]);
VN_OWN Val vn_t7080 = rt_retain(args[4]);
int vn_t7081 = 0;
if (!vn_t7081) {
VN_OWN Val v_1929 = rt_retain(vn_t7076);
VN_OWN Val v_1930 = rt_retain(vn_t7077);
VN_OWN Val v_1931 = rt_retain(vn_t7078);
VN_OWN Val v_1932 = rt_retain(vn_t7079);
VN_OWN Val v_1933 = rt_retain(vn_t7080);
vn_t7081 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7082 = rt_retain(v_1930);
VN_OWN Val vn_t7083 = rt_retain(v_1931);
rt_retain(vn_bool(rt_ge(vn_t7082, vn_t7083)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1934 = ({
VN_OWN Val vn_t7084 = rt_retain(v_1929);
VN_OWN Val vn_t7085 = rt_retain(v_1930);
rt_array_get(vn_t7084, vn_t7085);
});
{ VN_OWN Val v_1935 = ({
VN_OWN Val vn_t7086 = ({
VN_OWN Val vn_t7087 = rt_retain(v_1934);
rt_retain(rt_rec_get(vn_t7087, 52));
});
VN_OWN Val vn_t7088 = ({
VN_OWN Val vn_t7089 = rt_retain(v_1932);
VN_OWN Val vn_t7090 = ({
VN_OWN Val vn_t7091 = rt_retain(v_1934);
rt_retain(rt_rec_get(vn_t7091, 54));
});
VN_OWN Val vn_t7092 = rt_int((int64_t)0LL);
rt_map_get(vn_t7089, vn_t7090, vn_t7092);
});
VN_OWN Val vn_t7093 = rt_retain(v_1933);
rt_call_top(fn_427_inferPat, 3, (Val[]){vn_t7086, vn_t7088, vn_t7093});
});
Val vn_ta_0 = rt_retain(v_1929);
Val vn_ta_1 = ({
VN_OWN Val vn_t7094 = rt_retain(v_1930);
VN_OWN Val vn_t7095 = rt_int((int64_t)1LL);
rt_add(vn_t7094, vn_t7095);
});
Val vn_ta_2 = rt_retain(v_1931);
Val vn_ta_3 = rt_retain(v_1932);
Val vn_ta_4 = rt_retain(v_1933);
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
if (!vn_t7081) rt_match_fail();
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
Val fn_436_inferPatCon(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7096 = rt_retain(args[0]);
VN_OWN Val vn_t7097 = rt_retain(args[1]);
VN_OWN Val vn_t7098 = rt_retain(args[2]);
int vn_t7099 = 0;
if (!vn_t7099) {
VN_OWN Val v_1936 = rt_retain(vn_t7096);
VN_OWN Val v_1937 = rt_retain(vn_t7097);
VN_OWN Val v_1938 = rt_retain(vn_t7098);
vn_t7099 = 1;
{
{ VN_OWN Val v_1939 = ({
VN_OWN Val vn_t7100 = get_3_gCtors();
VN_OWN Val vn_t7101 = ({
VN_OWN Val vn_t7102 = rt_retain(v_1936);
rt_retain(rt_rec_get(vn_t7102, 57));
});
rt_array_get(vn_t7100, vn_t7101);
});
{ VN_OWN Val v_1940 = ({
VN_OWN Val vn_t7103 = ({
VN_OWN Val vn_t7104 = ({
VN_OWN Val vn_t7105 = rt_retain(v_1939);
rt_retain(rt_rec_get(vn_t7105, 56));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7104});
});
VN_OWN Val vn_t7106 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t7103, vn_t7106});
});
{ VN_OWN Val v_1941 = ({
VN_OWN Val vn_t7107 = rt_retain(v_1936);
rt_retain(rt_rec_get(vn_t7107, 43));
});
{ VN_OWN Val v_1942 = ({
VN_OWN Val vn_t7108 = rt_retain(v_1941);
rt_array_length(vn_t7108);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7109 = rt_retain(v_1942);
VN_OWN Val vn_t7110 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7109, vn_t7110)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7111 = rt_retain(v_1940);
VN_OWN Val vn_t7112 = rt_retain(v_1937);
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t7111, vn_t7112});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1943 = ({
VN_OWN Val vn_t7113 = rt_retain(g_ctor_0);
rt_array_new(vn_t7113);
});
{ VN_OWN Val v_1944 = ({
VN_OWN Val vn_t7114 = rt_retain(v_1943);
VN_OWN Val vn_t7115 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7116 = rt_retain(v_1942);
rt_call_top(fn_430_fillFreshTyArray, 3, (Val[]){vn_t7114, vn_t7115, vn_t7116});
});
{ VN_OWN Val v_1945 = ({
VN_OWN Val vn_t7117 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t7117});
});
{ VN_OWN Val v_1946 = ({
VN_OWN Val vn_t7118 = rt_retain(v_1943);
VN_OWN Val vn_t7119 = rt_retain(v_1945);
VN_OWN Val vn_t7120 = rt_int((int64_t)0LL);
rt_call_top(fn_380_tyArrowChain, 3, (Val[]){vn_t7118, vn_t7119, vn_t7120});
});
{ VN_OWN Val v_1947 = ({
VN_OWN Val vn_t7121 = rt_retain(v_1940);
VN_OWN Val vn_t7122 = rt_retain(v_1946);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t7121, vn_t7122});
});
{ VN_OWN Val v_1948 = ({
VN_OWN Val vn_t7123 = rt_retain(v_1945);
VN_OWN Val vn_t7124 = rt_retain(v_1937);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t7123, vn_t7124});
});
{
VN_OWN Val vn_t7125 = rt_retain(v_1941);
VN_OWN Val vn_t7126 = rt_retain(v_1943);
VN_OWN Val vn_t7127 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7128 = rt_retain(v_1942);
VN_OWN Val vn_t7129 = rt_retain(v_1938);
vn_result = rt_tail_make(fn_437_inferPatList, 5, (Val[]){vn_t7125, vn_t7126, vn_t7127, vn_t7128, vn_t7129});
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
if (!vn_t7099) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_437_inferPatList(Val *env, Val *args) {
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
VN_OWN Val vn_t7130 = rt_retain(args[0]);
VN_OWN Val vn_t7131 = rt_retain(args[1]);
VN_OWN Val vn_t7132 = rt_retain(args[2]);
VN_OWN Val vn_t7133 = rt_retain(args[3]);
VN_OWN Val vn_t7134 = rt_retain(args[4]);
int vn_t7135 = 0;
if (!vn_t7135) {
VN_OWN Val v_1949 = rt_retain(vn_t7130);
VN_OWN Val v_1950 = rt_retain(vn_t7131);
VN_OWN Val v_1951 = rt_retain(vn_t7132);
VN_OWN Val v_1952 = rt_retain(vn_t7133);
VN_OWN Val v_1953 = rt_retain(vn_t7134);
vn_t7135 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7136 = rt_retain(v_1951);
VN_OWN Val vn_t7137 = rt_retain(v_1952);
rt_retain(vn_bool(rt_ge(vn_t7136, vn_t7137)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1954 = ({
VN_OWN Val vn_t7138 = ({
VN_OWN Val vn_t7139 = rt_retain(v_1949);
VN_OWN Val vn_t7140 = rt_retain(v_1951);
rt_array_get(vn_t7139, vn_t7140);
});
VN_OWN Val vn_t7141 = ({
VN_OWN Val vn_t7142 = rt_retain(v_1950);
VN_OWN Val vn_t7143 = rt_retain(v_1951);
rt_array_get(vn_t7142, vn_t7143);
});
VN_OWN Val vn_t7144 = rt_retain(v_1953);
rt_call_top(fn_427_inferPat, 3, (Val[]){vn_t7138, vn_t7141, vn_t7144});
});
Val vn_ta_0 = rt_retain(v_1949);
Val vn_ta_1 = rt_retain(v_1950);
Val vn_ta_2 = ({
VN_OWN Val vn_t7145 = rt_retain(v_1951);
VN_OWN Val vn_t7146 = rt_int((int64_t)1LL);
rt_add(vn_t7145, vn_t7146);
});
Val vn_ta_3 = rt_retain(v_1952);
Val vn_ta_4 = rt_retain(v_1953);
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
if (!vn_t7135) rt_match_fail();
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
Val fn_438_inferExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7147 = rt_retain(args[0]);
VN_OWN Val vn_t7148 = rt_retain(args[1]);
int vn_t7149 = 0;
if (!vn_t7149) {
VN_OWN Val v_1955 = rt_retain(vn_t7147);
VN_OWN Val v_1956 = rt_retain(vn_t7148);
vn_t7149 = 1;
{
{ VN_OWN Val v_1957 = ({
VN_OWN Val vn_t7150 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7150, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7151 = rt_retain(v_1957);
VN_OWN Val vn_t7152 = rt_retain(g_ctor_111);
rt_retain(vn_bool(rt_eq(vn_t7151, vn_t7152)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7153 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_212_newInferLit, 1, (Val[]){vn_t7153});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7154 = rt_retain(v_1957);
VN_OWN Val vn_t7155 = rt_retain(g_ctor_136);
rt_retain(vn_bool(rt_eq(vn_t7154, vn_t7155)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7156 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_245_primChar, 1, (Val[]){vn_t7156});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7157 = rt_retain(v_1957);
VN_OWN Val vn_t7158 = rt_retain(g_ctor_137);
rt_retain(vn_bool(rt_eq(vn_t7157, vn_t7158)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7159 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_244_primFloat, 1, (Val[]){vn_t7159});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7160 = rt_retain(v_1957);
VN_OWN Val vn_t7161 = rt_retain(g_ctor_112);
rt_retain(vn_bool(rt_eq(vn_t7160, vn_t7161)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7162 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_239_primString, 1, (Val[]){vn_t7162});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7163 = rt_retain(v_1957);
VN_OWN Val vn_t7164 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t7163, vn_t7164)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7165 = ({
VN_OWN Val vn_t7166 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7166, 97));
});
VN_OWN Val vn_t7167 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_439_inferInterp, 2, (Val[]){vn_t7165, vn_t7167});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7168 = rt_retain(v_1957);
VN_OWN Val vn_t7169 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t7168, vn_t7169)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7170 = rt_retain(v_1956);
VN_OWN Val vn_t7171 = ({
VN_OWN Val vn_t7172 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7172, 29));
});
vn_result = rt_tail_make(fn_423_envGet, 2, (Val[]){vn_t7170, vn_t7171});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7173 = rt_retain(v_1957);
VN_OWN Val vn_t7174 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t7173, vn_t7174)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7175 = ({
VN_OWN Val vn_t7176 = ({
VN_OWN Val vn_t7178 = ({
VN_OWN Val vn_t7177 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7177, 72));
});
rt_retain(rt_rec_get(vn_t7178, 98));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7176});
});
VN_OWN Val vn_t7179 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_341_tyInstantiate, 2, (Val[]){vn_t7175, vn_t7179});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7180 = rt_retain(v_1957);
VN_OWN Val vn_t7181 = rt_retain(g_ctor_116);
rt_retain(vn_bool(rt_eq(vn_t7180, vn_t7181)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7182 = ({
VN_OWN Val vn_t7183 = ({
VN_OWN Val vn_t7185 = ({
VN_OWN Val vn_t7184 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7184, 99));
});
rt_retain(rt_rec_get(vn_t7185, 100));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7183});
});
VN_OWN Val vn_t7186 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_341_tyInstantiate, 2, (Val[]){vn_t7182, vn_t7186});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7187 = rt_retain(v_1957);
VN_OWN Val vn_t7188 = rt_retain(g_ctor_117);
rt_retain(vn_bool(rt_eq(vn_t7187, vn_t7188)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7189 = ({
VN_OWN Val vn_t7190 = ({
VN_OWN Val vn_t7192 = ({
VN_OWN Val vn_t7191 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7191, 101));
});
rt_retain(rt_rec_get(vn_t7192, 56));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7190});
});
VN_OWN Val vn_t7193 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_341_tyInstantiate, 2, (Val[]){vn_t7189, vn_t7193});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7194 = rt_retain(v_1957);
VN_OWN Val vn_t7195 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t7194, vn_t7195)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7196 = ({
VN_OWN Val vn_t7197 = ({
VN_OWN Val vn_t7198 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7198, 102));
});
rt_call_top(fn_384_builtinScheme, 1, (Val[]){vn_t7197});
});
VN_OWN Val vn_t7199 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_341_tyInstantiate, 2, (Val[]){vn_t7196, vn_t7199});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7200 = rt_retain(v_1957);
VN_OWN Val vn_t7201 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t7200, vn_t7201)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7202 = ({
VN_OWN Val vn_t7203 = ({
VN_OWN Val vn_t7205 = rt_str_new("class method '", 14);
VN_OWN Val vn_t7206 = ({
VN_OWN Val vn_t7208 = ({
VN_OWN Val vn_t7207 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7207, 103));
});
rt_retain(rt_rec_get(vn_t7208, 42));
});
rt_str_concat(vn_t7205, vn_t7206);
});
VN_OWN Val vn_t7204 = rt_str_new("' must be applied to arguments", 30);
rt_str_concat(vn_t7203, vn_t7204);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t7202});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7209 = rt_retain(v_1957);
VN_OWN Val vn_t7210 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t7209, vn_t7210)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7211 = ({
VN_OWN Val vn_t7212 = ({
VN_OWN Val vn_t7214 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t7215 = ({
VN_OWN Val vn_t7217 = ({
VN_OWN Val vn_t7216 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7216, 104));
});
rt_retain(rt_rec_get(vn_t7217, 105));
});
rt_str_concat(vn_t7214, vn_t7215);
});
VN_OWN Val vn_t7213 = rt_str_new("' must be applied directly", 26);
rt_str_concat(vn_t7212, vn_t7213);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t7211});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7218 = rt_retain(v_1957);
VN_OWN Val vn_t7219 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t7218, vn_t7219)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7220 = rt_retain(v_1955);
VN_OWN Val vn_t7221 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_456_inferHandle, 2, (Val[]){vn_t7220, vn_t7221});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7222 = rt_retain(v_1957);
VN_OWN Val vn_t7223 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t7222, vn_t7223)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7224 = rt_retain(v_1955);
VN_OWN Val vn_t7225 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_441_inferApp, 2, (Val[]){vn_t7224, vn_t7225});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7226 = rt_retain(v_1957);
VN_OWN Val vn_t7227 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t7226, vn_t7227)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7228 = ({
VN_OWN Val vn_t7230 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7230, 106));
});
VN_OWN Val vn_t7229 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7228, vn_t7229)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7231 = rt_retain(v_1955);
VN_OWN Val vn_t7232 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_450_inferHandlerLam, 2, (Val[]){vn_t7231, vn_t7232});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7233 = rt_retain(v_1955);
VN_OWN Val vn_t7234 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_452_inferLam, 2, (Val[]){vn_t7233, vn_t7234});
}
goto vn_loop_done;

}
}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7235 = rt_retain(v_1957);
VN_OWN Val vn_t7236 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t7235, vn_t7236)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7237 = rt_retain(v_1955);
VN_OWN Val vn_t7238 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_454_inferLet, 2, (Val[]){vn_t7237, vn_t7238});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7239 = rt_retain(v_1957);
VN_OWN Val vn_t7240 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t7239, vn_t7240)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7241 = rt_retain(v_1955);
VN_OWN Val vn_t7242 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_455_inferIf, 2, (Val[]){vn_t7241, vn_t7242});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7243 = rt_retain(v_1957);
VN_OWN Val vn_t7244 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t7243, vn_t7244)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7245 = rt_retain(v_1955);
VN_OWN Val vn_t7246 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_467_inferCase, 2, (Val[]){vn_t7245, vn_t7246});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7247 = rt_retain(v_1957);
VN_OWN Val vn_t7248 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t7247, vn_t7248)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7249 = rt_retain(v_1955);
VN_OWN Val vn_t7250 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_471_inferRecord, 2, (Val[]){vn_t7249, vn_t7250});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7251 = rt_retain(v_1957);
VN_OWN Val vn_t7252 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t7251, vn_t7252)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7253 = rt_retain(v_1955);
VN_OWN Val vn_t7254 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_473_inferRecordUpdate, 2, (Val[]){vn_t7253, vn_t7254});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7255 = rt_retain(v_1957);
VN_OWN Val vn_t7256 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t7255, vn_t7256)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7257 = ({
VN_OWN Val vn_t7258 = ({
VN_OWN Val vn_t7259 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7259, 107));
});
VN_OWN Val vn_t7260 = rt_retain(v_1956);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7258, vn_t7260});
});
VN_OWN Val vn_t7261 = ({
VN_OWN Val vn_t7262 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7262, 54));
});
vn_result = rt_tail_make(fn_426_tyProjField, 2, (Val[]){vn_t7257, vn_t7261});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7263 = rt_retain(v_1957);
VN_OWN Val vn_t7264 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t7263, vn_t7264)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7265 = rt_retain(v_1955);
VN_OWN Val vn_t7266 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_476_inferTuple, 2, (Val[]){vn_t7265, vn_t7266});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7267 = rt_retain(v_1957);
VN_OWN Val vn_t7268 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t7267, vn_t7268)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7269 = rt_retain(v_1955);
VN_OWN Val vn_t7270 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_478_inferBinOp, 2, (Val[]){vn_t7269, vn_t7270});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7271 = rt_retain(v_1957);
VN_OWN Val vn_t7272 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t7271, vn_t7272)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7273 = rt_retain(v_1955);
VN_OWN Val vn_t7274 = rt_retain(v_1956);
vn_result = rt_tail_make(fn_480_inferUnOp, 2, (Val[]){vn_t7273, vn_t7274});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7275 = rt_retain(v_1957);
VN_OWN Val vn_t7276 = rt_retain(g_ctor_130);
rt_retain(vn_bool(rt_eq(vn_t7275, vn_t7276)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7277 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_236_primAny, 1, (Val[]){vn_t7277});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7278 = rt_retain(v_1957);
VN_OWN Val vn_t7279 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t7278, vn_t7279)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1958 = ({
VN_OWN Val vn_t7280 = ({
VN_OWN Val vn_t7281 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7281, 108));
});
VN_OWN Val vn_t7282 = rt_retain(v_1956);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7280, vn_t7282});
});
{ VN_OWN Val v_1959 = ({
VN_OWN Val vn_t7283 = ({
VN_OWN Val vn_t7284 = rt_retain(v_1955);
rt_retain(rt_rec_get(vn_t7284, 109));
});
VN_OWN Val vn_t7285 = ({
VN_OWN Val vn_t7286 = rt_retain(g_ctor_0);
rt_map_new(vn_t7286);
});
rt_call_top(fn_397_resolveTyAst, 2, (Val[]){vn_t7283, vn_t7285});
});
{ VN_OWN Val v_1960 = ({
VN_OWN Val vn_t7287 = rt_retain(v_1958);
VN_OWN Val vn_t7288 = rt_retain(v_1959);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t7287, vn_t7288});
});
vn_result = rt_retain(v_1959);
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7289 = rt_retain(v_1957);
VN_OWN Val vn_t7290 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t7289, vn_t7290)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7291 = rt_str_new("impossible expression used in a reachable branch", 48);
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t7291});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t7292 = ({
VN_OWN Val vn_t7293 = rt_str_new("internal: unsupported resolved expression in type checker ", 58);
VN_OWN Val vn_t7294 = ({
VN_OWN Val vn_t7295 = rt_retain(v_1957);
rt_str_from_int(vn_t7295);
});
rt_str_concat(vn_t7293, vn_t7294);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t7292});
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
if (!vn_t7149) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_439_inferInterp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7296 = rt_retain(args[0]);
VN_OWN Val vn_t7297 = rt_retain(args[1]);
int vn_t7298 = 0;
if (!vn_t7298) {
VN_OWN Val v_1961 = rt_retain(vn_t7296);
VN_OWN Val v_1962 = rt_retain(vn_t7297);
vn_t7298 = 1;
{
{ VN_OWN Val v_1963 = ({
VN_OWN Val vn_t7299 = rt_retain(v_1961);
VN_OWN Val vn_t7300 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7301 = ({
VN_OWN Val vn_t7302 = rt_retain(v_1961);
rt_array_length(vn_t7302);
});
VN_OWN Val vn_t7303 = rt_retain(v_1962);
rt_call_top(fn_440_inferInterpGo, 4, (Val[]){vn_t7299, vn_t7300, vn_t7301, vn_t7303});
});
{
VN_OWN Val vn_t7304 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_239_primString, 1, (Val[]){vn_t7304});
}
goto vn_loop_done;

}

}

}
if (!vn_t7298) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_440_inferInterpGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7305 = rt_retain(args[0]);
VN_OWN Val vn_t7306 = rt_retain(args[1]);
VN_OWN Val vn_t7307 = rt_retain(args[2]);
VN_OWN Val vn_t7308 = rt_retain(args[3]);
int vn_t7309 = 0;
if (!vn_t7309) {
VN_OWN Val v_1964 = rt_retain(vn_t7305);
VN_OWN Val v_1965 = rt_retain(vn_t7306);
VN_OWN Val v_1966 = rt_retain(vn_t7307);
VN_OWN Val v_1967 = rt_retain(vn_t7308);
vn_t7309 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7310 = rt_retain(v_1965);
VN_OWN Val vn_t7311 = rt_retain(v_1966);
rt_retain(vn_bool(rt_ge(vn_t7310, vn_t7311)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_1968 = ({
VN_OWN Val vn_t7312 = rt_retain(v_1964);
VN_OWN Val vn_t7313 = rt_retain(v_1965);
rt_array_get(vn_t7312, vn_t7313);
});
{ VN_OWN Val v_1969 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7314 = ({
VN_OWN Val vn_t7316 = rt_retain(v_1968);
rt_retain(rt_rec_get(vn_t7316, 110));
});
VN_OWN Val vn_t7315 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7314, vn_t7315)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_1970 = ({
VN_OWN Val vn_t7317 = ({
VN_OWN Val vn_t7318 = rt_retain(v_1968);
rt_retain(rt_rec_get(vn_t7318, 111));
});
VN_OWN Val vn_t7319 = rt_retain(v_1967);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7317, vn_t7319});
});
({
VN_OWN Val vn_t7320 = rt_retain(v_1970);
rt_call_top(fn_424_tyRequireStringable, 1, (Val[]){vn_t7320});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_1964);
Val vn_ta_1 = ({
VN_OWN Val vn_t7321 = rt_retain(v_1965);
VN_OWN Val vn_t7322 = rt_int((int64_t)1LL);
rt_add(vn_t7321, vn_t7322);
});
Val vn_ta_2 = rt_retain(v_1966);
Val vn_ta_3 = rt_retain(v_1967);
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
if (!vn_t7309) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_441_inferApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7323 = rt_retain(args[0]);
VN_OWN Val vn_t7324 = rt_retain(args[1]);
int vn_t7325 = 0;
if (!vn_t7325) {
VN_OWN Val v_1971 = rt_retain(vn_t7323);
VN_OWN Val v_1972 = rt_retain(vn_t7324);
vn_t7325 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7326 = ({
VN_OWN Val vn_t7329 = ({
VN_OWN Val vn_t7328 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7328, 72));
});
rt_retain(rt_rec_get(vn_t7329, 7));
});
VN_OWN Val vn_t7327 = rt_retain(g_ctor_131);
rt_retain(vn_bool(rt_eq(vn_t7326, vn_t7327)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7330 = rt_retain(v_1971);
VN_OWN Val vn_t7331 = rt_retain(v_1972);
vn_result = rt_tail_make(fn_448_inferOpApp, 2, (Val[]){vn_t7330, vn_t7331});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7332 = ({
VN_OWN Val vn_t7335 = ({
VN_OWN Val vn_t7334 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7334, 72));
});
rt_retain(rt_rec_get(vn_t7335, 7));
});
VN_OWN Val vn_t7333 = rt_retain(g_ctor_133);
rt_retain(vn_bool(rt_eq(vn_t7332, vn_t7333)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7336 = rt_retain(v_1971);
VN_OWN Val vn_t7337 = rt_retain(v_1972);
vn_result = rt_tail_make(fn_444_inferMethodApp, 2, (Val[]){vn_t7336, vn_t7337});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7338 = ({
VN_OWN Val vn_t7341 = ({
VN_OWN Val vn_t7340 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7340, 72));
});
rt_retain(rt_rec_get(vn_t7341, 7));
});
VN_OWN Val vn_t7339 = rt_retain(g_ctor_118);
rt_retain(vn_bool(rt_eq(vn_t7338, vn_t7339)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t7342 = ({
VN_OWN Val vn_t7346 = ({
VN_OWN Val vn_t7345 = ({
VN_OWN Val vn_t7344 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7344, 72));
});
rt_retain(rt_rec_get(vn_t7345, 102));
});
rt_retain(rt_rec_get(vn_t7346, 61));
});
VN_OWN Val vn_t7343 = rt_str_new("refl", 4);
rt_retain(vn_bool(rt_eq(vn_t7342, vn_t7343)));
})) : rt_retain(g_ctor_1);
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t7347 = rt_retain(v_1971);
VN_OWN Val vn_t7348 = rt_retain(v_1972);
vn_result = rt_tail_make(fn_442_inferReflApp, 2, (Val[]){vn_t7347, vn_t7348});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_1973 = ({
VN_OWN Val vn_t7349 = ({
VN_OWN Val vn_t7350 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7350, 72));
});
VN_OWN Val vn_t7351 = rt_retain(v_1972);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7349, vn_t7351});
});
{
VN_OWN Val vn_t7352 = rt_retain(v_1973);
VN_OWN Val vn_t7353 = ({
VN_OWN Val vn_t7354 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7354, 43));
});
VN_OWN Val vn_t7355 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7356 = ({
VN_OWN Val vn_t7357 = ({
VN_OWN Val vn_t7358 = rt_retain(v_1971);
rt_retain(rt_rec_get(vn_t7358, 43));
});
rt_array_length(vn_t7357);
});
VN_OWN Val vn_t7359 = rt_retain(v_1972);
vn_result = rt_tail_make(fn_447_inferApplyArgs, 5, (Val[]){vn_t7352, vn_t7353, vn_t7355, vn_t7356, vn_t7359});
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
if (!vn_t7325) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_442_inferReflApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7360 = rt_retain(args[0]);
VN_OWN Val vn_t7361 = rt_retain(args[1]);
int vn_t7362 = 0;
if (!vn_t7362) {
VN_OWN Val v_1974 = rt_retain(vn_t7360);
VN_OWN Val v_1975 = rt_retain(vn_t7361);
vn_t7362 = 1;
{
{ VN_OWN Val v_1976 = ({
VN_OWN Val vn_t7363 = rt_retain(v_1974);
rt_retain(rt_rec_get(vn_t7363, 43));
});
{ VN_OWN Val v_1977 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7364 = ({
VN_OWN Val vn_t7366 = rt_retain(v_1976);
rt_array_length(vn_t7366);
});
VN_OWN Val vn_t7365 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_ne(vn_t7364, vn_t7365)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7367 = rt_str_new("refl expects one Unit argument", 30);
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t7367});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1978 = ({
VN_OWN Val vn_t7368 = ({
VN_OWN Val vn_t7369 = rt_retain(v_1976);
VN_OWN Val vn_t7370 = rt_int((int64_t)0LL);
rt_array_get(vn_t7369, vn_t7370);
});
VN_OWN Val vn_t7371 = rt_retain(v_1975);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7368, vn_t7371});
});
{ VN_OWN Val v_1979 = ({
VN_OWN Val vn_t7372 = rt_retain(v_1978);
VN_OWN Val vn_t7373 = ({
VN_OWN Val vn_t7374 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t7374});
});
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t7372, vn_t7373});
});
{ VN_OWN Val v_1980 = ({
VN_OWN Val vn_t7375 = rt_int((int64_t)1LL);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t7375});
});
{
VN_OWN Val vn_t7376 = rt_str_new("Eq", 2);
VN_OWN Val vn_t7377 = ({
VN_OWN Val vn_t7378 = rt_retain(v_1980);
VN_OWN Val vn_t7379 = rt_retain(v_1980);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t7378, vn_t7379});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t7376, vn_t7377});
}
goto vn_loop_done;

}

}

}

}

}

}

}
if (!vn_t7362) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_444_inferMethodApp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7380 = rt_retain(args[0]);
VN_OWN Val vn_t7381 = rt_retain(args[1]);
int vn_t7382 = 0;
if (!vn_t7382) {
VN_OWN Val v_1984 = rt_retain(vn_t7380);
VN_OWN Val v_1985 = rt_retain(vn_t7381);
vn_t7382 = 1;
{
{ VN_OWN Val v_1986 = ({
VN_OWN Val vn_t7384 = ({
VN_OWN Val vn_t7383 = rt_retain(v_1984);
rt_retain(rt_rec_get(vn_t7383, 72));
});
rt_retain(rt_rec_get(vn_t7384, 103));
});
{ VN_OWN Val v_1987 = ({
VN_OWN Val vn_t7385 = rt_retain(v_1984);
rt_retain(rt_rec_get(vn_t7385, 43));
});
{ VN_OWN Val v_1988 = ({
VN_OWN Val vn_t7386 = rt_retain(v_1987);
rt_array_length(vn_t7386);
});
{ VN_OWN Val v_1989 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7387 = rt_retain(v_1988);
VN_OWN Val vn_t7388 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t7387, vn_t7388)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7389 = ({
VN_OWN Val vn_t7390 = ({
VN_OWN Val vn_t7392 = rt_str_new("class method '", 14);
VN_OWN Val vn_t7393 = ({
VN_OWN Val vn_t7394 = rt_retain(v_1986);
rt_retain(rt_rec_get(vn_t7394, 42));
});
rt_str_concat(vn_t7392, vn_t7393);
});
VN_OWN Val vn_t7391 = rt_str_new("' needs at least one argument", 29);
rt_str_concat(vn_t7390, vn_t7391);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t7389});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_1990 = ({
VN_OWN Val vn_t7395 = rt_retain(g_ctor_0);
rt_array_new(vn_t7395);
});
{ VN_OWN Val v_1991 = ({
VN_OWN Val vn_t7396 = rt_retain(v_1987);
VN_OWN Val vn_t7397 = rt_retain(v_1990);
VN_OWN Val vn_t7398 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7399 = rt_retain(v_1988);
VN_OWN Val vn_t7400 = rt_retain(v_1985);
rt_call_top(fn_445_inferMethodArgTys, 5, (Val[]){vn_t7396, vn_t7397, vn_t7398, vn_t7399, vn_t7400});
});
{ VN_OWN Val v_1992 = ({
VN_OWN Val vn_t7401 = rt_retain(v_1990);
VN_OWN Val vn_t7402 = rt_int((int64_t)0LL);
rt_array_get(vn_t7401, vn_t7402);
});
{ VN_OWN Val v_1993 = ({
VN_OWN Val vn_t7403 = rt_retain(v_1992);
rt_call_top(fn_309_typeKeyOf, 1, (Val[]){vn_t7403});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7404 = ({
VN_OWN Val vn_t7406 = rt_retain(v_1993);
VN_OWN Val vn_t7407 = rt_int((int64_t)63LL);
rt_call_top(fn_123_charInString, 2, (Val[]){vn_t7406, vn_t7407});
});
VN_OWN Val vn_t7405 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7404, vn_t7405)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1994 = ({
VN_OWN Val vn_t7408 = ({
VN_OWN Val vn_t7409 = ({
VN_OWN Val vn_t7410 = rt_retain(v_1986);
rt_retain(rt_rec_get(vn_t7410, 112));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7409});
});
VN_OWN Val vn_t7411 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t7408, vn_t7411});
});
{
VN_OWN Val vn_t7412 = rt_retain(v_1994);
VN_OWN Val vn_t7413 = rt_retain(v_1990);
VN_OWN Val vn_t7414 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7415 = rt_retain(v_1988);
vn_result = rt_tail_make(fn_446_applyMethodTypes, 4, (Val[]){vn_t7412, vn_t7413, vn_t7414, vn_t7415});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_1995 = ({
VN_OWN Val vn_t7416 = ({
VN_OWN Val vn_t7418 = ({
VN_OWN Val vn_t7421 = ({
VN_OWN Val vn_t7420 = rt_retain(v_1986);
rt_retain(rt_rec_get(vn_t7420, 113));
});
rt_retain(rt_rec_get(vn_t7421, 37));
});
VN_OWN Val vn_t7419 = rt_str_new("|", 1);
rt_str_concat(vn_t7418, vn_t7419);
});
VN_OWN Val vn_t7417 = rt_retain(v_1993);
rt_str_concat(vn_t7416, vn_t7417);
});
{ VN_OWN Val v_1996 = ({
VN_OWN Val vn_t7422 = ({
VN_OWN Val vn_t7423 = ({
VN_OWN Val vn_t7424 = rt_retain(v_1986);
rt_retain(rt_rec_get(vn_t7424, 112));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7423});
});
VN_OWN Val vn_t7425 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t7422, vn_t7425});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7426 = get_11_gInstances();
VN_OWN Val vn_t7427 = rt_retain(v_1995);
rt_retain(vn_bool(rt_map_has(vn_t7426, vn_t7427)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1997 = ({
VN_OWN Val vn_t7428 = get_11_gInstances();
VN_OWN Val vn_t7429 = rt_retain(v_1995);
VN_OWN Val vn_t7430 = rt_int((int64_t)0LL);
rt_map_get(vn_t7428, vn_t7429, vn_t7430);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7431 = ({
VN_OWN Val vn_t7432 = rt_retain(v_1997);
rt_retain(rt_rec_get(vn_t7432, 114));
});
VN_OWN Val vn_t7433 = ({
VN_OWN Val vn_t7434 = rt_retain(v_1986);
rt_retain(rt_rec_get(vn_t7434, 42));
});
rt_retain(vn_bool(rt_map_has(vn_t7431, vn_t7433)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_1998 = ({
VN_OWN Val vn_t7435 = ({
VN_OWN Val vn_t7436 = rt_retain(v_1997);
rt_retain(rt_rec_get(vn_t7436, 114));
});
VN_OWN Val vn_t7437 = ({
VN_OWN Val vn_t7438 = rt_retain(v_1986);
rt_retain(rt_rec_get(vn_t7438, 42));
});
VN_OWN Val vn_t7439 = rt_int((int64_t)0LL);
rt_map_get(vn_t7435, vn_t7437, vn_t7439);
});
{ VN_OWN Val v_1999 = ({
VN_OWN Val vn_t7440 = ({
VN_OWN Val vn_t7442 = ({
VN_OWN Val vn_t7441 = rt_retain(v_1984);
rt_retain(rt_rec_get(vn_t7441, 72));
});
rt_retain(rt_rec_get(vn_t7442, 115));
});
VN_OWN Val vn_t7443 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7444 = rt_retain(v_1998);
rt_call_top(fn_110_arrayEnsureSet, 3, (Val[]){vn_t7440, vn_t7443, vn_t7444});
});
{
VN_OWN Val vn_t7445 = rt_retain(v_1996);
VN_OWN Val vn_t7446 = rt_retain(v_1990);
VN_OWN Val vn_t7447 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7448 = rt_retain(v_1988);
vn_result = rt_tail_make(fn_446_applyMethodTypes, 4, (Val[]){vn_t7445, vn_t7446, vn_t7447, vn_t7448});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t7449 = rt_retain(v_1996);
VN_OWN Val vn_t7450 = rt_retain(v_1990);
VN_OWN Val vn_t7451 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7452 = rt_retain(v_1988);
vn_result = rt_tail_make(fn_446_applyMethodTypes, 4, (Val[]){vn_t7449, vn_t7450, vn_t7451, vn_t7452});
}
goto vn_loop_done;

}
}

}

} else {
{
VN_OWN Val vn_t7453 = rt_retain(v_1996);
VN_OWN Val vn_t7454 = rt_retain(v_1990);
VN_OWN Val vn_t7455 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7456 = rt_retain(v_1988);
vn_result = rt_tail_make(fn_446_applyMethodTypes, 4, (Val[]){vn_t7453, vn_t7454, vn_t7455, vn_t7456});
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
if (!vn_t7382) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_445_inferMethodArgTys(Val *env, Val *args) {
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
VN_OWN Val vn_t7457 = rt_retain(args[0]);
VN_OWN Val vn_t7458 = rt_retain(args[1]);
VN_OWN Val vn_t7459 = rt_retain(args[2]);
VN_OWN Val vn_t7460 = rt_retain(args[3]);
VN_OWN Val vn_t7461 = rt_retain(args[4]);
int vn_t7462 = 0;
if (!vn_t7462) {
VN_OWN Val v_2000 = rt_retain(vn_t7457);
VN_OWN Val v_2001 = rt_retain(vn_t7458);
VN_OWN Val v_2002 = rt_retain(vn_t7459);
VN_OWN Val v_2003 = rt_retain(vn_t7460);
VN_OWN Val v_2004 = rt_retain(vn_t7461);
vn_t7462 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7463 = rt_retain(v_2002);
VN_OWN Val vn_t7464 = rt_retain(v_2003);
rt_retain(vn_bool(rt_ge(vn_t7463, vn_t7464)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2005 = ({
VN_OWN Val vn_t7465 = ({
VN_OWN Val vn_t7466 = rt_retain(v_2000);
VN_OWN Val vn_t7467 = rt_retain(v_2002);
rt_array_get(vn_t7466, vn_t7467);
});
VN_OWN Val vn_t7468 = rt_retain(v_2004);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7465, vn_t7468});
});
{ VN_OWN Val v_2006 = ({
VN_OWN Val vn_t7469 = rt_retain(v_2001);
VN_OWN Val vn_t7470 = rt_retain(v_2005);
(rt_array_push(vn_t7469, vn_t7470), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2000);
Val vn_ta_1 = rt_retain(v_2001);
Val vn_ta_2 = ({
VN_OWN Val vn_t7471 = rt_retain(v_2002);
VN_OWN Val vn_t7472 = rt_int((int64_t)1LL);
rt_add(vn_t7471, vn_t7472);
});
Val vn_ta_3 = rt_retain(v_2003);
Val vn_ta_4 = rt_retain(v_2004);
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
if (!vn_t7462) rt_match_fail();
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
Val fn_446_applyMethodTypes(Val *env, Val *args) {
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
VN_OWN Val vn_t7473 = rt_retain(args[0]);
VN_OWN Val vn_t7474 = rt_retain(args[1]);
VN_OWN Val vn_t7475 = rt_retain(args[2]);
VN_OWN Val vn_t7476 = rt_retain(args[3]);
int vn_t7477 = 0;
if (!vn_t7477) {
VN_OWN Val v_2007 = rt_retain(vn_t7473);
VN_OWN Val v_2008 = rt_retain(vn_t7474);
VN_OWN Val v_2009 = rt_retain(vn_t7475);
VN_OWN Val v_2010 = rt_retain(vn_t7476);
vn_t7477 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7478 = rt_retain(v_2009);
VN_OWN Val vn_t7479 = rt_retain(v_2010);
rt_retain(vn_bool(rt_ge(vn_t7478, vn_t7479)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2007);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2011 = ({
VN_OWN Val vn_t7480 = rt_retain(v_2007);
VN_OWN Val vn_t7481 = ({
VN_OWN Val vn_t7482 = rt_retain(v_2008);
VN_OWN Val vn_t7483 = rt_retain(v_2009);
rt_array_get(vn_t7482, vn_t7483);
});
rt_call_top(fn_292_tyApplyTypeInfo, 2, (Val[]){vn_t7480, vn_t7481});
});
{ VN_OWN Val v_2012 = ({
VN_OWN Val vn_t7484 = ({
VN_OWN Val vn_t7485 = rt_retain(v_2011);
rt_retain(rt_rec_get(vn_t7485, 36));
});
rt_call_top(fn_319_effAddRow, 1, (Val[]){vn_t7484});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t7486 = rt_retain(v_2011);
rt_retain(rt_rec_get(vn_t7486, 10));
});
Val vn_ta_1 = rt_retain(v_2008);
Val vn_ta_2 = ({
VN_OWN Val vn_t7487 = rt_retain(v_2009);
VN_OWN Val vn_t7488 = rt_int((int64_t)1LL);
rt_add(vn_t7487, vn_t7488);
});
Val vn_ta_3 = rt_retain(v_2010);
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
if (!vn_t7477) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_447_inferApplyArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7489 = rt_retain(args[0]);
VN_OWN Val vn_t7490 = rt_retain(args[1]);
VN_OWN Val vn_t7491 = rt_retain(args[2]);
VN_OWN Val vn_t7492 = rt_retain(args[3]);
VN_OWN Val vn_t7493 = rt_retain(args[4]);
int vn_t7494 = 0;
if (!vn_t7494) {
VN_OWN Val v_2013 = rt_retain(vn_t7489);
VN_OWN Val v_2014 = rt_retain(vn_t7490);
VN_OWN Val v_2015 = rt_retain(vn_t7491);
VN_OWN Val v_2016 = rt_retain(vn_t7492);
VN_OWN Val v_2017 = rt_retain(vn_t7493);
vn_t7494 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7495 = rt_retain(v_2015);
VN_OWN Val vn_t7496 = rt_retain(v_2016);
rt_retain(vn_bool(rt_ge(vn_t7495, vn_t7496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2013);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2018 = ({
VN_OWN Val vn_t7497 = ({
VN_OWN Val vn_t7498 = rt_retain(v_2014);
VN_OWN Val vn_t7499 = rt_retain(v_2015);
rt_array_get(vn_t7498, vn_t7499);
});
VN_OWN Val vn_t7500 = rt_retain(v_2017);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7497, vn_t7500});
});
{ VN_OWN Val v_2019 = ({
VN_OWN Val vn_t7501 = rt_retain(v_2013);
VN_OWN Val vn_t7502 = rt_retain(v_2018);
rt_call_top(fn_292_tyApplyTypeInfo, 2, (Val[]){vn_t7501, vn_t7502});
});
{ VN_OWN Val v_2020 = ({
VN_OWN Val vn_t7503 = ({
VN_OWN Val vn_t7504 = rt_retain(v_2019);
rt_retain(rt_rec_get(vn_t7504, 36));
});
rt_call_top(fn_319_effAddRow, 1, (Val[]){vn_t7503});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t7505 = rt_retain(v_2019);
rt_retain(rt_rec_get(vn_t7505, 10));
});
Val vn_ta_1 = rt_retain(v_2014);
Val vn_ta_2 = ({
VN_OWN Val vn_t7506 = rt_retain(v_2015);
VN_OWN Val vn_t7507 = rt_int((int64_t)1LL);
rt_add(vn_t7506, vn_t7507);
});
Val vn_ta_3 = rt_retain(v_2016);
Val vn_ta_4 = rt_retain(v_2017);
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
if (!vn_t7494) rt_match_fail();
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
Val fn_448_inferOpApp(Val *env, Val *args) {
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
VN_OWN Val v_2021 = rt_retain(vn_t7508);
VN_OWN Val v_2022 = rt_retain(vn_t7509);
vn_t7510 = 1;
{
{ VN_OWN Val v_2023 = ({
VN_OWN Val vn_t7512 = ({
VN_OWN Val vn_t7511 = rt_retain(v_2021);
rt_retain(rt_rec_get(vn_t7511, 72));
});
rt_retain(rt_rec_get(vn_t7512, 104));
});
{ VN_OWN Val v_2024 = ({
VN_OWN Val vn_t7513 = ({
VN_OWN Val vn_t7514 = ({
VN_OWN Val vn_t7515 = rt_retain(v_2023);
rt_retain(rt_rec_get(vn_t7515, 96));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7514});
});
VN_OWN Val vn_t7516 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t7513, vn_t7516});
});
{ VN_OWN Val v_2025 = ({
VN_OWN Val vn_t7517 = rt_retain(v_2024);
rt_call_top(fn_306_tySplitArrows, 1, (Val[]){vn_t7517});
});
{ VN_OWN Val v_2026 = ({
VN_OWN Val vn_t7518 = rt_retain(v_2025);
rt_retain(rt_rec_get(vn_t7518, 43));
});
{ VN_OWN Val v_2027 = ({
VN_OWN Val vn_t7519 = rt_retain(v_2026);
rt_array_length(vn_t7519);
});
{ VN_OWN Val v_2028 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7520 = ({
VN_OWN Val vn_t7522 = ({
VN_OWN Val vn_t7523 = rt_retain(v_2021);
rt_retain(rt_rec_get(vn_t7523, 43));
});
rt_array_length(vn_t7522);
});
VN_OWN Val vn_t7521 = rt_retain(v_2027);
rt_retain(vn_bool(rt_ne(vn_t7520, vn_t7521)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7524 = ({
VN_OWN Val vn_t7525 = ({
VN_OWN Val vn_t7527 = ({
VN_OWN Val vn_t7529 = ({
VN_OWN Val vn_t7531 = ({
VN_OWN Val vn_t7533 = rt_str_new("effect operation '", 18);
VN_OWN Val vn_t7534 = ({
VN_OWN Val vn_t7535 = rt_retain(v_2023);
rt_retain(rt_rec_get(vn_t7535, 105));
});
rt_str_concat(vn_t7533, vn_t7534);
});
VN_OWN Val vn_t7532 = rt_str_new("' expects ", 10);
rt_str_concat(vn_t7531, vn_t7532);
});
VN_OWN Val vn_t7530 = ({
VN_OWN Val vn_t7536 = rt_retain(v_2027);
rt_str_from_int(vn_t7536);
});
rt_str_concat(vn_t7529, vn_t7530);
});
VN_OWN Val vn_t7528 = rt_str_new(" args, got ", 11);
rt_str_concat(vn_t7527, vn_t7528);
});
VN_OWN Val vn_t7526 = ({
VN_OWN Val vn_t7537 = ({
VN_OWN Val vn_t7538 = ({
VN_OWN Val vn_t7539 = rt_retain(v_2021);
rt_retain(rt_rec_get(vn_t7539, 43));
});
rt_array_length(vn_t7538);
});
rt_str_from_int(vn_t7537);
});
rt_str_concat(vn_t7525, vn_t7526);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t7524});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2029 = ({
VN_OWN Val vn_t7540 = ({
VN_OWN Val vn_t7541 = rt_retain(v_2021);
rt_retain(rt_rec_get(vn_t7541, 43));
});
VN_OWN Val vn_t7542 = rt_retain(v_2026);
VN_OWN Val vn_t7543 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7544 = rt_retain(v_2027);
VN_OWN Val vn_t7545 = rt_retain(v_2022);
rt_call_top(fn_449_inferOpArgs, 5, (Val[]){vn_t7540, vn_t7542, vn_t7543, vn_t7544, vn_t7545});
});
{ VN_OWN Val v_2030 = ({
VN_OWN Val vn_t7546 = ({
VN_OWN Val vn_t7547 = rt_retain(v_2023);
rt_retain(rt_rec_get(vn_t7547, 116));
});
rt_call_top(fn_320_effAddLabel, 1, (Val[]){vn_t7546});
});
vn_result = ({
VN_OWN Val vn_t7548 = rt_retain(v_2025);
rt_retain(rt_rec_get(vn_t7548, 10));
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
if (!vn_t7510) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_449_inferOpArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7549 = rt_retain(args[0]);
VN_OWN Val vn_t7550 = rt_retain(args[1]);
VN_OWN Val vn_t7551 = rt_retain(args[2]);
VN_OWN Val vn_t7552 = rt_retain(args[3]);
VN_OWN Val vn_t7553 = rt_retain(args[4]);
int vn_t7554 = 0;
if (!vn_t7554) {
VN_OWN Val v_2031 = rt_retain(vn_t7549);
VN_OWN Val v_2032 = rt_retain(vn_t7550);
VN_OWN Val v_2033 = rt_retain(vn_t7551);
VN_OWN Val v_2034 = rt_retain(vn_t7552);
VN_OWN Val v_2035 = rt_retain(vn_t7553);
vn_t7554 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7555 = rt_retain(v_2033);
VN_OWN Val vn_t7556 = rt_retain(v_2034);
rt_retain(vn_bool(rt_ge(vn_t7555, vn_t7556)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2036 = ({
VN_OWN Val vn_t7557 = ({
VN_OWN Val vn_t7558 = rt_retain(v_2031);
VN_OWN Val vn_t7559 = rt_retain(v_2033);
rt_array_get(vn_t7558, vn_t7559);
});
VN_OWN Val vn_t7560 = rt_retain(v_2035);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7557, vn_t7560});
});
{ VN_OWN Val v_2037 = ({
VN_OWN Val vn_t7561 = rt_retain(v_2036);
VN_OWN Val vn_t7562 = ({
VN_OWN Val vn_t7563 = rt_retain(v_2032);
VN_OWN Val vn_t7564 = rt_retain(v_2033);
rt_array_get(vn_t7563, vn_t7564);
});
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t7561, vn_t7562});
});
Val vn_ta_0 = rt_retain(v_2031);
Val vn_ta_1 = rt_retain(v_2032);
Val vn_ta_2 = ({
VN_OWN Val vn_t7565 = rt_retain(v_2033);
VN_OWN Val vn_t7566 = rt_int((int64_t)1LL);
rt_add(vn_t7565, vn_t7566);
});
Val vn_ta_3 = rt_retain(v_2034);
Val vn_ta_4 = rt_retain(v_2035);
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
if (!vn_t7554) rt_match_fail();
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
Val fn_450_inferHandlerLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7567 = rt_retain(args[0]);
VN_OWN Val vn_t7568 = rt_retain(args[1]);
int vn_t7569 = 0;
if (!vn_t7569) {
VN_OWN Val v_2038 = rt_retain(vn_t7567);
VN_OWN Val v_2039 = rt_retain(vn_t7568);
vn_t7569 = 1;
{
{ VN_OWN Val v_2040 = ({
VN_OWN Val vn_t7570 = ({
VN_OWN Val vn_t7571 = rt_retain(v_2038);
rt_retain(rt_rec_get(vn_t7571, 117));
});
VN_OWN Val vn_t7572 = rt_int((int64_t)0LL);
rt_array_get(vn_t7570, vn_t7572);
});
{ VN_OWN Val v_2041 = ({
VN_OWN Val vn_t7573 = rt_retain(v_2039);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7573});
});
{ VN_OWN Val v_2042 = ({
VN_OWN Val vn_t7574 = rt_retain(g_ctor_0);
rt_map_new(vn_t7574);
});
{ VN_OWN Val v_2043 = ({
VN_OWN Val vn_t7575 = ({
VN_OWN Val vn_t7577 = ({
VN_OWN Val vn_t7576 = rt_retain(v_2038);
rt_retain(rt_rec_get(vn_t7576, 8));
});
rt_retain(rt_rec_get(vn_t7577, 118));
});
VN_OWN Val vn_t7578 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7579 = ({
VN_OWN Val vn_t7580 = ({
VN_OWN Val vn_t7582 = ({
VN_OWN Val vn_t7581 = rt_retain(v_2038);
rt_retain(rt_rec_get(vn_t7581, 8));
});
rt_retain(rt_rec_get(vn_t7582, 118));
});
rt_array_length(vn_t7580);
});
VN_OWN Val vn_t7583 = rt_retain(v_2042);
rt_call_top(fn_451_collectHandlerLabels, 4, (Val[]){vn_t7575, vn_t7578, vn_t7579, vn_t7583});
});
{ VN_OWN Val v_2044 = ({
VN_OWN Val vn_t7584 = rt_retain(v_2042);
VN_OWN Val vn_t7585 = ({
VN_OWN Val vn_t7586 = ({
VN_OWN Val vn_t7587 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t7587});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t7586});
});
rt_call_top(fn_233_tyRowId, 2, (Val[]){vn_t7584, vn_t7585});
});
{ VN_OWN Val v_2045 = ({
VN_OWN Val vn_t7588 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t7588});
});
{ VN_OWN Val v_2046 = ({
VN_OWN Val vn_t7589 = ({
VN_OWN Val vn_t7590 = rt_retain(g_ctor_0);
rt_call_top(fn_241_primUnit, 1, (Val[]){vn_t7590});
});
VN_OWN Val vn_t7591 = rt_retain(v_2044);
VN_OWN Val vn_t7592 = rt_retain(v_2045);
rt_call_top(fn_227_tyMakeFunEff, 3, (Val[]){vn_t7589, vn_t7591, vn_t7592});
});
{ VN_OWN Val v_2047 = ({
VN_OWN Val vn_t7593 = rt_retain(v_2041);
VN_OWN Val vn_t7594 = ({
VN_OWN Val vn_t7595 = rt_retain(v_2040);
rt_str_from_int(vn_t7595);
});
VN_OWN Val vn_t7596 = rt_retain(v_2046);
(rt_map_set(vn_t7593, vn_t7594, vn_t7596), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2048 = ({
VN_OWN Val vn_t7597 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7597});
});
{ VN_OWN Val v_2049 = ({
VN_OWN Val vn_t7598 = ({
VN_OWN Val vn_t7599 = rt_retain(v_2038);
rt_retain(rt_rec_get(vn_t7599, 8));
});
VN_OWN Val vn_t7600 = rt_retain(v_2041);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7598, vn_t7600});
});
{ VN_OWN Val v_2050 = ({
VN_OWN Val vn_t7601 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7601});
});
{ VN_OWN Val v_2051 = ({
VN_OWN Val vn_t7602 = rt_retain(v_2048);
rt_call_top(fn_321_effFrameToRow, 1, (Val[]){vn_t7602});
});
{
VN_OWN Val vn_t7603 = ({
VN_OWN Val vn_t7604 = rt_retain(v_2046);
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t7604});
});
VN_OWN Val vn_t7605 = rt_retain(v_2049);
VN_OWN Val vn_t7606 = rt_retain(v_2051);
VN_OWN Val vn_t7607 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_381_tyArrowChainEff, 4, (Val[]){vn_t7603, vn_t7605, vn_t7606, vn_t7607});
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
if (!vn_t7569) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_451_collectHandlerLabels(Val *env, Val *args) {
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
VN_OWN Val vn_t7608 = rt_retain(args[0]);
VN_OWN Val vn_t7609 = rt_retain(args[1]);
VN_OWN Val vn_t7610 = rt_retain(args[2]);
VN_OWN Val vn_t7611 = rt_retain(args[3]);
int vn_t7612 = 0;
if (!vn_t7612) {
VN_OWN Val v_2052 = rt_retain(vn_t7608);
VN_OWN Val v_2053 = rt_retain(vn_t7609);
VN_OWN Val v_2054 = rt_retain(vn_t7610);
VN_OWN Val v_2055 = rt_retain(vn_t7611);
vn_t7612 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7613 = rt_retain(v_2053);
VN_OWN Val vn_t7614 = rt_retain(v_2054);
rt_retain(vn_bool(rt_ge(vn_t7613, vn_t7614)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2056 = ({
VN_OWN Val vn_t7615 = rt_retain(v_2052);
VN_OWN Val vn_t7616 = rt_retain(v_2053);
rt_array_get(vn_t7615, vn_t7616);
});
{ VN_OWN Val v_2057 = ({
VN_OWN Val vn_t7617 = rt_retain(v_2055);
VN_OWN Val vn_t7618 = ({
VN_OWN Val vn_t7621 = ({
VN_OWN Val vn_t7620 = ({
VN_OWN Val vn_t7619 = rt_retain(v_2056);
rt_retain(rt_rec_get(vn_t7619, 119));
});
rt_retain(rt_rec_get(vn_t7620, 120));
});
rt_retain(rt_rec_get(vn_t7621, 121));
});
VN_OWN Val vn_t7622 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7617, vn_t7618, vn_t7622), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2052);
Val vn_ta_1 = ({
VN_OWN Val vn_t7623 = rt_retain(v_2053);
VN_OWN Val vn_t7624 = rt_int((int64_t)1LL);
rt_add(vn_t7623, vn_t7624);
});
Val vn_ta_2 = rt_retain(v_2054);
Val vn_ta_3 = rt_retain(v_2055);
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
if (!vn_t7612) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_452_inferLam(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7625 = rt_retain(args[0]);
VN_OWN Val vn_t7626 = rt_retain(args[1]);
int vn_t7627 = 0;
if (!vn_t7627) {
VN_OWN Val v_2058 = rt_retain(vn_t7625);
VN_OWN Val v_2059 = rt_retain(vn_t7626);
vn_t7627 = 1;
{
{ VN_OWN Val v_2060 = ({
VN_OWN Val vn_t7628 = rt_retain(v_2059);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7628});
});
{ VN_OWN Val v_2061 = ({
VN_OWN Val vn_t7629 = rt_retain(v_2058);
rt_retain(rt_rec_get(vn_t7629, 117));
});
{ VN_OWN Val v_2062 = ({
VN_OWN Val vn_t7630 = rt_retain(v_2061);
rt_array_length(vn_t7630);
});
{ VN_OWN Val v_2063 = ({
VN_OWN Val vn_t7631 = rt_retain(g_ctor_0);
rt_array_new(vn_t7631);
});
{ VN_OWN Val v_2064 = ({
VN_OWN Val vn_t7632 = rt_retain(v_2061);
VN_OWN Val vn_t7633 = rt_retain(v_2063);
VN_OWN Val vn_t7634 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7635 = rt_retain(v_2062);
VN_OWN Val vn_t7636 = rt_retain(v_2060);
rt_call_top(fn_453_inferLamParams, 5, (Val[]){vn_t7632, vn_t7633, vn_t7634, vn_t7635, vn_t7636});
});
{ VN_OWN Val v_2065 = ({
VN_OWN Val vn_t7637 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7637});
});
{ VN_OWN Val v_2066 = ({
VN_OWN Val vn_t7638 = ({
VN_OWN Val vn_t7639 = rt_retain(v_2058);
rt_retain(rt_rec_get(vn_t7639, 8));
});
VN_OWN Val vn_t7640 = rt_retain(v_2060);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7638, vn_t7640});
});
{ VN_OWN Val v_2067 = ({
VN_OWN Val vn_t7641 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7641});
});
{ VN_OWN Val v_2068 = ({
VN_OWN Val vn_t7642 = rt_retain(v_2065);
rt_call_top(fn_321_effFrameToRow, 1, (Val[]){vn_t7642});
});
{
VN_OWN Val vn_t7643 = rt_retain(v_2063);
VN_OWN Val vn_t7644 = rt_retain(v_2066);
VN_OWN Val vn_t7645 = rt_retain(v_2068);
VN_OWN Val vn_t7646 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_381_tyArrowChainEff, 4, (Val[]){vn_t7643, vn_t7644, vn_t7645, vn_t7646});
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
if (!vn_t7627) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_453_inferLamParams(Val *env, Val *args) {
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
VN_OWN Val vn_t7647 = rt_retain(args[0]);
VN_OWN Val vn_t7648 = rt_retain(args[1]);
VN_OWN Val vn_t7649 = rt_retain(args[2]);
VN_OWN Val vn_t7650 = rt_retain(args[3]);
VN_OWN Val vn_t7651 = rt_retain(args[4]);
int vn_t7652 = 0;
if (!vn_t7652) {
VN_OWN Val v_2069 = rt_retain(vn_t7647);
VN_OWN Val v_2070 = rt_retain(vn_t7648);
VN_OWN Val v_2071 = rt_retain(vn_t7649);
VN_OWN Val v_2072 = rt_retain(vn_t7650);
VN_OWN Val v_2073 = rt_retain(vn_t7651);
vn_t7652 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7653 = rt_retain(v_2071);
VN_OWN Val vn_t7654 = rt_retain(v_2072);
rt_retain(vn_bool(rt_ge(vn_t7653, vn_t7654)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2074 = ({
VN_OWN Val vn_t7655 = rt_retain(v_2069);
VN_OWN Val vn_t7656 = rt_retain(v_2071);
rt_array_get(vn_t7655, vn_t7656);
});
{ VN_OWN Val v_2075 = ({
VN_OWN Val vn_t7657 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t7657});
});
{ VN_OWN Val v_2076 = ({
VN_OWN Val vn_t7658 = rt_retain(v_2070);
VN_OWN Val vn_t7659 = rt_retain(v_2075);
(rt_array_push(vn_t7658, vn_t7659), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2077 = ({
VN_OWN Val vn_t7660 = rt_retain(v_2073);
VN_OWN Val vn_t7661 = ({
VN_OWN Val vn_t7662 = rt_retain(v_2074);
rt_str_from_int(vn_t7662);
});
VN_OWN Val vn_t7663 = rt_retain(v_2075);
(rt_map_set(vn_t7660, vn_t7661, vn_t7663), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2069);
Val vn_ta_1 = rt_retain(v_2070);
Val vn_ta_2 = ({
VN_OWN Val vn_t7664 = rt_retain(v_2071);
VN_OWN Val vn_t7665 = rt_int((int64_t)1LL);
rt_add(vn_t7664, vn_t7665);
});
Val vn_ta_3 = rt_retain(v_2072);
Val vn_ta_4 = rt_retain(v_2073);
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
if (!vn_t7652) rt_match_fail();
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
Val fn_454_inferLet(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7666 = rt_retain(args[0]);
VN_OWN Val vn_t7667 = rt_retain(args[1]);
int vn_t7668 = 0;
if (!vn_t7668) {
VN_OWN Val v_2078 = rt_retain(vn_t7666);
VN_OWN Val v_2079 = rt_retain(vn_t7667);
vn_t7668 = 1;
{
{ VN_OWN Val v_2080 = ({
VN_OWN Val vn_t7669 = ({
VN_OWN Val vn_t7670 = rt_retain(v_2078);
rt_retain(rt_rec_get(vn_t7670, 74));
});
VN_OWN Val vn_t7671 = rt_retain(v_2079);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7669, vn_t7671});
});
{ VN_OWN Val v_2081 = ({
VN_OWN Val vn_t7672 = rt_retain(v_2079);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7672});
});
{ VN_OWN Val v_2082 = ({
VN_OWN Val vn_t7673 = rt_retain(v_2081);
VN_OWN Val vn_t7674 = ({
VN_OWN Val vn_t7675 = ({
VN_OWN Val vn_t7676 = rt_retain(v_2078);
rt_retain(rt_rec_get(vn_t7676, 29));
});
rt_str_from_int(vn_t7675);
});
VN_OWN Val vn_t7677 = rt_retain(v_2080);
(rt_map_set(vn_t7673, vn_t7674, vn_t7677), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t7678 = ({
VN_OWN Val vn_t7679 = rt_retain(v_2078);
rt_retain(rt_rec_get(vn_t7679, 8));
});
VN_OWN Val vn_t7680 = rt_retain(v_2081);
vn_result = rt_tail_make(fn_438_inferExpr, 2, (Val[]){vn_t7678, vn_t7680});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t7668) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_455_inferIf(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7681 = rt_retain(args[0]);
VN_OWN Val vn_t7682 = rt_retain(args[1]);
int vn_t7683 = 0;
if (!vn_t7683) {
VN_OWN Val v_2083 = rt_retain(vn_t7681);
VN_OWN Val v_2084 = rt_retain(vn_t7682);
vn_t7683 = 1;
{
{ VN_OWN Val v_2085 = ({
VN_OWN Val vn_t7684 = ({
VN_OWN Val vn_t7685 = rt_retain(v_2083);
rt_retain(rt_rec_get(vn_t7685, 122));
});
VN_OWN Val vn_t7686 = rt_retain(v_2084);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7684, vn_t7686});
});
{ VN_OWN Val v_2086 = ({
VN_OWN Val vn_t7687 = rt_retain(v_2085);
VN_OWN Val vn_t7688 = ({
VN_OWN Val vn_t7689 = rt_retain(g_ctor_0);
rt_call_top(fn_240_primBool, 1, (Val[]){vn_t7689});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t7687, vn_t7688});
});
{ VN_OWN Val v_2087 = ({
VN_OWN Val vn_t7690 = rt_retain(g_ctor_0);
rt_call_top(fn_314_effCurrent, 1, (Val[]){vn_t7690});
});
{ VN_OWN Val v_2088 = ({
VN_OWN Val vn_t7691 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7691});
});
{ VN_OWN Val v_2089 = ({
VN_OWN Val vn_t7692 = ({
VN_OWN Val vn_t7693 = rt_retain(v_2083);
rt_retain(rt_rec_get(vn_t7693, 123));
});
VN_OWN Val vn_t7694 = rt_retain(v_2084);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7692, vn_t7694});
});
{ VN_OWN Val v_2090 = ({
VN_OWN Val vn_t7695 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7695});
});
{ VN_OWN Val v_2091 = ({
VN_OWN Val vn_t7696 = rt_retain(v_2087);
VN_OWN Val vn_t7697 = rt_retain(v_2088);
rt_call_top(fn_315_effMergeInto, 2, (Val[]){vn_t7696, vn_t7697});
});
{ VN_OWN Val v_2092 = ({
VN_OWN Val vn_t7698 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7698});
});
{ VN_OWN Val v_2093 = ({
VN_OWN Val vn_t7699 = ({
VN_OWN Val vn_t7700 = rt_retain(v_2083);
rt_retain(rt_rec_get(vn_t7700, 124));
});
VN_OWN Val vn_t7701 = rt_retain(v_2084);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7699, vn_t7701});
});
{ VN_OWN Val v_2094 = ({
VN_OWN Val vn_t7702 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7702});
});
{ VN_OWN Val v_2095 = ({
VN_OWN Val vn_t7703 = rt_retain(v_2087);
VN_OWN Val vn_t7704 = rt_retain(v_2092);
rt_call_top(fn_315_effMergeInto, 2, (Val[]){vn_t7703, vn_t7704});
});
{ VN_OWN Val v_2096 = ({
VN_OWN Val vn_t7705 = rt_retain(v_2089);
VN_OWN Val vn_t7706 = rt_retain(v_2093);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t7705, vn_t7706});
});
vn_result = rt_retain(v_2089);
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
if (!vn_t7683) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_456_inferHandle(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7707 = rt_retain(args[0]);
VN_OWN Val vn_t7708 = rt_retain(args[1]);
int vn_t7709 = 0;
if (!vn_t7709) {
VN_OWN Val v_2097 = rt_retain(vn_t7707);
VN_OWN Val v_2098 = rt_retain(vn_t7708);
vn_t7709 = 1;
{
{ VN_OWN Val v_2099 = ({
VN_OWN Val vn_t7710 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7710});
});
{ VN_OWN Val v_2100 = ({
VN_OWN Val vn_t7711 = ({
VN_OWN Val vn_t7713 = ({
VN_OWN Val vn_t7712 = rt_retain(v_2097);
rt_retain(rt_rec_get(vn_t7712, 125));
});
rt_retain(rt_rec_get(vn_t7713, 8));
});
VN_OWN Val vn_t7714 = rt_retain(v_2098);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7711, vn_t7714});
});
{ VN_OWN Val v_2101 = ({
VN_OWN Val vn_t7715 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7715});
});
{ VN_OWN Val v_2102 = ({
VN_OWN Val vn_t7716 = rt_retain(v_2099);
rt_call_top(fn_321_effFrameToRow, 1, (Val[]){vn_t7716});
});
{ VN_OWN Val v_2103 = ({
VN_OWN Val vn_t7717 = rt_retain(g_ctor_0);
rt_call_top(fn_314_effCurrent, 1, (Val[]){vn_t7717});
});
{ VN_OWN Val v_2104 = ({
VN_OWN Val vn_t7718 = rt_retain(v_2097);
rt_retain(rt_rec_get(vn_t7718, 126));
});
{ VN_OWN Val v_2105 = ({
VN_OWN Val vn_t7719 = ({
VN_OWN Val vn_t7720 = rt_retain(v_2104);
rt_retain(rt_rec_get(vn_t7720, 117));
});
VN_OWN Val vn_t7721 = rt_int((int64_t)0LL);
rt_array_get(vn_t7719, vn_t7721);
});
{ VN_OWN Val v_2106 = ({
VN_OWN Val vn_t7722 = rt_retain(v_2098);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7722});
});
{ VN_OWN Val v_2107 = ({
VN_OWN Val vn_t7723 = rt_retain(v_2106);
VN_OWN Val vn_t7724 = ({
VN_OWN Val vn_t7725 = rt_retain(v_2105);
rt_str_from_int(vn_t7725);
});
VN_OWN Val vn_t7726 = rt_retain(v_2100);
(rt_map_set(vn_t7723, vn_t7724, vn_t7726), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2108 = ({
VN_OWN Val vn_t7727 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7727});
});
{ VN_OWN Val v_2109 = ({
VN_OWN Val vn_t7728 = ({
VN_OWN Val vn_t7729 = rt_retain(v_2104);
rt_retain(rt_rec_get(vn_t7729, 8));
});
VN_OWN Val vn_t7730 = rt_retain(v_2106);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7728, vn_t7730});
});
{ VN_OWN Val v_2110 = ({
VN_OWN Val vn_t7731 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7731});
});
{ VN_OWN Val v_2111 = ({
VN_OWN Val vn_t7732 = rt_retain(v_2103);
VN_OWN Val vn_t7733 = rt_retain(v_2108);
rt_call_top(fn_315_effMergeInto, 2, (Val[]){vn_t7732, vn_t7733});
});
{ VN_OWN Val v_2112 = ({
VN_OWN Val vn_t7734 = rt_retain(g_ctor_0);
rt_map_new(vn_t7734);
});
{ VN_OWN Val v_2113 = ({
VN_OWN Val vn_t7735 = rt_retain(g_ctor_0);
rt_array_new(vn_t7735);
});
{ VN_OWN Val v_2114 = ({
VN_OWN Val vn_t7736 = rt_retain(v_2097);
rt_retain(rt_rec_get(vn_t7736, 118));
});
{ VN_OWN Val v_2115 = ({
VN_OWN Val vn_t7737 = rt_retain(v_2114);
VN_OWN Val vn_t7738 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7739 = ({
VN_OWN Val vn_t7740 = rt_retain(v_2114);
rt_array_length(vn_t7740);
});
VN_OWN Val vn_t7741 = rt_retain(v_2098);
VN_OWN Val vn_t7742 = rt_retain(v_2109);
VN_OWN Val vn_t7743 = rt_retain(v_2112);
VN_OWN Val vn_t7744 = rt_retain(v_2113);
VN_OWN Val vn_t7745 = rt_retain(v_2103);
rt_call_top(fn_457_inferHandleClauses, 8, (Val[]){vn_t7737, vn_t7738, vn_t7739, vn_t7741, vn_t7742, vn_t7743, vn_t7744, vn_t7745});
});
{ VN_OWN Val v_2116 = ({
VN_OWN Val vn_t7746 = rt_retain(v_2113);
VN_OWN Val vn_t7747 = rt_retain(v_2112);
VN_OWN Val vn_t7748 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7749 = ({
VN_OWN Val vn_t7750 = rt_retain(v_2113);
rt_array_length(vn_t7750);
});
rt_call_top(fn_462_checkHandledEffectsComplete, 4, (Val[]){vn_t7746, vn_t7747, vn_t7748, vn_t7749});
});
{ VN_OWN Val v_2117 = ({
VN_OWN Val vn_t7751 = rt_retain(g_ctor_0);
rt_map_new(vn_t7751);
});
{ VN_OWN Val v_2118 = ({
VN_OWN Val vn_t7752 = rt_retain(v_2113);
VN_OWN Val vn_t7753 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7754 = ({
VN_OWN Val vn_t7755 = rt_retain(v_2113);
rt_array_length(vn_t7755);
});
VN_OWN Val vn_t7756 = rt_retain(v_2117);
rt_call_top(fn_464_markHandledEffects, 4, (Val[]){vn_t7752, vn_t7753, vn_t7754, vn_t7756});
});
{ VN_OWN Val v_2119 = ({
VN_OWN Val vn_t7757 = rt_retain(v_2102);
VN_OWN Val vn_t7758 = rt_retain(v_2117);
rt_call_top(fn_465_rowRemoveLabels, 2, (Val[]){vn_t7757, vn_t7758});
});
{ VN_OWN Val v_2120 = ({
VN_OWN Val vn_t7759 = rt_retain(v_2119);
rt_call_top(fn_319_effAddRow, 1, (Val[]){vn_t7759});
});
vn_result = rt_retain(v_2109);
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
if (!vn_t7709) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_457_inferHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t7760 = rt_retain(args[0]);
VN_OWN Val vn_t7761 = rt_retain(args[1]);
VN_OWN Val vn_t7762 = rt_retain(args[2]);
VN_OWN Val vn_t7763 = rt_retain(args[3]);
VN_OWN Val vn_t7764 = rt_retain(args[4]);
VN_OWN Val vn_t7765 = rt_retain(args[5]);
VN_OWN Val vn_t7766 = rt_retain(args[6]);
VN_OWN Val vn_t7767 = rt_retain(args[7]);
int vn_t7768 = 0;
if (!vn_t7768) {
VN_OWN Val v_2121 = rt_retain(vn_t7760);
VN_OWN Val v_2122 = rt_retain(vn_t7761);
VN_OWN Val v_2123 = rt_retain(vn_t7762);
VN_OWN Val v_2124 = rt_retain(vn_t7763);
VN_OWN Val v_2125 = rt_retain(vn_t7764);
VN_OWN Val v_2126 = rt_retain(vn_t7765);
VN_OWN Val v_2127 = rt_retain(vn_t7766);
VN_OWN Val v_2128 = rt_retain(vn_t7767);
vn_t7768 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7769 = rt_retain(v_2122);
VN_OWN Val vn_t7770 = rt_retain(v_2123);
rt_retain(vn_bool(rt_ge(vn_t7769, vn_t7770)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2129 = ({
VN_OWN Val vn_t7771 = rt_retain(v_2121);
VN_OWN Val vn_t7772 = rt_retain(v_2122);
rt_array_get(vn_t7771, vn_t7772);
});
{ VN_OWN Val v_2130 = ({
VN_OWN Val vn_t7773 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7773, 119));
});
{ VN_OWN Val v_2131 = ({
VN_OWN Val vn_t7774 = ({
VN_OWN Val vn_t7775 = ({
VN_OWN Val vn_t7776 = rt_retain(v_2130);
rt_retain(rt_rec_get(vn_t7776, 96));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t7775});
});
VN_OWN Val vn_t7777 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t7774, vn_t7777});
});
{ VN_OWN Val v_2132 = ({
VN_OWN Val vn_t7778 = rt_retain(v_2131);
rt_call_top(fn_306_tySplitArrows, 1, (Val[]){vn_t7778});
});
{ VN_OWN Val v_2133 = ({
VN_OWN Val vn_t7779 = rt_retain(v_2132);
rt_retain(rt_rec_get(vn_t7779, 43));
});
{ VN_OWN Val v_2134 = ({
VN_OWN Val vn_t7780 = rt_retain(v_2133);
rt_array_length(vn_t7780);
});
{ VN_OWN Val v_2135 = ({
VN_OWN Val vn_t7781 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7781, 127));
});
{ VN_OWN Val v_2136 = ({
VN_OWN Val vn_t7782 = rt_retain(v_2135);
rt_retain(rt_rec_get(vn_t7782, 117));
});
{ VN_OWN Val v_2137 = ({
VN_OWN Val vn_t7783 = rt_retain(v_2124);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t7783});
});
{ VN_OWN Val v_2138 = ({
VN_OWN Val vn_t7784 = rt_retain(v_2136);
VN_OWN Val vn_t7785 = rt_retain(v_2133);
VN_OWN Val vn_t7786 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7787 = rt_retain(v_2134);
VN_OWN Val vn_t7788 = rt_retain(v_2137);
rt_call_top(fn_458_bindHandleArgs, 5, (Val[]){vn_t7784, vn_t7785, vn_t7786, vn_t7787, vn_t7788});
});
{ VN_OWN Val v_2139 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7789 = ({
VN_OWN Val vn_t7791 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7791, 128));
});
VN_OWN Val vn_t7790 = rt_retain(g_ctor_63);
rt_retain(vn_bool(rt_eq(vn_t7789, vn_t7790)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t7792 = rt_retain(v_2132);
rt_retain(rt_rec_get(vn_t7792, 10));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t7793 = ({
VN_OWN Val vn_t7795 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7795, 128));
});
VN_OWN Val vn_t7794 = rt_retain(g_ctor_64);
rt_retain(vn_bool(rt_eq(vn_t7793, vn_t7794)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t7796 = ({
VN_OWN Val vn_t7798 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7798, 128));
});
VN_OWN Val vn_t7797 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t7796, vn_t7797)));
}));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2140 = ({
VN_OWN Val vn_t7799 = rt_retain(v_2136);
VN_OWN Val vn_t7800 = rt_retain(v_2134);
rt_array_get(vn_t7799, vn_t7800);
});
({
VN_OWN Val v_2141 = ({
VN_OWN Val vn_t7801 = ({
VN_OWN Val vn_t7802 = rt_retain(v_2132);
rt_retain(rt_rec_get(vn_t7802, 10));
});
VN_OWN Val vn_t7803 = ({
VN_OWN Val vn_t7804 = rt_retain(g_ctor_0);
rt_call_top(fn_234_tyEmptyRowId, 1, (Val[]){vn_t7804});
});
VN_OWN Val vn_t7805 = rt_retain(v_2125);
rt_call_top(fn_227_tyMakeFunEff, 3, (Val[]){vn_t7801, vn_t7803, vn_t7805});
});
({
VN_OWN Val v_2142 = ({
VN_OWN Val vn_t7806 = rt_retain(v_2137);
VN_OWN Val vn_t7807 = ({
VN_OWN Val vn_t7808 = rt_retain(v_2140);
rt_str_from_int(vn_t7808);
});
VN_OWN Val vn_t7809 = rt_retain(v_2141);
(rt_map_set(vn_t7806, vn_t7807, vn_t7809), rt_retain(g_ctor_0));
});
rt_retain(v_2125);
});
});
})) : (rt_retain(v_2125));
}));
});
{ VN_OWN Val v_2143 = ({
VN_OWN Val vn_t7810 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t7810});
});
{ VN_OWN Val v_2144 = ({
VN_OWN Val vn_t7811 = ({
VN_OWN Val vn_t7812 = rt_retain(v_2135);
rt_retain(rt_rec_get(vn_t7812, 8));
});
VN_OWN Val vn_t7813 = rt_retain(v_2137);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7811, vn_t7813});
});
{ VN_OWN Val v_2145 = ({
VN_OWN Val vn_t7814 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t7814});
});
{ VN_OWN Val v_2146 = ({
VN_OWN Val vn_t7815 = rt_retain(v_2128);
VN_OWN Val vn_t7816 = rt_retain(v_2143);
rt_call_top(fn_315_effMergeInto, 2, (Val[]){vn_t7815, vn_t7816});
});
{ VN_OWN Val v_2147 = ({
VN_OWN Val vn_t7817 = rt_retain(v_2144);
VN_OWN Val vn_t7818 = rt_retain(v_2139);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t7817, vn_t7818});
});
{ VN_OWN Val v_2148 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7819 = ({
VN_OWN Val vn_t7821 = rt_retain(v_2129);
rt_retain(rt_rec_get(vn_t7821, 128));
});
VN_OWN Val vn_t7820 = rt_retain(g_ctor_65);
rt_retain(vn_bool(rt_eq(vn_t7819, vn_t7820)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2149 = ({
VN_OWN Val vn_t7822 = rt_retain(v_2136);
VN_OWN Val vn_t7823 = rt_retain(v_2134);
rt_array_get(vn_t7822, vn_t7823);
});
({
VN_OWN Val v_2150 = ({
VN_OWN Val vn_t7824 = rt_retain(v_2149);
VN_OWN Val vn_t7825 = ({
VN_OWN Val vn_t7826 = rt_retain(v_2135);
rt_retain(rt_rec_get(vn_t7826, 8));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t7824, vn_t7825});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7827 = rt_retain(v_2150);
VN_OWN Val vn_t7828 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7827, vn_t7828)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t7829 = ({
VN_OWN Val vn_t7830 = ({
VN_OWN Val vn_t7832 = rt_str_new("type error: linear continuation used ", 37);
VN_OWN Val vn_t7833 = ({
VN_OWN Val vn_t7834 = rt_retain(v_2150);
rt_str_from_int(vn_t7834);
});
rt_str_concat(vn_t7832, vn_t7833);
});
VN_OWN Val vn_t7831 = rt_str_new(" times (expected exactly once)", 30);
rt_str_concat(vn_t7830, vn_t7831);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t7829});
}));
});
});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2151 = ({
VN_OWN Val vn_t7835 = rt_retain(v_2126);
VN_OWN Val vn_t7836 = ({
VN_OWN Val vn_t7837 = rt_retain(v_2130);
rt_retain(rt_rec_get(vn_t7837, 105));
});
VN_OWN Val vn_t7838 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7835, vn_t7836, vn_t7838), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2152 = ({
VN_OWN Val vn_t7839 = rt_retain(v_2127);
VN_OWN Val vn_t7840 = ({
VN_OWN Val vn_t7841 = rt_retain(v_2130);
rt_retain(rt_rec_get(vn_t7841, 120));
});
rt_call_top(fn_459_addEffectInfo, 2, (Val[]){vn_t7839, vn_t7840});
});
Val vn_ta_0 = rt_retain(v_2121);
Val vn_ta_1 = ({
VN_OWN Val vn_t7842 = rt_retain(v_2122);
VN_OWN Val vn_t7843 = rt_int((int64_t)1LL);
rt_add(vn_t7842, vn_t7843);
});
Val vn_ta_2 = rt_retain(v_2123);
Val vn_ta_3 = rt_retain(v_2124);
Val vn_ta_4 = rt_retain(v_2125);
Val vn_ta_5 = rt_retain(v_2126);
Val vn_ta_6 = rt_retain(v_2127);
Val vn_ta_7 = rt_retain(v_2128);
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

}

}

}

}

}

}

}

}

}
}

}

}
if (!vn_t7768) rt_match_fail();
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
Val fn_458_bindHandleArgs(Val *env, Val *args) {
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
VN_OWN Val vn_t7844 = rt_retain(args[0]);
VN_OWN Val vn_t7845 = rt_retain(args[1]);
VN_OWN Val vn_t7846 = rt_retain(args[2]);
VN_OWN Val vn_t7847 = rt_retain(args[3]);
VN_OWN Val vn_t7848 = rt_retain(args[4]);
int vn_t7849 = 0;
if (!vn_t7849) {
VN_OWN Val v_2153 = rt_retain(vn_t7844);
VN_OWN Val v_2154 = rt_retain(vn_t7845);
VN_OWN Val v_2155 = rt_retain(vn_t7846);
VN_OWN Val v_2156 = rt_retain(vn_t7847);
VN_OWN Val v_2157 = rt_retain(vn_t7848);
vn_t7849 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7850 = rt_retain(v_2155);
VN_OWN Val vn_t7851 = rt_retain(v_2156);
rt_retain(vn_bool(rt_ge(vn_t7850, vn_t7851)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2158 = ({
VN_OWN Val vn_t7852 = rt_retain(v_2153);
VN_OWN Val vn_t7853 = rt_retain(v_2155);
rt_array_get(vn_t7852, vn_t7853);
});
{ VN_OWN Val v_2159 = ({
VN_OWN Val vn_t7854 = rt_retain(v_2157);
VN_OWN Val vn_t7855 = ({
VN_OWN Val vn_t7856 = rt_retain(v_2158);
rt_str_from_int(vn_t7856);
});
VN_OWN Val vn_t7857 = ({
VN_OWN Val vn_t7858 = rt_retain(v_2154);
VN_OWN Val vn_t7859 = rt_retain(v_2155);
rt_array_get(vn_t7858, vn_t7859);
});
(rt_map_set(vn_t7854, vn_t7855, vn_t7857), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2153);
Val vn_ta_1 = rt_retain(v_2154);
Val vn_ta_2 = ({
VN_OWN Val vn_t7860 = rt_retain(v_2155);
VN_OWN Val vn_t7861 = rt_int((int64_t)1LL);
rt_add(vn_t7860, vn_t7861);
});
Val vn_ta_3 = rt_retain(v_2156);
Val vn_ta_4 = rt_retain(v_2157);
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
if (!vn_t7849) rt_match_fail();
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
Val fn_459_addEffectInfo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7862 = rt_retain(args[0]);
VN_OWN Val vn_t7863 = rt_retain(args[1]);
int vn_t7864 = 0;
if (!vn_t7864) {
VN_OWN Val v_2160 = rt_retain(vn_t7862);
VN_OWN Val v_2161 = rt_retain(vn_t7863);
vn_t7864 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7865 = ({
VN_OWN Val vn_t7867 = rt_retain(v_2160);
VN_OWN Val vn_t7868 = rt_retain(v_2161);
rt_call_top(fn_460_effectInfoIn, 2, (Val[]){vn_t7867, vn_t7868});
});
VN_OWN Val vn_t7866 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t7865, vn_t7866)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t7869 = rt_retain(v_2160);
VN_OWN Val vn_t7870 = rt_retain(v_2161);
(rt_array_push(vn_t7869, vn_t7870), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}
}

}

}
if (!vn_t7864) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_460_effectInfoIn(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7871 = rt_retain(args[0]);
VN_OWN Val vn_t7872 = rt_retain(args[1]);
int vn_t7873 = 0;
if (!vn_t7873) {
VN_OWN Val v_2162 = rt_retain(vn_t7871);
VN_OWN Val v_2163 = rt_retain(vn_t7872);
vn_t7873 = 1;
{
{
VN_OWN Val vn_t7874 = rt_retain(v_2162);
VN_OWN Val vn_t7875 = rt_retain(v_2163);
VN_OWN Val vn_t7876 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7877 = ({
VN_OWN Val vn_t7878 = rt_retain(v_2162);
rt_array_length(vn_t7878);
});
vn_result = rt_tail_make(fn_461_effectInfoInGo, 4, (Val[]){vn_t7874, vn_t7875, vn_t7876, vn_t7877});
}
goto vn_loop_done;

}

}
if (!vn_t7873) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_461_effectInfoInGo(Val *env, Val *args) {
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
VN_OWN Val vn_t7879 = rt_retain(args[0]);
VN_OWN Val vn_t7880 = rt_retain(args[1]);
VN_OWN Val vn_t7881 = rt_retain(args[2]);
VN_OWN Val vn_t7882 = rt_retain(args[3]);
int vn_t7883 = 0;
if (!vn_t7883) {
VN_OWN Val v_2164 = rt_retain(vn_t7879);
VN_OWN Val v_2165 = rt_retain(vn_t7880);
VN_OWN Val v_2166 = rt_retain(vn_t7881);
VN_OWN Val v_2167 = rt_retain(vn_t7882);
vn_t7883 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7884 = rt_retain(v_2166);
VN_OWN Val vn_t7885 = rt_retain(v_2167);
rt_retain(vn_bool(rt_ge(vn_t7884, vn_t7885)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7886 = ({
VN_OWN Val vn_t7890 = ({
VN_OWN Val vn_t7888 = rt_retain(v_2164);
VN_OWN Val vn_t7889 = rt_retain(v_2166);
rt_array_get(vn_t7888, vn_t7889);
});
rt_retain(rt_rec_get(vn_t7890, 129));
});
VN_OWN Val vn_t7887 = ({
VN_OWN Val vn_t7891 = rt_retain(v_2165);
rt_retain(rt_rec_get(vn_t7891, 129));
});
rt_retain(vn_bool(rt_eq(vn_t7886, vn_t7887)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2164);
Val vn_ta_1 = rt_retain(v_2165);
Val vn_ta_2 = ({
VN_OWN Val vn_t7892 = rt_retain(v_2166);
VN_OWN Val vn_t7893 = rt_int((int64_t)1LL);
rt_add(vn_t7892, vn_t7893);
});
Val vn_ta_3 = rt_retain(v_2167);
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
if (!vn_t7883) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_462_checkHandledEffectsComplete(Val *env, Val *args) {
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
VN_OWN Val vn_t7894 = rt_retain(args[0]);
VN_OWN Val vn_t7895 = rt_retain(args[1]);
VN_OWN Val vn_t7896 = rt_retain(args[2]);
VN_OWN Val vn_t7897 = rt_retain(args[3]);
int vn_t7898 = 0;
if (!vn_t7898) {
VN_OWN Val v_2168 = rt_retain(vn_t7894);
VN_OWN Val v_2169 = rt_retain(vn_t7895);
VN_OWN Val v_2170 = rt_retain(vn_t7896);
VN_OWN Val v_2171 = rt_retain(vn_t7897);
vn_t7898 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7899 = rt_retain(v_2170);
VN_OWN Val vn_t7900 = rt_retain(v_2171);
rt_retain(vn_bool(rt_ge(vn_t7899, vn_t7900)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2172 = ({
VN_OWN Val vn_t7901 = rt_retain(v_2168);
VN_OWN Val vn_t7902 = rt_retain(v_2170);
rt_array_get(vn_t7901, vn_t7902);
});
{ VN_OWN Val v_2173 = ({
VN_OWN Val vn_t7903 = rt_retain(v_2172);
rt_retain(rt_rec_get(vn_t7903, 130));
});
{ VN_OWN Val v_2174 = ({
VN_OWN Val vn_t7904 = rt_retain(v_2172);
VN_OWN Val vn_t7905 = rt_retain(v_2169);
VN_OWN Val vn_t7906 = rt_retain(v_2173);
VN_OWN Val vn_t7907 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7908 = ({
VN_OWN Val vn_t7909 = rt_retain(v_2173);
rt_array_length(vn_t7909);
});
rt_call_top(fn_463_checkHandledEffectOps, 5, (Val[]){vn_t7904, vn_t7905, vn_t7906, vn_t7907, vn_t7908});
});
Val vn_ta_0 = rt_retain(v_2168);
Val vn_ta_1 = rt_retain(v_2169);
Val vn_ta_2 = ({
VN_OWN Val vn_t7910 = rt_retain(v_2170);
VN_OWN Val vn_t7911 = rt_int((int64_t)1LL);
rt_add(vn_t7910, vn_t7911);
});
Val vn_ta_3 = rt_retain(v_2171);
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
if (!vn_t7898) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_463_checkHandledEffectOps(Val *env, Val *args) {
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
VN_OWN Val vn_t7912 = rt_retain(args[0]);
VN_OWN Val vn_t7913 = rt_retain(args[1]);
VN_OWN Val vn_t7914 = rt_retain(args[2]);
VN_OWN Val vn_t7915 = rt_retain(args[3]);
VN_OWN Val vn_t7916 = rt_retain(args[4]);
int vn_t7917 = 0;
if (!vn_t7917) {
VN_OWN Val v_2175 = rt_retain(vn_t7912);
VN_OWN Val v_2176 = rt_retain(vn_t7913);
VN_OWN Val v_2177 = rt_retain(vn_t7914);
VN_OWN Val v_2178 = rt_retain(vn_t7915);
VN_OWN Val v_2179 = rt_retain(vn_t7916);
vn_t7917 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7918 = rt_retain(v_2178);
VN_OWN Val vn_t7919 = rt_retain(v_2179);
rt_retain(vn_bool(rt_ge(vn_t7918, vn_t7919)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2180 = ({
VN_OWN Val vn_t7920 = rt_retain(v_2177);
VN_OWN Val vn_t7921 = rt_retain(v_2178);
rt_array_get(vn_t7920, vn_t7921);
});
{ VN_OWN Val v_2181 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7922 = rt_retain(v_2176);
VN_OWN Val vn_t7923 = ({
VN_OWN Val vn_t7924 = rt_retain(v_2180);
rt_retain(rt_rec_get(vn_t7924, 105));
});
rt_retain(vn_bool(rt_map_has(vn_t7922, vn_t7923)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t7925 = ({
VN_OWN Val vn_t7926 = ({
VN_OWN Val vn_t7928 = ({
VN_OWN Val vn_t7930 = ({
VN_OWN Val vn_t7932 = rt_str_new("handler for effect '", 20);
VN_OWN Val vn_t7933 = ({
VN_OWN Val vn_t7934 = rt_retain(v_2175);
rt_retain(rt_rec_get(vn_t7934, 129));
});
rt_str_concat(vn_t7932, vn_t7933);
});
VN_OWN Val vn_t7931 = rt_str_new("' is missing operation '", 24);
rt_str_concat(vn_t7930, vn_t7931);
});
VN_OWN Val vn_t7929 = ({
VN_OWN Val vn_t7935 = rt_retain(v_2180);
rt_retain(rt_rec_get(vn_t7935, 105));
});
rt_str_concat(vn_t7928, vn_t7929);
});
VN_OWN Val vn_t7927 = rt_str_new("'", 1);
rt_str_concat(vn_t7926, vn_t7927);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t7925});
}));
});
Val vn_ta_0 = rt_retain(v_2175);
Val vn_ta_1 = rt_retain(v_2176);
Val vn_ta_2 = rt_retain(v_2177);
Val vn_ta_3 = ({
VN_OWN Val vn_t7936 = rt_retain(v_2178);
VN_OWN Val vn_t7937 = rt_int((int64_t)1LL);
rt_add(vn_t7936, vn_t7937);
});
Val vn_ta_4 = rt_retain(v_2179);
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
if (!vn_t7917) rt_match_fail();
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
Val fn_464_markHandledEffects(Val *env, Val *args) {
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
VN_OWN Val vn_t7938 = rt_retain(args[0]);
VN_OWN Val vn_t7939 = rt_retain(args[1]);
VN_OWN Val vn_t7940 = rt_retain(args[2]);
VN_OWN Val vn_t7941 = rt_retain(args[3]);
int vn_t7942 = 0;
if (!vn_t7942) {
VN_OWN Val v_2182 = rt_retain(vn_t7938);
VN_OWN Val v_2183 = rt_retain(vn_t7939);
VN_OWN Val v_2184 = rt_retain(vn_t7940);
VN_OWN Val v_2185 = rt_retain(vn_t7941);
vn_t7942 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7943 = rt_retain(v_2183);
VN_OWN Val vn_t7944 = rt_retain(v_2184);
rt_retain(vn_bool(rt_ge(vn_t7943, vn_t7944)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2186 = ({
VN_OWN Val vn_t7945 = rt_retain(v_2185);
VN_OWN Val vn_t7946 = ({
VN_OWN Val vn_t7949 = ({
VN_OWN Val vn_t7947 = rt_retain(v_2182);
VN_OWN Val vn_t7948 = rt_retain(v_2183);
rt_array_get(vn_t7947, vn_t7948);
});
rt_retain(rt_rec_get(vn_t7949, 121));
});
VN_OWN Val vn_t7950 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7945, vn_t7946, vn_t7950), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2182);
Val vn_ta_1 = ({
VN_OWN Val vn_t7951 = rt_retain(v_2183);
VN_OWN Val vn_t7952 = rt_int((int64_t)1LL);
rt_add(vn_t7951, vn_t7952);
});
Val vn_ta_2 = rt_retain(v_2184);
Val vn_ta_3 = rt_retain(v_2185);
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
if (!vn_t7942) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_465_rowRemoveLabels(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7953 = rt_retain(args[0]);
VN_OWN Val vn_t7954 = rt_retain(args[1]);
int vn_t7955 = 0;
if (!vn_t7955) {
VN_OWN Val v_2187 = rt_retain(vn_t7953);
VN_OWN Val v_2188 = rt_retain(vn_t7954);
vn_t7955 = 1;
{
{ VN_OWN Val v_2189 = ({
VN_OWN Val vn_t7956 = rt_retain(v_2187);
rt_call_top(fn_265_rowFlatten, 1, (Val[]){vn_t7956});
});
{ VN_OWN Val v_2190 = ({
VN_OWN Val vn_t7957 = ({
VN_OWN Val vn_t7958 = rt_retain(v_2189);
rt_retain(rt_rec_get(vn_t7958, 34));
});
rt_map_keys(vn_t7957);
});
{ VN_OWN Val v_2191 = ({
VN_OWN Val vn_t7959 = rt_retain(g_ctor_0);
rt_map_new(vn_t7959);
});
{ VN_OWN Val v_2192 = ({
VN_OWN Val vn_t7960 = rt_retain(v_2190);
VN_OWN Val vn_t7961 = rt_int((int64_t)0LL);
VN_OWN Val vn_t7962 = ({
VN_OWN Val vn_t7963 = rt_retain(v_2190);
rt_array_length(vn_t7963);
});
VN_OWN Val vn_t7964 = ({
VN_OWN Val vn_t7965 = rt_retain(v_2189);
rt_retain(rt_rec_get(vn_t7965, 34));
});
VN_OWN Val vn_t7966 = rt_retain(v_2188);
VN_OWN Val vn_t7967 = rt_retain(v_2191);
rt_call_top(fn_466_rowCopyLabelsExcept, 6, (Val[]){vn_t7960, vn_t7961, vn_t7962, vn_t7964, vn_t7966, vn_t7967});
});
{
VN_OWN Val vn_t7968 = rt_retain(v_2191);
VN_OWN Val vn_t7969 = ({
VN_OWN Val vn_t7970 = ({
VN_OWN Val vn_t7971 = rt_retain(v_2189);
rt_retain(rt_rec_get(vn_t7971, 35));
});
rt_call_top(fn_112_arrayCopy, 1, (Val[]){vn_t7970});
});
vn_result = rt_tail_make(fn_233_tyRowId, 2, (Val[]){vn_t7968, vn_t7969});
}
goto vn_loop_done;

}

}

}

}

}

}
if (!vn_t7955) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_466_rowCopyLabelsExcept(Val *env, Val *args) {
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
VN_OWN Val vn_t7972 = rt_retain(args[0]);
VN_OWN Val vn_t7973 = rt_retain(args[1]);
VN_OWN Val vn_t7974 = rt_retain(args[2]);
VN_OWN Val vn_t7975 = rt_retain(args[3]);
VN_OWN Val vn_t7976 = rt_retain(args[4]);
VN_OWN Val vn_t7977 = rt_retain(args[5]);
int vn_t7978 = 0;
if (!vn_t7978) {
VN_OWN Val v_2193 = rt_retain(vn_t7972);
VN_OWN Val v_2194 = rt_retain(vn_t7973);
VN_OWN Val v_2195 = rt_retain(vn_t7974);
VN_OWN Val v_2196 = rt_retain(vn_t7975);
VN_OWN Val v_2197 = rt_retain(vn_t7976);
VN_OWN Val v_2198 = rt_retain(vn_t7977);
vn_t7978 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t7979 = rt_retain(v_2194);
VN_OWN Val vn_t7980 = rt_retain(v_2195);
rt_retain(vn_bool(rt_ge(vn_t7979, vn_t7980)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2199 = ({
VN_OWN Val vn_t7981 = rt_retain(v_2193);
VN_OWN Val vn_t7982 = rt_retain(v_2194);
rt_array_get(vn_t7981, vn_t7982);
});
{ VN_OWN Val v_2200 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t7983 = rt_retain(v_2197);
VN_OWN Val vn_t7984 = rt_retain(v_2199);
rt_retain(vn_bool(rt_map_has(vn_t7983, vn_t7984)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t7985 = rt_retain(v_2198);
VN_OWN Val vn_t7986 = rt_retain(v_2199);
VN_OWN Val vn_t7987 = rt_int((int64_t)1LL);
(rt_map_set(vn_t7985, vn_t7986, vn_t7987), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2193);
Val vn_ta_1 = ({
VN_OWN Val vn_t7988 = rt_retain(v_2194);
VN_OWN Val vn_t7989 = rt_int((int64_t)1LL);
rt_add(vn_t7988, vn_t7989);
});
Val vn_ta_2 = rt_retain(v_2195);
Val vn_ta_3 = rt_retain(v_2196);
Val vn_ta_4 = rt_retain(v_2197);
Val vn_ta_5 = rt_retain(v_2198);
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
if (!vn_t7978) rt_match_fail();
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
Val fn_467_inferCase(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t7990 = rt_retain(args[0]);
VN_OWN Val vn_t7991 = rt_retain(args[1]);
int vn_t7992 = 0;
if (!vn_t7992) {
VN_OWN Val v_2201 = rt_retain(vn_t7990);
VN_OWN Val v_2202 = rt_retain(vn_t7991);
vn_t7992 = 1;
{
{ VN_OWN Val v_2203 = ({
VN_OWN Val vn_t7993 = ({
VN_OWN Val vn_t7994 = rt_retain(v_2201);
rt_retain(rt_rec_get(vn_t7994, 131));
});
VN_OWN Val vn_t7995 = rt_retain(v_2202);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t7993, vn_t7995});
});
{ VN_OWN Val v_2204 = ({
VN_OWN Val vn_t7996 = rt_retain(g_ctor_0);
rt_call_top(fn_222_tyFreshVar, 1, (Val[]){vn_t7996});
});
{ VN_OWN Val v_2205 = ({
VN_OWN Val vn_t7997 = rt_retain(v_2201);
rt_retain(rt_rec_get(vn_t7997, 132));
});
{ VN_OWN Val v_2206 = ({
VN_OWN Val vn_t7998 = rt_retain(v_2205);
rt_array_length(vn_t7998);
});
{ VN_OWN Val v_2207 = ({
VN_OWN Val vn_t7999 = rt_retain(g_ctor_0);
rt_call_top(fn_314_effCurrent, 1, (Val[]){vn_t7999});
});
{ VN_OWN Val v_2208 = ({
VN_OWN Val vn_t8000 = rt_retain(v_2205);
VN_OWN Val vn_t8001 = rt_retain(v_2203);
VN_OWN Val vn_t8002 = rt_retain(v_2204);
VN_OWN Val vn_t8003 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8004 = rt_retain(v_2206);
VN_OWN Val vn_t8005 = rt_retain(v_2202);
VN_OWN Val vn_t8006 = rt_retain(v_2207);
rt_call_top(fn_468_inferCaseAlts, 7, (Val[]){vn_t8000, vn_t8001, vn_t8002, vn_t8003, vn_t8004, vn_t8005, vn_t8006});
});
{ VN_OWN Val v_2209 = ({
VN_OWN Val vn_t8007 = rt_retain(v_2205);
VN_OWN Val vn_t8008 = rt_retain(v_2203);
rt_call_top(fn_374_checkCaseExhaustive, 2, (Val[]){vn_t8007, vn_t8008});
});
vn_result = rt_retain(v_2204);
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
if (!vn_t7992) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_468_inferCaseAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t8009 = rt_retain(args[0]);
VN_OWN Val vn_t8010 = rt_retain(args[1]);
VN_OWN Val vn_t8011 = rt_retain(args[2]);
VN_OWN Val vn_t8012 = rt_retain(args[3]);
VN_OWN Val vn_t8013 = rt_retain(args[4]);
VN_OWN Val vn_t8014 = rt_retain(args[5]);
VN_OWN Val vn_t8015 = rt_retain(args[6]);
int vn_t8016 = 0;
if (!vn_t8016) {
VN_OWN Val v_2210 = rt_retain(vn_t8009);
VN_OWN Val v_2211 = rt_retain(vn_t8010);
VN_OWN Val v_2212 = rt_retain(vn_t8011);
VN_OWN Val v_2213 = rt_retain(vn_t8012);
VN_OWN Val v_2214 = rt_retain(vn_t8013);
VN_OWN Val v_2215 = rt_retain(vn_t8014);
VN_OWN Val v_2216 = rt_retain(vn_t8015);
vn_t8016 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8017 = rt_retain(v_2213);
VN_OWN Val vn_t8018 = rt_retain(v_2214);
rt_retain(vn_bool(rt_ge(vn_t8017, vn_t8018)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2217 = ({
VN_OWN Val vn_t8019 = rt_retain(v_2210);
VN_OWN Val vn_t8020 = rt_retain(v_2213);
rt_array_get(vn_t8019, vn_t8020);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8021 = ({
VN_OWN Val vn_t8024 = ({
VN_OWN Val vn_t8023 = rt_retain(v_2217);
rt_retain(rt_rec_get(vn_t8023, 133));
});
rt_retain(rt_rec_get(vn_t8024, 7));
});
VN_OWN Val vn_t8022 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t8021, vn_t8022)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2218 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8025 = ({
VN_OWN Val vn_t8027 = ({
VN_OWN Val vn_t8028 = rt_retain(v_2217);
rt_retain(rt_rec_get(vn_t8028, 59));
});
VN_OWN Val vn_t8029 = rt_retain(v_2211);
rt_call_top(fn_469_patCouldMatch, 2, (Val[]){vn_t8027, vn_t8029});
});
VN_OWN Val vn_t8026 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8025, vn_t8026)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8030 = rt_str_new("impossible case branch is reachable", 35);
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t8030});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2210);
Val vn_ta_1 = rt_retain(v_2211);
Val vn_ta_2 = rt_retain(v_2212);
Val vn_ta_3 = ({
VN_OWN Val vn_t8031 = rt_retain(v_2213);
VN_OWN Val vn_t8032 = rt_int((int64_t)1LL);
rt_add(vn_t8031, vn_t8032);
});
Val vn_ta_4 = rt_retain(v_2214);
Val vn_ta_5 = rt_retain(v_2215);
Val vn_ta_6 = rt_retain(v_2216);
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
{ VN_OWN Val v_2219 = ({
VN_OWN Val vn_t8033 = rt_retain(v_2215);
rt_call_top(fn_120_mapCopy, 1, (Val[]){vn_t8033});
});
{ VN_OWN Val v_2220 = ({
VN_OWN Val vn_t8034 = rt_retain(v_2211);
rt_call_top(fn_336_tyCloneFresh, 1, (Val[]){vn_t8034});
});
{ VN_OWN Val v_2221 = ({
VN_OWN Val vn_t8035 = ({
VN_OWN Val vn_t8036 = rt_retain(v_2217);
rt_retain(rt_rec_get(vn_t8036, 59));
});
VN_OWN Val vn_t8037 = rt_retain(v_2220);
VN_OWN Val vn_t8038 = rt_retain(v_2219);
rt_call_top(fn_427_inferPat, 3, (Val[]){vn_t8035, vn_t8037, vn_t8038});
});
{ VN_OWN Val v_2222 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8039 = ({
VN_OWN Val vn_t8041 = ({
VN_OWN Val vn_t8042 = rt_retain(v_2211);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8042});
});
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t8041});
});
VN_OWN Val vn_t8040 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t8039, vn_t8040)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8043 = rt_retain(v_2211);
VN_OWN Val vn_t8044 = rt_retain(v_2220);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8043, vn_t8044});
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2223 = ({
VN_OWN Val vn_t8045 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t8045});
});
{ VN_OWN Val v_2224 = ({
VN_OWN Val vn_t8046 = ({
VN_OWN Val vn_t8047 = rt_retain(v_2217);
rt_retain(rt_rec_get(vn_t8047, 133));
});
VN_OWN Val vn_t8048 = rt_retain(v_2219);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8046, vn_t8048});
});
{ VN_OWN Val v_2225 = ({
VN_OWN Val vn_t8049 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t8049});
});
{ VN_OWN Val v_2226 = ({
VN_OWN Val vn_t8050 = rt_retain(v_2216);
VN_OWN Val vn_t8051 = rt_retain(v_2223);
rt_call_top(fn_315_effMergeInto, 2, (Val[]){vn_t8050, vn_t8051});
});
{ VN_OWN Val v_2227 = ({
VN_OWN Val vn_t8052 = rt_retain(v_2212);
VN_OWN Val vn_t8053 = rt_retain(v_2224);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8052, vn_t8053});
});
Val vn_ta_0 = rt_retain(v_2210);
Val vn_ta_1 = rt_retain(v_2211);
Val vn_ta_2 = rt_retain(v_2212);
Val vn_ta_3 = ({
VN_OWN Val vn_t8054 = rt_retain(v_2213);
VN_OWN Val vn_t8055 = rt_int((int64_t)1LL);
rt_add(vn_t8054, vn_t8055);
});
Val vn_ta_4 = rt_retain(v_2214);
Val vn_ta_5 = rt_retain(v_2215);
Val vn_ta_6 = rt_retain(v_2216);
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

}

}
}

}

}
if (!vn_t8016) rt_match_fail();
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
Val fn_469_patCouldMatch(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8056 = rt_retain(args[0]);
VN_OWN Val vn_t8057 = rt_retain(args[1]);
int vn_t8058 = 0;
if (!vn_t8058) {
VN_OWN Val v_2228 = rt_retain(vn_t8056);
VN_OWN Val v_2229 = rt_retain(vn_t8057);
vn_t8058 = 1;
{
{ VN_OWN Val v_2230 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8059 = ({
VN_OWN Val vn_t8061 = rt_retain(v_2228);
rt_retain(rt_rec_get(vn_t8061, 7));
});
VN_OWN Val vn_t8060 = rt_retain(g_ctor_76);
rt_retain(vn_bool(rt_eq(vn_t8059, vn_t8060)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8062 = rt_retain(v_2228);
rt_retain(rt_rec_get(vn_t8062, 52));
})) : (rt_retain(v_2228));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8063 = ({
VN_OWN Val vn_t8065 = rt_retain(v_2230);
rt_retain(rt_rec_get(vn_t8065, 7));
});
VN_OWN Val vn_t8064 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t8063, vn_t8064)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2231 = ({
VN_OWN Val vn_t8066 = get_3_gCtors();
VN_OWN Val vn_t8067 = ({
VN_OWN Val vn_t8068 = rt_retain(v_2230);
rt_retain(rt_rec_get(vn_t8068, 57));
});
rt_array_get(vn_t8066, vn_t8067);
});
{ VN_OWN Val v_2232 = ({
VN_OWN Val vn_t8069 = ({
VN_OWN Val vn_t8070 = ({
VN_OWN Val vn_t8071 = rt_retain(v_2231);
rt_retain(rt_rec_get(vn_t8071, 56));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t8070});
});
VN_OWN Val vn_t8072 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t8069, vn_t8072});
});
{ VN_OWN Val v_2233 = ({
VN_OWN Val vn_t8073 = rt_retain(v_2232);
rt_call_top(fn_306_tySplitArrows, 1, (Val[]){vn_t8073});
});
{
VN_OWN Val vn_t8074 = ({
VN_OWN Val vn_t8075 = rt_retain(v_2233);
rt_retain(rt_rec_get(vn_t8075, 10));
});
VN_OWN Val vn_t8076 = ({
VN_OWN Val vn_t8077 = rt_retain(v_2229);
rt_call_top(fn_336_tyCloneFresh, 1, (Val[]){vn_t8077});
});
vn_result = rt_tail_make(fn_368_tyCompatible, 2, (Val[]){vn_t8074, vn_t8076});
}
goto vn_loop_done;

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
if (!vn_t8058) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_470_clauseHasImpossiblePattern(Val *env, Val *args) {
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
VN_OWN Val vn_t8078 = rt_retain(args[0]);
VN_OWN Val vn_t8079 = rt_retain(args[1]);
VN_OWN Val vn_t8080 = rt_retain(args[2]);
VN_OWN Val vn_t8081 = rt_retain(args[3]);
VN_OWN Val vn_t8082 = rt_retain(args[4]);
int vn_t8083 = 0;
if (!vn_t8083) {
VN_OWN Val v_2234 = rt_retain(vn_t8078);
VN_OWN Val v_2235 = rt_retain(vn_t8079);
VN_OWN Val v_2236 = rt_retain(vn_t8080);
VN_OWN Val v_2237 = rt_retain(vn_t8081);
VN_OWN Val v_2238 = rt_retain(vn_t8082);
vn_t8083 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8084 = rt_retain(v_2237);
VN_OWN Val vn_t8085 = rt_retain(v_2238);
rt_retain(vn_bool(rt_ge(vn_t8084, vn_t8085)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2239 = ({
VN_OWN Val vn_t8086 = rt_retain(v_2235);
VN_OWN Val vn_t8087 = rt_retain(v_2236);
rt_call_top(fn_410_tyArrowArgs, 2, (Val[]){vn_t8086, vn_t8087});
});
{ VN_OWN Val v_2240 = ({
VN_OWN Val vn_t8088 = rt_retain(v_2234);
VN_OWN Val vn_t8089 = rt_retain(v_2237);
rt_array_get(vn_t8088, vn_t8089);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8090 = ({
VN_OWN Val vn_t8092 = rt_retain(v_2240);
VN_OWN Val vn_t8093 = ({
VN_OWN Val vn_t8094 = rt_retain(v_2239);
VN_OWN Val vn_t8095 = rt_retain(v_2237);
rt_array_get(vn_t8094, vn_t8095);
});
rt_call_top(fn_469_patCouldMatch, 2, (Val[]){vn_t8092, vn_t8093});
});
VN_OWN Val vn_t8091 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8090, vn_t8091)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)1LL);
goto vn_loop_done;

} else {
Val vn_ta_0 = rt_retain(v_2234);
Val vn_ta_1 = rt_retain(v_2235);
Val vn_ta_2 = rt_retain(v_2236);
Val vn_ta_3 = ({
VN_OWN Val vn_t8096 = rt_retain(v_2237);
VN_OWN Val vn_t8097 = rt_int((int64_t)1LL);
rt_add(vn_t8096, vn_t8097);
});
Val vn_ta_4 = rt_retain(v_2238);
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
if (!vn_t8083) rt_match_fail();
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
Val fn_471_inferRecord(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8098 = rt_retain(args[0]);
VN_OWN Val vn_t8099 = rt_retain(args[1]);
int vn_t8100 = 0;
if (!vn_t8100) {
VN_OWN Val v_2241 = rt_retain(vn_t8098);
VN_OWN Val v_2242 = rt_retain(vn_t8099);
vn_t8100 = 1;
{
{ VN_OWN Val v_2243 = ({
VN_OWN Val vn_t8101 = rt_retain(v_2241);
rt_retain(rt_rec_get(vn_t8101, 53));
});
{ VN_OWN Val v_2244 = ({
VN_OWN Val vn_t8102 = rt_retain(g_ctor_0);
rt_map_new(vn_t8102);
});
{ VN_OWN Val v_2245 = ({
VN_OWN Val vn_t8103 = rt_retain(v_2243);
VN_OWN Val vn_t8104 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8105 = ({
VN_OWN Val vn_t8106 = rt_retain(v_2243);
rt_array_length(vn_t8106);
});
VN_OWN Val vn_t8107 = rt_retain(v_2242);
VN_OWN Val vn_t8108 = rt_retain(v_2244);
rt_call_top(fn_472_inferRecordFields, 5, (Val[]){vn_t8103, vn_t8104, vn_t8105, vn_t8107, vn_t8108});
});
{
VN_OWN Val vn_t8109 = rt_retain(v_2244);
VN_OWN Val vn_t8110 = rt_int((int64_t)0LL);
vn_result = rt_tail_make(fn_232_tyRecordId, 2, (Val[]){vn_t8109, vn_t8110});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8100) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_472_inferRecordFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8111 = rt_retain(args[0]);
VN_OWN Val vn_t8112 = rt_retain(args[1]);
VN_OWN Val vn_t8113 = rt_retain(args[2]);
VN_OWN Val vn_t8114 = rt_retain(args[3]);
VN_OWN Val vn_t8115 = rt_retain(args[4]);
int vn_t8116 = 0;
if (!vn_t8116) {
VN_OWN Val v_2246 = rt_retain(vn_t8111);
VN_OWN Val v_2247 = rt_retain(vn_t8112);
VN_OWN Val v_2248 = rt_retain(vn_t8113);
VN_OWN Val v_2249 = rt_retain(vn_t8114);
VN_OWN Val v_2250 = rt_retain(vn_t8115);
vn_t8116 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8117 = rt_retain(v_2247);
VN_OWN Val vn_t8118 = rt_retain(v_2248);
rt_retain(vn_bool(rt_ge(vn_t8117, vn_t8118)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2251 = ({
VN_OWN Val vn_t8119 = rt_retain(v_2246);
VN_OWN Val vn_t8120 = rt_retain(v_2247);
rt_array_get(vn_t8119, vn_t8120);
});
{ VN_OWN Val v_2252 = ({
VN_OWN Val vn_t8121 = ({
VN_OWN Val vn_t8122 = rt_retain(v_2251);
rt_retain(rt_rec_get(vn_t8122, 99));
});
VN_OWN Val vn_t8123 = rt_retain(v_2249);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8121, vn_t8123});
});
{ VN_OWN Val v_2253 = ({
VN_OWN Val vn_t8124 = rt_retain(v_2250);
VN_OWN Val vn_t8125 = ({
VN_OWN Val vn_t8126 = rt_retain(v_2251);
rt_retain(rt_rec_get(vn_t8126, 54));
});
VN_OWN Val vn_t8127 = rt_retain(v_2252);
(rt_map_set(vn_t8124, vn_t8125, vn_t8127), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2246);
Val vn_ta_1 = ({
VN_OWN Val vn_t8128 = rt_retain(v_2247);
VN_OWN Val vn_t8129 = rt_int((int64_t)1LL);
rt_add(vn_t8128, vn_t8129);
});
Val vn_ta_2 = rt_retain(v_2248);
Val vn_ta_3 = rt_retain(v_2249);
Val vn_ta_4 = rt_retain(v_2250);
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
if (!vn_t8116) rt_match_fail();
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
Val fn_473_inferRecordUpdate(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8130 = rt_retain(args[0]);
VN_OWN Val vn_t8131 = rt_retain(args[1]);
int vn_t8132 = 0;
if (!vn_t8132) {
VN_OWN Val v_2254 = rt_retain(vn_t8130);
VN_OWN Val v_2255 = rt_retain(vn_t8131);
vn_t8132 = 1;
{
{ VN_OWN Val v_2256 = ({
VN_OWN Val vn_t8133 = ({
VN_OWN Val vn_t8134 = rt_retain(v_2254);
rt_retain(rt_rec_get(vn_t8134, 107));
});
VN_OWN Val vn_t8135 = rt_retain(v_2255);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8133, vn_t8135});
});
{ VN_OWN Val v_2257 = ({
VN_OWN Val vn_t8136 = rt_retain(v_2254);
rt_retain(rt_rec_get(vn_t8136, 53));
});
{ VN_OWN Val v_2258 = ({
VN_OWN Val vn_t8137 = rt_retain(v_2257);
VN_OWN Val vn_t8138 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8139 = ({
VN_OWN Val vn_t8140 = rt_retain(v_2257);
rt_array_length(vn_t8140);
});
VN_OWN Val vn_t8141 = rt_retain(v_2255);
VN_OWN Val vn_t8142 = rt_retain(v_2256);
rt_call_top(fn_474_inferUpdateFields, 5, (Val[]){vn_t8137, vn_t8138, vn_t8139, vn_t8141, vn_t8142});
});
vn_result = rt_retain(v_2256);
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8132) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_474_inferUpdateFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8143 = rt_retain(args[0]);
VN_OWN Val vn_t8144 = rt_retain(args[1]);
VN_OWN Val vn_t8145 = rt_retain(args[2]);
VN_OWN Val vn_t8146 = rt_retain(args[3]);
VN_OWN Val vn_t8147 = rt_retain(args[4]);
int vn_t8148 = 0;
if (!vn_t8148) {
VN_OWN Val v_2259 = rt_retain(vn_t8143);
VN_OWN Val v_2260 = rt_retain(vn_t8144);
VN_OWN Val v_2261 = rt_retain(vn_t8145);
VN_OWN Val v_2262 = rt_retain(vn_t8146);
VN_OWN Val v_2263 = rt_retain(vn_t8147);
vn_t8148 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8149 = rt_retain(v_2260);
VN_OWN Val vn_t8150 = rt_retain(v_2261);
rt_retain(vn_bool(rt_ge(vn_t8149, vn_t8150)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2264 = ({
VN_OWN Val vn_t8151 = rt_retain(v_2259);
VN_OWN Val vn_t8152 = rt_retain(v_2260);
rt_array_get(vn_t8151, vn_t8152);
});
{ VN_OWN Val v_2265 = ({
VN_OWN Val vn_t8153 = ({
VN_OWN Val vn_t8154 = rt_retain(v_2264);
rt_retain(rt_rec_get(vn_t8154, 99));
});
VN_OWN Val vn_t8155 = rt_retain(v_2262);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8153, vn_t8155});
});
{ VN_OWN Val v_2266 = ({
VN_OWN Val vn_t8156 = rt_retain(v_2263);
VN_OWN Val vn_t8157 = ({
VN_OWN Val vn_t8158 = rt_retain(v_2264);
rt_retain(rt_rec_get(vn_t8158, 54));
});
VN_OWN Val vn_t8159 = rt_retain(v_2265);
rt_call_top(fn_475_constrainUpdateField, 3, (Val[]){vn_t8156, vn_t8157, vn_t8159});
});
Val vn_ta_0 = rt_retain(v_2259);
Val vn_ta_1 = ({
VN_OWN Val vn_t8160 = rt_retain(v_2260);
VN_OWN Val vn_t8161 = rt_int((int64_t)1LL);
rt_add(vn_t8160, vn_t8161);
});
Val vn_ta_2 = rt_retain(v_2261);
Val vn_ta_3 = rt_retain(v_2262);
Val vn_ta_4 = rt_retain(v_2263);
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
if (!vn_t8148) rt_match_fail();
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
Val fn_475_constrainUpdateField(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8162 = rt_retain(args[0]);
VN_OWN Val vn_t8163 = rt_retain(args[1]);
VN_OWN Val vn_t8164 = rt_retain(args[2]);
int vn_t8165 = 0;
if (!vn_t8165) {
VN_OWN Val v_2267 = rt_retain(vn_t8162);
VN_OWN Val v_2268 = rt_retain(vn_t8163);
VN_OWN Val v_2269 = rt_retain(vn_t8164);
vn_t8165 = 1;
{
{ VN_OWN Val v_2270 = ({
VN_OWN Val vn_t8166 = rt_retain(v_2267);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8166});
});
{ VN_OWN Val v_2271 = ({
VN_OWN Val vn_t8167 = rt_retain(v_2270);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t8167});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8168 = rt_retain(v_2271);
VN_OWN Val vn_t8169 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t8168, vn_t8169)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8170 = rt_retain(v_2271);
VN_OWN Val vn_t8171 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t8170, vn_t8171)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2272 = ({
VN_OWN Val vn_t8172 = rt_retain(g_ctor_0);
rt_map_new(vn_t8172);
});
{ VN_OWN Val v_2273 = ({
VN_OWN Val vn_t8173 = rt_retain(v_2272);
VN_OWN Val vn_t8174 = rt_retain(v_2268);
VN_OWN Val vn_t8175 = rt_retain(v_2269);
(rt_map_set(vn_t8173, vn_t8174, vn_t8175), rt_retain(g_ctor_0));
});
{
VN_OWN Val vn_t8176 = rt_retain(v_2270);
VN_OWN Val vn_t8177 = ({
VN_OWN Val vn_t8178 = rt_retain(v_2272);
VN_OWN Val vn_t8179 = rt_int((int64_t)1LL);
rt_call_top(fn_232_tyRecordId, 2, (Val[]){vn_t8178, vn_t8179});
});
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t8176, vn_t8177});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8180 = rt_retain(v_2271);
VN_OWN Val vn_t8181 = rt_retain(g_ctor_100);
rt_retain(vn_bool(rt_eq(vn_t8180, vn_t8181)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2274 = ({
VN_OWN Val vn_t8182 = rt_retain(v_2270);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t8182});
});
{ VN_OWN Val v_2275 = ({
VN_OWN Val vn_t8183 = rt_retain(v_2274);
VN_OWN Val vn_t8184 = rt_int((int64_t)1LL);
rt_array_get(vn_t8183, vn_t8184);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8185 = rt_retain(v_2275);
VN_OWN Val vn_t8186 = rt_retain(v_2268);
rt_retain(vn_bool(rt_map_has(vn_t8185, vn_t8186)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8187 = ({
VN_OWN Val vn_t8188 = rt_retain(v_2275);
VN_OWN Val vn_t8189 = rt_retain(v_2268);
VN_OWN Val vn_t8190 = rt_int((int64_t)0LL);
rt_map_get(vn_t8188, vn_t8189, vn_t8190);
});
VN_OWN Val vn_t8191 = rt_retain(v_2269);
vn_result = rt_tail_make(fn_282_tyUnify, 2, (Val[]){vn_t8187, vn_t8191});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8192 = ({
VN_OWN Val vn_t8194 = rt_retain(v_2274);
VN_OWN Val vn_t8195 = rt_int((int64_t)2LL);
rt_array_get(vn_t8194, vn_t8195);
});
VN_OWN Val vn_t8193 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8192, vn_t8193)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2276 = ({
VN_OWN Val vn_t8196 = rt_retain(v_2275);
VN_OWN Val vn_t8197 = rt_retain(v_2268);
VN_OWN Val vn_t8198 = rt_retain(v_2269);
(rt_map_set(vn_t8196, vn_t8197, vn_t8198), rt_retain(g_ctor_0));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{
VN_OWN Val vn_t8199 = ({
VN_OWN Val vn_t8200 = ({
VN_OWN Val vn_t8202 = rt_str_new("type error: unknown record field '", 34);
VN_OWN Val vn_t8203 = rt_retain(v_2268);
rt_str_concat(vn_t8202, vn_t8203);
});
VN_OWN Val vn_t8201 = rt_str_new("' in update", 11);
rt_str_concat(vn_t8200, vn_t8201);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t8199});
}
goto vn_loop_done;

}
}

}
}

}

}

} else {
{
VN_OWN Val vn_t8204 = ({
VN_OWN Val vn_t8205 = rt_str_new("type error: record update requires a record, got ", 49);
VN_OWN Val vn_t8206 = ({
VN_OWN Val vn_t8207 = rt_retain(v_2270);
rt_call_top(fn_247_tyToString, 1, (Val[]){vn_t8207});
});
rt_str_concat(vn_t8205, vn_t8206);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t8204});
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
if (!vn_t8165) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_476_inferTuple(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8208 = rt_retain(args[0]);
VN_OWN Val vn_t8209 = rt_retain(args[1]);
int vn_t8210 = 0;
if (!vn_t8210) {
VN_OWN Val v_2277 = rt_retain(vn_t8208);
VN_OWN Val v_2278 = rt_retain(vn_t8209);
vn_t8210 = 1;
{
{ VN_OWN Val v_2279 = ({
VN_OWN Val vn_t8211 = rt_retain(v_2277);
rt_retain(rt_rec_get(vn_t8211, 55));
});
{ VN_OWN Val v_2280 = ({
VN_OWN Val vn_t8212 = rt_retain(g_ctor_0);
rt_array_new(vn_t8212);
});
{ VN_OWN Val v_2281 = ({
VN_OWN Val vn_t8213 = rt_retain(v_2279);
VN_OWN Val vn_t8214 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8215 = ({
VN_OWN Val vn_t8216 = rt_retain(v_2279);
rt_array_length(vn_t8216);
});
VN_OWN Val vn_t8217 = rt_retain(v_2278);
VN_OWN Val vn_t8218 = rt_retain(v_2280);
rt_call_top(fn_477_inferTupleItems, 5, (Val[]){vn_t8213, vn_t8214, vn_t8215, vn_t8217, vn_t8218});
});
{
VN_OWN Val vn_t8219 = rt_retain(v_2280);
vn_result = rt_tail_make(fn_231_tyTupleId, 1, (Val[]){vn_t8219});
}
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8210) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_477_inferTupleItems(Val *env, Val *args) {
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
VN_OWN Val vn_t8220 = rt_retain(args[0]);
VN_OWN Val vn_t8221 = rt_retain(args[1]);
VN_OWN Val vn_t8222 = rt_retain(args[2]);
VN_OWN Val vn_t8223 = rt_retain(args[3]);
VN_OWN Val vn_t8224 = rt_retain(args[4]);
int vn_t8225 = 0;
if (!vn_t8225) {
VN_OWN Val v_2282 = rt_retain(vn_t8220);
VN_OWN Val v_2283 = rt_retain(vn_t8221);
VN_OWN Val v_2284 = rt_retain(vn_t8222);
VN_OWN Val v_2285 = rt_retain(vn_t8223);
VN_OWN Val v_2286 = rt_retain(vn_t8224);
vn_t8225 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8226 = rt_retain(v_2283);
VN_OWN Val vn_t8227 = rt_retain(v_2284);
rt_retain(vn_bool(rt_ge(vn_t8226, vn_t8227)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2287 = ({
VN_OWN Val vn_t8228 = rt_retain(v_2286);
VN_OWN Val vn_t8229 = ({
VN_OWN Val vn_t8230 = ({
VN_OWN Val vn_t8231 = rt_retain(v_2282);
VN_OWN Val vn_t8232 = rt_retain(v_2283);
rt_array_get(vn_t8231, vn_t8232);
});
VN_OWN Val vn_t8233 = rt_retain(v_2285);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8230, vn_t8233});
});
(rt_array_push(vn_t8228, vn_t8229), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2282);
Val vn_ta_1 = ({
VN_OWN Val vn_t8234 = rt_retain(v_2283);
VN_OWN Val vn_t8235 = rt_int((int64_t)1LL);
rt_add(vn_t8234, vn_t8235);
});
Val vn_ta_2 = rt_retain(v_2284);
Val vn_ta_3 = rt_retain(v_2285);
Val vn_ta_4 = rt_retain(v_2286);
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
if (!vn_t8225) rt_match_fail();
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
Val fn_478_inferBinOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8236 = rt_retain(args[0]);
VN_OWN Val vn_t8237 = rt_retain(args[1]);
int vn_t8238 = 0;
if (!vn_t8238) {
VN_OWN Val v_2288 = rt_retain(vn_t8236);
VN_OWN Val v_2289 = rt_retain(vn_t8237);
vn_t8238 = 1;
{
{ VN_OWN Val v_2290 = ({
VN_OWN Val vn_t8239 = rt_retain(v_2288);
rt_retain(rt_rec_get(vn_t8239, 104));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8240 = rt_retain(v_2290);
VN_OWN Val vn_t8241 = rt_str_new(">>=", 3);
rt_retain(vn_bool(rt_eq(vn_t8240, vn_t8241)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2291 = ({
VN_OWN Val vn_t8242 = ({
VN_OWN Val vn_t8243 = rt_retain(v_2288);
rt_retain(rt_rec_get(vn_t8243, 73));
});
VN_OWN Val vn_t8244 = rt_retain(v_2289);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8242, vn_t8244});
});
{ VN_OWN Val v_2292 = ({
VN_OWN Val vn_t8245 = ({
VN_OWN Val vn_t8246 = rt_retain(v_2288);
rt_retain(rt_rec_get(vn_t8246, 74));
});
VN_OWN Val vn_t8247 = rt_retain(v_2289);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8245, vn_t8247});
});
{ VN_OWN Val v_2293 = ({
VN_OWN Val vn_t8248 = rt_str_new("Monad", 5);
VN_OWN Val vn_t8249 = rt_str_new(">>=", 3);
rt_call_top(fn_301_findClassMethodByName, 2, (Val[]){vn_t8248, vn_t8249});
});
{ VN_OWN Val v_2294 = ({
VN_OWN Val vn_t8250 = ({
VN_OWN Val vn_t8251 = ({
VN_OWN Val vn_t8252 = rt_retain(v_2293);
rt_retain(rt_rec_get(vn_t8252, 112));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t8251});
});
VN_OWN Val vn_t8253 = rt_int((int64_t)0LL);
rt_call_top(fn_341_tyInstantiate, 2, (Val[]){vn_t8250, vn_t8253});
});
{
VN_OWN Val vn_t8254 = rt_retain(v_2294);
VN_OWN Val vn_t8255 = ({
VN_OWN Val vn_t8256 = rt_retain(v_2291);
VN_OWN Val vn_t8257 = rt_retain(v_2292);
rt_call_top(fn_136_arrayOf2, 2, (Val[]){vn_t8256, vn_t8257});
});
VN_OWN Val vn_t8258 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8259 = rt_int((int64_t)2LL);
vn_result = rt_tail_make(fn_446_applyMethodTypes, 4, (Val[]){vn_t8254, vn_t8255, vn_t8258, vn_t8259});
}
goto vn_loop_done;

}

}

}

}

} else {
{ VN_OWN Val v_2295 = ({
VN_OWN Val vn_t8260 = ({
VN_OWN Val vn_t8261 = rt_retain(v_2288);
rt_retain(rt_rec_get(vn_t8261, 73));
});
VN_OWN Val vn_t8262 = rt_retain(v_2289);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8260, vn_t8262});
});
{ VN_OWN Val v_2296 = ({
VN_OWN Val vn_t8263 = ({
VN_OWN Val vn_t8264 = rt_retain(v_2288);
rt_retain(rt_rec_get(vn_t8264, 74));
});
VN_OWN Val vn_t8265 = rt_retain(v_2289);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8263, vn_t8265});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8266 = rt_retain(v_2290);
VN_OWN Val vn_t8267 = rt_str_new("%", 1);
rt_retain(vn_bool(rt_eq(vn_t8266, vn_t8267)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2297 = ({
VN_OWN Val vn_t8268 = rt_retain(v_2295);
VN_OWN Val vn_t8269 = ({
VN_OWN Val vn_t8270 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t8270});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8268, vn_t8269});
});
{ VN_OWN Val v_2298 = ({
VN_OWN Val vn_t8271 = rt_retain(v_2296);
VN_OWN Val vn_t8272 = ({
VN_OWN Val vn_t8273 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t8273});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8271, vn_t8272});
});
{
VN_OWN Val vn_t8274 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_238_primInt, 1, (Val[]){vn_t8274});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8275 = rt_retain(v_2290);
VN_OWN Val vn_t8276 = rt_str_new("+", 1);
rt_retain(vn_bool(rt_eq(vn_t8275, vn_t8276)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8277 = rt_retain(v_2290);
VN_OWN Val vn_t8278 = rt_str_new("-", 1);
rt_retain(vn_bool(rt_eq(vn_t8277, vn_t8278)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8279 = rt_retain(v_2290);
VN_OWN Val vn_t8280 = rt_str_new("*", 1);
rt_retain(vn_bool(rt_eq(vn_t8279, vn_t8280)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8281 = rt_retain(v_2290);
VN_OWN Val vn_t8282 = rt_str_new("/", 1);
rt_retain(vn_bool(rt_eq(vn_t8281, vn_t8282)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8283 = rt_retain(v_2288);
VN_OWN Val vn_t8284 = rt_retain(v_2290);
VN_OWN Val vn_t8285 = rt_retain(v_2295);
VN_OWN Val vn_t8286 = rt_retain(v_2296);
vn_result = rt_tail_make(fn_479_inferNumericBinOp, 4, (Val[]){vn_t8283, vn_t8284, vn_t8285, vn_t8286});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8287 = rt_retain(v_2290);
VN_OWN Val vn_t8288 = rt_str_new("++", 2);
rt_retain(vn_bool(rt_eq(vn_t8287, vn_t8288)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2299 = ({
VN_OWN Val vn_t8289 = rt_retain(v_2295);
VN_OWN Val vn_t8290 = ({
VN_OWN Val vn_t8291 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t8291});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8289, vn_t8290});
});
{ VN_OWN Val v_2300 = ({
VN_OWN Val vn_t8292 = rt_retain(v_2296);
VN_OWN Val vn_t8293 = ({
VN_OWN Val vn_t8294 = rt_retain(g_ctor_0);
rt_call_top(fn_239_primString, 1, (Val[]){vn_t8294});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8292, vn_t8293});
});
{
VN_OWN Val vn_t8295 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_239_primString, 1, (Val[]){vn_t8295});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8296 = rt_retain(v_2290);
VN_OWN Val vn_t8297 = rt_str_new("&&", 2);
rt_retain(vn_bool(rt_eq(vn_t8296, vn_t8297)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8298 = rt_retain(v_2290);
VN_OWN Val vn_t8299 = rt_str_new("||", 2);
rt_retain(vn_bool(rt_eq(vn_t8298, vn_t8299)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2301 = ({
VN_OWN Val vn_t8300 = rt_retain(v_2295);
VN_OWN Val vn_t8301 = ({
VN_OWN Val vn_t8302 = rt_retain(g_ctor_0);
rt_call_top(fn_240_primBool, 1, (Val[]){vn_t8302});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8300, vn_t8301});
});
{ VN_OWN Val v_2302 = ({
VN_OWN Val vn_t8303 = rt_retain(v_2296);
VN_OWN Val vn_t8304 = ({
VN_OWN Val vn_t8305 = rt_retain(g_ctor_0);
rt_call_top(fn_240_primBool, 1, (Val[]){vn_t8305});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8303, vn_t8304});
});
{
VN_OWN Val vn_t8306 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_primBool, 1, (Val[]){vn_t8306});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8307 = rt_retain(v_2290);
VN_OWN Val vn_t8308 = rt_str_new("==", 2);
rt_retain(vn_bool(rt_eq(vn_t8307, vn_t8308)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8309 = rt_retain(v_2290);
VN_OWN Val vn_t8310 = rt_str_new("!=", 2);
rt_retain(vn_bool(rt_eq(vn_t8309, vn_t8310)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2303 = ({
VN_OWN Val vn_t8311 = rt_retain(v_2295);
VN_OWN Val vn_t8312 = rt_retain(v_2296);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8311, vn_t8312});
});
{
VN_OWN Val vn_t8313 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_primBool, 1, (Val[]){vn_t8313});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8314 = rt_retain(v_2290);
VN_OWN Val vn_t8315 = rt_str_new("<", 1);
rt_retain(vn_bool(rt_eq(vn_t8314, vn_t8315)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8316 = rt_retain(v_2290);
VN_OWN Val vn_t8317 = rt_str_new("<=", 2);
rt_retain(vn_bool(rt_eq(vn_t8316, vn_t8317)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8318 = rt_retain(v_2290);
VN_OWN Val vn_t8319 = rt_str_new(">", 1);
rt_retain(vn_bool(rt_eq(vn_t8318, vn_t8319)));
}));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8320 = rt_retain(v_2290);
VN_OWN Val vn_t8321 = rt_str_new(">=", 2);
rt_retain(vn_bool(rt_eq(vn_t8320, vn_t8321)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2304 = ({
VN_OWN Val vn_t8322 = rt_retain(v_2295);
VN_OWN Val vn_t8323 = rt_retain(v_2296);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8322, vn_t8323});
});
{ VN_OWN Val v_2305 = ({
VN_OWN Val vn_t8324 = rt_retain(v_2295);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8324});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8325 = ({
VN_OWN Val vn_t8327 = rt_retain(v_2305);
VN_OWN Val vn_t8328 = rt_str_new("Ord", 3);
rt_call_top(fn_299_tySatisfiesConstraintClass, 2, (Val[]){vn_t8327, vn_t8328});
});
VN_OWN Val vn_t8326 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8325, vn_t8326)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8329 = ({
VN_OWN Val vn_t8331 = rt_str_new("Ord", 3);
VN_OWN Val vn_t8332 = rt_retain(v_2305);
rt_call_top(fn_304_tyHasInstanceByKey, 2, (Val[]){vn_t8331, vn_t8332});
});
VN_OWN Val vn_t8330 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8329, vn_t8330)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8333 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_primBool, 1, (Val[]){vn_t8333});
}
goto vn_loop_done;

} else {
{ VN_OWN Val v_2306 = ({
VN_OWN Val vn_t8334 = rt_retain(v_2305);
rt_call_top(fn_425_tyRequireOrdered, 1, (Val[]){vn_t8334});
});
{
VN_OWN Val vn_t8335 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_240_primBool, 1, (Val[]){vn_t8335});
}
goto vn_loop_done;

}

}
}

}

}

} else {
{
VN_OWN Val vn_t8336 = ({
VN_OWN Val vn_t8337 = ({
VN_OWN Val vn_t8339 = rt_str_new("unsupported operator '", 22);
VN_OWN Val vn_t8340 = rt_retain(v_2290);
rt_str_concat(vn_t8339, vn_t8340);
});
VN_OWN Val vn_t8338 = rt_str_new("'", 1);
rt_str_concat(vn_t8337, vn_t8338);
});
vn_result = rt_tail_make(fn_162_rFail, 1, (Val[]){vn_t8336});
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
if (!vn_t8238) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_479_inferNumericBinOp(Val *env, Val *args) {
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
VN_OWN Val vn_t8341 = rt_retain(args[0]);
VN_OWN Val vn_t8342 = rt_retain(args[1]);
VN_OWN Val vn_t8343 = rt_retain(args[2]);
VN_OWN Val vn_t8344 = rt_retain(args[3]);
int vn_t8345 = 0;
if (!vn_t8345) {
VN_OWN Val v_2307 = rt_retain(vn_t8341);
VN_OWN Val v_2308 = rt_retain(vn_t8342);
VN_OWN Val v_2309 = rt_retain(vn_t8343);
VN_OWN Val v_2310 = rt_retain(vn_t8344);
vn_t8345 = 1;
{
{ VN_OWN Val v_2311 = ({
VN_OWN Val vn_t8346 = rt_retain(v_2309);
VN_OWN Val vn_t8347 = rt_retain(v_2310);
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8346, vn_t8347});
});
{ VN_OWN Val v_2312 = ({
VN_OWN Val vn_t8348 = rt_retain(v_2309);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8348});
});
{ VN_OWN Val v_2313 = ({
VN_OWN Val vn_t8349 = rt_retain(v_2312);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t8349});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8350 = ({
VN_OWN Val vn_t8352 = rt_retain(v_2312);
VN_OWN Val vn_t8353 = rt_str_new("Num", 3);
rt_call_top(fn_299_tySatisfiesConstraintClass, 2, (Val[]){vn_t8352, vn_t8353});
});
VN_OWN Val vn_t8351 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8350, vn_t8351)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2312);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8354 = ({
VN_OWN Val vn_t8356 = rt_str_new("Num", 3);
VN_OWN Val vn_t8357 = rt_retain(v_2312);
rt_call_top(fn_304_tyHasInstanceByKey, 2, (Val[]){vn_t8356, vn_t8357});
});
VN_OWN Val vn_t8355 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8354, vn_t8355)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2312);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8358 = rt_retain(v_2313);
VN_OWN Val vn_t8359 = rt_retain(g_ctor_101);
rt_retain(vn_bool(rt_eq(vn_t8358, vn_t8359)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t8360 = rt_retain(v_2313);
VN_OWN Val vn_t8361 = rt_retain(g_ctor_96);
rt_retain(vn_bool(rt_eq(vn_t8360, vn_t8361)));
}));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2312);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8362 = rt_retain(v_2312);
rt_call_top(fn_293_tyIsFloat, 1, (Val[]){vn_t8362});
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2312);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8363 = ({
VN_OWN Val vn_t8365 = rt_retain(v_2312);
rt_call_top(fn_305_tyConShortName, 1, (Val[]){vn_t8365});
});
VN_OWN Val vn_t8364 = rt_str_new("Int", 3);
rt_retain(vn_bool(rt_eq(vn_t8363, vn_t8364)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2312);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8366 = ({
VN_OWN Val vn_t8368 = rt_retain(v_2312);
rt_call_top(fn_305_tyConShortName, 1, (Val[]){vn_t8368});
});
VN_OWN Val vn_t8367 = rt_str_new("Float", 5);
rt_retain(vn_bool(rt_eq(vn_t8366, vn_t8367)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2312);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2314 = ({
VN_OWN Val vn_t8369 = rt_retain(v_2312);
VN_OWN Val vn_t8370 = ({
VN_OWN Val vn_t8371 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t8371});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8369, vn_t8370});
});
{
VN_OWN Val vn_t8372 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_238_primInt, 1, (Val[]){vn_t8372});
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
if (!vn_t8345) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_480_inferUnOp(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8373 = rt_retain(args[0]);
VN_OWN Val vn_t8374 = rt_retain(args[1]);
int vn_t8375 = 0;
if (!vn_t8375) {
VN_OWN Val v_2315 = rt_retain(vn_t8373);
VN_OWN Val v_2316 = rt_retain(vn_t8374);
vn_t8375 = 1;
{
{ VN_OWN Val v_2317 = ({
VN_OWN Val vn_t8376 = ({
VN_OWN Val vn_t8377 = rt_retain(v_2315);
rt_retain(rt_rec_get(vn_t8377, 134));
});
VN_OWN Val vn_t8378 = rt_retain(v_2316);
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8376, vn_t8378});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8379 = rt_retain(v_2317);
rt_call_top(fn_293_tyIsFloat, 1, (Val[]){vn_t8379});
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2318 = ({
VN_OWN Val vn_t8380 = rt_retain(v_2317);
VN_OWN Val vn_t8381 = ({
VN_OWN Val vn_t8382 = rt_retain(g_ctor_0);
rt_call_top(fn_244_primFloat, 1, (Val[]){vn_t8382});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8380, vn_t8381});
});
{
VN_OWN Val vn_t8383 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_244_primFloat, 1, (Val[]){vn_t8383});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val v_2319 = ({
VN_OWN Val vn_t8384 = rt_retain(v_2317);
VN_OWN Val vn_t8385 = ({
VN_OWN Val vn_t8386 = rt_retain(g_ctor_0);
rt_call_top(fn_238_primInt, 1, (Val[]){vn_t8386});
});
rt_call_top(fn_282_tyUnify, 2, (Val[]){vn_t8384, vn_t8385});
});
{
VN_OWN Val vn_t8387 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_238_primInt, 1, (Val[]){vn_t8387});
}
goto vn_loop_done;

}

}
}

}

}

}
if (!vn_t8375) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_481_countIdUsesExpr(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8388 = rt_retain(args[0]);
VN_OWN Val vn_t8389 = rt_retain(args[1]);
int vn_t8390 = 0;
if (!vn_t8390) {
VN_OWN Val v_2320 = rt_retain(vn_t8388);
VN_OWN Val v_2321 = rt_retain(vn_t8389);
vn_t8390 = 1;
{
{ VN_OWN Val v_2322 = ({
VN_OWN Val vn_t8391 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8391, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8392 = rt_retain(v_2322);
VN_OWN Val vn_t8393 = rt_retain(g_ctor_114);
rt_retain(vn_bool(rt_eq(vn_t8392, vn_t8393)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8394 = ({
VN_OWN Val vn_t8396 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8396, 29));
});
VN_OWN Val vn_t8395 = rt_retain(v_2320);
rt_retain(vn_bool(rt_eq(vn_t8394, vn_t8395)));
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
VN_OWN Val vn_t8397 = rt_retain(v_2322);
VN_OWN Val vn_t8398 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t8397, vn_t8398)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8399 = rt_retain(v_2320);
VN_OWN Val vn_t8400 = ({
VN_OWN Val vn_t8401 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8401, 97));
});
VN_OWN Val vn_t8402 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8403 = ({
VN_OWN Val vn_t8404 = ({
VN_OWN Val vn_t8405 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8405, 97));
});
rt_array_length(vn_t8404);
});
vn_result = rt_tail_make(fn_482_countIdUsesInterp, 4, (Val[]){vn_t8399, vn_t8400, vn_t8402, vn_t8403});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8406 = rt_retain(v_2322);
VN_OWN Val vn_t8407 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t8406, vn_t8407)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2323 = ({
VN_OWN Val vn_t8408 = rt_retain(v_2320);
VN_OWN Val vn_t8409 = ({
VN_OWN Val vn_t8410 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8410, 72));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8408, vn_t8409});
});
vn_result = ({
VN_OWN Val vn_t8411 = rt_retain(v_2323);
VN_OWN Val vn_t8412 = ({
VN_OWN Val vn_t8413 = rt_retain(v_2320);
VN_OWN Val vn_t8414 = ({
VN_OWN Val vn_t8415 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8415, 43));
});
VN_OWN Val vn_t8416 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8417 = ({
VN_OWN Val vn_t8418 = ({
VN_OWN Val vn_t8419 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8419, 43));
});
rt_array_length(vn_t8418);
});
rt_call_top(fn_483_countIdUsesArray, 4, (Val[]){vn_t8413, vn_t8414, vn_t8416, vn_t8417});
});
rt_add(vn_t8411, vn_t8412);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8420 = rt_retain(v_2322);
VN_OWN Val vn_t8421 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t8420, vn_t8421)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2324 = ({
VN_OWN Val vn_t8422 = rt_retain(v_2320);
VN_OWN Val vn_t8423 = ({
VN_OWN Val vn_t8424 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8424, 74));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8422, vn_t8423});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8425 = ({
VN_OWN Val vn_t8427 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8427, 29));
});
VN_OWN Val vn_t8426 = rt_retain(v_2320);
rt_retain(vn_bool(rt_eq(vn_t8425, vn_t8426)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_retain(v_2324);
goto vn_loop_done;

} else {
vn_result = ({
VN_OWN Val vn_t8428 = rt_retain(v_2324);
VN_OWN Val vn_t8429 = ({
VN_OWN Val vn_t8430 = rt_retain(v_2320);
VN_OWN Val vn_t8431 = ({
VN_OWN Val vn_t8432 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8432, 8));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8430, vn_t8431});
});
rt_add(vn_t8428, vn_t8429);
});
goto vn_loop_done;

}
}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8433 = rt_retain(v_2322);
VN_OWN Val vn_t8434 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t8433, vn_t8434)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2325 = ({
VN_OWN Val vn_t8435 = rt_retain(v_2320);
VN_OWN Val vn_t8436 = ({
VN_OWN Val vn_t8437 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8437, 122));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8435, vn_t8436});
});
{ VN_OWN Val v_2326 = ({
VN_OWN Val vn_t8438 = rt_retain(v_2320);
VN_OWN Val vn_t8439 = ({
VN_OWN Val vn_t8440 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8440, 123));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8438, vn_t8439});
});
vn_result = ({
VN_OWN Val vn_t8441 = ({
VN_OWN Val vn_t8443 = rt_retain(v_2325);
VN_OWN Val vn_t8444 = rt_retain(v_2326);
rt_add(vn_t8443, vn_t8444);
});
VN_OWN Val vn_t8442 = ({
VN_OWN Val vn_t8445 = rt_retain(v_2320);
VN_OWN Val vn_t8446 = ({
VN_OWN Val vn_t8447 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8447, 124));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8445, vn_t8446});
});
rt_add(vn_t8441, vn_t8442);
});
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8448 = rt_retain(v_2322);
VN_OWN Val vn_t8449 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t8448, vn_t8449)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2327 = ({
VN_OWN Val vn_t8450 = rt_retain(v_2320);
VN_OWN Val vn_t8451 = ({
VN_OWN Val vn_t8452 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8452, 131));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8450, vn_t8451});
});
vn_result = ({
VN_OWN Val vn_t8453 = rt_retain(v_2327);
VN_OWN Val vn_t8454 = ({
VN_OWN Val vn_t8455 = rt_retain(v_2320);
VN_OWN Val vn_t8456 = ({
VN_OWN Val vn_t8457 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8457, 132));
});
VN_OWN Val vn_t8458 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8459 = ({
VN_OWN Val vn_t8460 = ({
VN_OWN Val vn_t8461 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8461, 132));
});
rt_array_length(vn_t8460);
});
rt_call_top(fn_484_countIdUsesAlts, 4, (Val[]){vn_t8455, vn_t8456, vn_t8458, vn_t8459});
});
rt_add(vn_t8453, vn_t8454);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8462 = rt_retain(v_2322);
VN_OWN Val vn_t8463 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t8462, vn_t8463)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2320);
Val vn_ta_1 = ({
VN_OWN Val vn_t8464 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8464, 8));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8465 = rt_retain(v_2322);
VN_OWN Val vn_t8466 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t8465, vn_t8466)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8467 = rt_retain(v_2320);
VN_OWN Val vn_t8468 = ({
VN_OWN Val vn_t8469 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8469, 53));
});
VN_OWN Val vn_t8470 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8471 = ({
VN_OWN Val vn_t8472 = ({
VN_OWN Val vn_t8473 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8473, 53));
});
rt_array_length(vn_t8472);
});
vn_result = rt_tail_make(fn_485_countIdUsesFields, 4, (Val[]){vn_t8467, vn_t8468, vn_t8470, vn_t8471});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8474 = rt_retain(v_2322);
VN_OWN Val vn_t8475 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t8474, vn_t8475)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2328 = ({
VN_OWN Val vn_t8476 = rt_retain(v_2320);
VN_OWN Val vn_t8477 = ({
VN_OWN Val vn_t8478 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8478, 107));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8476, vn_t8477});
});
vn_result = ({
VN_OWN Val vn_t8479 = rt_retain(v_2328);
VN_OWN Val vn_t8480 = ({
VN_OWN Val vn_t8481 = rt_retain(v_2320);
VN_OWN Val vn_t8482 = ({
VN_OWN Val vn_t8483 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8483, 53));
});
VN_OWN Val vn_t8484 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8485 = ({
VN_OWN Val vn_t8486 = ({
VN_OWN Val vn_t8487 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8487, 53));
});
rt_array_length(vn_t8486);
});
rt_call_top(fn_485_countIdUsesFields, 4, (Val[]){vn_t8481, vn_t8482, vn_t8484, vn_t8485});
});
rt_add(vn_t8479, vn_t8480);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8488 = rt_retain(v_2322);
VN_OWN Val vn_t8489 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t8488, vn_t8489)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2320);
Val vn_ta_1 = ({
VN_OWN Val vn_t8490 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8490, 107));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8491 = rt_retain(v_2322);
VN_OWN Val vn_t8492 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t8491, vn_t8492)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8493 = rt_retain(v_2320);
VN_OWN Val vn_t8494 = ({
VN_OWN Val vn_t8495 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8495, 55));
});
VN_OWN Val vn_t8496 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8497 = ({
VN_OWN Val vn_t8498 = ({
VN_OWN Val vn_t8499 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8499, 55));
});
rt_array_length(vn_t8498);
});
vn_result = rt_tail_make(fn_483_countIdUsesArray, 4, (Val[]){vn_t8493, vn_t8494, vn_t8496, vn_t8497});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8500 = rt_retain(v_2322);
VN_OWN Val vn_t8501 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t8500, vn_t8501)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2329 = ({
VN_OWN Val vn_t8502 = rt_retain(v_2320);
VN_OWN Val vn_t8503 = ({
VN_OWN Val vn_t8504 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8504, 73));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8502, vn_t8503});
});
vn_result = ({
VN_OWN Val vn_t8505 = rt_retain(v_2329);
VN_OWN Val vn_t8506 = ({
VN_OWN Val vn_t8507 = rt_retain(v_2320);
VN_OWN Val vn_t8508 = ({
VN_OWN Val vn_t8509 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8509, 74));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8507, vn_t8508});
});
rt_add(vn_t8505, vn_t8506);
});
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8510 = rt_retain(v_2322);
VN_OWN Val vn_t8511 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t8510, vn_t8511)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2320);
Val vn_ta_1 = ({
VN_OWN Val vn_t8512 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8512, 134));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8513 = rt_retain(v_2322);
VN_OWN Val vn_t8514 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t8513, vn_t8514)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = rt_retain(v_2320);
Val vn_ta_1 = ({
VN_OWN Val vn_t8515 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8515, 108));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8516 = rt_retain(v_2322);
VN_OWN Val vn_t8517 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t8516, vn_t8517)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8518 = rt_retain(v_2322);
VN_OWN Val vn_t8519 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t8518, vn_t8519)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2330 = ({
VN_OWN Val vn_t8520 = rt_retain(v_2320);
VN_OWN Val vn_t8521 = ({
VN_OWN Val vn_t8522 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8522, 125));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8520, vn_t8521});
});
{ VN_OWN Val v_2331 = ({
VN_OWN Val vn_t8523 = rt_retain(v_2320);
VN_OWN Val vn_t8524 = ({
VN_OWN Val vn_t8525 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8525, 126));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8523, vn_t8524});
});
vn_result = ({
VN_OWN Val vn_t8526 = ({
VN_OWN Val vn_t8528 = rt_retain(v_2330);
VN_OWN Val vn_t8529 = rt_retain(v_2331);
rt_add(vn_t8528, vn_t8529);
});
VN_OWN Val vn_t8527 = ({
VN_OWN Val vn_t8530 = rt_retain(v_2320);
VN_OWN Val vn_t8531 = ({
VN_OWN Val vn_t8532 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8532, 118));
});
VN_OWN Val vn_t8533 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8534 = ({
VN_OWN Val vn_t8535 = ({
VN_OWN Val vn_t8536 = rt_retain(v_2321);
rt_retain(rt_rec_get(vn_t8536, 118));
});
rt_array_length(vn_t8535);
});
rt_call_top(fn_486_countIdUsesHandleClauses, 4, (Val[]){vn_t8530, vn_t8531, vn_t8533, vn_t8534});
});
rt_add(vn_t8526, vn_t8527);
});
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t8390) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_482_countIdUsesInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t8537 = rt_retain(args[0]);
VN_OWN Val vn_t8538 = rt_retain(args[1]);
VN_OWN Val vn_t8539 = rt_retain(args[2]);
VN_OWN Val vn_t8540 = rt_retain(args[3]);
int vn_t8541 = 0;
if (!vn_t8541) {
VN_OWN Val v_2332 = rt_retain(vn_t8537);
VN_OWN Val v_2333 = rt_retain(vn_t8538);
VN_OWN Val v_2334 = rt_retain(vn_t8539);
VN_OWN Val v_2335 = rt_retain(vn_t8540);
vn_t8541 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8542 = rt_retain(v_2334);
VN_OWN Val vn_t8543 = rt_retain(v_2335);
rt_retain(vn_bool(rt_ge(vn_t8542, vn_t8543)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2336 = ({
VN_OWN Val vn_t8544 = rt_retain(v_2333);
VN_OWN Val vn_t8545 = rt_retain(v_2334);
rt_array_get(vn_t8544, vn_t8545);
});
{ VN_OWN Val v_2337 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8546 = ({
VN_OWN Val vn_t8548 = rt_retain(v_2336);
rt_retain(rt_rec_get(vn_t8548, 110));
});
VN_OWN Val vn_t8547 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8546, vn_t8547)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8549 = rt_retain(v_2332);
VN_OWN Val vn_t8550 = ({
VN_OWN Val vn_t8551 = rt_retain(v_2336);
rt_retain(rt_rec_get(vn_t8551, 111));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8549, vn_t8550});
})) : (rt_int((int64_t)0LL));
});
vn_result = ({
VN_OWN Val vn_t8552 = rt_retain(v_2337);
VN_OWN Val vn_t8553 = ({
VN_OWN Val vn_t8554 = rt_retain(v_2332);
VN_OWN Val vn_t8555 = rt_retain(v_2333);
VN_OWN Val vn_t8556 = ({
VN_OWN Val vn_t8557 = rt_retain(v_2334);
VN_OWN Val vn_t8558 = rt_int((int64_t)1LL);
rt_add(vn_t8557, vn_t8558);
});
VN_OWN Val vn_t8559 = rt_retain(v_2335);
rt_call_top(fn_482_countIdUsesInterp, 4, (Val[]){vn_t8554, vn_t8555, vn_t8556, vn_t8559});
});
rt_add(vn_t8552, vn_t8553);
});
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t8541) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_483_countIdUsesArray(Val *env, Val *args) {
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
VN_OWN Val vn_t8560 = rt_retain(args[0]);
VN_OWN Val vn_t8561 = rt_retain(args[1]);
VN_OWN Val vn_t8562 = rt_retain(args[2]);
VN_OWN Val vn_t8563 = rt_retain(args[3]);
int vn_t8564 = 0;
if (!vn_t8564) {
VN_OWN Val v_2338 = rt_retain(vn_t8560);
VN_OWN Val v_2339 = rt_retain(vn_t8561);
VN_OWN Val v_2340 = rt_retain(vn_t8562);
VN_OWN Val v_2341 = rt_retain(vn_t8563);
vn_t8564 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8565 = rt_retain(v_2340);
VN_OWN Val vn_t8566 = rt_retain(v_2341);
rt_retain(vn_bool(rt_ge(vn_t8565, vn_t8566)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2342 = ({
VN_OWN Val vn_t8567 = rt_retain(v_2338);
VN_OWN Val vn_t8568 = ({
VN_OWN Val vn_t8569 = rt_retain(v_2339);
VN_OWN Val vn_t8570 = rt_retain(v_2340);
rt_array_get(vn_t8569, vn_t8570);
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8567, vn_t8568});
});
vn_result = ({
VN_OWN Val vn_t8571 = rt_retain(v_2342);
VN_OWN Val vn_t8572 = ({
VN_OWN Val vn_t8573 = rt_retain(v_2338);
VN_OWN Val vn_t8574 = rt_retain(v_2339);
VN_OWN Val vn_t8575 = ({
VN_OWN Val vn_t8576 = rt_retain(v_2340);
VN_OWN Val vn_t8577 = rt_int((int64_t)1LL);
rt_add(vn_t8576, vn_t8577);
});
VN_OWN Val vn_t8578 = rt_retain(v_2341);
rt_call_top(fn_483_countIdUsesArray, 4, (Val[]){vn_t8573, vn_t8574, vn_t8575, vn_t8578});
});
rt_add(vn_t8571, vn_t8572);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8564) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_484_countIdUsesAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t8579 = rt_retain(args[0]);
VN_OWN Val vn_t8580 = rt_retain(args[1]);
VN_OWN Val vn_t8581 = rt_retain(args[2]);
VN_OWN Val vn_t8582 = rt_retain(args[3]);
int vn_t8583 = 0;
if (!vn_t8583) {
VN_OWN Val v_2343 = rt_retain(vn_t8579);
VN_OWN Val v_2344 = rt_retain(vn_t8580);
VN_OWN Val v_2345 = rt_retain(vn_t8581);
VN_OWN Val v_2346 = rt_retain(vn_t8582);
vn_t8583 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8584 = rt_retain(v_2345);
VN_OWN Val vn_t8585 = rt_retain(v_2346);
rt_retain(vn_bool(rt_ge(vn_t8584, vn_t8585)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2347 = ({
VN_OWN Val vn_t8586 = rt_retain(v_2343);
VN_OWN Val vn_t8587 = ({
VN_OWN Val vn_t8590 = ({
VN_OWN Val vn_t8588 = rt_retain(v_2344);
VN_OWN Val vn_t8589 = rt_retain(v_2345);
rt_array_get(vn_t8588, vn_t8589);
});
rt_retain(rt_rec_get(vn_t8590, 133));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8586, vn_t8587});
});
vn_result = ({
VN_OWN Val vn_t8591 = rt_retain(v_2347);
VN_OWN Val vn_t8592 = ({
VN_OWN Val vn_t8593 = rt_retain(v_2343);
VN_OWN Val vn_t8594 = rt_retain(v_2344);
VN_OWN Val vn_t8595 = ({
VN_OWN Val vn_t8596 = rt_retain(v_2345);
VN_OWN Val vn_t8597 = rt_int((int64_t)1LL);
rt_add(vn_t8596, vn_t8597);
});
VN_OWN Val vn_t8598 = rt_retain(v_2346);
rt_call_top(fn_484_countIdUsesAlts, 4, (Val[]){vn_t8593, vn_t8594, vn_t8595, vn_t8598});
});
rt_add(vn_t8591, vn_t8592);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8583) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_485_countIdUsesFields(Val *env, Val *args) {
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
VN_OWN Val vn_t8599 = rt_retain(args[0]);
VN_OWN Val vn_t8600 = rt_retain(args[1]);
VN_OWN Val vn_t8601 = rt_retain(args[2]);
VN_OWN Val vn_t8602 = rt_retain(args[3]);
int vn_t8603 = 0;
if (!vn_t8603) {
VN_OWN Val v_2348 = rt_retain(vn_t8599);
VN_OWN Val v_2349 = rt_retain(vn_t8600);
VN_OWN Val v_2350 = rt_retain(vn_t8601);
VN_OWN Val v_2351 = rt_retain(vn_t8602);
vn_t8603 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8604 = rt_retain(v_2350);
VN_OWN Val vn_t8605 = rt_retain(v_2351);
rt_retain(vn_bool(rt_ge(vn_t8604, vn_t8605)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2352 = ({
VN_OWN Val vn_t8606 = rt_retain(v_2348);
VN_OWN Val vn_t8607 = ({
VN_OWN Val vn_t8610 = ({
VN_OWN Val vn_t8608 = rt_retain(v_2349);
VN_OWN Val vn_t8609 = rt_retain(v_2350);
rt_array_get(vn_t8608, vn_t8609);
});
rt_retain(rt_rec_get(vn_t8610, 99));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8606, vn_t8607});
});
vn_result = ({
VN_OWN Val vn_t8611 = rt_retain(v_2352);
VN_OWN Val vn_t8612 = ({
VN_OWN Val vn_t8613 = rt_retain(v_2348);
VN_OWN Val vn_t8614 = rt_retain(v_2349);
VN_OWN Val vn_t8615 = ({
VN_OWN Val vn_t8616 = rt_retain(v_2350);
VN_OWN Val vn_t8617 = rt_int((int64_t)1LL);
rt_add(vn_t8616, vn_t8617);
});
VN_OWN Val vn_t8618 = rt_retain(v_2351);
rt_call_top(fn_485_countIdUsesFields, 4, (Val[]){vn_t8613, vn_t8614, vn_t8615, vn_t8618});
});
rt_add(vn_t8611, vn_t8612);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8603) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_486_countIdUsesHandleClauses(Val *env, Val *args) {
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
VN_OWN Val vn_t8619 = rt_retain(args[0]);
VN_OWN Val vn_t8620 = rt_retain(args[1]);
VN_OWN Val vn_t8621 = rt_retain(args[2]);
VN_OWN Val vn_t8622 = rt_retain(args[3]);
int vn_t8623 = 0;
if (!vn_t8623) {
VN_OWN Val v_2353 = rt_retain(vn_t8619);
VN_OWN Val v_2354 = rt_retain(vn_t8620);
VN_OWN Val v_2355 = rt_retain(vn_t8621);
VN_OWN Val v_2356 = rt_retain(vn_t8622);
vn_t8623 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8624 = rt_retain(v_2355);
VN_OWN Val vn_t8625 = rt_retain(v_2356);
rt_retain(vn_bool(rt_ge(vn_t8624, vn_t8625)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2357 = ({
VN_OWN Val vn_t8626 = rt_retain(v_2353);
VN_OWN Val vn_t8627 = ({
VN_OWN Val vn_t8630 = ({
VN_OWN Val vn_t8628 = rt_retain(v_2354);
VN_OWN Val vn_t8629 = rt_retain(v_2355);
rt_array_get(vn_t8628, vn_t8629);
});
rt_retain(rt_rec_get(vn_t8630, 127));
});
rt_call_top(fn_481_countIdUsesExpr, 2, (Val[]){vn_t8626, vn_t8627});
});
vn_result = ({
VN_OWN Val vn_t8631 = rt_retain(v_2357);
VN_OWN Val vn_t8632 = ({
VN_OWN Val vn_t8633 = rt_retain(v_2353);
VN_OWN Val vn_t8634 = rt_retain(v_2354);
VN_OWN Val vn_t8635 = ({
VN_OWN Val vn_t8636 = rt_retain(v_2355);
VN_OWN Val vn_t8637 = rt_int((int64_t)1LL);
rt_add(vn_t8636, vn_t8637);
});
VN_OWN Val vn_t8638 = rt_retain(v_2356);
rt_call_top(fn_486_countIdUsesHandleClauses, 4, (Val[]){vn_t8633, vn_t8634, vn_t8635, vn_t8638});
});
rt_add(vn_t8631, vn_t8632);
});
goto vn_loop_done;

}

}
}

}

}
if (!vn_t8623) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_487_markIds(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8639 = rt_retain(args[0]);
VN_OWN Val vn_t8640 = rt_retain(args[1]);
VN_OWN Val vn_t8641 = rt_retain(args[2]);
int vn_t8642 = 0;
if (!vn_t8642) {
VN_OWN Val v_2358 = rt_retain(vn_t8639);
VN_OWN Val v_2359 = rt_retain(vn_t8640);
VN_OWN Val v_2360 = rt_retain(vn_t8641);
vn_t8642 = 1;
{
{ VN_OWN Val v_2361 = ({
VN_OWN Val vn_t8643 = rt_retain(v_2358);
VN_OWN Val vn_t8644 = rt_retain(v_2359);
VN_OWN Val vn_t8645 = rt_retain(v_2360);
VN_OWN Val vn_t8646 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8647 = ({
VN_OWN Val vn_t8648 = rt_retain(v_2358);
rt_array_length(vn_t8648);
});
rt_call_top(fn_488_markIdsGo, 5, (Val[]){vn_t8643, vn_t8644, vn_t8645, vn_t8646, vn_t8647});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
if (!vn_t8642) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_488_markIdsGo(Val *env, Val *args) {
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
VN_OWN Val vn_t8649 = rt_retain(args[0]);
VN_OWN Val vn_t8650 = rt_retain(args[1]);
VN_OWN Val vn_t8651 = rt_retain(args[2]);
VN_OWN Val vn_t8652 = rt_retain(args[3]);
VN_OWN Val vn_t8653 = rt_retain(args[4]);
int vn_t8654 = 0;
if (!vn_t8654) {
VN_OWN Val v_2362 = rt_retain(vn_t8649);
VN_OWN Val v_2363 = rt_retain(vn_t8650);
VN_OWN Val v_2364 = rt_retain(vn_t8651);
VN_OWN Val v_2365 = rt_retain(vn_t8652);
VN_OWN Val v_2366 = rt_retain(vn_t8653);
vn_t8654 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8655 = rt_retain(v_2365);
VN_OWN Val vn_t8656 = rt_retain(v_2366);
rt_retain(vn_bool(rt_ge(vn_t8655, vn_t8656)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2367 = ({
VN_OWN Val vn_t8657 = ({
VN_OWN Val vn_t8658 = rt_retain(v_2362);
VN_OWN Val vn_t8659 = rt_retain(v_2365);
rt_array_get(vn_t8658, vn_t8659);
});
rt_str_from_int(vn_t8657);
});
{ VN_OWN Val v_2368 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8660 = rt_retain(v_2364);
VN_OWN Val vn_t8661 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8660, vn_t8661)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8662 = rt_retain(v_2363);
VN_OWN Val vn_t8663 = rt_retain(v_2367);
(rt_map_remove(vn_t8662, vn_t8663), rt_retain(g_ctor_0));
})) : (({
VN_OWN Val vn_t8664 = rt_retain(v_2363);
VN_OWN Val vn_t8665 = rt_retain(v_2367);
VN_OWN Val vn_t8666 = rt_int((int64_t)1LL);
(rt_map_set(vn_t8664, vn_t8665, vn_t8666), rt_retain(g_ctor_0));
}));
});
Val vn_ta_0 = rt_retain(v_2362);
Val vn_ta_1 = rt_retain(v_2363);
Val vn_ta_2 = rt_retain(v_2364);
Val vn_ta_3 = ({
VN_OWN Val vn_t8667 = rt_retain(v_2365);
VN_OWN Val vn_t8668 = rt_int((int64_t)1LL);
rt_add(vn_t8667, vn_t8668);
});
Val vn_ta_4 = rt_retain(v_2366);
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
if (!vn_t8654) rt_match_fail();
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
Val fn_489_patBoundIds(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8669 = rt_retain(args[0]);
int vn_t8670 = 0;
if (!vn_t8670) {
VN_OWN Val v_2369 = rt_retain(vn_t8669);
vn_t8670 = 1;
{
{ VN_OWN Val v_2370 = ({
VN_OWN Val vn_t8671 = rt_retain(g_ctor_0);
rt_array_new(vn_t8671);
});
{ VN_OWN Val v_2371 = ({
VN_OWN Val vn_t8672 = rt_retain(v_2369);
VN_OWN Val vn_t8673 = rt_retain(v_2370);
rt_call_top(fn_490_patBoundIdsGo, 2, (Val[]){vn_t8672, vn_t8673});
});
vn_result = rt_retain(v_2370);
goto vn_loop_done;

}

}

}

}
if (!vn_t8670) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_490_patBoundIdsGo(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8674 = rt_retain(args[0]);
VN_OWN Val vn_t8675 = rt_retain(args[1]);
int vn_t8676 = 0;
if (!vn_t8676) {
VN_OWN Val v_2372 = rt_retain(vn_t8674);
VN_OWN Val v_2373 = rt_retain(vn_t8675);
vn_t8676 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8677 = ({
VN_OWN Val vn_t8679 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8679, 7));
});
VN_OWN Val vn_t8678 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t8677, vn_t8678)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8680 = rt_retain(v_2373);
VN_OWN Val vn_t8681 = ({
VN_OWN Val vn_t8682 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8682, 29));
});
(rt_array_push(vn_t8680, vn_t8681), rt_retain(g_ctor_0));
});
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8683 = ({
VN_OWN Val vn_t8685 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8685, 7));
});
VN_OWN Val vn_t8684 = rt_retain(g_ctor_76);
rt_retain(vn_bool(rt_eq(vn_t8683, vn_t8684)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2374 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8686 = ({
VN_OWN Val vn_t8688 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8688, 29));
});
VN_OWN Val vn_t8687 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t8686, vn_t8687)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8689 = rt_retain(v_2373);
VN_OWN Val vn_t8690 = ({
VN_OWN Val vn_t8691 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8691, 29));
});
(rt_array_push(vn_t8689, vn_t8690), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t8692 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8692, 52));
});
Val vn_ta_1 = rt_retain(v_2373);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8693 = ({
VN_OWN Val vn_t8695 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8695, 7));
});
VN_OWN Val vn_t8694 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t8693, vn_t8694)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8696 = ({
VN_OWN Val vn_t8697 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8697, 43));
});
VN_OWN Val vn_t8698 = rt_retain(v_2373);
VN_OWN Val vn_t8699 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8700 = ({
VN_OWN Val vn_t8701 = ({
VN_OWN Val vn_t8702 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8702, 43));
});
rt_array_length(vn_t8701);
});
vn_result = rt_tail_make(fn_491_patBoundIdsList, 4, (Val[]){vn_t8696, vn_t8698, vn_t8699, vn_t8700});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8703 = ({
VN_OWN Val vn_t8705 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8705, 7));
});
VN_OWN Val vn_t8704 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t8703, vn_t8704)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8706 = ({
VN_OWN Val vn_t8707 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8707, 55));
});
VN_OWN Val vn_t8708 = rt_retain(v_2373);
VN_OWN Val vn_t8709 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8710 = ({
VN_OWN Val vn_t8711 = ({
VN_OWN Val vn_t8712 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8712, 55));
});
rt_array_length(vn_t8711);
});
vn_result = rt_tail_make(fn_491_patBoundIdsList, 4, (Val[]){vn_t8706, vn_t8708, vn_t8709, vn_t8710});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8713 = ({
VN_OWN Val vn_t8715 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8715, 7));
});
VN_OWN Val vn_t8714 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t8713, vn_t8714)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8716 = ({
VN_OWN Val vn_t8717 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8717, 53));
});
VN_OWN Val vn_t8718 = rt_retain(v_2373);
VN_OWN Val vn_t8719 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8720 = ({
VN_OWN Val vn_t8721 = ({
VN_OWN Val vn_t8722 = rt_retain(v_2372);
rt_retain(rt_rec_get(vn_t8722, 53));
});
rt_array_length(vn_t8721);
});
vn_result = rt_tail_make(fn_492_patBoundIdsRecord, 4, (Val[]){vn_t8716, vn_t8718, vn_t8719, vn_t8720});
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
if (!vn_t8676) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_491_patBoundIdsList(Val *env, Val *args) {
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
VN_OWN Val vn_t8723 = rt_retain(args[0]);
VN_OWN Val vn_t8724 = rt_retain(args[1]);
VN_OWN Val vn_t8725 = rt_retain(args[2]);
VN_OWN Val vn_t8726 = rt_retain(args[3]);
int vn_t8727 = 0;
if (!vn_t8727) {
VN_OWN Val v_2375 = rt_retain(vn_t8723);
VN_OWN Val v_2376 = rt_retain(vn_t8724);
VN_OWN Val v_2377 = rt_retain(vn_t8725);
VN_OWN Val v_2378 = rt_retain(vn_t8726);
vn_t8727 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8728 = rt_retain(v_2377);
VN_OWN Val vn_t8729 = rt_retain(v_2378);
rt_retain(vn_bool(rt_ge(vn_t8728, vn_t8729)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2379 = ({
VN_OWN Val vn_t8730 = ({
VN_OWN Val vn_t8731 = rt_retain(v_2375);
VN_OWN Val vn_t8732 = rt_retain(v_2377);
rt_array_get(vn_t8731, vn_t8732);
});
VN_OWN Val vn_t8733 = rt_retain(v_2376);
rt_call_top(fn_490_patBoundIdsGo, 2, (Val[]){vn_t8730, vn_t8733});
});
Val vn_ta_0 = rt_retain(v_2375);
Val vn_ta_1 = rt_retain(v_2376);
Val vn_ta_2 = ({
VN_OWN Val vn_t8734 = rt_retain(v_2377);
VN_OWN Val vn_t8735 = rt_int((int64_t)1LL);
rt_add(vn_t8734, vn_t8735);
});
Val vn_ta_3 = rt_retain(v_2378);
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
if (!vn_t8727) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_492_patBoundIdsRecord(Val *env, Val *args) {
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
VN_OWN Val vn_t8736 = rt_retain(args[0]);
VN_OWN Val vn_t8737 = rt_retain(args[1]);
VN_OWN Val vn_t8738 = rt_retain(args[2]);
VN_OWN Val vn_t8739 = rt_retain(args[3]);
int vn_t8740 = 0;
if (!vn_t8740) {
VN_OWN Val v_2380 = rt_retain(vn_t8736);
VN_OWN Val v_2381 = rt_retain(vn_t8737);
VN_OWN Val v_2382 = rt_retain(vn_t8738);
VN_OWN Val v_2383 = rt_retain(vn_t8739);
vn_t8740 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8741 = rt_retain(v_2382);
VN_OWN Val vn_t8742 = rt_retain(v_2383);
rt_retain(vn_bool(rt_ge(vn_t8741, vn_t8742)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2384 = ({
VN_OWN Val vn_t8743 = ({
VN_OWN Val vn_t8746 = ({
VN_OWN Val vn_t8744 = rt_retain(v_2380);
VN_OWN Val vn_t8745 = rt_retain(v_2382);
rt_array_get(vn_t8744, vn_t8745);
});
rt_retain(rt_rec_get(vn_t8746, 52));
});
VN_OWN Val vn_t8747 = rt_retain(v_2381);
rt_call_top(fn_490_patBoundIdsGo, 2, (Val[]){vn_t8743, vn_t8747});
});
Val vn_ta_0 = rt_retain(v_2380);
Val vn_ta_1 = rt_retain(v_2381);
Val vn_ta_2 = ({
VN_OWN Val vn_t8748 = rt_retain(v_2382);
VN_OWN Val vn_t8749 = rt_int((int64_t)1LL);
rt_add(vn_t8748, vn_t8749);
});
Val vn_ta_3 = rt_retain(v_2383);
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
if (!vn_t8740) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_493_collectModuleSigs(Val *env, Val *args) {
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
VN_OWN Val vn_t8750 = rt_retain(args[0]);
VN_OWN Val vn_t8751 = rt_retain(args[1]);
VN_OWN Val vn_t8752 = rt_retain(args[2]);
VN_OWN Val vn_t8753 = rt_retain(args[3]);
int vn_t8754 = 0;
if (!vn_t8754) {
VN_OWN Val v_2385 = rt_retain(vn_t8750);
VN_OWN Val v_2386 = rt_retain(vn_t8751);
VN_OWN Val v_2387 = rt_retain(vn_t8752);
VN_OWN Val v_2388 = rt_retain(vn_t8753);
vn_t8754 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8755 = rt_retain(v_2386);
VN_OWN Val vn_t8756 = rt_retain(v_2387);
rt_retain(vn_bool(rt_ge(vn_t8755, vn_t8756)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2389 = ({
VN_OWN Val vn_t8757 = rt_retain(v_2385);
VN_OWN Val vn_t8758 = rt_retain(v_2386);
rt_array_get(vn_t8757, vn_t8758);
});
{ VN_OWN Val v_2390 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8759 = ({
VN_OWN Val vn_t8761 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8761, 7));
});
VN_OWN Val vn_t8760 = rt_retain(g_ctor_84);
rt_retain(vn_bool(rt_eq(vn_t8759, vn_t8760)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8762 = ({
VN_OWN Val vn_t8764 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8764, 135));
});
VN_OWN Val vn_t8763 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_eq(vn_t8762, vn_t8763)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8765 = rt_retain(v_2388);
VN_OWN Val vn_t8766 = ({
VN_OWN Val vn_t8767 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8767, 63));
});
rt_retain(vn_bool(rt_map_has(vn_t8765, vn_t8766)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8768 = ({
VN_OWN Val vn_t8769 = ({
VN_OWN Val vn_t8771 = rt_str_new("duplicate type signature for '", 30);
VN_OWN Val vn_t8772 = ({
VN_OWN Val vn_t8773 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8773, 63));
});
rt_str_concat(vn_t8771, vn_t8772);
});
VN_OWN Val vn_t8770 = rt_str_new("'", 1);
rt_str_concat(vn_t8769, vn_t8770);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t8768});
})) : (({
VN_OWN Val vn_t8774 = rt_retain(v_2388);
VN_OWN Val vn_t8775 = ({
VN_OWN Val vn_t8776 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8776, 63));
});
VN_OWN Val vn_t8777 = ({
VN_OWN Val vn_t8778 = rt_retain(v_2389);
rt_retain(rt_rec_get(vn_t8778, 136));
});
(rt_map_set(vn_t8774, vn_t8775, vn_t8777), rt_retain(g_ctor_0));
}));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2385);
Val vn_ta_1 = ({
VN_OWN Val vn_t8779 = rt_retain(v_2386);
VN_OWN Val vn_t8780 = rt_int((int64_t)1LL);
rt_add(vn_t8779, vn_t8780);
});
Val vn_ta_2 = rt_retain(v_2387);
Val vn_ta_3 = rt_retain(v_2388);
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
if (!vn_t8754) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_494_setWrapperScheme(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8781 = rt_retain(args[0]);
VN_OWN Val vn_t8782 = rt_retain(args[1]);
int vn_t8783 = 0;
if (!vn_t8783) {
VN_OWN Val v_2391 = rt_retain(vn_t8781);
VN_OWN Val v_2392 = rt_retain(vn_t8782);
vn_t8783 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8784 = ({
VN_OWN Val vn_t8786 = rt_retain(v_2391);
rt_retain(rt_rec_get(vn_t8786, 11));
});
VN_OWN Val vn_t8785 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8784, vn_t8785)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8787 = ({
VN_OWN Val vn_t8789 = ({
VN_OWN Val vn_t8788 = rt_retain(v_2391);
rt_retain(rt_rec_get(vn_t8788, 12));
});
rt_retain(rt_rec_get(vn_t8789, 98));
});
VN_OWN Val vn_t8790 = rt_retain(v_2392);
vn_result = rt_tail_make(fn_343_schemeBoxSet, 2, (Val[]){vn_t8787, vn_t8790});
}
goto vn_loop_done;

} else {
{
VN_OWN Val vn_t8791 = ({
VN_OWN Val vn_t8793 = ({
VN_OWN Val vn_t8792 = rt_retain(v_2391);
rt_retain(rt_rec_get(vn_t8792, 12));
});
rt_retain(rt_rec_get(vn_t8793, 100));
});
VN_OWN Val vn_t8794 = rt_retain(v_2392);
vn_result = rt_tail_make(fn_343_schemeBoxSet, 2, (Val[]){vn_t8791, vn_t8794});
}
goto vn_loop_done;

}
}

}

}
if (!vn_t8783) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_495_attachModuleSchemes(Val *env, Val *args) {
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
VN_OWN Val vn_t8795 = rt_retain(args[0]);
VN_OWN Val vn_t8796 = rt_retain(args[1]);
VN_OWN Val vn_t8797 = rt_retain(args[2]);
VN_OWN Val vn_t8798 = rt_retain(args[3]);
VN_OWN Val vn_t8799 = rt_retain(args[4]);
int vn_t8800 = 0;
if (!vn_t8800) {
VN_OWN Val v_2393 = rt_retain(vn_t8795);
VN_OWN Val v_2394 = rt_retain(vn_t8796);
VN_OWN Val v_2395 = rt_retain(vn_t8797);
VN_OWN Val v_2396 = rt_retain(vn_t8798);
VN_OWN Val v_2397 = rt_retain(vn_t8799);
vn_t8800 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8801 = rt_retain(v_2396);
VN_OWN Val vn_t8802 = rt_retain(v_2397);
rt_retain(vn_bool(rt_ge(vn_t8801, vn_t8802)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2398 = ({
VN_OWN Val vn_t8803 = rt_retain(v_2394);
VN_OWN Val vn_t8804 = rt_retain(v_2396);
rt_array_get(vn_t8803, vn_t8804);
});
{ VN_OWN Val v_2399 = ({
VN_OWN Val vn_t8805 = ({
VN_OWN Val vn_t8806 = rt_retain(v_2393);
rt_retain(rt_rec_get(vn_t8806, 137));
});
VN_OWN Val vn_t8807 = rt_retain(v_2398);
VN_OWN Val vn_t8808 = rt_int((int64_t)0LL);
rt_map_get(vn_t8805, vn_t8807, vn_t8808);
});
{ VN_OWN Val v_2400 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8809 = rt_retain(v_2395);
VN_OWN Val vn_t8810 = rt_retain(v_2398);
rt_retain(vn_bool(rt_map_has(vn_t8809, vn_t8810)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2401 = ({
VN_OWN Val vn_t8811 = ({
VN_OWN Val vn_t8812 = rt_retain(v_2395);
VN_OWN Val vn_t8813 = rt_retain(v_2398);
VN_OWN Val vn_t8814 = rt_int((int64_t)0LL);
rt_map_get(vn_t8812, vn_t8813, vn_t8814);
});
rt_call_top(fn_401_resolveTyScheme, 1, (Val[]){vn_t8811});
});
({
VN_OWN Val vn_t8815 = rt_retain(v_2399);
VN_OWN Val vn_t8816 = rt_retain(v_2401);
rt_call_top(fn_494_setWrapperScheme, 2, (Val[]){vn_t8815, vn_t8816});
});
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8817 = ({
VN_OWN Val vn_t8819 = rt_retain(v_2399);
rt_retain(rt_rec_get(vn_t8819, 11));
});
VN_OWN Val vn_t8818 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8817, vn_t8818)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8820 = ({
VN_OWN Val vn_t8823 = ({
VN_OWN Val vn_t8822 = rt_retain(v_2399);
rt_retain(rt_rec_get(vn_t8822, 12));
});
rt_retain(rt_rec_get(vn_t8823, 138));
});
VN_OWN Val vn_t8821 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8820, vn_t8821)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8824 = rt_retain(v_2399);
VN_OWN Val vn_t8825 = ({
VN_OWN Val vn_t8826 = rt_retain(g_ctor_0);
rt_call_top(fn_346_anyScheme, 1, (Val[]){vn_t8826});
});
rt_call_top(fn_494_setWrapperScheme, 2, (Val[]){vn_t8824, vn_t8825});
}));
}));
});
Val vn_ta_0 = rt_retain(v_2393);
Val vn_ta_1 = rt_retain(v_2394);
Val vn_ta_2 = rt_retain(v_2395);
Val vn_ta_3 = ({
VN_OWN Val vn_t8827 = rt_retain(v_2396);
VN_OWN Val vn_t8828 = rt_int((int64_t)1LL);
rt_add(vn_t8827, vn_t8828);
});
Val vn_ta_4 = rt_retain(v_2397);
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
if (!vn_t8800) rt_match_fail();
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
Val fn_496_checkModuleBodies(Val *env, Val *args) {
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
VN_OWN Val vn_t8829 = rt_retain(args[0]);
VN_OWN Val vn_t8830 = rt_retain(args[1]);
VN_OWN Val vn_t8831 = rt_retain(args[2]);
VN_OWN Val vn_t8832 = rt_retain(args[3]);
VN_OWN Val vn_t8833 = rt_retain(args[4]);
int vn_t8834 = 0;
if (!vn_t8834) {
VN_OWN Val v_2402 = rt_retain(vn_t8829);
VN_OWN Val v_2403 = rt_retain(vn_t8830);
VN_OWN Val v_2404 = rt_retain(vn_t8831);
VN_OWN Val v_2405 = rt_retain(vn_t8832);
VN_OWN Val v_2406 = rt_retain(vn_t8833);
vn_t8834 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8835 = rt_retain(v_2405);
VN_OWN Val vn_t8836 = rt_retain(v_2406);
rt_retain(vn_bool(rt_ge(vn_t8835, vn_t8836)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2407 = ({
VN_OWN Val vn_t8837 = rt_retain(v_2403);
VN_OWN Val vn_t8838 = rt_retain(v_2405);
rt_array_get(vn_t8837, vn_t8838);
});
{ VN_OWN Val v_2408 = ({
VN_OWN Val vn_t8839 = ({
VN_OWN Val vn_t8840 = rt_retain(v_2402);
rt_retain(rt_rec_get(vn_t8840, 137));
});
VN_OWN Val vn_t8841 = rt_retain(v_2407);
VN_OWN Val vn_t8842 = rt_int((int64_t)0LL);
rt_map_get(vn_t8839, vn_t8841, vn_t8842);
});
{ VN_OWN Val v_2409 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8843 = rt_retain(v_2404);
VN_OWN Val vn_t8844 = rt_retain(v_2407);
rt_retain(vn_bool(rt_map_has(vn_t8843, vn_t8844)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8845 = ({
VN_OWN Val vn_t8847 = rt_retain(v_2408);
rt_retain(rt_rec_get(vn_t8847, 11));
});
VN_OWN Val vn_t8846 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8845, vn_t8846)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8848 = rt_retain(v_2407);
VN_OWN Val vn_t8849 = ({
VN_OWN Val vn_t8850 = rt_retain(v_2408);
rt_retain(rt_rec_get(vn_t8850, 12));
});
rt_call_top(fn_533_checkFuncDef, 2, (Val[]){vn_t8848, vn_t8849});
})) : (({
VN_OWN Val vn_t8851 = rt_retain(v_2407);
VN_OWN Val vn_t8852 = ({
VN_OWN Val vn_t8853 = rt_retain(v_2408);
rt_retain(rt_rec_get(vn_t8853, 12));
});
rt_call_top(fn_497_checkValDef, 2, (Val[]){vn_t8851, vn_t8852});
}));
})) : (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t8854 = ({
VN_OWN Val vn_t8856 = rt_retain(v_2408);
rt_retain(rt_rec_get(vn_t8856, 11));
});
VN_OWN Val vn_t8855 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8854, vn_t8855)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_t8857 = ({
VN_OWN Val vn_t8860 = ({
VN_OWN Val vn_t8859 = rt_retain(v_2408);
rt_retain(rt_rec_get(vn_t8859, 12));
});
rt_retain(rt_rec_get(vn_t8860, 138));
});
VN_OWN Val vn_t8858 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8857, vn_t8858)));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8861 = rt_retain(v_2407);
VN_OWN Val vn_t8862 = ({
VN_OWN Val vn_t8863 = rt_retain(v_2408);
rt_retain(rt_rec_get(vn_t8863, 12));
});
rt_call_top(fn_533_checkFuncDef, 2, (Val[]){vn_t8861, vn_t8862});
})) : (rt_int((int64_t)0LL));
}));
});
Val vn_ta_0 = rt_retain(v_2402);
Val vn_ta_1 = rt_retain(v_2403);
Val vn_ta_2 = rt_retain(v_2404);
Val vn_ta_3 = ({
VN_OWN Val vn_t8864 = rt_retain(v_2405);
VN_OWN Val vn_t8865 = rt_int((int64_t)1LL);
rt_add(vn_t8864, vn_t8865);
});
Val vn_ta_4 = rt_retain(v_2406);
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
if (!vn_t8834) rt_match_fail();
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
Val fn_497_checkValDef(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8866 = rt_retain(args[0]);
VN_OWN Val vn_t8867 = rt_retain(args[1]);
int vn_t8868 = 0;
if (!vn_t8868) {
VN_OWN Val v_2410 = rt_retain(vn_t8866);
VN_OWN Val v_2411 = rt_retain(vn_t8867);
vn_t8868 = 1;
{
{ VN_OWN Val v_2412 = ({
VN_OWN Val vn_t8869 = ({
VN_OWN Val vn_t8870 = ({
VN_OWN Val vn_t8871 = rt_retain(v_2411);
rt_retain(rt_rec_get(vn_t8871, 100));
});
rt_call_top(fn_344_schemeBoxGet, 1, (Val[]){vn_t8870});
});
VN_OWN Val vn_t8872 = rt_int((int64_t)1LL);
rt_call_top(fn_330_tyInstantiateScheme, 2, (Val[]){vn_t8869, vn_t8872});
});
{ VN_OWN Val v_2413 = ({
VN_OWN Val vn_t8873 = rt_retain(v_2412);
rt_retain(rt_rec_get(vn_t8873, 49));
});
{ VN_OWN Val v_2414 = ({
VN_OWN Val vn_t8874 = rt_retain(g_ctor_0);
rt_call_top(fn_217_tcCtxGet, 1, (Val[]){vn_t8874});
});
{ VN_OWN Val v_2415 = ({
VN_OWN Val vn_t8875 = ({
VN_OWN Val vn_t8876 = rt_retain(v_2412);
rt_retain(rt_rec_get(vn_t8876, 51));
});
rt_call_top(fn_218_tcCtxSet, 1, (Val[]){vn_t8875});
});
{ VN_OWN Val v_2416 = ({
VN_OWN Val vn_t8877 = rt_retain(g_ctor_0);
rt_call_top(fn_312_effPush, 1, (Val[]){vn_t8877});
});
{ VN_OWN Val v_2417 = ({
VN_OWN Val vn_t8878 = ({
VN_OWN Val vn_t8879 = ({
VN_OWN Val vn_t8880 = rt_retain(v_2411);
rt_retain(rt_rec_get(vn_t8880, 139));
});
VN_OWN Val vn_t8881 = rt_int((int64_t)0LL);
rt_array_get(vn_t8879, vn_t8881);
});
VN_OWN Val vn_t8882 = ({
VN_OWN Val vn_t8883 = rt_retain(g_ctor_0);
rt_map_new(vn_t8883);
});
rt_call_top(fn_438_inferExpr, 2, (Val[]){vn_t8878, vn_t8882});
});
{ VN_OWN Val v_2418 = ({
VN_OWN Val vn_t8884 = rt_retain(g_ctor_0);
rt_call_top(fn_313_effPop, 1, (Val[]){vn_t8884});
});
{ VN_OWN Val v_2419 = ({
VN_OWN Val vn_t8885 = rt_retain(v_2416);
rt_call_top(fn_321_effFrameToRow, 1, (Val[]){vn_t8885});
});
{ VN_OWN Val v_2420 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8886 = ({
VN_OWN Val vn_t8888 = rt_retain(v_2413);
rt_call_top(fn_499_tyIsMainFn, 1, (Val[]){vn_t8888});
});
VN_OWN Val vn_t8887 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8886, vn_t8887)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2421 = ({
VN_OWN Val vn_t8889 = rt_retain(v_2413);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8889});
});
({
VN_OWN Val v_2422 = ({
VN_OWN Val vn_t8890 = rt_retain(v_2421);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t8890});
});
({
VN_OWN Val v_2423 = ({
VN_OWN Val vn_t8891 = rt_retain(v_2422);
VN_OWN Val vn_t8892 = rt_int((int64_t)2LL);
rt_array_get(vn_t8891, vn_t8892);
});
({
VN_OWN Val v_2424 = ({
VN_OWN Val vn_t8893 = rt_retain(v_2422);
VN_OWN Val vn_t8894 = rt_int((int64_t)3LL);
rt_array_get(vn_t8893, vn_t8894);
});
({
VN_OWN Val v_2425 = ({
VN_OWN Val vn_t8895 = rt_retain(v_2417);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8895});
});
({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8896 = ({
VN_OWN Val vn_t8898 = rt_retain(v_2425);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t8898});
});
VN_OWN Val vn_t8897 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_eq(vn_t8896, vn_t8897)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t8899 = rt_retain(v_2417);
VN_OWN Val vn_t8900 = rt_retain(v_2413);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t8899, vn_t8900});
})) : (({
VN_OWN Val v_2426 = ({
VN_OWN Val vn_t8901 = rt_retain(v_2417);
VN_OWN Val vn_t8902 = rt_retain(v_2423);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t8901, vn_t8902});
});
({
VN_OWN Val v_2427 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8903 = ({
VN_OWN Val vn_t8905 = rt_retain(v_2419);
VN_OWN Val vn_t8906 = rt_retain(v_2424);
rt_call_top(fn_271_rowSubsume, 2, (Val[]){vn_t8905, vn_t8906});
});
VN_OWN Val vn_t8904 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8903, vn_t8904)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8907 = ({
VN_OWN Val vn_t8908 = ({
VN_OWN Val vn_t8910 = ({
VN_OWN Val vn_t8912 = ({
VN_OWN Val vn_t8914 = rt_str_new("type error: effect mismatch: actual {", 37);
VN_OWN Val vn_t8915 = ({
VN_OWN Val vn_t8916 = rt_retain(v_2419);
rt_call_top(fn_252_tyRowToString, 1, (Val[]){vn_t8916});
});
rt_str_concat(vn_t8914, vn_t8915);
});
VN_OWN Val vn_t8913 = rt_str_new("}, expected {", 13);
rt_str_concat(vn_t8912, vn_t8913);
});
VN_OWN Val vn_t8911 = ({
VN_OWN Val vn_t8917 = rt_retain(v_2424);
rt_call_top(fn_252_tyRowToString, 1, (Val[]){vn_t8917});
});
rt_str_concat(vn_t8910, vn_t8911);
});
VN_OWN Val vn_t8909 = rt_str_new("}", 1);
rt_str_concat(vn_t8908, vn_t8909);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t8907});
}));
});
({
VN_OWN Val vn_t8918 = rt_retain(v_2411);
rt_call_top(fn_498_wrapValueLambda, 1, (Val[]){vn_t8918});
});
});
}));
});
});
});
});
});
})) : (({
VN_OWN Val v_2428 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t8919 = ({
VN_OWN Val vn_t8921 = rt_retain(v_2419);
VN_OWN Val vn_t8922 = ({
VN_OWN Val vn_t8923 = rt_retain(g_ctor_0);
rt_call_top(fn_234_tyEmptyRowId, 1, (Val[]){vn_t8923});
});
rt_call_top(fn_271_rowSubsume, 2, (Val[]){vn_t8921, vn_t8922});
});
VN_OWN Val vn_t8920 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t8919, vn_t8920)));
});
rt_is_ctor(vn_c, 2) ? (rt_int((int64_t)0LL)) : (({
VN_OWN Val vn_t8924 = ({
VN_OWN Val vn_t8925 = ({
VN_OWN Val vn_t8927 = rt_str_new("type error: top-level value '", 29);
VN_OWN Val vn_t8928 = rt_retain(v_2410);
rt_str_concat(vn_t8927, vn_t8928);
});
VN_OWN Val vn_t8926 = rt_str_new("' has effects", 13);
rt_str_concat(vn_t8925, vn_t8926);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t8924});
}));
});
({
VN_OWN Val vn_t8929 = rt_retain(v_2417);
VN_OWN Val vn_t8930 = rt_retain(v_2413);
rt_call_top(fn_281_tySubsume, 2, (Val[]){vn_t8929, vn_t8930});
});
}));
});
{ VN_OWN Val v_2429 = ({
VN_OWN Val vn_t8931 = rt_retain(v_2414);
rt_call_top(fn_218_tcCtxSet, 1, (Val[]){vn_t8931});
});
{
VN_OWN Val vn_t8932 = rt_retain(g_ctor_0);
vn_result = rt_tail_make(fn_215_defaultInferredLits, 1, (Val[]){vn_t8932});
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
if (!vn_t8868) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_498_wrapValueLambda(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8933 = rt_retain(args[0]);
int vn_t8934 = 0;
if (!vn_t8934) {
VN_OWN Val v_2430 = rt_retain(vn_t8933);
vn_t8934 = 1;
{
{ VN_OWN Val v_2431 = ({
VN_OWN Val vn_t8935 = ({
VN_OWN Val vn_t8936 = rt_retain(v_2430);
rt_retain(rt_rec_get(vn_t8936, 139));
});
VN_OWN Val vn_t8937 = rt_int((int64_t)0LL);
rt_array_get(vn_t8935, vn_t8937);
});
{ VN_OWN Val v_2432 = ({
VN_OWN Val vn_t8938 = rt_retain(g_ctor_0);
rt_call_top(fn_146_freshVarId, 1, (Val[]){vn_t8938});
});
{ VN_OWN Val v_2433 = ({
VN_OWN Val vn_t8939 = rt_retain(g_ctor_120);
VN_OWN Val vn_t8940 = ({
VN_OWN Val vn_t8941 = rt_retain(v_2432);
rt_call_top(fn_134_arrayOf, 1, (Val[]){vn_t8941});
});
VN_OWN Val vn_t8942 = rt_retain(v_2431);
VN_OWN Val vn_t8943 = ({
VN_OWN Val vn_t8944 = rt_retain(g_ctor_0);
rt_call_top(fn_147_freshLamId, 1, (Val[]){vn_t8944});
});
VN_OWN Val vn_t8945 = rt_int((int64_t)0LL);
rt_alloc_rec(5, (const uint32_t[]){7, 117, 8, 140, 106}, (const Val[]){vn_t8939, vn_t8940, vn_t8942, vn_t8943, vn_t8945});
});
vn_result = ({
VN_OWN Val vn_t8946 = ({
VN_OWN Val vn_t8947 = rt_retain(v_2430);
rt_retain(rt_rec_get(vn_t8947, 139));
});
VN_OWN Val vn_t8948 = rt_int((int64_t)0LL);
VN_OWN Val vn_t8949 = rt_retain(v_2433);
(rt_array_set(vn_t8946, vn_t8948, vn_t8949), rt_retain(g_ctor_0));
});
goto vn_loop_done;

}

}

}

}

}
if (!vn_t8934) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_499_tyIsMainFn(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8950 = rt_retain(args[0]);
int vn_t8951 = 0;
if (!vn_t8951) {
VN_OWN Val v_2434 = rt_retain(vn_t8950);
vn_t8951 = 1;
{
{ VN_OWN Val v_2435 = ({
VN_OWN Val vn_t8952 = rt_retain(v_2434);
rt_call_top(fn_246_tyResolve, 1, (Val[]){vn_t8952});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8953 = ({
VN_OWN Val vn_t8955 = rt_retain(v_2435);
rt_call_top(fn_220_tyKind, 1, (Val[]){vn_t8955});
});
VN_OWN Val vn_t8954 = rt_retain(g_ctor_98);
rt_retain(vn_bool(rt_ne(vn_t8953, vn_t8954)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2436 = ({
VN_OWN Val vn_t8956 = rt_retain(v_2435);
rt_call_top(fn_219_tyNode, 1, (Val[]){vn_t8956});
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8957 = ({
VN_OWN Val vn_t8958 = rt_retain(v_2436);
VN_OWN Val vn_t8959 = rt_int((int64_t)1LL);
rt_array_get(vn_t8958, vn_t8959);
});
VN_OWN Val vn_t8960 = rt_str_new("Unit", 4);
rt_call_top(fn_294_tyIsConNamed, 2, (Val[]){vn_t8957, vn_t8960});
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
if (!vn_t8951) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_500_tcTermVar(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8961 = rt_retain(args[0]);
int vn_t8962 = 0;
if (!vn_t8962) {
VN_OWN Val v_2437 = rt_retain(vn_t8961);
vn_t8962 = 1;
{
{ VN_OWN Val v_2438 = ({
VN_OWN Val vn_t8963 = rt_retain(v_2437);
rt_str_from_int(vn_t8963);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8964 = get_18_gTcTermVarMap();
VN_OWN Val vn_t8965 = rt_retain(v_2438);
rt_retain(vn_bool(rt_map_has(vn_t8964, vn_t8965)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t8966 = get_18_gTcTermVarMap();
VN_OWN Val vn_t8967 = rt_retain(v_2438);
VN_OWN Val vn_t8968 = rt_int((int64_t)0LL);
rt_map_get(vn_t8966, vn_t8967, vn_t8968);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2439 = ({
VN_OWN Val vn_t8969 = rt_int((int64_t)1LL);
rt_call_top(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t8969});
});
{ VN_OWN Val v_2440 = ({
VN_OWN Val vn_t8970 = get_18_gTcTermVarMap();
VN_OWN Val vn_t8971 = rt_retain(v_2438);
VN_OWN Val vn_t8972 = rt_retain(v_2439);
(rt_map_set(vn_t8970, vn_t8971, vn_t8972), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2439);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t8962) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_501_patTerm(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t8973 = rt_retain(args[0]);
int vn_t8974 = 0;
if (!vn_t8974) {
VN_OWN Val v_2441 = rt_retain(vn_t8973);
vn_t8974 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8975 = ({
VN_OWN Val vn_t8977 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8977, 7));
});
VN_OWN Val vn_t8976 = rt_retain(g_ctor_68);
rt_retain(vn_bool(rt_eq(vn_t8975, vn_t8976)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8978 = ({
VN_OWN Val vn_t8979 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8979, 29));
});
vn_result = rt_tail_make(fn_500_tcTermVar, 1, (Val[]){vn_t8978});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8980 = ({
VN_OWN Val vn_t8982 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8982, 7));
});
VN_OWN Val vn_t8981 = rt_retain(g_ctor_67);
rt_retain(vn_bool(rt_eq(vn_t8980, vn_t8981)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8983 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t8983});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8984 = ({
VN_OWN Val vn_t8986 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8986, 7));
});
VN_OWN Val vn_t8985 = rt_retain(g_ctor_76);
rt_retain(vn_bool(rt_eq(vn_t8984, vn_t8985)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t8987 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8987, 52));
});
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8988 = ({
VN_OWN Val vn_t8990 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8990, 7));
});
VN_OWN Val vn_t8989 = rt_retain(g_ctor_69);
rt_retain(vn_bool(rt_eq(vn_t8988, vn_t8989)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t8991 = rt_str_new("Int", 3);
VN_OWN Val vn_t8992 = ({
VN_OWN Val vn_t8993 = ({
VN_OWN Val vn_t8994 = rt_str_new("Lit", 3);
VN_OWN Val vn_t8995 = ({
VN_OWN Val vn_t8996 = rt_retain(g_ctor_0);
rt_array_new(vn_t8996);
});
rt_call_top(fn_229_tyTermConId, 2, (Val[]){vn_t8994, vn_t8995});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t8993});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t8991, vn_t8992});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t8997 = ({
VN_OWN Val vn_t8999 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t8999, 7));
});
VN_OWN Val vn_t8998 = rt_retain(g_ctor_79);
rt_retain(vn_bool(rt_eq(vn_t8997, vn_t8998)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9000 = rt_str_new("Char", 4);
VN_OWN Val vn_t9001 = ({
VN_OWN Val vn_t9002 = ({
VN_OWN Val vn_t9003 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9004 = ({
VN_OWN Val vn_t9005 = rt_retain(g_ctor_0);
rt_array_new(vn_t9005);
});
rt_call_top(fn_229_tyTermConId, 2, (Val[]){vn_t9003, vn_t9004});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t9002});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t9000, vn_t9001});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9006 = ({
VN_OWN Val vn_t9008 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9008, 7));
});
VN_OWN Val vn_t9007 = rt_retain(g_ctor_80);
rt_retain(vn_bool(rt_eq(vn_t9006, vn_t9007)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9009 = rt_str_new("Float", 5);
VN_OWN Val vn_t9010 = ({
VN_OWN Val vn_t9011 = ({
VN_OWN Val vn_t9012 = rt_str_new("Lit", 3);
VN_OWN Val vn_t9013 = ({
VN_OWN Val vn_t9014 = rt_retain(g_ctor_0);
rt_array_new(vn_t9014);
});
rt_call_top(fn_229_tyTermConId, 2, (Val[]){vn_t9012, vn_t9013});
});
rt_call_top(fn_135_arrayOf1, 1, (Val[]){vn_t9011});
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t9009, vn_t9010});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9015 = ({
VN_OWN Val vn_t9017 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9017, 7));
});
VN_OWN Val vn_t9016 = rt_retain(g_ctor_70);
rt_retain(vn_bool(rt_eq(vn_t9015, vn_t9016)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9018 = rt_str_new("String", 6);
VN_OWN Val vn_t9019 = ({
VN_OWN Val vn_t9020 = rt_retain(g_ctor_0);
rt_array_new(vn_t9020);
});
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t9018, vn_t9019});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9021 = ({
VN_OWN Val vn_t9023 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9023, 7));
});
VN_OWN Val vn_t9022 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t9021, vn_t9022)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2442 = ({
VN_OWN Val vn_t9024 = get_3_gCtors();
VN_OWN Val vn_t9025 = ({
VN_OWN Val vn_t9026 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9026, 57));
});
rt_array_get(vn_t9024, vn_t9025);
});
{ VN_OWN Val v_2443 = ({
VN_OWN Val vn_t9027 = rt_retain(g_ctor_0);
rt_array_new(vn_t9027);
});
{ VN_OWN Val v_2444 = ({
VN_OWN Val vn_t9028 = ({
VN_OWN Val vn_t9029 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9029, 43));
});
VN_OWN Val vn_t9030 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9031 = ({
VN_OWN Val vn_t9032 = ({
VN_OWN Val vn_t9033 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9033, 43));
});
rt_array_length(vn_t9032);
});
VN_OWN Val vn_t9034 = rt_retain(v_2443);
rt_call_top(fn_502_patTermList, 4, (Val[]){vn_t9028, vn_t9030, vn_t9031, vn_t9034});
});
{
VN_OWN Val vn_t9035 = ({
VN_OWN Val vn_t9036 = rt_retain(v_2442);
rt_call_top(fn_391_ctorCanonical, 1, (Val[]){vn_t9036});
});
VN_OWN Val vn_t9037 = rt_retain(v_2443);
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t9035, vn_t9037});
}
goto vn_loop_done;

}

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9038 = ({
VN_OWN Val vn_t9040 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9040, 7));
});
VN_OWN Val vn_t9039 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t9038, vn_t9039)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2445 = ({
VN_OWN Val vn_t9041 = rt_retain(g_ctor_0);
rt_array_new(vn_t9041);
});
{ VN_OWN Val v_2446 = ({
VN_OWN Val vn_t9042 = ({
VN_OWN Val vn_t9043 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9043, 55));
});
VN_OWN Val vn_t9044 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9045 = ({
VN_OWN Val vn_t9046 = ({
VN_OWN Val vn_t9047 = rt_retain(v_2441);
rt_retain(rt_rec_get(vn_t9047, 55));
});
rt_array_length(vn_t9046);
});
VN_OWN Val vn_t9048 = rt_retain(v_2445);
rt_call_top(fn_502_patTermList, 4, (Val[]){vn_t9042, vn_t9044, vn_t9045, vn_t9048});
});
{
VN_OWN Val vn_t9049 = rt_str_new("Tuple", 5);
VN_OWN Val vn_t9050 = rt_retain(v_2445);
vn_result = rt_tail_make(fn_229_tyTermConId, 2, (Val[]){vn_t9049, vn_t9050});
}
goto vn_loop_done;

}

}

} else {
{
VN_OWN Val vn_t9051 = rt_int((int64_t)1LL);
vn_result = rt_tail_make(fn_223_tyFreshVarFlag, 1, (Val[]){vn_t9051});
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
if (!vn_t8974) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_502_patTermList(Val *env, Val *args) {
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
VN_OWN Val vn_t9052 = rt_retain(args[0]);
VN_OWN Val vn_t9053 = rt_retain(args[1]);
VN_OWN Val vn_t9054 = rt_retain(args[2]);
VN_OWN Val vn_t9055 = rt_retain(args[3]);
int vn_t9056 = 0;
if (!vn_t9056) {
VN_OWN Val v_2447 = rt_retain(vn_t9052);
VN_OWN Val v_2448 = rt_retain(vn_t9053);
VN_OWN Val v_2449 = rt_retain(vn_t9054);
VN_OWN Val v_2450 = rt_retain(vn_t9055);
vn_t9056 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9057 = rt_retain(v_2448);
VN_OWN Val vn_t9058 = rt_retain(v_2449);
rt_retain(vn_bool(rt_ge(vn_t9057, vn_t9058)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2451 = ({
VN_OWN Val vn_t9059 = rt_retain(v_2450);
VN_OWN Val vn_t9060 = ({
VN_OWN Val vn_t9061 = ({
VN_OWN Val vn_t9062 = rt_retain(v_2447);
VN_OWN Val vn_t9063 = rt_retain(v_2448);
rt_array_get(vn_t9062, vn_t9063);
});
rt_call_top(fn_501_patTerm, 1, (Val[]){vn_t9061});
});
(rt_array_push(vn_t9059, vn_t9060), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2447);
Val vn_ta_1 = ({
VN_OWN Val vn_t9064 = rt_retain(v_2448);
VN_OWN Val vn_t9065 = rt_int((int64_t)1LL);
rt_add(vn_t9064, vn_t9065);
});
Val vn_ta_2 = rt_retain(v_2449);
Val vn_ta_3 = rt_retain(v_2450);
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
if (!vn_t9056) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_503_collectStrictPatVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9066 = rt_retain(args[0]);
VN_OWN Val vn_t9067 = rt_retain(args[1]);
int vn_t9068 = 0;
if (!vn_t9068) {
VN_OWN Val v_2452 = rt_retain(vn_t9066);
VN_OWN Val v_2453 = rt_retain(vn_t9067);
vn_t9068 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9069 = ({
VN_OWN Val vn_t9071 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9071, 7));
});
VN_OWN Val vn_t9070 = rt_retain(g_ctor_76);
rt_retain(vn_bool(rt_eq(vn_t9069, vn_t9070)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2454 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9072 = ({
VN_OWN Val vn_t9074 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9074, 29));
});
VN_OWN Val vn_t9073 = rt_int((int64_t)0LL);
rt_retain(vn_bool(rt_ge(vn_t9072, vn_t9073)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9075 = rt_retain(v_2453);
VN_OWN Val vn_t9076 = ({
VN_OWN Val vn_t9077 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9077, 29));
});
(rt_array_push(vn_t9075, vn_t9076), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9078 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9078, 52));
});
Val vn_ta_1 = rt_retain(v_2453);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9079 = ({
VN_OWN Val vn_t9081 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9081, 7));
});
VN_OWN Val vn_t9080 = rt_retain(g_ctor_71);
rt_retain(vn_bool(rt_eq(vn_t9079, vn_t9080)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2455 = ({
VN_OWN Val vn_t9082 = ({
VN_OWN Val vn_t9083 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9083, 43));
});
VN_OWN Val vn_t9084 = rt_retain(v_2453);
VN_OWN Val vn_t9085 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9086 = ({
VN_OWN Val vn_t9087 = ({
VN_OWN Val vn_t9088 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9088, 43));
});
rt_array_length(vn_t9087);
});
rt_call_top(fn_491_patBoundIdsList, 4, (Val[]){vn_t9082, vn_t9084, vn_t9085, vn_t9086});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9089 = ({
VN_OWN Val vn_t9091 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9091, 7));
});
VN_OWN Val vn_t9090 = rt_retain(g_ctor_72);
rt_retain(vn_bool(rt_eq(vn_t9089, vn_t9090)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2456 = ({
VN_OWN Val vn_t9092 = ({
VN_OWN Val vn_t9093 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9093, 55));
});
VN_OWN Val vn_t9094 = rt_retain(v_2453);
VN_OWN Val vn_t9095 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9096 = ({
VN_OWN Val vn_t9097 = ({
VN_OWN Val vn_t9098 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9098, 55));
});
rt_array_length(vn_t9097);
});
rt_call_top(fn_491_patBoundIdsList, 4, (Val[]){vn_t9092, vn_t9094, vn_t9095, vn_t9096});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9099 = ({
VN_OWN Val vn_t9101 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9101, 7));
});
VN_OWN Val vn_t9100 = rt_retain(g_ctor_75);
rt_retain(vn_bool(rt_eq(vn_t9099, vn_t9100)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2457 = ({
VN_OWN Val vn_t9102 = ({
VN_OWN Val vn_t9103 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9103, 53));
});
VN_OWN Val vn_t9104 = rt_retain(v_2453);
VN_OWN Val vn_t9105 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9106 = ({
VN_OWN Val vn_t9107 = ({
VN_OWN Val vn_t9108 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9108, 53));
});
rt_array_length(vn_t9107);
});
rt_call_top(fn_492_patBoundIdsRecord, 4, (Val[]){vn_t9102, vn_t9104, vn_t9105, vn_t9106});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9109 = ({
VN_OWN Val vn_t9111 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9111, 7));
});
VN_OWN Val vn_t9110 = rt_retain(g_ctor_73);
rt_retain(vn_bool(rt_eq(vn_t9109, vn_t9110)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2458 = ({
VN_OWN Val vn_t9112 = ({
VN_OWN Val vn_t9113 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9113, 55));
});
VN_OWN Val vn_t9114 = rt_retain(v_2453);
VN_OWN Val vn_t9115 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9116 = ({
VN_OWN Val vn_t9117 = ({
VN_OWN Val vn_t9118 = rt_retain(v_2452);
rt_retain(rt_rec_get(vn_t9118, 55));
});
rt_array_length(vn_t9117);
});
rt_call_top(fn_491_patBoundIdsList, 4, (Val[]){vn_t9112, vn_t9114, vn_t9115, vn_t9116});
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

}
}

}
}

}

}
if (!vn_t9068) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_504_collectTopCalls(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9119 = rt_retain(args[0]);
VN_OWN Val vn_t9120 = rt_retain(args[1]);
int vn_t9121 = 0;
if (!vn_t9121) {
VN_OWN Val v_2459 = rt_retain(vn_t9119);
VN_OWN Val v_2460 = rt_retain(vn_t9120);
vn_t9121 = 1;
{
{ VN_OWN Val v_2461 = ({
VN_OWN Val vn_t9122 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9122, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9123 = rt_retain(v_2461);
VN_OWN Val vn_t9124 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t9123, vn_t9124)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2462 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9125 = ({
VN_OWN Val vn_t9128 = ({
VN_OWN Val vn_t9127 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9127, 72));
});
rt_retain(rt_rec_get(vn_t9128, 7));
});
VN_OWN Val vn_t9126 = rt_retain(g_ctor_115);
rt_retain(vn_bool(rt_eq(vn_t9125, vn_t9126)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9129 = rt_retain(v_2460);
VN_OWN Val vn_t9130 = ({
VN_OWN Val vn_t9131 = ({
VN_OWN Val vn_t9134 = ({
VN_OWN Val vn_t9133 = ({
VN_OWN Val vn_t9132 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9132, 72));
});
rt_retain(rt_rec_get(vn_t9133, 72));
});
rt_retain(rt_rec_get(vn_t9134, 142));
});
VN_OWN Val vn_t9135 = ({
VN_OWN Val vn_t9136 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9136, 43));
});
rt_alloc_rec(2, (const uint32_t[]){141, 43}, (const Val[]){vn_t9131, vn_t9135});
});
(rt_array_push(vn_t9129, vn_t9130), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
});
{ VN_OWN Val v_2463 = ({
VN_OWN Val vn_t9137 = ({
VN_OWN Val vn_t9138 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9138, 72));
});
VN_OWN Val vn_t9139 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9137, vn_t9139});
});
{
VN_OWN Val vn_t9140 = ({
VN_OWN Val vn_t9141 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9141, 43));
});
VN_OWN Val vn_t9142 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9143 = ({
VN_OWN Val vn_t9144 = ({
VN_OWN Val vn_t9145 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9145, 43));
});
rt_array_length(vn_t9144);
});
VN_OWN Val vn_t9146 = rt_retain(v_2460);
vn_result = rt_tail_make(fn_506_collectTopCallsArray, 4, (Val[]){vn_t9140, vn_t9142, vn_t9143, vn_t9146});
}
goto vn_loop_done;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9147 = rt_retain(v_2461);
VN_OWN Val vn_t9148 = rt_retain(g_ctor_113);
rt_retain(vn_bool(rt_eq(vn_t9147, vn_t9148)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2464 = ({
VN_OWN Val vn_t9149 = ({
VN_OWN Val vn_t9150 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9150, 97));
});
VN_OWN Val vn_t9151 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9152 = ({
VN_OWN Val vn_t9153 = ({
VN_OWN Val vn_t9154 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9154, 97));
});
rt_array_length(vn_t9153);
});
VN_OWN Val vn_t9155 = rt_retain(v_2460);
rt_call_top(fn_505_collectTopCallsInterp, 4, (Val[]){vn_t9149, vn_t9151, vn_t9152, vn_t9155});
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9156 = rt_retain(v_2461);
VN_OWN Val vn_t9157 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t9156, vn_t9157)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2465 = ({
VN_OWN Val vn_t9158 = ({
VN_OWN Val vn_t9159 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9159, 74));
});
VN_OWN Val vn_t9160 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9158, vn_t9160});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9161 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9161, 8));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9162 = rt_retain(v_2461);
VN_OWN Val vn_t9163 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t9162, vn_t9163)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2466 = ({
VN_OWN Val vn_t9164 = ({
VN_OWN Val vn_t9165 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9165, 122));
});
VN_OWN Val vn_t9166 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9164, vn_t9166});
});
{ VN_OWN Val v_2467 = ({
VN_OWN Val vn_t9167 = ({
VN_OWN Val vn_t9168 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9168, 123));
});
VN_OWN Val vn_t9169 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9167, vn_t9169});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9170 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9170, 124));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9171 = rt_retain(v_2461);
VN_OWN Val vn_t9172 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t9171, vn_t9172)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2468 = ({
VN_OWN Val vn_t9173 = ({
VN_OWN Val vn_t9174 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9174, 131));
});
VN_OWN Val vn_t9175 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9173, vn_t9175});
});
{
VN_OWN Val vn_t9176 = ({
VN_OWN Val vn_t9177 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9177, 132));
});
VN_OWN Val vn_t9178 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9179 = ({
VN_OWN Val vn_t9180 = ({
VN_OWN Val vn_t9181 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9181, 132));
});
rt_array_length(vn_t9180);
});
VN_OWN Val vn_t9182 = rt_retain(v_2460);
vn_result = rt_tail_make(fn_507_collectTopCallsAlts, 4, (Val[]){vn_t9176, vn_t9178, vn_t9179, vn_t9182});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9183 = rt_retain(v_2461);
VN_OWN Val vn_t9184 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t9183, vn_t9184)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9185 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9185, 8));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9186 = rt_retain(v_2461);
VN_OWN Val vn_t9187 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t9186, vn_t9187)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9188 = ({
VN_OWN Val vn_t9189 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9189, 53));
});
VN_OWN Val vn_t9190 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9191 = ({
VN_OWN Val vn_t9192 = ({
VN_OWN Val vn_t9193 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9193, 53));
});
rt_array_length(vn_t9192);
});
VN_OWN Val vn_t9194 = rt_retain(v_2460);
vn_result = rt_tail_make(fn_508_collectTopCallsFields, 4, (Val[]){vn_t9188, vn_t9190, vn_t9191, vn_t9194});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9195 = rt_retain(v_2461);
VN_OWN Val vn_t9196 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t9195, vn_t9196)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2469 = ({
VN_OWN Val vn_t9197 = ({
VN_OWN Val vn_t9198 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9198, 107));
});
VN_OWN Val vn_t9199 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9197, vn_t9199});
});
{
VN_OWN Val vn_t9200 = ({
VN_OWN Val vn_t9201 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9201, 53));
});
VN_OWN Val vn_t9202 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9203 = ({
VN_OWN Val vn_t9204 = ({
VN_OWN Val vn_t9205 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9205, 53));
});
rt_array_length(vn_t9204);
});
VN_OWN Val vn_t9206 = rt_retain(v_2460);
vn_result = rt_tail_make(fn_508_collectTopCallsFields, 4, (Val[]){vn_t9200, vn_t9202, vn_t9203, vn_t9206});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9207 = rt_retain(v_2461);
VN_OWN Val vn_t9208 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t9207, vn_t9208)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9209 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9209, 107));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9210 = rt_retain(v_2461);
VN_OWN Val vn_t9211 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t9210, vn_t9211)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9212 = ({
VN_OWN Val vn_t9213 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9213, 55));
});
VN_OWN Val vn_t9214 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9215 = ({
VN_OWN Val vn_t9216 = ({
VN_OWN Val vn_t9217 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9217, 55));
});
rt_array_length(vn_t9216);
});
VN_OWN Val vn_t9218 = rt_retain(v_2460);
vn_result = rt_tail_make(fn_506_collectTopCallsArray, 4, (Val[]){vn_t9212, vn_t9214, vn_t9215, vn_t9218});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9219 = rt_retain(v_2461);
VN_OWN Val vn_t9220 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t9219, vn_t9220)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2470 = ({
VN_OWN Val vn_t9221 = ({
VN_OWN Val vn_t9222 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9222, 73));
});
VN_OWN Val vn_t9223 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9221, vn_t9223});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9224 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9224, 74));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9225 = rt_retain(v_2461);
VN_OWN Val vn_t9226 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t9225, vn_t9226)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9227 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9227, 134));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9228 = rt_retain(v_2461);
VN_OWN Val vn_t9229 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t9228, vn_t9229)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9230 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9230, 108));
});
Val vn_ta_1 = rt_retain(v_2460);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9231 = rt_retain(v_2461);
VN_OWN Val vn_t9232 = rt_retain(g_ctor_135);
rt_retain(vn_bool(rt_eq(vn_t9231, vn_t9232)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9233 = rt_retain(v_2461);
VN_OWN Val vn_t9234 = rt_retain(g_ctor_132);
rt_retain(vn_bool(rt_eq(vn_t9233, vn_t9234)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2471 = ({
VN_OWN Val vn_t9235 = ({
VN_OWN Val vn_t9236 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9236, 125));
});
VN_OWN Val vn_t9237 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9235, vn_t9237});
});
{ VN_OWN Val v_2472 = ({
VN_OWN Val vn_t9238 = ({
VN_OWN Val vn_t9239 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9239, 126));
});
VN_OWN Val vn_t9240 = rt_retain(v_2460);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9238, vn_t9240});
});
{
VN_OWN Val vn_t9241 = ({
VN_OWN Val vn_t9242 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9242, 118));
});
VN_OWN Val vn_t9243 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9244 = ({
VN_OWN Val vn_t9245 = ({
VN_OWN Val vn_t9246 = rt_retain(v_2459);
rt_retain(rt_rec_get(vn_t9246, 118));
});
rt_array_length(vn_t9245);
});
VN_OWN Val vn_t9247 = rt_retain(v_2460);
vn_result = rt_tail_make(fn_509_collectTopCallsHandle, 4, (Val[]){vn_t9241, vn_t9243, vn_t9244, vn_t9247});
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

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t9121) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_505_collectTopCallsInterp(Val *env, Val *args) {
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
VN_OWN Val vn_t9248 = rt_retain(args[0]);
VN_OWN Val vn_t9249 = rt_retain(args[1]);
VN_OWN Val vn_t9250 = rt_retain(args[2]);
VN_OWN Val vn_t9251 = rt_retain(args[3]);
int vn_t9252 = 0;
if (!vn_t9252) {
VN_OWN Val v_2473 = rt_retain(vn_t9248);
VN_OWN Val v_2474 = rt_retain(vn_t9249);
VN_OWN Val v_2475 = rt_retain(vn_t9250);
VN_OWN Val v_2476 = rt_retain(vn_t9251);
vn_t9252 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9253 = rt_retain(v_2474);
VN_OWN Val vn_t9254 = rt_retain(v_2475);
rt_retain(vn_bool(rt_ge(vn_t9253, vn_t9254)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2477 = ({
VN_OWN Val vn_t9255 = rt_retain(v_2473);
VN_OWN Val vn_t9256 = rt_retain(v_2474);
rt_array_get(vn_t9255, vn_t9256);
});
{ VN_OWN Val v_2478 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9257 = ({
VN_OWN Val vn_t9259 = rt_retain(v_2477);
rt_retain(rt_rec_get(vn_t9259, 110));
});
VN_OWN Val vn_t9258 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9257, vn_t9258)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9260 = ({
VN_OWN Val vn_t9261 = rt_retain(v_2477);
rt_retain(rt_rec_get(vn_t9261, 111));
});
VN_OWN Val vn_t9262 = rt_retain(v_2476);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9260, vn_t9262});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2473);
Val vn_ta_1 = ({
VN_OWN Val vn_t9263 = rt_retain(v_2474);
VN_OWN Val vn_t9264 = rt_int((int64_t)1LL);
rt_add(vn_t9263, vn_t9264);
});
Val vn_ta_2 = rt_retain(v_2475);
Val vn_ta_3 = rt_retain(v_2476);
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
if (!vn_t9252) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_506_collectTopCallsArray(Val *env, Val *args) {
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
VN_OWN Val vn_t9265 = rt_retain(args[0]);
VN_OWN Val vn_t9266 = rt_retain(args[1]);
VN_OWN Val vn_t9267 = rt_retain(args[2]);
VN_OWN Val vn_t9268 = rt_retain(args[3]);
int vn_t9269 = 0;
if (!vn_t9269) {
VN_OWN Val v_2479 = rt_retain(vn_t9265);
VN_OWN Val v_2480 = rt_retain(vn_t9266);
VN_OWN Val v_2481 = rt_retain(vn_t9267);
VN_OWN Val v_2482 = rt_retain(vn_t9268);
vn_t9269 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9270 = rt_retain(v_2480);
VN_OWN Val vn_t9271 = rt_retain(v_2481);
rt_retain(vn_bool(rt_ge(vn_t9270, vn_t9271)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2483 = ({
VN_OWN Val vn_t9272 = ({
VN_OWN Val vn_t9273 = rt_retain(v_2479);
VN_OWN Val vn_t9274 = rt_retain(v_2480);
rt_array_get(vn_t9273, vn_t9274);
});
VN_OWN Val vn_t9275 = rt_retain(v_2482);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9272, vn_t9275});
});
Val vn_ta_0 = rt_retain(v_2479);
Val vn_ta_1 = ({
VN_OWN Val vn_t9276 = rt_retain(v_2480);
VN_OWN Val vn_t9277 = rt_int((int64_t)1LL);
rt_add(vn_t9276, vn_t9277);
});
Val vn_ta_2 = rt_retain(v_2481);
Val vn_ta_3 = rt_retain(v_2482);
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
if (!vn_t9269) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_507_collectTopCallsAlts(Val *env, Val *args) {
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
VN_OWN Val vn_t9278 = rt_retain(args[0]);
VN_OWN Val vn_t9279 = rt_retain(args[1]);
VN_OWN Val vn_t9280 = rt_retain(args[2]);
VN_OWN Val vn_t9281 = rt_retain(args[3]);
int vn_t9282 = 0;
if (!vn_t9282) {
VN_OWN Val v_2484 = rt_retain(vn_t9278);
VN_OWN Val v_2485 = rt_retain(vn_t9279);
VN_OWN Val v_2486 = rt_retain(vn_t9280);
VN_OWN Val v_2487 = rt_retain(vn_t9281);
vn_t9282 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9283 = rt_retain(v_2485);
VN_OWN Val vn_t9284 = rt_retain(v_2486);
rt_retain(vn_bool(rt_ge(vn_t9283, vn_t9284)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2488 = ({
VN_OWN Val vn_t9285 = ({
VN_OWN Val vn_t9288 = ({
VN_OWN Val vn_t9286 = rt_retain(v_2484);
VN_OWN Val vn_t9287 = rt_retain(v_2485);
rt_array_get(vn_t9286, vn_t9287);
});
rt_retain(rt_rec_get(vn_t9288, 133));
});
VN_OWN Val vn_t9289 = rt_retain(v_2487);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9285, vn_t9289});
});
Val vn_ta_0 = rt_retain(v_2484);
Val vn_ta_1 = ({
VN_OWN Val vn_t9290 = rt_retain(v_2485);
VN_OWN Val vn_t9291 = rt_int((int64_t)1LL);
rt_add(vn_t9290, vn_t9291);
});
Val vn_ta_2 = rt_retain(v_2486);
Val vn_ta_3 = rt_retain(v_2487);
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
if (!vn_t9282) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_508_collectTopCallsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9292 = rt_retain(args[0]);
VN_OWN Val vn_t9293 = rt_retain(args[1]);
VN_OWN Val vn_t9294 = rt_retain(args[2]);
VN_OWN Val vn_t9295 = rt_retain(args[3]);
int vn_t9296 = 0;
if (!vn_t9296) {
VN_OWN Val v_2489 = rt_retain(vn_t9292);
VN_OWN Val v_2490 = rt_retain(vn_t9293);
VN_OWN Val v_2491 = rt_retain(vn_t9294);
VN_OWN Val v_2492 = rt_retain(vn_t9295);
vn_t9296 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9297 = rt_retain(v_2490);
VN_OWN Val vn_t9298 = rt_retain(v_2491);
rt_retain(vn_bool(rt_ge(vn_t9297, vn_t9298)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2493 = ({
VN_OWN Val vn_t9299 = ({
VN_OWN Val vn_t9302 = ({
VN_OWN Val vn_t9300 = rt_retain(v_2489);
VN_OWN Val vn_t9301 = rt_retain(v_2490);
rt_array_get(vn_t9300, vn_t9301);
});
rt_retain(rt_rec_get(vn_t9302, 99));
});
VN_OWN Val vn_t9303 = rt_retain(v_2492);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9299, vn_t9303});
});
Val vn_ta_0 = rt_retain(v_2489);
Val vn_ta_1 = ({
VN_OWN Val vn_t9304 = rt_retain(v_2490);
VN_OWN Val vn_t9305 = rt_int((int64_t)1LL);
rt_add(vn_t9304, vn_t9305);
});
Val vn_ta_2 = rt_retain(v_2491);
Val vn_ta_3 = rt_retain(v_2492);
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
if (!vn_t9296) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_509_collectTopCallsHandle(Val *env, Val *args) {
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
VN_OWN Val vn_t9306 = rt_retain(args[0]);
VN_OWN Val vn_t9307 = rt_retain(args[1]);
VN_OWN Val vn_t9308 = rt_retain(args[2]);
VN_OWN Val vn_t9309 = rt_retain(args[3]);
int vn_t9310 = 0;
if (!vn_t9310) {
VN_OWN Val v_2494 = rt_retain(vn_t9306);
VN_OWN Val v_2495 = rt_retain(vn_t9307);
VN_OWN Val v_2496 = rt_retain(vn_t9308);
VN_OWN Val v_2497 = rt_retain(vn_t9309);
vn_t9310 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9311 = rt_retain(v_2495);
VN_OWN Val vn_t9312 = rt_retain(v_2496);
rt_retain(vn_bool(rt_ge(vn_t9311, vn_t9312)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2498 = ({
VN_OWN Val vn_t9313 = ({
VN_OWN Val vn_t9316 = ({
VN_OWN Val vn_t9314 = rt_retain(v_2494);
VN_OWN Val vn_t9315 = rt_retain(v_2495);
rt_array_get(vn_t9314, vn_t9315);
});
rt_retain(rt_rec_get(vn_t9316, 127));
});
VN_OWN Val vn_t9317 = rt_retain(v_2497);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9313, vn_t9317});
});
Val vn_ta_0 = rt_retain(v_2494);
Val vn_ta_1 = ({
VN_OWN Val vn_t9318 = rt_retain(v_2495);
VN_OWN Val vn_t9319 = rt_int((int64_t)1LL);
rt_add(vn_t9318, vn_t9319);
});
Val vn_ta_2 = rt_retain(v_2496);
Val vn_ta_3 = rt_retain(v_2497);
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
if (!vn_t9310) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_510_collectFuncTopCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t9320 = rt_retain(args[0]);
VN_OWN Val vn_t9321 = rt_retain(args[1]);
VN_OWN Val vn_t9322 = rt_retain(args[2]);
VN_OWN Val vn_t9323 = rt_retain(args[3]);
int vn_t9324 = 0;
if (!vn_t9324) {
VN_OWN Val v_2499 = rt_retain(vn_t9320);
VN_OWN Val v_2500 = rt_retain(vn_t9321);
VN_OWN Val v_2501 = rt_retain(vn_t9322);
VN_OWN Val v_2502 = rt_retain(vn_t9323);
vn_t9324 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9325 = rt_retain(v_2500);
VN_OWN Val vn_t9326 = rt_retain(v_2501);
rt_retain(vn_bool(rt_ge(vn_t9325, vn_t9326)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2503 = ({
VN_OWN Val vn_t9327 = ({
VN_OWN Val vn_t9330 = ({
VN_OWN Val vn_t9328 = rt_retain(v_2499);
VN_OWN Val vn_t9329 = rt_retain(v_2500);
rt_array_get(vn_t9328, vn_t9329);
});
rt_retain(rt_rec_get(vn_t9330, 143));
});
VN_OWN Val vn_t9331 = rt_retain(v_2502);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9327, vn_t9331});
});
Val vn_ta_0 = rt_retain(v_2499);
Val vn_ta_1 = ({
VN_OWN Val vn_t9332 = rt_retain(v_2500);
VN_OWN Val vn_t9333 = rt_int((int64_t)1LL);
rt_add(vn_t9332, vn_t9333);
});
Val vn_ta_2 = rt_retain(v_2501);
Val vn_ta_3 = rt_retain(v_2502);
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
if (!vn_t9324) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_511_computeTermSccs(Val *env, Val *args) {
  (void)env;
  Val vn_la[3];
  Val vn_result = 0;
  vn_la[2] = rt_retain(args[2]);
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9334 = rt_retain(args[0]);
VN_OWN Val vn_t9335 = rt_retain(args[1]);
VN_OWN Val vn_t9336 = rt_retain(args[2]);
int vn_t9337 = 0;
if (!vn_t9337) {
VN_OWN Val v_2504 = rt_retain(vn_t9334);
VN_OWN Val v_2505 = rt_retain(vn_t9335);
VN_OWN Val v_2506 = rt_retain(vn_t9336);
vn_t9337 = 1;
{
{ VN_OWN Val v_2507 = ({
VN_OWN Val vn_t9338 = rt_retain(g_ctor_0);
rt_map_new(vn_t9338);
});
{ VN_OWN Val v_2508 = ({
VN_OWN Val vn_t9339 = rt_retain(g_ctor_0);
rt_map_new(vn_t9339);
});
{ VN_OWN Val v_2509 = ({
VN_OWN Val vn_t9340 = rt_retain(v_2504);
VN_OWN Val vn_t9341 = rt_retain(v_2505);
VN_OWN Val vn_t9342 = rt_retain(v_2506);
VN_OWN Val vn_t9343 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9344 = ({
VN_OWN Val vn_t9345 = rt_retain(v_2505);
rt_array_length(vn_t9345);
});
VN_OWN Val vn_t9346 = rt_retain(v_2507);
VN_OWN Val vn_t9347 = rt_retain(v_2508);
rt_call_top(fn_512_buildCallGraph, 7, (Val[]){vn_t9340, vn_t9341, vn_t9342, vn_t9343, vn_t9344, vn_t9346, vn_t9347});
});
{ VN_OWN Val v_2510 = ({
VN_OWN Val vn_t9348 = rt_retain(v_2507);
rt_map_keys(vn_t9348);
});
{ VN_OWN Val v_2511 = ({
VN_OWN Val vn_t9349 = rt_retain(g_ctor_0);
rt_map_new(vn_t9349);
});
{ VN_OWN Val v_2512 = ({
VN_OWN Val vn_t9350 = rt_retain(v_2510);
VN_OWN Val vn_t9351 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9352 = ({
VN_OWN Val vn_t9353 = rt_retain(v_2510);
rt_array_length(vn_t9353);
});
VN_OWN Val vn_t9354 = rt_retain(v_2508);
VN_OWN Val vn_t9355 = rt_retain(v_2507);
VN_OWN Val vn_t9356 = rt_retain(v_2511);
rt_call_top(fn_514_computeReachAll, 6, (Val[]){vn_t9350, vn_t9351, vn_t9352, vn_t9354, vn_t9355, vn_t9356});
});
{ VN_OWN Val v_2513 = ({
VN_OWN Val vn_t9357 = rt_retain(v_2510);
VN_OWN Val vn_t9358 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9359 = ({
VN_OWN Val vn_t9360 = rt_retain(v_2510);
rt_array_length(vn_t9360);
});
VN_OWN Val vn_t9361 = rt_retain(v_2511);
rt_call_top(fn_517_buildSccMap, 4, (Val[]){vn_t9357, vn_t9358, vn_t9359, vn_t9361});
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
if (!vn_t9337) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_512_buildCallGraph(Val *env, Val *args) {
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
VN_OWN Val vn_t9362 = rt_retain(args[0]);
VN_OWN Val vn_t9363 = rt_retain(args[1]);
VN_OWN Val vn_t9364 = rt_retain(args[2]);
VN_OWN Val vn_t9365 = rt_retain(args[3]);
VN_OWN Val vn_t9366 = rt_retain(args[4]);
VN_OWN Val vn_t9367 = rt_retain(args[5]);
VN_OWN Val vn_t9368 = rt_retain(args[6]);
int vn_t9369 = 0;
if (!vn_t9369) {
VN_OWN Val v_2514 = rt_retain(vn_t9362);
VN_OWN Val v_2515 = rt_retain(vn_t9363);
VN_OWN Val v_2516 = rt_retain(vn_t9364);
VN_OWN Val v_2517 = rt_retain(vn_t9365);
VN_OWN Val v_2518 = rt_retain(vn_t9366);
VN_OWN Val v_2519 = rt_retain(vn_t9367);
VN_OWN Val v_2520 = rt_retain(vn_t9368);
vn_t9369 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9370 = rt_retain(v_2517);
VN_OWN Val vn_t9371 = rt_retain(v_2518);
rt_retain(vn_bool(rt_ge(vn_t9370, vn_t9371)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2521 = ({
VN_OWN Val vn_t9372 = rt_retain(v_2515);
VN_OWN Val vn_t9373 = rt_retain(v_2517);
rt_array_get(vn_t9372, vn_t9373);
});
{ VN_OWN Val v_2522 = ({
VN_OWN Val vn_t9374 = ({
VN_OWN Val vn_t9375 = rt_retain(v_2514);
rt_retain(rt_rec_get(vn_t9375, 137));
});
VN_OWN Val vn_t9376 = rt_retain(v_2521);
VN_OWN Val vn_t9377 = rt_int((int64_t)0LL);
rt_map_get(vn_t9374, vn_t9376, vn_t9377);
});
{ VN_OWN Val v_2523 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9378 = ({
VN_OWN Val vn_t9380 = rt_retain(v_2522);
rt_retain(rt_rec_get(vn_t9380, 11));
});
VN_OWN Val vn_t9379 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9378, vn_t9379)));
});
rt_is_ctor(vn_l, 2) ? (({
VN_OWN Val vn_l = ({
VN_OWN Val vn_t9381 = rt_retain(v_2516);
VN_OWN Val vn_t9382 = rt_retain(v_2521);
rt_retain(vn_bool(rt_map_has(vn_t9381, vn_t9382)));
});
rt_is_ctor(vn_l, 2) ? rt_retain(g_ctor_2) : (({
VN_OWN Val vn_t9383 = ({
VN_OWN Val vn_t9386 = ({
VN_OWN Val vn_t9385 = rt_retain(v_2522);
rt_retain(rt_rec_get(vn_t9385, 12));
});
rt_retain(rt_rec_get(vn_t9386, 138));
});
VN_OWN Val vn_t9384 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9383, vn_t9384)));
}));
})) : rt_retain(g_ctor_1);
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val v_2524 = ({
VN_OWN Val vn_t9387 = rt_retain(v_2522);
rt_retain(rt_rec_get(vn_t9387, 12));
});
({
VN_OWN Val v_2525 = ({
VN_OWN Val vn_t9388 = ({
VN_OWN Val vn_t9389 = rt_retain(v_2524);
rt_retain(rt_rec_get(vn_t9389, 142));
});
rt_str_from_int(vn_t9388);
});
({
VN_OWN Val v_2526 = ({
VN_OWN Val vn_t9390 = rt_retain(v_2519);
VN_OWN Val vn_t9391 = rt_retain(v_2525);
VN_OWN Val vn_t9392 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9390, vn_t9391, vn_t9392), rt_retain(g_ctor_0));
});
({
VN_OWN Val v_2527 = ({
VN_OWN Val vn_t9393 = rt_retain(g_ctor_0);
rt_array_new(vn_t9393);
});
({
VN_OWN Val v_2528 = ({
VN_OWN Val vn_t9394 = ({
VN_OWN Val vn_t9395 = rt_retain(v_2524);
rt_retain(rt_rec_get(vn_t9395, 144));
});
VN_OWN Val vn_t9396 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9397 = ({
VN_OWN Val vn_t9398 = ({
VN_OWN Val vn_t9399 = rt_retain(v_2524);
rt_retain(rt_rec_get(vn_t9399, 144));
});
rt_array_length(vn_t9398);
});
VN_OWN Val vn_t9400 = rt_retain(v_2527);
rt_call_top(fn_510_collectFuncTopCalls, 4, (Val[]){vn_t9394, vn_t9396, vn_t9397, vn_t9400});
});
({
VN_OWN Val v_2529 = ({
VN_OWN Val vn_t9401 = rt_retain(g_ctor_0);
rt_array_new(vn_t9401);
});
({
VN_OWN Val v_2530 = ({
VN_OWN Val vn_t9402 = rt_retain(v_2527);
VN_OWN Val vn_t9403 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9404 = ({
VN_OWN Val vn_t9405 = rt_retain(v_2527);
rt_array_length(vn_t9405);
});
VN_OWN Val vn_t9406 = rt_retain(v_2529);
rt_call_top(fn_513_callListToTargets, 4, (Val[]){vn_t9402, vn_t9403, vn_t9404, vn_t9406});
});
({
VN_OWN Val vn_t9407 = rt_retain(v_2520);
VN_OWN Val vn_t9408 = rt_retain(v_2525);
VN_OWN Val vn_t9409 = rt_retain(v_2529);
(rt_map_set(vn_t9407, vn_t9408, vn_t9409), rt_retain(g_ctor_0));
});
});
});
});
});
});
});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2514);
Val vn_ta_1 = rt_retain(v_2515);
Val vn_ta_2 = rt_retain(v_2516);
Val vn_ta_3 = ({
VN_OWN Val vn_t9410 = rt_retain(v_2517);
VN_OWN Val vn_t9411 = rt_int((int64_t)1LL);
rt_add(vn_t9410, vn_t9411);
});
Val vn_ta_4 = rt_retain(v_2518);
Val vn_ta_5 = rt_retain(v_2519);
Val vn_ta_6 = rt_retain(v_2520);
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
if (!vn_t9369) rt_match_fail();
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
Val fn_513_callListToTargets(Val *env, Val *args) {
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
VN_OWN Val vn_t9412 = rt_retain(args[0]);
VN_OWN Val vn_t9413 = rt_retain(args[1]);
VN_OWN Val vn_t9414 = rt_retain(args[2]);
VN_OWN Val vn_t9415 = rt_retain(args[3]);
int vn_t9416 = 0;
if (!vn_t9416) {
VN_OWN Val v_2531 = rt_retain(vn_t9412);
VN_OWN Val v_2532 = rt_retain(vn_t9413);
VN_OWN Val v_2533 = rt_retain(vn_t9414);
VN_OWN Val v_2534 = rt_retain(vn_t9415);
vn_t9416 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9417 = rt_retain(v_2532);
VN_OWN Val vn_t9418 = rt_retain(v_2533);
rt_retain(vn_bool(rt_ge(vn_t9417, vn_t9418)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2535 = ({
VN_OWN Val vn_t9419 = rt_retain(v_2534);
VN_OWN Val vn_t9420 = ({
VN_OWN Val vn_t9423 = ({
VN_OWN Val vn_t9421 = rt_retain(v_2531);
VN_OWN Val vn_t9422 = rt_retain(v_2532);
rt_array_get(vn_t9421, vn_t9422);
});
rt_retain(rt_rec_get(vn_t9423, 141));
});
(rt_array_push(vn_t9419, vn_t9420), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2531);
Val vn_ta_1 = ({
VN_OWN Val vn_t9424 = rt_retain(v_2532);
VN_OWN Val vn_t9425 = rt_int((int64_t)1LL);
rt_add(vn_t9424, vn_t9425);
});
Val vn_ta_2 = rt_retain(v_2533);
Val vn_ta_3 = rt_retain(v_2534);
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
if (!vn_t9416) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_514_computeReachAll(Val *env, Val *args) {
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
VN_OWN Val vn_t9426 = rt_retain(args[0]);
VN_OWN Val vn_t9427 = rt_retain(args[1]);
VN_OWN Val vn_t9428 = rt_retain(args[2]);
VN_OWN Val vn_t9429 = rt_retain(args[3]);
VN_OWN Val vn_t9430 = rt_retain(args[4]);
VN_OWN Val vn_t9431 = rt_retain(args[5]);
int vn_t9432 = 0;
if (!vn_t9432) {
VN_OWN Val v_2536 = rt_retain(vn_t9426);
VN_OWN Val v_2537 = rt_retain(vn_t9427);
VN_OWN Val v_2538 = rt_retain(vn_t9428);
VN_OWN Val v_2539 = rt_retain(vn_t9429);
VN_OWN Val v_2540 = rt_retain(vn_t9430);
VN_OWN Val v_2541 = rt_retain(vn_t9431);
vn_t9432 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9433 = rt_retain(v_2537);
VN_OWN Val vn_t9434 = rt_retain(v_2538);
rt_retain(vn_bool(rt_ge(vn_t9433, vn_t9434)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2542 = ({
VN_OWN Val vn_t9435 = rt_retain(v_2536);
VN_OWN Val vn_t9436 = rt_retain(v_2537);
rt_array_get(vn_t9435, vn_t9436);
});
{ VN_OWN Val v_2543 = ({
VN_OWN Val vn_t9437 = rt_retain(g_ctor_0);
rt_map_new(vn_t9437);
});
{ VN_OWN Val v_2544 = ({
VN_OWN Val vn_t9438 = rt_retain(v_2542);
VN_OWN Val vn_t9439 = rt_retain(v_2539);
VN_OWN Val vn_t9440 = rt_retain(v_2540);
VN_OWN Val vn_t9441 = rt_retain(v_2543);
rt_call_top(fn_515_dfsReach, 4, (Val[]){vn_t9438, vn_t9439, vn_t9440, vn_t9441});
});
{ VN_OWN Val v_2545 = ({
VN_OWN Val vn_t9442 = rt_retain(v_2541);
VN_OWN Val vn_t9443 = rt_retain(v_2542);
VN_OWN Val vn_t9444 = rt_retain(v_2543);
(rt_map_set(vn_t9442, vn_t9443, vn_t9444), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2536);
Val vn_ta_1 = ({
VN_OWN Val vn_t9445 = rt_retain(v_2537);
VN_OWN Val vn_t9446 = rt_int((int64_t)1LL);
rt_add(vn_t9445, vn_t9446);
});
Val vn_ta_2 = rt_retain(v_2538);
Val vn_ta_3 = rt_retain(v_2539);
Val vn_ta_4 = rt_retain(v_2540);
Val vn_ta_5 = rt_retain(v_2541);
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
if (!vn_t9432) rt_match_fail();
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
Val fn_515_dfsReach(Val *env, Val *args) {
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
VN_OWN Val vn_t9447 = rt_retain(args[0]);
VN_OWN Val vn_t9448 = rt_retain(args[1]);
VN_OWN Val vn_t9449 = rt_retain(args[2]);
VN_OWN Val vn_t9450 = rt_retain(args[3]);
int vn_t9451 = 0;
if (!vn_t9451) {
VN_OWN Val v_2546 = rt_retain(vn_t9447);
VN_OWN Val v_2547 = rt_retain(vn_t9448);
VN_OWN Val v_2548 = rt_retain(vn_t9449);
VN_OWN Val v_2549 = rt_retain(vn_t9450);
vn_t9451 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9452 = rt_retain(v_2549);
VN_OWN Val vn_t9453 = rt_retain(v_2546);
rt_retain(vn_bool(rt_map_has(vn_t9452, vn_t9453)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2550 = ({
VN_OWN Val vn_t9454 = rt_retain(v_2549);
VN_OWN Val vn_t9455 = rt_retain(v_2546);
VN_OWN Val vn_t9456 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9454, vn_t9455, vn_t9456), rt_retain(g_ctor_0));
});
{ VN_OWN Val v_2551 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9457 = rt_retain(v_2547);
VN_OWN Val vn_t9458 = rt_retain(v_2546);
rt_retain(vn_bool(rt_map_has(vn_t9457, vn_t9458)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9459 = rt_retain(v_2547);
VN_OWN Val vn_t9460 = rt_retain(v_2546);
VN_OWN Val vn_t9461 = rt_int((int64_t)0LL);
rt_map_get(vn_t9459, vn_t9460, vn_t9461);
})) : (({
VN_OWN Val vn_t9462 = rt_retain(g_ctor_0);
rt_array_new(vn_t9462);
}));
});
{
VN_OWN Val vn_t9463 = rt_retain(v_2551);
VN_OWN Val vn_t9464 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9465 = ({
VN_OWN Val vn_t9466 = rt_retain(v_2551);
rt_array_length(vn_t9466);
});
VN_OWN Val vn_t9467 = rt_retain(v_2547);
VN_OWN Val vn_t9468 = rt_retain(v_2548);
VN_OWN Val vn_t9469 = rt_retain(v_2549);
vn_result = rt_tail_make(fn_516_dfsReachList, 6, (Val[]){vn_t9463, vn_t9464, vn_t9465, vn_t9467, vn_t9468, vn_t9469});
}
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t9451) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_516_dfsReachList(Val *env, Val *args) {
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
VN_OWN Val vn_t9470 = rt_retain(args[0]);
VN_OWN Val vn_t9471 = rt_retain(args[1]);
VN_OWN Val vn_t9472 = rt_retain(args[2]);
VN_OWN Val vn_t9473 = rt_retain(args[3]);
VN_OWN Val vn_t9474 = rt_retain(args[4]);
VN_OWN Val vn_t9475 = rt_retain(args[5]);
int vn_t9476 = 0;
if (!vn_t9476) {
VN_OWN Val v_2552 = rt_retain(vn_t9470);
VN_OWN Val v_2553 = rt_retain(vn_t9471);
VN_OWN Val v_2554 = rt_retain(vn_t9472);
VN_OWN Val v_2555 = rt_retain(vn_t9473);
VN_OWN Val v_2556 = rt_retain(vn_t9474);
VN_OWN Val v_2557 = rt_retain(vn_t9475);
vn_t9476 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9477 = rt_retain(v_2553);
VN_OWN Val vn_t9478 = rt_retain(v_2554);
rt_retain(vn_bool(rt_ge(vn_t9477, vn_t9478)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2558 = ({
VN_OWN Val vn_t9479 = ({
VN_OWN Val vn_t9480 = rt_retain(v_2552);
VN_OWN Val vn_t9481 = rt_retain(v_2553);
rt_array_get(vn_t9480, vn_t9481);
});
rt_str_from_int(vn_t9479);
});
{ VN_OWN Val v_2559 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9482 = rt_retain(v_2556);
VN_OWN Val vn_t9483 = rt_retain(v_2558);
rt_retain(vn_bool(rt_map_has(vn_t9482, vn_t9483)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9484 = rt_retain(v_2558);
VN_OWN Val vn_t9485 = rt_retain(v_2555);
VN_OWN Val vn_t9486 = rt_retain(v_2556);
VN_OWN Val vn_t9487 = rt_retain(v_2557);
rt_call_top(fn_515_dfsReach, 4, (Val[]){vn_t9484, vn_t9485, vn_t9486, vn_t9487});
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2552);
Val vn_ta_1 = ({
VN_OWN Val vn_t9488 = rt_retain(v_2553);
VN_OWN Val vn_t9489 = rt_int((int64_t)1LL);
rt_add(vn_t9488, vn_t9489);
});
Val vn_ta_2 = rt_retain(v_2554);
Val vn_ta_3 = rt_retain(v_2555);
Val vn_ta_4 = rt_retain(v_2556);
Val vn_ta_5 = rt_retain(v_2557);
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
if (!vn_t9476) rt_match_fail();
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
Val fn_517_buildSccMap(Val *env, Val *args) {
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
VN_OWN Val vn_t9490 = rt_retain(args[0]);
VN_OWN Val vn_t9491 = rt_retain(args[1]);
VN_OWN Val vn_t9492 = rt_retain(args[2]);
VN_OWN Val vn_t9493 = rt_retain(args[3]);
int vn_t9494 = 0;
if (!vn_t9494) {
VN_OWN Val v_2560 = rt_retain(vn_t9490);
VN_OWN Val v_2561 = rt_retain(vn_t9491);
VN_OWN Val v_2562 = rt_retain(vn_t9492);
VN_OWN Val v_2563 = rt_retain(vn_t9493);
vn_t9494 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9495 = rt_retain(v_2561);
VN_OWN Val vn_t9496 = rt_retain(v_2562);
rt_retain(vn_bool(rt_ge(vn_t9495, vn_t9496)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2564 = ({
VN_OWN Val vn_t9497 = rt_retain(v_2560);
VN_OWN Val vn_t9498 = rt_retain(v_2561);
rt_array_get(vn_t9497, vn_t9498);
});
{ VN_OWN Val v_2565 = ({
VN_OWN Val vn_t9499 = rt_retain(v_2563);
VN_OWN Val vn_t9500 = rt_retain(v_2564);
VN_OWN Val vn_t9501 = rt_int((int64_t)0LL);
rt_map_get(vn_t9499, vn_t9500, vn_t9501);
});
{ VN_OWN Val v_2566 = ({
VN_OWN Val vn_t9502 = rt_retain(g_ctor_0);
rt_map_new(vn_t9502);
});
{ VN_OWN Val v_2567 = ({
VN_OWN Val vn_t9503 = rt_retain(v_2564);
VN_OWN Val vn_t9504 = rt_retain(v_2560);
VN_OWN Val vn_t9505 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9506 = ({
VN_OWN Val vn_t9507 = rt_retain(v_2560);
rt_array_length(vn_t9507);
});
VN_OWN Val vn_t9508 = rt_retain(v_2565);
VN_OWN Val vn_t9509 = rt_retain(v_2563);
VN_OWN Val vn_t9510 = rt_retain(v_2566);
rt_call_top(fn_518_collectSccMembers, 7, (Val[]){vn_t9503, vn_t9504, vn_t9505, vn_t9506, vn_t9508, vn_t9509, vn_t9510});
});
{ VN_OWN Val v_2568 = ({
VN_OWN Val vn_t9511 = get_20_gTermSccMap();
VN_OWN Val vn_t9512 = rt_retain(v_2564);
VN_OWN Val vn_t9513 = rt_retain(v_2566);
(rt_map_set(vn_t9511, vn_t9512, vn_t9513), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2560);
Val vn_ta_1 = ({
VN_OWN Val vn_t9514 = rt_retain(v_2561);
VN_OWN Val vn_t9515 = rt_int((int64_t)1LL);
rt_add(vn_t9514, vn_t9515);
});
Val vn_ta_2 = rt_retain(v_2562);
Val vn_ta_3 = rt_retain(v_2563);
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
if (!vn_t9494) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_518_collectSccMembers(Val *env, Val *args) {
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
VN_OWN Val vn_t9516 = rt_retain(args[0]);
VN_OWN Val vn_t9517 = rt_retain(args[1]);
VN_OWN Val vn_t9518 = rt_retain(args[2]);
VN_OWN Val vn_t9519 = rt_retain(args[3]);
VN_OWN Val vn_t9520 = rt_retain(args[4]);
VN_OWN Val vn_t9521 = rt_retain(args[5]);
VN_OWN Val vn_t9522 = rt_retain(args[6]);
int vn_t9523 = 0;
if (!vn_t9523) {
VN_OWN Val v_2569 = rt_retain(vn_t9516);
VN_OWN Val v_2570 = rt_retain(vn_t9517);
VN_OWN Val v_2571 = rt_retain(vn_t9518);
VN_OWN Val v_2572 = rt_retain(vn_t9519);
VN_OWN Val v_2573 = rt_retain(vn_t9520);
VN_OWN Val v_2574 = rt_retain(vn_t9521);
VN_OWN Val v_2575 = rt_retain(vn_t9522);
vn_t9523 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9524 = rt_retain(v_2571);
VN_OWN Val vn_t9525 = rt_retain(v_2572);
rt_retain(vn_bool(rt_ge(vn_t9524, vn_t9525)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2576 = ({
VN_OWN Val vn_t9526 = rt_retain(v_2570);
VN_OWN Val vn_t9527 = rt_retain(v_2571);
rt_array_get(vn_t9526, vn_t9527);
});
{ VN_OWN Val v_2577 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9528 = rt_retain(v_2573);
VN_OWN Val vn_t9529 = rt_retain(v_2576);
rt_retain(vn_bool(rt_map_has(vn_t9528, vn_t9529)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9530 = ({
VN_OWN Val vn_t9531 = rt_retain(v_2574);
VN_OWN Val vn_t9532 = rt_retain(v_2576);
VN_OWN Val vn_t9533 = rt_int((int64_t)0LL);
rt_map_get(vn_t9531, vn_t9532, vn_t9533);
});
VN_OWN Val vn_t9534 = rt_retain(v_2569);
rt_retain(vn_bool(rt_map_has(vn_t9530, vn_t9534)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9535 = rt_retain(v_2575);
VN_OWN Val vn_t9536 = rt_retain(v_2576);
VN_OWN Val vn_t9537 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9535, vn_t9536, vn_t9537), rt_retain(g_ctor_0));
})) : (rt_int((int64_t)0LL));
})) : (rt_int((int64_t)0LL));
});
Val vn_ta_0 = rt_retain(v_2569);
Val vn_ta_1 = rt_retain(v_2570);
Val vn_ta_2 = ({
VN_OWN Val vn_t9538 = rt_retain(v_2571);
VN_OWN Val vn_t9539 = rt_int((int64_t)1LL);
rt_add(vn_t9538, vn_t9539);
});
Val vn_ta_3 = rt_retain(v_2572);
Val vn_ta_4 = rt_retain(v_2573);
Val vn_ta_5 = rt_retain(v_2574);
Val vn_ta_6 = rt_retain(v_2575);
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
if (!vn_t9523) rt_match_fail();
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
Val fn_519_termSccMembers(Val *env, Val *args) {
  (void)env;
  Val vn_la[1];
  Val vn_result = 0;
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9540 = rt_retain(args[0]);
int vn_t9541 = 0;
if (!vn_t9541) {
VN_OWN Val v_2578 = rt_retain(vn_t9540);
vn_t9541 = 1;
{
{ VN_OWN Val v_2579 = ({
VN_OWN Val vn_t9542 = rt_retain(v_2578);
rt_str_from_int(vn_t9542);
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9543 = get_20_gTermSccMap();
VN_OWN Val vn_t9544 = rt_retain(v_2579);
rt_retain(vn_bool(rt_map_has(vn_t9543, vn_t9544)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = ({
VN_OWN Val vn_t9545 = get_20_gTermSccMap();
VN_OWN Val vn_t9546 = rt_retain(v_2579);
VN_OWN Val vn_t9547 = rt_int((int64_t)0LL);
rt_map_get(vn_t9545, vn_t9546, vn_t9547);
});
goto vn_loop_done;

} else {
{ VN_OWN Val v_2580 = ({
VN_OWN Val vn_t9548 = rt_retain(g_ctor_0);
rt_map_new(vn_t9548);
});
{ VN_OWN Val v_2581 = ({
VN_OWN Val vn_t9549 = rt_retain(v_2580);
VN_OWN Val vn_t9550 = rt_retain(v_2579);
VN_OWN Val vn_t9551 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9549, vn_t9550, vn_t9551), rt_retain(g_ctor_0));
});
vn_result = rt_retain(v_2580);
goto vn_loop_done;

}

}

}
}

}

}

}
if (!vn_t9541) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_520_checkTerminationClause(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9552 = rt_retain(args[0]);
VN_OWN Val vn_t9553 = rt_retain(args[1]);
int vn_t9554 = 0;
if (!vn_t9554) {
VN_OWN Val v_2582 = rt_retain(vn_t9552);
VN_OWN Val v_2583 = rt_retain(vn_t9553);
vn_t9554 = 1;
{
{ VN_OWN Val v_2584 = ({
VN_OWN Val vn_t9555 = rt_retain(v_2583);
rt_retain(rt_rec_get(vn_t9555, 60));
});
{ VN_OWN Val v_2585 = ({
VN_OWN Val vn_t9556 = rt_retain(v_2584);
rt_array_length(vn_t9556);
});
{ VN_OWN Val v_2586 = ({
VN_OWN Val vn_t9557 = rt_retain(g_ctor_0);
rt_array_new(vn_t9557);
});
{ VN_OWN Val v_2587 = ({
VN_OWN Val vn_t9558 = rt_retain(v_2584);
VN_OWN Val vn_t9559 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9560 = rt_retain(v_2585);
VN_OWN Val vn_t9561 = rt_retain(v_2586);
rt_call_top(fn_528_buildSmallerMaps, 4, (Val[]){vn_t9558, vn_t9559, vn_t9560, vn_t9561});
});
{ VN_OWN Val v_2588 = ({
VN_OWN Val vn_t9562 = rt_retain(g_ctor_0);
rt_array_new(vn_t9562);
});
{ VN_OWN Val v_2589 = ({
VN_OWN Val vn_t9563 = rt_retain(v_2584);
VN_OWN Val vn_t9564 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9565 = rt_retain(v_2585);
VN_OWN Val vn_t9566 = rt_retain(v_2588);
rt_call_top(fn_527_buildParamMaps, 4, (Val[]){vn_t9563, vn_t9564, vn_t9565, vn_t9566});
});
{ VN_OWN Val v_2590 = ({
VN_OWN Val vn_t9567 = rt_retain(g_ctor_0);
rt_array_new(vn_t9567);
});
{ VN_OWN Val v_2591 = ({
VN_OWN Val vn_t9568 = ({
VN_OWN Val vn_t9569 = rt_retain(v_2583);
rt_retain(rt_rec_get(vn_t9569, 143));
});
VN_OWN Val vn_t9570 = rt_retain(v_2590);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9568, vn_t9570});
});
{ VN_OWN Val v_2592 = ({
VN_OWN Val vn_t9571 = rt_retain(g_ctor_0);
rt_map_new(vn_t9571);
});
{ VN_OWN Val v_2593 = ({
VN_OWN Val vn_t9572 = rt_retain(v_2590);
VN_OWN Val vn_t9573 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9574 = ({
VN_OWN Val vn_t9575 = rt_retain(v_2590);
rt_array_length(vn_t9575);
});
VN_OWN Val vn_t9576 = rt_retain(v_2592);
rt_call_top(fn_529_markSmallerVars, 4, (Val[]){vn_t9572, vn_t9573, vn_t9574, vn_t9576});
});
{ VN_OWN Val v_2594 = ({
VN_OWN Val vn_t9577 = rt_retain(v_2586);
VN_OWN Val vn_t9578 = rt_retain(v_2592);
VN_OWN Val vn_t9579 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9580 = rt_retain(v_2585);
rt_call_top(fn_521_mergeExtraStrict, 4, (Val[]){vn_t9577, vn_t9578, vn_t9579, vn_t9580});
});
{ VN_OWN Val v_2595 = ({
VN_OWN Val vn_t9581 = rt_retain(g_ctor_0);
rt_array_new(vn_t9581);
});
{ VN_OWN Val v_2596 = ({
VN_OWN Val vn_t9582 = ({
VN_OWN Val vn_t9583 = rt_retain(v_2583);
rt_retain(rt_rec_get(vn_t9583, 143));
});
VN_OWN Val vn_t9584 = rt_retain(v_2595);
rt_call_top(fn_504_collectTopCalls, 2, (Val[]){vn_t9582, vn_t9584});
});
{ VN_OWN Val v_2597 = ({
VN_OWN Val vn_t9585 = ({
VN_OWN Val vn_t9586 = rt_retain(v_2582);
rt_retain(rt_rec_get(vn_t9586, 142));
});
rt_call_top(fn_519_termSccMembers, 1, (Val[]){vn_t9585});
});
{
VN_OWN Val vn_t9587 = ({
VN_OWN Val vn_t9588 = rt_retain(v_2582);
rt_retain(rt_rec_get(vn_t9588, 145));
});
VN_OWN Val vn_t9589 = rt_retain(v_2595);
VN_OWN Val vn_t9590 = rt_retain(v_2597);
VN_OWN Val vn_t9591 = rt_retain(v_2586);
VN_OWN Val vn_t9592 = rt_retain(v_2588);
VN_OWN Val vn_t9593 = ({
VN_OWN Val vn_t9594 = rt_retain(v_2582);
rt_retain(rt_rec_get(vn_t9594, 146));
});
VN_OWN Val vn_t9595 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9596 = ({
VN_OWN Val vn_t9597 = rt_retain(v_2595);
rt_array_length(vn_t9597);
});
vn_result = rt_tail_make(fn_530_checkRecursiveCalls, 8, (Val[]){vn_t9587, vn_t9589, vn_t9590, vn_t9591, vn_t9592, vn_t9593, vn_t9595, vn_t9596});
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
if (!vn_t9554) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_521_mergeExtraStrict(Val *env, Val *args) {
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
VN_OWN Val vn_t9598 = rt_retain(args[0]);
VN_OWN Val vn_t9599 = rt_retain(args[1]);
VN_OWN Val vn_t9600 = rt_retain(args[2]);
VN_OWN Val vn_t9601 = rt_retain(args[3]);
int vn_t9602 = 0;
if (!vn_t9602) {
VN_OWN Val v_2598 = rt_retain(vn_t9598);
VN_OWN Val v_2599 = rt_retain(vn_t9599);
VN_OWN Val v_2600 = rt_retain(vn_t9600);
VN_OWN Val v_2601 = rt_retain(vn_t9601);
vn_t9602 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9603 = rt_retain(v_2600);
VN_OWN Val vn_t9604 = rt_retain(v_2601);
rt_retain(vn_bool(rt_ge(vn_t9603, vn_t9604)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2602 = ({
VN_OWN Val vn_t9605 = rt_retain(v_2598);
VN_OWN Val vn_t9606 = rt_retain(v_2600);
rt_array_get(vn_t9605, vn_t9606);
});
{ VN_OWN Val v_2603 = ({
VN_OWN Val vn_t9607 = rt_retain(v_2599);
rt_map_keys(vn_t9607);
});
{ VN_OWN Val v_2604 = ({
VN_OWN Val vn_t9608 = rt_retain(v_2603);
VN_OWN Val vn_t9609 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9610 = ({
VN_OWN Val vn_t9611 = rt_retain(v_2603);
rt_array_length(vn_t9611);
});
VN_OWN Val vn_t9612 = rt_retain(v_2602);
rt_call_top(fn_522_markKeyStrings, 4, (Val[]){vn_t9608, vn_t9609, vn_t9610, vn_t9612});
});
Val vn_ta_0 = rt_retain(v_2598);
Val vn_ta_1 = rt_retain(v_2599);
Val vn_ta_2 = ({
VN_OWN Val vn_t9613 = rt_retain(v_2600);
VN_OWN Val vn_t9614 = rt_int((int64_t)1LL);
rt_add(vn_t9613, vn_t9614);
});
Val vn_ta_3 = rt_retain(v_2601);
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
if (!vn_t9602) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_522_markKeyStrings(Val *env, Val *args) {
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
VN_OWN Val v_2605 = rt_retain(vn_t9615);
VN_OWN Val v_2606 = rt_retain(vn_t9616);
VN_OWN Val v_2607 = rt_retain(vn_t9617);
VN_OWN Val v_2608 = rt_retain(vn_t9618);
vn_t9619 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9620 = rt_retain(v_2606);
VN_OWN Val vn_t9621 = rt_retain(v_2607);
rt_retain(vn_bool(rt_ge(vn_t9620, vn_t9621)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2609 = ({
VN_OWN Val vn_t9622 = rt_retain(v_2608);
VN_OWN Val vn_t9623 = ({
VN_OWN Val vn_t9624 = rt_retain(v_2605);
VN_OWN Val vn_t9625 = rt_retain(v_2606);
rt_array_get(vn_t9624, vn_t9625);
});
VN_OWN Val vn_t9626 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9622, vn_t9623, vn_t9626), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2605);
Val vn_ta_1 = ({
VN_OWN Val vn_t9627 = rt_retain(v_2606);
VN_OWN Val vn_t9628 = rt_int((int64_t)1LL);
rt_add(vn_t9627, vn_t9628);
});
Val vn_ta_2 = rt_retain(v_2607);
Val vn_ta_3 = rt_retain(v_2608);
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
Val fn_523_collectCaseStrictVars(Val *env, Val *args) {
  (void)env;
  Val vn_la[2];
  Val vn_result = 0;
  vn_la[1] = rt_retain(args[1]);
  vn_la[0] = rt_retain(args[0]);
  args = vn_la;
vn_loop_top: ;
  {
VN_OWN Val vn_t9629 = rt_retain(args[0]);
VN_OWN Val vn_t9630 = rt_retain(args[1]);
int vn_t9631 = 0;
if (!vn_t9631) {
VN_OWN Val v_2610 = rt_retain(vn_t9629);
VN_OWN Val v_2611 = rt_retain(vn_t9630);
vn_t9631 = 1;
{
{ VN_OWN Val v_2612 = ({
VN_OWN Val vn_t9632 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9632, 7));
});
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9633 = rt_retain(v_2612);
VN_OWN Val vn_t9634 = rt_retain(g_ctor_123);
rt_retain(vn_bool(rt_eq(vn_t9633, vn_t9634)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2613 = ({
VN_OWN Val vn_t9635 = ({
VN_OWN Val vn_t9636 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9636, 132));
});
VN_OWN Val vn_t9637 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9638 = ({
VN_OWN Val vn_t9639 = ({
VN_OWN Val vn_t9640 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9640, 132));
});
rt_array_length(vn_t9639);
});
VN_OWN Val vn_t9641 = rt_retain(v_2611);
rt_call_top(fn_524_collectCaseAltVars, 4, (Val[]){vn_t9635, vn_t9637, vn_t9638, vn_t9641});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9642 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9642, 131));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9643 = rt_retain(v_2612);
VN_OWN Val vn_t9644 = rt_retain(g_ctor_121);
rt_retain(vn_bool(rt_eq(vn_t9643, vn_t9644)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2614 = ({
VN_OWN Val vn_t9645 = ({
VN_OWN Val vn_t9646 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9646, 74));
});
VN_OWN Val vn_t9647 = rt_retain(v_2611);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9645, vn_t9647});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9648 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9648, 8));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9649 = rt_retain(v_2612);
VN_OWN Val vn_t9650 = rt_retain(g_ctor_122);
rt_retain(vn_bool(rt_eq(vn_t9649, vn_t9650)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2615 = ({
VN_OWN Val vn_t9651 = ({
VN_OWN Val vn_t9652 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9652, 122));
});
VN_OWN Val vn_t9653 = rt_retain(v_2611);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9651, vn_t9653});
});
{ VN_OWN Val v_2616 = ({
VN_OWN Val vn_t9654 = ({
VN_OWN Val vn_t9655 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9655, 123));
});
VN_OWN Val vn_t9656 = rt_retain(v_2611);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9654, vn_t9656});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9657 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9657, 124));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9658 = rt_retain(v_2612);
VN_OWN Val vn_t9659 = rt_retain(g_ctor_119);
rt_retain(vn_bool(rt_eq(vn_t9658, vn_t9659)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2617 = ({
VN_OWN Val vn_t9660 = ({
VN_OWN Val vn_t9661 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9661, 72));
});
VN_OWN Val vn_t9662 = rt_retain(v_2611);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9660, vn_t9662});
});
{
VN_OWN Val vn_t9663 = ({
VN_OWN Val vn_t9664 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9664, 43));
});
VN_OWN Val vn_t9665 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9666 = ({
VN_OWN Val vn_t9667 = ({
VN_OWN Val vn_t9668 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9668, 43));
});
rt_array_length(vn_t9667);
});
VN_OWN Val vn_t9669 = rt_retain(v_2611);
vn_result = rt_tail_make(fn_525_collectCaseStrictVarsList, 4, (Val[]){vn_t9663, vn_t9665, vn_t9666, vn_t9669});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9670 = rt_retain(v_2612);
VN_OWN Val vn_t9671 = rt_retain(g_ctor_120);
rt_retain(vn_bool(rt_eq(vn_t9670, vn_t9671)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9672 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9672, 8));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9673 = rt_retain(v_2612);
VN_OWN Val vn_t9674 = rt_retain(g_ctor_124);
rt_retain(vn_bool(rt_eq(vn_t9673, vn_t9674)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9675 = ({
VN_OWN Val vn_t9676 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9676, 53));
});
VN_OWN Val vn_t9677 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9678 = ({
VN_OWN Val vn_t9679 = ({
VN_OWN Val vn_t9680 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9680, 53));
});
rt_array_length(vn_t9679);
});
VN_OWN Val vn_t9681 = rt_retain(v_2611);
vn_result = rt_tail_make(fn_526_collectCaseStrictVarsFields, 4, (Val[]){vn_t9675, vn_t9677, vn_t9678, vn_t9681});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9682 = rt_retain(v_2612);
VN_OWN Val vn_t9683 = rt_retain(g_ctor_125);
rt_retain(vn_bool(rt_eq(vn_t9682, vn_t9683)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2618 = ({
VN_OWN Val vn_t9684 = ({
VN_OWN Val vn_t9685 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9685, 107));
});
VN_OWN Val vn_t9686 = rt_retain(v_2611);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9684, vn_t9686});
});
{
VN_OWN Val vn_t9687 = ({
VN_OWN Val vn_t9688 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9688, 53));
});
VN_OWN Val vn_t9689 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9690 = ({
VN_OWN Val vn_t9691 = ({
VN_OWN Val vn_t9692 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9692, 53));
});
rt_array_length(vn_t9691);
});
VN_OWN Val vn_t9693 = rt_retain(v_2611);
vn_result = rt_tail_make(fn_526_collectCaseStrictVarsFields, 4, (Val[]){vn_t9687, vn_t9689, vn_t9690, vn_t9693});
}
goto vn_loop_done;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9694 = rt_retain(v_2612);
VN_OWN Val vn_t9695 = rt_retain(g_ctor_126);
rt_retain(vn_bool(rt_eq(vn_t9694, vn_t9695)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9696 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9696, 107));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9697 = rt_retain(v_2612);
VN_OWN Val vn_t9698 = rt_retain(g_ctor_127);
rt_retain(vn_bool(rt_eq(vn_t9697, vn_t9698)));
});
if (rt_is_ctor(vn_tc, 2)) {
{
VN_OWN Val vn_t9699 = ({
VN_OWN Val vn_t9700 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9700, 55));
});
VN_OWN Val vn_t9701 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9702 = ({
VN_OWN Val vn_t9703 = ({
VN_OWN Val vn_t9704 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9704, 55));
});
rt_array_length(vn_t9703);
});
VN_OWN Val vn_t9705 = rt_retain(v_2611);
vn_result = rt_tail_make(fn_525_collectCaseStrictVarsList, 4, (Val[]){vn_t9699, vn_t9701, vn_t9702, vn_t9705});
}
goto vn_loop_done;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9706 = rt_retain(v_2612);
VN_OWN Val vn_t9707 = rt_retain(g_ctor_128);
rt_retain(vn_bool(rt_eq(vn_t9706, vn_t9707)));
});
if (rt_is_ctor(vn_tc, 2)) {
{ VN_OWN Val v_2619 = ({
VN_OWN Val vn_t9708 = ({
VN_OWN Val vn_t9709 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9709, 73));
});
VN_OWN Val vn_t9710 = rt_retain(v_2611);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9708, vn_t9710});
});
Val vn_ta_0 = ({
VN_OWN Val vn_t9711 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9711, 74));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

}

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9712 = rt_retain(v_2612);
VN_OWN Val vn_t9713 = rt_retain(g_ctor_129);
rt_retain(vn_bool(rt_eq(vn_t9712, vn_t9713)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9714 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9714, 134));
});
Val vn_ta_1 = rt_retain(v_2611);
rt_release(vn_la[0]); vn_la[0] = vn_ta_0;
rt_release(vn_la[1]); vn_la[1] = vn_ta_1;
goto vn_loop_top;

} else {
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9715 = rt_retain(v_2612);
VN_OWN Val vn_t9716 = rt_retain(g_ctor_134);
rt_retain(vn_bool(rt_eq(vn_t9715, vn_t9716)));
});
if (rt_is_ctor(vn_tc, 2)) {
Val vn_ta_0 = ({
VN_OWN Val vn_t9717 = rt_retain(v_2610);
rt_retain(rt_rec_get(vn_t9717, 108));
});
Val vn_ta_1 = rt_retain(v_2611);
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
}

}
}

}
}

}
}

}
}

}
}

}
}

}

}

}
if (!vn_t9631) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_524_collectCaseAltVars(Val *env, Val *args) {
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
VN_OWN Val vn_t9718 = rt_retain(args[0]);
VN_OWN Val vn_t9719 = rt_retain(args[1]);
VN_OWN Val vn_t9720 = rt_retain(args[2]);
VN_OWN Val vn_t9721 = rt_retain(args[3]);
int vn_t9722 = 0;
if (!vn_t9722) {
VN_OWN Val v_2620 = rt_retain(vn_t9718);
VN_OWN Val v_2621 = rt_retain(vn_t9719);
VN_OWN Val v_2622 = rt_retain(vn_t9720);
VN_OWN Val v_2623 = rt_retain(vn_t9721);
vn_t9722 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9723 = rt_retain(v_2621);
VN_OWN Val vn_t9724 = rt_retain(v_2622);
rt_retain(vn_bool(rt_ge(vn_t9723, vn_t9724)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2624 = ({
VN_OWN Val vn_t9725 = rt_retain(v_2620);
VN_OWN Val vn_t9726 = rt_retain(v_2621);
rt_array_get(vn_t9725, vn_t9726);
});
{ VN_OWN Val v_2625 = ({
VN_OWN Val vn_t9727 = ({
VN_OWN Val vn_t9728 = rt_retain(v_2624);
rt_retain(rt_rec_get(vn_t9728, 59));
});
VN_OWN Val vn_t9729 = rt_retain(v_2623);
rt_call_top(fn_503_collectStrictPatVars, 2, (Val[]){vn_t9727, vn_t9729});
});
{ VN_OWN Val v_2626 = ({
VN_OWN Val vn_t9730 = ({
VN_OWN Val vn_t9731 = rt_retain(v_2624);
rt_retain(rt_rec_get(vn_t9731, 133));
});
VN_OWN Val vn_t9732 = rt_retain(v_2623);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9730, vn_t9732});
});
Val vn_ta_0 = rt_retain(v_2620);
Val vn_ta_1 = ({
VN_OWN Val vn_t9733 = rt_retain(v_2621);
VN_OWN Val vn_t9734 = rt_int((int64_t)1LL);
rt_add(vn_t9733, vn_t9734);
});
Val vn_ta_2 = rt_retain(v_2622);
Val vn_ta_3 = rt_retain(v_2623);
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
if (!vn_t9722) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_525_collectCaseStrictVarsList(Val *env, Val *args) {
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
VN_OWN Val vn_t9735 = rt_retain(args[0]);
VN_OWN Val vn_t9736 = rt_retain(args[1]);
VN_OWN Val vn_t9737 = rt_retain(args[2]);
VN_OWN Val vn_t9738 = rt_retain(args[3]);
int vn_t9739 = 0;
if (!vn_t9739) {
VN_OWN Val v_2627 = rt_retain(vn_t9735);
VN_OWN Val v_2628 = rt_retain(vn_t9736);
VN_OWN Val v_2629 = rt_retain(vn_t9737);
VN_OWN Val v_2630 = rt_retain(vn_t9738);
vn_t9739 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9740 = rt_retain(v_2628);
VN_OWN Val vn_t9741 = rt_retain(v_2629);
rt_retain(vn_bool(rt_ge(vn_t9740, vn_t9741)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2631 = ({
VN_OWN Val vn_t9742 = ({
VN_OWN Val vn_t9743 = rt_retain(v_2627);
VN_OWN Val vn_t9744 = rt_retain(v_2628);
rt_array_get(vn_t9743, vn_t9744);
});
VN_OWN Val vn_t9745 = rt_retain(v_2630);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9742, vn_t9745});
});
Val vn_ta_0 = rt_retain(v_2627);
Val vn_ta_1 = ({
VN_OWN Val vn_t9746 = rt_retain(v_2628);
VN_OWN Val vn_t9747 = rt_int((int64_t)1LL);
rt_add(vn_t9746, vn_t9747);
});
Val vn_ta_2 = rt_retain(v_2629);
Val vn_ta_3 = rt_retain(v_2630);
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
if (!vn_t9739) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_526_collectCaseStrictVarsFields(Val *env, Val *args) {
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
VN_OWN Val vn_t9748 = rt_retain(args[0]);
VN_OWN Val vn_t9749 = rt_retain(args[1]);
VN_OWN Val vn_t9750 = rt_retain(args[2]);
VN_OWN Val vn_t9751 = rt_retain(args[3]);
int vn_t9752 = 0;
if (!vn_t9752) {
VN_OWN Val v_2632 = rt_retain(vn_t9748);
VN_OWN Val v_2633 = rt_retain(vn_t9749);
VN_OWN Val v_2634 = rt_retain(vn_t9750);
VN_OWN Val v_2635 = rt_retain(vn_t9751);
vn_t9752 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9753 = rt_retain(v_2633);
VN_OWN Val vn_t9754 = rt_retain(v_2634);
rt_retain(vn_bool(rt_ge(vn_t9753, vn_t9754)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2636 = ({
VN_OWN Val vn_t9755 = ({
VN_OWN Val vn_t9758 = ({
VN_OWN Val vn_t9756 = rt_retain(v_2632);
VN_OWN Val vn_t9757 = rt_retain(v_2633);
rt_array_get(vn_t9756, vn_t9757);
});
rt_retain(rt_rec_get(vn_t9758, 99));
});
VN_OWN Val vn_t9759 = rt_retain(v_2635);
rt_call_top(fn_523_collectCaseStrictVars, 2, (Val[]){vn_t9755, vn_t9759});
});
Val vn_ta_0 = rt_retain(v_2632);
Val vn_ta_1 = ({
VN_OWN Val vn_t9760 = rt_retain(v_2633);
VN_OWN Val vn_t9761 = rt_int((int64_t)1LL);
rt_add(vn_t9760, vn_t9761);
});
Val vn_ta_2 = rt_retain(v_2634);
Val vn_ta_3 = rt_retain(v_2635);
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
if (!vn_t9752) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_527_buildParamMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t9762 = rt_retain(args[0]);
VN_OWN Val vn_t9763 = rt_retain(args[1]);
VN_OWN Val vn_t9764 = rt_retain(args[2]);
VN_OWN Val vn_t9765 = rt_retain(args[3]);
int vn_t9766 = 0;
if (!vn_t9766) {
VN_OWN Val v_2637 = rt_retain(vn_t9762);
VN_OWN Val v_2638 = rt_retain(vn_t9763);
VN_OWN Val v_2639 = rt_retain(vn_t9764);
VN_OWN Val v_2640 = rt_retain(vn_t9765);
vn_t9766 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9767 = rt_retain(v_2638);
VN_OWN Val vn_t9768 = rt_retain(v_2639);
rt_retain(vn_bool(rt_ge(vn_t9767, vn_t9768)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2641 = ({
VN_OWN Val vn_t9769 = rt_retain(g_ctor_0);
rt_map_new(vn_t9769);
});
{ VN_OWN Val v_2642 = ({
VN_OWN Val vn_t9770 = ({
VN_OWN Val vn_t9771 = rt_retain(v_2637);
VN_OWN Val vn_t9772 = rt_retain(v_2638);
rt_array_get(vn_t9771, vn_t9772);
});
rt_call_top(fn_489_patBoundIds, 1, (Val[]){vn_t9770});
});
{ VN_OWN Val v_2643 = ({
VN_OWN Val vn_t9773 = rt_retain(v_2642);
VN_OWN Val vn_t9774 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9775 = ({
VN_OWN Val vn_t9776 = rt_retain(v_2642);
rt_array_length(vn_t9776);
});
VN_OWN Val vn_t9777 = rt_retain(v_2641);
rt_call_top(fn_529_markSmallerVars, 4, (Val[]){vn_t9773, vn_t9774, vn_t9775, vn_t9777});
});
{ VN_OWN Val v_2644 = ({
VN_OWN Val vn_t9778 = rt_retain(v_2640);
VN_OWN Val vn_t9779 = rt_retain(v_2641);
(rt_array_push(vn_t9778, vn_t9779), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2637);
Val vn_ta_1 = ({
VN_OWN Val vn_t9780 = rt_retain(v_2638);
VN_OWN Val vn_t9781 = rt_int((int64_t)1LL);
rt_add(vn_t9780, vn_t9781);
});
Val vn_ta_2 = rt_retain(v_2639);
Val vn_ta_3 = rt_retain(v_2640);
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
if (!vn_t9766) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_528_buildSmallerMaps(Val *env, Val *args) {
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
VN_OWN Val vn_t9782 = rt_retain(args[0]);
VN_OWN Val vn_t9783 = rt_retain(args[1]);
VN_OWN Val vn_t9784 = rt_retain(args[2]);
VN_OWN Val vn_t9785 = rt_retain(args[3]);
int vn_t9786 = 0;
if (!vn_t9786) {
VN_OWN Val v_2645 = rt_retain(vn_t9782);
VN_OWN Val v_2646 = rt_retain(vn_t9783);
VN_OWN Val v_2647 = rt_retain(vn_t9784);
VN_OWN Val v_2648 = rt_retain(vn_t9785);
vn_t9786 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9787 = rt_retain(v_2646);
VN_OWN Val vn_t9788 = rt_retain(v_2647);
rt_retain(vn_bool(rt_ge(vn_t9787, vn_t9788)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2649 = ({
VN_OWN Val vn_t9789 = rt_retain(g_ctor_0);
rt_map_new(vn_t9789);
});
{ VN_OWN Val v_2650 = ({
VN_OWN Val vn_t9790 = rt_retain(g_ctor_0);
rt_array_new(vn_t9790);
});
{ VN_OWN Val v_2651 = ({
VN_OWN Val vn_t9791 = ({
VN_OWN Val vn_t9792 = rt_retain(v_2645);
VN_OWN Val vn_t9793 = rt_retain(v_2646);
rt_array_get(vn_t9792, vn_t9793);
});
VN_OWN Val vn_t9794 = rt_retain(v_2650);
rt_call_top(fn_503_collectStrictPatVars, 2, (Val[]){vn_t9791, vn_t9794});
});
{ VN_OWN Val v_2652 = ({
VN_OWN Val vn_t9795 = rt_retain(v_2650);
VN_OWN Val vn_t9796 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9797 = ({
VN_OWN Val vn_t9798 = rt_retain(v_2650);
rt_array_length(vn_t9798);
});
VN_OWN Val vn_t9799 = rt_retain(v_2649);
rt_call_top(fn_529_markSmallerVars, 4, (Val[]){vn_t9795, vn_t9796, vn_t9797, vn_t9799});
});
{ VN_OWN Val v_2653 = ({
VN_OWN Val vn_t9800 = rt_retain(v_2648);
VN_OWN Val vn_t9801 = rt_retain(v_2649);
(rt_array_push(vn_t9800, vn_t9801), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2645);
Val vn_ta_1 = ({
VN_OWN Val vn_t9802 = rt_retain(v_2646);
VN_OWN Val vn_t9803 = rt_int((int64_t)1LL);
rt_add(vn_t9802, vn_t9803);
});
Val vn_ta_2 = rt_retain(v_2647);
Val vn_ta_3 = rt_retain(v_2648);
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
if (!vn_t9786) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_529_markSmallerVars(Val *env, Val *args) {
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
VN_OWN Val vn_t9804 = rt_retain(args[0]);
VN_OWN Val vn_t9805 = rt_retain(args[1]);
VN_OWN Val vn_t9806 = rt_retain(args[2]);
VN_OWN Val vn_t9807 = rt_retain(args[3]);
int vn_t9808 = 0;
if (!vn_t9808) {
VN_OWN Val v_2654 = rt_retain(vn_t9804);
VN_OWN Val v_2655 = rt_retain(vn_t9805);
VN_OWN Val v_2656 = rt_retain(vn_t9806);
VN_OWN Val v_2657 = rt_retain(vn_t9807);
vn_t9808 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9809 = rt_retain(v_2655);
VN_OWN Val vn_t9810 = rt_retain(v_2656);
rt_retain(vn_bool(rt_ge(vn_t9809, vn_t9810)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2658 = ({
VN_OWN Val vn_t9811 = rt_retain(v_2657);
VN_OWN Val vn_t9812 = ({
VN_OWN Val vn_t9813 = ({
VN_OWN Val vn_t9814 = rt_retain(v_2654);
VN_OWN Val vn_t9815 = rt_retain(v_2655);
rt_array_get(vn_t9814, vn_t9815);
});
rt_str_from_int(vn_t9813);
});
VN_OWN Val vn_t9816 = rt_int((int64_t)1LL);
(rt_map_set(vn_t9811, vn_t9812, vn_t9816), rt_retain(g_ctor_0));
});
Val vn_ta_0 = rt_retain(v_2654);
Val vn_ta_1 = ({
VN_OWN Val vn_t9817 = rt_retain(v_2655);
VN_OWN Val vn_t9818 = rt_int((int64_t)1LL);
rt_add(vn_t9817, vn_t9818);
});
Val vn_ta_2 = rt_retain(v_2656);
Val vn_ta_3 = rt_retain(v_2657);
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
if (!vn_t9808) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
Val fn_530_checkRecursiveCalls(Val *env, Val *args) {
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
VN_OWN Val vn_t9819 = rt_retain(args[0]);
VN_OWN Val vn_t9820 = rt_retain(args[1]);
VN_OWN Val vn_t9821 = rt_retain(args[2]);
VN_OWN Val vn_t9822 = rt_retain(args[3]);
VN_OWN Val vn_t9823 = rt_retain(args[4]);
VN_OWN Val vn_t9824 = rt_retain(args[5]);
VN_OWN Val vn_t9825 = rt_retain(args[6]);
VN_OWN Val vn_t9826 = rt_retain(args[7]);
int vn_t9827 = 0;
if (!vn_t9827) {
VN_OWN Val v_2659 = rt_retain(vn_t9819);
VN_OWN Val v_2660 = rt_retain(vn_t9820);
VN_OWN Val v_2661 = rt_retain(vn_t9821);
VN_OWN Val v_2662 = rt_retain(vn_t9822);
VN_OWN Val v_2663 = rt_retain(vn_t9823);
VN_OWN Val v_2664 = rt_retain(vn_t9824);
VN_OWN Val v_2665 = rt_retain(vn_t9825);
VN_OWN Val v_2666 = rt_retain(vn_t9826);
vn_t9827 = 1;
{
{ VN_OWN Val vn_tc = ({
VN_OWN Val vn_t9828 = rt_retain(v_2665);
VN_OWN Val vn_t9829 = rt_retain(v_2666);
rt_retain(vn_bool(rt_ge(vn_t9828, vn_t9829)));
});
if (rt_is_ctor(vn_tc, 2)) {
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

} else {
{ VN_OWN Val v_2667 = ({
VN_OWN Val vn_t9830 = rt_retain(v_2660);
VN_OWN Val vn_t9831 = rt_retain(v_2665);
rt_array_get(vn_t9830, vn_t9831);
});
{ VN_OWN Val v_2668 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9832 = rt_retain(v_2661);
VN_OWN Val vn_t9833 = ({
VN_OWN Val vn_t9834 = ({
VN_OWN Val vn_t9835 = rt_retain(v_2667);
rt_retain(rt_rec_get(vn_t9835, 141));
});
rt_str_from_int(vn_t9834);
});
rt_retain(vn_bool(rt_map_has(vn_t9832, vn_t9833)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9836 = ({
VN_OWN Val vn_t9838 = ({
VN_OWN Val vn_t9839 = rt_retain(v_2667);
rt_retain(rt_rec_get(vn_t9839, 43));
});
VN_OWN Val vn_t9840 = rt_retain(v_2662);
VN_OWN Val vn_t9841 = rt_retain(v_2663);
VN_OWN Val vn_t9842 = rt_retain(v_2664);
rt_call_top(fn_531_callDecreases, 4, (Val[]){vn_t9838, vn_t9840, vn_t9841, vn_t9842});
});
VN_OWN Val vn_t9837 = rt_int((int64_t)1LL);
rt_retain(vn_bool(rt_eq(vn_t9836, vn_t9837)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9843 = rt_retain(v_2659);
VN_OWN Val vn_t9844 = rt_retain(v_2660);
VN_OWN Val vn_t9845 = rt_retain(v_2661);
VN_OWN Val vn_t9846 = rt_retain(v_2662);
VN_OWN Val vn_t9847 = rt_retain(v_2663);
VN_OWN Val vn_t9848 = rt_retain(v_2664);
VN_OWN Val vn_t9849 = ({
VN_OWN Val vn_t9850 = rt_retain(v_2665);
VN_OWN Val vn_t9851 = rt_int((int64_t)1LL);
rt_add(vn_t9850, vn_t9851);
});
VN_OWN Val vn_t9852 = rt_retain(v_2666);
rt_call_top(fn_530_checkRecursiveCalls, 8, (Val[]){vn_t9843, vn_t9844, vn_t9845, vn_t9846, vn_t9847, vn_t9848, vn_t9849, vn_t9852});
})) : (({
VN_OWN Val vn_t9853 = ({
VN_OWN Val vn_t9854 = ({
VN_OWN Val vn_t9856 = rt_str_new("termination check failed: recursive call to '", 45);
VN_OWN Val vn_t9857 = rt_retain(v_2659);
rt_str_concat(vn_t9856, vn_t9857);
});
VN_OWN Val vn_t9855 = rt_str_new("' does not structurally decrease", 32);
rt_str_concat(vn_t9854, vn_t9855);
});
rt_call_top(fn_162_rFail, 1, (Val[]){vn_t9853});
}));
})) : (({
VN_OWN Val vn_t9858 = rt_retain(v_2659);
VN_OWN Val vn_t9859 = rt_retain(v_2660);
VN_OWN Val vn_t9860 = rt_retain(v_2661);
VN_OWN Val vn_t9861 = rt_retain(v_2662);
VN_OWN Val vn_t9862 = rt_retain(v_2663);
VN_OWN Val vn_t9863 = rt_retain(v_2664);
VN_OWN Val vn_t9864 = ({
VN_OWN Val vn_t9865 = rt_retain(v_2665);
VN_OWN Val vn_t9866 = rt_int((int64_t)1LL);
rt_add(vn_t9865, vn_t9866);
});
VN_OWN Val vn_t9867 = rt_retain(v_2666);
rt_call_top(fn_530_checkRecursiveCalls, 8, (Val[]){vn_t9858, vn_t9859, vn_t9860, vn_t9861, vn_t9862, vn_t9863, vn_t9864, vn_t9867});
}));
});
vn_result = rt_int((int64_t)0LL);
goto vn_loop_done;

}

}

}
}

}

}
if (!vn_t9827) rt_match_fail();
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
Val fn_531_callDecreases(Val *env, Val *args) {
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
VN_OWN Val vn_t9868 = rt_retain(args[0]);
VN_OWN Val vn_t9869 = rt_retain(args[1]);
VN_OWN Val vn_t9870 = rt_retain(args[2]);
VN_OWN Val vn_t9871 = rt_retain(args[3]);
int vn_t9872 = 0;
if (!vn_t9872) {
VN_OWN Val v_2669 = rt_retain(vn_t9868);
VN_OWN Val v_2670 = rt_retain(vn_t9869);
VN_OWN Val v_2671 = rt_retain(vn_t9870);
VN_OWN Val v_2672 = rt_retain(vn_t9871);
vn_t9872 = 1;
{
{ VN_OWN Val v_2673 = ({
VN_OWN Val vn_c = ({
VN_OWN Val vn_t9873 = ({
VN_OWN Val vn_t9875 = rt_retain(v_2669);
rt_array_length(vn_t9875);
});
VN_OWN Val vn_t9874 = rt_retain(v_2672);
rt_retain(vn_bool(rt_lt(vn_t9873, vn_t9874)));
});
rt_is_ctor(vn_c, 2) ? (({
VN_OWN Val vn_t9876 = rt_retain(v_2669);
rt_array_length(vn_t9876);
})) : (rt_retain(v_2672));
});
{
VN_OWN Val vn_t9877 = rt_retain(v_2669);
VN_OWN Val vn_t9878 = rt_retain(v_2670);
VN_OWN Val vn_t9879 = rt_retain(v_2671);
VN_OWN Val vn_t9880 = rt_int((int64_t)0LL);
VN_OWN Val vn_t9881 = rt_retain(v_2673);
vn_result = rt_tail_make(fn_532_callDecreasesGo, 5, (Val[]){vn_t9877, vn_t9878, vn_t9879, vn_t9880, vn_t9881});
}
goto vn_loop_done;

}

}

}
if (!vn_t9872) rt_match_fail();
goto vn_loop_done;
  }
vn_loop_done: ;
  rt_release(vn_la[3]);
  rt_release(vn_la[2]);
  rt_release(vn_la[1]);
  rt_release(vn_la[0]);
  return vn_result;
}
