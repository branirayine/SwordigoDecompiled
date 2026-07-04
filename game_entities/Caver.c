// Caver::StringForDamageType(Caver::DamageType)
// source: libswordigo_v1.4.12.so.c:115660-115685 (impl)
// address: 0x001f6c65
void __thiscall Caver::StringForDamageType(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == 1) {
    FUN_00666bb8(param_1,"friendly",auStack_38);
  }
  else if (param_2 == 0) {
    FUN_00666bb8(param_1,"enemy",auStack_30);
  }
  else {
    FUN_00666bb8(param_1,&DAT_0068fbeb,auStack_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::StringForSpecialDamageType(Caver::SpecialDamageType)
// source: libswordigo_v1.4.12.so.c:115691-115720 (impl)
// address: 0x001f6cd5
void __thiscall Caver::StringForSpecialDamageType(undefined8 param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_2 == 2) {
    FUN_00666bb8(param_1,"bomb",auStack_40);
  }
  else if (param_2 == 1) {
    FUN_00666bb8(param_1,&DAT_00687e2f,auStack_38);
  }
  else if (param_2 == 0) {
    FUN_00666bb8(param_1,&DAT_00683aec,auStack_30);
  }
  else {
    FUN_00666bb8(param_1,&DAT_0068fbeb,auStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DamageTypeFromProtobufValue(Caver::Proto::DamageType)
// source: libswordigo_v1.4.12.so.c:194318-194322 (impl)
// address: 0x0022d0b1
bool Caver::DamageTypeFromProtobufValue(int param_1)

{
  return param_1 != 0;
}


// Caver::ProtobufValueFromDamageType(Caver::DamageType)
// source: libswordigo_v1.4.12.so.c:194328-194332 (impl)
// address: 0x0022d0b9
bool Caver::ProtobufValueFromDamageType(int param_1)

{
  return param_1 != 0;
}


// Caver::SpecialDamageTypeFromProtobufValue(Caver::Proto::SpecialDamageType)
// source: libswordigo_v1.4.12.so.c:194338-194345 (impl)
// address: 0x0022d0c1
uint Caver::SpecialDamageTypeFromProtobufValue(uint param_1)

{
  if (2 < param_1) {
    param_1 = 0;
  }
  return param_1;
}


// Caver::ProtobufValueFromSpecialDamageType(Caver::SpecialDamageType)
// source: libswordigo_v1.4.12.so.c:194351-194358 (impl)
// address: 0x0022d0c9
uint Caver::ProtobufValueFromSpecialDamageType(uint param_1)

{
  if (2 < param_1) {
    param_1 = 0;
  }
  return param_1;
}


