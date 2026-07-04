// Caver::GameViewController::HandleDidEnterPortalGameEvent(Caver::DidEnterPortalGameEvent const&)
// source: libswordigo_v1.4.12.so.c:317224-317418 (impl)
// address: 0x0027e711
undefined8 __thiscall
Caver::GameViewController::HandleDidEnterPortalGameEvent
          (GameViewController *this,DidEnterPortalGameEvent *param_1)

{
  string *psVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  StoreViewController *this_00;
  PortalViewController *this_01;
  int *piVar7;
  long lVar8;
  code *pcVar9;
  long *plVar10;
  long local_68;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  psVar1 = (string *)(param_1 + 0x68);
  iVar6 = FUN_006689e0(psVar1,"iapstore");
  if (iVar6 == 0) {
    FUN_0066a6a8(this + 0x138,param_1 + 0x78);
    lVar8 = StoreController::SharedController();
    FUN_00666bb8(&local_50,"InGame",&local_68);
    FUN_0066a6a8(lVar8 + 8,&local_50);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_50 + -8);
      do {
        iVar6 = *piVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar4) {
          *piVar7 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    this_00 = operator_new(0xd8);
    StoreViewController::StoreViewController(this_00);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_00);
    *(GameViewController **)(local_50 + 0x50) = this + 0x78;
    pcVar9 = *(code **)(*(long *)this + 0x50);
    local_60 = local_50;
    local_58 = local_48;
    if (local_48 != (long *)0x0) {
                    // try { // try from 0045a008 to 0055a02f has its CatchHandler @ 00458c58
      local_48[1] = local_48[1] + 1;
    }
    (*pcVar9)(this,&local_60);
    plVar10 = local_58;
                    // catch() { ... } // from try @ 00459d14 with catch @ 0045a028
                    // catch() { ... } // from try @ 00459c7c with catch @ 0045a02c
                    // catch() { ... } // from try @ 00459d9c with catch @ 0045a02c
    if ((local_58 != (long *)0x0) &&
       (lVar8 = local_58[1], local_58[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 0045a0a8 with catch @ 0045a030
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  else {
    if (*(long *)(*(long *)psVar1 + -0x18) != 0) {
      FUN_0066a528(&local_50,param_1 + 0x70);
      if (*(long *)(local_50 + -0x18) == 0) {
        FUN_0066a528(&local_68,*(long *)(this + 0xa8) + 0x158);
        FUN_0035a030(&local_60,"spawn_from_",&local_68);
        FUN_0066a6a8(&local_50,&local_60);
        if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
          piVar7 = (int *)(local_60 + -8);
          do {
            iVar6 = *piVar7;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar4) {
              *piVar7 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 < 1) {
            operator_delete((undefined8 *)(local_60 + -0x18));
          }
        }
        if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
          piVar7 = (int *)(local_68 + -8);
          do {
            iVar6 = *piVar7;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar4) {
              *piVar7 = iVar6 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar6 < 1) {
            operator_delete((undefined8 *)(local_68 + -0x18));
          }
        }
      }
      GotoLevel(this,psVar1,(string *)&local_50);
      GUIViewController::DismissModalViewController((GUIViewController *)this);
      if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
        piVar7 = (int *)(local_50 + -8);
        do {
          iVar6 = *piVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar7,0x10);
          if (bVar4) {
            *piVar7 = iVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar6 < 1) {
          operator_delete((undefined8 *)(local_50 + -0x18));
        }
      }
      goto LAB_0045a1a8;
    }
    this_01 = operator_new(0x90);
    PortalViewController::PortalViewController(this_01);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_01);
    uVar2 = *(undefined8 *)(this + 0x88);
    lVar8 = *(long *)(this + 0x90);
                    // try { // try from 0045a084 to 0055a0a7 has its CatchHandler @ 0045a0d4
    if (lVar8 != 0) {
      *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
    }
    plVar10 = *(long **)(local_50 + 0x78);
    *(undefined8 *)(local_50 + 0x70) = uVar2;
    *(long *)(local_50 + 0x78) = lVar8;
                    // try { // try from 0045a0a8 to 0055a13b has its CatchHandler @ 0045a030
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 0045a084 with catch @ 0045a0d4
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    *(GameViewController **)(local_50 + 0x68) = this + 0x68;
    pcVar9 = *(code **)(*(long *)this + 0x50);
    local_60 = local_50;
    local_58 = local_48;
    if (local_48 != (long *)0x0) {
      local_48[1] = local_48[1] + 1;
    }
    (*pcVar9)(this,&local_60);
    plVar10 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar8 = local_58[1], local_58[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  if ((local_48 != (long *)0x0) && (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_48 + 0x10))(local_48);
    lVar8 = local_48[2];
    local_48[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*local_48 + 0x18))(local_48);
    }
  }
LAB_0045a1a8:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return 1;
}



// boost::shared_ptr<Caver::GameOverViewController>::shared_ptr<Caver::GameOverViewController>(Caver::GameOverViewController*)



// Caver::GameViewController::RemoveItemFromCharacter(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:317794-317921 (impl)
// address: 0x0027ece1
void __thiscall
Caver::GameViewController::RemoveItemFromCharacter(GameViewController *this,shared_ptr *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  size_t *psVar11;
  void *local_78;
  long *local_70;
  void *local_68 [2];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar8 = *(long *)(this + 0xa8);
  plVar1 = *(long **)(this + 0xb0);
  if (plVar1 != (long *)0x0) {
    plVar1[1] = plVar1[1] + 1;
  }
  CharacterState::RemoveItem((CharacterState *)(lVar8 + 0x10),*(Item **)param_1);
  if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar8 = plVar1[2];
    plVar1[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  iVar6 = **(int **)param_1;
  if (iVar6 == 0) {
    FUN_0066a528(&local_78,*(int **)param_1 + 2);
    lVar9 = *(long *)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x1d8);
    lVar8 = *(long *)(lVar9 + 0x1e0);
    plVar1 = *(long **)(lVar9 + 0x1e8);
    if (plVar1 != (long *)0x0) {
      plVar1[1] = plVar1[1] + 1;
    }
    FUN_0066a528(local_68,lVar8 + 8);
    psVar11 = (size_t *)((long)local_68[0] + -0x18);
    if (*(size_t *)((long)local_78 + -0x18) == *psVar11) {
      iVar6 = memcmp(local_78,local_68[0],*(size_t *)((long)local_78 + -0x18));
      bVar5 = iVar6 == 0;
    }
    else {
      bVar5 = false;
    }
    if (psVar11 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0045adc8 with catch @ 0045b1e0
                    // catch() { ... } // from try @ 0045ad6c with catch @ 0045b1e4
      piVar10 = (int *)((long)local_68[0] + -8);
      do {
        iVar6 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
                    // catch() { ... } // from try @ 0045ad40 with catch @ 0045b240
        operator_delete(psVar11);
      }
    }
    if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar8 = plVar1[2];
      plVar1[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
                    // catch() { ... } // from try @ 0045ae18 with catch @ 0045b14c
    if ((undefined8 *)((long)local_78 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)((long)local_78 + -8);
      do {
        iVar6 = *piVar10;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar3) {
          *piVar10 = iVar6 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)((long)local_78 + -0x18));
      }
    }
    if (bVar5) {
      local_78 = (void *)0x0;
      local_70 = (long *)0x0;
      ConsumableItemView::SetItem
                (*(ConsumableItemView **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x1d8),
                 (shared_ptr *)&local_78);
      plVar1 = local_70;
      if ((local_70 != (long *)0x0) &&
         (lVar8 = local_70[1], local_70[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*local_70 + 0x10))(local_70);
        lVar8 = plVar1[2];
        plVar1[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 0045adec with catch @ 0045b1a8
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
  }
  else if ((iVar6 == 4) &&
          (uVar7 = ItemOverlay::IsOverlayItem
                             (*(ItemOverlay **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x228),
                              param_1), (uVar7 & 1) != 0)) {
    ItemOverlay::UpdateItemCount
              (*(ItemOverlay **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x228),param_1);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameViewController::AddItemToCharacter(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:318081-318445 (impl)
// address: 0x0027ef21
void __thiscall
Caver::GameViewController::AddItemToCharacter(GameViewController *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  GameEvent *pGVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  GameEvent *pGVar13;
  long *plVar14;
  string *psVar15;
  GameSceneController *pGVar16;
  long local_78;
  long *local_70;
  undefined1 auStack_68 [16];
  long local_58;
  
                    // try { // try from 0045b614 to 0055b623 has its CatchHandler @ 0045b6a4
  lVar4 = tpidr_el0;
                    // try { // try from 0045b624 to 0055b717 has its CatchHandler @ 0045b5d8
  local_58 = *(long *)(lVar4 + 0x28);
  lVar11 = *(long *)(this + 0xa8);
  plVar14 = *(long **)(this + 0xb0);
  if (plVar14 != (long *)0x0) {
    plVar14[1] = plVar14[1] + 1;
  }
  uVar7 = CharacterState::AddItem((CharacterState *)(lVar11 + 0x10),param_1);
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if ((uVar7 & 1) == 0) {
    uVar10 = 0;
    goto LAB_0045bd7c;
  }
                    // catch() { ... } // from try @ 0045b614 with catch @ 0045b6a4
  switch(**(undefined4 **)param_1) {
  case 0:
    FUN_0066a528(&local_78,*(undefined4 **)param_1 + 2);
    iVar6 = FUN_006689e0(&local_78,"healingpotion");
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_78 + -8);
      do {
        iVar5 = *piVar12;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar2) {
          *piVar12 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    if (iVar6 != 0) {
      FUN_0066a528(&local_78,*(long *)param_1 + 8);
      iVar6 = FUN_006689e0(&local_78,"experiencesack");
                    // catch() { ... } // from try @ 0045b5fc with catch @ 0045b714
                    // try { // try from 0045b718 to 0055bc6b has its CatchHandler @ 0045b718
                    // catch() { ... } // from try @ 0045b718 with catch @ 0045b718
                    // catch() { ... } // from try @ 0045bc80 with catch @ 0045b718
                    // catch() { ... } // from try @ 0045c3fc with catch @ 0045b718
                    // catch() { ... } // from try @ 0045cf7c with catch @ 0045b718
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_78 + -8);
        do {
          iVar5 = *piVar12;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar2) {
            *piVar12 = iVar5 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar5 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
      if (iVar6 == 0) {
        iVar6 = *(int *)(*(long *)(this + 0xa8) + 0xb8);
        iVar5 = CharacterState::ExperiencePointsRequiredForLevel
                          ((CharacterState *)(*(long *)(this + 0xa8) + 0x10),iVar6 + 1);
        iVar6 = CharacterState::ExperiencePointsRequiredForLevel
                          ((CharacterState *)(*(long *)(this + 0xa8) + 0x10),iVar6);
        pGVar8 = operator_new(0x68);
        *(undefined4 *)pGVar8 = 7;
        pGVar13 = pGVar8 + 0x10;
        *(undefined8 *)pGVar13 = 0;
        *(undefined8 *)(pGVar8 + 0x18) = 0;
        *(GameEvent **)(pGVar8 + 0x20) = pGVar13;
        *(GameEvent **)(pGVar8 + 0x28) = pGVar13;
        *(undefined8 *)(pGVar8 + 0x30) = 0;
        pGVar13 = pGVar8 + 0x40;
        *(undefined8 *)pGVar13 = 0;
        *(undefined8 *)(pGVar8 + 0x48) = 0;
        *(GameEvent **)(pGVar8 + 0x50) = pGVar13;
        *(GameEvent **)(pGVar8 + 0x58) = pGVar13;
        *(undefined8 *)(pGVar8 + 0x60) = 0;
        FUN_00666bb8(&local_78,"amount",auStack_68);
        piVar12 = (int *)std::map<>::operator[]((map<> *)(pGVar8 + 0x38),(string *)&local_78);
        *piVar12 = (iVar5 - iVar6) / 3;
        if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
          piVar12 = (int *)(local_78 + -8);
          do {
            iVar6 = *piVar12;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar2) {
              *piVar12 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 < 1) {
            operator_delete((undefined8 *)(local_78 + -0x18));
          }
        }
        GameEvent::SendEvent(pGVar8);
        lVar11 = *(long *)(this + 0xa8);
        plVar14 = *(long **)(this + 0xb0);
        if (plVar14 != (long *)0x0) {
          plVar14[1] = plVar14[1] + 1;
        }
        CharacterState::RemoveItem((CharacterState *)(lVar11 + 0x10),*(Item **)param_1);
        goto LAB_0045b880;
      }
      break;
    }
    ConsumableItemView::SetItem
              (*(ConsumableItemView **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x1d8),param_1);
    goto LAB_0045bd78;
  case 1:
    lVar11 = *(long *)(this + 0xa8);
    plVar14 = *(long **)(this + 0xb0);
    pGVar16 = *(GameSceneController **)(this + 200);
    if (plVar14 != (long *)0x0) {
      plVar14[1] = plVar14[1] + 1;
    }
    CharacterState::HighestLevelItemOfType(&local_78,lVar11 + 0x10,1);
    GameSceneController::EquipItem(pGVar16,(shared_ptr *)&local_78);
    if ((local_70 != (long *)0x0) &&
       (lVar11 = local_70[1], local_70[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_70 + 0x10))(local_70);
      lVar11 = local_70[2];
      local_70[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*local_70 + 0x18))(local_70);
      }
    }
    if ((plVar14 != (long *)0x0) &&
       (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = plVar14[2];
      plVar14[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GameOverlayView::UpdateSwingButtonVisibility
              (*(GameOverlayView **)(*(long *)(this + 0xd8) + 0x100));
    break;
  case 2:
    lVar11 = *(long *)(this + 0xa8);
    plVar14 = *(long **)(this + 0xb0);
    pGVar16 = *(GameSceneController **)(this + 200);
    if (plVar14 != (long *)0x0) {
      plVar14[1] = plVar14[1] + 1;
    }
    CharacterState::HighestLevelItemOfType(&local_78,lVar11 + 0x10,2);
    GameSceneController::EquipItem(pGVar16,(shared_ptr *)&local_78);
    if ((local_70 != (long *)0x0) &&
       (lVar11 = local_70[1], local_70[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_70 + 0x10))(local_70);
      lVar11 = local_70[2];
      local_70[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*local_70 + 0x18))(local_70);
      }
    }
LAB_0045b880:
    if ((plVar14 != (long *)0x0) &&
       (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar11 = plVar14[2];
      plVar14[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    break;
  case 4:
    uVar7 = ItemOverlay::IsOverlayItem
                      (*(ItemOverlay **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x228),param_1)
    ;
    bVar2 = (uVar7 & 1) != 0;
    if (bVar2) {
      ItemOverlay::UpdateItemCount
                (*(ItemOverlay **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x228),param_1);
    }
    FUN_0066a528(&local_78,*(long *)param_1 + 8);
    iVar6 = FUN_006689e0(&local_78,0x68ef7a);
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_78 + -8);
      do {
        iVar5 = *piVar12;
        cVar1 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar3) {
          *piVar12 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    if (iVar6 == 0) {
      FUN_00666bb8(&local_78,"takingtheshortcut",auStack_68);
      pGVar8 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_78,1);
      GameEvent::SendEvent(pGVar8);
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_78 + -8);
        do {
          iVar6 = *piVar12;
          cVar1 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar3) {
            *piVar12 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar6 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
    }
    ScheduleGuideTargetUpdate(this);
    if (bVar2) goto LAB_0045bd78;
  }
  if (**(int **)param_1 == 4) {
    psVar15 = *(string **)(this + 0xd8);
    FUN_00666bb8(&local_78,&DAT_0068e4f6,auStack_68);
    GameSceneView::SetCurrentMenuTab(psVar15);
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_78 + -8);
      do {
        iVar6 = *piVar12;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar2) {
          *piVar12 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    GameSceneView::SetMenuButtonHighlighted(*(GameSceneView **)(this + 0xd8),true);
    lVar11 = *(long *)(this + 0xa8);
    FUN_0066a528(&local_78,*(long *)param_1 + 8);
    FUN_0066a6a8(lVar11 + 0x1a0,&local_78);
    puVar9 = (undefined8 *)(local_78 + -0x18);
    if (puVar9 != &DAT_007fd2e0) {
      piVar12 = (int *)(local_78 + -8);
      do {
        iVar6 = *piVar12;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar2) {
          *piVar12 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
LAB_0045bc3c:
      if (iVar6 < 1) {
        operator_delete(puVar9);
      }
    }
  }
  else {
    FUN_0066a528(&local_78,*(int **)param_1 + 2);
    iVar6 = FUN_006689e0(&local_78,"experiencesack");
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar12 = (int *)(local_78 + -8);
      do {
        iVar5 = *piVar12;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar2) {
          *piVar12 = iVar5 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
                    // try { // try from 0045bc80 to 0055c3eb has its CatchHandler @ 0045b718
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    if (iVar6 != 0) {
      psVar15 = *(string **)(this + 0xd8);
      FUN_00666bb8(&local_78,"inventory",auStack_68);
      GameSceneView::SetCurrentMenuTab(psVar15);
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar12 = (int *)(local_78 + -8);
        do {
          iVar6 = *piVar12;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar2) {
            *piVar12 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 0045bc6c to 0055bc7f has its CatchHandler @ 0045cf50
        } while (cVar1 != '\0');
        if (iVar6 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
      GameSceneView::SetMenuButtonHighlighted(*(GameSceneView **)(this + 0xd8),true);
      lVar11 = *(long *)(this + 0xa8);
      FUN_0066a528(&local_78,*(long *)param_1 + 8);
      FUN_0066a6a8(lVar11 + 0x1a0,&local_78);
      puVar9 = (undefined8 *)(local_78 + -0x18);
      if (puVar9 != &DAT_007fd2e0) {
        piVar12 = (int *)(local_78 + -8);
        do {
          iVar6 = *piVar12;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar2) {
            *piVar12 = iVar6 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        goto LAB_0045bc3c;
      }
    }
  }
LAB_0045bd78:
  uVar10 = 1;
LAB_0045bd7c:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar10);
}



// WARNING: Removing unreachable block (ram,0x0045c7bc)


