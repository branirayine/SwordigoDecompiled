// Caver::ManaComponent::Interface()
// source: libswordigo_v1.4.12.so.c:125831-125835 (impl)
code * Caver::ManaComponent::Interface(void)

{
  return Interface;
}


// Caver::ManaComponent::ManaComponent()
// source: libswordigo_v1.4.12.so.c:131703-131726 (impl)
// address: 0x00201cc1
void __thiscall Caver::ManaComponent::ManaComponent(ManaComponent *this)

{
  ManaComponent *pMVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ManaComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pMVar1 = this + 0x48;
  *(undefined8 *)pMVar1 = 0;
  *(undefined ***)this = &PTR__Component_007bf610;
  *(undefined8 *)(this + 0x50) = 0;
  *(ManaComponent **)(this + 0x58) = pMVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(ManaComponent **)(this + 0x60) = pMVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bf768;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bf728;
  *(undefined4 *)(this + 0x80) = 0;
  return;
}


// Caver::ManaComponent::InitWithComponent(Caver::ManaComponent const*)
// source: libswordigo_v1.4.12.so.c:131732-131738 (impl)
// address: 0x00201d19
void __thiscall Caver::ManaComponent::InitWithComponent(ManaComponent *this,ManaComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::ManaComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:131769-131776 (impl)
// address: 0x00201d2d
void Caver::ManaComponent::GetBindings(vector *param_1)

{
  vector *in_x1;
  
  Component::GetBindings((Component *)param_1,in_x1);
  return;
}


// Caver::ManaComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:131822-131827 (impl)
// address: 0x00201d41
void Caver::ManaComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ManaComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:131844-131851 (impl)
// address: 0x00201d57
void __thiscall
Caver::ManaComponent::SetValueForBindedProperty
          (ManaComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ManaComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:131871-131875 (impl)
// address: 0x00201d61
int Caver::ManaComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ManaComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:131891-131956 (impl)
// address: 0x00201d65
void __thiscall Caver::ManaComponent::Update(ManaComponent *this,float param_1)

{
  uint uVar1;
  GameEvent *pGVar2;
  GameEvent *pGVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
  fVar6 = *(float *)(this + 0x7c) + param_1;
  *(float *)(this + 0x7c) = fVar6;
  if (1.5 <= fVar6) {
    uVar4 = *(uint *)(this + 0x74);
    do {
      fVar6 = fVar6 + -1.5;
      uVar1 = *(uint *)(this + 0x70);
      if ((int)(uVar4 + 1) < (int)*(uint *)(this + 0x70)) {
        uVar1 = uVar4 + 1;
      }
      uVar4 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    } while (1.5 <= fVar6);
    *(float *)(this + 0x7c) = fVar6;
    *(uint *)(this + 0x74) = uVar4;
  }
  if (0 < *(int *)(this + 0x78)) {
    uVar4 = *(uint *)(this + 0x70);
    iVar5 = *(int *)(this + 0x74);
    if (iVar5 < (int)uVar4) {
      fVar6 = *(float *)(this + 0x80);
      *(float *)(this + 0x80) = fVar6 + param_1;
      if (fVar6 + param_1 < 4.0) {
        return;
      }
      while( true ) {
        uVar1 = iVar5 + 4U;
        if ((int)uVar4 <= (int)(iVar5 + 4U)) {
          uVar1 = uVar4;
        }
        *(undefined4 *)(this + 0x80) = 0;
        *(uint *)(this + 0x74) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
        pGVar2 = operator_new(0x68);
        *(undefined4 *)pGVar2 = 6;
        pGVar3 = pGVar2 + 0x10;
        *(undefined8 *)pGVar3 = 0;
        *(undefined8 *)(pGVar2 + 0x18) = 0;
        *(GameEvent **)(pGVar2 + 0x20) = pGVar3;
        *(GameEvent **)(pGVar2 + 0x28) = pGVar3;
        *(undefined8 *)(pGVar2 + 0x30) = 0;
        pGVar3 = pGVar2 + 0x40;
        *(undefined8 *)pGVar3 = 0;
        *(undefined8 *)(pGVar2 + 0x48) = 0;
        *(GameEvent **)(pGVar2 + 0x50) = pGVar3;
        *(GameEvent **)(pGVar2 + 0x58) = pGVar3;
        *(undefined8 *)(pGVar2 + 0x60) = 0;
        GameEvent::SendEvent(pGVar2);
        if (*(float *)(this + 0x80) < 4.0) break;
        uVar4 = *(uint *)(this + 0x70);
        iVar5 = *(int *)(this + 0x74);
      }
      return;
    }
  }
  *(undefined4 *)(this + 0x80) = 0;
  return;
}


// Caver::ManaComponent::GainMana(int)
// source: libswordigo_v1.4.12.so.c:131973-131984 (impl)
// address: 0x00201e5b
void __thiscall Caver::ManaComponent::GainMana(ManaComponent *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(this + 0x74) + param_1;
  if ((int)*(uint *)(this + 0x70) <= *(int *)(this + 0x74) + param_1) {
    uVar1 = *(uint *)(this + 0x70);
  }
  *(uint *)(this + 0x74) = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  return;
}


// Caver::ManaComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:132035-132039 (impl)
undefined8 Caver::ManaComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ManaComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:132055-132059 (impl)
bool __thiscall Caver::ManaComponent::ImplementsInterface(ManaComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ManaComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:132065-132072 (impl)
void __thiscall
Caver::ManaComponent::RegisterInterfaces(ManaComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


