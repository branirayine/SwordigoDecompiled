// Caver::SpawnPointComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:85916-85937 (impl)
// address: 0x001e2315
void __thiscall
Caver::SpawnPointComponent::LoadFromProtobufMessage(SpawnPointComponent *this,Component *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::SpawnPointComponent::extension,
                     DAT_007e9770);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(lVar3 + 0xc);
  lVar1 = Proto::SpawnPointComponent::default_instance_;
  if (*(long *)(lVar3 + 0x10) != 0) {
    lVar1 = lVar3;
  }
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x10) + 0x14);
  *(undefined8 *)(this + 0x74) = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0xc);
  *(undefined4 *)(this + 0x7c) = uVar2;
  return;
}


