// boost::detail::sp_counted_impl_p<Caver::PlayerProfile>::dispose()
// source: libswordigo_v1.4.12.so.c:56231-56243 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  PlayerProfile *this_00;
  
  this_00 = *(PlayerProfile **)(this + 0x18);
  if (this_00 != (PlayerProfile *)0x0) {
    Caver::PlayerProfile::~PlayerProfile(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::PlayerProfile>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:56249-56253 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


