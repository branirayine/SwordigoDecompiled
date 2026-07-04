// Caver::PortalViewController::PortalViewController()
// source: libswordigo_v1.4.12.so.c:330894-330909 (impl)
// address: 0x002867c9
void __thiscall Caver::PortalViewController::PortalViewController(PortalViewController *this)

{
  GUIViewController::GUIViewController((GUIViewController *)this);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR__PortalViewController_007cca50;
  *(undefined ***)(this + 0x50) = &PTR_GuideToggleViewEnableStateChanged_007ccb18;
  *(undefined ***)(this + 0x48) = &PTR_MapViewDidSelectionDidChange_007ccaf0;
  *(undefined ***)(this + 0x60) = &PTR_StoreViewControllerDismissed_007ccb48;
  *(undefined ***)(this + 0x58) = &PTR_PurchaseViewControllerDidPurchaseProduct_007ccb30;
  return;
}


// Caver::PortalViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:330916-331142 (impl)
// address: 0x00286809
void __thiscall Caver::PortalViewController::LoadView(PortalViewController *this)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  PortalView *pPVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  int *piVar12;
  GUIControl *pGVar13;
  long *plVar14;
  undefined *local_70;
  code *local_68;
  undefined8 uStack_60;
  PortalViewController *local_58;
  code *local_50;
  undefined8 uStack_48;
  PortalViewController *local_40;
  long local_38;
  
  lVar6 = tpidr_el0;
  local_38 = *(long *)(lVar6 + 0x28);
  pPVar7 = operator_new(0x180);
  PortalView::PortalView(pPVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pPVar7);
  puVar2 = *(undefined **)(this + 0x80);
  pcVar3 = *(code **)(this + 0x88);
  *(undefined **)(this + 0x80) = local_70;
  *(code **)(this + 0x88) = local_68;
  local_70 = puVar2;
  local_68 = pcVar3;
  if ((pcVar3 != (code *)0x0) &&
     (lVar10 = *(long *)(pcVar3 + 8), *(long *)(pcVar3 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)pcVar3 + 0x10))(pcVar3);
    lVar10 = *(long *)(pcVar3 + 0x10);
    *(long *)(pcVar3 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar3 + 0x18))(pcVar3);
    }
  }
  pPVar7 = *(PortalView **)(this + 0x80);
  if (*(int *)(pPVar7 + 0x70) != 0x12) {
    plVar11 = *(long **)(pPVar7 + 0x58);
    *(undefined4 *)(pPVar7 + 0x70) = 0x12;
    if ((plVar11 != (long *)0x0) && (0.001 < *(float *)((long)plVar11 + 0x8c))) {
      (**(code **)(*plVar11 + 0x58))(plVar11);
      pPVar7 = *(PortalView **)(this + 0x80);
    }
  }
  lVar10 = *(long *)(this + 0x70);
  local_70 = *(undefined **)(lVar10 + 0x80);
  local_68 = *(code **)(lVar10 + 0x88);
  if (local_68 != (code *)0x0) {
    *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
  }
  PortalView::InitWithGameState(pPVar7,(shared_ptr *)&local_70,*(bool *)(lVar10 + 0xc0));
  pcVar3 = local_68;
  if ((local_68 != (code *)0x0) &&
     (lVar10 = *(long *)(local_68 + 8), *(long *)(local_68 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 004708c0 with catch @ 00470874
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    lVar10 = *(long *)(pcVar3 + 0x10);
    *(long *)(pcVar3 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 00470898 to 005708ab has its CatchHandler @ 004709b0
      (**(code **)(*(long *)pcVar3 + 0x18))(pcVar3);
    }
  }
  lVar10 = *(long *)(this + 0x80);
                    // try { // try from 004708b0 to 005708bf has its CatchHandler @ 00470940
  *(PortalViewController **)(*(long *)(lVar10 + 0x110) + 0xf0) = this + 0x48;
                    // try { // try from 004708c0 to 005709b3 has its CatchHandler @ 00470874
  pGVar13 = *(GUIControl **)(lVar10 + 0x120);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar8 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar8 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_70,0x40);
  if (((local_70 != (undefined1 *)0x0) && (((ulong)local_70 & 1) == 0)) &&
     (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 004708b0 with catch @ 00470940
    (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
  }
  pGVar13 = *(GUIControl **)(*(long *)(this + 0x80) + 0x130);
  local_70 = (undefined *)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar8 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar8 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_70,0x40);
                    // catch() { ... } // from try @ 00470898 with catch @ 004709b0
  if (((local_70 != (undefined1 *)0x0) && (((ulong)local_70 & 1) == 0)) &&
     (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
  }
  pGVar13 = *(GUIControl **)(*(long *)(this + 0x80) + 0x140);
  local_70 = (undefined *)0x0;
                    // try { // try from 004709f0 to 00570a77 has its CatchHandler @ 004709f0
                    // catch() { ... } // from try @ 004709f0 with catch @ 004709f0
                    // catch() { ... } // from try @ 00470a7c with catch @ 004709f0
                    // catch() { ... } // from try @ 00470b30 with catch @ 004709f0
                    // catch() { ... } // from try @ 00470bc8 with catch @ 004709f0
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar8 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar8 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined1 *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_70,0x40);
  if (local_70 != (undefined1 *)0x0) {
    if ((((ulong)local_70 & 1) == 0) &&
       (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
    }
    local_70 = (undefined1 *)0x0;
  }
  pPVar7 = *(PortalView **)(this + 0x80);
  if (*(char *)(*(long *)(pPVar7 + 0x110) + 0x3f8) != '\0') {
                    // try { // try from 00470a78 to 00570a7b has its CatchHandler @ 00470b80
                    // try { // try from 00470a7c to 00570b07 has its CatchHandler @ 004709f0
    MapNode::Title();
    PortalView::SetDescription(pPVar7,(string *)&local_70);
    if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 00470bc0 to 00570bc7 has its CatchHandler @ 00470bd0
      piVar12 = (int *)(local_70 + -8);
      do {
                    // try { // try from 00470bc8 to 00570bd3 has its CatchHandler @ 004709f0
        iVar1 = *piVar12;
                    // catch() { ... } // from try @ 00470bc0 with catch @ 00470bd0
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar5) {
          *piVar12 = iVar1 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
                    // try { // try from 00470bd4 to 00570ca3 has its CatchHandler @ 00470bd4
                    // catch() { ... } // from try @ 00470bd4 with catch @ 00470bd4
                    // catch() { ... } // from try @ 00470ca8 with catch @ 00470bd4
                    // catch() { ... } // from try @ 00470d00 with catch @ 00470bd4
                    // catch() { ... } // from try @ 00470e44 with catch @ 00470bd4
      } while (cVar4 != '\0');
      if (iVar1 < 1) {
        operator_delete(local_70 + -0x18);
      }
    }
    pPVar7 = *(PortalView **)(this + 0x80);
  }
  PortalView::SetHelpButtonVisible(pPVar7,true);
  lVar10 = *(long *)(this + 0x80);
  *(PortalViewController **)(*(long *)(lVar10 + 0x170) + 0xf0) = this + 0x50;
  plVar11 = *(long **)(this + 0x88);
  if (plVar11 != (long *)0x0) {
    plVar11[1] = plVar11[1] + 2;
  }
  plVar14 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar10;
  *(long **)(this + 0x20) = plVar11;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
                    // try { // try from 00470b08 to 00570b0f has its CatchHandler @ 00470ba4
                    // try { // try from 00470b14 to 00570b2f has its CatchHandler @ 00470b94
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 00470b30 to 00570bbf has its CatchHandler @ 004709f0
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  puVar9 = *(undefined8 **)(this + 0x40);
  if (puVar9 != (undefined8 *)0x0) {
    (**(code **)*puVar9)(puVar9,this);
  }
  if ((plVar11 != (long *)0x0) && (lVar10 = plVar11[1], plVar11[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar10 = plVar11[2];
    plVar11[2] = lVar10 + -1;
                    // catch() { ... } // from try @ 00470a78 with catch @ 00470b80
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
                    // catch() { ... } // from try @ 00470b14 with catch @ 00470b94
  if (*(long *)(lVar6 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 00470b08 with catch @ 00470ba4
  return;
}



// WARNING: Removing unreachable block (ram,0x00470fd0)


// Caver::PortalViewController::MapViewDidSelectionDidChange(Caver::MapView*)
// source: libswordigo_v1.4.12.so.c:331251-331381 (impl)
// address: 0x00286c75
void __thiscall
Caver::PortalViewController::MapViewDidSelectionDidChange
          (PortalViewController *this,MapView *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  bool bVar8;
  PortalView *pPVar9;
  long lVar10;
  int *piVar11;
  MapViewNode *pMVar12;
  long lVar13;
  long local_68 [2];
  long local_58;
  
  lVar7 = tpidr_el0;
  local_58 = *(long *)(lVar7 + 0x28);
  if (param_1[0x3f8] == (MapView)0x0) {
    bVar8 = true;
    goto LAB_004712bc;
  }
  pMVar12 = *(MapViewNode **)
             (*(long *)(*(long *)(*(long *)(this + 0x80) + 0x110) + 0x118) +
             *(long *)(*(long *)(*(long *)(this + 0x80) + 0x110) + 0x400) * 0x10);
  lVar10 = *(long *)(*(long *)(this + 0x70) + 0x80);
  plVar3 = *(long **)(*(long *)(this + 0x70) + 0x88);
  lVar13 = *(long *)pMVar12;
  if (plVar3 != (long *)0x0) {
    plVar3[1] = plVar3[1] + 1;
  }
  lVar2 = *(long *)(lVar10 + 0x170);
  plVar4 = *(long **)(lVar10 + 0x178);
  if (plVar4 != (long *)0x0) {
    plVar4[1] = plVar4[1] + 1;
  }
  if (lVar13 == lVar2) {
    bVar8 = false;
  }
  else {
    bVar8 = pMVar12[0x29] != (MapViewNode)0x0;
  }
                    // try { // try from 004711c8 to 005711cf has its CatchHandler @ 00471270
  if ((plVar4 != (long *)0x0) && (lVar10 = plVar4[1], plVar4[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar10 = plVar4[2];
                    // try { // try from 004711f0 to 005711f3 has its CatchHandler @ 0047126c
    plVar4[2] = lVar10 + -1;
                    // try { // try from 004711f4 to 00571293 has its CatchHandler @ 00470f8c
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar3 == (long *)0x0) || (lVar10 = plVar3[1], plVar3[1] = lVar10 + -1, lVar10 + -1 != 0)) {
LAB_0047123c:
    pPVar9 = *(PortalView **)(this + 0x80);
    if (bVar8) goto LAB_00471244;
LAB_0047126c:
                    // catch() { ... } // from try @ 004711f0 with catch @ 0047126c
                    // catch() { ... } // from try @ 004711c8 with catch @ 00471270
    PortalView::SetGotoButtonVisible(pPVar9,false);
    bVar8 = true;
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar10 = plVar3[2];
    plVar3[2] = lVar10 + -1;
    if (lVar10 + -1 != 0) goto LAB_0047123c;
    (**(code **)(*plVar3 + 0x18))(plVar3);
    pPVar9 = *(PortalView **)(this + 0x80);
    if (!bVar8) goto LAB_0047126c;
LAB_00471244:
    PortalView::SetGotoButtonVisible(pPVar9,true);
    bVar8 = false;
  }
  pPVar9 = *(PortalView **)(this + 0x80);
  MapNode::Title();
  PortalView::SetDescription(pPVar9,(string *)local_68);
                    // try { // try from 00471294 to 0057129b has its CatchHandler @ 0047136c
                    // try { // try from 0047129c to 0057135f has its CatchHandler @ 00470f8c
                    // catch() { ... } // from try @ 00471068 with catch @ 004712a0
  if ((undefined8 *)(local_68[0] + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_68[0] + -8);
    do {
      iVar1 = *piVar11;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar6) {
        *piVar11 = iVar1 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68[0] + -0x18));
    }
  }
                    // catch() { ... } // from try @ 00471090 with catch @ 004712b8
  PortalView::ScrollNodeToVisible(*(PortalView **)(this + 0x80),pMVar12,true);
LAB_004712bc:
  PortalView::SetHelpButtonVisible(*(PortalView **)(this + 0x80),bVar8);
                    // catch() { ... } // from try @ 00471028 with catch @ 004712c8
  if (*(long *)(lVar7 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 00471014 with catch @ 00471338
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to Caver::PortalViewController::MapViewDidSelectionDidChange(Caver::MapView*)

void __thiscall
Caver::PortalViewController::MapViewDidSelectionDidChange
          (PortalViewController *this,MapView *param_1)

{
  MapViewDidSelectionDidChange(this + -0x48,param_1);
  return;
}



// Caver::PortalViewController::MapViewDidTapSelectedNode(Caver::MapView*)



// Caver::PortalViewController::MapViewDidTapSelectedNode(Caver::MapView*)
// source: libswordigo_v1.4.12.so.c:331382-331386 (impl)
// address: 0x00286d77
void Caver::PortalViewController::MapViewDidTapSelectedNode(MapView *param_1)

{
  return;
}


// Caver::PortalViewController::MapViewDidTapEmptySpace(Caver::MapView*)
// source: libswordigo_v1.4.12.so.c:331403-331423 (impl)
// address: 0x00286d7b
void Caver::PortalViewController::MapViewDidTapEmptySpace(MapView *param_1)

{
                    // try { // try from 0047140c to 0057141f has its CatchHandler @ 00471654
  return;
}



// non-virtual thunk to Caver::PortalViewController::MapViewDidTapEmptySpace(Caver::MapView*)

void __thiscall
Caver::PortalViewController::MapViewDidTapEmptySpace(PortalViewController *this,MapView *param_1)

{
  return;
}



// WARNING: Removing unreachable block (ram,0x004715f8)


// Caver::PortalViewController::GuideToggleViewEnableStateChanged(Caver::GuideToggleView*)
// source: libswordigo_v1.4.12.so.c:331426-331531 (impl)
// address: 0x00286d81
void __thiscall
Caver::PortalViewController::GuideToggleViewEnableStateChanged
          (PortalViewController *this,GuideToggleView *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  StoreController *this_00;
  ulong uVar5;
  long *plVar6;
  GUISwitch *this_01;
  long lVar7;
  StoreViewController *this_02;
  code *pcVar8;
  int *piVar9;
  long local_60;
  long *local_58;
  long local_50;
  long *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
                    // try { // try from 00471420 to 00571437 has its CatchHandler @ 00471614
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (*(char *)(*(long *)(param_1 + 0x108) + 0x148) != '\0') {
    this_00 = (StoreController *)StoreController::SharedController();
    uVar5 = StoreController::IsGuideUnlockedCheck(this_00);
    if ((uVar5 & 1) == 0) {
      this_01 = *(GUISwitch **)(param_1 + 0x108);
      this_01[0x148] = (GUISwitch)0x0;
      GUISwitch::UpdateFrameTexture(this_01);
      lVar7 = StoreController::SharedController();
      FUN_00666bb8(&local_50,"Portal",auStack_40);
      FUN_0066a6a8(lVar7 + 8,&local_50);
      if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_50 + -8);
        do {
          iVar1 = *piVar9;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar3) {
            *piVar9 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          operator_delete((undefined8 *)(local_50 + -0x18));
                    // catch() { ... } // from try @ 00471420 with catch @ 00471614
        }
      }
      this_02 = operator_new(0xd8);
      StoreViewController::StoreViewController(this_02);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_02);
      *(PortalViewController **)(local_50 + 0x50) = this + 0x60;
      pcVar8 = *(code **)(*(long *)this + 0x50);
      local_60 = local_50;
      local_58 = local_48;
      if (local_48 != (long *)0x0) {
        local_48[1] = local_48[1] + 1;
      }
      (*pcVar8)(this,&local_60);
      plVar6 = local_58;
      if ((local_58 != (long *)0x0) &&
         (lVar7 = local_58[1], local_58[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*local_58 + 0x10))(local_58);
        lVar7 = plVar6[2];
        plVar6[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      if ((local_48 != (long *)0x0) &&
         (lVar7 = local_48[1], local_48[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*local_48 + 0x10))(local_48);
        lVar7 = local_48[2];
        local_48[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*local_48 + 0x18))(local_48);
        }
      }
      goto LAB_00471480;
    }
  }
  plVar6 = *(long **)(this + 0x68);
                    // try { // try from 00471458 to 0057145b has its CatchHandler @ 00471654
  if (plVar6 != (long *)0x0) {
                    // try { // try from 0047145c to 00571637 has its CatchHandler @ 00471378
    (**(code **)(*plVar6 + 8))(plVar6,this,*(undefined1 *)(*(long *)(param_1 + 0x108) + 0x148));
  }
  MapView::UpdateTargetPath(*(MapView **)(*(long *)(this + 0x80) + 0x110));
LAB_00471480:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to
// Caver::PortalViewController::GuideToggleViewEnableStateChanged(Caver::GuideToggleView*)



// Caver::PortalViewController::GuideToggleViewEnableStateChanged(Caver::GuideToggleView*)
// source: libswordigo_v1.4.12.so.c:331532-331539 (impl)
// address: 0x00286d81
void __thiscall
Caver::PortalViewController::GuideToggleViewEnableStateChanged
          (PortalViewController *this,GuideToggleView *param_1)

{
  GuideToggleViewEnableStateChanged(this + -0x50,param_1);
  return;
}


// Caver::PortalViewController::PurchaseViewControllerDidPurchaseProduct(Caver::PurchaseViewController*)
// source: libswordigo_v1.4.12.so.c:331545-331562 (impl)
// address: 0x00286eb7
void Caver::PortalViewController::PurchaseViewControllerDidPurchaseProduct
               (PurchaseViewController *param_1)

{
  GUISwitch *this;
  
  this = *(GUISwitch **)(*(long *)(*(long *)(param_1 + 0x80) + 0x170) + 0x108);
  if (this[0x148] != (GUISwitch)0x0) {
    return;
  }
  this[0x148] = (GUISwitch)0x1;
  GUISwitch::UpdateFrameTexture(this);
                    // WARNING: Could not recover jumptable at 0x004717b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)param_1 + 0x70))(param_1,*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x170))
  ;
  return;
}


// Caver::PortalViewController::PurchaseViewControllerDidPurchaseProduct(Caver::PurchaseViewController*)
// source: libswordigo_v1.4.12.so.c:331569-331587 (impl)
// address: 0x00286eb7
void __thiscall
Caver::PortalViewController::PurchaseViewControllerDidPurchaseProduct
          (PortalViewController *this,PurchaseViewController *param_1)

{
  GUISwitch *this_00;
  
  this_00 = *(GUISwitch **)(*(long *)(*(long *)(this + 0x28) + 0x170) + 0x108);
  if (this_00[0x148] != (GUISwitch)0x0) {
    return;
  }
  this_00[0x148] = (GUISwitch)0x1;
  GUISwitch::UpdateFrameTexture(this_00);
                    // WARNING: Could not recover jumptable at 0x00471810. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)(this + -0x58) + 0x70))
            (this + -0x58,*(undefined8 *)(*(long *)(this + 0x28) + 0x170));
  return;
}


