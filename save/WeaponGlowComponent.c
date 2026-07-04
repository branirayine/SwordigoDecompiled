// Caver::WeaponGlowComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:193183-193187 (impl)
undefined8 Caver::WeaponGlowComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::WeaponGlowComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:281443-281578 (impl)
// const

void __thiscall
Caver::Proto::WeaponGlowComponent::SerializeWithCachedSizes
          (WeaponGlowComponent *this,CodedOutputStream *param_1)

{
  WeaponGlowComponent *pWVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x24);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    pWVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pWVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pWVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
                    // catch() { ... } // from try @ 0042c008 with catch @ 0042c388
  if ((uVar2 >> 2 & 1) != 0) {
    pWVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pWVar1 = this;
    }
                    // try { // try from 0042c3ac to 0052c3b3 has its CatchHandler @ 0042c470
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pWVar1 + 0x18),param_1);
                    // try { // try from 0042c3b4 to 0052c45f has its CatchHandler @ 0042bf34
    uVar2 = *(uint *)(this + 0x24);
  }
                    // catch() { ... } // from try @ 0042bf88 with catch @ 0042c3b8
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
                    // catch() { ... } // from try @ 0042bf9c with catch @ 0042c3bc
  google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x20),param_1);
  return;
}



// Caver::Proto::WeaponGlowComponent::ByteSize() const

void __thiscall Caver::Proto::WeaponGlowComponent::ByteSize(WeaponGlowComponent *this)

{
  WeaponGlowComponent *pWVar1;
  WeaponGlowComponent WVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  WVar2 = this[0x24];
  uVar6 = (uint)(byte)WVar2;
  if (WVar2 == (WeaponGlowComponent)0x0) {
    iVar3 = 0;
    goto LAB_0042c4e8;
  }
  if (((byte)WVar2 & 1) == 0) {
    iVar3 = 0;
joined_r0x0042c428:
                    // catch() { ... } // from try @ 0042c260 with catch @ 0042c428
    if (((byte)WVar2 >> 1 & 1) != 0) {
LAB_0042c440:
                    // catch() { ... } // from try @ 0042c1cc with catch @ 0042c440
      pWVar1 = default_instance_;
      if (*(long *)(this + 0x10) != 0) {
        pWVar1 = this;
      }
      uVar4 = FloatColor::ByteSize(*(FloatColor **)(pWVar1 + 0x10));
                    // try { // try from 0042c460 to 0052c467 has its CatchHandler @ 0042c470
                    // try { // try from 0042c468 to 0052c473 has its CatchHandler @ 0042bf34
      if (uVar4 < 0x80) {
        iVar5 = 1;
                    // catch() { ... } // from try @ 0042c3ac with catch @ 0042c470
                    // catch() { ... } // from try @ 0042c460 with catch @ 0042c470
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      uVar6 = *(uint *)(this + 0x24);
      iVar3 = iVar3 + uVar4 + iVar5 + 1;
    }
  }
  else {
    uVar4 = *(uint *)(this + 0xc);
    if ((int)uVar4 < 0) {
      iVar3 = 0xb;
      goto joined_r0x0042c428;
    }
    if (uVar4 < 0x80) {
      iVar3 = 2;
      if (((byte)WVar2 >> 1 & 1) == 0) goto LAB_0042c48c;
      goto LAB_0042c440;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
                    // catch() { ... } // from try @ 0042c214 with catch @ 0042c434
    uVar6 = *(uint *)(this + 0x24);
    iVar3 = iVar3 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_0042c440;
  }
LAB_0042c48c:
  if ((uVar6 >> 2 & 1) != 0) {
    pWVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pWVar1 = this;
    }
    uVar4 = FloatColor::ByteSize(*(FloatColor **)(pWVar1 + 0x18));
    if (uVar4 < 0x80) {
      iVar5 = 1;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    }
    uVar6 = *(uint *)(this + 0x24);
    iVar3 = iVar3 + uVar4 + iVar5 + 1;
  }
  if ((uVar6 & 8) != 0) {
    iVar3 = iVar3 + 5;
  }
LAB_0042c4e8:
  *(int *)(this + 8) = iVar3;
  return;
}



// Caver::Proto::WeaponGlowComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



