// boost::detail::sp_counted_impl_p<Caver::GameOptions>::dispose()
// source: libswordigo_v1.4.12.so.c:371590-371602 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GameOptions *this_00;
  
  this_00 = *(GameOptions **)(this + 0x18);
  if (this_00 != (GameOptions *)0x0) {
    Caver::GameOptions::~GameOptions(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GameOptions>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:371608-371612 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


