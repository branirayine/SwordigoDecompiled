// boost::detail::sp_counted_impl_p<Caver::Model>::dispose()
// source: libswordigo_v1.4.12.so.c:156517-156529 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  Model *this_00;
  
  this_00 = *(Model **)(this + 0x18);
  if (this_00 != (Model *)0x0) {
    Caver::Model::~Model(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Model>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:156535-156539 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


