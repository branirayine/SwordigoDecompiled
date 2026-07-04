// Caver::Proto::EditorViewState::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:206739-206749 (impl)
// address: 0x00235759
void __thiscall Caver::Proto::EditorViewState::InitAsDefaultInstance(EditorViewState *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x68) = uVar1;
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x70) = uVar1;
  return;
}


// Caver::Proto::EditorViewState::EditorViewState()
// source: libswordigo_v1.4.12.so.c:206765-206781 (impl)
// address: 0x00235779
void __thiscall Caver::Proto::EditorViewState::EditorViewState(EditorViewState *this)

{
  *(undefined8 **)(this + 0x10) = &_default_file_path_;
  *(EditorViewState **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined4 *)(this + 0x60) = 1;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__EditorViewState_007c6570;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 **)(this + 0x58) = &_default_inspected_template_identifier_;
  *(undefined8 **)(this + 0x50) = &_default_inspected_object_identifier_;
  return;
}


// Caver::Proto::EditorViewState::SharedCtor()
// source: libswordigo_v1.4.12.so.c:206787-206799 (impl)
// address: 0x002357e1
void __thiscall Caver::Proto::EditorViewState::SharedCtor(EditorViewState *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 **)(this + 0x10) = &_default_file_path_;
  *(undefined4 *)(this + 0x60) = 1;
  *(undefined8 **)(this + 0x58) = &_default_inspected_template_identifier_;
  *(undefined8 **)(this + 0x50) = &_default_inspected_object_identifier_;
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


// Caver::Proto::EditorViewState::EditorViewState(Caver::Proto::EditorViewState const&)
// source: libswordigo_v1.4.12.so.c:206805-206823 (impl)
// address: 0x00235825
void __thiscall
Caver::Proto::EditorViewState::EditorViewState(EditorViewState *this,EditorViewState *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x60) = 1;
  *(undefined ***)this = &PTR__EditorViewState_007c6570;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 **)(this + 0x10) = &_default_file_path_;
  *(EditorViewState **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined8 **)(this + 0x58) = &_default_inspected_template_identifier_;
  *(undefined8 **)(this + 0x50) = &_default_inspected_object_identifier_;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::EditorViewState::MergeFrom(Caver::Proto::EditorViewState const&)
// source: libswordigo_v1.4.12.so.c:206830-206944 (impl)
// address: 0x002358b5
void __thiscall
Caver::Proto::EditorViewState::MergeFrom(EditorViewState *this,EditorViewState *param_1)

{
  EditorViewState *pEVar1;
  undefined4 uVar2;
  EditorViewState EVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  Vector3 *pVVar9;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/EditorViewState.pb.cc",0x18c);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x18),(RepeatedPtrField *)(param_1 + 0x18));
  EVar3 = param_1[0x78];
  uVar7 = (uint)(byte)EVar3;
  if (EVar3 == (EditorViewState)0x0) goto LAB_003da32c;
  if (((byte)EVar3 & 1) == 0) {
    if (((byte)EVar3 >> 2 & 1) != 0) {
LAB_003da1d0:
      puVar6 = *(undefined8 **)(this + 0x50);
      uVar8 = *(undefined8 *)(param_1 + 0x50);
      *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 4;
      if (puVar6 == &_default_inspected_object_identifier_) {
        puVar6 = operator_new(8);
        *puVar6 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x50) = puVar6;
      }
      FUN_0066a6a8(puVar6,uVar8);
      uVar7 = *(uint *)(param_1 + 0x78);
    }
  }
  else {
    puVar6 = *(undefined8 **)(this + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 1;
    if (puVar6 == &_default_file_path_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x78);
    if ((uVar7 >> 2 & 1) != 0) goto LAB_003da1d0;
  }
  if ((uVar7 >> 3 & 1) != 0) {
    puVar6 = *(undefined8 **)(this + 0x58);
    uVar8 = *(undefined8 *)(param_1 + 0x58);
    *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 8;
    if (puVar6 == &_default_inspected_template_identifier_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x58) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x78);
  }
  if ((uVar7 >> 4 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 0x10;
    *(undefined4 *)(this + 0x60) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x78);
  }
  if ((uVar7 >> 5 & 1) != 0) {
    pVVar9 = *(Vector3 **)(this + 0x68);
    *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 0x20;
    if (pVVar9 == (Vector3 *)0x0) {
      pVVar9 = operator_new(0x20);
      Vector3::Vector3(pVVar9);
      *(Vector3 **)(this + 0x68) = pVVar9;
    }
    pEVar1 = default_instance_;
    if (*(long *)(param_1 + 0x68) != 0) {
      pEVar1 = param_1;
    }
    Vector3::MergeFrom(pVVar9,*(Vector3 **)(pEVar1 + 0x68));
    uVar7 = *(uint *)(param_1 + 0x78);
  }
  if ((uVar7 >> 6 & 1) != 0) {
    pVVar9 = *(Vector3 **)(this + 0x70);
    *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 0x40;
    if (pVVar9 == (Vector3 *)0x0) {
      pVVar9 = operator_new(0x20);
      Vector3::Vector3(pVVar9);
      *(Vector3 **)(this + 0x70) = pVVar9;
    }
    pEVar1 = default_instance_;
    if (*(long *)(param_1 + 0x70) != 0) {
      pEVar1 = param_1;
    }
    Vector3::MergeFrom(pVVar9,*(Vector3 **)(pEVar1 + 0x70));
  }
LAB_003da32c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::EditorViewState::SharedDtor()
// source: libswordigo_v1.4.12.so.c:206981-207068 (impl)
// address: 0x00235b55
void __thiscall Caver::Proto::EditorViewState::SharedDtor(EditorViewState *this)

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
  if ((plVar5 != &_default_file_path_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x50);
  if ((plVar5 != &_default_inspected_object_identifier_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x58);
  if ((plVar5 != &_default_inspected_template_identifier_) && (plVar5 != (long *)0x0)) {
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
  if (default_instance_ != this) {
    if (*(long **)(this + 0x68) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x68) + 8))();
    }
    if (*(long **)(this + 0x70) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x70) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::EditorViewState::default_instance()
// source: libswordigo_v1.4.12.so.c:207097-207104 (impl)
// address: 0x00235c21
long Caver::Proto::EditorViewState::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_EditorViewState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::EditorViewState::Clear()
// source: libswordigo_v1.4.12.so.c:207135-207181 (impl)
// address: 0x00235cb9
void __thiscall Caver::Proto::EditorViewState::Clear(EditorViewState *this)

{
  EditorViewState EVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  EVar1 = this[0x78];
  uVar3 = (uint)(byte)EVar1;
  if (EVar1 != (EditorViewState)0x0) {
    if ((((byte)EVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_file_path_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x78);
    }
    if (((uVar3 >> 2 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x50), plVar2 != &_default_inspected_object_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x78);
    }
    if (((uVar3 >> 3 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x58), plVar2 != &_default_inspected_template_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x78);
    }
    *(undefined4 *)(this + 0x60) = 1;
    if (((uVar3 >> 5 & 1) != 0) && (*(Vector3 **)(this + 0x68) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x68));
      uVar3 = *(uint *)(this + 0x78);
    }
    if (((uVar3 >> 6 & 1) != 0) && (*(Vector3 **)(this + 0x70) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x70));
    }
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar4 = 0;
    do {
      plVar2 = *(long **)(*(long *)(this + 0x18) + lVar4 * 8);
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


// Caver::Proto::EditorViewState::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:207187-207438 (impl)
// address: 0x00235d5d
void __thiscall
Caver::Proto::EditorViewState::MergePartialFromCodedStream
          (EditorViewState *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  int iVar9;
  byte *pbVar10;
  Vector3 *pVVar11;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003da8d8:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar10, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003dadc0;
LAB_003da918:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        while( true ) {
          iVar5 = *(int *)(this + 0x20);
          iVar9 = *(int *)(this + 0x24);
          if (iVar5 < iVar9) {
            *(int *)(this + 0x20) = iVar5 + 1;
            psVar8 = *(string **)(*(long *)(this + 0x18) + (long)iVar5 * 8);
          }
          else {
            if (iVar9 == *(int *)(this + 0x28)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x18),iVar9 + 1);
              iVar9 = *(int *)(this + 0x24);
            }
            *(int *)(this + 0x24) = iVar9 + 1;
            psVar8 = (string *)google::protobuf::internal::StringTypeHandlerBase::New();
            iVar5 = *(int *)(this + 0x20);
            *(int *)(this + 0x20) = iVar5 + 1;
            *(string **)(*(long *)(this + 0x18) + (long)iVar5 * 8) = psVar8;
          }
          uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
          if ((uVar7 & 1) == 0) goto LAB_003dadb8;
          pcVar1 = *(char **)(param_1 + 8);
          if (*(char **)(param_1 + 0x10) <= pcVar1) goto LAB_003da8d8;
          if (*pcVar1 != '\n') break;
          *(char **)(param_1 + 8) = pcVar1 + 1;
        }
        if (*pcVar1 == '\x12') {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003daa58:
          psVar8 = *(string **)(this + 0x50);
          *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 4;
          if (psVar8 == (string *)&_default_inspected_object_identifier_) {
            psVar8 = operator_new(8);
            *(undefined1 **)psVar8 = &DAT_007fd2f8;
            *(string **)(this + 0x50) = psVar8;
          }
          uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
          if ((uVar7 & 1) == 0) goto LAB_003dadb8;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003daab8;
          }
        }
        goto LAB_003da8d8;
      }
      break;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003daa58;
      break;
    case 3:
      if ((uVar4 & 7) == 2) {
LAB_003daab8:
        psVar8 = *(string **)(this + 0x58);
        *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 8;
        if (psVar8 == (string *)&_default_inspected_template_identifier_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x58) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) goto LAB_003dadb8;
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (*pbVar10 == 0x20)) {
          pbVar10 = pbVar10 + 1;
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < *(byte **)(param_1 + 0x10)) goto LAB_003daa20;
          goto LAB_003dab24;
        }
        goto LAB_003da8d8;
      }
      break;
    case 4:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        if (pbVar10 < *(byte **)(param_1 + 0x10)) {
LAB_003daa20:
          if ((char)*pbVar10 < '\0') goto LAB_003dab24;
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
LAB_003dab24:
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_003dadb8;
        }
        if (local_6c - 1 < 2) {
          *(uint *)(this + 0x60) = local_6c;
          *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 0x10;
        }
        pcVar1 = *(char **)(param_1 + 8);
        if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
          *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003dab74:
          psVar8 = *(string **)(this + 0x10);
          *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 1;
          if (psVar8 == (string *)&_default_file_path_) {
            psVar8 = operator_new(8);
            *(undefined1 **)psVar8 = &DAT_007fd2f8;
            *(string **)(this + 0x10) = psVar8;
          }
          uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
          if ((uVar7 & 1) == 0) goto LAB_003dadb8;
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '2')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003dabe0;
          }
        }
        goto LAB_003da8d8;
      }
      break;
    case 5:
      if ((uVar4 & 7) == 2) goto LAB_003dab74;
      break;
    case 6:
      if ((uVar4 & 7) == 2) {
LAB_003dabe0:
        pVVar11 = *(Vector3 **)(this + 0x68);
        *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 0x20;
        if (pVVar11 == (Vector3 *)0x0) {
          pVVar11 = operator_new(0x20);
          Vector3::Vector3(pVVar11);
          *(Vector3 **)(this + 0x68) = pVVar11;
        }
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
          local_6c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_003dadb8;
        }
        iVar5 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003dadb8;
        iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
        uVar7 = Vector3::MergePartialFromCodedStream(pVVar11,param_1);
        if (((uVar7 & 1) != 0) && (param_1[0x24] != (CodedInputStream)0x0)) {
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == ':')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
            goto LAB_003dacdc;
          }
          goto LAB_003da8d8;
        }
        goto LAB_003dadb8;
      }
      break;
    case 7:
      if ((uVar4 & 7) != 2) break;
LAB_003dacdc:
      pVVar11 = *(Vector3 **)(this + 0x70);
      *(uint *)(this + 0x78) = *(uint *)(this + 0x78) | 0x40;
      if (pVVar11 == (Vector3 *)0x0) {
        pVVar11 = operator_new(0x20);
        Vector3::Vector3(pVVar11);
        *(Vector3 **)(this + 0x70) = pVVar11;
      }
      pbVar10 = *(byte **)(param_1 + 8);
      if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
      }
      else {
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar7 & 1) == 0) goto LAB_003dadb8;
      }
      iVar5 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar5 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003dadb8;
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
      uVar7 = Vector3::MergePartialFromCodedStream(pVVar11,param_1);
      if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003dadb8;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar6 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003dadc4:
        if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar6);
        }
        return;
      }
      goto LAB_003da8d8;
    default:
      if ((uVar4 & 7) == 4) goto LAB_003dadc0;
      goto LAB_003dac44;
    }
    if ((uVar4 & 7) != 4) {
LAB_003dac44:
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) != 0) goto LAB_003da8d8;
LAB_003dadb8:
      uVar6 = 0;
      goto LAB_003dadc4;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_003da918;
  }
LAB_003dadc0:
  uVar6 = 1;
  goto LAB_003dadc4;
}


// Caver::Proto::EditorViewState::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:207443-207498 (impl)
// const

void __thiscall
Caver::Proto::EditorViewState::SerializeWithCachedSizes
          (EditorViewState *this,CodedOutputStream *param_1)

{
  EditorViewState *pEVar1;
  uint uVar2;
  long lVar3;
  
  if (0 < *(int *)(this + 0x20)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteString
                (1,*(string **)(*(long *)(this + 0x18) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x20));
  }
  uVar2 = *(uint *)(this + 0x78);
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x50),param_1);
    uVar2 = *(uint *)(this + 0x78);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(3,*(string **)(this + 0x58),param_1);
    uVar2 = *(uint *)(this + 0x78);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(4,*(int *)(this + 0x60),param_1);
    uVar2 = *(uint *)(this + 0x78);
  }
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(5,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x78);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    pEVar1 = default_instance_;
    if (*(long *)(this + 0x68) != 0) {
      pEVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (6,*(MessageLite **)(pEVar1 + 0x68),param_1);
    uVar2 = *(uint *)(this + 0x78);
  }
  if ((uVar2 >> 6 & 1) == 0) {
    return;
  }
  pEVar1 = default_instance_;
  if (*(long *)(this + 0x70) != 0) {
    pEVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (7,*(MessageLite **)(pEVar1 + 0x70),param_1);
  return;
}


// Caver::Proto::EditorViewState::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:207639-207646 (impl)
// address: 0x00236389
void Caver::Proto::EditorViewState::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  EditorViewState *in_x1;
  
  MergeFrom((EditorViewState *)param_1,in_x1);
  return;
}


// Caver::Proto::EditorViewState::CopyFrom(Caver::Proto::EditorViewState const&)
// source: libswordigo_v1.4.12.so.c:207697-207707 (impl)
// address: 0x0023638d
void __thiscall
Caver::Proto::EditorViewState::CopyFrom(EditorViewState *this,EditorViewState *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::EditorViewState::Swap(Caver::Proto::EditorViewState*)
// source: libswordigo_v1.4.12.so.c:207723-207758 (impl)
// address: 0x002363b3
void __thiscall Caver::Proto::EditorViewState::Swap(EditorViewState *this,EditorViewState *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    uVar2 = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(param_1 + 0x70) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x78);
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


