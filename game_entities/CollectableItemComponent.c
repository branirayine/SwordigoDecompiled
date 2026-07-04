// Caver::CollectableItemComponent::Create()
// source: libswordigo_v1.4.12.so.c:99604-99612 (impl)
CollectableItemComponent * Caver::CollectableItemComponent::Create(void)

{
  CollectableItemComponent *this;
  
  this = operator_new(0xb8);
  CollectableItemComponent(this);
  return this;
}


// Caver::CollectableItemComponent::CollectableItemComponent()
// source: libswordigo_v1.4.12.so.c:113991-114021 (impl)
// address: 0x001f5d35
void __thiscall
Caver::CollectableItemComponent::CollectableItemComponent(CollectableItemComponent *this)

{
  CollectableItemComponent *pCVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (CollectableItemComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pCVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pCVar1 = 0;
  *(undefined ***)this = &PTR__CollectableItemComponent_007be340;
  *(undefined1 **)(this + 0x80) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x78) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  this[0x88] = (CollectableItemComponent)0x0;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(CollectableItemComponent **)(this + 0x58) = pCVar1;
  *(CollectableItemComponent **)(this + 0x60) = pCVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007be498;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007be458;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  return;
}


// Caver::CollectableItemComponent::InitWithComponent(Caver::CollectableItemComponent const*)
// source: libswordigo_v1.4.12.so.c:114027-114083 (impl)
// address: 0x001f5da5
void __thiscall
Caver::CollectableItemComponent::InitWithComponent
          (CollectableItemComponent *this,CollectableItemComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  FUN_0066a6a8(this + 0x78,param_1 + 0x78);
  FUN_0066a6a8(this + 0x80,param_1 + 0x80);
  this[0x88] = param_1[0x88];
  FUN_0066a6a8(this + 0x90,param_1 + 0x90);
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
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
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0xa8);
      lVar2 = *(long *)(param_1 + 0xb0);
      goto joined_r0x003619dc;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  lVar2 = *(long *)(param_1 + 0xb0);
joined_r0x003619dc:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xb0);
  *(undefined8 *)(this + 0xa8) = uVar1;
  *(long *)(this + 0xb0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x00361a6c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::CollectableItemComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:114612-114645 (impl)
// address: 0x001f62b1
void Caver::CollectableItemComponent::ValueForBindedProperty(int param_1)

{
  ulong uVar1;
  Program *in_x1;
  string *in_x2;
  
  uVar1 = (ulong)(uint)param_1;
  switch((ulong)in_x1 & 0xffffffff) {
  case 0:
    BindingValue::ValueWithInt
              ((BindingValue *)(ulong)*(uint *)(uVar1 + 0x70),*(uint *)(uVar1 + 0x70) * 8 + 0x7e8b58
               ,in_x2);
    return;
  case 1:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(uVar1 + 0x74),(int)in_x1);
    return;
  case 2:
    BindingValue::ValueWithString((BindingValue *)(uVar1 + 0x78),(string *)in_x1);
    return;
  case 3:
    BindingValue::ValueWithString((BindingValue *)(uVar1 + 0x80),(string *)in_x1);
    return;
  case 4:
    BindingValue::ValueWithBool((BindingValue *)(ulong)*(byte *)(uVar1 + 0x88),SUB81(in_x1,0));
    return;
  case 5:
    BindingValue::ValueWithProgram((BindingValue *)(uVar1 + 0x90),in_x1);
    return;
  default:
    Component::ValueForBindedProperty(param_1);
    return;
  }
}


// Caver::CollectableItemComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:114664-114773 (impl)
// address: 0x001f6315
void __thiscall
Caver::CollectableItemComponent::SetValueForBindedProperty
          (CollectableItemComponent *this,int param_1,BindingValue *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  long local_68;
  undefined8 local_60;
  long lStack_58;
  undefined8 local_50;
  long lStack_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  switch(param_1) {
  case 0:
    *(undefined4 *)(this + 0x70) = **(undefined4 **)(param_2 + 8);
    break;
  case 1:
    *(undefined4 *)(this + 0x74) = **(undefined4 **)(param_2 + 8);
    break;
  case 2:
    FUN_0066a528(&local_68,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x78,&local_68);
    puVar4 = (undefined8 *)(local_68 + -0x18);
    if (puVar4 == &DAT_007fd2e0) break;
    piVar5 = (int *)(local_68 + -8);
    do {
      iVar7 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    goto LAB_00362d88;
  case 3:
    FUN_0066a528(&local_68,*(undefined8 *)(param_2 + 8));
    FUN_0066a6a8(this + 0x80,&local_68);
    puVar4 = (undefined8 *)(local_68 + -0x18);
    if (puVar4 == &DAT_007fd2e0) break;
    piVar5 = (int *)(local_68 + -8);
    do {
      iVar7 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
LAB_00362d88:
    if (iVar7 < 1) {
      operator_delete(puVar4);
    }
    break;
  case 4:
    this[0x88] = **(CollectableItemComponent **)(param_2 + 8);
    break;
  case 5:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x90,&local_68);
    if (lStack_58 != 0) {
      *(long *)(lStack_58 + 8) = *(long *)(lStack_58 + 8) + 1;
    }
    plVar8 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = local_60;
    *(long *)(this + 0xa0) = lStack_58;
    if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar6 = plVar8[2];
      plVar8[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    if (lStack_48 != 0) {
      *(long *)(lStack_48 + 8) = *(long *)(lStack_48 + 8) + 1;
    }
    plVar8 = *(long **)(this + 0xb0);
    *(undefined8 *)(this + 0xa8) = local_50;
    *(long *)(this + 0xb0) = lStack_48;
    if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar6 = plVar8[2];
      plVar8[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    Program::~Program((Program *)&local_68);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollectableItemComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:114793-114797 (impl)
// address: 0x001f6437
int Caver::CollectableItemComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::CollectableItemComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:114814-114832 (impl)
// address: 0x001f643b
void __thiscall Caver::CollectableItemComponent::Prepare(CollectableItemComponent *this)

{
  GameState *this_00;
  long lVar1;
  ulong uVar2;
  
  RegisterLibrary(this);
  if ((*(long *)(*(long *)(this + 0x80) + -0x18) != 0) &&
     (this_00 = *(GameState **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10),
     this_00 != (GameState *)0x0)) {
    lVar1 = GameState::CurrentLevelState(this_00,true);
    uVar2 = StateProperties::HasFlag((StateProperties *)(lVar1 + 0x10),(string *)(this + 0x80));
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(*(long *)(this + 0x28) + 0xf4) = 1;
    }
  }
  return;
}


// Caver::CollectableItemComponent::RegisterLibrary()
// source: libswordigo_v1.4.12.so.c:114839-114879 (impl)
// address: 0x001f6459
void __thiscall Caver::CollectableItemComponent::RegisterLibrary(CollectableItemComponent *this)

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
  FUN_00666bb8(local_38,&DAT_00685732,auStack_40);
  ProgramState::RegisterLibrary
            ((ProgramState *)(lVar6 + 0x28),(string *)local_38,
             (LibFunction *)&PTR_s_ItemName_007be4a8);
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


// Caver::CollectableItemComponent::HandleCollection()
// source: libswordigo_v1.4.12.so.c:114906-114956 (impl)
// address: 0x001f64f9
void __thiscall Caver::CollectableItemComponent::HandleCollection(CollectableItemComponent *this)

{
  long lVar1;
  GameState *this_00;
  long lVar2;
  ulong uVar3;
  long lVar4;
  string *psVar5;
  ProgramState *local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  psVar5 = (string *)(this + 0x80);
  if (*(long *)(*(long *)psVar5 + -0x18) != 0) {
    this_00 = *(GameState **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10);
    if (this_00 != (GameState *)0x0) {
      lVar2 = GameState::CurrentLevelState(this_00,true);
      uVar3 = StateProperties::HasFlag((StateProperties *)(lVar2 + 0x10),psVar5);
      if ((uVar3 & 1) != 0) goto LAB_00363180;
      if (*(long *)(*(long *)psVar5 + -0x18) == 0) goto LAB_00363104;
    }
    lVar2 = GameState::CurrentLevelState
                      (*(GameState **)(*(long *)(*(long *)(this + 0x28) + 0x20) + 0x10),true);
    StateProperties::AddFlag((string *)(lVar2 + 0x10));
  }
LAB_00363104:
  if (*(long *)(this + 0xa8) != 0) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_48 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_48,*(SceneObject **)(this + 0x28));
      ProgramState::Execute(local_48,1);
    }
    if ((local_40 != (long *)0x0) &&
       (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar2 = local_40[2];
      local_40[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
LAB_00363180:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CollectableItemComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:115419-115423 (impl)
undefined8 Caver::CollectableItemComponent::ShouldSave(void)

{
  return 1;
}


// Caver::CollectableItemComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:115439-115444 (impl)
bool __thiscall
Caver::CollectableItemComponent::ImplementsInterface(CollectableItemComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::CollectableItemComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:115450-115458 (impl)
void __thiscall
Caver::CollectableItemComponent::RegisterInterfaces
          (CollectableItemComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::CollectableItemComponent::Interface()
// source: libswordigo_v1.4.12.so.c:115484-115488 (impl)
code * Caver::CollectableItemComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::CollectableItemComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231708-231717 (impl)
// address: 0x0024a8d5
void __thiscall
Caver::Proto::CollectableItemComponent::InitAsDefaultInstance(CollectableItemComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x30) = uVar1;
  return;
}


// Caver::Proto::CollectableItemComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231723-231730 (impl)
// address: 0x0024a8e5
long Caver::Proto::CollectableItemComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::CollectableItemComponent::CollectableItemComponent()
// source: libswordigo_v1.4.12.so.c:283319-283332 (impl)
// address: 0x002698bd
void __thiscall
Caver::Proto::CollectableItemComponent::CollectableItemComponent(CollectableItemComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x28] = (CollectableItemComponent)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__CollectableItemComponent_007c9450;
  *(undefined8 **)(this + 0x20) = &_default_identifier_;
  *(undefined8 **)(this + 0x18) = &_default_item_name_;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::CollectableItemComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:283338-283350 (impl)
// address: 0x002698fd
void __thiscall Caver::Proto::CollectableItemComponent::SharedCtor(CollectableItemComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
                    // catch() { ... } // from try @ 0042de74 with catch @ 0042dfa8
  this[0x28] = (CollectableItemComponent)0x0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 **)(this + 0x20) = &_default_identifier_;
  *(undefined8 **)(this + 0x18) = &_default_item_name_;
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::CollectableItemComponent::MergeFrom(Caver::Proto::CollectableItemComponent const&)
// source: libswordigo_v1.4.12.so.c:283380-283505 (impl)
// address: 0x0026997d
void __thiscall
Caver::Proto::CollectableItemComponent::MergeFrom
          (CollectableItemComponent *this,CollectableItemComponent *param_1)

{
  CollectableItemComponent *pCVar1;
  undefined4 uVar2;
  CollectableItemComponent CVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x56ea);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    CVar3 = param_1[0x38];
  }
  else {
    CVar3 = param_1[0x38];
  }
  if (CVar3 == (CollectableItemComponent)0x0) goto LAB_0042e218;
  uVar7 = (uint)(byte)CVar3;
  if (((byte)CVar3 & 1) == 0) {
    if (((byte)CVar3 >> 1 & 1) != 0) {
LAB_0042e0f4:
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
                    // try { // try from 0042e104 to 0052e117 has its CatchHandler @ 0042e21c
      *(undefined4 *)(this + 0x10) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x38);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
                    // catch() { ... } // from try @ 0042e12c with catch @ 0042e0e0
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x38);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_0042e0f4;
  }
  if ((uVar7 >> 2 & 1) != 0) {
    puVar6 = *(undefined8 **)(this + 0x18);
                    // try { // try from 0042e11c to 0052e12b has its CatchHandler @ 0042e1ac
    uVar8 = *(undefined8 *)(param_1 + 0x18);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
                    // try { // try from 0042e12c to 0052e21f has its CatchHandler @ 0042e0e0
    if (puVar6 == &_default_item_name_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x18) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar7 >> 3 & 1) != 0) {
    puVar6 = *(undefined8 **)(this + 0x20);
    uVar8 = *(undefined8 *)(param_1 + 0x20);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
    if (puVar6 == &_default_identifier_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x20) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x38);
                    // catch() { ... } // from try @ 0042e11c with catch @ 0042e1ac
  }
  if ((uVar7 >> 4 & 1) != 0) {
    CVar3 = param_1[0x28];
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
    this[0x28] = CVar3;
    uVar7 = *(uint *)(param_1 + 0x38);
  }
  if ((uVar7 >> 5 & 1) != 0) {
    this_00 = *(Program **)(this + 0x30);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x20;
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x30) = this_00;
    }
    pCVar1 = default_instance_;
    if (*(long *)(param_1 + 0x30) != 0) {
      pCVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pCVar1 + 0x30));
  }
LAB_0042e218:
                    // catch() { ... } // from try @ 0042e104 with catch @ 0042e21c
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::CollectableItemComponent::~CollectableItemComponent()

void __thiscall
Caver::Proto::CollectableItemComponent::~CollectableItemComponent(CollectableItemComponent *this)

{
  *(undefined ***)this = &PTR__CollectableItemComponent_007c9450;
  SharedDtor(this);
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// WARNING: Removing unreachable block (ram,0x0042e3d0)


// Caver::Proto::CollectableItemComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:283509-283630 (impl)
// address: 0x00269b2d
void __thiscall Caver::Proto::CollectableItemComponent::SharedDtor(CollectableItemComponent *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_item_name_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
                    // try { // try from 0042e30c to 0052e3fb has its CatchHandler @ 0042e30c
                    // catch() { ... } // from try @ 0042e30c with catch @ 0042e30c
                    // catch() { ... } // from try @ 0042e424 with catch @ 0042e30c
                    // catch() { ... } // from try @ 0042e52c with catch @ 0042e30c
                    // catch() { ... } // from try @ 0042e5ac with catch @ 0042e30c
  plVar5 = *(long **)(this + 0x20);
  if ((plVar5 != &_default_identifier_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
                    // try { // try from 0042e424 to 0052e523 has its CatchHandler @ 0042e30c
      }
    }
    operator_delete(plVar5);
  }
  if ((default_instance_ != this) && (*(long **)(this + 0x30) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x30) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::CollectableItemComponent::~CollectableItemComponent()

void __thiscall
Caver::Proto::CollectableItemComponent::~CollectableItemComponent(CollectableItemComponent *this)

{
  *(undefined ***)this = &PTR__CollectableItemComponent_007c9450;
  SharedDtor(this);
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::CollectableItemComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::CollectableItemComponent::SetCachedSize(CollectableItemComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::CollectableItemComponent::New() const

void Caver::Proto::CollectableItemComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x40);
  *(undefined4 *)(puVar1 + 2) = 0;
  *puVar1 = &PTR__CollectableItemComponent_007c9450;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[6] = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  puVar1[4] = &_default_identifier_;
  puVar1[3] = &_default_item_name_;
  return;
}



// Caver::Proto::CollectableItemComponent::Clear()



// Caver::Proto::CollectableItemComponent::Clear()
// source: libswordigo_v1.4.12.so.c:283631-283669 (impl)
// address: 0x00269c11
void __thiscall Caver::Proto::CollectableItemComponent::Clear(CollectableItemComponent *this)

{
  CollectableItemComponent CVar1;
  long *plVar2;
  uint uVar3;
  
  CVar1 = this[0x38];
  uVar3 = (uint)(byte)CVar1;
  if (CVar1 != (CollectableItemComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    if ((((byte)CVar1 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_item_name_)) {
                    // try { // try from 0042e524 to 0052e52b has its CatchHandler @ 0042e5b4
                    // try { // try from 0042e52c to 0052e583 has its CatchHandler @ 0042e30c
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x38);
    }
    if (((uVar3 >> 3 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x20), plVar2 != &_default_identifier_)) {
                    // catch() { ... } // from try @ 0042e3fc with catch @ 0042e560
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x38);
    }
    this[0x28] = (CollectableItemComponent)0x0;
    if (((uVar3 >> 5 & 1) != 0) && (*(Program **)(this + 0x30) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x30));
    }
  }
  *(undefined4 *)(this + 0x38) = 0;
                    // try { // try from 0042e584 to 0052e5ab has its CatchHandler @ 0042e5b0
  return;
}



// Caver::Proto::CollectableItemComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::CollectableItemComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:283670-283912 (impl)
// address: 0x00269c81
void __thiscall
Caver::Proto::CollectableItemComponent::MergePartialFromCodedStream
          (CollectableItemComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  string *psVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  Program *this_00;
  uint local_6c;
  long local_68;
  
                    // try { // try from 0042e5ac to 0052e5c7 has its CatchHandler @ 0042e30c
  lVar3 = tpidr_el0;
                    // catch() { ... } // from try @ 0042e584 with catch @ 0042e5b0
  local_68 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 0042e524 with catch @ 0042e5b4
                    // try { // try from 0042e5c8 to 0052e61f has its CatchHandler @ 0042e5c8
                    // catch() { ... } // from try @ 0042e5c8 with catch @ 0042e5c8
                    // catch() { ... } // from try @ 0042e784 with catch @ 0042e5c8
                    // catch() { ... } // from try @ 0042e844 with catch @ 0042e5c8
LAB_0042e96c:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar10, -1 < (char)bVar2)) {
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_0042e994;
LAB_0042e5fc:
    uVar4 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar8 & 7) != 0) break;
                    // try { // try from 0042e620 to 0052e62b has its CatchHandler @ 0042e81c
      pbVar10 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar10) || ((char)*pbVar10 < '\0')) {
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar8 & 1) != 0) goto joined_r0x0042e964;
        goto LAB_0042e99c;
      }
      local_6c = (uint)*pbVar10;
      *(byte **)(param_1 + 8) = pbVar10 + 1;
joined_r0x0042e964:
      if (local_6c < 6) {
        *(uint *)(this + 0xc) = local_6c;
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
      }
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if ((pbVar10 < pbVar9) && (*pbVar10 == 0x10)) {
        pbVar10 = pbVar10 + 1;
        *(byte **)(param_1 + 8) = pbVar10;
        if (pbVar10 < pbVar9) goto LAB_0042e684;
        goto LAB_0042e6e8;
      }
      goto LAB_0042e96c;
    case 2:
                    // try { // try from 0042e6d4 to 0052e6e3 has its CatchHandler @ 0042e814
      if ((uVar8 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) {
LAB_0042e684:
          if ((char)*pbVar10 < '\0') goto LAB_0042e6e8;
                    // try { // try from 0042e68c to 0052e68f has its CatchHandler @ 0042e7fc
          pbVar11 = pbVar10 + 1;
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar11;
        }
        else {
LAB_0042e6e8:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar8 & 1) == 0) goto LAB_0042e99c;
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x10) = local_6c;
        uVar4 = *(uint *)(this + 0x38) | 2;
        *(uint *)(this + 0x38) = uVar4;
        if ((pbVar9 <= pbVar11) || (*pbVar11 != 0x1a)) goto LAB_0042e96c;
        *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_0042e72c:
                    // try { // try from 0042e72c to 0052e72f has its CatchHandler @ 0042e7e8
        this_00 = *(Program **)(this + 0x30);
        *(uint *)(this + 0x38) = uVar4 | 0x20;
        if (this_00 == (Program *)0x0) {
          this_00 = operator_new(0x30);
          Program::Program(this_00);
          *(Program **)(this + 0x30) = this_00;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar8 & 1) == 0) goto LAB_0042e99c;
        }
        iVar5 = *(int *)(param_1 + 0x38);
                    // catch() { ... } // from try @ 0042e780 with catch @ 0042e7dc
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
                    // catch() { ... } // from try @ 0042e72c with catch @ 0042e7e8
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
                    // catch() { ... } // from try @ 0042e68c with catch @ 0042e7fc
          uVar8 = Program::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0042e99c;
                    // catch() { ... } // from try @ 0042e6d4 with catch @ 0042e814
                    // catch() { ... } // from try @ 0042e6b0 with catch @ 0042e818
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    // catch() { ... } // from try @ 0042e620 with catch @ 0042e81c
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
                    // try { // try from 0042e840 to 0052e843 has its CatchHandler @ 0042e84c
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\"')) {
                    // try { // try from 0042e844 to 0052e84f has its CatchHandler @ 0042e5c8
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_0042e84c;
          }
          goto LAB_0042e96c;
        }
        goto LAB_0042e99c;
      }
      break;
    case 3:
                    // try { // try from 0042e6b0 to 0052e6bb has its CatchHandler @ 0042e818
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x38);
        goto LAB_0042e72c;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 2) {
LAB_0042e84c:
                    // catch() { ... } // from try @ 0042e840 with catch @ 0042e84c
        psVar7 = *(string **)(this + 0x20);
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
        if (psVar7 == (string *)&_default_identifier_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x20) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_0042e99c;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
          goto LAB_0042e8a4;
        }
        goto LAB_0042e96c;
      }
      break;
    case 5:
      if ((uVar4 & 7) == 2) {
LAB_0042e8a4:
        psVar7 = *(string **)(this + 0x18);
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
        if (psVar7 == (string *)&_default_item_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_0042e99c;
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if ((pbVar10 < pbVar9) && (*pbVar10 == 0x30)) {
          pbVar10 = pbVar10 + 1;
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < pbVar9) goto LAB_0042e78c;
          goto LAB_0042e908;
        }
        goto LAB_0042e96c;
      }
      break;
    case 6:
      if ((uVar8 & 7) != 0) break;
                    // try { // try from 0042e780 to 0052e783 has its CatchHandler @ 0042e7dc
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
                    // try { // try from 0042e784 to 0052e83f has its CatchHandler @ 0042e5c8
      if (pbVar10 < pbVar9) {
LAB_0042e78c:
        if ((char)*pbVar10 < '\0') goto LAB_0042e908;
        pbVar11 = pbVar10 + 1;
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar11;
      }
      else {
LAB_0042e908:
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar8 & 1) == 0) goto LAB_0042e99c;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
      }
      this[0x28] = (CollectableItemComponent)(local_6c != 0);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
      if ((pbVar11 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0042e9a0:
        if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_0042e96c;
    }
    if ((uVar4 & 7) != 4) {
      uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar8 & 1) != 0) goto LAB_0042e96c;
LAB_0042e99c:
      uVar6 = 0;
      goto LAB_0042e9a0;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar8 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_0042e5fc;
  }
LAB_0042e994:
  uVar6 = 1;
  goto LAB_0042e9a0;
}



// Caver::Proto::CollectableItemComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::CollectableItemComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:283913-284086 (impl)
// const

void __thiscall
Caver::Proto::CollectableItemComponent::SerializeWithCachedSizes
          (CollectableItemComponent *this,CodedOutputStream *param_1)

{
  CollectableItemComponent *pCVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x38);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    pCVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pCVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pCVar1 + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(4,*(string **)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 2 & 1) != 0) {
                    // try { // try from 0042eab8 to 0052ebfb has its CatchHandler @ 0042eab8
                    // catch() { ... } // from try @ 0042eab8 with catch @ 0042eab8
                    // catch() { ... } // from try @ 0042ec00 with catch @ 0042eab8
                    // catch() { ... } // from try @ 0042ec5c with catch @ 0042eab8
                    // catch() { ... } // from try @ 0042ecd8 with catch @ 0042eab8
    google::protobuf::internal::WireFormatLite::WriteString(5,*(string **)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 4 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(6,(bool)this[0x28],param_1);
  return;
}



// Caver::Proto::CollectableItemComponent::ByteSize() const

int __thiscall Caver::Proto::CollectableItemComponent::ByteSize(CollectableItemComponent *this)

{
  CollectableItemComponent *pCVar1;
  CollectableItemComponent CVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  
  CVar2 = this[0x38];
  uVar6 = (uint)(byte)CVar2;
  if (CVar2 == (CollectableItemComponent)0x0) {
    iVar4 = 0;
    goto LAB_0042ec4c;
  }
  if (((byte)CVar2 & 1) == 0) {
    iVar4 = 0;
joined_r0x0042eb38:
    if (((byte)CVar2 >> 1 & 1) != 0) {
LAB_0042eb04:
      uVar5 = *(uint *)(this + 0x10);
      if ((int)uVar5 < 0) {
        iVar3 = 0xb;
      }
      else if (uVar5 < 0x80) {
        iVar3 = 2;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
        uVar6 = *(uint *)(this + 0x38);
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar3 + iVar4;
    }
  }
  else {
    uVar5 = *(uint *)(this + 0xc);
    if ((int)uVar5 < 0) {
      iVar4 = 0xb;
      goto joined_r0x0042eb38;
    }
    if (uVar5 < 0x80) {
      iVar4 = 2;
      goto joined_r0x0042eb38;
    }
    iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
    uVar6 = *(uint *)(this + 0x38);
    iVar4 = iVar4 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0042eb04;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    plVar7 = *(long **)(this + 0x18);
    uVar5 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    if (uVar5 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
      uVar6 = *(uint *)(this + 0x38);
      uVar5 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    }
    iVar4 = iVar4 + iVar3 + uVar5 + 1;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    plVar7 = *(long **)(this + 0x20);
    uVar5 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    if (uVar5 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
      uVar6 = *(uint *)(this + 0x38);
      uVar5 = (uint)*(undefined8 *)(*plVar7 + -0x18);
    }
    iVar4 = iVar4 + iVar3 + uVar5 + 1;
  }
                    // try { // try from 0042ebfc to 0052ebff has its CatchHandler @ 0042ece4
  if ((uVar6 & 0x10) != 0) {
    iVar4 = iVar4 + 2;
  }
                    // try { // try from 0042ec00 to 0052ec53 has its CatchHandler @ 0042eab8
  if ((uVar6 >> 5 & 1) != 0) {
    pCVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pCVar1 = this;
    }
    uVar6 = Program::ByteSize(*(Program **)(pCVar1 + 0x30));
    if (uVar6 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
    }
    iVar4 = iVar4 + uVar6 + iVar3 + 1;
  }
LAB_0042ec4c:
  *(int *)(this + 8) = iVar4;
                    // try { // try from 0042ec54 to 0052ec5b has its CatchHandler @ 0042ecac
                    // try { // try from 0042ec5c to 0052eccf has its CatchHandler @ 0042eab8
  return iVar4;
}



// Caver::Proto::CollectableItemComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::CollectableItemComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  CollectableItemComponent *in_x1;
  
  MergeFrom((CollectableItemComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::CollectableItemComponent::CopyFrom(Caver::Proto::CollectableItemComponent const&)



// Caver::Proto::CollectableItemComponent::CopyFrom(Caver::Proto::CollectableItemComponent const&)
// source: libswordigo_v1.4.12.so.c:284087-284099 (impl)
// address: 0x0026a131
void __thiscall
Caver::Proto::CollectableItemComponent::CopyFrom
          (CollectableItemComponent *this,CollectableItemComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
                    // catch() { ... } // from try @ 0042ec54 with catch @ 0042ecac
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::CollectableItemComponent::Swap(Caver::Proto::CollectableItemComponent*)
// source: libswordigo_v1.4.12.so.c:284115-284185 (impl)
// address: 0x0026a157
void __thiscall
Caver::Proto::CollectableItemComponent::Swap
          (CollectableItemComponent *this,CollectableItemComponent *param_1)

{
  undefined4 uVar1;
  CollectableItemComponent CVar2;
  undefined8 uVar3;
  
                    // try { // try from 0042ecd0 to 0052ecd7 has its CatchHandler @ 0042ece0
  if (param_1 != this) {
                    // try { // try from 0042ecd8 to 0052ecf7 has its CatchHandler @ 0042eab8
    uVar1 = *(undefined4 *)(this + 0xc);
                    // catch() { ... } // from try @ 0042ecd0 with catch @ 0042ece0
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
                    // catch() { ... } // from try @ 0042ebfc with catch @ 0042ece4
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
                    // try { // try from 0042ecf8 to 0052ed4b has its CatchHandler @ 0042ecf8
                    // catch() { ... } // from try @ 0042ecf8 with catch @ 0042ecf8
                    // catch() { ... } // from try @ 0042ed70 with catch @ 0042ecf8
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    CVar2 = this[0x28];
    this[0x28] = param_1[0x28];
    param_1[0x28] = CVar2;
    uVar3 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
                    // try { // try from 0042ed4c to 0052ed6f has its CatchHandler @ 0042ee00
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::CollectableItemComponent::GetTypeName() const

void __thiscall Caver::Proto::CollectableItemComponent::GetTypeName(CollectableItemComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
                    // try { // try from 0042ed70 to 0052ee6f has its CatchHandler @ 0042ecf8
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::TouchableComponent::TouchableComponent()



