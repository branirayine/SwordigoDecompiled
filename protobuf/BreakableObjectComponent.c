// Caver::BreakableObjectComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:105114-105139 (impl)
// address: 0x001ef451
void __thiscall
Caver::BreakableObjectComponent::LoadFromProtobufMessage
          (BreakableObjectComponent *this,Component *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::BreakableObjectComponent::extension,
                     DAT_007e9518);
  this[0x71] = *(BreakableObjectComponent *)(lVar3 + 0xc);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(lVar3 + 0x10);
  if ((*(byte *)(lVar3 + 0x20) >> 2 & 1) != 0) {
    uVar2 = SpecialDamageTypeFromProtobufValue(*(undefined4 *)(lVar3 + 0x14));
    *(undefined4 *)(this + 0x78) = uVar2;
  }
  lVar1 = Proto::BreakableObjectComponent::default_instance_;
  if (*(long *)(lVar3 + 0x18) != 0) {
    lVar1 = lVar3;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x80),*(Program **)(lVar1 + 0x18));
  return;
}


