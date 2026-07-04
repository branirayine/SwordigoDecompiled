// Caver::Proto::GameOptions::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:216874-216940 (impl)
// const

void __thiscall
Caver::Proto::GameOptions::SerializeWithCachedSizes(GameOptions *this,CodedOutputStream *param_1)

{
  GameOptions *pGVar1;
  uint uVar2;
  long lVar3;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteMessage
                (1,*(MessageLite **)(*(long *)(this + 0x10) + lVar3 * 8),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x18));
  }
  uVar2 = *(uint *)(this + 0x6c);
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(2,(bool)this[0x48],param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(3,(bool)this[0x49],param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x4c),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x50),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    pGVar1 = default_instance_;
    if (*(long *)(this + 0x58) != 0) {
      pGVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (6,*(MessageLite **)(pGVar1 + 0x58),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    pGVar1 = default_instance_;
    if (*(long *)(this + 0x60) != 0) {
      pGVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (7,*(MessageLite **)(pGVar1 + 0x60),param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(8,(bool)this[0x68],param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(9,(bool)this[0x69],param_1);
    uVar2 = *(uint *)(this + 0x6c);
  }
  if ((uVar2 >> 9 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteBool(10,(bool)this[0x6a],param_1);
    return;
  }
  return;
}


// Caver::GameOptions::SaveToFile()
// source: libswordigo_v1.4.12.so.c:371430-371448 (impl)
// address: 0x002a09b5
void __thiscall Caver::GameOptions::SaveToFile(GameOptions *this)

{
  long lVar1;
  GameOptions aGStack_98 [112];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Proto::GameOptions::GameOptions(aGStack_98);
  SaveToProtobufMessage(this,aGStack_98);
  SaveProtobufMessageToFile((MessageLite *)aGStack_98,(string *)this);
  Proto::GameOptions::~GameOptions(aGStack_98);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


