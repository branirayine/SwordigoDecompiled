// Caver::Proto::Texture_ConversionInfo::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194755-194759 (impl)
// address: 0x0022d8e9
void Caver::Proto::Texture_ConversionInfo::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Texture_ConversionInfo::Texture_ConversionInfo()
// source: libswordigo_v1.4.12.so.c:199210-199219 (impl)
// address: 0x00230529
void __thiscall
Caver::Proto::Texture_ConversionInfo::Texture_ConversionInfo(Texture_ConversionInfo *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Texture_ConversionInfo_007c5dc8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::Texture_ConversionInfo::SharedCtor()
// source: libswordigo_v1.4.12.so.c:199225-199232 (impl)
// address: 0x0023054d
void __thiscall Caver::Proto::Texture_ConversionInfo::SharedCtor(Texture_ConversionInfo *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Texture_ConversionInfo::MergeFrom(Caver::Proto::Texture_ConversionInfo const&)
// source: libswordigo_v1.4.12.so.c:199256-199316 (impl)
// address: 0x0023059d
void __thiscall
Caver::Proto::Texture_ConversionInfo::MergeFrom
          (Texture_ConversionInfo *this,Texture_ConversionInfo *param_1)

{
  undefined4 uVar1;
  Texture_ConversionInfo TVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x95e);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  TVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)TVar2;
  if (TVar2 == (Texture_ConversionInfo)0x0) goto LAB_003d1df8;
  if (((byte)TVar2 & 1) == 0) {
    if (((byte)TVar2 >> 1 & 1) != 0) {
LAB_003d1e38:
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
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003d1e38;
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
LAB_003d1df8:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Texture_ConversionInfo::SharedDtor()
// source: libswordigo_v1.4.12.so.c:199335-199339 (impl)
// address: 0x00230671
void Caver::Proto::Texture_ConversionInfo::SharedDtor(void)

{
  return;
}


// Caver::Proto::Texture_ConversionInfo::default_instance()
// source: libswordigo_v1.4.12.so.c:199371-199378 (impl)
// address: 0x002306ad
long Caver::Proto::Texture_ConversionInfo::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Texture_ConversionInfo::Clear()
// source: libswordigo_v1.4.12.so.c:199401-199410 (impl)
// address: 0x00230705
void __thiscall Caver::Proto::Texture_ConversionInfo::Clear(Texture_ConversionInfo *this)

{
  if (this[0x1c] != (Texture_ConversionInfo)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::Texture_ConversionInfo::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:199416-199574 (impl)
// address: 0x00230719
void __thiscall
Caver::Proto::Texture_ConversionInfo::MergePartialFromCodedStream
          (Texture_ConversionInfo *this,CodedInputStream *param_1)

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
LAB_003d1f9c:
  pbVar6 = *(byte **)(param_1 + 8);
  if ((pbVar6 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar6, -1 < (char)bVar1)) {
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar6 + 1;
    if (bVar1 == 0) goto LAB_003d2210;
LAB_003d1fdc:
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar5 & 7) != 0) break;
      pbVar6 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if ((pbVar7 <= pbVar6) || ((char)*pbVar6 < '\0')) {
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) != 0) {
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          goto LAB_003d2170;
        }
        goto LAB_003d2218;
      }
      pbVar8 = pbVar6 + 1;
      local_3c = (uint)*pbVar6;
      *(byte **)(param_1 + 8) = pbVar8;
LAB_003d2170:
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if ((pbVar8 < pbVar7) && (*pbVar8 == 0x10)) {
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 8) = pbVar8;
        if (pbVar8 < pbVar7) goto LAB_003d2120;
        goto LAB_003d21a4;
      }
      goto LAB_003d1f9c;
    case 2:
      if ((uVar5 & 7) != 0) break;
      pbVar8 = *(byte **)(param_1 + 8);
      pbVar7 = *(byte **)(param_1 + 0x10);
      if (pbVar8 < pbVar7) {
LAB_003d2120:
        if ((char)*pbVar8 < '\0') goto LAB_003d21a4;
        pbVar6 = pbVar8 + 1;
        local_3c = (uint)*pbVar8;
        *(byte **)(param_1 + 8) = pbVar6;
      }
      else {
LAB_003d21a4:
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
        if ((uVar5 & 1) == 0) goto LAB_003d2218;
        pbVar6 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if ((pbVar6 < pbVar7) && (*pbVar6 == 0x18)) {
        pbVar6 = pbVar6 + 1;
        *(byte **)(param_1 + 8) = pbVar6;
        if (pbVar6 < pbVar7) {
LAB_003d203c:
          if ((char)*pbVar6 < '\0') goto LAB_003d21f0;
          local_3c = (uint)*pbVar6;
          *(byte **)(param_1 + 8) = pbVar6 + 1;
        }
        else {
LAB_003d21f0:
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
          if ((uVar5 & 1) == 0) goto LAB_003d2218;
        }
        if (local_3c < 9) {
          *(uint *)(this + 0x18) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
        }
        pbVar6 = *(byte **)(param_1 + 8);
        if ((pbVar6 < *(byte **)(param_1 + 0x10)) && (*pbVar6 == 0x20)) {
          pbVar6 = pbVar6 + 1;
          *(byte **)(param_1 + 8) = pbVar6;
          if (pbVar6 < *(byte **)(param_1 + 0x10)) {
LAB_003d2090:
            if ((char)*pbVar6 < '\0') goto LAB_003d20ec;
            local_3c = (uint)*pbVar6;
            *(byte **)(param_1 + 8) = pbVar6 + 1;
          }
          else {
LAB_003d20ec:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_3c);
            if ((uVar5 & 1) == 0) goto LAB_003d2218;
          }
          if (local_3c < 4) {
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
          }
          if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
             (*(int *)(param_1 + 0x2c) != 0)) {
            uVar4 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
LAB_003d221c:
            if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
              __stack_chk_fail(uVar4);
            }
            return;
          }
        }
      }
      goto LAB_003d1f9c;
    case 3:
      if ((uVar5 & 7) == 0) {
        pbVar6 = *(byte **)(param_1 + 8);
        if (pbVar6 < *(byte **)(param_1 + 0x10)) goto LAB_003d203c;
        goto LAB_003d21f0;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 0) {
        pbVar6 = *(byte **)(param_1 + 8);
        if (pbVar6 < *(byte **)(param_1 + 0x10)) goto LAB_003d2090;
        goto LAB_003d20ec;
      }
    }
    if (((uint)uVar5 & 7) != 4) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,(uint)uVar5);
      if ((uVar5 & 1) == 0) {
LAB_003d2218:
        uVar4 = 0;
        goto LAB_003d221c;
      }
      goto LAB_003d1f9c;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_003d1fdc;
  }
LAB_003d2210:
  uVar4 = 1;
  goto LAB_003d221c;
}


// Caver::Proto::Texture_ConversionInfo::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:199579-199606 (impl)
// const

void __thiscall
Caver::Proto::Texture_ConversionInfo::SerializeWithCachedSizes
          (Texture_ConversionInfo *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(3,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 2 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteEnum(4,*(int *)(this + 0x14),param_1);
  return;
}


// Caver::Proto::Texture_ConversionInfo::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:199699-199706 (impl)
// address: 0x002309d9
void __thiscall
Caver::Proto::Texture_ConversionInfo::CheckTypeAndMergeFrom
          (Texture_ConversionInfo *this,MessageLite *param_1)

{
  MergeFrom(this,(Texture_ConversionInfo *)param_1);
  return;
}


// Caver::Proto::Texture_ConversionInfo::CopyFrom(Caver::Proto::Texture_ConversionInfo const&)
// source: libswordigo_v1.4.12.so.c:199712-199723 (impl)
// address: 0x002309dd
void __thiscall
Caver::Proto::Texture_ConversionInfo::CopyFrom
          (Texture_ConversionInfo *this,Texture_ConversionInfo *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Texture_ConversionInfo::Swap(Caver::Proto::Texture_ConversionInfo*)
// source: libswordigo_v1.4.12.so.c:199739-199767 (impl)
// address: 0x00230a03
void __thiscall
Caver::Proto::Texture_ConversionInfo::Swap
          (Texture_ConversionInfo *this,Texture_ConversionInfo *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


