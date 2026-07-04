// boost::detail::sp_counted_impl_p<Caver::EntityClass>::dispose()
// source: libswordigo_v1.4.12.so.c:369088-369156 (impl)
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
  
                    // catch() { ... } // from try @ 004b21e8 with catch @ 004b21fc
  lVar4 = tpidr_el0;
                    // try { // try from 004b2210 to 005b222b has its CatchHandler @ 004b2210
                    // catch() { ... } // from try @ 004b2210 with catch @ 004b2210
                    // catch() { ... } // from try @ 004b2230 with catch @ 004b2210
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar8 = *(long **)(this + 0x18);
  if (plVar8 != (long *)0x0) {
                    // try { // try from 004b222c to 005b222f has its CatchHandler @ 004b226c
    puVar5 = (undefined8 *)(plVar8[1] + -0x18);
                    // try { // try from 004b2230 to 005b227f has its CatchHandler @ 004b2210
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
                    // try { // try from 004b22fc to 005b230f has its CatchHandler @ 004b2334
      }
    }
    operator_delete(plVar8);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 004b222c with catch @ 004b226c
  return;
}



// boost::detail::sp_counted_impl_p<Caver::EntityClass>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::EntityClass>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:369157-369161 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


