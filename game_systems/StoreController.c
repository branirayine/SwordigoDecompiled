// Caver::StoreController::SharedController()
// source: libswordigo_v1.4.12.so.c:362882-362922 (impl)
// address: 0x0029bde5
void Caver::StoreController::SharedController(void)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  StoreController *pSVar4;
  long lVar5;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_007e9970 == 0) {
    pSVar4 = operator_new(0x10);
    *(undefined ***)pSVar4 = &PTR__StoreController_007cec48;
    *(undefined1 **)(pSVar4 + 8) = &DAT_007fd2f8;
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,pSVar4);
    plVar3 = local_40;
    lVar5 = local_48;
    plVar2 = DAT_007e9978;
    local_48 = DAT_007e9970;
    local_40 = DAT_007e9978;
    DAT_007e9970 = lVar5;
    DAT_007e9978 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(DAT_007e9970);
  }
  return;
}


// Caver::StoreController::SetSharedController(boost::shared_ptr<Caver::StoreController> const&)
// source: libswordigo_v1.4.12.so.c:362928-362958 (impl)
// address: 0x0029be99
void Caver::StoreController::SetSharedController(shared_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
  DAT_007e9970 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = DAT_007e9978;
  if ((DAT_007e9978 != (long *)0x0) &&
     (lVar4 = DAT_007e9978[1], plVar1 = DAT_007e9978 + 1, DAT_007e9978 = (long *)lVar2,
     *plVar1 = lVar4 + -1, lVar2 = (long)DAT_007e9978, lVar4 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar4 = plVar3[2];
    plVar3[2] = lVar4 + -1;
    lVar2 = (long)DAT_007e9978;
    if (lVar4 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004a970c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  DAT_007e9978 = (long *)lVar2;
  return;
}


// Caver::StoreController::IsGuideUnlockedCheck()
// source: libswordigo_v1.4.12.so.c:362965-363089 (impl)
// address: 0x0029becd
void __thiscall Caver::StoreController::IsGuideUnlockedCheck(StoreController *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  StoreController *pSVar7;
  ulong uVar8;
  GameOptions *pGVar9;
  GameOptions *extraout_x0;
  long lVar10;
  long *plVar11;
  code *pcVar12;
  GameOptions *local_80;
  long *local_78;
  long local_70;
  long *plStack_68;
  long local_60;
  long *plStack_58;
  long *local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 004a94f8 with catch @ 004a972c
  GameOptions::sharedOptions((GameOptions *)this);
  cVar1 = *(char *)(local_60 + 0x50);
  if ((plStack_58 != (long *)0x0) &&
     (lVar10 = plStack_58[1], plStack_58[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_58 + 0x10))(plStack_58);
    lVar10 = plStack_58[2];
    plStack_58[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_58 + 0x18))(plStack_58);
    }
  }
  if (cVar1 == '\0') {
    if (DAT_007e9970 == (long *)0x0) {
      pSVar7 = operator_new(0x10);
      *(undefined ***)pSVar7 = &PTR__StoreController_007cec48;
      *(undefined1 **)(pSVar7 + 8) = &DAT_007fd2f8;
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,pSVar7);
      plVar5 = local_48;
      plVar4 = local_50;
      plVar11 = DAT_007e9978;
      local_50 = DAT_007e9970;
      local_48 = DAT_007e9978;
      DAT_007e9970 = plVar4;
      DAT_007e9978 = plVar5;
      if ((plVar11 != (long *)0x0) &&
         (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar10 = plVar11[2];
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    plVar11 = DAT_007e9970;
    pcVar12 = *(code **)(*DAT_007e9970 + 0x18);
    FUN_00666bb8(&local_50,"compass",auStack_40);
    uVar8 = (*pcVar12)(plVar11,&local_50);
    pGVar9 = (GameOptions *)(local_50 + -3);
    if (pGVar9 != (GameOptions *)&DAT_007fd2e0) {
      plVar11 = local_50 + -1;
      do {
        lVar10 = *plVar11;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar2) {
          *(int *)plVar11 = (int)lVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar10 < 1) {
        operator_delete(pGVar9);
        pGVar9 = extraout_x0;
      }
    }
    if ((uVar8 & 1) == 0) {
      uVar6 = 0;
      goto LAB_004a977c;
    }
    pGVar9 = (GameOptions *)GameOptions::sharedOptions(pGVar9);
    *(undefined1 *)(local_70 + 0x50) = 1;
    if ((plStack_68 != (long *)0x0) &&
       (lVar10 = plStack_68[1], plStack_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      pGVar9 = (GameOptions *)(**(code **)(*plStack_68 + 0x10))(plStack_68);
      lVar10 = plStack_68[2];
      plStack_68[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        pGVar9 = (GameOptions *)(**(code **)(*plStack_68 + 0x18))(plStack_68);
      }
    }
    GameOptions::sharedOptions(pGVar9);
    GameOptions::SaveToFile(local_80);
    if ((local_78 != (long *)0x0) &&
       (lVar10 = local_78[1], local_78[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_78 + 0x10))(local_78);
      lVar10 = local_78[2];
      local_78[2] = lVar10 + -1;
                    // catch() { ... } // from try @ 004a94dc with catch @ 004a9940
      if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004a94c4 with catch @ 004a9944
                    // catch() { ... } // from try @ 004a94a8 with catch @ 004a9948
                    // catch() { ... } // from try @ 004a9490 with catch @ 004a994c
                    // catch() { ... } // from try @ 004a9474 with catch @ 004a9950
        (**(code **)(*local_78 + 0x18))(local_78);
      }
    }
  }
  uVar6 = 1;
LAB_004a977c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}


// Caver::StoreController::IsCoinDoublerUnlockedCheck()
// source: libswordigo_v1.4.12.so.c:363096-363226 (impl)
// address: 0x0029bf95
void __thiscall Caver::StoreController::IsCoinDoublerUnlockedCheck(StoreController *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  StoreController *pSVar7;
  ulong uVar8;
  GameOptions *pGVar9;
  GameOptions *extraout_x0;
  long lVar10;
  long *plVar11;
  code *pcVar12;
  GameOptions *local_80;
  long *local_78;
  long local_70;
  long *plStack_68;
  long local_60;
  long *plStack_58;
  long *local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  GameOptions::sharedOptions((GameOptions *)this);
  cVar1 = *(char *)(local_60 + 0x51);
  if ((plStack_58 != (long *)0x0) &&
     (lVar10 = plStack_58[1], plStack_58[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plStack_58 + 0x10))(plStack_58);
    lVar10 = plStack_58[2];
    plStack_58[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_58 + 0x18))(plStack_58);
    }
  }
  if (cVar1 == '\0') {
    if (DAT_007e9970 == (long *)0x0) {
      pSVar7 = operator_new(0x10);
      *(undefined ***)pSVar7 = &PTR__StoreController_007cec48;
      *(undefined1 **)(pSVar7 + 8) = &DAT_007fd2f8;
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,pSVar7);
      plVar5 = local_48;
      plVar4 = local_50;
      plVar11 = DAT_007e9978;
      local_50 = DAT_007e9970;
                    // try { // try from 004a9b70 to 005a9b7f has its CatchHandler @ 004a9c48
      local_48 = DAT_007e9978;
      DAT_007e9970 = plVar4;
      DAT_007e9978 = plVar5;
                    // try { // try from 004a9b80 to 005a9cb7 has its CatchHandler @ 004a99e4
      if ((plVar11 != (long *)0x0) &&
         (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar10 = plVar11[2];
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    plVar11 = DAT_007e9970;
    pcVar12 = *(code **)(*DAT_007e9970 + 0x18);
    FUN_00666bb8(&local_50,&DAT_00691aee,auStack_40);
    uVar8 = (*pcVar12)(plVar11,&local_50);
    pGVar9 = (GameOptions *)(local_50 + -3);
    if (pGVar9 != (GameOptions *)&DAT_007fd2e0) {
                    // try { // try from 004a9cc0 to 005a9de7 has its CatchHandler @ 004a9cc0
                    // catch() { ... } // from try @ 004a9cc0 with catch @ 004a9cc0
                    // catch() { ... } // from try @ 004a9e2c with catch @ 004a9cc0
                    // catch() { ... } // from try @ 004aa1f8 with catch @ 004a9cc0
                    // catch() { ... } // from try @ 004aa324 with catch @ 004a9cc0
      plVar11 = local_50 + -1;
      do {
        lVar10 = *plVar11;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar2) {
          *(int *)plVar11 = (int)lVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar10 < 1) {
        operator_delete(pGVar9);
        pGVar9 = extraout_x0;
      }
    }
    if ((uVar8 & 1) == 0) {
      uVar6 = 0;
      goto LAB_004a9ae4;
    }
    pGVar9 = (GameOptions *)GameOptions::sharedOptions(pGVar9);
    *(undefined1 *)(local_70 + 0x51) = 1;
    if ((plStack_68 != (long *)0x0) &&
       (lVar10 = plStack_68[1], plStack_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      pGVar9 = (GameOptions *)(**(code **)(*plStack_68 + 0x10))(plStack_68);
      lVar10 = plStack_68[2];
                    // catch() { ... } // from try @ 004a9b70 with catch @ 004a9c48
      plStack_68[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        pGVar9 = (GameOptions *)(**(code **)(*plStack_68 + 0x18))(plStack_68);
      }
    }
    GameOptions::sharedOptions(pGVar9);
    GameOptions::SaveToFile(local_80);
    if ((local_78 != (long *)0x0) &&
       (lVar10 = local_78[1], local_78[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_78 + 0x10))(local_78);
      lVar10 = local_78[2];
      local_78[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_78 + 0x18))(local_78);
      }
    }
  }
  uVar6 = 1;
LAB_004a9ae4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}



// WARNING: Removing unreachable block (ram,0x004aa04c)


// Caver::StoreController::IsNoAdsUnlockedCheck()
// source: libswordigo_v1.4.12.so.c:363229-363353 (impl)
// address: 0x0029c05d
void __thiscall Caver::StoreController::IsNoAdsUnlockedCheck(StoreController *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  StoreController *pSVar7;
  ulong uVar8;
  GameOptions *pGVar9;
  GameOptions *extraout_x0;
  long lVar10;
  long *plVar11;
  code *pcVar12;
  GameOptions *local_80;
  long *local_78;
  long local_70;
  long *plStack_68;
  long local_60;
  long *plStack_58;
  long *local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
                    // try { // try from 004a9de8 to 005a9e2b has its CatchHandler @ 004aa288
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  GameOptions::sharedOptions((GameOptions *)this);
  cVar1 = *(char *)(local_60 + 0x52);
  if ((plStack_58 != (long *)0x0) &&
     (lVar10 = plStack_58[1], plStack_58[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 004a9e2c to 005aa1b3 has its CatchHandler @ 004a9cc0
    (**(code **)(*plStack_58 + 0x10))(plStack_58);
    lVar10 = plStack_58[2];
    plStack_58[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plStack_58 + 0x18))(plStack_58);
    }
  }
  if (cVar1 == '\0') {
    if (DAT_007e9970 == (long *)0x0) {
      pSVar7 = operator_new(0x10);
      *(undefined ***)pSVar7 = &PTR__StoreController_007cec48;
      *(undefined1 **)(pSVar7 + 8) = &DAT_007fd2f8;
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,pSVar7);
      plVar5 = local_48;
      plVar4 = local_50;
      plVar11 = DAT_007e9978;
      local_50 = DAT_007e9970;
      local_48 = DAT_007e9978;
      DAT_007e9970 = plVar4;
      DAT_007e9978 = plVar5;
      if ((plVar11 != (long *)0x0) &&
         (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar10 = plVar11[2];
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
    }
    plVar11 = DAT_007e9970;
    pcVar12 = *(code **)(*DAT_007e9970 + 0x18);
    FUN_00666bb8(&local_50,0x691afa,auStack_40);
    uVar8 = (*pcVar12)(plVar11,&local_50);
    pGVar9 = (GameOptions *)(local_50 + -3);
    if (pGVar9 != (GameOptions *)&DAT_007fd2e0) {
      plVar11 = local_50 + -1;
      do {
        lVar10 = *plVar11;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar11,0x10);
        if (bVar2) {
          *(int *)plVar11 = (int)lVar10 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar10 < 1) {
        operator_delete(pGVar9);
        pGVar9 = extraout_x0;
      }
    }
    if ((uVar8 & 1) == 0) {
      uVar6 = 0;
      goto LAB_004a9e4c;
    }
    pGVar9 = (GameOptions *)GameOptions::sharedOptions(pGVar9);
    *(undefined1 *)(local_70 + 0x52) = 1;
    if ((plStack_68 != (long *)0x0) &&
       (lVar10 = plStack_68[1], plStack_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      pGVar9 = (GameOptions *)(**(code **)(*plStack_68 + 0x10))(plStack_68);
      lVar10 = plStack_68[2];
      plStack_68[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        pGVar9 = (GameOptions *)(**(code **)(*plStack_68 + 0x18))(plStack_68);
      }
    }
    GameOptions::sharedOptions(pGVar9);
    GameOptions::SaveToFile(local_80);
    if ((local_78 != (long *)0x0) &&
       (lVar10 = local_78[1], local_78[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_78 + 0x10))(local_78);
      lVar10 = local_78[2];
      local_78[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*local_78 + 0x18))(local_78);
      }
    }
  }
  uVar6 = 1;
LAB_004a9e4c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}



// WARNING: Removing unreachable block (ram,0x004aa2a4)


// Caver::StoreController::IsProductUnlockedCheck(std::string const&)
// source: libswordigo_v1.4.12.so.c:363358-363498 (impl)
uint __thiscall
Caver::StoreController::IsProductUnlockedCheck(StoreController *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  uint uVar7;
  StoreController *pSVar8;
  StoreController *extraout_x0;
  StoreController *extraout_x0_00;
  StoreController *extraout_x0_01;
  int *piVar9;
  size_t *psVar10;
  void *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(&local_58,"compass",auStack_50);
  pvVar5 = local_58;
  pSVar8 = *(StoreController **)param_1;
  psVar10 = (size_t *)((long)local_58 + -0x18);
  if (*(size_t *)(pSVar8 + -0x18) == *psVar10) {
    uVar7 = memcmp(pSVar8,local_58,*(size_t *)(pSVar8 + -0x18));
    pSVar8 = (StoreController *)(ulong)uVar7;
    bVar6 = uVar7 == 0;
  }
  else {
                    // try { // try from 004aa1b4 to 005aa1f7 has its CatchHandler @ 004aa2d8
    bVar6 = false;
  }
  if (psVar10 != &DAT_007fd2e0) {
    piVar9 = (int *)((long)pvVar5 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(psVar10);
      pSVar8 = extraout_x0;
    }
  }
  if (bVar6) {
    uVar7 = IsGuideUnlockedCheck(pSVar8);
    goto LAB_004aa378;
  }
  FUN_00666bb8(&local_58,&DAT_00691aee,auStack_50);
  pvVar5 = local_58;
  pSVar8 = *(StoreController **)param_1;
  psVar10 = (size_t *)((long)local_58 + -0x18);
  if (*(size_t *)(pSVar8 + -0x18) == *psVar10) {
    uVar7 = memcmp(pSVar8,local_58,*(size_t *)(pSVar8 + -0x18));
    pSVar8 = (StoreController *)(ulong)uVar7;
    bVar6 = uVar7 == 0;
    if (psVar10 == &DAT_007fd2e0) goto LAB_004aa274;
LAB_004aa280:
                    // catch() { ... } // from try @ 004a9de8 with catch @ 004aa288
    piVar9 = (int *)((long)pvVar5 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_004aa274;
    operator_delete(psVar10);
    pSVar8 = extraout_x0_00;
    if (bVar6) goto LAB_004aa278;
  }
  else {
    bVar6 = false;
    if (psVar10 != &DAT_007fd2e0) goto LAB_004aa280;
LAB_004aa274:
    if (bVar6) {
LAB_004aa278:
      uVar7 = IsCoinDoublerUnlockedCheck(pSVar8);
      goto LAB_004aa378;
    }
  }
                    // catch() { ... } // from try @ 004aa1b4 with catch @ 004aa2d8
  FUN_00666bb8(&local_58,0x691afa,auStack_50);
  pSVar8 = *(StoreController **)param_1;
  psVar10 = (size_t *)((long)local_58 + -0x18);
  if (*(size_t *)(pSVar8 + -0x18) == *psVar10) {
    uVar7 = memcmp(pSVar8,local_58,*(size_t *)(pSVar8 + -0x18));
    pSVar8 = (StoreController *)(ulong)uVar7;
    bVar6 = uVar7 == 0;
    if (psVar10 == &DAT_007fd2e0) goto LAB_004aa320;
LAB_004aa32c:
                    // catch() { ... } // from try @ 004aa2ac with catch @ 004aa32c
    piVar9 = (int *)((long)local_58 + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_004aa320;
    operator_delete(psVar10);
    pSVar8 = extraout_x0_01;
    if (bVar6) goto LAB_004aa324;
  }
  else {
    bVar6 = false;
    if (psVar10 != &DAT_007fd2e0) goto LAB_004aa32c;
LAB_004aa320:
    if (bVar6) {
LAB_004aa324:
                    // try { // try from 004aa324 to 005aa32f has its CatchHandler @ 004a9cc0
      uVar7 = IsNoAdsUnlockedCheck(pSVar8);
      goto LAB_004aa378;
    }
  }
  uVar7 = 0;
LAB_004aa378:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return uVar7 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004aa5e8)


// Caver::StoreController::UnlockProduct(std::string const&)
// source: libswordigo_v1.4.12.so.c:363504-363700 (impl)
void __thiscall Caver::StoreController::UnlockProduct(StoreController *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  bool bVar6;
  uint uVar7;
  GameOptions *pGVar8;
  GameOptions *extraout_x0;
  GameOptions *extraout_x0_00;
  GameOptions *extraout_x0_01;
  long lVar9;
  int *piVar10;
  size_t *psVar11;
  GameOptions *local_b8;
  long *local_b0;
  long local_a8;
  long *plStack_a0;
  GameOptions *local_98;
  long *local_90;
  long local_88;
  long *plStack_80;
  GameOptions *local_78;
  long *local_70;
  long local_68;
  long *plStack_60;
  void *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(&local_58,"compass",auStack_50);
  pvVar5 = local_58;
  pGVar8 = *(GameOptions **)param_1;
  psVar11 = (size_t *)((long)local_58 + -0x18);
  if (*(size_t *)(pGVar8 + -0x18) == *psVar11) {
    uVar7 = memcmp(pGVar8,local_58,*(size_t *)(pGVar8 + -0x18));
    pGVar8 = (GameOptions *)(ulong)uVar7;
    bVar6 = uVar7 == 0;
  }
  else {
    bVar6 = false;
  }
  if (psVar11 == &DAT_007fd2e0) {
LAB_004aa434:
    if (bVar6) goto LAB_004aa438;
LAB_004aa4f4:
    FUN_00666bb8(&local_58,&DAT_00691aee,auStack_50);
    pvVar5 = local_58;
    pGVar8 = *(GameOptions **)param_1;
    psVar11 = (size_t *)((long)local_58 + -0x18);
    if (*(size_t *)(pGVar8 + -0x18) == *psVar11) {
      uVar7 = memcmp(pGVar8,local_58,*(size_t *)(pGVar8 + -0x18));
      pGVar8 = (GameOptions *)(ulong)uVar7;
      bVar6 = uVar7 == 0;
      if (psVar11 == &DAT_007fd2e0) goto LAB_004aa54c;
LAB_004aa5c4:
      piVar10 = (int *)((long)pvVar5 + -8);
      do {
        iVar1 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_004aa54c;
      operator_delete(psVar11);
      pGVar8 = extraout_x0_00;
      if (bVar6) goto LAB_004aa550;
LAB_004aa60c:
      FUN_00666bb8(&local_58,0x691afa,auStack_50);
      pGVar8 = *(GameOptions **)param_1;
      psVar11 = (size_t *)((long)local_58 + -0x18);
      if (*(size_t *)(pGVar8 + -0x18) == *psVar11) {
        uVar7 = memcmp(pGVar8,local_58,*(size_t *)(pGVar8 + -0x18));
        pGVar8 = (GameOptions *)(ulong)uVar7;
        bVar6 = uVar7 == 0;
      }
      else {
        bVar6 = false;
      }
      if (psVar11 != &DAT_007fd2e0) {
        piVar10 = (int *)((long)local_58 + -8);
        do {
          iVar1 = *piVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete(psVar11);
          pGVar8 = extraout_x0_01;
        }
      }
      if (!bVar6) goto LAB_004aa718;
      pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
      *(undefined1 *)(local_a8 + 0x52) = 1;
      if ((plStack_a0 != (long *)0x0) &&
         (lVar9 = plStack_a0[1], plStack_a0[1] = lVar9 + -1, lVar9 + -1 == 0)) {
        pGVar8 = (GameOptions *)(**(code **)(*plStack_a0 + 0x10))(plStack_a0);
        lVar9 = plStack_a0[2];
        plStack_a0[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          pGVar8 = (GameOptions *)(**(code **)(*plStack_a0 + 0x18))(plStack_a0);
        }
      }
      GameOptions::sharedOptions(pGVar8);
      GameOptions::SaveToFile(local_b8);
    }
    else {
      bVar6 = false;
      if (psVar11 != &DAT_007fd2e0) goto LAB_004aa5c4;
LAB_004aa54c:
      if (!bVar6) goto LAB_004aa60c;
LAB_004aa550:
      pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
      *(undefined1 *)(local_88 + 0x51) = 1;
      if ((plStack_80 != (long *)0x0) &&
         (lVar9 = plStack_80[1], plStack_80[1] = lVar9 + -1, lVar9 + -1 == 0)) {
        pGVar8 = (GameOptions *)(**(code **)(*plStack_80 + 0x10))(plStack_80);
        lVar9 = plStack_80[2];
        plStack_80[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          pGVar8 = (GameOptions *)(**(code **)(*plStack_80 + 0x18))(plStack_80);
        }
      }
      GameOptions::sharedOptions(pGVar8);
                    // try { // try from 004aa5b4 to 005aa72b has its CatchHandler @ 004aa5b4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aa5b4 with catch @ 004aa5b4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aa734 with catch @ 004aa5b4
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aa80c with catch @ 004aa5b4
      GameOptions::SaveToFile(local_98);
      local_b0 = local_90;
    }
  }
  else {
    piVar10 = (int *)((long)pvVar5 + -8);
    do {
      iVar1 = *piVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar3) {
        *piVar10 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar1) goto LAB_004aa434;
    operator_delete(psVar11);
    pGVar8 = extraout_x0;
    if (!bVar6) goto LAB_004aa4f4;
LAB_004aa438:
    pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
    *(undefined1 *)(local_68 + 0x50) = 1;
    if ((plStack_60 != (long *)0x0) &&
       (lVar9 = plStack_60[1], plStack_60[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      pGVar8 = (GameOptions *)(**(code **)(*plStack_60 + 0x10))(plStack_60);
      lVar9 = plStack_60[2];
      plStack_60[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        pGVar8 = (GameOptions *)(**(code **)(*plStack_60 + 0x18))(plStack_60);
      }
    }
    GameOptions::sharedOptions(pGVar8);
    GameOptions::SaveToFile(local_78);
    local_b0 = local_70;
  }
  if ((local_b0 != (long *)0x0) && (lVar9 = local_b0[1], local_b0[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_b0 + 0x10))(local_b0);
    lVar9 = local_b0[2];
    local_b0[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*local_b0 + 0x18))(local_b0);
    }
  }
LAB_004aa718:
  if (*(long *)(lVar4 + 0x28) == local_48) {
                    // try { // try from 004aa72c to 005aa733 has its CatchHandler @ 004aa7c4
                    // try { // try from 004aa734 to 005aa7e3 has its CatchHandler @ 004aa5b4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004aacf0)


// Caver::StoreController::ResetProductUnlocksToPurchases()
// source: libswordigo_v1.4.12.so.c:363705-363923 (impl)
// address: 0x0029c389
void __thiscall Caver::StoreController::ResetProductUnlocksToPurchases(StoreController *this)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  byte bVar7;
  GameOptions *pGVar8;
  GameOptions *extraout_x0;
  GameOptions *extraout_x0_00;
  GameOptions *extraout_x0_01;
  long lVar9;
  int *piVar10;
  code *pcVar11;
  GameOptions *local_d8;
  long *local_d0;
  long local_c8;
  long *local_c0;
  long local_b8;
  long *plStack_b0;
  long local_a8;
  long *local_a0;
  long local_98;
  long *plStack_90;
  long local_88;
  long *local_80;
  long local_78;
  long *plStack_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  pcVar11 = *(code **)(*(long *)this + 0x18);
  FUN_00666bb8(&local_68,"compass",auStack_60);
                    // catch() { ... } // from try @ 004aa854 with catch @ 004aa8e4
  bVar7 = (*pcVar11)(this,&local_68);
  pGVar8 = (GameOptions *)(local_68 + -0x18);
  if (pGVar8 != (GameOptions *)&DAT_007fd2e0) {
    piVar10 = (int *)(local_68 + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete(pGVar8);
      pGVar8 = extraout_x0;
    }
  }
  pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
  bVar1 = bVar7 ^ *(char *)(local_78 + 0x50) != '\0';
  if ((plStack_70 == (long *)0x0) ||
     (lVar9 = plStack_70[1], plStack_70[1] = lVar9 + -1, lVar9 + -1 != 0)) {
LAB_004aa958:
                    // try { // try from 004aa958 to 005aa9ff has its CatchHandler @ 004aa958
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aa958 with catch @ 004aa958
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aaa28 with catch @ 004aa958
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aab68 with catch @ 004aa958
    if ((bVar1 & 1) != 0) goto LAB_004aa95c;
LAB_004aa9d4:
    bVar4 = false;
  }
  else {
    pGVar8 = (GameOptions *)(**(code **)(*plStack_70 + 0x10))(plStack_70);
    lVar9 = plStack_70[2];
    plStack_70[2] = lVar9 + -1;
                    // catch() { ... } // from try @ 004aa83c with catch @ 004aa954
    if (lVar9 + -1 != 0) goto LAB_004aa958;
    pGVar8 = (GameOptions *)(**(code **)(*plStack_70 + 0x18))(plStack_70);
    if ((bVar1 & 1) == 0) goto LAB_004aa9d4;
LAB_004aa95c:
    GameOptions::sharedOptions(pGVar8);
    *(byte *)(local_88 + 0x50) = bVar7 & 1;
    if ((local_80 != (long *)0x0) &&
       (lVar9 = local_80[1], local_80[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_80 + 0x10))(local_80);
      lVar9 = local_80[2];
      local_80[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*local_80 + 0x18))(local_80);
      }
    }
    bVar4 = true;
  }
  pcVar11 = *(code **)(*(long *)this + 0x18);
  FUN_00666bb8(&local_68,&DAT_00691aee,auStack_60);
  bVar7 = (*pcVar11)(this,&local_68);
                    // try { // try from 004aaa00 to 005aaa27 has its CatchHandler @ 004aab20
  pGVar8 = (GameOptions *)(local_68 + -0x18);
  if (pGVar8 != (GameOptions *)&DAT_007fd2e0) {
    piVar10 = (int *)(local_68 + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete(pGVar8);
      pGVar8 = extraout_x0_00;
    }
  }
  pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
  cVar3 = *(char *)(local_98 + 0x51);
                    // try { // try from 004aaa28 to 005aab3f has its CatchHandler @ 004aa958
  if ((plStack_90 != (long *)0x0) &&
     (lVar9 = plStack_90[1], plStack_90[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    pGVar8 = (GameOptions *)(**(code **)(*plStack_90 + 0x10))(plStack_90);
    lVar9 = plStack_90[2];
    plStack_90[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      pGVar8 = (GameOptions *)(**(code **)(*plStack_90 + 0x18))(plStack_90);
    }
  }
  if (((bVar7 ^ cVar3 != '\0') & 1) != 0) {
    GameOptions::sharedOptions(pGVar8);
    *(byte *)(local_a8 + 0x51) = bVar7 & 1;
    if ((local_a0 != (long *)0x0) &&
       (lVar9 = local_a0[1], local_a0[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x10))(local_a0);
      lVar9 = local_a0[2];
      local_a0[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*local_a0 + 0x18))(local_a0);
      }
    }
    bVar4 = true;
  }
  pcVar11 = *(code **)(*(long *)this + 0x18);
  FUN_00666bb8(&local_68,0x691afa,auStack_60);
  bVar7 = (*pcVar11)(this,&local_68);
  pGVar8 = (GameOptions *)(local_68 + -0x18);
  if (pGVar8 != (GameOptions *)&DAT_007fd2e0) {
    piVar10 = (int *)(local_68 + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete(pGVar8);
      pGVar8 = extraout_x0_01;
    }
  }
  pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aaa00 with catch @ 004aab20
  bVar1 = bVar7 ^ *(char *)(local_b8 + 0x52) != '\0';
                    // try { // try from 004aab40 to 005aab67 has its CatchHandler @ 004aab70
  if ((plStack_b0 == (long *)0x0) ||
     (lVar9 = plStack_b0[1], plStack_b0[1] = lVar9 + -1, lVar9 + -1 != 0)) {
LAB_004aab64:
    if ((bVar1 & 1) != 0) goto LAB_004aab68;
LAB_004aabdc:
    if (!bVar4) goto LAB_004aac38;
  }
  else {
    pGVar8 = (GameOptions *)(**(code **)(*plStack_b0 + 0x10))(plStack_b0);
    lVar9 = plStack_b0[2];
    plStack_b0[2] = lVar9 + -1;
    if (lVar9 + -1 != 0) goto LAB_004aab64;
    pGVar8 = (GameOptions *)(**(code **)(*plStack_b0 + 0x18))(plStack_b0);
    if ((bVar1 & 1) == 0) goto LAB_004aabdc;
LAB_004aab68:
                    // try { // try from 004aab68 to 005aab73 has its CatchHandler @ 004aa958
    pGVar8 = (GameOptions *)GameOptions::sharedOptions(pGVar8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aab40 with catch @ 004aab70
                    // try { // try from 004aab74 to 005aad7b has its CatchHandler @ 004aab74
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aab74 with catch @ 004aab74
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aad84 with catch @ 004aab74
                    // catch(type#1 @ 00000000) { ... } // from try @ 004aaf8c with catch @ 004aab74
    *(byte *)(local_c8 + 0x52) = bVar7 & 1;
    if ((local_c0 != (long *)0x0) &&
       (lVar9 = local_c0[1], local_c0[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      pGVar8 = (GameOptions *)(**(code **)(*local_c0 + 0x10))(local_c0);
      lVar9 = local_c0[2];
      local_c0[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        pGVar8 = (GameOptions *)(**(code **)(*local_c0 + 0x18))(local_c0);
      }
    }
  }
  GameOptions::sharedOptions(pGVar8);
  GameOptions::SaveToFile(local_d8);
  if ((local_d0 != (long *)0x0) && (lVar9 = local_d0[1], local_d0[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_d0 + 0x10))(local_d0);
    lVar9 = local_d0[2];
    local_d0[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*local_d0 + 0x18))(local_d0);
    }
  }
LAB_004aac38:
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004aaf08)


// Caver::StoreController::GetStoreName()
// source: libswordigo_v1.4.12.so.c:364018-364032 (impl)
void __thiscall Caver::StoreController::GetStoreName(StoreController *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::StoreController::IsProductPurchased(std::string const&)
// source: libswordigo_v1.4.12.so.c:364038-364042 (impl)
undefined8 Caver::StoreController::IsProductPurchased(string *param_1)

{
  return 1;
}


// Caver::StoreController::ConsumePurchasesForTesting()
// source: libswordigo_v1.4.12.so.c:364093-364097 (impl)
void Caver::StoreController::ConsumePurchasesForTesting(void)

{
  return;
}


// Caver::StoreController::CheckPromotion(std::string const&)
// source: libswordigo_v1.4.12.so.c:364103-364113 (impl)
undefined8 Caver::StoreController::CheckPromotion(string *param_1)

{
                    // try { // try from 004ab058 to 005ab063 has its CatchHandler @ 004ab0d4
  return 0;
}



// Caver::StoreController::HasRestoredPurchases()



// Caver::StoreController::HasRestoredPurchases()
// source: libswordigo_v1.4.12.so.c:364114-364124 (impl)
undefined8 Caver::StoreController::HasRestoredPurchases(void)

{
                    // try { // try from 004ab064 to 005ab0f3 has its CatchHandler @ 004aafa0
  return 1;
}



// Caver::StoreController::ShowDebugInfo()



// Caver::StoreController::ShowDebugInfo()
// source: libswordigo_v1.4.12.so.c:364125-364129 (impl)
void Caver::StoreController::ShowDebugInfo(void)

{
  return;
}


