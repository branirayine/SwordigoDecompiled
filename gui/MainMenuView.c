// Caver::MainMenuView::MainMenuView()
// source: libswordigo_v1.4.12.so.c:347692-349796 (impl)
// address: 0x002912a5
void __thiscall Caver::MainMenuView::MainMenuView(MainMenuView *this)

{
  vector<> *pvVar1;
  char *pcVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  SceneView *this_00;
  GUIFrameView *pGVar8;
  string *psVar9;
  GUIView *pGVar10;
  ulong uVar11;
  BadgeCountView *this_01;
  OnlineMenuView *this_02;
  GUILabel *pGVar12;
  FontLibrary *pFVar13;
  string *extraout_x1;
  string *extraout_x1_00;
  string *extraout_x1_01;
  string *extraout_x1_02;
  undefined8 *puVar14;
  intrusive_ptr *piVar15;
  long lVar16;
  code *pcVar17;
  undefined8 *puVar18;
  GUIButton *pGVar19;
  long *plVar20;
  GUIControl *pGVar21;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [4];
  undefined4 local_104;
  long *local_100;
  long *local_f8;
  undefined4 local_ec;
  long *local_e8;
  long *local_e0;
  undefined4 local_d4;
  long *local_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  long *local_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  MainMenuView *local_98;
  code *local_90;
  undefined8 uStack_88;
  MainMenuView *local_80;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  GUIView::GUIView((GUIView *)this);
  this[0xe9] = (MainMenuView)0x0;
  *(undefined ***)this = &PTR_TouchBegan_007cdd60;
  pvVar1 = (vector<> *)(this + 0x178);
  memset(this + 0xf0,0,0xa0);
  this[400] = (MainMenuView)0x1;
  *(undefined8 *)(this + 0x19c) = 0;
  *(undefined8 *)(this + 0x194) = 0;
  memset(this + 0x1a8,0,0xf0);
  this_00 = operator_new(0x1a8);
  SceneView::SceneView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,this_00);
  plVar20 = *(long **)(this + 0xf8);
  plVar3 = *(long **)(this + 0x100);
  *(long **)(this + 0xf8) = local_b0;
  *(code **)(this + 0x100) = uStack_a8;
  if ((plVar3 != (long *)0x0) && (lVar16 = plVar3[1], plVar3[1] = lVar16 + -1, lVar16 + -1 == 0)) {
    local_b0 = plVar20;
    uStack_a8 = (code *)plVar3;
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar16 = plVar3[2];
    plVar3[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  local_b0 = *(long **)(this + 0xf8);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x100);
  if (uStack_a8 != (code *)0x0) {
    *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  plVar20 = (long *)uStack_a8;
                    // catch() { ... } // from try @ 0048deb8 with catch @ 0048e050
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pGVar8 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar8);
                    // catch() { ... } // from try @ 0048de84 with catch @ 0048e0ac
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,pGVar8);
  plVar20 = *(long **)(this + 0x1f8);
  plVar3 = *(long **)(this + 0x200);
  *(long **)(this + 0x1f8) = local_b0;
  *(code **)(this + 0x200) = uStack_a8;
  local_b0 = plVar20;
  uStack_a8 = (code *)plVar3;
  if ((plVar3 != (long *)0x0) && (lVar16 = plVar3[1], plVar3[1] = lVar16 + -1, lVar16 + -1 == 0)) {
                    // catch() { ... } // from try @ 0048de60 with catch @ 0048e0e4
                    // catch() { ... } // from try @ 0048ddfc with catch @ 0048e0e8
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar16 = plVar3[2];
    plVar3[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  pGVar8 = *(GUIFrameView **)(this + 0x1f8);
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,&DAT_00690f88,&local_d0);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
                    // catch() { ... } // from try @ 0048ddcc with catch @ 0048e14c
  GUIFrameView::SetFrameTexture(pGVar8,(intrusive_ptr *)&local_b0,true);
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar10 = *(GUIView **)(this + 0x1f8);
  plVar20 = *(long **)(pGVar10 + 0x100);
  if (plVar20 != (long *)0x0) {
    *(int *)(plVar20 + 1) = (int)plVar20[1] + 1;
  }
  local_b0 = *(long **)(pGVar10 + 0x74);
  uStack_a8 = *(code **)((long)plVar20 + 0x54);
                    // catch() { ... } // from try @ 0048dda8 with catch @ 0048e1b8
  GUIView::SetFrame(pGVar10,(Rectangle *)&local_b0);
  iVar6 = (int)plVar20[1] + -1;
  *(int *)(plVar20 + 1) = iVar6;
  if (iVar6 == 0) {
    (**(code **)(*plVar20 + 8))(plVar20);
  }
  local_b0 = *(long **)(this + 0x1f8);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x200);
  if (uStack_a8 != (code *)0x0) {
    *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  plVar20 = (long *)uStack_a8;
                    // try { // try from 0048e21c to 0058e25b has its CatchHandler @ 0048e21c
                    // catch() { ... } // from try @ 0048e21c with catch @ 0048e21c
                    // catch() { ... } // from try @ 0048e264 with catch @ 0048e21c
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
                    // try { // try from 0048e25c to 0058e263 has its CatchHandler @ 0048e304
  pGVar10 = operator_new(0xf0);
                    // try { // try from 0048e264 to 0058e373 has its CatchHandler @ 0048e21c
  GUIView::GUIView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,pGVar10);
  plVar20 = *(long **)(this + 0x108);
  pcVar17 = *(code **)(this + 0x110);
  *(long **)(this + 0x108) = local_b0;
  *(code **)(this + 0x110) = uStack_a8;
  local_b0 = plVar20;
  uStack_a8 = pcVar17;
  if ((pcVar17 != (code *)0x0) &&
     (lVar16 = *(long *)(pcVar17 + 8), *(long *)(pcVar17 + 8) = lVar16 + -1, lVar16 + -1 == 0)) {
    (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  (**(code **)(*(long *)this + 0x60))(this,this + 0x108);
  FUN_00666bb8(&local_90,0x690f97,&local_d0);
                    // catch() { ... } // from try @ 0048e25c with catch @ 0048e304
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_90,extraout_x1);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x120);
  *(long **)(this + 0x118) = local_b0;
  *(code **)(this + 0x120) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0048e3d4 with catch @ 0048e388
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
                    // try { // try from 0048e3ac to 0058e3bf has its CatchHandler @ 0048e4c4
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
                    // try { // try from 0048e3c4 to 0058e3d3 has its CatchHandler @ 0048e454
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x118);
  local_b0 = (long *)0x0;
                    // try { // try from 0048e3d4 to 0058e4c7 has its CatchHandler @ 0048e388
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 0048e3c4 with catch @ 0048e454
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  plVar20 = *(long **)(this + 0x108);
  local_b0 = *(long **)(this + 0x118);
  pcVar17 = *(code **)(*plVar20 + 0x60);
  uStack_a8 = *(code **)(this + 0x120);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(plVar20,&local_b0);
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
                    // catch() { ... } // from try @ 0048e3ac with catch @ 0048e4c4
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  plVar20 = (long *)OnlineController::SharedController();
  uVar11 = (**(code **)(*plVar20 + 0x10))();
  pcVar2 = "Achievements";
  if ((uVar11 & 1) == 0) {
    pcVar2 = "Online";
  }
  FUN_00666bb8(&local_90,pcVar2,&local_d0);
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_90,extraout_x1_00);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x130);
  *(long **)(this + 0x128) = local_b0;
  *(code **)(this + 0x130) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
                    // try { // try from 0048e580 to 0058e59b has its CatchHandler @ 0048e580
                    // catch() { ... } // from try @ 0048e580 with catch @ 0048e580
                    // catch() { ... } // from try @ 0048e5a0 with catch @ 0048e580
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // try { // try from 0048e59c to 0058e59f has its CatchHandler @ 0048e644
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
                    // try { // try from 0048e5a0 to 0058e657 has its CatchHandler @ 0048e580
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
                    // try { // try from 00490c04 to 00590c0f has its CatchHandler @ 00490670
      iVar6 = *(int *)pcVar17;
                    // catch() { ... } // from try @ 00490b30 with catch @ 00490c0c
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x128);
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 0048e59c with catch @ 0048e644
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  plVar20 = *(long **)(this + 0x108);
  local_b0 = *(long **)(this + 0x128);
  pcVar17 = *(code **)(*plVar20 + 0x60);
  uStack_a8 = *(code **)(this + 0x130);
  if (uStack_a8 != (code *)0x0) {
    *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
  }
  (*pcVar17)(plVar20,&local_b0);
  plVar20 = (long *)uStack_a8;
                    // try { // try from 0048e6a0 to 0058e6a7 has its CatchHandler @ 0048ea34
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
                    // try { // try from 0048e6a8 to 0058e713 has its CatchHandler @ 0048e658
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  this_01 = operator_new(0x110);
  BadgeCountView::BadgeCountView(this_01);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,this_01);
  plVar20 = *(long **)(this + 0x288);
  *(long **)(this + 0x288) = local_b0;
  pcVar17 = *(code **)(this + 0x290);
  *(code **)(this + 0x290) = uStack_a8;
                    // try { // try from 0048e714 to 0058e71b has its CatchHandler @ 0048e9f0
  local_b0 = plVar20;
  uStack_a8 = pcVar17;
                    // try { // try from 0048e71c to 0058e797 has its CatchHandler @ 0048e658
  if ((pcVar17 != (code *)0x0) &&
     (lVar16 = *(long *)(pcVar17 + 8), *(long *)(pcVar17 + 8) = lVar16 + -1, lVar16 + -1 == 0)) {
    (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  FUN_00666bb8(&local_90,&LAB_00690fa4,&local_d0);
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_90,extraout_x1_01);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x150);
  *(long **)(this + 0x148) = local_b0;
  *(code **)(this + 0x150) = uStack_a8;
                    // try { // try from 0048e798 to 0058e79b has its CatchHandler @ 0048ea20
                    // try { // try from 0048e79c to 0058e8fb has its CatchHandler @ 0048e658
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x148);
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  plVar20 = *(long **)(this + 0x108);
  local_b0 = *(long **)(this + 0x148);
  pcVar17 = *(code **)(*plVar20 + 0x60);
  uStack_a8 = *(code **)(this + 0x150);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(plVar20,&local_b0);
  pcVar17 = uStack_a8;
                    // try { // try from 0048e8fc to 0058e903 has its CatchHandler @ 0048e9c0
                    // try { // try from 0048e904 to 0058e9e3 has its CatchHandler @ 0048e658
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  FUN_00666bb8(&local_90,"Credits",&local_d0);
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_90,extraout_x1_02);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x160);
  *(long **)(this + 0x158) = local_b0;
  *(code **)(this + 0x160) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
                    // catch() { ... } // from try @ 0048e8fc with catch @ 0048e9c0
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
                    // try { // try from 0048e9e4 to 0058ea1b has its CatchHandler @ 0048ea68
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
                    // catch() { ... } // from try @ 0048e714 with catch @ 0048e9f0
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x158);
                    // try { // try from 0048ea1c to 0058ea57 has its CatchHandler @ 0048e658
                    // catch() { ... } // from try @ 0048e798 with catch @ 0048ea20
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
                    // catch() { ... } // from try @ 0048e6a0 with catch @ 0048ea34
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
                    // try { // try from 0048ea58 to 0058ea5f has its CatchHandler @ 0048ea68
                    // try { // try from 0048ea60 to 0058ea6b has its CatchHandler @ 0048e658
                    // catch() { ... } // from try @ 0048e9e4 with catch @ 0048ea68
                    // catch() { ... } // from try @ 0048ea58 with catch @ 0048ea68
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  plVar20 = *(long **)(this + 0x108);
  local_b0 = *(long **)(this + 0x158);
  pcVar17 = *(code **)(*plVar20 + 0x60);
  uStack_a8 = *(code **)(this + 0x160);
  if (uStack_a8 != (code *)0x0) {
    *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
  }
  (*pcVar17)(plVar20,&local_b0);
  plVar20 = (long *)uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pGVar10 = *(GUIView **)(this + 0x108);
  local_b0 = *(long **)(pGVar10 + 0x74);
  uStack_a8 = (code *)CONCAT44(0x42c80000,*(undefined4 *)(*(long *)(this + 0x128) + 0x7c));
  GUIView::SetFrame(pGVar10,(Rectangle *)&local_b0);
  puVar18 = *(undefined8 **)(this + 0x180);
  puVar14 = *(undefined8 **)(this + 0x188);
  if (puVar18 == puVar14) {
    std::vector<>::_M_insert_aux(pvVar1,puVar18,this + 0x118);
    puVar18 = *(undefined8 **)(this + 0x180);
    puVar14 = *(undefined8 **)(this + 0x188);
    if (puVar18 == puVar14) goto LAB_0048ebc8;
LAB_0048eb80:
    *puVar18 = *(undefined8 *)(this + 0x128);
    lVar16 = *(long *)(this + 0x130);
    puVar18[1] = lVar16;
    if (lVar16 != 0) {
      *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
    }
    *(undefined8 **)(this + 0x180) = puVar18 + 2;
  }
  else {
    *puVar18 = *(undefined8 *)(this + 0x118);
    lVar16 = *(long *)(this + 0x120);
    puVar18[1] = lVar16;
    if (lVar16 != 0) {
      *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
    }
    puVar18 = puVar18 + 2;
    *(undefined8 **)(this + 0x180) = puVar18;
    if (puVar18 != puVar14) goto LAB_0048eb80;
LAB_0048ebc8:
    std::vector<>::_M_insert_aux(pvVar1,puVar14,this + 0x128);
  }
  if (*(long *)(this + 0x138) != 0) {
    plVar20 = *(long **)(this + 0x180);
    if (plVar20 == *(long **)(this + 0x188)) {
      std::vector<>::_M_insert_aux(pvVar1);
    }
    else {
      *plVar20 = *(long *)(this + 0x138);
      lVar16 = *(long *)(this + 0x140);
      plVar20[1] = lVar16;
      if (lVar16 != 0) {
        *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
      }
      *(long **)(this + 0x180) = plVar20 + 2;
    }
  }
  puVar18 = *(undefined8 **)(this + 0x180);
  puVar14 = *(undefined8 **)(this + 0x188);
  if (puVar18 == puVar14) {
    std::vector<>::_M_insert_aux(pvVar1,puVar18,this + 0x148);
    puVar18 = *(undefined8 **)(this + 0x180);
    puVar14 = *(undefined8 **)(this + 0x188);
    if (puVar18 != puVar14) goto LAB_0048ec58;
  }
  else {
                    // try { // try from 0048ec2c to 0058ecbf has its CatchHandler @ 0048ec2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048ec2c with catch @ 0048ec2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048ecc8 with catch @ 0048ec2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048edf8 with catch @ 0048ec2c
    *puVar18 = *(undefined8 *)(this + 0x148);
    lVar16 = *(long *)(this + 0x150);
    puVar18[1] = lVar16;
    if (lVar16 != 0) {
      *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
    }
    puVar18 = puVar18 + 2;
    *(undefined8 **)(this + 0x180) = puVar18;
    if (puVar18 != puVar14) {
LAB_0048ec58:
      *puVar18 = *(undefined8 *)(this + 0x158);
      lVar16 = *(long *)(this + 0x160);
      puVar18[1] = lVar16;
      if (lVar16 != 0) {
        *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
      }
      *(undefined8 **)(this + 0x180) = puVar18 + 2;
      goto LAB_0048ecac;
    }
  }
  std::vector<>::_M_insert_aux(pvVar1,puVar14,this + 0x158);
LAB_0048ecac:
  this_02 = operator_new(0x148);
  OnlineMenuView::OnlineMenuView(this_02);
                    // try { // try from 0048ecc0 to 0058ecc7 has its CatchHandler @ 0048edcc
                    // try { // try from 0048ecc8 to 0058edef has its CatchHandler @ 0048ec2c
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,this_02);
  plVar20 = *(long **)(this + 0x1a8);
  plVar3 = *(long **)(this + 0x1b0);
  *(long **)(this + 0x1a8) = local_b0;
  *(code **)(this + 0x1b0) = uStack_a8;
  if ((plVar3 != (long *)0x0) && (lVar16 = plVar3[1], plVar3[1] = lVar16 + -1, lVar16 + -1 == 0)) {
    local_b0 = plVar20;
    uStack_a8 = (code *)plVar3;
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar16 = plVar3[2];
    plVar3[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  local_b0 = *(long **)(this + 0x1a8);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x1b0);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  pGVar21 = *(GUIControl **)(*(long *)(this + 0x1a8) + 0x138);
  *(undefined1 *)(*(long *)(this + 0x1a8) + 0xe4) = 1;
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048ecc0 with catch @ 0048edcc
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
                    // try { // try from 0048edf0 to 0058edf7 has its CatchHandler @ 0048ee00
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
                    // try { // try from 0048edf8 to 0058ee03 has its CatchHandler @ 0048ec2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048edf0 with catch @ 0048ee00
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (local_b0 != (long *)0x0) {
    if ((((ulong)local_b0 & 1) == 0) &&
       (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
    }
    local_b0 = (long *)0x0;
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,"ui_button_music_blue",&local_d0);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
  if (local_b0 != (long *)0x0) {
    *(int *)(local_b0 + 1) = (int)local_b0[1] + 1;
  }
  plVar20 = *(long **)(this + 0x1d8);
  *(long **)(this + 0x1d8) = local_b0;
  if ((plVar20 != (long *)0x0) &&
     (iVar6 = (int)plVar20[1] + -1, *(int *)(plVar20 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*plVar20 + 8))(plVar20);
  }
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 00490ee0 to 00590f83 has its CatchHandler @ 00490ee0
                    // catch() { ... } // from try @ 00490ee0 with catch @ 00490ee0
                    // catch() { ... } // from try @ 00490f88 with catch @ 00490ee0
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,"ui_button_music_off_blue",&local_d0);
  piVar15 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
  if (local_b0 != (long *)0x0) {
    *(int *)(local_b0 + 1) = (int)local_b0[1] + 1;
  }
  plVar20 = *(long **)(this + 0x1e0);
  *(long **)(this + 0x1e0) = local_b0;
  if ((plVar20 != (long *)0x0) &&
     (iVar6 = (int)plVar20[1] + -1, *(int *)(plVar20 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*plVar20 + 8))(plVar20);
  }
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  local_90 = (code *)0x0;
  local_b8 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_90,(intrusive_ptr *)&local_b8,piVar15);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x1d0);
  *(long **)(this + 0x1c8) = local_b0;
  *(code **)(this + 0x1d0) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar6 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if ((local_90 != (code *)0x0) &&
     (iVar6 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_90 + 8))();
  }
  pGVar21 = *(GUIControl **)(this + 0x1c8);
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
                    // try { // try from 0048f0b4 to 0058f117 has its CatchHandler @ 0048f0b4
                    // catch() { ... } // from try @ 0048f0b4 with catch @ 0048f0b4
                    // catch() { ... } // from try @ 0048f234 with catch @ 0048f0b4
                    // catch() { ... } // from try @ 0048f2b4 with catch @ 0048f0b4
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // try { // try from 0048f118 to 0058f127 has its CatchHandler @ 0048f2c0
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  uStack_a8 = *(code **)(*(long *)(this + 0x1d8) + 0x54);
  local_b0 = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x1c8),(Rectangle *)&local_b0);
                    // try { // try from 0048f144 to 0058f153 has its CatchHandler @ 0048f2bc
  local_bc = 0xffffffff;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x1c8),&local_bc);
  local_b0 = *(long **)(this + 0x1c8);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x1d0);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
                    // try { // try from 0048f188 to 0058f18f has its CatchHandler @ 0048f288
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
                    // try { // try from 0048f1b0 to 0058f1b3 has its CatchHandler @ 0048f2bc
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
                    // try { // try from 0048f1c4 to 0058f1db has its CatchHandler @ 0048f2c0
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,"ui_button_sound_blue",&local_d0);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
  if (local_b0 != (long *)0x0) {
    *(int *)(local_b0 + 1) = (int)local_b0[1] + 1;
  }
  plVar20 = *(long **)(this + 0x1e8);
  *(long **)(this + 0x1e8) = local_b0;
  if ((plVar20 != (long *)0x0) &&
     (iVar6 = (int)plVar20[1] + -1, *(int *)(plVar20 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*plVar20 + 8))(plVar20);
  }
                    // try { // try from 0048f230 to 0058f233 has its CatchHandler @ 0048f288
                    // try { // try from 0048f234 to 0058f2ab has its CatchHandler @ 0048f0b4
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 0048f188 with catch @ 0048f288
                    // catch() { ... } // from try @ 0048f230 with catch @ 0048f288
  FUN_00666bb8(&local_90,"ui_button_sound_off_blue",&local_d0);
  piVar15 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
                    // try { // try from 0048f2ac to 0058f2b3 has its CatchHandler @ 0048f2b8
  if (local_b0 != (long *)0x0) {
                    // try { // try from 0048f2b4 to 0058f32b has its CatchHandler @ 0048f0b4
                    // catch() { ... } // from try @ 0048f2ac with catch @ 0048f2b8
                    // catch() { ... } // from try @ 0048f144 with catch @ 0048f2bc
                    // catch() { ... } // from try @ 0048f1b0 with catch @ 0048f2bc
    *(int *)(local_b0 + 1) = (int)local_b0[1] + 1;
  }
                    // catch() { ... } // from try @ 0048f118 with catch @ 0048f2c0
                    // catch() { ... } // from try @ 0048f1c4 with catch @ 0048f2c0
  plVar20 = *(long **)(this + 0x1f0);
  *(long **)(this + 0x1f0) = local_b0;
  if ((plVar20 != (long *)0x0) &&
     (iVar6 = (int)plVar20[1] + -1, *(int *)(plVar20 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*plVar20 + 8))(plVar20);
  }
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  local_90 = (code *)0x0;
  local_b8 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_90,(intrusive_ptr *)&local_b8,piVar15);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x1c0);
  *(long **)(this + 0x1b8) = local_b0;
  *(code **)(this + 0x1c0) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar6 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if ((local_90 != (code *)0x0) &&
     (iVar6 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_90 + 8))();
  }
  pGVar21 = *(GUIControl **)(this + 0x1b8);
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
                    // catch() { ... } // from try @ 0048f604 with catch @ 0048f4c0
                    // catch() { ... } // from try @ 0048f7d0 with catch @ 0048f4c0
  uStack_a8 = *(code **)(*(long *)(this + 0x1e8) + 0x54);
  local_b0 = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x1b8),(Rectangle *)&local_b0);
  local_c0 = 0xffffffff;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x1b8),&local_c0);
  local_b0 = *(long **)(this + 0x1b8);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x1c0);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
                    // try { // try from 0048f524 to 0058f527 has its CatchHandler @ 0048f6b4
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
                    // try { // try from 0048f548 to 0058f54b has its CatchHandler @ 0048f6a4
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
                    // try { // try from 0048f56c to 0058f56f has its CatchHandler @ 0048f694
  FUN_00666bb8(&local_90,&DAT_00690965,&local_d0);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_90,false);
  if (uStack_a8 != (code *)0x0) {
                    // try { // try from 0048f590 to 0058f593 has its CatchHandler @ 0048f684
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x210);
  *(long **)(this + 0x208) = local_b0;
  *(code **)(this + 0x210) = uStack_a8;
                    // try { // try from 0048f5b4 to 0058f5b7 has its CatchHandler @ 0048f67c
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
                    // try { // try from 0048f600 to 0058f603 has its CatchHandler @ 0048f674
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // try { // try from 0048f604 to 0058f6d7 has its CatchHandler @ 0048f4c0
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar19 = *(GUIButton **)(this + 0x208);
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_90,"ui_main_button",&local_d0);
                    // catch() { ... } // from try @ 0048f600 with catch @ 0048f674
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
                    // catch() { ... } // from try @ 0048f5b4 with catch @ 0048f67c
                    // catch() { ... } // from try @ 0048f590 with catch @ 0048f684
  GUIButton::SetFrameTextureForState(pGVar19,0,&local_b0);
                    // catch() { ... } // from try @ 0048f56c with catch @ 0048f694
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
                    // catch() { ... } // from try @ 0048f548 with catch @ 0048f6a4
    (**(code **)(*local_b0 + 8))();
  }
                    // catch() { ... } // from try @ 0048f524 with catch @ 0048f6b4
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 00490f84 to 00590f87 has its CatchHandler @ 00490fe0
    if (iVar6 < 1) {
                    // try { // try from 00490f88 to 00590ff3 has its CatchHandler @ 00490ee0
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar19 = *(GUIButton **)(this + 0x208);
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0048f6d8 to 0058f7cf has its CatchHandler @ 0048f7f0
  FUN_00666bb8(&local_90,"ui_main_button_pressed",&local_d0);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_90,0));
  GUIButton::SetFrameTextureForState(pGVar19,1,&local_b0);
  if ((local_b0 != (long *)0x0) &&
     (iVar6 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar12 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x208));
  pFVar13 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar13);
  if (local_b0 != *(long **)(pGVar12 + 0xf0)) {
    if (uStack_a8 != (code *)0x0) {
      *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
    }
    plVar20 = *(long **)(pGVar12 + 0xf8);
    *(long **)(pGVar12 + 0xf0) = local_b0;
    *(code **)(pGVar12 + 0xf8) = uStack_a8;
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  pcVar17 = uStack_a8;
                    // try { // try from 0048f7d0 to 0058f7f3 has its CatchHandler @ 0048f4c0
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
                    // catch() { ... } // from try @ 0048f6d8 with catch @ 0048f7f0
                    // catch() { ... } // from try @ 0048f808 with catch @ 0048f7f4
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
                    // try { // try from 0048f804 to 0058f807 has its CatchHandler @ 0048f818
                    // try { // try from 0048f808 to 0058f82b has its CatchHandler @ 0048f7f4
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x208);
                    // catch() { ... } // from try @ 0048f804 with catch @ 0048f818
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
                    // try { // try from 0048f82c to 0058f847 has its CatchHandler @ 0048f82c
                    // catch() { ... } // from try @ 0048f82c with catch @ 0048f82c
                    // catch() { ... } // from try @ 0048f84c with catch @ 0048f82c
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
                    // try { // try from 0048f848 to 0058f84b has its CatchHandler @ 0048f88c
                    // try { // try from 0048f84c to 0058f89f has its CatchHandler @ 0048f82c
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 0048f848 with catch @ 0048f88c
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  local_b0 = *(long **)(*(GUIView **)(this + 0x208) + 0x74);
  uStack_a8 = (code *)0x41d00000425c0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x208),(Rectangle *)&local_b0);
  local_b0 = *(long **)(this + 0x208);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x210);
  if (uStack_a8 != (code *)0x0) {
    *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  plVar20 = (long *)uStack_a8;
                    // catch() { ... } // from try @ 0048f928 with catch @ 0048f8f8
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
                    // try { // try from 0048f914 to 0058f927 has its CatchHandler @ 0048f94c
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
                    // try { // try from 0048f928 to 0058f94f has its CatchHandler @ 0048f8f8
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  FUN_00666bb8(&local_90,"Resubmit all achievements",&local_d0);
                    // catch() { ... } // from try @ 0048f914 with catch @ 0048f94c
  local_c8 = 0xff000000;
  uStack_c4 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_b0,&local_90,&uStack_c4,&local_c8);
  if (uStack_a8 != (code *)0x0) {
    *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x220);
  *(long **)(this + 0x218) = local_b0;
  *(code **)(this + 0x220) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  plVar20 = (long *)uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar17 = local_90 + -8;
    do {
      iVar6 = *(int *)pcVar17;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
      if (bVar5) {
        *(int *)pcVar17 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  pGVar12 = *(GUILabel **)(this + 0x218);
  pFVar13 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar13);
  if (local_b0 != *(long **)(pGVar12 + 0xf0)) {
    if (uStack_a8 != (code *)0x0) {
      *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
    }
    plVar20 = *(long **)(pGVar12 + 0xf8);
    *(long **)(pGVar12 + 0xf0) = local_b0;
    *(code **)(pGVar12 + 0xf8) = uStack_a8;
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  plVar20 = (long *)uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
     lVar16 + -1 == 0)) {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pGVar12 = *(GUILabel **)(this + 0x218);
  if ((((pGVar12[0x108] != (GUILabel)0xc8) || (pGVar12[0x109] != (GUILabel)0xc8)) ||
      (pGVar12[0x10a] != (GUILabel)0xc8)) || (pGVar12[0x10b] != (GUILabel)0xc8)) {
    plVar20 = *(long **)(pGVar12 + 0x118);
    *(undefined4 *)(pGVar12 + 0x108) = 0xc8c8c8c8;
    *(undefined8 *)(pGVar12 + 0x110) = 0;
    *(undefined8 *)(pGVar12 + 0x118) = 0;
                    // try { // try from 0048fb40 to 0058fbcb has its CatchHandler @ 0048fb40
                    // catch() { ... } // from try @ 0048fb40 with catch @ 0048fb40
                    // catch() { ... } // from try @ 0048fbd0 with catch @ 0048fb40
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    GUILabel::UpdateText(pGVar12);
    pGVar12 = *(GUILabel **)(this + 0x218);
  }
  pGVar12[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar12 + 0x141) = 0;
  *(undefined8 *)(pGVar12 + 0x148) = 0;
  GUILabel::UpdateText(pGVar12);
  local_b0 = *(long **)(this + 0x218);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x220);
  if (uStack_a8 != (code *)0x0) {
                    // try { // try from 0048fbcc to 0058fbcf has its CatchHandler @ 0048fbfc
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
                    // try { // try from 0048fbd0 to 0058fc0f has its CatchHandler @ 0048fb40
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0048fbcc with catch @ 0048fbfc
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
                    // try { // try from 0048fc10 to 0058fc3b has its CatchHandler @ 0048fc10
                    // catch() { ... } // from try @ 0048fc10 with catch @ 0048fc10
                    // catch() { ... } // from try @ 0048fccc with catch @ 0048fc10
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x208) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x218) + 0xe4) = 1;
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0048fc3c to 0058fc4f has its CatchHandler @ 0048fe78
  FUN_00666bb8(&local_b0,"ui_button_facebook",&local_d0);
                    // try { // try from 0048fc5c to 0058fc67 has its CatchHandler @ 0048fe0c
  TextureLibrary::TextureForName(psVar9,SUB81(&local_b0,0));
  if (local_b0 + -3 != &DAT_007fd2e0) {
    plVar20 = local_b0 + -1;
    do {
      lVar16 = *plVar20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar5) {
        *(int *)plVar20 = (int)lVar16 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // catch() { ... } // from try @ 00490f84 with catch @ 00490fe0
    if ((int)lVar16 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0048fc90 to 0058fccb has its CatchHandler @ 0048fda8
  FUN_00666bb8(&local_b0,"ui_button_facebook_pressed",&local_e0);
  piVar15 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar9,SUB81(&local_b0,0));
  if (local_b0 + -3 != &DAT_007fd2e0) {
    plVar20 = local_b0 + -1;
    do {
      lVar16 = *plVar20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar5) {
        *(int *)plVar20 = (int)lVar16 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar16 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_b8,(intrusive_ptr *)&local_d0,piVar15);
                    // try { // try from 0048fccc to 0058fe7b has its CatchHandler @ 0048fc10
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x250);
  *(long **)(this + 0x248) = local_b0;
  *(code **)(this + 0x250) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x248);
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
                    // catch() { ... } // from try @ 0048fc90 with catch @ 0048fda8
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
  }
  uStack_a8 = *(code **)((long)local_b8 + 0x54);
                    // catch() { ... } // from try @ 0048fc5c with catch @ 0048fe0c
  local_b0 = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x248),(Rectangle *)&local_b0);
  local_d4 = 0xffffffff;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x248),&local_d4);
  local_b0 = *(long **)(this + 0x248);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x250);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0048fc3c with catch @ 0048fe78
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0048feb4 to 0058fef7 has its CatchHandler @ 0048feb4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048feb4 with catch @ 0048feb4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048ffc0 with catch @ 0048feb4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048fffc with catch @ 0048feb4
  FUN_00666bb8(&local_b0,"ui_button_twitter",&local_e8);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_b0,0));
  if (local_b0 + -3 != &DAT_007fd2e0) {
    plVar20 = local_b0 + -1;
    do {
      lVar16 = *plVar20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar5) {
        *(int *)plVar20 = (int)lVar16 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 00491024 to 00591037 has its CatchHandler @ 004920d0
    if ((int)lVar16 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0048fef8 to 0058ffbf has its CatchHandler @ 0048fff0
  FUN_00666bb8(&local_b0,"ui_button_twitter_pressed",&local_f8);
  piVar15 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar9,SUB81(&local_b0,0));
  if (local_b0 + -3 != &DAT_007fd2e0) {
    plVar20 = local_b0 + -1;
    do {
      lVar16 = *plVar20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar5) {
        *(int *)plVar20 = (int)lVar16 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar16 < 1) {
                    // try { // try from 00491048 to 00591053 has its CatchHandler @ 00492064
      operator_delete(local_b0 + -3);
    }
  }
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_e0,(intrusive_ptr *)&local_e8,piVar15);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x260);
  *(long **)(this + 600) = local_b0;
  *(code **)(this + 0x260) = uStack_a8;
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // try { // try from 0048ffc0 to 0058fff3 has its CatchHandler @ 0048feb4
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  pGVar21 = *(GUIControl **)(this + 600);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048fef8 with catch @ 0048fff0
                    // try { // try from 0048fff4 to 0058fffb has its CatchHandler @ 00490004
  local_b0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
                    // try { // try from 0048fffc to 00590007 has its CatchHandler @ 0048feb4
  uVar11 = boost::detail::function::has_empty_target(&local_90);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048fff4 with catch @ 00490004
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
                    // catch() { ... } // from try @ 00490068 with catch @ 0049001c
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (long *)0x0;
  }
  piVar15 = (intrusive_ptr *)&local_b0;
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,piVar15,0x40);
                    // try { // try from 00490040 to 00590053 has its CatchHandler @ 00490158
  if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // try { // try from 00490058 to 00590067 has its CatchHandler @ 004900e8
    piVar15 = (intrusive_ptr *)0x2;
                    // try { // try from 00490068 to 0059015b has its CatchHandler @ 0049001c
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8);
  }
  uStack_a8 = *(code **)((long)local_e0 + 0x54);
  local_b0 = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 600),(Rectangle *)&local_b0);
  local_ec = 0xffffffff;
  GUIButton::SetTintColor(*(GUIButton **)(this + 600),&local_ec);
  local_b0 = *(long **)(this + 600);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x260);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
                    // catch() { ... } // from try @ 00490058 with catch @ 004900e8
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  local_90 = (code *)0x0;
  local_f8 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_90,(intrusive_ptr *)&local_f8,piVar15);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  plVar20 = *(long **)(this + 0x170);
  *(long **)(this + 0x168) = local_b0;
  *(code **)(this + 0x170) = uStack_a8;
                    // catch() { ... } // from try @ 00490040 with catch @ 00490158
  if ((plVar20 != (long *)0x0) && (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar16 = plVar20[2];
    plVar20[2] = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
                    // try { // try from 004901c4 to 00590233 has its CatchHandler @ 004901c4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004901c4 with catch @ 004901c4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490244 with catch @ 004901c4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004902fc with catch @ 004901c4
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  if ((local_f8 != (long *)0x0) &&
     (iVar6 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_f8 + 8))();
  }
  if ((local_90 != (code *)0x0) &&
     (iVar6 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_90 + 8))();
  }
  pGVar21 = *(GUIControl **)(this + 0x168);
  local_b0 = (long *)0x0;
                    // try { // try from 00490234 to 00590243 has its CatchHandler @ 004902b0
  uStack_88 = 0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar11 & 1) == 0) {
    local_98 = local_80;
    uStack_a0 = uStack_88;
    uStack_a8 = local_90;
    local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
                    // try { // try from 00490244 to 005902d3 has its CatchHandler @ 004901c4
    local_b0 = (long *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
  if (local_b0 != (long *)0x0) {
    if ((((ulong)local_b0 & 1) == 0) &&
       (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
    }
    local_b0 = (long *)0x0;
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490234 with catch @ 004902b0
  pGVar12 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x168));
  pFVar13 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar13);
  if (local_b0 != *(long **)(pGVar12 + 0xf0)) {
                    // try { // try from 004902d4 to 005902fb has its CatchHandler @ 00490304
    if (uStack_a8 != (code *)0x0) {
      *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
    }
    plVar20 = *(long **)(pGVar12 + 0xf8);
    *(long **)(pGVar12 + 0xf0) = local_b0;
    *(code **)(pGVar12 + 0xf8) = uStack_a8;
                    // try { // try from 004902fc to 00590307 has its CatchHandler @ 004901c4
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004902d4 with catch @ 00490304
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
                    // try { // try from 00490364 to 005903af has its CatchHandler @ 00490364
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490364 with catch @ 00490364
                    // catch(type#1 @ 00000000) { ... } // from try @ 004903bc with catch @ 00490364
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490418 with catch @ 00490364
    lVar16 = *(long *)(pcVar17 + 0x10);
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  pGVar12 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x168));
                    // try { // try from 004903b0 to 005903bb has its CatchHandler @ 004903f0
                    // try { // try from 004903bc to 0059040f has its CatchHandler @ 00490364
  if ((((pGVar12[0x108] != (GUILabel)0xc8) || (pGVar12[0x109] != (GUILabel)0xc8)) ||
      (pGVar12[0x10a] != (GUILabel)0xc8)) || (pGVar12[0x10b] != (GUILabel)0xc8)) {
    plVar20 = *(long **)(pGVar12 + 0x118);
    *(undefined4 *)(pGVar12 + 0x108) = 0xc8c8c8c8;
    *(undefined8 *)(pGVar12 + 0x110) = 0;
    *(undefined8 *)(pGVar12 + 0x118) = 0;
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004903b0 with catch @ 004903f0
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
                    // try { // try from 00490410 to 00590417 has its CatchHandler @ 00490420
    GUILabel::UpdateText(pGVar12);
  }
                    // try { // try from 00490418 to 00590423 has its CatchHandler @ 00490364
  pGVar19 = *(GUIButton **)(this + 0x168);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490410 with catch @ 00490420
  FUN_00666bb8(&local_b0,"Privacy Policy",&local_f8);
  GUIButton::SetTitle(pGVar19,(string *)&local_b0);
  if (local_b0 + -3 != &DAT_007fd2e0) {
    plVar20 = local_b0 + -1;
    do {
      lVar16 = *plVar20;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
      if (bVar5) {
        *(int *)plVar20 = (int)lVar16 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar16 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  pGVar19 = *(GUIButton **)(this + 0x168);
  GUIButton::titleLabel(pGVar19);
  GUILabel::TextSize();
  local_b0 = *(long **)(pGVar19 + 0x74);
  uStack_a8 = local_90;
  GUIView::SetFrame((GUIView *)pGVar19,(Rectangle *)&local_b0);
  lVar16 = *(long *)(this + 0x168);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar16 + 0x84),5.0);
  *(code **)(lVar16 + 0x9c) = uStack_a8;
  *(long **)(lVar16 + 0x94) = local_b0;
  local_b0 = *(long **)(this + 0x168);
  pcVar17 = *(code **)(*(long *)this + 0x60);
  uStack_a8 = *(code **)(this + 0x170);
  if (uStack_a8 != (code *)0x0) {
    *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
  }
  (*pcVar17)(this,&local_b0);
  pcVar17 = uStack_a8;
  if ((uStack_a8 != (code *)0x0) &&
     (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
    lVar16 = *(long *)(pcVar17 + 0x10);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004905b4 with catch @ 004904f8
    *(long *)(pcVar17 + 0x10) = lVar16 + -1;
    if (lVar16 + -1 == 0) {
      (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x168) + 0xe4) = 1;
  plVar20 = (long *)OnlineController::SharedController();
  uVar11 = (**(code **)(*plVar20 + 0xe8))();
  if ((uVar11 & 1) != 0) {
                    // try { // try from 00490530 to 00590533 has its CatchHandler @ 00490580
    psVar9 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_b0,"ui_google_signin",&local_100);
                    // try { // try from 00490554 to 00590557 has its CatchHandler @ 00490570
                    // try { // try from 00490558 to 0059055f has its CatchHandler @ 00490578
    TextureLibrary::TextureForName(psVar9,SUB81(&local_b0,0));
    if (local_b0 + -3 != &DAT_007fd2e0) {
                    // try { // try from 0049107c to 005910b7 has its CatchHandler @ 00492000
      plVar20 = local_b0 + -1;
      do {
        lVar16 = *plVar20;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar5) {
          *(int *)plVar20 = (int)lVar16 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar16 < 1) {
        operator_delete(local_b0 + -3);
      }
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490554 with catch @ 00490570
    psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490558 with catch @ 00490578
                    // catch(type#1 @ 00000000) { ... } // from try @ 00490530 with catch @ 00490580
    FUN_00666bb8(&local_b0,"ui_google_signin_pressed",auStack_70);
    piVar15 = (intrusive_ptr *)0x1;
    TextureLibrary::TextureForName(psVar9,SUB81(&local_b0,0));
                    // try { // try from 004905a4 to 005905b3 has its CatchHandler @ 004905c4
    if (local_b0 + -3 != &DAT_007fd2e0) {
      plVar20 = local_b0 + -1;
      do {
        lVar16 = *plVar20;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar5) {
          *(int *)plVar20 = (int)lVar16 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar16 < 1) {
        operator_delete(local_b0 + -3);
      }
    }
                    // try { // try from 004905b4 to 005905c7 has its CatchHandler @ 004904f8
    GameInterfaceBuilder::PlainButton
              ((GameInterfaceBuilder *)&local_f8,(intrusive_ptr *)&local_100,piVar15);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004905a4 with catch @ 004905c4
    if (uStack_a8 != (code *)0x0) {
      *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
    }
    plVar20 = *(long **)(this + 0x270);
    *(long **)(this + 0x268) = local_b0;
    *(code **)(this + 0x270) = uStack_a8;
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
                    // catch() { ... } // from try @ 00490648 with catch @ 00490618
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    pcVar17 = uStack_a8;
                    // try { // try from 00490634 to 00590647 has its CatchHandler @ 0049066c
    if ((uStack_a8 != (code *)0x0) &&
       (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0)
       ) {
                    // try { // try from 00490648 to 0059066f has its CatchHandler @ 00490618
      (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
      lVar16 = *(long *)(pcVar17 + 0x10);
      *(long *)(pcVar17 + 0x10) = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
      }
    }
                    // catch() { ... } // from try @ 00490634 with catch @ 0049066c
    pGVar21 = *(GUIControl **)(this + 0x268);
                    // catch() { ... } // from try @ 0049088c with catch @ 00490670
                    // catch() { ... } // from try @ 00490c04 with catch @ 00490670
    local_b0 = (long *)0x0;
    uStack_88 = 0;
    local_90 = ButtonPressed;
    local_80 = this;
    uVar11 = boost::detail::function::has_empty_target(&local_90);
    if ((uVar11 & 1) == 0) {
      local_98 = local_80;
      uStack_a0 = uStack_88;
      uStack_a8 = local_90;
      local_b0 = (long *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      local_b0 = (long *)0x0;
    }
    GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,0x40);
    if (((local_b0 != (long *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
       (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&uStack_a8,&uStack_a8,2);
    }
    local_b0 = *(long **)(*(GUIView **)(this + 0x268) + 0x74);
    uStack_a8 = *(code **)((long)local_f8 + 0x54);
    GUIView::SetFrame(*(GUIView **)(this + 0x268),(Rectangle *)&local_b0);
    local_104 = 0xe5e5e5e5;
    GUIButton::SetTintColor(*(GUIButton **)(this + 0x268),&local_104);
    local_b0 = *(long **)(this + 0x268);
    pcVar17 = *(code **)(*(long *)this + 0x60);
    uStack_a8 = *(code **)(this + 0x270);
    if (uStack_a8 != (code *)0x0) {
      *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
    }
    (*pcVar17)(this,&local_b0);
    plVar20 = (long *)uStack_a8;
    if ((uStack_a8 != (code *)0x0) &&
       (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
       lVar16 + -1 == 0)) {
      (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
                    // try { // try from 004907ac to 005907bf has its CatchHandler @ 00490b0c
    FUN_00666bb8(&local_90,"Earn achievements\nand enable cloud sync:",auStack_108);
                    // try { // try from 004907c0 to 005907d7 has its CatchHandler @ 00490aa0
    local_110 = 0xff000000;
    uStack_10c = 0xffffffff;
    GameInterfaceBuilder::NormalLabel
              ((GameInterfaceBuilder *)&local_b0,&local_90,&uStack_10c,&local_110);
    if (uStack_a8 != (code *)0x0) {
                    // try { // try from 004907e8 to 005907fb has its CatchHandler @ 00490a90
      *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
    }
    plVar20 = *(long **)(this + 0x280);
    *(long **)(this + 0x278) = local_b0;
    *(code **)(this + 0x280) = uStack_a8;
                    // try { // try from 004907fc to 00590813 has its CatchHandler @ 00490a58
    if ((plVar20 != (long *)0x0) &&
       (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar16 = plVar20[2];
                    // try { // try from 00490824 to 00590837 has its CatchHandler @ 00490a54
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
                    // try { // try from 00490838 to 0059084f has its CatchHandler @ 00490a1c
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    plVar20 = (long *)uStack_a8;
    if ((uStack_a8 != (code *)0x0) &&
       (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
       lVar16 + -1 == 0)) {
                    // try { // try from 00490860 to 00590873 has its CatchHandler @ 00490a18
      (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
                    // try { // try from 00490874 to 0059088b has its CatchHandler @ 004909e0
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
                    // try { // try from 0049088c to 00590b2f has its CatchHandler @ 00490670
    if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
      pcVar17 = local_90 + -8;
      do {
        iVar6 = *(int *)pcVar17;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pcVar17,0x10);
        if (bVar5) {
          *(int *)pcVar17 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar6 < 1) {
                    // try { // try from 00491138 to 00591173 has its CatchHandler @ 00491f68
        operator_delete(local_90 + -0x18);
      }
    }
    pGVar12 = *(GUILabel **)(this + 0x278);
    *(undefined4 *)(pGVar12 + 0x130) = 0;
    GUILabel::UpdateBounds(pGVar12);
    pGVar12 = *(GUILabel **)(this + 0x278);
    pFVar13 = (FontLibrary *)FontLibrary::sharedLibrary();
    FontLibrary::SmallDefaultFont(pFVar13);
    if (local_b0 != *(long **)(pGVar12 + 0xf0)) {
      if (uStack_a8 != (code *)0x0) {
        *(long *)((long)uStack_a8 + 8) = *(long *)((long)uStack_a8 + 8) + 1;
      }
      plVar20 = *(long **)(pGVar12 + 0xf8);
      *(long **)(pGVar12 + 0xf0) = local_b0;
      *(code **)(pGVar12 + 0xf8) = uStack_a8;
      if ((plVar20 != (long *)0x0) &&
         (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        lVar16 = plVar20[2];
        plVar20[2] = lVar16 + -1;
        if (lVar16 + -1 == 0) {
          (**(code **)(*plVar20 + 0x18))(plVar20);
        }
      }
      GUILabel::UpdateText(pGVar12);
    }
    plVar20 = (long *)uStack_a8;
    if ((uStack_a8 != (code *)0x0) &&
       (lVar16 = *(long *)((long)uStack_a8 + 8), *(long *)((long)uStack_a8 + 8) = lVar16 + -1,
       lVar16 + -1 == 0)) {
      (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
      lVar16 = plVar20[2];
      plVar20[2] = lVar16 + -1;
      if (lVar16 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    pGVar12 = *(GUILabel **)(this + 0x278);
    if ((((pGVar12[0x108] != (GUILabel)0xc8) || (pGVar12[0x109] != (GUILabel)0xc8)) ||
        (pGVar12[0x10a] != (GUILabel)0xc8)) || (pGVar12[0x10b] != (GUILabel)0xc8)) {
      plVar20 = *(long **)(pGVar12 + 0x118);
      *(undefined4 *)(pGVar12 + 0x108) = 0xc8c8c8c8;
      *(undefined8 *)(pGVar12 + 0x110) = 0;
      *(undefined8 *)(pGVar12 + 0x118) = 0;
      if ((plVar20 != (long *)0x0) &&
         (lVar16 = plVar20[1], plVar20[1] = lVar16 + -1, lVar16 + -1 == 0)) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        lVar16 = plVar20[2];
                    // catch() { ... } // from try @ 00490874 with catch @ 004909e0
        plVar20[2] = lVar16 + -1;
        if (lVar16 + -1 == 0) {
          (**(code **)(*plVar20 + 0x18))(plVar20);
        }
      }
      GUILabel::UpdateText(pGVar12);
      pGVar12 = *(GUILabel **)(this + 0x278);
    }
    pGVar12[0x140] = (GUILabel)0x1;
    *(undefined4 *)(pGVar12 + 0x141) = 0;
    *(undefined8 *)(pGVar12 + 0x148) = 0;
                    // catch() { ... } // from try @ 00490860 with catch @ 00490a18
                    // catch() { ... } // from try @ 00490838 with catch @ 00490a1c
    GUILabel::UpdateText(pGVar12);
    local_b0 = *(long **)(this + 0x278);
    pcVar17 = *(code **)(*(long *)this + 0x60);
    uStack_a8 = *(code **)(this + 0x280);
    if (uStack_a8 != (code *)0x0) {
      *(long *)(uStack_a8 + 8) = *(long *)(uStack_a8 + 8) + 1;
    }
    (*pcVar17)(this,&local_b0);
    pcVar17 = uStack_a8;
                    // catch() { ... } // from try @ 00490824 with catch @ 00490a54
                    // catch() { ... } // from try @ 004907fc with catch @ 00490a58
    if ((uStack_a8 != (code *)0x0) &&
       (lVar16 = *(long *)(uStack_a8 + 8), *(long *)(uStack_a8 + 8) = lVar16 + -1, lVar16 + -1 == 0)
       ) {
      (**(code **)(*(long *)uStack_a8 + 0x10))(uStack_a8);
      lVar16 = *(long *)(pcVar17 + 0x10);
      *(long *)(pcVar17 + 0x10) = lVar16 + -1;
      if (lVar16 + -1 == 0) {
                    // catch() { ... } // from try @ 004907e8 with catch @ 00490a90
        (**(code **)(*(long *)pcVar17 + 0x18))(pcVar17);
      }
    }
                    // catch() { ... } // from try @ 004907c0 with catch @ 00490aa0
    if ((local_100 != (long *)0x0) &&
       (iVar6 = (int)local_100[1] + -1, *(int *)(local_100 + 1) = iVar6, iVar6 == 0)) {
      (**(code **)(*local_100 + 8))();
    }
    if ((local_f8 != (long *)0x0) &&
       (iVar6 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar6, iVar6 == 0)) {
      (**(code **)(*local_f8 + 8))();
    }
  }
  UpdateAudioControls(this);
  if ((local_e8 != (long *)0x0) &&
     (iVar6 = (int)local_e8[1] + -1, *(int *)(local_e8 + 1) = iVar6, iVar6 == 0)) {
                    // catch() { ... } // from try @ 004907ac with catch @ 00490b0c
    (**(code **)(*local_e8 + 8))();
  }
  if ((local_e0 != (long *)0x0) &&
     (iVar6 = (int)local_e0[1] + -1, *(int *)(local_e0 + 1) = iVar6, iVar6 == 0)) {
                    // try { // try from 00490b30 to 00590c03 has its CatchHandler @ 00490c0c
    (**(code **)(*local_e0 + 8))();
  }
  if ((local_d0 != (long *)0x0) &&
     (iVar6 = (int)local_d0[1] + -1, *(int *)(local_d0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_d0 + 8))();
  }
  if ((local_b8 != (long *)0x0) &&
     (iVar6 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_b8 + 8))();
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::MainMenuView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:349797-349946 (impl)
// address: 0x00292e41
void Caver::MainMenuView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  GameOptions GVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  AchievementsManager *this;
  long lVar5;
  code *pcVar6;
  long lVar7;
  GameOptions *local_38;
  long *local_30;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 00492fdc with catch @ 004930bc
  if (*(GUIEvent **)((long)param_1 + 0x118) == param_2) {
    plVar3 = *(long **)((long)param_1 + 0xf0);
    if (plVar3 == (long *)0x0) goto LAB_00493214;
    pcVar6 = *(code **)*plVar3;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x128) == param_2) {
    plVar3 = (long *)OnlineController::SharedController();
                    // try { // try from 00493190 to 005931c7 has its CatchHandler @ 004931d0
    uVar4 = (**(code **)(*plVar3 + 0x10))();
    if ((uVar4 & 1) == 0) {
                    // try { // try from 004931c8 to 005931d3 has its CatchHandler @ 00492ef0
      SetOnlineMenuVisible(param_1,true);
                    // catch() { ... } // from try @ 00493190 with catch @ 004931d0
      goto LAB_00493214;
    }
    plVar3 = *(long **)((long)param_1 + 0xf0);
    if (plVar3 == (long *)0x0) goto LAB_00493214;
    pcVar6 = *(code **)(*plVar3 + 0x18);
  }
  else {
    if (*(GUIEvent **)((long)param_1 + 0x138) == param_2) {
      plVar3 = (long *)OnlineController::SharedController();
      (**(code **)(*plVar3 + 200))();
      goto LAB_00493214;
    }
    if (*(GUIEvent **)((long)param_1 + 0x148) == param_2) {
                    // catch() { ... } // from try @ 004932a4 with catch @ 004931d4
                    // catch() { ... } // from try @ 00493338 with catch @ 004931d4
      plVar3 = *(long **)((long)param_1 + 0xf0);
      if (plVar3 == (long *)0x0) goto LAB_00493214;
      pcVar6 = *(code **)(*plVar3 + 8);
    }
    else if (*(GUIEvent **)((long)param_1 + 0x158) == param_2) {
      plVar3 = *(long **)((long)param_1 + 0xf0);
      if (plVar3 == (long *)0x0) goto LAB_00493214;
      pcVar6 = *(code **)(*plVar3 + 0x10);
    }
    else {
                    // catch() { ... } // from try @ 00492fc8 with catch @ 004930f4
                    // catch() { ... } // from try @ 00492f98 with catch @ 004930f8
      if (*(GUIEvent **)((long)param_1 + 0x168) != param_2) {
        if (*(GUIEvent **)((long)param_1 + 0x248) == param_2) {
          plVar3 = (long *)OnlineController::SharedController();
                    // try { // try from 00493238 to 0059323b has its CatchHandler @ 004932c4
          (**(code **)(*plVar3 + 0x38))();
        }
        else if (*(GUIEvent **)((long)param_1 + 600) == param_2) {
          plVar3 = (long *)OnlineController::SharedController();
          (**(code **)(*plVar3 + 0x40))();
        }
        else {
          if (*(GUIEvent **)((long)param_1 + 0x1c8) == param_2) {
            GameOptions::sharedOptions(param_1);
            GVar1 = local_38[0x20];
                    // try { // try from 0049326c to 0059326f has its CatchHandler @ 004932bc
            local_38[0x20] = (GameOptions)((byte)GVar1 ^ 1);
            if ((GVar1 == (GameOptions)0x0) && (*(float *)(local_38 + 0x24) < 0.05)) {
              *(undefined4 *)(local_38 + 0x24) = 0x3f800000;
              local_38[0x20] = (GameOptions)0x1;
            }
            GameOptions::SaveToFile(local_38);
                    // try { // try from 004932a0 to 005932a3 has its CatchHandler @ 004932b4
                    // try { // try from 004932a4 to 005932f7 has its CatchHandler @ 004931d4
            GameOptions::ApplyAudioOptions(local_38);
            UpdateAudioControls(param_1);
          }
          else {
            if (*(GUIEvent **)((long)param_1 + 0x1b8) != param_2) {
              if (*(GUIEvent **)(*(long *)((long)param_1 + 0x1a8) + 0x138) == param_2) {
                SetOnlineMenuVisible(param_1,false);
              }
              else if (*(GUIEvent **)((long)param_1 + 0x208) == param_2) {
                this = (AchievementsManager *)AchievementsManager::sharedManager();
                AchievementsManager::ReportAllAchievements(this);
              }
              else if (*(GUIEvent **)((long)param_1 + 0x238) == param_2) {
                plVar3 = (long *)OnlineController::SharedController();
                (**(code **)(*plVar3 + 0xd0))();
              }
              else if (*(GUIEvent **)((long)param_1 + 0x268) == param_2) {
                plVar3 = (long *)OnlineController::SharedController();
                    // catch() { ... } // from try @ 00492f84 with catch @ 00493164
                (**(code **)(*plVar3 + 0x100))();
              }
              goto LAB_00493214;
            }
                    // catch() { ... } // from try @ 004932a0 with catch @ 004932b4
            GameOptions::sharedOptions(param_1);
                    // catch() { ... } // from try @ 0049326c with catch @ 004932bc
            GVar1 = local_38[0x21];
                    // catch() { ... } // from try @ 00493238 with catch @ 004932c4
            local_38[0x21] = (GameOptions)((byte)GVar1 ^ 1);
            if ((GVar1 == (GameOptions)0x0) && (*(float *)(local_38 + 0x28) < 0.05)) {
              *(undefined4 *)(local_38 + 0x28) = 0x3f800000;
              local_38[0x21] = (GameOptions)0x1;
            }
            GameOptions::SaveToFile(local_38);
                    // try { // try from 004932f8 to 00593337 has its CatchHandler @ 00493340
            GameOptions::ApplyAudioOptions(local_38);
            UpdateAudioControls(param_1);
          }
          if ((local_30 != (long *)0x0) &&
             (lVar7 = local_30[1], local_30[1] = lVar7 + -1, lVar7 + -1 == 0)) {
            (**(code **)(*local_30 + 0x10))(local_30);
            lVar7 = local_30[2];
                    // try { // try from 00493338 to 00593343 has its CatchHandler @ 004931d4
            local_30[2] = lVar7 + -1;
            if (lVar7 + -1 == 0) {
                    // catch() { ... } // from try @ 004932f8 with catch @ 00493340
              (**(code **)(*local_30 + 0x18))(local_30);
            }
          }
        }
        goto LAB_00493214;
      }
      plVar3 = *(long **)((long)param_1 + 0xf0);
      if (plVar3 == (long *)0x0) goto LAB_00493214;
      pcVar6 = *(code **)(*plVar3 + 0x20);
    }
  }
  (*pcVar6)(plVar3,param_1);
LAB_00493214:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuView::UpdateAudioControls()



// Caver::MainMenuView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:349992-350352 (impl)
// address: 0x00293291
void __thiscall Caver::MainMenuView::LayoutSubviews(MainMenuView *this)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  Rectangle *this_00;
  GUIView *pGVar5;
  ulong uVar6;
  GUIView *pGVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  GUIView::safeBounds();
  pGVar7 = *(GUIView **)(this + 0xf8);
  fVar13 = (*(float *)(this + 0x8c) + (*(float *)(this + 0x90) * -16.0) / 9.0) * 0.5;
  this_00 = (Rectangle *)(this + 0x84);
  if (0.0 < fVar13) {
    Rectangle::RectangleByOutsetting
              (this_00,(float)(int)(*(float *)(this + 0x90) *
                                   ((fVar13 * 1.2) / *(float *)(this + 0x8c))));
    this_00 = (Rectangle *)&local_88;
  }
  GUIView::SetFrame(pGVar7,this_00);
  pGVar7 = *(GUIView **)(this + 0x118);
                    // try { // try from 0049361c to 0059361f has its CatchHandler @ 004938a8
                    // try { // try from 00493620 to 005938c7 has its CatchHandler @ 00493550
  fVar13 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c)) - (local_a8 + local_a0);
  if (10.0 < fVar13) {
    fVar13 = 10.0;
  }
  if (*(long **)(pGVar7 + 0x128) == (long *)0x0) {
    fVar14 = fVar13 + 0.0;
    uVar9 = 0;
  }
  else {
    plVar3 = (long *)**(long **)(pGVar7 + 0x128);
    pGVar5 = pGVar7 + 0x128;
    fVar14 = _DAT_00000054;
    if ((plVar3 != (long *)0x0) && (fVar14 = *(float *)((long)plVar3 + 0x54), (int)plVar3[1] == 0))
    {
      (**(code **)(*plVar3 + 8))();
      pGVar5 = (GUIView *)(*(long *)(this + 0x118) + 0x128);
    }
    fVar14 = fVar13 + fVar14 + 0.0;
    if (*(long **)pGVar5 == (long *)0x0) {
      uVar9 = 0;
    }
    else {
      plVar3 = (long *)**(long **)pGVar5;
      uVar9 = _DAT_00000058;
      if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[0xb], uVar9 = (int)lVar8, (int)plVar3[1] == 0))
      {
        (**(code **)(*plVar3 + 8))();
      }
    }
  }
  local_88 = *(ulong *)(pGVar7 + 0x74);
  uStack_80 = CONCAT44(uVar9,fVar14);
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 0x128);
  plVar3 = *(long **)(pGVar7 + 0x128);
  if (plVar3 == (long *)0x0) {
    fVar14 = fVar13 + 30.0;
    uVar9 = 0;
  }
  else {
    plVar4 = (long *)*plVar3;
    fVar14 = _DAT_00000054;
    if ((plVar4 == (long *)0x0) || (fVar14 = *(float *)((long)plVar4 + 0x54), (int)plVar4[1] != 0))
    {
      fVar14 = fVar13 + fVar14 + 30.0;
    }
    else {
      (**(code **)(*plVar4 + 8))();
      plVar3 = *(long **)(*(long *)(this + 0x128) + 0x128);
      fVar14 = fVar13 + fVar14 + 30.0;
      if (plVar3 == (long *)0x0) {
        uVar9 = 0;
        goto LAB_0049378c;
      }
    }
    plVar3 = (long *)*plVar3;
    uVar9 = _DAT_00000058;
    if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[0xb], uVar9 = (int)lVar8, (int)plVar3[1] == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
LAB_0049378c:
  local_88 = *(ulong *)(pGVar7 + 0x74);
  uStack_80 = CONCAT44(uVar9,fVar14);
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 0x148);
  plVar3 = *(long **)(pGVar7 + 0x128);
  if (plVar3 == (long *)0x0) {
    fVar14 = fVar13 + 5.0;
    uVar9 = 0;
  }
  else {
    plVar4 = (long *)*plVar3;
    fVar14 = _DAT_00000054;
    if ((plVar4 == (long *)0x0) || (fVar14 = *(float *)((long)plVar4 + 0x54), (int)plVar4[1] != 0))
    {
      fVar14 = fVar13 + fVar14 + 5.0;
    }
    else {
      (**(code **)(*plVar4 + 8))();
      plVar3 = *(long **)(*(long *)(this + 0x148) + 0x128);
      fVar14 = fVar13 + fVar14 + 5.0;
      if (plVar3 == (long *)0x0) {
        uVar9 = 0;
        goto LAB_0049384c;
      }
    }
    plVar3 = (long *)*plVar3;
    uVar9 = _DAT_00000058;
    if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[0xb], uVar9 = (int)lVar8, (int)plVar3[1] == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
LAB_0049384c:
  local_88 = *(ulong *)(pGVar7 + 0x74);
  uStack_80 = CONCAT44(uVar9,fVar14);
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 0x158);
  plVar3 = *(long **)(pGVar7 + 0x128);
  if (plVar3 == (long *)0x0) {
    fVar14 = fVar13 + 15.0;
    uVar9 = 0;
  }
  else {
    plVar4 = (long *)*plVar3;
    fVar14 = _DAT_00000054;
    if ((plVar4 == (long *)0x0) || (fVar14 = *(float *)((long)plVar4 + 0x54), (int)plVar4[1] != 0))
    {
                    // try { // try from 004938d0 to 005938db has its CatchHandler @ 00493550
                    // catch(type#1 @ 00000000) { ... } // from try @ 004938c8 with catch @ 004938d8
      fVar14 = fVar13 + fVar14 + 15.0;
    }
    else {
      (**(code **)(*plVar4 + 8))();
      plVar3 = *(long **)(*(long *)(this + 0x158) + 0x128);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049361c with catch @ 004938a8
      fVar14 = fVar13 + fVar14 + 15.0;
      if (plVar3 == (long *)0x0) {
        uVar9 = 0;
        goto LAB_0049390c;
      }
    }
    plVar3 = (long *)*plVar3;
    uVar9 = _DAT_00000058;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00493988 with catch @ 004938ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 004939e0 with catch @ 004938ec
    if ((plVar3 != (long *)0x0) && (lVar8 = plVar3[0xb], uVar9 = (int)lVar8, (int)plVar3[1] == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
LAB_0049390c:
  local_88 = *(ulong *)(pGVar7 + 0x74);
  uStack_80 = CONCAT44(uVar9,fVar14);
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  lVar8 = *(long *)(this + 0x178);
  uVar6 = *(long *)(this + 0x180) - lVar8;
  if ((int)(uVar6 >> 4) < 1) {
                    // catch() { ... } // from try @ 00493a00 with catch @ 004939ec
    fVar14 = 3.0;
  }
  else {
    lVar10 = (long)(uVar6 * 0x10000000) >> 0x20;
    lVar11 = (long)(uVar6 * 0x10000000) >> 0x1c;
    fVar14 = 3.0;
                    // try { // try from 00493950 to 00593953 has its CatchHandler @ 004939a0
    while( true ) {
      lVar11 = lVar11 + -0x10;
      pGVar7 = *(GUIView **)(lVar8 + lVar11);
      uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
                    // try { // try from 00493984 to 00593987 has its CatchHandler @ 00493998
                    // try { // try from 00493988 to 005939d3 has its CatchHandler @ 004938ec
      local_88 = CONCAT44(fVar14,(*(float *)(*(long *)(this + 0x108) + 0x84) +
                                 *(float *)(*(long *)(this + 0x108) + 0x8c)) -
                                 *(float *)(pGVar7 + 0x7c));
                    // catch(type#1 @ 00000000) { ... } // from try @ 00493984 with catch @ 00493998
      GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00493950 with catch @ 004939a0
      lVar8 = *(long *)(this + 0x178);
      lVar1 = *(long *)(this + 0x180);
      *(uint *)(pGVar7 + 0x19c) = *(uint *)(pGVar7 + 0x19c) | 2;
      *(float *)(pGVar7 + 0x1a4) = fVar13 + fVar13;
      fVar12 = 3.0;
      if ((ulong)(lVar1 - lVar8 >> 4) < 4) {
        fVar12 = 8.0;
      }
                    // try { // try from 004939d4 to 005939df has its CatchHandler @ 004939e8
      fVar14 = fVar14 + *(float *)(pGVar7 + 0x80) + fVar12;
      (**(code **)(*(long *)pGVar7 + 0x58))(pGVar7);
                    // try { // try from 004939e0 to 005939eb has its CatchHandler @ 004938ec
      if (lVar10 < 2) break;
      lVar8 = *(long *)(this + 0x178);
      lVar10 = lVar10 + -1;
    }
  }
  pGVar7 = *(GUIView **)(this + 0x108);
                    // try { // try from 004939fc to 005939ff has its CatchHandler @ 00493a10
  local_88 = *(ulong *)(pGVar7 + 0x74);
                    // try { // try from 00493a00 to 00593a23 has its CatchHandler @ 004939ec
  uStack_80 = CONCAT44(fVar14,*(undefined4 *)(pGVar7 + 0x7c));
                    // catch() { ... } // from try @ 004939fc with catch @ 00493a10
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 0x108);
                    // try { // try from 00493a24 to 00593a3f has its CatchHandler @ 00493a24
                    // catch() { ... } // from try @ 00493a24 with catch @ 00493a24
                    // catch() { ... } // from try @ 00493a44 with catch @ 00493a24
  uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
                    // try { // try from 00493a40 to 00593a43 has its CatchHandler @ 00493a70
                    // try { // try from 00493a44 to 00593a83 has its CatchHandler @ 00493a24
  local_88 = CONCAT44((int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5 + -10.0) -
                           *(float *)(pGVar7 + 0x80) * 0.5),
                      (*(float *)(this + 0x84) + *(float *)(this + 0x8c)) -
                      *(float *)(pGVar7 + 0x7c));
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  fVar13 = *(float *)(*(GUIView **)(this + 0x1a8) + 0x7c);
                    // catch() { ... } // from try @ 00493a40 with catch @ 00493a70
  local_88 = (ulong)(uint)((*(float *)(this + 0x84) + *(float *)(this + 0x8c)) - fVar13);
  uStack_80 = CONCAT44(*(undefined4 *)(this + 0x90),fVar13);
  GUIView::SetFrame(*(GUIView **)(this + 0x1a8),(Rectangle *)&local_88);
  uStack_80 = *(undefined8 *)(*(GUIView **)(this + 0x1c8) + 0x7c);
  local_88 = CONCAT44(0x42180000,local_a8 + 40.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x1c8),(Rectangle *)&local_88);
  lVar8 = *(long *)(this + 0x1c8);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar8 + 0x84),10.0);
  *(undefined8 *)(lVar8 + 0x9c) = uStack_80;
  *(ulong *)(lVar8 + 0x94) = local_88;
  uStack_80 = *(undefined8 *)(*(GUIView **)(this + 0x1b8) + 0x7c);
  local_88 = CONCAT44(0x41e00000,local_a8 + 90.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x1b8),(Rectangle *)&local_88);
                    // catch() { ... } // from try @ 00493b3c with catch @ 00493b0c
  lVar8 = *(long *)(this + 0x1b8);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar8 + 0x84),10.0);
                    // try { // try from 00493b28 to 00593b3b has its CatchHandler @ 00493b60
  *(undefined8 *)(lVar8 + 0x9c) = uStack_80;
  *(ulong *)(lVar8 + 0x94) = local_88;
                    // try { // try from 00493b3c to 00593b63 has its CatchHandler @ 00493b0c
  uStack_80 = *(undefined8 *)(*(GUIView **)(this + 0x1f8) + 0x7c);
                    // catch() { ... } // from try @ 00493b28 with catch @ 00493b60
  local_88 = CONCAT44((int)(*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5 + 50.0),
                      local_a8 + 15.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x1f8),(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 600);
  uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
  local_88 = CONCAT44((6.0 - *(float *)(pGVar7 + 0x80)) +
                      (float)((ulong)*(undefined8 *)(*(long *)(this + 0x1f8) + 0x74) >> 0x20),
                      (float)*(undefined8 *)(*(long *)(this + 0x1f8) + 0x74) + 23.0);
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  lVar8 = *(long *)(this + 600);
  uStack_80 = *(undefined8 *)(*(GUIView **)(this + 0x248) + 0x7c);
  local_88 = CONCAT44(*(undefined4 *)(lVar8 + 0x78),
                      *(float *)(lVar8 + 0x74) + *(float *)(lVar8 + 0x7c) + 6.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x248),(Rectangle *)&local_88);
  GUIView::safeBounds();
  pGVar7 = *(GUIView **)(this + 0x168) + 0x7c;
  uStack_80 = *(undefined8 *)pGVar7;
  local_88 = CONCAT44(fStack_94 + 9.0,(local_98 + local_90 + -10.0) - *(float *)pGVar7);
  GUIView::SetFrame(*(GUIView **)(this + 0x168),(Rectangle *)&local_88);
  if (*(long *)(this + 0x268) != 0) {
    pGVar7 = *(GUIView **)(this + 0x278);
    GUILabel::TextSize();
    local_88 = *(ulong *)(pGVar7 + 0x74);
    GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
    pGVar7 = *(GUIView **)(this + 0x278);
    Vector2::Rounded();
    uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
    GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
    pGVar7 = *(GUIView **)(this + 0x268);
    Vector2::Rounded();
    uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
    GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  }
  pGVar7 = *(GUIView **)(this + 0x208) + 0x7c;
  uStack_80 = *(undefined8 *)pGVar7;
  local_88 = CONCAT44(local_a4 + 24.0,
                      (int)((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                           *(float *)pGVar7 * 0.5));
  GUIView::SetFrame(*(GUIView **)(this + 0x208),(Rectangle *)&local_88);
  lVar8 = *(long *)(this + 0x208);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar8 + 0x84),10.0);
  *(undefined8 *)(lVar8 + 0x9c) = uStack_80;
  *(ulong *)(lVar8 + 0x94) = local_88;
  pGVar7 = *(GUIView **)(this + 0x218);
  GUILabel::TextSize();
  local_88 = *(ulong *)(pGVar7 + 0x74);
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  lVar8 = *(long *)(this + 0x208);
  pGVar7 = *(GUIView **)(this + 0x218);
  uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
                    // try { // try from 00493db4 to 00593e4b has its CatchHandler @ 00493db4
                    // catch() { ... } // from try @ 00493db4 with catch @ 00493db4
                    // catch() { ... } // from try @ 00493ebc with catch @ 00493db4
                    // catch() { ... } // from try @ 004940c0 with catch @ 00493db4
  local_88 = CONCAT44((*(float *)(lVar8 + 0x78) + -10.0) - *(float *)(pGVar7 + 0x80),
                      (int)((*(float *)(lVar8 + 0x74) + *(float *)(lVar8 + 0x7c) * 0.5) -
                           *(float *)(pGVar7 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 0x238);
  if (pGVar7 != (GUIView *)0x0) {
    uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
    local_88 = CONCAT44(0x41c00000,
                        (int)((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                             *(float *)(pGVar7 + 0x7c) * 0.5));
    GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
    lVar8 = *(long *)(this + 0x238);
    Rectangle::RectangleByOutsetting((Rectangle *)(lVar8 + 0x84),10.0);
    *(undefined8 *)(lVar8 + 0x9c) = uStack_80;
    *(ulong *)(lVar8 + 0x94) = local_88;
    pGVar7 = *(GUIView **)(this + 0x228);
    GUILabel::TextSize();
    local_88 = *(ulong *)(pGVar7 + 0x74);
                    // try { // try from 00493e4c to 00593e5f has its CatchHandler @ 0049403c
    GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
    lVar8 = *(long *)(this + 0x238);
                    // try { // try from 00493e60 to 00593e77 has its CatchHandler @ 00493fc8
    pGVar7 = *(GUIView **)(this + 0x228);
    uStack_80 = *(undefined8 *)(pGVar7 + 0x7c);
                    // try { // try from 00493e90 to 00593ea3 has its CatchHandler @ 00493fb8
    local_88 = CONCAT44((*(float *)(lVar8 + 0x78) + -10.0) - *(float *)(pGVar7 + 0x80),
                        (int)((*(float *)(lVar8 + 0x74) + *(float *)(lVar8 + 0x7c) * 0.5) -
                             *(float *)(pGVar7 + 0x7c) * 0.5));
    GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  }
                    // try { // try from 00493ea4 to 00593ebb has its CatchHandler @ 00493f80
  AnimateButtonsIn(0.0);
  this[0xe9] = (MainMenuView)0x1;
                    // try { // try from 00493ebc to 0059405f has its CatchHandler @ 00493db4
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuView::UpdatePrivacyButtonFrameLocation()



// Caver::MainMenuView::UpdatePrivacyButtonFrameLocation()
// source: libswordigo_v1.4.12.so.c:350353-350381 (impl)
// address: 0x002939e9
void __thiscall Caver::MainMenuView::UpdatePrivacyButtonFrameLocation(MainMenuView *this)

{
  long lVar1;
  GUIView *this_00;
  float local_48;
  float fStack_44;
  float local_40;
  float local_38;
  float local_34;
  float fStack_30;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  GUIView::safeBounds();
  this_00 = *(GUIView **)(this + 0x168);
  fStack_30 = *(float *)(this_00 + 0x7c);
  local_34 = fStack_44 + 9.0;
  local_2c = *(undefined4 *)(this_00 + 0x80);
  local_38 = (local_48 + local_40 + -10.0) - fStack_30;
  GUIView::SetFrame(this_00,(Rectangle *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MainMenuView::AnimateButtonsIn(float)
// source: libswordigo_v1.4.12.so.c:350387-350448 (impl)
// address: 0x00293a65
void Caver::MainMenuView::AnimateButtonsIn(float param_1)

{
  long lVar1;
  long *plVar2;
  long in_x0;
  Rectangle *in_x2;
  long lVar3;
  GUIView *this;
  long lVar4;
  ulong uVar5;
  GUIAnimation aGStack_88 [16];
  long local_78;
  long *local_70;
  long local_68;
  
                    // catch() { ... } // from try @ 00493ea4 with catch @ 00493f80
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(in_x0 + 0x178);
  if (*(long *)(in_x0 + 0x180) != lVar3) {
                    // catch() { ... } // from try @ 00493e90 with catch @ 00493fb8
    lVar4 = 0;
    uVar5 = 0;
    do {
                    // catch() { ... } // from try @ 00493e60 with catch @ 00493fc8
      this = *(GUIView **)(lVar3 + lVar4);
      Rectangle::TranslatedRectangle((Vector2 *)(this + 0x74));
      GUIAnimation::FrameAnimation(aGStack_88,(Rectangle *)(this + 0x74),in_x2,0.25);
      *(float *)(local_78 + 0x58) = (float)uVar5 * 0.05 + param_1;
      GUIView::RemoveAllAnimations(this);
      GUIView::AddAnimation(this,(shared_ptr *)&local_78);
      plVar2 = local_70;
                    // catch() { ... } // from try @ 00493e4c with catch @ 0049403c
      if ((local_70 != (long *)0x0) &&
         (lVar3 = local_70[1], local_70[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 00494060 to 005940bf has its CatchHandler @ 004940c8
        (**(code **)(*local_70 + 0x10))(local_70);
        lVar3 = plVar2[2];
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar3 = *(long *)(in_x0 + 0x178);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(*(long *)(in_x0 + 0x180) - lVar3 >> 4));
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    // try { // try from 004940c0 to 005940cb has its CatchHandler @ 00493db4
                    // catch() { ... } // from try @ 00494060 with catch @ 004940c8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuView::SetPrivacyButtonTitle(std::string const&)



// Caver::MainMenuView::SetPrivacyButtonTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:350449-350495 (impl)
void __thiscall Caver::MainMenuView::SetPrivacyButtonTitle(MainMenuView *this,string *param_1)

{
  GUIView *pGVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  size_t __n;
  GUIButton *this_00;
  float local_58;
  float fStack_54;
  float local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar4 = GUIButton::titleLabel(*(GUIButton **)(this + 0x168));
  __n = *(size_t *)((long)*(void **)param_1 + -0x18);
  if (__n == *(size_t *)((long)*(void **)(lVar4 + 0x100) + -0x18)) {
    iVar3 = memcmp(*(void **)param_1,*(void **)(lVar4 + 0x100),__n);
    if (iVar3 == 0) goto LAB_0049421c;
  }
  GUIButton::SetTitle(*(GUIButton **)(this + 0x168),param_1);
  this_00 = *(GUIButton **)(this + 0x168);
  GUIButton::titleLabel(this_00);
  GUILabel::TextSize();
  local_48 = *(undefined8 *)(this_00 + 0x74);
  uStack_40 = CONCAT44(fStack_54,local_58);
  GUIView::SetFrame((GUIView *)this_00,(Rectangle *)&local_48);
  lVar4 = *(long *)(this + 0x168);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),5.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_40;
  *(undefined8 *)(lVar4 + 0x94) = local_48;
  GUIView::safeBounds();
  pGVar1 = *(GUIView **)(this + 0x168) + 0x7c;
  uStack_40 = *(undefined8 *)pGVar1;
  local_48 = CONCAT44(fStack_54 + 9.0,(local_58 + local_50 + -10.0) - *(float *)pGVar1);
  GUIView::SetFrame(*(GUIView **)(this + 0x168),(Rectangle *)&local_48);
LAB_0049421c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MainMenuView::SetOnlineMenuVisible(bool)
// source: libswordigo_v1.4.12.so.c:350501-350614 (impl)
// address: 0x00293c19
void __thiscall Caver::MainMenuView::SetOnlineMenuVisible(MainMenuView *this,bool param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  GUIAnimation *pGVar4;
  GUIView *pGVar5;
  shared_ptr asStack_48 [8];
  long *local_40;
  long local_38;
  
                    // try { // try from 0049424c to 0059427b has its CatchHandler @ 0049424c
                    // catch() { ... } // from try @ 0049424c with catch @ 0049424c
                    // catch() { ... } // from try @ 004943c4 with catch @ 0049424c
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(this + 0x1a8);
                    // try { // try from 0049427c to 0059428f has its CatchHandler @ 0049468c
  if ((*(char *)(lVar3 + 0xe4) == '\0') != param_1) {
    if (param_1) {
      *(undefined1 *)(*(long *)(this + 0x108) + 0xe4) = 1;
      *(undefined1 *)(lVar3 + 0xe4) = 0;
      pGVar4 = (GUIAnimation *)OnlineMenuView::AnimateIn();
      pGVar5 = *(GUIView **)(this + 0x208);
                    // try { // try from 004942a0 to 005942ab has its CatchHandler @ 00494620
      pGVar5[0xe4] = (GUIView)0x0;
      *(undefined1 *)(*(long *)(this + 0x218) + 0xe4) = 0;
      GUIAnimation::AlphaAnimation(pGVar4,0.0,1.0,0.5);
      GUIView::RemoveAllAnimations(pGVar5);
      pGVar4 = (GUIAnimation *)GUIView::AddAnimation(pGVar5,asStack_48);
      plVar2 = local_40;
                    // try { // try from 004942d4 to 0059430f has its CatchHandler @ 004945bc
      if ((local_40 != (long *)0x0) &&
         (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        pGVar4 = (GUIAnimation *)(**(code **)(*local_40 + 0x10))(local_40);
        lVar3 = plVar2[2];
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          pGVar4 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      pGVar5 = *(GUIView **)(this + 0x218);
      GUIAnimation::AlphaAnimation(pGVar4,0.0,1.0,0.5);
      GUIView::RemoveAllAnimations(pGVar5);
                    // try { // try from 00494338 to 0059434b has its CatchHandler @ 004945b8
      GUIView::AddAnimation(pGVar5,asStack_48);
      if ((local_40 != (long *)0x0) &&
         (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 0049435c to 00594367 has its CatchHandler @ 00494580
        (**(code **)(*local_40 + 0x10))(local_40);
        lVar3 = local_40[2];
        local_40[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
                    // try { // try from 00494388 to 005943c3 has its CatchHandler @ 00494524
          (**(code **)(*local_40 + 0x18))(local_40);
        }
      }
      if (*(long *)(this + 0x238) != 0) {
        *(undefined1 *)(*(long *)(this + 0x238) + 0xe4) = 1;
        *(undefined1 *)(*(long *)(this + 0x228) + 0xe4) = 1;
      }
    }
    else {
      *(undefined1 *)(lVar3 + 0xe4) = 1;
      *(undefined1 *)(*(long *)(this + 0x108) + 0xe4) = 0;
      pGVar4 = (GUIAnimation *)AnimateButtonsIn(0.0);
                    // try { // try from 004943c4 to 0059468f has its CatchHandler @ 0049424c
      *(undefined1 *)(*(long *)(this + 0x208) + 0xe4) = 1;
      *(undefined1 *)(*(long *)(this + 0x218) + 0xe4) = 1;
      pGVar5 = *(GUIView **)(this + 0x238);
      if (pGVar5 != (GUIView *)0x0) {
        pGVar5[0xe4] = (GUIView)0x0;
        *(undefined1 *)(*(long *)(this + 0x228) + 0xe4) = 0;
        GUIAnimation::AlphaAnimation(pGVar4,0.0,1.0,0.5);
        GUIView::RemoveAllAnimations(pGVar5);
        pGVar4 = (GUIAnimation *)GUIView::AddAnimation(pGVar5,asStack_48);
        plVar2 = local_40;
        if ((local_40 != (long *)0x0) &&
           (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
          pGVar4 = (GUIAnimation *)(**(code **)(*local_40 + 0x10))(local_40);
          lVar3 = plVar2[2];
          plVar2[2] = lVar3 + -1;
          if (lVar3 + -1 == 0) {
            pGVar4 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
        pGVar5 = *(GUIView **)(this + 0x228);
        GUIAnimation::AlphaAnimation(pGVar4,0.0,1.0,0.5);
        GUIView::RemoveAllAnimations(pGVar5);
        GUIView::AddAnimation(pGVar5,asStack_48);
        if ((local_40 != (long *)0x0) &&
           (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
          (**(code **)(*local_40 + 0x10))(local_40);
          lVar3 = local_40[2];
          local_40[2] = lVar3 + -1;
          if (lVar3 + -1 == 0) {
            (**(code **)(*local_40 + 0x18))(local_40);
          }
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuView::SetGoogleSignInVisible(bool)



// Caver::MainMenuView::SetGoogleSignInVisible(bool)
// source: libswordigo_v1.4.12.so.c:350615-350623 (impl)
// address: 0x00293dbd
void __thiscall Caver::MainMenuView::SetGoogleSignInVisible(MainMenuView *this,bool param_1)

{
  if (*(long *)(this + 0x268) != 0) {
    *(byte *)(*(long *)(this + 0x268) + 0xe4) = ~param_1 & 1U;
    *(byte *)(*(long *)(this + 0x278) + 0xe4) = ~param_1 & 1U;
  }
  return;
}


// Caver::MainMenuView::Update(float)
// source: libswordigo_v1.4.12.so.c:350629-350647 (impl)
// address: 0x00293dd5
void __thiscall Caver::MainMenuView::Update(MainMenuView *this,float param_1)

{
  int iVar1;
  long *plVar2;
  BadgeCountView *this_00;
  
  GUIView::Update((GUIView *)this,param_1);
  if (this[0xe9] != (MainMenuView)0x0) {
    CameraController::GotoTargetImmediately((CameraController *)(*(long *)(this + 0xf8) + 0x100));
    this[0xe9] = (MainMenuView)0x0;
  }
  this_00 = *(BadgeCountView **)(this + 0x288);
                    // catch() { ... } // from try @ 0049427c with catch @ 0049468c
  plVar2 = (long *)OnlineController::SharedController();
  iVar1 = (**(code **)(*plVar2 + 0xc0))();
  BadgeCountView::SetCount(this_00,iVar1);
  return;
}


// Caver::MainMenuView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:350976-350980 (impl)
undefined8 Caver::MainMenuView::CanBecomeFirstResponder(void)

{
  return 1;
}


