// PVRTDecompressPVRTC(void const*, int, int, int, unsigned char*)
// source: libswordigo_v1.4.12.so.c:626302-626936 (impl)
void PVRTDecompressPVRTC(void *param_1,int param_2,int param_3,int param_4,uchar *param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uchar uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  bool bVar17;
  int iVar18;
  uint *puVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  undefined8 *puVar35;
  uint uVar36;
  uint uVar37;
  long lVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  uint *puVar45;
  undefined8 *puVar46;
  uint uVar47;
  ulong uVar48;
  ulong uVar49;
  undefined8 uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  uint local_5b4;
  int local_590;
  int local_58c;
  int local_588;
  int local_584;
  int local_580;
  int local_57c;
  int local_578;
  int local_574;
  ulong local_570;
  undefined8 local_568;
  ulong local_560;
  uint local_558 [2];
  undefined1 local_550 [16];
  undefined1 auStack_540 [16];
  undefined1 auStack_530 [16];
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined1 auStack_500 [16];
  void *local_4f0;
  void *pvStack_4e8;
  void *pvStack_4e0;
  void *pvStack_4d8;
  void *local_4c8 [4];
  ulong local_4a8 [2];
  undefined8 uStack_498;
  ulong auStack_490 [60];
  int iStack_2ac;
  ulong local_2a8 [2];
  uint auStack_298 [126];
  
  lVar13 = tpidr_el0;
  lVar30 = *(long *)(lVar13 + 0x28);
                    // try { // try from 006197d8 to 007197ff has its CatchHandler @ 0061a100
  uVar25 = 8;
  uVar5 = 4;
  if (param_2 != 0) {
    uVar5 = uVar25;
  }
  uVar49 = (ulong)uVar5;
  uVar10 = 0;
  if (uVar5 != 0) {
    uVar10 = param_3 / (int)uVar5;
  }
  if ((int)uVar10 < 3) {
    uVar10 = 2;
  }
  iVar18 = param_4 + 3;
  if (-1 < param_4) {
    iVar18 = param_4;
  }
  uVar6 = 2;
  if (7 < param_4) {
    uVar6 = iVar18 >> 2;
  }
  pvStack_4e8 = (void *)0x0;
  local_4f0 = (void *)0x0;
  pvStack_4d8 = (void *)0x0;
  pvStack_4e0 = (void *)0x0;
  if (0 < param_4) {
                    // try { // try from 00619838 to 0071984b has its CatchHandler @ 0061a164
                    // try { // try from 0061984c to 00719897 has its CatchHandler @ 00619100
                    // try { // try from 00619898 to 0071989b has its CatchHandler @ 0061a0d4
                    // try { // try from 0061989c to 007198eb has its CatchHandler @ 00619100
    uVar33 = 7;
    uVar7 = uVar6;
    if (uVar10 <= uVar6) {
      uVar7 = uVar10;
    }
                    // try { // try from 006198ec to 00719903 has its CatchHandler @ 0061a1bc
    if (param_2 == 0) {
      uVar33 = 3;
      uVar25 = 4;
    }
                    // try { // try from 00619944 to 0071996b has its CatchHandler @ 00619ea0
    local_5b4 = 0;
    do {
      if (0 < param_3) {
                    // try { // try from 0061998c to 007199b3 has its CatchHandler @ 0061a1bc
        uVar48 = 0;
        uVar22 = (local_5b4 & 3 | (local_5b4 >> 1 & 1) << 2) ^ 4;
        uVar31 = (ulong)uVar22;
        uVar3 = local_5b4 - 2 & param_4 - 1U;
                    // try { // try from 006199c0 to 007199c7 has its CatchHandler @ 0061a0fc
        uVar4 = uVar3 + 3;
        if (-1 < (int)(local_5b4 - 2 & param_4 - 1U)) {
          uVar4 = uVar3;
        }
        uVar4 = (int)uVar4 >> 2;
        uVar3 = uVar4 + 1 & uVar6 - 1;
        uVar26 = (ulong)(uVar22 + 1);
        do {
          uVar47 = (uint)uVar48;
          uVar22 = 0;
          if (uVar5 != 0) {
            uVar22 = (int)(uVar47 - (uVar5 >> 1) & param_3 - 1U) / (int)uVar5;
          }
          uVar37 = uVar22;
                    // try { // try from 00619a08 to 00719a2f has its CatchHandler @ 00619e50
          if (uVar10 <= uVar6) {
            uVar37 = uVar4;
          }
          uVar21 = uVar22 + 1 & uVar10 - 1;
          if (uVar7 < 2) {
            uVar34 = 0;
            uVar36 = 0;
          }
          else {
            uVar36 = 0;
            uVar34 = 0;
            uVar39 = 1;
            uVar41 = 1;
            do {
              uVar8 = 0;
              if ((uVar41 & uVar4) != 0) {
                uVar8 = uVar39;
              }
              uVar11 = uVar41 & uVar22;
              uVar41 = uVar41 << 1;
              uVar12 = 0;
              if (uVar11 != 0) {
                uVar12 = uVar39 << 1;
              }
              uVar39 = uVar39 << 2;
              uVar34 = uVar8 | uVar34 | uVar12;
                    // try { // try from 00619a50 to 00719a77 has its CatchHandler @ 0061a0fc
              uVar36 = uVar36 + 1;
            } while (uVar41 < uVar7);
          }
          uVar41 = uVar21;
          if (uVar10 <= uVar6) {
            uVar41 = uVar4;
          }
          local_4c8[0] = (void *)((long)param_1 +
                                 (ulong)((uVar37 >> (ulong)(uVar36 & 0x1f)) <<
                                         (ulong)((uVar36 & 0xf) << 1) | uVar34) * 8);
          if (uVar7 < 2) {
            uVar36 = 0;
            uVar37 = 0;
          }
          else {
            uVar37 = 0;
            uVar36 = 0;
            uVar39 = 1;
            uVar34 = 1;
            do {
              uVar8 = 0;
              if ((uVar34 & uVar4) != 0) {
                uVar8 = uVar39;
              }
              uVar11 = uVar34 & uVar21;
              uVar34 = uVar34 << 1;
                    // try { // try from 00619ab0 to 00719ac3 has its CatchHandler @ 0061a160
              uVar12 = 0;
              if (uVar11 != 0) {
                uVar12 = uVar39 << 1;
              }
              uVar39 = uVar39 << 2;
              uVar36 = uVar8 | uVar36 | uVar12;
                    // try { // try from 00619ac4 to 00719b43 has its CatchHandler @ 00619100
              uVar37 = uVar37 + 1;
            } while (uVar34 < uVar7);
          }
          uVar34 = uVar22;
          if (uVar10 <= uVar6) {
            uVar34 = uVar3;
          }
          local_4c8[1] = (void *)((long)param_1 +
                                 (ulong)((uVar41 >> (ulong)(uVar37 & 0x1f)) <<
                                         (ulong)((uVar37 & 0xf) << 1) | uVar36) * 8);
          if (uVar7 < 2) {
                    // try { // try from 00619b44 to 00719b47 has its CatchHandler @ 0061a0d0
            uVar36 = 0;
                    // try { // try from 00619b48 to 00719b77 has its CatchHandler @ 00619100
            uVar37 = 0;
          }
          else {
            uVar37 = 0;
            uVar36 = 0;
            uVar39 = 1;
            uVar41 = 1;
            do {
              uVar8 = 0;
              if ((uVar41 & uVar3) != 0) {
                uVar8 = uVar39;
              }
              uVar11 = uVar41 & uVar22;
              uVar41 = uVar41 << 1;
              uVar12 = 0;
              if (uVar11 != 0) {
                uVar12 = uVar39 << 1;
              }
              uVar39 = uVar39 << 2;
              uVar36 = uVar8 | uVar36 | uVar12;
              uVar37 = uVar37 + 1;
            } while (uVar41 < uVar7);
          }
          uVar22 = uVar21;
          if (uVar10 <= uVar6) {
            uVar22 = uVar3;
          }
          local_4c8[2] = (void *)((long)param_1 +
                                 (ulong)((uVar34 >> (ulong)(uVar37 & 0x1f)) <<
                                         (ulong)((uVar37 & 0xf) << 1) | uVar36) * 8);
          if (uVar7 < 2) {
            uVar36 = 0;
            uVar37 = 0;
          }
          else {
                    // try { // try from 00619b78 to 00719b87 has its CatchHandler @ 0061a0f8
            uVar37 = 0;
            uVar36 = 0;
            uVar41 = 1;
            uVar34 = 1;
            do {
              uVar39 = 0;
              if ((uVar34 & uVar3) != 0) {
                uVar39 = uVar41;
              }
              uVar12 = uVar34 & uVar21;
              uVar34 = uVar34 << 1;
              uVar8 = 0;
              if (uVar12 != 0) {
                uVar8 = uVar41 << 1;
              }
              uVar41 = uVar41 << 2;
              uVar36 = uVar39 | uVar36 | uVar8;
              uVar37 = uVar37 + 1;
            } while (uVar34 < uVar7);
          }
                    // try { // try from 00619bc8 to 00719bef has its CatchHandler @ 00619e00
          local_4c8[3] = (void *)((long)param_1 +
                                 (ulong)((uVar22 >> (ulong)(uVar37 & 0x1f)) <<
                                         (ulong)((uVar37 & 0xf) << 1) | uVar36) * 8);
          iVar18 = memcmp(&local_4f0,local_4c8,0x20);
          if (iVar18 != 0) {
            lVar27 = 0;
            uVar29 = 0;
            puVar32 = auStack_298;
            puVar35 = &uStack_498;
            do {
              lVar38 = 0;
              uVar40 = 0;
                    // try { // try from 00619c10 to 00719c37 has its CatchHandler @ 0061a0f8
              uVar42 = uVar29 | 1;
              uVar43 = uVar29 | 2;
              uVar44 = uVar29 | 3;
              puVar45 = puVar32;
              puVar46 = puVar35;
              do {
                puVar19 = local_4c8[lVar27 * 2 + lVar38];
                puVar1 = &local_570 + lVar27 * 8 + lVar38 * 4;
                puVar2 = puVar1 + 1;
                    // try { // try from 00619c3c to 00719c47 has its CatchHandler @ 0061a0f4
                uVar22 = puVar19[1];
                uVar50 = CONCAT44(uVar22,uVar22);
                if ((uVar22 >> 0xf & 1) == 0) {
                  uVar51 = NEON_ushl(uVar50,0xfffffffdfffffff9,4);
                  uVar51 = uVar51 & 0x1e0000001e;
                  uVar21 = (uVar22 & 0xe) << 1 | (uVar22 & 0x7fffffff) >> 2 & 3;
                  *puVar1 = (ulong)CONCAT14((byte)(uint)(uVar51 >> 0x24) | (byte)(uVar51 >> 0x20),
                                            (uint)(byte)((byte)(uVar51 >> 4) | (byte)uVar51));
                  uVar37 = uVar22 >> 0xb & 0xe;
                  *(uint *)puVar2 = uVar21;
                }
                else {
                  uVar51 = NEON_ushl(uVar50,0xfffffffbfffffff6,4);
                  uVar21 = uVar22 & 0x1e | uVar22 >> 4 & 1;
                    // try { // try from 00619c88 to 00719caf has its CatchHandler @ 00619db0
                  *puVar1 = uVar51 & 0x1f0000001f;
                  *(uint *)puVar2 = uVar21;
                  uVar37 = 0xf;
                }
                *(uint *)((long)&local_568 + lVar38 * 0x20 + lVar27 * 0x40 + 4) = uVar37;
                if ((int)uVar22 < 0) {
                    // try { // try from 00619cd0 to 00719cf7 has its CatchHandler @ 0061a0f4
                  uVar51 = NEON_ushl(uVar50,0xffffffebffffffe6,4);
                  uVar36 = uVar22 >> 0x10 & 0x1f;
                  uVar51 = uVar51 & 0x1f0000001f;
                  uVar37 = 0xf;
                }
                else {
                  uVar51 = NEON_ushl(uVar50,0xffffffedffffffe9,4);
                  uVar51 = uVar51 & 0x1e0000001e;
                  uVar36 = (uVar22 >> 0x10 & 0xf) << 1;
                  *(uint *)puVar2 = uVar21 | (int)uVar21 >> 4;
                  uVar51 = (ulong)CONCAT14((byte)(uint)(uVar51 >> 0x24) | (byte)(uVar51 >> 0x20),
                                           (uint)(byte)((byte)(uVar51 >> 4) | (byte)uVar51));
                  uVar37 = uVar22 >> 0x1b & 0xe;
                }
                (&local_560)[lVar27 * 8 + lVar38 * 4] = uVar51;
                local_558[lVar27 * 0x10 + lVar38 * 8] = uVar36;
                *(uint *)(local_550 + lVar38 * 0x20 + lVar27 * 0x40 + -4) = uVar37;
                uVar21 = *puVar19;
                uVar37 = uVar22 & 1;
                if ((param_2 == 0) || (uVar37 == 0)) {
                    // catch() { ... } // from try @ 00619bc8 with catch @ 00619e00
                  if (param_2 == 0) {
                    uVar50 = CONCAT44(uVar21,uVar21);
                    uVar23 = uVar40 * 4;
                    lVar20 = uVar29 * 0x40 + -0x2a8;
                    uVar53 = NEON_ushl(uVar50,0xfffffffcfffffffe,4);
                    uVar51 = uVar40 | 3;
                    uVar24 = CONCAT44(uVar22,uVar22) & 0x100000001;
                    uVar52 = CONCAT44(uVar22,uVar22) & 0x100000001;
                    // catch() { ... } // from try @ 00619944 with catch @ 00619ea0
                    *(uint *)((long)local_2a8 + uVar23 + lVar20 + 0x2a8) = uVar21 & 3;
                    *(ulong *)((long)local_2a8 + (uVar23 | 4) + lVar20 + 0x2a8) =
                         uVar53 & 0x300000003;
                    *(uint *)((long)local_2a8 + uVar51 * 4 + lVar20 + 0x2a8) = uVar21 >> 6 & 3;
                    puVar2 = (ulong *)((long)local_4a8 + uVar23 + uVar29 * 0x40);
                    puVar2[1] = uVar52;
                    *puVar2 = uVar24;
                    puVar2 = (ulong *)((long)local_4a8 + uVar23 + uVar42 * 0x40);
                    puVar2[1] = uVar52;
                    *puVar2 = uVar24;
                    puVar2 = (ulong *)((long)local_4a8 + uVar23 + uVar43 * 0x40);
                    puVar2[1] = uVar52;
                    *puVar2 = uVar24;
                    lVar20 = uVar44 * 0x40 + -0x4a8;
                    *(uint *)((long)local_4a8 + uVar23 + lVar20 + 0x4a8) = uVar37;
                    *(uint *)((long)local_4a8 + (uVar23 | 4) + lVar20 + 0x4a8) = uVar37;
                    uVar24 = uVar23 | 8;
                    uVar52 = NEON_ushl(uVar50,0xfffffff6fffffff8,4);
                    uVar53 = NEON_ushl(uVar50,0xfffffff2fffffff4,4);
                    // catch() { ... } // from try @ 00619790 with catch @ 00619ef0
                    *(uint *)((long)local_4a8 + uVar24 + lVar20 + 0x4a8) = uVar37;
                    lVar20 = uVar42 * 0x40 + -0x2a8;
                    *(ulong *)((long)local_2a8 + uVar23 + lVar20 + 0x2a8) = uVar52 & 0x300000003;
                    *(ulong *)((long)local_2a8 + uVar24 + lVar20 + 0x2a8) = uVar53 & 0x300000003;
                    uVar53 = NEON_ushl(uVar50,0xffffffeefffffff0,4);
                    uVar54 = NEON_ushl(uVar50,0xffffffeaffffffec,4);
                    uVar52 = NEON_ushl(uVar50,0xffffffe6ffffffe8,4);
                    lVar20 = uVar43 * 0x40 + -0x2a8;
                    lVar14 = uVar44 * 0x40 + -0x2a8;
                    uVar22 = uVar21 >> 0x1c & 3;
                    *(ulong *)((long)local_2a8 + uVar23 + lVar20 + 0x2a8) = uVar53 & 0x300000003;
                    *(ulong *)((long)local_2a8 + uVar24 + lVar20 + 0x2a8) = uVar54 & 0x300000003;
                    *(ulong *)((long)local_2a8 + uVar23 + lVar14 + 0x2a8) = uVar52 & 0x300000003;
                    puVar19 = (uint *)((long)local_2a8 + uVar24 + lVar14 + 0x2a8);
                    goto LAB_00619f3c;
                  }
                  lVar20 = 0;
                  uVar51 = CONCAT44(uVar22,uVar22) & 0x100000001;
                  uVar23 = CONCAT44(uVar22,uVar22) & 0x100000001;
                  do {
                    puVar19 = (uint *)((long)puVar45 + lVar20);
                    puVar2 = (ulong *)((long)puVar46 + lVar20);
                    puVar19[-4] = -(uVar21 & 1) & 3;
                    puVar19[-3] = -(uVar21 >> 1 & 1) & 3;
                    uVar22 = uVar21 >> 4;
                    puVar2[-1] = uVar23;
                    puVar2[-2] = uVar51;
                    puVar2[1] = uVar23;
                    *puVar2 = uVar51;
                    uVar37 = uVar21 >> 5;
                    uVar36 = uVar21 >> 6;
                    puVar19[-2] = -(uVar21 >> 2 & 1) & 3;
                    puVar19[-1] = -(uVar21 >> 3 & 1) & 3;
                    uVar34 = uVar21 >> 7;
                    // catch() { ... } // from try @ 00619a08 with catch @ 00619e50
                    lVar20 = lVar20 + 0x40;
                    uVar21 = uVar21 >> 8;
                    *puVar19 = -(uVar22 & 1) & 3;
                    puVar19[1] = -(uVar37 & 1) & 3;
                    puVar19[2] = -(uVar36 & 1) & 3;
                    puVar19[3] = -(uVar34 & 1) & 3;
                  } while (lVar20 != 0x100);
                }
                else {
                  uVar23 = uVar40 * 4;
                  lVar20 = uVar29 * 0x40 + -0x2a8;
                  *(uint *)((long)local_2a8 + uVar23 + lVar20 + 0x2a8) = uVar21 & 3;
                  *(uint *)((long)local_2a8 + (uVar23 | 8) + lVar20 + 0x2a8) = uVar21 >> 2 & 3;
                  lVar20 = uVar23 + 0x10;
                    // try { // try from 00619d28 to 00719d3b has its CatchHandler @ 0061a110
                  auStack_298[uVar29 * 0x10 + uVar40] = uVar21 >> 4 & 3;
                    // try { // try from 00619d3c to 00719dd3 has its CatchHandler @ 00619100
                  auStack_298[uVar29 * 0x10 + uVar40 + 2] = uVar21 >> 6 & 3;
                  lVar14 = uVar42 * 0x40 + -0x2a8;
                  *(uint *)((long)local_2a8 + (uVar23 | 4) + lVar14 + 0x2a8) = uVar21 >> 8 & 3;
                  *(uint *)((long)local_2a8 + (uVar23 | 0xc) + lVar14 + 0x2a8) = uVar21 >> 10 & 3;
                  uVar51 = uVar40 + 7;
                  auStack_298[uVar42 * 0x10 + uVar40 + 1] = uVar21 >> 0xc & 3;
                  *(uint *)((long)local_2a8 + uVar51 * 4 + lVar14 + 0x2a8) = uVar21 >> 0xe & 3;
                  lVar14 = uVar43 * 0x40 + -0x2a8;
                  *(uint *)((long)local_2a8 + uVar23 + lVar14 + 0x2a8) = uVar21 >> 0x10 & 3;
                  *(uint *)((long)local_2a8 + (uVar23 | 8) + lVar14 + 0x2a8) = uVar21 >> 0x12 & 3;
                  auStack_298[uVar43 * 0x10 + uVar40] = uVar21 >> 0x14 & 3;
                  auStack_298[uVar43 * 0x10 + uVar40 + 2] = uVar21 >> 0x16 & 3;
                  lVar16 = uVar44 * 0x40 + -0x2a8;
                  *(uint *)((long)local_2a8 + (uVar23 | 4) + lVar16 + 0x2a8) = uVar21 >> 0x18 & 3;
                  uVar24 = CONCAT44(uVar22,uVar22) & 0x100000001;
                  uVar52 = CONCAT44(uVar22,uVar22) & 0x100000001;
                  lVar14 = uVar29 * 0x40 + -0x4a8;
                    // catch() { ... } // from try @ 00619c88 with catch @ 00619db0
                  lVar15 = uVar42 * 0x40 + -0x4a8;
                  puVar2 = (ulong *)((long)local_4a8 + uVar23 + lVar14 + 0x4a8);
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  puVar2 = (ulong *)((long)&uStack_498 + lVar20 + lVar14 + 0x498);
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  puVar2 = (ulong *)((long)local_4a8 + uVar23 + lVar15 + 0x4a8);
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  puVar2 = (ulong *)((long)&uStack_498 + lVar20 + lVar15 + 0x498);
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  lVar14 = uVar43 * 0x40 + -0x4a8;
                  lVar15 = uVar44 * 0x40 + -0x4a8;
                  puVar2 = (ulong *)((long)local_4a8 + uVar23 + lVar14 + 0x4a8);
                    // try { // try from 00619dd4 to 0071a0cb has its CatchHandler @ 0061a2b0
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  puVar2 = (ulong *)((long)&uStack_498 + lVar20 + lVar14 + 0x498);
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  puVar2 = (ulong *)((long)local_4a8 + uVar23 + lVar15 + 0x4a8);
                  puVar2[1] = uVar52;
                  *puVar2 = uVar24;
                  *(uint *)((long)local_2a8 + (uVar23 | 0xc) + lVar16 + 0x2a8) = uVar21 >> 0x1a & 3;
                  *(uint *)((long)&uStack_498 + lVar20 + lVar15 + 0x498) = uVar37;
                  *(uint *)((long)auStack_490 + uVar23 + lVar15 + 0x4a4) = uVar37;
                  auStack_298[uVar44 * 0x10 + uVar40 + 1] = uVar21 >> 0x1c & 3;
                  puVar19 = (uint *)((long)auStack_490 + uVar23 + lVar15 + 0x4a8);
                  uVar22 = 1;
LAB_00619f3c:
                  *puVar19 = uVar22;
                    // catch() { ... } // from try @ 006196cc with catch @ 00619f40
                  *(uint *)((long)local_4a8 + uVar51 * 4 + uVar44 * 0x40) = uVar37;
                  *(uint *)((long)local_2a8 + uVar51 * 4 + uVar44 * 0x40) = uVar21 >> 0x1e;
                }
                lVar38 = lVar38 + 1;
                uVar40 = uVar40 + uVar49;
                puVar46 = (undefined8 *)((long)puVar46 + uVar49 * 4);
                puVar45 = puVar45 + uVar49;
              } while (lVar38 != 2);
              lVar27 = lVar27 + 1;
              uVar29 = uVar29 + 4;
              puVar35 = puVar35 + 0x20;
              puVar32 = puVar32 + 0x40;
            } while (lVar27 != 2);
            pvStack_4e8 = local_4c8[1];
            local_4f0 = local_4c8[0];
                    // catch() { ... } // from try @ 006194f0 with catch @ 00619f90
            pvStack_4d8 = local_4c8[3];
            pvStack_4e0 = local_4c8[2];
          }
          FUN_0061aaa8(&local_570,local_550,auStack_530,auStack_510,param_2,uVar48 & 0xffffffff,
                       local_5b4,&local_580);
          FUN_0061aaa8(&local_560,auStack_540,auStack_520,auStack_500,param_2,uVar48 & 0xffffffff,
                       local_5b4,&local_590);
                    // catch() { ... } // from try @ 0061942c with catch @ 00619fe0
          uVar22 = (uVar25 & uVar47 << 1 | uVar33 & uVar47) ^ uVar25;
          uVar29 = (ulong)uVar22;
          iVar18 = *(int *)((long)local_4a8 + uVar29 * 4 + uVar31 * 0x40);
          if (iVar18 == 0) {
            iVar18 = *(int *)(&DAT_0069c170 +
                             (long)*(int *)((long)local_2a8 + uVar29 * 4 + uVar31 * 0x40) * 4);
            bVar17 = false;
          }
          else if (param_2 == 0) {
            lVar27 = (long)*(int *)((long)local_2a8 + uVar29 * 4 + uVar31 * 0x40);
            iVar18 = *(int *)(&DAT_0069c180 + lVar27 * 4);
            bVar17 = lVar27 == 2;
                    // catch() { ... } // from try @ 006191c4 with catch @ 0061a080
          }
          else if (((local_5b4 ^ uVar47) & 1) == 0) {
                    // catch() { ... } // from try @ 00619284 with catch @ 0061a030
            iVar18 = *(int *)(&DAT_0069c170 +
                             (long)*(int *)((long)local_2a8 + uVar29 * 4 + uVar31 * 0x40) * 4);
            bVar17 = false;
          }
          else {
            if (iVar18 == 2) {
                    // catch() { ... } // from try @ 006194a8 with catch @ 0061a104
                    // catch() { ... } // from try @ 00619538 with catch @ 0061a104
                    // catch() { ... } // from try @ 00619238 with catch @ 0061a108
                    // catch() { ... } // from try @ 006192cc with catch @ 0061a108
                    // catch() { ... } // from try @ 00619174 with catch @ 0061a10c
                    // catch() { ... } // from try @ 0061920c with catch @ 0061a10c
                    // catch() { ... } // from try @ 00619d28 with catch @ 0061a110
              iVar28 = *(int *)(&DAT_0069c170 +
                               (long)(&iStack_2ac)[uVar31 * 0x10 + (long)(int)uVar22] * 4) +
                       *(int *)(&DAT_0069c170 +
                               (long)*(int *)((long)local_2a8 +
                                             (ulong)(uVar22 + 1) * 4 + uVar31 * 0x40) * 4);
            }
            else {
              if (iVar18 == 1) {
                bVar17 = false;
                    // try { // try from 0061a0cc to 0071a133 has its CatchHandler @ 00619100
                    // catch() { ... } // from try @ 00619b44 with catch @ 0061a0d0
                    // catch() { ... } // from try @ 00619898 with catch @ 0061a0d4
                    // catch() { ... } // from try @ 00619620 with catch @ 0061a0d8
                    // catch() { ... } // from try @ 00619380 with catch @ 0061a0dc
                    // catch() { ... } // from try @ 00619140 with catch @ 0061a0e0
                iVar18 = *(int *)(&DAT_0069c170 +
                                 (long)*(int *)((long)local_2a8 + uVar29 * 4 + (uVar31 - 1) * 0x40)
                                 * 4) +
                         *(int *)(&DAT_0069c170 +
                                 (long)*(int *)((long)local_2a8 + uVar29 * 4 + uVar26 * 0x40) * 4) +
                         *(int *)(&DAT_0069c170 +
                                 (long)(&iStack_2ac)[uVar31 * 0x10 + (long)(int)uVar22] * 4) +
                         *(int *)(&DAT_0069c170 +
                                 (long)*(int *)((long)local_2a8 +
                                               (ulong)(uVar22 + 1) * 4 + uVar31 * 0x40) * 4);
                iVar28 = iVar18 + 2;
                    // catch() { ... } // from try @ 00619c3c with catch @ 0061a0f4
                    // catch() { ... } // from try @ 00619cd0 with catch @ 0061a0f4
                iVar18 = iVar18 + 5;
                    // catch() { ... } // from try @ 00619b78 with catch @ 0061a0f8
                    // catch() { ... } // from try @ 00619c10 with catch @ 0061a0f8
                if (-1 < iVar28) {
                  iVar18 = iVar28;
                }
                    // catch() { ... } // from try @ 006199c0 with catch @ 0061a0fc
                    // catch() { ... } // from try @ 00619a50 with catch @ 0061a0fc
                iVar18 = iVar18 >> 2;
                    // catch() { ... } // from try @ 00619748 with catch @ 0061a100
                    // catch() { ... } // from try @ 006197d8 with catch @ 0061a100
                goto LAB_0061a178;
              }
                    // try { // try from 0061a134 to 0071a2a7 has its CatchHandler @ 0061a2b0
                    // catch() { ... } // from try @ 00619ab0 with catch @ 0061a160
              iVar28 = *(int *)(&DAT_0069c170 +
                               (long)*(int *)((long)local_2a8 + uVar29 * 4 + (uVar31 - 1) * 0x40) *
                               4) +
                       *(int *)(&DAT_0069c170 +
                               (long)*(int *)((long)local_2a8 + uVar29 * 4 + uVar26 * 0x40) * 4);
            }
            bVar17 = false;
                    // catch() { ... } // from try @ 00619838 with catch @ 0061a164
                    // catch() { ... } // from try @ 0061958c with catch @ 0061a168
            iVar18 = iVar28 + 2;
                    // catch() { ... } // from try @ 00619320 with catch @ 0061a16c
            if (-1 < iVar28 + 1) {
              iVar18 = iVar28 + 1;
            }
            iVar18 = iVar18 >> 1;
          }
LAB_0061a178:
          iVar28 = local_5b4 * param_3 + uVar47;
                    // catch() { ... } // from try @ 006198ec with catch @ 0061a1bc
                    // catch() { ... } // from try @ 0061998c with catch @ 0061a1bc
          param_5[(uint)(iVar28 * 4)] =
               (uchar)((uint)((local_590 - local_580) * iVar18 + local_580 * 8) >> 3);
          param_5[iVar28 * 4 | 1] =
               (uchar)((uint)((local_58c - local_57c) * iVar18 + local_57c * 8) >> 3);
          uVar48 = uVar48 + 1;
          uVar9 = (uchar)((uint)((local_584 - local_574) * iVar18 + local_574 * 8) >> 3);
                    // catch() { ... } // from try @ 00619674 with catch @ 0061a20c
                    // catch() { ... } // from try @ 00619714 with catch @ 0061a20c
          if (bVar17) {
            uVar9 = '\0';
          }
          param_5[iVar28 * 4 | 2] =
               (uchar)((uint)((local_588 - local_578) * iVar18 + local_578 * 8) >> 3);
          param_5[iVar28 * 4 | 3] = uVar9;
        } while (uVar48 != (uint)param_3);
      }
      local_5b4 = local_5b4 + 1;
    } while (local_5b4 != param_4);
  }
  if (*(long *)(lVar13 + 0x28) == lVar30) {
                    // catch() { ... } // from try @ 006193d4 with catch @ 0061a25c
                    // catch() { ... } // from try @ 00619474 with catch @ 0061a25c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// util_number_is_power_2(unsigned int)



