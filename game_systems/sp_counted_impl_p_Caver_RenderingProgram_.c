// boost::detail::sp_counted_impl_p<Caver::RenderingProgram>::dispose()
// source: libswordigo_v1.4.12.so.c:510728-510747 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  RenderingProgram *this_00;
  
                    // try { // try from 0058ef74 to 0068ef7b has its CatchHandler @ 005912b8
  this_00 = *(RenderingProgram **)(this + 0x18);
  if (this_00 != (RenderingProgram *)0x0) {
    Caver::RenderingProgram::~RenderingProgram(this_00);
                    // try { // try from 0058ef9c to 0068efab has its CatchHandler @ 00592708
    operator_delete(this_00);
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::RenderingProgram>::get_deleter(std::type_info const&)



// boost::detail::sp_counted_impl_p<Caver::RenderingProgram>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:510748-510752 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


