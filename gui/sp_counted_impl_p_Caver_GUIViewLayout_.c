// boost::detail::sp_counted_impl_p<Caver::GUIViewLayout>::dispose()
// source: libswordigo_v1.4.12.so.c:371958-371970 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GUIViewLayout *this_00;
  
  this_00 = *(GUIViewLayout **)(this + 0x18);
  if (this_00 != (GUIViewLayout *)0x0) {
    Caver::GUIViewLayout::~GUIViewLayout(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GUIViewLayout>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:371976-371980 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


