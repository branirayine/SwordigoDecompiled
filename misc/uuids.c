// boost::uuids::to_string(boost::uuids::uuid const&)
// source: libswordigo_v1.4.12.so.c:541299-541396 (impl)
void __thiscall boost::uuids::to_string(uuids *this,uuid *param_1)

{
  ulong uVar1;
  char cVar2;
  uuids uVar3;
  long lVar4;
  long *in_x8;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005b30d4 to 006b30fb has its CatchHandler @ 005b339c
  *in_x8 = (long)&DAT_007fd2f8;
  FUN_00667088();
  uVar10 = 0;
  do {
    lVar6 = *in_x8;
    uVar3 = this[uVar10];
    lVar9 = *(long *)(lVar6 + -0x18);
    cVar2 = '0';
    if (0x9f < (byte)uVar3) {
      cVar2 = 'W';
    }
    uVar1 = lVar9 + 1;
                    // try { // try from 005b3168 to 006b33bb has its CatchHandler @ 005b3014
    if ((*(ulong *)(lVar6 + -0x10) < uVar1) || (0 < *(int *)(lVar6 + -8))) {
      FUN_00667088();
      lVar6 = *in_x8;
      lVar9 = *(long *)(lVar6 + -0x18);
    }
    *(byte *)(lVar6 + lVar9) = cVar2 + ((byte)uVar3 >> 4);
    puVar7 = (undefined1 *)*in_x8;
    if (puVar7 == &DAT_007fd2f8) {
      puVar7 = &DAT_007fd2f8;
      plVar8 = &DAT_007fd2e0;
    }
    else {
      *(undefined4 *)(puVar7 + -8) = 0;
      *(ulong *)(puVar7 + -0x18) = uVar1;
      puVar7[uVar1] = 0;
      puVar7 = (undefined1 *)*in_x8;
      plVar8 = (long *)(puVar7 + -0x18);
    }
    uVar3 = this[uVar10];
    lVar9 = *plVar8;
    uVar1 = lVar9 + 1;
    cVar2 = '0';
    if (9 < ((byte)uVar3 & 0xf)) {
      cVar2 = 'W';
    }
    if ((*(ulong *)(puVar7 + -0x10) < uVar1) || (0 < *(int *)(puVar7 + -8))) {
      FUN_00667088();
      puVar7 = (undefined1 *)*in_x8;
      lVar9 = *(long *)(puVar7 + -0x18);
    }
    puVar7[lVar9] = cVar2 + ((byte)uVar3 & 0xf);
    puVar7 = (undefined1 *)*in_x8;
    if (puVar7 != &DAT_007fd2f8) {
      *(undefined4 *)(puVar7 + -8) = 0;
      *(ulong *)(puVar7 + -0x18) = uVar1;
      puVar7[uVar1] = 0;
    }
    if ((uVar10 < 10) && ((1L << (uVar10 & 0x3f) & 0x2a8U) != 0)) {
      lVar6 = *in_x8;
      lVar9 = *(long *)(lVar6 + -0x18);
      uVar1 = lVar9 + 1;
      if ((*(ulong *)(lVar6 + -0x10) < uVar1) || (0 < *(int *)(lVar6 + -8))) {
        FUN_00667088();
        lVar6 = *in_x8;
        lVar9 = *(long *)(lVar6 + -0x18);
      }
      *(undefined1 *)(lVar6 + lVar9) = 0x2d;
      puVar7 = (undefined1 *)*in_x8;
      if (puVar7 != &DAT_007fd2f8) {
        *(undefined4 *)(puVar7 + -8) = 0;
        *(ulong *)(puVar7 + -0x18) = uVar1;
                    // try { // try from 005b3140 to 006b3167 has its CatchHandler @ 005b3390
        puVar7[uVar1] = 0;
      }
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != 0x10);
  if (*(long *)(lVar4 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x005b33cc)


