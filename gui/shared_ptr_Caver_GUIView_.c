// boost::shared_ptr<Caver::GUIView>::shared_ptr<Caver::GUIView>(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:344402-344439 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUIView *param_1)

{
  undefined8 *puVar1;
  
  *(GUIView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
                    // catch() { ... } // from try @ 00488dcc with catch @ 00488d9c
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cd5a8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GUIView *)0x0) {
                    // try { // try from 00488db8 to 00588dcb has its CatchHandler @ 00488df0
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 00488dcc to 00588df3 has its CatchHandler @ 00488d9c
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIView>::dispose()



