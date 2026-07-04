// boost::detail::sp_counted_impl_p<Caver::GameOverViewController>::dispose()
// source: libswordigo_v1.4.12.so.c:323696-323785 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // try { // try from 004652dc to 005653ab has its CatchHandler @ 004652dc
                    // catch() { ... } // from try @ 004652dc with catch @ 004652dc
                    // catch() { ... } // from try @ 00465660 with catch @ 004652dc
                    // catch() { ... } // from try @ 00465920 with catch @ 004652dc
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004652e8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameOverViewController>::get_deleter(std::type_info
// const&)

undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}



// void 
// boost::enable_shared_from_this<Caver::GUIViewController>::_internal_accept_owner<Caver::GameOverViewController,
// Caver::GameOverViewController>(boost::shared_ptr<Caver::GameOverViewController> const*,
// Caver::GameOverViewController*) const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,GameOverViewController *param_2)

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
    *(GameOverViewController **)this = param_2;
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
                    // try { // try from 004653ac to 005653bb has its CatchHandler @ 00465974
                    // WARNING: Could not recover jumptable at 0x004653c0. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PortalViewController>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PortalViewController>::dispose()



