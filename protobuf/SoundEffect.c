// Caver::SoundEffect::LoadFromProtobufMessage(Caver::Proto::SoundEffect const&)
// source: libswordigo_v1.4.12.so.c:564585-564595 (impl)
// address: 0x003216ff
void __thiscall Caver::SoundEffect::LoadFromProtobufMessage(SoundEffect *this,SoundEffect *param_1)

{
  FUN_0066a6a8(this + 0x18,*(undefined8 *)(param_1 + 0x10));
  FUN_0066a6a8(this + 0x20,*(undefined8 *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x20);
  if (((byte)param_1[0x28] >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}


// Caver::SoundEffect::SaveToProtobufMessage(Caver::Proto::SoundEffect*)
// source: libswordigo_v1.4.12.so.c:564601-564636 (impl)
// address: 0x0032172d
void __thiscall Caver::SoundEffect::SaveToProtobufMessage(SoundEffect *this,SoundEffect *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
                    // try { // try from 005d1dd0 to 006d1de3 has its CatchHandler @ 005d296c
  puVar1 = *(undefined8 **)(param_1 + 0x10);
                    // try { // try from 005d1de4 to 006d1e4f has its CatchHandler @ 005d2fc8
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
  if (puVar1 == &Proto::SoundEffect::_default_name_) {
    puVar1 = operator_new(8);
    *puVar1 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x10) = puVar1;
  }
  FUN_0066a6a8(puVar1,this + 0x18);
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
  if (puVar1 == &Proto::SoundEffect::_default_resource_name_) {
    puVar1 = operator_new(8);
    *puVar1 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x18) = puVar1;
  }
  FUN_0066a6a8(puVar1,this + 0x20);
                    // try { // try from 005d1e60 to 006d1e73 has its CatchHandler @ 005d2968
  uVar2 = *(undefined8 *)(this + 0x38);
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0xc;
  *(undefined8 *)(param_1 + 0x20) = uVar2;
                    // try { // try from 005d1e74 to 006d1edf has its CatchHandler @ 005d2f90
  return;
}



// Caver::SoundEffect::LoadBuffer()



