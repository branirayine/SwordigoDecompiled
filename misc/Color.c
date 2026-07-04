// Caver::Color::FromFloatColor(Caver::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:506678-506700 (impl)
// address: 0x002fb9b5
void __thiscall Caver::Color::FromFloatColor(Color *this,FloatColor *param_1)

{
  undefined1 *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(this + 4);
  fVar2 = *(float *)(this + 8);
  fVar3 = *(float *)(this + 0xc);
                    // try { // try from 0058a6d8 to 0068a6e3 has its CatchHandler @ 0058b0f8
  *in_x8 = (char)(int)(*(float *)this * 255.0);
  in_x8[1] = (char)(int)(fVar1 * 255.0);
  in_x8[2] = (char)(int)(fVar2 * 255.0);
  in_x8[3] = (char)(int)(fVar3 * 255.0);
  return;
}



// Caver::Color::ColorByReversingAlphaPremultiplication()



// Caver::Color::ColorByReversingAlphaPremultiplication()
// source: libswordigo_v1.4.12.so.c:506701-506972 (impl)
// address: 0x002fba09
void __thiscall Caver::Color::ColorByReversingAlphaPremultiplication(Color *this)

{
  Color CVar1;
  Color CVar2;
  Color *in_x8;
  
  CVar1 = this[3];
  *in_x8 = *this;
  in_x8[1] = this[1];
                    // try { // try from 0058a704 to 0068a72b has its CatchHandler @ 0058ae40
  CVar2 = this[2];
  in_x8[3] = CVar1;
  in_x8[2] = CVar2;
  return;
}



// Caver::FloatColor::GetHSLComponents(float*) const

void __thiscall Caver::FloatColor::GetHSLComponents(FloatColor *this,float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar6 = *(float *)this;
  fVar7 = *(float *)(this + 4);
  fVar9 = *(float *)(this + 8);
                    // try { // try from 0058a72c to 0068a73f has its CatchHandler @ 0058b320
  fVar3 = (float)NEON_fminnm(fVar6,0x7f7fffff);
  fVar12 = fVar6;
  if (fVar6 <= -3.4028235e+38) {
    fVar12 = -3.4028235e+38;
  }
  fVar4 = fVar7;
  if (fVar3 <= fVar7) {
    fVar4 = fVar3;
  }
  fVar3 = fVar7;
  if (fVar7 <= fVar12) {
    fVar3 = fVar12;
  }
  fVar13 = fVar9;
  if (fVar4 <= fVar9) {
    fVar13 = fVar4;
  }
  fVar4 = fVar9;
  if (fVar9 <= fVar3) {
    fVar4 = fVar3;
  }
  fVar8 = fVar4 - fVar13;
  fVar5 = (fVar13 + fVar4) * 0.5;
  fVar10 = 0.0;
                    // try { // try from 0058a778 to 0068a79f has its CatchHandler @ 0058adf0
  fVar11 = 0.0;
  if (0.0001 < ABS(fVar8)) {
    iVar2 = -(uint)(fVar6 <= -3.4028235e+38);
    if (fVar12 < fVar7) {
      iVar2 = 1;
    }
    iVar1 = 2;
    if (fVar9 <= fVar3) {
      iVar1 = iVar2;
    }
    fVar11 = fVar13 + fVar4;
    if (0.5 <= fVar5) {
      fVar11 = (2.0 - fVar4) - fVar13;
    }
    if (iVar1 == 1) {
      fVar10 = (fVar9 - fVar6) / fVar8 + 2.0;
    }
    else if (iVar1 == 0) {
                    // try { // try from 0058a7c0 to 0068a7e7 has its CatchHandler @ 0058b320
      fVar10 = (fVar7 - fVar9) / fVar8;
    }
    else {
      fVar10 = (fVar6 - fVar7) / fVar8 + 4.0;
    }
    fVar11 = fVar8 / fVar11;
    fVar10 = fVar10 * 0.16666667;
    if (fVar10 < 0.0) {
      fVar10 = fVar10 + 1.0;
    }
  }
  *param_1 = fVar10;
  param_1[1] = fVar11;
  param_1[2] = fVar5;
  return;
}



// Caver::FloatColor::Hue() const

float __thiscall Caver::FloatColor::Hue(FloatColor *this)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = *(float *)this;
  fVar7 = *(float *)(this + 4);
  fVar8 = *(float *)(this + 8);
  fVar3 = (float)NEON_fminnm(fVar5,0x7f7fffff);
  fVar6 = fVar5;
  if (fVar5 <= -3.4028235e+38) {
    fVar6 = -3.4028235e+38;
  }
  fVar9 = fVar7;
  if (fVar3 <= fVar7) {
    fVar9 = fVar3;
  }
                    // try { // try from 0058a840 to 0068a853 has its CatchHandler @ 0058b0b8
  fVar3 = fVar7;
  if (fVar7 <= fVar6) {
    fVar3 = fVar6;
  }
  fVar4 = fVar8;
  if (fVar9 <= fVar8) {
    fVar4 = fVar9;
  }
  fVar9 = fVar8;
  if (fVar8 <= fVar3) {
    fVar9 = fVar3;
  }
  fVar9 = fVar9 - fVar4;
  if (ABS(fVar9) <= 0.0001) {
    return 0.0;
  }
                    // try { // try from 0058a874 to 0068a87f has its CatchHandler @ 0058ade0
  iVar2 = -(uint)(fVar5 <= -3.4028235e+38);
  if (fVar6 < fVar7) {
    iVar2 = 1;
  }
  iVar1 = 2;
  if (fVar8 <= fVar3) {
    iVar1 = iVar2;
  }
  if (iVar1 == 1) {
    fVar5 = fVar8 - fVar5;
                    // try { // try from 0058a8ac to 0068a8b7 has its CatchHandler @ 0058b068
    fVar6 = 2.0;
  }
  else {
    if (iVar1 == 0) {
      fVar9 = (fVar7 - fVar8) / fVar9;
      goto LAB_0058a8c4;
    }
    fVar5 = fVar5 - fVar7;
    fVar6 = 4.0;
  }
  fVar9 = fVar5 / fVar9 + fVar6;
LAB_0058a8c4:
  fVar9 = fVar9 * 0.16666667;
  if (fVar9 < 0.0) {
                    // try { // try from 0058a8d8 to 0068a8ff has its CatchHandler @ 0058adec
    fVar9 = fVar9 + 1.0;
  }
  return fVar9;
}



// Caver::FloatColor::Saturation() const

float __thiscall Caver::FloatColor::Saturation(FloatColor *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *(float *)this;
  fVar4 = *(float *)(this + 4);
  fVar5 = *(float *)(this + 8);
                    // try { // try from 0058a900 to 0068a90b has its CatchHandler @ 0058b43c
  fVar1 = (float)NEON_fminnm(fVar3,0x7f7fffff);
  if (fVar3 <= -3.4028235e+38) {
    fVar3 = -3.4028235e+38;
  }
  fVar2 = fVar4;
                    // try { // try from 0058a90c to 0068a913 has its CatchHandler @ 0058b064
  if (fVar1 <= fVar4) {
    fVar2 = fVar1;
  }
                    // try { // try from 0058a914 to 0068a97b has its CatchHandler @ 0058b43c
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  fVar3 = fVar5;
  if (fVar2 <= fVar5) {
    fVar3 = fVar2;
  }
  if (fVar5 <= fVar4) {
    fVar5 = fVar4;
  }
  if (0.0001 < ABS(fVar5 - fVar3)) {
    fVar4 = fVar3 + fVar5;
    if (0.5 <= (fVar3 + fVar5) * 0.5) {
      fVar4 = (2.0 - fVar5) - fVar3;
    }
    return (fVar5 - fVar3) / fVar4;
  }
  return 0.0;
}



// Caver::FloatColor::Lightness() const

float __thiscall Caver::FloatColor::Lightness(FloatColor *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *(float *)this;
  fVar5 = *(float *)(this + 4);
                    // try { // try from 0058a97c to 0068a983 has its CatchHandler @ 0058b2a4
  fVar1 = (float)NEON_fminnm(fVar3,0x7f7fffff);
                    // try { // try from 0058a984 to 0068a997 has its CatchHandler @ 0058b060
  if (fVar3 <= -3.4028235e+38) {
    fVar3 = -3.4028235e+38;
  }
  fVar4 = *(float *)(this + 8);
  fVar2 = fVar5;
  if (fVar1 <= fVar5) {
    fVar2 = fVar1;
  }
                    // try { // try from 0058a998 to 0068a9ab has its CatchHandler @ 0058b004
  if (fVar5 <= fVar3) {
    fVar5 = fVar3;
  }
  fVar3 = fVar4;
  if (fVar2 <= fVar4) {
    fVar3 = fVar2;
  }
  if (fVar4 <= fVar5) {
    fVar4 = fVar5;
  }
  return (fVar3 + fVar4) * 0.5;
}



// Caver::FloatColor::FromHSLA(float, float, float, float)



