// Caver::GUISlider::GUISlider()
// source: libswordigo_v1.4.12.so.c:520968-521005 (impl)
// address: 0x00304e79
void __thiscall Caver::GUISlider::GUISlider(GUISlider *this)

{
  GUISlider *pGVar1;
  
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x118) = 0;
                    // try { // try from 0059cb54 to 0069cba7 has its CatchHandler @ 0059cb54
                    // catch() { ... } // from try @ 0059cb54 with catch @ 0059cb54
                    // catch() { ... } // from try @ 0059cc68 with catch @ 0059cb54
                    // catch() { ... } // from try @ 0059ce44 with catch @ 0059cb54
  pGVar1 = this + 0xf8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)pGVar1 = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(GUISlider **)(this + 0x108) = pGVar1;
  *(GUISlider **)(this + 0x110) = pGVar1;
  *(undefined ***)this = &PTR_TouchBegan_007d64f0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x134) = 0x42c8000000000000;
  *(undefined8 *)(this + 0x124) = 0;
  *(undefined8 *)(this + 0x129) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined2 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x164) = 0;
  *(undefined2 *)(this + 0x16c) = 0;
                    // try { // try from 0059cba8 to 0069cbb3 has its CatchHandler @ 0059cd44
  return;
}



// Caver::GUISlider::LayoutSubviews()



// Caver::GUISlider::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:521006-521011 (impl)
// address: 0x00304ed1
void __thiscall Caver::GUISlider::LayoutSubviews(GUISlider *this)

{
  this[0x160] = (GUISlider)0x1;
  return;
}


// Caver::GUISlider::Update(float)
// source: libswordigo_v1.4.12.so.c:521097-521121 (impl)
// address: 0x00304f1d
void __thiscall Caver::GUISlider::Update(GUISlider *this,float param_1)

{
  float fVar1;
  
  if (0.001 < ABS(*(float *)(this + 300))) {
    fVar1 = *(float *)(this + 300) * param_1;
    this[0x130] = (GUISlider)0x1;
    if (ABS(fVar1) <= ABS(*(float *)(this + 0x128) - *(float *)(this + 0x124))) {
                    // catch() { ... } // from try @ 0059cbd8 with catch @ 0059cd30
      *(float *)(this + 0x128) = fVar1 + *(float *)(this + 0x128);
    }
    else {
      *(float *)(this + 0x128) = *(float *)(this + 0x124);
      *(undefined4 *)(this + 300) = 0;
    }
                    // catch() { ... } // from try @ 0059cbbc with catch @ 0059cd34
    this[0x160] = (GUISlider)0x1;
    GUIView::Update((GUIView *)this,param_1);
    return;
  }
  this[0x130] = (GUISlider)0x0;
  GUIView::Update((GUIView *)this,param_1);
  return;
}


// Caver::GUISlider::IndicatorCenter()
// source: libswordigo_v1.4.12.so.c:521316-521342 (impl)
// address: 0x00305291
void Caver::GUISlider::IndicatorCenter(void)

{
  long in_x0;
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  
                    // try { // try from 0059d158 to 0069d17b has its CatchHandler @ 0059ce68
  fVar2 = *(float *)(in_x0 + 0x90);
  fVar1 = *(float *)(in_x0 + 0x84);
  fVar3 = *(float *)(in_x0 + 0x88);
                    // catch() { ... } // from try @ 0059d0e8 with catch @ 0059d178
                    // catch() { ... } // from try @ 0059d288 with catch @ 0059d17c
                    // catch() { ... } // from try @ 0059d450 with catch @ 0059d17c
  *in_x8 = fVar1 + ((fVar1 + *(float *)(in_x0 + 0x8c)) - fVar1) *
                   ((*(float *)(in_x0 + 0x128) - *(float *)(in_x0 + 0x134)) /
                   (*(float *)(in_x0 + 0x138) - *(float *)(in_x0 + 0x134)));
  in_x8[1] = fVar3 + fVar2 * 0.5;
  return;
}



// Caver::GUISlider::IndicatorSize()



// Caver::GUISlider::IndicatorSize()
// source: libswordigo_v1.4.12.so.c:521343-521357 (impl)
// address: 0x003052d7
void Caver::GUISlider::IndicatorSize(void)

{
  long in_x0;
  undefined8 *in_x8;
  undefined8 uVar1;
  
  if (*(long *)(in_x0 + 0x150) != 0) {
    *in_x8 = *(undefined8 *)(*(long *)(in_x0 + 0x150) + 0x54);
    return;
  }
  uVar1 = NEON_fmov(0x41200000,4);
  *in_x8 = uVar1;
  return;
}


// Caver::GUISlider::MinIndicatorCenterX()
// source: libswordigo_v1.4.12.so.c:521458-521462 (impl)
// address: 0x003054c9
undefined4 __thiscall Caver::GUISlider::MinIndicatorCenterX(GUISlider *this)

{
  return *(undefined4 *)(this + 0x84);
}


// Caver::GUISlider::MaxIndicatorCenterX()
// source: libswordigo_v1.4.12.so.c:521468-521472 (impl)
// address: 0x003054cd
float __thiscall Caver::GUISlider::MaxIndicatorCenterX(GUISlider *this)

{
  return *(float *)(this + 0x84) + *(float *)(this + 0x8c);
}


// Caver::GUISlider::SetValueFromViewLocation(float)
// source: libswordigo_v1.4.12.so.c:521478-521519 (impl)
// address: 0x003054df
void __thiscall Caver::GUISlider::SetValueFromViewLocation(GUISlider *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *(float *)(this + 0x84);
  fVar2 = *(float *)(this + 0x134);
  fVar3 = *(float *)(this + 0x138);
                    // try { // try from 0059d3e8 to 0069d44f has its CatchHandler @ 0059d470
  fVar1 = fVar2 + ((param_1 - fVar4) / ((fVar4 + *(float *)(this + 0x8c)) - fVar4)) *
                  (fVar3 - fVar2);
  fVar4 = fVar2;
  if (fVar2 <= fVar1) {
    fVar4 = fVar1;
  }
  fVar1 = fVar3;
  if (fVar4 <= fVar3) {
    fVar1 = fVar4;
  }
  if (this[0x16c] != (GUISlider)0x0) {
    fVar1 = (float)(int)fVar1;
  }
  if (fVar1 <= fVar3) {
    fVar3 = fVar1;
  }
  if (fVar3 <= fVar2) {
    fVar3 = fVar2;
  }
  *(undefined4 *)(this + 300) = 0;
  *(float *)(this + 0x124) = fVar3;
  *(float *)(this + 0x128) = fVar3;
  this[0x160] = (GUISlider)0x1;
  return;
}



// Caver::GUISlider::TouchBegan(Caver::FWTouch const&)



// Caver::GUISlider::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:521520-521600 (impl)
// address: 0x00305535
void __thiscall Caver::GUISlider::TouchBegan(GUISlider *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_30;
  float fStack_2c;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0059d450 to 0069d473 has its CatchHandler @ 0059d17c
  FWTouch::LocationInView(param_1,(GUIView *)this);
  fVar4 = *(float *)(this + 0x84);
                    // catch() { ... } // from try @ 0059d3e8 with catch @ 0059d470
  fVar3 = *(float *)(this + 0x134);
                    // catch() { ... } // from try @ 0059d580 with catch @ 0059d474
                    // catch() { ... } // from try @ 0059d748 with catch @ 0059d474
  fVar5 = *(float *)(this + 0x138);
  fVar8 = fVar5 - fVar3;
  fVar7 = (fVar4 + *(float *)(this + 0x8c)) - fVar4;
  fVar6 = fStack_2c - (*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5);
  fVar10 = local_30 - (fVar4 + fVar7 * ((*(float *)(this + 0x128) - fVar3) / fVar8));
  *(float *)(this + 0x164) = fVar10;
  *(float *)(this + 0x168) = fVar6;
  if (*(long *)(this + 0x150) == 0) {
    fVar9 = 5.0;
  }
  else {
    fVar9 = *(float *)(*(long *)(this + 0x150) + 0x54) * 0.5;
  }
                    // try { // try from 0059d4d4 to 0069d4db has its CatchHandler @ 0059d654
  this[0x161] = (GUISlider)0x1;
  if (fVar9 <= ABS(fVar10)) {
    fVar9 = fVar3 + fVar8 * ((local_30 - fVar4) / fVar7);
                    // try { // try from 0059d4f0 to 0069d503 has its CatchHandler @ 0059d648
    fVar10 = fVar3;
    if (fVar3 <= fVar9) {
      fVar10 = fVar9;
    }
    fVar9 = fVar5;
    if (fVar10 <= fVar5) {
      fVar9 = fVar10;
    }
    if (this[0x16c] != (GUISlider)0x0) {
      fVar9 = (float)(int)fVar9;
    }
                    // try { // try from 0059d510 to 0069d51b has its CatchHandler @ 0059d660
    if (fVar9 <= fVar5) {
      fVar5 = fVar9;
    }
    if (fVar5 <= fVar3) {
      fVar5 = fVar3;
    }
    *(undefined4 *)(this + 300) = 0;
    this[0x160] = (GUISlider)0x1;
    *(float *)(this + 0x124) = fVar5;
    *(float *)(this + 0x128) = fVar5;
    *(float *)(this + 0x164) = local_30 - (fVar4 + fVar7 * ((fVar5 - fVar3) / fVar8));
    *(float *)(this + 0x168) = fVar6;
                    // try { // try from 0059d558 to 0069d57f has its CatchHandler @ 0059d644
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x1000,0);
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUISlider::TouchMoved(Caver::FWTouch const&)



// Caver::GUISlider::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:521601-521659 (impl)
// address: 0x00305659
void __thiscall Caver::GUISlider::TouchMoved(GUISlider *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_30;
  
                    // try { // try from 0059d580 to 0069d6df has its CatchHandler @ 0059d474
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if (this[0x161] != (GUISlider)0x0) {
    FWTouch::LocationInView(param_1,(GUIView *)this);
    fVar6 = *(float *)(this + 0x84);
    fVar3 = *(float *)(this + 0x134);
    fVar4 = *(float *)(this + 0x138);
    fVar5 = fVar3 + (((local_30 - *(float *)(this + 0x164)) - fVar6) /
                    ((fVar6 + *(float *)(this + 0x8c)) - fVar6)) * (fVar4 - fVar3);
    fVar6 = fVar3;
    if (fVar3 <= fVar5) {
      fVar6 = fVar5;
    }
    fVar5 = fVar4;
    if (fVar6 <= fVar4) {
      fVar5 = fVar6;
    }
    if (this[0x16c] != (GUISlider)0x0) {
      fVar5 = (float)(int)fVar5;
    }
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
    if (fVar4 <= fVar3) {
      fVar4 = fVar3;
    }
    *(undefined4 *)(this + 300) = 0;
    *(float *)(this + 0x124) = fVar4;
    *(float *)(this + 0x128) = fVar4;
    this[0x160] = (GUISlider)0x1;
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x1000,0);
  }
                    // catch() { ... } // from try @ 0059d558 with catch @ 0059d644
                    // catch() { ... } // from try @ 0059d4f0 with catch @ 0059d648
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 0059d4d4 with catch @ 0059d654
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 0059d510 with catch @ 0059d660
  __stack_chk_fail();
}



// Caver::GUISlider::TouchEnded(Caver::FWTouch const&)



// Caver::GUISlider::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:521660-521668 (impl)
// address: 0x003056b9
void Caver::GUISlider::TouchEnded(FWTouch *param_1)

{
  if (param_1[0x161] != (FWTouch)0x0) {
    GUIControl::SendActionsForControlEvent((GUIControl *)param_1,0x40,0);
  }
  param_1[0x161] = (FWTouch)0x0;
  return;
}


// Caver::GUISlider::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:521674-521679 (impl)
// address: 0x003056d7
void Caver::GUISlider::TouchCancelled(FWTouch *param_1)

{
  param_1[0x161] = (FWTouch)0x0;
  return;
}


