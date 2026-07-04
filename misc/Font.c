// Caver::Proto::Font::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194765-194777 (impl)
// address: 0x0022d8ed
void __thiscall Caver::Proto::Font::InitAsDefaultInstance(Font *this)

{
  if (Texture::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  *(long *)(this + 0x18) = Texture::default_instance_;
  if (Rectangle::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  *(long *)(this + 0x68) = Rectangle::default_instance_;
  return;
}


// Caver::Proto::Font::Font()
// source: libswordigo_v1.4.12.so.c:201390-201405 (impl)
// address: 0x00231c21
void __thiscall Caver::Proto::Font::Font(Font *this)

{
  *(Font **)(this + 0x20) = this + 0x38;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 **)(this + 0x58) = &_default_kerning_;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR__Font_007c5f30;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// Caver::Proto::Font::SharedCtor()
// source: libswordigo_v1.4.12.so.c:201411-201422 (impl)
// address: 0x00231c71
void __thiscall Caver::Proto::Font::SharedCtor(Font *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 **)(this + 0x58) = &_default_kerning_;
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// Caver::Proto::Font::Font(Caver::Proto::Font const&)
// source: libswordigo_v1.4.12.so.c:201428-201444 (impl)
// address: 0x00231c99
void __thiscall Caver::Proto::Font::Font(Font *this,Font *param_1)

{
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined8 **)(this + 0x58) = &_default_kerning_;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(Font **)(this + 0x20) = this + 0x38;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined ***)this = &PTR__Font_007c5f30;
  *(undefined4 *)(this + 0x70) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Font::MergeFrom(Caver::Proto::Font const&)
// source: libswordigo_v1.4.12.so.c:201451-201565 (impl)
// address: 0x00231d15
void __thiscall Caver::Proto::Font::MergeFrom(Font *this,Font *param_1)

{
  Font *pFVar1;
  undefined4 uVar2;
  Font FVar3;
  long lVar4;
  LogMessage *pLVar5;
  Texture *this_00;
  undefined8 *puVar6;
  Rectangle *this_01;
  uint uVar7;
  undefined8 uVar8;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xcfc);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x20),(RepeatedPtrField *)(param_1 + 0x20));
  FVar3 = param_1[0x70];
  uVar7 = (uint)(byte)FVar3;
  if (FVar3 == (Font)0x0) goto LAB_003d4580;
  if (((byte)FVar3 & 1) == 0) {
    if (((byte)FVar3 >> 1 & 1) != 0) {
LAB_003d4430:
      this_00 = *(Texture **)(this + 0x18);
      *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 2;
      if (this_00 == (Texture *)0x0) {
        this_00 = operator_new(0x70);
        *(Texture **)(this_00 + 0x20) = this_00 + 0x38;
        *(undefined4 *)(this_00 + 0x30) = 4;
        *(undefined8 **)(this_00 + 0x10) = &Texture::_default_name_;
        *(undefined4 *)(this_00 + 0x18) = 1;
        *(undefined8 *)(this_00 + 0x28) = 0;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined4 *)(this_00 + 0x58) = 0;
        *(undefined8 *)(this_00 + 0x60) = 0;
        *(undefined4 *)(this_00 + 0x68) = 0;
        *(undefined ***)this_00 = &PTR__Texture_007c5e40;
        *(Texture **)(this + 0x18) = this_00;
      }
      pFVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pFVar1 = param_1;
      }
      Texture::MergeFrom(this_00,*(Texture **)(pFVar1 + 0x18));
      uVar7 = *(uint *)(param_1 + 0x70);
    }
  }
  else {
    puVar6 = *(undefined8 **)(this + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 1;
    if (puVar6 == &_default_name_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x70);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_003d4430;
  }
  if ((uVar7 >> 3 & 1) != 0) {
    puVar6 = *(undefined8 **)(this + 0x58);
    uVar8 = *(undefined8 *)(param_1 + 0x58);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 8;
    if (puVar6 == &_default_kerning_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x58) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar7 >> 4 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x60);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x10;
    *(undefined4 *)(this + 0x60) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar7 >> 5 & 1) != 0) {
    this_01 = *(Rectangle **)(this + 0x68);
    *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 0x20;
    if (this_01 == (Rectangle *)0x0) {
      this_01 = operator_new(0x20);
      *(undefined8 *)(this_01 + 0x10) = 0;
      *(undefined8 *)(this_01 + 0x18) = 0;
      *(undefined ***)this_01 = &PTR__Rectangle_007c5af8;
      *(undefined8 *)(this_01 + 8) = 0;
      *(Rectangle **)(this + 0x68) = this_01;
    }
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x68) != 0) {
      pFVar1 = param_1;
    }
    Rectangle::MergeFrom(this_01,*(Rectangle **)(pFVar1 + 0x68));
  }
LAB_003d4580:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Font::SharedDtor()
// source: libswordigo_v1.4.12.so.c:201608-201675 (impl)
// address: 0x00232001
void __thiscall Caver::Proto::Font::SharedDtor(Font *this)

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
  plVar5 = *(long **)(this + 0x58);
  if ((plVar5 != &_default_kerning_) && (plVar5 != (long *)0x0)) {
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
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x68) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x68) + 8))();
    }
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Font::default_instance()
// source: libswordigo_v1.4.12.so.c:201704-201711 (impl)
// address: 0x002320a9
long Caver::Proto::Font::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Font::Clear()
// source: libswordigo_v1.4.12.so.c:201741-201784 (impl)
// address: 0x0023212d
void __thiscall Caver::Proto::Font::Clear(Font *this)

{
  Font FVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  FVar1 = this[0x70];
  uVar3 = (uint)(byte)FVar1;
  if (FVar1 != (Font)0x0) {
    if ((((byte)FVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x70);
    }
    if (((uVar3 >> 1 & 1) != 0) && (*(Texture **)(this + 0x18) != (Texture *)0x0)) {
      Texture::Clear(*(Texture **)(this + 0x18));
      uVar3 = *(uint *)(this + 0x70);
    }
    if (((uVar3 >> 3 & 1) != 0) && (plVar2 = *(long **)(this + 0x58), plVar2 != &_default_kerning_))
    {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x70);
    }
    *(undefined4 *)(this + 0x60) = 0;
    if (((uVar3 >> 5 & 1) != 0) && (lVar4 = *(long *)(this + 0x68), lVar4 != 0)) {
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
  *(undefined4 *)(this + 0x70) = 0;
  return;
}


// Caver::Proto::Font::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:201790-202059 (impl)
// address: 0x002321d1
void __thiscall
Caver::Proto::Font::MergePartialFromCodedStream(Font *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  string *psVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  Texture *this_00;
  Rectangle *this_01;
  Font_Glyph *this_02;
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_003d4f94:
  pbVar11 = *(byte **)(param_1 + 8);
  if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar11, -1 < (char)bVar1)) {
    uVar7 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar1 == 0) goto LAB_003d4fbc;
LAB_003d4aa4:
    uVar3 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar3 & 7) == 2) {
        psVar6 = *(string **)(this + 0x10);
        *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 1;
        if (psVar6 == (string *)&_default_name_) {
          psVar6 = operator_new(8);
          *(undefined1 **)psVar6 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar6;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar6);
        if ((uVar7 & 1) == 0) goto LAB_003d4fc4;
        pcVar10 = *(char **)(param_1 + 8);
        if ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar10 + 1;
          goto LAB_003d4b90;
        }
        goto LAB_003d4f94;
      }
      break;
    case 2:
      if ((uVar3 & 7) == 2) {
LAB_003d4b90:
        this_00 = *(Texture **)(this + 0x18);
        *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 2;
        if (this_00 == (Texture *)0x0) {
          this_00 = operator_new(0x70);
          *(undefined ***)this_00 = &PTR__Texture_007c5e40;
          *(undefined8 *)(this_00 + 0x28) = 0;
          *(undefined4 *)(this_00 + 0x30) = 4;
          *(undefined4 *)(this_00 + 8) = 0;
          *(undefined4 *)(this_00 + 0x58) = 0;
          *(undefined8 *)(this_00 + 0x60) = 0;
          *(undefined8 **)(this_00 + 0x10) = &Texture::_default_name_;
          *(undefined4 *)(this_00 + 0x18) = 1;
          *(undefined4 *)(this_00 + 0x68) = 0;
          *(Texture **)(this_00 + 0x20) = this_00 + 0x38;
          *(Texture **)(this + 0x18) = this_00;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_6c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_003d4fc4;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar7 = Texture::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d4fc4;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar10 = *(char **)(param_1 + 8);
          if ((pcVar10 < *(char **)(param_1 + 0x10)) && (*pcVar10 == '\x1a')) {
            do {
              *(char **)(param_1 + 8) = pcVar10 + 1;
LAB_003d4de8:
              iVar4 = *(int *)(this + 0x28);
              iVar8 = *(int *)(this + 0x2c);
              if (iVar4 < iVar8) {
                *(int *)(this + 0x28) = iVar4 + 1;
                this_02 = *(Font_Glyph **)(*(long *)(this + 0x20) + (long)iVar4 * 8);
              }
              else {
                if (iVar8 == *(int *)(this + 0x30)) {
                  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x20),iVar8 + 1);
                  iVar4 = *(int *)(this + 0x28);
                  iVar8 = *(int *)(this + 0x2c);
                }
                *(int *)(this + 0x2c) = iVar8 + 1;
                this_02 = operator_new(0x30);
                *(undefined8 *)(this_02 + 0x20) = 0;
                *(undefined4 *)(this_02 + 0x28) = 0;
                *(undefined4 *)(this_02 + 0x18) = 0;
                *(undefined8 *)(this_02 + 8) = 0;
                *(undefined8 *)(this_02 + 0x10) = 0;
                *(undefined ***)this_02 = &PTR__Font_Glyph_007c5eb8;
                *(int *)(this + 0x28) = iVar4 + 1;
                *(Font_Glyph **)(*(long *)(this + 0x20) + (long)iVar4 * 8) = this_02;
              }
              pbVar11 = *(byte **)(param_1 + 8);
              if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
                local_6c = (uint)*pbVar11;
                *(byte **)(param_1 + 8) = pbVar11 + 1;
              }
              else {
                uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_6c);
                if ((uVar7 & 1) == 0) goto LAB_003d4fc4;
              }
              iVar4 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar4 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d4fc4;
              iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
              uVar7 = Font_Glyph::MergePartialFromCodedStream(this_02,param_1);
              if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d4fc4;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              pcVar10 = *(char **)(param_1 + 8);
              if (*(char **)(param_1 + 0x10) <= pcVar10) goto LAB_003d4f94;
            } while (*pcVar10 == '\x1a');
            if (*pcVar10 == '\"') {
              *(char **)(param_1 + 8) = pcVar10 + 1;
              goto LAB_003d4f1c;
            }
          }
          goto LAB_003d4f94;
        }
        goto LAB_003d4fc4;
      }
      break;
    case 3:
      if ((uVar3 & 7) == 2) goto LAB_003d4de8;
      break;
    case 4:
      if ((uVar3 & 7) == 2) {
LAB_003d4f1c:
        psVar6 = *(string **)(this + 0x58);
        *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 8;
        if (psVar6 == (string *)&_default_kerning_) {
          psVar6 = operator_new(8);
          *(undefined1 **)psVar6 = &DAT_007fd2f8;
          *(string **)(this + 0x58) = psVar6;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadBytes(param_1,psVar6);
        if ((uVar7 & 1) == 0) goto LAB_003d4fc4;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if ((pbVar11 < pbVar9) && (*pbVar11 == 0x28)) {
          pbVar11 = pbVar11 + 1;
          *(byte **)(param_1 + 8) = pbVar11;
          if (pbVar11 < pbVar9) goto LAB_003d4b48;
          goto LAB_003d4ccc;
        }
        goto LAB_003d4f94;
      }
      break;
    case 5:
      if ((uVar7 & 7) != 0) break;
      pbVar11 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if (pbVar11 < pbVar9) {
LAB_003d4b48:
        if ((char)*pbVar11 < '\0') goto LAB_003d4ccc;
        pbVar12 = pbVar11 + 1;
        local_6c = (uint)*pbVar11;
        *(byte **)(param_1 + 8) = pbVar12;
      }
      else {
LAB_003d4ccc:
        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar7 & 1) == 0) goto LAB_003d4fc4;
        pbVar12 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x60) = local_6c;
      uVar3 = *(uint *)(this + 0x70) | 0x10;
      *(uint *)(this + 0x70) = uVar3;
      if ((pbVar12 < pbVar9) && (*pbVar12 == 0x32)) {
        *(byte **)(param_1 + 8) = pbVar12 + 1;
LAB_003d4d10:
        this_01 = *(Rectangle **)(this + 0x68);
        *(uint *)(this + 0x70) = uVar3 | 0x20;
        if (this_01 == (Rectangle *)0x0) {
          this_01 = operator_new(0x20);
          *(undefined8 *)(this_01 + 0x10) = 0;
          *(undefined8 *)(this_01 + 0x18) = 0;
          *(undefined ***)this_01 = &PTR__Rectangle_007c5af8;
          *(undefined8 *)(this_01 + 8) = 0;
          *(Rectangle **)(this + 0x68) = this_01;
        }
        pbVar11 = *(byte **)(param_1 + 8);
        if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
          local_6c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar11 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_003d4fc4;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d4fc4;
        iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
        uVar7 = Rectangle::MergePartialFromCodedStream(this_01,param_1);
        if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d4fc4;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003d4fc8:
          if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      goto LAB_003d4f94;
    case 6:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x70);
        goto LAB_003d4d10;
      }
    }
    if ((uVar3 & 7) != 4) {
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar7 & 1) != 0) goto LAB_003d4f94;
LAB_003d4fc4:
      uVar5 = 0;
      goto LAB_003d4fc8;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar7 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_003d4aa4;
  }
LAB_003d4fbc:
  uVar5 = 1;
  goto LAB_003d4fc8;
}


// Caver::Proto::Font::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:202243-202250 (impl)
// address: 0x00232831
void Caver::Proto::Font::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Font *in_x1;
  
  MergeFrom((Font *)param_1,in_x1);
  return;
}


// Caver::Proto::Font::CopyFrom(Caver::Proto::Font const&)
// source: libswordigo_v1.4.12.so.c:202307-202316 (impl)
// address: 0x00232835
void __thiscall Caver::Proto::Font::CopyFrom(Font *this,Font *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Font::Swap(Caver::Proto::Font*)
// source: libswordigo_v1.4.12.so.c:202332-202364 (impl)
// address: 0x0023285b
void __thiscall Caver::Proto::Font::Swap(Font *this,Font *param_1)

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
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x20),(RepeatedPtrFieldBase *)(param_1 + 0x20));
    uVar2 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(param_1 + 0x68) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x70);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
    *(undefined4 *)(param_1 + 0x70) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Font::FontWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:552807-552821 (impl)
void __thiscall Caver::Font::FontWithName(Font *this,string *param_1)

{
  string *psVar1;
  
  psVar1 = (string *)FontLibrary::sharedLibrary();
                    // try { // try from 005c25c4 to 006c2637 has its CatchHandler @ 005c2484
  FontLibrary::FontWithName(psVar1);
  return;
}



// Caver::Font::SystemFont()



// Caver::Font::SystemFont()
// source: libswordigo_v1.4.12.so.c:552822-552830 (impl)
// address: 0x0031a161
void Caver::Font::SystemFont(void)

{
  FontLibrary *this;
  
  this = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SystemFont(this);
  return;
}


// Caver::Font::SmallSystemFont()
// source: libswordigo_v1.4.12.so.c:552836-552846 (impl)
// address: 0x0031a175
void Caver::Font::SmallSystemFont(void)

{
  FontLibrary *this;
  
                    // catch() { ... } // from try @ 005c255c with catch @ 005c25ec
                    // catch() { ... } // from try @ 005c2594 with catch @ 005c25f8
  this = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallSystemFont(this);
  return;
}


// Caver::Font::DefaultFont()
// source: libswordigo_v1.4.12.so.c:552852-552861 (impl)
// address: 0x0031a189
void Caver::Font::DefaultFont(void)

{
  FontLibrary *this;
  
                    // catch() { ... } // from try @ 005c24e0 with catch @ 005c261c
  this = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this);
  return;
}


// Caver::Font::SmallDefaultFont()
// source: libswordigo_v1.4.12.so.c:552867-552875 (impl)
// address: 0x0031a19d
void Caver::Font::SmallDefaultFont(void)

{
  FontLibrary *this;
  
  this = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(this);
  return;
}


// Caver::Font::LoadFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:552881-552911 (impl)
bool __thiscall Caver::Font::LoadFromFile(Font *this,string *param_1)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  Font aFStack_b0 [120];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FileExistsAtPath(param_1);
  if ((uVar2 & 1) == 0) {
                    // catch() { ... } // from try @ 005c2724 with catch @ 005c26b8
    bVar3 = false;
  }
  else {
    Proto::Font::Font(aFStack_b0);
    uVar2 = LoadProtobufMessageFromFile((MessageLite *)aFStack_b0,param_1);
    bVar3 = (uVar2 & 1) != 0;
    if (bVar3) {
      LoadFromProtobufMessage(this,aFStack_b0);
    }
    Proto::Font::~Font(aFStack_b0);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return bVar3;
}


// Caver::Font::AddGlyph(Caver::Font::Glyph const&)
// source: libswordigo_v1.4.12.so.c:553236-553317 (impl)
// address: 0x0031a6a9
void __thiscall Caver::Font::AddGlyph(Font *this,Glyph *param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  vector<> *pvVar8;
  undefined8 uVar9;
  int local_40 [2];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(this + 0x18);
  iVar1 = (int)((ulong)((long)puVar4 - *(long *)(this + 0x10)) >> 2) * -0x45d1745d;
  local_40[0] = iVar1;
  if (*(undefined8 **)(this + 0x20) == puVar4) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x10),puVar4,param_1);
    lVar5 = *(long *)(this + 0x18);
  }
  else {
                    // try { // try from 005c2e30 to 006c2e57 has its CatchHandler @ 005c2e9c
    *puVar4 = *(undefined8 *)param_1;
    uVar9 = *(undefined8 *)(param_1 + 8);
    puVar4[2] = *(undefined8 *)(param_1 + 0x10);
    puVar4[1] = uVar9;
    uVar9 = *(undefined8 *)(param_1 + 0x18);
    puVar4[4] = *(undefined8 *)(param_1 + 0x20);
    puVar4[3] = uVar9;
    *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_1 + 0x28);
    lVar5 = *(long *)(this + 0x18) + 0x2c;
    *(long *)(this + 0x18) = lVar5;
  }
  *(int *)(lVar5 + -0x2c) = iVar1;
                    // catch() { ... } // from try @ 005c2cfc with catch @ 005c2e74
                    // catch() { ... } // from try @ 005c2d3c with catch @ 005c2e74
                    // catch() { ... } // from try @ 005c2db8 with catch @ 005c2e74
  uVar6 = (ulong)*(int *)(param_1 + 4);
  pvVar8 = (vector<> *)(this + 0x28);
                    // catch() { ... } // from try @ 005c2d6c with catch @ 005c2e80
  piVar3 = *(int **)(this + 0x30);
  uVar7 = (long)piVar3 - *(long *)pvVar8 >> 2;
  if (uVar6 < uVar7) {
    *(int *)(*(long *)pvVar8 + uVar6 * 4) = local_40[0];
                    // catch() { ... } // from try @ 005c2e30 with catch @ 005c2e9c
  }
  else {
                    // catch() { ... } // from try @ 005c2ed0 with catch @ 005c2eb0
                    // catch() { ... } // from try @ 005c2f34 with catch @ 005c2eb0
    if ((uVar7 + 1 <= uVar6) && (local_40[1] = 0xffffffff, uVar7 < uVar6)) {
                    // try { // try from 005c2ec8 to 006c2ecf has its CatchHandler @ 005c2f00
      std::vector<>::_M_fill_insert(pvVar8,piVar3,uVar6 - uVar7,local_40 + 1);
      piVar3 = *(int **)(this + 0x30);
    }
                    // try { // try from 005c2ed0 to 006c2f07 has its CatchHandler @ 005c2eb0
    if (piVar3 == *(int **)(this + 0x38)) {
      std::vector<>::_M_insert_aux(pvVar8,piVar3,local_40);
    }
    else {
      *piVar3 = local_40[0];
      *(int **)(this + 0x30) = piVar3 + 1;
    }
  }
                    // catch() { ... } // from try @ 005c2ec8 with catch @ 005c2f00
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 005c2f08 to 006c2f0f has its CatchHandler @ 005c2f1c
                    // try { // try from 005c2f18 to 006c2f1b has its CatchHandler @ 005c2f2c
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005c2f08 with catch @ 005c2f1c
  __stack_chk_fail();
}



// Caver::Font::KerningBetweenGlyphsAtIndices(int, int)



// Caver::Font::KerningBetweenGlyphsAtIndices(int, int)
// source: libswordigo_v1.4.12.so.c:553318-553338 (impl)
// address: 0x0031a793
long __thiscall Caver::Font::KerningBetweenGlyphsAtIndices(Font *this,int param_1,int param_2)

{
  if (*(long *)(this + 0x40) != 0) {
                    // catch() { ... } // from try @ 005c2f18 with catch @ 005c2f2c
                    // try { // try from 005c2f30 to 006c2f33 has its CatchHandler @ 005c2f3c
                    // try { // try from 005c2f34 to 006c2f3f has its CatchHandler @ 005c2eb0
                    // catch() { ... } // from try @ 005c2f30 with catch @ 005c2f3c
                    // catch() { ... } // from try @ 005c2f60 with catch @ 005c2f44
    return (long)*(char *)(*(long *)(this + 0x40) +
                          (long)(param_2 +
                                (int)((ulong)(*(long *)(this + 0x18) - *(long *)(this + 0x10)) >> 2)
                                * param_1 * -0x45d1745d));
  }
  return 0;
}



// Caver::Font::SetKerningBetweenGlyphsAtIndices(int, int, int)



// Caver::Font::SetKerningBetweenGlyphsAtIndices(int, int, int)
// source: libswordigo_v1.4.12.so.c:553339-553369 (impl)
// address: 0x0031a7b7
void __thiscall
Caver::Font::SetKerningBetweenGlyphsAtIndices(Font *this,int param_1,int param_2,int param_3)

{
  void *__s;
  int iVar1;
  
                    // try { // try from 005c2f58 to 006c2f5f has its CatchHandler @ 005c2f7c
                    // try { // try from 005c2f60 to 006c2f8f has its CatchHandler @ 005c2f44
  __s = *(void **)(this + 0x40);
                    // catch() { ... } // from try @ 005c2f58 with catch @ 005c2f7c
  if (__s == (void *)0x0) {
    iVar1 = (int)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 2) * -0x45d1745d;
    __s = operator_new__((ulong)(uint)(iVar1 * iVar1));
    *(void **)(this + 0x40) = __s;
    memset(__s,0,(ulong)(uint)(iVar1 * iVar1));
  }
  else {
                    // catch() { ... } // from try @ 005c312c with catch @ 005c2f98
                    // catch() { ... } // from try @ 005c3588 with catch @ 005c2f98
    iVar1 = (int)(*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 2) * -0x45d1745d;
  }
                    // try { // try from 005c2fec to 006c3013 has its CatchHandler @ 005c33f8
  *(char *)((long)__s + (long)(param_2 + iVar1 * param_1)) = (char)param_3;
  return;
}



// Caver::Font::Scale(float)



// Caver::Font::Scale(float)
// source: libswordigo_v1.4.12.so.c:553370-553575 (impl)
// address: 0x0031a81d
void __thiscall Caver::Font::Scale(Font *this,float param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  float local_80;
  float fStack_7c;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  *(float *)(this + 0x48) = *(float *)(this + 0x48) * param_1;
  local_80 = param_1;
  fStack_7c = param_1;
  Rectangle::Scale((Rectangle *)(this + 0x4c),(Vector2 *)&local_80);
  lVar3 = *(long *)(this + 0x10);
  if (*(long *)(this + 0x18) != lVar3) {
    uVar6 = 0;
    do {
      lVar3 = lVar3 + uVar6 * 0x2c;
      *(int *)(lVar3 + 0x18) = (int)((float)*(int *)(lVar3 + 0x18) * param_1);
      local_80 = param_1;
      fStack_7c = param_1;
      Rectangle::Scale((Rectangle *)(lVar3 + 8),(Vector2 *)&local_80);
                    // try { // try from 005c30a8 to 006c30cf has its CatchHandler @ 005c33c8
      lVar3 = *(long *)(this + 0x10);
      lVar4 = *(long *)(this + 0x18);
      if (lVar4 == lVar3) break;
      uVar7 = 0;
      do {
        __s = *(void **)(this + 0x40);
        iVar8 = (int)(lVar4 - lVar3 >> 2) * -0x45d1745d;
        if (__s == (void *)0x0) {
          iVar2 = 0;
        }
        else {
          iVar2 = (int)*(char *)((long)__s + (long)((int)uVar7 + (int)uVar6 * iVar8));
        }
        if (__s == (void *)0x0) {
          __s = operator_new__((ulong)(uint)(iVar8 * iVar8));
          *(void **)(this + 0x40) = __s;
                    // try { // try from 005c3108 to 006c310b has its CatchHandler @ 005c33f0
          memset(__s,0,(ulong)(uint)(iVar8 * iVar8));
        }
        *(char *)((long)__s + (long)((int)uVar7 + (int)uVar6 * iVar8)) =
             (char)(int)((float)iVar2 * param_1);
                    // try { // try from 005c3114 to 006c3117 has its CatchHandler @ 005c33e8
        lVar3 = *(long *)(this + 0x10);
        lVar4 = *(long *)(this + 0x18);
        uVar7 = uVar7 + 1;
                    // try { // try from 005c3120 to 006c3123 has its CatchHandler @ 005c33e0
        uVar5 = (lVar4 - lVar3 >> 2) * 0x2e8ba2e8ba2e8ba3;
                    // try { // try from 005c3128 to 006c312b has its CatchHandler @ 005c33d0
                    // try { // try from 005c312c to 006c3483 has its CatchHandler @ 005c2f98
      } while (uVar7 <= uVar5 && uVar5 - uVar7 != 0);
      uVar6 = uVar6 + 1;
    } while (uVar6 <= uVar5 && uVar5 - uVar6 != 0);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// std::vector<Caver::Font::Glyph, std::allocator<Caver::Font::Glyph>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::Font::Glyph*,
// std::vector<Caver::Font::Glyph, std::allocator<Caver::Font::Glyph> > >, Caver::Font::Glyph
// const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  
  puVar11 = *(undefined8 **)(this + 8);
  if (puVar11 == *(undefined8 **)(this + 0x10)) {
    puVar13 = *(undefined8 **)this;
    uVar8 = ((long)puVar11 - (long)puVar13 >> 2) * 0x2e8ba2e8ba2e8ba3;
    uVar12 = uVar8;
    if ((long)puVar11 - (long)puVar13 == 0) {
      uVar12 = 1;
    }
    uVar1 = 0x5d1745d1745d174;
    if (!CARRY8(uVar12,uVar8) && uVar12 + uVar8 < 0x5d1745d1745d175) {
      uVar1 = uVar12 + uVar8;
    }
    if (uVar1 == 0) {
      puVar7 = (undefined8 *)0x0;
      puVar11 = puVar13;
    }
    else {
      if (0x5d1745d1745d174 < uVar1) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      puVar7 = operator_new(uVar1 * 0x2c);
      puVar11 = *(undefined8 **)this;
    }
    puVar13 = (undefined8 *)((long)puVar7 + ((long)param_2 - (long)puVar13 >> 2) * 4);
    *puVar13 = *param_3;
    uVar14 = param_3[1];
    puVar13[2] = param_3[2];
    puVar13[1] = uVar14;
    uVar14 = param_3[3];
    puVar13[4] = param_3[4];
    puVar13[3] = uVar14;
    *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(param_3 + 5);
    puVar13 = puVar7;
    for (; puVar11 != param_2; puVar11 = (undefined8 *)((long)puVar11 + 0x2c)) {
      *puVar13 = *puVar11;
      uVar14 = puVar11[1];
      puVar13[2] = puVar11[2];
      puVar13[1] = uVar14;
      uVar14 = puVar11[3];
      puVar13[4] = puVar11[4];
      puVar13[3] = uVar14;
      *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(puVar11 + 5);
      puVar13 = (undefined8 *)((long)puVar13 + 0x2c);
    }
    puVar11 = *(undefined8 **)(this + 8);
    for (; puVar6 = (undefined8 *)((long)puVar13 + 0x2c), puVar11 != param_2;
        param_2 = (undefined8 *)((long)param_2 + 0x2c)) {
      *puVar6 = *param_2;
      uVar14 = param_2[1];
      *(undefined8 *)((long)puVar13 + 0x3c) = param_2[2];
      *(undefined8 *)((long)puVar13 + 0x34) = uVar14;
      uVar14 = param_2[3];
      *(undefined8 *)((long)puVar13 + 0x4c) = param_2[4];
      *(undefined8 *)((long)puVar13 + 0x44) = uVar14;
      *(undefined4 *)((long)puVar13 + 0x54) = *(undefined4 *)(param_2 + 5);
      puVar13 = puVar6;
    }
    if (*(void **)this != (void *)0x0) {
      operator_delete(*(void **)this);
    }
    *(undefined8 **)this = puVar7;
    *(undefined8 **)(this + 8) = puVar6;
    *(void **)(this + 0x10) = (void *)((long)puVar7 + uVar1 * 0x2c);
  }
  else {
    puVar11[2] = *(undefined8 *)((long)puVar11 + -0x1c);
    puVar11[1] = *(undefined8 *)((long)puVar11 + -0x24);
    *puVar11 = *(undefined8 *)((long)puVar11 + -0x2c);
    puVar11[4] = *(undefined8 *)((long)puVar11 + -0xc);
    puVar11[3] = *(undefined8 *)((long)puVar11 + -0x14);
    *(undefined4 *)(puVar11 + 5) = *(undefined4 *)((long)puVar11 + -4);
    lVar10 = *(long *)(this + 8);
    *(long *)(this + 8) = lVar10 + 0x2c;
    uVar14 = *param_3;
    uVar3 = param_3[1];
    uVar2 = param_3[2];
    uVar4 = param_3[3];
    uVar9 = param_3[4];
    uVar5 = *(undefined4 *)(param_3 + 5);
    puVar11 = (undefined8 *)(lVar10 + -0x2c);
    uVar12 = (long)puVar11 - (long)param_2;
    if (0 < (long)uVar12) {
      lVar10 = uVar12 / 0x2c + 1;
      do {
        lVar10 = lVar10 + -1;
        *(undefined8 *)((long)puVar11 + 0x24) = puVar11[-1];
        *(undefined8 *)((long)puVar11 + 0x1c) = puVar11[-2];
        puVar11[1] = *(undefined8 *)((long)puVar11 + -0x24);
        *puVar11 = *(undefined8 *)((long)puVar11 + -0x2c);
        puVar11[3] = *(undefined8 *)((long)puVar11 + -0x14);
        puVar11[2] = *(undefined8 *)((long)puVar11 + -0x1c);
        puVar11 = (undefined8 *)((long)puVar11 + -0x2c);
      } while (1 < lVar10);
    }
    *param_2 = uVar14;
    param_2[1] = uVar3;
    param_2[2] = uVar2;
    param_2[3] = uVar4;
    param_2[4] = uVar9;
    *(undefined4 *)(param_2 + 5) = uVar5;
  }
  return;
}



// Caver::FontLibrary::sharedLibrary()



