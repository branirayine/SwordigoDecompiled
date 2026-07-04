// Caver::Proto::GUIMargins::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194819-194823 (impl)
// address: 0x0022d977
void Caver::Proto::GUIMargins::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::GUIMargins::GUIMargins()
// source: libswordigo_v1.4.12.so.c:202991-202999 (impl)
// address: 0x00232fcd
void __thiscall Caver::Proto::GUIMargins::GUIMargins(GUIMargins *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__GUIMargins_007c6020;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::GUIMargins::SharedCtor()
// source: libswordigo_v1.4.12.so.c:203005-203012 (impl)
// address: 0x00232ff1
void __thiscall Caver::Proto::GUIMargins::SharedCtor(GUIMargins *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::GUIMargins::GUIMargins(Caver::Proto::GUIMargins const&)
// source: libswordigo_v1.4.12.so.c:203018-203027 (impl)
// address: 0x00233001
void __thiscall Caver::Proto::GUIMargins::GUIMargins(GUIMargins *this,GUIMargins *param_1)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__GUIMargins_007c6020;
  *(undefined8 *)(this + 8) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GUIMargins::MergeFrom(Caver::Proto::GUIMargins const&)
// source: libswordigo_v1.4.12.so.c:203033-203091 (impl)
// address: 0x00233041
void __thiscall Caver::Proto::GUIMargins::MergeFrom(GUIMargins *this,GUIMargins *param_1)

{
  undefined4 uVar1;
  GUIMargins GVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xefa);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  GVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)GVar2;
  if (GVar2 == (GUIMargins)0x0) goto LAB_003d6198;
  if (((byte)GVar2 & 1) == 0) {
    if (((byte)GVar2 >> 1 & 1) != 0) {
LAB_003d61d8:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003d61d8;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
  }
LAB_003d6198:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GUIMargins::SharedDtor()
// source: libswordigo_v1.4.12.so.c:203109-203113 (impl)
// address: 0x00233115
void Caver::Proto::GUIMargins::SharedDtor(void)

{
  return;
}


// Caver::Proto::GUIMargins::default_instance()
// source: libswordigo_v1.4.12.so.c:203143-203150 (impl)
// address: 0x00233151
long Caver::Proto::GUIMargins::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GUIMargins::Clear()
// source: libswordigo_v1.4.12.so.c:203173-203182 (impl)
// address: 0x002331a9
void __thiscall Caver::Proto::GUIMargins::Clear(GUIMargins *this)

{
  if (this[0x1c] != (GUIMargins)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::GUIMargins::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:203188-203292 (impl)
// address: 0x002331bd
void __thiscall
Caver::Proto::GUIMargins::MergePartialFromCodedStream(GUIMargins *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
LAB_003d633c:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003d637c;
LAB_003d64fc:
      uVar6 = 1;
      goto LAB_003d6500;
    }
    uVar7 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003d64fc;
LAB_003d637c:
    uVar5 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 5) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar7 & 1) == 0) goto LAB_003d64f4;
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d6418:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar7 & 1) == 0) goto LAB_003d64f4;
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d645c:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar7 & 1) == 0) goto LAB_003d64f4;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d64a0:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_3c);
              if ((uVar7 & 1) == 0) goto LAB_003d64f4;
              *(uint *)(this + 0x18) = local_3c;
              *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_003d6500;
              }
            }
          }
        }
        goto LAB_003d633c;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 5) goto LAB_003d6418;
      break;
    case 3:
      if ((uVar5 & 7) == 5) goto LAB_003d645c;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_003d64a0;
    }
    if ((uVar5 & 7) == 4) goto LAB_003d64fc;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar7 & 1) == 0) {
LAB_003d64f4:
      uVar6 = 0;
LAB_003d6500:
      if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::GUIMargins::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:203297-203323 (impl)
// const

void __thiscall
Caver::Proto::GUIMargins::SerializeWithCachedSizes(GUIMargins *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(1,*(float *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x14),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::GUIMargins::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:203357-203363 (impl)
// address: 0x002333af
void __thiscall
Caver::Proto::GUIMargins::CheckTypeAndMergeFrom(GUIMargins *this,MessageLite *param_1)

{
  MergeFrom(this,(GUIMargins *)param_1);
  return;
}


// Caver::Proto::GUIMargins::CopyFrom(Caver::Proto::GUIMargins const&)
// source: libswordigo_v1.4.12.so.c:203369-203378 (impl)
// address: 0x002333b3
void __thiscall Caver::Proto::GUIMargins::CopyFrom(GUIMargins *this,GUIMargins *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GUIMargins::Swap(Caver::Proto::GUIMargins*)
// source: libswordigo_v1.4.12.so.c:203394-203418 (impl)
// address: 0x002333d9
void __thiscall Caver::Proto::GUIMargins::Swap(GUIMargins *this,GUIMargins *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar2 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  return;
}


