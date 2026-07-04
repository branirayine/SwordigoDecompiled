// boost::detail::sp_counted_impl_p<Caver::OnlineController>::dispose()
// source: libswordigo_v1.4.12.so.c:345050-345060 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0048934c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::OnlineController>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:345066-345070 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


