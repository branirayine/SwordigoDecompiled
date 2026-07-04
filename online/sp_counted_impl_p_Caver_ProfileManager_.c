// boost::detail::sp_counted_impl_p<Caver::ProfileManager>::dispose()
// source: libswordigo_v1.4.12.so.c:361599-361611 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  ProfileManager *this_00;
  
  this_00 = *(ProfileManager **)(this + 0x18);
  if (this_00 != (ProfileManager *)0x0) {
    Caver::ProfileManager::~ProfileManager(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::ProfileManager>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:361617-361621 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


