// lua_getinfo(lua_State*, char const*, lua_Debug*)
// source: libswordigo_v1.4.12.so.c:586847-588704 (impl)
undefined4 lua_getinfo(lua_State *param_1,char *param_2,lua_Debug *param_3)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  long *plVar14;
  undefined4 uVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined4 uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  
                    // try { // try from 005ea658 to 006ea65b has its CatchHandler @ 005ea7a4
  if (*param_2 == '>') {
    lVar21 = 0;
    param_2 = param_2 + 1;
    lVar20 = *(long *)(*(long *)(param_1 + 0x10) + -0x10);
    *(long **)(param_1 + 0x10) = (long *)(*(long *)(param_1 + 0x10) + -0x10);
                    // try { // try from 005ea67c to 006ea687 has its CatchHandler @ 005ea768
joined_r0x005ea6c8:
    if (lVar20 != 0) {
      cVar8 = *param_2;
      if (cVar8 == '\0') {
        bVar3 = false;
        uVar18 = 1;
      }
      else {
        lVar19 = 1;
        uVar18 = 1;
                    // try { // try from 005ea6a4 to 006ea6cb has its CatchHandler @ 005ea7e8
        do {
          switch(cVar8) {
          case 'L':
          case 'f':
            break;
          default:
                    // try { // try from 005ea844 to 006ea8f7 has its CatchHandler @ 005ea934
            uVar18 = 0;
            break;
          case 'S':
                    // try { // try from 005ea814 to 006ea81f has its CatchHandler @ 005ea900
            if (*(char *)(lVar20 + 10) == '\0') {
              puVar7 = (undefined *)(*(long *)(*(long *)(lVar20 + 0x20) + 0x40) + 0x18);
              *(undefined **)(param_3 + 0x20) = puVar7;
                    // try { // try from 005ea8f8 to 006ea923 has its CatchHandler @ 005ea4ec
              iVar1 = *(int *)(*(long *)(lVar20 + 0x20) + 0x60);
                    // catch() { ... } // from try @ 005ea814 with catch @ 005ea900
              *(int *)(param_3 + 0x30) = iVar1;
              uVar15 = *(undefined4 *)(*(long *)(lVar20 + 0x20) + 100);
              puVar13 = &DAT_00699a07;
              if (iVar1 != 0) {
                puVar13 = &DAT_00699a0c;
              }
            }
            else {
              puVar7 = &DAT_00699a00;
              *(undefined **)(param_3 + 0x20) = &DAT_00699a00;
              uVar15 = 0xffffffff;
              *(undefined4 *)(param_3 + 0x30) = 0xffffffff;
              puVar13 = &DAT_00699a05;
            }
                    // try { // try from 005ea924 to 006ea92b has its CatchHandler @ 005ea930
            *(undefined4 *)(param_3 + 0x34) = uVar15;
            *(undefined **)(param_3 + 0x18) = puVar13;
            FUN_005ef46c(param_3 + 0x38,puVar7,0x3c);
                    // catch() { ... } // from try @ 005ea924 with catch @ 005ea930
            break;
          case 'l':
            if (((lVar21 != 0) && (plVar14 = *(long **)(lVar21 + 8), (int)plVar14[1] == 6)) &&
               (lVar10 = *plVar14, *(char *)(lVar10 + 10) == '\0')) {
                    // catch() { ... } // from try @ 005ea844 with catch @ 005ea934
              if (*(long *)(param_1 + 0x28) == lVar21) {
                lVar17 = *(long *)(param_1 + 0x30);
                *(long *)(lVar21 + 0x18) = lVar17;
                lVar10 = *plVar14;
              }
              else {
                    // try { // try from 005ea940 to 006eaa03 has its CatchHandler @ 005ea940
                    // catch() { ... } // from try @ 005ea940 with catch @ 005ea940
                    // catch() { ... } // from try @ 005eab30 with catch @ 005ea940
                    // catch() { ... } // from try @ 005eaca0 with catch @ 005ea940
                lVar17 = *(long *)(lVar21 + 0x18);
              }
                    // try { // try from 005ea748 to 006ea74f has its CatchHandler @ 005ea754
              uVar9 = lVar17 - *(long *)(*(long *)(lVar10 + 0x20) + 0x18);
                    // try { // try from 005ea750 to 006ea793 has its CatchHandler @ 005ea4ec
                    // catch() { ... } // from try @ 005ea748 with catch @ 005ea754
              if (0 < (int)(uVar9 >> 2)) {
                lVar10 = *(long *)(*(long *)(lVar10 + 0x20) + 0x28);
                if (lVar10 == 0) {
                    // catch() { ... } // from try @ 005ea5f8 with catch @ 005ea7f0
                  *(undefined4 *)(param_3 + 0x28) = 0;
                }
                else {
                    // catch() { ... } // from try @ 005ea67c with catch @ 005ea768
                    // catch() { ... } // from try @ 005ea628 with catch @ 005ea770
                  *(undefined4 *)(param_3 + 0x28) =
                       *(undefined4 *)(lVar10 + ((long)(uVar9 * 0x40000000 + -0x100000000) >> 0x1e))
                  ;
                }
                break;
              }
            }
            *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
            break;
          case 'n':
            if (((lVar21 == 0) ||
                ((((int)(*(long **)(lVar21 + 8))[1] == 6 &&
                  (*(char *)(**(long **)(lVar21 + 8) + 10) == '\0')) &&
                 (0 < *(int *)(lVar21 + 0x24))))) ||
               ((plVar14 = *(long **)(lVar21 + -0x20), (int)plVar14[1] != 6 ||
                (*(char *)(*plVar14 + 10) != '\0')))) {
LAB_005ea954:
              *(undefined8 *)(param_3 + 0x10) = 0;
            }
            else {
              plVar11 = (long *)(*(long *)(*plVar14 + 0x20) + 0x18);
              lVar10 = *plVar11;
              if (*(long *)(param_1 + 0x28) == lVar21 + -0x28) {
                lVar17 = *(long *)(param_1 + 0x30);
                *(long *)(lVar21 + -0x10) = lVar17;
                plVar11 = (long *)(*(long *)(*plVar14 + 0x20) + 0x18);
              }
              else {
                lVar17 = *(long *)(lVar21 + -0x10);
              }
                    // try { // try from 005ea794 to 006ea79b has its CatchHandler @ 005ea7a0
                    // catch() { ... } // from try @ 005ea794 with catch @ 005ea7a0
              uVar2 = *(uint *)(lVar10 + ((lVar17 - *plVar11) * 0x40000000 + -0x100000000 >> 0x1e));
                    // catch() { ... } // from try @ 005ea658 with catch @ 005ea7a4
                    // catch() { ... } // from try @ 005ea5dc with catch @ 005ea7b4
              if ((0x21 < (uVar2 & 0x3f)) || ((1L << ((ulong)uVar2 & 0x3f) & 0x230000000U) == 0))
              goto LAB_005ea954;
                    // try { // try from 005ea7d8 to 006ea7df has its CatchHandler @ 005ea7e4
              lVar10 = FUN_005eb12c(param_1,lVar21 + -0x28,uVar2 >> 6 & 0xff,param_3 + 8);
              *(long *)(param_3 + 0x10) = lVar10;
                    // catch() { ... } // from try @ 005ea7d8 with catch @ 005ea7e4
              if (lVar10 != 0) break;
            }
            *(undefined **)(param_3 + 0x10) = &DAT_0068fbeb;
            *(undefined8 *)(param_3 + 8) = 0;
            break;
          case 'u':
            *(uint *)(param_3 + 0x2c) = (uint)*(byte *)(lVar20 + 0xb);
          }
          cVar8 = param_2[lVar19];
          lVar19 = lVar19 + 1;
        } while (cVar8 != '\0');
        bVar3 = false;
      }
      goto LAB_005ea97c;
    }
  }
  else if (*(int *)(param_3 + 0x74) != 0) {
    lVar21 = *(long *)(param_1 + 0x50) + (long)*(int *)(param_3 + 0x74) * 0x28;
    lVar20 = **(long **)(lVar21 + 8);
    goto joined_r0x005ea6c8;
  }
                    // try { // try from 005ea6cc to 006ea747 has its CatchHandler @ 005ea4ec
  *(undefined8 *)(param_3 + 0x30) = 0xffffffffffffffff;
  *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
  *(undefined **)(param_3 + 0x10) = &DAT_0068fbeb;
  *(undefined **)(param_3 + 8) = &DAT_0068fbeb;
  *(char **)(param_3 + 0x20) = "=(tail call)";
  *(undefined **)(param_3 + 0x18) = &UNK_006999ee;
  FUN_005ef46c(param_3 + 0x38,"=(tail call)",0x3c);
  lVar20 = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  bVar3 = true;
  uVar18 = 1;
LAB_005ea97c:
  pcVar4 = strchr(param_2,0x66);
  if (pcVar4 != (char *)0x0) {
    plVar14 = *(long **)(param_1 + 0x10);
    if (bVar3) {
      uVar15 = 0;
      plVar11 = plVar14;
    }
    else {
      *plVar14 = lVar20;
      plVar11 = *(long **)(param_1 + 0x10);
      uVar15 = 6;
    }
    *(undefined4 *)(plVar14 + 1) = uVar15;
    if (*(long *)(param_1 + 0x38) - (long)plVar11 < 0x11) {
      FUN_005ebbb8(param_1,1);
      plVar11 = *(long **)(param_1 + 0x10);
    }
    *(long **)(param_1 + 0x10) = plVar11 + 2;
  }
  pcVar4 = strchr(param_2,0x4c);
  if (pcVar4 != (char *)0x0) {
    if ((bVar3) || (*(char *)(lVar20 + 10) != '\0')) {
      puVar12 = *(undefined8 **)(param_1 + 0x10);
      uVar15 = 0;
      puVar16 = puVar12;
    }
    else {
      uVar5 = FUN_005f3db4(param_1,0,0);
                    // try { // try from 005eaa74 to 006eaa7b has its CatchHandler @ 005eac00
      if (0 < *(int *)(*(long *)(lVar20 + 0x20) + 0x54)) {
        lVar19 = *(long *)(*(long *)(lVar20 + 0x20) + 0x28);
        lVar21 = 0;
        do {
          puVar6 = (undefined4 *)FUN_005f49e8(param_1,uVar5,*(undefined4 *)(lVar19 + lVar21 * 4));
                    // try { // try from 005eaa94 to 006eaa9b has its CatchHandler @ 005eac10
          *puVar6 = 1;
          puVar6[2] = 1;
          lVar21 = lVar21 + 1;
        } while (lVar21 < *(int *)(*(long *)(lVar20 + 0x20) + 0x54));
      }
      puVar16 = *(undefined8 **)(param_1 + 0x10);
                    // try { // try from 005eaab8 to 006eaadf has its CatchHandler @ 005eac00
      uVar15 = 5;
      *puVar16 = uVar5;
      puVar12 = *(undefined8 **)(param_1 + 0x10);
    }
                    // try { // try from 005eaa04 to 006eaa17 has its CatchHandler @ 005ead78
    *(undefined4 *)(puVar16 + 1) = uVar15;
    if (*(long *)(param_1 + 0x38) - (long)puVar12 < 0x11) {
                    // try { // try from 005eaa18 to 006eaa2b has its CatchHandler @ 005ead0c
      FUN_005ebbb8(param_1,1);
      puVar12 = *(undefined8 **)(param_1 + 0x10);
    }
                    // try { // try from 005eaa2c to 006eaa47 has its CatchHandler @ 005eaca8
    *(undefined8 **)(param_1 + 0x10) = puVar12 + 2;
  }
  return uVar18;
}



bool FUN_005eaac8(uint param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((param_1 & 0x3f) < 0x23) && ((1L << (param_1 & 0x3f) & 0x470000000U) != 0)) {
    bVar1 = param_1 < 0x800000;
  }
  return bVar1;
}



bool FUN_005eab00(long param_1)

{
  int iVar1;
  
                    // try { // try from 005eab08 to 006eab2f has its CatchHandler @ 005eabfc
  iVar1 = FUN_005eab24(param_1,*(undefined4 *)(param_1 + 0x50),0xff);
  return iVar1 != 0;
}



uint FUN_005eab24(long param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  
                    // try { // try from 005eab30 to 006eac2f has its CatchHandler @ 005ea940
  bVar4 = *(byte *)(param_1 + 0x73);
  if (bVar4 < 0xfb) {
    bVar5 = *(byte *)(param_1 + 0x72);
    if ((bVar5 & 5) == 4) {
      return 0;
    }
    uVar15 = (uint)bVar4;
    if (uVar15 < (bVar5 & 1) + (uint)*(byte *)(param_1 + 0x71)) {
      return 0;
    }
    if (*(int *)(param_1 + 0x48) <= (int)(uint)*(byte *)(param_1 + 0x70)) {
      iVar2 = *(int *)(param_1 + 0x50);
      iVar7 = iVar2 + -1;
      if (iVar2 < 1) {
        return 0;
      }
      if (*(int *)(param_1 + 0x54) != 0 && *(int *)(param_1 + 0x54) != iVar2) {
        return 0;
      }
      lVar19 = *(long *)(param_1 + 0x18);
      uVar3 = *(uint *)(lVar19 + (long)iVar7 * 4);
      if ((uVar3 & 0x3f) == 0x1e) {
        if (param_2 < 1) {
          return uVar3;
        }
        iVar20 = 0;
                    // catch() { ... } // from try @ 005eab08 with catch @ 005eabfc
                    // catch() { ... } // from try @ 005eaa74 with catch @ 005eac00
                    // catch() { ... } // from try @ 005eaab8 with catch @ 005eac00
                    // catch() { ... } // from try @ 005eaa94 with catch @ 005eac10
        iVar21 = iVar7;
        do {
          uVar3 = *(uint *)(lVar19 + (long)iVar20 * 4);
          if (0x25 < (uVar3 & 0x3f)) {
            return 0;
          }
          uVar8 = uVar3 >> 6 & 0xff;
                    // try { // try from 005eac30 to 006eac9f has its CatchHandler @ 005eaca4
          if (uVar15 <= uVar8) {
            return 0;
          }
          bVar6 = (&DAT_00699dd1)[uVar3 & 0x3f];
          uVar16 = (uint)bVar4;
          if ((bVar6 & 3) == 2) {
            uVar22 = (uVar3 >> 0xe) - 0x1ffff;
            if ((bVar6 & 0x30) == 0x20) {
              iVar1 = iVar20 + uVar22 + 1;
              if (iVar1 < 0) {
                return 0;
              }
              if (iVar2 <= iVar1) {
                return 0;
              }
                    // try { // try from 005eaca0 to 006ead7b has its CatchHandler @ 005ea940
                    // catch() { ... } // from try @ 005eac30 with catch @ 005eaca4
              if (0 < iVar1) {
                    // catch() { ... } // from try @ 005eaa2c with catch @ 005eaca8
                uVar23 = 0;
                iVar13 = uVar22 + iVar20;
                do {
                  if ((*(uint *)(lVar19 + (long)iVar13 * 4) & 0x7fc03f) != 0x22) break;
                  uVar23 = uVar23 + 1;
                  iVar13 = iVar13 + -1;
                } while ((long)uVar23 < (long)iVar1);
                uVar18 = 0;
                if ((uVar23 & 1) != 0) {
                  return 0;
                }
                goto LAB_005ead84;
              }
            }
            uVar18 = 0;
          }
          else if ((bVar6 & 3) == 1) {
            uVar22 = uVar3 >> 0xe;
            uVar18 = 0;
            if (((~(uint)bVar6 & 0x30) == 0) && (*(int *)(param_1 + 0x4c) <= (int)uVar22)) {
              return 0;
            }
          }
          else if ((bVar6 & 3) == 0) {
            bVar9 = bVar6 >> 4 & 3;
            uVar22 = uVar3 >> 0x17;
            if (bVar9 == 3) {
              if (-1 < (int)uVar3) goto LAB_005ead24;
              if (*(int *)(param_1 + 0x4c) <= (int)(uVar3 >> 0x17 & 0xff)) {
                return 0;
              }
            }
            else if (bVar9 == 2) {
LAB_005ead24:
              if (uVar15 <= uVar22) {
                return 0;
              }
            }
            else if ((bVar9 == 0) && (uVar22 != 0)) {
              return 0;
            }
            uVar17 = bVar6 >> 2 & 3;
            uVar18 = uVar3 >> 0xe & 0x1ff;
            if (uVar17 == 3) {
              if ((uVar3 >> 0x16 & 1) == 0) goto LAB_005ead58;
                    // catch() { ... } // from try @ 005eaa04 with catch @ 005ead78
                    // try { // try from 005ead7c to 006eadb3 has its CatchHandler @ 005ead7c
                    // catch() { ... } // from try @ 005ead7c with catch @ 005ead7c
                    // catch() { ... } // from try @ 005eadbc with catch @ 005ead7c
              if (*(int *)(param_1 + 0x4c) <= (int)(uVar3 >> 0xe & 0xff)) {
                return 0;
              }
            }
            else if (uVar17 == 2) {
LAB_005ead58:
              if (uVar16 <= uVar18) {
                return 0;
              }
            }
            else if (((bVar6 >> 2 & 3) == 0) && (bVar11 = uVar18 != 0, uVar18 = 0, bVar11)) {
              return uVar17;
            }
          }
          else {
                    // catch() { ... } // from try @ 005eaa18 with catch @ 005ead0c
            uVar18 = 0;
            uVar22 = 0;
          }
LAB_005ead84:
          lVar14 = (long)iVar20;
          iVar1 = iVar20;
          if (((uint)(uVar8 == param_3) & (bVar6 & 0x40) >> 6) == 0) {
            iVar1 = iVar21;
          }
          if ((char)bVar6 < '\0') {
            if (iVar2 <= iVar20 + 2) {
              return 0;
            }
                    // try { // try from 005eadb4 to 006eadbb has its CatchHandler @ 005eaeb0
                    // try { // try from 005eadbc to 006eaf1f has its CatchHandler @ 005ead7c
            if ((*(uint *)(lVar19 + lVar14 * 4 + 4) & 0x3f) != 0x16) {
              return 0;
            }
          }
          iVar21 = iVar1;
          if (0x23 < (uVar3 & 0x3f) - 2) goto switchD_005eaddc_caseD_6;
          uVar17 = (uint)bVar4;
          switch(uVar3 & 0x3f) {
          case 2:
            if (uVar18 == 1) {
              if (iVar2 <= iVar20 + 2) {
                return 0;
              }
              if ((*(uint *)(lVar19 + lVar14 * 4 + 4) & 0x7fc03f) == 0x22) {
                return 0;
              }
            }
            break;
          case 3:
            bVar11 = (int)param_3 <= (int)uVar22;
            bVar10 = bVar11 && SBORROW4(uVar8,param_3);
            bVar12 = bVar11 && uVar8 == param_3;
            bVar11 = bVar11 && (int)(uVar8 - param_3) < 0;
            goto LAB_005eafc8;
          case 4:
          case 8:
            uVar18 = (uint)*(byte *)(param_1 + 0x70);
            goto joined_r0x005eaeb0;
          case 5:
          case 7:
            if (*(int *)(*(long *)(param_1 + 0x10) + (long)(int)uVar22 * 0x10 + 8) != 4) {
              return 0;
            }
            break;
          case 0xb:
            if (uVar17 <= uVar8 + 1) {
              return 0;
            }
            iVar21 = iVar20;
            if (uVar8 + 1 != param_3) {
              iVar21 = iVar1;
            }
            break;
          case 0x15:
joined_r0x005eaeb0:
                    // catch() { ... } // from try @ 005eadb4 with catch @ 005eaeb0
            if ((int)uVar18 <= (int)uVar22) {
              return 0;
            }
            break;
          case 0x1c:
          case 0x1d:
            if ((uVar22 != 0) && ((int)uVar17 < (int)(uVar22 + uVar8))) {
              return 0;
            }
            if (uVar18 == 0) {
              uVar3 = *(uint *)(lVar19 + lVar14 * 4 + 4);
              if (0x22 < (uVar3 & 0x3f)) {
                return 0;
              }
                    // try { // try from 005eafb0 to 006eafc3 has its CatchHandler @ 005eb1ec
              if ((1L << (uVar3 & 0x3f) & 0x470000000U) == 0) {
                return 0;
              }
              if (uVar3 >> 0x17 != 0) {
                return 0;
              }
            }
            else if ((uVar18 - 1 != 0) && ((int)uVar17 < (int)((uVar18 - 1) + uVar8))) {
              return 0;
            }
                    // try { // try from 005eafc4 to 006eafcf has its CatchHandler @ 005eb190
            bVar10 = SBORROW4(uVar8,param_3);
            bVar11 = (int)(uVar8 - param_3) < 0;
            bVar12 = uVar8 == param_3;
            goto LAB_005eafc8;
          case 0x1e:
            if ((1 < (int)uVar22) && ((int)uVar17 < (int)(uVar8 + uVar22 + -1))) {
              return 0;
            }
            break;
          case 0x1f:
          case 0x20:
            if (uVar17 <= uVar8 + 3) {
              return 0;
            }
          case 0x16:
            iVar1 = iVar20 + uVar22 + 1;
            uVar3 = 0;
            if ((iVar20 < iVar1 && param_3 != 0xff) && iVar1 <= param_2) {
              uVar3 = uVar22;
            }
            iVar20 = uVar3 + iVar20;
            break;
          case 0x21:
            if (uVar18 == 0) {
              return 0;
            }
            uVar8 = uVar8 + 2;
            if (uVar16 <= uVar18 + uVar8) {
              return 0;
            }
            bVar10 = SBORROW4(uVar8,param_3);
            bVar11 = (int)(uVar8 - param_3) < 0;
            bVar12 = uVar8 == param_3;
LAB_005eafc8:
            if (bVar12 || bVar11 != bVar10) {
              iVar21 = iVar20;
            }
            break;
          case 0x22:
            if ((0 < (int)uVar22) && ((int)uVar16 <= (int)(uVar22 + uVar8))) {
              return 0;
            }
            if ((uVar18 == 0) && (iVar20 = iVar20 + 1, iVar7 <= iVar20)) {
              return 0;
            }
            break;
          case 0x24:
                    // try { // try from 005eaf20 to 006eaf6b has its CatchHandler @ 005eaf20
                    // catch() { ... } // from try @ 005eaf20 with catch @ 005eaf20
                    // catch() { ... } // from try @ 005eaf80 with catch @ 005eaf20
                    // catch() { ... } // from try @ 005eafd0 with catch @ 005eaf20
                    // catch() { ... } // from try @ 005eb09c with catch @ 005eaf20
            if (*(int *)(param_1 + 0x58) <= (int)uVar22) {
              return 0;
            }
            bVar6 = *(byte *)(*(long *)(*(long *)(param_1 + 0x20) + (long)(int)uVar22 * 8) + 0x70);
            iVar1 = iVar20 + (uint)bVar6;
            if (iVar2 <= iVar1) {
              return 0;
            }
            if (bVar6 != 0) {
              uVar23 = 0;
              do {
                if ((*(uint *)(lVar19 + 4 + lVar14 * 4 + uVar23 * 4) & 0x3f | 4) != 4) {
                  return 0;
                }
                uVar23 = uVar23 + 1;
              } while (uVar23 < bVar6);
            }
                    // try { // try from 005eaf6c to 006eaf7f has its CatchHandler @ 005eb248
            if (param_3 != 0xff) {
              iVar20 = iVar1;
            }
            break;
          case 0x25:
            if ((bVar5 & 6) != 2) {
              return 0;
            }
                    // try { // try from 005eaf80 to 006eafaf has its CatchHandler @ 005eaf20
            if (uVar22 == 0) {
              uVar3 = *(uint *)(lVar19 + lVar14 * 4 + 4);
              if (0x22 < (uVar3 & 0x3f)) {
                return 0;
              }
              if ((1L << (uVar3 & 0x3f) & 0x470000000U) == 0) {
                return 0;
              }
              if ((int)uVar16 < (int)(uVar8 - 1)) {
                return 0;
              }
              if (uVar3 >> 0x17 != 0) {
                return 0;
              }
            }
            else if ((int)uVar16 < (int)((uVar22 - 1) + uVar8)) {
              return 0;
            }
          }
switchD_005eaddc_caseD_6:
          iVar20 = iVar20 + 1;
                    // try { // try from 005eafd0 to 006eb08f has its CatchHandler @ 005eaf20
          if (param_2 <= iVar20) {
            return *(uint *)(lVar19 + (long)iVar21 * 4);
          }
        } while( true );
      }
    }
  }
  return 0;
}



void FUN_005eb03c(long param_1,ulong param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  puVar3 = *(ulong **)(param_1 + 0x28);
  uVar4 = *puVar3;
  puVar5 = (&PTR_s_nil_0069a2c8_0xf_007d8858)[*(int *)(param_2 + 8)];
  do {
    if (puVar3[2] <= uVar4) {
LAB_005eb0ec:
      FUN_005eb320(param_1,"attempt to %s a %s value",param_3,puVar5);
LAB_005eb104:
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail();
    }
                    // try { // try from 005eb090 to 006eb09b has its CatchHandler @ 005eb158
    if (param_2 == uVar4) {
      lVar2 = FUN_005eb12c(param_1,puVar3,param_2 - *(long *)(param_1 + 0x18) >> 4,&local_40);
      if (lVar2 != 0) {
        FUN_005eb320(param_1,"attempt to %s %s \'%s\' (a %s value)",param_3,lVar2,local_40,puVar5);
        goto LAB_005eb104;
      }
      goto LAB_005eb0ec;
    }
    uVar4 = uVar4 + 0x10;
                    // try { // try from 005eb09c to 006eb2b7 has its CatchHandler @ 005eaf20
  } while( true );
}



char * FUN_005eb12c(long param_1,long param_2,uint param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  long *plVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar4 = *(long **)(param_2 + 8);
                    // catch() { ... } // from try @ 005eb090 with catch @ 005eb158
  if ((int)plVar4[1] != 6) {
LAB_005eb220:
    pcVar3 = (char *)0x0;
switchD_005eb1fc_caseD_1:
    return pcVar3;
  }
LAB_005eb174:
  lVar7 = *plVar4;
  if (*(char *)(lVar7 + 10) == '\0') {
    lVar9 = *(long *)(lVar7 + 0x20);
    if (*(long *)(param_1 + 0x28) == param_2) {
      lVar8 = *(long *)(param_1 + 0x30);
      *(long *)(param_2 + 0x18) = lVar8;
      lVar7 = *plVar4;
    }
    else {
                    // catch() { ... } // from try @ 005eafc4 with catch @ 005eb190
      lVar8 = *(long *)(param_2 + 0x18);
    }
    iVar1 = (int)((ulong)(lVar8 - *(long *)(*(long *)(lVar7 + 0x20) + 0x18)) >> 2) + -1;
    lVar7 = FUN_005ed810(lVar9,param_3 + 1,iVar1);
    *param_4 = lVar7;
    if (lVar7 != 0) {
      return "local";
    }
    uVar2 = FUN_005eab24(lVar9,iVar1,param_3);
                    // catch() { ... } // from try @ 005eafb0 with catch @ 005eb1ec
    pcVar3 = (char *)0x0;
    switch(uVar2 & 0x3f) {
    case 0:
      goto switchD_005eb1fc_caseD_0;
    default:
      goto switchD_005eb1fc_caseD_1;
    case 4:
                    // catch() { ... } // from try @ 005eaf6c with catch @ 005eb248
      if (*(long *)(lVar9 + 0x38) == 0) {
        puVar6 = &DAT_0069a393;
      }
      else {
        puVar6 = (undefined *)
                 (*(long *)(*(long *)(lVar9 + 0x38) + (ulong)(uVar2 >> 0x17) * 8) + 0x18);
      }
      *param_4 = (long)puVar6;
      return "upvalue";
    case 5:
      *param_4 = *(long *)(*(long *)(lVar9 + 0x10) + (ulong)(uVar2 >> 0xe) * 0x10) + 0x18;
      return "global";
    case 6:
      if ((uVar2 >> 0x16 & 1) != 0) {
        uVar5 = (ulong)(uVar2 >> 0xe & 0xff);
        if (*(int *)(*(long *)(lVar9 + 0x10) + uVar5 * 0x10 + 8) == 4) {
          puVar6 = (undefined *)(*(long *)(*(long *)(lVar9 + 0x10) + uVar5 * 0x10) + 0x18);
          goto LAB_005eb2f8;
        }
      }
                    // try { // try from 005eb2f4 to 006eb39f has its CatchHandler @ 005eb2f4
                    // catch() { ... } // from try @ 005eb2f4 with catch @ 005eb2f4
                    // catch() { ... } // from try @ 005eb4bc with catch @ 005eb2f4
                    // catch() { ... } // from try @ 005eb688 with catch @ 005eb2f4
      puVar6 = &DAT_0069a393;
LAB_005eb2f8:
      *param_4 = (long)puVar6;
      return "field";
    case 0xb:
      if ((uVar2 >> 0x16 & 1) == 0) {
LAB_005eb2d8:
        puVar6 = &DAT_0069a393;
      }
      else {
        uVar5 = (ulong)(uVar2 >> 0xe & 0xff);
        if (*(int *)(*(long *)(lVar9 + 0x10) + uVar5 * 0x10 + 8) != 4) goto LAB_005eb2d8;
        puVar6 = (undefined *)(*(long *)(*(long *)(lVar9 + 0x10) + uVar5 * 0x10) + 0x18);
      }
      pcVar3 = "method";
      *param_4 = (long)puVar6;
      goto switchD_005eb1fc_caseD_1;
    }
  }
  goto LAB_005eb220;
switchD_005eb1fc_caseD_0:
  param_3 = uVar2 >> 0x17;
  if (((uVar2 >> 6 & 0xff) <= param_3) || (plVar4 = *(long **)(param_2 + 8), (int)plVar4[1] != 6))
  goto LAB_005eb220;
  goto LAB_005eb174;
}



void FUN_005eb320(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 *local_d0;
  undefined1 **ppuStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_84 [68];
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  puStack_c0 = &local_100;
  ppuStack_c8 = &local_d0;
  uStack_b8 = 0xffffff80ffffffd0;
  local_100 = param_3;
  uStack_f8 = param_4;
  local_f0 = param_5;
  uStack_e8 = param_6;
  local_e0 = param_7;
  uStack_d8 = param_8;
  local_d0 = (undefined1 *)register0x00000008;
  uVar2 = FUN_005eefd8(param_1,param_2,&local_d0);
                    // try { // try from 005eb3a0 to 006eb3b3 has its CatchHandler @ 005eb750
  plVar4 = *(long **)(*(long *)(param_1 + 0x28) + 8);
                    // try { // try from 005eb3b4 to 006eb3c7 has its CatchHandler @ 005eb6ec
  if (((int)plVar4[1] == 6) && (*(char *)(*plVar4 + 10) == '\0')) {
    lVar7 = *(long *)(param_1 + 0x30);
                    // try { // try from 005eb3c8 to 006eb3e3 has its CatchHandler @ 005eb690
    *(long *)(*(long *)(param_1 + 0x28) + 0x18) = lVar7;
    lVar3 = *(long *)(*plVar4 + 0x20);
    uVar5 = lVar7 - *(long *)(lVar3 + 0x18);
    if ((int)(uVar5 >> 2) < 1) {
      uVar8 = 0xffffffff;
                    // try { // try from 005eb408 to 006eb40f has its CatchHandler @ 005eb5e8
    }
    else if (*(long *)(lVar3 + 0x28) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)
               (*(long *)(lVar3 + 0x28) + ((long)(uVar5 * 0x40000000 + -0x100000000) >> 0x1e));
    }
    FUN_005ef46c(auStack_84,*(long *)(lVar3 + 0x40) + 0x18,0x3c);
                    // try { // try from 005eb428 to 006eb42f has its CatchHandler @ 005eb5f8
    FUN_005ef3d4(param_1,"%s:%d: %s",auStack_84,uVar8,uVar2);
  }
  FUN_005eb6dc(param_1);
                    // try { // try from 005eb44c to 006eb473 has its CatchHandler @ 005eb5e8
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



void FUN_005eb474(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005eb494 to 006eb4bb has its CatchHandler @ 005eb5e4
  local_40 = 0;
  puVar3 = *(ulong **)(param_1 + 0x28);
  if (1 < *(int *)(param_2 + 8) - 3U) {
    param_3 = param_2;
  }
                    // try { // try from 005eb4bc to 006eb617 has its CatchHandler @ 005eb2f4
  uVar4 = *puVar3;
  puVar5 = (&PTR_s_nil_0069a2c8_0xf_007d8858)[*(int *)(param_3 + 8)];
  do {
    if (puVar3[2] <= uVar4) {
LAB_005eb534:
      FUN_005eb320(param_1,"attempt to %s a %s value","concatenate",puVar5);
LAB_005eb550:
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail();
    }
    if (param_3 == uVar4) {
      lVar2 = FUN_005eb12c(param_1,puVar3,param_3 - *(long *)(param_1 + 0x18) >> 4,&local_40);
      if (lVar2 != 0) {
        FUN_005eb320(param_1,"attempt to %s %s \'%s\' (a %s value)","concatenate",lVar2,local_40,
                     puVar5);
        goto LAB_005eb550;
      }
      goto LAB_005eb534;
    }
    uVar4 = uVar4 + 0x10;
  } while( true );
}



void FUN_005eb578(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined1 auStack_50 [16];
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = FUN_005f5ef0(param_2,auStack_50);
  local_40 = 0;
  if (lVar2 != 0) {
    param_2 = param_3;
  }
  puVar3 = *(ulong **)(param_1 + 0x28);
  uVar4 = *puVar3;
  puVar5 = (&PTR_s_nil_0069a2c8_0xf_007d8858)[*(int *)(param_2 + 8)];
  do {
    if (puVar3[2] <= uVar4) {
LAB_005eb640:
      FUN_005eb320(param_1,"attempt to %s a %s value","perform arithmetic on",puVar5);
LAB_005eb65c:
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail();
    }
    if (param_2 == uVar4) {
                    // catch() { ... } // from try @ 005eb428 with catch @ 005eb5f8
      lVar2 = FUN_005eb12c(param_1,puVar3,param_2 - *(long *)(param_1 + 0x18) >> 4,&local_40);
      if (lVar2 != 0) {
                    // try { // try from 005eb618 to 006eb687 has its CatchHandler @ 005eb68c
        FUN_005eb320(param_1,"attempt to %s %s \'%s\' (a %s value)","perform arithmetic on",lVar2,
                     local_40,puVar5);
        goto LAB_005eb65c;
      }
      goto LAB_005eb640;
    }
                    // catch() { ... } // from try @ 005eb494 with catch @ 005eb5e4
    uVar4 = uVar4 + 0x10;
                    // catch() { ... } // from try @ 005eb408 with catch @ 005eb5e8
                    // catch() { ... } // from try @ 005eb44c with catch @ 005eb5e8
  } while( true );
}



undefined8 FUN_005eb684(undefined8 param_1,long param_2,long param_3)

{
                    // try { // try from 005eb688 to 006eb75b has its CatchHandler @ 005eb2f4
                    // catch() { ... } // from try @ 005eb618 with catch @ 005eb68c
                    // catch() { ... } // from try @ 005eb3c8 with catch @ 005eb690
  if ((&PTR_s_nil_0069a2c8_0xf_007d8858)[*(int *)(param_2 + 8)][2] ==
      (&PTR_s_nil_0069a2c8_0xf_007d8858)[*(int *)(param_3 + 8)][2]) {
    FUN_005eb320(param_1,"attempt to compare two %s values");
  }
  else {
    FUN_005eb320(param_1,"attempt to compare %s with %s");
  }
  return 0;
}



void FUN_005eb6dc(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  
                    // catch() { ... } // from try @ 005eb3b4 with catch @ 005eb6ec
  if (*(long *)(param_1 + 0xb0) != 0) {
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x40) + *(long *)(param_1 + 0xb0));
    if (*(int *)(puVar1 + 1) != 6) {
                    // WARNING: Subroutine does not return
      FUN_005eb814(param_1,5);
    }
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    *puVar2 = puVar2[-2];
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar2 + -1);
    lVar3 = *(long *)(param_1 + 0x10);
    *(undefined8 *)(lVar3 + -0x10) = *puVar1;
    *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(puVar1 + 1);
    lVar3 = *(long *)(param_1 + 0x10);
    if (*(long *)(param_1 + 0x38) - lVar3 < 0x11) {
                    // catch() { ... } // from try @ 005eb3a0 with catch @ 005eb750
      FUN_005ebbb8(param_1,1);
                    // try { // try from 005eb75c to 006eb793 has its CatchHandler @ 005eb75c
                    // catch() { ... } // from try @ 005eb75c with catch @ 005eb75c
                    // catch() { ... } // from try @ 005eb7a0 with catch @ 005eb75c
      lVar3 = *(long *)(param_1 + 0x10);
    }
    *(long *)(param_1 + 0x10) = lVar3 + 0x10;
    FUN_005ec63c(param_1,lVar3 + -0x10,1);
  }
                    // WARNING: Subroutine does not return
  FUN_005eb814(param_1,2);
}



void FUN_005eb78c(long param_1,int param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  
                    // try { // try from 005eb794 to 006eb79f has its CatchHandler @ 005eb854
                    // try { // try from 005eb7a0 to 006eb8c3 has its CatchHandler @ 005eb75c
  if (param_2 - 2U < 2) {
    lVar4 = *(long *)(param_1 + 0x10);
    *param_3 = *(undefined8 *)(lVar4 + -0x10);
    uVar3 = *(undefined4 *)(lVar4 + -8);
  }
  else {
    if (param_2 == 5) {
      pcVar1 = "error in error handling";
      uVar2 = 0x17;
    }
    else {
      if (param_2 != 4) goto LAB_005eb800;
      pcVar1 = "not enough memory";
      uVar2 = 0x11;
    }
    uVar2 = FUN_005f356c(param_1,pcVar1,uVar2);
    *param_3 = uVar2;
    uVar3 = 4;
  }
  *(undefined4 *)(param_3 + 1) = uVar3;
LAB_005eb800:
  *(undefined8 **)(param_1 + 0x10) = param_3 + 2;
  return;
}



void FUN_005eb814(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  plVar7 = (long *)(param_1 + 0xa8);
  if (*plVar7 != 0) {
    *(int *)(*plVar7 + 0xc) = param_2;
    plVar1 = (long *)__cxa_allocate_exception(8);
    *plVar1 = *plVar7;
                    // WARNING: Subroutine does not return
    __cxa_throw(plVar1,&lua_longjmp*::typeinfo,0);
  }
  *(char *)(param_1 + 10) = (char)param_2;
  if (*(long *)(*(long *)(param_1 + 0x20) + 0x98) == 0) goto LAB_005eb990;
  *(undefined8 **)(param_1 + 0x28) = *(undefined8 **)(param_1 + 0x50);
                    // catch() { ... } // from try @ 005eb794 with catch @ 005eb854
  *(undefined8 *)(param_1 + 0x18) = **(undefined8 **)(param_1 + 0x50);
  FUN_005ed5f4(param_1);
  puVar8 = *(undefined8 **)(param_1 + 0x18);
  if (param_2 - 2U < 2) {
    lVar6 = *(long *)(param_1 + 0x10);
    *puVar8 = *(undefined8 *)(lVar6 + -0x10);
    uVar5 = *(undefined4 *)(lVar6 + -8);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005eb9a0 with catch @ 005eb8c4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ebac4 with catch @ 005eb8c4
LAB_005eb8e4:
    *(undefined4 *)(puVar8 + 1) = uVar5;
  }
  else {
    if (param_2 == 5) {
      pcVar3 = "error in error handling";
      uVar4 = 0x17;
LAB_005eb8d4:
      uVar4 = FUN_005f356c(param_1,pcVar3,uVar4);
      *puVar8 = uVar4;
      uVar5 = 4;
      goto LAB_005eb8e4;
    }
    if (param_2 == 4) {
      pcVar3 = "not enough memory";
      uVar4 = 0x11;
      goto LAB_005eb8d4;
    }
  }
  *(undefined8 **)(param_1 + 0x10) = puVar8 + 2;
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_1 + 0x62);
  *(undefined1 *)(param_1 + 0x65) = 1;
                    // try { // try from 005eb918 to 006eb93f has its CatchHandler @ 005eba24
  if ((20000 < *(int *)(param_1 + 0x5c)) &&
     (lVar6 = *(long *)(param_1 + 0x50),
     (int)((ulong)(*(long *)(param_1 + 0x28) - lVar6) >> 3) * -0x33333333 < 19999)) {
    lVar2 = FUN_005eed74(param_1,lVar6,(long)*(int *)(param_1 + 0x5c) * 0x28,800000);
    *(long *)(param_1 + 0x48) = lVar2 + 0xc34d8;
    *(long *)(param_1 + 0x50) = lVar2;
    *(undefined4 *)(param_1 + 0x5c) = 20000;
                    // try { // try from 005eb978 to 006eb99f has its CatchHandler @ 005eba1c
    *(long *)(param_1 + 0x28) = lVar2 + (*(long *)(param_1 + 0x28) - lVar6);
  }
  *plVar7 = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  (**(code **)(*(long *)(param_1 + 0x20) + 0x98))(param_1);
LAB_005eb990:
                    // WARNING: Subroutine does not return
  exit(1);
}



void FUN_005eb998(long param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
                    // try { // try from 005eb9a0 to 006eba93 has its CatchHandler @ 005eb8c4
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0;
  local_38 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 **)(param_1 + 0xa8) = &local_38;
  (*param_2)(param_1,param_3);
  *(undefined8 *)(param_1 + 0xa8) = local_38;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(local_2c);
}



void FUN_005eba24(long param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005eb918 with catch @ 005eba24
  lVar5 = *(long *)(param_1 + 0x40);
  uVar1 = param_2 + 6;
  if (param_2 < -7) {
    lVar2 = FUN_005eede0(param_1);
  }
  else {
    lVar2 = FUN_005eed74(param_1,lVar5,(long)*(int *)(param_1 + 0x58) << 4,
                         -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4);
  }
  plVar4 = *(long **)(param_1 + 0x98);
  *(long *)(param_1 + 0x38) = lVar2 + (long)param_2 * 0x10;
  *(long *)(param_1 + 0x40) = lVar2;
  *(uint *)(param_1 + 0x58) = uVar1;
  *(long *)(param_1 + 0x10) = lVar2 + (*(long *)(param_1 + 0x10) - lVar5);
  if (plVar4 != (long *)0x0) {
                    // try { // try from 005eba94 to 006ebac3 has its CatchHandler @ 005ebae4
    plVar3 = (long *)*plVar4;
    plVar4[2] = lVar2 + (plVar4[2] - lVar5);
    for (; plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      plVar3[2] = *(long *)(param_1 + 0x40) + (plVar3[2] - lVar5);
                    // try { // try from 005ebac4 to 006ebae7 has its CatchHandler @ 005eb8c4
    }
  }
  plVar3 = *(long **)(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x40);
  for (plVar4 = *(long **)(param_1 + 0x50); plVar4 <= plVar3; plVar4 = plVar4 + 5) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005eba94 with catch @ 005ebae4
                    // catch() { ... } // from try @ 005ebafc with catch @ 005ebae8
                    // try { // try from 005ebaf8 to 006ebafb has its CatchHandler @ 005ebb0c
                    // try { // try from 005ebafc to 006ebb1f has its CatchHandler @ 005ebae8
    plVar4[1] = lVar2 + (plVar4[1] - lVar5);
    plVar4[2] = lVar2 + (plVar4[2] - lVar5);
    *plVar4 = lVar2 + (*plVar4 - lVar5);
  }
                    // catch() { ... } // from try @ 005ebaf8 with catch @ 005ebb0c
  *(long *)(param_1 + 0x18) = lVar2 + (*(long *)(param_1 + 0x18) - lVar5);
                    // catch() { ... } // from try @ 005ebbd0 with catch @ 005ebb20
  return;
}



void FUN_005ebb2c(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  
                    // try { // try from 005ebb38 to 006ebb3f has its CatchHandler @ 005ebbdc
  lVar2 = *(long *)(param_1 + 0x50);
  if (param_2 < -1) {
    lVar1 = FUN_005eede0(param_1);
  }
  else {
                    // try { // try from 005ebb6c to 006ebb77 has its CatchHandler @ 005ebb84
    lVar1 = FUN_005eed74(param_1,lVar2,(long)*(int *)(param_1 + 0x5c) * 0x28,
                         ((long)param_2 + (long)param_2 * 4) * 8);
  }
                    // catch() { ... } // from try @ 005ebb6c with catch @ 005ebb84
  *(long *)(param_1 + 0x48) = lVar1 + (long)param_2 * 0x28 + -0x28;
  *(long *)(param_1 + 0x50) = lVar1;
  *(int *)(param_1 + 0x5c) = param_2;
  *(long *)(param_1 + 0x28) = lVar1 + (*(long *)(param_1 + 0x28) - lVar2);
                    // try { // try from 005ebba8 to 006ebbcf has its CatchHandler @ 005ebbd8
  return;
}



void FUN_005ebbb8(long param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 < param_2) {
    FUN_005eba24(param_1,iVar1 + param_2);
    return;
  }
                    // try { // try from 005ebbd0 to 006ebbeb has its CatchHandler @ 005ebb20
  FUN_005eba24(param_1,iVar1 << 1);
  return;
}



void FUN_005ebbd4(long param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  int local_c0 [10];
  undefined4 local_98;
  int local_4c;
  long local_48;
  
                    // catch() { ... } // from try @ 005ebba8 with catch @ 005ebbd8
                    // catch() { ... } // from try @ 005ebb38 with catch @ 005ebbdc
                    // try { // try from 005ebbec to 006ebbf7 has its CatchHandler @ 005ebbf8
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005ebbec with catch @ 005ebbf8
                    // try { // try from 005ebbfc to 006ebbff has its CatchHandler @ 005ebc04
  pcVar7 = *(code **)(param_1 + 0x70);
                    // catch() { ... } // from try @ 005ebbfc with catch @ 005ebc04
  if ((pcVar7 != (code *)0x0) && (*(char *)(param_1 + 0x65) != '\0')) {
    lVar6 = *(long *)(param_1 + 0x10);
    lVar3 = *(long *)(param_1 + 0x40);
    lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x10);
    if (param_2 == 4) {
                    // catch() { ... } // from try @ 005ebc9c with catch @ 005ebc2c
                    // catch() { ... } // from try @ 005ebd40 with catch @ 005ebc2c
      local_4c = 0;
    }
    else {
      local_4c = (int)((ulong)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x50)) >> 3) *
                 -0x33333333;
    }
    local_c0[0] = param_2;
    local_98 = param_3;
    if (*(long *)(param_1 + 0x38) - lVar6 < 0x141) {
      iVar1 = *(int *)(param_1 + 0x58);
      if (iVar1 < 0x14) {
        iVar1 = iVar1 + 0x14;
      }
      else {
        iVar1 = iVar1 << 1;
      }
      FUN_005eba24(param_1,iVar1);
    }
                    // try { // try from 005ebc98 to 006ebc9b has its CatchHandler @ 005ebcf8
                    // try { // try from 005ebc9c to 006ebd17 has its CatchHandler @ 005ebc2c
    *(long *)(*(long *)(param_1 + 0x28) + 0x10) = *(long *)(param_1 + 0x10) + 0x140;
    *(undefined1 *)(param_1 + 0x65) = 0;
    (*pcVar7)(param_1,local_c0);
    lVar4 = *(long *)(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0x65) = 1;
    *(long *)(*(long *)(param_1 + 0x28) + 0x10) = lVar4 + (lVar5 - lVar3);
    *(long *)(param_1 + 0x10) = lVar4 + (lVar6 - lVar3);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



undefined8 FUN_005ebcf4(long param_1,long *param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  double *pdVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  uint uVar23;
  uint uVar24;
  
                    // catch() { ... } // from try @ 005ebc98 with catch @ 005ebcf8
                    // try { // try from 005ebd18 to 006ebd3f has its CatchHandler @ 005ebd48
  if ((int)param_2[1] != 6) {
                    // try { // try from 005ebd40 to 006ebd4b has its CatchHandler @ 005ebc2c
    plVar5 = (long *)FUN_005f4ed4(param_1,param_2,0x10);
                    // catch() { ... } // from try @ 005ebd18 with catch @ 005ebd48
    lVar8 = *(long *)(param_1 + 0x40);
    if ((int)plVar5[1] != 6) {
      FUN_005eb03c(param_1,param_2,"call");
    }
    plVar9 = *(long **)(param_1 + 0x10);
    if (param_2 < plVar9) {
      do {
        plVar10 = plVar9 + -2;
        *plVar9 = *plVar10;
        *(int *)(plVar9 + 1) = (int)plVar9[-1];
        plVar9 = plVar10;
      } while (param_2 < plVar10);
      plVar9 = *(long **)(param_1 + 0x10);
    }
    if (*(long *)(param_1 + 0x38) - (long)plVar9 < 0x11) {
      iVar4 = *(int *)(param_1 + 0x58);
      if (iVar4 < 1) {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar4 = iVar4 << 1;
      }
      FUN_005eba24(param_1,iVar4);
    }
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 0x10;
    param_2 = (long *)((long)param_2 + (*(long *)(param_1 + 0x40) - lVar8));
    *param_2 = *plVar5;
    *(int *)(param_2 + 1) = (int)plVar5[1];
  }
  lVar8 = *param_2;
  plVar5 = (long *)(param_1 + 0x40);
  lVar13 = *plVar5;
  *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18) = *(undefined8 *)(param_1 + 0x30);
  if (*(char *)(lVar8 + 10) != '\0') {
    if (*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x10) < 0x141) {
      iVar4 = *(int *)(param_1 + 0x58);
      if (iVar4 < 0x14) {
        iVar4 = iVar4 + 0x14;
      }
      else {
        iVar4 = iVar4 << 1;
      }
      FUN_005eba24(param_1,iVar4);
    }
    lVar8 = *(long *)(param_1 + 0x28);
    if (lVar8 != *(long *)(param_1 + 0x48)) {
LAB_005ec040:
      lVar20 = lVar8 + 0x28;
      *(long *)(param_1 + 0x28) = lVar20;
      lVar18 = (long)param_2 + (*plVar5 - lVar13);
      lVar13 = lVar18 + 0x10;
      *(long *)(lVar8 + 0x28) = lVar13;
      *(long *)(lVar8 + 0x30) = lVar18;
      lVar18 = *(long *)(param_1 + 0x10);
      *(long *)(param_1 + 0x18) = lVar13;
      *(undefined4 *)(lVar8 + 0x48) = param_3;
      *(long *)(lVar8 + 0x38) = lVar18 + 0x140;
      if ((*(byte *)(param_1 + 100) & 1) != 0) {
        FUN_005ebbd4(param_1,0,0xffffffff);
        lVar20 = *(long *)(param_1 + 0x28);
      }
                    // try { // try from 005ec094 to 006ec0e3 has its CatchHandler @ 005ec094
                    // catch() { ... } // from try @ 005ec094 with catch @ 005ec094
                    // catch() { ... } // from try @ 005ecad4 with catch @ 005ec094
                    // catch() { ... } // from try @ 005ed4d8 with catch @ 005ec094
      iVar4 = (**(code **)(**(long **)(lVar20 + 8) + 0x20))(param_1);
      if (iVar4 < 0) {
        return 2;
      }
      FUN_005ec3a4(param_1,*(long *)(param_1 + 0x10) + (long)iVar4 * -0x10);
      return 1;
    }
    iVar4 = *(int *)(param_1 + 0x5c);
    lVar8 = (long)iVar4;
    if (iVar4 < 0x4e21) {
      lVar18 = *(long *)(param_1 + 0x50);
      lVar20 = lVar8 * 2;
      iVar12 = (int)lVar20;
      if (iVar4 < 0) {
        lVar8 = FUN_005eede0(param_1);
        lVar20 = (long)iVar12;
      }
      else {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ebefc with catch @ 005ebeb4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ebfd0 with catch @ 005ebeb4
        lVar8 = FUN_005eed74(param_1,lVar18,lVar8 * 0x28,lVar8 * 0x50);
      }
      *(long *)(param_1 + 0x48) = lVar8 + lVar20 * 0x28 + -0x28;
      *(long *)(param_1 + 0x50) = lVar8;
      lVar8 = lVar8 + (*(long *)(param_1 + 0x28) - lVar18);
      *(int *)(param_1 + 0x5c) = iVar12;
      *(long *)(param_1 + 0x28) = lVar8;
      if (10000 < iVar4) {
        FUN_005eb320(param_1,"stack overflow");
        lVar8 = *(long *)(param_1 + 0x28);
      }
      goto LAB_005ec040;
    }
    goto LAB_005ec398;
  }
  lVar8 = *(long *)(lVar8 + 0x20);
  bVar1 = *(byte *)(lVar8 + 0x73);
  if (*(long *)(param_1 + 0x38) - *(long *)(param_1 + 0x10) <= (long)((ulong)bVar1 * 0x10)) {
    iVar4 = *(int *)(param_1 + 0x58);
    if (iVar4 < (int)(uint)bVar1) {
      iVar4 = iVar4 + (uint)bVar1;
    }
    else {
      iVar4 = iVar4 << 1;
    }
    FUN_005eba24(param_1,iVar4);
  }
  bVar1 = *(byte *)(lVar8 + 0x72);
  lVar20 = (long)param_2 + (*plVar5 - lVar13);
  if (bVar1 == 0) {
    puVar21 = (undefined8 *)(lVar20 + 0x10);
    if (puVar21 + (ulong)*(byte *)(lVar8 + 0x71) * 2 < *(undefined8 **)(param_1 + 0x10)) {
      *(undefined8 **)(param_1 + 0x10) = puVar21 + (ulong)*(byte *)(lVar8 + 0x71) * 2;
    }
  }
  else {
    puVar21 = *(undefined8 **)(param_1 + 0x10);
    bVar2 = *(byte *)(lVar8 + 0x71);
                    // try { // try from 005ebef0 to 006ebefb has its CatchHandler @ 005ebf44
    iVar4 = (int)((ulong)((long)puVar21 - lVar20) >> 4);
    uVar3 = (uint)bVar2 - iVar4;
    uVar16 = iVar4 - 1;
                    // try { // try from 005ebefc to 006ebfc3 has its CatchHandler @ 005ebeb4
    uVar23 = (uint)bVar2;
    uVar24 = (uint)bVar2;
    if (iVar4 <= (int)(uint)bVar2) {
      uVar22 = (ulong)uVar3 + 1;
      puVar15 = puVar21;
      if (uVar22 < 2) {
LAB_005ebf4c:
        iVar12 = uVar24 - uVar16;
        puVar15 = puVar15 + 1;
        do {
          iVar12 = iVar12 + -1;
          *(undefined4 *)puVar15 = 0;
          puVar15 = puVar15 + 2;
        } while (iVar12 != 0);
      }
      else {
        uVar3 = ~uVar3 & 1;
        lVar20 = uVar22 - uVar3;
        puVar15 = puVar21 + lVar20 * 2;
        uVar16 = uVar16 + (int)lVar20;
        puVar11 = puVar21 + 3;
        do {
          *(undefined4 *)(puVar11 + -2) = 0;
          *(undefined4 *)puVar11 = 0;
          lVar20 = lVar20 + -2;
          puVar11 = puVar11 + 4;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ebef0 with catch @ 005ebf44
        } while (lVar20 != 0);
        if (uVar3 != 0) goto LAB_005ebf4c;
      }
      puVar21 = puVar21 + (ulong)(uVar24 - iVar4) * 2 + 2;
      *(undefined8 **)(param_1 + 0x10) = puVar21;
      uVar16 = uVar23;
    }
    if ((bVar1 >> 2 & 1) == 0) {
      lVar20 = 0;
    }
    else {
      uVar3 = uVar16 - uVar23;
      if (*(ulong *)(*(long *)(param_1 + 0x20) + 0x70) <=
          *(ulong *)(*(long *)(param_1 + 0x20) + 0x78)) {
        FUN_005edcb0(param_1);
        puVar21 = *(undefined8 **)(param_1 + 0x10);
      }
                    // try { // try from 005ebfc4 to 006ebfc7 has its CatchHandler @ 005ebfc8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ebfc4 with catch @ 005ebfc8
      bVar1 = *(byte *)(lVar8 + 0x73);
                    // try { // try from 005ebfcc to 006ebfcf has its CatchHandler @ 005ebfd8
                    // try { // try from 005ebfd0 to 006ebfdb has its CatchHandler @ 005ebeb4
                    // catch(type#1 @ 00000000) { ... } // from try @ 005ebfcc with catch @ 005ebfd8
      if (*(long *)(param_1 + 0x38) - (long)puVar21 <= (long)((ulong)bVar1 * 0x10)) {
        iVar4 = *(int *)(param_1 + 0x58);
        if (iVar4 < (int)(uint)bVar1) {
          iVar4 = iVar4 + (uint)bVar1;
        }
        else {
          iVar4 = iVar4 << 1;
        }
        FUN_005eba24(param_1,iVar4);
      }
      lVar20 = FUN_005f3db4(param_1,uVar3,1);
                    // try { // try from 005ec0e4 to 006ec0ef has its CatchHandler @ 005ed2c4
      if (0 < (int)uVar3) {
                    // try { // try from 005ec0f0 to 006ec0f7 has its CatchHandler @ 005ed128
        uVar22 = 0;
                    // try { // try from 005ec0f8 to 006ec15f has its CatchHandler @ 005ed2c4
        lVar18 = (ulong)bVar2 * 0x10 + (long)(int)uVar16 * -0x10;
        do {
          lVar19 = *(long *)(param_1 + 0x10);
          uVar22 = uVar22 + 1;
          puVar15 = (undefined8 *)FUN_005f49e8(param_1,lVar20,uVar22 & 0xffffffff);
          puVar21 = (undefined8 *)(lVar19 + lVar18);
          lVar18 = lVar18 + 0x10;
          *puVar15 = *puVar21;
          *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar21 + 1);
        } while (uVar3 != uVar22);
      }
      uVar6 = FUN_005f356c(param_1,"n",1);
      pdVar7 = (double *)FUN_005f4adc(param_1,lVar20,uVar6);
                    // try { // try from 005ec164 to 006ec16b has its CatchHandler @ 005ed124
                    // try { // try from 005ec16c to 006ec17f has its CatchHandler @ 005ed120
      *pdVar7 = (double)(int)uVar3;
      *(undefined4 *)(pdVar7 + 1) = 3;
      puVar21 = *(undefined8 **)(param_1 + 0x10);
    }
    if (uVar23 != 0) {
                    // try { // try from 005ec180 to 006ec193 has its CatchHandler @ 005ed154
      *(undefined8 **)(param_1 + 0x10) = puVar21 + 2;
      lVar18 = (long)(int)uVar16;
                    // try { // try from 005ec194 to 006ec1a3 has its CatchHandler @ 005ed0f0
      *puVar21 = puVar21[(long)(int)uVar16 * -2];
      *(undefined4 *)(puVar21 + 1) = *(undefined4 *)(puVar21 + lVar18 * -2 + 1);
      *(undefined4 *)(puVar21 + lVar18 * -2 + 1) = 0;
      if (uVar24 != 1) {
                    // try { // try from 005ec1c4 to 006ec1c7 has its CatchHandler @ 005ed154
        lVar19 = (ulong)bVar2 - 1;
        puVar15 = puVar21 + (1 - lVar18) * 2 + 1;
        do {
          puVar11 = *(undefined8 **)(param_1 + 0x10);
          lVar19 = lVar19 + -1;
          *(undefined8 **)(param_1 + 0x10) = puVar11 + 2;
          *puVar11 = puVar15[-1];
          *(undefined4 *)(puVar11 + 1) = *(undefined4 *)puVar15;
          *(undefined4 *)puVar15 = 0;
          puVar15 = puVar15 + 2;
        } while (lVar19 != 0);
      }
    }
    if (lVar20 != 0) {
      plVar9 = *(long **)(param_1 + 0x10);
      *(long **)(param_1 + 0x10) = plVar9 + 2;
      *plVar9 = lVar20;
                    // try { // try from 005ec208 to 006ec213 has its CatchHandler @ 005ed0a0
      *(undefined4 *)(plVar9 + 1) = 5;
    }
    lVar20 = (long)param_2 + (*plVar5 - lVar13);
  }
  lVar13 = *(long *)(param_1 + 0x28);
  if (lVar13 == *(long *)(param_1 + 0x48)) {
    iVar4 = *(int *)(param_1 + 0x5c);
    lVar13 = (long)iVar4;
    if (20000 < iVar4) {
LAB_005ec398:
                    // WARNING: Subroutine does not return
      FUN_005eb814(param_1,5);
    }
                    // try { // try from 005ec234 to 006ec25b has its CatchHandler @ 005ecdac
    lVar19 = *(long *)(param_1 + 0x50);
    lVar18 = lVar13 * 2;
    iVar12 = (int)lVar18;
    if (iVar4 < 0) {
                    // try { // try from 005ec264 to 006ec277 has its CatchHandler @ 005ed09c
      lVar13 = FUN_005eede0(param_1);
      lVar18 = (long)iVar12;
    }
    else {
      lVar13 = FUN_005eed74(param_1,lVar19,lVar13 * 0x28,lVar13 * 0x50);
                    // try { // try from 005ec25c to 006ec263 has its CatchHandler @ 005ed150
    }
                    // try { // try from 005ec278 to 006ec28b has its CatchHandler @ 005ed03c
    *(long *)(param_1 + 0x48) = lVar13 + lVar18 * 0x28 + -0x28;
    *(long *)(param_1 + 0x50) = lVar13;
    lVar13 = lVar13 + (*(long *)(param_1 + 0x28) - lVar19);
    *(int *)(param_1 + 0x5c) = iVar12;
    *(long *)(param_1 + 0x28) = lVar13;
                    // try { // try from 005ec29c to 006ec2a3 has its CatchHandler @ 005ed140
    if (10000 < iVar4) {
                    // try { // try from 005ec2a4 to 006ec2b7 has its CatchHandler @ 005ed038
      FUN_005eb320(param_1,"stack overflow");
      lVar13 = *(long *)(param_1 + 0x28);
    }
  }
                    // try { // try from 005ec2b8 to 006ec2cb has its CatchHandler @ 005ecfcc
  *(long *)(param_1 + 0x28) = lVar13 + 0x28;
  *(undefined8 **)(lVar13 + 0x28) = puVar21;
  *(long *)(lVar13 + 0x30) = lVar20;
  *(undefined8 **)(param_1 + 0x18) = puVar21;
  puVar21 = puVar21 + (ulong)*(byte *)(lVar8 + 0x73) * 2;
  *(undefined8 **)(lVar13 + 0x38) = puVar21;
  lVar8 = *(long *)(lVar8 + 0x18);
  *(long *)(param_1 + 0x30) = lVar8;
  *(undefined4 *)(lVar13 + 0x48) = param_3;
  *(undefined4 *)(lVar13 + 0x4c) = 0;
  puVar15 = *(undefined8 **)(param_1 + 0x10);
                    // try { // try from 005ec2e0 to 006ec2ef has its CatchHandler @ 005ed264
  if (puVar15 < puVar21) {
    uVar22 = ((long)puVar21 + ~(ulong)puVar15 >> 4) + 1;
    puVar11 = puVar15;
    if (1 < uVar22) {
      uVar14 = uVar22 & 0x1ffffffffffffffe;
      puVar11 = puVar15 + uVar14 * 2;
      puVar15 = puVar15 + 3;
      uVar17 = uVar14;
      do {
        *(undefined4 *)(puVar15 + -2) = 0;
        *(undefined4 *)puVar15 = 0;
        uVar17 = uVar17 - 2;
        puVar15 = puVar15 + 4;
      } while (uVar17 != 0);
                    // try { // try from 005ec328 to 006ec34f has its CatchHandler @ 005ecd5c
      if (uVar22 == uVar14) goto LAB_005ec33c;
    }
    do {
      *(undefined4 *)(puVar11 + 1) = 0;
      puVar11 = puVar11 + 2;
    } while (puVar11 < puVar21);
  }
LAB_005ec33c:
  *(undefined8 **)(param_1 + 0x10) = puVar21;
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    *(long *)(param_1 + 0x30) = lVar8 + 4;
    FUN_005ebbd4(param_1,0,0xffffffff);
                    // try { // try from 005ec370 to 006ec397 has its CatchHandler @ 005ed264
    *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -4;
  }
  return 0;
}



int FUN_005ec3a4(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  undefined4 *puVar17;
  code *pcVar18;
  undefined4 local_e0 [10];
  undefined4 local_b8;
  undefined4 local_6c;
  long local_68;
  
                    // try { // try from 005ec3b8 to 006ec3bb has its CatchHandler @ 005ecc9c
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if ((*(byte *)(param_1 + 100) >> 1 & 1) == 0) {
                    // try { // try from 005ec3dc to 006ec3df has its CatchHandler @ 005ecc98
    lVar11 = *(long *)(param_1 + 0x28);
  }
  else {
                    // try { // try from 005ec3e4 to 006ec3f7 has its CatchHandler @ 005ecfc8
    lVar7 = *(long *)(param_1 + 0x40);
                    // try { // try from 005ec3f8 to 006ec403 has its CatchHandler @ 005ecf68
    FUN_005ebbd4(param_1,1,0xffffffff);
    lVar11 = *(long *)(param_1 + 0x28);
    if ((*(char *)(**(long **)(lVar11 + 8) + 10) == '\0') &&
       (uVar6 = (uint)*(byte *)(param_1 + 100), (*(byte *)(param_1 + 100) >> 1 & 1) != 0)) {
      do {
        iVar15 = *(int *)(lVar11 + 0x24);
        *(int *)(lVar11 + 0x24) = iVar15 + -1;
        if (iVar15 == 0) break;
        pcVar18 = *(code **)(param_1 + 0x70);
        if ((pcVar18 != (code *)0x0) && (*(char *)(param_1 + 0x65) != '\0')) {
          lVar8 = *(long *)(param_1 + 0x10);
          lVar10 = *(long *)(param_1 + 0x40);
          lVar12 = *(long *)(lVar11 + 0x10);
                    // try { // try from 005ec450 to 006ec457 has its CatchHandler @ 005ecf64
          local_e0[0] = 4;
          local_b8 = 0xffffffff;
          local_6c = 0;
          if (*(long *)(param_1 + 0x38) - lVar8 < 0x141) {
            iVar15 = *(int *)(param_1 + 0x58);
            if (iVar15 < 0x14) {
              iVar15 = iVar15 + 0x14;
                    // try { // try from 005ec480 to 006ec48b has its CatchHandler @ 005ecf14
            }
            else {
              iVar15 = iVar15 << 1;
            }
            FUN_005eba24(param_1,iVar15);
          }
          *(long *)(*(long *)(param_1 + 0x28) + 0x10) = *(long *)(param_1 + 0x10) + 0x140;
          *(undefined1 *)(param_1 + 0x65) = 0;
                    // try { // try from 005ec4ac to 006ec4d3 has its CatchHandler @ 005ecd58
          (*pcVar18)(param_1,local_e0);
          lVar9 = *(long *)(param_1 + 0x40);
          lVar11 = *(long *)(param_1 + 0x28);
          *(undefined1 *)(param_1 + 0x65) = 1;
          *(long *)(lVar11 + 0x10) = lVar9 + (lVar12 - lVar10);
          uVar6 = (uint)*(byte *)(param_1 + 100);
          *(long *)(param_1 + 0x10) = lVar9 + (lVar8 - lVar10);
        }
      } while ((uVar6 >> 1 & 1) != 0);
    }
                    // try { // try from 005ec4d4 to 006ec4df has its CatchHandler @ 005ed2d4
    param_2 = *(long *)(param_1 + 0x40) + (param_2 - lVar7);
  }
                    // try { // try from 005ec4e0 to 006ec4e7 has its CatchHandler @ 005ecefc
  *(long *)(param_1 + 0x28) = lVar11 + -0x28;
                    // try { // try from 005ec4e8 to 006ec54f has its CatchHandler @ 005ed2d4
  lVar10 = *(long *)(lVar11 + 8);
  uVar6 = *(uint *)(lVar11 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(lVar11 + -0x28);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(lVar11 + -0x10);
  lVar7 = lVar10;
  if (uVar6 != 0) {
    lVar11 = 0;
    uVar14 = ~uVar6;
    iVar15 = uVar6 + 1;
    iVar13 = -uVar6;
    do {
      puVar2 = (undefined8 *)(param_2 + lVar11);
      if (*(undefined8 **)(param_1 + 0x10) <= puVar2) {
        iVar13 = -iVar13;
        lVar7 = lVar10 + lVar11;
        if (0 < iVar13) {
          uVar4 = uVar14;
          if ((int)uVar14 < -1) {
            uVar4 = 0xfffffffe;
          }
          uVar1 = (ulong)(uVar4 + iVar15) + 1;
                    // try { // try from 005ec578 to 006ec583 has its CatchHandler @ 005eceac
          if (1 < uVar1) {
            if ((int)uVar14 < -1) {
              uVar14 = 0xfffffffe;
            }
            uVar14 = uVar14 + iVar15;
            uVar4 = ~(uVar4 + iVar15) & 1;
                    // try { // try from 005ec5a4 to 006ec5cb has its CatchHandler @ 005ecd54
            uVar16 = (ulong)(uVar14 + 1) & 1;
            iVar13 = iVar13 - ((int)uVar1 - uVar4);
            puVar17 = (undefined4 *)(lVar7 + 0x18);
            lVar7 = lVar10 + (uVar14 - uVar16) * 0x10 + lVar11 + 0x10;
            lVar11 = ((ulong)uVar14 + 1) - uVar16;
            do {
                    // try { // try from 005ec5cc to 006ec5d7 has its CatchHandler @ 005ed2d4
              puVar17[-4] = 0;
              *puVar17 = 0;
              lVar11 = lVar11 + -2;
              puVar17 = puVar17 + 8;
                    // try { // try from 005ec5d8 to 006ec5df has its CatchHandler @ 005ecea8
            } while (lVar11 != 0);
            if (uVar4 == 0) goto LAB_005ec600;
          }
                    // try { // try from 005ec5e0 to 006ec65b has its CatchHandler @ 005ed2d4
          iVar13 = iVar13 + 1;
          lVar11 = lVar7;
          do {
            lVar7 = lVar11 + 0x10;
            iVar13 = iVar13 + -1;
            *(undefined4 *)(lVar11 + 8) = 0;
            lVar11 = lVar7;
          } while (1 < iVar13);
        }
        goto LAB_005ec600;
      }
      puVar3 = (undefined8 *)(lVar10 + lVar11);
      uVar14 = uVar14 + 1;
      iVar15 = iVar15 + -1;
      *puVar3 = *puVar2;
      iVar13 = iVar13 + 1;
      lVar11 = lVar11 + 0x10;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar2 + 1);
    } while (iVar13 != 0);
    lVar7 = lVar10 + lVar11;
  }
LAB_005ec600:
  *(long *)(param_1 + 0x10) = lVar7;
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar6 + 1;
}



void FUN_005ec63c(long param_1,undefined8 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = *(short *)(param_1 + 0x60);
                    // try { // try from 005ec65c to 006ec66f has its CatchHandler @ 005ecea4
  *(short *)(param_1 + 0x60) = sVar1 + 1;
  if (199 < (ushort)(sVar1 + 1U)) {
    if ((ushort)(sVar1 + 1U) == 200) {
                    // try { // try from 005ec67c to 006ec68f has its CatchHandler @ 005ed1fc
      FUN_005eb320(param_1,"C stack overflow");
    }
    else if (0xe0 < (ushort)(sVar1 + 1U)) {
                    // WARNING: Subroutine does not return
      FUN_005eb814(param_1,5);
    }
  }
  iVar2 = FUN_005ebcf4(param_1,param_2,param_3);
  if (iVar2 == 0) {
    FUN_005f6b64(param_1,1);
  }
  *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + -1;
                    // try { // try from 005ec6c8 to 006ec6ef has its CatchHandler @ 005ecd04
  if (*(ulong *)(*(long *)(param_1 + 0x20) + 0x78) < *(ulong *)(*(long *)(param_1 + 0x20) + 0x70)) {
    return;
  }
  FUN_005edcb0(param_1);
  return;
}



// lua_resume(lua_State*, int)



