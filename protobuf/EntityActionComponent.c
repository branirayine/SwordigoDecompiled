// Caver::EntityActionComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:117588-117606 (impl)
// address: 0x001f7fa1
void __thiscall
Caver::EntityActionComponent::LoadFromProtobufMessage
          (EntityActionComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::EntityActionComponent::extension,
                     DAT_007e9538);
  lVar1 = Proto::EntityActionComponent::default_instance_;
  if (*(long *)(lVar2 + 0x10) != 0) {
    lVar1 = lVar2;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x70),*(Program **)(lVar1 + 0x10));
  return;
}


