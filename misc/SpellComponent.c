// Caver::SpellComponent::ShouldChannel()
// source: libswordigo_v1.4.12.so.c:137250-137254 (impl)
undefined8 Caver::SpellComponent::ShouldChannel(void)

{
  return 0;
}


// Caver::SpellComponent::StartChanneling()
// source: libswordigo_v1.4.12.so.c:137260-137264 (impl)
void Caver::SpellComponent::StartChanneling(void)

{
  return;
}


// Caver::SpellComponent::StopChanneling()
// source: libswordigo_v1.4.12.so.c:137270-137274 (impl)
void Caver::SpellComponent::StopChanneling(void)

{
  return;
}


// Caver::SpellComponent::Interface()
// source: libswordigo_v1.4.12.so.c:137290-137294 (impl)
code * Caver::SpellComponent::Interface(void)

{
  return Interface;
}


// Caver::SpellComponent::SpellComponent()
// source: libswordigo_v1.4.12.so.c:147265-147294 (impl)
// address: 0x0020d329
void __thiscall Caver::SpellComponent::SpellComponent(SpellComponent *this)

{
  SpellComponent *pSVar1;
  
  *(undefined4 *)(this + 8) = 0;
  this[0x30] = (SpellComponent)0x0;
  *(undefined1 **)(this + 0x38) = &DAT_007fd2f8;
  pSVar1 = this + 0x48;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)pSVar1 = 0;
  *(undefined ***)this = &PTR__SpellComponent_007c1220;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined1 **)(this + 0x90) = &DAT_007fd2f8;
  this[0xb8] = (SpellComponent)0x0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(SpellComponent **)(this + 0x58) = pSVar1;
  *(SpellComponent **)(this + 0x60) = pSVar1;
  *(undefined ***)(this + 0x18) = &PTR_UpdateWhenPaused_007c1398;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007c1358;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  return;
}


// Caver::SpellComponent::InitWithComponent(Caver::SpellComponent const*)
// source: libswordigo_v1.4.12.so.c:147300-147351 (impl)
// address: 0x0020d399
void __thiscall
Caver::SpellComponent::InitWithComponent(SpellComponent *this,SpellComponent *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_0066a6a8(this + 0x38,param_1 + 0x38);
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
      goto joined_r0x0038fa50;
    }
  }
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  lVar2 = *(long *)(param_1 + 0xb0);
joined_r0x0038fa50:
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
                    // WARNING: Could not recover jumptable at 0x0038fae0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  return;
}


// Caver::SpellComponent::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:147414-147485 (impl)
// address: 0x0020d4a9
void __thiscall Caver::SpellComponent::GetBindings(SpellComponent *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  undefined1 auStack_80 [8];
  long local_78 [2];
  undefined4 local_68 [2];
  long local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  Component::GetBindings((Component *)this,param_1);
  FUN_00666bb8(local_78,"onCast",auStack_80);
  local_68[0] = 0;
  FUN_0066a528(&local_60,local_78);
  local_50 = 0;
  local_58 = 0x600000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_68);
  }
  else {
    *puVar2 = local_68[0];
    FUN_0066a528(puVar2 + 2,&local_60);
    puVar2[6] = local_50;
    *(undefined8 *)(puVar2 + 4) = local_58;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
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
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::SpellComponent::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:147531-147540 (impl)
// address: 0x0020d555
void __thiscall Caver::SpellComponent::ValueForBindedProperty(SpellComponent *this,int param_1)

{
  if (param_1 != 0) {
    Component::ValueForBindedProperty((int)this);
    return;
  }
  BindingValue::ValueWithProgram((BindingValue *)(this + 0x90),(Program *)0x0);
  return;
}


// Caver::SpellComponent::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:147561-147619 (impl)
// address: 0x0020d575
void __thiscall
Caver::SpellComponent::SetValueForBindedProperty
          (SpellComponent *this,int param_1,BindingValue *param_2)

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
    FUN_0066a6a8(this + 0x90,aPStack_60);
    if (lStack_50 != 0) {
      *(long *)(lStack_50 + 8) = *(long *)(lStack_50 + 8) + 1;
    }
    plVar3 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = local_58;
    *(long *)(this + 0xa0) = lStack_50;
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
    plVar3 = *(long **)(this + 0xb0);
    *(undefined8 *)(this + 0xa8) = local_48;
    *(long *)(this + 0xb0) = lStack_40;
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


// Caver::SpellComponent::Prepare()
// source: libswordigo_v1.4.12.so.c:147659-147666 (impl)
// address: 0x0020d633
void Caver::SpellComponent::Prepare(void)

{
  SpellComponent *in_x0;
  
  RegisterLibrary(in_x0);
  return;
}


// Caver::SpellComponent::Cast()
// source: libswordigo_v1.4.12.so.c:147775-147821 (impl)
// address: 0x0020d6c1
void __thiscall Caver::SpellComponent::Cast(SpellComponent *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  ProgramState *local_38;
  long *local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(this + 0x70);
  if (lVar3 != 0) {
    fVar4 = *(float *)(lVar3 + 0x78);
    uVar5 = *(undefined8 *)(*(long *)(this + 0x28) + 0x70);
    fVar6 = *(float *)(*(long *)(this + 0x28) + 0x78);
    *(ulong *)(this + 0x78) =
         CONCAT44((float)((ulong)*(undefined8 *)(lVar3 + 0x70) >> 0x20) -
                  (float)((ulong)uVar5 >> 0x20),(float)*(undefined8 *)(lVar3 + 0x70) - (float)uVar5)
    ;
    *(float *)(this + 0x80) = fVar4 - fVar6;
  }
  if (*(long *)(this + 0xa8) != 0) {
    Component::NewProgramStateForProgram((Program *)this);
    if (local_38 != (ProgramState *)0x0) {
      SceneObjectLib::PushSceneObject(local_38,*(SceneObject **)(this + 0x28));
      ProgramState::Execute(local_38,1);
    }
    if ((local_30 != (long *)0x0) &&
       (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar3 = local_30[2];
      local_30[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_30 + 0x18))(local_30);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::SpellComponent::CastPoint()
// source: libswordigo_v1.4.12.so.c:147827-147855 (impl)
// address: 0x0020d765
void Caver::SpellComponent::CastPoint(void)

{
  int iVar1;
  long in_x0;
  long *plVar2;
  undefined8 *in_x8;
  float fVar3;
  float fVar4;
  
  plVar2 = *(long **)(in_x0 + 0x70);
  if (plVar2 != (long *)0x0) {
    *(int *)(plVar2 + 1) = (int)plVar2[1] + 1;
  }
  fVar3 = *(float *)(plVar2 + 0xf);
  fVar4 = *(float *)(in_x0 + 0x80);
  *in_x8 = CONCAT44((float)((ulong)plVar2[0xe] >> 0x20) -
                    (float)((ulong)*(undefined8 *)(in_x0 + 0x78) >> 0x20),
                    (float)plVar2[0xe] - (float)*(undefined8 *)(in_x0 + 0x78));
  *(float *)(in_x8 + 1) = fVar3 - fVar4;
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00390360. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// Caver::SpellComponent::ImplementsInterface(long)
// source: libswordigo_v1.4.12.so.c:147975-147979 (impl)
bool __thiscall Caver::SpellComponent::ImplementsInterface(SpellComponent *this,long param_1)

{
  return (code *)param_1 == Interface;
}


// Caver::SpellComponent::RegisterInterfaces(Caver::ComponentManager*)
// source: libswordigo_v1.4.12.so.c:147985-147992 (impl)
void __thiscall
Caver::SpellComponent::RegisterInterfaces(SpellComponent *this,ComponentManager *param_1)

{
  Component::RegisterInterface((Component *)this,param_1,(long)Interface);
  Component::RegisterInterfaces((ComponentManager *)this);
  return;
}


// Caver::Proto::SpellComponent::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232066-232074 (impl)
// address: 0x0024abc9
void __thiscall Caver::Proto::SpellComponent::InitAsDefaultInstance(SpellComponent *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::SpellComponent::default_instance()
// source: libswordigo_v1.4.12.so.c:232080-232087 (impl)
// address: 0x0024abd9
long Caver::Proto::SpellComponent::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SpellComponent::SpellComponent()
// source: libswordigo_v1.4.12.so.c:292544-292552 (impl)
// address: 0x0026f345
void __thiscall Caver::Proto::SpellComponent::SpellComponent(SpellComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__SpellComponent_007c9ae0;
  return;
}


// Caver::Proto::SpellComponent::SharedCtor()
// source: libswordigo_v1.4.12.so.c:292558-292565 (impl)
// address: 0x0026f35d
void __thiscall Caver::Proto::SpellComponent::SharedCtor(SpellComponent *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::SpellComponent::SpellComponent(Caver::Proto::SpellComponent const&)
// source: libswordigo_v1.4.12.so.c:292571-292587 (impl)
// address: 0x0026f369
void __thiscall
Caver::Proto::SpellComponent::SpellComponent(SpellComponent *this,SpellComponent *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__SpellComponent_007c9ae0;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
                    // try { // try from 00436e58 to 00536e63 has its CatchHandler @ 00436f8c
  return;
}



// Caver::Proto::SpellComponent::MergeFrom(Caver::Proto::SpellComponent const&)



// Caver::Proto::SpellComponent::MergeFrom(Caver::Proto::SpellComponent const&)
// source: libswordigo_v1.4.12.so.c:292588-292660 (impl)
// address: 0x0026f3a1
void __thiscall
Caver::Proto::SpellComponent::MergeFrom(SpellComponent *this,SpellComponent *param_1)

{
  SpellComponent *pSVar1;
  SpellComponent SVar2;
  long lVar3;
  LogMessage *pLVar4;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // try { // try from 00436ea4 to 00536eaf has its CatchHandler @ 0043702c
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x64b4);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
    SVar2 = param_1[0x18];
  }
  else {
    SVar2 = param_1[0x18];
  }
  if (((byte)SVar2 & 1) != 0) {
    this_00 = *(Program **)(this + 0x10);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    if (this_00 == (Program *)0x0) {
                    // try { // try from 00436f10 to 00536f1b has its CatchHandler @ 00436fdc
      this_00 = operator_new(0x30);
      Program::Program(this_00);
                    // try { // try from 00436f1c to 00536faf has its CatchHandler @ 00436dac
      *(Program **)(this + 0x10) = this_00;
    }
    pSVar1 = default_instance_;
    if (*(long *)(param_1 + 0x10) != 0) {
      pSVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pSVar1 + 0x10));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::SpellComponent::~SpellComponent()

void __thiscall Caver::Proto::SpellComponent::~SpellComponent(SpellComponent *this)

{
                    // try { // try from 00436fb0 to 00537077 has its CatchHandler @ 00437080
  *(undefined ***)this = &PTR__SpellComponent_007c9ae0;
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // catch() { ... } // from try @ 00436f10 with catch @ 00436fdc
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::SpellComponent::SharedDtor()



// Caver::Proto::SpellComponent::SharedDtor()
// source: libswordigo_v1.4.12.so.c:292661-292672 (impl)
// address: 0x0026f4b1
void __thiscall Caver::Proto::SpellComponent::SharedDtor(SpellComponent *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x0043702c. Too many branches
                    // WARNING: Treating indirect jump as call
                    // catch() { ... } // from try @ 00436ea4 with catch @ 0043702c
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::SpellComponent::Clear()
// source: libswordigo_v1.4.12.so.c:292728-292743 (impl)
// address: 0x0026f519
void __thiscall Caver::Proto::SpellComponent::Clear(SpellComponent *this)

{
                    // try { // try from 004370fc to 00537123 has its CatchHandler @ 004371a4
  if ((((byte)this[0x18] & 1) != 0) && (*(Program **)(this + 0x10) != (Program *)0x0)) {
    Program::Clear(*(Program **)(this + 0x10));
  }
  *(undefined4 *)(this + 0x18) = 0;
                    // try { // try from 00437124 to 005371c7 has its CatchHandler @ 00437084
  return;
}



// Caver::Proto::SpellComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::SpellComponent::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:292744-292838 (impl)
// address: 0x0026f539
void __thiscall
Caver::Proto::SpellComponent::MergePartialFromCodedStream
          (SpellComponent *this,CodedInputStream *param_1)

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
                    // catch(type#1 @ 00000000) { ... } // from try @ 004370fc with catch @ 004371a4
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 10) goto LAB_00437184;
LAB_004371bc:
      this_00 = *(Program **)(this + 0x10);
                    // try { // try from 004371c8 to 005371ef has its CatchHandler @ 004371f8
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      if (this_00 == (Program *)0x0) {
        this_00 = operator_new(0x30);
        Program::Program(this_00);
        *(Program **)(this + 0x10) = this_00;
      }
      pbVar1 = *(byte **)(param_1 + 8);
                    // try { // try from 004371f0 to 005371fb has its CatchHandler @ 00437084
      if ((*(byte **)(param_1 + 0x10) <= pbVar1) || ((char)*pbVar1 < '\0')) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar6 & 1) != 0) goto LAB_0043721c;
        goto LAB_00437298;
      }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004371c8 with catch @ 004371f8
                    // try { // try from 004371fc to 00537287 has its CatchHandler @ 004371fc
                    // catch() { ... } // from try @ 004371fc with catch @ 004371fc
                    // catch() { ... } // from try @ 0043728c with catch @ 004371fc
                    // catch() { ... } // from try @ 004372d8 with catch @ 004371fc
                    // catch() { ... } // from try @ 0043731c with catch @ 004371fc
                    // catch() { ... } // from try @ 00437344 with catch @ 004371fc
      local_4c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
LAB_0043721c:
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_00437298;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
      uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00437298;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
                    // try { // try from 00437288 to 0053728b has its CatchHandler @ 00437398
        uVar7 = 1;
                    // try { // try from 0043728c to 005372d3 has its CatchHandler @ 004371fc
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_004372a4:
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
    if (bVar2 == 10) goto LAB_004371bc;
LAB_00437184:
    if ((uVar4 == 0) || ((uVar4 & 7) == 4)) {
      uVar7 = 1;
      goto LAB_004372a4;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
  } while ((uVar6 & 1) != 0);
LAB_00437298:
  uVar7 = 0;
  goto LAB_004372a4;
}



// Caver::Proto::SpellComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::SpellComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:292903-292910 (impl)
// address: 0x0026f6c5
void Caver::Proto::SpellComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SpellComponent *in_x1;
  
  MergeFrom((SpellComponent *)param_1,in_x1);
  return;
}


// Caver::Proto::SpellComponent::CopyFrom(Caver::Proto::SpellComponent const&)
// source: libswordigo_v1.4.12.so.c:292916-292945 (impl)
// address: 0x0026f6c9
void __thiscall Caver::Proto::SpellComponent::CopyFrom(SpellComponent *this,SpellComponent *param_1)

{
                    // catch() { ... } // from try @ 00437288 with catch @ 00437398
                    // try { // try from 004373ac to 005373df has its CatchHandler @ 004373ac
                    // catch() { ... } // from try @ 004373ac with catch @ 004373ac
                    // catch() { ... } // from try @ 00437978 with catch @ 004373ac
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}



// Caver::Proto::SpellComponent::IsInitialized() const

undefined8 Caver::Proto::SpellComponent::IsInitialized(void)

{
                    // try { // try from 004373e0 to 005373f3 has its CatchHandler @ 004382bc
  return 1;
}



// Caver::Proto::SpellComponent::Swap(Caver::Proto::SpellComponent*)



// Caver::Proto::SpellComponent::Swap(Caver::Proto::SpellComponent*)
// source: libswordigo_v1.4.12.so.c:292946-292991 (impl)
// address: 0x0026f6ef
void __thiscall Caver::Proto::SpellComponent::Swap(SpellComponent *this,SpellComponent *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
                    // try { // try from 00437404 to 0053740f has its CatchHandler @ 00438250
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



// Caver::Proto::SpellComponent::GetTypeName() const

void __thiscall Caver::Proto::SpellComponent::GetTypeName(SpellComponent *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
                    // try { // try from 00437438 to 00537473 has its CatchHandler @ 004381ec
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::DimensionObjectComponent::DimensionObjectComponent()



