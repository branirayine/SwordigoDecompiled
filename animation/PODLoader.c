// Caver::PODLoader::HasSkeleton()
// source: libswordigo_v1.4.12.so.c:460920-460945 (impl)
// address: 0x002dd5c5
undefined8 __thiscall Caver::PODLoader::HasSkeleton(PODLoader *this)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  
                    // try { // try from 0054e4a0 to 0064e4c7 has its CatchHandler @ 0054e950
  iVar2 = *(int *)(*(long *)this + 0x48) + -1;
  if (-1 < iVar2) {
    puVar3 = (undefined8 *)(*(long *)(*(long *)this + 0x50) + (long)iVar2 * 0x60 + 8);
    do {
      iVar1 = strncmp((char *)*puVar3,"Bone",4);
      if (iVar1 == 0) {
        return 1;
      }
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -0xc;
    } while (-1 < iVar2);
  }
  return 0;
}



// WARNING: Removing unreachable block (ram,0x0054e614)


// Caver::PODLoader::CreateSkeleton()
// source: libswordigo_v1.4.12.so.c:460948-461433 (impl)
// address: 0x002dd60d
void Caver::PODLoader::CreateSkeleton(void)

{
  char cVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  int iVar8;
  long *in_x0;
  void *__s;
  int *piVar9;
  char *pcVar10;
  undefined4 *puVar11;
  Skeleton *this;
  void *pvVar12;
  size_t sVar13;
  Quaternion *extraout_x1;
  undefined4 uVar14;
  undefined8 *in_x8;
  long *plVar15;
  void *pvVar16;
  long lVar17;
  float *pfVar18;
  long *plVar19;
  float *pfVar20;
  undefined8 *puVar21;
  long *plVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  float *pfVar25;
  float *pfVar26;
  ulong uVar27;
  ulong uVar28;
  long *plVar29;
  long *plVar30;
  char *pcVar31;
  long *plVar32;
  long lVar33;
  uint uVar34;
  long lVar35;
  long lVar36;
  ulong uVar37;
  undefined8 *puVar38;
  int iVar39;
  long lVar40;
  undefined8 uVar41;
  float fVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined4 local_110;
  undefined8 local_10c;
  float local_104;
  Skeleton *local_100;
  long *plStack_f8;
  float local_f0 [4];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  float fStack_c8;
  undefined4 uStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined4 local_b4;
  long local_b0 [8];
  long lStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
                    // try { // try from 0054e524 to 0064e527 has its CatchHandler @ 0054e948
  lVar33 = *in_x0;
  __s = operator_new__((ulong)*(uint *)(lVar33 + 0x48));
                    // try { // try from 0054e540 to 0064e54b has its CatchHandler @ 0054e894
  memset(__s,0,(ulong)*(uint *)(lVar33 + 0x48));
                    // try { // try from 0054e54c to 0064e577 has its CatchHandler @ 0054e1a0
  iVar39 = *(int *)(lVar33 + 0x48);
  iVar8 = iVar39 + -1;
  if (-1 < iVar8) {
    lVar35 = (long)iVar8;
    piVar9 = (int *)(*(long *)(lVar33 + 0x50) + (long)iVar8 * 0x60 + 0x14);
    do {
                    // try { // try from 0054e578 to 0064e583 has its CatchHandler @ 0054e864
                    // try { // try from 0054e584 to 0064e6c7 has its CatchHandler @ 0054e1a0
      iVar8 = strncmp(*(char **)(piVar9 + -3),"Bone",4);
      if (((iVar8 == 0) || (*(char *)((long)__s + lVar35) != '\0')) && (-1 < *piVar9)) {
        *(undefined1 *)((long)__s + (long)*piVar9) = 1;
      }
      lVar35 = lVar35 + -1;
      piVar9 = piVar9 + -0x18;
    } while (-1 < (int)lVar35);
  }
  *(undefined4 *)(in_x0 + 4) = 0;
  in_x0[0x14] = Vector3Zero;
  *(undefined4 *)(in_x0 + 0x15) = DAT_007e9f38;
  if (iVar39 != 0) {
    iVar39 = 0;
    uVar37 = 0;
    do {
      lVar35 = *(long *)(lVar33 + 0x50);
      if (*(char *)((long)__s + uVar37) == '\0') {
        pcVar31 = *(char **)(lVar35 + uVar37 * 0x60 + 8);
        iVar8 = strncmp(pcVar31,"Bone",4);
        if ((iVar8 == 0) && (pcVar10 = strstr(pcVar31,"Control"), pcVar10 == (char *)0x0))
        goto LAB_0054e640;
        iVar8 = strcmp(pcVar31,"CenterPoint");
        if (iVar8 == 0) {
          plVar15 = *(long **)(lVar35 + uVar37 * 0x60 + 0x28);
          in_x0[0x14] = *plVar15;
                    // try { // try from 0054e6c8 to 0064e6db has its CatchHandler @ 0054e828
          *(int *)(in_x0 + 0x15) = (int)plVar15[1];
        }
      }
      else {
LAB_0054e640:
        fVar42 = (float)uVar37;
        local_b0[0]._0_4_ = fVar42;
        piVar9 = (int *)std::map<>::operator[]((map<> *)(in_x0 + 5),(int *)local_b0);
        *piVar9 = iVar39;
        local_b0[0] = CONCAT44(local_b0[0]._4_4_,fVar42);
        pfVar18 = (float *)in_x0[0xc];
        if (pfVar18 == (float *)in_x0[0xd]) {
                    // try { // try from 0054e6dc to 0064e7fb has its CatchHandler @ 0054e1a0
          std::vector<>::_M_insert_aux((vector<> *)(in_x0 + 0xb),pfVar18,local_b0);
        }
        else {
          *pfVar18 = fVar42;
          in_x0[0xc] = (long)(pfVar18 + 1);
        }
        lVar33 = in_x0[4];
        FUN_00666bb8(local_b0,*(undefined8 *)(lVar35 + uVar37 * 0x60 + 8),&local_100);
        puVar11 = (undefined4 *)std::map<>::operator[]((map<> *)(in_x0 + 0xe),(string *)local_b0);
        *puVar11 = (int)lVar33;
        if ((undefined8 *)(local_b0[0] + -0x18) != &DAT_007fd2e0) {
          piVar9 = (int *)(local_b0[0] + -8);
          do {
            iVar39 = *piVar9;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar2) {
              *piVar9 = iVar39 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar39 < 1) {
            operator_delete((undefined8 *)(local_b0[0] + -0x18));
          }
        }
        lVar33 = *in_x0;
        iVar39 = (int)in_x0[4] + 1;
        *(int *)(in_x0 + 4) = iVar39;
      }
      uVar37 = uVar37 + 1;
    } while (uVar37 < *(uint *)(lVar33 + 0x48));
    if (iVar39 != 0) {
      this = operator_new(0x38);
      Skeleton::Skeleton(this,iVar39);
      local_100 = this;
      boost::detail::shared_count::shared_count<>((shared_count *)&plStack_f8,this);
      boost::detail::sp_enable_shared_from_this(&local_100,this,this);
      fVar42 = *(float *)(in_x0 + 0x15);
      *(ulong *)(local_100 + 0x28) =
           CONCAT44(-(float)((ulong)in_x0[0x14] >> 0x20),-(float)in_x0[0x14]);
      *(undefined8 *)(local_100 + 0x20) = 0x700000003;
      *(float *)(local_100 + 0x30) = -fVar42;
      *(undefined8 *)(local_100 + 0x18) = 0x400000007;
      *(undefined8 *)(local_100 + 0x10) = 2;
      uVar34 = *(uint *)(in_x0 + 4);
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (long)(int)uVar34 * 3;
      uVar37 = (long)(int)uVar34 * 0xc;
      if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
        uVar37 = 0xffffffffffffffff;
      }
      pvVar12 = operator_new__(uVar37);
                    // catch() { ... } // from try @ 0054e458 with catch @ 0054e7d8
      pvVar16 = (void *)in_x0[2];
      in_x0[2] = (long)pvVar12;
      if (pvVar16 != (void *)0x0) {
        operator_delete__(pvVar16);
        uVar34 = *(uint *)(in_x0 + 4);
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = (long)(int)(uVar34 << 2);
                    // try { // try from 0054e7fc to 0064e857 has its CatchHandler @ 0054ea6c
      uVar37 = -(ulong)((uVar34 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 |
               (ulong)(uVar34 << 2) << 2;
      if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
        uVar37 = 0xffffffffffffffff;
      }
      pvVar12 = operator_new__(uVar37);
      pvVar16 = (void *)in_x0[3];
      in_x0[3] = (long)pvVar12;
      if (pvVar16 != (void *)0x0) {
        operator_delete__(pvVar16);
        uVar34 = *(uint *)(in_x0 + 4);
      }
                    // catch() { ... } // from try @ 0054e6c8 with catch @ 0054e828
      if (0 < (int)uVar34) {
        plVar15 = in_x0 + 6;
                    // try { // try from 0054e858 to 0064e887 has its CatchHandler @ 0054e1a0
                    // catch() { ... } // from try @ 0054e578 with catch @ 0054e864
        lVar33 = 0;
                    // try { // try from 0054e888 to 0064e8bf has its CatchHandler @ 0054ea6c
                    // catch() { ... } // from try @ 0054e540 with catch @ 0054e894
        do {
          lVar40 = *(long *)(*in_x0 + 0x50);
          lVar36 = (long)*(int *)(in_x0[0xb] + lVar33 * 4);
          lVar35 = *(long *)(local_100 + 8);
          pcVar31 = *(char **)(lVar40 + lVar36 * 0x60 + 8);
                    // try { // try from 0054e8c0 to 0064e8ff has its CatchHandler @ 0054e1a0
                    // catch() { ... } // from try @ 0054e3e8 with catch @ 0054e8c4
                    // catch() { ... } // from try @ 0054e3e0 with catch @ 0054e8c8
          sVar13 = strlen(pcVar31);
                    // catch() { ... } // from try @ 0054e3b8 with catch @ 0054e8d8
                    // catch() { ... } // from try @ 0054e35c with catch @ 0054e8dc
          FUN_0066918c(lVar35 + lVar33 * 0x90,pcVar31,sVar13);
          piVar9 = (int *)(lVar40 + lVar36 * 0x60 + 0x14);
          iVar39 = *piVar9;
          if (iVar39 < 0) {
            uVar14 = 0xffffffff;
LAB_0054e960:
            *(undefined4 *)(lVar35 + lVar33 * 0x90 + 8) = uVar14;
          }
          else {
            plVar22 = (long *)in_x0[7];
            plVar32 = plVar15;
            while (plVar22 != (long *)0x0) {
                    // try { // try from 0054e900 to 0064e927 has its CatchHandler @ 0054ea6c
              plVar19 = plVar22 + 3;
              if (iVar39 <= (int)plVar22[4]) {
                plVar32 = plVar22;
                plVar19 = plVar22 + 2;
              }
              plVar22 = (long *)*plVar19;
            }
            if (plVar32 != plVar15) {
                    // catch() { ... } // from try @ 0054e3fc with catch @ 0054e940
                    // catch() { ... } // from try @ 0054e4e8 with catch @ 0054e940
                    // catch() { ... } // from try @ 0054e3cc with catch @ 0054e948
                    // catch() { ... } // from try @ 0054e524 with catch @ 0054e948
              plVar22 = plVar15;
              if ((int)plVar32[4] <= iVar39) {
                plVar22 = plVar32;
              }
                    // catch() { ... } // from try @ 0054e410 with catch @ 0054e950
                    // catch() { ... } // from try @ 0054e4a0 with catch @ 0054e950
              if (plVar22 != plVar15) {
                puVar11 = (undefined4 *)std::map<>::operator[]((map<> *)(in_x0 + 5),piVar9);
                uVar14 = *puVar11;
                goto LAB_0054e960;
              }
            }
          }
                    // try { // try from 0054e974 to 0064e9b3 has its CatchHandler @ 0054ea6c
          iVar39 = *(int *)(lVar35 + lVar33 * 0x90 + 8);
          if (iVar39 < 0) {
            local_b0[1] = Matrix4::identityMatrix._8_8_;
            local_b0[0] = Matrix4::identityMatrix._0_8_;
            local_b0[3] = Matrix4::identityMatrix._24_8_;
            local_b0[2] = Matrix4::identityMatrix._16_8_;
            local_b0[5] = Matrix4::identityMatrix._40_8_;
            local_b0[4] = Matrix4::identityMatrix._32_8_;
            local_b0[7] = Matrix4::identityMatrix._56_8_;
            local_b0[6] = Matrix4::identityMatrix._48_8_;
          }
          else {
            lVar17 = *(long *)(local_100 + 8) + (long)iVar39 * 0x90;
            plVar32 = (long *)(lVar17 + 0xc);
            if ((local_b0 < (long *)(lVar17 + 0x4cU)) && (plVar32 < &lStack_70)) {
              plVar22 = local_b0;
              do {
                plVar19 = (long *)((long)plVar22 + 4);
                *(int *)plVar22 = (int)*plVar32;
                    // try { // try from 0054e9b4 to 0064ea6f has its CatchHandler @ 0054e1a0
                plVar32 = (long *)((long)plVar32 + 4);
                plVar22 = plVar19;
              } while (plVar19 < &lStack_70);
            }
            else {
              local_b0[1] = *(undefined8 *)(lVar17 + 0x14);
              local_b0[0] = *plVar32;
              lVar17 = *(long *)(local_100 + 8) + (long)iVar39 * 0x90;
              local_b0[3] = *(undefined8 *)(lVar17 + 0x24);
              local_b0[2] = *(undefined8 *)(lVar17 + 0x1c);
              local_b0[5] = *(undefined8 *)(lVar17 + 0x34);
              local_b0[4] = *(undefined8 *)(lVar17 + 0x2c);
              local_b0[7] = *(undefined8 *)(lVar17 + 0x44);
              local_b0[6] = *(undefined8 *)(lVar17 + 0x3c);
            }
          }
          lVar17 = lVar40 + lVar36 * 0x60;
          plVar32 = (long *)(lVar17 + 0x38);
          puVar38 = (undefined8 *)*plVar32;
          plVar22 = (long *)(lVar17 + 0x28);
          pfVar18 = (float *)*plVar22;
          local_b8 = *(float *)((long)in_x0 + 0xac);
          local_b4 = 0x3f800000;
          local_c0 = local_b8 * *pfVar18;
          fStack_bc = local_b8 * pfVar18[1];
          local_b8 = local_b8 * pfVar18[2];
          local_f0[2] = 0.0;
          local_f0[3] = 0.0;
          local_f0[0] = 1.0;
          local_f0[1] = 0.0;
          uStack_d8 = 0;
          local_e0._0_4_ = 0;
          local_e0._4_4_ = 1.0;
          fStack_c8 = 1.0;
          uStack_c4 = 0;
          local_d0 = 0;
                    // catch() { ... } // from try @ 0054e7fc with catch @ 0054ea6c
                    // catch() { ... } // from try @ 0054e888 with catch @ 0054ea6c
                    // catch() { ... } // from try @ 0054e900 with catch @ 0054ea6c
                    // catch() { ... } // from try @ 0054e974 with catch @ 0054ea6c
          C_Matrix4Mul((float *)local_b0,local_f0,(float *)local_b0);
          local_110 = *(undefined4 *)((long)puVar38 + 0xc);
          local_10c = CONCAT44(-(float)((ulong)*puVar38 >> 0x20),-(float)*puVar38);
          local_104 = -*(float *)(puVar38 + 1);
          Matrix4::FromRotationQuaternion((Matrix4 *)&local_110,extraout_x1);
          C_Matrix4Mul((float *)local_b0,local_f0,(float *)local_b0);
          pfVar18 = *(float **)(lVar40 + lVar36 * 0x60 + 0x48);
          local_f0[0] = *pfVar18;
          local_e0._4_4_ = pfVar18[1];
          fStack_c8 = pfVar18[2];
          local_f0[3] = 0.0;
          local_e0._0_4_ = 0;
          local_f0[1] = 0.0;
          local_f0[2] = 0.0;
          local_d0 = 0;
          uStack_d8 = 0;
          fStack_bc = 0.0;
          local_b8 = 0.0;
          uStack_c4 = 0;
          local_c0 = 0.0;
          local_b4 = 0x3f800000;
          C_Matrix4Mul((float *)local_b0,local_f0,(float *)local_b0);
          lVar36 = lVar35 + lVar33 * 0x90;
          puVar11 = (undefined4 *)(lVar36 + 0x4c);
          puVar23 = puVar11;
          if (puVar11 <= (undefined4 *)(lVar36 + 0x10U)) {
            puVar23 = (undefined4 *)(lVar36 + 0x10U);
          }
          uVar37 = ((ulong)((long)puVar23 + (lVar33 * -0x90 - lVar35) + -0xd) >> 2) + 1;
          plVar19 = local_b0;
          puVar23 = (undefined4 *)(lVar36 + 0xc);
          if (uVar37 < 8) {
LAB_0054ebd8:
            do {
              puVar24 = puVar23 + 1;
              *puVar23 = (int)*plVar19;
              plVar19 = (long *)((long)plVar19 + 4);
              puVar23 = puVar24;
            } while (puVar24 < puVar11);
          }
          else {
            lVar36 = lVar35 + lVar33 * 0x90;
            uVar27 = lVar36 + 0x4cU;
            if (lVar36 + 0x4cU <= lVar36 + 0x10U) {
              uVar27 = lVar36 + 0x10U;
            }
            uVar27 = ((uVar27 + lVar33 * -0x90) - lVar35) - 0xd & 0xfffffffffffffffc;
            if ((lVar36 + 0xcU < ((ulong)local_b0 | 4) + uVar27) &&
               (plVar19 < (long *)(lVar36 + 0xcU + uVar27 + 4))) goto LAB_0054ebd8;
            uVar28 = uVar37 & 0x7ffffffffffffff8;
            lVar36 = lVar35 + lVar33 * 0x90;
            plVar19 = (long *)((long)local_b0 + uVar28 * 4);
            puVar23 = (undefined4 *)(lVar36 + uVar28 * 4 + 0xc);
            plVar29 = (long *)(lVar36 + 0x1c);
            uVar27 = uVar28;
            plVar30 = local_b0 + 2;
            do {
              plVar6 = plVar30 + -1;
              lVar36 = plVar30[-2];
              lVar17 = plVar30[1];
              lVar40 = *plVar30;
              uVar27 = uVar27 - 8;
              plVar30 = plVar30 + 4;
              plVar29[-1] = *plVar6;
              plVar29[-2] = lVar36;
              plVar29[1] = lVar17;
              *plVar29 = lVar40;
              plVar29 = plVar29 + 4;
            } while (uVar27 != 0);
            if (uVar37 != uVar28) goto LAB_0054ebd8;
          }
          Matrix4::Inverse();
          lVar36 = lVar35 + lVar33 * 0x90;
          pfVar18 = (float *)(lVar36 + 0x8c);
          pfVar20 = pfVar18;
          if (pfVar18 <= (float *)(lVar36 + 0x50U)) {
            pfVar20 = (float *)(lVar36 + 0x50U);
          }
          uVar37 = ((ulong)((long)pfVar20 + (lVar33 * -0x90 - lVar35) + -0x4d) >> 2) + 1;
          pfVar20 = local_f0;
          pfVar25 = (float *)(lVar36 + 0x4c);
          if (uVar37 < 8) {
LAB_0054ecc8:
            do {
              pfVar26 = pfVar25 + 1;
              *pfVar25 = *pfVar20;
              pfVar20 = pfVar20 + 1;
              pfVar25 = pfVar26;
            } while (pfVar26 < pfVar18);
          }
          else {
            lVar40 = lVar35 + lVar33 * 0x90;
            uVar27 = lVar40 + 0x8cU;
            if (lVar40 + 0x8cU <= lVar40 + 0x50U) {
              uVar27 = lVar40 + 0x50U;
            }
            uVar27 = ((uVar27 + lVar33 * -0x90) - lVar35) - 0x4d & 0xfffffffffffffffc;
            if ((lVar40 + 0x4cU < ((ulong)local_f0 | 4) + uVar27) &&
               (local_f0 < (float *)(lVar40 + 0x4cU + uVar27 + 4))) goto LAB_0054ecc8;
            uVar28 = uVar37 & 0x7ffffffffffffff8;
            lVar35 = lVar35 + lVar33 * 0x90;
            puVar38 = (undefined8 *)(lVar35 + 0x5c);
            uVar27 = uVar28;
            puVar21 = &local_e0;
            do {
              puVar7 = puVar21 + -1;
              uVar41 = puVar21[-2];
              uVar44 = puVar21[1];
              uVar43 = *puVar21;
              uVar27 = uVar27 - 8;
              puVar21 = puVar21 + 4;
              puVar38[-1] = *puVar7;
              puVar38[-2] = uVar41;
              puVar38[1] = uVar44;
              *puVar38 = uVar43;
              puVar38 = puVar38 + 4;
            } while (uVar27 != 0);
            pfVar20 = local_f0 + uVar28;
            pfVar25 = (float *)(lVar35 + uVar28 * 4 + 0x4c);
            if (uVar37 != uVar28) goto LAB_0054ecc8;
          }
          puVar38 = (undefined8 *)*plVar22;
          puVar21 = (undefined8 *)(in_x0[2] + lVar33 * 0xc);
          *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar38 + 1);
          *puVar21 = *puVar38;
          puVar21 = (undefined8 *)*plVar32;
          uVar41 = *puVar21;
          uVar34 = (uint)lVar33;
          lVar33 = lVar33 + 1;
          puVar38 = (undefined8 *)
                    (in_x0[3] +
                    (-(ulong)((uVar34 & 0x3fffffff) >> 0x1d) & 0xfffffffc00000000 |
                    (ulong)(uVar34 << 2) << 2));
          puVar38[1] = puVar21[1];
          *puVar38 = uVar41;
        } while (lVar33 < (int)in_x0[4]);
      }
                    // try { // try from 0054ed2c to 0064ee7b has its CatchHandler @ 0054ed2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054ed2c with catch @ 0054ed2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054ee94 with catch @ 0054ed2c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f038 with catch @ 0054ed2c
      *in_x8 = local_100;
      in_x8[1] = plStack_f8;
      if ((plStack_f8 != (long *)0x0) && (plStack_f8[1] == 0)) {
        (**(code **)(*plStack_f8 + 0x10))(plStack_f8);
        lVar33 = plStack_f8[2];
        plStack_f8[2] = lVar33 + -1;
        if (lVar33 + -1 == 0) {
          (**(code **)(*plStack_f8 + 0x18))(plStack_f8);
        }
      }
      goto LAB_0054ed78;
    }
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_0054ed78:
  operator_delete__(__s);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0054f794)


// Caver::PODLoader::CreateAnimationFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:462012-462387 (impl)
void Caver::PODLoader::CreateAnimationFromFile(string *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  ulong *puVar11;
  long *plVar12;
  int iVar13;
  char *pcVar14;
  void *__s;
  string *psVar15;
  KeyframeAnimation *pKVar16;
  undefined8 *puVar17;
  ulong *puVar18;
  float *pfVar19;
  string *in_x1;
  ulong *puVar20;
  undefined8 *in_x8;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ulong uVar28;
  long *plVar29;
  long lVar30;
  long lVar31;
  undefined8 uVar32;
  float fVar33;
  long *local_110;
  KeyframeAnimation *local_108;
  long *local_100;
  undefined1 auStack_f8 [8];
  CPVRTModelPOD aCStack_f0 [72];
  uint local_a8;
  long local_a0;
  int local_78;
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  CPVRTModelPOD::CPVRTModelPOD(aCStack_f0);
  pcVar14 = (char *)NewByteBufferFromAndroidAsset(in_x1,(uint *)&local_108);
                    // try { // try from 0054fb34 to 0064fb97 has its CatchHandler @ 0054fb34
                    // catch() { ... } // from try @ 0054fb34 with catch @ 0054fb34
                    // catch() { ... } // from try @ 0054fb9c with catch @ 0054fb34
  if ((pcVar14 == (char *)0x0) ||
     (iVar13 = CPVRTModelPOD::ReadFromMemory
                         (aCStack_f0,pcVar14,(ulong)local_108 & 0xffffffff,(char *)0x0,0,(char *)0x0
                          ,0), iVar13 != 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    goto LAB_0054fb60;
  }
                    // try { // try from 0054fb98 to 0064fb9b has its CatchHandler @ 0054fcb8
                    // try { // try from 0054fb9c to 0064fccb has its CatchHandler @ 0054fb34
  operator_delete__(pcVar14);
  uVar25 = *(uint *)(param_1 + 0x20);
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (long)(int)uVar25;
  uVar22 = (long)(int)uVar25 << 2;
  if (SUB168(auVar8 * ZEXT816(4),8) != 0) {
    uVar22 = 0xffffffffffffffff;
  }
  __s = operator_new__(uVar22);
  if (0 < (int)uVar25) {
    memset(__s,0xff,(ulong)uVar25 << 2);
  }
  if (local_a8 != 0) {
    uVar22 = 0;
    do {
      FUN_00666bb8(&local_108,*(undefined8 *)(local_a0 + uVar22 * 0x60 + 8),auStack_f8);
      psVar15 = (string *)std::_Rb_tree<>::find((_Rb_tree<> *)(param_1 + 0x70),(string *)&local_108)
      ;
      if (local_108 + -0x18 != (KeyframeAnimation *)&DAT_007fd2e0) {
        pKVar16 = local_108 + -8;
        do {
          iVar13 = *(int *)pKVar16;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(pKVar16,0x10);
          if (bVar7) {
            *(int *)pKVar16 = iVar13 + -1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        if (iVar13 < 1) {
          operator_delete(local_108 + -0x18);
        }
      }
      if (param_1 + 0x78 != psVar15) {
        *(int *)((long)__s + (long)*(int *)(psVar15 + 0x28) * 4) = (int)uVar22;
      }
      uVar22 = uVar22 + 1;
    } while (uVar22 < local_a8);
  }
  iVar13 = local_78;
  if (local_78 == 0) {
    iVar13 = 1;
  }
                    // catch() { ... } // from try @ 0054fb98 with catch @ 0054fcb8
  pKVar16 = operator_new(0x28);
                    // try { // try from 0054fccc to 0064fd0b has its CatchHandler @ 0054fccc
                    // catch() { ... } // from try @ 0054fccc with catch @ 0054fccc
                    // catch() { ... } // from try @ 0054fd98 with catch @ 0054fccc
                    // catch() { ... } // from try @ 0054fe64 with catch @ 0054fccc
  *(undefined8 *)(pKVar16 + 0x10) = 0;
  *(undefined8 *)(pKVar16 + 0x18) = 0;
  *(undefined1 **)pKVar16 = &DAT_007fd2f8;
  *(undefined8 *)(pKVar16 + 8) = 0x41c0000000000000;
  puVar17 = operator_new(0x28);
  puVar17[3] = 0;
  *(undefined8 **)(pKVar16 + 0x18) = puVar17;
  puVar17[2] = 1;
  puVar17[1] = 1;
  *puVar17 = &PTR__sp_counted_base_007d41b8;
                    // try { // try from 0054fd0c to 0064fd13 has its CatchHandler @ 0054fe70
  *(undefined4 *)(pKVar16 + 0x20) = 0;
  local_108 = pKVar16;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_100,pKVar16);
  boost::detail::sp_enable_shared_from_this(&local_108,pKVar16,pKVar16);
  *(int *)(local_108 + 8) = iVar13;
  if (0.0 < *(float *)(local_108 + 0xc)) {
    *(float *)(local_108 + 0x20) = (float)(iVar13 + -1) / *(float *)(local_108 + 0xc);
  }
  uVar28 = (ulong)iVar13;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar28;
  *(undefined4 *)(local_108 + 0xc) = 0x41c00000;
                    // try { // try from 0054fd70 to 0064fd97 has its CatchHandler @ 0054fe18
  *(float *)(local_108 + 0x20) = (float)(iVar13 + -1) / 24.0;
  uVar22 = (long)iVar13 * 0x10 + 8;
  if (SUB168(auVar9 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < (ulong)((long)iVar13 * 0x10)) {
    uVar22 = 0xffffffffffffffff;
  }
  puVar18 = operator_new__(uVar22);
                    // try { // try from 0054fd98 to 0064fe3b has its CatchHandler @ 0054fccc
  puVar20 = puVar18 + 1;
  *puVar18 = uVar28;
  uVar22 = (uVar28 * 0x10 - 0x10 >> 4) + 1;
  puVar21 = puVar20;
  if (uVar22 < 2) {
LAB_0054fde8:
    do {
      *(undefined4 *)puVar21 = 0;
      puVar21[1] = 0;
      puVar21 = puVar21 + 2;
    } while (puVar21 != puVar20 + uVar28 * 2);
  }
  else {
    uVar23 = uVar22 & 0x1ffffffffffffffe;
    puVar21 = puVar20 + uVar23 * 2;
    uVar24 = uVar23;
    puVar11 = puVar18;
    do {
      *(undefined4 *)(puVar11 + 1) = 0;
      *(undefined4 *)(puVar11 + 3) = 0;
      puVar11[2] = 0;
      puVar11[4] = 0;
      uVar24 = uVar24 - 2;
      puVar11 = puVar11 + 4;
    } while (uVar24 != 0);
    if (uVar22 != uVar23) goto LAB_0054fde8;
  }
  boost::detail::shared_count::shared_count<>((shared_count *)&local_110);
  if (0 < iVar13) {
                    // catch() { ... } // from try @ 0054fd70 with catch @ 0054fe18
    lVar30 = 0;
    lVar31 = 0;
    do {
      FloatDataBuffer::Resize
                ((FloatDataBuffer *)((long)puVar20 + lVar30),*(int *)(param_1 + 0x20) * 7);
      lVar31 = lVar31 + 1;
                    // try { // try from 0054fe3c to 0064fe63 has its CatchHandler @ 0054fe6c
      lVar30 = lVar30 + 0x10;
    } while (lVar31 < (long)uVar28);
  }
  pKVar16 = local_108;
  plVar12 = local_110;
  iVar4 = *(int *)(param_1 + 0x20);
  if (0 < iVar4) {
    lVar31 = 0;
                    // try { // try from 0054fe64 to 0064fe7b has its CatchHandler @ 0054fccc
    do {
                    // catch() { ... } // from try @ 0054fe3c with catch @ 0054fe6c
      iVar5 = *(int *)((long)__s + lVar31 * 4);
                    // catch() { ... } // from try @ 0054fd0c with catch @ 0054fe70
      if (iVar5 < 0) {
        uVar25 = 0;
        uVar27 = 0;
        uVar26 = 0;
        puVar17 = (undefined8 *)(*(long *)(param_1 + 0x10) + lVar31 * 0xc);
        pfVar19 = (float *)(*(long *)(param_1 + 0x18) + (long)((int)lVar31 << 2) * 4);
      }
      else {
        lVar30 = local_a0 + (long)iVar5 * 0x60;
                    // try { // try from 0054fe7c to 0064fe7f has its CatchHandler @ 0054fe80
        puVar17 = *(undefined8 **)(lVar30 + 0x28);
                    // catch() { ... } // from try @ 0054fe7c with catch @ 0054fe80
        pfVar19 = *(float **)(lVar30 + 0x38);
                    // try { // try from 0054fe84 to 0064fe87 has its CatchHandler @ 0054fe8c
        uVar25 = *(uint *)(lVar30 + 0x18) & 1;
                    // catch() { ... } // from try @ 0054fe84 with catch @ 0054fe8c
        uVar26 = *(uint *)(lVar30 + 0x14) >> 0x1f ^ 1;
                    // try { // try from 0054fe90 to 0064ff4b has its CatchHandler @ 0054fe90
                    // catch() { ... } // from try @ 0054fe90 with catch @ 0054fe90
                    // catch() { ... } // from try @ 0054ff58 with catch @ 0054fe90
                    // catch() { ... } // from try @ 0054ffc0 with catch @ 0054fe90
                    // catch() { ... } // from try @ 00550198 with catch @ 0054fe90
                    // catch() { ... } // from try @ 005502d4 with catch @ 0054fe90
                    // catch() { ... } // from try @ 0055034c with catch @ 0054fe90
        uVar27 = *(uint *)(lVar30 + 0x18) >> 1 & 1;
      }
      if (0 < iVar13) {
        lVar30 = 0;
        puVar21 = puVar18;
        do {
          puVar21 = puVar21 + 2;
          uVar22 = *puVar21;
          if (uVar26 == 0) {
            fVar33 = *(float *)(param_1 + 0xac);
            uVar32 = CONCAT44(((float)((ulong)*puVar17 >> 0x20) -
                              (float)((ulong)*(undefined8 *)(param_1 + 0xa0) >> 0x20)) * fVar33,
                              ((float)*puVar17 - (float)*(undefined8 *)(param_1 + 0xa0)) * fVar33);
            fVar33 = (*(float *)(puVar17 + 1) - *(float *)(param_1 + 0xa8)) * fVar33;
          }
          else {
            fVar33 = *(float *)(param_1 + 0xac);
            uVar32 = CONCAT44((float)((ulong)*puVar17 >> 0x20) * fVar33,(float)*puVar17 * fVar33);
            fVar33 = fVar33 * *(float *)(puVar17 + 1);
          }
          puVar1 = (undefined8 *)(uVar22 + lVar31 * 0x1c);
          *puVar1 = uVar32;
          *(float *)(puVar1 + 1) = fVar33;
          pfVar2 = (float *)(uVar22 + (lVar31 * 7 + 3) * 4);
          lVar30 = lVar30 + 1;
          *pfVar2 = pfVar19[3];
          puVar1 = (undefined8 *)((long)puVar17 + 0xc);
          if (uVar25 == 0) {
            puVar1 = puVar17;
          }
                    // try { // try from 0054ff4c to 0064ff57 has its CatchHandler @ 00550288
          pfVar2[1] = -*pfVar19;
                    // try { // try from 0054ff58 to 0064ffbb has its CatchHandler @ 0054fe90
          pfVar2[2] = -pfVar19[1];
          pfVar3 = pfVar19 + 4;
          if (uVar27 == 0) {
            pfVar3 = pfVar19;
          }
          pfVar2[3] = -pfVar19[2];
          pfVar19 = pfVar3;
          puVar17 = puVar1;
        } while (lVar30 < (long)uVar28);
      }
      lVar31 = lVar31 + 1;
    } while (lVar31 < iVar4);
  }
  if (local_110 != (long *)0x0) {
    local_110[1] = local_110[1] + 1;
  }
  plVar29 = *(long **)(local_108 + 0x18);
  *(ulong **)(local_108 + 0x10) = puVar20;
  if (local_110 != plVar29) {
    if (local_110 != (long *)0x0) {
      local_110[1] = local_110[1] + 1;
    }
                    // try { // try from 0054ffbc to 0064ffbf has its CatchHandler @ 005502d8
                    // try { // try from 0054ffc0 to 0064ffef has its CatchHandler @ 0054fe90
    if ((plVar29 != (long *)0x0) &&
       (lVar31 = plVar29[1], plVar29[1] = lVar31 + -1, lVar31 + -1 == 0)) {
      (**(code **)(*plVar29 + 0x10))(plVar29);
      lVar31 = plVar29[2];
      plVar29[2] = lVar31 + -1;
      if (lVar31 + -1 == 0) {
                    // try { // try from 0054fff0 to 0064fffb has its CatchHandler @ 005502f0
        (**(code **)(*plVar29 + 0x18))(plVar29);
      }
    }
    *(long **)(pKVar16 + 0x18) = plVar12;
  }
  if ((plVar12 != (long *)0x0) && (lVar31 = plVar12[1], plVar12[1] = lVar31 + -1, lVar31 + -1 == 0))
  {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    lVar31 = plVar12[2];
    plVar12[2] = lVar31 + -1;
    if (lVar31 + -1 == 0) {
                    // try { // try from 0055003c to 00650063 has its CatchHandler @ 00550238
      (**(code **)(*plVar12 + 0x18))(plVar12);
    }
  }
  *in_x8 = local_108;
  in_x8[1] = local_100;
  if (local_100 != (long *)0x0) {
    local_100[1] = local_100[1] + 1;
  }
  if ((local_110 != (long *)0x0) &&
     (lVar31 = local_110[1], local_110[1] = lVar31 + -1, lVar31 + -1 == 0)) {
                    // try { // try from 00550084 to 006500ab has its CatchHandler @ 005502f0
    (**(code **)(*local_110 + 0x10))(local_110);
    lVar31 = local_110[2];
    local_110[2] = lVar31 + -1;
    if (lVar31 + -1 == 0) {
      (**(code **)(*local_110 + 0x18))(local_110);
    }
  }
                    // try { // try from 005500b0 to 006500bb has its CatchHandler @ 005502ec
  if ((local_100 != (long *)0x0) &&
     (lVar31 = local_100[1], local_100[1] = lVar31 + -1, lVar31 + -1 == 0)) {
    (**(code **)(*local_100 + 0x10))(local_100);
    lVar31 = local_100[2];
    local_100[2] = lVar31 + -1;
    if (lVar31 + -1 == 0) {
      (**(code **)(*local_100 + 0x18))(local_100);
    }
  }
  operator_delete__(__s);
LAB_0054fb60:
  CPVRTModelPOD::~CPVRTModelPOD(aCStack_f0);
  if (*(long *)(lVar10 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::shared_count::shared_count<Caver::FloatDataBuffer*,
// boost::checked_array_deleter<Caver::FloatDataBuffer> >(Caver::FloatDataBuffer*,
// boost::checked_array_deleter<Caver::FloatDataBuffer>)

void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,undefined8 param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00550324 to 0065034b has its CatchHandler @ 00550354
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x28);
                    // try { // try from 0055034c to 00650357 has its CatchHandler @ 0054fe90
  puVar1[3] = param_1;
                    // catch() { ... } // from try @ 0055020c with catch @ 00550354
                    // catch() { ... } // from try @ 00550324 with catch @ 00550354
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d41b8;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_pd<Caver::FloatDataBuffer*,
// boost::checked_array_deleter<Caver::FloatDataBuffer> >::~sp_counted_impl_pd()

void __thiscall boost::detail::sp_counted_impl_pd<>::~sp_counted_impl_pd(sp_counted_impl_pd<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_pd<Caver::FloatDataBuffer*,
// boost::checked_array_deleter<Caver::FloatDataBuffer> >::dispose()



