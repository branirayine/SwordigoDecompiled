// Caver::FWMouse::sharedMouse()
// source: libswordigo_v1.4.12.so.c:533484-533523 (impl)
// address: 0x0030ce65
undefined * Caver::FWMouse::sharedMouse(void)

{
  int iVar1;
  
  if (((DAT_007e9ee0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_007e9ee0), iVar1 != 0)) {
    puRam00000000007e9ec8 = &DAT_007e9ec0;
    _DAT_007e9ec0 = &DAT_007e9ec0;
                    // try { // try from 005ab6c8 to 006ab757 has its CatchHandler @ 005ab174
    DAT_007e9ed0 = 0;
    __cxa_atexit(~FWMouse,&DAT_007e9ec0,&PTR_LOOP_007e8000);
    __cxa_guard_release(&DAT_007e9ee0);
  }
                    // try { // try from 005ab6a0 to 006ab6c7 has its CatchHandler @ 005ab9ec
  return &DAT_007e9ec0;
}



// Caver::FWMouse::~FWMouse()

void __thiscall Caver::FWMouse::~FWMouse(FWMouse *this)

{
  FWMouse *pFVar1;
  FWMouse *pFVar2;
  
  pFVar1 = *(FWMouse **)this;
  while (pFVar1 != this) {
    pFVar2 = *(FWMouse **)pFVar1;
    operator_delete(pFVar1);
    pFVar1 = pFVar2;
  }
  return;
}



// Caver::FWMouse::SendMouseDownEvent(Caver::Vector2 const&, unsigned int, double)



// Caver::FWMouse::SendMouseDownEvent(Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533524-533545 (impl)
// address: 0x0030cee9
void __thiscall
Caver::FWMouse::SendMouseDownEvent(FWMouse *this,Vector2 *param_1,uint param_2,double param_3)

{
  FWMouse *pFVar1;
  
  this[0x10] = (FWMouse)0x1;
  pFVar1 = *(FWMouse **)this;
  *(undefined8 *)(this + 0x14) = *(undefined8 *)param_1;
                    // try { // try from 005ab758 to 006ab77f has its CatchHandler @ 005ab99c
  for (; this != pFVar1; pFVar1 = *(FWMouse **)pFVar1) {
                    // try { // try from 005ab780 to 006ab80f has its CatchHandler @ 005ab174
    (**(code **)**(undefined8 **)(pFVar1 + 0x10))
              (param_3,*(undefined8 **)(pFVar1 + 0x10),param_1,param_2);
  }
  return;
}



// Caver::FWMouse::SendMouseMovedEvent(Caver::Vector2 const&, unsigned int, double)



// Caver::FWMouse::SendMouseMovedEvent(Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533546-533569 (impl)
// address: 0x0030cf35
void __thiscall
Caver::FWMouse::SendMouseMovedEvent(FWMouse *this,Vector2 *param_1,uint param_2,double param_3)

{
  FWMouse *pFVar1;
  
  if (this[0x10] == (FWMouse)0x0) {
    this[0x10] = (FWMouse)0x1;
    *(undefined8 *)(this + 0x14) = *(undefined8 *)param_1;
  }
  for (pFVar1 = *(FWMouse **)this; this != pFVar1; pFVar1 = *(FWMouse **)pFVar1) {
                    // try { // try from 005ab810 to 006ab837 has its CatchHandler @ 005ab94c
    (**(code **)(**(long **)(pFVar1 + 0x10) + 8))
              (param_3,*(long **)(pFVar1 + 0x10),this + 0x14,param_1,param_2);
  }
  *(undefined8 *)(this + 0x14) = *(undefined8 *)param_1;
                    // try { // try from 005ab838 to 006ab91f has its CatchHandler @ 005ab174
  return;
}



// Caver::FWMouse::SendMouseUpEvent(Caver::Vector2 const&, unsigned int, double)



// Caver::FWMouse::SendMouseUpEvent(Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533570-533584 (impl)
// address: 0x0030cfa7
void __thiscall
Caver::FWMouse::SendMouseUpEvent(FWMouse *this,Vector2 *param_1,uint param_2,double param_3)

{
  FWMouse *pFVar1;
  
  this[0x10] = (FWMouse)0x1;
  pFVar1 = *(FWMouse **)this;
  *(undefined8 *)(this + 0x14) = *(undefined8 *)param_1;
  for (; this != pFVar1; pFVar1 = *(FWMouse **)pFVar1) {
    (**(code **)(**(long **)(pFVar1 + 0x10) + 0x10))
              (param_3,*(long **)(pFVar1 + 0x10),param_1,param_2);
  }
  return;
}


// Caver::FWMouse::SendMouseWheelRotatedEvent(float, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:533590-533614 (impl)
// address: 0x0030cff3
void __thiscall
Caver::FWMouse::SendMouseWheelRotatedEvent(FWMouse *this,float param_1,uint param_2,double param_3)

{
  FWMouse *pFVar1;
  undefined4 in_register_00005004;
  
  pFVar1 = *(FWMouse **)this;
  if (this != pFVar1) {
    do {
                    // catch() { ... } // from try @ 005ab5e8 with catch @ 005ab8fc
      (**(code **)(**(long **)(pFVar1 + 0x10) + 0x18))
                (CONCAT44(in_register_00005004,param_1),param_3,*(long **)(pFVar1 + 0x10),
                 this + 0x14,param_2);
      pFVar1 = *(FWMouse **)pFVar1;
    } while (this != pFVar1);
  }
                    // try { // try from 005ab920 to 006abb3f has its CatchHandler @ 005abb48
  return;
}



// Caver::FWMouse::AddListener(Caver::IFWMouseListener*)



// Caver::FWMouse::AddListener(Caver::IFWMouseListener*)
// source: libswordigo_v1.4.12.so.c:533615-533625 (impl)
// address: 0x0030d03b
void __thiscall Caver::FWMouse::AddListener(FWMouse *this,IFWMouseListener *param_1)

{
  void *pvVar1;
  
                    // catch() { ... } // from try @ 005ab810 with catch @ 005ab94c
  pvVar1 = operator_new(0x18);
  *(IFWMouseListener **)((long)pvVar1 + 0x10) = param_1;
  FUN_0062a9ac(pvVar1,this);
  return;
}


// Caver::FWMouse::RemoveListener(Caver::IFWMouseListener*)
// source: libswordigo_v1.4.12.so.c:533631-533647 (impl)
// address: 0x0030d055
void __thiscall Caver::FWMouse::RemoveListener(FWMouse *this,IFWMouseListener *param_1)

{
  FWMouse *pFVar1;
  FWMouse *pFVar2;
  
  pFVar2 = *(FWMouse **)this;
  while (pFVar1 = pFVar2, this != pFVar1) {
    pFVar2 = *(FWMouse **)pFVar1;
    if (*(IFWMouseListener **)(pFVar1 + 0x10) == param_1) {
                    // catch() { ... } // from try @ 005ab758 with catch @ 005ab99c
      FUN_0062a9c8(pFVar1);
      operator_delete(pFVar1);
    }
  }
  return;
}


// Caver::FWMouse::RemoveAllListeners()
// source: libswordigo_v1.4.12.so.c:533653-533669 (impl)
// address: 0x0030d0e7
void __thiscall Caver::FWMouse::RemoveAllListeners(FWMouse *this)

{
  FWMouse *pFVar1;
  FWMouse *pFVar2;
  
  pFVar1 = *(FWMouse **)this;
  while (pFVar1 != this) {
    pFVar2 = *(FWMouse **)pFVar1;
    operator_delete(pFVar1);
                    // catch() { ... } // from try @ 005ab6a0 with catch @ 005ab9ec
    pFVar1 = pFVar2;
  }
  *(FWMouse **)this = this;
  *(FWMouse **)(this + 8) = this;
  return;
}


