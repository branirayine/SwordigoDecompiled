// boost::detail::sp_counted_impl_p<Caver::QuestText>::dispose()
// source: libswordigo_v1.4.12.so.c:322331-322408 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  int iVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  long *plVar10;
  
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  plVar9 = *(long **)(this + 0x18);
  if (plVar9 != (long *)0x0) {
    plVar10 = (long *)plVar9[1];
    plVar2 = (long *)plVar9[2];
    if (plVar10 != plVar2) {
      do {
        puVar6 = (undefined8 *)(*plVar10 + -0x18);
        if (puVar6 != &DAT_007fd2e0) {
          piVar8 = (int *)(*plVar10 + -8);
          do {
            iVar1 = *piVar8;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar4) {
              *piVar8 = iVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar1 < 1) {
            operator_delete(puVar6);
          }
        }
        plVar10 = plVar10 + 1;
                    // catch() { ... } // from try @ 00463a8c with catch @ 00463a3c
                    // catch() { ... } // from try @ 00463bd0 with catch @ 00463a3c
      } while (plVar10 != plVar2);
      plVar10 = (long *)plVar9[1];
    }
    if (plVar10 != (long *)0x0) {
      operator_delete(plVar10);
    }
    puVar6 = (undefined8 *)(*plVar9 + -0x18);
    if (puVar6 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar9 + -8);
      do {
        iVar1 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar6);
      }
    }
    operator_delete(plVar9);
  }
  if (*(long *)(lVar5 + 0x28) == lVar7) {
                    // try { // try from 00463a88 to 00563a8b has its CatchHandler @ 00463b6c
                    // try { // try from 00463a8c to 00563bc7 has its CatchHandler @ 00463a3c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::QuestText>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::QuestText>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:322409-322413 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


