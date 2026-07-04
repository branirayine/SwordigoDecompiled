// Caver::ProjectileMonsterControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99310-99318 (impl)
ProjectileMonsterControllerComponent * Caver::ProjectileMonsterControllerComponent::Create(void)

{
  ProjectileMonsterControllerComponent *this;
  
  this = operator_new(0xd0);
  ProjectileMonsterControllerComponent(this);
  return this;
}


// Caver::ProjectileMonsterControllerComponent::ProjectileMonsterControllerComponent()
// source: libswordigo_v1.4.12.so.c:156620-156630 (impl)
// address: 0x00213aa9
void __thiscall
Caver::ProjectileMonsterControllerComponent::ProjectileMonsterControllerComponent
          (ProjectileMonsterControllerComponent *this)

{
  MonsterControllerComponent::MonsterControllerComponent((MonsterControllerComponent *)this);
  *(undefined ***)this = &PTR__MonsterControllerComponent_007c2250;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c23a8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c2368;
  return;
}


// Caver::ProjectileMonsterControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:156737-156745 (impl)
// address: 0x00213aed
void Caver::ProjectileMonsterControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  
  MonsterControllerComponent::ValueForBindedProperty
            ((MonsterControllerComponent *)(ulong)(uint)param_1,in_w1);
  return;
}


// Caver::ProjectileMonsterControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:156820-156836 (impl)
// address: 0x00213b17
void __thiscall
Caver::ProjectileMonsterControllerComponent::Prepare(ProjectileMonsterControllerComponent *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x80);
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar1 = *(long *)(this + 0x80);
    if (lVar1 == 0) {
      return;
    }
  }
  *(undefined1 *)(lVar1 + 0xbc) = 1;
  return;
}


// Caver::ProjectileMonsterControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:156842-156876 (impl)
// address: 0x00213b39
void __thiscall
Caver::ProjectileMonsterControllerComponent::Update
          (ProjectileMonsterControllerComponent *this,float param_1)

{
  float fVar1;
  long *plVar2;
  SceneObject *this_00;
  undefined4 in_register_00005004;
  
  plVar2 = *(long **)(this + 0x80);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar2 = *(long **)(this + 0x80);
    if (plVar2 == (long *)0x0) {
      return;
    }
  }
  this_00 = *(SceneObject **)(this + 0x28);
  fVar1 = param_1 * 18.849556 + *(float *)(this_00 + 0x80);
  if ((0.0001 < ABS(fVar1 - *(float *)(this_00 + 0x80))) &&
     (*(float *)(this_00 + 0x80) = fVar1, this_00[0xb4] == (SceneObject)0x0)) {
    SceneObject::RegisterForWorldBoundsUpdate(this_00);
    this_00[0xb4] = (SceneObject)0x1;
    plVar2 = *(long **)(this + 0x80);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar2 = *(long **)(this + 0x80);
    }
  }
                    // WARNING: Could not recover jumptable at 0x0039c020. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar2 + 200))(CONCAT44(in_register_00005004,param_1));
  return;
}


// Caver::ProjectileMonsterControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:156895-156913 (impl)
// address: 0x00213bdb
undefined8 __thiscall
Caver::ProjectileMonsterControllerComponent::HandleMessage
          (ProjectileMonsterControllerComponent *this,int param_1,void *param_2)

{
  if (param_1 == 7) {
    if (*(char *)(*(long *)param_2 + 0x17b) == '\0') {
      return 0;
    }
    if (*(char *)(*(long *)((long)param_2 + 8) + 0x17a) == '\0') {
      return 0;
    }
  }
  else if (param_1 != 6) {
    return 0;
  }
  *(undefined1 *)(*(long *)(this + 0x28) + 0xe8) = 1;
  return 0;
}


// Caver::ProjectileMonsterControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:156952-156956 (impl)
undefined8 Caver::ProjectileMonsterControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ProjectileMonsterControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:156962-156968 (impl)
bool __thiscall
Caver::ProjectileMonsterControllerComponent::ImplementsInterface
          (ProjectileMonsterControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface || (code *)param_1 == MonsterControllerComponent::Interface;
}


// Caver::ProjectileMonsterControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:156974-156984 (impl)
void __thiscall
Caver::ProjectileMonsterControllerComponent::RegisterInterfaces
          (ProjectileMonsterControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterface
            ((Component *)this,param_1,(long)MonsterControllerComponent::Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ProjectileMonsterControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:157011-157015 (impl)
code * Caver::ProjectileMonsterControllerComponent::Interface(void)

{
  return Interface;
}


