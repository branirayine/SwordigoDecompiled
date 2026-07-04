// Caver::MagicBoltComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:139921-139925 (impl)
undefined8 Caver::MagicBoltComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::MagicBoltComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:288302-288440 (impl)
// const

void __thiscall
Caver::Proto::MagicBoltComponent::SerializeWithCachedSizes
          (MagicBoltComponent *this,CodedOutputStream *param_1)

{
  MagicBoltComponent *pMVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x24);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 1 & 1) != 0) {
                    // try { // try from 00433060 to 00533073 has its CatchHandler @ 00433098
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x24);
                    // try { // try from 00433074 to 0053309b has its CatchHandler @ 00433044
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 3 & 1) != 0) {
                    // catch() { ... } // from try @ 00433060 with catch @ 00433098
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (4,*(MessageLite **)(pMVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x20),param_1);
    return;
  }
                    // catch() { ... } // from try @ 00433074 with catch @ 00433044
  return;
}



// Caver::Proto::MagicBoltComponent::ByteSize() const

void __thiscall Caver::Proto::MagicBoltComponent::ByteSize(MagicBoltComponent *this)

{
  MagicBoltComponent *pMVar1;
  MagicBoltComponent MVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  MVar2 = this[0x24];
  uVar6 = (uint)(byte)MVar2;
  if (MVar2 == (MagicBoltComponent)0x0) {
    iVar3 = 0;
    goto LAB_0043321c;
  }
  if (((byte)MVar2 & 1) == 0) {
    iVar3 = 0;
joined_r0x00433134:
    if (((byte)MVar2 >> 1 & 1) != 0) {
LAB_00433100:
      uVar4 = *(uint *)(this + 0x10);
      if ((int)uVar4 < 0) {
        iVar5 = 0xb;
      }
      else if (uVar4 < 0x80) {
        iVar5 = 2;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
        uVar6 = *(uint *)(this + 0x24);
        iVar5 = iVar5 + 1;
      }
      iVar3 = iVar5 + iVar3;
    }
  }
  else {
    uVar4 = *(uint *)(this + 0xc);
    if ((int)uVar4 < 0) {
      iVar3 = 0xb;
      goto joined_r0x00433134;
    }
    if (uVar4 < 0x80) {
      iVar3 = 2;
      goto joined_r0x00433134;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    uVar6 = *(uint *)(this + 0x24);
    iVar3 = iVar3 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00433100;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar4 = *(uint *)(this + 0x14);
    if ((int)uVar4 < 0) {
      iVar3 = iVar3 + 0xb;
    }
    else if (uVar4 < 0x80) {
      iVar3 = iVar3 + 2;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      uVar6 = *(uint *)(this + 0x24);
      iVar3 = iVar5 + 1 + iVar3;
    }
  }
  if ((uVar6 >> 3 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    uVar4 = FloatColor::ByteSize(*(FloatColor **)(pMVar1 + 0x18));
    if (uVar4 < 0x80) {
      iVar5 = 1;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    }
    uVar6 = *(uint *)(this + 0x24);
    iVar3 = iVar3 + uVar4 + iVar5 + 1;
  }
  if ((uVar6 & 0x10) != 0) {
    iVar3 = iVar3 + 5;
  }
LAB_0043321c:
  *(int *)(this + 8) = iVar3;
  return;
}



// Caver::Proto::MagicBoltComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



