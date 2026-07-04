// boost::detail::sp_counted_impl_p<Caver::SkeletonInstance>::dispose()
// source: libswordigo_v1.4.12.so.c:458406-458431 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = *(void **)(this + 0x18);
  if (pvVar2 != (void *)0x0) {
    if (*(void **)((long)pvVar2 + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)((long)pvVar2 + 0x10));
    }
    plVar3 = *(long **)((long)pvVar2 + 8);
    if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar1 = plVar3[2];
      plVar3[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    operator_delete(pvVar2);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::SkeletonInstance>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:458437-458441 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


