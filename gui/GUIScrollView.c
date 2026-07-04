// Caver::GUIScrollView::GUIScrollView()
// source: libswordigo_v1.4.12.so.c:519815-519845 (impl)
// address: 0x00303dfd
void __thiscall Caver::GUIScrollView::GUIScrollView(GUIScrollView *this)

{
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 0059b5e0 to 0069b5e7 has its CatchHandler @ 0059c8b8
  *(undefined8 *)(this + 0xf4) = 0;
  *(undefined8 *)(this + 0xec) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d6380;
  GUIScrollLocationController::GUIScrollLocationController
            ((GUIScrollLocationController *)(this + 0xfc));
                    // try { // try from 0059b600 to 0069b60b has its CatchHandler @ 0059c5fc
  GUIScrollLocationController::GUIScrollLocationController
            ((GUIScrollLocationController *)(this + 0x128));
                    // try { // try from 0059b60c to 0069b613 has its CatchHandler @ 0059c17c
  *(undefined8 *)(this + 0x158) = 0;
  this[0x198] = (GUIScrollView)0x0;
  *(undefined8 *)(this + 0x1d8) = 0;
                    // try { // try from 0059b620 to 0069b627 has its CatchHandler @ 0059c5fc
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1a8) = 0;
  this[0x1b2] = (GUIScrollView)0x0;
  *(undefined4 *)(this + 0x160) = 0x101;
  *(undefined8 *)(this + 400) = 0x7f7fffff00000000;
  *(undefined2 *)(this + 0x1b0) = 0;
  return;
}



// Caver::GUIScrollView::ScretchContentViewToFill(Caver::GUIView*)



// Caver::GUIScrollView::ScretchContentViewToFill(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:519846-519889 (impl)
// address: 0x00303e71
void __thiscall Caver::GUIScrollView::ScretchContentViewToFill(GUIScrollView *this,GUIView *param_1)

{
  long lVar1;
  float fVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  long local_38;
  
                    // try { // try from 0059b664 to 0069b66f has its CatchHandler @ 0059c0b0
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = *(float *)(param_1 + 0x74);
  local_44 = *(float *)(param_1 + 0x78);
                    // try { // try from 0059b690 to 0069b6b7 has its CatchHandler @ 0059c5fc
  local_40 = *(float *)(param_1 + 0x7c);
  local_3c = *(float *)(param_1 + 0x80);
  if (0.0 < *(float *)(this + 0x8c) - local_40) {
    fVar2 = (*(float *)(this + 0x8c) - local_40) * 0.5;
    local_40 = local_40 + local_48;
    local_48 = local_48 - fVar2;
    local_40 = (fVar2 + local_48 + (local_40 - local_48)) - local_48;
  }
  if (0.0 < *(float *)(this + 0x90) - local_3c) {
    fVar2 = (*(float *)(this + 0x90) - local_3c) * 0.5;
    local_3c = local_3c + local_44;
    local_44 = local_44 - fVar2;
    local_3c = (fVar2 + local_44 + (local_3c - local_44)) - local_44;
  }
  GUIView::SetFrame(param_1,(Rectangle *)&local_48);
  (**(code **)(*(long *)this + 0x130))(this,param_1 + 0x74);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIScrollView::Update(float)



// Caver::GUIScrollView::Update(float)
// source: libswordigo_v1.4.12.so.c:519890-519971 (impl)
// address: 0x00303f51
void __thiscall Caver::GUIScrollView::Update(GUIScrollView *this,float param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(this + 0x1e0);
  puVar1 = *(undefined8 **)(this + 0x1a0);
  *(float *)(this + 0x1e0) = fVar3 + param_1;
  if ((((puVar1 != (undefined8 *)0x0) && (this[0x1b0] == (GUIScrollView)0x0)) &&
      (*(long *)(this + 0x158) != 0)) &&
     ((0.0 < fVar3 + param_1 || (this[0x1b3] == (GUIScrollView)0x0)))) {
    *(undefined2 *)(this + 0x1b0) = 0x101;
    (**(code **)*puVar1)(puVar1,this + 0x1b8);
    this[0x1b1] = (GUIScrollView)0x0;
  }
  if (this[0x163] == (GUIScrollView)0x0) {
    if (this[0x160] == (GUIScrollView)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CONCAT44(-(uint)((float)((ulong)*(undefined8 *)(this + 0x8c) >> 0x20) <
                              (float)((ulong)*(undefined8 *)(this + 0xf4) >> 0x20)),
                       -(uint)((float)*(undefined8 *)(this + 0x8c) <
                              (float)*(undefined8 *)(this + 0xf4))) & 0x100000001;
    }
    this[0xfc] = SUB81(uVar2,0);
    this[0x128] = SUB81(uVar2 >> 0x20,0);
    AdjustContentOffset(this);
  }
  else {
    this[0xfc] = (GUIScrollView)0x0;
    fVar3 = *(float *)(this + 0x16c) + param_1;
    this[0x128] = (GUIScrollView)0x0;
    *(float *)(this + 0x16c) = fVar3;
    if (0.001 < fVar3) {
      fVar4 = (1.0 / fVar3) * *(float *)(this + 0x164);
      if (0.04 < fVar3) {
        *(undefined4 *)(this + 0x16c) = 0;
        *(undefined8 *)(this + 0x164) = 0;
      }
      fVar3 = (1.0 / fVar3) * *(float *)(this + 0x168);
      if (ABS(fVar4) < 0.001) {
        *(GUIScrollLocationController *)(this + 0xfc) = (GUIScrollLocationController)0x0;
      }
      *(float *)(this + 0x10c) = fVar4;
      if (ABS(fVar3) < 0.001) {
        this[0x128] = (GUIScrollView)0x0;
      }
      *(float *)(this + 0x138) = fVar3;
    }
    fVar4 = *(float *)(this + 0x194);
    fVar3 = 1.0;
    *(float *)(this + 0x194) = fVar4 + param_1;
    if ((0.001 < *(float *)(this + 400)) &&
       (fVar3 = (fVar4 + param_1) / *(float *)(this + 400), 1.0 < fVar3)) {
      fVar3 = 1.0;
    }
    if (*(float *)(this + 0x8c) < *(float *)(this + 0xf4)) {
      fVar4 = *(float *)(this + 0x180) * (1.0 - fVar3) + fVar3 * *(float *)(this + 0x188);
      if (0.01 < ABS(fVar4 - *(float *)(this + 0x108))) {
        *(undefined4 *)(this + 0x124) = 0;
      }
      this[0x104] = (GUIScrollView)0x1;
      *(float *)(this + 0x108) = fVar4;
    }
    if (*(float *)(this + 0x90) < *(float *)(this + 0xf8)) {
      fVar3 = (1.0 - fVar3) * *(float *)(this + 0x184) + fVar3 * *(float *)(this + 0x18c);
      if (0.01 < ABS(fVar3 - *(float *)(this + 0x134))) {
        *(undefined4 *)(this + 0x150) = 0;
      }
      this[0x130] = (GUIScrollView)0x1;
      *(float *)(this + 0x134) = fVar3;
    }
  }
  GUIScrollLocationController::Update((GUIScrollLocationController *)(this + 0xfc),param_1);
  GUIScrollLocationController::Update((GUIScrollLocationController *)(this + 0x128),param_1);
  GUIView::Update((GUIView *)this,param_1);
  return;
}


// Caver::GUIScrollView::AdjustContentOffset()
// source: libswordigo_v1.4.12.so.c:519997-520106 (impl)
// address: 0x003041b9
void __thiscall Caver::GUIScrollView::AdjustContentOffset(GUIScrollView *this)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(this + 0xf8);
  fVar2 = *(float *)(this + 0x90);
  if (fVar1 <= fVar2) {
    if (this[0x161] == (GUIScrollView)0x0) {
      fVar1 = (float)(int)((fVar2 + *(float *)(this + 0x88)) - (fVar1 + *(float *)(this + 0xf0)));
      fVar2 = fVar1 - *(float *)(this + 0x134);
    }
    else {
      fVar1 = (float)(int)((fVar2 * 0.5 + *(float *)(this + 0x88)) -
                          (fVar1 * 0.5 + *(float *)(this + 0xf0)));
      fVar2 = fVar1 - *(float *)(this + 0x134);
    }
joined_r0x0059baac:
    if (0.01 < ABS(fVar2)) {
      *(undefined4 *)(this + 0x150) = 0;
    }
    this[0x130] = (GUIScrollView)0x1;
    *(float *)(this + 0x134) = fVar1;
  }
  else {
    fVar2 = (fVar2 + *(float *)(this + 0x88)) - (fVar1 + *(float *)(this + 0xf0));
    fVar1 = *(float *)(this + 0x88) - *(float *)(this + 0xf0);
    if (*(float *)(this + 300) < fVar2) {
      if (0.01 < ABS(fVar2 - *(float *)(this + 0x134))) {
        *(undefined4 *)(this + 0x150) = 0;
      }
      this[0x130] = (GUIScrollView)0x1;
      *(float *)(this + 0x134) = fVar2;
    }
    if (fVar1 < *(float *)(this + 300)) {
      fVar2 = fVar1 - *(float *)(this + 0x134);
      goto joined_r0x0059baac;
    }
  }
  fVar1 = *(float *)(this + 0xf4);
  fVar2 = *(float *)(this + 0x8c);
  if (fVar1 <= fVar2) {
    if (this[0x161] != (GUIScrollView)0x0) {
                    // try { // try from 0059bb28 to 0069bb4f has its CatchHandler @ 0059bea4
      fVar1 = (float)(int)((fVar2 * 0.5 + *(float *)(this + 0x84)) -
                          (fVar1 * 0.5 + *(float *)(this + 0xec)));
      fVar2 = fVar1 - *(float *)(this + 0x108);
      goto joined_r0x0059bb44;
    }
                    // try { // try from 0059bb94 to 0069bb9b has its CatchHandler @ 0059c5f8
    fVar2 = *(float *)(this + 0x108);
    fVar1 = (float)(int)(*(float *)(this + 0x84) - *(float *)(this + 0xec));
  }
  else {
    fVar2 = (fVar2 + *(float *)(this + 0x84)) - (fVar1 + *(float *)(this + 0xec));
    fVar1 = *(float *)(this + 0x84) - *(float *)(this + 0xec);
    if (*(float *)(this + 0x100) < fVar2) {
                    // try { // try from 0059bb54 to 0069bb5b has its CatchHandler @ 0059c8b8
      if (0.01 < ABS(fVar2 - *(float *)(this + 0x108))) {
        *(undefined4 *)(this + 0x124) = 0;
      }
      this[0x104] = (GUIScrollView)0x1;
                    // try { // try from 0059bb74 to 0069bb7f has its CatchHandler @ 0059c5f8
      *(float *)(this + 0x108) = fVar2;
    }
    if (*(float *)(this + 0x100) <= fVar1) {
                    // try { // try from 0059bafc to 0069bb07 has its CatchHandler @ 0059bf30
      return;
    }
                    // try { // try from 0059bb80 to 0069bb87 has its CatchHandler @ 0059c0ac
    fVar2 = *(float *)(this + 0x108);
  }
  fVar2 = fVar1 - fVar2;
                    // try { // try from 0059bbb4 to 0069bbbb has its CatchHandler @ 0059c05c
joined_r0x0059bb44:
  if (0.01 < ABS(fVar2)) {
    *(undefined4 *)(this + 0x124) = 0;
  }
                    // try { // try from 0059bbc0 to 0069bbc7 has its CatchHandler @ 0059bff0
  this[0x104] = (GUIScrollView)0x1;
  *(float *)(this + 0x108) = fVar1;
  return;
}



// Caver::GUIScrollView::VisibleRect() const

void Caver::GUIScrollView::VisibleRect(void)

{
  long in_x0;
  float *in_x8;
  undefined8 uVar1;
  float fVar2;
  
  fVar2 = *(float *)(in_x0 + 300);
  uVar1 = *(undefined8 *)(in_x0 + 0x8c);
                    // try { // try from 0059bbd8 to 0069bbe3 has its CatchHandler @ 0059bfe0
  *in_x8 = -*(float *)(in_x0 + 0x100);
  in_x8[1] = -fVar2;
  *(undefined8 *)(in_x8 + 2) = uVar1;
  return;
}



// Caver::GUIScrollView::ScrollRectToVisible(Caver::Rectangle const&, bool)



// Caver::GUIScrollView::ScrollRectToVisible(Caver::Rectangle const&, bool)
// source: libswordigo_v1.4.12.so.c:520107-520173 (impl)
// address: 0x003043a9
void __thiscall
Caver::GUIScrollView::ScrollRectToVisible(GUIScrollView *this,Rectangle *param_1,bool param_2)

{
  GUIScrollView *pGVar1;
  GUIScrollView *pGVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    // try { // try from 0059bc04 to 0069bc2b has its CatchHandler @ 0059c5f8
  pGVar1 = this + 0x100;
  if (this[0x104] != (GUIScrollView)0x0) {
    pGVar1 = this + 0x108;
  }
  fVar7 = *(float *)(this + 0x88) - *(float *)(param_1 + 4);
  pGVar2 = this + 300;
  if (this[0x130] != (GUIScrollView)0x0) {
    pGVar2 = this + 0x134;
  }
  fVar4 = (*(float *)(this + 0x88) + *(float *)(this + 0x90)) -
          (*(float *)(param_1 + 4) + *(float *)(param_1 + 0xc));
  fVar3 = *(float *)(this + 0x84) - *(float *)param_1;
  fVar6 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c)) -
          (*(float *)param_1 + *(float *)(param_1 + 8));
  if (fVar7 <= *(float *)pGVar2) {
    fVar7 = *(float *)pGVar2;
  }
  fVar5 = *(float *)pGVar1;
  this[0xfc] = (GUIScrollView)0x0;
  if (fVar3 <= fVar5) {
    fVar3 = fVar5;
  }
  if (fVar3 <= fVar6) {
    fVar6 = fVar3;
  }
  *(undefined4 *)(this + 0x10c) = 0;
  this[0x128] = (GUIScrollView)0x0;
  *(undefined4 *)(this + 0x138) = 0;
  if (0.01 < ABS(fVar6 - *(float *)(this + 0x108))) {
    *(undefined4 *)(this + 0x124) = 0;
  }
                    // try { // try from 0059bc9c to 0069bca7 has its CatchHandler @ 0059bee0
  if (fVar7 <= fVar4) {
    fVar4 = fVar7;
  }
  this[0x104] = (GUIScrollView)0x1;
  *(float *)(this + 0x108) = fVar6;
  if (0.01 < ABS(fVar4 - *(float *)(this + 0x134))) {
    *(undefined4 *)(this + 0x150) = 0;
  }
  this[0x130] = (GUIScrollView)0x1;
  *(float *)(this + 0x134) = fVar4;
                    // try { // try from 0059bcc8 to 0069bcef has its CatchHandler @ 0059bea0
  if (!param_2) {
    *(float *)(this + 0x100) = fVar6;
    *(float *)(this + 300) = fVar4;
  }
  return;
}



// Caver::GUIScrollView::SetBounds(Caver::Rectangle const&)



// Caver::GUIScrollView::SetBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:520174-520180 (impl)
// address: 0x003044c5
void __thiscall Caver::GUIScrollView::SetBounds(GUIScrollView *this,Rectangle *param_1)

{
  GUIView::SetBounds((GUIView *)this,param_1);
  AdjustContentOffset(this);
  return;
}


// Caver::GUIScrollView::SetContentBounds(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:520186-520196 (impl)
// address: 0x003044d9
void __thiscall Caver::GUIScrollView::SetContentBounds(GUIScrollView *this,Rectangle *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xf4) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xec) = uVar1;
  AdjustContentOffset(this);
  return;
}


// Caver::GUIScrollView::AdjustedDragOffset(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:520202-520248 (impl)
// address: 0x003044f1
void Caver::GUIScrollView::AdjustedDragOffset(Vector2 *param_1)

{
  float *in_x1;
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *in_x1;
  fVar1 = in_x1[1];
  *in_x8 = fVar2;
  in_x8[1] = fVar1;
                    // try { // try from 0059bd10 to 0069bd37 has its CatchHandler @ 0059c8a8
  if (*(float *)(param_1 + 0x90) < *(float *)(param_1 + 0xf8)) {
    fVar4 = (*(float *)(param_1 + 0x90) + *(float *)(param_1 + 0x88)) -
            (*(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0xf0));
                    // try { // try from 0059bd38 to 0069becf has its CatchHandler @ 0059ac98
    fVar3 = *(float *)(param_1 + 0x88) - *(float *)(param_1 + 0xf0);
    if (fVar1 < fVar4) {
      fVar1 = fVar4 + (fVar4 - fVar1) * -0.4;
      in_x8[1] = fVar1;
    }
    if (fVar3 < fVar1) {
      in_x8[1] = fVar3 + (fVar1 - fVar3) * 0.4;
    }
  }
  if (*(float *)(param_1 + 0x8c) < *(float *)(param_1 + 0xf4)) {
    fVar3 = (*(float *)(param_1 + 0x8c) + *(float *)(param_1 + 0x84)) -
            (*(float *)(param_1 + 0xf4) + *(float *)(param_1 + 0xec));
    fVar1 = *(float *)(param_1 + 0x84) - *(float *)(param_1 + 0xec);
    if (fVar2 < fVar3) {
      fVar2 = fVar3 + (fVar3 - fVar2) * -0.4;
      *in_x8 = fVar2;
    }
    if (fVar1 < fVar2) {
      *in_x8 = fVar1 + (fVar2 - fVar1) * 0.4;
    }
  }
  return;
}



// Caver::GUIScrollView::DragWithTouch(Caver::FWTouch const&)



// Caver::GUIScrollView::DragWithTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:520249-520320 (impl)
// address: 0x003045d5
void __thiscall Caver::GUIScrollView::DragWithTouch(GUIScrollView *this,FWTouch *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_30;
  float fStack_2c;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  FWTouch::LocationInView(param_1,(GUIView *)this);
  uVar4 = *(undefined8 *)(this + 0x188);
  *(undefined8 *)(this + 0x180) = uVar4;
  fVar5 = (fStack_2c - *(float *)(this + 0x17c)) + *(float *)(this + 0x174);
  if (*(float *)(this + 0x90) < *(float *)(this + 0xf8)) {
    fVar9 = (*(float *)(this + 0x90) + *(float *)(this + 0x88)) -
            (*(float *)(this + 0xf8) + *(float *)(this + 0xf0));
    fVar7 = *(float *)(this + 0x88) - *(float *)(this + 0xf0);
    if (fVar5 < fVar9) {
      fVar5 = fVar9 + (fVar9 - fVar5) * -0.4;
    }
    if (fVar7 < fVar5) {
                    // catch() { ... } // from try @ 0059bcc8 with catch @ 0059bea0
      fVar5 = fVar7 + (fVar5 - fVar7) * 0.4;
    }
  }
                    // catch() { ... } // from try @ 0059bb28 with catch @ 0059bea4
                    // catch() { ... } // from try @ 0059b20c with catch @ 0059bea8
                    // catch() { ... } // from try @ 0059b370 with catch @ 0059beac
  fVar7 = (local_30 - *(float *)(this + 0x178)) + *(float *)(this + 0x170);
  if (*(float *)(this + 0x8c) < *(float *)(this + 0xf4)) {
    fVar8 = (*(float *)(this + 0x8c) + *(float *)(this + 0x84)) -
            (*(float *)(this + 0xf4) + *(float *)(this + 0xec));
                    // try { // try from 0059bed0 to 0069bfcb has its CatchHandler @ 0059c954
    fVar9 = *(float *)(this + 0x84) - *(float *)(this + 0xec);
    if (fVar7 < fVar8) {
                    // catch() { ... } // from try @ 0059b3c8 with catch @ 0059bedc
                    // catch() { ... } // from try @ 0059bc9c with catch @ 0059bee0
      fVar7 = fVar8 + (fVar8 - fVar7) * -0.4;
    }
    if (fVar9 < fVar7) {
      fVar7 = fVar9 + (fVar7 - fVar9) * 0.4;
    }
  }
  uVar1 = *(undefined4 *)(this + 0x194);
  *(float *)(this + 0x188) = fVar7;
  *(float *)(this + 0x18c) = fVar5;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 400) = uVar1;
  uVar6 = *(undefined8 *)(this + 0x164);
                    // catch() { ... } // from try @ 0059bafc with catch @ 0059bf30
  *(ulong *)(this + 0x164) =
       CONCAT44((fVar5 - (float)((ulong)uVar4 >> 0x20)) + (float)((ulong)uVar6 >> 0x20),
                (fVar7 - (float)uVar4) + (float)uVar6);
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIScrollView::EndDragWithTouch(Caver::FWTouch const&)



// Caver::GUIScrollView::EndDragWithTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:520321-520335 (impl)
// address: 0x00304699
void Caver::GUIScrollView::EndDragWithTouch(FWTouch *param_1)

{
  param_1[0x163] = (FWTouch)0x0;
                    // catch() { ... } // from try @ 0059b1e0 with catch @ 0059bf80
  if ((*(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x10c) +
       *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x138) < 40000.0) ||
     (0.08 < *(float *)(param_1 + 0x16c))) {
    param_1[0xfc] = (FWTouch)0x0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    param_1[0x128] = (FWTouch)0x0;
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  return;
}


// Caver::GUIScrollView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:520341-520438 (impl)
// address: 0x003046ed
void __thiscall Caver::GUIScrollView::TouchBegan(GUIScrollView *this,FWTouch *param_1)

{
  long lVar1;
  byte bVar2;
  GUIScrollView *pGVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0059bfcc to 0069c07f has its CatchHandler @ 0059ac98
                    // catch() { ... } // from try @ 0059b13c with catch @ 0059bfd0
                    // catch() { ... } // from try @ 0059ae9c with catch @ 0059bfd4
  if (this[0x1b1] != (GUIScrollView)0x0) goto LAB_0059c168;
                    // catch() { ... } // from try @ 0059adb0 with catch @ 0059bfdc
  if (this[0x1b2] != (GUIScrollView)0x0) {
                    // catch() { ... } // from try @ 0059bbd8 with catch @ 0059bfe0
    FWTouch::LocationInView(param_1,(GUIView *)this);
                    // catch() { ... } // from try @ 0059bbc0 with catch @ 0059bff0
    GUIView::HitTest((Vector2 *)this);
    if (local_40 != (long *)0x0) {
      local_40[1] = local_40[1] + 1;
    }
    plVar6 = *(long **)(this + 0x1a8);
    *(undefined8 *)(this + 0x1a0) = local_48;
    *(long **)(this + 0x1a8) = local_40;
    if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar5 = plVar6[2];
      plVar6[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 0059bbb4 with catch @ 0059c05c
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    if ((local_40 != (long *)0x0) &&
       (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 0059c080 to 0069c433 has its CatchHandler @ 0059c954
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar5 = local_40[2];
      local_40[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
    pGVar3 = *(GUIScrollView **)(this + 0x1a0);
                    // catch() { ... } // from try @ 0059bb80 with catch @ 0059c0ac
    this[0x1b0] = (GUIScrollView)0x0;
                    // catch() { ... } // from try @ 0059b664 with catch @ 0059c0b0
    if (pGVar3 == this) {
                    // catch() { ... } // from try @ 0059b64c with catch @ 0059c0c0
      plVar6 = *(long **)(this + 0x1a8);
      *(undefined8 *)(this + 0x1a0) = 0;
      *(undefined8 *)(this + 0x1a8) = 0;
      if (plVar6 == (long *)0x0) goto LAB_0059c12c;
      lVar5 = plVar6[1];
      plVar6[1] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar5 = plVar6[2];
        plVar6[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      pGVar3 = *(GUIScrollView **)(this + 0x1a0);
    }
    if (pGVar3 != (GUIScrollView *)0x0) {
      bVar2 = (**(code **)(*(long *)pGVar3 + 0xd8))(pGVar3,pGVar3);
      this[0x1b3] = (GUIScrollView)(bVar2 & 1);
    }
  }
LAB_0059c12c:
                    // catch() { ... } // from try @ 0059b640 with catch @ 0059c12c
  *(undefined8 *)(this + 0x158) = *(undefined8 *)param_1;
  *(undefined2 *)(this + 0x162) = 1;
  FWTouch::LocationInView(param_1,(GUIView *)this);
  *(undefined8 *)(this + 0x1e4) = local_48;
  FWTouch::operator=((FWTouch *)(this + 0x1b8),param_1);
  *(undefined4 *)(this + 0x1e0) = 0;
LAB_0059c168:
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0059b60c with catch @ 0059c17c
                    // catch() { ... } // from try @ 0059b588 with catch @ 0059c180
  return;
}



// Caver::GUIScrollView::TouchMoved(Caver::FWTouch const&)



// Caver::GUIScrollView::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:520439-520535 (impl)
// address: 0x003047e5
void __thiscall Caver::GUIScrollView::TouchMoved(GUIScrollView *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_60;
  float local_54;
  float local_50;
  
                    // catch() { ... } // from try @ 0059b564 with catch @ 0059c1fc
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  if (*(long *)param_1 == *(long *)(this + 0x158)) {
    plVar2 = *(long **)(this + 0x1a0);
    if ((plVar2 == (long *)0x0) || (this[0x1b1] != (GUIScrollView)0x0)) {
      if (this[0x163] == (GUIScrollView)0x0) {
        this[0x163] = (GUIScrollView)0x1;
                    // catch() { ... } // from try @ 0059b530 with catch @ 0059c24c
                    // catch() { ... } // from try @ 0059b49c with catch @ 0059c258
        *(undefined8 *)(this + 0x168) = 0;
        *(undefined4 *)(this + 0x164) = 0;
        *(undefined4 *)(this + 0x170) = *(undefined4 *)(this + 0x100);
        *(undefined4 *)(this + 0x174) = *(undefined4 *)(this + 300);
        FWTouch::PreviousLocationInView(param_1,(GUIView *)this);
        *(undefined8 *)(this + 0x178) = local_60;
        *(undefined4 *)(this + 0x188) = *(undefined4 *)(this + 0x100);
        *(undefined4 *)(this + 0x18c) = *(undefined4 *)(this + 300);
        if (this[0x163] == (GUIScrollView)0x0) goto LAB_0059c298;
      }
                    // catch() { ... } // from try @ 0059b48c with catch @ 0059c290
                    // catch() { ... } // from try @ 0059b47c with catch @ 0059c294
      DragWithTouch(this,param_1);
    }
    else {
      if (this[0x1b0] != (GUIScrollView)0x0) {
        this[0x1b1] = (GUIScrollView)0x1;
        (**(code **)(*plVar2 + 8))(plVar2,param_1);
        this[0x1b1] = (GUIScrollView)0x0;
      }
      if (this[0x1b3] != (GUIScrollView)0x0) {
        fVar6 = 0.0;
        if (*(float *)(this + 0x8c) + -0.01 < *(float *)(this + 0xf4)) {
                    // catch() { ... } // from try @ 0059b454 with catch @ 0059c310
          FWTouch::LocationInView(param_1,(GUIView *)this);
          fVar6 = ABS(local_50 - *(float *)(this + 0x1e4));
          if (fVar6 <= 0.0) {
            fVar6 = 0.0;
          }
        }
        fVar7 = fVar6;
        if (*(float *)(this + 0x90) + -0.01 < *(float *)(this + 0xf8)) {
          FWTouch::LocationInView(param_1,(GUIView *)this);
                    // catch() { ... } // from try @ 0059b420 with catch @ 0059c360
          fVar7 = ABS(local_54 - *(float *)(this + 0x1e8));
          if (ABS(local_54 - *(float *)(this + 0x1e8)) <= fVar6) {
            fVar7 = fVar6;
          }
        }
                    // catch() { ... } // from try @ 0059ae8c with catch @ 0059c378
        if (10.0 < fVar7) {
                    // catch() { ... } // from try @ 0059adf0 with catch @ 0059c380
          if (this[0x1b0] != (GUIScrollView)0x0) {
            uVar5 = *(undefined8 *)(this + 0x158);
            *(undefined8 *)(this + 0x158) = 0;
            (**(code **)(**(long **)(this + 0x1a0) + 0x18))(*(long **)(this + 0x1a0),param_1);
            *(undefined8 *)(this + 0x158) = uVar5;
          }
          plVar2 = *(long **)(this + 0x1a8);
          *(undefined8 *)(this + 0x1a0) = 0;
          *(undefined8 *)(this + 0x1a8) = 0;
          if ((plVar2 != (long *)0x0) &&
             (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
            (**(code **)(*plVar2 + 0x10))(plVar2);
            lVar4 = plVar2[2];
            plVar2[2] = lVar4 + -1;
            if (lVar4 + -1 == 0) {
                    // catch() { ... } // from try @ 0059b398 with catch @ 0059c3e8
              (**(code **)(*plVar2 + 0x18))(plVar2);
            }
          }
        }
      }
    }
  }
LAB_0059c298:
                    // catch() { ... } // from try @ 0059b460 with catch @ 0059c2a4
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIScrollView::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:520541-520580 (impl)
// address: 0x00304985
void __thiscall Caver::GUIScrollView::TouchEnded(GUIScrollView *this,FWTouch *param_1)

{
  long *plVar1;
  
  if (*(long *)param_1 == *(long *)(this + 0x158)) {
    plVar1 = *(long **)(this + 0x1a0);
    if ((plVar1 != (long *)0x0) && (this[0x1b1] == (GUIScrollView)0x0)) {
                    // try { // try from 0059c434 to 0069c8db has its CatchHandler @ 0059ac98
      this[0x1b1] = (GUIScrollView)0x1;
                    // catch() { ... } // from try @ 0059b2ec with catch @ 0059c438
      if (this[0x1b0] == (GUIScrollView)0x0) {
                    // catch() { ... } // from try @ 0059b298 with catch @ 0059c43c
        (**(code **)*plVar1)(plVar1,param_1);
        plVar1 = *(long **)(this + 0x1a0);
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
      this[0x1b1] = (GUIScrollView)0x0;
    }
                    // catch() { ... } // from try @ 0059b288 with catch @ 0059c498
    if ((this[0x163] != (GUIScrollView)0x0) &&
       ((this[0x163] = (GUIScrollView)0x0,
        *(float *)(this + 0x10c) * *(float *)(this + 0x10c) +
        *(float *)(this + 0x138) * *(float *)(this + 0x138) < 40000.0 ||
        (0.08 < *(float *)(this + 0x16c))))) {
      this[0xfc] = (GUIScrollView)0x0;
      *(undefined4 *)(this + 0x10c) = 0;
      this[0x128] = (GUIScrollView)0x0;
      *(undefined4 *)(this + 0x138) = 0;
    }
    this[0x162] = (GUIScrollView)0x0;
    *(undefined8 *)(this + 0x158) = 0;
  }
  return;
}



// Caver::GUIScrollView::TouchCancelled(Caver::FWTouch const&)



// Caver::GUIScrollView::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:520581-520611 (impl)
// address: 0x00304a2d
void __thiscall Caver::GUIScrollView::TouchCancelled(GUIScrollView *this,FWTouch *param_1)

{
  if (*(long *)param_1 == *(long *)(this + 0x158)) {
                    // catch() { ... } // from try @ 0059b274 with catch @ 0059c4f0
    if (((*(long **)(this + 0x1a0) != (long *)0x0) && (this[0x1b0] != (GUIScrollView)0x0)) &&
       (this[0x1b1] == (GUIScrollView)0x0)) {
      this[0x1b1] = (GUIScrollView)0x1;
      (**(code **)(**(long **)(this + 0x1a0) + 0x18))();
      this[0x1b1] = (GUIScrollView)0x0;
    }
                    // catch() { ... } // from try @ 0059b260 with catch @ 0059c528
                    // catch() { ... } // from try @ 0059b248 with catch @ 0059c52c
                    // catch() { ... } // from try @ 0059b0ac with catch @ 0059c544
                    // catch() { ... } // from try @ 0059b024 with catch @ 0059c548
    if ((this[0x163] != (GUIScrollView)0x0) &&
       ((this[0x163] = (GUIScrollView)0x0,
        *(float *)(this + 0x10c) * *(float *)(this + 0x10c) +
        *(float *)(this + 0x138) * *(float *)(this + 0x138) < 40000.0 ||
        (0.08 < *(float *)(this + 0x16c))))) {
      this[0xfc] = (GUIScrollView)0x0;
      *(undefined4 *)(this + 0x10c) = 0;
      this[0x128] = (GUIScrollView)0x0;
      *(undefined4 *)(this + 0x138) = 0;
    }
    this[0x162] = (GUIScrollView)0x0;
    *(undefined8 *)(this + 0x158) = 0;
  }
                    // catch() { ... } // from try @ 0059b018 with catch @ 0059c580
  return;
}


// Caver::GUIScrollView::HitTest(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:520617-520691 (impl)
// address: 0x00304ac5
void __thiscall Caver::GUIScrollView::HitTest(GUIScrollView *this,Vector2 *param_1)

{
  long lVar1;
  undefined8 extraout_x0;
  undefined8 *in_x8;
  long lVar2;
  long *plVar3;
  long local_60;
  long *plStack_58;
  undefined **local_50;
  long local_48;
  
                    // catch() { ... } // from try @ 0059b004 with catch @ 0059c588
                    // catch() { ... } // from try @ 0059b300 with catch @ 0059c590
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0x1b2] == (GUIScrollView)0x0) {
    GUIView::HitTest((Vector2 *)this);
                    // catch() { ... } // from try @ 0059b064 with catch @ 0059c664
  }
  else {
    GUIView::HitTest((Vector2 *)this);
    if ((plStack_58 != (long *)0x0) &&
       (lVar2 = plStack_58[1], plStack_58[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plStack_58 + 0x10))(plStack_58);
      lVar2 = plStack_58[2];
      plStack_58[2] = lVar2 + -1;
                    // catch() { ... } // from try @ 0059bb74 with catch @ 0059c5f8
                    // catch() { ... } // from try @ 0059bb94 with catch @ 0059c5f8
                    // catch() { ... } // from try @ 0059bc04 with catch @ 0059c5f8
      if (lVar2 + -1 == 0) {
        (**(code **)(*plStack_58 + 0x18))(plStack_58);
      }
    }
    if (local_60 == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
    }
    else {
                    // catch() { ... } // from try @ 0059b524 with catch @ 0059c600
                    // catch() { ... } // from try @ 0059b544 with catch @ 0059c600
                    // catch() { ... } // from try @ 0059b5b4 with catch @ 0059c600
      plVar3 = *(long **)(this + 0x10);
                    // catch() { ... } // from try @ 0059b414 with catch @ 0059c604
                    // catch() { ... } // from try @ 0059b434 with catch @ 0059c604
                    // catch() { ... } // from try @ 0059b4d8 with catch @ 0059c604
                    // catch() { ... } // from try @ 0059b0e0 with catch @ 0059c608
      if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
        local_50 = &PTR__exception_007cc4e8;
        boost::throw_exception<>((bad_weak_ptr *)&local_50);
        std::exception::~exception((exception *)&local_50);
                    // WARNING: Subroutine does not return
        FUN_006818c4(extraout_x0);
      }
      lVar2 = plVar3[1] + 1;
      *in_x8 = *(undefined8 *)(this + 8);
      in_x8[1] = plVar3;
      plVar3[1] = lVar2;
      if (lVar2 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar2 = plVar3[2];
        plVar3[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIScrollView::HandleMouseEvent(Caver::GUIMouseEvent const&)
// source: libswordigo_v1.4.12.so.c:520697-520727 (impl)
// address: 0x00304b3d
void __thiscall Caver::GUIScrollView::HandleMouseEvent(GUIScrollView *this,GUIMouseEvent *param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0xc) != 4) {
    GUIResponder::HandleMouseEvent((GUIResponder *)this,param_1);
    return;
  }
  if (*(float *)(this + 0x90) < *(float *)(this + 0xf8)) {
    fVar1 = *(float *)(this + 0x134) - *(float *)(param_1 + 0x20) * 0.6;
    if (0.01 < ABS(fVar1 - *(float *)(this + 0x134))) {
      *(undefined4 *)(this + 0x150) = 0;
    }
    this[0x130] = (GUIScrollView)0x1;
    *(float *)(this + 0x134) = fVar1;
    AdjustContentOffset(this);
    return;
  }
  if (*(float *)(this + 0x8c) < *(float *)(this + 0xf4)) {
    fVar1 = *(float *)(this + 0x108) - *(float *)(param_1 + 0x20) * 0.6;
    if (0.01 < ABS(fVar1 - *(float *)(this + 0x108))) {
                    // catch() { ... } // from try @ 0059aee0 with catch @ 0059c76c
      *(undefined4 *)(this + 0x124) = 0;
    }
    this[0x104] = (GUIScrollView)0x1;
    *(float *)(this + 0x108) = fVar1;
  }
  AdjustContentOffset(this);
  return;
}


// Caver::GUIScrollView::ConvertRectFromSubview(Caver::Rectangle const&, Caver::GUIView const*)
// source: libswordigo_v1.4.12.so.c:520826-520947 (impl)
// const

void __thiscall
Caver::GUIScrollView::ConvertRectFromSubview
          (GUIScrollView *this,Rectangle *param_1,GUIView *param_2)

{
  long lVar1;
  undefined8 *in_x8;
  float fVar2;
  float fVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(undefined8 *)param_1;
  GUIView::ConvertPointFromSubview((Vector2 *)this,(GUIView *)&local_40);
  fVar2 = *(float *)(this + 0x100);
  fVar3 = *(float *)(this + 300);
  in_x8[1] = *(undefined8 *)(param_1 + 8);
  *in_x8 = CONCAT44(fVar3 + (float)((ulong)local_48 >> 0x20),fVar2 + (float)local_48);
                    // try { // try from 0059c94c to 0069c957 has its CatchHandler @ 0059ac98
                    // catch() { ... } // from try @ 0059bed0 with catch @ 0059c954
                    // catch() { ... } // from try @ 0059c080 with catch @ 0059c954
                    // catch() { ... } // from try @ 0059c8dc with catch @ 0059c954
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0059c958 to 0069c9ef has its CatchHandler @ 0059c958
                    // catch() { ... } // from try @ 0059c958 with catch @ 0059c958
                    // catch() { ... } // from try @ 0059ca18 with catch @ 0059c958
                    // catch() { ... } // from try @ 0059ca60 with catch @ 0059c958
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIScrollView::ConvertRectFromSubviewUsingFrame(Caver::Rectangle const&, Caver::GUIView
// const*, Caver::Rectangle const&) const

void Caver::GUIScrollView::ConvertRectFromSubviewUsingFrame
               (Rectangle *param_1,GUIView *param_2,Rectangle *param_3)

{
  long lVar1;
  Vector2 aVStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  GUIView::ConvertRectFromSubviewUsingFrame(param_1,param_2,param_3);
  Rectangle::TranslatedRectangle(aVStack_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIScrollView::~GUIScrollView()

void __thiscall Caver::GUIScrollView::~GUIScrollView(GUIScrollView *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 0059c9f0 to 0069ca03 has its CatchHandler @ 0059cad0
  plVar2 = *(long **)(this + 0x1a8);
  *(undefined ***)this = &PTR_TouchBegan_007d6380;
                    // try { // try from 0059ca0c to 0069ca17 has its CatchHandler @ 0059cae0
                    // try { // try from 0059ca18 to 0069ca4b has its CatchHandler @ 0059c958
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0059ca4c to 0069ca5f has its CatchHandler @ 0059cad4
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GUIScrollView::~GUIScrollView()

void __thiscall Caver::GUIScrollView::~GUIScrollView(GUIScrollView *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x1a8);
  *(undefined ***)this = &PTR_TouchBegan_007d6380;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 0059c9f0 with catch @ 0059cad0
                    // catch() { ... } // from try @ 0059ca4c with catch @ 0059cad4
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 0059ca0c with catch @ 0059cae0
  GUIView::~GUIView((GUIView *)this);
  operator_delete(this);
  return;
}



// Caver::GUIScrollView::CanBecomeFirstResponder()



// Caver::GUIScrollView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:520948-520952 (impl)
undefined8 Caver::GUIScrollView::CanBecomeFirstResponder(void)

{
  return 1;
}


// Caver::GUIScrollView::ScrollViewCanCancelTouchInContentView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:520958-520962 (impl)
undefined8 Caver::GUIScrollView::ScrollViewCanCancelTouchInContentView(GUIView *param_1)

{
  return 1;
}


