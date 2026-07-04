// Caver::UtilityShapeComponent::Create()
// source: libswordigo_v1.4.12.so.c:98970-98982 (impl)
ShapeComponent * Caver::UtilityShapeComponent::Create(void)

{
  ShapeComponent *this;
  
  this = operator_new(0x88);
  memset(this,0,0x88);
  ShapeComponent::ShapeComponent(this);
  *(undefined ***)this = &PTR__ShapeComponent_007bca58;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bcbd0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bcb90;
  return this;
}


// Caver::UtilityShapeComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:99874-99879 (impl)
bool __thiscall
Caver::UtilityShapeComponent::ImplementsInterface(UtilityShapeComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == ShapeComponent::Interface;
}


// Caver::UtilityShapeComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:99885-99894 (impl)
void __thiscall
Caver::UtilityShapeComponent::RegisterInterfaces
          (UtilityShapeComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)ShapeComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::UtilityShapeComponent::Interface()
// source: libswordigo_v1.4.12.so.c:99933-99937 (impl)
code * Caver::UtilityShapeComponent::Interface(void)

{
  return Interface;
}


