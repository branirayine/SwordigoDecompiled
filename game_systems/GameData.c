// Caver::GameData::AddSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:367523-367542 (impl)
// address: 0x0029e6a5
void __thiscall Caver::GameData::AddSkill(GameData *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = *(undefined8 **)(this + 0x38);
  if (puVar1 != *(undefined8 **)(this + 0x40)) {
    *puVar1 = *(undefined8 *)param_1;
    lVar2 = *(long *)(param_1 + 8);
    puVar1[1] = lVar2;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
    *(undefined8 **)(this + 0x38) = puVar1 + 2;
    return;
  }
  std::vector<>::_M_insert_aux((vector<> *)(this + 0x30),puVar1,param_1);
  return;
}


// Caver::GameData::AddQuest(boost::shared_ptr<Caver::Quest> const&)
// source: libswordigo_v1.4.12.so.c:367549-367620 (impl)
// address: 0x0029e6ad
void __thiscall Caver::GameData::AddQuest(GameData *this,shared_ptr *param_1)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined4 *puVar8;
  int *piVar9;
  long *plVar10;
  long local_48 [2];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  FUN_0066a528(local_48,*(long *)param_1 + 8);
  puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x58),(string *)local_48);
  uVar2 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar10 = (long *)puVar6[1];
  *puVar6 = uVar2;
  puVar6[1] = lVar7;
  if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar7 = plVar10[2];
    plVar10[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar9 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  puVar8 = *(undefined4 **)param_1;
  puVar6 = *(undefined8 **)(this + 0x90);
  *puVar8 = (int)((ulong)((long)puVar6 - *(long *)(this + 0x88)) >> 4);
  if (*(undefined8 **)(this + 0x98) == puVar6) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x88),puVar6,param_1);
  }
  else {
    *puVar6 = puVar8;
    lVar7 = *(long *)(param_1 + 8);
    puVar6[1] = lVar7;
    if (lVar7 != 0) {
      *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
    }
    *(undefined8 **)(this + 0x90) = puVar6 + 2;
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GameData::SkillForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:368052-368125 (impl)
void Caver::GameData::SkillForName(string *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  void *pvVar6;
  bool bVar7;
  int iVar8;
  undefined8 *in_x1;
  undefined8 *in_x8;
  int *piVar9;
  long lVar10;
  size_t *psVar11;
  void *local_78 [2];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  puVar1 = *(undefined8 **)(param_1 + 0x30);
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  do {
    if (puVar1 == puVar2) {
      *in_x8 = 0;
      in_x8[1] = 0;
LAB_004b0d3c:
      if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail();
      }
      return;
    }
    FUN_0066a528(local_78,*puVar1);
    pvVar6 = local_78[0];
    psVar11 = (size_t *)((long)local_78[0] + -0x18);
    if (*psVar11 == *(size_t *)((long)*in_x1 + -0x18)) {
      iVar8 = memcmp(local_78[0],(void *)*in_x1,*psVar11);
      bVar7 = iVar8 == 0;
      if (psVar11 != &DAT_007fd2e0) goto LAB_004b0cd4;
LAB_004b0cc0:
      if (bVar7) {
LAB_004b0d14:
        *in_x8 = *puVar1;
        lVar10 = puVar1[1];
        in_x8[1] = lVar10;
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        goto LAB_004b0d3c;
      }
    }
    else {
      bVar7 = false;
      if (psVar11 == &DAT_007fd2e0) goto LAB_004b0cc0;
LAB_004b0cd4:
      piVar9 = (int *)((long)pvVar6 + -8);
      do {
        iVar8 = *piVar9;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar4) {
          *piVar9 = iVar8 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar8) goto LAB_004b0cc0;
      operator_delete(psVar11);
      if (bVar7) goto LAB_004b0d14;
    }
    puVar1 = puVar1 + 2;
  } while( true );
}


// Caver::GameData::QuestForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:368131-368153 (impl)
void Caver::GameData::QuestForName(string *param_1)

{
  string *psVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  psVar1 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x58),in_x1);
  if (param_1 + 0x60 == psVar1) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = *(undefined8 *)(psVar1 + 0x28);
    lVar2 = *(long *)(psVar1 + 0x30);
    in_x8[1] = lVar2;
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
  }
  return;
}


