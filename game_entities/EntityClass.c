// Caver::Proto::EntityClass::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208074-208078 (impl)
// address: 0x002369c3
void Caver::Proto::EntityClass::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::EntityClass::EntityClass()
// source: libswordigo_v1.4.12.so.c:213773-213784 (impl)
// address: 0x0023ac71
void __thiscall Caver::Proto::EntityClass::EntityClass(EntityClass *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0x1010100;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR__EntityClass_007c6958;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::EntityClass::SharedCtor()
// source: libswordigo_v1.4.12.so.c:213790-213800 (impl)
// address: 0x0023acb5
void __thiscall Caver::Proto::EntityClass::SharedCtor(EntityClass *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0x1010100;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::EntityClass::EntityClass(Caver::Proto::EntityClass const&)
// source: libswordigo_v1.4.12.so.c:213806-213818 (impl)
// address: 0x0023ace5
void __thiscall Caver::Proto::EntityClass::EntityClass(EntityClass *this,EntityClass *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__EntityClass_007c6958;
  *(undefined4 *)(this + 0x20) = 0x1010100;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 **)(this + 0x18) = &_default_title_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::EntityClass::MergeFrom(Caver::Proto::EntityClass const&)
// source: libswordigo_v1.4.12.so.c:213825-213921 (impl)
// address: 0x0023ad41
void __thiscall Caver::Proto::EntityClass::MergeFrom(EntityClass *this,EntityClass *param_1)

{
  undefined4 uVar1;
  EntityClass EVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0xb54);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  EVar2 = param_1[0x2c];
  uVar6 = (uint)(byte)EVar2;
  if (EVar2 == (EntityClass)0x0) goto LAB_003e2740;
  if (((byte)EVar2 & 1) == 0) {
    if (((byte)EVar2 >> 1 & 1) != 0) {
LAB_003e27b4:
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
      if (puVar5 == &_default_title_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x2c);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
    if (puVar5 == &_default_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x2c);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003e27b4;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    EVar2 = param_1[0x20];
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
    this[0x20] = EVar2;
    uVar6 = *(uint *)(param_1 + 0x2c);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    EVar2 = param_1[0x21];
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
    this[0x21] = EVar2;
    uVar6 = *(uint *)(param_1 + 0x2c);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    EVar2 = param_1[0x22];
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
    this[0x22] = EVar2;
    uVar6 = *(uint *)(param_1 + 0x2c);
  }
  if ((uVar6 >> 5 & 1) != 0) {
    EVar2 = param_1[0x23];
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
    this[0x23] = EVar2;
    uVar6 = *(uint *)(param_1 + 0x2c);
  }
  if ((uVar6 >> 6 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
    *(undefined4 *)(this + 0x24) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x2c);
  }
  if ((uVar6 >> 7 & 1) != 0) {
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
  }
LAB_003e2740:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::EntityClass::SharedDtor()
// source: libswordigo_v1.4.12.so.c:213942-214001 (impl)
// address: 0x0023aee1
void __thiscall Caver::Proto::EntityClass::SharedDtor(EntityClass *this)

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
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::EntityClass::default_instance()
// source: libswordigo_v1.4.12.so.c:214032-214039 (impl)
// address: 0x0023af75
long Caver::Proto::EntityClass::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::EntityClass::Clear()
// source: libswordigo_v1.4.12.so.c:214065-214088 (impl)
// address: 0x0023afed
void __thiscall Caver::Proto::EntityClass::Clear(EntityClass *this)

{
  EntityClass EVar1;
  long *plVar2;
  uint uVar3;
  
  EVar1 = this[0x2c];
  uVar3 = (uint)(byte)EVar1;
  if (EVar1 != (EntityClass)0x0) {
    if ((((byte)EVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x2c);
    }
    if (((uVar3 >> 1 & 1) != 0) && (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_title_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x28) = 0;
    *(undefined4 *)(this + 0x20) = 0x1010100;
  }
  *(undefined4 *)(this + 0x2c) = 0;
  return;
}


// Caver::Proto::EntityClass::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:214094-214326 (impl)
// address: 0x0023b055
void __thiscall
Caver::Proto::EntityClass::MergePartialFromCodedStream(EntityClass *this,CodedInputStream *param_1)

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
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
LAB_003e2c1c:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar2 = *pbVar10, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_003e2c5c;
LAB_003e3018:
      uVar5 = 1;
      goto LAB_003e301c;
    }
    uVar6 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003e3018;
LAB_003e2c5c:
    uVar4 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        psVar7 = *(string **)(this + 0x10);
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
        if (psVar7 == (string *)&_default_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar7;
        }
        uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar6 & 1) == 0) goto LAB_003e3010;
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e2d8c:
          psVar7 = *(string **)(this + 0x18);
          *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
          if (psVar7 == (string *)&_default_title_) {
            psVar7 = operator_new(8);
            *(undefined1 **)psVar7 = &DAT_007fd2f8;
            *(string **)(this + 0x18) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) goto LAB_003e3010;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar9 < pbVar8) && (*pbVar9 == 0x18)) {
            pbVar9 = pbVar9 + 1;
            *(byte **)(param_1 + 8) = pbVar9;
            if (pbVar9 < pbVar8) {
LAB_003e2d24:
              if ((char)*pbVar9 < '\0') goto LAB_003e2df0;
              pbVar10 = pbVar9 + 1;
              local_5c = (uint)*pbVar9;
              *(byte **)(param_1 + 8) = pbVar10;
            }
            else {
LAB_003e2df0:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar6 & 1) == 0) goto LAB_003e3010;
              pbVar10 = *(byte **)(param_1 + 8);
              pbVar8 = *(byte **)(param_1 + 0x10);
            }
            this[0x20] = (EntityClass)(local_5c != 0);
            *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
            if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
              pbVar10 = pbVar10 + 1;
              *(byte **)(param_1 + 8) = pbVar10;
              if (pbVar10 < pbVar8) {
LAB_003e2d54:
                if ((char)*pbVar10 < '\0') goto LAB_003e2e44;
                pbVar9 = pbVar10 + 1;
                local_5c = (uint)*pbVar10;
                *(byte **)(param_1 + 8) = pbVar9;
              }
              else {
LAB_003e2e44:
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_5c);
                if ((uVar6 & 1) == 0) goto LAB_003e3010;
                pbVar9 = *(byte **)(param_1 + 8);
                pbVar8 = *(byte **)(param_1 + 0x10);
              }
              this[0x21] = (EntityClass)(local_5c != 0);
              *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
              if ((pbVar9 < pbVar8) && (*pbVar9 == 0x28)) {
                pbVar9 = pbVar9 + 1;
                *(byte **)(param_1 + 8) = pbVar9;
                if (pbVar9 < pbVar8) {
LAB_003e2cf4:
                  if ((char)*pbVar9 < '\0') goto LAB_003e2e98;
                  pbVar10 = pbVar9 + 1;
                  local_5c = (uint)*pbVar9;
                  *(byte **)(param_1 + 8) = pbVar10;
                }
                else {
LAB_003e2e98:
                  uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_5c);
                  if ((uVar6 & 1) == 0) goto LAB_003e3010;
                  pbVar10 = *(byte **)(param_1 + 8);
                  pbVar8 = *(byte **)(param_1 + 0x10);
                }
                this[0x22] = (EntityClass)(local_5c != 0);
                *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
                if ((pbVar10 < pbVar8) && (*pbVar10 == 0x30)) {
                  pbVar10 = pbVar10 + 1;
                  *(byte **)(param_1 + 8) = pbVar10;
                  if (pbVar10 < pbVar8) {
LAB_003e2eec:
                    if ((char)*pbVar10 < '\0') goto LAB_003e2f1c;
                    pbVar9 = pbVar10 + 1;
                    local_5c = (uint)*pbVar10;
                    *(byte **)(param_1 + 8) = pbVar9;
                  }
                  else {
LAB_003e2f1c:
                    uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_5c);
                    if ((uVar6 & 1) == 0) goto LAB_003e3010;
                    pbVar9 = *(byte **)(param_1 + 8);
                    pbVar8 = *(byte **)(param_1 + 0x10);
                  }
                  this[0x23] = (EntityClass)(local_5c != 0);
                  *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
                  if ((pbVar9 < pbVar8) && (*pbVar9 == 0x3d)) {
                    *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_003e2f78:
                    uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                      (param_1,&local_5c);
                    if ((uVar6 & 1) == 0) goto LAB_003e3010;
                    *(uint *)(this + 0x24) = local_5c;
                    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
                    pcVar1 = *(char **)(param_1 + 8);
                    if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == 'E')) {
                      *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e2fbc:
                      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                        (param_1,&local_5c);
                      if ((uVar6 & 1) == 0) goto LAB_003e3010;
                      *(uint *)(this + 0x28) = local_5c;
                      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
                      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                         (*(int *)(param_1 + 0x2c) != 0)) {
                        uVar5 = 1;
                        *(undefined4 *)(param_1 + 0x20) = 0;
                        param_1[0x24] = (CodedInputStream)0x1;
                        goto LAB_003e301c;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_003e2c1c;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003e2d8c;
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_003e2d24;
        goto LAB_003e2df0;
      }
      break;
    case 4:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_003e2d54;
        goto LAB_003e2e44;
      }
      break;
    case 5:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_003e2cf4;
        goto LAB_003e2e98;
      }
      break;
    case 6:
      if ((uVar6 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar8) goto LAB_003e2eec;
        goto LAB_003e2f1c;
      }
      break;
    case 7:
      if ((uVar4 & 7) == 5) goto LAB_003e2f78;
      break;
    case 8:
      if ((uVar4 & 7) == 5) goto LAB_003e2fbc;
    }
    if ((uVar4 & 7) == 4) goto LAB_003e3018;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar6 & 1) == 0) {
LAB_003e3010:
      uVar5 = 0;
LAB_003e301c:
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::EntityClass::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:214331-214373 (impl)
// const

void __thiscall
Caver::Proto::EntityClass::SerializeWithCachedSizes(EntityClass *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x2c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x20],param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(4,(bool)this[0x21],param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(5,(bool)this[0x22],param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(6,(bool)this[0x23],param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x24),param_1);
    uVar1 = *(uint *)(this + 0x2c);
  }
  if ((uVar1 >> 7 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(8,*(float *)(this + 0x28),param_1);
  return;
}


// Caver::Proto::EntityClass::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:214453-214460 (impl)
// address: 0x0023b4ab
void Caver::Proto::EntityClass::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  EntityClass *in_x1;
  
  MergeFrom((EntityClass *)param_1,in_x1);
  return;
}


// Caver::Proto::EntityClass::CopyFrom(Caver::Proto::EntityClass const&)
// source: libswordigo_v1.4.12.so.c:214466-214475 (impl)
// address: 0x0023b4af
void __thiscall Caver::Proto::EntityClass::CopyFrom(EntityClass *this,EntityClass *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::EntityClass::Swap(Caver::Proto::EntityClass*)
// source: libswordigo_v1.4.12.so.c:214491-214528 (impl)
// address: 0x0023b4d5
void __thiscall Caver::Proto::EntityClass::Swap(EntityClass *this,EntityClass *param_1)

{
  undefined4 uVar1;
  EntityClass EVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    EVar2 = this[0x20];
    this[0x20] = param_1[0x20];
    param_1[0x20] = EVar2;
    EVar2 = this[0x21];
    this[0x21] = param_1[0x21];
    param_1[0x21] = EVar2;
    EVar2 = this[0x22];
    this[0x22] = param_1[0x22];
    param_1[0x22] = EVar2;
    EVar2 = this[0x23];
    this[0x23] = param_1[0x23];
    param_1[0x23] = EVar2;
    uVar1 = *(undefined4 *)(this + 0x24);
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x28);
    *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::EntityClass::EntityClass()
// source: libswordigo_v1.4.12.so.c:367177-367186 (impl)
// address: 0x0029e2a9
void __thiscall Caver::EntityClass::EntityClass(EntityClass *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined1 **)(this + 8) = &DAT_007fd2f8;
  *(undefined1 **)this = &DAT_007fd2f8;
  *(undefined4 *)(this + 0x10) = 0x1010100;
  return;
}


