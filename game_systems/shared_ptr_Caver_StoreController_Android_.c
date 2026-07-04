// boost::shared_ptr<Caver::StoreController_Android>::shared_ptr<Caver::StoreController_Android>(Caver::StoreController_Android*)
// source: libswordigo_v1.4.12.so.c:496077-496093 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,StoreController_Android *param_1)

{
  undefined8 *puVar1;
  
  *(StoreController_Android **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d50d8;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}


