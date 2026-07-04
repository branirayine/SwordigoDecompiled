// Caver::PODLoader::PODLoader()
// source: libswordigo_v1.4.12.so.c:460585-460627 (impl)
// address: 0x002dd2e1
void __thiscall Caver::PODLoader::PODLoader(PODLoader *this)

{
  PODLoader *pPVar1;
  
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  pPVar1 = this + 0x30;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)pPVar1 = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
                    // try { // try from 0054de84 to 0064df33 has its CatchHandler @ 0054dbd8
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(PODLoader **)(this + 0x40) = pPVar1;
  *(PODLoader **)(this + 0x48) = pPVar1;
                    // catch() { ... } // from try @ 0054de5c with catch @ 0054de98
  *(undefined4 *)(this + 0x20) = 0;
  pPVar1 = this + 0x78;
  *(undefined8 *)pPVar1 = 0;
                    // catch() { ... } // from try @ 0054de14 with catch @ 0054dea0
  *(PODLoader **)(this + 0x88) = pPVar1;
  *(PODLoader **)(this + 0x90) = pPVar1;
  *(undefined8 *)(this + 0xa8) = 0x3f80000000000000;
  *(undefined8 *)(this + 0xa0) = 0;
  this[0xb0] = (PODLoader)0x1;
                    // catch() { ... } // from try @ 0054ddcc with catch @ 0054deb0
  return;
}



// Caver::ReadPODModelFromFile(CPVRTModelPOD*, std::string const&)



