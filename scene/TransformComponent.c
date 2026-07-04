// Caver::TransformComponent::Interface()
// source: libswordigo_v1.4.12.so.c:71036-71040 (impl)
code * Caver::TransformComponent::Interface(void)

{
  return Interface;
}


// Caver::TransformComponent::TransformComponent()
// source: libswordigo_v1.4.12.so.c:89929-90016 (impl)
// address: 0x001e47dd
void __thiscall Caver::TransformComponent::TransformComponent(TransformComponent *this)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  TransformComponent *pTVar4;
  TransformComponent *pTVar5;
  TransformComponent *pTVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_60 [9];
  long local_18;
  
  lVar2 = tpidr_el0;
  local_18 = *(long *)(lVar2 + 0x28);
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (TransformComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pTVar6 = this + 0x48;
  *(undefined8 *)pTVar6 = 0;
  *(undefined ***)this = &PTR__Component_007bc280;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bc3d8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bc398;
  *(undefined8 *)(this + 0x50) = 0;
  *(TransformComponent **)(this + 0x58) = pTVar6;
  *(TransformComponent **)(this + 0x60) = pTVar6;
  *(undefined8 *)(this + 0x68) = 0;
  pTVar6 = this + 0xb0;
  pTVar5 = pTVar6;
  if (pTVar6 <= this + 0x74) {
    pTVar5 = this + 0x74;
  }
  uVar1 = ((ulong)(pTVar5 + (-0x71 - (long)this)) >> 2) + 1;
  local_60[5] = Matrix4::identityMatrix._40_8_;
  local_60[4] = Matrix4::identityMatrix._32_8_;
  local_60[7] = Matrix4::identityMatrix._56_8_;
  local_60[6] = Matrix4::identityMatrix._48_8_;
  local_60[1] = Matrix4::identityMatrix._8_8_;
  local_60[0] = Matrix4::identityMatrix._0_8_;
  local_60[3] = Matrix4::identityMatrix._24_8_;
  local_60[2] = Matrix4::identityMatrix._16_8_;
  if (uVar1 < 8) {
    pTVar4 = this + 0x70;
    puVar7 = local_60;
  }
  else {
    uVar8 = uVar1 & 0x7ffffffffffffff8;
    puVar7 = (undefined8 *)((long)local_60 + uVar8 * 4);
    pTVar5 = this + 0x80;
    pTVar4 = this + uVar8 * 4 + 0x70;
    puVar9 = local_60 + 2;
    uVar10 = uVar8;
    do {
      puVar3 = puVar9 + -1;
      uVar11 = puVar9[-2];
      uVar13 = puVar9[1];
      uVar12 = *puVar9;
      uVar10 = uVar10 - 8;
      puVar9 = puVar9 + 4;
      *(undefined8 *)(pTVar5 + -8) = *puVar3;
      *(undefined8 *)(pTVar5 + -0x10) = uVar11;
      *(undefined8 *)(pTVar5 + 8) = uVar13;
      *(undefined8 *)pTVar5 = uVar12;
      pTVar5 = pTVar5 + 0x20;
    } while (uVar10 != 0);
    if (uVar1 == uVar8) goto LAB_00340394;
  }
  do {
    pTVar5 = pTVar4 + 4;
    *(undefined4 *)pTVar4 = *(undefined4 *)puVar7;
    pTVar4 = pTVar5;
    puVar7 = (undefined8 *)((long)puVar7 + 4);
  } while (pTVar5 < pTVar6);
LAB_00340394:
  if (*(long *)(lVar2 + 0x28) == local_18) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TransformComponent::InitWithComponent(Caver::TransformComponent const*)
// source: libswordigo_v1.4.12.so.c:90022-90029 (impl)
// address: 0x001e48a9
void __thiscall
Caver::TransformComponent::InitWithComponent(TransformComponent *this,TransformComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::TransformComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:90114-90119 (impl)
// address: 0x001e48d1
void Caver::TransformComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::TransformComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:90137-90144 (impl)
// address: 0x001e48e7
void __thiscall
Caver::TransformComponent::SetValueForBindedProperty
          (TransformComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::TransformComponent::WorldMatrix()
// source: libswordigo_v1.4.12.so.c:90184-90224 (impl)
// address: 0x001e48f5
void Caver::TransformComponent::WorldMatrix(void)

{
  long lVar1;
  long in_x0;
  Matrix4 *in_x8;
  undefined8 local_88;
  undefined4 local_80;
  float local_78 [6];
  undefined8 local_60;
  undefined8 uStack_58;
  float local_50;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_78[0] = *(float *)(*(long *)(in_x0 + 0x28) + 0x8c);
  local_78[3] = 0.0;
  local_78[4] = 0.0;
  local_78[1] = 0.0;
  local_78[2] = 0.0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_44 = 0;
  local_4c = 0;
  local_3c = 0x3f800000;
  local_78[5] = local_78[0];
  local_50 = local_78[0];
  C_Matrix4Mul(local_78,(float *)(in_x0 + 0x70),(float *)in_x8);
  local_88 = *(undefined8 *)(*(long *)(in_x0 + 0x28) + 0x70);
  local_80 = *(undefined4 *)(*(long *)(in_x0 + 0x28) + 0x78);
  Matrix4::PreTranslate(in_x8,(Vector3 *)&local_88);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::TransformComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:90337-90341 (impl)
undefined8 Caver::TransformComponent::ShouldSave(void)

{
  return 1;
}


// Caver::TransformComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:90347-90352 (impl)
bool __thiscall
Caver::TransformComponent::ImplementsInterface(TransformComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::TransformComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:90358-90365 (impl)
void __thiscall
Caver::TransformComponent::RegisterInterfaces(TransformComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::TransformComponent::Create()
// source: libswordigo_v1.4.12.so.c:98900-98908 (impl)
TransformComponent * Caver::TransformComponent::Create(void)

{
  TransformComponent *this;
  
  this = operator_new(0xb0);
  TransformComponent(this);
  return this;
}


