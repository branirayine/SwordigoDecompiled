// Caver::GameOverlayView::GameOverlayView()
// source: libswordigo_v1.4.12.so.c:388904-390420 (impl)
// address: 0x002abbed
void __thiscall Caver::GameOverlayView::GameOverlayView(GameOverlayView *this)

{
  map<> *this_00;
  GameOverlayView *pGVar1;
  GameOverlayView *pGVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  string *psVar7;
  OverlayMenuButton *this_01;
  GUILabel *pGVar8;
  FontLibrary *this_02;
  OverlayButton *this_03;
  ulong uVar9;
  ConsumableItemView *this_04;
  GUIView *pGVar10;
  HealthBar *this_05;
  ManaBar *this_06;
  TargetFrame *this_07;
  ExperienceBar *this_08;
  CoinBar *this_09;
  ItemOverlay *this_10;
  undefined8 *puVar11;
  intrusive_ptr *extraout_x1;
  intrusive_ptr *extraout_x1_00;
  intrusive_ptr *extraout_x1_01;
  intrusive_ptr *extraout_x1_02;
  intrusive_ptr *extraout_x1_03;
  intrusive_ptr *extraout_x1_04;
  intrusive_ptr *extraout_x1_05;
  intrusive_ptr *extraout_x1_06;
  intrusive_ptr *extraout_x1_07;
  intrusive_ptr *extraout_x1_08;
  intrusive_ptr *extraout_x1_09;
  intrusive_ptr *piVar12;
  intrusive_ptr *extraout_x1_10;
  long lVar13;
  long lVar14;
  int *piVar15;
  code *pcVar16;
  long *plVar17;
  GUIControl *pGVar18;
  long *plVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined1 auStack_148 [8];
  undefined8 local_140;
  code *pcStack_138;
  undefined8 uStack_130;
  GameOverlayView *local_128;
  long *local_120;
  long *local_118;
  code *local_110;
  undefined8 uStack_108;
  GameOverlayView *local_100;
  long local_e8;
  code *local_e0;
  undefined8 local_d8;
  long local_d0 [4];
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  long local_70 [2];
  
  lVar6 = tpidr_el0;
  local_70[1] = *(long *)(lVar6 + 0x28);
  GUIView::GUIView((GUIView *)this);
  this_00 = (map<> *)(this + 0x108);
  *(GameOverlayView **)(this + 0x128) = this + 0x110;
  *(undefined8 *)(this + 0x130) = 0;
  *(GameOverlayView **)(this + 0x120) = this + 0x110;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  this[0x13c] = (GameOverlayView)0x0;
  *(undefined4 *)(this + 0x138) = 0x3f800000;
  *(undefined ***)this = &PTR_TouchBegan_007cfb50;
  memset(this + 0x140,0,0x62);
  memset(this + 0x1a8,0,0xf0);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_110,"ui_controls_left",&local_120);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_110,0));
  GameInterfaceBuilder::ControlButtonWithImage((GameInterfaceBuilder *)&local_140,extraout_x1);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x148);
  *(long *)(this + 0x140) = local_e8;
  *(code **)(this + 0x148) = local_e0;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  if (((long *)local_140 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_140 + 8) + -1, *(int *)((long)local_140 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_140 + 8))();
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 004d2504 with catch @ 004d24d4
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x140) + 0xe7) = 1;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_110,"ui_controls_right",&local_120);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_110,0));
  GameInterfaceBuilder::ControlButtonWithImage((GameInterfaceBuilder *)&local_140,extraout_x1_00);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x158);
  *(long *)(this + 0x150) = local_e8;
  *(code **)(this + 0x158) = local_e0;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  if (((long *)local_140 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_140 + 8) + -1, *(int *)((long)local_140 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_140 + 8))();
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 004d24f0 to 005d2503 has its CatchHandler @ 004d2528
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x150) + 0xe7) = 1;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_110,"ui_controls_jump",&local_120);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_110,0));
  GameInterfaceBuilder::ControlButtonWithImage((GameInterfaceBuilder *)&local_140,extraout_x1_01);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x168);
  *(long *)(this + 0x160) = local_e8;
  *(code **)(this + 0x168) = local_e0;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  if (((long *)local_140 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_140 + 8) + -1, *(int *)((long)local_140 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_140 + 8))();
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_110,"ui_controls_swing",&local_120);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_110,0));
  GameInterfaceBuilder::ControlButtonWithImage((GameInterfaceBuilder *)&local_140,extraout_x1_02);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x178);
  *(long *)(this + 0x170) = local_e8;
  *(code **)(this + 0x178) = local_e0;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  if (((long *)local_140 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_140 + 8) + -1, *(int *)((long)local_140 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_140 + 8))();
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_110,"ui_controls_handle",&local_120);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_110,0));
  GameInterfaceBuilder::ControlButtonWithImage((GameInterfaceBuilder *)&local_140,extraout_x1_03);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x188);
  *(long *)(this + 0x180) = local_e8;
  *(code **)(this + 0x188) = local_e0;
  piVar12 = extraout_x1_04;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    piVar12 = extraout_x1_05;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
      piVar12 = extraout_x1_06;
    }
  }
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
    piVar12 = extraout_x1_07;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
      piVar12 = extraout_x1_08;
    }
  }
  if (((long *)local_140 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_140 + 8) + -1, *(int *)((long)local_140 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_140 + 8))();
    piVar12 = extraout_x1_09;
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
      piVar12 = extraout_x1_10;
    }
  }
  *(undefined1 *)(*(long *)(this + 0x180) + 0xe4) = 1;
  local_140 = (undefined1 *)0x0;
  GameInterfaceBuilder::ControlButtonWithImage((GameInterfaceBuilder *)&local_140,piVar12);
  if (local_e0 != (code *)0x0) {
    *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x198);
  *(long *)(this + 400) = local_e8;
  *(code **)(this + 0x198) = local_e0;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
                    // catch() { ... } // from try @ 004d0ba0 with catch @ 004d0b70
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
                    // try { // try from 004d0b8c to 005d0b9f has its CatchHandler @ 004d0bc4
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
                    // try { // try from 004d0ba0 to 005d0bc7 has its CatchHandler @ 004d0b70
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
                    // catch() { ... } // from try @ 004d0b8c with catch @ 004d0bc4
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
                    // catch() { ... } // from try @ 004d0c38 with catch @ 004d0bf4
  if (((long *)local_140 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_140 + 8) + -1, *(int *)((long)local_140 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_140 + 8))();
  }
  *(undefined1 *)(*(long *)(this + 400) + 0xe4) = 1;
                    // try { // try from 004d0c1c to 005d0c1f has its CatchHandler @ 004d0c2c
  this_01 = operator_new(0x220);
  OverlayMenuButton::OverlayMenuButton(this_01);
                    // catch() { ... } // from try @ 004d0c1c with catch @ 004d0c2c
                    // try { // try from 004d0c30 to 005d0c37 has its CatchHandler @ 004d0c40
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e8,this_01);
                    // try { // try from 004d0c38 to 005d0c43 has its CatchHandler @ 004d0bf4
  lVar13 = *(long *)(this + 0x1c8);
  plVar17 = *(long **)(this + 0x1d0);
                    // catch() { ... } // from try @ 004d0c30 with catch @ 004d0c40
                    // try { // try from 004d0c44 to 005d0c8b has its CatchHandler @ 004d0c44
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0c44 with catch @ 004d0c44
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0ca8 with catch @ 004d0c44
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0d64 with catch @ 004d0c44
  *(long *)(this + 0x1c8) = local_e8;
  *(code **)(this + 0x1d0) = local_e0;
  local_e8 = lVar13;
  local_e0 = (code *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // try { // try from 004d0c8c to 005d0ca7 has its CatchHandler @ 004d0d58
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x1c8));
  this_02 = (FontLibrary *)FontLibrary::sharedLibrary();
                    // try { // try from 004d0ca8 to 005d0d5b has its CatchHandler @ 004d0c44
  FontLibrary::DefaultFont(this_02);
  if (local_e8 != *(long *)(pGVar8 + 0xf0)) {
    if (local_e0 != (code *)0x0) {
      *(long *)((long)local_e0 + 8) = *(long *)((long)local_e0 + 8) + 1;
    }
    plVar17 = *(long **)(pGVar8 + 0xf8);
    *(long *)(pGVar8 + 0xf0) = local_e8;
    *(code **)(pGVar8 + 0xf8) = local_e0;
    if ((plVar17 != (long *)0x0) &&
       (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar13 = plVar17[2];
      plVar17[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  pcVar16 = local_e0;
  if ((local_e0 != (code *)0x0) &&
     (lVar13 = *(long *)((long)local_e0 + 8), *(long *)((long)local_e0 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_e0 + 0x10))(local_e0);
    lVar13 = *(long *)((long)pcVar16 + 0x10);
    *(long *)((long)pcVar16 + 0x10) = lVar13 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0c8c with catch @ 004d0d58
    if (lVar13 + -1 == 0) {
                    // try { // try from 004d0d5c to 005d0d63 has its CatchHandler @ 004d0d6c
                    // try { // try from 004d0d64 to 005d0d6f has its CatchHandler @ 004d0c44
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d0d5c with catch @ 004d0d6c
  pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x1c8));
                    // catch() { ... } // from try @ 004d0dac with catch @ 004d0d88
  if ((((pGVar8[0x108] != (GUILabel)0xff) || (pGVar8[0x109] != (GUILabel)0xff)) ||
      (pGVar8[0x10a] != (GUILabel)0xff)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
                    // try { // try from 004d0da8 to 005d0dab has its CatchHandler @ 004d0dbc
    plVar17 = *(long **)(pGVar8 + 0x118);
                    // try { // try from 004d0dac to 005d0dcf has its CatchHandler @ 004d0d88
    *(undefined4 *)(pGVar8 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar8 + 0x110) = 0;
    *(undefined8 *)(pGVar8 + 0x118) = 0;
                    // catch() { ... } // from try @ 004d0da8 with catch @ 004d0dbc
    if ((plVar17 != (long *)0x0) &&
       (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar13 = plVar17[2];
      plVar17[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_e8,"ui_skill_toggle_button",&local_110);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_e8,0));
  if ((undefined8 *)(local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)(local_e8 + -8);
    do {
      iVar5 = *piVar15;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar4) {
        *piVar15 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_e8 + -0x18));
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_e8,"ui_skill_toggle_button_pressed",&local_110);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_e8,0));
  if ((undefined8 *)(local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)(local_e8 + -8);
    do {
      iVar5 = *piVar15;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar4) {
        *piVar15 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_e8 + -0x18));
                    // catch() { ... } // from try @ 004d2668 with catch @ 004d25a0
    }
  }
  this_03 = operator_new(0x1f0);
  OverlayButton::OverlayButton(this_03);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e8,this_03);
  lVar13 = *(long *)(this + 0x1b8);
  plVar17 = *(long **)(this + 0x1c0);
  *(long *)(this + 0x1b8) = local_e8;
  *(code **)(this + 0x1c0) = local_e0;
  local_e8 = lVar13;
  local_e0 = (code *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x1b8),0,&local_118);
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x1b8),1,&local_120);
  local_e0 = *(code **)((long)local_118 + 0x54);
  local_e8 = 0;
  GUIView::SetFrame(*(GUIView **)(this + 0x1b8),(Rectangle *)&local_e8);
  lVar13 = *(long *)(this + 0x1b8);
  uVar21 = NEON_fmov(0xc1a00000,4);
  *(undefined8 *)(lVar13 + 0x94) = uVar21;
  *(ulong *)(lVar13 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar13 + 0x7c) >> 0x20) + 20.0,
                (float)*(undefined8 *)(lVar13 + 0x7c) + 40.0);
  *(undefined1 *)(*(long *)(this + 0x1b8) + 0xe4) = 1;
  local_e8 = *(long *)(this + 0x140);
  pcStack_138 = *(code **)(this + 0x148);
  local_e0 = pcStack_138;
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  local_d8 = *(undefined8 *)(this + 0x150);
  local_d0[0] = *(long *)(this + 0x158);
  if (local_d0[0] != 0) {
    *(long *)(local_d0[0] + 8) = *(long *)(local_d0[0] + 8) + 1;
  }
  local_d0[1] = *(undefined8 *)(this + 0x160);
  local_d0[2] = *(long *)(this + 0x168);
  if (local_d0[2] != 0) {
    *(long *)(local_d0[2] + 8) = *(long *)(local_d0[2] + 8) + 1;
  }
  local_d0[3] = *(undefined8 *)(this + 0x170);
  local_b0 = *(long *)(this + 0x178);
  if (local_b0 != 0) {
    *(long *)(local_b0 + 8) = *(long *)(local_b0 + 8) + 1;
  }
  local_a8 = *(undefined8 *)(this + 0x180);
  local_a0 = *(long *)(this + 0x188);
  if (local_a0 != 0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  local_98 = *(undefined8 *)(this + 400);
  local_90 = *(long *)(this + 0x198);
  if (local_90 != 0) {
    *(long *)(local_90 + 8) = *(long *)(local_90 + 8) + 1;
  }
  local_88 = *(undefined8 *)(this + 0x1b8);
  local_80 = *(long *)(this + 0x1c0);
  if (local_80 != 0) {
    *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + 1;
  }
  local_78 = *(undefined8 *)(this + 0x1c8);
  local_70[0] = *(long *)(this + 0x1d0);
  if (local_70[0] != 0) {
    *(long *)(local_70[0] + 8) = *(long *)(local_70[0] + 8) + 1;
  }
  uVar20 = 0;
  pGVar1 = this + 0x248;
  pGVar2 = this + 0x288;
  plVar17 = &local_e8;
  while( true ) {
    local_140 = (undefined1 *)*plVar17;
    pcVar16 = *(code **)(*(long *)this + 0x60);
    if (pcStack_138 != (code *)0x0) {
      *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
    }
    (*pcVar16)(this,&local_140);
    pcVar16 = pcStack_138;
    if ((pcStack_138 != (code *)0x0) &&
       (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
       lVar13 + -1 == 0)) {
      (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
      lVar13 = *(long *)(pcVar16 + 0x10);
      *(long *)(pcVar16 + 0x10) = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
      }
    }
    pGVar18 = (GUIControl *)*plVar17;
    local_140 = (undefined1 *)0x0;
    uStack_108 = 0;
    local_110 = ButtonHighlightChanged;
    local_100 = this;
    uVar9 = boost::detail::function::has_empty_target(&local_110);
    if ((uVar9 & 1) == 0) {
      local_128 = local_100;
      uStack_130 = uStack_108;
      pcStack_138 = local_110;
      local_140 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      local_140 = (undefined1 *)0x0;
    }
    GUIControl::AddTargetActionForControlEvent(pGVar18,this,&local_140,0x200000);
    if (local_140 != (undefined1 *)0x0) {
      if ((((ulong)local_140 & 1) == 0) &&
         (*(code **)((ulong)local_140 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_140 & 0xfffffffffffffffe))(&pcStack_138,&pcStack_138,2);
      }
      local_140 = (undefined1 *)0x0;
    }
    if (6 < uVar20) break;
    pcStack_138 = (code *)plVar17[3];
    uVar20 = uVar20 + 1;
    plVar17 = plVar17 + 2;
  }
  this_04 = operator_new(0x1f0);
  ConsumableItemView::ConsumableItemView(this_04);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_04);
  uVar21 = *(undefined8 *)(this + 0x1d8);
  pcVar16 = *(code **)(this + 0x1e0);
  *(undefined1 **)(this + 0x1d8) = local_140;
  *(code **)(this + 0x1e0) = pcStack_138;
  pcStack_138 = pcVar16;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 004d123c with catch @ 004d120c
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  pGVar18 = *(GUIControl **)(this + 0x1d8);
                    // try { // try from 004d1228 to 005d123b has its CatchHandler @ 004d1260
  local_140 = (undefined1 *)0x0;
  uStack_108 = 0;
  local_110 = ButtonHighlightChanged;
  local_100 = this;
  uVar20 = boost::detail::function::has_empty_target(&local_110);
                    // try { // try from 004d123c to 005d1263 has its CatchHandler @ 004d120c
  if ((uVar20 & 1) == 0) {
    local_128 = local_100;
    uStack_130 = uStack_108;
    pcStack_138 = local_110;
    local_140 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_140 = (undefined1 *)0x0;
  }
                    // catch() { ... } // from try @ 004d1228 with catch @ 004d1260
  GUIControl::AddTargetActionForControlEvent(pGVar18,this,&local_140,0x200000);
  if (((local_140 != (undefined1 *)0x0) && (((ulong)local_140 & 1) == 0)) &&
     (*(code **)((ulong)local_140 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_140 & 0xfffffffffffffffe))(&pcStack_138,&pcStack_138,2);
  }
                    // catch() { ... } // from try @ 004d1300 with catch @ 004d12ac
  local_140 = *(undefined1 **)(this + 0x1d8);
  pcVar16 = *(code **)(*(long *)this + 0x60);
  pcStack_138 = *(code **)(this + 0x1e0);
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  (*pcVar16)(this,&local_140);
  pcVar16 = pcStack_138;
                    // try { // try from 004d12e4 to 005d12e7 has its CatchHandler @ 004d12f4
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
                    // catch() { ... } // from try @ 004d12e4 with catch @ 004d12f4
                    // try { // try from 004d12f8 to 005d12ff has its CatchHandler @ 004d1308
                    // try { // try from 004d1300 to 005d130b has its CatchHandler @ 004d12ac
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
                    // catch() { ... } // from try @ 004d12f8 with catch @ 004d1308
                    // try { // try from 004d130c to 005d1353 has its CatchHandler @ 004d130c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d130c with catch @ 004d130c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1370 with catch @ 004d130c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1480 with catch @ 004d130c
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  pGVar10 = operator_new(0xf0);
  GUIView::GUIView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,pGVar10);
  uVar21 = *(undefined8 *)(this + 0x288);
  *(undefined1 **)(this + 0x288) = local_140;
                    // try { // try from 004d1354 to 005d136f has its CatchHandler @ 004d1474
  pcVar16 = *(code **)(this + 0x290);
  *(code **)(this + 0x290) = pcStack_138;
  local_140 = (undefined1 *)uVar21;
  pcStack_138 = pcVar16;
                    // try { // try from 004d1370 to 005d1477 has its CatchHandler @ 004d130c
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  lVar13 = *(long *)pGVar2;
  if (*(int *)(lVar13 + 0x70) != 0x12) {
    plVar17 = *(long **)(lVar13 + 0x58);
    *(undefined4 *)(lVar13 + 0x70) = 0x12;
    if ((plVar17 != (long *)0x0) && (0.001 < *(float *)((long)plVar17 + 0x8c))) {
      (**(code **)(*plVar17 + 0x58))();
      lVar13 = *(long *)pGVar2;
    }
  }
  *(undefined1 *)(lVar13 + 0xe5) = 0;
  (**(code **)(*(long *)this + 0x60))(this,pGVar2);
  this_05 = operator_new(0x1b0);
  HealthBar::HealthBar(this_05);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_05);
  uVar21 = *(undefined8 *)(this + 0x1e8);
  pcVar16 = *(code **)(this + 0x1f0);
  *(undefined1 **)(this + 0x1e8) = local_140;
  *(code **)(this + 0x1f0) = pcStack_138;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    pcStack_138 = pcVar16;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1354 with catch @ 004d1474
                    // try { // try from 004d1478 to 005d147f has its CatchHandler @ 004d1488
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
                    // try { // try from 004d1480 to 005d148b has its CatchHandler @ 004d130c
  plVar17 = *(long **)(this + 0x288);
  local_140 = *(undefined1 **)(this + 0x1e8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1478 with catch @ 004d1488
                    // catch() { ... } // from try @ 004d1518 with catch @ 004d148c
                    // catch() { ... } // from try @ 004d15a0 with catch @ 004d148c
  pcVar16 = *(code **)(*plVar17 + 0x60);
  pcStack_138 = *(code **)(this + 0x1f0);
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  (*pcVar16)(plVar17,&local_140);
  pcVar16 = pcStack_138;
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  this_06 = operator_new(0x108);
  ManaBar::ManaBar(this_06);
                    // try { // try from 004d1514 to 005d1517 has its CatchHandler @ 004d1594
                    // try { // try from 004d1518 to 005d1597 has its CatchHandler @ 004d148c
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_06);
  uVar21 = *(undefined8 *)(this + 0x1f8);
  pcVar16 = *(code **)(this + 0x200);
  *(undefined1 **)(this + 0x1f8) = local_140;
  *(code **)(this + 0x200) = pcStack_138;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    pcStack_138 = pcVar16;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  plVar17 = *(long **)(this + 0x1b8);
  local_140 = *(undefined1 **)(this + 0x1f8);
  pcVar16 = *(code **)(*plVar17 + 0x60);
  pcStack_138 = *(code **)(this + 0x200);
                    // catch() { ... } // from try @ 004d1514 with catch @ 004d1594
  if (pcStack_138 != (code *)0x0) {
                    // try { // try from 004d1598 to 005d159f has its CatchHandler @ 004d15a8
                    // try { // try from 004d15a0 to 005d15ab has its CatchHandler @ 004d148c
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
                    // catch() { ... } // from try @ 004d1598 with catch @ 004d15a8
  (*pcVar16)(plVar17,&local_140);
  pcVar16 = pcStack_138;
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  uVar21 = *(undefined8 *)(this + 0x1f8);
  plVar17 = *(long **)(this + 0x200);
  lVar13 = *(long *)(this + 0x1b8);
  if (plVar17 != (long *)0x0) {
    plVar17[1] = plVar17[1] + 2;
  }
  plVar19 = *(long **)(lVar13 + 0x1e8);
  *(undefined8 *)(lVar13 + 0x1e0) = uVar21;
  *(long **)(lVar13 + 0x1e8) = plVar17;
  if ((plVar19 != (long *)0x0) && (lVar13 = plVar19[1], plVar19[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar19 + 0x10))(plVar19);
    lVar13 = plVar19[2];
    plVar19[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 004d16b0 with catch @ 004d169c
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  lVar13 = *(long *)(this + 0x1b8);
                    // try { // try from 004d16ac to 005d16af has its CatchHandler @ 004d16c0
                    // try { // try from 004d16b0 to 005d16d3 has its CatchHandler @ 004d169c
  pcStack_138 = *(code **)(*(GUIView **)(this + 0x1f8) + 0x7c);
                    // catch() { ... } // from try @ 004d16ac with catch @ 004d16c0
  local_140 = (undefined1 *)
              CONCAT44(*(float *)(lVar13 + 0x88) + *(float *)(lVar13 + 0x90) + -1.0,
                       -((SUB84(pcStack_138,0) - *(float *)(lVar13 + 0x8c)) + -3.0));
  GUIView::SetFrame(*(GUIView **)(this + 0x1f8),(Rectangle *)&local_140);
  this_07 = operator_new(0x310);
  TargetFrame::TargetFrame(this_07);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_07);
  uVar21 = *(undefined8 *)(this + 0x208);
  *(undefined1 **)(this + 0x208) = local_140;
  pcVar16 = *(code **)(this + 0x210);
  *(code **)(this + 0x210) = pcStack_138;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    pcStack_138 = pcVar16;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  plVar17 = *(long **)(this + 0x288);
  local_140 = *(undefined1 **)(this + 0x208);
  pcVar16 = *(code **)(*plVar17 + 0x60);
  pcStack_138 = *(code **)(this + 0x210);
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  (*pcVar16)(plVar17,&local_140);
  pcVar16 = pcStack_138;
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  this_08 = operator_new(0x410);
  ExperienceBar::ExperienceBar(this_08);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_08);
  uVar21 = *(undefined8 *)(this + 0x218);
  *(undefined1 **)(this + 0x218) = local_140;
  pcVar16 = *(code **)(this + 0x220);
  *(code **)(this + 0x220) = pcStack_138;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    pcStack_138 = pcVar16;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  local_140 = *(undefined1 **)(this + 0x218);
  *(undefined2 *)((long)local_140 + 0x3f8) = 0x101;
  plVar17 = *(long **)(this + 0x288);
  pcVar16 = *(code **)(*plVar17 + 0x60);
  pcStack_138 = *(code **)(this + 0x220);
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  (*pcVar16)(plVar17,&local_140);
  pcVar16 = pcStack_138;
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  pGVar10 = operator_new(0xf0);
  GUIView::GUIView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,pGVar10);
  uVar21 = *(undefined8 *)(this + 0x248);
  *(undefined1 **)(this + 0x248) = local_140;
  pcVar16 = *(code **)(this + 0x250);
  *(code **)(this + 0x250) = pcStack_138;
  local_140 = (undefined1 *)uVar21;
  pcStack_138 = pcVar16;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  *(undefined1 *)(*(long *)pGVar1 + 0xe5) = 0;
  (**(code **)(**(long **)pGVar2 + 0x60))(*(long **)pGVar2,pGVar1);
  this_09 = operator_new(0x178);
  CoinBar::CoinBar(this_09);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_09);
  uVar21 = *(undefined8 *)(this + 0x238);
  *(undefined1 **)(this + 0x238) = local_140;
  pcVar16 = *(code **)(this + 0x240);
  *(code **)(this + 0x240) = pcStack_138;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    pcStack_138 = pcVar16;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  plVar17 = *(long **)(this + 0x248);
  local_140 = *(undefined1 **)(this + 0x238);
  pcVar16 = *(code **)(*plVar17 + 0x60);
  pcStack_138 = *(code **)(this + 0x240);
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  (*pcVar16)(plVar17,&local_140);
  pcVar16 = pcStack_138;
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  this_10 = operator_new(0x2f0);
  ItemOverlay::ItemOverlay(this_10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_140,this_10);
  uVar21 = *(undefined8 *)(this + 0x228);
  *(undefined1 **)(this + 0x228) = local_140;
  pcVar16 = *(code **)(this + 0x230);
  *(code **)(this + 0x230) = pcStack_138;
  if ((pcVar16 != (code *)0x0) &&
     (lVar13 = *(long *)(pcVar16 + 8), *(long *)(pcVar16 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    local_140 = (undefined1 *)uVar21;
    pcStack_138 = pcVar16;
    (**(code **)(*(long *)pcVar16 + 0x10))(pcVar16);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  plVar17 = *(long **)(this + 0x248);
  local_140 = *(undefined1 **)(this + 0x228);
  pcVar16 = *(code **)(*plVar17 + 0x60);
  pcStack_138 = *(code **)(this + 0x230);
  if (pcStack_138 != (code *)0x0) {
    *(long *)(pcStack_138 + 8) = *(long *)(pcStack_138 + 8) + 1;
  }
  (*pcVar16)(plVar17,&local_140);
  pcVar16 = pcStack_138;
  if ((pcStack_138 != (code *)0x0) &&
     (lVar13 = *(long *)(pcStack_138 + 8), *(long *)(pcStack_138 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_138 + 0x10))(pcStack_138);
    lVar13 = *(long *)(pcVar16 + 0x10);
    *(long *)(pcVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*(long *)pcVar16 + 0x18))(pcVar16);
    }
  }
  local_140 = (undefined1 *)NEON_fmov(0x40a00000,4);
  pcStack_138 = *(code **)(*(GUIView **)(this + 0x228) + 0x7c);
  GUIView::SetFrame(*(GUIView **)(this + 0x228),(Rectangle *)&local_140);
  pcStack_138 = *(code **)(*(GUIView **)(this + 0x238) + 0x7c);
  local_140 = (undefined1 *)
              CONCAT44(*(float *)(*(long *)(this + 0x228) + 0x78) +
                       *(float *)(*(long *)(this + 0x228) + 0x80),0x40a00000);
  GUIView::SetFrame(*(GUIView **)(this + 0x238),(Rectangle *)&local_140);
  pcStack_138 = *(code **)(*(long *)(this + 0x228) + 0x7c);
  local_140 = *(undefined1 **)(*(long *)(this + 0x228) + 0x74);
  Rectangle::RectangleByOutsetting((Rectangle *)(*(long *)(this + 0x238) + 0x74),5.0);
  Rectangle::ExpandToincludeRectangle((Rectangle *)&local_140,(Rectangle *)&local_110);
  pGVar10 = *(GUIView **)pGVar1;
  Rectangle::RectangleByOutsetting((Rectangle *)&local_140,5.0);
  GUIView::SetFrame(pGVar10,(Rectangle *)&local_110);
  FUN_00666bb8(&local_110,"left",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x140);
  lVar13 = *(long *)(this + 0x148);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 004d1ccc with catch @ 004d1c9c
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
                    // try { // try from 004d1cb8 to 005d1ccb has its CatchHandler @ 004d1cf0
  FUN_00666bb8(&local_110,"right",auStack_148);
                    // try { // try from 004d1ccc to 005d1cf3 has its CatchHandler @ 004d1c9c
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x150);
  lVar13 = *(long *)(this + 0x158);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
                    // catch() { ... } // from try @ 004d1cb8 with catch @ 004d1cf0
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
                    // catch() { ... } // from try @ 004d1d58 with catch @ 004d1d18
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
                    // try { // try from 004d1d3c to 005d1d3f has its CatchHandler @ 004d1d4c
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 004d1d3c with catch @ 004d1d4c
                    // try { // try from 004d1d50 to 005d1d57 has its CatchHandler @ 004d1d60
  FUN_00666bb8(&local_110,"jump",auStack_148);
                    // try { // try from 004d1d58 to 005d1d63 has its CatchHandler @ 004d1d18
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
                    // catch() { ... } // from try @ 004d1d50 with catch @ 004d1d60
  uVar21 = *(undefined8 *)(this + 0x160);
  lVar13 = *(long *)(this + 0x168);
                    // try { // try from 004d1d64 to 005d1dab has its CatchHandler @ 004d1d64
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1d64 with catch @ 004d1d64
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1dc8 with catch @ 004d1d64
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1e84 with catch @ 004d1d64
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
                    // try { // try from 004d1dac to 005d1dc7 has its CatchHandler @ 004d1e78
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
                    // try { // try from 004d1dc8 to 005d1e7b has its CatchHandler @ 004d1d64
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
                    // try { // try from 004d25f8 to 005d25fb has its CatchHandler @ 004d260c
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,"swing",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x170);
  lVar13 = *(long *)(this + 0x178);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,"skill",auStack_148);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1dac with catch @ 004d1e78
                    // try { // try from 004d1e7c to 005d1e83 has its CatchHandler @ 004d1e8c
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 400);
  lVar13 = *(long *)(this + 0x198);
                    // try { // try from 004d1e84 to 005d1e8f has its CatchHandler @ 004d1d64
  if (lVar13 != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d1e7c with catch @ 004d1e8c
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
                    // catch() { ... } // from try @ 004d1ecc with catch @ 004d1ea8
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
                    // try { // try from 004d1ec8 to 005d1ecb has its CatchHandler @ 004d1edc
    plVar17[2] = lVar13 + -1;
                    // try { // try from 004d1ecc to 005d1eef has its CatchHandler @ 004d1ea8
    if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 004d1ec8 with catch @ 004d1edc
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
                    // try { // try from 004d2634 to 005d2637 has its CatchHandler @ 004d2674
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,"skillToggle",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x1b8);
  lVar13 = *(long *)(this + 0x1c0);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
                    // try { // try from 004d2660 to 005d2667 has its CatchHandler @ 004d2670
    pcVar16 = local_110 + -8;
    do {
                    // try { // try from 004d2668 to 005d2677 has its CatchHandler @ 004d25a0
      iVar5 = *(int *)pcVar16;
                    // catch() { ... } // from try @ 004d2660 with catch @ 004d2670
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 004d2634 with catch @ 004d2674
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d26c0 with catch @ 004d2810
    }
  }
  FUN_00666bb8(&local_110,"menu",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x1c8);
  lVar13 = *(long *)(this + 0x1d0);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d2814 with catch @ 004d2824
    if (iVar5 < 1) {
                    // catch() { ... } // from try @ 004d28e8 with catch @ 004d2828
                    // catch() { ... } // from try @ 004d29f0 with catch @ 004d2828
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,"consumables",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x1d8);
  lVar13 = *(long *)(this + 0x1e0);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,"health",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  uVar21 = *(undefined8 *)(this + 0x1e8);
  lVar13 = *(long *)(this + 0x1f0);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
                    // try { // try from 004d26dc to 005d2813 has its CatchHandler @ 004d2678
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,&DAT_006920ef,auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  lVar13 = *(long *)(this + 0x220);
  uVar21 = *(undefined8 *)(this + 0x218);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,&DAT_00695cce,auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  lVar13 = *(long *)(this + 0x210);
  uVar21 = *(undefined8 *)(this + 0x208);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  FUN_00666bb8(&local_110,"items",auStack_148);
  puVar11 = (undefined8 *)std::map<>::operator[](this_00,(string *)&local_110);
  lVar13 = *(long *)(this + 0x250);
  uVar21 = *(undefined8 *)(this + 0x248);
  if (lVar13 != 0) {
    *(long *)(lVar13 + 8) = *(long *)(lVar13 + 8) + 1;
  }
  plVar17 = (long *)puVar11[1];
  *puVar11 = uVar21;
  puVar11[1] = lVar13;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_110 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar16 = local_110 + -8;
    do {
      iVar5 = *(int *)pcVar16;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar16,0x10);
      if (bVar4) {
        *(int *)pcVar16 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete(local_110 + -0x18);
    }
  }
  lVar13 = 0;
  do {
    plVar17 = *(long **)((long)local_70 + lVar13);
    if ((plVar17 != (long *)0x0) &&
       (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar14 = plVar17[2];
      plVar17[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    lVar13 = lVar13 + -0x10;
  } while (lVar13 != -0x80);
  if ((local_120 != (long *)0x0) &&
     (iVar5 = (int)local_120[1] + -1, *(int *)(local_120 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_120 + 8))();
  }
  if ((local_118 != (long *)0x0) &&
     (iVar5 = (int)local_118[1] + -1, *(int *)(local_118 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_118 + 8))();
  }
  if (*(long *)(lVar6 + 0x28) != local_70[1]) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004d3d84)


// Caver::GameOverlayView::ButtonHighlightChanged(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:390428-390491 (impl)
// address: 0x002accb9
void Caver::GameOverlayView::ButtonHighlightChanged(void *param_1,GUIEvent *param_2)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  long *plVar2;
  
  if (*(GUIEvent **)((long)param_1 + 0x140) == param_2) {
    iVar1 = 1;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x150) == param_2) {
    iVar1 = 2;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x160) == param_2) {
    iVar1 = 3;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x170) == param_2) {
    iVar1 = 4;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x180) == param_2) {
    iVar1 = 5;
  }
  else if (*(GUIEvent **)((long)param_1 + 400) == param_2) {
    iVar1 = 6;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x1b8) == param_2) {
    iVar1 = 7;
  }
  else if (*(GUIEvent **)((long)param_1 + 0x1c8) == param_2) {
    iVar1 = 8;
  }
  else {
    iVar1 = 9;
    if (*(GUIEvent **)((long)param_1 + 0x1d8) != param_2) {
      iVar1 = 0;
    }
    if (iVar1 == 0) {
      return;
    }
  }
  plVar2 = *(long **)((long)param_1 + 0xf0);
  if (plVar2 == (long *)0x0) {
    return;
  }
  if (((byte)param_2[0x120] & 1) == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 8);
  }
  else {
    if (*(char *)((long)param_1 + 0x13c) != '\0') {
      *(undefined1 *)((long)param_1 + 0x13c) = 0;
      (*(GUIEvent **)((long)param_1 + 0x140))[0x124] = (GUIEvent)0x0;
      *(undefined1 *)(*(long *)((long)param_1 + 0x150) + 0x124) = 0;
      *(undefined1 *)(*(long *)((long)param_1 + 0x170) + 0x124) = 0;
      *(undefined1 *)(*(long *)((long)param_1 + 0x160) + 0x124) = 0;
      *(undefined1 *)(*(long *)((long)param_1 + 400) + 0x124) = 0;
      *(undefined1 *)(*(long *)((long)param_1 + 0x180) + 0x124) = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)*plVar2;
  }
                    // WARNING: Could not recover jumptable at 0x004d3d3c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(plVar2,iVar1);
  return;
}


// Caver::GameOverlayView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:390650-390870 (impl)
// address: 0x002ad125
void __thiscall Caver::GameOverlayView::InitWithGameState(GameOverlayView *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  GameOverlayView GVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  GameOverlayView *this_00;
  long lVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  string *psVar11;
  long local_70;
  long *plStack_68;
  long local_60;
  long *local_58;
  long local_48;
  
                    // catch() { ... } // from try @ 004d41b4 with catch @ 004d41ec
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar10 = *(long **)(this + 0x100);
  *(undefined8 *)(this + 0xf8) = uVar1;
  *(long *)(this + 0x100) = lVar7;
  this_00 = this;
  if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x10))(plVar10);
    lVar7 = plVar10[2];
    plVar10[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // catch() { ... } // from try @ 004d4338 with catch @ 004d4268
  lVar7 = *(long *)(*(long *)param_1 + 0x68);
  plVar10 = *(long **)(*(long *)param_1 + 0x70);
  if ((plVar10 != (long *)0x0) && (plVar10[1] == 0)) {
    this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if (lVar7 != 0) {
    local_60 = *(long *)(*(long *)param_1 + 0x68);
    plVar10 = *(long **)(*(long *)param_1 + 0x70);
    if (plVar10 != (long *)0x0) {
      plVar10[1] = plVar10[1] + 1;
    }
    local_58 = plVar10;
    this_00 = (GameOverlayView *)SetCurrentSkill(this,(shared_ptr *)&local_60);
                    // try { // try from 004d42c8 to 005d42cb has its CatchHandler @ 004d42dc
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
                    // catch() { ... } // from try @ 004d42c8 with catch @ 004d42dc
      this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // try { // try from 004d4304 to 005d4307 has its CatchHandler @ 004d4344
        this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  if (this[0x1a0] == (GameOverlayView)0x0) {
                    // try { // try from 004d4348 to 005d438f has its CatchHandler @ 004d4348
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d4348 with catch @ 004d4348
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d43ac with catch @ 004d4348
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d45b4 with catch @ 004d4348
    lVar7 = *(long *)(this + 0xf8);
    *(bool *)(*(long *)(this + 0x1b8) + 0xe4) =
         (int)((ulong)(*(long *)(lVar7 + 0x58) - *(long *)(lVar7 + 0x50)) >> 4) == 0;
    GVar2 = this[0x1a1];
    *(byte *)(*(long *)(this + 0x180) + 0xe4) = (byte)GVar2 ^ 1;
    lVar8 = *(long *)(this + 0x170);
    if (GVar2 == (GameOverlayView)0x0) {
      this_00 = (GameOverlayView *)CharacterState::AnyItemOfType(&local_60,lVar7 + 0x10,1);
      plVar10 = local_58;
                    // try { // try from 004d45e4 to 005d45e7 has its CatchHandler @ 004d4650
      *(bool *)(lVar8 + 0xe4) = local_60 == 0;
      if ((local_58 != (long *)0x0) &&
         (lVar7 = local_58[1], local_58[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // try { // try from 004d460c to 005d4613 has its CatchHandler @ 004d46b0
        this_00 = (GameOverlayView *)(**(code **)(*local_58 + 0x10))(local_58);
        lVar7 = plVar10[2];
                    // try { // try from 004d4614 to 005d4677 has its CatchHandler @ 004d45c0
        plVar10[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          this_00 = (GameOverlayView *)(**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
    }
    else {
      *(undefined1 *)(lVar8 + 0xe4) = 1;
    }
  }
  else {
                    // try { // try from 004d4330 to 005d4337 has its CatchHandler @ 004d4340
    *(undefined1 *)(*(long *)(this + 0x1b8) + 0xe4) = 1;
                    // try { // try from 004d4338 to 005d4347 has its CatchHandler @ 004d4268
    *(undefined1 *)(*(long *)(this + 0x180) + 0xe4) = 1;
                    // catch() { ... } // from try @ 004d4330 with catch @ 004d4340
    *(undefined1 *)(*(long *)(this + 0x170) + 0xe4) = 1;
                    // catch() { ... } // from try @ 004d4304 with catch @ 004d4344
  }
  GameOptions::sharedOptions((GameOptions *)this_00);
  lVar7 = local_60;
                    // try { // try from 004d4390 to 005d43ab has its CatchHandler @ 004d45a8
  iVar6 = CurrentDeviceType();
  plVar10 = (long *)(lVar7 + 0x40);
  if (iVar6 != 1) {
    plVar10 = (long *)(lVar7 + 0x30);
  }
  lVar7 = *plVar10;
  plVar10 = (long *)plVar10[1];
                    // try { // try from 004d43ac to 005d45ab has its CatchHandler @ 004d4348
  if ((plVar10 != (long *)0x0) && (plVar10[1] == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  lVar8 = local_60;
  if (lVar7 != 0) {
    iVar6 = CurrentDeviceType();
    plVar10 = (long *)(lVar8 + 0x40);
    if (iVar6 != 1) {
      plVar10 = (long *)(lVar8 + 0x30);
    }
    local_70 = *plVar10;
    plVar10 = (long *)plVar10[1];
    if (plVar10 != (long *)0x0) {
      plVar10[1] = plVar10[1] + 1;
    }
    plStack_68 = plVar10;
    SetLayout(this,(shared_ptr *)&local_70);
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  ConsumableItemView::InitWithGameState(*(ConsumableItemView **)(this + 0x1d8),param_1);
  psVar11 = *(string **)(this + 0x1c8);
  FUN_0066a528(&local_70,*(long *)param_1 + 400);
  OverlayMenuButton::SetMenuTab(psVar11);
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_70 + -8);
    do {
      iVar6 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 004d45e4 with catch @ 004d4650
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  lVar7 = *(long *)param_1;
  lVar8 = *(long *)(this + 0x1c8);
  cVar3 = *(char *)(lVar7 + 0x198);
  if ((cVar3 != *(char *)(lVar8 + 0x1d8)) && (*(char *)(lVar8 + 0x1d8) = cVar3, cVar3 != '\0')) {
    *(undefined8 *)(lVar8 + 0x1d0) = 0;
  }
  lVar8 = *(long *)(this + 0x1b8);
  cVar3 = *(char *)(lVar7 + 0x199);
  if ((cVar3 != *(char *)(lVar8 + 0x1d8)) && (*(char *)(lVar8 + 0x1d8) = cVar3, cVar3 != '\0')) {
    *(undefined8 *)(lVar8 + 0x1d0) = 0;
  }
  HealthBar::SetMaxHealth(*(HealthBar **)(this + 0x1e8),*(int *)(lVar7 + 0xbc) * 2 + 4);
  HealthBar::SetCurrentHealth(*(HealthBar **)(this + 0x1e8),*(int *)(*(long *)param_1 + 0xa8));
  ManaBar::SetMaxMana(*(ManaBar **)(this + 0x1f8),*(int *)(*(long *)param_1 + 0xc4) * 0x14 + 10);
  ManaBar::SetCurrentMana(*(ManaBar **)(this + 0x1f8),*(int *)(*(long *)param_1 + 0xac));
  ExperienceBar::InitWithGameState(*(ExperienceBar **)(this + 0x218),param_1);
  ItemOverlay::InitWithGameState(*(ItemOverlay **)(this + 0x228),param_1);
  plVar10 = local_58;
  if ((local_58 != (long *)0x0) && (lVar7 = local_58[1], local_58[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar7 = plVar10[2];
    plVar10[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d4390 with catch @ 004d45a8
                    // try { // try from 004d45ac to 005d45b3 has its CatchHandler @ 004d45bc
  if (*(long *)(lVar5 + 0x28) == local_48) {
                    // try { // try from 004d45b4 to 005d45bf has its CatchHandler @ 004d4348
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d45ac with catch @ 004d45bc
                    // catch() { ... } // from try @ 004d4614 with catch @ 004d45c0
                    // catch() { ... } // from try @ 004d46bc with catch @ 004d45c0
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 004d4678 to 005d467b has its CatchHandler @ 004d46ac
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004d499c)


// Caver::GameOverlayView::SetCurrentSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:390874-390973 (impl)
// address: 0x002ad341
void __thiscall Caver::GameOverlayView::SetCurrentSkill(GameOverlayView *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  GUIButton *this_00;
  long local_50;
  long *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar2 = *(undefined8 *)param_1;
  lVar6 = *(long *)(param_1 + 8);
  if (lVar6 != 0) {
    *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x1b0);
  *(undefined8 *)(this + 0x1a8) = uVar2;
  *(long *)(this + 0x1b0) = lVar6;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // catch() { ... } // from try @ 004d4864 with catch @ 004d4850
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
                    // try { // try from 004d4860 to 005d4863 has its CatchHandler @ 004d4874
    plVar8[2] = lVar6 + -1;
                    // try { // try from 004d4864 to 005d4887 has its CatchHandler @ 004d4850
    if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 004d4860 with catch @ 004d4874
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  this_00 = *(GUIButton **)(this + 400);
  if (*(long *)(this + 0x1a8) == 0) {
    local_48[0] = (long *)0x0;
    GUIButton::SetImage(this_00,(intrusive_ptr *)local_48);
    if ((local_48[0] != (long *)0x0) &&
       (iVar1 = (int)local_48[0][1] + -1, *(int *)(local_48[0] + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*local_48[0] + 8))();
    }
  }
  else {
    FUN_0066a528(&local_50);
    FUN_0035a030(local_48,"ui_skill_",&local_50);
    GUIButton::SetImage(this_00,(string *)local_48);
    if (local_48[0] + -3 != &DAT_007fd2e0) {
      plVar8 = local_48[0] + -1;
      do {
        lVar6 = *plVar8;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar5) {
          *(int *)plVar8 = (int)lVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar6 < 1) {
        operator_delete(local_48[0] + -3);
      }
    }
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_50 + -8);
      do {
        iVar1 = *piVar7;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar5) {
          *piVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
  }
  if (this[0x1a0] == (GameOverlayView)0x0) {
    bVar5 = *(long *)(this + 0x1a8) == 0;
  }
  else {
    bVar5 = true;
  }
  *(bool *)(*(long *)(this + 400) + 0xe4) = bVar5;
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GameOverlayView::UpdateSkillToggleButtonVisibility()



// Caver::GameOverlayView::UpdateSkillToggleButtonVisibility()
// source: libswordigo_v1.4.12.so.c:390974-390985 (impl)
// address: 0x002ad429
void __thiscall Caver::GameOverlayView::UpdateSkillToggleButtonVisibility(GameOverlayView *this)

{
  if (this[0x1a0] != (GameOverlayView)0x0) {
    *(undefined1 *)(*(long *)(this + 0x1b8) + 0xe4) = 1;
    return;
  }
  *(bool *)(*(long *)(this + 0x1b8) + 0xe4) =
       (int)((ulong)(*(long *)(*(long *)(this + 0xf8) + 0x58) -
                    *(long *)(*(long *)(this + 0xf8) + 0x50)) >> 4) == 0;
  return;
}


// Caver::GameOverlayView::UpdateUseButtonVisibility()
// source: libswordigo_v1.4.12.so.c:390991-391000 (impl)
// address: 0x002ad44d
void __thiscall Caver::GameOverlayView::UpdateUseButtonVisibility(GameOverlayView *this)

{
  if (this[0x1a0] != (GameOverlayView)0x0) {
    *(undefined1 *)(*(long *)(this + 0x180) + 0xe4) = 1;
    return;
  }
  *(byte *)(*(long *)(this + 0x180) + 0xe4) = (byte)this[0x1a1] ^ 1;
  return;
}


// Caver::GameOverlayView::UpdateSwingButtonVisibility()
// source: libswordigo_v1.4.12.so.c:391006-391039 (impl)
// address: 0x002ad469
void __thiscall Caver::GameOverlayView::UpdateSwingButtonVisibility(GameOverlayView *this)

{
  long lVar1;
  long lVar2;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)(this + 0x170);
  if ((this[0x1a0] == (GameOverlayView)0x0) && (this[0x1a1] == (GameOverlayView)0x0)) {
    CharacterState::AnyItemOfType(&local_38,*(long *)(this + 0xf8) + 0x10,1);
    *(bool *)(lVar2 + 0xe4) = local_38 == 0;
    if ((local_30 != (long *)0x0) &&
       (lVar2 = local_30[1], local_30[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_30 + 0x10))(local_30);
      lVar2 = local_30[2];
      local_30[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*local_30 + 0x18))(local_30);
      }
    }
  }
  else {
    *(undefined1 *)(lVar2 + 0xe4) = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameOverlayView::SetLayout(boost::shared_ptr<Caver::GUIViewLayout> const&)
// source: libswordigo_v1.4.12.so.c:391050-391837 (impl)
// address: 0x002ad4d9
void __thiscall Caver::GameOverlayView::SetLayout(GameOverlayView *this,shared_ptr *param_1)

{
  float *pfVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;
  GameOptions *this_00;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long *plVar18;
  string *psVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  long local_108;
  long *plStack_100;
  long local_f8;
  long *plStack_f0;
  long local_e8;
  long *plStack_e0;
  long local_d8;
  long *plStack_d0;
  undefined1 auStack_c8 [8];
  long local_c0;
  long *plStack_b8;
  long *local_a8;
  float local_98 [2];
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 local_80 [2];
  float local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined4 local_5c;
  
  lVar5 = tpidr_el0;
  lVar9 = *(long *)(lVar5 + 0x28);
  uVar20 = *(undefined8 *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar18 = *(long **)(this + 0x280);
  *(undefined8 *)(this + 0x278) = uVar20;
  *(long *)(this + 0x280) = lVar10;
  if ((plVar18 != (long *)0x0) && (lVar10 = plVar18[1], plVar18[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    lVar10 = plVar18[2];
    plVar18[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar18 + 0x18))(plVar18);
    }
  }
  this_00 = (GameOptions *)RenderingContext::CurrentContext();
  fVar23 = *(float *)(this_00 + 0x5c);
  GameOptions::sharedOptions(this_00);
  iVar7 = CurrentDeviceType();
  lVar10 = *(long *)(this + 0x140);
  local_98[0] = 0.75;
  pfVar1 = (float *)(lVar10 + 0x198);
  if (iVar7 != 1) {
    local_98[0] = 1.0;
  }
  pfVar13 = pfVar1;
  if (pfVar1 <= (float *)(lVar10 + 0x15cU)) {
    pfVar13 = (float *)(lVar10 + 0x15cU);
  }
  uVar2 = ((ulong)((long)pfVar13 + (-0x159 - lVar10)) >> 2) + 1;
  local_98[0] = fVar23 * local_98[0];
  *(float *)(this + 0x138) = local_98[0];
  uStack_88._4_4_ = local_98[0];
  local_70 = local_98[0];
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0.0;
  auStack_90._0_4_ = 0;
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_64 = 0;
  local_6c = 0;
  local_5c = 0x3f800000;
  if (uVar2 < 8) {
    pfVar12 = local_98;
    pfVar13 = (float *)(lVar10 + 0x158);
LAB_004d4d78:
    do {
      pfVar14 = pfVar13 + 1;
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar14;
    } while (pfVar14 < pfVar1);
  }
  else {
    uVar15 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar10 + 0x168);
    pfVar12 = local_98 + uVar15;
    pfVar13 = (float *)(lVar10 + uVar15 * 4 + 0x158);
    puVar16 = &uStack_88;
    uVar17 = uVar15;
    do {
      puVar6 = puVar16 + -1;
      uVar20 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar17 = uVar17 - 8;
      puVar16 = puVar16 + 4;
      puVar8[-1] = *puVar6;
      puVar8[-2] = uVar20;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      puVar8 = puVar8 + 4;
    } while (uVar17 != 0);
    if (uVar2 != uVar15) goto LAB_004d4d78;
  }
  lVar10 = *(long *)(this + 0x150);
  local_98[0] = *(float *)(this + 0x138);
  uStack_88._4_4_ = local_98[0];
  local_70 = local_98[0];
  pfVar1 = (float *)(lVar10 + 0x198);
  pfVar13 = pfVar1;
  if (pfVar1 <= (float *)(lVar10 + 0x15cU)) {
    pfVar13 = (float *)(lVar10 + 0x15cU);
  }
  uVar2 = ((ulong)((long)pfVar13 + (-0x159 - lVar10)) >> 2) + 1;
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0.0;
  auStack_90._0_4_ = 0;
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_64 = 0;
  local_6c = 0;
  local_5c = 0x3f800000;
  if (uVar2 < 8) {
    pfVar12 = local_98;
    pfVar13 = (float *)(lVar10 + 0x158);
LAB_004d4e30:
    do {
      pfVar14 = pfVar13 + 1;
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar14;
    } while (pfVar14 < pfVar1);
  }
  else {
    uVar15 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar10 + 0x168);
    pfVar12 = local_98 + uVar15;
    pfVar13 = (float *)(lVar10 + uVar15 * 4 + 0x158);
    puVar16 = &uStack_88;
    uVar17 = uVar15;
    do {
      puVar6 = puVar16 + -1;
      uVar20 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar17 = uVar17 - 8;
      puVar16 = puVar16 + 4;
      puVar8[-1] = *puVar6;
      puVar8[-2] = uVar20;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      puVar8 = puVar8 + 4;
    } while (uVar17 != 0);
    if (uVar2 != uVar15) goto LAB_004d4e30;
  }
  lVar10 = *(long *)(this + 0x160);
  local_98[0] = *(float *)(this + 0x138);
  uStack_88._4_4_ = local_98[0];
  local_70 = local_98[0];
  pfVar1 = (float *)(lVar10 + 0x198);
  pfVar13 = pfVar1;
  if (pfVar1 <= (float *)(lVar10 + 0x15cU)) {
    pfVar13 = (float *)(lVar10 + 0x15cU);
  }
  uVar2 = ((ulong)((long)pfVar13 + (-0x159 - lVar10)) >> 2) + 1;
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0.0;
  auStack_90._0_4_ = 0;
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_64 = 0;
  local_6c = 0;
  local_5c = 0x3f800000;
  if (uVar2 < 8) {
    pfVar12 = local_98;
    pfVar13 = (float *)(lVar10 + 0x158);
LAB_004d4ee8:
    do {
      pfVar14 = pfVar13 + 1;
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar14;
    } while (pfVar14 < pfVar1);
  }
  else {
    uVar15 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar10 + 0x168);
    pfVar12 = local_98 + uVar15;
    pfVar13 = (float *)(lVar10 + uVar15 * 4 + 0x158);
    puVar16 = &uStack_88;
    uVar17 = uVar15;
    do {
      puVar6 = puVar16 + -1;
      uVar20 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar17 = uVar17 - 8;
      puVar16 = puVar16 + 4;
      puVar8[-1] = *puVar6;
      puVar8[-2] = uVar20;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      puVar8 = puVar8 + 4;
    } while (uVar17 != 0);
    if (uVar2 != uVar15) goto LAB_004d4ee8;
  }
  lVar10 = *(long *)(this + 0x170);
  local_98[0] = *(float *)(this + 0x138);
  uStack_88._4_4_ = local_98[0];
  local_70 = local_98[0];
  pfVar1 = (float *)(lVar10 + 0x198);
  pfVar13 = pfVar1;
  if (pfVar1 <= (float *)(lVar10 + 0x15cU)) {
    pfVar13 = (float *)(lVar10 + 0x15cU);
  }
  uVar2 = ((ulong)((long)pfVar13 + (-0x159 - lVar10)) >> 2) + 1;
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0.0;
  auStack_90._0_4_ = 0;
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_64 = 0;
  local_6c = 0;
  local_5c = 0x3f800000;
  if (uVar2 < 8) {
    pfVar12 = local_98;
    pfVar13 = (float *)(lVar10 + 0x158);
LAB_004d4fa0:
    do {
      pfVar14 = pfVar13 + 1;
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar14;
    } while (pfVar14 < pfVar1);
  }
  else {
    uVar15 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar10 + 0x168);
    pfVar12 = local_98 + uVar15;
    pfVar13 = (float *)(lVar10 + uVar15 * 4 + 0x158);
    puVar16 = &uStack_88;
    uVar17 = uVar15;
    do {
      puVar6 = puVar16 + -1;
      uVar20 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar17 = uVar17 - 8;
      puVar16 = puVar16 + 4;
      puVar8[-1] = *puVar6;
      puVar8[-2] = uVar20;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      puVar8 = puVar8 + 4;
    } while (uVar17 != 0);
    if (uVar2 != uVar15) goto LAB_004d4fa0;
  }
  lVar10 = *(long *)(this + 0x180);
  local_98[0] = *(float *)(this + 0x138);
  uStack_88._4_4_ = local_98[0];
  local_70 = local_98[0];
  pfVar1 = (float *)(lVar10 + 0x198);
  pfVar13 = pfVar1;
  if (pfVar1 <= (float *)(lVar10 + 0x15cU)) {
    pfVar13 = (float *)(lVar10 + 0x15cU);
  }
  uVar2 = ((ulong)((long)pfVar13 + (-0x159 - lVar10)) >> 2) + 1;
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0.0;
  auStack_90._0_4_ = 0;
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_64 = 0;
  local_6c = 0;
  local_5c = 0x3f800000;
  if (uVar2 < 8) {
    pfVar12 = local_98;
    pfVar13 = (float *)(lVar10 + 0x158);
LAB_004d5058:
    do {
      pfVar14 = pfVar13 + 1;
      *pfVar13 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar13 = pfVar14;
    } while (pfVar14 < pfVar1);
  }
  else {
    uVar15 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar10 + 0x168);
    pfVar12 = local_98 + uVar15;
    pfVar13 = (float *)(lVar10 + uVar15 * 4 + 0x158);
    puVar16 = &uStack_88;
    uVar17 = uVar15;
    do {
      puVar6 = puVar16 + -1;
      uVar20 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar17 = uVar17 - 8;
      puVar16 = puVar16 + 4;
      puVar8[-1] = *puVar6;
      puVar8[-2] = uVar20;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      puVar8 = puVar8 + 4;
    } while (uVar17 != 0);
    if (uVar2 != uVar15) goto LAB_004d5058;
  }
  lVar10 = *(long *)(this + 400);
  local_98[0] = *(float *)(this + 0x138);
  stack0xffffffffffffff74 = 0;
  local_98[1] = 0.0;
  auStack_90._0_4_ = 0;
  uStack_88._4_4_ = local_98[0];
  local_70 = local_98[0];
  local_80[1] = 0;
  local_80[0] = 0;
  uStack_64 = 0;
  local_6c = 0;
  pfVar1 = (float *)(lVar10 + 0x198);
  pfVar13 = pfVar1;
  if (pfVar1 <= (float *)(lVar10 + 0x15cU)) {
    pfVar13 = (float *)(lVar10 + 0x15cU);
  }
  uVar2 = ((ulong)((long)pfVar13 + (-0x159 - lVar10)) >> 2) + 1;
  local_5c = 0x3f800000;
  if (uVar2 < 8) {
    pfVar12 = local_98;
    pfVar13 = (float *)(lVar10 + 0x158);
  }
  else {
    uVar15 = uVar2 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)(lVar10 + 0x168);
    pfVar12 = local_98 + uVar15;
    pfVar13 = (float *)(lVar10 + uVar15 * 4 + 0x158);
    puVar16 = &uStack_88;
    uVar17 = uVar15;
    do {
      puVar6 = puVar16 + -1;
      uVar20 = puVar16[-2];
      uVar22 = puVar16[1];
      uVar21 = *puVar16;
      uVar17 = uVar17 - 8;
      puVar16 = puVar16 + 4;
      puVar8[-1] = *puVar6;
      puVar8[-2] = uVar20;
      puVar8[1] = uVar22;
      *puVar8 = uVar21;
      puVar8 = puVar8 + 4;
    } while (uVar17 != 0);
    if (uVar2 == uVar15) goto LAB_004d5120;
  }
  do {
    pfVar14 = pfVar13 + 1;
    *pfVar13 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar13 = pfVar14;
  } while (pfVar14 < pfVar1);
LAB_004d5120:
  psVar19 = *(string **)param_1;
  FUN_00666bb8(local_98,"left",auStack_c8);
  GUIViewLayout::SubviewWithIdentifier(psVar19);
  *(float *)(local_c0 + 0x6c) = fVar23;
  if ((plStack_b8 != (long *)0x0) &&
     (lVar10 = plStack_b8[1], plStack_b8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_b8 + 0x10))(plStack_b8);
    lVar10 = plStack_b8[2];
    plStack_b8[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_b8 + 0x18))(plStack_b8);
    }
  }
  puVar8 = (undefined8 *)(CONCAT44(local_98[1],local_98[0]) + -0x18);
  if (puVar8 != &DAT_007fd2e0) {
    piVar11 = (int *)(CONCAT44(local_98[1],local_98[0]) + -8);
    do {
      iVar7 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(puVar8);
    }
  }
  psVar19 = *(string **)param_1;
  FUN_00666bb8(local_98,"right",auStack_c8);
  GUIViewLayout::SubviewWithIdentifier(psVar19);
  *(float *)(local_d8 + 0x6c) = fVar23;
  if ((plStack_d0 != (long *)0x0) &&
     (lVar10 = plStack_d0[1], plStack_d0[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_d0 + 0x10))(plStack_d0);
    lVar10 = plStack_d0[2];
    plStack_d0[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_d0 + 0x18))(plStack_d0);
    }
  }
  puVar8 = (undefined8 *)(CONCAT44(local_98[1],local_98[0]) + -0x18);
  if (puVar8 != &DAT_007fd2e0) {
    piVar11 = (int *)(CONCAT44(local_98[1],local_98[0]) + -8);
    do {
      iVar7 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 004d5564 with catch @ 004d5534
    if (iVar7 < 1) {
      operator_delete(puVar8);
    }
  }
  psVar19 = *(string **)param_1;
  FUN_00666bb8(local_98,"jump",auStack_c8);
  GUIViewLayout::SubviewWithIdentifier(psVar19);
  *(float *)(local_e8 + 0x6c) = fVar23;
  if ((plStack_e0 != (long *)0x0) &&
     (lVar10 = plStack_e0[1], plStack_e0[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_e0 + 0x10))(plStack_e0);
    lVar10 = plStack_e0[2];
    plStack_e0[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_e0 + 0x18))(plStack_e0);
    }
  }
  puVar8 = (undefined8 *)(CONCAT44(local_98[1],local_98[0]) + -0x18);
  if (puVar8 != &DAT_007fd2e0) {
    piVar11 = (int *)(CONCAT44(local_98[1],local_98[0]) + -8);
    do {
      iVar7 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(puVar8);
                    // try { // try from 004d5564 to 005d558b has its CatchHandler @ 004d5534
    }
  }
  psVar19 = *(string **)param_1;
  FUN_00666bb8(local_98,"swing",auStack_c8);
  GUIViewLayout::SubviewWithIdentifier(psVar19);
  *(float *)(local_f8 + 0x6c) = fVar23;
  if ((plStack_f0 != (long *)0x0) &&
     (lVar10 = plStack_f0[1], plStack_f0[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_f0 + 0x10))(plStack_f0);
    lVar10 = plStack_f0[2];
    plStack_f0[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_f0 + 0x18))(plStack_f0);
    }
  }
  puVar8 = (undefined8 *)(CONCAT44(local_98[1],local_98[0]) + -0x18);
  if (puVar8 != &DAT_007fd2e0) {
    piVar11 = (int *)(CONCAT44(local_98[1],local_98[0]) + -8);
    do {
      iVar7 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(puVar8);
    }
  }
  psVar19 = *(string **)param_1;
  FUN_00666bb8(local_98,"skill",auStack_c8);
  GUIViewLayout::SubviewWithIdentifier(psVar19);
  *(float *)(local_108 + 0x6c) = fVar23;
  if ((plStack_100 != (long *)0x0) &&
     (lVar10 = plStack_100[1], plStack_100[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_100 + 0x10))(plStack_100);
    lVar10 = plStack_100[2];
    plStack_100[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_100 + 0x18))(plStack_100);
    }
  }
  puVar8 = (undefined8 *)(CONCAT44(local_98[1],local_98[0]) + -0x18);
  if (puVar8 != &DAT_007fd2e0) {
    piVar11 = (int *)(CONCAT44(local_98[1],local_98[0]) + -8);
    do {
      iVar7 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(puVar8);
    }
  }
  if (0.001 < *(float *)(this + 0x8c)) {
    (**(code **)(*(long *)this + 0x58))(this);
  }
  if ((local_a8 != (long *)0x0) &&
     (lVar10 = local_a8[1], local_a8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_a8 + 0x10))(local_a8);
    lVar10 = local_a8[2];
    local_a8[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_a8 + 0x18))(local_a8);
    }
  }
  if (*(long *)(lVar5 + 0x28) != lVar9) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GameOverlayView::~GameOverlayView()

void __thiscall Caver::GameOverlayView::~GameOverlayView(GameOverlayView *this)

{
  long lVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR_TouchBegan_007cfb50;
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x140),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x150),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x160),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x170),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x180),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 400),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x1b8),this);
  GUIControl::RemoveActionTarget(*(GUIControl **)(this + 0x1c8),this);
  plVar2 = *(long **)(this + 0x290);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d56c4 with catch @ 004d5810
                    // try { // try from 004d5814 to 005d581b has its CatchHandler @ 004d5824
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 004d581c to 005d5827 has its CatchHandler @ 004d567c
    plVar2[2] = lVar1 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d5814 with catch @ 004d5824
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 004d584c with catch @ 004d5828
                    // catch() { ... } // from try @ 004d5868 with catch @ 004d5828
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x280);
                    // try { // try from 004d5848 to 005d584b has its CatchHandler @ 004d585c
                    // try { // try from 004d584c to 005d585f has its CatchHandler @ 004d5828
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 004d5848 with catch @ 004d585c
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 004d5860 to 005d5867 has its CatchHandler @ 004d5870
    lVar1 = plVar2[2];
                    // try { // try from 004d5868 to 005d5873 has its CatchHandler @ 004d5828
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 004d5860 with catch @ 004d5870
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x250);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x240);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x230);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x220);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x210);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x200);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x1f0);
                    // catch() { ... } // from try @ 004d5a8c with catch @ 004d5a3c
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 004d5a5c to 005d5a5f has its CatchHandler @ 004d5a80
                    // try { // try from 004d5a60 to 005d5a67 has its CatchHandler @ 004d5a78
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 004d5a60 with catch @ 004d5a78
  plVar2 = *(long **)(this + 0x1e0);
                    // catch() { ... } // from try @ 004d5a5c with catch @ 004d5a80
                    // try { // try from 004d5a84 to 005d5a8b has its CatchHandler @ 004d5a9c
                    // try { // try from 004d5a8c to 005d5a9f has its CatchHandler @ 004d5a3c
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // catch() { ... } // from try @ 004d5a84 with catch @ 004d5a9c
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x1d0);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x1c0);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x1b0);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x198);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x188);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x178);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x168);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x158);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x148);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x108),*(_Rb_tree_node **)(this + 0x118));
  plVar2 = *(long **)(this + 0x100);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GameOverlayView::~GameOverlayView()

void __thiscall Caver::GameOverlayView::~GameOverlayView(GameOverlayView *this)

{
  ~GameOverlayView(this);
  operator_delete(this);
  return;
}



// Caver::GameOverlayView::CancelInput()



// Caver::GameOverlayView::SetControlsHidden(bool)
// source: libswordigo_v1.4.12.so.c:391856-391965 (impl)
// address: 0x002adb2d
void __thiscall Caver::GameOverlayView::SetControlsHidden(GameOverlayView *this,bool param_1)

{
  long *plVar1;
  GameOverlayView GVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((GameOverlayView)param_1 != this[0x1a0]) {
    *(bool *)(*(long *)(this + 0x288) + 0xe4) = param_1;
    lVar6 = *(long *)(this + 0x1d8);
    if (param_1) {
      *(undefined1 *)(lVar6 + 0xe4) = 1;
      this[0x1a0] = (GameOverlayView)param_1;
      GUIButton::CancelPress(*(GUIButton **)(this + 0x140));
      GUIButton::CancelPress(*(GUIButton **)(this + 0x150));
      GUIButton::CancelPress(*(GUIButton **)(this + 0x160));
      GUIButton::CancelPress(*(GUIButton **)(this + 0x170));
      GUIButton::CancelPress(*(GUIButton **)(this + 0x180));
      GUIButton::CancelPress(*(GUIButton **)(this + 400));
      GUIButton::CancelPress(*(GUIButton **)(this + 0x1b8));
      GUIButton::CancelPress(*(GUIButton **)(this + 0x1c8));
      bVar4 = this[0x1a0] == (GameOverlayView)0x0;
    }
    else {
      plVar1 = *(long **)(lVar6 + 0x1e8);
      if (plVar1 == (long *)0x0) {
        *(bool *)(lVar6 + 0xe4) = *(long *)(lVar6 + 0x1e0) == 0;
      }
      else {
        lVar7 = plVar1[1];
        *(bool *)(lVar6 + 0xe4) = *(long *)(lVar6 + 0x1e0) == 0;
        plVar1[1] = lVar7;
        if (lVar7 == 0) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar6 = plVar1[2];
          plVar1[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
      }
      this[0x1a0] = (GameOverlayView)param_1;
      bVar4 = true;
    }
    *(bool *)(*(long *)(this + 0x140) + 0xe4) = param_1;
    *(bool *)(*(long *)(this + 0x150) + 0xe4) = param_1;
    *(bool *)(*(long *)(this + 0x160) + 0xe4) = param_1;
    if (bVar4) {
      GVar2 = this[0x1a1];
      *(byte *)(*(long *)(this + 0x180) + 0xe4) = (byte)GVar2 ^ 1;
      lVar6 = *(long *)(this + 0x170);
      if (GVar2 == (GameOverlayView)0x0) {
        CharacterState::AnyItemOfType(&local_68,*(long *)(this + 0xf8) + 0x10,1);
        *(bool *)(lVar6 + 0xe4) = local_68 == 0;
                    // catch() { ... } // from try @ 004d6830 with catch @ 004d6774
        if ((local_60 != (long *)0x0) &&
           (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
          (**(code **)(*local_60 + 0x10))(local_60);
          lVar6 = local_60[2];
          local_60[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*local_60 + 0x18))(local_60);
          }
        }
      }
      else {
        *(undefined1 *)(lVar6 + 0xe4) = 1;
      }
    }
    else {
      *(undefined1 *)(*(long *)(this + 0x180) + 0xe4) = 1;
      *(undefined1 *)(*(long *)(this + 0x170) + 0xe4) = 1;
    }
                    // catch() { ... } // from try @ 004d66f4 with catch @ 004d66c4
    if (this[0x1a0] == (GameOverlayView)0x0) {
                    // try { // try from 004d66e0 to 005d66f3 has its CatchHandler @ 004d6718
      bVar4 = *(long *)(this + 0x1a8) == 0;
                    // try { // try from 004d66f4 to 005d671b has its CatchHandler @ 004d66c4
      bVar5 = (int)((ulong)(*(long *)(*(long *)(this + 0xf8) + 0x58) -
                           *(long *)(*(long *)(this + 0xf8) + 0x50)) >> 4) == 0;
    }
    else {
      bVar4 = true;
      bVar5 = true;
    }
    *(bool *)(*(long *)(this + 400) + 0xe4) = bVar4;
    *(bool *)(*(long *)(this + 0x1b8) + 0xe4) = bVar5;
    *(bool *)(*(long *)(this + 0x1c8) + 0xe4) = param_1;
  }
                    // catch() { ... } // from try @ 004d66e0 with catch @ 004d6718
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOverlayView::UpdateSkillButtonVisibility()



// Caver::GameOverlayView::UpdateSkillButtonVisibility()
// source: libswordigo_v1.4.12.so.c:391966-391982 (impl)
// address: 0x002adc19
void __thiscall Caver::GameOverlayView::UpdateSkillButtonVisibility(GameOverlayView *this)

{
  if (this[0x1a0] != (GameOverlayView)0x0) {
                    // try { // try from 004d67c0 to 005d67c3 has its CatchHandler @ 004d67d4
    *(undefined1 *)(*(long *)(this + 400) + 0xe4) = 1;
    return;
  }
                    // catch() { ... } // from try @ 004d67c0 with catch @ 004d67d4
  *(bool *)(*(long *)(this + 400) + 0xe4) = *(long *)(this + 0x1a8) == 0;
  return;
}



// Caver::GameOverlayView::SetGameControlButtonState(Caver::GameControlButton, bool)



// Caver::GameOverlayView::SetGameControlButtonState(Caver::GameControlButton, bool)
// source: libswordigo_v1.4.12.so.c:391983-392042 (impl)
// address: 0x002adc39
void __thiscall
Caver::GameOverlayView::SetGameControlButtonState
          (GameOverlayView *this,undefined4 param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  
                    // try { // try from 004d67fc to 005d67ff has its CatchHandler @ 004d683c
  switch(param_2) {
  case 1:
    plVar3 = *(long **)(this + 0x140);
    break;
  case 2:
    plVar3 = *(long **)(this + 0x150);
    break;
  case 3:
    plVar3 = *(long **)(this + 0x160);
    break;
  case 4:
    plVar3 = *(long **)(this + 0x170);
    break;
  case 5:
    plVar3 = *(long **)(this + 0x180);
    break;
  case 6:
                    // try { // try from 004d6828 to 005d682f has its CatchHandler @ 004d6838
    plVar3 = *(long **)(this + 400);
    break;
  default:
    goto switchD_004d67fc_default;
  }
  uVar2 = *(uint *)(plVar3 + 0x24);
                    // try { // try from 004d6830 to 005d683f has its CatchHandler @ 004d6774
                    // catch() { ... } // from try @ 004d6828 with catch @ 004d6838
  uVar1 = uVar2 | 1;
                    // catch() { ... } // from try @ 004d67fc with catch @ 004d683c
  if ((param_3 & 1) == 0) {
    uVar1 = uVar2 & 0xfffffffe;
  }
                    // try { // try from 004d6840 to 005d6893 has its CatchHandler @ 004d6840
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d6840 with catch @ 004d6840
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d68b0 with catch @ 004d6840
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d6a88 with catch @ 004d6840
  *(uint *)(plVar3 + 0x24) = uVar1;
  if (uVar1 != uVar2) {
                    // WARNING: Could not recover jumptable at 0x004d6858. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar3 + 0x130))();
    return;
  }
switchD_004d67fc_default:
  return;
}



// Caver::GameOverlayView::SetShowsUseButton(bool)



// Caver::GameOverlayView::SetShowsUseButton(bool)
// source: libswordigo_v1.4.12.so.c:392043-392097 (impl)
// address: 0x002adc8f
void __thiscall Caver::GameOverlayView::SetShowsUseButton(GameOverlayView *this,bool param_1)

{
  GameOverlayView GVar1;
  long lVar2;
  long lVar3;
  long local_48;
  long *plStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((GameOverlayView)param_1 != this[0x1a1]) {
                    // try { // try from 004d6894 to 005d68af has its CatchHandler @ 004d6a7c
    this[0x1a1] = (GameOverlayView)param_1;
    GUIButton::CancelPress(*(GUIButton **)(this + 0x170));
    GUIButton::CancelPress(*(GUIButton **)(this + 0x180));
    if (this[0x1a0] == (GameOverlayView)0x0) {
      GVar1 = this[0x1a1];
      *(byte *)(*(long *)(this + 0x180) + 0xe4) = (byte)GVar1 ^ 1;
      lVar3 = *(long *)(this + 0x170);
      if (GVar1 == (GameOverlayView)0x0) {
        CharacterState::AnyItemOfType(&local_48,*(long *)(this + 0xf8) + 0x10,1);
        *(bool *)(lVar3 + 0xe4) = local_48 == 0;
        if ((plStack_40 != (long *)0x0) &&
           (lVar3 = plStack_40[1], plStack_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
          (**(code **)(*plStack_40 + 0x10))(plStack_40);
          lVar3 = plStack_40[2];
          plStack_40[2] = lVar3 + -1;
          if (lVar3 + -1 == 0) {
            (**(code **)(*plStack_40 + 0x18))(plStack_40);
          }
        }
      }
      else {
        *(undefined1 *)(lVar3 + 0xe4) = 1;
      }
    }
    else {
                    // try { // try from 004d68b0 to 005d6a7f has its CatchHandler @ 004d6840
      *(undefined1 *)(*(long *)(this + 0x180) + 0xe4) = 1;
      *(undefined1 *)(*(long *)(this + 0x170) + 0xe4) = 1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOverlayView::SetSkillButtonDisabled(bool)



// Caver::GameOverlayView::SetSkillButtonDisabled(bool)
// source: libswordigo_v1.4.12.so.c:392098-392139 (impl)
// address: 0x002adcd9
void __thiscall Caver::GameOverlayView::SetSkillButtonDisabled(GameOverlayView *this,bool param_1)

{
  uint uVar1;
  long lVar2;
  GUIButton *pGVar3;
  undefined4 *puVar4;
  undefined4 local_34;
  undefined4 local_30 [2];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pGVar3 = *(GUIButton **)(this + 400);
  uVar1 = *(uint *)(pGVar3 + 0x120);
  if ((((uint)param_1 ^ uVar1 >> 1) & 1) != 0) {
    if (param_1 == 0) {
      *(uint *)(pGVar3 + 0x120) = uVar1 & 0xfffffffd;
      if ((uVar1 & 0xfffffffd) != uVar1) {
        (**(code **)(*(long *)pGVar3 + 0x130))(pGVar3,uVar1);
        pGVar3 = *(GUIButton **)(this + 400);
      }
      puVar4 = &local_34;
      local_34 = 0xffffffff;
    }
    else {
      *(uint *)(pGVar3 + 0x120) = uVar1 | 2;
      if ((uVar1 | 2) != uVar1) {
        (**(code **)(*(long *)pGVar3 + 0x130))(pGVar3,uVar1);
        pGVar3 = *(GUIButton **)(this + 400);
      }
      local_30[0] = 0x64323296;
      puVar4 = local_30;
    }
    GUIButton::SetTintColor(pGVar3,puVar4);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameOverlayView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:392145-392463 (impl)
// address: 0x002add6d
void __thiscall Caver::GameOverlayView::LayoutSubviews(GameOverlayView *this)

{
  long lVar1;
  GUIView *pGVar2;
  string *psVar3;
  long lVar4;
  long *plVar5;
  GameOverlayView *pGVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined8 local_f8;
  undefined8 uStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80 [2];
  
  lVar1 = tpidr_el0;
  local_80[1] = *(long *)(lVar1 + 0x28);
  GUIView::safeBounds();
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d6894 with catch @ 004d6a7c
                    // try { // try from 004d6a80 to 005d6a87 has its CatchHandler @ 004d6a90
  *(long **)(this + 0x260) = uStack_f0;
  *(long *)(this + 600) = local_f8;
                    // try { // try from 004d6a88 to 005d6a93 has its CatchHandler @ 004d6840
  GUIView::controlBounds();
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d6a80 with catch @ 004d6a90
                    // catch() { ... } // from try @ 004d6b54 with catch @ 004d6a94
                    // catch() { ... } // from try @ 004d6c5c with catch @ 004d6a94
  *(long **)(this + 0x270) = uStack_f0;
  *(long *)(this + 0x268) = local_f8;
  fVar10 = *(float *)(this + 0x138) * 45.0;
  fVar11 = *(float *)(this + 0x138) * 70.0;
  local_f8 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x268) >> 0x20) + 10.0,
                      (float)*(undefined8 *)(this + 0x268) + 20.0);
  uStack_f0 = (long *)CONCAT44(fVar10,fVar11);
  GUIView::SetFrame(*(GUIView **)(this + 0x140),(Rectangle *)&local_f8);
  uStack_f0 = (long *)CONCAT44(fVar10,fVar11);
  local_f8 = CONCAT44(*(float *)(this + 0x26c) + 10.0,
                      *(float *)(*(long *)(this + 0x140) + 0x74) +
                      *(float *)(*(long *)(this + 0x140) + 0x7c) + 10.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x150),(Rectangle *)&local_f8);
                    // try { // try from 004d6b24 to 005d6b27 has its CatchHandler @ 004d6bf0
  local_f8 = CONCAT44(*(float *)(this + 0x26c) + 20.0,
                      (*(float *)(this + 0x268) + *(float *)(this + 0x270) + -20.0) - fVar11);
  uStack_f0 = (long *)CONCAT44(fVar10,fVar11);
  GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_f8);
                    // try { // try from 004d6b4c to 005d6b53 has its CatchHandler @ 004d6c50
                    // try { // try from 004d6b54 to 005d6c17 has its CatchHandler @ 004d6a94
  uStack_f0 = (long *)CONCAT44(fVar10,fVar11);
  local_f8 = CONCAT44(*(float *)(this + 0x26c) + 10.0,
                      (*(float *)(*(long *)(this + 0x160) + 0x74) + -10.0) - fVar11);
  GUIView::SetFrame(*(GUIView **)(this + 0x170),(Rectangle *)&local_f8);
  local_f8 = CONCAT44(*(float *)(this + 0x26c) + 140.0,
                      ((*(float *)(this + 0x268) + *(float *)(this + 0x270)) - fVar11) + 10.0);
  uStack_f0 = (long *)CONCAT44(fVar10,fVar11);
  GUIView::SetFrame(*(GUIView **)(this + 400),(Rectangle *)&local_f8);
  pGVar2 = *(GUIView **)(this + 0x1c8);
  if (pGVar2 != (GUIView *)0x0) {
    uStack_f0 = *(long **)(pGVar2 + 0x7c);
    local_f8 = CONCAT44(((float)((ulong)*(undefined8 *)(this + 600) >> 0x20) +
                         (float)((ulong)*(undefined8 *)(this + 0x260) >> 0x20) + -5.0) -
                        (float)((ulong)uStack_f0 >> 0x20),
                        ((float)*(undefined8 *)(this + 600) + (float)*(undefined8 *)(this + 0x260) +
                        10.0) - SUB84(uStack_f0,0));
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  }
  pGVar2 = *(GUIView **)(this + 0x1b8);
  if (pGVar2 != (GUIView *)0x0) {
                    // catch() { ... } // from try @ 004d6b24 with catch @ 004d6bf0
    uStack_f0 = *(long **)(pGVar2 + 0x7c);
    local_f8 = CONCAT44((*(float *)(this + 0x25c) + *(float *)(this + 0x264) + -17.0) -
                        *(float *)(pGVar2 + 0x80),0x41600000);
                    // try { // try from 004d6c18 to 005d6c1b has its CatchHandler @ 004d6c4c
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  }
  pGVar2 = *(GUIView **)(this + 0x1d8);
  if (pGVar2 != (GUIView *)0x0) {
    uStack_f0 = *(long **)(pGVar2 + 0x7c);
                    // catch() { ... } // from try @ 004d6c18 with catch @ 004d6c4c
                    // catch() { ... } // from try @ 004d6b4c with catch @ 004d6c50
                    // try { // try from 004d6c54 to 005d6c5b has its CatchHandler @ 004d6c64
    local_f8 = CONCAT44(*(float *)(this + 0x26c) + 10.0,
                        (int)((*(float *)(this + 0x268) + *(float *)(this + 0x270) * 0.5) -
                             SUB84(uStack_f0,0) * 0.5));
                    // try { // try from 004d6c5c to 005d6c67 has its CatchHandler @ 004d6a94
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  }
                    // catch() { ... } // from try @ 004d6c54 with catch @ 004d6c64
  pGVar2 = *(GUIView **)(this + 0x1e8);
  uStack_f0 = *(long **)(pGVar2 + 0x7c);
  local_f8 = CONCAT44((*(float *)(this + 0x25c) + *(float *)(this + 0x264) + -5.0) -
                      *(float *)(pGVar2 + 0x80),
                      (int)((*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5) -
                           *(float *)(pGVar2 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  pGVar2 = *(GUIView **)(this + 0x208);
  uStack_f0 = *(long **)(pGVar2 + 0x7c);
  local_f8 = CONCAT44((*(float *)(this + 0x25c) + *(float *)(this + 0x264) + -50.0) -
                      *(float *)(pGVar2 + 0x80),
                      (int)((*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5) -
                           *(float *)(pGVar2 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  local_f8 = CONCAT44(*(float *)(this + 0x25c) + 70.0,
                      (int)(*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5 + -136.0));
  uStack_f0 = (long *)0x4190000043880000;
  GUIView::SetFrame(*(GUIView **)(this + 0x218),(Rectangle *)&local_f8);
                    // catch() { ... } // from try @ 004d6d6c with catch @ 004d6d58
  pGVar2 = *(GUIView **)(this + 0x248);
                    // try { // try from 004d6d68 to 005d6d6b has its CatchHandler @ 004d6d7c
                    // try { // try from 004d6d6c to 005d6d8f has its CatchHandler @ 004d6d58
                    // catch() { ... } // from try @ 004d6d68 with catch @ 004d6d7c
  uStack_f0 = *(long **)(pGVar2 + 0x7c);
  local_f8 = CONCAT44((*(float *)(this + 0x25c) + *(float *)(this + 0x264) + -53.0) -
                      *(float *)(pGVar2 + 0x80),*(float *)(this + 600) + 5.0);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  if (*(GUIView **)(this + 0x288) != (GUIView *)0x0) {
    GUIView::SetFrame(*(GUIView **)(this + 0x288),(Rectangle *)(this + 0x84));
  }
  psVar3 = *(string **)(this + 0x278);
  if (psVar3 != (string *)0x0) {
    pGVar6 = *(GameOverlayView **)(this + 0x120);
    if (this + 0x110 != pGVar6) {
      while( true ) {
        pGVar2 = *(GUIView **)(pGVar6 + 0x28);
        GUIViewLayout::SubviewWithIdentifier(psVar3);
        SetSubviewLayout(this,pGVar2,(shared_ptr *)&local_f8);
        plVar5 = uStack_f0;
        if ((uStack_f0 != (long *)0x0) &&
           (lVar4 = uStack_f0[1], uStack_f0[1] = lVar4 + -1, lVar4 + -1 == 0)) {
          (**(code **)(*uStack_f0 + 0x10))(uStack_f0);
          lVar4 = plVar5[2];
          plVar5[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
            (**(code **)(*plVar5 + 0x18))(plVar5);
          }
        }
        pGVar6 = (GameOverlayView *)FUN_0064c640(pGVar6);
        if (this + 0x110 == pGVar6) break;
        psVar3 = *(string **)(this + 0x278);
      }
    }
  }
  pGVar2 = *(GUIView **)(this + 0x1e8);
  uStack_f0 = *(long **)(pGVar2 + 0x7c);
  local_f8 = CONCAT44(*(undefined4 *)(pGVar2 + 0x78),
                      (int)((*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5) -
                           *(float *)(pGVar2 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  pGVar2 = *(GUIView **)(this + 0x208);
  uStack_f0 = *(long **)(pGVar2 + 0x7c);
  local_f8 = CONCAT44(*(undefined4 *)(pGVar2 + 0x78),
                      (int)((*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5) -
                           *(float *)(pGVar2 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  pGVar2 = *(GUIView **)(this + 0x218);
  uStack_f0 = *(long **)(pGVar2 + 0x7c);
  local_f8 = CONCAT44(*(undefined4 *)(pGVar2 + 0x78),
                      (int)((*(float *)(this + 600) + *(float *)(this + 0x260) * 0.5) -
                           *(float *)(pGVar2 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_f8);
  GUIView::SetFrame(*(GUIView **)(this + 0x180),(Rectangle *)(*(long *)(this + 0x170) + 0x74));
  local_f8 = *(long *)(this + 0x140);
  uStack_f0 = *(long **)(this + 0x148);
  if (uStack_f0 != (long *)0x0) {
    *(long *)((long)uStack_f0 + 8) = *(long *)((long)uStack_f0 + 8) + 1;
  }
  local_e8 = *(long *)(this + 0x150);
  lStack_e0 = *(long *)(this + 0x158);
  if (lStack_e0 != 0) {
    *(long *)(lStack_e0 + 8) = *(long *)(lStack_e0 + 8) + 1;
  }
  local_d8 = *(long *)(this + 0x160);
  lStack_d0 = *(long *)(this + 0x168);
  if (lStack_d0 != 0) {
    *(long *)(lStack_d0 + 8) = *(long *)(lStack_d0 + 8) + 1;
  }
  local_c8 = *(long *)(this + 0x170);
  lStack_c0 = *(long *)(this + 0x178);
  if (lStack_c0 != 0) {
    *(long *)(lStack_c0 + 8) = *(long *)(lStack_c0 + 8) + 1;
  }
  local_b8 = *(long *)(this + 0x180);
  lStack_b0 = *(long *)(this + 0x188);
  if (lStack_b0 != 0) {
    *(long *)(lStack_b0 + 8) = *(long *)(lStack_b0 + 8) + 1;
  }
  local_a8 = *(long *)(this + 400);
  local_a0 = *(long *)(this + 0x198);
  if (local_a0 != 0) {
    *(long *)(local_a0 + 8) = *(long *)(local_a0 + 8) + 1;
  }
  local_98 = *(long *)(this + 0x1b8);
  local_90 = *(long *)(this + 0x1c0);
  if (local_90 != 0) {
    *(long *)(local_90 + 8) = *(long *)(local_90 + 8) + 1;
  }
  local_88 = *(long *)(this + 0x1c8);
  local_80[0] = *(long *)(this + 0x1d0);
  if (local_80[0] != 0) {
    *(long *)(local_80[0] + 8) = *(long *)(local_80[0] + 8) + 1;
  }
  uVar8 = NEON_fmov(0xc1a00000,4);
  *(undefined8 *)(local_f8 + 0x94) = uVar8;
  *(ulong *)(local_f8 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_f8 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_f8 + 0x8c) + 40.0);
  *(undefined8 *)(local_e8 + 0x94) = uVar8;
  lVar7 = 0;
  *(ulong *)(local_e8 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_e8 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_e8 + 0x8c) + 40.0);
  *(undefined8 *)(local_d8 + 0x94) = uVar8;
  *(ulong *)(local_d8 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_d8 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_d8 + 0x8c) + 40.0);
  *(undefined8 *)(local_c8 + 0x94) = uVar8;
  *(ulong *)(local_c8 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_c8 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_c8 + 0x8c) + 40.0);
  *(undefined8 *)(local_b8 + 0x94) = uVar8;
  *(ulong *)(local_b8 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_b8 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_b8 + 0x8c) + 40.0);
  *(undefined8 *)(local_a8 + 0x94) = uVar8;
  *(ulong *)(local_a8 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_a8 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_a8 + 0x8c) + 40.0);
  *(undefined8 *)(local_98 + 0x94) = uVar8;
  *(ulong *)(local_98 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_98 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_98 + 0x8c) + 40.0);
  *(undefined8 *)(local_88 + 0x94) = uVar8;
  uVar9 = NEON_fmov(0xc1200000,4);
  *(ulong *)(local_88 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(local_88 + 0x8c) >> 0x20) + 40.0,
                (float)*(undefined8 *)(local_88 + 0x8c) + 40.0);
  lVar4 = *(long *)(this + 0x1d8);
  uVar8 = NEON_fmov(0x41a00000,4);
  *(undefined8 *)(lVar4 + 0x94) = uVar9;
  *(ulong *)(lVar4 + 0x9c) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar4 + 0x7c) >> 0x20) +
                (float)((ulong)uVar8 >> 0x20),(float)*(undefined8 *)(lVar4 + 0x7c) + (float)uVar8);
  do {
    plVar5 = *(long **)((long)local_80 + lVar7);
    if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    lVar7 = lVar7 + -0x10;
  } while (lVar7 != -0x80);
  if (*(long *)(lVar1 + 0x28) != local_80[1]) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIView::controlBounds() const

void Caver::GUIView::controlBounds(void)

{
  long lVar1;
  Rectangle *in_x0;
  Rectangle *in_x8;
  undefined8 uVar2;
  GUIView aGStack_68 [32];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = *(undefined8 *)(in_x0 + 0x84);
  *(undefined8 *)(in_x8 + 8) = *(undefined8 *)(in_x0 + 0x8c);
  *(undefined8 *)in_x8 = uVar2;
  if (*(long *)(in_x0 + 0x58) != 0) {
    controlBounds();
    ConvertRectFromView(in_x0,aGStack_68);
    Rectangle::Intersection(in_x8);
    *(undefined8 *)(in_x8 + 8) = uStack_40;
    *(undefined8 *)in_x8 = local_48;
  }
  if (0.0 < *(float *)(in_x0 + 0x48)) {
    Rectangle::Intersection(in_x8);
    *(undefined8 *)(in_x8 + 8) = uStack_40;
    *(undefined8 *)in_x8 = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004d73c8)


// Caver::GameOverlayView::SubviewForIdentifier(std::string const&)
// source: libswordigo_v1.4.12.so.c:392519-392535 (impl)
void Caver::GameOverlayView::SubviewForIdentifier(string *param_1)

{
  undefined8 *puVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  puVar1 = (undefined8 *)std::map<>::operator[]((map<> *)(param_1 + 0x108),in_x1);
  *in_x8 = *puVar1;
  lVar2 = puVar1[1];
  in_x8[1] = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  return;
}


// Caver::GameOverlayView::LayoutBoundsForSubview(std::string const&)
// source: libswordigo_v1.4.12.so.c:392541-392565 (impl)
void __thiscall
Caver::GameOverlayView::LayoutBoundsForSubview(GameOverlayView *this,string *param_1)

{
  int iVar1;
  
  iVar1 = FUN_006689e0(param_1,"left");
  if ((((iVar1 != 0) && (iVar1 = FUN_006689e0(param_1,"right"), iVar1 != 0)) &&
      (iVar1 = FUN_006689e0(param_1,"jump"), iVar1 != 0)) &&
     (((iVar1 = FUN_006689e0(param_1,"swing"), iVar1 != 0 &&
       (iVar1 = FUN_006689e0(param_1,"skill"), iVar1 != 0)) &&
      (iVar1 = FUN_006689e0(param_1,"consumables"), iVar1 != 0)))) {
                    // catch() { ... } // from try @ 004d7580 with catch @ 004d7550
    GUIView::safeBounds();
    return;
  }
                    // try { // try from 004d756c to 005d757f has its CatchHandler @ 004d75a4
  GUIView::controlBounds();
  return;
}



// Caver::GameOverlayView::LayoutForSubview(std::string const&, Caver::GUIView*)



// Caver::GameOverlayView::LayoutForSubview(std::string const&, Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:392566-392616 (impl)
void Caver::GameOverlayView::LayoutForSubview(string *param_1,GUIView *param_2)

{
  long lVar1;
  Rectangle *in_x2;
  Rectangle *pRVar2;
  undefined8 *in_x8;
  long lVar3;
  float fVar4;
  Rectangle aRStack_68 [16];
  long local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 004d7580 to 005d75a7 has its CatchHandler @ 004d7550
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 004d756c with catch @ 004d75a4
  pRVar2 = in_x2;
  GUIViewLayout::SubviewWithIdentifier(*(string **)(param_1 + 0x278));
  LayoutBoundsForSubview((GameOverlayView *)param_1,(string *)param_2);
  if (local_58 == 0) {
    fVar4 = 1.0;
  }
  else {
    fVar4 = *(float *)(local_58 + 0x6c);
  }
  GUIViewLayout::LayoutForViewWithFrameInBounds
            ((GUIViewLayout *)(in_x2 + 0x74),aRStack_68,pRVar2,fVar4);
  FUN_0066a6a8(*in_x8,param_2);
  if ((local_50 != (long *)0x0) && (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
                    // catch() { ... } // from try @ 004d768c with catch @ 004d7620
    lVar3 = local_50[2];
    local_50[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOverlayView::Layout()



// Caver::GameOverlayView::Layout()
// source: libswordigo_v1.4.12.so.c:392617-392670 (impl)
// address: 0x002ae67d
void Caver::GameOverlayView::Layout(void)

{
  long lVar1;
  long *plVar2;
  string *in_x0;
  GUIViewLayout *pGVar3;
  undefined8 *in_x8;
  long lVar4;
  string *psVar5;
  shared_ptr asStack_58 [8];
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar3 = operator_new(0x70);
  GUIViewLayout::GUIViewLayout(pGVar3);
  *in_x8 = pGVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),pGVar3);
  boost::detail::sp_enable_shared_from_this();
  for (psVar5 = *(string **)(in_x0 + 0x120); in_x0 + 0x110 != psVar5;
      psVar5 = (string *)FUN_0064c640(psVar5)) {
    pGVar3 = (GUIViewLayout *)*in_x8;
    LayoutForSubview(in_x0,(GUIView *)(psVar5 + 0x20));
    GUIViewLayout::AddSubview(pGVar3,asStack_58);
    plVar2 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d76e0 with catch @ 004d7814
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 004d7818 to 005d781f has its CatchHandler @ 004d7828
                    // try { // try from 004d7820 to 005d782b has its CatchHandler @ 004d7698
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d7818 with catch @ 004d7828
                    // catch() { ... } // from try @ 004d7850 with catch @ 004d782c
                    // catch() { ... } // from try @ 004d786c with catch @ 004d782c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIViewLayout::GUIViewLayout(Caver::GUIViewLayout const&)



// Caver::GameOverlayView::ControlForButton(Caver::GUIButton*)
// source: libswordigo_v1.4.12.so.c:392775-392810 (impl)
// address: 0x002ae745
undefined4 __thiscall
Caver::GameOverlayView::ControlForButton(GameOverlayView *this,GUIButton *param_1)

{
  undefined4 uVar1;
  
  if (*(GUIButton **)(this + 0x140) == param_1) {
    return 1;
  }
  if (*(GUIButton **)(this + 0x150) == param_1) {
    return 2;
  }
  if (*(GUIButton **)(this + 0x160) == param_1) {
    return 3;
  }
  if (*(GUIButton **)(this + 0x170) == param_1) {
    return 4;
  }
  if (*(GUIButton **)(this + 0x180) == param_1) {
    return 5;
  }
  if (*(GUIButton **)(this + 400) == param_1) {
    return 6;
  }
  if (*(GUIButton **)(this + 0x1b8) == param_1) {
    return 7;
  }
  if (*(GUIButton **)(this + 0x1c8) != param_1) {
    uVar1 = 9;
    if (*(GUIButton **)(this + 0x1d8) != param_1) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 8;
}


// Caver::GameOverlayView::SetControlButtonsInvisible(bool)
// source: libswordigo_v1.4.12.so.c:392816-392830 (impl)
// address: 0x002ae7b3
void __thiscall
Caver::GameOverlayView::SetControlButtonsInvisible(GameOverlayView *this,bool param_1)

{
  if ((GameOverlayView)param_1 != this[0x13c]) {
    this[0x13c] = (GameOverlayView)param_1;
    *(bool *)(*(long *)(this + 0x140) + 0x124) = param_1;
    *(bool *)(*(long *)(this + 0x150) + 0x124) = param_1;
    *(bool *)(*(long *)(this + 0x170) + 0x124) = param_1;
    *(bool *)(*(long *)(this + 0x160) + 0x124) = param_1;
    *(bool *)(*(long *)(this + 400) + 0x124) = param_1;
    *(bool *)(*(long *)(this + 0x180) + 0x124) = param_1;
  }
  return;
}


// Caver::GameOverlayView::HitTest(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:393017-393231 (impl)
// address: 0x002aea0d
void Caver::GameOverlayView::HitTest(Vector2 *param_1)

{
  undefined **ppuVar1;
  Vector2 *pVVar2;
  ulong uVar3;
  undefined8 extraout_x0;
  undefined8 *in_x1;
  undefined8 *in_x8;
  long lVar4;
  long lVar5;
  Vector2 *pVVar6;
  long *plVar7;
  long *plVar8;
  Vector2 *pVVar9;
  Vector2 *pVVar10;
  Vector2 *pVVar11;
  code *pcVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_b0 [8];
  Vector2 *local_a8;
  long *local_a0;
  undefined **local_98;
  long *local_90;
  long local_88;
  
                    // catch() { ... } // from try @ 004d8008 with catch @ 004d8040
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
                    // try { // try from 004d80b8 to 005d80bb has its CatchHandler @ 004d80cc
  if (((param_1[0xe4] == (Vector2)0x0) && (param_1[0xe5] != (Vector2)0x0)) &&
     (uVar3 = (**(code **)(*(long *)param_1 + 0xe0))(param_1), (uVar3 & 1) != 0)) {
                    // catch() { ... } // from try @ 004d80b8 with catch @ 004d80cc
    pVVar9 = param_1 + 0x20;
    if (*(Vector2 **)pVVar9 == pVVar9) {
      plVar7 = (long *)0x0;
LAB_004d82bc:
      if (param_1[0xe6] != (Vector2)0x0) {
        if ((plVar7 != (long *)0x0) && (lVar4 = plVar7[1], plVar7[1] = lVar4 + -1, lVar4 + -1 == 0))
        {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar4 = plVar7[2];
          plVar7[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
        goto LAB_004d8070;
      }
      plVar8 = *(long **)(param_1 + 0x10);
      if ((plVar8 == (long *)0x0) || (plVar8[1] == 0)) {
        local_98 = &PTR__exception_007cc4e8;
        boost::throw_exception<>((bad_weak_ptr *)&local_98);
        std::exception::~exception((exception *)&local_98);
        if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar5 = plVar7[2];
          plVar7[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
                    // WARNING: Subroutine does not return
        FUN_006818c4(extraout_x0);
      }
      lVar4 = plVar8[1] + 1;
      *in_x8 = *(undefined8 *)(param_1 + 8);
      in_x8[1] = plVar8;
      plVar8[1] = lVar4;
      if (lVar4 == 0) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar4 = plVar8[2];
        plVar8[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      if (plVar7 == (long *)0x0) goto LAB_004d8074;
      lVar4 = plVar7[1] + -1;
      plVar7[1] = lVar4;
    }
    else {
      fVar15 = 3.4028235e+38;
      pVVar11 = (Vector2 *)0x0;
      plVar8 = (long *)0x0;
      pVVar10 = pVVar9;
      do {
                    // try { // try from 004d80f4 to 005d80f7 has its CatchHandler @ 004d8134
        local_98 = *(undefined ***)(*(long *)(pVVar10 + 8) + 0x10);
        local_90 = *(long **)(*(long *)(pVVar10 + 8) + 0x18);
        if (local_90 != (long *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        uVar3 = GUIView::IsSubviewRemoved((GUIView *)param_1,(shared_ptr *)&local_98);
        ppuVar1 = local_98;
        plVar7 = plVar8;
        if ((uVar3 & 1) == 0) {
                    // try { // try from 004d8120 to 005d8127 has its CatchHandler @ 004d8130
                    // try { // try from 004d8128 to 005d8137 has its CatchHandler @ 004d807c
                    // catch() { ... } // from try @ 004d8120 with catch @ 004d8130
          pcVar12 = *(code **)((long)*local_98 + 0xe8);
                    // catch() { ... } // from try @ 004d80f4 with catch @ 004d8134
                    // try { // try from 004d8138 to 005d817f has its CatchHandler @ 004d8138
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d8138 with catch @ 004d8138
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d819c with catch @ 004d8138
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d81e4 with catch @ 004d8138
          (**(code **)(*(long *)param_1 + 0x100))(auStack_b0,param_1);
          (*pcVar12)(&local_a8,ppuVar1,auStack_b0);
          pVVar2 = local_a8;
          if (local_a8 != (Vector2 *)0x0) {
            do {
              pVVar6 = pVVar2;
              pVVar2 = *(Vector2 **)(pVVar6 + 0x58);
            } while (*(Vector2 **)(pVVar6 + 0x58) != param_1);
                    // try { // try from 004d8180 to 005d819b has its CatchHandler @ 004d81d8
            fVar13 = ((float)*(undefined8 *)(pVVar6 + 0x74) +
                     (float)*(undefined8 *)(pVVar6 + 0x7c) * 0.5) - (float)*in_x1;
            fVar14 = ((float)((ulong)*(undefined8 *)(pVVar6 + 0x74) >> 0x20) +
                     (float)((ulong)*(undefined8 *)(pVVar6 + 0x7c) >> 0x20) * 0.5) -
                     (float)((ulong)*in_x1 >> 0x20);
            fVar13 = fVar13 * fVar13 + fVar14 * fVar14;
            if (fVar13 < fVar15) {
                    // try { // try from 004d819c to 005d81db has its CatchHandler @ 004d8138
              if (local_a0 != (long *)0x0) {
                local_a0[1] = local_a0[1] + 1;
              }
              plVar7 = local_a0;
              pVVar11 = local_a8;
              fVar15 = fVar13;
              if ((plVar8 != (long *)0x0) &&
                 (lVar4 = plVar8[1], plVar8[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                (**(code **)(*plVar8 + 0x10))(plVar8);
                lVar4 = plVar8[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d8180 with catch @ 004d81d8
                    // try { // try from 004d81dc to 005d81e3 has its CatchHandler @ 004d81ec
                plVar8[2] = lVar4 + -1;
                if (lVar4 + -1 == 0) {
                    // try { // try from 004d81e4 to 005d81ef has its CatchHandler @ 004d8138
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d81dc with catch @ 004d81ec
                    // catch() { ... } // from try @ 004d823c with catch @ 004d81f0
                    // catch() { ... } // from try @ 004d8280 with catch @ 004d81f0
                  (**(code **)(*plVar8 + 0x18))(plVar8);
                }
              }
            }
          }
          plVar8 = local_a0;
          if ((local_a0 != (long *)0x0) &&
             (lVar4 = local_a0[1], local_a0[1] = lVar4 + -1, lVar4 + -1 == 0)) {
            (**(code **)(*local_a0 + 0x10))(local_a0);
            lVar4 = plVar8[2];
            plVar8[2] = lVar4 + -1;
                    // try { // try from 004d8234 to 005d823b has its CatchHandler @ 004d8274
            if (lVar4 + -1 == 0) {
                    // try { // try from 004d823c to 005d8277 has its CatchHandler @ 004d81f0
              (**(code **)(*plVar8 + 0x18))(plVar8);
            }
          }
        }
        plVar8 = local_90;
        if ((local_90 != (long *)0x0) &&
           (lVar4 = local_90[1], local_90[1] = lVar4 + -1, lVar4 + -1 == 0)) {
          (**(code **)(*local_90 + 0x10))(local_90);
          lVar4 = plVar8[2];
                    // catch() { ... } // from try @ 004d8234 with catch @ 004d8274
                    // try { // try from 004d8278 to 005d827f has its CatchHandler @ 004d8288
          plVar8[2] = lVar4 + -1;
          if (lVar4 + -1 == 0) {
                    // try { // try from 004d8280 to 005d828b has its CatchHandler @ 004d81f0
                    // catch() { ... } // from try @ 004d8278 with catch @ 004d8288
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
                    // catch() { ... } // from try @ 004d82a4 with catch @ 004d8290
        pVVar10 = *(Vector2 **)(pVVar10 + 8);
        plVar8 = plVar7;
      } while (*(Vector2 **)pVVar9 != pVVar10);
                    // try { // try from 004d82a0 to 005d82a3 has its CatchHandler @ 004d82b4
      if (pVVar11 == (Vector2 *)0x0) goto LAB_004d82bc;
                    // try { // try from 004d82a4 to 005d82c7 has its CatchHandler @ 004d8290
      *in_x8 = pVVar11;
      in_x8[1] = plVar7;
      if (plVar7 == (long *)0x0) goto LAB_004d8074;
      lVar4 = plVar7[1];
    }
    if (lVar4 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar4 = plVar7[2];
      plVar7[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  else {
LAB_004d8070:
    *in_x8 = 0;
    in_x8[1] = 0;
  }
LAB_004d8074:
                    // catch() { ... } // from try @ 004d8128 with catch @ 004d807c
  if (*(long *)(lVar5 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameOverlayView::CanBecomeFirstResponder()



// Caver::GameOverlayView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:393232-393236 (impl)
undefined8 Caver::GameOverlayView::CanBecomeFirstResponder(void)

{
  return 1;
}


