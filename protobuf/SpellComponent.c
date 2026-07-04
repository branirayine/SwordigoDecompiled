// Caver::SpellComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:147357-147373 (impl)
// address: 0x0020d3d9
void __thiscall
Caver::SpellComponent::LoadFromProtobufMessage(SpellComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::SpellComponent::extension,DAT_007e9898);
  lVar1 = Proto::SpellComponent::default_instance_;
  if (*(long *)(lVar2 + 0x10) != 0) {
    lVar1 = lVar2;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x90),*(Program **)(lVar1 + 0x10));
  return;
}


// Caver::SpellComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:147765-147769 (impl)
// address: 0x0020d6bd
undefined8 Caver::SpellComponent::HandleMessage(int param_1,void *param_2)

{
  return 0;
}


