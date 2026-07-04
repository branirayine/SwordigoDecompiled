// Caver::Proto::QuestState::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218797-218801 (impl)
// address: 0x0023edc5
void Caver::Proto::QuestState::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::QuestState::QuestState()
// source: libswordigo_v1.4.12.so.c:221822-221831 (impl)
// address: 0x002415c5
void __thiscall Caver::Proto::QuestState::QuestState(QuestState *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x18] = (QuestState)0x0;
  *(undefined ***)this = &PTR__QuestState_007c6e98;
  *(undefined8 **)(this + 0x10) = &_default_quest_name_;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::QuestState::SharedCtor()
// source: libswordigo_v1.4.12.so.c:221837-221845 (impl)
// address: 0x002415e9
void __thiscall Caver::Proto::QuestState::SharedCtor(QuestState *this)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x18] = (QuestState)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined8 **)(this + 0x10) = &_default_quest_name_;
  return;
}


// Caver::Proto::QuestState::QuestState(Caver::Proto::QuestState const&)
// source: libswordigo_v1.4.12.so.c:221851-221861 (impl)
// address: 0x00241601
void __thiscall Caver::Proto::QuestState::QuestState(QuestState *this,QuestState *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  this[0x18] = (QuestState)0x0;
  *(undefined ***)this = &PTR__QuestState_007c6e98;
  *(undefined8 **)(this + 0x10) = &_default_quest_name_;
  *(undefined4 *)(this + 0x1c) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::QuestState::MergeFrom(Caver::Proto::QuestState const&)
// source: libswordigo_v1.4.12.so.c:221867-221917 (impl)
// address: 0x00241645
void __thiscall Caver::Proto::QuestState::MergeFrom(QuestState *this,QuestState *param_1)

{
  QuestState QVar1;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0x4d7);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  QVar1 = param_1[0x1c];
  uVar5 = (uint)(byte)QVar1;
  if (QVar1 != (QuestState)0x0) {
    if (((byte)QVar1 & 1) != 0) {
      puVar4 = *(undefined8 **)(this + 0x10);
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
      if (puVar4 == &_default_quest_name_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x10) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      QVar1 = param_1[0x18];
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      this[0x18] = QVar1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::QuestState::SharedDtor()
// source: libswordigo_v1.4.12.so.c:221972-222011 (impl)
// address: 0x0024174d
void __thiscall Caver::Proto::QuestState::SharedDtor(QuestState *this)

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
  if ((plVar5 != &_default_quest_name_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::QuestState::default_instance()
// source: libswordigo_v1.4.12.so.c:222077-222084 (impl)
// address: 0x002417ad
long Caver::Proto::QuestState::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::QuestState::Clear()
// source: libswordigo_v1.4.12.so.c:222108-222122 (impl)
// address: 0x00241809
void __thiscall Caver::Proto::QuestState::Clear(QuestState *this)

{
  long *plVar1;
  
  if (this[0x1c] != (QuestState)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_quest_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    this[0x18] = (QuestState)0x0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::QuestState::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:222128-222230 (impl)
// address: 0x00241841
void __thiscall
Caver::Proto::QuestState::MergePartialFromCodedStream(QuestState *this,CodedInputStream *param_1)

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
LAB_003ecb1c:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar1 = *pbVar10, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_003ecb5c;
LAB_003ecc70:
      uVar5 = 1;
      goto LAB_003ecc74;
    }
    uVar7 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar1 == 0) goto LAB_003ecc70;
LAB_003ecb5c:
    iVar3 = (int)(uVar7 >> 3);
    uVar6 = (uint)uVar7;
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar7 & 7) == 0)) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) {
LAB_003ecb84:
          if ((char)*pbVar10 < '\0') goto LAB_003ecc0c;
          pbVar11 = pbVar10 + 1;
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar11;
        }
        else {
LAB_003ecc0c:
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar4 & 1) == 0) goto LAB_003ecc68;
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        this[0x18] = (QuestState)(local_4c != 0);
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
        if ((pbVar11 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003ecc74:
          if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      else {
LAB_003ecc54:
        if ((uVar6 & 7) == 4) goto LAB_003ecc70;
        uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
        if ((uVar4 & 1) == 0) goto LAB_003ecc68;
      }
      goto LAB_003ecb1c;
    }
    if ((uVar6 & 7) != 2) goto LAB_003ecc54;
    psVar8 = *(string **)(this + 0x10);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    if (psVar8 == (string *)&_default_quest_name_) {
      psVar8 = operator_new(8);
      *(undefined1 **)psVar8 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar8;
    }
    uVar4 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
    if ((uVar4 & 1) == 0) {
LAB_003ecc68:
      uVar5 = 0;
      goto LAB_003ecc74;
    }
    pbVar10 = *(byte **)(param_1 + 8);
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((pbVar10 < pbVar9) && (*pbVar10 == 0x10)) {
      pbVar10 = pbVar10 + 1;
      *(byte **)(param_1 + 8) = pbVar10;
      if (pbVar10 < pbVar9) goto LAB_003ecb84;
      goto LAB_003ecc0c;
    }
  } while( true );
}


// Caver::Proto::QuestState::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:222235-222253 (impl)
// const

void __thiscall
Caver::Proto::QuestState::SerializeWithCachedSizes(QuestState *this,CodedOutputStream *param_1)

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
  google::protobuf::internal::WireFormatLite::WriteBool(2,(bool)this[0x18],param_1);
  return;
}


// Caver::Proto::QuestState::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:222302-222309 (impl)
// address: 0x002419ef
void Caver::Proto::QuestState::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  QuestState *in_x1;
  
  MergeFrom((QuestState *)param_1,in_x1);
  return;
}


// Caver::Proto::QuestState::CopyFrom(Caver::Proto::QuestState const&)
// source: libswordigo_v1.4.12.so.c:222315-222324 (impl)
// address: 0x002419f3
void __thiscall Caver::Proto::QuestState::CopyFrom(QuestState *this,QuestState *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::QuestState::Swap(Caver::Proto::QuestState*)
// source: libswordigo_v1.4.12.so.c:222340-222362 (impl)
// address: 0x00241a19
void __thiscall Caver::Proto::QuestState::Swap(QuestState *this,QuestState *param_1)

{
  undefined4 uVar1;
  QuestState QVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    QVar2 = this[0x18];
    this[0x18] = param_1[0x18];
    param_1[0x18] = QVar2;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::QuestState::QuestState()
// source: libswordigo_v1.4.12.so.c:381822-381828 (impl)
// address: 0x002a7035
void __thiscall Caver::QuestState::QuestState(QuestState *this)

{
  this[8] = (QuestState)0x0;
  *(undefined1 **)this = &DAT_007fd2f8;
  return;
}


