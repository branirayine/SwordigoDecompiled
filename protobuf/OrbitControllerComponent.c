// Caver::OrbitControllerComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:163522-163544 (impl)
// address: 0x002182cd
void __thiscall
Caver::OrbitControllerComponent::LoadFromProtobufMessage
          (OrbitControllerComponent *this,Component *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::OrbitControllerComponent::extension,
                     DAT_007e9600);
  lVar1 = Proto::OrbitControllerComponent::default_instance_;
  if (*(long *)(lVar3 + 0x10) != 0) {
    lVar1 = lVar3;
  }
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x10) + 0x14);
  *(undefined8 *)(this + 0x7c) = *(undefined8 *)(*(long *)(lVar1 + 0x10) + 0xc);
  *(undefined4 *)(this + 0x84) = uVar2;
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(lVar3 + 0x18);
  return;
}


