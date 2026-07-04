// Caver::GameViewController::GameViewController()
// source: libswordigo_v1.4.12.so.c:312724-312748 (impl)
// address: 0x0027bb71
void __thiscall Caver::GameViewController::GameViewController(GameViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined ***)this = &PTR__GameViewController_007cb880;
  *(undefined ***)(this + 0x50) = &PTR_GameControlButtonDown_007cb968;
  *(undefined ***)(this + 0x48) = &PTR_HandleGameEvent_007cb950;
  *(undefined **)(this + 0x60) = &DAT_007cb9b8;
  *(undefined ***)(this + 0x58) = &PTR_GameMenuViewControllerDidQuitToMenu_007cb988;
  *(undefined ***)(this + 0x78) = &PTR_StoreViewControllerDismissed_007cba08;
  *(undefined **)(this + 0x70) = &DAT_007cb9f0;
  *(undefined ***)(this + 0x68) = &PTR_PortalViewControllerDidGotoLevel_007cb9d0;
  memset(this + 0x80,0,0x6a);
  this[0xf8] = (GameViewController)0x0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  this[0x110] = (GameViewController)0x0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined1 **)(this + 0xf0) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x138) = &DAT_007fd2f8;
  return;
}


// Caver::GameViewController::LoadGameState()
// source: libswordigo_v1.4.12.so.c:312931-313342 (impl)
// address: 0x0027bd89
void __thiscall Caver::GameViewController::LoadGameState(GameViewController *this)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  undefined4 uVar8;
  PlayerProfile *pPVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  MapNode *this_00;
  long lVar13;
  int *piVar14;
  uint uVar15;
  ulong extraout_x12;
  GameState *this_01;
  long *plVar16;
  long lVar17;
  string *psVar18;
  long local_80;
  long local_78;
  long *local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  pPVar9 = *(PlayerProfile **)(this + 0x88);
  if (pPVar9 != (PlayerProfile *)0x0) {
    if ((pPVar9[0x68] == (PlayerProfile)0x0) &&
       (uVar10 = PlayerProfile::Load(pPVar9), (uVar10 & 1) == 0)) {
      pPVar9 = *(PlayerProfile **)(this + 0x88);
      FUN_00666bb8(&local_78,&LAB_0068ee84,auStack_60);
      PlayerProfile::CreateProfile(pPVar9,(string *)&local_78);
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar14 = (int *)(local_78 + -8);
        do {
          iVar7 = *piVar14;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar3) {
            *piVar14 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
    }
    uVar1 = *(undefined8 *)(*(long *)(this + 0x88) + 0x70);
    plVar11 = *(long **)(*(long *)(this + 0x88) + 0x78);
    if (plVar11 != (long *)0x0) {
      plVar11[1] = plVar11[1] + 2;
    }
    plVar16 = *(long **)(this + 0xa0);
    *(undefined8 *)(this + 0x98) = uVar1;
    *(long **)(this + 0xa0) = plVar11;
    if ((plVar16 != (long *)0x0) &&
       (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      lVar13 = plVar16[2];
      plVar16[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
    if ((plVar11 != (long *)0x0) &&
       (lVar13 = plVar11[1], plVar11[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar13 = plVar11[2];
      plVar11[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    uVar1 = *(undefined8 *)(*(long *)(this + 0x88) + 0x80);
    plVar11 = *(long **)(*(long *)(this + 0x88) + 0x88);
    if (plVar11 != (long *)0x0) {
      plVar11[1] = plVar11[1] + 2;
    }
    plVar16 = *(long **)(this + 0xb0);
    *(undefined8 *)(this + 0xa8) = uVar1;
    *(long **)(this + 0xb0) = plVar11;
    if ((plVar16 != (long *)0x0) &&
       (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      lVar13 = plVar16[2];
      plVar16[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
    if ((plVar11 != (long *)0x0) &&
       (lVar13 = plVar11[1], plVar11[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar13 = plVar11[2];
      plVar11[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
  }
  lVar13 = *(long *)(this + 0xa8);
  if (*(int *)(lVar13 + 0xa8) == 0) {
    *(int *)(lVar13 + 0xa8) = *(int *)(lVar13 + 0xbc) * 2 + 4;
    *(int *)(lVar13 + 0xac) = *(int *)(lVar13 + 0xc4) * 0x14 + 10;
    FUN_0066a528(&local_68,lVar13 + 0x168);
    plVar11 = (long *)(local_68 + -0x18);
    lVar13 = *plVar11;
    if (plVar11 == &DAT_007fd2e0) {
LAB_00451e80:
      lVar17 = *(long *)(this + 0xa8);
      if (lVar13 == 0) goto LAB_00451f74;
LAB_00451e88:
      FUN_0066a528(&local_78,lVar17 + 0x168);
      FUN_0066a6a8(lVar17 + 0x158,&local_78);
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar14 = (int *)(local_78 + -8);
        do {
          iVar7 = *piVar14;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar3) {
            *piVar14 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
      lVar13 = *(long *)(this + 0xa8);
      FUN_00666bb8(&local_78,"portal",auStack_60);
      FUN_0066a6a8(lVar13 + 0x160,&local_78);
      puVar12 = (undefined8 *)(local_78 + -0x18);
      if (puVar12 == &DAT_007fd2e0) goto LAB_00451fd8;
      piVar14 = (int *)(local_78 + -8);
      do {
        iVar7 = *piVar14;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar3) {
          *piVar14 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      piVar14 = (int *)(local_68 + -8);
      do {
        iVar7 = *piVar14;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar3) {
          *piVar14 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar7) goto LAB_00451e80;
      operator_delete(plVar11);
      lVar17 = *(long *)(this + 0xa8);
      if (lVar13 != 0) goto LAB_00451e88;
LAB_00451f74:
      FUN_00666bb8(&local_78,0x68ee8e,auStack_60);
      FUN_0066a6a8(lVar17 + 0x158,&local_78);
      if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
        piVar14 = (int *)(local_78 + -8);
        do {
          iVar7 = *piVar14;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar3) {
            *piVar14 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_78 + -0x18));
        }
      }
      lVar13 = *(long *)(this + 0xa8);
      FUN_00666bb8(&local_78,"spawn_from_town_herohouse",auStack_60);
      FUN_0066a6a8(lVar13 + 0x160,&local_78);
      puVar12 = (undefined8 *)(local_78 + -0x18);
      if (puVar12 == &DAT_007fd2e0) goto LAB_00451fd8;
      piVar14 = (int *)(local_78 + -8);
      do {
        iVar7 = *piVar14;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
        if (bVar3) {
          *piVar14 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    if (iVar7 < 1) {
      operator_delete(puVar12);
    }
  }
LAB_00451fd8:
  this_01 = *(GameState **)(this + 0xa8);
  FUN_0066a528(&local_78,this_01 + 0x158);
  lVar13 = GameState::StateForLevelWithName(this_01,(string *)&local_78,true);
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_78 + -8);
    do {
      iVar7 = *piVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar3) {
        *piVar14 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  *(undefined1 *)(lVar13 + 8) = 1;
  plVar11 = *(long **)(*(long *)(this + 0xa8) + 0x178);
  if (plVar11 != (long *)0x0) {
    plVar11[1] = plVar11[1] + 1;
  }
  lVar17 = *(long *)(this + 0x98);
  lVar13 = *(long *)(lVar17 + 0x48);
  plVar16 = *(long **)(lVar17 + 0x50);
  if (plVar16 == (long *)0x0) {
    if (lVar13 != 0) {
      psVar18 = *(string **)(lVar17 + 0x48);
LAB_004520b8:
      plVar16 = (long *)0x0;
      bVar3 = true;
      goto LAB_004520bc;
    }
  }
  else {
    if (plVar16[1] == 0) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      lVar17 = plVar16[2];
      plVar16[2] = lVar17 + -1;
      if (lVar17 + -1 == 0) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
    if (lVar13 != 0) {
      psVar18 = *(string **)(*(long *)(this + 0x98) + 0x48);
      plVar16 = *(long **)(*(long *)(this + 0x98) + 0x50);
      if (plVar16 == (long *)0x0) goto LAB_004520b8;
      bVar3 = false;
      plVar16[1] = plVar16[1] + 1;
LAB_004520bc:
      FUN_0066a528(&local_80,*(long *)(this + 0xa8) + 0x158);
      Map::NodeForName(psVar18);
      if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
        piVar14 = (int *)(local_80 + -8);
        do {
          iVar7 = *piVar14;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar4) {
            *piVar14 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_80 + -0x18));
        }
      }
      if ((!bVar3) && (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        lVar13 = plVar16[2];
        plVar16[2] = lVar13 + -1;
        if (lVar13 + -1 == 0) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
      lVar13 = *(long *)(this + 0xa8);
      if (local_78 == 0) {
        plVar16 = *(long **)(lVar13 + 0x178);
        *(undefined8 *)(lVar13 + 0x170) = 0;
        *(undefined8 *)(lVar13 + 0x178) = 0;
        if ((plVar16 != (long *)0x0) &&
           (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          lVar13 = plVar16[2];
          plVar16[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
      }
      else {
        if (local_70 != (long *)0x0) {
          local_70[1] = local_70[1] + 1;
        }
        plVar16 = *(long **)(lVar13 + 0x178);
        *(long *)(lVar13 + 0x170) = local_78;
        *(long **)(lVar13 + 0x178) = local_70;
        if ((plVar16 != (long *)0x0) &&
           (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          lVar13 = plVar16[2];
          plVar16[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
      }
      if ((local_70 != (long *)0x0) &&
         (lVar13 = local_70[1], local_70[1] = lVar13 + -1, lVar13 + -1 == 0)) {
        (**(code **)(*local_70 + 0x10))(local_70);
        lVar13 = local_70[2];
        local_70[2] = lVar13 + -1;
        if (lVar13 + -1 == 0) {
          (**(code **)(*local_70 + 0x18))(local_70);
        }
      }
    }
  }
  lVar13 = *(long *)(this + 0xa8);
  if (*(int *)(lVar13 + 0xb8) != 0) goto LAB_004523c4;
  lVar17 = *(long *)(lVar13 + 0x170);
  plVar16 = *(long **)(lVar13 + 0x178);
  if (plVar16 == (long *)0x0) {
    if (lVar17 != 0) {
      this_00 = *(MapNode **)(lVar13 + 0x170);
LAB_004522c8:
      plVar16 = (long *)0x0;
      bVar3 = true;
      goto LAB_004522cc;
    }
LAB_004522bc:
    iVar7 = 1;
  }
  else {
    if (plVar16[1] == 0) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      lVar13 = plVar16[2];
      plVar16[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
    if (lVar17 == 0) goto LAB_004522bc;
    this_00 = *(MapNode **)(*(long *)(this + 0xa8) + 0x170);
    plVar16 = *(long **)(*(long *)(this + 0xa8) + 0x178);
    if (plVar16 == (long *)0x0) goto LAB_004522c8;
    bVar3 = false;
    plVar16[1] = plVar16[1] + 1;
LAB_004522cc:
    iVar7 = MapNode::ExperienceLevel(this_00);
    if ((!bVar3) && (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
      lVar13 = plVar16[2];
      plVar16[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
  }
  lVar13 = *(long *)(this + 0xa8);
  *(int *)(lVar13 + 0xb8) = iVar7;
  uVar8 = CharacterState::ExperiencePointsRequiredForLevel((CharacterState *)(lVar13 + 0x10),iVar7);
  *(undefined4 *)(lVar13 + 0xb4) = uVar8;
  lVar13 = *(long *)(this + 0xa8);
  if (1 < iVar7) {
    uVar15 = 0;
    iVar7 = iVar7 + -1;
    uVar10 = extraout_x12;
    do {
      uVar5 = uVar15 % 3;
      if (uVar5 == 2) {
        uVar10 = 2;
      }
      else if (uVar5 == 1) {
        uVar10 = 1;
      }
      else if (uVar5 == 0) {
        uVar10 = 0;
      }
      lVar17 = lVar13 + (uVar10 & 0xffffffff) * 4;
      iVar7 = iVar7 + -1;
      uVar15 = uVar15 + 1;
      *(int *)(lVar17 + 0xbc) = *(int *)(lVar17 + 0xbc) + 1;
    } while (iVar7 != 0);
  }
  *(int *)(lVar13 + 0xa8) = *(int *)(lVar13 + 0xbc) * 2 + 4;
  *(int *)(lVar13 + 0xac) = *(int *)(lVar13 + 0xc4) * 0x14 + 10;
LAB_004523c4:
  if ((plVar11 != (long *)0x0) && (lVar13 = plVar11[1], plVar11[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar13 = plVar11[2];
    plVar11[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GameViewController::SaveGameState(bool)
// source: libswordigo_v1.4.12.so.c:313348-313392 (impl)
// address: 0x0027c1a5
void __thiscall Caver::GameViewController::SaveGameState(GameViewController *this,bool param_1)

{
  long lVar1;
  long lVar2;
  shared_ptr asStack_58 [8];
  long *local_50;
  GameOptions *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0xd8) != 0) {
    GameOptions::sharedOptions((GameOptions *)this);
    GameOverlayView::Layout();
    GameOptions::SetControlsLayout(local_48,asStack_58);
    if ((local_50 != (long *)0x0) &&
       (lVar2 = local_50[1], local_50[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar2 = local_50[2];
      local_50[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    if ((local_40 != (long *)0x0) &&
       (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar2 = local_40[2];
      local_40[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
  if (*(PlayerProfile **)(this + 0x88) != (PlayerProfile *)0x0) {
    PlayerProfile::Save(*(PlayerProfile **)(this + 0x88),param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:313400-313563 (impl)
// address: 0x0027c239
void __thiscall Caver::GameViewController::LoadView(GameViewController *this)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ProfileManager *this_00;
  ModelLibrary *this_01;
  TextureLibrary *this_02;
  long lVar8;
  int *piVar9;
  long *plVar10;
  MusicPlayer *this_03;
  size_t *psVar11;
  void *local_80;
  void *local_78 [2];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (this[0xe8] == (GameViewController)0x0) {
    this[0xe8] = (GameViewController)0x1;
    this_00 = (ProfileManager *)ProfileManager::sharedManager();
    ProfileManager::AddDelegate(this_00,(IProfileManagerDelegate *)(this + 0x70));
    GameEvent::ClearEvents();
    GameEvent::ClearEvents();
    GameEvent::SetEventsEnabled(true);
    lVar8 = *(long *)(this + 0xa8);
    if (lVar8 == 0) {
      LoadGameState(this);
      lVar1 = *(long *)(*(long *)(this + 0xa8) + 0x170);
      plVar10 = *(long **)(*(long *)(this + 0xa8) + 0x178);
    }
    else {
      lVar1 = *(long *)(lVar8 + 0x170);
      plVar10 = *(long **)(lVar8 + 0x178);
    }
    if ((plVar10 != (long *)0x0) && (plVar10[1] == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    if (lVar1 != 0) {
      lVar8 = AudioSystem::sharedSystem();
      this_03 = *(MusicPlayer **)(lVar8 + 0x68);
      lVar8 = *(long *)(this_03 + 0x30);
      plVar10 = *(long **)(this_03 + 0x38);
      if (plVar10 != (long *)0x0) {
        plVar10[1] = plVar10[1] + 1;
      }
      if (lVar8 == 0) {
        bVar6 = false;
      }
      else {
        if (plVar10 != (long *)0x0) {
          plVar10[1] = plVar10[1] + 1;
        }
        FUN_0066a528(local_78);
        plVar2 = *(long **)(*(long *)(this + 0xa8) + 0x178);
        if (plVar2 != (long *)0x0) {
          plVar2[1] = plVar2[1] + 1;
        }
        MapNode::MusicName();
        psVar11 = (size_t *)((long)local_80 + -0x18);
        if (*(size_t *)((long)local_78[0] + -0x18) == *psVar11) {
          iVar7 = memcmp(local_78[0],local_80,*(size_t *)((long)local_78[0] + -0x18));
          bVar6 = iVar7 != 0;
        }
        else {
          bVar6 = true;
        }
        if (psVar11 != &DAT_007fd2e0) {
          piVar9 = (int *)((long)local_80 + -8);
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
            operator_delete(psVar11);
          }
        }
        if ((plVar2 != (long *)0x0) && (lVar8 = plVar2[1], plVar2[1] = lVar8 + -1, lVar8 + -1 == 0))
        {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          lVar8 = plVar2[2];
          plVar2[2] = lVar8 + -1;
          if (lVar8 + -1 == 0) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
        if ((undefined8 *)((long)local_78[0] + -0x18) != &DAT_007fd2e0) {
          piVar9 = (int *)((long)local_78[0] + -8);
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
            operator_delete((undefined8 *)((long)local_78[0] + -0x18));
          }
        }
        if ((plVar10 != (long *)0x0) &&
           (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          lVar8 = plVar10[2];
          plVar10[2] = lVar8 + -1;
          if (lVar8 + -1 == 0) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)
         ) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        lVar8 = plVar10[2];
        plVar10[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
      if (bVar6) {
        MusicPlayer::FadeOut(this_03,1.5);
      }
    }
    plVar10 = *(long **)(this + 0xd0);
    *(undefined8 *)(this + 200) = 0;
    *(undefined8 *)(this + 0xd0) = 0;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    this_01 = (ModelLibrary *)ModelLibrary::sharedLibrary();
    ModelLibrary::Clear(this_01);
    this_02 = (TextureLibrary *)TextureLibrary::sharedLibrary();
    TextureLibrary::RefreshUnusedTexturesList(this_02);
    BackgroundLoad(this);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GameViewController::ResetView()
// source: libswordigo_v1.4.12.so.c:313569-313574 (impl)
// address: 0x0027c3a9
void Caver::GameViewController::ResetView(void)

{
  GameEvent::ClearEvents();
  return;
}


// Caver::GameViewController::CheckAndEnableNewPurchases()
// source: libswordigo_v1.4.12.so.c:314124-314182 (impl)
// address: 0x0027c975
void __thiscall Caver::GameViewController::CheckAndEnableNewPurchases(GameViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  StoreController *this_00;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int *piVar8;
  code *pcVar9;
  long local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  lVar7 = *(long *)(this + 0xa8);
  if ((*(char *)(lVar7 + 0x1cb) == '\0') && (*(char *)(lVar7 + 0x1ca) == '\0')) {
    this_00 = (StoreController *)StoreController::SharedController();
    uVar5 = StoreController::IsCoinDoublerUnlockedCheck(this_00);
    lVar7 = *(long *)(this + 0xa8);
    if ((uVar5 & 1) != 0) {
      *(undefined1 *)(lVar7 + 0x1ca) = 1;
    }
  }
  if ((*(char *)(lVar7 + 0x1c9) == '\0') && (*(char *)(lVar7 + 0x1c8) == '\0')) {
    plVar6 = (long *)StoreController::SharedController();
    pcVar9 = *(code **)(*plVar6 + 0x18);
    FUN_00666bb8(&local_48,"compass",auStack_40);
    uVar5 = (*pcVar9)(plVar6,&local_48);
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_48 + -8);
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
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
    if ((uVar5 & 1) != 0) {
      *(undefined1 *)(*(long *)(this + 0xa8) + 0x1c8) = 1;
    }
  }
  UpdateGuideTarget(this,this[0xe9] == (GameViewController)0x0);
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameViewController::UpdateGuideTarget(bool)
// source: libswordigo_v1.4.12.so.c:314200-314883 (impl)
// address: 0x0027ca35
void __thiscall Caver::GameViewController::UpdateGuideTarget(GameViewController *this,bool param_1)

{
  shared_ptr *psVar1;
  GameViewController *pGVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  void *pvVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  SceneObject *pSVar11;
  OverlayTargetArrowComponent *pOVar12;
  long *plVar13;
  size_t __n;
  long lVar14;
  undefined4 *puVar15;
  code *pcVar16;
  int *piVar17;
  OverlayTargetArrowComponent *pOVar18;
  long *plVar19;
  long lVar20;
  string *psVar21;
  size_t *psVar22;
  long *local_a8;
  SceneObject *local_a0;
  void *local_98;
  long local_90;
  OverlayTargetArrowComponent *local_88;
  OverlayTargetArrowComponent *local_80;
  OverlayTargetArrowComponent *local_78;
  long *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  psVar1 = (shared_ptr *)(this + 0x118);
  if ((*(GameState **)(this + 0xa8))[0x1c8] == (GameState)0x0) {
    if (*(long *)(this + 0x118) == 0) goto LAB_00454c68;
    plVar10 = *(long **)(this + 0x128);
    if (plVar10 != (long *)0x0) {
                    // try { // try from 00454730 to 005547cb has its CatchHandler @ 00454730
                    // catch() { ... } // from try @ 00454730 with catch @ 00454730
                    // catch() { ... } // from try @ 004547d0 with catch @ 00454730
      *(undefined1 *)(plVar10 + 0x1d) = 1;
      *(undefined8 *)(this + 0x128) = 0;
      iVar8 = (int)plVar10[1] + -1;
      *(int *)(plVar10 + 1) = iVar8;
      if (iVar8 == 0) {
        (**(code **)(*plVar10 + 8))();
      }
    }
LAB_00454758:
    pOVar12 = *(OverlayTargetArrowComponent **)(this + 0x120);
    *(undefined8 *)psVar1 = 0;
    *(undefined8 *)(this + 0x120) = 0;
    if ((pOVar12 == (OverlayTargetArrowComponent *)0x0) ||
       (lVar14 = *(long *)(pOVar12 + 8), *(long *)(pOVar12 + 8) = lVar14 + -1, lVar14 + -1 != 0))
    goto LAB_00454c68;
    (**(code **)(*(long *)pOVar12 + 0x10))(pOVar12);
    lVar14 = *(long *)(pOVar12 + 0x10);
    *(long *)(pOVar12 + 0x10) = lVar14 + -1;
    if (lVar14 + -1 != 0) goto LAB_00454c68;
    pcVar16 = *(code **)(*(long *)pOVar12 + 0x18);
  }
  else {
    if (*(long *)(this + 0x118) != 0) {
      uVar9 = GameState::GuideTargetCompleted(*(GameState **)(this + 0xa8),psVar1);
      if ((uVar9 & 1) != 0) {
        plVar10 = *(long **)(this + 0x128);
        if (plVar10 != (long *)0x0) {
          *(undefined1 *)(plVar10 + 0x1d) = 1;
          *(undefined8 *)(this + 0x128) = 0;
          iVar8 = (int)plVar10[1] + -1;
          *(int *)(plVar10 + 1) = iVar8;
          if (iVar8 == 0) {
            (**(code **)(*plVar10 + 8))();
          }
        }
        plVar10 = *(long **)(this + 0x120);
        *(undefined8 *)psVar1 = 0;
        *(undefined8 *)(this + 0x120) = 0;
        if ((plVar10 != (long *)0x0) &&
           (lVar14 = plVar10[1], plVar10[1] = lVar14 + -1, lVar14 + -1 == 0)) {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          lVar14 = plVar10[2];
          plVar10[2] = lVar14 + -1;
          if (lVar14 + -1 == 0) {
            (**(code **)(*plVar10 + 0x18))(plVar10);
          }
        }
      }
      if (*(long *)psVar1 != 0) goto LAB_00454c68;
    }
    GameState::CurrentGuideTarget();
    if (local_70 != (long *)0x0) {
      local_70[1] = local_70[1] + 1;
    }
    plVar10 = *(long **)(this + 0x120);
    *(OverlayTargetArrowComponent **)(this + 0x118) = local_78;
    *(long **)(this + 0x120) = local_70;
    if ((plVar10 != (long *)0x0) &&
       (lVar14 = plVar10[1], plVar10[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar14 = plVar10[2];
      plVar10[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    plVar10 = local_70;
    if ((local_70 != (long *)0x0) &&
       (lVar14 = local_70[1], local_70[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*local_70 + 0x10))(local_70);
      lVar14 = plVar10[2];
      plVar10[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    puVar15 = *(undefined4 **)psVar1;
    if (puVar15 == (undefined4 *)0x0) goto LAB_00454c68;
    if ((*(char *)(puVar15 + 10) != '\0') && (!param_1)) goto LAB_00454758;
    local_80 = (OverlayTargetArrowComponent *)0x0;
    switch(*puVar15) {
    case 1:
      psVar21 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_88,&DAT_0068ef24,&local_a0);
      TextureLibrary::TextureForName(psVar21,SUB81(&local_88,0));
      pOVar12 = local_80;
      if (local_78 != (OverlayTargetArrowComponent *)0x0) {
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) + 1;
      }
      local_80 = local_78;
      if ((pOVar12 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(pOVar12 + 8), *(int *)(pOVar12 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)pOVar12 + 8))(pOVar12);
      }
      if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 8))();
      }
      pOVar12 = local_88 + -0x18;
      if (pOVar12 != (OverlayTargetArrowComponent *)&DAT_007fd2e0) {
        local_88 = local_88 + -8;
        do {
          iVar8 = *(int *)local_88;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_88,0x10);
          if (bVar7) {
            *(int *)local_88 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
LAB_00454ee0:
        if (iVar8 < 1) {
          operator_delete(pOVar12);
        }
      }
      break;
    case 2:
      psVar21 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_88,&DAT_0068ef24,&local_a0);
      TextureLibrary::TextureForName(psVar21,SUB81(&local_88,0));
      pOVar12 = local_80;
      if (local_78 != (OverlayTargetArrowComponent *)0x0) {
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) + 1;
      }
      local_80 = local_78;
                    // try { // try from 0045499c to 005549af has its CatchHandler @ 00454e7c
      if ((pOVar12 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(pOVar12 + 8), *(int *)(pOVar12 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)pOVar12 + 8))(pOVar12);
      }
                    // try { // try from 004549c0 to 005549cb has its CatchHandler @ 00454e44
      if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 8))();
      }
      pOVar12 = local_88 + -0x18;
      if (pOVar12 != (OverlayTargetArrowComponent *)&DAT_007fd2e0) {
        local_88 = local_88 + -8;
        do {
          iVar8 = *(int *)local_88;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_88,0x10);
          if (bVar7) {
            *(int *)local_88 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_00454ee0;
      }
      break;
    case 3:
      psVar21 = (string *)TextureLibrary::sharedLibrary();
      FUN_00666bb8(&local_88,&DAT_0068ef3c,&local_a0);
                    // try { // try from 004547cc to 005547cf has its CatchHandler @ 004547ec
                    // try { // try from 004547d0 to 005547ff has its CatchHandler @ 00454730
      TextureLibrary::TextureForName(psVar21,SUB81(&local_88,0));
      pOVar12 = local_80;
      if (local_78 != (OverlayTargetArrowComponent *)0x0) {
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) + 1;
      }
                    // catch() { ... } // from try @ 004547cc with catch @ 004547ec
      local_80 = local_78;
                    // try { // try from 00454800 to 0055482f has its CatchHandler @ 00454800
                    // catch() { ... } // from try @ 00454800 with catch @ 00454800
                    // catch() { ... } // from try @ 00454ae0 with catch @ 00454800
      if ((pOVar12 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(pOVar12 + 8), *(int *)(pOVar12 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)pOVar12 + 8))(pOVar12);
      }
      if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
                    // try { // try from 00454830 to 00554843 has its CatchHandler @ 00454fe8
        (**(code **)(*(long *)local_78 + 8))();
      }
      pOVar12 = local_88 + -0x18;
      if (pOVar12 != (OverlayTargetArrowComponent *)&DAT_007fd2e0) {
                    // try { // try from 00454850 to 0055485b has its CatchHandler @ 00454f7c
        local_88 = local_88 + -8;
        do {
          iVar8 = *(int *)local_88;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_88,0x10);
          if (bVar7) {
            *(int *)local_88 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_00454ee0;
      }
      break;
    case 4:
      psVar21 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 00454884 to 005548bf has its CatchHandler @ 00454f18
      FUN_00666bb8(&local_88,&DAT_0068ef54,&local_a0);
      TextureLibrary::TextureForName(psVar21,SUB81(&local_88,0));
      pOVar12 = local_80;
      if (local_78 != (OverlayTargetArrowComponent *)0x0) {
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) + 1;
      }
      local_80 = local_78;
      if ((pOVar12 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(pOVar12 + 8), *(int *)(pOVar12 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)pOVar12 + 8))(pOVar12);
      }
                    // try { // try from 004548e8 to 005548fb has its CatchHandler @ 00454f14
      if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 8))();
      }
                    // try { // try from 0045490c to 00554917 has its CatchHandler @ 00454edc
      pOVar12 = local_88 + -0x18;
      if (pOVar12 != (OverlayTargetArrowComponent *)&DAT_007fd2e0) {
        local_88 = local_88 + -8;
        do {
          iVar8 = *(int *)local_88;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(local_88,0x10);
          if (bVar7) {
            *(int *)local_88 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_00454ee0;
      }
    }
                    // try { // try from 004549f0 to 00554a2b has its CatchHandler @ 00454de8
    pSVar11 = operator_new(0x128);
    SceneObject::SceneObject(pSVar11);
    pGVar2 = this + 0x128;
    *(int *)(pSVar11 + 8) = *(int *)(pSVar11 + 8) + 1;
    plVar10 = *(long **)pGVar2;
    *(SceneObject **)pGVar2 = pSVar11;
    if ((plVar10 != (long *)0x0) &&
       (iVar8 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar8, iVar8 == 0)) {
      (**(code **)(*plVar10 + 8))();
      pSVar11 = *(SceneObject **)pGVar2;
    }
                    // try { // try from 00454a4c to 00554a5f has its CatchHandler @ 00454de4
    FUN_00666bb8(&local_78,&DAT_0068ef6a,&local_98);
    SceneObject::SetIdentifier(pSVar11,(string *)&local_78);
                    // try { // try from 00454a70 to 00554a7b has its CatchHandler @ 00454dac
    if (local_78 + -0x18 != (OverlayTargetArrowComponent *)&DAT_007fd2e0) {
      pOVar12 = local_78 + -8;
      do {
        iVar8 = *(int *)pOVar12;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(pOVar12,0x10);
        if (bVar7) {
          *(int *)pOVar12 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar8 < 1) {
        operator_delete(local_78 + -0x18);
      }
    }
    pOVar12 = operator_new(0xb8);
    OverlayTargetArrowComponent::OverlayTargetArrowComponent(pOVar12);
    *(int *)(pOVar12 + 8) = *(int *)(pOVar12 + 8) + 1;
    OverlayTargetArrowComponent::SetIconTexture(pOVar12,(intrusive_ptr *)&local_80);
                    // try { // try from 00454aa4 to 00554adf has its CatchHandler @ 00454d50
    local_88 = (OverlayTargetArrowComponent *)0x0;
    FUN_0066a528(&local_90,*(long *)psVar1 + 0x20);
    plVar10 = (long *)(local_90 + -0x18);
    lVar14 = *plVar10;
    if (plVar10 == &DAT_007fd2e0) {
LAB_00454acc:
      if (lVar14 == 0) goto LAB_00454b6c;
LAB_00454ad0:
      psVar21 = *(string **)(*(long *)(this + 200) + 0x20);
                    // try { // try from 00454ae0 to 00554feb has its CatchHandler @ 00454800
      FUN_0066a528(&local_98,*(long *)(this + 0x118) + 0x20);
      Scene::ObjectWithIdentifier(psVar21);
      pOVar18 = local_88;
      if (local_78 != (OverlayTargetArrowComponent *)0x0) {
        *(int *)(local_78 + 8) = *(int *)(local_78 + 8) + 1;
      }
      local_88 = local_78;
      if ((pOVar18 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(pOVar18 + 8), *(int *)(pOVar18 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)pOVar18 + 8))(pOVar18);
      }
      if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
         (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)local_78 + 8))();
      }
      if ((undefined8 *)((long)local_98 + -0x18) == &DAT_007fd2e0) goto LAB_00454b6c;
      piVar17 = (int *)((long)local_98 + -8);
      do {
        iVar8 = *piVar17;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar7) {
          *piVar17 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar8) goto LAB_00454b6c;
      operator_delete((undefined8 *)((long)local_98 + -0x18));
      if (local_88 == (OverlayTargetArrowComponent *)0x0) goto LAB_00454d6c;
LAB_00454b74:
      OverlayTargetArrowComponent::AddTargetObject(pOVar12,(intrusive_ptr *)&local_88);
LAB_00454b84:
      pOVar12[0x98] = (OverlayTargetArrowComponent)0x1;
    }
    else {
      piVar17 = (int *)(local_90 + -8);
      do {
        iVar8 = *piVar17;
        cVar3 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar7) {
          *piVar17 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar8) goto LAB_00454acc;
      operator_delete(plVar10);
      if (lVar14 != 0) goto LAB_00454ad0;
LAB_00454b6c:
      if (local_88 != (OverlayTargetArrowComponent *)0x0) goto LAB_00454b74;
LAB_00454d6c:
      FUN_0066a528(&local_78,*(long *)(this + 0xa8) + 0x158);
      FUN_0066a528(&local_98,*(long *)psVar1 + 0x10);
      pvVar6 = local_98;
      psVar22 = (size_t *)((long)local_98 + -0x18);
      if (*(size_t *)(local_78 + -0x18) == *psVar22) {
                    // catch() { ... } // from try @ 00454a70 with catch @ 00454dac
        iVar8 = memcmp(local_78,local_98,*(size_t *)(local_78 + -0x18));
        bVar7 = iVar8 == 0;
      }
      else {
        bVar7 = false;
      }
      if (psVar22 != &DAT_007fd2e0) {
        piVar17 = (int *)((long)pvVar6 + -8);
        do {
          iVar8 = *piVar17;
                    // catch() { ... } // from try @ 0045499c with catch @ 00454e7c
                    // catch() { ... } // from try @ 00454940 with catch @ 00454e80
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar4) {
            *piVar17 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 < 1) {
          operator_delete(psVar22);
                    // catch() { ... } // from try @ 004548e8 with catch @ 00454f14
        }
      }
      if (local_78 + -0x18 == (OverlayTargetArrowComponent *)&DAT_007fd2e0) {
LAB_00454de0:
        if (!bVar7) goto LAB_00454f38;
LAB_00454de4:
                    // catch() { ... } // from try @ 00454a4c with catch @ 00454de4
                    // catch() { ... } // from try @ 004549f0 with catch @ 00454de8
        psVar21 = *(string **)(*(long *)(this + 200) + 0x20);
        FUN_0066a528(&local_98,*(long *)(this + 0x118) + 0x18);
        Scene::ObjectWithIdentifier(psVar21);
        OverlayTargetArrowComponent::AddTargetObject(pOVar12,(intrusive_ptr *)&local_78);
        if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
           (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
          (**(code **)(*(long *)local_78 + 8))();
        }
                    // catch() { ... } // from try @ 004549c0 with catch @ 00454e44
        if ((undefined8 *)((long)local_98 + -0x18) != &DAT_007fd2e0) {
          piVar17 = (int *)((long)local_98 + -8);
          do {
            iVar8 = *piVar17;
            cVar3 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
            if (bVar7) {
              *piVar17 = iVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
                    // try { // try from 004552ac to 005552d3 has its CatchHandler @ 004552d8
          } while (cVar3 != '\0');
                    // try { // try from 00455308 to 0055532f has its CatchHandler @ 00455338
          if (iVar8 < 1) {
            operator_delete((undefined8 *)((long)local_98 + -0x18));
          }
        }
        pOVar12[0x99] = (OverlayTargetArrowComponent)0x1;
        if (**(int **)psVar1 != 4) goto LAB_00454b88;
        goto LAB_00454b84;
      }
      pOVar18 = local_78 + -8;
      do {
        iVar8 = *(int *)pOVar18;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pOVar18,0x10);
        if (bVar4) {
          *(int *)pOVar18 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar8) goto LAB_00454de0;
      operator_delete(local_78 + -0x18);
      if (bVar7) goto LAB_00454de4;
LAB_00454f38:
      plVar19 = *(long **)(this + 0xa8);
      lVar14 = *plVar19;
      psVar21 = *(string **)(lVar14 + 0x48);
      plVar10 = *(long **)(lVar14 + 0x50);
      if (plVar10 != (long *)0x0) {
        plVar10[1] = plVar10[1] + 1;
      }
      FUN_0066a528(&local_98,plVar19 + 0x2b);
      FUN_0066a528(&local_a0,*(long *)psVar1 + 0x10);
                    // catch() { ... } // from try @ 00454850 with catch @ 00454f7c
      Map::FindPath(psVar21,(string *)&local_98);
      if (local_a0 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
        pSVar11 = local_a0 + -8;
        do {
          iVar8 = *(int *)pSVar11;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(pSVar11,0x10);
          if (bVar7) {
            *(int *)pSVar11 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 00455264 to 0055528b has its CatchHandler @ 004552e4
        } while (cVar3 != '\0');
        if (iVar8 < 1) {
          operator_delete(local_a0 + -0x18);
        }
      }
      if ((undefined8 *)((long)local_98 + -0x18) != &DAT_007fd2e0) {
        piVar17 = (int *)((long)local_98 + -8);
        do {
          iVar8 = *piVar17;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar7) {
            *piVar17 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00455264 with catch @ 004552e4
        if (iVar8 < 1) {
          operator_delete((undefined8 *)((long)local_98 + -0x18));
        }
      }
      if ((plVar10 != (long *)0x0) &&
         (lVar14 = plVar10[1], plVar10[1] = lVar14 + -1, lVar14 + -1 == 0)) {
        (**(code **)(*plVar10 + 0x10))(plVar10);
        lVar14 = plVar10[2];
        plVar10[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar10 + 0x18))(plVar10);
        }
      }
                    // catch() { ... } // from try @ 00454830 with catch @ 00454fe8
                    // try { // try from 00454ff4 to 0055508f has its CatchHandler @ 00454ff4
                    // catch() { ... } // from try @ 00454ff4 with catch @ 00454ff4
                    // catch() { ... } // from try @ 004551a4 with catch @ 00454ff4
                    // catch() { ... } // from try @ 00455330 with catch @ 00454ff4
      if ((local_78 == (OverlayTargetArrowComponent *)0x0) ||
         ((int)((ulong)(*(long *)(local_78 + 8) - *(long *)local_78) >> 3) < 2)) {
LAB_004551fc:
        if (local_70 != (long *)0x0) goto LAB_00455204;
      }
      else {
        lVar20 = *(long *)psVar1;
        FUN_0066a528(&local_a0);
        lVar14 = std::_Rb_tree<>::find((_Rb_tree<> *)(lVar20 + 0x30),(string *)&local_a0);
        if (lVar20 + 0x38 == lVar14) {
          FUN_00666bb8(&local_98,&DAT_0068fbeb,&local_a8);
        }
        else {
          FUN_0066a528(&local_98,lVar14 + 0x28);
        }
        if (local_a0 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
          pSVar11 = local_a0 + -8;
          do {
            iVar8 = *(int *)pSVar11;
                    // try { // try from 00455330 to 00555397 has its CatchHandler @ 00454ff4
            cVar3 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(pSVar11,0x10);
            if (bVar7) {
              *(int *)pSVar11 = iVar8 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar8 < 1) {
            operator_delete(local_a0 + -0x18);
          }
        }
        if (*(long *)((long)local_98 + -0x18) == 0) {
          FUN_0066a528(&local_a0,*(long *)local_78 + 8);
          plVar13 = (long *)ComponentManager::ComponentCollectionForInterface
                                      ((ComponentManager *)
                                       (*(long *)(*(long *)(this + 200) + 0x20) + 0x180),
                                       (long)PortalComponent::Interface);
          plVar19 = (long *)plVar13[1];
                    // try { // try from 00455108 to 00555113 has its CatchHandler @ 00455240
          for (plVar10 = (long *)*plVar13; (plVar19 != plVar10 && (*(long *)(*plVar10 + 0x28) == 0))
              ; plVar10 = plVar10 + 1) {
          }
joined_r0x0045512c:
          if (plVar19 != plVar10) {
                    // try { // try from 00455134 to 0055515b has its CatchHandler @ 004551ec
            lVar14 = *plVar10;
            __n = *(size_t *)((long)*(void **)(lVar14 + 0x88) + -0x18);
            if ((__n == *(size_t *)(local_a0 + -0x18)) &&
               (iVar8 = memcmp(*(void **)(lVar14 + 0x88),local_a0,__n), iVar8 == 0)) {
              local_a8 = *(long **)(lVar14 + 0x28);
              if (local_a8 != (long *)0x0) {
                *(int *)(local_a8 + 1) = (int)local_a8[1] + 1;
              }
              OverlayTargetArrowComponent::AddTargetObject(pOVar12,(intrusive_ptr *)&local_a8);
                    // try { // try from 0045517c to 005551a3 has its CatchHandler @ 0045533c
              if ((local_a8 != (long *)0x0) &&
                 (iVar8 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar8, iVar8 == 0)) {
                (**(code **)(*local_a8 + 8))();
              }
                    // try { // try from 004551a4 to 0055520f has its CatchHandler @ 00454ff4
              if (*(char *)(lVar14 + 0x98) != '\0') {
                pOVar12[0x98] = (OverlayTargetArrowComponent)0x1;
              }
            }
            do {
              plVar10 = plVar10 + 1;
              if (plVar10 == (long *)plVar13[1]) break;
            } while (*(long *)(*plVar10 + 0x28) == 0);
            goto joined_r0x0045512c;
          }
          if (local_a0 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
            pSVar11 = local_a0 + -8;
            do {
              iVar8 = *(int *)pSVar11;
              cVar3 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(pSVar11,0x10);
              if (bVar7) {
                *(int *)pSVar11 = iVar8 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar8 < 1) {
              operator_delete(local_a0 + -0x18);
            }
          }
        }
        else {
          Scene::ObjectWithIdentifier(*(string **)(*(long *)(this + 200) + 0x20));
          OverlayTargetArrowComponent::AddTargetObject(pOVar12,(intrusive_ptr *)&local_a0);
                    // try { // try from 00455090 to 0055509f has its CatchHandler @ 0045533c
          lVar14 = SceneObject::ComponentWithInterface(local_a0,(long)PortalComponent::Interface);
          if ((lVar14 != 0) && (*(char *)(lVar14 + 0x98) != '\0')) {
            pOVar12[0x98] = (OverlayTargetArrowComponent)0x1;
          }
          if ((local_a0 != (SceneObject *)0x0) &&
             (iVar8 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar8 + -1, iVar8 + -1 == 0))
          {
            (**(code **)(*(long *)local_a0 + 8))();
          }
        }
                    // catch() { ... } // from try @ 00455134 with catch @ 004551ec
        if ((undefined8 *)((long)local_98 + -0x18) == &DAT_007fd2e0) goto LAB_004551fc;
                    // catch() { ... } // from try @ 00455090 with catch @ 0045533c
                    // catch() { ... } // from try @ 0045517c with catch @ 0045533c
        piVar17 = (int *)((long)local_98 + -8);
        do {
          iVar8 = *piVar17;
          cVar3 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar7) {
            *piVar17 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar8) goto LAB_004551fc;
        operator_delete((undefined8 *)((long)local_98 + -0x18));
                    // try { // try from 004553a0 to 00555403 has its CatchHandler @ 004553a0
                    // catch() { ... } // from try @ 004553a0 with catch @ 004553a0
                    // catch() { ... } // from try @ 00455414 with catch @ 004553a0
        if (local_70 == (long *)0x0) goto LAB_00454b88;
LAB_00455204:
        lVar14 = local_70[1];
        local_70[1] = lVar14 + -1;
                    // try { // try from 00455210 to 00555237 has its CatchHandler @ 0045523c
        if (lVar14 + -1 == 0) {
          (**(code **)(*local_70 + 0x10))(local_70);
          lVar14 = local_70[2];
          local_70[2] = lVar14 + -1;
          if (lVar14 + -1 == 0) {
                    // catch() { ... } // from try @ 00455210 with catch @ 0045523c
                    // catch() { ... } // from try @ 00455108 with catch @ 00455240
            (**(code **)(*local_70 + 0x18))(local_70);
          }
        }
      }
    }
LAB_00454b88:
    plVar10 = *(long **)pGVar2;
    pcVar16 = *(code **)(*plVar10 + 0x48);
    *(int *)(pOVar12 + 8) = *(int *)(pOVar12 + 8) + 1;
    local_78 = pOVar12;
    (*pcVar16)(plVar10,&local_78);
    if ((local_78 != (OverlayTargetArrowComponent *)0x0) &&
       (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)(*(long *)local_78 + 8))();
    }
    (**(code **)(**(long **)(*(long *)(this + 200) + 0x20) + 0x28))
              (*(long **)(*(long *)(this + 200) + 0x20),pGVar2);
    if (*(char *)(*(long *)(this + 0xd8) + 0x180) != '\0') {
      *(undefined1 *)(*(long *)pGVar2 + 0xf4) = 1;
    }
    if ((local_88 != (OverlayTargetArrowComponent *)0x0) &&
       (iVar8 = *(int *)(local_88 + 8), *(int *)(local_88 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)(*(long *)local_88 + 8))();
    }
    iVar8 = *(int *)(pOVar12 + 8);
    *(int *)(pOVar12 + 8) = iVar8 + -1;
    if (iVar8 + -1 == 0) {
      (**(code **)(*(long *)pOVar12 + 8))(pOVar12);
    }
    if ((local_80 == (OverlayTargetArrowComponent *)0x0) ||
       (iVar8 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar8 + -1, iVar8 + -1 != 0))
    goto LAB_00454c68;
    pcVar16 = *(code **)(*(long *)local_80 + 8);
    pOVar12 = local_80;
  }
  (*pcVar16)(pOVar12);
LAB_00454c68:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameViewController::CheckRevokedPurchases()



// Caver::GameViewController::CheckRevokedPurchases()
// source: libswordigo_v1.4.12.so.c:314884-314919 (impl)
// address: 0x0027d20d
void __thiscall Caver::GameViewController::CheckRevokedPurchases(GameViewController *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_38;
  long *local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  GameOptions::sharedOptions((GameOptions *)this);
  lVar3 = *(long *)(this + 0xa8);
  if ((*(char *)(lVar3 + 0x1c8) != '\0') && (*(char *)(local_38 + 0x50) == '\0')) {
    *(undefined1 *)(lVar3 + 0x1c8) = 0;
    UpdateGuideTarget(this,false);
    lVar3 = *(long *)(this + 0xa8);
  }
  if ((*(char *)(lVar3 + 0x1ca) != '\0') && (*(char *)(local_38 + 0x51) == '\0')) {
    *(undefined1 *)(lVar3 + 0x1ca) = 0;
  }
  if ((local_30 != (long *)0x0) && (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_30 + 0x10))(local_30);
    lVar3 = local_30[2];
    local_30[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_30 + 0x18))(local_30);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:314928-315114 (impl)
// address: 0x0027d295
void __thiscall Caver::GameViewController::ViewDidAppear(GameViewController *this)

{
  string *psVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  NotificationView *pNVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long local_70;
  long *local_68;
  NotificationView *local_60;
  long *local_58;
  long local_50;
  long *local_48;
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  lVar9 = *(long *)(*(long *)(this + 0x98) + 0x48);
  plVar2 = *(long **)(*(long *)(this + 0x98) + 0x50);
  if ((plVar2 != (long *)0x0) && (plVar2[1] == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar8 = plVar2[2];
    plVar2[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 00455f44 with catch @ 00455f5c
      (**(code **)(*plVar2 + 0x18))(plVar2);
                    // catch() { ... } // from try @ 00455f40 with catch @ 00455f64
    }
  }
  if (lVar9 != 0) {
    psVar1 = *(string **)(*(long *)(this + 0x98) + 0x48);
    plVar2 = *(long **)(*(long *)(this + 0x98) + 0x50);
    if (plVar2 != (long *)0x0) {
      plVar2[1] = plVar2[1] + 1;
    }
    FUN_0066a528(&local_60,*(long *)(this + 0xa8) + 0x158);
    Map::NodeForName(psVar1);
    if (local_60 + -0x18 != (NotificationView *)&DAT_007fd2e0) {
      pNVar7 = local_60 + -8;
      do {
        iVar5 = *(int *)pNVar7;
                    // try { // try from 004560a0 to 005560b3 has its CatchHandler @ 004560d8
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pNVar7,0x10);
        if (bVar4) {
          *(int *)pNVar7 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        operator_delete(local_60 + -0x18);
      }
    }
    if ((plVar2 != (long *)0x0) && (lVar9 = plVar2[1], plVar2[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar9 = plVar2[2];
      plVar2[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    if (local_50 != 0) {
      pNVar7 = operator_new(0x1a8);
      NotificationView::NotificationView(pNVar7);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pNVar7);
      local_68 = (long *)0x0;
      MapNode::Title();
      NotificationView::Init(local_60,(intrusive_ptr *)&local_68,(string *)&local_70);
      if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004560a0 with catch @ 004560d8
        piVar10 = (int *)(local_70 + -8);
        do {
          iVar5 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar5 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar5 < 1) {
          operator_delete((undefined8 *)(local_70 + -0x18));
        }
      }
                    // catch() { ... } // from try @ 00455ee0 with catch @ 00455ea4
                    // catch() { ... } // from try @ 00455efc with catch @ 00455ea4
      if ((local_68 != (long *)0x0) &&
         (iVar5 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar5, iVar5 == 0)) {
        (**(code **)(*local_68 + 8))();
      }
      GameSceneView::ShowNotification(*(GameSceneView **)(this + 0xd8),(shared_ptr *)&local_60);
      if ((local_58 != (long *)0x0) &&
         (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 00455edc to 00555edf has its CatchHandler @ 00455ef0
                    // try { // try from 00455ee0 to 00555ef3 has its CatchHandler @ 00455ea4
        (**(code **)(*local_58 + 0x10))(local_58);
        lVar9 = local_58[2];
                    // catch() { ... } // from try @ 00455edc with catch @ 00455ef0
        local_58[2] = lVar9 + -1;
                    // try { // try from 00455ef4 to 00555efb has its CatchHandler @ 00455f04
        if (lVar9 + -1 == 0) {
                    // try { // try from 00455efc to 00555f07 has its CatchHandler @ 00455ea4
                    // catch() { ... } // from try @ 00455ef4 with catch @ 00455f04
          (**(code **)(*local_58 + 0x18))(local_58);
        }
      }
    }
                    // catch() { ... } // from try @ 00455f70 with catch @ 00455f08
    if ((local_48 != (long *)0x0) &&
       (lVar9 = local_48[1], local_48[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar9 = local_48[2];
      local_48[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // try { // try from 00455f40 to 00555f43 has its CatchHandler @ 00455f64
                    // try { // try from 00455f44 to 00555f4b has its CatchHandler @ 00455f5c
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
                    // try { // try from 00455f68 to 00555f6f has its CatchHandler @ 00455f80
  lVar9 = *(long *)(*(long *)(this + 0xa8) + 0x170);
  plVar2 = *(long **)(*(long *)(this + 0xa8) + 0x178);
                    // try { // try from 00455f70 to 00555f83 has its CatchHandler @ 00455f08
  if ((plVar2 != (long *)0x0) && (plVar2[1] == 0)) {
                    // catch() { ... } // from try @ 00455f68 with catch @ 00455f80
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar8 = plVar2[2];
    plVar2[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
                    // catch() { ... } // from try @ 004560b4 with catch @ 00456084
    }
  }
  if (lVar9 != 0) {
    plVar2 = *(long **)(*(long *)(this + 0xa8) + 0x178);
    if (plVar2 != (long *)0x0) {
      plVar2[1] = plVar2[1] + 1;
    }
    MapNode::MusicName();
    FUN_0066a6a8((string *)(this + 0xf0),&local_50);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 004560b4 to 005560db has its CatchHandler @ 00456084
      piVar10 = (int *)(local_50 + -8);
      do {
        iVar5 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if ((plVar2 != (long *)0x0) && (lVar9 = plVar2[1], plVar2[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar9 = plVar2[2];
      plVar2[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    lVar9 = AudioSystem::sharedSystem();
    MusicPlayer::PlayMusicWithName(*(MusicPlayer **)(lVar9 + 0x68),(string *)(this + 0xf0),false);
    lVar9 = AudioSystem::sharedSystem();
    MusicPlayer::SetLooping(*(MusicPlayer **)(lVar9 + 0x68),true);
  }
  if (*(long *)(lVar6 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::NotificationView>::shared_ptr<Caver::NotificationView>(Caver::NotificationView*)



// Caver::GameViewController::SuspendView()
// source: libswordigo_v1.4.12.so.c:315139-315273 (impl)
// address: 0x0027d4bd
void __thiscall Caver::GameViewController::SuspendView(GameViewController *this)

{
  long lVar1;
  bool bVar2;
  PauseViewController *this_00;
  GUIWindow *this_01;
  long lVar3;
  code *pcVar4;
  long *plVar5;
  long *plVar6;
  long *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  long local_48;
  
                    // catch() { ... } // from try @ 004562f4 with catch @ 00456530
                    // catch() { ... } // from try @ 004562d0 with catch @ 00456534
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0xe9] != (GameViewController)0x0) {
    lVar3 = *(long *)(this + 0x18);
    if (lVar3 == 0) {
                    // catch() { ... } // from try @ 004562b8 with catch @ 0045656c
                    // catch() { ... } // from try @ 00456294 with catch @ 00456570
      (**(code **)(*(long *)this + 0x18))(this);
      lVar3 = *(long *)(this + 0x18);
    }
    plVar5 = *(long **)(this + 0x20);
    if (plVar5 != (long *)0x0) {
      plVar5[1] = plVar5[1] + 1;
    }
    if (lVar3 == 0) {
      bVar2 = false;
    }
    else {
      plVar6 = *(long **)(this + 0x38);
      if (plVar6 == (long *)0x0) {
                    // catch() { ... } // from try @ 004561d4 with catch @ 00456630
        bVar2 = *(long *)(this + 0x30) == 0;
      }
      else {
        bVar2 = *(long *)(this + 0x30) == 0;
                    // catch() { ... } // from try @ 0045627c with catch @ 004565a8
        if (plVar6[1] == 0) {
                    // catch() { ... } // from try @ 00456254 with catch @ 004565ac
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar3 = plVar6[2];
          plVar6[2] = lVar3 + -1;
          if (lVar3 + -1 == 0) {
            (**(code **)(*plVar6 + 0x18))(plVar6);
          }
        }
      }
    }
                    // catch() { ... } // from try @ 00456240 with catch @ 004565e4
                    // catch() { ... } // from try @ 00456218 with catch @ 004565e8
    if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // catch() { ... } // from try @ 00456204 with catch @ 00456620
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if (bVar2) {
      if ((*(char *)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0xe4) == '\0') &&
         (*(char *)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x1a0) == '\0')) {
        SaveGameState(this,true);
      }
      this_00 = operator_new(0x60);
      PauseViewController::PauseViewController(this_00);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
      pcVar4 = *(code **)(*(long *)this + 0x50);
      local_68 = local_58;
      local_60 = local_50;
      if (local_50 != (long *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
                    // catch() { ... } // from try @ 004561c0 with catch @ 004566a4
      (*pcVar4)(this,&local_68);
      plVar5 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 004566c8 to 0055688b has its CatchHandler @ 00456894
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar3 = plVar5[2];
        plVar5[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
      plVar5 = (long *)local_58[3];
      if (plVar5 == (long *)0x0) {
        (**(code **)(*local_58 + 0x18))(local_58);
        plVar5 = (long *)local_58[3];
      }
      plVar6 = (long *)local_58[4];
      if (plVar6 != (long *)0x0) {
        plVar6[1] = plVar6[1] + 1;
      }
      this_01 = (GUIWindow *)(**(code **)(*plVar5 + 0xf0))();
      GUIWindow::UpdateModalFade(this_01,false,0.0);
      if ((plVar6 != (long *)0x0) && (lVar3 = plVar6[1], plVar6[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar3 = plVar6[2];
        plVar6[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      if ((local_50 != (long *)0x0) &&
         (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*local_50 + 0x10))(local_50);
        lVar3 = local_50[2];
        local_50[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*local_50 + 0x18))(local_50);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::shared_ptr<Caver::PauseViewController>::shared_ptr<Caver::PauseViewController>(Caver::PauseViewController*)



// Caver::GameViewController::ResumeView()
// source: libswordigo_v1.4.12.so.c:315299-315338 (impl)
// address: 0x0027d659
void __thiscall Caver::GameViewController::ResumeView(GameViewController *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  int *piVar6;
  code *pcVar7;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  plVar5 = (long *)ProfileManager::sharedManager();
  pcVar7 = *(code **)(*plVar5 + 0x10);
  FUN_0066a528(local_48,*(long *)(this + 0x88) + 0x18);
  (*pcVar7)(0x4008000000000000,plVar5,local_48);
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
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GameViewController::UnloadView()
// source: libswordigo_v1.4.12.so.c:315344-315353 (impl)
// address: 0x0027d6d1
void __thiscall Caver::GameViewController::UnloadView(GameViewController *this)

{
  if ((*(char *)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0xe4) == '\0') &&
     (*(char *)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x1a0) == '\0')) {
    SaveGameState(this,true);
    return;
  }
  return;
}


// Caver::GameViewController::GotoCredits()
// source: libswordigo_v1.4.12.so.c:315610-315671 (impl)
// address: 0x0027d8cd
void __thiscall Caver::GameViewController::GotoCredits(GameViewController *this)

{
  long lVar1;
  long *plVar2;
  GUIViewController *this_00;
  long lVar3;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = operator_new(0x58);
  memset(this_00,0,0x58);
  GUIViewController::GUIViewController(this_00);
  *(undefined8 *)(this_00 + 0x48) = 0;
  *(undefined8 *)(this_00 + 0x50) = 0;
  *(undefined ***)this_00 = &PTR__CreditsViewController_007cdc70;
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,(CreditsViewController *)this_00);
  local_58 = local_48;
  local_50 = local_40;
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  GameEvent::SetEventsEnabled(false);
  (**(code **)(**(long **)(this + 0x40) + 8))
            (0x3ecccccd,0x3ecccccd,*(long **)(this + 0x40),&local_58,0);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) && (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
                    // try { // try from 00457248 to 0055725b has its CatchHandler @ 004573dc
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0045725c to 0055737b has its CatchHandler @ 00457128
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::CreditsViewController>::shared_ptr<Caver::CreditsViewController>(Caver::CreditsViewController*)



// Caver::GameViewController::LevelUpViewControllerDidFinish(Caver::LevelUpViewController*)
// source: libswordigo_v1.4.12.so.c:315870-315889 (impl)
// address: 0x0027db7b
void __thiscall
Caver::GameViewController::LevelUpViewControllerDidFinish
          (GameViewController *this,LevelUpViewController *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  GameSceneController *this_00;
  
  this_00 = *(GameSceneController **)(this + 200);
  iVar1 = LevelUpViewController::NumPointsForAttribute(param_1,0);
  iVar2 = LevelUpViewController::NumPointsForAttribute(param_1,1);
  iVar3 = LevelUpViewController::NumPointsForAttribute(param_1,2);
  GameSceneController::ApplyLevelUp(this_00,iVar1,iVar2,iVar3);
  ExperienceBar::UpdateExperience
            (*(ExperienceBar **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x218));
  GUIViewController::DismissModalViewController((GUIViewController *)this);
  return;
}


// Caver::GameViewController::LevelUpViewControllerDidFinish(Caver::LevelUpViewController*)
// source: libswordigo_v1.4.12.so.c:315896-315915 (impl)
// address: 0x0027db7b
void __thiscall
Caver::GameViewController::LevelUpViewControllerDidFinish
          (GameViewController *this,LevelUpViewController *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  GameSceneController *this_00;
  
  this_00 = *(GameSceneController **)(this + 0x68);
  iVar1 = LevelUpViewController::NumPointsForAttribute(param_1,0);
  iVar2 = LevelUpViewController::NumPointsForAttribute(param_1,1);
  iVar3 = LevelUpViewController::NumPointsForAttribute(param_1,2);
  GameSceneController::ApplyLevelUp(this_00,iVar1,iVar2,iVar3);
  ExperienceBar::UpdateExperience
            (*(ExperienceBar **)(*(long *)(*(long *)(this + 0x78) + 0x100) + 0x218));
  GUIViewController::DismissModalViewController((GUIViewController *)(this + -0x60));
  return;
}


// Caver::GameViewController::Update(float)
// source: libswordigo_v1.4.12.so.c:316140-316555 (impl)
// address: 0x0027dcfd
void __thiscall Caver::GameViewController::Update(GameViewController *this,float param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  GameState *this_00;
  long lVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  GameEvent *pGVar11;
  GUIViewController *pGVar12;
  GUIWindow *this_01;
  GUIEffect *this_02;
  LevelUpViewController *this_03;
  long lVar13;
  code *pcVar14;
  long *plVar15;
  long *plVar16;
  float fVar17;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar8 = tpidr_el0;
  local_58 = *(long *)(lVar8 + 0x28);
  *(double *)(*(long *)(this + 0x88) + 0x40) =
       *(double *)(*(long *)(this + 0x88) + 0x40) + (double)param_1;
  if (this[0xe9] == (GameViewController)0x0) goto LAB_00458528;
  if (this[0xe8] != (GameViewController)0x0) {
    uVar3 = *(undefined8 *)(this + 0xd8);
    plVar15 = *(long **)(this + 0xe0);
    this[0xe8] = (GameViewController)0x0;
    if (plVar15 != (long *)0x0) {
      plVar15[1] = plVar15[1] + 2;
    }
    plVar16 = *(long **)(this + 0x20);
    *(undefined8 *)(this + 0x18) = uVar3;
    *(long **)(this + 0x20) = plVar15;
                    // try { // try from 00457da0 to 00557db3 has its CatchHandler @ 00457f08
    if ((plVar16 != (long *)0x0) &&
       (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar16 + 0x10))(plVar16);
                    // try { // try from 00457db4 to 00557e77 has its CatchHandler @ 00457d14
      lVar13 = plVar16[2];
      plVar16[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar16 + 0x18))(plVar16);
      }
    }
    puVar9 = *(undefined8 **)(this + 0x40);
    if (puVar9 != (undefined8 *)0x0) {
      (**(code **)*puVar9)(puVar9,this);
    }
    if ((plVar15 != (long *)0x0) &&
       (lVar13 = plVar15[1], plVar15[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      lVar13 = plVar15[2];
      plVar15[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    SaveGameState(this,false);
    uVar10 = GameState::AllNodesVisited(*(GameState **)(this + 0xa8));
    if ((uVar10 & 1) != 0) {
      FUN_00666bb8(&local_70,"theexplorer",auStack_60);
      pGVar11 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_70,1);
      GameEvent::SendEvent(pGVar11);
                    // try { // try from 00457e78 to 00557e8b has its CatchHandler @ 00457ed8
      if (local_70 + -3 != &DAT_007fd2e0) {
        plVar15 = local_70 + -1;
        do {
          lVar13 = *plVar15;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar15,0x10);
          if (bVar7) {
            *(int *)plVar15 = (int)lVar13 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if ((int)lVar13 < 1) {
          operator_delete(local_70 + -3);
        }
      }
    }
  }
  CheckRevokedPurchases(this);
                    // try { // try from 00457e8c to 00557efb has its CatchHandler @ 00457d14
  if (*(long *)(this + 0x100) == 0) {
    if (this[0x110] != (GameViewController)0x0) {
      if (*(char *)(*(long *)(this + 0xd8) + 0x180) != '\0') {
        this_00 = *(GameState **)(*(long *)(this + 0x88) + 0x80);
        plVar15 = *(long **)(*(long *)(this + 0x88) + 0x88);
        if (plVar15 != (long *)0x0) {
                    // try { // try from 00458050 to 00558057 has its CatchHandler @ 00458060
                    // try { // try from 00458058 to 00558063 has its CatchHandler @ 00457f40
          plVar15[1] = plVar15[1] + 1;
        }
                    // catch(type#1 @ 00000000) { ... } // from try @ 00458050 with catch @ 00458060
        lVar13 = GameState::CurrentLevelState(this_00,true);
                    // try { // try from 00458064 to 005580ff has its CatchHandler @ 00458064
                    // catch() { ... } // from try @ 00458064 with catch @ 00458064
                    // catch() { ... } // from try @ 004581e4 with catch @ 00458064
                    // catch() { ... } // from try @ 0045828c with catch @ 00458064
                    // catch() { ... } // from try @ 004582f8 with catch @ 00458064
        FUN_00666bb8(&local_70,&DAT_0068eedb,auStack_60);
        StateProperties::AddFlag((string *)(lVar13 + 0x10));
        if (local_70 + -3 != &DAT_007fd2e0) {
          plVar16 = local_70 + -1;
                    // try { // try from 004585a4 to 005585a7 has its CatchHandler @ 004587ec
          do {
            lVar13 = *plVar16;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar16,0x10);
            if (bVar7) {
              *(int *)plVar16 = (int)lVar13 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
                    // try { // try from 004585c8 to 005585cb has its CatchHandler @ 004587dc
          if ((int)lVar13 < 1) {
            operator_delete(local_70 + -3);
          }
        }
        if ((plVar15 != (long *)0x0) &&
           (lVar13 = plVar15[1], plVar15[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar13 = plVar15[2];
          plVar15[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
        pGVar12 = operator_new(0x140);
        GUIViewController::GUIViewController(pGVar12);
                    // try { // try from 00458100 to 0055814f has its CatchHandler @ 004582a8
        *(undefined ***)pGVar12 = &PTR__GameViewController_007cb880;
        *(undefined ***)(pGVar12 + 0x50) = &PTR_GameControlButtonDown_007cb968;
        *(undefined ***)(pGVar12 + 0x48) = &PTR_HandleGameEvent_007cb950;
        *(undefined **)(pGVar12 + 0x60) = &DAT_007cb9b8;
        *(undefined ***)(pGVar12 + 0x58) = &PTR_GameMenuViewControllerDidQuitToMenu_007cb988;
        *(undefined ***)(pGVar12 + 0x78) = &PTR_StoreViewControllerDismissed_007cba08;
        *(undefined **)(pGVar12 + 0x70) = &DAT_007cb9f0;
        *(undefined ***)(pGVar12 + 0x68) = &PTR_PortalViewControllerDidGotoLevel_007cb9d0;
        memset(pGVar12 + 0x80,0,0x6a);
        pGVar12[0xf8] = (GUIViewController)0x0;
        *(undefined8 *)(pGVar12 + 0x100) = 0;
        *(undefined8 *)(pGVar12 + 0x108) = 0;
        pGVar12[0x110] = (GUIViewController)0x0;
                    // try { // try from 00458170 to 00558173 has its CatchHandler @ 00458294
        *(undefined8 *)(pGVar12 + 0x120) = 0;
        *(undefined8 *)(pGVar12 + 0x128) = 0;
        *(undefined8 *)(pGVar12 + 0x118) = 0;
        *(undefined4 *)(pGVar12 + 0x130) = 0;
        *(undefined1 **)(pGVar12 + 0xf0) = &DAT_007fd2f8;
        *(undefined1 **)(pGVar12 + 0x138) = &DAT_007fd2f8;
        boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,(GameViewController *)pGVar12);
        lVar13 = *(long *)(this + 0x88);
        lVar4 = *(long *)(this + 0x90);
        if (lVar4 != 0) {
                    // try { // try from 00458194 to 00558197 has its CatchHandler @ 00458290
          *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
        }
        plVar15 = (long *)local_70[0x12];
        local_70[0x11] = lVar13;
        local_70[0x12] = lVar4;
        if ((plVar15 != (long *)0x0) &&
           (lVar13 = plVar15[1], plVar15[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar13 = plVar15[2];
          plVar15[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
                    // try { // try from 004581e0 to 005581e3 has its CatchHandler @ 00458264
                    // try { // try from 004581e4 to 00558283 has its CatchHandler @ 00458064
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
        local_80 = local_70;
        local_78 = local_68;
        if (local_68 != (long *)0x0) {
          local_68[1] = local_68[1] + 1;
        }
        GameEvent::SetEventsEnabled(false);
        (**(code **)(**(long **)(this + 0x40) + 8))
                  (0x3f800000,0,*(long **)(this + 0x40),&local_80,0);
        plVar15 = local_78;
        if ((local_78 != (long *)0x0) &&
           (lVar13 = local_78[1], local_78[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*local_78 + 0x10))(local_78);
          lVar13 = plVar15[2];
          plVar15[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 004581e0 with catch @ 00458264
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
        goto LAB_00458274;
      }
      this[0x110] = (GameViewController)0x0;
    }
    GameEvent::SetFirstResponder((IGameEventResponder *)(this + 0x48));
                    // try { // try from 004582cc to 005582f7 has its CatchHandler @ 00458314
    GameEvent::ProcessEvents();
                    // try { // try from 004582f8 to 00558317 has its CatchHandler @ 00458064
    if ((0.001 < *(float *)(this + 0x130)) &&
       (fVar17 = *(float *)(this + 0x130) - param_1, *(float *)(this + 0x130) = fVar17,
       fVar17 < 0.01)) {
      *(undefined4 *)(this + 0x130) = 0;
      UpdateGuideTarget(this,false);
    }
    if (*(GameSceneController **)(this + 200) != (GameSceneController *)0x0) {
                    // catch() { ... } // from try @ 00458284 with catch @ 00458314
                    // catch() { ... } // from try @ 004582cc with catch @ 00458314
                    // catch() { ... } // from try @ 004583d4 with catch @ 00458318
                    // catch() { ... } // from try @ 0045847c with catch @ 00458318
      GameSceneController::Update(*(GameSceneController **)(this + 200),param_1);
    }
    if (*(float *)(this + 0x84) <= 0.01) {
      if (*(int *)(this + 0x80) == 2) {
                    // try { // try from 0045837c to 00558387 has its CatchHandler @ 00458454
        lVar13 = *(long *)(this + 0xa8);
        *(undefined4 *)(this + 0x80) = 0;
                    // try { // try from 00458388 to 0055839f has its CatchHandler @ 0045843c
        iVar1 = *(int *)(lVar13 + 0xbc);
        iVar2 = *(int *)(lVar13 + 0xc0);
        iVar5 = *(int *)(lVar13 + 0xc4);
        this_03 = operator_new(0x78);
        LevelUpViewController::LevelUpViewController(this_03);
        boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_03);
        local_70[10] = (long)(this + 0x60);
        lVar13 = *(long *)(this + 0x88);
        lVar4 = *(long *)(this + 0x90);
                    // try { // try from 004583d0 to 005583d3 has its CatchHandler @ 00458454
        if (lVar4 != 0) {
                    // try { // try from 004583d4 to 00558477 has its CatchHandler @ 00458318
          *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
        }
        plVar15 = (long *)local_70[0xc];
        local_70[0xb] = lVar13;
        local_70[0xc] = lVar4;
        if ((plVar15 != (long *)0x0) &&
           (lVar13 = plVar15[1], plVar15[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar13 = plVar15[2];
          plVar15[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
            (**(code **)(*plVar15 + 0x18))(plVar15);
          }
        }
        if ((iVar1 < 8 || iVar2 < 8) || iVar5 < 8) {
                    // catch() { ... } // from try @ 00458388 with catch @ 0045843c
          pcVar14 = *(code **)(*(long *)this + 0x50);
          local_80 = local_70;
          local_78 = local_68;
          if (local_68 != (long *)0x0) {
                    // catch() { ... } // from try @ 0045837c with catch @ 00458454
                    // catch() { ... } // from try @ 004583d0 with catch @ 00458454
            local_68[1] = local_68[1] + 1;
          }
          (*pcVar14)(this,&local_80);
          plVar15 = local_78;
                    // try { // try from 00458478 to 0055847b has its CatchHandler @ 00458484
          if ((local_78 != (long *)0x0) &&
             (lVar13 = local_78[1], local_78[1] = lVar13 + -1, lVar13 + -1 == 0)) {
                    // try { // try from 0045847c to 00558487 has its CatchHandler @ 00458318
                    // catch() { ... } // from try @ 00458478 with catch @ 00458484
                    // catch() { ... } // from try @ 004584cc with catch @ 00458488
                    // catch() { ... } // from try @ 00458540 with catch @ 00458488
            (**(code **)(*local_78 + 0x10))(local_78);
            lVar13 = plVar15[2];
            plVar15[2] = lVar13 + -1;
            if (lVar13 + -1 == 0) {
              (**(code **)(*plVar15 + 0x18))(plVar15);
            }
          }
        }
        else {
          (**(code **)(*local_70 + 0x18))();
                    // try { // try from 004584c4 to 005584cb has its CatchHandler @ 00458514
                    // try { // try from 004584cc to 00558537 has its CatchHandler @ 00458488
          (**(code **)(*(long *)this + 0x78))(this,local_70);
        }
        if ((local_68 != (long *)0x0) &&
           (lVar13 = local_68[1], local_68[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*local_68 + 0x10))(local_68);
          lVar13 = local_68[2];
          local_68[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 004584c4 with catch @ 00458514
            (**(code **)(*local_68 + 0x18))(local_68);
          }
        }
      }
      else if (*(int *)(this + 0x80) == 1) {
        *(undefined4 *)(this + 0x80) = 0;
        GameSceneController::HandleFall(*(GameSceneController **)(this + 200));
        this_01 = (GUIWindow *)(**(code **)(**(long **)(this + 0xd8) + 0xf0))();
        this_02 = (GUIEffect *)GUIWindow::Effect(this_01);
        GUIEffect::FadeIn(this_02,0.5);
      }
    }
    else {
      *(float *)(this + 0x84) = *(float *)(this + 0x84) - param_1;
    }
    GUIViewController::Update(param_1);
  }
  else {
    pGVar12 = operator_new(0x140);
    GUIViewController::GUIViewController(pGVar12);
    *(undefined ***)pGVar12 = &PTR__GameViewController_007cb880;
    *(undefined ***)(pGVar12 + 0x50) = &PTR_GameControlButtonDown_007cb968;
    *(undefined ***)(pGVar12 + 0x48) = &PTR_HandleGameEvent_007cb950;
                    // catch() { ... } // from try @ 00457e78 with catch @ 00457ed8
    *(undefined **)(pGVar12 + 0x60) = &DAT_007cb9b8;
    *(undefined ***)(pGVar12 + 0x58) = &PTR_GameMenuViewControllerDidQuitToMenu_007cb988;
                    // try { // try from 00457efc to 00557f33 has its CatchHandler @ 00457f3c
    *(undefined ***)(pGVar12 + 0x78) = &PTR_StoreViewControllerDismissed_007cba08;
    *(undefined **)(pGVar12 + 0x70) = &DAT_007cb9f0;
    *(undefined ***)(pGVar12 + 0x68) = &PTR_PortalViewControllerDidGotoLevel_007cb9d0;
    memset(pGVar12 + 0x80,0,0x6a);
                    // catch() { ... } // from try @ 00457da0 with catch @ 00457f08
    pGVar12[0xf8] = (GUIViewController)0x0;
    *(undefined8 *)(pGVar12 + 0x100) = 0;
    *(undefined8 *)(pGVar12 + 0x108) = 0;
    pGVar12[0x110] = (GUIViewController)0x0;
    *(undefined8 *)(pGVar12 + 0x120) = 0;
    *(undefined8 *)(pGVar12 + 0x128) = 0;
    *(undefined8 *)(pGVar12 + 0x118) = 0;
    *(undefined4 *)(pGVar12 + 0x130) = 0;
                    // try { // try from 00457f34 to 00557f3f has its CatchHandler @ 00457d14
    *(undefined1 **)(pGVar12 + 0xf0) = &DAT_007fd2f8;
    *(undefined1 **)(pGVar12 + 0x138) = &DAT_007fd2f8;
                    // catch() { ... } // from try @ 00457efc with catch @ 00457f3c
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,(GameViewController *)pGVar12);
                    // try { // try from 00457f40 to 00557fcf has its CatchHandler @ 00457f40
                    // catch(type#1 @ 00000000) { ... } // from try @ 00457f40 with catch @ 00457f40
                    // catch(type#1 @ 00000000) { ... } // from try @ 00457fe4 with catch @ 00457f40
                    // catch(type#1 @ 00000000) { ... } // from try @ 00458058 with catch @ 00457f40
    lVar13 = *(long *)(this + 0x100);
    lVar4 = *(long *)(this + 0x108);
    if (lVar4 != 0) {
      *(long *)(lVar4 + 8) = *(long *)(lVar4 + 8) + 1;
    }
    plVar15 = (long *)local_70[0x12];
    local_70[0x11] = lVar13;
    local_70[0x12] = lVar4;
    if ((plVar15 != (long *)0x0) &&
       (lVar13 = plVar15[1], plVar15[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      lVar13 = plVar15[2];
      plVar15[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    local_80 = local_70;
    local_78 = local_68;
    if (local_68 != (long *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    GameEvent::SetEventsEnabled(false);
                    // try { // try from 00457fd0 to 00557fe3 has its CatchHandler @ 0045802c
    (**(code **)(**(long **)(this + 0x40) + 8))(0x3f800000,0,*(long **)(this + 0x40),&local_80,0);
    plVar15 = local_78;
                    // try { // try from 00457fe4 to 0055804f has its CatchHandler @ 00457f40
    if ((local_78 != (long *)0x0) &&
       (lVar13 = local_78[1], local_78[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*local_78 + 0x10))(local_78);
      lVar13 = plVar15[2];
      plVar15[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00457fd0 with catch @ 0045802c
      }
    }
LAB_00458274:
                    // try { // try from 00458284 to 0055828b has its CatchHandler @ 00458314
    if ((local_68 != (long *)0x0) &&
       (lVar13 = local_68[1], local_68[1] = lVar13 + -1, lVar13 + -1 == 0)) {
                    // try { // try from 0045828c to 005582cb has its CatchHandler @ 00458064
                    // catch() { ... } // from try @ 00458194 with catch @ 00458290
                    // catch() { ... } // from try @ 00458170 with catch @ 00458294
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar13 = local_68[2];
      local_68[2] = lVar13 + -1;
                    // catch() { ... } // from try @ 00458100 with catch @ 004582a8
      if (lVar13 + -1 == 0) {
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
  }
LAB_00458528:
  if (*(long *)(lVar8 + 0x28) == local_58) {
                    // try { // try from 00458538 to 0055853f has its CatchHandler @ 00458548
                    // try { // try from 00458540 to 0055854b has its CatchHandler @ 00458488
                    // catch() { ... } // from try @ 00458538 with catch @ 00458548
                    // catch() { ... } // from try @ 00458760 with catch @ 0045854c
                    // catch() { ... } // from try @ 004589e8 with catch @ 0045854c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::LevelUpViewController>::shared_ptr<Caver::LevelUpViewController>(Caver::LevelUpViewController*)



// Caver::GameViewController::GotoLevel(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:316586-316858 (impl)
void __thiscall
Caver::GameViewController::GotoLevel(GameViewController *this,string *param_1,string *param_2)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  string *psVar6;
  long *plVar7;
  GUIViewController *this_00;
  int *piVar8;
  long lVar9;
  SceneObject *this_01;
  undefined8 uVar10;
  long *plVar11;
  float fVar12;
  undefined1 *local_88;
  long *local_80;
  undefined1 *local_78;
  long *local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 00458a48 with catch @ 00458a98
  lVar9 = *(long *)(this + 0xa8);
  FUN_00666bb8(&local_78,&DAT_0068fbeb,auStack_60);
  FUN_0066a6a8(lVar9 + 0x180,&local_78);
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00458f5c to 00558f73 has its CatchHandler @ 004599f0
    piVar8 = (int *)(local_78 + -8);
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
      operator_delete(local_78 + -0x18);
    }
  }
  lVar9 = *(long *)(this + 0xa8);
  FUN_00666bb8(&local_78,&DAT_0068fbeb,auStack_60);
  FUN_0066a6a8(lVar9 + 0x188,&local_78);
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00458f84 to 00558f97 has its CatchHandler @ 004599e8
    piVar8 = (int *)(local_78 + -8);
    do {
      iVar5 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00458f98 to 00558faf has its CatchHandler @ 004599b0
    } while (cVar2 != '\0');
    if (iVar5 < 1) {
                    // try { // try from 00458fd4 to 00558feb has its CatchHandler @ 00459970
      operator_delete(local_78 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 00458b54 with catch @ 00458b24
  iVar5 = FUN_006689e0(param_2,"portal");
                    // try { // try from 00458b40 to 00558b53 has its CatchHandler @ 00458b78
                    // try { // try from 00458b54 to 00558b7b has its CatchHandler @ 00458b24
  if (((((iVar5 != 0) && (*(long *)(this + 200) != 0)) &&
       (lVar9 = *(long *)(*(long *)(this + 200) + 0xe0), lVar9 != 0)) &&
      ((*(int *)(lVar9 + 0x2d0) == 2 &&
       (this_01 = *(SceneObject **)(lVar9 + 0x298), this_01 != (SceneObject *)0x0)))) &&
     ((*(long *)(this_01 + 0x48) != 0 &&
      (psVar6 = (string *)
                SceneObject::ComponentWithInterface(this_01,(long)PropertiesComponent::Interface),
      psVar6 != (string *)0x0)))) {
                    // catch() { ... } // from try @ 00458b40 with catch @ 00458b78
    FUN_00666bb8(&local_78,0x68eee7,auStack_60);
    PropertiesComponent::PropertyForKey(psVar6);
    plVar7 = (long *)(local_68 + -0x18);
    lVar9 = *plVar7;
    if (plVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(local_68 + -8);
                    // try { // try from 00459038 to 0055904b has its CatchHandler @ 00459928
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
                    // try { // try from 0045908c to 0055909f has its CatchHandler @ 00459854
        operator_delete(plVar7);
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00459050 to 00559063 has its CatchHandler @ 004598f0
      piVar8 = (int *)(local_78 + -8);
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
        operator_delete(local_78 + -0x18);
      }
    }
                    // try { // try from 004590b0 to 005590c3 has its CatchHandler @ 00459850
    if (lVar9 != 0) {
      FUN_0066a6a8(*(long *)(this + 0xa8) + 0x180,*(long *)(this_01 + 0x48) + 0x50);
      FUN_0066a6a8(*(long *)(this + 0xa8) + 0x188,this_01 + 0x50);
    }
  }
  lVar9 = *(long *)(this + 0xa8);
  uVar10 = *(undefined8 *)(lVar9 + 0x170);
  plVar7 = *(long **)(lVar9 + 0x178);
  if (plVar7 != (long *)0x0) {
    plVar7[1] = plVar7[1] + 1;
  }
  FUN_0066a6a8(lVar9 + 0x158,param_1);
  FUN_0066a6a8(*(long *)(this + 0xa8) + 0x160,param_2);
  this_00 = operator_new(0x140);
  GUIViewController::GUIViewController(this_00);
  *(undefined ***)this_00 = &PTR__GameViewController_007cb880;
                    // catch() { ... } // from try @ 004592e4 with catch @ 00458c58
                    // catch() { ... } // from try @ 0045a008 with catch @ 00458c58
  *(undefined ***)(this_00 + 0x50) = &PTR_GameControlButtonDown_007cb968;
  *(undefined ***)(this_00 + 0x48) = &PTR_HandleGameEvent_007cb950;
  *(undefined **)(this_00 + 0x60) = &DAT_007cb9b8;
  *(undefined ***)(this_00 + 0x58) = &PTR_GameMenuViewControllerDidQuitToMenu_007cb988;
  *(undefined ***)(this_00 + 0x78) = &PTR_StoreViewControllerDismissed_007cba08;
  *(undefined **)(this_00 + 0x70) = &DAT_007cb9f0;
  *(undefined ***)(this_00 + 0x68) = &PTR_PortalViewControllerDidGotoLevel_007cb9d0;
  memset(this_00 + 0x80,0,0x6a);
  this_00[0xf8] = (GUIViewController)0x0;
  *(undefined8 *)(this_00 + 0x100) = 0;
  *(undefined8 *)(this_00 + 0x108) = 0;
  this_00[0x110] = (GUIViewController)0x0;
  *(undefined8 *)(this_00 + 0x120) = 0;
  *(undefined8 *)(this_00 + 0x128) = 0;
  *(undefined8 *)(this_00 + 0x118) = 0;
  *(undefined4 *)(this_00 + 0x130) = 0;
  *(undefined1 **)(this_00 + 0xf0) = &DAT_007fd2f8;
  *(undefined1 **)(this_00 + 0x138) = &DAT_007fd2f8;
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_78,(GameViewController *)this_00);
  uVar1 = *(undefined8 *)(this + 0x88);
  lVar9 = *(long *)(this + 0x90);
  if (lVar9 != 0) {
    *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
  }
  plVar11 = *(long **)(local_78 + 0x90);
  *(undefined8 *)(local_78 + 0x88) = uVar1;
  *(long *)(local_78 + 0x90) = lVar9;
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if (plVar7 != (long *)0x0) {
    plVar7[1] = plVar7[1] + 1;
  }
  plVar11 = *(long **)(local_78 + 0xc0);
  *(undefined8 *)(local_78 + 0xb8) = uVar10;
  *(long **)(local_78 + 0xc0) = plVar7;
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  local_88 = local_78;
  local_80 = local_70;
  if (local_70 != (long *)0x0) {
    local_70[1] = local_70[1] + 1;
  }
  GameEvent::SetEventsEnabled(false);
  (**(code **)(**(long **)(this + 0x40) + 8))
            (0x3ecccccd,0x3ecccccd,*(long **)(this + 0x40),&local_88,0);
  plVar11 = local_80;
  if ((local_80 != (long *)0x0) && (lVar9 = local_80[1], local_80[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_80 + 0x10))(local_80);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  fVar12 = (float)GameState::PercentCompleted(*(GameState **)(this + 0xa8));
  plVar11 = local_70;
  if (1.0 < fVar12) {
    local_88 = &DAT_007fd2f8;
    iVar5 = FUN_006689e0(param_2,"portal");
    if (iVar5 == 0) {
      FUN_0066918c(&local_88,"portal",6);
      uVar10 = 0xb4;
    }
    else {
      FUN_0066918c(&local_88,"between_levels",0xe);
      uVar10 = 300;
    }
    plVar11 = (long *)OnlineController::SharedController();
    (**(code **)(*plVar11 + 0x108))(0x3f4ccccd,plVar11,&local_88,uVar10);
                    // try { // try from 00458e94 to 00558ea7 has its CatchHandler @ 00459b2c
    plVar11 = local_70;
    if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_88 + -8);
      do {
        iVar5 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar5 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
                    // try { // try from 00458ffc to 0055900f has its CatchHandler @ 00459968
      } while (cVar2 != '\0');
                    // try { // try from 00459014 to 00559027 has its CatchHandler @ 00459930
      if (iVar5 < 1) {
        operator_delete(local_88 + -0x18);
        plVar11 = local_70;
      }
    }
  }
                    // try { // try from 00458ea8 to 00558ebf has its CatchHandler @ 00459ab0
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
                    // try { // try from 00458ed0 to 00558ee3 has its CatchHandler @ 00459aa8
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 00458ee4 to 00558efb has its CatchHandler @ 00459a70
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if ((plVar7 != (long *)0x0) && (lVar9 = plVar7[1], plVar7[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
                    // try { // try from 00458f0c to 00558f1f has its CatchHandler @ 00459a68
    lVar9 = plVar7[2];
    plVar7[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 00458f20 to 00558f37 has its CatchHandler @ 00459a30
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
                    // try { // try from 00458f48 to 00558f5b has its CatchHandler @ 00459a28
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0045999c)


// Caver::GameViewController::HandleGameEvent(Caver::GameEvent const&)
// source: libswordigo_v1.4.12.so.c:316866-317214 (impl)
// address: 0x0027e3b5
uint __thiscall
Caver::GameViewController::HandleGameEvent(GameViewController *this,GameEvent *param_1)

{
  undefined8 uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  GameOverViewController *this_00;
  GameEvent *pGVar8;
  GUIWindow *this_01;
  GUIEffect *this_02;
  GameSceneController *this_03;
  long lVar9;
  int *piVar10;
  PlayerProfile *this_04;
  GameOverlayView *pGVar11;
  MusicPlayer *this_05;
  long *plVar12;
  undefined1 auStack_88 [8];
  long local_80;
  undefined1 auStack_78 [8];
  long local_70;
  long *local_68;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar7 = 1;
  switch(*(undefined4 *)param_1) {
  case 1:
    goto switchD_00459380_caseD_1;
  case 2:
    this_04 = *(PlayerProfile **)(this + 0x88);
    FUN_00666bb8(&local_70,"name",auStack_78);
    pGVar8 = (GameEvent *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 8),(string *)&local_70);
    if (param_1 + 0x10 == pGVar8) {
                    // catch() { ... } // from try @ 004590ec with catch @ 0045980c
                    // catch() { ... } // from try @ 004590c8 with catch @ 00459810
      FUN_00666bb8(&local_50,&DAT_0068fbeb,&local_80);
    }
    else {
      FUN_0066a528(&local_50,pGVar8 + 0x28);
    }
    FUN_00666bb8(&local_80,"amount",auStack_88);
    pGVar8 = (GameEvent *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x38),(string *)&local_80);
    if (param_1 + 0x40 == pGVar8) {
                    // catch() { ... } // from try @ 004590b0 with catch @ 00459850
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(pGVar8 + 0x28);
    }
                    // catch() { ... } // from try @ 0045908c with catch @ 00459854
    PlayerProfile::IncreaseCounterValue(this_04,(string *)&local_50,iVar6);
    if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_80 + -8);
      do {
        iVar6 = *piVar10;
                    // catch() { ... } // from try @ 00459038 with catch @ 00459928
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
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_50 + -8);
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
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_70 + -8);
      do {
                    // catch() { ... } // from try @ 00458ffc with catch @ 00459968
        iVar6 = *piVar10;
                    // catch() { ... } // from try @ 00458fd4 with catch @ 00459970
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar6 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_70 + -0x18));
      }
    }
    break;
  case 3:
    lVar9 = AudioSystem::sharedSystem();
    MusicPlayer::FadeOut(*(MusicPlayer **)(lVar9 + 0x68),0.6);
    lVar9 = AudioSystem::sharedSystem();
    this_05 = *(MusicPlayer **)(lVar9 + 0x68);
    FUN_00666bb8(&local_50,"gameover",&local_80);
    MusicPlayer::PlayMusicWithName(this_05,(string *)&local_50,false);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_50 + -8);
                    // catch() { ... } // from try @ 00459074 with catch @ 004598d0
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
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    lVar9 = AudioSystem::sharedSystem();
    MusicPlayer::SetLooping(*(MusicPlayer **)(lVar9 + 0x68),false);
    this_00 = operator_new(0x80);
    GameOverViewController::GameOverViewController(this_00);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_00);
    uVar1 = *(undefined8 *)(this + 0x88);
    lVar9 = *(long *)(this + 0x90);
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    plVar12 = *(long **)(local_50 + 0x60);
    *(undefined8 *)(local_50 + 0x58) = uVar1;
    *(long *)(local_50 + 0x60) = lVar9;
    if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    local_70 = local_50;
    local_68 = local_48;
    if (local_48 != (long *)0x0) {
      local_48[1] = local_48[1] + 1;
    }
    GameEvent::SetEventsEnabled(false);
    (**(code **)(**(long **)(this + 0x40) + 8))
              (0x40000000,0x3ecccccd,*(long **)(this + 0x40),&local_70,0);
    plVar12 = local_68;
    local_58 = local_48;
    if ((local_68 != (long *)0x0) &&
       (lVar9 = local_68[1], local_68[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      local_58 = local_48;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
        local_58 = local_48;
      }
    }
    goto joined_r0x004596a4;
  case 4:
    HandleDidEnterPortalGameEvent(this,(DidEnterPortalGameEvent *)param_1);
    break;
  default:
    goto switchD_00459380_caseD_5;
  case 6:
    OverlayButton::FlashOnce(*(OverlayButton **)(*(long *)(*(long *)(this + 0xd8) + 0x100) + 0x1b8))
    ;
    this_03 = *(GameSceneController **)(this + 200);
    if (this_03 == (GameSceneController *)0x0) {
      uVar7 = 0;
      goto switchD_00459380_caseD_1;
    }
    goto LAB_004597fc;
  case 8:
    FUN_00666bb8(&local_50,"amount",&local_80);
    pGVar8 = (GameEvent *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x38),(string *)&local_50);
    if (param_1 + 0x40 == pGVar8) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(pGVar8 + 0x28);
    }
                    // catch() { ... } // from try @ 00459164 with catch @ 00459784
                    // catch() { ... } // from try @ 0045913c with catch @ 00459788
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00459050 with catch @ 004598f0
      piVar10 = (int *)(local_50 + -8);
      do {
        iVar2 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00458fc0 with catch @ 004599a8
                    // catch() { ... } // from try @ 00458f98 with catch @ 004599b0
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    lVar9 = *(long *)(this + 0xa8);
    iVar2 = *(int *)(lVar9 + 0xb0);
    iVar6 = (iVar6 << (ulong)(*(byte *)(lVar9 + 0x1ca) & 0x1f)) + iVar2;
    if (0x3e6 < iVar6) {
      iVar6 = 999;
    }
    *(int *)(lVar9 + 0xb0) = iVar6;
    if ((iVar2 < iVar6) && (0x3e6 < iVar6)) {
                    // catch() { ... } // from try @ 00459128 with catch @ 004597c8
                    // catch() { ... } // from try @ 00459104 with catch @ 004597cc
      FUN_00666bb8(&local_50,"toorich",&local_80);
      pGVar8 = (GameEvent *)GameEvent::NewCounterEvent((string *)&local_50,1);
      GameEvent::SendEvent(pGVar8);
      if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_50 + -8);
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
          operator_delete((undefined8 *)(local_50 + -0x18));
          this_03 = *(GameSceneController **)(this + 200);
                    // catch() { ... } // from try @ 00458f0c with catch @ 00459a68
          if (this_03 == (GameSceneController *)0x0) {
            uVar7 = 0;
            goto switchD_00459380_caseD_1;
          }
          goto LAB_004597fc;
        }
      }
    }
    goto switchD_00459380_caseD_5;
  case 9:
    SaveGameState(this,false);
    *(undefined8 *)(this + 0x80) = 0x3e99999a00000002;
    break;
  case 0xb:
    if ((*(int *)(this + 0x80) == 0) && (0 < *(int *)(*(long *)(this + 0xa8) + 0xa8))) {
      *(undefined8 *)(this + 0x80) = 0x3f00000000000001;
      this_01 = (GUIWindow *)(**(code **)(**(long **)(this + 0xd8) + 0xf0))();
      this_02 = (GUIEffect *)GUIWindow::Effect(this_01);
      GUIEffect::FadeOut(this_02,0.5);
    }
    break;
  case 0xf:
    local_50 = *(long *)(*(long *)(this + 0xa8) + 0x68);
    pGVar11 = *(GameOverlayView **)(*(long *)(this + 0xd8) + 0x100);
    local_48 = *(long **)(*(long *)(this + 0xa8) + 0x70);
                    // catch() { ... } // from try @ 004591b8 with catch @ 00459700
    if (local_48 != (long *)0x0) {
      local_48[1] = local_48[1] + 1;
    }
    GameOverlayView::SetCurrentSkill(pGVar11,(shared_ptr *)&local_50);
    plVar12 = local_48;
    if ((local_48 != (long *)0x0) &&
       (lVar9 = local_48[1], local_48[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // catch() { ... } // from try @ 004591a0 with catch @ 00459740
      (**(code **)(*local_48 + 0x10))(local_48);
                    // catch() { ... } // from try @ 0045917c with catch @ 00459744
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
        this_03 = *(GameSceneController **)(this + 200);
        if (this_03 == (GameSceneController *)0x0) {
          uVar7 = 0;
          goto switchD_00459380_caseD_1;
        }
        goto LAB_004597fc;
      }
    }
switchD_00459380_caseD_5:
    this_03 = *(GameSceneController **)(this + 200);
    uVar7 = 0;
    if (this_03 != (GameSceneController *)0x0) {
LAB_004597fc:
      uVar7 = GameSceneController::HandleGameEvent(this_03,param_1);
    }
    goto switchD_00459380_caseD_1;
  case 0x10:
    pGVar11 = *(GameOverlayView **)(*(long *)(this + 0xd8) + 0x100);
    GameOptions::sharedOptions((GameOptions *)0x1);
    iVar6 = CurrentDeviceType();
    plVar12 = (long *)(local_60 + 0x40);
    if (iVar6 != 1) {
      plVar12 = (long *)(local_60 + 0x30);
    }
    local_50 = *plVar12;
    local_48 = (long *)plVar12[1];
    if (local_48 != (long *)0x0) {
      local_48[1] = local_48[1] + 1;
    }
    GameOverlayView::SetLayout(pGVar11,(shared_ptr *)&local_50);
    plVar12 = local_48;
    if ((local_48 != (long *)0x0) &&
       (lVar9 = local_48[1], local_48[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
joined_r0x004596a4:
    if ((local_58 != (long *)0x0) &&
       (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar9 = local_58[2];
      local_58[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*local_58 + 0x18))(local_58);
      }
    }
  }
  uVar7 = 1;
switchD_00459380_caseD_1:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00458ee4 with catch @ 00459a70
    __stack_chk_fail();
  }
  return uVar7 & 1;
}


// Caver::GameViewController::StoreViewControllerDismissed(Caver::StoreViewController*)
// source: libswordigo_v1.4.12.so.c:317456-317487 (impl)
// address: 0x0027e9b1
void Caver::GameViewController::StoreViewControllerDismissed(StoreViewController *param_1)

{
  int iVar1;
  long lVar2;
  PortalComponent *this;
  long lVar3;
  SceneObject *local_30;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  if (*(long *)(*(long *)(param_1 + 0x138) + -0x18) != 0) {
    Scene::ObjectWithIdentifier(*(string **)(*(long *)(param_1 + 200) + 0x20));
    if (local_30 != (SceneObject *)0x0) {
      this = (PortalComponent *)
             SceneObject::ComponentWithInterface(local_30,(long)PortalComponent::Interface);
      if (this != (PortalComponent *)0x0) {
        PortalComponent::Activate(this);
      }
      if ((local_30 != (SceneObject *)0x0) &&
         (iVar1 = *(int *)(local_30 + 8), *(int *)(local_30 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
        (**(code **)(*(long *)local_30 + 8))();
      }
    }
  }
  CheckAndEnableNewPurchases((GameViewController *)param_1);
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameViewController::StoreViewControllerDismissed(Caver::StoreViewController*)
// source: libswordigo_v1.4.12.so.c:317494-317501 (impl)
// address: 0x0027e9b1
void __thiscall
Caver::GameViewController::StoreViewControllerDismissed
          (GameViewController *this,StoreViewController *param_1)

{
  StoreViewControllerDismissed((StoreViewController *)(this + -0x78));
  return;
}


// Caver::GameViewController::ScheduleGuideTargetUpdate()
// source: libswordigo_v1.4.12.so.c:317938-317981 (impl)
// address: 0x0027ee3b
void __thiscall Caver::GameViewController::ScheduleGuideTargetUpdate(GameViewController *this)

{
  shared_ptr *psVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  if (*(long *)(this + 0x118) != 0) {
    psVar1 = (shared_ptr *)(this + 0x118);
    uVar3 = GameState::GuideTargetCompleted(*(GameState **)(this + 0xa8),psVar1);
    if ((uVar3 & 1) != 0) {
      plVar4 = *(long **)(this + 0x128);
                    // catch() { ... } // from try @ 0045ab2c with catch @ 0045b410
      if (plVar4 != (long *)0x0) {
        *(undefined1 *)(plVar4 + 0x1d) = 1;
        *(undefined8 *)(this + 0x128) = 0;
        iVar2 = (int)plVar4[1] + -1;
        *(int *)(plVar4 + 1) = iVar2;
        if (iVar2 == 0) {
          (**(code **)(*plVar4 + 8))();
        }
      }
      plVar4 = *(long **)(this + 0x120);
      *(undefined8 *)psVar1 = 0;
      *(undefined8 *)(this + 0x120) = 0;
      if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        lVar5 = plVar4[2];
        plVar4[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 0045ab08 with catch @ 0045b47c
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
    }
    if (*(long *)psVar1 != 0) {
      return;
    }
  }
  *(undefined4 *)(this + 0x130) = 0x3fc00000;
  return;
}


// Caver::GameViewController::RemoveGuideTargetIfCompleted()
// source: libswordigo_v1.4.12.so.c:317987-318026 (impl)
// address: 0x0027ee57
void __thiscall Caver::GameViewController::RemoveGuideTargetIfCompleted(GameViewController *this)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  
  if (*(long *)(this + 0x118) != 0) {
    uVar2 = GameState::GuideTargetCompleted
                      (*(GameState **)(this + 0xa8),(shared_ptr *)(this + 0x118));
    if ((uVar2 & 1) != 0) {
      plVar3 = *(long **)(this + 0x128);
      if (plVar3 != (long *)0x0) {
        *(undefined1 *)(plVar3 + 0x1d) = 1;
        *(undefined8 *)(this + 0x128) = 0;
        iVar1 = (int)plVar3[1] + -1;
        *(int *)(plVar3 + 1) = iVar1;
        if (iVar1 == 0) {
          (**(code **)(*plVar3 + 8))();
        }
      }
      plVar3 = *(long **)(this + 0x120);
      *(undefined8 *)(this + 0x118) = 0;
      *(undefined8 *)(this + 0x120) = 0;
      if ((plVar3 != (long *)0x0) && (lVar4 = plVar3[1], plVar3[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar4 = plVar3[2];
        plVar3[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0045b560. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*plVar3 + 0x18))(plVar3);
          return;
        }
      }
    }
  }
  return;
}


// Caver::GameViewController::RemoveGuideTarget()
// source: libswordigo_v1.4.12.so.c:318032-318070 (impl)
// address: 0x0027ee79
void __thiscall Caver::GameViewController::RemoveGuideTarget(GameViewController *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(this + 0x128);
  if (plVar2 != (long *)0x0) {
    *(undefined1 *)(plVar2 + 0x1d) = 1;
    *(undefined8 *)(this + 0x128) = 0;
    iVar1 = (int)plVar2[1] + -1;
    *(int *)(plVar2 + 1) = iVar1;
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  plVar2 = *(long **)(this + 0x120);
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = plVar2[2];
                    // catch() { ... } // from try @ 0045b624 with catch @ 0045b5d8
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // try { // try from 0045b5fc to 0055b60f has its CatchHandler @ 0045b714
                    // WARNING: Could not recover jumptable at 0x0045b600. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0045bd00)


// Caver::GameViewController::AddSkillToCharacter(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:318452-318704 (impl)
// address: 0x0027f301
undefined4 __thiscall
Caver::GameViewController::AddSkillToCharacter(GameViewController *this,shared_ptr *param_1)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  NotificationView *this_00;
  string *psVar8;
  GameEvent *pGVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  GameEvent *pGVar13;
  undefined4 uVar14;
  long *plVar15;
  long *local_88;
  long local_80;
  long local_78;
  long local_70;
  long *local_68;
  NotificationView *local_60;
  long *local_58;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  lVar10 = *(long *)(this + 0xa8);
  plVar12 = *(long **)(this + 0xb0);
  if (plVar12 != (long *)0x0) {
    plVar12[1] = plVar12[1] + 1;
  }
  uVar7 = CharacterState::AddSkill((CharacterState *)(lVar10 + 0x10),param_1);
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  this_00 = operator_new(0x1a8);
  NotificationView::NotificationView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
  local_68 = (long *)0x0;
  FUN_0066a528(&local_80,*(long *)param_1 + 8);
  FUN_0035a030(&local_78,"Got Spell: ",&local_80);
  FUN_0066a528(&local_70,&local_78);
  FUN_006677d4(&local_70,&DAT_00692feb,1);
                    // try { // try from 0045c3ec to 0055c3fb has its CatchHandler @ 0045cf20
  NotificationView::Init(local_60,(intrusive_ptr *)&local_68,(string *)&local_70);
                    // try { // try from 0045c3fc to 0055cf43 has its CatchHandler @ 0045b718
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_70 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_78 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
  if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_80 + -8);
    do {
      iVar5 = *piVar11;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar4) {
        *piVar11 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
      operator_delete((undefined8 *)(local_80 + -0x18));
    }
  }
  if ((local_68 != (long *)0x0) &&
     (iVar5 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  GameSceneView::ShowNotification(*(GameSceneView **)(this + 0xd8),(shared_ptr *)&local_60);
  psVar8 = (string *)AudioSystem::sharedSystem();
  FUN_00666bb8(&local_68,"spellget",&local_78);
  AudioSystem::PlaySoundEffectWithName(psVar8,1.0);
  if ((local_88 != (long *)0x0) &&
     (iVar5 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if (local_68 + -3 != &DAT_007fd2e0) {
    plVar12 = local_68 + -1;
    do {
      lVar10 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_68 + -3);
    }
  }
  if ((uVar7 & 1) == 0) {
    uVar14 = 0;
    goto joined_r0x0045c6bc;
  }
  GameOverlayView::UpdateSkillToggleButtonVisibility
            (*(GameOverlayView **)(*(long *)(this + 0xd8) + 0x100));
  GameSceneView::SetSkillToggleButtonHighlighted(*(GameSceneView **)(this + 0xd8),true);
  lVar10 = *(long *)(this + 0xa8);
  FUN_0066a528(&local_68,*(undefined8 *)param_1);
  FUN_0066a6a8(lVar10 + 0x1a8,&local_68);
  if (local_68 + -3 == &DAT_007fd2e0) {
LAB_0045c504:
    lVar10 = *(long *)(this + 0xa8);
    plVar12 = *(long **)(this + 0xb0);
  }
  else {
    plVar12 = local_68 + -1;
    do {
      lVar10 = *plVar12;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar4) {
        *(int *)plVar12 = (int)lVar10 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (0 < (int)lVar10) goto LAB_0045c504;
    operator_delete(local_68 + -3);
    lVar10 = *(long *)(this + 0xa8);
    plVar12 = *(long **)(this + 0xb0);
  }
  if (plVar12 != (long *)0x0) {
    plVar12[1] = plVar12[1] + 1;
  }
  lVar1 = *(long *)(lVar10 + 0x68);
  plVar15 = *(long **)(lVar10 + 0x70);
  if ((plVar15 != (long *)0x0) && (plVar15[1] == 0)) {
    (**(code **)(*plVar15 + 0x10))(plVar15);
    lVar10 = plVar15[2];
    plVar15[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar15 + 0x18))(plVar15);
    }
  }
  if ((plVar12 != (long *)0x0) && (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar10 = plVar12[2];
    plVar12[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  if (lVar1 == 0) {
    lVar10 = *(long *)(this + 0xa8);
    plVar12 = *(long **)(this + 0xb0);
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    uVar2 = *(undefined8 *)param_1;
    lVar1 = *(long *)(param_1 + 8);
    if (lVar1 != 0) {
      *(long *)(lVar1 + 8) = *(long *)(lVar1 + 8) + 1;
    }
    plVar15 = *(long **)(lVar10 + 0x70);
    *(undefined8 *)(lVar10 + 0x68) = uVar2;
    *(long *)(lVar10 + 0x70) = lVar1;
    if ((plVar15 != (long *)0x0) &&
       (lVar10 = plVar15[1], plVar15[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar15 + 0x10))(plVar15);
      lVar10 = plVar15[2];
      plVar15[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar15 + 0x18))(plVar15);
      }
    }
    if ((plVar12 != (long *)0x0) &&
       (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar10 = plVar12[2];
      plVar12[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    pGVar9 = operator_new(0x68);
    *(undefined4 *)pGVar9 = 0xf;
    pGVar13 = pGVar9 + 0x10;
    *(undefined8 *)pGVar13 = 0;
    *(undefined8 *)(pGVar9 + 0x18) = 0;
    *(GameEvent **)(pGVar9 + 0x20) = pGVar13;
    *(GameEvent **)(pGVar9 + 0x28) = pGVar13;
    *(undefined8 *)(pGVar9 + 0x30) = 0;
    pGVar13 = pGVar9 + 0x40;
    *(undefined8 *)pGVar13 = 0;
    *(undefined8 *)(pGVar9 + 0x48) = 0;
    *(GameEvent **)(pGVar9 + 0x50) = pGVar13;
    *(GameEvent **)(pGVar9 + 0x58) = pGVar13;
    *(undefined8 *)(pGVar9 + 0x60) = 0;
    GameEvent::SendEvent(pGVar9);
  }
  SaveGameState(this,false);
  ScheduleGuideTargetUpdate(this);
  uVar14 = 1;
joined_r0x0045c6bc:
  if ((local_58 != (long *)0x0) &&
     (lVar10 = local_58[1], local_58[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar10 = local_58[2];
    local_58[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_58 + 0x18))(local_58);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar14;
}



// WARNING: Removing unreachable block (ram,0x0045cdc8)


// Caver::GameViewController::NewLoadingView()
// source: libswordigo_v1.4.12.so.c:322068-322207 (impl)
void Caver::GameViewController::NewLoadingView(void)

{
  long lVar1;
  GameViewController *in_x0;
  SceneLoadingView *this;
  undefined8 *in_x8;
  long lVar2;
  SceneLoadingView *local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004634a8 to 0056350b has its CatchHandler @ 004634a8
                    // catch() { ... } // from try @ 004634a8 with catch @ 004634a8
                    // catch() { ... } // from try @ 00463514 with catch @ 004634a8
  if (*(long *)(in_x0 + 0xa8) == 0) {
    LoadGameState(in_x0);
  }
  this = operator_new(0x1b8);
  SceneLoadingView::SceneLoadingView(this);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this);
  SceneLoadingView::InitWithGameState
            (local_58,(shared_ptr *)(in_x0 + 0xa8),(shared_ptr *)(in_x0 + 0xb8));
  *in_x8 = local_58;
  in_x8[1] = plStack_50;
  if ((plStack_50 != (long *)0x0) && (plStack_50[1] == 0)) {
    (**(code **)(*plStack_50 + 0x10))(plStack_50);
    lVar2 = plStack_50[2];
                    // try { // try from 0046350c to 00563513 has its CatchHandler @ 0046359c
    plStack_50[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // try { // try from 00463514 to 0056360b has its CatchHandler @ 004634a8
      (**(code **)(*plStack_50 + 0x18))(plStack_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
// std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, std::string > > >::find(std::string const&) const

_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
                    // try { // try from 0046360c to 00563673 has its CatchHandler @ 0046360c
                    // catch() { ... } // from try @ 0046360c with catch @ 0046360c
                    // catch() { ... } // from try @ 004636bc with catch @ 0046360c
                    // catch() { ... } // from try @ 004638dc with catch @ 0046360c
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_00463620;
      }
LAB_00463644:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_00463654;
    }
    if (-1 < iVar4) goto LAB_00463644;
LAB_00463620:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_00463654:
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
                    // try { // try from 00463674 to 00563683 has its CatchHandler @ 004638e4
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
                    // try { // try from 004636a8 to 005636af has its CatchHandler @ 00463890
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
                    // try { // try from 004636b0 to 005636bb has its CatchHandler @ 00463824
  if (-1 < iVar4) {
                    // try { // try from 004636bc to 005638b3 has its CatchHandler @ 0046360c
    return p_Var7;
  }
  return p_Var1;
}



// std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
// std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, std::string > > >::find(std::string const&)



