// boost::gregorian::bad_month::bad_month()
// source: libswordigo_v1.4.12.so.c:542725-542763 (impl)
void __thiscall boost::gregorian::bad_month::bad_month(bad_month *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_38,"Month number is out of range 1..12",auStack_40);
  FUN_0064aadc(this,local_38);
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 005b57a8 with catch @ 005b573c
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  *(undefined ***)this = &PTR_FUN_007d6f88;
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


