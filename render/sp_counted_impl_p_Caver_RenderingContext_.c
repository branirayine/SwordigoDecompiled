// boost::detail::sp_counted_impl_p<Caver::RenderingContext>::dispose()
// source: libswordigo_v1.4.12.so.c:496226-496238 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  RenderingContext *this_00;
  
  this_00 = *(RenderingContext **)(this + 0x18);
  if (this_00 != (RenderingContext *)0x0) {
    Caver::RenderingContext::~RenderingContext(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::RenderingContext>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:496244-496248 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


