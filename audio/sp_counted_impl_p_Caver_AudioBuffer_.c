// boost::detail::sp_counted_impl_p<Caver::AudioBuffer>::dispose()
// source: libswordigo_v1.4.12.so.c:504496-504508 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  AudioBuffer *this_00;
  
  this_00 = *(AudioBuffer **)(this + 0x18);
  if (this_00 != (AudioBuffer *)0x0) {
    Caver::AudioBuffer::~AudioBuffer(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::AudioBuffer>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:504514-504524 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
                    // try { // try from 00587820 to 00687877 has its CatchHandler @ 005875cc
  return 0;
}



// Caver::BindingValue::ValueWithProgram(Caver::Program const&)



