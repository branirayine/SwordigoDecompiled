// Caver::FastVector<std::string >::Resize(int)
// source: libswordigo_v1.4.12.so.c:451102-451280 (impl)
void __thiscall Caver::FastVector<>::Resize(FastVector<> *this,int param_1)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  long lVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong *puVar9;
  int *piVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong *puVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  
  lVar5 = tpidr_el0;
  lVar8 = *(long *)(lVar5 + 0x28);
  iVar14 = *(int *)this;
  if (param_1 < *(int *)this) {
    *(int *)this = param_1;
    iVar14 = param_1;
  }
  if (param_1 == 0) {
    plVar19 = *(long **)(this + 8);
                    // try { // try from 00543d74 to 00643d7b has its CatchHandler @ 00544908
    if (plVar19 != (long *)0x0) {
                    // try { // try from 00543d7c to 00643de3 has its CatchHandler @ 00544a54
      lVar20 = plVar19[-1];
      if (lVar20 != 0) {
        plVar17 = plVar19 + lVar20;
        do {
          while( true ) {
            plVar17 = plVar17 + -1;
            puVar7 = (undefined8 *)(*plVar17 + -0x18);
            if (puVar7 != &DAT_007fd2e0) break;
LAB_00543da8:
            if (plVar17 == plVar19) goto LAB_00543df4;
          }
          piVar10 = (int *)(*plVar17 + -8);
          do {
            iVar14 = *piVar10;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar14 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar14) goto LAB_00543da8;
          operator_delete(puVar7);
        } while (plVar17 != plVar19);
      }
LAB_00543df4:
                    // try { // try from 00543df4 to 00643e07 has its CatchHandler @ 00544904
      operator_delete__(plVar19 + -1);
      *(undefined8 *)(this + 8) = 0;
    }
    *(undefined4 *)(this + 4) = 0;
    goto LAB_00543e04;
  }
  if (*(int *)(this + 4) == param_1) goto LAB_00543e04;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (long)param_1;
  uVar18 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
  uVar1 = uVar18 + 8;
  if (SUB168(auVar4 * ZEXT816(8),8) != 0 || 0xfffffffffffffff7 < uVar18) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar6 = operator_new__(uVar1);
  puVar16 = puVar6 + 1;
  *puVar6 = (long)param_1;
  uVar1 = (uVar18 - 8 >> 3) + 1;
  puVar9 = puVar16;
                    // try { // try from 00543c40 to 00643c67 has its CatchHandler @ 00544700
  if (uVar1 < 4) {
LAB_00543c80:
                    // try { // try from 00543c80 to 00643c8b has its CatchHandler @ 00544a04
    puVar9 = puVar9 + -1;
    do {
      puVar9 = puVar9 + 1;
      *puVar9 = (ulong)&DAT_007fd2f8;
    } while ((ulong *)((long)puVar6 + uVar18) != puVar9);
  }
  else {
    uVar11 = uVar1 & 0x3ffffffffffffffc;
    puVar12 = puVar6 + 3;
    puVar9 = puVar16 + uVar11;
    uVar13 = uVar11;
    do {
      puVar12[-1] = (ulong)&DAT_007fd2f8;
      puVar12[-2] = (ulong)&DAT_007fd2f8;
      puVar12[1] = (ulong)&DAT_007fd2f8;
      *puVar12 = (ulong)&DAT_007fd2f8;
                    // try { // try from 00543c6c to 00643c77 has its CatchHandler @ 00544a04
      uVar13 = uVar13 - 4;
      puVar12 = puVar12 + 4;
    } while (uVar13 != 0);
                    // try { // try from 00543c78 to 00643c7f has its CatchHandler @ 00544970
    if (uVar1 != uVar11) goto LAB_00543c80;
  }
  plVar19 = *(long **)(this + 8);
  if (plVar19 != (long *)0x0) {
    if (0 < iVar14) {
      lVar15 = 0;
      lVar20 = 0;
      do {
                    // try { // try from 00543cb8 to 00643cbf has its CatchHandler @ 00544920
        FUN_0066a6a8((long)puVar16 + lVar15,(long)plVar19 + lVar15);
        plVar19 = *(long **)(this + 8);
        lVar20 = lVar20 + 1;
        lVar15 = lVar15 + 8;
      } while (lVar20 < *(int *)this);
      if (plVar19 == (long *)0x0) goto LAB_00543d64;
    }
                    // try { // try from 00543ce0 to 00643d07 has its CatchHandler @ 005446fc
    lVar20 = plVar19[-1];
    if (lVar20 != 0) {
      plVar17 = plVar19 + lVar20;
      do {
        while( true ) {
          plVar17 = plVar17 + -1;
          puVar7 = (undefined8 *)(*plVar17 + -0x18);
          if (puVar7 != &DAT_007fd2e0) break;
LAB_00543d10:
          if (plVar17 == plVar19) goto LAB_00543d5c;
        }
        piVar10 = (int *)(*plVar17 + -8);
        do {
          iVar14 = *piVar10;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar3) {
            *piVar10 = iVar14 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar14) goto LAB_00543d10;
        operator_delete(puVar7);
      } while (plVar17 != plVar19);
    }
LAB_00543d5c:
    operator_delete__(plVar19 + -1);
  }
LAB_00543d64:
  *(int *)(this + 4) = param_1;
  *(ulong **)(this + 8) = puVar16;
LAB_00543e04:
  if (*(long *)(lVar5 + 0x28) == lVar8) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 00543e34 to 00643e43 has its CatchHandler @ 00544998
  __stack_chk_fail();
}



// Caver::MeshData::valueSize() const

void __thiscall Caver::MeshData::valueSize(MeshData *this)

{
  SizeOfDataType(*(undefined4 *)this);
  return;
}



// Caver::MeshData::LoadFromProtobufMessage(Caver::Proto::MeshData const&, unsigned char*)



