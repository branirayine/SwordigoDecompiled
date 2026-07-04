// Caver::Skill::LoadFromProtobufMessage(Caver::Proto::Skill const&)
// source: libswordigo_v1.4.12.so.c:381965-381974 (impl)
// address: 0x002a7179
void __thiscall Caver::Skill::LoadFromProtobufMessage(Skill *this,Skill *param_1)

{
  FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
  FUN_0066a6a8(this + 8,*(undefined8 *)(param_1 + 0x18));
  FUN_0066a6a8(this + 0x10,*(undefined8 *)(param_1 + 0x20));
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x30);
  return;
}


