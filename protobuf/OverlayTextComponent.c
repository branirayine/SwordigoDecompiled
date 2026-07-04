// Caver::OverlayTextComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:75955-75979 (impl)
// address: 0x001dbe15
void __thiscall
Caver::OverlayTextComponent::LoadFromProtobufMessage(OverlayTextComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  
  OverlayComponent::LoadFromProtobufMessage((Component *)this);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::OverlayTextComponent::extension,
                     DAT_007e97f0);
  FUN_0066a6a8(this + 0x70,*(undefined8 *)(lVar2 + 0x10));
  lVar1 = Proto::OverlayTextComponent::default_instance_;
  if (*(long *)(lVar2 + 0x18) != 0) {
    lVar1 = lVar2;
  }
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0xc);
  FUN_0066a6a8(this + 0x90,*(undefined8 *)(lVar2 + 0x20));
  lVar1 = Proto::OverlayTextComponent::default_instance_;
  if (*(long *)(lVar2 + 0x28) != 0) {
    lVar1 = lVar2;
  }
  *(undefined8 *)(this + 0x98) = *(undefined8 *)(*(long *)(lVar1 + 0x28) + 0xc);
  return;
}


