// Caver::TabView::UpdateSprite()
// source: libswordigo_v1.4.12.so.c:450709-450832 (impl)
// address: 0x002d7881
void __thiscall Caver::TabView::UpdateSprite(TabView *this)

{
  Sprite *this_00;
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  string *psVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_e4;
  float local_e0;
  float fStack_dc;
  long local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  float local_b0;
  float local_ac;
  long local_a8;
  
                    // try { // try from 005431c4 to 006431cb has its CatchHandler @ 005435bc
                    // try { // try from 005431cc to 006431d7 has its CatchHandler @ 00543554
                    // try { // try from 005431d8 to 00643277 has its CatchHandler @ 00542f7c
  lVar4 = tpidr_el0;
  local_a8 = *(long *)(lVar4 + 0x28);
  this_00 = (Sprite *)(this + 0x1b0);
  Sprite::Clear(this_00);
  local_b0 = *(float *)(this + 0x8c);
  local_b8 = 0;
  local_ac = 0.0;
  if (0 < *(int *)(this + 0x210)) {
    uVar10 = 0;
    do {
      lVar6 = GUIWindow::mainWindow();
      lVar9 = *(long *)(this + 0xf8);
      fVar11 = 10.0;
                    // try { // try from 005432b8 to 00643527 has its CatchHandler @ 00542f7c
      if (*(float *)(lVar6 + 0x90) < 350.0) {
        fVar11 = 6.0;
      }
      fVar11 = (*(float *)(lVar9 + 0x58) + fVar11) * (float)(int)uVar10;
      if (uVar10 == *(uint *)(this + 0x208)) {
        local_c0 = *(undefined8 *)(*(long *)(this + 0x100) + 0x54);
        local_c8 = (ulong)(uint)fVar11 << 0x20;
        local_d0 = 0xffffffff;
        Sprite::AddRectangle
                  (this_00,(Rectangle *)&local_c8,(Rectangle *)(*(long *)(this + 0x100) + 0x5c),
                   (Color *)&local_d0);
      }
      else {
        fVar12 = *(float *)(lVar9 + 0x54);
        local_c8 = (ulong)(uint)fVar11 << 0x20;
        local_c0 = CONCAT44(*(float *)(lVar9 + 0x58),fVar12);
        local_d0 = 0xffffffff;
        Sprite::AddRectangle
                  (this_00,(Rectangle *)&local_c8,(Rectangle *)(lVar9 + 0x5c),(Color *)&local_d0);
        local_b0 = fVar12 - (float)local_b8;
      }
      psVar7 = (string *)TextureLibrary::sharedLibrary();
      FUN_0035a030(&local_c8,"ui_tab_",*(long *)(this + 0x218) + uVar10 * 8);
      TextureLibrary::TextureForName(psVar7,SUB81(&local_c8,0));
      if ((undefined8 *)(local_c8 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_c8 + -8);
        do {
          iVar3 = *piVar8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar3 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 < 1) {
          operator_delete((undefined8 *)(local_c8 + -0x18));
        }
      }
      fVar12 = *(float *)(CONCAT44(uStack_cc,local_d0) + 0x54);
      fVar13 = *(float *)(CONCAT44(uStack_cc,local_d0) + 0x58);
      local_e0 = 47.0 - fVar12;
      if (uVar10 == *(uint *)(this + 0x208)) {
        fVar12 = fVar12 * 1.2;
        fVar13 = fVar13 * 1.2;
      }
      local_e0 = local_e0 + 0.0;
      fStack_dc = (float)(int)(fVar11 + *(float *)(*(long *)(this + 0xf8) + 0x58) * 0.5) +
                  fVar13 * -0.5;
      Vector2::Rounded();
      local_c0 = CONCAT44(fVar13,fVar12);
      local_e4 = 0xffffffff;
      local_c8 = local_d8;
      Sprite::AddRectangle
                (this_00,(Rectangle *)&local_c8,(Rectangle *)(CONCAT44(uStack_cc,local_d0) + 0x5c),
                 (Color *)&local_e4);
      plVar5 = (long *)CONCAT44(uStack_cc,local_d0);
      local_ac = (fVar11 + *(float *)(*(long *)(this + 0xf8) + 0x58)) - local_b8._4_4_;
      if ((plVar5 != (long *)0x0) &&
         (iVar3 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar3, iVar3 == 0)) {
        (**(code **)(*plVar5 + 8))();
      }
      uVar10 = uVar10 + 1;
    } while ((long)uVar10 < (long)*(int *)(this + 0x210));
  }
  (**(code **)(*(long *)this + 0xf8))(this,&local_b8);
  if (*(long *)(lVar4 + 0x28) != local_a8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::TabView::Update(float)



