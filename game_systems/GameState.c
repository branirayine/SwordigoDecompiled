// Caver::GameState::StateForQuestWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:373376-373390 (impl)
undefined8 __thiscall Caver::GameState::StateForQuestWithName(GameState *this,string *param_1)

{
  GameState *pGVar1;
  undefined8 uVar2;
  
  pGVar1 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0xf8),param_1);
  if (this + 0x100 == pGVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(pGVar1 + 0x28);
  }
  return uVar2;
}


// Caver::GameState::AddStateForQuestWithName(std::string const&)
// source: libswordigo_v1.4.12.so.c:373397-373586 (impl)
QuestState * __thiscall Caver::GameState::AddStateForQuestWithName(GameState *this,string *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GameState *pGVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  QuestState *pQVar9;
  long *plVar10;
  long local_58;
  QuestState *local_50;
  long *aplStack_48 [2];
  long local_38;
  
                    // try { // try from 004b7ec8 to 005b7eef has its CatchHandler @ 004b7f88
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pGVar5 = (GameState *)std::_Rb_tree<>::find((_Rb_tree<> *)(this + 0xf8),param_1);
  if (this + 0x100 == pGVar5) {
    pQVar9 = operator_new(0x10);
    QuestState::QuestState(pQVar9);
                    // try { // try from 004b7f3c to 005b7f63 has its CatchHandler @ 004b7fa0
    local_50 = pQVar9;
    boost::detail::shared_count::shared_count<>((shared_count *)aplStack_48,pQVar9);
    boost::detail::sp_enable_shared_from_this(&local_50,pQVar9,pQVar9);
    FUN_0066a6a8(local_50,param_1);
    FUN_0066a528(&local_58,local_50);
                    // catch() { ... } // from try @ 004b7e58 with catch @ 004b7f7c
    puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0xf8),(string *)&local_58);
                    // catch() { ... } // from try @ 004b7ec8 with catch @ 004b7f88
    if (aplStack_48[0] != (long *)0x0) {
      aplStack_48[0][1] = aplStack_48[0][1] + 1;
    }
    plVar10 = (long *)puVar6[1];
    *puVar6 = local_50;
    puVar6[1] = aplStack_48[0];
                    // catch() { ... } // from try @ 004b7f3c with catch @ 004b7fa0
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    pQVar9 = local_50;
    if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_58 + -8);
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
        operator_delete((undefined8 *)(local_58 + -0x18));
        pQVar9 = local_50;
      }
    }
    local_50 = pQVar9;
    if ((aplStack_48[0] != (long *)0x0) &&
       (lVar7 = aplStack_48[0][1], aplStack_48[0][1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*aplStack_48[0] + 0x10))(aplStack_48[0]);
      lVar7 = aplStack_48[0][2];
      aplStack_48[0][2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*aplStack_48[0] + 0x18))(aplStack_48[0]);
      }
    }
  }
  else {
    pQVar9 = *(QuestState **)(pGVar5 + 0x28);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return pQVar9;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GameState::GetAllCompletedQuests(std::vector<Caver::QuestState*,
// std::allocator<Caver::QuestState*> >*)

void __thiscall Caver::GameState::GetAllCompletedQuests(GameState *this,vector *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  GameState *pGVar4;
  long local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 004b81a0 to 005b822f has its CatchHandler @ 004b80bc
  pGVar4 = *(GameState **)(this + 0x110);
  lVar3 = local_40;
  while (this + 0x100 != pGVar4) {
    local_40 = *(long *)(pGVar4 + 0x28);
    if (*(char *)(local_40 + 8) != '\0') {
      plVar1 = *(long **)(param_1 + 8);
      if (plVar1 == *(long **)(param_1 + 0x10)) {
                    // catch() { ... } // from try @ 004b810c with catch @ 004b81e8
                    // catch() { ... } // from try @ 004b812c with catch @ 004b81e8
        std::vector<>::_M_insert_aux((vector<> *)param_1,plVar1,&local_40);
        lVar3 = local_40;
      }
      else {
                    // catch() { ... } // from try @ 004b8118 with catch @ 004b81cc
        *plVar1 = local_40;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
        lVar3 = local_40;
      }
    }
    local_40 = lVar3;
    pGVar4 = (GameState *)FUN_0064c6a0(pGVar4);
    lVar3 = local_40;
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
    local_40 = lVar3;
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GameState::GetAllQuestsInProgress(std::vector<Caver::QuestState*,
// std::allocator<Caver::QuestState*> >*)

void __thiscall Caver::GameState::GetAllQuestsInProgress(GameState *this,vector *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  GameState *pGVar4;
  long local_40;
  long local_38;
  
                    // try { // try from 004b8230 to 005b8257 has its CatchHandler @ 004b8260
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pGVar4 = *(GameState **)(this + 0x110);
  lVar3 = local_40;
                    // try { // try from 004b8258 to 005b8263 has its CatchHandler @ 004b80bc
  while (this + 0x100 != pGVar4) {
    local_40 = *(long *)(pGVar4 + 0x28);
                    // catch() { ... } // from try @ 004b8230 with catch @ 004b8260
                    // catch() { ... } // from try @ 004b82d8 with catch @ 004b8264
    if (*(char *)(local_40 + 8) == '\0') {
      plVar1 = *(long **)(param_1 + 8);
      if (plVar1 == *(long **)(param_1 + 0x10)) {
        std::vector<>::_M_insert_aux((vector<> *)param_1,plVar1,&local_40);
        lVar3 = local_40;
      }
      else {
        *plVar1 = local_40;
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + 8;
        lVar3 = local_40;
      }
    }
    local_40 = lVar3;
    pGVar4 = (GameState *)FUN_0064c6a0(pGVar4);
    lVar3 = local_40;
  }
                    // try { // try from 004b82b0 to 005b82d7 has its CatchHandler @ 004b82f4
  if (*(long *)(lVar2 + 0x28) != local_38) {
    local_40 = lVar3;
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x004b8494)


