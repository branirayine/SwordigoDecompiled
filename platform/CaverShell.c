// Caver::CaverShell::InitApplication()
// source: libswordigo_v1.4.12.so.c:54134-54158 (impl)
// address: 0x001cd6bd
void __thiscall Caver::CaverShell::InitApplication(CaverShell *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *(long *)(this + 8);
  this[0x78] = (CaverShell)0x1;
  if (0 < (int)((ulong)(*(long *)(this + 0x10) - lVar2) >> 3)) {
    lVar3 = 0;
    lVar4 = 0;
    do {
      iVar1 = FUN_006689e0(lVar2 + lVar3,"--slow");
      if (iVar1 == 0) {
        FWShellPreferences::Set((FWShellPreferences *)0x3f000000,this + 0x20,3);
      }
      lVar2 = *(long *)(this + 8);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 8;
    } while (lVar4 < (int)((ulong)(*(long *)(this + 0x10) - lVar2) >> 3));
  }
  return;
}


// Caver::CaverShell::QuitApplication()
// source: libswordigo_v1.4.12.so.c:54164-54168 (impl)
// address: 0x001cd715
void Caver::CaverShell::QuitApplication(void)

{
  return;
}


// Caver::CaverShell::UpdateViewSize()
// source: libswordigo_v1.4.12.so.c:54177-54239 (impl)
// address: 0x001cd719
void __thiscall Caver::CaverShell::UpdateViewSize(CaverShell *this)

{
  FWShellPreferences *pFVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pFVar1 = (FWShellPreferences *)(this + 0x20);
  iVar3 = FWShellPreferences::Get(pFVar1,2);
  fVar10 = (float)iVar3;
  iVar3 = FWShellPreferences::Get(pFVar1,3);
  fVar11 = (float)iVar3;
  iVar3 = FWShellPreferences::Get(pFVar1,4);
  fVar12 = (float)iVar3;
  iVar3 = FWShellPreferences::Get(pFVar1,5);
  fVar5 = (float)iVar3;
  fVar9 = fVar5;
  if (0.0 < fVar5) {
    fVar9 = 0.0;
  }
  fVar6 = fVar5;
  if (15.0 < fVar5) {
    fVar6 = 15.0;
  }
  fVar8 = fVar12 + 0.0;
  local_58 = 0;
  lVar4 = *(long *)(this + 0x88);
  fVar5 = fVar5 + 0.0;
  *(float *)(lVar4 + 0x30) = fVar8;
  *(float *)(lVar4 + 0x34) = fVar5;
  fVar6 = fVar6 + 0.0;
  fVar7 = fVar12 + 0.0;
  *(float *)(lVar4 + 0x38) = ((fVar8 + (fVar10 - fVar8)) - fVar12) - fVar8;
  *(float *)(lVar4 + 0x3c) = ((fVar5 + (fVar11 - fVar5)) - fVar9) - fVar5;
  lVar4 = *(long *)(this + 0x88);
  *(float *)(lVar4 + 0x40) = fVar7;
  *(float *)(lVar4 + 0x44) = fVar6;
  *(float *)(lVar4 + 0x48) = ((fVar7 + (fVar10 - fVar7)) - fVar12) - fVar7;
  *(float *)(lVar4 + 0x4c) = ((fVar6 + (fVar11 - fVar6)) - fVar9) - fVar6;
  local_50 = fVar10;
  fStack_4c = fVar11;
  GUIView::SetFrame(*(GUIView **)(this + 0x88),(Rectangle *)&local_58);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::CaverShell::InitView()
// source: libswordigo_v1.4.12.so.c:54275-55182 (impl)
// address: 0x001cd89d
void __thiscall Caver::CaverShell::InitView(CaverShell *this)

{
  IFWKeyboardListener *pIVar1;
  IFWMouseListener *pIVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  GUIWindow *pGVar9;
  FWKeyboard *this_00;
  FWMouse *this_01;
  TextureLibrary *pTVar10;
  AudioSystem *this_02;
  SoundLibrary *this_03;
  GameOptions *pGVar11;
  Caver *this_04;
  long lVar12;
  MusicPlayer *this_05;
  GUINavigationController *pGVar13;
  PlayerProfile *pPVar14;
  ProfileManager *this_06;
  GameViewController *this_07;
  MainMenuViewController *this_08;
  undefined8 uVar15;
  GameOptions *extraout_x0;
  Caver *extraout_x0_00;
  string *extraout_x1;
  string *extraout_x1_00;
  string *extraout_x1_01;
  string *psVar16;
  string *extraout_x1_02;
  string *extraout_x1_03;
  string *extraout_x1_04;
  string *extraout_x1_05;
  string *extraout_x1_06;
  string *extraout_x1_07;
  string *extraout_x1_08;
  string *extraout_x1_09;
  string *extraout_x1_10;
  string *extraout_x1_11;
  code *pcVar17;
  GameOptions *pGVar18;
  int *piVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  PlayerProfile *local_128;
  long *local_120;
  PlayerProfile *local_118;
  long *local_110;
  undefined1 auStack_108 [8];
  GameOptions *local_100;
  long *local_f8;
  string asStack_f0 [8];
  GameOptions *local_e8;
  long *local_e0;
  long local_d8;
  long local_d0;
  undefined1 *local_c8;
  undefined1 auStack_c0 [8];
  PlayerProfile *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  lVar8 = TextureLibrary::sharedLibrary();
  *(undefined1 *)(lVar8 + 0x39) = 1;
  lVar8 = FontLibrary::sharedLibrary();
  *(undefined1 *)(lVar8 + 0x30) = 1;
  lVar8 = TextureLibrary::sharedLibrary();
  *(undefined4 *)(lVar8 + 0x40) = 40000000;
  pGVar9 = operator_new(0x228);
  GUIWindow::GUIWindow(pGVar9);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a8,pGVar9);
  plVar21 = *(long **)(this + 0x88);
  plVar22 = *(long **)(this + 0x90);
  *(long **)(this + 0x88) = local_a8;
  *(long **)(this + 0x90) = local_a0;
  local_a8 = plVar21;
  local_a0 = plVar22;
  if ((plVar22 != (long *)0x0) && (lVar8 = plVar22[1], plVar22[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar8 = plVar22[2];
    plVar22[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  UpdateViewSize(this);
  GUIWindow::SetMainWindow((shared_ptr *)(this + 0x88));
  this_00 = (FWKeyboard *)FWKeyboard::sharedKeyboard();
  pIVar1 = (IFWKeyboardListener *)0x0;
  if (*(long *)(this + 0x88) != 0) {
    pIVar1 = (IFWKeyboardListener *)(*(long *)(this + 0x88) + 0xf8);
  }
  FWKeyboard::AddListener(this_00,pIVar1);
  this_01 = (FWMouse *)FWMouse::sharedMouse();
  pIVar2 = (IFWMouseListener *)0x0;
  if (*(long *)(this + 0x88) != 0) {
    pIVar2 = (IFWMouseListener *)(*(long *)(this + 0x88) + 0xf0);
  }
  FWMouse::AddListener(this_01,pIVar2);
  local_c8 = &DAT_007fd2f8;
  if (*(long *)(*(long *)(this + 0x80) + -0x18) == 0) {
    uVar20 = *(long *)(this + 0x10) - *(long *)(this + 8);
    if ((int)(uVar20 >> 3) < 1) {
      plVar21 = (long *)GUIFileDialog::New();
      local_a0 = (long *)0x0;
      local_a8 = plVar21;
      local_a0 = operator_new(0x20);
      local_a0[3] = (long)plVar21;
      local_a0[2] = 1;
      local_a0[1] = 1;
      *local_a0 = (long)&PTR__sp_counted_base_007b8fd8;
      boost::detail::sp_enable_shared_from_this(&local_a8,plVar21,plVar21);
      plVar21 = local_a8;
      pcVar17 = *(code **)(*local_a8 + 0x10);
      FUN_00666bb8(&local_b8,"Scene files",&local_128);
      FUN_00666bb8(&local_100,"*.scene",&local_d8);
      (*pcVar17)(plVar21,&local_b8,&local_100);
      if (local_100 + -0x18 != (GameOptions *)&DAT_007fd2e0) {
        pGVar11 = local_100 + -8;
        do {
          iVar7 = *(int *)pGVar11;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
          if (bVar5) {
            *(int *)pGVar11 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_100 + -0x18);
        }
      }
      if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
        pPVar14 = local_b8 + -8;
        do {
          iVar7 = *(int *)pPVar14;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
          if (bVar5) {
            *(int *)pPVar14 = iVar7 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_b8 + -0x18);
        }
      }
      (**(code **)*local_a8)();
      plVar21 = (long *)(**(code **)(*local_a8 + 0x18))();
      if (*(long *)(*plVar21 + -0x18) == 0) {
        FUN_00666bb8(&local_100,"plains1",&local_d8);
        FUN_00666bb8(&local_118,"scene",auStack_c0);
        PathForResourceOfType((string *)&local_100,(string *)&local_118);
        FUN_0066a6a8(&local_c8,&local_b8);
        psVar16 = extraout_x1_04;
        if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
          pPVar14 = local_b8 + -8;
          do {
            iVar7 = *(int *)pPVar14;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
            if (bVar5) {
              *(int *)pPVar14 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 < 1) {
            operator_delete(local_b8 + -0x18);
            psVar16 = extraout_x1_09;
          }
        }
        if (local_118 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
          pPVar14 = local_118 + -8;
          do {
            iVar7 = *(int *)pPVar14;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
            if (bVar5) {
              *(int *)pPVar14 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 < 1) {
            operator_delete(local_118 + -0x18);
            psVar16 = extraout_x1_10;
          }
        }
        plVar21 = local_a0;
        if (local_100 + -0x18 != (GameOptions *)&DAT_007fd2e0) {
          pGVar11 = local_100 + -8;
          do {
            iVar7 = *(int *)pGVar11;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
            if (bVar5) {
              *(int *)pGVar11 = iVar7 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar7 < 1) {
            operator_delete(local_100 + -0x18);
            psVar16 = extraout_x1_11;
            plVar21 = local_a0;
          }
        }
      }
      else {
        uVar15 = (**(code **)(*local_a8 + 0x18))();
        FUN_0066a6a8(&local_c8,uVar15);
        psVar16 = extraout_x1_03;
        plVar21 = local_a0;
      }
      local_a0 = plVar21;
      if ((plVar21 != (long *)0x0) && (lVar8 = plVar21[1], plVar21[1] = lVar8 + -1, lVar8 + -1 == 0)
         ) {
        (**(code **)(*plVar21 + 0x10))(plVar21);
        lVar8 = plVar21[2];
        plVar21[2] = lVar8 + -1;
        psVar16 = extraout_x1_05;
        if (lVar8 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
          psVar16 = extraout_x1_06;
        }
      }
    }
    else {
      FUN_0066a6a8(&local_c8,
                   *(long *)(this + 8) + ((long)(uVar20 * 0x20000000 + -0x100000000) >> 0x1d));
      psVar16 = extraout_x1_00;
    }
  }
  else {
    FUN_0066a528(&local_a8);
    FUN_006677d4(&local_a8,".scene",6);
    FUN_0066a6a8(&local_c8,&local_a8);
    psVar16 = extraout_x1;
    if (local_a8 + -3 != &DAT_007fd2e0) {
      plVar21 = local_a8 + -1;
      do {
        lVar8 = *plVar21;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
        if (bVar5) {
          *(int *)plVar21 = (int)lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar8 < 1) {
        operator_delete(local_a8 + -3);
        psVar16 = extraout_x1_07;
      }
    }
  }
  LastPathComponent((Caver *)&local_c8,psVar16);
  iVar7 = FUN_006689e0(&local_a8,"menu.scene");
  if (local_a8 + -3 != &DAT_007fd2e0) {
    plVar21 = local_a8 + -1;
    do {
      lVar8 = *plVar21;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar5) {
        *(int *)plVar21 = (int)lVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_a8 + -3);
    }
  }
  if (*(long *)(local_c8 + -0x18) != 0) {
    FUN_00666bb8(&local_b8,"Resources",&local_118);
    FUN_0066a528(&local_d0,&local_c8);
    FindFileFromParentDirectories(&local_a8,&local_b8,&local_d0);
    if ((undefined8 *)(local_d0 + -0x18) != &DAT_007fd2e0) {
      piVar19 = (int *)(local_d0 + -8);
      do {
        iVar3 = *piVar19;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar19,0x10);
        if (bVar5) {
          *piVar19 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 < 1) {
        operator_delete((undefined8 *)(local_d0 + -0x18));
      }
    }
    if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
      pPVar14 = local_b8 + -8;
      do {
        iVar3 = *(int *)pPVar14;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
        if (bVar5) {
          *(int *)pPVar14 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 < 1) {
        operator_delete(local_b8 + -0x18);
      }
    }
    plVar21 = local_a8 + -3;
    if (*plVar21 != 0) {
      SetResourcesPath((string *)&local_a8);
      plVar21 = local_a8 + -3;
    }
    if (plVar21 != &DAT_007fd2e0) {
      plVar22 = local_a8 + -1;
      do {
        lVar8 = *plVar22;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar22,0x10);
        if (bVar5) {
          *(int *)plVar22 = (int)lVar8 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if ((int)lVar8 < 1) {
        operator_delete(plVar21);
      }
    }
  }
  pTVar10 = (TextureLibrary *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_game_atlas",&local_100);
  TextureLibrary::LoadTextureAtlasWithName(pTVar10,(string *)&local_a8);
  if (local_a8 + -3 != &DAT_007fd2e0) {
    plVar21 = local_a8 + -1;
    do {
      lVar8 = *plVar21;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar5) {
        *(int *)plVar21 = (int)lVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_a8 + -3);
    }
  }
  pTVar10 = (TextureLibrary *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_game2_atlas",&local_100);
  TextureLibrary::LoadTextureAtlasWithName(pTVar10,(string *)&local_a8);
  if (local_a8 + -3 != &DAT_007fd2e0) {
    plVar21 = local_a8 + -1;
    do {
      lVar8 = *plVar21;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar5) {
        *(int *)plVar21 = (int)lVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_a8 + -3);
    }
  }
  pTVar10 = (TextureLibrary *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"game_common_atlas",&local_100);
  TextureLibrary::LoadTextureAtlasWithName(pTVar10,(string *)&local_a8);
  if (local_a8 + -3 != &DAT_007fd2e0) {
    plVar21 = local_a8 + -1;
    do {
      lVar8 = *plVar21;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar5) {
        *(int *)plVar21 = (int)lVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_a8 + -3);
    }
  }
  lVar8 = AchievementsManager::sharedManager();
  uVar15 = *(undefined8 *)(this + 0x88);
  plVar21 = *(long **)(this + 0x90);
  if (plVar21 != (long *)0x0) {
    plVar21[1] = plVar21[1] + 2;
  }
  plVar22 = *(long **)(lVar8 + 0xd0);
  *(undefined8 *)(lVar8 + 200) = uVar15;
  *(long **)(lVar8 + 0xd0) = plVar21;
  if ((plVar22 != (long *)0x0) && (lVar8 = plVar22[1], plVar22[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar8 = plVar22[2];
    plVar22[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  if ((plVar21 != (long *)0x0) && (lVar8 = plVar21[1], plVar21[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar8 = plVar21[2];
    plVar21[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  this_02 = (AudioSystem *)AudioSystem::sharedSystem();
  AudioSystem::Setup(this_02);
  FUN_00666bb8(&local_a8,"sounds",&local_118);
  FUN_00666bb8(&local_b8,"sounds",&local_128);
  PathForResourceOfType((string *)&local_a8,(string *)&local_b8);
  if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_b8 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_b8 + -0x18);
    }
  }
  if (local_a8 + -3 != &DAT_007fd2e0) {
    plVar21 = local_a8 + -1;
    do {
      lVar8 = *plVar21;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar21,0x10);
      if (bVar5) {
        *(int *)plVar21 = (int)lVar8 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_a8 + -3);
    }
  }
  Proto::SoundLibrary::SoundLibrary((SoundLibrary *)&local_a8);
  LoadProtobufMessageFromFile((MessageLite *)&local_a8,(string *)&local_d8);
  this_03 = (SoundLibrary *)SoundLibrary::sharedLibrary();
  pGVar11 = (GameOptions *)SoundLibrary::LoadFromProtobufMessage(this_03,(SoundLibrary *)&local_a8);
  GameOptions::defaultOptions(pGVar11);
  FUN_00666bb8(&local_100,"options",auStack_c0);
  FUN_00666bb8(&local_118,"gopt",asStack_f0);
  PathForResourceOfType((string *)&local_100,(string *)&local_118);
  GameOptions::LoadFromFile(local_e8,(string *)&local_b8);
  if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_b8 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_b8 + -0x18);
    }
  }
  if (local_118 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_118 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_118 + -0x18);
    }
  }
  pGVar11 = local_100 + -0x18;
  if (pGVar11 != (GameOptions *)&DAT_007fd2e0) {
    pGVar18 = local_100 + -8;
    do {
      iVar3 = *(int *)pGVar18;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar18,0x10);
      if (bVar5) {
        *(int *)pGVar18 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(pGVar11);
      pGVar11 = extraout_x0;
    }
  }
  if ((local_e0 != (long *)0x0) && (lVar8 = local_e0[1], local_e0[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    pGVar11 = (GameOptions *)(**(code **)(*local_e0 + 0x10))(local_e0);
    lVar8 = local_e0[2];
    local_e0[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      pGVar11 = (GameOptions *)(**(code **)(*local_e0 + 0x18))(local_e0);
    }
  }
  GameOptions::sharedOptions(pGVar11);
  pGVar11 = local_100;
  FUN_00666bb8(&local_118,"options",asStack_f0);
  FUN_00666bb8(&local_128,"gopt",auStack_108);
  PathForResourceOfType((string *)&local_118,(string *)&local_128);
  GameOptions::LoadFromFile(pGVar11,(string *)&local_b8);
  if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_b8 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_b8 + -0x18);
    }
  }
  if (local_128 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_128 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_128 + -0x18);
    }
  }
  this_04 = (Caver *)(local_118 + -0x18);
  if (this_04 != (Caver *)&DAT_007fd2e0) {
    pPVar14 = local_118 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(this_04);
      this_04 = extraout_x0_00;
    }
  }
  pGVar11 = local_100;
  DocumentsDirectoryPath(this_04);
  psVar16 = asStack_f0;
  FUN_00666bb8(&local_128,"options.gopt");
  StringByAppendingPathComponent((Caver *)&local_118,(string *)&local_128,psVar16);
  GameOptions::LoadFromFile(pGVar11,(string *)&local_b8);
  if (local_b8 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_b8 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_b8 + -0x18);
    }
  }
  if (local_128 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_128 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_128 + -0x18);
    }
  }
  if (local_118 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
    pPVar14 = local_118 + -8;
    do {
      iVar3 = *(int *)pPVar14;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
      if (bVar5) {
        *(int *)pPVar14 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_118 + -0x18);
    }
  }
  if (0 < (int)((ulong)(*(long *)(local_100 + 0x10) - *(long *)(local_100 + 8)) >> 4)) {
    lVar23 = 0;
    lVar8 = 0;
    do {
      lVar12 = AudioSystem::sharedSystem();
      this_05 = *(MusicPlayer **)(lVar12 + 0x68);
      local_b8 = *(PlayerProfile **)(*(long *)(local_100 + 8) + lVar23);
      local_b0 = (long *)((long *)(*(long *)(local_100 + 8) + lVar23))[1];
      if (local_b0 != (long *)0x0) {
        local_b0[1] = local_b0[1] + 1;
      }
      MusicPlayer::AddPlaylist(this_05,(shared_ptr *)&local_b8);
      plVar21 = local_b0;
      if ((local_b0 != (long *)0x0) &&
         (lVar12 = local_b0[1], local_b0[1] = lVar12 + -1, lVar12 + -1 == 0)) {
        (**(code **)(*local_b0 + 0x10))(local_b0);
        lVar12 = plVar21[2];
        plVar21[2] = lVar12 + -1;
        if (lVar12 + -1 == 0) {
          (**(code **)(*plVar21 + 0x18))(plVar21);
        }
      }
      lVar8 = lVar8 + 1;
      lVar23 = lVar23 + 0x10;
    } while (lVar8 < (int)((ulong)(*(long *)(local_100 + 0x10) - *(long *)(local_100 + 8)) >> 4));
  }
  GameOptions::ApplyAudioOptions(local_100);
  pGVar13 = operator_new(0x70);
  GUINavigationController::GUINavigationController(pGVar13);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b8,pGVar13);
  pPVar14 = *(PlayerProfile **)(this + 0x98);
  plVar21 = *(long **)(this + 0xa0);
  *(PlayerProfile **)(this + 0x98) = local_b8;
  *(long **)(this + 0xa0) = local_b0;
  if ((plVar21 != (long *)0x0) && (lVar8 = plVar21[1], plVar21[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    local_b8 = pPVar14;
    local_b0 = plVar21;
    (**(code **)(*plVar21 + 0x10))(plVar21);
    lVar8 = plVar21[2];
    plVar21[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  local_b8 = *(PlayerProfile **)(this + 0x98);
  pGVar9 = *(GUIWindow **)(this + 0x88);
  local_b0 = *(long **)(this + 0xa0);
  if (local_b0 != (long *)0x0) {
    local_b0[1] = local_b0[1] + 1;
  }
  GUIWindow::SetRootViewController(pGVar9,(shared_ptr *)&local_b8);
  plVar21 = local_b0;
  if ((local_b0 != (long *)0x0) && (lVar8 = local_b0[1], local_b0[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_b0 + 0x10))(local_b0);
    lVar8 = plVar21[2];
    plVar21[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar21 + 0x18))(plVar21);
    }
  }
  if (iVar7 == 0) {
    this_08 = operator_new(0x128);
    MainMenuViewController::MainMenuViewController(this_08);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b8,this_08);
    pGVar13 = *(GUINavigationController **)(this + 0x98);
    local_118 = local_b8;
    local_110 = local_b0;
    if (local_b0 != (long *)0x0) {
      local_b0[1] = local_b0[1] + 1;
    }
    GUINavigationController::SetCurrentViewController(pGVar13,(shared_ptr *)&local_118);
    plVar21 = local_110;
    if ((local_110 != (long *)0x0) &&
       (lVar8 = local_110[1], local_110[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_110 + 0x10))(local_110);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    plVar21 = local_b0;
    if ((local_b0 != (long *)0x0) &&
       (lVar8 = local_b0[1], local_b0[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_b0 + 0x10))(local_b0);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
  }
  else {
    pPVar14 = operator_new(200);
    PlayerProfile::PlayerProfile(pPVar14);
    local_b8 = pPVar14;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_b0,pPVar14);
    boost::detail::sp_enable_shared_from_this(&local_b8,pPVar14,pPVar14);
    pPVar14 = local_b8;
    FUN_00666bb8(&local_118,"testplayer",auStack_c0);
    PlayerProfile::InitWithIdentifier((string *)pPVar14);
    if (local_118 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
      pPVar14 = local_118 + -8;
      do {
        iVar7 = *(int *)pPVar14;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
        if (bVar5) {
          *(int *)pPVar14 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_118 + -0x18);
      }
    }
    pPVar14 = local_b8;
    FUN_00666bb8(&local_118,"player",auStack_c0);
    PlayerProfile::CreateProfile(pPVar14,(string *)&local_118);
    psVar16 = extraout_x1_01;
    if (local_118 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
      pPVar14 = local_118 + -8;
      do {
        iVar7 = *(int *)pPVar14;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
        if (bVar5) {
          *(int *)pPVar14 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_118 + -0x18);
        psVar16 = extraout_x1_08;
      }
    }
    lVar8 = *(long *)(local_b8 + 0x80);
    plVar21 = *(long **)(local_b8 + 0x88);
    if (plVar21 != (long *)0x0) {
      plVar21[1] = plVar21[1] + 1;
    }
    LastPathComponent((Caver *)&local_c8,psVar16);
    StringByRemovingPathExtension((Caver *)&local_128,extraout_x1_02);
    FUN_0066a6a8(lVar8 + 0x158,&local_118);
    if (local_118 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
      pPVar14 = local_118 + -8;
      do {
        iVar7 = *(int *)pPVar14;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
        if (bVar5) {
          *(int *)pPVar14 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_118 + -0x18);
      }
    }
    if (local_128 + -0x18 != (PlayerProfile *)&DAT_007fd2e0) {
      pPVar14 = local_128 + -8;
      do {
        iVar7 = *(int *)pPVar14;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pPVar14,0x10);
        if (bVar5) {
          *(int *)pPVar14 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_128 + -0x18);
      }
    }
    if ((plVar21 != (long *)0x0) && (lVar8 = plVar21[1], plVar21[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    local_b8[0xc0] = (PlayerProfile)0x1;
    this_06 = (ProfileManager *)ProfileManager::sharedManager();
    ProfileManager::AddProfile(this_06,(shared_ptr *)&local_b8);
    this_07 = operator_new(0x140);
    GameViewController::GameViewController(this_07);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_118,this_07);
    if (local_b0 != (long *)0x0) {
      local_b0[1] = local_b0[1] + 1;
    }
    plVar21 = *(long **)(local_118 + 0x90);
    *(PlayerProfile **)(local_118 + 0x88) = local_b8;
    *(long **)(local_118 + 0x90) = local_b0;
    if ((plVar21 != (long *)0x0) && (lVar8 = plVar21[1], plVar21[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar21 + 0x10))(plVar21);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    plVar21 = *(long **)(this + 0x98);
    pcVar17 = *(code **)(*plVar21 + 0x58);
    local_128 = local_118;
    local_120 = local_110;
    if (local_110 != (long *)0x0) {
      local_110[1] = local_110[1] + 1;
    }
    (*pcVar17)(0x3ecccccd,0x3ecccccd,plVar21,&local_128,1);
    plVar21 = local_120;
    if ((local_120 != (long *)0x0) &&
       (lVar8 = local_120[1], local_120[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_120 + 0x10))(local_120);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    plVar21 = local_110;
    if ((local_110 != (long *)0x0) &&
       (lVar8 = local_110[1], local_110[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_110 + 0x10))(local_110);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
    plVar21 = local_b0;
    if ((local_b0 != (long *)0x0) &&
       (lVar8 = local_b0[1], local_b0[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_b0 + 0x10))(local_b0);
      lVar8 = plVar21[2];
      plVar21[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar21 + 0x18))(plVar21);
      }
    }
  }
  if ((local_f8 != (long *)0x0) && (lVar8 = local_f8[1], local_f8[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_f8 + 0x10))(local_f8);
    lVar8 = local_f8[2];
    local_f8[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*local_f8 + 0x18))(local_f8);
    }
  }
  Proto::SoundLibrary::~SoundLibrary((SoundLibrary *)&local_a8);
  if ((undefined8 *)(local_d8 + -0x18) != &DAT_007fd2e0) {
    piVar19 = (int *)(local_d8 + -8);
    do {
      iVar7 = *piVar19;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar19,0x10);
      if (bVar5) {
        *piVar19 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_d8 + -0x18));
    }
  }
  if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
    piVar19 = (int *)(local_c8 + -8);
    do {
      iVar7 = *piVar19;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar19,0x10);
      if (bVar5) {
        *piVar19 = iVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_c8 + -0x18);
    }
  }
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CaverShell::ReleaseView()
// source: libswordigo_v1.4.12.so.c:55237-55322 (impl)
// address: 0x001ce22d
void __thiscall Caver::CaverShell::ReleaseView(CaverShell *this)

{
  IFWKeyboardListener *pIVar1;
  IFWMouseListener *pIVar2;
  long lVar3;
  FWKeyboard *this_00;
  FWMouse *this_01;
  GameOptions *this_02;
  FontLibrary *this_03;
  ModelLibrary *this_04;
  TextureLibrary *this_05;
  AudioSystem *this_06;
  long lVar4;
  long lVar5;
  long *plVar6;
  GameOptions *local_48;
  long *local_40;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  this_00 = (FWKeyboard *)FWKeyboard::sharedKeyboard();
  pIVar1 = (IFWKeyboardListener *)0x0;
  if (*(long *)(this + 0x88) != 0) {
    pIVar1 = (IFWKeyboardListener *)(*(long *)(this + 0x88) + 0xf8);
  }
  FWKeyboard::RemoveListener(this_00,pIVar1);
  this_01 = (FWMouse *)FWMouse::sharedMouse();
  pIVar2 = (IFWMouseListener *)0x0;
  if (*(long *)(this + 0x88) != 0) {
    pIVar2 = (IFWMouseListener *)(*(long *)(this + 0x88) + 0xf0);
  }
  this_02 = (GameOptions *)FWMouse::RemoveListener(this_01,pIVar2);
  GameOptions::sharedOptions(this_02);
  GameOptions::SaveToFile(local_48);
  if ((local_40 != (long *)0x0) && (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar5 = local_40[2];
    local_40[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  (**(code **)(**(long **)(this + 0x98) + 0x30))();
  plVar6 = *(long **)(this + 0xa0);
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  plVar6 = *(long **)(this + 0x90);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  this_03 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::Clear(this_03);
  this_04 = (ModelLibrary *)ModelLibrary::sharedLibrary();
  ModelLibrary::Clear(this_04);
  this_05 = (TextureLibrary *)TextureLibrary::sharedLibrary();
  TextureLibrary::Clear(this_05);
  this_06 = (AudioSystem *)AudioSystem::sharedSystem();
  AudioSystem::Shutdown(this_06);
  FontLibrary::SetSharedLibrary((FontLibrary *)0x0);
  ModelLibrary::SetSharedLibrary((ModelLibrary *)0x0);
  TextureLibrary::SetSharedLibrary((TextureLibrary *)0x0);
  AudioSystem::SetSharedSystem((AudioSystem *)0x0);
  SoundLibrary::SetSharedLibrary((SoundLibrary *)0x0);
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CaverShell::SuspendApplication(bool)
// source: libswordigo_v1.4.12.so.c:55328-55360 (impl)
// address: 0x001ce305
void __thiscall Caver::CaverShell::SuspendApplication(CaverShell *this,bool param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  GameOptions *local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((this[0xa8] == (CaverShell)0x0) && (this[0xa8] = (CaverShell)0x1, param_1)) {
    GameOptions::sharedOptions((GameOptions *)this);
    GameOptions::SaveToFile(local_48);
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = local_40[2];
      local_40[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
    if (*(long **)(this + 0x98) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x98) + 0x20))();
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CaverShell::ResumeApplication()
// source: libswordigo_v1.4.12.so.c:55366-55377 (impl)
// address: 0x001ce379
void __thiscall Caver::CaverShell::ResumeApplication(CaverShell *this)

{
  this[0xa8] = (CaverShell)0x0;
  if (*(long **)(this + 0x98) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00310ef4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x98) + 0x28))();
    return;
  }
  return;
}


// Caver::CaverShell::Update(float)
// source: libswordigo_v1.4.12.so.c:55383-55433 (impl)
// address: 0x001ce38d
void __thiscall Caver::CaverShell::Update(CaverShell *this,float param_1)

{
  FWShellPreferences *pFVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  AchievementsManager *this_00;
  AudioSystem *this_01;
  GUIView *this_02;
  GUIApplication *this_03;
  long lVar5;
  undefined4 uVar6;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (this[0xa8] != (CaverShell)0x0) {
    param_1 = 0.0;
  }
  this_00 = (AchievementsManager *)AchievementsManager::sharedManager();
  AchievementsManager::Update(this_00,param_1);
  this_01 = (AudioSystem *)AudioSystem::sharedSystem();
  AudioSystem::Update(this_01,param_1);
  lVar5 = *(long *)(this + 0x88);
  pFVar1 = (FWShellPreferences *)(this + 0x20);
  uVar6 = FWShellPreferences::Get(pFVar1,0);
  *(undefined4 *)(lVar5 + 0x200) = uVar6;
  iVar3 = FWShellPreferences::Get(pFVar1,2);
  iVar4 = FWShellPreferences::Get(pFVar1,3);
  this_02 = *(GUIView **)(this + 0x88);
  if ((0.0001 < ABS(*(float *)(this_02 + 0x7c) - (float)iVar3)) ||
     (0.0001 < ABS(*(float *)(this_02 + 0x80) - (float)iVar4))) {
    local_58 = 0;
    local_50 = (float)iVar3;
    fStack_4c = (float)iVar4;
    GUIView::SetFrame(this_02,(Rectangle *)&local_58);
    this_02 = *(GUIView **)(this + 0x88);
  }
  (**(code **)(*(long *)this_02 + 0x48))(param_1);
  this_03 = (GUIApplication *)GUIApplication::sharedApplication();
  GUIApplication::DispatchEvents(this_03);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::CaverShell::ConvertTouchToWindow(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:55526-55549 (impl)
// address: 0x001ce621
void Caver::CaverShell::ConvertTouchToWindow(FWTouch *param_1)

{
  int iVar1;
  int iVar2;
  FWTouch *in_x1;
  FWTouch *in_x8;
  float fVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = FWShellPreferences::Get((FWShellPreferences *)(param_1 + 0x20),2);
  iVar2 = FWShellPreferences::Get((FWShellPreferences *)(param_1 + 0x20),3);
  FWTouch::FWTouch(in_x8,in_x1);
  fVar3 = *(float *)(in_x1 + 0xc);
  fVar4 = *(float *)(*(long *)(param_1 + 0x88) + 0x7c);
  fVar5 = *(float *)(*(long *)(param_1 + 0x88) + 0x80);
  *(float *)(in_x8 + 8) = (*(float *)(in_x1 + 8) * fVar4) / (float)iVar1;
  *(float *)(in_x8 + 0xc) = (fVar3 * fVar5) / (float)iVar2;
  fVar3 = *(float *)(in_x1 + 0x14);
  *(float *)(in_x8 + 0x10) = (fVar4 * *(float *)(in_x1 + 0x10)) / (float)iVar1;
  *(float *)(in_x8 + 0x14) = (fVar5 * fVar3) / (float)iVar2;
  return;
}


