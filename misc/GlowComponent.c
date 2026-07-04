// Caver::GlowComponent::RequiresTexturing()
// source: libswordigo_v1.4.12.so.c:138784-138788 (impl)
undefined8 Caver::GlowComponent::RequiresTexturing(void)

{
  return 0;
}


// Caver::GlowComponent::Interface()
// source: libswordigo_v1.4.12.so.c:138804-138808 (impl)
code * Caver::GlowComponent::Interface(void)

{
  return Interface;
}


// Caver::GlowComponent::GlowComponent()
// source: libswordigo_v1.4.12.so.c:162770-162795 (impl)
// address: 0x00217d81
void __thiscall Caver::GlowComponent::GlowComponent(GlowComponent *this)

{
  GlowComponent *pGVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (GlowComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pGVar1 = this + 0x48;
  *(undefined8 *)pGVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c3028;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2fe8;
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined ***)this = &PTR__Component_007c2ec0;
  *(undefined8 *)(this + 0x50) = 0;
  *(GlowComponent **)(this + 0x58) = pGVar1;
  *(GlowComponent **)(this + 0x60) = pGVar1;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (GlowComponent)0x1;
  *(long *)(this + 0x7c) = auVar2._8_8_;
  *(long *)(this + 0x74) = auVar2._0_8_;
  return;
}


// Caver::GlowComponent::InitWithComponent(Caver::GlowComponent const*)
// source: libswordigo_v1.4.12.so.c:162801-162807 (impl)
// address: 0x00217de1
void __thiscall Caver::GlowComponent::InitWithComponent(GlowComponent *this,GlowComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::GlowComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:162838-162845 (impl)
// address: 0x00217df5
void Caver::GlowComponent::GetBindings(vector *param_1)

{
  vector *in_x1;
  
  Component::GetBindings((Component *)param_1,in_x1);
  return;
}


// Caver::GlowComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:162891-162896 (impl)
// address: 0x00217e09
void Caver::GlowComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::GlowComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:162913-162920 (impl)
// address: 0x00217e1f
void __thiscall
Caver::GlowComponent::SetValueForBindedProperty
          (GlowComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::GlowComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:162984-162988 (impl)
bool __thiscall Caver::GlowComponent::ImplementsInterface(GlowComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::GlowComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:162994-163001 (impl)
void __thiscall
Caver::GlowComponent::RegisterInterfaces(GlowComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


