// Caver::Proto::Font_Glyph::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194783-194803 (impl)
// address: 0x0022d935
void __thiscall Caver::Proto::Font_Glyph::InitAsDefaultInstance(Font_Glyph *this)

{
  long lVar1;
  
  lVar1 = Rectangle::default_instance_;
  if (Rectangle::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
    lVar1 = Rectangle::default_instance_;
    *(long *)(this + 0x10) = Rectangle::default_instance_;
    if (lVar1 == 0) {
      protobuf_AddDesc_Common_2eproto();
      lVar1 = Rectangle::default_instance_;
    }
  }
  else {
    *(long *)(this + 0x10) = Rectangle::default_instance_;
  }
  *(long *)(this + 0x20) = lVar1;
  return;
}


// Caver::Proto::Font_Glyph::Font_Glyph()
// source: libswordigo_v1.4.12.so.c:200676-200686 (impl)
// address: 0x00231495
void __thiscall Caver::Proto::Font_Glyph::Font_Glyph(Font_Glyph *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Font_Glyph_007c5eb8;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Font_Glyph::SharedCtor()
// source: libswordigo_v1.4.12.so.c:200692-200701 (impl)
// address: 0x002314b9
void __thiscall Caver::Proto::Font_Glyph::SharedCtor(Font_Glyph *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Font_Glyph::Font_Glyph(Caver::Proto::Font_Glyph const&)
// source: libswordigo_v1.4.12.so.c:200707-200718 (impl)
// address: 0x002314c9
void __thiscall Caver::Proto::Font_Glyph::Font_Glyph(Font_Glyph *this,Font_Glyph *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Font_Glyph_007c5eb8;
  *(undefined4 *)(this + 0x18) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Font_Glyph::MergeFrom(Caver::Proto::Font_Glyph const&)
// source: libswordigo_v1.4.12.so.c:200724-200809 (impl)
// address: 0x00231509
void __thiscall Caver::Proto::Font_Glyph::MergeFrom(Font_Glyph *this,Font_Glyph *param_1)

{
  Font_Glyph *pFVar1;
  undefined4 uVar2;
  Font_Glyph FVar3;
  long lVar4;
  LogMessage *pLVar5;
  Rectangle *pRVar6;
  uint uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xba3);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  FVar3 = param_1[0x28];
  uVar7 = (uint)(byte)FVar3;
  if (FVar3 == (Font_Glyph)0x0) goto LAB_003d382c;
  if (((byte)FVar3 & 1) == 0) {
    if (((byte)FVar3 >> 1 & 1) != 0) {
LAB_003d3760:
      pRVar6 = *(Rectangle **)(this + 0x10);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      if (pRVar6 == (Rectangle *)0x0) {
        pRVar6 = operator_new(0x20);
        *(undefined8 *)(pRVar6 + 0x10) = 0;
        *(undefined8 *)(pRVar6 + 0x18) = 0;
        *(undefined ***)pRVar6 = &PTR__Rectangle_007c5af8;
        *(undefined8 *)(pRVar6 + 8) = 0;
        *(Rectangle **)(this + 0x10) = pRVar6;
      }
      pFVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pFVar1 = param_1;
      }
      Rectangle::MergeFrom(pRVar6,*(Rectangle **)(pFVar1 + 0x10));
      uVar7 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    *(undefined4 *)(this + 0xc) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x28);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_003d3760;
  }
  if ((uVar7 >> 2 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    *(undefined4 *)(this + 0x18) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar7 >> 3 & 1) != 0) {
    pRVar6 = *(Rectangle **)(this + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
    if (pRVar6 == (Rectangle *)0x0) {
      pRVar6 = operator_new(0x20);
      *(undefined8 *)(pRVar6 + 0x10) = 0;
      *(undefined8 *)(pRVar6 + 0x18) = 0;
      *(undefined ***)pRVar6 = &PTR__Rectangle_007c5af8;
      *(undefined8 *)(pRVar6 + 8) = 0;
      *(Rectangle **)(this + 0x20) = pRVar6;
    }
    pFVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pFVar1 = param_1;
    }
    Rectangle::MergeFrom(pRVar6,*(Rectangle **)(pFVar1 + 0x20));
  }
LAB_003d382c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Font_Glyph::SharedDtor()
// source: libswordigo_v1.4.12.so.c:200835-200850 (impl)
// address: 0x0023168d
void __thiscall Caver::Proto::Font_Glyph::SharedDtor(Font_Glyph *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003d3940. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x20) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::Font_Glyph::default_instance()
// source: libswordigo_v1.4.12.so.c:200888-200895 (impl)
// address: 0x002316e5
long Caver::Proto::Font_Glyph::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Font_Glyph::Clear()
// source: libswordigo_v1.4.12.so.c:200920-200950 (impl)
// address: 0x0023173d
void __thiscall Caver::Proto::Font_Glyph::Clear(Font_Glyph *this)

{
  Font_Glyph FVar1;
  uint uVar2;
  long lVar3;
  
  FVar1 = this[0x28];
  uVar2 = (uint)(byte)FVar1;
  if (FVar1 != (Font_Glyph)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)FVar1 >> 1 & 1) != 0) && (lVar3 = *(long *)(this + 0x10), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 0;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
      uVar2 = *(uint *)(this + 0x28);
    }
    *(undefined4 *)(this + 0x18) = 0;
    if (((uVar2 >> 3 & 1) != 0) && (lVar3 = *(long *)(this + 0x20), lVar3 != 0)) {
      if (*(char *)(lVar3 + 0x1c) != '\0') {
        *(undefined8 *)(lVar3 + 0x14) = 0;
        *(undefined8 *)(lVar3 + 0xc) = 0;
      }
      *(undefined4 *)(lVar3 + 0x1c) = 0;
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::Font_Glyph::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:200956-201146 (impl)
// address: 0x00231785
void __thiscall
Caver::Proto::Font_Glyph::MergePartialFromCodedStream(Font_Glyph *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  Rectangle *pRVar10;
  uint local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
LAB_003d3afc:
  do {
    pbVar8 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar8) || (bVar1 = *pbVar8, (char)bVar1 < '\0')) {
      uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar6 = (ulong)uVar3;
      *(uint *)(param_1 + 0x20) = uVar3;
      if (uVar3 != 0) goto LAB_003d3b3c;
LAB_003d3e4c:
      uVar5 = 1;
      goto LAB_003d3e50;
    }
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar8 + 1;
    if (bVar1 == 0) goto LAB_003d3e4c;
LAB_003d3b3c:
    uVar3 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if ((pbVar8 < pbVar7) && (-1 < (char)*pbVar8)) {
          pbVar9 = pbVar8 + 1;
          local_5c = (uint)*pbVar8;
          *(byte **)(param_1 + 8) = pbVar9;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar6 & 1) == 0) goto LAB_003d3e44;
          pbVar9 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0xc) = local_5c;
        uVar3 = *(uint *)(this + 0x28) | 1;
        *(uint *)(this + 0x28) = uVar3;
        if ((pbVar9 < pbVar7) && (*pbVar9 == 0x12)) {
          *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_003d3c40:
          pRVar10 = *(Rectangle **)(this + 0x10);
          *(uint *)(this + 0x28) = uVar3 | 2;
          if (pRVar10 == (Rectangle *)0x0) {
            pRVar10 = operator_new(0x20);
            *(undefined8 *)(pRVar10 + 0x10) = 0;
            *(undefined8 *)(pRVar10 + 0x18) = 0;
            *(undefined ***)pRVar10 = &PTR__Rectangle_007c5af8;
            *(undefined8 *)(pRVar10 + 8) = 0;
            *(Rectangle **)(this + 0x10) = pRVar10;
          }
          pbVar8 = *(byte **)(param_1 + 8);
          if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar8)) {
            local_5c = (uint)*pbVar8;
            *(byte **)(param_1 + 8) = pbVar8 + 1;
          }
          else {
            uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar6 & 1) == 0) goto LAB_003d3e44;
          }
          iVar4 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar4 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d3e44;
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar6 = Rectangle::MergePartialFromCodedStream(pRVar10,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d3e44;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar8 = *(byte **)(param_1 + 8);
          pbVar7 = *(byte **)(param_1 + 0x10);
          if ((pbVar8 < pbVar7) && (*pbVar8 == 0x18)) {
            pbVar8 = pbVar8 + 1;
            *(byte **)(param_1 + 8) = pbVar8;
            if (pbVar8 < pbVar7) {
LAB_003d3b9c:
              if ((char)*pbVar8 < '\0') goto LAB_003d3d20;
              pbVar9 = pbVar8 + 1;
              local_5c = (uint)*pbVar8;
              *(byte **)(param_1 + 8) = pbVar9;
            }
            else {
LAB_003d3d20:
              uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar6 & 1) == 0) goto LAB_003d3e44;
              pbVar9 = *(byte **)(param_1 + 8);
              pbVar7 = *(byte **)(param_1 + 0x10);
            }
            *(uint *)(this + 0x18) = local_5c;
            uVar3 = *(uint *)(this + 0x28) | 4;
            *(uint *)(this + 0x28) = uVar3;
            if ((pbVar9 < pbVar7) && (*pbVar9 == 0x22)) {
              *(byte **)(param_1 + 8) = pbVar9 + 1;
LAB_003d3d64:
              pRVar10 = *(Rectangle **)(this + 0x20);
              *(uint *)(this + 0x28) = uVar3 | 8;
              if (pRVar10 == (Rectangle *)0x0) {
                pRVar10 = operator_new(0x20);
                *(undefined8 *)(pRVar10 + 0x10) = 0;
                *(undefined8 *)(pRVar10 + 0x18) = 0;
                *(undefined ***)pRVar10 = &PTR__Rectangle_007c5af8;
                *(undefined8 *)(pRVar10 + 8) = 0;
                *(Rectangle **)(this + 0x20) = pRVar10;
              }
              pbVar8 = *(byte **)(param_1 + 8);
              if ((pbVar8 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar8)) {
                local_5c = (uint)*pbVar8;
                *(byte **)(param_1 + 8) = pbVar8 + 1;
              }
              else {
                uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                  (param_1,&local_5c);
                if ((uVar6 & 1) == 0) goto LAB_003d3e44;
              }
              iVar4 = *(int *)(param_1 + 0x38);
              *(int *)(param_1 + 0x38) = iVar4 + 1;
              if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d3e44;
              iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
              uVar6 = Rectangle::MergePartialFromCodedStream(pRVar10,param_1);
              if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d3e44;
              google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
              if (0 < *(int *)(param_1 + 0x38)) {
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
              }
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar5 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_003d3e50;
              }
            }
          }
        }
        goto LAB_003d3afc;
      }
      break;
    case 2:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x28);
        goto LAB_003d3c40;
      }
      break;
    case 3:
      if ((uVar6 & 7) == 0) {
        pbVar8 = *(byte **)(param_1 + 8);
        pbVar7 = *(byte **)(param_1 + 0x10);
        if (pbVar8 < pbVar7) goto LAB_003d3b9c;
        goto LAB_003d3d20;
      }
      break;
    case 4:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x28);
        goto LAB_003d3d64;
      }
    }
    if ((uVar3 & 7) == 4) goto LAB_003d3e4c;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
    if ((uVar6 & 1) == 0) {
LAB_003d3e44:
      uVar5 = 0;
LAB_003d3e50:
      if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar5);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::Font_Glyph::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:201299-201306 (impl)
// address: 0x00231b7d
void Caver::Proto::Font_Glyph::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Font_Glyph *in_x1;
  
  MergeFrom((Font_Glyph *)param_1,in_x1);
  return;
}


// Caver::Proto::Font_Glyph::CopyFrom(Caver::Proto::Font_Glyph const&)
// source: libswordigo_v1.4.12.so.c:201312-201321 (impl)
// address: 0x00231b81
void __thiscall Caver::Proto::Font_Glyph::CopyFrom(Font_Glyph *this,Font_Glyph *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Font_Glyph::Swap(Caver::Proto::Font_Glyph*)
// source: libswordigo_v1.4.12.so.c:201337-201364 (impl)
// address: 0x00231ba7
void __thiscall Caver::Proto::Font_Glyph::Swap(Font_Glyph *this,Font_Glyph *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


