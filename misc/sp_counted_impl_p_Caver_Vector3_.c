// boost::detail::sp_counted_impl_p<Caver::Vector3>::dispose()
// source: libswordigo_v1.4.12.so.c:505399-505408 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // catch() { ... } // from try @ 00588a4c with catch @ 00588b30
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Vector3>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:505414-505419 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // catch() { ... } // from try @ 00588a04 with catch @ 00588b40
  return 0;
}


