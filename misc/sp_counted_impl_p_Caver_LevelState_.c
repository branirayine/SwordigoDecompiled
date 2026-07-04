// boost::detail::sp_counted_impl_p<Caver::LevelState>::dispose()
// source: libswordigo_v1.4.12.so.c:374386-374434 (impl)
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
    std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(plVar8 + 2),(_Rb_tree_node *)plVar8[4]);
                    // try { // try from 004b963c to 005b965b has its CatchHandler @ 004b99dc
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
                    // try { // try from 004b965c to 005b9663 has its CatchHandler @ 004b99c8
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 004b966c to 005b9673 has its CatchHandler @ 004b99dc
  return;
}



// boost::detail::sp_counted_impl_p<Caver::LevelState>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::LevelState>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:374435-374439 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


