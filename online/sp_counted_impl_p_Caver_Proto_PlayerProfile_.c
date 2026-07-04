// boost::detail::sp_counted_impl_p<Caver::Proto::PlayerProfile>::dispose()
// source: libswordigo_v1.4.12.so.c:548420-548432 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // catch() { ... } // from try @ 005bcd60 with catch @ 005bce24
                    // WARNING: Could not recover jumptable at 0x005bce2c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
                    // catch() { ... } // from try @ 005bc6ec with catch @ 005bce30
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Proto::PlayerProfile>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:548438-548444 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // catch() { ... } // from try @ 005bc620 with catch @ 005bce34
                    // catch() { ... } // from try @ 005bcd54 with catch @ 005bce34
  return 0;
}


