// PVRTTextureFormatGetBPP(unsigned int, unsigned int)
// source: libswordigo_v1.4.12.so.c:625463-626240 (impl)
undefined8 PVRTTextureFormatGetBPP(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = 2;
                    // try { // try from 00618898 to 0071889f has its CatchHandler @ 00618bd4
  switch(param_1) {
  case 0x8c00:
  case 0x8c02:
    return 4;
  case 0x8c01:
  case 0x8c03:
    goto switchD_00618898_caseD_8c01;
  default:
    if (param_1 == 0x1401) {
      if (param_2 == 0x1908) {
        return 0x20;
      }
      if (param_2 == 0x80e1) {
        return 0x20;
      }
    }
    else {
                    // try { // try from 006188c4 to 007188cb has its CatchHandler @ 00618b84
      if ((param_1 == 0x8034) && (param_2 == 0x1908)) {
        return 0x10;
      }
    }
                    // try { // try from 006188ec to 00718913 has its CatchHandler @ 00618b2c
    uVar1 = 0xffffffff;
switchD_00618898_caseD_8c01:
    return uVar1;
  }
}



// PVRTTextureLoadFromPointer(void const*, unsigned int*, void const*, bool, unsigned int, void
// const*, int*, int*)

void PVRTTextureLoadFromPointer
               (void *param_1,uint *param_2,void *param_3,bool param_4,uint param_5,void *param_6,
               int *param_7,int *param_8)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  void *__s;
  uchar *__ptr;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  void *pvVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  size_t __n;
  void *__src;
  int iVar22;
  uint uVar23;
  void *__dest;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  uint local_dc;
  uint local_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00618934 to 0071895b has its CatchHandler @ 0061906c
  if (*(int *)param_1 != 0x34) {
    if (*(int *)param_1 == 0x2c) {
      PVRTErrorOutputDebug
                (
                "PVRTTextureLoadFromPointer warning: this is an old pvr - you can use PVRTexTool to update its header.\n"
                );
      goto LAB_0061897c;
    }
    pcVar11 = "PVRTTextureLoadFromPointer failed: not a valid pvr.\n";
    goto LAB_00618bbc;
  }
  uVar13 = *(uint *)((long)param_1 + 0x30);
  if (uVar13 == 0) {
LAB_0061897c:
                    // try { // try from 0061897c to 0071897f has its CatchHandler @ 00618e7c
    uVar13 = 6;
                    // try { // try from 00618980 to 00718b57 has its CatchHandler @ 00617f1c
    if ((*(byte *)((long)param_1 + 0x11) & 0x10) == 0) {
      uVar13 = 1;
    }
  }
  uVar9 = CPVRTglesExt::IsGLExtensionSupported("GL_IMG_texture_compression_pvrtc");
  uVar10 = CPVRTglesExt::IsGLExtensionSupported("GL_IMG_texture_format_BGRA8888");
  *param_2 = 0;
  uVar21 = *(uint *)((long)param_1 + 0x10);
  if (((uVar21 >> 9 & 1) != 0) && ((uVar21 & 0xfe) != 0x18)) {
    pcVar11 = "PVRTTextureLoadFromPointer failed: texture should be untwiddled.\n";
    goto LAB_00618bbc;
  }
  bVar5 = false;
  bVar6 = false;
  uVar19 = 0x8034;
  uVar20 = 0x1908;
  switch(uVar21 & 0xff) {
  case 0xc:
  case 0x18:
    if ((uVar9 & 1) != 0) {
      iVar7 = *(int *)((long)param_1 + 0x28);
      uVar17 = 0x8c03;
      uVar19 = 0x8c01;
LAB_00618a3c:
      uVar20 = 0x1907;
      bVar5 = true;
      if (iVar7 != 0) {
        uVar19 = uVar17;
      }
      bVar6 = true;
      break;
    }
                    // catch() { ... } // from try @ 00618550 with catch @ 00618b34
    if (param_4) {
      pcVar11 = 
      "PVRTTextureLoadFromPointer warning: PVRTC2 not supported. Converting to RGBA8888 instead.\n";
LAB_00618b50:
      PVRTErrorOutputDebug(pcVar11);
      bVar6 = false;
                    // try { // try from 00618b58 to 00718e17 has its CatchHandler @ 006190fc
      uVar19 = 0x1401;
      uVar20 = 0x1908;
      bVar5 = true;
      break;
    }
    pcVar11 = "PVRTTextureLoadFromPointer error: PVRTC2 not supported.\n";
    goto LAB_00618bbc;
  case 0xd:
  case 0x19:
    if ((uVar9 & 1) != 0) {
      iVar7 = *(int *)((long)param_1 + 0x28);
      uVar17 = 0x8c02;
      uVar19 = 0x8c00;
      goto LAB_00618a3c;
    }
    if (param_4) {
      pcVar11 = 
      "PVRTTextureLoadFromPointer warning: PVRTC4 not supported. Converting to RGBA8888 instead.\n";
      goto LAB_00618b50;
    }
    pcVar11 = "PVRTTextureLoadFromPointer error: PVRTC4 not supported.\n";
    goto LAB_00618bbc;
  default:
    pcVar11 = "PVRTTextureLoadFromPointer failed: pixel type not supported.\n";
    goto LAB_00618bbc;
  case 0x10:
    PVRTErrorOutputDebug("PVRTTextureLoadFromPointer: textureFormat = GL_UNSIGNED_SHORT_4_4_4_4.\n")
    ;
    uVar19 = 0x8033;
    goto LAB_00618af4;
  case 0x11:
    break;
  case 0x12:
    PVRTErrorOutputDebug
              ("PVRTTextureLoadFromPointer: textureFormat = OGL_RGBA_8888, size = %d x %d.\n",
               (ulong)*(uint *)((long)param_1 + 8),(ulong)*(uint *)((long)param_1 + 4));
    uVar19 = 0x1401;
LAB_00618af4:
    bVar6 = false;
    bVar5 = false;
    uVar20 = 0x1908;
    break;
  case 0x13:
    PVRTErrorOutputDebug("PVRTTextureLoadFromPointer: textureFormat = GL_UNSIGNED_SHORT_5_6_5.\n");
    bVar5 = false;
    bVar6 = false;
    uVar19 = 0x8363;
    uVar20 = 0x1907;
    break;
  case 0x14:
    pcVar11 = "PVRTTextureLoadFromPointer failed: pixel type OGL_RGB_555 not supported.\n";
    goto LAB_00618bbc;
  case 0x15:
    bVar5 = false;
    bVar6 = false;
    uVar19 = 0x1401;
    uVar20 = 0x1907;
    break;
  case 0x16:
    bVar5 = false;
    bVar6 = false;
    uVar19 = 0x1401;
    uVar20 = 0x1909;
    break;
  case 0x17:
    bVar5 = false;
    bVar6 = false;
    uVar19 = 0x1401;
    uVar20 = 0x190a;
    break;
  case 0x1a:
    if ((uVar10 & 1) != 0) {
      bVar5 = false;
      bVar6 = false;
      uVar19 = 0x1401;
                    // catch() { ... } // from try @ 006188ec with catch @ 00618b2c
      uVar20 = 0x80e1;
                    // catch() { ... } // from try @ 006186f0 with catch @ 00618b30
      break;
    }
    pcVar11 = 
    "PVRTTextureLoadFromPointer failed: Unable to load GL_BGRA texture as extension GL_IMG_texture_format_BGRA8888 is unsupported.\n"
    ;
    goto LAB_00618bbc;
  case 0x36:
    PVRTErrorOutputDebug("PVRTTextureLoadFromPointer: textureFormat = GL_ETC1_RGB8_OES.\n");
    uVar19 = 0x8d64;
    uVar20 = 0x1907;
    bVar5 = true;
    bVar6 = true;
  }
  glPixelStorei(0xcf5,1);
                    // catch() { ... } // from try @ 006188c4 with catch @ 00618b84
  glGenTextures(1,&local_7c);
  if ((*(byte *)((long)param_1 + 0x11) >> 4 & 1) == 0) {
    glBindTexture(0xde1,local_7c);
    iVar7 = glGetError();
    if (iVar7 == 0) {
      if (*(int *)((long)param_1 + 0xc) == 0) {
                    // catch() { ... } // from try @ 00618820 with catch @ 00618c34
        glTexParameterf(0x46180400,0xde1,0x2801);
                    // catch() { ... } // from try @ 006187f0 with catch @ 00618c4c
      }
      else {
        glTexParameterf(0x461c0400,0xde1,0x2801);
      }
      glTexParameterf(0x46180400,0xde1,0x2800);
      local_dc = 0;
      do {
        pvVar16 = param_6;
        if (param_6 == (void *)0x0) {
                    // catch() { ... } // from try @ 006187dc with catch @ 00618c84
                    // catch() { ... } // from try @ 006187b4 with catch @ 00618c88
          pvVar16 = (void *)((long)param_1 + (ulong)*(uint *)param_1);
        }
        if ((*(byte *)((long)param_1 + 0x11) & 1) == 0) {
          iVar7 = 0;
LAB_00618cb0:
          uVar21 = 0;
          pvVar16 = (void *)((long)pvVar16 + (ulong)(*(int *)((long)param_1 + 0x14) * local_dc));
          uVar24 = *(uint *)((long)param_1 + 4);
          uVar23 = *(uint *)((long)param_1 + 8);
          iVar22 = 0;
          do {
            if (bVar5) {
              cVar2 = *(char *)((long)param_1 + 0x10);
              if (cVar2 == '\x19') {
                uVar21 = 8;
                uVar18 = 8;
                    // catch() { ... } // from try @ 006183fc with catch @ 00618dec
              }
              else {
                    // catch() { ... } // from try @ 0061873c with catch @ 00618ce4
                if (cVar2 == '\x18') {
                  uVar18 = 8;
                  uVar21 = 0x10;
                }
                else {
                  uVar21 = 4;
                  uVar18 = 4;
                }
              }
              uVar14 = uVar23;
              if (uVar23 <= uVar21) {
                uVar14 = uVar21;
              }
              uVar21 = uVar24;
              if (uVar24 <= uVar18) {
                uVar21 = uVar18;
              }
                    // try { // try from 00618e18 to 00718e4f has its CatchHandler @ 00617f1c
                    // catch() { ... } // from try @ 006183d4 with catch @ 00618e1c
                    // catch() { ... } // from try @ 0061835c with catch @ 00618e20
              iVar8 = iVar22 - param_5;
              uVar21 = *(int *)((long)param_1 + 0x18) * uVar14 * uVar21 + 7 >> 3;
              if (-1 < iVar8) {
                    // catch() { ... } // from try @ 00618070 with catch @ 00618e2c
                if (bVar6) {
                    // try { // try from 00618e50 to 00718e77 has its CatchHandler @ 006190fc
                  glCompressedTexImage2D(0xde1,iVar8,uVar19,uVar23,uVar24,0,uVar21,pvVar16);
                }
                else {
                    // catch() { ... } // from try @ 00618250 with catch @ 00618f3c
                  __ptr = malloc((ulong)(uVar23 * uVar24 * 4));
                    // try { // try from 00618f6c to 0071908f has its CatchHandler @ 00617f1c
                  PVRTDecompressPVRTC(pvVar16,(uint)(cVar2 == '\x18'),uVar23,uVar24,__ptr);
                    // catch() { ... } // from try @ 006181c4 with catch @ 00618f78
                  glTexImage2D(0xde1,iVar8,0x1908,uVar23,uVar24,0,0x1908,0x1401,__ptr);
                  if (__ptr != (uchar *)0x0) {
                    free(__ptr);
                  }
                }
              }
LAB_00618fc0:
              iVar8 = glGetError();
            }
            else {
              iVar8 = iVar22 - param_5;
              if (iVar8 < 0) goto LAB_00618fc0;
              uVar18 = 1;
              do {
                uVar14 = uVar18;
                uVar18 = uVar14 << 1;
              } while ((int)uVar14 < (int)uVar23);
              uVar18 = 1;
              do {
                uVar15 = uVar18;
                uVar18 = uVar15 << 1;
              } while ((int)uVar15 < (int)uVar24);
              uVar18 = *(uint *)((long)param_1 + 0x18) >> 3;
                    // catch() { ... } // from try @ 0061871c with catch @ 00618d40
                    // catch() { ... } // from try @ 006186c8 with catch @ 00618d44
              PVRTErrorOutputDebug
                        ("%d x %d -> %d x %d (%d)",(ulong)uVar23,(ulong)uVar24,(ulong)uVar14,
                         (ulong)uVar15,uVar18);
              if ((uVar23 == uVar14) && (uVar24 == uVar15)) {
                glTexImage2D(0xde1,iVar8,uVar20,uVar23,uVar24,0,uVar20,uVar19,pvVar16);
                iVar8 = glGetError();
                    // catch() { ... } // from try @ 0061867c with catch @ 00618d94
              }
              else {
                if (param_7 != (int *)0x0) {
                  *param_7 = uVar14;
                }
                    // try { // try from 00618e78 to 00718f0f has its CatchHandler @ 00617f1c
                    // catch() { ... } // from try @ 006187d4 with catch @ 00618e7c
                    // catch() { ... } // from try @ 0061897c with catch @ 00618e7c
                    // catch() { ... } // from try @ 006183e8 with catch @ 00618e80
                    // catch() { ... } // from try @ 0061842c with catch @ 00618e80
                if (param_8 != (int *)0x0) {
                  *param_8 = uVar15;
                }
                __n = (size_t)(int)(uVar15 * uVar14 * uVar18);
                uVar9 = __n;
                if ((long)__n < 0) {
                  uVar9 = 0xffffffffffffffff;
                }
                __s = operator_new__(uVar9);
                memset(__s,0,__n);
                if (0 < (int)uVar24) {
                  __src = pvVar16;
                  __dest = __s;
                  uVar3 = uVar24;
                  do {
                    memcpy(__dest,__src,(long)(int)uVar18 * (long)(int)uVar23);
                    __src = (void *)((long)__src + (long)(int)uVar18 * (long)(int)uVar23);
                    uVar3 = uVar3 - 1;
                    __dest = (void *)((long)__dest + (long)(int)uVar18 * (long)(int)uVar14);
                  } while (uVar3 != 0);
                }
                    // catch() { ... } // from try @ 006182bc with catch @ 00618eec
                    // try { // try from 00618f10 to 00718f6b has its CatchHandler @ 006190fc
                glTexImage2D(0xde1,iVar8,uVar20,uVar14,uVar15,0,uVar20,uVar19,__s);
                operator_delete__(__s);
                iVar8 = glGetError();
              }
            }
            if (iVar8 != 0) {
              PVRTErrorOutputDebug("PVRTTextureLoadFromPointer failed: glTexImage2D() failed.\n");
              goto LAB_00618bc0;
            }
            uVar18 = uVar21;
                    // catch() { ... } // from try @ 00618488 with catch @ 00618d9c
            if (!bVar5) {
              uVar18 = uVar24 * uVar23 * *(int *)((long)param_1 + 0x18) + 7 >> 3;
            }
                    // catch() { ... } // from try @ 006184e8 with catch @ 00618d98
            uVar14 = uVar23 >> 1;
            uVar15 = uVar24 >> 1;
            if (uVar23 < 4) {
              uVar14 = 1;
            }
            if (uVar24 < 4) {
              uVar15 = 1;
            }
            pvVar16 = (void *)((long)pvVar16 + (ulong)uVar18);
            bVar1 = iVar22 < iVar7;
            uVar24 = uVar15;
            uVar23 = uVar14;
            iVar22 = iVar22 + 1;
          } while (bVar1);
        }
        else {
          iVar7 = *(int *)((long)param_1 + 0xc);
          if (-1 < iVar7) goto LAB_00618cb0;
        }
        local_dc = local_dc + 1;
                    // catch() { ... } // from try @ 006181b0 with catch @ 00618fe8
                    // catch() { ... } // from try @ 00617fa0 with catch @ 00618fec
      } while (local_dc < uVar13);
      uVar12 = 0;
      *param_2 = local_7c;
      if (param_3 != (void *)0x0) {
                    // catch() { ... } // from try @ 00618778 with catch @ 00619000
        uVar25 = *(undefined8 *)((long)param_1 + 0x1c);
        *(undefined8 *)((long)param_3 + 0x24) = *(undefined8 *)((long)param_1 + 0x24);
        *(undefined8 *)((long)param_3 + 0x1c) = uVar25;
        uVar25 = *(undefined8 *)((long)param_1 + 0x10);
        *(undefined8 *)((long)param_3 + 0x18) = *(undefined8 *)((long)param_1 + 0x18);
        *(undefined8 *)((long)param_3 + 0x10) = uVar25;
        uVar26 = *(undefined8 *)((long)param_1 + 8);
        uVar25 = *(undefined8 *)param_1;
        *(undefined4 *)((long)param_3 + 0x2c) = 0x21525650;
        *(undefined8 *)((long)param_3 + 8) = uVar26;
        *(undefined8 *)param_3 = uVar25;
        *(uint *)((long)param_3 + 0x30) = uVar13;
      }
      goto LAB_00618bc4;
    }
    pcVar11 = "PVRTTextureLoadFromPointer failed: glBindTexture() failed.\n";
  }
  else {
    pcVar11 = 
    "PVRTTextureLoadFromPointer failed: cube map textures are not available in OGLES1.x.\n";
  }
LAB_00618bbc:
  PVRTErrorOutputDebug(pcVar11);
LAB_00618bc0:
  uVar12 = 1;
LAB_00618bc4:
  if (*(long *)(lVar4 + 0x28) == local_78) {
                    // catch() { ... } // from try @ 00618898 with catch @ 00618bd4
                    // catch() { ... } // from try @ 00618838 with catch @ 00618be4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar12);
}



// PVRTTextureLoadFromPVRResourceFile(CPVRTResourceFile&, unsigned int*, void const*, bool, unsigned
// int, int*, int*)

ulong PVRTTextureLoadFromPVRResourceFile
                (CPVRTResourceFile *param_1,uint *param_2,void *param_3,bool param_4,uint param_5,
                int *param_6,int *param_7)

{
  undefined1 uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ushort *puVar11;
  undefined2 *puVar12;
  ushort *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70 [2];
  long local_68;
  
                    // catch() { ... } // from try @ 00618814 with catch @ 0061906c
                    // catch() { ... } // from try @ 00618828 with catch @ 0061906c
                    // catch() { ... } // from try @ 00618934 with catch @ 0061906c
  lVar2 = tpidr_el0;
                    // try { // try from 00619090 to 007190f3 has its CatchHandler @ 006190fc
  local_68 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 006184fc with catch @ 00619098
                    // catch() { ... } // from try @ 006185a0 with catch @ 00619098
                    // catch() { ... } // from try @ 00618628 with catch @ 006190a8
                    // catch() { ... } // from try @ 00618690 with catch @ 006190a8
  uVar4 = CPVRTResourceFile::IsOpen(param_1);
  if ((uVar4 & 1) == 0) {
    uVar4 = 1;
    goto LAB_0061940c;
  }
  if (PVRTIsLittleEndian()::bIsInit == '\0') {
                    // try { // try from 0061942c to 00719453 has its CatchHandler @ 00619fe0
    PVRTIsLittleEndian()::bIsInit = '\x01';
    PVRTIsLittleEndian()::bLittleEndian = '\x01';
  }
  else if (PVRTIsLittleEndian()::bLittleEndian == '\0') {
    puVar5 = (ulong *)CPVRTResourceFile::DataPtr(param_1);
    lVar7 = 0;
    lVar9 = 3;
    uStack_98 = puVar5[1];
    local_a0 = *puVar5;
                    // try { // try from 006190f4 to 007190ff has its CatchHandler @ 00617f1c
    uStack_88 = puVar5[3];
    local_90 = puVar5[2];
                    // catch() { ... } // from try @ 00618b58 with catch @ 006190fc
                    // catch() { ... } // from try @ 00618e50 with catch @ 006190fc
                    // catch() { ... } // from try @ 00618f10 with catch @ 006190fc
                    // catch() { ... } // from try @ 00619090 with catch @ 006190fc
                    // try { // try from 00619100 to 0071913f has its CatchHandler @ 00619100
                    // catch() { ... } // from try @ 00619100 with catch @ 00619100
                    // catch() { ... } // from try @ 00619144 with catch @ 00619100
                    // catch() { ... } // from try @ 00619334 with catch @ 00619100
                    // catch() { ... } // from try @ 00619384 with catch @ 00619100
                    // catch() { ... } // from try @ 006195a0 with catch @ 00619100
                    // catch() { ... } // from try @ 00619624 with catch @ 00619100
                    // catch() { ... } // from try @ 0061984c with catch @ 00619100
                    // catch() { ... } // from try @ 0061989c with catch @ 00619100
                    // catch() { ... } // from try @ 00619ac4 with catch @ 00619100
                    // catch() { ... } // from try @ 00619b48 with catch @ 00619100
                    // catch() { ... } // from try @ 00619d3c with catch @ 00619100
                    // catch() { ... } // from try @ 0061a0cc with catch @ 00619100
                    // catch() { ... } // from try @ 0061a2a8 with catch @ 00619100
    uStack_78 = puVar5[5];
    local_80 = puVar5[4];
    local_70[0] = (int)puVar5[6];
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      lVar7 = lVar7 + 1;
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar9 = lVar9 + -1;
    } while (lVar7 < lVar9);
    lVar7 = 4;
    lVar9 = 7;
    do {
                    // try { // try from 00619140 to 00719143 has its CatchHandler @ 0061a0e0
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
                    // try { // try from 00619144 to 00719173 has its CatchHandler @ 00619100
      lVar15 = lVar9 + -5;
      lVar16 = lVar7 + -3;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 8;
    lVar9 = 0xb;
    do {
                    // try { // try from 00619174 to 00719183 has its CatchHandler @ 0061a10c
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -9;
      lVar16 = lVar7 + -7;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0xc;
    lVar9 = 0xf;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0xd;
      lVar16 = lVar7 + -0xb;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
                    // try { // try from 006191c4 to 007191eb has its CatchHandler @ 0061a080
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x10;
    lVar9 = 0x13;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x11;
      lVar16 = lVar7 + -0xf;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x14;
    lVar9 = 0x17;
    do {
                    // try { // try from 0061920c to 00719233 has its CatchHandler @ 0061a10c
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x15;
      lVar16 = lVar7 + -0x13;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x18;
                    // try { // try from 00619238 to 00719243 has its CatchHandler @ 0061a108
    lVar9 = 0x1b;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x19;
      lVar16 = lVar7 + -0x17;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x1c;
    lVar9 = 0x1f;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x1d;
      lVar16 = lVar7 + -0x1b;
                    // try { // try from 00619284 to 007192ab has its CatchHandler @ 0061a030
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x20;
    lVar9 = 0x23;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x21;
      lVar16 = lVar7 + -0x1f;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
                    // try { // try from 006192cc to 007192f3 has its CatchHandler @ 0061a108
    } while (lVar16 < lVar15);
    lVar7 = 0x24;
    lVar9 = 0x27;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x25;
      lVar16 = lVar7 + -0x23;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x28;
    lVar9 = 0x2b;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x29;
      lVar16 = lVar7 + -0x27;
                    // try { // try from 00619320 to 00719333 has its CatchHandler @ 0061a16c
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
                    // try { // try from 00619334 to 0071937f has its CatchHandler @ 00619100
    } while (lVar16 < lVar15);
    lVar7 = 0x2c;
    lVar9 = 0x2f;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
      lVar15 = lVar9 + -0x2d;
      lVar16 = lVar7 + -0x2b;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    lVar7 = 0x30;
    lVar9 = 0x33;
    do {
      uVar1 = *(undefined1 *)((long)&local_a0 + lVar7);
                    // try { // try from 00619380 to 00719383 has its CatchHandler @ 0061a0dc
      lVar15 = lVar9 + -0x31;
                    // try { // try from 00619384 to 007193d3 has its CatchHandler @ 00619100
      lVar16 = lVar7 + -0x2f;
      *(undefined1 *)((long)&local_a0 + lVar7) = *(undefined1 *)((long)&local_a0 + lVar9);
      *(undefined1 *)((long)&local_a0 + lVar9) = uVar1;
      lVar7 = lVar7 + 1;
      lVar9 = lVar9 + -1;
    } while (lVar16 < lVar15);
    if (((byte)local_90 < 0x14) && ((1 << (ulong)((byte)local_90 & 0x1f) & 0xb0000U) != 0)) {
      lVar7 = CPVRTResourceFile::DataPtr(param_1);
      uVar3 = local_90._4_4_;
      uVar4 = local_a0 & 0xffffffff;
                    // try { // try from 006193d4 to 007193eb has its CatchHandler @ 0061a25c
      pvVar6 = malloc((ulong)local_90._4_4_);
      if (uVar3 >> 1 == 0) {
                    // try { // try from 006194a8 to 007194af has its CatchHandler @ 0061a104
        uVar4 = PVRTTextureLoadFromPointer
                          (&local_a0,param_2,param_3,param_4,param_5,pvVar6,param_6,param_7);
        uVar4 = uVar4 & 0xffffffff;
        if (pvVar6 == (void *)0x0) goto LAB_0061940c;
      }
      else {
        uVar8 = (ulong)(uVar3 >> 1);
        if (uVar3 < 8) {
          uVar10 = 0;
LAB_006195ac:
          lVar9 = uVar8 - uVar10;
          puVar11 = (ushort *)((long)pvVar6 + uVar10 * 2);
          puVar13 = (ushort *)(lVar7 + uVar10 * 2 + uVar4);
          do {
            lVar9 = lVar9 + -1;
            *puVar11 = *puVar13 >> 8 | *puVar13 << 8;
            puVar11 = puVar11 + 1;
            puVar13 = puVar13 + 1;
          } while (lVar9 != 0);
        }
        else {
          if ((pvVar6 < (void *)(lVar7 + (uVar3 & 0xfffffffe) + uVar4)) &&
             (lVar7 + uVar4 < (long)pvVar6 + (ulong)(uVar3 & 0xfffffffe))) {
            uVar10 = 0;
            goto LAB_006195ac;
          }
          uVar10 = uVar8 & 0x7ffffffc;
                    // try { // try from 00619538 to 0071955f has its CatchHandler @ 0061a104
          puVar11 = (ushort *)(lVar7 + uVar4 + 4);
          puVar12 = (undefined2 *)((long)pvVar6 + 4);
          uVar14 = uVar10;
          do {
            uVar17 = NEON_rev32((ulong)CONCAT24(puVar11[-1],(uint)puVar11[-2]),1);
            uVar18 = NEON_rev32((ulong)CONCAT24(puVar11[1],(uint)*puVar11),1);
            puVar12[-2] = (short)((ulong)uVar17 >> 0x10);
            *puVar12 = (short)((ulong)uVar18 >> 0x10);
                    // try { // try from 0061958c to 0071959f has its CatchHandler @ 0061a168
            puVar12[-1] = (short)((ulong)uVar17 >> 0x30);
            puVar11 = puVar11 + 4;
            uVar14 = uVar14 - 4;
            puVar12[1] = (short)((ulong)uVar18 >> 0x30);
            puVar12 = puVar12 + 4;
                    // try { // try from 006195a0 to 0071961f has its CatchHandler @ 00619100
          } while (uVar14 != 0);
          if (uVar10 != uVar8) goto LAB_006195ac;
        }
        uVar4 = PVRTTextureLoadFromPointer
                          (&local_a0,param_2,param_3,param_4,param_5,pvVar6,param_6,param_7);
        uVar4 = uVar4 & 0xffffffff;
      }
      free(pvVar6);
    }
    else {
      lVar7 = CPVRTResourceFile::DataPtr(param_1);
      uVar4 = PVRTTextureLoadFromPointer
                        (&local_a0,param_2,param_3,param_4,param_5,
                         (void *)(lVar7 + (local_a0 & 0xffffffff)),param_6,param_7);
                    // try { // try from 006194f0 to 00719517 has its CatchHandler @ 00619f90
      uVar4 = uVar4 & 0xffffffff;
    }
LAB_0061940c:
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return uVar4;
    }
    goto LAB_00619608;
  }
  pvVar6 = (void *)CPVRTResourceFile::DataPtr(param_1);
  uVar4 = PVRTTextureLoadFromPointer
                    (pvVar6,param_2,param_3,param_4,param_5,(void *)0x0,param_6,param_7);
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    // try { // try from 00619474 to 0071949b has its CatchHandler @ 0061a25c
    return uVar4;
  }
LAB_00619608:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// PVRTTextureLoadFromPVR(char const*, unsigned int*, void const*, bool, unsigned int)



