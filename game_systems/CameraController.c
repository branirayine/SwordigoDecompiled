// Caver::CameraController::RegisterProgramLibrary(Caver::ProgramState*)
// source: libswordigo_v1.4.12.so.c:469424-469489 (impl)
// address: 0x002e3d65
void __thiscall
Caver::CameraController::RegisterProgramLibrary(CameraController *this,ProgramState *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
                    // try { // try from 00558c14 to 00658c1f has its CatchHandler @ 005592e0
                    // try { // try from 00558c20 to 00658c27 has its CatchHandler @ 005590fc
  lVar4 = tpidr_el0;
                    // try { // try from 00558c28 to 00658caf has its CatchHandler @ 00558a74
  local_38 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_48,"cameraController",auStack_50);
  ProgramTable::SetPointerForKey((ProgramTable *)(param_1 + 0x28),(string *)local_48,this);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  FUN_00666bb8(local_48,"Camera",auStack_50);
  ProgramState::RegisterLibrary
            (param_1,(string *)local_48,(LibFunction *)&PTR_s_ResetFocus_007d4658);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00558cf8 to 00658d7f has its CatchHandler @ 005591c0
    piVar5 = (int *)(local_48[0] + -8);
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
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
                    // try { // try from 00558cb0 to 00658cbb has its CatchHandler @ 005592e0
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00558f0c)



