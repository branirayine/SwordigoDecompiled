// Caver::TouchableComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:89865-89869 (impl)
undefined8 Caver::TouchableComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::TouchableComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:284523-284597 (impl)
// const

void __thiscall
Caver::Proto::TouchableComponent::SerializeWithCachedSizes
          (TouchableComponent *this,CodedOutputStream *param_1)

{
  TouchableComponent *pTVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x18);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(1,*(float *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x18);
  }
  if ((uVar2 >> 1 & 1) == 0) {
                    // catch() { ... } // from try @ 0042f394 with catch @ 0042f364
    return;
  }
  pTVar1 = default_instance_;
                    // try { // try from 0042f380 to 0052f393 has its CatchHandler @ 0042f3b8
  if (*(long *)(this + 0x10) != 0) {
    pTVar1 = this;
  }
                    // try { // try from 0042f394 to 0052f3bb has its CatchHandler @ 0042f364
  google::protobuf::internal::WireFormatLite::WriteMessage
            (2,*(MessageLite **)(pTVar1 + 0x10),param_1);
  return;
}



// Caver::Proto::TouchableComponent::ByteSize() const

uint __thiscall Caver::Proto::TouchableComponent::ByteSize(TouchableComponent *this)

{
  TouchableComponent *pTVar1;
  TouchableComponent TVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  TVar2 = this[0x18];
  if ((byte)TVar2 == 0) {
    uVar5 = 0;
  }
  else {
                    // catch() { ... } // from try @ 0042f380 with catch @ 0042f3b8
    uVar5 = -((byte)TVar2 & 1) & 5;
    if (((byte)TVar2 >> 1 & 1) != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042f478 with catch @ 0042f3c8
                    // catch(type#1 @ 00000000) { ... } // from try @ 0042f578 with catch @ 0042f3c8
      pTVar1 = default_instance_;
      if (*(long *)(this + 0x10) != 0) {
        pTVar1 = this;
      }
      uVar3 = Program::ByteSize(*(Program **)(pTVar1 + 0x10));
      if (uVar3 < 0x80) {
        iVar4 = 1;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar5 = uVar5 + uVar3 + iVar4 + 1;
    }
  }
  *(uint *)(this + 8) = uVar5;
  return uVar5;
}



// Caver::Proto::TouchableComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



