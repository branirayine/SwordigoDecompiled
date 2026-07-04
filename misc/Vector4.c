// Caver::Vector4::Normalize()
// source: libswordigo_v1.4.12.so.c:541046-541074 (impl)
// address: 0x00312d15
void __thiscall Caver::Vector4::Normalize(Vector4 *this)

{
  float fVar1;
  float __x;
  
  __x = *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4) +
        *(float *)(this + 8) * *(float *)(this + 8) +
        *(float *)(this + 0xc) * *(float *)(this + 0xc);
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  if (fVar1 <= 0.0001) {
    *(undefined4 *)(this + 8) = 0;
    *(undefined8 *)this = 0x3f800000;
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    *(ulong *)this =
         CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) * fVar1,
                  (float)*(undefined8 *)this * fVar1);
    *(float *)(this + 8) = fVar1 * *(float *)(this + 8);
    fVar1 = fVar1 * *(float *)(this + 0xc);
  }
  *(float *)(this + 0xc) = fVar1;
  return;
}


