// boost::detail::sp_counted_impl_p<Caver::Skill>::dispose()
// source: libswordigo_v1.4.12.so.c:368784-368865 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar8 = *(long **)(this + 0x18);
  if (plVar8 != (long *)0x0) {
    puVar5 = (undefined8 *)(plVar8[2] + -0x18);
    if (puVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(plVar8[2] + -8);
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
        operator_delete(puVar5);
      }
    }
                    // try { // try from 004b1cec to 005b1cf3 has its CatchHandler @ 004b1fc8
    puVar5 = (undefined8 *)(plVar8[1] + -0x18);
    if (puVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(plVar8[1] + -8);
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
        operator_delete(puVar5);
                    // try { // try from 004b1de0 to 005b1def has its CatchHandler @ 004b1fcc
      }
    }
    puVar5 = (undefined8 *)(*plVar8 + -0x18);
    if (puVar5 != &DAT_007fd2e0) {
      piVar7 = (int *)(*plVar8 + -8);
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
        operator_delete(puVar5);
      }
    }
    operator_delete(plVar8);
  }
                    // try { // try from 004b1d14 to 005b1d1b has its CatchHandler @ 004b1f18
                    // try { // try from 004b1d20 to 005b1dc3 has its CatchHandler @ 004b203c
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
                    // try { // try from 004b1e04 to 005b1e23 has its CatchHandler @ 004b2038
    __stack_chk_fail();
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Skill>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::Skill>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:368866-368870 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


