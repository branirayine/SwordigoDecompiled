// Caver::Proto::Circle::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194693-194701 (impl)
// address: 0x0022d86d
void __thiscall Caver::Proto::Circle::InitAsDefaultInstance(Circle *this)

{
  if (Vector2::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  *(long *)(this + 0x10) = Vector2::default_instance_;
  return;
}


// Caver::Proto::Circle::Circle()
// source: libswordigo_v1.4.12.so.c:197029-197037 (impl)
// address: 0x0022ee6d
void __thiscall Caver::Proto::Circle::Circle(Circle *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Circle_007c5be8;
  return;
}


// Caver::Proto::Circle::SharedCtor()
// source: libswordigo_v1.4.12.so.c:197043-197050 (impl)
// address: 0x0022ee89
void __thiscall Caver::Proto::Circle::SharedCtor(Circle *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Circle::Circle(Caver::Proto::Circle const&)
// source: libswordigo_v1.4.12.so.c:197056-197065 (impl)
// address: 0x0022ee95
void __thiscall Caver::Proto::Circle::Circle(Circle *this,Circle *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Circle_007c5be8;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Circle::MergeFrom(Caver::Proto::Circle const&)
// source: libswordigo_v1.4.12.so.c:197071-197125 (impl)
// address: 0x0022eed1
void __thiscall Caver::Proto::Circle::MergeFrom(Circle *this,Circle *param_1)

{
  Circle *pCVar1;
  Circle CVar2;
  long lVar3;
  LogMessage *pLVar4;
  Vector2 *this_00;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x58f);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  CVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)CVar2;
  if (CVar2 != (Circle)0x0) {
    if (((byte)CVar2 & 1) != 0) {
      this_00 = *(Vector2 **)(this + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (this_00 == (Vector2 *)0x0) {
        this_00 = operator_new(0x18);
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(undefined ***)this_00 = &PTR__Vector2_007c5a08;
        *(Vector2 **)(this + 0x10) = this_00;
      }
      pCVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pCVar1 = param_1;
      }
      Vector2::MergeFrom(this_00,*(Vector2 **)(pCVar1 + 0x10));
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


// Caver::Proto::Circle::SharedDtor()
// source: libswordigo_v1.4.12.so.c:197146-197156 (impl)
// address: 0x0022eff5
void __thiscall Caver::Proto::Circle::SharedDtor(Circle *this)

{
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x003cfc88. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x10) + 8))();
    return;
  }
  return;
}


// Caver::Proto::Circle::default_instance()
// source: libswordigo_v1.4.12.so.c:197189-197196 (impl)
// address: 0x0022f039
long Caver::Proto::Circle::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Circle::Clear()
// source: libswordigo_v1.4.12.so.c:197219-197236 (impl)
// address: 0x0022f089
void __thiscall Caver::Proto::Circle::Clear(Circle *this)

{
  long lVar1;
  
  if (this[0x1c] != (Circle)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) && (lVar1 = *(long *)(this + 0x10), lVar1 != 0)) {
      if (*(char *)(lVar1 + 0x14) != '\0') {
        *(undefined4 *)(lVar1 + 0xc) = 0;
        *(undefined4 *)(lVar1 + 0x10) = 0;
      }
      *(undefined4 *)(lVar1 + 0x14) = 0;
    }
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::Circle::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:197242-197347 (impl)
// address: 0x0022f0b1
void __thiscall
Caver::Proto::Circle::MergePartialFromCodedStream(Circle *this,CodedInputStream *param_1)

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
  Vector2 *this_00;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_003cfde8:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar9 = uVar6 & 0xffffffff;
    *(int *)(param_1 + 0x20) = (int)uVar6;
    if ((int)uVar6 != 0) goto LAB_003cfe28;
LAB_003cff98:
    uVar7 = 1;
    goto LAB_003cffa4;
  }
  uVar9 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
  *(byte **)(param_1 + 8) = pbVar1 + 1;
  if (bVar3 == 0) goto LAB_003cff98;
LAB_003cfe28:
  iVar5 = (int)(uVar9 >> 3);
  uVar8 = (uint)uVar9;
  if (iVar5 != 1) {
    if ((iVar5 == 2) && ((uVar8 & 7) == 5)) {
LAB_003cff50:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_003cffa0;
      *(uint *)(this + 0x18) = local_4c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003cffa4:
        if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
    else {
LAB_003cfeb0:
      if ((uVar8 & 7) == 4) goto LAB_003cff98;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) goto LAB_003cffa0;
    }
    goto LAB_003cfde8;
  }
  if ((uVar8 & 7) != 2) goto LAB_003cfeb0;
  this_00 = *(Vector2 **)(this + 0x10);
  *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
  if (this_00 == (Vector2 *)0x0) {
    this_00 = operator_new(0x18);
    *(undefined8 *)(this_00 + 8) = 0;
    *(undefined8 *)(this_00 + 0x10) = 0;
    *(undefined ***)this_00 = &PTR__Vector2_007c5a08;
    *(Vector2 **)(this + 0x10) = this_00;
  }
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
    local_4c = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
    if ((uVar6 & 1) == 0) goto LAB_003cffa0;
  }
  iVar5 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x38) = iVar5 + 1;
  if (iVar5 < *(int *)(param_1 + 0x3c)) {
    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
    uVar6 = Vector2::MergePartialFromCodedStream(this_00,param_1);
    if (((uVar6 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003cff50;
      }
      goto LAB_003cfde8;
    }
  }
LAB_003cffa0:
  uVar7 = 0;
  goto LAB_003cffa4;
}


// Caver::Proto::Circle::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:197426-197433 (impl)
// address: 0x0022f2d9
void Caver::Proto::Circle::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Circle *in_x1;
  
  MergeFrom((Circle *)param_1,in_x1);
  return;
}


// Caver::Proto::Circle::CopyFrom(Caver::Proto::Circle const&)
// source: libswordigo_v1.4.12.so.c:197439-197448 (impl)
// address: 0x0022f2dd
void __thiscall Caver::Proto::Circle::CopyFrom(Circle *this,Circle *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Circle::Swap(Caver::Proto::Circle*)
// source: libswordigo_v1.4.12.so.c:197464-197482 (impl)
// address: 0x0022f303
void __thiscall Caver::Proto::Circle::Swap(Circle *this,Circle *param_1)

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


