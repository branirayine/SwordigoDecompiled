// Caver::Proto::Skill::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208054-208058 (impl)
// address: 0x002369bf
void Caver::Proto::Skill::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Skill::Skill()
// source: libswordigo_v1.4.12.so.c:212307-212318 (impl)
// address: 0x00239b2d
void __thiscall Caver::Proto::Skill::Skill(Skill *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__Skill_007c6868;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x20) = &_default_description_;
  return;
}


// Caver::Proto::Skill::SharedCtor()
// source: libswordigo_v1.4.12.so.c:212324-212334 (impl)
// address: 0x00239b71
void __thiscall Caver::Proto::Skill::SharedCtor(Skill *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x20) = &_default_description_;
  return;
}


// Caver::Proto::Skill::Skill(Caver::Proto::Skill const&)
// source: libswordigo_v1.4.12.so.c:212340-212352 (impl)
// address: 0x00239bad
void __thiscall Caver::Proto::Skill::Skill(Skill *this,Skill *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__Skill_007c6868;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x20) = &_default_description_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Skill::MergeFrom(Caver::Proto::Skill const&)
// source: libswordigo_v1.4.12.so.c:212359-212449 (impl)
// address: 0x00239c15
void __thiscall Caver::Proto::Skill::MergeFrom(Skill *this,Skill *param_1)

{
  undefined4 uVar1;
  Skill SVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x8a4);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  SVar2 = param_1[0x34];
  uVar6 = (uint)(byte)SVar2;
  if (SVar2 == (Skill)0x0) goto LAB_003e0b90;
  if (((byte)SVar2 & 1) == 0) {
    if (((byte)SVar2 >> 1 & 1) != 0) {
LAB_003e0c04:
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 2;
      if (puVar5 == &_default_title_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x34);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 1;
    if (puVar5 == &_default_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x34);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003e0c04;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    puVar5 = *(undefined8 **)(this + 0x20);
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 4;
    if (puVar5 == &_default_description_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x20) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x34);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 8;
    *(undefined4 *)(this + 0x28) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x34);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 0x10;
    *(undefined4 *)(this + 0x2c) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x34);
  }
  if ((uVar6 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 0x20;
  }
LAB_003e0b90:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Skill::SharedDtor()
// source: libswordigo_v1.4.12.so.c:212471-212550 (impl)
// address: 0x00239dbd
void __thiscall Caver::Proto::Skill::SharedDtor(Skill *this)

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
  if ((plVar5 != &_default_description_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::Skill::default_instance()
// source: libswordigo_v1.4.12.so.c:212581-212588 (impl)
// address: 0x00239e65
long Caver::Proto::Skill::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Skill::Clear()
// source: libswordigo_v1.4.12.so.c:212614-212641 (impl)
// address: 0x00239ee5
void __thiscall Caver::Proto::Skill::Clear(Skill *this)

{
  Skill SVar1;
  long *plVar2;
  uint uVar3;
  
  SVar1 = this[0x34];
  uVar3 = (uint)(byte)SVar1;
  if (SVar1 != (Skill)0x0) {
    if ((((byte)SVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x34);
    }
    if (((uVar3 >> 1 & 1) != 0) && (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_title_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x34);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x20), plVar2 != &_default_description_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x30) = 0;
  }
  *(undefined4 *)(this + 0x34) = 0;
  return;
}


// Caver::Proto::Skill::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:212647-212841 (impl)
// address: 0x00239f69
void __thiscall
Caver::Proto::Skill::MergePartialFromCodedStream(Skill *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  string *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003e1120:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_003e1160;
LAB_003e1444:
      uVar5 = 1;
      goto LAB_003e1448;
    }
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003e1444;
LAB_003e1160:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        psVar7 = *(string **)(this + 0x10);
        *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 1;
        if (psVar7 == (string *)&_default_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar7;
        }
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar6 & 1) == 0) goto LAB_003e143c;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e1260:
          psVar7 = *(string **)(this + 0x18);
          *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 2;
          if (psVar7 == (string *)&_default_title_) {
            psVar7 = operator_new(8);
            *(undefined1 **)psVar7 = &DAT_007fd2f8;
            *(string **)(this + 0x18) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) goto LAB_003e143c;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e12bc:
            psVar7 = *(string **)(this + 0x20);
            *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 4;
            if (psVar7 == (string *)&_default_description_) {
              psVar7 = operator_new(8);
              *(undefined1 **)psVar7 = &DAT_007fd2f8;
              *(string **)(this + 0x20) = psVar7;
            }
            uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
            if ((uVar6 & 1) == 0) goto LAB_003e143c;
            pbVar10 = *(byte **)(param_1 + 8);
            pbVar8 = *(byte **)(param_1 + 0x10);
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
              pbVar10 = pbVar10 + 1;
              *(byte **)(param_1 + 8) = pbVar10;
              if (pbVar10 < pbVar8) {
LAB_003e1238:
                if ((char)*pbVar10 < '\0') goto LAB_003e1320;
                pbVar9 = pbVar10 + 1;
                local_6c = (uint)*pbVar10;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_003e1320:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar6 & 1) == 0) goto LAB_003e143c;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              *(uint *)(this + 0x28) = local_6c;
              *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 8;
              if ((pbVar9 < pbVar8) && (*pbVar9 == 0x28)) {
                pbVar9 = pbVar9 + 1;
                *(byte **)(param_1 + 8) = pbVar9;
                if (pbVar9 < pbVar8) {
LAB_003e11f8:
                  if ((char)*pbVar9 < '\0') goto LAB_003e136c;
                  pbVar10 = pbVar9 + 1;
                  local_6c = (uint)*pbVar9;
                  *(byte **)(param_1 + 8) = pbVar10;
                }
                else {
LAB_003e136c:
                  uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_6c);
                  if ((uVar6 & 1) == 0) goto LAB_003e143c;
                  pbVar10 = *(byte **)(param_1 + 8);
                  pbVar8 = *(byte **)(param_1 + 0x10);
                }
                *(uint *)(this + 0x2c) = local_6c;
                *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 0x10;
                if ((pbVar10 < pbVar8) && (*pbVar10 == 0x30)) {
                  pbVar10 = pbVar10 + 1;
                  *(byte **)(param_1 + 8) = pbVar10;
                  if (pbVar10 < pbVar8) {
LAB_003e13b8:
                    if ((char)*pbVar10 < '\0') goto LAB_003e13e8;
                    pbVar9 = pbVar10 + 1;
                    local_6c = (uint)*pbVar10;
                    *(byte **)(param_1 + 8) = pbVar9;
                  }
                  else {
LAB_003e13e8:
                    uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_6c);
                    if ((uVar6 & 1) == 0) goto LAB_003e143c;
                    pbVar9 = *(byte **)(param_1 + 8);
                    pbVar8 = *(byte **)(param_1 + 0x10);
                  }
                  *(uint *)(this + 0x30) = local_6c;
                  *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 0x20;
                  if ((pbVar9 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
                    uVar5 = 1;
                    *(undefined4 *)(param_1 + 0x20) = 0;
                    param_1[0x24] = (CodedInputStream)0x1;
                    goto LAB_003e1448;
                  }
                }
              }
            }
          }
        }
        goto LAB_003e1120;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003e1260;
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003e12bc;
      break;
    case 4:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_003e1238;
        goto LAB_003e1320;
      }
      break;
    case 5:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_003e11f8;
        goto LAB_003e136c;
      }
      break;
    case 6:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_003e13b8;
        goto LAB_003e13e8;
      }
    }
    if ((uVar4 & 7) == 4) goto LAB_003e1444;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar6 & 1) == 0) {
LAB_003e143c:
      uVar5 = 0;
LAB_003e1448:
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::Skill::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:212997-213004 (impl)
// address: 0x0023a377
void Caver::Proto::Skill::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Skill *in_x1;
  
  MergeFrom((Skill *)param_1,in_x1);
  return;
}


// Caver::Proto::Skill::CopyFrom(Caver::Proto::Skill const&)
// source: libswordigo_v1.4.12.so.c:213010-213019 (impl)
// address: 0x0023a37b
void __thiscall Caver::Proto::Skill::CopyFrom(Skill *this,Skill *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Skill::Swap(Caver::Proto::Skill*)
// source: libswordigo_v1.4.12.so.c:213035-213068 (impl)
// address: 0x0023a3a1
void __thiscall Caver::Proto::Skill::Swap(Skill *this,Skill *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


