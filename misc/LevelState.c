// Caver::Proto::LevelState::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218835-218843 (impl)
// address: 0x0023ee11
void __thiscall Caver::Proto::LevelState::InitAsDefaultInstance(LevelState *this)

{
  if (StateProperties::default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  *(long *)(this + 0x20) = StateProperties::default_instance_;
  return;
}


// Caver::Proto::LevelState::LevelState()
// source: libswordigo_v1.4.12.so.c:225050-225061 (impl)
// address: 0x00243dfd
void __thiscall Caver::Proto::LevelState::LevelState(LevelState *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x18] = (LevelState)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_level_name_;
  *(undefined8 *)(this + 0x28) = 0xffffffff;
  *(undefined ***)this = &PTR__LevelState_007c7000;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::LevelState::SharedCtor()
// source: libswordigo_v1.4.12.so.c:225067-225077 (impl)
// address: 0x00243e2d
void __thiscall Caver::Proto::LevelState::SharedCtor(LevelState *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x18] = (LevelState)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_level_name_;
  *(undefined8 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::LevelState::LevelState(Caver::Proto::LevelState const&)
// source: libswordigo_v1.4.12.so.c:225083-225095 (impl)
// address: 0x00243e4d
void __thiscall Caver::Proto::LevelState::LevelState(LevelState *this,LevelState *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x18] = (LevelState)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 **)(this + 0x10) = &_default_level_name_;
  *(undefined8 *)(this + 0x28) = 0xffffffff;
  *(undefined ***)this = &PTR__LevelState_007c7000;
  *(undefined4 *)(this + 0x30) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::LevelState::MergeFrom(Caver::Proto::LevelState const&)
// source: libswordigo_v1.4.12.so.c:225102-225190 (impl)
// address: 0x00243e9d
void __thiscall Caver::Proto::LevelState::MergeFrom(LevelState *this,LevelState *param_1)

{
  LevelState *pLVar1;
  undefined4 uVar2;
  LevelState LVar3;
  long lVar4;
  LogMessage *pLVar5;
  undefined8 *puVar6;
  StateProperties *this_00;
  uint uVar7;
  undefined8 uVar8;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0xa38);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  LVar3 = param_1[0x30];
  uVar7 = (uint)(byte)LVar3;
  if (LVar3 == (LevelState)0x0) goto LAB_003f1a24;
  if (((byte)LVar3 & 1) == 0) {
    if (((byte)LVar3 >> 1 & 1) != 0) {
LAB_003f1a98:
      LVar3 = param_1[0x18];
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 2;
      this[0x18] = LVar3;
      uVar7 = *(uint *)(param_1 + 0x30);
    }
  }
  else {
    puVar6 = *(undefined8 **)(this + 0x10);
    uVar8 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
    if (puVar6 == &_default_level_name_) {
      puVar6 = operator_new(8);
      *puVar6 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar6;
    }
    FUN_0066a6a8(puVar6,uVar8);
    uVar7 = *(uint *)(param_1 + 0x30);
    if ((uVar7 >> 1 & 1) != 0) goto LAB_003f1a98;
  }
  if ((uVar7 >> 2 & 1) != 0) {
    this_00 = *(StateProperties **)(this + 0x20);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 4;
    if (this_00 == (StateProperties *)0x0) {
      this_00 = operator_new(0x50);
      *(StateProperties **)(this_00 + 0x10) = this_00 + 0x28;
      *(undefined8 *)(this_00 + 0x18) = 0;
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0x48) = 0;
      *(undefined4 *)(this_00 + 0x20) = 4;
      *(undefined ***)this_00 = &PTR__StateProperties_007c6e20;
      *(StateProperties **)(this + 0x20) = this_00;
    }
    pLVar1 = default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pLVar1 = param_1;
    }
    StateProperties::MergeFrom(this_00,*(StateProperties **)(pLVar1 + 0x20));
    uVar7 = *(uint *)(param_1 + 0x30);
  }
  if ((uVar7 >> 3 & 1) != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
    *(undefined4 *)(this + 0x28) = uVar2;
    uVar7 = *(uint *)(param_1 + 0x30);
  }
  if ((uVar7 >> 4 & 1) != 0) {
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x10;
  }
LAB_003f1a24:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::LevelState::SharedDtor()
// source: libswordigo_v1.4.12.so.c:225248-225290 (impl)
// address: 0x00244021
void __thiscall Caver::Proto::LevelState::SharedDtor(LevelState *this)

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
  if ((plVar5 != &_default_level_name_) && (plVar5 != (long *)0x0)) {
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
  if ((default_instance_ != this) && (*(long **)(this + 0x20) != (long *)0x0)) {
    (**(code **)(**(long **)(this + 0x20) + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::LevelState::default_instance()
// source: libswordigo_v1.4.12.so.c:225319-225326 (impl)
// address: 0x0024409d
long Caver::Proto::LevelState::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::LevelState::Clear()
// source: libswordigo_v1.4.12.so.c:225352-225386 (impl)
// address: 0x00244101
void __thiscall Caver::Proto::LevelState::Clear(LevelState *this)

{
  LevelState LVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  LVar1 = this[0x30];
  uVar3 = (uint)(byte)LVar1;
  if (LVar1 != (LevelState)0x0) {
    if ((((byte)LVar1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_level_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x30);
    }
    this[0x18] = (LevelState)0x0;
    if (((uVar3 >> 2 & 1) != 0) && (lVar4 = *(long *)(this + 0x20), lVar4 != 0)) {
      if (0 < *(int *)(lVar4 + 0x18)) {
        lVar5 = 0;
        do {
          plVar2 = *(long **)(*(long *)(lVar4 + 0x10) + lVar5 * 8);
          FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
          lVar5 = lVar5 + 1;
        } while (lVar5 < *(int *)(lVar4 + 0x18));
      }
      *(undefined4 *)(lVar4 + 0x18) = 0;
      *(undefined4 *)(lVar4 + 0x48) = 0;
    }
    *(undefined8 *)(this + 0x28) = 0xffffffff;
  }
  *(undefined4 *)(this + 0x30) = 0;
  return;
}


// Caver::Proto::LevelState::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:225392-225593 (impl)
// address: 0x0024415d
void __thiscall
Caver::Proto::LevelState::MergePartialFromCodedStream(LevelState *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  string *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  StateProperties *this_00;
  uint local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
LAB_003f1f48:
  pbVar9 = *(byte **)(param_1 + 8);
  if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (bVar1 = *pbVar9, -1 < (char)bVar1)) {
    uVar6 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar9 + 1;
    if (bVar1 == 0) goto LAB_003f22a0;
LAB_003f1f88:
    uVar3 = (uint)uVar6;
    switch((int)(uVar6 >> 3)) {
    case 1:
      if ((uVar3 & 7) != 2) break;
      psVar7 = *(string **)(this + 0x10);
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 1;
      if (psVar7 == (string *)&_default_level_name_) {
        psVar7 = operator_new(8);
        *(undefined1 **)psVar7 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar7;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
      if ((uVar6 & 1) == 0) goto LAB_003f22a8;
      pbVar9 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if ((pbVar9 < pbVar8) && (*pbVar9 == 0x10)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar8) goto LAB_003f2010;
        goto LAB_003f20b4;
      }
      goto LAB_003f1f48;
    case 2:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) {
LAB_003f2010:
          if ((char)*pbVar9 < '\0') goto LAB_003f20b4;
          pbVar10 = pbVar9 + 1;
          local_6c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_003f20b4:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003f22a8;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        this[0x18] = (LevelState)(local_6c != 0);
        uVar3 = *(uint *)(this + 0x30) | 2;
        *(uint *)(this + 0x30) = uVar3;
        if ((pbVar8 <= pbVar10) || (*pbVar10 != 0x1a)) goto LAB_003f1f48;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_003f2100:
        this_00 = *(StateProperties **)(this + 0x20);
        *(uint *)(this + 0x30) = uVar3 | 4;
        if (this_00 == (StateProperties *)0x0) {
          this_00 = operator_new(0x50);
          *(undefined ***)this_00 = &PTR__StateProperties_007c6e20;
          *(StateProperties **)(this_00 + 0x10) = this_00 + 0x28;
          *(undefined8 *)(this_00 + 0x18) = 0;
          *(undefined4 *)(this_00 + 0x20) = 4;
          *(undefined4 *)(this_00 + 8) = 0;
          *(undefined4 *)(this_00 + 0x48) = 0;
          *(StateProperties **)(this + 0x20) = this_00;
        }
        pbVar9 = *(byte **)(param_1 + 8);
        if ((pbVar9 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar9)) {
          local_6c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar9 + 1;
        }
        else {
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003f22a8;
        }
        iVar4 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x3c)) {
          iVar4 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar6 = StateProperties::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar6 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003f22a8;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar4);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
          if ((pbVar10 < pbVar8) && (*pbVar10 == 0x20)) {
            pbVar10 = pbVar10 + 1;
            *(byte **)(param_1 + 8) = pbVar10;
            if (pbVar10 < pbVar8) goto LAB_003f2084;
            goto LAB_003f220c;
          }
          goto LAB_003f1f48;
        }
        goto LAB_003f22a8;
      }
      break;
    case 3:
      if ((uVar3 & 7) == 2) {
        uVar3 = *(uint *)(this + 0x30);
        goto LAB_003f2100;
      }
      break;
    case 4:
      if ((uVar6 & 7) != 0) break;
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar8 = *(byte **)(param_1 + 0x10);
      if (pbVar10 < pbVar8) {
LAB_003f2084:
        if ((char)*pbVar10 < '\0') goto LAB_003f220c;
        pbVar9 = pbVar10 + 1;
        local_6c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar9;
      }
      else {
LAB_003f220c:
        uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar6 & 1) == 0) goto LAB_003f22a8;
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
      }
      *(uint *)(this + 0x28) = local_6c;
      *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 8;
      if ((pbVar9 < pbVar8) && (*pbVar9 == 0x28)) {
        pbVar9 = pbVar9 + 1;
        *(byte **)(param_1 + 8) = pbVar9;
        if (pbVar9 < pbVar8) {
LAB_003f2040:
          if ((char)*pbVar9 < '\0') goto LAB_003f2258;
          pbVar10 = pbVar9 + 1;
          local_6c = (uint)*pbVar9;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_003f2258:
          uVar6 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar6 & 1) == 0) goto LAB_003f22a8;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar8 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x2c) = local_6c;
        *(uint *)(this + 0x30) = *(uint *)(this + 0x30) | 0x10;
        if ((pbVar10 == pbVar8) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003f22ac:
          if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      goto LAB_003f1f48;
    case 5:
      if ((uVar6 & 7) == 0) {
        pbVar9 = *(byte **)(param_1 + 8);
        pbVar8 = *(byte **)(param_1 + 0x10);
        if (pbVar9 < pbVar8) goto LAB_003f2040;
        goto LAB_003f2258;
      }
    }
    if ((uVar3 & 7) != 4) {
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar3);
      if ((uVar6 & 1) != 0) goto LAB_003f1f48;
LAB_003f22a8:
      uVar5 = 0;
      goto LAB_003f22ac;
    }
  }
  else {
    uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar6 = (ulong)uVar3;
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0) goto LAB_003f1f88;
  }
LAB_003f22a0:
  uVar5 = 1;
  goto LAB_003f22ac;
}


// Caver::Proto::LevelState::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:225751-225758 (impl)
// address: 0x0024456d
void Caver::Proto::LevelState::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  LevelState *in_x1;
  
  MergeFrom((LevelState *)param_1,in_x1);
  return;
}


// Caver::Proto::LevelState::CopyFrom(Caver::Proto::LevelState const&)
// source: libswordigo_v1.4.12.so.c:225764-225773 (impl)
// address: 0x00244571
void __thiscall Caver::Proto::LevelState::CopyFrom(LevelState *this,LevelState *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::LevelState::Swap(Caver::Proto::LevelState*)
// source: libswordigo_v1.4.12.so.c:225789-225820 (impl)
// address: 0x00244597
void __thiscall Caver::Proto::LevelState::Swap(LevelState *this,LevelState *param_1)

{
  undefined4 uVar1;
  LevelState LVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    LVar2 = this[0x18];
    this[0x18] = param_1[0x18];
    param_1[0x18] = LVar2;
    uVar3 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x2c);
    *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x2c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::LevelState::LevelState()
// source: libswordigo_v1.4.12.so.c:375645-375662 (impl)
// address: 0x002a33c5
void __thiscall Caver::LevelState::LevelState(LevelState *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined1 **)this = &DAT_007fd2f8;
  this[8] = (LevelState)0x0;
  StateProperties::StateProperties((StateProperties *)(this + 0x10));
  *(undefined8 *)(this + 0x40) = 0xffffffff;
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


