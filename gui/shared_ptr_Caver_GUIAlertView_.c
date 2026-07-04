// boost::shared_ptr<Caver::GUIAlertView>::shared_ptr<Caver::GUIAlertView>(Caver::GUIAlertView*)
// source: libswordigo_v1.4.12.so.c:301837-301855 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUIAlertView *param_1)

{
  undefined8 *puVar1;
  
  *(GUIAlertView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cac88;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GUIAlertView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}


