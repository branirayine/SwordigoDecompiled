// boost::detail::sp_counted_impl_p<Caver::Skeleton>::dispose()
// source: libswordigo_v1.4.12.so.c:462716-462786 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  void *pvVar9;
  long *plVar10;
  long *plVar11;
  
                    // try { // try from 00550950 to 0065096b has its CatchHandler @ 005508a0
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 00550928 with catch @ 00550958
  lVar6 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 005508b8 with catch @ 0055095c
  pvVar9 = *(void **)(this + 0x18);
  if (pvVar9 != (void *)0x0) {
    plVar10 = *(long **)((long)pvVar9 + 8);
                    // try { // try from 0055096c to 00650977 has its CatchHandler @ 00550978
    if (plVar10 != (long *)0x0) {
      lVar7 = plVar10[-1];
                    // catch() { ... } // from try @ 0055096c with catch @ 00550978
      if (lVar7 != 0) {
                    // try { // try from 0055097c to 0065097f has its CatchHandler @ 00550984
                    // catch() { ... } // from try @ 0055097c with catch @ 00550984
        plVar11 = plVar10 + lVar7 * 0x12;
        do {
          while( true ) {
            plVar11 = plVar11 + -0x12;
            puVar5 = (undefined8 *)(*plVar11 + -0x18);
            if (puVar5 != &DAT_007fd2e0) break;
LAB_005509a4:
            if (plVar11 == plVar10) goto LAB_005509f0;
          }
          piVar8 = (int *)(*plVar11 + -8);
          do {
            iVar1 = *piVar8;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar3) {
              *piVar8 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar1) goto LAB_005509a4;
          operator_delete(puVar5);
        } while (plVar11 != plVar10);
      }
LAB_005509f0:
      operator_delete__(plVar10 + -1);
    }
    operator_delete(pvVar9);
  }
  if (*(long *)(lVar4 + 0x28) == lVar6) {
                    // try { // try from 00550a18 to 00650a1b has its CatchHandler @ 00550a78
                    // try { // try from 00550a1c to 00650a97 has its CatchHandler @ 005509ac
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::Skeleton>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::Skeleton>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:462787-462791 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


