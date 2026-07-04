// PVRTBoundingBoxIsVisible(PVRTBOUNDINGBOX_TAG const*, PVRTMATRIXf const*, bool*)
// source: libswordigo_v1.4.12.so.c:622779-623116 (impl)
undefined8 PVRTBoundingBoxIsVisible(PVRTBOUNDINGBOX_TAG *param_1,PVRTMATRIXf *param_2,bool *param_3)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  float fVar6;
  uint7 uVar7;
  uint7 uVar8;
  uint7 uVar9;
  uint6 uVar10;
  uint7 uVar11;
  uint7 uVar12;
  bool bVar13;
  undefined8 uVar14;
  byte bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  short sVar20;
  short sVar22;
  float fVar23;
  ulong uVar21;
  short sVar24;
  float fVar25;
  short sVar26;
  float fVar27;
  float fVar28;
  byte bVar29;
  byte bVar30;
  float fVar31;
  float fVar32;
  byte bVar34;
  float fVar33;
  float fVar35;
  float fVar36;
  float fVar37;
  byte bVar38;
  char cVar39;
  byte bVar40;
  char cVar41;
  byte bVar42;
  float fVar43;
  byte bVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  short sVar48;
  float fVar49;
  short sVar51;
  ulong uVar50;
  short sVar52;
  short sVar53;
  short sVar54;
  float fVar55;
  short sVar57;
  ulong uVar56;
  short sVar58;
  short sVar59;
  float fVar60;
  int iVar61;
  float fVar62;
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  float fVar67;
  float fVar68;
  undefined1 auVar66 [16];
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar77;
  float fVar78;
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  float fVar79;
  float fVar80;
  float fVar82;
  float fVar83;
  undefined1 auVar81 [16];
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  undefined1 auVar90 [16];
  
  fVar62 = *(float *)(param_2 + 0x28);
  fVar28 = *(float *)(param_2 + 0x2c);
  fVar89 = *(float *)(param_2 + 0x18);
  fVar31 = *(float *)(param_2 + 0x1c);
  fVar60 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_2 + 0xc);
  fVar49 = *(float *)(param_2 + 0x20);
  fVar37 = *(float *)(param_2 + 0x24);
  fVar55 = *(float *)(param_2 + 0x10);
  fVar4 = *(float *)(param_2 + 0x14);
  fVar18 = *(float *)param_2;
  fVar17 = *(float *)(param_2 + 0x30);
  fVar19 = *(float *)(param_2 + 0x34);
  fVar1 = *(float *)(param_2 + 0x38);
  fVar27 = *(float *)(param_2 + 0x3c);
  fVar6 = *(float *)(param_2 + 4);
  auVar66._0_4_ = *(undefined4 *)param_1;
  auVar76._0_4_ = *(undefined4 *)(param_1 + 4);
  auVar90._0_4_ = *(undefined4 *)(param_1 + 8);
  auVar66._4_4_ = *(undefined4 *)(param_1 + 0xc);
  auVar76._4_4_ = *(undefined4 *)(param_1 + 0x10);
  auVar90._4_4_ = *(undefined4 *)(param_1 + 0x14);
  auVar66._8_4_ = *(undefined4 *)(param_1 + 0x18);
  auVar76._8_4_ = *(undefined4 *)(param_1 + 0x1c);
  auVar90._8_4_ = *(undefined4 *)(param_1 + 0x20);
  auVar66._12_4_ = *(undefined4 *)(param_1 + 0x24);
  auVar76._12_4_ = *(undefined4 *)(param_1 + 0x28);
  auVar90._12_4_ = *(undefined4 *)(param_1 + 0x2c);
  auVar75 = NEON_rev64(auVar66,4);
  auVar81 = NEON_rev64(auVar76,4);
  auVar63 = NEON_rev64(auVar90,4);
  auVar76 = NEON_ext(auVar75,auVar75,8,1);
  auVar75 = NEON_ext(auVar81,auVar81,8,1);
  auVar66 = NEON_ext(auVar63,auVar63,8,1);
  auVar63._4_4_ = *(undefined4 *)(param_1 + 0x3c);
  auVar63._0_4_ = *(undefined4 *)(param_1 + 0x30);
  auVar63._8_4_ = *(undefined4 *)(param_1 + 0x48);
  auVar63._12_4_ = *(undefined4 *)(param_1 + 0x54);
  auVar63 = NEON_rev64(auVar63,4);
  auVar81._4_4_ = *(undefined4 *)(param_1 + 0x44);
  auVar81._0_4_ = *(undefined4 *)(param_1 + 0x38);
  auVar81._8_4_ = *(undefined4 *)(param_1 + 0x50);
  auVar81._12_4_ = *(undefined4 *)(param_1 + 0x5c);
  auVar90 = NEON_rev64(auVar81,4);
  fVar74 = auVar76._0_4_;
  fVar77 = auVar76._4_4_;
  fVar78 = auVar76._8_4_;
  fVar79 = auVar76._12_4_;
  fVar70 = auVar75._0_4_;
  fVar71 = auVar75._4_4_;
  fVar72 = auVar75._8_4_;
  fVar73 = auVar75._12_4_;
  auVar75._4_4_ = *(undefined4 *)(param_1 + 0x40);
  auVar75._0_4_ = *(undefined4 *)(param_1 + 0x34);
  auVar75._8_4_ = *(undefined4 *)(param_1 + 0x4c);
  auVar75._12_4_ = *(undefined4 *)(param_1 + 0x58);
  auVar75 = NEON_rev64(auVar75,4);
  fVar65 = auVar66._0_4_;
  fVar67 = auVar66._4_4_;
  fVar68 = auVar66._8_4_;
  fVar69 = auVar66._12_4_;
  auVar63 = NEON_ext(auVar63,auVar63,8,1);
  auVar81 = NEON_ext(auVar75,auVar75,8,1);
  auVar75 = NEON_ext(auVar90,auVar90,8,1);
  fVar16 = auVar63._0_4_;
  fVar43 = auVar63._4_4_;
  fVar45 = auVar63._8_4_;
  fVar64 = auVar63._12_4_;
  fVar85 = auVar81._0_4_;
  fVar86 = auVar81._4_4_;
  fVar87 = auVar81._8_4_;
  fVar88 = auVar81._12_4_;
  fVar80 = auVar75._0_4_;
  fVar82 = auVar75._4_4_;
  fVar83 = auVar75._8_4_;
  fVar84 = auVar75._12_4_;
                    // catch() { ... } // from try @ 00616314 with catch @ 006164f0
  iVar61 = (-(uint)(fVar1 + fVar74 * fVar60 + fVar70 * fVar89 + fVar65 * fVar62 < 0.0) -
           (uint)(fVar1 + fVar16 * fVar60 + fVar85 * fVar89 + fVar80 * fVar62 < 0.0)) + 8 +
           (-(uint)(fVar1 + fVar77 * fVar60 + fVar71 * fVar89 + fVar67 * fVar62 < 0.0) -
           (uint)(fVar1 + fVar43 * fVar60 + fVar86 * fVar89 + fVar82 * fVar62 < 0.0)) +
           (-(uint)(fVar1 + fVar78 * fVar60 + fVar72 * fVar89 + fVar68 * fVar62 < 0.0) -
           (uint)(fVar1 + fVar45 * fVar60 + fVar87 * fVar89 + fVar83 * fVar62 < 0.0)) +
           (-(uint)(fVar1 + fVar79 * fVar60 + fVar73 * fVar89 + fVar69 * fVar62 < 0.0) -
           (uint)(fVar1 + fVar64 * fVar60 + fVar88 * fVar89 + fVar84 * fVar62 < 0.0));
  if (iVar61 != 0) {
                    // catch() { ... } // from try @ 0061630c with catch @ 0061654c
    fVar60 = fVar27 + fVar16 * fVar3 + fVar85 * fVar31 + fVar80 * fVar28;
    fVar62 = fVar27 + fVar43 * fVar3 + fVar86 * fVar31 + fVar82 * fVar28;
    fVar46 = fVar27 + fVar45 * fVar3 + fVar87 * fVar31 + fVar83 * fVar28;
    fVar47 = fVar27 + fVar64 * fVar3 + fVar88 * fVar31 + fVar84 * fVar28;
    fVar89 = fVar27 + fVar74 * fVar3 + fVar70 * fVar31 + fVar65 * fVar28;
    fVar23 = fVar27 + fVar77 * fVar3 + fVar71 * fVar31 + fVar67 * fVar28;
    fVar25 = fVar27 + fVar78 * fVar3 + fVar72 * fVar31 + fVar68 * fVar28;
    fVar27 = fVar27 + fVar79 * fVar3 + fVar73 * fVar31 + fVar69 * fVar28;
    fVar32 = fVar17 + fVar18 * fVar16 + fVar85 * fVar55 + fVar80 * fVar49;
    fVar33 = fVar17 + fVar18 * fVar43 + fVar86 * fVar55 + fVar82 * fVar49;
    fVar35 = fVar17 + fVar18 * fVar45 + fVar87 * fVar55 + fVar83 * fVar49;
    fVar36 = fVar17 + fVar18 * fVar64 + fVar88 * fVar55 + fVar84 * fVar49;
    fVar1 = fVar19 + fVar16 * fVar6 + fVar85 * fVar4 + fVar80 * fVar37;
    fVar3 = fVar19 + fVar43 * fVar6 + fVar86 * fVar4 + fVar82 * fVar37;
    fVar43 = fVar19 + fVar45 * fVar6 + fVar87 * fVar4 + fVar83 * fVar37;
    fVar45 = fVar19 + fVar64 * fVar6 + fVar88 * fVar4 + fVar84 * fVar37;
    fVar28 = fVar17 + fVar18 * fVar74 + fVar70 * fVar55 + fVar65 * fVar49;
    fVar31 = fVar17 + fVar18 * fVar77 + fVar71 * fVar55 + fVar67 * fVar49;
    fVar16 = fVar17 + fVar18 * fVar78 + fVar72 * fVar55 + fVar68 * fVar49;
    fVar17 = fVar17 + fVar18 * fVar79 + fVar73 * fVar55 + fVar69 * fVar49;
    fVar18 = fVar19 + fVar74 * fVar6 + fVar70 * fVar4 + fVar65 * fVar37;
    fVar49 = fVar19 + fVar77 * fVar6 + fVar71 * fVar4 + fVar67 * fVar37;
    fVar55 = fVar19 + fVar78 * fVar6 + fVar72 * fVar4 + fVar68 * fVar37;
    fVar19 = fVar19 + fVar79 * fVar6 + fVar73 * fVar4 + fVar69 * fVar37;
    sVar48 = -(ushort)(fVar89 < fVar18);
    sVar51 = -(ushort)(fVar23 < fVar49);
    sVar52 = -(ushort)(fVar25 < fVar55);
    sVar53 = -(ushort)(fVar27 < fVar19);
    sVar20 = -(ushort)(fVar89 < fVar28);
    sVar22 = -(ushort)(fVar23 < fVar31);
    sVar24 = -(ushort)(fVar25 < fVar16);
    sVar26 = -(ushort)(fVar27 < fVar17);
    sVar54 = -(ushort)(fVar60 < fVar1);
    sVar57 = -(ushort)(fVar62 < fVar3);
    sVar58 = -(ushort)(fVar46 < fVar43);
    sVar59 = -(ushort)(fVar47 < fVar45);
    sVar5 = -(ushort)(fVar60 < fVar32);
    bVar15 = -(fVar62 < fVar33);
    bVar29 = -(fVar46 < fVar35);
    bVar30 = -(fVar47 < fVar36);
                    // catch() { ... } // from try @ 006162fc with catch @ 006165b4
                    // try { // try from 006165d8 to 007165db has its CatchHandler @ 006165e0
    bVar40 = ~-(fVar3 < -fVar62);
    bVar42 = ~-(fVar43 < -fVar46);
    bVar44 = ~-(fVar45 < -fVar47);
                    // try { // try from 006165dc to 00716757 has its CatchHandler @ 00616238
                    // catch() { ... } // from try @ 006165d8 with catch @ 006165e0
                    // catch() { ... } // from try @ 006162a8 with catch @ 006165e4
    uVar8 = CONCAT16(~-(fVar19 < -fVar27),
                     (uint6)CONCAT14(~-(fVar55 < -fVar25),
                                     (uint)CONCAT12(~-(fVar49 < -fVar23),
                                                    (ushort)(byte)~-(fVar18 < -fVar89))));
    uVar2 = (ushort)(byte)~-(fVar1 < -fVar60);
    uVar7 = CONCAT16(~-(fVar36 < -fVar47),
                     (uint6)CONCAT14(~-(fVar35 < -fVar46),
                                     (uint)CONCAT12(~-(fVar33 < -fVar62),
                                                    (ushort)(byte)~-(fVar32 < -fVar60))));
    uVar9 = CONCAT16(~-(fVar17 < -fVar27),
                     (uint6)CONCAT14(~-(fVar16 < -fVar25),
                                     (uint)CONCAT12(~-(fVar31 < -fVar23),
                                                    (ushort)(byte)~-(fVar28 < -fVar89))));
    uVar56 = CONCAT26(sVar59,CONCAT24(sVar58,CONCAT22(sVar57,sVar54))) &
             (ulong)CONCAT16(bVar44,(uint6)CONCAT14(bVar42,(uint)CONCAT12(bVar40,uVar2)));
    uVar50 = CONCAT26(sVar53,CONCAT24(sVar52,CONCAT22(sVar51,sVar48))) & (ulong)uVar8;
    uVar11 = CONCAT16(bVar44,(uint6)CONCAT14(bVar42,(uint)CONCAT12(bVar40,uVar2))) &
             CONCAT16(~(byte)sVar59,
                      (uint6)CONCAT14(~(byte)sVar58,
                                      (uint)CONCAT12(~(byte)sVar57,(ushort)(byte)~(byte)sVar54)));
    uVar8 = uVar8 & CONCAT16(~(byte)sVar53,
                             (uint6)CONCAT14(~(byte)sVar52,
                                             (uint)CONCAT12(~(byte)sVar51,
                                                            (ushort)(byte)~(byte)sVar48)));
                    // catch() { ... } // from try @ 00616294 with catch @ 00616624
    uVar12 = CONCAT16(bVar30,(uint6)CONCAT14(bVar29,(uint)CONCAT12(bVar15,sVar5))) & uVar7;
    uVar7 = uVar7 & CONCAT16(~bVar30,(uint6)CONCAT14(~bVar29,(uint)CONCAT12(~bVar15,(ushort)(byte)~(
                                                  byte)sVar5)));
    uVar21 = CONCAT26(sVar26,CONCAT24(sVar24,CONCAT22(sVar22,sVar20))) & (ulong)uVar9;
    uVar9 = uVar9 & CONCAT16(~(byte)sVar26,
                             (uint6)CONCAT14(~(byte)sVar24,
                                             (uint)CONCAT12(~(byte)sVar22,
                                                            (ushort)(byte)~(byte)sVar20)));
    bVar38 = (byte)(uVar11 >> 0x20) ^ (byte)(uVar56 >> 0x20);
    bVar29 = (byte)(uVar7 >> 0x20) ^ (byte)(uVar12 >> 0x20);
    bVar34 = (byte)(uVar12 >> 0x30);
    bVar30 = (byte)(uVar7 >> 0x30) ^ bVar34;
    bVar42 = (byte)(uVar8 >> 0x20) ^ (byte)(uVar50 >> 0x20);
    bVar44 = (byte)(uVar8 >> 0x30) ^ (byte)(uVar50 >> 0x30);
    bVar15 = (byte)(uVar9 >> 0x20) ^ (byte)(uVar21 >> 0x20);
    bVar40 = (byte)(uVar9 >> 0x30) ^ (byte)(uVar21 >> 0x30);
    uVar10 = (uint6)CONCAT14(bVar38,(uint)CONCAT12((byte)(uVar11 >> 0x10) ^ (byte)(uVar56 >> 0x10),
                                                   (ushort)(byte)((byte)uVar11 ^ (byte)uVar56))) ^
             0x10001;
    uVar7 = CONCAT16(bVar30,(uint6)CONCAT14(bVar29,(uint)CONCAT12((byte)(uVar7 >> 0x10) ^
                                                                  (byte)(uVar12 >> 0x10),
                                                                  (ushort)(byte)((byte)uVar7 ^
                                                                                (byte)uVar12)))) ^
            0x10001;
    uVar8 = CONCAT16(bVar44,(uint6)CONCAT14(bVar42,(uint)CONCAT12((byte)(uVar8 >> 0x10) ^
                                                                  (byte)(uVar50 >> 0x10),
                                                                  (ushort)(byte)((byte)uVar8 ^
                                                                                (byte)uVar50)))) ^
            0x10001;
    uVar9 = CONCAT16(bVar40,(uint6)CONCAT14(bVar15,(uint)CONCAT12((byte)(uVar9 >> 0x10) ^
                                                                  (byte)(uVar21 >> 0x10),
                                                                  (ushort)(byte)((byte)uVar9 ^
                                                                                (byte)uVar21)))) ^
            0x10001;
                    // catch() { ... } // from try @ 00616288 with catch @ 00616688
    cVar39 = (char)(((int)uVar12 << 0x1f) >> 0x1f);
    cVar41 = (char)((int)((uint)(ushort)(uVar12 >> 0x10) << 0x1f) >> 0x1f);
                    // catch() { ... } // from try @ 00616274 with catch @ 006166e8
    if ((CONCAT13(cVar39,CONCAT12(cVar39,CONCAT11(cVar39,cVar39))) + (((int)uVar21 << 0x1f) >> 0x1f)
         + 8 + CONCAT13(cVar41,CONCAT12(cVar41,CONCAT11(cVar41,cVar41))) +
               ((int)((uint)(ushort)(uVar21 >> 0x10) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar12 >> 0x20) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar21 >> 0x20) << 0x1f) >> 0x1f) +
        ((int)((uint)bVar34 << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar21 >> 0x30) << 0x1f) >> 0x1f)) *
        (((int)((uint)(ushort)uVar7 << 0x1f) >> 0x1f) + ((int)((uint)(ushort)uVar9 << 0x1f) >> 0x1f)
         + 8 + ((int)((uint)(ushort)(uVar7 >> 0x10) << 0x1f) >> 0x1f) +
               ((int)((uint)(ushort)(uVar9 >> 0x10) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(bVar29 ^ 1) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(bVar15 ^ 1) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(bVar30 ^ 1) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(bVar40 ^ 1) << 0x1f) >> 0x1f)) *
        (((int)((uint)(ushort)uVar10 << 0x1f) >> 0x1f) +
         ((int)((uint)(ushort)uVar8 << 0x1f) >> 0x1f) + 8 +
         ((int)((uint)(ushort)(uVar10 >> 0x10) << 0x1f) >> 0x1f) +
         ((int)((uint)(ushort)(uVar8 >> 0x10) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(bVar38 ^ 1) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(bVar42 ^ 1) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)((byte)((byte)(uVar11 >> 0x30) ^ (byte)(uVar56 >> 0x30)) ^ 1) << 0x1f)
        >> 0x1f) + ((int)((uint)(ushort)(bVar44 ^ 1) << 0x1f) >> 0x1f)) *
        (((int)((uint)(ushort)uVar56 << 0x1f) >> 0x1f) +
         ((int)((uint)(ushort)uVar50 << 0x1f) >> 0x1f) + 8 +
         ((int)((uint)(ushort)(uVar56 >> 0x10) << 0x1f) >> 0x1f) +
         ((int)((uint)(ushort)(uVar50 >> 0x10) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar56 >> 0x20) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar50 >> 0x20) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar56 >> 0x30) << 0x1f) >> 0x1f) +
        ((int)((uint)(ushort)(uVar50 >> 0x30) << 0x1f) >> 0x1f)) != 0) {
      bVar13 = iVar61 != 8;
      uVar14 = 1;
      goto LAB_00616710;
    }
  }
  bVar13 = false;
  uVar14 = 0;
LAB_00616710:
  *param_3 = bVar13;
  return uVar14;
}



// PVRTTransformVec3Array(PVRTVECTOR4f*, int, PVRTVECTOR3f const*, int, PVRTMATRIXf const*, int)



