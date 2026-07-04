// boost::detail::sp_counted_impl_p<Caver::GameData>::dispose()
// source: libswordigo_v1.4.12.so.c:381260-381272 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  GameData *this_00;
  
  this_00 = *(GameData **)(this + 0x18);
  if (this_00 != (GameData *)0x0) {
    Caver::GameData::~GameData(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::GameData>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:381278-381282 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


