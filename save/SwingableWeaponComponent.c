// Caver::SwingableWeaponComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:189719-189723 (impl)
undefined8 Caver::SwingableWeaponComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::SwingableWeaponComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:279398-279668 (impl)
// const

void __thiscall
Caver::Proto::SwingableWeaponComponent::SerializeWithCachedSizes
          (SwingableWeaponComponent *this,CodedOutputStream *param_1)

{
  SwingableWeaponComponent *pSVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x44);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x2c),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 10 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x38),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(5,*(int *)(this + 0x3c),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(6,*(int *)(this + 0x40),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(7,*(int *)(this + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(8,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 9 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(9,*(int *)(this + 0x34),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(10,*(float *)(this + 0x14),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0xb,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(0xc,*(float *)(this + 0x1c),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 6 & 1) != 0) {
                    // catch() { ... } // from try @ 0042a508 with catch @ 0042a4bc
    google::protobuf::internal::WireFormatLite::WriteFloat(0xd,*(float *)(this + 0x28),param_1);
    uVar2 = *(uint *)(this + 0x44);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    pSVar1 = default_instance_;
                    // try { // try from 0042a4e0 to 0052a4f3 has its CatchHandler @ 0042a5f8
    if (*(long *)(this + 0x20) != 0) {
      pSVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (0xe,*(MessageLite **)(pSVar1 + 0x20),param_1);
    return;
  }
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::SwingableWeaponComponent::ByteSize() const

int __thiscall Caver::Proto::SwingableWeaponComponent::ByteSize(SwingableWeaponComponent *this)

{
  SwingableWeaponComponent *pSVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
                    // try { // try from 0042a4f8 to 0052a507 has its CatchHandler @ 0042a588
                    // try { // try from 0042a508 to 0052a5fb has its CatchHandler @ 0042a4bc
  uVar5 = *(uint *)(this + 0x44);
  if ((uVar5 & 0xff) == 0) {
    iVar3 = 0;
  }
  else {
    if ((uVar5 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      uVar2 = *(uint *)(this + 0xc);
      if ((int)uVar2 < 0) {
        iVar3 = 0xb;
      }
      else if (uVar2 < 0x80) {
        iVar3 = 2;
      }
      else {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar5 = *(uint *)(this + 0x44);
        iVar3 = iVar3 + 1;
      }
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar2 = *(uint *)(this + 0x10);
      if ((int)uVar2 < 0) {
        iVar4 = 10;
      }
      else if (uVar2 < 0x80) {
        iVar4 = 1;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
                    // catch() { ... } // from try @ 0042a4f8 with catch @ 0042a588
        uVar5 = *(uint *)(this + 0x44);
      }
      iVar3 = iVar3 + iVar4 + 1;
    }
    if ((uVar5 & 4) != 0) {
      iVar3 = iVar3 + 5;
    }
    if ((uVar5 & 8) != 0) {
      iVar3 = iVar3 + 5;
    }
    if ((uVar5 & 0x10) != 0) {
      iVar3 = iVar3 + 5;
    }
    if ((uVar5 >> 5 & 1) != 0) {
      pSVar1 = default_instance_;
      if (*(long *)(this + 0x20) != 0) {
        pSVar1 = this;
      }
      uVar2 = FloatColor::ByteSize(*(FloatColor **)(pSVar1 + 0x20));
      if (uVar2 < 0x80) {
        iVar4 = 1;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
      }
                    // catch() { ... } // from try @ 0042a4e0 with catch @ 0042a5f8
      uVar5 = *(uint *)(this + 0x44);
                    // try { // try from 0042a5fc to 0052a67b has its CatchHandler @ 0042a5fc
                    // catch() { ... } // from try @ 0042a5fc with catch @ 0042a5fc
                    // catch() { ... } // from try @ 0042a688 with catch @ 0042a5fc
                    // catch() { ... } // from try @ 0042a844 with catch @ 0042a5fc
                    // catch() { ... } // from try @ 0042a954 with catch @ 0042a5fc
      iVar3 = iVar3 + uVar2 + iVar4 + 1;
    }
    if ((uVar5 & 0x40) != 0) {
      iVar3 = iVar3 + 5;
    }
    if ((uVar5 >> 7 & 1) != 0) {
      uVar2 = *(uint *)(this + 0x2c);
      if ((int)uVar2 < 0) {
        iVar4 = 0xb;
      }
      else if (uVar2 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar5 = *(uint *)(this + 0x44);
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 + iVar3;
    }
  }
  if ((uVar5 & 0xff00) != 0) {
    if ((uVar5 >> 8 & 1) != 0) {
      uVar2 = *(uint *)(this + 0x30);
      if ((int)uVar2 < 0) {
        iVar3 = iVar3 + 0xb;
      }
      else if (uVar2 < 0x80) {
        iVar3 = iVar3 + 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar5 = *(uint *)(this + 0x44);
        iVar3 = iVar4 + 1 + iVar3;
      }
    }
    if ((uVar5 >> 9 & 1) != 0) {
      uVar2 = *(uint *)(this + 0x34);
      if ((int)uVar2 < 0) {
        iVar3 = iVar3 + 0xb;
      }
      else if (uVar2 < 0x80) {
        iVar3 = iVar3 + 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar5 = *(uint *)(this + 0x44);
        iVar3 = iVar4 + 1 + iVar3;
      }
    }
    if ((uVar5 >> 10 & 1) != 0) {
      uVar2 = *(uint *)(this + 0x38);
      if ((int)uVar2 < 0) {
        iVar3 = iVar3 + 0xb;
      }
      else if (uVar2 < 0x80) {
        iVar3 = iVar3 + 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar5 = *(uint *)(this + 0x44);
        iVar3 = iVar4 + 1 + iVar3;
      }
    }
    if ((uVar5 >> 0xb & 1) != 0) {
      uVar2 = *(uint *)(this + 0x3c);
      if ((int)uVar2 < 0) {
        iVar3 = iVar3 + 0xb;
      }
      else if (uVar2 < 0x80) {
        iVar3 = iVar3 + 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar5 = *(uint *)(this + 0x44);
        iVar3 = iVar4 + 1 + iVar3;
      }
    }
    if ((uVar5 >> 0xc & 1) != 0) {
      uVar5 = *(uint *)(this + 0x40);
                    // try { // try from 0042a67c to 0052a687 has its CatchHandler @ 0042a928
      if ((int)uVar5 < 0) {
        iVar4 = 0xb;
      }
      else if (uVar5 < 0x80) {
                    // try { // try from 0042a688 to 0052a83f has its CatchHandler @ 0042a5fc
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar5);
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar4 + iVar3;
    }
  }
  *(int *)(this + 8) = iVar3;
  return iVar3;
}



// Caver::Proto::SwingableWeaponComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::SwingableWeaponComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SwingableWeaponComponent *in_x1;
  
  MergeFrom((SwingableWeaponComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::SwingableWeaponComponent::CopyFrom(Caver::Proto::SwingableWeaponComponent const&)



