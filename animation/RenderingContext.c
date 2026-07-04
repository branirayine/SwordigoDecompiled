// Caver::RenderingContext::SetBlendFunc(unsigned int, unsigned int)
// source: libswordigo_v1.4.12.so.c:507888-507899 (impl)
// address: 0x002fc589
void __thiscall
Caver::RenderingContext::SetBlendFunc(RenderingContext *this,uint param_1,uint param_2)

{
  if ((*(uint *)(this + 0x68) == param_1) && (*(uint *)(this + 0x6c) == param_2)) {
    return;
  }
  *(uint *)(this + 0x68) = param_1;
  *(uint *)(this + 0x6c) = param_2;
  glBlendFunc(param_1,param_2);
  return;
}


// Caver::RenderingContext::SetDefaultBlendFunc()
// source: libswordigo_v1.4.12.so.c:507905-507914 (impl)
// address: 0x002fc5a3
void __thiscall Caver::RenderingContext::SetDefaultBlendFunc(RenderingContext *this)

{
  if ((*(int *)(this + 0x68) == 1) && (*(int *)(this + 0x6c) == 0x303)) {
    return;
  }
  *(undefined8 *)(this + 0x68) = 0x30300000001;
  glBlendFunc(1,0x303);
  return;
}


