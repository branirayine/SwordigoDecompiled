// Caver::Proto::GUIViewLayout::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194829-194837 (impl)
// address: 0x0022d979
void __thiscall Caver::Proto::GUIViewLayout::InitAsDefaultInstance(GUIViewLayout *this)

{
  if (GUIMargins::default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  *(long *)(this + 0x50) = GUIMargins::default_instance_;
  return;
}


// Caver::Proto::GUIViewLayout::GUIViewLayout()
// source: libswordigo_v1.4.12.so.c:203444-203456 (impl)
// address: 0x00233451
void __thiscall Caver::Proto::GUIViewLayout::GUIViewLayout(GUIViewLayout *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x10) = &_default_identifier_;
  *(GUIViewLayout **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined ***)this = &PTR__GUIViewLayout_007c6098;
  *(undefined4 *)(this + 0x58) = 0;
  return;
}


// Caver::Proto::GUIViewLayout::SharedCtor()
// source: libswordigo_v1.4.12.so.c:203462-203470 (impl)
// address: 0x00233491
void __thiscall Caver::Proto::GUIViewLayout::SharedCtor(GUIViewLayout *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined8 **)(this + 0x10) = &_default_identifier_;
  return;
}


// Caver::Proto::GUIViewLayout::GUIViewLayout(Caver::Proto::GUIViewLayout const&)
// source: libswordigo_v1.4.12.so.c:203476-203490 (impl)
// address: 0x002334a9
void __thiscall
Caver::Proto::GUIViewLayout::GUIViewLayout(GUIViewLayout *this,GUIViewLayout *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x10) = &_default_identifier_;
  *(GUIViewLayout **)(this + 0x18) = this + 0x30;
  *(undefined ***)this = &PTR__GUIViewLayout_007c6098;
  *(undefined4 *)(this + 0x58) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GUIViewLayout::MergeFrom(Caver::Proto::GUIViewLayout const&)
// source: libswordigo_v1.4.12.so.c:203496-203601 (impl)
// address: 0x0023350d
void __thiscall Caver::Proto::GUIViewLayout::MergeFrom(GUIViewLayout *this,GUIViewLayout *param_1)

{
  GUIViewLayout GVar1;
  long lVar2;
  LogMessage *pLVar3;
  GUIViewLayout *this_00;
  undefined8 *puVar4;
  GUIMargins *this_01;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  GUIViewLayout *pGVar8;
  long lVar9;
  int iVar10;
  LogFinisher aLStack_90 [8];
  LogMessage aLStack_88 [32];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_88,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xfec);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_88,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_90,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_88);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x18),*(int *)(param_1 + 0x20) + *(int *)(this + 0x20))
  ;
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar9 = 0;
    do {
      iVar10 = *(int *)(this + 0x20);
      iVar5 = *(int *)(this + 0x24);
      pGVar8 = *(GUIViewLayout **)(*(long *)(param_1 + 0x18) + lVar9 * 8);
      if (iVar10 < iVar5) {
        *(int *)(this + 0x20) = iVar10 + 1;
        this_00 = *(GUIViewLayout **)(*(long *)(this + 0x18) + (long)iVar10 * 8);
      }
      else {
        if (iVar5 == *(int *)(this + 0x28)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x18),iVar5 + 1);
          iVar10 = *(int *)(this + 0x20);
          iVar5 = *(int *)(this + 0x24);
        }
        *(int *)(this + 0x24) = iVar5 + 1;
        this_00 = operator_new(0x60);
        *(undefined ***)this_00 = &PTR__GUIViewLayout_007c6098;
        *(GUIViewLayout **)(this_00 + 0x18) = this_00 + 0x30;
        *(undefined8 *)(this_00 + 0x20) = 0;
        *(undefined4 *)(this_00 + 0x28) = 4;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x50) = 0;
        *(undefined8 **)(this_00 + 0x10) = &_default_identifier_;
        *(undefined4 *)(this_00 + 0x58) = 0;
        *(int *)(this + 0x20) = iVar10 + 1;
        *(GUIViewLayout **)(*(long *)(this + 0x18) + (long)iVar10 * 8) = this_00;
      }
      MergeFrom(this_00,pGVar8);
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(param_1 + 0x20));
  }
  GVar1 = param_1[0x58];
  uVar6 = (uint)(byte)GVar1;
  if (GVar1 != (GUIViewLayout)0x0) {
    if (((byte)GVar1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 1;
      if (puVar4 == &_default_identifier_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar7);
      uVar6 = *(uint *)(param_1 + 0x58);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      this_01 = *(GUIMargins **)(this + 0x50);
      *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 4;
      if (this_01 == (GUIMargins *)0x0) {
        this_01 = operator_new(0x20);
        *(undefined8 *)(this_01 + 0x10) = 0;
        *(undefined8 *)(this_01 + 0x18) = 0;
        *(undefined ***)this_01 = &PTR__GUIMargins_007c6020;
        *(undefined8 *)(this_01 + 8) = 0;
        *(GUIMargins **)(this + 0x50) = this_01;
      }
      pGVar8 = default_instance_;
      if (*(long *)(param_1 + 0x50) != 0) {
        pGVar8 = param_1;
      }
      GUIMargins::MergeFrom(this_01,*(GUIMargins **)(pGVar8 + 0x50));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::GUIViewLayout::SharedDtor()
// source: libswordigo_v1.4.12.so.c:203678-203720 (impl)
// address: 0x0023371d
void __thiscall Caver::Proto::GUIViewLayout::SharedDtor(GUIViewLayout *this)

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
  if ((default_instance_ != this) && (*(long **)(this + 0x50) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x50) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GUIViewLayout::default_instance()
// source: libswordigo_v1.4.12.so.c:203749-203756 (impl)
// address: 0x00233799
long Caver::Proto::GUIViewLayout::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GUIViewLayout::Clear()
// source: libswordigo_v1.4.12.so.c:203783-203817 (impl)
// address: 0x0023380d
void __thiscall Caver::Proto::GUIViewLayout::Clear(GUIViewLayout *this)

{
  GUIViewLayout GVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  
  GVar1 = this[0x58];
  uVar3 = (uint)(byte)GVar1;
  if (GVar1 != (GUIViewLayout)0x0) {
    if ((((byte)GVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_identifier_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x58);
    }
    if (((uVar3 >> 2 & 1) != 0) && (lVar4 = *(long *)(this + 0x50), lVar4 != 0)) {
      if (*(char *)(lVar4 + 0x1c) != '\0') {
        *(undefined8 *)(lVar4 + 0x14) = 0;
        *(undefined8 *)(lVar4 + 0xc) = 0;
      }
      *(undefined4 *)(lVar4 + 0x1c) = 0;
    }
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar4 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x18) + lVar4 * 8) + 0x20))();
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  return;
}


// Caver::Proto::GUIViewLayout::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:203823-203992 (impl)
// address: 0x0023387d
void __thiscall
Caver::Proto::GUIViewLayout::MergePartialFromCodedStream
          (GUIViewLayout *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  string *psVar9;
  int iVar10;
  char *pcVar11;
  GUIViewLayout *this_00;
  GUIMargins *this_01;
  uint local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
LAB_003d6f2c:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar2 = *pbVar1, (char)bVar2 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = uVar5 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar5;
      if ((int)uVar5 != 0) goto LAB_003d6f6c;
LAB_003d725c:
      uVar6 = 1;
      goto LAB_003d7260;
    }
    uVar8 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar2 == 0) goto LAB_003d725c;
LAB_003d6f6c:
    iVar4 = (int)(uVar8 >> 3);
    uVar7 = (uint)uVar8;
    if (iVar4 == 1) {
      if ((uVar7 & 7) == 2) {
        psVar9 = *(string **)(this + 0x10);
        *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 1;
        if (psVar9 == (string *)&_default_identifier_) {
          psVar9 = operator_new(8);
          *(undefined1 **)psVar9 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar9;
        }
        uVar5 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar9);
        if ((uVar5 & 1) == 0) goto LAB_003d7254;
        pcVar11 = *(char **)(param_1 + 8);
        if ((pcVar11 < *(char **)(param_1 + 0x10)) && (*pcVar11 == '\x12')) {
          do {
            *(char **)(param_1 + 8) = pcVar11 + 1;
LAB_003d7024:
            iVar4 = *(int *)(this + 0x20);
            iVar10 = *(int *)(this + 0x24);
            if (iVar4 < iVar10) {
              *(int *)(this + 0x20) = iVar4 + 1;
              this_00 = *(GUIViewLayout **)(*(long *)(this + 0x18) + (long)iVar4 * 8);
            }
            else {
              if (iVar10 == *(int *)(this + 0x28)) {
                google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x18),iVar10 + 1);
                iVar4 = *(int *)(this + 0x20);
                iVar10 = *(int *)(this + 0x24);
              }
              *(int *)(this + 0x24) = iVar10 + 1;
              this_00 = operator_new(0x60);
              *(undefined ***)this_00 = &PTR__GUIViewLayout_007c6098;
              *(GUIViewLayout **)(this_00 + 0x18) = this_00 + 0x30;
              *(undefined8 *)(this_00 + 0x20) = 0;
              *(undefined4 *)(this_00 + 0x28) = 4;
              *(undefined4 *)(this_00 + 8) = 0;
              *(undefined8 *)(this_00 + 0x50) = 0;
              *(undefined8 **)(this_00 + 0x10) = &_default_identifier_;
              *(undefined4 *)(this_00 + 0x58) = 0;
              *(int *)(this + 0x20) = iVar4 + 1;
              *(GUIViewLayout **)(*(long *)(this + 0x18) + (long)iVar4 * 8) = this_00;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_6c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar5 & 1) == 0) goto LAB_003d7254;
            }
            iVar4 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar4 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d7254;
            iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar5 = MergePartialFromCodedStream(this_00,param_1);
            if (((uVar5 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d7254;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar11 = *(char **)(param_1 + 8);
            if (*(char **)(param_1 + 0x10) <= pcVar11) goto LAB_003d6f2c;
          } while (*pcVar11 == '\x12');
          if (*pcVar11 == '\x1a') {
            *(char **)(param_1 + 8) = pcVar11 + 1;
LAB_003d7174:
            this_01 = *(GUIMargins **)(this + 0x50);
            *(uint *)(this + 0x58) = *(uint *)(this + 0x58) | 4;
            if (this_01 == (GUIMargins *)0x0) {
              this_01 = operator_new(0x20);
              *(undefined8 *)(this_01 + 0x10) = 0;
              *(undefined8 *)(this_01 + 0x18) = 0;
              *(undefined ***)this_01 = &PTR__GUIMargins_007c6020;
              *(undefined8 *)(this_01 + 8) = 0;
              *(GUIMargins **)(this + 0x50) = this_01;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_6c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar5 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_6c);
              if ((uVar5 & 1) == 0) goto LAB_003d7254;
            }
            iVar4 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar4 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar4) goto LAB_003d7254;
            iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
            uVar5 = GUIMargins::MergePartialFromCodedStream(this_01,param_1);
            if (((uVar5 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d7254;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
               (*(int *)(param_1 + 0x2c) != 0)) {
              uVar6 = 1;
              *(undefined4 *)(param_1 + 0x20) = 0;
              param_1[0x24] = (CodedInputStream)0x1;
              goto LAB_003d7260;
            }
          }
        }
        goto LAB_003d6f2c;
      }
    }
    else if (iVar4 == 2) {
      if ((uVar7 & 7) == 2) goto LAB_003d7024;
    }
    else if ((iVar4 == 3) && ((uVar7 & 7) == 2)) goto LAB_003d7174;
    if ((uVar7 & 7) == 4) goto LAB_003d725c;
    uVar5 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar7);
    if ((uVar5 & 1) == 0) {
LAB_003d7254:
      uVar6 = 0;
LAB_003d7260:
      if (*(long *)(lVar3 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::GUIViewLayout::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:203997-204028 (impl)
// const

void __thiscall
Caver::Proto::GUIViewLayout::SerializeWithCachedSizes
          (GUIViewLayout *this,CodedOutputStream *param_1)

{
  GUIViewLayout *pGVar1;
  long lVar2;
  
  if (((byte)this[0x58] & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar2 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (2,*(MessageLite **)(*(long *)(this + 0x18) + lVar2 * 8),param_1);
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x20));
  }
  if (((byte)this[0x58] >> 2 & 1) == 0) {
    return;
  }
  pGVar1 = default_instance_;
  if (*(long *)(this + 0x50) != 0) {
    pGVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (3,*(MessageLite **)(pGVar1 + 0x50),param_1);
  return;
}


// Caver::Proto::GUIViewLayout::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:204116-204123 (impl)
// address: 0x00233c69
void Caver::Proto::GUIViewLayout::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GUIViewLayout *in_x1;
  
  MergeFrom((GUIViewLayout *)param_1,in_x1);
  return;
}


// Caver::Proto::GUIViewLayout::CopyFrom(Caver::Proto::GUIViewLayout const&)
// source: libswordigo_v1.4.12.so.c:204129-204138 (impl)
// address: 0x00233c6d
void __thiscall Caver::Proto::GUIViewLayout::CopyFrom(GUIViewLayout *this,GUIViewLayout *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GUIViewLayout::Swap(Caver::Proto::GUIViewLayout*)
// source: libswordigo_v1.4.12.so.c:204154-204177 (impl)
// address: 0x00233c93
void __thiscall Caver::Proto::GUIViewLayout::Swap(GUIViewLayout *this,GUIViewLayout *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x58);
    *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x58) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::GUIViewLayout::GUIViewLayout(Caver::GUIViewLayout const&)
// source: libswordigo_v1.4.12.so.c:392671-392774 (impl)
void __thiscall Caver::GUIViewLayout::GUIViewLayout(GUIViewLayout *this,GUIViewLayout *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  _Rb_tree_node *p_Var6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  
  lVar4 = tpidr_el0;
  lVar7 = *(long *)(lVar4 + 0x28);
  FUN_0066a528();
  lVar12 = *(long *)(param_1 + 8);
  lVar10 = *(long *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  uVar3 = lVar10 - lVar12;
  puVar5 = (undefined8 *)0x0;
  if (uVar3 != 0) {
    if ((ulong)((long)uVar3 >> 4) >> 0x3c != 0) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    puVar5 = operator_new(uVar3);
  }
  *(undefined8 **)(this + 8) = puVar5;
  *(undefined8 **)(this + 0x10) = puVar5;
  *(undefined8 **)(this + 0x18) = puVar5 + ((long)uVar3 >> 4) * 2;
  puVar1 = *(undefined8 **)(param_1 + 8);
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (puVar2 != puVar1) {
    puVar8 = puVar1;
    puVar11 = puVar5;
    do {
      *puVar11 = *puVar8;
      lVar12 = puVar8[1];
      puVar11[1] = lVar12;
      if (lVar12 != 0) {
        *(long *)(lVar12 + 8) = *(long *)(lVar12 + 8) + 1;
      }
      puVar8 = puVar8 + 2;
      puVar11 = puVar11 + 2;
    } while (puVar8 != puVar2);
    puVar5 = (undefined8 *)
             ((long)puVar5 + ((long)puVar2 + (-0x10 - (long)puVar1) & 0xfffffffffffffff0U) + 0x10);
  }
  p_Var6 = (_Rb_tree_node *)(this + 0x28);
  *(undefined8 *)p_Var6 = 0;
                    // catch() { ... } // from try @ 004d7a0c with catch @ 004d79bc
  *(undefined8 **)(this + 0x10) = puVar5;
  *(undefined8 *)(this + 0x30) = 0;
  *(_Rb_tree_node **)(this + 0x38) = p_Var6;
  *(_Rb_tree_node **)(this + 0x40) = p_Var6;
  *(undefined8 *)(this + 0x48) = 0;
  if (*(_Rb_tree_node **)(param_1 + 0x30) != (_Rb_tree_node *)0x0) {
    lVar12 = std::_Rb_tree<>::_M_copy
                       ((_Rb_tree<> *)(this + 0x20),*(_Rb_tree_node **)(param_1 + 0x30),p_Var6);
                    // try { // try from 004d79dc to 005d79df has its CatchHandler @ 004d7a00
    *(long *)(this + 0x30) = lVar12;
    lVar10 = lVar12;
    do {
                    // try { // try from 004d79e0 to 005d79e7 has its CatchHandler @ 004d79f8
      lVar9 = lVar10;
      lVar10 = *(long *)(lVar9 + 0x10);
    } while (lVar10 != 0);
    *(long *)(this + 0x38) = lVar9;
    do {
      lVar10 = lVar12;
      lVar12 = *(long *)(lVar10 + 0x18);
                    // catch() { ... } // from try @ 004d79e0 with catch @ 004d79f8
    } while (lVar12 != 0);
    *(long *)(this + 0x40) = lVar10;
                    // catch() { ... } // from try @ 004d79dc with catch @ 004d7a00
                    // try { // try from 004d7a04 to 005d7a0b has its CatchHandler @ 004d7a1c
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
  }
                    // try { // try from 004d7a0c to 005d7a1f has its CatchHandler @ 004d79bc
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  uVar13 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(this + 0x50) = uVar13;
                    // catch() { ... } // from try @ 004d7a04 with catch @ 004d7a1c
  *(undefined8 *)(this + 100) = *(undefined8 *)(param_1 + 100);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  if (*(long *)(lVar4 + 0x28) == lVar7) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOverlayView::ControlForButton(Caver::GUIButton*)



// Caver::GUIViewLayout::GUIViewLayout()
// source: libswordigo_v1.4.12.so.c:530123-530143 (impl)
// address: 0x0030ac99
void __thiscall Caver::GUIViewLayout::GUIViewLayout(GUIViewLayout *this)

{
  GUIViewLayout *pGVar1;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined1 **)this = &DAT_007fd2f8;
  *(undefined8 *)(this + 8) = 0;
  pGVar1 = this + 0x28;
  *(undefined8 *)pGVar1 = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(GUIViewLayout **)(this + 0x38) = pGVar1;
  *(GUIViewLayout **)(this + 0x40) = pGVar1;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0x3f80000000000000;
  return;
}


// Caver::GUIViewLayout::AddSubview(boost::shared_ptr<Caver::GUIViewLayout> const&)
// source: libswordigo_v1.4.12.so.c:530224-530398 (impl)
// address: 0x0030ade5
void __thiscall Caver::GUIViewLayout::AddSubview(GUIViewLayout *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  long lVar9;
  long local_60;
  long local_58 [2];
  long local_48;
  
                    // catch() { ... } // from try @ 005a7db4 with catch @ 005a7dec
  lVar5 = tpidr_el0;
                    // try { // try from 005a7df8 to 006a7dfb has its CatchHandler @ 005a7dfc
  local_48 = *(long *)(lVar5 + 0x28);
                    // catch() { ... } // from try @ 005a7df8 with catch @ 005a7dfc
                    // try { // try from 005a7e00 to 006a7e03 has its CatchHandler @ 005a7e0c
                    // try { // try from 005a7e04 to 006a7e0f has its CatchHandler @ 005a7d94
  puVar7 = *(undefined8 **)(this + 0x10);
                    // catch() { ... } // from try @ 005a7e00 with catch @ 005a7e0c
  if (puVar7 == *(undefined8 **)(this + 0x18)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 8),puVar7,param_1);
  }
  else {
    *puVar7 = *(undefined8 *)param_1;
    lVar9 = *(long *)(param_1 + 8);
    puVar7[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    *(undefined8 **)(this + 0x10) = puVar7 + 2;
  }
  FUN_0066a528(local_58,*(undefined8 *)param_1);
  plVar6 = (long *)(local_58[0] + -0x18);
  lVar9 = *plVar6;
  if (plVar6 != &DAT_007fd2e0) {
    piVar8 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(plVar6);
    }
  }
  if (lVar9 != 0) {
    FUN_0066a528(&local_60,*(undefined8 *)param_1);
    puVar7 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x20),(string *)&local_60);
    uVar2 = *(undefined8 *)param_1;
    lVar9 = *(long *)(param_1 + 8);
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    plVar6 = (long *)puVar7[1];
    *puVar7 = uVar2;
    puVar7[1] = lVar9;
    if ((plVar6 != (long *)0x0) && (lVar9 = plVar6[1], plVar6[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar9 = plVar6[2];
      plVar6[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_60 + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_60 + -0x18));
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIViewLayout::SaveToProtobufMessage(Caver::Proto::GUIViewLayout*) const

void __thiscall
Caver::GUIViewLayout::SaveToProtobufMessage(GUIViewLayout *this,GUIViewLayout *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  GUIViewLayout *this_00;
  GUIMargins *this_01;
  GUIViewLayout *this_02;
  
  if (*(long *)(*(long *)this + -0x18) != 0) {
    puVar3 = *(undefined8 **)(param_1 + 0x10);
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
    if (puVar3 == &Proto::GUIViewLayout::_default_identifier_) {
      puVar3 = operator_new(8);
                    // try { // try from 005a8080 to 006a80df has its CatchHandler @ 005a8080
                    // catch() { ... } // from try @ 005a8080 with catch @ 005a8080
                    // catch() { ... } // from try @ 005a8434 with catch @ 005a8080
                    // catch() { ... } // from try @ 005a8840 with catch @ 005a8080
      *puVar3 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x10) = puVar3;
    }
    FUN_0066a6a8(puVar3,this);
  }
  if (*(int *)(this + 0x50) != 0) {
    this_01 = *(GUIMargins **)(param_1 + 0x50);
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 4;
    if (this_01 == (GUIMargins *)0x0) {
      this_01 = operator_new(0x20);
      Proto::GUIMargins::GUIMargins(this_01);
      *(GUIMargins **)(param_1 + 0x50) = this_01;
    }
    GUIMargins::SaveToProtobufMessage((GUIMargins *)(this + 0x50),this_01);
  }
  puVar3 = *(undefined8 **)(this + 8);
  puVar2 = *(undefined8 **)(this + 0x10);
  if (puVar3 != puVar2) {
                    // try { // try from 005a80e0 to 006a80f3 has its CatchHandler @ 005a868c
    do {
      iVar1 = *(int *)(param_1 + 0x20);
      iVar4 = *(int *)(param_1 + 0x24);
      this_00 = (GUIViewLayout *)*puVar3;
      if (iVar1 < iVar4) {
                    // try { // try from 005a8100 to 006a8113 has its CatchHandler @ 005a86d4
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        this_02 = *(GUIViewLayout **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8);
      }
      else {
        if (iVar4 == *(int *)(param_1 + 0x28)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x18),iVar4 + 1);
          iVar4 = *(int *)(param_1 + 0x24);
        }
        *(int *)(param_1 + 0x24) = iVar4 + 1;
        this_02 = operator_new(0x60);
        Proto::GUIViewLayout::GUIViewLayout(this_02);
        iVar1 = *(int *)(param_1 + 0x20);
                    // try { // try from 005a814c to 006a8173 has its CatchHandler @ 005a8594
        *(int *)(param_1 + 0x20) = iVar1 + 1;
        *(GUIViewLayout **)(*(long *)(param_1 + 0x18) + (long)iVar1 * 8) = this_02;
      }
      SaveToProtobufMessage(this_00,this_02);
      puVar3 = puVar3 + 2;
    } while (puVar2 != puVar3);
  }
  return;
}



// Caver::GUIViewLayout::FrameForViewInBounds(Caver::Rectangle const&)



// Caver::GUIViewLayout::SubviewWithIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:530748-530770 (impl)
void Caver::GUIViewLayout::SubviewWithIdentifier(string *param_1)

{
  string *psVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  psVar1 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x20),in_x1);
  if (param_1 + 0x28 == psVar1) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = *(undefined8 *)(psVar1 + 0x28);
    lVar2 = *(long *)(psVar1 + 0x30);
    in_x8[1] = lVar2;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
  }
  return;
}


