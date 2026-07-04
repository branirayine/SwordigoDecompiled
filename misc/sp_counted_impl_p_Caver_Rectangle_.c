// boost::detail::sp_counted_impl_p<Caver::Rectangle>::dispose()
// source: libswordigo_v1.4.12.so.c:63341-63349 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Rectangle>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:63355-63359 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


