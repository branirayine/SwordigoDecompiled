// Caver::Proto::Texture::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194727-194735 (impl)
// address: 0x0022d899
void __thiscall Caver::Proto::Texture::InitAsDefaultInstance(Texture *this)

{
  if (Texture_ConversionInfo::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  *(long *)(this + 0x60) = Texture_ConversionInfo::default_instance_;
  return;
}


// Caver::Proto::Texture::Texture()
// source: libswordigo_v1.4.12.so.c:199793-199807 (impl)
// address: 0x00230a7d
void __thiscall Caver::Proto::Texture::Texture(Texture *this)

{
  *(Texture **)(this + 0x20) = this + 0x38;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined ***)this = &PTR__Texture_007c5e40;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::Texture::SharedCtor()
// source: libswordigo_v1.4.12.so.c:199813-199823 (impl)
// address: 0x00230ac1
void __thiscall Caver::Proto::Texture::SharedCtor(Texture *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::Texture::Texture(Caver::Proto::Texture const&)
// source: libswordigo_v1.4.12.so.c:199829-199844 (impl)
// address: 0x00230add
void __thiscall Caver::Proto::Texture::Texture(Texture *this,Texture *param_1)

{
  *(undefined4 *)(this + 0x30) = 4;
  *(Texture **)(this + 0x20) = this + 0x38;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined ***)this = &PTR__Texture_007c5e40;
  *(undefined4 *)(this + 0x68) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Texture::MergeFrom(Caver::Proto::Texture const&)
// source: libswordigo_v1.4.12.so.c:199850-199933 (impl)
// address: 0x00230b49
void __thiscall Caver::Proto::Texture::MergeFrom(Texture *this,Texture *param_1)

{
  Texture *pTVar1;
  undefined4 uVar2;
  Texture TVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  Texture_ConversionInfo *this_00;
  uint uVar7;
  undefined8 uVar8;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xa94);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x20),(RepeatedPtrField *)(param_1 + 0x20));
  TVar3 = param_1[0x68];
  uVar7 = (uint)(byte)TVar3;
  if (TVar3 == (Texture)0x0) goto LAB_003d27e8;
  if (((byte)TVar3 & 1) == 0) {
    if (((byte)TVar3 >> 1 & 1) != 0) {
LAB_003d275c:
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 2;
      *(undefined4 *)(this + 0x18) = uVar2;
      uVar7 = *(uint *)(param_1 + 0x68);
    }
  }
  else {
    puVar6 = *(undefined8 **)(this + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 1;
    if (puVar6 == &_default_name_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x68);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_003d275c;
  }
  if ((uVar7 >> 3 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x58);
    *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 8;
    *(undefined4 *)(this + 0x58) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x68);
  }
  if ((uVar7 >> 4 & 1) != 0) {
    this_00 = *(Texture_ConversionInfo **)(this + 0x60);
    *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 0x10;
    if (this_00 == (Texture_ConversionInfo *)0x0) {
      this_00 = operator_new(0x20);
      *(undefined8 *)(this_00 + 0x10) = 0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined ***)this_00 = &PTR__Texture_ConversionInfo_007c5dc8;
      *(undefined8 *)(this_00 + 8) = 0;
      *(Texture_ConversionInfo **)(this + 0x60) = this_00;
    }
    pTVar1 = default_instance_;
    if (*(long *)(param_1 + 0x60) != 0) {
      pTVar1 = param_1;
    }
    Texture_ConversionInfo::MergeFrom(this_00,*(Texture_ConversionInfo **)(pTVar1 + 0x60));
  }
LAB_003d27e8:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Texture::SharedDtor()
// source: libswordigo_v1.4.12.so.c:200010-200052 (impl)
// address: 0x00230d69
void __thiscall Caver::Proto::Texture::SharedDtor(Texture *this)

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
  if ((default_instance_ != this) && (*(long **)(this + 0x60) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x60) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Texture::default_instance()
// source: libswordigo_v1.4.12.so.c:200081-200088 (impl)
// address: 0x00230de5
long Caver::Proto::Texture::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Texture::Clear()
// source: libswordigo_v1.4.12.so.c:200117-200152 (impl)
// address: 0x00230e5d
void __thiscall Caver::Proto::Texture::Clear(Texture *this)

{
  Texture TVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  TVar1 = this[0x68];
  uVar3 = (uint)(byte)TVar1;
  if (TVar1 != (Texture)0x0) {
    if ((((byte)TVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x68);
    }
    *(undefined4 *)(this + 0x18) = 1;
    *(undefined4 *)(this + 0x58) = 0;
    if (((uVar3 >> 4 & 1) != 0) && (lVar4 = *(long *)(this + 0x60), lVar4 != 0)) {
      if (*(char *)(lVar4 + 0x1c) != '\0') {
        *(undefined8 *)(lVar4 + 0x14) = 0;
        *(undefined8 *)(lVar4 + 0xc) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1c) = 0;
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


// Caver::Proto::Texture::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:200158-200378 (impl)
// address: 0x00230ed5
void __thiscall
Caver::Proto::Texture::MergePartialFromCodedStream(Texture *this,CodedInputStream *param_1)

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
  Texture_ConversionInfo *this_00;
  Texture_Subtexture *this_01;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003d30e8:
  pbVar10 = *(byte **)(param_1 + 8);
  if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (bVar2 = *pbVar10, -1 < (char)bVar2)) {
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar2 == 0) goto LAB_003d3110;
LAB_003d2cf4:
    uVar4 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        psVar7 = *(string **)(this + 0x10);
        *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 1;
        if (psVar7 == (string *)&_default_name_) {
          psVar7 = operator_new(8);
          *(undefined1 **)psVar7 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar7;
        }
        uVar8 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
        if ((uVar8 & 1) == 0) goto LAB_003d3118;
        pbVar10 = *(byte **)(param_1 + 8);
        if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (*pbVar10 == 0x10)) {
          pbVar10 = pbVar10 + 1;
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < *(byte **)(param_1 + 0x10)) goto LAB_003d2d84;
          goto LAB_003d2ebc;
        }
        goto LAB_003d30e8;
      }
      break;
    case 2:
      if ((uVar8 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      if (pbVar10 < *(byte **)(param_1 + 0x10)) {
LAB_003d2d84:
        if ((char)*pbVar10 < '\0') goto LAB_003d2ebc;
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
      }
      else {
LAB_003d2ebc:
        uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar8 & 1) == 0) goto LAB_003d3118;
      }
      if (local_6c < 9) {
        *(uint *)(this + 0x18) = local_6c;
        *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 2;
      }
      pbVar10 = *(byte **)(param_1 + 8);
      if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (*pbVar10 == 0x1a)) {
        do {
          *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_003d2f78:
          iVar5 = *(int *)(this + 0x28);
          iVar9 = *(int *)(this + 0x2c);
          if (iVar5 < iVar9) {
            *(int *)(this + 0x28) = iVar5 + 1;
            this_01 = *(Texture_Subtexture **)(*(long *)(this + 0x20) + (long)iVar5 * 8);
          }
          else {
            if (iVar9 == *(int *)(this + 0x30)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x20),iVar9 + 1);
              iVar5 = *(int *)(this + 0x28);
              iVar9 = *(int *)(this + 0x2c);
            }
            *(int *)(this + 0x2c) = iVar9 + 1;
            this_01 = operator_new(0x28);
            *(undefined ***)this_01 = &PTR__Texture_Subtexture_007c5d50;
            *(undefined4 *)(this_01 + 8) = 0;
            *(undefined8 **)(this_01 + 0x10) = &Texture_Subtexture::_default_name_;
            *(undefined8 *)(this_01 + 0x18) = 0;
            *(undefined8 *)(this_01 + 0x20) = 0x3f800000;
            *(int *)(this + 0x28) = iVar5 + 1;
            *(Texture_Subtexture **)(*(long *)(this + 0x20) + (long)iVar5 * 8) = this_01;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
            local_6c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar10 + 1;
          }
          else {
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
            if ((uVar8 & 1) == 0) goto LAB_003d3118;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003d3118;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar8 = Texture_Subtexture::MergePartialFromCodedStream(this_01,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d3118;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          if (*(byte **)(param_1 + 0x10) <= pbVar10) goto LAB_003d30e8;
        } while (*pbVar10 == 0x1a);
        if (*pbVar10 == 0x20) {
          pbVar10 = pbVar10 + 1;
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < *(byte **)(param_1 + 0x10)) {
LAB_003d2e04:
            if ((char)*pbVar10 < '\0') goto LAB_003d30c8;
            local_6c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar10 + 1;
          }
          else {
LAB_003d30c8:
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
            if ((uVar8 & 1) == 0) goto LAB_003d3118;
          }
          if (local_6c < 4) {
            *(uint *)(this + 0x58) = local_6c;
            *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 8;
          }
          pcVar1 = *(char **)(param_1 + 8);
          if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '*')) {
            *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003d2e54:
            this_00 = *(Texture_ConversionInfo **)(this + 0x60);
            *(uint *)(this + 0x68) = *(uint *)(this + 0x68) | 0x10;
            if (this_00 == (Texture_ConversionInfo *)0x0) {
              this_00 = operator_new(0x20);
              *(undefined8 *)(this_00 + 0x10) = 0;
              *(undefined8 *)(this_00 + 0x18) = 0;
              *(undefined ***)this_00 = &PTR__Texture_ConversionInfo_007c5dc8;
              *(undefined8 *)(this_00 + 8) = 0;
              *(Texture_ConversionInfo **)(this + 0x60) = this_00;
            }
            pbVar10 = *(byte **)(param_1 + 8);
            if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
              local_6c = (uint)*pbVar10;
              *(byte **)(param_1 + 8) = pbVar10 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar8 & 1) == 0) goto LAB_003d3118;
            }
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003d3118;
            iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar8 = Texture_ConversionInfo::MergePartialFromCodedStream(this_00,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d3118;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
               (*(int *)(param_1 + 0x2c) != 0)) {
              uVar6 = 1;
              *(undefined4 *)(param_1 + 0x20) = 0;
              param_1[0x24] = (CodedInputStream)0x1;
LAB_003d311c:
              if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
                __stack_chk_fail(uVar6);
              }
              return;
            }
          }
        }
      }
      goto LAB_003d30e8;
    case 3:
      if ((uVar4 & 7) == 2) goto LAB_003d2f78;
      break;
    case 4:
      if ((uVar8 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        if (pbVar10 < *(byte **)(param_1 + 0x10)) goto LAB_003d2e04;
        goto LAB_003d30c8;
      }
      break;
    case 5:
      if ((uVar4 & 7) == 2) goto LAB_003d2e54;
    }
    if ((uVar4 & 7) != 4) {
      uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
      if ((uVar8 & 1) == 0) {
LAB_003d3118:
        uVar6 = 0;
        goto LAB_003d311c;
      }
      goto LAB_003d30e8;
    }
  }
  else {
    uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar8 = (ulong)uVar4;
    *(uint *)(param_1 + 0x20) = uVar4;
    if (uVar4 != 0) goto LAB_003d2cf4;
  }
LAB_003d3110:
  uVar6 = 1;
  goto LAB_003d311c;
}


// Caver::Proto::Texture::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:200533-200540 (impl)
// address: 0x002313e1
void Caver::Proto::Texture::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Texture *in_x1;
  
  MergeFrom((Texture *)param_1,in_x1);
  return;
}


// Caver::Proto::Texture::CopyFrom(Caver::Proto::Texture const&)
// source: libswordigo_v1.4.12.so.c:200596-200605 (impl)
// address: 0x002313e5
void __thiscall Caver::Proto::Texture::CopyFrom(Texture *this,Texture *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Texture::Swap(Caver::Proto::Texture*)
// source: libswordigo_v1.4.12.so.c:200621-200650 (impl)
// address: 0x0023140b
void __thiscall Caver::Proto::Texture::Swap(Texture *this,Texture *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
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


// Caver::Texture::SetLoadPNGFilesOnly(bool)
// source: libswordigo_v1.4.12.so.c:558016-558023 (impl)
// address: 0x0031d851
void Caver::Texture::SetLoadPNGFilesOnly(bool param_1)

{
                    // catch() { ... } // from try @ 005c867c with catch @ 005c8814
                    // catch() { ... } // from try @ 005c86d8 with catch @ 005c8814
  DAT_007e9fbc = param_1;
  return;
}


// Caver::Texture::Texture()
// source: libswordigo_v1.4.12.so.c:558029-558060 (impl)
// address: 0x0031d85d
void __thiscall Caver::Texture::Texture(Texture *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x6c) = 0x3f800000;
  *(undefined ***)this = &PTR__Texture_007d7cd0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
                    // try { // try from 005c8860 to 006c886b has its CatchHandler @ 005c8610
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
                    // catch() { ... } // from try @ 005c87e8 with catch @ 005c8868
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined ***)(this + 0x10) = &PTR_UpdateBindingDependencies_007d7d20;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined1 **)(this + 0x20) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x30) = &DAT_007fd2f8;
  this[0xa0] = (Texture)0x0;
  return;
}



// WARNING: Removing unreachable block (ram,0x005c89c8)


// Caver::Texture::SharedPtr()
// source: libswordigo_v1.4.12.so.c:558165-558176 (impl)
// address: 0x0031d95f
void Caver::Texture::SharedPtr(void)

{
  long in_x0;
  long *in_x8;
  
  *in_x8 = in_x0;
  if (in_x0 != 0) {
    *(int *)(in_x0 + 8) = *(int *)(in_x0 + 8) + 1;
  }
  return;
}


// Caver::Texture::CreateSubtexture(Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:558331-558417 (impl)
// address: 0x0031db35
void Caver::Texture::CreateSubtexture(Rectangle *param_1,float param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *in_x1;
  long lVar4;
  long *in_x8;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
  puVar3 = operator_new(0xa8);
  *(undefined4 *)(puVar3 + 1) = 1;
  *puVar3 = &PTR__Texture_007d7cd0;
  *(undefined4 *)(puVar3 + 5) = 0;
  *(undefined4 *)(puVar3 + 7) = 0;
                    // try { // try from 005c8f74 to 006c8f9b has its CatchHandler @ 005c90b4
  *(undefined8 *)((long)puVar3 + 0x44) = 0;
  *(undefined8 *)((long)puVar3 + 100) = 0;
  *(undefined8 *)((long)puVar3 + 0x5c) = 0;
  *(undefined8 *)((long)puVar3 + 0x54) = 0;
  *(undefined8 *)((long)puVar3 + 0x4c) = 0;
  *(undefined1 *)(puVar3 + 0x14) = 0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0xe] = param_1;
  puVar3[0xf] = 0;
  *in_x8 = (long)puVar3;
  puVar3[2] = &PTR_UpdateBindingDependencies_007d7d20;
  puVar3[3] = 0;
  puVar3[4] = &DAT_007fd2f8;
  puVar3[6] = &DAT_007fd2f8;
  uVar8 = in_x1[1];
  uVar6 = *in_x1;
  *(float *)((long)puVar3 + 0x6c) = param_2;
  *(undefined8 *)((long)puVar3 + 0x54) = uVar8;
  *(undefined8 *)((long)puVar3 + 0x4c) = uVar6;
  puVar1 = *(undefined8 **)(param_1 + 0x80);
                    // try { // try from 005c8fbc to 006c8fe3 has its CatchHandler @ 005c90a4
  if (puVar1 == *(undefined8 **)(param_1 + 0x88)) {
    std::vector<>::_M_insert_aux((vector<> *)(param_1 + 0x78));
    iVar2 = *(int *)(param_1 + 0x38);
  }
  else {
    *puVar1 = puVar3;
    *(undefined4 *)(puVar3 + 1) = 2;
    *(undefined8 **)(param_1 + 0x80) = puVar1 + 1;
    iVar2 = *(int *)(param_1 + 0x38);
  }
  if (iVar2 != 0) {
    lVar4 = *in_x8;
    lVar5 = *(long *)(lVar4 + 0x70);
    *(undefined8 *)(lVar4 + 0x98) = *(undefined8 *)(lVar5 + 0x98);
                    // try { // try from 005c9004 to 006c902b has its CatchHandler @ 005c9094
    *(undefined4 *)(lVar4 + 0x38) = *(undefined4 *)(lVar5 + 0x38);
    *(undefined4 *)(lVar4 + 0x44) = *(undefined4 *)(lVar5 + 0x44);
    uVar6 = *(undefined8 *)(lVar5 + 0x3c);
    *(undefined8 *)(lVar4 + 0x3c) = uVar6;
    if (((int)uVar6 != 0) && ((int)((ulong)uVar6 >> 0x20) != 0)) {
      fVar9 = *(float *)(lVar4 + 0x6c);
      uVar6 = NEON_scvtf(uVar6,4);
      fVar7 = (float)((ulong)uVar6 >> 0x20);
                    // try { // try from 005c904c to 006c9073 has its CatchHandler @ 005c908c
      *(ulong *)(lVar4 + 0x5c) =
           CONCAT44(((float)((ulong)*(undefined8 *)(lVar4 + 0x4c) >> 0x20) * fVar9) / fVar7,
                    ((float)*(undefined8 *)(lVar4 + 0x4c) * fVar9) / (float)uVar6);
      *(ulong *)(lVar4 + 100) =
           CONCAT44(((float)((ulong)*(undefined8 *)(lVar4 + 0x54) >> 0x20) * fVar9) / fVar7,
                    ((float)*(undefined8 *)(lVar4 + 0x54) * fVar9) / (float)uVar6);
    }
    if (*(undefined8 **)(lVar4 + 0x18) != (undefined8 *)0x0) {
      (**(code **)**(undefined8 **)(lVar4 + 0x18))();
    }
  }
                    // try { // try from 005c9074 to 006c90f3 has its CatchHandler @ 005c8e60
  return;
}



// WARNING: Removing unreachable block (ram,0x005c927c)


// Caver::Texture::InitWithResource(std::string const&, float)
// source: libswordigo_v1.4.12.so.c:558425-558698 (impl)
bool __thiscall Caver::Texture::InitWithResource(Texture *this,string *param_1,float param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auStack_68 [8];
  long local_60;
  long local_58 [2];
  long local_48;
  
                    // catch() { ... } // from try @ 005c8f74 with catch @ 005c90b4
                    // catch() { ... } // from try @ 005c8ebc with catch @ 005c90c4
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (DAT_007e9fbc == '\0') {
                    // try { // try from 005c9188 to 006c928f has its CatchHandler @ 005c9298
    FUN_00666bb8(&local_60,&DAT_00697388,auStack_68);
    PathForResourceOfType(param_1,(string *)&local_60);
    uVar6 = FileExistsAtPath((string *)local_58);
    bVar1 = (uVar6 & 1) != 0;
    if (bVar1) {
      FUN_0066a6a8(this + 0x20,local_58);
      *(undefined4 *)(this + 0x28) = 3;
      *(float *)(this + 0x6c) = param_2;
    }
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_58[0] + -8);
                    // catch() { ... } // from try @ 005c92b4 with catch @ 005c92c8
      do {
        iVar2 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_60 + -8);
      do {
        iVar2 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_60 + -0x18));
      }
    }
    if (bVar1) {
LAB_005c9204:
      if (*(long *)(lVar5 + 0x28) == local_48) {
        return true;
      }
      goto LAB_005c9464;
    }
    if (DAT_007e9fbc == '\0') {
      FUN_00666bb8(&local_60,&DAT_00697ed4,auStack_68);
      PathForResourceOfType(param_1,(string *)&local_60);
      uVar6 = FileExistsAtPath((string *)local_58);
      bVar1 = (uVar6 & 1) != 0;
      if (bVar1) {
        FUN_0066a6a8(this + 0x20,local_58);
        *(float *)(this + 0x6c) = param_2;
        *(undefined4 *)(this + 0x28) = 2;
      }
      if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_58[0] + -8);
        do {
          iVar2 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_58[0] + -0x18));
        }
      }
      if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 005c9470 with catch @ 005c9400
                    // catch() { ... } // from try @ 005c9514 with catch @ 005c9400
        piVar7 = (int *)(local_60 + -8);
        do {
          iVar2 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_60 + -0x18));
        }
      }
      if (bVar1) goto LAB_005c9204;
    }
  }
                    // try { // try from 005c90f4 to 006c911b has its CatchHandler @ 005c9138
  FUN_00666bb8(&local_60,&DAT_0069738c,auStack_68);
  PathForResourceOfType(param_1,(string *)&local_60);
  uVar6 = FileExistsAtPath((string *)local_58);
  bVar1 = (uVar6 & 1) != 0;
  if (bVar1) {
    FUN_0066a6a8(this + 0x20,local_58);
    *(undefined4 *)(this + 0x28) = 1;
                    // catch() { ... } // from try @ 005c90f4 with catch @ 005c9138
    *(float *)(this + 0x6c) = param_2;
  }
                    // catch() { ... } // from try @ 005c8f10 with catch @ 005c9154
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_58[0] + -8);
    do {
      iVar2 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
                    // try { // try from 005c9290 to 006c92a3 has its CatchHandler @ 005c8e60
      operator_delete((undefined8 *)(local_58[0] + -0x18));
                    // catch() { ... } // from try @ 005c9188 with catch @ 005c9298
    }
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_60 + -8);
    do {
      iVar2 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
                    // try { // try from 005c92b4 to 006c92b7 has its CatchHandler @ 005c92c8
      operator_delete((undefined8 *)(local_60 + -0x18));
                    // try { // try from 005c92b8 to 006c92db has its CatchHandler @ 005c92a4
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return bVar1;
  }
LAB_005c9464:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Texture::SaveToProtobufMessage(Caver::Proto::Texture*) const

void __thiscall Caver::Texture::SaveToProtobufMessage(Texture *this,Texture *param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  TextureConversionInfo *this_00;
  Texture_ConversionInfo *this_01;
  Texture_Subtexture *this_02;
  Rectangle *this_03;
  long *plVar8;
  long lVar9;
  
  puVar4 = *(undefined8 **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 1;
  if (puVar4 == &Proto::Texture::_default_name_) {
    puVar4 = operator_new(8);
    *puVar4 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x10) = puVar4;
  }
  FUN_0066a6a8(puVar4,this + 0x30);
  uVar3 = ProtobufValueFromImageType(*(undefined4 *)(this + 0x28));
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  uVar3 = ProtobufValueFromPixelFormat(*(undefined4 *)(this + 0x44));
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 2;
  plVar8 = *(long **)(this + 0x78);
  plVar2 = *(long **)(this + 0x80);
  if (plVar8 != plVar2) {
    do {
      iVar1 = *(int *)(param_1 + 0x28);
      iVar5 = *(int *)(param_1 + 0x2c);
      if (iVar1 < iVar5) {
        *(int *)(param_1 + 0x28) = iVar1 + 1;
        this_02 = *(Texture_Subtexture **)(*(long *)(param_1 + 0x20) + (long)iVar1 * 8);
      }
      else {
        if (iVar5 == *(int *)(param_1 + 0x30)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x20),iVar5 + 1);
          iVar5 = *(int *)(param_1 + 0x2c);
        }
        *(int *)(param_1 + 0x2c) = iVar5 + 1;
        this_02 = operator_new(0x28);
        Proto::Texture_Subtexture::Texture_Subtexture(this_02);
        iVar1 = *(int *)(param_1 + 0x28);
        *(int *)(param_1 + 0x28) = iVar1 + 1;
        *(Texture_Subtexture **)(*(long *)(param_1 + 0x20) + (long)iVar1 * 8) = this_02;
      }
      lVar6 = *plVar8;
      puVar4 = *(undefined8 **)(this_02 + 0x10);
      *(uint *)(this_02 + 0x24) = *(uint *)(this_02 + 0x24) | 1;
      if (puVar4 == &Proto::Texture_Subtexture::_default_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this_02 + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,lVar6 + 0x30);
      lVar9 = *plVar8;
      this_03 = *(Rectangle **)(this_02 + 0x18);
      *(uint *)(this_02 + 0x24) = *(uint *)(this_02 + 0x24) | 2;
      lVar6 = lVar9;
      if (this_03 == (Rectangle *)0x0) {
        this_03 = operator_new(0x20);
        Proto::Rectangle::Rectangle(this_03);
        *(Rectangle **)(this_02 + 0x18) = this_03;
        lVar6 = *plVar8;
      }
      plVar8 = plVar8 + 1;
      *(undefined8 *)(this_03 + 0xc) = *(undefined8 *)(lVar9 + 0x4c);
      uVar7 = *(undefined8 *)(lVar9 + 0x54);
      *(uint *)(this_03 + 0x1c) = *(uint *)(this_03 + 0x1c) | 0xf;
      *(undefined8 *)(this_03 + 0x14) = uVar7;
      *(undefined4 *)(this_02 + 0x20) = *(undefined4 *)(lVar6 + 0x6c);
      *(uint *)(this_02 + 0x24) = *(uint *)(this_02 + 0x24) | 4;
    } while (plVar2 != plVar8);
  }
  this_00 = *(TextureConversionInfo **)(this + 0x90);
  if (this_00 != (TextureConversionInfo *)0x0) {
    this_01 = *(Texture_ConversionInfo **)(param_1 + 0x60);
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x10;
    if (this_01 == (Texture_ConversionInfo *)0x0) {
      this_01 = operator_new(0x20);
      Proto::Texture_ConversionInfo::Texture_ConversionInfo(this_01);
      *(Texture_ConversionInfo **)(param_1 + 0x60) = this_01;
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c964c with catch @ 005c989c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005c95e0 with catch @ 005c98a8
    TextureConversionInfo::SaveToProtobufMessage(this_00,this_01);
    return;
  }
                    // try { // try from 005c98c8 to 006c98ef has its CatchHandler @ 005c98f8
  return;
}



// WARNING: Removing unreachable block (ram,0x005ca45c)


// Caver::Texture::GetBindings(std::vector<Caver::Binding, std::allocator<Caver::Binding> >*)
// source: libswordigo_v1.4.12.so.c:558718-559265 (impl)
// address: 0x0031df3d
void __thiscall Caver::Texture::GetBindings(Texture *this,vector *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_90 [8];
  long local_88 [2];
  undefined4 local_78 [2];
  long local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  if (*(int *)(this + 0x38) == 0) {
                    // try { // try from 005c99c4 to 006c99d7 has its CatchHandler @ 005c9b34
    Load(this);
    lVar8 = *(long *)(this + 0x90);
  }
  else {
    lVar8 = *(long *)(this + 0x90);
                    // try { // try from 005c9940 to 006c9947 has its CatchHandler @ 005c9b70
  }
  if (lVar8 == 0) {
                    // try { // try from 005c99d8 to 006c99eb has its CatchHandler @ 005c9b80
    puVar7 = operator_new(0x18);
    fVar10 = *(float *)(this + 0x54);
    fVar11 = *(float *)(this + 0x58);
    uVar3 = *(undefined4 *)(this + 0x44);
    *puVar7 = 1;
                    // try { // try from 005c99ec to 006c99fb has its CatchHandler @ 005c9b04
    *(undefined4 *)(puVar7 + 0xc) = 3;
    *(undefined4 *)(puVar7 + 0x10) = uVar3;
    *(int *)(puVar7 + 4) = (int)fVar10;
    *(int *)(puVar7 + 8) = (int)fVar11;
    *(float *)(puVar7 + 0x14) = (float)(int)fVar10 / (float)(int)fVar11;
    *(undefined1 **)(this + 0x90) = puVar7;
  }
                    // try { // try from 005c9948 to 006c995b has its CatchHandler @ 005c9b6c
  FUN_00666bb8(local_88,"name",auStack_90);
                    // try { // try from 005c995c to 006c996f has its CatchHandler @ 005c9bb8
  local_78[0] = 0;
  FUN_0066a528(&local_70,local_88);
                    // try { // try from 005c9970 to 006c997f has its CatchHandler @ 005c9b3c
  local_68 = 0x100000001;
  local_60 = 2;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
                    // try { // try from 005c9a1c to 006c9a1f has its CatchHandler @ 005c9b80
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
                    // try { // try from 005c99a0 to 006c99a3 has its CatchHandler @ 005c9bb8
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
                    // try { // try from 005c99bc to 006c99c3 has its CatchHandler @ 005c9b38
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
                    // try { // try from 005c9a3c to 006c9a47 has its CatchHandler @ 005c9b00
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 005ca264 to 006ca277 has its CatchHandler @ 005ca764
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
                    // try { // try from 005c9a48 to 006c9b27 has its CatchHandler @ 005c98fc
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005ca03c to 006ca063 has its CatchHandler @ 005ca0b8
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"imageType",auStack_90);
  local_78[0] = 1;
  FUN_0066a528(&local_70,local_88);
  local_60 = 3;
  local_68 = 0x200000001;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005ca064 to 006ca157 has its CatchHandler @ 005c9eb4
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 005ca2a4 to 006ca2a7 has its CatchHandler @ 005ca764
    if (iVar1 < 1) {
                    // try { // try from 005ca2a8 to 006ca2db has its CatchHandler @ 005ca1b8
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
                    // catch() { ... } // from try @ 005c9a3c with catch @ 005c9b00
                    // catch() { ... } // from try @ 005c99ec with catch @ 005c9b04
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"pixelFormat",auStack_90);
                    // try { // try from 005c9b28 to 006c9c9b has its CatchHandler @ 005c9cbc
  local_78[0] = 2;
                    // catch() { ... } // from try @ 005c99c4 with catch @ 005c9b34
  FUN_0066a528(&local_70,local_88);
                    // catch() { ... } // from try @ 005c99bc with catch @ 005c9b38
                    // catch() { ... } // from try @ 005c9970 with catch @ 005c9b3c
  local_68 = 0x200000001;
  local_60 = 3;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
                    // catch() { ... } // from try @ 005c9948 with catch @ 005c9b6c
    puVar2[6] = local_60;
                    // catch() { ... } // from try @ 005c9940 with catch @ 005c9b70
    *(undefined8 *)(puVar2 + 4) = local_68;
                    // catch() { ... } // from try @ 005c99d8 with catch @ 005c9b80
                    // catch() { ... } // from try @ 005c9a1c with catch @ 005c9b80
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
                    // catch() { ... } // from try @ 005ca004 with catch @ 005ca0b0
    do {
                    // catch() { ... } // from try @ 005c9f54 with catch @ 005ca0b4
      iVar1 = *piVar9;
                    // catch() { ... } // from try @ 005ca03c with catch @ 005ca0b8
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 005ca2e0 to 006ca327 has its CatchHandler @ 005ca1b8
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88[0] + -8);
                    // catch() { ... } // from try @ 005c9f94 with catch @ 005ca0d4
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 005c995c with catch @ 005c9bb8
                    // catch() { ... } // from try @ 005c99a0 with catch @ 005c9bb8
  FUN_00666bb8(local_88,"width",auStack_90);
  local_78[0] = 3;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x200000001;
  local_60 = 2;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 005ca328 to 006ca337 has its CatchHandler @ 005ca714
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
                    // catch() { ... } // from try @ 005c9f8c with catch @ 005ca128
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 005ca34c to 006ca35b has its CatchHandler @ 005ca830
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"height",auStack_90);
  local_78[0] = 4;
  FUN_0066a528(&local_70,local_88);
                    // try { // try from 005c9c9c to 006c9cbf has its CatchHandler @ 005c98fc
  local_68 = 0x200000001;
  local_60 = 2;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
                    // catch() { ... } // from try @ 005c9b28 with catch @ 005c9cbc
                    // catch() { ... } // from try @ 005c9d8c with catch @ 005c9cc0
                    // catch() { ... } // from try @ 005c9ea8 with catch @ 005c9cc0
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005ca158 to 006ca17f has its CatchHandler @ 005ca19c
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"targetImageType",auStack_90);
                    // try { // try from 005c9d34 to 006c9d37 has its CatchHandler @ 005c9e18
  local_78[0] = 5;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x200000001;
  local_60 = 5;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
                    // try { // try from 005c9d68 to 006c9d6b has its CatchHandler @ 005c9e08
    FUN_0066a528(puVar2 + 2,&local_70);
                    // try { // try from 005c9d78 to 006c9d7b has its CatchHandler @ 005c9e8c
    puVar2[6] = local_60;
                    // try { // try from 005c9d80 to 006c9d83 has its CatchHandler @ 005c9e84
    *(undefined8 *)(puVar2 + 4) = local_68;
                    // try { // try from 005c9d88 to 006c9d8b has its CatchHandler @ 005c9e7c
                    // try { // try from 005c9d8c to 006c9e4f has its CatchHandler @ 005c9cc0
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
                    // try { // try from 005ca1b8 to 006ca24f has its CatchHandler @ 005ca1b8
                    // catch() { ... } // from try @ 005ca1b8 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca2a8 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca2e0 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca4f0 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca568 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca710 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca758 with catch @ 005ca1b8
                    // catch() { ... } // from try @ 005ca88c with catch @ 005ca1b8
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  if (*(int *)(*(long *)(this + 0x90) + 0xc) == 3) {
    FUN_00666bb8(local_88,"targetPixelFormat",auStack_90);
    local_78[0] = 6;
    FUN_0066a528(&local_70,local_88);
                    // catch() { ... } // from try @ 005c9d68 with catch @ 005c9e08
    local_68 = 0x200000001;
    local_60 = 1;
    puVar2 = *(undefined4 **)(param_1 + 8);
                    // catch() { ... } // from try @ 005c9d34 with catch @ 005c9e18
    if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
                    // try { // try from 005c9e60 to 006c9ea7 has its CatchHandler @ 005c9eb0
      std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
    }
    else {
      *puVar2 = local_78[0];
      FUN_0066a528(puVar2 + 2,&local_70);
      puVar2[6] = local_60;
      *(undefined8 *)(puVar2 + 4) = local_68;
      *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
                    // try { // try from 005c9e50 to 006c9e53 has its CatchHandler @ 005c9e68
    }
                    // catch() { ... } // from try @ 005c9e50 with catch @ 005c9e68
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_70 + -8);
      do {
                    // try { // try from 005ca3e4 to 006ca40b has its CatchHandler @ 005ca830
        iVar1 = *piVar9;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
                    // catch() { ... } // from try @ 005c9d88 with catch @ 005c9e7c
    if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_88[0] + -8);
      do {
        iVar1 = *piVar9;
                    // try { // try from 005ca410 to 006ca41b has its CatchHandler @ 005ca82c
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_88[0] + -0x18));
      }
    }
  }
                    // catch() { ... } // from try @ 005c9d80 with catch @ 005c9e84
                    // catch() { ... } // from try @ 005c9d78 with catch @ 005c9e8c
  FUN_00666bb8(local_88,"targetWidth",auStack_90);
  local_78[0] = 7;
                    // try { // try from 005c9ea8 to 006c9eb3 has its CatchHandler @ 005c9cc0
                    // catch() { ... } // from try @ 005c9e60 with catch @ 005c9eb0
  FUN_0066a528(&local_70,local_88);
                    // try { // try from 005c9eb4 to 006c9f53 has its CatchHandler @ 005c9eb4
                    // catch() { ... } // from try @ 005c9eb4 with catch @ 005c9eb4
                    // catch() { ... } // from try @ 005ca064 with catch @ 005c9eb4
  local_68 = 0x200000001;
  local_60 = 4;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
    FUN_0066a528(puVar2 + 2,&local_70);
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  FUN_00666bb8(local_88,"targetHeight",auStack_90);
                    // try { // try from 005c9f54 to 006c9f5f has its CatchHandler @ 005ca0b4
  local_78[0] = 8;
  FUN_0066a528(&local_70,local_88);
  local_68 = 0x200000001;
  local_60 = 4;
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0x10)) {
    std::vector<>::_M_insert_aux((vector<> *)param_1,puVar2,local_78);
  }
  else {
    *puVar2 = local_78[0];
                    // try { // try from 005c9f8c to 006c9f93 has its CatchHandler @ 005ca128
    FUN_0066a528(puVar2 + 2,&local_70);
                    // try { // try from 005c9f94 to 006c9fa3 has its CatchHandler @ 005ca0d4
    puVar2[6] = local_60;
    *(undefined8 *)(puVar2 + 4) = local_68;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 0x20;
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_88[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_88[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_88[0] + -0x18));
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005ca4dc to 006ca4ef has its CatchHandler @ 005ca840
    __stack_chk_fail();
  }
                    // try { // try from 005ca004 to 006ca00f has its CatchHandler @ 005ca0b0
  return;
}



// Caver::Texture::Load()



// Caver::Texture::Load()
// source: libswordigo_v1.4.12.so.c:559266-559693 (impl)
// address: 0x0031e2dd
ulong __thiscall Caver::Texture::Load(Texture *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  void *pvVar6;
  RenderingContext *this_00;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  Texture *pTVar10;
  Texture *pTVar11;
  string *psVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  uint local_84;
  Image aIStack_80 [4];
  int local_7c;
  int iStack_78;
  int local_74;
  undefined4 local_6c;
  undefined8 local_68;
  long local_48;
  
  lVar3 = tpidr_el0;
                    // catch() { ... } // from try @ 005caa70 with catch @ 005caa90
  local_48 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 005caa4c with catch @ 005caa98
  if (*(Texture **)(this + 0x70) != (Texture *)0x0) {
    uVar5 = Load(*(Texture **)(this + 0x70));
    if (*(long *)(lVar3 + 0x28) == local_48) {
      return (ulong)((uint)uVar5 & 1);
                    // try { // try from 005caabc to 006caac3 has its CatchHandler @ 005caad4
    }
    goto LAB_005cad64;
  }
  uVar13 = TimerCurrentSeconds();
                    // try { // try from 005caac4 to 006caad7 has its CatchHandler @ 005caa00
  psVar12 = (string *)(this + 0x20);
  *(undefined8 *)(this + 0x98) = uVar13;
                    // catch() { ... } // from try @ 005caabc with catch @ 005caad4
  if (*(long *)(*(long *)psVar12 + -0x18) == 0) {
LAB_005cac54:
    uVar5 = 0;
  }
  else {
    iVar4 = *(int *)(this + 0x28);
    if ((iVar4 == 1) || (iVar4 == 3)) {
      Image::Image(aIStack_80);
      uVar5 = Image::LoadFromFile(aIStack_80,psVar12,*(undefined4 *)(this + 0x28),1);
      if ((uVar5 & 1) == 0) {
        Image::~Image(aIStack_80);
        goto LAB_005cac54;
      }
      *(int *)(this + 0x44) = local_74;
                    // try { // try from 005cac00 to 006cac03 has its CatchHandler @ 005cb19c
                    // try { // try from 005cac04 to 006cacaf has its CatchHandler @ 005cab34
      *(undefined4 *)(this + 0x4c) = 0;
      *(undefined4 *)(this + 0x50) = 0;
      uVar13 = NEON_scvtf(CONCAT44(iStack_78,local_7c),4);
      *(ulong *)(this + 0x54) =
           CONCAT44((float)((ulong)uVar13 >> 0x20) / *(float *)(this + 0x6c),
                    (float)uVar13 / *(float *)(this + 0x6c));
      InitWithData(this,local_68,local_7c,iStack_78);
      iVar4 = BytesPerPixelForPixelFormat(*(undefined4 *)(this + 0x44));
      *(int *)(this + 0x48) = *(int *)(this + 0x3c) * iVar4 * *(int *)(this + 0x40);
      Image::~Image(aIStack_80);
    }
    else if (iVar4 == 2) {
      pTVar10 = this + 0x40;
      *(undefined4 *)pTVar10 = 0;
      pTVar11 = this + 0x3c;
      *(undefined4 *)pTVar11 = 0;
      pvVar6 = (void *)NewByteBufferFromAndroidAsset(psVar12,&local_84);
      iVar4 = PVRTTextureLoadFromPVRBuffer
                        (pvVar6,(ulong)local_84,(uint *)(this + 0x38),aIStack_80,true,0,
                         (int *)pTVar11,(int *)pTVar10);
                    // try { // try from 005cab34 to 006cabff has its CatchHandler @ 005cab34
                    // catch() { ... } // from try @ 005cab34 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cac04 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cacb4 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cad94 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cae50 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cb078 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cb0f4 with catch @ 005cab34
                    // catch() { ... } // from try @ 005cb24c with catch @ 005cab34
      if (pvVar6 != (void *)0x0) {
        operator_delete__(pvVar6);
      }
      if (iVar4 != 0) goto LAB_005cac54;
      if ((*(int *)pTVar11 == 0) || (*(int *)pTVar10 == 0)) {
        *(int *)pTVar11 = iStack_78;
        *(int *)pTVar10 = local_7c;
      }
      this_00 = (RenderingContext *)RenderingContext::CurrentContext();
      RenderingContext::BindTexture(this_00,(Texture *)0x0);
      *(undefined8 *)(this + 0x4c) = 0;
      *(undefined8 *)(this + 0x5c) = 0;
      *(float *)(this + 0x54) = (float)iStack_78 / *(float *)(this + 0x6c);
      *(float *)(this + 0x58) = (float)local_7c / *(float *)(this + 0x6c);
      *(float *)(this + 100) = (float)iStack_78 / (float)*(int *)(this + 0x3c);
      *(float *)(this + 0x68) = (float)local_7c / (float)*(int *)(this + 0x40);
      if ((local_74 == 0) ||
         (lVar7 = RenderingContext::CurrentContext(), *(char *)(lVar7 + 100) == '\0')) {
        uVar13 = 0x2601;
      }
      else {
        uVar13 = 0x2701;
      }
      glTexParameteri(0xde1,0x2801,uVar13);
      glTexParameteri(0xde1,0x2800,0x2601);
      *(undefined4 *)(this + 0x48) = local_6c;
      glBindTexture(0xde1,0);
    }
    plVar2 = *(long **)(this + 0x80);
    for (plVar1 = *(long **)(this + 0x78); plVar1 != plVar2; plVar1 = plVar1 + 1) {
      lVar7 = *plVar1;
      lVar9 = *(long *)(lVar7 + 0x70);
      *(undefined8 *)(lVar7 + 0x98) = *(undefined8 *)(lVar9 + 0x98);
                    // try { // try from 005cacb0 to 006cacb3 has its CatchHandler @ 005cb198
      *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(lVar9 + 0x38);
                    // try { // try from 005cacb4 to 006cad8f has its CatchHandler @ 005cab34
      *(undefined4 *)(lVar7 + 0x44) = *(undefined4 *)(lVar9 + 0x44);
      uVar13 = *(undefined8 *)(lVar9 + 0x3c);
      *(undefined8 *)(lVar7 + 0x3c) = uVar13;
      if (((int)uVar13 != 0) && ((int)((ulong)uVar13 >> 0x20) != 0)) {
        fVar15 = *(float *)(lVar7 + 0x6c);
        uVar13 = NEON_scvtf(uVar13,4);
        fVar14 = (float)((ulong)uVar13 >> 0x20);
        *(ulong *)(lVar7 + 0x5c) =
             CONCAT44(((float)((ulong)*(undefined8 *)(lVar7 + 0x4c) >> 0x20) * fVar15) / fVar14,
                      ((float)*(undefined8 *)(lVar7 + 0x4c) * fVar15) / (float)uVar13);
        *(ulong *)(lVar7 + 100) =
             CONCAT44(((float)((ulong)*(undefined8 *)(lVar7 + 0x54) >> 0x20) * fVar15) / fVar14,
                      ((float)*(undefined8 *)(lVar7 + 0x54) * fVar15) / (float)uVar13);
      }
      if (*(undefined8 **)(lVar7 + 0x18) != (undefined8 *)0x0) {
        (**(code **)**(undefined8 **)(lVar7 + 0x18))();
      }
    }
    puVar8 = *(undefined8 **)(this + 0x18);
    if (puVar8 != (undefined8 *)0x0) {
      (**(code **)*puVar8)(puVar8,this);
    }
    uVar5 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return uVar5;
  }
LAB_005cad64:
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar5);
}



// non-virtual thunk to Caver::Texture::GetBindings(std::vector<Caver::Binding,
// std::allocator<Caver::Binding> >*)

void __thiscall Caver::Texture::GetBindings(Texture *this,vector *param_1)

{
                    // try { // try from 005cad90 to 006cad93 has its CatchHandler @ 005cb194
  GetBindings(this + -0x10,param_1);
  return;
}



// Caver::Texture::GetEnumValuesForBindedProperty(int, std::vector<Caver::BindingValue,
// std::allocator<Caver::BindingValue> >*)

void __thiscall
Caver::Texture::GetEnumValuesForBindedProperty(Texture *this,int param_1,vector *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long *plVar3;
  string *psVar4;
  vector *pvVar5;
  vector *pvVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  undefined4 local_70 [2];
  undefined8 local_68;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 005cad94 to 006cae4b has its CatchHandler @ 005cab34
  pvVar6 = (vector *)local_70;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  switch(param_1) {
  case 1:
    iVar8 = 0x7e9fc0;
    uVar9 = 0xffffffffffffffff;
    psVar4 = (string *)param_2;
    do {
      this = (Texture *)
             BindingValue::ValueWithInt((BindingValue *)(ulong)((int)uVar9 + 1),iVar8,psVar4);
      puVar1 = *(undefined4 **)(param_2 + 8);
      if (puVar1 == *(undefined4 **)(param_2 + 0x10)) {
        psVar4 = (string *)local_70;
        this = (Texture *)std::vector<>::_M_insert_aux((vector<> *)param_2);
        plVar3 = local_50;
      }
      else {
        *puVar1 = local_70[0];
        *(undefined8 *)(puVar1 + 2) = local_68;
        *(long **)(puVar1 + 4) = local_60;
        if (local_60 != (long *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
        *(undefined8 *)(puVar1 + 6) = local_58;
        *(long **)(puVar1 + 8) = local_50;
        if (local_50 != (long *)0x0) {
          local_50[1] = local_50[1] + 1;
        }
        *(undefined4 **)(param_2 + 8) = puVar1 + 10;
        plVar3 = local_50;
      }
      local_50 = plVar3;
      if ((plVar3 != (long *)0x0) && (lVar7 = plVar3[1], plVar3[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        this = (Texture *)(**(code **)(*plVar3 + 0x10))(plVar3);
        lVar7 = plVar3[2];
        plVar3[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          this = (Texture *)(**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      plVar3 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar7 = local_60[1], local_60[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        this = (Texture *)(**(code **)(*local_60 + 0x10))(local_60);
        lVar7 = plVar3[2];
        plVar3[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          this = (Texture *)(**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 8;
    } while (uVar9 < 3);
    break;
  case 2:
  case 6:
    iVar8 = 0x7e9fe0;
    uVar9 = 0;
    psVar4 = (string *)param_2;
    do {
      iVar8 = iVar8 + 8;
      this = (Texture *)
             BindingValue::ValueWithInt((BindingValue *)(ulong)((int)uVar9 + 1),iVar8,psVar4);
      puVar1 = *(undefined4 **)(param_2 + 8);
      if (puVar1 == *(undefined4 **)(param_2 + 0x10)) {
        psVar4 = (string *)local_70;
        this = (Texture *)std::vector<>::_M_insert_aux((vector<> *)param_2);
        plVar3 = local_50;
      }
      else {
        *puVar1 = local_70[0];
        *(undefined8 *)(puVar1 + 2) = local_68;
        *(long **)(puVar1 + 4) = local_60;
        if (local_60 != (long *)0x0) {
          local_60[1] = local_60[1] + 1;
        }
        *(undefined8 *)(puVar1 + 6) = local_58;
        *(long **)(puVar1 + 8) = local_50;
        if (local_50 != (long *)0x0) {
                    // try { // try from 005cae4c to 006cae4f has its CatchHandler @ 005cb190
          local_50[1] = local_50[1] + 1;
        }
                    // try { // try from 005cae50 to 006cb047 has its CatchHandler @ 005cab34
        *(undefined4 **)(param_2 + 8) = puVar1 + 10;
        plVar3 = local_50;
      }
      local_50 = plVar3;
      if ((plVar3 != (long *)0x0) && (lVar7 = plVar3[1], plVar3[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        this = (Texture *)(**(code **)(*plVar3 + 0x10))(plVar3);
        lVar7 = plVar3[2];
        plVar3[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          this = (Texture *)(**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      plVar3 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar7 = local_60[1], local_60[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        this = (Texture *)(**(code **)(*local_60 + 0x10))(local_60);
        lVar7 = plVar3[2];
        plVar3[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          this = (Texture *)(**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 0xb);
    break;
  case 5:
    pvVar5 = param_2;
                    // try { // try from 005cb048 to 006cb077 has its CatchHandler @ 005cb1b0
    BindingValue::ValueWithInt((BindingValue *)0x3,0x7e9fd8,(string *)param_2);
    puVar1 = *(undefined4 **)(param_2 + 8);
    if (puVar1 == *(undefined4 **)(param_2 + 0x10)) {
      std::vector<>::_M_insert_aux((vector<> *)param_2);
      pvVar5 = pvVar6;
      plVar3 = local_50;
    }
    else {
      *puVar1 = local_70[0];
                    // try { // try from 005cb078 to 006cb0e7 has its CatchHandler @ 005cab34
      *(undefined8 *)(puVar1 + 2) = local_68;
      *(long **)(puVar1 + 4) = local_60;
      if (local_60 != (long *)0x0) {
        local_60[1] = local_60[1] + 1;
      }
      *(undefined8 *)(puVar1 + 6) = local_58;
      *(long **)(puVar1 + 8) = local_50;
      if (local_50 != (long *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
      *(undefined4 **)(param_2 + 8) = puVar1 + 10;
      plVar3 = local_50;
    }
    local_50 = plVar3;
                    // try { // try from 005cb0e8 to 006cb0f3 has its CatchHandler @ 005cb200
    if ((plVar3 != (long *)0x0) && (lVar7 = plVar3[1], plVar3[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // try { // try from 005cb0f4 to 006cb1d3 has its CatchHandler @ 005cab34
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar7 = plVar3[2];
      plVar3[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    plVar3 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar7 = local_60[1], local_60[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar7 = plVar3[2];
      plVar3[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    this = (Texture *)BindingValue::ValueWithInt((BindingValue *)0x2,0x7e9fd0,(string *)pvVar5);
    puVar1 = *(undefined4 **)(param_2 + 8);
    if (puVar1 == *(undefined4 **)(param_2 + 0x10)) {
      this = (Texture *)std::vector<>::_M_insert_aux((vector<> *)param_2,puVar1,local_70);
    }
    else {
      *puVar1 = local_70[0];
      *(undefined8 *)(puVar1 + 2) = local_68;
                    // catch() { ... } // from try @ 005cae4c with catch @ 005cb190
                    // catch() { ... } // from try @ 005cad90 with catch @ 005cb194
      *(long **)(puVar1 + 4) = local_60;
                    // catch() { ... } // from try @ 005cacb0 with catch @ 005cb198
      if (local_60 != (long *)0x0) {
                    // catch() { ... } // from try @ 005cac00 with catch @ 005cb19c
        local_60[1] = local_60[1] + 1;
      }
      *(undefined8 *)(puVar1 + 6) = local_58;
                    // catch() { ... } // from try @ 005cb048 with catch @ 005cb1b0
      *(long **)(puVar1 + 8) = local_50;
      if (local_50 != (long *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
      *(undefined4 **)(param_2 + 8) = puVar1 + 10;
                    // try { // try from 005cb1d4 to 006cb24b has its CatchHandler @ 005cb254
    }
    if ((local_50 != (long *)0x0) &&
       (lVar7 = local_50[1], local_50[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // catch() { ... } // from try @ 005cb0e8 with catch @ 005cb200
      this = (Texture *)(**(code **)(*local_50 + 0x10))(local_50);
      lVar7 = local_50[2];
      local_50[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        this = (Texture *)(**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    if ((local_60 != (long *)0x0) &&
       (lVar7 = local_60[1], local_60[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // try { // try from 005cb24c to 006cb257 has its CatchHandler @ 005cab34
                    // catch() { ... } // from try @ 005cb1d4 with catch @ 005cb254
      this = (Texture *)(**(code **)(*local_60 + 0x10))(local_60);
                    // try { // try from 005cb258 to 006cb2df has its CatchHandler @ 005cb258
                    // catch() { ... } // from try @ 005cb258 with catch @ 005cb258
                    // catch() { ... } // from try @ 005cb348 with catch @ 005cb258
                    // catch() { ... } // from try @ 005cb5b0 with catch @ 005cb258
      lVar7 = local_60[2];
      local_60[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        this = (Texture *)(**(code **)(*local_60 + 0x18))(local_60);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(this);
}



// non-virtual thunk to Caver::Texture::GetEnumValuesForBindedProperty(int,
// std::vector<Caver::BindingValue, std::allocator<Caver::BindingValue> >*)

void __thiscall
Caver::Texture::GetEnumValuesForBindedProperty(Texture *this,int param_1,vector *param_2)

{
  GetEnumValuesForBindedProperty(this,param_1,param_2);
  return;
}



// Caver::Texture::ValueForBindedProperty(int)



// Caver::Texture::ValueForBindedProperty(int)
// source: libswordigo_v1.4.12.so.c:559694-559750 (impl)
// address: 0x0031e6e9
void Caver::Texture::ValueForBindedProperty(int param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  string *in_x1;
  string *in_x2;
  undefined4 *in_x8;
  
  uVar2 = (ulong)(uint)param_1;
  iVar3 = (int)in_x1;
                    // catch() { ... } // from try @ 005cb69c with catch @ 005cb7c8
                    // catch() { ... } // from try @ 005cb6dc with catch @ 005cb7d0
  switch((ulong)in_x1 & 0xffffffff) {
  case 0:
    BindingValue::ValueWithString((BindingValue *)(uVar2 + 0x30),in_x1);
    return;
  case 1:
    uVar1 = *(uint *)(uVar2 + 0x28);
    break;
  case 2:
    uVar1 = *(uint *)(uVar2 + 0x44);
    goto LAB_005cb83c;
  case 3:
    BindingValue::ValueWithInt((BindingValue *)(ulong)(uint)(int)*(float *)(uVar2 + 0x54),iVar3);
    return;
  case 4:
    BindingValue::ValueWithInt((BindingValue *)(ulong)(uint)(int)*(float *)(uVar2 + 0x58),iVar3);
    return;
  case 5:
    uVar1 = *(uint *)(*(long *)(uVar2 + 0x90) + 0xc);
    break;
  case 6:
    uVar1 = *(uint *)(*(long *)(uVar2 + 0x90) + 0x10);
LAB_005cb83c:
    iVar3 = 0x7e9fe0;
    goto LAB_005cb840;
  case 7:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(*(long *)(uVar2 + 0x90) + 4),iVar3);
    return;
  case 8:
    BindingValue::ValueWithInt((BindingValue *)(ulong)*(uint *)(*(long *)(uVar2 + 0x90) + 8),iVar3);
    return;
  default:
    *in_x8 = 0;
    *(undefined8 *)(in_x8 + 6) = 0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)(in_x8 + 2) = 0;
    *(undefined8 *)(in_x8 + 4) = 0;
    return;
  }
  iVar3 = 0x7e9fc0;
LAB_005cb840:
  BindingValue::ValueWithInt((BindingValue *)(ulong)uVar1,iVar3 + uVar1 * 8,in_x2);
  return;
}


// Caver::Texture::SetValueForBindedProperty(int, Caver::BindingValue const&)
// source: libswordigo_v1.4.12.so.c:559767-559827 (impl)
// address: 0x0031e785
void __thiscall
Caver::Texture::SetValueForBindedProperty(Texture *this,int param_1,BindingValue *param_2)

{
  char *pcVar1;
  float fVar2;
  int iVar3;
  
  switch(param_1) {
  case 5:
    *(undefined4 *)(*(long *)(this + 0x90) + 0xc) = **(undefined4 **)(param_2 + 8);
    return;
  case 6:
                    // catch() { ... } // from try @ 005cba10 with catch @ 005cb89c
    *(undefined4 *)(*(long *)(this + 0x90) + 0x10) = **(undefined4 **)(param_2 + 8);
    return;
  case 7:
    pcVar1 = *(char **)(this + 0x90);
    fVar2 = (float)**(int **)(param_2 + 8);
    *(int *)(pcVar1 + 4) = **(int **)(param_2 + 8);
    if (*pcVar1 != '\0') {
      *(int *)(pcVar1 + 8) = (int)(fVar2 / *(float *)(pcVar1 + 0x14));
      return;
    }
                    // try { // try from 005cb910 to 006cb943 has its CatchHandler @ 005cbea0
    iVar3 = *(int *)(pcVar1 + 8);
    break;
  case 8:
    pcVar1 = *(char **)(this + 0x90);
    iVar3 = **(int **)(param_2 + 8);
    *(int *)(pcVar1 + 8) = iVar3;
    if (*pcVar1 != '\0') {
      *(int *)(pcVar1 + 4) = (int)(*(float *)(pcVar1 + 0x14) * (float)iVar3);
      return;
    }
    fVar2 = (float)*(int *)(pcVar1 + 4);
    break;
  default:
    goto switchD_005cb884_default;
  }
  *(float *)(pcVar1 + 0x14) = fVar2 / (float)iVar3;
switchD_005cb884_default:
  return;
}



// non-virtual thunk to Caver::Texture::SetValueForBindedProperty(int, Caver::BindingValue const&)

void __thiscall
Caver::Texture::SetValueForBindedProperty(Texture *this,int param_1,BindingValue *param_2)

{
  SetValueForBindedProperty(this + -0x10,param_1,param_2);
  return;
}



// Caver::Texture::PerformBindedAction(int)



// Caver::Texture::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:559828-559832 (impl)
// address: 0x0031e853
int Caver::Texture::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::Texture::InitWithFile(std::string const&, Caver::ImageType, float)
// source: libswordigo_v1.4.12.so.c:559848-559872 (impl)
bool __thiscall
Caver::Texture::InitWithFile(undefined4 param_1_00,Texture *this,string *param_1,undefined4 param_4)

{
  bool bVar1;
  ulong uVar2;
  
                    // try { // try from 005cb944 to 006cb957 has its CatchHandler @ 005cbc88
                    // try { // try from 005cb958 to 006cb963 has its CatchHandler @ 005cbc80
                    // try { // try from 005cb964 to 006cb977 has its CatchHandler @ 005cbc28
  uVar2 = FileExistsAtPath(param_1);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    FUN_0066a6a8(this + 0x20,param_1);
    *(undefined4 *)(this + 0x28) = param_4;
                    // try { // try from 005cb988 to 006cb9bb has its CatchHandler @ 005cbd3c
    *(undefined4 *)(this + 0x6c) = param_1_00;
  }
  return bVar1;
}



// Caver::Texture::InitWithParentTexture(Caver::Texture*, Caver::Rectangle const&, float)



// Caver::Texture::InitWithParentTexture(Caver::Texture*, Caver::Rectangle const&, float)
// source: libswordigo_v1.4.12.so.c:559873-559888 (impl)
// address: 0x0031e899
void __thiscall
Caver::Texture::InitWithParentTexture
          (Texture *this,Texture *param_1,Rectangle *param_2,float param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(Texture **)(this + 0x70) = param_1;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(undefined8 *)param_2;
  *(float *)(this + 0x6c) = param_3;
  *(undefined8 *)(this + 0x54) = uVar2;
  *(undefined8 *)(this + 0x4c) = uVar1;
  return;
}


// Caver::Texture::SetDefaultParameters(bool)
// source: libswordigo_v1.4.12.so.c:559894-559923 (impl)
// address: 0x0031e8af
void __thiscall Caver::Texture::SetDefaultParameters(Texture *this,bool param_1)

{
  long lVar1;
  undefined8 uVar2;
  
                    // try { // try from 005cb9bc to 006cb9c7 has its CatchHandler @ 005cbc20
                    // try { // try from 005cb9c8 to 006cb9d3 has its CatchHandler @ 005cbbe8
  if ((param_1) && (lVar1 = RenderingContext::CurrentContext(), *(char *)(lVar1 + 100) != '\0')) {
    uVar2 = 0x2701;
  }
  else {
    uVar2 = 0x2601;
  }
  glTexParameteri(0xde1,0x2801,uVar2);
                    // try { // try from 005cba00 to 006cba0f has its CatchHandler @ 005cbc90
  glTexParameteri(0xde1,0x2800,0x2601);
  return;
}


/*
Unable to decompile 'InitWithData'
Cause: 
Recoverable Error: Unable to find unique hash for varnode
*/


// Caver::Texture::LoadFromParentTexture()



// Caver::Texture::LoadFromParentTexture()
// source: libswordigo_v1.4.12.so.c:559924-559966 (impl)
// address: 0x0031eba5
void __thiscall Caver::Texture::LoadFromParentTexture(Texture *this)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
                    // try { // try from 005cbf5c to 006cbf8f has its CatchHandler @ 005cc174
  lVar2 = *(long *)(this + 0x70);
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(lVar2 + 0x98);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(lVar2 + 0x38);
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(lVar2 + 0x44);
  uVar3 = *(undefined8 *)(lVar2 + 0x3c);
  *(undefined8 *)(this + 0x3c) = uVar3;
                    // try { // try from 005cbf90 to 006cbfa3 has its CatchHandler @ 005cc0b8
  if (((int)uVar3 != 0) && ((int)((ulong)uVar3 >> 0x20) != 0)) {
    fVar5 = *(float *)(this + 0x6c);
    uVar3 = NEON_scvtf(uVar3,4);
    fVar4 = (float)((ulong)uVar3 >> 0x20);
    *(ulong *)(this + 0x5c) =
         CONCAT44(((float)((ulong)*(undefined8 *)(this + 0x4c) >> 0x20) * fVar5) / fVar4,
                  ((float)*(undefined8 *)(this + 0x4c) * fVar5) / (float)uVar3);
    *(ulong *)(this + 100) =
         CONCAT44(((float)((ulong)*(undefined8 *)(this + 0x54) >> 0x20) * fVar5) / fVar4,
                  ((float)*(undefined8 *)(this + 0x54) * fVar5) / (float)uVar3);
  }
  puVar1 = *(undefined8 **)(this + 0x18);
  if (puVar1 != (undefined8 *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005cbfd0. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 005cbfd0 to 006cbfdf has its CatchHandler @ 005cc0c0
    (**(code **)*puVar1)(puVar1,this);
    return;
  }
  return;
}



// Caver::Texture::Unload()



// Caver::Texture::Unload()
// source: libswordigo_v1.4.12.so.c:559967-560004 (impl)
// address: 0x0031ec27
void __thiscall Caver::Texture::Unload(Texture *this)

{
  undefined8 *puVar1;
  long *plVar2;
  Texture *pTVar3;
  undefined8 *puVar4;
  
                    // try { // try from 005cbfe0 to 006cc1db has its CatchHandler @ 005cbf00
  if (*(long *)(this + 0x70) == 0) {
    puVar1 = *(undefined8 **)(this + 0x80);
    for (puVar4 = *(undefined8 **)(this + 0x78); puVar4 != puVar1; puVar4 = puVar4 + 1) {
      Unload((Texture *)*puVar4);
    }
    if (*(int *)(this + 0x38) == 0) goto LAB_005cc038;
    glDeleteTextures(1);
    *(undefined4 *)(this + 0x38) = 0;
    pTVar3 = this + 0x48;
  }
  else {
    pTVar3 = this + 0x38;
  }
  *(undefined4 *)pTVar3 = 0;
LAB_005cc038:
  plVar2 = *(long **)(this + 0x18);
  if (plVar2 == (long *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x005cc058. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar2 + 8))(plVar2,this);
  return;
}



// Caver::Texture::Reload(bool)



// Caver::Texture::Reload(bool)
// source: libswordigo_v1.4.12.so.c:560005-560019 (impl)
// address: 0x0031ec83
void __thiscall Caver::Texture::Reload(Texture *this,bool param_1)

{
  if (*(int *)(this + 0x38) != 0) {
    if (param_1) {
      Unload(this);
    }
    else {
      *(undefined4 *)(this + 0x38) = 0;
    }
    Load(this);
    return;
  }
  return;
}


// Caver::Texture::Pow2FromDimension(int)
// source: libswordigo_v1.4.12.so.c:560025-560039 (impl)
// address: 0x0031eca3
void __thiscall Caver::Texture::Pow2FromDimension(Texture *this,int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
                    // catch() { ... } // from try @ 005cbf90 with catch @ 005cc0b8
                    // catch() { ... } // from try @ 005cbfd0 with catch @ 005cc0c0
    bVar1 = iVar2 < param_1;
    iVar2 = iVar2 << 1;
  } while (bVar1);
  return;
}


// Caver::Texture::Create(int, int, Caver::PixelFormat, float)
// source: libswordigo_v1.4.12.so.c:560045-560058 (impl)
// address: 0x0031ecb1
void __thiscall
Caver::Texture::Create(float param_1_00,Texture *this,int param_1,int param_2,undefined4 param_5)

{
  *(float *)(this + 0x6c) = param_1_00;
  *(undefined4 *)(this + 0x44) = param_5;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(float *)(this + 0x54) = (float)param_1;
  *(float *)(this + 0x58) = (float)param_2;
  InitWithData(this,0,(int)((float)param_1 * param_1_00),(int)((float)param_2 * param_1_00),param_5)
  ;
  return;
}


// Caver::Texture::SetNearestFiltering()
// source: libswordigo_v1.4.12.so.c:560064-560085 (impl)
// address: 0x0031ed35
void __thiscall Caver::Texture::SetNearestFiltering(Texture *this)

{
  long lVar1;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  glGetIntegerv(0x8069,&local_2c);
  glGenTextures(1,this + 0x38);
  glBindTexture(0xde1,*(undefined4 *)(this + 0x38));
  glTexParameteri(0xde1,0x2801,0x2600);
  glTexParameteri(0xde1,0x2800,0x2600);
                    // catch() { ... } // from try @ 005cbf5c with catch @ 005cc174
  glBindTexture(0xde1,local_2c);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Texture::ConvertSubtextureCoordinatesToParentTextureCoordinates(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:560091-560103 (impl)
// address: 0x0031edad
void Caver::Texture::ConvertSubtextureCoordinatesToParentTextureCoordinates(Vector2 *param_1)

{
  undefined8 *in_x1;
  undefined8 *in_x8;
  
  *in_x8 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x5c) >> 0x20) +
                    (float)((ulong)*in_x1 >> 0x20) *
                    (float)((ulong)*(undefined8 *)(param_1 + 100) >> 0x20),
                    (float)*(undefined8 *)(param_1 + 0x5c) +
                    (float)*in_x1 * (float)*(undefined8 *)(param_1 + 100));
  return;
}


// Caver::Texture::UpdateBindingDependencies()
// source: libswordigo_v1.4.12.so.c:560109-560113 (impl)
void Caver::Texture::UpdateBindingDependencies(void)

{
  return;
}


