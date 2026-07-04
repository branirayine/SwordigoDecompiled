// Caver::SkeletonInstance::InitWithSkeleton(boost::shared_ptr<Caver::Skeleton const> const&)
// source: libswordigo_v1.4.12.so.c:463030-463176 (impl)
// address: 0x002debad
void __thiscall
Caver::SkeletonInstance::InitWithSkeleton(SkeletonInstance *this,shared_ptr *param_1)

{
  undefined4 *puVar1;
  ulong uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  void *pvVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  long *plVar20;
  int *piVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_80 [7];
  int local_48;
  undefined4 uStack_44;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar22 = *(undefined8 *)param_1;
  lVar15 = *(long *)(param_1 + 8);
  if (lVar15 != 0) {
    *(long *)(lVar15 + 8) = *(long *)(lVar15 + 8) + 1;
  }
  plVar20 = *(long **)(this + 8);
  *(undefined8 *)this = uVar22;
  *(long *)(this + 8) = lVar15;
                    // try { // try from 00550f40 to 00650f67 has its CatchHandler @ 00551060
  if ((plVar20 != (long *)0x0) && (lVar15 = plVar20[1], plVar20[1] = lVar15 + -1, lVar15 + -1 == 0))
  {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    lVar15 = plVar20[2];
    plVar20[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*plVar20 + 0x18))(plVar20);
    }
  }
  piVar21 = *(int **)this;
                    // try { // try from 00550f88 to 00650faf has its CatchHandler @ 00551050
  uVar17 = (long)*piVar21 * 0xdc;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)*piVar21;
  if (SUB168(auVar4 * ZEXT816(0xdc),8) != 0) {
    uVar17 = 0xffffffffffffffff;
  }
  pvVar7 = operator_new__(uVar17);
  pvVar16 = *(void **)(this + 0x10);
  *(void **)(this + 0x10) = pvVar7;
  if (pvVar16 != (void *)0x0) {
    operator_delete__(pvVar16);
    piVar21 = *(int **)this;
  }
  iVar3 = *piVar21;
  if (0 < iVar3) {
    uVar17 = *(ulong *)(this + 0x10);
                    // try { // try from 00550fcc to 00650fd7 has its CatchHandler @ 0055101c
                    // try { // try from 00550fd8 to 0065103f has its CatchHandler @ 00550ec4
    lVar15 = 0;
    puVar18 = (undefined8 *)(uVar17 + 0xac);
    do {
      lVar8 = uVar17 + lVar15 * 0xdc;
      puVar1 = (undefined4 *)(lVar8 + 0xdc);
      puVar9 = puVar1;
      if (puVar1 <= (undefined4 *)(lVar8 + 0xa0U)) {
        puVar9 = (undefined4 *)(lVar8 + 0xa0U);
      }
                    // catch() { ... } // from try @ 00550fcc with catch @ 0055101c
      local_80[6] = *(undefined8 *)(piVar21 + 10);
      uVar2 = ((long)puVar9 + ~uVar17 + lVar15 * -0xdc + -0x9c >> 2) + 1;
      local_48 = piVar21[0xc];
      uStack_44 = 0x3f800000;
                    // try { // try from 00551040 to 00651047 has its CatchHandler @ 0055104c
      local_80[1] = 0;
      local_80[0] = 0x3f800000;
      local_80[3] = 0;
      local_80[2] = 0x3f80000000000000;
      local_80[5] = 0x3f800000;
      local_80[4] = 0;
      if (uVar2 < 8) {
                    // catch() { ... } // from try @ 00551040 with catch @ 0055104c
                    // catch() { ... } // from try @ 00550f88 with catch @ 00551050
        puVar9 = (undefined4 *)(lVar8 + 0x9c);
        puVar19 = local_80;
LAB_0055109c:
        do {
          puVar10 = puVar9 + 1;
          *puVar9 = *(undefined4 *)puVar19;
          puVar9 = puVar10;
          puVar19 = (undefined8 *)((long)puVar19 + 4);
        } while (puVar10 < puVar1);
      }
      else {
        uVar11 = uVar2 & 0x7ffffffffffffff8;
                    // catch() { ... } // from try @ 00550f40 with catch @ 00551060
        puVar19 = (undefined8 *)((long)local_80 + uVar11 * 4);
        puVar9 = (undefined4 *)(uVar17 + lVar15 * 0xdc + uVar11 * 4 + 0x9c);
                    // catch() { ... } // from try @ 00550ef8 with catch @ 00551070
        uVar12 = uVar11;
        puVar13 = local_80 + 2;
        puVar14 = puVar18;
        do {
          puVar6 = puVar13 + -1;
          uVar22 = puVar13[-2];
          uVar24 = puVar13[1];
          uVar23 = *puVar13;
          uVar12 = uVar12 - 8;
          puVar13 = puVar13 + 4;
          puVar14[-1] = *puVar6;
          puVar14[-2] = uVar22;
          puVar14[1] = uVar24;
          *puVar14 = uVar23;
          puVar14 = puVar14 + 4;
        } while (uVar12 != 0);
                    // try { // try from 00551094 to 00651103 has its CatchHandler @ 00551190
        if (uVar2 != uVar11) goto LAB_0055109c;
      }
      lVar15 = lVar15 + 1;
      puVar18 = (undefined8 *)((long)puVar18 + 0xdc);
    } while (lVar15 < iVar3);
  }
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SkeletonInstance::ExtractDataFromBuffer(Caver::FloatDataBuffer const*)



// Caver::SkeletonInstance::ExtractDataFromBuffer(Caver::FloatDataBuffer const*)
// source: libswordigo_v1.4.12.so.c:463177-463224 (impl)
// address: 0x002dec97
void __thiscall
Caver::SkeletonInstance::ExtractDataFromBuffer(SkeletonInstance *this,FloatDataBuffer *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  lVar3 = *(long *)(param_1 + 8);
  if ((lVar3 != 0) && (piVar4 = *(int **)this, 0 < *piVar4)) {
    uVar1 = piVar4[9];
    uVar2 = piVar4[6];
                    // try { // try from 00551120 to 0065112b has its CatchHandler @ 0055115c
    puVar6 = *(undefined8 **)(this + 0x10);
    iVar5 = 0;
    puVar7 = (undefined8 *)(lVar3 + (ulong)(uint)piVar4[8] * 4);
    puVar8 = (undefined8 *)(lVar3 + (ulong)(uint)piVar4[5] * 4);
    do {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar8 + 1);
      *puVar6 = *puVar8;
      uVar9 = *puVar7;
                    // try { // try from 00551150 to 00651153 has its CatchHandler @ 00551190
      *(undefined8 *)((long)puVar6 + 0x14) = puVar7[1];
      *(undefined8 *)((long)puVar6 + 0xc) = uVar9;
                    // try { // try from 00551154 to 0065117f has its CatchHandler @ 00550ec4
      Quaternion::Normalize((Quaternion *)((long)puVar6 + 0xc));
                    // catch() { ... } // from try @ 00551120 with catch @ 0055115c
      iVar5 = iVar5 + 1;
      puVar7 = (undefined8 *)((long)puVar7 + (ulong)uVar1 * 4);
      puVar8 = (undefined8 *)((long)puVar8 + (ulong)uVar2 * 4);
      puVar6 = (undefined8 *)((long)puVar6 + 0xdc);
    } while (iVar5 < **(int **)this);
  }
                    // try { // try from 00551180 to 00651187 has its CatchHandler @ 0055118c
                    // catch() { ... } // from try @ 00551180 with catch @ 0055118c
  return;
}



// Caver::SkeletonInstance::EvaluateMatrices()



// Caver::SkeletonInstance::EvaluateMatrices()
// source: libswordigo_v1.4.12.so.c:463225-463636 (impl)
// address: 0x002ded0d
void Caver::SkeletonInstance::EvaluateMatrices(void)

{
  Vector3 *pVVar1;
  Vector3 *pVVar2;
  ulong uVar3;
  Vector3 *pVVar4;
  Vector3 *pVVar5;
  long lVar6;
  undefined8 *in_x0;
  Quaternion *in_x1;
  Quaternion *extraout_x1;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  Matrix4 *pMVar10;
  Matrix4 *pMVar11;
  Vector3 *pVVar12;
  Vector3 *pVVar13;
  Vector3 *pVVar14;
  Vector3 *pVVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  Vector3 *pVVar20;
  Vector3 *pVVar21;
  Matrix4 *this;
  Vector3 *pVVar22;
  long lVar23;
  Vector3 *pVVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  Vector3 local_a8 [8];
  undefined8 auStack_a0 [7];
  long local_68;
  
                    // catch() { ... } // from try @ 00551094 with catch @ 00551190
                    // catch() { ... } // from try @ 00551150 with catch @ 00551190
                    // catch() { ... } // from try @ 0055124c with catch @ 0055119c
  lVar6 = tpidr_el0;
                    // try { // try from 005511b4 to 006511bb has its CatchHandler @ 00551258
  local_68 = *(long *)(lVar6 + 0x28);
  if (0 < *(int *)*in_x0) {
    lVar25 = *(long *)((int *)*in_x0 + 2);
    uVar7 = (ulong)local_a8 | 4;
    pVVar20 = (Vector3 *)in_x0[2];
                    // try { // try from 005511e8 to 006511f3 has its CatchHandler @ 00551200
    lVar23 = 0;
    uVar8 = ~(ulong)pVVar20;
    pVVar22 = pVVar20 + 0x5c;
    pVVar21 = pVVar20;
                    // catch() { ... } // from try @ 005511e8 with catch @ 00551200
    do {
                    // catch() { ... } // from try @ 00551224 with catch @ 00551254
                    // catch() { ... } // from try @ 005511b4 with catch @ 00551258
      lVar16 = lVar23 * -0xdc;
                    // try { // try from 00551268 to 00651273 has its CatchHandler @ 00551274
      pVVar14 = pVVar20 + lVar23 * 0xdc + 0x20;
      pVVar13 = pVVar20 + lVar23 * 0xdc + 0x5c;
      pVVar15 = pVVar20 + lVar23 * 0xdc + 0x60;
                    // catch() { ... } // from try @ 00551268 with catch @ 00551274
      pVVar1 = pVVar20 + lVar23 * 0xdc + 0x9c;
                    // try { // try from 00551278 to 0065127b has its CatchHandler @ 00551280
      pVVar2 = pVVar20 + lVar23 * 0xdc + 0xa0;
                    // catch() { ... } // from try @ 00551278 with catch @ 00551280
      pVVar12 = pVVar13;
      if (pVVar13 <= pVVar14) {
        pVVar12 = pVVar14;
      }
      pVVar4 = pVVar1;
      if (pVVar1 <= pVVar15) {
        pVVar4 = pVVar15;
      }
      pVVar5 = pVVar20 + lVar23 * 0xdc + 0xdc;
      if (pVVar20 + lVar23 * 0xdc + 0xdc <= pVVar2) {
        pVVar5 = pVVar2;
      }
                    // catch() { ... } // from try @ 00551318 with catch @ 005512a8
                    // catch() { ... } // from try @ 005513bc with catch @ 005512a8
      pVVar24 = local_a8;
      uVar3 = ((ulong)(pVVar12 + uVar8 + lVar16 + -0x1c) >> 2) + 1;
      Matrix4::FromRotationQuaternion((Matrix4 *)(pVVar21 + 0xc),in_x1);
      this = (Matrix4 *)(pVVar21 + 0x1c);
      pMVar10 = this;
                    // try { // try from 00551314 to 00651317 has its CatchHandler @ 00551374
                    // try { // try from 00551318 to 00651393 has its CatchHandler @ 005512a8
      if ((uVar3 < 8) ||
         ((lVar9 = ((ulong)(pVVar12 + uVar8 + lVar16 + -0x1c) >> 2) * 4,
          pVVar20 + lVar23 * 0xdc + 0x1c < (Vector3 *)(uVar7 + lVar9) && (pVVar24 < pVVar14 + lVar9)
          ))) {
LAB_00551330:
        do {
          pMVar11 = pMVar10 + 4;
          *(undefined4 *)pMVar10 = *(undefined4 *)pVVar24;
          pMVar10 = pMVar11;
          pVVar24 = pVVar24 + 4;
        } while (pMVar11 < (Matrix4 *)(pVVar21 + 0x5c));
      }
      else {
        uVar18 = uVar3 & 0x7ffffffffffffff8;
        pVVar24 = local_a8 + uVar18 * 4;
                    // try { // try from 00551224 to 0065124b has its CatchHandler @ 00551254
        lVar9 = 0;
        uVar19 = uVar18;
        do {
          uVar26 = *(undefined8 *)(local_a8 + lVar9);
          uVar28 = *(undefined8 *)((long)auStack_a0 + lVar9 + 0x10);
          uVar27 = *(undefined8 *)((long)auStack_a0 + lVar9 + 8);
          uVar19 = uVar19 - 8;
          *(undefined8 *)(pVVar21 + lVar9 + 0x24) = *(undefined8 *)((long)auStack_a0 + lVar9);
          *(undefined8 *)(pVVar21 + lVar9 + 0x1c) = uVar26;
          *(undefined8 *)(pVVar21 + lVar9 + 0x34) = uVar28;
          *(undefined8 *)(pVVar21 + lVar9 + 0x2c) = uVar27;
          lVar9 = lVar9 + 0x20;
        } while (uVar19 != 0);
        pMVar10 = (Matrix4 *)(pVVar21 + uVar18 * 4 + 0x1c);
                    // try { // try from 0055124c to 00651267 has its CatchHandler @ 0055119c
        if (uVar3 != uVar18) goto LAB_00551330;
      }
      uVar3 = ((ulong)(pVVar5 + uVar8 + lVar16 + -0x9c) >> 2) + 1;
      uVar19 = ((ulong)(pVVar4 + uVar8 + lVar16 + -0x5c) >> 2) + 1;
      Matrix4::PreTranslate(this,pVVar21);
      if (*(int *)(lVar25 + 8) < 0) {
        pVVar14 = pVVar21;
        if (3 < uVar19) {
          uVar17 = uVar19 & 0x7ffffffffffffffc;
          pVVar14 = pVVar21 + uVar17 * 4;
          this = (Matrix4 *)(pVVar14 + 0x1c);
          uVar18 = uVar17;
          pVVar13 = pVVar22;
          do {
            uVar18 = uVar18 - 4;
            *(undefined8 *)(pVVar13 + 8) = *(undefined8 *)(pVVar13 + -0x38);
            *(undefined8 *)pVVar13 = *(undefined8 *)(pVVar13 + -0x40);
            pVVar13 = pVVar13 + 0x10;
          } while (uVar18 != 0);
          if (uVar19 == uVar17) goto LAB_0055148c;
        }
        pVVar14 = pVVar14 + 0x5c;
        do {
                    // catch() { ... } // from try @ 00551798 with catch @ 00551478
                    // catch() { ... } // from try @ 00551bb0 with catch @ 00551478
          pVVar13 = pVVar14 + 4;
          *(undefined4 *)pVVar14 = *(undefined4 *)this;
          pVVar14 = pVVar13;
          this = this + 4;
        } while (pVVar13 < pVVar21 + 0x9c);
      }
      else {
        pVVar14 = local_a8;
                    // catch() { ... } // from try @ 00551314 with catch @ 00551374
        C_Matrix4Mul((float *)(in_x0[2] + (long)*(int *)(lVar25 + 8) * 0xdc + 0x5c),(float *)this,
                     (float *)local_a8);
        pVVar12 = pVVar21 + 0x5c;
                    // try { // try from 00551394 to 006513bb has its CatchHandler @ 005513c4
                    // try { // try from 005513bc to 006513c7 has its CatchHandler @ 005512a8
                    // catch() { ... } // from try @ 00551394 with catch @ 005513c4
        if ((7 < uVar19) &&
           ((lVar9 = ((ulong)(pVVar4 + uVar8 + lVar16 + -0x5c) >> 2) * 4,
            (Vector3 *)(uVar7 + lVar9) <= pVVar13 || (pVVar15 + lVar9 <= pVVar14)))) {
          uVar17 = uVar19 & 0x7ffffffffffffff8;
          pVVar14 = local_a8 + uVar17 * 4;
          pVVar12 = pVVar21 + uVar17 * 4 + 0x5c;
          lVar9 = 0;
          uVar18 = uVar17;
          do {
            uVar26 = *(undefined8 *)(local_a8 + lVar9);
            uVar28 = *(undefined8 *)((long)auStack_a0 + lVar9 + 0x10);
            uVar27 = *(undefined8 *)((long)auStack_a0 + lVar9 + 8);
            uVar18 = uVar18 - 8;
            *(undefined8 *)(pVVar21 + lVar9 + 100) = *(undefined8 *)((long)auStack_a0 + lVar9);
            *(undefined8 *)(pVVar21 + lVar9 + 0x5c) = uVar26;
            *(undefined8 *)(pVVar21 + lVar9 + 0x74) = uVar28;
            *(undefined8 *)(pVVar21 + lVar9 + 0x6c) = uVar27;
            lVar9 = lVar9 + 0x20;
          } while (uVar18 != 0);
          if (uVar19 == uVar17) goto LAB_0055148c;
        }
        do {
          pVVar13 = pVVar12 + 4;
          *(undefined4 *)pVVar12 = *(undefined4 *)pVVar14;
          pVVar12 = pVVar13;
          pVVar14 = pVVar14 + 4;
        } while (pVVar13 < pVVar21 + 0x9c);
      }
LAB_0055148c:
      pVVar14 = local_a8;
      C_Matrix4Mul((float *)(pVVar21 + 0x5c),(float *)(lVar25 + 0x4c),(float *)local_a8);
      pVVar13 = pVVar21 + 0x9c;
      if ((uVar3 < 8) ||
         ((lVar16 = ((ulong)(pVVar5 + uVar8 + lVar16 + -0x9c) >> 2) * 4,
          pVVar1 < (Vector3 *)(uVar7 + lVar16) && (pVVar14 < pVVar2 + lVar16)))) {
LAB_00551520:
        do {
          pVVar15 = pVVar13 + 4;
          *(undefined4 *)pVVar13 = *(undefined4 *)pVVar14;
          pVVar13 = pVVar15;
          pVVar14 = pVVar14 + 4;
        } while (pVVar15 < pVVar21 + 0xdc);
      }
      else {
        uVar18 = uVar3 & 0x7ffffffffffffff8;
        pVVar14 = local_a8 + uVar18 * 4;
                    // try { // try from 005514f0 to 006514fb has its CatchHandler @ 005518e0
        pVVar13 = pVVar21 + uVar18 * 4 + 0x9c;
        lVar16 = 0;
        uVar19 = uVar18;
        do {
          uVar26 = *(undefined8 *)(local_a8 + lVar16);
          uVar28 = *(undefined8 *)((long)auStack_a0 + lVar16 + 0x10);
          uVar27 = *(undefined8 *)((long)auStack_a0 + lVar16 + 8);
          uVar19 = uVar19 - 8;
          *(undefined8 *)(pVVar21 + lVar16 + 0xa4) = *(undefined8 *)((long)auStack_a0 + lVar16);
          *(undefined8 *)(pVVar21 + lVar16 + 0x9c) = uVar26;
          *(undefined8 *)(pVVar21 + lVar16 + 0xb4) = uVar28;
          *(undefined8 *)(pVVar21 + lVar16 + 0xac) = uVar27;
          lVar16 = lVar16 + 0x20;
        } while (uVar19 != 0);
        if (uVar3 != uVar18) goto LAB_00551520;
      }
      lVar23 = lVar23 + 1;
      pVVar21 = pVVar21 + 0xdc;
      lVar25 = lVar25 + 0x90;
                    // try { // try from 00551544 to 00651547 has its CatchHandler @ 00551860
      pVVar22 = pVVar22 + 0xdc;
      in_x1 = extraout_x1;
    } while ((int)lVar23 < *(int *)*in_x0);
  }
                    // try { // try from 00551568 to 0065158f has its CatchHandler @ 005518d0
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::SkeletonInstance::Draw(Caver::RenderingContext*, Caver::Matrix4 const&) const

void __thiscall
Caver::SkeletonInstance::Draw(SkeletonInstance *this,RenderingContext *param_1,Matrix4 *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float local_1a0 [4];
  MeshInstance *local_190;
  long *local_188;
  float afStack_180 [16];
  float afStack_140 [16];
  float local_100 [16];
  float local_c0 [18];
  long local_78;
  
                    // try { // try from 005515b0 to 006515d7 has its CatchHandler @ 005518c8
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  RenderingContext::SetLightingEnabled(param_1,true);
  MeshPrimitives::Cube(true);
  uVar3 = (ulong)**(uint **)this;
  if (0 < (int)**(uint **)this) {
    lVar5 = 0;
                    // try { // try from 00551608 to 0065162f has its CatchHandler @ 005518b8
    lVar6 = 0x5c;
    do {
                    // try { // try from 00551650 to 00651677 has its CatchHandler @ 005518a8
      local_1a0[0] = (float)(int)lVar5 / (float)((int)uVar3 + -1);
      local_1a0[1] = 1.0 - local_1a0[0];
      local_1a0[2] = 0.0;
      local_1a0[3] = 0.0;
      Vector4::Normalize((Vector4 *)local_1a0);
      local_1a0[3] = 1.0;
      if (*(int *)param_1 == 0) {
        glMaterialfv(0x408,0x1200,local_1a0);
                    // try { // try from 00551698 to 006516bf has its CatchHandler @ 00551898
        glMaterialfv(0x408,0x1201,local_1a0);
      }
      C_Matrix4Mul((float *)param_2,(float *)(*(long *)(this + 0x10) + lVar6),local_c0);
      local_100[2] = 0.0;
      local_100[3] = 0.0;
      local_100[0] = 1.0;
      local_100[1] = 0.0;
      local_100[6] = 0.0;
      local_100[7] = 0.0;
      local_100[4] = 0.0;
      local_100[5] = 1.0;
      local_100[10] = 1.0;
      local_100[0xb] = 0.0;
      local_100[8] = 0.0;
      local_100[9] = 0.0;
      local_100[0xe] = 0.0;
      local_100[0xf] = 1.0;
      local_100[0xc] = 2.0;
      local_100[0xd] = 0.0;
      C_Matrix4Mul(local_c0,local_100,local_c0);
      local_100[2] = 0.0;
      local_100[3] = 0.0;
                    // try { // try from 005516e0 to 00651707 has its CatchHandler @ 00551888
      local_100[0] = 4.0;
      local_100[1] = 0.0;
      local_100[6] = 0.0;
      local_100[7] = 0.0;
      local_100[4] = 0.0;
      local_100[5] = 1.0;
      local_100[10] = 1.0;
      local_100[0xb] = 0.0;
      local_100[8] = 0.0;
      local_100[9] = 0.0;
      local_100[0xe] = 0.0;
      local_100[0xf] = 1.0;
      local_100[0xc] = 0.0;
      local_100[0xd] = 0.0;
      C_Matrix4Mul(local_c0,local_100,local_c0);
      RenderingContext::SetMatrix(param_1,(Matrix4 *)local_c0);
      MeshInstance::Draw(local_190,param_1);
                    // try { // try from 00551728 to 0065174f has its CatchHandler @ 00551878
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 0xdc;
      uVar3 = (ulong)**(int **)this;
    } while (lVar5 < (long)uVar3);
  }
  RenderingContext::SetLightingEnabled(param_1,false);
  local_c0._40_8_ = Matrix4::identityMatrix._40_8_;
  local_c0._32_8_ = Matrix4::identityMatrix._32_8_;
  local_c0._56_8_ = Matrix4::identityMatrix._56_8_;
  local_c0._48_8_ = Matrix4::identityMatrix._48_8_;
  local_c0._8_8_ = Matrix4::identityMatrix._8_8_;
  local_c0._0_8_ = Matrix4::identityMatrix._0_8_;
  local_c0._24_8_ = Matrix4::identityMatrix._24_8_;
  local_c0._16_8_ = Matrix4::identityMatrix._16_8_;
  RenderingContext::SetMatrix(param_1,(Matrix4 *)local_c0);
                    // try { // try from 00551770 to 00651797 has its CatchHandler @ 00551870
  local_c0[0] = -NAN;
  RenderingContext::SetColor(param_1,(Color *)local_c0);
  piVar4 = *(int **)this;
  if (0 < *piVar4) {
                    // try { // try from 00551798 to 0065191b has its CatchHandler @ 00551478
    lVar5 = 0;
    lVar6 = 8;
    lVar7 = 0x5c;
    do {
      iVar1 = *(int *)(*(long *)(piVar4 + 2) + lVar6);
      if (-1 < iVar1) {
        C_Matrix4Mul((float *)param_2,(float *)(*(long *)(this + 0x10) + lVar7),afStack_140);
        local_1a0[2] = 0.0;
        local_1a0[3] = 1.0;
        local_1a0[0] = 0.0;
        local_1a0[1] = 0.0;
        C_Matrix4Vector4Mul(afStack_140,local_1a0,local_100);
        local_c0[2] = local_100[2];
        local_c0[3] = local_100[3];
        local_c0[0] = local_100[0];
        local_c0[1] = local_100[1];
        C_Matrix4Mul((float *)param_2,(float *)(*(long *)(this + 0x10) + (long)iVar1 * 0xdc + 0x5c),
                     afStack_180);
        local_1a0[2] = 0.0;
        local_1a0[3] = 1.0;
        local_1a0[0] = 0.0;
        local_1a0[1] = 0.0;
        C_Matrix4Vector4Mul(afStack_180,local_1a0,local_100);
        local_c0[6] = local_100[2];
        local_c0[7] = local_100[3];
        local_c0[4] = local_100[0];
        local_c0[5] = local_100[1];
        RenderingContext::SetVertexAttribPointer(param_1,0x8074,3,0x1406,0x10,local_c0);
        RenderingContext::DrawArrays(param_1,1,0,2);
        piVar4 = *(int **)this;
      }
                    // catch() { ... } // from try @ 00551544 with catch @ 00551860
      lVar5 = lVar5 + 1;
      lVar6 = lVar6 + 0x90;
      lVar7 = lVar7 + 0xdc;
                    // catch() { ... } // from try @ 00551770 with catch @ 00551870
    } while (lVar5 < *piVar4);
  }
                    // catch() { ... } // from try @ 00551728 with catch @ 00551878
                    // catch() { ... } // from try @ 005516e0 with catch @ 00551888
  if ((local_188 != (long *)0x0) &&
     (lVar5 = local_188[1], local_188[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // catch() { ... } // from try @ 00551698 with catch @ 00551898
    (**(code **)(*local_188 + 0x10))(local_188);
    lVar5 = local_188[2];
                    // catch() { ... } // from try @ 00551650 with catch @ 005518a8
    local_188[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 00551608 with catch @ 005518b8
      (**(code **)(*local_188 + 0x18))(local_188);
    }
  }
                    // catch() { ... } // from try @ 005515b0 with catch @ 005518c8
  if (*(long *)(lVar2 + 0x28) == local_78) {
                    // catch() { ... } // from try @ 00551568 with catch @ 005518d0
                    // catch() { ... } // from try @ 005514f0 with catch @ 005518e0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::BlastParticleEmitter::Update(float)



