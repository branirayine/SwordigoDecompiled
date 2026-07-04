// boost::detail::sp_counted_impl_p<Caver::MusicPlaylist>::dispose()
// source: libswordigo_v1.4.12.so.c:371631-371712 (impl)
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
  
                    // catch() { ... } // from try @ 004b4d48 with catch @ 004b4e74
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
  plVar9 = *(long **)(this + 0x18);
  if (plVar9 != (long *)0x0) {
    plVar10 = (long *)plVar9[2];
    plVar2 = (long *)plVar9[3];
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
        plVar10 = plVar10 + 2;
      } while (plVar10 != plVar2);
      plVar10 = (long *)plVar9[2];
    }
    if (plVar10 != (long *)0x0) {
      operator_delete(plVar10);
    }
    puVar6 = (undefined8 *)(*plVar9 + -0x18);
    if (puVar6 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004b4f60 with catch @ 004b4f70
                    // catch() { ... } // from try @ 004b5000 with catch @ 004b4f74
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
                    // try { // try from 004b4f48 to 005b4f4b has its CatchHandler @ 004b4f5c
                    // try { // try from 004b4f4c to 005b4f5f has its CatchHandler @ 004b4ee4
  if (*(long *)(lVar5 + 0x28) == lVar7) {
                    // catch() { ... } // from try @ 004b4f48 with catch @ 004b4f5c
                    // try { // try from 004b4f60 to 005b4f67 has its CatchHandler @ 004b4f70
                    // try { // try from 004b4f68 to 005b4f73 has its CatchHandler @ 004b4ee4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::MusicPlaylist>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::MusicPlaylist>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:371713-371717 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


