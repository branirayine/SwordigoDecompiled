// boost::shared_ptr<Caver::PauseView>::shared_ptr<Caver::PauseView>(Caver::PauseView*)
// source: libswordigo_v1.4.12.so.c:330778-330814 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,PauseView *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 004704bc to 005704e3 has its CatchHandler @ 00470578
  *(PauseView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 004704e4 to 0057059b has its CatchHandler @ 004703d8
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cc9f8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (PauseView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PauseView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PauseView>::dispose()



