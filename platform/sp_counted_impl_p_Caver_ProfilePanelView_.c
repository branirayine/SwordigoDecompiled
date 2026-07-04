// boost::detail::sp_counted_impl_p<Caver::ProfilePanelView>::dispose()
// source: libswordigo_v1.4.12.so.c:359302-359312 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004a4444. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::ProfilePanelView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:359318-359322 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


