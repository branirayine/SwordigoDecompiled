// boost::detail::sp_counted_impl_p<Caver::SceneView>::dispose()
// source: libswordigo_v1.4.12.so.c:347048-347064 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 0048d388 to 0058d46f has its CatchHandler @ 0048d098
                    // WARNING: Could not recover jumptable at 0x0048d390. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x18) + 0x40))();
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::SceneView>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::SceneView>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:347065-347069 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


