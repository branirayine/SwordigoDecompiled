// boost::detail::sp_counted_impl_p<Caver::Mesh>::dispose()
// source: libswordigo_v1.4.12.so.c:179414-179426 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  Mesh *this_00;
  
  this_00 = *(Mesh **)(this + 0x18);
  if (this_00 != (Mesh *)0x0) {
    Caver::Mesh::~Mesh(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Mesh>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:179432-179436 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


