// boost::detail::sp_counted_impl_p<Caver::OfflineAchievementView>::dispose()
// source: libswordigo_v1.4.12.so.c:342243-342253 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0048509c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}


