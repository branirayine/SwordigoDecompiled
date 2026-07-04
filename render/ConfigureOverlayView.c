// Caver::ConfigureOverlayView::ConfigureOverlayView()
// source: libswordigo_v1.4.12.so.c:382895-383109 (impl)
// address: 0x002a7d3d
void __thiscall Caver::ConfigureOverlayView::ConfigureOverlayView(ConfigureOverlayView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  GUIControl *pGVar9;
  undefined *local_a0;
  code *pcStack_98;
  undefined8 uStack_90;
  ConfigureOverlayView *local_88;
  undefined1 auStack_78 [8];
  code *local_70;
  undefined8 uStack_68;
  ConfigureOverlayView *local_60;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007cf380;
  *(undefined ***)(this + 0xf8) = &PTR_AlertViewClickedButtonAtIndex_007cf4f0;
  *(undefined ***)(this + 0xf0) = &PTR_DraggableOverlayItemDidMove_007cf4d8;
  memset(this + 0x100,0,0x70);
  FUN_00666bb8(&local_70,&DAT_006920d8,auStack_78);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_70,false);
  if (pcStack_98 != (code *)0x0) {
    *(long *)(pcStack_98 + 8) = *(long *)(pcStack_98 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x110);
  *(undefined **)(this + 0x108) = local_a0;
  *(code **)(this + 0x110) = pcStack_98;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pcVar7 = pcStack_98;
  if ((pcStack_98 != (code *)0x0) &&
     (lVar6 = *(long *)(pcStack_98 + 8), *(long *)(pcStack_98 + 8) = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_98 + 0x10))(pcStack_98);
    lVar6 = *(long *)(pcVar7 + 0x10);
    *(long *)(pcVar7 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*(long *)pcVar7 + 0x18))(pcVar7);
    }
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar7 = local_70 + -8;
                    // try { // try from 004c5afc to 005c5b0b has its CatchHandler @ 004c5c60
    do {
      iVar1 = *(int *)pcVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar7,0x10);
      if (bVar3) {
        *(int *)pcVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
                    // try { // try from 004c5b4c to 005c5b4f has its CatchHandler @ 004c5c2c
      operator_delete(local_70 + -0x18);
    }
  }
  pGVar9 = *(GUIControl **)(this + 0x108);
  local_a0 = (undefined *)0x0;
  uStack_68 = 0;
  local_70 = ButtonPressed;
  local_60 = this;
  uVar5 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar5 & 1) == 0) {
    local_88 = local_60;
    uStack_90 = uStack_68;
    pcStack_98 = local_70;
    local_a0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a0 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar9,this,&local_a0,0x40);
  if (((local_a0 != (undefined1 *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&pcStack_98,&pcStack_98,2);
  }
  pcStack_98 = (code *)0x42100000428c0000;
  local_a0 = (undefined *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x108),(Rectangle *)&local_a0);
  local_a0 = *(undefined **)(this + 0x108);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  pcStack_98 = *(code **)(this + 0x110);
  if (pcStack_98 != (code *)0x0) {
    *(long *)(pcStack_98 + 8) = *(long *)(pcStack_98 + 8) + 1;
  }
  (*pcVar7)(this,&local_a0);
  pcVar7 = pcStack_98;
  if ((pcStack_98 != (code *)0x0) &&
     (lVar6 = *(long *)(pcStack_98 + 8), *(long *)(pcStack_98 + 8) = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_98 + 0x10))(pcStack_98);
    lVar6 = *(long *)(pcVar7 + 0x10);
    *(long *)(pcVar7 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*(long *)pcVar7 + 0x18))(pcVar7);
    }
  }
  FUN_00666bb8(&local_70,"Reset",auStack_78);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_70,false);
  if (pcStack_98 != (code *)0x0) {
    *(long *)(pcStack_98 + 8) = *(long *)(pcStack_98 + 8) + 1;
  }
  plVar8 = *(long **)(this + 0x120);
  *(undefined **)(this + 0x118) = local_a0;
  *(code **)(this + 0x120) = pcStack_98;
  if ((plVar8 != (long *)0x0) && (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar6 = plVar8[2];
    plVar8[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pcVar7 = pcStack_98;
  if ((pcStack_98 != (code *)0x0) &&
     (lVar6 = *(long *)(pcStack_98 + 8), *(long *)(pcStack_98 + 8) = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_98 + 0x10))(pcStack_98);
    lVar6 = *(long *)(pcVar7 + 0x10);
                    // catch() { ... } // from try @ 004c5b70 with catch @ 004c5980
                    // catch() { ... } // from try @ 004c5c5c with catch @ 004c5980
                    // catch() { ... } // from try @ 004c5db0 with catch @ 004c5980
    *(long *)(pcVar7 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*(long *)pcVar7 + 0x18))(pcVar7);
    }
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar7 = local_70 + -8;
    do {
                    // try { // try from 004c5b24 to 005c5b2b has its CatchHandler @ 004c5c30
      iVar1 = *(int *)pcVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar7,0x10);
      if (bVar3) {
        *(int *)pcVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // try { // try from 004c5b68 to 005c5b6f has its CatchHandler @ 004c5ce4
    if (iVar1 < 1) {
                    // try { // try from 004c5b70 to 005c5c53 has its CatchHandler @ 004c5980
      operator_delete(local_70 + -0x18);
    }
  }
  pGVar9 = *(GUIControl **)(this + 0x118);
  local_a0 = (undefined *)0x0;
  uStack_68 = 0;
  local_70 = ButtonPressed;
  local_60 = this;
  uVar5 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar5 & 1) == 0) {
                    // try { // try from 004c59e0 to 005c59f3 has its CatchHandler @ 004c5d64
    local_88 = local_60;
    uStack_90 = uStack_68;
    pcStack_98 = local_70;
    local_a0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a0 = (undefined1 *)0x0;
  }
                    // try { // try from 004c59f4 to 005c5a07 has its CatchHandler @ 004c5cf4
  GUIControl::AddTargetActionForControlEvent(pGVar9,this,&local_a0,0x40);
  if (((local_a0 != (undefined1 *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // try { // try from 004c5a28 to 005c5a33 has its CatchHandler @ 004c5ce4
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&pcStack_98,&pcStack_98,2);
  }
  pcStack_98 = (code *)0x42100000428c0000;
  local_a0 = (undefined *)0x0;
                    // try { // try from 004c5a48 to 005c5a5b has its CatchHandler @ 004c5cc8
  GUIView::SetFrame(*(GUIView **)(this + 0x118),(Rectangle *)&local_a0);
  local_a0 = *(undefined **)(this + 0x118);
  pcVar7 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 004c5a5c to 005c5a67 has its CatchHandler @ 004c5c64
  pcStack_98 = *(code **)(this + 0x120);
  if (pcStack_98 != (code *)0x0) {
    *(long *)(pcStack_98 + 8) = *(long *)(pcStack_98 + 8) + 1;
  }
                    // try { // try from 004c5a7c to 005c5afb has its CatchHandler @ 004c5d68
  (*pcVar7)(this,&local_a0);
  pcVar7 = pcStack_98;
  if ((pcStack_98 != (code *)0x0) &&
     (lVar6 = *(long *)(pcStack_98 + 8), *(long *)(pcStack_98 + 8) = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*(long *)pcStack_98 + 0x10))(pcStack_98);
    lVar6 = *(long *)(pcVar7 + 0x10);
    *(long *)(pcVar7 + 0x10) = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*(long *)pcVar7 + 0x18))(pcVar7);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004c62f0)


// Caver::ConfigureOverlayView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:383115-383245 (impl)
// address: 0x002a8059
void Caver::ConfigureOverlayView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GUIAlertView *this;
  int in_w5;
  long lVar5;
  int *piVar6;
  long *plVar7;
  undefined1 auStack_80 [8];
  long local_78;
  undefined1 auStack_70 [8];
  long local_68;
  undefined8 local_60;
  long *local_58;
  long local_48;
  long local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(GUIEvent **)((long)param_1 + 0x108) == param_2) {
    plVar7 = *(long **)((long)param_1 + 0x100);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 8))(plVar7,param_1);
    }
  }
  else if (*(GUIEvent **)((long)param_1 + 0x118) == param_2) {
    FUN_00666bb8(&local_48,"Reset",&local_60);
    FUN_00666bb8(&local_40,"Cancel",&local_68);
    FUN_00666bb8(&local_68,"RESET CONTROLS?",auStack_70);
    FUN_00666bb8(&local_78,&DAT_00692112,auStack_80);
    GameInterfaceBuilder::AlertView
              ((GameInterfaceBuilder *)&local_68,(string *)&local_78,(string *)0x2,(int)&local_48,
               (string *)0x1,in_w5);
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    plVar7 = *(long **)((long)param_1 + 0x168);
    *(undefined8 *)((long)param_1 + 0x160) = local_60;
    *(long **)((long)param_1 + 0x168) = local_58;
    if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar5 = plVar7[2];
      plVar7[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    if ((local_58 != (long *)0x0) &&
       (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar5 = local_58[2];
      local_58[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*local_58 + 0x18))(local_58);
      }
    }
    if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_78 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_78 + -0x18));
      }
    }
    if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_68 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_68 + -0x18));
      }
    }
    this = *(GUIAlertView **)((long)param_1 + 0x160);
    *(long *)(this + 0x118) = (long)param_1 + 0xf8;
    GUIAlertView::PresentFromView(this,param_1);
    if ((undefined8 *)(local_40 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_40 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_40 + -0x18));
      }
    }
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ConfigureOverlayView::InitWithGameState(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:383257-383765 (impl)
// address: 0x002a8225
void __thiscall
Caver::ConfigureOverlayView::InitWithGameState(ConfigureOverlayView *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  GameOverlayView *pGVar10;
  DraggableOverlayItem *this_00;
  GUILabel *pGVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  code *pcVar16;
  ConsumableItemView *this_01;
  string *psVar17;
  GUILabel *local_d0;
  long *local_c8;
  undefined1 *local_c0;
  undefined4 local_b8 [2];
  undefined4 local_b0 [2];
  long local_a8;
  long *plStack_a0;
  GUILabel *local_98;
  long *local_90;
  GUILabel *local_88;
  long *local_80;
  long local_78;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 004c6544 with catch @ 004c6574
  lVar7 = tpidr_el0;
  local_78 = *(long *)(lVar7 + 0x28);
  pGVar10 = operator_new(0x298);
  GameOverlayView::GameOverlayView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_88,pGVar10);
  pGVar11 = *(GUILabel **)(this + 0x128);
  plVar13 = *(long **)(this + 0x130);
  *(GUILabel **)(this + 0x128) = local_88;
  *(long **)(this + 0x130) = local_80;
  local_88 = pGVar11;
  local_80 = plVar13;
  if ((plVar13 != (long *)0x0) && (lVar12 = plVar13[1], plVar13[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pGVar10 = *(GameOverlayView **)(this + 0x128);
  if (*(int *)(pGVar10 + 0x70) != 0x12) {
    plVar13 = *(long **)(pGVar10 + 0x58);
    *(undefined4 *)(pGVar10 + 0x70) = 0x12;
    if ((plVar13 != (long *)0x0) && (0.001 < *(float *)((long)plVar13 + 0x8c))) {
      (**(code **)(*plVar13 + 0x58))(plVar13);
      pGVar10 = *(GameOverlayView **)(this + 0x128);
    }
  }
  pGVar10[0xe5] = (GameOverlayView)0x0;
  GameOverlayView::InitWithGameState(pGVar10,param_1);
  lVar12 = *(long *)(*(long *)(*(long *)(this + 0x128) + 0x1d8) + 0x1e0);
  plVar13 = *(long **)(*(long *)(*(long *)(this + 0x128) + 0x1d8) + 0x1e8);
  if ((plVar13 != (long *)0x0) && (plVar13[1] == 0)) {
                    // try { // try from 004c6690 to 005c6707 has its CatchHandler @ 004c6690
                    // catch() { ... } // from try @ 004c6690 with catch @ 004c6690
                    // catch() { ... } // from try @ 004c67bc with catch @ 004c6690
                    // catch() { ... } // from try @ 004c69c4 with catch @ 004c6690
                    // catch() { ... } // from try @ 004c6ce4 with catch @ 004c6690
                    // catch() { ... } // from try @ 004c6e70 with catch @ 004c6690
                    // catch() { ... } // from try @ 004c6f28 with catch @ 004c6690
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar14 = plVar13[2];
    plVar13[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if (lVar12 == 0) {
    this_01 = *(ConsumableItemView **)(*(long *)(this + 0x128) + 0x1d8);
    psVar17 = (string *)**(undefined8 **)param_1;
    FUN_00666bb8(&local_98,"healingpotion",&local_c0);
    GameData::ItemForName(psVar17);
    ConsumableItemView::SetItem(this_01,(shared_ptr *)&local_88);
    plVar13 = local_80;
                    // try { // try from 004c6708 to 005c670b has its CatchHandler @ 004c6e78
    if ((local_80 != (long *)0x0) &&
       (lVar12 = local_80[1], local_80[1] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*local_80 + 0x10))(local_80);
      lVar12 = plVar13[2];
      plVar13[2] = lVar12 + -1;
                    // try { // try from 004c6728 to 005c673b has its CatchHandler @ 004c6e74
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
                    // try { // try from 004c673c to 005c674f has its CatchHandler @ 004c6e8c
                    // try { // try from 004c6750 to 005c675b has its CatchHandler @ 004c6e44
    if (local_98 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
      pGVar11 = local_98 + -8;
      do {
        iVar9 = *(int *)pGVar11;
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
        if (bVar6) {
          *(int *)pGVar11 = iVar9 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar9 < 1) {
        operator_delete(local_98 + -0x18);
      }
    }
  }
  GameOverlayView::Layout();
  if (local_80 != (long *)0x0) {
    local_80[1] = local_80[1] + 1;
  }
  plVar13 = *(long **)(this + 0x140);
  *(GUILabel **)(this + 0x138) = local_88;
  *(long **)(this + 0x140) = local_80;
                    // try { // try from 004c677c to 005c677f has its CatchHandler @ 004c6e8c
  if ((plVar13 != (long *)0x0) && (lVar12 = plVar13[1], plVar13[1] = lVar12 + -1, lVar12 + -1 == 0))
  {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // try { // try from 004c67b0 to 005c67bb has its CatchHandler @ 004c6efc
                    // try { // try from 004c67bc to 005c6893 has its CatchHandler @ 004c6690
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  plVar13 = local_80;
  if ((local_80 != (long *)0x0) &&
     (lVar12 = local_80[1], local_80[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_80 + 0x10))(local_80);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if (0 < (int)((ulong)(*(long *)(*(long *)(this + 0x138) + 0x10) -
                       *(long *)(*(long *)(this + 0x138) + 8)) >> 4)) {
    lVar12 = 0;
    do {
      this_00 = operator_new(0x270);
                    // try { // try from 004c68e8 to 005c68ef has its CatchHandler @ 004c6dd8
      DraggableOverlayItem::DraggableOverlayItem(this_00);
                    // try { // try from 004c68f0 to 005c6903 has its CatchHandler @ 004c6dd4
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_88,this_00);
      pGVar11 = local_88;
      *(ConfigureOverlayView **)(local_88 + 0xf0) = this + 0xf0;
                    // try { // try from 004c6904 to 005c6913 has its CatchHandler @ 004c6e0c
      puVar1 = (undefined8 *)(*(long *)(*(long *)(this + 0x138) + 8) + lVar12 * 0x10);
      uVar3 = *puVar1;
      plVar13 = (long *)puVar1[1];
      if (plVar13 != (long *)0x0) {
                    // try { // try from 004c6914 to 005c694b has its CatchHandler @ 004c6ddc
        plVar13[1] = plVar13[1] + 1;
      }
      FUN_0066a528(&local_98,uVar3);
      FUN_0066a6a8(pGVar11 + 600,&local_98);
      if (local_98 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
        pGVar11 = local_98 + -8;
        do {
          iVar9 = *(int *)pGVar11;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
          if (bVar6) {
            *(int *)pGVar11 = iVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar9 < 1) {
          operator_delete(local_98 + -0x18);
        }
      }
      if ((plVar13 != (long *)0x0) &&
         (lVar14 = plVar13[1], plVar13[1] = lVar14 + -1, lVar14 + -1 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        lVar14 = plVar13[2];
                    // try { // try from 004c696c to 005c696f has its CatchHandler @ 004c6e0c
        plVar13[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
      pcVar16 = *(code **)(*(long *)this + 0x60);
      local_98 = local_88;
      local_90 = local_80;
      if (local_80 != (long *)0x0) {
        local_80[1] = local_80[1] + 1;
      }
                    // try { // try from 004c69b0 to 005c69c3 has its CatchHandler @ 004c6f00
      (*pcVar16)(this,&local_98);
      plVar13 = local_90;
                    // try { // try from 004c69c4 to 005c6bbf has its CatchHandler @ 004c6690
      if ((local_90 != (long *)0x0) &&
         (lVar14 = local_90[1], local_90[1] = lVar14 + -1, lVar14 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar14 = plVar13[2];
        plVar13[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
      puVar1 = *(undefined8 **)(this + 0x150);
      if (puVar1 == *(undefined8 **)(this + 0x158)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x148),puVar1,&local_88);
      }
      else {
        *puVar1 = local_88;
        puVar1[1] = local_80;
        if (local_80 != (long *)0x0) {
          local_80[1] = local_80[1] + 1;
        }
        *(undefined8 **)(this + 0x150) = puVar1 + 2;
      }
      psVar17 = *(string **)(this + 0x128);
      FUN_0066a528(&local_98,local_88 + 600);
      GameOverlayView::SubviewForIdentifier(psVar17);
      plVar13 = plStack_a0;
      cVar4 = *(char *)(local_a8 + 0xe5);
      if ((plStack_a0 != (long *)0x0) &&
         (lVar14 = plStack_a0[1], plStack_a0[1] = lVar14 + -1, lVar14 + -1 == 0)) {
        (**(code **)(*plStack_a0 + 0x10))(plStack_a0);
        lVar14 = plVar13[2];
        plVar13[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar13 + 0x18))(plVar13);
        }
      }
      if (local_98 + -0x18 == (GUILabel *)&DAT_007fd2e0) {
LAB_004c6ac0:
        if (cVar4 != '\0') goto LAB_004c6ac8;
LAB_004c6b6c:
        local_b8[0] = 0xff0000;
        DraggableOverlayItem::SetColor((DraggableOverlayItem *)local_88,local_b8);
      }
      else {
        pGVar11 = local_98 + -8;
        do {
          iVar9 = *(int *)pGVar11;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
          if (bVar6) {
            *(int *)pGVar11 = iVar9 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (0 < iVar9) goto LAB_004c6ac0;
        operator_delete(local_98 + -0x18);
        if (cVar4 == '\0') goto LAB_004c6b6c;
LAB_004c6ac8:
        local_b0[0] = 0xff;
        DraggableOverlayItem::SetColor((DraggableOverlayItem *)local_88,local_b0);
      }
      local_c0 = &DAT_007fd2f8;
      FUN_0066a528(&local_98,local_88 + 600);
      iVar9 = FUN_006689e0(&local_98,&DAT_00695cce);
      if (local_98 + -0x18 == (GUILabel *)&DAT_007fd2e0) {
LAB_004c6bb4:
        if (iVar9 != 0) goto LAB_004c6bb8;
LAB_004c6c70:
                    // try { // try from 004c6c80 to 005c6ce3 has its CatchHandler @ 004c6d74
        FUN_0066918c(&local_c0,"Target Info",0xb);
      }
      else {
        pGVar11 = local_98 + -8;
        do {
          iVar2 = *(int *)pGVar11;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
          if (bVar6) {
            *(int *)pGVar11 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (0 < iVar2) goto LAB_004c6bb4;
        operator_delete(local_98 + -0x18);
        if (iVar9 == 0) goto LAB_004c6c70;
LAB_004c6bb8:
                    // try { // try from 004c6bc0 to 005c6bd7 has its CatchHandler @ 004c6da4
        FUN_0066a528(&local_98,local_88 + 600);
        iVar9 = FUN_006689e0(&local_98,&DAT_006920ef);
        if (local_98 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
          pGVar11 = local_98 + -8;
          do {
            iVar2 = *(int *)pGVar11;
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
            if (bVar6) {
              *(int *)pGVar11 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 < 1) {
            operator_delete(local_98 + -0x18);
          }
        }
        if (iVar9 == 0) {
          FUN_0066918c(&local_c0,"Experience Bar",0xe);
        }
      }
      plVar13 = (long *)(local_c0 + -0x18);
      if (*plVar13 != 0) {
        pGVar11 = operator_new(0x150);
        GUILabel::GUILabel(pGVar11);
        boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_98,pGVar11);
        if (*(int *)(local_98 + 0x70) != 0x12) {
          plVar13 = *(long **)(local_98 + 0x58);
          *(undefined4 *)(local_98 + 0x70) = 0x12;
          if ((plVar13 != (long *)0x0) && (0.001 < *(float *)((long)plVar13 + 0x8c))) {
                    // try { // try from 004c6ce4 to 005c6d97 has its CatchHandler @ 004c6690
            (**(code **)(*plVar13 + 0x58))();
          }
        }
        pGVar11 = local_98;
        Font::DefaultFont();
        if (local_d0 != *(GUILabel **)(pGVar11 + 0xf0)) {
          if (local_c8 != (long *)0x0) {
            local_c8[1] = local_c8[1] + 1;
          }
          plVar13 = *(long **)(pGVar11 + 0xf8);
          *(GUILabel **)(pGVar11 + 0xf0) = local_d0;
          *(long **)(pGVar11 + 0xf8) = local_c8;
          if ((plVar13 != (long *)0x0) &&
             (lVar14 = plVar13[1], plVar13[1] = lVar14 + -1, lVar14 + -1 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            lVar14 = plVar13[2];
            plVar13[2] = lVar14 + -1;
            if (lVar14 + -1 == 0) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
          GUILabel::UpdateText(pGVar11);
        }
        plVar13 = local_c8;
                    // catch() { ... } // from try @ 004c6c80 with catch @ 004c6d74
        if ((local_c8 != (long *)0x0) &&
           (lVar14 = local_c8[1], local_c8[1] = lVar14 + -1, lVar14 + -1 == 0)) {
          (**(code **)(*local_c8 + 0x10))(local_c8);
                    // try { // try from 004c6d98 to 005c6e6f has its CatchHandler @ 004c6f30
          lVar14 = plVar13[2];
          plVar13[2] = lVar14 + -1;
                    // catch() { ... } // from try @ 004c6bc0 with catch @ 004c6da4
          if (lVar14 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        pGVar11 = local_98;
                    // catch() { ... } // from try @ 004c68f0 with catch @ 004c6dd4
                    // catch() { ... } // from try @ 004c68e8 with catch @ 004c6dd8
                    // catch() { ... } // from try @ 004c6914 with catch @ 004c6ddc
        if ((((local_98[0x108] != (GUILabel)0xbf) || (local_98[0x109] != (GUILabel)0xbf)) ||
            (local_98[0x10a] != (GUILabel)0xbf)) || (local_98[0x10b] != (GUILabel)0xbf)) {
          plVar13 = *(long **)(local_98 + 0x118);
          *(undefined4 *)(local_98 + 0x108) = 0xbfbfbfbf;
          *(undefined8 *)(local_98 + 0x110) = 0;
          *(undefined8 *)(local_98 + 0x118) = 0;
                    // catch() { ... } // from try @ 004c6904 with catch @ 004c6e0c
                    // catch() { ... } // from try @ 004c696c with catch @ 004c6e0c
          if ((plVar13 != (long *)0x0) &&
             (lVar14 = plVar13[1], plVar13[1] = lVar14 + -1, lVar14 + -1 == 0)) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            lVar14 = plVar13[2];
            plVar13[2] = lVar14 + -1;
            if (lVar14 + -1 == 0) {
              (**(code **)(*plVar13 + 0x18))(plVar13);
            }
          }
                    // catch() { ... } // from try @ 004c6750 with catch @ 004c6e44
          GUILabel::UpdateText(pGVar11);
        }
        local_98[0x140] = (GUILabel)0x1;
        *(undefined4 *)(local_98 + 0x141) = 0xbf000000;
        *(undefined8 *)(local_98 + 0x148) = 0xbf8000003f800000;
        GUILabel::UpdateText(local_98);
                    // try { // try from 004c6e70 to 005c6f23 has its CatchHandler @ 004c6690
        *(undefined4 *)(local_98 + 0x130) = 4;
                    // catch() { ... } // from try @ 004c6728 with catch @ 004c6e74
        GUILabel::UpdateBounds(local_98);
                    // catch() { ... } // from try @ 004c6708 with catch @ 004c6e78
        *(undefined4 *)(local_98 + 0x134) = 4;
        GUILabel::UpdateBounds(local_98);
        pGVar11 = local_98;
                    // catch() { ... } // from try @ 004c673c with catch @ 004c6e8c
                    // catch() { ... } // from try @ 004c677c with catch @ 004c6e8c
        if ((*(size_t *)(local_c0 + -0x18) !=
             *(size_t *)((long)*(void **)(local_98 + 0x100) + -0x18)) ||
           (iVar9 = memcmp(local_c0,*(void **)(local_98 + 0x100),*(size_t *)(local_c0 + -0x18)),
           iVar9 != 0)) {
          FUN_0066a6a8(pGVar11 + 0x100,&local_c0);
          GUILabel::UpdateText(pGVar11);
          pGVar11 = local_98;
        }
        pcVar16 = *(code **)(*(long *)local_88 + 0x60);
        local_c8 = local_90;
        if (local_90 != (long *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        local_d0 = pGVar11;
        (*pcVar16)(local_88,&local_d0);
        plVar13 = local_c8;
                    // catch() { ... } // from try @ 004c67b0 with catch @ 004c6efc
                    // catch() { ... } // from try @ 004c6894 with catch @ 004c6efc
        if ((local_c8 != (long *)0x0) &&
           (lVar14 = local_c8[1], local_c8[1] = lVar14 + -1, lVar14 + -1 == 0)) {
                    // catch() { ... } // from try @ 004c68bc with catch @ 004c6f00
                    // catch() { ... } // from try @ 004c69b0 with catch @ 004c6f00
          (**(code **)(*local_c8 + 0x10))(local_c8);
          lVar14 = plVar13[2];
          plVar13[2] = lVar14 + -1;
          if (lVar14 + -1 == 0) {
                    // try { // try from 004c6f24 to 005c6f27 has its CatchHandler @ 004c6f30
                    // try { // try from 004c6f28 to 005c6f33 has its CatchHandler @ 004c6690
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
                    // catch() { ... } // from try @ 004c6d98 with catch @ 004c6f30
                    // catch() { ... } // from try @ 004c6f24 with catch @ 004c6f30
        plVar13 = local_90;
                    // catch() { ... } // from try @ 004c715c with catch @ 004c6f34
                    // catch() { ... } // from try @ 004c73bc with catch @ 004c6f34
        if ((local_90 != (long *)0x0) &&
           (lVar14 = local_90[1], local_90[1] = lVar14 + -1, lVar14 + -1 == 0)) {
          (**(code **)(*local_90 + 0x10))(local_90);
          lVar14 = plVar13[2];
          plVar13[2] = lVar14 + -1;
          if (lVar14 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        plVar13 = (long *)(local_c0 + -0x18);
      }
      plVar8 = local_80;
      if (plVar13 != &DAT_007fd2e0) {
        piVar15 = (int *)(local_c0 + -8);
        do {
          iVar9 = *piVar15;
          cVar4 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar6) {
            *piVar15 = iVar9 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar9 < 1) {
          operator_delete(plVar13);
          plVar8 = local_80;
        }
      }
      local_80 = plVar8;
      if ((plVar8 != (long *)0x0) && (lVar14 = plVar8[1], plVar8[1] = lVar14 + -1, lVar14 + -1 == 0)
         ) {
                    // try { // try from 004c6fac to 005c6faf has its CatchHandler @ 004c71b4
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar14 = plVar8[2];
        plVar8[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
                    // try { // try from 004c6fd0 to 005c6fd3 has its CatchHandler @ 004c71ac
      lVar12 = lVar12 + 1;
    } while (lVar12 < (int)((ulong)(*(long *)(*(long *)(this + 0x138) + 0x10) -
                                   *(long *)(*(long *)(this + 0x138) + 8)) >> 4));
  }
  local_88 = *(GUILabel **)(this + 0x128);
  pcVar16 = *(code **)(*(long *)this + 0x60);
  local_80 = *(long **)(this + 0x130);
                    // try { // try from 004c7004 to 005c7007 has its CatchHandler @ 004c71a4
  if (local_80 != (long *)0x0) {
    local_80[1] = local_80[1] + 1;
  }
  (*pcVar16)(this,&local_88);
  plVar13 = local_80;
                    // try { // try from 004c702c to 005c702f has its CatchHandler @ 004c719c
  if ((local_80 != (long *)0x0) &&
     (lVar12 = local_80[1], local_80[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_80 + 0x10))(local_80);
    lVar12 = plVar13[2];
    plVar13[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // try { // try from 004c7060 to 005c7063 has its CatchHandler @ 004c7194
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_78) {
                    // try { // try from 004c7094 to 005c7097 has its CatchHandler @ 004c718c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::DraggableOverlayItem>::shared_ptr<Caver::DraggableOverlayItem>(Caver::DraggableOverlayItem*)



// Caver::ConfigureOverlayView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:383790-383867 (impl)
// address: 0x002a8779
void __thiscall Caver::ConfigureOverlayView::LayoutSubviews(ConfigureOverlayView *this)

{
  long lVar1;
  long lVar2;
  GUIView *pGVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
                    // try { // try from 004c7768 to 005c777b has its CatchHandler @ 004c7878
  pGVar3 = *(GUIView **)(this + 0x108);
                    // try { // try from 004c777c to 005c7793 has its CatchHandler @ 004c7814
                    // try { // try from 004c7794 to 005c789b has its CatchHandler @ 004c76b8
  Vector2::Rounded();
  local_50 = *(long **)(*(long *)(this + 0x108) + 0x7c);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_58);
  pGVar3 = *(GUIView **)(this + 0x118);
  Vector2::Rounded();
  local_50 = *(long **)(*(long *)(this + 0x118) + 0x7c);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004c777c with catch @ 004c7814
  local_58 = local_60;
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_58);
  GameOverlayView::Layout();
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar4 = *(long **)(this + 0x140);
  *(undefined8 *)(this + 0x138) = local_58;
  *(long **)(this + 0x140) = local_50;
  if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar2 = plVar4[2];
    plVar4[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004c7768 with catch @ 004c7878
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  plVar4 = local_50;
                    // try { // try from 004c789c to 005c7923 has its CatchHandler @ 004c7988
  if ((local_50 != (long *)0x0) && (lVar2 = local_50[1], local_50[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar2 = plVar4[2];
    plVar4[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if (0 < (int)((ulong)(*(long *)(*(long *)(this + 0x138) + 0x10) -
                       *(long *)(*(long *)(this + 0x138) + 8)) >> 4)) {
    lVar5 = 0;
    lVar2 = 0;
    do {
      LayoutItem(this,*(DraggableOverlayItem **)(*(long *)(this + 0x148) + lVar5));
      lVar2 = lVar2 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar2 < (int)((ulong)(*(long *)(*(long *)(this + 0x138) + 0x10) -
                                  *(long *)(*(long *)(this + 0x138) + 8)) >> 4));
  }
                    // try { // try from 004c7924 to 005c798b has its CatchHandler @ 004c76b8
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004c7c00)


// Caver::ConfigureOverlayView::LayoutItem(Caver::DraggableOverlayItem*)
// source: libswordigo_v1.4.12.so.c:383872-383998 (impl)
// address: 0x002a8905
void __thiscall
Caver::ConfigureOverlayView::LayoutItem(ConfigureOverlayView *this,DraggableOverlayItem *param_1)

{
  DraggableOverlayItem *pDVar1;
  undefined8 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  string *psVar9;
  GameOverlayView *this_00;
  undefined8 uVar10;
  long local_98;
  long local_90;
  long *local_88;
  long local_80 [2];
  Rectangle *local_70;
  long *local_68;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  pDVar1 = param_1 + 600;
  psVar9 = *(string **)(this + 0x138);
                    // try { // try from 004c79dc to 005c79e3 has its CatchHandler @ 004c7b2c
  FUN_0066a528(local_80,pDVar1);
  GUIViewLayout::SubviewWithIdentifier(psVar9);
                    // try { // try from 004c7a04 to 005c7a07 has its CatchHandler @ 004c7b1c
  if ((undefined8 *)(local_80[0] + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_80[0] + -8);
    do {
      iVar3 = *piVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar5) {
        *piVar8 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // try { // try from 004c7bec to 005c7c53 has its CatchHandler @ 004c798c
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_80[0] + -0x18));
    }
  }
  this_00 = *(GameOverlayView **)(this + 0x128);
  FUN_0066a528(&local_98,pDVar1);
  GameOverlayView::LayoutBoundsForSubview(this_00,(string *)&local_98);
  GUIViewLayout::FrameForViewInBounds(local_70);
  if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_98 + -8);
    do {
      iVar3 = *piVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar5) {
        *piVar8 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_98 + -0x18));
    }
  }
  GUIView::SetFrame((GUIView *)param_1,(Rectangle *)local_80);
                    // try { // try from 004c7a60 to 005c7a63 has its CatchHandler @ 004c7b24
  psVar9 = *(string **)(this + 0x128);
                    // try { // try from 004c7a64 to 005c7b4f has its CatchHandler @ 004c798c
  FUN_0066a528(&local_98,pDVar1);
  GameOverlayView::SubviewForIdentifier(psVar9);
  if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_98 + -8);
    do {
      iVar3 = *piVar8;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar5) {
        *piVar8 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_98 + -0x18));
    }
  }
  puVar2 = (undefined8 *)(local_90 + 0x94);
  if (*(float *)(local_90 + 0x9c) <= 0.001) {
    puVar2 = (undefined8 *)(local_90 + 0x84);
  }
  uVar10 = *puVar2;
  *(undefined8 *)(param_1 + 0x9c) = puVar2[1];
  *(undefined8 *)(param_1 + 0x94) = uVar10;
  if ((local_88 != (long *)0x0) && (lVar7 = local_88[1], local_88[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
    (**(code **)(*local_88 + 0x10))(local_88);
    lVar7 = local_88[2];
    local_88[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*local_88 + 0x18))(local_88);
    }
  }
  if ((local_68 != (long *)0x0) && (lVar7 = local_68[1], local_68[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
                    // catch() { ... } // from try @ 004c7a04 with catch @ 004c7b1c
                    // catch() { ... } // from try @ 004c7a60 with catch @ 004c7b24
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar7 = local_68[2];
                    // catch() { ... } // from try @ 004c79dc with catch @ 004c7b2c
    local_68[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*local_68 + 0x18))(local_68);
    }
  }
                    // try { // try from 004c7b50 to 005c7beb has its CatchHandler @ 004c7c50
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ConfigureOverlayView::AddTransitionAnimations(bool)



// Caver::ConfigureOverlayView::AddTransitionAnimations(bool)
// source: libswordigo_v1.4.12.so.c:383999-384109 (impl)
// address: 0x002a8a29
void __thiscall
Caver::ConfigureOverlayView::AddTransitionAnimations(ConfigureOverlayView *this,bool param_1)

{
  long lVar1;
  GUIAnimation *pGVar2;
  GUIPropertyValue *pGVar3;
  long lVar4;
  long *plVar5;
  undefined4 local_60;
  undefined8 local_58;
  long *local_50;
  GUIAnimation *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1) {
    pGVar2 = operator_new(0xc0);
    GUIAnimation::GUIAnimation(pGVar2);
    local_48 = pGVar2;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar2);
    pGVar3 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_48,pGVar2,pGVar2);
    pGVar2 = local_48;
    *(undefined4 *)(local_48 + 0x30) = 2;
    pGVar3 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar3,1.0);
    *(undefined4 *)(pGVar2 + 0x70) = local_60;
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    plVar5 = *(long **)(pGVar2 + 0x80);
    *(undefined8 *)(pGVar2 + 0x78) = local_58;
    *(long **)(pGVar2 + 0x80) = local_50;
    if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
                    // try { // try from 004c7ea8 to 005c7ed7 has its CatchHandler @ 004c7ea8
                    // catch() { ... } // from try @ 004c7ea8 with catch @ 004c7ea8
                    // catch() { ... } // from try @ 004c801c with catch @ 004c7ea8
    if ((local_50 != (long *)0x0) &&
       (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x10))(local_50);
      lVar4 = local_50[2];
      local_50[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // try { // try from 004c7ed8 to 005c7eeb has its CatchHandler @ 004c82e4
        pGVar3 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    pGVar2 = local_48;
    GUIPropertyValue::ValueWithFloat(pGVar3,0.0);
    *(undefined4 *)(pGVar2 + 0x88) = local_60;
                    // try { // try from 004c7efc to 005c7f07 has its CatchHandler @ 004c8278
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    plVar5 = *(long **)(pGVar2 + 0x98);
    *(undefined8 *)(pGVar2 + 0x90) = local_58;
    *(long **)(pGVar2 + 0x98) = local_50;
    if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 004c7f2c to 005c7f67 has its CatchHandler @ 004c8214
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    if ((local_50 != (long *)0x0) &&
       (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar4 = local_50[2];
      local_50[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
                    // try { // try from 004c7f90 to 005c7fa3 has its CatchHandler @ 004c8210
        (**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    *(undefined4 *)(local_48 + 0x5c) = 0x3e800000;
    local_48[0xb8] = (GUIAnimation)0x0;
                    // try { // try from 004c7fb4 to 005c7fbf has its CatchHandler @ 004c81d8
    GUIView::RemoveAllAnimations((GUIView *)this);
    GUIView::AddAnimation((GUIView *)this,(shared_ptr *)&local_48);
    if ((local_40 != (long *)0x0) &&
       (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 004c7fe0 to 005c801b has its CatchHandler @ 004c817c
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar4 = local_40[2];
      local_40[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 004c801c to 005c82e7 has its CatchHandler @ 004c7ea8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004c8440)


// Caver::ConfigureOverlayView::DraggableOverlayItemDidMove(Caver::DraggableOverlayItem*)
// source: libswordigo_v1.4.12.so.c:384113-384252 (impl)
// address: 0x002a8b4d
void __thiscall
Caver::ConfigureOverlayView::DraggableOverlayItemDidMove
          (ConfigureOverlayView *this,DraggableOverlayItem *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  Rectangle *pRVar7;
  int *piVar8;
  long *plVar9;
  GameOverlayView *this_00;
  string *psVar10;
  float local_b0;
  float fStack_ac;
  long *local_a8;
  Rectangle local_98 [8];
  undefined8 local_90;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  Rectangle *local_68;
  long *local_60;
  Rectangle aRStack_58 [16];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // catch() { ... } // from try @ 004c7fe0 with catch @ 004c817c
  this_00 = *(GameOverlayView **)(this + 0x128);
  FUN_0066a528(&local_68,param_1 + 600);
  GameOverlayView::LayoutBoundsForSubview(this_00,(string *)&local_68);
  if (local_68 + -0x18 != (Rectangle *)&DAT_007fd2e0) {
    pRVar7 = local_68 + -8;
    do {
      iVar1 = *(int *)pRVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pRVar7,0x10);
      if (bVar3) {
        *(int *)pRVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_68 + -0x18);
    }
  }
  psVar10 = *(string **)(this + 0x138);
  FUN_0066a528(&local_78,param_1 + 600);
                    // catch() { ... } // from try @ 004c7fb4 with catch @ 004c81d8
  GUIViewLayout::SubviewWithIdentifier(psVar10);
  puVar5 = (undefined8 *)(CONCAT44(fStack_74,local_78) + -0x18);
  if (puVar5 != &DAT_007fd2e0) {
    piVar8 = (int *)(CONCAT44(fStack_74,local_78) + -8);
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
      operator_delete(puVar5);
    }
  }
  GUIViewLayout::FrameForViewInBounds(local_68);
                    // catch() { ... } // from try @ 004c7f90 with catch @ 004c8210
                    // catch() { ... } // from try @ 004c7f2c with catch @ 004c8214
  local_80 = CONCAT44(((float)((ulong)*(undefined8 *)(param_1 + 0x74) >> 0x20) - fStack_74) *
                      0.14285715,((float)*(undefined8 *)(param_1 + 0x74) - local_78) * 0.14285715);
  Vector2::Rounded();
  NEON_fmov(0x40e00000,4);
  Vector2::Rounded();
  local_90 = local_70;
                    // catch() { ... } // from try @ 004c7efc with catch @ 004c8278
  if ((0.1 < ABS(local_b0 - local_78)) || (0.1 < ABS(fStack_ac - fStack_74))) {
    GUIViewLayout::UpdateWithViewWithFrameinBounds((GUIViewLayout *)local_68,local_98,aRStack_58);
    GameOverlayView::SetLayout(*(GameOverlayView **)(this + 0x128),(shared_ptr *)(this + 0x138));
    GameOverlayView::Layout();
    if (local_a8 != (long *)0x0) {
      local_a8[1] = local_a8[1] + 1;
    }
    plVar9 = *(long **)(this + 0x140);
    *(ulong *)(this + 0x138) = CONCAT44(fStack_ac,local_b0);
    *(long **)(this + 0x140) = local_a8;
                    // catch() { ... } // from try @ 004c7ed8 with catch @ 004c82e4
    if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 004c82f0 to 005c84e7 has its CatchHandler @ 004c82f0
                    // catch() { ... } // from try @ 004c82f0 with catch @ 004c82f0
                    // catch() { ... } // from try @ 004c853c with catch @ 004c82f0
                    // catch() { ... } // from try @ 004c8688 with catch @ 004c82f0
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar6 = plVar9[2];
      plVar9[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    if ((local_a8 != (long *)0x0) &&
       (lVar6 = local_a8[1], local_a8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*local_a8 + 0x10))(local_a8);
      lVar6 = local_a8[2];
      local_a8[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*local_a8 + 0x18))(local_a8);
      }
    }
    puVar5 = *(undefined8 **)(this + 0x100);
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,this);
    }
  }
  LayoutItem(this,param_1);
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = local_60[2];
    local_60[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to
// Caver::ConfigureOverlayView::DraggableOverlayItemDidMove(Caver::DraggableOverlayItem*)



// Caver::ConfigureOverlayView::DraggableOverlayItemDidMove(Caver::DraggableOverlayItem*)
// source: libswordigo_v1.4.12.so.c:384253-384260 (impl)
// address: 0x002a8b4d
void __thiscall
Caver::ConfigureOverlayView::DraggableOverlayItemDidMove
          (ConfigureOverlayView *this,DraggableOverlayItem *param_1)

{
  DraggableOverlayItemDidMove(this + -0xf0,param_1);
  return;
}


// Caver::ConfigureOverlayView::AlertViewWasDismissed(Caver::GUIAlertView*)
// source: libswordigo_v1.4.12.so.c:384376-384380 (impl)
// address: 0x002a8e0b
void Caver::ConfigureOverlayView::AlertViewWasDismissed(GUIAlertView *param_1)

{
  return;
}


// Caver::ConfigureOverlayView::HitTest(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:384397-384640 (impl)
// address: 0x002a8e11
void Caver::ConfigureOverlayView::HitTest(Vector2 *param_1)

{
  bool bVar1;
  undefined **ppuVar2;
  Vector2 *pVVar3;
  ulong uVar4;
  undefined8 extraout_x0;
  undefined8 *in_x1;
  long *in_x8;
  long lVar5;
  long lVar6;
  Vector2 *pVVar7;
  long *plVar8;
  long *plVar9;
  Vector2 *pVVar10;
  Vector2 *pVVar11;
  Vector2 *pVVar12;
  code *pcVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auStack_c0 [8];
  Vector2 *local_b8;
  long *local_b0;
  undefined **local_a8;
  long *local_a0;
  long local_98;
  long *local_90;
  long local_88;
  
  lVar6 = tpidr_el0;
  local_88 = *(long *)(lVar6 + 0x28);
  if (((param_1[0xe4] == (Vector2)0x0) && (param_1[0xe5] != (Vector2)0x0)) &&
     (uVar4 = (**(code **)(*(long *)param_1 + 0xe0))(param_1), (uVar4 & 1) != 0)) {
                    // catch() { ... } // from try @ 004c87dc with catch @ 004c8938
    GUIView::HitTest(param_1);
    if (local_98 == *(long *)(param_1 + 0x108)) {
      *in_x8 = local_98;
      in_x8[1] = (long)local_90;
      if (local_90 != (long *)0x0) {
        bVar1 = true;
        local_90[1] = local_90[1] + 1;
        plVar9 = local_90;
        goto joined_r0x004c8b68;
      }
      bVar1 = true;
    }
    else {
      pVVar10 = param_1 + 0x20;
      if (*(Vector2 **)pVVar10 == pVVar10) {
                    // try { // try from 004c8b70 to 005c8b7b has its CatchHandler @ 004c8e5c
        plVar8 = (long *)0x0;
LAB_004c8b74:
        if (param_1[0xe6] == (Vector2)0x0) {
                    // try { // try from 004c8b98 to 005c8bab has its CatchHandler @ 004c8e3c
          plVar9 = *(long **)(param_1 + 0x10);
          if ((plVar9 == (long *)0x0) || (plVar9[1] == 0)) {
            local_a8 = &PTR__exception_007cc4e8;
            boost::throw_exception<>((bad_weak_ptr *)&local_a8);
            std::exception::~exception((exception *)&local_a8);
            if ((plVar8 != (long *)0x0) &&
               (lVar6 = plVar8[1], plVar8[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 004c8dbc to 005c8dc3 has its CatchHandler @ 004c8ecc
              (**(code **)(*plVar8 + 0x10))(plVar8);
              lVar6 = plVar8[2];
                    // try { // try from 004c8dc4 to 005c8e9b has its CatchHandler @ 004c8aec
                    // catch() { ... } // from try @ 004c8bac with catch @ 004c8dc8
              plVar8[2] = lVar6 + -1;
              if (lVar6 + -1 == 0) {
                (**(code **)(*plVar8 + 0x18))(plVar8);
              }
            }
            if ((local_90 != (long *)0x0) &&
               (lVar6 = local_90[1], local_90[1] = lVar6 + -1, lVar6 + -1 == 0)) {
              (**(code **)(*local_90 + 0x10))(local_90);
              lVar6 = local_90[2];
              local_90[2] = lVar6 + -1;
              if (lVar6 + -1 == 0) {
                (**(code **)(*local_90 + 0x18))(local_90);
              }
            }
                    // WARNING: Subroutine does not return
            FUN_006818c4(extraout_x0);
          }
                    // try { // try from 004c8bac to 005c8bb7 has its CatchHandler @ 004c8dc8
          lVar5 = plVar9[1] + 1;
          *in_x8 = *(long *)(param_1 + 8);
          in_x8[1] = (long)plVar9;
          plVar9[1] = lVar5;
          if (lVar5 == 0) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            lVar5 = plVar9[2];
                    // try { // try from 004c8bd4 to 005c8bdf has its CatchHandler @ 004c8e78
            plVar9[2] = lVar5 + -1;
            if (lVar5 + -1 == 0) {
                    // try { // try from 004c8be0 to 005c8bf3 has its CatchHandler @ 004c8e58
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
          bVar1 = true;
        }
        else {
                    // try { // try from 004c8b7c to 005c8b83 has its CatchHandler @ 004c8e40
          bVar1 = false;
        }
        plVar9 = local_90;
        if (plVar8 == (long *)0x0) goto joined_r0x004c8b68;
      }
      else {
        fVar16 = 3.4028235e+38;
                    // catch() { ... } // from try @ 004c880c with catch @ 004c8970
        pVVar12 = (Vector2 *)0x0;
        plVar9 = (long *)0x0;
        pVVar11 = pVVar10;
        do {
          local_a8 = *(undefined ***)(*(long *)(pVVar11 + 8) + 0x10);
          local_a0 = *(long **)(*(long *)(pVVar11 + 8) + 0x18);
          if (local_a0 != (long *)0x0) {
            local_a0[1] = local_a0[1] + 1;
          }
          uVar4 = GUIView::IsSubviewRemoved((GUIView *)param_1,(shared_ptr *)&local_a8);
          ppuVar2 = local_a8;
          plVar8 = plVar9;
          if ((uVar4 & 1) == 0) {
                    // catch() { ... } // from try @ 004c87a4 with catch @ 004c89b0
            pcVar13 = *(code **)((long)*local_a8 + 0xe8);
            (**(code **)(*(long *)param_1 + 0x100))(auStack_c0,param_1);
            (*pcVar13)(&local_b8,ppuVar2,auStack_c0);
            pVVar3 = local_b8;
            if (local_b8 != (Vector2 *)0x0) {
              do {
                pVVar7 = pVVar3;
                pVVar3 = *(Vector2 **)(pVVar7 + 0x58);
              } while (*(Vector2 **)(pVVar7 + 0x58) != param_1);
              fVar14 = ((float)*(undefined8 *)(pVVar7 + 0x74) +
                       (float)*(undefined8 *)(pVVar7 + 0x7c) * 0.5) - (float)*in_x1;
              fVar15 = ((float)((ulong)*(undefined8 *)(pVVar7 + 0x74) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(pVVar7 + 0x7c) >> 0x20) * 0.5) -
                       (float)((ulong)*in_x1 >> 0x20);
              fVar14 = fVar14 * fVar14 + fVar15 * fVar15;
              if (fVar14 < fVar16) {
                if (local_b0 != (long *)0x0) {
                  local_b0[1] = local_b0[1] + 1;
                }
                plVar8 = local_b0;
                pVVar12 = local_b8;
                fVar16 = fVar14;
                if ((plVar9 != (long *)0x0) &&
                   (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                  (**(code **)(*plVar9 + 0x10))(plVar9);
                  lVar5 = plVar9[2];
                  plVar9[2] = lVar5 + -1;
                  if (lVar5 + -1 == 0) {
                    (**(code **)(*plVar9 + 0x18))(plVar9);
                  }
                }
              }
            }
            plVar9 = local_b0;
            if ((local_b0 != (long *)0x0) &&
               (lVar5 = local_b0[1], local_b0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
              (**(code **)(*local_b0 + 0x10))(local_b0);
              lVar5 = plVar9[2];
              plVar9[2] = lVar5 + -1;
              if (lVar5 + -1 == 0) {
                (**(code **)(*plVar9 + 0x18))(plVar9);
              }
            }
          }
          plVar9 = local_a0;
          if ((local_a0 != (long *)0x0) &&
             (lVar5 = local_a0[1], local_a0[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 004c8aec to 005c8b33 has its CatchHandler @ 004c8aec
                    // catch() { ... } // from try @ 004c8aec with catch @ 004c8aec
                    // catch() { ... } // from try @ 004c8b40 with catch @ 004c8aec
                    // catch() { ... } // from try @ 004c8d08 with catch @ 004c8aec
                    // catch() { ... } // from try @ 004c8dc4 with catch @ 004c8aec
                    // catch() { ... } // from try @ 004c8ec4 with catch @ 004c8aec
            (**(code **)(*local_a0 + 0x10))(local_a0);
            lVar5 = plVar9[2];
            plVar9[2] = lVar5 + -1;
            if (lVar5 + -1 == 0) {
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
          pVVar11 = *(Vector2 **)(pVVar11 + 8);
          plVar9 = plVar8;
        } while (*(Vector2 **)pVVar10 != pVVar11);
        if (pVVar12 == (Vector2 *)0x0) goto LAB_004c8b74;
        *in_x8 = (long)pVVar12;
        in_x8[1] = (long)plVar8;
        if (plVar8 == (long *)0x0) {
          bVar1 = true;
          plVar9 = local_90;
          goto joined_r0x004c8b68;
        }
                    // try { // try from 004c8b34 to 005c8b3f has its CatchHandler @ 004c8e6c
        bVar1 = true;
                    // try { // try from 004c8b40 to 005c8b6f has its CatchHandler @ 004c8aec
        plVar8[1] = plVar8[1] + 1;
      }
      lVar5 = plVar8[1];
      plVar8[1] = lVar5 + -1;
      plVar9 = local_90;
      if (lVar5 + -1 == 0) {
                    // try { // try from 004c8c08 to 005c8c13 has its CatchHandler @ 004c8d9c
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar5 = plVar8[2];
        plVar8[2] = lVar5 + -1;
        plVar9 = local_90;
        if (lVar5 + -1 == 0) {
                    // try { // try from 004c8c30 to 005c8c37 has its CatchHandler @ 004c8e58
          (**(code **)(*plVar8 + 0x18))(plVar8);
          plVar9 = local_90;
        }
      }
joined_r0x004c8b68:
      if ((plVar9 != (long *)0x0) && (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 004c8c58 to 005c8cc7 has its CatchHandler @ 004c8d98
        (**(code **)(*plVar9 + 0x10))(plVar9);
        lVar5 = plVar9[2];
        plVar9[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
    }
    if (bVar1) goto LAB_004c88dc;
  }
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_004c88dc:
  if (*(long *)(lVar6 + 0x28) == local_88) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ConfigureOverlayView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)



// Caver::ConfigureOverlayView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:384797-384801 (impl)
undefined8 Caver::ConfigureOverlayView::CanBecomeFirstResponder(void)

{
  return 1;
}


