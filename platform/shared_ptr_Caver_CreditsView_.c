// boost::shared_ptr<Caver::CreditsView>::shared_ptr<Caver::CreditsView>(Caver::CreditsView*)
// source: libswordigo_v1.4.12.so.c:347472-347509 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,CreditsView *param_1)

{
  undefined8 *puVar1;
  
  *(CreditsView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cdcf8;
  *(undefined8 **)(this + 8) = puVar1;
                    // try { // try from 0048dc80 to 0058dd3b has its CatchHandler @ 0048dc80
                    // catch() { ... } // from try @ 0048dc80 with catch @ 0048dc80
                    // catch() { ... } // from try @ 0048dd40 with catch @ 0048dc80
  if (param_1 != (CreditsView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::CreditsView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::CreditsView>::dispose()



