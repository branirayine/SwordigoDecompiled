// boost::detail::sp_counted_impl_p<Caver::RenderingProgramShader>::dispose()
// source: libswordigo_v1.4.12.so.c:510665-510677 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  RenderingProgramShader *this_00;
  
  this_00 = *(RenderingProgramShader **)(this + 0x18);
  if (this_00 != (RenderingProgramShader *)0x0) {
    Caver::RenderingProgramShader::~RenderingProgramShader(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


