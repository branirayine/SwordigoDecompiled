// Caver::StoreViewController::StoreViewController()
// source: libswordigo_v1.4.12.so.c:407103-407130 (impl)
// address: 0x002b839d
void __thiscall Caver::StoreViewController::StoreViewController(StoreViewController *this)

{
  StoreViewController *pSVar1;
  
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined ***)this = &PTR__StoreViewController_007d0ed0;
  *(undefined **)(this + 0x48) = &DAT_007d0f40;
  *(undefined8 *)(this + 0x50) = 0;
  pSVar1 = this + 0xa8;
  *(undefined8 *)pSVar1 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this[0x68] = (StoreViewController)0x0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(StoreViewController **)(this + 0xb8) = pSVar1;
  *(StoreViewController **)(this + 0xc0) = pSVar1;
  *(undefined4 *)(this + 0xd0) = 0;
  return;
}


// Caver::StoreViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:407257-408076 (impl)
// address: 0x002b84d5
void __thiscall Caver::StoreViewController::LoadView(StoreViewController *this)

{
  vector<> *pvVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  StoreView *this_00;
  long *plVar8;
  ulong uVar9;
  undefined8 *puVar10;
  string *psVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined **ppuVar15;
  int *piVar16;
  ulong uVar17;
  GUIControl *pGVar18;
  long *plVar19;
  long lVar20;
  StripeView *this_01;
  long lVar21;
  code *pcVar22;
  undefined8 uVar23;
  GUIFrameView *pGVar24;
  code *pcVar25;
  GUILabel *pGVar26;
  undefined **local_118;
  code *pcStack_110;
  StoreViewController *local_108;
  undefined8 local_100;
  long *local_f8;
  undefined **local_f0;
  undefined1 local_e8 [24];
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined8 local_c0;
  long *local_b8;
  undefined **local_b0;
  code *pcStack_a8;
  StoreViewController *local_a0;
  StoreViewController *local_98;
  code *local_90;
  StoreViewController *pSStack_88;
  StoreViewController *local_80;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  this_00 = operator_new(0x158);
  StoreView::StoreView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,this_00);
  ppuVar15 = *(undefined ***)(this + 0x58);
  pcVar22 = *(code **)(this + 0x60);
  *(undefined ***)(this + 0x58) = local_b0;
  *(code **)(this + 0x60) = pcStack_a8;
  local_b0 = ppuVar15;
  pcStack_a8 = pcVar22;
  if ((pcVar22 != (code *)0x0) &&
     (lVar12 = *(long *)(pcVar22 + 8), *(long *)(pcVar22 + 8) = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*(long *)pcVar22 + 0x10))(pcVar22);
    lVar12 = *(long *)(pcVar22 + 0x10);
    *(long *)(pcVar22 + 0x10) = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*(long *)pcVar22 + 0x18))(pcVar22);
    }
  }
  lVar12 = *(long *)(this + 0x58);
  if (*(int *)(lVar12 + 0x70) != 0x12) {
    plVar8 = *(long **)(lVar12 + 0x58);
    *(undefined4 *)(lVar12 + 0x70) = 0x12;
    if ((plVar8 != (long *)0x0) && (0.001 < *(float *)((long)plVar8 + 0x8c))) {
      (**(code **)(*plVar8 + 0x58))();
      lVar12 = *(long *)(this + 0x58);
    }
  }
  pGVar18 = *(GUIControl **)(lVar12 + 0xf0);
  local_b0 = (undefined **)0x0;
  pSStack_88 = (StoreViewController *)0x0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar9 & 1) == 0) {
    local_98 = local_80;
    local_a0 = pSStack_88;
    pcStack_a8 = local_90;
    puVar13 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    puVar13 = (undefined1 *)0x0;
  }
  local_b0 = (undefined **)puVar13;
  GUIControl::AddTargetActionForControlEvent(pGVar18,this,&local_b0,0x40);
  if (((local_b0 != (undefined **)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&pcStack_a8,&pcStack_a8,2);
  }
  pGVar18 = *(GUIControl **)(*(long *)(this + 0x58) + 0x120);
  local_b0 = (undefined **)0x0;
  pSStack_88 = (StoreViewController *)0x0;
  local_90 = ButtonPressed;
  local_80 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_90);
  if ((uVar9 & 1) == 0) {
    local_98 = local_80;
    local_a0 = pSStack_88;
    pcStack_a8 = local_90;
    puVar13 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    puVar13 = (undefined1 *)0x0;
  }
  local_b0 = (undefined **)puVar13;
  GUIControl::AddTargetActionForControlEvent(pGVar18,this,&local_b0,0x40);
  if (local_b0 != (undefined **)0x0) {
    if ((((ulong)local_b0 & 1) == 0) &&
       (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&pcStack_a8,&pcStack_a8,2);
    }
    local_b0 = (undefined **)0x0;
  }
  uVar23 = *(undefined8 *)(this + 0x58);
  plVar8 = *(long **)(this + 0x60);
  if (plVar8 != (long *)0x0) {
    plVar8[1] = plVar8[1] + 2;
  }
  plVar19 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x18) = uVar23;
  *(long **)(this + 0x20) = plVar8;
  if ((plVar19 != (long *)0x0) && (lVar12 = plVar19[1], plVar19[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar19 + 0x10))(plVar19);
    lVar12 = plVar19[2];
    plVar19[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
  puVar10 = *(undefined8 **)(this + 0x40);
  if (puVar10 != (undefined8 *)0x0) {
    (**(code **)*puVar10)(puVar10,this);
  }
  if ((plVar8 != (long *)0x0) && (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  FUN_00666bb8(&local_b0,0x691afa,&local_90);
  lVar12 = *(long *)(this + 0x78);
  pvVar1 = (vector<> *)(this + 0x70);
  if (lVar12 == *(long *)(this + 0x80)) {
    std::vector<>::_M_insert_aux(pvVar1,lVar12,&local_b0);
  }
  else {
    FUN_0066a528(lVar12,&local_b0);
    *(long *)(this + 0x78) = *(long *)(this + 0x78) + 8;
  }
  if (local_b0 + -3 != (undefined **)&DAT_007fd2e0) {
    ppuVar15 = local_b0 + -1;
    do {
      iVar7 = *(int *)ppuVar15;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
      if (bVar5) {
        *(int *)ppuVar15 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 004f1b54 to 005f1b5f has its CatchHandler @ 004f198c
    if (iVar7 < 1) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f1b4c with catch @ 004f1b5c
      operator_delete(local_b0 + -3);
                    // catch() { ... } // from try @ 004f1bec with catch @ 004f1b60
                    // catch() { ... } // from try @ 004f1c74 with catch @ 004f1b60
    }
  }
  FUN_00666bb8(&local_b0,"compass",&local_90);
  lVar12 = *(long *)(this + 0x78);
  if (lVar12 == *(long *)(this + 0x80)) {
    std::vector<>::_M_insert_aux(pvVar1,lVar12,&local_b0);
  }
  else {
    FUN_0066a528(lVar12,&local_b0);
    *(long *)(this + 0x78) = *(long *)(this + 0x78) + 8;
  }
  if (local_b0 + -3 != (undefined **)&DAT_007fd2e0) {
    ppuVar15 = local_b0 + -1;
    do {
      iVar7 = *(int *)ppuVar15;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
      if (bVar5) {
        *(int *)ppuVar15 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  FUN_00666bb8(&local_b0,&DAT_00691aee,&local_90);
  lVar12 = *(long *)(this + 0x78);
  if (lVar12 == *(long *)(this + 0x80)) {
    std::vector<>::_M_insert_aux(pvVar1,lVar12,&local_b0);
  }
  else {
    FUN_0066a528(lVar12,&local_b0);
    *(long *)(this + 0x78) = *(long *)(this + 0x78) + 8;
  }
  if (local_b0 + -3 != (undefined **)&DAT_007fd2e0) {
    ppuVar15 = local_b0 + -1;
    do {
      iVar7 = *(int *)ppuVar15;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
      if (bVar5) {
        *(int *)ppuVar15 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  local_c0 = 0;
  local_b8 = (long *)0x0;
  lVar12 = *(long *)(this + 0x88);
  uVar9 = *(long *)(this + 0x78) - *(long *)(this + 0x70) >> 3;
  lVar20 = *(long *)(this + 0x90);
  uVar17 = lVar20 - lVar12 >> 4;
  if (uVar9 < uVar17 || uVar9 - uVar17 == 0) {
    if (uVar9 < uVar17) {
      lVar12 = lVar12 + uVar9 * 0x10;
      for (lVar21 = lVar12; lVar21 != lVar20; lVar21 = lVar21 + 0x10) {
        plVar8 = *(long **)(lVar21 + 8);
        if ((plVar8 != (long *)0x0) &&
           (lVar14 = plVar8[1], plVar8[1] = lVar14 + -1, lVar14 + -1 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          lVar14 = plVar8[2];
          plVar8[2] = lVar14 + -1;
          if (lVar14 + -1 == 0) {
            (**(code **)(*plVar8 + 0x18))(plVar8);
          }
        }
      }
      *(long *)(this + 0x90) = lVar12;
    }
  }
  else {
    std::vector<>::_M_fill_insert((vector<> *)(this + 0x88),lVar20,uVar9 - uVar17,&local_c0);
  }
  plVar8 = local_b8;
  if ((local_b8 != (long *)0x0) &&
     (lVar12 = local_b8[1], local_b8[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_b8 + 0x10))(local_b8);
    lVar12 = plVar8[2];
    plVar8[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  lVar12 = *(long *)(this + 0x88);
  if (0 < (int)((ulong)(*(long *)(this + 0x90) - lVar12) >> 4)) {
    lVar21 = 0;
    lVar20 = 0;
    do {
      puVar10 = (undefined8 *)(lVar12 + lVar21);
      plVar8 = (long *)puVar10[1];
      *puVar10 = 0;
      puVar10[1] = 0;
      if ((plVar8 != (long *)0x0) && (lVar12 = plVar8[1], plVar8[1] = lVar12 + -1, lVar12 + -1 == 0)
         ) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar12 = plVar8[2];
        plVar8[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
      lVar12 = *(long *)(this + 0x88);
      lVar20 = lVar20 + 1;
      lVar21 = lVar21 + 0x10;
    } while (lVar20 < (int)((ulong)(*(long *)(this + 0x90) - lVar12) >> 4));
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0xa0),*(_Rb_tree_node **)(this + 0xb0));
  *(undefined8 *)(this + 0xb0) = 0;
  *(StoreViewController **)(this + 0xb8) = this + 0xa8;
  *(StoreViewController **)(this + 0xc0) = this + 0xa8;
  *(undefined8 *)(this + 200) = 0;
  this[0xd0] = (StoreViewController)0x0;
  this[0xd2] = (StoreViewController)0x0;
  plVar8 = (long *)StoreController::SharedController();
  bVar6 = (**(code **)(*plVar8 + 0x50))();
  this[0xd1] = (StoreViewController)(bVar6 & 1);
  this[0xd3] = (StoreViewController)(bVar6 & 1);
  this_01 = *(StripeView **)(*(long *)(this + 0x58) + 0x110);
  plVar8 = (long *)StoreController::SharedController();
  (**(code **)(*plVar8 + 0x10))(&local_c8);
  FUN_0035a030(&local_90,"Connecting to ",&local_c8);
  FUN_0066a528(&local_b0,&local_90);
  FUN_006677d4(&local_b0," Store...",9);
  StripeView::SetTitle(this_01,(string *)&local_b0);
  if (local_b0 + -3 != (undefined **)&DAT_007fd2e0) {
    ppuVar15 = local_b0 + -1;
    do {
      iVar7 = *(int *)ppuVar15;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
      if (bVar5) {
        *(int *)ppuVar15 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_b0 + -3);
    }
  }
  if (local_90 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar22 = local_90 + -8;
    do {
      iVar7 = *(int *)pcVar22;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
      if (bVar5) {
        *(int *)pcVar22 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_90 + -0x18);
    }
  }
  if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
    piVar16 = (int *)(local_c8 + -8);
    do {
      iVar7 = *piVar16;
      cVar2 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar5) {
        *piVar16 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_c8 + -0x18));
    }
  }
  StoreView::SetProductCount
            (*(StoreView **)(this + 0x58),
             (int)((ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70)) >> 3));
  if (*(long *)(this + 0x78) != *(long *)(this + 0x70)) {
    uVar9 = 0;
    do {
      lVar12 = *(long *)(*(long *)(*(long *)(this + 0x58) + 0x140) + uVar9 * 0x10);
      pGVar18 = *(GUIControl **)(lVar12 + 0x100);
      local_b0 = (undefined **)0x0;
      pSStack_88 = (StoreViewController *)0x0;
      local_90 = ButtonPressed;
      local_80 = this;
      uVar17 = boost::detail::function::has_empty_target(&local_90);
      if ((uVar17 & 1) == 0) {
        local_98 = local_80;
        local_a0 = pSStack_88;
        pcStack_a8 = local_90;
        puVar13 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
      }
      else {
        puVar13 = (undefined1 *)0x0;
      }
      local_b0 = (undefined **)puVar13;
      GUIControl::AddTargetActionForControlEvent(pGVar18,this,&local_b0,0x40);
      if (local_b0 != (undefined **)0x0) {
        if ((((ulong)local_b0 & 1) == 0) &&
           (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
          (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(&pcStack_a8,&pcStack_a8,2);
        }
        local_b0 = (undefined **)0x0;
      }
      FUN_0066a528(&local_b0,*(long *)pvVar1 + uVar9 * 8);
      FUN_00666bb8(&local_90,0x691afa,&local_c8);
      pcVar22 = local_90;
      pcVar25 = local_90 + -0x18;
      if (local_b0[-3] == *(undefined **)pcVar25) {
        iVar7 = memcmp(local_b0,local_90,(size_t)local_b0[-3]);
        bVar5 = iVar7 == 0;
        if (pcVar25 == (code *)&DAT_007fd2e0) goto LAB_004f1500;
LAB_004f1668:
        pcVar22 = pcVar22 + -8;
        do {
          iVar7 = *(int *)pcVar22;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f1310 with catch @ 004f1680
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
          if (bVar3) {
            *(int *)pcVar22 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 004f1684 to 005f168b has its CatchHandler @ 004f1694
        } while (cVar2 != '\0');
        if (0 < iVar7) goto LAB_004f1500;
        operator_delete(pcVar25);
        if (bVar5) goto LAB_004f1504;
LAB_004f16b0:
        FUN_00666bb8(&local_90,"compass",&local_c8);
        pcVar22 = local_90;
        pcVar25 = local_90 + -0x18;
        if (local_b0[-3] == *(undefined **)pcVar25) {
          iVar7 = memcmp(local_b0,local_90,(size_t)local_b0[-3]);
          bVar5 = iVar7 == 0;
          if (pcVar25 == (code *)&DAT_007fd2e0) goto LAB_004f1708;
LAB_004f1870:
          pcVar22 = pcVar22 + -8;
          do {
            iVar7 = *(int *)pcVar22;
                    // try { // try from 004f1884 to 005f1897 has its CatchHandler @ 004f18bc
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
            if (bVar3) {
              *(int *)pcVar22 = iVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar7) goto LAB_004f1708;
          operator_delete(pcVar25);
          if (bVar5) goto LAB_004f170c;
LAB_004f1900:
          FUN_00666bb8(&local_90,&DAT_00691aee,&local_c8);
          pcVar22 = local_90;
                    // catch() { ... } // from try @ 004f1980 with catch @ 004f1920
          pcVar25 = local_90 + -0x18;
          if (local_b0[-3] == *(undefined **)pcVar25) {
            iVar7 = memcmp(local_b0,local_90,(size_t)local_b0[-3]);
            bVar5 = iVar7 == 0;
          }
          else {
            bVar5 = false;
          }
          if (pcVar25 != (code *)&DAT_007fd2e0) {
            pcVar22 = pcVar22 + -8;
            do {
              iVar7 = *(int *)pcVar22;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
              if (bVar3) {
                *(int *)pcVar22 = iVar7 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar7 < 1) {
              operator_delete(pcVar25);
            }
          }
          if (bVar5) {
            pGVar24 = *(GUIFrameView **)(lVar12 + 0x110);
            psVar11 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004f1964 to 005f1967 has its CatchHandler @ 004f1974
                    // catch() { ... } // from try @ 004f1964 with catch @ 004f1974
                    // try { // try from 004f1978 to 005f197f has its CatchHandler @ 004f1988
            FUN_00666bb8(&local_c8,"ui_coindoubler_buyimage_small",auStack_d0);
                    // try { // try from 004f1980 to 005f198b has its CatchHandler @ 004f1920
                    // catch() { ... } // from try @ 004f1978 with catch @ 004f1988
                    // try { // try from 004f198c to 005f19d3 has its CatchHandler @ 004f198c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f198c with catch @ 004f198c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f19f0 with catch @ 004f198c
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f1b54 with catch @ 004f198c
            TextureLibrary::TextureForName(psVar11,SUB81(&local_c8,0));
            GUIFrameView::SetFrameTexture(pGVar24,(intrusive_ptr *)&local_90,true);
            if ((local_90 != (code *)0x0) &&
               (iVar7 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar7 + -1, iVar7 + -1 == 0
               )) {
              (**(code **)(*(long *)local_90 + 8))();
            }
            if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004f1310 to 005f132b has its CatchHandler @ 004f1680
              piVar16 = (int *)(local_c8 + -8);
              do {
                iVar7 = *piVar16;
                cVar2 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                if (bVar5) {
                  *piVar16 = iVar7 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar7 < 1) {
                operator_delete((undefined8 *)(local_c8 + -0x18));
              }
            }
                    // try { // try from 004f19d4 to 005f19ef has its CatchHandler @ 004f1b48
            pGVar26 = *(GUILabel **)(lVar12 + 0x130);
            FUN_00666bb8(&local_90,"Coin Doubler + AD FREE",auStack_70);
            pcVar22 = local_90;
            pcVar25 = local_90 + -0x18;
                    // try { // try from 004f19f0 to 005f1b4b has its CatchHandler @ 004f198c
            if ((*(size_t *)pcVar25 != *(size_t *)((long)*(void **)(pGVar26 + 0x100) + -0x18)) ||
               (iVar7 = memcmp(local_90,*(void **)(pGVar26 + 0x100),*(size_t *)pcVar25), iVar7 != 0)
               ) {
              FUN_0066a6a8(pGVar26 + 0x100,&local_90);
              GUILabel::UpdateText(pGVar26);
              pcVar25 = local_90 + -0x18;
              pcVar22 = local_90;
            }
            if (pcVar25 != (code *)&DAT_007fd2e0) {
              pcVar22 = pcVar22 + -8;
              do {
                iVar7 = *(int *)pcVar22;
                cVar2 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
                if (bVar5) {
                  *(int *)pcVar22 = iVar7 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar7 < 1) {
                operator_delete(pcVar25);
              }
            }
            pGVar26 = *(GUILabel **)(lVar12 + 0x140);
            FUN_00666bb8(&local_90,&DAT_00693479,auStack_70);
            pcVar22 = local_90;
            pcVar25 = local_90 + -0x18;
            if ((*(size_t *)pcVar25 != *(size_t *)((long)*(void **)(pGVar26 + 0x100) + -0x18)) ||
               (iVar7 = memcmp(local_90,*(void **)(pGVar26 + 0x100),*(size_t *)pcVar25), iVar7 != 0)
               ) {
              FUN_0066a6a8(pGVar26 + 0x100,&local_90);
              GUILabel::UpdateText(pGVar26);
              pcVar25 = local_90 + -0x18;
              pcVar22 = local_90;
            }
            if (pcVar25 != (code *)&DAT_007fd2e0) {
              pcVar22 = pcVar22 + -8;
              do {
                iVar7 = *(int *)pcVar22;
                cVar2 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
                if (bVar5) {
                  *(int *)pcVar22 = iVar7 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              goto LAB_004f13a4;
            }
          }
        }
        else {
          bVar5 = false;
          if (pcVar25 != (code *)&DAT_007fd2e0) goto LAB_004f1870;
LAB_004f1708:
          if (!bVar5) goto LAB_004f1900;
LAB_004f170c:
          pGVar24 = *(GUIFrameView **)(lVar12 + 0x110);
          psVar11 = (string *)TextureLibrary::sharedLibrary();
          FUN_00666bb8(&local_c8,0x6933dd,auStack_d0);
          TextureLibrary::TextureForName(psVar11,SUB81(&local_c8,0));
          GUIFrameView::SetFrameTexture(pGVar24,(intrusive_ptr *)&local_90,true);
          if ((local_90 != (code *)0x0) &&
             (iVar7 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar7 + -1, iVar7 + -1 == 0))
          {
            (**(code **)(*(long *)local_90 + 8))();
          }
          if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
            piVar16 = (int *)(local_c8 + -8);
            do {
              iVar7 = *piVar16;
              cVar2 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
              if (bVar5) {
                *piVar16 = iVar7 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar7 < 1) {
              operator_delete((undefined8 *)(local_c8 + -0x18));
            }
          }
          pGVar26 = *(GUILabel **)(lVar12 + 0x130);
          FUN_00666bb8(&local_90,"Guiding Compass + AD FREE",auStack_70);
          pcVar22 = local_90;
          pcVar25 = local_90 + -0x18;
          if ((*(size_t *)pcVar25 != *(size_t *)((long)*(void **)(pGVar26 + 0x100) + -0x18)) ||
             (iVar7 = memcmp(local_90,*(void **)(pGVar26 + 0x100),*(size_t *)pcVar25), iVar7 != 0))
          {
            FUN_0066a6a8(pGVar26 + 0x100,&local_90);
            GUILabel::UpdateText(pGVar26);
            pcVar25 = local_90 + -0x18;
            pcVar22 = local_90;
          }
          if (pcVar25 != (code *)&DAT_007fd2e0) {
            pcVar22 = pcVar22 + -8;
            do {
              iVar7 = *(int *)pcVar22;
              cVar2 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
              if (bVar5) {
                *(int *)pcVar22 = iVar7 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar7 < 1) {
              operator_delete(pcVar25);
            }
          }
          pGVar26 = *(GUILabel **)(lVar12 + 0x140);
          FUN_00666bb8(&local_90,"Always find the way to your next objective easily.",auStack_70);
          pcVar22 = local_90;
          pcVar25 = local_90 + -0x18;
          if ((*(size_t *)pcVar25 != *(size_t *)((long)*(void **)(pGVar26 + 0x100) + -0x18)) ||
             (iVar7 = memcmp(local_90,*(void **)(pGVar26 + 0x100),*(size_t *)pcVar25), iVar7 != 0))
          {
            FUN_0066a6a8(pGVar26 + 0x100,&local_90);
            GUILabel::UpdateText(pGVar26);
            pcVar25 = local_90 + -0x18;
            pcVar22 = local_90;
          }
          if (pcVar25 != (code *)&DAT_007fd2e0) {
            pcVar22 = pcVar22 + -8;
            do {
              iVar7 = *(int *)pcVar22;
              cVar2 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
              if (bVar5) {
                *(int *)pcVar22 = iVar7 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
                    // catch() { ... } // from try @ 004f1898 with catch @ 004f1868
            } while (cVar2 != '\0');
            goto LAB_004f13a4;
          }
        }
      }
      else {
        bVar5 = false;
        if (pcVar25 != (code *)&DAT_007fd2e0) goto LAB_004f1668;
LAB_004f1500:
        if (!bVar5) goto LAB_004f16b0;
LAB_004f1504:
        pGVar24 = *(GUIFrameView **)(lVar12 + 0x110);
        psVar11 = (string *)TextureLibrary::sharedLibrary();
        FUN_00666bb8(&local_c8,"ui_noads_buyimage_small",auStack_d0);
        TextureLibrary::TextureForName(psVar11,SUB81(&local_c8,0));
        GUIFrameView::SetFrameTexture(pGVar24,(intrusive_ptr *)&local_90,true);
        if ((local_90 != (code *)0x0) &&
           (iVar7 = *(int *)(local_90 + 8), *(int *)(local_90 + 8) = iVar7 + -1, iVar7 + -1 == 0)) {
          (**(code **)(*(long *)local_90 + 8))();
        }
        if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004f1898 to 005f18bf has its CatchHandler @ 004f1868
          piVar16 = (int *)(local_c8 + -8);
          do {
            iVar7 = *piVar16;
            cVar2 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar16,0x10);
            if (bVar5) {
              *piVar16 = iVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar7 < 1) {
            operator_delete((undefined8 *)(local_c8 + -0x18));
          }
        }
        pGVar26 = *(GUILabel **)(lVar12 + 0x130);
        FUN_00666bb8(&local_90,"Support Devs + AD FREE",auStack_70);
        pcVar22 = local_90;
        pcVar25 = local_90 + -0x18;
        if ((*(size_t *)pcVar25 != *(size_t *)((long)*(void **)(pGVar26 + 0x100) + -0x18)) ||
           (iVar7 = memcmp(local_90,*(void **)(pGVar26 + 0x100),*(size_t *)pcVar25), iVar7 != 0)) {
          FUN_0066a6a8(pGVar26 + 0x100,&local_90);
          GUILabel::UpdateText(pGVar26);
          pcVar25 = local_90 + -0x18;
          pcVar22 = local_90;
        }
        if (pcVar25 != (code *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004f1884 with catch @ 004f18bc
          pcVar22 = pcVar22 + -8;
          do {
            iVar7 = *(int *)pcVar22;
            cVar2 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
            if (bVar5) {
              *(int *)pcVar22 = iVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar7 < 1) {
            operator_delete(pcVar25);
          }
        }
        pGVar26 = *(GUILabel **)(lVar12 + 0x140);
        FUN_00666bb8(&local_90,&DAT_00693397,auStack_70);
        pcVar22 = local_90;
        pcVar25 = local_90 + -0x18;
        if ((*(size_t *)pcVar25 != *(size_t *)((long)*(void **)(pGVar26 + 0x100) + -0x18)) ||
           (iVar7 = memcmp(local_90,*(void **)(pGVar26 + 0x100),*(size_t *)pcVar25), iVar7 != 0)) {
          FUN_0066a6a8(pGVar26 + 0x100,&local_90);
          GUILabel::UpdateText(pGVar26);
          pcVar25 = local_90 + -0x18;
          pcVar22 = local_90;
        }
        if (pcVar25 == (code *)&DAT_007fd2e0) goto LAB_004f1a9c;
        pcVar22 = pcVar22 + -8;
        do {
          iVar7 = *(int *)pcVar22;
          cVar2 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pcVar22,0x10);
          if (bVar5) {
            *(int *)pcVar22 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
LAB_004f13a4:
        if (iVar7 < 1) {
          operator_delete(pcVar25);
        }
      }
LAB_004f1a9c:
      UpdateProductBuyButton(this,(string *)(*(long *)(this + 0x70) + uVar9 * 8));
      if (local_b0 + -3 != (undefined **)&DAT_007fd2e0) {
        ppuVar15 = local_b0 + -1;
        do {
          iVar7 = *(int *)ppuVar15;
          cVar2 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(ppuVar15,0x10);
          if (bVar5) {
            *(int *)ppuVar15 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_b0 + -3);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70) >> 3));
  }
  plVar8 = (long *)StoreController::SharedController();
  plVar19 = *(long **)(this + 0x10);
  if ((plVar19 == (long *)0x0) || (plVar19[1] == 0)) {
    local_b0 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_b0);
  }
  else {
    uVar23 = *(undefined8 *)(this + 8);
    pcVar22 = *(code **)(*plVar8 + 0x28);
    plVar19[1] = plVar19[1] + 2;
    pcStack_a8 = (code *)0x0;
    local_b0 = (undefined **)ProductRequestCompletion;
    local_a0 = this;
    uVar9 = boost::detail::function::has_empty_target(&local_b0);
    if ((uVar9 & 1) == 0) {
      local_108 = local_a0;
      pcStack_110 = pcStack_a8;
      local_118 = local_b0;
      ppuVar15 = &boost::function3<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar15 = (undefined **)0x0;
    }
    plVar19[2] = plVar19[2] + 1;
    local_f0 = (undefined **)0x0;
    local_100 = uVar23;
    local_f8 = plVar19;
    if (ppuVar15 != (undefined **)0x0) {
      local_f0 = ppuVar15;
      (*(code *)*ppuVar15)(&local_118,local_e8,0);
    }
    (*pcVar22)(plVar8,pvVar1,&local_100);
    if (local_f0 != (undefined **)0x0) {
      if ((((ulong)local_f0 & 1) == 0) &&
         (*(code **)((ulong)local_f0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_f0 & 0xfffffffffffffffe))(local_e8,local_e8,2);
      }
      local_f0 = (undefined **)0x0;
    }
    if ((local_f8 != (long *)0x0) &&
       (lVar12 = local_f8[2], local_f8[2] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*local_f8 + 0x18))();
    }
    if ((ppuVar15 != (undefined **)0x0) && ((code *)*ppuVar15 != (code *)0x0)) {
      (*(code *)*ppuVar15)(&local_118,&local_118,2);
    }
    lVar12 = plVar19[1];
    plVar19[1] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      lVar12 = plVar19[2];
      plVar19[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
    lVar12 = plVar19[1];
    plVar19[1] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      lVar12 = plVar19[2];
      plVar19[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
    if (*(long *)(lVar4 + 0x28) == local_68) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004f26b0)


// Caver::StoreViewController::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:408079-408232 (impl)
// address: 0x002b8ea5
void Caver::StoreViewController::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  shared_ptr *psVar1;
  long lVar2;
  StoreView *this;
  long *plVar3;
  undefined8 extraout_x0;
  long lVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined **local_a8;
  undefined8 uStack_a0;
  void *local_98;
  undefined8 local_90;
  long *local_88;
  undefined **local_80;
  undefined1 local_78 [24];
  undefined **local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this = *(StoreView **)((long)param_1 + 0x58);
  if (*(GUIEvent **)(this + 0xf0) == param_2) {
    puVar5 = *(undefined8 **)((long)param_1 + 0x50);
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,param_1);
      this = *(StoreView **)((long)param_1 + 0x58);
    }
    StoreView::AnimateOut(this);
    GUIViewController::DismissModalViewController(*(GUIViewController **)((long)param_1 + 0x28));
  }
  else if (*(GUIEvent **)(this + 0x120) == param_2) {
    plVar3 = (long *)StoreController::SharedController();
    plVar9 = *(long **)((long)param_1 + 0x10);
    if ((plVar9 == (long *)0x0) || (plVar9[1] == 0)) {
      local_60 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_60);
      std::exception::~exception((exception *)&local_60);
                    // WARNING: Subroutine does not return
      FUN_006818c4(extraout_x0);
    }
    uVar11 = *(undefined8 *)((long)param_1 + 8);
    pcVar10 = *(code **)(*plVar3 + 0x38);
    plVar9[1] = plVar9[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)RestoreCompletion;
    local_50 = param_1;
    uVar8 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar8 & 1) == 0) {
      local_98 = local_50;
      uStack_a0 = uStack_58;
      local_a8 = local_60;
                    // catch() { ... } // from try @ 004f2678 with catch @ 004f2648
      ppuVar6 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar6 = (undefined **)0x0;
    }
    plVar9[2] = plVar9[2] + 1;
    local_80 = (undefined **)0x0;
                    // try { // try from 004f2664 to 005f2677 has its CatchHandler @ 004f269c
    local_90 = uVar11;
    local_88 = plVar9;
    if (ppuVar6 != (undefined **)0x0) {
                    // try { // try from 004f2678 to 005f269f has its CatchHandler @ 004f2648
      local_80 = ppuVar6;
      (*(code *)*ppuVar6)(&local_a8,local_78,0);
    }
    (*pcVar10)(plVar3,&local_90);
    if (local_80 != (undefined **)0x0) {
      if ((((ulong)local_80 & 1) == 0) &&
         (*(code **)((ulong)local_80 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 004f2748 with catch @ 004f26f0
        (**(code **)((ulong)local_80 & 0xfffffffffffffffe))(local_78,local_78,2);
      }
      local_80 = (undefined **)0x0;
    }
    if ((local_88 != (long *)0x0) &&
       (lVar7 = local_88[2], local_88[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_88 + 0x18))();
    }
                    // try { // try from 004f272c to 005f272f has its CatchHandler @ 004f273c
    if ((ppuVar6 != (undefined **)0x0) && ((code *)*ppuVar6 != (code *)0x0)) {
                    // catch() { ... } // from try @ 004f272c with catch @ 004f273c
                    // try { // try from 004f2740 to 005f2747 has its CatchHandler @ 004f2750
                    // try { // try from 004f2748 to 005f2753 has its CatchHandler @ 004f26f0
      (*(code *)*ppuVar6)(&local_a8,&local_a8,2);
    }
                    // catch() { ... } // from try @ 004f2740 with catch @ 004f2750
    lVar7 = plVar9[1];
                    // try { // try from 004f2754 to 005f279b has its CatchHandler @ 004f2754
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f2754 with catch @ 004f2754
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f27b8 with catch @ 004f2754
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f2860 with catch @ 004f2754
    plVar9[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar7 = plVar9[2];
      plVar9[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    lVar7 = plVar9[1];
    plVar9[1] = lVar7 + -1;
                    // try { // try from 004f279c to 005f27b7 has its CatchHandler @ 004f2854
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar7 = plVar9[2];
                    // try { // try from 004f27b8 to 005f2857 has its CatchHandler @ 004f2754
      plVar9[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  else {
    lVar7 = *(long *)((long)param_1 + 0x78) - *(long *)((long)param_1 + 0x70);
    if (lVar7 != 0) {
      lVar4 = 0;
      uVar8 = 0;
      do {
        if (*(GUIEvent **)(*(long *)(*(long *)(this + 0x140) + lVar4) + 0x100) == param_2) {
          psVar1 = (shared_ptr *)(*(long *)((long)param_1 + 0x88) + lVar4);
                    // catch() { ... } // from try @ 004f2664 with catch @ 004f269c
          if (*(long *)psVar1 != 0) {
            PurchaseProduct(param_1,psVar1);
          }
          break;
        }
        uVar8 = uVar8 + 1;
        lVar4 = lVar4 + 0x10;
      } while (uVar8 < (ulong)(lVar7 >> 3));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004f2fa4)


// Caver::StoreViewController::UpdateProductBuyButton(std::string const&)
// source: libswordigo_v1.4.12.so.c:408241-408500 (impl)
void __thiscall
Caver::StoreViewController::UpdateProductBuyButton(StoreViewController *this,string *param_1)

{
  string *psVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  void *pvVar7;
  StoreViewController *pSVar8;
  StoreController *this_00;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  GUIButton *pGVar12;
  long lVar13;
  StoreProductView *this_01;
  void *__s2;
  size_t __n;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  float local_88;
  long local_80;
  long local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
                    // catch() { ... } // from try @ 004f2a7c with catch @ 004f2a10
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar11 = *(long *)(this + 0x70);
  if (*(long *)(this + 0x78) - lVar11 != 0) {
    __s2 = *(void **)param_1;
    uVar15 = 0;
    uVar16 = *(long *)(this + 0x78) - lVar11 >> 3;
    __n = *(size_t *)((long)__s2 + -0x18);
    do {
      psVar1 = (string *)(lVar11 + uVar15 * 8);
      pvVar7 = *(void **)psVar1;
                    // try { // try from 004f2a74 to 005f2a7b has its CatchHandler @ 004f2af8
      if ((*(size_t *)((long)pvVar7 + -0x18) == __n) &&
         (iVar6 = memcmp(pvVar7,__s2,__n), iVar6 == 0)) {
        lVar13 = 0;
                    // try { // try from 004f2a7c to 005f2b0b has its CatchHandler @ 004f2a10
        uVar14 = 0;
        while ((pvVar7 = *(void **)(lVar11 + uVar14 * 8), *(size_t *)((long)pvVar7 + -0x18) != __n
               || (iVar6 = memcmp(pvVar7,__s2,__n), iVar6 != 0))) {
          uVar14 = uVar14 + 1;
          lVar13 = lVar13 + 0x10;
          if (uVar16 <= uVar14) goto LAB_004f2ac4;
        }
        this_01 = *(StoreProductView **)(*(long *)(*(long *)(this + 0x58) + 0x140) + lVar13);
        if (this_01 == (StoreProductView *)0x0) goto LAB_004f2ac4;
        if ((this[0xd1] == (StoreViewController)0x0) &&
           (pSVar8 = (StoreViewController *)
                     std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0xa0),psVar1),
           this + 0xa8 == pSVar8)) {
          pGVar12 = *(GUIButton **)(this_01 + 0x100);
          FUN_00666bb8(&local_78,&DAT_0068f6a7,auStack_70);
          GUIButton::SetTitle(pGVar12,(string *)&local_78);
          if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
            piVar10 = (int *)(local_78 + -8);
            do {
              iVar6 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 < 1) {
              operator_delete((undefined8 *)(local_78 + -0x18));
            }
          }
          StoreProductView::SetBuyButtonEnabled(this_01,false);
          break;
        }
        this_00 = (StoreController *)StoreController::SharedController();
        uVar16 = StoreController::IsProductUnlockedCheck(this_00,param_1);
        if ((uVar16 & 1) != 0) {
          StoreProductView::SetBuyButtonEnabled(this_01,false);
          pGVar12 = *(GUIButton **)(this_01 + 0x100);
          FUN_00666bb8(&local_78,"Owned",auStack_70);
          GUIButton::SetTitle(pGVar12,(string *)&local_78);
          if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
            piVar10 = (int *)(local_78 + -8);
            do {
              iVar6 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 < 1) {
              operator_delete((undefined8 *)(local_78 + -0x18));
            }
          }
          break;
        }
        plVar2 = (long *)(*(long *)(this + 0x88) + uVar15 * 0x10);
        lVar11 = *plVar2;
        plVar2 = (long *)plVar2[1];
        if (plVar2 != (long *)0x0) {
          plVar2[1] = plVar2[1] + 1;
        }
        if (lVar11 == 0) {
          if (this[0xd0] == (StoreViewController)0x0) {
            StoreProductView::SetBuyButtonEnabled(this_01,false);
            pGVar12 = *(GUIButton **)(this_01 + 0x100);
            FUN_00666bb8(&local_78,&DAT_0068f6a7,auStack_70);
            GUIButton::SetTitle(pGVar12,(string *)&local_78);
            puVar9 = (undefined8 *)(local_78 + -0x18);
            if (puVar9 == &DAT_007fd2e0) goto joined_r0x004f2f58;
            piVar10 = (int *)(local_78 + -8);
                    // try { // try from 004f2f8c to 005f2fb3 has its CatchHandler @ 004f2f5c
            do {
              iVar6 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          else {
            StoreProductView::SetBuyButtonEnabled(this_01,false);
            pGVar12 = *(GUIButton **)(this_01 + 0x100);
            FUN_00666bb8(&local_78,"Unavailable",auStack_70);
            GUIButton::SetTitle(pGVar12,(string *)&local_78);
            puVar9 = (undefined8 *)(local_78 + -0x18);
            if (puVar9 == &DAT_007fd2e0) goto joined_r0x004f2f58;
            piVar10 = (int *)(local_78 + -8);
            do {
              iVar6 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
                    // catch() { ... } // from try @ 004f2f78 with catch @ 004f2fb0
          if (iVar6 < 1) {
            operator_delete(puVar9);
          }
        }
        else {
          StoreProductView::SetBuyButtonEnabled(this_01,true);
          pGVar12 = *(GUIButton **)(this_01 + 0x100);
          lVar11 = lVar11 + 8;
          FUN_0066a528(&local_80,lVar11);
          FUN_0066a528(&local_78,&local_80);
          FUN_006677d4(&local_78," - Details",10);
          GUIButton::SetTitle(pGVar12,(string *)&local_78);
          if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
            piVar10 = (int *)(local_78 + -8);
            do {
              iVar6 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 < 1) {
              operator_delete((undefined8 *)(local_78 + -0x18));
            }
          }
          if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
            piVar10 = (int *)(local_80 + -8);
            do {
              iVar6 = *piVar10;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar4) {
                *piVar10 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar6 < 1) {
              operator_delete((undefined8 *)(local_80 + -0x18));
            }
          }
          GUIButton::titleLabel(*(GUIButton **)(this_01 + 0x100));
          GUILabel::TextSize();
          pGVar12 = *(GUIButton **)(this_01 + 0x100);
          if (*(float *)(pGVar12 + 0x8c) + -10.0 < local_88) {
            FUN_0066a528(&local_80,lVar11);
            FUN_0066a528(&local_78,&local_80);
            FUN_006677d4(&local_78," - Info",7);
            GUIButton::SetTitle(pGVar12,(string *)&local_78);
            if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
              piVar10 = (int *)(local_78 + -8);
              do {
                iVar6 = *piVar10;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar4) {
                  *piVar10 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar6 < 1) {
                    // try { // try from 004f2f78 to 005f2f8b has its CatchHandler @ 004f2fb0
                operator_delete((undefined8 *)(local_78 + -0x18));
              }
            }
            if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
              piVar10 = (int *)(local_80 + -8);
              do {
                iVar6 = *piVar10;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
                if (bVar4) {
                  *piVar10 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar6 < 1) {
                operator_delete((undefined8 *)(local_80 + -0x18));
              }
            }
          }
        }
joined_r0x004f2f58:
        if ((plVar2 != (long *)0x0) &&
           (lVar11 = plVar2[1], plVar2[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          lVar11 = plVar2[2];
          plVar2[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
        break;
      }
LAB_004f2ac4:
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 004f2a74 with catch @ 004f2af8
  return;
}



// WARNING: Removing unreachable block (ram,0x004f3878)


// Caver::StoreViewController::ProductViewForProduct(std::string const&)
// source: libswordigo_v1.4.12.so.c:408764-408794 (impl)
undefined8 __thiscall
Caver::StoreViewController::ProductViewForProduct(StoreViewController *this,string *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  void *__s1;
  void *__s2;
  size_t __n;
  long lVar4;
  ulong uVar5;
  
  lVar1 = *(long *)(this + 0x70);
  lVar2 = *(long *)(this + 0x78) - lVar1;
  if (lVar2 != 0) {
    __s2 = *(void **)param_1;
    lVar4 = 0;
    uVar5 = 0;
    __n = *(size_t *)((long)__s2 + -0x18);
    do {
      __s1 = *(void **)(lVar1 + uVar5 * 8);
      if ((*(size_t *)((long)__s1 + -0x18) == __n) && (iVar3 = memcmp(__s1,__s2,__n), iVar3 == 0)) {
        return *(undefined8 *)(*(long *)(*(long *)(this + 0x58) + 0x140) + lVar4);
      }
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(lVar2 >> 3));
  }
  return 0;
}


// Caver::StoreViewController::Update(float)
// source: libswordigo_v1.4.12.so.c:408804-408946 (impl)
// address: 0x002b96dd
void __thiscall Caver::StoreViewController::Update(StoreViewController *this,float param_1)

{
  StoreViewController SVar1;
  int iVar2;
  StoreViewController SVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  byte bVar7;
  long *plVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  StripeView *this_00;
  long lVar12;
  ulong uVar13;
  long local_68;
  long local_60;
  long local_58 [2];
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  plVar8 = (long *)StoreController::SharedController();
  bVar7 = (**(code **)(*plVar8 + 0x50))();
  SVar3 = this[0xd0];
  SVar1 = (StoreViewController)(bVar7 & 1);
  this[0xd1] = SVar1;
  if ((SVar1 == this[0xd3]) && (SVar3 == this[0xd2])) goto LAB_004f3ed0;
  this[0xd2] = SVar3;
  this[0xd3] = SVar1;
  this_00 = *(StripeView **)(*(long *)(this + 0x58) + 0x110);
  if (SVar3 == (StoreViewController)0x0) {
    plVar8 = (long *)StoreController::SharedController();
    (**(code **)(*plVar8 + 0x10))(&local_68);
    FUN_0035a030(&local_60,"Connecting to ",&local_68);
    FUN_0066a528(local_58,&local_60);
    FUN_006677d4(local_58," Store...",9);
    StripeView::SetTitle(this_00,(string *)local_58);
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_58[0] + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_60 + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_60 + -0x18));
      }
    }
    puVar9 = (undefined8 *)(local_68 + -0x18);
    if (puVar9 != &DAT_007fd2e0) {
      piVar10 = (int *)(local_68 + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      goto joined_r0x004f3f9c;
    }
  }
  else if (SVar1 == (StoreViewController)0x0) {
    FUN_00666bb8(local_58,"Checking your purchases...",&local_68);
    StripeView::SetTitle(this_00,(string *)local_58);
    puVar9 = (undefined8 *)(local_58[0] + -0x18);
    if (puVar9 != &DAT_007fd2e0) {
      piVar10 = (int *)(local_58[0] + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      goto joined_r0x004f3f9c;
    }
  }
  else {
    FUN_00666bb8(local_58,&DAT_0068fbeb,&local_68);
    StripeView::SetTitle(this_00,(string *)local_58);
    puVar9 = (undefined8 *)(local_58[0] + -0x18);
    if (puVar9 != &DAT_007fd2e0) {
      piVar10 = (int *)(local_58[0] + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
joined_r0x004f3f9c:
      if (iVar2 < 1) {
        operator_delete(puVar9);
      }
    }
  }
  lVar11 = *(long *)(this + 0x70);
  if (*(long *)(this + 0x78) != lVar11) {
    lVar12 = 0;
    uVar13 = 0;
    do {
      UpdateProductBuyButton(this,(string *)(lVar11 + lVar12));
      lVar11 = *(long *)(this + 0x70);
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 8;
    } while (uVar13 < (ulong)(*(long *)(this + 0x78) - lVar11 >> 3));
  }
LAB_004f3ed0:
  GUIViewController::Update(param_1);
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::StoreViewController::PurchaseProduct(boost::shared_ptr<Caver::StoreProduct> const&)
// source: libswordigo_v1.4.12.so.c:409226-409279 (impl)
// address: 0x002b9ab1
void __thiscall
Caver::StoreViewController::PurchaseProduct(StoreViewController *this,shared_ptr *param_1)

{
  long lVar1;
  long *plVar2;
  PurchaseViewController *this_00;
  code *pcVar3;
  long lVar4;
  PurchaseViewController *local_58;
  long *local_50;
  PurchaseViewController *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = operator_new(0x80);
  PurchaseViewController::PurchaseViewController(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
  *(StoreViewController **)(local_48 + 0x48) = this + 0x48;
  PurchaseViewController::SetProduct(local_48,param_1);
  pcVar3 = *(code **)(*(long *)this + 0x50);
  local_58 = local_48;
  local_50 = local_40;
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  (*pcVar3)(this,&local_58);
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


// Caver::StoreViewController::PurchaseViewControllerDidPurchaseProduct(Caver::PurchaseViewController*)
// source: libswordigo_v1.4.12.so.c:409312-409408 (impl)
// address: 0x002b9ba5
void __thiscall
Caver::StoreViewController::PurchaseViewControllerDidPurchaseProduct
          (StoreViewController *this,PurchaseViewController *param_1)

{
  int iVar1;
  string *psVar2;
  string *psVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  long *plVar11;
  code *pcVar12;
  long local_68 [2];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  plVar11 = *(long **)(this + 0x50);
  if (plVar11 != (long *)0x0) {
    pcVar12 = *(code **)(*plVar11 + 8);
    uVar7 = *(undefined8 *)(param_1 + 0x68);
    plVar10 = *(long **)(param_1 + 0x70);
    if (plVar10 != (long *)0x0) {
      plVar10[1] = plVar10[1] + 1;
    }
    FUN_0066a528(local_68,uVar7);
    (*pcVar12)(plVar11,this,local_68);
    if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
      piVar9 = (int *)(local_68[0] + -8);
      do {
        iVar1 = *piVar9;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_68[0] + -0x18));
      }
    }
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  plVar11 = *(long **)(param_1 + 0x70);
  uVar7 = *(undefined8 *)(param_1 + 0x68);
  if (plVar11 != (long *)0x0) {
    plVar11[1] = plVar11[1] + 1;
  }
  FUN_0066a528(local_68,uVar7);
  std::set<>::insert((set<> *)(this + 0xa0),(string *)local_68);
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  psVar3 = *(string **)(this + 0x78);
  for (psVar2 = *(string **)(this + 0x70); psVar2 != psVar3; psVar2 = psVar2 + 8) {
    UpdateProductBuyButton(this,psVar2);
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::StoreViewController::PurchaseViewControllerDidPurchaseProduct(Caver::PurchaseViewController*)
// source: libswordigo_v1.4.12.so.c:409415-409422 (impl)
// address: 0x002b9ba5
void __thiscall
Caver::StoreViewController::PurchaseViewControllerDidPurchaseProduct
          (StoreViewController *this,PurchaseViewController *param_1)

{
  PurchaseViewControllerDidPurchaseProduct(this + -0x48,param_1);
  return;
}


// Caver::StoreViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:409428-409437 (impl)
// address: 0x002b9caf
void __thiscall Caver::StoreViewController::ViewDidAppear(StoreViewController *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x58) + 0xf0))();
  *(undefined4 *)(lVar1 + 0x1dc) = 0x3f6b851f;
  StoreView::AnimateIn();
  return;
}


// Caver::StoreViewController::SuspendView()
// source: libswordigo_v1.4.12.so.c:409443-409447 (impl)
// address: 0x002b9cd3
void Caver::StoreViewController::SuspendView(void)

{
  return;
}


// Caver::StoreViewController::ResumeView()
// source: libswordigo_v1.4.12.so.c:409453-409457 (impl)
// address: 0x002b9cd5
void Caver::StoreViewController::ResumeView(void)

{
  return;
}


// Caver::StoreViewController::UnloadView()
// source: libswordigo_v1.4.12.so.c:409463-409467 (impl)
// address: 0x002b9cd7
void Caver::StoreViewController::UnloadView(void)

{
  return;
}


