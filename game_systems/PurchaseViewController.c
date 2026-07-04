// Caver::PurchaseViewController::PurchaseViewController()
// source: libswordigo_v1.4.12.so.c:402889-402902 (impl)
// address: 0x002b56d1
void __thiscall Caver::PurchaseViewController::PurchaseViewController(PurchaseViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)this = &PTR__PurchaseViewController_007d0a60;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined1 **)(this + 0x60) = &DAT_007fd2f8;
  this[0x78] = (PurchaseViewController)0x0;
  return;
}


// Caver::PurchaseViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:402908-403035 (impl)
// address: 0x002b5709
void __thiscall Caver::PurchaseViewController::LoadView(PurchaseViewController *this)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  PurchaseView *this_00;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  GUIControl *pGVar8;
  long *plVar9;
  undefined *local_70;
  code *local_68;
  undefined8 uStack_60;
  PurchaseViewController *local_58;
  code *local_50;
  undefined8 uStack_48;
  PurchaseViewController *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  this_00 = operator_new(0x148);
  PurchaseView::PurchaseView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_00);
  puVar1 = *(undefined **)(this + 0x50);
  pcVar2 = *(code **)(this + 0x58);
  *(undefined **)(this + 0x50) = local_70;
  *(code **)(this + 0x58) = local_68;
  local_70 = puVar1;
  local_68 = pcVar2;
  if ((pcVar2 != (code *)0x0) &&
     (lVar7 = *(long *)(pcVar2 + 8), *(long *)(pcVar2 + 8) = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*(long *)pcVar2 + 0x10))(pcVar2);
    lVar7 = *(long *)(pcVar2 + 0x10);
    *(long *)(pcVar2 + 0x10) = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*(long *)pcVar2 + 0x18))(pcVar2);
    }
  }
  lVar7 = *(long *)(this + 0x50);
  if (*(int *)(lVar7 + 0x70) != 0x12) {
    plVar4 = *(long **)(lVar7 + 0x58);
    *(undefined4 *)(lVar7 + 0x70) = 0x12;
    if ((plVar4 != (long *)0x0) && (0.001 < *(float *)((long)plVar4 + 0x8c))) {
      (**(code **)(*plVar4 + 0x58))();
      lVar7 = *(long *)(this + 0x50);
    }
  }
  plVar4 = *(long **)(this + 0x58);
  if (plVar4 != (long *)0x0) {
    plVar4[1] = plVar4[1] + 2;
  }
  plVar9 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar7;
  *(long **)(this + 0x20) = plVar4;
  if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = plVar9[2];
    plVar9[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  puVar5 = *(undefined8 **)(this + 0x40);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,this);
  }
  if ((plVar4 != (long *)0x0) && (lVar7 = plVar4[1], plVar4[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar7 = plVar4[2];
    plVar4[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  pGVar8 = *(GUIControl **)(*(long *)(this + 0x50) + 0x138);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar6 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_70,0x40);
  if (((local_70 != (undefined1 *)0x0) && (((ulong)local_70 & 1) == 0)) &&
     (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
  }
  pGVar8 = *(GUIControl **)(*(long *)(this + 0x50) + 0x128);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar6 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_70,0x40);
  if (local_70 != (undefined1 *)0x0) {
    if ((((ulong)local_70 & 1) == 0) &&
       (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
    }
    local_70 = (undefined1 *)0x0;
  }
  UpdateView(this);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PurchaseViewController::UpdateView()
// source: libswordigo_v1.4.12.so.c:403208-403992 (impl)
// address: 0x002b5b79
void __thiscall Caver::PurchaseViewController::UpdateView(PurchaseViewController *this)

{
  PurchaseViewController PVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  string *psVar6;
  long lVar7;
  string *psVar8;
  long *plVar9;
  bool bVar10;
  int iVar11;
  string *psVar12;
  undefined8 *puVar13;
  long *plVar14;
  size_t sVar15;
  int *piVar16;
  long *plVar17;
  GUIButton *this_00;
  size_t *psVar18;
  undefined8 uVar19;
  string *local_d0;
  string *local_c8;
  string *local_c0;
  string *local_b8;
  string *local_b0;
  string *local_a8;
  undefined1 auStack_a0 [8];
  long local_98;
  string *local_90;
  string *local_88;
  string *local_80;
  undefined1 auStack_78 [8];
  long local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
                    // try { // try from 004e8c80 to 005e8c87 has its CatchHandler @ 004e8c90
                    // try { // try from 004e8c88 to 005e8c93 has its CatchHandler @ 004e8b7c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e8c80 with catch @ 004e8c90
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if ((*(long *)(*(long *)(this + 0x60) + -0x18) == 0) || (*(long *)(this + 0x50) == 0))
  goto LAB_004e9820;
  FUN_00666bb8(&local_68,0x691afa,&local_70);
  plVar14 = local_68;
  sVar15 = *(size_t *)((long)*(void **)(this + 0x60) + -0x18);
  psVar18 = (size_t *)(local_68 + -3);
  if (sVar15 == *psVar18) {
    iVar11 = memcmp(*(void **)(this + 0x60),local_68,sVar15);
    bVar10 = iVar11 == 0;
  }
  else {
    bVar10 = false;
  }
  if (psVar18 == &DAT_007fd2e0) {
LAB_004e8d14:
    if (bVar10) goto LAB_004e8d18;
LAB_004e9024:
    FUN_00666bb8(&local_68,"compass",&local_70);
    plVar14 = local_68;
    sVar15 = *(size_t *)((long)*(void **)(this + 0x60) + -0x18);
    psVar18 = (size_t *)(local_68 + -3);
    if (sVar15 != *psVar18) {
      bVar10 = false;
      if (psVar18 != &DAT_007fd2e0) goto LAB_004e9344;
LAB_004e907c:
      if (!bVar10) goto LAB_004e9440;
LAB_004e9080:
      local_68 = (long *)0x0;
      local_60 = (long *)0x0;
      local_58 = (long *)0x0;
      FUN_00666bb8(&local_70,"Use the compass to always find the way to your next objective easily."
                   ,auStack_50);
      if (local_60 == local_58) {
        std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
      }
      else {
        FUN_0066a528(local_60,&local_70);
        local_60 = local_60 + 1;
      }
      if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
        piVar16 = (int *)(local_70 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
          operator_delete((undefined8 *)(local_70 + -0x18));
        }
      }
      FUN_00666bb8(&local_70,&DAT_00692df4,auStack_50);
      if (local_60 == local_58) {
        std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
      }
      else {
        FUN_0066a528(local_60,&local_70);
        local_60 = local_60 + 1;
      }
      if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
        piVar16 = (int *)(local_70 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
          operator_delete((undefined8 *)(local_70 + -0x18));
        }
      }
      FUN_00666bb8(&local_70,
                   "After purchase you can switch it on or off with the toggle in the world map menu."
                   ,auStack_50);
      if (local_60 == local_58) {
        std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
      }
      else {
        FUN_0066a528(local_60,&local_70);
        local_60 = local_60 + 1;
      }
      psVar12 = (string *)(local_70 + -0x18);
      if (psVar12 != (string *)&DAT_007fd2e0) {
        piVar16 = (int *)(local_70 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
          operator_delete(psVar12);
        }
      }
      uVar19 = *(undefined8 *)(this + 0x50);
      FUN_00666bb8(&local_70,"GUIDING COMPASS",auStack_78);
      local_b0 = (string *)0x0;
      local_a8 = (string *)0x0;
      local_b8 = (string *)0x0;
      uVar4 = (long)local_60 - (long)local_68;
      if (uVar4 == 0) {
        local_b8 = (string *)0x0;
      }
      else {
        if ((ulong)((long)uVar4 >> 3) >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
          FUN_00665294();
        }
        local_b8 = operator_new(uVar4);
        psVar12 = local_b8;
      }
      local_a8 = local_b8 + ((long)uVar4 >> 3) * 8;
      local_b0 = local_b8;
      local_b0 = std::__uninitialized_copy<false>::__uninit_copy<>(psVar12,local_60);
      FUN_00666bb8(&local_98,"ui_guide_screenshot",auStack_a0);
      PurchaseView::SetProductInfo((PurchaseView *)0x3f666666,uVar19,&local_70,&local_b8,&local_98);
      psVar12 = local_b8;
      psVar6 = local_b0;
      if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
        piVar16 = (int *)(local_98 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
                    // catch() { ... } // from try @ 004e965c with catch @ 004e9b10
          operator_delete((undefined8 *)(local_98 + -0x18));
          psVar12 = local_b8;
          psVar6 = local_b0;
                    // try { // try from 004e9b14 to 005e9b1b has its CatchHandler @ 004e9b24
        }
      }
      for (; psVar8 = local_b0, psVar12 != local_b0; psVar12 = psVar12 + 8) {
        puVar13 = (undefined8 *)(*(long *)psVar12 + -0x18);
        local_b0 = psVar6;
        if (puVar13 != &DAT_007fd2e0) {
          piVar16 = (int *)(*(long *)psVar12 + -8);
          do {
            iVar11 = *piVar16;
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            operator_delete(puVar13);
          }
        }
        psVar6 = local_b0;
        local_b0 = psVar8;
      }
      local_b0 = psVar6;
      if (local_b8 != (string *)0x0) {
        operator_delete(local_b8);
      }
      plVar14 = local_68;
      plVar17 = local_60;
      if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
        piVar16 = (int *)(local_70 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 004e9b14 with catch @ 004e9b24
                    // catch() { ... } // from try @ 004e9b7c with catch @ 004e9b28
                    // catch() { ... } // from try @ 004e9c24 with catch @ 004e9b28
        if (iVar11 < 1) {
          operator_delete((undefined8 *)(local_70 + -0x18));
          plVar14 = local_68;
          plVar17 = local_60;
        }
      }
      for (; plVar9 = local_60, bVar10 = plVar14 != local_60, local_60 = plVar17, bVar10;
          plVar14 = plVar14 + 1) {
        puVar13 = (undefined8 *)(*plVar14 + -0x18);
        if (puVar13 != &DAT_007fd2e0) {
          piVar16 = (int *)(*plVar14 + -8);
          do {
            iVar11 = *piVar16;
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            operator_delete(puVar13);
          }
        }
        plVar17 = local_60;
        local_60 = plVar9;
      }
      goto LAB_004e9760;
    }
    iVar11 = memcmp(*(void **)(this + 0x60),local_68,sVar15);
    bVar10 = iVar11 == 0;
    if (psVar18 == &DAT_007fd2e0) goto LAB_004e907c;
LAB_004e9344:
    plVar14 = plVar14 + -1;
    do {
      lVar7 = *plVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar3) {
        *(int *)plVar14 = (int)lVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < (int)lVar7) goto LAB_004e907c;
    operator_delete(psVar18);
    if (bVar10) goto LAB_004e9080;
LAB_004e9440:
    FUN_00666bb8(&local_68,&DAT_00691aee,&local_70);
    plVar14 = local_68;
    sVar15 = *(size_t *)((long)*(void **)(this + 0x60) + -0x18);
    psVar18 = (size_t *)(local_68 + -3);
    if (sVar15 == *psVar18) {
      iVar11 = memcmp(*(void **)(this + 0x60),local_68,sVar15);
      bVar10 = iVar11 == 0;
      if (psVar18 == &DAT_007fd2e0) goto LAB_004e9498;
LAB_004e9868:
      plVar14 = plVar14 + -1;
      do {
        lVar7 = *plVar14;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
        if (bVar3) {
          *(int *)plVar14 = (int)lVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < (int)lVar7) goto LAB_004e9498;
      operator_delete(psVar18);
      if (bVar10) goto LAB_004e949c;
    }
    else {
      bVar10 = false;
      if (psVar18 != &DAT_007fd2e0) goto LAB_004e9868;
LAB_004e9498:
      if (bVar10) {
LAB_004e949c:
        local_68 = (long *)0x0;
        local_60 = (long *)0x0;
        local_58 = (long *)0x0;
        FUN_00666bb8(&local_70,
                     "All Soul Shards you get from treasures and enemies are worth double! Great early investment!"
                     ,auStack_50);
        if (local_60 == local_58) {
          std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
        }
        else {
          FUN_0066a528(local_60,&local_70);
          local_60 = local_60 + 1;
        }
                    // catch() { ... } // from try @ 004e9604 with catch @ 004e94f4
        if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
          piVar16 = (int *)(local_70 + -8);
          do {
            iVar11 = *piVar16;
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            operator_delete((undefined8 *)(local_70 + -0x18));
          }
        }
        FUN_00666bb8(&local_70,
                     "This is a one time purchase that unlocks the Coin Doubler on all of your characters."
                     ,auStack_50);
        if (local_60 == local_58) {
          std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
        }
        else {
          FUN_0066a528(local_60,&local_70);
          local_60 = local_60 + 1;
        }
        if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
          piVar16 = (int *)(local_70 + -8);
          do {
            iVar11 = *piVar16;
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
                    // catch() { ... } // from try @ 004e9b4c with catch @ 004e9bb8
            operator_delete((undefined8 *)(local_70 + -0x18));
          }
        }
        FUN_00666bb8(&local_70,
                     "After purchase you can switch it on or off with the toggle in the inventory menu."
                     ,auStack_50);
        if (local_60 == local_58) {
          std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
        }
        else {
          FUN_0066a528(local_60,&local_70);
          local_60 = local_60 + 1;
                    // try { // try from 004e9594 to 005e9597 has its CatchHandler @ 004e95a8
        }
                    // catch() { ... } // from try @ 004e9594 with catch @ 004e95a8
        psVar12 = (string *)(local_70 + -0x18);
        if (psVar12 != (string *)&DAT_007fd2e0) {
          piVar16 = (int *)(local_70 + -8);
          do {
            iVar11 = *piVar16;
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            operator_delete(psVar12);
          }
        }
        uVar19 = *(undefined8 *)(this + 0x50);
        FUN_00666bb8(&local_70,"COIN DOUBLER",auStack_78);
                    // try { // try from 004e95d0 to 005e95d3 has its CatchHandler @ 004e9610
        local_c8 = (string *)0x0;
        local_c0 = (string *)0x0;
        local_d0 = (string *)0x0;
        uVar4 = (long)local_60 - (long)local_68;
        if (uVar4 == 0) {
                    // try { // try from 004e9604 to 005e9613 has its CatchHandler @ 004e94f4
          local_d0 = (string *)0x0;
        }
        else {
          if ((ulong)((long)uVar4 >> 3) >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004e9c1c with catch @ 004e9c2c
            FUN_00665294();
          }
          local_d0 = operator_new(uVar4);
          psVar12 = local_d0;
                    // try { // try from 004e95fc to 005e9603 has its CatchHandler @ 004e960c
        }
        local_c0 = local_d0 + ((long)uVar4 >> 3) * 8;
        local_c8 = local_d0;
                    // catch() { ... } // from try @ 004e95fc with catch @ 004e960c
                    // catch() { ... } // from try @ 004e95d0 with catch @ 004e9610
                    // try { // try from 004e9614 to 005e965b has its CatchHandler @ 004e9614
                    // catch() { ... } // from try @ 004e9614 with catch @ 004e9614
                    // catch() { ... } // from try @ 004e9678 with catch @ 004e9614
                    // catch() { ... } // from try @ 004e9710 with catch @ 004e9614
                    // catch() { ... } // from try @ 004e9b1c with catch @ 004e9614
        local_c8 = std::__uninitialized_copy<false>::__uninit_copy<>(psVar12,local_60);
        FUN_00666bb8(&local_98,"ui_coindoubler_buyimage",auStack_a0);
        PurchaseView::SetProductInfo
                  ((PurchaseView *)0x3f666666,uVar19,&local_70,&local_d0,&local_98);
        psVar12 = local_d0;
        psVar6 = local_c8;
        if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
          piVar16 = (int *)(local_98 + -8);
          do {
            iVar11 = *piVar16;
                    // try { // try from 004e9b4c to 005e9b4f has its CatchHandler @ 004e9bb8
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
            operator_delete((undefined8 *)(local_98 + -0x18));
            psVar12 = local_d0;
            psVar6 = local_c8;
          }
        }
        for (; psVar8 = local_c8, psVar12 != local_c8; psVar12 = psVar12 + 8) {
          puVar13 = (undefined8 *)(*(long *)psVar12 + -0x18);
          local_c8 = psVar6;
          if (puVar13 != &DAT_007fd2e0) {
            piVar16 = (int *)(*(long *)psVar12 + -8);
                    // try { // try from 004e9678 to 005e970b has its CatchHandler @ 004e9614
            do {
              iVar11 = *piVar16;
              cVar2 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
              if (bVar10) {
                *piVar16 = iVar11 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar11 < 1) {
              operator_delete(puVar13);
            }
          }
          psVar6 = local_c8;
          local_c8 = psVar8;
        }
        local_c8 = psVar6;
        if (local_d0 != (string *)0x0) {
          operator_delete(local_d0);
        }
        plVar14 = local_68;
        plVar17 = local_60;
        if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
          piVar16 = (int *)(local_70 + -8);
          do {
            iVar11 = *piVar16;
                    // try { // try from 004e9b74 to 005e9b7b has its CatchHandler @ 004e9c18
            cVar2 = '\x01';
            bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar10) {
              *piVar16 = iVar11 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar11 < 1) {
                    // catch() { ... } // from try @ 004e9be0 with catch @ 004e9c14
                    // catch() { ... } // from try @ 004e9b74 with catch @ 004e9c18
            operator_delete((undefined8 *)(local_70 + -0x18));
            plVar14 = local_68;
            plVar17 = local_60;
                    // try { // try from 004e9c1c to 005e9c23 has its CatchHandler @ 004e9c2c
          }
        }
        for (; plVar9 = local_60, bVar10 = plVar14 != local_60, local_60 = plVar17, bVar10;
            plVar14 = plVar14 + 1) {
          puVar13 = (undefined8 *)(*plVar14 + -0x18);
          if (puVar13 != &DAT_007fd2e0) {
            piVar16 = (int *)(*plVar14 + -8);
            do {
                    // try { // try from 004e970c to 005e970f has its CatchHandler @ 004e9afc
              iVar11 = *piVar16;
                    // try { // try from 004e9710 to 005e9b13 has its CatchHandler @ 004e9614
              cVar2 = '\x01';
              bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
              if (bVar10) {
                *piVar16 = iVar11 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar11 < 1) {
              operator_delete(puVar13);
            }
          }
          plVar17 = local_60;
          local_60 = plVar9;
        }
        goto LAB_004e9760;
      }
    }
  }
  else {
    plVar14 = plVar14 + -1;
    do {
      lVar7 = *plVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar14,0x10);
      if (bVar3) {
        *(int *)plVar14 = (int)lVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < (int)lVar7) goto LAB_004e8d14;
    operator_delete(psVar18);
    if (!bVar10) goto LAB_004e9024;
LAB_004e8d18:
    local_68 = (long *)0x0;
    local_60 = (long *)0x0;
    local_58 = (long *)0x0;
    FUN_00666bb8(&local_70,"Thank you for playing Swordigo!",auStack_50);
    if (local_60 == local_58) {
      std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
    }
    else {
      FUN_0066a528(local_60,&local_70);
      local_60 = local_60 + 1;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar16 = (int *)(local_70 + -8);
                    // catch() { ... } // from try @ 004e93a4 with catch @ 004e9374
      do {
        iVar11 = *piVar16;
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar10) {
          *piVar16 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar11 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    FUN_00666bb8(&local_70,&DAT_00692d17,auStack_50);
    if (local_60 == local_58) {
      std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
    }
    else {
      FUN_0066a528(local_60,&local_70);
      local_60 = local_60 + 1;
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004e9390 to 005e93a3 has its CatchHandler @ 004e93c8
      piVar16 = (int *)(local_70 + -8);
      do {
        iVar11 = *piVar16;
                    // try { // try from 004e93a4 to 005e93cb has its CatchHandler @ 004e9374
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar10) {
          *piVar16 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar11 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    FUN_00666bb8(&local_70,"You will also support the development of Swordigo.",auStack_50);
    if (local_60 == local_58) {
      std::vector<>::_M_insert_aux((vector<> *)&local_68,local_60,&local_70);
    }
    else {
      FUN_0066a528(local_60,&local_70);
      local_60 = local_60 + 1;
    }
    psVar12 = (string *)(local_70 + -0x18);
    if (psVar12 != (string *)&DAT_007fd2e0) {
      piVar16 = (int *)(local_70 + -8);
      do {
        iVar11 = *piVar16;
                    // catch() { ... } // from try @ 004e9390 with catch @ 004e93c8
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar10) {
          *piVar16 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar11 < 1) {
        operator_delete(psVar12);
      }
    }
    uVar19 = *(undefined8 *)(this + 0x50);
                    // catch() { ... } // from try @ 004e8ea4 with catch @ 004e8e38
    FUN_00666bb8(&local_70,"REMOVE ADVERTISEMENT",auStack_78);
    local_88 = (string *)0x0;
    local_80 = (string *)0x0;
    local_90 = (string *)0x0;
    uVar4 = (long)local_60 - (long)local_68;
    if (uVar4 == 0) {
      local_90 = (string *)0x0;
    }
    else {
      if ((ulong)((long)uVar4 >> 3) >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
                    // try { // try from 004e9c24 to 005e9c2f has its CatchHandler @ 004e9b28
        FUN_00665294();
      }
      local_90 = operator_new(uVar4);
      psVar12 = local_90;
    }
    local_80 = local_90 + ((long)uVar4 >> 3) * 8;
    local_88 = local_90;
    local_88 = std::__uninitialized_copy<false>::__uninit_copy<>(psVar12,local_60);
                    // try { // try from 004e8e9c to 005e8ea3 has its CatchHandler @ 004e8f20
                    // try { // try from 004e8ea4 to 005e8f33 has its CatchHandler @ 004e8e38
    FUN_00666bb8(&local_98,"ui_noads_buyimage",auStack_a0);
    PurchaseView::SetProductInfo((PurchaseView *)0x3f666666,uVar19,&local_70,&local_90,&local_98);
    psVar12 = local_90;
    psVar6 = local_88;
    if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
      piVar16 = (int *)(local_98 + -8);
      do {
        iVar11 = *piVar16;
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar10) {
          *piVar16 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar11 < 1) {
        operator_delete((undefined8 *)(local_98 + -0x18));
        psVar12 = local_90;
        psVar6 = local_88;
      }
    }
    for (; psVar8 = local_88, psVar12 != local_88; psVar12 = psVar12 + 8) {
      puVar13 = (undefined8 *)(*(long *)psVar12 + -0x18);
      local_88 = psVar6;
      if (puVar13 != &DAT_007fd2e0) {
        piVar16 = (int *)(*(long *)psVar12 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
                    // catch() { ... } // from try @ 004e8e9c with catch @ 004e8f20
          operator_delete(puVar13);
        }
      }
      psVar6 = local_88;
      local_88 = psVar8;
    }
    local_88 = psVar6;
    if (local_90 != (string *)0x0) {
      operator_delete(local_90);
    }
    plVar14 = local_68;
    plVar17 = local_60;
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar16 = (int *)(local_70 + -8);
      do {
        iVar11 = *piVar16;
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar10) {
          *piVar16 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar11 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
        plVar14 = local_68;
        plVar17 = local_60;
      }
    }
    for (; plVar9 = local_60, bVar10 = plVar14 != local_60, local_60 = plVar17, bVar10;
        plVar14 = plVar14 + 1) {
      puVar13 = (undefined8 *)(*plVar14 + -0x18);
      if (puVar13 != &DAT_007fd2e0) {
        piVar16 = (int *)(*plVar14 + -8);
        do {
          iVar11 = *piVar16;
          cVar2 = '\x01';
          bVar10 = (bool)ExclusiveMonitorPass(piVar16,0x10);
          if (bVar10) {
            *piVar16 = iVar11 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar11 < 1) {
          operator_delete(puVar13);
        }
      }
      plVar17 = local_60;
      local_60 = plVar9;
    }
LAB_004e9760:
    if (local_68 != (long *)0x0) {
      operator_delete(local_68);
    }
  }
  if (*(long *)(this + 0x68) == 0) {
    PVar1 = this[0x78];
    PurchaseView::SetBuyButtonEnabled(*(PurchaseView **)(this + 0x50),false);
    this_00 = *(GUIButton **)(*(long *)(this + 0x50) + 0x128);
    if (PVar1 == (PurchaseViewController)0x0) {
      FUN_00666bb8(&local_68,&DAT_0068f6a7,&local_98);
      GUIButton::SetTitle(this_00,(string *)&local_68);
      plVar14 = local_68 + -3;
      if (plVar14 == &DAT_007fd2e0) goto LAB_004e9820;
      plVar17 = local_68 + -1;
      do {
        iVar11 = (int)*plVar17;
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar10) {
          *(int *)plVar17 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      FUN_00666bb8(&local_68,"Unavailable",&local_98);
      GUIButton::SetTitle(this_00,(string *)&local_68);
      plVar14 = local_68 + -3;
      if (plVar14 == &DAT_007fd2e0) goto LAB_004e9820;
      plVar17 = local_68 + -1;
      do {
        iVar11 = (int)*plVar17;
        cVar2 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar10) {
          *(int *)plVar17 = iVar11 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    if (iVar11 < 1) {
      operator_delete(plVar14);
    }
  }
  else {
    EnableBuyButton(this);
  }
LAB_004e9820:
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004ea5e8)


// Caver::PurchaseViewController::FetchProduct(std::string const&)
// source: libswordigo_v1.4.12.so.c:403995-404101 (impl)
void Caver::PurchaseViewController::FetchProduct(string *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined **ppuVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined **local_b8;
  undefined8 uStack_b0;
  string *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  undefined **local_70;
  undefined8 uStack_68;
  string *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_0066a6a8(param_1 + 0x60);
  UpdateView((PurchaseViewController *)param_1);
  plVar2 = (long *)StoreController::SharedController();
  plVar6 = *(long **)(param_1 + 0x10);
  if ((plVar6 == (long *)0x0) || (plVar6[1] == 0)) {
    local_70 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_70);
  }
  else {
    uVar8 = *(undefined8 *)(param_1 + 8);
    pcVar7 = *(code **)(*plVar2 + 0x20);
    plVar6[1] = plVar6[1] + 2;
    uStack_68 = 0;
    local_70 = (undefined **)ProductRequestCompletion;
    local_60 = param_1;
    uVar3 = boost::detail::function::has_empty_target(&local_70);
    if ((uVar3 & 1) == 0) {
      local_a8 = local_60;
      uStack_b0 = uStack_68;
      local_b8 = local_70;
      ppuVar4 = &boost::function3<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar4 = (undefined **)0x0;
    }
    plVar6[2] = plVar6[2] + 1;
    local_90 = (undefined **)0x0;
    local_a0 = uVar8;
    local_98 = plVar6;
    if (ppuVar4 != (undefined **)0x0) {
      local_90 = ppuVar4;
      (*(code *)*ppuVar4)(&local_b8,local_88,0);
    }
    (*pcVar7)(plVar2,param_1 + 0x60,&local_a0);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar5 = local_98[2], local_98[2] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 004ea650 to 005eacdb has its CatchHandler @ 004ea650
                    // catch() { ... } // from try @ 004ea650 with catch @ 004ea650
                    // catch() { ... } // from try @ 004eace0 with catch @ 004ea650
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar4 != (undefined **)0x0) && ((code *)*ppuVar4 != (code *)0x0)) {
      (*(code *)*ppuVar4)(&local_b8,&local_b8,2);
    }
    lVar5 = plVar6[1];
    plVar6[1] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar5 = plVar6[2];
      plVar6[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    lVar5 = plVar6[1];
    plVar6[1] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar5 = plVar6[2];
      plVar6[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004eabb8)


// Caver::PurchaseViewController::SetProduct(boost::shared_ptr<Caver::StoreProduct> const&)
// source: libswordigo_v1.4.12.so.c:404231-404291 (impl)
// address: 0x002b6311
void __thiscall
Caver::PurchaseViewController::SetProduct(PurchaseViewController *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  long local_48 [2];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(local_48,*(undefined8 *)param_1);
  FUN_0066a6a8(this + 0x60,local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar4) {
        *piVar7 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
      uVar2 = *(undefined8 *)param_1;
      lVar6 = *(long *)(param_1 + 8);
      goto joined_r0x004eaea4;
    }
  }
  uVar2 = *(undefined8 *)param_1;
  lVar6 = *(long *)(param_1 + 8);
joined_r0x004eaea4:
  if (lVar6 != 0) {
    *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x70);
  *(undefined8 *)(this + 0x68) = uVar2;
  *(long *)(this + 0x70) = lVar6;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  UpdateView(this);
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PurchaseViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:404406-404415 (impl)
// address: 0x002b64bd
void __thiscall Caver::PurchaseViewController::ViewDidAppear(PurchaseViewController *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x50) + 0xf0))();
  *(undefined4 *)(lVar1 + 0x1dc) = 0x3f70a3d7;
  PurchaseView::AnimateIn();
  return;
}


// Caver::PurchaseViewController::PurchaseCompletion(std::string const&, bool, std::string const&)
// source: libswordigo_v1.4.12.so.c:404424-404555 (impl)
void Caver::PurchaseViewController::PurchaseCompletion(string *param_1,bool param_2,string *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  GUIView *pGVar6;
  size_t __n;
  string *in_x3;
  int in_w5;
  long lVar7;
  GUIAlertView *pGVar8;
  int *piVar9;
  long *plVar10;
  GUIAlertView *pGVar11;
  undefined1 auStack_88 [8];
  long local_80;
  GUIAlertView *local_78;
  long *local_70;
  long local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  FUN_0066a528(&local_78,*(undefined8 *)(param_1 + 0x68));
  pGVar8 = local_78;
  __n = *(size_t *)((long)*(void **)(ulong)param_2 + -0x18);
  pGVar11 = local_78 + -0x18;
  if (__n == *(size_t *)pGVar11) {
    iVar5 = memcmp(*(void **)(ulong)param_2,local_78,__n);
    bVar4 = iVar5 != 0;
  }
  else {
    bVar4 = true;
  }
  if (pGVar11 != (GUIAlertView *)&DAT_007fd2e0) {
    pGVar8 = pGVar8 + -8;
    do {
      iVar5 = *(int *)pGVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
      if (bVar2) {
        *(int *)pGVar8 = iVar5 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar5 < 1) {
      operator_delete(pGVar11);
    }
  }
  if (!bVar4) {
    if (((ulong)param_3 & 1) == 0) {
      if (*(long *)(*(long *)in_x3 + -0x18) != 0) {
        FUN_00666bb8(&local_60,0x68f6ba,&local_78);
        FUN_00666bb8(&local_80,"PURCHASE FAILED",auStack_88);
        GameInterfaceBuilder::AlertView
                  ((GameInterfaceBuilder *)&local_80,in_x3,(string *)0x1,(int)&local_60,
                   (string *)0xffffffff,in_w5);
        if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
          piVar9 = (int *)(local_80 + -8);
          do {
            iVar5 = *piVar9;
            cVar1 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar5 < 1) {
            operator_delete((undefined8 *)(local_80 + -0x18));
          }
        }
        pGVar6 = *(GUIView **)(param_1 + 0x18);
        if (pGVar6 == (GUIView *)0x0) {
          (**(code **)(*(long *)param_1 + 0x18))(param_1);
          pGVar6 = *(GUIView **)(param_1 + 0x18);
        }
        plVar10 = *(long **)(param_1 + 0x20);
        if (plVar10 != (long *)0x0) {
          plVar10[1] = plVar10[1] + 1;
        }
        GUIAlertView::PresentFromView(local_78,pGVar6);
        if ((plVar10 != (long *)0x0) &&
           (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          lVar7 = plVar10[2];
          plVar10[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
        if ((local_70 != (long *)0x0) &&
           (lVar7 = local_70[1], local_70[1] = lVar7 + -1, lVar7 + -1 == 0)) {
          (**(code **)(*local_70 + 0x10))(local_70);
          lVar7 = local_70[2];
          local_70[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
            (**(code **)(*local_70 + 0x18))(local_70);
          }
        }
        if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
          piVar9 = (int *)(local_60 + -8);
          do {
            iVar5 = *piVar9;
            cVar1 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar4) {
              *piVar9 = iVar5 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar5 < 1) {
            operator_delete((undefined8 *)(local_60 + -0x18));
          }
        }
      }
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x138) + 0xe4) = 0;
      EnableBuyButton((PurchaseViewController *)param_1);
    }
    else {
      HandlePurchaseSuccess((PurchaseViewController *)param_1);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::PurchaseViewController::HandlePurchaseSuccess()
// source: libswordigo_v1.4.12.so.c:404562-404619 (impl)
// address: 0x002b6625
void __thiscall Caver::PurchaseViewController::HandlePurchaseSuccess(PurchaseViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  StoreController *this_00;
  undefined8 *puVar5;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004eb780 to 005eb7c7 has its CatchHandler @ 004eb780
                    // catch(type#1 @ 00000000) { ... } // from try @ 004eb780 with catch @ 004eb780
                    // catch(type#1 @ 00000000) { ... } // from try @ 004eb7e4 with catch @ 004eb780
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ebd68 with catch @ 004eb780
  this_00 = (StoreController *)StoreController::SharedController();
  FUN_0066a528(local_48,*(undefined8 *)(this + 0x68));
  StoreController::UnlockProduct(this_00,(string *)local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
      puVar5 = *(undefined8 **)(this + 0x48);
      goto joined_r0x004eb848;
    }
  }
  puVar5 = *(undefined8 **)(this + 0x48);
joined_r0x004eb848:
  if (puVar5 != (undefined8 *)0x0) {
                    // try { // try from 004eb7c8 to 005eb7e3 has its CatchHandler @ 004ebd5c
    (**(code **)*puVar5)(puVar5,this);
  }
  PurchaseView::AnimateOut();
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + 0x28));
                    // try { // try from 004eb7e4 to 005ebd5f has its CatchHandler @ 004eb780
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004eb9f0)


