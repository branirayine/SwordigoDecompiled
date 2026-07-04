// Caver::EntityComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:118340-118352 (impl)
// address: 0x001f85b5
void __thiscall
Caver::EntityComponent::LoadFromProtobufMessage(EntityComponent *this,Component *param_1)

{
  long lVar1;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar1 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::EntityComponent::extension,DAT_007e9498);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(lVar1 + 0xc);
  this[0xec] = *(EntityComponent *)(lVar1 + 0x10);
  return;
}


