// Caver::Proto::Quest::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208064-208068 (impl)
// address: 0x002369c1
void Caver::Proto::Quest::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Quest::Quest()
// source: libswordigo_v1.4.12.so.c:213094-213105 (impl)
// address: 0x0023a429
void __thiscall Caver::Proto::Quest::Quest(Quest *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__Quest_007c68e0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_map_location_;
  *(undefined8 **)(this + 0x20) = &_default_follow_up_quest_;
  return;
}


// Caver::Proto::Quest::SharedCtor()
// source: libswordigo_v1.4.12.so.c:213111-213121 (impl)
// address: 0x0023a481
void __thiscall Caver::Proto::Quest::SharedCtor(Quest *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_map_location_;
  *(undefined8 **)(this + 0x20) = &_default_follow_up_quest_;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::Quest::Quest(Caver::Proto::Quest const&)
// source: libswordigo_v1.4.12.so.c:213127-213139 (impl)
// address: 0x0023a4c5
void __thiscall Caver::Proto::Quest::Quest(Quest *this,Quest *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__Quest_007c68e0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x28) = &_default_map_location_;
  *(undefined8 **)(this + 0x20) = &_default_follow_up_quest_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Quest::MergeFrom(Caver::Proto::Quest const&)
// source: libswordigo_v1.4.12.so.c:213145-213229 (impl)
// address: 0x0023a539
void __thiscall Caver::Proto::Quest::MergeFrom(Quest *this,Quest *param_1)

{
  Quest QVar1;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x9cf);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  QVar1 = param_1[0x30];
  uVar5 = (uint)(byte)QVar1;
  if (QVar1 == (Quest)0x0) goto LAB_003e1b40;
  if (((byte)QVar1 & 1) == 0) {
    if (((byte)QVar1 >> 1 & 1) != 0) {
LAB_003e1a58:
      puVar4 = *(undefined8 **)(this + 0x18);
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
      if (puVar4 == &_default_title_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x30);
    }
  }
  else {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
    if (puVar4 == &_default_name_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
    uVar5 = *(uint *)(param_1 + 0x30);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003e1a58;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x20);
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
    if (puVar4 == &_default_follow_up_quest_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x20) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
    uVar5 = *(uint *)(param_1 + 0x30);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x28);
    uVar6 = *(undefined8 *)(param_1 + 0x28);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
    if (puVar4 == &_default_map_location_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x28) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
  }
LAB_003e1b40:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Quest::SharedDtor()
// source: libswordigo_v1.4.12.so.c:213252-213351 (impl)
// address: 0x0023a6e5
void __thiscall Caver::Proto::Quest::SharedDtor(Quest *this)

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
  plVar5 = *(long **)(this + 0x20);
  if ((plVar5 != &_default_follow_up_quest_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x28);
  if ((plVar5 != &_default_map_location_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::Quest::default_instance()
// source: libswordigo_v1.4.12.so.c:213382-213389 (impl)
// address: 0x0023a7ad
long Caver::Proto::Quest::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Quest::Clear()
// source: libswordigo_v1.4.12.so.c:213415-213445 (impl)
// address: 0x0023a835
void __thiscall Caver::Proto::Quest::Clear(Quest *this)

{
  Quest QVar1;
  long *plVar2;
  uint uVar3;
  
  QVar1 = this[0x30];
  uVar3 = (uint)(byte)QVar1;
  if (QVar1 != (Quest)0x0) {
    if ((((byte)QVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x30);
    }
    if (((uVar3 >> 1 & 1) != 0) && (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_title_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x30);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x20), plVar2 != &_default_follow_up_quest_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x30);
    }
    if (((uVar3 >> 3 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x28), plVar2 != &_default_map_location_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
  }
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::Quest::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:213451-213565 (impl)
// address: 0x0023a8d5
undefined8 __thiscall
Caver::Proto::Quest::MergePartialFromCodedStream(Quest *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  string *psVar6;
  
LAB_003e2054:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (bVar3 = *pbVar1, -1 < (char)bVar3)) {
    uVar5 = (ulong)bVar3;
    uVar4 = (uint)bVar3;
    *(uint *)(param_1 + 0x20) = uVar4;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar5 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
  }
  if (uVar4 == 0) {
    return 1;
  }
  uVar4 = (uint)uVar5;
  switch((int)(uVar5 >> 3)) {
  case 1:
    if ((uVar4 & 7) != 2) break;
    psVar6 = *(string **)(this + 0x10);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
    if (psVar6 == (string *)&_default_name_) {
      psVar6 = operator_new(8);
      *(undefined1 **)psVar6 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar6;
    }
    uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
    if ((uVar5 & 1) == 0) {
      return 0;
    }
    pcVar2 = *(char **)(param_1 + 8);
    if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
      *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003e212c:
      psVar6 = *(string **)(this + 0x18);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
      if (psVar6 == (string *)&_default_title_) {
        psVar6 = operator_new(8);
        *(undefined1 **)psVar6 = &DAT_007fd2f8;
        *(string **)(this + 0x18) = psVar6;
      }
      uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003e2198:
        psVar6 = *(string **)(this + 0x20);
        *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
        if (psVar6 == (string *)&_default_follow_up_quest_) {
          psVar6 = operator_new(8);
          *(undefined1 **)psVar6 = &DAT_007fd2f8;
          *(string **)(this + 0x20) = psVar6;
        }
        uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
        if ((uVar5 & 1) == 0) {
          return 0;
        }
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\"')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003e2204:
          psVar6 = *(string **)(this + 0x28);
          *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
          if (psVar6 == (string *)&_default_map_location_) {
            psVar6 = operator_new(8);
            *(undefined1 **)psVar6 = &DAT_007fd2f8;
            *(string **)(this + 0x28) = psVar6;
          }
          uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
          if ((uVar5 & 1) == 0) {
            return 0;
          }
          if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
             (*(int *)(param_1 + 0x2c) != 0)) {
            *(undefined4 *)(param_1 + 0x20) = 0;
            param_1[0x24] = (CodedInputStream)0x1;
            return 1;
          }
        }
      }
    }
    goto LAB_003e2054;
  case 2:
    if ((uVar4 & 7) == 2) goto LAB_003e212c;
    break;
  case 3:
    if ((uVar4 & 7) == 2) goto LAB_003e2198;
    break;
  case 4:
    if ((uVar4 & 7) == 2) goto LAB_003e2204;
  }
  if ((uVar4 & 7) == 4) {
    return 1;
  }
  uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  goto LAB_003e2054;
}


// Caver::Proto::Quest::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:213682-213689 (impl)
// address: 0x0023abcd
void Caver::Proto::Quest::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Quest *in_x1;
  
  MergeFrom((Quest *)param_1,in_x1);
  return;
}


// Caver::Proto::Quest::CopyFrom(Caver::Proto::Quest const&)
// source: libswordigo_v1.4.12.so.c:213695-213704 (impl)
// address: 0x0023abd1
void __thiscall Caver::Proto::Quest::CopyFrom(Quest *this,Quest *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Quest::Swap(Caver::Proto::Quest*)
// source: libswordigo_v1.4.12.so.c:213720-213747 (impl)
// address: 0x0023abf7
void __thiscall Caver::Proto::Quest::Swap(Quest *this,Quest *param_1)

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
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Quest::Quest()
// source: libswordigo_v1.4.12.so.c:381746-381755 (impl)
// address: 0x002a6ef5
void __thiscall Caver::Quest::Quest(Quest *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(undefined1 **)(this + 0x10) = &DAT_007fd2f8;
  *(undefined1 **)(this + 8) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x20) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x18) = &DAT_007fd2f8;
  return;
}


