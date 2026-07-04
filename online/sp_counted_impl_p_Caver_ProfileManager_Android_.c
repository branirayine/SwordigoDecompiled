// boost::detail::sp_counted_impl_p<Caver::ProfileManager_Android>::dispose()
// source: libswordigo_v1.4.12.so.c:496048-496060 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  ProfileManager_Android *this_00;
  
  this_00 = *(ProfileManager_Android **)(this + 0x18);
  if (this_00 != (ProfileManager_Android *)0x0) {
    Caver::ProfileManager_Android::~ProfileManager_Android(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


