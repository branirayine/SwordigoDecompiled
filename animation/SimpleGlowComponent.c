// Caver::SimpleGlowComponent::AnimateToScale(float, float)
// source: libswordigo_v1.4.12.so.c:172939-172947 (impl)
// address: 0x0021e307
void __thiscall
Caver::SimpleGlowComponent::AnimateToScale(SimpleGlowComponent *this,float param_1,float param_2)

{
  *(float *)(this + 0xd8) = param_1;
  *(float *)(this + 0xdc) = param_2;
  *(undefined4 *)(this + 0xd4) = 0;
  return;
}


