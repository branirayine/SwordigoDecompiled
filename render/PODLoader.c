// Caver::PODLoader::ReadModelFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:460671-460723 (impl)
void __thiscall Caver::PODLoader::ReadModelFromFile(PODLoader *this,string *param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  CPVRTModelPOD *pCVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  CPVRTModelPOD *local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pCVar4 = operator_new(0x88);
  CPVRTModelPOD::CPVRTModelPOD(pCVar4);
  local_48 = pCVar4;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pCVar4);
  boost::detail::sp_enable_shared_from_this(&local_48,pCVar4,pCVar4);
  pCVar4 = *(CPVRTModelPOD **)this;
  plVar1 = *(long **)(this + 8);
  *(CPVRTModelPOD **)this = local_48;
  *(long **)(this + 8) = local_40;
  local_48 = pCVar4;
  local_40 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar7 = plVar1[1], plVar1[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar7 = plVar1[2];
    plVar1[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pCVar4 = *(CPVRTModelPOD **)this;
  pcVar5 = (char *)NewByteBufferFromAndroidAsset(param_1,(uint *)&local_48);
  if ((pcVar5 == (char *)0x0) ||
     (iVar3 = CPVRTModelPOD::ReadFromMemory
                        (pCVar4,pcVar5,(ulong)local_48 & 0xffffffff,(char *)0x0,0,(char *)0x0,0),
     iVar3 != 0)) {
    uVar6 = 0;
  }
  else {
    operator_delete__(pcVar5);
    uVar6 = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar6);
}


// Caver::PODLoader::CreateModel()
// source: libswordigo_v1.4.12.so.c:460729-460919 (impl)
// address: 0x002dd445
void Caver::PODLoader::CreateModel(void)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *in_x0;
  Model *pMVar4;
  long *in_x8;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  Mesh *local_130;
  long *local_128;
  float local_120;
  undefined8 local_11c;
  undefined8 uStack_114;
  float local_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined4 local_e4;
  undefined8 local_e0;
  long *plStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pMVar4 = operator_new(0x30);
  *in_x8 = (long)pMVar4;
  *(undefined8 *)(pMVar4 + 0x20) = 0;
  *(undefined8 *)(pMVar4 + 0x28) = 0;
  *(undefined8 *)(pMVar4 + 0x10) = 0;
  *(undefined8 *)(pMVar4 + 0x18) = 0;
  *(undefined1 **)pMVar4 = &DAT_007fd2f8;
  *(undefined8 *)(pMVar4 + 8) = 0;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),pMVar4);
  boost::detail::sp_enable_shared_from_this();
  lVar6 = *in_x0;
  iVar8 = *(int *)(lVar6 + 0x48) + -1;
  if (-1 < iVar8) {
    puVar10 = (undefined8 *)(*(long *)(lVar6 + 0x50) + (long)iVar8 * 0x60 + 8);
    do {
      iVar3 = strncmp((char *)*puVar10,"Bone",4);
      if (iVar3 == 0) {
                    // try { // try from 0054e15c to 0064e167 has its CatchHandler @ 0054dbd8
        lVar6 = *in_x8;
                    // catch() { ... } // from try @ 0054df34 with catch @ 0054e164
                    // catch() { ... } // from try @ 0054e17c with catch @ 0054e168
        CreateSkeleton();
        plVar2 = plStack_98;
        if (plStack_98 != (long *)0x0) {
                    // try { // try from 0054e178 to 0064e17b has its CatchHandler @ 0054e18c
                    // try { // try from 0054e17c to 0064e19f has its CatchHandler @ 0054e168
          plStack_98[1] = plStack_98[1] + 1;
        }
        plVar7 = *(long **)(lVar6 + 0x28);
        *(undefined8 *)(lVar6 + 0x20) = local_a0;
        *(long **)(lVar6 + 0x28) = plStack_98;
                    // catch() { ... } // from try @ 0054e178 with catch @ 0054e18c
        if ((plVar7 != (long *)0x0) && (lVar6 = plVar7[1], plVar7[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
                    // try { // try from 0054e1a0 to 0064e27b has its CatchHandler @ 0054e1a0
                    // catch() { ... } // from try @ 0054e1a0 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e280 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e368 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e54c with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e584 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e6dc with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e858 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e8c0 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e928 with catch @ 0054e1a0
                    // catch() { ... } // from try @ 0054e9b4 with catch @ 0054e1a0
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar6 = plVar7[2];
          plVar7[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
        if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0))
        {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          lVar6 = plVar2[2];
          plVar2[2] = lVar6 + -1;
          if (lVar6 + -1 == 0) {
            (**(code **)(*plVar2 + 0x18))(plVar2);
          }
        }
        lVar6 = *in_x0;
        iVar8 = *(int *)(lVar6 + 0x4c);
        goto joined_r0x0054e218;
      }
      iVar8 = iVar8 + -1;
      puVar10 = puVar10 + -0xc;
    } while (-1 < iVar8);
  }
  iVar8 = *(int *)(lVar6 + 0x4c);
joined_r0x0054e218:
  if (iVar8 != 0) {
    lVar9 = 0;
    uVar5 = 0;
    do {
      lVar6 = *(long *)(lVar6 + 0x50);
      CreateMesh((int)in_x0);
      CPVRTModelPOD::GetWorldMatrix
                ((CPVRTModelPOD *)*in_x0,(PVRTMATRIXf *)&local_a0,(SPODNode *)(lVar6 + lVar9));
      local_120 = *(float *)((long)in_x0 + 0xac);
      uStack_114 = 0;
      local_11c = 0;
      uStack_100 = 0;
      local_108 = 0;
      uStack_ec = 0;
      local_f4 = 0;
      local_e4 = 0x3f800000;
      local_10c = local_120;
      local_f8 = local_120;
                    // try { // try from 0054e27c to 0064e27f has its CatchHandler @ 0054e92c
      C_Matrix4Mul(&local_120,(float *)&local_a0,(float *)&local_e0);
                    // try { // try from 0054e280 to 0064e35b has its CatchHandler @ 0054e1a0
      plStack_98 = plStack_d8;
      local_a0 = local_e0;
      uStack_88 = uStack_c8;
      uStack_90 = uStack_d0;
      uStack_78 = uStack_b8;
      local_80 = local_c0;
      uStack_68 = uStack_a8;
      uStack_70 = uStack_b0;
      Mesh::TransformVertices(local_130,(Matrix4 *)&local_a0);
      Mesh::NormalizeNormals(local_130);
      lVar6 = *in_x8;
      puVar10 = *(undefined8 **)(lVar6 + 0x10);
      if (puVar10 == *(undefined8 **)(lVar6 + 0x18)) {
        std::vector<>::_M_insert_aux((vector<> *)(lVar6 + 8),puVar10,&local_130);
        plVar2 = local_128;
      }
      else {
        *puVar10 = local_130;
        puVar10[1] = local_128;
        if (local_128 != (long *)0x0) {
          local_128[1] = local_128[1] + 1;
        }
        *(undefined8 **)(lVar6 + 0x10) = puVar10 + 2;
        plVar2 = local_128;
      }
      local_128 = plVar2;
      if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar6 = plVar2[2];
        plVar2[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar6 = *in_x0;
      uVar5 = uVar5 + 1;
      lVar9 = lVar9 + 0x60;
    } while (uVar5 < *(uint *)(lVar6 + 0x4c));
  }
                    // try { // try from 0054e35c to 0064e367 has its CatchHandler @ 0054e8dc
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0054e368 to 0064e3b7 has its CatchHandler @ 0054e1a0
  return;
}



// Caver::PODLoader::HasSkeleton()



// Caver::PODLoader::CreateMesh(int)
// source: libswordigo_v1.4.12.so.c:461437-461917 (impl)
// address: 0x002ddb51
void Caver::PODLoader::CreateMesh(int param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  int iVar6;
  long *plVar7;
  Mesh *pMVar8;
  string *psVar9;
  Vector2 *pVVar10;
  void *pvVar11;
  undefined4 *puVar12;
  int in_w1;
  int iVar13;
  string *extraout_x1;
  undefined4 uVar14;
  long *in_x8;
  long lVar15;
  long *plVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  long lVar20;
  byte *pbVar21;
  ushort *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long *plVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  SPODMesh *pSVar31;
  int iVar32;
  uint *puVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  int local_e0;
  undefined4 uStack_dc;
  Mesh *local_d8 [2];
  long local_c8 [5];
  long local_a0 [8];
  
  plVar7 = (long *)(ulong)(uint)param_1;
  lVar5 = tpidr_el0;
  local_a0[7] = *(long *)(lVar5 + 0x28);
  pMVar8 = operator_new(0x160);
  Mesh::Mesh(pMVar8);
  *in_x8 = (long)pMVar8;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),pMVar8);
  boost::detail::sp_enable_shared_from_this();
  lVar15 = *plVar7;
  puVar23 = (undefined8 *)*in_x8;
  lVar34 = *(long *)(lVar15 + 0x40);
  piVar18 = (int *)(*(long *)(lVar15 + 0x50) + (long)in_w1 * 0x60);
  lVar35 = (long)*piVar18;
  pSVar31 = (SPODMesh *)(lVar34 + lVar35 * 0x158);
  *puVar23 = *(undefined8 *)pSVar31;
  lVar15 = *(long *)(lVar15 + 0x70) + (long)piVar18[4] * 0xb0;
  uVar14 = *(undefined4 *)(lVar15 + 0x3c);
  puVar23[0x14] = *(undefined8 *)(lVar15 + 0x34);
  *(undefined4 *)(puVar23 + 0x15) = uVar14;
  *(undefined4 *)((long)puVar23 + 0xac) = 0x3f800000;
  lVar19 = *in_x8;
  uVar14 = *(undefined4 *)(lVar15 + 0x48);
  *(undefined8 *)(lVar19 + 0xb0) = *(undefined8 *)(lVar15 + 0x40);
  *(undefined4 *)(lVar19 + 0xb8) = uVar14;
  *(undefined4 *)(lVar19 + 0xbc) = 0x3f800000;
  lVar19 = *in_x8;
  uVar14 = *(undefined4 *)(lVar15 + 0x54);
  *(undefined8 *)(lVar19 + 0xc0) = *(undefined8 *)(lVar15 + 0x4c);
  *(undefined4 *)(lVar19 + 200) = uVar14;
  *(undefined4 *)(lVar19 + 0xcc) = 0x3f800000;
  *(undefined4 *)(*in_x8 + 0xd0) = *(undefined4 *)(lVar15 + 0x58);
  if (-1 < *(int *)(lVar15 + 8)) {
    FUN_00666bb8(local_a0,*(undefined8 *)
                           (*(long *)(*plVar7 + 0x60) + (long)*(int *)(lVar15 + 8) * 8),local_d8);
    StringByRemovingPathExtension((Caver *)local_a0,extraout_x1);
    FUN_0066a6a8(*in_x8 + 0xe0,local_d8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054ee7c with catch @ 0054efec
    if (local_d8[0] + -0x18 == (Mesh *)&DAT_007fd2e0) {
LAB_0054effc:
      cVar1 = (char)plVar7[0x16];
    }
    else {
                    // try { // try from 0054f750 to 0064f777 has its CatchHandler @ 0054f780
      pMVar8 = local_d8[0] + -8;
      do {
        iVar6 = *(int *)pMVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pMVar8,0x10);
        if (bVar2) {
          *(int *)pMVar8 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (0 < iVar6) goto LAB_0054effc;
      operator_delete(local_d8[0] + -0x18);
      cVar1 = (char)plVar7[0x16];
    }
    if (cVar1 != '\0') {
      psVar9 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 0054f010 to 0064f037 has its CatchHandler @ 0054f040
      TextureLibrary::TextureForName(psVar9,(bool)((char)*in_x8 + -0x20));
      lVar15 = *in_x8;
      if (local_d8[0] != (Mesh *)0x0) {
        *(int *)(local_d8[0] + 8) = *(int *)(local_d8[0] + 8) + 1;
      }
      plVar16 = *(long **)(lVar15 + 0xd8);
                    // try { // try from 0054f038 to 0064f043 has its CatchHandler @ 0054ed2c
      *(Mesh **)(lVar15 + 0xd8) = local_d8[0];
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f010 with catch @ 0054f040
                    // try { // try from 0054f044 to 0064f087 has its CatchHandler @ 0054f044
                    // catch() { ... } // from try @ 0054f044 with catch @ 0054f044
                    // catch() { ... } // from try @ 0054f08c with catch @ 0054f044
                    // catch() { ... } // from try @ 0054f264 with catch @ 0054f044
                    // catch() { ... } // from try @ 0054f388 with catch @ 0054f044
                    // catch() { ... } // from try @ 0054f400 with catch @ 0054f044
      if ((plVar16 != (long *)0x0) &&
         (iVar6 = (int)plVar16[1] + -1, *(int *)(plVar16 + 1) = iVar6, iVar6 == 0)) {
        (**(code **)(*plVar16 + 8))(plVar16);
                    // try { // try from 0054f088 to 0064f08b has its CatchHandler @ 0054f38c
      }
      if ((local_d8[0] != (Mesh *)0x0) &&
         (iVar6 = *(int *)(local_d8[0] + 8), *(int *)(local_d8[0] + 8) = iVar6 + -1, iVar6 + -1 == 0
         )) {
        (**(code **)(*(long *)local_d8[0] + 8))();
      }
    }
                    // try { // try from 0054f08c to 0064f0bb has its CatchHandler @ 0054f044
    if ((undefined8 *)(local_a0[0] + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 0054f778 to 0064f783 has its CatchHandler @ 0054f57c
      piVar18 = (int *)(local_a0[0] + -8);
      do {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f750 with catch @ 0054f780
        iVar6 = *piVar18;
                    // try { // try from 0054f784 to 0064f817 has its CatchHandler @ 0054f784
                    // catch() { ... } // from try @ 0054f784 with catch @ 0054f784
                    // catch() { ... } // from try @ 0054f81c with catch @ 0054f784
                    // catch() { ... } // from try @ 0054f918 with catch @ 0054f784
                    // catch() { ... } // from try @ 0054f9d4 with catch @ 0054f784
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar18,0x10);
        if (bVar2) {
          *piVar18 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        operator_delete((undefined8 *)(local_a0[0] + -0x18));
      }
    }
  }
  plVar16 = (long *)(lVar34 + lVar35 * 0x158 + 0x20);
  if (*plVar16 == 0) {
    lVar15 = *in_x8;
    *(undefined8 *)(lVar15 + 8) = 0;
    *(undefined8 *)(lVar15 + 0x10) = 0;
    *(undefined8 *)(lVar15 + 0x18) = 0;
  }
  else {
    iVar6 = PVRTModelPODCountIndices(pSVar31);
                    // try { // try from 0054f0bc to 0064f0c7 has its CatchHandler @ 0054f3a4
    piVar18 = (int *)(lVar34 + lVar35 * 0x158 + 0x18);
    Mesh::AllocIndexBuffer((Mesh *)*in_x8,*piVar18 * iVar6);
    memcpy(*(void **)(*in_x8 + 0x120),(void *)*plVar16,(ulong)(uint)(*piVar18 * iVar6));
    uVar3 = *(int *)(lVar34 + lVar35 * 0x158 + 0x10) - 1;
    if (uVar3 < 0xd) {
                    // try { // try from 0054f108 to 0064f12f has its CatchHandler @ 0054f33c
      uVar14 = *(undefined4 *)(&DAT_00695430 + (long)(int)uVar3 * 4);
    }
    else {
      uVar14 = 0;
    }
    lVar15 = *in_x8;
    *(undefined4 *)(lVar15 + 8) = uVar14;
    *(undefined8 *)(lVar15 + 0xc) = *(undefined8 *)(lVar34 + lVar35 * 0x158 + 0x14);
    *(undefined8 *)(lVar15 + 0x18) = *(undefined8 *)(lVar15 + 0x120);
  }
  puVar33 = (uint *)(lVar34 + lVar35 * 0x158 + 0x30);
                    // try { // try from 0054f150 to 0064f177 has its CatchHandler @ 0054f3a4
  if (*puVar33 != 0) {
    uVar36 = 0;
    do {
      uVar14 = *(undefined4 *)(*(long *)(lVar34 + lVar35 * 0x158 + 0x28) + uVar36 * 4);
      lVar15 = *in_x8;
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,uVar14);
      puVar12 = *(undefined4 **)(lVar15 + 0x130);
                    // try { // try from 0054f17c to 0064f187 has its CatchHandler @ 0054f3a0
      if (puVar12 == *(undefined4 **)(lVar15 + 0x138)) {
        std::vector<>::_M_insert_aux((vector<> *)(lVar15 + 0x128),puVar12,local_a0);
      }
      else {
        *puVar12 = uVar14;
        *(undefined4 **)(lVar15 + 0x130) = puVar12 + 1;
      }
      uVar36 = uVar36 + 1;
    } while (uVar36 < *puVar33);
  }
  pMVar8 = (Mesh *)*in_x8;
  lVar15 = lVar34 + lVar35 * 0x158;
  local_a0[0] = lVar15 + 0x38;
  local_a0[1] = lVar15 + 0x50;
  local_d8[0] = pMVar8 + 0x20;
  local_d8[1] = pMVar8 + 0x38;
                    // try { // try from 0054f1c8 to 0064f1ef has its CatchHandler @ 0054f2ec
  Mesh::SetNumTexCoordSets(pMVar8,*(int *)(lVar15 + 8));
  lVar15 = *in_x8;
  iVar6 = *(int *)(lVar15 + 0x140);
  lVar19 = (long)iVar6;
  if (iVar6 < 1) {
    uVar36 = 2;
                    // try { // try from 0054f210 to 0064f237 has its CatchHandler @ 0054f3a0
  }
  else {
    lVar20 = *(long *)(lVar34 + lVar35 * 0x158 + 0x98);
    local_a0[2] = lVar20;
    local_c8[0] = *(long *)(lVar15 + 0x50);
    if (iVar6 == 1) {
      uVar36 = 3;
    }
    else {
      lVar37 = lVar19;
      if (lVar19 < 3) {
        lVar37 = 2;
      }
      uVar25 = lVar37 - 1;
      if (uVar25 < 4) {
        uVar24 = 1;
        uVar36 = 3;
      }
      else {
        lVar38 = 2;
        lVar37 = 1;
        uVar26 = uVar25 & 0xfffffffffffffffc;
                    // try { // try from 0054f250 to 0064f263 has its CatchHandler @ 0054f3b4
        uVar36 = uVar25 | 3;
        uVar24 = uVar26 | 1;
                    // try { // try from 0054f264 to 0064f30f has its CatchHandler @ 0054f044
        plVar16 = local_a0 + 5;
        plVar27 = local_c8 + 3;
        uVar28 = uVar26;
        do {
          lVar29 = lVar37 * 0x18;
          lVar30 = lVar38 * 0x18;
          plVar16[-1] = lVar20 + lVar30;
          plVar16[-2] = lVar20 + lVar29;
          plVar16[1] = lVar20 + lVar30 + 0x30;
          *plVar16 = lVar20 + lVar29 + 0x30;
          lVar37 = lVar37 + 4;
          lVar38 = lVar38 + 4;
          uVar28 = uVar28 - 4;
          plVar27[-1] = local_c8[0] + lVar30;
          plVar27[-2] = local_c8[0] + lVar29;
          plVar27[1] = local_c8[0] + lVar30 + 0x30;
          *plVar27 = local_c8[0] + lVar29 + 0x30;
          plVar16 = plVar16 + 4;
          plVar27 = plVar27 + 4;
        } while (uVar28 != 0);
        if (uVar25 == uVar26) goto LAB_0054f30c;
      }
      lVar20 = lVar20 + uVar24 * 0x18;
      pMVar8 = (Mesh *)(local_c8[0] + uVar24 * 0x18);
      uVar25 = uVar36;
      do {
                    // catch() { ... } // from try @ 0054f1c8 with catch @ 0054f2ec
        uVar24 = uVar24 + 1;
        uVar36 = uVar25 + 1;
        local_a0[uVar25] = lVar20;
        local_d8[uVar25] = pMVar8;
        lVar20 = lVar20 + 0x18;
        pMVar8 = pMVar8 + 0x18;
        uVar25 = uVar36;
      } while ((long)uVar24 < lVar19);
    }
  }
LAB_0054f30c:
                    // try { // try from 0054f310 to 0064f387 has its CatchHandler @ 0054f408
  uVar25 = -(uVar36 >> 0x1f & 1) & 0xfffffff800000000 | (uVar36 & 0xffffffff) << 3;
  lVar19 = lVar34 + lVar35 * 0x158;
  *(long *)((long)local_d8 + uVar25) = lVar15 + 0x58;
  *(long *)((long)local_a0 + uVar25) = lVar19 + 0xa0;
                    // catch() { ... } // from try @ 0054f108 with catch @ 0054f33c
  iVar32 = (int)uVar36;
  *(long *)((long)local_d8 + uVar25 + 8) = lVar15 + 0x70;
  iVar6 = iVar32 + 3;
  *(long *)((long)local_c8 + uVar25) = lVar15 + 0x88;
  *(long *)((long)local_a0 + uVar25 + 8) = lVar19 + 0xb8;
  *(long *)((long)local_a0 + uVar25 + 0x10) = lVar19 + 0xd0;
  if (-3 < iVar32) {
    lVar15 = 0;
    do {
      piVar18 = (int *)local_a0[lVar15];
      iVar13 = piVar18[1];
      if (iVar13 == 0) {
        pMVar8 = local_d8[lVar15];
        *(undefined8 *)pMVar8 = 0;
        *(undefined8 *)(pMVar8 + 8) = 0;
                    // catch() { ... } // from try @ 0054f17c with catch @ 0054f3a0
                    // catch() { ... } // from try @ 0054f210 with catch @ 0054f3a0
        *(undefined8 *)(pMVar8 + 0x10) = 0;
                    // catch() { ... } // from try @ 0054f0bc with catch @ 0054f3a4
                    // catch() { ... } // from try @ 0054f150 with catch @ 0054f3a4
      }
      else {
                    // try { // try from 0054f388 to 0064f3d7 has its CatchHandler @ 0054f044
                    // catch() { ... } // from try @ 0054f088 with catch @ 0054f38c
        if (*piVar18 - 1U < 0xd) {
          uVar14 = *(undefined4 *)(&DAT_00695430 + (long)(int)(*piVar18 - 1U) * 4);
        }
        else {
          uVar14 = 0;
        }
        pMVar8 = local_d8[lVar15];
        *(undefined4 *)pMVar8 = uVar14;
        *(int *)(pMVar8 + 4) = iVar13;
                    // catch() { ... } // from try @ 0054f250 with catch @ 0054f3b4
        *(int *)(pMVar8 + 8) = piVar18[2];
      }
      lVar15 = lVar15 + 1;
    } while (lVar15 < iVar6);
  }
  plVar16 = (long *)(lVar34 + lVar35 * 0x158 + 0xe8);
  if (*plVar16 == 0) {
    if (iVar32 < -2) {
      iVar13 = 0;
    }
    else {
      lVar15 = 0;
      iVar13 = 0;
      do {
        lVar19 = local_a0[lVar15];
        if (*(int *)(lVar19 + 4) != 0) {
          iVar13 = (4 - iVar13 % 4) + iVar13;
          *(long *)(local_d8[lVar15] + 0x10) = (long)iVar13;
          iVar13 = iVar13 + *(int *)(lVar19 + 8) * *(int *)pSVar31;
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar6);
    }
    Mesh::AllocVertexBuffer((Mesh *)*in_x8,iVar13);
    if (-3 < iVar32) {
      lVar15 = 0;
      do {
        lVar19 = local_a0[lVar15];
        if (*(int *)(lVar19 + 4) != 0) {
          pvVar11 = (void *)(*(long *)(*in_x8 + 0x110) + *(long *)(local_d8[lVar15] + 0x10));
          *(void **)(local_d8[lVar15] + 0x10) = pvVar11;
          memcpy(pvVar11,*(void **)(lVar19 + 0x10),
                 (ulong)(uint)(*(int *)(lVar19 + 8) * *(int *)pSVar31));
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar6);
    }
  }
  else {
                    // try { // try from 0054f3d8 to 0064f3ff has its CatchHandler @ 0054f408
    iVar13 = *(int *)(lVar34 + lVar35 * 0x158 + 0x40) * *(int *)pSVar31;
    Mesh::AllocVertexBuffer((Mesh *)*in_x8,iVar13);
                    // try { // try from 0054f400 to 0064f40b has its CatchHandler @ 0054f044
                    // catch() { ... } // from try @ 0054f310 with catch @ 0054f408
                    // catch() { ... } // from try @ 0054f3d8 with catch @ 0054f408
    memcpy(*(void **)(*in_x8 + 0x110),(void *)*plVar16,(long)iVar13);
    if (-3 < iVar32) {
      lVar15 = 0;
      do {
        if (*(int *)(local_a0[lVar15] + 4) != 0) {
          *(long *)(local_d8[lVar15] + 0x10) =
               *(long *)(*in_x8 + 0x110) + *(long *)(local_a0[lVar15] + 0x10);
        }
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar6);
    }
  }
  piVar18 = (int *)*in_x8;
  pVVar10 = *(Vector2 **)(piVar18 + 0x36);
  if ((((pVVar10 != (Vector2 *)0x0) && (*(long *)(pVVar10 + 0x70) != 0)) && (0 < piVar18[0x50])) &&
     (((piVar17 = *(int **)(piVar18 + 0x14), piVar17[1] == 2 && (*piVar17 == 0x1406)) &&
      (*piVar18 != 0)))) {
    puVar23 = *(undefined8 **)(piVar17 + 4);
                    // try { // try from 0054f57c to 0064f6af has its CatchHandler @ 0054f57c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f57c with catch @ 0054f57c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f6bc with catch @ 0054f57c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f778 with catch @ 0054f57c
    uVar36 = 1;
    while( true ) {
      Texture::ConvertSubtextureCoordinatesToParentTextureCoordinates(pVVar10);
      *puVar23 = CONCAT44(uStack_dc,local_e0);
      piVar18 = (int *)*in_x8;
      if ((ulong)(long)*piVar18 <= uVar36) break;
      pVVar10 = *(Vector2 **)(piVar18 + 0x36);
      uVar36 = uVar36 + 1;
      puVar23 = (undefined8 *)((long)puVar23 + (ulong)*(uint *)(*(long *)(piVar18 + 0x14) + 8));
    }
  }
  if (0 < piVar18[0x1d]) {
    uVar25 = (ulong)*(int *)(lVar34 + lVar35 * 0x158 + 0x108);
    uVar36 = uVar25 << 2;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar25;
    if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
      uVar36 = 0xffffffffffffffff;
    }
    pvVar11 = operator_new__(uVar36);
    iVar6 = **(int **)(lVar34 + lVar35 * 0x158 + 0xf8);
    if (0 < iVar6) {
      lVar15 = 0;
      do {
        local_e0 = *(int *)(*(long *)(lVar34 + lVar35 * 0x158 + 0xf0) + lVar15 * 4);
        puVar12 = (undefined4 *)std::map<>::operator[]((map<> *)(plVar7 + 5),&local_e0);
        *(undefined4 *)((long)pvVar11 + lVar15 * 4) = *puVar12;
        lVar15 = lVar15 + 1;
      } while (lVar15 < iVar6);
      piVar18 = (int *)*in_x8;
    }
    iVar6 = MeshData::valueSize((MeshData *)(piVar18 + 0x1c));
    piVar18 = (int *)*in_x8;
    if (iVar6 == 1) {
      iVar6 = *piVar18;
      if (0 < iVar6) {
        pbVar21 = *(byte **)(piVar18 + 0x20);
        do {
          iVar6 = iVar6 + -1;
          *pbVar21 = (byte)*(undefined4 *)((long)pvVar11 + (ulong)*pbVar21 * 4);
          pbVar21 = pbVar21 + (uint)piVar18[0x1e];
        } while (iVar6 != 0);
      }
    }
    else {
      iVar6 = MeshData::valueSize((MeshData *)(piVar18 + 0x1c));
      piVar18 = (int *)*in_x8;
      if (iVar6 == 2) {
        iVar6 = *piVar18;
        if (0 < iVar6) {
                    // try { // try from 0054f6b0 to 0064f6bb has its CatchHandler @ 0054f72c
          puVar22 = *(ushort **)(piVar18 + 0x20);
          do {
            iVar6 = iVar6 + -1;
                    // try { // try from 0054f6bc to 0064f74f has its CatchHandler @ 0054f57c
            *puVar22 = (ushort)*(undefined4 *)((long)pvVar11 + (ulong)*puVar22 * 4);
            puVar22 = (ushort *)((long)puVar22 + (ulong)(uint)piVar18[0x1e]);
          } while (iVar6 != 0);
        }
      }
      else {
        iVar6 = MeshData::valueSize((MeshData *)(piVar18 + 0x1c));
        if (iVar6 == 4) {
          piVar18 = (int *)*in_x8;
          iVar6 = *piVar18;
          if (0 < iVar6) {
            piVar17 = *(int **)(piVar18 + 0x20);
            do {
              iVar6 = iVar6 + -1;
              *piVar17 = *(int *)((long)pvVar11 + (long)*piVar17 * 4);
              piVar17 = (int *)((long)piVar17 + (ulong)(uint)piVar18[0x1e]);
            } while (iVar6 != 0);
          }
        }
      }
    }
    operator_delete__(pvVar11);
  }
  if (*(long *)(lVar5 + 0x28) != local_a0[7]) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0054f6b0 with catch @ 0054f72c
  return;
}



// Caver::PODLoader::DestroyModel()



// Caver::PODLoader::DestroyModel()
// source: libswordigo_v1.4.12.so.c:461918-461923 (impl)
// address: 0x002de0ed
void __thiscall Caver::PODLoader::DestroyModel(PODLoader *this)

{
  CPVRTModelPOD::Destroy(*(CPVRTModelPOD **)this);
  return;
}


