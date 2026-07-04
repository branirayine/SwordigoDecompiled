// Caver::TouchableComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:89264-89282 (impl)
// address: 0x001e4219
void __thiscall
Caver::TouchableComponent::LoadFromProtobufMessage(TouchableComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::TouchableComponent::extension,DAT_007e97a0
                    );
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(lVar2 + 0xc);
  lVar1 = Proto::TouchableComponent::default_instance_;
  if (*(long *)(lVar2 + 0x10) != 0) {
    lVar1 = lVar2;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x80),*(Program **)(lVar1 + 0x10));
  return;
}


