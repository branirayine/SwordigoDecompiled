// Caver::LightComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:67751-67806 (impl)
// address: 0x001d6665
void __thiscall
Caver::LightComponent::LoadFromProtobufMessage(LightComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  auVar7 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::LightComponent::extension,DAT_007e9430);
  lVar5 = auVar7._0_8_;
  if (*(int *)(lVar5 + 0xc) - 1U < 4) {
    *(int *)(this + 0x70) = *(int *)(lVar5 + 0xc);
  }
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(lVar5 + 0x10);
  lVar1 = Proto::LightComponent::default_instance_;
  if (*(long *)(lVar5 + 0x18) != 0) {
    lVar1 = lVar5;
  }
  FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x18),auVar7._8_8_);
  *(undefined8 *)(this + 0x80) = uStack_40;
  *(undefined8 *)(this + 0x78) = local_48;
  uVar2 = *(uint *)(lVar5 + 0x38);
  if ((uVar2 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x94) = *(undefined4 *)(lVar5 + 0x20);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(lVar5 + 0x24);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(lVar5 + 0x28);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    lVar1 = Proto::LightComponent::default_instance_;
    if (*(long *)(lVar5 + 0x30) != 0) {
      lVar1 = lVar5;
    }
    uVar3 = *(undefined4 *)(*(long *)(lVar1 + 0x30) + 0x14);
    *(undefined8 *)(this + 0xa0) = *(undefined8 *)(*(long *)(lVar1 + 0x30) + 0xc);
    *(undefined4 *)(this + 0xa8) = uVar3;
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


