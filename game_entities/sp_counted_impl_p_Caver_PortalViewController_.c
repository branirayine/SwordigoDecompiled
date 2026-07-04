// boost::detail::sp_counted_impl_p<Caver::PortalViewController>::dispose()
// source: libswordigo_v1.4.12.so.c:323786-323802 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 00465424 to 0056542f has its CatchHandler @ 0046583c
                    // WARNING: Could not recover jumptable at 0x0046542c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::PortalViewController>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::PortalViewController>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:323803-323807 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


