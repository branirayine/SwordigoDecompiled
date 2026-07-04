// boost::detail::sp_counted_impl_p<Caver::Achievement>::dispose()
// source: libswordigo_v1.4.12.so.c:338795-338807 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  Achievement *this_00;
  
  this_00 = *(Achievement **)(this + 0x18);
  if (this_00 != (Achievement *)0x0) {
    Caver::Achievement::~Achievement(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Achievement>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:338813-338817 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


