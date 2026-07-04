// Caver::PhysicsPlatformComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:135809-135835 (impl)
// address: 0x00204d29
void __thiscall
Caver::PhysicsPlatformComponent::LoadFromProtobufMessage
          (PhysicsPlatformComponent *this,Component *param_1)

{
  uint uVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::PhysicsPlatformComponent::extension,
                     DAT_007e9548);
  uVar1 = *(uint *)(lVar2 + 0x1c);
  if ((uVar1 & 1) != 0) {
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(lVar2 + 0xc);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(lVar2 + 0x10);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(lVar2 + 0x14);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(lVar2 + 0x18);
  }
  return;
}


