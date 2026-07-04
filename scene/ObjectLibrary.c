// Caver::Proto::ObjectLibrary::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:229947-229951 (impl)
// address: 0x00249a41
void Caver::Proto::ObjectLibrary::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::ObjectLibrary::ObjectLibrary()
// source: libswordigo_v1.4.12.so.c:233663-233683 (impl)
// address: 0x0024be15
void __thiscall Caver::Proto::ObjectLibrary::ObjectLibrary(ObjectLibrary *this)

{
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(ObjectLibrary **)(this + 0x18) = this + 0x30;
  *(ObjectLibrary **)(this + 0x50) = this + 0x68;
  *(ObjectLibrary **)(this + 0x88) = this + 0xa0;
  *(ObjectLibrary **)(this + 0xc0) = this + 0xd8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 4;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 4;
  *(undefined8 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd0) = 4;
  *(undefined ***)this = &PTR__ObjectLibrary_007c7380;
  *(undefined4 *)(this + 0xf8) = 0;
  return;
}


// Caver::Proto::ObjectLibrary::SharedCtor()
// source: libswordigo_v1.4.12.so.c:233689-233696 (impl)
// address: 0x0024be81
void __thiscall Caver::Proto::ObjectLibrary::SharedCtor(ObjectLibrary *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::ObjectLibrary::ObjectLibrary(Caver::Proto::ObjectLibrary const&)
// source: libswordigo_v1.4.12.so.c:233702-233724 (impl)
// address: 0x0024be99
void __thiscall
Caver::Proto::ObjectLibrary::ObjectLibrary(ObjectLibrary *this,ObjectLibrary *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined4 *)(this + 0x60) = 4;
  *(undefined4 *)(this + 0x98) = 4;
  *(undefined4 *)(this + 0xd0) = 4;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(ObjectLibrary **)(this + 0x18) = this + 0x30;
  *(undefined8 *)(this + 0x20) = 0;
  *(ObjectLibrary **)(this + 0x50) = this + 0x68;
  *(undefined8 *)(this + 0x58) = 0;
  *(ObjectLibrary **)(this + 0x88) = this + 0xa0;
  *(undefined8 *)(this + 0x90) = 0;
  *(ObjectLibrary **)(this + 0xc0) = this + 0xd8;
  *(undefined8 *)(this + 200) = 0;
  *(undefined ***)this = &PTR__ObjectLibrary_007c7380;
  *(undefined4 *)(this + 0xf8) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ObjectLibrary::MergeFrom(Caver::Proto::ObjectLibrary const&)
// source: libswordigo_v1.4.12.so.c:233730-233838 (impl)
// address: 0x0024bf45
void __thiscall Caver::Proto::ObjectLibrary::MergeFrom(ObjectLibrary *this,ObjectLibrary *param_1)

{
  int iVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  Texture *pTVar7;
  Program *pPVar8;
  Texture *this_00;
  Program *this_01;
  long lVar9;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x57d);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x18),(RepeatedPtrField *)(param_1 + 0x18));
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x50),(RepeatedPtrField *)(param_1 + 0x50));
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x88),*(int *)(param_1 + 0x90) + *(int *)(this + 0x90))
  ;
  if (0 < *(int *)(param_1 + 0x90)) {
    lVar9 = 0;
    do {
      iVar1 = *(int *)(this + 0x90);
      iVar5 = *(int *)(this + 0x94);
      pTVar7 = *(Texture **)(*(long *)(param_1 + 0x88) + lVar9 * 8);
      if (iVar1 < iVar5) {
        *(int *)(this + 0x90) = iVar1 + 1;
        this_00 = *(Texture **)(*(long *)(this + 0x88) + (long)iVar1 * 8);
      }
      else {
        if (iVar5 == *(int *)(this + 0x98)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x88),iVar5 + 1);
          iVar5 = *(int *)(this + 0x94);
        }
        *(int *)(this + 0x94) = iVar5 + 1;
        this_00 = operator_new(0x70);
        Texture::Texture(this_00);
        iVar1 = *(int *)(this + 0x90);
        *(int *)(this + 0x90) = iVar1 + 1;
        *(Texture **)(*(long *)(this + 0x88) + (long)iVar1 * 8) = this_00;
      }
      Texture::MergeFrom(this_00,pTVar7);
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(param_1 + 0x90));
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0xc0),*(int *)(param_1 + 200) + *(int *)(this + 200));
  if (0 < *(int *)(param_1 + 200)) {
    lVar9 = 0;
    do {
      iVar1 = *(int *)(this + 200);
      iVar5 = *(int *)(this + 0xcc);
      pPVar8 = *(Program **)(*(long *)(param_1 + 0xc0) + lVar9 * 8);
      if (iVar1 < iVar5) {
        *(int *)(this + 200) = iVar1 + 1;
        this_01 = *(Program **)(*(long *)(this + 0xc0) + (long)iVar1 * 8);
      }
      else {
        if (iVar5 == *(int *)(this + 0xd0)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0xc0),iVar5 + 1);
          iVar5 = *(int *)(this + 0xcc);
        }
        *(int *)(this + 0xcc) = iVar5 + 1;
        this_01 = operator_new(0x30);
        Program::Program(this_01);
        iVar1 = *(int *)(this + 200);
        *(int *)(this + 200) = iVar1 + 1;
        *(Program **)(*(long *)(this + 0xc0) + (long)iVar1 * 8) = this_01;
      }
      Program::MergeFrom(this_01,pPVar8);
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(param_1 + 200));
  }
  if (((byte)param_1[0xf8] & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0xf8) = *(uint *)(this + 0xf8) | 1;
    if (puVar4 == &_default_name_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::ObjectLibrary::SharedDtor()
// source: libswordigo_v1.4.12.so.c:233958-233997 (impl)
// address: 0x0024c269
void __thiscall Caver::Proto::ObjectLibrary::SharedDtor(ObjectLibrary *this)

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


// Caver::Proto::ObjectLibrary::default_instance()
// source: libswordigo_v1.4.12.so.c:234026-234033 (impl)
// address: 0x0024c2c9
long Caver::Proto::ObjectLibrary::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ObjectLibrary::Clear()
// source: libswordigo_v1.4.12.so.c:234068-234113 (impl)
// address: 0x0024c35d
void __thiscall Caver::Proto::ObjectLibrary::Clear(ObjectLibrary *this)

{
  long *plVar1;
  long lVar2;
  
  if ((((byte)this[0xf8] & 1) != 0) && (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)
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
  if (0 < *(int *)(this + 0x58)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(this + 0x50) + lVar2 * 8);
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x58));
  }
  *(undefined4 *)(this + 0x58) = 0;
  if (0 < *(int *)(this + 0x90)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x88) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x90));
  }
  *(undefined4 *)(this + 0x90) = 0;
  if (0 < *(int *)(this + 200)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0xc0) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 200));
  }
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  return;
}


// Caver::Proto::ObjectLibrary::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:234119-234377 (impl)
// address: 0x0024c3fd
void __thiscall
Caver::Proto::ObjectLibrary::MergePartialFromCodedStream
          (ObjectLibrary *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  int iVar9;
  char *pcVar10;
  ObjectTemplate *this_00;
  Texture *this_01;
  Program *this_02;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003fd518:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_003fda74;
LAB_003fd558:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) != 2) break;
      psVar8 = *(string **)(this + 0x10);
      *(uint *)(this + 0xf8) = *(uint *)(this + 0xf8) | 1;
      if (psVar8 == (string *)&_default_name_) {
        psVar8 = operator_new(8);
        *(undefined1 **)psVar8 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar8;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
      if ((uVar7 & 1) == 0) goto LAB_003fda6c;
      pcVar10 = *(char **)(param_1 + 8);
      if ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == '\x12')) {
        do {
          *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_003fd644:
          iVar5 = *(int *)(this + 0x20);
          iVar9 = *(int *)(this + 0x24);
          if (iVar5 < iVar9) {
            *(int *)(this + 0x20) = iVar5 + 1;
            this_00 = *(ObjectTemplate **)(*(long *)(this + 0x18) + (long)iVar5 * 8);
          }
          else {
            if (iVar9 == *(int *)(this + 0x28)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x18),iVar9 + 1);
              iVar5 = *(int *)(this + 0x20);
              iVar9 = *(int *)(this + 0x24);
            }
            *(int *)(this + 0x24) = iVar9 + 1;
            this_00 = operator_new(0x20);
            *(undefined ***)this_00 = &PTR__ObjectTemplate_007c7308;
            *(undefined4 *)(this_00 + 8) = 0;
            *(undefined8 *)(this_00 + 0x10) = 0;
            *(undefined8 *)(this_00 + 0x18) = 0x3f800000;
            *(int *)(this + 0x20) = iVar5 + 1;
            *(ObjectTemplate **)(*(long *)(this + 0x18) + (long)iVar5 * 8) = this_00;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
            local_6c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
            if ((uVar7 & 1) == 0) goto LAB_003fda6c;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003fda6c;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar7 = ObjectTemplate::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fda6c;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar10 = *(char **)(param_1 + 8);
          if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_003fd518;
        } while (*pcVar10 == '\x12');
        if (*pcVar10 == '\x1a') {
          do {
            *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_003fd774:
            iVar5 = *(int *)(this + 0x58);
            iVar9 = *(int *)(this + 0x5c);
            if (iVar5 < iVar9) {
              *(int *)(this + 0x58) = iVar5 + 1;
              psVar8 = *(string **)(*(long *)(this + 0x50) + (long)iVar5 * 8);
            }
            else {
              if (iVar9 == *(int *)(this + 0x60)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x50),iVar9 + 1);
                iVar9 = *(int *)(this + 0x5c);
              }
              *(int *)(this + 0x5c) = iVar9 + 1;
              psVar8 = (string *)google::protobuf::internal::StringTypeHandlerBase::New();
              iVar5 = *(int *)(this + 0x58);
              *(int *)(this + 0x58) = iVar5 + 1;
              *(string **)(*(long *)(this + 0x50) + (long)iVar5 * 8) = psVar8;
            }
            uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
            if ((uVar7 & 1) == 0) goto LAB_003fda6c;
            pcVar10 = *(char **)(param_1 + 8);
            if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_003fd518;
          } while (*pcVar10 == '\x1a');
          if (*pcVar10 == '\"') {
            do {
              *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_003fd810:
              iVar5 = *(int *)(this + 0x90);
              iVar9 = *(int *)(this + 0x94);
              if (iVar5 < iVar9) {
                *(int *)(this + 0x90) = iVar5 + 1;
                this_01 = *(Texture **)(*(long *)(this + 0x88) + (long)iVar5 * 8);
              }
              else {
                if (iVar9 == *(int *)(this + 0x98)) {
                  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x88),iVar9 + 1);
                  iVar9 = *(int *)(this + 0x94);
                }
                *(int *)(this + 0x94) = iVar9 + 1;
                this_01 = operator_new(0x70);
                Texture::Texture(this_01);
                iVar5 = *(int *)(this + 0x90);
                *(int *)(this + 0x90) = iVar5 + 1;
                *(Texture **)(*(long *)(this + 0x88) + (long)iVar5 * 8) = this_01;
              }
              pbVar1 = *(byte **)(param_1 + 8);
              if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                local_6c = (uint)*pbVar1;
                *(byte **)(param_1 + 8) = pbVar1 + 1;
              }
              else {
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar7 & 1) == 0) goto LAB_003fda6c;
              }
              iVar5 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar5 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003fda6c;
              iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
              uVar7 = Texture::MergePartialFromCodedStream(this_01,param_1);
              if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fda6c;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar10 = *(char **)(param_1 + 8);
              if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_003fd518;
            } while (*pcVar10 == '\"');
            if (*pcVar10 == '*') goto LAB_003fd930;
          }
        }
      }
      goto LAB_003fd518;
    case 2:
      if ((uVar4 & 7) == 2) goto LAB_003fd644;
      break;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003fd774;
      break;
    case 4:
      if ((uVar4 & 7) == 2) goto LAB_003fd810;
      break;
    case 5:
      if ((uVar4 & 7) == 2) goto LAB_003fd938;
    }
    if ((uVar4 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar7 & 1) == 0) {
LAB_003fda6c:
        uVar6 = 0;
        goto LAB_003fda78;
      }
      goto LAB_003fd518;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_003fd558;
  }
LAB_003fda74:
  uVar6 = 1;
  goto LAB_003fda78;
LAB_003fd930:
  do {
    *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_003fd938:
    iVar5 = *(int *)(this + 200);
    iVar9 = *(int *)(this + 0xcc);
    if (iVar5 < iVar9) {
      *(int *)(this + 200) = iVar5 + 1;
      this_02 = *(Program **)(*(long *)(this + 0xc0) + (long)iVar5 * 8);
    }
    else {
      if (iVar9 == *(int *)(this + 0xd0)) {
        google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                  ((RepeatedPtrFieldBase *)(this + 0xc0),iVar9 + 1);
        iVar9 = *(int *)(this + 0xcc);
      }
      *(int *)(this + 0xcc) = iVar9 + 1;
      this_02 = operator_new(0x30);
      Program::Program(this_02);
      iVar5 = *(int *)(this + 200);
      *(int *)(this + 200) = iVar5 + 1;
      *(Program **)(*(long *)(this + 0xc0) + (long)iVar5 * 8) = this_02;
    }
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_6c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
      if ((uVar7 & 1) == 0) goto LAB_003fda6c;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = iVar5 + 1;
    if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003fda6c;
    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
    uVar7 = Program::MergePartialFromCodedStream(this_02,param_1);
    if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003fda6c;
    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
    if (0 < *(int *)(param_1 + 0x38)) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
    pcVar10 = *(char **)(param_1 + 8);
  } while ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == '*'));
  if ((pcVar10 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
    uVar6 = 1;
    *(undefined4 *)(param_1 + 0x20) = 0;
    param_1[0x24] = (CodedInputStream)0x1;
LAB_003fda78:
    if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
      __stack_chk_fail(uVar6);
    }
    return;
  }
  goto LAB_003fd518;
}


// Caver::Proto::ObjectLibrary::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:234382-234427 (impl)
// const

void __thiscall
Caver::Proto::ObjectLibrary::SerializeWithCachedSizes
          (ObjectLibrary *this,CodedOutputStream *param_1)

{
  long lVar1;
  
  if (((byte)this[0xf8] & 1) != 0) {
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
  if (0 < *(int *)(this + 0x58)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteString
                (3,*(string **)(*(long *)(this + 0x50) + lVar1 * 8),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x58));
  }
  if (0 < *(int *)(this + 0x90)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (4,*(MessageLite **)(*(long *)(this + 0x88) + lVar1 * 8),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x90));
  }
  if (0 < *(int *)(this + 200)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (5,*(MessageLite **)(*(long *)(this + 0xc0) + lVar1 * 8),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 200));
  }
  return;
}


// Caver::Proto::ObjectLibrary::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:234565-234572 (impl)
// address: 0x0024c9bb
void Caver::Proto::ObjectLibrary::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ObjectLibrary *in_x1;
  
  MergeFrom((ObjectLibrary *)param_1,in_x1);
  return;
}


// Caver::Proto::ObjectLibrary::CopyFrom(Caver::Proto::ObjectLibrary const&)
// source: libswordigo_v1.4.12.so.c:234627-234636 (impl)
// address: 0x0024c9bf
void __thiscall Caver::Proto::ObjectLibrary::CopyFrom(ObjectLibrary *this,ObjectLibrary *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::ObjectLibrary::Swap(Caver::Proto::ObjectLibrary*)
// source: libswordigo_v1.4.12.so.c:234665-234691 (impl)
// address: 0x0024ca0d
void __thiscall Caver::Proto::ObjectLibrary::Swap(ObjectLibrary *this,ObjectLibrary *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x50),(RepeatedPtrFieldBase *)(param_1 + 0x50));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x88),(RepeatedPtrFieldBase *)(param_1 + 0x88));
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0xc0),(RepeatedPtrFieldBase *)(param_1 + 0xc0));
    uVar1 = *(undefined4 *)(this + 0xf8);
    *(undefined4 *)(this + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0xf8) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::ObjectLibrary::LibrarySearchPath()
// source: libswordigo_v1.4.12.so.c:470824-470836 (impl)
// address: 0x002e4e75
void __thiscall Caver::ObjectLibrary::LibrarySearchPath(ObjectLibrary *this)

{
                    // try { // try from 0055a920 to 0065a923 has its CatchHandler @ 0055ab50
                    // try { // try from 0055a924 to 0065a96b has its CatchHandler @ 0055a8b0
  FUN_0066a528();
  return;
}



// Caver::ObjectLibrary::SetLibrarySearchPath(std::string const&)



// Caver::ObjectLibrary::SetLibrarySearchPath(std::string const&)
// source: libswordigo_v1.4.12.so.c:470837-470842 (impl)
void Caver::ObjectLibrary::SetLibrarySearchPath(string *param_1)

{
  FUN_0066a6a8(&DAT_007e9bb0,param_1);
  return;
}


// Caver::ObjectLibrary::FindLibrariesDirectoryFromParentDirectories(std::string const&)
// source: libswordigo_v1.4.12.so.c:470851-470955 (impl)
void __thiscall
Caver::ObjectLibrary::FindLibrariesDirectoryFromParentDirectories
          (ObjectLibrary *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long local_60;
  undefined1 auStack_58 [8];
  long local_50;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0055a96c to 0065a993 has its CatchHandler @ 0055aaa0
  FUN_00666bb8(&local_50,"Libraries",auStack_58);
  FUN_0066a528(&local_60,this);
  FindFileFromParentDirectories(local_48,&local_50,&local_60);
                    // try { // try from 0055a9b4 to 0065a9bf has its CatchHandler @ 0055aab0
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 0055aad4 to 0065ab43 has its CatchHandler @ 0055ab4c
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if (*(long *)(local_48[0] + -0x18) == 0) {
                    // try { // try from 0055aa08 to 0065aad3 has its CatchHandler @ 0055a8b0
    puts("ERROR: Could not find \'Libraries\' directory");
    FUN_00666bb8();
  }
  else {
    printf("Libraries directory found at \'%s\'\n");
                    // try { // try from 0055a9e0 to 0065aa07 has its CatchHandler @ 0055aa9c
    FUN_0066a6a8(&DAT_007e9bb0,local_48);
    FUN_0066a528();
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0055a9e0 with catch @ 0055aa9c
                    // catch() { ... } // from try @ 0055a96c with catch @ 0055aaa0
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
                    // catch() { ... } // from try @ 0055a9b4 with catch @ 0055aab0
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// std::map<std::string, boost::weak_ptr<Caver::ObjectLibrary>, std::less<std::string >,
// std::allocator<std::pair<std::string const, boost::weak_ptr<Caver::ObjectLibrary> > > >::~map()

void __thiscall std::map<>::~map(map<> *this)

{
  _Rb_tree<>::_M_erase((_Rb_tree<> *)this,*(_Rb_tree_node **)(this + 0x10));
  return;
}



// WARNING: Removing unreachable block (ram,0x0055afd4)


// Caver::ObjectLibrary::LibraryWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:470962-471185 (impl)
void __thiscall Caver::ObjectLibrary::LibraryWithName(ObjectLibrary *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  ObjectLibrary *pOVar7;
  long *in_x8;
  int *piVar8;
  int iVar9;
  ObjectLibrary *pOVar10;
  long lVar11;
  undefined1 auStack_180 [8];
  long local_178;
  undefined1 *local_170;
  long local_168 [2];
  ObjectLibrary *local_158;
  long *aplStack_150 [31];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar5 = (long *)std::map<>::operator[]((map<> *)&DAT_007e9bb8,(string *)this);
  lVar11 = plVar5[1];
  *in_x8 = 0;
  in_x8[1] = lVar11;
  if (lVar11 != 0) {
    if (*(long *)(lVar11 + 8) == 0) {
      in_x8[1] = 0;
    }
    else {
      *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
      lVar11 = *plVar5;
      *in_x8 = lVar11;
      if (lVar11 != 0) goto LAB_0055af3c;
    }
  }
                    // try { // try from 0055ace0 to 0065aceb has its CatchHandler @ 0055aed4
  FUN_0066a528(local_168,&DAT_007e9bb0);
  local_170 = &DAT_007fd2f8;
  if (*(long *)(local_168[0] + -0x18) == 0) {
    FUN_00666bb8(&local_178,&DAT_0069591e,auStack_180);
    PathForResourceOfType((string *)this,(string *)&local_178);
    FUN_0066a6a8(&local_170,&local_158);
    if (local_158 + -0x18 != (ObjectLibrary *)&DAT_007fd2e0) {
      pOVar7 = local_158 + -8;
      do {
        iVar9 = *(int *)pOVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pOVar7,0x10);
        if (bVar2) {
          *(int *)pOVar7 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar9 < 1) {
                    // try { // try from 0055b0b0 to 0065b0b7 has its CatchHandler @ 0055b2d0
        operator_delete(local_158 + -0x18);
      }
    }
    puVar6 = (undefined8 *)(local_178 + -0x18);
    if (puVar6 != &DAT_007fd2e0) {
      piVar8 = (int *)(local_178 + -8);
      do {
        iVar9 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      goto LAB_0055b068;
    }
  }
  else {
    FUN_0066a528(&local_178,this);
                    // try { // try from 0055ad10 to 0065ad23 has its CatchHandler @ 0055aed0
    FUN_006677d4(&local_178,&DAT_0069591d,4);
                    // try { // try from 0055ad24 to 0065ad33 has its CatchHandler @ 0055ae74
    FindFile((string *)&local_178,(string *)local_168);
    FUN_0066a6a8(&local_170,&local_158);
                    // try { // try from 0055ad48 to 0065ad5b has its CatchHandler @ 0055af50
    if (local_158 + -0x18 != (ObjectLibrary *)&DAT_007fd2e0) {
      pOVar7 = local_158 + -8;
      do {
        iVar9 = *(int *)pOVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pOVar7,0x10);
        if (bVar2) {
          *(int *)pOVar7 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar9 < 1) {
        operator_delete(local_158 + -0x18);
      }
    }
    puVar6 = (undefined8 *)(local_178 + -0x18);
    if (puVar6 != &DAT_007fd2e0) {
                    // try { // try from 0055ad5c to 0065af73 has its CatchHandler @ 0055ac54
      piVar8 = (int *)(local_178 + -8);
      do {
        iVar9 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
LAB_0055b068:
      if (iVar9 < 1) {
        operator_delete(puVar6);
      }
    }
  }
  if (*(long *)(local_170 + -0x18) == 0) {
    printf("Could not find object library: %s",*(undefined8 *)this);
  }
  else {
    pOVar7 = operator_new(0x88);
    *(undefined1 **)pOVar7 = &DAT_007fd2f8;
    pOVar10 = pOVar7 + 0x10;
    *(undefined8 *)pOVar10 = 0;
    *(undefined8 *)(pOVar7 + 0x18) = 0;
    *(ObjectLibrary **)(pOVar7 + 0x20) = pOVar10;
    *(ObjectLibrary **)(pOVar7 + 0x28) = pOVar10;
    *(undefined8 *)(pOVar7 + 0x30) = 0;
    memset(pOVar7 + 0x38,0,0x4a);
    local_158 = pOVar7;
    boost::detail::shared_count::shared_count<>((shared_count *)aplStack_150,pOVar7);
    boost::detail::sp_enable_shared_from_this(&local_158,pOVar7,pOVar7);
    plVar4 = aplStack_150[0];
    pOVar10 = local_158;
    pOVar7 = (ObjectLibrary *)*in_x8;
    plVar5 = (long *)in_x8[1];
    *in_x8 = (long)local_158;
    in_x8[1] = (long)aplStack_150[0];
    local_158 = pOVar7;
    aplStack_150[0] = plVar5;
    if ((plVar5 != (long *)0x0) && (lVar11 = plVar5[1], plVar5[1] = lVar11 + -1, lVar11 + -1 == 0))
    {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar11 = plVar5[2];
      plVar5[2] = lVar11 + -1;
                    // catch() { ... } // from try @ 0055ad24 with catch @ 0055ae74
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    Proto::ObjectLibrary::ObjectLibrary((ObjectLibrary *)&local_158);
    LoadProtobufMessageFromFile((MessageLite *)&local_158,(string *)&local_170);
    LoadFromProtobufMessage(pOVar10,(ObjectLibrary *)&local_158);
    Proto::ObjectLibrary::~ObjectLibrary((ObjectLibrary *)&local_158);
    puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)&DAT_007e9bb8,(string *)this);
    plVar5 = (long *)puVar6[1];
    *puVar6 = pOVar10;
                    // catch() { ... } // from try @ 0055ad10 with catch @ 0055aed0
    if (plVar5 != plVar4) {
                    // catch() { ... } // from try @ 0055ace0 with catch @ 0055aed4
      if (plVar4 != (long *)0x0) {
        plVar4[2] = plVar4[2] + 1;
      }
      if ((plVar5 != (long *)0x0) && (lVar11 = plVar5[2], plVar5[2] = lVar11 + -1, lVar11 + -1 == 0)
         ) {
        (**(code **)(*plVar5 + 0x18))();
      }
      puVar6[1] = plVar4;
    }
  }
  if ((undefined8 *)(local_170 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_170 + -8);
                    // try { // try from 0055af74 to 0065af9b has its CatchHandler @ 0055afa4
    do {
      iVar9 = *piVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar9 < 1) {
      operator_delete(local_170 + -0x18);
    }
  }
  if ((undefined8 *)(local_168[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_168[0] + -8);
    do {
                    // try { // try from 0055af9c to 0065afa7 has its CatchHandler @ 0055ac54
      iVar9 = *piVar8;
                    // catch() { ... } // from try @ 0055af74 with catch @ 0055afa4
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar2) {
        *piVar8 = iVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 0055aff8 with catch @ 0055afa8
                    // catch() { ... } // from try @ 0055b16c with catch @ 0055afa8
                    // catch() { ... } // from try @ 0055b318 with catch @ 0055afa8
                    // catch() { ... } // from try @ 0055b3c8 with catch @ 0055afa8
    } while (cVar1 != '\0');
    if (iVar9 < 1) {
      operator_delete((undefined8 *)(local_168[0] + -0x18));
    }
  }
LAB_0055af3c:
                    // catch() { ... } // from try @ 0055acc8 with catch @ 0055af44
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    // catch() { ... } // from try @ 0055ad48 with catch @ 0055af50
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0055b5e4)


// Caver::ObjectLibrary::LoadFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:471351-471376 (impl)
void __thiscall Caver::ObjectLibrary::LoadFromFile(ObjectLibrary *this,string *param_1)

{
  long lVar1;
  ObjectLibrary aOStack_138 [256];
  long local_38;
  
                    // try { // try from 0055b7a0 to 0065b7a7 has its CatchHandler @ 0055bec8
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0055b7a8 to 0065b7fb has its CatchHandler @ 0055b604
  Proto::ObjectLibrary::ObjectLibrary(aOStack_138);
  LoadProtobufMessageFromFile((MessageLite *)aOStack_138,param_1);
  LoadFromProtobufMessage(this,aOStack_138);
  Proto::ObjectLibrary::~ObjectLibrary(aOStack_138);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0055b7fc to 0065b7ff has its CatchHandler @ 0055be7c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0055b980)


// Caver::ObjectLibrary::SaveModifiedLibraries()
// source: libswordigo_v1.4.12.so.c:471385-471613 (impl)
// address: 0x002e531d
void Caver::ObjectLibrary::SaveModifiedLibraries(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  long *plVar6;
  char *__format;
  undefined8 *puVar7;
  undefined8 uVar8;
  string *psVar9;
  int *piVar10;
  long *plVar11;
  undefined8 *puVar12;
  long lVar13;
  ObjectLibrary *this;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78 [2];
  long local_68;
  
                    // try { // try from 0055b820 to 0065b82b has its CatchHandler @ 0055c158
                    // try { // try from 0055b82c to 0065b837 has its CatchHandler @ 0055bfc8
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar5 = puts("Saving modified libraries..");
  puVar7 = (undefined8 *)(ulong)uVar5;
                    // try { // try from 0055b858 to 0065b87f has its CatchHandler @ 0055c158
  puVar12 = DAT_007e9bd0;
  if (DAT_007e9bd0 != &DAT_007e9bc0) {
    do {
      plVar11 = (long *)puVar12[6];
      if (plVar11 == (long *)0x0) {
LAB_0055b9e4:
        this = (ObjectLibrary *)0x0;
      }
      else {
        if (plVar11[1] == 0) {
          plVar11 = (long *)0x0;
          goto LAB_0055b9e4;
        }
        plVar11[1] = plVar11[1] + 1;
        this = (ObjectLibrary *)puVar12[5];
      }
      printf("Checking \'%s\'\n",puVar12[4]);
      if (this != (ObjectLibrary *)0x0) {
                    // try { // try from 0055b9fc to 0065ba0f has its CatchHandler @ 0055c018
        uVar8 = *(undefined8 *)this;
        if (this[0x81] == (ObjectLibrary)0x0) {
          __format = "\'%s\' Not Modified\n";
                    // try { // try from 0055bb6c to 0065bb77 has its CatchHandler @ 0055c0d0
        }
        else {
          printf("\'%s\' Modified\n",uVar8);
          FUN_0066a528(local_78,&DAT_007e9bb0);
          plVar6 = (long *)(local_78[0] + -0x18);
          lVar13 = *plVar6;
          if (plVar6 != &DAT_007fd2e0) {
                    // try { // try from 0055bb78 to 0065bbab has its CatchHandler @ 0055b604
            piVar10 = (int *)(local_78[0] + -8);
            do {
              iVar1 = *piVar10;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar3) {
                *piVar10 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 < 1) {
              operator_delete(plVar6);
            }
          }
          if (lVar13 != 0) {
            FUN_0066a528(&local_88,this);
                    // try { // try from 0055ba40 to 0065ba4f has its CatchHandler @ 0055bf40
            FUN_006677d4(&local_88,&DAT_0069591d,4);
                    // try { // try from 0055ba50 to 0065ba7f has its CatchHandler @ 0055b604
            FUN_0066a528(&local_90,&DAT_007e9bb0);
            FindFile((string *)&local_88,(string *)&local_90);
            if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
              piVar10 = (int *)(local_90 + -8);
              do {
                iVar1 = *piVar10;
                    // try { // try from 0055bbac to 0065bbb3 has its CatchHandler @ 0055c098
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar3) {
                  *piVar10 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                operator_delete((undefined8 *)(local_90 + -0x18));
              }
            }
                    // try { // try from 0055ba80 to 0065ba93 has its CatchHandler @ 0055c28c
            if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
              piVar10 = (int *)(local_88 + -8);
              do {
                iVar1 = *piVar10;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar3) {
                  *piVar10 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                operator_delete((undefined8 *)(local_88 + -0x18));
              }
            }
                    // try { // try from 0055ba94 to 0065ba9f has its CatchHandler @ 0055c1dc
            if (*(long *)(local_80 + -0x18) == 0) {
                    // try { // try from 0055baa0 to 0065badb has its CatchHandler @ 0055b604
              printf("WARNING: Existing library \'%s\' not found. Saving to \'Libraries\' root\n",
                     *(undefined8 *)this);
              FUN_0066a528(&local_90,&DAT_007e9bb0);
              FUN_0066a528(&local_98,this);
              psVar9 = (string *)0x4;
              FUN_006677d4(&local_98,&DAT_0069591d);
                    // try { // try from 0055badc to 0065bae3 has its CatchHandler @ 0055c1a4
              StringByAppendingPathComponent((Caver *)&local_90,(string *)&local_98,psVar9);
                    // try { // try from 0055bae4 to 0065bb23 has its CatchHandler @ 0055b604
              FUN_0066a6a8(&local_80,&local_88);
              if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
                piVar10 = (int *)(local_88 + -8);
                do {
                  iVar1 = *piVar10;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                  if (bVar3) {
                    *piVar10 = iVar1 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                if (iVar1 < 1) {
                  operator_delete((undefined8 *)(local_88 + -0x18));
                }
              }
              if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0055b91c to 0065b943 has its CatchHandler @ 0055c10c
                piVar10 = (int *)(local_98 + -8);
                do {
                  iVar1 = *piVar10;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                  if (bVar3) {
                    *piVar10 = iVar1 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                if (iVar1 < 1) {
                  operator_delete((undefined8 *)(local_98 + -0x18));
                }
              }
              if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0055b944 to 0065b9fb has its CatchHandler @ 0055b604
                piVar10 = (int *)(local_90 + -8);
                do {
                  iVar1 = *piVar10;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                  if (bVar3) {
                    *piVar10 = iVar1 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                if (iVar1 < 1) {
                  operator_delete((undefined8 *)(local_90 + -0x18));
                }
              }
            }
                    // try { // try from 0055bb24 to 0065bb37 has its CatchHandler @ 0055c21c
            SaveToFile(this,(string *)&local_80);
            this[0x81] = (ObjectLibrary)0x0;
            if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
              piVar10 = (int *)(local_80 + -8);
              do {
                iVar1 = *piVar10;
                    // try { // try from 0055bb58 to 0065bb6b has its CatchHandler @ 0055c108
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar3) {
                  *piVar10 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                    // try { // try from 0055b8e4 to 0065b8ef has its CatchHandler @ 0055c10c
                operator_delete((undefined8 *)(local_80 + -0x18));
              }
            }
            goto joined_r0x0055bc0c;
          }
          uVar8 = *(undefined8 *)this;
          __format = "ERROR: Trying to save library \'%s\' but no library search path is set\n";
        }
        printf(__format,uVar8);
      }
joined_r0x0055bc0c:
      if ((plVar11 != (long *)0x0) &&
         (lVar13 = plVar11[1], plVar11[1] = lVar13 + -1, lVar13 + -1 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar13 = plVar11[2];
        plVar11[2] = lVar13 + -1;
        if (lVar13 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
      puVar7 = (undefined8 *)FUN_0064c640(puVar12);
      puVar12 = puVar7;
    } while (puVar7 != &DAT_007e9bc0);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(puVar7);
  }
  return;
}



// Caver::ObjectLibrary::SaveToFile(std::string const&)



// Caver::ObjectLibrary::SaveToFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:471614-471641 (impl)
void __thiscall Caver::ObjectLibrary::SaveToFile(ObjectLibrary *this,string *param_1)

{
  long lVar1;
  ObjectLibrary aOStack_138 [256];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Proto::ObjectLibrary::ObjectLibrary(aOStack_138);
                    // try { // try from 0055c014 to 0065c12b has its CatchHandler @ 0055b604
                    // catch() { ... } // from try @ 0055b9fc with catch @ 0055c018
  SaveToProtobufMessage(this,aOStack_138);
  SaveProtobufMessageToFile((MessageLite *)aOStack_138,param_1);
  printf("Wrote library \'%s\' to \'%s\'\n",*(undefined8 *)this,*(undefined8 *)param_1);
  Proto::ObjectLibrary::~ObjectLibrary(aOStack_138);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0055b6c0 with catch @ 0055c058
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ObjectLibrary::ClearLoadedLibraries()



// Caver::ObjectLibrary::ClearLoadedLibraries()
// source: libswordigo_v1.4.12.so.c:471642-471652 (impl)
// address: 0x002e55f5
void Caver::ObjectLibrary::ClearLoadedLibraries(void)

{
                    // catch() { ... } // from try @ 0055bbac with catch @ 0055c098
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)&DAT_007e9bb8,DAT_007e9bc8);
  DAT_007e9bd0 = &DAT_007e9bc0;
  DAT_007e9bc8 = (_Rb_tree_node *)0x0;
  DAT_007e9bd8 = &DAT_007e9bc0;
  DAT_007e9be0 = 0;
  return;
}


// Caver::ObjectLibrary::ImportLibrary(boost::shared_ptr<Caver::ObjectLibrary> const&)
// source: libswordigo_v1.4.12.so.c:471658-471739 (impl)
// address: 0x002e5619
void __thiscall Caver::ObjectLibrary::ImportLibrary(ObjectLibrary *this,shared_ptr *param_1)

{
  size_t __n;
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *__s2;
  ulong __n_00;
  void *__s1;
  ulong uVar6;
  
                    // catch() { ... } // from try @ 0055bb6c with catch @ 0055c0d0
  puVar5 = *(undefined8 **)(this + 0x38);
  puVar4 = *(undefined8 **)(this + 0x40);
  if (puVar4 != puVar5) {
    puVar2 = *(undefined8 **)param_1;
                    // catch() { ... } // from try @ 0055bb58 with catch @ 0055c108
    __s2 = (void *)*puVar2;
                    // catch() { ... } // from try @ 0055b8e4 with catch @ 0055c10c
                    // catch() { ... } // from try @ 0055b91c with catch @ 0055c10c
    __n_00 = *(ulong *)((long)__s2 + -0x18);
    do {
      __s1 = *(void **)*puVar5;
      uVar6 = *(ulong *)((long)__s1 + -0x18);
      lVar3 = uVar6 - __n_00;
      __n = __n_00;
                    // try { // try from 0055c12c to 0065c19f has its CatchHandler @ 0055c2e0
      if (uVar6 < __n_00 || lVar3 == 0) {
        __n = uVar6;
      }
      iVar1 = memcmp(__s1,__s2,__n);
      if (iVar1 == 0) {
        if (lVar3 < 0x80000000) {
          iVar1 = (int)lVar3;
          if (lVar3 < -0x7fffffff) {
            iVar1 = -0x80000000;
          }
          goto LAB_0055c154;
        }
LAB_0055c198:
                    // try { // try from 0055c1a0 to 0065c2af has its CatchHandler @ 0055b604
                    // catch() { ... } // from try @ 0055badc with catch @ 0055c1a4
        if ((puVar4 != puVar5) || (puVar4 == *(undefined8 **)(this + 0x48))) goto LAB_0055c208;
        goto LAB_0055c1b0;
      }
LAB_0055c154:
                    // catch() { ... } // from try @ 0055b820 with catch @ 0055c158
                    // catch() { ... } // from try @ 0055b858 with catch @ 0055c158
      if (0 < iVar1) goto LAB_0055c198;
      if ((uVar6 == __n_00) && (iVar1 = memcmp(__s1,__s2,__n_00), iVar1 == 0)) {
        return;
      }
      puVar5 = puVar5 + 2;
    } while (puVar4 != puVar5);
  }
  puVar5 = puVar4;
  if (puVar4 == *(undefined8 **)(this + 0x48)) {
LAB_0055c208:
                    // catch() { ... } // from try @ 0055bb24 with catch @ 0055c21c
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x38),puVar5,param_1);
    return;
  }
  puVar2 = *(undefined8 **)param_1;
LAB_0055c1b0:
  *puVar4 = puVar2;
  lVar3 = *(long *)(param_1 + 8);
  puVar4[1] = lVar3;
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  *(undefined8 **)(this + 0x40) = puVar4 + 2;
                    // catch() { ... } // from try @ 0055ba94 with catch @ 0055c1dc
  return;
}



// Caver::ObjectLibrary::RemoveImportedLibrary(Caver::ObjectLibrary*)



// Caver::ObjectLibrary::RemoveImportedLibrary(Caver::ObjectLibrary*)
// source: libswordigo_v1.4.12.so.c:471740-471756 (impl)
// address: 0x002e570f
void __thiscall
Caver::ObjectLibrary::RemoveImportedLibrary(ObjectLibrary *this,ObjectLibrary *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x38);
  while( true ) {
    if (*(undefined8 **)(this + 0x40) == puVar1) {
      return;
    }
    if ((ObjectLibrary *)*puVar1 == param_1) break;
    puVar1 = puVar1 + 2;
  }
  std::vector<>::_M_erase((vector<> *)(this + 0x38),puVar1);
  return;
}


// Caver::ObjectLibrary::LoadFromProtobufMessage(Caver::Proto::ObjectLibrary const&)
// source: libswordigo_v1.4.12.so.c:471890-472399 (impl)
// address: 0x002e5865
void __thiscall
Caver::ObjectLibrary::LoadFromProtobufMessage(ObjectLibrary *this,ObjectLibrary *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  Program *pPVar4;
  ObjectTemplate *pOVar5;
  undefined8 *puVar6;
  ObjectLibrary *extraout_x1;
  ObjectLibrary *extraout_x1_00;
  ObjectLibrary *extraout_x1_01;
  ObjectLibrary *extraout_x1_02;
  ObjectLibrary *extraout_x1_03;
  ObjectLibrary *extraout_x1_04;
  ObjectLibrary *extraout_x1_05;
  ObjectLibrary *extraout_x1_06;
  ObjectLibrary *extraout_x1_07;
  ObjectLibrary *pOVar7;
  string *extraout_x1_08;
  string *extraout_x1_09;
  string *extraout_x1_10;
  long lVar8;
  ObjectTemplate *pOVar9;
  long lVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  Program *local_78;
  long *local_70;
  long local_68;
  
                    // try { // try from 0055c600 to 0065c627 has its CatchHandler @ 0055c8a4
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pOVar7 = param_1;
  if (((byte)param_1[0xf8] & 1) != 0) {
    FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
    pOVar7 = extraout_x1;
  }
                    // try { // try from 0055c644 to 0065c6b3 has its CatchHandler @ 0055cbec
  if (0 < *(int *)(param_1 + 200)) {
    lVar10 = 0;
    do {
      pPVar4 = operator_new(0x28);
      *(undefined8 *)(pPVar4 + 0x18) = 0;
      *(undefined8 *)(pPVar4 + 0x20) = 0;
      *(undefined8 *)(pPVar4 + 8) = 0;
      *(undefined8 *)(pPVar4 + 0x10) = 0;
      *(undefined1 **)pPVar4 = &DAT_007fd2f8;
      local_78 = pPVar4;
      boost::detail::shared_count::shared_count<>((shared_count *)&local_70,pPVar4);
      boost::detail::sp_enable_shared_from_this(&local_78,pPVar4,pPVar4);
      Program::LoadFromProtobufMessage
                (local_78,*(Program **)(*(long *)(param_1 + 0xc0) + lVar10 * 8));
                    // try { // try from 0055c6b4 to 0065c8c3 has its CatchHandler @ 0055c2e4
      pOVar7 = *(ObjectLibrary **)(this + 0x70);
      if (pOVar7 == *(ObjectLibrary **)(this + 0x78)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x68),pOVar7,&local_78);
        pOVar7 = extraout_x1_00;
        plVar3 = local_70;
      }
      else {
        *(Program **)pOVar7 = local_78;
        *(long **)(pOVar7 + 8) = local_70;
        if (local_70 != (long *)0x0) {
          local_70[1] = local_70[1] + 1;
        }
        *(ObjectLibrary **)(this + 0x70) = pOVar7 + 0x10;
        plVar3 = local_70;
      }
      local_70 = plVar3;
      if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[1], plVar3[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar8 = plVar3[2];
        plVar3[2] = lVar8 + -1;
        pOVar7 = extraout_x1_01;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
          pOVar7 = extraout_x1_02;
        }
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(param_1 + 200));
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar10 = 0;
    do {
      pOVar9 = *(ObjectTemplate **)(*(long *)(param_1 + 0x18) + lVar10 * 8);
      pOVar5 = operator_new(0x20);
      Proto::ObjectTemplate::ObjectTemplate(pOVar5,pOVar9);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,pOVar5);
      plVar3 = local_70;
      pPVar4 = local_78;
      local_78 = (Program *)0x0;
      pOVar5 = Proto::ObjectTemplate::default_instance_;
      if (*(long *)(pOVar9 + 0x10) != 0) {
        pOVar5 = pOVar9;
      }
      auVar12 = std::map<>::operator[]
                          ((map<> *)(this + 8),*(string **)(*(long *)(pOVar5 + 0x10) + 0x18));
      pOVar7 = auVar12._8_8_;
      puVar6 = auVar12._0_8_;
      if (plVar3 != (long *)0x0) {
        plVar3[1] = plVar3[1] + 1;
      }
      plVar11 = (long *)puVar6[1];
      *puVar6 = pPVar4;
      puVar6[1] = plVar3;
      if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)
         ) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar8 = plVar11[2];
        plVar11[2] = lVar8 + -1;
        pOVar7 = extraout_x1_03;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
          pOVar7 = extraout_x1_04;
        }
      }
      plVar11 = (long *)puVar6[2];
      puVar6[2] = 0;
      if ((plVar11 != (long *)0x0) &&
         (iVar1 = (int)plVar11[1] + -1, *(int *)(plVar11 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar11 + 8))();
        pOVar7 = extraout_x1_05;
      }
      if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[1], plVar3[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar8 = plVar3[2];
        plVar3[2] = lVar8 + -1;
        pOVar7 = extraout_x1_06;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
          pOVar7 = extraout_x1_07;
        }
      }
      lVar10 = lVar10 + 1;
                    // catch() { ... } // from try @ 0055c600 with catch @ 0055c8a4
    } while (lVar10 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x58)) {
    lVar10 = 0;
    do {
                    // try { // try from 0055c8c4 to 0065cb1b has its CatchHandler @ 0055cc40
      LibraryWithName(*(ObjectLibrary **)(*(long *)(param_1 + 0x50) + lVar10 * 8),(string *)pOVar7);
      pOVar7 = *(ObjectLibrary **)(this + 0x40);
      if (pOVar7 == (ObjectLibrary *)*(string **)(this + 0x48)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x38),pOVar7,&local_78);
        pOVar7 = (ObjectLibrary *)extraout_x1_08;
        plVar3 = local_70;
      }
      else {
        *(Program **)pOVar7 = local_78;
        *(long **)(pOVar7 + 8) = local_70;
        if (local_70 != (long *)0x0) {
                    // catch() { ... } // from try @ 0055c538 with catch @ 0055c8f0
          local_70[1] = local_70[1] + 1;
        }
        *(string **)(this + 0x40) = (string *)(pOVar7 + 0x10);
        plVar3 = local_70;
      }
      local_70 = plVar3;
      if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[1], plVar3[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 0055c448 with catch @ 0055c93c
        (**(code **)(*plVar3 + 0x10))(plVar3);
                    // catch() { ... } // from try @ 0055c4ec with catch @ 0055c940
        lVar8 = plVar3[2];
        plVar3[2] = lVar8 + -1;
        pOVar7 = (ObjectLibrary *)extraout_x1_09;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
          pOVar7 = (ObjectLibrary *)extraout_x1_10;
        }
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 < *(int *)(param_1 + 0x58));
  }
                    // catch() { ... } // from try @ 0055c4e0 with catch @ 0055c978
                    // catch() { ... } // from try @ 0055c460 with catch @ 0055c97c
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    // catch() { ... } // from try @ 0055c3e0 with catch @ 0055c980
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ObjectLibrary::SaveToProtobufMessage(Caver::Proto::ObjectLibrary*) const

void __thiscall
Caver::ObjectLibrary::SaveToProtobufMessage(ObjectLibrary *this,ObjectLibrary *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  ObjectLibrary *pOVar6;
  long *plVar7;
  Program *this_00;
  Program *this_01;
  ObjectTemplate *this_02;
  ObjectTemplate *pOVar8;
  ObjectTemplate *this_03;
  
  if (*(long *)(*(long *)this + -0x18) != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x10);
    *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | 1;
                    // catch() { ... } // from try @ 0055c3a4 with catch @ 0055caf4
    if (puVar3 == &Proto::ObjectLibrary::_default_name_) {
      puVar3 = operator_new(8);
      *puVar3 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x10) = puVar3;
    }
                    // try { // try from 0055cb1c to 0065cb53 has its CatchHandler @ 0055c2e4
    FUN_0066a6a8(puVar3,this);
  }
                    // catch() { ... } // from try @ 0055c384 with catch @ 0055cb20
  puVar3 = *(undefined8 **)(this + 0x68);
  puVar2 = *(undefined8 **)(this + 0x70);
  if (puVar3 != puVar2) {
    do {
      iVar1 = *(int *)(param_1 + 200);
      iVar5 = *(int *)(param_1 + 0xcc);
                    // catch() { ... } // from try @ 0055c328 with catch @ 0055cb34
      this_00 = (Program *)*puVar3;
      if (iVar1 < iVar5) {
        *(int *)(param_1 + 200) = iVar1 + 1;
        this_01 = *(Program **)(*(long *)(param_1 + 0xc0) + (long)iVar1 * 8);
                    // try { // try from 0055cb54 to 0065cc37 has its CatchHandler @ 0055cc40
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0xd0)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0xc0),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0xcc);
        }
        *(int *)(param_1 + 0xcc) = iVar5 + 1;
                    // catch() { ... } // from try @ 0055c474 with catch @ 0055cb80
        this_01 = operator_new(0x30);
        Proto::Program::Program(this_01);
        iVar1 = *(int *)(param_1 + 200);
        *(int *)(param_1 + 200) = iVar1 + 1;
        *(Program **)(*(long *)(param_1 + 0xc0) + (long)iVar1 * 8) = this_01;
      }
      Program::SaveToProtobufMessage(this_00,this_01);
      puVar3 = puVar3 + 2;
    } while (puVar2 != puVar3);
  }
  pOVar6 = *(ObjectLibrary **)(this + 0x20);
  if (pOVar6 != this + 0x10) {
    do {
      this_02 = *(ObjectTemplate **)(pOVar6 + 0x38);
      if (this_02 == (ObjectTemplate *)0x0) {
        iVar1 = *(int *)(param_1 + 0x20);
        iVar5 = *(int *)(param_1 + 0x24);
        pOVar8 = *(ObjectTemplate **)(pOVar6 + 0x28);
        if (iVar1 < iVar5) {
          *(int *)(param_1 + 0x20) = iVar1 + 1;
          this_03 = *(ObjectTemplate **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8);
        }
        else {
          if (iVar5 == *(int *)(param_1 + 0x28)) {
                    // try { // try from 0055cc88 to 0065cc93 has its CatchHandler @ 0055ce5c
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x18),iVar5 + 1);
            iVar5 = *(int *)(param_1 + 0x24);
          }
                    // try { // try from 0055cc94 to 0065ccdf has its CatchHandler @ 0055cc44
          *(int *)(param_1 + 0x24) = iVar5 + 1;
          this_03 = operator_new(0x20);
          Proto::ObjectTemplate::ObjectTemplate(this_03);
          iVar1 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = iVar1 + 1;
          *(ObjectTemplate **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8) = this_03;
        }
        Proto::ObjectTemplate::CopyFrom(this_03,pOVar8);
      }
      else {
        iVar1 = *(int *)(param_1 + 0x20);
        iVar5 = *(int *)(param_1 + 0x24);
        if (iVar1 < iVar5) {
                    // catch() { ... } // from try @ 0055c450 with catch @ 0055cbec
                    // catch() { ... } // from try @ 0055c4c8 with catch @ 0055cbec
                    // catch() { ... } // from try @ 0055c588 with catch @ 0055cbec
                    // catch() { ... } // from try @ 0055c644 with catch @ 0055cbec
          *(int *)(param_1 + 0x20) = iVar1 + 1;
          pOVar8 = *(ObjectTemplate **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8);
        }
        else {
          if (iVar5 == *(int *)(param_1 + 0x28)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x18),iVar5 + 1);
                    // try { // try from 0055cc38 to 0065cc43 has its CatchHandler @ 0055c2e4
            iVar5 = *(int *)(param_1 + 0x24);
          }
                    // catch() { ... } // from try @ 0055c8c4 with catch @ 0055cc40
                    // catch() { ... } // from try @ 0055cb54 with catch @ 0055cc40
                    // try { // try from 0055cc44 to 0065cc6f has its CatchHandler @ 0055cc44
                    // catch() { ... } // from try @ 0055cc44 with catch @ 0055cc44
                    // catch() { ... } // from try @ 0055cc94 with catch @ 0055cc44
                    // catch() { ... } // from try @ 0055cd44 with catch @ 0055cc44
                    // catch() { ... } // from try @ 0055ce54 with catch @ 0055cc44
          *(int *)(param_1 + 0x24) = iVar5 + 1;
          pOVar8 = operator_new(0x20);
          Proto::ObjectTemplate::ObjectTemplate(pOVar8);
          iVar1 = *(int *)(param_1 + 0x20);
          *(int *)(param_1 + 0x20) = iVar1 + 1;
          *(ObjectTemplate **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8) = pOVar8;
        }
                    // try { // try from 0055cc70 to 0065cc83 has its CatchHandler @ 0055cec4
        ObjectTemplate::SaveToProtobufMessage(this_02,pOVar8);
      }
      pOVar6 = (ObjectLibrary *)FUN_0064c6a0(pOVar6);
    } while (pOVar6 != this + 0x10);
  }
                    // try { // try from 0055cce0 to 0065cceb has its CatchHandler @ 0055ce0c
  puVar3 = *(undefined8 **)(this + 0x38);
  puVar2 = *(undefined8 **)(this + 0x40);
  if (puVar3 != puVar2) {
    do {
      plVar7 = (long *)*puVar3;
      if (*(long *)(*plVar7 + -0x18) != 0) {
        iVar1 = *(int *)(param_1 + 0x58);
        iVar5 = *(int *)(param_1 + 0x5c);
                    // try { // try from 0055cd08 to 0065cd43 has its CatchHandler @ 0055cec8
        if (iVar1 < iVar5) {
          *(int *)(param_1 + 0x58) = iVar1 + 1;
          uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar1 * 8);
        }
        else {
          if (iVar5 == *(int *)(param_1 + 0x60)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(param_1 + 0x50),iVar5 + 1);
            iVar5 = *(int *)(param_1 + 0x5c);
          }
                    // try { // try from 0055cd44 to 0065ce2b has its CatchHandler @ 0055cc44
          *(int *)(param_1 + 0x5c) = iVar5 + 1;
          uVar4 = google::protobuf::internal::StringTypeHandlerBase::New();
          iVar1 = *(int *)(param_1 + 0x58);
          *(int *)(param_1 + 0x58) = iVar1 + 1;
          *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar1 * 8) = uVar4;
        }
        FUN_0066a6a8(uVar4,plVar7);
      }
      puVar3 = puVar3 + 2;
    } while (puVar2 != puVar3);
  }
  return;
}



// std::map<std::string, Caver::ObjectLibrary::ObjectTemplateInfo, std::less<std::string >,
// std::allocator<std::pair<std::string const, Caver::ObjectLibrary::ObjectTemplateInfo> >
// >::operator[](std::string const&)

map<> * __thiscall std::map<>::operator[](map<> *this,string *param_1)

{
  map<> *pmVar1;
  map<> *pmVar2;
  long lVar3;
  long lVar4;
  map<> *pmVar5;
  int iVar6;
  uint uVar7;
  map<> *pmVar8;
  ulong uVar9;
  size_t sVar10;
  map<> *pmVar11;
  void *__s2;
  ulong uVar12;
  undefined1 auVar13 [16];
  void *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pmVar1 = this + 8;
  pmVar8 = pmVar1;
  if (*(map<> **)(this + 0x10) != (map<> *)0x0) {
    __s2 = *(void **)param_1;
    uVar12 = *(ulong *)((long)__s2 + -0x18);
    pmVar11 = pmVar1;
    pmVar5 = *(map<> **)(this + 0x10);
    do {
      while( true ) {
        pmVar8 = pmVar5;
                    // catch() { ... } // from try @ 0055cce0 with catch @ 0055ce0c
        uVar9 = *(ulong *)((long)*(void **)(pmVar8 + 0x20) + -0x18);
        lVar3 = uVar9 - uVar12;
        sVar10 = uVar12;
        if (uVar9 < uVar12 || lVar3 == 0) {
          sVar10 = uVar9;
        }
        iVar6 = memcmp(*(void **)(pmVar8 + 0x20),__s2,sVar10);
        if (iVar6 != 0) break;
        if (lVar3 < 0x80000000) {
          iVar6 = (int)lVar3;
          if (lVar3 < -0x7fffffff) {
            iVar6 = -0x80000000;
          }
          break;
        }
LAB_0055ce4c:
                    // try { // try from 0055ce54 to 0065cf2b has its CatchHandler @ 0055cc44
                    // catch() { ... } // from try @ 0055ce2c with catch @ 0055ce58
        pmVar11 = pmVar8;
        pmVar5 = *(map<> **)(pmVar8 + 0x10);
        if (*(map<> **)(pmVar8 + 0x10) == (map<> *)0x0) goto LAB_0055ce68;
      }
      if (-1 < iVar6) goto LAB_0055ce4c;
      pmVar2 = pmVar8 + 0x18;
                    // try { // try from 0055ce2c to 0065ce53 has its CatchHandler @ 0055ce58
      pmVar8 = pmVar11;
      pmVar5 = *(map<> **)pmVar2;
    } while (*(map<> **)pmVar2 != (map<> *)0x0);
  }
LAB_0055ce68:
  if (pmVar8 != pmVar1) {
    uVar12 = *(ulong *)((long)*(void **)param_1 + -0x18);
    sVar10 = *(ulong *)((long)*(void **)(pmVar8 + 0x20) + -0x18);
    lVar3 = uVar12 - sVar10;
    if (uVar12 < sVar10 || lVar3 == 0) {
      sVar10 = uVar12;
    }
    iVar6 = memcmp(*(void **)param_1,*(void **)(pmVar8 + 0x20),sVar10);
    if (iVar6 == 0) {
      if (0x7fffffff < lVar3) goto LAB_0055cf54;
      iVar6 = (int)lVar3;
      if (lVar3 < -0x7fffffff) {
        iVar6 = -0x80000000;
      }
    }
    if (-1 < iVar6) goto LAB_0055cf54;
  }
  FUN_0066a528(&local_88,param_1);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  auVar13 = _Rb_tree<>::_M_get_insert_hint_unique_pos((_Rb_tree<> *)this,pmVar8,&local_88);
  pmVar11 = auVar13._8_8_;
  pmVar8 = auVar13._0_8_;
                    // catch() { ... } // from try @ 0055cc70 with catch @ 0055cec4
                    // catch() { ... } // from try @ 0055cd08 with catch @ 0055cec8
  if (pmVar11 != (map<> *)0x0) {
    uVar12 = 1;
    if ((pmVar8 == (map<> *)0x0) && (pmVar1 != pmVar11)) {
      uVar12 = *(ulong *)((long)local_88 + -0x18);
      sVar10 = *(ulong *)((long)*(void **)(pmVar11 + 0x20) + -0x18);
      lVar3 = uVar12 - sVar10;
      if (uVar12 < sVar10 || lVar3 == 0) {
        sVar10 = uVar12;
      }
      uVar7 = memcmp(local_88,*(void **)(pmVar11 + 0x20),sVar10);
      uVar12 = (ulong)uVar7;
      if ((uVar7 == 0) && (uVar12 = 0, lVar3 < 0x80000000)) {
        uVar7 = (uint)lVar3;
        if (lVar3 < -0x7fffffff) {
          uVar7 = 0x80000000;
        }
        uVar12 = (ulong)uVar7;
      }
      uVar12 = uVar12 >> 0x1f;
    }
    pmVar8 = (map<> *)_Rb_tree<>::_M_create_node((_Rb_tree<> *)this,(pair *)&local_88);
                    // try { // try from 0055cf2c to 0065cf57 has its CatchHandler @ 0055cf2c
                    // catch() { ... } // from try @ 0055cf2c with catch @ 0055cf2c
                    // catch() { ... } // from try @ 0055cf7c with catch @ 0055cf2c
                    // catch() { ... } // from try @ 0055d02c with catch @ 0055cf2c
                    // catch() { ... } // from try @ 0055d13c with catch @ 0055cf2c
    FUN_0064c8a0(uVar12,pmVar8,pmVar11,pmVar1);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
  pair<>::~pair((pair<> *)&local_88);
LAB_0055cf54:
                    // try { // try from 0055cf58 to 0065cf6b has its CatchHandler @ 0055d1ac
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    // try { // try from 0055cf70 to 0065cf7b has its CatchHandler @ 0055d144
                    // try { // try from 0055cf7c to 0065cfc7 has its CatchHandler @ 0055cf2c
    return pmVar8 + 0x28;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ObjectLibrary::CreateAtlasesFromTextures(std::string const&, std::string const&,
// boost::intrusive_ptr<Caver::Texture> const*, int)

void Caver::ObjectLibrary::CreateAtlasesFromTextures
               (string *param_1,string *param_2,intrusive_ptr *param_3,int param_4)

{
  return;
}



// Caver::ObjectLibrary::Process(Caver::SceneProcessingContext*)



// Caver::ObjectLibrary::Process(Caver::SceneProcessingContext*)
// source: libswordigo_v1.4.12.so.c:472400-472431 (impl)
// address: 0x002e5e21
void Caver::ObjectLibrary::Process(SceneProcessingContext *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  SceneProcessingContext *pSVar4;
  long *local_50;
  
  lVar2 = tpidr_el0;
                    // try { // try from 0055cff0 to 0065d02b has its CatchHandler @ 0055d1b0
  lVar3 = *(long *)(lVar2 + 0x28);
  for (pSVar4 = *(SceneProcessingContext **)(param_1 + 0x20); pSVar4 != param_1 + 0x10;
      pSVar4 = (SceneProcessingContext *)FUN_0064c640(pSVar4)) {
                    // try { // try from 0055d02c to 0065d113 has its CatchHandler @ 0055cf2c
    TemplateForName((string *)param_1,(bool)((char)pSVar4 + ' '));
    ObjectTemplate::Process();
    if ((local_50 != (long *)0x0) &&
       (iVar1 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_50 + 8))(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0055d188)


// Caver::ObjectLibrary::TemplateForName(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:472435-472535 (impl)
void Caver::ObjectLibrary::TemplateForName(string *param_1,bool param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  string *psVar4;
  ObjectTemplate *this;
  long *plVar5;
  ulong in_x2;
  long *in_x8;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long *local_60;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 0055cfc8 with catch @ 0055d0f4
  if (param_1[0x80] == (string)0x0) {
                    // try { // try from 0055d114 to 0065d13b has its CatchHandler @ 0055d140
    psVar4 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 8),(string *)(ulong)param_2);
    if (param_1 + 0x10 != psVar4) {
      lVar6 = *(long *)(psVar4 + 0x38);
      if (lVar6 == 0) {
        this = operator_new(0x138);
        ObjectTemplate::ObjectTemplate(this);
        *(int *)(this + 8) = *(int *)(this + 8) + 1;
        plVar5 = *(long **)(psVar4 + 0x38);
        *(ObjectTemplate **)(psVar4 + 0x38) = this;
        if ((plVar5 != (long *)0x0) &&
           (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
          (**(code **)(*plVar5 + 8))();
          this = *(ObjectTemplate **)(psVar4 + 0x38);
        }
        ObjectTemplate::LoadFromProtobufMessage(this,*(ObjectTemplate **)(psVar4 + 0x28));
                    // try { // try from 0055d214 to 0065d23f has its CatchHandler @ 0055d214
                    // catch() { ... } // from try @ 0055d214 with catch @ 0055d214
                    // catch() { ... } // from try @ 0055d264 with catch @ 0055d214
                    // catch() { ... } // from try @ 0055d384 with catch @ 0055d214
                    // catch() { ... } // from try @ 0055d4e8 with catch @ 0055d214
        lVar6 = *(long *)(psVar4 + 0x38);
        *(string **)(lVar6 + 0x128) = param_1;
        *in_x8 = lVar6;
        if (lVar6 == 0) goto LAB_0055d230;
      }
      else {
        *in_x8 = lVar6;
                    // try { // try from 0055d13c to 0065d213 has its CatchHandler @ 0055cf2c
      }
      *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + 1;
      goto LAB_0055d230;
    }
                    // catch() { ... } // from try @ 0055d114 with catch @ 0055d140
    if ((in_x2 & 1) != 0) {
                    // catch() { ... } // from try @ 0055cf70 with catch @ 0055d144
      puVar8 = *(undefined8 **)(param_1 + 0x38);
      puVar1 = *(undefined8 **)(param_1 + 0x40);
      param_1[0x80] = (string)0x1;
      if (puVar8 != puVar1) {
        do {
          TemplateForName((string *)*puVar8,param_2);
          if (local_60 != (long *)0x0) {
            *(int *)(local_60 + 1) = (int)local_60[1] + 1;
                    // try { // try from 0055d264 to 0065d2af has its CatchHandler @ 0055d214
            iVar2 = (int)local_60[1] + -1;
            *(int *)(local_60 + 1) = iVar2;
            if (iVar2 == 0) {
              (**(code **)(*local_60 + 8))(local_60);
            }
            break;
          }
                    // catch() { ... } // from try @ 0055cf58 with catch @ 0055d1ac
          puVar8 = puVar8 + 2;
                    // catch() { ... } // from try @ 0055cff0 with catch @ 0055d1b0
        } while (puVar1 != puVar8);
        param_1[0x80] = (string)0x0;
        *in_x8 = (long)local_60;
        if ((local_60 != (long *)0x0) && ((int)local_60[1] == 0)) {
          (**(code **)(*local_60 + 8))(local_60);
        }
        goto LAB_0055d230;
      }
      param_1[0x80] = (string)0x0;
    }
  }
  *in_x8 = 0;
LAB_0055d230:
  if (*(long *)(lVar3 + 0x28) != lVar7) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0055d240 to 0065d253 has its CatchHandler @ 0055d5bc
                    // try { // try from 0055d258 to 0065d263 has its CatchHandler @ 0055d54c
  return;
}



// Caver::ObjectLibrary::AddTemplate(boost::intrusive_ptr<Caver::ObjectTemplate> const&)



// Caver::ObjectLibrary::AddTemplate(boost::intrusive_ptr<Caver::ObjectTemplate> const&)
// source: libswordigo_v1.4.12.so.c:472536-472622 (impl)
// address: 0x002e604d
void __thiscall Caver::ObjectLibrary::AddTemplate(ObjectLibrary *this,intrusive_ptr *param_1)

{
  int iVar1;
  long lVar2;
  ObjectTemplate *pOVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ObjectTemplate *local_68;
  long *plStack_60;
  long local_58;
  
                    // try { // try from 0055d350 to 0065d377 has its CatchHandler @ 0055d49c
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar6 = *(long **)param_1;
  if (plVar6 != (long *)0x0) {
                    // try { // try from 0055d378 to 0065d383 has its CatchHandler @ 0055d4f0
    *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
  }
                    // try { // try from 0055d384 to 0065d46f has its CatchHandler @ 0055d214
  pOVar3 = operator_new(0x20);
  Proto::ObjectTemplate::ObjectTemplate(pOVar3);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_68,pOVar3);
  pOVar3 = local_68;
  local_68 = (ObjectTemplate *)0x0;
  ObjectTemplate::SaveToProtobufMessage(*(ObjectTemplate **)param_1,pOVar3);
  puVar4 = (undefined8 *)
           std::map<>::operator[]((map<> *)(this + 8),(string *)(*(long *)param_1 + 0x50));
  if (plStack_60 != (long *)0x0) {
    plStack_60[1] = plStack_60[1] + 1;
  }
  plVar7 = (long *)puVar4[1];
  *puVar4 = pOVar3;
  puVar4[1] = plStack_60;
  if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar5 = plVar7[2];
    plVar7[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  if (plVar6 != (long *)0x0) {
    *(int *)(plVar6 + 1) = (int)plVar6[1] + 1;
  }
  plVar7 = (long *)puVar4[2];
  puVar4[2] = plVar6;
                    // catch() { ... } // from try @ 0055d308 with catch @ 0055d44c
  if ((plVar7 != (long *)0x0) &&
     (iVar1 = (int)plVar7[1] + -1, *(int *)(plVar7 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar7 + 8))();
  }
  *(ObjectLibrary **)(*(long *)param_1 + 0x128) = this;
                    // try { // try from 0055d470 to 0065d4e7 has its CatchHandler @ 0055d4ec
  if ((plVar6 != (long *)0x0) &&
     (iVar1 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
                    // catch() { ... } // from try @ 0055d2d8 with catch @ 0055d49c
                    // catch() { ... } // from try @ 0055d350 with catch @ 0055d49c
  if ((plStack_60 != (long *)0x0) &&
     (lVar5 = plStack_60[1], plStack_60[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // catch() { ... } // from try @ 0055d2b0 with catch @ 0055d4a0
    (**(code **)(*plStack_60 + 0x10))(plStack_60);
    lVar5 = plStack_60[2];
    plStack_60[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plStack_60 + 0x18))(plStack_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    // try { // try from 0055d4e8 to 0065d5bf has its CatchHandler @ 0055d214
                    // catch() { ... } // from try @ 0055d470 with catch @ 0055d4ec
                    // catch() { ... } // from try @ 0055d378 with catch @ 0055d4f0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ObjectLibrary::RemoveTemplate(Caver::ObjectTemplate*)



// Caver::ObjectLibrary::RemoveTemplate(Caver::ObjectTemplate*)
// source: libswordigo_v1.4.12.so.c:472623-472827 (impl)
// address: 0x002e6165
void __thiscall Caver::ObjectLibrary::RemoveTemplate(ObjectLibrary *this,ObjectTemplate *param_1)

{
  undefined1 auVar1 [16];
  
  if (*(ObjectLibrary **)(param_1 + 0x128) == this) {
    *(undefined8 *)(param_1 + 0x128) = 0;
  }
                    // try { // try from 0055d65c to 0065d667 has its CatchHandler @ 0055d824
  auVar1 = std::_Rb_tree<>::equal_range((_Rb_tree<> *)(this + 8),(string *)(param_1 + 0x50));
  std::_Rb_tree<>::_M_erase_aux((_Rb_tree<> *)(this + 8),auVar1._0_8_,auVar1._8_8_);
  return;
}



// Caver::ObjectLibrary::GetAllTemplates(std::vector<boost::intrusive_ptr<Caver::ObjectTemplate>,
// std::allocator<boost::intrusive_ptr<Caver::ObjectTemplate> > >*, bool)

void __thiscall
Caver::ObjectLibrary::GetAllTemplates(ObjectLibrary *this,vector *param_1,bool param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ObjectLibrary *pOVar5;
  long *local_50;
  long local_48;
  
                    // try { // try from 0055d684 to 0065d6ab has its CatchHandler @ 0055d81c
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0055d6b4 to 0065d6bf has its CatchHandler @ 0055d7cc
  for (pOVar5 = *(ObjectLibrary **)(this + 0x20); pOVar5 != this + 0x10;
      pOVar5 = (ObjectLibrary *)FUN_0064c640(pOVar5)) {
    TemplateForName((string *)this,(bool)((char)pOVar5 + ' '));
    puVar4 = *(undefined8 **)(param_1 + 8);
                    // try { // try from 0055d6e0 to 0065d707 has its CatchHandler @ 0055d81c
    if (puVar4 == *(undefined8 **)(param_1 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar4,&local_50);
    }
    else {
      *puVar4 = local_50;
      if (local_50 != (long *)0x0) {
        *(int *)(local_50 + 1) = (int)local_50[1] + 1;
      }
      *(undefined8 **)(param_1 + 8) = puVar4 + 1;
                    // try { // try from 0055d708 to 0065d7ef has its CatchHandler @ 0055d5c0
    }
    if ((local_50 != (long *)0x0) &&
       (iVar2 = (int)local_50[1] + -1, *(int *)(local_50 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*local_50 + 8))();
    }
  }
  if (param_2) {
    puVar1 = *(undefined8 **)(this + 0x40);
    for (puVar4 = *(undefined8 **)(this + 0x38); puVar4 != puVar1; puVar4 = puVar4 + 2) {
      GetAllTemplates((ObjectLibrary *)*puVar4,param_1,true);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ObjectLibrary::GetAllImportedLibraries(std::vector<boost::shared_ptr<Caver::ObjectLibrary>,
// std::allocator<boost::shared_ptr<Caver::ObjectLibrary> > >*, bool)

void __thiscall
Caver::ObjectLibrary::GetAllImportedLibraries(ObjectLibrary *this,vector *param_1,bool param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 uStack_90;
  set<> asStack_88 [8];
  undefined8 local_80;
  _Rb_tree_node *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 uStack_60;
  long local_58;
  
                    // try { // try from 0055d7f0 to 0065d86b has its CatchHandler @ 0055d8c4
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uStack_60 = 0;
  local_80 = 0;
  local_78 = (_Rb_tree_node *)0x0;
                    // catch() { ... } // from try @ 0055d684 with catch @ 0055d81c
                    // catch() { ... } // from try @ 0055d6e0 with catch @ 0055d81c
  puVar2 = *(undefined8 **)(this + 0x40);
  local_70 = &local_80;
  local_68 = &local_80;
                    // catch() { ... } // from try @ 0055d65c with catch @ 0055d824
  for (puVar1 = *(undefined8 **)(this + 0x38); puVar1 != puVar2; puVar1 = puVar1 + 2) {
    puVar9 = *(undefined8 **)(param_1 + 8);
    if (puVar9 == *(undefined8 **)(param_1 + 0x10)) {
                    // try { // try from 0055d86c to 0065d93b has its CatchHandler @ 0055d5c0
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar9,puVar1);
    }
    else {
      *puVar9 = *puVar1;
      lVar8 = puVar1[1];
      puVar9[1] = lVar8;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
      }
      *(undefined8 **)(param_1 + 8) = puVar9 + 2;
    }
    std::set<>::insert(asStack_88,(string *)*puVar1);
  }
  if (param_2) {
    puVar2 = *(undefined8 **)(this + 0x40);
    for (puVar1 = *(undefined8 **)(this + 0x38); puVar1 != puVar2; puVar1 = puVar1 + 2) {
      local_98 = (undefined8 *)0x0;
      uStack_90 = 0;
      local_a0 = (undefined8 *)0x0;
                    // catch() { ... } // from try @ 0055d7f0 with catch @ 0055d8c4
      GetAllImportedLibraries((ObjectLibrary *)*puVar1,(vector *)&local_a0,true);
      puVar5 = local_98;
                    // catch() { ... } // from try @ 0055d600 with catch @ 0055d8c8
      puVar7 = local_a0;
      puVar9 = local_a0;
      if (local_a0 != local_98) {
        do {
          puVar7 = (undefined8 *)std::_Rb_tree<>::find((_Rb_tree<> *)asStack_88,(string *)*puVar9);
          if (&local_80 == puVar7) {
            puVar7 = *(undefined8 **)(param_1 + 8);
            if (puVar7 == *(undefined8 **)(param_1 + 0x10)) {
              std::vector<>::_M_insert_aux((vector<> *)param_1,puVar7,puVar9);
            }
            else {
              *puVar7 = *puVar9;
              lVar8 = puVar9[1];
              puVar7[1] = lVar8;
              if (lVar8 != 0) {
                *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
              }
              *(undefined8 **)(param_1 + 8) = puVar7 + 2;
            }
            std::set<>::insert(asStack_88,(string *)*puVar9);
          }
                    // catch() { ... } // from try @ 0055d5e8 with catch @ 0055d938
          puVar6 = local_98;
          puVar9 = puVar9 + 2;
                    // try { // try from 0055d93c to 0065d967 has its CatchHandler @ 0055d93c
                    // catch() { ... } // from try @ 0055d93c with catch @ 0055d93c
                    // catch() { ... } // from try @ 0055d98c with catch @ 0055d93c
                    // catch() { ... } // from try @ 0055da3c with catch @ 0055d93c
                    // catch() { ... } // from try @ 0055db4c with catch @ 0055d93c
          puVar4 = local_a0;
          puVar7 = local_98;
        } while (puVar5 != puVar9);
        for (; puVar4 != puVar6; puVar4 = puVar4 + 2) {
          plVar10 = (long *)puVar4[1];
          if ((plVar10 != (long *)0x0) &&
             (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 0055d968 to 0065d97b has its CatchHandler @ 0055dbbc
            (**(code **)(*plVar10 + 0x10))(plVar10);
            lVar8 = plVar10[2];
                    // try { // try from 0055d980 to 0065d98b has its CatchHandler @ 0055db54
            plVar10[2] = lVar8 + -1;
            if (lVar8 + -1 == 0) {
                    // try { // try from 0055d98c to 0065d9d7 has its CatchHandler @ 0055d93c
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
          puVar7 = local_a0;
        }
      }
      if (puVar7 != (undefined8 *)0x0) {
        operator_delete(puVar7);
      }
    }
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)asStack_88,local_78);
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    // try { // try from 0055d9d8 to 0065d9e3 has its CatchHandler @ 0055db04
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ObjectLibrary::IsLibraryImported(std::string const&, bool)



// Caver::ObjectLibrary::IsLibraryImported(std::string const&, bool)
// source: libswordigo_v1.4.12.so.c:472828-472877 (impl)
undefined4 __thiscall
Caver::ObjectLibrary::IsLibraryImported(ObjectLibrary *this,string *param_1,bool param_2)

{
  int iVar1;
  ulong uVar2;
  void *__s2;
  size_t __n;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  
  puVar4 = *(undefined8 **)(this + 0x38);
  puVar5 = *(undefined8 **)(this + 0x40);
  puVar3 = puVar4;
  if (puVar5 != puVar4) {
    __s2 = *(void **)param_1;
                    // catch() { ... } // from try @ 0055d9d8 with catch @ 0055db04
    __n = *(size_t *)((long)__s2 + -0x18);
    puVar6 = puVar4;
    do {
                    // try { // try from 0055db24 to 0065db4b has its CatchHandler @ 0055db50
      if ((*(size_t *)((long)*(void **)*puVar6 + -0x18) == __n) &&
         (iVar1 = memcmp(*(void **)*puVar6,__s2,__n), iVar1 == 0)) {
        return 1;
      }
      puVar6 = puVar6 + 2;
      puVar3 = puVar5;
    } while (puVar5 != puVar6);
  }
                    // try { // try from 0055db4c to 0065dc23 has its CatchHandler @ 0055d93c
  if ((puVar3 != puVar4) && (param_2)) {
    do {
      puVar5 = puVar4 + 2;
                    // catch() { ... } // from try @ 0055d980 with catch @ 0055db54
      uVar2 = IsLibraryImported((ObjectLibrary *)*puVar4,param_1,true);
      if ((uVar2 & 1) != 0) {
        return 1;
      }
      puVar4 = puVar5;
    } while (puVar3 != puVar5);
  }
  return 0;
}



// Caver::ObjectLibrary::AddTexture(boost::intrusive_ptr<Caver::Texture> const&)



// Caver::ObjectLibrary::AddTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:472878-472962 (impl)
// address: 0x002e63eb
void __thiscall Caver::ObjectLibrary::AddTexture(ObjectLibrary *this,intrusive_ptr *param_1)

{
  size_t __n;
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  void *__s2;
  ulong __n_00;
  void *__s1;
  ulong uVar6;
  
                    // catch() { ... } // from try @ 0055d968 with catch @ 0055dbbc
                    // catch() { ... } // from try @ 0055da00 with catch @ 0055dbc0
  plVar5 = *(long **)(this + 0x50);
  plVar4 = *(long **)(this + 0x58);
  if (plVar4 != plVar5) {
    lVar3 = *(long *)param_1;
    __s2 = *(void **)(lVar3 + 0x30);
    __n_00 = *(ulong *)((long)__s2 + -0x18);
    do {
      __s1 = *(void **)(*plVar5 + 0x30);
      uVar6 = *(ulong *)((long)__s1 + -0x18);
      lVar1 = uVar6 - __n_00;
      __n = __n_00;
      if (uVar6 < __n_00 || lVar1 == 0) {
        __n = uVar6;
      }
      iVar2 = memcmp(__s1,__s2,__n);
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto LAB_0055dc24;
        }
LAB_0055dc7c:
        if ((plVar4 != plVar5) || (plVar4 == *(long **)(this + 0x60))) goto LAB_0055dce4;
        *plVar4 = lVar3;
        if (lVar3 != 0) {
          *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
        }
        goto LAB_0055dca8;
      }
LAB_0055dc24:
                    // try { // try from 0055dc24 to 0065dc4f has its CatchHandler @ 0055dc24
                    // catch() { ... } // from try @ 0055dc24 with catch @ 0055dc24
                    // catch() { ... } // from try @ 0055dc74 with catch @ 0055dc24
                    // catch() { ... } // from try @ 0055dd94 with catch @ 0055dc24
                    // catch() { ... } // from try @ 0055def8 with catch @ 0055dc24
      if (0 < iVar2) goto LAB_0055dc7c;
      if ((uVar6 == __n_00) && (iVar2 = memcmp(__s1,__s2,__n_00), iVar2 == 0)) {
        return;
      }
      plVar5 = plVar5 + 1;
                    // try { // try from 0055dc50 to 0065dc63 has its CatchHandler @ 0055dfcc
    } while (plVar4 != plVar5);
  }
  plVar5 = plVar4;
  if (plVar4 == *(long **)(this + 0x60)) {
LAB_0055dce4:
                    // try { // try from 0055dce8 to 0065dd0f has its CatchHandler @ 0055deac
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x50),plVar5,param_1);
    return;
  }
  lVar3 = *(long *)param_1;
  *plVar4 = lVar3;
                    // try { // try from 0055dc68 to 0065dc73 has its CatchHandler @ 0055df5c
  if (lVar3 != 0) {
                    // try { // try from 0055dc74 to 0065dcbf has its CatchHandler @ 0055dc24
    *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  }
LAB_0055dca8:
  *(long **)(this + 0x58) = plVar4 + 1;
                    // try { // try from 0055dcc0 to 0065dccb has its CatchHandler @ 0055deb0
  return;
}



// Caver::ObjectLibrary::RemoveTexture(Caver::Texture*)



// Caver::ObjectLibrary::RemoveTexture(Caver::Texture*)
// source: libswordigo_v1.4.12.so.c:472963-473025 (impl)
// address: 0x002e64d7
void __thiscall Caver::ObjectLibrary::RemoveTexture(ObjectLibrary *this,Texture *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar6;
  long *plVar5;
  
                    // try { // try from 0055dd18 to 0065dd27 has its CatchHandler @ 0055de5c
  plVar2 = *(long **)(this + 0x58);
  if (*(long **)(this + 0x50) != plVar2) {
    plVar4 = *(long **)(this + 0x50);
    do {
      plVar5 = plVar4 + 1;
      if ((Texture *)*plVar4 == param_1) {
                    // try { // try from 0055dd60 to 0065dd87 has its CatchHandler @ 0055deac
        if ((plVar2 + -1 != plVar4) && (0 < (long)plVar2 - (long)(plVar4 + 1))) {
          lVar6 = ((ulong)((long)plVar2 - (long)(plVar4 + 1)) >> 3) + 1;
          do {
            lVar3 = plVar4[1];
            if (lVar3 != 0) {
              *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
            }
            plVar2 = (long *)*plVar4;
            *plVar4 = lVar3;
                    // try { // try from 0055dd88 to 0065dd93 has its CatchHandler @ 0055df00
                    // try { // try from 0055dd94 to 0065de7f has its CatchHandler @ 0055dc24
            if ((plVar2 != (long *)0x0) &&
               (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
              (**(code **)(*plVar2 + 8))();
            }
            lVar6 = lVar6 + -1;
            plVar4 = plVar4 + 1;
          } while (1 < lVar6);
          plVar2 = *(long **)(this + 0x58);
        }
        *(long **)(this + 0x58) = plVar2 + -1;
        plVar2 = (long *)plVar2[-1];
        if (plVar2 == (long *)0x0) {
          return;
        }
        iVar1 = (int)plVar2[1] + -1;
        *(int *)(plVar2 + 1) = iVar1;
        if (iVar1 != 0) {
          return;
        }
                    // WARNING: Could not recover jumptable at 0x0055de00. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar2 + 8))();
        return;
      }
      plVar4 = plVar5;
    } while (plVar2 != plVar5);
  }
  return;
}



// Caver::ObjectLibrary::ContainsTexture(Caver::Texture*, bool)



// Caver::ObjectLibrary::ContainsTexture(Caver::Texture*, bool)
// source: libswordigo_v1.4.12.so.c:473026-473088 (impl)
// address: 0x002e64f5
undefined8 __thiscall
Caver::ObjectLibrary::ContainsTexture(ObjectLibrary *this,Texture *param_1,bool param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *__s2;
  uint uVar6;
  size_t __n;
  long *plVar7;
  
  if (this[0x80] == (ObjectLibrary)0x0) {
    plVar7 = *(long **)(this + 0x50);
    plVar1 = *(long **)(this + 0x58);
    if (plVar1 != plVar7) {
      __s2 = *(void **)(param_1 + 0x30);
                    // catch() { ... } // from try @ 0055dd18 with catch @ 0055de5c
      __n = *(size_t *)((long)__s2 + -0x18);
      do {
                    // try { // try from 0055de80 to 0065def7 has its CatchHandler @ 0055defc
        if ((*(size_t *)((long)*(void **)(*plVar7 + 0x30) + -0x18) == __n) &&
           (iVar3 = memcmp(*(void **)(*plVar7 + 0x30),__s2,__n), iVar3 == 0)) {
          return 1;
        }
        plVar7 = plVar7 + 1;
      } while (plVar1 != plVar7);
    }
    if (param_2) {
      puVar5 = *(undefined8 **)(this + 0x38);
      puVar2 = *(undefined8 **)(this + 0x40);
      this[0x80] = (ObjectLibrary)0x1;
      if (puVar5 == puVar2) {
        this[0x80] = (ObjectLibrary)0x0;
      }
      else {
        uVar6 = 0;
        do {
                    // catch() { ... } // from try @ 0055dce8 with catch @ 0055deac
                    // catch() { ... } // from try @ 0055dd60 with catch @ 0055deac
                    // catch() { ... } // from try @ 0055dcc0 with catch @ 0055deb0
          uVar4 = ContainsTexture((ObjectLibrary *)*puVar5,param_1,true);
          if ((uVar4 & 1) == 0) {
            puVar5 = puVar5 + 2;
          }
          uVar6 = uVar4 | uVar6;
        } while ((puVar5 != puVar2) && ((uVar4 & 1) == 0));
        this[0x80] = (ObjectLibrary)0x0;
        if ((uVar6 & 1) != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}



// Caver::ObjectLibrary::AddProgram(boost::shared_ptr<Caver::Program> const&)



// Caver::ObjectLibrary::AddProgram(boost::shared_ptr<Caver::Program> const&)
// source: libswordigo_v1.4.12.so.c:473089-473116 (impl)
// address: 0x002e658b
void __thiscall Caver::ObjectLibrary::AddProgram(ObjectLibrary *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = *(undefined8 **)(this + 0x70);
                    // try { // try from 0055def8 to 0065dfcf has its CatchHandler @ 0055dc24
                    // catch() { ... } // from try @ 0055de80 with catch @ 0055defc
  if (puVar1 != *(undefined8 **)(this + 0x78)) {
                    // catch() { ... } // from try @ 0055dd88 with catch @ 0055df00
    *puVar1 = *(undefined8 *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    puVar1[1] = lVar2;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
    *(undefined8 **)(this + 0x70) = puVar1 + 2;
    return;
  }
  std::vector<>::_M_insert_aux((vector<> *)(this + 0x68),puVar1,param_1);
  return;
}



// Caver::ObjectLibrary::RemoveProgram(Caver::Program*)



// Caver::ObjectLibrary::RemoveProgram(Caver::Program*)
// source: libswordigo_v1.4.12.so.c:473117-473133 (impl)
// address: 0x002e6591
void __thiscall Caver::ObjectLibrary::RemoveProgram(ObjectLibrary *this,Program *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x68);
  while( true ) {
    if (*(undefined8 **)(this + 0x70) == puVar1) {
      return;
    }
                    // catch() { ... } // from try @ 0055dc68 with catch @ 0055df5c
    if ((Program *)*puVar1 == param_1) break;
    puVar1 = puVar1 + 2;
  }
  std::vector<>::_M_erase((vector<> *)(this + 0x68),puVar1);
  return;
}


// Caver::ObjectLibrary::LoadAllPrograms(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:473139-473168 (impl)
// address: 0x002e65af
void __thiscall Caver::ObjectLibrary::LoadAllPrograms(ObjectLibrary *this,ProgramState *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (this[0x80] == (ObjectLibrary)0x0) {
    for (puVar2 = *(undefined8 **)(this + 0x68); puVar2 != *(undefined8 **)(this + 0x70);
        puVar2 = puVar2 + 2) {
      ProgramState::ExecuteProgram(param_1,(Program *)*puVar2);
    }
    puVar2 = *(undefined8 **)(this + 0x38);
    puVar1 = *(undefined8 **)(this + 0x40);
    this[0x80] = (ObjectLibrary)0x1;
    for (; puVar2 != puVar1; puVar2 = puVar2 + 2) {
                    // catch() { ... } // from try @ 0055dc50 with catch @ 0055dfcc
      LoadAllPrograms((ObjectLibrary *)*puVar2,param_1);
                    // try { // try from 0055dfd0 to 0065dff7 has its CatchHandler @ 0055dfd0
                    // catch() { ... } // from try @ 0055dfd0 with catch @ 0055dfd0
                    // catch() { ... } // from try @ 0055e054 with catch @ 0055dfd0
                    // catch() { ... } // from try @ 0055e158 with catch @ 0055dfd0
    }
    this[0x80] = (ObjectLibrary)0x0;
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0055e04c)


