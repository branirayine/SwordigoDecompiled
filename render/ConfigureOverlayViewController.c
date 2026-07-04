// Caver::ConfigureOverlayViewController::ConfigureOverlayViewController()
// source: libswordigo_v1.4.12.so.c:300086-300102 (impl)
// address: 0x00273b45
void __thiscall
Caver::ConfigureOverlayViewController::ConfigureOverlayViewController
          (ConfigureOverlayViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
                    // catch() { ... } // from try @ 0043ddfc with catch @ 0043de20
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined ***)this = &PTR__ConfigureOverlayViewController_007caa60;
                    // catch() { ... } // from try @ 0043df80 with catch @ 0043de3c
                    // catch() { ... } // from try @ 0043e108 with catch @ 0043de3c
  *(undefined ***)(this + 0x48) = &PTR_ConfigureOverlayViewLayoutDidChange_007caad8;
  return;
}


// Caver::ConfigureOverlayViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:300108-300216 (impl)
// address: 0x00273b6d
void __thiscall
Caver::ConfigureOverlayViewController::LoadView(ConfigureOverlayViewController *this)

{
  undefined8 uVar1;
  long lVar2;
  ConfigureOverlayView *pCVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pCVar3 = operator_new(0x170);
  ConfigureOverlayView::ConfigureOverlayView(pCVar3);
                    // try { // try from 0043de80 to 0053dea7 has its CatchHandler @ 0043e02c
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,pCVar3);
  uVar1 = *(undefined8 *)(this + 0x60);
  plVar6 = *(long **)(this + 0x68);
  *(undefined8 *)(this + 0x60) = local_48;
  *(long **)(this + 0x68) = local_40;
  local_48 = uVar1;
  local_40 = plVar6;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
                    // try { // try from 0043dec8 to 0053deef has its CatchHandler @ 0043e01c
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  pCVar3 = *(ConfigureOverlayView **)(this + 0x60);
  if (*(int *)(pCVar3 + 0x70) != 0x12) {
    plVar6 = *(long **)(pCVar3 + 0x58);
    *(undefined4 *)(pCVar3 + 0x70) = 0x12;
                    // try { // try from 0043df10 to 0053df37 has its CatchHandler @ 0043e00c
    if ((plVar6 != (long *)0x0) && (0.001 < *(float *)((long)plVar6 + 0x8c))) {
      (**(code **)(*plVar6 + 0x58))(plVar6);
      pCVar3 = *(ConfigureOverlayView **)(this + 0x60);
    }
  }
  *(ConfigureOverlayViewController **)(pCVar3 + 0x100) = this + 0x48;
  local_48 = *(undefined8 *)(*(long *)(this + 0x50) + 0x80);
  local_40 = *(long **)(*(long *)(this + 0x50) + 0x88);
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
                    // try { // try from 0043df58 to 0053df7f has its CatchHandler @ 0043e004
  ConfigureOverlayView::InitWithGameState(pCVar3,(shared_ptr *)&local_48);
  plVar6 = local_40;
  if ((local_40 != (long *)0x0) && (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // try { // try from 0043df80 to 0053e04f has its CatchHandler @ 0043de3c
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  uVar1 = *(undefined8 *)(this + 0x60);
  plVar6 = *(long **)(this + 0x68);
  if (plVar6 != (long *)0x0) {
    plVar6[1] = plVar6[1] + 2;
  }
  plVar7 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x18) = uVar1;
  *(long **)(this + 0x20) = plVar6;
  if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar5 = plVar7[2];
    plVar7[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
                    // catch() { ... } // from try @ 0043df58 with catch @ 0043e004
  puVar4 = *(undefined8 **)(this + 0x40);
  if (puVar4 != (undefined8 *)0x0) {
                    // catch() { ... } // from try @ 0043df10 with catch @ 0043e00c
    (**(code **)*puVar4)(puVar4,this);
  }
                    // catch() { ... } // from try @ 0043dec8 with catch @ 0043e01c
                    // catch() { ... } // from try @ 0043de80 with catch @ 0043e02c
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 0043e050 to 0053e107 has its CatchHandler @ 0043e170
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ConfigureOverlayViewController::ViewWillDisappear()



// Caver::ConfigureOverlayViewController::ViewWillDisappear()
// source: libswordigo_v1.4.12.so.c:300217-300223 (impl)
// address: 0x00273cc1
void __thiscall
Caver::ConfigureOverlayViewController::ViewWillDisappear(ConfigureOverlayViewController *this)

{
  ConfigureOverlayView::AddTransitionAnimations(*(ConfigureOverlayView **)(this + 0x60),true);
  return;
}


// Caver::ConfigureOverlayViewController::ConfigureOverlayViewLayoutDidChange(Caver::ConfigureOverlayView*)
// source: libswordigo_v1.4.12.so.c:300229-300294 (impl)
// address: 0x00273cc9
void __thiscall
Caver::ConfigureOverlayViewController::ConfigureOverlayViewLayoutDidChange
          (ConfigureOverlayViewController *this,ConfigureOverlayView *param_1)

{
  long lVar1;
  long *plVar2;
  GameEvent *pGVar3;
  long lVar4;
  GameEvent *pGVar5;
  undefined8 local_48;
  long *local_40;
  GameOptions *local_38;
  long *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0043e050 with catch @ 0043e170
  GameOptions::sharedOptions((GameOptions *)this);
  local_48 = *(undefined8 *)(param_1 + 0x138);
  local_40 = *(long **)(param_1 + 0x140);
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  GameOptions::SetControlsLayout(local_38,(shared_ptr *)&local_48);
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if ((local_30 != (long *)0x0) && (lVar4 = local_30[1], local_30[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_30 + 0x10))(local_30);
    lVar4 = local_30[2];
    local_30[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_30 + 0x18))(local_30);
    }
  }
  pGVar3 = operator_new(0x68);
  *(undefined4 *)pGVar3 = 0x10;
  pGVar5 = pGVar3 + 0x10;
  *(undefined8 *)pGVar5 = 0;
  *(undefined8 *)(pGVar3 + 0x18) = 0;
  *(GameEvent **)(pGVar3 + 0x20) = pGVar5;
  *(GameEvent **)(pGVar3 + 0x28) = pGVar5;
  *(undefined8 *)(pGVar3 + 0x30) = 0;
  pGVar5 = pGVar3 + 0x40;
  *(undefined8 *)pGVar5 = 0;
  *(undefined8 *)(pGVar3 + 0x48) = 0;
  *(GameEvent **)(pGVar3 + 0x50) = pGVar5;
  *(GameEvent **)(pGVar3 + 0x58) = pGVar5;
  *(undefined8 *)(pGVar3 + 0x60) = 0;
  GameEvent::SendEvent(pGVar3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ConfigureOverlayViewController::ConfigureOverlayViewLayoutDidChange(Caver::ConfigureOverlayView*)
// source: libswordigo_v1.4.12.so.c:300355-300362 (impl)
// address: 0x00273cc9
void __thiscall
Caver::ConfigureOverlayViewController::ConfigureOverlayViewLayoutDidChange
          (ConfigureOverlayViewController *this,ConfigureOverlayView *param_1)

{
  ConfigureOverlayViewLayoutDidChange(this,param_1);
  return;
}


// Caver::ConfigureOverlayViewController::ConfigureOverlayViewDismissButtonPressed(Caver::ConfigureOverlayView*)
// source: libswordigo_v1.4.12.so.c:300368-300374 (impl)
// address: 0x00273da1
void Caver::ConfigureOverlayViewController::ConfigureOverlayViewDismissButtonPressed
               (ConfigureOverlayView *param_1)

{
  GUIViewController::DismissModalViewController(*(GUIViewController **)(param_1 + 0x28));
  return;
}


// Caver::ConfigureOverlayViewController::ConfigureOverlayViewDismissButtonPressed(Caver::ConfigureOverlayView*)
// source: libswordigo_v1.4.12.so.c:300381-300388 (impl)
// address: 0x00273da1
void __thiscall
Caver::ConfigureOverlayViewController::ConfigureOverlayViewDismissButtonPressed
          (ConfigureOverlayViewController *this,ConfigureOverlayView *param_1)

{
  GUIViewController::DismissModalViewController(*(GUIViewController **)(this + -0x20));
  return;
}


