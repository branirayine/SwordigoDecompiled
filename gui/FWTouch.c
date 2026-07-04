// Caver::FWTouch::FWTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:533675-533684 (impl)
// address: 0x0030d105
void __thiscall Caver::FWTouch::FWTouch(FWTouch *this,FWTouch *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  return;
}


// Caver::FWTouch::TEMPNAMEPLACEHOLDERVALUE(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:533690-533700 (impl)
void __thiscall Caver::FWTouch::operator=(FWTouch *this,FWTouch *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
                    // catch() { ... } // from try @ 005ab534 with catch @ 005aba3c
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  return;
}


