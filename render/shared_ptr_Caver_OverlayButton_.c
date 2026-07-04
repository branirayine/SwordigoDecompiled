// boost::shared_ptr<Caver::OverlayButton>::shared_ptr<Caver::OverlayButton>(Caver::OverlayButton*)
// source: libswordigo_v1.4.12.so.c:393522-393560 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,OverlayButton *param_1)

{
  undefined8 *puVar1;
  
  *(OverlayButton **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d89dc with catch @ 004d8a94
                    // try { // try from 004d8a98 to 005d8a9f has its CatchHandler @ 004d8aa8
                    // try { // try from 004d8aa0 to 005d8aab has its CatchHandler @ 004d8994
  puVar1[3] = param_1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d8a98 with catch @ 004d8aa8
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cfcf8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (OverlayButton *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::OverlayButton>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::OverlayButton>::dispose()



