// Caver::GameSceneController::GameSceneController()
// source: libswordigo_v1.4.12.so.c:306840-306910 (impl)
// address: 0x00277e35
void __thiscall Caver::GameSceneController::GameSceneController(GameSceneController *this)

{
                    // try { // try from 00448694 to 005486a3 has its CatchHandler @ 0044cf30
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
                    // try { // try from 004486b8 to 005486c7 has its CatchHandler @ 0044edec
  *(undefined ***)this = &PTR_GameControlButtonDown_007cb530;
  CameraController::CameraController((CameraController *)(this + 0x38));
  *(undefined8 *)(this + 0xd8) = 0;
  HeroEquipmentManager::HeroEquipmentManager((HeroEquipmentManager *)(this + 0x100));
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x160) = 0;
                    // try { // try from 004486e0 to 005486ef has its CatchHandler @ 0044cf30
  *(undefined8 *)(this + 0x170) = 0;
  this[0x178] = (GameSceneController)0x0;
  this[0x180] = (GameSceneController)0x0;
  *(undefined4 *)(this + 0x17c) = 0x3e4ccccd;
  *(undefined4 *)(this + 0x184) = 0;
  return;
}



// Caver::CameraController::~CameraController()

void __thiscall Caver::CameraController::~CameraController(CameraController *this)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  
  plVar2 = *(long **)(this + 0x70);
                    // try { // try from 004487f8 to 00548807 has its CatchHandler @ 0044ed1c
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x68);
                    // try { // try from 00448820 to 0054882f has its CatchHandler @ 0044cf20
  if ((plVar2 != (long *)0x0) &&
     (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x60);
                    // try { // try from 00448844 to 00548857 has its CatchHandler @ 0044ed18
  if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0044888c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
                    // try { // try from 00448874 to 00548883 has its CatchHandler @ 0044cf18
  return;
}



// Caver::GameSceneController::InitWithScene(boost::shared_ptr<Caver::Scene> const&)



// Caver::GameSceneController::InitWithScene(boost::shared_ptr<Caver::Scene> const&)
// source: libswordigo_v1.4.12.so.c:306911-307031 (impl)
// address: 0x00277f35
void __thiscall
Caver::GameSceneController::InitWithScene(GameSceneController *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  undefined8 local_58;
  float local_50;
  long local_48;
  
                    // try { // try from 00448938 to 00548947 has its CatchHandler @ 0044ec4c
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar3 = *(undefined8 *)param_1;
  lVar8 = *(long *)(param_1 + 8);
  if (lVar8 != 0) {
    *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
  }
  plVar10 = *(long **)(this + 0x28);
                    // try { // try from 00448960 to 0054896f has its CatchHandler @ 0044cf10
  *(undefined8 *)(this + 0x20) = uVar3;
  *(long *)(this + 0x28) = lVar8;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // try { // try from 00448984 to 00548997 has its CatchHandler @ 0044ec48
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // try { // try from 004489b4 to 005489c3 has its CatchHandler @ 0044cf08
  Camera::SetPerspectiveProjection(*(Camera **)(this + 0x90),0.34906584,1.0,50.0,20000.0);
                    // try { // try from 004489d8 to 005489e7 has its CatchHandler @ 0044ebe4
  uVar3 = *(undefined8 *)(this + 0x90);
  lVar8 = *(long *)(this + 0x98);
  lVar9 = *(long *)(this + 0x20);
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x54) = 0x3f7c28f6;
  *(undefined8 *)(this + 0x80) = 0x3f80000000000000;
  *(undefined4 *)(this + 100) = 0x3f4ccccd;
                    // try { // try from 00448a00 to 00548a0f has its CatchHandler @ 0044cf08
  if (lVar8 != 0) {
    *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
  }
  plVar10 = *(long **)(lVar9 + 0x248);
  *(undefined8 *)(lVar9 + 0x240) = uVar3;
  *(long *)(lVar9 + 0x248) = lVar8;
                    // try { // try from 00448a24 to 00548a37 has its CatchHandler @ 0044ebe0
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // try { // try from 00448a54 to 00548a63 has its CatchHandler @ 0044cf00
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  CameraController::RegisterProgramLibrary
            ((CameraController *)(this + 0x38),(ProgramState *)(*(long *)(this + 0x20) + 0x28));
  iVar6 = CurrentDeviceType();
                    // try { // try from 00448a78 to 00548a87 has its CatchHandler @ 0044eb7c
  uVar1 = 0x43720000;
  uVar2 = 0x44c08000;
  if (iVar6 != 1) {
    uVar1 = 0x433b0000;
    uVar2 = 0x4494c000;
  }
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = uVar1;
  *(undefined4 *)(this + 0x44) = uVar2;
                    // try { // try from 00448aa0 to 00548aaf has its CatchHandler @ 0044cf00
  plVar7 = (long *)ComponentManager::ComponentCollectionForInterface
                             ((ComponentManager *)(*(long *)(this + 0x20) + 0x180),
                              (long)BackgroundComponent::Interface);
  plVar4 = (long *)plVar7[1];
  for (plVar10 = (long *)*plVar7; (plVar4 != plVar10 && (*(long *)(*plVar10 + 0x28) == 0));
      plVar10 = plVar10 + 1) {
                    // try { // try from 00448ac4 to 00548ad7 has its CatchHandler @ 0044eb78
  }
  do {
    do {
      if (plVar4 == plVar10) {
                    // try { // try from 00448b40 to 00548b4f has its CatchHandler @ 0044cef8
        if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail();
        }
                    // try { // try from 00448b64 to 00548b77 has its CatchHandler @ 0044eb10
        return;
      }
      local_58 = *(undefined8 *)(this + 0x3c);
      local_50 = *(float *)(this + 0x44);
      plVar11 = plVar10 + 1;
      lVar8 = *plVar10;
                    // try { // try from 00448af4 to 00548b03 has its CatchHandler @ 0044cef8
      Vector3::Normalize((Vector3 *)&local_58);
      *(ulong *)(lVar8 + 0x70) = CONCAT44(-(float)((ulong)local_58 >> 0x20),-(float)local_58);
      *(float *)(lVar8 + 0x78) = -local_50;
                    // try { // try from 00448b18 to 00548b27 has its CatchHandler @ 0044eb14
      plVar10 = plVar11;
    } while (plVar11 == (long *)plVar7[1]);
    do {
      if (*(long *)(*plVar10 + 0x28) != 0) break;
      plVar10 = plVar10 + 1;
    } while ((long *)plVar7[1] != plVar10);
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x00448d88)


// Caver::GameSceneController::Update(float)
// source: libswordigo_v1.4.12.so.c:307639-308069 (impl)
// address: 0x00278739
void __thiscall Caver::GameSceneController::Update(GameSceneController *this,float param_1)

{
  float *pfVar1;
  long *plVar2;
  GameSceneController GVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  GameEvent *pGVar11;
  intrusive_ptr *piVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  float *pfVar16;
  int *piVar17;
  GameEvent *pGVar18;
  string *psVar19;
  long *plVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 in_register_00005004;
  float fVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [8];
  float local_b0;
  float fStack_ac;
  long *local_a8;
  long *local_a0;
  long local_98;
  
                    // try { // try from 00449d84 to 00549d97 has its CatchHandler @ 0044df1c
  lVar7 = tpidr_el0;
                    // try { // try from 00449db4 to 00549dc3 has its CatchHandler @ 0044ce08
  local_98 = *(long *)(lVar7 + 0x28);
  lVar15 = *(long *)(this + 0xd8);
  if (*(long *)(lVar15 + 0x20) == 0) {
    psVar19 = *(string **)(this + 0x20);
                    // try { // try from 00449dd8 to 00549de7 has its CatchHandler @ 0044deb8
    FUN_00666bb8(&local_c8,"hero",&local_d0);
    Scene::ObjectWithIdentifier(psVar19);
                    // try { // try from 00449e00 to 00549e0f has its CatchHandler @ 0044ce08
    if ((local_a0 != (long *)0x0) &&
       (iVar9 = (int)local_a0[1] + -1, *(int *)(local_a0 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*local_a0 + 8))(local_a0);
    }
                    // try { // try from 00449e24 to 00549e37 has its CatchHandler @ 0044deb4
    puVar10 = (undefined8 *)(CONCAT44(fStack_c4,local_c8) + -0x18);
    if (puVar10 != &DAT_007fd2e0) {
      piVar17 = (int *)(CONCAT44(fStack_c4,local_c8) + -8);
      do {
        iVar9 = *piVar17;
                    // try { // try from 0044a514 to 0054a523 has its CatchHandler @ 0044cda8
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar5) {
          *piVar17 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 < 1) {
                    // try { // try from 0044a538 to 0054a547 has its CatchHandler @ 0044d9d8
        operator_delete(puVar10);
      }
    }
    if (local_a0 == (long *)0x0) {
      AddHeroObjectToScene(this);
    }
    lVar15 = *(long *)(this + 0xd8);
  }
                    // try { // try from 00449e54 to 00549e63 has its CatchHandler @ 0044ce00
  if ((((lVar15 != 0) && (*(long *)(this + 0xe8) != 0)) && (this[0x180] == (GameSceneController)0x0)
      ) && ((*(float *)(lVar15 + 0x74) < *(float *)(*(long *)(this + 0x20) + 0x94) &&
            (this[0x178] == (GameSceneController)0x0)))) {
                    // try { // try from 00449e78 to 00549e87 has its CatchHandler @ 0044de50
    lVar15 = *(long *)(this + 0xf0);
    if (*(char *)(lVar15 + 0x78) == '\0') {
      uVar6 = *(int *)(lVar15 + 0x80) - 1;
      if ((int)*(uint *)(lVar15 + 0x7c) <= (int)uVar6) {
        uVar6 = *(uint *)(lVar15 + 0x7c);
      }
      *(uint *)(lVar15 + 0x80) = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
    }
                    // try { // try from 00449ea0 to 00549eaf has its CatchHandler @ 0044ce00
    *(undefined4 *)(lVar15 + 0x94) = 0x3fb33333;
    this[0x178] = (GameSceneController)0x1;
    pGVar11 = operator_new(0x68);
                    // try { // try from 00449ec4 to 00549ed7 has its CatchHandler @ 0044de4c
    *(undefined4 *)pGVar11 = 0xb;
    pGVar18 = pGVar11 + 0x10;
    *(undefined8 *)pGVar18 = 0;
    *(undefined8 *)(pGVar11 + 0x18) = 0;
    *(GameEvent **)(pGVar11 + 0x20) = pGVar18;
    *(GameEvent **)(pGVar11 + 0x28) = pGVar18;
    *(undefined8 *)(pGVar11 + 0x30) = 0;
    pGVar18 = pGVar11 + 0x40;
    *(undefined8 *)pGVar18 = 0;
    *(undefined8 *)(pGVar11 + 0x48) = 0;
    *(GameEvent **)(pGVar11 + 0x50) = pGVar18;
    *(GameEvent **)(pGVar11 + 0x58) = pGVar18;
    *(undefined8 *)(pGVar11 + 0x60) = 0;
    GameEvent::SendEvent(pGVar11);
  }
                    // try { // try from 00449ef4 to 00549f03 has its CatchHandler @ 0044cdf8
                    // try { // try from 00449f18 to 00549f27 has its CatchHandler @ 0044dde8
  if (((*(float *)(this + 0x17c) <= 0.0) || (0 < *(int *)(*(long *)(this + 0x20) + 0x20))) ||
     ((this[0x180] != (GameSceneController)0x0 ||
      (fVar21 = *(float *)(this + 0x17c) - param_1, *(float *)(this + 0x17c) = fVar21,
      0.001 <= fVar21)))) {
LAB_0044a040:
    lVar15 = *(long *)(this + 0xd8);
  }
  else {
    lVar15 = *(long *)(this + 8);
    *(undefined4 *)(this + 0x17c) = 0xbf800000;
                    // try { // try from 00449f40 to 00549f4f has its CatchHandler @ 0044cdf8
    if ((0x62 < *(int *)(lVar15 + 0xb8)) ||
       (iVar9 = *(int *)(lVar15 + 0xb4),
       iVar8 = CharacterState::ExperiencePointsRequiredForLevel
                         ((CharacterState *)(lVar15 + 0x10),*(int *)(lVar15 + 0xb8) + 1),
       iVar9 < iVar8)) goto LAB_0044a040;
    *(undefined4 *)(this + 0x17c) = 0x3f800000;
    ExperienceBar::UpdateExperience(*(ExperienceBar **)(*(long *)(this + 0x30) + 0x218));
                    // try { // try from 00449f64 to 00549f77 has its CatchHandler @ 0044dde4
    pGVar11 = operator_new(0x68);
    *(undefined4 *)pGVar11 = 9;
    pGVar18 = pGVar11 + 0x10;
    *(undefined8 *)pGVar18 = 0;
    *(undefined8 *)(pGVar11 + 0x18) = 0;
    *(GameEvent **)(pGVar11 + 0x20) = pGVar18;
    *(GameEvent **)(pGVar11 + 0x28) = pGVar18;
    *(undefined8 *)(pGVar11 + 0x30) = 0;
    pGVar18 = pGVar11 + 0x40;
    *(undefined8 *)pGVar18 = 0;
    *(undefined8 *)(pGVar11 + 0x48) = 0;
    *(GameEvent **)(pGVar11 + 0x50) = pGVar18;
    *(GameEvent **)(pGVar11 + 0x58) = pGVar18;
    *(undefined8 *)(pGVar11 + 0x60) = 0;
                    // try { // try from 00449f94 to 00549fa3 has its CatchHandler @ 0044cdf0
    GameEvent::SendEvent(pGVar11);
    piVar12 = (intrusive_ptr *)AudioSystem::sharedSystem();
    psVar19 = (string *)SoundLibrary::sharedLibrary();
                    // try { // try from 00449fb8 to 00549fc7 has its CatchHandler @ 0044dd80
    FUN_00666bb8(&local_b0,"level_get",auStack_b8);
    SoundLibrary::EffectForName(psVar19);
    AudioSystem::PlaySoundEffect(piVar12,1.0);
                    // try { // try from 00449fe0 to 00549fef has its CatchHandler @ 0044cdf0
    if ((local_a8 != (long *)0x0) &&
       (iVar9 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*local_a8 + 8))();
    }
                    // try { // try from 0044a004 to 0054a017 has its CatchHandler @ 0044dd7c
    plVar20 = (long *)CONCAT44(fStack_c4,local_c8);
    if ((plVar20 != (long *)0x0) &&
       (iVar9 = (int)plVar20[1] + -1, *(int *)(plVar20 + 1) = iVar9, iVar9 == 0)) {
      (**(code **)(*plVar20 + 8))();
    }
                    // try { // try from 0044a02c to 0054a03b has its CatchHandler @ 0044cde8
    puVar10 = (undefined8 *)(CONCAT44(fStack_ac,local_b0) + -0x18);
    if (puVar10 == &DAT_007fd2e0) goto LAB_0044a040;
    piVar17 = (int *)(CONCAT44(fStack_ac,local_b0) + -8);
    do {
      iVar9 = *piVar17;
                    // try { // try from 0044a560 to 0054a56f has its CatchHandler @ 0044cda8
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar5) {
        *piVar17 = iVar9 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (0 < iVar9) goto LAB_0044a040;
                    // try { // try from 0044a584 to 0054a597 has its CatchHandler @ 0044d9d4
    operator_delete(puVar10);
    lVar15 = *(long *)(this + 0xd8);
  }
                    // try { // try from 0044a048 to 0054a057 has its CatchHandler @ 0044dd18
  if ((lVar15 != 0) && (*(long *)(this + 0xe0) != 0)) {
    fStack_c4 = *(float *)(lVar15 + 0xa8);
    local_c8 = *(float *)(lVar15 + 0xa4) + -100.0;
                    // try { // try from 0044a070 to 0054a07f has its CatchHandler @ 0044cde8
    local_bc = *(undefined4 *)(lVar15 + 0xb0);
    local_c0 = (local_c8 + ((*(float *)(lVar15 + 0xa4) + *(float *)(lVar15 + 0xac)) - local_c8) +
               100.0) - local_c8;
                    // try { // try from 0044a094 to 0054a0a7 has its CatchHandler @ 0044dd14
    if ((*(long *)(this + 0x170) == 0) ||
       (uVar13 = Rectangle::IntersectsWithRect
                           ((Rectangle *)(*(long *)(this + 0x170) + 0xa4),(Rectangle *)&local_c8),
       (uVar13 & 1) == 0)) {
      iVar9 = 0;
    }
    else {
                    // try { // try from 0044a0bc to 0054a0cb has its CatchHandler @ 0044cde0
      iVar9 = -1;
                    // try { // try from 0044a0d8 to 0054a0e7 has its CatchHandler @ 0044dcb0
      if (*(float *)(*(long *)(this + 0xd8) + 0x70) <= *(float *)(*(long *)(this + 0x170) + 0x70)) {
        iVar9 = 1;
      }
      plVar14 = (long *)ComponentManager::ComponentCollectionForInterface
                                  ((ComponentManager *)(*(long *)(this + 0x20) + 0x1e0),
                                   (long)MonsterEntityComponent::Interface);
      plVar2 = (long *)plVar14[1];
      for (plVar20 = (long *)*plVar14; (plVar2 != plVar20 && (*(long *)(*plVar20 + 0x28) == 0));
          plVar20 = plVar20 + 1) {
                    // try { // try from 0044a100 to 0054a10f has its CatchHandler @ 0044cde0
      }
LAB_0044a108:
      if (plVar2 != plVar20) {
        lVar15 = *plVar20;
        uVar13 = Rectangle::IntersectsWithRect
                           ((Rectangle *)(*(long *)(lVar15 + 0x28) + 0xa4),(Rectangle *)&local_c8);
                    // try { // try from 0044a124 to 0054a137 has its CatchHandler @ 0044dcac
        if ((uVar13 & 1) != 0) {
          iVar8 = -1;
          if (*(float *)(*(long *)(this + 0xd8) + 0x70) <=
              *(float *)(*(long *)(lVar15 + 0x28) + 0x70)) {
            iVar8 = 1;
          }
          if (iVar8 != iVar9) {
            iVar9 = 0;
            goto LAB_0044a190;
          }
        }
        do {
          plVar20 = plVar20 + 1;
                    // try { // try from 0044a154 to 0054a163 has its CatchHandler @ 0044cdd8
          if (plVar20 == (long *)plVar14[1]) break;
        } while (*(long *)(*plVar20 + 0x28) == 0);
        goto LAB_0044a108;
      }
    }
LAB_0044a190:
    if (*(int *)(*(long *)(this + 0xe8) + 0x70) != iVar9) {
      iVar9 = 0;
    }
                    // try { // try from 0044a1a0 to 0054a1af has its CatchHandler @ 0044cdd8
    *(int *)(*(long *)(this + 0xe0) + 0x248) = iVar9;
  }
  UpdateTarget(this);
  lVar15 = *(long *)(this + 0xd8);
  if ((lVar15 != 0) && ((*(uint *)(this + 0x38) | 2) == 2)) {
                    // try { // try from 0044a1c4 to 0054a1d7 has its CatchHandler @ 0044dc44
    fVar21 = (float)*(int *)(*(long *)(this + 0xe8) + 0x70);
    fVar26 = fVar21 - *(float *)(this + 0x148);
    if (param_1 + param_1 <= ABS(fVar26)) {
      fVar21 = -1.0;
                    // try { // try from 0044a1f4 to 0054a203 has its CatchHandler @ 0044cdd0
      if (0.0 <= fVar26) {
        fVar21 = 1.0;
      }
      fVar21 = *(float *)(this + 0x148) + (param_1 + param_1) * fVar21;
    }
    *(float *)(this + 0x148) = fVar21;
    fVar31 = *(float *)(lVar15 + 0x74);
    fVar29 = *(float *)(lVar15 + 0x78);
    fVar26 = *(float *)(lVar15 + 0x70);
                    // try { // try from 0044a218 to 0054a227 has its CatchHandler @ 0044dbe0
    fVar21 = 25.0;
    Camera::VisibleAreaSizeAtDistance(*(float *)(this + 0x44));
    uVar25 = *(undefined8 *)(*(long *)(this + 0x20) + 0x90);
    fVar22 = local_c8 * 0.5;
    fVar28 = (float)((ulong)uVar25 >> 0x20);
    fVar27 = (float)uVar25;
    fVar32 = fVar27 + fVar22;
                    // try { // try from 0044a240 to 0054a24f has its CatchHandler @ 0044cdd0
    fVar30 = fVar28 + fStack_c4 * 0.5;
    uVar25 = *(undefined8 *)(*(long *)(this + 0x20) + 0x98);
    fVar27 = (fVar27 + (float)uVar25) - fVar22;
    fVar28 = (fVar28 + (float)((ulong)uVar25 >> 0x20)) - fStack_c4 * 0.5;
    local_d0 = CONCAT44(fVar28,fVar27);
    if (fVar22 + fVar32 <= fVar26) {
      if (fVar27 - fVar22 < fVar26) {
        fVar24 = fVar27 - fVar26;
        goto LAB_0044a27c;
      }
      fVar23 = 1.0;
    }
    else {
                    // try { // try from 0044a264 to 0054a277 has its CatchHandler @ 0044dbdc
      fVar24 = fVar26 - fVar32;
LAB_0044a27c:
      fVar23 = fVar24 / fVar22;
      if (fVar24 / fVar22 <= 0.0) {
        fVar23 = 0.0;
      }
    }
                    // try { // try from 0044a294 to 0054a2a3 has its CatchHandler @ 0044cdc8
    pfVar1 = &local_b0;
    fVar31 = fVar31 + 25.0;
    if (*(int *)(this + 0x38) == 0) {
      if (0.8 < *(float *)(this + 100)) {
                    // try { // try from 0044a2b8 to 0054a2c7 has its CatchHandler @ 0044db78
        fVar22 = *(float *)(this + 100) + param_1 * -0.1;
        if (fVar22 <= 0.8) {
          fVar22 = 0.8;
        }
        *(float *)(this + 100) = fVar22;
      }
                    // try { // try from 0044a2e0 to 0054a2ef has its CatchHandler @ 0044cdc8
      *(float *)(this + 0x54) = fVar23 * 0.985 + (1.0 - fVar23) * 0.92;
    }
    fVar22 = *(float *)(this + 0x148);
    local_b0 = fVar32;
    fStack_ac = fVar30;
    iVar9 = CurrentDeviceType();
                    // try { // try from 0044a304 to 0054a317 has its CatchHandler @ 0044db74
    if (iVar9 != 1) {
      fVar21 = 0.0;
    }
    fVar22 = fVar26 + fVar23 * fVar22 * 90.0;
    fVar21 = fVar31 + fVar21;
    if (fVar32 <= fVar22) {
      if (fVar27 < fVar22) {
        pfVar16 = (float *)&local_d0;
        goto LAB_0044a350;
      }
      fVar26 = fVar26 + *(float *)(this + 0x3c);
    }
    else {
                    // try { // try from 0044a334 to 0054a343 has its CatchHandler @ 0044cdc0
      pfVar16 = &local_b0;
LAB_0044a350:
      fVar22 = *pfVar16;
      fVar26 = fVar22;
                    // try { // try from 0044a358 to 0054a367 has its CatchHandler @ 0044db10
    }
    if (fVar21 < fVar30) {
LAB_0044a390:
      fVar21 = *(float *)((ulong)pfVar1 | 4);
      fVar31 = fVar21;
    }
    else {
                    // try { // try from 0044a380 to 0054a38f has its CatchHandler @ 0044cdc0
      if (fVar28 < fVar21) {
        pfVar1 = (float *)&local_d0;
        goto LAB_0044a390;
      }
      fVar31 = fVar31 + *(float *)(this + 0x40);
                    // try { // try from 0044a3a4 to 0054a3b7 has its CatchHandler @ 0044db0c
    }
    *(float *)(this + 0x58) = fVar22;
    *(float *)(this + 0x5c) = fVar21;
    *(float *)(this + 0x60) = fVar29 + 0.0;
    *(float *)(this + 0x48) = fVar26;
    *(float *)(this + 0x4c) = fVar31;
    *(float *)(this + 0x50) = fVar29 + *(float *)(this + 0x44);
  }
  if (*(long *)(this + 0x158) != 0) {
    if (0.0 < *(float *)(this + 0x168)) {
      *(float *)(this + 0x168) = *(float *)(this + 0x168) - param_1;
                    // try { // try from 0044a3d4 to 0054a3e3 has its CatchHandler @ 0044cdb8
      GVar3 = this[0x180];
      goto joined_r0x0044a4a0;
    }
                    // try { // try from 0044a444 to 0054a457 has its CatchHandler @ 0044daa4
    CharControllerComponent::FinishCasting(*(CharControllerComponent **)(this + 0xe0));
    plVar20 = *(long **)(this + 0x160);
    *(undefined8 *)(this + 0x158) = 0;
    *(undefined8 *)(this + 0x160) = 0;
    if ((plVar20 != (long *)0x0) &&
       (lVar15 = plVar20[1], plVar20[1] = lVar15 + -1, lVar15 + -1 == 0)) {
                    // try { // try from 0044a474 to 0054a483 has its CatchHandler @ 0044cdb0
      (**(code **)(*plVar20 + 0x10))(plVar20);
      lVar15 = plVar20[2];
      plVar20[2] = lVar15 + -1;
      if (lVar15 + -1 == 0) {
                    // try { // try from 0044a498 to 0054a4a7 has its CatchHandler @ 0044da40
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
  }
  GVar3 = this[0x180];
joined_r0x0044a4a0:
  if (GVar3 == (GameSceneController)0x0) {
    if ((*(long *)(this + 0xf0) != 0) &&
       (iVar9 = *(int *)(*(long *)(this + 0xf0) + 0x80),
       *(int *)(*(long *)(this + 8) + 0xa8) = iVar9, iVar9 < 1)) {
                    // try { // try from 0044a3f8 to 0054a407 has its CatchHandler @ 0044daa8
      pGVar11 = operator_new(0x68);
      *(undefined4 *)pGVar11 = 3;
      pGVar18 = pGVar11 + 0x10;
      *(undefined8 *)pGVar18 = 0;
      *(undefined8 *)(pGVar11 + 0x18) = 0;
      *(GameEvent **)(pGVar11 + 0x20) = pGVar18;
      *(GameEvent **)(pGVar11 + 0x28) = pGVar18;
      *(undefined8 *)(pGVar11 + 0x30) = 0;
      pGVar18 = pGVar11 + 0x40;
      *(undefined8 *)pGVar18 = 0;
                    // try { // try from 0044a420 to 0054a42f has its CatchHandler @ 0044cdb8
      *(undefined8 *)(pGVar11 + 0x48) = 0;
      *(GameEvent **)(pGVar11 + 0x50) = pGVar18;
      *(GameEvent **)(pGVar11 + 0x58) = pGVar18;
      *(undefined8 *)(pGVar11 + 0x60) = 0;
      GameEvent::SendEvent(pGVar11);
    }
    if (*(long *)(this + 0xf8) != 0) {
      *(undefined4 *)(*(long *)(this + 8) + 0xac) = *(undefined4 *)(*(long *)(this + 0xf8) + 0x74);
    }
  }
  CameraController::Update(param_1);
                    // try { // try from 0044a4c0 to 0054a4cf has its CatchHandler @ 0044cdb0
  (**(code **)(**(long **)(this + 0x20) + 0x18))(CONCAT44(in_register_00005004,param_1));
  if (*(long *)(lVar7 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0044a4e4 to 0054a4f7 has its CatchHandler @ 0044da3c
  return;
}



// Caver::GameSceneController::UpdateTarget()



// Caver::GameSceneController::UpdateTarget()
// source: libswordigo_v1.4.12.so.c:308070-308113 (impl)
// address: 0x00278d8d
void __thiscall Caver::GameSceneController::UpdateTarget(GameSceneController *this)

{
  int iVar1;
  SceneObject *this_00;
  long lVar2;
  long *plVar3;
  float fVar4;
  
                    // try { // try from 0044a6c4 to 0054a6d7 has its CatchHandler @ 0044d904
  this_00 = *(SceneObject **)(this + 0x170);
  if (((this_00 != (SceneObject *)0x0) && (this_00[0xf0] != (SceneObject)0x0)) &&
     (*(long *)(this_00 + 0x20) != 0)) {
                    // try { // try from 0044a6ec to 0054a6fb has its CatchHandler @ 0044cd90
    lVar2 = SceneObject::ComponentWithInterface(this_00,(long)HealthComponent::Interface);
    if (lVar2 == 0) {
      fVar4 = 1.0;
    }
    else {
                    // try { // try from 0044a708 to 0054a717 has its CatchHandler @ 0044d8a0
      fVar4 = (float)*(int *)(lVar2 + 0x80) / (float)*(int *)(lVar2 + 0x7c);
    }
    TargetFrame::SetHealth(*(TargetFrame **)(*(long *)(this + 0x30) + 0x208),fVar4);
    return;
  }
  TargetFrame::Hide(*(TargetFrame **)(*(long *)(this + 0x30) + 0x208));
  plVar3 = *(long **)(this + 0x170);
  *(undefined8 *)(this + 0x170) = 0;
                    // try { // try from 0044a730 to 0054a73f has its CatchHandler @ 0044cd90
  if ((plVar3 != (long *)0x0) &&
     (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x0044a754. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 0044a754 to 0054a767 has its CatchHandler @ 0044d89c
    (**(code **)(*plVar3 + 8))();
    return;
  }
  return;
}



// Caver::GameSceneController::HandleFall()



// Caver::GameSceneController::HandleFall()
// source: libswordigo_v1.4.12.so.c:308114-308120 (impl)
// address: 0x00278e15
void __thiscall Caver::GameSceneController::HandleFall(GameSceneController *this)

{
  this[0x178] = (GameSceneController)0x0;
  HeroEntityComponent::ResetToSafePosition(*(HeroEntityComponent **)(this + 0xe8));
  return;
}


// Caver::GameSceneController::UnequipArmor()
// source: libswordigo_v1.4.12.so.c:308186-308247 (impl)
// address: 0x00278ea5
void __thiscall Caver::GameSceneController::UnequipArmor(GameSceneController *this)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_38;
  long *local_30;
  long local_28;
  
                    // try { // try from 0044a8e8 to 0054a8f7 has its CatchHandler @ 0044d768
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = (long *)0x0;
  HeroEquipmentManager::EquipArmor((HeroEquipmentManager *)(this + 0x100),(shared_ptr *)&local_38);
  plVar2 = local_30;
                    // try { // try from 0044a910 to 0054a91f has its CatchHandler @ 0044cd78
  if ((local_30 != (long *)0x0) && (lVar3 = local_30[1], local_30[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // try { // try from 0044a934 to 0054a947 has its CatchHandler @ 0044d764
    (**(code **)(*local_30 + 0x10))(local_30);
    lVar3 = plVar2[2];
    plVar2[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0044a964 to 0054a973 has its CatchHandler @ 0044cd70
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameSceneController::ApplyTrinketToItemType(Caver::ItemType,
// boost::shared_ptr<Caver::Item> const&)

void __thiscall
Caver::GameSceneController::ApplyTrinketToItemType
          (GameSceneController *this,int param_2,shared_ptr *param_3)

{
                    // try { // try from 0044a9d4 to 0054a9e7 has its CatchHandler @ 0044d6fc
  if (param_2 == 2) {
    HeroEquipmentManager::ApplyArmorTrinket((HeroEquipmentManager *)(this + 0x100),param_3);
    return;
  }
  if (param_2 == 1) {
    HeroEquipmentManager::ApplyWeaponTrinket((HeroEquipmentManager *)(this + 0x100),param_3);
    return;
  }
  return;
}



// Caver::GameSceneController::ApplyLevelUp(int, int, int)



// Caver::GameSceneController::ApplyLevelUp(int, int, int)
// source: libswordigo_v1.4.12.so.c:308248-308303 (impl)
// address: 0x00278f17
void __thiscall
Caver::GameSceneController::ApplyLevelUp
          (GameSceneController *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
                    // try { // try from 0044aa04 to 0054aa13 has its CatchHandler @ 0044cd68
  lVar6 = *(long *)(this + 8);
                    // try { // try from 0044aa28 to 0054aa37 has its CatchHandler @ 0044d698
  iVar4 = *(int *)(lVar6 + 0xb4);
  iVar1 = *(int *)(lVar6 + 0xb8) + 1;
  iVar5 = CharacterState::ExperiencePointsRequiredForLevel((CharacterState *)(lVar6 + 0x10),iVar1);
  if (iVar4 < iVar5) {
                    // try { // try from 0044aa50 to 0054aa5f has its CatchHandler @ 0044cd68
    return;
  }
  lVar6 = *(long *)(this + 8);
  uVar2 = param_1 * 2 + 4;
  *(int *)(lVar6 + 0xb8) = iVar1;
  *(int *)(lVar6 + 0xbc) = param_1;
  *(int *)(lVar6 + 0xc0) = param_2;
  *(int *)(lVar6 + 0xc4) = param_3;
  lVar7 = *(long *)(this + 0xf0);
                    // try { // try from 0044aa74 to 0054aa87 has its CatchHandler @ 0044d694
  *(uint *)(lVar7 + 0x7c) = uVar2;
  if (*(char *)(lVar7 + 0x78) == '\0') {
    uVar3 = *(int *)(lVar6 + 0xbc) * 2 + 4;
    if ((int)uVar2 <= (int)uVar3) {
      uVar3 = uVar2;
    }
    *(uint *)(lVar7 + 0x80) = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  }
  lVar7 = *(long *)(this + 0xf8);
                    // try { // try from 0044aaa4 to 0054aab3 has its CatchHandler @ 0044cd60
  uVar2 = *(int *)(lVar6 + 0xc4) * 0x14 + 10;
  *(uint *)(lVar7 + 0x70) = uVar2;
  uVar3 = *(int *)(lVar6 + 0xc4) * 0x14 + 10;
  if ((int)uVar2 <= (int)uVar3) {
    uVar3 = uVar2;
  }
                    // try { // try from 0044aac8 to 0054aad7 has its CatchHandler @ 0044d630
  *(uint *)(lVar7 + 0x74) = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  HeroEquipmentManager::ApplyLevelUp((HeroEquipmentManager *)(this + 0x100));
  return;
}



// WARNING: Removing unreachable block (ram,0x0044b518)


// Caver::GameSceneController::HandleGameEvent(Caver::GameEvent const&)
// source: libswordigo_v1.4.12.so.c:308314-308845 (impl)
// address: 0x00278fad
void __thiscall
Caver::GameSceneController::HandleGameEvent(GameSceneController *this,GameEvent *param_1)

{
  intrusive_ptr *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  OverlayTextComponent *this_00;
  char *pcVar9;
  TransformControllerComponent *this_01;
  GameEvent *pGVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  SceneObject *pSVar16;
  int *piVar17;
  string *psVar18;
  long *plVar19;
  TargetFrame *this_02;
  long *plVar20;
  uint uVar21;
  GameSceneController *pGVar22;
  undefined1 *puVar23;
  undefined1 *local_90;
  long local_88;
  long *local_80;
  undefined1 auStack_78 [8];
  SceneObject *local_70;
  undefined8 local_68;
  char acStack_5c [4];
  long local_58;
  
                    // try { // try from 0044aaf0 to 0054aaff has its CatchHandler @ 0044cd60
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar8 = 0;
                    // try { // try from 0044ab14 to 0054ab27 has its CatchHandler @ 0044d62c
  switch(*(undefined4 *)param_1) {
  case 5:
    local_70 = *(SceneObject **)(param_1 + 0x68);
                    // try { // try from 0044ab44 to 0054ab53 has its CatchHandler @ 0044cd58
    local_68 = *(SceneObject **)(param_1 + 0x70);
    if (local_68 != (SceneObject *)0x0) {
      *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
    }
                    // try { // try from 0044ab64 to 0054ab73 has its CatchHandler @ 0044d5c8
    EquipItem(this,(shared_ptr *)&local_70);
    break;
  default:
    goto switchD_0044ab38_caseD_6;
  case 7:
                    // try { // try from 0044acb4 to 0054acc3 has its CatchHandler @ 0044cd48
    FUN_00666bb8(&local_70,"amount",&local_88);
    pGVar10 = (GameEvent *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x38),(string *)&local_70)
    ;
                    // try { // try from 0044acd8 to 0054aceb has its CatchHandler @ 0044d4f4
    if (param_1 + 0x40 == pGVar10) {
      uVar21 = 0;
    }
    else {
      uVar21 = *(uint *)(pGVar10 + 0x28);
    }
                    // try { // try from 0044ada4 to 0054adb3 has its CatchHandler @ 0044cd38
    if (local_70 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
      pSVar16 = local_70 + -8;
      do {
                    // try { // try from 0044b320 to 0054b32f has its CatchHandler @ 0044ccf0
        iVar11 = *(int *)pSVar16;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pSVar16,0x10);
        if (bVar6) {
          *(int *)pSVar16 = iVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar11 < 1) {
                    // try { // try from 0044b3dc to 0054b3eb has its CatchHandler @ 0044d018
        operator_delete(local_70 + -0x18);
      }
    }
    pSVar16 = operator_new(0x128);
                    // try { // try from 0044adc4 to 0054add3 has its CatchHandler @ 0044d428
    SceneObject::SceneObject(pSVar16);
    this_00 = operator_new(0xd8);
    OverlayTextComponent::OverlayTextComponent(this_00);
    SceneObject::AddComponent(pSVar16,(Component *)this_00);
                    // try { // try from 0044adec to 0054adfb has its CatchHandler @ 0044cd38
    GameInterfaceBuilder::TextGradient(0.29,1.0,0.85,1.0);
    if (local_68 != (SceneObject *)0x0) {
                    // try { // try from 0044ae10 to 0054ae23 has its CatchHandler @ 0044d424
      *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
    }
    plVar19 = *(long **)(this_00 + 0xd0);
    *(SceneObject **)(this_00 + 200) = local_70;
    *(SceneObject **)(this_00 + 0xd0) = local_68;
    if ((plVar19 != (long *)0x0) &&
       (lVar13 = plVar19[1], plVar19[1] = lVar13 + -1, lVar13 + -1 == 0)) {
                    // try { // try from 0044ae40 to 0054ae4f has its CatchHandler @ 0044cd30
      (**(code **)(*plVar19 + 0x10))(plVar19);
      lVar13 = plVar19[2];
      plVar19[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
                    // try { // try from 0044ae60 to 0054ae6f has its CatchHandler @ 0044d3c0
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
    pSVar16 = local_68;
    if ((local_68 != (SceneObject *)0x0) &&
       (lVar13 = *(long *)(local_68 + 8), *(long *)(local_68 + 8) = lVar13 + -1, lVar13 + -1 == 0))
    {
                    // try { // try from 0044ae88 to 0054ae97 has its CatchHandler @ 0044cd30
      (**(code **)(*(long *)local_68 + 0x10))(local_68);
      lVar13 = *(long *)(pSVar16 + 0x10);
      *(long *)(pSVar16 + 0x10) = lVar13 + -1;
      if (lVar13 + -1 == 0) {
                    // try { // try from 0044aeac to 0054aebf has its CatchHandler @ 0044d3bc
        (**(code **)(*(long *)pSVar16 + 0x18))(pSVar16);
      }
    }
    uVar2 = -uVar21;
    if (-1 < (int)uVar21) {
      uVar2 = uVar21;
    }
    local_90 = &DAT_007fd2f8;
    pcVar9 = boost::detail::lcast_put_unsigned<>(uVar2,acStack_5c);
    puVar23 = &DAT_007fd2f8;
    if ((int)uVar21 < 0) {
                    // try { // try from 0044aedc to 0054aeeb has its CatchHandler @ 0044cd28
      pcVar9 = pcVar9 + -1;
      *pcVar9 = '-';
      puVar23 = local_90;
    }
    FUN_00669e1c(&local_90,0,*(undefined8 *)(puVar23 + -0x18),pcVar9,(long)acStack_5c - (long)pcVar9
                );
                    // try { // try from 0044aefc to 0054af0b has its CatchHandler @ 0044d358
    FUN_0035a030(&local_88,&DAT_0069239d,&local_90);
    FUN_0066a528(&local_80,&local_88);
                    // try { // try from 0044af24 to 0054af33 has its CatchHandler @ 0044cd28
    FUN_006677d4(&local_80,&DAT_0068eaaf,3);
    piVar1 = (intrusive_ptr *)(this + 0xd8);
    local_68 = (SceneObject *)((ulong)local_68._4_4_ << 0x20);
    local_70 = (SceneObject *)0x4220000000000000;
                    // try { // try from 0044af48 to 0054af5b has its CatchHandler @ 0044d354
    OverlayTextComponent::CombatTextFromObject
              (this_00,(string *)&local_80,piVar1,(Vector3 *)&local_70,1.4);
    if (local_80 + -3 != &DAT_007fd2e0) {
      plVar19 = local_80 + -1;
                    // try { // try from 0044b340 to 0054b34f has its CatchHandler @ 0044d080
      do {
        lVar13 = *plVar19;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar19,0x10);
        if (bVar6) {
          *(int *)plVar19 = (int)lVar13 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if ((int)lVar13 < 1) {
        operator_delete(local_80 + -3);
      }
    }
                    // try { // try from 0044af78 to 0054af87 has its CatchHandler @ 0044cd20
    if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
      piVar17 = (int *)(local_88 + -8);
      do {
                    // try { // try from 0044b368 to 0054b377 has its CatchHandler @ 0044ccf0
        iVar11 = *piVar17;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar6) {
          *piVar17 = iVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar11 < 1) {
        operator_delete((undefined8 *)(local_88 + -0x18));
      }
    }
    if ((undefined8 *)(local_90 + -0x18) != &DAT_007fd2e0) {
      piVar17 = (int *)(local_90 + -8);
      do {
                    // try { // try from 0044b38c to 0054b39f has its CatchHandler @ 0044d07c
        iVar11 = *piVar17;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar6) {
          *piVar17 = iVar11 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar11 < 1) {
        operator_delete(local_90 + -0x18);
      }
    }
    lVar13 = *(long *)(this + 8);
                    // try { // try from 0044af98 to 0054afa7 has its CatchHandler @ 0044d2f0
    if (*(int *)(lVar13 + 0xb8) < 99) {
      *(uint *)(lVar13 + 0xb4) = *(int *)(lVar13 + 0xb4) + uVar21;
      ExperienceBar::UpdateExperience(*(ExperienceBar **)(*(long *)(this + 0x30) + 0x218));
      lVar13 = *(long *)(this + 8);
                    // try { // try from 0044afc0 to 0054afcf has its CatchHandler @ 0044cd20
      if ((0x62 < *(int *)(lVar13 + 0xb8)) ||
         (iVar11 = *(int *)(lVar13 + 0xb4),
         iVar7 = CharacterState::ExperiencePointsRequiredForLevel
                           ((CharacterState *)(lVar13 + 0x10),*(int *)(lVar13 + 0xb8) + 1),
         iVar11 < iVar7)) goto LAB_0044b0b8;
                    // try { // try from 0044afe4 to 0054aff7 has its CatchHandler @ 0044d2ec
      *(undefined4 *)(this + 0x17c) = 0x3f333333;
      pSVar16 = operator_new(0x128);
      SceneObject::SceneObject(pSVar16);
      *(int *)(pSVar16 + 8) = *(int *)(pSVar16 + 8) + 1;
      psVar18 = *(string **)(*(long *)(this + 0x20) + 0xa0);
                    // try { // try from 0044b014 to 0054b023 has its CatchHandler @ 0044cd18
      local_70 = pSVar16;
      FUN_00666bb8(&local_88,"hiro_xp_whoosh",auStack_78);
                    // try { // try from 0044b034 to 0054b043 has its CatchHandler @ 0044d288
      ObjectLibrary::TemplateForName(psVar18,SUB81(&local_88,0));
      SceneObject::InitWithTemplate(pSVar16,(intrusive_ptr *)&local_80);
                    // try { // try from 0044b05c to 0054b06b has its CatchHandler @ 0044cd18
      if ((local_80 != (long *)0x0) &&
         (iVar11 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar11, iVar11 == 0)) {
        (**(code **)(*local_80 + 8))();
      }
      if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
        piVar17 = (int *)(local_88 + -8);
        do {
          iVar11 = *piVar17;
          cVar3 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar17,0x10);
          if (bVar6) {
            *piVar17 = iVar11 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar11 < 1) {
          operator_delete((undefined8 *)(local_88 + -0x18));
        }
      }
                    // try { // try from 0044b080 to 0054b093 has its CatchHandler @ 0044d284
      this_01 = (TransformControllerComponent *)
                SceneObject::ComponentWithInterface
                          (local_70,(long)TransformControllerComponent::Interface);
      TransformControllerComponent::FollowObject(this_01,piVar1);
      SceneObject::AddChildObject(*(SceneObject **)piVar1,(intrusive_ptr *)&local_70);
                    // try { // try from 0044b0b0 to 0054b0bf has its CatchHandler @ 0044cd10
      if ((local_70 == (SceneObject *)0x0) ||
         (iVar11 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar11 + -1, iVar11 + -1 != 0))
      goto LAB_0044b0b8;
      pcVar14 = *(code **)(*(long *)local_70 + 8);
      pSVar16 = local_70;
      goto LAB_0044ad80;
    }
    goto LAB_0044b0b8;
  case 10:
    plVar19 = *(long **)(param_1 + 0x68);
    if (plVar19 == (long *)0x0) {
      if (*(long *)(this + 0x170) != 0) {
        plVar19 = *(long **)(param_1 + 0x68);
        goto joined_r0x0044ad98;
      }
    }
    else {
      plVar20 = *(long **)(this + 0x170);
      if ((int)plVar19[1] == 0) {
                    // try { // try from 0044ab8c to 0054ab9b has its CatchHandler @ 0044cd58
        (**(code **)(*plVar19 + 8))(plVar19);
      }
      if (plVar19 != plVar20) {
        plVar19 = *(long **)(param_1 + 0x68);
joined_r0x0044ad98:
        if (plVar19 != (long *)0x0) {
          *(int *)(plVar19 + 1) = (int)plVar19[1] + 2;
        }
        pGVar22 = this + 0x170;
                    // try { // try from 0044abb0 to 0054abc3 has its CatchHandler @ 0044d5c4
        plVar20 = *(long **)pGVar22;
        *(long **)pGVar22 = plVar19;
        if ((plVar20 != (long *)0x0) &&
           (iVar11 = (int)plVar20[1] + -1, *(int *)(plVar20 + 1) = iVar11, iVar11 == 0)) {
          (**(code **)(*plVar20 + 8))();
        }
                    // try { // try from 0044abd8 to 0054abe7 has its CatchHandler @ 0044cd50
        if ((plVar19 != (long *)0x0) &&
           (iVar11 = (int)plVar19[1] + -1, *(int *)(plVar19 + 1) = iVar11, iVar11 == 0)) {
                    // try { // try from 0044abf0 to 0054abff has its CatchHandler @ 0044d560
          (**(code **)(*plVar19 + 8))(plVar19);
        }
        lVar13 = SceneObject::ComponentWithInterface
                           (*(SceneObject **)pGVar22,(long)EntityInfoComponent::Interface);
                    // try { // try from 0044ac18 to 0054ac27 has its CatchHandler @ 0044cd50
        FUN_00666bb8(&local_70,"Unknown",&local_80);
        if (lVar13 == 0) {
          bVar6 = false;
          iVar11 = 0;
        }
        else {
          lVar15 = *(long *)(lVar13 + 0x80);
          plVar19 = *(long **)(lVar13 + 0x88);
          if (plVar19 == (long *)0x0) {
            if (lVar15 == 0) goto LAB_0044b1c0;
            plVar19 = (long *)0x0;
LAB_0044b0f8:
                    // try { // try from 0044b0f8 to 0054b107 has its CatchHandler @ 0044cd10
            bVar6 = true;
LAB_0044b0fc:
            FUN_0066a528(&local_80,lVar15 + 8);
            FUN_0066a6a8(&local_70,&local_80);
                    // try { // try from 0044b11c to 0054b12f has its CatchHandler @ 0044d21c
            if (local_80 + -3 != &DAT_007fd2e0) {
              plVar20 = local_80 + -1;
              do {
                lVar15 = *plVar20;
                    // try { // try from 0044b478 to 0054b487 has its CatchHandler @ 0044cfb0
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(plVar20,0x10);
                if (bVar4) {
                  *(int *)plVar20 = (int)lVar15 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)lVar15 < 1) {
                operator_delete(local_80 + -3);
              }
            }
            if ((!bVar6) && (lVar15 = plVar19[1], plVar19[1] = lVar15 + -1, lVar15 + -1 == 0)) {
                    // try { // try from 0044b14c to 0054b15b has its CatchHandler @ 0044cd08
              (**(code **)(*plVar19 + 0x10))(plVar19);
              lVar15 = plVar19[2];
              plVar19[2] = lVar15 + -1;
              if (lVar15 + -1 == 0) {
                    // try { // try from 0044b16c to 0054b17b has its CatchHandler @ 0044d1b8
                (**(code **)(*plVar19 + 0x18))(plVar19);
              }
            }
            plVar19 = *(long **)(lVar13 + 0x88);
            if (plVar19 == (long *)0x0) {
              bVar6 = *(char *)(*(long *)(lVar13 + 0x80) + 0x10) != '\0';
            }
            else {
              bVar6 = *(char *)(*(long *)(lVar13 + 0x80) + 0x10) != '\0';
              if (plVar19[1] == 0) {
                    // try { // try from 0044b194 to 0054b1a3 has its CatchHandler @ 0044cd08
                (**(code **)(*plVar19 + 0x10))(plVar19);
                lVar15 = plVar19[2];
                plVar19[2] = lVar15 + -1;
                if (lVar15 + -1 == 0) {
                    // try { // try from 0044b1b8 to 0054b1cb has its CatchHandler @ 0044d1b4
                  (**(code **)(*plVar19 + 0x18))(plVar19);
                }
              }
            }
          }
          else {
            if (plVar19[1] == 0) {
                    // try { // try from 0044ac3c to 0054ac4f has its CatchHandler @ 0044d55c
              (**(code **)(*plVar19 + 0x10))(plVar19);
              lVar12 = plVar19[2];
              plVar19[2] = lVar12 + -1;
              if (lVar12 + -1 == 0) {
                (**(code **)(*plVar19 + 0x18))(plVar19);
              }
            }
            if (lVar15 != 0) {
                    // try { // try from 0044ac6c to 0054ac7b has its CatchHandler @ 0044cd48
              lVar15 = *(long *)(lVar13 + 0x80);
              plVar19 = *(long **)(lVar13 + 0x88);
              if (plVar19 == (long *)0x0) goto LAB_0044b0f8;
              bVar6 = false;
              plVar19[1] = plVar19[1] + 1;
              goto LAB_0044b0fc;
            }
LAB_0044b1c0:
            FUN_0066a528(&local_80,lVar13 + 0x78);
            FUN_0066a6a8(&local_70,&local_80);
                    // try { // try from 0044b1e8 to 0054b1f7 has its CatchHandler @ 0044cd00
            if (local_80 + -3 != &DAT_007fd2e0) {
                    // try { // try from 0044b4b0 to 0054cfcb has its CatchHandler @ 00447cc4
              plVar19 = local_80 + -1;
              do {
                lVar15 = *plVar19;
                cVar3 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar19,0x10);
                if (bVar6) {
                  *(int *)plVar19 = (int)lVar15 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)lVar15 < 1) {
                operator_delete(local_80 + -3);
              }
            }
            bVar6 = false;
          }
          iVar11 = *(int *)(lVar13 + 0x90);
        }
                    // try { // try from 0044b208 to 0054b217 has its CatchHandler @ 0044d150
        if (*(long *)(local_70 + -0x18) != 0) {
          TargetFrame::SetCharacterLevel
                    (*(TargetFrame **)(*(long *)(this + 0x30) + 0x208),
                     *(int *)(*(long *)(this + 8) + 0xb8));
                    // try { // try from 0044b230 to 0054b23f has its CatchHandler @ 0044cd00
          TargetFrame::SetTargetInfo
                    (*(TargetFrame **)(*(long *)(this + 0x30) + 0x208),(string *)&local_70,iVar11,
                     bVar6);
          lVar13 = SceneObject::ComponentWithInterface
                             (*(SceneObject **)pGVar22,(long)HealthComponent::Interface);
                    // try { // try from 0044b254 to 0054b267 has its CatchHandler @ 0044d14c
          this_02 = *(TargetFrame **)(*(long *)(this + 0x30) + 0x208);
          if (lVar13 == 0) {
            TargetFrame::SetHealth(this_02,1.0);
          }
          else {
            FUN_00666bb8(&local_80,"health",&local_90);
            pGVar10 = (GameEvent *)
                      std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x38),(string *)&local_80);
                    // try { // try from 0044b284 to 0054b293 has its CatchHandler @ 0044ccf8
            if (param_1 + 0x40 == pGVar10) {
                    // try { // try from 0044b2a4 to 0054b2b3 has its CatchHandler @ 0044d0e8
              iVar11 = 0;
            }
            else {
              iVar11 = *(int *)(pGVar10 + 0x28);
            }
            TargetFrame::SetHealth(this_02,(float)iVar11 / (float)*(int *)(lVar13 + 0x7c));
                    // try { // try from 0044b2cc to 0054b2db has its CatchHandler @ 0044ccf8
            if (local_80 + -3 != &DAT_007fd2e0) {
              plVar19 = local_80 + -1;
              do {
                lVar13 = *plVar19;
                    // try { // try from 0044b4a0 to 0054b4af has its CatchHandler @ 0044cce0
                cVar3 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(plVar19,0x10);
                if (bVar6) {
                  *(int *)plVar19 = (int)lVar13 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if ((int)lVar13 < 1) {
                operator_delete(local_80 + -3);
              }
            }
          }
        }
        if (local_70 + -0x18 != (SceneObject *)&DAT_007fd2e0) {
          pSVar16 = local_70 + -8;
          do {
            iVar11 = *(int *)pSVar16;
            cVar3 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pSVar16,0x10);
            if (bVar6) {
              *(int *)pSVar16 = iVar11 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
                    // try { // try from 0044b3bc to 0054b3cb has its CatchHandler @ 0044cce8
          } while (cVar3 != '\0');
          if (iVar11 < 1) {
                    // try { // try from 0044b458 to 0054b467 has its CatchHandler @ 0044cce0
            operator_delete(local_70 + -0x18);
          }
        }
      }
    }
                    // try { // try from 0044b2f0 to 0054b303 has its CatchHandler @ 0044d0e4
    TargetFrame::Show(*(TargetFrame **)(*(long *)(this + 0x30) + 0x208));
    uVar8 = 0;
    goto switchD_0044ab38_caseD_6;
  case 0xc:
    local_70 = *(SceneObject **)(*(long *)(this + 8) + 0x78);
    local_68 = *(SceneObject **)(*(long *)(this + 8) + 0x80);
    if (local_68 != (SceneObject *)0x0) {
      *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
    }
                    // try { // try from 0044ad08 to 0054ad17 has its CatchHandler @ 0044cd40
    HeroEquipmentManager::ApplyWeaponTrinket
              ((HeroEquipmentManager *)(this + 0x100),(shared_ptr *)&local_70);
    break;
  case 0xd:
    local_70 = *(SceneObject **)(*(long *)(this + 8) + 0x88);
    local_68 = *(SceneObject **)(*(long *)(this + 8) + 0x90);
    if (local_68 != (SceneObject *)0x0) {
                    // try { // try from 0044ad28 to 0054ad37 has its CatchHandler @ 0044d490
      *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
    }
    HeroEquipmentManager::ApplyArmorTrinket
              ((HeroEquipmentManager *)(this + 0x100),(shared_ptr *)&local_70);
    break;
  case 0xe:
                    // try { // try from 0044ac8c to 0054ac9b has its CatchHandler @ 0044d4f8
    local_70 = *(SceneObject **)(*(long *)(this + 8) + 0x98);
    local_68 = *(SceneObject **)(*(long *)(this + 8) + 0xa0);
    if (local_68 != (SceneObject *)0x0) {
      *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
    }
    HeroEquipmentManager::ApplyTrinketToSpells
              ((HeroEquipmentManager *)(this + 0x100),(shared_ptr *)&local_70);
  }
  pSVar16 = local_68;
                    // try { // try from 0044ad50 to 0054ad5f has its CatchHandler @ 0044cd40
  if ((local_68 != (SceneObject *)0x0) &&
     (lVar13 = *(long *)(local_68 + 8), *(long *)(local_68 + 8) = lVar13 + -1, lVar13 + -1 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    lVar13 = *(long *)(pSVar16 + 0x10);
    *(long *)(pSVar16 + 0x10) = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // try { // try from 0044ad74 to 0054ad87 has its CatchHandler @ 0044d48c
      pcVar14 = *(code **)(*(long *)pSVar16 + 0x18);
LAB_0044ad80:
      (*pcVar14)(pSVar16);
    }
  }
LAB_0044b0b8:
  uVar8 = 1;
switchD_0044ab38_caseD_6:
  if (*(long *)(lVar5 + 0x28) == local_58) {
                    // try { // try from 0044b0d0 to 0054b0df has its CatchHandler @ 0044d220
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar8);
}



// Caver::GameSceneController::GameControlButtonDown(Caver::GameControlButton)



// Caver::GameSceneController::BeginCasting(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:309003-309461 (impl)
// address: 0x00279821
void __thiscall
Caver::GameSceneController::BeginCasting(GameSceneController *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  CharControllerComponent *this_00;
  SceneObject *pSVar10;
  long lVar11;
  SkillComponent *pSVar12;
  int *piVar13;
  long *plVar14;
  string *psVar15;
  SkillComponent *local_88;
  long *local_80;
  SkillComponent *local_78;
  long *local_70;
  long local_68;
  undefined1 *local_60;
  long local_58 [2];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar9 = CharControllerComponent::CanBeginCasting(*(CharControllerComponent **)(this + 0xe0));
  if (((uVar9 & 1) == 0) ||
     (iVar8 = *(int *)(*(long *)(this + 0xf8) + 0x74), iVar7 = ManaCostForSkill(this,param_1),
     iVar8 <= iVar7)) goto LAB_0044c764;
  uVar1 = *(undefined8 *)param_1;
  lVar11 = *(long *)(param_1 + 8);
  if (lVar11 != 0) {
    *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x160);
  *(undefined8 *)(this + 0x158) = uVar1;
  *(long *)(this + 0x160) = lVar11;
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  *(undefined4 *)(this + 0x168) = 0x3dcccccd;
  FUN_00666bb8(local_58,"magic_spell_cast",&local_88);
  local_60 = &DAT_007fd2f8;
  FUN_0066a528(&local_88,*(undefined8 *)param_1);
  iVar8 = FUN_006689e0(&local_88,"bolt");
  if (local_88 + -0x18 == (SkillComponent *)&DAT_007fd2e0) {
LAB_0044c064:
    if (iVar8 != 0) goto LAB_0044c068;
LAB_0044c184:
    FUN_0066918c(&local_60,"magic_bolt",10);
  }
  else {
    pSVar12 = local_88 + -8;
    do {
      iVar7 = *(int *)pSVar12;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
      if (bVar6) {
        *(int *)pSVar12 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (0 < iVar7) goto LAB_0044c064;
    operator_delete(local_88 + -0x18);
    if (iVar8 == 0) goto LAB_0044c184;
LAB_0044c068:
    FUN_0066a528(&local_88,*(undefined8 *)param_1);
    iVar8 = FUN_006689e0(&local_88,"bomb");
    if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
      pSVar12 = local_88 + -8;
      do {
        iVar7 = *(int *)pSVar12;
        cVar2 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
        if (bVar6) {
          *(int *)pSVar12 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_88 + -0x18);
      }
    }
    if (iVar8 == 0) {
      FUN_0066918c(&local_60,"magic_bomb",10);
    }
    else {
      FUN_0066a528(&local_88,*(undefined8 *)param_1);
      iVar8 = FUN_006689e0(&local_88,"hookshot");
      if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
        pSVar12 = local_88 + -8;
        do {
          iVar7 = *(int *)pSVar12;
          cVar2 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
          if (bVar6) {
            *(int *)pSVar12 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_88 + -0x18);
        }
      }
      if (iVar8 == 0) {
        FUN_0066918c(&local_60,"magic_hookshot",0xe);
      }
      else {
        FUN_0066a528(&local_88,*(undefined8 *)param_1);
        iVar8 = FUN_006689e0(&local_88,"dimension");
        if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
          pSVar12 = local_88 + -8;
          do {
            iVar7 = *(int *)pSVar12;
            cVar2 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
            if (bVar6) {
              *(int *)pSVar12 = iVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar7 < 1) {
            operator_delete(local_88 + -0x18);
          }
        }
        if (iVar8 == 0) {
          FUN_0066918c(&local_60,"magic_dimension",0xf);
        }
      }
    }
  }
  FUN_00666bb8(&local_68,&DAT_0068fbeb,&local_88);
  lVar11 = *(long *)(*(long *)(this + 8) + 0x98);
  plVar14 = *(long **)(*(long *)(this + 8) + 0xa0);
  if (plVar14 != (long *)0x0) {
    plVar14[1] = plVar14[1] + 1;
  }
  if (lVar11 == 0) {
    bVar6 = false;
  }
  else {
    FUN_0066a528(&local_88,*(undefined8 *)param_1);
    iVar8 = FUN_006689e0(&local_88,"dimension");
    bVar6 = iVar8 != 0;
    if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
      pSVar12 = local_88 + -8;
      do {
        iVar8 = *(int *)pSVar12;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
        if (bVar3) {
          *(int *)pSVar12 = iVar8 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar8 < 1) {
        operator_delete(local_88 + -0x18);
      }
    }
  }
  if ((plVar14 != (long *)0x0) && (lVar11 = plVar14[1], plVar14[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar11 = plVar14[2];
    plVar14[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (bVar6) {
    lVar11 = *(long *)(*(long *)(this + 8) + 0x98);
    plVar14 = *(long **)(*(long *)(this + 8) + 0xa0);
    if (plVar14 != (long *)0x0) {
      plVar14[1] = plVar14[1] + 1;
    }
    FUN_0066a528(&local_88,lVar11 + 8);
    iVar8 = FUN_006689e0(&local_88,"firetrinket");
    if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
      pSVar12 = local_88 + -8;
      do {
        iVar7 = *(int *)pSVar12;
        cVar2 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
        if (bVar6) {
          *(int *)pSVar12 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_88 + -0x18);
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
    if (iVar8 == 0) {
      FUN_0066918c(&local_68,&DAT_0068eb2f,5);
    }
    else {
      lVar11 = *(long *)(*(long *)(this + 8) + 0x98);
      plVar14 = *(long **)(*(long *)(this + 8) + 0xa0);
      if (plVar14 != (long *)0x0) {
        plVar14[1] = plVar14[1] + 1;
      }
      FUN_0066a528(&local_88,lVar11 + 8);
      iVar8 = FUN_006689e0(&local_88,0x68eb35);
      if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
        pSVar12 = local_88 + -8;
        do {
          iVar7 = *(int *)pSVar12;
          cVar2 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
          if (bVar6) {
            *(int *)pSVar12 = iVar7 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_88 + -0x18);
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
      if (iVar8 == 0) {
        FUN_0066918c(&local_68,&DAT_0068eb40,4);
      }
      else {
        lVar11 = *(long *)(*(long *)(this + 8) + 0x98);
        plVar14 = *(long **)(*(long *)(this + 8) + 0xa0);
        if (plVar14 != (long *)0x0) {
          plVar14[1] = plVar14[1] + 1;
        }
        FUN_0066a528(&local_88,lVar11 + 8);
        iVar8 = FUN_006689e0(&local_88,"shadowtrinket");
        if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
          pSVar12 = local_88 + -8;
          do {
            iVar7 = *(int *)pSVar12;
            cVar2 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
            if (bVar6) {
              *(int *)pSVar12 = iVar7 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar7 < 1) {
            operator_delete(local_88 + -0x18);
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
        if (iVar8 == 0) {
          FUN_0066918c(&local_68,"_shadow",7);
        }
      }
    }
  }
  psVar15 = *(string **)(*(long *)(this + 0x20) + 0xa0);
  FUN_0066a528(&local_88,local_58);
  FUN_00667614(&local_88,&local_68);
  ObjectLibrary::TemplateForName(psVar15,SUB81(&local_88,0));
  if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
    pSVar12 = local_88 + -8;
    do {
      iVar8 = *(int *)pSVar12;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
      if (bVar6) {
        *(int *)pSVar12 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 < 1) {
      operator_delete(local_88 + -0x18);
    }
  }
  psVar15 = *(string **)(*(long *)(this + 0x20) + 0xa0);
  FUN_0066a528(&local_88,&local_60);
  FUN_00667614(&local_88,&local_68);
  ObjectLibrary::TemplateForName(psVar15,SUB81(&local_88,0));
  if (local_88 + -0x18 != (SkillComponent *)&DAT_007fd2e0) {
    pSVar12 = local_88 + -8;
    do {
      iVar8 = *(int *)pSVar12;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pSVar12,0x10);
      if (bVar6) {
        *(int *)pSVar12 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 < 1) {
      operator_delete(local_88 + -0x18);
    }
  }
  if (local_78 == (SkillComponent *)0x0) {
    ObjectLibrary::TemplateForName(*(string **)(*(long *)(this + 0x20) + 0xa0),SUB81(&local_60,0));
    pSVar12 = local_78;
    if (local_88 != (SkillComponent *)0x0) {
      *(int *)(local_88 + 8) = *(int *)(local_88 + 8) + 1;
    }
    local_78 = local_88;
    if ((pSVar12 != (SkillComponent *)0x0) &&
       (iVar8 = *(int *)(pSVar12 + 8), *(int *)(pSVar12 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)(*(long *)pSVar12 + 8))(pSVar12);
    }
    if ((local_88 != (SkillComponent *)0x0) &&
       (iVar8 = *(int *)(local_88 + 8), *(int *)(local_88 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)(*(long *)local_88 + 8))();
    }
  }
  if (local_70 == (long *)0x0) {
LAB_0044c6ec:
    if ((local_78 != (SkillComponent *)0x0) &&
       (iVar8 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
      (**(code **)(*(long *)local_78 + 8))();
    }
    if (local_70 != (long *)0x0) goto LAB_0044c718;
  }
  else {
    if (local_78 != (SkillComponent *)0x0) {
      pSVar12 = (SkillComponent *)
                SceneObject::ComponentWithInterface
                          (*(SceneObject **)(this + 0xd8),(long)SkillComponent::Interface);
      SkillComponent::SetCastObjectTemplate(pSVar12,(intrusive_ptr *)&local_70);
      SkillComponent::SetSpellTemplate(pSVar12,(intrusive_ptr *)&local_78);
      HeroEquipmentManager::ApplyCharacterStatsToSpell
                ((HeroEquipmentManager *)(this + 0x100),*(SceneObject **)(pSVar12 + 0xc0));
      pSVar10 = *(SceneObject **)(pSVar12 + 0xc0);
      local_88 = *(SkillComponent **)(*(long *)(this + 8) + 0x98);
      local_80 = *(long **)(*(long *)(this + 8) + 0xa0);
      if (local_80 != (long *)0x0) {
        local_80[1] = local_80[1] + 1;
      }
      HeroEquipmentManager::ApplyTrinketToSpell
                ((HeroEquipmentManager *)(this + 0x100),pSVar10,(shared_ptr *)&local_88);
      plVar14 = local_80;
      if ((local_80 != (long *)0x0) &&
         (lVar11 = local_80[1], local_80[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_80 + 0x10))(local_80);
        lVar11 = plVar14[2];
        plVar14[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar14 + 0x18))(plVar14);
        }
      }
      iVar8 = *(int *)(*(long *)(this + 0xe8) + 0x70);
      *(undefined4 *)(pSVar12 + 0x94) = 0;
      *(undefined4 *)(pSVar12 + 0x98) = 0;
      *(float *)(pSVar12 + 0x90) = (float)iVar8;
      this_00 = *(CharControllerComponent **)(this + 0xe0);
      *(int *)(pSVar12 + 8) = *(int *)(pSVar12 + 8) + 1;
      local_88 = pSVar12;
      CharControllerComponent::BeginCasting(this_00,(intrusive_ptr *)&local_88);
      if ((local_88 != (SkillComponent *)0x0) &&
         (iVar8 = *(int *)(local_88 + 8), *(int *)(local_88 + 8) = iVar8 + -1, iVar8 + -1 == 0)) {
        (**(code **)(*(long *)local_88 + 8))();
      }
      lVar11 = *(long *)(this + 0xf8);
      iVar8 = *(int *)(lVar11 + 0x74);
      iVar7 = ManaCostForSkill(this,param_1);
      uVar4 = iVar8 - iVar7;
      if ((int)*(uint *)(lVar11 + 0x70) <= (int)uVar4) {
        uVar4 = *(uint *)(lVar11 + 0x70);
      }
      *(uint *)(lVar11 + 0x74) = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
      goto LAB_0044c6ec;
    }
LAB_0044c718:
    iVar8 = (int)local_70[1] + -1;
    *(int *)(local_70 + 1) = iVar8;
    if (iVar8 == 0) {
      (**(code **)(*local_70 + 8))();
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_68 + -8);
    do {
      iVar8 = *piVar13;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar6) {
        *piVar13 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_60 + -8);
    do {
      iVar8 = *piVar13;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar6) {
        *piVar13 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 < 1) {
      operator_delete(local_60 + -0x18);
    }
  }
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_58[0] + -8);
    do {
      iVar8 = *piVar13;
      cVar2 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar6) {
        *piVar13 = iVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
LAB_0044c764:
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameSceneController::ManaCostForSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:309499-309587 (impl)
// address: 0x00279dc1
undefined4 __thiscall
Caver::GameSceneController::ManaCostForSkill(GameSceneController *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  undefined1 auStack_60 [8];
  long local_58 [2];
  long local_48;
  
                    // try { // try from 0044d23c to 0054d24b has its CatchHandler @ 0044f4b4
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
                    // try { // try from 0044d24c to 0054d2a3 has its CatchHandler @ 00447cc4
  uVar3 = *(undefined4 *)(*(long *)param_1 + 0x18);
  FUN_0066a528(local_58);
  iVar7 = FUN_006689e0(local_58,"dimension");
                    // catch() { ... } // from try @ 0044b080 with catch @ 0044d284
                    // catch() { ... } // from try @ 0044b034 with catch @ 0044d288
  if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0044d2b4 to 0054d30b has its CatchHandler @ 00447cc4
    piVar9 = (int *)(local_58[0] + -8);
    do {
      iVar2 = *piVar9;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar5) {
        *piVar9 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_58[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 0044afe4 with catch @ 0044d2ec
  if (iVar7 == 0) {
                    // catch() { ... } // from try @ 0044af98 with catch @ 0044d2f0
    lVar10 = *(long *)(this + 0x20);
    FUN_00666bb8(local_58,"inAnotherDimension",auStack_60);
                    // try { // try from 0044d30c to 0054d31b has its CatchHandler @ 0044f4b4
    uVar8 = ProgramTable::BoolForKey((ProgramTable *)(lVar10 + 0x50),(string *)local_58);
                    // try { // try from 0044d31c to 0054d373 has its CatchHandler @ 00447cc4
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0044aefc with catch @ 0044d358
      piVar9 = (int *)(local_58[0] + -8);
      do {
        iVar7 = *piVar9;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar5) {
          *piVar9 = iVar7 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
                    // try { // try from 0044d374 to 0054d383 has its CatchHandler @ 0044f4b4
      } while (cVar4 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
    uVar1 = 0;
    if ((uVar8 & 1) == 0) {
      uVar1 = uVar3;
    }
    uVar3 = uVar1;
    if (*(long *)(lVar6 + 0x28) != local_48) goto LAB_0044d39c;
  }
  else if (*(long *)(lVar6 + 0x28) != local_48) {
LAB_0044d39c:
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0044d2a4 to 0054d2b3 has its CatchHandler @ 0044f4b4
                    // catch() { ... } // from try @ 0044af48 with catch @ 0044d354
  return uVar3;
}



// Caver::GameSceneController::CanCastSkill(boost::shared_ptr<Caver::Skill> const&)



// Caver::GameSceneController::CanCastSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:309588-309604 (impl)
// address: 0x00279e71
bool __thiscall
Caver::GameSceneController::CanCastSkill(GameSceneController *this,shared_ptr *param_1)

{
  int iVar1;
  int iVar2;
  
                    // try { // try from 0044d454 to 0054d4ab has its CatchHandler @ 00447cc4
  iVar1 = *(int *)(*(long *)(this + 0xf8) + 0x74);
  iVar2 = ManaCostForSkill(this,param_1);
  return iVar2 < iVar1;
}



// Caver::GameSceneController::RegisterTreasure(boost::intrusive_ptr<Caver::SceneObject> const&)



// Caver::GameSceneController::RegisterTreasure(boost::intrusive_ptr<Caver::SceneObject> const&)
// source: libswordigo_v1.4.12.so.c:309605-309615 (impl)
// address: 0x00279ead
void Caver::GameSceneController::RegisterTreasure(intrusive_ptr *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x184);
  *(int *)(param_1 + 0x184) = iVar1 + 1;
  *(int *)(*(long *)(param_1 + 0x18) + 0x40) = iVar1 + 1;
                    // catch() { ... } // from try @ 0044ad74 with catch @ 0044d48c
  return;
}


