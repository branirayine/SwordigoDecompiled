// Caver::PortalViewController::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:331146-331248 (impl)
// address: 0x00286b45
void Caver::PortalViewController::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  PortalView *this;
  string *extraout_x1;
  GUIView *pGVar5;
  long lVar6;
  GUIBubbleView *pGVar7;
  int *piVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined1 auStack_60 [8];
  long local_58;
  GUIBubbleView *local_50;
  long *local_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  this = *(PortalView **)((long)param_1 + 0x80);
  if (*(GUIEvent **)(this + 0x120) == param_2) {
    PortalView::AnimateOut(this);
    GUIViewController::DismissModalViewController(*(GUIViewController **)((long)param_1 + 0x28));
  }
  else if (*(GUIEvent **)(this + 0x140) == param_2) {
    FUN_00666bb8(&local_58,&DAT_0068ff7c,auStack_60);
    GameInterfaceBuilder::InfoBubble((GameInterfaceBuilder *)&local_58,extraout_x1,230.0);
    if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004711f4 with catch @ 00470f8c
                    // catch() { ... } // from try @ 0047129c with catch @ 00470f8c
                    // catch() { ... } // from try @ 00471364 with catch @ 00470f8c
      piVar8 = (int *)(local_58 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_58 + -0x18));
      }
    }
    pGVar5 = *(GUIView **)(*(long *)((long)param_1 + 0x80) + 0x140);
    GUIBubbleView::PresentFromRectInView(local_50,(Rectangle *)(pGVar5 + 0x84),pGVar5);
    if ((local_48 != (long *)0x0) &&
       (lVar6 = local_48[1], local_48[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
                    // catch() { ... } // from try @ 00470cfc with catch @ 00470f68
      lVar6 = local_48[2];
                    // catch() { ... } // from try @ 00470e40 with catch @ 00470f6c
      local_48[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 00470ca4 with catch @ 00470f78
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  else if ((*(GUIEvent **)(this + 0x130) == param_2) &&
          (*(char *)(*(long *)(this + 0x110) + 0x3f8) != '\0')) {
    PortalView::AnimateOut(this);
    puVar9 = *(undefined8 **)((long)param_1 + 0x68);
    if (puVar9 != (undefined8 *)0x0) {
                    // try { // try from 00470e40 to 00570e43 has its CatchHandler @ 00470f6c
                    // try { // try from 00470e44 to 00570f8b has its CatchHandler @ 00470bd4
      lVar6 = *(long *)(*(long *)((long)param_1 + 0x80) + 0x110);
      pcVar10 = *(code **)*puVar9;
      FUN_0066a528(&local_50,
                   **(long **)(*(long *)(lVar6 + 0x118) + *(long *)(lVar6 + 0x400) * 0x10) + 0x10);
      (*pcVar10)(puVar9,param_1,&local_50);
      if (local_50 + -0x18 != (GUIBubbleView *)&DAT_007fd2e0) {
        pGVar7 = local_50 + -8;
        do {
          iVar1 = *(int *)pGVar7;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
          if (bVar3) {
            *(int *)pGVar7 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete(local_50 + -0x18);
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x00471318)


