// Caver::Proto::MusicPlaylist::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194873-194877 (impl)
// address: 0x0022d9a7
void Caver::Proto::MusicPlaylist::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MusicPlaylist::MusicPlaylist()
// source: libswordigo_v1.4.12.so.c:205824-205835 (impl)
// address: 0x00234de9
void __thiscall Caver::Proto::MusicPlaylist::MusicPlaylist(MusicPlaylist *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(MusicPlaylist **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined ***)this = &PTR__MusicPlaylist_007c6278;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}


// Caver::Proto::MusicPlaylist::SharedCtor()
// source: libswordigo_v1.4.12.so.c:205841-205848 (impl)
// address: 0x00234e25
void __thiscall Caver::Proto::MusicPlaylist::SharedCtor(MusicPlaylist *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::MusicPlaylist::MusicPlaylist(Caver::Proto::MusicPlaylist const&)
// source: libswordigo_v1.4.12.so.c:205854-205867 (impl)
// address: 0x00234e39
void __thiscall
Caver::Proto::MusicPlaylist::MusicPlaylist(MusicPlaylist *this,MusicPlaylist *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(MusicPlaylist **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined ***)this = &PTR__MusicPlaylist_007c6278;
  *(undefined4 *)(this + 0x50) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MusicPlaylist::MergeFrom(Caver::Proto::MusicPlaylist const&)
// source: libswordigo_v1.4.12.so.c:205873-205913 (impl)
// address: 0x00234e9d
void __thiscall Caver::Proto::MusicPlaylist::MergeFrom(MusicPlaylist *this,MusicPlaylist *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x1324);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x18),(RepeatedPtrField *)(param_1 + 0x18));
  if (((byte)param_1[0x50] & 1) != 0) {
    puVar3 = *(undefined8 **)(this + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 1;
    if (puVar3 == &_default_name_) {
      puVar3 = operator_new(8);
      *puVar3 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar3;
    }
    FUN_0066a6a8(puVar3,uVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::MusicPlaylist::SharedDtor()
// source: libswordigo_v1.4.12.so.c:205987-206026 (impl)
// address: 0x00235041
void __thiscall Caver::Proto::MusicPlaylist::SharedDtor(MusicPlaylist *this)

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
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::MusicPlaylist::default_instance()
// source: libswordigo_v1.4.12.so.c:206055-206062 (impl)
// address: 0x002350a1
long Caver::Proto::MusicPlaylist::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MusicPlaylist::Clear()
// source: libswordigo_v1.4.12.so.c:206088-206108 (impl)
// address: 0x00235115
void __thiscall Caver::Proto::MusicPlaylist::Clear(MusicPlaylist *this)

{
  long *plVar1;
  long lVar2;
  
  if ((((byte)this[0x50] & 1) != 0) && (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)
     ) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}


// Caver::Proto::MusicPlaylist::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:206114-206239 (impl)
// address: 0x00235165
void __thiscall
Caver::Proto::MusicPlaylist::MergePartialFromCodedStream
          (MusicPlaylist *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  string *psVar9;
  int iVar10;
  char *pcVar11;
  MusicTrack *this_00;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003d9760:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar2 = *pbVar1, (char)bVar2 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = uVar5 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar5;
      if ((int)uVar5 != 0) goto LAB_003d97a0;
LAB_003d9994:
      uVar6 = 1;
      goto LAB_003d9998;
    }
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_003d9994;
LAB_003d97a0:
    iVar4 = (int)(uVar8 >> 3);
    uVar7 = (uint)uVar8;
    if (iVar4 == 1) {
      if ((uVar7 & 7) == 2) {
        psVar9 = *(string **)(this + 0x10);
        *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 1;
        if (psVar9 == (string *)&_default_name_) {
          psVar9 = operator_new(8);
          *(undefined1 **)psVar9 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar9;
        }
        uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
        if ((uVar5 & 1) == 0) goto LAB_003d998c;
        pcVar11 = *(char **)(param_1 + 8);
        if ((pcVar11 < *(char **)(param_1 + 0x10)) && (*pcVar11 == '\x12')) {
          do {
            *(char **)(param_1 + 8) = pcVar11 + 1;
LAB_003d9848:
            iVar4 = *(int *)(this + 0x20);
            iVar10 = *(int *)(this + 0x24);
            if (iVar4 < iVar10) {
              *(int *)(this + 0x20) = iVar4 + 1;
              this_00 = *(MusicTrack **)(*(long *)(this + 0x18) + (long)iVar4 * 8);
            }
            else {
              if (iVar10 == *(int *)(this + 0x28)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x18),iVar10 + 1);
                iVar4 = *(int *)(this + 0x20);
                iVar10 = *(int *)(this + 0x24);
              }
              *(int *)(this + 0x24) = iVar10 + 1;
              this_00 = operator_new(0x20);
              *(undefined ***)this_00 = &PTR__MusicTrack_007c6200;
              *(undefined4 *)(this_00 + 8) = 0;
              *(undefined8 **)(this_00 + 0x10) = &MusicTrack::_default_resource_name_;
              *(undefined8 *)(this_00 + 0x18) = 0x3f800000;
              *(int *)(this + 0x20) = iVar4 + 1;
              *(MusicTrack **)(*(long *)(this + 0x18) + (long)iVar4 * 8) = this_00;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_6c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar5 & 1) == 0) goto LAB_003d998c;
            }
            iVar4 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar4 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d998c;
            iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar5 = MusicTrack::MergePartialFromCodedStream(this_00,param_1);
            if (((uVar5 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d998c;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar11 = *(char **)(param_1 + 8);
          } while ((pcVar11 < *(char **)(param_1 + 0x10)) && (*pcVar11 == '\x12'));
          if ((pcVar11 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
            uVar6 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
            goto LAB_003d9998;
          }
        }
        goto LAB_003d9760;
      }
    }
    else if ((iVar4 == 2) && ((uVar7 & 7) == 2)) goto LAB_003d9848;
    if ((uVar7 & 7) == 4) goto LAB_003d9994;
    uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar7);
    if ((uVar5 & 1) == 0) {
LAB_003d998c:
      uVar6 = 0;
LAB_003d9998:
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::MusicPlaylist::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:206244-206265 (impl)
// const

void __thiscall
Caver::Proto::MusicPlaylist::SerializeWithCachedSizes
          (MusicPlaylist *this,CodedOutputStream *param_1)

{
  long lVar1;
  
  if (((byte)this[0x50] & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (2,*(MessageLite **)(*(long *)(this + 0x18) + lVar1 * 8),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x20));
  }
  return;
}


// Caver::Proto::MusicPlaylist::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:206350-206357 (impl)
// address: 0x0023541d
void Caver::Proto::MusicPlaylist::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MusicPlaylist *in_x1;
  
  MergeFrom((MusicPlaylist *)param_1,in_x1);
  return;
}


// Caver::Proto::MusicPlaylist::CopyFrom(Caver::Proto::MusicPlaylist const&)
// source: libswordigo_v1.4.12.so.c:206412-206421 (impl)
// address: 0x00235421
void __thiscall Caver::Proto::MusicPlaylist::CopyFrom(MusicPlaylist *this,MusicPlaylist *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MusicPlaylist::Swap(Caver::Proto::MusicPlaylist*)
// source: libswordigo_v1.4.12.so.c:206437-206457 (impl)
// address: 0x00235447
void __thiscall Caver::Proto::MusicPlaylist::Swap(MusicPlaylist *this,MusicPlaylist *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    uVar1 = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::MusicPlaylist::MusicPlaylist()
// source: libswordigo_v1.4.12.so.c:501275-501285 (impl)
// address: 0x002f863d
void __thiscall Caver::MusicPlaylist::MusicPlaylist(MusicPlaylist *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
                    // catch() { ... } // from try @ 00581440 with catch @ 00583308
  this[8] = (MusicPlaylist)0x1;
  *(undefined1 **)this = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


