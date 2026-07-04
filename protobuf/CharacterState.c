// Caver::CharacterState::LoadFromProtobufMessage(Caver::Proto::CharacterState const&)
// source: libswordigo_v1.4.12.so.c:364226-364551 (impl)
// address: 0x0029c68d
void __thiscall
Caver::CharacterState::LoadFromProtobufMessage(CharacterState *this,CharacterState *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  long local_a0;
  long *local_98;
  long local_88;
  
                    // try { // try from 004ab188 to 005ab193 has its CatchHandler @ 004ab1ec
                    // try { // try from 004ab194 to 005ab20b has its CatchHandler @ 004ab128
  lVar6 = tpidr_el0;
  local_88 = *(long *)(lVar6 + 0x28);
  uVar2 = *(uint *)(param_1 + 0xcc);
  if ((uVar2 & 1) != 0) {
    *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0xc);
    uVar2 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar2 >> 1 & 1) != 0) {
    *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar2 >> 4 & 1) == 0) {
    iVar12 = *(int *)(this + 0xa8);
  }
  else {
    iVar12 = *(int *)(param_1 + 0x1c);
    *(int *)(this + 0xa8) = iVar12;
  }
  if (iVar12 < 2) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    do {
      iVar5 = iVar12 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ab188 with catch @ 004ab1ec
      fVar16 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,iVar5);
                    // try { // try from 004ab20c to 005ab233 has its CatchHandler @ 004ab23c
      fVar17 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,iVar5);
                    // try { // try from 004ab234 to 005ab23f has its CatchHandler @ 004ab128
      iVar13 = iVar13 + (int)(((float)iVar12 * 8.0 + 24.0) *
                             (float)(int)((float)((iVar12 + 2) * (int)fVar16) / fVar17));
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ab20c with catch @ 004ab23c
      bVar1 = 2 < iVar12;
      iVar12 = iVar5;
    } while (bVar1);
  }
  iVar12 = *(int *)(param_1 + 0x18);
  if (iVar12 < iVar13) {
    if (*(int *)(this + 0xa8) < 2) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      iVar13 = *(int *)(this + 0xa8);
      do {
        iVar5 = iVar13 + -1;
        fVar16 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,iVar5);
                    // try { // try from 004ab2d8 to 005ab5ab has its CatchHandler @ 004ab2d8
                    // catch() { ... } // from try @ 004ab2d8 with catch @ 004ab2d8
                    // catch() { ... } // from try @ 004ab5d8 with catch @ 004ab2d8
                    // catch() { ... } // from try @ 004ab674 with catch @ 004ab2d8
                    // catch() { ... } // from try @ 004ab7f0 with catch @ 004ab2d8
                    // catch() { ... } // from try @ 004ab960 with catch @ 004ab2d8
        fVar17 = (float)GameData::EntityHealthMultiplierAtLevel(*(GameData **)this,iVar5);
        iVar12 = iVar12 + (int)(((float)iVar13 * 8.0 + 24.0) *
                               (float)(int)((float)((iVar13 + 2) * (int)fVar16) / fVar17));
        bVar1 = 2 < iVar13;
        iVar13 = iVar5;
      } while (bVar1);
    }
  }
  *(int *)(this + 0xa4) = iVar12;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar15 = 0;
    do {
      GameData::ItemForName(*(string **)this);
      plVar11 = local_98;
      lVar10 = local_a0;
      if ((local_98 != (long *)0x0) && (local_98[1] == 0)) {
        (**(code **)(*local_98 + 0x10))(local_98);
        lVar9 = plVar11[2];
        plVar11[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
      if (lVar10 != 0) {
        uVar3 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x20) + lVar15 * 8) + 0x18);
        FUN_0066a528(&local_a0,lVar10 + 8);
        plVar7 = (long *)std::map<>::operator[]((map<> *)(this + 0x10),(string *)&local_a0);
        if (plVar11 != (long *)0x0) {
          plVar11[1] = plVar11[1] + 1;
        }
        plVar14 = (long *)plVar7[1];
        *plVar7 = lVar10;
        plVar7[1] = (long)plVar11;
        if ((plVar14 != (long *)0x0) &&
           (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*plVar14 + 0x10))(plVar14);
          lVar10 = plVar14[2];
          plVar14[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar14 + 0x18))(plVar14);
          }
        }
        *(undefined4 *)(plVar7 + 2) = uVar3;
        if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
          piVar8 = (int *)(local_a0 + -8);
          do {
            iVar12 = *piVar8;
            cVar4 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar1) {
              *piVar8 = iVar12 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar12 < 1) {
            operator_delete((undefined8 *)(local_a0 + -0x18));
          }
        }
      }
      if ((plVar11 != (long *)0x0) &&
         (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar10 = plVar11[2];
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 < *(int *)(param_1 + 0x28));
  }
  if (0 < *(int *)(param_1 + 0x70)) {
    lVar15 = 0;
    do {
      GameData::SkillForName(*(string **)this);
      plVar11 = *(long **)(this + 0x48);
      if (plVar11 == *(long **)(this + 0x50)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x40),plVar11,&local_a0);
        plVar11 = local_98;
      }
      else {
        *plVar11 = local_a0;
        plVar11[1] = (long)local_98;
        if (local_98 != (long *)0x0) {
          local_98[1] = local_98[1] + 1;
        }
        *(long **)(this + 0x48) = plVar11 + 2;
        plVar11 = local_98;
      }
      local_98 = plVar11;
      if ((plVar11 != (long *)0x0) &&
         (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar10 = plVar11[2];
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 < *(int *)(param_1 + 0x70));
  }
  if (((byte)param_1[0xcd] >> 1 & 1) != 0) {
                    // try { // try from 004ab5ac to 005ab5d7 has its CatchHandler @ 004ab918
    GameData::SkillForName(*(string **)this);
    if (local_98 != (long *)0x0) {
      local_98[1] = local_98[1] + 1;
    }
    plVar11 = *(long **)(this + 0x60);
    *(long *)(this + 0x58) = local_a0;
    *(long **)(this + 0x60) = local_98;
                    // try { // try from 004ab5d8 to 005ab66b has its CatchHandler @ 004ab2d8
    if ((plVar11 != (long *)0x0) &&
       (lVar15 = plVar11[1], plVar11[1] = lVar15 + -1, lVar15 + -1 == 0)) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar15 = plVar11[2];
      plVar11[2] = lVar15 + -1;
      if (lVar15 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    plVar11 = local_98;
    if ((local_98 != (long *)0x0) &&
       (lVar15 = local_98[1], local_98[1] = lVar15 + -1, lVar15 + -1 == 0)) {
      (**(code **)(*local_98 + 0x10))(local_98);
      lVar15 = plVar11[2];
      plVar11[2] = lVar15 + -1;
      if (lVar15 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
  }
  GameData::ItemForName(*(string **)this);
                    // try { // try from 004ab66c to 005ab673 has its CatchHandler @ 004ab8cc
  if (local_98 != (long *)0x0) {
                    // try { // try from 004ab674 to 005ab7c3 has its CatchHandler @ 004ab2d8
    local_98[1] = local_98[1] + 1;
  }
  plVar11 = *(long **)(this + 0x70);
  *(long *)(this + 0x68) = local_a0;
  *(long **)(this + 0x70) = local_98;
  if ((plVar11 != (long *)0x0) && (lVar15 = plVar11[1], plVar11[1] = lVar15 + -1, lVar15 + -1 == 0))
  {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar15 = plVar11[2];
    plVar11[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  plVar11 = local_98;
  if ((local_98 != (long *)0x0) &&
     (lVar15 = local_98[1], local_98[1] = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*local_98 + 0x10))(local_98);
    lVar15 = plVar11[2];
    plVar11[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  GameData::ItemForName(*(string **)this);
  if (local_98 != (long *)0x0) {
    local_98[1] = local_98[1] + 1;
  }
  plVar11 = *(long **)(this + 0x80);
  *(long *)(this + 0x78) = local_a0;
  *(long **)(this + 0x80) = local_98;
  if ((plVar11 != (long *)0x0) && (lVar15 = plVar11[1], plVar11[1] = lVar15 + -1, lVar15 + -1 == 0))
  {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar15 = plVar11[2];
    plVar11[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  plVar11 = local_98;
  if ((local_98 != (long *)0x0) &&
     (lVar15 = local_98[1], local_98[1] = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*local_98 + 0x10))(local_98);
    lVar15 = plVar11[2];
    plVar11[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
                    // try { // try from 004ab7c4 to 005ab7cb has its CatchHandler @ 004ab880
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  GameData::ItemForName(*(string **)this);
  if (local_98 != (long *)0x0) {
                    // try { // try from 004ab7e4 to 005ab7ef has its CatchHandler @ 004ab834
    local_98[1] = local_98[1] + 1;
  }
  plVar11 = *(long **)(this + 0x90);
                    // try { // try from 004ab7f0 to 005ab853 has its CatchHandler @ 004ab2d8
  *(long *)(this + 0x88) = local_a0;
  *(long **)(this + 0x90) = local_98;
  if ((plVar11 != (long *)0x0) && (lVar15 = plVar11[1], plVar11[1] = lVar15 + -1, lVar15 + -1 == 0))
  {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar15 = plVar11[2];
    plVar11[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
                    // catch() { ... } // from try @ 004ab7e4 with catch @ 004ab834
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if ((local_98 != (long *)0x0) &&
     (lVar15 = local_98[1], local_98[1] = lVar15 + -1, lVar15 + -1 == 0)) {
                    // try { // try from 004ab854 to 005ab95f has its CatchHandler @ 004ab968
    (**(code **)(*local_98 + 0x10))(local_98);
    lVar15 = local_98[2];
    local_98[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*local_98 + 0x18))(local_98);
    }
  }
                    // catch() { ... } // from try @ 004ab7c4 with catch @ 004ab880
  uVar2 = *(uint *)(param_1 + 0xcc);
  if ((uVar2 >> 0xd & 1) != 0) {
    *(undefined4 *)(this + 0xac) = *(undefined4 *)(param_1 + 0xc0);
    uVar2 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar2 >> 0xe & 1) != 0) {
    *(undefined4 *)(this + 0xb0) = *(undefined4 *)(param_1 + 0xc4);
    uVar2 = *(uint *)(param_1 + 0xcc);
  }
  if ((uVar2 >> 0xf & 1) != 0) {
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)(param_1 + 200);
  }
  if (*(long *)(lVar6 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 004ab66c with catch @ 004ab8cc
  return;
}



// Caver::CharacterState::ExperiencePointsRequiredForLevel(int)



