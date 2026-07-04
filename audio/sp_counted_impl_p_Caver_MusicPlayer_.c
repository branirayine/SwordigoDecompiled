// boost::detail::sp_counted_impl_p<Caver::MusicPlayer>::dispose()
// source: libswordigo_v1.4.12.so.c:498970-498989 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  MusicPlayer *this_00;
  
                    // try { // try from 005801b4 to 006801bf has its CatchHandler @ 005801cc
  this_00 = *(MusicPlayer **)(this + 0x18);
  if (this_00 != (MusicPlayer *)0x0) {
    Caver::MusicPlayer::~MusicPlayer(this_00);
                    // catch() { ... } // from try @ 005801b4 with catch @ 005801cc
    operator_delete(this_00);
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::MusicPlayer>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::MusicPlayer>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:498990-498994 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


