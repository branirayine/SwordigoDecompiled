// boost::detail::sp_counted_impl_p<Caver::GameOverlayView>::dispose()
// source: libswordigo_v1.4.12.so.c:312200-312217 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // try { // try from 00450990 to 00550993 has its CatchHandler @ 004509a4
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 00450994 to 005509b7 has its CatchHandler @ 00450978
                    // WARNING: Could not recover jumptable at 0x0045099c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameOverlayView>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GameOverlayView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:312218-312223 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // catch() { ... } // from try @ 00450990 with catch @ 004509a4
  return 0;
}


