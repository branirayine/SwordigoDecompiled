// Caver::Proto::Texture_Subtexture::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194741-194749 (impl)
// address: 0x0022d8c1
void __thiscall Caver::Proto::Texture_Subtexture::InitAsDefaultInstance(Texture_Subtexture *this)

{
  if (Rectangle::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  *(long *)(this + 0x18) = Rectangle::default_instance_;
  return;
}


// Caver::Proto::Texture_Subtexture::Texture_Subtexture()
// source: libswordigo_v1.4.12.so.c:198571-198580 (impl)
// address: 0x0022fea1
void __thiscall Caver::Proto::Texture_Subtexture::Texture_Subtexture(Texture_Subtexture *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__Texture_Subtexture_007c5d50;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0x3f800000;
  return;
}


// Caver::Proto::Texture_Subtexture::SharedCtor()
// source: libswordigo_v1.4.12.so.c:198586-198594 (impl)
// address: 0x0022fecd
void __thiscall Caver::Proto::Texture_Subtexture::SharedCtor(Texture_Subtexture *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0x3f800000;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Texture_Subtexture::Texture_Subtexture(Caver::Proto::Texture_Subtexture const&)
// source: libswordigo_v1.4.12.so.c:198600-198612 (impl)
// address: 0x0022fee9
void __thiscall
Caver::Proto::Texture_Subtexture::Texture_Subtexture
          (Texture_Subtexture *this,Texture_Subtexture *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__Texture_Subtexture_007c5d50;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0x3f800000;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Texture_Subtexture::MergeFrom(Caver::Proto::Texture_Subtexture const&)
// source: libswordigo_v1.4.12.so.c:198618-198692 (impl)
// address: 0x0022ff35
void __thiscall
Caver::Proto::Texture_Subtexture::MergeFrom(Texture_Subtexture *this,Texture_Subtexture *param_1)

{
  Texture_Subtexture *pTVar1;
  Texture_Subtexture TVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  Rectangle *this_00;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x855);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  TVar2 = param_1[0x24];
  uVar6 = (uint)(byte)TVar2;
  if (TVar2 == (Texture_Subtexture)0x0) goto LAB_003d139c;
  if (((byte)TVar2 & 1) == 0) {
    if (((byte)TVar2 >> 1 & 1) != 0) {
LAB_003d1410:
      this_00 = *(Rectangle **)(this + 0x18);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      if (this_00 == (Rectangle *)0x0) {
        this_00 = operator_new(0x20);
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(undefined8 *)(this_00 + 0x18) = 0;
        *(undefined ***)this_00 = &PTR__Rectangle_007c5af8;
        *(undefined8 *)(this_00 + 8) = 0;
        *(Rectangle **)(this + 0x18) = this_00;
      }
      pTVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pTVar1 = param_1;
      }
      Rectangle::MergeFrom(this_00,*(Rectangle **)(pTVar1 + 0x18));
      uVar6 = *(uint *)(param_1 + 0x24);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
    if (puVar5 == &_default_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x24);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003d1410;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
  }
LAB_003d139c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Texture_Subtexture::SharedDtor()
// source: libswordigo_v1.4.12.so.c:198750-198792 (impl)
// address: 0x00230091
void __thiscall Caver::Proto::Texture_Subtexture::SharedDtor(Texture_Subtexture *this)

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
  if ((default_instance_ != this) && (*(long **)(this + 0x18) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x18) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Texture_Subtexture::default_instance()
// source: libswordigo_v1.4.12.so.c:198822-198829 (impl)
// address: 0x0023010d
long Caver::Proto::Texture_Subtexture::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Texture_Subtexture::Clear()
// source: libswordigo_v1.4.12.so.c:198853-198879 (impl)
// address: 0x00230171
void __thiscall Caver::Proto::Texture_Subtexture::Clear(Texture_Subtexture *this)

{
  Texture_Subtexture TVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  TVar1 = this[0x24];
  uVar3 = (uint)(byte)TVar1;
  if (TVar1 != (Texture_Subtexture)0x0) {
    if ((((byte)TVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x24);
    }
    if (((uVar3 >> 1 & 1) != 0) && (lVar4 = *(long *)(this + 0x18), lVar4 != 0)) {
      if (*(char *)(lVar4 + 0x1c) != '\0') {
        *(undefined8 *)(lVar4 + 0x14) = 0;
        *(undefined8 *)(lVar4 + 0xc) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1c) = 0;
    }
    *(undefined4 *)(this + 0x20) = 0x3f800000;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::Texture_Subtexture::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:198885-199013 (impl)
// address: 0x002301c5
void __thiscall
Caver::Proto::Texture_Subtexture::MergePartialFromCodedStream
          (Texture_Subtexture *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  string *psVar10;
  Rectangle *this_00;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
LAB_003d181c:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
    uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar9 = uVar6 & 0xffffffff;
    *(int *)(param_1 + 0x20) = (int)uVar6;
    if ((int)uVar6 != 0) goto LAB_003d185c;
LAB_003d1a3c:
    uVar7 = 1;
    goto LAB_003d1a48;
  }
  uVar9 = (ulong)bVar3;
  *(uint *)(param_1 + 0x20) = (uint)bVar3;
  *(byte **)(param_1 + 8) = pbVar1 + 1;
  if (bVar3 == 0) goto LAB_003d1a3c;
LAB_003d185c:
  iVar5 = (int)(uVar9 >> 3);
  uVar8 = (uint)uVar9;
  if (iVar5 == 1) {
    if ((uVar8 & 7) != 2) goto LAB_003d1954;
    psVar10 = *(string **)(this + 0x10);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
    if (psVar10 == (string *)&_default_name_) {
      psVar10 = operator_new(8);
      *(undefined1 **)psVar10 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar10;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar10);
    if ((uVar6 & 1) != 0) {
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003d18fc;
      }
      goto LAB_003d181c;
    }
  }
  else {
    if (iVar5 != 2) {
      if ((iVar5 != 3) || ((uVar8 & 7) != 5)) goto LAB_003d1954;
LAB_003d19f4:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_5c);
      if ((uVar6 & 1) == 0) goto LAB_003d1a44;
      *(uint *)(this + 0x20) = local_5c;
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003d1a48:
        if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
      goto LAB_003d181c;
    }
    if ((uVar8 & 7) != 2) {
LAB_003d1954:
      if ((uVar8 & 7) == 4) goto LAB_003d1a3c;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) goto LAB_003d1a44;
      goto LAB_003d181c;
    }
LAB_003d18fc:
    this_00 = *(Rectangle **)(this + 0x18);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
    if (this_00 == (Rectangle *)0x0) {
      this_00 = operator_new(0x20);
      *(undefined8 *)(this_00 + 0x10) = 0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined ***)this_00 = &PTR__Rectangle_007c5af8;
      *(undefined8 *)(this_00 + 8) = 0;
      *(Rectangle **)(this + 0x18) = this_00;
    }
    pbVar1 = *(byte **)(param_1 + 8);
    if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_5c = (uint)*pbVar1;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
    }
    else {
      uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
      if ((uVar6 & 1) == 0) goto LAB_003d1a44;
    }
    iVar5 = *(int *)(param_1 + 0x38);
    *(int *)(param_1 + 0x38) = iVar5 + 1;
    if (iVar5 < *(int *)(param_1 + 0x3c)) {
      iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
      uVar6 = Rectangle::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d1a44;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003d19f4;
      }
      goto LAB_003d181c;
    }
  }
LAB_003d1a44:
  uVar7 = 0;
  goto LAB_003d1a48;
}


// Caver::Proto::Texture_Subtexture::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:199018-199047 (impl)
// const

void __thiscall
Caver::Proto::Texture_Subtexture::SerializeWithCachedSizes
          (Texture_Subtexture *this,CodedOutputStream *param_1)

{
  Texture_Subtexture *pTVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x24);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pTVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pTVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pTVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x20),param_1);
    return;
  }
  return;
}


// Caver::Proto::Texture_Subtexture::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:199123-199130 (impl)
// address: 0x0023048d
void Caver::Proto::Texture_Subtexture::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Texture_Subtexture *in_x1;
  
  MergeFrom((Texture_Subtexture *)param_1,in_x1);
  return;
}


// Caver::Proto::Texture_Subtexture::CopyFrom(Caver::Proto::Texture_Subtexture const&)
// source: libswordigo_v1.4.12.so.c:199136-199146 (impl)
// address: 0x00230491
void __thiscall
Caver::Proto::Texture_Subtexture::CopyFrom(Texture_Subtexture *this,Texture_Subtexture *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Texture_Subtexture::Swap(Caver::Proto::Texture_Subtexture*)
// source: libswordigo_v1.4.12.so.c:199162-199184 (impl)
// address: 0x002304b7
void __thiscall
Caver::Proto::Texture_Subtexture::Swap(Texture_Subtexture *this,Texture_Subtexture *param_1)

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
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


