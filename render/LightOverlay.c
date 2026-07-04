// Caver::LightOverlay::LightOverlay()
// source: libswordigo_v1.4.12.so.c:470230-470247 (impl)
// address: 0x002e44d9
void __thiscall Caver::LightOverlay::LightOverlay(LightOverlay *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0xff00000000000000;
  *(undefined8 *)(this + 0x28) = 0;
  VertexArrayObject::VertexArrayObject((VertexArrayObject *)(this + 0x48));
                    // try { // try from 00559f28 to 00659f3f has its CatchHandler @ 0055a574
  this[0x90] = (LightOverlay)0x0;
  *(undefined8 *)(this + 0x98) = 0;
  return;
}



// Caver::LightOverlay::SetFrame(Caver::Rectangle const&)



// Caver::LightOverlay::SetFrame(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:470248-470300 (impl)
// address: 0x002e4515
void __thiscall Caver::LightOverlay::SetFrame(LightOverlay *this,Rectangle *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  
                    // try { // try from 00559f90 to 00659fa3 has its CatchHandler @ 0055a568
                    // try { // try from 00559fa8 to 00659faf has its CatchHandler @ 0055a4f8
                    // try { // try from 00559fb0 to 00659fd3 has its CatchHandler @ 00559e6c
  if ((((ABS(*(float *)param_1 - *(float *)this) <= 0.01) &&
       (ABS(*(float *)(param_1 + 4) - *(float *)(this + 4)) <= 0.01)) &&
      (ABS(*(float *)(param_1 + 8) - *(float *)(this + 8)) <= 0.01)) &&
     (ABS(*(float *)(param_1 + 0xc) - *(float *)(this + 0xc)) <= 0.01)) {
    return;
  }
  uVar6 = *(undefined8 *)param_1;
  iVar2 = 10;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = uVar6;
                    // try { // try from 00559fd4 to 00659fd7 has its CatchHandler @ 0055a4e4
  fVar5 = *(float *)(param_1 + 8) / *(float *)(param_1 + 0xc);
                    // try { // try from 00559fd8 to 0065a00b has its CatchHandler @ 00559e6c
  iVar3 = (int)(fVar5 * 10.0);
  *(undefined4 *)(this + 0x10) = 10;
  *(int *)(this + 0x14) = iVar3;
  if ((int)(fVar5 * 11.0) * 0xb < 0x1c3) {
    iVar2 = 10;
    iVar4 = (int)(fVar5 * 11.0);
    do {
      iVar3 = iVar4;
      iVar1 = iVar2 + 2;
                    // try { // try from 0055a00c to 0065a017 has its CatchHandler @ 0055a448
      iVar4 = (int)(fVar5 * (float)iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar1 * iVar4 < 0x1c3);
    *(int *)(this + 0x10) = iVar2;
    *(int *)(this + 0x14) = iVar3;
  }
                    // try { // try from 0055a038 to 0065a05f has its CatchHandler @ 0055a2d4
  *(int *)(this + 0x18) = (int)(*(float *)(this + 0xc) / (float)(iVar2 + -1));
  *(int *)(this + 0x1c) = (int)(*(float *)(this + 8) / (float)(iVar3 + -1));
  CreateVertices(this);
  return;
}



// Caver::LightOverlay::CreateVertices()



// Caver::LightOverlay::CreateVertices()
// source: libswordigo_v1.4.12.so.c:470301-470448 (impl)
// address: 0x002e46a1
void __thiscall Caver::LightOverlay::CreateVertices(LightOverlay *this)

{
  float *pfVar1;
  VertexArrayObject *this_00;
  uint uVar2;
  int iVar3;
  short sVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  long lVar7;
  short sVar8;
  void *__s;
  int iVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  VertexArrayObject aVStack_80 [72];
  long local_38;
  
                    // try { // try from 0055a060 to 0065a06f has its CatchHandler @ 00559e6c
                    // try { // try from 0055a070 to 0065a073 has its CatchHandler @ 0055a444
  lVar7 = tpidr_el0;
                    // try { // try from 0055a074 to 0065a0bb has its CatchHandler @ 00559e6c
  local_38 = *(long *)(lVar7 + 0x28);
  VertexArrayObject::VertexArrayObject(aVStack_80);
  this_00 = (VertexArrayObject *)(this + 0x48);
  memcpy(this_00,aVStack_80,0x48);
  VertexArrayObject::~VertexArrayObject(aVStack_80);
  this[0x90] = (LightOverlay)0x0;
  VertexArrayObject::CreateVertexBuffer
            (this_00,*(int *)(this + 0x10) * *(int *)(this + 0x14) * 0x10);
                    // try { // try from 0055a0bc to 0065a0e3 has its CatchHandler @ 0055a2c4
  uVar18 = (long)*(int *)(this + 0x14) * (long)*(int *)(this + 0x10);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar18;
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x50);
  uVar10 = uVar18 * 4;
  if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  __s = operator_new__(uVar10);
  pvVar11 = *(void **)(this + 0x28);
  *(void **)(this + 0x28) = __s;
  if (pvVar11 != (void *)0x0) {
    operator_delete__(pvVar11);
    __s = *(void **)(this + 0x28);
    uVar18 = (long)*(int *)(this + 0x14) * (long)*(int *)(this + 0x10);
  }
                    // try { // try from 0055a10c to 0065a117 has its CatchHandler @ 0055a3ac
  memset(__s,0,uVar18 << 2);
  iVar15 = *(int *)(this + 0x10);
  if (iVar15 < 1) {
    iVar9 = *(int *)(this + 0x14);
  }
  else {
    iVar9 = *(int *)(this + 0x14);
    iVar13 = 0;
    do {
      if (0 < iVar9) {
        iVar15 = 0;
        do {
                    // try { // try from 0055a138 to 0065a15f has its CatchHandler @ 0055a2c0
          iVar14 = *(int *)(this + 0x18);
          pfVar1 = (float *)(*(long *)(this + 0x38) +
                            (ulong)(iVar15 + iVar13 * iVar9 & 0xffff) * 0x10);
          *pfVar1 = (float)(*(int *)(this + 0x1c) * iVar15);
          pfVar1[1] = (float)(iVar14 * iVar13);
                    // try { // try from 0055a160 to 0065a3cf has its CatchHandler @ 00559e6c
          pfVar1[2] = 0.0;
          pfVar1[3] = 1.7014118e+38;
          iVar9 = *(int *)(this + 0x14);
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        iVar15 = *(int *)(this + 0x10);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar15);
  }
  iVar15 = (iVar9 + -1) * (iVar15 * 2 + -2);
  *(int *)(this + 0x30) = iVar15;
  VertexArrayObject::CreateIndexBuffer(this_00,0x1403,iVar15 * 3);
  iVar15 = *(int *)(this + 0x10);
  lVar12 = *(long *)(this + 0x60);
  *(long *)(this + 0x40) = lVar12;
  if (1 < iVar15) {
    iVar3 = *(int *)(this + 0x14);
    uVar16 = 6;
    iVar14 = 0;
    iVar9 = 0;
    iVar13 = iVar3;
    do {
      if (1 < iVar3) {
        sVar8 = (short)iVar3 * (short)iVar9;
        uVar2 = (iVar3 + -1) * iVar9 * 3;
        uVar5 = (uVar2 & 0x7fff) * 2;
        sVar4 = sVar8 + (short)iVar3;
        *(short *)(lVar12 + (ulong)uVar5 * 2) = sVar8;
        *(short *)(lVar12 + (ulong)((uVar2 & 0x7fff) << 1 | 1) * 2) = sVar8 + 1;
        *(short *)(lVar12 + (ulong)(uVar5 + 2) * 2) = sVar4;
        *(short *)(lVar12 + (ulong)(uVar5 + 3) * 2) = sVar8 + 1;
        *(short *)(lVar12 + (ulong)(uVar5 + 4) * 2) = sVar4 + 1;
        *(short *)(lVar12 + (ulong)(uVar5 + 5) * 2) = sVar4;
        if (iVar3 != 2) {
          iVar17 = 1;
          uVar5 = uVar16;
          do {
            sVar4 = (short)iVar14 + (short)iVar17;
            uVar2 = uVar5 & 0xfffe;
            *(short *)(lVar12 + (ulong)uVar2 * 2) = sVar4;
            sVar4 = sVar4 + 1;
            sVar8 = (short)iVar13 + (short)iVar17;
            *(short *)(lVar12 + (ulong)(uVar2 | 1) * 2) = sVar4;
            iVar17 = iVar17 + 1;
            *(short *)(lVar12 + (ulong)(uVar2 + 2) * 2) = sVar8;
            *(short *)(lVar12 + (ulong)(uVar2 + 3) * 2) = sVar4;
            uVar5 = uVar5 + 6;
            *(short *)(lVar12 + (ulong)(uVar2 + 4) * 2) = sVar8 + 1;
            *(short *)(lVar12 + (ulong)(uVar2 + 5) * 2) = sVar8;
          } while (iVar17 < iVar3 + -1);
        }
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + iVar3;
      iVar14 = iVar14 + iVar3;
      uVar16 = uVar16 + iVar3 * 6 + -6;
    } while (iVar9 < iVar15 + -1);
  }
                    // catch() { ... } // from try @ 0055a138 with catch @ 0055a2c0
  if (*(long *)(lVar7 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0055a0bc with catch @ 0055a2c4
                    // catch() { ... } // from try @ 0055a038 with catch @ 0055a2d4
  return;
}



// Caver::LightOverlay::SetPointLights(Caver::PointLight const*, int)



// Caver::LightOverlay::SetPointLights(Caver::PointLight const*, int)
// source: libswordigo_v1.4.12.so.c:470449-470499 (impl)
// address: 0x002e48a9
void __thiscall
Caver::LightOverlay::SetPointLights(LightOverlay *this,PointLight *param_1,int param_2)

{
  PointLight *pPVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  
                    // catch() { ... } // from try @ 00559ef4 with catch @ 0055a2e4
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)param_2;
  uVar7 = (long)param_2 * 0x3c;
  if (SUB168(auVar3 * ZEXT816(0x3c),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  *(int *)(this + 0x94) = param_2;
  pvVar4 = operator_new__(uVar7);
  pvVar5 = *(void **)(this + 0x98);
  *(void **)(this + 0x98) = pvVar4;
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  if (0 < param_2) {
    lVar6 = 0;
    uVar7 = (ulong)(uint)param_2;
    do {
      pPVar1 = param_1 + lVar6;
                    // catch() { ... } // from try @ 00559ee0 with catch @ 0055a348
      uVar7 = uVar7 - 1;
      puVar2 = (undefined8 *)(*(long *)(this + 0x98) + lVar6);
      lVar6 = lVar6 + 0x3c;
      *puVar2 = *(undefined8 *)pPVar1;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(pPVar1 + 8);
      uVar8 = *(undefined8 *)(pPVar1 + 0x2c);
      *(undefined8 *)((long)puVar2 + 0x34) = *(undefined8 *)(pPVar1 + 0x34);
      *(undefined8 *)((long)puVar2 + 0x2c) = uVar8;
      uVar8 = *(undefined8 *)(pPVar1 + 0x1c);
      *(undefined8 *)((long)puVar2 + 0x24) = *(undefined8 *)(pPVar1 + 0x24);
      *(undefined8 *)((long)puVar2 + 0x1c) = uVar8;
      uVar8 = *(undefined8 *)(pPVar1 + 0xc);
      *(undefined8 *)((long)puVar2 + 0x14) = *(undefined8 *)(pPVar1 + 0x14);
      *(undefined8 *)((long)puVar2 + 0xc) = uVar8;
    } while (uVar7 != 0);
  }
  return;
}


// Caver::LightOverlay::UpdateWithCamera(Caver::Camera*)
// source: libswordigo_v1.4.12.so.c:470505-470785 (impl)
// address: 0x002e492d
void __thiscall Caver::LightOverlay::UpdateWithCamera(LightOverlay *this,Camera *param_1)

{
  undefined1 auVar1 [16];
  long lVar2;
  void *pvVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  Vector2 *pVVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float local_bc;
  undefined8 local_b8;
  
                    // catch() { ... } // from try @ 00559ed8 with catch @ 0055a3a8
                    // catch() { ... } // from try @ 0055a10c with catch @ 0055a3ac
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0055a3d0 to 0065a4db has its CatchHandler @ 0055a4e0
  iVar16 = *(int *)(this + 0x94);
  uVar20 = (ulong)iVar16;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar20;
  uVar7 = uVar20 * 0x14;
  if (SUB168(auVar1 * ZEXT816(0x14),8) != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar7);
  if (0 < iVar16) {
    lVar19 = 0;
    lVar21 = 0;
    lVar22 = 0;
    do {
      Camera::ViewPointFromWorldPosition
                ((Vector3 *)param_1,(float *)(*(long *)(this + 0x98) + lVar21));
      pVVar18 = (Vector2 *)((long)pvVar3 + lVar19 + 4);
      *(undefined8 *)pVVar18 = local_b8;
                    // catch() { ... } // from try @ 0055a070 with catch @ 0055a444
      uVar30 = *(undefined8 *)((float *)(*(long *)(this + 0x98) + lVar21) + 1);
                    // catch() { ... } // from try @ 0055a00c with catch @ 0055a448
      fVar23 = *(float *)(param_1 + 0x10) - *(float *)(*(long *)(this + 0x98) + lVar21);
      fVar26 = (float)*(undefined8 *)(param_1 + 0x14) - (float)uVar30;
      fVar28 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20) -
               (float)((ulong)uVar30 >> 0x20);
      fVar26 = fVar23 * fVar23 + fVar26 * fVar26 + fVar28 * fVar28;
      fVar23 = SQRT(fVar26);
      if (NAN(fVar23)) {
        fVar23 = sqrtf(fVar26);
      }
      Camera::VisibleAreaSizeAtDistance(fVar23);
      lVar6 = *(long *)(this + 0x98);
      *(float *)((long)pvVar3 + lVar19 + 0xc) =
           (*(float *)(lVar6 + lVar21 + 0x30) / local_bc) * *(float *)(param_1 + 0xc);
      *(undefined4 *)((long)pvVar3 + lVar19 + 0x10) = *(undefined4 *)(lVar6 + lVar21 + 0x2c);
      fVar23 = (float)Rectangle::DistanceFromPointSquared((Rectangle *)this,pVVar18);
      fVar26 = *(float *)((long)pvVar3 + lVar19 + 0xc);
      lVar22 = lVar22 + 1;
      lVar21 = lVar21 + 0x3c;
      *(bool *)((long)pvVar3 + lVar19) = fVar23 < fVar26 * fVar26;
      uVar20 = (ulong)*(int *)(this + 0x94);
                    // try { // try from 0055a4dc to 0065a5e3 has its CatchHandler @ 00559e6c
      lVar19 = lVar19 + 0x14;
                    // catch() { ... } // from try @ 0055a3d0 with catch @ 0055a4e0
                    // catch() { ... } // from try @ 00559fd4 with catch @ 0055a4e4
    } while (lVar22 < (long)uVar20);
  }
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  if ((int)uVar20 < 1) {
    fVar23 = 0.0;
  }
  else {
                    // catch() { ... } // from try @ 00559fa8 with catch @ 0055a4f8
    lVar22 = 0;
    uVar30 = 0;
    fVar23 = 0.0;
    uVar29 = 0;
    do {
      if (*(char *)((long)pvVar3 + lVar22 * 0x14) != '\0') {
        iVar4 = *(int *)(this + 0x18);
        fVar26 = *(float *)((long)pvVar3 + lVar22 * 0x14 + 8);
        fVar28 = *(float *)((long)pvVar3 + lVar22 * 0x14 + 0xc);
        iVar14 = (int)((fVar26 + fVar28) / (float)iVar4);
        uVar12 = (uint)((fVar26 - fVar28) / (float)iVar4);
        uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
        iVar16 = *(int *)(this + 0x10) + -1;
        if (iVar14 <= *(int *)(this + 0x10) + -1) {
          iVar16 = iVar14;
        }
        fVar33 = 0.0;
        if ((int)uVar12 <= iVar16) {
                    // catch() { ... } // from try @ 00559f90 with catch @ 0055a568
          fVar23 = *(float *)((long)pvVar3 + lVar22 * 0x14 + 4);
          fVar34 = *(float *)((long)pvVar3 + lVar22 * 0x14 + 0x10);
                    // catch() { ... } // from try @ 00559f28 with catch @ 0055a574
          fVar33 = 0.0;
          while( true ) {
            fVar24 = (float)(int)(iVar4 * uVar12) - fVar26;
            fVar24 = fVar24 * fVar24;
            fVar27 = ABS(fVar28 * fVar28 - fVar24);
            fVar25 = SQRT(fVar27);
            if (NAN(fVar25)) {
              fVar25 = sqrtf(fVar27);
            }
            iVar14 = *(int *)(this + 0x1c);
            iVar4 = *(int *)(this + 0x14) + -1;
            iVar15 = (int)((fVar23 + fVar25) / (float)iVar14);
            uVar13 = (uint)((fVar23 - fVar25) / (float)iVar14);
                    // catch() { ... } // from try @ 0055a694 with catch @ 0055a5e4
            uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
            if (iVar15 <= iVar4) {
              iVar4 = iVar15;
            }
            if ((int)uVar13 <= iVar4) {
                    // try { // try from 0055a5fc to 0065a603 has its CatchHandler @ 0055a6a0
              pfVar8 = (float *)(*(long *)(this + 0x28) +
                                (long)(int)(uVar13 + *(int *)(this + 0x14) * uVar12) * 4);
              while( true ) {
                fVar25 = (float)(int)(iVar14 * uVar13) - fVar23;
                fVar27 = fVar24 + fVar25 * fVar25;
                fVar25 = SQRT(fVar27);
                if (NAN(fVar25)) {
                    // try { // try from 0055a630 to 0065a63b has its CatchHandler @ 0055a648
                  fVar25 = sqrtf(fVar27);
                }
                    // catch() { ... } // from try @ 0055a630 with catch @ 0055a648
                fVar25 = fVar34 * (1.0 - fVar25 / fVar28);
                fVar33 = fVar33 + fVar25;
                *pfVar8 = *pfVar8 + fVar25;
                if (iVar4 <= (int)uVar13) break;
                iVar14 = *(int *)(this + 0x1c);
                uVar13 = uVar13 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
            if (iVar16 <= (int)uVar12) break;
            iVar4 = *(int *)(this + 0x18);
            uVar12 = uVar12 + 1;
          }
                    // try { // try from 0055a66c to 0065a693 has its CatchHandler @ 0055a69c
          uVar30 = *(undefined8 *)(this + 0xa0);
          uVar29 = *(undefined8 *)(this + 0xa8);
          fVar23 = *(float *)(this + 0xb0);
          uVar20 = (ulong)*(uint *)(this + 0x94);
        }
        fVar23 = fVar33 + fVar23;
        lVar21 = *(long *)(this + 0x98) + lVar22 * 0x3c;
        uVar31 = *(undefined8 *)(lVar21 + 0xc);
        uVar32 = *(undefined8 *)(lVar21 + 0x14);
        *(float *)(this + 0xb0) = fVar23;
                    // try { // try from 0055a694 to 0065a6af has its CatchHandler @ 0055a5e4
        uVar30 = CONCAT44((float)((ulong)uVar31 >> 0x20) * fVar33 + (float)((ulong)uVar30 >> 0x20),
                          (float)uVar31 * fVar33 + (float)uVar30);
                    // catch() { ... } // from try @ 0055a66c with catch @ 0055a69c
        uVar29 = CONCAT44((float)((ulong)uVar32 >> 0x20) * fVar33 + (float)((ulong)uVar29 >> 0x20),
                          (float)uVar32 * fVar33 + (float)uVar29);
                    // catch() { ... } // from try @ 0055a5fc with catch @ 0055a6a0
        *(undefined8 *)(this + 0xa0) = uVar30;
        *(undefined8 *)(this + 0xa8) = uVar29;
      }
      lVar22 = lVar22 + 1;
    } while (lVar22 < (int)uVar20);
  }
  iVar16 = *(int *)(this + 0x10);
                    // catch() { ... } // from try @ 0055a6b0 with catch @ 0055a6bc
                    // try { // try from 0055a6c0 to 0065a6c3 has its CatchHandler @ 0055a6c8
  if (0 < iVar16) {
                    // catch() { ... } // from try @ 0055a6c0 with catch @ 0055a6c8
    pfVar8 = *(float **)(this + 0x28);
    iVar14 = *(int *)(this + 0x14);
                    // try { // try from 0055a6d4 to 0065a71b has its CatchHandler @ 0055a6d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0055a6d4 with catch @ 0055a6d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0055a730 with catch @ 0055a6d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0055a7ac with catch @ 0055a6d4
    iVar4 = 0;
    puVar11 = (uint *)(*(long *)(this + 0x38) + 0xc);
    do {
      if (0 < iVar14) {
        iVar16 = 0;
        pfVar9 = pfVar8;
        puVar10 = puVar11;
        do {
          fVar23 = *pfVar9;
          pfVar8 = pfVar9 + 1;
          *pfVar9 = 0.0;
          fVar23 = (1.0 - fVar23) * *(float *)(this + 0x20);
          fVar26 = (float)NEON_ucvtf((uint)(byte)this[0x24]);
                    // try { // try from 0055a71c to 0065a72f has its CatchHandler @ 0055a780
          if (fVar23 <= 0.0) {
            fVar23 = 0.0;
          }
          fVar28 = (float)NEON_ucvtf((uint)(byte)this[0x25]);
          fVar33 = (float)NEON_ucvtf((uint)(byte)this[0x26]);
                    // try { // try from 0055a730 to 0065a7a3 has its CatchHandler @ 0055a6d4
          uVar12 = (uint)(fVar23 * fVar26);
          fVar26 = (float)NEON_ucvtf((uint)(byte)this[0x27]);
          uVar13 = (uint)(fVar23 * fVar28);
          uVar17 = (uint)(fVar23 * fVar33);
          if (0xfe < (int)uVar12) {
            uVar12 = 0xff;
          }
          iVar14 = (int)(fVar23 * fVar26);
          if (0xfe < (int)uVar13) {
            uVar13 = 0xff;
          }
          if (0xfe < (int)uVar17) {
            uVar17 = 0xff;
          }
          if (0xfe < iVar14) {
            iVar14 = 0xff;
          }
          puVar11 = puVar10 + 4;
          *puVar10 = uVar12 & 0xff | (uVar13 & 0xff) << 8 | (uVar17 & 0xff) << 0x10 | iVar14 << 0x18
          ;
          iVar14 = *(int *)(this + 0x14);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0055a71c with catch @ 0055a780
          iVar16 = iVar16 + 1;
          pfVar9 = pfVar8;
          puVar10 = puVar11;
        } while (iVar16 < iVar14);
        iVar16 = *(int *)(this + 0x10);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar16);
    fVar23 = *(float *)(this + 0xb0);
  }
                    // try { // try from 0055a7ac to 0065a7b7 has its CatchHandler @ 0055a6d4
                    // catch(type#1 @ 00000000) { ... } // from try @ 0055a7a4 with catch @ 0055a7b4
  if (0.01 < fVar23) {
    fVar26 = 1.0 / fVar23;
                    // catch() { ... } // from try @ 0055a878 with catch @ 0055a7c8
    *(ulong *)(this + 0xa8) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0xa8) >> 0x20) * fVar26,
                  (float)*(undefined8 *)(this + 0xa8) * fVar26);
    *(ulong *)(this + 0xa0) =
         CONCAT44((float)((ulong)*(undefined8 *)(this + 0xa0) >> 0x20) * fVar26,
                  (float)*(undefined8 *)(this + 0xa0) * fVar26);
                    // try { // try from 0055a7e0 to 0065a7e7 has its CatchHandler @ 0055a884
    *(float *)(this + 0xb0) = fVar23 * (1.0 / ((float)iVar16 * (float)*(int *)(this + 0x14)));
  }
  operator_delete__(pvVar3);
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0055a814 to 0065a81f has its CatchHandler @ 0055a82c
                    // catch() { ... } // from try @ 0055a814 with catch @ 0055a82c
  return;
}



// Caver::LightOverlay::Draw(Caver::RenderingContext*)



// Caver::LightOverlay::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:470786-470823 (impl)
// address: 0x002e4dd9
void __thiscall Caver::LightOverlay::Draw(LightOverlay *this,RenderingContext *param_1)

{
  VertexArrayObject *pVVar1;
  
                    // try { // try from 0055a850 to 0065a877 has its CatchHandler @ 0055a880
  RenderingContext::SetBlendingEnabled(param_1,true);
                    // try { // try from 0055a878 to 0065a893 has its CatchHandler @ 0055a7c8
  RenderingContext::SetDefaultBlendFunc(param_1);
                    // catch() { ... } // from try @ 0055a850 with catch @ 0055a880
                    // catch() { ... } // from try @ 0055a7e0 with catch @ 0055a884
  RenderingContext::UseProgram(param_1,2);
  if (this[0x90] == (LightOverlay)0x0) {
    this[0x90] = (LightOverlay)0x1;
    pVVar1 = (VertexArrayObject *)(this + 0x48);
                    // catch() { ... } // from try @ 0055a894 with catch @ 0055a8a0
                    // try { // try from 0055a8a4 to 0065a8a7 has its CatchHandler @ 0055a8ac
    VertexArrayObject::CreateBufferObjects(pVVar1,true);
                    // catch() { ... } // from try @ 0055a8a4 with catch @ 0055a8ac
                    // try { // try from 0055a8b0 to 0065a91f has its CatchHandler @ 0055a8b0
                    // catch() { ... } // from try @ 0055a8b0 with catch @ 0055a8b0
                    // catch() { ... } // from try @ 0055a924 with catch @ 0055a8b0
                    // catch() { ... } // from try @ 0055aa08 with catch @ 0055a8b0
                    // catch() { ... } // from try @ 0055ab44 with catch @ 0055a8b0
    VertexArrayObject::AddArray(pVVar1,0x8074,3,0x1406,0x10,*(undefined8 *)(this + 0x38));
    VertexArrayObject::AddArray(pVVar1,0x8076,4,0x1401,0x10,*(long *)(this + 0x38) + 0xc);
  }
  pVVar1 = (VertexArrayObject *)(this + 0x48);
  VertexArrayObject::SwapBufferObjects(pVVar1);
  VertexArrayObject::UpdateVertexBufferObjectData(pVVar1);
  VertexArrayObject::Draw(pVVar1,param_1,4,0,*(int *)(this + 0x30) * 3);
  return;
}



// Caver::ObjectLibrary::LibrarySearchPath()



