// Caver::TabbedMenuView::SetStripeAccessoryView(boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:304022-304083 (impl)
void __thiscall
Caver::TabbedMenuView::SetStripeAccessoryView(TabbedMenuView *this,shared_ptr *param_1)

{
  TabbedMenuView *pTVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
                    // catch() { ... } // from try @ 00444f4c with catch @ 00445030
                    // try { // try from 00445044 to 00545047 has its CatchHandler @ 00445048
                    // catch() { ... } // from try @ 00445044 with catch @ 00445048
  plVar3 = *(long **)param_1;
                    // try { // try from 0044504c to 0054504f has its CatchHandler @ 00445058
  plVar2 = *(long **)(this + 0x178);
                    // try { // try from 00445050 to 0054505b has its CatchHandler @ 00444f18
  if (plVar3 != plVar2) {
                    // catch() { ... } // from try @ 0044504c with catch @ 00445058
    if (plVar2 != (long *)0x0) {
                    // catch() { ... } // from try @ 004450b4 with catch @ 0044505c
                    // catch() { ... } // from try @ 0044513c with catch @ 0044505c
      (**(code **)(*plVar2 + 0x78))();
      plVar3 = *(long **)param_1;
    }
    lVar4 = *(long *)(param_1 + 8);
    if (lVar4 != 0) {
      *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
    }
    plVar2 = *(long **)(this + 0x180);
    pTVar1 = this + 0x178;
    *(long **)(this + 0x178) = plVar3;
    *(long *)(this + 0x180) = lVar4;
                    // try { // try from 00445090 to 005450b3 has its CatchHandler @ 0044510c
    if ((plVar2 != (long *)0x0) && (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar4 = plVar2[2];
                    // try { // try from 004450b4 to 0054512f has its CatchHandler @ 0044505c
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
        if (*(long *)pTVar1 == 0) {
          return;
        }
        goto LAB_004450c8;
      }
    }
    if (*(long *)pTVar1 != 0) {
LAB_004450c8:
      (**(code **)(**(long **)(this + 0x148) + 0x60))(*(long **)(this + 0x148),pTVar1);
      UpdateContentLayout(this);
      return;
    }
  }
                    // catch() { ... } // from try @ 00445090 with catch @ 0044510c
  return;
}



// non-virtual thunk to
// Caver::GameMenuViewController::TabbedMenuViewSelectedTabDidChange(Caver::TabbedMenuView*)



// Caver::TabbedMenuView::TabbedMenuView()
// source: libswordigo_v1.4.12.so.c:448609-449163 (impl)
// address: 0x002d61b9
void __thiscall Caver::TabbedMenuView::TabbedMenuView(TabbedMenuView *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  GUIFrameView *pGVar6;
  string *psVar7;
  GUIView *pGVar8;
  GUILabel *pGVar9;
  TabView *this_00;
  long lVar10;
  code *pcVar11;
  int *piVar12;
  undefined4 uVar13;
  long *plVar14;
  float fVar15;
  undefined1 auStack_70 [8];
  long local_68 [2];
  long *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 0053f6bc to 0063f6e3 has its CatchHandler @ 0053f988
  *(undefined **)(this + 0xf0) = &DAT_007d3eb8;
  *(undefined ***)this = &PTR_TouchBegan_007d3d70;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  this[0x120] = (TabbedMenuView)0x0;
  memset(this + 0x128,0,0x60);
                    // try { // try from 0053f6e8 to 0063f7a7 has its CatchHandler @ 0053f98c
  pGVar6 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar6);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar6);
  plVar14 = *(long **)(this + 0x148);
  plVar1 = *(long **)(this + 0x150);
  *(long **)(this + 0x148) = local_58;
  *(long **)(this + 0x150) = local_50;
  local_58 = plVar14;
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar6 = *(GUIFrameView **)(this + 0x148);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_68,"ui_menu_stripe",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(local_68,0));
  GUIFrameView::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_58,true);
                    // try { // try from 0053f7ac to 0063f7bf has its CatchHandler @ 0053f970
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
                    // try { // try from 0053f7c4 to 0063f7cb has its CatchHandler @ 0053f8fc
    (**(code **)(*local_58 + 8))();
  }
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_68[0] + -8);
                    // try { // try from 005401b8 to 006401bb has its CatchHandler @ 0054044c
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  pGVar8 = *(GUIView **)(this + 0x148);
  plVar14 = *(long **)(pGVar8 + 0x100);
  if (plVar14 != (long *)0x0) {
                    // try { // try from 0053f7f0 to 0063f7fb has its CatchHandler @ 0053f98c
    *(int *)(plVar14 + 1) = (int)plVar14[1] + 1;
  }
  local_58 = *(long **)(pGVar8 + 0x74);
  local_50 = *(long **)((long)plVar14 + 0x54);
  GUIView::SetFrame(pGVar8,(Rectangle *)&local_58);
                    // try { // try from 0053f810 to 0063f817 has its CatchHandler @ 0053f8a8
  iVar4 = (int)plVar14[1] + -1;
  *(int *)(plVar14 + 1) = iVar4;
  if (iVar4 == 0) {
                    // try { // try from 0053f824 to 0063f82f has its CatchHandler @ 0053f98c
    (**(code **)(*plVar14 + 8))(plVar14);
  }
                    // try { // try from 0053f830 to 0063f8cf has its CatchHandler @ 0053f5bc
  local_58 = *(long **)(this + 0x148);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x150);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar14 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // catch() { ... } // from try @ 0053f810 with catch @ 0053f8a8
                    // catch() { ... } // from try @ 0053f66c with catch @ 0053f8ac
  pGVar6 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar6);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar6);
  plVar14 = *(long **)(this + 0x158);
  plVar1 = *(long **)(this + 0x160);
                    // try { // try from 0053f8d0 to 0063f8f7 has its CatchHandler @ 0053f9e0
  *(long **)(this + 0x158) = local_58;
  *(long **)(this + 0x160) = local_50;
  local_58 = plVar14;
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0053f8f8 to 0063f9af has its CatchHandler @ 0053f5bc
                    // catch() { ... } // from try @ 0053f7c4 with catch @ 0053f8fc
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar6 = *(GUIFrameView **)(this + 0x158);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_68,"ui_menu_stripe_tag",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(local_68,0));
  GUIFrameView::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_58,true);
                    // catch() { ... } // from try @ 0053f7ac with catch @ 0053f970
                    // catch() { ... } // from try @ 0053f5f8 with catch @ 0053f974
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
                    // catch() { ... } // from try @ 0053f618 with catch @ 0053f988
                    // catch() { ... } // from try @ 0053f6bc with catch @ 0053f988
    (**(code **)(*local_58 + 8))();
  }
                    // catch() { ... } // from try @ 0053f610 with catch @ 0053f98c
                    // catch() { ... } // from try @ 0053f6e8 with catch @ 0053f98c
                    // catch() { ... } // from try @ 0053f7f0 with catch @ 0053f98c
                    // catch() { ... } // from try @ 0053f824 with catch @ 0053f98c
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005401d8 to 006401df has its CatchHandler @ 005403b0
    piVar12 = (int *)(local_68[0] + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  pGVar8 = *(GUIView **)(this + 0x158);
  plVar14 = *(long **)(pGVar8 + 0x100);
  uVar13 = _DAT_00000054;
  fVar15 = _DAT_00000058;
  if (plVar14 != (long *)0x0) {
    uVar13 = *(undefined4 *)((long)plVar14 + 0x54);
    fVar15 = *(float *)(plVar14 + 0xb);
                    // try { // try from 0053f9b0 to 0063f9d7 has its CatchHandler @ 0053f9e0
    if ((int)plVar14[1] == 0) {
      (**(code **)(*plVar14 + 8))(plVar14);
      pGVar8 = *(GUIView **)(this + 0x158);
    }
  }
                    // catch() { ... } // from try @ 0053f8d0 with catch @ 0053f9e0
                    // catch() { ... } // from try @ 0053f9b0 with catch @ 0053f9e0
                    // try { // try from 0053f9e4 to 0063fa1b has its CatchHandler @ 0053f9e4
                    // catch() { ... } // from try @ 0053f9e4 with catch @ 0053f9e4
                    // catch() { ... } // from try @ 0053fa20 with catch @ 0053f9e4
                    // catch() { ... } // from try @ 0053fac0 with catch @ 0053f9e4
                    // catch() { ... } // from try @ 0053fbd8 with catch @ 0053f9e4
  local_50 = (long *)CONCAT44(fVar15,uVar13);
  local_58 = (long *)((ulong)(uint)(int)((*(float *)(*(long *)(this + 0x148) + 0x88) +
                                         *(float *)(*(long *)(this + 0x148) + 0x90) * 0.5) -
                                        fVar15 * 0.5) << 0x20);
  GUIView::SetFrame(pGVar8,(Rectangle *)&local_58);
  plVar14 = *(long **)(this + 0x148);
                    // try { // try from 0053fa1c to 0063fa1f has its CatchHandler @ 0053fbe0
  local_58 = *(long **)(this + 0x158);
                    // try { // try from 0053fa20 to 0063fa6b has its CatchHandler @ 0053f9e4
  pcVar11 = *(code **)(*plVar14 + 0x60);
  local_50 = *(long **)(this + 0x160);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(plVar14,&local_58);
  plVar14 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0053fa6c to 0063fa77 has its CatchHandler @ 0053fb44
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 0053fa98 to 0063fabf has its CatchHandler @ 0053fb34
  pGVar9 = operator_new(0x150);
  GUILabel::GUILabel(pGVar9);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar9);
  plVar14 = *(long **)(this + 0x168);
  plVar1 = *(long **)(this + 0x170);
                    // try { // try from 0053fac0 to 0063fb67 has its CatchHandler @ 0053f9e4
  *(long **)(this + 0x168) = local_58;
  *(long **)(this + 0x170) = local_50;
  local_58 = plVar14;
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar9 = *(GUILabel **)(this + 0x168);
  if (*(int *)(pGVar9 + 0x70) != 0x12) {
    plVar14 = *(long **)(pGVar9 + 0x58);
    *(undefined4 *)(pGVar9 + 0x70) = 0x12;
                    // catch() { ... } // from try @ 0053fa98 with catch @ 0053fb34
    if ((plVar14 != (long *)0x0) && (0.001 < *(float *)((long)plVar14 + 0x8c))) {
                    // catch() { ... } // from try @ 0053fa6c with catch @ 0053fb44
      (**(code **)(*plVar14 + 0x58))();
      pGVar9 = *(GUILabel **)(this + 0x168);
    }
  }
  Font::DefaultFont();
                    // try { // try from 0053fb68 to 0063fbd7 has its CatchHandler @ 0053fbdc
  if (local_58 != *(long **)(pGVar9 + 0xf0)) {
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    plVar14 = *(long **)(pGVar9 + 0xf8);
    *(long **)(pGVar9 + 0xf0) = local_58;
    *(long **)(pGVar9 + 0xf8) = local_50;
    if ((plVar14 != (long *)0x0) &&
       (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar10 = plVar14[2];
      plVar14[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar9);
  }
  plVar14 = local_50;
                    // try { // try from 0053fbd8 to 0063fbf3 has its CatchHandler @ 0053f9e4
                    // catch() { ... } // from try @ 0053fb68 with catch @ 0053fbdc
                    // catch() { ... } // from try @ 0053fa1c with catch @ 0053fbe0
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0053fbf4 to 0063fc2b has its CatchHandler @ 0053fbf4
                    // catch() { ... } // from try @ 0053fbf4 with catch @ 0053fbf4
                    // catch() { ... } // from try @ 0053fd3c with catch @ 0053fbf4
                    // catch() { ... } // from try @ 0053fe28 with catch @ 0053fbf4
                    // catch() { ... } // from try @ 0053fe84 with catch @ 0053fbf4
                    // catch() { ... } // from try @ 0053ff8c with catch @ 0053fbf4
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pGVar9 = *(GUILabel **)(this + 0x168);
                    // try { // try from 0053fc2c to 0063fc3f has its CatchHandler @ 0053fe40
                    // try { // try from 0053fc40 to 0063fc53 has its CatchHandler @ 0053fed4
  if ((((pGVar9[0x108] != (GUILabel)0xff) || (pGVar9[0x109] != (GUILabel)0xff)) ||
      (pGVar9[0x10a] != (GUILabel)0xff)) || (pGVar9[0x10b] != (GUILabel)0xff)) {
    plVar14 = *(long **)(pGVar9 + 0x118);
                    // try { // try from 0053fc54 to 0063fc5b has its CatchHandler @ 0053fe30
    *(undefined4 *)(pGVar9 + 0x108) = 0xffffffff;
                    // try { // try from 0053fc5c to 0063fc6f has its CatchHandler @ 0053fe2c
    *(undefined8 *)(pGVar9 + 0x110) = 0;
    *(undefined8 *)(pGVar9 + 0x118) = 0;
                    // try { // try from 0053fc70 to 0063fc83 has its CatchHandler @ 0053fe44
    if ((plVar14 != (long *)0x0) &&
       (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
                    // try { // try from 0053fc84 to 0063fc93 has its CatchHandler @ 0053fdfc
      lVar10 = plVar14[2];
      plVar14[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar9);
    pGVar9 = *(GUILabel **)(this + 0x168);
  }
                    // try { // try from 0053fcb4 to 0063fcb7 has its CatchHandler @ 0053fe44
  pGVar9[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar9 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar9 + 0x148) = 0xbf80000000000000;
  GUILabel::UpdateText(pGVar9);
  pGVar9 = *(GUILabel **)(this + 0x168);
  *(undefined4 *)(pGVar9 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar9);
  pGVar9 = *(GUILabel **)(this + 0x168);
  *(undefined4 *)(pGVar9 + 0x134) = 4;
                    // try { // try from 0053fcf0 to 0063fcf3 has its CatchHandler @ 0053fed4
  GUILabel::UpdateBounds(pGVar9);
  GUIView::SetFrame(*(GUIView **)(this + 0x168),(Rectangle *)(*(long *)(this + 0x158) + 0x84));
  plVar14 = *(long **)(this + 0x158);
                    // try { // try from 0053fd08 to 0063fd1b has its CatchHandler @ 0053ff40
  local_58 = *(long **)(this + 0x168);
  pcVar11 = *(code **)(*plVar14 + 0x60);
  local_50 = *(long **)(this + 0x170);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
                    // try { // try from 0053fd34 to 0063fd3b has its CatchHandler @ 0053fdf8
  (*pcVar11)(plVar14,&local_58);
  plVar14 = local_50;
                    // try { // try from 0053fd3c to 0063fe1f has its CatchHandler @ 0053fbf4
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pGVar6 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar6);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar6);
  plVar14 = *(long **)(this + 0x110);
  plVar1 = *(long **)(this + 0x118);
  *(long **)(this + 0x110) = local_58;
  *(long **)(this + 0x118) = local_50;
  local_58 = plVar14;
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 0053fd34 with catch @ 0053fdf8
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
                    // catch() { ... } // from try @ 0053fc84 with catch @ 0053fdfc
  pGVar6 = *(GUIFrameView **)(this + 0x110);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(local_68,"ui_tab_frame",auStack_70);
                    // try { // try from 0053fe20 to 0063fe27 has its CatchHandler @ 0053ff94
                    // try { // try from 0053fe28 to 0063fe7f has its CatchHandler @ 0053fbf4
                    // catch() { ... } // from try @ 0053fc5c with catch @ 0053fe2c
  TextureLibrary::TextureForName(psVar7,SUB81(local_68,0));
                    // catch() { ... } // from try @ 0053fc54 with catch @ 0053fe30
  GUIFrameView::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_58,false);
                    // catch() { ... } // from try @ 0053fc2c with catch @ 0053fe40
                    // catch() { ... } // from try @ 0053fc70 with catch @ 0053fe44
                    // catch() { ... } // from try @ 0053fcb4 with catch @ 0053fe44
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005401f8 to 006402df has its CatchHandler @ 0053ff98
    piVar12 = (int *)(local_68[0] + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  local_58 = (long *)CONCAT44(local_58._4_4_,0xffffffff);
                    // try { // try from 0053fe80 to 0063fe83 has its CatchHandler @ 0053ff94
                    // try { // try from 0053fe84 to 0063ff63 has its CatchHandler @ 0053fbf4
  GUIFrameView::SetFrameColor(*(GUIFrameView **)(this + 0x110),(Color *)&local_58);
  local_58 = *(long **)(this + 0x110);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x118);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar14 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 0053fc40 with catch @ 0053fed4
                    // catch() { ... } // from try @ 0053fcf0 with catch @ 0053fed4
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pGVar6 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar6);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar6);
  plVar14 = *(long **)(this + 0x100);
  plVar1 = *(long **)(this + 0x108);
  *(long **)(this + 0x100) = local_58;
  *(long **)(this + 0x108) = local_50;
  local_58 = plVar14;
  local_50 = plVar1;
                    // catch() { ... } // from try @ 0053fd08 with catch @ 0053ff40
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
                    // try { // try from 0053ff64 to 0063ff8b has its CatchHandler @ 0053ff94
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar6 = *(GUIFrameView **)(this + 0x100);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0053ff8c to 0063ff97 has its CatchHandler @ 0053fbf4
                    // catch() { ... } // from try @ 0053fe20 with catch @ 0053ff94
                    // catch() { ... } // from try @ 0053fe80 with catch @ 0053ff94
                    // catch() { ... } // from try @ 0053ff64 with catch @ 0053ff94
                    // catch() { ... } // from try @ 00540088 with catch @ 0053ff98
                    // catch() { ... } // from try @ 005401f8 with catch @ 0053ff98
                    // catch() { ... } // from try @ 005404e0 with catch @ 0053ff98
  FUN_00666bb8(local_68,"ui_tab_frame",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(local_68,0));
  GUIFrameView::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_58,false);
                    // try { // try from 0053ffd0 to 0063ffdf has its CatchHandler @ 005403f8
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_68[0] + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 00540000 with catch @ 005402ac
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
                    // try { // try from 00540000 to 00640003 has its CatchHandler @ 005402ac
  local_58 = (long *)CONCAT44(local_58._4_4_,0xffffffff);
  GUIFrameView::SetFrameColor(*(GUIFrameView **)(this + 0x100),(Color *)&local_58);
  local_58 = *(long **)(this + 0x100);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x108);
                    // try { // try from 00540024 to 0064002b has its CatchHandler @ 00540328
  if (local_50 != (long *)0x0) {
                    // try { // try from 0054002c to 0064003f has its CatchHandler @ 00540320
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar14 = local_50;
                    // try { // try from 00540040 to 00640053 has its CatchHandler @ 0054036c
                    // try { // try from 00540054 to 00640063 has its CatchHandler @ 005402ec
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 00540084 to 00640087 has its CatchHandler @ 0054036c
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 00540088 to 006400d7 has its CatchHandler @ 0053ff98
  this_00 = operator_new(0x220);
  TabView::TabView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
  plVar14 = *(long **)(this + 0x128);
  plVar1 = *(long **)(this + 0x130);
  *(long **)(this + 0x128) = local_58;
  *(long **)(this + 0x130) = local_50;
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 005400d8 to 006400df has its CatchHandler @ 00540324
    local_58 = plVar14;
    local_50 = plVar1;
                    // try { // try from 005400e0 to 006400f3 has its CatchHandler @ 0054031c
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 005400f4 to 00640107 has its CatchHandler @ 0054032c
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  local_58 = *(long **)(this + 0x128);
                    // try { // try from 00540108 to 00640117 has its CatchHandler @ 005402bc
  local_58[0x1e] = (long)(this + 0xf0);
  plVar14 = *(long **)(this + 0x100);
  pcVar11 = *(code **)(*plVar14 + 0x60);
  local_50 = *(long **)(this + 0x130);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
                    // try { // try from 00540138 to 0064013b has its CatchHandler @ 0054032c
  (*pcVar11)(plVar14,&local_58);
  plVar14 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 00540158 to 0064015f has its CatchHandler @ 005403e8
                    // try { // try from 00540160 to 00640173 has its CatchHandler @ 005403e4
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 00540174 to 00640187 has its CatchHandler @ 0054044c
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 00540188 to 00640197 has its CatchHandler @ 005403b4
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00540108 with catch @ 005402bc
    __stack_chk_fail();
  }
  return;
}



// Caver::TabbedMenuView::AddAnimations(bool)



// Caver::TabbedMenuView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:449564-449695 (impl)
// address: 0x002d6c35
void __thiscall Caver::TabbedMenuView::LayoutSubviews(TabbedMenuView *this)

{
  long lVar1;
  long *plVar2;
  GUIView *pGVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_60;
  float local_58;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  long local_38;
  
                    // catch() { ... } // from try @ 00541180 with catch @ 005416c0
                    // catch() { ... } // from try @ 0054141c with catch @ 005416c0
                    // catch() { ... } // from try @ 00541200 with catch @ 005416d0
                    // catch() { ... } // from try @ 00541214 with catch @ 005416d0
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00541224 with catch @ 005416e0
  pGVar3 = *(GUIView **)(this + 0x100);
  if (pGVar3 != (GUIView *)0x0) {
    plVar2 = *(long **)(pGVar3 + 0x100);
    local_40 = _DAT_00000054;
    if ((plVar2 != (long *)0x0) && (local_40 = *(float *)((long)plVar2 + 0x54), (int)plVar2[1] == 0)
       ) {
                    // try { // try from 00541704 to 00641797 has its CatchHandler @ 005417a0
      (**(code **)(*plVar2 + 8))();
      pGVar3 = *(GUIView **)(this + 0x100);
    }
    GUIView::safeBounds();
    fStack_3c = *(float *)(this + 0x90);
    local_48 = local_58;
    fStack_44 = 0.0;
    GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
  }
  pGVar3 = *(GUIView **)(this + 0x110);
  if (pGVar3 != (GUIView *)0x0) {
    plVar2 = *(long **)(pGVar3 + 0x100);
    fVar7 = _DAT_00000054;
    if ((plVar2 != (long *)0x0) && (fVar7 = *(float *)((long)plVar2 + 0x54), (int)plVar2[1] == 0)) {
      (**(code **)(*plVar2 + 8))(plVar2);
      pGVar3 = *(GUIView **)(this + 0x110);
    }
    fStack_3c = *(float *)(this + 0x90);
                    // try { // try from 00541798 to 006417a3 has its CatchHandler @ 00541108
    fStack_44 = 0.0;
                    // catch() { ... } // from try @ 00541704 with catch @ 005417a0
    local_48 = *(float *)(*(long *)(this + 0x100) + 0x74) - fVar7;
    local_40 = fVar7;
                    // catch() { ... } // from try @ 00541854 with catch @ 005417a4
    GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
  }
  pGVar3 = *(GUIView **)(this + 0x128);
  if (pGVar3 != (GUIView *)0x0) {
                    // try { // try from 005417bc to 006417c3 has its CatchHandler @ 00541860
    fStack_3c = (float)((ulong)*(undefined8 *)(pGVar3 + 0x7c) >> 0x20);
    local_40 = (float)*(undefined8 *)(pGVar3 + 0x7c);
    if (this[0x120] == (TabbedMenuView)0x0) {
                    // try { // try from 005417f0 to 006417fb has its CatchHandler @ 00541808
                    // catch() { ... } // from try @ 005417f0 with catch @ 00541808
      fStack_44 = (float)(int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                              fStack_3c * 0.5);
      local_48 = 0.0;
    }
    else {
      uVar6 = NEON_fmov(0x40a00000,4);
      uVar4 = *(undefined8 *)(*(long *)(this + 0x100) + 0x84);
      uVar5 = *(undefined8 *)(*(long *)(this + 0x100) + 0x8c);
      local_48 = ((float)uVar4 + (float)uVar5 + (float)uVar6) - local_40;
      fStack_44 = ((float)((ulong)uVar4 >> 0x20) + (float)((ulong)uVar5 >> 0x20) +
                  (float)((ulong)uVar6 >> 0x20)) - fStack_3c;
    }
    GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
  }
  pGVar3 = *(GUIView **)(this + 0x148);
  if (pGVar3 != (GUIView *)0x0) {
                    // try { // try from 0054182c to 00641853 has its CatchHandler @ 0054185c
    local_40 = *(float *)(this + 0x8c);
    fStack_3c = *(float *)(pGVar3 + 0x80);
    local_48 = (float)*(undefined8 *)(pGVar3 + 0x74);
    fStack_44 = (float)((ulong)*(undefined8 *)(pGVar3 + 0x74) >> 0x20);
    GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
    pGVar3 = *(GUIView **)(this + 0x148);
                    // try { // try from 00541854 to 0064186f has its CatchHandler @ 005417a4
                    // catch() { ... } // from try @ 0054182c with catch @ 0054185c
                    // catch() { ... } // from try @ 005417bc with catch @ 00541860
                    // try { // try from 00541870 to 0064187b has its CatchHandler @ 0054187c
    Vector2::Rounded();
                    // catch() { ... } // from try @ 00541870 with catch @ 0054187c
    uVar4 = *(undefined8 *)(pGVar3 + 0x7c);
                    // try { // try from 00541880 to 00641883 has its CatchHandler @ 00541888
                    // catch() { ... } // from try @ 00541880 with catch @ 00541888
                    // try { // try from 0054188c to 006418b7 has its CatchHandler @ 0054188c
                    // catch() { ... } // from try @ 0054188c with catch @ 0054188c
                    // catch() { ... } // from try @ 005419c8 with catch @ 0054188c
                    // catch() { ... } // from try @ 00541d10 with catch @ 0054188c
    local_48 = (float)local_60;
    fStack_44 = (float)((ulong)local_60 >> 0x20);
    local_40 = (float)uVar4;
    fStack_3c = (float)((ulong)uVar4 >> 0x20);
    GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
    pGVar3 = *(GUIView **)(this + 0x158);
    fStack_3c = *(float *)(pGVar3 + 0x80);
    local_48 = *(float *)(*(long *)(this + 0x100) + 0x74) +
               *(float *)(*(long *)(this + 0x100) + 0x7c);
                    // try { // try from 005418b8 to 006418cb has its CatchHandler @ 00541c60
    fStack_44 = (float)*(undefined8 *)(pGVar3 + 0x78);
    local_40 = (float)((ulong)*(undefined8 *)(pGVar3 + 0x78) >> 0x20);
    GUIView::SetFrame(pGVar3,(Rectangle *)&local_48);
  }
  UpdateContentLayout(this);
                    // try { // try from 005418cc to 006418df has its CatchHandler @ 00541bf0
  AddAnimations(SUB81(this,0));
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // try { // try from 00541900 to 00641913 has its CatchHandler @ 00541bec
    __stack_chk_fail();
  }
                    // try { // try from 005418f8 to 006418ff has its CatchHandler @ 00541c64
  return;
}



// Caver::TabbedMenuView::UpdateContentLayout()



// Caver::TabbedMenuView::UpdateContentLayout()
// source: libswordigo_v1.4.12.so.c:449696-449748 (impl)
// address: 0x002d6e29
void __thiscall Caver::TabbedMenuView::UpdateContentLayout(TabbedMenuView *this)

{
  long lVar1;
  GUIView *this_00;
  float local_58;
  float local_50;
  float local_48;
  int local_44;
  undefined8 local_40;
  long local_38;
  
                    // try { // try from 00541914 to 00641927 has its CatchHandler @ 00541b80
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(GUIView **)(this + 0x138) != (GUIView *)0x0) {
    local_44 = *(int *)(this + 0x88);
                    // try { // try from 00541938 to 00641943 has its CatchHandler @ 00541cc4
                    // try { // try from 00541944 to 0064194b has its CatchHandler @ 00541b64
                    // try { // try from 0054194c to 00641957 has its CatchHandler @ 00541cc4
                    // try { // try from 0054195c to 0064196f has its CatchHandler @ 00541c74
    local_48 = *(float *)(*(long *)(this + 0x100) + 0x74) +
               *(float *)(*(long *)(this + 0x100) + 0x7c);
    local_40 = CONCAT44(*(undefined4 *)(this + 0x90),
                        (*(float *)(this + 0x84) + *(float *)(this + 0x8c)) - local_48);
    GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)&local_48);
  }
  this_00 = *(GUIView **)(this + 0x178);
                    // try { // try from 00541974 to 00641987 has its CatchHandler @ 00541b54
  if (this_00 != (GUIView *)0x0) {
    GUIView::safeBounds();
                    // try { // try from 0054198c to 00641993 has its CatchHandler @ 00541ae8
    local_40 = *(undefined8 *)(this_00 + 0x7c);
    local_48 = (float)(int)((local_58 + local_50) - *(float *)(*(long *)(this + 0x178) + 0x7c));
                    // try { // try from 005419c4 to 006419c7 has its CatchHandler @ 00541c64
                    // try { // try from 005419c8 to 00641c97 has its CatchHandler @ 0054188c
    local_44 = (int)((*(float *)(*(long *)(this + 0x148) + 0x88) +
                     *(float *)(*(long *)(this + 0x148) + 0x90) * 0.5) -
                    *(float *)(*(long *)(this + 0x178) + 0x80) * 0.5);
    GUIView::SetFrame(this_00,(Rectangle *)&local_48);
    GUIView::SetTouchBoundsToIncludeSubviewTouchBounds(*(GUIView **)(this + 0x148));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::TabbedMenuView::AddTab(std::string const&)



// Caver::TabbedMenuView::AddTab(std::string const&)
// source: libswordigo_v1.4.12.so.c:449749-449760 (impl)
void __thiscall Caver::TabbedMenuView::AddTab(TabbedMenuView *this,string *param_1)

{
  TabView::AddTab(*(TabView **)(this + 0x128),param_1);
  if (0.001 < *(float *)(this + 0x8c)) {
                    // WARNING: Could not recover jumptable at 0x00541a4c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 0x58))(this);
    return;
  }
  return;
}


// Caver::TabbedMenuView::SetContentView(boost::shared_ptr<Caver::MenuViewPage> const&)
// source: libswordigo_v1.4.12.so.c:449767-449876 (impl)
// address: 0x002d6f45
void __thiscall Caver::TabbedMenuView::SetContentView(TabbedMenuView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  code *pcVar8;
  int *piVar9;
  long *plVar10;
  size_t *psVar11;
  GUILabel *this_00;
  void *pvVar12;
  void *local_60;
  long *local_58;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if (*(long **)(this + 0x138) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x138) + 0x78))();
  }
  uVar1 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar10 = *(long **)(this + 0x140);
  *(undefined8 *)(this + 0x138) = uVar1;
  *(long *)(this + 0x140) = lVar7;
  if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar7 = plVar10[2];
    plVar10[2] = lVar7 + -1;
                    // catch() { ... } // from try @ 0054198c with catch @ 00541ae8
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
      pvVar5 = *(void **)(this + 0x138);
      pvVar12 = local_60;
      goto joined_r0x00541af0;
    }
  }
  pvVar5 = *(void **)(this + 0x138);
  pvVar12 = local_60;
joined_r0x00541af0:
  local_60 = pvVar5;
  if (local_60 != (void *)0x0) {
    pcVar8 = *(code **)(*(long *)this + 0x70);
    local_58 = *(long **)(this + 0x140);
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    (*pcVar8)(this,0,&local_60);
    plVar10 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar7 = local_58[1], local_58[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar7 = plVar10[2];
                    // catch() { ... } // from try @ 00541974 with catch @ 00541b54
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // catch() { ... } // from try @ 00541944 with catch @ 00541b64
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    this_00 = *(GUILabel **)(this + 0x168);
                    // catch() { ... } // from try @ 00541914 with catch @ 00541b80
    FUN_0066a528(&local_60,*(long *)(this + 0x138) + 0xf0);
    pvVar12 = local_60;
    psVar11 = (size_t *)((long)local_60 + -0x18);
    if ((*psVar11 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar6 = memcmp(local_60,*(void **)(this_00 + 0x100),*psVar11), iVar6 != 0)) {
      FUN_0066a6a8(this_00 + 0x100,&local_60);
      GUILabel::UpdateText(this_00);
      psVar11 = (size_t *)((long)local_60 + -0x18);
      pvVar12 = local_60;
    }
    if (psVar11 != &DAT_007fd2e0) {
      piVar9 = (int *)((long)pvVar12 + -8);
      do {
        iVar6 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
                    // catch() { ... } // from try @ 005418b8 with catch @ 00541c60
                    // catch() { ... } // from try @ 005418f8 with catch @ 00541c64
                    // catch() { ... } // from try @ 005419c4 with catch @ 00541c64
        operator_delete(psVar11);
      }
    }
    UpdateContentLayout(this);
    pvVar12 = local_60;
  }
  local_60 = pvVar12;
                    // catch() { ... } // from try @ 00541900 with catch @ 00541bec
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005418cc with catch @ 00541bf0
  return;
}


// Caver::TabbedMenuView::Update(float)
// source: libswordigo_v1.4.12.so.c:449882-449889 (impl)
// address: 0x002d7027
void Caver::TabbedMenuView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::TabbedMenuView::SetSelectedTab(std::string const&)
// source: libswordigo_v1.4.12.so.c:449914-449992 (impl)
void __thiscall Caver::TabbedMenuView::SetSelectedTab(TabbedMenuView *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  size_t *psVar10;
  void *local_78 [2];
  long local_68;
  
                    // try { // try from 00541da4 to 00641dcb has its CatchHandler @ 00541dd4
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar7 = *(long *)(this + 0x128);
                    // try { // try from 00541dcc to 00641de7 has its CatchHandler @ 00541d1c
                    // catch() { ... } // from try @ 00541da4 with catch @ 00541dd4
  if (0 < *(int *)(lVar7 + 0x210)) {
                    // catch() { ... } // from try @ 00541d34 with catch @ 00541dd8
                    // try { // try from 00541de8 to 00641df3 has its CatchHandler @ 00541df4
    lVar9 = 0;
    do {
                    // catch() { ... } // from try @ 00541de8 with catch @ 00541df4
                    // try { // try from 00541df8 to 00641dfb has its CatchHandler @ 00541e00
      FUN_0066a528(local_78,*(long *)(lVar7 + 0x218) + lVar9 * 8);
      pvVar4 = local_78[0];
                    // catch() { ... } // from try @ 00541df8 with catch @ 00541e00
                    // try { // try from 00541e04 to 00641f33 has its CatchHandler @ 00541e04
                    // catch() { ... } // from try @ 00541e04 with catch @ 00541e04
                    // catch() { ... } // from try @ 00541f44 with catch @ 00541e04
      psVar10 = (size_t *)((long)local_78[0] + -0x18);
      if (*psVar10 == *(size_t *)((long)*(void **)param_1 + -0x18)) {
        iVar6 = memcmp(local_78[0],*(void **)param_1,*psVar10);
        bVar5 = iVar6 == 0;
        if (psVar10 != &DAT_007fd2e0) goto LAB_00541e5c;
LAB_00541e40:
        if (bVar5) {
LAB_00541e9c:
          TabView::SetSelectedTabIndex(*(TabView **)(this + 0x128),(int)lVar9);
          break;
        }
      }
      else {
        bVar5 = false;
        if (psVar10 == &DAT_007fd2e0) goto LAB_00541e40;
LAB_00541e5c:
        piVar8 = (int *)((long)pvVar4 + -8);
        do {
          iVar6 = *piVar8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (0 < iVar6) goto LAB_00541e40;
        operator_delete(psVar10);
        if (bVar5) goto LAB_00541e9c;
      }
      lVar7 = *(long *)(this + 0x128);
      lVar9 = lVar9 + 1;
    } while (lVar9 < *(int *)(lVar7 + 0x210));
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00541fbc)


// Caver::TabbedMenuView::TabViewSelectionDidChange(Caver::TabView*)
// source: libswordigo_v1.4.12.so.c:449995-450092 (impl)
// address: 0x002d70fd
void __thiscall
Caver::TabbedMenuView::TabViewSelectionDidChange(TabbedMenuView *this,TabView *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  int *piVar9;
  long local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar7 = *(long *)(this + 0x128);
  if (lVar7 == 0) {
                    // try { // try from 00541f34 to 00641f43 has its CatchHandler @ 00541f98
    FUN_00666bb8(&local_48,&DAT_0068fbeb,auStack_40);
  }
  else if (*(int *)(lVar7 + 0x208) < 0) {
                    // try { // try from 00541f44 to 00641fab has its CatchHandler @ 00541e04
    FUN_00666bb8(&local_48,&DAT_0068fbeb,auStack_40);
  }
  else {
    FUN_0066a528(&local_48,*(long *)(lVar7 + 0x218) + (long)*(int *)(lVar7 + 0x208) * 8);
  }
  iVar5 = FUN_006689e0(&local_48,"close");
  if ((undefined8 *)(local_48 + -0x18) == &DAT_007fd2e0) {
LAB_00541f80:
    if (iVar5 == 0) goto LAB_00541fdc;
LAB_00541f84:
    plVar6 = *(long **)(this + 0xf8);
    if (plVar6 == (long *)0x0) goto LAB_00542000;
    pcVar8 = *(code **)*plVar6;
  }
  else {
                    // catch() { ... } // from try @ 00541f34 with catch @ 00541f98
    piVar9 = (int *)(local_48 + -8);
    do {
      iVar1 = *piVar9;
                    // try { // try from 00541fac to 00641feb has its CatchHandler @ 00541fac
                    // catch() { ... } // from try @ 00541fac with catch @ 00541fac
                    // catch() { ... } // from try @ 00541ff0 with catch @ 00541fac
                    // catch() { ... } // from try @ 0054214c with catch @ 00541fac
                    // catch() { ... } // from try @ 00542270 with catch @ 00541fac
                    // catch() { ... } // from try @ 00542368 with catch @ 00541fac
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_00541f80;
    operator_delete((undefined8 *)(local_48 + -0x18));
    if (iVar5 != 0) goto LAB_00541f84;
LAB_00541fdc:
    TabView::SetSelectedTabIndex(param_1,-1);
    plVar6 = *(long **)(this + 0xf8);
                    // try { // try from 00541fec to 00641fef has its CatchHandler @ 00542288
    if (plVar6 == (long *)0x0) goto LAB_00542000;
                    // try { // try from 00541ff0 to 00642003 has its CatchHandler @ 00541fac
    pcVar8 = *(code **)(*plVar6 + 8);
  }
  (*pcVar8)(plVar6,this);
LAB_00542000:
                    // try { // try from 00542004 to 0064200b has its CatchHandler @ 00542278
                    // try { // try from 0054200c to 0064201f has its CatchHandler @ 00542274
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00542020 to 00642033 has its CatchHandler @ 005422d4
  return;
}



// non-virtual thunk to Caver::TabbedMenuView::TabViewSelectionDidChange(Caver::TabView*)

void __thiscall
Caver::TabbedMenuView::TabViewSelectionDidChange(TabbedMenuView *this,TabView *param_1)

{
                    // try { // try from 005420ac to 006420bf has its CatchHandler @ 0054229c
  TabViewSelectionDidChange(this + -0xf0,param_1);
  return;
}



// Caver::TabbedMenuView::Dismiss()



// Caver::TabbedMenuView::Dismiss()
// source: libswordigo_v1.4.12.so.c:450093-450098 (impl)
// address: 0x002d7197
void __thiscall Caver::TabbedMenuView::Dismiss(TabbedMenuView *this)

{
  AddAnimations(SUB81(this,0));
  return;
}


// Caver::TabbedMenuView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:450357-450363 (impl)
undefined8 Caver::TabbedMenuView::CanBecomeFirstResponder(void)

{
                    // catch() { ... } // from try @ 005428d4 with catch @ 00542864
                    // catch() { ... } // from try @ 00542978 with catch @ 00542864
  return 1;
}


