// boost::detail::sp_counted_impl_p<Caver::ProgramState>::dispose()
// source: libswordigo_v1.4.12.so.c:552533-552545 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  ProgramState *this_00;
  
  this_00 = *(ProgramState **)(this + 0x18);
  if (this_00 != (ProgramState *)0x0) {
    Caver::ProgramState::~ProgramState(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::ProgramState>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:552551-552555 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


