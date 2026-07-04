// boost::shared_ptr<Caver::GameOverView>::shared_ptr<Caver::GameOverView>(Caver::GameOverView*)
// source: libswordigo_v1.4.12.so.c:306724-306761 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GameOverView *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00448460 to 0054846f has its CatchHandler @ 0044cf50
  *(GameOverView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
                    // try { // try from 00448484 to 00548497 has its CatchHandler @ 0044ef88
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cb4d8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GameOverView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 004484b4 to 005484c3 has its CatchHandler @ 0044cf48
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameOverView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameOverView>::dispose()



