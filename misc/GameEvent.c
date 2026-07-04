// Caver::GameEvent::NewCounterEvent(std::string const&, int)
// source: libswordigo_v1.4.12.so.c:126778-126850 (impl)
undefined4 * Caver::GameEvent::NewCounterEvent(string *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  puVar5 = operator_new(0x68);
  *puVar5 = 2;
  puVar8 = (undefined8 *)(puVar5 + 4);
  *puVar8 = 0;
  *(undefined8 *)(puVar5 + 6) = 0;
  *(undefined8 **)(puVar5 + 8) = puVar8;
  *(undefined8 **)(puVar5 + 10) = puVar8;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  puVar8 = (undefined8 *)(puVar5 + 0x10);
  *puVar8 = 0;
  *(undefined8 *)(puVar5 + 0x12) = 0;
  *(undefined8 **)(puVar5 + 0x14) = puVar8;
  *(undefined8 **)(puVar5 + 0x16) = puVar8;
  *(undefined8 *)(puVar5 + 0x18) = 0;
  FUN_00666bb8(local_48,"name",auStack_50);
  uVar6 = std::map<>::operator[]((map<> *)(puVar5 + 2),(string *)local_48);
  FUN_0066a6a8(uVar6,param_1);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  FUN_00666bb8(local_48,"amount",auStack_50);
  piVar7 = (int *)std::map<>::operator[]((map<> *)(puVar5 + 0xe),(string *)local_48);
  *piVar7 = param_2;
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return puVar5;
}


// Caver::GameEvent::SendEvent(Caver::GameEvent*)
// source: libswordigo_v1.4.12.so.c:370580-370642 (impl)
// address: 0x002a0119
void Caver::GameEvent::SendEvent(GameEvent *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (GameEventManager::currentManager()::currentManager_ == (undefined8 *)0x0) {
    GameEventManager::currentManager()::currentManager_ = operator_new(0x28);
                    // try { // try from 004b393c to 005b394f has its CatchHandler @ 004b3a4c
    GameEventManager::currentManager()::currentManager_[2] = 0;
    GameEventManager::currentManager()::currentManager_[3] = 0;
    *GameEventManager::currentManager()::currentManager_ = 0;
    GameEventManager::currentManager()::currentManager_[1] = 0;
    *(undefined1 *)(GameEventManager::currentManager()::currentManager_ + 4) = 1;
                    // try { // try from 004b3950 to 005b3967 has its CatchHandler @ 004b39e8
  }
  puVar4 = GameEventManager::currentManager()::currentManager_;
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,param_1);
  plVar3 = local_40;
  if (*(char *)(puVar4 + 4) != '\0') {
                    // try { // try from 004b3968 to 005b3a77 has its CatchHandler @ 004b3878
    puVar1 = (undefined8 *)puVar4[2];
    if (puVar1 == (undefined8 *)puVar4[3]) {
      std::vector<>::_M_insert_aux((vector<> *)(puVar4 + 1),puVar1,&local_48);
      plVar3 = local_40;
    }
    else {
      *puVar1 = local_48;
      puVar1[1] = local_40;
      if (local_40 != (long *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      puVar4[2] = puVar1 + 2;
    }
  }
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b3950 with catch @ 004b39e8
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::shared_ptr<Caver::GameEvent>::shared_ptr<Caver::GameEvent>(Caver::GameEvent*)



// Caver::GameEvent::ProcessEvents()
// source: libswordigo_v1.4.12.so.c:370666-370679 (impl)
// address: 0x002a01c1
void Caver::GameEvent::ProcessEvents(void)

{
  if (GameEventManager::currentManager()::currentManager_ == (GameEventManager *)0x0) {
    GameEventManager::currentManager()::currentManager_ = operator_new(0x28);
    *(undefined8 *)(GameEventManager::currentManager()::currentManager_ + 0x10) = 0;
    *(undefined8 *)(GameEventManager::currentManager()::currentManager_ + 0x18) = 0;
    *(undefined8 *)GameEventManager::currentManager()::currentManager_ = 0;
    *(undefined8 *)(GameEventManager::currentManager()::currentManager_ + 8) = 0;
    GameEventManager::currentManager()::currentManager_[0x20] = (GameEventManager)0x1;
  }
  GameEventManager::ProcessEvents(GameEventManager::currentManager()::currentManager_);
  return;
}


// Caver::GameEvent::ClearEvents()
// source: libswordigo_v1.4.12.so.c:370749-370784 (impl)
// address: 0x002a026d
void Caver::GameEvent::ClearEvents(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  
  if (GameEventManager::currentManager()::currentManager_ == (undefined8 *)0x0) {
    GameEventManager::currentManager()::currentManager_ = operator_new(0x28);
    GameEventManager::currentManager()::currentManager_[2] = 0;
    GameEventManager::currentManager()::currentManager_[3] = 0;
    *GameEventManager::currentManager()::currentManager_ = 0;
    GameEventManager::currentManager()::currentManager_[1] = 0;
    *(undefined1 *)(GameEventManager::currentManager()::currentManager_ + 4) = 1;
  }
  puVar4 = GameEventManager::currentManager()::currentManager_;
  lVar3 = GameEventManager::currentManager()::currentManager_[2];
  lVar2 = GameEventManager::currentManager()::currentManager_[1];
  for (lVar1 = lVar2; lVar3 != lVar1; lVar1 = lVar1 + 0x10) {
    plVar6 = *(long **)(lVar1 + 8);
    if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar5 = plVar6[2];
      plVar6[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 004b3c80 with catch @ 004b3d98
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
  }
  puVar4[2] = lVar2;
  return;
}


// Caver::GameEvent::SetFirstResponder(Caver::IGameEventResponder*)
// source: libswordigo_v1.4.12.so.c:370790-370804 (impl)
// address: 0x002a02a9
void Caver::GameEvent::SetFirstResponder(IGameEventResponder *param_1)

{
  if (GameEventManager::currentManager()::currentManager_ == (undefined8 *)0x0) {
    GameEventManager::currentManager()::currentManager_ = operator_new(0x28);
    GameEventManager::currentManager()::currentManager_[2] = 0;
    GameEventManager::currentManager()::currentManager_[3] = 0;
    *GameEventManager::currentManager()::currentManager_ = 0;
    GameEventManager::currentManager()::currentManager_[1] = 0;
    *(undefined1 *)(GameEventManager::currentManager()::currentManager_ + 4) = 1;
                    // catch() { ... } // from try @ 004b3c4c with catch @ 004b3dfc
  }
  *GameEventManager::currentManager()::currentManager_ = param_1;
  return;
}


// Caver::GameEvent::SetEventsEnabled(bool)
// source: libswordigo_v1.4.12.so.c:370810-370823 (impl)
// address: 0x002a02e1
void Caver::GameEvent::SetEventsEnabled(bool param_1)

{
  if (GameEventManager::currentManager()::currentManager_ == (undefined8 *)0x0) {
    GameEventManager::currentManager()::currentManager_ = operator_new(0x28);
    GameEventManager::currentManager()::currentManager_[2] = 0;
    GameEventManager::currentManager()::currentManager_[3] = 0;
    *GameEventManager::currentManager()::currentManager_ = 0;
    GameEventManager::currentManager()::currentManager_[1] = 0;
    *(undefined1 *)(GameEventManager::currentManager()::currentManager_ + 4) = 1;
  }
  *(bool *)(GameEventManager::currentManager()::currentManager_ + 4) = param_1;
  return;
}


