// Caver::PlayerProfile::LoadGameStateFromProtobufMessage(Caver::Proto::GameState const&)
// source: libswordigo_v1.4.12.so.c:379567-379831 (impl)
// address: 0x002a5b2d
void __thiscall
Caver::PlayerProfile::LoadGameStateFromProtobufMessage(PlayerProfile *this,GameState *param_1)

{
  shared_ptr *psVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  Map *pMVar6;
  GameData *pGVar7;
  GameState *this_00;
  GameData *pGVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  undefined1 auStack_218 [8];
  long local_210;
  Map *local_208;
  long *local_200;
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  GameData *local_1e8;
  long *local_1e0;
  long local_1d8 [38];
  Map aMStack_a8 [80];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  Proto::Map::Map(aMStack_a8);
  FUN_00666bb8(&local_1e8,&DAT_00691f7c,auStack_1f0);
  FUN_00666bb8(&local_208,&DAT_00691f81,auStack_1f8);
  PathForResourceOfType((string *)&local_1e8,(string *)&local_208);
  LoadProtobufMessageFromFile((MessageLite *)aMStack_a8,(string *)local_1d8);
  if ((undefined8 *)(local_1d8[0] + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_1d8[0] + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 004c055c with catch @ 004c0520
                    // catch() { ... } // from try @ 004c0594 with catch @ 004c0520
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_1d8[0] + -0x18));
    }
  }
  if (local_208 + -0x18 != (Map *)&DAT_007fd2e0) {
    pMVar6 = local_208 + -8;
    do {
      iVar2 = *(int *)pMVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pMVar6,0x10);
      if (bVar4) {
        *(int *)pMVar6 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_208 + -0x18);
    }
  }
  if (local_1e8 + -0x18 != (GameData *)&DAT_007fd2e0) {
    pGVar7 = local_1e8 + -8;
    do {
      iVar2 = *(int *)pGVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar4) {
        *(int *)pGVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 004c055c to 005c058b has its CatchHandler @ 004c0520
    if (iVar2 < 1) {
      operator_delete(local_1e8 + -0x18);
    }
  }
  pMVar6 = operator_new(0x78);
  Map::Map(pMVar6);
  local_208 = pMVar6;
  boost::detail::shared_count::shared_count<Caver::Map>((shared_count *)&local_200,pMVar6);
  boost::detail::sp_enable_shared_from_this(&local_208,pMVar6,pMVar6);
                    // try { // try from 004c0134 to 005c0193 has its CatchHandler @ 004c0134
                    // catch() { ... } // from try @ 004c0134 with catch @ 004c0134
                    // catch() { ... } // from try @ 004c0198 with catch @ 004c0134
                    // catch() { ... } // from try @ 004c0278 with catch @ 004c0134
                    // catch() { ... } // from try @ 004c03f8 with catch @ 004c0134
  Map::LoadFromProtobufMessage(local_208,aMStack_a8);
  FUN_00666bb8(local_1d8,"gamedata",auStack_1f8);
  FUN_00666bb8(&local_1e8,"gdata",auStack_218);
  PathForResourceOfType((string *)local_1d8,(string *)&local_1e8);
  if (local_1e8 + -0x18 != (GameData *)&DAT_007fd2e0) {
    pGVar7 = local_1e8 + -8;
    do {
      iVar2 = *(int *)pGVar7;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar4) {
        *(int *)pGVar7 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_1e8 + -0x18);
                    // try { // try from 004c058c to 005c0593 has its CatchHandler @ 004c059c
    }
  }
  if ((undefined8 *)(local_1d8[0] + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_1d8[0] + -8);
    do {
      iVar2 = *piVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar4) {
        *piVar10 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 004c058c with catch @ 004c059c
                    // catch() { ... } // from try @ 004c0624 with catch @ 004c05a0
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_1d8[0] + -0x18));
    }
  }
                    // try { // try from 004c0194 to 005c0197 has its CatchHandler @ 004c0404
                    // try { // try from 004c0198 to 005c024f has its CatchHandler @ 004c0134
  Proto::GameData::GameData((GameData *)local_1d8);
  LoadProtobufMessageFromFile((MessageLite *)local_1d8,(string *)&local_210);
  pGVar7 = operator_new(0xe8);
  memset(pGVar7,0,0xe8);
  *(GameData **)(pGVar7 + 0x18) = pGVar7 + 8;
  *(GameData **)(pGVar7 + 0x20) = pGVar7 + 8;
  pGVar8 = pGVar7 + 0x60;
  *(undefined8 *)(pGVar7 + 0x68) = 0;
  *(undefined8 *)pGVar8 = 0;
  *(undefined8 *)(pGVar7 + 0x80) = 0;
  *(undefined8 *)(pGVar7 + 0x78) = 0;
  *(GameData **)(pGVar7 + 0x70) = pGVar8;
  *(GameData **)(pGVar7 + 0x78) = pGVar8;
  *(undefined8 *)(pGVar7 + 0x50) = 0;
  *(undefined8 *)(pGVar7 + 0x48) = 0;
  *(undefined8 *)(pGVar7 + 0x40) = 0;
  *(undefined8 *)(pGVar7 + 0x38) = 0;
  *(undefined8 *)(pGVar7 + 0x30) = 0;
  *(undefined8 *)(pGVar7 + 0x90) = 0;
  *(undefined8 *)(pGVar7 + 0x88) = 0;
  *(undefined8 *)(pGVar7 + 0x98) = 0;
  pGVar8 = pGVar7 + 0xa8;
  *(undefined8 *)(pGVar7 + 0xb0) = 0;
  *(undefined8 *)pGVar8 = 0;
  *(undefined8 *)(pGVar7 + 0xc0) = 0;
  *(undefined8 *)(pGVar7 + 0xb8) = 0;
  *(GameData **)(pGVar7 + 0xb8) = pGVar8;
  *(GameData **)(pGVar7 + 0xc0) = pGVar8;
  *(undefined8 *)(pGVar7 + 200) = 0;
  *(undefined8 *)(pGVar7 + 0xd0) = 0;
  *(undefined8 *)(pGVar7 + 0xd8) = 0;
  *(undefined8 *)(pGVar7 + 0xe0) = 0;
  local_1e8 = pGVar7;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_1e0,pGVar7);
  boost::detail::sp_enable_shared_from_this(&local_1e8,pGVar7,pGVar7);
  pGVar7 = *(GameData **)(this + 0x70);
  plVar11 = *(long **)(this + 0x78);
  *(GameData **)(this + 0x70) = local_1e8;
  *(long **)(this + 0x78) = local_1e0;
  local_1e8 = pGVar7;
  local_1e0 = plVar11;
                    // try { // try from 004c0250 to 005c0277 has its CatchHandler @ 004c03ac
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
                    // try { // try from 004c0278 to 005c03a7 has its CatchHandler @ 004c0134
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  psVar1 = (shared_ptr *)(this + 0x70);
  lVar9 = *(long *)psVar1;
  if (local_200 != (long *)0x0) {
    local_200[1] = local_200[1] + 1;
  }
  plVar11 = *(long **)(lVar9 + 0x50);
  *(Map **)(lVar9 + 0x48) = local_208;
  *(long **)(lVar9 + 0x50) = local_200;
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  GameData::LoadFromProtobufMessage(*(GameData **)psVar1,(GameData *)local_1d8);
  this_00 = operator_new(0x1d0);
  GameState::GameState(this_00,psVar1);
  local_1e8 = (GameData *)this_00;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_1e0,this_00);
  boost::detail::sp_enable_shared_from_this(&local_1e8,this_00,this_00);
  pGVar7 = *(GameData **)(this + 0x80);
  plVar11 = *(long **)(this + 0x88);
  *(GameData **)(this + 0x80) = local_1e8;
  *(long **)(this + 0x88) = local_1e0;
  local_1e8 = pGVar7;
  local_1e0 = plVar11;
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  GameState::LoadFromProtobufMessage(*(GameState **)(this + 0x80),param_1);
                    // try { // try from 004c03a8 to 005c03ab has its CatchHandler @ 004c0404
  Proto::GameData::~GameData((GameData *)local_1d8);
                    // catch() { ... } // from try @ 004c0250 with catch @ 004c03ac
  plVar11 = local_200;
  if ((undefined8 *)(local_210 + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_210 + -8);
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
      operator_delete((undefined8 *)(local_210 + -0x18));
      plVar11 = local_200;
    }
  }
                    // try { // try from 004c03d0 to 005c03f7 has its CatchHandler @ 004c0400
  if ((plVar11 != (long *)0x0) && (lVar9 = plVar11[1], plVar11[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar9 = plVar11[2];
    plVar11[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 004c03f8 to 005c0417 has its CatchHandler @ 004c0134
                    // catch() { ... } // from try @ 004c03d0 with catch @ 004c0400
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
                    // catch() { ... } // from try @ 004c0194 with catch @ 004c0404
                    // catch() { ... } // from try @ 004c03a8 with catch @ 004c0404
  Proto::Map::~Map(aMStack_a8);
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 004c05d8 to 005c05db has its CatchHandler @ 004c0608
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004c09e8)


// Caver::PlayerProfile::SaveToProtobufMessage(Caver::Proto::PlayerProfile*)
// source: libswordigo_v1.4.12.so.c:380082-380350 (impl)
// address: 0x002a5fd9
void __thiscall
Caver::PlayerProfile::SaveToProtobufMessage(PlayerProfile *this,PlayerProfile *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  DateTime *this_00;
  GameState *pGVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  PlayerProfile *pPVar11;
  GameState *this_01;
  PlayerProfile_Counter *this_02;
  undefined4 uVar12;
  long local_78 [2];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004c0f30 to 005c10c7 has its CatchHandler @ 004c0f30
                    // catch() { ... } // from try @ 004c0f30 with catch @ 004c0f30
                    // catch() { ... } // from try @ 004c1100 with catch @ 004c0f30
                    // catch() { ... } // from try @ 004c139c with catch @ 004c0f30
                    // catch() { ... } // from try @ 004c14d8 with catch @ 004c0f30
                    // catch() { ... } // from try @ 004c1534 with catch @ 004c0f30
  if (*(long *)(this + 0x80) == 0) goto LAB_004c13b0;
  uVar10 = DateTime::Now();
  *(undefined8 *)(this + 0x28) = uVar10;
  puVar5 = *(undefined8 **)(param_1 + 0xa0);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x2000;
  if (puVar5 == &Proto::PlayerProfile::_default_identifier_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0xa0) = puVar5;
  }
  FUN_0066a6a8(puVar5,this + 0x18);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 1;
  if (puVar5 == &Proto::PlayerProfile::_default_name_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x10) = puVar5;
  }
  FUN_0066a6a8(puVar5,this + 0x20);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 2;
  if (*(long *)(param_1 + 0x18) == 0) {
    this_00 = operator_new(0x20);
    Proto::DateTime::DateTime(this_00);
    *(DateTime **)(param_1 + 0x18) = this_00;
  }
  DateTime::SaveToProtobufMessage((DateTime *)(this + 0x28));
  currentLevelTitle();
  puVar5 = *(undefined8 **)(param_1 + 0x20);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 4;
  if (puVar5 == &Proto::PlayerProfile::_default_current_level_title_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x20) = puVar5;
  }
  FUN_0066a6a8(puVar5,local_78);
  if ((undefined8 *)(local_78[0] + -0x18) == &DAT_007fd2e0) {
LAB_004c1078:
    pGVar6 = *(GameState **)(this + 0x80);
    if (pGVar6 == (GameState *)0x0) goto LAB_004c10f0;
LAB_004c1080:
    uVar12 = *(undefined4 *)(pGVar6 + 0xb8);
    *(undefined4 *)(this + 0x38) = uVar12;
    *(undefined4 *)(param_1 + 0x28) = uVar12;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 8;
    uVar12 = GameState::PercentCompleted(pGVar6);
    *(undefined4 *)(this + 0x3c) = uVar12;
    uVar7 = *(uint *)(param_1 + 0xa8);
  }
  else {
    piVar9 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 004c10c8 to 005c10cb has its CatchHandler @ 004c153c
    if (0 < iVar1) goto LAB_004c1078;
    operator_delete((undefined8 *)(local_78[0] + -0x18));
    pGVar6 = *(GameState **)(this + 0x80);
    if (pGVar6 != (GameState *)0x0) goto LAB_004c1080;
LAB_004c10f0:
    uVar12 = *(undefined4 *)(this + 0x38);
    uVar7 = *(uint *)(param_1 + 0xa8) | 8;
                    // try { // try from 004c10fc to 005c10ff has its CatchHandler @ 004c14d8
    *(uint *)(param_1 + 0xa8) = uVar7;
                    // try { // try from 004c1100 to 005c11ab has its CatchHandler @ 004c0f30
    *(undefined4 *)(param_1 + 0x28) = uVar12;
    uVar12 = *(undefined4 *)(this + 0x3c);
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar12;
  uVar10 = *(undefined8 *)(this + 0x40);
  *(uint *)(param_1 + 0xa8) = uVar7 | 0x30;
  *(undefined8 *)(param_1 + 0x30) = uVar10;
  equippedWeaponName();
  puVar5 = *(undefined8 **)(param_1 + 0x40);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x80;
  if (puVar5 == &Proto::PlayerProfile::_default_equipped_weapon_name_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x40) = puVar5;
  }
  FUN_0066a6a8(puVar5,local_78);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  equippedArmorName();
  puVar5 = *(undefined8 **)(param_1 + 0x48);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x100;
  if (puVar5 == &Proto::PlayerProfile::_default_equipped_armor_name_) {
    puVar5 = operator_new(8);
                    // try { // try from 004c11ac to 005c139b has its CatchHandler @ 004c14dc
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x48) = puVar5;
  }
  FUN_0066a6a8(puVar5,local_78);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  weaponTrinketName();
  puVar5 = *(undefined8 **)(param_1 + 0x50);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x200;
  if (puVar5 == &Proto::PlayerProfile::_default_weapon_trinket_name_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x50) = puVar5;
  }
  FUN_0066a6a8(puVar5,local_78);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_78[0] + -8);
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
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  armorTrinketName();
  puVar5 = *(undefined8 **)(param_1 + 0x58);
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x400;
  if (puVar5 == &Proto::PlayerProfile::_default_armor_trinket_name_) {
    puVar5 = operator_new(8);
    *puVar5 = &DAT_007fd2f8;
    *(undefined8 **)(param_1 + 0x58) = puVar5;
  }
  FUN_0066a6a8(puVar5,local_78);
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar3) {
        *piVar9 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 004c11ac with catch @ 004c14dc
                    // catch() { ... } // from try @ 004c14d0 with catch @ 004c14dc
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  pPVar11 = *(PlayerProfile **)(this + 0xa8);
  if (this + 0x98 != pPVar11) {
    do {
      iVar1 = *(int *)(param_1 + 0x68);
      iVar8 = *(int *)(param_1 + 0x6c);
      if (iVar1 < iVar8) {
        *(int *)(param_1 + 0x68) = iVar1 + 1;
        this_02 = *(PlayerProfile_Counter **)(*(long *)(param_1 + 0x60) + (long)iVar1 * 8);
      }
      else {
        if (iVar8 == *(int *)(param_1 + 0x70)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(param_1 + 0x60),iVar8 + 1);
          iVar8 = *(int *)(param_1 + 0x6c);
        }
        *(int *)(param_1 + 0x6c) = iVar8 + 1;
        this_02 = operator_new(0x20);
        Proto::PlayerProfile_Counter::PlayerProfile_Counter(this_02);
        iVar1 = *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x68) = iVar1 + 1;
        *(PlayerProfile_Counter **)(*(long *)(param_1 + 0x60) + (long)iVar1 * 8) = this_02;
      }
      puVar5 = *(undefined8 **)(this_02 + 0x10);
      *(uint *)(this_02 + 0x1c) = *(uint *)(this_02 + 0x1c) | 1;
      if (puVar5 == &Proto::PlayerProfile_Counter::_default_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this_02 + 0x10) = puVar5;
      }
      FUN_0066a6a8(puVar5,pPVar11 + 0x20);
      *(undefined4 *)(this_02 + 0x18) = *(undefined4 *)(pPVar11 + 0x28);
      *(uint *)(this_02 + 0x1c) = *(uint *)(this_02 + 0x1c) | 2;
      pPVar11 = (PlayerProfile *)FUN_0064c6a0(pPVar11);
    } while (this + 0x98 != pPVar11);
  }
  uVar7 = *(uint *)(param_1 + 0xa8);
  if (this[0xc0] != (PlayerProfile)0x0) {
    uVar7 = uVar7 | 0x1000;
    *(uint *)(param_1 + 0xa8) = uVar7;
    param_1[0x98] = (PlayerProfile)0x1;
  }
  this_01 = *(GameState **)(param_1 + 0x38);
  pGVar6 = *(GameState **)(this + 0x80);
  *(uint *)(param_1 + 0xa8) = uVar7 | 0x40;
  if (this_01 == (GameState *)0x0) {
    this_01 = operator_new(0x120);
                    // try { // try from 004c139c to 005c14cf has its CatchHandler @ 004c0f30
    Proto::GameState::GameState(this_01);
    *(GameState **)(param_1 + 0x38) = this_01;
  }
  GameState::SaveToProtobufMessage(pGVar6,this_01);
LAB_004c13b0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::PlayerProfile::Filename()



// Caver::PlayerProfile::LoadFromProtobufMessage(Caver::Proto::PlayerProfile const&, bool)
// source: libswordigo_v1.4.12.so.c:380372-380419 (impl)
// address: 0x002a6405
void __thiscall
Caver::PlayerProfile::LoadFromProtobufMessage
          (PlayerProfile *this,PlayerProfile *param_1,bool param_2)

{
  PlayerProfile *pPVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  
  FUN_0066a6a8(this + 0x20,*(undefined8 *)(param_1 + 0x10));
  if (((byte)param_1[0xa8] >> 1 & 1) != 0) {
    pPVar1 = Proto::PlayerProfile::default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pPVar1 = param_1;
    }
    DateTime::LoadFromProtobufMessage((DateTime *)(this + 0x28),*(DateTime **)(pPVar1 + 0x18));
  }
  FUN_0066a6a8(this + 0x30,*(undefined8 *)(param_1 + 0x20));
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_1 + 0x30);
  FUN_0066a6a8(this + 0x48,*(undefined8 *)(param_1 + 0x40));
  FUN_0066a6a8(this + 0x50,*(undefined8 *)(param_1 + 0x48));
  FUN_0066a6a8(this + 0x58,*(undefined8 *)(param_1 + 0x50));
  FUN_0066a6a8(this + 0x60,*(undefined8 *)(param_1 + 0x58));
  if (0 < *(int *)(param_1 + 0x68)) {
    lVar5 = 0;
    do {
      lVar4 = *(long *)(*(long *)(param_1 + 0x60) + lVar5 * 8);
      uVar2 = *(undefined4 *)(lVar4 + 0x18);
      puVar3 = (undefined4 *)
               std::map<>::operator[]((map<> *)(this + 0x90),*(string **)(lVar4 + 0x10));
      *puVar3 = uVar2;
      lVar5 = lVar5 + 1;
    } while (lVar5 < *(int *)(param_1 + 0x68));
  }
  this[0xc0] = *(PlayerProfile *)(param_1 + 0x98);
  if (param_2) {
    pPVar1 = Proto::PlayerProfile::default_instance_;
    if (*(long *)(param_1 + 0x38) != 0) {
      pPVar1 = param_1;
    }
    LoadGameStateFromProtobufMessage(this,*(GameState **)(pPVar1 + 0x38));
  }
  this[0x68] = (PlayerProfile)0x1;
  return;
}


