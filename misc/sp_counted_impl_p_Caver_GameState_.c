// boost::detail::sp_counted_impl_p<Caver::GameState>::dispose()
// source: libswordigo_v1.4.12.so.c:381405-381417 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GameState *this_00;
  
  this_00 = *(GameState **)(this + 0x18);
  if (this_00 != (GameState *)0x0) {
    Caver::GameState::~GameState(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GameState>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:381423-381427 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


