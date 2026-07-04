// Caver::FWKeyboard::sharedKeyboard()
// source: libswordigo_v1.4.12.so.c:533333-533372 (impl)
// address: 0x0030cc6d
undefined * Caver::FWKeyboard::sharedKeyboard(void)

{
  int iVar1;
  
                    // try { // try from 005ab3f8 to 006ab463 has its CatchHandler @ 005aba90
  if (((DAT_007e9ea0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_007e9ea0), iVar1 != 0)) {
    puRam00000000007e9e98 = &DAT_007e9e90;
    _DAT_007e9e90 = &DAT_007e9e90;
    __cxa_atexit(~FWKeyboard,&DAT_007e9e90,&PTR_LOOP_007e8000);
    __cxa_guard_release(&DAT_007e9ea0);
  }
                    // try { // try from 005ab3f0 to 006ab3f7 has its CatchHandler @ 005aba8c
  return &DAT_007e9e90;
}



// Caver::FWKeyboard::~FWKeyboard()

void __thiscall Caver::FWKeyboard::~FWKeyboard(FWKeyboard *this)

{
  FWKeyboard *pFVar1;
  FWKeyboard *pFVar2;
  
  pFVar1 = *(FWKeyboard **)this;
  while (pFVar1 != this) {
    pFVar2 = *(FWKeyboard **)pFVar1;
    operator_delete(pFVar1);
                    // try { // try from 005ab464 to 006ab533 has its CatchHandler @ 005ab174
    pFVar1 = pFVar2;
  }
  return;
}



// Caver::FWKeyboard::SendKeyDownEvent(unsigned int, unsigned int, double)



// Caver::FWKeyboard::SendKeyDownEvent(unsigned int, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533373-533384 (impl)
// address: 0x0030cced
void __thiscall
Caver::FWKeyboard::SendKeyDownEvent(FWKeyboard *this,uint param_1,uint param_2,double param_3)

{
  FWKeyboard *pFVar1;
  
  for (pFVar1 = *(FWKeyboard **)this; this != pFVar1; pFVar1 = *(FWKeyboard **)pFVar1) {
    (**(code **)**(undefined8 **)(pFVar1 + 0x10))
              (param_3,*(undefined8 **)(pFVar1 + 0x10),param_1,param_2);
  }
  return;
}


// Caver::FWKeyboard::SendKeyUpEvent(unsigned int, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533390-533408 (impl)
// address: 0x0030cd2d
void __thiscall
Caver::FWKeyboard::SendKeyUpEvent(FWKeyboard *this,uint param_1,uint param_2,double param_3)

{
  FWKeyboard *pFVar1;
  
  for (pFVar1 = *(FWKeyboard **)this; this != pFVar1; pFVar1 = *(FWKeyboard **)pFVar1) {
    (**(code **)(**(long **)(pFVar1 + 0x10) + 8))(param_3,*(long **)(pFVar1 + 0x10),param_1,param_2)
    ;
                    // try { // try from 005ab534 to 006ab53f has its CatchHandler @ 005aba3c
  }
                    // try { // try from 005ab540 to 006ab5e7 has its CatchHandler @ 005ab174
  return;
}



// Caver::FWKeyboard::SendKeyCharEvent(unsigned int, double)



// Caver::FWKeyboard::AddListener(Caver::IFWKeyboardListener*)
// source: libswordigo_v1.4.12.so.c:533424-533433 (impl)
// address: 0x0030cd9b
void __thiscall Caver::FWKeyboard::AddListener(FWKeyboard *this,IFWKeyboardListener *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x18);
  *(IFWKeyboardListener **)((long)pvVar1 + 0x10) = param_1;
  FUN_0062a9ac(pvVar1,this);
  return;
}


// Caver::FWKeyboard::RemoveListener(Caver::IFWKeyboardListener*)
// source: libswordigo_v1.4.12.so.c:533439-533461 (impl)
// address: 0x0030cdb5
void __thiscall Caver::FWKeyboard::RemoveListener(FWKeyboard *this,IFWKeyboardListener *param_1)

{
  FWKeyboard *pFVar1;
  FWKeyboard *pFVar2;
  
                    // try { // try from 005ab5e8 to 006ab60f has its CatchHandler @ 005ab8fc
  pFVar2 = *(FWKeyboard **)this;
  while (pFVar1 = pFVar2, this != pFVar1) {
    pFVar2 = *(FWKeyboard **)pFVar1;
                    // try { // try from 005ab610 to 006ab69f has its CatchHandler @ 005ab174
    if (*(IFWKeyboardListener **)(pFVar1 + 0x10) == param_1) {
      FUN_0062a9c8(pFVar1);
      operator_delete(pFVar1);
    }
  }
  return;
}



// Caver::FWKeyboard::RemoveAllListeners()



// Caver::FWKeyboard::RemoveAllListeners()
// source: libswordigo_v1.4.12.so.c:533462-533477 (impl)
// address: 0x0030ce47
void __thiscall Caver::FWKeyboard::RemoveAllListeners(FWKeyboard *this)

{
  FWKeyboard *pFVar1;
  FWKeyboard *pFVar2;
  
  pFVar1 = *(FWKeyboard **)this;
  while (pFVar1 != this) {
    pFVar2 = *(FWKeyboard **)pFVar1;
    operator_delete(pFVar1);
    pFVar1 = pFVar2;
  }
  *(FWKeyboard **)this = this;
  *(FWKeyboard **)(this + 8) = this;
  return;
}


