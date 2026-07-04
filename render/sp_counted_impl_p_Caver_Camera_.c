// boost::detail::sp_counted_impl_p<Caver::Camera>::dispose()
// source: libswordigo_v1.4.12.so.c:470205-470219 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
                    // try { // try from 00559ef4 to 00659eff has its CatchHandler @ 0055a2e4
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Camera>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::Camera>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:470220-470224 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


