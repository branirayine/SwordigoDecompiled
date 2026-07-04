// Caver::WeaponTrailComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:194263-194267 (impl)
undefined8 Caver::WeaponTrailComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::WeaponTrailComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:281968-282027 (impl)
// const

void __thiscall
Caver::Proto::WeaponTrailComponent::SerializeWithCachedSizes
          (WeaponTrailComponent *this,CodedOutputStream *param_1)

{
  WeaponTrailComponent *pWVar1;
  
  if (((byte)this[0x18] & 1) == 0) {
    return;
  }
                    // try { // try from 0042cb08 to 0052cb0b has its CatchHandler @ 0042cb64
                    // try { // try from 0042cb0c to 0052cb77 has its CatchHandler @ 0042caec
  pWVar1 = default_instance_;
  if (*(long *)(this + 0x10) != 0) {
    pWVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (1,*(MessageLite **)(pWVar1 + 0x10),param_1);
  return;
}



// Caver::Proto::WeaponTrailComponent::ByteSize() const

void __thiscall Caver::Proto::WeaponTrailComponent::ByteSize(WeaponTrailComponent *this)

{
  WeaponTrailComponent *pWVar1;
  uint uVar2;
  int iVar3;
  
  if (((byte)this[0x18] & 1) == 0) {
    iVar3 = 0;
  }
  else {
    pWVar1 = default_instance_;
                    // catch() { ... } // from try @ 0042cb08 with catch @ 0042cb64
    if (*(long *)(this + 0x10) != 0) {
      pWVar1 = this;
    }
    uVar2 = FloatColor::ByteSize(*(FloatColor **)(pWVar1 + 0x10));
    if (uVar2 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar2);
    }
    iVar3 = uVar2 + iVar3 + 1;
  }
  *(int *)(this + 8) = iVar3;
  return;
}



// Caver::Proto::WeaponTrailComponent::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



