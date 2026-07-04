// Caver::BreakableObjectComponent::FlashModel(Caver::Color const&, float)
// source: libswordigo_v1.4.12.so.c:105917-105939 (impl)
// address: 0x001efbed
void __thiscall
Caver::BreakableObjectComponent::FlashModel
          (BreakableObjectComponent *this,Color *param_1,float param_2)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  plVar2 = *(long **)(*(long *)(this + 0x28) + 200);
  for (plVar1 = *(long **)(*(long *)(this + 0x28) + 0xc0); plVar1 != plVar2; plVar1 = plVar1 + 1) {
    uVar3 = (**(code **)(*(long *)*plVar1 + 0xa0))((long *)*plVar1,ModelComponent::Interface);
    if ((uVar3 & 1) != 0) {
      lVar4 = *plVar1;
      *(undefined4 *)(lVar4 + 0x136) = *(undefined4 *)param_1;
      *(undefined1 *)(lVar4 + 0x135) = 1;
    }
  }
  this[0xa8] = (BreakableObjectComponent)0x1;
  *(float *)(this + 0xac) = param_2;
  return;
}


