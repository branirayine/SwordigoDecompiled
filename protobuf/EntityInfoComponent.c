// Caver::EntityInfoComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:123300-123312 (impl)
// address: 0x001fbc75
void __thiscall
Caver::EntityInfoComponent::LoadFromProtobufMessage(EntityInfoComponent *this,Component *param_1)

{
  long lVar1;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar1 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::EntityInfoComponent::extension,
                     DAT_007e9560);
  FUN_0066a6a8(this + 0x78,*(undefined8 *)(lVar1 + 0x10));
  return;
}


