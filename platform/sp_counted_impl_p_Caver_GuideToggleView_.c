// boost::detail::sp_counted_impl_p<Caver::GuideToggleView>::dispose()
// source: libswordigo_v1.4.12.so.c:305492-305508 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004470d0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
                    // try { // try from 004470d4 to 005470d7 has its CatchHandler @ 00447160
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GuideToggleView>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GuideToggleView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:305509-305513 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


