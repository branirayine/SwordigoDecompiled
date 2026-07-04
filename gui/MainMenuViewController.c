// Caver::MainMenuViewController::MainMenuViewController()
// source: libswordigo_v1.4.12.so.c:327558-327586 (impl)
// address: 0x0028485d
void __thiscall Caver::MainMenuViewController::MainMenuViewController(MainMenuViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
                    // catch() { ... } // from try @ 0046a92c with catch @ 0046acc8
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
                    // catch() { ... } // from try @ 0046a8d0 with catch @ 0046accc
  *(undefined ***)this = &PTR__MainMenuViewController_007cc610;
  *(undefined ***)(this + 0x50) = &PTR_MainMenuViewDidStart_007cc6e8;
  *(undefined ***)(this + 0x48) = &PTR_AlertViewClickedButtonAtIndex_007cc6c8;
  *(undefined **)(this + 0x68) = &DAT_007cc750;
  *(undefined **)(this + 0x60) = &DAT_007cc738;
  *(undefined ***)(this + 0x58) = &PTR_ProfileManagerDidDownloadProfile_007cc720;
  GameOptions::GameOptions((GameOptions *)(this + 0x80));
  *(undefined2 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined8 *)(this + 0x110) = 0xffffffff;
                    // catch() { ... } // from try @ 0046a8a4 with catch @ 0046ad28
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0x108) = 0xffffffffffffffff;
  *(undefined1 **)(this + 0x120) = &DAT_007fd2f8;
  return;
}


// Caver::MainMenuViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:327811-328060 (impl)
// address: 0x00284a3d
void __thiscall Caver::MainMenuViewController::LoadView(MainMenuViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  MainMenuView *this_00;
  Scene *pSVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined **ppuVar10;
  int *piVar11;
  long *plVar12;
  long *plVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined **local_f0;
  long *plStack_e8;
  MainMenuViewController *local_e0;
  undefined8 local_d8;
  long *local_d0;
  undefined **local_c8;
  undefined1 local_c0 [24];
  undefined1 auStack_a8 [8];
  long local_a0;
  undefined1 auStack_98 [8];
  long local_90;
  Scene *local_88;
  long *local_80;
  undefined **local_70;
  long *plStack_68;
  MainMenuViewController *local_60;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0046b54c to 0056b557 has its CatchHandler @ 0046b6d4
  this_00 = operator_new(0x298);
  MainMenuView::MainMenuView(this_00);
                    // try { // try from 0046b558 to 0056b6f3 has its CatchHandler @ 0046b4e0
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_00);
  ppuVar10 = *(undefined ***)(this + 0x70);
  plVar12 = *(long **)(this + 0x78);
  *(undefined ***)(this + 0x70) = local_70;
  *(long **)(this + 0x78) = plStack_68;
  local_70 = ppuVar10;
  plStack_68 = plVar12;
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  pSVar5 = operator_new(0x408);
  Scene::Scene(pSVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_88,pSVar5);
  pSVar5 = local_88;
  FUN_00666bb8(&local_90,"menu",auStack_98);
  FUN_00666bb8(&local_a0,"scene",auStack_a8);
  PathForResourceOfType((string *)&local_90,(string *)&local_a0);
  Scene::LoadFromFile(pSVar5,(string *)&local_70);
  if (local_70 + -3 != (undefined **)&DAT_007fd2e0) {
    ppuVar10 = local_70 + -1;
    do {
      iVar1 = *(int *)ppuVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ppuVar10,0x10);
      if (bVar3) {
        *(int *)ppuVar10 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_70 + -3);
                    // try { // try from 0046ba38 to 0056ba3f has its CatchHandler @ 0046bab8
    }
  }
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0046b9d8 to 0056b9e7 has its CatchHandler @ 0046baec
    piVar11 = (int *)(local_a0 + -8);
    do {
      iVar1 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_90 + -8);
    do {
                    // try { // try from 0046ba08 to 0056ba0b has its CatchHandler @ 0046bab0
      iVar1 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_90 + -0x18));
    }
  }
  SceneView::InitWithScene(*(SceneView **)(*(long *)(this + 0x70) + 0xf8),(shared_ptr *)&local_88);
  Scene::FinishLoad(local_88);
  lVar9 = *(long *)(this + 0x70);
  *(MainMenuViewController **)(lVar9 + 0xf0) = this + 0x50;
  plVar12 = *(long **)(this + 0x78);
  if (plVar12 != (long *)0x0) {
    plVar12[1] = plVar12[1] + 2;
  }
  plVar13 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar9;
  *(long **)(this + 0x20) = plVar12;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046b54c with catch @ 0046b6d4
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  puVar6 = *(undefined8 **)(this + 0x40);
  if (puVar6 != (undefined8 *)0x0) {
                    // try { // try from 0046b6f4 to 0056b6fb has its CatchHandler @ 0046b704
    (**(code **)*puVar6)(puVar6,this);
  }
                    // try { // try from 0046b6fc to 0056b707 has its CatchHandler @ 0046b4e0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046b6f4 with catch @ 0046b704
                    // catch() { ... } // from try @ 0046b754 with catch @ 0046b708
  if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar9 = plVar12[2];
    plVar12[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 0046b72c to 0056b73f has its CatchHandler @ 0046b844
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  plVar12 = (long *)OnlineController::SharedController();
                    // try { // try from 0046b744 to 0056b753 has its CatchHandler @ 0046b7d4
  uVar7 = (**(code **)(*plVar12 + 0xf0))();
  if ((uVar7 & 1) != 0) {
                    // try { // try from 0046b754 to 0056b847 has its CatchHandler @ 0046b708
    MainMenuView::SetGoogleSignInVisible(*(MainMenuView **)(this + 0x70),false);
  }
  plVar12 = (long *)OnlineController::SharedController();
  plVar13 = *(long **)(this + 0x10);
  if ((plVar13 == (long *)0x0) || (plVar13[1] == 0)) {
    local_70 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_70);
  }
  else {
    uVar15 = *(undefined8 *)(this + 8);
    pcVar14 = *(code **)(*plVar12 + 0xf8);
    plVar13[1] = plVar13[1] + 2;
    plStack_68 = (long *)0x0;
    local_70 = (undefined **)GoogleSignInCompletion;
    local_60 = this;
    uVar7 = boost::detail::function::has_empty_target(&local_70);
    if ((uVar7 & 1) == 0) {
      local_e0 = local_60;
      plStack_e8 = plStack_68;
      local_f0 = local_70;
      ppuVar10 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar10 = (undefined **)0x0;
    }
                    // catch() { ... } // from try @ 0046b744 with catch @ 0046b7d4
    plVar13[2] = plVar13[2] + 1;
    local_c8 = (undefined **)0x0;
    local_d8 = uVar15;
    local_d0 = plVar13;
    if (ppuVar10 != (undefined **)0x0) {
      local_c8 = ppuVar10;
      (*(code *)*ppuVar10)(&local_f0,local_c0,0);
    }
    (*pcVar14)(plVar12,&local_d8);
    if (local_c8 != (undefined **)0x0) {
                    // catch() { ... } // from try @ 0046b72c with catch @ 0046b844
                    // catch() { ... } // from try @ 0046ba64 with catch @ 0046b848
                    // catch() { ... } // from try @ 0046bb48 with catch @ 0046b848
      if ((((ulong)local_c8 & 1) == 0) &&
         (*(code **)((ulong)local_c8 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_c8 & 0xfffffffffffffffe))(local_c0,local_c0,2);
      }
      local_c8 = (undefined **)0x0;
    }
    if ((local_d0 != (long *)0x0) &&
       (lVar9 = local_d0[2], local_d0[2] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_d0 + 0x18))();
    }
    if ((ppuVar10 != (undefined **)0x0) && ((code *)*ppuVar10 != (code *)0x0)) {
      (*(code *)*ppuVar10)(&local_f0,&local_f0,2);
    }
                    // try { // try from 0046b8bc to 0056b937 has its CatchHandler @ 0046bb20
    lVar9 = plVar13[1];
    plVar13[1] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    lVar9 = plVar13[1];
    plVar13[1] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
                    // try { // try from 0046b944 to 0056b96f has its CatchHandler @ 0046bb1c
    if ((local_80 != (long *)0x0) &&
       (lVar9 = local_80[1], local_80[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_80 + 0x10))(local_80);
      lVar9 = local_80[2];
      local_80[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*local_80 + 0x18))(local_80);
      }
    }
    if (*(long *)(lVar4 + 0x28) == lVar8) {
                    // try { // try from 0046b9ac to 0056b9b3 has its CatchHandler @ 0046bb20
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0046bf78)


// Caver::MainMenuViewController::GoogleSignInCompletion(bool, std::string const&)
// source: libswordigo_v1.4.12.so.c:328063-328114 (impl)
void Caver::MainMenuViewController::GoogleSignInCompletion(bool param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  int *piVar7;
  code *pcVar8;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  uVar5 = (ulong)param_1;
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  *(byte *)(uVar5 + 0x118) = (byte)param_2 & 1;
  if (((ulong)param_2 & 1) == 0) {
    MainMenuView::SetGoogleSignInVisible(*(MainMenuView **)(uVar5 + 0x70),true);
  }
  else {
    MainMenuView::SetGoogleSignInVisible(*(MainMenuView **)(uVar5 + 0x70),false);
    if (*(char *)(uVar5 + 0x119) != '\0') {
      plVar6 = (long *)ProfileManager::sharedManager();
      pcVar8 = *(code **)(*plVar6 + 0x10);
      FUN_00666bb8(local_48,&DAT_0068fbeb,auStack_50);
      (*pcVar8)(0,plVar6,local_48);
      if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_48[0] + -8);
        do {
          iVar1 = *piVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar3) {
            *piVar7 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_48[0] + -0x18));
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MainMenuViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:328121-328245 (impl)
// address: 0x00284eb9
void __thiscall Caver::MainMenuViewController::ViewDidAppear(MainMenuViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ProfileManager *this_00;
  ulong uVar7;
  long *plVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  long *plVar11;
  code *pcVar12;
  long *plVar13;
  undefined1 auStack_60 [8];
  undefined **local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar5 = ProfileManager::sharedManager();
  plVar8 = *(long **)(this + 0x18);
  if (plVar8 == (long *)0x0) {
    (**(code **)(*(long *)this + 0x18))(this);
    plVar8 = *(long **)(this + 0x18);
  }
  plVar11 = *(long **)(this + 0x20);
  if (plVar11 != (long *)0x0) {
    plVar11[1] = plVar11[1] + 1;
  }
  lVar6 = (**(code **)(*plVar8 + 0xf0))(plVar8);
  plVar8 = *(long **)(lVar6 + 0x10);
  if ((plVar8 == (long *)0x0) || (plVar8[1] == 0)) {
    local_58[0] = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)local_58);
  }
  else {
    uVar10 = *(undefined8 *)(lVar6 + 8);
    plVar8[1] = plVar8[1] + 3;
    plVar13 = *(long **)(lVar5 + 0x40);
    *(undefined8 *)(lVar5 + 0x38) = uVar10;
    *(long **)(lVar5 + 0x40) = plVar8;
    if ((plVar13 != (long *)0x0) && (lVar5 = plVar13[1], plVar13[1] = lVar5 + -1, lVar5 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar5 = plVar13[2];
      plVar13[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    lVar5 = plVar8[1];
                    // try { // try from 0046c0f0 to 0056c82b has its CatchHandler @ 0046c0f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046c0f0 with catch @ 0046c0f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046c83c with catch @ 0046c0f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046cad4 with catch @ 0046c0f0
    plVar8[1] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar5 = plVar8[2];
      plVar8[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    lVar5 = plVar8[1];
    plVar8[1] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar5 = plVar8[2];
      plVar8[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    if ((plVar11 != (long *)0x0) && (lVar5 = plVar11[1], plVar11[1] = lVar5 + -1, lVar5 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar5 = plVar11[2];
      plVar11[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    this_00 = (ProfileManager *)ProfileManager::sharedManager();
    ProfileManager::AddDelegate(this_00,(IProfileManagerDelegate *)(this + 0x58));
    *(undefined1 *)(*(long *)(*(long *)(this + 0x70) + 0x168) + 0xe4) = 1;
    plVar8 = (long *)OnlineController::SharedController();
    uVar7 = (**(code **)(*plVar8 + 0xe8))();
    if ((uVar7 & 1) == 0) {
      plVar8 = (long *)ProfileManager::sharedManager();
      pcVar12 = *(code **)(*plVar8 + 0x10);
      FUN_00666bb8(local_58,&DAT_0068fbeb,auStack_60);
      (*pcVar12)(0,plVar8,local_58);
      if (local_58[0] + -3 != (undefined **)&DAT_007fd2e0) {
        ppuVar9 = local_58[0] + -1;
        do {
          iVar1 = *(int *)ppuVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(ppuVar9,0x10);
          if (bVar3) {
            *(int *)ppuVar9 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete(local_58[0] + -3);
        }
      }
    }
    if (*(long *)(lVar4 + 0x28) == local_48) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuViewController::SuspendView()



// Caver::MainMenuViewController::SuspendView()
// source: libswordigo_v1.4.12.so.c:328246-328250 (impl)
// address: 0x00285009
void Caver::MainMenuViewController::SuspendView(void)

{
  return;
}


// Caver::MainMenuViewController::ResumeView()
// source: libswordigo_v1.4.12.so.c:328257-328302 (impl)
// address: 0x0028500d
void Caver::MainMenuViewController::ResumeView(void)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  int *piVar7;
  code *pcVar8;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  plVar5 = (long *)OnlineController::SharedController();
  uVar6 = (**(code **)(*plVar5 + 0xe8))();
  if ((uVar6 & 1) == 0) {
    plVar5 = (long *)ProfileManager::sharedManager();
    pcVar8 = *(code **)(*plVar5 + 0x10);
    FUN_00666bb8(local_48,&DAT_0068fbeb,auStack_50);
    (*pcVar8)(0x3ff0000000000000,plVar5,local_48);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MainMenuViewController::UnloadView()
// source: libswordigo_v1.4.12.so.c:328308-328312 (impl)
// address: 0x0028508d
void Caver::MainMenuViewController::UnloadView(void)

{
  return;
}


// Caver::MainMenuViewController::Update(float)
// source: libswordigo_v1.4.12.so.c:328319-328520 (impl)
// address: 0x00285091
void __thiscall Caver::MainMenuViewController::Update(MainMenuViewController *this,float param_1)

{
  MainMenuViewController MVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  MainMenuView *pMVar11;
  long *plVar12;
  float fVar13;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIViewController::Update(param_1);
  fVar13 = *(float *)(this + 0x114);
  lVar8 = *(long *)(this + 0x18);
  *(float *)(this + 0x114) = fVar13 + param_1;
  if (fVar13 + param_1 <= 0.5) {
    if (lVar8 == 0) {
      (**(code **)(*(long *)this + 0x18))(this);
      lVar8 = *(long *)(this + 0x18);
      plVar12 = *(long **)(this + 0x20);
      if (plVar12 != (long *)0x0) goto LAB_0046c638;
LAB_0046c790:
      *(undefined1 *)(lVar8 + 0xe5) = 0;
    }
    else {
      plVar12 = *(long **)(this + 0x20);
      if (plVar12 == (long *)0x0) goto LAB_0046c790;
LAB_0046c638:
      lVar10 = plVar12[1];
      *(undefined1 *)(lVar8 + 0xe5) = 0;
      plVar12[1] = lVar10;
      if (lVar10 == 0) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar8 = plVar12[2];
        plVar12[2] = lVar8 + -1;
        if (lVar8 + -1 != 0) goto LAB_0046c794;
        (**(code **)(*plVar12 + 0x18))(plVar12);
        MVar1 = this[0x119];
        goto joined_r0x0046c67c;
      }
    }
LAB_0046c794:
    MVar1 = this[0x119];
joined_r0x0046c798:
    if (MVar1 == (MainMenuViewController)0x0) goto LAB_0046c884;
LAB_0046c79c:
    plVar12 = (long *)OnlineController::SharedController();
    uVar6 = (**(code **)(*plVar12 + 0x58))();
    pMVar11 = *(MainMenuView **)(this + 0x70);
    *(undefined1 *)(*(long *)(pMVar11 + 0x168) + 0xe4) = 0;
    if ((uVar6 & 1) == 0) {
      FUN_00666bb8(local_48,"Privacy Policy",auStack_50);
                    // try { // try from 0046c82c to 0056c83b has its CatchHandler @ 0046caa8
      MainMenuView::SetPrivacyButtonTitle(pMVar11,(string *)local_48);
                    // try { // try from 0046c83c to 0056cacb has its CatchHandler @ 0046c0f0
      puVar7 = (undefined8 *)(local_48[0] + -0x18);
      if (puVar7 == &DAT_007fd2e0) goto LAB_0046c8c8;
      piVar9 = (int *)(local_48[0] + -8);
      do {
        iVar5 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      FUN_00666bb8(local_48,"Privacy Options",auStack_50);
      MainMenuView::SetPrivacyButtonTitle(pMVar11,(string *)local_48);
      puVar7 = (undefined8 *)(local_48[0] + -0x18);
      if (puVar7 == &DAT_007fd2e0) goto LAB_0046c8c8;
      piVar9 = (int *)(local_48[0] + -8);
      do {
        iVar5 = *piVar9;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar3) {
          *piVar9 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
  else {
    if (lVar8 == 0) {
      (**(code **)(*(long *)this + 0x18))(this);
      lVar8 = *(long *)(this + 0x18);
      plVar12 = *(long **)(this + 0x20);
      if (plVar12 != (long *)0x0) goto LAB_0046c5dc;
LAB_0046c6a0:
      *(undefined1 *)(lVar8 + 0xe5) = 1;
LAB_0046c6a8:
      MVar1 = this[0x119];
    }
    else {
      plVar12 = *(long **)(this + 0x20);
      if (plVar12 == (long *)0x0) goto LAB_0046c6a0;
LAB_0046c5dc:
      lVar10 = plVar12[1];
      *(undefined1 *)(lVar8 + 0xe5) = 1;
      plVar12[1] = lVar10;
      if (lVar10 != 0) goto LAB_0046c6a8;
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar8 = plVar12[2];
      plVar12[2] = lVar8 + -1;
      if (lVar8 + -1 != 0) goto LAB_0046c6a8;
      (**(code **)(*plVar12 + 0x18))(plVar12);
      MVar1 = this[0x119];
    }
    if (MVar1 != (MainMenuViewController)0x0) goto LAB_0046c794;
    plVar12 = (long *)OnlineController::SharedController();
    uVar6 = (**(code **)(*plVar12 + 0x48))();
    if ((uVar6 & 1) == 0) goto LAB_0046c794;
    plVar12 = (long *)StoreController::SharedController();
    uVar6 = (**(code **)(*plVar12 + 0x50))();
    if ((uVar6 & 1) == 0) goto LAB_0046c794;
    plVar12 = (long *)OnlineController::SharedController();
    uVar6 = (**(code **)(*plVar12 + 0x110))();
    if ((uVar6 & 1) == 0) {
LAB_0046c874:
      CompleteInitialPrivacy(this);
      MVar1 = this[0x119];
      goto joined_r0x0046c798;
    }
    plVar12 = (long *)OnlineController::SharedController();
    uVar6 = (**(code **)(*plVar12 + 0x50))();
    if ((uVar6 & 1) != 0) {
      plVar12 = (long *)OnlineController::SharedController();
      iVar5 = (**(code **)(*plVar12 + 0xa0))();
      if (iVar5 == 0) goto LAB_0046c794;
      if (iVar5 != 2) {
        plVar12 = (long *)OnlineController::SharedController();
        uVar6 = (**(code **)(*plVar12 + 0x78))();
        if ((uVar6 & 1) == 0) {
          plVar12 = (long *)OnlineController::SharedController();
          uVar6 = (**(code **)(*plVar12 + 0x70))();
          if ((uVar6 & 1) != 0) {
            plVar12 = (long *)OnlineController::SharedController();
            uVar6 = (**(code **)(*plVar12 + 0x58))();
            if ((uVar6 & 1) != 0) {
              if (*(long *)(this + 0xf8) == 0) {
                ShowPrivacyPolicyConsentDialog(this);
                MVar1 = this[0x119];
                goto joined_r0x0046c67c;
              }
              goto LAB_0046c794;
            }
          }
        }
      }
      goto LAB_0046c874;
    }
    if (*(long *)(this + 0xe8) != 0) goto LAB_0046c794;
    ShowNeutralAgeScreenDialog(this);
    MVar1 = this[0x119];
joined_r0x0046c67c:
    if (MVar1 != (MainMenuViewController)0x0) goto LAB_0046c79c;
LAB_0046c884:
    pMVar11 = *(MainMenuView **)(this + 0x70);
    *(undefined1 *)(*(long *)(pMVar11 + 0x168) + 0xe4) = 0;
    FUN_00666bb8(local_48,"Privacy Policy",auStack_50);
    MainMenuView::SetPrivacyButtonTitle(pMVar11,(string *)local_48);
    puVar7 = (undefined8 *)(local_48[0] + -0x18);
    if (puVar7 == &DAT_007fd2e0) goto LAB_0046c8c8;
    piVar9 = (int *)(local_48[0] + -8);
    do {
      iVar5 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  if (iVar5 < 1) {
    operator_delete(puVar7);
  }
LAB_0046c8c8:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0046cb44)


// Caver::MainMenuViewController::CompleteInitialPrivacy()
// source: libswordigo_v1.4.12.so.c:328523-328581 (impl)
// address: 0x00285589
void __thiscall Caver::MainMenuViewController::CompleteInitialPrivacy(MainMenuViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  int *piVar7;
  code *pcVar8;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  this[0x119] = (MainMenuViewController)0x1;
  plVar5 = (long *)OnlineController::SharedController();
  uVar6 = (**(code **)(*plVar5 + 0x110))();
  if ((uVar6 & 1) != 0) {
    plVar5 = (long *)OnlineController::SharedController();
    (**(code **)(*plVar5 + 0x88))();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046c82c with catch @ 0046caa8
  if (this[0x118] != (MainMenuViewController)0x0) {
    plVar5 = (long *)ProfileManager::sharedManager();
    pcVar8 = *(code **)(*plVar5 + 0x10);
                    // try { // try from 0046cacc to 0056cad3 has its CatchHandler @ 0046cadc
    FUN_00666bb8(local_48,&DAT_0068fbeb,auStack_50);
                    // try { // try from 0046cad4 to 0056cadf has its CatchHandler @ 0046c0f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046cacc with catch @ 0046cadc
    (*pcVar8)(0,plVar5,local_48);
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar7;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar3) {
          *piVar7 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0046d1e8)


// Caver::MainMenuViewController::ShowNeutralAgeScreenDialog()
// source: libswordigo_v1.4.12.so.c:328589-328832 (impl)
// address: 0x0028525d
void __thiscall
Caver::MainMenuViewController::ShowNeutralAgeScreenDialog(MainMenuViewController *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  GUIFrameView *this_00;
  string *psVar7;
  long *plVar8;
  ChooseAgeView *this_01;
  GUIView *pGVar9;
  int in_w5;
  long lVar10;
  int *piVar11;
  GUIButton *pGVar12;
  GUIAlertView *this_02;
  GUIView *local_98;
  long *local_90;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  GUIFrameView *local_78;
  long *local_70;
  GUIView *local_60;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  FUN_00666bb8(&local_50,"OK",&local_60);
  FUN_00666bb8(&local_60,"PLEASE ENTER YOUR AGE",auStack_80);
  FUN_00666bb8(&local_98,&DAT_0068fbeb,auStack_88);
  GameInterfaceBuilder::AlertView
            ((GameInterfaceBuilder *)&local_60,(string *)&local_98,(string *)0x1,
             (int)&stack0xfffffffffffffff0 + -0x40,(string *)0xffffffff,in_w5);
  if (local_98 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_98 + -8;
    do {
      iVar1 = *(int *)pGVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_98 + -0x18);
    }
  }
  if (local_60 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_60 + -8;
    do {
      iVar1 = *(int *)pGVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_60 + -0x18);
    }
  }
  this_00 = local_78;
  *(MainMenuViewController **)(local_78 + 0x118) = this + 0x48;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_98,"ui_frame_dark_blue",auStack_80);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_98,0));
  GUIFrameView::SetFrameTexture(this_00,(intrusive_ptr *)&local_60,false);
  if ((local_60 != (GUIView *)0x0) &&
     (iVar1 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_60 + 8))();
  }
  if (local_98 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_98 + -8;
    do {
      iVar1 = *(int *)pGVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_98 + -0x18);
    }
  }
  pGVar12 = (GUIButton *)**(undefined8 **)(local_78 + 0x158);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_98,"ui_guide_buy",auStack_80);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_98,0));
  GUIButton::SetFrameTextureForState(pGVar12,0,&local_60);
  if ((local_60 != (GUIView *)0x0) &&
     (iVar1 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_60 + 8))();
  }
  if (local_98 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_98 + -8;
    do {
      iVar1 = *(int *)pGVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_98 + -0x18);
    }
  }
  pGVar12 = (GUIButton *)**(undefined8 **)(local_78 + 0x158);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_98,"ui_guide_buy_pressed",auStack_80);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_98,0));
  GUIButton::SetFrameTextureForState(pGVar12,1,&local_60);
  if ((local_60 != (GUIView *)0x0) &&
     (iVar1 = *(int *)(local_60 + 8), *(int *)(local_60 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_60 + 8))();
  }
  if (local_98 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar9 = local_98 + -8;
    do {
      iVar1 = *(int *)pGVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar9,0x10);
      if (bVar5) {
        *(int *)pGVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_98 + -0x18);
    }
  }
  plVar8 = (long *)**(long **)(local_78 + 0x158);
  uVar2 = *(uint *)(plVar8 + 0x24);
  uVar3 = uVar2 | 2;
  *(uint *)(plVar8 + 0x24) = uVar3;
  if (uVar3 != uVar2) {
    (**(code **)(*plVar8 + 0x130))();
  }
  this_01 = operator_new(0x158);
  ChooseAgeView::ChooseAgeView(this_01);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_98,this_01);
  local_60 = *(GUIView **)(local_98 + 0x74);
  local_58 = (long *)0x42e60000438c0000;
  GUIView::SetFrame(local_98,(Rectangle *)&local_60);
  *(MainMenuViewController **)(local_98 + 0xf0) = this + 0x68;
  local_60 = local_98;
  local_58 = local_90;
  if (local_90 != (long *)0x0) {
    local_90[1] = local_90[1] + 1;
  }
  GUIAlertView::AddCustomView((GUIAlertView *)local_78,(shared_ptr *)&local_60);
  plVar8 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar10 = local_58[1], local_58[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar10 = plVar8[2];
    plVar8[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  plVar8 = *(long **)(this + 0xf0);
  *(GUIFrameView **)(this + 0xe8) = local_78;
  *(long **)(this + 0xf0) = local_70;
  if ((plVar8 != (long *)0x0) && (lVar10 = plVar8[1], plVar8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar10 = plVar8[2];
    plVar8[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pGVar9 = *(GUIView **)(this + 0x18);
  this_02 = *(GUIAlertView **)(this + 0xe8);
  if (pGVar9 == (GUIView *)0x0) {
    (**(code **)(*(long *)this + 0x18))(this);
    pGVar9 = *(GUIView **)(this + 0x18);
  }
  plVar8 = *(long **)(this + 0x20);
  if (plVar8 != (long *)0x0) {
    plVar8[1] = plVar8[1] + 1;
  }
  GUIAlertView::PresentFromView(this_02,pGVar9);
  if ((plVar8 != (long *)0x0) && (lVar10 = plVar8[1], plVar8[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar10 = plVar8[2];
    plVar8[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((local_90 != (long *)0x0) &&
     (lVar10 = local_90[1], local_90[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_90 + 0x10))(local_90);
    lVar10 = local_90[2];
    local_90[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_90 + 0x18))(local_90);
    }
  }
  if ((local_70 != (long *)0x0) &&
     (lVar10 = local_70[1], local_70[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_70 + 0x10))(local_70);
    lVar10 = local_70[2];
    local_70[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_70 + 0x18))(local_70);
    }
  }
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar11;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar5) {
        *piVar11 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MainMenuViewController::ShowPrivacyPolicyConsentDialog()
// source: libswordigo_v1.4.12.so.c:328849-329263 (impl)
// address: 0x0028561d
void __thiscall
Caver::MainMenuViewController::ShowPrivacyPolicyConsentDialog(MainMenuViewController *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  GUIFrameView *pGVar4;
  undefined4 uVar5;
  int iVar6;
  string *psVar7;
  GUIView *pGVar8;
  int in_w5;
  long lVar9;
  int *piVar10;
  long *plVar11;
  GUIButton *pGVar12;
  GUILabel *pGVar13;
  GUIAlertView *this_00;
  long *local_90;
  long *local_88;
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 auStack_70 [8];
  GUIFrameView *local_68;
  long *local_60;
  undefined1 auStack_58 [8];
  long local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_00666bb8(&local_50,"Accept",&local_68);
                    // try { // try from 0046d6a4 to 0056d6ab has its CatchHandler @ 0046d6fc
                    // try { // try from 0046d6ac to 0056d727 has its CatchHandler @ 0046d634
  FUN_00666bb8(&local_90,"INFORMATION",auStack_70);
  FUN_00666bb8(&local_78,&DAT_0068fbeb,auStack_80);
  GameInterfaceBuilder::AlertView
            ((GameInterfaceBuilder *)&local_90,(string *)&local_78,(string *)0x1,(int)&local_50,
             (string *)0xffffffff,in_w5);
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dd20 with catch @ 0046dd30
    piVar10 = (int *)(local_78 + -8);
    do {
      iVar6 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
                    // try { // try from 0046de84 to 0056df1b has its CatchHandler @ 0046de84
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046de84 with catch @ 0046de84
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046df28 with catch @ 0046de84
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dfb0 with catch @ 0046de84
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046d6a4 with catch @ 0046d6fc
  if (local_90 + -3 != &DAT_007fd2e0) {
    plVar11 = local_90 + -1;
    do {
      lVar9 = *plVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar2) {
        *(int *)plVar11 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_90 + -3);
    }
  }
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  plVar11 = *(long **)(this + 0x100);
  *(GUIFrameView **)(this + 0xf8) = local_68;
  *(long **)(this + 0x100) = local_60;
                    // try { // try from 0046d728 to 0056d72f has its CatchHandler @ 0046d738
                    // try { // try from 0046d730 to 0056d73b has its CatchHandler @ 0046d634
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046d728 with catch @ 0046d738
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  pGVar4 = local_68;
  *(MainMenuViewController **)(local_68 + 0x118) = this + 0x48;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_frame_dark_blue",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_78,0));
  GUIFrameView::SetFrameTexture(pGVar4,(intrusive_ptr *)&local_90,false);
  if ((local_90 != (long *)0x0) &&
     (iVar6 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_78 + -8);
    do {
      iVar6 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  pGVar12 = (GUIButton *)**(undefined8 **)(local_68 + 0x158);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_guide_buy",auStack_70);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_78,0));
  GUIButton::SetFrameTextureForState(pGVar12,0,&local_90);
  if ((local_90 != (long *)0x0) &&
     (iVar6 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_78 + -8);
    do {
      iVar6 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  pGVar12 = (GUIButton *)**(undefined8 **)(local_68 + 0x158);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_78,"ui_guide_buy_pressed",auStack_70);
                    // try { // try from 0046d894 to 0056d8f3 has its CatchHandler @ 0046d894
                    // catch() { ... } // from try @ 0046d894 with catch @ 0046d894
                    // catch() { ... } // from try @ 0046d918 with catch @ 0046d894
  TextureLibrary::TextureForName(psVar7,SUB81(&local_78,0));
  GUIButton::SetFrameTextureForState(pGVar12,1,&local_90);
  if ((local_90 != (long *)0x0) &&
     (iVar6 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_78 + -8);
    do {
      iVar6 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  pGVar13 = *(GUILabel **)(local_68 + 0x130);
                    // try { // try from 0046d8f4 to 0056d907 has its CatchHandler @ 0046d9a0
  Font::SmallDefaultFont();
  if (local_90 != *(long **)(pGVar13 + 0xf0)) {
                    // try { // try from 0046d90c to 0056d917 has its CatchHandler @ 0046d9a4
    if (local_88 != (long *)0x0) {
                    // try { // try from 0046d918 to 0056da13 has its CatchHandler @ 0046d894
      local_88[1] = local_88[1] + 1;
    }
    plVar11 = *(long **)(pGVar13 + 0xf8);
    *(long **)(pGVar13 + 0xf0) = local_90;
    *(long **)(pGVar13 + 0xf8) = local_88;
    if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar9 = plVar11[2];
      plVar11[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    GUILabel::UpdateText(pGVar13);
  }
  if ((local_88 != (long *)0x0) && (lVar9 = local_88[1], local_88[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_88 + 0x10))(local_88);
    lVar9 = local_88[2];
                    // catch() { ... } // from try @ 0046d8f4 with catch @ 0046d9a0
    local_88[2] = lVar9 + -1;
                    // catch() { ... } // from try @ 0046d90c with catch @ 0046d9a4
    if (lVar9 + -1 == 0) {
      (**(code **)(*local_88 + 0x18))(local_88);
    }
  }
  pGVar13 = *(GUILabel **)(local_68 + 0x130);
  if ((((pGVar13[0x108] != (GUILabel)0xc8) || (pGVar13[0x109] != (GUILabel)0xc8)) ||
      (pGVar13[0x10a] != (GUILabel)0xc8)) || (pGVar13[0x10b] != (GUILabel)0xff)) {
    plVar11 = *(long **)(pGVar13 + 0x118);
    *(undefined4 *)(pGVar13 + 0x108) = 0xffc8c8c8;
    *(undefined8 *)(pGVar13 + 0x110) = 0;
    *(undefined8 *)(pGVar13 + 0x118) = 0;
                    // try { // try from 0046da14 to 0056da73 has its CatchHandler @ 0046da14
                    // catch() { ... } // from try @ 0046da14 with catch @ 0046da14
                    // catch() { ... } // from try @ 0046daac with catch @ 0046da14
    if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar9 = plVar11[2];
      plVar11[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    GUILabel::UpdateText(pGVar13);
  }
  plVar11 = (long *)OnlineController::SharedController();
  (**(code **)(*plVar11 + 0x90))(&local_90);
  FUN_0066a6a8(this + 0x120,&local_90);
                    // try { // try from 0046da74 to 0056daab has its CatchHandler @ 0046db54
  if (local_90 + -3 != &DAT_007fd2e0) {
    plVar11 = local_90 + -1;
    do {
      lVar9 = *plVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar2) {
        *(int *)plVar11 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
                    // try { // try from 0046df28 to 0056dfa7 has its CatchHandler @ 0046de84
    if ((int)lVar9 < 1) {
      operator_delete(local_90 + -3);
    }
  }
  pGVar4 = local_68;
  FUN_00666bb8(&local_90,"Open Privacy Policy",auStack_58);
  uVar5 = GUIAlertView::AddLink((GUIAlertView *)pGVar4,(string *)&local_90);
  *(undefined4 *)(this + 0x110) = uVar5;
                    // try { // try from 0046daac to 0056dbc3 has its CatchHandler @ 0046da14
  if (local_90 + -3 != &DAT_007fd2e0) {
    plVar11 = local_90 + -1;
    do {
      lVar9 = *plVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar2) {
        *(int *)plVar11 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_90 + -3);
    }
  }
  local_90 = (long *)&DAT_007fd2f8;
  plVar11 = (long *)OnlineController::SharedController();
  iVar6 = (**(code **)(*plVar11 + 0xa0))();
  if (iVar6 == 2) {
    FUN_006677d4(&local_90,
                 "Personal data collection is optional and you can change your options at any time."
                 ,0x51);
    FUN_006677d4(&local_90,&DAT_0068fbe9,2);
    pGVar4 = local_68;
    FUN_00666bb8(&local_78,&DAT_0068fcaa,auStack_70);
    uVar5 = GUIAlertView::AddLink((GUIAlertView *)pGVar4,(string *)&local_78);
    *(undefined4 *)(this + 0x10c) = uVar5;
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0046dfa8 to 0056dfaf has its CatchHandler @ 0046dfb8
      piVar10 = (int *)(local_78 + -8);
      do {
                    // try { // try from 0046dfb0 to 0056dfbb has its CatchHandler @ 0046de84
        iVar6 = *piVar10;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dfa8 with catch @ 0046dfb8
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar2) {
          *piVar10 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
                    // catch() { ... } // from try @ 0046e17c with catch @ 0046dfbc
                    // catch() { ... } // from try @ 0046e330 with catch @ 0046dfbc
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
  }
  else if (iVar6 == 1) {
    FUN_006677d4(&local_90,
                 "Swordigo may collect data such as the advertising ID of your device for the purpose of game analytics and showing in-game ads."
                 ,0x7e);
    FUN_006677d4(&local_90,&DAT_0068fbe9,2);
    FUN_006677d4(&local_90,
                 "For details about data collection and how your data is used, please review our privacy policy."
                 ,0x5e);
    pGVar4 = local_68;
    if (*(long *)(*(long *)(this + 0x120) + -0x18) != 0) {
      FUN_00666bb8(&local_78,"Show Data ID",auStack_70);
      uVar5 = GUIAlertView::AddLink((GUIAlertView *)pGVar4,(string *)&local_78);
      *(undefined4 *)(this + 0x108) = uVar5;
                    // catch() { ... } // from try @ 0046da74 with catch @ 0046db54
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_78 + -8);
        do {
          iVar6 = *piVar10;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar2) {
            *piVar10 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
    }
    goto LAB_0046dbfc;
  }
  FUN_006677d4(&local_90,
               "For details about data collection and how your data is used, please review our privacy policy."
               ,0x5e);
LAB_0046dbfc:
  GUIAlertView::SetMessage(*(GUIAlertView **)(this + 0xf8),(string *)&local_90);
  if (this[0x119] == (MainMenuViewController)0x0) {
    *(GUIAlertView *)(local_68 + 0x1a4) = (GUIAlertView)0x1;
  }
  pGVar8 = *(GUIView **)(this + 0x18);
  this_00 = *(GUIAlertView **)(this + 0xf8);
                    // try { // try from 0046dc24 to 0056dcc3 has its CatchHandler @ 0046dc24
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dc24 with catch @ 0046dc24
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dcc8 with catch @ 0046dc24
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dd28 with catch @ 0046dc24
  if (pGVar8 == (GUIView *)0x0) {
    (**(code **)(*(long *)this + 0x18))(this);
    pGVar8 = *(GUIView **)(this + 0x18);
  }
  plVar11 = *(long **)(this + 0x20);
  if (plVar11 != (long *)0x0) {
    plVar11[1] = plVar11[1] + 1;
  }
  GUIAlertView::PresentFromView(this_00,pGVar8);
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if (local_90 + -3 != &DAT_007fd2e0) {
    plVar11 = local_90 + -1;
    do {
      lVar9 = *plVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
      if (bVar2) {
        *(int *)plVar11 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_90 + -3);
    }
  }
  if ((local_60 != (long *)0x0) && (lVar9 = local_60[1], local_60[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
                    // try { // try from 0046dcc4 to 0056dcc7 has its CatchHandler @ 0046dd00
                    // try { // try from 0046dcc8 to 0056dd1f has its CatchHandler @ 0046dc24
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar9 = local_60[2];
    local_60[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046dcc4 with catch @ 0046dd00
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_50 + -8);
    do {
      iVar6 = *piVar10;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar2) {
        *piVar10 = iVar6 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    // try { // try from 0046dd20 to 0056dd27 has its CatchHandler @ 0046dd30
                    // try { // try from 0046dd28 to 0056dd33 has its CatchHandler @ 0046dc24
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MainMenuViewController::MainMenuViewDidOpenPrivacyPolicy(Caver::MainMenuView*)



// Caver::MainMenuViewController::MainMenuViewDidOpenPrivacyPolicy(Caver::MainMenuView*)
// source: libswordigo_v1.4.12.so.c:329264-329283 (impl)
// address: 0x00285a59
void Caver::MainMenuViewController::MainMenuViewDidOpenPrivacyPolicy(MainMenuView *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (param_1[0x119] != (MainMenuView)0x0) {
    plVar1 = (long *)OnlineController::SharedController();
    uVar2 = (**(code **)(*plVar1 + 0x58))();
    if ((uVar2 & 1) != 0) {
      ShowPrivacyPolicyConsentDialog((MainMenuViewController *)param_1);
      return;
    }
  }
  plVar1 = (long *)OnlineController::SharedController();
                    // WARNING: Could not recover jumptable at 0x0046e594. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar1 + 0x68))();
  return;
}


// Caver::MainMenuViewController::MainMenuViewDidOpenPrivacyPolicy(Caver::MainMenuView*)
// source: libswordigo_v1.4.12.so.c:329290-329311 (impl)
// address: 0x00285a59
void __thiscall
Caver::MainMenuViewController::MainMenuViewDidOpenPrivacyPolicy
          (MainMenuViewController *this,MainMenuView *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if (this[0xc9] != (MainMenuViewController)0x0) {
    plVar1 = (long *)OnlineController::SharedController();
    uVar2 = (**(code **)(*plVar1 + 0x58))();
    if ((uVar2 & 1) != 0) {
      ShowPrivacyPolicyConsentDialog(this + -0x50);
      return;
    }
  }
  plVar1 = (long *)OnlineController::SharedController();
                    // WARNING: Could not recover jumptable at 0x0046e5e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*plVar1 + 0x68))();
  return;
}


// Caver::MainMenuViewController::ChooseAgeViewAgeChanged(Caver::ChooseAgeView*)
// source: libswordigo_v1.4.12.so.c:329341-329369 (impl)
// address: 0x00285acf
void __thiscall
Caver::MainMenuViewController::ChooseAgeViewAgeChanged
          (MainMenuViewController *this,ChooseAgeView *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
  if (*(long *)(this + 0xe8) != 0) {
    iVar2 = *(int *)(param_1 + 0xec);
    *(int *)(this + 0x11c) = iVar2;
    plVar4 = (long *)**(long **)(*(long *)(this + 0xe8) + 0x158);
    uVar3 = *(uint *)(plVar4 + 0x24);
    uVar1 = uVar3 | 2;
    if (iVar2 != 0) {
      uVar1 = uVar3 & 0xfffffffd;
    }
    *(uint *)(plVar4 + 0x24) = uVar1;
    if (uVar1 != uVar3) {
                    // WARNING: Could not recover jumptable at 0x0046e718. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar4 + 0x130))();
      return;
    }
  }
  return;
}


// Caver::MainMenuViewController::ChooseAgeViewAgeChanged(Caver::ChooseAgeView*)
// source: libswordigo_v1.4.12.so.c:329376-329410 (impl)
// address: 0x00285acf
void __thiscall
Caver::MainMenuViewController::ChooseAgeViewAgeChanged
          (MainMenuViewController *this,ChooseAgeView *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  
                    // try { // try from 0046e720 to 0056e723 has its CatchHandler @ 0046e92c
  if (*(long *)(this + 0x80) != 0) {
    iVar2 = *(int *)(param_1 + 0xec);
    *(int *)(this + 0xb4) = iVar2;
    plVar4 = (long *)**(long **)(*(long *)(this + 0x80) + 0x158);
    uVar3 = *(uint *)(plVar4 + 0x24);
    uVar1 = uVar3 | 2;
    if (iVar2 != 0) {
      uVar1 = uVar3 & 0xfffffffd;
    }
    *(uint *)(plVar4 + 0x24) = uVar1;
    if (uVar1 != uVar3) {
                    // WARNING: Could not recover jumptable at 0x0046e760. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar4 + 0x130))();
      return;
    }
  }
  return;
}



// Caver::MainMenuViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)



// Caver::MainMenuViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)
// source: libswordigo_v1.4.12.so.c:329411-329456 (impl)
// address: 0x00285b09
undefined4 __thiscall
Caver::MainMenuViewController::AlertViewClickedButtonAtIndex
          (MainMenuViewController *this,GUIAlertView *param_1,int param_2)

{
  long *plVar1;
  code *pcVar2;
  
                    // try { // try from 0046e768 to 0056e76b has its CatchHandler @ 0046e920
                    // try { // try from 0046e76c to 0056e94b has its CatchHandler @ 0046e668
  if ((*(GUIAlertView **)(this + 0xe8) != param_1) && (*(GUIAlertView **)(this + 0xf8) == param_1))
  {
    if (*(int *)(param_1 + 0x1a8) != param_2) {
      if (*(int *)(this + 0x108) == param_2) {
        plVar1 = (long *)OnlineController::SharedController();
        pcVar2 = *(code **)(*plVar1 + 0x98);
      }
      else if (*(int *)(this + 0x10c) == param_2) {
        plVar1 = (long *)OnlineController::SharedController();
        pcVar2 = *(code **)(*plVar1 + 0xa8);
      }
      else {
        if (*(int *)(this + 0x110) != param_2) {
          if (param_2 != 0) {
            return 0;
          }
          plVar1 = (long *)OnlineController::SharedController();
          (**(code **)(*plVar1 + 0x80))(plVar1,1);
          CompleteInitialPrivacy(this);
          return 1;
        }
        plVar1 = (long *)OnlineController::SharedController();
        pcVar2 = *(code **)(*plVar1 + 0x68);
      }
      (*pcVar2)();
    }
    return 0;
  }
  return 1;
}



// non-virtual thunk to
// Caver::MainMenuViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)



// Caver::MainMenuViewController::AlertViewClickedButtonAtIndex(Caver::GUIAlertView*, int)
// source: libswordigo_v1.4.12.so.c:329457-329464 (impl)
// address: 0x00285b09
void __thiscall
Caver::MainMenuViewController::AlertViewClickedButtonAtIndex
          (MainMenuViewController *this,GUIAlertView *param_1,int param_2)

{
  AlertViewClickedButtonAtIndex(this + -0x48,param_1,param_2);
  return;
}


// Caver::MainMenuViewController::AlertViewWasDismissed(Caver::GUIAlertView*)
// source: libswordigo_v1.4.12.so.c:329470-329505 (impl)
// address: 0x00285b85
void __thiscall
Caver::MainMenuViewController::AlertViewWasDismissed
          (MainMenuViewController *this,GUIAlertView *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(GUIAlertView **)(this + 0xe8) == param_1) {
    plVar2 = (long *)OnlineController::SharedController();
    (**(code **)(*plVar2 + 0x60))(plVar2,*(undefined4 *)(this + 0x11c));
    plVar2 = *(long **)(this + 0xf0);
    *(undefined8 *)(this + 0xe8) = 0;
    *(undefined8 *)(this + 0xf0) = 0;
  }
  else {
    if (*(GUIAlertView **)(this + 0xf8) != param_1) {
      return;
    }
    plVar2 = *(long **)(this + 0x100);
    *(undefined8 *)(this + 0xf8) = 0;
    *(undefined8 *)(this + 0x100) = 0;
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0046e8e0. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
  return;
}


// Caver::MainMenuViewController::MainMenuViewDidStart(Caver::MainMenuView*)
// source: libswordigo_v1.4.12.so.c:329825-329918 (impl)
// address: 0x00285e01
void Caver::MainMenuViewController::MainMenuViewDidStart(MainMenuView *param_1)

{
  long *plVar1;
  long lVar2;
  ProfileSelectionViewController *this;
  long lVar3;
  code *pcVar4;
  long lVar5;
  long local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 0046f1d4 to 0056f1ff has its CatchHandler @ 0046eed8
                    // catch() { ... } // from try @ 0046f160 with catch @ 0046f1d8
                    // catch() { ... } // from try @ 0046ef2c with catch @ 0046f1dc
                    // catch() { ... } // from try @ 0046efb4 with catch @ 0046f1dc
                    // catch() { ... } // from try @ 0046eff4 with catch @ 0046f1e0
                    // catch() { ... } // from try @ 0046f070 with catch @ 0046f1e0
                    // catch() { ... } // from try @ 0046ef0c with catch @ 0046f1e4
  lVar2 = tpidr_el0;
                    // catch() { ... } // from try @ 0046f0d0 with catch @ 0046f1e8
  local_38 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(param_1 + 0xd8);
  if (lVar5 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046f298 with catch @ 0046f200
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046f318 with catch @ 0046f200
    this = operator_new(0x68);
    ProfileSelectionViewController::ProfileSelectionViewController(this);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this);
    lVar5 = *(long *)(param_1 + 0xd8);
    plVar1 = *(long **)(param_1 + 0xe0);
    *(long *)(param_1 + 0xd8) = local_48;
    *(long **)(param_1 + 0xe0) = local_40;
    if ((plVar1 != (long *)0x0) && (lVar3 = plVar1[1], plVar1[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      local_48 = lVar5;
      local_40 = plVar1;
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar5 = plVar1[2];
                    // try { // try from 0046f258 to 0056f263 has its CatchHandler @ 0046f2f4
      plVar1[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    lVar5 = *(long *)(param_1 + 0xd8);
    *(MainMenuView **)(lVar5 + 0x50) = param_1 + 0x60;
  }
  pcVar4 = *(code **)(*(long *)param_1 + 0x50);
                    // try { // try from 0046f28c to 0056f297 has its CatchHandler @ 0046f2f0
  local_40 = *(long **)(param_1 + 0xe0);
  if (local_40 != (long *)0x0) {
                    // try { // try from 0046f298 to 0056f30f has its CatchHandler @ 0046f200
    local_40[1] = local_40[1] + 1;
  }
  local_48 = lVar5;
  (*pcVar4)(param_1,&local_48);
  plVar1 = local_40;
  if ((local_40 != (long *)0x0) && (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar5 = plVar1[2];
    plVar1[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046f28c with catch @ 0046f2f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0046f258 with catch @ 0046f2f4
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 0046f310 to 0056f317 has its CatchHandler @ 0046f320
                    // try { // try from 0046f318 to 0056f323 has its CatchHandler @ 0046f200
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::MainMenuViewController::MainMenuViewDidStart(Caver::MainMenuView*)

void __thiscall
Caver::MainMenuViewController::MainMenuViewDidStart
          (MainMenuViewController *this,MainMenuView *param_1)

{
  MainMenuViewDidStart((MainMenuView *)(this + -0x50));
  return;
}



// WARNING: Removing unreachable block (ram,0x0046f518)


// Caver::MainMenuViewController::MainMenuViewDidOpenShop(Caver::MainMenuView*)
// source: libswordigo_v1.4.12.so.c:329921-329996 (impl)
// address: 0x00285ef5
void Caver::MainMenuViewController::MainMenuViewDidOpenShop(MainMenuView *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  StoreViewController *this;
  code *pcVar7;
  int *piVar8;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar6 = StoreController::SharedController();
  FUN_00666bb8(&local_50,&DAT_0068fcc8,auStack_40);
  FUN_0066a6a8(lVar6 + 8,&local_50);
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // catch() { ... } // from try @ 0046f5c0 with catch @ 0046f530
                    // catch() { ... } // from try @ 0046f6a4 with catch @ 0046f530
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  this = operator_new(0xd8);
  StoreViewController::StoreViewController(this);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this);
  pcVar7 = *(code **)(*(long *)param_1 + 0x50);
  local_60 = local_50;
  local_58 = local_48;
  if (local_48 != (long *)0x0) {
    local_48[1] = local_48[1] + 1;
  }
  (*pcVar7)(param_1,&local_60);
  plVar5 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar5[2];
    plVar5[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if ((local_48 != (long *)0x0) && (lVar6 = local_48[1], local_48[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_48 + 0x10))(local_48);
    lVar6 = local_48[2];
    local_48[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_48 + 0x18))(local_48);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MainMenuViewController::MainMenuViewDidGoToCredits(Caver::MainMenuView*)
// source: libswordigo_v1.4.12.so.c:330015-330083 (impl)
// address: 0x00285fc9
void Caver::MainMenuViewController::MainMenuViewDidGoToCredits(MainMenuView *param_1)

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
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0046f69c to 0056f6a3 has its CatchHandler @ 0046f6c4
                    // try { // try from 0046f6a4 to 0056f6c7 has its CatchHandler @ 0046f530
  this = operator_new(0x58);
  memset(this,0,0x58);
  GUIViewController::GUIViewController(this);
                    // catch() { ... } // from try @ 0046f69c with catch @ 0046f6c4
                    // catch() { ... } // from try @ 0046f6dc with catch @ 0046f6c8
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
                    // try { // try from 0046f6d8 to 0056f6db has its CatchHandler @ 0046f6ec
  *(undefined ***)this = &PTR__CreditsViewController_007cdc70;
                    // try { // try from 0046f6dc to 0056f6ff has its CatchHandler @ 0046f6c8
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,(CreditsViewController *)this);
  plVar2 = *(long **)(param_1 + 0x40);
                    // catch() { ... } // from try @ 0046f6d8 with catch @ 0046f6ec
  pcVar3 = *(code **)(*plVar2 + 8);
  local_58 = local_48;
  local_50 = local_40;
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  (*pcVar3)(0x3ecccccd,0x3ecccccd,plVar2,&local_58,1);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = local_40[2];
    local_40[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to
// Caver::MainMenuViewController::MainMenuViewDidGoToCredits(Caver::MainMenuView*)



// Caver::MainMenuViewController::MainMenuViewDidGoToCredits(Caver::MainMenuView*)
// source: libswordigo_v1.4.12.so.c:330084-330091 (impl)
// address: 0x00285fc9
void __thiscall
Caver::MainMenuViewController::MainMenuViewDidGoToCredits
          (MainMenuViewController *this,MainMenuView *param_1)

{
  MainMenuViewDidGoToCredits((MainMenuView *)(this + -0x50));
  return;
}


