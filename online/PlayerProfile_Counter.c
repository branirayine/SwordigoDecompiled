// Caver::Proto::PlayerProfile_Counter::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218777-218781 (impl)
// address: 0x0023edc1
void Caver::Proto::PlayerProfile_Counter::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::PlayerProfile_Counter::PlayerProfile_Counter()
// source: libswordigo_v1.4.12.so.c:218869-218878 (impl)
// address: 0x0023ee3d
void __thiscall
Caver::Proto::PlayerProfile_Counter::PlayerProfile_Counter(PlayerProfile_Counter *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__PlayerProfile_Counter_007c6d30;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::PlayerProfile_Counter::SharedCtor()
// source: libswordigo_v1.4.12.so.c:218884-218891 (impl)
// address: 0x0023ee61
void __thiscall Caver::Proto::PlayerProfile_Counter::SharedCtor(PlayerProfile_Counter *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::PlayerProfile_Counter::MergeFrom(Caver::Proto::PlayerProfile_Counter const&)
// source: libswordigo_v1.4.12.so.c:218915-218966 (impl)
// address: 0x0023eebd
void __thiscall
Caver::Proto::PlayerProfile_Counter::MergeFrom
          (PlayerProfile_Counter *this,PlayerProfile_Counter *param_1)

{
  PlayerProfile_Counter PVar1;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0xe1);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  PVar1 = param_1[0x1c];
  uVar5 = (uint)(byte)PVar1;
  if (PVar1 != (PlayerProfile_Counter)0x0) {
    if (((byte)PVar1 & 1) != 0) {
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


// Caver::Proto::PlayerProfile_Counter::SharedDtor()
// source: libswordigo_v1.4.12.so.c:219022-219061 (impl)
// address: 0x0023efc1
void __thiscall Caver::Proto::PlayerProfile_Counter::SharedDtor(PlayerProfile_Counter *this)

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


// Caver::Proto::PlayerProfile_Counter::default_instance()
// source: libswordigo_v1.4.12.so.c:219129-219136 (impl)
// address: 0x0023f021
long Caver::Proto::PlayerProfile_Counter::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::PlayerProfile_Counter::Clear()
// source: libswordigo_v1.4.12.so.c:219159-219173 (impl)
// address: 0x0023f07d
void __thiscall Caver::Proto::PlayerProfile_Counter::Clear(PlayerProfile_Counter *this)

{
  long *plVar1;
  
  if (this[0x1c] != (PlayerProfile_Counter)0x0) {
    if ((((byte)this[0x1c] & 1) != 0) &&
       (plVar1 = *(long **)(this + 0x10), plVar1 != &_default_name_)) {
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
    }
    *(undefined4 *)(this + 0x18) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::PlayerProfile_Counter::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:219179-219282 (impl)
// address: 0x0023f0b5
void __thiscall
Caver::Proto::PlayerProfile_Counter::MergePartialFromCodedStream
          (PlayerProfile_Counter *this,CodedInputStream *param_1)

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
LAB_003e903c:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar1 = *pbVar10, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_003e907c;
LAB_003e9188:
      uVar5 = 1;
      goto LAB_003e918c;
    }
    uVar7 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar1 == 0) goto LAB_003e9188;
LAB_003e907c:
    iVar3 = (int)(uVar7 >> 3);
    uVar6 = (uint)uVar7;
    if (iVar3 != 1) {
      if ((iVar3 == 2) && ((uVar7 & 7) == 0)) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) {
LAB_003e90a4:
          if ((char)*pbVar10 < '\0') goto LAB_003e912c;
          pbVar11 = pbVar10 + 1;
          local_4c = (uint)*pbVar10;
          *(byte **)(param_1 + 8) = pbVar11;
        }
        else {
LAB_003e912c:
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar4 & 1) == 0) goto LAB_003e9180;
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        *(uint *)(this + 0x18) = local_4c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
        if ((pbVar11 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003e918c:
          if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      else {
LAB_003e916c:
        if ((uVar6 & 7) == 4) goto LAB_003e9188;
        uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
        if ((uVar4 & 1) == 0) goto LAB_003e9180;
      }
      goto LAB_003e903c;
    }
    if ((uVar6 & 7) != 2) goto LAB_003e916c;
    psVar8 = *(string **)(this + 0x10);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    if (psVar8 == (string *)&_default_name_) {
      psVar8 = operator_new(8);
      *(undefined1 **)psVar8 = &DAT_007fd2f8;
      *(string **)(this + 0x10) = psVar8;
    }
    uVar4 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
    if ((uVar4 & 1) == 0) {
LAB_003e9180:
      uVar5 = 0;
      goto LAB_003e918c;
    }
    pbVar10 = *(byte **)(param_1 + 8);
    pbVar9 = *(byte **)(param_1 + 0x10);
    if ((pbVar10 < pbVar9) && (*pbVar10 == 0x10)) {
      pbVar10 = pbVar10 + 1;
      *(byte **)(param_1 + 8) = pbVar10;
      if (pbVar10 < pbVar9) goto LAB_003e90a4;
      goto LAB_003e912c;
    }
  } while( true );
}


// Caver::Proto::PlayerProfile_Counter::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:219287-219306 (impl)
// const

void __thiscall
Caver::Proto::PlayerProfile_Counter::SerializeWithCachedSizes
          (PlayerProfile_Counter *this,CodedOutputStream *param_1)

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


// Caver::Proto::PlayerProfile_Counter::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:219368-219375 (impl)
// address: 0x0023f275
void Caver::Proto::PlayerProfile_Counter::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  PlayerProfile_Counter *in_x1;
  
  MergeFrom((PlayerProfile_Counter *)param_1,in_x1);
  return;
}


// Caver::Proto::PlayerProfile_Counter::CopyFrom(Caver::Proto::PlayerProfile_Counter const&)
// source: libswordigo_v1.4.12.so.c:219381-219392 (impl)
// address: 0x0023f279
void __thiscall
Caver::Proto::PlayerProfile_Counter::CopyFrom
          (PlayerProfile_Counter *this,PlayerProfile_Counter *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::PlayerProfile_Counter::Swap(Caver::Proto::PlayerProfile_Counter*)
// source: libswordigo_v1.4.12.so.c:219408-219431 (impl)
// address: 0x0023f29f
void __thiscall
Caver::Proto::PlayerProfile_Counter::Swap
          (PlayerProfile_Counter *this,PlayerProfile_Counter *param_1)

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


