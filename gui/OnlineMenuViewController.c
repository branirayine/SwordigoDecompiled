// Caver::OnlineMenuViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:352431-352584 (impl)
// address: 0x00295045
void __thiscall Caver::OnlineMenuViewController::LoadView(OnlineMenuViewController *this)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  OnlineMenuView *this_00;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  GUIControl *pGVar8;
  long *plVar9;
  undefined *local_70;
  code *local_68;
  undefined8 uStack_60;
  OnlineMenuViewController *local_58;
  code *local_50;
  undefined8 uStack_48;
  OnlineMenuViewController *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  this_00 = operator_new(0x148);
  OnlineMenuView::OnlineMenuView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_00);
  puVar1 = *(undefined **)(this + 0x48);
  pcVar2 = *(code **)(this + 0x50);
  *(undefined **)(this + 0x48) = local_70;
  *(code **)(this + 0x50) = local_68;
  local_70 = puVar1;
  local_68 = pcVar2;
  if ((pcVar2 != (code *)0x0) &&
     (lVar7 = *(long *)(pcVar2 + 8), *(long *)(pcVar2 + 8) = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*(long *)pcVar2 + 0x10))(pcVar2);
    lVar7 = *(long *)(pcVar2 + 0x10);
    *(long *)(pcVar2 + 0x10) = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*(long *)pcVar2 + 0x18))(pcVar2);
    }
  }
  lVar7 = *(long *)(this + 0x48);
  if (*(int *)(lVar7 + 0x70) != 0x12) {
    plVar4 = *(long **)(lVar7 + 0x58);
    *(undefined4 *)(lVar7 + 0x70) = 0x12;
    if ((plVar4 != (long *)0x0) && (0.001 < *(float *)((long)plVar4 + 0x8c))) {
      (**(code **)(*plVar4 + 0x58))();
      lVar7 = *(long *)(this + 0x48);
    }
  }
  plVar4 = *(long **)(this + 0x50);
  if (plVar4 != (long *)0x0) {
    plVar4[1] = plVar4[1] + 2;
  }
  plVar9 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar7;
  *(long **)(this + 0x20) = plVar4;
  if ((plVar9 != (long *)0x0) && (lVar7 = plVar9[1], plVar9[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar7 = plVar9[2];
    plVar9[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  puVar5 = *(undefined8 **)(this + 0x40);
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,this);
  }
  if ((plVar4 != (long *)0x0) && (lVar7 = plVar4[1], plVar4[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // try { // try from 00497d08 to 00597d0b has its CatchHandler @ 0049809c
                    // try { // try from 00497d0c to 005980bb has its CatchHandler @ 004976d8
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar7 = plVar4[2];
    plVar4[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  pGVar8 = *(GUIControl **)(*(long *)(this + 0x48) + 0x138);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar6 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_70,0x40);
  if (((local_70 != (undefined1 *)0x0) && (((ulong)local_70 & 1) == 0)) &&
     (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
  }
  pGVar8 = *(GUIControl **)(*(long *)(this + 0x48) + 0x108);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar6 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_70,0x40);
  if (((local_70 != (undefined1 *)0x0) && (((ulong)local_70 & 1) == 0)) &&
     (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
  }
  pGVar8 = *(GUIControl **)(*(long *)(this + 0x48) + 0x118);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar6 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar6 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar8,this,&local_70,0x40);
  if (local_70 != (undefined1 *)0x0) {
    if ((((ulong)local_70 & 1) == 0) &&
       (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
    }
    local_70 = (undefined1 *)0x0;
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::OnlineMenuViewController::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::OnlineMenuViewController::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:352585-352594 (impl)
// address: 0x00295295
void Caver::OnlineMenuViewController::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  if (*(long *)((long)param_1 + 0x28) != 0) {
    OnlineMenuView::AnimateOut();
    GUIViewController::DismissModalViewController(*(GUIViewController **)((long)param_1 + 0x28));
    return;
  }
  return;
}


// Caver::OnlineMenuViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:352600-352605 (impl)
// address: 0x002952b1
void Caver::OnlineMenuViewController::ViewDidAppear(void)

{
  OnlineMenuView::AnimateIn();
  return;
}


