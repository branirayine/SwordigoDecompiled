// Caver::CoinBar::CoinBar()
// source: libswordigo_v1.4.12.so.c:382142-382455 (impl)
// address: 0x002a73b1
void __thiscall Caver::CoinBar::CoinBar(CoinBar *this)

{
  CoinBar *pCVar1;
  shared_ptr *psVar2;
  long lVar3;
  GUILabel *pGVar4;
  FontLibrary *this_00;
  FloatColor *pFVar5;
  GradientColor *this_01;
  GUIAnimation *pGVar6;
  GUIPropertyValue *pGVar7;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *extraout_x1_01;
  FloatColor *extraout_x1_02;
  long lVar8;
  code *pcVar9;
  long *plVar10;
  GUIView *this_02;
  GUIAnimation *local_d0;
  undefined8 uStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0 [2];
  undefined8 local_a0 [2];
  GradientColor *local_90;
  long *local_88;
  Color aCStack_80 [16];
  float local_70 [6];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined4 *)(this + 0xf4) = 0x7f7fffff;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cf220;
  *(undefined8 *)(this + 0xec) = 0xffffffff00000000;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  this[0x148] = (CoinBar)0x0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x160) = 0x3f800000;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  pGVar4 = operator_new(0x150);
  GUILabel::GUILabel(pGVar4);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_d0,pGVar4);
  pGVar6 = *(GUIAnimation **)(this + 0x150);
  plVar10 = *(long **)(this + 0x158);
  *(GUIAnimation **)(this + 0x150) = local_d0;
  *(long **)(this + 0x158) = uStack_c8;
  local_d0 = pGVar6;
  uStack_c8 = plVar10;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  pCVar1 = this + 0x150;
  pGVar4 = *(GUILabel **)pCVar1;
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::LargeDefaultFont(this_00);
  if (local_d0 != *(GUIAnimation **)(pGVar4 + 0xf0)) {
    if (uStack_c8 != (long *)0x0) {
      uStack_c8[1] = uStack_c8[1] + 1;
    }
    plVar10 = *(long **)(pGVar4 + 0xf8);
    *(GUIAnimation **)(pGVar4 + 0xf0) = local_d0;
    *(long **)(pGVar4 + 0xf8) = uStack_c8;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar4);
  }
  plVar10 = uStack_c8;
  if ((uStack_c8 != (long *)0x0) &&
     (lVar8 = uStack_c8[1], uStack_c8[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*uStack_c8 + 0x10))(uStack_c8);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  pGVar4 = *(GUILabel **)pCVar1;
  if ((((pGVar4[0x108] != (GUILabel)0xff) || (pGVar4[0x109] != (GUILabel)0xff)) ||
      (pGVar4[0x10a] != (GUILabel)0xff)) || (pGVar4[0x10b] != (GUILabel)0xff)) {
    plVar10 = *(long **)(pGVar4 + 0x118);
    *(undefined4 *)(pGVar4 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar4 + 0x110) = 0;
    *(undefined8 *)(pGVar4 + 0x118) = 0;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar4);
    pGVar4 = *(GUILabel **)pCVar1;
  }
  pGVar4[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar4 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar4 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar4);
  local_d0 = *(GUIAnimation **)(this + 0x150);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  uStack_c8 = *(long **)(this + 0x158);
  if (uStack_c8 != (long *)0x0) {
    uStack_c8[1] = uStack_c8[1] + 1;
  }
  pFVar5 = (FloatColor *)(*pcVar9)(this,&local_d0);
  plVar10 = uStack_c8;
  if ((uStack_c8 != (long *)0x0) &&
     (lVar8 = uStack_c8[1], uStack_c8[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    pFVar5 = (FloatColor *)(**(code **)(*uStack_c8 + 0x10))(uStack_c8);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      pFVar5 = (FloatColor *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  local_70[2] = 0.45;
  local_70[3] = 1.0;
  local_70[0] = 0.0;
  local_70[1] = 0.4;
  FloatColor::FromHSLA(pFVar5,0.13,1.0,0.6,1.0);
                    // try { // try from 004c42cc to 005c4363 has its CatchHandler @ 004c42cc
                    // catch() { ... } // from try @ 004c42cc with catch @ 004c42cc
                    // catch() { ... } // from try @ 004c4368 with catch @ 004c42cc
  pFVar5 = (FloatColor *)Color::FromFloatColor((Color *)&local_d0,extraout_x1);
  FloatColor::FromHSLA(pFVar5,0.15,0.88,0.95,1.0);
  pFVar5 = (FloatColor *)Color::FromFloatColor((Color *)&local_90,extraout_x1_00);
  FloatColor::FromHSLA(pFVar5,0.13,0.94,0.65,1.0);
  pFVar5 = (FloatColor *)Color::FromFloatColor((Color *)local_a0,extraout_x1_01);
  FloatColor::FromHSLA(pFVar5,0.14,0.97,1.0,1.0);
  Color::FromFloatColor((Color *)local_b0,extraout_x1_02);
                    // try { // try from 004c4364 to 005c4367 has its CatchHandler @ 004c43f8
                    // try { // try from 004c4368 to 005c440b has its CatchHandler @ 004c42cc
  this_01 = operator_new(0x18);
  GradientColor::GradientColor(this_01,4,local_70,aCStack_80);
  local_90 = this_01;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_88,this_01);
  boost::detail::sp_enable_shared_from_this(&local_90,this_01,this_01);
  pGVar4 = *(GUILabel **)pCVar1;
  if (local_88 != (long *)0x0) {
    local_88[1] = local_88[1] + 1;
  }
  plVar10 = *(long **)(pGVar4 + 0x118);
  *(GradientColor **)(pGVar4 + 0x110) = local_90;
  *(long **)(pGVar4 + 0x118) = local_88;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
                    // catch() { ... } // from try @ 004c4364 with catch @ 004c43f8
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  GUILabel::UpdateText(pGVar4);
                    // try { // try from 004c4414 to 005c4443 has its CatchHandler @ 004c4414
                    // catch() { ... } // from try @ 004c4414 with catch @ 004c4414
                    // catch() { ... } // from try @ 004c4798 with catch @ 004c4414
  local_d0 = (GUIAnimation *)0x0;
  uStack_c8 = (long *)CONCAT44(*(undefined4 *)(*(long *)(*(long *)(this + 0x150) + 0xf0) + 0x48),
                               0x42480000);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_d0);
  pGVar6 = operator_new(0xc0);
                    // try { // try from 004c4444 to 005c4457 has its CatchHandler @ 004c4dc0
  GUIAnimation::GUIAnimation(pGVar6);
  local_d0 = pGVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)&uStack_c8,pGVar6);
                    // try { // try from 004c4468 to 005c4473 has its CatchHandler @ 004c4d54
  pGVar7 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_d0,pGVar6,pGVar6);
  pGVar6 = *(GUIAnimation **)(this + 0x168);
  plVar10 = *(long **)(this + 0x170);
  *(GUIAnimation **)(this + 0x168) = local_d0;
  *(long **)(this + 0x170) = uStack_c8;
  local_d0 = pGVar6;
  uStack_c8 = plVar10;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 004c449c to 005c44d7 has its CatchHandler @ 004c4cf0
    pGVar7 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      pGVar7 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  psVar2 = (shared_ptr *)(this + 0x168);
  lVar8 = *(long *)psVar2;
  *(undefined4 *)(lVar8 + 0x30) = 1;
  pGVar7 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar7,0.0);
  *(undefined4 *)(lVar8 + 0x70) = local_d0._0_4_;
  if (local_c0 != (long *)0x0) {
                    // try { // try from 004c4500 to 005c4513 has its CatchHandler @ 004c4cec
    local_c0[1] = local_c0[1] + 1;
  }
  plVar10 = *(long **)(lVar8 + 0x80);
  *(long **)(lVar8 + 0x78) = uStack_c8;
  *(long **)(lVar8 + 0x80) = local_c0;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 004c4524 to 005c452f has its CatchHandler @ 004c4cb4
    pGVar7 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      pGVar7 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // try { // try from 004c4550 to 005c458b has its CatchHandler @ 004c4c58
  plVar10 = local_c0;
  if ((local_c0 != (long *)0x0) && (lVar8 = local_c0[1], local_c0[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    pGVar7 = (GUIPropertyValue *)(**(code **)(*local_c0 + 0x10))(local_c0);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      pGVar7 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  lVar8 = *(long *)psVar2;
  GUIPropertyValue::ValueWithFloat(pGVar7,1.0);
                    // try { // try from 004c45ac to 005c45bf has its CatchHandler @ 004c4c54
  *(undefined4 *)(lVar8 + 0x88) = local_d0._0_4_;
  if (local_c0 != (long *)0x0) {
    local_c0[1] = local_c0[1] + 1;
  }
  plVar10 = *(long **)(lVar8 + 0x98);
  *(long **)(lVar8 + 0x90) = uStack_c8;
  *(long **)(lVar8 + 0x98) = local_c0;
                    // try { // try from 004c45d0 to 005c45db has its CatchHandler @ 004c4c1c
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
                    // try { // try from 004c45fc to 005c4637 has its CatchHandler @ 004c4bc0
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  plVar10 = local_c0;
  if ((local_c0 != (long *)0x0) && (lVar8 = local_c0[1], local_c0[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_c0 + 0x10))(local_c0);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // try { // try from 004c4658 to 005c466b has its CatchHandler @ 004c4bbc
  lVar8 = *(long *)psVar2;
  local_a0[0] = 0x400ccccd3ee147ae;
  local_b0[0] = 0x3f8000003f333333;
                    // try { // try from 004c467c to 005c4687 has its CatchHandler @ 004c4b84
  GUIAnimationCurve::GUIAnimationCurve
            ((GUIAnimationCurve *)&local_d0,(Vector2 *)local_a0,(Vector2 *)local_b0);
  *(long **)(lVar8 + 0x3c) = uStack_c8;
  *(GUIAnimation **)(lVar8 + 0x34) = local_d0;
  *(undefined8 *)(lVar8 + 0x4c) = uStack_b8;
  *(long **)(lVar8 + 0x44) = local_c0;
  lVar8 = *(long *)psVar2;
  *(undefined4 *)(lVar8 + 0x5c) = 0x3e4ccccd;
  *(undefined1 *)(lVar8 + 0xb8) = 0;
                    // try { // try from 004c46b0 to 005c46eb has its CatchHandler @ 004c4b28
  *(undefined8 *)(lVar8 + 0x68) = 0x3f0000003e19999a;
  this_02 = *(GUIView **)pCVar1;
  GUIView::RemoveAllAnimations(this_02);
  GUIView::AddAnimation(this_02,psVar2);
  if ((local_88 != (long *)0x0) && (lVar8 = local_88[1], local_88[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_88 + 0x10))(local_88);
    lVar8 = local_88[2];
    local_88[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // try { // try from 004c470c to 005c471f has its CatchHandler @ 004c4b24
      (**(code **)(*local_88 + 0x18))(local_88);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    // try { // try from 004c4730 to 005c473b has its CatchHandler @ 004c4aec
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CoinBar::LayoutSubviews()



// Caver::CoinBar::SetCurrentCoins(int)
// source: libswordigo_v1.4.12.so.c:382545-382550 (impl)
// address: 0x002a7925
void __thiscall Caver::CoinBar::SetCurrentCoins(CoinBar *this,int param_1)

{
  *(int *)(this + 0xec) = param_1;
  return;
}


// Caver::CoinBar::Update(float)
// source: libswordigo_v1.4.12.so.c:382557-382666 (impl)
// address: 0x002a792d
void __thiscall Caver::CoinBar::Update(CoinBar *this,float param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  undefined8 *puVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  float fVar10;
  long *local_60;
  undefined1 auStack_58 [8];
  long local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 004c4524 with catch @ 004c4cb4
  iVar9 = *(int *)(this + 0xec);
  iVar1 = *(int *)(this + 0xf0);
  fVar10 = *(float *)(this + 0xf4) + param_1;
  *(float *)(this + 0xf4) = fVar10;
  if (((fVar10 <= 0.06) || (iVar9 <= iVar1)) && ((iVar1 <= iVar9 || (fVar10 <= 0.06))))
  goto LAB_004c4e50;
  if (iVar1 < 0) {
    *(int *)(this + 0xf0) = iVar9;
  }
  else {
                    // catch() { ... } // from try @ 004c4500 with catch @ 004c4cec
                    // catch() { ... } // from try @ 004c449c with catch @ 004c4cf0
    fVar10 = ABS((float)(iVar1 - iVar9));
    if (iVar1 - iVar9 == 0 || iVar1 < iVar9) {
      iVar9 = 5;
      if (fVar10 < 50.0) {
        iVar9 = 1;
      }
                    // catch() { ... } // from try @ 004c4444 with catch @ 004c4dc0
      *(int *)(this + 0xf0) = iVar9 + iVar1;
      psVar5 = (string *)AudioSystem::sharedSystem();
      FUN_00666bb8(&local_50,"coin_get",auStack_58);
      AudioSystem::PlaySoundEffectWithName(psVar5,1.0);
      if ((local_60 != (long *)0x0) &&
         (iVar9 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*local_60 + 8))();
      }
      puVar6 = (undefined8 *)(local_50 + -0x18);
      if (puVar6 != &DAT_007fd2e0) {
        piVar7 = (int *)(local_50 + -8);
        do {
          iVar9 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_004c4eb4;
      }
    }
    else {
      iVar9 = -5;
      if (fVar10 < 50.0) {
        iVar9 = -1;
      }
      *(int *)(this + 0xf0) = iVar9 + iVar1;
      psVar5 = (string *)AudioSystem::sharedSystem();
      FUN_00666bb8(&local_50,"coin_get",auStack_58);
      AudioSystem::PlaySoundEffectWithName(psVar5,1.0);
                    // catch() { ... } // from try @ 004c4468 with catch @ 004c4d54
      if ((local_48 != (long *)0x0) &&
         (iVar9 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar9, iVar9 == 0)) {
        (**(code **)(*local_48 + 8))();
      }
      puVar6 = (undefined8 *)(local_50 + -0x18);
      if (puVar6 != &DAT_007fd2e0) {
        piVar7 = (int *)(local_50 + -8);
        do {
          iVar9 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar9 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
LAB_004c4eb4:
        if (iVar9 < 1) {
          operator_delete(puVar6);
        }
      }
    }
  }
  *(undefined4 *)(this + 0xf4) = 0;
  UpdateText(this);
  lVar8 = *(long *)(this + 0x168);
  *(undefined4 *)(lVar8 + 0x60) = 0x3ccccccd;
  *(undefined1 *)(lVar8 + 0x54) = 0;
LAB_004c4e50:
  GUIView::Update((GUIView *)this,param_1);
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CoinBar::UpdateText()
// source: libswordigo_v1.4.12.so.c:382674-382788 (impl)
// address: 0x002a7ab1
void __thiscall Caver::CoinBar::UpdateText(CoinBar *this)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  char *pcVar7;
  undefined8 *puVar8;
  int *piVar9;
  GUIView *this_00;
  undefined1 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_9c;
  undefined1 *local_98;
  float local_90;
  int iStack_8c;
  char acStack_7c [4];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar2 = *(uint *)(this + 0xf0);
  uVar1 = -uVar2;
  if (-1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  local_98 = &DAT_007fd2f8;
  pcVar7 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_7c);
  puVar10 = &DAT_007fd2f8;
  if ((int)uVar2 < 0) {
    pcVar7 = pcVar7 + -1;
    *pcVar7 = '-';
    puVar10 = local_98;
  }
  FUN_00669e1c(&local_98,0,*(undefined8 *)(puVar10 + -0x18),pcVar7,(long)acStack_7c - (long)pcVar7);
  if (*(int *)(this + 0xf0) < 10) {
    FUN_0035a030(&local_90,&DAT_006920a3,&local_98);
    FUN_0066a6a8(&local_98,&local_90);
    puVar8 = (undefined8 *)(CONCAT44(iStack_8c,local_90) + -0x18);
    if (puVar8 == &DAT_007fd2e0) goto LAB_004c50ac;
    piVar9 = (int *)(CONCAT44(iStack_8c,local_90) + -8);
    do {
      iVar6 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    FUN_0035a030(&local_90,"x ",&local_98);
    FUN_0066a6a8(&local_98,&local_90);
    puVar8 = (undefined8 *)(CONCAT44(iStack_8c,local_90) + -0x18);
    if (puVar8 == &DAT_007fd2e0) goto LAB_004c50ac;
    piVar9 = (int *)(CONCAT44(iStack_8c,local_90) + -8);
    do {
      iVar6 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar6 < 1) {
    operator_delete(puVar8);
  }
LAB_004c50ac:
  this_00 = *(GUIView **)(this + 0x150);
  if ((*(size_t *)(local_98 + -0x18) != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
     (iVar6 = memcmp(local_98,*(void **)(this_00 + 0x100),*(size_t *)(local_98 + -0x18)), iVar6 != 0
     )) {
    FUN_0066a6a8((GUILabel *)(this_00 + 0x100),&local_98);
    GUILabel::UpdateText((GUILabel *)this_00);
    this_00 = *(GUIView **)(this + 0x150);
  }
  fVar13 = *(float *)(this + 0x100);
  fVar14 = *(float *)(this + 0x108);
  fVar11 = *(float *)(this + 0x88);
  fVar12 = *(float *)(this + 0x90);
  GUILabel::TextSize();
  GUILabel::TextSize();
  local_90 = fVar13 + fVar14 + 2.0;
  iStack_8c = (int)(((fVar11 + fVar12 * 0.5) - local_9c * 0.5) + -1.0);
  GUIView::SetFrame(this_00,(Rectangle *)&local_90);
  if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_98 + -8);
    do {
      iVar6 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_98 + -0x18);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


