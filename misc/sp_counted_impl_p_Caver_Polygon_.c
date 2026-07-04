// boost::detail::sp_counted_impl_p<Caver::Polygon>::dispose()
// source: libswordigo_v1.4.12.so.c:84966-84980 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x18);
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((long)pvVar1 + 8) != (void *)0x0) {
      operator_delete(*(void **)((long)pvVar1 + 8));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Polygon>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:84986-84990 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


