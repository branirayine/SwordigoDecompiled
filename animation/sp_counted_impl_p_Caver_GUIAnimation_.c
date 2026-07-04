// boost::detail::sp_counted_impl_p<Caver::GUIAnimation>::dispose()
// source: libswordigo_v1.4.12.so.c:312533-312545 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GUIAnimation *this_00;
  
  this_00 = *(GUIAnimation **)(this + 0x18);
  if (this_00 != (GUIAnimation *)0x0) {
    Caver::GUIAnimation::~GUIAnimation(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GUIAnimation>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:312551-312555 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


