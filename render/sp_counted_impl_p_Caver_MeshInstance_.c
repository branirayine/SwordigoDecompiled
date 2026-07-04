// boost::detail::sp_counted_impl_p<Caver::MeshInstance>::dispose()
// source: libswordigo_v1.4.12.so.c:456645-456657 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  MeshInstance *this_00;
  
  this_00 = *(MeshInstance **)(this + 0x18);
  if (this_00 != (MeshInstance *)0x0) {
    Caver::MeshInstance::~MeshInstance(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::MeshInstance>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:456663-456667 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


