// Caver::OfflineAchievementsView::SetGoogleServicesButtonsVisible(bool)
// source: libswordigo_v1.4.12.so.c:341511-341529 (impl)
// address: 0x0028d1cb
void __thiscall
Caver::OfflineAchievementsView::SetGoogleServicesButtonsVisible
          (OfflineAchievementsView *this,bool param_1)

{
                    // try { // try from 00483ab4 to 00583acb has its CatchHandler @ 00483cd0
  if (*(long *)(this + 0x148) != 0) {
    *(byte *)(*(long *)(this + 0x148) + 0xe4) = ~param_1 & 1;
  }
  if (*(long *)(this + 0x158) != 0) {
    *(byte *)(*(long *)(this + 0x158) + 0xe4) = ~param_1 & 1;
  }
  return;
}



// Caver::OfflineAchievementsView::LayoutSubviews()



// Caver::OfflineAchievementsView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:341530-341651 (impl)
// address: 0x0028d1e9
void __thiscall Caver::OfflineAchievementsView::LayoutSubviews(OfflineAchievementsView *this)

{
  long lVar1;
  GUIView *pGVar2;
  GUILabel *this_00;
  long *plVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_68;
  float local_60;
  float local_5c;
  long local_58;
  
                    // try { // try from 00483ae4 to 00583af7 has its CatchHandler @ 00483ccc
                    // try { // try from 00483af8 to 00583b0f has its CatchHandler @ 00483c94
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  pGVar2 = *(GUIView **)(this + 0xf0);
                    // try { // try from 00483b20 to 00583b33 has its CatchHandler @ 00483c90
  local_5c = *(float *)(pGVar2 + 0x80);
  local_60 = *(float *)(pGVar2 + 0x7c);
                    // try { // try from 00483b34 to 00583b4b has its CatchHandler @ 00483c58
  local_68 = CONCAT44(*(float *)(this + 0x88) + *(float *)(this + 0x90) + (-14.0 - local_5c),
                      *(float *)(this + 0x84) + 0.0);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
                    // try { // try from 00483b4c to 00583d67 has its CatchHandler @ 004839e0
  local_5c = *(float *)(this + 0x90);
  local_60 = *(float *)(this + 0x8c) + -200.0;
  local_68 = 0x42c80000;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_68);
  local_68 = *(long *)(*(GUIView **)(this + 0x100) + 0x74);
  local_60 = *(float *)(*(long *)(this + 0x120) + 0x8c);
  local_5c = 36.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_68);
  pGVar2 = *(GUIView **)(this + 0x100);
  local_5c = *(float *)(pGVar2 + 0x80);
  local_60 = *(float *)(pGVar2 + 0x7c);
  fVar8 = -20.0 - local_5c;
  local_68 = (ulong)(uint)fVar8 << 0x20;
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  this_00 = *(GUILabel **)(this + 0x100);
  *(undefined4 *)(this_00 + 0x134) = 4;
  GUILabel::UpdateBounds(this_00);
  local_68 = *(undefined8 *)(*(long *)(this + 0x100) + 0x84);
  local_60 = *(float *)(*(long *)(this + 0x100) + 0x8c);
  local_5c = 1.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)&local_68);
  lVar4 = *(long *)(this + 0x130);
  if (*(long *)(this + 0x138) != lVar4) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      fVar8 = fVar8 + -62.0;
      local_60 = *(float *)(*(long *)(this + 0x120) + 0x8c);
      local_68 = (ulong)(uint)fVar8 << 0x20;
      local_5c = 52.0;
      GUIView::SetFrame(*(GUIView **)(lVar4 + lVar5),(Rectangle *)&local_68);
      lVar4 = *(long *)(this + 0x130);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
                    // catch() { ... } // from try @ 00483b34 with catch @ 00483c58
    } while (uVar6 < (ulong)(*(long *)(this + 0x138) - lVar4 >> 4));
  }
  plVar3 = *(long **)(this + 0x120);
  local_5c = -(fVar8 + -30.0);
  local_60 = *(float *)((long)plVar3 + 0x8c);
  local_68 = (ulong)(uint)(fVar8 + -30.0) << 0x20;
                    // catch() { ... } // from try @ 00483b20 with catch @ 00483c90
                    // catch() { ... } // from try @ 00483af8 with catch @ 00483c94
  (**(code **)(*plVar3 + 0x130))(plVar3,&local_68);
  lVar4 = *(long *)(this + 0x120);
  fVar8 = -*(float *)(lVar4 + 0xec);
                    // catch() { ... } // from try @ 00483ae4 with catch @ 00483ccc
  fVar7 = -((*(float *)(lVar4 + 0xf0) + *(float *)(lVar4 + 0xf8)) - *(float *)(lVar4 + 0x90));
                    // catch() { ... } // from try @ 00483ab4 with catch @ 00483cd0
  if (0.01 < ABS(fVar8 - *(float *)(lVar4 + 0x108))) {
    *(undefined4 *)(lVar4 + 0x124) = 0;
  }
  *(undefined1 *)(lVar4 + 0x104) = 1;
  *(float *)(lVar4 + 0x108) = fVar8;
  if (0.01 < ABS(fVar7 - *(float *)(lVar4 + 0x134))) {
    *(undefined4 *)(lVar4 + 0x150) = 0;
  }
  *(undefined1 *)(lVar4 + 0x130) = 1;
  *(float *)(lVar4 + 0x134) = fVar7;
  *(float *)(lVar4 + 0x100) = fVar8;
  *(float *)(lVar4 + 300) = fVar7;
  pGVar2 = *(GUIView **)(this + 0x148);
  if (pGVar2 != (GUIView *)0x0) {
    local_60 = *(float *)(pGVar2 + 0x7c);
    local_5c = *(float *)(pGVar2 + 0x80);
                    // catch() { ... } // from try @ 00483aa0 with catch @ 00483d3c
    local_68 = CONCAT44(*(float *)(this + 0x88) + 15.0,
                        ((*(float *)(this + 0x84) + *(float *)(this + 0x8c)) - local_60) + -15.0);
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
    pGVar2 = *(GUIView **)(this + 0x158);
    if (pGVar2 != (GUIView *)0x0) {
      local_60 = *(float *)(pGVar2 + 0x7c);
                    // try { // try from 00483d68 to 00583dbf has its CatchHandler @ 00483e64
      local_5c = *(float *)(pGVar2 + 0x80);
      local_68 = CONCAT44(*(float *)(*(long *)(this + 0x148) + 0x78) +
                          *(float *)(*(long *)(this + 0x148) + 0x80) + 10.0,
                          ((*(float *)(this + 0x84) + *(float *)(this + 0x8c)) - local_60) + -15.0);
      GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OfflineAchievementsView::AnimateIn()



// Caver::OfflineAchievementsView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:341652-341807 (impl)
// address: 0x0028d4a1
void Caver::OfflineAchievementsView::AnimateIn(void)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *in_x0;
  GUIAnimation *this;
  Rectangle *in_x2;
  long lVar3;
  GUIView *pGVar4;
  long lVar5;
  ulong uVar6;
  GUIAnimation aGStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
                    // try { // try from 00483de8 to 00583deb has its CatchHandler @ 00483e28
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  this = in_x0;
  if (*(long *)(in_x0 + 0xf0) == 0) {
LAB_00483e7c:
    if (*(long *)(in_x0 + 0x148) == 0) goto LAB_00483f30;
LAB_00483e84:
    GUIAnimation::AlphaAnimation(this,0.0,1.0,0.4);
    *(undefined4 *)(local_68 + 0x58) = 0x3ecccccd;
    pGVar4 = *(GUIView **)(in_x0 + 0x148);
    GUIView::RemoveAllAnimations(pGVar4);
    this = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 == (long *)0x0) ||
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 != 0)) goto LAB_00483f30;
    this = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_00483f30;
    this = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    lVar3 = *(long *)(in_x0 + 0x158);
  }
  else {
                    // try { // try from 00483e0c to 00583e0f has its CatchHandler @ 00483e20
                    // try { // try from 00483e10 to 00583e17 has its CatchHandler @ 00483e64
                    // try { // try from 00483e18 to 00583e4b has its CatchHandler @ 004839e0
    GUIAnimation::AlphaAnimation(in_x0,0.0,1.0,0.4);
                    // catch() { ... } // from try @ 00483e0c with catch @ 00483e20
                    // catch() { ... } // from try @ 00483de8 with catch @ 00483e28
    *(undefined4 *)(local_68 + 0x58) = 0x3ecccccd;
    pGVar4 = *(GUIView **)(in_x0 + 0xf0);
    GUIView::RemoveAllAnimations(pGVar4);
    this = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
                    // try { // try from 00483e4c to 00583e5b has its CatchHandler @ 00483e60
    if ((local_60 == (long *)0x0) ||
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 != 0)) goto LAB_00483e7c;
                    // catch() { ... } // from try @ 00483e4c with catch @ 00483e60
                    // catch() { ... } // from try @ 00483d68 with catch @ 00483e64
                    // catch() { ... } // from try @ 00483e10 with catch @ 00483e64
    this = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_00483e7c;
    this = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    if (*(long *)(in_x0 + 0x148) != 0) goto LAB_00483e84;
LAB_00483f30:
    lVar3 = *(long *)(in_x0 + 0x158);
  }
  if (lVar3 != 0) {
    GUIAnimation::AlphaAnimation(this,0.0,1.0,0.4);
    *(undefined4 *)(local_68 + 0x58) = 0x3ecccccd;
    pGVar4 = *(GUIView **)(in_x0 + 0x158);
    GUIView::RemoveAllAnimations(pGVar4);
    GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
        lVar3 = *(long *)(in_x0 + 0x100);
        goto joined_r0x00484088;
      }
    }
  }
  lVar3 = *(long *)(in_x0 + 0x100);
joined_r0x00484088:
  if (lVar3 != 0) {
    Rectangle::TranslatedRectangle((Vector2 *)(lVar3 + 0x74));
    GUIAnimation::FrameAnimation
              (aGStack_78,(Rectangle *)(*(long *)(in_x0 + 0x100) + 0x74),in_x2,0.3);
    *(undefined4 *)(local_68 + 0x58) = 0;
    pGVar4 = *(GUIView **)(in_x0 + 0x100);
    GUIView::RemoveAllAnimations(pGVar4);
    GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
                    // try { // try from 00484030 to 005840c3 has its CatchHandler @ 00484030
                    // catch() { ... } // from try @ 00484030 with catch @ 00484030
                    // catch() { ... } // from try @ 004840c8 with catch @ 00484030
    if ((local_60 != (long *)0x0) &&
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  lVar3 = *(long *)(in_x0 + 0x130);
  if (*(long *)(in_x0 + 0x138) != lVar3) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      pGVar4 = *(GUIView **)(lVar3 + lVar5);
                    // try { // try from 004840c4 to 005840c7 has its CatchHandler @ 004840f8
                    // try { // try from 004840c8 to 0058410b has its CatchHandler @ 00484030
      Rectangle::TranslatedRectangle((Vector2 *)(pGVar4 + 0x74));
                    // catch() { ... } // from try @ 004840c4 with catch @ 004840f8
      GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(pGVar4 + 0x74),in_x2,0.3);
                    // try { // try from 0048410c to 00584137 has its CatchHandler @ 0048410c
                    // catch() { ... } // from try @ 0048410c with catch @ 0048410c
                    // catch() { ... } // from try @ 00484288 with catch @ 0048410c
      *(float *)(local_68 + 0x58) = (float)(int)uVar6 * 0.05 + 0.05;
      GUIView::RemoveAllAnimations(pGVar4);
      GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
      plVar2 = local_60;
                    // try { // try from 00484138 to 0058414b has its CatchHandler @ 0048454c
      if ((local_60 != (long *)0x0) &&
         (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar3 = plVar2[2];
                    // try { // try from 0048415c to 00584167 has its CatchHandler @ 004844e0
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar3 = *(long *)(in_x0 + 0x130);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar6 < (ulong)(*(long *)(in_x0 + 0x138) - lVar3 >> 4));
  }
                    // try { // try from 00484190 to 005841cb has its CatchHandler @ 0048447c
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::OfflineAchievementsView::AnimateOut()



// Caver::OfflineAchievementsView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:341808-341953 (impl)
// address: 0x0028d6f1
void Caver::OfflineAchievementsView::AnimateOut(void)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *in_x0;
  GUIAnimation *this;
  Rectangle *in_x2;
  long lVar3;
  GUIView *pGVar4;
  long lVar5;
  ulong uVar6;
  Rectangle aRStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  this = in_x0;
  if (*(long *)(in_x0 + 0xf0) == 0) {
LAB_004843fc:
    if (*(long *)(in_x0 + 0x148) == 0) goto LAB_004844a8;
LAB_00484404:
    GUIAnimation::AlphaAnimation(this,1.0,0.0,0.05);
    *(undefined1 *)(local_68 + 0xb8) = 0;
    pGVar4 = *(GUIView **)(in_x0 + 0x148);
    GUIView::RemoveAllAnimations(pGVar4);
    this = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
                    // catch() { ... } // from try @ 00484218 with catch @ 00484440
    if ((local_60 == (long *)0x0) ||
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 != 0)) goto LAB_004844a8;
    this = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_004844a8;
                    // catch() { ... } // from try @ 004841f4 with catch @ 00484478
                    // catch() { ... } // from try @ 00484190 with catch @ 0048447c
    this = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    lVar3 = *(long *)(in_x0 + 0x158);
  }
  else {
    GUIAnimation::AlphaAnimation(in_x0,1.0,0.0,0.05);
    *(undefined1 *)(local_68 + 0xb8) = 0;
    pGVar4 = *(GUIView **)(in_x0 + 0xf0);
    GUIView::RemoveAllAnimations(pGVar4);
    this = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 == (long *)0x0) ||
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 != 0)) goto LAB_004843fc;
                    // catch() { ... } // from try @ 0048424c with catch @ 004843e4
    this = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_004843fc;
    this = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    if (*(long *)(in_x0 + 0x148) != 0) goto LAB_00484404;
LAB_004844a8:
    lVar3 = *(long *)(in_x0 + 0x158);
  }
  if (lVar3 != 0) {
    GUIAnimation::AlphaAnimation(this,1.0,0.0,0.05);
    *(undefined1 *)(local_68 + 0xb8) = 0;
    pGVar4 = *(GUIView **)(in_x0 + 0x158);
    GUIView::RemoveAllAnimations(pGVar4);
                    // catch() { ... } // from try @ 0048415c with catch @ 004844e0
    GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
        lVar3 = *(long *)(in_x0 + 0x100);
        goto joined_r0x004845fc;
      }
    }
  }
  lVar3 = *(long *)(in_x0 + 0x100);
joined_r0x004845fc:
  if (lVar3 != 0) {
                    // catch() { ... } // from try @ 00484138 with catch @ 0048454c
    Rectangle::TranslatedRectangle((Vector2 *)(lVar3 + 0x74));
    GUIAnimation::FrameAnimation((GUIAnimation *)(lVar3 + 0x74),aRStack_78,in_x2,0.2);
    *(undefined4 *)(local_68 + 0x58) = 0;
    *(undefined1 *)(local_68 + 0xb8) = 0;
    pGVar4 = *(GUIView **)(in_x0 + 0x100);
    GUIView::RemoveAllAnimations(pGVar4);
    GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    plVar2 = local_60;
    if ((local_60 != (long *)0x0) &&
       (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  lVar3 = *(long *)(in_x0 + 0x130);
  if (*(long *)(in_x0 + 0x138) != lVar3) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      pGVar4 = *(GUIView **)(lVar3 + lVar5);
      Rectangle::TranslatedRectangle((Vector2 *)(pGVar4 + 0x74));
      GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar4 + 0x74),aRStack_78,in_x2,0.2);
      *(float *)(local_68 + 0x58) = (float)(int)uVar6 * 0.03 + 0.03;
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations(pGVar4);
      GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
      plVar2 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
                    // try { // try from 004846cc to 00584707 has its CatchHandler @ 004846cc
                    // catch() { ... } // from try @ 004846cc with catch @ 004846cc
                    // catch() { ... } // from try @ 0048470c with catch @ 004846cc
        lVar3 = plVar2[2];
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar3 = *(long *)(in_x0 + 0x130);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar6 < (ulong)(*(long *)(in_x0 + 0x138) - lVar3 >> 4));
  }
                    // try { // try from 00484708 to 0058470b has its CatchHandler @ 0048475c
                    // try { // try from 0048470c to 0058476f has its CatchHandler @ 004846cc
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::OfflineAchievementsView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)



// Caver::OfflineAchievementsView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:341954-341967 (impl)
// address: 0x0028d951
void __thiscall
Caver::OfflineAchievementsView::HandleKeyboardEvent
          (OfflineAchievementsView *this,GUIKeyboardEvent *param_1)

{
  if (*(int *)(param_1 + 0xc) == 1) {
    if ((*(int *)(param_1 + 0x10) == 0x21) || (*(int *)(param_1 + 0x10) == 0x1b)) {
      GUIControl::SendActionsForControlEvent(*(GUIControl **)(this + 0xf0),0x40,0);
      return;
    }
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::OfflineAchievementsView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:342095-342108 (impl)
void __thiscall Caver::OfflineAchievementsView::DidMoveToWindow(OfflineAchievementsView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00484e44. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


// Caver::OfflineAchievementsView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:342114-342118 (impl)
undefined8 Caver::OfflineAchievementsView::CanBecomeFirstResponder(void)

{
  return 1;
}


