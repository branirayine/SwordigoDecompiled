// Caver::Proto::QuestText::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218807-218811 (impl)
// address: 0x0023edc7
void Caver::Proto::QuestText::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::QuestText::QuestText()
// source: libswordigo_v1.4.12.so.c:222388-222399 (impl)
// address: 0x00241a81
void __thiscall Caver::Proto::QuestText::QuestText(QuestText *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_quest_name_;
  *(QuestText **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined ***)this = &PTR__QuestText_007c6f10;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}


// Caver::Proto::QuestText::SharedCtor()
// source: libswordigo_v1.4.12.so.c:222405-222412 (impl)
// address: 0x00241abd
void __thiscall Caver::Proto::QuestText::SharedCtor(QuestText *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 **)(this + 0x10) = &_default_quest_name_;
  return;
}


// Caver::Proto::QuestText::QuestText(Caver::Proto::QuestText const&)
// source: libswordigo_v1.4.12.so.c:222418-222430 (impl)
// address: 0x00241ad1
void __thiscall Caver::Proto::QuestText::QuestText(QuestText *this,QuestText *param_1)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_quest_name_;
  *(QuestText **)(this + 0x18) = this + 0x30;
  *(undefined4 *)(this + 0x28) = 4;
  *(undefined ***)this = &PTR__QuestText_007c6f10;
  *(undefined4 *)(this + 0x50) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::QuestText::MergeFrom(Caver::Proto::QuestText const&)
// source: libswordigo_v1.4.12.so.c:222436-222476 (impl)
// address: 0x00241b35
void __thiscall Caver::Proto::QuestText::MergeFrom(QuestText *this,QuestText *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0x59e);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x18),(RepeatedPtrField *)(param_1 + 0x18));
  if (((byte)param_1[0x50] & 1) != 0) {
    puVar3 = *(undefined8 **)(this + 0x10);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 1;
    if (puVar3 == &_default_quest_name_) {
      puVar3 = operator_new(8);
      *puVar3 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar3;
    }
    FUN_0066a6a8(puVar3,uVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::QuestText::SharedDtor()
// source: libswordigo_v1.4.12.so.c:222545-222584 (impl)
// address: 0x00241cad
void __thiscall Caver::Proto::QuestText::SharedDtor(QuestText *this)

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


// Caver::Proto::QuestText::default_instance()
// source: libswordigo_v1.4.12.so.c:222613-222620 (impl)
// address: 0x00241d0d
long Caver::Proto::QuestText::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::QuestText::Clear()
// source: libswordigo_v1.4.12.so.c:222646-222667 (impl)
// address: 0x00241d81
void __thiscall Caver::Proto::QuestText::Clear(QuestText *this)

{
  long *plVar1;
  long lVar2;
  
  if ((((byte)this[0x50] & 1) != 0) &&
     (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_quest_name_)) {
    FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(this + 0x18) + lVar2 * 8);
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}


// Caver::Proto::QuestText::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:222673-222766 (impl)
// address: 0x00241dbd
undefined8 __thiscall
Caver::Proto::QuestText::MergePartialFromCodedStream(QuestText *this,CodedInputStream *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  string *psVar7;
  int iVar8;
  char *pcVar9;
  
  do {
    while( true ) {
      pbVar2 = *(byte **)(param_1 + 8);
      if ((pbVar2 < *(byte **)(param_1 + 0x10)) && (bVar3 = *pbVar2, -1 < (char)bVar3)) {
        uVar6 = (ulong)bVar3;
        uVar5 = (uint)bVar3;
        *(uint *)(param_1 + 0x20) = uVar5;
        *(byte **)(param_1 + 8) = pbVar2 + 1;
      }
      else {
        uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
        uVar6 = uVar4 & 0xffffffff;
        uVar5 = (uint)uVar4;
        *(uint *)(param_1 + 0x20) = uVar5;
      }
      if (uVar5 == 0) {
        return 1;
      }
      iVar1 = (int)(uVar6 >> 3);
      uVar5 = (uint)uVar6;
      if (iVar1 != 1) break;
      if ((uVar5 & 7) != 2) goto LAB_003ed4ec;
      psVar7 = *(string **)(this + 0x10);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 1;
      if (psVar7 == (string *)&_default_quest_name_) {
        psVar7 = operator_new(8);
        *(undefined1 **)psVar7 = &DAT_007fd2f8;
        *(string **)(this + 0x10) = psVar7;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
      if ((uVar6 & 1) == 0) {
        return 0;
      }
      pcVar9 = *(char **)(param_1 + 8);
      if ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '\x12')) {
        do {
          *(char **)(param_1 + 8) = pcVar9 + 1;
LAB_003ed504:
          iVar1 = *(int *)(this + 0x20);
          iVar8 = *(int *)(this + 0x24);
          if (iVar1 < iVar8) {
            *(int *)(this + 0x20) = iVar1 + 1;
            psVar7 = *(string **)(*(long *)(this + 0x18) + (long)iVar1 * 8);
          }
          else {
            if (iVar8 == *(int *)(this + 0x28)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x18),iVar8 + 1);
              iVar8 = *(int *)(this + 0x24);
            }
            *(int *)(this + 0x24) = iVar8 + 1;
            psVar7 = (string *)google::protobuf::internal::StringTypeHandlerBase::New();
            iVar1 = *(int *)(this + 0x20);
            *(int *)(this + 0x20) = iVar1 + 1;
            *(string **)(*(long *)(this + 0x18) + (long)iVar1 * 8) = psVar7;
          }
          uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
          if ((uVar6 & 1) == 0) {
            return 0;
          }
          pcVar9 = *(char **)(param_1 + 8);
        } while ((pcVar9 < *(char **)(param_1 + 0x10)) && (*pcVar9 == '\x12'));
        if ((pcVar9 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
          return 1;
        }
      }
    }
    if ((iVar1 == 2) && ((uVar5 & 7) == 2)) goto LAB_003ed504;
LAB_003ed4ec:
    if ((uVar5 & 7) == 4) {
      return 1;
    }
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar6 & 1) == 0) {
      return 0;
    }
  } while( true );
}


// Caver::Proto::QuestText::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:222848-222855 (impl)
// address: 0x00241fb3
void Caver::Proto::QuestText::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  QuestText *in_x1;
  
  MergeFrom((QuestText *)param_1,in_x1);
  return;
}


// Caver::Proto::QuestText::CopyFrom(Caver::Proto::QuestText const&)
// source: libswordigo_v1.4.12.so.c:222861-222870 (impl)
// address: 0x00241fb7
void __thiscall Caver::Proto::QuestText::CopyFrom(QuestText *this,QuestText *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::QuestText::Swap(Caver::Proto::QuestText*)
// source: libswordigo_v1.4.12.so.c:222886-222906 (impl)
// address: 0x00241fdd
void __thiscall Caver::Proto::QuestText::Swap(QuestText *this,QuestText *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x18),(RepeatedPtrFieldBase *)(param_1 + 0x18));
    uVar1 = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


