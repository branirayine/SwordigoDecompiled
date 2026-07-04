// Caver::ParticleComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:164424-164437 (impl)
// address: 0x00218d7d
void __thiscall
Caver::ParticleComponent::LoadFromProtobufMessage(ParticleComponent *this,Component *param_1)

{
  long lVar1;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar1 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::ParticleComponent::extension,DAT_007e95c0)
  ;
  FUN_0066a6a8(this + 0x70,*(undefined8 *)(lVar1 + 0x10));
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(lVar1 + 0x18);
  return;
}


