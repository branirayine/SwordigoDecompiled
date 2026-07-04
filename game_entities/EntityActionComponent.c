// Caver::EntityActionComponent::Create()
// source: libswordigo_v1.4.12.so.c:98774-98782 (impl)
EntityActionComponent * Caver::EntityActionComponent::Create(void)

{
  EntityActionComponent *this;
  
  this = operator_new(0xb0);
  EntityActionComponent(this);
  return this;
}


// Caver::EntityActionComponent::EntityActionComponent()
// source: libswordigo_v1.4.12.so.c:117496-117524 (impl)
// address: 0x001f7efd
void __thiscall Caver::EntityActionComponent::EntityActionComponent(EntityActionComponent *this)

{
  EntityActionComponent *pEVar1;
  
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  this[0x30] = (EntityActionComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pEVar1 = this + 0x48;
  *(undefined8 *)pEVar1 = 0;
  *(undefined ***)this = &PTR__EntityActionComponent_007be720;
  *(undefined8 *)(this + 0x50) = 0;
  *(EntityActionComponent **)(this + 0x58) = pEVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined1 **)(this + 0x70) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(EntityActionComponent **)(this + 0x60) = pEVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007be878;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007be838;
  *(undefined4 *)(this + 0xa8) = 0;
  return;
}


// Caver::EntityActionComponent::InitWithComponent(Caver::EntityActionComponent const*)
// source: libswordigo_v1.4.12.so.c:117530-117582 (impl)
// address: 0x001f7f61
void __thiscall
Caver::EntityActionComponent::InitWithComponent
          (EntityActionComponent *this,EntityActionComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  FUN_0066a6a8(this + 0x70,param_1 + 0x70);
  uVar1 = *(undefined8 *)(param_1 + 0x78);
  lVar2 = *(long *)(param_1 + 0x80);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = *(long **)(this + 0x80);
  *(undefined8 *)(this + 0x78) = uVar1;
  *(long *)(this + 0x80) = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
      uVar1 = *(undefined8 *)(param_1 + 0x88);
      lVar2 = *(long *)(param_1 + 0x90);
      goto joined_r0x00366fa0;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  lVar2 = *(long *)(param_1 + 0x90);
joined_r0x00366fa0:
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
                    // WARNING: Could not recover jumptable at 0x00367030. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::EntityActionComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:117763-117773 (impl)
// address: 0x001f8101
void __thiscall
Caver::EntityActionComponent::ValueForBindedProperty(EntityActionComponent *this,int param_1)

{
  if (param_1 != 0) {
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithProgram((BindingValue *)(this + 0x70),(Program *)0x0);
  return;
}


// Caver::EntityActionComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:117795-117853 (impl)
// address: 0x001f8121
void __thiscall
Caver::EntityActionComponent::SetValueForBindedProperty
          (EntityActionComponent *this,int param_1,BindingValue *param_2)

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
  if (param_1 == 0) {
    BindingValue::ProgramValue();
    FUN_0066a6a8(this + 0x70,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0x80);
    *(undefined8 *)(this + 0x78) = local_58;
    *(long *)(this + 0x80) = lStack_50;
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
    plVar3 = *(long **)(this + 0x90);
    *(undefined8 *)(this + 0x88) = local_48;
    *(long *)(this + 0x90) = lStack_40;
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
  else {
    Component::SetValueForBindedProperty((Component *)this,param_1,param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityActionComponent::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:117873-117877 (impl)
// address: 0x001f81db
int Caver::EntityActionComponent::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::EntityActionComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:117894-117898 (impl)
// address: 0x001f81df
void Caver::EntityActionComponent::Prepare(void)

{
  return;
}


// Caver::EntityActionComponent::Update(float)
// source: libswordigo_v1.4.12.so.c:117904-117936 (impl)
// address: 0x001f81e1
void __thiscall Caver::EntityActionComponent::Update(EntityActionComponent *this,float param_1)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  
  lVar1 = *(long *)(this + 0x98);
  if (lVar1 == 0) {
    *(float *)(this + 0xa8) = *(float *)(this + 0xa8) + param_1;
  }
  else {
    uVar3 = SceneObject::updateSpeedMultiplier(*(SceneObject **)(this + 0x28));
    *(undefined4 *)(lVar1 + 0x54) = uVar3;
    if (*(char *)(*(long *)(this + 0x98) + 0x53) != '\0') {
      plVar2 = *(long **)(this + 0xa0);
      *(undefined8 *)(this + 0x98) = 0;
      *(undefined8 *)(this + 0xa0) = 0;
      if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar1 = plVar2[2];
        plVar2[2] = lVar1 + -1;
        if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x003675bc. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*plVar2 + 0x18))(plVar2);
          return;
        }
      }
    }
  }
  return;
}


// Caver::EntityActionComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:117999-118052 (impl)
// address: 0x001f8249
undefined8 Caver::EntityActionComponent::HandleMessage(int param_1,void *param_2)

{
  ulong uVar1;
  ProgramState *this;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  iVar2 = (int)param_2;
  uVar1 = (ulong)(uint)param_1;
  if (iVar2 == 2) {
    this = *(ProgramState **)(uVar1 + 0x98);
    if (this == (ProgramState *)0x0) {
      return 0;
    }
    if (this[0x53] != (ProgramState)0x0) {
      return 0;
    }
    ProgramState::Abort(this);
  }
  else {
    if (iVar2 != 6) {
      if (iVar2 != 5) {
        return 0;
      }
      if (*(long *)(uVar1 + 0x98) == 0) {
        return 0;
      }
      *(undefined1 *)(*(long *)(uVar1 + 0x98) + 0x51) = 1;
      return 0;
    }
    lVar3 = *(long *)(uVar1 + 0x98);
    if (lVar3 == 0) {
      return 0;
    }
    if (*(char *)(lVar3 + 0x53) == '\0') {
      *(undefined1 *)(lVar3 + 0x51) = 0;
      return 0;
    }
  }
  plVar4 = *(long **)(uVar1 + 0xa0);
  *(undefined8 *)(uVar1 + 0x98) = 0;
  *(undefined8 *)(uVar1 + 0xa0) = 0;
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  return 0;
}


// Caver::EntityActionComponent::Perform()
// source: libswordigo_v1.4.12.so.c:118058-118107 (impl)
// address: 0x001f8299
void __thiscall Caver::EntityActionComponent::Perform(EntityActionComponent *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(this + 0xa8) = 0;
  if (*(long *)(this + 0x88) != 0) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_40 != (long *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
    plVar4 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = local_48;
    *(long **)(this + 0xa0) = local_40;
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
    if (*(ProgramState **)(this + 0x98) != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject
                (*(ProgramState **)(this + 0x98),*(SceneObject **)(this + 0x28));
      ProgramState::Execute(*(ProgramState **)(this + 0x98),1);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::EntityActionComponent::IsFinished()
// source: libswordigo_v1.4.12.so.c:118113-118117 (impl)
// address: 0x001f8325
bool __thiscall Caver::EntityActionComponent::IsFinished(EntityActionComponent *this)

{
  return *(long *)(this + 0x98) == 0;
}


// Caver::EntityActionComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:118216-118220 (impl)
undefined8 Caver::EntityActionComponent::ShouldSave(void)

{
  return 1;
}


// Caver::EntityActionComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:118236-118241 (impl)
bool __thiscall
Caver::EntityActionComponent::ImplementsInterface(EntityActionComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::EntityActionComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:118247-118255 (impl)
void __thiscall
Caver::EntityActionComponent::RegisterInterfaces
          (EntityActionComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::EntityActionComponent::Interface()
// source: libswordigo_v1.4.12.so.c:118281-118285 (impl)
code * Caver::EntityActionComponent::Interface(void)

{
  return Interface;
}


// Caver::Proto::EntityActionComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:230867-230876 (impl)
// address: 0x0024a1e5
void __thiscall
Caver::Proto::EntityActionComponent::InitAsDefaultInstance(EntityActionComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::EntityActionComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:230882-230889 (impl)
// address: 0x0024a1f5
long Caver::Proto::EntityActionComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::EntityActionComponent::EntityActionComponent()
// source: libswordigo_v1.4.12.so.c:262757-262772 (impl)
// address: 0x0025db5d
void __thiscall
Caver::Proto::EntityActionComponent::EntityActionComponent(EntityActionComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
                    // try { // try from 0041a2cc to 0051a2f3 has its CatchHandler @ 0041a37c
  *(undefined ***)this = &PTR__EntityActionComponent_007c8460;
  return;
}



// Caver::Proto::EntityActionComponent::SharedCtor()



// Caver::Proto::EntityActionComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:262773-262780 (impl)
// address: 0x0025db75
void __thiscall Caver::Proto::EntityActionComponent::SharedCtor(EntityActionComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::EntityActionComponent::MergeFrom(Caver::Proto::EntityActionComponent const&)
// source: libswordigo_v1.4.12.so.c:262805-262890 (impl)
// address: 0x0025dbb9
void __thiscall
Caver::Proto::EntityActionComponent::MergeFrom
          (EntityActionComponent *this,EntityActionComponent *param_1)

{
  EntityActionComponent *pEVar1;
  EntityActionComponent EVar2;
  long lVar3;
  LogMessage *pLVar4;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
                    // catch() { ... } // from try @ 0041a2cc with catch @ 0041a37c
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x340f);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
                    // try { // try from 0041a3a0 to 0051a3c7 has its CatchHandler @ 0041a3d0
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    EVar2 = param_1[0x18];
  }
  else {
    EVar2 = param_1[0x18];
  }
  if (((byte)EVar2 & 1) != 0) {
    this_00 = *(Program **)(this + 0x10);
                    // try { // try from 0041a3c8 to 0051a3df has its CatchHandler @ 0041a220
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (this_00 == (Program *)0x0) {
                    // catch() { ... } // from try @ 0041a3a0 with catch @ 0041a3d0
                    // catch() { ... } // from try @ 0041a260 with catch @ 0041a3d4
      this_00 = operator_new(0x30);
      Program::Program(this_00);
                    // try { // try from 0041a3e0 to 0051a3e3 has its CatchHandler @ 0041a3e4
      *(Program **)(this + 0x10) = this_00;
    }
                    // catch() { ... } // from try @ 0041a3e0 with catch @ 0041a3e4
                    // try { // try from 0041a3e8 to 0051a3eb has its CatchHandler @ 0041a3f0
                    // catch() { ... } // from try @ 0041a3e8 with catch @ 0041a3f0
    pEVar1 = default_instance_;
                    // try { // try from 0041a3fc to 0051a48b has its CatchHandler @ 0041a3fc
                    // catch() { ... } // from try @ 0041a3fc with catch @ 0041a3fc
                    // catch() { ... } // from try @ 0041a554 with catch @ 0041a3fc
                    // catch() { ... } // from try @ 0041a640 with catch @ 0041a3fc
                    // catch() { ... } // from try @ 0041a72c with catch @ 0041a3fc
                    // catch() { ... } // from try @ 0041a804 with catch @ 0041a3fc
    if (*(long *)(param_1 + 0x10) != 0) {
      pEVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pEVar1 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::EntityActionComponent::~EntityActionComponent()

void __thiscall
Caver::Proto::EntityActionComponent::~EntityActionComponent(EntityActionComponent *this)

{
  *(undefined ***)this = &PTR__EntityActionComponent_007c8460;
                    // try { // try from 0041a48c to 0051a553 has its CatchHandler @ 0041a7f8
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::EntityActionComponent::SharedDtor()



// Caver::Proto::EntityActionComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:262891-262901 (impl)
// address: 0x0025dcc9
void __thiscall Caver::Proto::EntityActionComponent::SharedDtor(EntityActionComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0041a4f0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::EntityActionComponent::Clear()
// source: libswordigo_v1.4.12.so.c:262954-262962 (impl)
// address: 0x0025dd31
void __thiscall Caver::Proto::EntityActionComponent::Clear(EntityActionComponent *this)

{
  if ((((byte)this[0x18] & 1) != 0) && (*(Program **)(this + 0x10) != (Program *)0x0)) {
    Program::Clear(*(Program **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::EntityActionComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:262968-263052 (impl)
// address: 0x0025dd51
void __thiscall
Caver::Proto::EntityActionComponent::MergePartialFromCodedStream
          (EntityActionComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  Program *this_00;
  uint local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar2 = *pbVar1, (char)bVar2 < '\0'))) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 10) goto LAB_0041a648;
LAB_0041a680:
      this_00 = *(Program **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x10) = this_00;
      }
      pbVar1 = *(byte **)(param_1 + 8);
      if ((*(byte **)(param_1 + 0x10) <= pbVar1) || ((char)*pbVar1 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) goto LAB_0041a6e0;
        goto LAB_0041a75c;
      }
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_0041a6e0:
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0041a75c;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041a75c;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    // try { // try from 0041a72c to 0051a7db has its CatchHandler @ 0041a3fc
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0041a768:
        if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
    uVar4 = (uint)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // try { // try from 0041a640 to 0051a663 has its CatchHandler @ 0041a3fc
    if (bVar2 == 10) goto LAB_0041a680;
LAB_0041a648:
    if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
      uVar7 = 1;
      goto LAB_0041a768;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
  } while ((uVar6 & 1) != 0);
LAB_0041a75c:
  uVar7 = 0;
  goto LAB_0041a768;
}



// Caver::Proto::EntityActionComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::EntityActionComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:263053-263115 (impl)
// const

void __thiscall
Caver::Proto::EntityActionComponent::SerializeWithCachedSizes
          (EntityActionComponent *this,CodedOutputStream *param_1)

{
  EntityActionComponent *pEVar1;
  
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
  pEVar1 = default_instance_;
  if (*(long *)(this + 0x10) != 0) {
    pEVar1 = this;
  }
                    // catch() { ... } // from try @ 0041a664 with catch @ 0041a7d8
                    // try { // try from 0041a7dc to 0051a803 has its CatchHandler @ 0041a80c
  google::protobuf::internal::WireFormatLite::WriteMessage
            (1,*(MessageLite **)(pEVar1 + 0x10),param_1);
  return;
}



// Caver::Proto::EntityActionComponent::ByteSize() const

void __thiscall Caver::Proto::EntityActionComponent::ByteSize(EntityActionComponent *this)

{
  EntityActionComponent *pEVar1;
  uint uVar2;
  int iVar3;
  
                    // catch() { ... } // from try @ 0041a578 with catch @ 0041a7e8
  if (((byte)this[0x18] & 1) == 0) {
                    // catch() { ... } // from try @ 0041a48c with catch @ 0041a7f8
    iVar3 = 0;
  }
  else {
                    // try { // try from 0041a804 to 0051a80f has its CatchHandler @ 0041a3fc
                    // catch() { ... } // from try @ 0041a7dc with catch @ 0041a80c
    pEVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pEVar1 = this;
    }
    uVar2 = Program::ByteSize(*(Program **)(pEVar1 + 0x10));
    if (uVar2 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
    }
    iVar3 = uVar2 + iVar3 + 1;
  }
  *(int *)(this + 8) = iVar3;
  return;
}



// Caver::Proto::EntityActionComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::EntityActionComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:263116-263123 (impl)
// address: 0x0025dedd
void Caver::Proto::EntityActionComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  EntityActionComponent *in_x1;
  
  MergeFrom((EntityActionComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::EntityActionComponent::CopyFrom(Caver::Proto::EntityActionComponent const&)
// source: libswordigo_v1.4.12.so.c:263129-263140 (impl)
// address: 0x0025dee1
void __thiscall
Caver::Proto::EntityActionComponent::CopyFrom
          (EntityActionComponent *this,EntityActionComponent *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::EntityActionComponent::Swap(Caver::Proto::EntityActionComponent*)
// source: libswordigo_v1.4.12.so.c:263157-263205 (impl)
// address: 0x0025df07
void __thiscall
Caver::Proto::EntityActionComponent::Swap
          (EntityActionComponent *this,EntityActionComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
                    // try { // try from 0041a8cc to 0051a8df has its CatchHandler @ 0041a9e4
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
                    // try { // try from 0041a8e4 to 0051a8f3 has its CatchHandler @ 0041a974
  return;
}



// Caver::Proto::EntityActionComponent::GetTypeName() const

void __thiscall Caver::Proto::EntityActionComponent::GetTypeName(EntityActionComponent *this)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 0041a8f4 to 0051a9e7 has its CatchHandler @ 0041a8a8
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::PhysicsPlatformComponent::PhysicsPlatformComponent()



