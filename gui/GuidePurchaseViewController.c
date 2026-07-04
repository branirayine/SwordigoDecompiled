// Caver::GuidePurchaseViewController::GuidePurchaseViewCloseButtonPressed(Caver::GuidePurchaseView*)
// source: libswordigo_v1.4.12.so.c:324354-324361 (impl)
// address: 0x002829c7
void Caver::GuidePurchaseViewController::GuidePurchaseViewCloseButtonPressed
               (GuidePurchaseView *param_1)

{
  GuidePurchaseView::AnimateOut();
  GUIViewController::DismissModalViewController(*(GUIViewController **)(param_1 + 0x28));
  return;
}


// Caver::GuidePurchaseViewController::GuidePurchaseViewCloseButtonPressed(Caver::GuidePurchaseView*)
// source: libswordigo_v1.4.12.so.c:324368-324376 (impl)
// address: 0x002829c7
void __thiscall
Caver::GuidePurchaseViewController::GuidePurchaseViewCloseButtonPressed
          (GuidePurchaseViewController *this,GuidePurchaseView *param_1)

{
  GuidePurchaseView::AnimateOut();
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + -0x20));
  return;
}


// Caver::GuidePurchaseViewController::SetBuyButtonEnabled(bool)
// source: libswordigo_v1.4.12.so.c:324384-324477 (impl)
// address: 0x002829f5
void __thiscall
Caver::GuidePurchaseViewController::SetBuyButtonEnabled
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
  undefined4 local_5c;
  long local_58;
  long local_50;
  undefined4 local_44 [3];
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  if ((param_1) && (*(long *)(this + 0x80) != 0)) {
    pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x130);
    uVar3 = *(uint *)(pGVar7 + 0x120);
    uVar1 = uVar3 & 0xfffffffd;
    *(uint *)(pGVar7 + 0x120) = uVar1;
    if (uVar1 != uVar3) {
      (**(code **)(*(long *)pGVar7 + 0x130))();
      pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x130);
    }
    local_44[0] = 0xffffffff;
    GUIButton::SetTintColor(pGVar7,local_44);
    pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x130);
    FUN_0066a528(&local_58,*(long *)(this + 0x80) + 8);
    FUN_0035a030(&local_50,&DAT_0068f698,&local_58);
    GUIButton::SetTitle(pGVar7,(string *)&local_50);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_50 + -8);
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
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_58 + -8);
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
                    // try { // try from 00466470 to 0056658b has its CatchHandler @ 00466470
                    // catch(type#1 @ 00000000) { ... } // from try @ 00466470 with catch @ 00466470
                    // catch(type#1 @ 00000000) { ... } // from try @ 004665a4 with catch @ 00466470
                    // catch(type#1 @ 00000000) { ... } // from try @ 004665f8 with catch @ 00466470
        operator_delete((undefined8 *)(local_58 + -0x18));
      }
    }
  }
  else {
    pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x130);
    uVar1 = *(uint *)(pGVar7 + 0x120);
    uVar3 = uVar1 | 2;
    *(uint *)(pGVar7 + 0x120) = uVar3;
    if (uVar3 != uVar1) {
      (**(code **)(*(long *)pGVar7 + 0x130))();
      pGVar7 = *(GUIButton **)(*(long *)(this + 0x60) + 0x130);
    }
    local_5c = 0x7f7f7f7f;
    GUIButton::SetTintColor(pGVar7,&local_5c);
  }
  GuidePurchaseView::UpdateBuyButtonSize(*(GuidePurchaseView **)(this + 0x60));
  if (*(long *)(lVar6 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004666a4)


// Caver::GuidePurchaseViewController::GuidePurchaseViewBuyButtonPressed(Caver::GuidePurchaseView*)
// source: libswordigo_v1.4.12.so.c:324562-324724 (impl)
// address: 0x00282c0d
void Caver::GuidePurchaseViewController::GuidePurchaseViewBuyButtonPressed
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
  undefined **local_d0;
  undefined8 uStack_c8;
  GuidePurchaseView *local_c0;
  undefined8 local_b8;
  long *local_b0;
  undefined **local_a8;
  undefined1 local_a0 [24];
  undefined1 auStack_88 [8];
  undefined **local_80;
  undefined8 uStack_78;
  GuidePurchaseView *local_70;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  if (*(long *)(param_1 + 0x80) != 0) {
                    // try { // try from 00466778 to 0056677b has its CatchHandler @ 004667ac
    pGVar7 = *(GUIButton **)(*(long *)(param_1 + 0x60) + 0x130);
                    // try { // try from 0046677c to 005667bf has its CatchHandler @ 004666c8
    uVar2 = *(uint *)(pGVar7 + 0x120);
    uVar3 = uVar2 | 2;
    *(uint *)(pGVar7 + 0x120) = uVar3;
    if (uVar3 != uVar2) {
      (**(code **)(*(long *)pGVar7 + 0x130))();
      pGVar7 = *(GUIButton **)(*(long *)(param_1 + 0x60) + 0x130);
    }
                    // catch() { ... } // from try @ 00466778 with catch @ 004667ac
    local_80 = (undefined **)CONCAT44(local_80._4_4_,0x7f7f7f7f);
    GUIButton::SetTintColor(pGVar7,&local_80);
    GuidePurchaseView::UpdateBuyButtonSize(*(GuidePurchaseView **)(param_1 + 0x60));
                    // try { // try from 004667c0 to 005667c7 has its CatchHandler @ 004667d0
    pGVar7 = *(GUIButton **)(*(long *)(param_1 + 0x60) + 0x130);
                    // try { // try from 004667c8 to 0056681b has its CatchHandler @ 004666c8
                    // catch() { ... } // from try @ 004667c0 with catch @ 004667d0
    FUN_00666bb8(&local_80,&DAT_0068f6a7,auStack_88);
                    // catch() { ... } // from try @ 0046672c with catch @ 004667dc
    GUIButton::SetTitle(pGVar7,(string *)&local_80);
    if (local_80 + -3 != (undefined **)&DAT_007fd2e0) {
                    // try { // try from 00466a20 to 00566a33 has its CatchHandler @ 00466a58
      ppuVar11 = local_80 + -1;
      do {
        iVar1 = *(int *)ppuVar11;
                    // try { // try from 00466a34 to 00566a5b has its CatchHandler @ 00466a04
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ppuVar11,0x10);
        if (bVar5) {
          *(int *)ppuVar11 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
                    // catch() { ... } // from try @ 00466a20 with catch @ 00466a58
                    // catch(type#1 @ 00000000) { ... } // from try @ 00466be4 with catch @ 00466a5c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00466ea0 with catch @ 00466a5c
        operator_delete(local_80 + -3);
      }
    }
    lVar10 = *(long *)(param_1 + 0x60);
    *(undefined1 *)(*(long *)(lVar10 + 0x150) + 0xe4) = 1;
    *(undefined1 *)(*(long *)(lVar10 + 0x160) + 0xe4) = 1;
    plVar8 = (long *)StoreController::SharedController();
    plVar12 = *(long **)(param_1 + 0x10);
                    // try { // try from 0046681c to 0056681f has its CatchHandler @ 0046683c
    if ((plVar12 == (long *)0x0) || (plVar12[1] == 0)) {
      local_80 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_80);
      goto LAB_00466a7c;
    }
    uVar14 = *(undefined8 *)(param_1 + 8);
                    // catch() { ... } // from try @ 0046681c with catch @ 0046683c
    pcVar13 = *(code **)(*plVar8 + 0x30);
    plVar12[1] = plVar12[1] + 2;
    uStack_78 = 0;
    local_80 = (undefined **)PurchaseCompletion;
    local_70 = param_1;
                    // catch() { ... } // from try @ 00466874 with catch @ 00466860
    uVar9 = boost::detail::function::has_empty_target(&local_80);
    if ((uVar9 & 1) == 0) {
                    // try { // try from 00466870 to 00566873 has its CatchHandler @ 00466884
                    // try { // try from 00466874 to 00566897 has its CatchHandler @ 00466860
      local_c0 = local_70;
      uStack_c8 = uStack_78;
      local_d0 = local_80;
                    // catch() { ... } // from try @ 00466870 with catch @ 00466884
      ppuVar11 = &boost::function3<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar11 = (undefined **)0x0;
    }
    plVar12[2] = plVar12[2] + 1;
    local_a8 = (undefined **)0x0;
    local_b8 = uVar14;
    local_b0 = plVar12;
    if (ppuVar11 != (undefined **)0x0) {
      local_a8 = ppuVar11;
      (*(code *)*ppuVar11)(&local_d0,local_a0,0);
    }
    (*pcVar13)(plVar8,param_1 + 0x80,&local_b8);
    if (local_a8 != (undefined **)0x0) {
      if ((((ulong)local_a8 & 1) == 0) &&
         (*(code **)((ulong)local_a8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_a8 & 0xfffffffffffffffe))(local_a0,local_a0,2);
      }
      local_a8 = (undefined **)0x0;
    }
    if ((local_b0 != (long *)0x0) &&
       (lVar10 = local_b0[2], local_b0[2] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_b0 + 0x18))();
    }
    if ((ppuVar11 != (undefined **)0x0) && ((code *)*ppuVar11 != (code *)0x0)) {
      (*(code *)*ppuVar11)(&local_d0,&local_d0,2);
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
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
                    // catch() { ... } // from try @ 00466a34 with catch @ 00466a04
    return;
  }
LAB_00466a7c:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00467004)


// Caver::GuidePurchaseViewController::GuidePurchaseViewBuyButtonPressed(Caver::GuidePurchaseView*)
// source: libswordigo_v1.4.12.so.c:324894-324901 (impl)
// address: 0x00282c0d
void __thiscall
Caver::GuidePurchaseViewController::GuidePurchaseViewBuyButtonPressed
          (GuidePurchaseViewController *this,GuidePurchaseView *param_1)

{
  GuidePurchaseViewBuyButtonPressed((GuidePurchaseView *)(this + -0x48));
  return;
}


// Caver::GuidePurchaseViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)
// source: libswordigo_v1.4.12.so.c:325341-325351 (impl)
// address: 0x0028350d
undefined1  [16]
Caver::GuidePurchaseViewController::AlertViewClickedButtonAtIndex(GUIAlertView *param_1,int param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._12_4_ = 0;
  auVar1._8_4_ = param_2;
  auVar1._0_8_ = 1;
  return auVar1;
}


// Caver::GuidePurchaseViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)
// source: libswordigo_v1.4.12.so.c:325358-325364 (impl)
// address: 0x0028350d
undefined8 __thiscall
Caver::GuidePurchaseViewController::AlertViewClickedButtonAtIndex
          (GuidePurchaseViewController *this,GUIAlertView *param_1,int param_2)

{
  return 1;
}


