// Caver::GuideToggleView::GuideToggleView()
// source: libswordigo_v1.4.12.so.c:417895-418071 (impl)
// address: 0x002c040d
void __thiscall Caver::GuideToggleView::GuideToggleView(GuideToggleView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GUILabel *this_00;
  GameInterfaceBuilder *this_01;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  GUIControl *pGVar9;
  undefined *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  GuideToggleView *local_80;
  undefined4 local_78 [2];
  undefined4 local_70 [2];
  undefined1 auStack_68 [8];
  code *local_60;
  undefined8 uStack_58;
  GuideToggleView *local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d19f0;
  FUN_00666bb8(&local_60,"TOGGLE",auStack_68);
  local_70[0] = 0xffd2eeff;
  local_78[0] = 0xff000000;
  GameInterfaceBuilder::SmallLabel((GameInterfaceBuilder *)&local_98,&local_60,local_70,local_78);
  if (local_90 != (code *)0x0) {
    *(long *)((long)local_90 + 8) = *(long *)((long)local_90 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x100);
  *(undefined **)(this + 0xf8) = local_98;
  *(code **)(this + 0x100) = local_90;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((local_90 != (code *)0x0) &&
     (lVar6 = *(long *)((long)local_90 + 8), *(long *)((long)local_90 + 8) = lVar6 + -1,
     lVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_90 + 0x10))(local_90);
    lVar6 = *(long *)((long)local_90 + 0x10);
    *(long *)((long)local_90 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*(long *)local_90 + 0x18))(local_90);
    }
  }
  if (local_60 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar7 = local_60 + -8;
    do {
                    // try { // try from 00506dd0 to 00606de3 has its CatchHandler @ 00506e08
      iVar1 = *(int *)pcVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar7,0x10);
      if (bVar3) {
        *(int *)pcVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_60 + -0x18);
    }
  }
  this_00 = *(GUILabel **)(this + 0xf8);
  *(undefined4 *)(this_00 + 0x130) = 1;
  GUILabel::UpdateBounds(this_00);
  local_98 = *(undefined **)(this + 0xf8);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  local_90 = *(code **)(this + 0x100);
  if (local_90 != (code *)0x0) {
    *(long *)(local_90 + 8) = *(long *)(local_90 + 8) + 1;
  }
  this_01 = (GameInterfaceBuilder *)(*pcVar7)(this,&local_98);
  pcVar7 = local_90;
  if ((local_90 != (code *)0x0) &&
     (lVar6 = *(long *)(local_90 + 8), *(long *)(local_90 + 8) = lVar6 + -1, lVar6 + -1 == 0)) {
    this_01 = (GameInterfaceBuilder *)(**(code **)(*(long *)local_90 + 0x10))(local_90);
    lVar6 = *(long *)(pcVar7 + 0x10);
    *(long *)(pcVar7 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      this_01 = (GameInterfaceBuilder *)(**(code **)(*(long *)pcVar7 + 0x18))(pcVar7);
    }
  }
  GameInterfaceBuilder::Switch(this_01);
  if (local_90 != (code *)0x0) {
    *(long *)(local_90 + 8) = *(long *)(local_90 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x110);
  *(undefined **)(this + 0x108) = local_98;
  *(code **)(this + 0x110) = local_90;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pcVar7 = local_90;
  if ((local_90 != (code *)0x0) &&
     (lVar6 = *(long *)(local_90 + 8), *(long *)(local_90 + 8) = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_90 + 0x10))(local_90);
    lVar6 = *(long *)(pcVar7 + 0x10);
    *(long *)(pcVar7 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*(long *)pcVar7 + 0x18))(pcVar7);
    }
  }
  pGVar9 = *(GUIControl **)(this + 0x108);
  local_98 = (undefined *)0x0;
  uStack_58 = 0;
  local_60 = SwitchToggled;
  local_50 = this;
  uVar5 = boost::detail::function::has_empty_target(&local_60);
  if ((uVar5 & 1) == 0) {
    local_80 = local_50;
    uStack_88 = uStack_58;
    local_90 = local_60;
    local_98 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_98 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar9,this,&local_98,0x40);
  if (((local_98 != (undefined1 *)0x0) && (((ulong)local_98 & 1) == 0)) &&
     (*(code **)((ulong)local_98 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_98 & 0xfffffffffffffffe))(&local_90,&local_90,2);
  }
  local_98 = *(undefined **)(this + 0x108);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  local_90 = *(code **)(this + 0x110);
  if (local_90 != (code *)0x0) {
    *(long *)((long)local_90 + 8) = *(long *)((long)local_90 + 8) + 1;
  }
  (*pcVar7)(this,&local_98);
  plVar8 = (long *)local_90;
  if ((local_90 != (code *)0x0) &&
     (lVar6 = *(long *)((long)local_90 + 8), *(long *)((long)local_90 + 8) = lVar6 + -1,
     lVar6 + -1 == 0)) {
    (**(code **)(*(long *)local_90 + 0x10))(local_90);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  local_98 = *(undefined **)(this + 0x74);
  local_90 = (code *)CONCAT44(*(undefined4 *)(*(long *)(this + 0x108) + 0x80),0x43700000);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_98);
  if (*(long *)(lVar4 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 00506de4 with catch @ 00506db4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GuideToggleView::SwitchToggled(void*, Caver::GUIEvent*)



// Caver::GuideToggleView::SwitchToggled(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:418072-418092 (impl)
// address: 0x002c0655
void Caver::GuideToggleView::SwitchToggled(void *param_1,GUIEvent *param_2)

{
  undefined8 *puVar1;
  
                    // try { // try from 005070b8 to 006070d3 has its CatchHandler @ 005072bc
  if ((*(GUIEvent **)((long)param_1 + 0x108) == param_2) &&
     (puVar1 = *(undefined8 **)((long)param_1 + 0xf0), puVar1 != (undefined8 *)0x0)) {
                    // try { // try from 005070d4 to 00607213 has its CatchHandler @ 00507070
                    // WARNING: Could not recover jumptable at 0x005070e0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*puVar1)(puVar1,param_1);
    return;
  }
  return;
}



// Caver::GuideToggleView::LayoutSubviews()



// Caver::GuideToggleView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:418093-418128 (impl)
// address: 0x002c0671
void __thiscall Caver::GuideToggleView::LayoutSubviews(GuideToggleView *this)

{
  long lVar1;
  long lVar2;
  GUIView *this_00;
  float fVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  this_00 = *(GUIView **)(this + 0x108);
  Vector2::Rounded();
  local_40 = *(undefined8 *)(this_00 + 0x7c);
  GUIView::SetFrame(this_00,(Rectangle *)&local_48);
  local_48 = *(undefined8 *)(this + 0x84);
  local_40 = CONCAT44(*(float *)(this + 0x90) + -2.0,
                      (*(float *)(*(long *)(this + 0x108) + 0x74) + -2.0) - (float)local_48);
  GUIView::SetFrame(*(GUIView **)(this + 0xf8),(Rectangle *)&local_48);
  lVar2 = *(long *)(this + 0x108);
  fVar3 = *(float *)(lVar2 + 0x84) + -10.0;
  *(undefined4 *)(lVar2 + 0x98) = *(undefined4 *)(lVar2 + 0x88);
  *(float *)(lVar2 + 0x94) = fVar3;
  *(float *)(lVar2 + 0x9c) =
       (fVar3 + ((*(float *)(lVar2 + 0x84) + *(float *)(lVar2 + 0x8c)) - fVar3) + 10.0) - fVar3;
  *(undefined4 *)(lVar2 + 0xa0) = *(undefined4 *)(lVar2 + 0x90);
  GUIView::SetTouchBoundsToIncludeSubviewTouchBounds((GUIView *)this);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


