// Caver::FastVector<Caver::ItemDropComponent::ItemDrop>::Resize(int)
// source: libswordigo_v1.4.12.so.c:131504-131697 (impl)
void __thiscall Caver::FastVector<>::Resize(FastVector<> *this,int param_1)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  long lVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  ulong *puVar17;
  int iVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  
  lVar6 = tpidr_el0;
  lVar9 = *(long *)(lVar6 + 0x28);
  iVar18 = *(int *)this;
  if (param_1 < *(int *)this) {
    *(int *)this = param_1;
    iVar18 = param_1;
  }
  if (param_1 == 0) {
    plVar16 = *(long **)(this + 8);
    if (plVar16 != (long *)0x0) {
      lVar21 = plVar16[-1];
      if (lVar21 != 0) {
        plVar20 = plVar16 + lVar21 * 2;
        do {
          while( true ) {
            plVar1 = plVar20 + -1;
            plVar20 = plVar20 + -2;
            puVar8 = (undefined8 *)(*plVar1 + -0x18);
            if (puVar8 != &DAT_007fd2e0) {
              piVar11 = (int *)(*plVar1 + -8);
              do {
                iVar18 = *piVar11;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar4) {
                  *piVar11 = iVar18 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (iVar18 < 1) {
                operator_delete(puVar8);
              }
            }
            puVar8 = (undefined8 *)(*plVar20 + -0x18);
            if (puVar8 != &DAT_007fd2e0) break;
LAB_0037aab0:
            if (plVar20 == plVar16) goto LAB_0037ab38;
          }
          piVar11 = (int *)(*plVar20 + -8);
          do {
            iVar18 = *piVar11;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar4) {
              *piVar11 = iVar18 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (0 < iVar18) goto LAB_0037aab0;
          operator_delete(puVar8);
        } while (plVar20 != plVar16);
      }
LAB_0037ab38:
      operator_delete__(plVar16 + -1);
      *(undefined8 *)(this + 8) = 0;
    }
    *(undefined4 *)(this + 4) = 0;
    goto LAB_0037ab48;
  }
  if (*(int *)(this + 4) == param_1) goto LAB_0037ab48;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (long)param_1;
  uVar15 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff000000000 | (ulong)(uint)param_1 << 4;
  uVar2 = uVar15 + 8;
  if (SUB168(auVar5 * ZEXT816(0x10),8) != 0 || 0xfffffffffffffff7 < uVar15) {
    uVar2 = 0xffffffffffffffff;
  }
  puVar7 = operator_new__(uVar2);
  puVar17 = puVar7 + 1;
  *puVar7 = (long)param_1;
  uVar2 = (uVar15 - 0x10 >> 4) + 1;
  puVar10 = puVar17;
  if (uVar2 < 4) {
LAB_0037a908:
    puVar10 = puVar10 + -1;
    do {
      puVar10[2] = (ulong)&DAT_007fd2f8;
      puVar10[1] = (ulong)&DAT_007fd2f8;
      puVar10 = puVar10 + 2;
    } while ((ulong *)((long)puVar7 + uVar15) != puVar10);
  }
  else {
    uVar12 = uVar2 & 0x1ffffffffffffffc;
    puVar10 = puVar17 + uVar12 * 2;
    puVar13 = puVar7 + 5;
    uVar14 = uVar12;
    do {
      puVar13[-3] = (ulong)&DAT_007fd2f8;
      puVar13[-4] = (ulong)&DAT_007fd2f8;
      puVar13[-1] = (ulong)&DAT_007fd2f8;
      puVar13[-2] = (ulong)&DAT_007fd2f8;
      puVar13[1] = (ulong)&DAT_007fd2f8;
      *puVar13 = (ulong)&DAT_007fd2f8;
      puVar13[3] = (ulong)&DAT_007fd2f8;
      puVar13[2] = (ulong)&DAT_007fd2f8;
      uVar14 = uVar14 - 4;
      puVar13 = puVar13 + 8;
    } while (uVar14 != 0);
    if (uVar2 != uVar12) goto LAB_0037a908;
  }
  plVar16 = *(long **)(this + 8);
  if (plVar16 != (long *)0x0) {
    if (0 < iVar18) {
      lVar19 = 0;
      lVar21 = 0;
      do {
        FUN_0066a6a8((long)puVar7 + lVar19 + 8,(long)plVar16 + lVar19);
        FUN_0066a6a8((long)puVar7 + lVar19 + 0x10,(long)plVar16 + lVar19 + 8);
        plVar16 = *(long **)(this + 8);
        lVar21 = lVar21 + 1;
        lVar19 = lVar19 + 0x10;
      } while (lVar21 < *(int *)this);
      if (plVar16 == (long *)0x0) goto LAB_0037aa58;
    }
    lVar21 = plVar16[-1];
    if (lVar21 != 0) {
      plVar20 = plVar16 + lVar21 * 2;
      do {
        while( true ) {
          plVar1 = plVar20 + -1;
          plVar20 = plVar20 + -2;
          puVar8 = (undefined8 *)(*plVar1 + -0x18);
          if (puVar8 != &DAT_007fd2e0) {
            piVar11 = (int *)(*plVar1 + -8);
            do {
              iVar18 = *piVar11;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
              if (bVar4) {
                *piVar11 = iVar18 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            if (iVar18 < 1) {
              operator_delete(puVar8);
            }
          }
          puVar8 = (undefined8 *)(*plVar20 + -0x18);
          if (puVar8 != &DAT_007fd2e0) break;
LAB_0037a9c8:
          if (plVar20 == plVar16) goto LAB_0037aa50;
        }
        piVar11 = (int *)(*plVar20 + -8);
        do {
          iVar18 = *piVar11;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar4) {
            *piVar11 = iVar18 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar18) goto LAB_0037a9c8;
        operator_delete(puVar8);
      } while (plVar20 != plVar16);
    }
LAB_0037aa50:
    operator_delete__(plVar16 + -1);
  }
LAB_0037aa58:
  *(int *)(this + 4) = param_1;
  *(ulong **)(this + 8) = puVar17;
LAB_0037ab48:
  if (*(long *)(lVar6 + 0x28) == lVar9) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


