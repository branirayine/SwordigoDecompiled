// Caver::SimpleGlowComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:172056-172102 (impl)
// address: 0x0021dac1
void __thiscall
Caver::SimpleGlowComponent::LoadFromProtobufMessage(SimpleGlowComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  GlowComponent::LoadFromProtobufMessage((GlowComponent *)this,param_1);
  auVar6 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::SimpleGlowComponent::extension,
                      DAT_007e95e0);
  lVar4 = auVar6._0_8_;
  lVar1 = Proto::SimpleGlowComponent::default_instance_;
  if (*(long *)(lVar4 + 0x10) != 0) {
    lVar1 = lVar4;
  }
  FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x10),auVar6._8_8_);
  *(undefined8 *)(this + 0xac) = uStack_40;
  *(undefined8 *)(this + 0xa4) = local_48;
  *(undefined8 *)(this + 0xb4) = *(undefined8 *)(lVar4 + 0x18);
  *(undefined4 *)(this + 0xc4) = *(undefined4 *)(lVar4 + 0x20);
  lVar1 = Proto::SimpleGlowComponent::default_instance_;
  if (*(long *)(lVar4 + 0x28) != 0) {
    lVar1 = lVar4;
  }
  *(undefined8 *)(this + 0xbc) = *(undefined8 *)(*(long *)(lVar1 + 0x28) + 0xc);
  uVar2 = *(uint *)(lVar4 + 0x38);
  if ((uVar2 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0xcc) = *(undefined4 *)(lVar4 + 0x30);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    *(undefined4 *)(this + 0xd0) = *(undefined4 *)(lVar4 + 0x34);
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


