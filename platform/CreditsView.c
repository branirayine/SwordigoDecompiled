// Caver::CreditsView::CreditsView()
// source: libswordigo_v1.4.12.so.c:346422-346815 (impl)
// address: 0x00290551
void __thiscall Caver::CreditsView::CreditsView(CreditsView *this)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long **pplVar6;
  Scene *pSVar7;
  SceneView *pSVar8;
  GUIEffectView *this_00;
  string *psVar9;
  intrusive_ptr *piVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  GUIView *pGVar14;
  GUIView *pGVar15;
  code *pcVar16;
  GUIView *pGVar17;
  GUIView **ppGVar18;
  ulong uVar19;
  long **pplVar20;
  GUIView *pGVar21;
  ulong uVar22;
  GUIButton *pGVar23;
  CreditsView *pCVar24;
  long *plVar25;
  long *plVar26;
  undefined4 local_e4;
  long *local_e0;
  GUIView *local_d8;
  long *local_d0;
  intrusive_ptr aiStack_c8 [8];
  long *local_c0;
  undefined1 auStack_b8 [8];
  Scene *local_b0;
  long *local_a8;
  GUIView *local_a0;
  long *aplStack_98 [9];
  
  lVar5 = tpidr_el0;
  lVar11 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cda70;
  pCVar24 = this + 0xf0;
  *(undefined8 *)pCVar24 = 0;
  pSVar7 = operator_new(0x408);
  Scene::Scene(pSVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,pSVar7);
  pSVar7 = local_b0;
  FUN_00666bb8(&local_d8,"credits",auStack_b8);
  piVar10 = aiStack_c8;
  FUN_00666bb8(&local_c0,"scene");
  PathForResourceOfType((string *)&local_d8,(string *)&local_c0);
  Scene::LoadFromFile(pSVar7,(string *)&local_a0);
  if (local_a0 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar15 = local_a0 + -8;
    do {
      iVar4 = *(int *)pGVar15;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar15,0x10);
      if (bVar3) {
        *(int *)pGVar15 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
  if (local_c0 + -3 != &DAT_007fd2e0) {
    plVar13 = local_c0 + -1;
    do {
      lVar12 = *plVar13;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar3) {
        *(int *)plVar13 = (int)lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar12 < 1) {
      operator_delete(local_c0 + -3);
    }
  }
  if (local_d8 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar15 = local_d8 + -8;
    do {
      iVar4 = *(int *)pGVar15;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar15,0x10);
      if (bVar3) {
        *(int *)pGVar15 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_d8 + -0x18);
                    // try { // try from 0048c83c to 0058cb07 has its CatchHandler @ 0048c6c8
    }
  }
  pSVar8 = operator_new(0x1a8);
  SceneView::SceneView(pSVar8);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pSVar8);
  pGVar15 = *(GUIView **)(this + 0xf0);
  plVar13 = *(long **)(this + 0xf8);
  *(GUIView **)(this + 0xf0) = local_a0;
  *(long **)(this + 0xf8) = aplStack_98[0];
  local_a0 = pGVar15;
  aplStack_98[0] = plVar13;
  if ((plVar13 != (long *)0x0) && (lVar12 = plVar13[1], plVar13[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pSVar8 = *(SceneView **)pCVar24;
  if (*(int *)(pSVar8 + 0x70) != 0x12) {
    plVar13 = *(long **)(pSVar8 + 0x58);
    *(undefined4 *)(pSVar8 + 0x70) = 0x12;
    if ((plVar13 != (long *)0x0) && (0.001 < *(float *)((long)plVar13 + 0x8c))) {
      (**(code **)(*plVar13 + 0x58))(plVar13);
      pSVar8 = *(SceneView **)pCVar24;
    }
  }
  SceneView::InitWithScene(pSVar8,(shared_ptr *)&local_b0);
  Scene::FinishLoad(local_b0);
  this_00 = operator_new(0x168);
  GUIEffectView::GUIEffectView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_d8,this_00);
  GUIEffect::ShowBars((GUIEffect *)(local_d8 + 0xf0),0.0);
  GUIView::SetFrame(local_d8,(Rectangle *)(*(long *)pCVar24 + 0x84));
  if (*(int *)(local_d8 + 0x70) != 0x12) {
    plVar13 = *(long **)(local_d8 + 0x58);
    *(undefined4 *)(local_d8 + 0x70) = 0x12;
    if ((plVar13 != (long *)0x0) && (0.001 < *(float *)((long)plVar13 + 0x8c))) {
      (**(code **)(*plVar13 + 0x58))();
    }
  }
  plVar13 = *(long **)pCVar24;
  pcVar16 = *(code **)(*plVar13 + 0x60);
  aplStack_98[0] = local_d0;
  if (local_d0 != (long *)0x0) {
    local_d0[1] = local_d0[1] + 1;
  }
  local_a0 = local_d8;
  (*pcVar16)(plVar13,&local_a0);
  plVar13 = aplStack_98[0];
  if ((aplStack_98[0] != (long *)0x0) &&
     (lVar12 = aplStack_98[0][1], aplStack_98[0][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*aplStack_98[0] + 0x10))(aplStack_98[0]);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  local_c0 = (long *)0x0;
  local_e0 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_c0,(intrusive_ptr *)&local_e0,piVar10);
  if (aplStack_98[0] != (long *)0x0) {
    aplStack_98[0][1] = aplStack_98[0][1] + 1;
  }
  plVar13 = *(long **)(this + 0x108);
  *(GUIView **)(this + 0x100) = local_a0;
  *(long **)(this + 0x108) = aplStack_98[0];
  if ((plVar13 != (long *)0x0) && (lVar12 = plVar13[1], plVar13[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0048c33c with catch @ 0048c2e4
                    // catch() { ... } // from try @ 0048c358 with catch @ 0048c2e4
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  plVar13 = aplStack_98[0];
  if ((aplStack_98[0] != (long *)0x0) &&
     (lVar12 = aplStack_98[0][1], aplStack_98[0][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*aplStack_98[0] + 0x10))(aplStack_98[0]);
                    // try { // try from 0048c338 to 0058c33b has its CatchHandler @ 0048c34c
    lVar12 = plVar13[2];
                    // try { // try from 0048c33c to 0058c34f has its CatchHandler @ 0048c2e4
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // catch() { ... } // from try @ 0048c338 with catch @ 0048c34c
                    // try { // try from 0048c350 to 0058c357 has its CatchHandler @ 0048c360
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
                    // try { // try from 0048c358 to 0058c363 has its CatchHandler @ 0048c2e4
                    // catch() { ... } // from try @ 0048c350 with catch @ 0048c360
                    // catch() { ... } // from try @ 0048c3e0 with catch @ 0048c364
  if ((local_e0 != (long *)0x0) &&
     (iVar4 = (int)local_e0[1] + -1, *(int *)(local_e0 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_e0 + 8))();
  }
  if ((local_c0 != (long *)0x0) &&
     (iVar4 = (int)local_c0[1] + -1, *(int *)(local_c0 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_c0 + 8))();
  }
  pGVar23 = *(GUIButton **)(this + 0x100);
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0048c3b8 to 0058c3bb has its CatchHandler @ 0048c3d4
                    // try { // try from 0048c3bc to 0058c3c3 has its CatchHandler @ 0048c3e8
  FUN_00666bb8(&local_c0,"ui_button_arrow",auStack_b8);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_c0,0));
                    // catch() { ... } // from try @ 0048c3b8 with catch @ 0048c3d4
                    // try { // try from 0048c3d8 to 0058c3df has its CatchHandler @ 0048c3e4
  GUIButton::SetImage(pGVar23,(intrusive_ptr *)&local_a0);
                    // try { // try from 0048c3e0 to 0058c3fb has its CatchHandler @ 0048c364
                    // catch() { ... } // from try @ 0048c3d8 with catch @ 0048c3e4
                    // catch() { ... } // from try @ 0048c3bc with catch @ 0048c3e8
  if ((local_a0 != (GUIView *)0x0) &&
     (iVar4 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_c0 + -3 != &DAT_007fd2e0) {
    plVar13 = local_c0 + -1;
    do {
      lVar12 = *plVar13;
                    // try { // try from 0048c7b0 to 0058c7c3 has its CatchHandler @ 0048ca30
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar3) {
        *(int *)plVar13 = (int)lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar12 < 1) {
      operator_delete(local_c0 + -3);
    }
  }
  pGVar23 = *(GUIButton **)(this + 0x100);
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_button_arrow_pressed",auStack_b8);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_c0,0));
  GUIButton::SetHighlightedImage(pGVar23,(intrusive_ptr *)&local_a0);
  if ((local_a0 != (GUIView *)0x0) &&
     (iVar4 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_c0 + -3 != &DAT_007fd2e0) {
    plVar13 = local_c0 + -1;
    do {
      lVar12 = *plVar13;
                    // try { // try from 0048c7d4 to 0058c7df has its CatchHandler @ 0048c9f8
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar3) {
        *(int *)plVar13 = (int)lVar12 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar12 < 1) {
      operator_delete(local_c0 + -3);
    }
  }
  local_a0 = *(GUIView **)(*(GUIView **)(this + 0x100) + 0x74);
  aplStack_98[0] = (long *)0x4248000042a00000;
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_a0);
  local_e4 = 0xb2b2b2b2;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x100),&local_e4);
  pGVar14 = *(GUIView **)(this + 0x100);
  aplStack_98[0] = (long *)0x0;
  local_a0 = (GUIView *)0xbf800000;
  aplStack_98[2] = (long *)0x0;
  aplStack_98[1] = (long *)0x3f80000000000000;
  aplStack_98[4] = (long *)0x3f800000;
  aplStack_98[3] = (long *)0x0;
  pGVar15 = pGVar14 + 0x198;
                    // catch() { ... } // from try @ 0048c530 with catch @ 0048c500
  pGVar21 = pGVar15;
  if (pGVar15 <= pGVar14 + 0x15c) {
    pGVar21 = pGVar14 + 0x15c;
  }
  uVar1 = ((ulong)(pGVar21 + (-0x159 - (long)pGVar14)) >> 2) + 1;
  aplStack_98[6] = (long *)0x3f80000000000000;
  aplStack_98[5] = (long *)0x0;
                    // try { // try from 0048c51c to 0058c52f has its CatchHandler @ 0048c554
  if (uVar1 < 8) {
    pGVar17 = pGVar14 + 0x158;
    ppGVar18 = &local_a0;
  }
  else {
    uVar19 = uVar1 & 0x7ffffffffffffff8;
                    // try { // try from 0048c530 to 0058c557 has its CatchHandler @ 0048c500
    ppGVar18 = (GUIView **)((long)&local_a0 + uVar19 * 4);
    pGVar21 = pGVar14 + 0x168;
    pGVar17 = pGVar14 + uVar19 * 4 + 0x158;
    pplVar20 = aplStack_98 + 1;
    uVar22 = uVar19;
    do {
      pplVar6 = pplVar20 + -1;
      plVar13 = pplVar20[-2];
      plVar26 = pplVar20[1];
      plVar25 = *pplVar20;
      uVar22 = uVar22 - 8;
                    // catch() { ... } // from try @ 0048c51c with catch @ 0048c554
      pplVar20 = pplVar20 + 4;
      *(long **)(pGVar21 + -8) = *pplVar6;
      *(long **)(pGVar21 + -0x10) = plVar13;
      *(long **)(pGVar21 + 8) = plVar26;
      *(long **)pGVar21 = plVar25;
      pGVar21 = pGVar21 + 0x20;
    } while (uVar22 != 0);
    if (uVar1 == uVar19) goto LAB_0048c57c;
  }
  do {
    pGVar21 = pGVar17 + 4;
    *(undefined4 *)pGVar17 = *(undefined4 *)ppGVar18;
    pGVar17 = pGVar21;
    ppGVar18 = (GUIView **)((long)ppGVar18 + 4);
  } while (pGVar21 < pGVar15);
LAB_0048c57c:
  plVar13 = *(long **)(this + 0xf0);
  pcVar16 = *(code **)(*plVar13 + 0x60);
  aplStack_98[0] = *(long **)(this + 0x108);
  if (aplStack_98[0] != (long *)0x0) {
    aplStack_98[0][1] = aplStack_98[0][1] + 1;
  }
  local_a0 = pGVar14;
  (*pcVar16)(plVar13,&local_a0);
  plVar13 = aplStack_98[0];
  if ((aplStack_98[0] != (long *)0x0) &&
     (lVar12 = aplStack_98[0][1], aplStack_98[0][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*aplStack_98[0] + 0x10))(aplStack_98[0]);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  local_a0 = *(GUIView **)(this + 0xf0);
  pcVar16 = *(code **)(*(long *)this + 0x60);
  aplStack_98[0] = *(long **)(this + 0xf8);
  if (aplStack_98[0] != (long *)0x0) {
    aplStack_98[0][1] = aplStack_98[0][1] + 1;
  }
  (*pcVar16)(this,&local_a0);
  plVar13 = aplStack_98[0];
  if ((aplStack_98[0] != (long *)0x0) &&
     (lVar12 = aplStack_98[0][1], aplStack_98[0][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*aplStack_98[0] + 0x10))(aplStack_98[0]);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if ((local_d0 != (long *)0x0) &&
     (lVar12 = local_d0[1], local_d0[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_d0 + 0x10))(local_d0);
    lVar12 = local_d0[2];
    local_d0[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*local_d0 + 0x18))(local_d0);
    }
  }
                    // try { // try from 0048c6c8 to 0058c6f7 has its CatchHandler @ 0048c6c8
                    // catch() { ... } // from try @ 0048c6c8 with catch @ 0048c6c8
                    // catch() { ... } // from try @ 0048c83c with catch @ 0048c6c8
  if ((local_a8 != (long *)0x0) &&
     (lVar12 = local_a8[1], local_a8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_a8 + 0x10))(local_a8);
    lVar12 = local_a8[2];
    local_a8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // try { // try from 0048c6f8 to 0058c70b has its CatchHandler @ 0048cb04
      (**(code **)(*local_a8 + 0x18))(local_a8);
    }
  }
  if (*(long *)(lVar5 + 0x28) != lVar11) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0048c718 to 0058c723 has its CatchHandler @ 0048ca98
  return;
}



// boost::shared_ptr<Caver::GUIEffectView>::shared_ptr<Caver::GUIEffectView>(Caver::GUIEffectView*)



// Caver::CreditsView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:346842-346873 (impl)
// address: 0x00290a75
void __thiscall Caver::CreditsView::LayoutSubviews(CreditsView *this)

{
  long lVar1;
  GUIView *this_00;
  float local_38;
  float fStack_34;
  undefined4 local_30;
  float local_2c;
  long local_28;
  
                    // try { // try from 0048cf18 to 0058cfcb has its CatchHandler @ 0048cd94
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  this_00 = *(GUIView **)(this + 0x100);
  local_2c = *(float *)(this_00 + 0x80);
  local_30 = *(undefined4 *)(this_00 + 0x7c);
  local_38 = *(float *)(this + 0x84) + 0.0;
  fStack_34 = (*(float *)(this + 0x88) + *(float *)(this + 0x90)) - local_2c;
  GUIView::SetFrame(this_00,(Rectangle *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CreditsView::AnimateIn()



// Caver::CreditsView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:346874-346917 (impl)
// address: 0x00290ae9
void __thiscall Caver::CreditsView::AnimateIn(CreditsView *this)

{
  long lVar1;
  long lVar2;
  GUIView *this_00;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0048ce0c with catch @ 0048cfa8
  GUIAnimation::AlphaAnimation((GUIAnimation *)this,0.0,1.0,0.4);
                    // try { // try from 0048cfcc to 0058cfd3 has its CatchHandler @ 0048d094
  *(undefined4 *)(local_38 + 0x58) = 0x3e99999a;
  this_00 = *(GUIView **)(this + 0x100);
                    // try { // try from 0048cfd4 to 0058d087 has its CatchHandler @ 0048cd94
                    // catch() { ... } // from try @ 0048cde4 with catch @ 0048cfd8
  GUIView::RemoveAllAnimations(this_00);
                    // catch() { ... } // from try @ 0048cdc4 with catch @ 0048cfdc
  GUIView::AddAnimation(this_00,(shared_ptr *)&local_38);
                    // catch() { ... } // from try @ 0048cdf8 with catch @ 0048cff0
                    // catch() { ... } // from try @ 0048ce38 with catch @ 0048cff0
  if ((local_30 != (long *)0x0) && (lVar2 = local_30[1], local_30[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_30 + 0x10))(local_30);
    lVar2 = local_30[2];
    local_30[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*local_30 + 0x18))(local_30);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::CreditsView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)



// Caver::CreditsView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:346918-346929 (impl)
// address: 0x00290b69
void __thiscall Caver::CreditsView::HandleKeyboardEvent(CreditsView *this,GUIKeyboardEvent *param_1)

{
  if (*(int *)(param_1 + 0xc) == 1) {
    if ((*(int *)(param_1 + 0x10) == 0x21) || (*(int *)(param_1 + 0x10) == 0x1b)) {
      GUIControl::SendActionsForControlEvent(*(GUIControl **)(this + 0x100),0x40,0);
      return;
    }
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::CreditsView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:346982-346995 (impl)
void __thiscall Caver::CreditsView::DidMoveToWindow(CreditsView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x0048d27c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


// Caver::CreditsView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:347001-347005 (impl)
undefined8 Caver::CreditsView::CanBecomeFirstResponder(void)

{
  return 1;
}


