// Caver::PressureTriggerComponent::Create()
// source: libswordigo_v1.4.12.so.c:99562-99570 (impl)
PressureTriggerComponent * Caver::PressureTriggerComponent::Create(void)

{
  PressureTriggerComponent *this;
  
  this = operator_new(0xe0);
  PressureTriggerComponent(this);
  return this;
}


// Caver::PressureTriggerComponent::PressureTriggerComponent()
// source: libswordigo_v1.4.12.so.c:176383-176418 (impl)
// address: 0x00220725
void __thiscall
Caver::PressureTriggerComponent::PressureTriggerComponent(PressureTriggerComponent *this)

{
  PressureTriggerComponent *pPVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (PressureTriggerComponent)0x0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pPVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pPVar1 = 0;
  *(undefined ***)this = &PTR__PressureTriggerComponent_007c4610;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined1 **)(this + 0x88) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0xb0) = &DAT_007fd2f8;
  *(undefined4 *)(this + 0x78) = 0x40a00000;
  *(PressureTriggerComponent **)(this + 0x60) = pPVar1;
  *(undefined8 *)(this + 0x68) = 0;
  this[0xd8] = (PressureTriggerComponent)0x1;
  *(PressureTriggerComponent **)(this + 0x58) = pPVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c4768;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c4728;
  *(undefined8 *)(this + 0x70) = 0x7f7fffff;
  this[0xd9] = (PressureTriggerComponent)0x0;
  return;
}


// Caver::PressureTriggerComponent::InitWithComponent(Caver::PressureTriggerComponent const*)
// source: libswordigo_v1.4.12.so.c:176424-176515 (impl)
// address: 0x002207b1
void __thiscall
Caver::PressureTriggerComponent::InitWithComponent
          (PressureTriggerComponent *this,PressureTriggerComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  this[0xd8] = param_1[0xd8];
  FUN_0066a6a8(this + 0x88,param_1 + 0x88);
  uVar1 = *(undefined8 *)(param_1 + 0x90);
  lVar2 = *(long *)(param_1 + 0x98);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x98);
  *(undefined8 *)(this + 0x90) = uVar1;
  *(long *)(this + 0x98) = lVar2;
  if ((plVar3 == (long *)0x0) || (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 != 0)) {
LAB_003b5280:
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    lVar2 = *(long *)(param_1 + 0xa8);
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 != 0) goto LAB_003b5280;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    lVar2 = *(long *)(param_1 + 0xa8);
  }
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xa8);
  *(undefined8 *)(this + 0xa0) = uVar1;
  *(long *)(this + 0xa8) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  FUN_0066a6a8(this + 0xb0,param_1 + 0xb0);
  uVar1 = *(undefined8 *)(param_1 + 0xb8);
  lVar2 = *(long *)(param_1 + 0xc0);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xc0);
  *(undefined8 *)(this + 0xb8) = uVar1;
  *(long *)(this + 0xc0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 200);
      lVar2 = *(long *)(param_1 + 0xd0);
      goto joined_r0x003b5340;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 200);
  lVar2 = *(long *)(param_1 + 0xd0);
joined_r0x003b5340:
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0xd0);
  *(undefined8 *)(this + 200) = uVar1;
  *(long *)(this + 0xd0) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x003b53ec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::PressureTriggerComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:176870-176894 (impl)
// address: 0x00220af5
void __thiscall
Caver::PressureTriggerComponent::ValueForBindedProperty(PressureTriggerComponent *this,int param_1)

{
  Program *pPVar1;
  
  pPVar1 = (Program *)(ulong)(uint)param_1;
  switch(pPVar1) {
  case (Program *)0x0:
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x78));
    return;
  case (Program *)0x1:
    BindingValue::ValueWithBool((BindingValue *)(ulong)(byte)this[0xd8],SUB41(param_1,0));
    return;
  case (Program *)0x2:
    BindingValue::ValueWithProgram((BindingValue *)(this + 0x88),pPVar1);
    return;
  case (Program *)0x3:
    BindingValue::ValueWithProgram((BindingValue *)(this + 0xb0),pPVar1);
    return;
  default:
    Component::ValueForBindedProperty((int)this);
    return;
  }
}


// Caver::PressureTriggerComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:176930-177028 (impl)
// address: 0x00220b39
void __thiscall
Caver::PressureTriggerComponent::SetValueForBindedProperty
          (PressureTriggerComponent *this,int param_1,BindingValue *param_2)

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
  switch(param_1) {
  case 0:
    *(undefined4 *)(this + 0x78) = **(undefined4 **)(param_2 + 8);
    break;
  case 1:
    this[0xd8] = **(PressureTriggerComponent **)(param_2 + 8);
    break;
  case 2:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x88,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x98);
    *(undefined8 *)(this + 0x90) = local_58;
    *(long *)(this + 0x98) = lStack_50;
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
    plVar3 = *(long **)(this + 0xa8);
    *(undefined8 *)(this + 0xa0) = local_48;
    *(long *)(this + 0xa8) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    goto LAB_003b6024;
  case 3:
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0xb0,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xc0);
    *(undefined8 *)(this + 0xb8) = local_58;
    *(long *)(this + 0xc0) = lStack_50;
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
    plVar3 = *(long **)(this + 0xd0);
    *(undefined8 *)(this + 200) = local_48;
    *(long *)(this + 0xd0) = lStack_40;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
LAB_003b6024:
    Program::~Program(aPStack_60);
    break;
  default:
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PressureTriggerComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:177069-177074 (impl)
// address: 0x00220c5f
void __thiscall Caver::PressureTriggerComponent::Prepare(PressureTriggerComponent *this)

{
  *(undefined8 *)(this + 0x7c) = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
  return;
}


// Caver::PressureTriggerComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:177080-177165 (impl)
// address: 0x00220c6d
void __thiscall
Caver::PressureTriggerComponent::Update(PressureTriggerComponent *this,float param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  SceneObject *this_00;
  float fVar4;
  float fVar5;
  ProgramState *local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (0.25 <= *(float *)(this + 0x70)) {
    if (this[0xd8] == (PressureTriggerComponent)0x0) {
      if ((this[0xd9] != (PressureTriggerComponent)0x0) &&
         (this[0xd9] = (PressureTriggerComponent)0x0, *(long *)(this + 200) != 0)) {
        Component::NewProgramStateForProgram((Program *)this);
        if (local_48 != (ProgramState *)0x0) {
          SceneObjectLib::PushSceneObject(local_48,*(SceneObject **)(this + 0x28));
          ProgramState::Execute(local_48,1);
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
      }
      fVar4 = *(float *)(this + 0x74) + param_1 * -50.0;
      *(float *)(this + 0x74) = fVar4;
      if (fVar4 < 0.0) {
        *(undefined4 *)(this + 0x74) = 0;
      }
    }
  }
  else {
    if ((this[0xd9] == (PressureTriggerComponent)0x0) &&
       (this[0xd9] = (PressureTriggerComponent)0x1, *(long *)(this + 0xa0) != 0)) {
      Component::NewProgramStateForProgram((Program *)this);
      if (local_48 != (ProgramState *)0x0) {
        SceneObjectLib::PushSceneObject(local_48,*(SceneObject **)(this + 0x28));
        ProgramState::Execute(local_48,1);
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
    }
    fVar4 = param_1 * 40.0 + *(float *)(this + 0x74);
    *(float *)(this + 0x74) = fVar4;
    if (*(float *)(this + 0x78) < fVar4) {
      *(float *)(this + 0x74) = *(float *)(this + 0x78);
    }
  }
  if (0.001 < param_1) {
    this_00 = *(SceneObject **)(this + 0x28);
    fVar5 = *(float *)(this + 0x80);
    fVar4 = *(float *)(this + 0x74);
    if ((0.0001 < ABS((*(float *)(this + 0x7c) + 0.0) - *(float *)(this_00 + 0x70))) ||
       (0.0001 < ABS((fVar5 - fVar4) - *(float *)(this_00 + 0x74)))) {
      *(float *)(this_00 + 0x70) = *(float *)(this + 0x7c) + 0.0;
      *(float *)(this_00 + 0x74) = fVar5 - fVar4;
      if (this_00[0xb4] == (SceneObject)0x0) {
        SceneObject::RegisterForWorldBoundsUpdate(this_00);
        this_00[0xb4] = (SceneObject)0x1;
      }
    }
  }
  *(float *)(this + 0x70) = *(float *)(this + 0x70) + param_1;
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PressureTriggerComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:177299-177304 (impl)
bool __thiscall
Caver::PressureTriggerComponent::ImplementsInterface(PressureTriggerComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::PressureTriggerComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:177310-177318 (impl)
void __thiscall
Caver::PressureTriggerComponent::RegisterInterfaces
          (PressureTriggerComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::PressureTriggerComponent::Interface()
// source: libswordigo_v1.4.12.so.c:177354-177358 (impl)
code * Caver::PressureTriggerComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::PressureTriggerComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230678-230689 (impl)
// address: 0x0024a051
void __thiscall
Caver::Proto::PressureTriggerComponent::InitAsDefaultInstance(PressureTriggerComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  return;
}


// Caver::Proto::PressureTriggerComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230695-230702 (impl)
// address: 0x0024a065
long Caver::Proto::PressureTriggerComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PressureTriggerComponent::PressureTriggerComponent()
// source: libswordigo_v1.4.12.so.c:256141-256152 (impl)
// address: 0x0025ac1d
void __thiscall
Caver::Proto::PressureTriggerComponent::PressureTriggerComponent(PressureTriggerComponent *this)

{
  this[0x10] = (PressureTriggerComponent)0x0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__PressureTriggerComponent_007c8118;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::PressureTriggerComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:256158-256169 (impl)
// address: 0x0025ac3d
void __thiscall Caver::Proto::PressureTriggerComponent::SharedCtor(PressureTriggerComponent *this)

{
  this[0x10] = (PressureTriggerComponent)0x0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004158d4 with catch @ 004158a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041599c with catch @ 004158a0
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::PressureTriggerComponent::MergeFrom(Caver::Proto::PressureTriggerComponent const&)
// source: libswordigo_v1.4.12.so.c:256197-256313 (impl)
// address: 0x0025ac8d
void __thiscall
Caver::Proto::PressureTriggerComponent::MergeFrom
          (PressureTriggerComponent *this,PressureTriggerComponent *param_1)

{
  PressureTriggerComponent *pPVar1;
  undefined4 uVar2;
  PressureTriggerComponent PVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  Program *pPVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004158cc with catch @ 00415920
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x2ba3);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 00415978 to 0051597b has its CatchHandler @ 00415994
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    PVar3 = param_1[0x28];
  }
  else {
    PVar3 = param_1[0x28];
  }
  if (PVar3 == (PressureTriggerComponent)0x0) goto LAB_00415a68;
  uVar6 = (uint)(byte)PVar3;
  if (((byte)PVar3 & 1) == 0) {
    if (((byte)PVar3 >> 1 & 1) != 0) {
LAB_004159ac:
      PVar3 = param_1[0x10];
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      this[0x10] = PVar3;
      uVar6 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00415978 with catch @ 00415994
    uVar2 = *(undefined4 *)(param_1 + 0xc);
                    // try { // try from 00415998 to 0051599b has its CatchHandler @ 004159a4
                    // try { // try from 0041599c to 005159a7 has its CatchHandler @ 004158a0
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00415998 with catch @ 004159a4
    uVar6 = *(uint *)(param_1 + 0x28);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_004159ac;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    pPVar7 = *(Program **)(this + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    if (pPVar7 == (Program *)0x0) {
      pPVar7 = operator_new(0x30);
      Program::Program(pPVar7);
      *(Program **)(this + 0x18) = pPVar7;
    }
    pPVar1 = default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pPVar1 = param_1;
    }
    Program::MergeFrom(pPVar7,*(Program **)(pPVar1 + 0x18));
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pPVar7 = *(Program **)(this + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
    if (pPVar7 == (Program *)0x0) {
      pPVar7 = operator_new(0x30);
      Program::Program(pPVar7);
      *(Program **)(this + 0x20) = pPVar7;
    }
    pPVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pPVar1 = param_1;
    }
    Program::MergeFrom(pPVar7,*(Program **)(pPVar1 + 0x20));
  }
LAB_00415a68:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::PressureTriggerComponent::~PressureTriggerComponent()

void __thiscall
Caver::Proto::PressureTriggerComponent::~PressureTriggerComponent(PressureTriggerComponent *this)

{
  *(undefined ***)this = &PTR__PressureTriggerComponent_007c8118;
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::PressureTriggerComponent::SharedDtor()



// Caver::Proto::PressureTriggerComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:256314-256391 (impl)
// address: 0x0025adf1
void __thiscall Caver::Proto::PressureTriggerComponent::SharedDtor(PressureTriggerComponent *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 00415b78 to 00515b7b has its CatchHandler @ 00415ea8
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00415b94. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x20) + 8))();
      return;
    }
  }
  return;
}



// Caver::Proto::PressureTriggerComponent::~PressureTriggerComponent()

void __thiscall
Caver::Proto::PressureTriggerComponent::~PressureTriggerComponent(PressureTriggerComponent *this)

{
                    // try { // try from 00415bac to 00515bb3 has its CatchHandler @ 00415d98
                    // try { // try from 00415bb4 to 00515c6b has its CatchHandler @ 00415aa8
  *(undefined ***)this = &PTR__PressureTriggerComponent_007c8118;
  if (default_instance_ != this) {
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  operator_delete(this);
  return;
}



// Caver::Proto::PressureTriggerComponent::SetCachedSize(int) const

void __thiscall
Caver::Proto::PressureTriggerComponent::SetCachedSize(PressureTriggerComponent *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::PressureTriggerComponent::New() const

void Caver::Proto::PressureTriggerComponent::New(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x30);
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *(undefined4 *)(puVar1 + 5) = 0;
                    // try { // try from 00415c6c to 00515cab has its CatchHandler @ 00415d9c
  *puVar1 = &PTR__PressureTriggerComponent_007c8118;
  puVar1[1] = 0;
  return;
}



// Caver::Proto::PressureTriggerComponent::Clear()



// Caver::Proto::PressureTriggerComponent::Clear()
// source: libswordigo_v1.4.12.so.c:256392-256419 (impl)
// address: 0x0025ae71
void __thiscall Caver::Proto::PressureTriggerComponent::Clear(PressureTriggerComponent *this)

{
  PressureTriggerComponent PVar1;
  uint uVar2;
  
  PVar1 = this[0x28];
  uVar2 = (uint)(byte)PVar1;
  if (PVar1 != (PressureTriggerComponent)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (PressureTriggerComponent)0x0;
    if ((((byte)PVar1 >> 2 & 1) != 0) && (*(Program **)(this + 0x18) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x18));
                    // try { // try from 00415cac to 00515e7b has its CatchHandler @ 00415aa8
      uVar2 = *(uint *)(this + 0x28);
    }
    if (((uVar2 >> 3 & 1) != 0) && (*(Program **)(this + 0x20) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x20));
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}



// Caver::Proto::PressureTriggerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::PressureTriggerComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:256420-256617 (impl)
// address: 0x0025aea5
void __thiscall
Caver::Proto::PressureTriggerComponent::MergePartialFromCodedStream
          (PressureTriggerComponent *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  Program *pPVar11;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
LAB_00415d04:
  do {
    pbVar9 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar9) || (bVar2 = *pbVar9, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_00415d44;
LAB_0041602c:
      uVar6 = 1;
      goto LAB_00416030;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar2 == 0) goto LAB_0041602c;
LAB_00415d44:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 5) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar7 & 1) == 0) goto LAB_00416024;
        *(uint *)(this + 0xc) = local_4c;
        uVar4 = *(uint *)(this + 0x28) | 1;
        *(uint *)(this + 0x28) = uVar4;
        pcVar1 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 00415bac with catch @ 00415d98
                    // catch() { ... } // from try @ 00415c6c with catch @ 00415d9c
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00415e04:
          pPVar11 = *(Program **)(this + 0x18);
          *(uint *)(this + 0x28) = uVar4 | 4;
          if (pPVar11 == (Program *)0x0) {
            pPVar11 = operator_new(0x30);
            Program::Program(pPVar11);
            *(Program **)(this + 0x18) = pPVar11;
          }
          pbVar9 = *(byte **)(param_1 + 8);
          if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
            local_4c = (uint)*pbVar9;
            *(byte **)(param_1 + 8) = pbVar9 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar7 & 1) == 0) goto LAB_00416024;
          }
                    // try { // try from 00415e7c to 00515e7f has its CatchHandler @ 00415e98
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00416024;
                    // catch() { ... } // from try @ 00415e7c with catch @ 00415e98
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // try { // try from 00415e9c to 00515e9f has its CatchHandler @ 00415ea4
                    // try { // try from 00415ea0 to 00515f13 has its CatchHandler @ 00415aa8
                    // catch() { ... } // from try @ 00415e9c with catch @ 00415ea4
                    // catch() { ... } // from try @ 00415b78 with catch @ 00415ea8
          uVar7 = Program::MergePartialFromCodedStream(pPVar11,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00416024;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_00415ef4:
            pPVar11 = *(Program **)(this + 0x20);
            *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
            if (pPVar11 == (Program *)0x0) {
              pPVar11 = operator_new(0x30);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00415f64 with catch @ 00415f14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00416048 with catch @ 00415f14
              Program::Program(pPVar11);
              *(Program **)(this + 0x20) = pPVar11;
            }
            pbVar9 = *(byte **)(param_1 + 8);
            if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
              local_4c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar9 + 1;
            }
            else {
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
              if ((uVar7 & 1) == 0) goto LAB_00416024;
            }
            iVar5 = *(int *)(param_1 + 0x38);
                    // try { // try from 00415f60 to 00515f63 has its CatchHandler @ 00415fbc
            *(int *)(param_1 + 0x38) = iVar5 + 1;
                    // try { // try from 00415f64 to 0051603b has its CatchHandler @ 00415f14
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00416024;
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
            uVar7 = Program::MergePartialFromCodedStream(pPVar11,param_1);
            if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00416024;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00415f60 with catch @ 00415fbc
            if ((pbVar9 < pbVar8) && (*pbVar9 == 0x20)) {
              pbVar9 = pbVar9 + 1;
              *(byte **)(param_1 + 8) = pbVar9;
              if (pbVar9 < pbVar8) {
LAB_00415dd8:
                if ((char)*pbVar9 < '\0') goto LAB_00415fd4;
                pbVar10 = pbVar9 + 1;
                local_4c = (uint)*pbVar9;
                *(byte **)(param_1 + 8) = pbVar10;
              }
              else {
LAB_00415fd4:
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_4c);
                if ((uVar7 & 1) == 0) goto LAB_00416024;
                pbVar10 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              this[0x10] = (PressureTriggerComponent)(local_4c != 0);
              *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
              if ((pbVar10 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_00416030;
              }
            }
          }
        }
        goto LAB_00415d04;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x28);
        goto LAB_00415e04;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_00415ef4;
      break;
    case 4:
      if ((uVar7 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_00415dd8;
        goto LAB_00415fd4;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_0041602c;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_00416024:
      uVar6 = 0;
LAB_00416030:
                    // try { // try from 0041603c to 0051603f has its CatchHandler @ 00416040
      if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041603c with catch @ 00416040
                    // try { // try from 00416044 to 00516047 has its CatchHandler @ 00416050
                    // try { // try from 00416048 to 00516053 has its CatchHandler @ 00415f14
                    // catch(type#1 @ 00000000) { ... } // from try @ 00416044 with catch @ 00416050
                    // catch() { ... } // from try @ 004162f4 with catch @ 00416054
                    // catch() { ... } // from try @ 00416624 with catch @ 00416054
      return;
    }
  } while( true );
}



// Caver::Proto::PressureTriggerComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::PressureTriggerComponent::CopyFrom(Caver::Proto::PressureTriggerComponent const&)
// source: libswordigo_v1.4.12.so.c:256732-256759 (impl)
// address: 0x0025b241
void __thiscall
Caver::Proto::PressureTriggerComponent::CopyFrom
          (PressureTriggerComponent *this,PressureTriggerComponent *param_1)

{
                    // try { // try from 0041622c to 005162af has its CatchHandler @ 0041658c
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::PressureTriggerComponent::IsInitialized() const

undefined8 Caver::Proto::PressureTriggerComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::PressureTriggerComponent::Swap(Caver::Proto::PressureTriggerComponent*)



// Caver::Proto::PressureTriggerComponent::Swap(Caver::Proto::PressureTriggerComponent*)
// source: libswordigo_v1.4.12.so.c:256760-256815 (impl)
// address: 0x0025b267
void __thiscall
Caver::Proto::PressureTriggerComponent::Swap
          (PressureTriggerComponent *this,PressureTriggerComponent *param_1)

{
  undefined4 uVar1;
  PressureTriggerComponent PVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar3 = *(undefined8 *)(this + 8);
    PVar2 = this[0x10];
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    this[0x10] = param_1[0x10];
    param_1[0x10] = PVar2;
    uVar4 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
                    // try { // try from 004162cc to 005162f3 has its CatchHandler @ 0041653c
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    *(undefined8 *)(param_1 + 8) = uVar3;
  }
  return;
}



// Caver::Proto::PressureTriggerComponent::GetTypeName() const

void __thiscall Caver::Proto::PressureTriggerComponent::GetTypeName(PressureTriggerComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004162f4 to 0051655b has its CatchHandler @ 00416054
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::DoorControllerComponent::DoorControllerComponent()



