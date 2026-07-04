// boost::detail::sp_counted_impl_p<Caver::Sprite>::dispose()
// source: libswordigo_v1.4.12.so.c:65299-65323 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  
  plVar3 = *(long **)(this + 0x18);
  if (plVar3 != (long *)0x0) {
    if ((void *)plVar3[7] != (void *)0x0) {
      operator_delete__((void *)plVar3[7]);
    }
    if ((void *)plVar3[4] != (void *)0x0) {
      operator_delete__((void *)plVar3[4]);
    }
    plVar2 = (long *)*plVar3;
    if ((plVar2 != (long *)0x0) &&
       (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar2 + 8))();
    }
    operator_delete(plVar3);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Sprite>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:65329-65333 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


