// boost::detail::sp_counted_impl_p<Caver::Vector2>::dispose()
// source: libswordigo_v1.4.12.so.c:396171-396185 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // try { // try from 004dc7c0 to 005dc7c3 has its CatchHandler @ 004dc800
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Vector2>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::Vector2>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:396186-396190 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


