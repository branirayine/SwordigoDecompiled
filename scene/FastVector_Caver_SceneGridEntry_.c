// Caver::FastVector<Caver::SceneGridEntry*>::Resize(int)
// source: libswordigo_v1.4.12.so.c:486399-486724 (impl)
void __thiscall Caver::FastVector<>::Resize(FastVector<> *this,int param_1)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar11 = *(uint *)this;
  if (param_1 < (int)*(uint *)this) {
    *(int *)this = param_1;
    uVar11 = param_1;
  }
  if (param_1 == 0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete__(*(void **)(this + 8));
      *(undefined8 *)(this + 8) = 0;
    }
    *(undefined4 *)(this + 4) = 0;
    return;
  }
  if (*(int *)(this + 4) == param_1) {
    return;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)param_1;
  uVar5 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new__(uVar5);
  pvVar4 = *(void **)(this + 8);
  if (pvVar4 == (void *)0x0) goto LAB_0056e968;
  if (0 < (int)uVar11) {
    uVar5 = (ulong)(int)uVar11;
    if (uVar11 < 4) {
      uVar6 = 0;
    }
    else if ((pvVar3 < (void *)((long)pvVar4 + uVar5 * 8)) &&
            (pvVar4 < (void *)((long)pvVar3 + uVar5 * 8))) {
      uVar6 = 0;
                    // try { // try from 0056e914 to 0066e957 has its CatchHandler @ 0056e914
                    // catch() { ... } // from try @ 0056e914 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056e9b0 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056ea50 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056eab8 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056ebac with catch @ 0056e914
                    // catch() { ... } // from try @ 0056ec54 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056ece0 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056f084 with catch @ 0056e914
                    // catch() { ... } // from try @ 0056f14c with catch @ 0056e914
    }
    else {
      uVar6 = uVar5 & 0xfffffffffffffffc;
      puVar7 = (undefined8 *)((long)pvVar4 + 0x10);
      puVar9 = (undefined8 *)((long)pvVar3 + 0x10);
      uVar10 = uVar6;
      do {
        puVar2 = puVar7 + -1;
        uVar12 = puVar7[-2];
        uVar14 = puVar7[1];
        uVar13 = *puVar7;
        puVar7 = puVar7 + 4;
        uVar10 = uVar10 - 4;
        puVar9[-1] = *puVar2;
        puVar9[-2] = uVar12;
        puVar9[1] = uVar14;
        *puVar9 = uVar13;
        puVar9 = puVar9 + 4;
      } while (uVar10 != 0);
      if (uVar6 == uVar5) goto LAB_0056e960;
    }
    do {
      lVar8 = uVar6 * 8;
      uVar6 = uVar6 + 1;
                    // try { // try from 0056e958 to 0066e9af has its CatchHandler @ 0056f154
      *(undefined8 *)((long)pvVar3 + lVar8) = *(undefined8 *)((long)pvVar4 + lVar8);
    } while ((long)uVar6 < (long)uVar5);
  }
LAB_0056e960:
  operator_delete__(pvVar4);
LAB_0056e968:
  *(int *)(this + 4) = param_1;
  *(void **)(this + 8) = pvVar3;
  return;
}



// std::vector<Caver::Vector3, std::allocator<Caver::Vector3>
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<Caver::Vector3*, std::vector<Caver::Vector3,
// std::allocator<Caver::Vector3> > >, Caver::Vector3 const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  
  puVar7 = *(undefined8 **)(this + 8);
  if (puVar7 != *(undefined8 **)(this + 0x10)) {
                    // try { // try from 0056e9b0 to 0066ea33 has its CatchHandler @ 0056e914
    puVar6 = (undefined8 *)((long)puVar7 + -0xc);
    *puVar7 = *puVar6;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((long)puVar7 + -4);
    *(long *)(this + 8) = (long)puVar7 + 0xc;
    uVar3 = *(undefined4 *)param_3;
    uVar9 = *(undefined8 *)((long)param_3 + 4);
    if (0 < (long)puVar6 - (long)param_2) {
      lVar11 = (ulong)((long)puVar6 - (long)param_2) / 0xc + 1;
      do {
        lVar11 = lVar11 + -1;
        *puVar6 = *(undefined8 *)((long)puVar6 + -0xc);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)((long)puVar6 + -4);
        puVar6 = (undefined8 *)((long)puVar6 + -0xc);
      } while (1 < lVar11);
    }
    *(undefined4 *)param_2 = uVar3;
    *(undefined8 *)((long)param_2 + 4) = uVar9;
    return;
  }
  puVar6 = *(undefined8 **)this;
                    // try { // try from 0056ea34 to 0066ea3b has its CatchHandler @ 0056f104
                    // try { // try from 0056ea3c to 0066ea4f has its CatchHandler @ 0056f09c
  uVar8 = ((long)puVar7 - (long)puVar6 >> 2) * -0x5555555555555555;
  uVar2 = uVar8;
  if ((long)puVar7 - (long)puVar6 == 0) {
    uVar2 = 1;
  }
                    // try { // try from 0056ea50 to 0066eab3 has its CatchHandler @ 0056e914
  uVar1 = 0x1555555555555555;
  if (!CARRY8(uVar2,uVar8) && uVar2 + uVar8 < 0x1555555555555556) {
    uVar1 = uVar2 + uVar8;
  }
  if (uVar1 == 0) {
    puVar5 = (undefined8 *)0x0;
    puVar7 = puVar6;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    puVar5 = operator_new(uVar1 * 0xc);
    puVar7 = *(undefined8 **)this;
  }
  puVar6 = (undefined8 *)((long)puVar5 + ((long)param_2 - (long)puVar6 >> 2) * 4);
  *puVar6 = *param_3;
                    // try { // try from 0056eab4 to 0066eab7 has its CatchHandler @ 0056f088
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_3 + 1);
  puVar6 = puVar5;
                    // try { // try from 0056eab8 to 0066eaff has its CatchHandler @ 0056e914
  if (puVar7 != param_2) {
    uVar8 = (ulong)((long)param_2 + (-0xc - (long)puVar7)) / 0xc;
    uVar2 = uVar8 + 1;
    puVar12 = puVar7;
    if (7 < uVar2) {
      lVar11 = uVar8 * 0xc;
                    // try { // try from 0056ebac to 0066ec33 has its CatchHandler @ 0056e914
      if ((((undefined8 *)((long)puVar7 + lVar11 + 4) <= puVar5 ||
            (undefined8 *)((long)puVar5 + lVar11 + 4) <= puVar7) &&
          ((ulong)((long)puVar7 + lVar11 + 8) <= (long)puVar5 + 4U ||
           (undefined4 *)((long)puVar5 + lVar11 + 8) <= (undefined4 *)((long)puVar7 + 4U))) &&
         ((undefined8 *)((long)puVar7 + lVar11 + 0xc) <= puVar5 + 1 ||
          (undefined8 *)((long)puVar5 + lVar11 + 0xc) <= puVar7 + 1)) {
        uVar13 = uVar2 & 0x3ffffffffffffff8;
                    // try { // try from 0056ec34 to 0066ec47 has its CatchHandler @ 0056efa4
        puVar6 = (undefined8 *)((long)puVar5 + uVar13 * 0xc);
        puVar12 = (undefined8 *)((long)puVar7 + uVar13 * 0xc);
        uVar8 = uVar13;
        puVar14 = puVar7;
        puVar10 = puVar5;
        do {
                    // try { // try from 0056ec4c to 0066ec53 has its CatchHandler @ 0056ef3c
          uVar9 = *puVar14;
          uVar16 = puVar14[3];
          uVar15 = puVar14[2];
          uVar18 = puVar14[5];
          uVar17 = puVar14[4];
          uVar20 = puVar14[7];
          uVar19 = puVar14[6];
                    // try { // try from 0056ec54 to 0066ecbf has its CatchHandler @ 0056e914
          uVar22 = puVar14[9];
          uVar21 = puVar14[8];
          uVar24 = puVar14[0xb];
          uVar23 = puVar14[10];
          uVar8 = uVar8 - 8;
          puVar10[1] = puVar14[1];
          *puVar10 = uVar9;
          puVar10[3] = uVar16;
          puVar10[2] = uVar15;
          puVar10[5] = uVar18;
          puVar10[4] = uVar17;
          puVar10[7] = uVar20;
          puVar10[6] = uVar19;
          puVar10[9] = uVar22;
          puVar10[8] = uVar21;
          puVar10[0xb] = uVar24;
          puVar10[10] = uVar23;
          puVar10 = puVar10 + 0xc;
          puVar14 = puVar14 + 0xc;
        } while (uVar8 != 0);
        if (uVar2 == uVar13) goto LAB_0056eb0c;
      }
    }
    do {
      *puVar6 = *puVar12;
      puVar10 = (undefined8 *)((long)puVar12 + 0xc);
                    // try { // try from 0056eb00 to 0066eb27 has its CatchHandler @ 0056ee78
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar12 + 1);
      puVar6 = (undefined8 *)((long)puVar6 + 0xc);
      puVar12 = puVar10;
    } while (puVar10 != param_2);
  }
LAB_0056eb0c:
  puVar10 = *(undefined8 **)(this + 8);
  puVar12 = (undefined8 *)((long)puVar6 + 0xc);
  lVar11 = (long)puVar10 - (long)param_2;
  if (lVar11 != 0) {
    uVar8 = (lVar11 - 0xcU) / 0xc;
    uVar2 = uVar8 + 1;
    puVar14 = param_2;
    if (7 < uVar2) {
      lVar11 = uVar8 * 0xc;
                    // try { // try from 0056ecc0 to 0066ecd3 has its CatchHandler @ 0056eef0
                    // try { // try from 0056ecd8 to 0066ecdf has its CatchHandler @ 0056ee88
                    // try { // try from 0056ece0 to 0066ef0f has its CatchHandler @ 0056e914
      if ((((undefined8 *)((long)param_2 + lVar11 + 4) <= puVar12 ||
            (undefined8 *)((long)puVar6 + lVar11 + 0x10) <= param_2) &&
          ((undefined8 *)((long)param_2 + lVar11 + 8) <= puVar6 + 2 ||
           (undefined4 *)((long)puVar6 + lVar11 + 0x14) <= (undefined4 *)((long)param_2 + 4U))) &&
         ((ulong)((long)param_2 + lVar11 + 0xc) <= (long)puVar6 + 0x14U ||
          (undefined8 *)((long)puVar6 + lVar11 + 0x18) <= param_2 + 1)) {
        uVar13 = uVar2 & 0x3ffffffffffffff8;
        puVar12 = (undefined8 *)((long)puVar12 + uVar13 * 0xc);
        puVar14 = (undefined8 *)((long)param_2 + uVar13 * 0xc);
        puVar6 = (undefined8 *)((long)puVar6 + 0x3c);
        uVar8 = uVar13;
        do {
          uVar15 = param_2[1];
          uVar9 = *param_2;
          puVar4 = param_2 + 3;
          uVar16 = param_2[2];
          uVar18 = param_2[5];
          uVar17 = param_2[4];
          uVar20 = param_2[7];
          uVar19 = param_2[6];
          uVar22 = param_2[9];
          uVar21 = param_2[8];
          uVar24 = param_2[0xb];
          uVar23 = param_2[10];
          param_2 = param_2 + 0xc;
          uVar8 = uVar8 - 8;
          puVar6[-3] = *puVar4;
          puVar6[-4] = uVar16;
          puVar6[-1] = uVar18;
          puVar6[-2] = uVar17;
          puVar6[-5] = uVar15;
          puVar6[-6] = uVar9;
          puVar6[3] = uVar22;
          puVar6[2] = uVar21;
          puVar6[5] = uVar24;
          puVar6[4] = uVar23;
          puVar6[1] = uVar20;
          *puVar6 = uVar19;
          puVar6 = puVar6 + 0xc;
        } while (uVar8 != 0);
        if (uVar2 == uVar13) goto LAB_0056eb5c;
      }
    }
    do {
      *puVar12 = *puVar14;
      puVar6 = (undefined8 *)((long)puVar14 + 0xc);
                    // try { // try from 0056eb4c to 0066eb63 has its CatchHandler @ 0056eff0
      *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(puVar14 + 1);
      puVar12 = (undefined8 *)((long)puVar12 + 0xc);
      puVar14 = puVar6;
    } while (puVar6 != puVar10);
  }
LAB_0056eb5c:
  if (puVar7 != (undefined8 *)0x0) {
    operator_delete(puVar7);
  }
  *(undefined8 **)this = puVar5;
  *(undefined8 **)(this + 8) = puVar12;
  *(void **)(this + 0x10) = (void *)((long)puVar5 + uVar1 * 0xc);
                    // try { // try from 0056eb84 to 0066ebab has its CatchHandler @ 0056ee74
  return;
}



// Caver::SceneObject::SceneObject()



