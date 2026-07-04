// Caver::GuidePurchaseViewController::GuidePurchaseViewController()
// source: libswordigo_v1.4.12.so.c:323950-323972 (impl)
// address: 0x002824f5
void __thiscall
Caver::GuidePurchaseViewController::GuidePurchaseViewController(GuidePurchaseViewController *this)

{
                    // catch() { ... } // from try @ 004655f0 with catch @ 004656a8
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
                    // try { // try from 004656cc to 005656f3 has its CatchHandler @ 004656f8
  *(undefined ***)this = &PTR__GuidePurchaseViewController_007cc1e0;
  *(undefined ***)(this + 0x50) = &PTR_AlertViewClickedButtonAtIndex_007cc298;
  *(undefined ***)(this + 0x48) = &PTR_GuidePurchaseViewCloseButtonPressed_007cc270;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x004658ac)


// Caver::GuidePurchaseViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:323976-324193 (impl)
// address: 0x00282529
void __thiscall Caver::GuidePurchaseViewController::LoadView(GuidePurchaseViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GuidePurchaseView *this_00;
  long *plVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined **ppuVar9;
  int *piVar10;
  long *plVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined **local_b0;
  long *plStack_a8;
  GuidePurchaseViewController *local_a0;
  undefined8 local_98;
  long *local_90;
  undefined **local_88;
  undefined1 local_80 [24];
  long local_68;
  undefined **local_60;
  long *plStack_58;
  GuidePurchaseViewController *local_50;
  long local_48;
  
                    // catch() { ... } // from try @ 004656cc with catch @ 004656f8
                    // catch() { ... } // from try @ 004655c4 with catch @ 004656fc
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00465720 to 00565747 has its CatchHandler @ 00465794
  this_00 = operator_new(0x170);
  GuidePurchaseView::GuidePurchaseView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
  ppuVar9 = *(undefined ***)(this + 0x60);
  plVar5 = *(long **)(this + 0x68);
  *(undefined ***)(this + 0x60) = local_60;
  *(long **)(this + 0x68) = plStack_58;
  local_60 = ppuVar9;
  plStack_58 = plVar5;
  if ((plVar5 != (long *)0x0) && (lVar8 = plVar5[1], plVar5[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 00465768 to 0056578f has its CatchHandler @ 00465928
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar8 = plVar5[2];
    plVar5[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
                    // catch() { ... } // from try @ 00465720 with catch @ 00465794
  lVar8 = *(long *)(this + 0x60);
  *(GuidePurchaseViewController **)(lVar8 + 0xf0) = this + 0x48;
  if (*(int *)(lVar8 + 0x70) != 0x12) {
    plVar5 = *(long **)(lVar8 + 0x58);
    *(undefined4 *)(lVar8 + 0x70) = 0x12;
                    // try { // try from 004657b8 to 005657df has its CatchHandler @ 004657e4
    if ((plVar5 != (long *)0x0) && (0.001 < *(float *)((long)plVar5 + 0x8c))) {
      (**(code **)(*plVar5 + 0x58))();
    }
  }
  plVar5 = (long *)StoreController::SharedController();
                    // catch() { ... } // from try @ 004657b8 with catch @ 004657e4
                    // catch() { ... } // from try @ 00465450 with catch @ 004657e8
  pcVar12 = *(code **)(*plVar5 + 0x20);
  FUN_00666bb8(&local_68,"compass",&local_60);
  plVar11 = *(long **)(this + 0x10);
                    // try { // try from 0046580c to 00565833 has its CatchHandler @ 00465838
  if ((plVar11 == (long *)0x0) || (plVar11[1] == 0)) {
                    // try { // try from 00465b1c to 00565b2f has its CatchHandler @ 00465bc4
    local_60 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_60);
    goto LAB_00465b30;
  }
  uVar13 = *(undefined8 *)(this + 8);
  plVar11[1] = plVar11[1] + 2;
  plStack_58 = (long *)0x0;
  local_60 = (undefined **)ProductRequestCompletion;
  local_50 = this;
                    // catch() { ... } // from try @ 0046580c with catch @ 00465838
                    // catch() { ... } // from try @ 00465424 with catch @ 0046583c
  uVar6 = boost::detail::function::has_empty_target(&local_60);
  if ((uVar6 & 1) == 0) {
    local_a0 = local_50;
    plStack_a8 = plStack_58;
    local_b0 = local_60;
                    // try { // try from 00465860 to 00565887 has its CatchHandler @ 004658d4
    ppuVar9 = &boost::function3<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    ppuVar9 = (undefined **)0x0;
  }
  plVar11[2] = plVar11[2] + 1;
  local_88 = (undefined **)0x0;
  local_98 = uVar13;
  local_90 = plVar11;
  if (ppuVar9 != (undefined **)0x0) {
    local_88 = ppuVar9;
    (*(code *)*ppuVar9)(&local_b0,local_80,0);
                    // try { // try from 004658a8 to 005658cf has its CatchHandler @ 00465928
  }
  (*pcVar12)(plVar5,&local_68,&local_98);
  if (local_88 != (undefined **)0x0) {
                    // catch() { ... } // from try @ 00465860 with catch @ 004658d4
    if ((((ulong)local_88 & 1) == 0) &&
       (*(code **)((ulong)local_88 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_88 & 0xfffffffffffffffe))(local_80,local_80,2);
    }
                    // try { // try from 004658f8 to 0056591f has its CatchHandler @ 00465924
    local_88 = (undefined **)0x0;
  }
  if ((local_90 != (long *)0x0) && (lVar8 = local_90[2], local_90[2] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_90 + 0x18))();
  }
                    // try { // try from 00465920 to 005659d3 has its CatchHandler @ 004652dc
                    // catch() { ... } // from try @ 004658f8 with catch @ 00465924
                    // catch() { ... } // from try @ 00465768 with catch @ 00465928
                    // catch() { ... } // from try @ 004658a8 with catch @ 00465928
                    // catch() { ... } // from try @ 0046553c with catch @ 00465934
  if ((ppuVar9 != (undefined **)0x0) && ((code *)*ppuVar9 != (code *)0x0)) {
                    // catch() { ... } // from try @ 00465528 with catch @ 00465938
                    // catch() { ... } // from try @ 0046554c with catch @ 00465944
                    // catch() { ... } // from try @ 00465638 with catch @ 00465944
    (*(code *)*ppuVar9)(&local_b0,&local_b0,2);
  }
  lVar8 = plVar11[1];
  plVar11[1] = lVar8 + -1;
  if (lVar8 + -1 == 0) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
                    // catch() { ... } // from try @ 004653ac with catch @ 00465974
                    // catch() { ... } // from try @ 00465498 with catch @ 00465974
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  lVar8 = plVar11[1];
  plVar11[1] = lVar8 + -1;
  if (lVar8 + -1 == 0) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
                    // catch() { ... } // from try @ 00465a54 with catch @ 004659dc
                    // catch() { ... } // from try @ 00465a78 with catch @ 004659dc
                    // catch() { ... } // from try @ 00465b40 with catch @ 004659dc
  if ((undefined8 *)(local_68 + -0x18) == &DAT_007fd2e0) {
LAB_004659e8:
    uVar13 = *(undefined8 *)(this + 0x60);
    plVar5 = *(long **)(this + 0x68);
  }
  else {
    piVar10 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_004659e8;
                    // try { // try from 00465b04 to 00565b17 has its CatchHandler @ 00465bc8
    operator_delete((undefined8 *)(local_68 + -0x18));
    uVar13 = *(undefined8 *)(this + 0x60);
    plVar5 = *(long **)(this + 0x68);
  }
  if (plVar5 != (long *)0x0) {
    plVar5[1] = plVar5[1] + 2;
  }
  plVar11 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x18) = uVar13;
  *(long **)(this + 0x20) = plVar5;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // try { // try from 00465a40 to 00565a53 has its CatchHandler @ 00465bcc
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  puVar7 = *(undefined8 **)(this + 0x40);
  if (puVar7 != (undefined8 *)0x0) {
                    // try { // try from 00465a54 to 00565a67 has its CatchHandler @ 004659dc
    (**(code **)*puVar7)(puVar7,this);
  }
                    // try { // try from 00465a68 to 00565a77 has its CatchHandler @ 00465c18
  if ((plVar5 != (long *)0x0) && (lVar8 = plVar5[1], plVar5[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 00465a78 to 00565b03 has its CatchHandler @ 004659dc
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar8 = plVar5[2];
    plVar5[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_00465b30:
                    // WARNING: Subroutine does not return
                    // try { // try from 00465b30 to 00565b3f has its CatchHandler @ 00465bd8
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004660c0)


// Caver::GuidePurchaseViewController::SetRestoreButtonEnabled(bool)
// source: libswordigo_v1.4.12.so.c:324480-324558 (impl)
// address: 0x00282b09
void __thiscall
Caver::GuidePurchaseViewController::SetRestoreButtonEnabled
          (GuidePurchaseViewController *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  GUIButton *pGVar7;
  int *piVar8;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  long local_40;
  undefined4 local_34 [3];
  long local_28;
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
                    // try { // try from 0046658c to 005665a3 has its CatchHandler @ 004665d0
  if ((param_1) && (*(long *)(this + 0x80) != 0)) {
    pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x150);
                    // try { // try from 004665a4 to 005665ef has its CatchHandler @ 00466470
    uVar3 = *(uint *)(pGVar7 + 0x120);
    uVar1 = uVar3 & 0xfffffffd;
    *(uint *)(pGVar7 + 0x120) = uVar1;
    if (uVar1 != uVar3) {
      (**(code **)(*(long *)pGVar7 + 0x130))();
      pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x150);
    }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046658c with catch @ 004665d0
    local_34[0] = 0x7f7f7f7f;
    GUIButton::SetTintColor(pGVar7,local_34);
    pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x150);
                    // try { // try from 004665f0 to 005665f7 has its CatchHandler @ 00466600
    FUN_00666bb8(&local_40,"Restore",auStack_48);
                    // try { // try from 004665f8 to 00566603 has its CatchHandler @ 00466470
                    // catch(type#1 @ 00000000) { ... } // from try @ 004665f0 with catch @ 00466600
    GUIButton::SetTitle(pGVar7,(string *)&local_40);
    if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_40 + -8);
      do {
        iVar2 = *piVar8;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar5) {
          *piVar8 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_40 + -0x18));
      }
    }
  }
  else {
    pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x150);
    uVar1 = *(uint *)(pGVar7 + 0x120);
    uVar3 = uVar1 | 2;
    *(uint *)(pGVar7 + 0x120) = uVar3;
    if (uVar3 != uVar1) {
      (**(code **)(*(long *)pGVar7 + 0x130))();
      pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x150);
    }
    local_4c = 0x4c4c4c4c;
    GUIButton::SetTintColor(pGVar7,&local_4c);
  }
  if (*(long *)(lVar6 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00466a44)


// Caver::GuidePurchaseViewController::GuidePurchaseViewRestoreButtonPressed(Caver::GuidePurchaseView*)
// source: libswordigo_v1.4.12.so.c:324909-325059 (impl)
// address: 0x00283035
void Caver::GuidePurchaseViewController::GuidePurchaseViewRestoreButtonPressed
               (GuidePurchaseView *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  GUIButton *pGVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  undefined **ppuVar11;
  long *plVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined **local_c0;
  undefined8 uStack_b8;
  GuidePurchaseView *local_b0;
  undefined8 local_a8;
  long *local_a0;
  undefined **local_98;
  undefined1 local_90 [24];
  undefined1 auStack_78 [8];
  undefined **local_70;
  undefined8 uStack_68;
  GuidePurchaseView *local_60;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
                    // try { // try from 004671ec to 0056739b has its CatchHandler @ 00467130
  pGVar7 = *(GUIButton **)(*(long *)(param_1 + 0x60) + 0x150);
  uVar2 = *(uint *)(pGVar7 + 0x120);
  uVar3 = uVar2 | 2;
  *(uint *)(pGVar7 + 0x120) = uVar3;
  if (uVar3 != uVar2) {
    (**(code **)(*(long *)pGVar7 + 0x130))();
    pGVar7 = *(GUIButton **)(*(long *)(param_1 + 0x60) + 0x150);
  }
  local_70 = (undefined **)CONCAT44(local_70._4_4_,0x4c4c4c4c);
  GUIButton::SetTintColor(pGVar7,&local_70);
  pGVar7 = *(GUIButton **)(*(long *)(param_1 + 0x60) + 0x150);
  FUN_00666bb8(&local_70,0x68f6b2,auStack_78);
  GUIButton::SetTitle(pGVar7,(string *)&local_70);
  if (local_70 + -3 != (undefined **)&DAT_007fd2e0) {
    ppuVar11 = local_70 + -1;
    do {
      iVar1 = *(int *)ppuVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ppuVar11,0x10);
      if (bVar5) {
        *(int *)ppuVar11 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_70 + -3);
    }
  }
  lVar10 = *(long *)(param_1 + 0x60);
  *(undefined1 *)(*(long *)(lVar10 + 0x140) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(lVar10 + 0x130) + 0xe4) = 1;
  plVar8 = (long *)StoreController::SharedController();
  plVar12 = *(long **)(param_1 + 0x10);
  if ((plVar12 == (long *)0x0) || (plVar12[1] == 0)) {
                    // try { // try from 004674e0 to 00567513 has its CatchHandler @ 004673d4
    local_70 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_70);
  }
  else {
    uVar14 = *(undefined8 *)(param_1 + 8);
    pcVar13 = *(code **)(*plVar8 + 0x38);
    plVar12[1] = plVar12[1] + 2;
                    // catch() { ... } // from try @ 004671b0 with catch @ 004672c8
    uStack_68 = 0;
    local_70 = (undefined **)RestoreCompletion;
    local_60 = param_1;
    uVar9 = boost::detail::function::has_empty_target(&local_70);
    if ((uVar9 & 1) == 0) {
      local_b0 = local_60;
      uStack_b8 = uStack_68;
      local_c0 = local_70;
      ppuVar11 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar11 = (undefined **)0x0;
    }
    plVar12[2] = plVar12[2] + 1;
    local_98 = (undefined **)0x0;
    local_a8 = uVar14;
    local_a0 = plVar12;
    if (ppuVar11 != (undefined **)0x0) {
                    // catch() { ... } // from try @ 0046717c with catch @ 0046732c
      local_98 = ppuVar11;
      (*(code *)*ppuVar11)(&local_c0,local_90,0);
    }
    (*pcVar13)(plVar8,&local_a8);
    if (local_98 != (undefined **)0x0) {
      if ((((ulong)local_98 & 1) == 0) &&
         (*(code **)((ulong)local_98 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_98 & 0xfffffffffffffffe))(local_90,local_90,2);
      }
      local_98 = (undefined **)0x0;
    }
                    // catch() { ... } // from try @ 0046715c with catch @ 00467398
    if ((local_a0 != (long *)0x0) &&
       (lVar10 = local_a0[2], local_a0[2] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x18))();
    }
    if ((ppuVar11 != (undefined **)0x0) && ((code *)*ppuVar11 != (code *)0x0)) {
                    // try { // try from 004673d4 to 00567417 has its CatchHandler @ 004673d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004673d4 with catch @ 004673d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004674e0 with catch @ 004673d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046751c with catch @ 004673d4
      (*(code *)*ppuVar11)(&local_c0,&local_c0,2);
    }
    lVar10 = plVar12[1];
    plVar12[1] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
                    // try { // try from 00467418 to 005674df has its CatchHandler @ 00467510
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    lVar10 = plVar12[1];
    plVar12[1] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    if (*(long *)(lVar6 + 0x28) == local_48) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00467ab0)


// Caver::GuidePurchaseViewController::GuidePurchaseViewRestoreButtonPressed(Caver::GuidePurchaseView*)
// source: libswordigo_v1.4.12.so.c:325266-325273 (impl)
// address: 0x00283035
void __thiscall
Caver::GuidePurchaseViewController::GuidePurchaseViewRestoreButtonPressed
          (GuidePurchaseViewController *this,GuidePurchaseView *param_1)

{
  GuidePurchaseViewRestoreButtonPressed((GuidePurchaseView *)(this + -0x48));
  return;
}


// Caver::GuidePurchaseViewController::HandlePurchaseSuccess()
// source: libswordigo_v1.4.12.so.c:325279-325340 (impl)
// address: 0x00283485
void __thiscall
Caver::GuidePurchaseViewController::HandlePurchaseSuccess(GuidePurchaseViewController *this)

{
  long lVar1;
  GameOptions *this_00;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  GameOptions *local_58;
  long *local_50;
  long local_48;
  long *plStack_40;
  
                    // catch() { ... } // from try @ 00467c58 with catch @ 00467c88
                    // try { // try from 00467c8c to 00567c93 has its CatchHandler @ 00467c9c
                    // try { // try from 00467c94 to 00567c9f has its CatchHandler @ 00467bec
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 00467c8c with catch @ 00467c9c
  lVar3 = *(long *)(lVar1 + 0x28);
  this_00 = (GameOptions *)GameOptions::sharedOptions((GameOptions *)this);
  *(undefined1 *)(local_48 + 0x50) = 1;
  if ((plStack_40 != (long *)0x0) &&
     (lVar4 = plStack_40[1], plStack_40[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    this_00 = (GameOptions *)(**(code **)(*plStack_40 + 0x10))(plStack_40);
    lVar4 = plStack_40[2];
    plStack_40[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      this_00 = (GameOptions *)(**(code **)(*plStack_40 + 0x18))(plStack_40);
    }
  }
  GameOptions::sharedOptions(this_00);
  GameOptions::SaveToFile(local_58);
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar4 = local_50[2];
    local_50[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  GuidePurchaseView::AnimateOut();
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + 0x28));
  puVar2 = *(undefined8 **)(this + 0x58);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,this);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00467da4 to 00567dcf has its CatchHandler @ 00467da4
                    // catch() { ... } // from try @ 00467da4 with catch @ 00467da4
                    // catch() { ... } // from try @ 00467f20 with catch @ 00467da4
  __stack_chk_fail();
}



// Caver::GuidePurchaseViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)



// Caver::GuidePurchaseViewController::AlertViewWasDismissed(Caver::GUIAlertView*)
// source: libswordigo_v1.4.12.so.c:325370-325374 (impl)
// address: 0x00283515
void Caver::GuidePurchaseViewController::AlertViewWasDismissed(GUIAlertView *param_1)

{
  return;
}


// Caver::GuidePurchaseViewController::AlertViewWasDismissed(Caver::GUIAlertView*)
// source: libswordigo_v1.4.12.so.c:325381-325387 (impl)
// address: 0x00283515
void __thiscall
Caver::GuidePurchaseViewController::AlertViewWasDismissed
          (GuidePurchaseViewController *this,GUIAlertView *param_1)

{
  return;
}


