// boost::shared_ptr<Caver::ProfileManagerLoadingView>::shared_ptr<Caver::ProfileManagerLoadingView>(Caver::ProfileManagerLoadingView*)
// source: libswordigo_v1.4.12.so.c:362740-362776 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,ProfileManagerLoadingView *param_1)

{
  undefined8 *puVar1;
  
  *(ProfileManagerLoadingView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // try { // try from 004a9340 to 005a9367 has its CatchHandler @ 004a936c
  *puVar1 = &PTR__sp_counted_base_007cebf8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (ProfileManagerLoadingView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ProfileManagerLoadingView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ProfileManagerLoadingView>::dispose()



