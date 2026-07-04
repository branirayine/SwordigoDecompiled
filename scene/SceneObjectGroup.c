// Caver::Proto::SceneObjectGroup::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:229975-229983 (impl)
// address: 0x00249a5d
void __thiscall Caver::Proto::SceneObjectGroup::InitAsDefaultInstance(SceneObjectGroup *this)

{
  undefined8 uVar1;
  
  uVar1 = Program::default_instance();
  *(undefined8 *)(this + 0x58) = uVar1;
  return;
}


// Caver::Proto::SceneObjectGroup::SceneObjectGroup()
// source: libswordigo_v1.4.12.so.c:235609-235623 (impl)
// address: 0x0024d661
void __thiscall Caver::Proto::SceneObjectGroup::SceneObjectGroup(SceneObjectGroup *this)

{
  *(undefined8 **)(this + 0x10) = &_default_identifier_;
  *(SceneObjectGroup **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x50) = 0;
  this[0x52] = (SceneObjectGroup)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined ***)this = &PTR__SceneObjectGroup_007c7470;
  *(undefined4 *)(this + 0x60) = 0;
  return;
}


// Caver::Proto::SceneObjectGroup::SharedCtor()
// source: libswordigo_v1.4.12.so.c:235629-235639 (impl)
// address: 0x0024d6a5
void __thiscall Caver::Proto::SceneObjectGroup::SharedCtor(SceneObjectGroup *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x50) = 0;
  this[0x52] = (SceneObjectGroup)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x10) = &_default_identifier_;
  *(undefined4 *)(this + 0x60) = 0;
  return;
}


// Caver::Proto::SceneObjectGroup::SceneObjectGroup(Caver::Proto::SceneObjectGroup const&)
// source: libswordigo_v1.4.12.so.c:235645-235661 (impl)
// address: 0x0024d6c1
void __thiscall
Caver::Proto::SceneObjectGroup::SceneObjectGroup(SceneObjectGroup *this,SceneObjectGroup *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined2 *)(this + 0x50) = 0;
  this[0x52] = (SceneObjectGroup)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x10) = &_default_identifier_;
  *(SceneObjectGroup **)(this + 0x18) = this + 0x30;
  *(undefined ***)this = &PTR__SceneObjectGroup_007c7470;
  *(undefined4 *)(this + 0x60) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SceneObjectGroup::MergeFrom(Caver::Proto::SceneObjectGroup const&)
// source: libswordigo_v1.4.12.so.c:235668-235754 (impl)
// address: 0x0024d72d
void __thiscall
Caver::Proto::SceneObjectGroup::MergeFrom(SceneObjectGroup *this,SceneObjectGroup *param_1)

{
  SceneObjectGroup *pSVar1;
  SceneObjectGroup SVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  Program *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x8b3);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x18),(RepeatedPtrField *)(param_1 + 0x18));
  SVar2 = param_1[0x60];
  uVar6 = (uint)(byte)SVar2;
  if (SVar2 == (SceneObjectGroup)0x0) goto LAB_00400554;
  if (((byte)SVar2 & 1) == 0) {
    if (((byte)SVar2 >> 2 & 1) != 0) {
LAB_004004b4:
      SVar2 = param_1[0x50];
      *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 4;
      this[0x50] = SVar2;
      uVar6 = *(uint *)(param_1 + 0x60);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 1;
    if (puVar5 == &_default_identifier_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x60);
    if ((uVar6 >> 2 & 1) != 0) goto LAB_004004b4;
  }
  if ((uVar6 >> 3 & 1) != 0) {
    SVar2 = param_1[0x51];
    *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 8;
    this[0x51] = SVar2;
    uVar6 = *(uint *)(param_1 + 0x60);
  }
  if ((uVar6 >> 4 & 1) != 0) {
    SVar2 = param_1[0x52];
    *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 0x10;
    this[0x52] = SVar2;
    uVar6 = *(uint *)(param_1 + 0x60);
  }
  if ((uVar6 >> 5 & 1) != 0) {
    this_00 = *(Program **)(this + 0x58);
    *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 0x20;
    if (this_00 == (Program *)0x0) {
      this_00 = operator_new(0x30);
      Program::Program(this_00);
      *(Program **)(this + 0x58) = this_00;
    }
    pSVar1 = default_instance_;
    if (*(long *)(param_1 + 0x58) != 0) {
      pSVar1 = param_1;
    }
    Program::MergeFrom(this_00,*(Program **)(pSVar1 + 0x58));
  }
LAB_00400554:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SceneObjectGroup::SharedDtor()
// source: libswordigo_v1.4.12.so.c:235826-235868 (impl)
// address: 0x0024d939
void __thiscall Caver::Proto::SceneObjectGroup::SharedDtor(SceneObjectGroup *this)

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
  if ((plVar5 != &_default_identifier_) && (plVar5 != (long *)0x0)) {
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
  if ((default_instance_ != this) && (*(long **)(this + 0x58) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x58) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SceneObjectGroup::default_instance()
// source: libswordigo_v1.4.12.so.c:235897-235904 (impl)
// address: 0x0024d9b5
long Caver::Proto::SceneObjectGroup::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SceneObjectGroup::Clear()
// source: libswordigo_v1.4.12.so.c:235933-235966 (impl)
// address: 0x0024da31
void __thiscall Caver::Proto::SceneObjectGroup::Clear(SceneObjectGroup *this)

{
  SceneObjectGroup SVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  SVar1 = this[0x60];
  uVar3 = (uint)(byte)SVar1;
  if (SVar1 != (SceneObjectGroup)0x0) {
    if ((((byte)SVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x60);
    }
    *(undefined2 *)(this + 0x50) = 0;
    this[0x52] = (SceneObjectGroup)0x0;
    if (((uVar3 >> 5 & 1) != 0) && (*(Program **)(this + 0x58) != (Program *)0x0)) {
      Program::Clear(*(Program **)(this + 0x58));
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
  *(undefined4 *)(this + 0x60) = 0;
  return;
}


// Caver::Proto::SceneObjectGroup::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:235972-236201 (impl)
// address: 0x0024da85
void __thiscall
Caver::Proto::SceneObjectGroup::MergePartialFromCodedStream
          (SceneObjectGroup *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  string *psVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  Program *this_00;
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_00400a1c:
  pbVar11 = *(byte **)(param_1 + 8);
  if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar11, -1 < (char)bVar1)) {
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar1 == 0) goto LAB_00400e20;
LAB_00400a5c:
    uVar3 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar3 & 7) != 2) break;
      psVar7 = *(string **)(this + 0x10);
      *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 1;
      if (psVar7 == (string *)&_default_identifier_) {
        psVar7 = operator_new(8);
        *(undefined1 **)psVar7 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar7;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
      if ((uVar6 & 1) == 0) goto LAB_00400e28;
      pbVar11 = *(byte **)(param_1 + 8);
      if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (*pbVar11 == 0x12)) {
        do {
          *(byte **)(param_1 + 8) = pbVar11 + 1;
LAB_00400bb0:
          iVar4 = *(int *)(this + 0x20);
          iVar8 = *(int *)(this + 0x24);
          if (iVar4 < iVar8) {
            *(int *)(this + 0x20) = iVar4 + 1;
            psVar7 = *(string **)(*(long *)(this + 0x18) + (long)iVar4 * 8);
          }
          else {
            if (iVar8 == *(int *)(this + 0x28)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x18),iVar8 + 1);
              iVar8 = *(int *)(this + 0x24);
            }
            *(int *)(this + 0x24) = iVar8 + 1;
            psVar7 = (string *)google::protobuf::internal::StringTypeHandlerBase::New();
            iVar4 = *(int *)(this + 0x20);
            *(int *)(this + 0x20) = iVar4 + 1;
            *(string **)(*(long *)(this + 0x18) + (long)iVar4 * 8) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) goto LAB_00400e28;
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          if (pbVar9 <= pbVar11) goto LAB_00400a1c;
        } while (*pbVar11 == 0x12);
        if (*pbVar11 == 0x18) {
          pbVar11 = pbVar11 + 1;
          *(byte **)(param_1 + 8) = pbVar11;
          if (pbVar11 < pbVar9) goto LAB_00400b1c;
          goto LAB_00400c54;
        }
      }
      goto LAB_00400a1c;
    case 2:
      if ((uVar3 & 7) == 2) goto LAB_00400bb0;
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar9) {
LAB_00400b1c:
          if ((char)*pbVar11 < '\0') goto LAB_00400c54;
          pbVar10 = pbVar11 + 1;
          local_6c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_00400c54:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_00400e28;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        this[0x50] = (SceneObjectGroup)(local_6c != 0);
        uVar3 = *(uint *)(this + 0x60) | 4;
        *(uint *)(this + 0x60) = uVar3;
        if ((pbVar9 <= pbVar10) || (*pbVar10 != 0x22)) goto LAB_00400a1c;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_00400ca0:
        this_00 = *(Program **)(this + 0x58);
        *(uint *)(this + 0x60) = uVar3 | 0x20;
        if (this_00 == (Program *)0x0) {
          this_00 = operator_new(0x30);
          Program::Program(this_00);
          *(Program **)(this + 0x58) = this_00;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_6c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_00400e28;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar6 = Program::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00400e28;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          if ((pbVar10 < pbVar9) && (*pbVar10 == 0x28)) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar9) goto LAB_00400aec;
            goto LAB_00400d7c;
          }
          goto LAB_00400a1c;
        }
        goto LAB_00400e28;
      }
      break;
    case 4:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x60);
        goto LAB_00400ca0;
      }
      break;
    case 5:
      if ((uVar6 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if (pbVar10 < pbVar9) {
LAB_00400aec:
        if ((char)*pbVar10 < '\0') goto LAB_00400d7c;
        pbVar11 = pbVar10 + 1;
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar11;
      }
      else {
LAB_00400d7c:
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar6 & 1) == 0) goto LAB_00400e28;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
      }
      this[0x52] = (SceneObjectGroup)(local_6c != 0);
      *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 0x10;
      if ((pbVar11 < pbVar9) && (*pbVar11 == 0x30)) {
        pbVar11 = pbVar11 + 1;
        *(byte **)(param_1 + 8) = pbVar11;
        if (pbVar11 < pbVar9) {
LAB_00400b70:
          if ((char)*pbVar11 < '\0') goto LAB_00400dd0;
          pbVar10 = pbVar11 + 1;
          local_6c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_00400dd0:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_00400e28;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        this[0x51] = (SceneObjectGroup)(local_6c != 0);
        *(uint *)(this + 0x60) = *(uint *)(this + 0x60) | 8;
        if ((pbVar10 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_00400e2c:
          if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      goto LAB_00400a1c;
    case 6:
      if ((uVar6 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar9) goto LAB_00400b70;
        goto LAB_00400dd0;
      }
    }
    if ((uVar3 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar6 & 1) != 0) goto LAB_00400a1c;
LAB_00400e28:
      uVar5 = 0;
      goto LAB_00400e2c;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_00400a5c;
  }
LAB_00400e20:
  uVar5 = 1;
  goto LAB_00400e2c;
}


// Caver::Proto::SceneObjectGroup::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:236206-236251 (impl)
// const

void __thiscall
Caver::Proto::SceneObjectGroup::SerializeWithCachedSizes
          (SceneObjectGroup *this,CodedOutputStream *param_1)

{
  SceneObjectGroup *pSVar1;
  uint uVar2;
  long lVar3;
  
  if (((byte)this[0x60] & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteString
                (2,*(string **)(*(long *)(this + 0x18) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x20));
  }
  uVar2 = *(uint *)(this + 0x60);
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x50],param_1);
    uVar2 = *(uint *)(this + 0x60);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x58) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (4,*(MessageLite **)(pSVar1 + 0x58),param_1);
    uVar2 = *(uint *)(this + 0x60);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(5,(bool)this[0x52],param_1);
    uVar2 = *(uint *)(this + 0x60);
  }
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteBool(6,(bool)this[0x51],param_1);
  return;
}


// Caver::Proto::SceneObjectGroup::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:236343-236350 (impl)
// address: 0x0024df59
void Caver::Proto::SceneObjectGroup::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SceneObjectGroup *in_x1;
  
  MergeFrom((SceneObjectGroup *)param_1,in_x1);
  return;
}


// Caver::Proto::SceneObjectGroup::CopyFrom(Caver::Proto::SceneObjectGroup const&)
// source: libswordigo_v1.4.12.so.c:236356-236366 (impl)
// address: 0x0024df5d
void __thiscall
Caver::Proto::SceneObjectGroup::CopyFrom(SceneObjectGroup *this,SceneObjectGroup *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SceneObjectGroup::Swap(Caver::Proto::SceneObjectGroup*)
// source: libswordigo_v1.4.12.so.c:236382-236416 (impl)
// address: 0x0024df83
void __thiscall
Caver::Proto::SceneObjectGroup::Swap(SceneObjectGroup *this,SceneObjectGroup *param_1)

{
  undefined4 uVar1;
  SceneObjectGroup SVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    SVar2 = this[0x50];
    this[0x50] = param_1[0x50];
    param_1[0x50] = SVar2;
    SVar2 = this[0x51];
    this[0x51] = param_1[0x51];
    param_1[0x51] = SVar2;
    SVar2 = this[0x52];
    this[0x52] = param_1[0x52];
    param_1[0x52] = SVar2;
    uVar3 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::SceneObjectGroup::SceneObjectGroup()
// source: libswordigo_v1.4.12.so.c:491431-491451 (impl)
// address: 0x002f2005
void __thiscall Caver::SceneObjectGroup::SceneObjectGroup(SceneObjectGroup *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 00574eb8 to 00674ec3 has its CatchHandler @ 005750bc
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = &PTR__SceneObjectGroup_007d4dc0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007d4e10;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined1 **)(this + 0x20) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x28) = 0;
                    // try { // try from 00574ee8 to 00674eeb has its CatchHandler @ 005750f0
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0x10000;
  return;
}



// WARNING: Removing unreachable block (ram,0x00575014)


// Caver::SceneObjectGroup::RemoveAllObjects()
// source: libswordigo_v1.4.12.so.c:491523-491560 (impl)
// address: 0x002f20b1
void __thiscall Caver::SceneObjectGroup::RemoveAllObjects(SceneObjectGroup *this)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x38)) {
                    // try { // try from 00575124 to 0067512b has its CatchHandler @ 00575130
    lVar1 = 0;
    do {
                    // catch() { ... } // from try @ 00575124 with catch @ 00575130
                    // catch() { ... } // from try @ 00574f74 with catch @ 00575134
      SceneObject::RemoveGroup(*(SceneObject **)(*(long *)(this + 0x40) + lVar1 * 8),this);
                    // catch() { ... } // from try @ 00574f34 with catch @ 00575138
      lVar1 = lVar1 + 1;
                    // catch() { ... } // from try @ 00574e80 with catch @ 00575140
    } while (lVar1 < *(int *)(this + 0x38));
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}



// Caver::SceneObjectGroup::~SceneObjectGroup()

void __thiscall Caver::SceneObjectGroup::~SceneObjectGroup(SceneObjectGroup *this)

{
                    // try { // try from 00575164 to 0067516f has its CatchHandler @ 0057524c
  ~SceneObjectGroup(this);
  operator_delete(this);
  return;
}



// Caver::SceneObjectGroup::LoadFromProtobufMessage(Caver::Proto::SceneObjectGroup const&)



// Caver::SceneObjectGroup::LoadFromProtobufMessage(Caver::Proto::SceneObjectGroup const&)
// source: libswordigo_v1.4.12.so.c:491561-491713 (impl)
// address: 0x002f20fd
void __thiscall
Caver::SceneObjectGroup::LoadFromProtobufMessage(SceneObjectGroup *this,SceneObjectGroup *param_1)

{
  SceneObjectGroup *pSVar1;
  long *plVar2;
  long lVar3;
  Program *pPVar4;
  long lVar5;
  Program *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 00575194 to 00675247 has its CatchHandler @ 005752d4
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  FUN_0066a6a8(this + 0x20,*(undefined8 *)(param_1 + 0x10));
  this[0x48] = *(SceneObjectGroup *)(param_1 + 0x50);
  this[0x49] = *(SceneObjectGroup *)(param_1 + 0x51);
  this[0x4b] = *(SceneObjectGroup *)(param_1 + 0x52);
  if (((byte)param_1[0x60] >> 5 & 1) != 0) {
    pPVar4 = operator_new(0x28);
    *(undefined8 *)(pPVar4 + 0x18) = 0;
    *(undefined8 *)(pPVar4 + 0x20) = 0;
    *(undefined8 *)(pPVar4 + 8) = 0;
    *(undefined8 *)(pPVar4 + 0x10) = 0;
    *(undefined1 **)pPVar4 = &DAT_007fd2f8;
    local_48 = pPVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pPVar4);
    boost::detail::sp_enable_shared_from_this(&local_48,pPVar4,pPVar4);
    pPVar4 = *(Program **)(this + 0x28);
    plVar2 = *(long **)(this + 0x30);
    *(Program **)(this + 0x28) = local_48;
    *(long **)(this + 0x30) = local_40;
    local_48 = pPVar4;
    local_40 = plVar2;
                    // catch() { ... } // from try @ 00575164 with catch @ 0057524c
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
                    // try { // try from 00575270 to 00675277 has its CatchHandler @ 0057527c
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 00575270 with catch @ 0057527c
                    // catch() { ... } // from try @ 00574fd4 with catch @ 00575280
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    pSVar1 = Proto::SceneObjectGroup::default_instance_;
    if (*(long *)(param_1 + 0x58) != 0) {
      pSVar1 = param_1;
    }
                    // try { // try from 005752a4 to 006752cb has its CatchHandler @ 005752d4
    Program::LoadFromProtobufMessage(*(Program **)(this + 0x28),*(Program **)(pSVar1 + 0x58));
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005752cc to 006752df has its CatchHandler @ 00574d0c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneObjectGroup::SaveToProtobufMessage(Caver::Proto::SceneObjectGroup*) const

void __thiscall
Caver::SceneObjectGroup::SaveToProtobufMessage(SceneObjectGroup *this,SceneObjectGroup *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  Program *this_00;
  Program *this_01;
  long lVar6;
  
                    // catch() { ... } // from try @ 00575194 with catch @ 005752d4
                    // catch() { ... } // from try @ 005752a4 with catch @ 005752d4
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 1;
  if (puVar2 == &Proto::SceneObjectGroup::_default_identifier_) {
    puVar2 = operator_new(8);
    *puVar2 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x10) = puVar2;
  }
  FUN_0066a6a8(puVar2,this + 0x20);
  if (0 < *(int *)(this + 0x38)) {
    lVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x20);
      iVar4 = *(int *)(param_1 + 0x24);
      lVar5 = *(long *)(*(long *)(this + 0x40) + lVar6 * 8);
      if (iVar1 < iVar4) {
                    // try { // try from 00575368 to 00675423 has its CatchHandler @ 00575368
                    // catch(type#1 @ 00000000) { ... } // from try @ 00575368 with catch @ 00575368
                    // catch(type#1 @ 00000000) { ... } // from try @ 00575460 with catch @ 00575368
                    // catch(type#1 @ 00000000) { ... } // from try @ 00575520 with catch @ 00575368
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8);
      }
      else {
        if (iVar4 == *(int *)(param_1 + 0x28)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x18),iVar4 + 1);
          iVar4 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar4 + 1;
        uVar3 = google::protobuf::internal::StringTypeHandlerBase::New();
        iVar1 = *(int *)(param_1 + 0x20);
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        *(undefined8 *)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8) = uVar3;
      }
      FUN_0066a6a8(uVar3,lVar5 + 0x50);
      lVar6 = lVar6 + 1;
    } while (lVar6 < *(int *)(this + 0x38));
  }
  if (this[0x48] != (SceneObjectGroup)0x0) {
    param_1[0x50] = (SceneObjectGroup)0x1;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 4;
  }
  if (this[0x49] != (SceneObjectGroup)0x0) {
    param_1[0x51] = (SceneObjectGroup)0x1;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 8;
  }
  if (this[0x4b] != (SceneObjectGroup)0x0) {
    param_1[0x52] = (SceneObjectGroup)0x1;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10;
  }
                    // try { // try from 00575424 to 0067545f has its CatchHandler @ 005754d4
  this_00 = *(Program **)(this + 0x28);
  if (this_00 != (Program *)0x0) {
    this_01 = *(Program **)(param_1 + 0x58);
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20;
    if (this_01 == (Program *)0x0) {
      this_01 = operator_new(0x30);
      Proto::Program::Program(this_01);
      *(Program **)(param_1 + 0x58) = this_01;
    }
                    // try { // try from 00575460 to 006754f7 has its CatchHandler @ 00575368
    Program::SaveToProtobufMessage(this_00,this_01);
    return;
  }
  return;
}



// Caver::SceneObjectGroup::FinishLoad()



// Caver::SceneObjectGroup::FinishLoad()
// source: libswordigo_v1.4.12.so.c:491714-491756 (impl)
// address: 0x002f22a1
void __thiscall Caver::SceneObjectGroup::FinishLoad(SceneObjectGroup *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ProgramState *local_38;
  long *local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(this + 0x28) != 0) && (*(long *)(*(long *)(this + 0x28) + 0x18) != 0)) {
    Scene::NewProgramStateForProgram(*(Program **)(this + 0x18));
                    // catch(type#1 @ 00000000) { ... } // from try @ 00575424 with catch @ 005754d4
    if (local_38 != (ProgramState *)0x0) {
      ProgramState::PushString(local_38,(string *)(this + 0x20));
      ProgramState::Execute(local_38,1);
    }
                    // try { // try from 005754f8 to 0067551f has its CatchHandler @ 00575528
    if ((local_30 != (long *)0x0) &&
       (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar3 = local_30[2];
                    // try { // try from 00575520 to 0067552b has its CatchHandler @ 00575368
      local_30[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005754f8 with catch @ 00575528
                    // catch() { ... } // from try @ 00575748 with catch @ 0057552c
                    // catch() { ... } // from try @ 00575970 with catch @ 0057552c
        (**(code **)(*local_30 + 0x18))(local_30);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00575be8)


// Caver::SceneObjectGroup::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:492101-492199 (impl)
// address: 0x002f2505
void Caver::SceneObjectGroup::ValueForBindedProperty(int param_1)

{
  long lVar1;
  ulong uVar2;
  BindingValue *this;
  Program *in_x1;
  Program *extraout_x1;
  undefined4 *in_x8;
  long lVar3;
  undefined1 *local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  long local_40;
  long local_38;
  
                    // try { // try from 00575f6c to 00675f93 has its CatchHandler @ 00575f44
  uVar2 = (ulong)(uint)param_1;
                    // catch() { ... } // from try @ 00575f68 with catch @ 00575f80
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00575f94 to 00676037 has its CatchHandler @ 00575f94
                    // catch() { ... } // from try @ 00575f94 with catch @ 00575f94
                    // catch() { ... } // from try @ 00577b98 with catch @ 00575f94
                    // catch() { ... } // from try @ 0057ce1c with catch @ 00575f94
  switch((ulong)in_x1 & 0xffffffff) {
  case 0:
    BindingValue::ValueWithString((BindingValue *)(uVar2 + 0x20),(string *)in_x1);
    goto LAB_00576074;
  case 1:
    this = (BindingValue *)(ulong)*(byte *)(uVar2 + 0x48);
    break;
  case 2:
    this = (BindingValue *)(ulong)*(byte *)(uVar2 + 0x49);
    break;
  case 3:
    this = (BindingValue *)(ulong)*(byte *)(uVar2 + 0x4b);
    break;
  case 4:
    lVar3 = *(long *)(uVar2 + 0x28);
    if (lVar3 == 0) {
      local_48 = 0;
      local_40 = 0;
      local_50 = 0;
      local_60 = &DAT_007fd2f8;
      local_58 = 0;
    }
    else {
      FUN_0066a528(&local_60,lVar3);
      local_58 = *(undefined8 *)(lVar3 + 8);
      local_50 = *(long *)(lVar3 + 0x10);
      if (local_50 != 0) {
        *(long *)(local_50 + 8) = *(long *)(local_50 + 8) + 1;
      }
      local_48 = *(undefined8 *)(lVar3 + 0x18);
      local_40 = *(long *)(lVar3 + 0x20);
      in_x1 = extraout_x1;
      if (local_40 != 0) {
        *(long *)(local_40 + 8) = *(long *)(local_40 + 8) + 1;
      }
    }
    BindingValue::ValueWithProgram((BindingValue *)&local_60,in_x1);
    Program::~Program((Program *)&local_60);
    goto LAB_00576074;
  default:
                    // try { // try from 00576038 to 00676043 has its CatchHandler @ 0057c648
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
    goto LAB_00576074;
  }
  BindingValue::ValueWithBool(this,SUB81(in_x1,0));
LAB_00576074:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00576088 to 0067609f has its CatchHandler @ 0057c63c
  return;
}



// non-virtual thunk to Caver::SceneObjectGroup::ValueForBindedProperty(int)

void __thiscall Caver::SceneObjectGroup::ValueForBindedProperty(SceneObjectGroup *this,int param_1)

{
                    // try { // try from 005760b4 to 006760c7 has its CatchHandler @ 0057c624
  ValueForBindedProperty((int)this + -0x10);
  return;
}



// WARNING: Removing unreachable block (ram,0x005762b4)


// Caver::SceneObjectGroup::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:492203-492343 (impl)
// address: 0x002f2615
void __thiscall
Caver::SceneObjectGroup::SetValueForBindedProperty
          (SceneObjectGroup *this,int param_1,BindingValue *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  Program *pPVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  long local_58 [2];
  Program *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 005760c8 to 006760db has its CatchHandler @ 0057c618
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005760dc to 006760ff has its CatchHandler @ 0057c60c
  switch(param_1) {
  case 0:
                    // try { // try from 00576104 to 00676117 has its CatchHandler @ 0057c604
    FUN_0066a528(&local_48,*(undefined8 *)(param_2 + 8));
                    // try { // try from 00576118 to 0067612b has its CatchHandler @ 0057c5fc
    SetIdentifier(this,(string *)&local_48);
                    // try { // try from 0057612c to 0067613f has its CatchHandler @ 0057c5f4
    if (local_48 + -0x18 != (Program *)&DAT_007fd2e0) {
      pPVar5 = local_48 + -8;
                    // try { // try from 00576140 to 00676153 has its CatchHandler @ 0057c5ec
      do {
        iVar1 = *(int *)pPVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pPVar5,0x10);
        if (bVar3) {
          *(int *)pPVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_48 + -0x18);
      }
    }
    break;
  case 1:
                    // try { // try from 00576230 to 00676243 has its CatchHandler @ 0057c59c
    this[0x48] = **(SceneObjectGroup **)(param_2 + 8);
    break;
  case 2:
                    // try { // try from 00576208 to 0067621b has its CatchHandler @ 0057c5ac
    this[0x49] = **(SceneObjectGroup **)(param_2 + 8);
    break;
  case 3:
                    // try { // try from 0057621c to 0067622f has its CatchHandler @ 0057c5a4
    this[0x4b] = **(SceneObjectGroup **)(param_2 + 8);
    break;
  case 4:
    pPVar5 = operator_new(0x28);
    BindingValue::ProgramValue();
    local_48 = pPVar5;
                    // try { // try from 0057617c to 0067618f has its CatchHandler @ 0057c5dc
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pPVar5);
                    // try { // try from 00576190 to 006761a3 has its CatchHandler @ 0057c5d4
    boost::detail::sp_enable_shared_from_this(&local_48,pPVar5,pPVar5);
    pPVar5 = *(Program **)(this + 0x28);
    plVar6 = *(long **)(this + 0x30);
                    // try { // try from 005761a4 to 006761b7 has its CatchHandler @ 0057c5cc
    *(Program **)(this + 0x28) = local_48;
    *(long **)(this + 0x30) = local_40;
    local_48 = pPVar5;
    local_40 = plVar6;
                    // try { // try from 005761b8 to 006761cb has its CatchHandler @ 0057c5c4
    if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[1], plVar6[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // try { // try from 005761cc to 006761eb has its CatchHandler @ 0057c5bc
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar7 = plVar6[2];
      plVar6[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
                    // try { // try from 005761f4 to 00676207 has its CatchHandler @ 0057c5b4
    if (*(long *)(*(long *)(this + 0x28) + 8) == 0) {
                    // try { // try from 00576244 to 00676263 has its CatchHandler @ 0057c594
      FUN_00666bb8(local_58,&DAT_0068fbeb,&local_48);
    }
    else {
      FUN_0066a528(local_58);
    }
    plVar6 = (long *)(local_58[0] + -0x18);
    lVar7 = *plVar6;
    if (plVar6 != &DAT_007fd2e0) {
                    // try { // try from 00576294 to 006762a7 has its CatchHandler @ 0057c57c
      piVar8 = (int *)(local_58[0] + -8);
      do {
        iVar1 = *piVar8;
                    // try { // try from 005762a8 to 006762bb has its CatchHandler @ 0057c574
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // try { // try from 005762e4 to 006762f7 has its CatchHandler @ 0057c564
      if (iVar1 < 1) {
        operator_delete(plVar6);
      }
    }
    if (lVar7 == 0) {
      plVar6 = *(long **)(this + 0x30);
                    // try { // try from 005762f8 to 0067630b has its CatchHandler @ 0057c55c
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
                    // try { // try from 0057630c to 0067631f has its CatchHandler @ 0057c554
      if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[1], plVar6[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
                    // try { // try from 00576320 to 00676333 has its CatchHandler @ 0057c54c
        lVar7 = plVar6[2];
        plVar6[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
                    // try { // try from 00576334 to 00676353 has its CatchHandler @ 0057c544
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
    }
  }
                    // try { // try from 0057626c to 0067627f has its CatchHandler @ 0057c58c
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 00576280 to 00676293 has its CatchHandler @ 0057c584
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005764a8)


// Caver::SceneObjectGroup::SetIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:492346-492422 (impl)
void __thiscall Caver::SceneObjectGroup::SetIdentifier(SceneObjectGroup *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  size_t __n;
  int *piVar5;
  SceneObjectGroup *pSVar6;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 005763d4 to 006763e7 has its CatchHandler @ 0057c514
  lVar3 = tpidr_el0;
                    // try { // try from 005763e8 to 006763fb has its CatchHandler @ 0057c50c
  local_38 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005763fc to 0067640f has its CatchHandler @ 0057c504
  pSVar6 = this + 0x20;
  __n = *(size_t *)((long)*(void **)param_1 + -0x18);
                    // try { // try from 00576410 to 00676423 has its CatchHandler @ 0057c4fc
  if ((__n != *(size_t *)((long)*(void **)pSVar6 + -0x18)) ||
     (iVar4 = memcmp(*(void **)param_1,*(void **)pSVar6,__n), iVar4 != 0)) {
                    // try { // try from 00576424 to 00676443 has its CatchHandler @ 0057c4f4
    FUN_0066a528(local_48,pSVar6);
    FUN_0066a6a8(pSVar6,param_1);
    if (*(Scene **)(this + 0x18) != (Scene *)0x0) {
      Scene::GroupIdentifierChanged(*(Scene **)(this + 0x18),(string *)local_48,param_1);
    }
                    // try { // try from 0057644c to 0067645f has its CatchHandler @ 0057c4ec
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00576488 to 0067649b has its CatchHandler @ 0057c4d4
      piVar5 = (int *)(local_48[0] + -8);
      do {
        iVar4 = *piVar5;
                    // try { // try from 0057649c to 006764bb has its CatchHandler @ 0057c4cc
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
                    // try { // try from 005764c4 to 006764d7 has its CatchHandler @ 0057c4c4
      }
    }
  }
                    // try { // try from 00576460 to 00676473 has its CatchHandler @ 0057c4e4
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00576474 to 00676487 has its CatchHandler @ 0057c4dc
  return;
}



// non-virtual thunk to Caver::SceneObjectGroup::SetValueForBindedProperty(int, Caver::BindingValue
// const&)

void __thiscall
Caver::SceneObjectGroup::SetValueForBindedProperty
          (SceneObjectGroup *this,int param_1,BindingValue *param_2)

{
                    // try { // try from 0057653c to 0067654f has its CatchHandler @ 0057c49c
  SetValueForBindedProperty(this + -0x10,param_1,param_2);
  return;
}



// Caver::SceneObjectGroup::PerformBindedAction(int)



// Caver::SceneObjectGroup::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:492423-492427 (impl)
// address: 0x002f277f
int Caver::SceneObjectGroup::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::SceneObjectGroup::AddObject(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:492443-492479 (impl)
// address: 0x002f2785
void __thiscall Caver::SceneObjectGroup::AddObject(SceneObjectGroup *this,SceneObject *param_1)

{
  ulong uVar1;
  int iVar2;
  FastVector<> *this_00;
  
                    // try { // try from 00576550 to 00676563 has its CatchHandler @ 0057c494
                    // try { // try from 00576564 to 00676577 has its CatchHandler @ 0057c48c
  uVar1 = SceneObject::HasGroup(param_1,this);
  if ((uVar1 & 1) != 0) {
                    // try { // try from 00576578 to 0067658b has its CatchHandler @ 0057c484
    return;
  }
  this_00 = (FastVector<> *)(this + 0x38);
  iVar2 = *(int *)this_00;
                    // try { // try from 0057658c to 006765ab has its CatchHandler @ 0057c47c
  if (*(int *)(this + 0x3c) <= iVar2) {
    iVar2 = *(int *)(this + 0x3c) * 2;
    if (iVar2 < 0xb) {
      iVar2 = 10;
    }
    FastVector<>::Resize(this_00,iVar2);
    iVar2 = *(int *)this_00;
  }
                    // try { // try from 005765b4 to 006765c7 has its CatchHandler @ 0057c474
  *(SceneObject **)(*(long *)(this + 0x40) + (long)iVar2 * 8) = param_1;
                    // try { // try from 005765c8 to 006765db has its CatchHandler @ 0057c46c
  *(int *)(this + 0x38) = iVar2 + 1;
  SceneObject::AddGroup(param_1,this);
  return;
}



// Caver::SceneObjectGroup::RemoveObject(Caver::SceneObject*)



// Caver::SceneObjectGroup::RemoveObject(Caver::SceneObject*)
// source: libswordigo_v1.4.12.so.c:492480-492544 (impl)
// address: 0x002f2805
void __thiscall Caver::SceneObjectGroup::RemoveObject(SceneObjectGroup *this,SceneObject *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  SceneObject *pSVar5;
  FastVector<> *this_00;
  SceneObject *pSVar6;
  
                    // try { // try from 005765dc to 006765ef has its CatchHandler @ 0057c464
                    // try { // try from 005765f0 to 00676603 has its CatchHandler @ 0057c45c
  SceneObject::RemoveGroup(param_1,this);
                    // try { // try from 00576604 to 00676623 has its CatchHandler @ 0057c454
  this_00 = (FastVector<> *)(this + 0x38);
  iVar1 = *(int *)this_00;
  if (iVar1 != 0) {
    if (iVar1 < 1) {
      pSVar6 = (SceneObject *)0x0;
    }
    else {
      lVar4 = (long)iVar1 * 8;
      lVar3 = (long)iVar1 + 1;
      pSVar5 = (SceneObject *)0x0;
      do {
        lVar4 = lVar4 + -8;
        pSVar6 = *(SceneObject **)(*(long *)(this + 0x40) + lVar4);
                    // try { // try from 0057662c to 0067663f has its CatchHandler @ 0057c44c
        *(SceneObject **)(*(long *)(this + 0x40) + lVar4) = pSVar5;
        if (pSVar6 == param_1) {
          iVar2 = iVar1 + -1;
          goto LAB_00576698;
        }
        lVar3 = lVar3 + -1;
                    // try { // try from 00576640 to 00676653 has its CatchHandler @ 0057c444
        pSVar5 = pSVar6;
      } while (1 < lVar3);
    }
                    // try { // try from 00576654 to 00676667 has its CatchHandler @ 0057c43c
    iVar2 = iVar1 + -1;
    *(int *)(this + 0x38) = iVar2;
    if (*(int *)(this + 0x3c) < iVar1) {
                    // try { // try from 00576668 to 0067667b has its CatchHandler @ 0057c434
      iVar1 = *(int *)(this + 0x3c) * 2;
      if (iVar1 < 0xb) {
        iVar1 = 10;
      }
                    // try { // try from 0057667c to 0067669b has its CatchHandler @ 0057c42c
      FastVector<>::Resize(this_00,iVar1);
      iVar2 = *(int *)this_00;
    }
    *(SceneObject **)(*(long *)(this + 0x40) + (long)iVar2 * 8) = pSVar6;
    iVar2 = iVar2 + 1;
LAB_00576698:
    *(int *)this_00 = iVar2;
  }
                    // try { // try from 005766a4 to 006766b7 has its CatchHandler @ 0057c424
  return;
}



// Caver::SceneObjectGroup::RemoveObjectAtIndex(int)



// Caver::SceneObjectGroup::RemoveObjectAtIndex(int)
// source: libswordigo_v1.4.12.so.c:492545-492575 (impl)
// address: 0x002f28c9
void __thiscall Caver::SceneObjectGroup::RemoveObjectAtIndex(SceneObjectGroup *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
                    // try { // try from 005766b8 to 006766cb has its CatchHandler @ 0057c41c
                    // try { // try from 005766cc to 006766df has its CatchHandler @ 0057c414
  SceneObject::RemoveGroup(*(SceneObject **)(*(long *)(this + 0x40) + (long)param_1 * 8),this);
  iVar2 = *(int *)(this + 0x38);
  iVar3 = (int)((long)iVar2 + -1);
  if (param_1 < iVar3) {
                    // try { // try from 005766e0 to 006766f3 has its CatchHandler @ 0057c40c
    lVar4 = (long)param_1;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x40) + lVar4 * 8);
      lVar4 = lVar4 + 1;
                    // try { // try from 005766f4 to 00676713 has its CatchHandler @ 0057c404
      *puVar1 = puVar1[1];
    } while ((long)iVar2 + -1 != lVar4);
  }
  *(int *)(this + 0x38) = iVar3;
  return;
}



// Caver::SceneObjectGroup::SetScene(Caver::Scene*)



// Caver::SceneObjectGroup::SetScene(Caver::Scene*)
// source: libswordigo_v1.4.12.so.c:492576-492581 (impl)
// address: 0x002f28fb
void __thiscall Caver::SceneObjectGroup::SetScene(SceneObjectGroup *this,Scene *param_1)

{
  *(Scene **)(this + 0x18) = param_1;
  return;
}


// Caver::SceneObjectGroup::UpdateBindingDependencies()
// source: libswordigo_v1.4.12.so.c:492587-492591 (impl)
void Caver::SceneObjectGroup::UpdateBindingDependencies(void)

{
  return;
}


