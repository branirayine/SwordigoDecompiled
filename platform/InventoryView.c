// Caver::InventoryView::InventoryView()
// source: libswordigo_v1.4.12.so.c:422268-422329 (impl)
// address: 0x002c308d
void __thiscall Caver::InventoryView::InventoryView(InventoryView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // try { // try from 0050ed10 to 0060ed1b has its CatchHandler @ 0050ecd0
                    // catch() { ... } // from try @ 0050ed08 with catch @ 0050ed18
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined1 **)(this + 0xf0) = &DAT_007fd2f8;
  *(undefined ***)this = &PTR_TouchBegan_007d1fd0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined ***)(this + 0x108) = &PTR_MenuItemSlotSelected_007d2178;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined **)(this + 0x100) = &DAT_007d2160;
  *(undefined ***)(this + 0xf8) = &PTR_InventoryItemPanelTrinketChanged_007d2140;
  this[0x178] = (InventoryView)0x0;
  FUN_00666bb8(local_48,"INVENTORY",auStack_50);
  FUN_0066a6a8(this + 0xf0,local_48);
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
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00510918)


// Caver::InventoryView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:422343-423457 (impl)
// address: 0x002c3241
void __thiscall Caver::InventoryView::InitWithGameState(InventoryView *this,shared_ptr *param_1)

{
  Rectangle *pRVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  InventoryItemPanel *pIVar9;
  GUIFrameView *pGVar10;
  string *psVar11;
  GUIView *pGVar12;
  GUILabel *pGVar13;
  FontLibrary *this_00;
  GUIView *this_01;
  ulong uVar14;
  InventoryTrinketSlot *pIVar15;
  Rectangle *pRVar16;
  intrusive_ptr *__n;
  long lVar17;
  shared_ptr *psVar18;
  long lVar19;
  code *pcVar20;
  int *piVar21;
  shared_ptr *psVar22;
  GUIView *pGVar23;
  GUIView *pGVar24;
  void *pvVar25;
  ulong uVar26;
  ulong uVar27;
  long *plVar28;
  long *plVar29;
  GUIButton *this_02;
  GUIControl *pGVar30;
  long lVar31;
  size_t *psVar32;
  long lVar33;
  float fVar34;
  undefined8 local_120;
  undefined8 uStack_118;
  long *local_110 [2];
  undefined8 local_100;
  long *plStack_f8;
  InventoryView *local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  long local_d0;
  InventoryView *local_c8 [6];
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  uVar2 = *(undefined8 *)param_1;
  lVar17 = *(long *)(param_1 + 8);
  if (lVar17 != 0) {
    *(long *)(lVar17 + 8) = *(long *)(lVar17 + 8) + 1;
  }
  plVar28 = *(long **)(this + 0x120);
  *(undefined8 *)(this + 0x118) = uVar2;
  *(long *)(this + 0x120) = lVar17;
  if ((plVar28 != (long *)0x0) && (lVar17 = plVar28[1], plVar28[1] = lVar17 + -1, lVar17 + -1 == 0))
  {
    (**(code **)(*plVar28 + 0x10))(plVar28);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  *(undefined4 *)(this + 0x128) = 3;
  puVar8 = operator_new__(0x38);
  *puVar8 = 3;
  puVar8[5] = 0;
  puVar8[6] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  puVar8[2] = 0;
  puVar8[1] = 0;
  psVar18 = *(shared_ptr **)(this + 0x130);
  *(undefined8 **)(this + 0x130) = puVar8 + 1;
  boost::checked_array_delete<>(psVar18);
  if (0 < *(int *)(this + 0x128)) {
    lVar31 = 0;
    lVar17 = 0;
    do {
      lVar33 = *(long *)(this + 0x130);
      pIVar9 = operator_new(0x170);
      InventoryItemPanel::InventoryItemPanel(pIVar9);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e0,pIVar9);
      plVar28 = (long *)(lVar33 + lVar31);
      lVar33 = *plVar28;
      *plVar28 = (long)local_e0;
      plVar29 = (long *)plVar28[1];
      plVar28[1] = (long)uStack_d8;
      if ((plVar29 != (long *)0x0) &&
         (lVar19 = plVar29[1], plVar29[1] = lVar19 + -1, lVar19 + -1 == 0)) {
        local_e0 = (undefined1 *)lVar33;
        uStack_d8 = (code *)plVar29;
        (**(code **)(*plVar29 + 0x10))(plVar29);
        lVar33 = plVar29[2];
        plVar29[2] = lVar33 + -1;
        if (lVar33 + -1 == 0) {
          (**(code **)(*plVar29 + 0x18))(plVar29);
        }
      }
      lVar33 = *(long *)(this + 0x130);
      local_e0 = *(undefined1 **)(lVar33 + lVar31);
      *(InventoryView **)((long)local_e0 + 0xf8) = this + 0xf8;
      pcVar20 = *(code **)(*(long *)this + 0x60);
      uStack_d8 = (code *)((long *)(lVar33 + lVar31))[1];
      if (uStack_d8 != (code *)0x0) {
        *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
      }
      (*pcVar20)(this,&local_e0);
      plVar28 = (long *)uStack_d8;
                    // try { // try from 0050f20c to 0060f20f has its CatchHandler @ 0050f4d4
                    // try { // try from 0050f210 to 0060f2ff has its CatchHandler @ 0050f038
      if ((uStack_d8 != (code *)0x0) &&
         (lVar33 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar33 + -1,
         lVar33 + -1 == 0)) {
        (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
        lVar33 = plVar28[2];
        plVar28[2] = lVar33 + -1;
        if (lVar33 + -1 == 0) {
          (**(code **)(*plVar28 + 0x18))(plVar28);
        }
      }
      lVar17 = lVar17 + 1;
      lVar31 = lVar31 + 0x10;
    } while (lVar17 < *(int *)(this + 0x128));
  }
  psVar18 = (shared_ptr *)(this + 0x118);
  InventoryItemPanel::Init((InventoryItemPanel *)**(undefined8 **)(this + 0x130),psVar18);
  pIVar9 = (InventoryItemPanel *)**(undefined8 **)(this + 0x130);
  CharacterState::HighestLevelItemOfType(&local_e0,*(long *)param_1 + 0x10,1);
  InventoryItemPanel::SetItem(pIVar9,(shared_ptr *)&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  local_e0 = *(undefined1 **)(*(long *)param_1 + 0x78);
  pIVar9 = (InventoryItemPanel *)**(undefined8 **)(this + 0x130);
  uStack_d8 = *(code **)(*(long *)param_1 + 0x80);
  if (uStack_d8 != (code *)0x0) {
                    // try { // try from 0050f300 to 0060f303 has its CatchHandler @ 0050f4d8
                    // try { // try from 0050f304 to 0060f3d7 has its CatchHandler @ 0050f038
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  InventoryItemPanel::SetTrinket(pIVar9,(shared_ptr *)&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  InventoryItemPanel::Init(*(InventoryItemPanel **)(*(long *)(this + 0x130) + 0x10),psVar18);
  pIVar9 = *(InventoryItemPanel **)(*(long *)(this + 0x130) + 0x10);
  CharacterState::HighestLevelItemOfType(&local_e0,*(long *)param_1 + 0x10,2);
  InventoryItemPanel::SetItem(pIVar9,(shared_ptr *)&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
                    // try { // try from 0050f3d8 to 0060f3db has its CatchHandler @ 0050f4dc
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
                    // try { // try from 0050f3dc to 0060f4ef has its CatchHandler @ 0050f038
  local_e0 = *(undefined1 **)(*(long *)param_1 + 0x88);
  pIVar9 = *(InventoryItemPanel **)(*(long *)(this + 0x130) + 0x10);
  uStack_d8 = *(code **)(*(long *)param_1 + 0x90);
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  InventoryItemPanel::SetTrinket(pIVar9,(shared_ptr *)&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  InventoryItemPanel::Init(*(InventoryItemPanel **)(*(long *)(this + 0x130) + 0x20),psVar18);
  local_e0 = *(undefined1 **)(*(long *)param_1 + 0x68);
  pIVar9 = *(InventoryItemPanel **)(*(long *)(this + 0x130) + 0x20);
  uStack_d8 = *(code **)(*(long *)param_1 + 0x70);
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  InventoryItemPanel::SetSkill(pIVar9,(shared_ptr *)&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
                    // catch() { ... } // from try @ 0050f20c with catch @ 0050f4d4
                    // catch() { ... } // from try @ 0050f300 with catch @ 0050f4d8
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
                    // catch() { ... } // from try @ 0050f3d8 with catch @ 0050f4dc
  local_e0 = *(undefined1 **)(*(long *)param_1 + 0x98);
  pIVar9 = *(InventoryItemPanel **)(*(long *)(this + 0x130) + 0x20);
  uStack_d8 = *(code **)(*(long *)param_1 + 0xa0);
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  InventoryItemPanel::SetTrinket(pIVar9,(shared_ptr *)&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  if (0 < *(int *)(this + 0x128)) {
    lVar17 = 0;
    do {
      lVar33 = *(long *)(*(long *)(*(long *)(this + 0x130) + lVar17 * 0x10) + 0x120);
      lVar31 = *(long *)(lVar33 + 0x100);
      plVar28 = *(long **)(lVar33 + 0x108);
      if (plVar28 != (long *)0x0) {
        plVar28[1] = plVar28[1] + 1;
      }
      if (lVar31 == 0) {
        bVar6 = false;
        if (plVar28 != (long *)0x0) goto LAB_0050f76c;
LAB_0050f79c:
        if (bVar6) {
LAB_0050f7a0:
          lVar33 = *(long *)(*(long *)(this + 0x130) + lVar17 * 0x10);
          lVar31 = *(long *)(lVar33 + 0x120);
          plVar28 = *(long **)(lVar33 + 0x128);
          if (plVar28 == (long *)0x0) {
            *(undefined1 *)(lVar31 + 0x278) = 1;
          }
          else {
            lVar33 = plVar28[1];
            *(undefined1 *)(lVar31 + 0x278) = 1;
            plVar28[1] = lVar33;
            if (lVar33 == 0) {
              (**(code **)(*plVar28 + 0x10))(plVar28);
              lVar31 = plVar28[2];
              plVar28[2] = lVar31 + -1;
              if (lVar31 + -1 == 0) {
                (**(code **)(*plVar28 + 0x18))(plVar28);
              }
            }
          }
          lVar31 = *(long *)psVar18;
          FUN_00666bb8(&local_e0,&DAT_0068fbeb,local_110);
          FUN_0066a6a8(lVar31 + 0x1a0,&local_e0);
          if ((undefined8 *)((long)local_e0 + -0x18) != &DAT_007fd2e0) {
            piVar21 = (int *)((long)local_e0 + -8);
            do {
              iVar7 = *piVar21;
              cVar3 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar21,0x10);
              if (bVar6) {
                *piVar21 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 < 1) {
              operator_delete((undefined8 *)((long)local_e0 + -0x18));
            }
          }
        }
      }
      else {
        if (plVar28 != (long *)0x0) {
          plVar28[1] = plVar28[1] + 1;
        }
        FUN_0066a528(&local_e0,lVar31 + 8);
        FUN_0066a528(&local_100,*(long *)psVar18 + 0x1a0);
        pvVar25 = local_100;
        psVar32 = (size_t *)((long)local_100 + -0x18);
        if (*(size_t *)((long)local_e0 + -0x18) == *psVar32) {
          iVar7 = memcmp(local_e0,local_100,*(size_t *)((long)local_e0 + -0x18));
          bVar6 = iVar7 == 0;
        }
        else {
          bVar6 = false;
        }
        if (psVar32 != &DAT_007fd2e0) {
          piVar21 = (int *)((long)pvVar25 + -8);
          do {
            iVar7 = *piVar21;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar21,0x10);
            if (bVar4) {
              *piVar21 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete(psVar32);
          }
        }
        if ((undefined8 *)((long)local_e0 + -0x18) != &DAT_007fd2e0) {
          piVar21 = (int *)((long)local_e0 + -8);
          do {
            iVar7 = *piVar21;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar21,0x10);
            if (bVar4) {
              *piVar21 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete((undefined8 *)((long)local_e0 + -0x18));
          }
        }
        if ((plVar28 != (long *)0x0) &&
           (lVar31 = plVar28[1], plVar28[1] = lVar31 + -1, lVar31 + -1 == 0)) {
          (**(code **)(*plVar28 + 0x10))(plVar28);
          lVar31 = plVar28[2];
          plVar28[2] = lVar31 + -1;
          if (lVar31 + -1 == 0) {
            (**(code **)(*plVar28 + 0x18))(plVar28);
          }
        }
        if (plVar28 == (long *)0x0) goto LAB_0050f79c;
LAB_0050f76c:
        lVar31 = plVar28[1];
        plVar28[1] = lVar31 + -1;
        if (lVar31 + -1 != 0) goto LAB_0050f79c;
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar31 = plVar28[2];
        plVar28[2] = lVar31 + -1;
        if (lVar31 + -1 != 0) goto LAB_0050f79c;
        (**(code **)(*plVar28 + 0x18))(plVar28);
        if (bVar6) goto LAB_0050f7a0;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 < *(int *)(this + 0x128));
  }
  pGVar10 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e0,pGVar10);
  plVar28 = *(long **)(this + 0x138);
  plVar29 = *(long **)(this + 0x140);
  *(undefined1 **)(this + 0x138) = local_e0;
  *(code **)(this + 0x140) = uStack_d8;
  local_e0 = (undefined1 *)plVar28;
  uStack_d8 = (code *)plVar29;
                    // catch() { ... } // from try @ 0050f8b0 with catch @ 0050f880
  if ((plVar29 != (long *)0x0) && (lVar17 = plVar29[1], plVar29[1] = lVar17 + -1, lVar17 + -1 == 0))
  {
    (**(code **)(*plVar29 + 0x10))(plVar29);
    lVar17 = plVar29[2];
                    // try { // try from 0050f89c to 0060f8af has its CatchHandler @ 0050f8d4
    plVar29[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
                    // try { // try from 0050f8b0 to 0060f8d7 has its CatchHandler @ 0050f880
      (**(code **)(*plVar29 + 0x18))(plVar29);
    }
  }
  pGVar10 = *(GUIFrameView **)(this + 0x138);
  psVar11 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 0050f89c with catch @ 0050f8d4
  FUN_00666bb8(&local_100,"ui_menu_stripe",&local_120);
  TextureLibrary::TextureForName(psVar11,false);
  GUIFrameView::SetFrameTexture(pGVar10,(intrusive_ptr *)&local_e0,true);
  if (((long *)local_e0 != (long *)0x0) &&
     (iVar7 = (int)*(long *)((long)local_e0 + 8) + -1, *(int *)((long)local_e0 + 8) = iVar7,
     iVar7 == 0)) {
    (**(code **)(*(long *)local_e0 + 8))();
  }
                    // catch() { ... } // from try @ 0050f978 with catch @ 0050f928
  if ((undefined8 *)((long)local_100 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_100 + -8);
    do {
      iVar7 = *piVar21;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar6) {
        *piVar21 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)((long)local_100 + -0x18));
    }
  }
  pGVar12 = *(GUIView **)(this + 0x138);
  plVar28 = *(long **)(pGVar12 + 0x100);
  if (plVar28 != (long *)0x0) {
    *(int *)(plVar28 + 1) = (int)plVar28[1] + 1;
  }
  local_e0 = *(undefined1 **)(pGVar12 + 0x74);
  uStack_d8 = *(code **)((long)plVar28 + 0x54);
                    // try { // try from 0050f95c to 0060f95f has its CatchHandler @ 0050f96c
  GUIView::SetFrame(pGVar12,(Rectangle *)&local_e0);
  iVar7 = (int)plVar28[1] + -1;
                    // catch() { ... } // from try @ 0050f95c with catch @ 0050f96c
  *(int *)(plVar28 + 1) = iVar7;
                    // try { // try from 0050f970 to 0060f977 has its CatchHandler @ 0050f980
  if (iVar7 == 0) {
                    // try { // try from 0050f978 to 0060f983 has its CatchHandler @ 0050f928
                    // catch() { ... } // from try @ 0050f970 with catch @ 0050f980
    (**(code **)(*plVar28 + 8))(plVar28);
  }
                    // try { // try from 0050f984 to 0060f9f3 has its CatchHandler @ 0050f984
                    // catch() { ... } // from try @ 0050f984 with catch @ 0050f984
                    // catch() { ... } // from try @ 0050fa10 with catch @ 0050f984
                    // catch() { ... } // from try @ 0050fa80 with catch @ 0050f984
                    // catch() { ... } // from try @ 0050fb28 with catch @ 0050f984
                    // catch() { ... } // from try @ 0050fb9c with catch @ 0050f984
  local_e0 = *(undefined1 **)(this + 0x138);
  pcVar20 = *(code **)(*(long *)this + 0x60);
  uStack_d8 = *(code **)(this + 0x140);
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  (*pcVar20)(this,&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
                    // try { // try from 0050f9f4 to 0060fa0f has its CatchHandler @ 0050fb90
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  pGVar13 = operator_new(0x150);
  GUILabel::GUILabel(pGVar13);
                    // try { // try from 0050fa10 to 0060fa7b has its CatchHandler @ 0050f984
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_e0,pGVar13);
  lVar17 = *(long *)(this + 0x148);
  plVar28 = *(long **)(this + 0x150);
  *(undefined1 **)(this + 0x148) = local_e0;
  *(code **)(this + 0x150) = uStack_d8;
  local_e0 = (undefined1 *)lVar17;
  uStack_d8 = (code *)plVar28;
  if ((plVar28 != (long *)0x0) && (lVar17 = plVar28[1], plVar28[1] = lVar17 + -1, lVar17 + -1 == 0))
  {
    (**(code **)(*plVar28 + 0x10))(plVar28);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  pGVar13 = *(GUILabel **)(this + 0x148);
                    // try { // try from 0050fa7c to 0060fa7f has its CatchHandler @ 0050fb7c
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
                    // try { // try from 0050fa80 to 0060fb23 has its CatchHandler @ 0050f984
  FontLibrary::DefaultFont(this_00);
  if (local_e0 != (undefined1 *)*(long *)(pGVar13 + 0xf0)) {
    if (uStack_d8 != (code *)0x0) {
      *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
    }
    plVar28 = *(long **)(pGVar13 + 0xf8);
    *(undefined1 **)(pGVar13 + 0xf0) = local_e0;
    *(code **)(pGVar13 + 0xf8) = uStack_d8;
    if ((plVar28 != (long *)0x0) &&
       (lVar17 = plVar28[1], plVar28[1] = lVar17 + -1, lVar17 + -1 == 0)) {
      (**(code **)(*plVar28 + 0x10))(plVar28);
      lVar17 = plVar28[2];
      plVar28[2] = lVar17 + -1;
      if (lVar17 + -1 == 0) {
        (**(code **)(*plVar28 + 0x18))(plVar28);
      }
    }
    GUILabel::UpdateText(pGVar13);
  }
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
                    // try { // try from 0050fb24 to 0060fb27 has its CatchHandler @ 0050fb78
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
                    // try { // try from 0050fb28 to 0060fb93 has its CatchHandler @ 0050f984
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  pGVar13 = *(GUILabel **)(this + 0x148);
                    // catch() { ... } // from try @ 0050fb24 with catch @ 0050fb78
  if ((((pGVar13[0x108] != (GUILabel)0xff) || (pGVar13[0x109] != (GUILabel)0xff)) ||
      (pGVar13[0x10a] != (GUILabel)0xff)) || (pGVar13[0x10b] != (GUILabel)0xff)) {
                    // catch() { ... } // from try @ 0050fa7c with catch @ 0050fb7c
    plVar28 = *(long **)(pGVar13 + 0x118);
    *(undefined4 *)(pGVar13 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar13 + 0x110) = 0;
    *(undefined8 *)(pGVar13 + 0x118) = 0;
                    // catch() { ... } // from try @ 0050f9f4 with catch @ 0050fb90
                    // try { // try from 0050fb94 to 0060fb9b has its CatchHandler @ 0050fba4
                    // try { // try from 0050fb9c to 0060fba7 has its CatchHandler @ 0050f984
    if ((plVar28 != (long *)0x0) &&
       (lVar17 = plVar28[1], plVar28[1] = lVar17 + -1, lVar17 + -1 == 0)) {
                    // catch() { ... } // from try @ 0050fb94 with catch @ 0050fba4
                    // catch() { ... } // from try @ 0050fc04 with catch @ 0050fba8
                    // catch() { ... } // from try @ 0050fc20 with catch @ 0050fba8
      (**(code **)(*plVar28 + 0x10))(plVar28);
      lVar17 = plVar28[2];
      plVar28[2] = lVar17 + -1;
      if (lVar17 + -1 == 0) {
        (**(code **)(*plVar28 + 0x18))(plVar28);
      }
    }
    GUILabel::UpdateText(pGVar13);
    pGVar13 = *(GUILabel **)(this + 0x148);
  }
  pGVar13[0x140] = (GUILabel)0x1;
                    // try { // try from 0050fbec to 0060fc03 has its CatchHandler @ 0050fc14
  *(undefined4 *)(pGVar13 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar13 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar13);
                    // try { // try from 0050fc04 to 0060fc17 has its CatchHandler @ 0050fba8
  pGVar13 = *(GUILabel **)(this + 0x148);
  *(undefined4 *)(pGVar13 + 0x130) = 0;
  GUILabel::UpdateBounds(pGVar13);
  plVar28 = *(long **)(this + 0x138);
                    // catch() { ... } // from try @ 0050fbec with catch @ 0050fc14
  local_e0 = *(undefined1 **)(this + 0x148);
                    // try { // try from 0050fc18 to 0060fc1f has its CatchHandler @ 0050fc28
  pcVar20 = *(code **)(*plVar28 + 0x60);
                    // try { // try from 0050fc20 to 0060fc2b has its CatchHandler @ 0050fba8
  uStack_d8 = *(code **)(this + 0x150);
                    // catch() { ... } // from try @ 0050fc18 with catch @ 0050fc28
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  (*pcVar20)(plVar28,&local_e0);
  plVar28 = (long *)uStack_d8;
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
                    // catch() { ... } // from try @ 0050fd0c with catch @ 0050fc8c
  pGVar13 = *(GUILabel **)(this + 0x148);
  FUN_00666bb8(&local_e0,"Trinkets",local_110);
  pvVar25 = local_e0;
  psVar32 = (size_t *)((long)local_e0 + -0x18);
  __n = (intrusive_ptr *)*psVar32;
  if ((__n != *(intrusive_ptr **)((long)*(void **)(pGVar13 + 0x100) + -0x18)) ||
     (iVar7 = memcmp(local_e0,*(void **)(pGVar13 + 0x100),(size_t)__n), iVar7 != 0)) {
                    // try { // try from 0050fcd0 to 0060fce7 has its CatchHandler @ 0050fd00
    FUN_0066a6a8(pGVar13 + 0x100,&local_e0);
    GUILabel::UpdateText(pGVar13);
    psVar32 = (size_t *)((long)local_e0 + -0x18);
    pvVar25 = local_e0;
  }
                    // try { // try from 0050fce8 to 0060fcef has its CatchHandler @ 0050fd14
  if (psVar32 != &DAT_007fd2e0) {
    piVar21 = (int *)((long)pvVar25 + -8);
    do {
      iVar7 = *piVar21;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar6) {
        *piVar21 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(psVar32);
    }
  }
                    // catch() { ... } // from try @ 0050fcd0 with catch @ 0050fd00
                    // try { // try from 0050fd04 to 0060fd0b has its CatchHandler @ 0050fd10
                    // try { // try from 0050fd0c to 0060fd27 has its CatchHandler @ 0050fc8c
                    // catch() { ... } // from try @ 0050fd04 with catch @ 0050fd10
  fVar34 = *(float *)(*(long *)(*(GUIView **)(this + 0x148) + 0xf0) + 0x48);
                    // catch() { ... } // from try @ 0050fce8 with catch @ 0050fd14
  local_e0 = (undefined1 *)
             CONCAT44((int)(((*(float *)(*(long *)(this + 0x138) + 0x88) +
                             *(float *)(*(long *)(this + 0x138) + 0x90) * 0.5) - fVar34 * 0.5) + 1.0
                           ),0x42f00000);
  uStack_d8 = (code *)CONCAT44(fVar34,0x42c80000);
  GUIView::SetFrame(*(GUIView **)(this + 0x148),(Rectangle *)&local_e0);
  local_100 = (code *)0x0;
  local_110[0] = (long *)0x0;
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_100,(intrusive_ptr *)local_110,__n);
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  plVar28 = *(long **)(this + 0x170);
  *(undefined1 **)(this + 0x168) = local_e0;
  *(code **)(this + 0x170) = uStack_d8;
  if ((plVar28 != (long *)0x0) && (lVar17 = plVar28[1], plVar28[1] = lVar17 + -1, lVar17 + -1 == 0))
  {
    (**(code **)(*plVar28 + 0x10))(plVar28);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  plVar28 = (long *)uStack_d8;
                    // try { // try from 0050fdc4 to 0060ff43 has its CatchHandler @ 0050fdc4
                    // catch() { ... } // from try @ 0050fdc4 with catch @ 0050fdc4
                    // catch() { ... } // from try @ 0050ff48 with catch @ 0050fdc4
                    // catch() { ... } // from try @ 005100dc with catch @ 0050fdc4
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  if ((local_110[0] != (long *)0x0) &&
     (iVar7 = (int)local_110[0][1] + -1, *(int *)(local_110[0] + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*local_110[0] + 8))();
  }
  if ((local_100 != (code *)0x0) &&
     (iVar7 = (int)*(long *)((long)local_100 + 8) + -1, *(int *)((long)local_100 + 8) = iVar7,
     iVar7 == 0)) {
    (**(code **)(*(long *)local_100 + 8))();
  }
  this_02 = *(GUIButton **)(this + 0x168);
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_100,"ui_button_help",&local_120);
  TextureLibrary::TextureForName(psVar11,false);
  GUIButton::SetImage(this_02,(intrusive_ptr *)&local_e0);
  if (((long *)local_e0 != (long *)0x0) &&
     (iVar7 = (int)*(long *)((long)local_e0 + 8) + -1, *(int *)((long)local_e0 + 8) = iVar7,
     iVar7 == 0)) {
    (**(code **)(*(long *)local_e0 + 8))();
  }
  if ((long *)((long)local_100 + -0x18) != &DAT_007fd2e0) {
    plVar28 = (long *)((long)local_100 + -8);
    do {
      lVar17 = *plVar28;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar28,0x10);
      if (bVar6) {
        *(int *)plVar28 = (int)lVar17 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar17 < 1) {
      operator_delete((long *)((long)local_100 + -0x18));
    }
  }
  this_01 = *(GUIView **)(this + 0x168);
  uStack_d8 = (code *)0x0;
  local_e0 = (undefined1 *)0x3f4ccccd;
  local_c8[0] = (InventoryView *)0x0;
  local_d0 = 0x3f4ccccd00000000;
  local_c8[2] = (InventoryView *)0x3f4ccccd;
  local_c8[1] = (InventoryView *)0x0;
  pGVar12 = this_01 + 0x198;
  pGVar24 = pGVar12;
  if (pGVar12 <= this_01 + 0x15c) {
    pGVar24 = this_01 + 0x15c;
  }
  uVar14 = ((ulong)(pGVar24 + (-0x159 - (long)this_01)) >> 2) + 1;
  local_c8[4] = (InventoryView *)0x3f80000000000000;
  local_c8[3] = (InventoryView *)0x0;
  if (uVar14 < 8) {
    pGVar23 = this_01 + 0x158;
    puVar8 = &local_e0;
  }
  else {
    uVar26 = uVar14 & 0x7ffffffffffffff8;
    puVar8 = (undefined8 *)((long)&local_e0 + uVar26 * 4);
    pGVar24 = this_01 + 0x168;
                    // try { // try from 0050ff44 to 0060ff47 has its CatchHandler @ 0051025c
    pGVar23 = this_01 + uVar26 * 4 + 0x158;
                    // try { // try from 0050ff48 to 006100d7 has its CatchHandler @ 0050fdc4
    plVar28 = &local_d0;
    uVar27 = uVar26;
    do {
      plVar29 = plVar28 + -1;
      lVar17 = plVar28[-2];
      lVar33 = plVar28[1];
      lVar31 = *plVar28;
      uVar27 = uVar27 - 8;
      plVar28 = plVar28 + 4;
      *(long *)(pGVar24 + -8) = *plVar29;
      *(long *)(pGVar24 + -0x10) = lVar17;
      *(long *)(pGVar24 + 8) = lVar33;
      *(long *)pGVar24 = lVar31;
      pGVar24 = pGVar24 + 0x20;
    } while (uVar27 != 0);
    if (uVar14 == uVar26) goto LAB_0050ff80;
  }
  do {
    pGVar24 = pGVar23 + 4;
    *(undefined4 *)pGVar23 = *(undefined4 *)puVar8;
    pGVar23 = pGVar24;
    puVar8 = (undefined8 *)((long)puVar8 + 4);
  } while (pGVar24 < pGVar12);
LAB_0050ff80:
  local_e0 = *(undefined1 **)(this_01 + 0x74);
  uStack_d8 = (code *)&DAT_4208000042080000;
  GUIView::SetFrame(this_01,(Rectangle *)&local_e0);
  lVar17 = *(long *)(this + 0x168);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar17 + 0x84),5.0);
  *(code **)(lVar17 + 0x9c) = uStack_d8;
  *(undefined1 **)(lVar17 + 0x94) = local_e0;
  pGVar12 = *(GUIView **)(this + 0x168);
  uStack_d8 = *(code **)(pGVar12 + 0x7c);
  local_e0 = (undefined1 *)
             CONCAT44((int)((*(float *)(*(long *)(this + 0x138) + 0x88) +
                            *(float *)(*(long *)(this + 0x138) + 0x90) * 0.5) -
                           *(float *)(pGVar12 + 0x80) * 0.5),0x43c80000);
  GUIView::SetFrame(pGVar12,(Rectangle *)&local_e0);
  pGVar30 = *(GUIControl **)(this + 0x168);
  local_e0 = (undefined1 *)0x0;
  plStack_f8 = (long *)0x0;
  local_100 = ButtonPressed;
  local_f0 = this;
  uVar14 = boost::detail::function::has_empty_target(&local_100);
  if ((uVar14 & 1) == 0) {
    local_c8[0] = local_f0;
    local_d0 = (long)plStack_f8;
    uStack_d8 = local_100;
    local_e0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_e0 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar30,this,&local_e0,0x40);
  if (((local_e0 != (undefined1 *)0x0) && (((ulong)local_e0 & 1) == 0)) &&
     (*(code **)((ulong)local_e0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_e0 & 0xfffffffffffffffe))(&uStack_d8,&uStack_d8,2);
  }
  plVar28 = *(long **)(this + 0x138);
  local_e0 = *(undefined1 **)(this + 0x168);
  pcVar20 = *(code **)(*plVar28 + 0x60);
  uStack_d8 = *(code **)(this + 0x170);
  if (uStack_d8 != (code *)0x0) {
    *(long *)((long)uStack_d8 + 8) = *(long *)((long)uStack_d8 + 8) + 1;
  }
  (*pcVar20)(plVar28,&local_e0);
  plVar28 = (long *)uStack_d8;
                    // try { // try from 005100d8 to 006100db has its CatchHandler @ 00510260
                    // try { // try from 005100dc to 00610273 has its CatchHandler @ 0050fdc4
  if ((uStack_d8 != (code *)0x0) &&
     (lVar17 = *(long *)((long)uStack_d8 + 8), *(long *)((long)uStack_d8 + 8) = lVar17 + -1,
     lVar17 + -1 == 0)) {
    (**(code **)(*(long *)uStack_d8 + 0x10))(uStack_d8);
    lVar17 = plVar28[2];
    plVar28[2] = lVar17 + -1;
    if (lVar17 + -1 == 0) {
      (**(code **)(*plVar28 + 0x18))(plVar28);
    }
  }
  *(undefined4 *)(this + 0x158) = 3;
  puVar8 = operator_new__(0x38);
  *puVar8 = 3;
  puVar8[5] = 0;
  puVar8[6] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  puVar8[2] = 0;
  puVar8[1] = 0;
  psVar22 = *(shared_ptr **)(this + 0x160);
  *(undefined8 **)(this + 0x160) = puVar8 + 1;
  boost::checked_array_delete<>(psVar22);
  FUN_00666bb8(&local_e0,"firetrinket",&local_100);
  FUN_00666bb8(&uStack_d8,0x68eb35,local_110);
  FUN_00666bb8(&local_d0,"shadowtrinket",&local_120);
  if (*(int *)(this + 0x158) < 1) {
    bVar6 = false;
  }
  else {
    lVar17 = 0;
    bVar6 = false;
    do {
      lVar31 = *(long *)(this + 0x160);
      pIVar15 = operator_new(0x160);
      InventoryTrinketSlot::InventoryTrinketSlot(pIVar15);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_100,pIVar15);
      puVar8 = (undefined8 *)(lVar31 + lVar17 * 0x10);
      pvVar25 = (void *)*puVar8;
      lVar31 = lVar31 + lVar17 * 0x10;
      *puVar8 = local_100;
      plVar28 = *(long **)(lVar31 + 8);
      *(long **)(lVar31 + 8) = plStack_f8;
      local_100 = pvVar25;
      plStack_f8 = plVar28;
      if ((plVar28 != (long *)0x0) &&
         (lVar31 = plVar28[1], plVar28[1] = lVar31 + -1, lVar31 + -1 == 0)) {
        (**(code **)(*plVar28 + 0x10))(plVar28);
        lVar31 = plVar28[2];
        plVar28[2] = lVar31 + -1;
        if (lVar31 + -1 == 0) {
          (**(code **)(*plVar28 + 0x18))(plVar28);
        }
      }
      lVar31 = lVar17 * 0x10;
      pIVar15 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar31);
      *(InventoryView **)(pIVar15 + 0xf8) = this + 0x100;
      InventoryTrinketSlot::Init(pIVar15,psVar18,0.8);
      uVar14 = CharacterState::HasItemWithName
                         ((CharacterState *)(*(long *)psVar18 + 0x10),(string *)(&local_e0 + lVar17)
                         );
      if ((uVar14 & 1) != 0) {
        pIVar15 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar31);
        GameData::ItemForName((string *)**(undefined8 **)(this + 0x118));
        InventoryTrinketSlot::SetTrinket(pIVar15,(shared_ptr *)&local_100);
        plVar28 = plStack_f8;
        if ((plStack_f8 != (long *)0x0) &&
           (lVar33 = plStack_f8[1], plStack_f8[1] = lVar33 + -1, lVar33 + -1 == 0)) {
          (**(code **)(*plStack_f8 + 0x10))(plStack_f8);
          lVar33 = plVar28[2];
          plVar28[2] = lVar33 + -1;
          if (lVar33 + -1 == 0) {
            (**(code **)(*plVar28 + 0x18))(plVar28);
          }
        }
                    // catch() { ... } // from try @ 005105e0 with catch @ 005105b0
        lVar19 = *(long *)(*(long *)(*(long *)(this + 0x160) + lVar31) + 0x110);
        lVar33 = *(long *)(lVar19 + 0x100);
        plVar28 = *(long **)(lVar19 + 0x108);
        if (plVar28 != (long *)0x0) {
                    // try { // try from 005105cc to 006105df has its CatchHandler @ 00510604
          plVar28[1] = plVar28[1] + 1;
        }
        if (lVar33 == 0) {
                    // catch() { ... } // from try @ 00510684 with catch @ 0051063c
          bVar6 = false;
        }
        else {
          if (plVar28 != (long *)0x0) {
                    // try { // try from 005105e0 to 00610607 has its CatchHandler @ 005105b0
            plVar28[1] = plVar28[1] + 1;
          }
          FUN_0066a528(&local_100,lVar33 + 8);
          FUN_0066a528(local_110,*(long *)psVar18 + 0x1a0);
          plVar29 = local_110[0];
                    // catch() { ... } // from try @ 005105cc with catch @ 00510604
          psVar32 = (size_t *)(local_110[0] + -3);
          if (*(size_t *)((long)local_100 + -0x18) == *psVar32) {
            iVar7 = memcmp(local_100,local_110[0],*(size_t *)((long)local_100 + -0x18));
            bVar6 = iVar7 == 0;
          }
          else {
            bVar6 = false;
          }
          if (psVar32 != &DAT_007fd2e0) {
            plVar29 = plVar29 + -1;
            do {
              lVar33 = *plVar29;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(plVar29,0x10);
              if (bVar4) {
                *(int *)plVar29 = (int)lVar33 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if ((int)lVar33 < 1) {
              operator_delete(psVar32);
            }
          }
          if ((undefined8 *)((long)local_100 + -0x18) != &DAT_007fd2e0) {
            piVar21 = (int *)((long)local_100 + -8);
            do {
              iVar7 = *piVar21;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar21,0x10);
              if (bVar4) {
                *piVar21 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 < 1) {
              operator_delete((undefined8 *)((long)local_100 + -0x18));
            }
          }
                    // catch() { ... } // from try @ 00510668 with catch @ 00510678
          if ((plVar28 != (long *)0x0) &&
             (lVar33 = plVar28[1], plVar28[1] = lVar33 + -1, lVar33 + -1 == 0)) {
                    // try { // try from 0051067c to 00610683 has its CatchHandler @ 0051068c
                    // try { // try from 00510684 to 0061068f has its CatchHandler @ 0051063c
            (**(code **)(*plVar28 + 0x10))(plVar28);
                    // catch() { ... } // from try @ 0051067c with catch @ 0051068c
            lVar33 = plVar28[2];
                    // try { // try from 00510690 to 006106ef has its CatchHandler @ 00510690
                    // catch() { ... } // from try @ 00510690 with catch @ 00510690
                    // catch() { ... } // from try @ 0051070c with catch @ 00510690
                    // catch() { ... } // from try @ 0051077c with catch @ 00510690
                    // catch() { ... } // from try @ 005107ec with catch @ 00510690
            plVar28[2] = lVar33 + -1;
            if (lVar33 + -1 == 0) {
              (**(code **)(*plVar28 + 0x18))(plVar28);
            }
          }
        }
        if ((plVar28 != (long *)0x0) &&
           (lVar33 = plVar28[1], plVar28[1] = lVar33 + -1, lVar33 + -1 == 0)) {
          (**(code **)(*plVar28 + 0x10))(plVar28);
          lVar33 = plVar28[2];
          plVar28[2] = lVar33 + -1;
          if (lVar33 + -1 == 0) {
            (**(code **)(*plVar28 + 0x18))(plVar28);
          }
        }
                    // try { // try from 005106f0 to 0061070b has its CatchHandler @ 005107e0
        if (bVar6) {
          lVar33 = *(long *)(*(long *)(*(long *)(this + 0x160) + lVar31) + 0x110);
          plVar28 = *(long **)(*(long *)(*(long *)(this + 0x160) + lVar31) + 0x118);
          if (plVar28 == (long *)0x0) {
            *(undefined1 *)(lVar33 + 0x278) = 1;
          }
          else {
            lVar19 = plVar28[1];
                    // try { // try from 0051070c to 00610777 has its CatchHandler @ 00510690
            *(undefined1 *)(lVar33 + 0x278) = 1;
            plVar28[1] = lVar19;
            if (lVar19 == 0) {
              (**(code **)(*plVar28 + 0x10))(plVar28);
              lVar33 = plVar28[2];
              plVar28[2] = lVar33 + -1;
              if (lVar33 + -1 == 0) {
                (**(code **)(*plVar28 + 0x18))(plVar28);
              }
            }
          }
          lVar33 = *(long *)psVar18;
          FUN_00666bb8(&local_100,&DAT_0068fbeb,&local_120);
          FUN_0066a6a8(lVar33 + 0x1a0,&local_100);
                    // try { // try from 00510778 to 0061077b has its CatchHandler @ 005107cc
                    // try { // try from 0051077c to 006107e3 has its CatchHandler @ 00510690
          if ((undefined8 *)((long)local_100 + -0x18) != &DAT_007fd2e0) {
            piVar21 = (int *)((long)local_100 + -8);
            do {
              iVar7 = *piVar21;
              cVar3 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(piVar21,0x10);
              if (bVar6) {
                *piVar21 = iVar7 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar7 < 1) {
              operator_delete((undefined8 *)((long)local_100 + -0x18));
            }
          }
        }
        bVar6 = true;
      }
      plVar28 = *(long **)(this + 0x138);
      puVar8 = (undefined8 *)(*(long *)(this + 0x160) + lVar17 * 0x10);
      local_100 = (code *)*puVar8;
      pcVar20 = *(code **)(*plVar28 + 0x60);
      plStack_f8 = (long *)puVar8[1];
      if (plStack_f8 != (long *)0x0) {
        plStack_f8[1] = plStack_f8[1] + 1;
      }
      (*pcVar20)(plVar28,&local_100);
      plVar28 = plStack_f8;
                    // catch() { ... } // from try @ 00510778 with catch @ 005107cc
      if ((plStack_f8 != (long *)0x0) &&
         (lVar33 = plStack_f8[1], plStack_f8[1] = lVar33 + -1, lVar33 + -1 == 0)) {
                    // catch() { ... } // from try @ 005106f0 with catch @ 005107e0
                    // try { // try from 005107e4 to 006107eb has its CatchHandler @ 005107f4
        (**(code **)(*plStack_f8 + 0x10))(plStack_f8);
                    // try { // try from 005107ec to 006107f7 has its CatchHandler @ 00510690
        lVar33 = plVar28[2];
                    // catch() { ... } // from try @ 005107e4 with catch @ 005107f4
        plVar28[2] = lVar33 + -1;
                    // catch() { ... } // from try @ 00510840 with catch @ 005107f8
                    // catch() { ... } // from try @ 0051085c with catch @ 005107f8
        if (lVar33 + -1 == 0) {
          (**(code **)(*plVar28 + 0x18))(plVar28);
        }
      }
      pGVar12 = *(GUIView **)(*(long *)(this + 0x160) + lVar31);
      plStack_f8 = *(long **)(pGVar12 + 0x7c);
                    // try { // try from 0051083c to 0061083f has its CatchHandler @ 00510850
                    // try { // try from 00510840 to 00610853 has its CatchHandler @ 005107f8
      local_100 = (code *)CONCAT44((int)((*(float *)(*(long *)(this + 0x138) + 0x88) +
                                         *(float *)(*(long *)(this + 0x138) + 0x90) * 0.5) -
                                        *(float *)(pGVar12 + 0x80) * 0.5),
                                   (float)(int)lVar17 * 55.0 + 205.0);
                    // catch() { ... } // from try @ 0051083c with catch @ 00510850
                    // try { // try from 00510854 to 0061085b has its CatchHandler @ 00510864
      GUIView::SetFrame(pGVar12,(Rectangle *)&local_100);
                    // try { // try from 0051085c to 00610867 has its CatchHandler @ 005107f8
      lVar33 = *(long *)(*(long *)(this + 0x160) + lVar31);
                    // catch() { ... } // from try @ 00510854 with catch @ 00510864
      Rectangle::RectangleByOutsetting((Rectangle *)(lVar33 + 0x84),10.0);
      *(long **)(lVar33 + 0x9c) = plStack_f8;
      *(code **)(lVar33 + 0x94) = local_100;
      pRVar16 = *(Rectangle **)(this + 0x138);
      pRVar1 = pRVar16 + 0x94;
      if (*(float *)(pRVar16 + 0x9c) <= 0.001) {
        pRVar1 = pRVar16 + 0x84;
      }
                    // catch() { ... } // from try @ 00510900 with catch @ 00510894
      plStack_f8 = *(long **)(pRVar1 + 8);
      local_100 = *(code **)pRVar1;
      lVar31 = *(long *)(*(long *)(this + 0x160) + lVar31);
      puVar8 = (undefined8 *)(lVar31 + 0x94);
      if (*(float *)(lVar31 + 0x9c) <= 0.001) {
        puVar8 = (undefined8 *)(lVar31 + 0x84);
      }
      uStack_118 = puVar8[1];
      local_120 = *puVar8;
      GUIView::ConvertRectFromView(pRVar16,(GUIView *)&local_120);
      Rectangle::ExpandToincludeRectangle((Rectangle *)&local_100,(Rectangle *)local_110);
                    // try { // try from 005108d8 to 006108db has its CatchHandler @ 005108f4
      lVar31 = *(long *)(this + 0x138);
                    // try { // try from 005108dc to 006108e3 has its CatchHandler @ 00510908
      lVar17 = lVar17 + 1;
      *(long **)(lVar31 + 0x9c) = plStack_f8;
      *(code **)(lVar31 + 0x94) = local_100;
    } while (lVar17 < *(int *)(this + 0x158));
  }
  UpdateTrinketHighlights(this);
  if (!bVar6) {
    *(undefined1 *)(*(long *)(this + 0x168) + 0xe4) = 1;
    *(undefined1 *)(*(long *)(this + 0x148) + 0xe4) = 1;
  }
  if ((undefined8 *)(local_d0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_d0 + -8);
    do {
      iVar7 = *piVar21;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar6) {
        *piVar21 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 005108f8 with catch @ 00510904
                    // catch() { ... } // from try @ 005108dc with catch @ 00510908
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_d0 + -0x18));
    }
  }
  if ((long *)((long)uStack_d8 + -0x18) != &DAT_007fd2e0) {
    plVar28 = (long *)((long)uStack_d8 + -8);
    do {
      lVar17 = *plVar28;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar28,0x10);
      if (bVar6) {
        *(int *)plVar28 = (int)lVar17 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar17 < 1) {
      operator_delete((long *)((long)uStack_d8 + -0x18));
    }
  }
  if ((undefined8 *)((long)local_e0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_e0 + -8);
    do {
      iVar7 = *piVar21;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar6) {
        *piVar21 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)((long)local_e0 + -0x18));
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0050ff44 with catch @ 0051025c
                    // catch() { ... } // from try @ 005100d8 with catch @ 00510260
  return;
}



// WARNING: Removing unreachable block (ram,0x00511550)


// Caver::InventoryView::UpdateTrinketHighlights()
// source: libswordigo_v1.4.12.so.c:423522-423646 (impl)
// address: 0x002c4015
void __thiscall Caver::InventoryView::UpdateTrinketHighlights(InventoryView *this)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  InventoryTrinketSlot *pIVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (0 < *(int *)(this + 0x158)) {
    lVar7 = 0;
    lVar8 = 0;
    do {
      pIVar4 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar7);
      pIVar4[0x158] = (InventoryTrinketSlot)0x0;
      InventoryTrinketSlot::UpdateHighlightedState(pIVar4);
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x10;
    } while (lVar8 < *(int *)(this + 0x158));
    if (0 < *(int *)(this + 0x158)) {
      lVar7 = 0;
      lVar8 = 0;
      do {
        pIVar4 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar7);
        lVar6 = *(long *)(*(long *)(pIVar4 + 0x110) + 0x100);
        plVar2 = *(long **)(*(long *)(pIVar4 + 0x110) + 0x108);
        if (plVar2 != (long *)0x0) {
          plVar2[1] = plVar2[1] + 1;
        }
        if (lVar6 != 0) {
          lVar5 = *(long *)(*(long *)(**(long **)(this + 0x130) + 0x130) + 0x110);
          lVar1 = *(long *)(lVar5 + 0x100);
          plVar3 = *(long **)(lVar5 + 0x108);
          if (plVar3 == (long *)0x0) {
            if (lVar6 == lVar1) goto LAB_00511738;
          }
          else {
            if (plVar3[1] == 0) {
              (**(code **)(*plVar3 + 0x10))(plVar3);
              lVar5 = plVar3[2];
              plVar3[2] = lVar5 + -1;
              if (lVar5 + -1 == 0) {
                (**(code **)(*plVar3 + 0x18))(plVar3);
              }
            }
            if (lVar6 == lVar1) {
              pIVar4 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar7);
LAB_00511738:
              pIVar4[0x158] = (InventoryTrinketSlot)0x1;
                    // catch() { ... } // from try @ 0051176c with catch @ 0051173c
              InventoryTrinketSlot::UpdateHighlightedState(pIVar4);
            }
          }
          lVar5 = *(long *)(*(long *)(*(long *)(*(long *)(this + 0x130) + 0x10) + 0x130) + 0x110);
          lVar1 = *(long *)(lVar5 + 0x100);
          plVar3 = *(long **)(lVar5 + 0x108);
                    // try { // try from 00511758 to 0061176b has its CatchHandler @ 00511790
          if ((plVar3 != (long *)0x0) && (plVar3[1] == 0)) {
                    // try { // try from 0051176c to 00611793 has its CatchHandler @ 0051173c
            (**(code **)(*plVar3 + 0x10))(plVar3);
            lVar5 = plVar3[2];
            plVar3[2] = lVar5 + -1;
            if (lVar5 + -1 == 0) {
              (**(code **)(*plVar3 + 0x18))(plVar3);
            }
          }
                    // catch() { ... } // from try @ 00511758 with catch @ 00511790
          if (lVar6 == lVar1) {
            pIVar4 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar7);
            pIVar4[0x158] = (InventoryTrinketSlot)0x1;
            InventoryTrinketSlot::UpdateHighlightedState(pIVar4);
          }
          lVar5 = *(long *)(*(long *)(*(long *)(*(long *)(this + 0x130) + 0x20) + 0x130) + 0x110);
          lVar1 = *(long *)(lVar5 + 0x100);
          plVar3 = *(long **)(lVar5 + 0x108);
                    // catch() { ... } // from try @ 00511804 with catch @ 005117c0
          if ((plVar3 != (long *)0x0) && (plVar3[1] == 0)) {
            (**(code **)(*plVar3 + 0x10))(plVar3);
            lVar5 = plVar3[2];
            plVar3[2] = lVar5 + -1;
            if (lVar5 + -1 == 0) {
                    // try { // try from 005117e8 to 006117eb has its CatchHandler @ 005117f8
              (**(code **)(*plVar3 + 0x18))(plVar3);
            }
          }
                    // catch() { ... } // from try @ 005117e8 with catch @ 005117f8
                    // try { // try from 005117fc to 00611803 has its CatchHandler @ 0051180c
          if (lVar6 == lVar1) {
                    // try { // try from 00511804 to 0061180f has its CatchHandler @ 005117c0
            pIVar4 = *(InventoryTrinketSlot **)(*(long *)(this + 0x160) + lVar7);
            pIVar4[0x158] = (InventoryTrinketSlot)0x1;
                    // catch() { ... } // from try @ 005117fc with catch @ 0051180c
            InventoryTrinketSlot::UpdateHighlightedState(pIVar4);
          }
        }
                    // try { // try from 00511810 to 00611857 has its CatchHandler @ 00511810
                    // catch(type#1 @ 00000000) { ... } // from try @ 00511810 with catch @ 00511810
                    // catch(type#1 @ 00000000) { ... } // from try @ 00511874 with catch @ 00511810
                    // catch(type#1 @ 00000000) { ... } // from try @ 00511914 with catch @ 00511810
        if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          lVar6 = plVar2[2];
          plVar2[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
                    // try { // try from 00511858 to 00611873 has its CatchHandler @ 00511908
        lVar8 = lVar8 + 1;
        lVar7 = lVar7 + 0x10;
      } while (lVar8 < *(int *)(this + 0x158));
    }
  }
                    // try { // try from 00511874 to 0061190b has its CatchHandler @ 00511810
  return;
}



// Caver::InventoryView::LayoutSubviews()



// Caver::InventoryView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:423647-423731 (impl)
// address: 0x002c40f1
void __thiscall Caver::InventoryView::LayoutSubviews(InventoryView *this)

{
  Rectangle *pRVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  GUIView *this_00;
  long *plVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float local_90 [3];
  float local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00511858 with catch @ 00511908
                    // try { // try from 0051190c to 00611913 has its CatchHandler @ 0051191c
                    // try { // try from 00511914 to 0061191f has its CatchHandler @ 00511810
  fVar2 = *(float *)(this + 0x84);
  local_80 = *(undefined8 *)(this + 0x84);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051190c with catch @ 0051191c
  fVar9 = *(float *)(this + 0x90);
                    // catch() { ... } // from try @ 0051195c with catch @ 00511938
  uStack_78 = CONCAT44(fVar9,(float)(int)(*(float *)(this + 0x8c) * 0.5 + fVar2) - fVar2);
  if (0 < *(int *)(this + 0x128)) {
    plVar5 = *(long **)(this + 0x130);
                    // try { // try from 00511958 to 0061195b has its CatchHandler @ 0051196c
                    // try { // try from 0051195c to 0061197f has its CatchHandler @ 00511938
                    // catch() { ... } // from try @ 00511958 with catch @ 0051196c
    fVar2 = *(float *)(*plVar5 + 0x7c);
    fVar3 = *(float *)(*plVar5 + 0x80);
    lVar6 = 0;
    fVar8 = 25.0;
    lVar7 = 1;
    fVar9 = (float)(int)((*(float *)(this + 0x88) + fVar9 + 20.0 +
                         (fVar9 - ((float)(*(int *)(this + 0x128) + -1) * 65.0 + fVar3)) * -0.5) -
                        fVar3);
    while( true ) {
      local_90[1] = fVar9;
      local_90[0] = fVar8;
      local_90[2] = fVar2;
      local_84 = fVar3;
      GUIView::SetFrame(*(GUIView **)((long)plVar5 + lVar6),(Rectangle *)local_90);
      pRVar1 = (Rectangle *)(*(long *)(*(long *)(this + 0x130) + lVar6) + 0x74);
      if (lVar6 == 0) {
        uStack_78 = *(undefined8 *)(*(long *)(*(long *)(this + 0x130) + lVar6) + 0x7c);
        local_80 = *(undefined8 *)pRVar1;
      }
      else {
        Rectangle::ExpandToincludeRectangle((Rectangle *)&local_80,pRVar1);
      }
      if (*(int *)(this + 0x128) <= lVar7) break;
      plVar5 = *(long **)(this + 0x130);
      fVar9 = fVar9 + -65.0;
      fVar8 = fVar8 + 10.0;
      lVar6 = lVar6 + 0x10;
      lVar7 = lVar7 + 1;
    }
  }
  this_00 = *(GUIView **)(this + 0x138);
  if (this_00 != (GUIView *)0x0) {
    local_84 = *(float *)(this_00 + 0x80);
    local_90[2] = *(float *)(this + 0x8c) + 60.0;
    local_90[0] = -60.0;
    local_90[1] = 30.0;
    GUIView::SetFrame(this_00,(Rectangle *)local_90);
  }
  AnimateIn();
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::InventoryView::AnimateIn()



// Caver::InventoryView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:423732-423800 (impl)
// address: 0x002c426d
void Caver::InventoryView::AnimateIn(void)

{
  long lVar1;
  long *plVar2;
  long in_x0;
  Rectangle *in_x2;
  long lVar3;
  GUIView *pGVar4;
  long lVar5;
  long lVar6;
  GUIAnimation aGStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (0 < *(int *)(in_x0 + 0x128)) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      Rectangle::TranslatedRectangle
                ((Vector2 *)(*(long *)(*(long *)(in_x0 + 0x130) + lVar5) + 0x74));
      GUIAnimation::FrameAnimation
                (aGStack_78,(Rectangle *)(*(long *)(*(long *)(in_x0 + 0x130) + lVar5) + 0x74),in_x2,
                 0.3);
      *(float *)(local_68 + 0x58) = (float)(int)lVar6 * 0.05;
      pGVar4 = *(GUIView **)(*(long *)(in_x0 + 0x130) + lVar5);
      GUIView::RemoveAllAnimations(pGVar4);
      GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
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
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < *(int *)(in_x0 + 0x128));
  }
  if (*(long *)(in_x0 + 0x138) != 0) {
    Rectangle::TranslatedRectangle((Vector2 *)(*(long *)(in_x0 + 0x138) + 0x74));
    GUIAnimation::FrameAnimation
              (aGStack_78,(Rectangle *)(*(long *)(in_x0 + 0x138) + 0x74),in_x2,0.3);
    *(undefined4 *)(local_68 + 0x58) = 0x3e99999a;
    pGVar4 = *(GUIView **)(in_x0 + 0x138);
    GUIView::RemoveAllAnimations(pGVar4);
    GUIView::AddAnimation(pGVar4,(shared_ptr *)&local_68);
    if ((local_60 != (long *)0x0) &&
       (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      lVar6 = local_60[2];
      local_60[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*local_60 + 0x18))(local_60);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::InventoryView::Update(float)
// source: libswordigo_v1.4.12.so.c:423806-423816 (impl)
// address: 0x002c43ed
void __thiscall Caver::InventoryView::Update(InventoryView *this,float param_1)

{
  GUIView::Update((GUIView *)this,param_1);
  if (this[0x178] != (InventoryView)0x0) {
    this[0x178] = (InventoryView)0x0;
    ButtonPressed(this,*(GUIEvent **)(this + 0x168));
    return;
  }
  return;
}


// Caver::InventoryView::Dismiss()
// source: libswordigo_v1.4.12.so.c:423836-423840 (impl)
// address: 0x002c4417
void Caver::InventoryView::Dismiss(void)

{
  return;
}


// Caver::InventoryView::InventoryTrinketSlotDidBeginDragging(Caver::InventoryTrinketSlot*)
// source: libswordigo_v1.4.12.so.c:424085-424089 (impl)
// address: 0x002c4681
void Caver::InventoryView::InventoryTrinketSlotDidBeginDragging(InventoryTrinketSlot *param_1)

{
  return;
}


// Caver::InventoryView::InventoryTrinketSlotDidBeginDragging(Caver::InventoryTrinketSlot*)
// source: libswordigo_v1.4.12.so.c:424096-424102 (impl)
// address: 0x002c4681
void __thiscall
Caver::InventoryView::InventoryTrinketSlotDidBeginDragging
          (InventoryView *this,InventoryTrinketSlot *param_1)

{
  return;
}


