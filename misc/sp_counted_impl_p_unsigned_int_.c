// boost::detail::sp_counted_impl_p<unsigned int>::dispose()
// source: libswordigo_v1.4.12.so.c:505326-505340 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
                    // try { // try from 00588b04 to 00688b93 has its CatchHandler @ 005888e8
  return;
}



// boost::detail::sp_counted_impl_p<unsigned int>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<unsigned int>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:505341-505345 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


