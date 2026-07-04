// Caver::Proto::MapZone::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208024-208028 (impl)
// address: 0x002369b9
void Caver::Proto::MapZone::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MapZone::MapZone()
// source: libswordigo_v1.4.12.so.c:210074-210088 (impl)
// address: 0x00238055
void __thiscall Caver::Proto::MapZone::MapZone(MapZone *this)

{
  *(MapZone **)(this + 0x20) = this + 0x38;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 **)(this + 0x60) = &_default_music_;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__MapZone_007c6700;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::MapZone::SharedCtor()
// source: libswordigo_v1.4.12.so.c:210094-210104 (impl)
// address: 0x002380b5
void __thiscall Caver::Proto::MapZone::SharedCtor(MapZone *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x60) = &_default_music_;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::MapZone::MapZone(Caver::Proto::MapZone const&)
// source: libswordigo_v1.4.12.so.c:210110-210125 (impl)
// address: 0x002380ed
void __thiscall Caver::Proto::MapZone::MapZone(MapZone *this,MapZone *param_1)

{
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x60) = &_default_music_;
  *(undefined ***)this = &PTR__MapZone_007c6700;
  *(undefined4 *)(this + 0x58) = 0;
  *(MapZone **)(this + 0x20) = this + 0x38;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x68) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MapZone::MergeFrom(Caver::Proto::MapZone const&)
// source: libswordigo_v1.4.12.so.c:210131-210260 (impl)
// address: 0x00238171
void __thiscall Caver::Proto::MapZone::MergeFrom(MapZone *this,MapZone *param_1)

{
  undefined4 uVar1;
  MapZone MVar2;
  long lVar3;
  LogMessage *pLVar4;
  MapNode *this_00;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  MapNode *pMVar9;
  long lVar10;
  int iVar11;
  LogFinisher aLStack_90 [8];
  LogMessage aLStack_88 [32];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_88,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x4c1);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_88,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_90,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_88);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x20),*(int *)(param_1 + 0x28) + *(int *)(this + 0x28))
  ;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar10 = 0;
    do {
      iVar11 = *(int *)(this + 0x28);
      iVar6 = *(int *)(this + 0x2c);
      pMVar9 = *(MapNode **)(*(long *)(param_1 + 0x20) + lVar10 * 8);
      if (iVar11 < iVar6) {
        *(int *)(this + 0x28) = iVar11 + 1;
        this_00 = *(MapNode **)(*(long *)(this + 0x20) + (long)iVar11 * 8);
      }
      else {
        if (iVar6 == *(int *)(this + 0x30)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x20),iVar6 + 1);
          iVar11 = *(int *)(this + 0x28);
          iVar6 = *(int *)(this + 0x2c);
        }
        *(int *)(this + 0x2c) = iVar6 + 1;
        this_00 = operator_new(0x88);
        *(undefined ***)this_00 = &PTR__MapNode_007c6688;
        *(MapNode **)(this_00 + 0x28) = this_00 + 0x40;
        *(undefined8 *)(this_00 + 0x30) = 0;
        *(undefined4 *)(this_00 + 0x38) = 4;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(undefined8 **)(this_00 + 0x20) = &MapNode::_default_title_;
        *(undefined8 **)(this_00 + 0x18) = &MapNode::_default_level_name_;
        *(undefined4 *)(this_00 + 0x60) = 0;
        this_00[100] = (MapNode)0x0;
        *(undefined4 *)(this_00 + 0x68) = 0;
        *(undefined8 **)(this_00 + 0x70) = &MapNode::_default_music_;
        this_00[0x78] = (MapNode)0x0;
        *(undefined4 *)(this_00 + 0x7c) = 0;
        this_00[0x80] = (MapNode)0x0;
        *(undefined4 *)(this_00 + 0x84) = 0;
        *(int *)(this + 0x28) = iVar11 + 1;
        *(MapNode **)(*(long *)(this + 0x20) + (long)iVar11 * 8) = this_00;
      }
      MapNode::MergeFrom(this_00,pMVar9);
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(param_1 + 0x28));
  }
  MVar2 = param_1[0x68];
  uVar7 = (uint)(byte)MVar2;
  if (MVar2 == (MapZone)0x0) goto LAB_003de318;
  if (((byte)MVar2 & 1) == 0) {
    if (((byte)MVar2 >> 1 & 1) != 0) {
LAB_003de264:
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar8 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 2;
      if (puVar5 == &_default_title_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar8);
      uVar7 = *(uint *)(param_1 + 0x68);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 1;
    if (puVar5 == &_default_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar8);
    uVar7 = *(uint *)(param_1 + 0x68);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_003de264;
  }
  if ((uVar7 >> 3 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x58);
    *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 8;
    *(undefined4 *)(this + 0x58) = uVar1;
    uVar7 = *(uint *)(param_1 + 0x68);
  }
  if ((uVar7 >> 4 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x60);
    uVar8 = *(undefined8 *)(param_1 + 0x60);
    *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 0x10;
    if (puVar5 == &_default_music_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x60) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar8);
  }
LAB_003de318:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MapZone::SharedDtor()
// source: libswordigo_v1.4.12.so.c:210304-210383 (impl)
// address: 0x00238381
void __thiscall Caver::Proto::MapZone::SharedDtor(MapZone *this)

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
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_title_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x60);
  if ((plVar5 != &_default_music_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::MapZone::default_instance()
// source: libswordigo_v1.4.12.so.c:210412-210419 (impl)
// address: 0x00238429
long Caver::Proto::MapZone::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MapZone::Clear()
// source: libswordigo_v1.4.12.so.c:210448-210482 (impl)
// address: 0x002384bd
void __thiscall Caver::Proto::MapZone::Clear(MapZone *this)

{
  MapZone MVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  MVar1 = this[0x68];
  uVar3 = (uint)(byte)MVar1;
  if (MVar1 != (MapZone)0x0) {
    if ((((byte)MVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x68);
    }
    if (((uVar3 >> 1 & 1) != 0) && (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_title_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x68);
    }
    *(undefined4 *)(this + 0x58) = 0;
    if (((uVar3 >> 4 & 1) != 0) && (plVar2 = *(long **)(this + 0x60), plVar2 != &_default_music_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
  }
  if (0 < *(int *)(this + 0x28)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x20) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x28));
  }
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::MapZone::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:210488-210665 (impl)
// address: 0x0023855d
void __thiscall
Caver::Proto::MapZone::MergePartialFromCodedStream(MapZone *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  MapNode *this_00;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003de858:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar10, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003deb84;
LAB_003de898:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) != 2) break;
      psVar8 = *(string **)(this + 0x10);
      *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 1;
      if (psVar8 == (string *)&_default_name_) {
        psVar8 = operator_new(8);
        *(undefined1 **)psVar8 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar8;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
      if ((uVar7 & 1) == 0) goto LAB_003deb7c;
      pcVar1 = *(char **)(param_1 + 8);
      if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
        *(char **)(param_1 + 8) = pcVar1 + 1;
        goto LAB_003de984;
      }
      goto LAB_003de858;
    case 2:
      if ((uVar4 & 7) == 2) {
LAB_003de984:
        psVar8 = *(string **)(this + 0x18);
        *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 2;
        if (psVar8 == (string *)&_default_title_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) goto LAB_003deb7c;
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (*pbVar10 == 0x1a)) {
          do {
            *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_003dea00:
            this_00 = (MapNode *)
                      google::protobuf::RepeatedPtrField<>::Add((RepeatedPtrField<> *)(this + 0x20))
            ;
            pbVar10 = *(byte **)(param_1 + 8);
            if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
              local_6c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar10 + 1;
            }
            else {
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar7 & 1) == 0) goto LAB_003deb7c;
            }
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003deb7c;
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar7 = MapNode::MergePartialFromCodedStream(this_00,param_1);
            if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003deb7c;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar9 = *(byte **)(param_1 + 0x10);
            if (pbVar9 <= pbVar10) goto LAB_003de858;
          } while (*pbVar10 == 0x1a);
          if (*pbVar10 == 0x20) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar9) goto LAB_003de95c;
            goto LAB_003deadc;
          }
        }
        goto LAB_003de858;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003dea00;
      break;
    case 4:
      if ((uVar7 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if (pbVar10 < pbVar9) {
LAB_003de95c:
        if ((char)*pbVar10 < '\0') goto LAB_003deadc;
        pbVar11 = pbVar10 + 1;
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar11;
      }
      else {
LAB_003deadc:
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar7 & 1) == 0) goto LAB_003deb7c;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x58) = local_6c;
      uVar4 = *(uint *)(this + 0x68) | 8;
      *(uint *)(this + 0x68) = uVar4;
      if ((pbVar11 < pbVar9) && (*pbVar11 == 0x2a)) {
        *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_003deb20:
        psVar8 = *(string **)(this + 0x60);
        *(uint *)(this + 0x68) = uVar4 | 0x10;
        if (psVar8 == (string *)&_default_music_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x60) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) goto LAB_003deb7c;
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar6 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003deb88:
          if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar6);
          }
          return;
        }
      }
      goto LAB_003de858;
    case 5:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x68);
        goto LAB_003deb20;
      }
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) == 0) {
LAB_003deb7c:
        uVar6 = 0;
        goto LAB_003deb88;
      }
      goto LAB_003de858;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_003de898;
  }
LAB_003deb84:
  uVar6 = 1;
  goto LAB_003deb88;
}


// Caver::Proto::MapZone::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:210808-210815 (impl)
// address: 0x002389d1
void Caver::Proto::MapZone::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MapZone *in_x1;
  
  MergeFrom((MapZone *)param_1,in_x1);
  return;
}


// Caver::Proto::MapZone::CopyFrom(Caver::Proto::MapZone const&)
// source: libswordigo_v1.4.12.so.c:210821-210830 (impl)
// address: 0x002389d5
void __thiscall Caver::Proto::MapZone::CopyFrom(MapZone *this,MapZone *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MapZone::Swap(Caver::Proto::MapZone*)
// source: libswordigo_v1.4.12.so.c:210846-210875 (impl)
// address: 0x002389fb
void __thiscall Caver::Proto::MapZone::Swap(MapZone *this,MapZone *param_1)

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
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
    uVar1 = *(undefined4 *)(this + 0x58);
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::MapZone::MapZone()
// source: libswordigo_v1.4.12.so.c:379228-379240 (impl)
// address: 0x002a5831
void __thiscall Caver::MapZone::MapZone(MapZone *this)

{
                    // catch() { ... } // from try @ 004bf0f8 with catch @ 004bf8ac
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined1 **)(this + 8) = &DAT_007fd2f8;
  *(undefined1 **)this = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x30) = &DAT_007fd2f8;
  return;
}


