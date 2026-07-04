// Caver::OnlineMenuView::OnlineMenuView()
// source: libswordigo_v1.4.12.so.c:351487-351965 (impl)
// address: 0x002945c1
void __thiscall Caver::OnlineMenuView::OnlineMenuView(OnlineMenuView *this)

{
  OnlineMenuView *pOVar1;
  OnlineMenuView *pOVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  OnlineMenuView **ppOVar7;
  ulong uVar8;
  GUIView *this_00;
  string *psVar9;
  string *extraout_x1;
  string *extraout_x1_00;
  string *extraout_x1_01;
  undefined8 *puVar10;
  long lVar11;
  code *pcVar12;
  OnlineMenuView *pOVar13;
  undefined8 *puVar14;
  OnlineMenuView *pOVar15;
  OnlineMenuView **ppOVar16;
  ulong uVar17;
  OnlineMenuView **ppOVar18;
  OnlineMenuView *pOVar19;
  ulong uVar20;
  vector<> *__s;
  long *plVar21;
  GUIControl *pGVar22;
  GUIButton *pGVar23;
  OnlineMenuView *pOVar24;
  OnlineMenuView *pOVar25;
  OnlineMenuView *pOVar26;
  undefined1 auStack_c8 [8];
  code *local_c0;
  OnlineMenuView *pOStack_b8;
  OnlineMenuView *local_b0;
  OnlineMenuView *local_a0;
  undefined8 uStack_98;
  OnlineMenuView *apOStack_90 [7];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  GUIView::GUIView((GUIView *)this);
  __s = (vector<> *)(this + 0xf0);
  *(undefined ***)this = &PTR_TouchBegan_007cdf70;
                    // try { // try from 00496028 to 00596077 has its CatchHandler @ 00496108
  memset(__s,0,0x58);
  FUN_00666bb8(&local_c0,"Achievements",auStack_c8);
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_c0,extraout_x1);
  if (uStack_98 != (code *)0x0) {
    *(long *)(uStack_98 + 8) = *(long *)(uStack_98 + 8) + 1;
  }
  plVar21 = *(long **)(this + 0x110);
  *(OnlineMenuView **)(this + 0x108) = local_a0;
  *(code **)(this + 0x110) = uStack_98;
  if ((plVar21 != (long *)0x0) && (lVar11 = plVar21[1], plVar21[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar11 = plVar21[2];
    plVar21[2] = lVar11 + -1;
                    // try { // try from 00496098 to 0059609b has its CatchHandler @ 004960f0
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  pcVar12 = uStack_98;
                    // try { // try from 004960bc to 005960bf has its CatchHandler @ 004960ec
                    // try { // try from 004960c0 to 0059612b has its CatchHandler @ 00495e40
  if ((uStack_98 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_98 + 8), *(long *)(uStack_98 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
                    // catch() { ... } // from try @ 004960bc with catch @ 004960ec
                    // catch() { ... } // from try @ 00496098 with catch @ 004960f0
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
                    // catch() { ... } // from try @ 00495fb4 with catch @ 00496104
                    // catch() { ... } // from try @ 00496028 with catch @ 00496108
  if (local_c0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_c0 + -8;
    do {
      iVar3 = *(int *)pcVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar5) {
        *(int *)pcVar12 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  pGVar22 = *(GUIControl **)(this + 0x108);
  local_a0 = (OnlineMenuView *)0x0;
                    // try { // try from 0049612c to 005961c3 has its CatchHandler @ 004961d8
  pOStack_b8 = (OnlineMenuView *)0x0;
  local_c0 = ButtonPressed;
  local_b0 = this;
  uVar8 = boost::detail::function::has_empty_target(&local_c0);
  if ((uVar8 & 1) == 0) {
    apOStack_90[1] = local_b0;
    apOStack_90[0] = pOStack_b8;
    uStack_98 = local_c0;
    local_a0 = (OnlineMenuView *)
               boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a0 = (OnlineMenuView *)0x0;
  }
                    // catch() { ... } // from try @ 00495fd0 with catch @ 0049615c
                    // catch() { ... } // from try @ 00495f14 with catch @ 00496164
  GUIControl::AddTargetActionForControlEvent(pGVar22,this,&local_a0,0x40);
  if (((local_a0 != (OnlineMenuView *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 00495e84 with catch @ 00496194
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&uStack_98,&uStack_98,2);
  }
  local_a0 = *(OnlineMenuView **)(this + 0x108);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_98 = *(code **)(this + 0x110);
  if (uStack_98 != (code *)0x0) {
                    // try { // try from 004961c4 to 005961db has its CatchHandler @ 00495e40
    *(long *)(uStack_98 + 8) = *(long *)(uStack_98 + 8) + 1;
  }
  (*pcVar12)(this,&local_a0);
  pcVar12 = uStack_98;
                    // catch() { ... } // from try @ 0049612c with catch @ 004961d8
  if ((uStack_98 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_98 + 8), *(long *)(uStack_98 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  FUN_00666bb8(&local_c0,"Leaderboards",auStack_c8);
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_c0,extraout_x1_00);
  if (uStack_98 != (code *)0x0) {
    *(long *)(uStack_98 + 8) = *(long *)(uStack_98 + 8) + 1;
  }
  plVar21 = *(long **)(this + 0x120);
  *(OnlineMenuView **)(this + 0x118) = local_a0;
  *(code **)(this + 0x120) = uStack_98;
  if ((plVar21 != (long *)0x0) && (lVar11 = plVar21[1], plVar21[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar11 = plVar21[2];
    plVar21[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  pcVar12 = uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_98 + 8), *(long *)(uStack_98 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
                    // try { // try from 004962ec to 005963bf has its CatchHandler @ 004962ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 004962ec with catch @ 004962ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 004963c8 with catch @ 004962ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 004969e4 with catch @ 004962ec
  if (local_c0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_c0 + -8;
    do {
      iVar3 = *(int *)pcVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar5) {
        *(int *)pcVar12 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004963c0 with catch @ 004969bc
      operator_delete(local_c0 + -0x18);
    }
  }
  pGVar22 = *(GUIControl **)(this + 0x118);
  local_a0 = (OnlineMenuView *)0x0;
  pOStack_b8 = (OnlineMenuView *)0x0;
  local_c0 = ButtonPressed;
  local_b0 = this;
  uVar8 = boost::detail::function::has_empty_target(&local_c0);
  if ((uVar8 & 1) == 0) {
    apOStack_90[1] = local_b0;
    apOStack_90[0] = pOStack_b8;
    uStack_98 = local_c0;
    local_a0 = (OnlineMenuView *)
               boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a0 = (OnlineMenuView *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar22,this,&local_a0,0x40);
  if (((local_a0 != (OnlineMenuView *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&uStack_98,&uStack_98,2);
  }
  local_a0 = *(OnlineMenuView **)(this + 0x118);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_98 = *(code **)(this + 0x120);
  if (uStack_98 != (code *)0x0) {
    *(long *)(uStack_98 + 8) = *(long *)(uStack_98 + 8) + 1;
  }
  (*pcVar12)(this,&local_a0);
  pcVar12 = uStack_98;
                    // try { // try from 004963c0 to 005963c7 has its CatchHandler @ 004969bc
                    // try { // try from 004963c8 to 005969db has its CatchHandler @ 004962ec
  if ((uStack_98 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_98 + 8), *(long *)(uStack_98 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  FUN_00666bb8(&local_c0,&DAT_0068fbeb,auStack_c8);
  GameInterfaceBuilder::MainMenuButtonWithTitle((GameInterfaceBuilder *)&local_c0,extraout_x1_01);
  if (uStack_98 != (code *)0x0) {
    *(long *)(uStack_98 + 8) = *(long *)(uStack_98 + 8) + 1;
  }
  plVar21 = *(long **)(this + 0x140);
  *(OnlineMenuView **)(this + 0x138) = local_a0;
  *(code **)(this + 0x140) = uStack_98;
  if ((plVar21 != (long *)0x0) && (lVar11 = plVar21[1], plVar21[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar11 = plVar21[2];
    plVar21[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  pcVar12 = uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar11 = *(long *)(uStack_98 + 8), *(long *)(uStack_98 + 8) = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  if (local_c0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_c0 + -8;
    do {
      iVar3 = *(int *)pcVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar5) {
        *(int *)pcVar12 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
                    // try { // try from 004969dc to 005969e3 has its CatchHandler @ 004969ec
      operator_delete(local_c0 + -0x18);
                    // try { // try from 004969e4 to 005969ef has its CatchHandler @ 004962ec
    }
  }
  pGVar22 = *(GUIControl **)(this + 0x138);
  local_a0 = (OnlineMenuView *)0x0;
  pOStack_b8 = (OnlineMenuView *)0x0;
  local_c0 = ButtonPressed;
  local_b0 = this;
  uVar8 = boost::detail::function::has_empty_target(&local_c0);
  if ((uVar8 & 1) == 0) {
    apOStack_90[1] = local_b0;
    apOStack_90[0] = pOStack_b8;
    uStack_98 = local_c0;
    local_a0 = (OnlineMenuView *)
               boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a0 = (OnlineMenuView *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar22,this,&local_a0,0x40);
  if (((local_a0 != (OnlineMenuView *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&uStack_98,&uStack_98,2);
  }
  pOVar1 = this + 0x138;
  this_00 = *(GUIView **)pOVar1;
  local_a0 = *(OnlineMenuView **)(this_00 + 0x74);
  uStack_98 = (code *)CONCAT44(*(undefined4 *)(this_00 + 0x80),*(float *)(this_00 + 0x7c) + 15.0);
  GUIView::SetFrame(this_00,(Rectangle *)&local_a0);
  pGVar23 = *(GUIButton **)pOVar1;
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_button_arrow",auStack_c8);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_c0,0));
  GUIButton::SetImage(pGVar23,(intrusive_ptr *)&local_a0);
  if ((local_a0 != (OnlineMenuView *)0x0) &&
     (iVar3 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_c0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_c0 + -8;
    do {
      iVar3 = *(int *)pcVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar5) {
        *(int *)pcVar12 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  pGVar23 = *(GUIButton **)pOVar1;
  psVar9 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_button_arrow_pressed",auStack_c8);
  TextureLibrary::TextureForName(psVar9,SUB81(&local_c0,0));
  GUIButton::SetHighlightedImage(pGVar23,(intrusive_ptr *)&local_a0);
  if ((local_a0 != (OnlineMenuView *)0x0) &&
     (iVar3 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_c0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_c0 + -8;
    do {
      iVar3 = *(int *)pcVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar5) {
        *(int *)pcVar12 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  pOVar13 = *(OnlineMenuView **)pOVar1;
  uStack_98 = (code *)0x0;
  local_a0 = (OnlineMenuView *)0x3f4ccccd;
  apOStack_90[1] = (OnlineMenuView *)0x0;
  apOStack_90[0] = (OnlineMenuView *)0x3f4ccccd00000000;
  apOStack_90[3] = (OnlineMenuView *)0x3f4ccccd;
  apOStack_90[2] = (OnlineMenuView *)0x0;
  pOVar2 = pOVar13 + 0x198;
  pOVar19 = pOVar2;
  if (pOVar2 <= pOVar13 + 0x15c) {
    pOVar19 = pOVar13 + 0x15c;
  }
  uVar8 = ((ulong)(pOVar19 + (-0x159 - (long)pOVar13)) >> 2) + 1;
  apOStack_90[5] = (OnlineMenuView *)0x3f80000000000000;
  apOStack_90[4] = (OnlineMenuView *)0x0;
  if (uVar8 < 8) {
    pOVar15 = pOVar13 + 0x158;
    ppOVar16 = &local_a0;
LAB_00496724:
    do {
      pOVar19 = pOVar15 + 4;
      *(undefined4 *)pOVar15 = *(undefined4 *)ppOVar16;
      pOVar15 = pOVar19;
      ppOVar16 = (OnlineMenuView **)((long)ppOVar16 + 4);
    } while (pOVar19 < pOVar2);
  }
  else {
    uVar17 = uVar8 & 0x7ffffffffffffff8;
    ppOVar16 = (OnlineMenuView **)((long)&local_a0 + uVar17 * 4);
    pOVar19 = pOVar13 + 0x168;
    pOVar15 = pOVar13 + uVar17 * 4 + 0x158;
    ppOVar18 = apOStack_90;
    uVar20 = uVar17;
    do {
      ppOVar7 = ppOVar18 + -1;
      pOVar24 = ppOVar18[-2];
      pOVar26 = ppOVar18[1];
      pOVar25 = *ppOVar18;
      uVar20 = uVar20 - 8;
      ppOVar18 = ppOVar18 + 4;
      *(OnlineMenuView **)(pOVar19 + -8) = *ppOVar7;
      *(OnlineMenuView **)(pOVar19 + -0x10) = pOVar24;
      *(OnlineMenuView **)(pOVar19 + 8) = pOVar26;
      *(OnlineMenuView **)pOVar19 = pOVar25;
      pOVar19 = pOVar19 + 0x20;
    } while (uVar20 != 0);
    if (uVar8 != uVar17) goto LAB_00496724;
  }
  pcVar12 = *(code **)(*(long *)this + 0x60);
  uStack_98 = *(code **)(this + 0x140);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  local_a0 = pOVar13;
  (*pcVar12)(this,&local_a0);
  plVar21 = (long *)uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar11 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar11 = plVar21[2];
    plVar21[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  puVar14 = *(undefined8 **)(this + 0xf8);
  puVar10 = *(undefined8 **)(this + 0x100);
  if (puVar14 == puVar10) {
    std::vector<>::_M_insert_aux(__s,puVar14,this + 0x108);
    puVar14 = *(undefined8 **)(this + 0xf8);
    puVar10 = *(undefined8 **)(this + 0x100);
    if (puVar14 == puVar10) goto LAB_00496860;
LAB_004967e8:
    *puVar14 = *(undefined8 *)(this + 0x118);
    lVar11 = *(long *)(this + 0x120);
    puVar14[1] = lVar11;
    if (lVar11 != 0) {
      *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
    }
    puVar14 = puVar14 + 2;
    *(undefined8 **)(this + 0xf8) = puVar14;
    if (puVar14 == puVar10) {
LAB_00496878:
      std::vector<>::_M_insert_aux(__s,puVar10,pOVar1);
      goto LAB_00496884;
    }
  }
  else {
    *puVar14 = *(undefined8 *)(this + 0x108);
    lVar11 = *(long *)(this + 0x110);
    puVar14[1] = lVar11;
    if (lVar11 != 0) {
      *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
    }
    puVar14 = puVar14 + 2;
    *(undefined8 **)(this + 0xf8) = puVar14;
    if (puVar14 != puVar10) goto LAB_004967e8;
LAB_00496860:
    std::vector<>::_M_insert_aux(__s,puVar10,this + 0x118);
    puVar14 = *(undefined8 **)(this + 0xf8);
    puVar10 = *(undefined8 **)(this + 0x100);
    if (puVar14 == puVar10) goto LAB_00496878;
  }
  *puVar14 = *(undefined8 *)(this + 0x138);
  lVar11 = *(long *)(this + 0x140);
  puVar14[1] = lVar11;
  if (lVar11 != 0) {
    *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
  }
  *(undefined8 **)(this + 0xf8) = puVar14 + 2;
LAB_00496884:
  local_a0 = *(OnlineMenuView **)(this + 0x74);
  uStack_98 = (code *)CONCAT44(0x42c80000,*(undefined4 *)(*(long *)(this + 0x118) + 0x7c));
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_a0);
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OnlineMenuView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::OnlineMenuView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:351966-351987 (impl)
// address: 0x00294b45
void Caver::OnlineMenuView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  long *plVar1;
  
  if (*(GUIEvent **)((long)param_1 + 0x108) == param_2) {
    plVar1 = (long *)OnlineController::SharedController();
                    // WARNING: Could not recover jumptable at 0x004970a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  if (*(GUIEvent **)((long)param_1 + 0x118) != param_2) {
    return;
  }
  plVar1 = (long *)OnlineController::SharedController();
                    // catch() { ... } // from try @ 0049700c with catch @ 004970b0
                    // WARNING: Could not recover jumptable at 0x004970b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar1 + 0x30))();
  return;
}


// Caver::OnlineMenuView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:351994-352141 (impl)
// address: 0x00294b79
void __thiscall Caver::OnlineMenuView::LayoutSubviews(OnlineMenuView *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  GUIView *pGVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  float local_7c;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  plVar1 = *(long **)(this + 0xf0);
  lVar8 = *(long *)(this + 0xf8);
  fVar10 = *(float *)(this + 0x84);
  fVar13 = *(float *)(this + 0x88);
  fVar11 = *(float *)(this + 0x8c);
  fVar14 = *(float *)(this + 0x90);
  fVar12 = *(float *)(*plVar1 + 0x80);
  GUIView::safeBounds();
  pGVar7 = *(GUIView **)(this + 0x108);
                    // catch() { ... } // from try @ 00496ff8 with catch @ 00497120
  plVar4 = *(long **)(pGVar7 + 0x128);
  fVar10 = (fVar10 + fVar11) - (local_98 + local_90);
  if (16.0 < fVar10) {
    fVar10 = 16.0;
  }
  if (plVar4 == (long *)0x0) {
                    // try { // try from 00497184 to 0059718b has its CatchHandler @ 004971f0
    local_80 = fVar10 + 30.0;
    local_7c = 0.0;
  }
  else {
    plVar3 = (long *)*plVar4;
    fVar11 = _DAT_00000054;
                    // try { // try from 00497148 to 0059714b has its CatchHandler @ 004971e4
    if ((plVar3 == (long *)0x0) || (fVar11 = *(float *)((long)plVar3 + 0x54), (int)plVar3[1] != 0))
    {
      local_80 = fVar10 + fVar11 + 30.0;
    }
    else {
      (**(code **)(*plVar3 + 8))();
      plVar4 = *(long **)(*(long *)(this + 0x108) + 0x128);
      local_80 = fVar10 + fVar11 + 30.0;
      if (plVar4 == (long *)0x0) {
        local_7c = 0.0;
        goto LAB_004971d8;
      }
    }
    plVar4 = (long *)*plVar4;
    local_7c = _DAT_00000058;
    if ((plVar4 != (long *)0x0) && (local_7c = *(float *)(plVar4 + 0xb), (int)plVar4[1] == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
LAB_004971d8:
  local_88 = *(undefined8 *)(pGVar7 + 0x74);
                    // try { // try from 004971dc to 00597213 has its CatchHandler @ 00496f64
                    // catch() { ... } // from try @ 00497148 with catch @ 004971e4
                    // catch() { ... } // from try @ 004971d0 with catch @ 004971e4
                    // catch() { ... } // from try @ 00497184 with catch @ 004971f0
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  pGVar7 = *(GUIView **)(this + 0x118);
  plVar4 = *(long **)(pGVar7 + 0x128);
  if (plVar4 == (long *)0x0) {
    fVar15 = fVar10 + 40.0;
    fVar11 = 0.0;
  }
  else {
    plVar3 = (long *)*plVar4;
    fVar11 = _DAT_00000054;
    if ((plVar3 == (long *)0x0) || (fVar11 = *(float *)((long)plVar3 + 0x54), (int)plVar3[1] != 0))
    {
      fVar15 = fVar10 + fVar11 + 40.0;
    }
    else {
      (**(code **)(*plVar3 + 8))();
      plVar4 = *(long **)(*(long *)(this + 0x118) + 0x128);
      fVar15 = fVar10 + fVar11 + 40.0;
      if (plVar4 == (long *)0x0) {
        fVar11 = 0.0;
        goto LAB_004972a4;
      }
    }
    plVar4 = (long *)*plVar4;
    fVar11 = _DAT_00000058;
    if ((plVar4 != (long *)0x0) && (fVar11 = *(float *)(plVar4 + 0xb), (int)plVar4[1] == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
LAB_004972a4:
  local_88 = *(undefined8 *)(pGVar7 + 0x74);
  local_80 = fVar15;
  local_7c = fVar11;
  GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
  lVar5 = *(long *)(this + 0xf0);
  if (*(long *)(this + 0xf8) != lVar5) {
    uVar6 = lVar8 - (long)plVar1 >> 4;
    lVar8 = 0;
    uVar9 = 0;
    fVar11 = (float)(int)((fVar12 * (float)uVar6 + (float)(uVar6 - 1) * 3.0) * 0.5 +
                         fVar13 + fVar14 * 0.5 + -10.0);
    do {
      pGVar7 = *(GUIView **)(lVar5 + lVar8);
      local_80 = *(float *)(pGVar7 + 0x7c);
      local_7c = *(float *)(pGVar7 + 0x80);
      fVar11 = fVar11 - local_7c;
      local_88 = CONCAT44(fVar11,(*(float *)(this + 0x84) + *(float *)(this + 0x8c)) - local_80);
      GUIView::SetFrame(pGVar7,(Rectangle *)&local_88);
      *(float *)(pGVar7 + 0x1a4) = fVar10 + fVar10;
      *(uint *)(pGVar7 + 0x19c) = *(uint *)(pGVar7 + 0x19c) | 2;
      fVar11 = fVar11 + -3.0;
      (**(code **)(*(long *)pGVar7 + 0x58))(pGVar7);
      *(float *)(pGVar7 + 0x1b0) = 28.0 - fVar10;
      lVar5 = *(long *)(this + 0xf0);
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar9 < (ulong)(*(long *)(this + 0xf8) - lVar5 >> 4));
  }
                    // catch() { ... } // from try @ 0049746c with catch @ 00497398
                    // catch() { ... } // from try @ 0049751c with catch @ 00497398
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::OnlineMenuView::AnimateIn()



// Caver::OnlineMenuView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:352142-352204 (impl)
// address: 0x00294d51
void Caver::OnlineMenuView::AnimateIn(void)

{
  long lVar1;
  long *plVar2;
  long in_x0;
  Rectangle *in_x2;
  long lVar3;
  GUIView *this;
  long lVar4;
  ulong uVar5;
  GUIAnimation aGStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
                    // try { // try from 004973f0 to 005973fb has its CatchHandler @ 004974f8
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(in_x0 + 0xf0);
  if (*(long *)(in_x0 + 0xf8) != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      this = *(GUIView **)(lVar3 + lVar4);
                    // try { // try from 0049743c to 00597447 has its CatchHandler @ 004974c8
      Rectangle::TranslatedRectangle((Vector2 *)(this + 0x74));
      GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(this + 0x74),in_x2,0.25);
                    // try { // try from 00497468 to 0059746b has its CatchHandler @ 004974c4
                    // try { // try from 0049746c to 005974eb has its CatchHandler @ 00497398
      *(float *)(local_68 + 0x58) = (float)uVar5 * 0.05;
      GUIView::RemoveAllAnimations(this);
      GUIView::AddAnimation(this,(shared_ptr *)&local_68);
      plVar2 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar3 = plVar2[2];
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
                    // catch() { ... } // from try @ 00497468 with catch @ 004974c4
                    // catch() { ... } // from try @ 0049743c with catch @ 004974c8
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar3 = *(long *)(in_x0 + 0xf0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(*(long *)(in_x0 + 0xf8) - lVar3 >> 4));
  }
                    // try { // try from 004974ec to 0059751b has its CatchHandler @ 00497524
                    // catch() { ... } // from try @ 004973f0 with catch @ 004974f8
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OnlineMenuView::AnimateOut()



// Caver::OnlineMenuView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:352205-352254 (impl)
// address: 0x00294e41
void Caver::OnlineMenuView::AnimateOut(void)

{
  long lVar1;
  long *plVar2;
  long in_x0;
  Rectangle *in_x2;
  long lVar3;
  GUIView *this;
  long lVar4;
  ulong uVar5;
  Rectangle aRStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(in_x0 + 0xf0);
  if (*(long *)(in_x0 + 0xf8) != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      this = *(GUIView **)(lVar3 + lVar4);
      Rectangle::TranslatedRectangle((Vector2 *)(this + 0x74));
      GUIAnimation::FrameAnimation((GUIAnimation *)(this + 0x74),aRStack_78,in_x2,0.25);
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations(this);
      GUIView::AddAnimation(this,(shared_ptr *)&local_68);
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
      lVar3 = *(long *)(in_x0 + 0xf0);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(*(long *)(in_x0 + 0xf8) - lVar3 >> 4));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


