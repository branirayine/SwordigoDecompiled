// boost::detail::sp_counted_impl_p<bool>::dispose()
// source: libswordigo_v1.4.12.so.c:63270-63278 (impl)
void __thiscall boost::detail::sp_counted_impl_p<bool>::dispose(sp_counted_impl_p<bool> *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<bool>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:63284-63288 (impl)
undefined8 boost::detail::sp_counted_impl_p<bool>::get_deleter(type_info *param_1)

{
  return 0;
}


