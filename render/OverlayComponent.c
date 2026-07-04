// Caver::OverlayComponent::OverlayComponent()
// source: libswordigo_v1.4.12.so.c:74546-74566 (impl)
// address: 0x001daeb9
void __thiscall Caver::OverlayComponent::OverlayComponent(OverlayComponent *this)

{
  OverlayComponent *pOVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (OverlayComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pOVar1 = this + 0x48;
  *(undefined8 *)pOVar1 = 0;
  *(undefined ***)this = &PTR__Component_007ba7b0;
  *(undefined8 *)(this + 0x50) = 0;
  *(OverlayComponent **)(this + 0x58) = pOVar1;
  *(OverlayComponent **)(this + 0x60) = pOVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007ba910;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007ba8d0;
  return;
}


// Caver::OverlayComponent::InitWithComponent(Caver::OverlayComponent const*)
// source: libswordigo_v1.4.12.so.c:74572-74579 (impl)
// address: 0x001daf09
void __thiscall
Caver::OverlayComponent::InitWithComponent(OverlayComponent *this,OverlayComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::OverlayComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:74665-74670 (impl)
// address: 0x001daf31
void Caver::OverlayComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::OverlayComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:74687-74694 (impl)
// address: 0x001daf47
void Caver::OverlayComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  Component::SetValueForBindedProperty((Component *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::OverlayComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:74714-74718 (impl)
// address: 0x001daf51
int Caver::OverlayComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::OverlayComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:74758-74762 (impl)
undefined8 Caver::OverlayComponent::ShouldSave(void)

{
  return 1;
}


// Caver::OverlayComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:74778-74782 (impl)
bool __thiscall Caver::OverlayComponent::ImplementsInterface(OverlayComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::OverlayComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:74788-74795 (impl)
void __thiscall
Caver::OverlayComponent::RegisterInterfaces(OverlayComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::OverlayComponent::Interface()
// source: libswordigo_v1.4.12.so.c:74821-74825 (impl)
code * Caver::OverlayComponent::Interface(void)

{
  return Interface;
}


