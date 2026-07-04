// Caver::HealthBar::UpdateSprite()
// source: libswordigo_v1.4.12.so.c:395030-395168 (impl)
// address: 0x002aff81
void __thiscall Caver::HealthBar::UpdateSprite(HealthBar *this)

{
  Sprite *this_00;
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  HealthBar **ppHVar5;
  HealthBar *pHVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  HealthBar *local_c0;
  HealthBar *local_b8;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  this_00 = (Sprite *)(this + 0x128);
  iVar2 = *(int *)(this + 0x10c);
  Sprite::Clear(this_00);
  if (2 < iVar2 + 1U) {
    local_b8 = this + 0x100;
    local_c0 = this + 0xf8;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    lVar11 = 0;
    uVar9 = 0;
    do {
      pHVar6 = this + 0xf0;
      if (*(uint *)(this + 0x114) < (int)lVar11 + 2U) {
        ppHVar5 = &local_b8;
        if ((int)lVar11 + 1U <= *(uint *)(this + 0x114)) {
          ppHVar5 = &local_c0;
        }
        pHVar6 = *ppHVar5;
      }
      fVar13 = *(float *)(this + 0x11c);
      lVar12 = *(long *)pHVar6;
      if (this[0x108] == (HealthBar)0x0) {
        fVar14 = 0.0;
      }
      else {
        iVar3 = *(int *)(this + 0x10c);
        if (iVar3 < 0) {
          iVar3 = iVar3 + 1;
        }
        fVar14 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                 (fVar13 + fVar13 * 0.9 * (float)((iVar3 >> 1) + -1)) * 0.5;
      }
      local_98 = (float)(int)(fVar13 * 0.9 * (float)(int)uVar9 + fVar14) + fVar13 * 0.5;
      fStack_94 = *(float *)(this + 0x88) + *(float *)(this + 0x120) * 0.5;
      uVar1 = uVar9 + 1;
      Vector2::Rounded();
      uVar15 = *(undefined8 *)(this + 0x11c);
      if ((uVar9 < (ulong)(*(long *)(this + 0x198) - *(long *)(this + 400) >> 4)) &&
         (lVar7 = *(long *)(*(long *)(this + 400) + lVar11 * 8), lVar7 != 0)) {
        fVar13 = (float)((ulong)uVar15 >> 0x20);
        if (*(long *)(this + 0xf0) == lVar12) {
          local_a8 = CONCAT44((float)((ulong)local_90 >> 0x20) - fVar13 * 0.5,
                              (float)local_90 - (float)uVar15 * 0.5);
          local_ac = 0xffffffff;
          uStack_a0 = uVar15;
          Sprite::AddRectangle
                    (this_00,(Rectangle *)&local_a8,(Rectangle *)(*(long *)(this + 0x100) + 0x5c),
                     (Color *)&local_ac);
          lVar7 = *(long *)(*(long *)(this + 400) + lVar11 * 8);
          if (*(int *)(lVar7 + 0xa0) == 0) goto LAB_004dac94;
LAB_004dac08:
          pfVar8 = *(float **)(lVar7 + 0xa8);
          plVar10 = *(long **)(lVar7 + 0xb0);
joined_r0x004daca0:
          if (plVar10 == (long *)0x0) goto LAB_004daca4;
LAB_004dac10:
          fVar14 = *pfVar8;
          if (plVar10[1] == 0) {
            (**(code **)(*plVar10 + 0x10))(plVar10);
            lVar7 = plVar10[2];
            plVar10[2] = lVar7 + -1;
            if (lVar7 + -1 == 0) {
              (**(code **)(*plVar10 + 0x18))(plVar10);
            }
          }
        }
        else {
                    // try { // try from 004dac00 to 005dac03 has its CatchHandler @ 004dadfc
                    // try { // try from 004dac04 to 005dacfb has its CatchHandler @ 004da884
          if (*(int *)(lVar7 + 0xa0) != 0) goto LAB_004dac08;
LAB_004dac94:
          if (*(char *)(lVar7 + 100) != '\0') {
            pfVar8 = *(float **)(lVar7 + 0x90);
            plVar10 = *(long **)(lVar7 + 0x98);
            goto joined_r0x004daca0;
          }
          pfVar8 = *(float **)(lVar7 + 0x78);
          plVar10 = *(long **)(lVar7 + 0x80);
          if (plVar10 != (long *)0x0) goto LAB_004dac10;
LAB_004daca4:
          fVar14 = *pfVar8;
        }
        uVar15 = CONCAT44(fVar13 * fVar14,(float)uVar15 * fVar14);
      }
      local_a8 = CONCAT44((float)((ulong)local_90 >> 0x20) - (float)((ulong)uVar15 >> 0x20) * 0.5,
                          (float)local_90 - (float)uVar15 * 0.5);
      local_ac = 0xffffffff;
      uStack_a0 = uVar15;
      Sprite::AddRectangle
                (this_00,(Rectangle *)&local_a8,(Rectangle *)(lVar12 + 0x5c),(Color *)&local_ac);
      lVar11 = lVar11 + 2;
      uVar9 = uVar1;
    } while (uVar1 < (uint)(iVar2 >> 1));
  }
  if (*(long *)(lVar4 + 0x28) == local_88) {
                    // try { // try from 004dacfc to 005dacff has its CatchHandler @ 004dadf8
                    // try { // try from 004dad00 to 005dae0f has its CatchHandler @ 004da884
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::HealthBar::SetMaxHealth(int)



