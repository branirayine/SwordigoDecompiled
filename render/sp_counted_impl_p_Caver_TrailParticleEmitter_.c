// boost::detail::sp_counted_impl_p<Caver::TrailParticleEmitter>::dispose()
// source: libswordigo_v1.4.12.so.c:465046-465056 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005538d4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::TrailParticleEmitter>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:465062-465066 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


