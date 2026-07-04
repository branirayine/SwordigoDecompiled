// Caver::MeshOptimizer::InitWithMesh(boost::shared_ptr<Caver::Mesh> const&)
// source: libswordigo_v1.4.12.so.c:456707-456905 (impl)
// address: 0x002dae75
void __thiscall Caver::MeshOptimizer::InitWithMesh(MeshOptimizer *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  ulong *puVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  void *pvVar14;
  ushort *puVar15;
  undefined4 uVar16;
  ulong *puVar17;
  long lVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 *puVar22;
  long *plVar23;
  ulong uVar24;
  ulong uVar25;
  
  uVar1 = *(undefined8 *)param_1;
  lVar11 = *(long *)(param_1 + 8);
  if (lVar11 != 0) {
                    // catch() { ... } // from try @ 00549014 with catch @ 005494d8
    *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
  }
                    // catch() { ... } // from try @ 00548f70 with catch @ 005494dc
  plVar23 = *(long **)(this + 8);
  *(undefined8 *)this = uVar1;
  *(long *)(this + 8) = lVar11;
  if ((plVar23 != (long *)0x0) && (lVar11 = plVar23[1], plVar23[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
                    // try { // try from 00549500 to 00649507 has its CatchHandler @ 005495e8
    (**(code **)(*plVar23 + 0x10))(plVar23);
                    // try { // try from 00549508 to 0064956f has its CatchHandler @ 00548e94
    lVar11 = plVar23[2];
                    // catch() { ... } // from try @ 00548f48 with catch @ 0054950c
    plVar23[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
                    // catch() { ... } // from try @ 00548f24 with catch @ 0054951c
                    // catch() { ... } // from try @ 00548ee8 with catch @ 00549520
      (**(code **)(*plVar23 + 0x18))(plVar23);
    }
  }
  iVar4 = **(int **)param_1;
  uVar25 = (ulong)iVar4;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar25;
                    // catch() { ... } // from try @ 00548f5c with catch @ 00549534
                    // catch() { ... } // from try @ 00548f9c with catch @ 00549534
  uVar24 = uVar25 * 0x28;
  uVar13 = uVar24 + 8;
  if (SUB168(auVar5 * ZEXT816(0x28),8) != 0 || 0xfffffffffffffff7 < uVar24) {
    uVar13 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x10) = iVar4;
  puVar9 = operator_new__(uVar13);
  *puVar9 = uVar25;
  if (iVar4 != 0) {
                    // try { // try from 00549570 to 00649597 has its CatchHandler @ 005495e8
    puVar17 = puVar9 + 3;
    do {
      *puVar17 = 0;
      puVar17[1] = 0;
      puVar17[2] = 0;
      uVar24 = uVar24 - 0x28;
      puVar17 = puVar17 + 5;
    } while (uVar24 != 0);
  }
  lVar11 = *(long *)(this + 0x18);
  *(ulong **)(this + 0x18) = puVar9 + 1;
  if (lVar11 != 0) {
                    // try { // try from 00549598 to 0064965b has its CatchHandler @ 00548e94
    lVar12 = *(long *)(lVar11 + -8);
    if (lVar12 != 0) {
      lVar12 = lVar12 * 0x28;
      do {
        pvVar10 = *(void **)(lVar11 + lVar12 + -0x18);
        if (pvVar10 != (void *)0x0) {
          operator_delete(pvVar10);
        }
        lVar12 = lVar12 + -0x28;
      } while (lVar12 != 0);
    }
    operator_delete__((long *)(lVar11 + -8));
  }
  iVar4 = *(int *)(this + 0x10);
  lVar11 = *(long *)param_1;
  if (0 < iVar4) {
    uVar2 = *(uint *)(lVar11 + 0x28);
    lVar12 = 0;
                    // catch() { ... } // from try @ 00549444 with catch @ 005495e8
                    // catch() { ... } // from try @ 00549500 with catch @ 005495e8
                    // catch() { ... } // from try @ 00549570 with catch @ 005495e8
    puVar22 = (undefined4 *)(*(long *)(this + 0x18) + 0xc);
                    // catch() { ... } // from try @ 00548f38 with catch @ 005495ec
                    // catch() { ... } // from try @ 00548fd8 with catch @ 005495ec
    puVar20 = (undefined4 *)(*(long *)(lVar11 + 0x30) + 8);
    do {
      lVar12 = lVar12 + 1;
      *(undefined8 *)(puVar22 + -3) = *(undefined8 *)(puVar20 + -2);
      uVar3 = *puVar20;
      puVar20 = (undefined4 *)((long)puVar20 + (ulong)uVar2);
      puVar22[-1] = uVar3;
      *puVar22 = 0xffffffff;
      puVar22 = puVar22 + 10;
    } while (lVar12 < iVar4);
  }
  iVar4 = *(int *)(lVar11 + 4);
  *(int *)(this + 0x20) = iVar4;
  if (0 < *(int *)(lVar11 + 0xc)) {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (long)iVar4 * 3;
    uVar13 = (long)iVar4 * 0xc;
    if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
      uVar13 = 0xffffffffffffffff;
    }
    pvVar10 = operator_new__(uVar13);
    pvVar14 = *(void **)(this + 0x28);
    *(void **)(this + 0x28) = pvVar10;
    if (pvVar14 != (void *)0x0) {
      operator_delete__(pvVar14);
                    // try { // try from 0054965c to 00649713 has its CatchHandler @ 0054965c
                    // catch() { ... } // from try @ 0054965c with catch @ 0054965c
                    // catch() { ... } // from try @ 00549720 with catch @ 0054965c
                    // catch() { ... } // from try @ 005497f0 with catch @ 0054965c
                    // catch() { ... } // from try @ 00549878 with catch @ 0054965c
                    // catch() { ... } // from try @ 005499d8 with catch @ 0054965c
      lVar11 = *(long *)param_1;
    }
    if ((int)((ulong)(*(long *)(lVar11 + 0x130) - *(long *)(lVar11 + 0x128)) >> 2) == 0) {
                    // try { // try from 00549714 to 0064971f has its CatchHandler @ 0054993c
      puVar15 = *(ushort **)(lVar11 + 0x18);
                    // try { // try from 00549720 to 006497e3 has its CatchHandler @ 0054965c
      if (*(int *)(lVar11 + 8) == 0x1403) {
        if (0 < *(int *)(this + 0x20)) {
          lVar18 = *(long *)(this + 0x28);
          lVar12 = 0;
          do {
            *(uint *)(lVar18 + lVar12 * 4) = (uint)*puVar15;
            lVar12 = lVar12 + 1;
            puVar15 = (ushort *)((long)puVar15 + (ulong)*(uint *)(lVar11 + 0x10));
          } while (lVar12 < (long)*(int *)(this + 0x20) * 3);
        }
      }
      else if ((*(int *)(lVar11 + 8) == 0x1401) && (0 < *(int *)(this + 0x20))) {
        lVar18 = *(long *)(this + 0x28);
        lVar12 = 0;
        do {
          *(uint *)(lVar18 + lVar12 * 4) = (uint)(byte)*puVar15;
          lVar12 = lVar12 + 1;
          puVar15 = (ushort *)((long)puVar15 + (ulong)*(uint *)(lVar11 + 0x10));
        } while (lVar12 < (long)*(int *)(this + 0x20) * 3);
      }
    }
  }
  uVar8 = DAT_007e9f38;
  uVar7 = Vector3Zero._4_4_;
  uVar3 = (undefined4)Vector3Zero;
  uVar16 = (undefined4)Vector3Zero;
  uVar19 = Vector3Zero._4_4_;
  uVar21 = DAT_007e9f38;
  if (*(int *)(this + 0x10) != 0) {
    puVar22 = *(undefined4 **)(this + 0x18);
    uVar16 = *puVar22;
    uVar19 = puVar22[1];
    uVar21 = puVar22[2];
  }
  *(undefined4 *)(this + 0x30) = uVar16;
  *(undefined4 *)(this + 0x34) = uVar19;
  *(undefined4 *)(this + 0x38) = uVar21;
  *(undefined4 *)(this + 0x3c) = uVar3;
  *(undefined4 *)(this + 0x40) = uVar7;
  *(undefined4 *)(this + 0x44) = uVar8;
  if (1 < *(int *)(this + 0x10)) {
    lVar11 = 1;
    lVar12 = 0x28;
    do {
      Box::ExpandToIncludePoint((Box *)(this + 0x30),(Vector3 *)(*(long *)(this + 0x18) + lVar12));
      lVar11 = lVar11 + 1;
      lVar12 = lVar12 + 0x28;
    } while (lVar11 < *(int *)(this + 0x10));
  }
  return;
}



// Caver::MeshOptimizer::UpdateBounds()



// Caver::MeshOptimizer::UpdateBounds()
// source: libswordigo_v1.4.12.so.c:456906-456947 (impl)
// address: 0x002db009
void __thiscall Caver::MeshOptimizer::UpdateBounds(MeshOptimizer *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  
  uVar3 = DAT_007e9f38;
  uVar2 = Vector3Zero._4_4_;
  uVar1 = (undefined4)Vector3Zero;
  uVar4 = (undefined4)Vector3Zero;
  uVar5 = Vector3Zero._4_4_;
  uVar6 = DAT_007e9f38;
  if (*(int *)(this + 0x10) != 0) {
    puVar7 = *(undefined4 **)(this + 0x18);
    uVar4 = *puVar7;
    uVar5 = puVar7[1];
    uVar6 = puVar7[2];
  }
  *(undefined4 *)(this + 0x30) = uVar4;
  *(undefined4 *)(this + 0x34) = uVar5;
  *(undefined4 *)(this + 0x38) = uVar6;
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)(this + 0x40) = uVar2;
  *(undefined4 *)(this + 0x44) = uVar3;
  if (1 < *(int *)(this + 0x10)) {
    lVar8 = 1;
    lVar9 = 0x28;
    do {
      Box::ExpandToIncludePoint((Box *)(this + 0x30),(Vector3 *)(*(long *)(this + 0x18) + lVar9));
      lVar8 = lVar8 + 1;
      lVar9 = lVar9 + 0x28;
    } while (lVar8 < *(int *)(this + 0x10));
  }
  return;
}


// Caver::MeshOptimizer::CellForPosition(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:456953-456966 (impl)
// address: 0x002db07d
undefined8 __thiscall Caver::MeshOptimizer::CellForPosition(MeshOptimizer *this,Vector3 *param_1)

{
                    // try { // try from 0054986c to 00649877 has its CatchHandler @ 0054998c
                    // try { // try from 00549878 to 0064990f has its CatchHandler @ 0054965c
  return CONCAT44((int)((*(float *)(param_1 + 4) - *(float *)(this + 0x34)) /
                       *(float *)(this + 0x50)),
                  (int)((*(float *)param_1 - *(float *)(this + 0x30)) / *(float *)(this + 0x4c)));
}



// Caver::MeshOptimizer::HashForCell(Caver::MeshOptimizer::Cell const&)



// Caver::MeshOptimizer::HashForCell(Caver::MeshOptimizer::Cell const&)
// source: libswordigo_v1.4.12.so.c:456967-456988 (impl)
// address: 0x002db109
int __thiscall Caver::MeshOptimizer::HashForCell(MeshOptimizer *this,Cell *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(int *)param_1 * 0x596f0ddf;
  uVar2 = *(int *)(param_1 + 4) * 0x2f632d69;
  uVar3 = *(int *)(param_1 + 8) * -0x4ee6db1f;
  if (0xfffffffa < uVar1) {
    uVar1 = uVar1 + 5;
  }
  if (0xfffffffa < uVar2) {
    uVar2 = uVar2 + 5;
  }
                    // catch() { ... } // from try @ 005497e4 with catch @ 005498ec
  if (0xfffffffa < uVar3) {
    uVar3 = uVar3 + 5;
  }
  return uVar2 + uVar1 + uVar3;
}


// Caver::MeshOptimizer::BuildVertexGroups()
// source: libswordigo_v1.4.12.so.c:456994-457222 (impl)
// address: 0x002db14d
void __thiscall Caver::MeshOptimizer::BuildVertexGroups(MeshOptimizer *this)

{
  uint uVar1;
  MeshOptimizer *pMVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  MeshOptimizer *pMVar6;
  MeshOptimizer *pMVar7;
  void *pvVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  MeshOptimizer *pMVar12;
  uint uVar13;
  MeshOptimizer *pMVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  long lVar19;
  long lVar20;
  MeshOptimizer *pMVar21;
  MeshOptimizer *pMVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int local_bc;
  float local_b4;
  float local_b0;
  
                    // try { // try from 00549910 to 006499d7 has its CatchHandler @ 005499e0
  *(undefined4 *)(this + 0x48) = 0x3a83126f;
                    // catch() { ... } // from try @ 00549714 with catch @ 0054993c
  fVar24 = 0.003;
  local_bc = *(int *)(this + 0x10);
  fVar25 = *(float *)(this + 0x3c) / 10000.0;
  if (*(float *)(this + 0x3c) / 10000.0 <= 0.003) {
    fVar25 = fVar24;
  }
  local_b0 = *(float *)(this + 0x40) / 10000.0;
  if (*(float *)(this + 0x40) / 10000.0 <= 0.003) {
    local_b0 = fVar24;
  }
  local_b4 = *(float *)(this + 0x44) / 10000.0;
  if (*(float *)(this + 0x44) / 10000.0 <= 0.003) {
    local_b4 = fVar24;
  }
  *(float *)(this + 0x4c) = fVar25;
  *(float *)(this + 0x50) = local_b0;
  *(float *)(this + 0x54) = local_b4;
  if (local_bc < 1) {
                    // catch() { ... } // from try @ 00549a54 with catch @ 00549d2c
                    // try { // try from 00549d50 to 00649d77 has its CatchHandler @ 00549d80
    return;
  }
  fVar24 = 0.001;
                    // catch() { ... } // from try @ 0054986c with catch @ 0054998c
  lVar20 = 0;
  pMVar2 = this + 0x60;
  do {
    lVar19 = *(long *)(this + 0x18);
    fVar29 = *(float *)(this + 0x30);
    fVar30 = *(float *)(this + 0x34);
    fVar27 = *(float *)(this + 0x38);
    pfVar11 = (float *)(lVar19 + lVar20 * 0x28);
    fVar26 = *pfVar11;
    fVar31 = pfVar11[1];
    fVar28 = pfVar11[2];
                    // try { // try from 005499d8 to 006499e3 has its CatchHandler @ 0054965c
                    // catch() { ... } // from try @ 00549910 with catch @ 005499e0
    uVar23 = (uint)(((fVar26 - fVar24) - fVar29) / fVar25);
                    // try { // try from 005499e4 to 00649a53 has its CatchHandler @ 005499e4
                    // catch() { ... } // from try @ 005499e4 with catch @ 005499e4
                    // catch() { ... } // from try @ 00549a60 with catch @ 005499e4
                    // catch() { ... } // from try @ 00549a94 with catch @ 005499e4
                    // catch() { ... } // from try @ 00549bf8 with catch @ 005499e4
                    // catch() { ... } // from try @ 00549cb8 with catch @ 005499e4
                    // catch() { ... } // from try @ 00549d78 with catch @ 005499e4
    uVar9 = (uint)(((fVar24 + fVar26) - fVar29) / fVar25);
    if (uVar23 <= uVar9) {
      uVar13 = (uint)(((fVar31 - fVar24) - fVar30) / local_b0);
      uVar10 = (uint)(((fVar28 - fVar24) - fVar27) / local_b4);
      uVar15 = (uint)(((fVar24 + fVar31) - fVar30) / local_b0);
      uVar16 = (uint)(((fVar24 + fVar28) - fVar27) / local_b4);
      do {
        if (uVar13 <= uVar15) {
          uVar3 = uVar23 * 0x596f0ddf;
          uVar1 = uVar13;
          if (0xfffffffa < uVar3) {
            uVar3 = uVar3 + 5;
          }
          do {
            if (uVar10 <= uVar16) {
              uVar4 = uVar1 * 0x2f632d69;
              if (0xfffffffa < uVar4) {
                uVar4 = uVar4 + 5;
              }
              pMVar21 = *(MeshOptimizer **)(this + 0x68);
              uVar17 = uVar10;
              do {
                uVar5 = uVar17 * -0x4ee6db1f;
                if (0xfffffffa < uVar5) {
                  uVar5 = uVar5 + 5;
                }
                if (pMVar21 != (MeshOptimizer *)0x0) {
                  uVar5 = uVar4 + uVar3 + uVar5;
                  pMVar14 = pMVar21;
                  pMVar22 = pMVar2;
LAB_00549b80:
                  do {
                    pMVar7 = pMVar14;
                    if ((uVar5 & 0xff) <= (uint)(byte)pMVar7[0x20]) {
                      pMVar14 = *(MeshOptimizer **)(pMVar7 + 0x10);
                      if ((uint)(byte)pMVar7[0x20] != (uVar5 & 0xff)) goto code_r0x00549ba4;
                      pMVar12 = *(MeshOptimizer **)(pMVar7 + 0x18);
                      while (pMVar14 != (MeshOptimizer *)0x0) {
                        pMVar6 = pMVar14 + 0x18;
                        if ((uVar5 & 0xff) <= (uint)(byte)pMVar14[0x20]) {
                          pMVar7 = pMVar14;
                          pMVar6 = pMVar14 + 0x10;
                        }
                        pMVar14 = *(MeshOptimizer **)pMVar6;
                    // try { // try from 00549bec to 00649bf7 has its CatchHandler @ 00549c6c
                      }
                      while (pMVar12 != (MeshOptimizer *)0x0) {
                    // try { // try from 00549bf8 to 00649c8f has its CatchHandler @ 005499e4
                        pMVar14 = pMVar12;
                        pMVar6 = pMVar12 + 0x10;
                        if ((uint)(byte)pMVar12[0x20] <= (uVar5 & 0xff)) {
                          pMVar14 = pMVar22;
                          pMVar6 = pMVar12 + 0x18;
                        }
                        pMVar22 = pMVar14;
                        pMVar12 = *(MeshOptimizer **)pMVar6;
                      }
                      while( true ) {
                        if (pMVar7 == pMVar22) goto LAB_00549c64;
                        pfVar11 = (float *)(lVar19 + (long)*(int *)(pMVar7 + 0x24) * 0x28);
                        if ((*pfVar11 - fVar26) * (*pfVar11 - fVar26) +
                            (pfVar11[1] - fVar31) * (pfVar11[1] - fVar31) +
                            (pfVar11[2] - fVar28) * (pfVar11[2] - fVar28) < fVar24 * fVar24) break;
                        pMVar7 = (MeshOptimizer *)FUN_0064c640();
                      }
                      *(int *)(lVar19 + lVar20 * 0x28 + 0xc) = *(int *)(pMVar7 + 0x24);
                    // try { // try from 00549cb8 to 00649d4f has its CatchHandler @ 005499e4
                    // catch() { ... } // from try @ 00549a84 with catch @ 00549cbc
                      goto LAB_00549d20;
                    }
                    pMVar14 = *(MeshOptimizer **)(pMVar7 + 0x18);
                  } while (*(MeshOptimizer **)(pMVar7 + 0x18) != (MeshOptimizer *)0x0);
                }
LAB_00549c64:
                uVar17 = uVar17 + 1;
                    // catch() { ... } // from try @ 00549bec with catch @ 00549c6c
              } while (uVar17 <= uVar16);
            }
            uVar1 = uVar1 + 1;
          } while (uVar1 <= uVar15);
        }
        uVar23 = uVar23 + 1;
      } while (uVar23 <= uVar9);
    }
    *(int *)(lVar19 + lVar20 * 0x28 + 0xc) = (int)lVar20;
    uVar23 = (int)((fVar26 - fVar29) / fVar25) * 0x596f0ddf;
    uVar9 = (int)((fVar31 - fVar30) / local_b0) * 0x2f632d69;
                    // try { // try from 00549a54 to 00649a5f has its CatchHandler @ 00549d2c
    if (0xfffffffa < uVar23) {
      uVar23 = uVar23 + 5;
    }
                    // try { // try from 00549a60 to 00649a83 has its CatchHandler @ 005499e4
    if (0xfffffffa < uVar9) {
      uVar9 = uVar9 + 5;
    }
    uVar10 = (int)((fVar28 - fVar27) / local_b4) * -0x4ee6db1f;
    if (0xfffffffa < uVar10) {
      uVar10 = uVar10 + 5;
    }
                    // try { // try from 00549a84 to 00649a93 has its CatchHandler @ 00549cbc
    uVar10 = uVar9 + uVar23 + uVar10;
    pMVar21 = pMVar2;
    pMVar14 = *(MeshOptimizer **)(this + 0x68);
    while (pMVar14 != (MeshOptimizer *)0x0) {
                    // try { // try from 00549a94 to 00649beb has its CatchHandler @ 005499e4
      pMVar22 = pMVar14 + 0x10;
      if ((uint)(byte)pMVar14[0x20] <= (uVar10 & 0xff)) {
        pMVar22 = pMVar14 + 0x18;
      }
      pMVar21 = pMVar14;
      pMVar14 = *(MeshOptimizer **)pMVar22;
    }
    if (pMVar2 == pMVar21) {
      bVar18 = true;
    }
    else {
      bVar18 = (uVar10 & 0xff) < (uint)(byte)pMVar21[0x20];
    }
    pvVar8 = operator_new(0x28);
    *(ulong *)((long)pvVar8 + 0x20) = (ulong)(uVar10 & 0xff) | lVar20 << 0x20;
    FUN_0064c8a0(bVar18,pvVar8,pMVar21,pMVar2);
    local_bc = *(int *)(this + 0x10);
    *(long *)(this + 0x80) = *(long *)(this + 0x80) + 1;
LAB_00549d20:
    lVar20 = lVar20 + 1;
    if (local_bc <= lVar20) {
      return;
    }
    local_b0 = *(float *)(this + 0x50);
    fVar24 = *(float *)(this + 0x48);
    fVar25 = *(float *)(this + 0x4c);
    local_b4 = *(float *)(this + 0x54);
  } while( true );
code_r0x00549ba4:
  pMVar22 = pMVar7;
  if (pMVar14 == (MeshOptimizer *)0x0) goto LAB_00549c64;
  goto LAB_00549b80;
}



// Caver::MeshOptimizer::GetVertexGroupIndicesForFace(int, int*)



// Caver::MeshOptimizer::GetVertexGroupIndicesForFace(int, int*)
// source: libswordigo_v1.4.12.so.c:457223-457276 (impl)
// address: 0x002db515
void __thiscall
Caver::MeshOptimizer::GetVertexGroupIndicesForFace(MeshOptimizer *this,int param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  lVar1 = (long)param_1 + (long)param_1 * 2;
  iVar8 = (int)lVar1;
  lVar2 = (long)iVar8 + 1;
  uVar4 = (long)iVar8 + 2;
  iVar6 = (int)lVar2;
  *param_2 = iVar8;
  param_2[1] = iVar6;
  param_2[2] = (int)uVar4;
                    // try { // try from 00549d78 to 00649d83 has its CatchHandler @ 005499e4
  lVar7 = *(long *)(this + 0x28);
  lVar5 = *(long *)(this + 0x18);
                    // catch() { ... } // from try @ 00549c90 with catch @ 00549d80
                    // catch() { ... } // from try @ 00549d50 with catch @ 00549d80
  if (lVar7 == 0) {
                    // try { // try from 00549dd4 to 00649de7 has its CatchHandler @ 0054a63c
    *param_2 = *(int *)(lVar5 + lVar1 * 0x28 + 0xc);
    param_2[1] = *(int *)(lVar5 + lVar2 * 0x28 + 0xc);
  }
  else {
                    // catch() { ... } // from try @ 00549e20 with catch @ 00549d84
                    // catch() { ... } // from try @ 0054a028 with catch @ 00549d84
                    // catch() { ... } // from try @ 0054a5c8 with catch @ 00549d84
    iVar8 = *(int *)(lVar7 + lVar1 * 4);
    *param_2 = iVar8;
    *param_2 = *(int *)(lVar5 + (long)iVar8 * 0x28 + 0xc);
    iVar6 = *(int *)(lVar7 + (long)iVar6 * 4);
    param_2[1] = iVar6;
    param_2[1] = *(int *)(lVar5 + (long)iVar6 * 0x28 + 0xc);
    uVar3 = *(uint *)(lVar7 + uVar4 * 4);
    uVar4 = (ulong)uVar3;
    param_2[2] = uVar3;
  }
                    // try { // try from 00549de8 to 00649e1f has its CatchHandler @ 0054a648
  param_2[2] = *(int *)(lVar5 + (long)(int)uVar4 * 0x28 + 0xc);
  return;
}



// Caver::MeshOptimizer::BuildEdgeAdjacencyInfo()



// Caver::MeshOptimizer::BuildEdgeAdjacencyInfo()
// source: libswordigo_v1.4.12.so.c:457277-457660 (impl)
// address: 0x002db551
void __thiscall Caver::MeshOptimizer::BuildEdgeAdjacencyInfo(MeshOptimizer *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  int local_70;
  int iStack_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    // try { // try from 00549e20 to 00649fa7 has its CatchHandler @ 00549d84
  lVar18 = *(long *)this;
  uVar6 = (long)*(int *)(this + 0x20) * 3;
  uVar14 = (long)*(int *)(this + 0x20) * 6;
  if (CARRY8(uVar6,uVar6)) {
    uVar14 = 0xffffffffffffffff;
  }
  pvVar7 = operator_new__(uVar14);
  puVar8 = operator_new(0x28);
  puVar8[2] = 1;
  puVar8[1] = 1;
  *puVar8 = &PTR__sp_counted_base_007c4ae8;
  puVar8[3] = pvVar7;
  plVar17 = *(long **)(lVar18 + 0xf0);
  *(void **)(lVar18 + 0xe8) = pvVar7;
  *(undefined8 **)(lVar18 + 0xf0) = puVar8;
  if ((plVar17 != (long *)0x0) && (lVar18 = plVar17[1], plVar17[1] = lVar18 + -1, lVar18 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar18 = plVar17[2];
    plVar17[2] = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (0 < *(int *)(this + 0x20)) {
    lVar16 = 0;
    lVar18 = 0;
    lVar19 = 8;
    do {
      lVar12 = *(long *)(this + 0x28);
      lVar10 = *(long *)(this + 0x18);
      iVar15 = (int)lVar16;
      iVar20 = iVar15 + 2;
      lVar13 = lVar16 + 1;
      lVar9 = lVar16;
      iVar11 = iVar20;
      if (lVar12 != 0) {
        lVar13 = (long)*(int *)(lVar12 + lVar16 * 4 + 4);
        lVar9 = (long)((int *)(lVar12 + lVar19))[-2];
        iVar11 = *(int *)(lVar12 + lVar19);
      }
      iVar2 = *(int *)(lVar10 + lVar9 * 0x28 + 0xc);
      iVar3 = *(int *)(lVar10 + lVar13 * 0x28 + 0xc);
      lVar13 = *(long *)(*(long *)this + 0xe8);
      iVar11 = *(int *)(lVar10 + (long)iVar11 * 0x28 + 0xc);
      *(undefined2 *)(lVar13 + lVar16 * 2) = 0xffff;
      if (iVar2 < iVar3) {
        lVar13 = lVar10 + (long)iVar2 * 0x28;
        plVar17 = (long *)(lVar13 + 0x18);
        puVar8 = (undefined8 *)*plVar17;
        local_70 = iVar15;
        iStack_6c = iVar3;
        if (puVar8 == *(undefined8 **)(lVar13 + 0x20)) {
          std::vector<>::_M_insert_aux
                    ((vector<> *)(lVar10 + (long)iVar2 * 0x28 + 0x10),puVar8,&local_70);
        }
        else {
          *puVar8 = CONCAT44(iVar3,iVar15);
          *plVar17 = *plVar17 + 8;
        }
        lVar13 = *(long *)(*(long *)this + 0xe8);
      }
      *(undefined2 *)(lVar13 + lVar16 * 2 + 2) = 0xffff;
                    // try { // try from 00549fa8 to 00649fbb has its CatchHandler @ 0054a598
      if (iVar3 < iVar11) {
        local_70 = (int)(lVar16 + 1);
                    // try { // try from 00549fbc to 00649fcb has its CatchHandler @ 0054a5d0
        lVar13 = *(long *)(this + 0x18) + (long)iVar3 * 0x28;
        plVar17 = (long *)(lVar13 + 0x18);
        puVar8 = (undefined8 *)*plVar17;
        iStack_6c = iVar11;
                    // try { // try from 00549fcc to 0064a003 has its CatchHandler @ 0054a59c
        if (puVar8 == *(undefined8 **)(lVar13 + 0x20)) {
          std::vector<>::_M_insert_aux
                    ((vector<> *)(*(long *)(this + 0x18) + (long)iVar3 * 0x28 + 0x10),puVar8,
                     &local_70);
        }
        else {
          *puVar8 = CONCAT44(iVar11,local_70);
          *plVar17 = *plVar17 + 8;
        }
        lVar13 = *(long *)(*(long *)this + 0xe8);
      }
      *(undefined2 *)(lVar13 + lVar16 * 2 + 4) = 0xffff;
      if (iVar11 < iVar2) {
                    // try { // try from 0054a024 to 0064a027 has its CatchHandler @ 0054a5d0
        lVar13 = *(long *)(this + 0x18) + (long)iVar11 * 0x28;
                    // try { // try from 0054a028 to 0064a5bf has its CatchHandler @ 00549d84
        plVar17 = (long *)(lVar13 + 0x18);
        puVar8 = (undefined8 *)*plVar17;
        local_70 = iVar20;
        iStack_6c = iVar2;
        if (puVar8 == *(undefined8 **)(lVar13 + 0x20)) {
          std::vector<>::_M_insert_aux
                    ((vector<> *)(*(long *)(this + 0x18) + (long)iVar11 * 0x28 + 0x10),puVar8,
                     &local_70);
        }
        else {
          *puVar8 = CONCAT44(iVar2,iVar20);
          *plVar17 = *plVar17 + 8;
        }
      }
      uVar4 = *(uint *)(this + 0x20);
      lVar18 = lVar18 + 1;
      lVar16 = lVar16 + 3;
      lVar19 = lVar19 + 0xc;
    } while (lVar18 < (int)uVar4);
    if (0 < (int)uVar4) {
      lVar18 = *(long *)(this + 0x28);
      lVar16 = *(long *)(this + 0x18);
      uVar14 = 0;
      do {
        lVar9 = uVar14 * 3;
        lVar19 = lVar9 + 1;
        lVar13 = lVar9 + 2;
        iVar15 = (int)lVar13;
        lVar10 = lVar19;
        lVar12 = lVar9;
        if (lVar18 != 0) {
          iVar15 = *(int *)(lVar18 + lVar13 * 4);
          lVar10 = (long)*(int *)(lVar18 + lVar19 * 4);
          lVar12 = (long)*(int *)(lVar18 + uVar14 * 0xc);
        }
        iVar11 = *(int *)(lVar16 + lVar12 * 0x28 + 0xc);
        iVar20 = *(int *)(lVar16 + lVar10 * 0x28 + 0xc);
        iVar15 = *(int *)(lVar16 + (long)iVar15 * 0x28 + 0xc);
        if (iVar20 < iVar11) {
          lVar10 = lVar16 + (long)iVar20 * 0x28;
          for (piVar1 = *(int **)(lVar10 + 0x10); piVar1 != *(int **)(lVar10 + 0x18);
              piVar1 = piVar1 + 2) {
            if (piVar1[1] == iVar11) {
              *(short *)(*(long *)(*(long *)this + 0xe8) + (long)*piVar1 * 2) = (short)lVar9;
              break;
            }
          }
        }
        if (iVar15 < iVar20) {
          lVar9 = lVar16 + (long)iVar15 * 0x28;
          for (piVar1 = *(int **)(lVar9 + 0x10); piVar1 != *(int **)(lVar9 + 0x18);
              piVar1 = piVar1 + 2) {
            if (piVar1[1] == iVar20) {
              *(short *)(*(long *)(*(long *)this + 0xe8) + (long)*piVar1 * 2) = (short)lVar19;
              break;
            }
          }
        }
        if (iVar11 < iVar15) {
          lVar19 = lVar16 + (long)iVar11 * 0x28;
          for (piVar1 = *(int **)(lVar19 + 0x10); piVar1 != *(int **)(lVar19 + 0x18);
              piVar1 = piVar1 + 2) {
            if (piVar1[1] == iVar15) {
              *(short *)(*(long *)(*(long *)this + 0xe8) + (long)*piVar1 * 2) = (short)lVar13;
              break;
            }
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar4);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// std::vector<Caver::MeshOptimizer::EdgeInfo, std::allocator<Caver::MeshOptimizer::EdgeInfo>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::MeshOptimizer::EdgeInfo*,
// std::vector<Caver::MeshOptimizer::EdgeInfo, std::allocator<Caver::MeshOptimizer::EdgeInfo> > >,
// Caver::MeshOptimizer::EdgeInfo const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  puVar8 = *(undefined8 **)(this + 8);
  if (puVar8 != *(undefined8 **)(this + 0x10)) {
    *puVar8 = puVar8[-1];
    lVar7 = *(long *)(this + 8);
    *(long *)(this + 8) = lVar7 + 8;
    uVar4 = *param_3;
    puVar8 = (undefined8 *)(lVar7 + -8);
    uVar9 = (long)puVar8 - (long)param_2;
    if (0 < (long)uVar9) {
      lVar7 = (uVar9 >> 3) + 1;
      do {
        lVar7 = lVar7 + -1;
        *puVar8 = puVar8[-1];
        puVar8 = puVar8 + -1;
      } while (1 < lVar7);
    }
    *param_2 = uVar4;
    return;
  }
  puVar13 = *(undefined8 **)this;
  uVar5 = (long)puVar8 - (long)puVar13 >> 3;
  uVar9 = uVar5;
  if ((long)puVar8 - (long)puVar13 == 0) {
    uVar9 = 1;
  }
  uVar1 = 0x1fffffffffffffff;
  if (!CARRY8(uVar9,uVar5) && uVar9 + uVar5 >> 0x3d == 0) {
    uVar1 = uVar9 + uVar5;
  }
  if (uVar1 == 0) {
    puVar3 = (undefined8 *)0x0;
    puVar8 = puVar13;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    puVar3 = operator_new(uVar1 << 3);
    puVar8 = *(undefined8 **)this;
  }
  puVar3[(long)param_2 - (long)puVar13 >> 3] = *param_3;
  puVar13 = puVar3;
  if (puVar8 != param_2) {
    uVar5 = (long)param_2 + (-8 - (long)puVar8);
    uVar9 = (uVar5 >> 3) + 1;
    if ((uVar9 < 4) ||
       ((lVar7 = (uVar5 & 0xfffffffffffffff8) + 8, puVar3 < (undefined8 *)((long)puVar8 + lVar7) &&
        (puVar8 < (undefined8 *)((long)puVar3 + lVar7))))) {
LAB_0054a398:
      do {
        puVar6 = puVar8 + 1;
        *puVar13 = *puVar8;
        puVar13 = puVar13 + 1;
        puVar8 = puVar6;
      } while (param_2 != puVar6);
    }
    else {
      uVar12 = uVar9 & 0x3ffffffffffffffc;
      puVar13 = puVar8 + 2;
      puVar8 = puVar8 + uVar12;
      puVar6 = puVar3 + 2;
      uVar10 = uVar12;
      do {
        puVar11 = puVar13 + -1;
        uVar4 = puVar13[-2];
        uVar15 = puVar13[1];
        uVar14 = *puVar13;
        puVar13 = puVar13 + 4;
        uVar10 = uVar10 - 4;
        puVar6[-1] = *puVar11;
        puVar6[-2] = uVar4;
        puVar6[1] = uVar15;
        *puVar6 = uVar14;
        puVar6 = puVar6 + 4;
      } while (uVar10 != 0);
      puVar13 = puVar3 + uVar12;
      if (uVar9 != uVar12) goto LAB_0054a398;
    }
    puVar13 = (undefined8 *)((long)puVar3 + (uVar5 & 0xfffffffffffffff8) + 8);
  }
  puVar6 = *(undefined8 **)(this + 8);
  puVar8 = puVar13 + 1;
  if ((long)puVar6 - (long)param_2 == 0) goto LAB_0054a470;
  uVar5 = (long)puVar6 + (-8 - (long)param_2);
  uVar9 = (uVar5 >> 3) + 1;
  puVar11 = puVar8;
  if ((uVar9 < 4) ||
     ((uVar10 = ((long)puVar6 - (long)param_2) - 8U & 0xfffffffffffffff8,
      puVar8 < (undefined8 *)((long)param_2 + uVar10 + 8) &&
      (param_2 < (undefined8 *)((long)puVar13 + uVar10 + 0x10))))) {
LAB_0054a454:
    do {
      puVar13 = param_2 + 1;
      *puVar11 = *param_2;
      puVar11 = puVar11 + 1;
      param_2 = puVar13;
    } while (puVar6 != puVar13);
  }
  else {
    uVar12 = uVar9 & 0x3ffffffffffffffc;
    puVar11 = param_2 + 2;
    param_2 = param_2 + uVar12;
    puVar13 = puVar13 + 3;
    uVar10 = uVar12;
    do {
      puVar2 = puVar11 + -1;
      uVar4 = puVar11[-2];
      uVar15 = puVar11[1];
      uVar14 = *puVar11;
      puVar11 = puVar11 + 4;
      uVar10 = uVar10 - 4;
      puVar13[-1] = *puVar2;
      puVar13[-2] = uVar4;
      puVar13[1] = uVar15;
      *puVar13 = uVar14;
      puVar13 = puVar13 + 4;
    } while (uVar10 != 0);
    puVar11 = puVar8 + uVar12;
    if (uVar9 != uVar12) goto LAB_0054a454;
  }
  puVar8 = (undefined8 *)((long)puVar8 + (uVar5 & 0xfffffffffffffff8) + 8);
LAB_0054a470:
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar8;
  *(undefined8 **)(this + 0x10) = puVar3 + uVar1;
  return;
}



// boost::shared_ptr<Caver::MeshInstance>::~shared_ptr()

void __thiscall boost::shared_ptr<>::~shared_ptr(shared_ptr<> *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0054a504. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
  return;
}



// Caver::MeshPrimitives::Cube(bool)



