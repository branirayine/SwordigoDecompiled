// Caver::FireBreathComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:137968-137972 (impl)
undefined8 Caver::FireBreathComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::FireBreathComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:290749-290778 (impl)
// const

void __thiscall
Caver::Proto::FireBreathComponent::SerializeWithCachedSizes
          (FireBreathComponent *this,CodedOutputStream *param_1)

{
  FireBreathComponent *pFVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x20);
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x20);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pFVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pFVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pFVar1 + 0x18),param_1);
    return;
  }
  return;
}


