// Caver::PauseView::PauseView()
// source: libswordigo_v1.4.12.so.c:438346-438499 (impl)
// address: 0x002ceb3d
void __thiscall Caver::PauseView::PauseView(PauseView *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  int *piVar7;
  long *plVar8;
  size_t *psVar9;
  GUILabel *pGVar10;
  void *pvVar11;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  long local_68;
  void *local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
                    // try { // try from 0052c940 to 0062c9ef has its CatchHandler @ 0052c940
                    // catch() { ... } // from try @ 0052c940 with catch @ 0052c940
                    // catch() { ... } // from try @ 0052c9f4 with catch @ 0052c940
  *(undefined ***)this = &PTR_TouchBegan_007d3340;
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_78 = 0xff000000;
  uStack_74 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_74,&local_78);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar8 = *(long **)(this + 0x100);
  *(void **)(this + 0xf8) = local_60;
  *(long **)(this + 0x100) = local_58;
  if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // try { // try from 0052c9f0 to 0062c9f3 has its CatchHandler @ 0052cae4
                    // try { // try from 0052c9f4 to 0062caf7 has its CatchHandler @ 0052c940
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = local_58[2];
    local_58[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_58 + 0x18))(local_58);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_68 + -8);
    do {
      iVar4 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar10 = *(GUILabel **)(this + 0xf8);
  FUN_00666bb8(&local_60,"Tap to continue",auStack_50);
  pvVar11 = local_60;
  psVar9 = (size_t *)((long)local_60 + -0x18);
  if ((*psVar9 != *(size_t *)((long)*(void **)(pGVar10 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_60,*(void **)(pGVar10 + 0x100),*psVar9), iVar4 != 0)) {
    FUN_0066a6a8(pGVar10 + 0x100,&local_60);
    GUILabel::UpdateText(pGVar10);
    psVar9 = (size_t *)((long)local_60 + -0x18);
    pvVar11 = local_60;
  }
  if (psVar9 != &DAT_007fd2e0) {
    piVar7 = (int *)((long)pvVar11 + -8);
    do {
      iVar4 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
                    // try { // try from 0052cc68 to 0062cc8f has its CatchHandler @ 0052cc38
      operator_delete(psVar9);
    }
  }
  pGVar10 = *(GUILabel **)(this + 0xf8);
  if ((((pGVar10[0x108] != (GUILabel)0xff) || (pGVar10[0x109] != (GUILabel)0xe6)) ||
      (pGVar10[0x10a] != (GUILabel)0xa0)) || (pGVar10[0x10b] != (GUILabel)0xff)) {
    plVar8 = *(long **)(pGVar10 + 0x118);
    *(undefined4 *)(pGVar10 + 0x108) = 0xffa0e6ff;
    *(undefined8 *)(pGVar10 + 0x110) = 0;
    *(undefined8 *)(pGVar10 + 0x118) = 0;
                    // catch() { ... } // from try @ 0052c9f0 with catch @ 0052cae4
    if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar5 = plVar8[2];
      plVar8[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    GUILabel::UpdateText(pGVar10);
    pGVar10 = *(GUILabel **)(this + 0xf8);
  }
  *(undefined4 *)(pGVar10 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar10);
  local_60 = *(void **)(this + 0xf8);
  pcVar6 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x100);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar6)(this,&local_60);
  plVar8 = local_58;
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::PauseView::LayoutSubviews()



// Caver::PauseView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:438500-438523 (impl)
// address: 0x002cec99
void __thiscall Caver::PauseView::LayoutSubviews(PauseView *this)

{
  long lVar1;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = *(float *)(*(long *)(*(GUIView **)(this + 0xf8) + 0xf0) + 0x48);
  local_30 = *(undefined4 *)(this + 0x8c);
  local_38 = 0;
  local_34 = (int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) - local_2c * 0.5);
  GUIView::SetFrame(*(GUIView **)(this + 0xf8),(Rectangle *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch(type#1 @ 00000000) { ... } // from try @ 0052cdb0 with catch @ 0052cee8
  __stack_chk_fail();
}


// Caver::PauseView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:438619-438644 (impl)
// address: 0x002cede1
void __thiscall Caver::PauseView::HandleKeyboardEvent(PauseView *this,GUIKeyboardEvent *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  
  if ((*(int *)(param_1 + 0xc) == 1) && (uVar1 = *(uint *)(param_1 + 0x10), uVar1 < 0x27)) {
    if ((1L << ((ulong)uVar1 & 0x3f) & 0x40080a0000U) == 0) {
      if ((ulong)uVar1 == 0x21) {
        AndroidQuitApplication();
        return;
      }
    }
    else {
      puVar2 = *(undefined8 **)(this + 0xf0);
      if (puVar2 != (undefined8 *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0052d1ac. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)*puVar2)(puVar2,this);
        return;
      }
    }
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::PauseView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:438699-438712 (impl)
void __thiscall Caver::PauseView::DidMoveToWindow(PauseView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x0052d330. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


// Caver::PauseView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:438718-438722 (impl)
undefined8 Caver::PauseView::CanBecomeFirstResponder(void)

{
  return 1;
}


