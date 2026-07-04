// boost::detail::sp_counted_impl_p<Caver::GUIBubbleView>::dispose()
// source: libswordigo_v1.4.12.so.c:302863-302874 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // catch() { ... } // from try @ 00442a5c with catch @ 00442ad0
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00442adc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GUIBubbleView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:302880-302884 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


