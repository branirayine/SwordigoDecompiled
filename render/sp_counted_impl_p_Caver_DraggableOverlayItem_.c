// boost::detail::sp_counted_impl_p<Caver::DraggableOverlayItem>::dispose()
// source: libswordigo_v1.4.12.so.c:384900-384910 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004c93f0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::DraggableOverlayItem>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:384916-384921 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // catch() { ... } // from try @ 004c9380 with catch @ 004c93fc
  return 0;
}


