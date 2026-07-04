// boost::shared_ptr<Caver::GUILoadingView>::shared_ptr<Caver::GUILoadingView>(Caver::GUILoadingView*)
// source: libswordigo_v1.4.12.so.c:300507-300543 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUILoadingView *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 0043e5e0 to 0053e5eb has its CatchHandler @ 0043eba4
  *(GUILoadingView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cab48;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GUILoadingView *)0x0) {
                    // try { // try from 0043e614 to 0053e64f has its CatchHandler @ 0043eb48
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUILoadingView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUILoadingView>::dispose()



