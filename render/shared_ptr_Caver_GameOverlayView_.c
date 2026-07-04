// boost::shared_ptr<Caver::GameOverlayView>::shared_ptr<Caver::GameOverlayView>(Caver::GameOverlayView*)
// source: libswordigo_v1.4.12.so.c:312155-312199 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GameOverlayView *param_1)

{
  undefined8 *puVar1;
  
                    // catch() { ... } // from try @ 00450890 with catch @ 004508a4
  *(GameOverlayView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 004508b8 to 005508cf has its CatchHandler @ 004508b8
                    // catch() { ... } // from try @ 004508b8 with catch @ 004508b8
                    // catch() { ... } // from try @ 004508d4 with catch @ 004508b8
  puVar1 = operator_new(0x20);
                    // try { // try from 004508d0 to 005508d3 has its CatchHandler @ 004508e4
  puVar1[3] = param_1;
                    // try { // try from 004508d4 to 005508f7 has its CatchHandler @ 004508b8
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cb728;
  *(undefined8 **)(this + 8) = puVar1;
                    // catch() { ... } // from try @ 004508d0 with catch @ 004508e4
  if (param_1 != (GameOverlayView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 004508f8 to 0055090f has its CatchHandler @ 004508f8
                    // catch() { ... } // from try @ 004508f8 with catch @ 004508f8
                    // catch() { ... } // from try @ 00450914 with catch @ 004508f8
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameOverlayView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameOverlayView>::dispose()



