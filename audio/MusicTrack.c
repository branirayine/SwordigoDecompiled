// Caver::Proto::MusicTrack::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194863-194867 (impl)
// address: 0x0022d9a5
void Caver::Proto::MusicTrack::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MusicTrack::MusicTrack()
// source: libswordigo_v1.4.12.so.c:205283-205291 (impl)
// address: 0x0023493d
void __thiscall Caver::Proto::MusicTrack::MusicTrack(MusicTrack *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__MusicTrack_007c6200;
  *(undefined8 **)(this + 0x10) = &_default_resource_name_;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  return;
}


// Caver::Proto::MusicTrack::SharedCtor()
// source: libswordigo_v1.4.12.so.c:205297-205304 (impl)
// address: 0x00234965
void __thiscall Caver::Proto::MusicTrack::SharedCtor(MusicTrack *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_resource_name_;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  return;
}


// Caver::Proto::MusicTrack::MusicTrack(Caver::Proto::MusicTrack const&)
// source: libswordigo_v1.4.12.so.c:205310-205319 (impl)
// address: 0x00234981
void __thiscall Caver::Proto::MusicTrack::MusicTrack(MusicTrack *this,MusicTrack *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__MusicTrack_007c6200;
  *(undefined8 **)(this + 0x10) = &_default_resource_name_;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MusicTrack::MergeFrom(Caver::Proto::MusicTrack const&)
// source: libswordigo_v1.4.12.so.c:205325-205374 (impl)
// address: 0x002349c9
void __thiscall Caver::Proto::MusicTrack::MergeFrom(MusicTrack *this,MusicTrack *param_1)

{
  MusicTrack MVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x125c);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  MVar1 = param_1[0x1c];
  uVar5 = (uint)(byte)MVar1;
  if (MVar1 != (MusicTrack)0x0) {
    if (((byte)MVar1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (puVar4 == &_default_resource_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::MusicTrack::SharedDtor()
// source: libswordigo_v1.4.12.so.c:205429-205468 (impl)
// address: 0x00234ad1
void __thiscall Caver::Proto::MusicTrack::SharedDtor(MusicTrack *this)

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
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_resource_name_) && (plVar5 != (long *)0x0)) {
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
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MusicTrack::default_instance()
// source: libswordigo_v1.4.12.so.c:205534-205541 (impl)
// address: 0x00234b31
long Caver::Proto::MusicTrack::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MusicTrack::Clear()
// source: libswordigo_v1.4.12.so.c:205564-205578 (impl)
// address: 0x00234b91
void __thiscall Caver::Proto::MusicTrack::Clear(MusicTrack *this)

{
  long *plVar1;
  
  if (this[0x1c] != (MusicTrack)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_resource_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined4 *)(this + 0x18) = 0x3f800000;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::MusicTrack::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:205584-205670 (impl)
// address: 0x00234bc9
void __thiscall
Caver::Proto::MusicTrack::MergePartialFromCodedStream(MusicTrack *this,CodedInputStream *param_1)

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
  string *psVar10;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_003d8e5c:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_003d8e9c;
LAB_003d8f80:
      uVar7 = 1;
      goto LAB_003d8f84;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003d8f80;
LAB_003d8e9c:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 != 1) {
      if ((iVar5 != 2) || ((uVar8 & 7) != 5)) goto LAB_003d8f64;
LAB_003d8f24:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_4c);
      if ((uVar6 & 1) == 0) goto LAB_003d8f78;
      *(uint *)(this + 0x18) = local_4c;
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
        goto LAB_003d8f84;
      }
      goto LAB_003d8e5c;
    }
    if ((uVar8 & 7) == 2) {
      psVar10 = *(string **)(this + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (psVar10 == (string *)&_default_resource_name_) {
        psVar10 = operator_new(8);
        *(undefined1 **)psVar10 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar10;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
      if ((uVar6 & 1) == 0) goto LAB_003d8f78;
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003d8f24;
      }
    }
    else {
LAB_003d8f64:
      if ((uVar8 & 7) == 4) goto LAB_003d8f80;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) {
LAB_003d8f78:
        uVar7 = 0;
LAB_003d8f84:
        if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
  } while( true );
}


// Caver::Proto::MusicTrack::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:205675-205693 (impl)
// const

void __thiscall
Caver::Proto::MusicTrack::SerializeWithCachedSizes(MusicTrack *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::MusicTrack::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:205742-205749 (impl)
// address: 0x00234d57
void Caver::Proto::MusicTrack::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MusicTrack *in_x1;
  
  MergeFrom((MusicTrack *)param_1,in_x1);
  return;
}


// Caver::Proto::MusicTrack::CopyFrom(Caver::Proto::MusicTrack const&)
// source: libswordigo_v1.4.12.so.c:205755-205764 (impl)
// address: 0x00234d5b
void __thiscall Caver::Proto::MusicTrack::CopyFrom(MusicTrack *this,MusicTrack *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MusicTrack::Swap(Caver::Proto::MusicTrack*)
// source: libswordigo_v1.4.12.so.c:205780-205798 (impl)
// address: 0x00234d81
void __thiscall Caver::Proto::MusicTrack::Swap(MusicTrack *this,MusicTrack *param_1)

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


