// boost::detail::sp_counted_impl_p<Caver::FontText>::dispose()
// source: libswordigo_v1.4.12.so.c:425653-425665 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  FontText *this_00;
  
  this_00 = *(FontText **)(this + 0x18);
  if (this_00 != (FontText *)0x0) {
    Caver::FontText::~FontText(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::FontText>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:425671-425675 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


