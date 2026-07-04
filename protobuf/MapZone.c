// Caver::MapZone::LoadFromProtobufMessage(Caver::Proto::MapZone const&)
// source: libswordigo_v1.4.12.so.c:379246-379308 (impl)
// address: 0x002a5851
void __thiscall Caver::MapZone::LoadFromProtobufMessage(MapZone *this,MapZone *param_1)

{
  FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
  FUN_0066a6a8(this + 8,*(undefined8 *)(param_1 + 0x18));
  if (((byte)param_1[0x68] >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x58);
  }
                    // try { // try from 004bf910 to 005bf983 has its CatchHandler @ 004bf910
                    // catch(type#1 @ 00000000) { ... } // from try @ 004bf910 with catch @ 004bf910
                    // catch(type#1 @ 00000000) { ... } // from try @ 004bfa4c with catch @ 004bf910
                    // catch(type#1 @ 00000000) { ... } // from try @ 004bfaa4 with catch @ 004bf910
  FUN_0066a6a8(this + 0x30,*(undefined8 *)(param_1 + 0x60));
  return;
}



// Caver::MapZone::SaveToProtobufMessage(Caver::Proto::MapZone*) const

void __thiscall Caver::MapZone::SaveToProtobufMessage(MapZone *this,MapZone *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 1;
  if (puVar1 == &Proto::MapZone::_default_name_) {
    puVar1 = operator_new(8);
    *puVar1 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x10) = puVar1;
  }
  FUN_0066a6a8(puVar1,this);
  puVar1 = *(undefined8 **)(param_1 + 0x18);
                    // try { // try from 004bf984 to 005bfa4b has its CatchHandler @ 004bfa98
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 2;
  if (puVar1 == &Proto::MapZone::_default_title_) {
    puVar1 = operator_new(8);
    *puVar1 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x18) = puVar1;
  }
  FUN_0066a6a8(puVar1,this + 8);
  if (*(int *)(this + 0x28) != 0) {
    *(int *)(param_1 + 0x58) = *(int *)(this + 0x28);
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 8;
  }
  if (*(long *)(*(long *)(this + 0x30) + -0x18) != 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x60);
    *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 0x10;
    if (puVar1 == &Proto::MapZone::_default_music_) {
      puVar1 = operator_new(8);
      *puVar1 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x60) = puVar1;
    }
    FUN_0066a6a8(puVar1,this + 0x30);
  }
  return;
}



// Caver::PlayerProfile::PlayerProfile()



