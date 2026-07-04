// Caver::TabView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:450878-450979 (impl)
// address: 0x002d7b35
void __thiscall Caver::TabView::TouchBegan(TabView *this,FWTouch *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_a0 [8];
  long local_98;
  long *local_90;
  float local_84;
  long local_78;
  
                    // catch() { ... } // from try @ 005431c4 with catch @ 005435bc
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (0 < *(int *)(this + 0x210)) {
                    // try { // try from 00543604 to 006437c3 has its CatchHandler @ 00542f7c
    fVar13 = 3.4028235e+38;
                    // catch() { ... } // from try @ 00543528 with catch @ 00543608
                    // catch() { ... } // from try @ 00543188 with catch @ 0054360c
    iVar10 = 0;
    iVar9 = -1;
    do {
      FWTouch::LocationInView(param_1,(GUIView *)this);
      fVar12 = local_84;
      lVar5 = GUIWindow::mainWindow();
                    // catch() { ... } // from try @ 00543174 with catch @ 00543644
                    // catch() { ... } // from try @ 00543154 with catch @ 00543648
      fVar11 = 10.0;
      if (*(float *)(lVar5 + 0x90) < 350.0) {
        fVar11 = 6.0;
      }
      fVar12 = ABS(fVar12 - (*(float *)(*(long *)(this + 0xf8) + 0x58) * 0.5 +
                            (*(float *)(*(long *)(this + 0xf8) + 0x58) + fVar11) * (float)iVar10));
      iVar4 = iVar10;
      if (fVar13 <= fVar12) {
        fVar12 = fVar13;
        iVar4 = iVar9;
      }
      iVar9 = iVar4;
      fVar13 = fVar12;
      iVar10 = iVar10 + 1;
                    // catch() { ... } // from try @ 00543140 with catch @ 00543680
    } while (iVar10 < *(int *)(this + 0x210));
                    // catch() { ... } // from try @ 00543120 with catch @ 00543684
    if ((-1 < iVar9) && (iVar9 != *(int *)(this + 0x208))) {
      psVar6 = (string *)AudioSystem::sharedSystem();
      FUN_00666bb8(&local_98,"click",auStack_a0);
                    // catch() { ... } // from try @ 0054310c with catch @ 005436bc
                    // catch() { ... } // from try @ 005430ec with catch @ 005436c0
      AudioSystem::PlaySoundEffectWithName(psVar6,1.0);
      if ((local_90 != (long *)0x0) &&
         (iVar10 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar10, iVar10 == 0)) {
        (**(code **)(*local_90 + 8))();
      }
                    // catch() { ... } // from try @ 005430d8 with catch @ 005436f8
                    // catch() { ... } // from try @ 005430b8 with catch @ 005436fc
      if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
        piVar8 = (int *)(local_98 + -8);
        do {
          iVar10 = *piVar8;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar2) {
            *piVar8 = iVar10 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar10 < 1) {
          operator_delete((undefined8 *)(local_98 + -0x18));
        }
      }
      *(int *)(this + 0x208) = iVar9;
      UpdateSprite(this);
      puVar7 = *(undefined8 **)(this + 0xf0);
      if (puVar7 != (undefined8 *)0x0) {
        (**(code **)*puVar7)(puVar7,this);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
                    // catch() { ... } // from try @ 005430a4 with catch @ 00543734
                    // catch() { ... } // from try @ 0054307c with catch @ 00543738
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005438b0)


