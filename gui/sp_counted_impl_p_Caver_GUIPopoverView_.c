// boost::detail::sp_counted_impl_p<Caver::GUIPopoverView>::dispose()
// source: libswordigo_v1.4.12.so.c:527983-528000 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // try { // try from 005a517c to 006a518f has its CatchHandler @ 005a5740
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a518c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
                    // try { // try from 005a5190 to 006a51a3 has its CatchHandler @ 005a57f8
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GUIPopoverView>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GUIPopoverView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:528001-528005 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


