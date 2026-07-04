// Caver::GroundMeshGenerator::InitializeMeshBuilder(bool)
// source: libswordigo_v1.4.12.so.c:180044-180182 (impl)
// address: 0x00222f05
void __thiscall
Caver::GroundMeshGenerator::InitializeMeshBuilder(GroundMeshGenerator *this,bool param_1)

{
  MeshBuilder *this_00;
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  undefined1 auVar16 [16];
  long local_a0 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long *local_58;
  undefined1 *local_50 [3];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  auVar16 = NEON_fmov(0x3f800000,4);
  this_00 = (MeshBuilder *)(this + 0x20);
  local_50[0] = &DAT_007fd2f8;
  uStack_88 = auVar16._8_8_;
  local_90 = auVar16._0_8_;
  local_60 = 0;
  local_58 = (long *)0x0;
  uStack_80 = local_90;
  uStack_78 = uStack_88;
  local_70 = local_90;
  uStack_68 = uStack_88;
  if (param_1) {
    MeshBuilder::InitializeIndices(this_00,0x1403);
  }
  MeshBuilder::InitializePosition(this_00,0x1406,3);
  MeshBuilder::InitializeNormal(this_00,0x1406,3);
  if ((*(long **)(this + 0x18) != (long *)0x0) &&
     (plVar13 = (long *)**(long **)(this + 0x18), plVar13 != (long *)0x0)) {
    *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
    if ((local_58 != (long *)0x0) &&
       (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
      lVar14 = *local_58;
      local_58 = plVar13;
      (**(code **)(lVar14 + 8))();
      plVar13 = local_58;
    }
    local_58 = plVar13;
    MeshBuilder::SetNumTexCoordSets(this_00,1);
    MeshBuilder::InitializeTexCoordSet(this_00,0,0x1406,2);
  }
  plVar13 = local_58;
  uVar11 = local_60;
  uVar10 = uStack_68;
  uVar9 = local_70;
  uVar8 = uStack_78;
  uVar7 = uStack_80;
  uVar6 = uStack_88;
  uVar5 = local_90;
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
  FUN_0066a528(local_a0,local_50);
  lVar14 = *(long *)(this + 0x20);
  *(undefined4 *)(lVar14 + 0xd0) = uVar11;
  *(undefined8 *)(lVar14 + 200) = uVar10;
  *(undefined8 *)(lVar14 + 0xc0) = uVar9;
  *(undefined8 *)(lVar14 + 0xb8) = uVar8;
  *(undefined8 *)(lVar14 + 0xb0) = uVar7;
  *(undefined8 *)(lVar14 + 0xa8) = uVar6;
  *(undefined8 *)(lVar14 + 0xa0) = uVar5;
  if (plVar13 != (long *)0x0) {
    *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
  }
  plVar12 = *(long **)(lVar14 + 0xd8);
  *(long **)(lVar14 + 0xd8) = plVar13;
  if ((plVar12 != (long *)0x0) &&
     (iVar3 = (int)plVar12[1] + -1, *(int *)(plVar12 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar12 + 8))();
  }
  FUN_0066a6a8(lVar14 + 0xe0,local_a0);
  if ((undefined8 *)(local_a0[0] + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)(local_a0[0] + -8);
    do {
      iVar3 = *piVar15;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar2) {
        *piVar15 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_a0[0] + -0x18));
    }
  }
  if ((plVar13 != (long *)0x0) &&
     (iVar3 = (int)plVar13[1] + -1, *(int *)(plVar13 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*plVar13 + 8))();
  }
  if ((undefined8 *)(local_50[0] + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)(local_50[0] + -8);
    do {
      iVar3 = *piVar15;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar2) {
        *piVar15 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_50[0] + -0x18);
    }
  }
  if ((local_58 != (long *)0x0) &&
     (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GroundMeshGenerator::GeneratePlainSurfaceWithHatGaps(float)
// source: libswordigo_v1.4.12.so.c:180778-180965 (impl)
// address: 0x00223945
void Caver::GroundMeshGenerator::GeneratePlainSurfaceWithHatGaps(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  GroundMeshGenerator *in_x0;
  undefined8 *puVar7;
  bool bVar8;
  undefined8 *in_x8;
  int *piVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  Vector2 aVStack_120 [8];
  Vector2 aVStack_118 [8];
  undefined8 local_110;
  float local_108;
  Vector2 aVStack_100 [8];
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined8 local_d8;
  float local_d0;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  long local_88;
  
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  InitializeMeshBuilder(in_x0,true);
  piVar9 = *(int **)in_x0;
  iVar11 = *piVar9;
  if (0 < iVar11) {
    iVar14 = 0;
    bVar6 = false;
    iVar12 = 0;
    fVar17 = 0.0;
    bVar8 = true;
    do {
      if (iVar12 < 1) {
        iVar13 = iVar11 + -1;
        if (*(char *)((long)piVar9 + 0x21) == '\0') {
          iVar13 = -1;
        }
      }
      else {
        iVar13 = iVar12 + -1;
      }
      iVar3 = iVar12 + 1;
      iVar4 = iVar3;
      if (iVar11 <= iVar3) {
        iVar4 = *(byte *)((long)piVar9 + 0x21) - 1;
      }
      lVar10 = *(long *)(piVar9 + 2);
      pfVar1 = (float *)(lVar10 + (long)iVar13 * 8);
      local_90 = *pfVar1;
      fStack_8c = pfVar1[1];
      pfVar1 = (float *)(lVar10 + (long)iVar12 * 8);
      pfVar2 = (float *)(lVar10 + (long)iVar4 * 8);
      local_98 = *pfVar1;
      fStack_94 = pfVar1[1];
      fStack_a4 = -(local_98 - local_90);
      local_a8 = fStack_94 - fStack_8c;
      local_b8 = pfVar2[1] - fStack_94;
      fStack_b4 = -(*pfVar2 - local_98);
      local_a0 = 0.0;
      local_b0 = 0.0;
      if (bVar8) {
        local_c0 = 0;
        local_c8 = local_a8;
        local_c4 = fStack_a4;
        Vector3::Normalize((Vector3 *)&local_c8);
        if (param_1 <= local_c4) {
          local_d8 = CONCAT44(fStack_b4,local_b8);
          local_d0 = local_b0;
          Vector3::Normalize((Vector3 *)&local_d8);
          if (local_d8._4_4_ < param_1) goto LAB_003baf88;
        }
        bVar8 = true;
      }
      else {
        iVar14 = iVar14 + 1;
        if (bVar6) {
LAB_003bae00:
          local_f8 = local_a8 + local_b8;
          fStack_f4 = fStack_a4 + fStack_b4;
          local_f0 = local_a0 + local_b0;
          Vector3::Normalize((Vector3 *)&local_f8);
          Vector3::Normalize((Vector3 *)&local_a8);
          Vector3::Normalize((Vector3 *)&local_b8);
          if (!bVar6) {
            lVar10 = (long)iVar13 * 4;
            uVar18 = *(undefined4 *)(*(long *)(in_x0 + 0x10) + lVar10);
            uVar19 = *(undefined4 *)(*(long *)(in_x0 + 8) + lVar10);
            Vector2::Vector2(aVStack_100,(Vector3 *)&local_a8);
            InsertPlainSurfaceVertices(uVar18,uVar19,fVar17);
          }
          if ((*(long **)(in_x0 + 0x18) != (long *)0x0) && (**(long **)(in_x0 + 0x18) != 0)) {
            pfVar1 = (float *)(*(long *)(*(long *)in_x0 + 8) + (long)iVar12 * 8);
            pfVar2 = (float *)(*(long *)(*(long *)in_x0 + 8) + (long)iVar13 * 8);
            fVar15 = *pfVar1 - *pfVar2;
            fVar16 = pfVar1[1] - pfVar2[1];
            fVar16 = fVar15 * fVar15 + fVar16 * fVar16;
            fVar15 = SQRT(fVar16);
            if (NAN(fVar15)) {
              fVar15 = sqrtf(fVar16);
            }
            fVar17 = fVar17 + fVar15;
          }
          local_110 = CONCAT44(fStack_b4,local_b8);
          local_108 = local_b0;
          Vector3::Normalize((Vector3 *)&local_110);
          lVar10 = (long)iVar12 * 4;
          uVar19 = *(undefined4 *)(*(long *)(in_x0 + 0x10) + lVar10);
          uVar18 = *(undefined4 *)(*(long *)(in_x0 + 8) + lVar10);
          bVar6 = param_1 <= local_110._4_4_;
          if (bVar6) {
            Vector2::Vector2(aVStack_118,(Vector3 *)&local_a8);
            InsertPlainSurfaceVertices(uVar19,uVar18,fVar17);
          }
          else {
            Vector2::Vector2(aVStack_120,(Vector3 *)&local_f8);
            InsertPlainSurfaceVertices(uVar19,uVar18,fVar17);
          }
          bVar6 = !bVar6;
          iVar11 = *(int *)(in_x0 + 0x30);
          MeshBuilder::AddFace((MeshBuilder *)(in_x0 + 0x20),iVar11 + -4,iVar11 + -2,iVar11 + -1);
          MeshBuilder::AddFace((MeshBuilder *)(in_x0 + 0x20),iVar11 + -3,iVar11 + -4,iVar11 + -1);
LAB_003baf88:
          bVar8 = false;
        }
        else {
          local_e0 = 0;
          local_e8 = local_a8;
          local_e4 = fStack_a4;
          Vector3::Normalize((Vector3 *)&local_e8);
          bVar8 = false;
          if (local_e4 < param_1) goto LAB_003bae00;
          bVar6 = false;
        }
      }
      piVar9 = *(int **)in_x0;
      iVar11 = *piVar9;
      iVar12 = 0;
      if (iVar11 != 0) {
        iVar12 = iVar3 / iVar11;
      }
      iVar12 = iVar3 - iVar12 * iVar11;
    } while (iVar14 < iVar11);
  }
  puVar7 = (undefined8 *)MeshBuilder::GenerateMesh((MeshBuilder *)(in_x0 + 0x20));
  *in_x8 = *puVar7;
  lVar10 = puVar7[1];
  in_x8[1] = lVar10;
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GroundMeshGenerator::GenerateSurfaceMeshWithRoundHat(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:180971-181236 (impl)
// address: 0x00223cb1
void Caver::GroundMeshGenerator::GenerateSurfaceMeshWithRoundHat
               (float param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  MeshBuilder *this;
  float *pfVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  GroundMeshGenerator *in_x0;
  ulong uVar7;
  undefined8 *puVar8;
  bool bVar9;
  undefined8 *in_x8;
  int *piVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined8 local_190;
  float local_178;
  float fStack_174;
  undefined8 local_170;
  float local_168;
  undefined8 local_160;
  float local_158;
  undefined4 uStack_154;
  float local_150;
  undefined8 local_148;
  float local_140;
  float local_138 [4];
  float local_128 [4];
  float local_118;
  float fStack_114;
  float local_110;
  float local_108;
  float local_104;
  undefined4 local_100;
  undefined8 local_f8;
  float local_f0;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  *(float *)(in_x0 + 0x78) = param_2;
  *(float *)(in_x0 + 0x7c) = param_3;
  *(float *)(in_x0 + 0x80) = param_4;
  InitializeMeshBuilder(in_x0,true);
  piVar10 = *(int **)in_x0;
  iVar12 = *piVar10;
  if (0 < iVar12) {
    iVar17 = 0;
    bVar6 = false;
    iVar13 = 0;
    this = (MeshBuilder *)(in_x0 + 0x20);
    fVar23 = 0.0;
    bVar9 = true;
    uVar24 = NEON_fmov(0x40400000,4);
    do {
      if (iVar13 < 1) {
        iVar14 = iVar12 + -1;
        if (*(char *)((long)piVar10 + 0x21) == '\0') {
          iVar14 = -1;
        }
      }
      else {
        iVar14 = iVar13 + -1;
      }
      iVar2 = iVar13 + 1;
      iVar4 = iVar2;
      if (iVar12 <= iVar2) {
        iVar4 = *(byte *)((long)piVar10 + 0x21) - 1;
      }
      lVar11 = *(long *)(piVar10 + 2);
      local_190 = *(undefined8 *)(lVar11 + (long)iVar14 * 8);
      local_b8 = *(undefined8 *)(lVar11 + (long)iVar13 * 8);
      pfVar1 = (float *)(lVar11 + (long)iVar4 * 8);
      fVar20 = (float)((ulong)local_190 >> 0x20);
      fVar21 = (float)local_b8;
      fVar18 = (float)local_190;
      fVar22 = (float)((ulong)local_b8 >> 0x20);
      local_c8 = fVar22 - fVar20;
      fVar25 = -(fVar21 - fVar18);
      local_d8 = pfVar1[1] - fVar22;
      fVar26 = -(*pfVar1 - fVar21);
      local_c0 = 0.0;
      local_d0 = 0.0;
      fStack_d4 = fVar26;
      fStack_c4 = fVar25;
      local_b0 = local_190;
      if (bVar9) {
        local_e0 = 0;
        local_e8 = local_c8;
        local_e4 = fVar25;
        Vector3::Normalize((Vector3 *)&local_e8);
        if (local_e4 < param_1) {
          local_f8 = CONCAT44(fStack_d4,local_d8);
          local_f0 = local_d0;
          Vector3::Normalize((Vector3 *)&local_f8);
          if (param_1 <= local_f8._4_4_) goto LAB_003bb4d0;
        }
        bVar9 = true;
      }
      else {
        iVar17 = iVar17 + 1;
        if (bVar6) {
LAB_003bb1bc:
          local_118 = local_c8 + local_d8;
          fStack_114 = fStack_c4 + fStack_d4;
          local_110 = local_c0 + local_d0;
          lVar15 = (long)iVar14;
          lVar16 = (long)iVar13;
          Vector3::Normalize((Vector3 *)&local_118);
          Vector3::Normalize((Vector3 *)&local_c8);
          Vector3::Normalize((Vector3 *)&local_d8);
          lVar11 = *(long *)(in_x0 + 8);
          local_150 = fVar26 - (fVar21 - fVar18);
          fVar19 = *(float *)(lVar11 + lVar16 * 4);
          local_128[1] = 0.0;
          local_158 = fVar19 - *(float *)(lVar11 + (long)iVar4 * 4);
          local_128[0] = -(*(float *)(lVar11 + lVar15 * 4) - fVar19);
          local_138[0] = -local_158;
          local_158 = local_128[0] - local_158;
          local_138[1] = 0.0;
          uStack_154 = 0;
          local_138[2] = fVar26;
          local_128[2] = fVar25;
          Vector3::Normalize((Vector3 *)&local_158);
          local_148 = CONCAT44(uStack_154,local_158);
          local_140 = local_150;
          Vector3::Normalize((Vector3 *)local_128);
          Vector3::Normalize((Vector3 *)local_138);
          fVar25 = (float)((ulong)uVar24 >> 0x20);
          if (!bVar6) {
            uVar7 = Polygon::VertexAtIndexIsConvexCCW(*(Polygon **)in_x0,iVar14);
            if ((uVar7 & 1) != 0) {
              local_160 = CONCAT44(fVar20 - fVar22,fVar18 - fVar21);
              Vector2::Normalize((Vector2 *)&local_160);
              fVar20 = (float)((ulong)local_160 >> 0x20) * fVar25 + fVar20;
              local_190 = CONCAT44(fVar20,(float)local_160 * (float)uVar24 + fVar18);
              local_b0 = local_190;
            }
            lVar11 = lVar15 * 4;
            InsertCapForRoundHat
                      (SUB81(in_x0,0),(Vector2 *)0x0,*(float *)(*(long *)(in_x0 + 0x10) + lVar11),
                       *(float *)(*(long *)(in_x0 + 8) + lVar11),(Vector3 *)&local_b0,
                       (Vector3 *)&local_c8,fVar23);
            InsertRoundHatVertices
                      ((Vector2 *)in_x0,*(float *)(*(long *)(in_x0 + 0x10) + lVar11),
                       *(float *)(*(long *)(in_x0 + 8) + lVar11),(Vector3 *)&local_b0,
                       (Vector3 *)&local_c8,fVar23);
          }
          if ((*(long **)(in_x0 + 0x18) != (long *)0x0) && (**(long **)(in_x0 + 0x18) != 0)) {
            pfVar1 = (float *)(*(long *)(*(long *)in_x0 + 8) + lVar16 * 8);
            pfVar3 = (float *)(*(long *)(*(long *)in_x0 + 8) + lVar15 * 8);
            fVar18 = *pfVar1 - *pfVar3;
            fVar26 = pfVar1[1] - pfVar3[1];
            fVar26 = fVar18 * fVar18 + fVar26 * fVar26;
            fVar18 = SQRT(fVar26);
            if (NAN(fVar18)) {
              fVar18 = sqrtf(fVar26);
            }
            fVar23 = fVar23 + fVar18;
          }
          local_170 = CONCAT44(fStack_d4,local_d8);
          local_168 = local_d0;
          Vector3::Normalize((Vector3 *)&local_170);
          if (param_1 <= local_170._4_4_) {
            InsertRoundHatVertices
                      ((Vector2 *)in_x0,*(float *)(*(long *)(in_x0 + 0x10) + lVar16 * 4),
                       *(float *)(*(long *)(in_x0 + 8) + lVar16 * 4),(Vector3 *)&local_b8,
                       (Vector3 *)&local_118,fVar23);
            bVar6 = true;
          }
          else {
            uVar7 = Polygon::VertexAtIndexIsConvexCCW(*(Polygon **)in_x0,iVar13);
            if ((uVar7 & 1) != 0) {
              local_178 = fVar21 - (float)local_190;
              fStack_174 = fVar22 - fVar20;
              Vector2::Normalize((Vector2 *)&local_178);
              local_b8 = CONCAT44(fStack_174 * fVar25 + fVar22,local_178 * (float)uVar24 + fVar21);
            }
            InsertRoundHatVertices
                      ((Vector2 *)in_x0,*(float *)(*(long *)(in_x0 + 0x10) + lVar16 * 4),
                       *(float *)(*(long *)(in_x0 + 8) + lVar16 * 4),(Vector3 *)&local_b8,
                       (Vector3 *)&local_c8,fVar23);
            bVar6 = false;
          }
          iVar12 = *(int *)(in_x0 + 0x30);
          iVar13 = iVar12 + -3;
          MeshBuilder::AddFace(this,iVar12 + -8,iVar12 + -4,iVar13);
          iVar14 = iVar12 + -7;
          MeshBuilder::AddFace(this,iVar14,iVar12 + -8,iVar13);
          iVar4 = iVar12 + -2;
          MeshBuilder::AddFace(this,iVar14,iVar13,iVar4);
          iVar13 = iVar12 + -6;
          MeshBuilder::AddFace(this,iVar13,iVar14,iVar4);
          MeshBuilder::AddFace(this,iVar13,iVar4,iVar12 + -1);
          MeshBuilder::AddFace(this,iVar12 + -5,iVar13,iVar12 + -1);
          if (!bVar6) {
            InsertCapForRoundHat
                      (SUB81(in_x0,0),(Vector2 *)0x1,
                       *(float *)(*(long *)(in_x0 + 0x10) + lVar16 * 4),
                       *(float *)(*(long *)(in_x0 + 8) + lVar16 * 4),(Vector3 *)&local_b8,
                       (Vector3 *)&local_c8,fVar23);
          }
LAB_003bb4d0:
          bVar9 = false;
        }
        else {
          local_100 = 0;
          local_108 = local_c8;
          local_104 = fVar25;
          Vector3::Normalize((Vector3 *)&local_108);
          bVar9 = false;
          if (param_1 <= local_104) goto LAB_003bb1bc;
          bVar6 = false;
        }
      }
      piVar10 = *(int **)in_x0;
      iVar12 = *piVar10;
      iVar13 = 0;
      if (iVar12 != 0) {
        iVar13 = iVar2 / iVar12;
      }
      iVar13 = iVar2 - iVar13 * iVar12;
    } while (iVar17 < iVar12);
  }
  puVar8 = (undefined8 *)MeshBuilder::GenerateMesh((MeshBuilder *)(in_x0 + 0x20));
  *in_x8 = *puVar8;
  lVar11 = puVar8[1];
  in_x8[1] = lVar11;
  if (lVar11 != 0) {
    *(long *)(lVar11 + 8) = *(long *)(lVar11 + 8) + 1;
  }
  if (*(long *)(lVar5 + 0x28) != local_a8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GroundMeshGenerator::GenerateFrontMesh()
// source: libswordigo_v1.4.12.so.c:181242-181442 (impl)
// address: 0x002241c9
void Caver::GroundMeshGenerator::GenerateFrontMesh(void)

{
  MeshBuilder *this;
  float *pfVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  GroundMeshGenerator *in_x0;
  ushort *puVar8;
  Vector3 *pVVar9;
  undefined8 *puVar10;
  undefined8 *in_x8;
  long lVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  ushort *puVar15;
  long lVar16;
  undefined8 local_180;
  float local_178;
  float fStack_174;
  float local_170;
  undefined8 local_168;
  float local_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  ulong uStack_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined8 local_120;
  float local_118;
  undefined4 uStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  ulong uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  float local_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 local_98;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float fStack_80;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  
  lVar5 = tpidr_el0;
  lVar11 = *(long *)(lVar5 + 0x28);
  InitializeMeshBuilder(in_x0,false);
  piVar13 = *(int **)in_x0;
  iVar4 = *piVar13;
  lVar14 = (long)iVar4 + -2;
  uVar2 = lVar14 * 6;
  if (CARRY8(lVar14 * 3,lVar14 * 3)) {
    uVar2 = 0xffffffffffffffff;
  }
  puVar8 = operator_new__(uVar2);
  TriangulatePolygon(*(Vector2 **)(piVar13 + 2),*piVar13,puVar8);
  if (2 < iVar4) {
    lVar16 = 0;
    this = (MeshBuilder *)(in_x0 + 0x20);
    puVar15 = puVar8 + 2;
    do {
      lVar3 = *(long *)(in_x0 + 8);
      lVar12 = *(long *)(*(long *)in_x0 + 8);
      local_88 = *(float *)(lVar3 + (ulong)puVar15[-2] * 4);
      pfVar1 = (float *)(lVar12 + (ulong)puVar15[-2] * 8);
      local_90 = *pfVar1;
      fStack_8c = pfVar1[1];
      pfVar1 = (float *)(lVar12 + (ulong)puVar15[-1] * 8);
      local_84 = *pfVar1;
      local_7c = *(float *)(lVar3 + (ulong)puVar15[-1] * 4);
      fStack_80 = pfVar1[1];
      pfVar1 = (float *)(lVar12 + (ulong)*puVar15 * 8);
      local_78 = *pfVar1;
      local_70 = *(float *)(lVar3 + (ulong)*puVar15 * 4);
      fStack_74 = pfVar1[1];
      fStack_174 = (local_7c - local_88) * (local_78 - local_84) -
                   (local_70 - local_7c) * (local_84 - local_90);
      local_178 = (local_70 - local_7c) * (fStack_80 - fStack_8c) -
                  (local_7c - local_88) * (fStack_74 - fStack_80);
      local_170 = (local_84 - local_90) * (fStack_74 - fStack_80) -
                  (fStack_80 - fStack_8c) * (local_78 - local_84);
      Vector3::Normalize((Vector3 *)&local_178);
      local_d8 = CONCAT44(fStack_8c,local_90);
      local_120 = CONCAT44(fStack_80,local_84);
      local_98 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      local_b8 = 0;
      uStack_b4 = 0;
      uStack_a0 = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      local_e0 = 0;
      uStack_f8 = 0;
      uStack_f4 = 0;
      local_100 = 0;
      uStack_fc = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      local_d0 = local_88;
      uStack_cc = 0;
      local_168 = CONCAT44(fStack_74,local_78);
      local_128 = 0;
      uStack_140 = 0;
      uStack_13c = 0;
      local_148 = 0;
      uStack_144 = 0;
      uStack_130 = 0;
      uStack_138 = 0;
      local_118 = local_7c;
      uStack_114 = 0;
      local_160 = local_70;
      uStack_15c = 0;
      local_c8 = local_178;
      fStack_c4 = fStack_174;
      local_110 = local_178;
      fStack_10c = fStack_174;
      local_c0 = local_170;
      uStack_bc = 0;
      local_108 = local_170;
      uStack_104 = 0;
      local_158 = local_178;
      fStack_154 = fStack_174;
      local_150 = local_170;
      uStack_14c = 0;
      pVVar9 = *(Vector3 **)(in_x0 + 0x18);
      if ((pVVar9 != (Vector3 *)0x0) && (*(long *)pVVar9 != 0)) {
        TextureMapping::TexCoordForPosition(pVVar9);
        uStack_b4 = (undefined4)local_180;
        uVar6 = uStack_b4;
        uStack_b0 = (undefined4)((ulong)local_180 >> 0x20);
        uVar7 = uStack_b0;
        uStack_ac = 0;
        uStack_a8 = 0;
        TextureMapping::TexCoordForPosition(*(Vector3 **)(in_x0 + 0x18));
        uStack_f4 = 0;
        uStack_f0 = uStack_f0 & 0xffffffff00000000;
        uStack_fc = uVar6;
        uStack_f8 = uVar7;
        TextureMapping::TexCoordForPosition(*(Vector3 **)(in_x0 + 0x18));
        uStack_138 = uStack_138 & 0xffffffff00000000;
        uStack_144 = uVar6;
        uStack_140 = uVar7;
      }
      uStack_13c = 0;
      MeshBuilder::AddVertex(this,(Vertex *)&local_d8);
      MeshBuilder::AddVertex(this,(Vertex *)&local_120);
      MeshBuilder::AddVertex(this,(Vertex *)&local_168);
      lVar16 = lVar16 + 1;
      puVar15 = puVar15 + 3;
    } while (lVar16 < (int)lVar14);
  }
  puVar10 = (undefined8 *)MeshBuilder::GenerateMesh((MeshBuilder *)(in_x0 + 0x20));
  *in_x8 = *puVar10;
  lVar14 = puVar10[1];
  in_x8[1] = lVar14;
  if (lVar14 != 0) {
    *(long *)(lVar14 + 8) = *(long *)(lVar14 + 8) + 1;
  }
  operator_delete__(puVar8);
  if (*(long *)(lVar5 + 0x28) != lVar11) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


