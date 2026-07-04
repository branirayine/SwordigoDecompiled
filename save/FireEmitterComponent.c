// Caver::FireEmitterComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:162633-162637 (impl)
undefined8 Caver::FireEmitterComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::FireEmitterComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:269146-269361 (impl)
// const

void __thiscall
Caver::Proto::FireEmitterComponent::SerializeWithCachedSizes
          (FireEmitterComponent *this,CodedOutputStream *param_1)

{
  FireEmitterComponent *pFVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x40);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 2 & 1) != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004217ac with catch @ 00421820
                    // catch(type#1 @ 00000000) { ... } // from try @ 00421760 with catch @ 00421828
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pFVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pFVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(3,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pFVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (5,*(MessageLite **)(pFVar1 + 0x28),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x30),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 6 & 1) != 0) {
                    // try { // try from 004218a8 to 005218b3 has its CatchHandler @ 004218d4
    google::protobuf::internal::WireFormatLite::WriteFloat(7,*(float *)(this + 0x34),param_1);
                    // try { // try from 004218b4 to 005218d7 has its CatchHandler @ 004216fc
    uVar2 = *(uint *)(this + 0x40);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    pFVar1 = default_instance_;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004218a8 with catch @ 004218d4
                    // catch() { ... } // from try @ 004218ec with catch @ 004218d8
    if (*(long *)(this + 0x38) != 0) {
      pFVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (8,*(MessageLite **)(pFVar1 + 0x38),param_1);
    uVar2 = *(uint *)(this + 0x40);
  }
                    // try { // try from 004218e8 to 005218eb has its CatchHandler @ 004218fc
  if ((uVar2 >> 3 & 1) == 0) {
    return;
  }
                    // try { // try from 004218ec to 0052190f has its CatchHandler @ 004218d8
                    // catch() { ... } // from try @ 004218e8 with catch @ 004218fc
  pFVar1 = default_instance_;
  if (*(long *)(this + 0x20) != 0) {
    pFVar1 = this;
  }
                    // try { // try from 00421910 to 0052192b has its CatchHandler @ 00421910
                    // catch() { ... } // from try @ 00421910 with catch @ 00421910
                    // catch() { ... } // from try @ 00421930 with catch @ 00421910
  google::protobuf::internal::WireFormatLite::WriteMessage
            (9,*(MessageLite **)(pFVar1 + 0x20),param_1);
  return;
}



// Caver::Proto::FireEmitterComponent::ByteSize() const

int __thiscall Caver::Proto::FireEmitterComponent::ByteSize(FireEmitterComponent *this)

{
  FireEmitterComponent *pFVar1;
  FireEmitterComponent FVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
                    // try { // try from 0042192c to 0052192f has its CatchHandler @ 0042194c
                    // try { // try from 00421930 to 0052195f has its CatchHandler @ 00421910
  FVar2 = this[0x40];
  uVar6 = (uint)(byte)FVar2;
  if (FVar2 == (FireEmitterComponent)0x0) {
    iVar5 = 0;
    goto LAB_00421b04;
  }
  if (((byte)FVar2 & 1) == 0) {
    iVar5 = 0;
joined_r0x00421978:
    if (((byte)FVar2 >> 1 & 1) != 0) {
LAB_00421944:
      uVar3 = *(uint *)(this + 0x10);
      if ((int)uVar3 < 0) {
        iVar4 = 0xb;
      }
      else {
                    // catch() { ... } // from try @ 0042192c with catch @ 0042194c
        if (uVar3 < 0x80) {
          iVar4 = 2;
        }
        else {
          iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
          uVar6 = *(uint *)(this + 0x40);
          iVar4 = iVar4 + 1;
        }
      }
      iVar5 = iVar4 + iVar5;
    }
  }
  else {
    uVar3 = *(uint *)(this + 0xc);
    if ((int)uVar3 < 0) {
      iVar5 = 0xb;
      goto joined_r0x00421978;
    }
    if (uVar3 < 0x80) {
      iVar5 = 2;
      goto joined_r0x00421978;
    }
    iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    uVar6 = *(uint *)(this + 0x40);
    iVar5 = iVar5 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00421944;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pFVar1 = this;
    }
    uVar3 = Vector2::ByteSize(*(Vector2 **)(pFVar1 + 0x18));
    if (uVar3 < 0x80) {
                    // catch() { ... } // from try @ 00421a10 with catch @ 004219e0
      iVar4 = 1;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    }
    uVar6 = *(uint *)(this + 0x40);
                    // try { // try from 004219fc to 00521a0f has its CatchHandler @ 00421a34
    iVar5 = iVar5 + uVar3 + iVar4 + 1;
  }
  if ((uVar6 >> 3 & 1) != 0) {
                    // try { // try from 00421a10 to 00521a37 has its CatchHandler @ 004219e0
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pFVar1 = this;
    }
    uVar3 = Vector3::ByteSize(*(Vector3 **)(pFVar1 + 0x20));
    if (uVar3 < 0x80) {
      iVar4 = 1;
                    // catch() { ... } // from try @ 004219fc with catch @ 00421a34
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    }
    uVar6 = *(uint *)(this + 0x40);
    iVar5 = iVar5 + uVar3 + iVar4 + 1;
  }
  if ((uVar6 >> 4 & 1) != 0) {
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x28) != 0) {
      pFVar1 = this;
    }
    uVar3 = FloatColor::ByteSize(*(FloatColor **)(pFVar1 + 0x28));
    if (uVar3 < 0x80) {
      iVar4 = 1;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    }
    uVar6 = *(uint *)(this + 0x40);
    iVar5 = iVar5 + uVar3 + iVar4 + 1;
  }
  if ((uVar6 & 0x20) != 0) {
    iVar5 = iVar5 + 5;
  }
  if ((uVar6 & 0x40) != 0) {
    iVar5 = iVar5 + 5;
  }
  if ((uVar6 >> 7 & 1) != 0) {
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x38) != 0) {
      pFVar1 = this;
    }
    uVar6 = Vector3::ByteSize(*(Vector3 **)(pFVar1 + 0x38));
    if (uVar6 < 0x80) {
      iVar4 = 1;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
    }
    iVar5 = iVar5 + uVar6 + iVar4 + 1;
  }
LAB_00421b04:
  *(int *)(this + 8) = iVar5;
  return iVar5;
}



// Caver::Proto::FireEmitterComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



