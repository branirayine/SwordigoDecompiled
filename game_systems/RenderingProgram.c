// Caver::RenderingProgram::RenderingProgram(Caver::RenderingContext*, std::string const&)
// source: libswordigo_v1.4.12.so.c:509198-509228 (impl)
void __thiscall
Caver::RenderingProgram::RenderingProgram
          (RenderingProgram *this,RenderingContext *param_1,string *param_2)

{
  *(RenderingContext **)this = param_1;
  FUN_0066a528(this + 8,param_2);
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (RenderingProgram)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x60) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x68) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x58) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x40) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0xffffffffffffffff;
                    // try { // try from 0058ce14 to 0068ce1f has its CatchHandler @ 0058bfd8
  return;
}



// WARNING: Removing unreachable block (ram,0x0058cf38)


// Caver::RenderingProgram::AddVertexAttribute(unsigned int, std::string const&)
// source: libswordigo_v1.4.12.so.c:509307-509354 (impl)
void Caver::RenderingProgram::AddVertexAttribute(uint param_1,string *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 local_2c;
  long local_28;
  
  uVar3 = (ulong)param_1;
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0058cfd4 with catch @ 0058d054
  local_2c = SUB84(param_2,0);
  puVar1 = *(undefined4 **)(uVar3 + 0x28);
  if (puVar1 == *(undefined4 **)(uVar3 + 0x30)) {
                    // try { // try from 0058d078 to 0068d09f has its CatchHandler @ 0058d0a8
    std::vector<>::_M_insert_aux((vector<> *)(uVar3 + 0x20),puVar1,&local_2c);
  }
  else {
    *puVar1 = local_2c;
    *(undefined4 **)(uVar3 + 0x28) = puVar1 + 1;
  }
  *(int *)(uVar3 + 0x18) = *(int *)(uVar3 + 0x18) + 1;
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    // try { // try from 0058d0a0 to 0068d0ab has its CatchHandler @ 0058cf88
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 0058d078 with catch @ 0058d0a8
  __stack_chk_fail();
}



// Caver::RenderingProgram::LinkWithShaders(boost::shared_ptr<Caver::RenderingProgramShader> const&,
// boost::shared_ptr<Caver::RenderingProgramShader> const&)

undefined8 Caver::RenderingProgram::LinkWithShaders(shared_ptr *param_1,shared_ptr *param_2)

{
  return 1;
}



// Caver::RenderingProgram::HasUniformVariable(int)



// Caver::RenderingProgram::HasUniformVariable(int)
// source: libswordigo_v1.4.12.so.c:509355-509359 (impl)
// address: 0x002fd1e9
uint __thiscall Caver::RenderingProgram::HasUniformVariable(RenderingProgram *this,int param_1)

{
  return *(uint *)(this + (long)param_1 * 4 + 0x38) >> 0x1f ^ 1;
}


// Caver::RenderingProgram::LocationOfUniformVariable(int)
// source: libswordigo_v1.4.12.so.c:509365-509370 (impl)
// address: 0x002fd1fb
undefined4 __thiscall
Caver::RenderingProgram::LocationOfUniformVariable(RenderingProgram *this,int param_1)

{
  return *(undefined4 *)(this + (long)param_1 * 4 + 0x38);
}


