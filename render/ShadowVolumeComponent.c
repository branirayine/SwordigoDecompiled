// Caver::ShadowVolumeComponent::ShadowVolumeComponent()
// source: libswordigo_v1.4.12.so.c:82657-82681 (impl)
// address: 0x001e0341
void __thiscall Caver::ShadowVolumeComponent::ShadowVolumeComponent(ShadowVolumeComponent *this)

{
  ShadowVolumeComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ShadowVolumeComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar1 = this + 0x48;
  *(undefined8 *)pSVar1 = 0;
  *(undefined ***)this = &PTR__ShadowVolumeComponent_007bb410;
  *(undefined8 *)(this + 0x50) = 0;
  *(ShadowVolumeComponent **)(this + 0x58) = pSVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(ShadowVolumeComponent **)(this + 0x60) = pSVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bb568;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bb528;
  *(undefined4 *)(this + 0x80) = 0;
  return;
}


// Caver::ShadowVolumeComponent::InitWithComponent(Caver::ShadowVolumeComponent const*)
// source: libswordigo_v1.4.12.so.c:82687-82695 (impl)
// address: 0x001e03a1
void __thiscall
Caver::ShadowVolumeComponent::InitWithComponent
          (ShadowVolumeComponent *this,ShadowVolumeComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::ShadowVolumeComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:82782-82787 (impl)
// address: 0x001e03c9
void Caver::ShadowVolumeComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ShadowVolumeComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:82805-82812 (impl)
// address: 0x001e03df
void __thiscall
Caver::ShadowVolumeComponent::SetValueForBindedProperty
          (ShadowVolumeComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ShadowVolumeComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:82832-82836 (impl)
// address: 0x001e03e9
int Caver::ShadowVolumeComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ShadowVolumeComponent::SetModel(boost::intrusive_ptr<Caver::ModelComponent> const&)
// source: libswordigo_v1.4.12.so.c:82853-82875 (impl)
// address: 0x001e03ed
void __thiscall
Caver::ShadowVolumeComponent::SetModel(ShadowVolumeComponent *this,intrusive_ptr *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *(long *)param_1;
  if (lVar3 != 0) {
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
  plVar2 = *(long **)(this + 0x70);
  *(long *)(this + 0x70) = lVar3;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00336660. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::ShadowVolumeComponent::UpdateVolume()
// source: libswordigo_v1.4.12.so.c:82881-82952 (impl)
// address: 0x001e041d
void __thiscall Caver::ShadowVolumeComponent::UpdateVolume(ShadowVolumeComponent *this)

{
  undefined4 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 local_90;
  float local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uStack_78 = 0x4120000000000000;
  local_80 = 0xc1200000c1200000;
  uStack_68 = 0x4120000041200000;
  uStack_70 = 0xc1200000;
  uStack_58 = 0x41200000;
  local_60 = 0xc120000000000000;
  *(undefined4 *)(this + 0x80) = 4;
  LightComponent::Direction();
  iVar10 = *(int *)(this + 0x80);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)iVar10 * 3;
  uVar7 = (long)iVar10 * 0x24;
  if (SUB168(auVar3 * ZEXT816(0xc),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar7);
  pvVar6 = *(void **)(this + 0x88);
  *(void **)(this + 0x88) = pvVar5;
  if (pvVar6 != (void *)0x0) {
    operator_delete__(pvVar6);
    iVar10 = *(int *)(this + 0x80);
  }
  if (0 < iVar10) {
    uVar7 = 0;
    puVar8 = (undefined4 *)((ulong)&local_80 | 8);
    puVar9 = (undefined4 *)(*(long *)(this + 0x88) + 0x14);
    do {
      uVar7 = uVar7 + 1;
      lVar2 = (uVar7 & 3) * 0xc;
      *(undefined8 *)(puVar9 + -5) = *(undefined8 *)((long)&local_80 + lVar2);
      puVar9[-3] = *(undefined4 *)((long)&uStack_78 + lVar2);
      *(undefined8 *)(puVar9 + -2) = *(undefined8 *)(puVar8 + -2);
      uVar1 = *puVar8;
      *(ulong *)(puVar9 + 1) =
           CONCAT44((float)((ulong)local_90 >> 0x20) * 100000.0,(float)local_90 * 100000.0);
      puVar9[3] = local_88 * 100000.0;
      *puVar9 = uVar1;
      puVar8 = puVar8 + 3;
      puVar9 = puVar9 + 9;
    } while ((long)uVar7 < (long)iVar10);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShadowVolumeComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:82958-82993 (impl)
// address: 0x001e0535
void Caver::ShadowVolumeComponent::Update(float param_1)

{
  long lVar1;
  long in_x0;
  long lVar2;
  SceneObject *this;
  undefined8 local_40;
  undefined4 local_38;
  float local_30;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this = *(SceneObject **)(in_x0 + 0x28);
  lVar2 = *(long *)(*(long *)(in_x0 + 0x70) + 0x28);
  local_40 = *(undefined8 *)(lVar2 + 0x70);
  local_38 = *(undefined4 *)(lVar2 + 0x78);
  Vector2::Vector2((Vector2 *)&local_30,(Vector3 *)&local_40);
  if ((0.0001 < ABS(local_30 - *(float *)(this + 0x70))) ||
     (0.0001 < ABS(local_2c - *(float *)(this + 0x74)))) {
    *(float *)(this + 0x70) = local_30;
    *(float *)(this + 0x74) = local_2c;
    if (this[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this);
      this[0xb4] = (SceneObject)0x1;
    }
  }
  *(undefined4 *)(this + 0x78) = local_38;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ShadowVolumeComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:83181-83185 (impl)
undefined8 Caver::ShadowVolumeComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ShadowVolumeComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:83191-83196 (impl)
bool __thiscall
Caver::ShadowVolumeComponent::ImplementsInterface(ShadowVolumeComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ShadowVolumeComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:83202-83210 (impl)
void __thiscall
Caver::ShadowVolumeComponent::RegisterInterfaces
          (ShadowVolumeComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ShadowVolumeComponent::Interface()
// source: libswordigo_v1.4.12.so.c:83246-83250 (impl)
code * Caver::ShadowVolumeComponent::Interface(void)

{
  return Interface;
}


