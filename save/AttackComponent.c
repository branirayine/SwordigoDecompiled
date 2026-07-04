// Caver::AttackComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:149487-149491 (impl)
undefined8 Caver::AttackComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::AttackComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:274421-274637 (impl)
// const

void __thiscall
Caver::Proto::AttackComponent::SerializeWithCachedSizes
          (AttackComponent *this,CodedOutputStream *param_1)

{
  AttackComponent *pAVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x48);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x14),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(4,*(int *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x28),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 6 & 1) != 0) {
                    // catch() { ... } // from try @ 00426358 with catch @ 0042628c
                    // catch() { ... } // from try @ 004264bc with catch @ 0042628c
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x2c),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 8 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(8,*(float *)(this + 0x34),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 0xb & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(9,*(float *)(this + 0x40),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 0xc & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(10,*(float *)(this + 0x44),param_1);
                    // try { // try from 004262f4 to 005262f7 has its CatchHandler @ 004263e4
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 4 & 1) != 0) {
                    // try { // try from 00426300 to 00526307 has its CatchHandler @ 00426418
    pAVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pAVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (0xb,*(MessageLite **)(pAVar1 + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 9 & 1) != 0) {
                    // try { // try from 00426330 to 00526357 has its CatchHandler @ 00426410
    google::protobuf::internal::WireFormatLite::WriteFloat(0xc,*(float *)(this + 0x38),param_1);
    uVar2 = *(uint *)(this + 0x48);
  }
  if ((uVar2 >> 10 & 1) != 0) {
                    // try { // try from 00426358 to 005263ef has its CatchHandler @ 0042628c
    google::protobuf::internal::WireFormatLite::WriteFloat(0xd,*(float *)(this + 0x3c),param_1);
    return;
  }
  return;
}



// WARNING: Type propagation algorithm not settling
// Caver::Proto::AttackComponent::ByteSize() const

void __thiscall Caver::Proto::AttackComponent::ByteSize(AttackComponent *this)

{
  AttackComponent *pAVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(this + 0x48);
  if ((uVar5 & 0xff) == 0) {
    iVar2 = 0;
  }
  else {
    if ((uVar5 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = *(uint *)(this + 0xc);
      if ((int)uVar3 < 0) {
        iVar2 = 0xb;
      }
      else if (uVar3 < 0x80) {
        iVar2 = 2;
      }
      else {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar5 = *(uint *)(this + 0x48);
        iVar2 = iVar2 + 1;
      }
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar3 = *(uint *)(this + 0x10);
      if ((int)uVar3 < 0) {
        iVar4 = 0xb;
      }
      else if (uVar3 < 0x80) {
        iVar4 = 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
                    // catch() { ... } // from try @ 004262f4 with catch @ 004263e4
        uVar5 = *(uint *)(this + 0x48);
        iVar4 = iVar4 + 1;
      }
      iVar2 = iVar4 + iVar2;
    }
                    // try { // try from 004263f0 to 005263f7 has its CatchHandler @ 004263fc
    if ((uVar5 >> 2 & 1) != 0) {
      uVar3 = *(uint *)(this + 0x14);
      if ((int)uVar3 < 0) {
        iVar2 = iVar2 + 0xb;
                    // try { // try from 00426444 to 005264bb has its CatchHandler @ 004264dc
      }
      else if (uVar3 < 0x80) {
                    // catch() { ... } // from try @ 00426330 with catch @ 00426410
        iVar2 = iVar2 + 2;
                    // catch() { ... } // from try @ 00426300 with catch @ 00426418
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar5 = *(uint *)(this + 0x48);
        iVar2 = iVar4 + 1 + iVar2;
      }
    }
    if ((uVar5 >> 3 & 1) != 0) {
      uVar3 = *(uint *)(this + 0x18);
      if ((int)uVar3 < 0) {
        iVar2 = iVar2 + 0xb;
      }
      else if (uVar3 < 0x80) {
        iVar2 = iVar2 + 2;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
        uVar5 = *(uint *)(this + 0x48);
        iVar2 = iVar4 + 1 + iVar2;
      }
    }
    if ((uVar5 >> 4 & 1) != 0) {
      pAVar1 = default_instance_;
      if (*(long *)(this + 0x20) != 0) {
        pAVar1 = this;
      }
      uVar3 = Program::ByteSize(*(Program **)(pAVar1 + 0x20));
                    // try { // try from 004264bc to 005264df has its CatchHandler @ 0042628c
      if (uVar3 < 0x80) {
        iVar4 = 1;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar5 = *(uint *)(this + 0x48);
                    // catch() { ... } // from try @ 00426444 with catch @ 004264dc
                    // catch() { ... } // from try @ 004264f4 with catch @ 004264e0
      iVar2 = iVar2 + uVar3 + iVar4 + 1;
    }
                    // try { // try from 004264f0 to 005264f3 has its CatchHandler @ 00426504
    if ((uVar5 & 0x20) != 0) {
      iVar2 = iVar2 + 5;
    }
                    // try { // try from 004264f4 to 00526517 has its CatchHandler @ 004264e0
    if ((uVar5 & 0x40) != 0) {
      iVar2 = iVar2 + 5;
    }
                    // catch() { ... } // from try @ 004264f0 with catch @ 00426504
    if ((uVar5 & 0x80) != 0) {
      iVar2 = iVar2 + 5;
    }
  }
  if ((uVar5 & 0xff00) != 0) {
    if ((uVar5 & 0x100) != 0) {
      iVar2 = iVar2 + 5;
    }
    if ((uVar5 & 0x200) != 0) {
      iVar2 = iVar2 + 5;
    }
    if ((uVar5 & 0x400) != 0) {
      iVar2 = iVar2 + 5;
    }
    if ((uVar5 & 0x800) != 0) {
      iVar2 = iVar2 + 5;
    }
    if ((uVar5 & 0x1000) != 0) {
      iVar2 = iVar2 + 5;
    }
  }
  *(int *)(this + 8) = iVar2;
  return;
}



// Caver::Proto::AttackComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



