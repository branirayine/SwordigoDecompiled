// boost::detail::sp_counted_impl_p<Caver::Map>::dispose()
// source: libswordigo_v1.4.12.so.c:380988-381007 (impl)
void __thiscall
boost::detail::sp_counted_impl_p<Caver::Map>::dispose(sp_counted_impl_p<Caver::Map> *this)

{
  Map *this_00;
  
  this_00 = *(Map **)(this + 0x18);
  if (this_00 != (Map *)0x0) {
    Caver::Map::~Map(this_00);
    operator_delete(this_00);
    return;
  }
                    // try { // try from 004c2460 to 005c272b has its CatchHandler @ 004c22e8
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Map>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::Map>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:381008-381012 (impl)
undefined8 boost::detail::sp_counted_impl_p<Caver::Map>::get_deleter(type_info *param_1)

{
  return 0;
}


