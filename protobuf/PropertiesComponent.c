// Caver::PropertiesComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:80151-80168 (impl)
// address: 0x001de85d
void __thiscall
Caver::PropertiesComponent::LoadFromProtobufMessage(PropertiesComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::PropertiesComponent::extension,
                     DAT_007e9598);
  lVar1 = Proto::PropertiesComponent::default_instance_;
  if (*(long *)(lVar2 + 0x10) != 0) {
    lVar1 = lVar2;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x78),*(Program **)(lVar1 + 0x10));
  return;
}


