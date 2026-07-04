// boost::detail::sp_counted_impl_p<Caver::Program>::dispose()
// source: libswordigo_v1.4.12.so.c:473992-474004 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  Program *this_00;
  
  this_00 = *(Program **)(this + 0x18);
  if (this_00 != (Program *)0x0) {
    Caver::Program::~Program(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Program>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:474010-474014 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


