// boost::shared_ptr<Caver::Proto::ObjectTemplate>::shared_ptr<Caver::Proto::ObjectTemplate>(Caver::Proto::ObjectTemplate*)
// source: libswordigo_v1.4.12.so.c:474228-474260 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,ObjectTemplate *param_1)

{
  undefined8 *puVar1;
  
  *(ObjectTemplate **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
                    // try { // try from 0055f250 to 0065f27b has its CatchHandler @ 0055f398
  *puVar1 = &PTR__sp_counted_base_007d47f8;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Proto::ObjectTemplate>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Proto::ObjectTemplate>::dispose()



