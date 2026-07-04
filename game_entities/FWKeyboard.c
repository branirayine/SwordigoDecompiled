// Caver::FWKeyboard::SendKeyCharEvent(unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533409-533418 (impl)
// address: 0x0030cd6d
void __thiscall Caver::FWKeyboard::SendKeyCharEvent(FWKeyboard *this,uint param_1,double param_2)

{
  FWKeyboard *pFVar1;
  
  for (pFVar1 = *(FWKeyboard **)this; this != pFVar1; pFVar1 = *(FWKeyboard **)pFVar1) {
    (**(code **)(**(long **)(pFVar1 + 0x10) + 0x10))(param_2,*(long **)(pFVar1 + 0x10),param_1);
  }
  return;
}


