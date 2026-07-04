// Caver::PressureTriggerComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:176521-176556 (impl)
// address: 0x00220821
void __thiscall
Caver::PressureTriggerComponent::LoadFromProtobufMessage
          (PressureTriggerComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::PressureTriggerComponent::extension,
                     DAT_007e94c8);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(lVar3 + 0xc);
  uVar2 = *(uint *)(lVar3 + 0x28);
  if ((uVar2 >> 1 & 1) != 0) {
    this[0xd8] = *(PressureTriggerComponent *)(lVar3 + 0x10);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    lVar1 = Proto::PressureTriggerComponent::default_instance_;
    if (*(long *)(lVar3 + 0x18) != 0) {
      lVar1 = lVar3;
    }
    Program::LoadFromProtobufMessage((Program *)(this + 0x88),*(Program **)(lVar1 + 0x18));
    uVar2 = *(uint *)(lVar3 + 0x28);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    lVar1 = Proto::PressureTriggerComponent::default_instance_;
    if (*(long *)(lVar3 + 0x20) != 0) {
      lVar1 = lVar3;
    }
    Program::LoadFromProtobufMessage((Program *)(this + 0xb0),*(Program **)(lVar1 + 0x20));
    return;
  }
  return;
}


// Caver::PressureTriggerComponent::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:177183-177193 (impl)
// address: 0x00220df5
undefined8 __thiscall
Caver::PressureTriggerComponent::HandleMessage
          (PressureTriggerComponent *this,int param_1,void *param_2)

{
  if (((param_1 == 7) && (*(float *)((long)param_2 + 0x2c) < -0.9)) &&
     (*(char *)(*(long *)((long)param_2 + 8) + 0x17b) != '\0')) {
    *(undefined4 *)(this + 0x70) = 0;
  }
  return 0;
}


