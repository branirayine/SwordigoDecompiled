// boost::detail::sp_counted_impl_p<Caver::GUITextBubble>::dispose()
// source: libswordigo_v1.4.12.so.c:88310-88322 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GUITextBubble *this_00;
  
  this_00 = *(GUITextBubble **)(this + 0x18);
  if (this_00 != (GUITextBubble *)0x0) {
    Caver::GUITextBubble::~GUITextBubble(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GUITextBubble>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:88328-88332 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


