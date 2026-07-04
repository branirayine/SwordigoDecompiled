// boost::shared_ptr<Caver::TargetFrame>::shared_ptr<Caver::TargetFrame>(Caver::TargetFrame*)
// source: libswordigo_v1.4.12.so.c:394046-394081 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,TargetFrame *param_1)

{
  undefined8 *puVar1;
  
  *(TargetFrame **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cfe48;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (TargetFrame *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 004d9434 to 005d943b has its CatchHandler @ 004d94e4
  return;
}



// boost::detail::sp_counted_impl_p<Caver::TargetFrame>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::TargetFrame>::dispose()



