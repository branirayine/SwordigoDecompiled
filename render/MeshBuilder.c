// Caver::MeshBuilder::MeshBuilder()
// source: libswordigo_v1.4.12.so.c:178610-178658 (impl)
void __thiscall Caver::MeshBuilder::MeshBuilder(MeshBuilder *this)

{
  long *plVar1;
  long lVar2;
  Mesh *pMVar3;
  long lVar4;
  Mesh *local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  pMVar3 = operator_new(0x160);
  Mesh::Mesh(pMVar3);
  local_58 = pMVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_50,pMVar3);
  boost::detail::sp_enable_shared_from_this(&local_58,pMVar3,pMVar3);
  pMVar3 = *(Mesh **)this;
  plVar1 = *(long **)(this + 8);
  *(Mesh **)this = local_58;
  *(long **)(this + 8) = local_50;
  local_58 = pMVar3;
  local_50 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MeshBuilder::AddVertex(Caver::MeshBuilder::Vertex const&)
// source: libswordigo_v1.4.12.so.c:180291-180327 (impl)
void __thiscall Caver::MeshBuilder::AddVertex(MeshBuilder *this,Vertex *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = *(undefined8 **)(this + 0x20);
  if (puVar2 == *(undefined8 **)(this + 0x28)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x18),puVar2,param_1);
  }
  else {
    uVar3 = *(undefined8 *)param_1;
    puVar2[1] = *(undefined8 *)(param_1 + 8);
    *puVar2 = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    puVar2[3] = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = uVar3;
    *(Vertex *)(puVar2 + 4) = param_1[0x20];
    *(Vertex *)((long)puVar2 + 0x21) = param_1[0x21];
    *(Vertex *)((long)puVar2 + 0x22) = param_1[0x22];
    *(Vertex *)((long)puVar2 + 0x23) = param_1[0x23];
    uVar3 = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)((long)puVar2 + 0x2c) = *(undefined8 *)(param_1 + 0x2c);
    *(undefined8 *)((long)puVar2 + 0x24) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0x34);
    *(undefined8 *)((long)puVar2 + 0x3c) = *(undefined8 *)(param_1 + 0x3c);
    *(undefined8 *)((long)puVar2 + 0x34) = uVar3;
    *(long *)(this + 0x20) = (long)puVar2 + 0x44;
  }
  iVar1 = *(int *)(this + 0x10) + 1;
  *(int *)(this + 0x10) = iVar1;
  if ((iVar1 == (iVar1 / 3) * 3) && (*(int *)(*(long *)this + 0xc) < 1)) {
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  }
  return;
}


// Caver::MeshBuilder::AddFace(int, int, int)
// source: libswordigo_v1.4.12.so.c:180714-180772 (impl)
void __thiscall Caver::MeshBuilder::AddFace(MeshBuilder *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  piVar2 = *(int **)(this + 0x40);
  if (piVar2 == *(int **)(this + 0x48)) {
    local_3c = param_1;
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x38),piVar2,&local_3c);
  }
  else {
    *piVar2 = param_1;
    *(int **)(this + 0x40) = piVar2 + 1;
  }
  iVar1 = *(int *)(this + 0x30) + 1;
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 == (iVar1 / 3) * 3) {
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  }
  piVar2 = *(int **)(this + 0x40);
  if (piVar2 == *(int **)(this + 0x48)) {
    local_3c = param_2;
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x38),piVar2,&local_3c);
  }
  else {
    *piVar2 = param_2;
    *(int **)(this + 0x40) = piVar2 + 1;
  }
  iVar1 = *(int *)(this + 0x30) + 1;
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 == (iVar1 / 3) * 3) {
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  }
  piVar2 = *(int **)(this + 0x40);
  local_3c = param_3;
  if (piVar2 == *(int **)(this + 0x48)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x38),piVar2,&local_3c);
  }
  else {
    *piVar2 = param_3;
    *(int **)(this + 0x40) = piVar2 + 1;
  }
  iVar1 = *(int *)(this + 0x30) + 1;
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 == (iVar1 / 3) * 3) {
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MeshBuilder::InitWithMesh(Caver::Mesh const&, bool)
// source: libswordigo_v1.4.12.so.c:453346-453786 (impl)
// address: 0x002d9135
void __thiscall Caver::MeshBuilder::InitWithMesh(MeshBuilder *this,Mesh *param_1,bool param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  vector<> *pvVar25;
  vector<> *pvVar26;
  ulong uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long local_a0;
  undefined4 local_98 [2];
  undefined1 auStack_90 [72];
  long local_48;
  
                    // try { // try from 0054604c to 006460f3 has its CatchHandler @ 00545f34
  lVar8 = tpidr_el0;
  local_48 = *(long *)(lVar8 + 0x28);
  uVar32 = *(undefined8 *)(param_1 + 0xa8);
  uVar29 = *(undefined8 *)(param_1 + 0xa0);
  uVar33 = *(undefined8 *)(param_1 + 0xb8);
  uVar30 = *(undefined8 *)(param_1 + 0xb0);
  uVar34 = *(undefined8 *)(param_1 + 200);
  uVar31 = *(undefined8 *)(param_1 + 0xc0);
  uVar2 = *(undefined4 *)(param_1 + 0xd0);
  plVar16 = *(long **)(param_1 + 0xd8);
  if (plVar16 != (long *)0x0) {
    *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
  }
                    // catch() { ... } // from try @ 00546024 with catch @ 005460bc
                    // catch() { ... } // from try @ 00545fb0 with catch @ 005460c0
  FUN_0066a528(&local_a0,param_1 + 0xe0);
  lVar28 = *(long *)this;
                    // catch() { ... } // from try @ 00545ff8 with catch @ 005460d0
  *(undefined4 *)(lVar28 + 0xd0) = uVar2;
  *(undefined8 *)(lVar28 + 200) = uVar34;
  *(undefined8 *)(lVar28 + 0xc0) = uVar31;
  *(undefined8 *)(lVar28 + 0xb8) = uVar33;
  *(undefined8 *)(lVar28 + 0xb0) = uVar30;
  *(undefined8 *)(lVar28 + 0xa8) = uVar32;
  *(undefined8 *)(lVar28 + 0xa0) = uVar29;
  if (plVar16 != (long *)0x0) {
                    // try { // try from 005460f4 to 00646163 has its CatchHandler @ 0054616c
    *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
  }
  plVar10 = *(long **)(lVar28 + 0xd8);
  *(long **)(lVar28 + 0xd8) = plVar16;
  if ((plVar10 != (long *)0x0) &&
     (iVar7 = (int)plVar10[1] + -1, *(int *)(plVar10 + 1) = iVar7, iVar7 == 0)) {
    (**(code **)(*plVar10 + 8))();
  }
  FUN_0066a6a8(lVar28 + 0xe0,&local_a0);
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_a0 + -8);
    do {
      iVar7 = *piVar13;
                    // catch() { ... } // from try @ 00546368 with catch @ 0054672c
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar6) {
        *piVar13 = iVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  if ((plVar16 != (long *)0x0) &&
     (iVar7 = (int)plVar16[1] + -1, *(int *)(plVar16 + 1) = iVar7, iVar7 == 0)) {
                    // try { // try from 00546164 to 00646183 has its CatchHandler @ 00545f34
                    // catch() { ... } // from try @ 005460f4 with catch @ 0054616c
    (**(code **)(*plVar16 + 8))();
  }
                    // catch() { ... } // from try @ 00545f64 with catch @ 00546170
  iVar7 = *(int *)(param_1 + 0x24);
  if (0 < iVar7) {
    lVar28 = *(long *)this;
                    // catch() { ... } // from try @ 00546234 with catch @ 00546184
    *(undefined4 *)(lVar28 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(int *)(lVar28 + 0x24) = iVar7;
    *(undefined4 *)(lVar28 + 0x28) = 0;
    *(undefined8 *)(lVar28 + 0x30) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x3c);
  if (0 < iVar7) {
                    // try { // try from 0054619c to 006461a3 has its CatchHandler @ 00546240
    lVar28 = *(long *)this;
    *(undefined4 *)(lVar28 + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(int *)(lVar28 + 0x3c) = iVar7;
    *(undefined4 *)(lVar28 + 0x40) = 0;
    *(undefined8 *)(lVar28 + 0x48) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x5c);
  if (0 < iVar7) {
    lVar28 = *(long *)this;
    *(undefined4 *)(lVar28 + 0x58) = *(undefined4 *)(param_1 + 0x58);
    *(int *)(lVar28 + 0x5c) = iVar7;
    *(undefined4 *)(lVar28 + 0x60) = 0;
    *(undefined8 *)(lVar28 + 0x68) = 0;
  }
                    // try { // try from 005461d0 to 006461db has its CatchHandler @ 005461e8
                    // catch() { ... } // from try @ 005461d0 with catch @ 005461e8
  if ((0 < *(int *)(param_1 + 0x140)) &&
     (Mesh::SetNumTexCoordSets(*(Mesh **)this,*(int *)(param_1 + 0x140)),
     0 < *(int *)(param_1 + 0x140))) {
    lVar17 = 0;
    lVar28 = 0;
    do {
      lVar28 = lVar28 + 1;
                    // try { // try from 0054620c to 00646233 has its CatchHandler @ 0054623c
      puVar24 = (undefined8 *)(*(long *)(*(long *)this + 0x50) + lVar17);
      *puVar24 = *(undefined8 *)(*(long *)(param_1 + 0x50) + lVar17);
      *(undefined4 *)(puVar24 + 1) = 0;
      puVar24[2] = 0;
      lVar17 = lVar17 + 0x18;
    } while (lVar28 < *(int *)(param_1 + 0x140));
  }
                    // try { // try from 00546234 to 0064624f has its CatchHandler @ 00546184
  if (0 < *(int *)(param_1 + 0xc)) {
                    // catch() { ... } // from try @ 0054620c with catch @ 0054623c
                    // catch() { ... } // from try @ 0054619c with catch @ 00546240
    lVar28 = *(long *)this;
    *(undefined4 *)(lVar28 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined8 *)(lVar28 + 0xc) = 1;
                    // try { // try from 00546250 to 0064625b has its CatchHandler @ 0054625c
    *(undefined8 *)(lVar28 + 0x18) = 0;
  }
  if (param_2) {
                    // catch() { ... } // from try @ 00546250 with catch @ 0054625c
                    // try { // try from 00546260 to 00646263 has its CatchHandler @ 00546268
                    // catch() { ... } // from try @ 00546260 with catch @ 00546268
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 4);
    uVar27 = (ulong)*(int *)param_1;
    *(int *)(this + 0x10) = *(int *)param_1;
                    // try { // try from 00546274 to 00646367 has its CatchHandler @ 00546274
                    // catch() { ... } // from try @ 00546274 with catch @ 00546274
                    // catch() { ... } // from try @ 0054636c with catch @ 00546274
                    // catch() { ... } // from try @ 005463c8 with catch @ 00546274
                    // catch() { ... } // from try @ 0054646c with catch @ 00546274
                    // catch() { ... } // from try @ 00546494 with catch @ 00546274
                    // catch() { ... } // from try @ 0054651c with catch @ 00546274
                    // catch() { ... } // from try @ 00546654 with catch @ 00546274
                    // catch() { ... } // from try @ 00546774 with catch @ 00546274
    memset(auStack_90,0,0x44);
    pvVar25 = (vector<> *)(this + 0x18);
    lVar28 = *(long *)(this + 0x20) - *(long *)pvVar25 >> 2;
    uVar19 = lVar28 * -0xf0f0f0f0f0f0f0f;
    if (uVar19 < uVar27) {
      std::vector<>::_M_fill_insert
                (pvVar25,*(long *)(this + 0x20),uVar27 + lVar28 * 0xf0f0f0f0f0f0f0f,auStack_90);
    }
    else if (uVar19 - uVar27 != 0) {
      *(ulong *)(this + 0x20) = *(long *)pvVar25 + uVar27 * 0x44;
    }
    uVar4 = *(uint *)(param_1 + 0x24);
    uVar19 = (ulong)(int)uVar4;
    if ((0 < (int)uVar4) && (iVar7 = *(int *)(this + 0x10), 0 < iVar7)) {
      lVar20 = *(long *)pvVar25;
      uVar27 = *(ulong *)(param_1 + 0x30);
      iVar18 = *(int *)(param_1 + 0x20);
      lVar28 = 0;
      uVar21 = uVar19 & 0xfffffffffffffff8;
      lVar17 = lVar20;
      do {
        if (iVar18 == 0x1406) {
          if (uVar4 < 8) {
            uVar11 = 0;
          }
          else {
            uVar11 = lVar20 + lVar28 * 0x44;
            if ((uVar11 < uVar27 + uVar19 * 4) && (uVar27 < uVar11 + uVar19 * 4)) {
              uVar11 = 0;
            }
            else {
              lVar22 = 0;
              uVar11 = uVar21;
              do {
                puVar24 = (undefined8 *)(uVar27 + lVar22);
                uVar29 = *puVar24;
                uVar31 = puVar24[3];
                uVar30 = puVar24[2];
                puVar12 = (undefined8 *)(lVar17 + lVar22);
                uVar11 = uVar11 - 8;
                lVar22 = lVar22 + 0x20;
                puVar12[1] = puVar24[1];
                *puVar12 = uVar29;
                puVar12[3] = uVar31;
                puVar12[2] = uVar30;
              } while (uVar11 != 0);
              uVar11 = uVar21;
                    // try { // try from 00546368 to 0064636b has its CatchHandler @ 0054672c
              if (uVar21 == uVar19) goto LAB_00546384;
            }
          }
          do {
                    // try { // try from 0054636c to 006463c3 has its CatchHandler @ 00546274
            uVar1 = uVar11 + 1;
            *(undefined4 *)(lVar17 + uVar11 * 4) = *(undefined4 *)(uVar27 + uVar11 * 4);
            uVar11 = uVar1;
          } while (uVar19 != uVar1);
        }
LAB_00546384:
        lVar28 = lVar28 + 1;
        lVar17 = lVar17 + 0x44;
        uVar27 = uVar27 + *(uint *)(param_1 + 0x28);
      } while ((int)lVar28 != iVar7);
    }
    uVar4 = *(uint *)(param_1 + 0x3c);
    uVar19 = (ulong)(int)uVar4;
    if ((0 < (int)uVar4) && (iVar7 = *(int *)(this + 0x10), 0 < iVar7)) {
      lVar20 = *(long *)pvVar25;
      uVar27 = *(ulong *)(param_1 + 0x48);
      iVar18 = *(int *)(param_1 + 0x38);
      lVar17 = 0;
                    // try { // try from 005463c4 to 006463c7 has its CatchHandler @ 005466e0
                    // try { // try from 005463c8 to 0064644b has its CatchHandler @ 00546274
      uVar21 = uVar19 & 0xfffffffffffffff8;
      lVar28 = lVar20 + 0x10;
      puVar24 = (undefined8 *)(lVar20 + 0x20);
      do {
        if (iVar18 == 0x1406) {
          if (uVar4 < 8) {
            uVar11 = 0;
          }
          else {
            uVar11 = lVar20 + lVar17 * 0x44 + 0x10;
            if ((uVar11 < uVar27 + uVar19 * 4) && (uVar27 < uVar11 + uVar19 * 4)) {
              uVar11 = 0;
            }
            else {
              puVar12 = (undefined8 *)(uVar27 + 0x10);
              uVar11 = uVar21;
              puVar14 = puVar24;
              do {
                puVar9 = puVar12 + -1;
                uVar29 = puVar12[-2];
                uVar31 = puVar12[1];
                uVar30 = *puVar12;
                puVar12 = puVar12 + 4;
                uVar11 = uVar11 - 8;
                puVar14[-1] = *puVar9;
                puVar14[-2] = uVar29;
                puVar14[1] = uVar31;
                *puVar14 = uVar30;
                puVar14 = puVar14 + 4;
              } while (uVar11 != 0);
              uVar11 = uVar21;
              if (uVar21 == uVar19) goto LAB_00546464;
            }
          }
          do {
                    // try { // try from 0054644c to 0064645f has its CatchHandler @ 005466dc
            uVar1 = uVar11 + 1;
            *(undefined4 *)(lVar28 + uVar11 * 4) = *(undefined4 *)(uVar27 + uVar11 * 4);
            uVar11 = uVar1;
          } while (uVar19 != uVar1);
        }
LAB_00546464:
                    // try { // try from 00546464 to 0064646b has its CatchHandler @ 0054666c
        lVar17 = lVar17 + 1;
                    // try { // try from 0054646c to 0064648f has its CatchHandler @ 00546274
        lVar28 = lVar28 + 0x44;
        uVar27 = uVar27 + *(uint *)(param_1 + 0x40);
        puVar24 = (undefined8 *)((long)puVar24 + 0x44);
      } while ((int)lVar17 != iVar7);
    }
    uVar19 = (ulong)*(uint *)(param_1 + 0x5c);
                    // try { // try from 00546490 to 00646493 has its CatchHandler @ 00546658
                    // try { // try from 00546494 to 006464c7 has its CatchHandler @ 00546274
    if ((0 < (int)*(uint *)(param_1 + 0x5c)) && (iVar7 = *(int *)(this + 0x10), 0 < iVar7)) {
      lVar17 = *(long *)(param_1 + 0x68);
      iVar18 = 0;
      lVar28 = *(long *)pvVar25 + 0x20;
      do {
        if ((*(int *)(param_1 + 0x58) == 0x1401) && (0 < (int)uVar19)) {
          lVar20 = 0;
          do {
                    // try { // try from 005464c8 to 006464d3 has its CatchHandler @ 005465c0
            *(undefined1 *)(lVar28 + lVar20) = *(undefined1 *)(lVar17 + lVar20);
            uVar19 = (ulong)*(int *)(param_1 + 0x5c);
            lVar20 = lVar20 + 1;
          } while (lVar20 < (long)uVar19);
        }
        iVar18 = iVar18 + 1;
        lVar28 = lVar28 + 0x44;
        lVar17 = lVar17 + (ulong)*(uint *)(param_1 + 0x60);
      } while (iVar18 != iVar7);
    }
                    // try { // try from 005464f4 to 0064651b has its CatchHandler @ 005465b0
    iVar7 = *(int *)(param_1 + 0x140);
    if (0 < iVar7) {
      lVar17 = *(long *)(param_1 + 0x50);
      iVar18 = *(int *)(this + 0x10);
      lVar28 = 0;
      do {
                    // try { // try from 0054651c to 006465e3 has its CatchHandler @ 00546274
        if (0 < iVar18) {
          lVar23 = *(long *)pvVar25;
          piVar13 = (int *)(lVar17 + lVar28 * 0x18);
          uVar19 = *(ulong *)(piVar13 + 4);
          iVar3 = *piVar13;
          lVar22 = 0;
          lVar20 = lVar23 + lVar28 * 0x10 + 0x24;
          do {
            if (iVar3 == 0x1406) {
              uVar4 = piVar13[1];
              uVar27 = (ulong)(int)uVar4;
              if (0 < (int)uVar4) {
                if (uVar4 < 8) {
                  uVar21 = 0;
                }
                else {
                  uVar21 = lVar23 + lVar22 * 0x44 + lVar28 * 0x10 + 0x24;
                  if ((uVar21 < uVar19 + uVar27 * 4) && (uVar19 < uVar21 + uVar27 * 4)) {
                    uVar21 = 0;
                  }
                  else {
                    uVar21 = uVar27 & 0xfffffffffffffff8;
                    lVar15 = 0;
                    uVar11 = uVar21;
                    do {
                      puVar24 = (undefined8 *)(uVar19 + lVar15);
                      uVar29 = *puVar24;
                      uVar31 = puVar24[3];
                      uVar30 = puVar24[2];
                      puVar12 = (undefined8 *)(lVar20 + lVar15);
                    // catch() { ... } // from try @ 005464f4 with catch @ 005465b0
                      uVar11 = uVar11 - 8;
                      lVar15 = lVar15 + 0x20;
                      puVar12[1] = puVar24[1];
                      *puVar12 = uVar29;
                      puVar12[3] = uVar31;
                      puVar12[2] = uVar30;
                    } while (uVar11 != 0);
                    // catch() { ... } // from try @ 005464c8 with catch @ 005465c0
                    if (uVar21 == uVar27) goto LAB_005465e0;
                  }
                }
                do {
                  lVar15 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(undefined4 *)(lVar20 + lVar15) = *(undefined4 *)(uVar19 + lVar15);
                } while (uVar27 != uVar21);
              }
            }
LAB_005465e0:
                    // try { // try from 005465e4 to 00646653 has its CatchHandler @ 0054677c
            lVar22 = lVar22 + 1;
            lVar20 = lVar20 + 0x44;
            uVar19 = uVar19 + (uint)piVar13[2];
          } while ((int)lVar22 != iVar18);
        }
        lVar28 = lVar28 + 1;
      } while (lVar28 < iVar7);
    }
    if (0 < *(int *)(param_1 + 0xc)) {
      if (*(long *)(param_1 + 0x128) == *(long *)(param_1 + 0x130)) {
        uVar4 = *(int *)(param_1 + 4) << 1;
      }
      else {
        uVar4 = (uint)((ulong)(*(long *)(param_1 + 0x130) - *(long *)(param_1 + 0x128)) >> 1) &
                0xfffffffe;
      }
      iVar7 = uVar4 + *(int *)(param_1 + 4);
      *(int *)(this + 0x30) = iVar7;
      local_98[0] = 0;
      pvVar26 = (vector<> *)(this + 0x38);
      uVar19 = (ulong)iVar7;
                    // try { // try from 00546654 to 006466ff has its CatchHandler @ 00546274
      uVar27 = *(long *)(this + 0x40) - *(long *)pvVar26 >> 2;
                    // catch() { ... } // from try @ 00546490 with catch @ 00546658
      if (uVar27 < uVar19) {
                    // catch() { ... } // from try @ 00546464 with catch @ 0054666c
        std::vector<>::_M_fill_insert(pvVar26,*(long *)(this + 0x40),uVar19 - uVar27,local_98);
        iVar7 = *(int *)(this + 0x30);
      }
      else if (uVar27 != uVar19) {
        *(ulong *)(this + 0x40) = *(long *)pvVar26 + uVar19 * 4;
      }
      if (0 < iVar7) {
        lVar28 = *(long *)pvVar26;
        lVar17 = *(long *)(param_1 + 0x18);
        iVar3 = *(int *)(param_1 + 8);
        iVar18 = 0;
        do {
          if ((iVar3 == 0x1403) && (0 < *(int *)(param_1 + 0xc))) {
            lVar20 = 0;
            do {
              *(uint *)(lVar28 + lVar20 * 4) = (uint)*(ushort *)(lVar17 + lVar20 * 2);
              lVar20 = lVar20 + 1;
            } while (lVar20 < *(int *)(param_1 + 0xc));
          }
                    // catch() { ... } // from try @ 0054644c with catch @ 005466dc
          iVar18 = iVar18 + 1;
                    // catch() { ... } // from try @ 005463c4 with catch @ 005466e0
          lVar28 = lVar28 + 4;
          lVar17 = lVar17 + (ulong)*(uint *)(param_1 + 0x10);
        } while (iVar18 != iVar7);
      }
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_48) {
                    // try { // try from 00546700 to 00646773 has its CatchHandler @ 0054677c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MeshBuilder::InitializePosition(Caver::DataType, int)



// Caver::MeshBuilder::InitializePosition(Caver::DataType, int)
// source: libswordigo_v1.4.12.so.c:453787-453801 (impl)
// address: 0x002d9535
void __thiscall
Caver::MeshBuilder::InitializePosition(MeshBuilder *this,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  
  lVar1 = *(long *)this;
                    // catch() { ... } // from try @ 00546808 with catch @ 00546838
  *(undefined4 *)(lVar1 + 0x20) = param_2;
  *(undefined4 *)(lVar1 + 0x24) = param_3;
                    // catch() { ... } // from try @ 00546798 with catch @ 0054683c
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  return;
}


// Caver::MeshBuilder::InitializeNormal(Caver::DataType, int)
// source: libswordigo_v1.4.12.so.c:453807-453826 (impl)
// address: 0x002d9545
void __thiscall
Caver::MeshBuilder::InitializeNormal(MeshBuilder *this,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  
  lVar1 = *(long *)this;
                    // try { // try from 0054684c to 00646857 has its CatchHandler @ 00546858
  *(undefined4 *)(lVar1 + 0x38) = param_2;
  *(undefined4 *)(lVar1 + 0x3c) = param_3;
  *(undefined4 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x48) = 0;
                    // catch() { ... } // from try @ 0054684c with catch @ 00546858
  return;
}



// Caver::MeshBuilder::InitializeVertexColor(Caver::DataType, int)



// Caver::MeshBuilder::InitializeVertexColor(Caver::DataType, int)
// source: libswordigo_v1.4.12.so.c:453827-453846 (impl)
// address: 0x002d9555
void __thiscall
Caver::MeshBuilder::InitializeVertexColor(MeshBuilder *this,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  
                    // try { // try from 0054685c to 0064685f has its CatchHandler @ 00546864
  lVar1 = *(long *)this;
  *(undefined4 *)(lVar1 + 0x58) = param_2;
  *(undefined4 *)(lVar1 + 0x5c) = param_3;
                    // catch() { ... } // from try @ 0054685c with catch @ 00546864
  *(undefined4 *)(lVar1 + 0x60) = 0;
  *(undefined8 *)(lVar1 + 0x68) = 0;
  return;
}



// Caver::MeshBuilder::SetNumTexCoordSets(int)



// Caver::MeshBuilder::SetNumTexCoordSets(int)
// source: libswordigo_v1.4.12.so.c:453847-453854 (impl)
// address: 0x002d9565
void __thiscall Caver::MeshBuilder::SetNumTexCoordSets(MeshBuilder *this,int param_1)

{
                    // catch(type#1 @ 00000000) { ... } // from try @ 005468cc with catch @ 00546870
                    // catch(type#1 @ 00000000) { ... } // from try @ 00546b0c with catch @ 00546870
  Mesh::SetNumTexCoordSets(*(Mesh **)this,param_1);
  return;
}


// Caver::MeshBuilder::InitializeTexCoordSet(int, Caver::DataType, int)
// source: libswordigo_v1.4.12.so.c:453860-453873 (impl)
// address: 0x002d956b
void __thiscall
Caver::MeshBuilder::InitializeTexCoordSet
          (MeshBuilder *this,int param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(long *)(*(long *)this + 0x50) + (long)param_1 * 0x18);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = 0;
  *(undefined8 *)(puVar1 + 4) = 0;
  return;
}


// Caver::MeshBuilder::InitializeIndices(Caver::DataType)
// source: libswordigo_v1.4.12.so.c:453879-453895 (impl)
// address: 0x002d9585
void __thiscall Caver::MeshBuilder::InitializeIndices(MeshBuilder *this,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = *(long *)this;
  *(undefined4 *)(lVar1 + 8) = param_2;
  *(undefined8 *)(lVar1 + 0xc) = 1;
                    // try { // try from 005468b0 to 006468b7 has its CatchHandler @ 00546ac4
  *(undefined8 *)(lVar1 + 0x18) = 0;
  return;
}



// Caver::MeshBuilder::CopyDataFromMesh(float*, int, Caver::MeshData const*, int)



// Caver::MeshBuilder::CopyDataFromMesh(float*, int, Caver::MeshData const*, int)
// source: libswordigo_v1.4.12.so.c:453896-453976 (impl)
// address: 0x002d95d1
void __thiscall
Caver::MeshBuilder::CopyDataFromMesh
          (MeshBuilder *this,float *param_1,int param_2,MeshData *param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
                    // try { // try from 005468b8 to 006468cb has its CatchHandler @ 00546a54
  if (0 < param_4) {
    pfVar6 = *(float **)(param_3 + 0x10);
    iVar3 = *(int *)param_3;
    lVar5 = 0;
                    // try { // try from 005468cc to 00646ae3 has its CatchHandler @ 00546870
    pfVar7 = param_1;
    do {
      if (iVar3 == 0x1406) {
        uVar4 = *(uint *)(param_3 + 4);
        uVar8 = (ulong)(int)uVar4;
        if (0 < (int)uVar4) {
          if (uVar4 < 8) {
            uVar10 = 0;
          }
          else {
            pfVar9 = (float *)((long)param_1 + lVar5 * param_2);
            if ((pfVar9 < pfVar6 + uVar8) && (pfVar6 < pfVar9 + uVar8)) {
              uVar10 = 0;
            }
            else {
              uVar10 = uVar8 & 0xfffffffffffffff8;
              lVar11 = 0;
              uVar12 = uVar10;
              do {
                puVar1 = (undefined8 *)((long)pfVar6 + lVar11);
                uVar13 = *puVar1;
                uVar15 = puVar1[3];
                uVar14 = puVar1[2];
                puVar2 = (undefined8 *)((long)pfVar7 + lVar11);
                uVar12 = uVar12 - 8;
                lVar11 = lVar11 + 0x20;
                puVar2[1] = puVar1[1];
                *puVar2 = uVar13;
                puVar2[3] = uVar15;
                puVar2[2] = uVar14;
              } while (uVar12 != 0);
              if (uVar10 == uVar8) goto LAB_0054696c;
            }
          }
          do {
            uVar12 = uVar10 + 1;
            pfVar7[uVar10] = pfVar6[uVar10];
            uVar10 = uVar12;
          } while ((long)uVar12 < (long)uVar8);
        }
      }
LAB_0054696c:
      lVar5 = lVar5 + 1;
      pfVar7 = (float *)((long)pfVar7 + (long)param_2);
      pfVar6 = (float *)((long)pfVar6 + (ulong)*(uint *)(param_3 + 8));
    } while ((int)lVar5 != param_4);
  }
  return;
}



// Caver::MeshBuilder::CopyDataFromMesh(unsigned char*, int, Caver::MeshData const*, int)



// Caver::MeshBuilder::CopyDataFromMesh(unsigned char*, int, Caver::MeshData const*, int)
// source: libswordigo_v1.4.12.so.c:453977-454003 (impl)
// address: 0x002d961f
void __thiscall
Caver::MeshBuilder::CopyDataFromMesh
          (MeshBuilder *this,uchar *param_1,int param_2,MeshData *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (0 < param_4) {
    lVar2 = *(long *)(param_3 + 0x10);
    iVar1 = 0;
    do {
      if ((*(int *)param_3 == 0x1401) && (0 < *(int *)(param_3 + 4))) {
        lVar3 = 0;
        do {
          param_1[lVar3] = *(uchar *)(lVar2 + lVar3);
          lVar3 = lVar3 + 1;
        } while (lVar3 < *(int *)(param_3 + 4));
      }
      iVar1 = iVar1 + 1;
      param_1 = param_1 + param_2;
      lVar2 = lVar2 + (ulong)*(uint *)(param_3 + 8);
    } while (iVar1 != param_4);
  }
  return;
}


// Caver::MeshBuilder::CopyDataFromMesh(int*, int, Caver::MeshData const*, int)
// source: libswordigo_v1.4.12.so.c:454009-454038 (impl)
// address: 0x002d96bd
void __thiscall
Caver::MeshBuilder::CopyDataFromMesh
          (MeshBuilder *this,int *param_1,int param_2,MeshData *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  if (0 < param_4) {
    lVar3 = *(long *)(param_3 + 0x10);
    iVar1 = *(int *)param_3;
    iVar2 = 0;
    do {
      if ((iVar1 == 0x1403) && (0 < *(int *)(param_3 + 4))) {
        lVar4 = 0;
        do {
          param_1[lVar4] = (uint)*(ushort *)(lVar3 + lVar4 * 2);
          lVar4 = lVar4 + 1;
        } while (lVar4 < *(int *)(param_3 + 4));
      }
      iVar2 = iVar2 + 1;
      param_1 = (int *)((long)param_1 + (long)param_2);
      lVar3 = lVar3 + (ulong)*(uint *)(param_3 + 8);
    } while (iVar2 != param_4);
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005468b8 with catch @ 00546a54
  return;
}


// Caver::MeshBuilder::InitWithMeshInstance(Caver::MeshInstance*, bool)
// source: libswordigo_v1.4.12.so.c:454044-454409 (impl)
// address: 0x002d9709
void __thiscall
Caver::MeshBuilder::InitWithMeshInstance(MeshBuilder *this,MeshInstance *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  MeshInstance MVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  MeshInstance *pMVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  Mesh *pMVar20;
  vector<> *pvVar21;
  vector<> *pvVar22;
  long lVar23;
  ulong uVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 local_a4;
  undefined1 auStack_a0 [72];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  pMVar20 = *(Mesh **)param_1;
  InitWithMesh(this,pMVar20,false);
  if (param_2) {
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(pMVar20 + 4);
    uVar24 = (ulong)*(int *)pMVar20;
    *(int *)(this + 0x10) = *(int *)pMVar20;
    memset(auStack_a0,0,0x44);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005468b0 with catch @ 00546ac4
    pvVar22 = (vector<> *)(this + 0x18);
    lVar13 = *(long *)(this + 0x20) - *(long *)pvVar22 >> 2;
    uVar14 = lVar13 * -0xf0f0f0f0f0f0f0f;
                    // try { // try from 00546ae4 to 00646b0b has its CatchHandler @ 00546b14
    if (uVar14 < uVar24) {
      std::vector<>::_M_fill_insert
                (pvVar22,*(long *)(this + 0x20),uVar24 + lVar13 * 0xf0f0f0f0f0f0f0f,auStack_a0);
    }
    else if (uVar14 - uVar24 != 0) {
      *(ulong *)(this + 0x20) = *(long *)pvVar22 + uVar24 * 0x44;
    }
                    // try { // try from 00546b0c to 00646b17 has its CatchHandler @ 00546870
                    // catch(type#1 @ 00000000) { ... } // from try @ 00546ae4 with catch @ 00546b14
    if (0 < *(int *)(pMVar20 + 0x24)) {
      lVar13 = *(long *)pvVar22;
      if (param_1[0x10] == (MeshInstance)0x0) {
        pMVar8 = param_1 + 0x18;
      }
      else {
                    // catch() { ... } // from try @ 00546b68 with catch @ 00546b28
        pMVar8 = (MeshInstance *)(*(long *)param_1 + 0x20);
      }
      iVar1 = *(int *)(this + 0x10);
      if (0 < iVar1) {
        uVar14 = *(ulong *)(pMVar8 + 0x10);
        iVar15 = *(int *)pMVar8;
        lVar16 = 0;
                    // try { // try from 00546b54 to 00646b67 has its CatchHandler @ 00546c58
        lVar17 = lVar13;
        do {
          if (iVar15 == 0x1406) {
            uVar4 = *(uint *)(pMVar8 + 4);
            uVar24 = (ulong)(int)uVar4;
                    // try { // try from 00546b68 to 00646c5b has its CatchHandler @ 00546b28
            if (0 < (int)uVar4) {
              if (uVar4 < 8) {
                uVar19 = 0;
              }
              else {
                uVar19 = lVar13 + lVar16 * 0x44;
                if ((uVar19 < uVar14 + uVar24 * 4) && (uVar14 < uVar19 + uVar24 * 4)) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = uVar24 & 0xfffffffffffffff8;
                  lVar7 = 0;
                  uVar9 = uVar19;
                  do {
                    puVar18 = (undefined8 *)(uVar14 + lVar7);
                    uVar26 = *puVar18;
                    uVar28 = puVar18[3];
                    uVar27 = puVar18[2];
                    puVar10 = (undefined8 *)(lVar17 + lVar7);
                    uVar9 = uVar9 - 8;
                    lVar7 = lVar7 + 0x20;
                    puVar10[1] = puVar18[1];
                    *puVar10 = uVar26;
                    puVar10[3] = uVar28;
                    puVar10[2] = uVar27;
                  } while (uVar9 != 0);
                  if (uVar19 == uVar24) goto LAB_00546bec;
                }
              }
              do {
                lVar7 = uVar19 * 4;
                uVar19 = uVar19 + 1;
                *(undefined4 *)(lVar17 + lVar7) = *(undefined4 *)(uVar14 + lVar7);
              } while (uVar24 != uVar19);
            }
          }
LAB_00546bec:
          lVar16 = lVar16 + 1;
          lVar17 = lVar17 + 0x44;
          uVar14 = uVar14 + *(uint *)(pMVar8 + 8);
        } while ((int)lVar16 != iVar1);
      }
    }
    if (0 < *(int *)(pMVar20 + 0x3c)) {
      lVar13 = *(long *)pvVar22;
      if (param_1[0x10] == (MeshInstance)0x0) {
        pMVar8 = param_1 + 0x30;
      }
      else {
        pMVar8 = (MeshInstance *)(*(long *)param_1 + 0x38);
      }
      iVar1 = *(int *)(this + 0x10);
      if (0 < iVar1) {
        uVar14 = *(ulong *)(pMVar8 + 0x10);
        iVar15 = *(int *)pMVar8;
        lVar17 = 0;
        lVar16 = lVar13 + 0x10;
        puVar18 = (undefined8 *)(lVar13 + 0x20);
        do {
                    // catch() { ... } // from try @ 00546b54 with catch @ 00546c58
          if (iVar15 == 0x1406) {
            uVar4 = *(uint *)(pMVar8 + 4);
            uVar24 = (ulong)(int)uVar4;
                    // catch() { ... } // from try @ 00546d14 with catch @ 00546c64
            if (0 < (int)uVar4) {
              if (uVar4 < 8) {
                uVar19 = 0;
              }
              else {
                    // try { // try from 00546c7c to 00646c83 has its CatchHandler @ 00546d20
                uVar19 = lVar13 + lVar17 * 0x44 + 0x10;
                if ((uVar19 < uVar14 + uVar24 * 4) && (uVar14 < uVar19 + uVar24 * 4)) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = uVar24 & 0xfffffffffffffff8;
                  puVar10 = (undefined8 *)(uVar14 + 0x10);
                    // try { // try from 00546cb0 to 00646cbb has its CatchHandler @ 00546cc8
                  uVar9 = uVar19;
                  puVar11 = puVar18;
                  do {
                    puVar25 = puVar10 + -1;
                    uVar26 = puVar10[-2];
                    uVar28 = puVar10[1];
                    uVar27 = *puVar10;
                    puVar10 = puVar10 + 4;
                    uVar9 = uVar9 - 8;
                    puVar11[-1] = *puVar25;
                    puVar11[-2] = uVar26;
                    puVar11[1] = uVar28;
                    *puVar11 = uVar27;
                    puVar11 = puVar11 + 4;
                    // catch() { ... } // from try @ 00546cb0 with catch @ 00546cc8
                  } while (uVar9 != 0);
                  if (uVar19 == uVar24) goto LAB_00546cec;
                }
              }
              do {
                lVar7 = uVar19 * 4;
                uVar19 = uVar19 + 1;
                *(undefined4 *)(lVar16 + lVar7) = *(undefined4 *)(uVar14 + lVar7);
              } while (uVar24 != uVar19);
            }
          }
LAB_00546cec:
                    // try { // try from 00546cec to 00646d13 has its CatchHandler @ 00546d1c
          lVar17 = lVar17 + 1;
          lVar16 = lVar16 + 0x44;
          uVar14 = uVar14 + *(uint *)(pMVar8 + 8);
          puVar18 = (undefined8 *)((long)puVar18 + 0x44);
        } while ((int)lVar17 != iVar1);
      }
    }
    if (0 < *(int *)(pMVar20 + 0x5c)) {
                    // try { // try from 00546d14 to 00646d2f has its CatchHandler @ 00546c64
                    // catch() { ... } // from try @ 00546cec with catch @ 00546d1c
      if (param_1[0x10] == (MeshInstance)0x0) {
        pMVar8 = param_1 + 0x50;
      }
      else {
                    // catch() { ... } // from try @ 00546c7c with catch @ 00546d20
        pMVar8 = (MeshInstance *)(*(long *)param_1 + 0x58);
      }
                    // try { // try from 00546d30 to 00646d3b has its CatchHandler @ 00546d3c
      iVar1 = *(int *)(this + 0x10);
      if (0 < iVar1) {
                    // catch() { ... } // from try @ 00546d30 with catch @ 00546d3c
        lVar16 = *(long *)(pMVar8 + 0x10);
                    // try { // try from 00546d40 to 00646d43 has its CatchHandler @ 00546d48
        iVar15 = 0;
        lVar13 = *(long *)pvVar22 + 0x20;
                    // catch() { ... } // from try @ 00546d40 with catch @ 00546d48
        do {
          if ((*(int *)pMVar8 == 0x1401) && (0 < *(int *)(pMVar8 + 4))) {
            lVar17 = 0;
            do {
              *(undefined1 *)(lVar13 + lVar17) = *(undefined1 *)(lVar16 + lVar17);
                    // catch() { ... } // from try @ 00546de0 with catch @ 00546d70
                    // catch() { ... } // from try @ 00546e84 with catch @ 00546d70
              lVar17 = lVar17 + 1;
            } while (lVar17 < *(int *)(pMVar8 + 4));
          }
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 0x44;
          lVar16 = lVar16 + (ulong)*(uint *)(pMVar8 + 8);
        } while (iVar15 != iVar1);
      }
    }
    iVar1 = *(int *)(pMVar20 + 0x140);
    if (0 < iVar1) {
      lVar16 = *(long *)pvVar22;
      MVar3 = param_1[0x10];
      lVar13 = 0;
      puVar18 = (undefined8 *)(lVar16 + 0x34);
      do {
        pMVar8 = param_1 + 0x48;
        if (MVar3 != (MeshInstance)0x0) {
          pMVar8 = (MeshInstance *)(*(long *)param_1 + 0x50);
        }
        iVar15 = *(int *)(this + 0x10);
                    // try { // try from 00546ddc to 00646ddf has its CatchHandler @ 00546e3c
        if (0 < iVar15) {
                    // try { // try from 00546de0 to 00646e5b has its CatchHandler @ 00546d70
          lVar7 = 0;
          lVar17 = lVar16 + lVar13 * 0x10 + 0x24;
          piVar12 = (int *)(*(long *)pMVar8 + lVar13 * 0x18);
          uVar14 = *(ulong *)(piVar12 + 4);
          iVar2 = *piVar12;
          puVar10 = puVar18;
          do {
            if (iVar2 == 0x1406) {
              uVar4 = piVar12[1];
              uVar24 = (ulong)(int)uVar4;
              if (0 < (int)uVar4) {
                if (uVar4 < 8) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = lVar16 + lVar7 * 0x44 + lVar13 * 0x10 + 0x24;
                    // catch() { ... } // from try @ 00546ddc with catch @ 00546e3c
                  if ((uVar19 < uVar14 + uVar24 * 4) && (uVar14 < uVar19 + uVar24 * 4)) {
                    uVar19 = 0;
                  }
                  else {
                    // try { // try from 00546e5c to 00646e83 has its CatchHandler @ 00546e8c
                    uVar19 = uVar24 & 0xfffffffffffffff8;
                    puVar11 = (undefined8 *)(uVar14 + 0x10);
                    uVar9 = uVar19;
                    puVar25 = puVar10;
                    do {
                      puVar6 = puVar11 + -1;
                      uVar26 = puVar11[-2];
                      uVar28 = puVar11[1];
                      uVar27 = *puVar11;
                      puVar11 = puVar11 + 4;
                      uVar9 = uVar9 - 8;
                      puVar25[-1] = *puVar6;
                      puVar25[-2] = uVar26;
                      puVar25[1] = uVar28;
                      *puVar25 = uVar27;
                      puVar25 = puVar25 + 4;
                    } while (uVar9 != 0);
                    // try { // try from 00546e84 to 00646e8f has its CatchHandler @ 00546d70
                    if (uVar19 == uVar24) goto LAB_00546ea4;
                  }
                }
                do {
                    // catch() { ... } // from try @ 00546e5c with catch @ 00546e8c
                  lVar23 = uVar19 * 4;
                  uVar19 = uVar19 + 1;
                  *(undefined4 *)(lVar17 + lVar23) = *(undefined4 *)(uVar14 + lVar23);
                } while (uVar24 != uVar19);
              }
            }
LAB_00546ea4:
            lVar7 = lVar7 + 1;
            lVar17 = lVar17 + 0x44;
                    // catch() { ... } // from try @ 00546f24 with catch @ 00546eb4
                    // catch() { ... } // from try @ 00546fc8 with catch @ 00546eb4
            uVar14 = uVar14 + (uint)piVar12[2];
            puVar10 = (undefined8 *)((long)puVar10 + 0x44);
          } while ((int)lVar7 != iVar15);
        }
        lVar13 = lVar13 + 1;
        puVar18 = puVar18 + 2;
      } while (lVar13 < iVar1);
    }
    if (0 < *(int *)(pMVar20 + 0xc)) {
      if (*(long *)(pMVar20 + 0x128) == *(long *)(pMVar20 + 0x130)) {
        uVar4 = *(int *)(pMVar20 + 4) << 1;
      }
      else {
        uVar4 = (uint)((ulong)(*(long *)(pMVar20 + 0x130) - *(long *)(pMVar20 + 0x128)) >> 1) &
                0xfffffffe;
      }
      iVar1 = uVar4 + *(int *)(pMVar20 + 4);
      *(int *)(this + 0x30) = iVar1;
      local_a4 = 0;
      pvVar21 = (vector<> *)(this + 0x38);
      uVar14 = (ulong)iVar1;
                    // try { // try from 00546f20 to 00646f23 has its CatchHandler @ 00546f80
      uVar24 = *(long *)(this + 0x40) - *(long *)pvVar21 >> 2;
                    // try { // try from 00546f24 to 00646f9f has its CatchHandler @ 00546eb4
      if (uVar24 < uVar14) {
        std::vector<>::_M_fill_insert(pvVar21,*(long *)(this + 0x40),uVar14 - uVar24,&local_a4);
        iVar1 = *(int *)(this + 0x30);
      }
      else if (uVar24 != uVar14) {
        *(ulong *)(this + 0x40) = *(long *)pvVar21 + uVar14 * 4;
      }
      if (0 < iVar1) {
        lVar13 = *(long *)pvVar21;
        lVar16 = *(long *)(pMVar20 + 0x18);
        iVar2 = *(int *)(pMVar20 + 8);
        iVar15 = 0;
        do {
                    // catch() { ... } // from try @ 00546f20 with catch @ 00546f80
          if ((iVar2 == 0x1403) && (0 < *(int *)(pMVar20 + 0xc))) {
            lVar17 = 0;
            do {
              *(uint *)(lVar13 + lVar17 * 4) = (uint)*(ushort *)(lVar16 + lVar17 * 2);
              lVar17 = lVar17 + 1;
                    // try { // try from 00546fa0 to 00646fc7 has its CatchHandler @ 00546fd0
            } while (lVar17 < *(int *)(pMVar20 + 0xc));
          }
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 4;
          lVar16 = lVar16 + (ulong)*(uint *)(pMVar20 + 0x10);
        } while (iVar15 != iVar1);
      }
    }
  }
                    // try { // try from 00546fc8 to 00646fd3 has its CatchHandler @ 00546eb4
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00546fa0 with catch @ 00546fd0
                    // catch() { ... } // from try @ 00547084 with catch @ 00546fd4
  return;
}



// Caver::MeshBuilder::TransformVertices(Caver::Matrix4 const&)



// Caver::MeshBuilder::TransformVertices(Caver::Matrix4 const&)
// source: libswordigo_v1.4.12.so.c:454410-454445 (impl)
// address: 0x002d9999
void __thiscall Caver::MeshBuilder::TransformVertices(MeshBuilder *this,Matrix4 *param_1)

{
  long lVar1;
  float afStack_78 [16];
  long local_38;
  
                    // try { // try from 00546fec to 00646ff3 has its CatchHandler @ 00547090
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 00547020 to 0064702b has its CatchHandler @ 00547038
  C_Matrix4Vector3ArrayMul
            (*(int *)(this + 0x10),(float *)param_1,0x44,*(float **)(this + 0x18),0x44,
             *(float **)(this + 0x18));
                    // catch() { ... } // from try @ 00547020 with catch @ 00547038
  if (0 < *(int *)(*(long *)this + 0x3c)) {
    Matrix4::InverseTranspose3x3();
                    // try { // try from 0054705c to 00647083 has its CatchHandler @ 0054708c
    C_Matrix4Vector3ArrayMul
              (*(int *)(this + 0x10),afStack_78,0.0,0x44,(float *)(*(long *)(this + 0x18) + 0x10),
               0x44,(float *)(*(long *)(this + 0x18) + 0x10));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 00547084 to 0064709f has its CatchHandler @ 00546fd4
                    // catch() { ... } // from try @ 0054705c with catch @ 0054708c
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00546fec with catch @ 00547090
  __stack_chk_fail();
}



// Caver::MeshBuilder::GenerateMesh()



// Caver::MeshBuilder::GenerateMesh()
// source: libswordigo_v1.4.12.so.c:454446-454599 (impl)
// address: 0x002d9a0d
MeshBuilder * __thiscall Caver::MeshBuilder::GenerateMesh(MeshBuilder *this)

{
  int iVar1;
  Mesh *this_00;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  
                    // try { // try from 005470a0 to 006470ab has its CatchHandler @ 005470ac
                    // catch() { ... } // from try @ 005470a0 with catch @ 005470ac
                    // try { // try from 005470b0 to 006470b3 has its CatchHandler @ 005470b8
  Mesh::CreateInterleavedData
            (*(Mesh **)this,*(int *)(this + 0x10),*(int *)(this + 0x50),*(int *)(this + 0x30));
                    // catch() { ... } // from try @ 005470b0 with catch @ 005470b8
  this_00 = *(Mesh **)this;
  uVar6 = (ulong)*(uint *)(this_00 + 0x24);
  if ((0 < (int)*(uint *)(this_00 + 0x24)) && (iVar1 = *(int *)(this + 0x10), 0 < iVar1)) {
    lVar4 = *(long *)(this + 0x18);
    lVar5 = *(long *)(this_00 + 0x30);
    iVar3 = 0;
                    // catch() { ... } // from try @ 00547150 with catch @ 005470e0
                    // catch() { ... } // from try @ 005471f4 with catch @ 005470e0
    do {
      if ((*(int *)(this_00 + 0x20) == 0x1406) && (0 < (int)uVar6)) {
        lVar9 = 0;
        do {
          lVar7 = lVar9 * 4;
          lVar9 = lVar9 + 1;
          *(undefined4 *)(lVar5 + lVar7) = *(undefined4 *)(lVar4 + lVar7);
          uVar6 = (ulong)*(int *)(this_00 + 0x24);
        } while (lVar9 < (long)uVar6);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x44;
      lVar5 = lVar5 + (ulong)*(uint *)(this_00 + 0x28);
    } while (iVar3 != iVar1);
    this_00 = *(Mesh **)this;
  }
  uVar6 = (ulong)*(uint *)(this_00 + 0x3c);
  if ((0 < (int)*(uint *)(this_00 + 0x3c)) && (iVar1 = *(int *)(this + 0x10), 0 < iVar1)) {
                    // try { // try from 0054714c to 0064714f has its CatchHandler @ 005471ac
                    // try { // try from 00547150 to 006471cb has its CatchHandler @ 005470e0
    lVar5 = *(long *)(this_00 + 0x48);
    iVar3 = 0;
    lVar4 = *(long *)(this + 0x18) + 0x10;
    do {
      if ((*(int *)(this_00 + 0x38) == 0x1406) && (0 < (int)uVar6)) {
        lVar9 = 0;
        do {
          lVar7 = lVar9 * 4;
          lVar9 = lVar9 + 1;
          *(undefined4 *)(lVar5 + lVar7) = *(undefined4 *)(lVar4 + lVar7);
          uVar6 = (ulong)*(int *)(this_00 + 0x3c);
        } while (lVar9 < (long)uVar6);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x44;
      lVar5 = lVar5 + (ulong)*(uint *)(this_00 + 0x40);
    } while (iVar3 != iVar1);
                    // catch() { ... } // from try @ 0054714c with catch @ 005471ac
    this_00 = *(Mesh **)this;
  }
  uVar6 = (ulong)*(uint *)(this_00 + 0x5c);
  if ((0 < (int)*(uint *)(this_00 + 0x5c)) && (iVar1 = *(int *)(this + 0x10), 0 < iVar1)) {
                    // try { // try from 005471cc to 006471f3 has its CatchHandler @ 005471fc
    lVar5 = *(long *)(this_00 + 0x68);
    iVar3 = 0;
    lVar4 = *(long *)(this + 0x18) + 0x20;
    do {
      if ((*(int *)(this_00 + 0x58) == 0x1401) && (0 < (int)uVar6)) {
        lVar9 = 0;
        do {
                    // try { // try from 005471f4 to 006471ff has its CatchHandler @ 005470e0
          *(undefined1 *)(lVar5 + lVar9) = *(undefined1 *)(lVar4 + lVar9);
                    // catch() { ... } // from try @ 005471cc with catch @ 005471fc
          uVar6 = (ulong)*(int *)(this_00 + 0x5c);
          lVar9 = lVar9 + 1;
        } while (lVar9 < (long)uVar6);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x44;
      lVar5 = lVar5 + (ulong)*(uint *)(this_00 + 0x60);
    } while (iVar3 != iVar1);
                    // catch() { ... } // from try @ 00547294 with catch @ 00547224
                    // catch() { ... } // from try @ 00547338 with catch @ 00547224
    this_00 = *(Mesh **)this;
  }
  if (0 < *(int *)(this_00 + 0x140)) {
    lVar4 = 0;
    do {
      iVar1 = *(int *)(this + 0x10);
      if (0 < iVar1) {
        iVar3 = 0;
        piVar8 = (int *)(*(long *)(this_00 + 0x50) + lVar4 * 0x18);
        lVar9 = *(long *)(piVar8 + 4);
        lVar5 = *(long *)(this + 0x18) + lVar4 * 0x10 + 0x24;
        do {
          if ((*piVar8 == 0x1406) && (0 < piVar8[1])) {
            lVar7 = 0;
            do {
              lVar2 = lVar7 * 4;
                    // try { // try from 00547290 to 00647293 has its CatchHandler @ 005472f0
                    // try { // try from 00547294 to 0064730f has its CatchHandler @ 00547224
              lVar7 = lVar7 + 1;
              *(undefined4 *)(lVar9 + lVar2) = *(undefined4 *)(lVar5 + lVar2);
            } while (lVar7 < piVar8[1]);
          }
          iVar3 = iVar3 + 1;
          lVar5 = lVar5 + 0x44;
          lVar9 = lVar9 + (ulong)(uint)piVar8[2];
        } while (iVar3 != iVar1);
        this_00 = *(Mesh **)this;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(this_00 + 0x140));
  }
  uVar6 = (ulong)*(uint *)(this_00 + 0xc);
  if ((0 < (int)*(uint *)(this_00 + 0xc)) && (iVar1 = *(int *)(this + 0x30), 0 < iVar1)) {
    lVar4 = *(long *)(this + 0x38);
                    // catch() { ... } // from try @ 00547290 with catch @ 005472f0
    lVar5 = *(long *)(this_00 + 0x18);
    iVar3 = 0;
    do {
      if ((*(int *)(this_00 + 8) == 0x1403) && (0 < (int)uVar6)) {
                    // try { // try from 00547310 to 00647337 has its CatchHandler @ 00547340
        lVar9 = 0;
        do {
          *(short *)(lVar5 + lVar9 * 2) = (short)*(undefined4 *)(lVar4 + lVar9 * 4);
          uVar6 = (ulong)*(int *)(this_00 + 0xc);
          lVar9 = lVar9 + 1;
        } while (lVar9 < (long)uVar6);
      }
      iVar3 = iVar3 + 1;
                    // try { // try from 00547338 to 00647343 has its CatchHandler @ 00547224
      lVar4 = lVar4 + 4;
      lVar5 = lVar5 + (ulong)*(uint *)(this_00 + 0x10);
                    // catch() { ... } // from try @ 00547310 with catch @ 00547340
    } while (iVar3 != iVar1);
    this_00 = *(Mesh **)this;
  }
  Mesh::UpdateBoundingBox(this_00);
  return this;
}



// Caver::MeshBuilder::CopyDataToMesh(Caver::MeshData*, float const*, int, int)



// Caver::MeshBuilder::CopyDataToMesh(Caver::MeshData*, float const*, int, int)
// source: libswordigo_v1.4.12.so.c:454600-454632 (impl)
// address: 0x002d9b1d
void __thiscall
Caver::MeshBuilder::CopyDataToMesh
          (MeshBuilder *this,MeshData *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (0 < param_4) {
    lVar3 = *(long *)(param_1 + 0x10);
                    // catch() { ... } // from try @ 005473d8 with catch @ 00547368
                    // catch() { ... } // from try @ 0054747c with catch @ 00547368
    iVar2 = 0;
    do {
      if ((*(int *)param_1 == 0x1406) && (0 < *(int *)(param_1 + 4))) {
        lVar4 = 0;
        do {
          lVar5 = lVar4 * 4;
          pfVar1 = param_2 + lVar4;
          lVar4 = lVar4 + 1;
          *(float *)(lVar3 + lVar5) = *pfVar1;
        } while (lVar4 < *(int *)(param_1 + 4));
      }
      iVar2 = iVar2 + 1;
      param_2 = (float *)((long)param_2 + (long)param_3);
      lVar3 = lVar3 + (ulong)*(uint *)(param_1 + 8);
    } while (iVar2 != param_4);
  }
  return;
}


// Caver::MeshBuilder::CopyDataToMesh(Caver::MeshData*, unsigned char const*, int, int)
// source: libswordigo_v1.4.12.so.c:454638-454671 (impl)
// address: 0x002d9b6b
void __thiscall
Caver::MeshBuilder::CopyDataToMesh
          (MeshBuilder *this,MeshData *param_1,uchar *param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  if (0 < param_4) {
    lVar2 = *(long *)(param_1 + 0x10);
                    // try { // try from 005473d4 to 006473d7 has its CatchHandler @ 00547434
    iVar1 = 0;
                    // try { // try from 005473d8 to 00647453 has its CatchHandler @ 00547368
    do {
      if ((*(int *)param_1 == 0x1401) && (0 < *(int *)(param_1 + 4))) {
        lVar3 = 0;
        do {
          *(uchar *)(lVar2 + lVar3) = param_2[lVar3];
          lVar3 = lVar3 + 1;
        } while (lVar3 < *(int *)(param_1 + 4));
      }
      iVar1 = iVar1 + 1;
      param_2 = param_2 + param_3;
      lVar2 = lVar2 + (ulong)*(uint *)(param_1 + 8);
    } while (iVar1 != param_4);
  }
  return;
}



// Caver::MeshBuilder::CopyDataToMesh(Caver::MeshData*, int const*, int, int)



// Caver::MeshBuilder::CopyDataToMesh(Caver::MeshData*, int const*, int, int)
// source: libswordigo_v1.4.12.so.c:454672-454707 (impl)
// address: 0x002d9bb5
void __thiscall
Caver::MeshBuilder::CopyDataToMesh
          (MeshBuilder *this,MeshData *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
                    // catch() { ... } // from try @ 005473d4 with catch @ 00547434
  if (0 < param_4) {
    lVar2 = *(long *)(param_1 + 0x10);
    iVar1 = 0;
    do {
                    // try { // try from 00547454 to 0064747b has its CatchHandler @ 00547484
      if ((*(int *)param_1 == 0x1403) && (0 < *(int *)(param_1 + 4))) {
        lVar3 = 0;
        do {
          *(short *)(lVar2 + lVar3 * 2) = (short)param_2[lVar3];
          lVar3 = lVar3 + 1;
        } while (lVar3 < *(int *)(param_1 + 4));
      }
                    // try { // try from 0054747c to 00647487 has its CatchHandler @ 00547368
      iVar1 = iVar1 + 1;
                    // catch() { ... } // from try @ 00547454 with catch @ 00547484
      param_2 = (int *)((long)param_2 + (long)param_3);
      lVar2 = lVar2 + (ulong)*(uint *)(param_1 + 8);
    } while (iVar1 != param_4);
  }
  return;
}



// Caver::MeshBuilder::InitWithMeshBuilderFaceSubset(Caver::MeshBuilder const&, int*, int)



// Caver::MeshBuilder::InitWithMeshBuilderFaceSubset(Caver::MeshBuilder const&, int*, int)
// source: libswordigo_v1.4.12.so.c:454708-455476 (impl)
// address: 0x002d9c05
void __thiscall
Caver::MeshBuilder::InitWithMeshBuilderFaceSubset
          (MeshBuilder *this,MeshBuilder *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  void *__s;
  void *pvVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  ulong __n;
  ulong uVar11;
  long lVar12;
  Vertex aVStack_140 [72];
  Vertex aVStack_f8 [72];
  Vertex aVStack_b0 [72];
  long local_68;
  
                    // catch() { ... } // from try @ 0054751c with catch @ 005474ac
                    // catch() { ... } // from try @ 005475c0 with catch @ 005474ac
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar10 = (ulong)(uint)param_3;
  InitWithMesh(this,*(Mesh **)param_1,false);
  if (*(int *)(*(long *)this + 0xc) < 1) {
    if (0 < param_3) {
      do {
        memset(aVStack_b0,0,0x44);
        memset(aVStack_f8,0,0x44);
        memset(aVStack_140,0,0x44);
                    // try { // try from 0054765c to 0064765f has its CatchHandler @ 005476bc
                    // try { // try from 00547660 to 006476db has its CatchHandler @ 005475f0
        GetFaceAtIndex(param_1,*param_2,aVStack_b0,aVStack_f8,aVStack_140);
        AddVertex(this,aVStack_b0);
        AddVertex(this,aVStack_f8);
        AddVertex(this,aVStack_140);
        uVar10 = uVar10 - 1;
        param_2 = param_2 + 1;
      } while (uVar10 != 0);
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar11 = (ulong)uVar3;
    __n = (ulong)(int)uVar3;
    uVar7 = __n;
    if ((long)__n < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    __s = operator_new__(uVar7);
    memset(__s,0,__n);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = __n;
                    // try { // try from 00547518 to 0064751b has its CatchHandler @ 00547578
                    // try { // try from 0054751c to 00647597 has its CatchHandler @ 005474ac
    uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2;
    if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    pvVar6 = operator_new__(uVar7);
    if (0 < param_3) {
      lVar8 = *(long *)(param_1 + 0x38);
      piVar9 = param_2;
      do {
        uVar10 = uVar10 - 1;
        lVar12 = lVar8 + (long)(*piVar9 * 3) * 4;
        iVar1 = *(int *)(lVar12 + 4);
        iVar2 = *(int *)(lVar12 + 8);
        *(undefined1 *)((long)__s + (long)*(int *)(lVar8 + (long)*piVar9 * 0xc)) = 1;
        *(undefined1 *)((long)__s + (long)iVar1) = 1;
        *(undefined1 *)((long)__s + (long)iVar2) = 1;
        piVar9 = piVar9 + 1;
      } while (uVar10 != 0);
    }
    if (0 < (int)uVar3) {
                    // catch() { ... } // from try @ 00547518 with catch @ 00547578
      lVar12 = 0;
      lVar8 = 0;
      do {
        if (*(char *)((long)__s + lVar8) != '\0') {
          *(undefined4 *)((long)pvVar6 + lVar8 * 4) = *(undefined4 *)(this + 0x10);
                    // try { // try from 00547598 to 006475bf has its CatchHandler @ 005475c8
          AddVertex(this,(Vertex *)(*(long *)(param_1 + 0x18) + lVar12));
          uVar11 = (ulong)*(uint *)(param_1 + 0x10);
        }
        lVar8 = lVar8 + 1;
        lVar12 = lVar12 + 0x44;
      } while (lVar8 < (int)uVar11);
    }
    if (0 < param_3) {
      lVar8 = 0;
                    // try { // try from 005475c0 to 006475cb has its CatchHandler @ 005474ac
      do {
                    // catch() { ... } // from try @ 00547598 with catch @ 005475c8
        lVar12 = *(long *)(param_1 + 0x38) + (long)(param_2[lVar8] * 3) * 4;
        AddFace(this,*(int *)((long)pvVar6 +
                             (long)*(int *)(*(long *)(param_1 + 0x38) + (long)param_2[lVar8] * 0xc)
                             * 4),*(int *)((long)pvVar6 + (long)*(int *)(lVar12 + 4) * 4),
                *(int *)((long)pvVar6 + (long)*(int *)(lVar12 + 8) * 4));
                    // catch() { ... } // from try @ 00547660 with catch @ 005475f0
                    // catch() { ... } // from try @ 00547704 with catch @ 005475f0
        lVar8 = lVar8 + 1;
      } while (lVar8 < param_3);
    }
    operator_delete__(pvVar6);
    operator_delete__(__s);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 0054765c with catch @ 005476bc
  return;
}



// Caver::MeshBuilder::GetFaceAtIndex(int, Caver::MeshBuilder::Vertex*, Caver::MeshBuilder::Vertex*,
// Caver::MeshBuilder::Vertex*) const

void __thiscall
Caver::MeshBuilder::GetFaceAtIndex
          (MeshBuilder *this,int param_1,Vertex *param_2,Vertex *param_3,Vertex *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)(*(long *)(this + 0x18) + (long)param_1 * 0xcc);
  uVar4 = *puVar2;
  *(undefined8 *)(param_2 + 8) = puVar2[1];
  *(undefined8 *)param_2 = uVar4;
  uVar4 = puVar2[2];
                    // try { // try from 00547704 to 0064770f has its CatchHandler @ 005475f0
  *(undefined8 *)(param_2 + 0x18) = puVar2[3];
  *(undefined8 *)(param_2 + 0x10) = uVar4;
                    // catch() { ... } // from try @ 005476dc with catch @ 0054770c
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(puVar2 + 4);
  uVar4 = *(undefined8 *)((long)puVar2 + 0x24);
  *(undefined8 *)(param_2 + 0x2c) = *(undefined8 *)((long)puVar2 + 0x2c);
  *(undefined8 *)(param_2 + 0x24) = uVar4;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)((long)puVar2 + 0x34);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(puVar2 + 7);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)((long)puVar2 + 0x3c);
                    // catch() { ... } // from try @ 005477a4 with catch @ 00547734
                    // catch() { ... } // from try @ 00547848 with catch @ 00547734
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(puVar2 + 8);
  lVar3 = ((long)(param_1 * 3) + (long)(param_1 * 3) * 0x10) * 4;
  lVar1 = *(long *)(this + 0x18) + lVar3;
  uVar4 = *(undefined8 *)(lVar1 + 0x44);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(lVar1 + 0x4c);
  *(undefined8 *)param_3 = uVar4;
  uVar4 = *(undefined8 *)(lVar1 + 0x54);
  *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(lVar1 + 0x5c);
  *(undefined8 *)(param_3 + 0x10) = uVar4;
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(lVar1 + 100);
  uVar4 = *(undefined8 *)(lVar1 + 0x68);
  *(undefined8 *)(param_3 + 0x2c) = *(undefined8 *)(lVar1 + 0x70);
  *(undefined8 *)(param_3 + 0x24) = uVar4;
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(lVar1 + 0x78);
  *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(lVar1 + 0x7c);
  *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(lVar1 + 0x80);
  *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(lVar1 + 0x84);
  lVar3 = *(long *)(this + 0x18) + lVar3;
  uVar4 = *(undefined8 *)(lVar3 + 0x88);
  *(undefined8 *)(param_4 + 8) = *(undefined8 *)(lVar3 + 0x90);
  *(undefined8 *)param_4 = uVar4;
                    // try { // try from 005477a0 to 006477a3 has its CatchHandler @ 00547800
  uVar4 = *(undefined8 *)(lVar3 + 0x98);
                    // try { // try from 005477a4 to 0064781f has its CatchHandler @ 00547734
  *(undefined8 *)(param_4 + 0x18) = *(undefined8 *)(lVar3 + 0xa0);
  *(undefined8 *)(param_4 + 0x10) = uVar4;
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(lVar3 + 0xa8);
  uVar4 = *(undefined8 *)(lVar3 + 0xac);
  *(undefined8 *)(param_4 + 0x2c) = *(undefined8 *)(lVar3 + 0xb4);
  *(undefined8 *)(param_4 + 0x24) = uVar4;
  *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(lVar3 + 0xbc);
  *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(lVar3 + 0xc0);
  *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(lVar3 + 0xc4);
  *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(lVar3 + 200);
  return;
}



// std::vector<Caver::MeshBuilder::Vertex, std::allocator<Caver::MeshBuilder::Vertex>
// >::_M_fill_insert(__gnu_cxx::__normal_iterator<Caver::MeshBuilder::Vertex*,
// std::vector<Caver::MeshBuilder::Vertex, std::allocator<Caver::MeshBuilder::Vertex> > >, unsigned
// long, Caver::MeshBuilder::Vertex const&)

void __thiscall
std::vector<>::_M_fill_insert(vector<> *this,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  undefined8 *puVar31;
  long lVar32;
  undefined8 uVar33;
  
                    // catch() { ... } // from try @ 005477a0 with catch @ 00547800
  if (param_3 != 0) {
    puVar26 = *(undefined8 **)(this + 8);
                    // try { // try from 00547820 to 00647847 has its CatchHandler @ 00547850
    if ((ulong)((*(long *)(this + 0x10) - (long)puVar26 >> 2) * -0xf0f0f0f0f0f0f0f) < param_3) {
      lVar32 = *(long *)this;
      lVar29 = (long)puVar26 - lVar32 >> 2;
      uVar30 = lVar29 * -0xf0f0f0f0f0f0f0f;
                    // try { // try from 00547848 to 00647853 has its CatchHandler @ 00547734
      if (lVar29 * 0xf0f0f0f0f0f0f0f + 0x3c3c3c3c3c3c3c3U < param_3) {
                    // try { // try from 00547c98 to 00647c9b has its CatchHandler @ 00547e88
                    // WARNING: Subroutine does not return
                    // try { // try from 00547c9c to 00647d87 has its CatchHandler @ 00547c68
        FUN_0066554c("vector::_M_fill_insert");
      }
                    // catch() { ... } // from try @ 00547820 with catch @ 00547850
      uVar1 = param_3;
      if (param_3 <= uVar30) {
        uVar1 = uVar30;
      }
      uVar2 = 0x3c3c3c3c3c3c3c3;
      if (!CARRY8(uVar1,uVar30) && uVar1 + uVar30 < 0x3c3c3c3c3c3c3c4) {
        uVar2 = uVar1 + uVar30;
      }
      if (uVar2 == 0) {
        puVar26 = (undefined8 *)0x0;
      }
      else {
                    // catch() { ... } // from try @ 005478e8 with catch @ 00547878
                    // catch() { ... } // from try @ 0054798c with catch @ 00547878
        if (0x3c3c3c3c3c3c3c3 < uVar2) {
                    // WARNING: Subroutine does not return
          FUN_00665294();
        }
        puVar26 = operator_new(uVar2 * 0x44);
      }
      puVar28 = (undefined8 *)((long)puVar26 + ((long)param_2 - lVar32 >> 2) * 4);
      uVar30 = param_3;
      do {
        uVar33 = *param_4;
        uVar30 = uVar30 - 1;
        puVar28[1] = param_4[1];
        *puVar28 = uVar33;
        uVar33 = param_4[2];
        puVar28[3] = param_4[3];
        puVar28[2] = uVar33;
        *(undefined1 *)(puVar28 + 4) = *(undefined1 *)(param_4 + 4);
        *(undefined1 *)((long)puVar28 + 0x21) = *(undefined1 *)((long)param_4 + 0x21);
        *(undefined1 *)((long)puVar28 + 0x22) = *(undefined1 *)((long)param_4 + 0x22);
        *(undefined1 *)((long)puVar28 + 0x23) = *(undefined1 *)((long)param_4 + 0x23);
                    // try { // try from 00547b6c to 00647b6f has its CatchHandler @ 00547bcc
        uVar33 = *(undefined8 *)((long)param_4 + 0x24);
                    // try { // try from 00547b70 to 00647beb has its CatchHandler @ 00547b00
        *(undefined8 *)((long)puVar28 + 0x2c) = *(undefined8 *)((long)param_4 + 0x2c);
        *(undefined8 *)((long)puVar28 + 0x24) = uVar33;
        uVar33 = *(undefined8 *)((long)param_4 + 0x34);
        *(undefined8 *)((long)puVar28 + 0x3c) = *(undefined8 *)((long)param_4 + 0x3c);
        *(undefined8 *)((long)puVar28 + 0x34) = uVar33;
        puVar28 = (undefined8 *)((long)puVar28 + 0x44);
      } while (uVar30 != 0);
      puVar27 = *(undefined8 **)this;
      puVar31 = puVar26;
      for (puVar28 = puVar27; puVar28 != param_2; puVar28 = (undefined8 *)((long)puVar28 + 0x44)) {
        uVar33 = *puVar28;
        puVar31[1] = puVar28[1];
        *puVar31 = uVar33;
        uVar33 = puVar28[2];
        puVar31[3] = puVar28[3];
        puVar31[2] = uVar33;
        *(undefined1 *)(puVar31 + 4) = *(undefined1 *)(puVar28 + 4);
        *(undefined1 *)((long)puVar31 + 0x21) = *(undefined1 *)((long)puVar28 + 0x21);
        *(undefined1 *)((long)puVar31 + 0x22) = *(undefined1 *)((long)puVar28 + 0x22);
        *(undefined1 *)((long)puVar31 + 0x23) = *(undefined1 *)((long)puVar28 + 0x23);
                    // catch() { ... } // from try @ 00547b6c with catch @ 00547bcc
        uVar33 = *(undefined8 *)((long)puVar28 + 0x24);
        *(undefined8 *)((long)puVar31 + 0x2c) = *(undefined8 *)((long)puVar28 + 0x2c);
        *(undefined8 *)((long)puVar31 + 0x24) = uVar33;
        uVar33 = *(undefined8 *)((long)puVar28 + 0x34);
        *(undefined8 *)((long)puVar31 + 0x3c) = *(undefined8 *)((long)puVar28 + 0x3c);
        *(undefined8 *)((long)puVar31 + 0x34) = uVar33;
        puVar31 = (undefined8 *)((long)puVar31 + 0x44);
      }
                    // try { // try from 00547bec to 00647c13 has its CatchHandler @ 00547c1c
      puVar28 = *(undefined8 **)(this + 8);
      puVar31 = (undefined8 *)((long)puVar31 + param_3 * 0x44);
      for (; puVar28 != param_2; param_2 = (undefined8 *)((long)param_2 + 0x44)) {
        uVar33 = *param_2;
        puVar31[1] = param_2[1];
        *puVar31 = uVar33;
        uVar33 = param_2[2];
        puVar31[3] = param_2[3];
        puVar31[2] = uVar33;
                    // try { // try from 00547c14 to 00647c1f has its CatchHandler @ 00547b00
        *(undefined1 *)(puVar31 + 4) = *(undefined1 *)(param_2 + 4);
                    // catch() { ... } // from try @ 00547bec with catch @ 00547c1c
        *(undefined1 *)((long)puVar31 + 0x21) = *(undefined1 *)((long)param_2 + 0x21);
        *(undefined1 *)((long)puVar31 + 0x22) = *(undefined1 *)((long)param_2 + 0x22);
        *(undefined1 *)((long)puVar31 + 0x23) = *(undefined1 *)((long)param_2 + 0x23);
        uVar33 = *(undefined8 *)((long)param_2 + 0x24);
        *(undefined8 *)((long)puVar31 + 0x2c) = *(undefined8 *)((long)param_2 + 0x2c);
        *(undefined8 *)((long)puVar31 + 0x24) = uVar33;
        uVar33 = *(undefined8 *)((long)param_2 + 0x34);
        *(undefined8 *)((long)puVar31 + 0x3c) = *(undefined8 *)((long)param_2 + 0x3c);
        *(undefined8 *)((long)puVar31 + 0x34) = uVar33;
        puVar31 = (undefined8 *)((long)puVar31 + 0x44);
      }
      if (puVar27 != (undefined8 *)0x0) {
        operator_delete(puVar27);
      }
      *(undefined8 **)this = puVar26;
      *(undefined8 **)(this + 8) = puVar31;
      *(void **)(this + 0x10) = (void *)((long)puVar26 + uVar2 * 0x44);
    }
    else {
      uVar3 = *(undefined4 *)param_4;
      uVar11 = *(undefined4 *)((long)param_4 + 4);
      uVar4 = *(undefined4 *)(param_4 + 1);
      uVar12 = *(undefined4 *)((long)param_4 + 0xc);
      uVar5 = *(undefined4 *)(param_4 + 2);
      uVar13 = *(undefined4 *)((long)param_4 + 0x14);
      uVar6 = *(undefined4 *)(param_4 + 3);
      uVar14 = *(undefined4 *)((long)param_4 + 0x1c);
      puVar28 = param_4 + 4;
      uVar19 = *(undefined1 *)puVar28;
      uVar20 = *(undefined1 *)((long)param_4 + 0x21);
      uVar21 = *(undefined1 *)((long)param_4 + 0x22);
      uVar22 = *(undefined1 *)((long)param_4 + 0x23);
      uVar24 = *(undefined4 *)puVar28;
      uVar23 = *(undefined4 *)puVar28;
      uVar7 = *(undefined4 *)((long)param_4 + 0x24);
      uVar15 = *(undefined4 *)(param_4 + 5);
      uVar8 = *(undefined4 *)((long)param_4 + 0x2c);
      uVar16 = *(undefined4 *)(param_4 + 6);
      uVar9 = *(undefined4 *)((long)param_4 + 0x34);
      uVar17 = *(undefined4 *)(param_4 + 7);
      uVar10 = *(undefined4 *)((long)param_4 + 0x3c);
      uVar18 = *(undefined4 *)(param_4 + 8);
      lVar32 = (long)puVar26 - (long)param_2 >> 2;
      uVar30 = lVar32 * -0xf0f0f0f0f0f0f0f;
      lVar29 = uVar30 - param_3;
      if (uVar30 < param_3 || lVar29 == 0) {
        lVar32 = param_3 + lVar32 * 0xf0f0f0f0f0f0f0f;
        puVar28 = puVar26;
        lVar25 = lVar32;
        while (lVar25 != 0) {
          *(undefined4 *)puVar28 = uVar3;
          *(undefined4 *)((long)puVar28 + 4) = uVar11;
                    // try { // try from 00547a28 to 00647a2b has its CatchHandler @ 00547a88
          *(undefined4 *)(puVar28 + 1) = uVar4;
          *(undefined4 *)((long)puVar28 + 0xc) = uVar12;
                    // try { // try from 00547a2c to 00647aa7 has its CatchHandler @ 005479bc
          *(undefined4 *)(puVar28 + 2) = uVar5;
          *(undefined4 *)((long)puVar28 + 0x14) = uVar13;
          *(undefined4 *)(puVar28 + 3) = uVar6;
          *(undefined4 *)((long)puVar28 + 0x1c) = uVar14;
          *(undefined1 *)(puVar28 + 4) = uVar19;
          *(undefined1 *)((long)puVar28 + 0x21) = uVar20;
          *(undefined1 *)((long)puVar28 + 0x22) = uVar21;
          *(undefined1 *)((long)puVar28 + 0x23) = uVar22;
          *(undefined4 *)((long)puVar28 + 0x24) = uVar7;
          *(undefined4 *)(puVar28 + 5) = uVar15;
          *(undefined4 *)((long)puVar28 + 0x2c) = uVar8;
          *(undefined4 *)(puVar28 + 6) = uVar16;
          *(undefined4 *)((long)puVar28 + 0x34) = uVar9;
          *(undefined4 *)(puVar28 + 7) = uVar17;
          *(undefined4 *)((long)puVar28 + 0x3c) = uVar10;
          *(undefined4 *)(puVar28 + 8) = uVar18;
          puVar28 = (undefined8 *)((long)puVar28 + 0x44);
          lVar29 = lVar29 + 1;
          lVar25 = lVar29;
        }
        puVar28 = (undefined8 *)((long)puVar26 + lVar32 * 0x44);
        *(undefined8 **)(this + 8) = puVar28;
        puVar31 = param_2;
        if (puVar26 == param_2) {
          *(undefined4 **)(this + 8) = (undefined4 *)((long)param_2 + param_3 * 0x44);
        }
        else {
          do {
            uVar33 = *puVar31;
            puVar28[1] = puVar31[1];
            *puVar28 = uVar33;
            uVar33 = puVar31[2];
            puVar28[3] = puVar31[3];
            puVar28[2] = uVar33;
                    // catch() { ... } // from try @ 00547a28 with catch @ 00547a88
            *(undefined1 *)(puVar28 + 4) = *(undefined1 *)(puVar31 + 4);
            *(undefined1 *)((long)puVar28 + 0x21) = *(undefined1 *)((long)puVar31 + 0x21);
            *(undefined1 *)((long)puVar28 + 0x22) = *(undefined1 *)((long)puVar31 + 0x22);
            *(undefined1 *)((long)puVar28 + 0x23) = *(undefined1 *)((long)puVar31 + 0x23);
                    // try { // try from 00547aa8 to 00647acf has its CatchHandler @ 00547ad8
            uVar33 = *(undefined8 *)((long)puVar31 + 0x24);
            *(undefined8 *)((long)puVar28 + 0x2c) = *(undefined8 *)((long)puVar31 + 0x2c);
            *(undefined8 *)((long)puVar28 + 0x24) = uVar33;
            uVar33 = *(undefined8 *)((long)puVar31 + 0x34);
            puVar27 = (undefined8 *)((long)puVar31 + 0x44);
            *(undefined8 *)((long)puVar28 + 0x3c) = *(undefined8 *)((long)puVar31 + 0x3c);
            *(undefined8 *)((long)puVar28 + 0x34) = uVar33;
            puVar28 = (undefined8 *)((long)puVar28 + 0x44);
            puVar31 = puVar27;
          } while (puVar27 != puVar26);
                    // try { // try from 00547ad0 to 00647adb has its CatchHandler @ 005479bc
                    // catch() { ... } // from try @ 00547aa8 with catch @ 00547ad8
          *(undefined4 **)(this + 8) = (undefined4 *)((long)puVar26 + param_3 * 0x44);
          do {
            *(undefined4 *)param_2 = uVar3;
            *(undefined4 *)((long)param_2 + 4) = uVar11;
            *(undefined4 *)(param_2 + 1) = uVar4;
            *(undefined4 *)((long)param_2 + 0xc) = uVar12;
            *(undefined4 *)(param_2 + 2) = uVar5;
            *(undefined4 *)((long)param_2 + 0x14) = uVar13;
            *(undefined4 *)(param_2 + 3) = uVar6;
            *(undefined4 *)((long)param_2 + 0x1c) = uVar14;
            *(undefined4 *)(param_2 + 4) = uVar24;
            *(undefined4 *)((long)param_2 + 0x24) = uVar7;
            *(undefined4 *)(param_2 + 5) = uVar15;
            *(undefined4 *)((long)param_2 + 0x2c) = uVar8;
            *(undefined4 *)(param_2 + 6) = uVar16;
            *(undefined4 *)((long)param_2 + 0x34) = uVar9;
            *(undefined4 *)(param_2 + 7) = uVar17;
            *(undefined4 *)((long)param_2 + 0x3c) = uVar10;
                    // catch() { ... } // from try @ 00547b70 with catch @ 00547b00
                    // catch() { ... } // from try @ 00547c14 with catch @ 00547b00
            *(undefined4 *)(param_2 + 8) = uVar18;
            param_2 = (undefined8 *)((long)param_2 + 0x44);
          } while (param_2 != puVar26);
        }
      }
      else {
                    // try { // try from 005478e4 to 006478e7 has its CatchHandler @ 00547944
        lVar29 = 0;
                    // try { // try from 005478e8 to 00647963 has its CatchHandler @ 00547878
        do {
          puVar28 = (undefined8 *)((long)puVar26 + lVar29 + param_3 * -0x44);
          uVar33 = *puVar28;
          puVar31 = (undefined8 *)((long)puVar26 + lVar29);
          lVar29 = lVar29 + 0x44;
          puVar31[1] = puVar28[1];
          *puVar31 = uVar33;
          uVar33 = puVar28[2];
          puVar31[3] = puVar28[3];
          puVar31[2] = uVar33;
          *(undefined1 *)(puVar31 + 4) = *(undefined1 *)(puVar28 + 4);
          *(undefined1 *)((long)puVar31 + 0x21) = *(undefined1 *)((long)puVar28 + 0x21);
          *(undefined1 *)((long)puVar31 + 0x22) = *(undefined1 *)((long)puVar28 + 0x22);
          *(undefined1 *)((long)puVar31 + 0x23) = *(undefined1 *)((long)puVar28 + 0x23);
          uVar33 = *(undefined8 *)((long)puVar28 + 0x24);
          *(undefined8 *)((long)puVar31 + 0x2c) = *(undefined8 *)((long)puVar28 + 0x2c);
          *(undefined8 *)((long)puVar31 + 0x24) = uVar33;
          uVar33 = *(undefined8 *)((long)puVar28 + 0x34);
          *(undefined8 *)((long)puVar31 + 0x3c) = *(undefined8 *)((long)puVar28 + 0x3c);
          *(undefined8 *)((long)puVar31 + 0x34) = uVar33;
        } while (param_3 * 0x44 - lVar29 != 0);
                    // catch() { ... } // from try @ 005478e4 with catch @ 00547944
        uVar30 = (long)puVar26 + (param_3 * -0x44 - (long)param_2);
        *(undefined4 **)(this + 8) = (undefined4 *)((long)puVar26 + param_3 * 0x44);
        if (0 < (long)uVar30) {
                    // try { // try from 00547964 to 0064798b has its CatchHandler @ 00547994
          puVar26 = puVar26 + -4;
          lVar29 = uVar30 / 0x44 + 1;
          do {
            puVar28 = (undefined8 *)((long)puVar26 + param_3 * -0x44);
            uVar33 = *(undefined8 *)((long)puVar28 + -0x24);
            lVar29 = lVar29 + -1;
                    // try { // try from 0054798c to 00647997 has its CatchHandler @ 00547878
            *(undefined8 *)((long)puVar26 + -0x1c) = *(undefined8 *)((long)puVar28 + -0x1c);
            *(undefined8 *)((long)puVar26 + -0x24) = uVar33;
            uVar33 = *(undefined8 *)((long)puVar28 + -0x14);
                    // catch() { ... } // from try @ 00547964 with catch @ 00547994
            *(undefined8 *)((long)puVar26 + -0xc) = *(undefined8 *)((long)puVar28 + -0xc);
            *(undefined8 *)((long)puVar26 + -0x14) = uVar33;
            *(undefined4 *)((long)puVar26 + -4) = *(undefined4 *)((long)puVar28 + -4);
            uVar33 = *puVar28;
            puVar26[1] = puVar28[1];
            *puVar26 = uVar33;
            *(undefined4 *)(puVar26 + 2) = *(undefined4 *)(puVar28 + 2);
            *(undefined4 *)((long)puVar26 + 0x14) = *(undefined4 *)((long)puVar28 + 0x14);
                    // catch() { ... } // from try @ 00547a2c with catch @ 005479bc
                    // catch() { ... } // from try @ 00547ad0 with catch @ 005479bc
            *(undefined4 *)(puVar26 + 3) = *(undefined4 *)(puVar28 + 3);
            *(undefined4 *)((long)puVar26 + 0x1c) = *(undefined4 *)((long)puVar28 + 0x1c);
            puVar26 = (undefined8 *)((long)puVar26 + -0x44);
          } while (1 < lVar29);
        }
        puVar26 = (undefined8 *)((long)param_2 + param_3 * 0x44);
        do {
          *(undefined4 *)param_2 = uVar3;
          *(undefined4 *)((long)param_2 + 4) = uVar11;
          *(undefined4 *)(param_2 + 1) = uVar4;
          *(undefined4 *)((long)param_2 + 0xc) = uVar12;
          *(undefined4 *)(param_2 + 2) = uVar5;
          *(undefined4 *)((long)param_2 + 0x14) = uVar13;
          *(undefined4 *)(param_2 + 3) = uVar6;
          *(undefined4 *)((long)param_2 + 0x1c) = uVar14;
          *(undefined4 *)(param_2 + 4) = uVar23;
          *(undefined4 *)((long)param_2 + 0x24) = uVar7;
          *(undefined4 *)(param_2 + 5) = uVar15;
          *(undefined4 *)((long)param_2 + 0x2c) = uVar8;
          *(undefined4 *)(param_2 + 6) = uVar16;
          *(undefined4 *)((long)param_2 + 0x34) = uVar9;
          *(undefined4 *)(param_2 + 7) = uVar17;
          *(undefined4 *)((long)param_2 + 0x3c) = uVar10;
          *(undefined4 *)(param_2 + 8) = uVar18;
          param_2 = (undefined8 *)((long)param_2 + 0x44);
        } while (param_2 != puVar26);
      }
    }
  }
                    // try { // try from 00547c68 to 00647c97 has its CatchHandler @ 00547c68
                    // catch() { ... } // from try @ 00547c68 with catch @ 00547c68
                    // catch() { ... } // from try @ 00547c9c with catch @ 00547c68
                    // catch() { ... } // from try @ 00547dc8 with catch @ 00547c68
                    // catch() { ... } // from try @ 00547e7c with catch @ 00547c68
  return;
}



// std::vector<int, std::allocator<int> >::_M_fill_insert(__gnu_cxx::__normal_iterator<int*,
// std::vector<int, std::allocator<int> > >, unsigned long, int const&)

void __thiscall
std::vector<>::_M_fill_insert(vector<> *this,undefined4 *param_2,ulong param_3,undefined4 *param_4)

{
  void *__dest;
  undefined4 uVar1;
  size_t __n;
  void *__dest_00;
  undefined4 *puVar2;
  size_t sVar3;
  undefined4 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  void *__src;
  long lVar10;
  
  if (param_3 == 0) {
    return;
  }
  puVar4 = *(undefined4 **)(this + 8);
  if (param_3 <= (ulong)(*(long *)(this + 0x10) - (long)puVar4 >> 2)) {
    uVar1 = *param_4;
    sVar3 = (long)puVar4 - (long)param_2;
    uVar5 = (long)sVar3 >> 2;
    if (param_3 < uVar5) {
      sVar3 = param_3 * 4;
      puVar2 = puVar4;
      if (sVar3 != 0) {
        memmove(puVar4,puVar4 + -param_3,sVar3);
        puVar2 = *(undefined4 **)(this + 8);
      }
      __n = (long)(puVar4 + -param_3) - (long)param_2;
      *(undefined4 **)(this + 8) = puVar2 + param_3;
      if (__n != 0) {
        memmove((void *)((long)puVar4 - __n),param_2,__n);
      }
                    // try { // try from 00547e7c to 00647e9b has its CatchHandler @ 00547c68
      uVar5 = (sVar3 - 4 >> 2) + 1;
                    // catch() { ... } // from try @ 00547e54 with catch @ 00547e84
      puVar4 = param_2;
                    // catch() { ... } // from try @ 00547c98 with catch @ 00547e88
      if (7 < uVar5) {
        uVar7 = uVar5 & 0x7ffffffffffffff8;
        puVar4 = param_2 + uVar7;
        puVar9 = (undefined8 *)(param_2 + 4);
        uVar6 = uVar7;
        do {
          puVar9[-1] = CONCAT44(uVar1,uVar1);
          puVar9[-2] = CONCAT44(uVar1,uVar1);
          puVar9[1] = CONCAT44(uVar1,uVar1);
          *puVar9 = CONCAT44(uVar1,uVar1);
          uVar6 = uVar6 - 8;
          puVar9 = puVar9 + 4;
        } while (uVar6 != 0);
        if (uVar5 == uVar7) {
          return;
        }
      }
      do {
        puVar2 = puVar4 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar2;
      } while (param_2 + param_3 != puVar2);
      return;
    }
    param_3 = param_3 - uVar5;
    if (param_3 != 0) {
      uVar6 = param_3;
      puVar2 = puVar4;
                    // try { // try from 00547d88 to 00647dc7 has its CatchHandler @ 00547e34
      if (7 < param_3) {
        uVar7 = param_3 & 0xfffffffffffffff8;
        puVar9 = (undefined8 *)(puVar4 + 4);
        uVar6 = uVar7;
        do {
          puVar9[-1] = CONCAT44(uVar1,uVar1);
          puVar9[-2] = CONCAT44(uVar1,uVar1);
          puVar9[1] = CONCAT44(uVar1,uVar1);
          *puVar9 = CONCAT44(uVar1,uVar1);
          uVar6 = uVar6 - 8;
          puVar9 = puVar9 + 4;
        } while (uVar6 != 0);
        uVar6 = param_3 - uVar7;
        puVar2 = puVar4 + uVar7;
                    // try { // try from 00547efc to 00647f3b has its CatchHandler @ 00547efc
                    // catch() { ... } // from try @ 00547efc with catch @ 00547efc
                    // catch() { ... } // from try @ 00547f68 with catch @ 00547efc
        if (param_3 == uVar7) goto LAB_00547f0c;
      }
      do {
        uVar6 = uVar6 - 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
      } while (uVar6 != 0);
    }
LAB_00547f0c:
    puVar2 = puVar4 + param_3;
    *(undefined4 **)(this + 8) = puVar2;
    if (sVar3 != 0) {
      memmove(puVar2,param_2,sVar3);
      puVar2 = *(undefined4 **)(this + 8);
    }
    *(undefined4 **)(this + 8) = puVar2 + uVar5;
    if ((long)puVar4 - (long)param_2 == 0) {
      return;
    }
                    // try { // try from 00547f3c to 00647f4f has its CatchHandler @ 0054805c
    uVar5 = (((long)puVar4 - (long)param_2) - 4U >> 2) + 1;
    if (7 < uVar5) {
      uVar7 = uVar5 & 0x7ffffffffffffff8;
                    // try { // try from 00547f50 to 00647f67 has its CatchHandler @ 00547fec
      puVar9 = (undefined8 *)(param_2 + 4);
      uVar6 = uVar7;
      do {
        puVar9[-1] = CONCAT44(uVar1,uVar1);
        puVar9[-2] = CONCAT44(uVar1,uVar1);
        puVar9[1] = CONCAT44(uVar1,uVar1);
        *puVar9 = CONCAT44(uVar1,uVar1);
        uVar6 = uVar6 - 8;
                    // try { // try from 00547f68 to 0064805f has its CatchHandler @ 00547efc
        puVar9 = puVar9 + 4;
      } while (uVar6 != 0);
      param_2 = param_2 + uVar7;
      if (uVar5 == uVar7) {
        return;
      }
    }
    do {
      puVar2 = param_2 + 1;
      *param_2 = uVar1;
      param_2 = puVar2;
    } while (puVar4 != puVar2);
    return;
  }
  lVar10 = *(long *)this;
  uVar5 = (long)puVar4 - lVar10 >> 2;
  if (0x3fffffffffffffff - uVar5 < param_3) {
                    // WARNING: Subroutine does not return
    FUN_0066554c("vector::_M_fill_insert");
  }
  uVar6 = param_3;
  if (param_3 <= uVar5) {
    uVar6 = uVar5;
  }
  uVar7 = 0x3fffffffffffffff;
  if (!CARRY8(uVar6,uVar5) && uVar6 + uVar5 >> 0x3e == 0) {
    uVar7 = uVar6 + uVar5;
  }
  if (uVar7 == 0) {
    __dest_00 = (void *)0x0;
  }
  else {
    if (uVar7 >> 0x3e != 0) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    __dest_00 = operator_new(uVar7 << 2);
  }
  uVar1 = *param_4;
  puVar4 = (undefined4 *)((long)__dest_00 + ((long)param_2 - lVar10 >> 2) * 4);
  uVar5 = param_3;
  if (7 < param_3) {
    uVar8 = param_3 & 0xfffffffffffffff8;
    uVar5 = param_3 - uVar8;
                    // try { // try from 00547dc8 to 00647e53 has its CatchHandler @ 00547c68
    puVar9 = (undefined8 *)(puVar4 + 4);
    uVar6 = uVar8;
    do {
      puVar9[-1] = CONCAT44(uVar1,uVar1);
      puVar9[-2] = CONCAT44(uVar1,uVar1);
      puVar9[1] = CONCAT44(uVar1,uVar1);
      *puVar9 = CONCAT44(uVar1,uVar1);
      uVar6 = uVar6 - 8;
      puVar9 = puVar9 + 4;
    } while (uVar6 != 0);
    puVar4 = puVar4 + uVar8;
    if (uVar8 == param_3) goto LAB_00547df8;
  }
  do {
    uVar5 = uVar5 - 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
  } while (uVar5 != 0);
LAB_00547df8:
  __src = *(void **)this;
  sVar3 = (long)param_2 - (long)__src;
  if (sVar3 != 0) {
    memmove(__dest_00,__src,sVar3);
  }
  __dest = (void *)((long)__dest_00 + param_3 * 4 + ((long)sVar3 >> 2) * 4);
  sVar3 = *(long *)(this + 8) - (long)param_2;
  if (sVar3 != 0) {
                    // catch() { ... } // from try @ 00547d88 with catch @ 00547e34
    memmove(__dest,param_2,sVar3);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *(void **)this = __dest_00;
  *(void **)(this + 8) = (void *)((long)__dest + ((long)sVar3 >> 2) * 4);
  *(void **)(this + 0x10) = (void *)((long)__dest_00 + uVar7 * 4);
  return;
                    // try { // try from 00547e54 to 00647e7b has its CatchHandler @ 00547e84
}



// Caver::MeshClipper::MeshClipper()



