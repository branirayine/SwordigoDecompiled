// boost::detail::sp_counted_impl_p<Caver::Font>::dispose()
// source: libswordigo_v1.4.12.so.c:554514-554526 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  Font *this_00;
  
  this_00 = *(Font **)(this + 0x18);
  if (this_00 != (Font *)0x0) {
    Caver::Font::~Font(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::Font>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:554532-554538 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // catch() { ... } // from try @ 005c4b2c with catch @ 005c4bd0
                    // catch() { ... } // from try @ 005c4ad0 with catch @ 005c4bd4
  return 0;
}


