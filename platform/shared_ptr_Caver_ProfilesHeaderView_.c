// boost::shared_ptr<Caver::ProfilesHeaderView>::shared_ptr<Caver::ProfilesHeaderView>(Caver::ProfilesHeaderView*)
// source: libswordigo_v1.4.12.so.c:359375-359393 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,ProfilesHeaderView *param_1)

{
  undefined8 *puVar1;
  
  *(ProfilesHeaderView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007ce638;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (ProfilesHeaderView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}


