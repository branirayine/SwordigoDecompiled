// Caver::TouchableComponent::Interface()
// source: libswordigo_v1.4.12.so.c:88417-88421 (impl)
code * Caver::TouchableComponent::Interface(void)

{
  return Interface;
}


// Caver::TouchableComponent::TouchableComponent()
// source: libswordigo_v1.4.12.so.c:89173-89200 (impl)
// address: 0x001e4165
void __thiscall Caver::TouchableComponent::TouchableComponent(TouchableComponent *this)

{
  TouchableComponent *pTVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (TouchableComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pTVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pTVar1 = 0;
  *(undefined ***)this = &PTR__TouchableComponent_007bc0c0;
  *(undefined4 *)(this + 0x70) = 0x42b40000;
  *(TouchableComponent **)(this + 0x60) = pTVar1;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined1 **)(this + 0x80) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(TouchableComponent **)(this + 0x58) = pTVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007bc218;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007bc1d8;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  return;
}


// Caver::TouchableComponent::InitWithComponent(Caver::TouchableComponent const*)
// source: libswordigo_v1.4.12.so.c:89206-89258 (impl)
// address: 0x001e41d5
void __thiscall
Caver::TouchableComponent::InitWithComponent(TouchableComponent *this,TouchableComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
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
      goto joined_r0x0033f4a4;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  lVar2 = *(long *)(param_1 + 0xa0);
joined_r0x0033f4a4:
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
                    // WARNING: Could not recover jumptable at 0x0033f534. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::TouchableComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:89486-89500 (impl)
// address: 0x001e43d9
void __thiscall
Caver::TouchableComponent::ValueForBindedProperty(TouchableComponent *this,int param_1)

{
  if (param_1 == 1) {
    BindingValue::ValueWithProgram((BindingValue *)(this + 0x80),(Program *)0x1);
    return;
  }
  if (param_1 == 0) {
    BindingValue::ValueWithFloat((BindingValue *)this,*(float *)(this + 0x70));
    return;
  }
  Component::ValueForBindedProperty((int)this);
  return;
}


// Caver::TouchableComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:89526-89587 (impl)
// address: 0x001e4405
void __thiscall
Caver::TouchableComponent::SetValueForBindedProperty
          (TouchableComponent *this,int param_1,BindingValue *param_2)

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
  if (param_1 == 1) {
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
  else if (param_1 == 0) {
    *(undefined4 *)(this + 0x70) = **(undefined4 **)(param_2 + 8);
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


// Caver::TouchableComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:89627-89634 (impl)
// address: 0x001e44cb
void Caver::TouchableComponent::Prepare(void)

{
  TouchableComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::TouchableComponent::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:89687-89692 (impl)
// address: 0x001e4541
void Caver::TouchableComponent::TouchBegan(FWTouch *param_1)

{
  Trigger((TouchableComponent *)param_1);
  return;
}


// Caver::TouchableComponent::Trigger()
// source: libswordigo_v1.4.12.so.c:89699-89769 (impl)
// address: 0x001e4545
void __thiscall Caver::TouchableComponent::Trigger(TouchableComponent *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  SceneObject *this_00;
  long lVar6;
  ProgramState *pPVar7;
  undefined1 auStack_60 [8];
  long *local_58;
  ProgramState *local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(long *)(this + 0x98) != 0) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_50 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_50,*(SceneObject **)(this + 0x28));
      ProgramState::Execute(local_50,1);
    }
    if ((local_48 != (long *)0x0) &&
       (lVar6 = local_48[1], local_48[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar6 = local_48[2];
      local_48[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  psVar5 = (string *)AudioSystem::sharedSystem();
  FUN_00666bb8(&local_50,"click",auStack_60);
  AudioSystem::PlaySoundEffectWithName(psVar5,1.0);
  if ((local_58 != (long *)0x0) &&
     (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if (local_50 + -0x18 != (ProgramState *)&DAT_007fd2e0) {
    pPVar7 = local_50 + -8;
    do {
      iVar3 = *(int *)pPVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pPVar7,0x10);
      if (bVar2) {
        *(int *)pPVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_50 + -0x18);
      this_00 = *(SceneObject **)(this + 0x78);
      goto joined_r0x0033ff2c;
    }
  }
  this_00 = *(SceneObject **)(this + 0x78);
joined_r0x0033ff2c:
  if (this_00 == (SceneObject *)0x0) {
    this_00 = *(SceneObject **)(this + 0x28);
  }
  SceneObject::HandleMessage(this_00,0x16,this);
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::TouchableComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:89885-89890 (impl)
bool __thiscall
Caver::TouchableComponent::ImplementsInterface(TouchableComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::TouchableComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:89896-89903 (impl)
void __thiscall
Caver::TouchableComponent::RegisterInterfaces(TouchableComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::TouchableComponent::Create()
// source: libswordigo_v1.4.12.so.c:99548-99556 (impl)
TouchableComponent * Caver::TouchableComponent::Create(void)

{
  TouchableComponent *this;
  
  this = operator_new(0xa8);
  TouchableComponent(this);
  return this;
}


// Caver::Proto::TouchableComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231736-231744 (impl)
// address: 0x0024a911
void __thiscall Caver::Proto::TouchableComponent::InitAsDefaultInstance(TouchableComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::TouchableComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:231750-231757 (impl)
// address: 0x0024a921
long Caver::Proto::TouchableComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::TouchableComponent::TouchableComponent()
// source: libswordigo_v1.4.12.so.c:284186-284194 (impl)
// address: 0x0026a1e1
void __thiscall Caver::Proto::TouchableComponent::TouchableComponent(TouchableComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__TouchableComponent_007c94c8;
  return;
}


// Caver::Proto::TouchableComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:284200-284207 (impl)
// address: 0x0026a1fd
void __thiscall Caver::Proto::TouchableComponent::SharedCtor(TouchableComponent *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::TouchableComponent::TouchableComponent(Caver::Proto::TouchableComponent const&)
// source: libswordigo_v1.4.12.so.c:284213-284225 (impl)
// address: 0x0026a209
void __thiscall
Caver::Proto::TouchableComponent::TouchableComponent
          (TouchableComponent *this,TouchableComponent *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
                    // catch() { ... } // from try @ 0042ed4c with catch @ 0042ee00
  *(undefined ***)this = &PTR__TouchableComponent_007c94c8;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::TouchableComponent::MergeFrom(Caver::Proto::TouchableComponent const&)
// source: libswordigo_v1.4.12.so.c:284231-284314 (impl)
// address: 0x0026a245
void __thiscall
Caver::Proto::TouchableComponent::MergeFrom(TouchableComponent *this,TouchableComponent *param_1)

{
  TouchableComponent *pTVar1;
  undefined4 uVar2;
  TouchableComponent TVar3;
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
                    // try { // try from 0042eed8 to 0052eeff has its CatchHandler @ 0042f05c
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x57c2);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    TVar3 = param_1[0x18];
  }
  else {
    TVar3 = param_1[0x18];
  }
  if (TVar3 != (TouchableComponent)0x0) {
    uVar6 = (uint)(byte)TVar3;
    if (((byte)TVar3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
                    // catch() { ... } // from try @ 0042ef74 with catch @ 0042ee70
                    // catch() { ... } // from try @ 0042f198 with catch @ 0042ee70
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      *(undefined4 *)(this + 0xc) = uVar2;
      uVar6 = *(uint *)(param_1 + 0x18);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      this_00 = *(Program **)(this + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x10) = this_00;
      }
      pTVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pTVar1 = param_1;
      }
      Program::MergeFrom(this_00,*(Program **)(pTVar1 + 0x10));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::TouchableComponent::~TouchableComponent()

void __thiscall Caver::Proto::TouchableComponent::~TouchableComponent(TouchableComponent *this)

{
                    // try { // try from 0042ef6c to 0052ef73 has its CatchHandler @ 0042f13c
                    // try { // try from 0042ef74 to 0052f09f has its CatchHandler @ 0042ee70
  *(undefined ***)this = &PTR__TouchableComponent_007c94c8;
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::TouchableComponent::SharedDtor()



// Caver::Proto::TouchableComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:284315-284325 (impl)
// address: 0x0026a369
void __thiscall Caver::Proto::TouchableComponent::SharedDtor(TouchableComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0042f000. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::TouchableComponent::Clear()
// source: libswordigo_v1.4.12.so.c:284379-284395 (impl)
// address: 0x0026a3d1
void __thiscall Caver::Proto::TouchableComponent::Clear(TouchableComponent *this)

{
                    // try { // try from 0042f0cc to 0052f0d3 has its CatchHandler @ 0042f128
  if (((this[0x18] != (TouchableComponent)0x0) &&
      (*(undefined4 *)(this + 0xc) = 0, ((byte)this[0x18] >> 1 & 1) != 0)) &&
     (*(Program **)(this + 0x10) != (Program *)0x0)) {
    Program::Clear(*(Program **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}



// Caver::Proto::TouchableComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::TouchableComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:284396-284522 (impl)
// address: 0x0026a3f1
void __thiscall
Caver::Proto::TouchableComponent::MergePartialFromCodedStream
          (TouchableComponent *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  Program *this_00;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 0042f0a0 with catch @ 0042f124
                    // catch() { ... } // from try @ 0042f0cc with catch @ 0042f128
LAB_0042f130:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
                    // catch() { ... } // from try @ 0042ef6c with catch @ 0042f13c
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_0042f170;
LAB_0042f2dc:
      uVar7 = 1;
      goto LAB_0042f2e8;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_0042f2dc;
LAB_0042f170:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 == 1) {
                    // try { // try from 0042f198 to 0052f1bb has its CatchHandler @ 0042ee70
      if ((uVar8 & 7) == 5) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_4c);
        if ((uVar6 & 1) == 0) goto LAB_0042f2e4;
                    // catch() { ... } // from try @ 0042f190 with catch @ 0042f1b8
                    // catch() { ... } // from try @ 0042f1d0 with catch @ 0042f1bc
        *(uint *)(this + 0xc) = local_4c;
        uVar8 = *(uint *)(this + 0x18) | 1;
        *(uint *)(this + 0x18) = uVar8;
        pcVar2 = *(char **)(param_1 + 8);
                    // try { // try from 0042f1cc to 0052f1cf has its CatchHandler @ 0042f1e0
                    // try { // try from 0042f1d0 to 0052f1f3 has its CatchHandler @ 0042f1bc
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
                    // catch() { ... } // from try @ 0042f1cc with catch @ 0042f1e0
          *(char **)(param_1 + 8) = pcVar2 + 1;
          goto LAB_0042f1e8;
        }
      }
      else {
LAB_0042f238:
        if ((uVar8 & 7) == 4) goto LAB_0042f2dc;
        uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
        if ((uVar6 & 1) == 0) {
LAB_0042f2e4:
          uVar7 = 0;
          goto LAB_0042f2e8;
        }
      }
      goto LAB_0042f130;
    }
    if ((iVar5 != 2) || ((uVar8 & 7) != 2)) goto LAB_0042f238;
                    // try { // try from 0042f190 to 0052f197 has its CatchHandler @ 0042f1b8
    uVar8 = *(uint *)(this + 0x18);
LAB_0042f1e8:
    this_00 = *(Program **)(this + 0x10);
    *(uint *)(this + 0x18) = uVar8 | 2;
                    // try { // try from 0042f1f4 to 0052f213 has its CatchHandler @ 0042f1f4
                    // catch() { ... } // from try @ 0042f1f4 with catch @ 0042f1f4
                    // catch() { ... } // from try @ 0042f218 with catch @ 0042f1f4
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x10) = this_00;
    }
    pbVar1 = *(byte **)(param_1 + 8);
                    // try { // try from 0042f214 to 0052f217 has its CatchHandler @ 0042f2d0
                    // try { // try from 0042f218 to 0052f2e3 has its CatchHandler @ 0042f1f4
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_0042f2e4;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = iVar5 + 1;
    if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_0042f2e4;
    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
    uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
    if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0042f2e4;
    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
    if (0 < *(int *)(param_1 + 0x38)) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
    if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
      uVar7 = 1;
                    // catch() { ... } // from try @ 0042f214 with catch @ 0042f2d0
      *(undefined4 *)(param_1 + 0x20) = 0;
      param_1[0x24] = (CodedInputStream)0x1;
LAB_0042f2e8:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}



// Caver::Proto::TouchableComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::TouchableComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:284598-284611 (impl)
// address: 0x0026a611
void Caver::Proto::TouchableComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  TouchableComponent *in_x1;
  
  MergeFrom((TouchableComponent *)param_1,in_x1);
  return;
                    // try { // try from 0042f42c to 0052f42f has its CatchHandler @ 0042f4dc
}



// Caver::Proto::TouchableComponent::CopyFrom(Caver::Proto::TouchableComponent const&)



// Caver::Proto::TouchableComponent::CopyFrom(Caver::Proto::TouchableComponent const&)
// source: libswordigo_v1.4.12.so.c:284612-284639 (impl)
// address: 0x0026a615
void __thiscall
Caver::Proto::TouchableComponent::CopyFrom(TouchableComponent *this,TouchableComponent *param_1)

{
  if (param_1 != this) {
                    // try { // try from 0042f450 to 0052f477 has its CatchHandler @ 0042f52c
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // try { // try from 0042f478 to 0052f4ff has its CatchHandler @ 0042f3c8
  return;
}



// Caver::Proto::TouchableComponent::IsInitialized() const

undefined8 Caver::Proto::TouchableComponent::IsInitialized(void)

{
  return 1;
}



// Caver::Proto::TouchableComponent::Swap(Caver::Proto::TouchableComponent*)



// Caver::Proto::TouchableComponent::Swap(Caver::Proto::TouchableComponent*)
// source: libswordigo_v1.4.12.so.c:284640-284660 (impl)
// address: 0x0026a63b
void __thiscall
Caver::Proto::TouchableComponent::Swap(TouchableComponent *this,TouchableComponent *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    uVar1 = *(undefined8 *)(this + 8);
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined8 *)(param_1 + 0x10) = uVar2;
  }
  return;
}


