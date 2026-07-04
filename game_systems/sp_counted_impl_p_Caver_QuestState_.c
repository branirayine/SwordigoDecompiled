// boost::detail::sp_counted_impl_p<Caver::QuestState>::dispose()
// source: libswordigo_v1.4.12.so.c:374783-374831 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
                    // try { // try from 004b9c40 to 005b9c47 has its CatchHandler @ 004b9e04
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x18);
  if (plVar5 != (long *)0x0) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
                    // try { // try from 004b9ca8 to 005b9cb7 has its CatchHandler @ 004b9e00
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
                    // try { // try from 004b9cd8 to 005b9ce7 has its CatchHandler @ 004b9dfc
        operator_delete(puVar7);
                    // try { // try from 004b9ce8 to 005b9e27 has its CatchHandler @ 004b9a48
      }
    }
    operator_delete(plVar5);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::QuestState>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::QuestState>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:374832-374836 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


