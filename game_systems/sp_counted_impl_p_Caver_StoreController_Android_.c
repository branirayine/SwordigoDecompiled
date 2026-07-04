// boost::detail::sp_counted_impl_p<Caver::StoreController_Android>::dispose()
// source: libswordigo_v1.4.12.so.c:496110-496120 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0057b8a8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


