// Caver::FastVector<Caver::ItemDropComponent::ItemDropEntry>::Resize(int)
// source: libswordigo_v1.4.12.so.c:131301-131494 (impl)
void __thiscall Caver::FastVector<>::Resize(FastVector<> *this,int param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  long lVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong *puVar11;
  int *piVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  ulong *puVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  long lVar22;
  
  lVar7 = tpidr_el0;
  lVar10 = *(long *)(lVar7 + 0x28);
  iVar19 = *(int *)this;
  if (param_1 < *(int *)this) {
    *(int *)this = param_1;
    iVar19 = param_1;
  }
  if (param_1 == 0) {
    plVar17 = *(long **)(this + 8);
    if (plVar17 != (long *)0x0) {
      lVar22 = plVar17[-1];
      if (lVar22 != 0) {
        plVar21 = plVar17 + lVar22 * 4;
        do {
          while( true ) {
            plVar1 = plVar21 + -3;
            plVar21 = plVar21 + -4;
            puVar9 = (undefined8 *)(*plVar1 + -0x18);
            if (puVar9 != &DAT_007fd2e0) {
              piVar12 = (int *)(*plVar1 + -8);
              do {
                iVar19 = *piVar12;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
                if (bVar5) {
                  *piVar12 = iVar19 + -1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
              if (iVar19 < 1) {
                operator_delete(puVar9);
              }
            }
            puVar9 = (undefined8 *)(*plVar21 + -0x18);
            if (puVar9 != &DAT_007fd2e0) break;
LAB_0037a758:
            if (plVar21 == plVar17) goto LAB_0037a7e0;
          }
          piVar12 = (int *)(*plVar21 + -8);
          do {
            iVar19 = *piVar12;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
            if (bVar5) {
              *piVar12 = iVar19 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar19) goto LAB_0037a758;
          operator_delete(puVar9);
        } while (plVar21 != plVar17);
      }
LAB_0037a7e0:
      operator_delete__(plVar17 + -1);
      *(undefined8 *)(this + 8) = 0;
    }
    *(undefined4 *)(this + 4) = 0;
    goto LAB_0037a7f0;
  }
  if (*(int *)(this + 4) == param_1) goto LAB_0037a7f0;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (long)param_1;
  uVar16 = -(ulong)((uint)param_1 >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)param_1 << 5;
  uVar2 = uVar16 + 8;
  if (SUB168(auVar6 * ZEXT816(0x20),8) != 0 || 0xfffffffffffffff7 < uVar16) {
    uVar2 = 0xffffffffffffffff;
  }
  puVar8 = operator_new__(uVar2);
  puVar18 = puVar8 + 1;
  *puVar8 = (long)param_1;
  uVar2 = (uVar16 - 0x20 >> 5) + 1;
  puVar11 = puVar18;
  if (uVar2 < 2) {
LAB_0037a5a0:
    puVar11 = puVar11 + -1;
    do {
      puVar11[2] = (ulong)&DAT_007fd2f8;
      puVar11[1] = (ulong)&DAT_007fd2f8;
      puVar11 = puVar11 + 4;
    } while ((ulong *)((long)puVar8 + uVar16) != puVar11);
  }
  else {
    uVar13 = uVar2 & 0xffffffffffffffe;
    puVar11 = puVar18 + uVar13 * 4;
    puVar14 = puVar8 + 5;
    uVar15 = uVar13;
    do {
      puVar14[-3] = (ulong)&DAT_007fd2f8;
      puVar14[-4] = (ulong)&DAT_007fd2f8;
      puVar14[1] = (ulong)&DAT_007fd2f8;
      *puVar14 = (ulong)&DAT_007fd2f8;
      uVar15 = uVar15 - 2;
      puVar14 = puVar14 + 8;
    } while (uVar15 != 0);
    if (uVar2 != uVar13) goto LAB_0037a5a0;
  }
  plVar17 = *(long **)(this + 8);
  if (plVar17 != (long *)0x0) {
    if (0 < iVar19) {
      lVar22 = 0;
      lVar20 = 0;
      do {
        lVar3 = (long)plVar17 + lVar20;
        FUN_0066a6a8((long)puVar8 + lVar20 + 8,lVar3);
        FUN_0066a6a8((long)puVar8 + lVar20 + 0x10,lVar3 + 8);
        lVar22 = lVar22 + 1;
        *(undefined4 *)((long)puVar8 + lVar20 + 0x20) = *(undefined4 *)(lVar3 + 0x18);
        *(undefined8 *)((long)puVar8 + lVar20 + 0x18) = *(undefined8 *)(lVar3 + 0x10);
        plVar17 = *(long **)(this + 8);
        lVar20 = lVar20 + 0x20;
      } while (lVar22 < *(int *)this);
      if (plVar17 == (long *)0x0) goto LAB_0037a700;
    }
    lVar22 = plVar17[-1];
    if (lVar22 != 0) {
      plVar21 = plVar17 + lVar22 * 4;
      do {
        while( true ) {
          plVar1 = plVar21 + -3;
          plVar21 = plVar21 + -4;
          puVar9 = (undefined8 *)(*plVar1 + -0x18);
          if (puVar9 != &DAT_007fd2e0) {
            piVar12 = (int *)(*plVar1 + -8);
            do {
              iVar19 = *piVar12;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
              if (bVar5) {
                *piVar12 = iVar19 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar19 < 1) {
              operator_delete(puVar9);
            }
          }
          puVar9 = (undefined8 *)(*plVar21 + -0x18);
          if (puVar9 != &DAT_007fd2e0) break;
LAB_0037a670:
          if (plVar21 == plVar17) goto LAB_0037a6f8;
        }
        piVar12 = (int *)(*plVar21 + -8);
        do {
          iVar19 = *piVar12;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar5) {
            *piVar12 = iVar19 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (0 < iVar19) goto LAB_0037a670;
        operator_delete(puVar9);
      } while (plVar21 != plVar17);
    }
LAB_0037a6f8:
    operator_delete__(plVar17 + -1);
  }
LAB_0037a700:
  *(int *)(this + 4) = param_1;
  *(ulong **)(this + 8) = puVar18;
LAB_0037a7f0:
  if (*(long *)(lVar7 + 0x28) == lVar10) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


