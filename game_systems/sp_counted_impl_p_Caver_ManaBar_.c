// boost::detail::sp_counted_impl_p<Caver::ManaBar>::dispose()
// source: libswordigo_v1.4.12.so.c:393967-393988 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // catch() { ... } // from try @ 004d9288 with catch @ 004d9298
                    // catch() { ... } // from try @ 004d925c with catch @ 004d929c
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 004d92a0 to 005d92e7 has its CatchHandler @ 004d92a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d92a0 with catch @ 004d92a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d9304 with catch @ 004d92a0
                    // catch(type#1 @ 00000000) { ... } // from try @ 004d939c with catch @ 004d92a0
                    // WARNING: Could not recover jumptable at 0x004d92a8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::ManaBar>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::ManaBar>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:393989-393993 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


