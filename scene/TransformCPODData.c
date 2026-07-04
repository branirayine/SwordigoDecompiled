// TransformCPODData(CPODData&, CPODData&, int, PVRTMATRIXf*, float*, float*, int, bool)
// source: libswordigo_v1.4.12.so.c:617347-619303 (impl)
void TransformCPODData(CPODData *param_1,CPODData *param_2,int param_3,PVRTMATRIXf *param_4,
                      float *param_5,float *param_6,int param_7,bool param_8)

{
  PVRTMATRIXf *pPVar1;
  float fVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  float fVar7;
  double dVar6;
  float fVar8;
  double __x;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  undefined8 local_80;
  ulong uStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(int *)(param_1 + 4) == 0) goto LAB_00610504;
  PVRTVertexRead(&local_90,
                 *(long *)(param_1 + 0x10) + (ulong)(uint)(*(int *)(param_1 + 8) * param_3),
                 *(undefined4 *)param_1);
  local_80 = 0;
  uStack_78 = 0;
  if (param_7 == 0) {
    fVar7 = (float)((ulong)*(undefined8 *)param_4 >> 0x20) * local_90 +
            (float)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20) * fStack_8c +
            (float)((ulong)*(undefined8 *)(param_4 + 0x20) >> 0x20) * local_88 +
            (float)((ulong)*(undefined8 *)(param_4 + 0x30) >> 0x20) * local_84;
    local_80 = CONCAT44(fVar7,(float)*(undefined8 *)param_4 * local_90 +
                              (float)*(undefined8 *)(param_4 + 0x10) * fStack_8c +
                              (float)*(undefined8 *)(param_4 + 0x20) * local_88 +
                              (float)*(undefined8 *)(param_4 + 0x30) * local_84);
    fVar8 = (float)*(undefined8 *)(param_4 + 8) * local_90 +
            (float)*(undefined8 *)(param_4 + 0x18) * fStack_8c +
            (float)*(undefined8 *)(param_4 + 0x28) * local_88 +
            (float)*(undefined8 *)(param_4 + 0x38) * local_84;
    uStack_78 = CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 8) >> 0x20) * local_90 +
                         (float)((ulong)*(undefined8 *)(param_4 + 0x18) >> 0x20) * fStack_8c +
                         (float)((ulong)*(undefined8 *)(param_4 + 0x28) >> 0x20) * local_88 +
                         (float)((ulong)*(undefined8 *)(param_4 + 0x38) >> 0x20) * local_84,fVar8);
    uVar4 = (ulong)(uint)fVar8;
joined_r0x0061047c:
                    // try { // try from 0061047c to 00710487 has its CatchHandler @ 006112cc
    fVar8 = (float)uVar4;
  }
  else {
    if (0 < param_7) {
      fVar8 = *(float *)((ulong)&local_90 | 4);
      uVar5 = (ulong)(uint)param_7;
      local_80 = 0;
      uStack_78 = 0;
      do {
        uVar5 = uVar5 - 1;
        pPVar1 = param_4 + (long)(int)*param_5 * 0x40;
        fVar2 = *param_6;
        param_6 = param_6 + 1;
        fVar7 = (float)((ulong)local_80 >> 0x20) +
                ((float)((ulong)*(undefined8 *)pPVar1 >> 0x20) * local_90 +
                 (float)((ulong)*(undefined8 *)(pPVar1 + 0x10) >> 0x20) * fVar8 +
                 (float)((ulong)*(undefined8 *)(pPVar1 + 0x20) >> 0x20) * local_88 +
                (float)((ulong)*(undefined8 *)(pPVar1 + 0x30) >> 0x20) * local_84) * fVar2;
        local_80 = CONCAT44(fVar7,(float)local_80 +
                                  ((float)*(undefined8 *)pPVar1 * local_90 +
                                   (float)*(undefined8 *)(pPVar1 + 0x10) * fVar8 +
                                   (float)*(undefined8 *)(pPVar1 + 0x20) * local_88 +
                                  (float)*(undefined8 *)(pPVar1 + 0x30) * local_84) * fVar2);
        uStack_78 = CONCAT44((local_90 * (float)((ulong)*(undefined8 *)(pPVar1 + 8) >> 0x20) +
                              fVar8 * (float)((ulong)*(undefined8 *)(pPVar1 + 0x18) >> 0x20) +
                              local_88 * (float)((ulong)*(undefined8 *)(pPVar1 + 0x28) >> 0x20) +
                             local_84 * (float)((ulong)*(undefined8 *)(pPVar1 + 0x38) >> 0x20)) *
                             fVar2 + (float)(uStack_78 >> 0x20),
                             (local_90 * (float)*(undefined8 *)(pPVar1 + 8) +
                              fVar8 * (float)*(undefined8 *)(pPVar1 + 0x18) +
                              local_88 * (float)*(undefined8 *)(pPVar1 + 0x28) +
                             local_84 * (float)*(undefined8 *)(pPVar1 + 0x38)) * fVar2 +
                             (float)uStack_78);
        param_5 = param_5 + 1;
        uVar4 = uStack_78;
      } while (uVar5 != 0);
      goto joined_r0x0061047c;
    }
    fVar8 = 0.0;
                    // try { // try from 00610488 to 0071048f has its CatchHandler @ 00611148
    fVar7 = 0.0;
  }
                    // try { // try from 00610490 to 0071053b has its CatchHandler @ 006112cc
  if (param_8) {
    __x = (double)((float)local_80 * (float)local_80 + fVar7 * fVar7 + fVar8 * fVar8);
    dVar6 = SQRT(__x);
    if (NAN(dVar6)) {
      dVar6 = sqrt(__x);
    }
    fVar7 = (float)(1.0 / dVar6);
    local_80 = CONCAT44((float)((ulong)local_80 >> 0x20) * fVar7,(float)local_80 * fVar7);
    uStack_78 = CONCAT44(uStack_78._4_4_,(float)uStack_78 * fVar7);
  }
  PVRTVertexWrite(*(long *)(param_2 + 0x10) + (ulong)(uint)(*(int *)(param_2 + 8) * param_3),
                  *(undefined4 *)param_2,*(undefined4 *)(param_1 + 4),&local_80);
LAB_00610504:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Type propagation algorithm not settling

void FUN_00610538(uint *param_1,long *param_2)

{
  long *plVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  ulong uVar24;
  ulong uVar25;
  void *pvVar26;
  undefined8 uVar27;
  long lVar28;
  uint *puVar29;
  undefined8 *puVar30;
  uint *puVar31;
  uint *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  SPODMesh *pSVar36;
  long lVar37;
  long lVar38;
  uint *puVar39;
  undefined8 *puVar40;
  uint uVar41;
  uint *puVar42;
  uint *puVar43;
  uint uVar44;
  uint local_9c;
  uint uStack_98;
  uint local_6c;
  long local_68;
  
                    // try { // try from 00610550 to 0071055b has its CatchHandler @ 006110ec
  lVar8 = tpidr_el0;
                    // try { // try from 0061055c to 00710567 has its CatchHandler @ 0061109c
  local_68 = *(long *)(lVar8 + 0x28);
  uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
  if ((uVar24 & 1) == 0) {
LAB_00612808:
    bVar23 = false;
LAB_0061280c:
                    // try { // try from 0061280c to 00712833 has its CatchHandler @ 00612868
    if (*(long *)(lVar8 + 0x28) == local_68) {
      return;
    }
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar23);
  }
                    // try { // try from 00610588 to 007105af has its CatchHandler @ 006110ec
  uVar44 = 0;
  uVar7 = 0;
  local_9c = 0;
  uStack_98 = 0;
  uVar10 = 0;
  uVar12 = 0;
LAB_006105b4:
  uVar9 = local_6c;
  uVar41 = local_6c >> 0x10;
  uVar6 = local_6c >> 8;
  uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
  if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // try { // try from 006105e8 to 007105ef has its CatchHandler @ 00611010
  uVar41 = uVar9 & 0xff000000 | (uVar41 & 0xff) << 0x10 | (uVar6 & 0xff) << 8 | uVar9 & 0xff;
                    // try { // try from 006105f8 to 007105ff has its CatchHandler @ 00610fac
  switch(uVar41) {
  case 2000:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    bVar23 = (uVar24 & 1) != 0;
    if (bVar23) {
      *param_1 = local_6c;
    }
                    // catch() { ... } // from try @ 00612514 with catch @ 006125d8
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    bVar5 = (uVar24 & 1) != 0;
    if (bVar5) {
                    // catch() { ... } // from try @ 006124c4 with catch @ 006125e0
                    // catch() { ... } // from try @ 0061247c with catch @ 006125e8
      param_1[1] = local_6c;
    }
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if (((uVar24 & 1) != 0) && (param_1[2] = local_6c, bVar23 && bVar5)) break;
    goto LAB_00612808;
  case 0x7d1:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    bVar23 = (uVar24 & 1) == 0;
    if (!bVar23) {
                    // try { // try from 00611b38 to 00711b4b has its CatchHandler @ 00611cf0
      param_1[3] = local_6c;
    }
                    // catch() { ... } // from try @ 0061242c with catch @ 006125f8
                    // try { // try from 00612600 to 0071275f has its CatchHandler @ 00612780
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // catch() { ... } // from try @ 006124f0 with catch @ 0061260c
    bVar5 = (uVar24 & 1) == 0;
    if (!bVar5) {
      param_1[4] = local_6c;
                    // catch() { ... } // from try @ 00612458 with catch @ 0061261c
    }
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if (((uVar24 & 1) == 0) || (param_1[5] = local_6c, bVar23 || bVar5)) goto LAB_00612808;
    break;
  case 0x7d2:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
    param_1[6] = local_6c;
    if (local_6c != 0) {
                    // catch() { ... } // from try @ 00610550 with catch @ 006110ec
                    // catch() { ... } // from try @ 00610588 with catch @ 006110ec
      pvVar26 = calloc((ulong)local_6c,0x18);
                    // catch() { ... } // from try @ 00610868 with catch @ 006110f0
      *(void **)(param_1 + 8) = pvVar26;
                    // catch() { ... } // from try @ 00610854 with catch @ 006110f4
      if (pvVar26 == (void *)0x0) {
        bVar23 = false;
                    // catch() { ... } // from try @ 006107bc with catch @ 006110f8
        goto LAB_0061280c;
      }
    }
    break;
  case 0x7d3:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
    param_1[10] = local_6c;
    if (local_6c != 0) {
      pvVar26 = calloc((ulong)local_6c,0x28);
      *(void **)(param_1 + 0xc) = pvVar26;
      if (pvVar26 == (void *)0x0) {
        bVar23 = false;
        goto LAB_0061280c;
      }
    }
    break;
  case 0x7d4:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
    param_1[0xe] = local_6c;
    if (local_6c != 0) {
      pvVar26 = calloc((ulong)local_6c,0x158);
      *(void **)(param_1 + 0x10) = pvVar26;
      if (pvVar26 == (void *)0x0) {
        bVar23 = false;
                    // catch() { ... } // from try @ 00610050 with catch @ 00610adc
        goto LAB_0061280c;
      }
    }
    break;
  case 0x7d5:
                    // try { // try from 00611b4c to 00711c13 has its CatchHandler @ 00611a84
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
    param_1[0x12] = local_6c;
    if (local_6c != 0) {
      pvVar26 = calloc((ulong)local_6c,0x60);
      *(void **)(param_1 + 0x14) = pvVar26;
      if (pvVar26 == (void *)0x0) {
        bVar23 = false;
        goto LAB_0061280c;
      }
    }
    break;
  case 0x7d6:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // try { // try from 00612368 to 0071238f has its CatchHandler @ 00612398
    param_1[0x13] = local_6c;
    break;
  case 0x7d7:
                    // try { // try from 00611144 to 0071125f has its CatchHandler @ 0060f050
                    // catch() { ... } // from try @ 00610488 with catch @ 00611148
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // catch() { ... } // from try @ 0060f740 with catch @ 00611158
    param_1[0x16] = local_6c;
                    // catch() { ... } // from try @ 006108c0 with catch @ 00611160
    if (local_6c != 0) {
                    // catch() { ... } // from try @ 0060f818 with catch @ 00611164
      pvVar26 = calloc((ulong)local_6c,8);
      *(void **)(param_1 + 0x18) = pvVar26;
      if (pvVar26 == (void *)0x0) {
        bVar23 = false;
        goto LAB_0061280c;
      }
    }
    break;
  case 0x7d8:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // try { // try from 00612390 to 0071239b has its CatchHandler @ 0061212c
    param_1[0x1a] = local_6c;
    if (local_6c != 0) {
                    // catch() { ... } // from try @ 006122bc with catch @ 00612398
                    // catch() { ... } // from try @ 00612368 with catch @ 00612398
      pvVar26 = calloc((ulong)local_6c,0xb0);
      *(void **)(param_1 + 0x1c) = pvVar26;
      if (pvVar26 == (void *)0x0) {
        bVar23 = false;
        goto LAB_0061280c;
      }
    }
    break;
  case 0x7d9:
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
    param_1[0x1e] = local_6c;
    break;
  case 0x7da:
    lVar37 = *(long *)(param_1 + 8);
                    // catch() { ... } // from try @ 0061253c with catch @ 006123bc
                    // catch() { ... } // from try @ 00612760 with catch @ 006123bc
    puVar40 = (undefined8 *)(lVar37 + (ulong)uVar12 * 0x18 + 0x10);
    *puVar40 = 0;
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) != 0) {
      uVar41 = uVar12 + 1;
      puVar29 = (uint *)(lVar37 + (ulong)uVar12 * 0x18);
      do {
        uVar9 = local_6c;
        uVar12 = local_6c >> 0x10;
        uVar6 = local_6c >> 8;
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // try { // try from 0061242c to 00712453 has its CatchHandler @ 006125f8
        if ((uVar24 & 1) == 0) break;
        uVar6 = uVar9 & 0xff000000 | (uVar12 & 0xff) << 0x10 | (uVar6 & 0xff) << 8 | uVar9 & 0xff;
                    // try { // try from 00612458 to 0071245b has its CatchHandler @ 0061261c
        switch(uVar6) {
        case 8000:
                    // try { // try from 0061247c to 007124a3 has its CatchHandler @ 006125e8
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          *puVar29 = local_6c;
          break;
        case 0x1f41:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          puVar29[1] = local_6c;
          break;
        case 0x1f42:
                    // try { // try from 0061253c to 007125ff has its CatchHandler @ 006123bc
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          puVar29[2] = local_6c;
          break;
        case 0x1f43:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          puVar29[3] = local_6c;
          break;
        case 0x1f44:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
                    // try { // try from 006124c4 to 007124eb has its CatchHandler @ 006125e0
            puVar32 = calloc(uVar24,4);
            *puVar40 = puVar32;
            if (puVar32 == (uint *)0x0) goto LAB_006128a4;
            bVar23 = true;
            do {
                    // try { // try from 006124f0 to 007124f3 has its CatchHandler @ 0061260c
              uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
              bVar5 = (uVar25 & 1) != 0;
              if (bVar5) {
                *puVar32 = local_6c;
              }
              bVar23 = (bool)(bVar23 & bVar5);
                    // try { // try from 00612514 to 0071253b has its CatchHandler @ 006125d8
              uVar24 = uVar24 - 1;
              puVar32 = puVar32 + 1;
            } while (uVar24 != 0);
            if (!bVar23) goto LAB_00612808;
          }
          break;
        default:
          uVar12 = uVar41;
          if (uVar6 == 0x800007da) goto LAB_006126ec;
          uVar24 = (**(code **)(*param_2 + 0x18))(param_2);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) break;
      } while( true );
    }
    goto LAB_00612808;
  case 0x7db:
    lVar37 = *(long *)(param_1 + 0xc);
                    // try { // try from 006107bc to 007107c3 has its CatchHandler @ 006110f8
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) != 0) {
      uVar41 = uStack_98 + 1;
      puVar29 = (uint *)(lVar37 + (ulong)uStack_98 * 0x28);
                    // try { // try from 006107e4 to 0071080b has its CatchHandler @ 0061100c
      do {
        uVar13 = local_6c;
        uVar6 = local_6c >> 0x10;
        uVar9 = local_6c >> 8;
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) break;
                    // try { // try from 00610854 to 0071085b has its CatchHandler @ 006110f4
        uVar6 = uVar13 & 0xff000000 | (uVar6 & 0xff) << 0x10 | (uVar9 & 0xff) << 8 | uVar13 & 0xff;
                    // try { // try from 00610868 to 00710873 has its CatchHandler @ 006110f0
        switch(uVar6) {
        case 7000:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          *puVar29 = local_6c;
          break;
        case 0x1b59:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // catch() { ... } // from try @ 0060fe28 with catch @ 0061095c
          bVar23 = (uVar24 & 1) == 0;
          if (!bVar23) {
                    // catch() { ... } // from try @ 0060fd98 with catch @ 0061096c
            puVar29[1] = local_6c;
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar5 = (uVar24 & 1) == 0;
          if (!bVar5) {
            puVar29[2] = local_6c;
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if (((uVar24 & 1) == 0) || (puVar29[3] = local_6c, bVar23 || bVar5)) goto LAB_00612808;
          break;
        case 0x1b5a:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          puVar29[4] = local_6c;
          break;
        case 0x1b5b:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // try { // try from 00610990 to 00710b0b has its CatchHandler @ 0061142c
          puVar29[5] = local_6c;
          break;
        case 0x1b5c:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          puVar29[6] = local_6c;
          break;
        case 0x1b5d:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          puVar29[7] = local_6c;
          break;
        case 0x1b5e:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // catch() { ... } // from try @ 0061017c with catch @ 00610a10
                    // catch() { ... } // from try @ 00610160 with catch @ 00610a14
          puVar29[8] = local_6c;
          break;
        case 0x1b5f:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // catch() { ... } // from try @ 006101d4 with catch @ 006109bc
                    // catch() { ... } // from try @ 0060fad0 with catch @ 006109c0
          puVar29[9] = local_6c;
          break;
        default:
          uStack_98 = uVar41;
          if (uVar6 == 0x800007db) goto LAB_006126ec;
                    // try { // try from 006108c0 to 007108d7 has its CatchHandler @ 00611160
                    // try { // try from 006108d8 to 0071098f has its CatchHandler @ 0060f050
          uVar24 = (**(code **)(*param_2 + 0x18))
                             (param_2,local_6c & 0xff000000 | (local_6c >> 0x10 & 0xff) << 0x10 |
                                      (local_6c >> 8 & 0xff) << 8 | local_6c & 0xff);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
        }
                    // catch() { ... } // from try @ 00610144 with catch @ 00610a88
                    // catch() { ... } // from try @ 006100c0 with catch @ 00610a8c
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) break;
      } while( true );
    }
    goto LAB_00612808;
  case 0x7dc:
    lVar37 = *(long *)(param_1 + 0x10);
                    // try { // try from 00610b0c to 00710b3b has its CatchHandler @ 0060f050
    pSVar36 = (SPODMesh *)(lVar37 + (ulong)uVar44 * 0x158);
                    // catch() { ... } // from try @ 0060fe84 with catch @ 00610b18
    PVRTMatrixIdentityF((PVRTMATRIXf *)(pSVar36 + 0x114));
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) != 0) {
                    // try { // try from 00610b3c to 00710c47 has its CatchHandler @ 0061142c
                    // catch() { ... } // from try @ 0060fe5c with catch @ 00610b48
      lVar37 = lVar37 + (ulong)uVar44 * 0x158;
                    // catch() { ... } // from try @ 0060fc90 with catch @ 00610b4c
                    // catch() { ... } // from try @ 0060fc3c with catch @ 00610b50
                    // catch() { ... } // from try @ 0060fa0c with catch @ 00610ba0
                    // catch() { ... } // from try @ 0060f9ac with catch @ 00610ba4
      uVar41 = 0;
      plVar1 = (long *)(lVar37 + 0xe8);
LAB_00610be4:
      uVar13 = local_6c;
      uVar6 = local_6c >> 0x10;
      uVar9 = local_6c >> 8;
                    // catch() { ... } // from try @ 0060f95c with catch @ 00610bf4
      uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
      uVar14 = local_6c;
      if ((uVar24 & 1) == 0) goto LAB_00612808;
                    // catch() { ... } // from try @ 0060f8ec with catch @ 00610c1c
      uVar6 = uVar13 & 0xff000000 | (uVar6 & 0xff) << 0x10 | (uVar9 & 0xff) << 8 | uVar13 & 0xff;
                    // try { // try from 00610c48 to 00710cff has its CatchHandler @ 0060f050
      switch(uVar6) {
      case 6000:
                    // catch() { ... } // from try @ 0060f8c4 with catch @ 00610c4c
                    // catch() { ... } // from try @ 0060f84c with catch @ 00610c50
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // catch() { ... } // from try @ 0060fe70 with catch @ 00610c64
                    // catch() { ... } // from try @ 0060feb0 with catch @ 00610c64
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        *(uint *)pSVar36 = local_6c;
        break;
      case 0x1771:
                    // catch() { ... } // from try @ 0060fcd0 with catch @ 00610d2c
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        *(uint *)(lVar37 + 4) = local_6c;
        break;
      case 0x1772:
                    // catch() { ... } // from try @ 0060f504 with catch @ 00610d64
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        *(uint *)(lVar37 + 8) = local_6c;
        if (local_6c != 0) {
          pvVar26 = calloc((ulong)local_6c,0x18);
          *(long *)(lVar37 + 0x98) = (long)pvVar26;
          if (pvVar26 == (void *)0x0) goto LAB_006128a4;
        }
        break;
      case 0x1773:
        uVar27 = 0x1773;
        bVar23 = true;
        lVar38 = lVar37 + 0x10;
        goto LAB_00610f58;
      case 0x1774:
        uVar24 = (ulong)(local_6c >> 2);
        if (local_6c >> 2 != 0) {
                    // catch() { ... } // from try @ 0060f48c with catch @ 00610db4
          puVar29 = calloc(uVar24,4);
          *(uint **)(lVar37 + 0x28) = puVar29;
          if (puVar29 != (uint *)0x0) {
            bVar23 = true;
            do {
              uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
              bVar5 = (uVar25 & 1) != 0;
              if (bVar5) {
                *puVar29 = local_6c;
              }
                    // catch() { ... } // from try @ 0060f404 with catch @ 00610e04
              bVar23 = (bool)(bVar23 & bVar5);
              uVar24 = uVar24 - 1;
              puVar29 = puVar29 + 1;
            } while (uVar24 != 0);
            goto LAB_00611048;
          }
          goto LAB_006128a4;
        }
        break;
      case 0x1775:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        *(uint *)(lVar37 + 0x30) = local_6c;
        break;
      case 0x1776:
        lVar28 = *plVar1;
                    // catch() { ... } // from try @ 0060f290 with catch @ 00610ef4
        uVar27 = 0x1776;
        lVar38 = lVar37 + 0x38;
        goto LAB_00610f50;
      case 0x1777:
        lVar28 = *plVar1;
        uVar27 = 0x1777;
        lVar38 = lVar37 + 0x50;
        goto LAB_00610f50;
      case 0x1778:
        lVar28 = *plVar1;
        uVar27 = 0x1778;
        lVar38 = lVar37 + 0x68;
        goto LAB_00610f50;
      case 0x1779:
        lVar28 = *plVar1;
        uVar27 = 0x1779;
        lVar38 = lVar37 + 0x80;
        goto LAB_00610f50;
      case 0x177a:
        uVar24 = FUN_006128b0(*(long *)(lVar37 + 0x98) + (ulong)uVar41 * 0x18,param_2,0x177a,
                              *plVar1 == 0);
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        uVar41 = uVar41 + 1;
        break;
      case 0x177b:
        lVar28 = *plVar1;
        uVar27 = 0x177b;
        lVar38 = lVar37 + 0xa0;
        goto LAB_00610f50;
      case 0x177c:
        lVar28 = *plVar1;
        uVar27 = 0x177c;
        lVar38 = lVar37 + 0xb8;
                    // catch() { ... } // from try @ 0060f388 with catch @ 00610e54
        goto LAB_00610f50;
      case 0x177d:
                    // catch() { ... } // from try @ 00610684 with catch @ 00610f44
        lVar28 = *plVar1;
                    // catch() { ... } // from try @ 00610770 with catch @ 00610f4c
        uVar27 = 0x177d;
        lVar38 = lVar37 + 0xd0;
LAB_00610f50:
        bVar23 = lVar28 == 0;
LAB_00610f58:
        uVar24 = FUN_006128b0(lVar38,param_2,uVar27,bVar23);
joined_r0x00610c98:
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        break;
      case 0x177e:
        if (local_6c == 0) {
          pvVar26 = (void *)*plVar1;
        }
        else {
          pvVar26 = calloc((ulong)local_6c,1);
          *plVar1 = (long)pvVar26;
          if (pvVar26 == (void *)0x0) goto LAB_006128a4;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,pvVar26,uVar14);
        goto joined_r0x00610c98;
      case 0x177f:
        uVar24 = (ulong)(local_6c >> 2);
        if (local_6c >> 2 != 0) {
          puVar29 = calloc(uVar24,4);
          *(uint **)(lVar37 + 0xf0) = puVar29;
          if (puVar29 != (uint *)0x0) {
            bVar23 = true;
            do {
              uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
              bVar5 = (uVar25 & 1) != 0;
              if (bVar5) {
                *puVar29 = local_6c;
                    // catch() { ... } // from try @ 0060f30c with catch @ 00610ea4
              }
              bVar23 = (bool)(bVar23 & bVar5);
              uVar24 = uVar24 - 1;
              puVar29 = puVar29 + 1;
            } while (uVar24 != 0);
            goto LAB_00611048;
          }
          goto LAB_006128a4;
        }
        break;
      case 0x1780:
        uVar24 = (ulong)(local_6c >> 2);
        if (local_6c >> 2 != 0) {
          puVar29 = calloc(uVar24,4);
                    // catch() { ... } // from try @ 0060fd50 with catch @ 00610cdc
                    // catch() { ... } // from try @ 0060fde0 with catch @ 00610cdc
          *(uint **)(lVar37 + 0xf8) = puVar29;
          if (puVar29 != (uint *)0x0) {
            bVar23 = true;
            do {
              uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // try { // try from 00610d00 to 00711143 has its CatchHandler @ 0061142c
              bVar5 = (uVar25 & 1) != 0;
              if (bVar5) {
                *puVar29 = local_6c;
              }
              bVar23 = (bool)(bVar23 & bVar5);
              uVar24 = uVar24 - 1;
              puVar29 = puVar29 + 1;
            } while (uVar24 != 0);
            goto LAB_00611048;
          }
          goto LAB_006128a4;
        }
        break;
      case 0x1781:
        uVar24 = (ulong)(local_6c >> 2);
        if (local_6c >> 2 != 0) {
          puVar29 = calloc(uVar24,4);
          *(uint **)(lVar37 + 0x100) = puVar29;
          if (puVar29 != (uint *)0x0) {
            bVar23 = true;
            do {
              uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // catch() { ... } // from try @ 00610758 with catch @ 00610fa8
              bVar5 = (uVar25 & 1) != 0;
              if (bVar5) {
                    // catch() { ... } // from try @ 006105f8 with catch @ 00610fac
                *puVar29 = local_6c;
              }
              bVar23 = (bool)(bVar23 & bVar5);
              uVar24 = uVar24 - 1;
              puVar29 = puVar29 + 1;
            } while (uVar24 != 0);
            goto LAB_00611048;
          }
          goto LAB_006128a4;
        }
        break;
      case 0x1782:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        *(uint *)(lVar37 + 0x108) = local_6c;
        break;
      case 0x1783:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) goto LAB_00612808;
        *(uint *)(lVar37 + 0x10c) = local_6c;
        break;
      case 0x1784:
        lVar38 = 0;
        bVar23 = true;
        do {
                    // catch() { ... } // from try @ 006107e4 with catch @ 0061100c
                    // catch() { ... } // from try @ 006105e8 with catch @ 00611010
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar5 = (uVar24 & 1) != 0;
          if (bVar5) {
            *(uint *)(lVar37 + 0x114 + lVar38) = local_6c;
          }
          lVar38 = lVar38 + 4;
          bVar23 = (bool)(bVar23 & bVar5);
        } while (lVar38 != 0x40);
LAB_00611048:
        if (!bVar23) goto LAB_00612808;
        break;
      default:
        if (uVar6 != 0x800007dc) {
          uVar24 = (**(code **)(*param_2 + 0x18))(param_2,local_6c);
          goto joined_r0x00610c98;
        }
        if (uVar41 == *(uint *)(lVar37 + 8)) {
          PVRTFixInterleavedEndianness(pSVar36);
          uVar44 = uVar44 + 1;
          goto LAB_006126ec;
        }
        goto LAB_00612808;
      }
                    // catch() { ... } // from try @ 0061055c with catch @ 0061109c
      uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
      if ((uVar24 & 1) == 0) goto LAB_00612808;
      goto LAB_00610be4;
    }
    goto LAB_00612808;
  case 0x7dd:
    lVar37 = *(long *)(param_1 + 0x14);
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) != 0) {
      uVar17 = 0;
      uVar14 = 0;
      uVar6 = 0;
      uVar41 = uVar7 + 1;
      uVar20 = 0x3f800000;
      uVar19 = 0x3f800000;
      uVar16 = 0x3f800000;
      puVar35 = (uint *)(lVar37 + (ulong)uVar7 * 0x60);
      puVar29 = puVar35 + 6;
      puVar32 = puVar35 + 10;
                    // try { // try from 00611c14 to 00711c27 has its CatchHandler @ 00611ca0
      puVar33 = puVar35 + 0xe;
                    // try { // try from 00611c28 to 00711cc3 has its CatchHandler @ 00611a84
      puVar34 = puVar35 + 0x12;
      uVar18 = 0;
      uVar15 = 0;
      uVar9 = 0;
      bVar5 = false;
      uVar13 = 0x3f800000;
      do {
        uVar21 = local_6c;
        uVar7 = local_6c >> 0x10;
        uVar11 = local_6c >> 8;
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar22 = local_6c;
        if ((uVar24 & 1) == 0) break;
        uVar7 = uVar21 & 0xff000000 | (uVar7 & 0xff) << 0x10 | (uVar11 & 0xff) << 8 | uVar21 & 0xff;
                    // catch() { ... } // from try @ 00611c14 with catch @ 00611ca0
        switch(uVar7) {
        case 5000:
                    // try { // try from 00611cc4 to 00711d3b has its CatchHandler @ 00611d44
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if ((uVar24 & 1) == 0) goto LAB_00612808;
          *puVar35 = local_6c;
          break;
        case 0x1389:
          if (local_6c == 0) {
            pvVar26 = *(void **)(puVar35 + 2);
          }
          else {
                    // try { // try from 00611ec8 to 00711f87 has its CatchHandler @ 00611d94
            pvVar26 = calloc((ulong)local_6c,1);
            *(void **)(puVar35 + 2) = pvVar26;
            if (pvVar26 == (void *)0x0) {
              bVar23 = false;
              goto LAB_0061280c;
            }
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,pvVar26,uVar22);
          goto joined_r0x00611d0c;
        case 0x138a:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          puVar39 = puVar35 + 4;
          goto joined_r0x00612084;
        case 0x138b:
                    // catch() { ... } // from try @ 00611f88 with catch @ 00612080
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          puVar39 = puVar35 + 5;
joined_r0x00612084:
          if ((uVar24 & 1) == 0) goto LAB_00612808;
LAB_00612124:
          *puVar39 = local_6c;
          break;
        case 0x138c:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar23 = (uVar24 & 1) != 0;
          if (bVar23) {
            uVar6 = local_6c;
          }
                    // try { // try from 006121b4 to 007121bb has its CatchHandler @ 00612344
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar5 = (uVar24 & 1) != 0;
          if (bVar5) {
            uVar14 = local_6c;
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if (((uVar24 & 1) != 0) && (uVar17 = local_6c, bVar23 && bVar5)) goto LAB_006122f8;
          goto LAB_00612808;
        case 0x138d:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar23 = (uVar24 & 1) != 0;
          if (bVar23) {
            uVar9 = local_6c;
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar5 = (uVar24 & 1) != 0;
          if (bVar5) {
            uVar15 = local_6c;
                    // try { // try from 006121ec to 007121f3 has its CatchHandler @ 006122e8
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar3 = (uVar24 & 1) != 0;
          if (bVar3) {
            uVar18 = local_6c;
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // catch() { ... } // from try @ 006121ec with catch @ 006122e8
          if (((uVar24 & 1) != 0) && (uVar20 = local_6c, (bVar23 && bVar5) && bVar3))
          goto LAB_006122f8;
          goto LAB_00612808;
        case 0x138e:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar23 = (uVar24 & 1) == 0;
          if (!bVar23) {
            uVar13 = local_6c;
                    // try { // try from 00611f88 to 00711f93 has its CatchHandler @ 00612080
          }
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          bVar5 = (uVar24 & 1) == 0;
          if (!bVar5) {
            uVar16 = local_6c;
                    // try { // try from 00612224 to 0071222b has its CatchHandler @ 00612298
          }
                    // catch() { ... } // from try @ 00612224 with catch @ 00612298
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
          if (((uVar24 & 1) == 0) || (uVar19 = local_6c, bVar23 || bVar5)) goto LAB_00612808;
LAB_006122f8:
          bVar5 = true;
          break;
        case 0x138f:
                    // try { // try from 00611f94 to 00712053 has its CatchHandler @ 00611d94
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)puVar32 = puVar39;
            bVar23 = false;
            if (puVar39 == (uint *)0x0) goto LAB_0061280c;
            bVar23 = true;
            do {
              uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
              bVar3 = (uVar25 & 1) != 0;
              if (bVar3) {
                *puVar39 = local_6c;
              }
              bVar23 = (bool)(bVar23 & bVar3);
              uVar24 = uVar24 - 1;
              puVar39 = puVar39 + 1;
            } while (uVar24 != 0);
LAB_00612194:
            if (!bVar23) goto LAB_00612808;
          }
          break;
        case 0x1390:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)puVar33 = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                    // catch() { ... } // from try @ 00611e20 with catch @ 006120d0
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        case 0x1391:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
                    // catch() { ... } // from try @ 00611e48 with catch @ 00611d94
                    // catch() { ... } // from try @ 00611ec8 with catch @ 00611d94
                    // catch() { ... } // from try @ 00611f94 with catch @ 00611d94
                    // catch() { ... } // from try @ 00612118 with catch @ 00611d94
            *(uint **)puVar34 = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        case 0x1392:
          goto switchD_00611cbc_caseD_1392;
        case 0x1393:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)(puVar35 + 0x16) = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                    // try { // try from 00611e20 to 00711e47 has its CatchHandler @ 006120d0
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                    // try { // try from 00611e48 to 00711ebf has its CatchHandler @ 00611d94
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        case 0x1394:
          uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // try { // try from 00612118 to 00712123 has its CatchHandler @ 00611d94
          puVar39 = puVar29;
          if ((uVar24 & 1) != 0) goto LAB_00612124;
          goto LAB_00612808;
        case 0x1395:
                    // catch() { ... } // from try @ 0061222c with catch @ 0061212c
                    // catch() { ... } // from try @ 00612334 with catch @ 0061212c
                    // catch() { ... } // from try @ 00612390 with catch @ 0061212c
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)(puVar35 + 8) = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                    // try { // try from 00612170 to 00712183 has its CatchHandler @ 00612338
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        case 0x1396:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)(puVar35 + 0xc) = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                    // catch() { ... } // from try @ 00611ec0 with catch @ 00612030
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        case 0x1397:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)(puVar35 + 0x10) = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        case 0x1398:
          uVar24 = (ulong)(local_6c >> 2);
          if (local_6c >> 2 != 0) {
            puVar39 = calloc(uVar24,4);
            *(uint **)(puVar35 + 0x14) = puVar39;
            bVar23 = false;
            if (puVar39 != (uint *)0x0) {
              bVar23 = true;
              do {
                    // try { // try from 00611d3c to 00711d47 has its CatchHandler @ 00611a84
                    // catch() { ... } // from try @ 00611cc4 with catch @ 00611d44
                uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                bVar3 = (uVar25 & 1) != 0;
                if (bVar3) {
                  *puVar39 = local_6c;
                }
                bVar23 = (bool)(bVar23 & bVar3);
                uVar24 = uVar24 - 1;
                puVar39 = puVar39 + 1;
              } while (uVar24 != 0);
              goto LAB_00612194;
            }
            goto LAB_0061280c;
          }
          break;
        default:
                    // catch() { ... } // from try @ 00611b38 with catch @ 00611cf0
          if (uVar7 == 0x800007dd) goto LAB_0061270c;
switchD_00611cbc_caseD_1392:
          uVar24 = (**(code **)(*param_2 + 0x18))(param_2,local_6c);
joined_r0x00611d0c:
          if ((uVar24 & 1) == 0) goto LAB_00612808;
        }
                    // try { // try from 00612334 to 00712367 has its CatchHandler @ 0061212c
                    // catch() { ... } // from try @ 00612170 with catch @ 00612338
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) == 0) break;
      } while( true );
    }
    goto LAB_00612808;
  case 0x7de:
    lVar37 = *(long *)(param_1 + 0x18);
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) != 0) {
                    // try { // try from 006106c8 to 00710747 has its CatchHandler @ 006112cc
      uVar41 = local_9c + 1;
      uVar24 = (ulong)local_9c;
      do {
        uVar13 = local_6c;
        uVar6 = local_6c >> 0x10;
        uVar9 = local_6c >> 8;
        uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar14 = local_6c;
        if ((uVar25 & 1) == 0) break;
        uVar6 = uVar13 & 0xff000000 | (uVar6 & 0xff) << 0x10 | (uVar9 & 0xff) << 8 | uVar13 & 0xff;
        if (uVar6 == 4000) {
          if (local_6c == 0) {
            pvVar26 = *(void **)(lVar37 + uVar24 * 8);
          }
          else {
            pvVar26 = calloc((ulong)local_6c,1);
                    // try { // try from 00610758 to 0071076b has its CatchHandler @ 00610fa8
            *(void **)(lVar37 + uVar24 * 8) = pvVar26;
            if (pvVar26 == (void *)0x0) {
              bVar23 = false;
              goto LAB_0061280c;
            }
          }
                    // try { // try from 00610770 to 00710777 has its CatchHandler @ 00610f4c
          uVar25 = (**(code **)(*param_2 + 0x10))(param_2,pvVar26,uVar14);
        }
        else {
          local_9c = uVar41;
          if (uVar6 == 0x800007de) goto LAB_006126ec;
          uVar25 = (**(code **)(*param_2 + 0x18))(param_2,local_6c);
        }
        if (((uVar25 & 1) == 0) ||
           (uVar25 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4), (uVar25 & 1) == 0)) break;
      } while( true );
    }
    goto LAB_00612808;
  case 0x7df:
    lVar37 = *(long *)(param_1 + 0x1c);
    lVar38 = lVar37 + (ulong)uVar10 * 0xb0;
    puVar39 = (uint *)(lVar38 + 8);
    puVar39[0] = 0xffffffff;
    puVar39[1] = 0xffffffff;
    puVar29 = (uint *)(lVar38 + 0x10);
    puVar29[0] = 0xffffffff;
    puVar29[1] = 0xffffffff;
    puVar32 = (uint *)(lVar38 + 0x18);
    puVar32[0] = 0xffffffff;
    puVar32[1] = 0xffffffff;
    puVar33 = (uint *)(lVar38 + 0x20);
    puVar33[0] = 0xffffffff;
    puVar33[1] = 0xffffffff;
    puVar34 = (uint *)(lVar38 + 0x28);
    puVar34[0] = 0xffffffff;
    puVar34[1] = 0xffffffff;
                    // catch() { ... } // from try @ 0060f804 with catch @ 006111cc
                    // catch() { ... } // from try @ 0060f6b4 with catch @ 006111d8
    puVar43 = (uint *)(lVar38 + 0x70);
    *(undefined8 *)(lVar38 + 0x78) = 0;
    puVar43[0] = 1;
    puVar43[1] = 1;
    puVar42 = (uint *)(lVar38 + 0x80);
    puVar42[0] = 0x8006;
    puVar42[1] = 0x8006;
    puVar35 = (uint *)(lVar38 + 0x88);
    puVar35[0] = 0;
    puVar35[1] = 0;
    *(uint *)(lVar38 + 0xa8) = 0;
    *(undefined8 *)(lVar38 + 0x98) = 0;
    *(undefined8 *)(lVar38 + 0xa0) = 0;
    *(undefined8 *)(lVar38 + 0x90) = 0;
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) != 0) {
                    // catch() { ... } // from try @ 0060f6a4 with catch @ 00611240
      uVar41 = uVar10 + 1;
                    // try { // try from 00611260 to 007112c7 has its CatchHandler @ 0061142c
      puVar40 = (undefined8 *)(lVar37 + (ulong)uVar10 * 0xb0);
                    // try { // try from 006112c8 to 007113fb has its CatchHandler @ 0060f050
                    // catch() { ... } // from try @ 0061047c with catch @ 006112cc
                    // catch() { ... } // from try @ 00610490 with catch @ 006112cc
                    // catch() { ... } // from try @ 006106c8 with catch @ 006112cc
LAB_00611314:
      uVar9 = local_6c;
      uVar10 = local_6c >> 0x10;
      uVar6 = local_6c >> 8;
      uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
      uVar13 = local_6c;
      if ((uVar24 & 1) == 0) goto LAB_00612808;
      uVar6 = uVar9 & 0xff000000 | (uVar10 & 0xff) << 0x10 | (uVar6 & 0xff) << 8 | uVar9 & 0xff;
      switch(uVar6) {
      case 3000:
        if (local_6c != 0) {
          pvVar26 = calloc((ulong)local_6c,1);
          *puVar40 = pvVar26;
          if (pvVar26 != (void *)0x0) goto LAB_00611af8;
          bVar23 = false;
          goto LAB_0061280c;
        }
        pvVar26 = (void *)*puVar40;
        goto LAB_00611af8;
      case 0xbb9:
                    // try { // try from 00611598 to 007115bf has its CatchHandler @ 006115c4
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) != 0) {
          *puVar39 = local_6c;
          goto LAB_0061181c;
        }
        goto LAB_00612808;
      case 0xbba:
                    // try { // try from 00611424 to 00711443 has its CatchHandler @ 0060f050
                    // catch() { ... } // from try @ 00610990 with catch @ 0061142c
                    // catch() { ... } // from try @ 00610b3c with catch @ 0061142c
                    // catch() { ... } // from try @ 00610d00 with catch @ 0061142c
                    // catch() { ... } // from try @ 00611260 with catch @ 0061142c
                    // catch() { ... } // from try @ 006113fc with catch @ 0061142c
                    // catch() { ... } // from try @ 0060f14c with catch @ 00611430
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(puVar40 + 6);
        break;
      case 0xbbb:
                    // try { // try from 006115c0 to 0071163f has its CatchHandler @ 00611444
                    // catch() { ... } // from try @ 00611598 with catch @ 006115c4
                    // catch() { ... } // from try @ 006114a4 with catch @ 006115c8
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar2 = (uVar24 & 1) != 0;
        if ((bool)uVar2) {
          *(uint *)((long)puVar40 + 0x34) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar4 = (uVar24 & 1) != 0;
        if ((bool)uVar4) {
          *(uint *)(puVar40 + 7) = local_6c;
        }
                    // try { // try from 00611a84 to 00711b37 has its CatchHandler @ 00611a84
                    // catch() { ... } // from try @ 00611a84 with catch @ 00611a84
                    // catch() { ... } // from try @ 00611b4c with catch @ 00611a84
                    // catch() { ... } // from try @ 00611c28 with catch @ 00611a84
                    // catch() { ... } // from try @ 00611d3c with catch @ 00611a84
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)((long)puVar40 + 0x3c);
        goto joined_r0x00611ac0;
      case 0xbbc:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar2 = (uVar24 & 1) != 0;
        if ((bool)uVar2) {
          *(uint *)(puVar40 + 8) = local_6c;
        }
                    // catch() { ... } // from try @ 006116f4 with catch @ 00611880
                    // catch() { ... } // from try @ 00611768 with catch @ 00611880
                    // catch() { ... } // from try @ 006117d0 with catch @ 00611880
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar4 = (uVar24 & 1) != 0;
        if ((bool)uVar4) {
                    // catch() { ... } // from try @ 0061173c with catch @ 0061188c
                    // catch() { ... } // from try @ 006117a4 with catch @ 0061188c
                    // catch() { ... } // from try @ 0061180c with catch @ 0061188c
          *(uint *)((long)puVar40 + 0x44) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(puVar40 + 9);
        goto joined_r0x00611ac0;
      case 0xbbd:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar2 = (uVar24 & 1) != 0;
        if ((bool)uVar2) {
          *(uint *)((long)puVar40 + 0x4c) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        uVar4 = (uVar24 & 1) != 0;
        if ((bool)uVar4) {
          *(uint *)(puVar40 + 10) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)((long)puVar40 + 0x54);
joined_r0x00611ac0:
        if (((uVar24 & 1) != 0) && (*puVar31 = local_6c, (bool)(uVar2 & uVar4))) goto LAB_0061181c;
        goto LAB_00612808;
      case 0xbbe:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
                    // catch() { ... } // from try @ 00611490 with catch @ 0061163c
        puVar31 = (uint *)(puVar40 + 0xb);
        goto joined_r0x0061149c;
      case 0xbbf:
        if (local_6c != 0) {
          pvVar26 = calloc((ulong)local_6c,1);
          puVar30 = puVar40 + 0xc;
LAB_00611680:
          *puVar30 = pvVar26;
          if (pvVar26 != (void *)0x0) goto LAB_00611af8;
          bVar23 = false;
          goto LAB_0061280c;
        }
        pvVar26 = (void *)puVar40[0xc];
        goto LAB_00611af8;
      case 0xbc0:
        if (local_6c != 0) {
          pvVar26 = calloc((ulong)local_6c,1);
          puVar30 = puVar40 + 0xd;
          goto LAB_00611680;
        }
        pvVar26 = (void *)puVar40[0xd];
LAB_00611af8:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,pvVar26,uVar13);
joined_r0x006113c4:
        if ((uVar24 & 1) != 0) goto LAB_0061181c;
        goto LAB_00612808;
      case 0xbc1:
                    // try { // try from 00611490 to 007114a3 has its CatchHandler @ 0061163c
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0xc);
joined_r0x0061149c:
        if ((uVar24 & 1) != 0) goto LAB_00611818;
        goto LAB_00612808;
      case 0xbc2:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = puVar29;
        break;
      case 0xbc3:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x14);
        break;
      case 0xbc4:
                    // try { // try from 006114dc to 007114df has its CatchHandler @ 00611574
                    // try { // try from 006114e0 to 00711597 has its CatchHandler @ 00611444
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = puVar32;
        break;
      case 0xbc5:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x1c);
        break;
      case 0xbc6:
                    // catch() { ... } // from try @ 0060f1f8 with catch @ 006113d8
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = puVar33;
        break;
      case 0xbc7:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x24);
        break;
      case 0xbc8:
                    // try { // try from 006113fc to 00711423 has its CatchHandler @ 0061142c
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = puVar34;
        break;
      case 0xbc9:
                    // try { // try from 006116f4 to 0071171b has its CatchHandler @ 00611880
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x2c);
        break;
      case 0xbca:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) != 0) {
          *puVar43 = local_6c;
                    // try { // try from 0061173c to 0071173f has its CatchHandler @ 0061188c
          goto LAB_0061181c;
        }
        goto LAB_00612808;
      case 0xbcb:
                    // try { // try from 006117d0 to 007117f7 has its CatchHandler @ 00611880
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x74);
        break;
      case 0xbcc:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x78);
        break;
      case 0xbcd:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x7c);
        break;
      case 0xbce:
                    // try { // try from 006117a4 to 007117a7 has its CatchHandler @ 0061188c
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) != 0) {
          *puVar42 = local_6c;
          goto LAB_0061181c;
        }
        goto LAB_00612808;
      case 0xbcf:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)(lVar38 + 0x84);
        break;
      case 0xbd0:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        bVar23 = (uVar24 & 1) == 0;
        if (!bVar23) {
          *puVar35 = local_6c;
        }
                    // try { // try from 006118ac to 007118d3 has its CatchHandler @ 006118dc
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        bVar5 = (uVar24 & 1) == 0;
        if (!bVar5) {
          *(uint *)((long)puVar40 + 0x8c) = local_6c;
                    // try { // try from 006118d4 to 007118df has its CatchHandler @ 00611640
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        bVar3 = (uVar24 & 1) == 0;
        if (!bVar3) {
          *(uint *)(puVar40 + 0x12) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)((long)puVar40 + 0x94);
        goto joined_r0x006119ec;
      case 0xbd1:
                    // catch() { ... } // from try @ 006114dc with catch @ 00611574
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        bVar23 = (uVar24 & 1) == 0;
        if (!bVar23) {
          *(uint *)(puVar40 + 0x13) = local_6c;
        }
                    // catch() { ... } // from try @ 006118ac with catch @ 006118dc
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        bVar5 = (uVar24 & 1) == 0;
        if (!bVar5) {
          *(uint *)((long)puVar40 + 0x9c) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        bVar3 = (uVar24 & 1) == 0;
        if (!bVar3) {
          *(uint *)(puVar40 + 0x14) = local_6c;
        }
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        puVar31 = (uint *)((long)puVar40 + 0xa4);
joined_r0x006119ec:
        if (((uVar24 & 1) != 0) && (*puVar31 = local_6c, (!bVar23 && !bVar5) && !bVar3))
        goto LAB_0061181c;
        goto LAB_00612808;
      case 0xbd2:
        uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
        if ((uVar24 & 1) != 0) {
          *(uint *)(lVar38 + 0xa8) = local_6c;
          goto LAB_0061181c;
        }
        goto LAB_00612808;
      default:
        uVar10 = uVar41;
        if (uVar6 != 0x800007df) {
          uVar24 = (**(code **)(*param_2 + 0x18))(param_2,local_6c);
          goto joined_r0x006113c4;
        }
        goto LAB_006126ec;
      }
                    // try { // try from 0061180c to 0071180f has its CatchHandler @ 0061188c
      if ((uVar24 & 1) == 0) goto LAB_00612808;
LAB_00611818:
      *puVar31 = local_6c;
LAB_0061181c:
      uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
      if ((uVar24 & 1) == 0) goto LAB_00612808;
      goto LAB_00611314;
    }
    goto LAB_00612808;
  case 0x7e0:
                    // try { // try from 00610684 to 007106ab has its CatchHandler @ 00610f44
    uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
    param_1[0x1f] = local_6c;
    break;
  default:
    if (uVar41 == 0x800003e9) {
      bVar23 = false;
                    // catch() { ... } // from try @ 0061280c with catch @ 00612868
      if ((((uVar12 == param_1[6]) && (uStack_98 == param_1[10])) && (uVar10 == param_1[0x1a])) &&
         ((uVar44 == param_1[0xe] && (local_9c == param_1[0x16])))) {
                    // try { // try from 00612898 to 007128bf has its CatchHandler @ 006128dc
        bVar23 = uVar7 == param_1[0x12];
      }
      goto LAB_0061280c;
    }
    uVar24 = (**(code **)(*param_2 + 0x18))
                       (param_2,local_6c & 0xff000000 | (local_6c >> 0x10 & 0xff) << 0x10 |
                                (local_6c >> 8 & 0xff) << 8 | local_6c & 0xff);
    if ((uVar24 & 1) == 0) goto LAB_00612808;
  }
LAB_006126ec:
  uVar24 = (**(code **)(*param_2 + 0x10))(param_2,&local_6c,4);
  if ((uVar24 & 1) == 0) goto LAB_00612808;
  goto LAB_006105b4;
LAB_0061270c:
  uVar7 = uVar41;
  if (bVar5) {
    if (*(long *)puVar32 == 0) {
      puVar35 = malloc(0xc);
      *(uint **)puVar32 = puVar35;
      *puVar35 = uVar6;
      puVar35[1] = uVar14;
      puVar35[2] = uVar17;
    }
    else {
      *puVar29 = *puVar29 | 1;
    }
                    // try { // try from 00612760 to 00712783 has its CatchHandler @ 006123bc
    if (*(long *)puVar33 == 0) {
                    // try { // try from 00612794 to 00712797 has its CatchHandler @ 006127a8
      puVar32 = malloc(0x10);
                    // try { // try from 00612798 to 007127bb has its CatchHandler @ 00612784
      *(uint **)puVar33 = puVar32;
      *puVar32 = uVar9;
                    // catch() { ... } // from try @ 00612794 with catch @ 006127a8
      puVar32[1] = uVar15;
      puVar32[2] = uVar18;
      puVar32[3] = uVar20;
                    // catch() { ... } // from try @ 006128c0 with catch @ 006127bc
      lVar37 = *(long *)puVar34;
    }
    else {
      *puVar29 = *puVar29 | 2;
      lVar37 = *(long *)puVar34;
    }
    if (lVar37 == 0) {
      puVar29 = malloc(0x1c);
      *(uint **)puVar34 = puVar29;
      puVar29[5] = 0;
      puVar29[6] = 0;
      puVar29[3] = 0;
      puVar29[4] = 0;
      *puVar29 = uVar13;
      puVar29[1] = uVar16;
      puVar29[2] = uVar19;
    }
    else {
                    // catch() { ... } // from try @ 00612600 with catch @ 00612780
                    // catch() { ... } // from try @ 00612798 with catch @ 00612784
      *puVar29 = *puVar29 | 4;
    }
  }
  goto LAB_006126ec;
LAB_006128a4:
  bVar23 = false;
  goto LAB_0061280c;
}



void FUN_006128b0(uint *param_1,long *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  ulong uVar8;
  void *pvVar9;
  undefined8 uVar10;
  uint *puVar11;
  undefined4 local_70;
  undefined2 local_6c [2];
  long local_68;
  
                    // try { // try from 006128c0 to 007128df has its CatchHandler @ 006127bc
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 00612898 with catch @ 006128dc
                    // catch() { ... } // from try @ 006129e4 with catch @ 006128e0
  uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
  if ((uVar6 & 1) != 0) {
    do {
      uVar2 = local_70;
                    // try { // try from 00612930 to 00712957 has its CatchHandler @ 0061298c
      uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
      uVar5 = local_70;
      if ((uVar6 & 1) == 0) break;
      if (uVar2 == (param_3 | 0x80000000)) {
        uVar10 = 1;
                    // try { // try from 00612bfc to 00712c23 has its CatchHandler @ 00612c2c
        goto LAB_00612bc8;
      }
      switch(uVar2) {
      case 9000:
        uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
        if ((uVar6 & 1) == 0) goto LAB_00612bc4;
        *param_1 = local_70;
        break;
      case 0x2329:
                    // try { // try from 00612a50 to 00712a5b has its CatchHandler @ 00612a68
        uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
        if ((uVar6 & 1) == 0) goto LAB_00612bc4;
        param_1[1] = local_70;
        break;
      case 0x232a:
                    // catch() { ... } // from try @ 00612930 with catch @ 0061298c
        uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
        if ((uVar6 & 1) == 0) goto LAB_00612bc4;
        param_1[2] = local_70;
        break;
      case 0x232b:
        if ((param_4 & 1) == 0) {
                    // try { // try from 00612a8c to 00712ab3 has its CatchHandler @ 00612abc
          uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
          if ((uVar6 & 1) == 0) goto LAB_00612bc4;
                    // try { // try from 00612ab4 to 00712acf has its CatchHandler @ 00612a04
                    // catch() { ... } // from try @ 00612a8c with catch @ 00612abc
          *(ulong *)(param_1 + 4) =
               (ulong)local_70._3_1_ << 0x18 | (ulong)local_70._2_1_ << 0x10 |
               (ulong)local_70._1_1_ << 8 | (ulong)(byte)local_70;
                    // catch() { ... } // from try @ 00612a1c with catch @ 00612ac0
        }
        else {
                    // try { // try from 006129bc to 007129e3 has its CatchHandler @ 00612a00
          if (*param_1 < 0xf) {
            uVar2 = 1 << (ulong)(*param_1 & 0x1f);
            if ((uVar2 & 0x3f6) == 0) {
              if ((uVar2 & 0x1808) != 0) {
                uVar6 = (ulong)(local_70 >> 1);
                if (local_70 >> 1 == 0) goto LAB_00612b78;
                puVar7 = calloc(uVar6,2);
                    // catch() { ... } // from try @ 00612b80 with catch @ 00612b10
                    // catch() { ... } // from try @ 00612c24 with catch @ 00612b10
                uVar10 = 0;
                if (puVar7 != (uint *)0x0) {
                  bVar4 = true;
                  puVar11 = puVar7;
                  do {
                    uVar8 = (**(code **)(*param_2 + 0x10))(param_2,local_6c,2);
                    bVar1 = (uVar8 & 1) != 0;
                    if (bVar1) {
                      *(undefined2 *)puVar11 = local_6c[0];
                    }
                    bVar4 = (bool)(bVar4 & bVar1);
                    uVar6 = uVar6 - 1;
                    puVar11 = (uint *)((long)puVar11 + 2);
                  } while (uVar6 != 0);
                  goto LAB_00612b6c;
                }
                goto LAB_00612bc8;
              }
                    // try { // try from 00612ad0 to 00712adb has its CatchHandler @ 00612adc
              if ((uVar2 & 0x6400) != 0) {
                    // catch() { ... } // from try @ 00612ad0 with catch @ 00612adc
                if (local_70 == 0) {
                  pvVar9 = *(void **)(param_1 + 4);
                }
                else {
                    // try { // try from 00612ae0 to 00712ae3 has its CatchHandler @ 00612ae8
                    // catch() { ... } // from try @ 00612ae0 with catch @ 00612ae8
                  pvVar9 = calloc((ulong)local_70,1);
                  *(void **)(param_1 + 4) = pvVar9;
                  if (pvVar9 == (void *)0x0) {
                    uVar10 = 0;
                    goto LAB_00612bc8;
                  }
                }
                uVar6 = (**(code **)(*param_2 + 0x10))(param_2,pvVar9,uVar5);
                goto joined_r0x00612a78;
              }
            }
            else {
              uVar6 = (ulong)(local_70 >> 2);
              if (local_70 >> 2 == 0) {
LAB_00612b78:
                puVar7 = (uint *)0x0;
              }
              else {
                puVar7 = calloc(uVar6,4);
                    // try { // try from 006129e4 to 00712a03 has its CatchHandler @ 006128e0
                uVar10 = 0;
                if (puVar7 == (uint *)0x0) goto LAB_00612bc8;
                bVar4 = true;
                puVar11 = puVar7;
                do {
                    // catch() { ... } // from try @ 006129bc with catch @ 00612a00
                    // catch() { ... } // from try @ 00612ab4 with catch @ 00612a04
                  uVar8 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
                  bVar1 = (uVar8 & 1) != 0;
                  if (bVar1) {
                    *puVar11 = local_70;
                    // try { // try from 00612a1c to 00712a23 has its CatchHandler @ 00612ac0
                  }
                  bVar4 = (bool)(bVar4 & bVar1);
                  uVar6 = uVar6 - 1;
                  puVar11 = puVar11 + 1;
                } while (uVar6 != 0);
LAB_00612b6c:
                if (!bVar4) goto LAB_00612bc4;
              }
                    // try { // try from 00612b7c to 00712b7f has its CatchHandler @ 00612bdc
              *(uint **)(param_1 + 4) = puVar7;
                    // try { // try from 00612b80 to 00712bfb has its CatchHandler @ 00612b10
            }
          }
        }
        break;
      default:
                    // catch() { ... } // from try @ 00612a50 with catch @ 00612a68
        uVar6 = (**(code **)(*param_2 + 0x18))(param_2,local_70);
joined_r0x00612a78:
        if ((uVar6 & 1) == 0) goto LAB_00612bc4;
      }
      uVar6 = (**(code **)(*param_2 + 0x10))(param_2,&local_70,4);
    } while ((uVar6 & 1) != 0);
  }
LAB_00612bc4:
  uVar10 = 0;
LAB_00612bc8:
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    // catch() { ... } // from try @ 00612b7c with catch @ 00612bdc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar10);
}



void FUN_00612c04(FILE *param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  size_t sVar5;
  size_t sVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint *puVar9;
  void *__ptr;
  undefined2 *puVar10;
  undefined4 local_6c;
  long local_68;
  
                    // try { // try from 00612c24 to 00712c2f has its CatchHandler @ 00612b10
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 00612bfc with catch @ 00612c2c
  local_6c = param_2;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 0;
  sVar6 = fwrite(&local_6c,4,1,param_1);
  bVar4 = false;
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
  local_6c = 9000;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 4;
  sVar6 = fwrite(&local_6c,4,1,param_1);
  bVar4 = false;
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
  local_6c = *param_3;
                    // try { // try from 00612d28 to 00712d8b has its CatchHandler @ 00612d28
                    // catch() { ... } // from try @ 00612d28 with catch @ 00612d28
                    // catch() { ... } // from try @ 00613adc with catch @ 00612d28
                    // catch() { ... } // from try @ 00614634 with catch @ 00612d28
                    // catch() { ... } // from try @ 006148dc with catch @ 00612d28
  sVar5 = fwrite(&local_6c,4,1,param_1);
  if (sVar5 != 1) {
LAB_00613374:
    bVar4 = false;
    goto LAB_00613378;
  }
  local_6c = 0x80002328;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 0;
  sVar6 = fwrite(&local_6c,4,1,param_1);
  bVar4 = false;
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
                    // try { // try from 00612d8c to 00712d9f has its CatchHandler @ 006147a8
                    // try { // try from 00612da0 to 00712db7 has its CatchHandler @ 00614738
  local_6c = 0x2329;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 4;
  sVar6 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 00612dd0 to 00712e8f has its CatchHandler @ 006147c0
  bVar4 = false;
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
  local_6c = param_3[1];
  sVar5 = fwrite(&local_6c,4,1,param_1);
  if (sVar5 != 1) goto LAB_00613374;
  local_6c = 0x80002329;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 0;
  sVar6 = fwrite(&local_6c,4,1,param_1);
  bVar4 = false;
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
  local_6c = 0x232a;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 4;
                    // try { // try from 00612ea8 to 00712eaf has its CatchHandler @ 00614734
  sVar6 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 00612eb0 to 00712eb7 has its CatchHandler @ 006147bc
  bVar4 = false;
                    // try { // try from 00612eb8 to 00712ecb has its CatchHandler @ 00614730
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
  local_6c = param_3[2];
                    // try { // try from 00612ecc to 00712edf has its CatchHandler @ 006146c4
                    // try { // try from 00612ef0 to 00712ef7 has its CatchHandler @ 006147ac
                    // try { // try from 00612ef8 to 00712f0b has its CatchHandler @ 006146c0
  sVar5 = fwrite(&local_6c,4,1,param_1);
  if (sVar5 != 1) goto LAB_00613374;
                    // try { // try from 00612f0c to 00712f1f has its CatchHandler @ 00614654
  local_6c = 0x8000232a;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 0;
                    // try { // try from 00612f3c to 00712f47 has its CatchHandler @ 006147d0
  sVar6 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 00612f48 to 00712f53 has its CatchHandler @ 0061463c
  bVar4 = false;
                    // try { // try from 00612f54 to 00712fc7 has its CatchHandler @ 006147d0
  if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
  if ((param_5 & 1) == 0) {
    uVar8 = *(undefined8 *)(param_3 + 4);
    local_6c = 0x232b;
    sVar5 = fwrite(&local_6c,4,1,param_1);
    local_6c = 4;
    sVar6 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 0061309c to 007130c7 has its CatchHandler @ 0061486c
    bVar4 = false;
    if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
                    // try { // try from 006130c8 to 007130d3 has its CatchHandler @ 00614868
    local_6c = (uint)uVar8;
    sVar5 = fwrite(&local_6c,4,1,param_1);
    if (sVar5 != 1) goto LAB_00613374;
    local_6c = 0x8000232b;
    sVar6 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 0061311c to 0071314b has its CatchHandler @ 006147d8
    local_6c = 0;
    sVar5 = fwrite(&local_6c,4,1,param_1);
joined_r0x00613130:
    bVar4 = false;
    if ((sVar6 != 1) || (bVar4 = false, sVar5 != 1)) goto LAB_00613378;
  }
  else {
    uVar1 = *param_3;
    if (uVar1 < 0xf) {
      uVar2 = 1 << (ulong)(uVar1 & 0x1f);
      if ((uVar2 & 0x3f6) == 0) {
        if ((uVar2 & 0x1808) == 0) {
          if (((1 << (ulong)(uVar1 & 0x1f) & 0x6400U) != 0) &&
             (__ptr = *(void **)(param_3 + 4), __ptr != (void *)0x0)) {
                    // try { // try from 0061316c to 00713193 has its CatchHandler @ 00614868
            uVar1 = param_3[2] * param_4;
            local_6c = 0x232b;
            sVar5 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 00613194 to 00713247 has its CatchHandler @ 0061486c
            local_6c = uVar1;
            sVar6 = fwrite(&local_6c,4,1,param_1);
            bVar4 = false;
            if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
            if ((uVar1 != 0) && (sVar5 = fwrite(__ptr,(ulong)uVar1,1,param_1), sVar5 != 1))
            goto LAB_00613374;
LAB_006132c4:
                    // try { // try from 006132cc to 007132df has its CatchHandler @ 00614828
            local_6c = 0x8000232b;
            sVar6 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 006132f8 to 00713307 has its CatchHandler @ 006147d4
            local_6c = 0;
            sVar5 = fwrite(&local_6c,4,1,param_1);
            goto joined_r0x00613130;
          }
        }
        else {
          puVar10 = *(undefined2 **)(param_3 + 4);
          if (puVar10 != (undefined2 *)0x0) {
            uVar1 = (param_3[2] >> 1) * param_4;
            local_6c = 0x232b;
            sVar5 = fwrite(&local_6c,4,1,param_1);
            local_6c._0_2_ = CONCAT11((char)(uVar1 >> 7),(char)uVar1 * '\x02');
            local_6c._0_3_ = CONCAT12((char)(uVar1 >> 0xf),(undefined2)local_6c);
            local_6c = CONCAT13((char)(uVar1 >> 0x17),(undefined3)local_6c);
            sVar6 = fwrite(&local_6c,4,1,param_1);
            bVar4 = false;
            if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
                    // try { // try from 0061327c to 00713287 has its CatchHandler @ 00614864
            if (uVar1 != 0) {
              uVar7 = (ulong)uVar1;
              bVar4 = true;
              do {
                local_6c = CONCAT22(local_6c._2_2_,*puVar10);
                sVar5 = fwrite(&local_6c,2,1,param_1);
                uVar7 = uVar7 - 1;
                bVar4 = (bool)(bVar4 & sVar5 == 1);
                puVar10 = puVar10 + 1;
              } while (uVar7 != 0);
              goto joined_r0x006132c0;
            }
            goto LAB_006132c4;
          }
        }
      }
      else {
        puVar9 = *(uint **)(param_3 + 4);
        if (puVar9 != (uint *)0x0) {
          uVar1 = (param_3[2] >> 2) * param_4;
                    // try { // try from 00612fc8 to 00712fd3 has its CatchHandler @ 00614638
          local_6c = 0x232b;
          sVar5 = fwrite(&local_6c,4,1,param_1);
                    // try { // try from 00612fd4 to 0071303b has its CatchHandler @ 006147d0
          local_6c._0_2_ = CONCAT11((char)(uVar1 >> 6),(char)uVar1 * '\x04');
          local_6c._0_3_ = CONCAT12((char)(uVar1 >> 0xe),(undefined2)local_6c);
          local_6c = CONCAT13((char)(uVar1 >> 0x16),(undefined3)local_6c);
          sVar6 = fwrite(&local_6c,4,1,param_1);
          bVar4 = false;
          if ((sVar5 != 1) || (sVar6 != 1)) goto LAB_00613378;
          if (uVar1 != 0) {
            uVar7 = (ulong)uVar1;
            bVar4 = true;
            do {
              local_6c = *puVar9;
              sVar5 = fwrite(&local_6c,4,1,param_1);
              uVar7 = uVar7 - 1;
              bVar4 = (bool)(bVar4 & sVar5 == 1);
              puVar9 = puVar9 + 1;
            } while (uVar7 != 0);
joined_r0x006132c0:
            if (!bVar4) goto LAB_00613374;
          }
          goto LAB_006132c4;
        }
      }
    }
  }
                    // try { // try from 0061332c to 0071333f has its CatchHandler @ 006143d4
  local_6c = param_2 | 0x80000000;
  sVar5 = fwrite(&local_6c,4,1,param_1);
  local_6c = 0;
  sVar6 = fwrite(&local_6c,4,1,param_1);
  bVar4 = sVar5 == 1 && sVar6 == 1;
LAB_00613378:
                    // try { // try from 00613380 to 0071338b has its CatchHandler @ 00614384
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(bVar4);
}



// PVRTMatrixQuaternionIdentityF(PVRTQUATERNIONf&)



