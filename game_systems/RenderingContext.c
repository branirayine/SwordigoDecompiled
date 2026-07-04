// Caver::RenderingContext::ProgramForIdentifier(unsigned int)
// source: libswordigo_v1.4.12.so.c:508164-508195 (impl)
// address: 0x002fc77d
void Caver::RenderingContext::ProgramForIdentifier(uint param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *in_x8;
  long lVar3;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0058bca0 to 0068bcc7 has its CatchHandler @ 0058bd2c
  puVar2 = (undefined8 *)std::map<>::operator[]((map<> *)((ulong)param_1 + 8),&local_2c);
  *in_x8 = *puVar2;
  lVar3 = puVar2[1];
  in_x8[1] = lVar3;
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0058bce8 to 0068bd0f has its CatchHandler @ 0058bd24
  __stack_chk_fail();
}



// Caver::RenderingContext::UseProgram(unsigned int)



// Caver::RenderingContext::UseProgram(unsigned int)
// source: libswordigo_v1.4.12.so.c:508196-508245 (impl)
// address: 0x002fc7c9
void __thiscall Caver::RenderingContext::UseProgram(RenderingContext *this,uint param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 local_50;
  long *plStack_48;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0058bd10 to 0068bd8f has its CatchHandler @ 0058bb3c
  local_3c = param_1;
  puVar3 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 8),&local_3c);
  local_50 = *puVar3;
  plVar1 = (long *)puVar3[1];
                    // catch() { ... } // from try @ 0058bce8 with catch @ 0058bd24
  if (plVar1 != (long *)0x0) {
                    // catch() { ... } // from try @ 0058bca0 with catch @ 0058bd2c
    plVar1[1] = plVar1[1] + 1;
  }
  plStack_48 = plVar1;
                    // catch() { ... } // from try @ 0058bc58 with catch @ 0058bd3c
  UseProgram(this,(shared_ptr *)&local_50);
                    // catch() { ... } // from try @ 0058bc10 with catch @ 0058bd4c
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 0058bbc8 with catch @ 0058bd5c
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
                    // catch() { ... } // from try @ 0058bb80 with catch @ 0058bd6c
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
                    // try { // try from 0058bd90 to 0068bedf has its CatchHandler @ 0058bee8
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::RenderingContext::UseProgram(boost::shared_ptr<Caver::RenderingProgram> const&)



// Caver::RenderingContext::UseProgram(boost::shared_ptr<Caver::RenderingProgram> const&)
// source: libswordigo_v1.4.12.so.c:508246-508310 (impl)
// address: 0x002fc839
void __thiscall Caver::RenderingContext::UseProgram(RenderingContext *this,shared_ptr *param_1)

{
  RenderingContext RVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  uint auStack_60 [10];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)param_1;
  if (lVar4 != *(long *)(this + 0x38)) {
    lVar5 = *(long *)(param_1 + 8);
    if (lVar5 != 0) {
      *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
    }
    plVar6 = *(long **)(this + 0x40);
    *(long *)(this + 0x38) = lVar4;
    *(long *)(this + 0x40) = lVar5;
    if ((plVar6 != (long *)0x0) && (lVar4 = plVar6[1], plVar6[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar4 = plVar6[2];
      plVar6[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    RVar1 = *(RenderingContext *)(*(long *)param_1 + 0x14);
    if ((RVar1 != this[0x71]) && (this[0x71] = RVar1, *(int *)this == 0)) {
      if (RVar1 == (RenderingContext)0x0) {
        glDisable(0xde1);
      }
      else {
        glEnable(0xde1);
      }
    }
    iVar2 = *(int *)(*(long *)param_1 + 0x18);
                    // try { // try from 0058bee0 to 0068beeb has its CatchHandler @ 0058bb3c
                    // catch() { ... } // from try @ 0058bd90 with catch @ 0058bee8
    memcpy(auStack_60,*(void **)(*(long *)param_1 + 0x20),(long)iVar2 << 2);
                    // catch() { ... } // from try @ 0058bf00 with catch @ 0058beec
    SetEnabledVertexAttribArraysImpl(this,auStack_60,iVar2);
                    // try { // try from 0058befc to 0068beff has its CatchHandler @ 0058bf10
                    // try { // try from 0058bf00 to 0068bf23 has its CatchHandler @ 0058beec
    if (*(int *)this == 1) {
      this[0x76] = (RenderingContext)0x1;
      this[0x80] = (RenderingContext)0x1;
    }
  }
                    // catch() { ... } // from try @ 0058befc with catch @ 0058bf10
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::RenderingContext::SetEnabledVertexAttribArrays(unsigned int const*, int)



