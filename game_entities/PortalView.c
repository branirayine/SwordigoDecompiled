// Caver::PortalView::PortalView()
// source: libswordigo_v1.4.12.so.c:438735-439381 (impl)
// address: 0x002ceec9
void __thiscall Caver::PortalView::PortalView(PortalView *this)

{
  GUIView *pGVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long **pplVar6;
  int iVar7;
  GUIScrollView *this_00;
  MapView *this_01;
  long *plVar8;
  StripeView *pSVar9;
  string *psVar10;
  GUIView *this_02;
  GuideToggleView *this_03;
  intrusive_ptr *piVar11;
  long lVar12;
  code *pcVar13;
  int *piVar14;
  GUIView *pGVar15;
  GUIView *pGVar16;
  long **pplVar17;
  ulong uVar18;
  long **pplVar19;
  ulong uVar20;
  size_t *psVar21;
  GUILabel *this_04;
  long *plVar22;
  long *plVar23;
  undefined1 auStack_c8 [8];
  long local_c0;
  long *local_b8;
  undefined1 auStack_b0 [8];
  long local_a8;
  long *local_a0 [2];
  long *local_90 [9];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d34a0;
  memset(this + 0xf0,0,0x90);
  this_00 = operator_new(0x1f0);
  GUIScrollView::GUIScrollView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)local_90,this_00);
  plVar8 = *(long **)(this + 0x100);
  plVar22 = *(long **)(this + 0x108);
  *(long **)(this + 0x100) = local_90[0];
  *(long **)(this + 0x108) = local_90[1];
  if ((plVar22 != (long *)0x0) && (lVar12 = plVar22[1], plVar22[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    local_90[0] = plVar8;
    local_90[1] = plVar22;
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar12 = plVar22[2];
    plVar22[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  local_90[0] = *(long **)(this + 0x100);
  *(undefined1 *)((long)local_90[0] + 0x1b2) = 1;
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_90[1] = *(long **)(this + 0x108);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  this_01 = operator_new(0x420);
  MapView::MapView(this_01);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)local_90,this_01);
  plVar8 = *(long **)(this + 0x110);
  plVar22 = *(long **)(this + 0x118);
  *(long **)(this + 0x110) = local_90[0];
  *(long **)(this + 0x118) = local_90[1];
  if ((plVar22 != (long *)0x0) && (lVar12 = plVar22[1], plVar22[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    local_90[0] = plVar8;
    local_90[1] = plVar22;
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar12 = plVar22[2];
    plVar22[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  plVar8 = *(long **)(this + 0x100);
  local_90[0] = *(long **)(this + 0x110);
  pcVar13 = *(code **)(*plVar8 + 0x60);
  local_90[1] = *(long **)(this + 0x118);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(plVar8,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pSVar9 = operator_new(0x138);
  StripeView::StripeView(pSVar9);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)local_90,pSVar9);
  plVar8 = *(long **)(this + 0x150);
  plVar22 = *(long **)(this + 0x158);
  *(long **)(this + 0x150) = local_90[0];
  *(long **)(this + 0x158) = local_90[1];
  local_90[0] = plVar8;
  local_90[1] = plVar22;
  if ((plVar22 != (long *)0x0) && (lVar12 = plVar22[1], plVar22[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar12 = plVar22[2];
    plVar22[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  StripeView::SetHasTag(*(StripeView **)(this + 0x150),true,0.0);
  pSVar9 = *(StripeView **)(this + 0x150);
  FUN_00666bb8(local_90,"Portal",&local_a8);
  StripeView::SetTitle(pSVar9,(string *)local_90);
  if (local_90[0] + -3 != &DAT_007fd2e0) {
                    // try { // try from 0052e030 to 0062e03b has its CatchHandler @ 0052dfc8
                    // catch() { ... } // from try @ 0052e028 with catch @ 0052e038
    plVar8 = local_90[0] + -1;
                    // try { // try from 0052e03c to 0062e0a7 has its CatchHandler @ 0052e03c
                    // catch() { ... } // from try @ 0052e03c with catch @ 0052e03c
                    // catch() { ... } // from try @ 0052e0c4 with catch @ 0052e03c
                    // catch() { ... } // from try @ 0052e1f0 with catch @ 0052e03c
                    // catch() { ... } // from try @ 0052e260 with catch @ 0052e03c
    do {
      lVar12 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar12 < 1) {
      operator_delete(local_90[0] + -3);
    }
  }
  local_90[0] = *(long **)(this + 0x150);
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_90[1] = *(long **)(this + 0x158);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pSVar9 = operator_new(0x138);
  StripeView::StripeView(pSVar9);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)local_90,pSVar9);
  plVar8 = *(long **)(this + 0x160);
  plVar22 = *(long **)(this + 0x168);
  *(long **)(this + 0x160) = local_90[0];
  *(long **)(this + 0x168) = local_90[1];
  if ((plVar22 != (long *)0x0) && (lVar12 = plVar22[1], plVar22[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0052d74c with catch @ 0052d71c
    local_90[0] = plVar8;
    local_90[1] = plVar22;
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar12 = plVar22[2];
    plVar22[2] = lVar12 + -1;
                    // try { // try from 0052d738 to 0062d74b has its CatchHandler @ 0052d770
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
                    // try { // try from 0052d74c to 0062d773 has its CatchHandler @ 0052d71c
  local_90[0] = *(long **)(this + 0x160);
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_90[1] = *(long **)(this + 0x168);
  if (local_90[1] != (long *)0x0) {
                    // catch() { ... } // from try @ 0052d738 with catch @ 0052d770
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
                    // catch() { ... } // from try @ 0052d7e0 with catch @ 0052d79c
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // try { // try from 0052d7c4 to 0062d7c7 has its CatchHandler @ 0052d7d4
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  psVar10 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 0052d7c4 with catch @ 0052d7d4
                    // try { // try from 0052d7d8 to 0062d7df has its CatchHandler @ 0052d7e8
                    // try { // try from 0052d7e0 to 0062d7eb has its CatchHandler @ 0052d79c
  FUN_00666bb8(&local_a8,"ui_button_close",auStack_b0);
                    // catch() { ... } // from try @ 0052d7d8 with catch @ 0052d7e8
                    // try { // try from 0052d7ec to 0062d863 has its CatchHandler @ 0052d7ec
                    // catch() { ... } // from try @ 0052d7ec with catch @ 0052d7ec
                    // catch() { ... } // from try @ 0052d868 with catch @ 0052d7ec
                    // catch() { ... } // from try @ 0052d8c8 with catch @ 0052d7ec
                    // catch() { ... } // from try @ 0052d920 with catch @ 0052d7ec
  TextureLibrary::TextureForName(psVar10,SUB81(&local_a8,0));
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_button_close_pressed",auStack_c8);
  piVar11 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)local_a0,(intrusive_ptr *)&local_b8,piVar11);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  plVar8 = *(long **)(this + 0x128);
  *(long **)(this + 0x120) = local_90[0];
  *(long **)(this + 0x128) = local_90[1];
                    // try { // try from 0052d864 to 0062d867 has its CatchHandler @ 0052d900
  if ((plVar8 != (long *)0x0) && (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
                    // try { // try from 0052d868 to 0062d8ab has its CatchHandler @ 0052d7ec
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  plVar8 = local_90[1];
                    // try { // try from 0052d8ac to 0062d8c7 has its CatchHandler @ 0052d914
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
                    // try { // try from 0052d8c8 to 0062d917 has its CatchHandler @ 0052d7ec
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar7 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar7, iVar7 == 0)) {
                    // catch() { ... } // from try @ 0052d864 with catch @ 0052d900
    (**(code **)(*local_b8 + 8))();
  }
  if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_c0 + -8);
    do {
      iVar7 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_c0 + -0x18));
    }
  }
                    // try { // try from 0052d920 to 0062d92b has its CatchHandler @ 0052d7ec
                    // catch() { ... } // from try @ 0052d918 with catch @ 0052d928
  if ((local_a0[0] != (long *)0x0) &&
     (iVar7 = (int)local_a0[0][1] + -1, *(int *)(local_a0[0] + 1) = iVar7, iVar7 == 0)) {
                    // catch() { ... } // from try @ 0052d974 with catch @ 0052d92c
                    // catch() { ... } // from try @ 0052d990 with catch @ 0052d92c
    (**(code **)(*local_a0[0] + 8))();
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a8 + -8);
    do {
      iVar7 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_a8 + -0x18));
    }
  }
  local_90[0] = *(long **)(*(GUIView **)(this + 0x120) + 0x74);
  local_90[1] = (long *)&DAT_4208000042080000;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)local_90);
  local_90[0] = *(long **)(this + 0x120);
                    // try { // try from 0052d970 to 0062d973 has its CatchHandler @ 0052d984
  pcVar13 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 0052d974 to 0062d987 has its CatchHandler @ 0052d92c
  local_90[1] = *(long **)(this + 0x128);
  if (local_90[1] != (long *)0x0) {
                    // catch() { ... } // from try @ 0052d970 with catch @ 0052d984
                    // try { // try from 0052d988 to 0062d98f has its CatchHandler @ 0052d998
    local_90[1][1] = local_90[1][1] + 1;
  }
                    // try { // try from 0052d990 to 0062d99b has its CatchHandler @ 0052d92c
                    // catch() { ... } // from try @ 0052d988 with catch @ 0052d998
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
                    // catch() { ... } // from try @ 0052da34 with catch @ 0052d9c8
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_button_arrow",auStack_b0);
                    // try { // try from 0052da0c to 0062da0f has its CatchHandler @ 0052da28
                    // try { // try from 0052da10 to 0062da17 has its CatchHandler @ 0052da3c
  TextureLibrary::TextureForName(psVar10,SUB81(&local_a8,0));
  psVar10 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 0052da0c with catch @ 0052da28
                    // try { // try from 0052da2c to 0062da33 has its CatchHandler @ 0052da38
  FUN_00666bb8(&local_c0,"ui_button_arrow_pressed",auStack_c8);
                    // try { // try from 0052da34 to 0062da4f has its CatchHandler @ 0052d9c8
                    // catch() { ... } // from try @ 0052da2c with catch @ 0052da38
  piVar11 = (intrusive_ptr *)0x1;
                    // catch() { ... } // from try @ 0052da10 with catch @ 0052da3c
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)local_a0,(intrusive_ptr *)&local_b8,piVar11);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  plVar8 = *(long **)(this + 0x138);
  *(long **)(this + 0x130) = local_90[0];
  *(long **)(this + 0x138) = local_90[1];
  if ((plVar8 != (long *)0x0) && (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  plVar8 = local_90[1];
                    // try { // try from 0052dac4 to 0062dc03 has its CatchHandler @ 0052dac4
                    // catch() { ... } // from try @ 0052dac4 with catch @ 0052dac4
                    // catch() { ... } // from try @ 0052dc08 with catch @ 0052dac4
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar7 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_c0 + -8);
                    // try { // try from 0052e0a8 to 0062e0c3 has its CatchHandler @ 0052e254
    do {
      iVar7 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_c0 + -0x18));
    }
  }
  if ((local_a0[0] != (long *)0x0) &&
     (iVar7 = (int)local_a0[0][1] + -1, *(int *)(local_a0[0] + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*local_a0[0] + 8))();
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0052e0c4 to 0062e1eb has its CatchHandler @ 0052e03c
    piVar14 = (int *)(local_a8 + -8);
    do {
      iVar7 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_a8 + -0x18));
    }
  }
  local_90[0] = *(long **)(*(GUIView **)(this + 0x130) + 0x74);
  local_90[1] = (long *)0x4200000042780000;
  GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)local_90);
  local_90[0] = *(long **)(this + 0x130);
  *(undefined1 *)((long)local_90[0] + 0xe4) = 1;
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_90[1] = *(long **)(this + 0x138);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // try { // try from 0052dc04 to 0062dc07 has its CatchHandler @ 0052dcf8
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
                    // try { // try from 0052dc08 to 0062dd0b has its CatchHandler @ 0052dac4
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_button_help",&local_c0);
  piVar11 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar10,SUB81(&local_a8,0));
  local_b8 = (long *)0x0;
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)local_a0,(intrusive_ptr *)&local_b8,piVar11);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  plVar8 = *(long **)(this + 0x148);
  *(long **)(this + 0x140) = local_90[0];
  *(long **)(this + 0x148) = local_90[1];
  if ((plVar8 != (long *)0x0) && (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
                    // catch() { ... } // from try @ 0052dc04 with catch @ 0052dcf8
  if ((local_b8 != (long *)0x0) &&
     (iVar7 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if ((local_a0[0] != (long *)0x0) &&
     (iVar7 = (int)local_a0[0][1] + -1, *(int *)(local_a0[0] + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*local_a0[0] + 8))();
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a8 + -8);
    do {
      iVar7 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 0052e1ec to 0062e1ef has its CatchHandler @ 0052e240
    if (iVar7 < 1) {
                    // try { // try from 0052e1f0 to 0062e257 has its CatchHandler @ 0052e03c
      operator_delete((undefined8 *)(local_a8 + -0x18));
    }
  }
  this_02 = *(GUIView **)(this + 0x140);
  local_90[1] = (long *)0x0;
  local_90[0] = (long *)0x3f4ccccd;
  local_90[3] = (long *)0x0;
  local_90[2] = (long *)0x3f4ccccd00000000;
  local_90[5] = (long *)0x3f4ccccd;
  local_90[4] = (long *)0x0;
  pGVar1 = this_02 + 0x198;
  pGVar16 = pGVar1;
  if (pGVar1 <= this_02 + 0x15c) {
    pGVar16 = this_02 + 0x15c;
  }
  uVar2 = ((ulong)(pGVar16 + (-0x159 - (long)this_02)) >> 2) + 1;
  local_90[7] = (long *)0x3f80000000000000;
  local_90[6] = (long *)0x0;
  if (uVar2 < 8) {
    pGVar15 = this_02 + 0x158;
    pplVar17 = local_90;
  }
  else {
    uVar18 = uVar2 & 0x7ffffffffffffff8;
    pplVar17 = (long **)((long)local_90 + uVar18 * 4);
    pGVar16 = this_02 + 0x168;
    pGVar15 = this_02 + uVar18 * 4 + 0x158;
    pplVar19 = local_90 + 2;
    uVar20 = uVar18;
    do {
      pplVar6 = pplVar19 + -1;
      plVar8 = pplVar19[-2];
      plVar23 = pplVar19[1];
      plVar22 = *pplVar19;
      uVar20 = uVar20 - 8;
      pplVar19 = pplVar19 + 4;
      *(long **)(pGVar16 + -8) = *pplVar6;
      *(long **)(pGVar16 + -0x10) = plVar8;
      *(long **)(pGVar16 + 8) = plVar23;
      *(long **)pGVar16 = plVar22;
      pGVar16 = pGVar16 + 0x20;
    } while (uVar20 != 0);
    if (uVar2 == uVar18) goto LAB_0052de08;
  }
  do {
    pGVar16 = pGVar15 + 4;
    *(undefined4 *)pGVar15 = *(undefined4 *)pplVar17;
    pGVar15 = pGVar16;
    pplVar17 = (long **)((long)pplVar17 + 4);
  } while (pGVar16 < pGVar1);
LAB_0052de08:
  local_90[0] = *(long **)(this_02 + 0x74);
  local_90[1] = (long *)&DAT_4208000042080000;
  GUIView::SetFrame(this_02,(Rectangle *)local_90);
  local_90[0] = *(long **)(this + 0x140);
  *(undefined1 *)((long)local_90[0] + 0xe4) = 1;
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_90[1] = *(long **)(this + 0x148);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  this_03 = operator_new(0x118);
  GuideToggleView::GuideToggleView(this_03);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)local_90,this_03);
  plVar8 = *(long **)(this + 0x170);
  plVar22 = *(long **)(this + 0x178);
  *(long **)(this + 0x170) = local_90[0];
  *(long **)(this + 0x178) = local_90[1];
  local_90[0] = plVar8;
  local_90[1] = plVar22;
                    // catch() { ... } // from try @ 0052df1c with catch @ 0052deec
  if ((plVar22 != (long *)0x0) && (lVar12 = plVar22[1], plVar22[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar12 = plVar22[2];
                    // try { // try from 0052df08 to 0062df1b has its CatchHandler @ 0052df40
    plVar22[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // try { // try from 0052df1c to 0062df43 has its CatchHandler @ 0052deec
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  this_04 = *(GUILabel **)(*(long *)(this + 0x170) + 0xf8);
  FUN_00666bb8(local_90,"COMPASS",&local_a8);
  plVar8 = local_90[0];
  psVar21 = (size_t *)(local_90[0] + -3);
                    // catch() { ... } // from try @ 0052df08 with catch @ 0052df40
  if ((*psVar21 != *(size_t *)((long)*(void **)(this_04 + 0x100) + -0x18)) ||
     (iVar7 = memcmp(local_90[0],*(void **)(this_04 + 0x100),*psVar21), iVar7 != 0)) {
    FUN_0066a6a8(this_04 + 0x100,local_90);
    GUILabel::UpdateText(this_04);
    psVar21 = (size_t *)(local_90[0] + -3);
    plVar8 = local_90[0];
  }
  if (psVar21 != &DAT_007fd2e0) {
    plVar8 = plVar8 + -1;
    do {
      lVar12 = *plVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar8,0x10);
      if (bVar4) {
        *(int *)plVar8 = (int)lVar12 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar12 < 1) {
      operator_delete(psVar21);
    }
  }
  local_90[0] = *(long **)(this + 0x170);
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_90[1] = *(long **)(this + 0x178);
  if (local_90[1] != (long *)0x0) {
    local_90[1][1] = local_90[1][1] + 1;
  }
  (*pcVar13)(this,local_90);
  plVar8 = local_90[1];
                    // catch() { ... } // from try @ 0052e030 with catch @ 0052dfc8
  if ((local_90[1] != (long *)0x0) &&
     (lVar12 = local_90[1][1], local_90[1][1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_90[1] + 0x10))(local_90[1]);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
                    // try { // try from 0052e014 to 0062e017 has its CatchHandler @ 0052e024
  if (*(long *)(lVar5 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 0052e014 with catch @ 0052e024
                    // try { // try from 0052e028 to 0062e02f has its CatchHandler @ 0052e038
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PortalView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&, bool)



// Caver::PortalView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&, bool)
// source: libswordigo_v1.4.12.so.c:439382-439507 (impl)
// address: 0x002cf5c1
void __thiscall
Caver::PortalView::InitWithGameState(PortalView *this,shared_ptr *param_1,bool param_2)

{
  undefined8 uVar1;
  long lVar2;
  MapView *this_00;
  GUISwitch *this_01;
  long lVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  long local_68;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0xf8);
  *(undefined8 *)(this + 0xf0) = uVar1;
  *(long *)(this + 0xf8) = lVar3;
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  local_58 = *(undefined8 *)(**(long **)param_1 + 0x48);
  local_50 = *(long **)(**(long **)param_1 + 0x50);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  MapView::Init(*(MapView **)(this + 0x110),(shared_ptr *)&local_58,param_1,param_2,true);
  plVar5 = *(long **)(this + 0x110);
  pcVar6 = *(code **)(*plVar5 + 0xf8);
  Rectangle::RectangleByOutsetting((Rectangle *)((long)plVar5 + 0x84),40.0);
  (*pcVar6)(plVar5,&local_68);
  (**(code **)(**(long **)(this + 0x100) + 0x130))
            (*(long **)(this + 0x100),*(long *)(this + 0x110) + 0x74);
  lVar3 = *(long *)(*(long *)param_1 + 0x170);
  plVar5 = *(long **)(*(long *)param_1 + 0x178);
  if (plVar5 == (long *)0x0) {
    if (lVar3 == 0) goto LAB_0052ede0;
    local_60 = (long *)0x0;
  }
  else {
    if (plVar5[1] == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // catch() { ... } // from try @ 0052ed8c with catch @ 0052ed5c
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if (lVar3 == 0) goto LAB_0052ede0;
    lVar3 = *(long *)(*(long *)param_1 + 0x170);
    local_60 = *(long **)(*(long *)param_1 + 0x178);
  }
                    // try { // try from 0052ed78 to 0062ed8b has its CatchHandler @ 0052edb0
  this_00 = *(MapView **)(this + 0x110);
  if (local_60 != (long *)0x0) {
                    // try { // try from 0052ed8c to 0062edb3 has its CatchHandler @ 0052ed5c
    local_60[1] = local_60[1] + 1;
  }
  local_68 = lVar3;
  MapView::SelectNode(this_00,(shared_ptr *)&local_68);
  plVar5 = local_60;
  if ((local_60 != (long *)0x0) && (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0052ed78 with catch @ 0052edb0
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // catch() { ... } // from try @ 0052ee20 with catch @ 0052eddc
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
LAB_0052ede0:
  this_01 = *(GUISwitch **)(*(long *)(this + 0x170) + 0x108);
  this_01[0x148] = *(GUISwitch *)(*(long *)param_1 + 0x1c8);
  GUISwitch::UpdateFrameTexture(this_01);
                    // try { // try from 0052ee04 to 0062ee07 has its CatchHandler @ 0052ee14
  if (0.01 < *(float *)(this + 0x8c)) {
                    // catch() { ... } // from try @ 0052ee04 with catch @ 0052ee14
                    // try { // try from 0052ee18 to 0062ee1f has its CatchHandler @ 0052ee28
    (**(code **)(*(long *)this + 0x58))(this);
  }
  plVar5 = local_50;
                    // try { // try from 0052ee20 to 0062ee2b has its CatchHandler @ 0052eddc
                    // catch() { ... } // from try @ 0052ee18 with catch @ 0052ee28
                    // try { // try from 0052ee2c to 0062eea3 has its CatchHandler @ 0052ee2c
                    // catch() { ... } // from try @ 0052ee2c with catch @ 0052ee2c
                    // catch() { ... } // from try @ 0052eea8 with catch @ 0052ee2c
                    // catch() { ... } // from try @ 0052ef08 with catch @ 0052ee2c
                    // catch() { ... } // from try @ 0052ef60 with catch @ 0052ee2c
  if ((local_50 != (long *)0x0) && (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PortalView::LayoutGotoButton()



// Caver::PortalView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:439560-439676 (impl)
// address: 0x002cf7cd
void __thiscall Caver::PortalView::LayoutSubviews(PortalView *this)

{
  long lVar1;
  GUIView *pGVar2;
  long lVar3;
  Rectangle *this_00;
  undefined8 uVar4;
  float fVar5;
  float local_a8;
  float local_a0;
  float local_98;
  float local_90;
  Vector2 aVStack_80 [16];
  undefined8 local_70;
  float local_68;
  undefined4 uStack_64;
  float local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
                    // try { // try from 0052f04c to 0062f04f has its CatchHandler @ 0052f068
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)(this + 0x84));
                    // try { // try from 0052f050 to 0062f057 has its CatchHandler @ 0052f07c
  fVar5 = *(float *)(*(GUIView **)(this + 0x150) + 0x80);
                    // catch() { ... } // from try @ 0052f04c with catch @ 0052f068
                    // try { // try from 0052f06c to 0062f073 has its CatchHandler @ 0052f078
                    // try { // try from 0052f074 to 0062f08f has its CatchHandler @ 0052f008
                    // catch() { ... } // from try @ 0052f06c with catch @ 0052f078
                    // catch() { ... } // from try @ 0052f050 with catch @ 0052f07c
  local_58 = (ulong)(uint)((*(float *)(this + 0x88) + *(float *)(this + 0x90) + -10.0) - fVar5) <<
             0x20;
  uStack_50 = CONCAT44(fVar5,*(undefined4 *)(this + 0x8c));
  GUIView::SetFrame(*(GUIView **)(this + 0x150),(Rectangle *)&local_58);
  local_58 = 0x4120000000000000;
  uStack_50 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x150) + 0x80),*(undefined4 *)(this + 0x8c))
  ;
  GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_58);
  pGVar2 = *(GUIView **)(this + 0x120);
  GUIView::safeBounds();
  uStack_50 = *(undefined8 *)(pGVar2 + 0x7c);
                    // try { // try from 0052f104 to 0062f203 has its CatchHandler @ 0052f104
                    // catch() { ... } // from try @ 0052f104 with catch @ 0052f104
                    // catch() { ... } // from try @ 0052f208 with catch @ 0052f104
  local_58 = CONCAT44((int)((*(float *)(*(long *)(this + 0x150) + 0x78) +
                            *(float *)(*(long *)(this + 0x150) + 0x80) * 0.5) -
                           *(float *)(*(long *)(this + 0x120) + 0x80) * 0.5),
                      (int)((local_98 + local_90 + -15.0) -
                           *(float *)(*(long *)(this + 0x120) + 0x7c)));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_58);
  lVar3 = *(long *)(this + 0x120);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),10.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_50;
  *(long *)(lVar3 + 0x94) = local_58;
  pGVar2 = *(GUIView **)(this + 0x130);
  GUIView::safeBounds();
  uStack_50 = *(undefined8 *)(pGVar2 + 0x7c);
  local_58 = CONCAT44((int)((*(float *)(*(long *)(this + 0x160) + 0x78) +
                            *(float *)(*(long *)(this + 0x160) + 0x80) * 0.5) -
                           *(float *)(*(long *)(this + 0x130) + 0x80) * 0.5),
                      (int)((local_68 + local_60 + -10.0) -
                           *(float *)(*(long *)(this + 0x130) + 0x7c)));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_58);
  lVar3 = *(long *)(this + 0x130);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),10.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_50;
  *(long *)(lVar3 + 0x94) = local_58;
  pGVar2 = *(GUIView **)(this + 0x140);
  GUIView::safeBounds();
  uStack_50 = *(undefined8 *)(pGVar2 + 0x7c);
                    // try { // try from 0052f204 to 0062f207 has its CatchHandler @ 0052f314
                    // try { // try from 0052f208 to 0062f327 has its CatchHandler @ 0052f104
  local_58 = CONCAT44((int)((*(float *)(*(long *)(this + 0x160) + 0x78) +
                            *(float *)(*(long *)(this + 0x160) + 0x80) * 0.5) -
                           *(float *)(*(long *)(this + 0x140) + 0x80) * 0.5),
                      (int)((local_a8 + local_a0 + -30.0) -
                           *(float *)(*(long *)(this + 0x140) + 0x7c)));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_58);
  lVar3 = *(long *)(this + 0x140);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),5.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_50;
  *(long *)(lVar3 + 0x94) = local_58;
  lVar3 = *(long *)(this + 0x110);
  if (*(char *)(lVar3 + 0x3f8) != '\0') {
    uStack_50 = *(undefined8 *)(*(long *)(this + 0x100) + 0x7c);
    uVar4 = *(undefined8 *)
             (**(long **)(*(long *)(lVar3 + 0x118) + *(long *)(lVar3 + 0x400) * 0x10) + 8);
    local_70 = CONCAT44((float)((ulong)uVar4 >> 0x20) - (float)((ulong)uStack_50 >> 0x20) * 0.5,
                        (float)uVar4 - (float)uStack_50 * 0.5);
    Vector2::Rounded();
    local_58 = CONCAT44(uStack_64,local_68);
    this_00 = *(Rectangle **)(this + 0x100);
    GUIView::ConvertRectFromView(this_00,(GUIView *)&local_58);
    Rectangle::TranslatedRectangle(aVStack_80);
    GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_00,(Rectangle *)&local_68,false);
  }
  pGVar2 = *(GUIView **)(this + 0x170);
                    // catch() { ... } // from try @ 0052f204 with catch @ 0052f314
  Vector2::Rounded();
  uStack_50 = *(undefined8 *)(pGVar2 + 0x7c);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_58);
  AnimateIn(this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PortalView::CenterAtNode(Caver::MapViewNode*, bool)



// Caver::PortalView::CenterAtNode(Caver::MapViewNode*, bool)
// source: libswordigo_v1.4.12.so.c:439677-439706 (impl)
// address: 0x002cfa0d
void __thiscall Caver::PortalView::CenterAtNode(PortalView *this,MapViewNode *param_1,bool param_2)

{
  long lVar1;
  Rectangle *this_00;
  Vector2 aVStack_70 [16];
  undefined8 local_60 [2];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(undefined8 *)(*(long *)(this + 0x100) + 0x7c);
  local_50 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)param_1 + 8) >> 0x20) -
                      (float)((ulong)local_40 >> 0x20) * 0.5,
                      (float)*(undefined8 *)(*(long *)param_1 + 8) - (float)local_40 * 0.5);
  Vector2::Rounded();
  local_48 = local_60[0];
  this_00 = *(Rectangle **)(this + 0x100);
  GUIView::ConvertRectFromView(this_00,(GUIView *)&local_48);
  Rectangle::TranslatedRectangle(aVStack_70);
  GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_00,(Rectangle *)local_60,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PortalView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:439712-439749 (impl)
// address: 0x002cfad1
void __thiscall Caver::PortalView::AnimateIn(PortalView *this)

{
  long lVar1;
  long lVar2;
  shared_ptr asStack_38 [8];
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  GUIAnimation::AlphaAnimation((GUIAnimation *)this,0.0,1.0,0.25);
  GUIView::RemoveAllAnimations((GUIView *)this);
  GUIView::AddAnimation((GUIView *)this,asStack_38);
                    // catch() { ... } // from try @ 0052f4e8 with catch @ 0052f4b8
  if ((local_30 != (long *)0x0) && (lVar2 = local_30[1], local_30[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_30 + 0x10))(local_30);
    lVar2 = local_30[2];
                    // try { // try from 0052f4d4 to 0062f4e7 has its CatchHandler @ 0052f50c
    local_30[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // try { // try from 0052f4e8 to 0062f50f has its CatchHandler @ 0052f4b8
      (**(code **)(*local_30 + 0x18))(local_30);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // catch() { ... } // from try @ 0052f4d4 with catch @ 0052f50c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PortalView::AnimateOut()



// Caver::PortalView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:439750-439868 (impl)
// address: 0x002cfb3d
void __thiscall Caver::PortalView::AnimateOut(PortalView *this)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *this_00;
  long lVar3;
  GUIView *pGVar4;
  long local_48;
  long *local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 0052f5d0 with catch @ 0052f570
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = (GUIAnimation *)this;
  if (*(long *)(this + 0x120) == 0) {
LAB_0052f604:
    lVar3 = *(long *)(this + 0x130);
  }
  else {
    GUIAnimation::ScaleAnimation((GUIAnimation *)this,1.0,0.0,0.25);
    *(undefined1 *)(local_48 + 0xb8) = 0;
                    // try { // try from 0052f5b4 to 0062f5b7 has its CatchHandler @ 0052f5c4
    pGVar4 = *(GUIView **)(this + 0x120);
    GUIView::RemoveAllAnimations(pGVar4);
                    // catch() { ... } // from try @ 0052f5b4 with catch @ 0052f5c4
                    // try { // try from 0052f5c8 to 0062f5cf has its CatchHandler @ 0052f5d8
    this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_48);
    plVar2 = local_40;
                    // try { // try from 0052f5d0 to 0062f5db has its CatchHandler @ 0052f570
                    // catch() { ... } // from try @ 0052f5c8 with catch @ 0052f5d8
                    // try { // try from 0052f5dc to 0062f623 has its CatchHandler @ 0052f5dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052f5dc with catch @ 0052f5dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052f640 with catch @ 0052f5dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052f784 with catch @ 0052f5dc
    if ((local_40 == (long *)0x0) ||
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 != 0)) goto LAB_0052f604;
    this_00 = (GUIAnimation *)(**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 != 0) goto LAB_0052f604;
    this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    lVar3 = *(long *)(this + 0x130);
  }
  if (lVar3 != 0) {
    GUIAnimation::ScaleAnimation(this_00,1.0,0.0,0.25);
                    // try { // try from 0052f624 to 0062f63f has its CatchHandler @ 0052f778
    *(undefined1 *)(local_48 + 0xb8) = 0;
    pGVar4 = *(GUIView **)(this + 0x130);
    GUIView::RemoveAllAnimations(pGVar4);
    this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_48);
    plVar2 = local_40;
                    // try { // try from 0052f640 to 0062f77b has its CatchHandler @ 0052f5dc
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      this_00 = (GUIAnimation *)(**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
        lVar3 = *(long *)(this + 0x140);
        goto joined_r0x0052f68c;
      }
    }
  }
  lVar3 = *(long *)(this + 0x140);
joined_r0x0052f68c:
  if (lVar3 != 0) {
    GUIAnimation::ScaleAnimation(this_00,1.0,0.0,0.25);
    *(undefined1 *)(local_48 + 0xb8) = 0;
    pGVar4 = *(GUIView **)(this + 0x140);
    GUIView::RemoveAllAnimations(pGVar4);
    this_00 = (GUIAnimation *)GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_48);
    plVar2 = local_40;
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      this_00 = (GUIAnimation *)(**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        this_00 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  GUIAnimation::AlphaAnimation(this_00,1.0,0.0,0.25);
  *(undefined1 *)(local_48 + 0xb8) = 0;
  GUIView::RemoveAllAnimations((GUIView *)this);
  GUIView::AddAnimation((GUIView *)this,(shared_ptr *)&local_48);
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052f624 with catch @ 0052f778
                    // try { // try from 0052f77c to 0062f783 has its CatchHandler @ 0052f78c
                    // try { // try from 0052f784 to 0062f78f has its CatchHandler @ 0052f5dc
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052f77c with catch @ 0052f78c
                    // catch() { ... } // from try @ 0052f7b4 with catch @ 0052f790
                    // catch() { ... } // from try @ 0052f7d0 with catch @ 0052f790
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
                    // try { // try from 0052f7b0 to 0062f7b3 has its CatchHandler @ 0052f7c4
                    // try { // try from 0052f7b4 to 0062f7c7 has its CatchHandler @ 0052f790
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0052f7b0 with catch @ 0052f7c4
                    // try { // try from 0052f7c8 to 0062f7cf has its CatchHandler @ 0052f7d8
  return;
}



// Caver::PortalView::ScrollNodeToVisible(Caver::MapViewNode*, bool)



// Caver::PortalView::SetDescription(std::string const&)
// source: libswordigo_v1.4.12.so.c:439939-439944 (impl)
void __thiscall Caver::PortalView::SetDescription(PortalView *this,string *param_1)

{
  StripeView::SetTitle(*(StripeView **)(this + 0x160),param_1);
  return;
}


// Caver::PortalView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:440233-440237 (impl)
undefined8 Caver::PortalView::CanBecomeFirstResponder(void)

{
  return 1;
}


