// Caver::Proto::CharacterState_ItemState::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218859-218863 (impl)
// address: 0x0023ee3b
void Caver::Proto::CharacterState_ItemState::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::CharacterState_ItemState::CharacterState_ItemState()
// source: libswordigo_v1.4.12.so.c:225846-225855 (impl)
// address: 0x00244619
void __thiscall
Caver::Proto::CharacterState_ItemState::CharacterState_ItemState(CharacterState_ItemState *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__CharacterState_ItemState_007c7078;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::CharacterState_ItemState::SharedCtor()
// source: libswordigo_v1.4.12.so.c:225861-225868 (impl)
// address: 0x00244641
void __thiscall Caver::Proto::CharacterState_ItemState::SharedCtor(CharacterState_ItemState *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 1;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::CharacterState_ItemState::MergeFrom(Caver::Proto::CharacterState_ItemState const&)
// source: libswordigo_v1.4.12.so.c:225892-225943 (impl)
// address: 0x002446a1
void __thiscall
Caver::Proto::CharacterState_ItemState::MergeFrom
          (CharacterState_ItemState *this,CharacterState_ItemState *param_1)

{
  CharacterState_ItemState CVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0xb0c);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  CVar1 = param_1[0x1c];
  uVar5 = (uint)(byte)CVar1;
  if (CVar1 != (CharacterState_ItemState)0x0) {
    if (((byte)CVar1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (puVar4 == &_default_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::CharacterState_ItemState::SharedDtor()
// source: libswordigo_v1.4.12.so.c:225999-226038 (impl)
// address: 0x002447a9
void __thiscall Caver::Proto::CharacterState_ItemState::SharedDtor(CharacterState_ItemState *this)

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


// Caver::Proto::CharacterState_ItemState::default_instance()
// source: libswordigo_v1.4.12.so.c:226106-226113 (impl)
// address: 0x00244809
long Caver::Proto::CharacterState_ItemState::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::CharacterState_ItemState::Clear()
// source: libswordigo_v1.4.12.so.c:226136-226150 (impl)
// address: 0x00244869
void __thiscall Caver::Proto::CharacterState_ItemState::Clear(CharacterState_ItemState *this)

{
  long *plVar1;
  
  if (this[0x1c] != (CharacterState_ItemState)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined4 *)(this + 0x18) = 1;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::CharacterState_ItemState::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:226156-226259 (impl)
// address: 0x002448a1
void __thiscall
Caver::Proto::CharacterState_ItemState::MergePartialFromCodedStream
          (CharacterState_ItemState *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  string *psVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
LAB_003f2c24:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar1 = *pbVar10, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_003f2c64;
LAB_003f2d70:
      uVar5 = 1;
      goto LAB_003f2d74;
    }
    uVar7 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar1 == 0) goto LAB_003f2d70;
LAB_003f2c64:
    iVar3 = (int)(uVar7 >> 3);
    uVar6 = (uint)uVar7;
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar7 & 7) == 0)) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) {
LAB_003f2c8c:
          if ((char)*pbVar10 < '\0') goto LAB_003f2d14;
          pbVar11 = pbVar10 + 1;
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar11;
        }
        else {
LAB_003f2d14:
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar4 & 1) == 0) goto LAB_003f2d68;
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x18) = local_4c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
        if ((pbVar11 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003f2d74:
          if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      else {
LAB_003f2d54:
        if ((uVar6 & 7) == 4) goto LAB_003f2d70;
        uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
        if ((uVar4 & 1) == 0) goto LAB_003f2d68;
      }
      goto LAB_003f2c24;
    }
    if ((uVar6 & 7) != 2) goto LAB_003f2d54;
    psVar8 = *(string **)(this + 0x10);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    if (psVar8 == (string *)&_default_name_) {
      psVar8 = operator_new(8);
      *(undefined1 **)psVar8 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar8;
    }
    uVar4 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
    if ((uVar4 & 1) == 0) {
LAB_003f2d68:
      uVar5 = 0;
      goto LAB_003f2d74;
    }
    pbVar10 = *(byte **)(param_1 + 8);
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((pbVar10 < pbVar9) && (*pbVar10 == 0x10)) {
      pbVar10 = pbVar10 + 1;
      *(byte **)(param_1 + 8) = pbVar10;
      if (pbVar10 < pbVar9) goto LAB_003f2c8c;
      goto LAB_003f2d14;
    }
  } while( true );
}


// Caver::Proto::CharacterState_ItemState::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:226264-226283 (impl)
// const

void __thiscall
Caver::Proto::CharacterState_ItemState::SerializeWithCachedSizes
          (CharacterState_ItemState *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x1c);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x1c);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x18),param_1);
  return;
}


// Caver::Proto::CharacterState_ItemState::CopyFrom(Caver::Proto::CharacterState_ItemState const&)
// source: libswordigo_v1.4.12.so.c:226359-226370 (impl)
// address: 0x00244a65
void __thiscall
Caver::Proto::CharacterState_ItemState::CopyFrom
          (CharacterState_ItemState *this,CharacterState_ItemState *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::CharacterState_ItemState::Swap(Caver::Proto::CharacterState_ItemState*)
// source: libswordigo_v1.4.12.so.c:226386-226409 (impl)
// address: 0x00244a8b
void __thiscall
Caver::Proto::CharacterState_ItemState::Swap
          (CharacterState_ItemState *this,CharacterState_ItemState *param_1)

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
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


