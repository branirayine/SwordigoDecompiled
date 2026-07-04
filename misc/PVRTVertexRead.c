// PVRTVertexRead(PVRTVECTOR4f*, void const*, EPVRTDataType, int)
// source: libswordigo_v1.4.12.so.c:623573-623977 (impl)
void PVRTVertexRead(float *param_1,float *param_2,undefined4 param_3,uint param_4)

{
  undefined1 (*pauVar1) [16];
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined1 (*pauVar12) [16];
  short *psVar13;
  float *pfVar14;
  float *pfVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  
  param_1[2] = 0.0;
  param_1[3] = 1.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  switch(param_3) {
  case 1:
                    // try { // try from 00616e84 to 00716e97 has its CatchHandler @ 00617bd0
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
                    // try { // try from 00616e98 to 00716eab has its CatchHandler @ 00617d34
                    // try { // try from 00616eac to 00716ebb has its CatchHandler @ 00617ba0
      if ((param_4 < 8) || ((param_1 < param_2 + uVar7 && (param_2 < param_1 + uVar7)))) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar7 & 0xfffffff8;
        pfVar14 = param_2 + 4;
        pfVar15 = param_1 + 4;
        uVar10 = uVar9;
        do {
          uVar18 = *(undefined8 *)(pfVar14 + -4);
          pfVar4 = pfVar14 + -2;
          uVar22 = *(undefined8 *)pfVar14;
          uVar5 = *(undefined8 *)(pfVar14 + 2);
          pfVar14 = pfVar14 + 8;
          uVar10 = uVar10 - 8;
                    // try { // try from 00617300 to 00717307 has its CatchHandler @ 00617ae8
          *(undefined8 *)(pfVar15 + -2) = *(undefined8 *)pfVar4;
          *(undefined8 *)(pfVar15 + -4) = uVar18;
          *(undefined8 *)(pfVar15 + 2) = uVar5;
          *(undefined8 *)pfVar15 = uVar22;
          pfVar15 = pfVar15 + 8;
        } while (uVar10 != 0);
        if (uVar9 == uVar7) {
          return;
        }
      }
      lVar8 = uVar7 - uVar9;
      pfVar14 = param_2 + uVar9;
      pfVar15 = param_1 + uVar9;
      do {
        lVar8 = lVar8 + -1;
        *pfVar15 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      } while (lVar8 != 0);
    }
    break;
  case 2:
                    // try { // try from 00616edc to 00716edf has its CatchHandler @ 00617d34
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
      if (param_4 < 8) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar7 & 0xfffffff8;
        pauVar12 = (undefined1 (*) [16])(param_2 + 4);
        pfVar14 = param_1 + 4;
        uVar9 = uVar10;
        do {
          pauVar1 = pauVar12 + -1;
          auVar20 = *pauVar12;
          pauVar12 = pauVar12 + 2;
          uVar9 = uVar9 - 8;
          auVar23 = NEON_scvtf(*pauVar1,4);
          auVar20 = NEON_scvtf(auVar20,4);
          *(long *)(pfVar14 + -2) = auVar23._8_8_;
          *(long *)(pfVar14 + -4) = auVar23._0_8_;
          *(long *)(pfVar14 + 2) = auVar20._8_8_;
          *(long *)pfVar14 = auVar20._0_8_;
          pfVar14 = pfVar14 + 8;
        } while (uVar9 != 0);
        if (uVar10 == uVar7) {
          return;
        }
      }
      lVar8 = uVar7 - uVar10;
      pfVar14 = param_2 + uVar10;
      pfVar15 = param_1 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pfVar15 = (float)(int)*pfVar14;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      } while (lVar8 != 0);
    }
    break;
  case 3:
    if (0 < (int)param_4) {
                    // try { // try from 00616f00 to 00716f07 has its CatchHandler @ 00617b9c
      uVar7 = (ulong)param_4;
      if (param_4 < 8) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar7 & 0xfffffff8;
        pfVar14 = param_2 + 2;
        pfVar15 = param_1 + 4;
        uVar9 = uVar10;
        do {
          uVar18 = *(undefined8 *)(pfVar14 + -2);
          uVar22 = *(undefined8 *)pfVar14;
                    // try { // try from 00617130 to 0071715f has its CatchHandler @ 00617db0
          pfVar14 = pfVar14 + 4;
          uVar9 = uVar9 - 8;
          auVar16._2_2_ = 0;
          auVar16._0_2_ = (ushort)uVar18;
          auVar16._4_2_ = (short)((ulong)uVar18 >> 0x10);
          auVar16._6_2_ = 0;
          auVar16._8_2_ = (short)((ulong)uVar18 >> 0x20);
          auVar16._10_2_ = 0;
          auVar16._12_2_ = (short)((ulong)uVar18 >> 0x30);
          auVar16._14_2_ = 0;
          auVar19._2_2_ = 0;
          auVar19._0_2_ = (ushort)uVar22;
          auVar19._4_2_ = (short)((ulong)uVar22 >> 0x10);
          auVar19._6_2_ = 0;
          auVar19._8_2_ = (short)((ulong)uVar22 >> 0x20);
          auVar19._10_2_ = 0;
          auVar19._12_2_ = (short)((ulong)uVar22 >> 0x30);
          auVar19._14_2_ = 0;
          auVar20 = NEON_ucvtf(auVar16,4);
          auVar23 = NEON_ucvtf(auVar19,4);
          *(long *)(pfVar15 + -2) = auVar20._8_8_;
          *(long *)(pfVar15 + -4) = auVar20._0_8_;
          *(long *)(pfVar15 + 2) = auVar23._8_8_;
          *(long *)pfVar15 = auVar23._0_8_;
          pfVar15 = pfVar15 + 8;
        } while (uVar9 != 0);
        if (uVar10 == uVar7) {
          return;
        }
      }
      lVar8 = uVar7 - uVar10;
      puVar11 = (ushort *)((long)param_2 + uVar10 * 2);
      pfVar14 = param_1 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pfVar14 = (float)*puVar11;
        puVar11 = puVar11 + 1;
        pfVar14 = pfVar14 + 1;
      } while (lVar8 != 0);
    }
    break;
  case 4:
    fVar2 = *param_2;
    uVar18 = 0x1000000018;
    uVar22 = CONCAT44(fVar2,fVar2);
    fVar3 = (float)((uint)fVar2 >> 8);
                    // try { // try from 00616f30 to 00716f3b has its CatchHandler @ 00617b4c
    uVar6 = (uint)fVar2 & 0xff;
    goto LAB_00616f34;
  case 5:
  case 6:
    fVar3 = *param_2;
    uVar18 = 0x800000010;
    uVar22 = CONCAT44(fVar3,fVar3);
                    // try { // try from 00616e7c to 00716e83 has its CatchHandler @ 00617bd4
    uVar6 = (uint)fVar3 >> 0x18;
LAB_00616f34:
    uVar7 = NEON_ushl(uVar22,CONCAT44(-(int)((ulong)uVar18 >> 0x20),-(int)uVar18),4);
                    // try { // try from 00616f5c to 00716f83 has its CatchHandler @ 00617904
    uVar18 = NEON_ucvtf(uVar7 & 0xff000000ff,4);
    *(ulong *)param_1 =
         CONCAT44((float)((ulong)uVar18 >> 0x20) * 0.003921569,(float)uVar18 * 0.003921569);
    param_1[2] = (float)((uint)fVar3 & 0xff) * 0.003921569;
    param_1[3] = (float)uVar6 * 0.003921569;
    return;
  case 7:
    fVar3 = *param_2;
                    // try { // try from 00616f84 to 00716f8f has its CatchHandler @ 00617db0
                    // try { // try from 00616f90 to 00716f97 has its CatchHandler @ 00617b48
                    // try { // try from 00616f98 to 00716fff has its CatchHandler @ 00617db0
    *param_1 = (float)((uint)fVar3 & 0xff);
    param_1[1] = (float)((uint)fVar3 >> 8 & 0xff);
    param_1[2] = (float)((uint)fVar3 >> 0x10 & 0xff);
    param_1[3] = (float)((uint)fVar3 >> 0x18);
    return;
  case 8:
    fVar3 = *param_2;
    uVar18 = NEON_ushl(CONCAT44(fVar3,fVar3),0xc00000016,4);
    uVar18 = NEON_scvtf(CONCAT44((int)((long)uVar18 >> 0x36),(int)uVar18 >> 0x16),4);
    *(ulong *)param_1 =
         CONCAT44((float)((ulong)uVar18 >> 0x20) * 0.0019569471,(float)uVar18 * 0.0019569471);
    param_1[2] = (float)(((int)fVar3 << 2) >> 0x16) * 0.0019569471;
    return;
  case 9:
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
      if (param_4 < 8) {
                    // try { // try from 00617004 to 0071700f has its CatchHandler @ 00617da0
        uVar10 = 0;
      }
      else {
        uVar10 = uVar7 & 0xfffffff8;
                    // try { // try from 00617208 to 0071722f has its CatchHandler @ 00617900
        pauVar12 = (undefined1 (*) [16])(param_2 + 4);
        pfVar14 = param_1 + 4;
        uVar9 = uVar10;
        do {
          pauVar1 = pauVar12 + -1;
          auVar20 = *pauVar12;
          pauVar12 = pauVar12 + 2;
          uVar9 = uVar9 - 8;
          auVar23 = NEON_scvtf(*pauVar1,4);
          auVar20 = NEON_scvtf(auVar20,4);
                    // try { // try from 00617230 to 0071723b has its CatchHandler @ 00617db0
          pfVar14[-2] = auVar23._8_4_ * 1.5258789e-05;
          pfVar14[-1] = auVar23._12_4_ * 1.5258789e-05;
          pfVar14[-4] = auVar23._0_4_ * 1.5258789e-05;
          pfVar14[-3] = auVar23._4_4_ * 1.5258789e-05;
          pfVar14[2] = auVar20._8_4_ * 1.5258789e-05;
          pfVar14[3] = auVar20._12_4_ * 1.5258789e-05;
          *pfVar14 = auVar20._0_4_ * 1.5258789e-05;
          pfVar14[1] = auVar20._4_4_ * 1.5258789e-05;
                    // try { // try from 0061723c to 00717243 has its CatchHandler @ 00617aec
          pfVar14 = pfVar14 + 8;
        } while (uVar9 != 0);
                    // try { // try from 00617244 to 007172b7 has its CatchHandler @ 00617db0
        if (uVar10 == uVar7) {
          return;
        }
      }
      lVar8 = uVar7 - uVar10;
      pfVar14 = param_2 + uVar10;
      pfVar15 = param_1 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pfVar15 = (float)(int)*pfVar14 * 1.5258789e-05;
        pfVar14 = pfVar14 + 1;
        pfVar15 = pfVar15 + 1;
      } while (lVar8 != 0);
    }
    break;
  case 10:
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
      do {
        uVar7 = uVar7 - 1;
        *param_1 = (float)*(byte *)param_2;
        param_1 = param_1 + 1;
        param_2 = (float *)((long)param_2 + 1);
      } while (uVar7 != 0);
    }
    break;
  case 0xb:
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
      if (param_4 < 8) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar7 & 0xfffffff8;
        pfVar14 = param_2 + 2;
        pfVar15 = param_1 + 4;
        uVar9 = uVar10;
        do {
          uVar18 = *(undefined8 *)(pfVar14 + -2);
          uVar22 = *(undefined8 *)pfVar14;
          pfVar14 = pfVar14 + 4;
          uVar9 = uVar9 - 8;
          auVar17._0_4_ = (int)(short)uVar18;
          auVar17._4_4_ = (int)(short)((ulong)uVar18 >> 0x10);
          auVar17._8_4_ = (int)(short)((ulong)uVar18 >> 0x20);
          auVar17._12_4_ = (int)(short)((ulong)uVar18 >> 0x30);
          auVar21._0_4_ = (int)(short)uVar22;
          auVar21._4_4_ = (int)(short)((ulong)uVar22 >> 0x10);
          auVar21._8_4_ = (int)(short)((ulong)uVar22 >> 0x20);
          auVar21._12_4_ = (int)(short)((ulong)uVar22 >> 0x30);
          auVar20 = NEON_scvtf(auVar17,4);
          auVar23 = NEON_scvtf(auVar21,4);
          *(long *)(pfVar15 + -2) = auVar20._8_8_;
          *(long *)(pfVar15 + -4) = auVar20._0_8_;
          *(long *)(pfVar15 + 2) = auVar23._8_8_;
          *(long *)pfVar15 = auVar23._0_8_;
          pfVar15 = pfVar15 + 8;
        } while (uVar9 != 0);
        if (uVar10 == uVar7) {
          return;
        }
      }
      lVar8 = uVar7 - uVar10;
      psVar13 = (short *)((long)param_2 + uVar10 * 2);
      pfVar14 = param_1 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pfVar14 = (float)(int)*psVar13;
        psVar13 = psVar13 + 1;
        pfVar14 = pfVar14 + 1;
      } while (lVar8 != 0);
    }
    break;
  case 0xc:
    if (0 < (int)param_4) {
                    // try { // try from 00617058 to 00717087 has its CatchHandler @ 0061795c
      uVar7 = (ulong)param_4;
      if (param_4 < 8) {
        uVar10 = 0;
      }
      else {
                    // try { // try from 00617184 to 0071718b has its CatchHandler @ 00617b44
        uVar10 = uVar7 & 0xfffffff8;
        pfVar14 = param_2 + 2;
        pfVar15 = param_1 + 4;
        uVar9 = uVar10;
        do {
          uVar18 = *(undefined8 *)(pfVar14 + -2);
          uVar22 = *(undefined8 *)pfVar14;
          pfVar14 = pfVar14 + 4;
          uVar9 = uVar9 - 8;
          auVar20._0_4_ = (int)(short)uVar18;
          auVar20._4_4_ = (int)(short)((ulong)uVar18 >> 0x10);
          auVar20._8_4_ = (int)(short)((ulong)uVar18 >> 0x20);
          auVar20._12_4_ = (int)(short)((ulong)uVar18 >> 0x30);
                    // try { // try from 006171ac to 007171b3 has its CatchHandler @ 00617b40
          auVar23._0_4_ = (int)(short)uVar22;
          auVar23._4_4_ = (int)(short)((ulong)uVar22 >> 0x10);
          auVar23._8_4_ = (int)(short)((ulong)uVar22 >> 0x20);
          auVar23._12_4_ = (int)(short)((ulong)uVar22 >> 0x30);
          auVar20 = NEON_scvtf(auVar20,4);
          auVar23 = NEON_scvtf(auVar23,4);
          pfVar15[-2] = auVar20._8_4_ / 32767.0;
          pfVar15[-1] = auVar20._12_4_ / 32767.0;
          pfVar15[-4] = auVar20._0_4_ / 32767.0;
          pfVar15[-3] = auVar20._4_4_ / 32767.0;
          pfVar15[2] = auVar23._8_4_ / 32767.0;
          pfVar15[3] = auVar23._12_4_ / 32767.0;
          *pfVar15 = auVar23._0_4_ / 32767.0;
          pfVar15[1] = auVar23._4_4_ / 32767.0;
          pfVar15 = pfVar15 + 8;
        } while (uVar9 != 0);
        if (uVar10 == uVar7) {
          return;
        }
      }
                    // try { // try from 006171e0 to 007171e7 has its CatchHandler @ 00617af0
      lVar8 = uVar7 - uVar10;
      psVar13 = (short *)((long)param_2 + uVar10 * 2);
      pfVar14 = param_1 + uVar10;
      do {
        lVar8 = lVar8 + -1;
        *pfVar14 = (float)(int)*psVar13 / 32767.0;
        psVar13 = psVar13 + 1;
        pfVar14 = pfVar14 + 1;
      } while (lVar8 != 0);
    }
    break;
  case 0xd:
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
      do {
        uVar7 = uVar7 - 1;
        *param_1 = (float)(int)*(char *)param_2;
        param_1 = param_1 + 1;
        param_2 = (float *)((long)param_2 + 1);
      } while (uVar7 != 0);
    }
    break;
  case 0xe:
    if (0 < (int)param_4) {
      uVar7 = (ulong)param_4;
      do {
        uVar7 = uVar7 - 1;
                    // try { // try from 006170a8 to 007170cf has its CatchHandler @ 00617da0
        *param_1 = (float)(int)*(char *)param_2 / 127.0;
        param_1 = param_1 + 1;
        param_2 = (float *)((long)param_2 + 1);
      } while (uVar7 != 0);
    }
  }
  return;
}



// PVRTVertexRead(unsigned int*, void const*, EPVRTDataType)



// PVRTVertexRead(unsigned int*, void const*, EPVRTDataType)
// source: libswordigo_v1.4.12.so.c:623978-623985 (impl)
void PVRTVertexRead(uint *param_1,ushort *param_2,int param_3)

{
  if (param_3 == 3) {
    *param_1 = (uint)*param_2;
  }
  return;
}


