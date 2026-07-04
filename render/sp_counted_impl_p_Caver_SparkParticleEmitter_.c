// boost::detail::sp_counted_impl_p<Caver::SparkParticleEmitter>::dispose()
// source: libswordigo_v1.4.12.so.c:464985-465002 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 0055381c to 00653823 has its CatchHandler @ 00553b34
                    // WARNING: Could not recover jumptable at 0x00553824. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 00553824 to 0065382f has its CatchHandler @ 00553ac0
    (**(code **)(**(long **)(this + 0x18) + 8))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::SparkParticleEmitter>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::SparkParticleEmitter>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:465003-465007 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


