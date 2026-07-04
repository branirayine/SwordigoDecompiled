// Caver::ProjectileControllerComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:145002-145022 (impl)
// address: 0x0020bc85
void __thiscall
Caver::ProjectileControllerComponent::LoadFromProtobufMessage
          (ProjectileControllerComponent *this,Component *param_1)

{
  uint uVar1;
  long lVar2;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::ProjectileControllerComponent::extension,
                     DAT_007e9868);
  uVar1 = *(uint *)(lVar2 + 0x10);
  if ((uVar1 & 1) != 0) {
    this[0x70] = *(ProjectileControllerComponent *)(lVar2 + 0xc);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    this[0x71] = *(ProjectileControllerComponent *)(lVar2 + 0xd);
  }
  return;
}


