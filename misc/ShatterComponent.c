// Caver::ShatterComponent::Create()
// source: libswordigo_v1.4.12.so.c:99170-99178 (impl)
ShatterComponent * Caver::ShatterComponent::Create(void)

{
  ShatterComponent *this;
  
  this = operator_new(0x70);
  ShatterComponent(this);
  return this;
}


// Caver::ShatterComponent::Interface()
// source: libswordigo_v1.4.12.so.c:106188-106192 (impl)
code * Caver::ShatterComponent::Interface(void)

{
  return Interface;
}


// Caver::ShatterComponent::ShatterComponent()
// source: libswordigo_v1.4.12.so.c:171547-171567 (impl)
// address: 0x0021d501
void __thiscall Caver::ShatterComponent::ShatterComponent(ShatterComponent *this)

{
  ShatterComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ShatterComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar1 = this + 0x48;
  *(undefined8 *)pSVar1 = 0;
  *(undefined ***)this = &PTR__Component_007c3d80;
  *(undefined8 *)(this + 0x50) = 0;
  *(ShatterComponent **)(this + 0x58) = pSVar1;
  *(ShatterComponent **)(this + 0x60) = pSVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3ed8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c3e98;
  return;
}


// Caver::ShatterComponent::InitWithComponent(Caver::ShatterComponent const*)
// source: libswordigo_v1.4.12.so.c:171573-171580 (impl)
// address: 0x0021d551
void __thiscall
Caver::ShatterComponent::InitWithComponent(ShatterComponent *this,ShatterComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::ShatterComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:171665-171670 (impl)
// address: 0x0021d579
void Caver::ShatterComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ShatterComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:171687-171694 (impl)
// address: 0x0021d58f
void Caver::ShatterComponent::SetValueForBindedProperty(int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  Component::SetValueForBindedProperty((Component *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::ShatterComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:171884-171888 (impl)
// address: 0x0021d8d5
void Caver::ShatterComponent::Update(float param_1)

{
  return;
}


// Caver::ShatterComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:171956-171960 (impl)
bool __thiscall Caver::ShatterComponent::ImplementsInterface(ShatterComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ShatterComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:171966-171973 (impl)
void __thiscall
Caver::ShatterComponent::RegisterInterfaces(ShatterComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


