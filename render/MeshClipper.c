// Caver::MeshClipper::MeshClipper()
// source: libswordigo_v1.4.12.so.c:455477-455484 (impl)
// address: 0x002da3b5
void __thiscall Caver::MeshClipper::MeshClipper(MeshClipper *this)

{
  MeshBuilder::MeshBuilder((MeshBuilder *)(this + 0x48));
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  return;
}


// Caver::MeshClipper::InitWithMeshInstance(Caver::MeshInstance*, Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:455490-455605 (impl)
// address: 0x002da3cd
void __thiscall
Caver::MeshClipper::InitWithMeshInstance(MeshClipper *this,MeshInstance *param_1,Matrix4 *param_2)

{
  MeshClipper *pMVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  Matrix4 *pMVar5;
  void *pvVar6;
  ulong uVar7;
  void *pvVar8;
  MeshClipper *pMVar9;
  MeshClipper *pMVar10;
  Matrix4 *pMVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    // catch() { ... } // from try @ 00547f50 with catch @ 00547fec
  pMVar1 = this + 0x48;
  *(MeshInstance **)this = param_1;
  pMVar9 = pMVar1;
  if (pMVar1 <= this + 0xc) {
    pMVar9 = this + 0xc;
  }
  uVar7 = ((ulong)(pMVar9 + (-9 - (long)this)) >> 2) + 1;
  pMVar9 = this + 8;
  pMVar11 = param_2;
  if (7 < uVar7) {
    pMVar10 = pMVar1;
    if (pMVar1 <= this + 0xc) {
      pMVar10 = this + 0xc;
    }
                    // catch() { ... } // from try @ 00547f3c with catch @ 0054805c
                    // try { // try from 00548060 to 006480c7 has its CatchHandler @ 00548060
                    // catch() { ... } // from try @ 00548060 with catch @ 00548060
                    // catch() { ... } // from try @ 005480cc with catch @ 00548060
                    // catch() { ... } // from try @ 005481c8 with catch @ 00548060
                    // catch() { ... } // from try @ 00548274 with catch @ 00548060
                    // catch() { ... } // from try @ 005482d8 with catch @ 00548060
    if (((MeshClipper *)(param_2 + ((ulong)(pMVar10 + (-9 - (long)this)) & 0xfffffffffffffffc) + 4)
         <= pMVar9) ||
       (this + ((ulong)(pMVar10 + (-9 - (long)this) + 0xc) & 0xfffffffffffffffc) <= param_2)) {
      uVar12 = uVar7 & 0x7ffffffffffffff8;
      pMVar10 = this + 0x18;
      pMVar9 = this + uVar12 * 4 + 8;
      pMVar11 = param_2 + 0x10;
      uVar13 = uVar12;
      do {
        pMVar5 = pMVar11 + -8;
        uVar14 = *(undefined8 *)(pMVar11 + -0x10);
        uVar16 = *(undefined8 *)(pMVar11 + 8);
        uVar15 = *(undefined8 *)pMVar11;
        uVar13 = uVar13 - 8;
        pMVar11 = pMVar11 + 0x20;
        *(undefined8 *)(pMVar10 + -8) = *(undefined8 *)pMVar5;
        *(undefined8 *)(pMVar10 + -0x10) = uVar14;
        *(undefined8 *)(pMVar10 + 8) = uVar16;
        *(undefined8 *)pMVar10 = uVar15;
        pMVar10 = pMVar10 + 0x20;
      } while (uVar13 != 0);
      pMVar11 = param_2 + uVar12 * 4;
      if (uVar7 == uVar12) goto LAB_005480b8;
    }
  }
  do {
    pMVar10 = pMVar9 + 4;
    *(undefined4 *)pMVar9 = *(undefined4 *)pMVar11;
    pMVar9 = pMVar10;
    pMVar11 = pMVar11 + 4;
  } while (pMVar10 < pMVar1);
LAB_005480b8:
  MeshBuilder::InitWithMeshInstance((MeshBuilder *)(this + 0x48),param_1,true);
                    // try { // try from 005480c8 to 006480cb has its CatchHandler @ 00548278
                    // try { // try from 005480cc to 00648113 has its CatchHandler @ 00548060
  MeshBuilder::TransformVertices((MeshBuilder *)(this + 0x48),param_2);
  iVar2 = *(int *)(this + 0x58);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)iVar2;
  *(int *)(this + 0xa0) = iVar2;
  uVar7 = (long)iVar2 << 2;
  if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar6 = operator_new__(uVar7);
  pvVar8 = *(void **)(this + 0xa8);
  *(void **)(this + 0xa8) = pvVar6;
  if (pvVar8 != (void *)0x0) {
    operator_delete__(pvVar8);
  }
  iVar2 = *(int *)(this + 0x98);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)iVar2;
                    // try { // try from 00548114 to 0064813b has its CatchHandler @ 0054828c
  *(int *)(this + 0xb0) = iVar2;
  uVar7 = (long)iVar2 << 2;
  if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar6 = operator_new__(uVar7);
  pvVar8 = *(void **)(this + 0xb8);
  *(void **)(this + 0xb8) = pvVar6;
  if (pvVar8 == (void *)0x0) {
    return;
  }
  operator_delete__(pvVar8);
  return;
}



// Caver::MeshClipper::ClipWithPlane(Caver::Vector4 const&)



// Caver::MeshClipper::ClipWithPlane(Caver::Vector4 const&)
// source: libswordigo_v1.4.12.so.c:455606-455725 (impl)
// address: 0x002da45d
void __thiscall Caver::MeshClipper::ClipWithPlane(MeshClipper *this,Vector4 *param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_48;
  float fStack_44;
  float local_40;
  long local_38;
  
                    // try { // try from 00548160 to 00648177 has its CatchHandler @ 00548228
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  Vector3::Vector3((Vector3 *)&local_48,param_1);
  iVar4 = *(int *)(this + 0xa0);
  if (0 < iVar4) {
                    // try { // try from 00548198 to 006481bf has its CatchHandler @ 00548218
    fVar15 = *(float *)(param_1 + 0xc);
    lVar9 = *(long *)(this + 0xa8);
    lVar8 = 0;
    pfVar10 = (float *)(*(long *)(this + 0x60) + 4);
    do {
      pfVar2 = pfVar10 + -1;
      fVar18 = *pfVar10;
      pfVar1 = pfVar10 + 1;
      pfVar10 = pfVar10 + 0x11;
                    // try { // try from 005481c0 to 006481c7 has its CatchHandler @ 0054828c
                    // try { // try from 005481c8 to 0064824b has its CatchHandler @ 00548060
      *(float *)(lVar9 + lVar8 * 4) =
           (*pfVar2 * local_48 + fVar18 * fStack_44 + *pfVar1 * local_40) - fVar15;
      lVar8 = lVar8 + 1;
    } while (lVar8 < iVar4);
  }
  iVar4 = *(int *)(this + 0xb0);
  if (0 < iVar4) {
    lVar9 = *(long *)(this + 0xa8);
    lVar11 = *(long *)(this + 0xb8);
    lVar8 = 0;
    piVar14 = (int *)(*(long *)(this + 0x80) + 8);
    do {
      fVar18 = *(float *)(lVar9 + (long)piVar14[-2] * 4);
      iVar5 = *piVar14;
                    // catch() { ... } // from try @ 00548198 with catch @ 00548218
      fVar17 = *(float *)(lVar9 + (long)piVar14[-1] * 4);
      piVar14 = piVar14 + 3;
      bVar7 = 0.0 <= fVar18;
      fVar15 = ABS(fVar18);
                    // catch() { ... } // from try @ 00548160 with catch @ 00548228
      if (bVar7) {
        fVar15 = 0.0;
      }
      fVar16 = ABS(fVar18);
      if (fVar18 == 0.0 || !bVar7) {
        fVar16 = fVar15;
      }
      fVar15 = *(float *)(lVar9 + (long)iVar5 * 4);
      uVar12 = 0xffffffff;
      uVar13 = uVar12;
      uVar3 = uVar12;
      if (bVar7) {
        uVar3 = 1;
        uVar13 = 0;
      }
      if (fVar18 <= 0.0) {
        uVar3 = uVar13;
      }
      fVar18 = ABS(fVar17);
      if (0.0 <= fVar17) {
        uVar12 = 1;
      }
                    // try { // try from 0054824c to 00648273 has its CatchHandler @ 005482e0
      fVar17 = fVar18;
      if (fVar18 <= fVar16) {
        fVar17 = fVar16;
      }
      if (fVar18 <= fVar16) {
        uVar12 = uVar3;
      }
      uVar13 = 0xffffffff;
      if (0.0 <= fVar15) {
        uVar13 = 1;
      }
      if (ABS(fVar15) <= fVar17) {
        uVar13 = uVar12;
      }
      *(undefined4 *)(lVar11 + lVar8 * 4) = uVar13;
      lVar8 = lVar8 + 1;
                    // try { // try from 00548274 to 006482af has its CatchHandler @ 00548060
                    // catch() { ... } // from try @ 005480c8 with catch @ 00548278
    } while (lVar8 < iVar4);
  }
  if (*(long *)(lVar6 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00548114 with catch @ 0054828c
                    // catch() { ... } // from try @ 005481c0 with catch @ 0054828c
  return;
}



// Caver::MeshClipper::ClippedMesh(int)



// Caver::MeshClipper::ClippedMesh(int)
// source: libswordigo_v1.4.12.so.c:455726-455824 (impl)
// address: 0x002da5a5
void Caver::MeshClipper::ClippedMesh(int param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined8 *puVar6;
  int in_w1;
  undefined8 *in_x8;
  ulong uVar7;
  long lVar8;
  int iVar9;
  MeshBuilder aMStack_b0 [8];
  long *local_a8;
  void *local_98;
  void *local_78;
  long local_58;
  
  uVar4 = (ulong)(uint)param_1;
                    // try { // try from 005482b0 to 006482d7 has its CatchHandler @ 005482e0
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005482d8 to 006482e3 has its CatchHandler @ 00548060
  uVar1 = *(uint *)(uVar4 + 0x98);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (long)(int)uVar1;
                    // catch() { ... } // from try @ 0054824c with catch @ 005482e0
                    // catch() { ... } // from try @ 005482b0 with catch @ 005482e0
  uVar7 = (long)(int)uVar1 << 2;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005483a8 with catch @ 005482ec
                    // catch(type#1 @ 00000000) { ... } // from try @ 00548418 with catch @ 005482ec
  if (SUB168(auVar2 * ZEXT816(4),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  piVar5 = operator_new__(uVar7);
  if (0 < (int)uVar1) {
    lVar8 = *(long *)(uVar4 + 0xb8);
    uVar7 = 0;
    iVar9 = 0;
    do {
      if (*(int *)(lVar8 + uVar7 * 4) == in_w1) {
        piVar5[iVar9] = (int)uVar7;
        iVar9 = iVar9 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar1 != uVar7);
                    // try { // try from 00548338 to 0064835f has its CatchHandler @ 005483c4
    if (0 < iVar9) {
      MeshBuilder::MeshBuilder(aMStack_b0);
      MeshBuilder::InitWithMeshBuilderFaceSubset
                (aMStack_b0,(MeshBuilder *)(uVar4 + 0x48),piVar5,iVar9);
      puVar6 = (undefined8 *)MeshBuilder::GenerateMesh(aMStack_b0);
      *in_x8 = *puVar6;
      lVar8 = puVar6[1];
      in_x8[1] = lVar8;
      if (lVar8 != 0) {
        *(long *)(lVar8 + 8) = *(long *)(lVar8 + 8) + 1;
      }
                    // try { // try from 00548380 to 006483a7 has its CatchHandler @ 005483bc
      if (local_78 != (void *)0x0) {
        operator_delete(local_78);
      }
      if (local_98 != (void *)0x0) {
        operator_delete(local_98);
      }
                    // try { // try from 005483a8 to 006483e7 has its CatchHandler @ 005482ec
      if ((local_a8 != (long *)0x0) &&
         (lVar8 = local_a8[1], local_a8[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00548380 with catch @ 005483bc
        (**(code **)(*local_a8 + 0x10))(local_a8);
        lVar8 = local_a8[2];
                    // catch(type#1 @ 00000000) { ... } // from try @ 00548338 with catch @ 005483c4
        local_a8[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*local_a8 + 0x18))(local_a8);
        }
      }
      goto LAB_005483e8;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_005483e8:
                    // try { // try from 005483e8 to 00648417 has its CatchHandler @ 00548420
  operator_delete__(piVar5);
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    // try { // try from 00548418 to 00648423 has its CatchHandler @ 005482ec
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MeshInstance::NumStaticVerticesDrawn()



