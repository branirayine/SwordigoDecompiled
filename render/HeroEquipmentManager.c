// Caver::HeroEquipmentManager::ModelNameForArmor(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:326507-326586 (impl)
// address: 0x00283d61
void Caver::HeroEquipmentManager::ModelNameForArmor(shared_ptr *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  long *in_x1;
  int *piVar6;
  long local_48 [2];
  long local_38;
  
                    // try { // try from 00469258 to 0056925b has its CatchHandler @ 0046935c
                    // try { // try from 00469260 to 0056926b has its CatchHandler @ 00469424
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0046926c to 00569387 has its CatchHandler @ 00468ff0
  if (*in_x1 != 0) {
    FUN_0066a528(local_48,*in_x1 + 8);
    iVar5 = FUN_006689e0(local_48,"platearmor");
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 00469258 with catch @ 0046935c
      if (iVar1 < 1) {
                    // catch() { ... } // from try @ 004691b8 with catch @ 00469360
                    // catch() { ... } // from try @ 00469230 with catch @ 00469364
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    if (iVar5 == 0) {
                    // try { // try from 00469388 to 0056938f has its CatchHandler @ 00469458
      FUN_00666bb8();
      goto LAB_004693c4;
    }
    FUN_0066a528(local_48,*in_x1 + 8);
    iVar5 = FUN_006689e0(local_48,"magicarmor");
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
    if (iVar5 == 0) {
                    // catch() { ... } // from try @ 004690cc with catch @ 004693b0
      FUN_00666bb8();
      goto LAB_004693c4;
    }
  }
  FUN_00666bb8();
LAB_004693c4:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::HeroEquipmentManager::EquipArmor(boost::shared_ptr<Caver::Item> const&)



