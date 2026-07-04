// boost::detail::sp_counted_impl_p<int>::dispose()
// source: libswordigo_v1.4.12.so.c:63234-63242 (impl)
void __thiscall boost::detail::sp_counted_impl_p<int>::dispose(sp_counted_impl_p<int> *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<int>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:63248-63252 (impl)
undefined8 boost::detail::sp_counted_impl_p<int>::get_deleter(type_info *param_1)

{
  return 0;
}


