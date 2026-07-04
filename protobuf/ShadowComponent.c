// Caver::ShadowComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:81426-81446 (impl)
// address: 0x001df481
void __thiscall
Caver::ShadowComponent::LoadFromProtobufMessage(ShadowComponent *this,Component *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::ShadowComponent::extension,DAT_007e9440);
  *(undefined8 *)(this + 0x7c) = *(undefined8 *)(lVar3 + 0xc);
  lVar1 = Proto::ShadowComponent::default_instance_;
  if (*(long *)(lVar3 + 0x18) != 0) {
    lVar1 = lVar3;
  }
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x18) + 0x14);
  *(undefined8 *)(this + 0x84) = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0xc);
  *(undefined4 *)(this + 0x8c) = uVar2;
  return;
}


