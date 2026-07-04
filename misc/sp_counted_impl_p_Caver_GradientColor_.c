// boost::detail::sp_counted_impl_p<Caver::GradientColor>::dispose()
// source: libswordigo_v1.4.12.so.c:133774-133791 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x18);
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((long)pvVar1 + 0x10) != (void *)0x0) {
      operator_delete__(*(void **)((long)pvVar1 + 0x10));
    }
    if (*(void **)((long)pvVar1 + 8) != (void *)0x0) {
      operator_delete__(*(void **)((long)pvVar1 + 8));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GradientColor>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:133797-133801 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


