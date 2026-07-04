// Caver::FWShellPreferences::FWShellPreferences()
// source: libswordigo_v1.4.12.so.c:497544-497553 (impl)
// address: 0x002f6561
void __thiscall Caver::FWShellPreferences::FWShellPreferences(FWShellPreferences *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::FWShellPreferences::Set(Caver::FWShellIntPrefsEnum, int)
// source: libswordigo_v1.4.12.so.c:497559-497565 (impl)
// address: 0x002f6571
void __thiscall
Caver::FWShellPreferences::Set(FWShellPreferences *this,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(this + (ulong)param_2 * 4) = param_3;
  return;
}


// Caver::FWShellPreferences::Set(Caver::FWShellFloatPrefsEnum, float)
// source: libswordigo_v1.4.12.so.c:497581-497593 (impl)
// address: 0x002f657d
void __thiscall
Caver::FWShellPreferences::Set(undefined4 param_1,FWShellPreferences *this,uint param_3)

{
                    // try { // try from 0057e2d8 to 0067e2e3 has its CatchHandler @ 0057e458
  *(undefined4 *)(this + (ulong)param_3 * 4 + 0x18) = param_1;
  return;
}



// Caver::FWShellPreferences::Get(Caver::FWShellFloatPrefsEnum)



// Caver::FWShellPreferences::Get(Caver::FWShellFloatPrefsEnum)
// source: libswordigo_v1.4.12.so.c:497594-497604 (impl)
// address: 0x002f6585
undefined4 __thiscall Caver::FWShellPreferences::Get(FWShellPreferences *this,uint param_2)

{
                    // try { // try from 0057e2e4 to 0067e33f has its CatchHandler @ 0057e234
  return *(undefined4 *)(this + (ulong)param_2 * 4 + 0x18);
}



// Caver::SizeOfDataType(Caver::DataType)



