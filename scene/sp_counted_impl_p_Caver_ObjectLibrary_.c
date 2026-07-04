// boost::detail::sp_counted_impl_p<Caver::ObjectLibrary>::dispose()
// source: libswordigo_v1.4.12.so.c:473655-473667 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  ObjectLibrary *this_00;
  
  this_00 = *(ObjectLibrary **)(this + 0x18);
  if (this_00 != (ObjectLibrary *)0x0) {
    Caver::ObjectLibrary::~ObjectLibrary(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::ObjectLibrary>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:473673-473677 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


