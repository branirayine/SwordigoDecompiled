// Caver::OverlayButton>(boost::shared_ptr<Caver::OverlayButton> const*, Caver::OverlayButton*)
// source: libswordigo_v1.4.12.so.c:393588-393628 (impl)
// const

void __thiscall
boost::enable_shared_from_this<>::_internal_accept_owner<>
          (enable_shared_from_this<> *this,shared_ptr *param_1,OverlayButton *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 8);
  if ((plVar1 == (long *)0x0) || (plVar1[1] == 0)) {
    plVar3 = *(long **)(param_1 + 8);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    *(OverlayButton **)this = param_2;
    if (plVar3 != plVar1) {
      if (plVar3 != (long *)0x0) {
        plVar3[2] = plVar3[2] + 1;
      }
      if ((plVar1 != (long *)0x0) && (lVar2 = plVar1[2], plVar1[2] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x18))();
      }
      *(long **)(this + 8) = plVar3;
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004d8c48. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}


// Caver::ReadPODModelFromFile(CPVRTModelPOD*, std::string const&)
// source: libswordigo_v1.4.12.so.c:460628-460670 (impl)
void Caver::ReadPODModelFromFile(CPVRTModelPOD *param_1,string *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  uint local_3c;
  long local_38;
  
                    // catch() { ... } // from try @ 0054dd84 with catch @ 0054dec0
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0054dd3c with catch @ 0054ded0
                    // catch() { ... } // from try @ 0054dcf4 with catch @ 0054dee0
  pcVar3 = (char *)NewByteBufferFromAndroidAsset(param_2,&local_3c);
  uVar4 = 0;
  if (pcVar3 != (char *)0x0) {
                    // catch() { ... } // from try @ 0054dcac with catch @ 0054def0
                    // catch() { ... } // from try @ 0054dc64 with catch @ 0054df00
    iVar2 = CPVRTModelPOD::ReadFromMemory
                      (param_1,pcVar3,(ulong)local_3c,(char *)0x0,0,(char *)0x0,0);
                    // catch() { ... } // from try @ 0054dc1c with catch @ 0054df10
    if (iVar2 == 0) {
      operator_delete__(pcVar3);
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
                    // try { // try from 0054df34 to 0064e15b has its CatchHandler @ 0054e164
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar4);
}



// Caver::PODLoader::ReadModelFromFile(std::string const&)



// Caver::MeshValueTypeFromPODType(EPVRTDataType)
// source: libswordigo_v1.4.12.so.c:461998-462005 (impl)
// address: 0x002de175
undefined4 Caver::MeshValueTypeFromPODType(int param_1)

{
  if (param_1 - 1U < 0xd) {
    return *(undefined4 *)(&DAT_00695430 + (long)(int)(param_1 - 1U) * 4);
  }
  return 0;
}


// Caver::ParticleType*>(Caver::ParticleType*, Caver::ParticleType*, Caver::ParticleType*)
// source: libswordigo_v1.4.12.so.c:466326-466378 (impl)
ParticleType *
std::copy_backward<>(ParticleType *param_1,ParticleType *param_2,ParticleType *param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
                    // try { // try from 00555170 to 0065517b has its CatchHandler @ 00555a80
  if (0 < (long)param_2 - (long)param_1) {
                    // try { // try from 0055519c to 0065519f has its CatchHandler @ 00555a78
    lVar5 = (ulong)((long)param_2 - (long)param_1) / 0x58 + 1;
    lVar4 = 0;
    do {
      lVar3 = *(long *)(param_2 + lVar4 + -0x58);
      if (lVar3 != 0) {
        *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
      }
      plVar2 = *(long **)(param_3 + lVar4 + -0x58);
      *(long *)(param_3 + lVar4 + -0x58) = lVar3;
      if ((plVar2 != (long *)0x0) &&
         (iVar1 = (int)plVar2[1] + -1, *(int *)(plVar2 + 1) = iVar1, iVar1 == 0)) {
        (**(code **)(*plVar2 + 8))();
      }
      uVar6 = *(undefined8 *)(param_2 + lVar4 + -0x50);
      lVar5 = lVar5 + -1;
      lVar3 = lVar4 + -0x58;
      *(undefined8 *)(param_3 + lVar4 + -0x48) = *(undefined8 *)(param_2 + lVar4 + -0x48);
      *(undefined8 *)(param_3 + lVar4 + -0x50) = uVar6;
      *(undefined8 *)(param_3 + lVar4 + -0x40) = *(undefined8 *)(param_2 + lVar4 + -0x40);
      *(undefined8 *)(param_3 + lVar4 + -0x38) = *(undefined8 *)(param_2 + lVar4 + -0x38);
      *(undefined8 *)(param_3 + lVar4 + -0x30) = *(undefined8 *)(param_2 + lVar4 + -0x30);
      *(undefined8 *)(param_3 + lVar4 + -0x28) = *(undefined8 *)(param_2 + lVar4 + -0x28);
                    // try { // try from 0055521c to 00655243 has its CatchHandler @ 0055556c
      *(undefined8 *)(param_3 + lVar4 + -0x20) = *(undefined8 *)(param_2 + lVar4 + -0x20);
      *(undefined8 *)(param_3 + lVar4 + -0x18) = *(undefined8 *)(param_2 + lVar4 + -0x18);
      *(undefined8 *)(param_3 + lVar4 + -0x10) = *(undefined8 *)(param_2 + lVar4 + -0x10);
      *(undefined8 *)(param_3 + lVar4 + -8) = *(undefined8 *)(param_2 + lVar4 + -8);
      lVar4 = lVar3;
    } while (1 < lVar5);
    param_3 = param_3 + lVar3;
  }
                    // try { // try from 00555244 to 00655423 has its CatchHandler @ 00554488
  return param_3;
}



// Caver::SparkParticleEmitter::Update(float)



// Caver::BindBackgroundGLContext()
// source: libswordigo_v1.4.12.so.c:541080-541084 (impl)
// address: 0x00312db9
void Caver::BindBackgroundGLContext(void)

{
  return;
}


// Caver::UnbindBackgroundGLContext()
// source: libswordigo_v1.4.12.so.c:541090-541094 (impl)
// address: 0x00312dbb
void Caver::UnbindBackgroundGLContext(void)

{
  return;
}


// Caver::NewFramebufferImplForDrawingToTexture(boost::intrusive_ptr<Caver::Texture> const&)
// source: libswordigo_v1.4.12.so.c:541100-541108 (impl)
// address: 0x00312dbd
void Caver::NewFramebufferImplForDrawingToTexture(intrusive_ptr *param_1)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// Caver::TextureSizeSortPredicate(Caver::Texture const*, Caver::Texture const*)
// source: libswordigo_v1.4.12.so.c:561208-561217 (impl)
// address: 0x0031f89b
bool Caver::TextureSizeSortPredicate(Texture *param_1,Texture *param_2)

{
                    // try { // try from 005cdaa4 to 006cdaa7 has its CatchHandler @ 005cdae0
  return *(int *)(param_2 + 0x48) < *(int *)(param_1 + 0x48);
}



// WARNING: Removing unreachable block (ram,0x005cde64)


