// Caver::ProgramComponent::ProgramComponent()
// source: libswordigo_v1.4.12.so.c:78785-78816 (impl)
// address: 0x001ddc19
void __thiscall Caver::ProgramComponent::ProgramComponent(ProgramComponent *this)

{
  ProgramComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (ProgramComponent)0x0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pPVar1 = 0;
  *(undefined ***)this = &PTR__ProgramComponent_007baed0;
  *(undefined4 *)(this + 0x74) = 1;
  this[0x78] = (ProgramComponent)0x1;
  *(ProgramComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (ProgramComponent)0x0;
  *(undefined1 **)(this + 0x80) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(ProgramComponent **)(this + 0x58) = pPVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bb028;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bafe8;
  this[0xa8] = (ProgramComponent)0x0;
  return;
}


// Caver::ProgramComponent::InitWithComponent(Caver::ProgramComponent const*)
// source: libswordigo_v1.4.12.so.c:78822-78876 (impl)
// address: 0x001ddc91
void __thiscall
Caver::ProgramComponent::InitWithComponent(ProgramComponent *this,ProgramComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  this[0x70] = param_1[0x70];
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  this[0x78] = param_1[0x78];
  FUN_0066a6a8(this + 0x80,param_1 + 0x80);
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  lVar2 = *(long *)(param_1 + 0x90);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x90);
  *(undefined8 *)(this + 0x88) = uVar1;
  *(long *)(this + 0x90) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x98);
      lVar2 = *(long *)(param_1 + 0xa0);
      goto joined_r0x003315fc;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
joined_r0x003315fc:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = uVar1;
  *(long *)(this + 0xa0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0033168c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::ProgramComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:79326-79379 (impl)
// address: 0x001de159
void Caver::ProgramComponent::ValueForBindedProperty(int param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  Program *in_x1;
  string *in_x2;
  int *piVar7;
  long local_48 [2];
  long local_38;
  
  uVar5 = (ulong)(uint)param_1;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  iVar6 = (int)in_x1;
  if (iVar6 == 2) {
    BindingValue::ValueWithProgram((BindingValue *)(uVar5 + 0x80),in_x1);
  }
  else if (iVar6 == 1) {
    BindingValue::ValueWithBool((BindingValue *)(ulong)*(byte *)(uVar5 + 0x78),SUB81(in_x1,0));
  }
  else if (iVar6 == 0) {
    uVar1 = *(uint *)(uVar5 + 0x74);
    StringForTrigger((Caver *)local_48,uVar1);
    BindingValue::ValueWithInt((BindingValue *)(ulong)uVar1,(int)local_48,in_x2);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar6 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
  else {
    Component::ValueForBindedProperty(param_1);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProgramComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:79396-79460 (impl)
// address: 0x001de20d
void __thiscall
Caver::ProgramComponent::SetValueForBindedProperty
          (ProgramComponent *this,int param_1,BindingValue *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Program aPStack_60 [8];
  undefined8 local_58;
  long lStack_50;
  undefined8 local_48;
  long lStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == 2) {
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x80,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x90);
    *(undefined8 *)(this + 0x88) = local_58;
    *(long *)(this + 0x90) = lStack_50;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    if (lStack_40 != 0) {
      *(long *)(lStack_40 + 8) = *(long *)(lStack_40 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = local_48;
    *(long *)(this + 0xa0) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    Program::~Program(aPStack_60);
  }
  else if (param_1 == 1) {
    this[0x78] = **(ProgramComponent **)(param_2 + 8);
  }
  else if (param_1 == 0) {
    *(undefined4 *)(this + 0x74) = **(undefined4 **)(param_2 + 8);
  }
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProgramComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:79480-79484 (impl)
// address: 0x001de2df
int Caver::ProgramComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::ProgramComponent::ResetIfFinished()
// source: libswordigo_v1.4.12.so.c:79512-79535 (impl)
// address: 0x001de2ed
void __thiscall Caver::ProgramComponent::ResetIfFinished(ProgramComponent *this)

{
  long lVar1;
  long *plVar2;
  
  if ((*(long *)(this + 0xb0) != 0) && (*(char *)(*(long *)(this + 0xb0) + 0x53) != '\0')) {
    plVar2 = *(long **)(this + 0xb8);
    *(undefined8 *)(this + 0xb0) = 0;
    *(undefined8 *)(this + 0xb8) = 0;
    if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar1 = plVar2[2];
      plVar2[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0033270c. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar2 + 0x18))(plVar2);
        return;
      }
    }
  }
  return;
}


// Caver::ProgramComponent::Execute()
// source: libswordigo_v1.4.12.so.c:79541-79615 (impl)
// address: 0x001de309
void __thiscall Caver::ProgramComponent::Execute(ProgramComponent *this)

{
  int iVar1;
  long lVar2;
  ProgramState *this_00;
  long lVar3;
  long *plVar4;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((*(long *)(this + 0xb0) != 0) && (*(char *)(*(long *)(this + 0xb0) + 0x53) != '\0')) {
    plVar4 = *(long **)(this + 0xb8);
    *(undefined8 *)(this + 0xb0) = 0;
    *(undefined8 *)(this + 0xb8) = 0;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
  }
  if ((((this[0x70] != (ProgramComponent)0x0) && (*(long *)(this + 0xb0) == 0)) &&
      ((this[0x78] == (ProgramComponent)0x0 || (this[0xa8] == (ProgramComponent)0x0)))) &&
     (*(long *)(this + 0x98) != 0)) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_40 != (long *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
    plVar4 = *(long **)(this + 0xb8);
    *(long **)(this + 0xb0) = local_48;
    *(long **)(this + 0xb8) = local_40;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = local_40[2];
      local_40[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
    this_00 = *(ProgramState **)(this + 0xb0);
    if (this_00 != (ProgramState *)0x0) {
      if (*(int *)(this + 0x74) == 7) {
        local_48 = (long *)0x0;
        ProgramState::SetParentObject(this_00,(intrusive_ptr *)&local_48);
        if ((local_48 != (long *)0x0) &&
           (iVar1 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar1, iVar1 == 0)) {
          (**(code **)(*local_48 + 8))();
        }
        this_00 = *(ProgramState **)(this + 0xb0);
      }
      SceneObjectLib::PushSceneObject(this_00,*(SceneObject **)(this + 0x28));
      ProgramState::Execute(*(ProgramState **)(this + 0xb0),1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProgramComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:79621-79628 (impl)
// address: 0x001de3f1
void Caver::ProgramComponent::Prepare(void)

{
  ProgramComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::ProgramComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:79635-79675 (impl)
// address: 0x001de3f5
void __thiscall Caver::ProgramComponent::RegisterLibrary(ProgramComponent *this)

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
  FUN_00666bb8(local_38,"Program",auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_Execute_007bb038);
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


// Caver::ProgramComponent::FinishLoad()
// source: libswordigo_v1.4.12.so.c:79681-79689 (impl)
// address: 0x001de465
void __thiscall Caver::ProgramComponent::FinishLoad(ProgramComponent *this)

{
  if (*(int *)(this + 0x74) == 3) {
    Execute(this);
    return;
  }
  return;
}


// Caver::ProgramComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:79695-79795 (impl)
// address: 0x001de471
undefined8 __thiscall
Caver::ProgramComponent::HandleMessage(ProgramComponent *this,int param_1,void *param_2)

{
  ProgramState *this_00;
  long lVar1;
  long *plVar2;
  
  switch(param_1) {
  case 2:
    if (*(int *)(this + 0x74) != 7) {
      this_00 = *(ProgramState **)(this + 0xb0);
      if (this_00 == (ProgramState *)0x0) {
        return 0;
      }
      if (this_00[0x53] != (ProgramState)0x0) {
        return 0;
      }
      ProgramState::Abort(this_00);
      plVar2 = *(long **)(this + 0xb8);
      *(undefined8 *)(this + 0xb0) = 0;
      *(undefined8 *)(this + 0xb8) = 0;
      if (plVar2 == (long *)0x0) {
        return 0;
      }
      lVar1 = plVar2[1];
      plVar2[1] = lVar1 + -1;
      if (lVar1 + -1 != 0) {
        return 0;
      }
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar1 = plVar2[2];
      plVar2[2] = lVar1 + -1;
      if (lVar1 + -1 != 0) {
        return 0;
      }
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return 0;
    }
    break;
  default:
    goto switchD_00332b04_caseD_3;
  case 5:
    if (*(int *)(this + 0x74) != 1) {
      return 0;
    }
    lVar1 = *(long *)(this + 0xb0);
    if ((lVar1 != 0) && (*(char *)(lVar1 + 0x53) == '\0')) {
      *(undefined1 *)(lVar1 + 0x51) = 1;
      return 0;
    }
    break;
  case 6:
    if ((*(long *)(this + 0xb0) != 0) && (*(char *)(*(long *)(this + 0xb0) + 0x53) != '\0')) {
      plVar2 = *(long **)(this + 0xb8);
      *(undefined8 *)(this + 0xb0) = 0;
      *(undefined8 *)(this + 0xb8) = 0;
      if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar1 = plVar2[2];
        plVar2[2] = lVar1 + -1;
        if (lVar1 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
    if (*(int *)(this + 0x74) == 1) {
      if (*(long *)(this + 0xb0) == 0) {
        return 0;
      }
      *(undefined1 *)(*(long *)(this + 0xb0) + 0x51) = 0;
      return 0;
    }
    if (*(int *)(this + 0x74) != 2) {
      return 0;
    }
    break;
  case 0xd:
    if (*(int *)(this + 0x74) != 10) {
      return 0;
    }
    break;
  case 0xe:
    if (*(char *)((long)param_2 + 0x24) == '\0') {
      if (*(int *)(this + 0x74) != 8) {
        return 0;
      }
    }
    else if (*(int *)(this + 0x74) != 9) {
      return 0;
    }
    break;
  case 0x14:
    if (*(int *)(this + 0x74) != 4) {
      return 0;
    }
  }
  Execute(this);
switchD_00332b04_caseD_3:
  return 0;
}


// Caver::ProgramComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:79980-79984 (impl)
undefined8 Caver::ProgramComponent::ShouldSave(void)

{
  return 1;
}


// Caver::ProgramComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:80000-80004 (impl)
bool __thiscall Caver::ProgramComponent::ImplementsInterface(ProgramComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::ProgramComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:80010-80017 (impl)
void __thiscall
Caver::ProgramComponent::RegisterInterfaces(ProgramComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::ProgramComponent::Interface()
// source: libswordigo_v1.4.12.so.c:80043-80047 (impl)
code * Caver::ProgramComponent::Interface(void)

{
  return Interface;
}


// Caver::ProgramComponent::Create()
// source: libswordigo_v1.4.12.so.c:99632-99640 (impl)
ProgramComponent * Caver::ProgramComponent::Create(void)

{
  ProgramComponent *this;
  
  this = operator_new(0xc0);
  ProgramComponent(this);
  return this;
}


// Caver::Proto::ProgramComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230731-230739 (impl)
// address: 0x0024a0c1
void __thiscall Caver::Proto::ProgramComponent::InitAsDefaultInstance(ProgramComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::ProgramComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230745-230752 (impl)
// address: 0x0024a0d1
long Caver::Proto::ProgramComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ProgramComponent::ProgramComponent()
// source: libswordigo_v1.4.12.so.c:259273-259291 (impl)
// address: 0x0025b8a9
void __thiscall Caver::Proto::ProgramComponent::ProgramComponent(ProgramComponent *this)

{
                    // try { // try from 00416c3c to 00516c43 has its CatchHandler @ 00416c48
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
                    // catch() { ... } // from try @ 00416c3c with catch @ 00416c48
  *(undefined8 *)(this + 0x18) = 0;
                    // catch() { ... } // from try @ 00416b84 with catch @ 00416c4c
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined ***)this = &PTR__ProgramComponent_007c8208;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



// Caver::Proto::ProgramComponent::SharedCtor()



// Caver::Proto::ProgramComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:259292-259307 (impl)
// address: 0x0025b8c9
void __thiscall Caver::Proto::ProgramComponent::SharedCtor(ProgramComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x18) = 0;
                    // try { // try from 00416c6c to 00516c73 has its CatchHandler @ 00416c78
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}



// Caver::Proto::ProgramComponent::ProgramComponent(Caver::Proto::ProgramComponent const&)



// Caver::Proto::ProgramComponent::ProgramComponent(Caver::Proto::ProgramComponent const&)
// source: libswordigo_v1.4.12.so.c:259308-259326 (impl)
// address: 0x0025b8d9
void __thiscall
Caver::Proto::ProgramComponent::ProgramComponent(ProgramComponent *this,ProgramComponent *param_1)

{
                    // catch() { ... } // from try @ 00416c6c with catch @ 00416c78
                    // catch() { ... } // from try @ 00416a7c with catch @ 00416c7c
                    // catch() { ... } // from try @ 00416ad4 with catch @ 00416c7c
                    // catch() { ... } // from try @ 00416b18 with catch @ 00416c7c
                    // catch() { ... } // from try @ 00416b60 with catch @ 00416c7c
                    // catch() { ... } // from try @ 00416ba8 with catch @ 00416c7c
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x10) = 1;
  *(undefined ***)this = &PTR__ProgramComponent_007c8208;
  *(undefined4 *)(this + 0x20) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ProgramComponent::MergeFrom(Caver::Proto::ProgramComponent const&)
// source: libswordigo_v1.4.12.so.c:259332-259406 (impl)
// address: 0x0025b919
void __thiscall
Caver::Proto::ProgramComponent::MergeFrom(ProgramComponent *this,ProgramComponent *param_1)

{
  ProgramComponent *pPVar1;
  undefined4 uVar2;
  ProgramComponent PVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x2e03);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    PVar3 = param_1[0x20];
  }
  else {
    PVar3 = param_1[0x20];
  }
  if (PVar3 == (ProgramComponent)0x0) goto LAB_00416e0c;
  uVar6 = (uint)(byte)PVar3;
  if (((byte)PVar3 & 1) == 0) {
    if (((byte)PVar3 >> 1 & 1) != 0) {
LAB_00416d88:
      PVar3 = param_1[0xd];
      *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 2;
      this[0xd] = PVar3;
      uVar6 = *(uint *)(param_1 + 0x20);
    }
  }
  else {
    PVar3 = param_1[0xc];
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
    this[0xc] = PVar3;
    uVar6 = *(uint *)(param_1 + 0x20);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00416d88;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
    *(undefined4 *)(this + 0x10) = uVar2;
    uVar6 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    this_00 = *(Program **)(this + 0x18);
    *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 8;
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x18) = this_00;
    }
    pPVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pPVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pPVar1 + 0x18));
  }
LAB_00416e0c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::ProgramComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:259427-259439 (impl)
// address: 0x0025ba61
void __thiscall Caver::Proto::ProgramComponent::SharedDtor(ProgramComponent *this)

{
                    // catch() { ... } // from try @ 00416f18 with catch @ 00416ed0
                    // catch() { ... } // from try @ 00416f88 with catch @ 00416ed0
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00416ef4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// Caver::Proto::ProgramComponent::Clear()
// source: libswordigo_v1.4.12.so.c:259495-259507 (impl)
// address: 0x0025bacd
void __thiscall Caver::Proto::ProgramComponent::Clear(ProgramComponent *this)

{
  if (this[0x20] != (ProgramComponent)0x0) {
    *(undefined2 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 1;
    if ((((byte)this[0x20] >> 3 & 1) != 0) && (*(Program **)(this + 0x18) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x18));
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// Caver::Proto::ProgramComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:259513-259687 (impl)
// address: 0x0025baf5
void __thiscall
Caver::Proto::ProgramComponent::MergePartialFromCodedStream
          (ProgramComponent *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  Program *this_00;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
LAB_00417044:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar1 = *pbVar9, (char)bVar1 < '\0')) {
      uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar3;
      *(uint *)(param_1 + 0x20) = uVar3;
      if (uVar3 != 0) goto LAB_00417084;
LAB_00417328:
      uVar5 = 1;
      goto LAB_00417334;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_00417328;
LAB_00417084:
    uVar3 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar9 < pbVar8) && (-1 < (char)*pbVar9)) {
          pbVar7 = pbVar9 + 1;
          local_4c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar7;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar6 & 1) == 0) goto LAB_00417330;
          pbVar7 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        this[0xd] = (ProgramComponent)(local_4c != 0);
        uVar3 = *(uint *)(this + 0x20) | 2;
        *(uint *)(this + 0x20) = uVar3;
        if ((pbVar7 < pbVar8) && (*pbVar7 == 0x12)) {
          *(byte **)(param_1 + 8) = pbVar7 + 1;
LAB_004171d8:
          this_00 = *(Program **)(this + 0x18);
          *(uint *)(this + 0x20) = uVar3 | 8;
          if (this_00 == (Program *)0x0) {
            this_00 = operator_new(0x30);
            Program::Program(this_00);
            *(Program **)(this + 0x18) = this_00;
          }
          pbVar9 = *(byte **)(param_1 + 8);
          if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
            local_4c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar9 + 1;
          }
          else {
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar6 & 1) == 0) goto LAB_00417330;
          }
          iVar4 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar4 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_00417330;
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00417330;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          if ((pbVar8 < pbVar7) && (*pbVar8 == 0x18)) {
            pbVar8 = pbVar8 + 1;
            *(byte **)(param_1 + 8) = pbVar8;
            if (pbVar8 < pbVar7) {
LAB_004170e4:
              if ((char)*pbVar8 < '\0') goto LAB_004172b4;
              pbVar9 = pbVar8 + 1;
              local_4c = (uint)*pbVar8;
              *(byte **)(param_1 + 8) = pbVar9;
            }
            else {
LAB_004172b4:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar6 & 1) == 0) goto LAB_00417330;
              pbVar9 = *(byte **)(param_1 + 8);
              pbVar7 = *(byte **)(param_1 + 0x10);
            }
            this[0xc] = (ProgramComponent)(local_4c != 0);
            *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
            if ((pbVar9 < pbVar7) && (*pbVar9 == 0x20)) {
              pbVar9 = pbVar9 + 1;
              *(byte **)(param_1 + 8) = pbVar9;
              if (pbVar9 < pbVar7) {
LAB_00417114:
                if ((char)*pbVar9 < '\0') goto LAB_00417308;
                local_4c = (uint)*pbVar9;
                *(byte **)(param_1 + 8) = pbVar9 + 1;
              }
              else {
LAB_00417308:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_4c);
                if ((uVar6 & 1) == 0) goto LAB_00417330;
              }
              if (local_4c < 0xb) {
                *(uint *)(this + 0x10) = local_4c;
                *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
              }
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar5 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_00417334;
              }
            }
          }
        }
        goto LAB_00417044;
      }
      break;
    case 2:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x20);
        goto LAB_004171d8;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_004170e4;
        goto LAB_004172b4;
      }
      break;
    case 4:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        if (pbVar9 < *(byte **)(param_1 + 0x10)) goto LAB_00417114;
        goto LAB_00417308;
      }
    }
    if ((uVar3 & 7) == 4) goto LAB_00417328;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
    if ((uVar6 & 1) == 0) {
LAB_00417330:
      uVar5 = 0;
LAB_00417334:
      if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::ProgramComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:259692-259725 (impl)
// const

void __thiscall
Caver::Proto::ProgramComponent::SerializeWithCachedSizes
          (ProgramComponent *this,CodedOutputStream *param_1)

{
  ProgramComponent *pPVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(1,(bool)this[0xd],param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pPVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0xc],param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteEnum(4,*(int *)(this + 0x10),param_1);
  return;
}


// Caver::Proto::ProgramComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:259787-259794 (impl)
// address: 0x0025be39
void Caver::Proto::ProgramComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ProgramComponent *in_x1;
  
  MergeFrom((ProgramComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::ProgramComponent::CopyFrom(Caver::Proto::ProgramComponent const&)
// source: libswordigo_v1.4.12.so.c:259800-259810 (impl)
// address: 0x0025be3d
void __thiscall
Caver::Proto::ProgramComponent::CopyFrom(ProgramComponent *this,ProgramComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ProgramComponent::Swap(Caver::Proto::ProgramComponent*)
// source: libswordigo_v1.4.12.so.c:259826-259855 (impl)
// address: 0x0025be63
void __thiscall
Caver::Proto::ProgramComponent::Swap(ProgramComponent *this,ProgramComponent *param_1)

{
  undefined4 uVar1;
  ProgramComponent PVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    PVar2 = this[0xc];
    this[0xc] = param_1[0xc];
    param_1[0xc] = PVar2;
    PVar2 = this[0xd];
    this[0xd] = param_1[0xd];
    param_1[0xd] = PVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


