// Caver::ObjectLinkControllerComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:72556-72594 (impl)
// address: 0x001d9a95
void __thiscall
Caver::ObjectLinkControllerComponent::LoadFromProtobufMessage
          (ObjectLinkControllerComponent *this,Component *param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar4 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::ObjectLinkControllerComponent::extension,
                     DAT_007e9420);
  FUN_0066a6a8(this + 0x70,*(undefined8 *)(lVar4 + 0x10));
  FUN_0066a6a8(this + 0x90,*(undefined8 *)(lVar4 + 0x18));
  lVar2 = Proto::ObjectLinkControllerComponent::default_instance_;
  lVar1 = Proto::ObjectLinkControllerComponent::default_instance_;
  if (*(long *)(lVar4 + 0x20) != 0) {
    lVar1 = lVar4;
  }
  uVar3 = *(undefined4 *)(*(long *)(lVar1 + 0x20) + 0x14);
  *(undefined8 *)(this + 0xec) = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0xc);
  *(undefined4 *)(this + 0xf4) = uVar3;
  lVar1 = lVar2;
  if (*(long *)(lVar4 + 0x28) != 0) {
    lVar1 = lVar4;
  }
  uVar3 = *(undefined4 *)(*(long *)(lVar1 + 0x28) + 0x14);
  *(undefined8 *)(this + 0xf8) = *(undefined8 *)(*(long *)(lVar1 + 0x28) + 0xc);
  *(undefined4 *)(this + 0x100) = uVar3;
  if (*(long *)(lVar4 + 0x30) != 0) {
    lVar2 = lVar4;
  }
  uVar3 = *(undefined4 *)(*(long *)(lVar2 + 0x30) + 0x14);
  *(undefined8 *)(this + 0x104) = *(undefined8 *)(*(long *)(lVar2 + 0x30) + 0xc);
  *(undefined4 *)(this + 0x10c) = uVar3;
  return;
}


