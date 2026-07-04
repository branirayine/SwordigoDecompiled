// Caver::Proto::MapNode_Portal::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208014-208018 (impl)
// address: 0x002369b7
void Caver::Proto::MapNode_Portal::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::MapNode_Portal::MapNode_Portal()
// source: libswordigo_v1.4.12.so.c:208160-208170 (impl)
// address: 0x00236a05
void __thiscall Caver::Proto::MapNode_Portal::MapNode_Portal(MapNode_Portal *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x20] = (MapNode_Portal)0x0;
  *(undefined8 **)(this + 0x10) = &_default_destination_name_;
  *(undefined ***)this = &PTR__MapNode_Portal_007c6610;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::MapNode_Portal::SharedCtor()
// source: libswordigo_v1.4.12.so.c:208176-208185 (impl)
// address: 0x00236a31
void __thiscall Caver::Proto::MapNode_Portal::SharedCtor(MapNode_Portal *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x20] = (MapNode_Portal)0x0;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 **)(this + 0x10) = &_default_destination_name_;
  return;
}


// Caver::Proto::MapNode_Portal::MapNode_Portal(Caver::Proto::MapNode_Portal const&)
// source: libswordigo_v1.4.12.so.c:208191-208203 (impl)
// address: 0x00236a4d
void __thiscall
Caver::Proto::MapNode_Portal::MapNode_Portal(MapNode_Portal *this,MapNode_Portal *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x20] = (MapNode_Portal)0x0;
  *(undefined8 **)(this + 0x10) = &_default_destination_name_;
  *(undefined ***)this = &PTR__MapNode_Portal_007c6610;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x24) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MapNode_Portal::MergeFrom(Caver::Proto::MapNode_Portal const&)
// source: libswordigo_v1.4.12.so.c:208209-208277 (impl)
// address: 0x00236a99
void __thiscall
Caver::Proto::MapNode_Portal::MergeFrom(MapNode_Portal *this,MapNode_Portal *param_1)

{
  undefined4 uVar1;
  MapNode_Portal MVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x171);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  MVar2 = param_1[0x24];
  uVar6 = (uint)(byte)MVar2;
  if (MVar2 == (MapNode_Portal)0x0) goto LAB_003dbc50;
  if (((byte)MVar2 & 1) == 0) {
    if (((byte)MVar2 >> 1 & 1) != 0) {
LAB_003dbcc4:
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      *(undefined4 *)(this + 0x18) = uVar1;
      uVar6 = *(uint *)(param_1 + 0x24);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
    if (puVar5 == &_default_destination_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x24);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003dbcc4;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
    *(undefined4 *)(this + 0x1c) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    MVar2 = param_1[0x20];
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
    this[0x20] = MVar2;
  }
LAB_003dbc50:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::MapNode_Portal::SharedDtor()
// source: libswordigo_v1.4.12.so.c:208332-208371 (impl)
// address: 0x00236bc5
void __thiscall Caver::Proto::MapNode_Portal::SharedDtor(MapNode_Portal *this)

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
  if ((plVar5 != &_default_destination_name_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::MapNode_Portal::default_instance()
// source: libswordigo_v1.4.12.so.c:208437-208444 (impl)
// address: 0x00236c25
long Caver::Proto::MapNode_Portal::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MapNode_Portal::Clear()
// source: libswordigo_v1.4.12.so.c:208469-208484 (impl)
// address: 0x00236c89
void __thiscall Caver::Proto::MapNode_Portal::Clear(MapNode_Portal *this)

{
  long *plVar1;
  
  if (this[0x24] != (MapNode_Portal)0x0) {
    if ((((byte)this[0x24] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_destination_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    this[0x20] = (MapNode_Portal)0x0;
    *(undefined8 *)(this + 0x18) = 1;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::MapNode_Portal::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:208490-208644 (impl)
// address: 0x00236cc5
void __thiscall
Caver::Proto::MapNode_Portal::MergePartialFromCodedStream
          (MapNode_Portal *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  string *psVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
LAB_003dc0ec:
  pbVar7 = *(byte **)(param_1 + 8);
  if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar7, -1 < (char)bVar1)) {
    uVar5 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar7 + 1;
    if (bVar1 == 0) goto LAB_003dc35c;
LAB_003dc12c:
    uVar3 = (uint)uVar5;
    switch((int)(uVar5 >> 3)) {
    case 1:
      if ((uVar3 & 7) != 2) break;
      psVar6 = *(string **)(this + 0x10);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
      if (psVar6 == (string *)&_default_destination_name_) {
        psVar6 = operator_new(8);
        *(undefined1 **)psVar6 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar6;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
      if ((uVar5 & 1) == 0) goto LAB_003dc354;
      pbVar7 = *(byte **)(param_1 + 8);
      if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (*pbVar7 == 0x10)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < *(byte **)(param_1 + 0x10)) goto LAB_003dc1b4;
        goto LAB_003dc2c4;
      }
      goto LAB_003dc0ec;
    case 2:
      if ((uVar5 & 7) != 0) break;
      pbVar7 = *(byte **)(param_1 + 8);
      if (pbVar7 < *(byte **)(param_1 + 0x10)) {
LAB_003dc1b4:
        if ((char)*pbVar7 < '\0') goto LAB_003dc2c4;
        local_4c = (uint)*pbVar7;
        *(byte **)(param_1 + 8) = pbVar7 + 1;
      }
      else {
LAB_003dc2c4:
        uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
        if ((uVar5 & 1) == 0) goto LAB_003dc354;
      }
      if (local_4c - 1 < 8) {
        *(uint *)(this + 0x18) = local_4c;
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      }
      pbVar7 = *(byte **)(param_1 + 8);
      if ((pbVar7 < *(byte **)(param_1 + 0x10)) && (*pbVar7 == 0x18)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 8) = pbVar7;
        if (pbVar7 < *(byte **)(param_1 + 0x10)) {
LAB_003dc1e4:
          if ((char)*pbVar7 < '\0') goto LAB_003dc31c;
          local_4c = (uint)*pbVar7;
          *(byte **)(param_1 + 8) = pbVar7 + 1;
        }
        else {
LAB_003dc31c:
          uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar5 & 1) == 0) goto LAB_003dc354;
        }
        if (local_4c < 3) {
          *(uint *)(this + 0x1c) = local_4c;
          *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
        }
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if ((pbVar7 < pbVar8) && (*pbVar7 == 0x20)) {
          pbVar7 = pbVar7 + 1;
          *(byte **)(param_1 + 8) = pbVar7;
          if (pbVar7 < pbVar8) {
LAB_003dc23c:
            if ((char)*pbVar7 < '\0') goto LAB_003dc26c;
            pbVar9 = pbVar7 + 1;
            local_4c = (uint)*pbVar7;
            *(byte **)(param_1 + 8) = pbVar9;
          }
          else {
LAB_003dc26c:
            uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar5 & 1) == 0) goto LAB_003dc354;
            pbVar9 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
          }
          this[0x20] = (MapNode_Portal)(local_4c != 0);
          *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
          if ((pbVar9 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
            uVar4 = 1;
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
LAB_003dc360:
            if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
              __stack_chk_fail(uVar4);
            }
            return;
          }
        }
      }
      goto LAB_003dc0ec;
    case 3:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        if (pbVar7 < *(byte **)(param_1 + 0x10)) goto LAB_003dc1e4;
        goto LAB_003dc31c;
      }
      break;
    case 4:
      if ((uVar5 & 7) == 0) {
        pbVar7 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar7 < pbVar8) goto LAB_003dc23c;
        goto LAB_003dc26c;
      }
    }
    if ((uVar3 & 7) != 4) {
      uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar5 & 1) == 0) {
LAB_003dc354:
        uVar4 = 0;
        goto LAB_003dc360;
      }
      goto LAB_003dc0ec;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_003dc12c;
  }
LAB_003dc35c:
  uVar4 = 1;
  goto LAB_003dc360;
}


// Caver::Proto::MapNode_Portal::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:208649-208676 (impl)
// const

void __thiscall
Caver::Proto::MapNode_Portal::SerializeWithCachedSizes
          (MapNode_Portal *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x24);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(2,*(int *)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(3,*(int *)(this + 0x1c),param_1);
    uVar1 = *(uint *)(this + 0x24);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0x20],param_1);
  return;
}


// Caver::Proto::MapNode_Portal::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:208758-208765 (impl)
// address: 0x00236f8d
void Caver::Proto::MapNode_Portal::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MapNode_Portal *in_x1;
  
  MergeFrom((MapNode_Portal *)param_1,in_x1);
  return;
}


// Caver::Proto::MapNode_Portal::CopyFrom(Caver::Proto::MapNode_Portal const&)
// source: libswordigo_v1.4.12.so.c:208771-208780 (impl)
// address: 0x00236f91
void __thiscall Caver::Proto::MapNode_Portal::CopyFrom(MapNode_Portal *this,MapNode_Portal *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MapNode_Portal::Swap(Caver::Proto::MapNode_Portal*)
// source: libswordigo_v1.4.12.so.c:208796-208824 (impl)
// address: 0x00236fb7
void __thiscall Caver::Proto::MapNode_Portal::Swap(MapNode_Portal *this,MapNode_Portal *param_1)

{
  undefined4 uVar1;
  MapNode_Portal MVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    MVar2 = this[0x20];
    this[0x20] = param_1[0x20];
    param_1[0x20] = MVar2;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


