// boost::detail::sp_counted_impl_p<Caver::Item>::dispose()
// source: libswordigo_v1.4.12.so.c:357074-357086 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  Item *this_00;
  
  this_00 = *(Item **)(this + 0x18);
  if (this_00 != (Item *)0x0) {
    Caver::Item::~Item(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Item>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:357092-357096 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


