// Caver::ModelInstance::ModelInstance()
// source: libswordigo_v1.4.12.so.c:457881-457898 (impl)
// address: 0x002dbba9
void __thiscall Caver::ModelInstance::ModelInstance(ModelInstance *this)

{
  undefined1 auVar1 [16];
  
  auVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  this[0x10] = (ModelInstance)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(long *)(this + 0x3c) = auVar1._8_8_;
  *(long *)(this + 0x34) = auVar1._0_8_;
  *(undefined2 *)(this + 0x44) = 1;
  return;
}


// Caver::ModelInstance::InitWithModel(boost::shared_ptr<Caver::Model const> const&)
// source: libswordigo_v1.4.12.so.c:457904-458080 (impl)
// address: 0x002dbbcd
void Caver::ModelInstance::InitWithModel(shared_ptr *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  SkeletonInstance *pSVar7;
  ulong *puVar8;
  shared_ptr *psVar9;
  long *in_x1;
  SkeletonInstance *in_x2;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  SkeletonInstance *local_58;
  long *local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  lVar10 = *in_x1;
  lVar14 = in_x1[1];
  if (lVar14 != 0) {
    *(long *)(lVar14 + 8) = *(long *)(lVar14 + 8) + 1;
  }
  plVar11 = *(long **)(param_1 + 8);
  *(long *)param_1 = lVar10;
  *(long *)(param_1 + 8) = lVar14;
  if ((plVar11 != (long *)0x0) && (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar10 = plVar11[2];
    plVar11[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  lVar10 = *in_x1;
  if (*(long *)(lVar10 + 0x20) != 0) {
    in_x2 = operator_new(0x18);
    *(undefined8 *)(in_x2 + 8) = 0;
    *(undefined8 *)(in_x2 + 0x10) = 0;
    *(undefined8 *)in_x2 = 0;
    local_58 = in_x2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_50,in_x2);
                    // catch() { ... } // from try @ 0054ab68 with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054abd8 with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054ad3c with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054adcc with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054addc with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054ae68 with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054af60 with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054b2c0 with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054b7c0 with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054bb0c with catch @ 0054aae4
                    // catch() { ... } // from try @ 0054bbb0 with catch @ 0054aae4
    boost::detail::sp_enable_shared_from_this(&local_58,in_x2);
    pSVar7 = *(SkeletonInstance **)(param_1 + 0x18);
    plVar11 = *(long **)(param_1 + 0x20);
    *(SkeletonInstance **)(param_1 + 0x18) = local_58;
    *(long **)(param_1 + 0x20) = local_50;
    if ((plVar11 != (long *)0x0) &&
       (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      local_58 = pSVar7;
      local_50 = plVar11;
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar10 = plVar11[2];
      plVar11[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    pSVar7 = *(SkeletonInstance **)(param_1 + 0x18);
    local_58 = *(SkeletonInstance **)(*in_x1 + 0x20);
    local_50 = *(long **)(*in_x1 + 0x28);
    if (local_50 != (long *)0x0) {
                    // try { // try from 0054ab5c to 0064ab67 has its CatchHandler @ 0054bb14
      local_50[1] = local_50[1] + 1;
    }
                    // try { // try from 0054ab68 to 0064abd3 has its CatchHandler @ 0054aae4
    SkeletonInstance::InitWithSkeleton(pSVar7,(shared_ptr *)&local_58);
    plVar11 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar10 = plVar11[2];
      plVar11[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    lVar10 = *in_x1;
  }
  uVar12 = *(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8);
  uVar4 = (long)(uVar12 * 0x10000000) >> 0x20;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar4;
                    // try { // try from 0054abd4 to 0064abd7 has its CatchHandler @ 0054b5fc
                    // try { // try from 0054abd8 to 0064ac0f has its CatchHandler @ 0054aae4
  uVar1 = (long)(int)(uVar12 >> 4) * 0x10;
  uVar2 = uVar1 + 8;
  if (SUB168(auVar5 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < uVar1) {
    uVar2 = 0xffffffffffffffff;
  }
  puVar8 = operator_new__(uVar2);
  *puVar8 = uVar4;
  if ((uVar12 & 0xffffffff0) != 0) {
                    // try { // try from 0054ac10 to 0064ac23 has its CatchHandler @ 0054b82c
    in_x2 = (SkeletonInstance *)((long)(uVar12 * 0x10000000) >> 0x1c & 0xfffffffffffffff0);
    memset(puVar8 + 1,0,(size_t)in_x2);
  }
  psVar9 = *(shared_ptr **)(param_1 + 0x28);
  *(ulong **)(param_1 + 0x28) = puVar8 + 1;
  boost::checked_array_delete<>(psVar9);
  lVar10 = *in_x1;
                    // try { // try from 0054ac40 to 0064ac67 has its CatchHandler @ 0054b830
  if (0 < (int)((ulong)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8)) >> 4)) {
    lVar13 = 0;
    lVar14 = 0;
    do {
      MeshInstance::InstanceWithMesh
                ((MeshInstance *)(*(long *)(lVar10 + 8) + lVar13),
                 (shared_ptr *)(ulong)(*(long *)(param_1 + 0x18) == 0),SUB81(in_x2,0));
      lVar10 = *(long *)(param_1 + 0x28);
      if (local_50 != (long *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
      puVar3 = (undefined8 *)(lVar10 + lVar13);
      plVar11 = (long *)puVar3[1];
      *puVar3 = local_58;
      puVar3[1] = local_50;
      if ((plVar11 != (long *)0x0) &&
         (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0054aca8 to 0064acaf has its CatchHandler @ 0054bb64
        (**(code **)(*plVar11 + 0x10))(plVar11);
        lVar10 = plVar11[2];
                    // try { // try from 0054acb4 to 0064acc7 has its CatchHandler @ 0054bb10
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
                    // try { // try from 0054accc to 0064acd3 has its CatchHandler @ 0054ba0c
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
      plVar11 = local_50;
      if ((local_50 != (long *)0x0) &&
         (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
        (**(code **)(*local_50 + 0x10))(local_50);
        lVar10 = plVar11[2];
        plVar11[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
                    // try { // try from 0054ad08 to 0064ad0f has its CatchHandler @ 0054bac0
          (**(code **)(*plVar11 + 0x18))(plVar11);
        }
      }
      lVar10 = *in_x1;
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 0x10;
                    // try { // try from 0054ad34 to 0064ad3b has its CatchHandler @ 0054ba70
    } while (lVar14 < (int)((ulong)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8)) >> 4));
  }
                    // try { // try from 0054ad3c to 0064adc7 has its CatchHandler @ 0054aae4
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ModelInstance::ExtractSkeletonDataFromBuffer(Caver::FloatDataBuffer const*)



// Caver::ModelInstance::ExtractSkeletonDataFromBuffer(Caver::FloatDataBuffer const*)
// source: libswordigo_v1.4.12.so.c:458081-458098 (impl)
// address: 0x002dbdfd
void __thiscall
Caver::ModelInstance::ExtractSkeletonDataFromBuffer(ModelInstance *this,FloatDataBuffer *param_1)

{
  if (param_1 != (FloatDataBuffer *)0x0) {
    SkeletonInstance::ExtractDataFromBuffer(*(SkeletonInstance **)(this + 0x18),param_1);
    SkeletonInstance::EvaluateMatrices();
    this[0x10] = (ModelInstance)0x1;
    this[0x45] = (ModelInstance)0x1;
  }
                    // try { // try from 0054ae40 to 0064ae67 has its CatchHandler @ 0054b748
  return;
}



// Caver::ModelInstance::SkinMeshes(Caver::Matrix4 const&)



// Caver::ModelInstance::SkinMeshes(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:458099-458284 (impl)
// address: 0x002dbe1d
void __thiscall Caver::ModelInstance::SkinMeshes(ModelInstance *this,Matrix4 *param_1)

{
  ModelInstance *pMVar1;
  Matrix4 *pMVar2;
  ModelInstance *pMVar3;
  Matrix4 *pMVar4;
  int iVar5;
  undefined1 auVar6 [16];
  long lVar7;
  ulong uVar8;
  Matrix4 *pMVar9;
  ModelInstance *pMVar10;
  ModelInstance *pMVar11;
  Matrix4 *pMVar12;
  ulong uVar13;
  Matrix4 *pMVar14;
  Matrix4 *pMVar15;
  ulong uVar16;
  undefined8 *puVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  Matrix4 local_a8 [8];
  undefined8 auStack_a0 [7];
  long local_68;
  
                    // try { // try from 0054ae68 to 0064aec7 has its CatchHandler @ 0054aae4
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if ((this[0x45] == (ModelInstance)0x0) &&
     (uVar8 = Matrix4::Equals(param_1,(Matrix4 *)(this + 0x48),0.001), (uVar8 & 1) != 0))
  goto LAB_0054b100;
  pMVar1 = this + 0x88;
  pMVar11 = this + 0x4c;
  pMVar10 = pMVar1;
  if (pMVar1 <= pMVar11) {
    pMVar10 = pMVar11;
  }
  uVar8 = ((ulong)(pMVar10 + (-0x49 - (long)this)) >> 2) + 1;
  pMVar10 = this + 0x48;
  pMVar9 = param_1;
                    // try { // try from 0054aec8 to 0064aefb has its CatchHandler @ 0054bbb8
  if (uVar8 < 8) {
LAB_0054af4c:
    do {
      pMVar11 = pMVar10 + 4;
      *(undefined4 *)pMVar10 = *(undefined4 *)pMVar9;
      pMVar10 = pMVar11;
      pMVar9 = pMVar9 + 4;
    } while (pMVar11 < pMVar1);
  }
  else {
    pMVar3 = pMVar1;
    if (pMVar1 <= pMVar11) {
      pMVar3 = pMVar11;
    }
                    // try { // try from 0054aefc to 0064af0f has its CatchHandler @ 0054b988
    if ((pMVar10 < (ModelInstance *)
                   (param_1 + ((ulong)(pMVar3 + (-0x49 - (long)this)) & 0xfffffffffffffffc) + 4)) &&
       (param_1 < this + ((ulong)(pMVar3 + (-0x49 - (long)this) + 0x4c) & 0xfffffffffffffffc)))
    goto LAB_0054af4c;
    uVar16 = uVar8 & 0x7ffffffffffffff8;
                    // try { // try from 0054af10 to 0064af1b has its CatchHandler @ 0054b930
                    // try { // try from 0054af1c to 0064af2f has its CatchHandler @ 0054b8d4
    pMVar11 = this + 0x58;
    pMVar10 = this + uVar16 * 4 + 0x48;
    pMVar9 = param_1 + 0x10;
    uVar13 = uVar16;
    do {
      pMVar14 = pMVar9 + -8;
      uVar21 = *(undefined8 *)(pMVar9 + -0x10);
      uVar23 = *(undefined8 *)(pMVar9 + 8);
      uVar22 = *(undefined8 *)pMVar9;
      uVar13 = uVar13 - 8;
      pMVar9 = pMVar9 + 0x20;
      *(undefined8 *)(pMVar11 + -8) = *(undefined8 *)pMVar14;
      *(undefined8 *)(pMVar11 + -0x10) = uVar21;
      *(undefined8 *)(pMVar11 + 8) = uVar23;
      *(undefined8 *)pMVar11 = uVar22;
      pMVar11 = pMVar11 + 0x20;
    } while (uVar13 != 0);
                    // try { // try from 0054af44 to 0064af5f has its CatchHandler @ 0054b89c
    pMVar9 = param_1 + uVar16 * 4;
    if (uVar8 != uVar16) goto LAB_0054af4c;
  }
                    // try { // try from 0054af60 to 0064aff7 has its CatchHandler @ 0054aae4
  puVar17 = *(undefined8 **)(this + 0x18);
  this[0x45] = (ModelInstance)0x0;
  iVar5 = *(int *)*puVar17;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (long)iVar5;
  uVar8 = (long)iVar5 << 6;
  if (SUB168(auVar6 * ZEXT816(0x40),8) != 0) {
    uVar8 = 0xffffffffffffffff;
  }
  pMVar9 = operator_new__(uVar8);
  if (0 < iVar5) {
    lVar20 = 0;
    pfVar19 = (float *)(puVar17[2] + 0x9c);
    pMVar14 = pMVar9;
    do {
      pMVar12 = pMVar9 + lVar20 * 0x40;
      pMVar15 = pMVar9 + (lVar20 << 6 | 4);
      pMVar4 = pMVar12 + 0x40;
      if (pMVar12 + 0x40 <= pMVar15) {
        pMVar4 = pMVar15;
      }
      C_Matrix4Mul((float *)param_1,pfVar19,(float *)local_a8);
      uVar13 = (ulong)(pMVar4 + ~(ulong)pMVar9 + lVar20 * -0x40) >> 2;
                    // try { // try from 0054aff8 to 0064affb has its CatchHandler @ 0054b5b4
      uVar8 = uVar13 + 1;
      pMVar2 = pMVar14 + 0x40;
      if (uVar8 < 8) {
        pMVar12 = local_a8;
LAB_0054b07c:
        do {
                    // try { // try from 0054b080 to 0064b09f has its CatchHandler @ 0054b798
          pMVar15 = pMVar14 + 4;
          *(undefined4 *)pMVar14 = *(undefined4 *)pMVar12;
          pMVar12 = pMVar12 + 4;
          pMVar14 = pMVar15;
        } while (pMVar15 < pMVar2);
      }
      else {
                    // try { // try from 0054b014 to 0064b027 has its CatchHandler @ 0054b5b0
                    // try { // try from 0054b028 to 0064b03b has its CatchHandler @ 0054b628
        if ((pMVar12 < (Matrix4 *)(((ulong)local_a8 | 4) + uVar13 * 4)) &&
           (pMVar12 = local_a8,
           pMVar12 < pMVar15 + ((ulong)(pMVar4 + ~(ulong)pMVar9 + lVar20 * -0x40) &
                               0xfffffffffffffffc))) goto LAB_0054b07c;
        uVar16 = uVar8 & 0x7ffffffffffffff8;
        lVar18 = 0;
        pMVar12 = local_a8 + uVar16 * 4;
        uVar13 = uVar16;
        do {
          puVar17 = (undefined8 *)((long)auStack_a0 + lVar18);
          uVar21 = *(undefined8 *)(local_a8 + lVar18);
          uVar23 = *(undefined8 *)((long)auStack_a0 + lVar18 + 0x10);
          uVar22 = *(undefined8 *)((long)auStack_a0 + lVar18 + 8);
          pMVar15 = pMVar14 + lVar18;
          uVar13 = uVar13 - 8;
                    // try { // try from 0054b068 to 0064b06b has its CatchHandler @ 0054b628
          lVar18 = lVar18 + 0x20;
          *(undefined8 *)(pMVar15 + 8) = *puVar17;
          *(undefined8 *)pMVar15 = uVar21;
          *(undefined8 *)(pMVar15 + 0x18) = uVar23;
          *(undefined8 *)(pMVar15 + 0x10) = uVar22;
        } while (uVar13 != 0);
        pMVar14 = pMVar14 + uVar16 * 4;
        if (uVar8 != uVar16) goto LAB_0054b07c;
      }
      lVar20 = lVar20 + 1;
      pfVar19 = pfVar19 + 0x37;
      pMVar14 = pMVar2;
    } while ((int)lVar20 < iVar5);
  }
  if (0 < (int)((ulong)(*(long *)(*(long *)this + 0x10) - *(long *)(*(long *)this + 8)) >> 4)) {
    lVar18 = 0;
    lVar20 = 0;
    do {
      MeshInstance::SkinWithBoneMatrices(*(MeshInstance **)(*(long *)(this + 0x28) + lVar18),pMVar9)
      ;
      lVar20 = lVar20 + 1;
      lVar18 = lVar18 + 0x10;
    } while (lVar20 < (int)((ulong)(*(long *)(*(long *)this + 0x10) - *(long *)(*(long *)this + 8))
                           >> 4));
  }
  operator_delete__(pMVar9);
LAB_0054b100:
                    // try { // try from 0054b100 to 0064b107 has its CatchHandler @ 0054b6fc
                    // try { // try from 0054b108 to 0064b113 has its CatchHandler @ 0054b694
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ModelInstance::Draw(Caver::RenderingContext*)



// Caver::ModelInstance::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:458285-458374 (impl)
// address: 0x002dbf3d
void __thiscall Caver::ModelInstance::Draw(ModelInstance *this,RenderingContext *param_1)

{
  ModelInstance MVar1;
  long lVar2;
  FloatColor *pFVar3;
  FloatColor *extraout_x1;
  long lVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (0 < (int)((ulong)(*(long *)(*(long *)this + 0x10) - *(long *)(*(long *)this + 8)) >> 4)) {
    lVar5 = 0;
                    // try { // try from 0054b194 to 0064b1bb has its CatchHandler @ 0054b830
    lVar6 = 0;
    pFVar3 = (FloatColor *)param_1;
    do {
      lVar4 = **(long **)(*(long *)(this + 0x28) + lVar5);
      if (param_1[0x72] == (RenderingContext)0x0) {
        fVar7 = *(float *)(this + 0x30);
                    // try { // try from 0054b224 to 0064b23f has its CatchHandler @ 0054b830
        local_58 = CONCAT44((float)((ulong)*(undefined8 *)(lVar4 + 0xb0) >> 0x20) *
                            (float)((ulong)*(undefined8 *)(this + 0x34) >> 0x20) * fVar7,
                            (float)*(undefined8 *)(lVar4 + 0xb0) *
                            (float)*(undefined8 *)(this + 0x34) * fVar7);
        local_50 = (ulong)(uint)(*(float *)(lVar4 + 0xb8) * *(float *)(this + 0x3c) * fVar7);
        Color::FromFloatColor((Color *)&local_58,pFVar3);
                    // try { // try from 0054b244 to 0064b253 has its CatchHandler @ 0054b828
        RenderingContext::SetColor(param_1,(Color *)&local_68);
LAB_0054b250:
        MVar1 = this[0x44];
      }
      else {
        if (*(int *)param_1 != 0) goto LAB_0054b250;
                    // try { // try from 0054b1c4 to 0064b1cb has its CatchHandler @ 0054b5f8
        fVar7 = (float)*(undefined8 *)(lVar4 + 0xb0) * (float)*(undefined8 *)(this + 0x34);
        fVar8 = (float)((ulong)*(undefined8 *)(lVar4 + 0xb0) >> 0x20) *
                (float)((ulong)*(undefined8 *)(this + 0x34) >> 0x20);
        local_58 = CONCAT44(fVar8,fVar7);
                    // try { // try from 0054b1cc to 0064b1d7 has its CatchHandler @ 0054b5b8
        fVar9 = (float)*(undefined8 *)(lVar4 + 0xb8) * (float)*(undefined8 *)(this + 0x3c);
        fVar10 = (float)((ulong)*(undefined8 *)(lVar4 + 0xb8) >> 0x20) *
                 (float)((ulong)*(undefined8 *)(this + 0x3c) >> 0x20);
        local_50 = CONCAT44(fVar10,fVar9);
        fVar11 = *(float *)(this + 0x30);
        local_68 = CONCAT44(fVar8 * fVar11,fVar7 * fVar11);
        uStack_60 = CONCAT44(fVar10 * fVar11,fVar9 * fVar11);
        glMaterialfv(0x408,0x1602,&local_58);
        glMaterialfv(0x408,0x1600,&local_68);
        MVar1 = this[0x44];
      }
      if (MVar1 != (ModelInstance)0x0) {
                    // try { // try from 0054b260 to 0064b273 has its CatchHandler @ 0054b690
        RenderingContext::BindTexture
                  (param_1,*(Texture **)(**(long **)(*(long *)(this + 0x28) + lVar5) + 0xd8));
      }
                    // try { // try from 0054b278 to 0064b27f has its CatchHandler @ 0054b7c4
      MeshInstance::Draw(*(MeshInstance **)(*(long *)(this + 0x28) + lVar5),param_1);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
                    // try { // try from 0054b294 to 0064b29f has its CatchHandler @ 0054b828
      pFVar3 = extraout_x1;
    } while (lVar6 < (int)((ulong)(*(long *)(*(long *)this + 0x10) - *(long *)(*(long *)this + 8))
                          >> 4));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    // try { // try from 0054b2b8 to 0064b2bf has its CatchHandler @ 0054b7c4
                    // try { // try from 0054b2c0 to 0064b5a3 has its CatchHandler @ 0054aae4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::shared_count::shared_count<Caver::SkeletonInstance>(Caver::SkeletonInstance*)



