// boost::detail::sp_counted_impl_p<Caver::GUILoadingView>::dispose()
// source: libswordigo_v1.4.12.so.c:300544-300560 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 0043e6c0 to 0053e6fb has its CatchHandler @ 0043eab0
                    // WARNING: Could not recover jumptable at 0x0043e6c8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUILoadingView>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GUILoadingView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:300561-300565 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


