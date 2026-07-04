// Caver::Proto::MapNode::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208000-208008 (impl)
// address: 0x002369a9
void __thiscall Caver::Proto::MapNode::InitAsDefaultInstance(MapNode *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector2::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// Caver::Proto::MapNode::MapNode()
// source: libswordigo_v1.4.12.so.c:208850-208870 (impl)
// address: 0x00237031
void __thiscall Caver::Proto::MapNode::MapNode(MapNode *this)

{
  *(MapNode **)(this + 0x28) = this + 0x40;
  *(undefined4 *)(this + 0x38) = 4;
  *(undefined8 **)(this + 0x70) = &_default_music_;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MapNode_007c6688;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (MapNode)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x78] = (MapNode)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (MapNode)0x0;
  *(undefined8 **)(this + 0x20) = &_default_title_;
  *(undefined8 **)(this + 0x18) = &_default_level_name_;
  *(undefined4 *)(this + 0x84) = 0;
  return;
}


// Caver::Proto::MapNode::SharedCtor()
// source: libswordigo_v1.4.12.so.c:208876-208892 (impl)
// address: 0x002370a1
void __thiscall Caver::Proto::MapNode::SharedCtor(MapNode *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 **)(this + 0x70) = &_default_music_;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (MapNode)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x78] = (MapNode)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (MapNode)0x0;
  *(undefined8 **)(this + 0x20) = &_default_title_;
  *(undefined8 **)(this + 0x18) = &_default_level_name_;
  *(undefined4 *)(this + 0x84) = 0;
  return;
}


// Caver::Proto::MapNode::MapNode(Caver::Proto::MapNode const&)
// source: libswordigo_v1.4.12.so.c:208898-208919 (impl)
// address: 0x002370ed
void __thiscall Caver::Proto::MapNode::MapNode(MapNode *this,MapNode *param_1)

{
  *(undefined4 *)(this + 0x38) = 4;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x70) = &_default_music_;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MapNode_007c6688;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (MapNode)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  this[0x78] = (MapNode)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (MapNode)0x0;
  *(MapNode **)(this + 0x28) = this + 0x40;
  *(undefined8 **)(this + 0x20) = &_default_title_;
  *(undefined8 **)(this + 0x18) = &_default_level_name_;
  *(undefined4 *)(this + 0x84) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MapNode::MergeFrom(Caver::Proto::MapNode const&)
// source: libswordigo_v1.4.12.so.c:208926-209051 (impl)
// address: 0x00237189
void __thiscall Caver::Proto::MapNode::MergeFrom(MapNode *this,MapNode *param_1)

{
  MapNode *pMVar1;
  undefined4 uVar2;
  MapNode MVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  uint uVar7;
  Vector2 *this_00;
  undefined8 uVar8;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x36a);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x28),(RepeatedPtrField *)(param_1 + 0x28));
  uVar7 = *(uint *)(param_1 + 0x84);
  if ((uVar7 & 0xff) != 0) {
    if ((uVar7 & 1) != 0) {
      this_00 = *(Vector2 **)(this + 0x10);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 1;
      if (this_00 == (Vector2 *)0x0) {
        this_00 = operator_new(0x18);
        Vector2::Vector2(this_00);
        *(Vector2 **)(this + 0x10) = this_00;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pMVar1 = param_1;
      }
      Vector2::MergeFrom(this_00,*(Vector2 **)(pMVar1 + 0x10));
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 1 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x18);
      uVar8 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 2;
      if (puVar6 == &_default_level_name_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 2 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x20);
      uVar8 = *(undefined8 *)(param_1 + 0x20);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 4;
      if (puVar6 == &_default_title_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x20) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 4 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x60);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x10;
      *(undefined4 *)(this + 0x60) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      MVar3 = param_1[100];
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x20;
      this[100] = MVar3;
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 6 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x68);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x40;
      *(undefined4 *)(this + 0x68) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 7 & 1) != 0) {
      puVar6 = *(undefined8 **)(this + 0x70);
      uVar8 = *(undefined8 *)(param_1 + 0x70);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x80;
      if (puVar6 == &_default_music_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x70) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x84);
    }
  }
  if ((uVar7 & 0xff00) != 0) {
    if ((uVar7 >> 8 & 1) != 0) {
      MVar3 = param_1[0x78];
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x100;
      this[0x78] = MVar3;
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 9 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x200;
      *(undefined4 *)(this + 0x7c) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x84);
    }
    if ((uVar7 >> 10 & 1) != 0) {
      MVar3 = param_1[0x80];
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x400;
      this[0x80] = MVar3;
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MapNode::SharedDtor()
// source: libswordigo_v1.4.12.so.c:209095-209177 (impl)
// address: 0x0023749d
void __thiscall Caver::Proto::MapNode::SharedDtor(MapNode *this)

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
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_level_name_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x20);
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
  plVar5 = *(long **)(this + 0x70);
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
  if ((default_instance_ != this) && (*(long **)(this + 0x10) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x10) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MapNode::default_instance()
// source: libswordigo_v1.4.12.so.c:209206-209213 (impl)
// address: 0x00237561
long Caver::Proto::MapNode::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MapNode::Clear()
// source: libswordigo_v1.4.12.so.c:209248-209293 (impl)
// address: 0x00237605
void __thiscall Caver::Proto::MapNode::Clear(MapNode *this)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = *(uint *)(this + 0x84);
  if ((uVar2 & 0xff) != 0) {
    if (((uVar2 & 1) != 0) && (*(Vector2 **)(this + 0x10) != (Vector2 *)0x0)) {
      Vector2::Clear(*(Vector2 **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x84);
    }
    if (((uVar2 >> 1 & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x18), plVar1 != &_default_level_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x84);
    }
    if (((uVar2 >> 2 & 1) != 0) && (plVar1 = *(long **)(this + 0x20), plVar1 != &_default_title_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x84);
    }
    *(undefined4 *)(this + 0x60) = 0;
    this[100] = (MapNode)0x0;
    *(undefined4 *)(this + 0x68) = 0;
    if (((uVar2 >> 7 & 1) != 0) && (plVar1 = *(long **)(this + 0x70), plVar1 != &_default_music_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      uVar2 = *(uint *)(this + 0x84);
    }
  }
  if ((uVar2 & 0xff00) != 0) {
    this[0x78] = (MapNode)0x0;
    *(undefined4 *)(this + 0x7c) = 0;
    this[0x80] = (MapNode)0x0;
  }
  if (0 < *(int *)(this + 0x30)) {
    lVar3 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x28) + lVar3 * 8) + 0x20))();
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x30));
  }
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  return;
}


// Caver::Proto::MapNode::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:209299-209683 (impl)
// address: 0x002376d1
void __thiscall
Caver::Proto::MapNode::MergePartialFromCodedStream(MapNode *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  string *psVar7;
  ulong uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  Vector2 *this_00;
  MapNode_Portal *this_01;
  uint local_7c;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
LAB_003dd760:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar10, -1 < (char)bVar2)) {
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003dd788;
LAB_003dd094:
    uVar4 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar4 & 7) != 2) break;
      this_00 = *(Vector2 **)(this + 0x10);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 1;
      if (this_00 == (Vector2 *)0x0) {
        this_00 = operator_new(0x18);
        Vector2::Vector2(this_00);
        *(Vector2 **)(this + 0x10) = this_00;
      }
      pbVar10 = *(byte **)(param_1 + 8);
      if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
        local_7c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_003dd520:
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar5 < *(int *)(param_1 + 0x3c)) {
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
          uVar8 = Vector2::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003dd790;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003dd598;
          }
          goto LAB_003dd760;
        }
      }
      else {
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
        if ((uVar8 & 1) != 0) goto LAB_003dd520;
      }
      goto LAB_003dd790;
    case 2:
      if ((uVar4 & 7) == 2) {
LAB_003dd598:
        psVar7 = *(string **)(this + 0x18);
        *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 2;
        if (psVar7 == (string *)&_default_level_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x18) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003dd790;
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (*pbVar10 == 0x1a)) {
          do {
            *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_003dd5f8:
            iVar5 = *(int *)(this + 0x30);
            iVar9 = *(int *)(this + 0x34);
            if (iVar5 < iVar9) {
              *(int *)(this + 0x30) = iVar5 + 1;
              this_01 = *(MapNode_Portal **)(*(long *)(this + 0x28) + (long)iVar5 * 8);
            }
            else {
              if (iVar9 == *(int *)(this + 0x38)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x28),iVar9 + 1);
                iVar5 = *(int *)(this + 0x30);
                iVar9 = *(int *)(this + 0x34);
              }
              *(int *)(this + 0x34) = iVar9 + 1;
              this_01 = operator_new(0x28);
              *(undefined ***)this_01 = &PTR__MapNode_Portal_007c6610;
              *(undefined4 *)(this_01 + 8) = 0;
              *(undefined8 *)(this_01 + 0x18) = 1;
              this_01[0x20] = (MapNode_Portal)0x0;
              *(undefined4 *)(this_01 + 0x24) = 0;
              *(undefined8 **)(this_01 + 0x10) = &MapNode_Portal::_default_destination_name_;
              *(int *)(this + 0x30) = iVar5 + 1;
              *(MapNode_Portal **)(*(long *)(this + 0x28) + (long)iVar5 * 8) = this_01;
            }
            pbVar10 = *(byte **)(param_1 + 8);
            if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
              local_7c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar10 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar8 & 1) == 0) goto LAB_003dd790;
            }
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003dd790;
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_7c);
            uVar8 = MapNode_Portal::MergePartialFromCodedStream(this_01,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003dd790;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pbVar10 = *(byte **)(param_1 + 8);
            if (*(byte **)(param_1 + 0x10) <= pbVar10) goto LAB_003dd760;
          } while (*pbVar10 == 0x1a);
          if (*pbVar10 == 0x20) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < *(byte **)(param_1 + 0x10)) goto LAB_003dd174;
            goto LAB_003dd740;
          }
        }
        goto LAB_003dd760;
      }
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003dd5f8;
      break;
    case 4:
      if ((uVar8 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        if (pbVar10 < *(byte **)(param_1 + 0x10)) {
LAB_003dd174:
          if ((char)*pbVar10 < '\0') goto LAB_003dd740;
          local_7c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
LAB_003dd740:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar8 & 1) == 0) goto LAB_003dd790;
        }
        if (local_7c < 4) {
          *(uint *)(this + 0x60) = local_7c;
          *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x10;
        }
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
        if ((pbVar12 < pbVar11) && (*pbVar12 == 0x28)) {
          pbVar12 = pbVar12 + 1;
          *(byte **)(param_1 + 8) = pbVar12;
          if (pbVar12 < pbVar11) {
LAB_003dd120:
            if ((char)*pbVar12 < '\0') goto LAB_003dd1cc;
            pbVar10 = pbVar12 + 1;
            local_7c = (uint)*pbVar12;
            *(byte **)(param_1 + 8) = pbVar10;
          }
          else {
LAB_003dd1cc:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
            if ((uVar8 & 1) == 0) goto LAB_003dd790;
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar11 = *(byte **)(param_1 + 0x10);
          }
          this[100] = (MapNode)(local_7c != 0);
          *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x20;
          if ((pbVar10 < pbVar11) && (*pbVar10 == 0x30)) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar11) {
LAB_003dd220:
              if ((char)*pbVar10 < '\0') goto LAB_003dd290;
              pbVar12 = pbVar10 + 1;
              local_7c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar12;
            }
            else {
LAB_003dd290:
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_7c);
              if ((uVar8 & 1) == 0) goto LAB_003dd790;
              pbVar12 = *(byte **)(param_1 + 8);
              pbVar11 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x68) = local_7c;
            uVar4 = *(uint *)(this + 0x84) | 0x40;
            *(uint *)(this + 0x84) = uVar4;
            if ((pbVar12 < pbVar11) && (*pbVar12 == 0x3a)) {
              *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_003dd2e8:
              psVar7 = *(string **)(this + 0x70);
              *(uint *)(this + 0x84) = uVar4 | 0x80;
              if (psVar7 == (string *)&_default_music_) {
                psVar7 = operator_new(8);
                *(undefined1 **)psVar7 = &DAT_007fd2f8;
                *(string **)(this + 0x70) = psVar7;
              }
              uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
              if ((uVar8 & 1) == 0) goto LAB_003dd790;
              pbVar12 = *(byte **)(param_1 + 8);
              pbVar11 = *(byte **)(param_1 + 0x10);
              if ((pbVar12 < pbVar11) && (*pbVar12 == 0x40)) {
                pbVar12 = pbVar12 + 1;
                *(byte **)(param_1 + 8) = pbVar12;
                if (pbVar12 < pbVar11) goto LAB_003dd250;
                goto LAB_003dd350;
              }
            }
          }
        }
        goto LAB_003dd760;
      }
      break;
    case 5:
      if ((uVar8 & 7) == 0) {
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
        if (pbVar12 < pbVar11) goto LAB_003dd120;
        goto LAB_003dd1cc;
      }
      break;
    case 6:
      if ((uVar8 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar11) goto LAB_003dd220;
        goto LAB_003dd290;
      }
      break;
    case 7:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x84);
        goto LAB_003dd2e8;
      }
      break;
    case 8:
      if ((uVar8 & 7) == 0) {
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
        if (pbVar12 < pbVar11) {
LAB_003dd250:
          if ((char)*pbVar12 < '\0') goto LAB_003dd350;
          pbVar10 = pbVar12 + 1;
          local_7c = (uint)*pbVar12;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_003dd350:
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
          if ((uVar8 & 1) == 0) goto LAB_003dd790;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar11 = *(byte **)(param_1 + 0x10);
        }
        this[0x78] = (MapNode)(local_7c != 0);
        *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x100;
        if ((pbVar10 < pbVar11) && (*pbVar10 == 0x48)) {
          pbVar10 = pbVar10 + 1;
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < pbVar11) {
LAB_003dd3a4:
            if ((char)*pbVar10 < '\0') goto LAB_003dd3d4;
            pbVar12 = pbVar10 + 1;
            local_7c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar12;
          }
          else {
LAB_003dd3d4:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
            if ((uVar8 & 1) == 0) goto LAB_003dd790;
            pbVar12 = *(byte **)(param_1 + 8);
            pbVar11 = *(byte **)(param_1 + 0x10);
          }
          *(uint *)(this + 0x7c) = local_7c;
          uVar4 = *(uint *)(this + 0x84) | 0x200;
          *(uint *)(this + 0x84) = uVar4;
          if ((pbVar12 < pbVar11) && (*pbVar12 == 0x52)) {
            *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_003dd418:
            psVar7 = *(string **)(this + 0x20);
            *(uint *)(this + 0x84) = uVar4 | 4;
            if (psVar7 == (string *)&_default_title_) {
              psVar7 = operator_new(8);
              *(undefined1 **)psVar7 = &DAT_007fd2f8;
              *(string **)(this + 0x20) = psVar7;
            }
            uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
            if ((uVar8 & 1) == 0) goto LAB_003dd790;
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar11 = *(byte **)(param_1 + 0x10);
            if ((pbVar10 < pbVar11) && (*pbVar10 == 0x58)) {
              pbVar10 = pbVar10 + 1;
              *(byte **)(param_1 + 8) = pbVar10;
              if (pbVar10 < pbVar11) goto LAB_003dd480;
              goto LAB_003dd4b0;
            }
          }
        }
        goto LAB_003dd760;
      }
      break;
    case 9:
      if ((uVar8 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar11) goto LAB_003dd3a4;
        goto LAB_003dd3d4;
      }
      break;
    case 10:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x84);
        goto LAB_003dd418;
      }
      break;
    case 0xb:
      if ((uVar8 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar11 = *(byte **)(param_1 + 0x10);
      if (pbVar10 < pbVar11) {
LAB_003dd480:
        if ((char)*pbVar10 < '\0') goto LAB_003dd4b0;
        pbVar12 = pbVar10 + 1;
        local_7c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar12;
      }
      else {
LAB_003dd4b0:
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_7c);
        if ((uVar8 & 1) == 0) goto LAB_003dd790;
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar11 = *(byte **)(param_1 + 0x10);
      }
      this[0x80] = (MapNode)(local_7c != 0);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x400;
      if ((pbVar12 == pbVar11) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003dd794:
        if (*(long *)(lVar3 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_003dd760;
    }
    if ((uVar4 & 7) != 4) {
      uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar8 & 1) != 0) goto LAB_003dd760;
LAB_003dd790:
      uVar6 = 0;
      goto LAB_003dd794;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar8 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_003dd094;
  }
LAB_003dd788:
  uVar6 = 1;
  goto LAB_003dd794;
}


// Caver::Proto::MapNode::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:209910-209917 (impl)
// address: 0x00237f59
void Caver::Proto::MapNode::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MapNode *in_x1;
  
  MergeFrom((MapNode *)param_1,in_x1);
  return;
}


// Caver::Proto::MapNode::CopyFrom(Caver::Proto::MapNode const&)
// source: libswordigo_v1.4.12.so.c:209975-209984 (impl)
// address: 0x00237f5d
void __thiscall Caver::Proto::MapNode::CopyFrom(MapNode *this,MapNode *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MapNode::Swap(Caver::Proto::MapNode*)
// source: libswordigo_v1.4.12.so.c:210000-210048 (impl)
// address: 0x00237f83
void __thiscall Caver::Proto::MapNode::Swap(MapNode *this,MapNode *param_1)

{
  undefined4 uVar1;
  MapNode MVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x28),(RepeatedPtrFieldBase *)(param_1 + 0x28));
    uVar1 = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    MVar2 = this[100];
    this[100] = param_1[100];
    param_1[100] = MVar2;
    uVar1 = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar3;
    MVar2 = this[0x78];
    this[0x78] = param_1[0x78];
    param_1[0x78] = MVar2;
    uVar1 = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
    MVar2 = this[0x80];
    this[0x80] = param_1[0x80];
    param_1[0x80] = MVar2;
    uVar1 = *(undefined4 *)(this + 0x84);
    *(undefined4 *)(this + 0x84) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::MapNode::MapNode()
// source: libswordigo_v1.4.12.so.c:378653-378673 (impl)
// address: 0x002a5081
void __thiscall Caver::MapNode::MapNode(MapNode *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (MapNode)0x0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  this[0x48] = (MapNode)0x0;
  this[0x68] = (MapNode)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined1 **)(this + 0x60) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x18) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x10) = &DAT_007fd2f8;
  this[0x70] = (MapNode)0x0;
  return;
}


