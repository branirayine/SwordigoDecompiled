// boost::detail::sp_counted_impl_p<Caver::OfflineAchievementsView>::dispose()
// source: libswordigo_v1.4.12.so.c:343003-343139 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 004861d4 to 005862e3 has its CatchHandler @ 00485fe0
                    // WARNING: Could not recover jumptable at 0x004861dc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::OfflineAchievementsView>::get_deleter(std::type_info
// const&)

undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}



// void 
// boost::enable_shared_from_this<Caver::GUIResponder>::_internal_accept_owner<Caver::OfflineAchievementsView,
// Caver::OfflineAchievementsView>(boost::shared_ptr<Caver::OfflineAchievementsView> const*,
// Caver::OfflineAchievementsView*) const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,OfflineAchievementsView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(OfflineAchievementsView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004862b4. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void,
// Caver::OfflineAchievementsViewController, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::OfflineAchievementsViewController*>, boost::arg<1>,
// boost::arg<2> > > >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
                    // catch() { ... } // from try @ 0048604c with catch @ 00486320
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
                    // try { // try from 0048634c to 005863db has its CatchHandler @ 00485fe0
      puVar3 = *param_1;
                    // catch() { ... } // from try @ 004862e4 with catch @ 00486350
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
                    // catch() { ... } // from try @ 00486024 with catch @ 00486354
    }
                    // catch() { ... } // from try @ 00486014 with catch @ 00486358
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
                    // catch() { ... } // from try @ 00486038 with catch @ 0048636c
                    // catch() { ... } // from try @ 00486078 with catch @ 0048636c
      pcVar2 = *(char **)(*param_2 + 8);
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf2IvN5Caver33OfflineAchievementsViewControllerEPvPNS4_8GUIEventEEENS0_5list3INS0_5valueIPS5_EENS_3argILi1EEENSE_ILi2EEEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_00486334;
    }
  }
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_00486334:
  *param_2 = (long)param_1;
  return;
}



// boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void,
// boost::_mfi::mf2<void, Caver::OfflineAchievementsViewController, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::OfflineAchievementsViewController*>, boost::arg<1>,
// boost::arg<2> > >, void, void*,
// Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*, Caver::GUIEvent*)



