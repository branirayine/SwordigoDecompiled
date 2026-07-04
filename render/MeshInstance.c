// Caver::MeshInstance::NumStaticVerticesDrawn()
// source: libswordigo_v1.4.12.so.c:455825-455830 (impl)
// address: 0x002da6a1
undefined4 Caver::MeshInstance::NumStaticVerticesDrawn(void)

{
                    // catch() { ... } // from try @ 005484a8 with catch @ 005484c0
  return DAT_007e9a00;
}


// Caver::MeshInstance::NumSkinnedVerticesDrawn()
// source: libswordigo_v1.4.12.so.c:455836-455840 (impl)
// address: 0x002da6ad
undefined4 Caver::MeshInstance::NumSkinnedVerticesDrawn(void)

{
  return DAT_007e9a04;
}


// Caver::MeshInstance::NumTrianglesDrawn()
// source: libswordigo_v1.4.12.so.c:455846-455850 (impl)
// address: 0x002da6b9
undefined4 Caver::MeshInstance::NumTrianglesDrawn(void)

{
  return DAT_007e9a08;
}


// Caver::MeshInstance::ResetDrawCounters()
// source: libswordigo_v1.4.12.so.c:455856-455869 (impl)
// address: 0x002da6c5
void Caver::MeshInstance::ResetDrawCounters(void)

{
                    // try { // try from 005484e4 to 0064850b has its CatchHandler @ 00548514
  DAT_007e9a00 = 0;
  DAT_007e9a04 = 0;
  DAT_007e9a08 = 0;
  return;
}



// Caver::MeshInstance::MeshInstance()



// Caver::MeshInstance::MeshInstance()
// source: libswordigo_v1.4.12.so.c:455870-455903 (impl)
// address: 0x002da6e9
void __thiscall Caver::MeshInstance::MeshInstance(MeshInstance *this)

{
                    // try { // try from 0054850c to 00648527 has its CatchHandler @ 0054845c
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
                    // catch() { ... } // from try @ 005484e4 with catch @ 00548514
  *(undefined8 *)(this + 0x60) = 0;
                    // catch() { ... } // from try @ 00548474 with catch @ 00548518
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  this[0x10] = (MeshInstance)0x0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
                    // try { // try from 00548528 to 00648533 has its CatchHandler @ 00548534
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x58) = 0;
                    // catch() { ... } // from try @ 00548528 with catch @ 00548534
  VertexArrayObject::VertexArrayObject((VertexArrayObject *)(this + 0x68));
                    // try { // try from 00548538 to 0064853b has its CatchHandler @ 00548540
  *(undefined2 *)(this + 0xb0) = 0;
  this[0xb2] = (MeshInstance)0x0;
                    // catch() { ... } // from try @ 00548538 with catch @ 00548540
  *(undefined8 *)(this + 0xb8) = 0;
  return;
}



// Caver::MeshInstance::InstanceWithMesh(boost::shared_ptr<Caver::Mesh> const&, bool)



// Caver::MeshInstance::InstanceWithMesh(boost::shared_ptr<Caver::Mesh> const&, bool)
// source: libswordigo_v1.4.12.so.c:455904-456018 (impl)
// address: 0x002da733
void __thiscall
Caver::MeshInstance::InstanceWithMesh(MeshInstance *this,shared_ptr *param_1,bool param_2)

{
  long lVar1;
  long *plVar2;
  MeshInstance *pMVar3;
  long *in_x8;
  long lVar4;
  long *plVar5;
  long lVar6;
  MeshInstance *local_68;
  long *plStack_60;
  long local_58;
  
                    // try { // try from 005485d4 to 006485d7 has its CatchHandler @ 00548634
                    // try { // try from 005485d8 to 00648653 has its CatchHandler @ 00548568
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  if (((ulong)param_1 & 1) == 0) {
    pMVar3 = operator_new(0xc0);
    MeshInstance(pMVar3);
                    // try { // try from 0054867c to 00648687 has its CatchHandler @ 00548568
    local_68 = pMVar3;
                    // catch() { ... } // from try @ 00548654 with catch @ 00548684
                    // catch() { ... } // from try @ 005487d0 with catch @ 00548688
    boost::detail::shared_count::shared_count<>((shared_count *)&plStack_60,pMVar3);
    boost::detail::sp_enable_shared_from_this(&local_68,pMVar3,pMVar3);
    pMVar3 = local_68;
    local_68 = (MeshInstance *)0x0;
    *in_x8 = (long)pMVar3;
    in_x8[1] = (long)plStack_60;
    InitWithMesh(pMVar3,(shared_ptr *)this,false);
  }
  else {
    plVar5 = *(long **)(*(long *)this + 0x100);
    if ((plVar5 == (long *)0x0) || (lVar4 = plVar5[1], lVar4 == 0)) {
                    // try { // try from 005486bc to 006486c3 has its CatchHandler @ 0054873c
      plVar5 = (long *)0x0;
      *in_x8 = 0;
      in_x8[1] = 0;
    }
    else {
      lVar6 = *(long *)(*(long *)this + 0xf8);
      plVar5[1] = lVar4 + 2;
      *in_x8 = lVar6;
      in_x8[1] = (long)plVar5;
      plVar5[1] = lVar4 + 1;
      if (lVar4 + 1 == 0) {
        (**(code **)(*plVar5 + 0x10))(plVar5,param_1,param_2);
                    // catch() { ... } // from try @ 005485d4 with catch @ 00548634
        lVar4 = plVar5[2];
        plVar5[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
        }
      }
                    // try { // try from 00548654 to 0064867b has its CatchHandler @ 00548684
      if (lVar6 != 0) goto LAB_005487b0;
    }
                    // try { // try from 005486cc to 006486cf has its CatchHandler @ 00548704
    pMVar3 = operator_new(0xc0);
    MeshInstance(pMVar3);
    local_68 = pMVar3;
    boost::detail::shared_count::shared_count<>((shared_count *)&plStack_60,pMVar3);
                    // catch() { ... } // from try @ 005486cc with catch @ 00548704
    boost::detail::sp_enable_shared_from_this(&local_68,pMVar3,pMVar3);
    plVar2 = plStack_60;
    pMVar3 = local_68;
    local_68 = (MeshInstance *)0x0;
    *in_x8 = (long)pMVar3;
    in_x8[1] = (long)plStack_60;
    plStack_60 = plVar5;
    if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 00548728 to 006487cf has its CatchHandler @ 005487d8
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
                    // catch() { ... } // from try @ 005486bc with catch @ 0054873c
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    InitWithMesh(pMVar3,(shared_ptr *)this,true);
    lVar4 = *(long *)this;
    plVar5 = *(long **)(lVar4 + 0x100);
    *(MeshInstance **)(lVar4 + 0xf8) = pMVar3;
    if (plVar5 != plVar2) {
      if (plVar2 != (long *)0x0) {
        plVar2[2] = plVar2[2] + 1;
      }
      if ((plVar5 != (long *)0x0) && (lVar6 = plVar5[2], plVar5[2] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x18))();
      }
      *(long **)(lVar4 + 0x100) = plVar2;
    }
  }
LAB_005487b0:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 00548834 with catch @ 005487dc
                    // catch(type#1 @ 00000000) { ... } // from try @ 00548914 with catch @ 005487dc
    __stack_chk_fail();
  }
                    // try { // try from 005487d0 to 006487db has its CatchHandler @ 00548688
                    // catch() { ... } // from try @ 00548728 with catch @ 005487d8
  return;
}



// Caver::MeshInstance::InitWithMesh(boost::shared_ptr<Caver::Mesh> const&, bool)



// Caver::MeshInstance::InitWithMesh(boost::shared_ptr<Caver::Mesh> const&, bool)
// source: libswordigo_v1.4.12.so.c:456019-456281 (impl)
// address: 0x002da861
void __thiscall
Caver::MeshInstance::InitWithMesh(MeshInstance *this,shared_ptr *param_1,bool param_2)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  MeshData *this_00;
  long lVar10;
  undefined8 *puVar11;
  void *pvVar12;
  MeshInstance *pMVar13;
  long lVar14;
  int *piVar15;
  MeshInstance **ppMVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  void *__src;
  long *plVar24;
  int *piVar25;
  int iVar26;
  ulong uVar27;
  ulong uVar28;
  int **ppiVar29;
  long lVar30;
  long lVar31;
  MeshInstance *local_c8 [2];
  long local_b8;
  long local_b0 [3];
  int *local_98 [2];
  long local_88;
  long local_80 [4];
  
  lVar6 = tpidr_el0;
  local_80[3] = *(long *)(lVar6 + 0x28);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00548830 with catch @ 00548890
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054880c with catch @ 005488a0
  uVar2 = *(undefined8 *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar24 = *(long **)(this + 8);
  *(undefined8 *)this = uVar2;
  *(long *)(this + 8) = lVar10;
                    // try { // try from 005488c4 to 00648913 has its CatchHandler @ 0054891c
  if ((plVar24 != (long *)0x0) && (lVar10 = plVar24[1], plVar24[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar24 + 0x10))(plVar24);
    lVar10 = plVar24[2];
    plVar24[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar24 + 0x18))(plVar24);
    }
  }
  this[0x10] = (MeshInstance)param_2;
  piVar25 = *(int **)param_1;
  local_c8[0] = this + 0x18;
  local_c8[1] = this + 0x30;
                    // try { // try from 00548914 to 0064891f has its CatchHandler @ 005487dc
  local_98[0] = piVar25 + 8;
  local_98[1] = piVar25 + 0xe;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005488c4 with catch @ 0054891c
  iVar8 = piVar25[0x50];
  uVar28 = (ulong)iVar8;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar28;
  uVar27 = uVar28 * 0x18;
  if (SUB168(auVar5 * ZEXT816(0x18),8) != 0) {
    uVar27 = 0xffffffffffffffff;
  }
  puVar9 = operator_new__(uVar27);
  if (iVar8 != 0) {
    uVar27 = (uVar28 * 0x18 - 0x18) / 0x18 + 1;
    puVar11 = puVar9;
    if (1 < uVar27) {
      uVar17 = uVar27 & 0x1ffffffffffffffe;
      puVar18 = puVar9 + 3;
      puVar11 = puVar9 + uVar17 * 3;
      uVar19 = uVar17;
      do {
        puVar18[-3] = 0;
        *puVar18 = 0;
        *(undefined4 *)(puVar18 + -2) = 0;
        *(undefined4 *)(puVar18 + 1) = 0;
        puVar18[-1] = 0;
        puVar18[2] = 0;
        uVar19 = uVar19 - 2;
        puVar18 = puVar18 + 6;
      } while (uVar19 != 0);
      if (uVar27 == uVar17) goto LAB_005489c8;
    }
    do {
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 1) = 0;
      puVar11[2] = 0;
      puVar11 = puVar11 + 3;
    } while (puVar11 != puVar9 + uVar28 * 3);
  }
LAB_005489c8:
  pvVar12 = *(void **)(this + 0x48);
  *(undefined8 **)(this + 0x48) = puVar9;
  if (pvVar12 != (void *)0x0) {
    operator_delete__(pvVar12);
    piVar25 = *(int **)param_1;
  }
  iVar8 = piVar25[0x50];
  lVar10 = (long)iVar8;
  if (iVar8 < 1) {
    uVar27 = 2;
  }
  else {
    lVar14 = *(long *)(piVar25 + 0x14);
    local_b8 = *(long *)(this + 0x48);
    local_88 = lVar14;
    if (iVar8 == 1) {
      uVar27 = 3;
    }
    else {
      lVar30 = lVar10;
      if (lVar10 < 3) {
        lVar30 = 2;
      }
      uVar28 = lVar30 - 1;
      if (uVar28 < 4) {
        uVar27 = 3;
        uVar19 = 1;
      }
      else {
        lVar31 = 2;
        lVar30 = 1;
        uVar20 = uVar28 & 0xfffffffffffffffc;
        uVar27 = uVar28 | 3;
        uVar19 = uVar20 | 1;
        plVar24 = local_80 + 2;
        plVar21 = local_b0 + 2;
        uVar17 = uVar20;
        do {
          lVar22 = lVar30 * 0x18;
          lVar23 = lVar31 * 0x18;
          plVar24[-1] = lVar14 + lVar23;
          plVar24[-2] = lVar14 + lVar22;
          plVar24[1] = lVar14 + lVar23 + 0x30;
          *plVar24 = lVar14 + lVar22 + 0x30;
          lVar30 = lVar30 + 4;
          lVar31 = lVar31 + 4;
          uVar17 = uVar17 - 4;
          plVar21[-1] = local_b8 + lVar23;
          plVar21[-2] = local_b8 + lVar22;
          plVar21[1] = local_b8 + lVar23 + 0x30;
          *plVar21 = local_b8 + lVar22 + 0x30;
          plVar24 = plVar24 + 4;
          plVar21 = plVar21 + 4;
        } while (uVar17 != 0);
        if (uVar28 == uVar20) goto LAB_00548b10;
      }
      pMVar13 = (MeshInstance *)(local_b8 + uVar19 * 0x18);
      piVar15 = (int *)(lVar14 + uVar19 * 0x18);
      uVar28 = uVar27;
      do {
        uVar19 = uVar19 + 1;
        uVar27 = uVar28 + 1;
        local_98[uVar28] = piVar15;
        local_c8[uVar28] = pMVar13;
        pMVar13 = pMVar13 + 0x18;
        piVar15 = piVar15 + 6;
        uVar28 = uVar27;
      } while ((long)uVar19 < lVar10);
    }
  }
LAB_00548b10:
  uVar28 = -(uVar27 >> 0x1f & 1) & 0xfffffff800000000 | (uVar27 & 0xffffffff) << 3;
  iVar8 = 0;
  *(int **)((long)local_98 + uVar28) = piVar25 + 0x16;
  *(MeshInstance **)((long)local_c8 + uVar28) = this + 0x50;
  iVar26 = (int)uVar27;
  if (-1 < iVar26) {
    uVar27 = (ulong)(iVar26 + 1);
    ppiVar29 = local_98;
    ppMVar16 = local_c8;
    do {
      this_00 = (MeshData *)*ppiVar29;
      pMVar13 = *ppMVar16;
      iVar3 = *(int *)(this_00 + 4);
      *(int *)(pMVar13 + 4) = iVar3;
      if (iVar3 < 1) {
        *(undefined8 *)(pMVar13 + 0x10) = 0;
      }
      else {
        uVar4 = *(undefined4 *)this_00;
        *(long *)(pMVar13 + 0x10) = (long)iVar8;
        *(undefined4 *)pMVar13 = uVar4;
        iVar7 = MeshData::valueSize(this_00);
                    // try { // try from 00548b6c to 00648bb7 has its CatchHandler @ 00548b6c
                    // catch() { ... } // from try @ 00548b6c with catch @ 00548b6c
                    // catch() { ... } // from try @ 00548cd0 with catch @ 00548b6c
                    // catch() { ... } // from try @ 00548e88 with catch @ 00548b6c
        iVar8 = iVar8 + iVar7 * iVar3;
      }
      ppiVar29 = ppiVar29 + 1;
      uVar27 = uVar27 - 1;
      ppMVar16 = ppMVar16 + 1;
    } while (uVar27 != 0);
    piVar25 = *(int **)param_1;
  }
  VertexArrayObject::CreateVertexBuffer((VertexArrayObject *)(this + 0x68),*piVar25 * iVar8);
  if (-1 < iVar26) {
    uVar27 = (ulong)(iVar26 + 1);
    ppMVar16 = local_c8;
    do {
      pMVar13 = *ppMVar16;
                    // try { // try from 00548bb8 to 00648bcb has its CatchHandler @ 00548de4
      if (0 < *(int *)(pMVar13 + 4)) {
        *(int *)(pMVar13 + 8) = iVar8;
                    // try { // try from 00548bcc to 00648c2b has its CatchHandler @ 00548de8
        *(long *)(pMVar13 + 0x10) = *(long *)(this + 0x70) + *(long *)(pMVar13 + 0x10);
      }
      uVar27 = uVar27 - 1;
      ppMVar16 = ppMVar16 + 1;
    } while (uVar27 != 0);
  }
  CopyAllData(this);
  if (*(long *)(*(long *)this + 0x18) != 0) {
    lVar10 = *(long *)param_1;
    if (*(long *)(lVar10 + 0x128) == *(long *)(lVar10 + 0x130)) {
      uVar1 = *(int *)(lVar10 + 4) << 1;
    }
    else {
      uVar1 = (uint)((ulong)(*(long *)(lVar10 + 0x130) - *(long *)(lVar10 + 0x128)) >> 1) &
              0xfffffffe;
    }
    iVar26 = uVar1 + *(int *)(lVar10 + 4);
    VertexArrayObject::CreateIndexBuffer
              ((VertexArrayObject *)(this + 0x68),*(undefined4 *)(lVar10 + 8),iVar26);
    pvVar12 = *(void **)(this + 0x80);
                    // try { // try from 00548c38 to 00648c3f has its CatchHandler @ 00548db4
    __src = *(void **)(*(long *)param_1 + 0x120);
    iVar8 = SizeOfDataType(*(undefined4 *)(*(long *)param_1 + 8));
    memcpy(pvVar12,__src,(long)(iVar8 * iVar26));
  }
  if (*(long *)(lVar6 + 0x28) == local_80[3]) {
                    // try { // try from 00548c68 to 00648c77 has its CatchHandler @ 00548e60
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MeshInstance::CopyAllData()



// Caver::MeshInstance::CopyAllData()
// source: libswordigo_v1.4.12.so.c:456282-456401 (impl)
// address: 0x002daa21
void __thiscall Caver::MeshInstance::CopyAllData(MeshInstance *this)

{
  MeshData *this_00;
  long lVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  void *pvVar5;
  void *pvVar6;
  uint *puVar7;
  uint uVar8;
  long lVar9;
  
                    // try { // try from 00548c8c to 00648c97 has its CatchHandler @ 00548e5c
  pvVar5 = *(void **)(this + 0x28);
  puVar7 = *(uint **)this;
  puVar4 = puVar7;
  if (pvVar5 != (void *)0x0) {
    pvVar6 = *(void **)(puVar7 + 0xc);
    iVar2 = *(int *)(this + 0x1c);
    iVar3 = MeshData::valueSize((MeshData *)(this + 0x18));
                    // try { // try from 00548cc4 to 00648ccf has its CatchHandler @ 00548e58
    puVar4 = *(uint **)this;
    if (*puVar4 != 0) {
                    // try { // try from 00548cd0 to 00648dd7 has its CatchHandler @ 00548b6c
      uVar8 = 0;
      do {
        memcpy(pvVar5,pvVar6,(long)iVar3 * (long)iVar2);
        puVar4 = *(uint **)this;
        uVar8 = uVar8 + 1;
        pvVar5 = (void *)((long)pvVar5 + (ulong)*(uint *)(this + 0x20));
        pvVar6 = (void *)((long)pvVar6 + (ulong)puVar7[10]);
      } while (uVar8 < *puVar4);
    }
  }
  pvVar5 = *(void **)(this + 0x40);
  puVar7 = puVar4;
  if (pvVar5 != (void *)0x0) {
    pvVar6 = *(void **)(puVar4 + 0x12);
    iVar2 = *(int *)(this + 0x34);
    iVar3 = MeshData::valueSize((MeshData *)(this + 0x30));
    puVar7 = *(uint **)this;
    if (*puVar7 != 0) {
      uVar8 = 0;
      do {
        memcpy(pvVar5,pvVar6,(long)iVar3 * (long)iVar2);
        puVar7 = *(uint **)this;
        uVar8 = uVar8 + 1;
        pvVar5 = (void *)((long)pvVar5 + (ulong)*(uint *)(this + 0x38));
        pvVar6 = (void *)((long)pvVar6 + (ulong)puVar4[0x10]);
      } while (uVar8 < *puVar7);
    }
  }
  if (0 < (int)puVar7[0x50]) {
    lVar9 = 0;
    do {
      pvVar5 = *(void **)(*(long *)(this + 0x48) + lVar9 * 0x18 + 0x10);
      if (pvVar5 != (void *)0x0) {
        this_00 = (MeshData *)(*(long *)(this + 0x48) + lVar9 * 0x18);
                    // catch() { ... } // from try @ 00548c38 with catch @ 00548db4
        lVar1 = *(long *)(puVar7 + 0x14) + lVar9 * 0x18;
        pvVar6 = *(void **)(lVar1 + 0x10);
        iVar2 = *(int *)(this_00 + 4);
        iVar3 = MeshData::valueSize(this_00);
        puVar7 = *(uint **)this;
        if (*puVar7 != 0) {
                    // try { // try from 00548dd8 to 00648e87 has its CatchHandler @ 00548e90
          uVar8 = 0;
                    // catch() { ... } // from try @ 00548bb8 with catch @ 00548de4
          do {
                    // catch() { ... } // from try @ 00548bcc with catch @ 00548de8
            memcpy(pvVar5,pvVar6,(long)iVar3 * (long)iVar2);
            puVar7 = *(uint **)this;
            uVar8 = uVar8 + 1;
            pvVar5 = (void *)((long)pvVar5 + (ulong)*(uint *)(this_00 + 8));
            pvVar6 = (void *)((long)pvVar6 + (ulong)*(uint *)(lVar1 + 8));
          } while (uVar8 < *puVar7);
        }
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)puVar7[0x50]);
  }
  pvVar5 = *(void **)(this + 0x60);
  if (pvVar5 != (void *)0x0) {
    pvVar6 = *(void **)(puVar7 + 0x1a);
    iVar2 = *(int *)(this + 0x54);
    iVar3 = MeshData::valueSize((MeshData *)(this + 0x50));
    if (**(int **)this != 0) {
                    // catch() { ... } // from try @ 00548cc4 with catch @ 00548e58
      uVar8 = 0;
                    // catch() { ... } // from try @ 00548c8c with catch @ 00548e5c
      do {
                    // catch() { ... } // from try @ 00548c68 with catch @ 00548e60
        memcpy(pvVar5,pvVar6,(long)iVar3 * (long)iVar2);
        uVar8 = uVar8 + 1;
        pvVar5 = (void *)((long)pvVar5 + (ulong)*(uint *)(this + 0x58));
                    // try { // try from 00548e88 to 00648e93 has its CatchHandler @ 00548b6c
        pvVar6 = (void *)((long)pvVar6 + (ulong)puVar7[0x18]);
                    // catch() { ... } // from try @ 00548dd8 with catch @ 00548e90
      } while (uVar8 < **(uint **)this);
    }
  }
                    // try { // try from 00548e94 to 00648ee7 has its CatchHandler @ 00548e94
                    // catch() { ... } // from try @ 00548e94 with catch @ 00548e94
                    // catch() { ... } // from try @ 00548eec with catch @ 00548e94
                    // catch() { ... } // from try @ 00549034 with catch @ 00548e94
                    // catch() { ... } // from try @ 00549110 with catch @ 00548e94
                    // catch() { ... } // from try @ 00549178 with catch @ 00548e94
                    // catch() { ... } // from try @ 00549204 with catch @ 00548e94
                    // catch() { ... } // from try @ 0054946c with catch @ 00548e94
                    // catch() { ... } // from try @ 00549508 with catch @ 00548e94
                    // catch() { ... } // from try @ 00549598 with catch @ 00548e94
  return;
}



// Caver::MeshInstance::CopyData(Caver::MeshData const&, Caver::MeshData const&)



// Caver::MeshInstance::CopyData(Caver::MeshData const&, Caver::MeshData const&)
// source: libswordigo_v1.4.12.so.c:456402-456438 (impl)
// address: 0x002daa8b
void __thiscall
Caver::MeshInstance::CopyData(MeshInstance *this,MeshData *param_1,MeshData *param_2)

{
  int iVar1;
  int iVar2;
  void *__dest;
  void *__src;
  uint uVar3;
  
  __dest = *(void **)(param_1 + 0x10);
  if (__dest != (void *)0x0) {
    __src = *(void **)(param_2 + 0x10);
    iVar1 = *(int *)(param_1 + 4);
                    // try { // try from 00548ee8 to 00648eeb has its CatchHandler @ 00549520
    iVar2 = MeshData::valueSize(param_1);
                    // try { // try from 00548eec to 00648f23 has its CatchHandler @ 00548e94
    if (**(int **)this != 0) {
      uVar3 = 0;
      do {
        memcpy(__dest,__src,(long)iVar2 * (long)iVar1);
        uVar3 = uVar3 + 1;
                    // try { // try from 00548f24 to 00648f37 has its CatchHandler @ 0054951c
        __dest = (void *)((long)__dest + (ulong)*(uint *)(param_1 + 8));
        __src = (void *)((long)__src + (ulong)*(uint *)(param_2 + 8));
      } while (uVar3 < **(uint **)this);
    }
  }
                    // try { // try from 00548f38 to 00648f43 has its CatchHandler @ 005495ec
                    // try { // try from 00548f48 to 00648f5b has its CatchHandler @ 0054950c
  return;
}



// Caver::MeshInstance::UpdateFaceNormals()



// Caver::MeshInstance::UpdateFaceNormals()
// source: libswordigo_v1.4.12.so.c:456439-456520 (impl)
// address: 0x002daae9
void __thiscall Caver::MeshInstance::UpdateFaceNormals(MeshInstance *this)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined1 auVar5 [16];
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  Mesh *this_00;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int local_54;
  int iStack_50;
  int local_4c;
  long local_48;
  
                    // try { // try from 00548f5c to 00648f6f has its CatchHandler @ 00549534
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
                    // try { // try from 00548f70 to 00648f7b has its CatchHandler @ 005494dc
  this_00 = *(Mesh **)this;
  if (*(long *)(this + 0xb8) == 0) {
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (long)*(int *)(this_00 + 4);
    uVar8 = (long)*(int *)(this_00 + 4) * 0xc;
                    // try { // try from 00548f9c to 00648f9f has its CatchHandler @ 00549534
    if (SUB168(auVar5 * ZEXT816(0xc),8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    pvVar7 = operator_new__(uVar8);
    *(void **)(this + 0xb8) = pvVar7;
  }
  if (0 < *(int *)(this_00 + 4)) {
    lVar11 = 0;
    lVar10 = 0;
    do {
      Mesh::GetVertexIndicesForFace(this_00,(int)lVar10,&local_54);
      iVar4 = *(int *)(this + 0x20);
                    // try { // try from 00548fd8 to 00648fff has its CatchHandler @ 005495ec
      lVar9 = *(long *)(this + 0x28);
      lVar10 = lVar10 + 1;
      pfVar1 = (float *)(lVar9 + (ulong)(uint)(iVar4 * local_54));
      pfVar2 = (float *)(lVar9 + (ulong)(uint)(iStack_50 * iVar4));
      pfVar3 = (float *)(lVar9 + (ulong)(uint)(local_4c * iVar4));
                    // try { // try from 00549014 to 00649027 has its CatchHandler @ 005494d8
      fVar15 = *pfVar2 - *pfVar1;
      fVar16 = pfVar2[1] - pfVar1[1];
      fVar17 = pfVar2[2] - pfVar1[2];
      fVar12 = *pfVar3 - *pfVar1;
      fVar13 = pfVar3[1] - pfVar1[1];
                    // try { // try from 00549028 to 00649033 has its CatchHandler @ 00549470
      fVar14 = pfVar3[2] - pfVar1[2];
                    // try { // try from 00549034 to 006490f3 has its CatchHandler @ 00548e94
      pfVar1 = (float *)(*(long *)(this + 0xb8) + lVar11);
      *pfVar1 = fVar16 * fVar14 - fVar17 * fVar13;
      pfVar1[1] = fVar17 * fVar12 - fVar15 * fVar14;
      pfVar1[2] = fVar15 * fVar13 - fVar16 * fVar12;
      this_00 = *(Mesh **)this;
      lVar11 = lVar11 + 0xc;
    } while (lVar10 < *(int *)(this_00 + 4));
  }
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MeshInstance::SkinWithBoneMatrices(Caver::Matrix4 const*)



// Caver::MeshInstance::SkinWithBoneMatrices(Caver::Matrix4 const*)
// source: libswordigo_v1.4.12.so.c:456521-456547 (impl)
// address: 0x002dabed
void __thiscall Caver::MeshInstance::SkinWithBoneMatrices(MeshInstance *this,Matrix4 *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  this[0xb2] = (MeshInstance)0x1;
  C_Matrix4Vector3ArraySkin
            (*piVar1,(float *)param_1,1.0,piVar1[0x1e],*(int **)(piVar1 + 0x20),piVar1[10],
             *(float **)(piVar1 + 0xc),*(int *)(this + 0x20),*(float **)(this + 0x28));
  if (0 < *(int *)(this + 0x34)) {
    piVar1 = *(int **)this;
                    // try { // try from 005490f4 to 00649103 has its CatchHandler @ 00549420
                    // try { // try from 00549104 to 0064910f has its CatchHandler @ 005493b4
                    // try { // try from 00549110 to 00649173 has its CatchHandler @ 00548e94
    C_Matrix4Vector3ArraySkin
              (*piVar1,(float *)param_1,0.0,piVar1[0x1e],*(int **)(piVar1 + 0x20),piVar1[0x10],
               *(float **)(piVar1 + 0x12),*(int *)(this + 0x38),*(float **)(this + 0x40));
  }
  this[0xb1] = (MeshInstance)0x1;
  return;
}



// Caver::MeshInstance::Draw(Caver::RenderingContext*)



// Caver::MeshInstance::Draw(Caver::RenderingContext*)
// source: libswordigo_v1.4.12.so.c:456548-456613 (impl)
// address: 0x002dac5d
void __thiscall Caver::MeshInstance::Draw(MeshInstance *this,RenderingContext *param_1)

{
  VertexArrayObject *this_00;
  int *piVar1;
  undefined4 *puVar2;
  long lVar3;
  int *piVar4;
  
  if (this[0xb2] == (MeshInstance)0x0) {
    piVar1 = &DAT_007e9a00;
  }
  else {
    piVar1 = &DAT_007e9a04;
    this[0xb2] = (MeshInstance)0x0;
  }
  piVar4 = *(int **)this;
                    // try { // try from 00549174 to 00649177 has its CatchHandler @ 005493a8
                    // try { // try from 00549178 to 006491ff has its CatchHandler @ 00548e94
  *piVar1 = *piVar1 + *piVar4;
  DAT_007e9a08 = DAT_007e9a08 + piVar4[1];
  if (this[0xb0] == (MeshInstance)0x0) {
    this_00 = (VertexArrayObject *)(this + 0x68);
    this[0xb0] = (MeshInstance)0x1;
    VertexArrayObject::CreateBufferObjects(this_00,this[0x10] == (MeshInstance)0x0);
    VertexArrayObject::AddArray
              (this_00,0x8074,*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x18),
               *(undefined4 *)(this + 0x20),*(undefined8 *)(this + 0x28));
    if (0 < *(int *)(this + 0x34)) {
      VertexArrayObject::AddArray
                (this_00,0x8075,*(int *)(this + 0x34),*(undefined4 *)(this + 0x30),
                 *(undefined4 *)(this + 0x38),*(undefined8 *)(this + 0x40));
    }
                    // try { // try from 00549200 to 00649203 has its CatchHandler @ 0054939c
                    // try { // try from 00549204 to 00649443 has its CatchHandler @ 00548e94
    if (0 < *(int *)(*(long *)this + 0x140)) {
      puVar2 = *(undefined4 **)(this + 0x48);
      VertexArrayObject::AddArray
                (this_00,0x8078,puVar2[1],*puVar2,puVar2[2],*(undefined8 *)(puVar2 + 4));
    }
    if (0 < *(int *)(this + 0x54)) {
      VertexArrayObject::AddArray
                (this_00,0x8076,*(int *)(this + 0x54),*(undefined4 *)(this + 0x50),
                 *(undefined4 *)(this + 0x58),*(undefined8 *)(this + 0x60));
    }
    if (this[0x10] != (MeshInstance)0x0) {
      VertexArrayObject::DeleteClientSideBuffers(this_00);
    }
  }
  if (this[0xb1] != (MeshInstance)0x0) {
    VertexArrayObject::SwapBufferObjects((VertexArrayObject *)(this + 0x68));
    VertexArrayObject::UpdateVertexBufferObjectData((VertexArrayObject *)(this + 0x68));
    this[0xb1] = (MeshInstance)0x0;
  }
  lVar3 = *(long *)this;
  if ((int)((ulong)(*(long *)(lVar3 + 0x130) - *(long *)(lVar3 + 0x128)) >> 2) != 0) {
    return;
  }
  VertexArrayObject::Draw((VertexArrayObject *)(this + 0x68),param_1,4,0,*(int *)(lVar3 + 4) * 3);
  return;
}



// boost::detail::shared_count::shared_count<Caver::MeshInstance>(Caver::MeshInstance*)



