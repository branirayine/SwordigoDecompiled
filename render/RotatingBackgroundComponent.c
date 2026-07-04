// Caver::RotatingBackgroundComponent::Create()
// source: libswordigo_v1.4.12.so.c:99590-99598 (impl)
RotatingBackgroundComponent * Caver::RotatingBackgroundComponent::Create(void)

{
  RotatingBackgroundComponent *this;
  
  this = operator_new(0x98);
  RotatingBackgroundComponent(this);
  return this;
}


// Caver::RotatingBackgroundComponent::RotatingBackgroundComponent()
// source: libswordigo_v1.4.12.so.c:177364-177374 (impl)
// address: 0x0022100d
void __thiscall
Caver::RotatingBackgroundComponent::RotatingBackgroundComponent(RotatingBackgroundComponent *this)

{
  BackgroundComponent::BackgroundComponent((BackgroundComponent *)this);
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)this = &PTR__BackgroundComponent_007c47b0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4910;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c48d0;
  return;
}


// Caver::RotatingBackgroundComponent::InitWithComponent(Caver::RotatingBackgroundComponent const*)
// source: libswordigo_v1.4.12.so.c:177380-177387 (impl)
// address: 0x00221035
void Caver::RotatingBackgroundComponent::InitWithComponent(RotatingBackgroundComponent *param_1)

{
  BackgroundComponent *in_x1;
  
  BackgroundComponent::InitWithComponent((BackgroundComponent *)param_1,in_x1);
  return;
}


// Caver::RotatingBackgroundComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:177446-177451 (impl)
// address: 0x0022104b
void Caver::RotatingBackgroundComponent::ValueForBindedProperty(int param_1)

{
  BackgroundComponent::ValueForBindedProperty(param_1);
  return;
}


// Caver::RotatingBackgroundComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:177470-177479 (impl)
// address: 0x00221061
void Caver::RotatingBackgroundComponent::SetValueForBindedProperty
               (int param_1,BindingValue *param_2)

{
  BindingValue *in_x2;
  
  BackgroundComponent::SetValueForBindedProperty
            ((BackgroundComponent *)(ulong)(uint)param_1,(int)param_2,in_x2);
  return;
}


// Caver::RotatingBackgroundComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:177500-177506 (impl)
// address: 0x00221071
void __thiscall
Caver::RotatingBackgroundComponent::Update(RotatingBackgroundComponent *this,float param_1)

{
  *(float *)(this + 0x90) = param_1 * -0.01 * 6.2831855 + *(float *)(this + 0x90);
  return;
}


// Caver::RotatingBackgroundComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:177707-177711 (impl)
undefined8 Caver::RotatingBackgroundComponent::ShouldSave(void)

{
  return 1;
}


// Caver::RotatingBackgroundComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:177717-177723 (impl)
bool __thiscall
Caver::RotatingBackgroundComponent::ImplementsInterface
          (RotatingBackgroundComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == BackgroundComponent::Interface;
}


// Caver::RotatingBackgroundComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:177729-177738 (impl)
void __thiscall
Caver::RotatingBackgroundComponent::RegisterInterfaces
          (RotatingBackgroundComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface((Component *)this,param_1,(long)BackgroundComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::RotatingBackgroundComponent::Interface()
// source: libswordigo_v1.4.12.so.c:177774-177778 (impl)
code * Caver::RotatingBackgroundComponent::Interface(void)

{
  return Interface;
}


