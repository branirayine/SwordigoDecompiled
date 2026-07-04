// boost::detail::sp_counted_impl_p<Caver::SceneGridLayer>::dispose()
// source: libswordigo_v1.4.12.so.c:485067-485079 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  SceneGridLayer *this_00;
  
  this_00 = *(SceneGridLayer **)(this + 0x18);
  if (this_00 != (SceneGridLayer *)0x0) {
    Caver::SceneGridLayer::~SceneGridLayer(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::SceneGridLayer>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:485085-485089 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


