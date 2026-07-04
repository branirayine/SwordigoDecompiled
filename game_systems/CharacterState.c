// Caver::CharacterState::HasSkillWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:365567-365641 (impl)
void __thiscall Caver::CharacterState::HasSkillWithName(CharacterState *this,string *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  void *pvVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  int *piVar10;
  size_t *psVar11;
  void *local_78 [2];
  long local_68;
  
                    // try { // try from 004ad3b4 to 005ad3cb has its CatchHandler @ 004ad490
                    // try { // try from 004ad3cc to 005ad58f has its CatchHandler @ 004ad2b8
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  puVar1 = *(undefined8 **)(this + 0x40);
  puVar2 = *(undefined8 **)(this + 0x48);
  do {
    if (puVar1 == puVar2) {
      uVar9 = 0;
LAB_004ad4a8:
      if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004ad370 with catch @ 004ad4d8
        __stack_chk_fail(uVar9);
      }
                    // catch() { ... } // from try @ 004ad3a0 with catch @ 004ad4c8
      return;
    }
    FUN_0066a528(local_78,*puVar1);
    pvVar6 = local_78[0];
    psVar11 = (size_t *)((long)local_78[0] + -0x18);
    if (*psVar11 == *(size_t *)((long)*(void **)param_1 + -0x18)) {
      iVar8 = memcmp(local_78[0],*(void **)param_1,*psVar11);
      bVar7 = iVar8 == 0;
      if (psVar11 != &DAT_007fd2e0) goto LAB_004ad45c;
LAB_004ad448:
      if (bVar7) {
LAB_004ad49c:
        uVar9 = 1;
        goto LAB_004ad4a8;
      }
    }
    else {
      bVar7 = false;
      if (psVar11 == &DAT_007fd2e0) goto LAB_004ad448;
LAB_004ad45c:
      piVar10 = (int *)((long)pvVar6 + -8);
      do {
        iVar8 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar8) goto LAB_004ad448;
                    // catch() { ... } // from try @ 004ad3b4 with catch @ 004ad490
      operator_delete(psVar11);
      if (bVar7) goto LAB_004ad49c;
    }
    puVar1 = puVar1 + 2;
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x004ad5b4)


// Caver::CharacterState::AddSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:365645-365755 (impl)
// address: 0x0029d389
void __thiscall Caver::CharacterState::AddSkill(CharacterState *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  void *pvVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  int *piVar10;
  long lVar11;
  size_t *psVar12;
  void *local_80;
  void *apvStack_78 [2];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(&local_80,*(undefined8 *)param_1);
  puVar1 = *(undefined8 **)(this + 0x40);
  puVar2 = *(undefined8 **)(this + 0x48);
  do {
    if (puVar1 == puVar2) {
      bVar7 = false;
LAB_004ad5e4:
      if ((undefined8 *)((long)local_80 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)((long)local_80 + -8);
        do {
          iVar8 = *piVar10;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar8 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar8 < 1) {
          operator_delete((undefined8 *)((long)local_80 + -0x18));
        }
      }
      if (bVar7) {
        uVar9 = 0;
      }
      else {
        puVar1 = *(undefined8 **)(this + 0x48);
        if (puVar1 == *(undefined8 **)(this + 0x50)) {
          std::vector<>::_M_insert_aux((vector<> *)(this + 0x40),puVar1,param_1);
        }
        else {
          *puVar1 = *(undefined8 *)param_1;
          lVar11 = *(long *)(param_1 + 8);
          puVar1[1] = lVar11;
          if (lVar11 != 0) {
            *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
          }
          *(undefined8 **)(this + 0x48) = puVar1 + 2;
        }
        uVar9 = 1;
      }
      if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar9);
      }
      return;
    }
    FUN_0066a528(apvStack_78,*puVar1);
    pvVar6 = apvStack_78[0];
                    // catch() { ... } // from try @ 004ad35c with catch @ 004ad54c
    psVar12 = (size_t *)((long)apvStack_78[0] + -0x18);
    if (*psVar12 == *(size_t *)((long)local_80 + -0x18)) {
      iVar8 = memcmp(apvStack_78[0],local_80,*psVar12);
      bVar7 = iVar8 == 0;
      if (psVar12 != &DAT_007fd2e0) goto LAB_004ad598;
LAB_004ad584:
      if (bVar7) {
LAB_004ad5d8:
        bVar7 = true;
        goto LAB_004ad5e4;
      }
    }
    else {
      bVar7 = false;
      if (psVar12 == &DAT_007fd2e0) goto LAB_004ad584;
LAB_004ad598:
      piVar10 = (int *)((long)pvVar6 + -8);
      do {
        iVar8 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar8) goto LAB_004ad584;
                    // try { // try from 004ad5c8 to 005ad5d3 has its CatchHandler @ 004ad2b8
                    // catch() { ... } // from try @ 004ad590 with catch @ 004ad5d0
      operator_delete(psVar12);
      if (bVar7) goto LAB_004ad5d8;
    }
    puVar1 = puVar1 + 2;
                    // try { // try from 004ad590 to 005ad5c7 has its CatchHandler @ 004ad5d0
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x004ad7c0)


