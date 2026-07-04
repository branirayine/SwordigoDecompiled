// Caver::Component::HandleMessage(int, void*)
// source: libswordigo_v1.4.12.so.c:64375-64379 (impl)
undefined8 Caver::Component::HandleMessage(int param_1,void *param_2)

{
  return 0;
}


// Caver::Component::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:91813-91821 (impl)
// address: 0x001e5971
void __thiscall Caver::Component::LoadFromProtobufMessage(Component *this,Component *param_1)

{
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x48);
  if (((byte)param_1[0x58] >> 3 & 1) != 0) {
    FUN_0066a6a8(this + 0x38,*(undefined8 *)(param_1 + 0x50));
  }
  return;
}


