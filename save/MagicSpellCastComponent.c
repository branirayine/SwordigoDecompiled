// Caver::MagicSpellCastComponent::ShouldSave()
// source: libswordigo_v1.4.12.so.c:144400-144404 (impl)
undefined8 Caver::MagicSpellCastComponent::ShouldSave(void)

{
  return 1;
}


// Caver::Proto::MagicSpellCastComponent::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:290190-290209 (impl)
// const

void __thiscall
Caver::Proto::MagicSpellCastComponent::SerializeWithCachedSizes
          (MagicSpellCastComponent *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x14);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteInt32(1,*(int *)(this + 0xc),param_1);
    uVar1 = *(uint *)(this + 0x14);
  }
  if ((uVar1 >> 1 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteInt32(2,*(int *)(this + 0x10),param_1);
  return;
}


