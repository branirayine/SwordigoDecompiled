// Caver::EntityControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:98760-98768 (impl)
EntityControllerComponent * Caver::EntityControllerComponent::Create(void)

{
  EntityControllerComponent *this;
  
  this = operator_new(0x150);
  EntityControllerComponent(this);
  return this;
}


// Caver::EntityControllerComponent::EntityControllerComponent()
// source: libswordigo_v1.4.12.so.c:119639-119775 (impl)
// address: 0x001f9499
void __thiscall
Caver::EntityControllerComponent::EntityControllerComponent(EntityControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  EntityControllerComponent *pEVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bec18;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bebd8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x30] = (EntityControllerComponent)0x0;
  pEVar5 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pEVar5 = 0;
  *(undefined ***)this = &PTR__EntityControllerComponent_007beac0;
  *(EntityControllerComponent **)(this + 0x58) = pEVar5;
  *(EntityControllerComponent **)(this + 0x60) = pEVar5;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007be2e8;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007bee48;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined ***)(this + 0xb8) = &PTR_Interface_007bedf8;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0x4448000042c80000;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  this[0x120] = (EntityControllerComponent)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x124) = 0x447a0000;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  FUN_00666bb8(local_78,"entity",auStack_80);
  Component::BindOutlet
            ((Component *)this,0,(string *)local_78,(ComponentOutletBase *)(this + 0x70),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,&DAT_0068801c,auStack_80);
  Component::BindOutlet
            ((Component *)this,1,(string *)local_78,(ComponentOutletBase *)(this + 0x88),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"defaultMoveAnimation",auStack_80);
  Component::BindOutlet
            ((Component *)this,2,(string *)local_78,(ComponentOutletBase *)(this + 0xa0),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"roamArea",auStack_80);
  Component::BindOutlet
            ((Component *)this,7,(string *)local_78,(ComponentOutletBase *)(this + 0xb8),true);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::EntityControllerComponent::InitWithComponent(Caver::EntityControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:119781-119796 (impl)
// address: 0x001f9795
void __thiscall
Caver::EntityControllerComponent::InitWithComponent
          (EntityControllerComponent *this,EntityControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0xe0);
  *(undefined4 *)(this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  return;
}


// Caver::EntityControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:120402-120462 (impl)
// address: 0x001f9cf1
void Caver::EntityControllerComponent::ValueForBindedProperty(int param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  BindingValue *this;
  undefined4 in_w1;
  string *in_x2;
  int *piVar6;
  float fVar7;
  long local_48 [2];
  long local_38;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  switch(in_w1) {
  case 3:
    fVar7 = *(float *)(this + 0xe0);
    break;
  case 4:
    fVar7 = *(float *)(this + 0xe4);
    break;
  case 5:
    fVar7 = *(float *)(this + 0xe8);
    break;
  case 6:
    uVar2 = *(uint *)(this + 0xf8);
    StringForMovementBehavior((Caver *)local_48,uVar2);
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar2,(int)local_48,in_x2);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar4) {
          *piVar6 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    goto LAB_0036b34c;
  default:
    Component::ValueForBindedProperty(param_1);
    goto LAB_0036b34c;
  }
  BindingValue::ValueWithFloat(this,fVar7);
LAB_0036b34c:
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:120481-120503 (impl)
// address: 0x001f9dbd
void __thiscall
Caver::EntityControllerComponent::SetValueForBindedProperty
          (EntityControllerComponent *this,int param_1,BindingValue *param_2)

{
  switch(param_1) {
  case 3:
    *(undefined4 *)(this + 0xe0) = **(undefined4 **)(param_2 + 8);
    return;
  case 4:
    *(undefined4 *)(this + 0xe4) = **(undefined4 **)(param_2 + 8);
    return;
  case 5:
    *(undefined4 *)(this + 0xe8) = **(undefined4 **)(param_2 + 8);
    return;
  case 6:
    *(undefined4 *)(this + 0xf8) = **(undefined4 **)(param_2 + 8);
    return;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
    return;
  }
}


// Caver::EntityControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:120559-120651 (impl)
// address: 0x001f9e01
void __thiscall Caver::EntityControllerComponent::Prepare(EntityControllerComponent *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  float fVar6;
  Vector2 aVStack_78 [16];
  Vector2 aVStack_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  RegisterLibrary(this);
  plVar3 = *(long **)(this + 0xb0);
  if (plVar3 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
    plVar3 = *(long **)(this + 0xb0);
    if (plVar3 != (long *)0x0) goto LAB_0036b528;
  }
  else {
LAB_0036b528:
    plVar3 = (long *)(**(code **)(*plVar3 + 0x108))();
    if (plVar3 != (long *)0x0) {
      *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
    }
    local_58 = plVar3;
    SetMoveAnimation(this,(intrusive_ptr *)&local_58);
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  fVar6 = *(float *)(this + 0xe0);
  lVar4 = *(long *)(this + 0x80);
  *(float *)(this + 0x10c) = fVar6;
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar4 = *(long *)(this + 0x80);
    if (lVar4 != 0) goto LAB_0036b5a0;
  }
  else {
LAB_0036b5a0:
    *(float *)(lVar4 + 0xb0) = fVar6 * (float)*(int *)(this + 0x108);
  }
  if ((*(long *)(this + 0x100) != 0) && (0.01 < *(float *)(this + 0x10c))) {
    *(float *)(*(long *)(this + 0x100) + 0x34) =
         *(float *)(this + 0x10c) / (*(float *)(*(long *)(this + 0x28) + 0x8c) * 100.0);
  }
  uVar5 = *(undefined4 *)(this + 0xe4);
  *(undefined4 *)(this + 0x110) = uVar5;
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar4 = *(long *)(this + 0x80);
    if (lVar4 != 0) goto LAB_0036b60c;
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar4 = *(long *)(this + 0x80);
    if (lVar4 == 0) {
      uVar5 = 0;
      goto LAB_0036b614;
    }
  }
  else {
LAB_0036b60c:
    *(undefined4 *)(lVar4 + 0xb4) = uVar5;
  }
  uVar5 = *(undefined4 *)(lVar4 + 0x70);
LAB_0036b614:
  *(undefined4 *)(this + 0x128) = uVar5;
  *(undefined4 *)(this + 300) = *(undefined4 *)(this + 0x108);
  if ((*(long *)(this + 200) != 0) ||
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this),
     *(long *)(this + 200) != 0)) {
    Shape::Bounds();
    local_58 = (long *)CONCAT44(*(undefined4 *)(*(long *)(this + 0x28) + 0x8c),
                                *(undefined4 *)(*(long *)(this + 0x28) + 0x8c));
    Rectangle::ScaledRectangle(aVStack_68);
    Rectangle::TranslatedRectangle(aVStack_78);
    *(undefined8 *)(this + 0xd8) = uStack_50;
    *(long **)(this + 0xd0) = local_58;
  }
  SceneObject::GetComponentsWithInterface<>(*(SceneObject **)(this + 0x28),(vector *)(this + 0x138))
  ;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:120658-120697 (impl)
// address: 0x001f9f3d
void __thiscall Caver::EntityControllerComponent::RegisterLibrary(EntityControllerComponent *this)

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
  FUN_00666bb8(local_38,"EntityController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,(LibFunction *)&DAT_007bec28);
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


// Caver::EntityControllerComponent::SetMoveSpeed(float)
// source: libswordigo_v1.4.12.so.c:120819-120839 (impl)
// address: 0x001fa16d
void __thiscall
Caver::EntityControllerComponent::SetMoveSpeed(EntityControllerComponent *this,float param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x80);
  *(float *)(this + 0x10c) = param_1;
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar1 = *(long *)(this + 0x80);
    if (lVar1 == 0) goto LAB_0036bb9c;
  }
  *(float *)(lVar1 + 0xb0) = (float)*(int *)(this + 0x108) * param_1;
LAB_0036bb9c:
  if ((*(long *)(this + 0x100) != 0) && (0.01 < *(float *)(this + 0x10c))) {
    *(float *)(*(long *)(this + 0x100) + 0x34) =
         *(float *)(this + 0x10c) / (*(float *)(*(long *)(this + 0x28) + 0x8c) * 100.0);
  }
  return;
}


// Caver::EntityControllerComponent::SetAcceleration(float)
// source: libswordigo_v1.4.12.so.c:120845-120862 (impl)
// address: 0x001fa1d9
void __thiscall
Caver::EntityControllerComponent::SetAcceleration(EntityControllerComponent *this,float param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x80);
  *(float *)(this + 0x110) = param_1;
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar1 = *(long *)(this + 0x80);
    if (lVar1 == 0) {
      return;
    }
  }
  *(float *)(lVar1 + 0xb4) = param_1;
  return;
}


// Caver::EntityControllerComponent::FacingDirection()
// source: libswordigo_v1.4.12.so.c:120868-120883 (impl)
// address: 0x001fa203
undefined4 __thiscall
Caver::EntityControllerComponent::FacingDirection(EntityControllerComponent *this)

{
  long lVar1;
  
  lVar1 = *(long *)(this + 0x80);
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar1 = *(long *)(this + 0x80);
    if (lVar1 == 0) {
      return 0;
    }
  }
  return *(undefined4 *)(lVar1 + 0x70);
}


// Caver::EntityControllerComponent::MoveDirection()
// source: libswordigo_v1.4.12.so.c:120889-120894 (impl)
// address: 0x001fa223
undefined4 __thiscall
Caver::EntityControllerComponent::MoveDirection(EntityControllerComponent *this)

{
  return *(undefined4 *)(this + 0x108);
}


// Caver::EntityControllerComponent::RoamUpdate(float)
// source: libswordigo_v1.4.12.so.c:120958-121056 (impl)
// address: 0x001fa2f9
float Caver::EntityControllerComponent::RoamUpdate(float param_1)

{
  int iVar1;
  Component *in_x0;
  EntityComponent *this;
  long lVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  
  if (*(int *)(in_x0 + 0x108) != 0) goto LAB_0036be94;
  lVar2 = *(long *)(in_x0 + 0x80);
  if (lVar2 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0);
    lVar2 = *(long *)(in_x0 + 0x80);
    if (lVar2 != 0) goto LAB_0036be48;
    *(undefined4 *)(in_x0 + 0x134) = 0;
    *(undefined4 *)(in_x0 + 300) = 0;
    *(undefined4 *)(in_x0 + 0x108) = 0;
    ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0);
    lVar2 = *(long *)(in_x0 + 0x80);
    iVar3 = *(int *)(in_x0 + 0x108);
  }
  else {
LAB_0036be48:
    iVar3 = *(int *)(lVar2 + 0x70);
    *(undefined4 *)(in_x0 + 0x134) = 0;
    *(int *)(in_x0 + 300) = iVar3;
    *(int *)(in_x0 + 0x108) = iVar3;
  }
  param_1 = *(float *)(in_x0 + 0x10c) * (float)iVar3;
  *(float *)(lVar2 + 0xb0) = param_1;
  lVar4 = *(long *)(in_x0 + 0x100);
  if (lVar4 != 0) {
    if (lVar2 == 0) {
      param_1 = (float)ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0);
      lVar2 = *(long *)(in_x0 + 0x80);
    }
    *(bool *)(lVar4 + 0x39) = iVar3 != *(int *)(lVar2 + 0x70);
  }
LAB_0036be94:
  if (*(int *)(in_x0 + 0xc0) != 0) {
    param_1 = *(float *)(in_x0 + 0xd4) + -100.0;
    if (param_1 < *(float *)(*(long *)(in_x0 + 0x28) + 0x74)) {
      fVar5 = *(float *)(*(long *)(in_x0 + 0x28) + 0x70);
      if (*(float *)(in_x0 + 0xd0) <= fVar5) {
        if (fVar5 <= *(float *)(in_x0 + 0xd0) + *(float *)(in_x0 + 0xd8)) {
          return fVar5;
        }
        iVar3 = -1;
      }
      else {
        iVar3 = 1;
      }
      this = *(EntityComponent **)(in_x0 + 0x80);
      *(undefined4 *)(in_x0 + 0x130) = 0;
      *(int *)(in_x0 + 0x128) = iVar3;
      if (this == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0);
        this = *(EntityComponent **)(in_x0 + 0x80);
      }
      EntityComponent::SetFacingDirection(this,iVar3);
      lVar2 = *(long *)(in_x0 + 0x100);
      if (lVar2 == 0) {
        lVar4 = *(long *)(in_x0 + 0x80);
      }
      else {
        lVar4 = *(long *)(in_x0 + 0x80);
        iVar1 = *(int *)(in_x0 + 0x108);
        if (lVar4 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0);
          lVar4 = *(long *)(in_x0 + 0x80);
        }
        *(bool *)(lVar2 + 0x39) = iVar1 != *(int *)(lVar4 + 0x70);
      }
      *(undefined4 *)(in_x0 + 0x134) = 0;
      *(int *)(in_x0 + 300) = iVar3;
      *(int *)(in_x0 + 0x108) = iVar3;
      if (lVar4 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0);
        lVar4 = *(long *)(in_x0 + 0x80);
        iVar3 = *(int *)(in_x0 + 0x108);
      }
      param_1 = *(float *)(in_x0 + 0x10c) * (float)iVar3;
      *(float *)(lVar4 + 0xb0) = param_1;
      lVar2 = *(long *)(in_x0 + 0x100);
      if (lVar2 != 0) {
        if (lVar4 == 0) {
          param_1 = (float)ComponentOutletBase::Connect((ComponentOutletBase *)(in_x0 + 0x70),in_x0)
          ;
          lVar4 = *(long *)(in_x0 + 0x80);
        }
        *(bool *)(lVar2 + 0x39) = iVar3 != *(int *)(lVar4 + 0x70);
      }
    }
  }
  return param_1;
}


// Caver::EntityControllerComponent::SetMoveDirection(int)
// source: libswordigo_v1.4.12.so.c:121062-121088 (impl)
// address: 0x001fa389
void __thiscall
Caver::EntityControllerComponent::SetMoveDirection(EntityControllerComponent *this,int param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 0x80);
  *(undefined4 *)(this + 0x134) = 0;
  *(int *)(this + 300) = param_1;
  *(int *)(this + 0x108) = param_1;
  if (lVar1 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar1 = *(long *)(this + 0x80);
    param_1 = *(int *)(this + 0x108);
  }
  *(float *)(lVar1 + 0xb0) = *(float *)(this + 0x10c) * (float)param_1;
  lVar2 = *(long *)(this + 0x100);
  if (lVar2 != 0) {
    if (lVar1 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar1 = *(long *)(this + 0x80);
    }
    *(bool *)(lVar2 + 0x39) = param_1 != *(int *)(lVar1 + 0x70);
  }
  return;
}


// Caver::EntityControllerComponent::SetFacingDirection(int)
// source: libswordigo_v1.4.12.so.c:121094-121122 (impl)
// address: 0x001fa3f5
void __thiscall
Caver::EntityControllerComponent::SetFacingDirection(EntityControllerComponent *this,int param_1)

{
  int iVar1;
  EntityComponent *this_00;
  long lVar2;
  long lVar3;
  
  this_00 = *(EntityComponent **)(this + 0x80);
  *(undefined4 *)(this + 0x130) = 0;
  *(int *)(this + 0x128) = param_1;
  if (this_00 == (EntityComponent *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    this_00 = *(EntityComponent **)(this + 0x80);
  }
  EntityComponent::SetFacingDirection(this_00,param_1);
  lVar3 = *(long *)(this + 0x100);
  if (lVar3 != 0) {
    lVar2 = *(long *)(this + 0x80);
    iVar1 = *(int *)(this + 0x108);
    if (lVar2 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar2 = *(long *)(this + 0x80);
    }
    *(bool *)(lVar3 + 0x39) = iVar1 != *(int *)(lVar2 + 0x70);
  }
  return;
}


// Caver::EntityControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:121128-121579 (impl)
// address: 0x001fa451
void __thiscall
Caver::EntityControllerComponent::Update(EntityControllerComponent *this,float param_1)

{
  ComponentOutletBase *this_00;
  ComponentOutletBase *this_01;
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  SceneObject *this_02;
  EntityComponent *pEVar7;
  void *pvVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  code *pcVar12;
  int iVar13;
  long lVar14;
  long *plVar15;
  float extraout_s0;
  float fVar16;
  float extraout_s0_00;
  undefined4 uVar17;
  undefined4 in_register_00005004;
  ulong uVar18;
  float fVar19;
  long *local_70;
  long local_68;
  
  uVar18 = CONCAT44(in_register_00005004,param_1);
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(this + 0x80) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this),
     *(long *)(this + 0x80) == 0)) goto LAB_0036c76c;
  if (*(long **)(this + 0x118) == (long *)0x0) {
    fVar16 = *(float *)(this + 0x124) + param_1;
    *(float *)(this + 0x124) = fVar16;
LAB_0036c1ac:
    plVar5 = *(long **)(this + 0xf0);
    if (plVar5 == (long *)0x0) goto LAB_0036c1d0;
LAB_0036c1b4:
    if (plVar5[4] == 0) {
      *(undefined8 *)(this + 0xf0) = 0;
      iVar13 = (int)plVar5[1] + -1;
      *(int *)(plVar5 + 1) = iVar13;
      if ((iVar13 != 0) ||
         (fVar16 = (float)(**(code **)(*plVar5 + 8))(), *(long *)(this + 0xf0) == 0))
      goto LAB_0036c1d0;
    }
  }
  else {
    (**(code **)(**(long **)(this + 0x118) + 200))(uVar18);
    uVar4 = EntityActionComponent::IsFinished(*(EntityActionComponent **)(this + 0x118));
    fVar16 = extraout_s0;
    if ((uVar4 & 1) == 0) goto LAB_0036c1ac;
    plVar5 = *(long **)(this + 0x118);
    *(undefined8 *)(this + 0x118) = 0;
    if ((plVar5 == (long *)0x0) ||
       (iVar13 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar13, iVar13 != 0)) {
      plVar5 = *(long **)(this + 0x98);
    }
    else {
      fVar16 = (float)(**(code **)(*plVar5 + 8))();
      plVar5 = *(long **)(this + 0x98);
    }
    if (plVar5 == (long *)0x0) {
      fVar16 = (float)ComponentOutletBase::Connect
                                ((ComponentOutletBase *)(this + 0x88),(Component *)this);
      plVar5 = *(long **)(this + 0x98);
      if (plVar5 == (long *)0x0) goto LAB_0036c1ac;
    }
    plVar15 = (long *)plVar5[0x14];
    if (plVar15 == (long *)0x0) {
      if (*(long *)(this + 0x100) != 0) goto LAB_0036c80c;
      goto LAB_0036c1ac;
    }
    plVar6 = *(long **)(this + 0x100);
    if ((int)plVar15[1] == 0) {
      fVar16 = (float)(**(code **)(*plVar15 + 8))(plVar15);
      if (plVar15 != plVar6) {
        plVar5 = *(long **)(this + 0x98);
        if (plVar5 == (long *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
          plVar5 = *(long **)(this + 0x98);
        }
        goto LAB_0036c80c;
      }
      goto LAB_0036c1ac;
    }
    if (plVar15 == plVar6) goto LAB_0036c1ac;
LAB_0036c80c:
    local_70 = *(long **)(this + 0x100);
    pcVar12 = *(code **)(*plVar5 + 0x108);
    if (local_70 != (long *)0x0) {
      *(int *)(local_70 + 1) = (int)local_70[1] + 1;
    }
    fVar16 = (float)(*pcVar12)(0x3da3d70a,plVar5,&local_70);
    if ((local_70 == (long *)0x0) ||
       (iVar13 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar13, iVar13 != 0))
    goto LAB_0036c1ac;
    fVar16 = (float)(**(code **)(*local_70 + 8))();
    plVar5 = *(long **)(this + 0xf0);
    if (plVar5 != (long *)0x0) goto LAB_0036c1b4;
LAB_0036c1d0:
    fVar16 = *(float *)(this + 0xe8);
    if (0.001 < fVar16) {
      plVar6 = (long *)ComponentManager::ComponentCollectionForInterface
                                 ((ComponentManager *)
                                  (*(long *)(*(long *)(this + 0x28) + 0x20) + 0x180),
                                  (long)HeroEntityComponent::Interface);
      plVar15 = (long *)plVar6[1];
      for (plVar5 = (long *)*plVar6;
          (plVar10 = plVar15, fVar16 = extraout_s0_00, plVar15 != plVar5 &&
          (*(long *)(*plVar5 + 0x28) == 0)); plVar5 = plVar5 + 1) {
      }
joined_r0x0036c22c:
      if (plVar15 != plVar5) {
        pvVar8 = *(void **)(this + 0x28);
        this_02 = *(SceneObject **)(*plVar5 + 0x28);
        fVar16 = (float)*(undefined8 *)((long)pvVar8 + 0x70) -
                 (float)*(undefined8 *)(this_02 + 0x70);
        fVar19 = (float)((ulong)*(undefined8 *)((long)pvVar8 + 0x70) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(this_02 + 0x70) >> 0x20);
        fVar16 = fVar16 * fVar16 + fVar19 * fVar19;
        if (fVar16 < *(float *)(this + 0xe8) * *(float *)(this + 0xe8)) {
          if (this_02 != (SceneObject *)0x0) {
            *(int *)(this_02 + 8) = *(int *)(this_02 + 8) + 1;
          }
          plVar10 = *(long **)(this + 0xf0);
          *(SceneObject **)(this + 0xf0) = this_02;
          if ((plVar10 != (long *)0x0) &&
             (iVar13 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar13, iVar13 == 0)) {
            (**(code **)(*plVar10 + 8))(plVar10);
            this_02 = *(SceneObject **)(this + 0xf0);
            pvVar8 = *(void **)(this + 0x28);
          }
          fVar16 = (float)SceneObject::HandleMessage(this_02,0xf,pvVar8);
          plVar10 = (long *)plVar6[1];
        }
        do {
          plVar5 = plVar5 + 1;
          if (plVar5 == plVar10) break;
        } while (*(long *)(*plVar5 + 0x28) == 0);
        goto joined_r0x0036c22c;
      }
    }
  }
  iVar13 = *(int *)(this + 0xf8);
  if (iVar13 == 3) {
    if (*(long *)(this + 0xf0) == 0) goto LAB_0036c404;
    lVar14 = *(long *)(this + 0x80);
    fVar16 = *(float *)(*(long *)(this + 0xf0) + 0x70) - *(float *)(*(long *)(this + 0x28) + 0x70);
    iVar13 = -1;
    if (0.0 <= fVar16) {
      iVar13 = 1;
    }
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
      iVar9 = 0;
      if (lVar14 != 0) goto LAB_0036c3d0;
    }
    else {
LAB_0036c3d0:
      iVar9 = *(int *)(lVar14 + 0x70);
    }
    fVar16 = ABS(fVar16);
    if (iVar13 != iVar9) {
      if (*(int *)(this + 0x128) == iVar13) {
        uVar17 = NEON_fminnm(*(undefined4 *)(this + 0x130),0x3e4ccccd);
      }
      else {
        uVar17 = 0x3e4ccccd;
        *(int *)(this + 0x128) = iVar13;
      }
      *(undefined4 *)(this + 0x130) = uVar17;
    }
    if (100.0 <= fVar16) {
      if (100.0 < fVar16) {
        fVar16 = 0.3;
        fVar19 = 1.5;
        goto LAB_0036c980;
      }
      iVar9 = *(int *)(this + 0x108);
      fVar16 = 0.0;
      iVar13 = iVar9;
    }
    else {
      fVar16 = 0.1;
      fVar19 = 0.2;
      iVar13 = -iVar13;
LAB_0036c980:
      iVar3 = fastrandom();
      iVar9 = *(int *)(this + 0x108);
      fVar16 = fVar16 + fVar19 * ((float)iVar3 / (float)FASTRANDOM_MAX);
    }
    if (iVar9 == 0) {
      lVar14 = *(long *)(this + 0x80);
      *(undefined4 *)(this + 0x134) = 0;
      *(int *)(this + 300) = iVar13;
      *(int *)(this + 0x108) = iVar13;
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar14 = *(long *)(this + 0x80);
        iVar13 = *(int *)(this + 0x108);
      }
      *(float *)(lVar14 + 0xb0) = *(float *)(this + 0x10c) * (float)iVar13;
      lVar11 = *(long *)(this + 0x100);
      if (lVar11 != 0) {
        if (lVar14 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar14 = *(long *)(this + 0x80);
        }
        *(bool *)(lVar11 + 0x39) = iVar13 != *(int *)(lVar14 + 0x70);
      }
    }
    else if ((iVar9 != iVar13) && (*(int *)(this + 300) != iVar13)) {
      *(int *)(this + 300) = iVar13;
      *(float *)(this + 0x134) = fVar16;
    }
  }
  else if (iVar13 == 2) {
    if (*(long *)(this + 0xf0) == 0) goto LAB_0036c404;
    iVar13 = -1;
    if (0.0 <= *(float *)(*(long *)(this + 0xf0) + 0x70) - *(float *)(*(long *)(this + 0x28) + 0x70)
       ) {
      iVar13 = 1;
    }
    if (*(int *)(this + 0x108) == 0) {
      pEVar7 = *(EntityComponent **)(this + 0x80);
      *(undefined4 *)(this + 0x134) = 0;
      *(int *)(this + 300) = iVar13;
      *(int *)(this + 0x108) = iVar13;
      iVar9 = iVar13;
      if (pEVar7 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar7 = *(EntityComponent **)(this + 0x80);
        iVar9 = *(int *)(this + 0x108);
      }
      *(float *)(pEVar7 + 0xb0) = *(float *)(this + 0x10c) * (float)iVar9;
      lVar14 = *(long *)(this + 0x100);
      if (lVar14 != 0) {
        if (pEVar7 == (EntityComponent *)0x0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          pEVar7 = *(EntityComponent **)(this + 0x80);
        }
        *(bool *)(lVar14 + 0x39) = iVar9 != *(int *)(pEVar7 + 0x70);
      }
      *(undefined4 *)(this + 0x130) = 0;
      *(int *)(this + 0x128) = iVar13;
      if (pEVar7 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        pEVar7 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(pEVar7,iVar13);
      lVar14 = *(long *)(this + 0x100);
      if (lVar14 != 0) {
        lVar11 = *(long *)(this + 0x80);
        iVar13 = *(int *)(this + 0x108);
        if (lVar11 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar11 = *(long *)(this + 0x80);
        }
        *(bool *)(lVar14 + 0x39) = iVar13 != *(int *)(lVar11 + 0x70);
      }
      goto LAB_0036c40c;
    }
    lVar14 = *(long *)(this + 0x80);
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
      iVar9 = 0;
      if (lVar14 != 0) goto LAB_0036c360;
    }
    else {
LAB_0036c360:
      iVar9 = *(int *)(lVar14 + 0x70);
    }
    if (iVar13 != iVar9) {
      if (*(int *)(this + 0x128) == iVar13) {
        uVar17 = NEON_fminnm(*(undefined4 *)(this + 0x130),0x3e99999a);
      }
      else {
        uVar17 = 0x3e99999a;
        *(int *)(this + 0x128) = iVar13;
      }
      *(undefined4 *)(this + 0x130) = uVar17;
    }
    if (iVar13 != *(int *)(this + 0x108)) {
      if (*(int *)(this + 300) == iVar13) {
        uVar17 = NEON_fminnm(*(undefined4 *)(this + 0x134),0x3e99999a);
        *(undefined4 *)(this + 0x134) = uVar17;
      }
      else {
        *(int *)(this + 300) = iVar13;
        *(undefined4 *)(this + 0x134) = 0x3e99999a;
      }
    }
  }
  else if (iVar13 == 1) {
LAB_0036c404:
    RoamUpdate(fVar16);
  }
LAB_0036c40c:
  if (((0.001 <= *(float *)(this + 0x130)) && (*(long *)(this + 0x118) == 0)) &&
     (fVar16 = *(float *)(this + 0x130) - param_1, *(float *)(this + 0x130) = fVar16, fVar16 < 0.001
     )) {
    pEVar7 = *(EntityComponent **)(this + 0x80);
    iVar13 = *(int *)(this + 0x128);
    *(undefined4 *)(this + 0x130) = 0;
    if (pEVar7 == (EntityComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      pEVar7 = *(EntityComponent **)(this + 0x80);
    }
    EntityComponent::SetFacingDirection(pEVar7,iVar13);
    lVar14 = *(long *)(this + 0x100);
    if (lVar14 != 0) {
      lVar11 = *(long *)(this + 0x80);
      iVar13 = *(int *)(this + 0x108);
      if (lVar11 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar11 = *(long *)(this + 0x80);
      }
      *(bool *)(lVar14 + 0x39) = iVar13 != *(int *)(lVar11 + 0x70);
    }
  }
  if (((0.001 <= *(float *)(this + 0x134)) && (*(long *)(this + 0x118) == 0)) &&
     (fVar16 = *(float *)(this + 0x134) - param_1, *(float *)(this + 0x134) = fVar16, fVar16 < 0.001
     )) {
    iVar13 = *(int *)(this + 300);
    lVar14 = *(long *)(this + 0x80);
    *(undefined4 *)(this + 0x134) = 0;
    *(int *)(this + 0x108) = iVar13;
    if (lVar14 == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      lVar14 = *(long *)(this + 0x80);
      iVar13 = *(int *)(this + 0x108);
    }
    *(float *)(lVar14 + 0xb0) = *(float *)(this + 0x10c) * (float)iVar13;
    lVar11 = *(long *)(this + 0x100);
    if (lVar11 != 0) {
      if (lVar14 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar14 = *(long *)(this + 0x80);
      }
      *(bool *)(lVar11 + 0x39) = iVar13 != *(int *)(lVar14 + 0x70);
    }
  }
  plVar5 = *(long **)(this + 0x138);
  plVar15 = *(long **)(this + 0x140);
  if (plVar5 == plVar15) {
LAB_0036c718:
    plVar5 = *(long **)(this + 0x80);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
      plVar5 = *(long **)(this + 0x80);
    }
    (**(code **)(*plVar5 + 200))(uVar18);
    plVar5 = *(long **)(this + 0x98);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      plVar5 = *(long **)(this + 0x98);
      if (plVar5 == (long *)0x0) goto LAB_0036c76c;
    }
  }
  else {
    bVar2 = false;
    do {
      plVar6 = (long *)*plVar5;
      if (plVar6[5] != 0) {
        if ((plVar6[0x13] == 0) || (*(char *)(plVar6[0x13] + 0x170) == '\0')) {
          (**(code **)(*plVar6 + 200))(uVar18);
        }
        else {
          bVar2 = true;
        }
      }
      plVar5 = plVar5 + 1;
    } while (plVar15 != plVar5);
    if (!bVar2) goto LAB_0036c718;
    plVar15 = *(long **)(this + 0x140);
    uVar18 = (ulong)(uint)(param_1 / 3.0);
    this_00 = (ComponentOutletBase *)(this + 0x70);
    for (plVar5 = *(long **)(this + 0x138); plVar5 != plVar15; plVar5 = plVar5 + 1) {
      lVar14 = ((long *)*plVar5)[0x13];
      if ((lVar14 != 0) && (*(char *)(lVar14 + 0x170) != '\0')) {
        (**(code **)(*(long *)*plVar5 + 200))(uVar18);
      }
    }
    plVar5 = *(long **)(this + 0x80);
    this_01 = (ComponentOutletBase *)(this + 0x88);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect(this_00,(Component *)this);
      plVar5 = *(long **)(this + 0x80);
    }
    (**(code **)(*plVar5 + 200))(uVar18);
    plVar5 = *(long **)(this + 0x98);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect(this_01,(Component *)this);
      plVar5 = *(long **)(this + 0x98);
    }
    (**(code **)(*plVar5 + 200))(uVar18);
    plVar15 = *(long **)(this + 0x140);
    for (plVar5 = *(long **)(this + 0x138); plVar5 != plVar15; plVar5 = plVar5 + 1) {
      lVar14 = ((long *)*plVar5)[0x13];
      if ((lVar14 != 0) && (*(char *)(lVar14 + 0x170) != '\0')) {
        (**(code **)(*(long *)*plVar5 + 200))(uVar18);
      }
    }
    plVar5 = *(long **)(this + 0x80);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect(this_00,(Component *)this);
      plVar5 = *(long **)(this + 0x80);
    }
    (**(code **)(*plVar5 + 200))(uVar18);
    plVar5 = *(long **)(this + 0x98);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect(this_01,(Component *)this);
      plVar5 = *(long **)(this + 0x98);
    }
    (**(code **)(*plVar5 + 200))(uVar18);
    plVar15 = *(long **)(this + 0x140);
    for (plVar5 = *(long **)(this + 0x138); plVar5 != plVar15; plVar5 = plVar5 + 1) {
      lVar14 = ((long *)*plVar5)[0x13];
      if ((lVar14 != 0) && (*(char *)(lVar14 + 0x170) != '\0')) {
        (**(code **)(*(long *)*plVar5 + 200))(uVar18);
      }
    }
    plVar5 = *(long **)(this + 0x80);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect(this_00,(Component *)this);
      plVar5 = *(long **)(this + 0x80);
    }
    (**(code **)(*plVar5 + 200))(uVar18);
    plVar5 = *(long **)(this + 0x98);
    if (plVar5 == (long *)0x0) {
      ComponentOutletBase::Connect(this_01,(Component *)this);
      plVar5 = *(long **)(this + 0x98);
    }
  }
  (**(code **)(*plVar5 + 200))(uVar18);
LAB_0036c76c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityControllerComponent::SetFacingDirectionAfterDelay(int, float)
// source: libswordigo_v1.4.12.so.c:121585-121603 (impl)
// address: 0x001fa9e1
void __thiscall
Caver::EntityControllerComponent::SetFacingDirectionAfterDelay
          (EntityControllerComponent *this,int param_1,float param_2)

{
  float fVar1;
  
  if (*(int *)(this + 0x128) == param_1) {
    fVar1 = *(float *)(this + 0x130);
    if (param_2 <= *(float *)(this + 0x130)) {
      fVar1 = param_2;
    }
    *(float *)(this + 0x130) = fVar1;
    return;
  }
  *(int *)(this + 0x128) = param_1;
  *(float *)(this + 0x130) = param_2;
  return;
}


// Caver::EntityControllerComponent::SetMoveDirectionAfterDelay(int, float)
// source: libswordigo_v1.4.12.so.c:121609-121627 (impl)
// address: 0x001faa0d
void __thiscall
Caver::EntityControllerComponent::SetMoveDirectionAfterDelay
          (EntityControllerComponent *this,int param_1,float param_2)

{
  float fVar1;
  
  if (*(int *)(this + 300) == param_1) {
    fVar1 = *(float *)(this + 0x134);
    if (param_2 <= *(float *)(this + 0x134)) {
      fVar1 = param_2;
    }
    *(float *)(this + 0x134) = fVar1;
    return;
  }
  *(int *)(this + 300) = param_1;
  *(float *)(this + 0x134) = param_2;
  return;
}


// Caver::EntityControllerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:121645-121710 (impl)
// address: 0x001faa41
undefined8 __thiscall
Caver::EntityControllerComponent::HandleMessage
          (EntityControllerComponent *this,int param_1,void *param_2)

{
  int iVar1;
  EntityComponent *this_00;
  int iVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  
  if (param_1 == 0x15) {
    if ((((*(long *)(*(long *)param_2 + 0x28) == *(long *)(this + 0x28)) &&
         (*(int *)(this + 0x108) != 0)) && (*(float *)((long)param_2 + 0x2c) <= 0.7)) &&
       (-0.9 < *(float *)((long)param_2 + 0x2c))) {
      fVar5 = *(float *)((long)param_2 + 0x28);
      this_00 = *(EntityComponent **)(this + 0x80);
      *(undefined4 *)(this + 0x130) = 0;
      iVar2 = -1;
      if (0.0 <= fVar5) {
        iVar2 = 1;
      }
      *(int *)(this + 0x128) = iVar2;
      if (this_00 == (EntityComponent *)0x0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        this_00 = *(EntityComponent **)(this + 0x80);
      }
      EntityComponent::SetFacingDirection(this_00,iVar2);
      lVar4 = *(long *)(this + 0x100);
      if (lVar4 == 0) {
        lVar3 = *(long *)(this + 0x80);
      }
      else {
        lVar3 = *(long *)(this + 0x80);
        iVar1 = *(int *)(this + 0x108);
        if (lVar3 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar3 = *(long *)(this + 0x80);
        }
        *(bool *)(lVar4 + 0x39) = iVar1 != *(int *)(lVar3 + 0x70);
      }
      *(undefined4 *)(this + 0x134) = 0;
      *(int *)(this + 300) = iVar2;
      *(int *)(this + 0x108) = iVar2;
      if (lVar3 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
        lVar3 = *(long *)(this + 0x80);
        iVar2 = *(int *)(this + 0x108);
      }
      *(float *)(lVar3 + 0xb0) = *(float *)(this + 0x10c) * (float)iVar2;
      lVar4 = *(long *)(this + 0x100);
      if (lVar4 != 0) {
        if (lVar3 == 0) {
          ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
          lVar3 = *(long *)(this + 0x80);
        }
        *(bool *)(lVar4 + 0x39) = iVar2 != *(int *)(lVar3 + 0x70);
      }
    }
  }
  else if ((param_1 == 5) && (*(SceneObject **)(this + 0xf0) != (SceneObject *)0x0)) {
    SceneObject::HandleMessage(*(SceneObject **)(this + 0xf0),0xf,*(void **)(this + 0x28));
  }
  return 0;
}


// Caver::EntityControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:122886-122890 (impl)
undefined8 Caver::EntityControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::EntityControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:122906-122911 (impl)
bool __thiscall
Caver::EntityControllerComponent::ImplementsInterface(EntityControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::EntityControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:122917-122925 (impl)
void __thiscall
Caver::EntityControllerComponent::RegisterInterfaces
          (EntityControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::EntityControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:123085-123089 (impl)
code * Caver::EntityControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::EntityControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230844-230848 (impl)
// address: 0x0024a1b5
void Caver::Proto::EntityControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::EntityControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230854-230861 (impl)
// address: 0x0024a1b9
long Caver::Proto::EntityControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::EntityControllerComponent::EntityControllerComponent()
// source: libswordigo_v1.4.12.so.c:261942-261953 (impl)
// address: 0x0025d429
void __thiscall
Caver::Proto::EntityControllerComponent::EntityControllerComponent(EntityControllerComponent *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__EntityControllerComponent_007c83e8;
  *(undefined8 *)(this + 0x28) = 1;
  return;
}


// Caver::Proto::EntityControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:261959-261968 (impl)
// address: 0x0025d451
void __thiscall Caver::Proto::EntityControllerComponent::SharedCtor(EntityControllerComponent *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 1;
  return;
}


// Caver::Proto::EntityControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:262108-262165 (impl)
// address: 0x0025d5cd
void Caver::Proto::EntityControllerComponent::SharedDtor(void)

{
                    // try { // try from 004199fc to 00519a23 has its CatchHandler @ 00419bbc
  return;
}



// Caver::Proto::EntityControllerComponent::~EntityControllerComponent()

void __thiscall
Caver::Proto::EntityControllerComponent::~EntityControllerComponent(EntityControllerComponent *this)

{
  *(undefined ***)this = &PTR__EntityControllerComponent_007c83e8;
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
                    // try { // try from 00419a24 to 00519a8f has its CatchHandler @ 00419874
  operator_delete(this);
  return;
}



// Caver::Proto::EntityControllerComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::EntityControllerComponent::SetCachedSize(EntityControllerComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::EntityControllerComponent::New() const

void Caver::Proto::EntityControllerComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x30);
                    // catch() { ... } // from try @ 004199b4 with catch @ 00419a6c
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR__EntityControllerComponent_007c83e8;
  puVar1[5] = 1;
  return;
}



// Caver::Proto::EntityControllerComponent::Clear()



// Caver::Proto::EntityControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:262166-262183 (impl)
// address: 0x0025d639
void __thiscall Caver::Proto::EntityControllerComponent::Clear(EntityControllerComponent *this)

{
                    // try { // try from 00419a90 to 00519ab7 has its CatchHandler @ 00419abc
  if (this[0x2c] != (EntityControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x1c) = 0;
    *(undefined8 *)(this + 0x24) = 0x100000000;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}



// Caver::Proto::EntityControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::EntityControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:262184-262467 (impl)
// address: 0x0025d659
void __thiscall
Caver::Proto::EntityControllerComponent::MergePartialFromCodedStream
          (EntityControllerComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_3c;
  long local_38;
  
                    // catch() { ... } // from try @ 00419a90 with catch @ 00419abc
                    // catch() { ... } // from try @ 00419988 with catch @ 00419ac0
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
LAB_00419ae0:
  pbVar7 = *(byte **)(param_1 + 8);
                    // try { // try from 00419ae4 to 00519b0b has its CatchHandler @ 00419b64
  if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar7, -1 < (char)bVar2)) {
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar7 + 1;
    if (bVar2 == 0) goto LAB_00419ec4;
LAB_00419b20:
                    // try { // try from 00419b2c to 00519b53 has its CatchHandler @ 00419b58
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) != 0) break;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((pbVar8 <= pbVar9) || ((char)*pbVar9 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) != 0) {
          pbVar7 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          goto LAB_00419c90;
        }
        goto LAB_00419ecc;
      }
                    // catch() { ... } // from try @ 00419b2c with catch @ 00419b58
      pbVar7 = pbVar9 + 1;
      local_3c = (uint)*pbVar9;
                    // catch() { ... } // from try @ 00419ae4 with catch @ 00419b64
      *(byte **)(param_1 + 8) = pbVar7;
LAB_00419c90:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
      if ((pbVar7 < pbVar8) && (*pbVar7 == 0x10)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < pbVar8) goto LAB_00419c20;
        goto LAB_00419cc4;
      }
      goto LAB_00419ae0;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00419c18 to 00519c4f has its CatchHandler @ 00419c18
                    // catch(type#1 @ 00000000) { ... } // from try @ 00419c18 with catch @ 00419c18
                    // catch(type#1 @ 00000000) { ... } // from try @ 00419cf8 with catch @ 00419c18
                    // catch(type#1 @ 00000000) { ... } // from try @ 00419d2c with catch @ 00419c18
        if (pbVar7 < pbVar8) {
LAB_00419c20:
          if ((char)*pbVar7 < '\0') goto LAB_00419cc4;
          pbVar9 = pbVar7 + 1;
          local_3c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
LAB_00419cc4:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_00419ecc;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_3c;
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
                    // try { // try from 00419cf8 to 00519d23 has its CatchHandler @ 00419c18
        if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(param_1 + 8) = pbVar9;
          if (pbVar9 < pbVar8) {
LAB_00419b90:
            if ((char)*pbVar9 < '\0') goto LAB_00419d10;
            pbVar7 = pbVar9 + 1;
            local_3c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar7;
          }
          else {
LAB_00419d10:
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_00419ecc;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00419c50 with catch @ 00419d20
                    // try { // try from 00419d24 to 00519d2b has its CatchHandler @ 00419d34
            pbVar7 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
          }
                    // try { // try from 00419d2c to 00519d37 has its CatchHandler @ 00419c18
          *(uint *)(this + 0x14) = local_3c;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00419d24 with catch @ 00419d34
                    // catch() { ... } // from try @ 00419e30 with catch @ 00419d38
          *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
          if ((pbVar7 < pbVar8) && (*pbVar7 == 0x20)) {
            pbVar7 = pbVar7 + 1;
            *(byte **)(param_1 + 8) = pbVar7;
            if (pbVar7 < pbVar8) {
LAB_00419bc0:
              if ((char)*pbVar7 < '\0') goto LAB_00419d5c;
              pbVar9 = pbVar7 + 1;
              local_3c = (uint)*pbVar7;
              *(byte **)(param_1 + 8) = pbVar9;
            }
            else {
LAB_00419d5c:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_3c);
              if ((uVar6 & 1) == 0) goto LAB_00419ecc;
              pbVar9 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
                    // try { // try from 00419d74 to 00519d87 has its CatchHandler @ 00419e70
            *(uint *)(this + 0x18) = local_3c;
            *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
                    // try { // try from 00419d8c to 00519d9f has its CatchHandler @ 00419e6c
            if ((pbVar9 < pbVar8) && (*pbVar9 == 0x2d)) {
              *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_00419da0:
                    // try { // try from 00419da4 to 00519db7 has its CatchHandler @ 00419e68
              uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_3c);
              if ((uVar6 & 1) == 0) goto LAB_00419ecc;
              *(uint *)(this + 0x1c) = local_3c;
                    // try { // try from 00419dbc to 00519dcf has its CatchHandler @ 00419e64
              *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
              pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 00419dd4 to 00519de7 has its CatchHandler @ 00419e60
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '5')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
                goto LAB_00419de4;
              }
            }
          }
        }
        goto LAB_00419ae0;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00419b88 to 00519baf has its CatchHandler @ 00419bb8
        if (pbVar9 < pbVar8) goto LAB_00419b90;
        goto LAB_00419d10;
      }
      break;
    case 4:
                    // try { // try from 00419bb0 to 00519c17 has its CatchHandler @ 00419874
      if ((uVar6 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
                    // catch() { ... } // from try @ 00419b88 with catch @ 00419bb8
                    // catch() { ... } // from try @ 00419910 with catch @ 00419bbc
                    // catch() { ... } // from try @ 004199fc with catch @ 00419bbc
        if (pbVar7 < pbVar8) goto LAB_00419bc0;
        goto LAB_00419d5c;
      }
      break;
    case 5:
      if ((uVar4 & 7) == 5) goto LAB_00419da0;
      break;
    case 6:
      if ((uVar4 & 7) == 5) {
LAB_00419de4:
                    // try { // try from 00419dec to 00519dff has its CatchHandler @ 00419e5c
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_00419ecc;
        *(uint *)(this + 0x20) = local_3c;
                    // try { // try from 00419e04 to 00519e17 has its CatchHandler @ 00419e58
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
        pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 00419e1c to 00519e2f has its CatchHandler @ 00419e54
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '=')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_00419e28;
        }
        goto LAB_00419ae0;
      }
      break;
    case 7:
                    // try { // try from 00419c50 to 00519cf7 has its CatchHandler @ 00419d20
      if ((uVar4 & 7) == 5) {
LAB_00419e28:
                    // try { // try from 00419e30 to 00519e73 has its CatchHandler @ 00419d38
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_00419ecc;
        *(uint *)(this + 0x24) = local_3c;
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
        pbVar7 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 00419e1c with catch @ 00419e54
                    // catch() { ... } // from try @ 00419e04 with catch @ 00419e58
                    // catch() { ... } // from try @ 00419dec with catch @ 00419e5c
                    // catch() { ... } // from try @ 00419dd4 with catch @ 00419e60
        if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (*pbVar7 == 0x40)) {
                    // catch() { ... } // from try @ 00419dbc with catch @ 00419e64
          pbVar7 = pbVar7 + 1;
                    // catch() { ... } // from try @ 00419da4 with catch @ 00419e68
          *(byte **)(param_1 + 8) = pbVar7;
                    // catch() { ... } // from try @ 00419d8c with catch @ 00419e6c
                    // catch() { ... } // from try @ 00419d74 with catch @ 00419e70
          if (pbVar7 < *(byte **)(param_1 + 0x10)) goto LAB_00419bf0;
          goto LAB_00419e74;
        }
        goto LAB_00419ae0;
      }
      break;
    case 8:
      if ((uVar6 & 7) != 0) break;
      pbVar7 = *(byte **)(param_1 + 8);
      if (pbVar7 < *(byte **)(param_1 + 0x10)) {
LAB_00419bf0:
        if ((char)*pbVar7 < '\0') goto LAB_00419e74;
        local_3c = (uint)*pbVar7;
        *(byte **)(param_1 + 8) = pbVar7 + 1;
      }
      else {
LAB_00419e74:
                    // try { // try from 00419e7c to 00519f33 has its CatchHandler @ 00419e7c
                    // catch() { ... } // from try @ 00419e7c with catch @ 00419e7c
                    // catch() { ... } // from try @ 00419f44 with catch @ 00419e7c
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_00419ecc;
      }
      if (local_3c - 1 < 4) {
        *(uint *)(this + 0x28) = local_3c;
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar5 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_00419ed0:
        if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar5);
        }
        return;
      }
      goto LAB_00419ae0;
    }
    if ((uVar4 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar6 & 1) == 0) {
LAB_00419ecc:
        uVar5 = 0;
        goto LAB_00419ed0;
      }
      goto LAB_00419ae0;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_00419b20;
  }
LAB_00419ec4:
  uVar5 = 1;
  goto LAB_00419ed0;
}



// Caver::Proto::EntityControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::EntityControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:262468-262653 (impl)
// const

void __thiscall
Caver::Proto::EntityControllerComponent::SerializeWithCachedSizes
          (EntityControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x2c);
  if ((uVar1 & 1) != 0) {
                    // try { // try from 00419f44 to 0051a053 has its CatchHandler @ 00419e7c
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x24),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 7 & 1) == 0) {
                    // try { // try from 00419f34 to 00519f43 has its CatchHandler @ 00419fe4
    return;
  }
                    // catch() { ... } // from try @ 00419f34 with catch @ 00419fe4
  google::protobuf::internal::WireFormatLite::WriteEnum(8,*(int *)(this + 0x28),param_1);
  return;
}



// Caver::Proto::EntityControllerComponent::ByteSize() const

int __thiscall Caver::Proto::EntityControllerComponent::ByteSize(EntityControllerComponent *this)

{
  uint uVar1;
  EntityControllerComponent EVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  EVar2 = this[0x2c];
  uVar5 = (uint)(byte)EVar2;
  if (EVar2 == (EntityControllerComponent)0x0) {
    iVar3 = 0;
    goto LAB_0041a168;
  }
  if (((byte)EVar2 & 1) == 0) {
    iVar3 = 0;
joined_r0x0041a054:
                    // try { // try from 0041a054 to 0051a08f has its CatchHandler @ 0041a054
                    // catch() { ... } // from try @ 0041a054 with catch @ 0041a054
                    // catch() { ... } // from try @ 0041a124 with catch @ 0041a054
                    // catch() { ... } // from try @ 0041a1f4 with catch @ 0041a054
    if (((byte)EVar2 >> 1 & 1) != 0) {
LAB_0041a020:
      uVar1 = *(uint *)(this + 0x10);
      if ((int)uVar1 < 0) {
        iVar4 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x2c);
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 + iVar3;
    }
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
    if ((int)uVar1 < 0) {
      iVar3 = 0xb;
      goto joined_r0x0041a054;
    }
    if (uVar1 < 0x80) {
      iVar3 = 2;
      goto joined_r0x0041a054;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    uVar5 = *(uint *)(this + 0x2c);
    iVar3 = iVar3 + 1;
    if ((uVar5 >> 1 & 1) != 0) goto LAB_0041a020;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(uint *)(this + 0x14);
    if ((int)uVar1 < 0) {
      iVar3 = iVar3 + 0xb;
    }
    else if (uVar1 < 0x80) {
      iVar3 = iVar3 + 2;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar5 = *(uint *)(this + 0x2c);
      iVar3 = iVar4 + 1 + iVar3;
    }
  }
  if ((uVar5 >> 3 & 1) != 0) {
    uVar1 = *(uint *)(this + 0x18);
    if ((int)uVar1 < 0) {
      iVar4 = 0xb;
    }
    else {
                    // try { // try from 0041a090 to 0051a097 has its CatchHandler @ 0041a200
      if (uVar1 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x2c);
        iVar4 = iVar4 + 1;
      }
    }
    iVar3 = iVar4 + iVar3;
  }
                    // try { // try from 0041a0fc to 0051a123 has its CatchHandler @ 0041a1a8
  if ((uVar5 & 0x10) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar5 & 0x20) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar5 & 0x40) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar5 >> 7 & 1) != 0) {
                    // try { // try from 0041a124 to 0051a1cb has its CatchHandler @ 0041a054
    uVar5 = *(uint *)(this + 0x28);
    if ((int)uVar5 < 0) {
      iVar4 = 0xb;
    }
    else if (uVar5 < 0x80) {
      iVar4 = 2;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar4 + iVar3;
  }
LAB_0041a168:
  *(int *)(this + 8) = iVar3;
  return iVar3;
}



// Caver::Proto::EntityControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void __thiscall
Caver::Proto::EntityControllerComponent::CheckTypeAndMergeFrom
          (EntityControllerComponent *this,MessageLite *param_1)

{
  MergeFrom(this,(EntityControllerComponent *)param_1);
  return;
}



// Caver::Proto::EntityControllerComponent::CopyFrom(Caver::Proto::EntityControllerComponent const&)



// Caver::Proto::EntityControllerComponent::CopyFrom(Caver::Proto::EntityControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:262654-262666 (impl)
// address: 0x0025da9d
void __thiscall
Caver::Proto::EntityControllerComponent::CopyFrom
          (EntityControllerComponent *this,EntityControllerComponent *param_1)

{
  if (param_1 != this) {
                    // catch() { ... } // from try @ 0041a0fc with catch @ 0041a1a8
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::EntityControllerComponent::Swap(Caver::Proto::EntityControllerComponent*)
// source: libswordigo_v1.4.12.so.c:262683-262756 (impl)
// address: 0x0025dac3
void __thiscall
Caver::Proto::EntityControllerComponent::Swap
          (EntityControllerComponent *this,EntityControllerComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
                    // try { // try from 0041a1f4 to 0051a20b has its CatchHandler @ 0041a054
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
                    // catch() { ... } // from try @ 0041a1cc with catch @ 0041a1fc
                    // catch() { ... } // from try @ 0041a090 with catch @ 0041a200
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
                    // try { // try from 0041a20c to 0051a20f has its CatchHandler @ 0041a210
                    // catch() { ... } // from try @ 0041a20c with catch @ 0041a210
    uVar2 = *(undefined8 *)(this + 0x18);
                    // try { // try from 0041a214 to 0051a217 has its CatchHandler @ 0041a21c
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
                    // catch() { ... } // from try @ 0041a214 with catch @ 0041a21c
                    // try { // try from 0041a220 to 0051a25f has its CatchHandler @ 0041a220
                    // catch() { ... } // from try @ 0041a220 with catch @ 0041a220
                    // catch() { ... } // from try @ 0041a2f4 with catch @ 0041a220
                    // catch() { ... } // from try @ 0041a3c8 with catch @ 0041a220
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x24);
    *(undefined8 *)(this + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x24) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::EntityControllerComponent::GetTypeName() const

void __thiscall
Caver::Proto::EntityControllerComponent::GetTypeName(EntityControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 0041a260 to 0051a267 has its CatchHandler @ 0041a3d4
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::EntityActionComponent::EntityActionComponent()



