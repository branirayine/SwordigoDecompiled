// Caver::CollectableItemComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:114089-114114 (impl)
// address: 0x001f5e0d
void __thiscall
Caver::CollectableItemComponent::LoadFromProtobufMessage
          (CollectableItemComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::CollectableItemComponent::extension,
                     DAT_007e9790);
  if (((*(byte *)(lVar2 + 0x38) & 1) != 0) && (*(uint *)(lVar2 + 0xc) < 6)) {
    *(uint *)(this + 0x70) = *(uint *)(lVar2 + 0xc);
  }
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(lVar2 + 0x10);
  FUN_0066a6a8(this + 0x78,*(undefined8 *)(lVar2 + 0x18));
  FUN_0066a6a8(this + 0x80,*(undefined8 *)(lVar2 + 0x20));
  this[0x88] = *(CollectableItemComponent *)(lVar2 + 0x28);
  lVar1 = Proto::CollectableItemComponent::default_instance_;
  if (*(long *)(lVar2 + 0x30) != 0) {
    lVar1 = lVar2;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0x90),*(Program **)(lVar1 + 0x30));
  return;
}


