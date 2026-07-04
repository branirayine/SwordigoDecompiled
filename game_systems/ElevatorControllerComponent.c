// Caver::ElevatorControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98830-98838 (impl)
ElevatorControllerComponent * Caver::ElevatorControllerComponent::Create(void)

{
  ElevatorControllerComponent *this;
  
  this = operator_new(0xd0);
  ElevatorControllerComponent(this);
  return this;
}


// Caver::ElevatorControllerComponent::ElevatorControllerComponent()
// source: libswordigo_v1.4.12.so.c:175115-175180 (impl)
// address: 0x0021fa91
void __thiscall
Caver::ElevatorControllerComponent::ElevatorControllerComponent(ElevatorControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ElevatorControllerComponent *pEVar5;
  int *piVar6;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (ElevatorControllerComponent)0x0;
  pEVar5 = this + 0x48;
  *(undefined8 *)pEVar5 = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4598;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4558;
  *(ElevatorControllerComponent **)(this + 0x58) = pEVar5;
  *(ElevatorControllerComponent **)(this + 0x60) = pEVar5;
  *(undefined ***)this = &PTR__ElevatorControllerComponent_007c4440;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007c1748;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0x43340000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 1;
  this[0xa0] = (ElevatorControllerComponent)0x0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0x7f7fffff;
  FUN_00666bb8(local_58,"elevationShape",auStack_60);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_58,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ElevatorControllerComponent::InitWithComponent(Caver::ElevatorControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:175186-175196 (impl)
// address: 0x0021fbb5
void __thiscall
Caver::ElevatorControllerComponent::InitWithComponent
          (ElevatorControllerComponent *this,ElevatorControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  return;
}


// Caver::ElevatorControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:175465-175479 (impl)
// address: 0x0021fe11
void Caver::ElevatorControllerComponent::ValueForBindedProperty(int param_1)

{
  int in_w1;
  string *in_x2;
  
  if (in_w1 == 1) {
    BindingValue::ValueWithInt
              ((BindingValue *)(long)*(int *)((ulong)(uint)param_1 + 0x98),
               (int)((long)*(int *)((ulong)(uint)param_1 + 0x98) << 3) + 0x7e8be0,in_x2);
    return;
  }
  Component::ValueForBindedProperty(param_1);
  return;
}


// Caver::ElevatorControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:175506-175517 (impl)
// address: 0x0021fe41
void __thiscall
Caver::ElevatorControllerComponent::SetValueForBindedProperty
          (ElevatorControllerComponent *this,int param_1,BindingValue *param_2)

{
  if (param_1 == 1) {
    *(undefined4 *)(this + 0x98) = **(undefined4 **)(param_2 + 8);
    return;
  }
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::ElevatorControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:175541-175545 (impl)
// address: 0x0021fe63
int Caver::ElevatorControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ElevatorControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:175563-175624 (impl)
// address: 0x0021fe69
void __thiscall Caver::ElevatorControllerComponent::Prepare(ElevatorControllerComponent *this)

{
  long lVar1;
  float fVar2;
  float local_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  RegisterLibrary(this);
  if ((*(long *)(this + 0x80) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) != 0)) {
    Shape::Bounds();
    *(undefined4 *)(this + 0xac) = 0;
    local_2c = local_34 + local_2c;
    *(float *)(this + 0xb0) = local_2c;
    fVar2 = local_2c;
    if (local_2c < -local_34) {
      *(undefined4 *)(this + 0xac) = 0;
      *(float *)(this + 0xb0) = local_34;
      local_2c = local_34;
      fVar2 = -local_34;
    }
    local_30 = local_38 + local_30;
    if (local_30 <= fVar2) {
      local_30 = 0.0;
    }
    else {
      local_2c = 0.0;
      *(float *)(this + 0xac) = local_30;
      *(undefined4 *)(this + 0xb0) = 0;
      fVar2 = local_30;
    }
    local_40 = -local_38;
    if (local_40 <= fVar2) {
      local_40 = -local_30;
    }
    else {
      local_2c = 0.0;
      *(float *)(this + 0xac) = local_38;
      *(undefined4 *)(this + 0xb0) = 0;
      local_30 = local_38;
    }
    *(float *)(this + 0x88) = local_30;
    fStack_3c = -local_2c;
    *(undefined8 *)(this + 0x90) = 0;
    *(float *)(this + 0x8c) = local_2c;
    Rectangle::ExpandToIncludePoint((Rectangle *)(this + 0x88),(Vector2 *)&local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ElevatorControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:175631-175672 (impl)
// address: 0x0021ff71
void __thiscall
Caver::ElevatorControllerComponent::RegisterLibrary(ElevatorControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  lVar6 = *(long *)(*(long *)(this + 0x28) + 0x20);
  FUN_00666bb8(local_38,"ElevatorController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_GetMode_007c45a8);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ElevatorControllerComponent::StartElevating()
// source: libswordigo_v1.4.12.so.c:175678-175729 (impl)
// address: 0x0021ffe1
void __thiscall
Caver::ElevatorControllerComponent::StartElevating(ElevatorControllerComponent *this)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 0x9c) = 1;
  if (this[0xa0] == (ElevatorControllerComponent)0x0) {
    lVar3 = *(long *)(this + 0x28);
    this[0xa0] = (ElevatorControllerComponent)0x1;
    fVar4 = *(float *)(lVar3 + 0x70);
    *(float *)(this + 0xa4) = fVar4;
    pfVar2 = (float *)(lVar3 + 0x74);
    fVar5 = *pfVar2;
    *(float *)(this + 0xa8) = fVar5;
  }
  else {
    lVar3 = *(long *)(this + 0x28);
    fVar4 = *(float *)(this + 0xa4);
    fVar5 = *(float *)(this + 0xa8);
    pfVar2 = (float *)(lVar3 + 0x74);
  }
  fVar4 = fVar4 + *(float *)(this + 0xac);
  fVar5 = fVar5 + *(float *)(this + 0xb0);
  *(float *)(this + 0xb8) = fVar4;
  *(float *)(this + 0xbc) = fVar5;
  fVar6 = *(float *)(lVar3 + 0x70) - fVar4;
  fVar7 = *pfVar2 - fVar5;
  if (0.0001 <= fVar6 * fVar6 + fVar7 * fVar7) {
    local_40 = fVar4 - *(float *)(lVar3 + 0x70);
    fStack_3c = fVar5 - *pfVar2;
    Vector2::Normalize((Vector2 *)&local_40);
    *(ulong *)(lVar3 + 0x68) =
         CONCAT44(fStack_3c * *(float *)(this + 0xb4),local_40 * *(float *)(this + 0xb4));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ElevatorControllerComponent::IsAtTargetPosition()
// source: libswordigo_v1.4.12.so.c:175735-175747 (impl)
// address: 0x002200b9
bool __thiscall
Caver::ElevatorControllerComponent::IsAtTargetPosition(ElevatorControllerComponent *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)*(undefined8 *)(*(long *)(this + 0x28) + 0x70) -
          (float)*(undefined8 *)(this + 0xb8);
  fVar2 = (float)((ulong)*(undefined8 *)(*(long *)(this + 0x28) + 0x70) >> 0x20) -
          (float)((ulong)*(undefined8 *)(this + 0xb8) >> 0x20);
  return fVar1 * fVar1 + fVar2 * fVar2 < 0.0001;
}


// Caver::ElevatorControllerComponent::ReturnToOriginalPosition()
// source: libswordigo_v1.4.12.so.c:175753-175789 (impl)
// address: 0x002200f5
void __thiscall
Caver::ElevatorControllerComponent::ReturnToOriginalPosition(ElevatorControllerComponent *this)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  fVar1 = *(float *)(this + 0xa4);
  fVar2 = *(float *)(this + 0xa8);
  lVar4 = *(long *)(this + 0x28);
  *(undefined4 *)(this + 0x9c) = 2;
  *(float *)(this + 0xb8) = fVar1;
  *(float *)(this + 0xbc) = fVar2;
  fVar5 = *(float *)(lVar4 + 0x70) - fVar1;
  fVar6 = *(float *)(lVar4 + 0x74) - fVar2;
  if (0.0001 <= fVar5 * fVar5 + fVar6 * fVar6) {
    local_40 = fVar1 - *(float *)(lVar4 + 0x70);
    fStack_3c = fVar2 - *(float *)(lVar4 + 0x74);
    Vector2::Normalize((Vector2 *)&local_40);
    *(ulong *)(lVar4 + 0x68) =
         CONCAT44(fStack_3c * *(float *)(this + 0xb4),local_40 * *(float *)(this + 0xb4));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ElevatorControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:175795-175982 (impl)
// address: 0x00220199
void __thiscall
Caver::ElevatorControllerComponent::Update(ElevatorControllerComponent *this,float param_1)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  SceneObject *pSVar4;
  SceneObject *pSVar5;
  long lVar6;
  SceneObject *this_00;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(this + 0x9c);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x98) != 2) goto LAB_003b4974;
    *(undefined4 *)(this + 0x9c) = 1;
    if (this[0xa0] == (ElevatorControllerComponent)0x0) {
      lVar6 = *(long *)(this + 0x28);
      this[0xa0] = (ElevatorControllerComponent)0x1;
      fVar7 = *(float *)(lVar6 + 0x70);
      *(float *)(this + 0xa4) = fVar7;
      pfVar3 = (float *)(lVar6 + 0x74);
      fVar8 = *pfVar3;
      *(float *)(this + 0xa8) = fVar8;
    }
    else {
      lVar6 = *(long *)(this + 0x28);
      fVar7 = *(float *)(this + 0xa4);
      fVar8 = *(float *)(this + 0xa8);
      pfVar3 = (float *)(lVar6 + 0x74);
    }
    fVar7 = fVar7 + *(float *)(this + 0xac);
    fVar8 = fVar8 + *(float *)(this + 0xb0);
    *(float *)(this + 0xb8) = fVar7;
    *(float *)(this + 0xbc) = fVar8;
    fVar12 = *(float *)(lVar6 + 0x70) - fVar7;
    fVar14 = *pfVar3 - fVar8;
    if (fVar12 * fVar12 + fVar14 * fVar14 < 0.0001) goto LAB_003b48ac;
    local_50 = fVar7 - *(float *)(lVar6 + 0x70);
    fStack_4c = fVar8 - *pfVar3;
LAB_003b4894:
    Vector2::Normalize((Vector2 *)&local_50);
    *(ulong *)(lVar6 + 0x68) =
         CONCAT44(fStack_4c * *(float *)(this + 0xb4),local_50 * *(float *)(this + 0xb4));
LAB_003b48ac:
    if (*(int *)(this + 0x9c) == 0) goto LAB_003b4974;
  }
  else {
    if (iVar1 == 2) {
      lVar6 = *(long *)(this + 0x28);
      fVar7 = *(float *)(lVar6 + 0x70);
      fVar8 = *(float *)(lVar6 + 0x74);
      fVar12 = (fVar7 - *(float *)(this + 0xb8)) * (fVar7 - *(float *)(this + 0xb8)) +
               (fVar8 - *(float *)(this + 0xbc)) * (fVar8 - *(float *)(this + 0xbc));
      if (*(int *)(this + 0x98) == 2) {
        if (fVar12 < 0.0001) {
          *(undefined4 *)(this + 0x9c) = 1;
          if (this[0xa0] == (ElevatorControllerComponent)0x0) {
            this[0xa0] = (ElevatorControllerComponent)0x1;
            *(float *)(this + 0xa4) = fVar7;
            *(float *)(this + 0xa8) = fVar8;
          }
          else {
            fVar7 = *(float *)(this + 0xa4);
            fVar8 = *(float *)(this + 0xa8);
          }
          fVar7 = fVar7 + *(float *)(this + 0xac);
          fVar8 = fVar8 + *(float *)(this + 0xb0);
          *(float *)(this + 0xb8) = fVar7;
          *(float *)(this + 0xbc) = fVar8;
          fVar12 = *(float *)(lVar6 + 0x70) - fVar7;
          fVar14 = *(float *)(lVar6 + 0x74) - fVar8;
          if (0.0001 <= fVar12 * fVar12 + fVar14 * fVar14) {
            local_50 = fVar7 - *(float *)(lVar6 + 0x70);
            fStack_4c = fVar8 - *(float *)(lVar6 + 0x74);
            goto LAB_003b4894;
          }
        }
      }
      else if (fVar12 < 0.0001) {
        *(undefined4 *)(this + 0x9c) = 0;
        goto LAB_003b4974;
      }
      goto LAB_003b48ac;
    }
    if (iVar1 == 1) {
      if (*(int *)(this + 0x98) == 1) {
        if (1.0 < *(float *)(this + 0xcc)) goto LAB_003b4790;
      }
      else if (*(int *)(this + 0x98) == 2) {
        lVar6 = *(long *)(this + 0x28);
        fVar7 = (float)*(undefined8 *)(lVar6 + 0x70) - (float)*(undefined8 *)(this + 0xb8);
        fVar8 = (float)((ulong)*(undefined8 *)(lVar6 + 0x70) >> 0x20) -
                (float)((ulong)*(undefined8 *)(this + 0xb8) >> 0x20);
        if (fVar7 * fVar7 + fVar8 * fVar8 < 0.0001) {
          fVar7 = *(float *)(this + 0xa4);
          fVar8 = *(float *)(this + 0xa8);
          *(undefined4 *)(this + 0x9c) = 2;
          *(float *)(this + 0xb8) = fVar7;
          *(float *)(this + 0xbc) = fVar8;
          fVar12 = *(float *)(lVar6 + 0x70) - fVar7;
          fVar14 = *(float *)(lVar6 + 0x74) - fVar8;
          if (0.0001 <= fVar12 * fVar12 + fVar14 * fVar14) {
            local_50 = fVar7 - *(float *)(lVar6 + 0x70);
            fStack_4c = fVar8 - *(float *)(lVar6 + 0x74);
            goto LAB_003b4894;
          }
        }
      }
      else {
LAB_003b4790:
        fVar7 = *(float *)(this + 0xa4);
        fVar8 = *(float *)(this + 0xa8);
        lVar6 = *(long *)(this + 0x28);
        *(undefined4 *)(this + 0x9c) = 2;
        *(float *)(this + 0xb8) = fVar7;
        *(float *)(this + 0xbc) = fVar8;
        fVar12 = *(float *)(lVar6 + 0x70) - fVar7;
        fVar14 = *(float *)(lVar6 + 0x74) - fVar8;
        if (0.0001 <= fVar12 * fVar12 + fVar14 * fVar14) {
          local_50 = fVar7 - *(float *)(lVar6 + 0x70);
          fStack_4c = fVar8 - *(float *)(lVar6 + 0x74);
          goto LAB_003b4894;
        }
      }
      goto LAB_003b48ac;
    }
  }
  this_00 = *(SceneObject **)(this + 0x28);
  fVar11 = *(float *)(this_00 + 0x70);
  fVar12 = *(float *)(this_00 + 0x74);
  pSVar4 = this_00 + 0x68;
  fVar7 = *(float *)pSVar4;
  pSVar5 = this_00 + 0x6c;
  fVar8 = *(float *)pSVar5;
  fVar14 = *(float *)(this + 0xb8);
  fVar9 = *(float *)(this + 0xbc);
  fVar13 = fVar7 * param_1;
  fVar15 = fVar8 * param_1;
  fVar10 = fVar14 - fVar11;
  if (fVar13 * fVar13 + fVar15 * fVar15 <= fVar10 * fVar10 + (fVar9 - fVar12) * (fVar9 - fVar12)) {
    fVar14 = fVar11 + fVar13;
    fVar9 = fVar12 + fVar15;
    fVar10 = fVar14 - fVar11;
  }
  else {
    fVar7 = 0.0;
    fVar8 = 0.0;
  }
  if ((0.0001 < ABS(fVar10)) || (0.0001 < ABS(fVar9 - fVar12))) {
    *(float *)(this_00 + 0x70) = fVar14;
    *(float *)(this_00 + 0x74) = fVar9;
    if (this_00[0xb4] == (SceneObject)0x0) {
      SceneObject::RegisterForWorldBoundsUpdate(this_00);
      this_00[0xb4] = (SceneObject)0x1;
      pSVar4 = (SceneObject *)(*(long *)(this + 0x28) + 0x68);
      pSVar5 = (SceneObject *)(*(long *)(this + 0x28) + 0x6c);
    }
  }
  *(float *)pSVar4 = fVar7;
  *(float *)pSVar5 = fVar8;
LAB_003b4974:
  fVar7 = 0.0;
  if (*(float *)(this + 0xcc) < 0.1) {
    fVar7 = *(float *)(this + 200) + param_1;
  }
  *(float *)(this + 200) = fVar7;
  *(float *)(this + 0xcc) = *(float *)(this + 0xcc) + param_1;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ElevatorControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:176000-176068 (impl)
// address: 0x00220349
undefined8 __thiscall
Caver::ElevatorControllerComponent::HandleMessage
          (ElevatorControllerComponent *this,int param_1,void *param_2)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((param_1 == 7) && (lVar3 = *(long *)((long)param_2 + 8), *(char *)(lVar3 + 0x17b) != '\0')) {
    local_60 = *(undefined8 *)(this + 0xac);
    fVar7 = *(float *)((long)param_2 + 0x28);
    fVar6 = *(float *)((long)param_2 + 0x2c);
    Vector2::Normalize((Vector2 *)&local_60);
    fVar4 = (float)local_60;
    fVar5 = local_60._4_4_;
    lVar3 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(lVar3 + 0x28),(long)HeroEntityComponent::Interface);
    if ((lVar3 != 0) && ((fVar4 = fVar7 * fVar4 + fVar6 * fVar5, fVar4 < -0.9 || (0.9 < fVar4)))) {
      if ((*(int *)(this + 0x98) != 2) &&
         ((*(int *)(this + 0x9c) != 1 && (*(int *)(this + 0x9c) != 0 || *(int *)(this + 0x98) != 0))
         )) {
        *(undefined4 *)(this + 0x9c) = 1;
        if (this[0xa0] == (ElevatorControllerComponent)0x0) {
          lVar3 = *(long *)(this + 0x28);
          this[0xa0] = (ElevatorControllerComponent)0x1;
          fVar4 = *(float *)(lVar3 + 0x70);
          *(float *)(this + 0xa4) = fVar4;
          pfVar2 = (float *)(lVar3 + 0x74);
          fVar5 = *pfVar2;
          *(float *)(this + 0xa8) = fVar5;
        }
        else {
          lVar3 = *(long *)(this + 0x28);
          fVar4 = *(float *)(this + 0xa4);
          fVar5 = *(float *)(this + 0xa8);
          pfVar2 = (float *)(lVar3 + 0x74);
        }
        fVar4 = fVar4 + *(float *)(this + 0xac);
        fVar5 = fVar5 + *(float *)(this + 0xb0);
        *(float *)(this + 0xb8) = fVar4;
        *(float *)(this + 0xbc) = fVar5;
        fVar6 = *(float *)(lVar3 + 0x70) - fVar4;
        fVar7 = *pfVar2 - fVar5;
        if (0.0001 <= fVar6 * fVar6 + fVar7 * fVar7) {
          local_60 = CONCAT44(fVar5 - *pfVar2,fVar4 - *(float *)(lVar3 + 0x70));
          Vector2::Normalize((Vector2 *)&local_60);
          *(ulong *)(lVar3 + 0x68) =
               CONCAT44((float)((ulong)local_60 >> 0x20) * *(float *)(this + 0xb4),
                        (float)local_60 * *(float *)(this + 0xb4));
        }
      }
      *(undefined4 *)(this + 0xcc) = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return 0;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ElevatorControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:176270-176274 (impl)
undefined8 Caver::ElevatorControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ElevatorControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:176290-176296 (impl)
bool __thiscall
Caver::ElevatorControllerComponent::ImplementsInterface
          (ElevatorControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ElevatorControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:176302-176310 (impl)
void __thiscall
Caver::ElevatorControllerComponent::RegisterInterfaces
          (ElevatorControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ElevatorControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:176373-176377 (impl)
code * Caver::ElevatorControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::ElevatorControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230655-230659 (impl)
// address: 0x0024a021
void Caver::Proto::ElevatorControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ElevatorControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230665-230672 (impl)
// address: 0x0024a025
long Caver::Proto::ElevatorControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ElevatorControllerComponent::ElevatorControllerComponent()
// source: libswordigo_v1.4.12.so.c:255666-255675 (impl)
// address: 0x0025a841
void __thiscall
Caver::Proto::ElevatorControllerComponent::ElevatorControllerComponent
          (ElevatorControllerComponent *this)

{
  *(undefined8 *)(this + 0x10) = 1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__ElevatorControllerComponent_007c80a0;
  return;
}


// Caver::Proto::ElevatorControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:255681-255688 (impl)
// address: 0x0025a85d
void __thiscall
Caver::Proto::ElevatorControllerComponent::SharedCtor(ElevatorControllerComponent *this)

{
  *(undefined8 *)(this + 0x10) = 1;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::ElevatorControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:255790-255794 (impl)
// address: 0x0025a959
void Caver::Proto::ElevatorControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::ElevatorControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:255844-255852 (impl)
// address: 0x0025a9bd
void __thiscall Caver::Proto::ElevatorControllerComponent::Clear(ElevatorControllerComponent *this)

{
  if (this[0x14] != (ElevatorControllerComponent)0x0) {
    *(undefined8 *)(this + 0xc) = 0x100000000;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::ElevatorControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:255858-255966 (impl)
// address: 0x0025a9d1
void __thiscall
Caver::Proto::ElevatorControllerComponent::MergePartialFromCodedStream
          (ElevatorControllerComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
LAB_004154d8:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar2 = *pbVar1, (char)bVar2 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = uVar5 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar5;
      if ((int)uVar5 != 0) goto LAB_00415518;
LAB_00415644:
      uVar6 = 1;
      goto LAB_00415650;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_00415644;
LAB_00415518:
    iVar4 = (int)(uVar7 >> 3);
    if (iVar4 != 1) {
      if ((iVar4 == 2) && ((uVar7 & 7) == 0)) {
        pbVar9 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 00415568 with catch @ 00415538
        if (pbVar9 < *(byte **)(param_1 + 0x10)) goto LAB_00415540;
        goto LAB_004155f4;
      }
LAB_00415590:
      if (((uint)uVar7 & 7) == 4) goto LAB_00415644;
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar7);
      if ((uVar5 & 1) == 0) {
LAB_0041564c:
        uVar6 = 0;
        goto LAB_00415650;
      }
      goto LAB_004154d8;
    }
    if ((uVar7 & 7) != 0) goto LAB_00415590;
    pbVar1 = *(byte **)(param_1 + 8);
    pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00415568 to 0051558f has its CatchHandler @ 00415538
    if ((pbVar1 < pbVar8) && (-1 < (char)*pbVar1)) {
      pbVar9 = pbVar1 + 1;
      local_3c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar9;
    }
    else {
      uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
      if ((uVar5 & 1) == 0) goto LAB_0041564c;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
    }
    *(uint *)(this + 0xc) = local_3c;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
      pbVar9 = pbVar9 + 1;
      *(byte **)(param_1 + 8) = pbVar9;
      if (pbVar9 < pbVar8) {
LAB_00415540:
        if ((char)*pbVar9 < '\0') goto LAB_004155f4;
        local_3c = (uint)*pbVar9;
                    // try { // try from 00415554 to 00515567 has its CatchHandler @ 0041558c
        *(byte **)(param_1 + 8) = pbVar9 + 1;
      }
      else {
LAB_004155f4:
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) == 0) goto LAB_0041564c;
      }
      if (local_3c - 1 < 3) {
        *(uint *)(this + 0x10) = local_3c;
        *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00415650:
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
    }
  } while( true );
}



// Caver::Proto::ElevatorControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ElevatorControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:255967-255987 (impl)
// const

void __thiscall
Caver::Proto::ElevatorControllerComponent::SerializeWithCachedSizes
          (ElevatorControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
                    // catch() { ... } // from try @ 004156d4 with catch @ 00415684
  uVar1 = *(uint *)(this + 0x14);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x14);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteEnum(2,*(int *)(this + 0x10),param_1);
  return;
}


// Caver::Proto::ElevatorControllerComponent::Swap(Caver::Proto::ElevatorControllerComponent*)
// source: libswordigo_v1.4.12.so.c:256092-256114 (impl)
// address: 0x0025abb3
void __thiscall
Caver::Proto::ElevatorControllerComponent::Swap
          (ElevatorControllerComponent *this,ElevatorControllerComponent *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


