// boost::detail::sp_counted_impl_p<Caver::FloatColor>::dispose()
// source: libswordigo_v1.4.12.so.c:505362-505372 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // catch() { ... } // from try @ 00588adc with catch @ 00588b18
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
                    // catch() { ... } // from try @ 00588a94 with catch @ 00588b20
  return;
}


// boost::detail::sp_counted_impl_p<Caver::FloatColor>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:505378-505382 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


