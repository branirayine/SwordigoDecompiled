// boost::detail::sp_counted_impl_p<CPVRTModelPOD>::dispose()
// source: libswordigo_v1.4.12.so.c:462472-462492 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  CPVRTModelPOD *this_00;
  
  this_00 = *(CPVRTModelPOD **)(this + 0x18);
                    // try { // try from 0055058c to 006505a7 has its CatchHandler @ 0055037c
  if (this_00 != (CPVRTModelPOD *)0x0) {
                    // catch() { ... } // from try @ 00550564 with catch @ 00550590
                    // catch() { ... } // from try @ 005503b4 with catch @ 00550594
    CPVRTModelPOD::~CPVRTModelPOD(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<CPVRTModelPOD>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<CPVRTModelPOD>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:462493-462497 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


