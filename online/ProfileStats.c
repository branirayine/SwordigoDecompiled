// Caver::ProfileStats::ProfileStats(Caver::PlayerProfile*)
// source: libswordigo_v1.4.12.so.c:548147-548209 (impl)
void __thiscall Caver::ProfileStats::ProfileStats(ProfileStats *this,PlayerProfile *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  ProfileStats *pPVar6;
  undefined4 uVar7;
  long local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005bc774 to 006bc77f has its CatchHandler @ 005bcfac
  pPVar6 = this + 0x10;
  *(undefined1 **)pPVar6 = &DAT_007fd2f8;
  *this = (ProfileStats)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined8 *)(this + 8) = 0;
  FUN_0066918c(pPVar6,&DAT_0068fbeb,0);
  if (param_1 != (PlayerProfile *)0x0) {
    *this = (ProfileStats)0x1;
    if (*(GameState **)(param_1 + 0x80) == (GameState *)0x0) {
      uVar7 = *(undefined4 *)(param_1 + 0x3c);
    }
    else {
      uVar7 = GameState::PercentCompleted(*(GameState **)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x3c) = uVar7;
    }
    *(undefined4 *)(this + 4) = uVar7;
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x40);
    FUN_0066a528(local_58,param_1 + 0x20);
    FUN_0066a6a8(pPVar6,local_58);
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_58[0] + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005bc818 to 006bc88f has its CatchHandler @ 005bce54
  return;
}



// Caver::ProfileManager_Android::ShowCloudLoadingView()



