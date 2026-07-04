// Caver::EntityClass::LoadFromProtobufMessage(Caver::Proto::EntityClass const&)
// source: libswordigo_v1.4.12.so.c:367192-367203 (impl)
// address: 0x0029e2cd
void __thiscall Caver::EntityClass::LoadFromProtobufMessage(EntityClass *this,EntityClass *param_1)

{
  FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
  FUN_0066a6a8(this + 8,*(undefined8 *)(param_1 + 0x18));
  this[0x10] = *(EntityClass *)(param_1 + 0x20);
  this[0x11] = *(EntityClass *)(param_1 + 0x21);
  this[0x12] = *(EntityClass *)(param_1 + 0x22);
  this[0x13] = *(EntityClass *)(param_1 + 0x23);
  *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 0x24);
  return;
}


