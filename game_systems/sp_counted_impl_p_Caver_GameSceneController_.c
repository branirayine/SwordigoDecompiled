// boost::detail::sp_counted_impl_p<Caver::GameSceneController>::dispose()
// source: libswordigo_v1.4.12.so.c:322977-322995 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GameSceneController *this_00;
  
  this_00 = *(GameSceneController **)(this + 0x18);
  if (this_00 != (GameSceneController *)0x0) {
    Caver::GameSceneController::~GameSceneController(this_00);
                    // try { // try from 00464500 to 0056450b has its CatchHandler @ 00464ffc
    operator_delete(this_00);
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::GameSceneController>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::GameSceneController>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:322996-323000 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


