// Caver::SimpleGlowComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:173199-173203 (impl)
undefined8 Caver::SimpleGlowComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::SimpleGlowComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:270002-270058 (impl)
// const

void __thiscall
Caver::Proto::SimpleGlowComponent::SerializeWithCachedSizes
          (SimpleGlowComponent *this,CodedOutputStream *param_1)

{
  SimpleGlowComponent *pSVar1;
  uint uVar2;
  
                    // catch() { ... } // from try @ 00422240 with catch @ 00422608
  uVar2 = *(uint *)(this + 0x38);
  if ((uVar2 & 1) != 0) {
                    // catch() { ... } // from try @ 0042221c with catch @ 00422640
                    // catch() { ... } // from try @ 004221c0 with catch @ 00422644
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (1,*(MessageLite **)(pSVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(2,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x1c),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 3 & 1) != 0) {
                    // catch() { ... } // from try @ 00422194 with catch @ 004226a0
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x34),param_1);
                    // catch() { ... } // from try @ 00422170 with catch @ 004226d8
    uVar2 = *(uint *)(this + 0x38);
  }
                    // catch() { ... } // from try @ 00422108 with catch @ 004226dc
  if ((uVar2 >> 4 & 1) != 0) {
    pSVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (7,*(MessageLite **)(pSVar1 + 0x28),param_1);
    return;
  }
  return;
}


