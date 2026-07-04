// Caver::PurchaseViewController::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:403043-403174 (impl)
// address: 0x002b592d
void Caver::PurchaseViewController::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  PurchaseView *this;
  long *plVar5;
  ulong uVar6;
  undefined8 extraout_x0;
  undefined **ppuVar7;
  long lVar8;
  GUIButton *this_00;
  long *plVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined **local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  undefined1 auStack_70 [16];
  undefined **local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  this = *(PurchaseView **)((long)param_1 + 0x50);
  if (*(GUIEvent **)(this + 0x138) == param_2) {
    PurchaseView::AnimateOut();
    GUIViewController::DismissModalViewController(*(GUIViewController **)((long)param_1 + 0x28));
  }
  else if (*(GUIEvent **)(this + 0x128) == param_2) {
    PurchaseView::SetBuyButtonEnabled(this,false);
    this_00 = *(GUIButton **)(*(long *)((long)param_1 + 0x50) + 0x128);
    FUN_00666bb8(&local_60,&DAT_0068f6a7,auStack_70);
    GUIButton::SetTitle(this_00,(string *)&local_60);
    if (local_60 + -3 != (undefined **)&DAT_007fd2e0) {
      ppuVar7 = local_60 + -1;
      do {
        iVar1 = *(int *)ppuVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(ppuVar7,0x10);
        if (bVar3) {
          *(int *)ppuVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_60 + -3);
      }
    }
    plVar5 = (long *)StoreController::SharedController();
    plVar9 = *(long **)((long)param_1 + 0x10);
    if ((plVar9 == (long *)0x0) || (plVar9[1] == 0)) {
      local_60 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_60);
      std::exception::~exception((exception *)&local_60);
                    // WARNING: Subroutine does not return
      FUN_006818c4(extraout_x0);
    }
    uVar11 = *(undefined8 *)((long)param_1 + 8);
    pcVar10 = *(code **)(*plVar5 + 0x30);
    plVar9[1] = plVar9[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)PurchaseCompletion;
    local_50 = param_1;
    uVar6 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar6 & 1) == 0) {
      local_a8 = local_50;
      uStack_b0 = uStack_58;
      local_b8 = local_60;
      ppuVar7 = &boost::function3<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar7 = (undefined **)0x0;
    }
    plVar9[2] = plVar9[2] + 1;
    local_90 = (undefined **)0x0;
    local_a0 = uVar11;
    local_98 = plVar9;
    if (ppuVar7 != (undefined **)0x0) {
      local_90 = ppuVar7;
      (*(code *)*ppuVar7)(&local_b8,local_88,0);
    }
    (*pcVar10)(plVar5,(long)param_1 + 0x68,&local_a0);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar8 = local_98[2], local_98[2] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar7 != (undefined **)0x0) && ((code *)*ppuVar7 != (code *)0x0)) {
      (*(code *)*ppuVar7)(&local_b8,&local_b8,2);
    }
    lVar8 = plVar9[1];
    plVar9[1] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar8 = plVar9[2];
      plVar9[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    lVar8 = plVar9[1];
    plVar9[1] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar8 = plVar9[2];
      plVar9[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PurchaseViewController::EnableBuyButton()
// source: libswordigo_v1.4.12.so.c:404301-404400 (impl)
// address: 0x002b63d9
void __thiscall Caver::PurchaseViewController::EnableBuyButton(PurchaseViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  PurchaseView *pPVar6;
  undefined8 *puVar7;
  int *piVar8;
  long local_60;
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pPVar6 = *(PurchaseView **)(this + 0x50);
  *(undefined1 *)(*(long *)(pPVar6 + 0x128) + 0xe4) = 0;
  PurchaseView::SetBuyButtonEnabled(pPVar6,true);
  FUN_0066a528(local_58,*(long *)(this + 0x68) + 8);
  iVar5 = FUN_006689e0(local_58,&DAT_00692fe2);
  if ((undefined8 *)(local_58[0] + -0x18) == &DAT_007fd2e0) {
LAB_004eaf98:
    pPVar6 = *(PurchaseView **)(this + 0x50);
    if (iVar5 != 0) goto LAB_004eafa0;
LAB_004eb080:
    FUN_0066a528(local_58,*(long *)(this + 0x68) + 8);
    PurchaseView::SetBuyButtonTitle(pPVar6,(string *)local_58);
    puVar7 = (undefined8 *)(local_58[0] + -0x18);
    if (puVar7 == &DAT_007fd2e0) goto LAB_004eb0ac;
    piVar8 = (int *)(local_58[0] + -8);
    do {
      iVar5 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    piVar8 = (int *)(local_58[0] + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_004eaf98;
    operator_delete((undefined8 *)(local_58[0] + -0x18));
    pPVar6 = *(PurchaseView **)(this + 0x50);
    if (iVar5 == 0) goto LAB_004eb080;
LAB_004eafa0:
    FUN_0066a528(&local_60,*(long *)(this + 0x68) + 8);
    FUN_0035a030(local_58,&DAT_0068f698,&local_60);
    PurchaseView::SetBuyButtonTitle(pPVar6,(string *)local_58);
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004eacdc with catch @ 004eb03c
      piVar8 = (int *)(local_58[0] + -8);
      do {
        iVar5 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    puVar7 = (undefined8 *)(local_60 + -0x18);
    if (puVar7 == &DAT_007fd2e0) goto LAB_004eb0ac;
    piVar8 = (int *)(local_60 + -8);
    do {
      iVar5 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar5 < 1) {
    operator_delete(puVar7);
  }
LAB_004eb0ac:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


