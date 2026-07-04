// boost::shared_ptr<Caver::ProfileSelectionViewController>::shared_ptr<Caver::ProfileSelectionViewController>(Caver::ProfileSelectionViewController*)
// source: libswordigo_v1.4.12.so.c:330451-330487 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,ProfileSelectionViewController *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0046fec4 to 005703cf has its CatchHandler @ 0046fbf0
  *(ProfileSelectionViewController **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cc8c8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (ProfileSelectionViewController *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ProfileSelectionViewController>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ProfileSelectionViewController>::dispose()



