// boost::detail::sp_counted_impl_p<Caver::ParticleSystem>::dispose()
// source: libswordigo_v1.4.12.so.c:168992-169004 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  ParticleSystem *this_00;
  
  this_00 = *(ParticleSystem **)(this + 0x18);
  if (this_00 != (ParticleSystem *)0x0) {
    Caver::ParticleSystem::~ParticleSystem(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::ParticleSystem>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:169010-169014 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


