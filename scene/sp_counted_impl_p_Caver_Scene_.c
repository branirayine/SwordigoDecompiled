// boost::detail::sp_counted_impl_p<Caver::Scene>::dispose()
// source: libswordigo_v1.4.12.so.c:322916-322932 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
                    // try { // try from 0046442c to 0056443f has its CatchHandler @ 004650cc
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0046443c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Scene>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::Scene>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:322933-322937 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


