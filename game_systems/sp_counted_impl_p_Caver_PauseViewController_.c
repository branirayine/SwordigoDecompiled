// boost::detail::sp_counted_impl_p<Caver::PauseViewController>::dispose()
// source: libswordigo_v1.4.12.so.c:323340-323352 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // catch() { ... } // from try @ 0046479c with catch @ 00464dd4
                    // WARNING: Could not recover jumptable at 0x00464dd8. Too many branches
                    // WARNING: Treating indirect jump as call
                    // catch() { ... } // from try @ 00464740 with catch @ 00464dd8
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::PauseViewController>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:323358-323362 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


