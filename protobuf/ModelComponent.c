// Caver::ModelComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:69686-69744 (impl)
// address: 0x001d7be5
void __thiscall
Caver::ModelComponent::LoadFromProtobufMessage(ModelComponent *this,Component *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  byte bVar4;
  long lVar5;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar5 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::ModelComponent::extension,DAT_007e9308);
  if ((*(byte *)(lVar5 + 0x48) & 1) != 0) {
    FUN_0066a6a8(this + 0x70,*(undefined8 *)(lVar5 + 0x10));
  }
  lVar1 = Proto::ModelComponent::default_instance_;
  if (*(long *)(lVar5 + 0x18) != 0) {
    lVar1 = lVar5;
  }
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x18) + 0x14);
  *(undefined8 *)(this + 0xc4) = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0xc);
  *(undefined4 *)(this + 0xcc) = uVar2;
  bVar4 = Vector3::IsClose((Vector3 *)(this + 0xc4),(Vector3 *)&Vector3Zero,0.001);
  this[0xc0] = (ModelComponent)(~bVar4 & 1);
  *(undefined8 *)(this + 0xd0) = *(undefined8 *)(lVar5 + 0x20);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(lVar5 + 0x28);
  lVar1 = Proto::ModelComponent::default_instance_;
  if (*(long *)(lVar5 + 0x30) != 0) {
    lVar1 = lVar5;
  }
  FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x30),extraout_x1);
  Color::FromFloatColor((Color *)&local_60,extraout_x1_00);
  *(undefined4 *)(this + 0x13a) = local_4c;
  this[0x9c] = *(ModelComponent *)(lVar5 + 0x38);
  if (*(char *)(lVar5 + 0x48) < '\0') {
    lVar1 = Proto::ModelComponent::default_instance_;
    if (*(long *)(lVar5 + 0x40) != 0) {
      lVar1 = lVar5;
    }
    FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x40),extraout_x1_01);
    *(undefined8 *)(this + 0xa8) = uStack_58;
    *(undefined8 *)(this + 0xa0) = local_60;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


