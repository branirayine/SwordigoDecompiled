// Caver::Proto::ObjectTemplate::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:229933-229941 (impl)
// address: 0x00249a19
void __thiscall Caver::Proto::ObjectTemplate::InitAsDefaultInstance(ObjectTemplate *this)

{
  if (SceneObject::default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  *(long *)(this + 0x10) = SceneObject::default_instance_;
  return;
}


// Caver::Proto::ObjectTemplate::ObjectTemplate()
// source: libswordigo_v1.4.12.so.c:232933-232941 (impl)
// address: 0x0024b4bd
void __thiscall Caver::Proto::ObjectTemplate::ObjectTemplate(ObjectTemplate *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  *(undefined ***)this = &PTR__ObjectTemplate_007c7308;
  return;
}


// Caver::Proto::ObjectTemplate::SharedCtor()
// source: libswordigo_v1.4.12.so.c:232947-232954 (impl)
// address: 0x0024b4dd
void __thiscall Caver::Proto::ObjectTemplate::SharedCtor(ObjectTemplate *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  return;
}


// Caver::Proto::ObjectTemplate::ObjectTemplate(Caver::Proto::ObjectTemplate const&)
// source: libswordigo_v1.4.12.so.c:232973-232983 (impl)
// address: 0x0024b519
void __thiscall
Caver::Proto::ObjectTemplate::ObjectTemplate(ObjectTemplate *this,ObjectTemplate *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__ObjectTemplate_007c7308;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ObjectTemplate::MergeFrom(Caver::Proto::ObjectTemplate const&)
// source: libswordigo_v1.4.12.so.c:232989-233055 (impl)
// address: 0x0024b559
void __thiscall
Caver::Proto::ObjectTemplate::MergeFrom(ObjectTemplate *this,ObjectTemplate *param_1)

{
  ObjectTemplate *pOVar1;
  ObjectTemplate OVar2;
  long lVar3;
  LogMessage *pLVar4;
  SceneObject *this_00;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x456);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  OVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)OVar2;
  if (OVar2 != (ObjectTemplate)0x0) {
    if (((byte)OVar2 & 1) != 0) {
      this_00 = *(SceneObject **)(this + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (this_00 == (SceneObject *)0x0) {
        this_00 = operator_new(0x90);
        *(SceneObject **)(this_00 + 0x20) = this_00 + 0x38;
        *(undefined4 *)(this_00 + 0x30) = 4;
        *(undefined4 *)(this_00 + 0x68) = 0x3f800000;
        *(undefined8 *)(this_00 + 0x28) = 0;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined ***)this_00 = &PTR__SceneObject_007c73f8;
        *(undefined8 *)(this_00 + 0x58) = 0;
        *(undefined8 *)(this_00 + 0x60) = 0;
        *(undefined8 *)(this_00 + 0x70) = 0;
        this_00[0x78] = (SceneObject)0x0;
        *(undefined8 *)(this_00 + 0x80) = 0;
        *(undefined4 *)(this_00 + 0x88) = 0;
        *(undefined8 **)(this_00 + 0x18) = &SceneObject::_default_identifier_;
        *(undefined8 **)(this_00 + 0x10) = &SceneObject::_default_template_name_;
        *(SceneObject **)(this + 0x10) = this_00;
      }
      pOVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pOVar1 = param_1;
      }
      SceneObject::MergeFrom(this_00,*(SceneObject **)(pOVar1 + 0x10));
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::ObjectTemplate::SharedDtor()
// source: libswordigo_v1.4.12.so.c:233076-233086 (impl)
// address: 0x0024b6cd
void __thiscall Caver::Proto::ObjectTemplate::SharedDtor(ObjectTemplate *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x003fbef4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::ObjectTemplate::default_instance()
// source: libswordigo_v1.4.12.so.c:233119-233126 (impl)
// address: 0x0024b711
long Caver::Proto::ObjectTemplate::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ObjectTemplate::Clear()
// source: libswordigo_v1.4.12.so.c:233149-233160 (impl)
// address: 0x0024b765
void __thiscall Caver::Proto::ObjectTemplate::Clear(ObjectTemplate *this)

{
  if (this[0x1c] != (ObjectTemplate)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) && (*(SceneObject **)(this + 0x10) != (SceneObject *)0x0)) {
      SceneObject::Clear(*(SceneObject **)(this + 0x10));
    }
    *(undefined4 *)(this + 0x18) = 0x3f800000;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::ObjectTemplate::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:233216-233333 (impl)
// address: 0x0024b849
void __thiscall
Caver::Proto::ObjectTemplate::MergePartialFromCodedStream
          (ObjectTemplate *this,CodedInputStream *param_1)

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
  SceneObject *this_00;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
LAB_003fc1a4:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar9 = uVar6 & 0xffffffff;
    *(int *)(param_1 + 0x20) = (int)uVar6;
    if ((int)uVar6 != 0) goto LAB_003fc1e4;
LAB_003fc380:
    uVar7 = 1;
    goto LAB_003fc38c;
  }
  uVar9 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
  *(byte **)(param_1 + 8) = pbVar1 + 1;
  if (bVar3 == 0) goto LAB_003fc380;
LAB_003fc1e4:
  iVar5 = (int)(uVar9 >> 3);
  uVar8 = (uint)uVar9;
  if (iVar5 != 1) {
    if ((iVar5 == 2) && ((uVar8 & 7) == 5)) {
LAB_003fc338:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_5c);
      if ((uVar6 & 1) == 0) goto LAB_003fc388;
      *(uint *)(this + 0x18) = local_5c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003fc38c:
        if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
    else {
LAB_003fc298:
      if ((uVar8 & 7) == 4) goto LAB_003fc380;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) goto LAB_003fc388;
    }
    goto LAB_003fc1a4;
  }
  if ((uVar8 & 7) != 2) goto LAB_003fc298;
  this_00 = *(SceneObject **)(this + 0x10);
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
  if (this_00 == (SceneObject *)0x0) {
    this_00 = operator_new(0x90);
    *(undefined ***)this_00 = &PTR__SceneObject_007c73f8;
    *(SceneObject **)(this_00 + 0x20) = this_00 + 0x38;
    *(undefined8 *)(this_00 + 0x28) = 0;
    *(undefined4 *)(this_00 + 0x30) = 4;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined8 **)(this_00 + 0x18) = &SceneObject::_default_identifier_;
    *(undefined8 **)(this_00 + 0x10) = &SceneObject::_default_template_name_;
    *(undefined8 *)(this_00 + 0x58) = 0;
    *(undefined8 *)(this_00 + 0x60) = 0;
    *(undefined4 *)(this_00 + 0x68) = 0x3f800000;
    *(undefined8 *)(this_00 + 0x70) = 0;
    this_00[0x78] = (SceneObject)0x0;
    *(undefined8 *)(this_00 + 0x80) = 0;
    *(undefined4 *)(this_00 + 0x88) = 0;
    *(SceneObject **)(this + 0x10) = this_00;
  }
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
    local_5c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
    if ((uVar6 & 1) == 0) goto LAB_003fc388;
  }
  iVar5 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar5 + 1;
  if (iVar5 < *(int *)(param_1 + 0x3c)) {
    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
    uVar6 = SceneObject::MergePartialFromCodedStream(this_00,param_1);
    if (((uVar6 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003fc338;
      }
      goto LAB_003fc1a4;
    }
  }
LAB_003fc388:
  uVar7 = 0;
  goto LAB_003fc38c;
}


// Caver::Proto::ObjectTemplate::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:233338-233363 (impl)
// const

void __thiscall
Caver::Proto::ObjectTemplate::SerializeWithCachedSizes
          (ObjectTemplate *this,CodedOutputStream *param_1)

{
  ObjectTemplate *pOVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x1c);
  if ((uVar2 & 1) != 0) {
    pOVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pOVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (1,*(MessageLite **)(pOVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x1c);
  }
  if ((uVar2 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::ObjectTemplate::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:233414-233421 (impl)
// address: 0x0024baa9
void Caver::Proto::ObjectTemplate::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ObjectTemplate *in_x1;
  
  MergeFrom((ObjectTemplate *)param_1,in_x1);
  return;
}


// Caver::Proto::ObjectTemplate::CopyFrom(Caver::Proto::ObjectTemplate const&)
// source: libswordigo_v1.4.12.so.c:233581-233590 (impl)
// address: 0x0024bd51
void __thiscall Caver::Proto::ObjectTemplate::CopyFrom(ObjectTemplate *this,ObjectTemplate *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ObjectTemplate::Swap(Caver::Proto::ObjectTemplate*)
// source: libswordigo_v1.4.12.so.c:233619-233637 (impl)
// address: 0x0024bdad
void __thiscall Caver::Proto::ObjectTemplate::Swap(ObjectTemplate *this,ObjectTemplate *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::ObjectTemplate::ObjectTemplate()
// source: libswordigo_v1.4.12.so.c:475270-475281 (impl)
// address: 0x002e7aa5
void __thiscall Caver::ObjectTemplate::ObjectTemplate(ObjectTemplate *this)

{
                    // catch() { ... } // from try @ 0055ffc8 with catch @ 0056017c
  SceneObject::SceneObject((SceneObject *)this);
                    // catch() { ... } // from try @ 00560054 with catch @ 00560180
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0x3f800000;
  *(undefined ***)this = &PTR__SceneObject_007d4850;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007d48b0;
  return;
}


// Caver::ObjectTemplate::Process()
// source: libswordigo_v1.4.12.so.c:475337-475344 (impl)
// address: 0x002e7b4b
void Caver::ObjectTemplate::Process(void)

{
  SceneObject *in_x0;
  
  SceneObject::Process(in_x0);
  return;
}


// Caver::ObjectTemplate::UpdateBindingDependencies()
// source: libswordigo_v1.4.12.so.c:475350-475354 (impl)
// address: 0x002e7b4f
void Caver::ObjectTemplate::UpdateBindingDependencies(void)

{
  return;
}


// Caver::ObjectTemplate::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:475377-475616 (impl)
// address: 0x002e7b55
void __thiscall Caver::ObjectTemplate::GetBindings(ObjectTemplate *this,vector *param_1)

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
  
                    // try { // try from 0056028c to 00660343 has its CatchHandler @ 005601e8
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  FUN_00666bb8(local_78,"name",auStack_80);
  local_68[0] = 100;
  FUN_0066a528(&local_60,local_78);
  local_58 = 0x100000001;
  local_50 = 2;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_68);
  }
  else {
    *puVar2 = local_68[0];
    FUN_0066a528(puVar2 + 2,&local_60);
    puVar2[6] = local_50;
    *(undefined8 *)(puVar2 + 4) = local_58;
                    // catch() { ... } // from try @ 00560280 with catch @ 00560320
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
                    // try { // try from 00560344 to 0066034b has its CatchHandler @ 00560350
                    // try { // try from 0056034c to 006603cb has its CatchHandler @ 005601e8
                    // catch() { ... } // from try @ 00560344 with catch @ 00560350
                    // catch() { ... } // from try @ 00560228 with catch @ 00560354
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
                    // catch() { ... } // from try @ 00560464 with catch @ 00560504
    do {
      iVar1 = *piVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 005605dc to 006605ef has its CatchHandler @ 0056086c
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_78[0] + -8);
                    // try { // try from 00560528 to 0066052f has its CatchHandler @ 00560534
    do {
      iVar1 = *piVar6;
                    // try { // try from 00560530 to 006605af has its CatchHandler @ 005603cc
                    // catch() { ... } // from try @ 00560528 with catch @ 00560534
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 0056040c with catch @ 00560538
    } while (cVar3 != '\0');
                    // try { // try from 00560600 to 00660627 has its CatchHandler @ 005605b0
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,&LAB_00695b3c,auStack_80);
  local_68[0] = 0x65;
  FUN_0066a528(&local_60,local_78);
  local_50 = 0;
  local_58 = 0x500000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
                    // try { // try from 005603f4 to 00660407 has its CatchHandler @ 005605ac
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_68);
  }
  else {
    *puVar2 = local_68[0];
    FUN_0066a528(puVar2 + 2,&local_60);
                    // catch() { ... } // from try @ 00560210 with catch @ 005603c8
                    // try { // try from 005603cc to 006603f3 has its CatchHandler @ 005603cc
                    // catch() { ... } // from try @ 005603cc with catch @ 005603cc
                    // catch() { ... } // from try @ 00560418 with catch @ 005603cc
                    // catch() { ... } // from try @ 00560470 with catch @ 005603cc
                    // catch() { ... } // from try @ 00560530 with catch @ 005603cc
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
                    // try { // try from 00560628 to 00660633 has its CatchHandler @ 00560870
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
                    // try { // try from 0056040c to 00660417 has its CatchHandler @ 00560538
                    // try { // try from 00560418 to 00660463 has its CatchHandler @ 005603cc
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
                    // try { // try from 0056063c to 00660647 has its CatchHandler @ 00560870
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  FUN_00666bb8(local_78,"onLoad",auStack_80);
  local_68[0] = 0x66;
  FUN_0066a528(&local_60,local_78);
  local_50 = 0;
  local_58 = 0x600000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
                    // try { // try from 00560464 to 0066046f has its CatchHandler @ 00560504
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_68);
  }
  else {
                    // try { // try from 00560470 to 00660527 has its CatchHandler @ 005603cc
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
                    // catch() { ... } // from try @ 005603f4 with catch @ 005605ac
                    // try { // try from 005605b0 to 006605db has its CatchHandler @ 005605b0
                    // catch() { ... } // from try @ 005605b0 with catch @ 005605b0
                    // catch() { ... } // from try @ 00560600 with catch @ 005605b0
                    // catch() { ... } // from try @ 005606f8 with catch @ 005605b0
                    // catch() { ... } // from try @ 005607f0 with catch @ 005605b0
                    // catch() { ... } // from try @ 005608c4 with catch @ 005605b0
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
                    // try { // try from 0056067c to 0066067f has its CatchHandler @ 005607c0
                    // try { // try from 00560680 to 006606af has its CatchHandler @ 00560878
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



// non-virtual thunk to Caver::ObjectTemplate::GetBindings(std::vector<Caver::Binding,
// std::allocator<Caver::Binding> >*)

void __thiscall Caver::ObjectTemplate::GetBindings(ObjectTemplate *this,vector *param_1)

{
  GetBindings(this,param_1);
  return;
}



// Caver::ObjectTemplate::GetEnumValuesForBindedProperty(int, std::vector<Caver::BindingValue,
// std::allocator<Caver::BindingValue> >*)

int Caver::ObjectTemplate::GetEnumValuesForBindedProperty(int param_1,vector *param_2)

{
                    // try { // try from 0056089c to 006608c3 has its CatchHandler @ 00560924
  return param_1;
}



// non-virtual thunk to Caver::ObjectTemplate::GetEnumValuesForBindedProperty(int,
// std::vector<Caver::BindingValue, std::allocator<Caver::BindingValue> >*)

void __thiscall
Caver::ObjectTemplate::GetEnumValuesForBindedProperty
          (ObjectTemplate *this,int param_1,vector *param_2)

{
  return;
}



// Caver::ObjectTemplate::ValueForBindedProperty(int)



// Caver::ObjectTemplate::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:475617-475744 (impl)
// address: 0x002e7ca1
void Caver::ObjectTemplate::ValueForBindedProperty(int param_1)

{
  long *plVar1;
  long lVar2;
  byte bVar3;
  BindingValue *this;
  int iVar4;
  Program *in_x1;
  Program *extraout_x1;
  undefined4 *in_x8;
  long lVar5;
  undefined1 *local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  long local_40;
  long local_38;
  
  this = (BindingValue *)(ulong)(uint)param_1;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar4 = (int)in_x1;
                    // try { // try from 005608c4 to 00660927 has its CatchHandler @ 005605b0
  if (iVar4 == 0x66) {
    lVar5 = *(long *)(this + 0x58);
    plVar1 = *(long **)(this + 0x60);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    if (lVar5 == 0) {
      local_48 = 0;
      local_40 = 0;
      local_50 = 0;
      local_60 = &DAT_007fd2f8;
                    // try { // try from 005609a0 to 006609b3 has its CatchHandler @ 00560d74
      local_58 = 0;
      bVar3 = 0;
    }
    else {
      if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 005607e8 with catch @ 00560924
                    // catch() { ... } // from try @ 0056089c with catch @ 00560924
        plVar1[1] = plVar1[1] + 1;
      }
                    // try { // try from 00560928 to 00660953 has its CatchHandler @ 00560928
                    // catch() { ... } // from try @ 00560928 with catch @ 00560928
                    // catch() { ... } // from try @ 00560978 with catch @ 00560928
                    // catch() { ... } // from try @ 00560aac with catch @ 00560928
                    // catch() { ... } // from try @ 00560d14 with catch @ 00560928
      FUN_0066a528(&local_60,lVar5);
      local_58 = *(undefined8 *)(lVar5 + 8);
      local_50 = *(long *)(lVar5 + 0x10);
      if (local_50 != 0) {
        *(long *)(local_50 + 8) = *(long *)(local_50 + 8) + 1;
      }
                    // try { // try from 00560954 to 00660967 has its CatchHandler @ 00560e40
      local_48 = *(undefined8 *)(lVar5 + 0x18);
      local_40 = *(long *)(lVar5 + 0x20);
      in_x1 = extraout_x1;
      if (local_40 == 0) {
        bVar3 = 1;
      }
      else {
                    // try { // try from 0056096c to 00660977 has its CatchHandler @ 00560dd0
        bVar3 = 1;
        *(long *)(local_40 + 8) = *(long *)(local_40 + 8) + 1;
                    // try { // try from 00560978 to 0066099f has its CatchHandler @ 00560928
      }
    }
    BindingValue::ValueWithProgram((BindingValue *)&local_60,in_x1);
    Program::~Program((Program *)&local_60);
                    // try { // try from 005609d8 to 006609e3 has its CatchHandler @ 00560ccc
    if (((plVar1 != (long *)0x0) && (!(bool)(bVar3 ^ 1))) &&
       (lVar5 = plVar1[1], plVar1[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar5 = plVar1[2];
      plVar1[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // try { // try from 00560a00 to 00660a27 has its CatchHandler @ 00560cc8
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    if ((plVar1 != (long *)0x0) && (lVar5 = plVar1[1], plVar1[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar5 = plVar1[2];
                    // try { // try from 00560a34 to 00660a3b has its CatchHandler @ 00560c78
      plVar1[2] = lVar5 + -1;
                    // try { // try from 00560a3c to 00660a47 has its CatchHandler @ 00560c14
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  else if (iVar4 == 0x65) {
    BindingValue::ValueWithFloat(this,*(float *)(this + 0x130));
  }
  else if (iVar4 == 100) {
    BindingValue::ValueWithString(this + 0x50,(string *)in_x1);
  }
  else {
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::ObjectTemplate::ValueForBindedProperty(int)

void __thiscall Caver::ObjectTemplate::ValueForBindedProperty(ObjectTemplate *this,int param_1)

{
  ValueForBindedProperty((int)this + -0x10);
  return;
}



// WARNING: Removing unreachable block (ram,0x00560d08)


// Caver::ObjectTemplate::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:475747-475874 (impl)
// address: 0x002e7dd9
void __thiscall
Caver::ObjectTemplate::SetValueForBindedProperty
          (ObjectTemplate *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  Program *pPVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  long local_58;
  Program *local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == 0x66) {
    pPVar5 = operator_new(0x28);
    BindingValue::ProgramValue();
    local_50 = pPVar5;
    boost::detail::shared_count::shared_count<>((shared_count *)((ulong)&local_50 | 8),pPVar5);
    boost::detail::sp_enable_shared_from_this(&local_50,pPVar5,pPVar5);
    if (*(long *)(local_50 + 8) == 0) {
      FUN_00666bb8(&local_58,&DAT_0068fbeb,auStack_40);
    }
    else {
      FUN_0066a528(&local_58);
    }
    plVar6 = (long *)(local_58 + -0x18);
    lVar8 = *plVar6;
    plVar9 = local_48;
    if (plVar6 != &DAT_007fd2e0) {
      piVar7 = (int *)(local_58 + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // try { // try from 00560d14 to 00660e43 has its CatchHandler @ 00560928
                    // catch() { ... } // from try @ 00560c9c with catch @ 00560d18
      if (iVar1 < 1) {
                    // catch() { ... } // from try @ 00560aa0 with catch @ 00560d1c
        operator_delete(plVar6);
        plVar9 = local_48;
      }
    }
    local_48 = plVar9;
    if (lVar8 == 0) {
      local_50 = (Program *)0x0;
      local_48 = (long *)0x0;
      if ((plVar9 != (long *)0x0) && (lVar8 = plVar9[1], plVar9[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        lVar8 = plVar9[2];
        plVar9[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
                    // catch() { ... } // from try @ 005609a0 with catch @ 00560d74
        }
      }
    }
    if (local_48 != (long *)0x0) {
      local_48[1] = local_48[1] + 1;
    }
    plVar9 = *(long **)(this + 0x60);
    *(Program **)(this + 0x58) = local_50;
    *(long **)(this + 0x60) = local_48;
    if ((plVar9 != (long *)0x0) && (lVar8 = plVar9[1], plVar9[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar8 = plVar9[2];
      plVar9[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
                    // catch() { ... } // from try @ 00560a34 with catch @ 00560c78
    plVar9 = local_48;
    if ((local_48 != (long *)0x0) &&
       (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 00560c9c to 00660d13 has its CatchHandler @ 00560d18
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar8 = plVar9[2];
      plVar9[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  else if (param_1 == 0x65) {
    *(undefined4 *)(this + 0x130) = **(undefined4 **)(param_2 + 8);
  }
                    // catch() { ... } // from try @ 00560a00 with catch @ 00560cc8
                    // catch() { ... } // from try @ 00560a78 with catch @ 00560cc8
                    // catch() { ... } // from try @ 005609d8 with catch @ 00560ccc
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::ObjectTemplate::SetValueForBindedProperty(int, Caver::BindingValue
// const&)

void __thiscall
Caver::ObjectTemplate::SetValueForBindedProperty
          (ObjectTemplate *this,int param_1,BindingValue *param_2)

{
  SetValueForBindedProperty(this + -0x10,param_1,param_2);
  return;
}



// Caver::ObjectTemplate::PerformBindedAction(int)



// Caver::ObjectTemplate::TemplateFromObject(std::string const&, Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:475895-476018 (impl)
void __thiscall
Caver::ObjectTemplate::TemplateFromObject(ObjectTemplate *this,string *param_1,SceneObject *param_2)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  SceneObject *this_00;
  ulong uVar7;
  long *plVar8;
  undefined8 *in_x8;
  long lVar9;
  long *plVar10;
  code *pcVar11;
  long *local_68;
  long *local_60;
  long *plStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  this_00 = operator_new(0x138);
  SceneObject::SceneObject(this_00);
                    // catch() { ... } // from try @ 00560954 with catch @ 00560e40
                    // try { // try from 00560e44 to 00660e6f has its CatchHandler @ 00560e44
                    // catch() { ... } // from try @ 00560e44 with catch @ 00560e44
                    // catch() { ... } // from try @ 00560e94 with catch @ 00560e44
                    // catch() { ... } // from try @ 00560fa0 with catch @ 00560e44
                    // catch() { ... } // from try @ 00561118 with catch @ 00560e44
  iVar2 = *(int *)(this_00 + 8);
  *(undefined8 *)(this_00 + 0x128) = 0;
  *(undefined ***)(this_00 + 0x10) = &PTR_UpdateBindingDependencies_007d48b0;
  *(undefined ***)this_00 = &PTR__SceneObject_007d4850;
  *(undefined4 *)(this_00 + 0x130) = 0x3f800000;
  *in_x8 = this_00;
  *(int *)(this_00 + 8) = iVar2 + 1;
                    // try { // try from 00560e70 to 00660e83 has its CatchHandler @ 005611e4
  SceneObject::SetIdentifier(this_00,(string *)this);
  *(undefined4 *)(this_00 + 0x130) = *(undefined4 *)(param_1 + 0x8c);
  uVar1 = *(undefined8 *)(param_1 + 0x58);
  plVar8 = *(long **)(param_1 + 0x60);
                    // try { // try from 00560e88 to 00660e93 has its CatchHandler @ 00561174
  if (plVar8 != (long *)0x0) {
                    // try { // try from 00560e94 to 00660edf has its CatchHandler @ 00560e44
    plVar8[1] = plVar8[1] + 2;
  }
  plVar10 = *(long **)(this_00 + 0x60);
  *(undefined8 *)(this_00 + 0x58) = uVar1;
  *(long **)(this_00 + 0x60) = plVar8;
  if ((plVar10 != (long *)0x0) && (lVar9 = plVar10[1], plVar10[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar9 = plVar10[2];
    plVar10[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 00560ee0 to 00660eeb has its CatchHandler @ 005610d0
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if ((plVar8 != (long *)0x0) && (lVar9 = plVar8[1], plVar8[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
                    // try { // try from 00560f08 to 00660f2f has its CatchHandler @ 005610c8
    lVar9 = plVar8[2];
    plVar8[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  local_60 = (long *)0x0;
  plStack_58 = (long *)0x0;
  local_50 = 0;
  SceneObject::GetAllComponents((SceneObject *)param_1,(vector *)&local_60);
  plVar5 = plStack_58;
                    // try { // try from 00560f3c to 00660f43 has its CatchHandler @ 00561078
  plVar10 = local_60;
  plVar8 = local_60;
  if (local_60 != plStack_58) {
    do {
      uVar7 = (**(code **)(*(long *)*plVar8 + 0x30))();
      if ((uVar7 & 1) != 0) {
        pcVar11 = *(code **)(*(long *)this_00 + 0x48);
        local_68 = (long *)(**(code **)(*(long *)*plVar8 + 0x10))();
                    // try { // try from 00560f78 to 00660f9f has its CatchHandler @ 005610c8
        if (local_68 != (long *)0x0) {
          *(int *)(local_68 + 1) = (int)local_68[1] + 1;
        }
        (*pcVar11)(this_00,&local_68);
                    // try { // try from 00560fa0 to 0066109b has its CatchHandler @ 00560e44
        if ((local_68 != (long *)0x0) &&
           (iVar2 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*local_68 + 8))();
        }
      }
      plVar6 = plStack_58;
      plVar8 = plVar8 + 1;
      plVar4 = local_60;
      plVar10 = plStack_58;
    } while (plVar5 != plVar8);
    for (; plVar4 != plVar6; plVar4 = plVar4 + 1) {
      plVar8 = (long *)*plVar4;
      if ((plVar8 != (long *)0x0) &&
         (iVar2 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*plVar8 + 8))();
      }
      plVar10 = local_60;
    }
  }
  if (plVar10 != (long *)0x0) {
    operator_delete(plVar10);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ObjectTemplate::AddComponent(boost::intrusive_ptr<Caver::Component> const&)



// Caver::ObjectTemplate::AddComponent(boost::intrusive_ptr<Caver::Component> const&)
// source: libswordigo_v1.4.12.so.c:476019-476076 (impl)
// address: 0x002e807d
void __thiscall Caver::ObjectTemplate::AddComponent(ObjectTemplate *this,intrusive_ptr *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long *plVar5;
  long lStack_10;
  long local_8;
  
  lVar3 = *(long *)param_1;
  if (*(int *)(lVar3 + 0x20) != 0) {
    SceneObject::AddComponent((SceneObject *)this,param_1);
    return;
  }
  plVar2 = *(long **)(this + 200);
  iVar4 = 1;
  for (plVar1 = *(long **)(this + 0xc0); plVar1 != plVar2; plVar1 = plVar1 + 1) {
    if (*(int *)(*plVar1 + 0x20) < iVar4) {
      plVar5 = &local_8;
    }
    else {
      if (iVar4 < *(int *)(*plVar1 + 0x20)) break;
      iVar4 = iVar4 + 1;
                    // catch() { ... } // from try @ 00560e70 with catch @ 005611e4
      plVar5 = &lStack_10;
    }
                    // try { // try from 005611e8 to 0066120f has its CatchHandler @ 005611e8
                    // catch() { ... } // from try @ 005611e8 with catch @ 005611e8
                    // catch() { ... } // from try @ 00561234 with catch @ 005611e8
                    // catch() { ... } // from try @ 00561330 with catch @ 005611e8
                    // catch() { ... } // from try @ 00561494 with catch @ 005611e8
    *plVar5 = (long)plVar1;
  }
  *(int *)(lVar3 + 0x20) = iVar4;
  SceneObject::AddComponent((SceneObject *)this,param_1);
  return;
}



// Caver::ObjectTemplate::~ObjectTemplate()

void __thiscall Caver::ObjectTemplate::~ObjectTemplate(ObjectTemplate *this)

{
                    // try { // try from 00561210 to 00661223 has its CatchHandler @ 00561560
  SceneObject::~SceneObject((SceneObject *)this);
                    // try { // try from 00561228 to 00661233 has its CatchHandler @ 005614f0
  operator_delete(this);
  return;
}



// Caver::PointLightManager::PointLightManager()



