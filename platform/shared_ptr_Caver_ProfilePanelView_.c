// boost::shared_ptr<Caver::ProfilePanelView>::shared_ptr<Caver::ProfilePanelView>(Caver::ProfilePanelView*)
// source: libswordigo_v1.4.12.so.c:359267-359285 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,ProfilePanelView *param_1)

{
  undefined8 *puVar1;
  
  *(ProfilePanelView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007ce5e8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (ProfilePanelView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}


