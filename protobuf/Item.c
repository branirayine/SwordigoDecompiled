// Caver::Item::LoadFromProtobufMessage(Caver::Proto::Item const&)
// source: libswordigo_v1.4.12.so.c:375551-375565 (impl)
// address: 0x002a3249
void __thiscall Caver::Item::LoadFromProtobufMessage(Item *this,Item *param_1)

{
  FUN_0066a6a8(this + 8,*(undefined8 *)(param_1 + 0x10));
  FUN_0066a6a8(this + 0x10,*(undefined8 *)(param_1 + 0x18));
  FUN_0066a6a8(this + 0x18,*(undefined8 *)(param_1 + 0x20));
  FUN_0066a6a8(this + 0x20,*(undefined8 *)(param_1 + 0x28));
  this[0x28] = *(Item *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0xc) - 1U < 5) {
    *(uint *)this = *(int *)(param_1 + 0xc) - 1U;
  }
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x34);
  return;
}


