// Caver::RenderingProgramShader::AddUniformVariable(int, std::string const&)
// source: libswordigo_v1.4.12.so.c:566002-566057 (impl)
void __thiscall
Caver::RenderingProgramShader::AddUniformVariable
          (RenderingProgramShader *this,int param_1,string *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  int local_50 [2];
  undefined1 *local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_48[0] = &DAT_007fd2f8;
  local_50[0] = param_1;
                    // catch() { ... } // from try @ 005d0924 with catch @ 005d3324
                    // catch() { ... } // from try @ 005d09b0 with catch @ 005d3324
  FUN_0066a6a8(local_48,param_2);
  piVar5 = *(int **)(this + 0x28);
  if (piVar5 == *(int **)(this + 0x30)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x20),piVar5,local_50);
  }
  else {
    *piVar5 = local_50[0];
    FUN_0066a528(piVar5 + 2,local_48);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 0x10;
  }
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
                    // catch() { ... } // from try @ 005d080c with catch @ 005d3380
                    // catch() { ... } // from try @ 005d0898 with catch @ 005d3380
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
                    // catch() { ... } // from try @ 005d06e8 with catch @ 005d33dc
                    // catch() { ... } // from try @ 005d0774 with catch @ 005d33dc
    if (iVar1 < 1) {
      operator_delete(local_48[0] + -0x18);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


