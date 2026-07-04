// boost::detail::sp_counted_impl_p<Caver::KeyframeAnimation>::dispose()
// source: libswordigo_v1.4.12.so.c:462840-462907 (impl)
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
  long *plVar9;
  long *plVar10;
  
                    // catch() { ... } // from try @ 00550bfc with catch @ 00550c14
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar9 = *(long **)(this + 0x18);
  if (plVar9 != (long *)0x0) {
    plVar10 = (long *)plVar9[3];
                    // try { // try from 00550c38 to 00650c5f has its CatchHandler @ 00550c68
    if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // try { // try from 00550c60 to 00650c7b has its CatchHandler @ 00550bb0
                    // catch() { ... } // from try @ 00550c38 with catch @ 00550c68
                    // catch() { ... } // from try @ 00550bc8 with catch @ 00550c6c
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
                    // try { // try from 00550c7c to 00650c87 has its CatchHandler @ 00550c88
    puVar5 = (undefined8 *)(*plVar9 + -0x18);
    if (puVar5 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00550d2c with catch @ 00550cbc
                    // catch() { ... } // from try @ 00550dd0 with catch @ 00550cbc
      piVar8 = (int *)(*plVar9 + -8);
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
        operator_delete(puVar5);
      }
    }
                    // catch() { ... } // from try @ 00550c7c with catch @ 00550c88
                    // try { // try from 00550c8c to 00650c8f has its CatchHandler @ 00550c94
    operator_delete(plVar9);
  }
                    // catch() { ... } // from try @ 00550c8c with catch @ 00550c94
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::KeyframeAnimation>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::KeyframeAnimation>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:462908-462912 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


