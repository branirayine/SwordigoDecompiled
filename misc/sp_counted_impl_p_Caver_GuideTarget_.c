// boost::detail::sp_counted_impl_p<Caver::GuideTarget>::dispose()
// source: libswordigo_v1.4.12.so.c:369201-369213 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GuideTarget *this_00;
  
  this_00 = *(GuideTarget **)(this + 0x18);
  if (this_00 != (GuideTarget *)0x0) {
    Caver::GuideTarget::~GuideTarget(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GuideTarget>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:369219-369223 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


