// Caver::GameMenuViewController::GameMenuViewController()
// source: libswordigo_v1.4.12.so.c:302948-303052 (impl)
// address: 0x00275b49
void __thiscall Caver::GameMenuViewController::GameMenuViewController(GameMenuViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
                    // catch() { ... } // from try @ 00442bb4 with catch @ 00442c28
  *(undefined ***)this = &PTR__GameMenuViewController_007cadd0;
                    // try { // try from 00442c4c to 00542c73 has its CatchHandler @ 00442c78
  *(undefined ***)(this + 0x50) = &PTR_CharacterViewDismissed_007caec0;
  *(undefined ***)(this + 0x48) = &PTR_InventoryViewSelectedItemDidChange_007caea0;
  *(undefined ***)(this + 0x60) = &PTR_SettingsViewWantsToConfigureControls_007caef8;
  *(undefined ***)(this + 0x58) = &PTR_TabbedMenuViewSelectedTabDidChange_007caed8;
                    // catch() { ... } // from try @ 00442c4c with catch @ 00442c78
  *(undefined ***)(this + 0x78) = &PTR_StoreViewControllerDismissed_007caf58;
                    // catch() { ... } // from try @ 00442864 with catch @ 00442c7c
                    // catch() { ... } // from try @ 0044294c with catch @ 00442c7c
  *(undefined ***)(this + 0x70) = &PTR_PurchaseViewControllerDidPurchaseProduct_007caf40;
  *(undefined ***)(this + 0x68) = &PTR_GuideToggleViewEnableStateChanged_007caf28;
  memset(this + 0x80,0,0x48);
  return;
}



// Caver::GameMenuViewController::~GameMenuViewController()

void __thiscall Caver::GameMenuViewController::~GameMenuViewController(GameMenuViewController *this)

{
  long lVar1;
  long *plVar2;
  
                    // try { // try from 00442c9c to 00542ca3 has its CatchHandler @ 00442cb8
                    // try { // try from 00442ca4 to 00542cc3 has its CatchHandler @ 004426e4
  plVar2 = *(long **)(this + 0xc0);
                    // catch() { ... } // from try @ 00442aa4 with catch @ 00442cb8
                    // catch() { ... } // from try @ 00442bfc with catch @ 00442cb8
                    // catch() { ... } // from try @ 00442c9c with catch @ 00442cb8
  *(undefined ***)this = &PTR__GameMenuViewController_007cadd0;
  *(undefined ***)(this + 0x50) = &PTR_CharacterViewDismissed_007caec0;
  *(undefined ***)(this + 0x48) = &PTR_InventoryViewSelectedItemDidChange_007caea0;
  *(undefined ***)(this + 0x60) = &PTR_SettingsViewWantsToConfigureControls_007caef8;
  *(undefined ***)(this + 0x58) = &PTR_TabbedMenuViewSelectedTabDidChange_007caed8;
  *(undefined ***)(this + 0x70) = &PTR_PurchaseViewControllerDidPurchaseProduct_007caf40;
  *(undefined ***)(this + 0x68) = &PTR_GuideToggleViewEnableStateChanged_007caf28;
  *(undefined ***)(this + 0x78) = &PTR_StoreViewControllerDismissed_007caf58;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xb0);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 00442d5c to 00542dfb has its CatchHandler @ 00442d5c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00442d5c with catch @ 00442d5c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00442e08 with catch @ 00442d5c
                    // catch(type#1 @ 00000000) { ... } // from try @ 00442e8c with catch @ 00442d5c
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xa0);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x90);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // try { // try from 00442dfc to 00542e07 has its CatchHandler @ 00442e64
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // try { // try from 00442e08 to 00542e83 has its CatchHandler @ 00442d5c
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIViewController::~GUIViewController((GUIViewController *)this);
  return;
}



// Caver::GameMenuViewController::~GameMenuViewController()

void __thiscall Caver::GameMenuViewController::~GameMenuViewController(GameMenuViewController *this)

{
  ~GameMenuViewController(this);
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004434c0)


// Caver::GameMenuViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:303061-303302 (impl)
// address: 0x00275c69
void __thiscall Caver::GameMenuViewController::LoadView(GameMenuViewController *this)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  TabbedMenuView *pTVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined1 auStack_68 [8];
  long local_60;
  long *local_58;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  pTVar6 = operator_new(0x188);
  TabbedMenuView::TabbedMenuView(pTVar6);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pTVar6);
  lVar9 = *(long *)(this + 0x98);
  plVar7 = *(long **)(this + 0xa0);
  *(long *)(this + 0x98) = local_60;
  *(long **)(this + 0xa0) = local_58;
  local_60 = lVar9;
  local_58 = plVar7;
  if ((plVar7 != (long *)0x0) && (lVar9 = plVar7[1], plVar7[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 00442ff4 to 0054301b has its CatchHandler @ 004430e0
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar9 = plVar7[2];
    plVar7[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
                    // try { // try from 0044301c to 00543103 has its CatchHandler @ 00442e98
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
  if (*(int *)(pTVar6 + 0x70) != 0x12) {
    plVar7 = *(long **)(pTVar6 + 0x58);
    *(undefined4 *)(pTVar6 + 0x70) = 0x12;
    if ((plVar7 != (long *)0x0) && (0.001 < *(float *)((long)plVar7 + 0x8c))) {
      (**(code **)(*plVar7 + 0x58))();
      pTVar6 = *(TabbedMenuView **)(this + 0x98);
    }
  }
  *(GameMenuViewController **)(pTVar6 + 0xf8) = this + 0x58;
  FUN_00666bb8(&local_60,"close",auStack_68);
  TabbedMenuView::AddTab(pTVar6,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
  FUN_00666bb8(&local_60,"settings",auStack_68);
  TabbedMenuView::AddTab(pTVar6,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
                    // catch() { ... } // from try @ 00442ff4 with catch @ 004430e0
  FUN_00666bb8(&local_60,"quests",auStack_68);
  TabbedMenuView::AddTab(pTVar6,(string *)&local_60);
                    // try { // try from 00443104 to 0054312b has its CatchHandler @ 00443130
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
                    // catch() { ... } // from try @ 00443410 with catch @ 00443380
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
  FUN_00666bb8(&local_60,&DAT_00691f83,auStack_68);
  TabbedMenuView::AddTab(pTVar6,(string *)&local_60);
                    // catch() { ... } // from try @ 00443104 with catch @ 00443130
                    // catch() { ... } // from try @ 00442ee8 with catch @ 00443134
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
                    // catch() { ... } // from try @ 00442ef8 with catch @ 00443144
  FUN_00666bb8(&local_60,"inventory",auStack_68);
  TabbedMenuView::AddTab(pTVar6,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
  FUN_00666bb8(&local_60,&DAT_0068e4f6,auStack_68);
  TabbedMenuView::AddTab(pTVar6,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pTVar6 = *(TabbedMenuView **)(this + 0x98);
  lVar9 = *(long *)(*(long *)(this + 0x88) + 0x80);
  plVar7 = *(long **)(*(long *)(this + 0x88) + 0x88);
  if (plVar7 != (long *)0x0) {
                    // try { // try from 004431b4 to 005431db has its CatchHandler @ 00443250
    plVar7[1] = plVar7[1] + 1;
  }
  FUN_0066a528(&local_60,lVar9 + 400);
  TabbedMenuView::SetSelectedTab(pTVar6,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_60 + -8);
    do {
      iVar1 = *piVar10;
                    // try { // try from 00443410 to 0054350f has its CatchHandler @ 00443380
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  if ((plVar7 != (long *)0x0) && (lVar9 = plVar7[1], plVar7[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 004431fc to 00543223 has its CatchHandler @ 00443244
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar9 = plVar7[2];
    plVar7[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 00443224 to 00543273 has its CatchHandler @ 00442e98
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  (**(code **)(*(long *)this + 0x58))(this,*(undefined8 *)(this + 0x98));
  uVar2 = *(undefined8 *)(this + 0x98);
  plVar7 = *(long **)(this + 0xa0);
                    // catch() { ... } // from try @ 004431fc with catch @ 00443244
  if (plVar7 != (long *)0x0) {
                    // catch() { ... } // from try @ 004431b4 with catch @ 00443250
    plVar7[1] = plVar7[1] + 2;
  }
  plVar11 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x18) = uVar2;
  *(long **)(this + 0x20) = plVar7;
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 00443274 to 0054329b has its CatchHandler @ 004432a4
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  puVar8 = *(undefined8 **)(this + 0x40);
                    // catch() { ... } // from try @ 00443274 with catch @ 004432a4
  if (puVar8 != (undefined8 *)0x0) {
    (**(code **)*puVar8)(puVar8,this);
  }
  if ((plVar7 != (long *)0x0) && (lVar9 = plVar7[1], plVar7[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar9 = plVar7[2];
    plVar7[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameMenuViewController::ViewWillDisappear()



// Caver::GameMenuViewController::ViewWillDisappear()
// source: libswordigo_v1.4.12.so.c:303303-303314 (impl)
// address: 0x00275ee5
void __thiscall Caver::GameMenuViewController::ViewWillDisappear(GameMenuViewController *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x80);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1,this);
  }
  TabbedMenuView::Dismiss(*(TabbedMenuView **)(this + 0x98));
  return;
}


// Caver::GameMenuViewController::TabbedMenuViewSelectedTabDidChange(Caver::TabbedMenuView*)
// source: libswordigo_v1.4.12.so.c:303323-303898 (impl)
// address: 0x00275f01
void __thiscall
Caver::GameMenuViewController::TabbedMenuViewSelectedTabDidChange
          (GameMenuViewController *this,TabbedMenuView *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  InventoryView *pIVar7;
  GuideToggleView *pGVar8;
  GUISwitch *pGVar9;
  StoreController *this_00;
  ulong uVar10;
  MapMenuPage *this_01;
  QuestsView *this_02;
  SettingsView *this_03;
  CharacterView *this_04;
  long lVar11;
  int *piVar12;
  long lVar13;
  InventoryView *pIVar14;
  GUILabel *pGVar15;
  undefined1 auStack_a0 [8];
  InventoryView *local_98;
  long *local_90;
  undefined8 local_88;
  long *local_80;
  InventoryView *local_78;
  long *local_70;
  long local_68;
  InventoryView *local_60;
  long *local_58;
  long local_48;
  
                    // try { // try from 00443808 to 00543837 has its CatchHandler @ 00443808
                    // catch() { ... } // from try @ 00443808 with catch @ 00443808
                    // catch() { ... } // from try @ 004438a0 with catch @ 00443808
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar11 = *(long *)(param_1 + 0x128);
  if (lVar11 == 0) {
                    // catch() { ... } // from try @ 00443838 with catch @ 00443854
    FUN_00666bb8(&local_68,&DAT_0068fbeb,&local_60);
  }
  else if (*(int *)(lVar11 + 0x208) < 0) {
    FUN_00666bb8(&local_68,&DAT_0068fbeb,&local_60);
  }
  else {
                    // try { // try from 00443838 to 0054383f has its CatchHandler @ 00443854
    FUN_0066a528(&local_68,*(long *)(lVar11 + 0x218) + (long)*(int *)(lVar11 + 0x208) * 8);
  }
                    // try { // try from 00443878 to 0054389f has its CatchHandler @ 004438a8
  lVar11 = *(long *)(*(long *)(this + 0x88) + 0x80);
  plVar1 = *(long **)(*(long *)(this + 0x88) + 0x88);
  if (plVar1 != (long *)0x0) {
    plVar1[1] = plVar1[1] + 1;
  }
  FUN_0066a6a8(lVar11 + 400,&local_68);
                    // try { // try from 004438a0 to 005438ab has its CatchHandler @ 00443808
                    // catch() { ... } // from try @ 00443878 with catch @ 004438a8
  if ((plVar1 != (long *)0x0) && (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar11 = plVar1[2];
    plVar1[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  local_78 = (InventoryView *)0x0;
  local_70 = (long *)0x0;
  local_88 = 0;
  local_80 = (long *)0x0;
  iVar6 = FUN_006689e0(&local_68,&DAT_00691f83);
  if (iVar6 == 0) {
    this_01 = operator_new(0x200);
    MapMenuPage::MapMenuPage(this_01);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_98,this_01);
    lVar11 = *(long *)(this + 0x88);
    local_60 = *(InventoryView **)(lVar11 + 0x80);
    local_58 = *(long **)(lVar11 + 0x88);
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    MapMenuPage::InitWithGameState
              ((MapMenuPage *)local_98,(shared_ptr *)&local_60,*(bool *)(lVar11 + 0xc0));
    plVar1 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar11 = local_58[1], local_58[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar11 = plVar1[2];
      plVar1[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    plVar1 = local_70;
    if (local_90 != (long *)0x0) {
      local_90[1] = local_90[1] + 1;
    }
    local_78 = local_98;
    local_70 = local_90;
    if ((plVar1 != (long *)0x0) && (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0))
    {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar11 = plVar1[2];
      plVar1[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    pGVar8 = operator_new(0x118);
    GuideToggleView::GuideToggleView(pGVar8);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pGVar8);
    pIVar7 = *(InventoryView **)(this + 0xa8);
    plVar1 = *(long **)(this + 0xb0);
    *(InventoryView **)(this + 0xa8) = local_60;
    *(long **)(this + 0xb0) = local_58;
    local_60 = pIVar7;
    local_58 = plVar1;
    if ((plVar1 != (long *)0x0) && (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0))
    {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar11 = plVar1[2];
      plVar1[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    pGVar15 = *(GUILabel **)(*(long *)(this + 0xa8) + 0xf8);
    *(GameMenuViewController **)(*(long *)(this + 0xa8) + 0xf0) = this + 0x68;
    FUN_00666bb8(&local_60,"COMPASS",auStack_a0);
    pIVar7 = local_60;
    pIVar14 = local_60 + -0x18;
    if ((*(size_t *)pIVar14 != *(size_t *)((long)*(void **)(pGVar15 + 0x100) + -0x18)) ||
       (iVar6 = memcmp(local_60,*(void **)(pGVar15 + 0x100),*(size_t *)pIVar14), iVar6 != 0)) {
      FUN_0066a6a8(pGVar15 + 0x100,&local_60);
      GUILabel::UpdateText(pGVar15);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00443f4c with catch @ 00443e48
                    // catch(type#1 @ 00000000) { ... } // from try @ 00444134 with catch @ 00443e48
      pIVar14 = local_60 + -0x18;
      pIVar7 = local_60;
    }
    if (pIVar14 != (InventoryView *)&DAT_007fd2e0) {
      pIVar7 = pIVar7 + -8;
      do {
        iVar6 = *(int *)pIVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pIVar7,0x10);
        if (bVar3) {
          *(int *)pIVar7 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
        operator_delete(pIVar14);
      }
    }
    lVar11 = *(long *)(*(long *)(this + 0x88) + 0x80);
    plVar1 = *(long **)(*(long *)(this + 0x88) + 0x88);
    lVar13 = *(long *)(this + 0xa8);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    pGVar9 = *(GUISwitch **)(lVar13 + 0x108);
    pGVar9[0x148] = *(GUISwitch *)(lVar11 + 0x1c8);
    GUISwitch::UpdateFrameTexture(pGVar9);
    if ((plVar1 != (long *)0x0) && (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0))
    {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar11 = plVar1[2];
      plVar1[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    plVar5 = local_80;
    local_88 = *(undefined8 *)(this + 0xa8);
    plVar1 = *(long **)(this + 0xb0);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    if ((local_80 != (long *)0x0) &&
       (lVar11 = local_80[1], local_80[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      lVar11 = *local_80;
                    // try { // try from 00443f00 to 00543f03 has its CatchHandler @ 0044410c
      local_80 = plVar1;
      (**(code **)(lVar11 + 0x10))(plVar5);
      lVar11 = plVar5[2];
      plVar5[2] = lVar11 + -1;
      plVar1 = local_80;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
        plVar1 = local_80;
      }
    }
    local_80 = plVar1;
    plVar1 = local_90;
    if ((local_90 != (long *)0x0) &&
       (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 00443f48 to 00543f4b has its CatchHandler @ 00444100
                    // try { // try from 00443f4c to 0054412b has its CatchHandler @ 00443e48
      (**(code **)(*local_90 + 0x10))(local_90);
      lVar11 = plVar1[2];
      plVar1[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
  }
  else {
    iVar6 = FUN_006689e0(&local_68,"quests");
    if (iVar6 == 0) {
      this_02 = operator_new(400);
      QuestsView::QuestsView(this_02);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_02);
      local_98 = *(InventoryView **)(*(long *)(this + 0x88) + 0x80);
      local_90 = *(long **)(*(long *)(this + 0x88) + 0x88);
      if (local_90 != (long *)0x0) {
        local_90[1] = local_90[1] + 1;
      }
      QuestsView::InitWithGameState((QuestsView *)local_60,(shared_ptr *)&local_98);
      plVar1 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar11 = plVar1[2];
        plVar1[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      plVar1 = local_70;
      if (local_58 != (long *)0x0) {
        local_58[1] = local_58[1] + 1;
      }
      local_78 = local_60;
      local_70 = local_58;
      if ((plVar1 != (long *)0x0) && (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)
         ) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar11 = plVar1[2];
        plVar1[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      plVar1 = local_58;
      if ((local_58 != (long *)0x0) &&
         (lVar11 = local_58[1], local_58[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_58 + 0x10))(local_58);
        lVar11 = plVar1[2];
        plVar1[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    else {
      iVar6 = FUN_006689e0(&local_68,"settings");
      if (iVar6 == 0) {
        this_03 = operator_new(0x1e0);
        SettingsView::SettingsView(this_03);
        boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_03);
        *(GameMenuViewController **)(local_60 + 0xf8) = this + 0x60;
        local_98 = *(InventoryView **)(*(long *)(this + 0x88) + 0x80);
        local_90 = *(long **)(*(long *)(this + 0x88) + 0x88);
        if (local_90 != (long *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00443f48 with catch @ 00444100
        SettingsView::InitWithGameState((SettingsView *)local_60,(shared_ptr *)&local_98);
        plVar1 = local_90;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00443f00 with catch @ 0044410c
        if ((local_90 != (long *)0x0) &&
           (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*local_90 + 0x10))(local_90);
                    // try { // try from 0044412c to 00544133 has its CatchHandler @ 0044413c
          lVar11 = plVar1[2];
                    // try { // try from 00444134 to 0054413f has its CatchHandler @ 00443e48
          plVar1[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0044412c with catch @ 0044413c
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        plVar1 = local_70;
        if (local_58 != (long *)0x0) {
          local_58[1] = local_58[1] + 1;
        }
        local_78 = local_60;
        local_70 = local_58;
        if ((plVar1 != (long *)0x0) &&
           (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar11 = plVar1[2];
          plVar1[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        plVar1 = local_58;
        if ((local_58 != (long *)0x0) &&
           (lVar11 = local_58[1], local_58[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*local_58 + 0x10))(local_58);
          lVar11 = plVar1[2];
          plVar1[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
      }
      else {
        iVar6 = FUN_006689e0(&local_68,&DAT_0068e4f6);
        if (iVar6 == 0) {
          this_04 = operator_new(0x1e8);
          CharacterView::CharacterView(this_04);
          boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_04);
          *(GameMenuViewController **)(local_60 + 0x100) = this + 0x50;
          local_98 = *(InventoryView **)(*(long *)(this + 0x88) + 0x80);
          local_90 = *(long **)(*(long *)(this + 0x88) + 0x88);
          if (local_90 != (long *)0x0) {
            local_90[1] = local_90[1] + 1;
          }
          CharacterView::InitWithGameState((CharacterView *)local_60,(shared_ptr *)&local_98);
          plVar1 = local_90;
          if ((local_90 != (long *)0x0) &&
             (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
            (**(code **)(*local_90 + 0x10))(local_90);
            lVar11 = plVar1[2];
            plVar1[2] = lVar11 + -1;
            if (lVar11 + -1 == 0) {
              (**(code **)(*plVar1 + 0x18))(plVar1);
            }
          }
          plVar1 = local_70;
          if (local_58 != (long *)0x0) {
            local_58[1] = local_58[1] + 1;
          }
          local_78 = local_60;
          local_70 = local_58;
          if ((plVar1 != (long *)0x0) &&
             (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)) {
            (**(code **)(*plVar1 + 0x10))(plVar1);
            lVar11 = plVar1[2];
            plVar1[2] = lVar11 + -1;
            if (lVar11 + -1 == 0) {
              (**(code **)(*plVar1 + 0x18))(plVar1);
            }
          }
          plVar1 = local_58;
          if ((local_58 != (long *)0x0) &&
             (lVar11 = local_58[1], local_58[1] = lVar11 + -1, lVar11 + -1 == 0)) {
            (**(code **)(*local_58 + 0x10))(local_58);
            lVar11 = plVar1[2];
                    // catch() { ... } // from try @ 00444554 with catch @ 00444320
                    // catch() { ... } // from try @ 00444794 with catch @ 00444320
            plVar1[2] = lVar11 + -1;
            if (lVar11 + -1 == 0) {
              (**(code **)(*plVar1 + 0x18))(plVar1);
            }
          }
        }
        else {
          iVar6 = FUN_006689e0(&local_68,"inventory");
          if (iVar6 == 0) {
            pIVar7 = operator_new(0x180);
            InventoryView::InventoryView(pIVar7);
            boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_98,pIVar7);
            *(GameMenuViewController **)(local_98 + 0x110) = this + 0x48;
            local_60 = *(InventoryView **)(*(long *)(this + 0x88) + 0x80);
            local_58 = *(long **)(*(long *)(this + 0x88) + 0x88);
            if (local_58 != (long *)0x0) {
              local_58[1] = local_58[1] + 1;
            }
            InventoryView::InitWithGameState(local_98,(shared_ptr *)&local_60);
            plVar1 = local_58;
            if ((local_58 != (long *)0x0) &&
               (lVar11 = local_58[1], local_58[1] = lVar11 + -1, lVar11 + -1 == 0)) {
              (**(code **)(*local_58 + 0x10))(local_58);
              lVar11 = plVar1[2];
              plVar1[2] = lVar11 + -1;
              if (lVar11 + -1 == 0) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
            plVar1 = local_70;
            if (local_90 != (long *)0x0) {
              local_90[1] = local_90[1] + 1;
            }
            local_78 = local_98;
            local_70 = local_90;
            if ((plVar1 != (long *)0x0) &&
               (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)) {
              (**(code **)(*plVar1 + 0x10))(plVar1);
              lVar11 = plVar1[2];
              plVar1[2] = lVar11 + -1;
              if (lVar11 + -1 == 0) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
            pGVar8 = operator_new(0x118);
            GuideToggleView::GuideToggleView(pGVar8);
            boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pGVar8);
            pIVar7 = *(InventoryView **)(this + 0xb8);
            plVar1 = *(long **)(this + 0xc0);
            *(InventoryView **)(this + 0xb8) = local_60;
            *(long **)(this + 0xc0) = local_58;
            local_60 = pIVar7;
            local_58 = plVar1;
            if ((plVar1 != (long *)0x0) &&
               (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)) {
              (**(code **)(*plVar1 + 0x10))(plVar1);
              lVar11 = plVar1[2];
              plVar1[2] = lVar11 + -1;
              if (lVar11 + -1 == 0) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
            pGVar15 = *(GUILabel **)(*(long *)(this + 0xb8) + 0xf8);
            *(GameMenuViewController **)(*(long *)(this + 0xb8) + 0xf0) = this + 0x68;
                    // try { // try from 00443adc to 00543b0f has its CatchHandler @ 00443adc
                    // catch() { ... } // from try @ 00443adc with catch @ 00443adc
                    // catch() { ... } // from try @ 00443b14 with catch @ 00443adc
                    // catch() { ... } // from try @ 00443b4c with catch @ 00443adc
            FUN_00666bb8(&local_60,"COIN DOUBLER",auStack_a0);
            pIVar7 = local_60;
            pIVar14 = local_60 + -0x18;
            if ((*(size_t *)pIVar14 != *(size_t *)((long)*(void **)(pGVar15 + 0x100) + -0x18)) ||
               (iVar6 = memcmp(local_60,*(void **)(pGVar15 + 0x100),*(size_t *)pIVar14), iVar6 != 0)
               ) {
                    // try { // try from 00443b10 to 00543b13 has its CatchHandler @ 00443b34
                    // try { // try from 00443b14 to 00543b3f has its CatchHandler @ 00443adc
              FUN_0066a6a8(pGVar15 + 0x100,&local_60);
              GUILabel::UpdateText(pGVar15);
              pIVar14 = local_60 + -0x18;
              pIVar7 = local_60;
            }
                    // catch() { ... } // from try @ 00443b10 with catch @ 00443b34
            if (pIVar14 != (InventoryView *)&DAT_007fd2e0) {
              pIVar7 = pIVar7 + -8;
              do {
                iVar6 = *(int *)pIVar7;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pIVar7,0x10);
                if (bVar3) {
                  *(int *)pIVar7 = iVar6 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar6 < 1) {
                operator_delete(pIVar14);
              }
            }
            lVar11 = *(long *)(*(long *)(this + 0x88) + 0x80);
            plVar1 = *(long **)(*(long *)(this + 0x88) + 0x88);
                    // try { // try from 00443b40 to 00543b43 has its CatchHandler @ 00443b44
            lVar13 = *(long *)(this + 0xb8);
                    // catch() { ... } // from try @ 00443b40 with catch @ 00443b44
            if (plVar1 != (long *)0x0) {
                    // try { // try from 00443b48 to 00543b4b has its CatchHandler @ 00443b54
                    // try { // try from 00443b4c to 00543b57 has its CatchHandler @ 00443adc
              plVar1[1] = plVar1[1] + 1;
            }
                    // catch() { ... } // from try @ 00443b48 with catch @ 00443b54
                    // catch() { ... } // from try @ 00443bc8 with catch @ 00443b58
                    // catch() { ... } // from try @ 00443c3c with catch @ 00443b58
            pGVar9 = *(GUISwitch **)(lVar13 + 0x108);
            pGVar9[0x148] = *(GUISwitch *)(lVar11 + 0x1ca);
            GUISwitch::UpdateFrameTexture(pGVar9);
            if ((plVar1 != (long *)0x0) &&
               (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)) {
              (**(code **)(*plVar1 + 0x10))(plVar1);
              lVar11 = plVar1[2];
              plVar1[2] = lVar11 + -1;
              if (lVar11 + -1 == 0) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
            plVar5 = local_80;
            local_88 = *(undefined8 *)(this + 0xb8);
            plVar1 = *(long **)(this + 0xc0);
            if (plVar1 != (long *)0x0) {
              plVar1[1] = plVar1[1] + 1;
            }
                    // try { // try from 00443bbc to 00543bc7 has its CatchHandler @ 00443c10
                    // try { // try from 00443bc8 to 00543c33 has its CatchHandler @ 00443b58
            if ((local_80 != (long *)0x0) &&
               (lVar11 = local_80[1], local_80[1] = lVar11 + -1, lVar11 + -1 == 0)) {
              lVar11 = *local_80;
              local_80 = plVar1;
              (**(code **)(lVar11 + 0x10))(plVar5);
              lVar11 = plVar5[2];
              plVar5[2] = lVar11 + -1;
              plVar1 = local_80;
              if (lVar11 + -1 == 0) {
                (**(code **)(*plVar5 + 0x18))(plVar5);
                plVar1 = local_80;
              }
            }
            local_80 = plVar1;
            this_00 = (StoreController *)StoreController::SharedController();
            uVar10 = StoreController::IsCoinDoublerUnlockedCheck(this_00);
            plVar1 = local_90;
                    // catch() { ... } // from try @ 00443bbc with catch @ 00443c10
            if ((uVar10 & 1) == 0) {
              *(undefined1 *)(*(long *)(this + 0xb8) + 0xe4) = 1;
            }
                    // try { // try from 00443c34 to 00543c3b has its CatchHandler @ 00443c44
            if ((local_90 != (long *)0x0) &&
               (lVar11 = local_90[1], local_90[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 00443c3c to 00543c47 has its CatchHandler @ 00443b58
                    // catch() { ... } // from try @ 00443c34 with catch @ 00443c44
              (**(code **)(*local_90 + 0x10))(local_90);
              lVar11 = plVar1[2];
              plVar1[2] = lVar11 + -1;
              if (lVar11 + -1 == 0) {
                (**(code **)(*plVar1 + 0x18))(plVar1);
              }
            }
          }
        }
      }
    }
  }
  TabbedMenuView::SetContentView(param_1,(shared_ptr *)&local_78);
  TabbedMenuView::SetStripeAccessoryView(param_1,(shared_ptr *)&local_88);
  plVar1 = local_80;
  if ((local_80 != (long *)0x0) &&
     (lVar11 = local_80[1], local_80[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_80 + 0x10))(local_80);
    lVar11 = plVar1[2];
    plVar1[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  plVar1 = local_70;
  if ((local_70 != (long *)0x0) &&
     (lVar11 = local_70[1], local_70[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar11 = plVar1[2];
    plVar1[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_68 + -8);
    do {
      iVar6 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar6 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00444414 to 0054441f has its CatchHandler @ 004446dc
  return;
}



// boost::shared_ptr<Caver::MapMenuPage>::shared_ptr<Caver::MapMenuPage>(Caver::MapMenuPage*)



// Caver::GameMenuViewController::TabbedMenuViewSelectedTabDidChange(Caver::TabbedMenuView*)
// source: libswordigo_v1.4.12.so.c:304084-304091 (impl)
// address: 0x00275f01
void __thiscall
Caver::GameMenuViewController::TabbedMenuViewSelectedTabDidChange
          (GameMenuViewController *this,TabbedMenuView *param_1)

{
  TabbedMenuViewSelectedTabDidChange(this + -0x58,param_1);
  return;
}


// Caver::GameMenuViewController::TabbedMenuViewDismissButtonPressed(Caver::TabbedMenuView*)
// source: libswordigo_v1.4.12.so.c:304097-304105 (impl)
// address: 0x00276679
void __thiscall
Caver::GameMenuViewController::TabbedMenuViewDismissButtonPressed
          (GameMenuViewController *this,TabbedMenuView *param_1)

{
  *(undefined8 *)(param_1 + 0xf8) = 0;
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + 0x28));
  return;
}


// Caver::GameMenuViewController::TabbedMenuViewDismissButtonPressed(Caver::TabbedMenuView*)
// source: libswordigo_v1.4.12.so.c:304112-304126 (impl)
// address: 0x00276679
void __thiscall
Caver::GameMenuViewController::TabbedMenuViewDismissButtonPressed
          (GameMenuViewController *this,TabbedMenuView *param_1)

{
  *(undefined8 *)(param_1 + 0xf8) = 0;
                    // try { // try from 00445130 to 0054513b has its CatchHandler @ 00445148
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + -0x30));
  return;
}



// Caver::GameMenuViewController::CharacterViewDismissed(Caver::CharacterView*)



// Caver::GameMenuViewController::CharacterViewDismissed(Caver::CharacterView*)
// source: libswordigo_v1.4.12.so.c:304127-304131 (impl)
// address: 0x00276693
void Caver::GameMenuViewController::CharacterViewDismissed(CharacterView *param_1)

{
  return;
}


// Caver::GameMenuViewController::SettingsViewWantsToConfigureControls(Caver::SettingsView*)
// source: libswordigo_v1.4.12.so.c:304441-304525 (impl)
// address: 0x002768e1
void Caver::GameMenuViewController::SettingsViewWantsToConfigureControls(SettingsView *param_1)

{
  undefined8 uVar1;
  long lVar2;
  ConfigureOverlayViewController *this;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  long local_58;
  long *local_50;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 004458a0 to 005458c7 has its CatchHandler @ 004458d8
  this = operator_new(0x70);
  ConfigureOverlayViewController::ConfigureOverlayViewController(this);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this);
  uVar1 = *(undefined8 *)(param_1 + 0x88);
  lVar3 = *(long *)(param_1 + 0x90);
                    // catch() { ... } // from try @ 00445870 with catch @ 004458c8
  if (lVar3 != 0) {
                    // catch() { ... } // from try @ 004458a0 with catch @ 004458d8
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(local_48 + 0x58);
  *(undefined8 *)(local_48 + 0x50) = uVar1;
  *(long *)(local_48 + 0x58) = lVar3;
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 00445900 to 00545907 has its CatchHandler @ 00445928
    (**(code **)(*plVar5 + 0x10))(plVar5);
                    // try { // try from 00445908 to 0054592b has its CatchHandler @ 00445834
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
                    // catch() { ... } // from try @ 00445900 with catch @ 00445928
  plVar5 = *(long **)(param_1 + 0x28);
                    // catch() { ... } // from try @ 0044596c with catch @ 0044592c
  pcVar4 = *(code **)(*plVar5 + 0x50);
  local_58 = local_48;
  local_50 = local_40;
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
                    // try { // try from 0044594c to 0054595f has its CatchHandler @ 00445a6c
  (*pcVar4)(plVar5,&local_58);
  plVar5 = local_50;
                    // try { // try from 00445960 to 0054596b has its CatchHandler @ 004459fc
  if ((local_50 != (long *)0x0) && (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // try { // try from 0044596c to 00545a6f has its CatchHandler @ 0044592c
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00445960 with catch @ 004459fc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::ConfigureOverlayViewController>::shared_ptr<Caver::ConfigureOverlayViewController>(Caver::ConfigureOverlayViewController*)



// Caver::GameMenuViewController::SettingsViewWantsToConfigureControls(Caver::SettingsView*)
// source: libswordigo_v1.4.12.so.c:304558-304571 (impl)
// address: 0x002768e1
void __thiscall
Caver::GameMenuViewController::SettingsViewWantsToConfigureControls
          (GameMenuViewController *this,SettingsView *param_1)

{
                    // try { // try from 00445bbc to 00545bd7 has its CatchHandler @ 00445c20
  SettingsViewWantsToConfigureControls((SettingsView *)(this + -0x60));
  return;
}



// Caver::GameMenuViewController::SettingsViewDidQuitToMenu(Caver::SettingsView*)



// Caver::GameMenuViewController::SettingsViewDidQuitToMenu(Caver::SettingsView*)
// source: libswordigo_v1.4.12.so.c:304572-304590 (impl)
// address: 0x002769cf
void Caver::GameMenuViewController::SettingsViewDidQuitToMenu(SettingsView *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x80);
                    // try { // try from 00445bd8 to 00545c3b has its CatchHandler @ 00445b00
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,param_1);
  }
  GUIViewController::DismissModalViewController(*(GUIViewController **)(param_1 + 0x28));
  return;
}



// non-virtual thunk to
// Caver::GameMenuViewController::SettingsViewDidQuitToMenu(Caver::SettingsView*)



// Caver::GameMenuViewController::SettingsViewDidQuitToMenu(Caver::SettingsView*)
// source: libswordigo_v1.4.12.so.c:304591-304607 (impl)
// address: 0x002769cf
void __thiscall
Caver::GameMenuViewController::SettingsViewDidQuitToMenu
          (GameMenuViewController *this,SettingsView *param_1)

{
  undefined8 *puVar1;
  
                    // catch() { ... } // from try @ 00445b68 with catch @ 00445c04
                    // catch() { ... } // from try @ 00445b30 with catch @ 00445c0c
  puVar1 = *(undefined8 **)(this + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
                    // catch() { ... } // from try @ 00445bbc with catch @ 00445c20
    (**(code **)*puVar1)(puVar1,this + -0x60);
  }
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + -0x38));
  return;
}


// Caver::GameMenuViewController::SettingsViewWantsToPresentOnlineView(Caver::SettingsView*)
// source: libswordigo_v1.4.12.so.c:304613-304695 (impl)
// address: 0x00276a0d
void Caver::GameMenuViewController::SettingsViewWantsToPresentOnlineView(SettingsView *param_1)

{
  long lVar1;
  GUIViewController *this;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 00445c3c to 00545c3f has its CatchHandler @ 00445c50
                    // try { // try from 00445c40 to 00545c53 has its CatchHandler @ 00445b00
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 00445c3c with catch @ 00445c50
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00445c88 with catch @ 00445c54
  this = operator_new(0x58);
  memset(this,0,0x58);
  GUIViewController::GUIViewController(this);
                    // try { // try from 00445c84 to 00545c87 has its CatchHandler @ 00445ca0
                    // try { // try from 00445c88 to 00545ca3 has its CatchHandler @ 00445c54
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined ***)this = &PTR__OnlineMenuViewController_007ce0e0;
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,(OnlineMenuViewController *)this);
  plVar2 = *(long **)(param_1 + 0x28);
                    // catch() { ... } // from try @ 00445c84 with catch @ 00445ca0
                    // try { // try from 00445ca4 to 00545cbf has its CatchHandler @ 00445ca4
                    // catch() { ... } // from try @ 00445ca4 with catch @ 00445ca4
                    // catch() { ... } // from try @ 00445cc8 with catch @ 00445ca4
  pcVar3 = *(code **)(*plVar2 + 0x50);
  local_58 = local_48;
  local_50 = local_40;
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
                    // try { // try from 00445cc0 to 00545cc7 has its CatchHandler @ 00445cd8
  (*pcVar3)(plVar2,&local_58);
  plVar2 = local_50;
                    // try { // try from 00445cc8 to 00545ceb has its CatchHandler @ 00445ca4
                    // catch() { ... } // from try @ 00445cc0 with catch @ 00445cd8
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
                    // try { // try from 00445cec to 00545d07 has its CatchHandler @ 00445cec
                    // catch() { ... } // from try @ 00445cec with catch @ 00445cec
                    // catch() { ... } // from try @ 00445d10 with catch @ 00445cec
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 00445d08 to 00545d0f has its CatchHandler @ 00445d28
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 00445d10 to 00545d3b has its CatchHandler @ 00445cec
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
                    // catch() { ... } // from try @ 00445d08 with catch @ 00445d28
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = local_40[2];
                    // catch() { ... } // from try @ 00445d70 with catch @ 00445d3c
    local_40[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 00445d6c to 00545d6f has its CatchHandler @ 00445d80
                    // try { // try from 00445d70 to 00545d83 has its CatchHandler @ 00445d3c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::OnlineMenuViewController>::shared_ptr<Caver::OnlineMenuViewController>(Caver::OnlineMenuViewController*)



// Caver::GameMenuViewController::SettingsViewWantsToPresentOnlineView(Caver::SettingsView*)
// source: libswordigo_v1.4.12.so.c:304725-304738 (impl)
// address: 0x00276a0d
void __thiscall
Caver::GameMenuViewController::SettingsViewWantsToPresentOnlineView
          (GameMenuViewController *this,SettingsView *param_1)

{
                    // try { // try from 00445f30 to 00545f33 has its CatchHandler @ 00445f44
  SettingsViewWantsToPresentOnlineView((SettingsView *)(this + -0x60));
  return;
}



// Caver::GameMenuViewController::SettingsViewDidShowOfflineAchievements(Caver::SettingsView*)



// Caver::GameMenuViewController::GuideToggleViewEnableStateChanged(Caver::GuideToggleView*)
// source: libswordigo_v1.4.12.so.c:304866-305008 (impl)
// address: 0x00276bfd
void __thiscall
Caver::GameMenuViewController::GuideToggleViewEnableStateChanged
          (GameMenuViewController *this,GuideToggleView *param_1)

{
  int iVar1;
  MapMenuPage *this_00;
  MapView *pMVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  StoreController *this_01;
  ulong uVar7;
  GUISwitch *this_02;
  StoreViewController *this_03;
  long lVar8;
  code *pcVar9;
  int *piVar10;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if (*(GuideToggleView **)(this + 0xa8) == param_1) {
    if (*(char *)(*(long *)(param_1 + 0x108) + 0x148) != '\0') {
      this_01 = (StoreController *)StoreController::SharedController();
      uVar7 = StoreController::IsGuideUnlockedCheck(this_01);
      if ((uVar7 & 1) == 0) {
        this_02 = *(GUISwitch **)(param_1 + 0x108);
        this_02[0x148] = (GUISwitch)0x0;
        GUISwitch::UpdateFrameTexture(this_02);
        lVar8 = StoreController::SharedController();
        FUN_00666bb8(&local_50,"Map",auStack_40);
        FUN_0066a6a8(lVar8 + 8,&local_50);
        if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
          piVar10 = (int *)(local_50 + -8);
          do {
            iVar1 = *piVar10;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar4) {
              *piVar10 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar1 < 1) {
            operator_delete((undefined8 *)(local_50 + -0x18));
          }
        }
        this_03 = operator_new(0xd8);
        StoreViewController::StoreViewController(this_03);
        boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_03);
        *(GameMenuViewController **)(local_50 + 0x50) = this + 0x78;
        pcVar9 = *(code **)(*(long *)this + 0x50);
        local_60 = local_50;
        local_58 = local_48;
        if (local_48 != (long *)0x0) {
          local_48[1] = local_48[1] + 1;
        }
        (*pcVar9)(this,&local_60);
        plVar6 = local_58;
        if ((local_58 != (long *)0x0) &&
           (lVar8 = local_58[1], local_58[1] = lVar8 + -1, lVar8 + -1 == 0)) {
          (**(code **)(*local_58 + 0x10))(local_58);
          lVar8 = plVar6[2];
          plVar6[2] = lVar8 + -1;
          if (lVar8 + -1 == 0) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
        if ((local_48 != (long *)0x0) &&
           (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0)) {
          (**(code **)(*local_48 + 0x10))(local_48);
          lVar8 = local_48[2];
          local_48[2] = lVar8 + -1;
          if (lVar8 + -1 == 0) {
            (**(code **)(*local_48 + 0x18))(local_48);
          }
        }
        goto LAB_00446414;
      }
    }
    plVar6 = *(long **)(this + 0x80);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,this,*(undefined1 *)(*(long *)(param_1 + 0x108) + 0x148))
      ;
    }
    this_00 = *(MapMenuPage **)(*(long *)(this + 0x98) + 0x138);
    plVar6 = *(long **)(*(long *)(this + 0x98) + 0x140);
    if ((plVar6 != (long *)0x0) && (plVar6[1] == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar8 = plVar6[2];
      plVar6[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    pMVar2 = *(MapView **)(this_00 + 0x1c8);
    plVar6 = *(long **)(this_00 + 0x1d0);
    if (plVar6 != (long *)0x0) {
      plVar6[1] = plVar6[1] + 1;
    }
    MapView::UpdateTargetPath(pMVar2);
    if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar8 = plVar6[2];
      plVar6[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    pMVar2 = *(MapView **)(this_00 + 0x1c8);
    plVar6 = *(long **)(this_00 + 0x1d0);
    if (plVar6 != (long *)0x0) {
      plVar6[1] = plVar6[1] + 1;
    }
    MapView::UpdateDefaultNodeVisibility(pMVar2);
    if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar8 = plVar6[2];
      plVar6[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    MapMenuPage::UpdateMapViewBounds(this_00);
  }
  else if ((*(GuideToggleView **)(this + 0xb8) == param_1) &&
          (plVar6 = *(long **)(this + 0x80), plVar6 != (long *)0x0)) {
    (**(code **)(*plVar6 + 0x18))(plVar6,this,*(undefined1 *)(*(long *)(param_1 + 0x108) + 0x148));
  }
LAB_00446414:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GameMenuViewController::GuideToggleViewEnableStateChanged(Caver::GuideToggleView*)
// source: libswordigo_v1.4.12.so.c:305039-305046 (impl)
// address: 0x00276bfd
void __thiscall
Caver::GameMenuViewController::GuideToggleViewEnableStateChanged
          (GameMenuViewController *this,GuideToggleView *param_1)

{
  GuideToggleViewEnableStateChanged(this + -0x68,param_1);
  return;
}


// Caver::GameMenuViewController::PurchaseViewControllerDidPurchaseProduct(Caver::PurchaseViewController*)
// source: libswordigo_v1.4.12.so.c:305054-305142 (impl)
// address: 0x00276e0d
void __thiscall
Caver::GameMenuViewController::PurchaseViewControllerDidPurchaseProduct
          (GameMenuViewController *this,PurchaseViewController *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  GUISwitch *this_00;
  long lVar8;
  int *piVar9;
  size_t *psVar10;
  void *local_70;
  void *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  plVar2 = *(long **)(param_1 + 0x70);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  FUN_0066a528(&local_68,uVar1);
  FUN_00666bb8(&local_70,"compass",auStack_60);
  psVar10 = (size_t *)((long)local_70 + -0x18);
  if (*(size_t *)((long)local_68 + -0x18) == *psVar10) {
    iVar7 = memcmp(local_68,local_70,*(size_t *)((long)local_68 + -0x18));
    bVar6 = iVar7 == 0;
  }
  else {
    bVar6 = false;
  }
  if (psVar10 != &DAT_007fd2e0) {
    piVar9 = (int *)((long)local_70 + -8);
    do {
      iVar7 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(psVar10);
    }
  }
  if ((undefined8 *)((long)local_68 + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)((long)local_68 + -8);
    do {
      iVar7 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)((long)local_68 + -0x18));
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar8 = plVar2[1], plVar2[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar8 = plVar2[2];
    plVar2[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if ((bVar6) &&
     (this_00 = *(GUISwitch **)(*(long *)(this + 0xa8) + 0x108), this_00[0x148] == (GUISwitch)0x0))
  {
    this_00[0x148] = (GUISwitch)0x1;
    GUISwitch::UpdateFrameTexture(this_00);
    (**(code **)(*(long *)this + 0xa0))(this,*(undefined8 *)(this + 0xa8));
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameMenuViewController::PurchaseViewControllerDidPurchaseProduct(Caver::PurchaseViewController*)
// source: libswordigo_v1.4.12.so.c:305149-305156 (impl)
// address: 0x00276e0d
void __thiscall
Caver::GameMenuViewController::PurchaseViewControllerDidPurchaseProduct
          (GameMenuViewController *this,PurchaseViewController *param_1)

{
  PurchaseViewControllerDidPurchaseProduct(this + -0x70,param_1);
  return;
}


