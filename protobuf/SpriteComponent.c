// Caver::SpriteComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:86776-86787 (impl)
// address: 0x001e2a85
void __thiscall
Caver::SpriteComponent::LoadFromProtobufMessage(SpriteComponent *this,Component *param_1)

{
  long lVar1;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar1 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::SpriteComponent::extension,DAT_007e92f0);
  FUN_0066a6a8(this + 0x70,*(undefined8 *)(lVar1 + 0x10));
  return;
}


