// boost::detail::sp_counted_impl_p<Caver::CreditsView>::dispose()
// source: libswordigo_v1.4.12.so.c:347510-347526 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0048dd38. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
                    // try { // try from 0048dd3c to 0058dd3f has its CatchHandler @ 0048dd68
  return;
}



// boost::detail::sp_counted_impl_p<Caver::CreditsView>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::CreditsView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:347527-347669 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // try { // try from 0048dd40 to 0058dd7b has its CatchHandler @ 0048dc80
  return 0;
}



// void 
// boost::enable_shared_from_this<Caver::GUIResponder>::_internal_accept_owner<Caver::CreditsView,
// Caver::CreditsView>(boost::shared_ptr<Caver::CreditsView> const*, Caver::CreditsView*) const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,CreditsView *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
                    // catch() { ... } // from try @ 0048dd3c with catch @ 0048dd68
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
                    // try { // try from 0048dd7c to 0058dda7 has its CatchHandler @ 0048dd7c
                    // catch() { ... } // from try @ 0048dd7c with catch @ 0048dd7c
                    // catch() { ... } // from try @ 0048def4 with catch @ 0048dd7c
    *(CreditsView **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
                    // try { // try from 0048dda8 to 0058ddbb has its CatchHandler @ 0048e1b8
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
                    // try { // try from 0048ddcc to 0058ddd7 has its CatchHandler @ 0048e14c
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // try { // try from 0048ddfc to 0058de37 has its CatchHandler @ 0048e0e8
                    // WARNING: Could not recover jumptable at 0x0048de10. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void,
// Caver::CreditsViewController, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::CreditsViewController*>, boost::arg<1>, boost::arg<2>
// > > >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
                    // try { // try from 0048deb8 to 0058def3 has its CatchHandler @ 0048e050
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf2IvN5Caver21CreditsViewControllerEPvPNS4_8GUIEventEEENS0_5list3INS0_5valueIPS5_EENS_3argILi1EEENSE_ILi2EEEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_0048de90;
    }
  }
                    // try { // try from 0048de84 to 0058de8f has its CatchHandler @ 0048e0ac
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_0048de90:
  *param_2 = (long)param_1;
                    // try { // try from 0048def4 to 0058e1bb has its CatchHandler @ 0048dd7c
  return;
}



// boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void,
// boost::_mfi::mf2<void, Caver::CreditsViewController, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::CreditsViewController*>, boost::arg<1>, boost::arg<2>
// > >, void, void*, Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*,
// Caver::GUIEvent*)

void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,void *param_2,GUIEvent *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x0048df18. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: Removing unreachable block (ram,0x00491100)


