// Caver::ObjectModifierComponent::Interface()
// source: libswordigo_v1.4.12.so.c:125821-125825 (impl)
code * Caver::ObjectModifierComponent::Interface(void)

{
  return Interface;
}


// Caver::ObjectModifierComponent::ObjectModifierComponent()
// source: libswordigo_v1.4.12.so.c:144475-144500 (impl)
// address: 0x0020b7dd
void __thiscall
Caver::ObjectModifierComponent::ObjectModifierComponent(ObjectModifierComponent *this)

{
  ObjectModifierComponent *pOVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ObjectModifierComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pOVar1 = this + 0x48;
  *(undefined8 *)pOVar1 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c0e48;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c0e08;
  *(undefined ***)this = &PTR__ObjectModifierComponent_007c0cf0;
  *(undefined8 *)(this + 0x50) = 0;
  *(ObjectModifierComponent **)(this + 0x58) = pOVar1;
  *(ObjectModifierComponent **)(this + 0x60) = pOVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0x3e99999a;
  *(undefined8 *)(this + 0x74) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x80) = 0;
  return;
}


// Caver::ObjectModifierComponent::InitWithComponent(Caver::ObjectModifierComponent const*)
// source: libswordigo_v1.4.12.so.c:144506-144514 (impl)
// address: 0x0020b849
void __thiscall
Caver::ObjectModifierComponent::InitWithComponent
          (ObjectModifierComponent *this,ObjectModifierComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  return;
}


// Caver::ObjectModifierComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:144601-144606 (impl)
// address: 0x0020b871
void Caver::ObjectModifierComponent::ValueForBindedProperty(int param_1)

{
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ObjectModifierComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:144624-144631 (impl)
// address: 0x0020b887
void __thiscall
Caver::ObjectModifierComponent::SetValueForBindedProperty
          (ObjectModifierComponent *this,int param_1,BindingValue *param_2)

{
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ObjectModifierComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:144672-144694 (impl)
// address: 0x0020b895
void __thiscall Caver::ObjectModifierComponent::Prepare(ObjectModifierComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = SceneObject::ComponentWithInterface
                    (*(SceneObject **)(this + 0x28),(long)ModelComponent::Interface);
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x80);
  *(long *)(this + 0x80) = lVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0038c11c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}


// Caver::ObjectModifierComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:144700-144761 (impl)
// address: 0x0020b8b9
float Caver::ObjectModifierComponent::Update(float param_1)

{
  long in_x0;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  if (*(int *)(in_x0 + 0x70) != 0) {
    param_1 = *(float *)(*(long *)(*(long *)(in_x0 + 0x28) + 0x20) + 0x24) +
              *(float *)(in_x0 + 0x74);
    *(float *)(in_x0 + 0x74) = param_1;
    if (*(int *)(in_x0 + 0x70) == 1) {
      fVar6 = *(float *)(in_x0 + 0x78) * 0.5;
      fVar5 = 0.0;
      if (fVar6 < param_1) {
        fVar5 = (param_1 - fVar6) / (*(float *)(in_x0 + 0x78) - fVar6);
      }
      fVar6 = *(float *)(in_x0 + 0x7c) + fVar5 * (1.0 - *(float *)(in_x0 + 0x7c));
      if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      *(float *)(*(long *)(in_x0 + 0x28) + 0x40) = fVar6;
      if (*(long *)(in_x0 + 0x80) != 0) {
        fVar5 = 1.0 - fVar5;
        uVar1 = (uint)(fVar5 * 35.0);
        uVar2 = (uint)(fVar5 * 91.0);
        uVar3 = (uint)(fVar5 * 168.0);
        if (0xfe < (int)uVar1) {
          uVar1 = 0xff;
        }
        iVar4 = (int)(fVar5 * 178.0);
        if (0xfe < (int)uVar2) {
          uVar2 = 0xff;
        }
        if (0xfe < (int)uVar3) {
          uVar3 = 0xff;
        }
        if (0xfe < iVar4) {
          iVar4 = 0xff;
        }
        *(uint *)(*(long *)(in_x0 + 0x80) + 0x136) =
             iVar4 << 0x18 | (uVar3 & 0xff) << 0x10 | uVar1 & 0xff | (uVar2 & 0xff) << 8;
        *(undefined1 *)(*(long *)(in_x0 + 0x80) + 0x135) = 1;
        param_1 = *(float *)(in_x0 + 0x74);
      }
    }
    if (*(float *)(in_x0 + 0x78) < param_1) {
      if (*(int *)(in_x0 + 0x70) == 1) {
        *(undefined4 *)(*(long *)(in_x0 + 0x28) + 0x40) = 0x3f800000;
        if (*(long *)(in_x0 + 0x80) != 0) {
          *(undefined1 *)(*(long *)(in_x0 + 0x80) + 0x135) = 0;
        }
      }
      *(undefined4 *)(in_x0 + 0x70) = 0;
    }
  }
  return param_1;
}


// Caver::ObjectModifierComponent::ApplyModifier(Caver::ObjectModifierType, float, float)
// source: libswordigo_v1.4.12.so.c:144778-144803 (impl)
// address: 0x0020b9d9
void __thiscall
Caver::ObjectModifierComponent::ApplyModifier
          (float param_1,undefined4 param_2,ObjectModifierComponent *this,int param_4)

{
  EntityInfoComponent *this_00;
  ulong uVar1;
  undefined8 uVar2;
  
  this_00 = (EntityInfoComponent *)
            SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x28),(long)EntityInfoComponent::Interface);
  if (((param_4 != 1) || (this_00 == (EntityInfoComponent *)0x0)) ||
     (uVar1 = EntityInfoComponent::freezable(this_00), (uVar1 & 1) != 0)) {
    *(int *)(this + 0x70) = param_4;
    *(undefined4 *)(this + 0x74) = 0;
    *(undefined4 *)(this + 0x78) = param_2;
    *(float *)(this + 0x7c) = param_1;
    if (param_4 == 1) {
      uVar2 = *(undefined8 *)(*(long *)(this + 0x28) + 0x68);
      *(ulong *)(*(long *)(this + 0x28) + 0x68) =
           CONCAT44((float)((ulong)uVar2 >> 0x20) * param_1,(float)uVar2 * param_1);
    }
  }
  return;
}


// Caver::ObjectModifierComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:144890-144894 (impl)
undefined8 Caver::ObjectModifierComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ObjectModifierComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:144900-144905 (impl)
bool __thiscall
Caver::ObjectModifierComponent::ImplementsInterface(ObjectModifierComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ObjectModifierComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:144911-144919 (impl)
void __thiscall
Caver::ObjectModifierComponent::RegisterInterfaces
          (ObjectModifierComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


