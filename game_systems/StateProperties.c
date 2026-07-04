// Caver::Proto::StateProperties::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:218787-218791 (impl)
// address: 0x0023edc3
void Caver::Proto::StateProperties::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::StateProperties::StateProperties()
// source: libswordigo_v1.4.12.so.c:221413-221423 (impl)
// address: 0x002411a1
void __thiscall Caver::Proto::StateProperties::StateProperties(StateProperties *this)

{
  *(StateProperties **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined ***)this = &PTR__StateProperties_007c6e20;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::StateProperties::SharedCtor()
// source: libswordigo_v1.4.12.so.c:221429-221435 (impl)
// address: 0x002411c9
void __thiscall Caver::Proto::StateProperties::SharedCtor(StateProperties *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::StateProperties::StateProperties(Caver::Proto::StateProperties const&)
// source: libswordigo_v1.4.12.so.c:221441-221453 (impl)
// address: 0x002411d1
void __thiscall
Caver::Proto::StateProperties::StateProperties(StateProperties *this,StateProperties *param_1)

{
  *(StateProperties **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined ***)this = &PTR__StateProperties_007c6e20;
  *(undefined4 *)(this + 0x48) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::StateProperties::MergeFrom(Caver::Proto::StateProperties const&)
// source: libswordigo_v1.4.12.so.c:221459-221487 (impl)
// address: 0x00241229
void __thiscall
Caver::Proto::StateProperties::MergeFrom(StateProperties *this,StateProperties *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc",0x419);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x10),(RepeatedPtrField *)(param_1 + 0x10));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::StateProperties::SharedDtor()
// source: libswordigo_v1.4.12.so.c:221520-221524 (impl)
// address: 0x00241351
void Caver::Proto::StateProperties::SharedDtor(void)

{
  return;
}


// Caver::Proto::StateProperties::default_instance()
// source: libswordigo_v1.4.12.so.c:221553-221560 (impl)
// address: 0x00241379
long Caver::Proto::StateProperties::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::StateProperties::Clear()
// source: libswordigo_v1.4.12.so.c:221585-221602 (impl)
// address: 0x002413d5
void __thiscall Caver::Proto::StateProperties::Clear(StateProperties *this)

{
  long *plVar1;
  long lVar2;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar2 = 0;
    do {
      plVar1 = *(long **)(*(long *)(this + 0x10) + lVar2 * 8);
      FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::StateProperties::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:221608-221675 (impl)
// address: 0x002413e9
undefined8 __thiscall
Caver::Proto::StateProperties::MergePartialFromCodedStream
          (StateProperties *this,CodedInputStream *param_1)

{
  int iVar1;
  byte *pbVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  ulong uVar6;
  string *psVar7;
  int iVar8;
  
  do {
    while ((pbVar2 = *(byte **)(param_1 + 8), pbVar2 < *(byte **)(param_1 + 0x10) &&
           (bVar4 = *pbVar2, -1 < (char)bVar4))) {
      uVar5 = (uint)bVar4;
      *(uint *)(param_1 + 0x20) = (uint)bVar4;
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      if (bVar4 == 10) goto LAB_003ec2f0;
LAB_003ec2ac:
      if ((uVar5 == 0) || ((uVar5 & 7) == 4)) {
        return 1;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
      if ((uVar6 & 1) == 0) {
        return 0;
      }
    }
    uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar5;
    if (uVar5 != 10) goto LAB_003ec2ac;
LAB_003ec2f0:
    while( true ) {
      iVar1 = *(int *)(this + 0x18);
      iVar8 = *(int *)(this + 0x1c);
      if (iVar1 < iVar8) {
        *(int *)(this + 0x18) = iVar1 + 1;
        psVar7 = *(string **)(*(long *)(this + 0x10) + (long)iVar1 * 8);
      }
      else {
        if (iVar8 == *(int *)(this + 0x20)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x10),iVar8 + 1);
          iVar8 = *(int *)(this + 0x1c);
        }
        *(int *)(this + 0x1c) = iVar8 + 1;
        psVar7 = (string *)google::protobuf::internal::StringTypeHandlerBase::New();
        iVar1 = *(int *)(this + 0x18);
        *(int *)(this + 0x18) = iVar1 + 1;
        *(string **)(*(long *)(this + 0x10) + (long)iVar1 * 8) = psVar7;
      }
      uVar6 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar7);
      if ((uVar6 & 1) == 0) {
        return 0;
      }
      pcVar3 = *(char **)(param_1 + 8);
      if ((*(char **)(param_1 + 0x10) <= pcVar3) || (*pcVar3 != '\n')) break;
      *(char **)(param_1 + 8) = pcVar3 + 1;
    }
    if ((pcVar3 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      param_1[0x24] = (CodedInputStream)0x1;
      return 1;
    }
  } while( true );
}


// Caver::Proto::StateProperties::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:221680-221698 (impl)
// const

void __thiscall
Caver::Proto::StateProperties::SerializeWithCachedSizes
          (StateProperties *this,CodedOutputStream *param_1)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteString
                (1,*(string **)(*(long *)(this + 0x10) + lVar1 * 8),param_1);
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  return;
}


// Caver::Proto::StateProperties::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:221741-221748 (impl)
// address: 0x00241531
void Caver::Proto::StateProperties::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  StateProperties *in_x1;
  
  MergeFrom((StateProperties *)param_1,in_x1);
  return;
}


// Caver::Proto::StateProperties::CopyFrom(Caver::Proto::StateProperties const&)
// source: libswordigo_v1.4.12.so.c:221754-221764 (impl)
// address: 0x00241535
void __thiscall
Caver::Proto::StateProperties::CopyFrom(StateProperties *this,StateProperties *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::StateProperties::Swap(Caver::Proto::StateProperties*)
// source: libswordigo_v1.4.12.so.c:221780-221796 (impl)
// address: 0x0024155b
void __thiscall Caver::Proto::StateProperties::Swap(StateProperties *this,StateProperties *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(this + 0x48);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::StateProperties::StateProperties()
// source: libswordigo_v1.4.12.so.c:382035-382054 (impl)
// address: 0x002a7281
void __thiscall Caver::StateProperties::StateProperties(StateProperties *this)

{
  StateProperties *pSVar1;
  
                    // try { // try from 004c3e28 to 005c3e33 has its CatchHandler @ 004c3464
  pSVar1 = this + 8;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(StateProperties **)(this + 0x18) = pSVar1;
                    // catch() { ... } // from try @ 004c3c48 with catch @ 004c3e30
  *(StateProperties **)(this + 0x20) = pSVar1;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}



// Caver::StateProperties::LoadFromProtobufMessage(Caver::Proto::StateProperties const&)



// Caver::StateProperties::AddFlag(std::string const&)
// source: libswordigo_v1.4.12.so.c:382075-382082 (impl)
void Caver::StateProperties::AddFlag(string *param_1)

{
  string *in_x1;
  
  std::set<>::insert((set<> *)param_1,in_x1);
  return;
}


// Caver::StateProperties::HasFlag(std::string const&)
// source: libswordigo_v1.4.12.so.c:382129-382136 (impl)
bool __thiscall Caver::StateProperties::HasFlag(StateProperties *this,string *param_1)

{
  StateProperties *pSVar1;
  
  pSVar1 = (StateProperties *)std::_Rb_tree<>::find((_Rb_tree<> *)this,param_1);
  return this + 8 != pSVar1;
}


