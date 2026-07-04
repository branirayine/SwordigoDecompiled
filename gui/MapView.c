// Caver::MapView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:435562-435570 (impl)
// address: 0x002cc965
void __thiscall Caver::MapView::TouchBegan(MapView *this,FWTouch *param_1)

{
                    // catch() { ... } // from try @ 00527bc8 with catch @ 00527b88
  *(undefined8 *)(this + 1000) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x3f0) = *(undefined8 *)(param_1 + 8);
  GUIResponder::TouchBegan((GUIResponder *)this,param_1);
  return;
}


// Caver::MapView::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:435576-435583 (impl)
// address: 0x002cc97b
void Caver::MapView::TouchMoved(FWTouch *param_1)

{
  FWTouch *in_x1;
  
  GUIResponder::TouchMoved((GUIResponder *)param_1,in_x1);
  return;
}


// Caver::MapView::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:435590-435731 (impl)
// address: 0x002cc981
void __thiscall Caver::MapView::TouchEnded(MapView *this,FWTouch *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  int *piVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined1 auStack_80 [8];
  long local_78;
  long *local_70;
  undefined8 local_68;
  long local_58;
  
                    // try { // try from 00527bac to 00627baf has its CatchHandler @ 00527bbc
  lVar4 = tpidr_el0;
                    // catch() { ... } // from try @ 00527bac with catch @ 00527bbc
  local_58 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00527bc0 to 00627bc7 has its CatchHandler @ 00527bd0
                    // try { // try from 00527bc8 to 00627bd3 has its CatchHandler @ 00527b88
                    // catch() { ... } // from try @ 00527bc0 with catch @ 00527bd0
                    // try { // try from 00527bd4 to 00627c1b has its CatchHandler @ 00527bd4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00527bd4 with catch @ 00527bd4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00527c38 with catch @ 00527bd4
                    // catch(type#1 @ 00000000) { ... } // from try @ 00527cac with catch @ 00527bd4
  if (*(long *)param_1 != *(long *)(this + 1000)) goto LAB_00527db0;
  lVar7 = *(long *)(this + 0x118);
  lVar10 = *(long *)(this + 0x120);
  *(undefined8 *)(this + 1000) = 0;
  if (lVar10 - lVar7 == 0) {
LAB_00527d28:
    plVar6 = *(long **)(this + 0xf0);
    if (plVar6 == (long *)0x0) goto LAB_00527db0;
    pcVar8 = *(code **)(*plVar6 + 0x10);
  }
  else {
    fVar19 = 3.4028235e+38;
    lVar12 = 0;
    uVar15 = 0;
    uVar13 = lVar10 - lVar7 >> 4;
    do {
      uVar14 = uVar13;
      fVar16 = fVar19;
                    // try { // try from 00527c1c to 00627c37 has its CatchHandler @ 00527ca0
      if (((this[0x418] == (MapView)0x0) || (*(char *)(*(long *)(lVar7 + lVar12) + 0x29) != '\0'))
         && (*(char *)(*(long *)(lVar7 + lVar12) + 0x19) != '\0')) {
        FWTouch::LocationInView(param_1,(GUIView *)this);
                    // try { // try from 00527c38 to 00627ca3 has its CatchHandler @ 00527bd4
        lVar7 = *(long *)(this + 0x118);
        lVar10 = *(long *)(this + 0x120);
        uVar18 = *(undefined8 *)(**(long **)(lVar7 + lVar12) + 8);
        fVar16 = (float)uVar18 - (float)local_68;
        fVar17 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)local_68 >> 0x20);
        fVar16 = fVar16 * fVar16 + fVar17 * fVar17;
        uVar14 = uVar15;
        if (900.0 <= fVar16 || fVar19 <= fVar16) {
          uVar14 = uVar13;
          fVar16 = fVar19;
        }
      }
      fVar19 = fVar16;
      uVar15 = uVar15 + 1;
      uVar11 = lVar10 - lVar7 >> 4;
      lVar12 = lVar12 + 0x10;
      uVar13 = uVar14;
    } while (uVar15 < uVar11);
    if (uVar11 <= uVar14) goto LAB_00527d28;
    psVar5 = (string *)AudioSystem::sharedSystem();
                    // catch(type#1 @ 00000000) { ... } // from try @ 00527c1c with catch @ 00527ca0
                    // try { // try from 00527ca4 to 00627cab has its CatchHandler @ 00527cb4
                    // try { // try from 00527cac to 00627cb7 has its CatchHandler @ 00527bd4
    FUN_00666bb8(&local_78,"click",auStack_80);
                    // catch(type#1 @ 00000000) { ... } // from try @ 00527ca4 with catch @ 00527cb4
    AudioSystem::PlaySoundEffectWithName(psVar5,1.0);
                    // catch() { ... } // from try @ 00527cf4 with catch @ 00527cd0
    if ((local_70 != (long *)0x0) &&
       (iVar3 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*local_70 + 8))();
    }
                    // try { // try from 00527cf0 to 00627cf3 has its CatchHandler @ 00527d04
                    // try { // try from 00527cf4 to 00627d17 has its CatchHandler @ 00527cd0
    if ((undefined8 *)(local_78 + -0x18) == &DAT_007fd2e0) {
LAB_00527d00:
                    // catch() { ... } // from try @ 00527cf0 with catch @ 00527d04
      if (this[0x3f8] == (MapView)0x0) goto LAB_00527d84;
LAB_00527d08:
      if (uVar14 != *(ulong *)(this + 0x400)) goto LAB_00527d84;
      plVar6 = *(long **)(this + 0xf0);
      if (plVar6 == (long *)0x0) goto LAB_00527db0;
      pcVar8 = *(code **)(*plVar6 + 8);
    }
    else {
      piVar9 = (int *)(local_78 + -8);
      do {
        iVar3 = *piVar9;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar2) {
          *piVar9 = iVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (0 < iVar3) goto LAB_00527d00;
      operator_delete((undefined8 *)(local_78 + -0x18));
      if (this[0x3f8] != (MapView)0x0) goto LAB_00527d08;
LAB_00527d84:
      this[0x3f8] = (MapView)0x1;
      *(ulong *)(this + 0x400) = uVar14;
      UpdateSelectionSprite(this);
      plVar6 = *(long **)(this + 0xf0);
      if (plVar6 == (long *)0x0) goto LAB_00527db0;
      pcVar8 = *(code **)*plVar6;
    }
  }
  (*pcVar8)(plVar6,this);
LAB_00527db0:
  GUIResponder::TouchEnded((GUIResponder *)this,param_1);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::MapView::TouchCancelled(Caver::FWTouch const&)



// Caver::MapView::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:435732-435740 (impl)
// address: 0x002ccb15
void __thiscall Caver::MapView::TouchCancelled(MapView *this,FWTouch *param_1)

{
  if (*(long *)param_1 == *(long *)(this + 1000)) {
    *(undefined8 *)(this + 1000) = 0;
  }
  GUIResponder::TouchCancelled((GUIResponder *)this,param_1);
  return;
}


