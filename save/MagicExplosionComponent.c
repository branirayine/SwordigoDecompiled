// Caver::MagicExplosionComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:142304-142308 (impl)
undefined8 Caver::MagicExplosionComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::MagicExplosionComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:288988-289130 (impl)
// const

void __thiscall
Caver::Proto::MagicExplosionComponent::SerializeWithCachedSizes
          (MagicExplosionComponent *this,CodedOutputStream *param_1)

{
  MagicExplosionComponent *pMVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x24);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 1 & 1) != 0) {
                    // try { // try from 00433ae8 to 00533af7 has its CatchHandler @ 00433d58
                    // try { // try from 00433afc to 00533b03 has its CatchHandler @ 00433d00
    pMVar1 = default_instance_;
                    // try { // try from 00433b04 to 00533b83 has its CatchHandler @ 00433d60
    if (*(long *)(this + 0x10) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pMVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x24);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x1c),param_1);
    return;
  }
  return;
}



// Caver::Proto::MagicExplosionComponent::ByteSize() const

int __thiscall Caver::Proto::MagicExplosionComponent::ByteSize(MagicExplosionComponent *this)

{
  MagicExplosionComponent *pMVar1;
  MagicExplosionComponent MVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  MVar2 = this[0x24];
  uVar6 = (uint)(byte)MVar2;
  if (MVar2 == (MagicExplosionComponent)0x0) {
    iVar3 = 0;
    goto LAB_00433c48;
  }
  if (((byte)MVar2 & 1) == 0) {
    iVar3 = 0;
joined_r0x00433b9c:
    if (((byte)MVar2 >> 1 & 1) != 0) {
LAB_00433bb4:
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x10) != 0) {
        pMVar1 = this;
      }
      uVar4 = FloatColor::ByteSize(*(FloatColor **)(pMVar1 + 0x10));
      if (uVar4 < 0x80) {
        iVar5 = 1;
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
      goto joined_r0x00433b9c;
    }
                    // try { // try from 00433b84 to 00533e6f has its CatchHandler @ 004339fc
    if (uVar4 < 0x80) {
      iVar3 = 2;
      if (((byte)MVar2 >> 1 & 1) == 0) goto LAB_00433c00;
      goto LAB_00433bb4;
    }
    iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    uVar6 = *(uint *)(this + 0x24);
    iVar3 = iVar3 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00433bb4;
  }
LAB_00433c00:
  if ((uVar6 & 4) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar6 & 8) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar6 >> 4 & 1) != 0) {
    uVar6 = *(uint *)(this + 0x20);
    if ((int)uVar6 < 0) {
      iVar5 = 0xb;
    }
    else if (uVar6 < 0x80) {
      iVar5 = 2;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
      iVar5 = iVar5 + 1;
    }
    iVar3 = iVar5 + iVar3;
  }
LAB_00433c48:
  *(int *)(this + 8) = iVar3;
  return iVar3;
}



// Caver::Proto::MagicExplosionComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite
// const&)

void Caver::Proto::MagicExplosionComponent::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MagicExplosionComponent *in_x1;
  
  MergeFrom((MagicExplosionComponent *)param_1,in_x1);
  return;
}



// Caver::Proto::MagicExplosionComponent::CopyFrom(Caver::Proto::MagicExplosionComponent const&)



