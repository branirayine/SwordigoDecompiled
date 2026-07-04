// Caver::SoundEffectComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:85155-85168 (impl)
// address: 0x001e1c2d
void __thiscall
Caver::SoundEffectComponent::LoadFromProtobufMessage(SoundEffectComponent *this,Component *param_1)

{
  long lVar1;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar1 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::SoundEffectComponent::extension,
                     DAT_007e9458);
  FUN_0066a6a8(this + 0x78,*(undefined8 *)(lVar1 + 0x10));
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(lVar1 + 0x18);
  return;
}


