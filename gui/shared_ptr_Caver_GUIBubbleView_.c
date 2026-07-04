// boost::shared_ptr<Caver::GUIBubbleView>::shared_ptr<Caver::GUIBubbleView>(Caver::GUIBubbleView*)
// source: libswordigo_v1.4.12.so.c:302390-302426 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUIBubbleView *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00442398 to 005423cf has its CatchHandler @ 00442428
  *(GUIBubbleView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cad78;
  *(undefined8 **)(this + 8) = puVar1;
                    // try { // try from 004423d0 to 00542487 has its CatchHandler @ 004422d0
  if (param_1 != (GUIBubbleView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUILabel>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUILabel>::dispose()



