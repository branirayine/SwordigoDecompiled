// Caver::DoorControllerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99576-99584 (impl)
DoorControllerComponent * Caver::DoorControllerComponent::Create(void)

{
  DoorControllerComponent *this;
  
  this = operator_new(0xd8);
  DoorControllerComponent(this);
  return this;
}


// Caver::DoorControllerComponent::DoorControllerComponent()
// source: libswordigo_v1.4.12.so.c:174077-174198 (impl)
// address: 0x0021effd
void __thiscall
Caver::DoorControllerComponent::DoorControllerComponent(DoorControllerComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  DoorControllerComponent *pDVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (DoorControllerComponent)0x0;
  pDVar5 = this + 0x48;
  *(undefined8 *)pDVar5 = 0;
  *(undefined ***)this = &PTR__DoorControllerComponent_007c4270;
  *(DoorControllerComponent **)(this + 0x58) = pDVar5;
  *(DoorControllerComponent **)(this + 0x60) = pDVar5;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c43c8;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4388;
  *(undefined ***)(this + 0x70) = &PTR_Interface_007bee48;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined ***)(this + 0x88) = &PTR_Interface_007bdf68;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined ***)(this + 0xb8) = &PTR_Interface_007be248;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Interface_007be248;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  this[0xd0] = (DoorControllerComponent)0x0;
  *(undefined4 *)(this + 0xd4) = 0;
  FUN_00666bb8(local_78,&DAT_0068801c,auStack_80);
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
  FUN_00666bb8(local_78,"animation",auStack_80);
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
  FUN_00666bb8(local_78,"closeSound",auStack_80);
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
  FUN_00666bb8(local_78,"openSound",auStack_80);
  Component::BindOutlet
            ((Component *)this,3,(string *)local_78,(ComponentOutletBase *)(this + 0xb8),true);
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


// Caver::DoorControllerComponent::InitWithComponent(Caver::DoorControllerComponent const*)
// source: libswordigo_v1.4.12.so.c:174204-174217 (impl)
// address: 0x0021f235
void __thiscall
Caver::DoorControllerComponent::InitWithComponent
          (DoorControllerComponent *this,DoorControllerComponent *param_1)

{
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  this[0xd0] = param_1[0xd0];
  return;
}


// Caver::DoorControllerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:174440-174450 (impl)
// address: 0x0021f42d
void __thiscall
Caver::DoorControllerComponent::ValueForBindedProperty(DoorControllerComponent *this,int param_1)

{
  if (param_1 == 4) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xd0],true);
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::DoorControllerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:174472-174483 (impl)
// address: 0x0021f451
void __thiscall
Caver::DoorControllerComponent::SetValueForBindedProperty
          (DoorControllerComponent *this,int param_1,BindingValue *param_2)

{
  if (param_1 == 4) {
    SetOpen(this,*(bool *)*(undefined8 *)(param_2 + 8));
    return;
  }
  Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  return;
}


// Caver::DoorControllerComponent::SetOpen(bool)
// source: libswordigo_v1.4.12.so.c:174489-174530 (impl)
// address: 0x0021f461
void __thiscall Caver::DoorControllerComponent::SetOpen(DoorControllerComponent *this,bool param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  KeyframeAnimationComponent *this_00;
  undefined4 uVar4;
  
  if (param_1) {
    Open(this);
    plVar1 = *(long **)(this + 0x98);
  }
  else {
    Close(this);
    plVar1 = *(long **)(this + 0x98);
  }
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar1 = *(long **)(this + 0x98);
    if (plVar1 == (long *)0x0) {
      return;
    }
  }
  lVar2 = (**(code **)(*plVar1 + 0x108))();
  uVar4 = 0;
  if (param_1) {
    this_00 = *(KeyframeAnimationComponent **)(this + 0x98);
    if (this_00 == (KeyframeAnimationComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      this_00 = *(KeyframeAnimationComponent **)(this + 0x98);
    }
    lVar3 = *(long *)(*(long *)(this_00 + 0x90) + 0x18);
    if (lVar3 == 0) {
      KeyframeAnimationComponent::LoadAnimation(this_00);
      lVar3 = *(long *)(*(long *)(this_00 + 0x90) + 0x18);
    }
    uVar4 = *(undefined4 *)(lVar3 + 0x20);
  }
  *(undefined4 *)(lVar2 + 0xc) = uVar4;
  return;
}


// Caver::DoorControllerComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:174554-174558 (impl)
// address: 0x0021f4d7
int Caver::DoorControllerComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::DoorControllerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:174575-174618 (impl)
// address: 0x0021f4dd
void __thiscall Caver::DoorControllerComponent::Prepare(DoorControllerComponent *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  RegisterLibrary(this);
  plVar2 = *(long **)(this + 0x98);
  if (plVar2 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar2 = *(long **)(this + 0x98);
    if (plVar2 == (long *)0x0) goto LAB_003b2ef4;
  }
  lVar4 = *(long *)(this + 0x80);
  if (lVar4 == 0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    lVar4 = *(long *)(this + 0x80);
    if (lVar4 == 0) goto LAB_003b2ef4;
    plVar2 = *(long **)(this + 0x98);
    if (plVar2 == (long *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      plVar2 = *(long **)(this + 0x98);
    }
  }
  plVar2 = (long *)(**(code **)(*plVar2 + 0x108))();
  if (plVar2 != (long *)0x0) {
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 2;
  }
  plVar3 = *(long **)(lVar4 + 0xa0);
  *(long **)(lVar4 + 0xa0) = plVar2;
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar3 + 8))();
  }
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))(plVar2);
  }
LAB_003b2ef4:
  SetOpen(this,(bool)this[0xd0]);
  return;
}


// Caver::DoorControllerComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:174625-174664 (impl)
// address: 0x0021f5a5
void __thiscall Caver::DoorControllerComponent::RegisterLibrary(DoorControllerComponent *this)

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
  FUN_00666bb8(local_38,"DoorController",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,(LibFunction *)&PTR_DAT_007c43d8);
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


// Caver::DoorControllerComponent::Open()
// source: libswordigo_v1.4.12.so.c:174670-174748 (impl)
// address: 0x0021f615
void __thiscall Caver::DoorControllerComponent::Open(DoorControllerComponent *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  SoundEffectComponent *this_00;
  ulong uVar6;
  long lVar7;
  Component *pCVar8;
  
  plVar4 = *(long **)(this + 0x98);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar4 = *(long **)(this + 0x98);
    if (plVar4 != (long *)0x0) goto LAB_003b30b0;
  }
  else {
LAB_003b30b0:
    lVar5 = (**(code **)(*plVar4 + 0x108))();
    *(undefined4 *)(lVar5 + 0x34) = 0x3f000000;
    if (*(long *)(this + 0x98) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar7 = *(long *)(this + 0x98);
      lVar5 = *(long *)(lVar7 + 0x90);
      *(undefined1 *)(lVar5 + 0x39) = 0;
      if (lVar7 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar5 = *(long *)(*(long *)(this + 0x98) + 0x90);
      }
    }
    else {
      lVar5 = *(long *)(*(long *)(this + 0x98) + 0x90);
      *(undefined1 *)(lVar5 + 0x39) = 0;
    }
    *(undefined1 *)(lVar5 + 0x38) = 1;
  }
  if ((*(long *)(this + 200) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this),
     *(long *)(this + 200) == 0)) goto LAB_003b3164;
  pCVar8 = *(Component **)(this + 0x80);
  if (pCVar8 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pCVar8 = *(Component **)(this + 0x80);
    lVar5 = *(long *)(pCVar8 + 0x80);
    if (lVar5 == 0) goto LAB_003b31dc;
LAB_003b3140:
    cVar3 = *(char *)(lVar5 + 0x13e);
  }
  else {
    lVar5 = *(long *)(pCVar8 + 0x80);
    if (lVar5 != 0) goto LAB_003b3140;
LAB_003b31dc:
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar8 + 0x70),pCVar8);
    cVar3 = *(char *)(*(long *)(pCVar8 + 0x80) + 0x13e);
  }
  if (cVar3 != '\0') {
    this_00 = *(SoundEffectComponent **)(this + 200);
    if (this_00 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xb8),(Component *)this);
      this_00 = *(SoundEffectComponent **)(this + 200);
    }
    SoundEffectComponent::Play(this_00);
  }
LAB_003b3164:
  this[0xd0] = (DoorControllerComponent)0x1;
  puVar2 = *(undefined8 **)(*(long *)(this + 0x28) + 200);
  for (puVar1 = *(undefined8 **)(*(long *)(this + 0x28) + 0xc0); puVar1 != puVar2;
      puVar1 = puVar1 + 1) {
    uVar6 = (**(code **)(*(long *)*puVar1 + 0xa0))
                      ((long *)*puVar1,CollisionShapeComponent::Interface);
    if ((uVar6 & 1) != 0) {
      CollisionShapeComponent::SetEnabled((CollisionShapeComponent *)*puVar1,false);
    }
  }
  return;
}


// Caver::DoorControllerComponent::Close()
// source: libswordigo_v1.4.12.so.c:174778-174856 (impl)
// address: 0x0021f715
void __thiscall Caver::DoorControllerComponent::Close(DoorControllerComponent *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  SoundEffectComponent *this_00;
  ulong uVar6;
  long lVar7;
  Component *pCVar8;
  
  plVar4 = *(long **)(this + 0x98);
  if (plVar4 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
    plVar4 = *(long **)(this + 0x98);
    if (plVar4 != (long *)0x0) goto LAB_003b3294;
  }
  else {
LAB_003b3294:
    lVar5 = (**(code **)(*plVar4 + 0x108))();
    *(undefined4 *)(lVar5 + 0x34) = 0x3f800000;
    if (*(long *)(this + 0x98) == 0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
      lVar7 = *(long *)(this + 0x98);
      lVar5 = *(long *)(lVar7 + 0x90);
      *(undefined1 *)(lVar5 + 0x39) = 1;
      if (lVar7 == 0) {
        ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x88),(Component *)this);
        lVar5 = *(long *)(*(long *)(this + 0x98) + 0x90);
      }
    }
    else {
      lVar5 = *(long *)(*(long *)(this + 0x98) + 0x90);
      *(undefined1 *)(lVar5 + 0x39) = 1;
    }
    *(undefined1 *)(lVar5 + 0x38) = 1;
  }
  if ((*(long *)(this + 0xb0) == 0) &&
     (ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this),
     *(long *)(this + 0xb0) == 0)) goto LAB_003b3350;
  pCVar8 = *(Component **)(this + 0x80);
  if (pCVar8 == (Component *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    pCVar8 = *(Component **)(this + 0x80);
    lVar5 = *(long *)(pCVar8 + 0x80);
    if (lVar5 == 0) goto LAB_003b33c4;
LAB_003b332c:
    cVar3 = *(char *)(lVar5 + 0x13e);
  }
  else {
    lVar5 = *(long *)(pCVar8 + 0x80);
    if (lVar5 != 0) goto LAB_003b332c;
LAB_003b33c4:
    ComponentOutletBase::Connect((ComponentOutletBase *)(pCVar8 + 0x70),pCVar8);
    cVar3 = *(char *)(*(long *)(pCVar8 + 0x80) + 0x13e);
  }
  if (cVar3 != '\0') {
    this_00 = *(SoundEffectComponent **)(this + 0xb0);
    if (this_00 == (SoundEffectComponent *)0x0) {
      ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0xa0),(Component *)this);
      this_00 = *(SoundEffectComponent **)(this + 0xb0);
    }
    SoundEffectComponent::Play(this_00);
  }
LAB_003b3350:
  this[0xd0] = (DoorControllerComponent)0x0;
  puVar2 = *(undefined8 **)(*(long *)(this + 0x28) + 200);
  for (puVar1 = *(undefined8 **)(*(long *)(this + 0x28) + 0xc0); puVar1 != puVar2;
      puVar1 = puVar1 + 1) {
    uVar6 = (**(code **)(*(long *)*puVar1 + 0xa0))
                      ((long *)*puVar1,CollisionShapeComponent::Interface);
    if ((uVar6 & 1) != 0) {
      CollisionShapeComponent::SetEnabled((CollisionShapeComponent *)*puVar1,true);
    }
  }
  return;
}


// Caver::DoorControllerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:174862-174880 (impl)
// address: 0x0021f7d3
void __thiscall Caver::DoorControllerComponent::Update(DoorControllerComponent *this,float param_1)

{
  long *plVar1;
  undefined4 in_register_00005004;
  
  plVar1 = *(long **)(this + 0x80);
  if (plVar1 == (long *)0x0) {
    ComponentOutletBase::Connect((ComponentOutletBase *)(this + 0x70),(Component *)this);
    plVar1 = *(long **)(this + 0x80);
    if (plVar1 == (long *)0x0) {
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x003b342c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar1 + 200))(CONCAT44(in_register_00005004,param_1));
  return;
}


// Caver::DoorControllerComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:175029-175033 (impl)
undefined8 Caver::DoorControllerComponent::ShouldSave(void)

{
  return 1;
}


// Caver::DoorControllerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:175049-175054 (impl)
bool __thiscall
Caver::DoorControllerComponent::ImplementsInterface(DoorControllerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::DoorControllerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:175060-175068 (impl)
void __thiscall
Caver::DoorControllerComponent::RegisterInterfaces
          (DoorControllerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::DoorControllerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:175104-175108 (impl)
code * Caver::DoorControllerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::DoorControllerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230708-230712 (impl)
// address: 0x0024a091
void Caver::Proto::DoorControllerComponent::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::DoorControllerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230718-230725 (impl)
// address: 0x0024a095
long Caver::Proto::DoorControllerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::DoorControllerComponent::DoorControllerComponent()
// source: libswordigo_v1.4.12.so.c:256816-256826 (impl)
// address: 0x0025b2e1
void __thiscall
Caver::Proto::DoorControllerComponent::DoorControllerComponent(DoorControllerComponent *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  *(undefined ***)this = &PTR__DoorControllerComponent_007c8190;
  return;
}


// Caver::Proto::DoorControllerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:256832-256840 (impl)
// address: 0x0025b305
void __thiscall Caver::Proto::DoorControllerComponent::SharedCtor(DoorControllerComponent *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  return;
}


// Caver::Proto::DoorControllerComponent::MergeFrom(Caver::Proto::DoorControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:256866-256933 (impl)
// address: 0x0025b359
void __thiscall
Caver::Proto::DoorControllerComponent::MergeFrom
          (DoorControllerComponent *this,DoorControllerComponent *param_1)

{
  undefined4 uVar1;
  DoorControllerComponent DVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x2ccd);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  DVar2 = param_1[0x20];
  uVar5 = (uint)(byte)DVar2;
  if (DVar2 == (DoorControllerComponent)0x0) goto LAB_00416450;
  if (((byte)DVar2 & 1) == 0) {
    if (((byte)DVar2 >> 1 & 1) != 0) {
LAB_00416490:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x20);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_00416490;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
    *(undefined4 *)(this + 0x18) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar5 >> 4 & 1) != 0) {
    DVar2 = param_1[0x1c];
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10;
    this[0x1c] = DVar2;
  }
LAB_00416450:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::DoorControllerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:256952-256956 (impl)
// address: 0x0025b441
void Caver::Proto::DoorControllerComponent::SharedDtor(void)

{
  return;
}


// Caver::Proto::DoorControllerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:257010-257026 (impl)
// address: 0x0025b4a9
void __thiscall Caver::Proto::DoorControllerComponent::Clear(DoorControllerComponent *this)

{
  if (this[0x20] != (DoorControllerComponent)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    this[0x1c] = (DoorControllerComponent)0x0;
  }
  *(undefined4 *)(this + 0x20) = 0;
                    // try { // try from 004165b8 to 005165df has its CatchHandler @ 00416638
  return;
}



// Caver::Proto::DoorControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::DoorControllerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:257027-257242 (impl)
// address: 0x0025b4c5
void __thiscall
Caver::Proto::DoorControllerComponent::MergePartialFromCodedStream
          (DoorControllerComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
LAB_004165ec:
  do {
    pbVar8 = *(byte **)(param_1 + 8);
                    // try { // try from 004165fc to 00516623 has its CatchHandler @ 0041662c
    if ((*(byte **)(param_1 + 0x10) <= pbVar8) || (bVar1 = *pbVar8, (char)bVar1 < '\0')) {
      uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar5 = (ulong)uVar3;
                    // try { // try from 00416624 to 00516657 has its CatchHandler @ 00416054
      *(uint *)(param_1 + 0x20) = uVar3;
      if (uVar3 != 0) goto LAB_0041662c;
LAB_004168e0:
      uVar4 = 1;
      goto LAB_004168ec;
    }
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_004168e0;
LAB_0041662c:
                    // catch() { ... } // from try @ 004165fc with catch @ 0041662c
                    // catch() { ... } // from try @ 004165b8 with catch @ 00416638
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
                    // try { // try from 00416658 to 0051667f has its CatchHandler @ 00416688
        if ((pbVar8 < pbVar6) && (-1 < (char)*pbVar8)) {
          pbVar7 = pbVar8 + 1;
          local_3c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar7;
        }
        else {
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar5 & 1) == 0) goto LAB_004168e8;
          pbVar7 = *(byte **)(param_1 + 8);
          pbVar6 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
        if ((pbVar7 < pbVar6) && (*pbVar7 == 0x10)) {
          pbVar7 = pbVar7 + 1;
          *(byte **)(param_1 + 8) = pbVar7;
          if (pbVar7 < pbVar6) {
LAB_004166cc:
            if ((char)*pbVar7 < '\0') goto LAB_004167ac;
            pbVar8 = pbVar7 + 1;
            local_3c = (uint)*pbVar7;
            *(byte **)(param_1 + 8) = pbVar8;
          }
          else {
LAB_004167ac:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar5 & 1) == 0) goto LAB_004168e8;
            pbVar8 = *(byte **)(param_1 + 8);
            pbVar6 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
                    // try { // try from 004167e4 to 005167f7 has its CatchHandler @ 00416a88
          if ((pbVar8 < pbVar6) && (*pbVar8 == 0x20)) {
            pbVar8 = pbVar8 + 1;
            *(byte **)(param_1 + 8) = pbVar8;
            if (pbVar8 < pbVar6) {
LAB_0041669c:
              if ((char)*pbVar8 < '\0') goto LAB_004167f8;
              pbVar7 = pbVar8 + 1;
              local_3c = (uint)*pbVar8;
              *(byte **)(param_1 + 8) = pbVar7;
            }
            else {
LAB_004167f8:
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_3c);
              if ((uVar5 & 1) == 0) goto LAB_004168e8;
              pbVar7 = *(byte **)(param_1 + 8);
              pbVar6 = *(byte **)(param_1 + 0x10);
            }
                    // try { // try from 00416818 to 0051681b has its CatchHandler @ 00416a28
            this[0x1c] = (DoorControllerComponent)(local_3c != 0);
            *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 0x10;
            if ((pbVar7 < pbVar6) && (*pbVar7 == 0x28)) {
                    // try { // try from 0041683c to 0051683f has its CatchHandler @ 00416a1c
              pbVar7 = pbVar7 + 1;
              *(byte **)(param_1 + 8) = pbVar7;
              if (pbVar7 < pbVar6) {
LAB_004166fc:
                if ((char)*pbVar7 < '\0') goto LAB_0041684c;
                pbVar8 = pbVar7 + 1;
                local_3c = (uint)*pbVar7;
                *(byte **)(param_1 + 8) = pbVar8;
              }
              else {
LAB_0041684c:
                uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_3c);
                if ((uVar5 & 1) == 0) goto LAB_004168e8;
                    // try { // try from 0041685c to 00516863 has its CatchHandler @ 004169ec
                pbVar8 = *(byte **)(param_1 + 8);
                pbVar6 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x14) = local_3c;
              *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
                    // try { // try from 00416880 to 00516887 has its CatchHandler @ 004169e0
              if ((pbVar8 < pbVar6) && (*pbVar8 == 0x30)) {
                pbVar8 = pbVar8 + 1;
                *(byte **)(param_1 + 8) = pbVar8;
                if (pbVar8 < pbVar6) {
LAB_00416744:
                  if ((char)*pbVar8 < '\0') goto LAB_00416898;
                  pbVar7 = pbVar8 + 1;
                  local_3c = (uint)*pbVar8;
                  *(byte **)(param_1 + 8) = pbVar7;
                }
                else {
LAB_00416898:
                  uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_3c);
                    // try { // try from 004168a4 to 005168ab has its CatchHandler @ 004169b0
                  if ((uVar5 & 1) == 0) goto LAB_004168e8;
                  pbVar7 = *(byte **)(param_1 + 8);
                  pbVar6 = *(byte **)(param_1 + 0x10);
                }
                *(uint *)(this + 0x18) = local_3c;
                *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
                    // try { // try from 004168c8 to 005168cf has its CatchHandler @ 004169a4
                if ((pbVar7 == pbVar6) && (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar4 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_004168ec;
                }
              }
            }
          }
        }
        goto LAB_004165ec;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_004166cc;
        goto LAB_004167ac;
      }
      break;
    default:
      break;
    case 4:
                    // catch() { ... } // from try @ 00416658 with catch @ 00416688
                    // catch() { ... } // from try @ 0041673c with catch @ 0041668c
                    // catch() { ... } // from try @ 00416910 with catch @ 0041668c
                    // catch() { ... } // from try @ 00416bb0 with catch @ 0041668c
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar6) goto LAB_0041669c;
        goto LAB_004167f8;
      }
      break;
    case 5:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar6) goto LAB_004166fc;
        goto LAB_0041684c;
      }
      break;
    case 6:
      if ((uVar5 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar6 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0041673c to 005167e3 has its CatchHandler @ 0041668c
        if (pbVar8 < pbVar6) goto LAB_00416744;
        goto LAB_00416898;
      }
    }
    if (((uint)uVar5 & 7) == 4) goto LAB_004168e0;
    uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar5);
    if ((uVar5 & 1) == 0) {
LAB_004168e8:
      uVar4 = 0;
LAB_004168ec:
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 00416908 to 0051690f has its CatchHandler @ 00416974
        return;
      }
                    // WARNING: Subroutine does not return
                    // try { // try from 00416910 to 00516993 has its CatchHandler @ 0041668c
      __stack_chk_fail(uVar4);
    }
  } while( true );
}



// Caver::Proto::DoorControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::DoorControllerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:257243-257405 (impl)
// const

void __thiscall
Caver::Proto::DoorControllerComponent::SerializeWithCachedSizes
          (DoorControllerComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
                    // catch() { ... } // from try @ 00416908 with catch @ 00416974
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0x1c],param_1);
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 2 & 1) != 0) {
                    // try { // try from 00416994 to 0051699b has its CatchHandler @ 004169a0
                    // catch() { ... } // from try @ 00416994 with catch @ 004169a0
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x14),param_1);
                    // catch() { ... } // from try @ 004168c8 with catch @ 004169a4
    uVar1 = *(uint *)(this + 0x20);
  }
  if ((uVar1 >> 3 & 1) != 0) {
                    // catch() { ... } // from try @ 004168a4 with catch @ 004169b0
    google::protobuf::internal::WireFormatLite::WriteInt32(6,*(int *)(this + 0x18),param_1);
    return;
  }
  return;
}



// Caver::Proto::DoorControllerComponent::ByteSize() const

void __thiscall Caver::Proto::DoorControllerComponent::ByteSize(DoorControllerComponent *this)

{
  uint uVar1;
  DoorControllerComponent DVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
                    // try { // try from 004169d0 to 005169d7 has its CatchHandler @ 004169dc
  DVar2 = this[0x20];
  uVar5 = (uint)(byte)DVar2;
  if (DVar2 == (DoorControllerComponent)0x0) {
    iVar3 = 0;
    goto LAB_00416ad0;
  }
                    // catch() { ... } // from try @ 004169d0 with catch @ 004169dc
  if (((byte)DVar2 & 1) == 0) {
                    // catch() { ... } // from try @ 00416880 with catch @ 004169e0
    iVar3 = 0;
joined_r0x00416a1c:
                    // catch() { ... } // from try @ 0041683c with catch @ 00416a1c
    if (((byte)DVar2 >> 1 & 1) != 0) {
LAB_004169e8:
      uVar1 = *(uint *)(this + 0x10);
                    // catch() { ... } // from try @ 0041685c with catch @ 004169ec
      if ((int)uVar1 < 0) {
        iVar4 = 0xb;
                    // catch() { ... } // from try @ 00416818 with catch @ 00416a28
      }
      else if (uVar1 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x20);
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 + iVar3;
    }
  }
  else {
    uVar1 = *(uint *)(this + 0xc);
                    // try { // try from 00416a0c to 00516a13 has its CatchHandler @ 00416a18
    if ((int)uVar1 < 0) {
      iVar3 = 0xb;
      goto joined_r0x00416a1c;
    }
    if (uVar1 < 0x80) {
                    // catch() { ... } // from try @ 00416a0c with catch @ 00416a18
      iVar3 = 2;
      goto joined_r0x00416a1c;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
    uVar5 = *(uint *)(this + 0x20);
    iVar3 = iVar3 + 1;
                    // try { // try from 00416aac to 00516ab3 has its CatchHandler @ 00416bb8
    if ((uVar5 >> 1 & 1) != 0) goto LAB_004169e8;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(uint *)(this + 0x14);
    if ((int)uVar1 < 0) {
      iVar3 = iVar3 + 0xb;
    }
    else if (uVar1 < 0x80) {
                    // try { // try from 00416a7c to 00516a83 has its CatchHandler @ 00416c7c
      iVar3 = iVar3 + 2;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar5 = *(uint *)(this + 0x20);
      iVar3 = iVar4 + 1 + iVar3;
    }
  }
  if ((uVar5 >> 3 & 1) != 0) {
    uVar1 = *(uint *)(this + 0x18);
    if ((int)uVar1 < 0) {
                    // catch() { ... } // from try @ 004167e4 with catch @ 00416a88
      iVar4 = 0xb;
    }
    else {
                    // catch() { ... } // from try @ 00416a4c with catch @ 00416a58
                    // catch() { ... } // from try @ 00416734 with catch @ 00416a5c
      if (uVar1 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar5 = *(uint *)(this + 0x20);
        iVar4 = iVar4 + 1;
      }
    }
    iVar3 = iVar4 + iVar3;
  }
  if ((uVar5 & 0x10) != 0) {
    iVar3 = iVar3 + 2;
  }
LAB_00416ad0:
  *(int *)(this + 8) = iVar3;
                    // try { // try from 00416ad4 to 00516ad7 has its CatchHandler @ 00416c7c
  return;
}



// Caver::Proto::DoorControllerComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::DoorControllerComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  DoorControllerComponent *in_x1;
  
  MergeFrom((DoorControllerComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::DoorControllerComponent::CopyFrom(Caver::Proto::DoorControllerComponent const&)



// Caver::Proto::DoorControllerComponent::CopyFrom(Caver::Proto::DoorControllerComponent const&)
// source: libswordigo_v1.4.12.so.c:257406-257434 (impl)
// address: 0x0025b7f5
void __thiscall
Caver::Proto::DoorControllerComponent::CopyFrom
          (DoorControllerComponent *this,DoorControllerComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 00416b18 to 00516b1f has its CatchHandler @ 00416c7c
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 00416b3c to 00516b43 has its CatchHandler @ 00416c1c
  return;
}



// Caver::Proto::DoorControllerComponent::IsInitialized() const

undefined8 Caver::Proto::DoorControllerComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::DoorControllerComponent::Swap(Caver::Proto::DoorControllerComponent*)



// Caver::Proto::DoorControllerComponent::Swap(Caver::Proto::DoorControllerComponent*)
// source: libswordigo_v1.4.12.so.c:257435-259262 (impl)
// address: 0x0025b81b
void __thiscall
Caver::Proto::DoorControllerComponent::Swap
          (DoorControllerComponent *this,DoorControllerComponent *param_1)

{
  undefined4 uVar1;
  DoorControllerComponent DVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
                    // try { // try from 00416b60 to 00516b67 has its CatchHandler @ 00416c7c
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
                    // try { // try from 00416b84 to 00516b8b has its CatchHandler @ 00416c4c
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    DVar2 = this[0x1c];
    this[0x1c] = param_1[0x1c];
    param_1[0x1c] = DVar2;
                    // try { // try from 00416ba8 to 00516baf has its CatchHandler @ 00416c7c
    uVar1 = *(undefined4 *)(this + 0x20);
                    // try { // try from 00416bb0 to 00516bdb has its CatchHandler @ 0041668c
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
                    // catch() { ... } // from try @ 00416aac with catch @ 00416bb8
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::DoorControllerComponent::GetTypeName() const

void __thiscall Caver::Proto::DoorControllerComponent::GetTypeName(DoorControllerComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 00416bdc to 00516be3 has its CatchHandler @ 00416be8
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00416bdc with catch @ 00416be8
                    // catch() { ... } // from try @ 00416af4 with catch @ 00416bec
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // try { // try from 00416c0c to 00516c13 has its CatchHandler @ 00416c18
                    // catch() { ... } // from try @ 00416c0c with catch @ 00416c18
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00416b3c with catch @ 00416c1c
  __stack_chk_fail();
}


pointer PTR_~ConfigureOverlayViewController_007caa60;
undefined *PTR_ConfigureOverlayViewLayoutDidChange_007caad8;
pointer PTR_~sp_counted_base_007cab48;
pointer PTR_~sp_counted_base_007cab98;
pointer PTR_~sp_counted_base_007cabe8;
pointer PTR_~sp_counted_base_007cac38;
pointer PTR_~sp_counted_base_007cac88;
pointer PTR_~sp_counted_base_007cacd8;
pointer PTR_~sp_counted_base_007cad28;
pointer PTR_~sp_counted_base_007cad78;
pointer PTR_~GameMenuViewController_007cadd0;
undefined *PTR_InventoryViewSelectedItemDidChange_007caea0;
undefined *PTR_CharacterViewDismissed_007caec0;
undefined *PTR_TabbedMenuViewSelectedTabDidChange_007caed8;
undefined *PTR_SettingsViewWantsToConfigureControls_007caef8;
undefined *PTR_GuideToggleViewEnableStateChanged_007caf28;
undefined *PTR_PurchaseViewControllerDidPurchaseProduct_007caf40;
undefined *PTR_StoreViewControllerDismissed_007caf58;
undefined DAT_0068e4f6;
undefined DAT_00691f83;
pointer PTR_~sp_counted_base_007cb0d8;
pointer PTR_~sp_counted_base_007cb178;
pointer PTR_~sp_counted_base_007cb1c8;
pointer PTR_~sp_counted_base_007cb218;
pointer PTR_~sp_counted_base_007cb268;
pointer PTR_~sp_counted_base_007cb2b8;
pointer PTR_~OnlineMenuViewController_007ce0e0;
pointer PTR_~sp_counted_base_007cb308;
pointer PTR_~sp_counted_base_007cb358;
pointer PTR_~sp_counted_base_007cb3a8;
pointer PTR_~sp_counted_base_007cb088;
pointer PTR_~sp_counted_base_007cb128;
pointer PTR_~GameOverViewController_007cb400;
undefined DAT_007cb470;
pointer PTR_~sp_counted_base_007cb4d8;
pointer PTR_GameControlButtonDown_007cb530;
undefined DAT_0068ea92;
undefined DAT_0068eaaf;
undefined DAT_0069239d;
undefined DAT_0068eb2f;
undefined DAT_0068eb40;
pointer PTR_TouchBegan_007cb580;
undefined CinematicSkipButtonPressed;
undefined1[16] stored_vtable;
pointer PTR_~sp_counted_base_007cb6d8;
pointer PTR_~sp_counted_base_007cb728;
pointer PTR_~sp_counted_base_007cb788;
pointer PTR_~sp_counted_base_007cb7d8;
pointer PTR_~sp_counted_base_007cb828;
pointer PTR_~GameViewController_007cb880;
undefined *PTR_HandleGameEvent_007cb950;
undefined *PTR_GameControlButtonDown_007cb968;
undefined *PTR_GameMenuViewControllerDidQuitToMenu_007cb988;
undefined DAT_007cb9b8;
undefined *PTR_PortalViewControllerDidGotoLevel_007cb9d0;
undefined DAT_007cb9f0;
undefined *PTR_StoreViewControllerDismissed_007cba08;
undefined LAB_0068ee84;
pointer PTR_~sp_counted_base_007cbe68;
undefined *PTR_s_HasItem_007cba18;
undefined *PTR_s_ShowNotification_007cbb68;
undefined DAT_0068ef24;
undefined DAT_0068ef3c;
undefined DAT_0068ef54;
undefined DAT_0068ef6a;
pointer PTR_~sp_counted_base_007cbf58;
pointer PTR_~sp_counted_base_007cbfa8;
pointer PTR_~sp_counted_base_007cbff8;
pointer PTR_~CreditsViewController_007cdc70;
pointer PTR_~sp_counted_base_007cc048;
undefined DAT_0068eec0;
undefined DAT_0068eedb;
pointer PTR_~sp_counted_base_007cc098;
pointer PTR_~sp_counted_base_007cc0e8;
pointer PTR_~sp_counted_base_007cc138;
pointer PTR_~sp_counted_base_007cc188;
undefined DAT_00692feb;
pointer PTR_~sp_counted_base_007cbd78;
pointer PTR_~sp_counted_base_007cbdc8;
pointer PTR_~sp_counted_base_007cbe18;
pointer PTR_~sp_counted_base_007cbeb8;
pointer PTR_~sp_counted_base_007cbf08;
pointer PTR_~GuidePurchaseViewController_007cc1e0;
undefined *PTR_GuidePurchaseViewCloseButtonPressed_007cc270;
undefined *PTR_AlertViewClickedButtonAtIndex_007cc298;
pointer stored_vtable;
undefined ProductRequestCompletion;
pointer PTR_~exception_007cc4e8;
undefined DAT_0068f698;
undefined PurchaseCompletion;
undefined DAT_0068f6a7;
undefined RestoreCompletion;
pointer PTR_~sp_counted_base_007cc328;
pointer PTR_~error_info_injector_007cc4a0;
undefined *PTR_~error_info_injector_007cc4c8;
pointer PTR_~clone_impl_007cc418;
undefined *PTR_~clone_impl_007cc450;
undefined *PTR_clone_007cc470;
pointer PTR_~LevelUpViewController_007cc540;
undefined DAT_007cc5b0;
pointer PTR_~MainMenuViewController_007cc610;
undefined *PTR_AlertViewClickedButtonAtIndex_007cc6c8;
undefined *PTR_MainMenuViewDidStart_007cc6e8;
undefined *PTR_ProfileManagerDidDownloadProfile_007cc720;
undefined DAT_007cc738;
undefined DAT_007cc750;
undefined GoogleSignInCompletion;
undefined DAT_0068fbe9;
undefined DAT_0068fcaa;
pointer PTR_~sp_counted_base_007cc878;
undefined DAT_0068fcc8;
pointer PTR_~sp_counted_base_007cc818;
pointer PTR_~sp_counted_base_007cc8c8;
pointer PTR_~PauseViewController_007cc920;
undefined DAT_007cc990;
pointer PTR_~sp_counted_base_007cc9f8;
pointer PTR_~PortalViewController_007cca50;
undefined *PTR_MapViewDidSelectionDidChange_007ccaf0;
undefined *PTR_GuideToggleViewEnableStateChanged_007ccb18;
undefined *PTR_PurchaseViewControllerDidPurchaseProduct_007ccb30;
undefined *PTR_StoreViewControllerDismissed_007ccb48;
undefined ButtonPressed;
undefined DAT_0068ff7c;
pointer PTR_~sp_counted_base_007ccbe8;
pointer PTR_TouchBegan_007ccc50;
pointer PTR_~SkillPickerViewController_007ccdb0;
undefined *PTR_SkillPickerViewDidSelectSkill_007cce28;
pointer PTR_~sp_counted_base_007cce98;
pointer PTR_TouchBegan_007ccef0;
pointer PTR_TouchBegan_007d5dc0;
undefined DAT_00690239;
undefined AnimationDidFinish;
pointer PTR_~sp_counted_base_007cd048;
AchievementsManager *DAT_007e9910;
undefined DAT_0069060f;
undefined DAT_00690645;
undefined DAT_00690737;
undefined DAT_0069064a;
undefined DAT_0069045a;
pointer PTR_~sp_counted_base_007cd0a8;
pointer PTR_~sp_counted_base_007cd0f8;
undefined DAT_006933db;
pointer PTR_TouchBegan_007cd150;
undefined DAT_0069091e;
undefined DAT_00690965;
pointer PTR_~sp_counted_base_007cd2f8;
pointer PTR_~sp_counted_base_007cd2a8;
pointer PTR_~OfflineAchievementsViewController_007cd350;
undefined GoogleSignInHandler;
pointer PTR_~sp_counted_base_007cd3d8;
pointer PTR_TouchBegan_007cd450;
undefined DAT_00690bee;
undefined DAT_00690c08;
undefined DAT_0069a393;
undefined DAT_4208000042080000;
pointer PTR_~sp_counted_base_007cd5a8;
long DAT_007e9928;
long *DAT_007e9930;
pointer PTR_~OnlineController_007cd5f8;
pointer PTR_~sp_counted_base_007cd740;
pointer PTR_TouchBegan_007cd7a0;
undefined SliderValueChanged;
undefined DAT_00690d2f;
undefined DAT_00690d33;
pointer PTR_TouchBegan_007cd900;
pointer PTR_TouchBegan_007cda70;
pointer PTR_~sp_counted_base_007cdc18;
pointer PTR_~sp_counted_base_007cdbc8;
pointer PTR_~sp_counted_base_007cdcf8;
undefined DAT_00690f88;
undefined LAB_00690fa4;
pointer PTR_TouchBegan_007cdd60;
undefined DAT_00000054;
undefined DAT_00000058;
pointer PTR_~sp_counted_base_007cdec8;
pointer PTR_~sp_counted_base_007cdf18;
pointer PTR_TouchBegan_007cdf70;
pointer PTR_TouchBegan_007ce180;
undefined *PTR_AlertViewClickedButtonAtIndex_007ce2e0;
undefined *PTR_TextFieldDidEndEditing_007ce300;
undefined DAT_00691464;
undefined LAB_00698488;
undefined DeleteTextFieldValueChanged;
pointer PTR_~sp_counted_base_007ce3d8;
pointer PTR_~sp_counted_base_007ce388;
pointer PTR_TouchBegan_007ce430;
undefined *PTR_ProfilePanelViewDidStart_007ce580;
undefined ProfileSortPredicate;
pointer PTR_~sp_counted_base_007ce5e8;
pointer PTR_~sp_counted_base_007ce638;
pointer PTR_~ProfileSelectionViewController_007ce6a0;
undefined *PTR_ProfileSelectionViewPlayerDidStart_007ce718;
pointer PTR_~sp_counted_base_007ce788;
pointer PTR_TouchBegan_007ce7e0;
ProfileManager *DAT_007e9950;
long *DAT_007e9958;
pointer PTR_PlayerProfileWasSaved_007ce940;
pointer PTR_~sp_counted_base_007ce9b8;
undefined DAT_006919f1;
pointer PTR_TouchBegan_007cea10;
pointer PTR_~ProfileManagerLoadingViewController_007ceb70;
pointer PTR_~sp_counted_base_007cebf8;
long DAT_007e9970;
long *DAT_007e9978;
pointer PTR_~StoreController_007cec48;
long *DAT_007e9970;
undefined DAT_00691aee;
pointer PTR_~sp_counted_base_007cecc8;
pointer PTR_~sp_counted_base_007ced18;
pointer PTR_~sp_counted_base_007ced68;
pointer PTR_~sp_counted_base_007cedb8;
pointer PTR_~sp_counted_base_007cee08;
undefined8 currentManager_;
pointer PTR_~sp_counted_base_007cee58;
GameOptions *DAT_007e9998;
long *DAT_007e99a0;
GameOptions *DAT_007e99a8;
long *DAT_007e99b0;
pointer PTR_~sp_counted_base_007ceef8;
pointer PTR_~sp_counted_base_007ceea8;
pointer PTR_~sp_counted_base_007cef48;
pointer PTR_~sp_counted_base_007cef98;
pointer PTR_~sp_counted_base_007cefe8;
undefined DAT_00691f30;
undefined DAT_00691f50;
pointer PTR_~sp_counted_base_007cf038;
pointer PTR_~sp_counted_base_007cf088;
pointer PTR_~sp_counted_base_007cf0d8;
undefined DAT_00691f7c;
undefined DAT_00691f81;
pointer PTR_FUN_007b7298;
pointer PTR_FUN_007b72c0;
undefined *PTR_FUN_007b7710;
undefined *PTR_FUN_007da7b0;
pointer PTR_~sp_counted_base_007cf128;
pointer PTR_~sp_counted_base_007cf178;
pointer PTR_~sp_counted_base_007cf1c8;
pointer PTR_TouchBegan_007cf220;
undefined DAT_006920a3;
undefined DAT_006920d8;
pointer PTR_TouchBegan_007cf380;
undefined *PTR_DraggableOverlayItemDidMove_007cf4d8;
undefined *PTR_AlertViewClickedButtonAtIndex_007cf4f0;
undefined DAT_00692112;
undefined DAT_006920ef;
undefined DAT_00695cce;
pointer PTR_~sp_counted_base_007cf578;
pointer PTR_TouchBegan_007cf5c8;
pointer PTR_TouchBegan_007d5930;
pointer PTR_TouchBegan_007cf730;
undefined DAT_006922ea;
pointer PTR_TouchBegan_007cf890;
pointer PTR_TouchBegan_007cf9f0;
undefined DAT_0069239a;
undefined DAT_0069239f;
undefined DAT_006923a3;
undefined DAT_006923a7;
pointer PTR_TouchBegan_007cfb50;
undefined ButtonHighlightChanged;
pointer PTR_~sp_counted_base_007cfca8;
pointer PTR_~sp_counted_base_007cfcf8;
pointer PTR_~sp_counted_base_007cfd58;
pointer PTR_~sp_counted_base_007cfda8;
pointer PTR_~sp_counted_base_007cfdf8;
pointer PTR_~sp_counted_base_007cfe48;
pointer PTR_~sp_counted_base_007cfe98;
pointer PTR_~sp_counted_base_007cfee8;
pointer PTR_~sp_counted_base_007cff38;
undefined DAT_00692960;
pointer PTR_TouchBegan_007cff90;
pointer PTR_~sp_counted_base_007d00e8;
pointer PTR_~ParticleEmitter_007d0138;
pointer PTR_~ParticleEmitter_007d4520;
pointer PTR_TouchBegan_007d0190;
pointer PTR_TouchBegan_007d02f0;
pointer PTR_TouchBegan_007d0450;
pointer PTR_TouchBegan_007d05c0;
undefined FadeInAnimationFinished;
undefined FadeOutAnimationFinished;
pointer PTR_~sp_counted_base_007d0728;
pointer PTR_TouchBegan_007d0790;
undefined DAT_006923a5;
undefined DAT_00692c1e;
undefined HideAnimationFinished;
pointer PTR_TouchBegan_007d0900;
pointer PTR_~PurchaseViewController_007d0a60;
undefined DAT_00692d17;
undefined DAT_00692df4;
undefined DAT_00692fe7;
undefined DAT_00692fe2;
pointer PTR_~sp_counted_base_007d0ae8;
pointer PTR_TouchBegan_007d0b70;
pointer PTR_TouchBegan_007d0cd0;
pointer PTR_~sp_counted_base_007d0e78;
pointer PTR_~sp_counted_base_007d0e28;
pointer PTR_~StoreViewController_007d0ed0;
undefined DAT_007d0f40;
undefined DAT_00693479;
undefined DAT_00693397;
undefined DAT_00693507;
pointer PTR_~sp_counted_base_007d1018;
pointer PTR_~sp_counted_base_007d0f98;
undefined DAT_00693830;
undefined DAT_0069384f;
pointer PTR_TouchBegan_007d1070;
undefined LAB_0068a10c;
pointer PTR_TouchBegan_007d11e0;
undefined DAT_007d1330;
undefined DAT_006920a5;
pointer PTR_~sp_counted_base_007d1568;
pointer PTR_TouchBegan_007d13b8;
pointer PTR_~sp_counted_base_007d1510;
pointer PTR_TouchBegan_007d15c0;
pointer PTR_TouchBegan_007d5c60;
pointer PTR_TouchBegan_007d1720;
pointer PTR_TouchBegan_007d1880;
undefined SwitchToggled;
pointer PTR_TouchBegan_007d19f0;
pointer PTR_TouchBegan_007d1b60;
undefined DAT_007d1ca8;
undefined DAT_00693eed;
undefined DAT_0068f69b;
undefined DAT_006923a4;
undefined ToggleLabelsFadeOutAnimationFinished;
undefined ToggleLabelsFadeInAnimationFinished;
pointer PTR_~sp_counted_base_007d1d08;
pointer PTR_~sp_counted_base_007d1d58;
pointer PTR_TouchBegan_007d1dc0;
undefined *PTR_MenuItemSlotSelected_007d1f10;
pointer PTR_~sp_counted_base_007d1f78;
pointer PTR_TouchBegan_007d1fd0;
undefined *PTR_InventoryItemPanelTrinketChanged_007d2140;
undefined DAT_007d2160;
undefined *PTR_MenuItemSlotSelected_007d2178;
pointer PTR_~sp_counted_base_007d2208;
pointer PTR_TouchBegan_007d2270;
undefined DAT_00694311;
undefined DAT_00694330;
pointer PTR_~sp_counted_base_007d23d8;
pointer PTR_TouchBegan_007d2430;
pointer PTR_TouchBegan_007d2590;
pointer PTR_TouchBegan_007d2700;
pointer PTR_TouchBegan_007d2870;
pointer PTR_TouchBegan_007d29e0;
undefined *PTR_MapViewDidSelectionDidChange_007d2b40;
undefined DAT_00694738;
pointer PTR_~sp_counted_base_007d2ba8;
pointer PTR_TouchBegan_007d2c00;
undefined DAT_00694970;
pointer PTR_TouchBegan_007d2d60;
pointer PTR_~sp_counted_base_007d2eb8;
pointer PTR_TouchBegan_007d2f10;
pointer PTR_TouchBegan_007d3070;
pointer PTR_TouchBegan_007d31e0;
pointer PTR_TouchBegan_007d3340;
pointer PTR_TouchBegan_007d34a0;
pointer PTR_TouchBegan_007d3600;
pointer PTR_TouchBegan_007d3770;
pointer PTR_TouchBegan_007d38e0;
undefined SliderTouchUp;
undefined DAT_00694cbc;
undefined DAT_00694d09;
pointer PTR_TouchBegan_007d3a60;
undefined *PTR_MenuItemSlotSelected_007d3bb0;
pointer PTR_TouchBegan_007d3c10;
pointer PTR_TouchBegan_007d3d70;
undefined DAT_007d3eb8;
pointer PTR_~sp_counted_base_007d3f18;
pointer PTR_TouchBegan_007d3f70;
undefined4 DAT_007e9a00;
undefined4 DAT_007e9a04;
undefined4 DAT_007e9a08;
int DAT_007e9a08;
pointer PTR_~sp_counted_base_007d40c8;
long *DAT_007e9a20;
undefined DAT_00694fa0;
undefined DAT_00694fc4;
undefined DAT_006950e4;
pointer PTR_~sp_counted_base_007d4118;
void *DAT_007e9a38;
_Rb_tree<std::string,std::pair<std::string_const,boost::shared_ptr<Caver::Model_const>>,std::_Select1st<std::pair<std::string_const,boost::shared_ptr<Caver::Model_const>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,boost::shared_ptr<Caver::Model_const>>>> *DAT_007e9a38;
undefined DAT_0069524f;
undefined DAT_00695253;
pointer PTR_~sp_counted_base_007d4168;
undefined DAT_00695430;
pointer PTR_~sp_counted_base_007d41b8;
pointer PTR_~sp_counted_base_007d4208;
pointer PTR_~sp_counted_base_007d4258;
pointer PTR_~sp_counted_base_007d42a8;
undefined1[16] values;
undefined8 DAT_007e9a50;
undefined8 DAT_007e9a58;
undefined FUN_0030b1f0;
pointer PTR_~ParticleEmitter_007d4370;
undefined1[60] values;
undefined FUN_0030b3d4;
pointer PTR_~ParticleEmitter_007d4300;
pointer PTR_~sp_counted_base_007d43d8;
pointer PTR_~sp_counted_base_007d4428;
pointer PTR_~sp_counted_base_007d4478;
pointer PTR_~sp_counted_base_007d44c8;
undefined FUN_0030b58c;
undefined8 DAT_007e9b08;
undefined8 DAT_007e9b10;
pointer PTR_~ParticleEmitter_007d4590;
undefined1[28] values;
undefined FUN_0030b770;
undefined8 DAT_007e9b38;
undefined8 DAT_007e9b40;
undefined8 DAT_007e9b48;
undefined8 DAT_007e9b50;
undefined8 DAT_007e9b58;
pointer PTR_~ParticleEmitter_007d4600;
undefined FUN_0030ba50;
undefined8 DAT_007e9b80;
undefined8 DAT_007e9b88;
pointer PTR_~sp_counted_base_007d4708;
undefined *PTR_s_ResetFocus_007d4658;
undefined DAT_0069591d;
undefined DAT_0069591e;
_Rb_tree_node *DAT_007e9bc8;
pointer PTR_~sp_counted_base_007d4758;
pointer PTR_~sp_counted_base_007d47a8;
pointer PTR_~sp_counted_base_007d47f8;
pointer PTR_~SceneObject_007d4850;
undefined *PTR_UpdateBindingDependencies_007d48b0;
undefined LAB_00695b3c;
pointer PTR_~sp_counted_base_007d4908;
pointer PTR_~Scene_007d4958;
undefined *PTR_DAT_007d4998;
undefined DAT_00695bf0;
undefined DAT_00695c42;
pointer PTR_FUN_007d4a48;
pointer PTR_~bad_cast_007d4c58;
pointer PTR_FUN_007b6ba8;
undefined *PTR_FUN_007b6bd0;
pointer PTR_~error_info_injector_007d4c10;
undefined *PTR_~error_info_injector_007d4c38;
pointer PTR_~clone_impl_007d4b88;
undefined *PTR_~clone_impl_007d4bc0;
undefined *PTR_clone_007d4be0;
undefined DAT_00695c8e;
pointer PTR_~sp_counted_base_007d4c80;
pointer PTR_~SceneObject_007d4ce0;
undefined *PTR_UpdateBindingDependencies_007d4d40;
undefined DAT_00690d31;
undefined DAT_0069859e;
pointer PTR_~SceneObjectGroup_007d4dc0;
undefined *PTR_UpdateBindingDependencies_007d4e10;
undefined DAT_00695ed0;
undefined DAT_00695fc8;
undefined *PTR_DAT_007d4e78;
long *DAT_007e9c60;
undefined8 DAT_007e9c68;
undefined8 DAT_007e9c70;
char DAT_007e9c78;
undefined1 DAT_007e9c79;
undefined1 DAT_007e9c7a;
RenderingContext *DAT_007e9c30;
long *DAT_007e9c38;
ProfileManager_Android *DAT_007e9c40;
long *DAT_007e9c48;
ProfileManager_Android *DAT_007e9c50;
long *DAT_007e9c58;
ProfileManager_Android *DAT_007e9c20;
long *DAT_007e9c28;
RenderingContext *DAT_007e9c10;
long *DAT_007e9c18;
undefined1 DAT_007e9c78;
long *DAT_007e9c20;
char DAT_007e9c79;
long DAT_007e9c68;
undefined1 DAT_007e9c7c;
undefined DAT_007e9c88;
undefined DAT_007e9c98;
StoreController_Android *DAT_007e9c50;
float DAT_007e9ca8;
undefined DAT_007e9c90;
undefined8 *DAT_007e9cb0;
long *DAT_007e9cb0;
_jclass *DAT_007e9c60;
ITextInputDelegate *DAT_007e9cb0;
_jmethodID *DAT_007e9c68;
undefined DAT_0069604e;
OnlineController_Android *DAT_007e9c30;
string *DAT_007e9c40;
byte DAT_007e9c7a;
undefined DAT_00696115;
undefined DAT_00696133;
undefined DAT_0069617a;
undefined DAT_0069621f;
undefined DAT_00696399;
pointer PTR_~sp_counted_base_007d5038;
pointer PTR_~sp_counted_base_007d5088;
pointer PTR_~sp_counted_base_007d50d8;
pointer PTR_~sp_counted_base_007d5128;
pointer PTR_~sp_counted_base_007d5178;
pointer PTR_~sp_counted_base_007d51c8;
long *DAT_007e9cc0;
undefined8 DAT_007e9cc8;
undefined8 DAT_007e9cd0;
undefined8 DAT_007e9cd8;
undefined8 DAT_007e9ce0;
undefined8 DAT_007e9ce8;
undefined8 DAT_007e9cf0;
undefined8 DAT_007e9cf8;
undefined8 DAT_007e9d00;
undefined DAT_00696554;
undefined DAT_00696573;
_jmethodID *DAT_007e9cc8;
_jobject *DAT_007e9cc0;
char DAT_007e9d18;
ulong DAT_007e9d20;
pointer PTR_TouchBegan_007d5220;
undefined DAT_007e9d40;
undefined DAT_007e9d50;
undefined1 DAT_007e9d60;
undefined8 UNK_007e9d48;
undefined8 UNK_007e9d58;
undefined DAT_006965f0;
long DAT_007e9d78;
AudioSystem *DAT_007e9d78;
undefined AudioInterruptionDidBegin;
undefined AudioInterruptionDidEnd;
pointer PTR_~sp_counted_base_007d52e8;
undefined DAT_00696758;
undefined DAT_0069675c;
undefined *PTR_DAT_007d5328;
pointer PTR_~sp_counted_base_007d5378;
void *DAT_007e9da8;
pointer PTR_~SoundEffectSource_007d53d0;
undefined DAT_00696848;
undefined DAT_0069681f;
void *DAT_007e9db8;
_Rb_tree<std::string,std::pair<std::string_const,boost::intrusive_ptr<Caver::SoundEffect>>,std::_Select1st<std::pair<std::string_const,boost::intrusive_ptr<Caver::SoundEffect>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,boost::intrusive_ptr<Caver::SoundEffect>>>> *DAT_007e9db8;
undefined DAT_0069687c;
undefined DAT_0068a59c;
pointer PTR_s_PlayEffect_007d53f8;
pointer PTR_~sp_counted_base_007d5428;
pointer PTR_~sp_counted_base_007d54c8;
pointer PTR_~sp_counted_base_007d5518;
undefined DAT_0069692c;
pointer PTR_~sp_counted_base_007d5478;
pointer PTR_FUN_007b7cc8;
undefined *PTR_FUN_007b7cf0;
undefined DAT_007db498;
undefined DAT_007db4c0;
undefined DAT_00696a07;
undefined8 DAT_007e9dd0;
RenderingContext *DAT_007e9dd0;
undefined DAT_00696a7c;
undefined LAB_00696b68;
undefined DAT_00696b84;
pointer PTR_~sp_counted_base_007d5568;
pointer PTR_~sp_counted_base_007d55b8;
pointer PTR_TouchBegan_007d5610;
undefined *PTR_TextFieldDidEndEditing_007d5760;
undefined PresentAnimationDidFinish;
undefined1 DAT_007e9e40;
undefined DAT_007e9de8;
undefined ~GUIApplication;
pointer PTR_TouchBegan_007d57d0;
pointer PTR_TouchBegan_007d5aa0;
pointer PTR_~sp_counted_base_007d5c08;
pointer PTR_TouchBegan_007d5f20;
undefined DAT_00693851;
pointer PTR_TouchBegan_007d6080;
pointer PTR_~GUINavigationController_007d61f0;
undefined *PTR_ViewControllerViewLoaded_007d6268;
undefined FinishTransitionToViewController;
pointer PTR_TouchBegan_007d6380;
pointer PTR_TouchBegan_007d64f0;
pointer PTR_TouchBegan_007d6660;
pointer PTR_TouchBegan_007d67d0;
pointer PTR_~GUIViewController_007d6930;
pointer PTR_TouchBegan_007d69e0;
undefined *PTR_MouseDown_007d6b58;
undefined *PTR_KeyDown_007d6b88;
long *DAT_007e9e68;
pointer PTR_~sp_counted_base_007d6c18;
pointer PTR_TouchBegan_007d6c70;
undefined DAT_007e8878;
pointer PTR_~sp_counted_base_007d6dc8;
undefined1 DAT_007e9ea0;
undefined DAT_007e9e90;
undefined *UNK_007e9e98;
undefined ~FWKeyboard;
undefined1 DAT_007e9ee0;
undefined DAT_007e9ec0;
undefined1 DAT_007e9ed0;
undefined *UNK_007e9ec8;
undefined ~FWMouse;
undefined4 DAT_007e9f44;
undefined DAT_00697388;
undefined DAT_0069738c;
undefined DAT_00693eee;
AAssetManager *DAT_007e9f58;
undefined8 DAT_007e9f58;
long DAT_007e9f60;
undefined1 DAT_007e9f70;
byte DAT_007e9f78;
undefined8 DAT_007e9f68;
undefined localtime;
pointer PTR_FUN_007d72a8;
undefined *PTR_FUN_007b7560;
pointer PTR_~error_info_injector_007d6f40;
undefined *PTR_~error_info_injector_007d6f68;
pointer PTR_FUN_007d6f88;
pointer PTR_~clone_impl_007d6eb8;
undefined *PTR_~clone_impl_007d6ef0;
undefined *PTR_clone_007d6f10;
pointer PTR_~error_info_injector_007d70d0;
undefined *PTR_~error_info_injector_007d70f8;
pointer PTR_FUN_007d7118;
pointer PTR_~clone_impl_007d7048;
undefined *PTR_~clone_impl_007d7080;
undefined *PTR_clone_007d70a0;
pointer PTR_~error_info_injector_007d7260;
undefined *PTR_~error_info_injector_007d7288;
pointer PTR_~clone_impl_007d71d8;
undefined *PTR_~clone_impl_007d7210;
undefined *PTR_clone_007d7230;
pointer PTR_~sp_counted_base_007d72d0;
pointer __((offset(0x10))) PTR_PTR_007dac50;
undefined FUN_0064a254;
uint DAT_007e9f84;
uint DAT_007e9f8c;
uint DAT_007e9f80;
uint DAT_007e9f88;
undefined4 state;
undefined LAB_0069748c;
pointer PTR_~error_info_injector_007d7430;
undefined *PTR_~error_info_injector_007d7458;
pointer PTR_~clone_impl_007d73a8;
undefined *PTR_~clone_impl_007d73e0;
undefined *PTR_clone_007d7400;
undefined DAT_00697529;
pointer PTR_TouchBegan_007d7480;
undefined *PTR_TextInputTextDidChange_007d7678;
pointer PTR_TouchBegan_007d7708;
pointer PTR_~OnlineController_Android_007d78f0;
pointer PTR_PlayerProfileWasSaved_007d7a50;
pointer PTR_~sp_counted_base_007d7aa8;
undefined SkipLoadingButtonPressed;
pointer PTR_~sp_counted_base_007d7af8;
pointer PTR_~StoreController_Android_007d7b60;
undefined FUN_005c0c50;
undefined ProgramPanic;
undefined luaopen_base;
undefined *PTR_DAT_007d7bd8;
pointer PTR_~sp_counted_base_007d7c28;
void *DAT_007e9fa8;
_Rb_tree<std::string,std::pair<std::string_const,boost::weak_ptr<Caver::Font>>,std::_Select1st<std::pair<std::string_const,boost::weak_ptr<Caver::Font>>>,std::less<std::string>,std::allocator<std::pair<std::string_const,boost::weak_ptr<Caver::Font>>>> *DAT_007e9fa8;
undefined DAT_00697cf3;
undefined DAT_00697cf7;
pointer PTR_~sp_counted_base_007d7c78;
bool DAT_007e9fbc;
pointer PTR_~Texture_007d7cd0;
undefined *PTR_UpdateBindingDependencies_007d7d20;
char DAT_007e9fbc;
undefined DAT_00697ed4;
undefined8 *DAT_007ea038;
pointer PTR_TextureLoaded_007d7da0;
TextureLibrary *DAT_007ea038;
undefined TextureLoadTimeSortPredicate;
undefined TextureSizeSortPredicate;
undefined DAT_0069800a;
undefined DAT_0069800e;
pointer PTR_~AudioPlayerImpl_007d7e00;
pointer PTR_~SoundEffect_007d7eb0;
undefined DAT_00698170;
pointer PTR_TouchBegan_007d7ef0;
undefined *PTR_DAT_007d8038;
undefined *PTR_DAT_007d8068;
pointer PTR_FUN_007b7338;
pointer PTR_FUN_007b7360;
pointer PTR_FUN_007b7388;
undefined DAT_007da928;
undefined DAT_007da950;
undefined DAT_00698256;
pointer PTR_DAT_007d8158;
undefined *PTR_s_left_00692570+0xc_007d8178;
undefined DAT_00698251;
pointer PTR_DAT_007d81d8;
undefined DAT_006969e5;
undefined DAT_0069827c;
undefined4 log_silencer_count_init_;
Mutex *DAT_007ea058;
int DAT_007ea060;
undefined *PTR_DefaultLogHandler_007e8900;
undefined DAT_006982c9;
undefined DAT_0069832f;
undefined DAT_006983fd;
undefined DAT_0069842c;
undefined InitLogSilencerCount;
undefined time;
undefined *PTR_DAT_007d8230;
undefined8 *DAT_007ea058;
undefined DeleteLogSilencerCount;
undefined8 shutdown_functions;
undefined4 shutdown_functions_init;
undefined8 shutdown_functions_mutex;
undefined InitShutdownFunctions;
undefined NullLogHandler;
undefined8 DAT_007ea058;
undefined4 DAT_007ea060;
long DAT_007ea080;
undefined DAT_00698a0c;
_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::_Select1st<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::tr1::__detail::_Mod_range_hashing,std::tr1::__detail::_Default_ranged_hash,std::tr1::__detail::_Prime_rehash_policy,false,false,true> *DAT_007ea080;
undefined FUN_005e03c4;
undefined DAT_007ea088;
undefined FUN_005d86a0;
undefined1[76] kFieldTypeToCppTypeMap;
undefined1[76] kWireTypeForFieldType;
pointer PTR_~ExtensionFinder_007d8318;
pointer PTR_~FieldSkipper_007d83e0;
undefined DAT_006987f0;
void *DAT_007ea080;
undefined8 DAT_0069d260;
undefined FUN_005e04b4;
undefined DAT_00698d03;
undefined DAT_00698d7e;
pointer PTR_~ArrayInputStream_007d8430;
undefined DAT_00699304;
pointer PTR_~ArrayOutputStream_007d8470;
pointer PTR_~StringOutputStream_007d84a8;
pointer PTR_~CopyingInputStreamAdaptor_007d84e0;
pointer PTR_~CopyingOutputStreamAdaptor_007d8520;
undefined8 DAT_00699bc8;
undefined *PTR_s_nil_0069a2c8+0xf_007d8858;
undefined FUN_005e9a78;
undefined FUN_005e9aec;
undefined UNK_006999ee;
undefined DAT_00699a00;
undefined DAT_00699a05;
undefined DAT_00699a07;
undefined DAT_00699a0c;
undefined DAT_00699dd1;
undefined FUN_005ecc2c;
undefined FUN_005ef598;
undefined FUN_005f4f30;
undefined8 DAT_00699bd8;
undefined DAT_0069a233;
undefined UNK_0069a234;
undefined DAT_0069a056;
undefined DAT_0069a08f;
undefined DAT_0069a0b7;
undefined DAT_0069a0d5;
undefined DAT_0069a156;
undefined FUN_005f3230;
undefined thunk_FUN_005ed96c;
undefined LAB_0069a2a0;
undefined *PTR_DAT_007d8788;
undefined DAT_0069a392;
undefined DAT_0069a3cb;
undefined DAT_0069a3ee;
undefined DAT_0069a4dc;
undefined4 DAT_00699bd0;
undefined __sF;
undefined FUN_005f9f24;
undefined DAT_0068fbea;
undefined FUN_005f9ff0;
undefined FUN_005fa0c8;
undefined FUN_005fa0f4;
undefined FUN_005fa420;
undefined FUN_005fa2b4;
undefined *PTR_s_create_007d8938;
undefined *PTR_s_assert_007d89a8;
undefined FUN_005fa304;
undefined FUN_005fa37c;
undefined FUN_005fa3c8;
undefined DAT_0069aa0c;
undefined DAT_007d8b38;
undefined FUN_005fb35c;
undefined AAsset_read;
pointer PTR_s_running_007d8b78;
undefined FUN_005fb850;
undefined *PTR_DAT_007d8b98;
undefined FUN_005fcadc;
undefined FUN_005fd99c;
pointer PTR_DAT_007d8c98;
pointer PTR_ByteCount_007d8490;
undefined DAT_0069b342;
undefined DAT_0069b35b;
undefined DAT_0069b280;
undefined DAT_0069b3d7;
pointer PTR_~CSourceStream_007d8db0;
undefined DAT_0069b8a0;
undefined1 bLittleEndian;
undefined1 bIsInit;
undefined DAT_0069b6ac;
undefined DAT_0069b7b0;
undefined DAT_0069b6c0;
undefined DAT_0069b7f0;
undefined DAT_0069b730;
undefined DAT_0069b770;
undefined DAT_0069b830;
pointer PTR_~CPVRTResourceFile_007d8e08;
undefined8 s_pFileInfo;
undefined4 s_i32NumFiles;
undefined4 s_i32Capacity;
pointer PTR_~CPVRTString_007d8e38;
undefined DAT_0069c010;
undefined DAT_0069c040;
undefined DAT_0069c070;
undefined DAT_0069c170;
undefined DAT_0069c180;
undefined UNK_0069c0f0;
undefined4 ETC_DIFF;
undefined4 ETC_FLIP;
undefined DAT_0069c210;
pointer PTR_~bad_cast_007d8e80;
pointer PTR_~__class_type_info_007d8ed0;
undefined *PTR_FUN_007b6a90;
undefined *PTR_FUN_007b6ac0;
pointer __((offset(0x10))) PTR_PTR_007d8f20;
undefined FUN_0061cdd0;
undefined FUN_0061cde0;
pointer __((offset(0x10))) PTR_PTR_007d8f38;
ulong DAT_007fbd00;
undefined DAT_007ebd00;
ulong DAT_007ea0c8;
undefined DAT_007ea0d0;
pointer PTR_~bad_exception_007d8fe0;
undefined DAT_0069ca50;
undefined DAT_0069ca60;
char DAT_007fbd0c;
pthread_key_t DAT_007fbd08;
undefined DAT_007fbd10;
undefined ~bad_exception;
pointer __terminate_handler;
pointer __unexpected_handler;
undefined FUN_0061e0a4;
pointer PTR_~__function_type_info_007d9090;
pointer PTR_~__fundamental_type_info_007d90f0;
pointer PTR_~recursive_init_error_007d9920;
pointer PTR_~bad_alloc_007dbab0;
undefined ~bad_alloc;
pointer PTR_~__pointer_type_info_007d9970;
pointer PTR_~__si_class_type_info_007d99e0;
pointer PTR_~__vmi_class_type_info_007d9a70;
undefined *PTR_FUN_007d9b50;
undefined *PTR_FUN_007d9bb0;
undefined DAT_007db060;
undefined *PTR_FUN_007d9c30;
undefined _ctype_;
undefined *PTR_FUN_007d9cd0;
pointer PTR_FUN_007b6b30;
pointer PTR_FUN_007b6b50;
pointer PTR_FUN_007b6b70;
int DAT_007fbd34;
undefined4 DAT_007fbd30;
undefined8 DAT_007fe318;
undefined8 DAT_007fe310;
undefined8 DAT_007fe320;
undefined8 DAT_007fe328;
undefined8 DAT_007fe330;
undefined8 DAT_007fe338;
undefined8 DAT_007fe340;
undefined1 DAT_007e8920;
undefined4 DAT_007fe358;
undefined8 DAT_007fe0a0;
undefined8 DAT_007fe0a8;
undefined8 DAT_007fe0b0;
undefined8 DAT_007fe0b8;
undefined8 DAT_007fe0c0;
undefined8 DAT_007fe0c8;
undefined8 DAT_007fe0d0;
undefined *DAT_007fe350;
undefined8 DAT_007fdd30;
undefined8 DAT_007fdd38;
undefined8 DAT_007fdd40;
undefined8 DAT_007fdd48;
undefined8 DAT_007fdd50;
undefined8 DAT_007fdd58;
undefined8 DAT_007fdd60;
undefined *DAT_007fe0e0;
undefined4 DAT_007fe0e8;
undefined *DAT_007fdd70;
undefined4 DAT_007fdd78;
undefined8 DAT_007fdf50;
undefined1 DAT_007fdf58;
undefined1 DAT_007fdf59;
undefined8 DAT_007fdf60;
undefined8 DAT_007fdf68;
undefined8 DAT_007fdf70;
undefined8 DAT_007fdf78;
undefined8 DAT_007fde78;
undefined8 DAT_007fde70;
undefined8 *DAT_007fe068;
undefined1 DAT_007fe070;
undefined1 DAT_007fe071;
undefined8 DAT_007fe078;
undefined8 DAT_007fe080;
undefined8 DAT_007fe088;
undefined8 DAT_007fe090;
undefined8 DAT_007fdf90;
undefined * *DAT_007fdf80;
undefined8 DAT_007fdf88;
undefined8 *DAT_007fd470;
undefined1 DAT_007fd478;
undefined1 DAT_007fd479;
undefined8 DAT_007fd480;
undefined8 DAT_007fd488;
undefined8 DAT_007fd490;
undefined8 DAT_007fd498;
undefined8 DAT_007fd398;
undefined * *DAT_007fd390;
undefined8 DAT_007fe1d0;
undefined1 DAT_007fe1d8;
undefined1 DAT_007fe1d9;
undefined8 DAT_007fe1e0;
undefined8 DAT_007fe1e8;
undefined8 DAT_007fe1f0;
undefined8 DAT_007fe1f8;
undefined8 DAT_007fe0f8;
undefined * *DAT_007fe0f0;
uint DAT_007fd3b0;
undefined8 DAT_007fdad0;
undefined8 DAT_007fdad8;
undefined8 DAT_007fdae0;
undefined8 DAT_007fdae8;
undefined8 DAT_007fdaf0;
undefined8 DAT_007fdaf8;
undefined8 DAT_007fdb00;
undefined4 DAT_007fdb18;
undefined8 DAT_007fd340;
undefined8 DAT_007fd348;
undefined8 DAT_007fd350;
undefined8 DAT_007fd358;
undefined8 DAT_007fd360;
undefined8 DAT_007fd368;
undefined8 DAT_007fd370;
undefined *DAT_007fdb10;
undefined8 DAT_007fd4a0;
undefined8 DAT_007fd4a8;
undefined8 DAT_007fd4b0;
undefined8 DAT_007fd4b8;
undefined8 DAT_007fd4c0;
undefined8 DAT_007fd4c8;
undefined8 DAT_007fd4d0;
undefined *DAT_007fd380;
undefined4 DAT_007fd388;
undefined *DAT_007fd4e0;
undefined4 DAT_007fd4e8;
undefined8 DAT_007fd5d0;
undefined4 DAT_007fd5d8;
undefined1 DAT_007fd5dc;
undefined8 DAT_007fd5e0;
undefined8 DAT_007fd5e8;
undefined8 DAT_007fd5f0;
undefined8 DAT_007fd5f8;
undefined8 DAT_007fd4f8;
undefined8 DAT_007fd4f0;
undefined8 *DAT_007fdcf8;
undefined4 DAT_007fdd00;
undefined1 DAT_007fdd04;
undefined8 DAT_007fdd08;
undefined8 DAT_007fdd10;
undefined8 DAT_007fdd18;
undefined8 DAT_007fdd20;
undefined8 DAT_007fdc20;
undefined * *DAT_007fdc10;
undefined8 DAT_007fdc18;
undefined8 *DAT_007fe2e0;
undefined4 DAT_007fe2e8;
undefined1 DAT_007fe2ec;
undefined8 DAT_007fe2f0;
undefined8 DAT_007fe2f8;
undefined8 DAT_007fe300;
undefined8 DAT_007fe308;
undefined8 DAT_007fe208;
undefined * *DAT_007fe200;
undefined8 DAT_007fd9b0;
undefined4 DAT_007fd9b8;
undefined1 DAT_007fd9bc;
undefined8 DAT_007fd9c0;
undefined8 DAT_007fd9c8;
undefined8 DAT_007fd9d0;
undefined8 DAT_007fd9d8;
undefined8 DAT_007fd8d8;
undefined * *DAT_007fd8d0;
uint DAT_007fe220;
pointer PTR_FUN_007b6c08;
pointer PTR_FUN_007b6c30;
pointer PTR_FUN_007b7158;
pointer PTR_FUN_007b7180;
pointer PTR_FUN_007b71b8;
pointer PTR_FUN_007b71e0;
undefined *PTR_FUN_007b7790;
undefined *PTR_FUN_007da5a0;
undefined *PTR_FUN_007da620;
undefined DAT_007fd378;
undefined DAT_007fd4d8;
undefined DAT_007fdb08;
undefined DAT_007fdd68;
undefined DAT_007fe0d8;
undefined DAT_007fe348;
undefined8 DAT_007fd390;
undefined8 DAT_007fd8d0;
undefined8 DAT_007fe0f0;
undefined8 DAT_007fe200;
byte DAT_007e8920;
undefined * *DAT_007fe310;
undefined * *DAT_007fe0a0;
undefined * *DAT_007fdd30;
undefined * *DAT_007fdad0;
undefined * *DAT_007fd340;
undefined * *DAT_007fd4a0;
undefined DAT_007fd600;
undefined DAT_007fd6f0;
undefined DAT_007fd7e0;
undefined DAT_007fd9e0;
undefined DAT_007fdb20;
undefined DAT_007fdd80;
undefined8 DAT_007fd300;
undefined *PTR_FUN_007b6e40;
undefined *PTR_FUN_007b6eb0;
undefined *PTR_FUN_007b6cd0;
undefined *PTR_FUN_007b6f20;
undefined *PTR_FUN_007b6f50;
undefined *PTR_FUN_007b6d20;
undefined *PTR_FUN_007b6da0;
pointer PTR_FUN_007b6e00;
undefined *PTR_FUN_007b6f80;
undefined *PTR_FUN_007b6fe0;
pointer PTR_FUN_007b7080;
pointer PTR_FUN_007b70a0;
pointer PTR_FUN_007b70c0;
undefined *PTR_FUN_007da260;
undefined *PTR_FUN_007b6c50;
pointer PTR_FUN_007b6e20;
undefined *PTR_FUN_007da300;
undefined *PTR_FUN_007da1f0;
undefined *PTR_FUN_007da180;
undefined *PTR_FUN_007da130;
undefined *PTR_FUN_007b6fb0;
undefined *PTR_FUN_007b7030;
undefined *PTR_FUN_007da360;
undefined *PTR_FUN_007b6c90;
pointer __((offset(0x10))) PTR_PTR_007d9ad0;
pointer __((offset(0x10))) PTR_PTR_007da410;
undefined DAT_007fbd20;
pointer __((offset(0x10))) PTR_PTR_007dbb90;
undefined DAT_007fd330;
pointer __((offset(0x10))) PTR_PTR_007d9df0;
undefined DAT_007fbd98;
pointer __((offset(0x10))) PTR_PTR_007d9e20;
undefined DAT_007fbdd0;
undefined *PTR_LAB_007e8938;
undefined *PTR_s_-+xX0123456789abcdefABCDEF_007e8930;
pointer __((offset(0x10))) PTR_PTR_007d9e68;
undefined DAT_007fbdc0;
pointer __((offset(0x10))) PTR_PTR_007d9e50;
undefined DAT_007fbdc8;
pointer __((offset(0x10))) PTR_PTR_007d9eb0;
undefined DAT_007fbde8;
undefined *PTR_DAT_007e8940;
pointer __((offset(0x10))) PTR_PTR_007d9ee8;
undefined DAT_007fbdf0;
pointer __((offset(0x10))) PTR_PTR_007d9ff0;
undefined DAT_007fbdd8;
pointer __((offset(0x10))) PTR_PTR_007d9fd8;
undefined DAT_007fbde0;
pointer __((offset(0x10))) PTR_PTR_007d9e98;
undefined DAT_007fbdb8;
pointer __((offset(0x10))) PTR_PTR_007da008;
undefined DAT_007fbdb0;
pointer __((offset(0x10))) PTR_PTR_007da038;
undefined DAT_007fbda8;
pointer __((offset(0x10))) PTR_PTR_007d9f20;
undefined DAT_007fbda0;
undefined4 DAT_0069e380;
undefined8 DAT_0069e388;
undefined8 DAT_0069e370;
undefined DAT_0069e379;
undefined DAT_0069e386;
undefined DAT_0069e391;
undefined *PTR_DAT_007e8950;
undefined UNK_00634928;
undefined DAT_0069de14;
undefined UNK_006356b4;
undefined DAT_0069de20;
undefined DAT_0069e440;
undefined8 DAT_007fbe28;
pointer PTR_s_LC_CTYPE_007b80f0;
undefined UNK_0063bde8;
undefined DAT_0069e394;
undefined DAT_0069e3d0;
undefined DAT_007fbe50;
undefined FUN_0063b7c4;
undefined1 DAT_007fbe38;
undefined8 DAT_007fbe00;
undefined8 DAT_007fbe08;
undefined8 DAT_007fbe10;
undefined8 DAT_007fbe18;
undefined8 DAT_007fbe20;
int DAT_007fbdf8;
undefined8 DAT_007fc390;
undefined8 DAT_007fc3a0;
undefined8 DAT_007fc398;
undefined2 DAT_007fbf00;
undefined4 DAT_007fd058;
undefined8 DAT_007fd060;
undefined8 DAT_007fd068;
undefined1 DAT_007fd070;
undefined8 DAT_007fd078;
undefined8 DAT_007fd080;
undefined8 DAT_007fd088;
undefined8 DAT_007fd090;
undefined1 DAT_007fd098;
undefined1 DAT_007fd099;
undefined1 DAT_007fd0d8;
undefined4 DAT_007fbf78;
undefined8 *DAT_007fbf80;
undefined8 DAT_007fd050;
undefined8 DAT_007fbf70;
undefined4 DAT_007fd208;
undefined8 DAT_007fd200;
undefined4 DAT_007fc898;
undefined8 DAT_007fc890;
undefined4 DAT_007fbe68;
undefined8 DAT_007fbe60;
undefined8 DAT_007fbe70;
undefined4 DAT_007fbe88;
undefined8 DAT_007fbe90;
undefined8 DAT_007fbe98;
undefined1 DAT_007fbea0;
undefined1 DAT_007fbea1;
undefined1 DAT_007fbea2;
undefined8 DAT_007fbea8;
undefined8 DAT_007fbeb0;
undefined8 DAT_007fbeb8;
undefined8 DAT_007fbec0;
undefined8 DAT_007fbec8;
undefined8 DAT_007fbed0;
undefined4 DAT_007fbed8;
undefined1 DAT_007fbedc;
undefined1 DAT_007fbedd;
undefined1 DAT_007fbede;
undefined1 DAT_007fbedf;
undefined1 DAT_007fbee0;
undefined1 DAT_007fbee1;
undefined1 DAT_007fbee2;
undefined1 DAT_007fbee3;
undefined1 DAT_007fbeef;
undefined4 DAT_007fc828;
undefined8 *DAT_007fc830;
undefined8 DAT_007fbe80;
undefined8 DAT_007fc820;
undefined4 DAT_007fcec8;
undefined8 DAT_007fced0;
undefined8 DAT_007fced8;
undefined1 DAT_007fcee0;
undefined1 DAT_007fcee1;
undefined1 DAT_007fcee2;
undefined8 DAT_007fcee8;
undefined8 DAT_007fcef0;
undefined8 DAT_007fcef8;
undefined8 DAT_007fcf00;
undefined8 DAT_007fcf08;
undefined8 DAT_007fcf10;
undefined4 DAT_007fcf18;
undefined1 DAT_007fcf1c;
undefined1 DAT_007fcf1d;
undefined1 DAT_007fcf1e;
undefined1 DAT_007fcf1f;
undefined1 DAT_007fcf20;
undefined1 DAT_007fcf21;
undefined1 DAT_007fcf22;
undefined1 DAT_007fcf23;
undefined1 DAT_007fcf2f;
undefined4 DAT_007fc7e8;
undefined8 *DAT_007fc7f0;
undefined8 DAT_007fcec0;
undefined8 DAT_007fc7e0;
undefined4 DAT_007fc798;
undefined8 DAT_007fc790;
undefined4 DAT_007fbf98;
undefined8 DAT_007fbf90;
undefined8 DAT_007fc140;
undefined4 DAT_007fc138;
undefined8 DAT_007fc148;
undefined8 DAT_007fc130;
undefined8 DAT_007fc150;
undefined8 DAT_007fc158;
undefined8 DAT_007fc160;
undefined8 DAT_007fc168;
undefined8 DAT_007fc170;
undefined8 DAT_007fc178;
undefined8 DAT_007fc180;
undefined8 DAT_007fc188;
undefined8 DAT_007fc190;
undefined8 DAT_007fc198;
undefined8 DAT_007fc1a0;
undefined8 DAT_007fc1a8;
undefined8 DAT_007fc1b0;
undefined8 DAT_007fc1b8;
undefined8 DAT_007fc1c0;
undefined8 DAT_007fc1c8;
undefined8 DAT_007fc1d0;
undefined8 DAT_007fc1d8;
undefined8 DAT_007fc1e0;
undefined8 DAT_007fc1e8;
undefined8 DAT_007fc1f0;
undefined8 DAT_007fc1f8;
undefined8 DAT_007fc200;
undefined8 DAT_007fc208;
undefined8 DAT_007fc210;
undefined8 DAT_007fc218;
undefined8 DAT_007fc220;
undefined8 DAT_007fc228;
undefined8 DAT_007fc230;
undefined8 DAT_007fc238;
undefined8 DAT_007fc240;
undefined8 DAT_007fc248;
undefined8 DAT_007fc250;
undefined8 DAT_007fc258;
undefined8 DAT_007fc260;
undefined8 DAT_007fc268;
undefined8 DAT_007fc270;
undefined8 DAT_007fc278;
undefined8 DAT_007fc280;
undefined8 DAT_007fc288;
undefined8 DAT_007fc290;
undefined8 DAT_007fc298;
undefined8 DAT_007fc2a0;
undefined8 DAT_007fc2a8;
undefined8 DAT_007fc2b0;
undefined1 DAT_007fc2b8;
undefined4 DAT_007fcf38;
undefined8 DAT_007fcf30;
undefined4 DAT_007fc7d8;
undefined8 DAT_007fc7d0;
undefined4 DAT_007fc3d8;
undefined8 DAT_007fc3e0;
undefined8 DAT_007fc3e8;
undefined1 DAT_007fc3f0;
undefined8 DAT_007fc3f8;
undefined8 DAT_007fc400;
undefined8 DAT_007fc408;
undefined8 DAT_007fc410;
undefined4 DAT_007fc418;
undefined4 DAT_007fc41c;
undefined1 DAT_007fc518;
undefined4 DAT_007fbf38;
undefined8 *DAT_007fbf40;
undefined8 DAT_007fc3d0;
undefined8 DAT_007fbf30;
undefined4 DAT_007fc7a8;
undefined8 DAT_007fc7a0;
undefined4 DAT_007fc7b8;
undefined8 DAT_007fc7b0;
undefined4 DAT_007fc808;
undefined8 DAT_007fc800;
undefined8 DAT_007fc810;
undefined4 DAT_007fc2f8;
undefined8 DAT_007fc300;
undefined8 DAT_007fc308;
undefined1 DAT_007fc310;
undefined4 DAT_007fc314;
undefined4 DAT_007fc318;
undefined8 DAT_007fc320;
undefined8 DAT_007fc328;
undefined8 DAT_007fc330;
undefined8 DAT_007fc338;
undefined8 DAT_007fc340;
undefined8 DAT_007fc348;
undefined4 DAT_007fc350;
undefined1 DAT_007fc354;
undefined1 DAT_007fc355;
undefined1 DAT_007fc356;
undefined1 DAT_007fc357;
undefined1 DAT_007fc358;
undefined1 DAT_007fc359;
undefined1 DAT_007fc35a;
undefined1 DAT_007fc35b;
undefined1 DAT_007fc388;
undefined4 DAT_007fbf18;
undefined8 *DAT_007fbf20;
undefined8 DAT_007fc2f0;
undefined8 DAT_007fbf10;
undefined4 DAT_007fcdf8;
undefined8 DAT_007fce00;
undefined8 DAT_007fce08;
undefined1 DAT_007fce10;
undefined4 DAT_007fce14;
undefined4 DAT_007fce18;
undefined8 DAT_007fce20;
undefined8 DAT_007fce28;
undefined8 DAT_007fce30;
undefined8 DAT_007fce38;
undefined8 DAT_007fce40;
undefined8 DAT_007fce48;
undefined4 DAT_007fce50;
undefined1 DAT_007fce54;
undefined1 DAT_007fce55;
undefined1 DAT_007fce56;
undefined1 DAT_007fce57;
undefined1 DAT_007fce58;
undefined1 DAT_007fce59;
undefined1 DAT_007fce5a;
undefined1 DAT_007fce5b;
undefined1 DAT_007fce88;
undefined4 DAT_007fc878;
undefined8 *DAT_007fc880;
undefined8 DAT_007fcdf0;
undefined8 DAT_007fc870;
undefined4 DAT_007fbef8;
undefined8 DAT_007fbef0;
undefined4 DAT_007fce98;
undefined8 DAT_007fce90;
undefined8 DAT_007fbfb0;
undefined4 DAT_007fbfa8;
undefined8 DAT_007fbfb8;
undefined8 DAT_007fbfa0;
undefined8 DAT_007fbfc0;
undefined8 DAT_007fbfc8;
undefined8 DAT_007fbfd0;
undefined8 DAT_007fbfd8;
undefined8 DAT_007fbfe0;
undefined8 DAT_007fbfe8;
undefined8 DAT_007fbff0;
undefined8 DAT_007fbff8;
undefined8 DAT_007fc000;
undefined8 DAT_007fc008;
undefined8 DAT_007fc010;
undefined8 DAT_007fc018;
undefined8 DAT_007fc020;
undefined8 DAT_007fc028;
undefined8 DAT_007fc030;
undefined8 DAT_007fc038;
undefined8 DAT_007fc040;
undefined8 DAT_007fc048;
undefined8 DAT_007fc050;
undefined8 DAT_007fc058;
undefined8 DAT_007fc060;
undefined8 DAT_007fc068;
undefined8 DAT_007fc070;
undefined8 DAT_007fc078;
undefined8 DAT_007fc080;
undefined8 DAT_007fc088;
undefined8 DAT_007fc090;
undefined8 DAT_007fc098;
undefined8 DAT_007fc0a0;
undefined8 DAT_007fc0a8;
undefined8 DAT_007fc0b0;
undefined8 DAT_007fc0b8;
undefined8 DAT_007fc0c0;
undefined8 DAT_007fc0c8;
undefined8 DAT_007fc0d0;
undefined8 DAT_007fc0d8;
undefined8 DAT_007fc0e0;
undefined8 DAT_007fc0e8;
undefined8 DAT_007fc0f0;
undefined8 DAT_007fc0f8;
undefined8 DAT_007fc100;
undefined8 DAT_007fc108;
undefined8 DAT_007fc110;
undefined8 DAT_007fc118;
undefined8 DAT_007fc120;
undefined1 DAT_007fc128;
undefined4 DAT_007fc3c8;
undefined8 DAT_007fc3c0;
undefined4 DAT_007fd0e8;
undefined8 DAT_007fd0e0;
undefined *PTR_FUN_007b7810;
undefined *PTR_FUN_007b78e0;
undefined *PTR_FUN_007b7960;
pointer PTR_FUN_007b79c0;
undefined *PTR_FUN_007b7ae0;
undefined *PTR_FUN_007b7b10;
undefined *PTR_FUN_007b7b40;
undefined *PTR_FUN_007b7ba0;
pointer PTR_FUN_007b7c40;
pointer PTR_FUN_007b7c60;
pointer PTR_FUN_007b7c80;
undefined *PTR_FUN_007db0e0;
undefined *PTR_FUN_007db130;
undefined *PTR_FUN_007db1a0;
undefined DAT_007fbd28;
undefined DAT_007fbf50;
undefined DAT_007fc2c0;
undefined DAT_007fc520;
undefined DAT_007fc760;
undefined DAT_007fc8a0;
undefined DAT_007fcdd0;
undefined DAT_007fcea0;
undefined8 DAT_007fcf70;
undefined8 DAT_007fd0f0;
undefined DAT_007fd1d0;
undefined DAT_007fd270;
undefined DAT_007fd278;
undefined DAT_007fd280;
undefined DAT_007fd288;
undefined DAT_007fd290;
undefined DAT_007fd298;
undefined DAT_007fd2a0;
undefined DAT_007fd2a8;
undefined DAT_007fd2b0;
undefined DAT_007fd2b8;
undefined DAT_007fd2c0;
undefined DAT_007fd2c8;
undefined DAT_007fd338;
undefined *DAT_007fbe40;
undefined *DAT_007fbe48;
undefined DAT_007fc840;
undefined DAT_007fbe30;
undefined FUN_0063d774;
undefined1 DAT_007fc2e0;
undefined8 DAT_007fcf40;
undefined8 DAT_007fcf48;
undefined8 DAT_007fcf50;
undefined8 DAT_007fcf58;
undefined8 DAT_007fcf60;
undefined8 DAT_007fbe48;
undefined DAT_0069e5f8;
undefined DAT_007fc7c0;
int *DAT_007fbe40;
int *DAT_007fbe48;
undefined DAT_0069ea98;
undefined DAT_0069e6b0;
undefined DAT_0069e680;
undefined DAT_007fd318;
undefined *PTR_FUN_007da9f0;
pointer PTR_FUN_007b7448;
pointer PTR_FUN_007b7470;
pointer PTR_FUN_007b7228;
pointer PTR_FUN_007b7250;
pointer PTR_FUN_007b73d8;
pointer PTR_FUN_007b7400;
pointer PTR_FUN_007b74e8;
pointer PTR_FUN_007b7510;
pointer PTR_FUN_007b7538;
undefined DAT_007da838;
undefined DAT_007da860;
undefined DAT_007da888;
undefined DAT_007da8b0;
undefined DAT_007da8d8;
undefined DAT_007da900;
undefined DAT_007daa78;
undefined DAT_007daaa0;
undefined DAT_007daac8;
undefined DAT_007daaf0;
undefined DAT_007dab18;
undefined DAT_007dab40;
undefined DAT_007dab68;
undefined DAT_007dab90;
undefined *PTR_FUN_007b7590;
undefined *PTR_FUN_007b75c0;
undefined *PTR_FUN_007b75f0;
undefined *PTR_FUN_007b7620;
undefined *PTR_FUN_007b7680;
undefined *PTR_FUN_007b76b0;
undefined *PTR_FUN_007b76e0;
undefined DAT_0069ee38;
undefined DAT_0069ee40;
undefined DAT_0069ee98;
undefined DAT_0069eea0;
undefined DAT_0069eea8;
undefined DAT_0069eeb0;
undefined DAT_0069eeb8;
undefined DAT_0069eec0;
undefined DAT_0069eec8;
undefined DAT_0069eef8;
undefined DAT_0069ef00;
undefined DAT_0069ef08;
undefined DAT_0069ef50;
undefined DAT_0069ef58;
undefined DAT_0069ef60;
undefined DAT_0069ef68;
undefined DAT_0069ef70;
undefined DAT_0069ef78;
undefined DAT_0069ef80;
undefined DAT_0069ef88;
undefined DAT_0069ef90;
undefined DAT_0069ef98;
undefined DAT_0069efa0;
undefined DAT_0069ea40;
undefined DAT_0069ea68;
undefined DAT_0069ea90;
undefined DAT_0069eaa0;
undefined DAT_0069eab0;
undefined DAT_0069eba8;
undefined DAT_0069ebb8;
undefined DAT_0069ebc8;
undefined DAT_0069ebd8;
undefined DAT_0069ebe8;
undefined DAT_0069ebf8;
undefined DAT_0069ec08;
undefined DAT_0069ec18;
undefined DAT_0069ec38;
undefined DAT_0069ec90;
undefined DAT_0069eca0;
undefined DAT_0069ecb8;
undefined DAT_0069ed88;
undefined DAT_0069ed98;
undefined DAT_0069eda8;
undefined DAT_0069edb8;
undefined DAT_0069edc8;
undefined DAT_0069edd8;
undefined DAT_0069ede8;
undefined DAT_0069edf8;
undefined DAT_0069ee08;
undefined DAT_0069ee18;
undefined DAT_0069ee28;
undefined *PTR_FUN_007b7a00;
undefined *PTR_FUN_007b7a70;
undefined *PTR_FUN_007b7890;
undefined *PTR_FUN_007db210;
pointer PTR_FUN_007b79e0;
undefined *PTR_FUN_007db2b0;
undefined *PTR_FUN_007b7b70;
undefined *PTR_FUN_007b7bf0;
undefined *PTR_FUN_007db310;
undefined *PTR_FUN_007b7850;
pointer __((offset(0x10))) PTR_PTR_007d9b08;
pointer __((offset(0x10))) PTR_PTR_007dbba8;
pointer __((offset(0x10))) PTR_PTR_007dad18;
pointer __((offset(0x10))) PTR_PTR_007dad80;
pointer __((offset(0x10))) PTR_PTR_007dadc8;
pointer __((offset(0x10))) PTR_PTR_007dadb0;
pointer __((offset(0x10))) PTR_PTR_007dae10;
pointer __((offset(0x10))) PTR_PTR_007dae48;
pointer __((offset(0x10))) PTR_PTR_007daf50;
pointer __((offset(0x10))) PTR_PTR_007daf38;
pointer __((offset(0x10))) PTR_PTR_007dadf8;
pointer __((offset(0x10))) PTR_PTR_007daf68;
pointer __((offset(0x10))) PTR_PTR_007daf98;
pointer __((offset(0x10))) PTR_PTR_007dae80;
undefined *PTR_DAT_007e89c0;
undefined UNK_00656b28;
undefined DAT_0069f028;
undefined UNK_006578f4;
undefined DAT_0069f034;
undefined *PTR_FUN_007db410;
pointer PTR_FUN_007b7d38;
pointer PTR_FUN_007b7d60;
pointer PTR_FUN_007b7dd8;
pointer PTR_FUN_007b7e00;
pointer PTR_FUN_007b7e28;
undefined DAT_007db4e8;
undefined DAT_007db510;
undefined DAT_007db538;
undefined DAT_007db560;
undefined DAT_007db588;
undefined DAT_007db5b0;
undefined *PTR_FUN_007db650;
pointer PTR_FUN_007b7e78;
pointer PTR_FUN_007b7ea0;
undefined DAT_007db6d8;
undefined DAT_007db700;
pointer PTR_FUN_007b7ee8;
pointer PTR_FUN_007b7f10;
undefined DAT_007db728;
undefined DAT_007db750;
pointer PTR_FUN_007b7f88;
pointer PTR_FUN_007b7fb0;
pointer PTR_FUN_007b7fd8;
undefined DAT_007db778;
undefined DAT_007db7a0;
undefined DAT_007db7c8;
undefined DAT_007db7f0;
undefined ~bad_cast;
pointer PTR_~bad_typeid_007dbb00;
undefined ~bad_typeid;
pointer __((offset(0x10))) PTR_PTR_007dac20;
undefined FUN_00649f98;
undefined FUN_0064a2e0;
pointer __((offset(0x10))) PTR_PTR_007dac38;
undefined FUN_0064a36c;
pointer __((offset(0x10))) PTR_PTR_007dac68;
pointer __((offset(0x10))) PTR_PTR_007dac80;
undefined FUN_0064a3f8;
pointer __((offset(0x10))) PTR_PTR_007dac98;
undefined FUN_0064a024;
pointer __((offset(0x10))) PTR_PTR_007dacb0;
undefined FUN_0064a1c8;
pointer __((offset(0x10))) PTR_PTR_007dacc8;
undefined FUN_0064a0b0;
pointer __((offset(0x10))) PTR_PTR_007dace0;
undefined FUN_0064a13c;
pointer __((offset(0x10))) PTR_PTR_007dbd50;
undefined FUN_00671544;
pointer __((offset(0x10))) PTR_PTR_007db9b0;
undefined *PTR_FUN_007dba30;
undefined FUN_0066b138;
undefined FUN_00665e44;
undefined *PTR_FUN_007b8030;
pointer __((offset(0x10))) PTR_PTR_007db898;
undefined *PTR_FUN_007b8000;
pointer __((offset(0x10))) PTR_PTR_007db880;
undefined FUN_00665db0;
undefined FUN_00666134;
pointer __((offset(0x10))) PTR_PTR_007db958;
undefined *PTR_FUN_007db900;
undefined1 DAT_007fd2d0;
pointer PTR_PTR_007e8a30;
undefined FUN_00665dfc;
pointer PTR___cxa_pure_virtual_007db8d0;
undefined *PTR_FUN_007db980;
undefined LAB_0069fa60;
undefined DAT_0069fba0;
undefined ~bad_array_new_length;
pointer PTR_~bad_array_new_length_007dbfa0;
undefined ~bad_array_length;
pointer PTR_~bad_array_length_007dbf50;
undefined _M_safe_bool_dummy;
undefined FUN_0066fd44;
_func_void *DAT_007fd320;
undefined8 DAT_007fd320;
pointer PTR_~__pbase_type_info_007dbb50;
char DAT_007fd328;
undefined DAT_0069fc68;
undefined DAT_0069fcb0;
undefined *PTR_FUN_007b8140;
undefined DAT_007da2a0;
undefined DAT_007db250;
undefined *PTR_FUN_007dbbd0;
undefined *PTR_FUN_007dbc60;
undefined *PTR_FUN_007dbce0;
undefined *PTR_FUN_007b81a0;
pointer PTR_FUN_007b8218;
pointer PTR_FUN_007b8240;
pointer PTR_FUN_007b8268;
undefined DAT_007dbdf8;
undefined DAT_007dbe20;
undefined DAT_007dbe48;
undefined DAT_007dbe70;
pointer PTR_FUN_007b82d8;
pointer PTR_FUN_007b8300;
pointer PTR_FUN_007b8328;
undefined DAT_007dbe98;
undefined DAT_007dbec0;
undefined DAT_007dbee8;
undefined DAT_007dbf10;
undefined DAT_006a0170;
undefined DAT_006a01b0;
undefined UNK_007b8760;
undefined UNK_007b8798;
undefined UNK_007b87d0;
undefined UNK_007b8808;
undefined UNK_007b8840;
undefined UNK_007b8878;
undefined UNK_007b88b0;
undefined8 UNK_00000008;
undefined DAT_006a06a0;
undefined UNK_007b8340;
undefined DAT_007b8348;
pointer PTR_s_decimal32_007b8680;
pointer PTR_s_decimal64_007b86a0;
pointer PTR_s_decimal128_007b86c0;
pointer PTR_DAT_007b86e0;
pointer PTR_s_char16_t_007b8700;
pointer PTR_s_char32_t_007b8720;
pointer PTR_s_decltype(nullptr)_007b8740;
undefined4 UNK_00000000;
pointer PTR_DAT_007b88e8;
undefined DAT_006a06c0;
undefined DAT_006a08c8;
undefined DAT_006a08d0;
undefined DAT_006a08d8;
undefined DAT_006a08e0;
undefined DAT_006a06d8;
undefined DAT_006a0908;
undefined LAB_006a06e8;
undefined1 DAT_006a0740;
undefined DAT_006a0980;
undefined UNK_007b8440;
undefined1 DAT_006a07a0;
undefined1 DAT_006a0868;
undefined DAT_006a08c0;
undefined FUN_00672750;
undefined1 DAT_007fe360;
undefined1 DAT_007fe361;
undefined1 DAT_007fe362;
undefined1 DAT_007fe363;
undefined1 DAT_007fe364;
undefined1 DAT_007fe365;
undefined1 DAT_007fe366;
undefined1 DAT_007fe367;
undefined1 DAT_007fe368;
undefined1 DAT_007fe369;
undefined1 DAT_007fe36a;
undefined1 DAT_007fe36b;
undefined1 DAT_007fe36c;
undefined1 DAT_007fe36d;
undefined1 DAT_007fe36e;
undefined1 DAT_007fe36f;
undefined1 DAT_007fe370;
undefined1 DAT_007fe371;
undefined1 DAT_007fe372;
undefined1 DAT_007fe373;
undefined1 DAT_007fe374;
undefined1 DAT_007fe375;
undefined1 DAT_007fe376;
undefined1 DAT_007fe377;
undefined1 DAT_007fe378;
undefined1 DAT_007fe379;
undefined1 DAT_007fe37a;
undefined1 DAT_007fe37b;
undefined1 DAT_007fe37c;
undefined1 DAT_007fe37d;
undefined1 DAT_007fe37e;
undefined1 DAT_007fe37f;
undefined1 DAT_007fe3a0;
undefined1 DAT_007fe3a1;
undefined1 DAT_007fe3a2;
undefined1 DAT_007fe3a3;
undefined1 DAT_007fe3a4;
undefined1 DAT_007fe3a5;
undefined1 DAT_007fe3a6;
undefined1 DAT_007fe3a7;
undefined1 DAT_007fe3a8;
undefined1 DAT_007fe3a9;
undefined1 DAT_007fe3aa;
undefined1 DAT_007fe3ab;
undefined1 DAT_007fe3ac;
undefined1 DAT_007fe3ad;
undefined1 DAT_007fe3ae;
undefined1 DAT_007fe3af;
undefined1 DAT_007fe3b0;
undefined1 DAT_007fe3b1;
undefined1 DAT_007fe3b2;
undefined1 DAT_007fe3b3;
undefined1 DAT_007fe3b4;
undefined1 DAT_007fe3b5;
undefined1 DAT_007fe3b6;
undefined1 DAT_007fe3b7;
undefined1 DAT_007fe3b8;
undefined1 DAT_007fe3b9;
undefined1 DAT_007fe3ba;
undefined1 DAT_007fe3bb;
undefined1 DAT_007fe3bc;
undefined1 DAT_007fe3bd;
undefined1 DAT_007fe3be;
undefined1 DAT_007fe3bf;
undefined1 DAT_007fe3c0;
char DAT_007fe37f;
char DAT_007fe360;
undefined DAT_007fe3c4;
undefined FUN_0067fdb8;
ulong DAT_007e8a58;
ulong DAT_007fe3c8;
ulong *DAT_007fe3d0;
undefined8 DAT_007fe550;
undefined8 DAT_007fe3d8;
undefined8 DAT_007fe408;
undefined8 DAT_007fe558;
undefined DAT_007fe560;
undefined FUN_006826cc;
undefined FUN_00681fb4;
undefined FUN_00681c14;
undefined8 *DAT_007fe590;
undefined DAT_007fe568;
undefined8 DAT_007fe590;
undefined8 DAT_007fe598;
undefined FUN_006822b0;
ulong *DAT_007fe590;

// Caver::Proto::ProgramComponent_Trigger_IsValid(int)



