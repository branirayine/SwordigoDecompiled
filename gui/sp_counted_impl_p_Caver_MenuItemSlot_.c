// boost::detail::sp_counted_impl_p<Caver::MenuItemSlot>::dispose()
// source: libswordigo_v1.4.12.so.c:415015-415031 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00500384. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
                    // try { // try from 00500388 to 0060038b has its CatchHandler @ 005003c8
  return;
}



// boost::detail::sp_counted_impl_p<Caver::MenuItemSlot>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::MenuItemSlot>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:415032-415036 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


