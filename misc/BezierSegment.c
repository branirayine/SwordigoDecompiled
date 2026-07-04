// Caver::BezierSegment::IntersectsWithX(float, int*, float*)
// source: libswordigo_v1.4.12.so.c:534023-534089 (impl)
// address: 0x0030d5d5
void __thiscall
Caver::BezierSegment::IntersectsWithX(BezierSegment *this,float param_1,int *param_2,float *param_3)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float local_44 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar7 = *(float *)this;
  fVar8 = *(float *)(this + 8) * 3.0;
                    // catch() { ... } // from try @ 005abf3c with catch @ 005abfd0
  uVar3 = RootsForCubicEquation
                    (*(float *)(this + 0x18) + ((fVar8 - fVar7) - *(float *)(this + 0x10) * 3.0),
                     fVar7 * 3.0 + *(float *)(this + 8) * -6.0 + *(float *)(this + 0x10) * 3.0,
                     fVar8 - fVar7 * 3.0,fVar7 - param_1,local_44);
  if ((int)uVar3 < 1) {
    bVar2 = false;
  }
  else {
    iVar4 = 0;
    uVar5 = (ulong)uVar3;
    pfVar6 = local_44;
    do {
      fVar7 = *pfVar6;
      if ((-1e-05 < fVar7) && (fVar7 < 1.00001)) {
        if (param_3 != (float *)0x0) {
                    // try { // try from 005ac040 to 006ac18b has its CatchHandler @ 005ac040
                    // catch() { ... } // from try @ 005ac040 with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac190 with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac1e4 with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac2ec with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac35c with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac3cc with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac43c with catch @ 005ac040
                    // catch() { ... } // from try @ 005ac4ac with catch @ 005ac040
          param_3[iVar4] = fVar7;
        }
        iVar4 = iVar4 + 1;
      }
      uVar5 = uVar5 - 1;
      pfVar6 = pfVar6 + 1;
    } while (uVar5 != 0);
    if (param_2 != (int *)0x0) {
      *param_2 = iVar4;
    }
    bVar2 = 0 < iVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(bVar2);
}



// Caver::Box::ExpandToIncludePoint(Caver::Vector3 const&)



