// Caver::GameState::LoadFromProtobufMessage(Caver::Proto::GameState const&)
// source: libswordigo_v1.4.12.so.c:372322-372620 (impl)
// address: 0x002a12a1
void __thiscall Caver::GameState::LoadFromProtobufMessage(GameState *this,GameState *param_1)

{
  GameState *pGVar1;
  int iVar2;
  string *psVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  LevelState *this_00;
  undefined8 *puVar8;
  QuestState *this_01;
  QuestText *pQVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long local_88;
  LevelState *local_80;
  long *local_78 [2];
  long local_68;
  
                    // try { // try from 004b62bc to 005b632f has its CatchHandler @ 004b60b8
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  pGVar1 = Proto::GameState::default_instance_;
  if (*(long *)(param_1 + 0x10) != 0) {
    pGVar1 = param_1;
  }
  CharacterState::LoadFromProtobufMessage
            ((CharacterState *)(this + 0x10),*(CharacterState **)(pGVar1 + 0x10));
                    // catch() { ... } // from try @ 004b615c with catch @ 004b630c
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar14 = 0;
                    // try { // try from 004b6330 to 005b63a7 has its CatchHandler @ 004b63b0
    do {
      this_00 = operator_new(0x48);
      LevelState::LevelState(this_00);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,this_00);
      LevelState::LoadFromProtobufMessage
                (local_80,*(LevelState **)(*(long *)(param_1 + 0x18) + lVar14 * 8));
                    // try { // try from 004b63a8 to 005b63b3 has its CatchHandler @ 004b60b8
      FUN_0066a528(&local_88,local_80);
                    // catch() { ... } // from try @ 004b6330 with catch @ 004b63b0
      puVar8 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 200),(string *)&local_88);
      if (local_78[0] != (long *)0x0) {
        local_78[0][1] = local_78[0][1] + 1;
      }
      plVar12 = (long *)puVar8[1];
      *puVar8 = local_80;
      puVar8[1] = local_78[0];
      if ((plVar12 != (long *)0x0) &&
         (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6434 with catch @ 004b63f0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6460 with catch @ 004b63f0
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      plVar12 = local_78[0];
                    // try { // try from 004b6428 to 005b642b has its CatchHandler @ 004b644c
      if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
        piVar11 = (int *)(local_88 + -8);
        do {
          iVar2 = *piVar11;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar6) {
            *piVar11 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
                    // catch() { ... } // from try @ 004b62ac with catch @ 004b635c
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_88 + -0x18));
          plVar12 = local_78[0];
        }
      }
      local_78[0] = plVar12;
                    // try { // try from 004b6434 to 005b6453 has its CatchHandler @ 004b63f0
      if ((plVar12 != (long *)0x0) &&
         (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6430 with catch @ 004b6444
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6428 with catch @ 004b644c
        (**(code **)(*plVar12 + 0x10))(plVar12);
                    // try { // try from 004b6454 to 005b645f has its CatchHandler @ 004b6468
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
                    // try { // try from 004b6460 to 005b646b has its CatchHandler @ 004b63f0
        if (lVar10 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6454 with catch @ 004b6468
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b64ec with catch @ 004b646c
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x88)) {
                    // try { // try from 004b64a4 to 005b64a7 has its CatchHandler @ 004b64d8
    lVar14 = 0;
                    // try { // try from 004b64ac to 005b64af has its CatchHandler @ 004b64d0
                    // try { // try from 004b64b0 to 005b64b7 has its CatchHandler @ 004b64c8
    do {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b64e0 with catch @ 004b64fc
      this_01 = operator_new(0x10);
      QuestState::QuestState(this_01);
      local_80 = (LevelState *)this_01;
      boost::detail::shared_count::shared_count<>((shared_count *)local_78,this_01);
      boost::detail::sp_enable_shared_from_this(&local_80,this_01,this_01);
      QuestState::LoadFromProtobufMessage
                ((QuestState *)local_80,*(QuestState **)(*(long *)(param_1 + 0x80) + lVar14 * 8));
      FUN_0066a528(&local_88,local_80);
      puVar8 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0xf8),(string *)&local_88);
      if (local_78[0] != (long *)0x0) {
        local_78[0][1] = local_78[0][1] + 1;
      }
      plVar12 = (long *)puVar8[1];
      *puVar8 = local_80;
      puVar8[1] = local_78[0];
      if ((plVar12 != (long *)0x0) &&
         (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      plVar12 = local_78[0];
      if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
        piVar11 = (int *)(local_88 + -8);
        do {
          iVar2 = *piVar11;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar6) {
            *piVar11 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b64b0 with catch @ 004b64c8
        } while (cVar5 != '\0');
                    // try { // try from 004b64e0 to 005b64eb has its CatchHandler @ 004b64fc
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_88 + -0x18));
          plVar12 = local_78[0];
                    // try { // try from 004b64ec to 005b64ff has its CatchHandler @ 004b646c
        }
      }
      local_78[0] = plVar12;
      if ((plVar12 != (long *)0x0) &&
         (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < *(int *)(param_1 + 0x88));
  }
                    // catch() { ... } // from try @ 004b664c with catch @ 004b661c
  pGVar1 = Proto::GameState::default_instance_;
  if (*(long *)(param_1 + 0xb8) != 0) {
    pGVar1 = param_1;
  }
  StateProperties::LoadFromProtobufMessage
            ((StateProperties *)(this + 0x128),*(StateProperties **)(pGVar1 + 0xb8));
                    // try { // try from 004b6638 to 005b664b has its CatchHandler @ 004b6670
  FUN_0066a6a8(this + 0x158,*(undefined8 *)(param_1 + 0x50));
  FUN_0066a6a8(this + 0x160,*(undefined8 *)(param_1 + 0x58));
                    // try { // try from 004b664c to 005b6673 has its CatchHandler @ 004b661c
  FUN_0066a6a8(this + 0x168,*(undefined8 *)(param_1 + 0x60));
  lVar14 = *(long *)(*(long *)this + 0x48);
  plVar12 = *(long **)(*(long *)this + 0x50);
  if (plVar12 != (long *)0x0) {
    plVar12[1] = plVar12[1] + 1;
  }
                    // catch() { ... } // from try @ 004b6638 with catch @ 004b6670
  if (lVar14 != 0) {
    uVar4 = *(uint *)(param_1 + 0x11c);
    if ((plVar12 != (long *)0x0) &&
       (lVar14 = plVar12[1], plVar12[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar14 = plVar12[2];
      plVar12[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar12 + 0x18))(plVar12);
      }
    }
    if ((uVar4 >> 5 & 1) == 0) goto LAB_004b67d0;
    psVar3 = *(string **)(*(long *)this + 0x48);
    plVar12 = *(long **)(*(long *)this + 0x50);
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    Map::NodeForName(psVar3);
    if (local_78[0] != (long *)0x0) {
      local_78[0][1] = local_78[0][1] + 1;
    }
    plVar13 = *(long **)(this + 0x178);
    *(LevelState **)(this + 0x170) = local_80;
    *(long **)(this + 0x178) = local_78[0];
    if ((plVar13 != (long *)0x0) &&
       (lVar14 = plVar13[1], plVar13[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar14 = plVar13[2];
      plVar13[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    plVar13 = local_78[0];
    if ((local_78[0] != (long *)0x0) &&
       (lVar14 = local_78[0][1], local_78[0][1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*local_78[0] + 0x10))(local_78[0]);
      lVar14 = plVar13[2];
      plVar13[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
  }
  if ((plVar12 != (long *)0x0) && (lVar14 = plVar12[1], plVar12[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar14 = plVar12[2];
    plVar12[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
LAB_004b67d0:
  FUN_0066a6a8(this + 0x180,*(undefined8 *)(param_1 + 0x70));
  FUN_0066a6a8(this + 0x188,*(undefined8 *)(param_1 + 0x78));
  FUN_0066a6a8(this + 400,*(undefined8 *)(param_1 + 0xc0));
  this[0x198] = *(GameState *)(param_1 + 200);
  this[0x199] = *(GameState *)(param_1 + 0xc9);
  FUN_0066a6a8(this + 0x1a0,*(undefined8 *)(param_1 + 0xd0));
  FUN_0066a6a8(this + 0x1a8,*(undefined8 *)(param_1 + 0xd8));
  if (0 < *(int *)(param_1 + 0xe8)) {
    lVar14 = 0;
    do {
      pQVar9 = operator_new(0x20);
      *(undefined8 *)(pQVar9 + 0x10) = 0;
      *(undefined8 *)(pQVar9 + 0x18) = 0;
      *(undefined1 **)pQVar9 = &DAT_007fd2f8;
      *(undefined8 *)(pQVar9 + 8) = 0;
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,pQVar9);
      QuestText::LoadFromProtobufMessage
                ((QuestText *)local_80,*(QuestText **)(*(long *)(param_1 + 0xe0) + lVar14 * 8));
      puVar8 = *(undefined8 **)(this + 0x1b8);
      if (puVar8 == *(undefined8 **)(this + 0x1c0)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x1b0),puVar8,&local_80);
        plVar12 = local_78[0];
      }
      else {
        *puVar8 = local_80;
        puVar8[1] = local_78[0];
        if (local_78[0] != (long *)0x0) {
          local_78[0][1] = local_78[0][1] + 1;
        }
        *(undefined8 **)(this + 0x1b8) = puVar8 + 2;
        plVar12 = local_78[0];
      }
      local_78[0] = plVar12;
      if ((plVar12 != (long *)0x0) &&
         (lVar10 = plVar12[1], plVar12[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar10 = plVar12[2];
        plVar12[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar12 + 0x18))(plVar12);
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 < *(int *)(param_1 + 0xe8));
  }
  this[0x1c8] = *(GameState *)(param_1 + 0x118);
  this[0x1c9] = *(GameState *)(param_1 + 0x119);
  this[0x1ca] = *(GameState *)(param_1 + 0x11a);
  this[0x1cb] = *(GameState *)(param_1 + 0x11b);
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::LevelState>::shared_ptr<Caver::LevelState>(Caver::LevelState*)



