// boost::detail::sp_counted_impl_p<Caver::OverlayMenuButton>::dispose()
// source: libswordigo_v1.4.12.so.c:393437-393448 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // catch() { ... } // from try @ 004d8988 with catch @ 004d8938
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004d8944. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::OverlayMenuButton>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:393454-393458 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


