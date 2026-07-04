// Caver::DateTime::LoadFromProtobufMessage(Caver::Proto::DateTime const&)
// source: libswordigo_v1.4.12.so.c:562946-562951 (impl)
// address: 0x00320b07
void __thiscall Caver::DateTime::LoadFromProtobufMessage(DateTime *this,DateTime *param_1)

{
  *(undefined8 *)this = *(undefined8 *)(param_1 + 0x10);
  return;
}


// Caver::DateTime::SaveToProtobufMessage(Caver::Proto::DateTime*)
// source: libswordigo_v1.4.12.so.c:562958-562968 (impl)
// address: 0x00320b11
void Caver::DateTime::SaveToProtobufMessage(DateTime *param_1)

{
  long in_x1;
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(uint *)(in_x1 + 0x18) = *(uint *)(in_x1 + 0x18) | 1;
  *(undefined8 *)(in_x1 + 0x10) = uVar1;
  return;
}


