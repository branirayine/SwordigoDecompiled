// Caver::Program::LoadFromProtobufMessage(Caver::Proto::Program const&)
// source: libswordigo_v1.4.12.so.c:551081-551198 (impl)
// address: 0x00319205
void __thiscall Caver::Program::LoadFromProtobufMessage(Program *this,Program *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long local_68 [2];
  string *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x28);
  if ((uVar6 & 1) != 0) {
    FUN_0066a6a8(this,*(undefined8 *)(param_1 + 0x10));
    uVar6 = *(uint *)(param_1 + 0x28);
  }
                    // try { // try from 005c03a4 to 006c03ab has its CatchHandler @ 005c07fc
  if (((uVar6 >> 1 & 1) != 0) &&
     (plVar9 = *(long **)(param_1 + 0x18), *(long *)(*plVar9 + -0x18) != 0)) {
    psVar5 = operator_new(8);
    FUN_0066a528(psVar5,plVar9);
    local_58 = psVar5;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_50,psVar5);
                    // try { // try from 005c03dc to 006c0403 has its CatchHandler @ 005c0804
    boost::detail::sp_enable_shared_from_this(&local_58,psVar5,psVar5);
    psVar5 = *(string **)(this + 8);
    plVar9 = *(long **)(this + 0x10);
    *(string **)(this + 8) = local_58;
    *(long **)(this + 0x10) = local_50;
    local_58 = psVar5;
    local_50 = plVar9;
                    // try { // try from 005c0404 to 006c080f has its CatchHandler @ 005c0044
    if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar7 = plVar9[2];
      plVar9[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if (((uVar6 >> 2 & 1) != 0) &&
     (plVar9 = *(long **)(param_1 + 0x20), *(long *)(*plVar9 + -0x18) != 0)) {
    psVar5 = operator_new(8);
    FUN_0066a528(psVar5,plVar9);
    local_58 = psVar5;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_50,psVar5);
    boost::detail::sp_enable_shared_from_this(&local_58,psVar5,psVar5);
    psVar5 = *(string **)(this + 0x18);
    plVar9 = *(long **)(this + 0x20);
    *(string **)(this + 0x18) = local_58;
    *(long **)(this + 0x20) = local_50;
    local_58 = psVar5;
    local_50 = plVar9;
    if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar7 = plVar9[2];
      plVar9[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
  }
  if (*(long *)(this + 8) != 0) {
    local_58 = (string *)&DAT_007fd2f8;
    FUN_0066a528(local_68);
    InitWithString(this,(string *)local_68,(string *)&local_58);
    if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
      piVar8 = (int *)(local_68[0] + -8);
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
        operator_delete((undefined8 *)(local_68[0] + -0x18));
      }
    }
    if (local_58 + -0x18 != (string *)&DAT_007fd2e0) {
      psVar5 = local_58 + -8;
      do {
        iVar1 = *(int *)psVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(psVar5,0x10);
        if (bVar3) {
          *(int *)psVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
                    // catch() { ... } // from try @ 005c030c with catch @ 005c05dc
        operator_delete(local_58 + -0x18);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005c0a00)


