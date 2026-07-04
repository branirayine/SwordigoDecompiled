// boost::detail::sp_counted_impl_p<Caver::MapZone>::dispose()
// source: libswordigo_v1.4.12.so.c:377416-377428 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  MapZone *this_00;
  
  this_00 = *(MapZone **)(this + 0x18);
  if (this_00 != (MapZone *)0x0) {
    Caver::MapZone::~MapZone(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::MapZone>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:377434-377438 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


