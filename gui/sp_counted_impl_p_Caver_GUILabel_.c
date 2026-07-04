// boost::detail::sp_counted_impl_p<Caver::GUILabel>::dispose()
// source: libswordigo_v1.4.12.so.c:302427-302445 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00442488. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 00442488 to 0054251f has its CatchHandler @ 00442488
                    // catch() { ... } // from try @ 00442488 with catch @ 00442488
                    // catch() { ... } // from try @ 00442544 with catch @ 00442488
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUILabel>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GUILabel>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:302446-302450 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


