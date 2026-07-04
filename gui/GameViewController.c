// Caver::GameViewController::ShowMenu()
// source: libswordigo_v1.4.12.so.c:315473-315552 (impl)
// address: 0x0027d7a9
void __thiscall Caver::GameViewController::ShowMenu(GameViewController *this)

{
  undefined8 uVar1;
  long lVar2;
  GameMenuViewController *this_00;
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
                    // try { // try from 00456de8 to 00556e3b has its CatchHandler @ 00457000
  this_00 = operator_new(0xd0);
  GameMenuViewController::GameMenuViewController(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
  *(GameViewController **)(local_48 + 0x80) = this + 0x58;
  uVar1 = *(undefined8 *)(this + 0x88);
  lVar3 = *(long *)(this + 0x90);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(local_48 + 0x90);
  *(undefined8 *)(local_48 + 0x88) = uVar1;
  *(long *)(local_48 + 0x90) = lVar3;
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar3 = plVar5[2];
                    // try { // try from 00456e5c to 00556e63 has its CatchHandler @ 00457070
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  pcVar4 = *(code **)(*(long *)this + 0x50);
                    // try { // try from 00456e84 to 00556e87 has its CatchHandler @ 00456fa4
  local_58 = local_48;
  local_50 = local_40;
                    // try { // try from 00456e88 to 00556ec7 has its CatchHandler @ 00456bcc
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  (*pcVar4)(this,&local_58);
  plVar5 = local_50;
  if ((local_50 != (long *)0x0) && (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // try { // try from 00456ec8 to 00556f17 has its CatchHandler @ 00456fac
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
                    // try { // try from 00456f38 to 00556f3b has its CatchHandler @ 00456f90
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::GameMenuViewController>::shared_ptr<Caver::GameMenuViewController>(Caver::GameMenuViewController*)



// Caver::GameViewController::GameMenuViewControllerDidQuitToMenu(Caver::GameMenuViewController*)
// source: libswordigo_v1.4.12.so.c:315698-315793 (impl)
// address: 0x0027d9d9
void Caver::GameViewController::GameMenuViewControllerDidQuitToMenu(GameMenuViewController *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ProfileManager *this;
  long lVar5;
  long *plVar6;
  MainMenuViewController *this_00;
  int *piVar7;
  code *pcVar8;
  float fVar9;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  this = (ProfileManager *)ProfileManager::sharedManager();
  ProfileManager::RemoveDelegate(this,(IProfileManagerDelegate *)(param_1 + 0x70));
  SaveGameState((GameViewController *)param_1,true);
  lVar5 = AudioSystem::sharedSystem();
  MusicPlayer::FadeOut(*(MusicPlayer **)(lVar5 + 0x68),1.5);
  if ((*(GameState **)(param_1 + 0xa8) != (GameState *)0x0) &&
     (fVar9 = (float)GameState::PercentCompleted(*(GameState **)(param_1 + 0xa8)), 1.0 < fVar9)) {
    plVar6 = (long *)OnlineController::SharedController();
    pcVar8 = *(code **)(*plVar6 + 0x108);
    FUN_00666bb8(&local_50,"quit_to_menu",auStack_40);
    (*pcVar8)(0x3ecccccd,plVar6,&local_50,0x3c);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0045764c to 005577cf has its CatchHandler @ 0045764c
                    // catch() { ... } // from try @ 0045764c with catch @ 0045764c
                    // catch() { ... } // from try @ 00457808 with catch @ 0045764c
                    // catch() { ... } // from try @ 004578b0 with catch @ 0045764c
      piVar7 = (int *)(local_50 + -8);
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
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
  }
  this_00 = operator_new(0x128);
  MainMenuViewController::MainMenuViewController(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_00);
  local_60 = local_50;
  local_58 = local_48;
  if (local_48 != (long *)0x0) {
    local_48[1] = local_48[1] + 1;
  }
  GameEvent::SetEventsEnabled(false);
  (**(code **)(**(long **)(param_1 + 0x40) + 8))
            (0x3ecccccd,0x3ecccccd,*(long **)(param_1 + 0x40),&local_60,0);
  plVar6 = local_58;
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if ((local_48 != (long *)0x0) && (lVar5 = local_48[1], local_48[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_48 + 0x10))(local_48);
    lVar5 = local_48[2];
    local_48[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_48 + 0x18))(local_48);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to
// Caver::GameViewController::GameMenuViewControllerDidQuitToMenu(Caver::GameMenuViewController*)



// Caver::GameViewController::GameMenuViewControllerDidQuitToMenu(Caver::GameMenuViewController*)
// source: libswordigo_v1.4.12.so.c:315794-315801 (impl)
// address: 0x0027d9d9
void __thiscall
Caver::GameViewController::GameMenuViewControllerDidQuitToMenu
          (GameViewController *this,GameMenuViewController *param_1)

{
  GameMenuViewControllerDidQuitToMenu((GameMenuViewController *)(this + -0x58));
  return;
}


// Caver::GameViewController::GameMenuViewControllerDismissed(Caver::GameMenuViewController*)
// source: libswordigo_v1.4.12.so.c:315808-315856 (impl)
// address: 0x0027db15
void Caver::GameViewController::GameMenuViewControllerDismissed(GameMenuViewController *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  string *psVar6;
  long local_38 [2];
  long local_28;
  
                    // try { // try from 004577d0 to 005577d3 has its CatchHandler @ 00457888
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  psVar6 = *(string **)(param_1 + 0xd8);
  FUN_0066a528(local_38,*(long *)(param_1 + 0xa8) + 400);
                    // try { // try from 00457804 to 00557807 has its CatchHandler @ 0045785c
  GameSceneView::SetCurrentMenuTab(psVar6);
                    // try { // try from 00457808 to 0055787b has its CatchHandler @ 0045764c
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 00457804 with catch @ 0045785c
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 0045787c to 005578af has its CatchHandler @ 004578b8
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to
// Caver::GameViewController::GameMenuViewControllerDismissed(Caver::GameMenuViewController*)



// Caver::GameViewController::GameMenuViewControllerDismissed(Caver::GameMenuViewController*)
// source: libswordigo_v1.4.12.so.c:315857-315864 (impl)
// address: 0x0027db15
void __thiscall
Caver::GameViewController::GameMenuViewControllerDismissed
          (GameViewController *this,GameMenuViewController *param_1)

{
  GameMenuViewControllerDismissed((GameMenuViewController *)(this + -0x58));
  return;
}


// Caver::GameViewController::GameControlButtonDown(Caver::GameControlButton)
// source: libswordigo_v1.4.12.so.c:317557-317644 (impl)
// address: 0x0027ea91
void __thiscall
Caver::GameViewController::GameControlButtonDown(GameViewController *this,int param_2)

{
  undefined8 uVar1;
  long lVar2;
  GameViewController *pGVar3;
  undefined8 *puVar4;
  SkillPickerViewController *this_00;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  long local_58;
  GameViewController *local_50;
  long local_48;
  GameViewController *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar4 = *(undefined8 **)(this + 200);
  if (puVar4 == (undefined8 *)0x0) goto LAB_0045aa74;
  (**(code **)*puVar4)(puVar4,param_2);
  if (param_2 == 0xc) {
    pcVar6 = *(code **)(*(long *)this + 0x20);
    local_40 = this;
  }
  else {
    if (param_2 == 8) {
      GameSceneView::SetMenuButtonHighlighted(*(GameSceneView **)(this + 0xd8),false);
      ShowMenu(this);
      goto LAB_0045aa74;
    }
    if (param_2 != 7) goto LAB_0045aa74;
    GameSceneView::SetSkillToggleButtonHighlighted(*(GameSceneView **)(this + 0xd8),false);
    this_00 = operator_new(0x60);
    SkillPickerViewController::SkillPickerViewController(this_00);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
    uVar1 = *(undefined8 *)(this + 0x88);
    lVar5 = *(long *)(this + 0x90);
    if (lVar5 != 0) {
      *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
    }
    plVar7 = *(long **)(local_48 + 0x58);
    *(undefined8 *)(local_48 + 0x50) = uVar1;
    *(long *)(local_48 + 0x58) = lVar5;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    pcVar6 = *(code **)(*(long *)this + 0x50);
    local_58 = local_48;
    local_50 = local_40;
    if (local_40 != (GameViewController *)0x0) {
      *(long *)(local_40 + 8) = *(long *)(local_40 + 8) + 1;
    }
    (*pcVar6)(this,&local_58);
    pGVar3 = local_50;
    if ((local_50 != (GameViewController *)0x0) &&
       (lVar5 = *(long *)(local_50 + 8), *(long *)(local_50 + 8) = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      lVar5 = *(long *)(pGVar3 + 0x10);
      *(long *)(pGVar3 + 0x10) = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*(long *)pGVar3 + 0x18))(pGVar3);
      }
    }
    if ((local_40 == (GameViewController *)0x0) ||
       (lVar5 = *(long *)(local_40 + 8), *(long *)(local_40 + 8) = lVar5 + -1, lVar5 + -1 != 0))
    goto LAB_0045aa74;
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    lVar5 = *(long *)(local_40 + 0x10);
    *(long *)(local_40 + 0x10) = lVar5 + -1;
    if (lVar5 + -1 != 0) goto LAB_0045aa74;
    pcVar6 = *(code **)(*(long *)local_40 + 0x18);
  }
  (*pcVar6)(local_40);
LAB_0045aa74:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameViewController::GameControlButtonUp(Caver::GameControlButton)
// source: libswordigo_v1.4.12.so.c:317689-317790 (impl)
// address: 0x0027ebed
void __thiscall Caver::GameViewController::GameControlButtonUp(GameViewController *this,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  string *psVar9;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0045ac70 to 0055ac83 has its CatchHandler @ 0045b310
  plVar6 = *(long **)(this + 200);
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))(plVar6,param_2);
                    // try { // try from 0045ac94 to 0055ac9f has its CatchHandler @ 0045b2d8
    if (param_2 == 0xd) {
      this[0x110] = (GameViewController)0x1;
    }
    else if (param_2 == 9) {
      lVar8 = *(long *)(this + 0xa8);
                    // try { // try from 0045acc0 to 0055acfb has its CatchHandler @ 0045b27c
      if ((0 < *(int *)(lVar8 + 0xa8)) && (*(int *)(lVar8 + 0xa8) < *(int *)(lVar8 + 0xbc) * 2 + 4))
      {
        FUN_00666bb8(&local_50,"healingpotion",auStack_40);
        iVar5 = CharacterState::ItemCount((CharacterState *)(lVar8 + 0x10),(string *)&local_50);
        if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
          piVar7 = (int *)(local_50 + -8);
          do {
            iVar1 = *piVar7;
                    // try { // try from 0045adec to 0055adf7 has its CatchHandler @ 0045b1a8
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            operator_delete((undefined8 *)(local_50 + -0x18));
          }
        }
        if (0 < iVar5) {
          psVar9 = *(string **)(this + 0x98);
                    // try { // try from 0045ad1c to 0055ad2f has its CatchHandler @ 0045b278
          FUN_00666bb8(&local_58,"healingpotion",auStack_60);
          GameData::ItemForName(psVar9);
                    // try { // try from 0045ad40 to 0055ad4b has its CatchHandler @ 0045b240
          if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
            piVar7 = (int *)(local_58 + -8);
            do {
              iVar5 = *piVar7;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar5 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
                    // try { // try from 0045ae18 to 0055ae53 has its CatchHandler @ 0045b14c
            } while (cVar2 != '\0');
            if (iVar5 < 1) {
              operator_delete((undefined8 *)(local_58 + -0x18));
            }
          }
          GameSceneController::ConsumeItem
                    (*(GameSceneController **)(this + 200),(shared_ptr *)&local_50);
          RemoveItemFromCharacter(this,(shared_ptr *)&local_50);
                    // try { // try from 0045ad6c to 0055ada7 has its CatchHandler @ 0045b1e4
          if ((local_48 != (long *)0x0) &&
             (lVar8 = local_48[1], local_48[1] = lVar8 + -1, lVar8 + -1 == 0)) {
            (**(code **)(*local_48 + 0x10))(local_48);
            lVar8 = local_48[2];
            local_48[2] = lVar8 + -1;
            if (lVar8 + -1 == 0) {
              (**(code **)(*local_48 + 0x18))(local_48);
            }
          }
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // try { // try from 0045adc8 to 0055addb has its CatchHandler @ 0045b1e0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0045b228)


