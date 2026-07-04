// Caver::ProfilePanelView::ProfilePanelView()
// source: libswordigo_v1.4.12.so.c:352763-353818 (impl)
// address: 0x002953bd
void __thiscall Caver::ProfilePanelView::ProfilePanelView(ProfilePanelView *this)

{
  int iVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  string *psVar6;
  ulong uVar7;
  GUILabel *pGVar8;
  FontLibrary *pFVar9;
  intrusive_ptr *piVar10;
  long lVar11;
  code *pcVar12;
  int *piVar13;
  long *plVar14;
  GUIButton *pGVar15;
  GUIControl *pGVar16;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  GUILabel *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ProfilePanelView *local_b8;
  undefined1 auStack_a8 [8];
  long local_a0;
  long *local_98;
  undefined1 auStack_90 [8];
  long *local_88;
  code *local_80;
  undefined8 uStack_78;
  ProfilePanelView *local_70;
  long local_58;
  
                    // catch() { ... } // from try @ 00498334 with catch @ 00498258
                    // catch() { ... } // from try @ 0049840c with catch @ 00498258
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  GUIFrameView::GUIFrameView((GUIFrameView *)this);
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0xc08f400000000000;
  *(undefined ***)this = &PTR_TouchBegan_007ce180;
                    // try { // try from 004982b0 to 005982b3 has its CatchHandler @ 00498350
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  this[0x138] = (ProfilePanelView)0x0;
  *(undefined ***)(this + 0x118) = &PTR_TextFieldDidEndEditing_007ce300;
  *(undefined ***)(this + 0x110) = &PTR_AlertViewClickedButtonAtIndex_007ce2e0;
  memset(this + 0x150,0,0xb8);
  HeroEquipmentManager::HeroEquipmentManager((HeroEquipmentManager *)(this + 0x208));
  *(undefined8 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x268) = 0;
                    // try { // try from 004982e0 to 005982e3 has its CatchHandler @ 004983bc
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_character_frame",&local_98);
  cVar3 = (char)&stack0xfffffffffffffff0;
  TextureLibrary::TextureForName(psVar6,(bool)(cVar3 + -0x70));
  GUIFrameView::SetFrameTexture((GUIFrameView *)this,(intrusive_ptr *)&local_d0,false);
                    // try { // try from 00498330 to 00598333 has its CatchHandler @ 00498348
                    // try { // try from 00498334 to 0059837f has its CatchHandler @ 00498258
  if ((local_d0 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
                    // catch() { ... } // from try @ 00498330 with catch @ 00498348
                    // catch() { ... } // from try @ 004982b0 with catch @ 00498350
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00499734 to 00599747 has its CatchHandler @ 00499974
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_button_close",auStack_90);
                    // try { // try from 00498380 to 00598383 has its CatchHandler @ 004983a0
  TextureLibrary::TextureForName(psVar6,SUB81(&local_88,0));
  psVar6 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 00498380 with catch @ 004983a0
  FUN_00666bb8(&local_a0,"ui_button_close_pressed",auStack_a8);
  piVar10 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar6,SUB81(&local_a0,0));
                    // catch() { ... } // from try @ 004982e0 with catch @ 004983bc
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_80,(intrusive_ptr *)&local_98,piVar10);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x180);
  *(GUILabel **)(this + 0x178) = local_d0;
  *(code **)(this + 0x180) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
                    // try { // try from 00498400 to 0059840b has its CatchHandler @ 00498414
    (**(code **)(*plVar14 + 0x10))(plVar14);
                    // try { // try from 0049840c to 0059841f has its CatchHandler @ 00498258
    lVar11 = plVar14[2];
                    // catch() { ... } // from try @ 00498400 with catch @ 00498414
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
                    // catch() { ... } // from try @ 00498434 with catch @ 00498420
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 00498430 to 00598433 has its CatchHandler @ 00498444
                    // try { // try from 00498434 to 00598457 has its CatchHandler @ 00498420
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
                    // catch() { ... } // from try @ 00498430 with catch @ 00498444
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = *(long *)((long)uStack_c8 + 0x10);
                    // try { // try from 00498458 to 00598473 has its CatchHandler @ 00498458
                    // catch() { ... } // from try @ 00498458 with catch @ 00498458
                    // catch() { ... } // from try @ 00498478 with catch @ 00498458
    *(long *)((long)uStack_c8 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)uStack_c8 + 0x18))(uStack_c8);
    }
  }
                    // try { // try from 00498474 to 00598477 has its CatchHandler @ 0049849c
                    // try { // try from 00498478 to 005984af has its CatchHandler @ 00498458
  if ((local_98 != (long *)0x0) &&
     (iVar1 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_98 + 8))();
  }
                    // catch() { ... } // from try @ 00498474 with catch @ 0049849c
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_a0 + -8);
    do {
      iVar1 = *piVar13;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00499758 to 00599763 has its CatchHandler @ 00499908
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
                    // catch() { ... } // from try @ 00499734 with catch @ 00499974
  if ((local_80 != (code *)0x0) &&
     (iVar1 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_80 + 8))();
  }
  if (local_88 + -3 != &DAT_007fd2e0) {
    plVar14 = local_88 + -1;
    do {
      lVar11 = *plVar14;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar4) {
        *(int *)plVar14 = (int)lVar11 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar11 < 1) {
      operator_delete(local_88 + -3);
    }
  }
  pGVar15 = *(GUIButton **)(this + 0x178);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_main_button_pressed",&local_98);
  TextureLibrary::TextureForName(psVar6,(bool)(cVar3 + -0x70));
  GUIButton::SetFrameTextureForState(pGVar15,0,&local_d0);
                    // catch() { ... } // from try @ 00498558 with catch @ 00498528
  if ((local_d0 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
                    // try { // try from 00498544 to 00598557 has its CatchHandler @ 0049857c
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
                    // try { // try from 0049978c to 005997c7 has its CatchHandler @ 004998a4
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
                    // try { // try from 00498558 to 0059857f has its CatchHandler @ 00498528
  uStack_c8 = (code *)0x4200000042000000;
  local_d0 = (GUILabel *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x178),(Rectangle *)&local_d0);
  pGVar16 = *(GUIControl **)(this + 0x178);
  local_d0 = (GUILabel *)0x0;
                    // catch() { ... } // from try @ 00498544 with catch @ 0049857c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498690 with catch @ 0049858c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498878 with catch @ 0049858c
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar7 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar7 & 1) == 0) {
    local_b8 = local_70;
    uStack_c0 = uStack_78;
    uStack_c8 = local_80;
    local_d0 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_d0 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar16,this,&local_d0,0x40);
  if (((local_d0 != (GUILabel *)0x0) && (((ulong)local_d0 & 1) == 0)) &&
     (*(code **)((ulong)local_d0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_d0 & 0xfffffffffffffffe))(&uStack_c8,&uStack_c8,2);
  }
  local_d0 = *(GUILabel **)(this + 0x178);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_c8 = *(code **)(this + 0x180);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
                    // try { // try from 00498644 to 00598647 has its CatchHandler @ 00498850
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 0049868c to 0059868f has its CatchHandler @ 00498844
  FUN_00666bb8(&local_80,&DAT_0068fbeb,&local_98);
                    // try { // try from 00498690 to 0059886f has its CatchHandler @ 0049858c
  local_d8 = 0xff000000;
  uStack_d4 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_d0,&local_80,&uStack_d4,&local_d8);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1f0);
  *(GUILabel **)(this + 0x1e8) = local_d0;
  *(code **)(this + 0x1f0) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x1e8);
  *(undefined4 *)(pGVar8 + 0x134) = 4;
  GUILabel::UpdateBounds(pGVar8);
  pGVar8 = *(GUILabel **)(this + 0x1e8);
  if ((((pGVar8[0x108] != (GUILabel)0xb4) || (pGVar8[0x109] != (GUILabel)0xff)) ||
      (pGVar8[0x10a] != (GUILabel)0xb4)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
    plVar14 = *(long **)(pGVar8 + 0x118);
    *(undefined4 *)(pGVar8 + 0x108) = 0xffb4ffb4;
    *(undefined8 *)(pGVar8 + 0x110) = 0;
    *(undefined8 *)(pGVar8 + 0x118) = 0;
    if ((plVar14 != (long *)0x0) &&
       (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = plVar14[2];
      plVar14[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar8);
    pGVar8 = *(GUILabel **)(this + 0x1e8);
  }
  uStack_c8 = *(code **)(this + 0x1f0);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  local_d0 = pGVar8;
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049868c with catch @ 00498844
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498644 with catch @ 00498850
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
                    // try { // try from 00498870 to 00598877 has its CatchHandler @ 00498880
    if (lVar11 + -1 == 0) {
                    // try { // try from 00498878 to 00598883 has its CatchHandler @ 0049858c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498870 with catch @ 00498880
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 00498884 to 00598927 has its CatchHandler @ 00498884
                    // catch() { ... } // from try @ 00498884 with catch @ 00498884
                    // catch() { ... } // from try @ 00498998 with catch @ 00498884
                    // catch() { ... } // from try @ 00498b6c with catch @ 00498884
  FUN_00666bb8(&local_80,&DAT_0068fbeb,&local_98);
  local_e0 = 0xff000000;
  uStack_dc = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_d0,&local_80,&uStack_dc,&local_e0);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1b0);
  *(GUILabel **)(this + 0x1a8) = local_d0;
  *(code **)(this + 0x1b0) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)uStack_c8;
                    // try { // try from 00498928 to 0059893b has its CatchHandler @ 00498b08
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
                    // try { // try from 0049893c to 00598953 has its CatchHandler @ 00498a9c
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 0049896c to 0059897f has its CatchHandler @ 00498a98
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x1a8);
  pGVar8[0x138] = (GUILabel)0x1;
  GUILabel::UpdateText(pGVar8);
                    // try { // try from 00498980 to 00598997 has its CatchHandler @ 00498a60
  pGVar8 = *(GUILabel **)(this + 0x1a8);
  if (*(int *)(pGVar8 + 0x13c) != 1) {
    *(undefined4 *)(pGVar8 + 0x13c) = 1;
                    // try { // try from 00498998 to 00598b33 has its CatchHandler @ 00498884
    GUILabel::UpdateText(pGVar8);
    pGVar8 = *(GUILabel **)(this + 0x1a8);
  }
  uStack_c8 = *(code **)(this + 0x1b0);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  local_d0 = pGVar8;
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  FUN_00666bb8(&local_80,&DAT_0068fbeb,&local_98);
  local_e8 = 0xff000000;
  uStack_e4 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_d0,&local_80,&uStack_e4,&local_e8);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1c0);
                    // catch() { ... } // from try @ 00498980 with catch @ 00498a60
  *(GUILabel **)(this + 0x1b8) = local_d0;
  *(code **)(this + 0x1c0) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
                    // catch() { ... } // from try @ 0049896c with catch @ 00498a98
                    // catch() { ... } // from try @ 0049893c with catch @ 00498a9c
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  local_d0 = *(GUILabel **)(this + 0x1b8);
                    // catch() { ... } // from try @ 00498928 with catch @ 00498b08
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_c8 = *(code **)(this + 0x1c0);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
                    // try { // try from 00498b34 to 00598b6b has its CatchHandler @ 00498b74
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
                    // try { // try from 00498b6c to 00598b77 has its CatchHandler @ 00498884
                    // catch() { ... } // from try @ 00498b34 with catch @ 00498b74
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  FUN_00666bb8(&local_80,&DAT_0068fbeb,&local_98);
  local_f0 = 0xff000000;
  uStack_ec = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_d0,&local_80,&uStack_ec,&local_f0);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1d0);
  *(GUILabel **)(this + 0x1c8) = local_d0;
  *(code **)(this + 0x1d0) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x1c8);
  pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar9);
  if (local_d0 != *(GUILabel **)(pGVar8 + 0xf0)) {
    if (uStack_c8 != (code *)0x0) {
      *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
    }
    plVar14 = *(long **)(pGVar8 + 0xf8);
    *(GUILabel **)(pGVar8 + 0xf0) = local_d0;
    *(code **)(pGVar8 + 0xf8) = uStack_c8;
    if ((plVar14 != (long *)0x0) &&
       (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = plVar14[2];
      plVar14[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  local_d0 = *(GUILabel **)(this + 0x1c8);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_c8 = *(code **)(this + 0x1d0);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  FUN_00666bb8(&local_80,&DAT_0068fbeb,&local_98);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498e6c with catch @ 00498dd0
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498ec4 with catch @ 00498dd0
  local_f8 = 0xff000000;
  uStack_f4 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_d0,&local_80,&uStack_f4,&local_f8);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1e0);
  *(GUILabel **)(this + 0x1d8) = local_d0;
  *(code **)(this + 0x1e0) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
                    // try { // try from 00498e34 to 00598e37 has its CatchHandler @ 00498e84
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
                    // try { // try from 00498e68 to 00598e6b has its CatchHandler @ 00498e7c
                    // try { // try from 00498e6c to 00598eb7 has its CatchHandler @ 00498dd0
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498e68 with catch @ 00498e7c
    if (lVar11 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498e34 with catch @ 00498e84
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x1d8);
  pGVar8[0x138] = (GUILabel)0x1;
  GUILabel::UpdateText(pGVar8);
  pGVar8 = *(GUILabel **)(this + 0x1d8);
                    // try { // try from 00498eb8 to 00598ec3 has its CatchHandler @ 00498ecc
  if (*(int *)(pGVar8 + 0x13c) != 1) {
                    // try { // try from 00498ec4 to 00598ecf has its CatchHandler @ 00498dd0
    *(undefined4 *)(pGVar8 + 0x13c) = 1;
    GUILabel::UpdateText(pGVar8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00498eb8 with catch @ 00498ecc
    pGVar8 = *(GUILabel **)(this + 0x1d8);
  }
                    // catch() { ... } // from try @ 00498ee4 with catch @ 00498ed0
  uStack_c8 = *(code **)(this + 0x1e0);
  pcVar12 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 00498ee0 to 00598ee3 has its CatchHandler @ 00498ef4
  if (uStack_c8 != (code *)0x0) {
                    // try { // try from 00498ee4 to 00598f07 has its CatchHandler @ 00498ed0
    *(long *)(uStack_c8 + 8) = *(long *)(uStack_c8 + 8) + 1;
  }
  local_d0 = pGVar8;
                    // catch() { ... } // from try @ 00498ee0 with catch @ 00498ef4
  (*pcVar12)(this,&local_d0);
  pcVar12 = uStack_c8;
                    // try { // try from 00498f08 to 00598f23 has its CatchHandler @ 00498f08
                    // catch() { ... } // from try @ 00498f08 with catch @ 00498f08
                    // catch() { ... } // from try @ 00498f28 with catch @ 00498f08
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_c8 + 8), *(long *)(uStack_c8 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
                    // try { // try from 00498f24 to 00598f27 has its CatchHandler @ 00498f54
    lVar11 = *(long *)(pcVar12 + 0x10);
                    // try { // try from 00498f28 to 00598f67 has its CatchHandler @ 00498f08
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
                    // catch() { ... } // from try @ 00498f24 with catch @ 00498f54
  FUN_00666bb8(&local_80,0x690f97,&local_98);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_80,false);
  if (uStack_c8 != (code *)0x0) {
    *(long *)(uStack_c8 + 8) = *(long *)(uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 400);
  *(GUILabel **)(this + 0x188) = local_d0;
  *(code **)(this + 400) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pcVar12 = uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_c8 + 8), *(long *)(uStack_c8 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
                    // catch() { ... } // from try @ 00499010 with catch @ 00498fe0
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
                    // try { // try from 00498ffc to 0059900f has its CatchHandler @ 00499034
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
                    // try { // try from 00499010 to 00599037 has its CatchHandler @ 00498fe0
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar15 = *(GUIButton **)(this + 0x188);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 00498ffc with catch @ 00499034
  FUN_00666bb8(&local_80,"ui_main_button",&local_98);
  TextureLibrary::TextureForName(psVar6,(bool)(cVar3 + -0x70));
  GUIButton::SetFrameTextureForState(pGVar15,0,&local_d0);
  if ((local_d0 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar15 = *(GUIButton **)(this + 0x188);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_main_button_pressed",&local_98);
  TextureLibrary::TextureForName(psVar6,(bool)(cVar3 + -0x70));
  GUIButton::SetFrameTextureForState(pGVar15,1,&local_d0);
  if ((local_d0 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0049978c with catch @ 004998a4
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar16 = *(GUIControl **)(this + 0x188);
                    // catch() { ... } // from try @ 004992a0 with catch @ 00499114
                    // catch() { ... } // from try @ 0049951c with catch @ 00499114
  local_d0 = (GUILabel *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar7 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar7 & 1) == 0) {
    local_b8 = local_70;
    uStack_c0 = uStack_78;
    uStack_c8 = local_80;
    local_d0 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_d0 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar16,this,&local_d0,0x40);
  if (local_d0 != (GUILabel *)0x0) {
    if ((((ulong)local_d0 & 1) == 0) &&
       (*(code **)((ulong)local_d0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_d0 & 0xfffffffffffffffe))(&uStack_c8,&uStack_c8,2);
    }
    local_d0 = (GUILabel *)0x0;
  }
  pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x188));
  if ((((pGVar8[0x108] != (GUILabel)0xdc) || (pGVar8[0x109] != (GUILabel)0xff)) ||
      (pGVar8[0x10a] != (GUILabel)0xfa)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
    plVar14 = *(long **)(pGVar8 + 0x118);
    *(undefined4 *)(pGVar8 + 0x108) = 0xfffaffdc;
    *(undefined8 *)(pGVar8 + 0x110) = 0;
    *(undefined8 *)(pGVar8 + 0x118) = 0;
                    // try { // try from 004991fc to 0059920f has its CatchHandler @ 0049948c
    if ((plVar14 != (long *)0x0) &&
       (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
                    // try { // try from 00499210 to 00599227 has its CatchHandler @ 00499428
      lVar11 = plVar14[2];
      plVar14[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
                    // try { // try from 00499238 to 0059924b has its CatchHandler @ 00499424
  local_d0 = *(GUILabel **)(this + 0x188);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_c8 = *(code **)(this + 400);
                    // try { // try from 0049924c to 00599263 has its CatchHandler @ 004993ec
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
                    // try { // try from 00499274 to 00599287 has its CatchHandler @ 004993e8
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
                    // try { // try from 00499288 to 0059929f has its CatchHandler @ 004993b0
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
                    // try { // try from 004992a0 to 005994b7 has its CatchHandler @ 00499114
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_d0,"ui_main_button_small",&local_98);
  piVar10 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar6,SUB81(&local_d0,0));
  if (local_d0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar8 = local_d0 + -8;
    do {
      iVar1 = *(int *)pGVar8;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
      if (bVar4) {
        *(int *)pGVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_d0 + -0x18);
    }
  }
  local_80 = (code *)0x0;
  local_98 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_80,(intrusive_ptr *)&local_98,piVar10);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x1a0);
  *(GUILabel **)(this + 0x198) = local_d0;
  *(code **)(this + 0x1a0) = uStack_c8;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
                    // catch() { ... } // from try @ 00499288 with catch @ 004993b0
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if ((local_98 != (long *)0x0) &&
     (iVar1 = (int)local_98[1] + -1, *(int *)(local_98 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_98 + 8))();
  }
                    // catch() { ... } // from try @ 00499274 with catch @ 004993e8
                    // catch() { ... } // from try @ 0049924c with catch @ 004993ec
  if ((local_80 != (code *)0x0) &&
     (iVar1 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_80 + 8))();
  }
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x198),0,&local_88);
  pGVar15 = *(GUIButton **)(this + 0x198);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 00499238 with catch @ 00499424
                    // catch() { ... } // from try @ 00499210 with catch @ 00499428
  FUN_00666bb8(&local_80,"ui_main_button_small_pressed",&local_a0);
  TextureLibrary::TextureForName(psVar6,(bool)(cVar3 + -0x70));
  GUIButton::SetFrameTextureForState(pGVar15,1,&local_d0);
  if ((local_d0 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  if (local_80 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_80 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar4) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 00499758 with catch @ 00499908
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_80 + -0x18);
    }
  }
  pGVar15 = *(GUIButton **)(this + 0x198);
                    // catch() { ... } // from try @ 004991fc with catch @ 0049948c
  FUN_00666bb8(&local_d0,"Set name",&local_98);
  GUIButton::SetTitle(pGVar15,(string *)&local_d0);
  if (local_d0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar8 = local_d0 + -8;
    do {
      iVar1 = *(int *)pGVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
      if (bVar4) {
        *(int *)pGVar8 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_d0 + -0x18);
    }
  }
                    // try { // try from 004994b8 to 0059951b has its CatchHandler @ 00499524
  local_d0 = *(GUILabel **)(*(GUIView **)(this + 0x198) + 0x74);
  uStack_c8 = (code *)CONCAT44(*(float *)(local_88 + 0xb) + 2.0,0x42780000);
  GUIView::SetFrame(*(GUIView **)(this + 0x198),(Rectangle *)&local_d0);
  pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x198));
  pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar9);
  if (local_d0 != *(GUILabel **)(pGVar8 + 0xf0)) {
    if (uStack_c8 != (code *)0x0) {
                    // try { // try from 0049951c to 00599527 has its CatchHandler @ 00499114
      *(long *)(uStack_c8 + 8) = *(long *)(uStack_c8 + 8) + 1;
    }
                    // catch() { ... } // from try @ 004994b8 with catch @ 00499524
    plVar14 = *(long **)(pGVar8 + 0xf8);
    *(GUILabel **)(pGVar8 + 0xf0) = local_d0;
    *(code **)(pGVar8 + 0xf8) = uStack_c8;
    if ((plVar14 != (long *)0x0) &&
       (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = plVar14[2];
      plVar14[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  pcVar12 = uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_c8 + 8), *(long *)(uStack_c8 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  pGVar16 = *(GUIControl **)(this + 0x198);
  local_d0 = (GUILabel *)0x0;
  uStack_78 = 0;
  local_80 = ButtonPressed;
  local_70 = this;
  uVar7 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar7 & 1) == 0) {
    local_b8 = local_70;
    uStack_c0 = uStack_78;
    uStack_c8 = local_80;
    local_d0 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_d0 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar16,this,&local_d0,0x40);
  if (((local_d0 != (GUILabel *)0x0) && (((ulong)local_d0 & 1) == 0)) &&
     (*(code **)((ulong)local_d0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_d0 & 0xfffffffffffffffe))(&uStack_c8,&uStack_c8,2);
  }
  local_d0 = *(GUILabel **)(this + 0x198);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_c8 = *(code **)(this + 0x1a0);
  if (uStack_c8 != (code *)0x0) {
    *(long *)((long)uStack_c8 + 8) = *(long *)((long)uStack_c8 + 8) + 1;
  }
  (*pcVar12)(this,&local_d0);
  plVar14 = (long *)uStack_c8;
  if ((uStack_c8 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_c8 + 8), *(long *)((long)uStack_c8 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_c8 + 0x10))(uStack_c8);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if ((local_88 != (long *)0x0) &&
     (iVar1 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
                    // try { // try from 00499708 to 00599733 has its CatchHandler @ 00499708
                    // catch() { ... } // from try @ 00499708 with catch @ 00499708
                    // catch() { ... } // from try @ 004997c8 with catch @ 00499708
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfilePanelView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::ProfilePanelView::InitWithProfile(boost::shared_ptr<Caver::PlayerProfile> const&)
// source: libswordigo_v1.4.12.so.c:353878-354705 (impl)
// address: 0x002960f5
void __thiscall Caver::ProfilePanelView::InitWithProfile(ProfilePanelView *this,shared_ptr *param_1)

{
  intrusive_ptr *piVar1;
  HeroEquipmentManager *this_00;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  char *pcVar7;
  SceneView *this_01;
  Item *pIVar8;
  string *psVar9;
  uint uVar10;
  long lVar11;
  code *pcVar12;
  Scene *pSVar13;
  int *piVar14;
  long *plVar15;
  string *psVar16;
  Item *pIVar17;
  GUILabel *pGVar18;
  Scene *pSVar19;
  float fVar20;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  Item *local_c8;
  long *local_c0;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [8];
  undefined1 *local_a8;
  long local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  long *local_90;
  undefined1 auStack_88 [8];
  long local_80;
  undefined1 auStack_78 [8];
  string *local_70;
  long *local_68;
  char acStack_5c [4];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
                    // try { // try from 0049acbc to 0059acc7 has its CatchHandler @ 0049afa0
  uVar2 = *(undefined8 *)param_1;
  lVar11 = *(long *)(param_1 + 8);
  if (lVar11 != 0) {
                    // try { // try from 0049accc to 0059acd7 has its CatchHandler @ 0049af90
    *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
  }
  plVar15 = *(long **)(this + 0x170);
  *(undefined8 *)(this + 0x168) = uVar2;
  *(long *)(this + 0x170) = lVar11;
  if ((plVar15 != (long *)0x0) && (lVar11 = plVar15[1], plVar15[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    lVar11 = plVar15[2];
    plVar15[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
                    // try { // try from 0049ad24 to 0059ad8b has its CatchHandler @ 0049afa4
  *(undefined1 *)(*(long *)(this + 0x1e8) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x1a8) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x1c8) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x1d8) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x198) + 0xe4) = 1;
  if (*(char *)(*(long *)(this + 0x168) + 0x68) == '\0') {
    local_98 = 0xe68c8c8c;
    GUIFrameView::SetFrameColor((GUIFrameView *)this,(Color *)&local_98);
                    // try { // try from 0049adac to 0059add3 has its CatchHandler @ 0049af90
    pGVar18 = *(GUILabel **)(this + 0x1e8);
    FUN_00666bb8(&local_70,"New Game",&local_a0);
    psVar9 = local_70;
    psVar16 = local_70 + -0x18;
    if ((*(size_t *)psVar16 != *(size_t *)((long)*(void **)(pGVar18 + 0x100) + -0x18)) ||
       (iVar6 = memcmp(local_70,*(void **)(pGVar18 + 0x100),*(size_t *)psVar16), iVar6 != 0)) {
                    // try { // try from 0049adf4 to 0059ae1b has its CatchHandler @ 0049afa0
      FUN_0066a6a8(pGVar18 + 0x100,&local_70);
      GUILabel::UpdateText(pGVar18);
      psVar16 = local_70 + -0x18;
      psVar9 = local_70;
    }
    if (psVar16 != (string *)&DAT_007fd2e0) {
      psVar9 = psVar9 + -8;
      do {
        iVar6 = *(int *)psVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(psVar9,0x10);
        if (bVar4) {
          *(int *)psVar9 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete(psVar16);
      }
    }
                    // try { // try from 0049ae1c to 0059ae23 has its CatchHandler @ 0049b03c
    *(undefined1 *)(*(long *)(this + 0x1e8) + 0xe4) = 0;
    *(undefined1 *)(*(long *)(this + 0x178) + 0xe4) = 1;
    if (*(long *)(this + 0x1f8) != 0) {
      *(undefined1 *)(*(long *)(this + 0x1f8) + 0xe4) = 1;
    }
    goto LAB_0049bd80;
  }
  local_70 = (string *)CONCAT44(local_70._4_4_,0xe5e5e5e5);
  GUIFrameView::SetFrameColor((GUIFrameView *)this,(Color *)&local_70);
  lVar11 = *(long *)(this + 0x168);
  fVar20 = *(float *)(lVar11 + 0x3c);
  if (fVar20 <= 99.99) {
    if (*(GameState **)(lVar11 + 0x80) != (GameState *)0x0) {
      fVar20 = (float)GameState::PercentCompleted(*(GameState **)(lVar11 + 0x80));
                    // try { // try from 0049ae48 to 0059ae57 has its CatchHandler @ 0049af54
      *(float *)(lVar11 + 0x3c) = fVar20;
      lVar11 = *(long *)(this + 0x168);
    }
    uVar10 = (uint)fVar20;
    if (0x62 < (int)uVar10) {
      uVar10 = 99;
    }
    if ((int)uVar10 < 2) {
      uVar10 = 1;
    }
  }
  else {
    uVar10 = 100;
  }
  pGVar18 = *(GUILabel **)(this + 0x1a8);
  FUN_0066a528(&local_80,lVar11 + 0x20);
                    // try { // try from 0049ae7c to 0059ae8b has its CatchHandler @ 0049af50
  if (*(long *)(local_80 + -0x18) == 0) {
                    // try { // try from 0049aeac to 0059aed3 has its CatchHandler @ 0049af64
    FUN_00666bb8(&local_70,"Player",auStack_88);
  }
  else {
    FUN_0066a528(&local_70,*(long *)(this + 0x168) + 0x20);
  }
  psVar9 = local_70;
  pSVar19 = (Scene *)(local_70 + -0x18);
                    // try { // try from 0049aed4 to 0059afc7 has its CatchHandler @ 0049aa50
  if ((*(size_t *)pSVar19 != *(size_t *)((long)*(void **)(pGVar18 + 0x100) + -0x18)) ||
     (iVar6 = memcmp(local_70,*(void **)(pGVar18 + 0x100),*(size_t *)pSVar19), iVar6 != 0)) {
    FUN_0066a6a8(pGVar18 + 0x100,&local_70);
    GUILabel::UpdateText(pGVar18);
    pSVar19 = (Scene *)(local_70 + -0x18);
    psVar9 = local_70;
  }
  if (pSVar19 != (Scene *)&DAT_007fd2e0) {
    pSVar13 = (Scene *)(psVar9 + -8);
    do {
      iVar6 = *(int *)pSVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pSVar13,0x10);
      if (bVar4) {
        *(int *)pSVar13 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(pSVar19);
    }
  }
  if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_80 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_80 + -0x18));
    }
  }
  lVar11 = *(long *)(this + 0x168);
  if (*(GameState **)(lVar11 + 0x80) == (GameState *)0x0) {
    fVar20 = *(float *)(lVar11 + 0x3c);
  }
  else {
    fVar20 = (float)GameState::PercentCompleted(*(GameState **)(lVar11 + 0x80));
    *(float *)(lVar11 + 0x3c) = fVar20;
  }
                    // catch() { ... } // from try @ 0049ae7c with catch @ 0049af50
                    // catch() { ... } // from try @ 0049ae48 with catch @ 0049af54
                    // catch() { ... } // from try @ 0049ab6c with catch @ 0049af58
  GameInterfaceBuilder::TextGradient(0.15,fVar20 / 100.0,0.95,1.0);
                    // catch() { ... } // from try @ 0049ab2c with catch @ 0049af5c
  pGVar18 = *(GUILabel **)(this + 0x1b8);
                    // catch() { ... } // from try @ 0049ab34 with catch @ 0049af60
                    // catch() { ... } // from try @ 0049aaec with catch @ 0049af64
                    // catch() { ... } // from try @ 0049aeac with catch @ 0049af64
  if (local_90 != (long *)0x0) {
    local_90[1] = local_90[1] + 1;
  }
                    // catch() { ... } // from try @ 0049abc4 with catch @ 0049af74
  plVar15 = *(long **)(pGVar18 + 0x118);
                    // catch() { ... } // from try @ 0049ac70 with catch @ 0049af78
  *(ulong *)(pGVar18 + 0x110) = CONCAT44(uStack_94,local_98);
  *(long **)(pGVar18 + 0x118) = local_90;
  if ((plVar15 != (long *)0x0) && (lVar11 = plVar15[1], plVar15[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0049accc with catch @ 0049af90
                    // catch() { ... } // from try @ 0049adac with catch @ 0049af90
    (**(code **)(*plVar15 + 0x10))(plVar15);
                    // catch() { ... } // from try @ 0049acbc with catch @ 0049afa0
                    // catch() { ... } // from try @ 0049adf4 with catch @ 0049afa0
    lVar11 = plVar15[2];
                    // catch() { ... } // from try @ 0049ad24 with catch @ 0049afa4
    plVar15[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
  GUILabel::UpdateText(pGVar18);
                    // try { // try from 0049afc8 to 0059b0e7 has its CatchHandler @ 0049b0f0
  pGVar18 = *(GUILabel **)(this + 0x1b8);
  local_a8 = &DAT_007fd2f8;
  pcVar7 = boost::detail::lcast_put_unsigned<>(uVar10,acStack_5c);
  FUN_00669e1c(&local_a8,0,DAT_007fd2e0,pcVar7,(long)acStack_5c - (long)pcVar7);
  FUN_0035a030(&local_a0,&LAB_00698488,&local_a8);
  FUN_0066a528(&local_c8,&local_a0);
  FUN_006677d4(&local_c8,&DAT_00691464,2);
  pIVar8 = local_c8;
                    // catch() { ... } // from try @ 0049ac64 with catch @ 0049b03c
                    // catch() { ... } // from try @ 0049ae1c with catch @ 0049b03c
  pIVar17 = local_c8 + -0x18;
                    // catch() { ... } // from try @ 0049ac8c with catch @ 0049b04c
  if ((*(size_t *)pIVar17 != *(size_t *)((long)*(void **)(pGVar18 + 0x100) + -0x18)) ||
     (iVar6 = memcmp(local_c8,*(void **)(pGVar18 + 0x100),*(size_t *)pIVar17), iVar6 != 0)) {
    FUN_0066a6a8(pGVar18 + 0x100,&local_c8);
    GUILabel::UpdateText(pGVar18);
    pIVar17 = local_c8 + -0x18;
    pIVar8 = local_c8;
  }
  if (pIVar17 != (Item *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0049b738 with catch @ 0049b708
    pIVar8 = pIVar8 + -8;
    do {
      iVar6 = *(int *)pIVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pIVar8,0x10);
      if (bVar4) {
        *(int *)pIVar8 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(pIVar17);
    }
  }
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a0 + -8);
    do {
                    // try { // try from 0049b738 to 0059b75f has its CatchHandler @ 0049b708
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a8 + -8);
    do {
                    // catch() { ... } // from try @ 0049b724 with catch @ 0049b75c
      iVar6 = *piVar14;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b8b4 with catch @ 0049b760
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049bb30 with catch @ 0049b760
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_a8 + -0x18);
    }
  }
  pGVar18 = *(GUILabel **)(this + 0x1d8);
  PlayerProfile::currentLevelTitle();
  psVar9 = local_70;
  pSVar19 = (Scene *)(local_70 + -0x18);
  if ((*(size_t *)pSVar19 != *(size_t *)((long)*(void **)(pGVar18 + 0x100) + -0x18)) ||
     (iVar6 = memcmp(local_70,*(void **)(pGVar18 + 0x100),*(size_t *)pSVar19), iVar6 != 0)) {
    FUN_0066a6a8(pGVar18 + 0x100,&local_70);
                    // try { // try from 0049b0e8 to 0059b0f3 has its CatchHandler @ 0049aa50
    GUILabel::UpdateText(pGVar18);
                    // catch() { ... } // from try @ 0049afc8 with catch @ 0049b0f0
                    // catch() { ... } // from try @ 0049b180 with catch @ 0049b0f4
    pSVar19 = (Scene *)(local_70 + -0x18);
    psVar9 = local_70;
  }
  if (pSVar19 != (Scene *)&DAT_007fd2e0) {
    pSVar13 = (Scene *)(psVar9 + -8);
    do {
      iVar6 = *(int *)pSVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pSVar13,0x10);
      if (bVar4) {
        *(int *)pSVar13 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(pSVar19);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x1a8) + 0xe4) = 0;
  *(undefined1 *)(*(long *)(this + 0x1c8) + 0xe4) = 0;
  *(undefined1 *)(*(long *)(this + 0x1d8) + 0xe4) = 0;
  *(undefined1 *)(*(long *)(this + 0x178) + 0xe4) = 0;
  *(undefined1 *)(*(long *)(this + 0x198) + 0xe4) = 0;
  lVar11 = *(long *)(this + 0x1f8);
  if (lVar11 == 0) {
    this_01 = operator_new(0x1a8);
    SceneView::SceneView(this_01);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_01);
    psVar9 = *(string **)(this + 0x1f8);
    plVar15 = *(long **)(this + 0x200);
                    // try { // try from 0049b158 to 0059b17f has its CatchHandler @ 0049b19c
    *(string **)(this + 0x1f8) = local_70;
    *(long **)(this + 0x200) = local_68;
    if ((plVar15 != (long *)0x0) &&
       (lVar11 = plVar15[1], plVar15[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 0049b180 to 0059b1af has its CatchHandler @ 0049b0f4
      local_70 = psVar9;
      local_68 = plVar15;
      (**(code **)(*plVar15 + 0x10))(plVar15);
      lVar11 = plVar15[2];
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
                    // catch() { ... } // from try @ 0049b158 with catch @ 0049b19c
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    local_70 = *(string **)(this + 0x1f8);
    *(Scene *)(local_70 + 0x1a0) = (Scene)0x1;
    *(Scene *)(local_70 + 0xe5) = (Scene)0x0;
    pcVar12 = *(code **)(*(long *)this + 0x60);
    local_68 = *(long **)(this + 0x200);
    if (local_68 != (long *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    (*pcVar12)(this,&local_70);
    plVar15 = local_68;
    if ((local_68 != (long *)0x0) &&
       (lVar11 = local_68[1], local_68[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar11 = plVar15[2];
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    lVar11 = *(long *)(this + 0x1f8);
  }
  *(undefined1 *)(lVar11 + 0xe4) = 0;
  pSVar19 = operator_new(0x408);
  Scene::Scene(pSVar19);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pSVar19);
  psVar9 = local_70;
  FUN_00666bb8(&local_a0,"hero",auStack_b0);
  FUN_00666bb8(&local_a8,"scene",auStack_b8);
  PathForResourceOfType((string *)&local_a0,(string *)&local_a8);
  Scene::LoadFromFile((Scene *)psVar9,(string *)&local_c8);
  if (local_c8 + -0x18 != (Item *)&DAT_007fd2e0) {
    pIVar8 = local_c8 + -8;
    do {
      iVar6 = *(int *)pIVar8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pIVar8,0x10);
      if (bVar4) {
        *(int *)pIVar8 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_c8 + -0x18);
    }
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a8 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(local_a8 + -0x18);
    }
  }
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a0 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  SceneView::InitWithScene(*(SceneView **)(this + 0x1f8),(shared_ptr *)&local_70);
  Scene::FinishLoad((Scene *)local_70);
  psVar9 = local_70;
  FUN_00666bb8(&local_a0,"hero",auStack_78);
  Scene::ObjectWithIdentifier(psVar9);
  piVar1 = (intrusive_ptr *)(this + 0x250);
  if (local_c8 != (Item *)0x0) {
    *(int *)(local_c8 + 8) = *(int *)(local_c8 + 8) + 1;
  }
  plVar15 = *(long **)piVar1;
  *(Item **)piVar1 = local_c8;
  if ((plVar15 != (long *)0x0) &&
     (iVar6 = (int)plVar15[1] + -1, *(int *)(plVar15 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*plVar15 + 8))(plVar15);
  }
  if ((local_c8 != (Item *)0x0) &&
     (iVar6 = *(int *)(local_c8 + 8), *(int *)(local_c8 + 8) = iVar6 + -1, iVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_c8 + 8))();
  }
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_a0 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  this_00 = (HeroEquipmentManager *)(this + 0x208);
  local_c8 = (Item *)0x0;
  local_c0 = (long *)0x0;
  HeroEquipmentManager::Init(this_00,(shared_ptr *)&local_c8,piVar1);
  plVar15 = local_c0;
  if ((local_c0 != (long *)0x0) &&
     (lVar11 = local_c0[1], local_c0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_c0 + 0x10))(local_c0);
    lVar11 = plVar15[2];
    plVar15[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
  PlayerProfile::equippedArmorName();
  plVar15 = (long *)(local_d0 + -0x18);
  lVar11 = *plVar15;
  if (plVar15 != &DAT_007fd2e0) {
    piVar14 = (int *)(local_d0 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(plVar15);
    }
  }
  if (lVar11 != 0) {
    pIVar8 = operator_new(0x38);
    Item::Item(pIVar8);
    local_c8 = pIVar8;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_c0,pIVar8);
    boost::detail::sp_enable_shared_from_this(&local_c8,pIVar8,pIVar8);
    pIVar8 = local_c8;
    PlayerProfile::equippedArmorName();
    FUN_0066a6a8(pIVar8 + 8,&local_a0);
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)(local_a0 + -8);
      do {
        iVar6 = *piVar14;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
                    // try { // try from 0049bde4 to 0059be97 has its CatchHandler @ 0049bc24
        operator_delete((undefined8 *)(local_a0 + -0x18));
      }
    }
    psVar9 = (string *)
             SceneObject::ComponentWithInterface
                       (*(SceneObject **)piVar1,(long)ModelComponent::Interface);
    HeroEquipmentManager::ModelNameForArmor((shared_ptr *)this_00);
    ModelComponent::setModelName(psVar9);
    plVar15 = local_c0;
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0049b8b4 to 0059bb07 has its CatchHandler @ 0049b760
      piVar14 = (int *)(local_a0 + -8);
      do {
        iVar6 = *piVar14;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049bdbc with catch @ 0049be00
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_a0 + -0x18));
        plVar15 = local_c0;
      }
    }
    local_c0 = plVar15;
    if ((plVar15 != (long *)0x0) &&
       (lVar11 = plVar15[1], plVar15[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      lVar11 = plVar15[2];
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
  }
  PlayerProfile::equippedWeaponName();
  plVar15 = (long *)(local_d8 + -0x18);
  lVar11 = *plVar15;
  if (plVar15 != &DAT_007fd2e0) {
    piVar14 = (int *)(local_d8 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar6 < 1) {
      operator_delete(plVar15);
    }
  }
  if (lVar11 != 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b5b4 with catch @ 0049b528
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b60c with catch @ 0049b528
    pIVar8 = operator_new(0x38);
    Item::Item(pIVar8);
    local_c8 = pIVar8;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_c0,pIVar8);
    boost::detail::sp_enable_shared_from_this(&local_c8,pIVar8,pIVar8);
    pIVar8 = local_c8;
    PlayerProfile::equippedWeaponName();
    FUN_0066a6a8(pIVar8 + 8,&local_a0);
                    // try { // try from 0049b57c to 0059b57f has its CatchHandler @ 0049b5cc
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)(local_a0 + -8);
      do {
        iVar6 = *piVar14;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_a0 + -0x18));
      }
    }
    HeroEquipmentManager::EquipWeapon(this_00,(shared_ptr *)&local_c8);
    plVar15 = local_c0;
    if ((local_c0 != (long *)0x0) &&
       (lVar11 = local_c0[1], local_c0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 0049b5b0 to 0059b5b3 has its CatchHandler @ 0049b5c4
                    // try { // try from 0049b5b4 to 0059b5ff has its CatchHandler @ 0049b528
      (**(code **)(*local_c0 + 0x10))(local_c0);
      lVar11 = plVar15[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b5b0 with catch @ 0049b5c4
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b57c with catch @ 0049b5cc
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
  }
  PlayerProfile::weaponTrinketName();
  plVar15 = (long *)(local_e0 + -0x18);
  lVar11 = *plVar15;
  if (plVar15 == &DAT_007fd2e0) {
LAB_0049b5fc:
    if (lVar11 != 0) goto LAB_0049b600;
LAB_0049baf8:
    local_c8 = (Item *)0x0;
    local_c0 = (long *)0x0;
    HeroEquipmentManager::ApplyWeaponTrinket(this_00,(shared_ptr *)&local_c8);
    plVar15 = local_c0;
                    // try { // try from 0049bb08 to 0059bb2f has its CatchHandler @ 0049bb38
    if ((local_c0 != (long *)0x0) &&
       (lVar11 = local_c0[1], local_c0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_c0 + 0x10))(local_c0);
                    // try { // try from 0049bb30 to 0059bb3b has its CatchHandler @ 0049b760
      lVar11 = plVar15[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049bb08 with catch @ 0049bb38
      plVar15[2] = lVar11 + -1;
                    // catch() { ... } // from try @ 0049bb5c with catch @ 0049bb3c
                    // catch() { ... } // from try @ 0049bbc0 with catch @ 0049bb3c
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
  }
  else {
    piVar14 = (int *)(local_e0 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b820 with catch @ 0049bae8
    if (0 < iVar6) goto LAB_0049b5fc;
    operator_delete(plVar15);
    if (lVar11 == 0) goto LAB_0049baf8;
LAB_0049b600:
                    // try { // try from 0049b600 to 0059b60b has its CatchHandler @ 0049b614
    pIVar8 = operator_new(0x38);
                    // try { // try from 0049b60c to 0059b617 has its CatchHandler @ 0049b528
    Item::Item(pIVar8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049b600 with catch @ 0049b614
                    // catch() { ... } // from try @ 0049b62c with catch @ 0049b618
    local_c8 = pIVar8;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_c0,pIVar8);
                    // try { // try from 0049b628 to 0059b62b has its CatchHandler @ 0049b63c
                    // try { // try from 0049b62c to 0059b64f has its CatchHandler @ 0049b618
    boost::detail::sp_enable_shared_from_this(&local_c8,pIVar8,pIVar8);
    pIVar8 = local_c8;
                    // catch() { ... } // from try @ 0049b628 with catch @ 0049b63c
    PlayerProfile::weaponTrinketName();
                    // try { // try from 0049b650 to 0059b66b has its CatchHandler @ 0049b650
                    // catch() { ... } // from try @ 0049b650 with catch @ 0049b650
                    // catch() { ... } // from try @ 0049b670 with catch @ 0049b650
    FUN_0066a6a8(pIVar8 + 8,&local_a0);
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)(local_a0 + -8);
      do {
        iVar6 = *piVar14;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_a0 + -0x18));
      }
    }
                    // try { // try from 0049b66c to 0059b66f has its CatchHandler @ 0049b69c
    HeroEquipmentManager::ApplyWeaponTrinket(this_00,(shared_ptr *)&local_c8);
    plVar15 = local_c0;
                    // try { // try from 0049b670 to 0059b6af has its CatchHandler @ 0049b650
    if ((local_c0 != (long *)0x0) &&
       (lVar11 = local_c0[1], local_c0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_c0 + 0x10))(local_c0);
      lVar11 = plVar15[2];
                    // catch() { ... } // from try @ 0049b66c with catch @ 0049b69c
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
  }
                    // try { // try from 0049bb54 to 0059bb5b has its CatchHandler @ 0049bb8c
  PlayerProfile::armorTrinketName();
                    // try { // try from 0049bb5c to 0059bb93 has its CatchHandler @ 0049bb3c
  plVar15 = (long *)(local_e8 + -0x18);
  lVar11 = *plVar15;
  if (plVar15 == &DAT_007fd2e0) {
LAB_0049bb70:
    if (lVar11 != 0) goto LAB_0049bb74;
LAB_0049bc98:
    local_c8 = (Item *)0x0;
    local_c0 = (long *)0x0;
    HeroEquipmentManager::ApplyArmorTrinket(this_00,(shared_ptr *)&local_c8);
    plVar15 = local_c0;
    if ((local_c0 != (long *)0x0) &&
       (lVar11 = local_c0[1], local_c0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 0049bcc0 to 0059bce7 has its CatchHandler @ 0049be1c
      (**(code **)(*local_c0 + 0x10))(local_c0);
      lVar11 = plVar15[2];
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
                    // try { // try from 0049bce8 to 0059bdbb has its CatchHandler @ 0049bc24
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
  }
  else {
    piVar14 = (int *)(local_e8 + -8);
    do {
      iVar6 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (0 < iVar6) goto LAB_0049bb70;
    operator_delete(plVar15);
    if (lVar11 == 0) goto LAB_0049bc98;
LAB_0049bb74:
    pIVar8 = operator_new(0x38);
    Item::Item(pIVar8);
                    // catch() { ... } // from try @ 0049bb54 with catch @ 0049bb8c
    local_c8 = pIVar8;
                    // try { // try from 0049bb94 to 0059bb9b has its CatchHandler @ 0049bba8
    boost::detail::shared_count::shared_count<>((shared_count *)&local_c0,pIVar8);
                    // try { // try from 0049bba4 to 0059bba7 has its CatchHandler @ 0049bbb8
                    // catch() { ... } // from try @ 0049bb94 with catch @ 0049bba8
    boost::detail::sp_enable_shared_from_this(&local_c8,pIVar8,pIVar8);
    pIVar8 = local_c8;
                    // catch() { ... } // from try @ 0049bba4 with catch @ 0049bbb8
    PlayerProfile::armorTrinketName();
                    // try { // try from 0049bbbc to 0059bbbf has its CatchHandler @ 0049bbc8
                    // try { // try from 0049bbc0 to 0059bbcb has its CatchHandler @ 0049bb3c
    FUN_0066a6a8(pIVar8 + 8,&local_a0);
                    // catch() { ... } // from try @ 0049bbbc with catch @ 0049bbc8
                    // catch() { ... } // from try @ 0049bbec with catch @ 0049bbd0
    if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
      piVar14 = (int *)(local_a0 + -8);
      do {
        iVar6 = *piVar14;
                    // try { // try from 0049bc6c to 0059bc93 has its CatchHandler @ 0049bd8c
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar4) {
          *piVar14 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_a0 + -0x18));
      }
    }
    HeroEquipmentManager::ApplyArmorTrinket(this_00,(shared_ptr *)&local_c8);
    plVar15 = local_c0;
                    // try { // try from 0049bbe4 to 0059bbeb has its CatchHandler @ 0049bc08
                    // try { // try from 0049bbec to 0059bc1b has its CatchHandler @ 0049bbd0
    if ((local_c0 != (long *)0x0) &&
       (lVar11 = local_c0[1], local_c0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // catch() { ... } // from try @ 0049bbe4 with catch @ 0049bc08
      (**(code **)(*local_c0 + 0x10))(local_c0);
      lVar11 = plVar15[2];
      plVar15[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049bce8 with catch @ 0049bc24
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049bde4 with catch @ 0049bc24
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
  }
  plVar15 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar11 = local_68[1], local_68[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar11 = plVar15[2];
    plVar15[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
  if ((local_90 != (long *)0x0) &&
     (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_90 + 0x10))(local_90);
    lVar11 = local_90[2];
    local_90[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*local_90 + 0x18))(local_90);
    }
  }
LAB_0049bd80:
                    // catch(type#1 @ 00000000) { ... } // from try @ 0049bc6c with catch @ 0049bd8c
  if (0.001 < *(float *)(this + 0x8c)) {
    (**(code **)(*(long *)this + 0x58))(this);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
                    // try { // try from 0049bdbc to 0059bde3 has its CatchHandler @ 0049be00
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0049caac)


// Caver::ProfilePanelView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:355160-355252 (impl)
// address: 0x00296d09
void __thiscall Caver::ProfilePanelView::LayoutSubviews(ProfilePanelView *this)

{
  long lVar1;
  GUIView *pGVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
                    // try { // try from 0049d778 to 0059d78f has its CatchHandler @ 0049d858
                    // try { // try from 0049d790 to 0059d937 has its CatchHandler @ 0049d66c
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  fVar6 = *(float *)(this + 0x90);
  fVar5 = *(float *)(*(long *)(*(GUIView **)(this + 0x1a8) + 0xf0) + 0x48);
  local_90 = CONCAT44((fVar6 + 0.0 + -10.0) - fVar5,0x429e0000);
  uStack_88 = CONCAT44(fVar5,*(float *)(this + 0x8c) + -115.0 + -79.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x1a8),(Rectangle *)&local_90);
  pGVar2 = *(GUIView **)(this + 0x198) + 0x7c;
  uStack_88 = *(undefined8 *)pGVar2;
  local_90 = CONCAT44(*(float *)(*(long *)(this + 0x1a8) + 0x78) + -3.0,
                      (*(float *)(this + 0x84) + *(float *)(this + 0x8c) + -8.0) - *(float *)pGVar2)
  ;
  GUIView::SetFrame(*(GUIView **)(this + 0x198),(Rectangle *)&local_90);
  pGVar2 = *(GUIView **)(this + 0x1b8);
  fVar4 = *(float *)(*(long *)(this + 0x1a8) + 0x74);
  GUILabel::TextSize();
                    // catch() { ... } // from try @ 0049d778 with catch @ 0049d858
  local_90 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x1a8) + 0x78),fVar4 + local_98 + 8.0);
  uStack_88 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x1a8) + 0x80),0x428c0000);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_90);
                    // catch() { ... } // from try @ 0049d764 with catch @ 0049d890
                    // catch() { ... } // from try @ 0049d734 with catch @ 0049d8a0
  local_90 = CONCAT44((int)(((fVar6 * 0.5 + 0.0) - fVar5 * 0.5) + -1.0),0x429e0000);
  uStack_88 = CONCAT44(fVar5,*(float *)(this + 0x8c) + -10.0 + -79.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x1d8),(Rectangle *)&local_90);
  uStack_88 = 0x4140000042c80000;
  local_90 = 0x41500000429e0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x1c8),(Rectangle *)&local_90);
  local_90 = 0x42200000;
  uStack_88 = CONCAT44(*(undefined4 *)(this + 0x90),0x42c80000);
  GUIView::SetFrame(*(GUIView **)(this + 0x1e8),(Rectangle *)&local_90);
  if (*(GUIView **)(this + 0x1f8) != (GUIView *)0x0) {
                    // catch() { ... } // from try @ 0049d720 with catch @ 0049d914
    local_90 = 0;
    uStack_88 = CONCAT44(*(undefined4 *)(this + 0x90),*(undefined4 *)(this + 0x90));
    GUIView::SetFrame(*(GUIView **)(this + 0x1f8),(Rectangle *)&local_90);
  }
                    // try { // try from 0049d938 to 0059d9bf has its CatchHandler @ 0049d9c8
  local_90 = CONCAT44(*(undefined4 *)(this + 0x88),
                      *(float *)(this + 0x84) + *(float *)(this + 0x8c) + -81.0);
  uStack_88 = 0x41d0000042a20000;
  GUIView::SetFrame(*(GUIView **)(this + 0x188),(Rectangle *)&local_90);
  lVar3 = *(long *)(this + 0x188);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),12.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_88;
  *(undefined8 *)(lVar3 + 0x94) = local_90;
  pGVar2 = *(GUIView **)(this + 0x178);
  if (pGVar2 != (GUIView *)0x0) {
    uStack_88 = *(undefined8 *)(pGVar2 + 0x7c);
    local_90 = CONCAT44((int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                             *(float *)(pGVar2 + 0x80) * 0.5),
                        (*(float *)(this + 0x84) + 8.0) - *(float *)(pGVar2 + 0x7c));
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_90);
    lVar3 = *(long *)(this + 0x178);
                    // try { // try from 0049d9c0 to 0059d9cb has its CatchHandler @ 0049d66c
                    // catch() { ... } // from try @ 0049d938 with catch @ 0049d9c8
    Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),8.0);
    *(undefined8 *)(lVar3 + 0x9c) = uStack_88;
    *(undefined8 *)(lVar3 + 0x94) = local_90;
  }
  lVar3 = *(long *)(this + 0x198);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),8.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_88;
  *(undefined8 *)(lVar3 + 0x94) = local_90;
  GUIView::SetTouchBoundsToIncludeSubviewTouchBounds((GUIView *)this);
  GUIFrameView::LayoutSubviews((GUIFrameView *)this);
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfilePanelView::AnimateIn()



// Caver::ProfilePanelView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:355253-355284 (impl)
// address: 0x00296fb1
void __thiscall Caver::ProfilePanelView::AnimateIn(ProfilePanelView *this)

{
  long lVar1;
  long lVar2;
  GUIView *this_00;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  GUIAnimation::AlphaAnimation((GUIAnimation *)this,0.0,1.0,0.4);
  *(undefined4 *)(local_38 + 0x58) = 0x3ecccccd;
  this_00 = *(GUIView **)(this + 0x178);
  GUIView::RemoveAllAnimations(this_00);
  GUIView::AddAnimation(this_00,(shared_ptr *)&local_38);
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


// Caver::ProfilePanelView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:355290-355321 (impl)
// address: 0x00297029
void __thiscall Caver::ProfilePanelView::AnimateOut(ProfilePanelView *this)

{
  long lVar1;
  long lVar2;
  GUIView *this_00;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  GUIAnimation::AlphaAnimation((GUIAnimation *)this,1.0,0.0,0.05);
  *(undefined1 *)(local_38 + 0xb8) = 0;
  this_00 = *(GUIView **)(this + 0x178);
  GUIView::RemoveAllAnimations(this_00);
  GUIView::AddAnimation(this_00,(shared_ptr *)&local_38);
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


// Caver::ProfilePanelView::Update(float)
// source: libswordigo_v1.4.12.so.c:355330-355511 (impl)
// address: 0x002970a9
void __thiscall Caver::ProfilePanelView::Update(ProfilePanelView *this,float param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  uint uVar7;
  GUILabel *pGVar8;
  size_t *psVar9;
  long *plVar10;
  void *pvVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  void *local_68 [2];
  long local_58;
  
                    // try { // try from 0049dc8c to 0059dc9f has its CatchHandler @ 0049e0b8
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0049dca0 to 0059dcb3 has its CatchHandler @ 0049e048
  fVar13 = ABS(*(float *)(this + 0x268));
  if ((0.001 < fVar13) && (*(int *)(this + 600) == 0)) {
    if (15.0 < fVar13) {
      *(float *)(this + 0x268) = (*(float *)(this + 0x268) / fVar13) * 15.0;
    }
                    // try { // try from 0049dcec to 0059dd1f has its CatchHandler @ 0049e0bc
    lVar5 = SceneObject::ComponentWithInterface
                      (*(SceneObject **)(this + 0x250),(long)ModelComponent::Interface);
    fVar13 = *(float *)(this + 0x268);
    *(float *)(lVar5 + 0xd4) = *(float *)(lVar5 + 0xd4) + fVar13 * param_1;
    fVar14 = 0.0;
    if (param_1 * 15.0 <= ABS(fVar13)) {
      fVar14 = -1.0;
                    // try { // try from 0049dd20 to 0059dd27 has its CatchHandler @ 0049e028
      if (0.0 <= fVar13) {
        fVar14 = 1.0;
      }
      fVar14 = fVar13 - param_1 * 15.0 * fVar14;
    }
    *(float *)(this + 0x268) = fVar14;
  }
  dVar12 = (double)TimerCurrentSeconds();
  pGVar8 = *(GUILabel **)(this + 0x1c8);
                    // try { // try from 0049dd58 to 0059dda7 has its CatchHandler @ 0049e0bc
  if ((pGVar8[0xe4] == (GUILabel)0x0) && (60.0 < dVar12 - *(double *)(this + 0x148))) {
    *(double *)(this + 0x148) = dVar12;
    local_80 = DateTime::Now();
    local_88 = *(undefined8 *)(*(long *)(this + 0x168) + 0x28);
    DateTime::FormattedTimeIntervalSinceDate((DateTime *)&local_80);
    FUN_0035a030(&local_70,"Played ",&local_78);
    FUN_0066a528(local_68,&local_70);
                    // try { // try from 0049ddb0 to 0059ddbb has its CatchHandler @ 0049e044
    FUN_006677d4(local_68," ago.",5);
    pvVar11 = local_68[0];
    psVar9 = (size_t *)((long)local_68[0] + -0x18);
                    // try { // try from 0049ddd0 to 0059dddb has its CatchHandler @ 0049dff8
    if ((*psVar9 != *(size_t *)((long)*(void **)(pGVar8 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_68[0],*(void **)(pGVar8 + 0x100),*psVar9), iVar4 != 0)) {
      FUN_0066a6a8(pGVar8 + 0x100,local_68);
      GUILabel::UpdateText(pGVar8);
                    // try { // try from 0049ddfc to 0059ddff has its CatchHandler @ 0049e044
      psVar9 = (size_t *)((long)local_68[0] + -0x18);
      pvVar11 = local_68[0];
    }
    if (psVar9 != &DAT_007fd2e0) {
      piVar6 = (int *)((long)pvVar11 + -8);
      do {
        iVar4 = *piVar6;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete(psVar9);
      }
    }
                    // try { // try from 0049de18 to 0059de4b has its CatchHandler @ 0049e0bc
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_70 + -8);
      do {
        iVar4 = *piVar6;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
                    // catch() { ... } // from try @ 0049de4c with catch @ 0049dff4
                    // catch() { ... } // from try @ 0049ddd0 with catch @ 0049dff8
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar4 = *piVar6;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
                    // try { // try from 0049e024 to 0059e0df has its CatchHandler @ 0049dc48
      }
    }
    local_90 = DateTime::Now();
    local_68[0] = *(void **)(*(long *)(this + 0x168) + 0x28);
                    // try { // try from 0049de4c to 0059de53 has its CatchHandler @ 0049dff4
    dVar12 = (double)DateTime::SecondsSinceDate((DateTime *)&local_90,(DateTime *)local_68);
    pGVar8 = *(GUILabel **)(this + 0x1c8);
                    // try { // try from 0049de84 to 0059ded3 has its CatchHandler @ 0049e0bc
    uVar7 = (uint)(((float)dVar12 * -75.0) / 259200.0 + 255.0);
    if ((int)uVar7 < 0xb5) {
      uVar7 = 0xb4;
    }
    if ((((pGVar8[0x108] != (GUILabel)0xb4) || ((uint)(byte)pGVar8[0x109] != (uVar7 & 0xff))) ||
        (pGVar8[0x10a] != (GUILabel)0xb4)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
      plVar10 = *(long **)(pGVar8 + 0x118);
      *(uint *)(pGVar8 + 0x108) = (uVar7 & 0xff) << 8 | 0xffb400b4;
      *(undefined8 *)(pGVar8 + 0x110) = 0;
      *(undefined8 *)(pGVar8 + 0x118) = 0;
                    // try { // try from 0049dedc to 0059dee7 has its CatchHandler @ 0049e040
      if ((plVar10 != (long *)0x0) && (lVar5 = plVar10[1], plVar10[1] = lVar5 + -1, lVar5 + -1 == 0)
         ) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        lVar5 = plVar10[2];
                    // try { // try from 0049defc to 0059df07 has its CatchHandler @ 0049dfc4
        plVar10[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
      GUILabel::UpdateText(pGVar8);
    }
  }
                    // try { // try from 0049df28 to 0059df2b has its CatchHandler @ 0049e040
  GUIView::Update((GUIView *)this,param_1);
                    // try { // try from 0049df2c to 0059dfe7 has its CatchHandler @ 0049dc48
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 0049dd20 with catch @ 0049e028
    __stack_chk_fail();
  }
  return;
}



// Caver::ProfilePanelView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&,
// Caver::Matrix4 const&)

void Caver::ProfilePanelView::DrawRect
               (RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  Matrix4 *in_x3;
  
  GUIFrameView::DrawRect
            ((GUIFrameView *)param_1,(RenderingContext *)param_2,(Rectangle *)param_3,in_x3);
  return;
}



// WARNING: Removing unreachable block (ram,0x0049e260)


// Caver::ProfilePanelView::CreateProfile()
// source: libswordigo_v1.4.12.so.c:355514-355553 (impl)
// address: 0x002972e5
void __thiscall Caver::ProfilePanelView::CreateProfile(ProfilePanelView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  PlayerProfile *this_00;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  this_00 = *(PlayerProfile **)(this + 0x168);
  FUN_00666bb8(local_48,&LAB_0068ee84,auStack_50);
  PlayerProfile::CreateProfile(this_00,(string *)local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  InitWithProfile(this,(shared_ptr *)(this + 0x168));
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ProfilePanelView::ShowDeleteConfirmation()
// source: libswordigo_v1.4.12.so.c:355565-355866 (impl)
// address: 0x00297359
void __thiscall Caver::ProfilePanelView::ShowDeleteConfirmation(ProfilePanelView *this)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  GUITextField *pGVar7;
  FontLibrary *this_00;
  undefined8 *puVar8;
  GUIFrameView *this_01;
  string *psVar9;
  ulong uVar10;
  GUIAlertView *this_02;
  int in_w5;
  long lVar11;
  GUIView *pGVar12;
  int *piVar13;
  long *plVar14;
  code *pcVar15;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ProfilePanelView *local_c0;
  undefined1 auStack_b8 [4];
  float local_b4;
  float fStack_b0;
  float local_ac;
  float fStack_a8;
  undefined4 local_a4;
  GUIView *local_a0;
  long *local_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  ProfilePanelView *local_70;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  FUN_00666bb8(&local_58,"Delete",&local_d8);
  FUN_00666bb8(&local_50,"Cancel",&local_80);
  FUN_00666bb8(&local_80,"DELETE SAVEGAME",auStack_88);
  FUN_00666bb8(&local_a0,&DAT_0068fbeb,auStack_90);
  GameInterfaceBuilder::AlertView
            ((GameInterfaceBuilder *)&local_80,(string *)&local_a0,(string *)0x2,
             (int)&stack0xfffffffffffffff0 + -0x48,(string *)0x1,in_w5);
  lVar11 = CONCAT44(fStack_cc,fStack_d0);
  if (lVar11 != 0) {
    *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x128);
  *(ulong *)(this + 0x120) = CONCAT44(fStack_d4,local_d8);
  *(long *)(this + 0x128) = lVar11;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = (long *)CONCAT44(fStack_cc,fStack_d0);
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (local_a0 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar12 = local_a0 + -8;
    do {
      iVar5 = *(int *)pGVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar4) {
        *(int *)pGVar12 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 0049e8c4 to 0059e8cf has its CatchHandler @ 0049e71c
    if (iVar5 < 1) {
                    // catch() { ... } // from try @ 0049e84c with catch @ 0049e8cc
      operator_delete(local_a0 + -0x18);
                    // catch() { ... } // from try @ 0049e8e4 with catch @ 0049e8d0
    }
  }
  if ((undefined8 *)((long)local_80 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0049e800 to 0059e84b has its CatchHandler @ 0049e71c
    piVar13 = (int *)((long)local_80 + -8);
    do {
                    // catch() { ... } // from try @ 0049e7fc with catch @ 0049e810
      iVar5 = *piVar13;
                    // catch() { ... } // from try @ 0049e7c8 with catch @ 0049e818
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 0049e8e0 to 0059e8e3 has its CatchHandler @ 0049e8f4
                    // try { // try from 0049e8e4 to 0059e907 has its CatchHandler @ 0049e8d0
    if (iVar5 < 1) {
      operator_delete((undefined8 *)((long)local_80 + -0x18));
    }
  }
  *(ProfilePanelView **)(*(long *)(this + 0x120) + 0x118) = this + 0x110;
  pGVar7 = (GUITextField *)GUITextField::New();
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar7);
  pGVar12 = local_a0;
  pcVar15 = *(code **)(*(long *)local_a0 + 0x140);
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  (*pcVar15)(pGVar12,&local_d8);
  plVar14 = (long *)CONCAT44(fStack_cc,fStack_d0);
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  local_a4 = 0xffffffff;
  (**(code **)(*(long *)local_a0 + 0x150))(local_a0,&local_a4);
  pGVar12 = local_a0;
  pcVar15 = *(code **)(*(long *)local_a0 + 0x170);
  FUN_00666bb8(&local_d8,"Type DELETE to confirm",auStack_60);
  (*pcVar15)(pGVar12,&local_d8);
  puVar8 = (undefined8 *)(CONCAT44(fStack_d4,local_d8) + -0x18);
  if (puVar8 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0049e770 with catch @ 0049e828
    piVar13 = (int *)(CONCAT44(fStack_d4,local_d8) + -8);
    do {
      iVar5 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
                    // try { // try from 0049e908 to 0059e923 has its CatchHandler @ 0049e908
                    // catch() { ... } // from try @ 0049e908 with catch @ 0049e908
                    // catch() { ... } // from try @ 0049e928 with catch @ 0049e908
      operator_delete(puVar8);
    }
  }
  fStack_cc = 14.0;
  uStack_c8 = 0x41600000;
  fStack_d4 = 12.0;
  fStack_d0 = 12.0;
  local_d8 = -NAN;
  (**(code **)(*(long *)local_a0 + 0x1a0))(local_a0,&local_d8);
  pGVar12 = local_a0;
  (**(code **)(*(long *)local_a0 + 0x198))(auStack_b8,local_a0);
  (**(code **)(*(long *)local_a0 + 0x1b0))(&local_80);
  local_d8 = 0.0 - local_b4;
  fStack_d4 = 0.0 - local_ac;
  fStack_d0 = (float)local_80 + local_b4 + fStack_b0;
  fStack_cc = local_80._4_4_ + local_ac + fStack_a8;
  GUIView::SetFrame(pGVar12,(Rectangle *)&local_d8);
  this_01 = (GUIFrameView *)GUITextField::frameView((GUITextField *)local_a0);
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_80,"ui_frame",auStack_88);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_80,0));
  GUIFrameView::SetFrameTexture(this_01,(intrusive_ptr *)&local_d8,false);
  plVar14 = (long *)CONCAT44(fStack_d4,local_d8);
  if ((plVar14 != (long *)0x0) &&
     (iVar5 = (int)plVar14[1] + -1, *(int *)(plVar14 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*plVar14 + 8))();
  }
  if ((undefined8 *)((long)local_80 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0049e84c to 0059e8c3 has its CatchHandler @ 0049e8cc
    piVar13 = (int *)((long)local_80 + -8);
    do {
      iVar5 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 0049e924 to 0059e927 has its CatchHandler @ 0049e954
    if (iVar5 < 1) {
                    // try { // try from 0049e928 to 0059e967 has its CatchHandler @ 0049e908
      operator_delete((undefined8 *)((long)local_80 + -0x18));
    }
  }
  GUIAlertView::AddTextField(*(GUIAlertView **)(this + 0x120),(shared_ptr *)&local_a0);
  (**(code **)(*(long *)local_a0 + 0x1d0))(local_a0,1);
  *(ProfilePanelView **)(local_a0 + 0x138) = this + 0x118;
  local_d8 = 0.0;
  fStack_d4 = 0.0;
  uStack_78 = 0;
  local_80 = DeleteTextFieldValueChanged;
  local_70 = this;
  uVar10 = boost::detail::function::has_empty_target(&local_80);
  if ((uVar10 & 1) == 0) {
    local_c0 = local_70;
    uStack_c8 = (undefined4)uStack_78;
    uStack_c4 = (undefined4)((ulong)uStack_78 >> 0x20);
    fStack_d0 = SUB84(local_80,0);
    fStack_cc = (float)((ulong)local_80 >> 0x20);
    local_d8 = 1.1619455e-38;
  }
  else {
    local_d8 = 0.0;
  }
  fStack_d4 = 0.0;
  GUIControl::AddTargetActionForControlEvent((GUIControl *)local_a0,this,&local_d8,0x1000);
  if (CONCAT44(fStack_d4,local_d8) != 0) {
    if ((((uint)local_d8 & 1) == 0) &&
       (pcVar15 = *(code **)(CONCAT44(fStack_d4,local_d8) & 0xfffffffffffffffe),
       pcVar15 != (code *)0x0)) {
      (*pcVar15)(&fStack_d0,&fStack_d0,2);
    }
    local_d8 = 0.0;
    fStack_d4 = 0.0;
  }
  this_02 = *(GUIAlertView **)(this + 0x120);
  plVar14 = (long *)**(long **)(this_02 + 0x158);
  *(long **)(this + 0x130) = plVar14;
                    // catch() { ... } // from try @ 0049e800 with catch @ 0049e71c
                    // catch() { ... } // from try @ 0049e8c4 with catch @ 0049e71c
  uVar1 = *(uint *)(plVar14 + 0x24);
  uVar2 = uVar1 | 2;
  *(uint *)(plVar14 + 0x24) = uVar2;
  if (uVar2 != uVar1) {
    (**(code **)(*plVar14 + 0x130))(plVar14);
    this_02 = *(GUIAlertView **)(this + 0x120);
  }
  GUIAlertView::PresentFromView(this_02,(GUIView *)this);
  if ((local_98 != (long *)0x0) &&
     (lVar11 = local_98[1], local_98[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 0049e770 to 0059e773 has its CatchHandler @ 0049e828
    (**(code **)(*local_98 + 0x10))(local_98);
    lVar11 = local_98[2];
    local_98[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*local_98 + 0x18))(local_98);
    }
  }
                    // try { // try from 0049e794 to 0059e797 has its CatchHandler @ 0049e820
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_50 + -8);
    do {
      iVar5 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_58 + -8);
    do {
      iVar5 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0049e7c8 to 0059e7cb has its CatchHandler @ 0049e818
  return;
}



// WARNING: Removing unreachable block (ram,0x0049f3cc)


// Caver::ProfilePanelView::ShowNamePrompt()
// source: libswordigo_v1.4.12.so.c:355875-356143 (impl)
// address: 0x00297725
void __thiscall Caver::ProfilePanelView::ShowNamePrompt(ProfilePanelView *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  GUITextField *pGVar5;
  FontLibrary *this_00;
  undefined8 *puVar6;
  GUIFrameView *this_01;
  string *psVar7;
  int in_w5;
  long lVar8;
  GUIView *pGVar9;
  int *piVar10;
  long *plVar11;
  code *pcVar12;
  undefined1 auStack_c0 [4];
  float local_bc;
  undefined1 auStack_b8 [4];
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  GUIView *local_88;
  long *local_80;
  undefined1 auStack_78 [8];
  long local_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(&local_58,"Set name",&local_a0);
  FUN_00666bb8(&local_50,"Cancel",&local_88);
  FUN_00666bb8(&local_88,"SET PLAYER NAME",auStack_68);
  FUN_00666bb8(&local_70,&DAT_0068fbeb,auStack_78);
  GameInterfaceBuilder::AlertView
            ((GameInterfaceBuilder *)&local_88,(string *)&local_70,(string *)0x2,
             (int)&stack0xfffffffffffffff0 + -0x48,(string *)0x1,in_w5);
  lVar8 = CONCAT44(fStack_94,fStack_98);
  if (lVar8 != 0) {
    *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
  }
  plVar11 = *(long **)(this + 0x158);
  *(ulong *)(this + 0x150) = CONCAT44(fStack_9c,local_a0);
  *(long *)(this + 0x158) = lVar8;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 0049ecf8 with catch @ 0049eea0
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  plVar11 = (long *)CONCAT44(fStack_94,fStack_98);
                    // catch() { ... } // from try @ 0049ece0 with catch @ 0049eed8
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 0049ecbc with catch @ 0049eedc
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
                    // catch() { ... } // from try @ 0049eca4 with catch @ 0049ef14
                    // catch() { ... } // from try @ 0049ec80 with catch @ 0049ef18
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_70 + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if (local_88 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_88 + -8;
    do {
      iVar3 = *(int *)pGVar9;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar2) {
        *(int *)pGVar9 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_88 + -0x18);
    }
  }
  *(ProfilePanelView **)(*(long *)(this + 0x150) + 0x118) = this + 0x110;
  pGVar5 = (GUITextField *)GUITextField::New();
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_88,pGVar5);
  pGVar9 = local_88;
                    // catch() { ... } // from try @ 0049ec68 with catch @ 0049ef50
                    // catch() { ... } // from try @ 0049ec40 with catch @ 0049ef54
  pcVar12 = *(code **)(*(long *)local_88 + 0x140);
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  (*pcVar12)(pGVar9,&local_a0);
  plVar11 = (long *)CONCAT44(fStack_94,fStack_98);
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 0049ec2c with catch @ 0049ef8c
                    // catch() { ... } // from try @ 0049ebfc with catch @ 0049ef90
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  local_8c = 0xffffffff;
  (**(code **)(*(long *)local_88 + 0x150))(local_88,&local_8c);
  pGVar9 = local_88;
  pcVar12 = *(code **)(*(long *)local_88 + 0x170);
  FUN_00666bb8(&local_a0,"Player name...",auStack_60);
                    // catch() { ... } // from try @ 0049ebe8 with catch @ 0049effc
  (*pcVar12)(pGVar9,&local_a0);
  puVar6 = (undefined8 *)(CONCAT44(fStack_9c,local_a0) + -0x18);
  if (puVar6 != &DAT_007fd2e0) {
    piVar10 = (int *)(CONCAT44(fStack_9c,local_a0) + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete(puVar6);
    }
  }
  pGVar9 = local_88;
  pcVar12 = *(code **)(*(long *)local_88 + 0x160);
                    // try { // try from 0049f028 to 0059f0df has its CatchHandler @ 0049f0e8
  FUN_0066a528(&local_a0,*(long *)(this + 0x168) + 0x20);
  (*pcVar12)(pGVar9,&local_a0);
  puVar6 = (undefined8 *)(CONCAT44(fStack_9c,local_a0) + -0x18);
  if (puVar6 != &DAT_007fd2e0) {
    piVar10 = (int *)(CONCAT44(fStack_9c,local_a0) + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete(puVar6);
    }
  }
  fStack_94 = 14.0;
  uStack_90 = 0x41600000;
  fStack_9c = 12.0;
  fStack_98 = 12.0;
  local_a0 = -NAN;
  (**(code **)(*(long *)local_88 + 0x1a0))(local_88,&local_a0);
  pGVar9 = local_88;
  (**(code **)(*(long *)local_88 + 0x198))(auStack_b8,local_88);
  (**(code **)(*(long *)local_88 + 0x1b0))(auStack_c0);
  fStack_9c = 0.0 - local_ac;
  local_a0 = 0.0 - local_b4;
  fStack_94 = local_bc + local_ac + fStack_a8;
  fStack_98 = local_b4 + 160.0 + local_b0;
                    // try { // try from 0049f0e0 to 0059f0eb has its CatchHandler @ 0049eb20
  GUIView::SetFrame(pGVar9,(Rectangle *)&local_a0);
                    // catch() { ... } // from try @ 0049f028 with catch @ 0049f0e8
  this_01 = (GUIFrameView *)GUITextField::frameView((GUITextField *)local_88);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_frame",auStack_68);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_70,0));
  GUIFrameView::SetFrameTexture(this_01,(intrusive_ptr *)&local_a0,false);
  plVar11 = (long *)CONCAT44(fStack_9c,local_a0);
  if ((plVar11 != (long *)0x0) &&
     (iVar3 = (int)plVar11[1] + -1, *(int *)(plVar11 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar11 + 8))();
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_70 + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  GUIAlertView::AddTextField(*(GUIAlertView **)(this + 0x150),(shared_ptr *)&local_88);
  (**(code **)(*(long *)local_88 + 0x1d0))(local_88,1);
  *(ProfilePanelView **)(local_88 + 0x138) = this + 0x118;
  GUIAlertView::PresentFromView(*(GUIAlertView **)(this + 0x150),(GUIView *)this);
  if ((local_80 != (long *)0x0) && (lVar8 = local_80[1], local_80[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_80 + 0x10))(local_80);
    lVar8 = local_80[2];
    local_80[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*local_80 + 0x18))(local_80);
    }
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_50 + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_58 + -8);
    do {
      iVar3 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::shared_ptr<Caver::GUITextField>::shared_ptr<Caver::GUITextField>(Caver::GUITextField*)



// Caver::ProfilePanelView::DeleteTextFieldValueChanged(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:356251-356593 (impl)
// address: 0x00297b81
void Caver::ProfilePanelView::DeleteTextFieldValueChanged(void *param_1,GUIEvent *param_2)

{
  uint uVar1;
  GameState *pGVar2;
  long *plVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  PlayerProfile PVar8;
  int iVar9;
  long *plVar10;
  undefined8 uVar11;
  PlayerProfile *pPVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  code *pcVar16;
  ulong uVar17;
  undefined1 auStack_88 [8];
  long local_80;
  undefined1 auStack_78 [8];
  long local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
                    // catch() { ... } // from try @ 0049f9dc with catch @ 0049fb84
  FUN_00666bb8(&local_68,"delete",&local_70);
  plVar10 = (long *)(**(code **)(*(long *)param_2 + 0x158))(param_2);
                    // try { // try from 0049fba4 to 0059fbd3 has its CatchHandler @ 0049fbdc
                    // catch() { ... } // from try @ 0049fa90 with catch @ 0049fbb0
  if (*(long *)(*plVar10 + -0x18) == *(long *)(local_68 + -0x18)) {
    if (*(long *)(*plVar10 + -0x18) != 0) {
      uVar17 = 0;
      bVar6 = true;
      do {
        plVar10 = (long *)(**(code **)(*(long *)param_2 + 0x158))(param_2);
                    // try { // try from 0049fbd4 to 0059fbdf has its CatchHandler @ 0049f8ec
                    // catch() { ... } // from try @ 0049fba4 with catch @ 0049fbdc
        cVar5 = *(char *)(*plVar10 + uVar17);
        if (-1 < *(int *)(local_68 + -8)) {
          FUN_00668ea8(&local_68);
        }
        if (cVar5 != *(char *)(local_68 + uVar17)) {
          plVar10 = (long *)(**(code **)(*(long *)param_2 + 0x158))(param_2);
          cVar5 = *(char *)(*plVar10 + uVar17);
          if (-1 < *(int *)(local_68 + -8)) {
            FUN_00668ea8(&local_68);
          }
          bVar6 = (bool)(bVar6 & *(char *)(local_68 + uVar17) + -0x20 == (int)cVar5);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ulong *)(local_68 + -0x18));
      goto LAB_0049fc5c;
    }
    bVar6 = true;
    plVar10 = *(long **)((long)param_1 + 0x130);
  }
  else {
    bVar6 = false;
LAB_0049fc5c:
    plVar10 = *(long **)((long)param_1 + 0x130);
  }
  if (plVar10 != (long *)0x0) {
                    // catch() { ... } // from try @ 0049fd90 with catch @ 0049fc64
                    // catch() { ... } // from try @ 0049fe9c with catch @ 0049fc64
    uVar4 = *(uint *)(plVar10 + 0x24);
    uVar1 = uVar4 & 0xfffffffd;
    if (!bVar6) {
      uVar1 = uVar4 | 2;
    }
    *(uint *)(plVar10 + 0x24) = uVar1;
    if (uVar1 != uVar4) {
      (**(code **)(*plVar10 + 0x130))();
    }
  }
  uVar11 = (**(code **)(*(long *)param_2 + 0x158))(param_2);
  iVar9 = FUN_006689e0(uVar11,"enablecheatpassu");
  if (iVar9 == 0) {
    pPVar12 = *(PlayerProfile **)((long)param_1 + 0x168);
    if (pPVar12[0xc0] == (PlayerProfile)0x0) {
                    // try { // try from 0049fd64 to 0059fd67 has its CatchHandler @ 0049fda8
      PVar8 = (PlayerProfile)0x1;
      lVar13 = *(long *)(pPVar12 + 0x80);
      plVar10 = *(long **)(pPVar12 + 0x88);
      if (plVar10 != (long *)0x0) goto LAB_0049fd98;
LAB_0049fd74:
      if (lVar13 == 0) goto LAB_0049fdd8;
LAB_0049fddc:
      plVar10 = (long *)((long)param_1 + 0x168);
      if ((bool)PVar8) {
        pGVar2 = *(GameState **)(*plVar10 + 0x80);
        plVar3 = *(long **)(*plVar10 + 0x88);
        if (plVar3 != (long *)0x0) {
                    // try { // try from 0049fdf4 to 0059fe9b has its CatchHandler @ 0049fea4
          plVar3[1] = plVar3[1] + 1;
        }
        FUN_00666bb8(&local_70,"town_herohouse",auStack_78);
        lVar13 = GameState::StateForLevelWithName(pGVar2,(string *)&local_70,true);
        FUN_00666bb8(&local_80,&DAT_0068eedb,auStack_88);
        StateProperties::AddFlag((string *)(lVar13 + 0x10));
        if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
          piVar15 = (int *)(local_80 + -8);
          do {
            iVar9 = *piVar15;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar6) {
              *piVar15 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 < 1) {
            operator_delete((undefined8 *)(local_80 + -0x18));
          }
        }
        if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
          piVar15 = (int *)(local_70 + -8);
          do {
            iVar9 = *piVar15;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar6) {
              *piVar15 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 < 1) {
                    // try { // try from 004a01c0 to 005a01e7 has its CatchHandler @ 004a0554
            operator_delete((undefined8 *)(local_70 + -0x18));
          }
        }
        if ((plVar3 != (long *)0x0) &&
           (lVar13 = plVar3[1], plVar3[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          lVar13 = plVar3[2];
          plVar3[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
                    // try { // try from 0049fe9c to 0059fea7 has its CatchHandler @ 0049fc64
                    // catch() { ... } // from try @ 0049fdf4 with catch @ 0049fea4
                    // catch() { ... } // from try @ 0049febc with catch @ 0049fea8
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
        pGVar2 = *(GameState **)(*plVar10 + 0x80);
        plVar3 = *(long **)(*plVar10 + 0x88);
        if (plVar3 != (long *)0x0) {
                    // try { // try from 0049feb8 to 0059febb has its CatchHandler @ 0049fecc
                    // try { // try from 0049febc to 0059fedf has its CatchHandler @ 0049fea8
          plVar3[1] = plVar3[1] + 1;
        }
                    // catch() { ... } // from try @ 0049feb8 with catch @ 0049fecc
        FUN_00666bb8(&local_70,"quest01_find_master",auStack_60);
                    // try { // try from 0049fee0 to 0059fefb has its CatchHandler @ 0049fee0
                    // catch() { ... } // from try @ 0049fee0 with catch @ 0049fee0
                    // catch() { ... } // from try @ 0049ff00 with catch @ 0049fee0
        lVar13 = GameState::StateForQuestWithName(pGVar2,(string *)&local_70);
        if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004a016c to 005a017f has its CatchHandler @ 004a0494
          piVar15 = (int *)(local_70 + -8);
          do {
            iVar9 = *piVar15;
                    // try { // try from 004a0180 to 005a0197 has its CatchHandler @ 004a0430
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar6) {
              *piVar15 = iVar9 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 < 1) {
                    // try { // try from 004a01e8 to 005a01fb has its CatchHandler @ 004a04f8
            operator_delete((undefined8 *)(local_70 + -0x18));
          }
        }
                    // try { // try from 0049fefc to 0059feff has its CatchHandler @ 0049ff1c
                    // try { // try from 0049ff00 to 0059ff2f has its CatchHandler @ 0049fee0
        if ((plVar3 != (long *)0x0) &&
           (lVar14 = plVar3[1], plVar3[1] = lVar14 + -1, lVar14 + -1 == 0)) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
                    // catch() { ... } // from try @ 0049fefc with catch @ 0049ff1c
          lVar14 = plVar3[2];
          plVar3[2] = lVar14 + -1;
          if (lVar14 + -1 == 0) {
            (**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
        if (lVar13 == 0) {
          pGVar2 = *(GameState **)(*plVar10 + 0x80);
          plVar3 = *(long **)(*plVar10 + 0x88);
          if (plVar3 != (long *)0x0) {
            plVar3[1] = plVar3[1] + 1;
          }
          FUN_00666bb8(&local_70,"quest01_find_master",auStack_60);
          lVar13 = GameState::AddStateForQuestWithName(pGVar2,(string *)&local_70);
          if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
            piVar15 = (int *)(local_70 + -8);
                    // try { // try from 004a0200 to 005a0213 has its CatchHandler @ 004a049c
            do {
              iVar9 = *piVar15;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
              if (bVar6) {
                *piVar15 = iVar9 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar9 < 1) {
              operator_delete((undefined8 *)(local_70 + -0x18));
            }
          }
          if ((plVar3 != (long *)0x0) &&
             (lVar14 = plVar3[1], plVar3[1] = lVar14 + -1, lVar14 + -1 == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            lVar14 = plVar3[2];
            plVar3[2] = lVar14 + -1;
            if (lVar14 + -1 == 0) {
              (**(code **)(*plVar3 + 0x18))(plVar3);
            }
          }
        }
        *(undefined1 *)(lVar13 + 8) = 1;
      }
      pPVar12 = (PlayerProfile *)*plVar10;
      pPVar12[0xc0] = PVar8;
      PlayerProfile::Save(pPVar12,true);
    }
  }
  else {
                    // try { // try from 0049fcc8 to 0059fccb has its CatchHandler @ 0049fdc0
    uVar11 = (**(code **)(*(long *)param_2 + 0x158))(param_2);
    iVar9 = FUN_006689e0(uVar11,"disablecheat");
    if (iVar9 != 0) {
      uVar11 = (**(code **)(*(long *)param_2 + 0x158))(param_2);
      iVar9 = FUN_006689e0(uVar11,"showdebugpassu");
                    // try { // try from 0049fcfc to 0059fcff has its CatchHandler @ 0049fdb8
      if (iVar9 == 0) {
        plVar10 = (long *)StoreController::SharedController();
        (**(code **)(*plVar10 + 0x58))();
      }
      else {
        uVar11 = (**(code **)(*(long *)param_2 + 0x158))(param_2);
        iVar9 = FUN_006689e0(uVar11,"testconsume1337");
        if (iVar9 == 0) {
          plVar10 = (long *)StoreController::SharedController();
                    // catch() { ... } // from try @ 0049ffc4 with catch @ 0049fffc
          (**(code **)(*plVar10 + 0x40))();
        }
        else {
          uVar11 = (**(code **)(*(long *)param_2 + 0x158))(param_2);
                    // try { // try from 0049fd30 to 0059fd33 has its CatchHandler @ 0049fdb0
          iVar9 = FUN_006689e0(uVar11,"usetestads1337");
          if (iVar9 == 0) {
            plVar10 = (long *)OnlineController::SharedController();
            (**(code **)(*plVar10 + 0x118))(plVar10,1);
          }
        }
      }
      goto LAB_0049ff98;
    }
    pPVar12 = *(PlayerProfile **)((long)param_1 + 0x168);
    if (pPVar12[0xc0] != (PlayerProfile)0x0) {
      PVar8 = (PlayerProfile)0x0;
                    // try { // try from 0049fd90 to 0059fdf3 has its CatchHandler @ 0049fc64
      lVar13 = *(long *)(pPVar12 + 0x80);
      plVar10 = *(long **)(pPVar12 + 0x88);
                    // try { // try from 0049fd8c to 0059fd8f has its CatchHandler @ 0049fda0
      if (plVar10 == (long *)0x0) goto LAB_0049fd74;
LAB_0049fd98:
      if (plVar10[1] == 0) {
                    // catch() { ... } // from try @ 0049fd8c with catch @ 0049fda0
                    // catch() { ... } // from try @ 0049fd64 with catch @ 0049fda8
        (**(code **)(*plVar10 + 0x10))(plVar10);
                    // catch() { ... } // from try @ 0049fd30 with catch @ 0049fdb0
        lVar14 = plVar10[2];
                    // catch() { ... } // from try @ 0049fcfc with catch @ 0049fdb8
        plVar10[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
                    // catch() { ... } // from try @ 0049fcc8 with catch @ 0049fdc0
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
      if (lVar13 == 0) {
        pPVar12 = *(PlayerProfile **)((long)param_1 + 0x168);
LAB_0049fdd8:
        PlayerProfile::LoadGameState(pPVar12);
      }
      goto LAB_0049fddc;
    }
  }
  pcVar16 = *(code **)(*(long *)param_2 + 0x160);
  FUN_00666bb8(&local_70,&DAT_0068fbeb,auStack_60);
  (*pcVar16)(param_2,&local_70);
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)(local_70 + -8);
    do {
      iVar9 = *piVar15;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar6) {
        *piVar15 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
LAB_0049ff98:
                    // catch() { ... } // from try @ 0049ffd8 with catch @ 0049ffa8
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)(local_68 + -8);
    do {
      iVar9 = *piVar15;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar6) {
        *piVar15 = iVar9 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar9 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_58) {
                    // try { // try from 0049ffc4 to 0059ffd7 has its CatchHandler @ 0049fffc
                    // try { // try from 0049ffd8 to 0059ffff has its CatchHandler @ 0049ffa8
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 004a023c to 005a0263 has its CatchHandler @ 004a0554
  __stack_chk_fail();
}



// Caver::ProfilePanelView::DeleteProfile()



// Caver::ProfilePanelView::DeleteProfile()
// source: libswordigo_v1.4.12.so.c:356594-356607 (impl)
// address: 0x00297f05
void __thiscall Caver::ProfilePanelView::DeleteProfile(ProfilePanelView *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x160);
  if (plVar1 != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004a05b0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar1 + 8))(plVar1,this);
    return;
  }
  return;
}


// Caver::ProfilePanelView::AlertViewWasDismissed(Caver::GUIAlertView*)
// source: libswordigo_v1.4.12.so.c:356674-356708 (impl)
// address: 0x00297fb9
void __thiscall
Caver::ProfilePanelView::AlertViewWasDismissed(ProfilePanelView *this,GUIAlertView *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(GUIAlertView **)(this + 0x150) == param_1) {
    plVar2 = *(long **)(this + 0x158);
    *(undefined8 *)(this + 0x150) = 0;
    *(undefined8 *)(this + 0x158) = 0;
  }
  else {
    if (*(GUIAlertView **)(this + 0x120) != param_1) {
      return;
    }
    plVar2 = *(long **)(this + 0x128);
    this[0x138] = (ProfilePanelView)0x0;
    *(undefined8 *)(this + 0x128) = 0;
    *(undefined8 *)(this + 0x130) = 0;
    *(undefined8 *)(this + 0x120) = 0;
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004a076c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
  return;
}


// Caver::ProfilePanelView::TextFieldDidEndEditing(Caver::GUITextField*)
// source: libswordigo_v1.4.12.so.c:356726-356730 (impl)
// address: 0x00297ff9
void Caver::ProfilePanelView::TextFieldDidEndEditing(GUITextField *param_1)

{
  return;
}


// Caver::ProfilePanelView::TextFieldShouldReturn(Caver::GUITextField*)
// source: libswordigo_v1.4.12.so.c:356747-356766 (impl)
// address: 0x00297ffd
undefined8 Caver::ProfilePanelView::TextFieldShouldReturn(GUITextField *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  if ((*(long *)(param_1 + 0x130) == 0) ||
     ((*(byte *)(*(long *)(param_1 + 0x130) + 0x120) >> 1 & 1) != 0)) {
    uVar2 = 0;
  }
  else {
    plVar1 = *(long **)(param_1 + 0x160);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))(plVar1,param_1);
    }
    GUIAlertView::Dismiss(*(GUIAlertView **)(param_1 + 0x120));
    uVar2 = 1;
  }
  return uVar2;
}


