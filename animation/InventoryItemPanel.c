// Caver::InventoryItemPanel::AddToggleLabelsAnimation()
// source: libswordigo_v1.4.12.so.c:420510-420710 (impl)
// address: 0x002c1f01
void __thiscall Caver::InventoryItemPanel::AddToggleLabelsAnimation(InventoryItemPanel *this)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  GUIView *this_00;
  long *plVar10;
  undefined8 uVar11;
  undefined **local_b8;
  undefined8 uStack_b0;
  InventoryItemPanel *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  GUIAnimation *local_70;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  InventoryItemPanel *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pGVar3 = operator_new(0xc0);
  GUIAnimation::GUIAnimation(pGVar3);
  local_70 = pGVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_68,pGVar3);
  pGVar4 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_70,pGVar3,pGVar3);
  pGVar3 = local_70;
  *(undefined4 *)(local_70 + 0x30) = 2;
  pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
  *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_a0;
  if (local_90 != (undefined **)0x0) {
    local_90[1] = local_90[1] + 1;
  }
  plVar10 = *(long **)(pGVar3 + 0x80);
  *(long **)(pGVar3 + 0x78) = local_98;
  *(undefined ***)(pGVar3 + 0x80) = local_90;
  if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x10))(plVar10);
    lVar7 = plVar10[2];
    plVar10[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  ppuVar9 = local_90;
  if ((local_90 != (undefined **)0x0) &&
     (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
    pGVar4 = (GUIPropertyValue *)(**(code **)(*local_90 + 0x10))(local_90);
    puVar8 = ppuVar9[2];
    ppuVar9[2] = puVar8 + -1;
    if (puVar8 + -1 == (undefined *)0x0) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*ppuVar9 + 0x18))(ppuVar9);
    }
  }
  pGVar3 = local_70;
  GUIPropertyValue::ValueWithFloat(pGVar4,0.0);
  *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_a0;
  if (local_90 != (undefined **)0x0) {
    local_90[1] = local_90[1] + 1;
  }
  plVar10 = *(long **)(pGVar3 + 0x98);
  *(long **)(pGVar3 + 0x90) = local_98;
  *(undefined ***)(pGVar3 + 0x98) = local_90;
  if ((plVar10 != (long *)0x0) && (lVar7 = plVar10[1], plVar10[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar7 = plVar10[2];
    plVar10[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  ppuVar9 = local_90;
  if ((local_90 != (undefined **)0x0) &&
     (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
    (**(code **)(*local_90 + 0x10))(local_90);
    puVar8 = ppuVar9[2];
    ppuVar9[2] = puVar8 + -1;
    if (puVar8 + -1 == (undefined *)0x0) {
      (**(code **)(*ppuVar9 + 0x18))(ppuVar9);
    }
  }
  pGVar3 = local_70;
  local_70[0xb8] = (GUIAnimation)0x0;
  *(undefined8 *)(local_70 + 0x58) = 0x3e80000040000000;
  plVar10 = *(long **)(this + 0x10);
  if ((plVar10 == (long *)0x0) || (plVar10[1] == 0)) {
    local_60 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_60);
  }
  else {
    uVar11 = *(undefined8 *)(this + 8);
                    // try { // try from 0050bf68 to 0060bf6b has its CatchHandler @ 0050c59c
                    // try { // try from 0050bf6c to 0060c07f has its CatchHandler @ 0050bce0
    plVar10[1] = plVar10[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)ToggleLabelsFadeOutAnimationFinished;
    local_50 = this;
    uVar5 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar5 & 1) == 0) {
      local_a8 = local_50;
      uStack_b0 = uStack_58;
      local_b8 = local_60;
      ppuVar9 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar9 = (undefined **)0x0;
    }
    plVar10[2] = plVar10[2] + 1;
    local_a0 = uVar11;
    local_98 = plVar10;
    if (ppuVar9 == (undefined **)0x0) {
      local_90 = (undefined **)0x0;
    }
    else {
      local_90 = ppuVar9;
      (*(code *)*ppuVar9)(&local_b8,local_88,0);
    }
    plVar2 = local_98;
    plVar6 = *(long **)(pGVar3 + 8);
    *(undefined8 *)pGVar3 = local_a0;
    if (local_98 != plVar6) {
      if (local_98 != (long *)0x0) {
        local_98[2] = local_98[2] + 1;
      }
      if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[2], plVar6[2] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x18))();
      }
      *(long **)(pGVar3 + 8) = plVar2;
    }
    boost::function<>::operator=((function<> *)(pGVar3 + 0x10),(function *)&local_90);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // try { // try from 0050c080 to 0060c083 has its CatchHandler @ 0050c598
                    // try { // try from 0050c084 to 0060c1b3 has its CatchHandler @ 0050bce0
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar7 = local_98[2], local_98[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar9 != (undefined **)0x0) && ((code *)*ppuVar9 != (code *)0x0)) {
      (*(code *)*ppuVar9)(&local_b8,&local_b8,2);
    }
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    lVar7 = plVar10[1];
    plVar10[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = plVar10[2];
      plVar10[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    this_00 = *(GUIView **)(this + 0x140);
    GUIView::RemoveAllAnimations(this_00);
    GUIView::AddAnimation(this_00,(shared_ptr *)&local_70);
    if ((local_68 != (long *)0x0) &&
       (lVar7 = local_68[1], local_68[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar7 = local_68[2];
      local_68[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // try { // try from 0050c1b4 to 0060c1b7 has its CatchHandler @ 0050c594
                    // try { // try from 0050c1b8 to 0060c5af has its CatchHandler @ 0050bce0
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0050c850)


// Caver::InventoryItemPanel::ToggleLabelsFadeOutAnimationFinished(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:420713-420939 (impl)
// address: 0x002c21c9
void Caver::InventoryItemPanel::ToggleLabelsFadeOutAnimationFinished
               (void *param_1,GUIEvent *param_2)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  long lVar10;
  GUIView *this;
  long *plVar11;
  undefined8 uVar12;
  undefined **local_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 local_a0;
  long *local_98;
  undefined **local_90;
  undefined1 local_88 [24];
  GUIAnimation *local_70;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar10 = *(long *)((long)param_1 + 0x140);
  *(undefined1 *)(lVar10 + 0xe4) = 1;
  lVar7 = *(long *)((long)param_1 + 0x150);
  if (lVar10 == lVar7) {
    uVar12 = *(undefined8 *)((long)param_1 + 0x160);
    lVar7 = *(long *)((long)param_1 + 0x168);
    if (lVar7 != 0) {
      *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
    }
    plVar11 = *(long **)((long)param_1 + 0x148);
    *(undefined8 *)((long)param_1 + 0x140) = uVar12;
    *(long *)((long)param_1 + 0x148) = lVar7;
  }
  else {
    lVar10 = *(long *)((long)param_1 + 0x158);
    if (lVar10 != 0) {
      *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
    }
    plVar11 = *(long **)((long)param_1 + 0x148);
    *(long *)((long)param_1 + 0x140) = lVar7;
    *(long *)((long)param_1 + 0x148) = lVar10;
  }
                    // catch() { ... } // from try @ 0050c1b4 with catch @ 0050c594
                    // catch() { ... } // from try @ 0050c080 with catch @ 0050c598
  if ((plVar11 != (long *)0x0) && (lVar7 = plVar11[1], plVar11[1] = lVar7 + -1, lVar7 + -1 == 0)) {
                    // catch() { ... } // from try @ 0050bf68 with catch @ 0050c59c
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar7 = plVar11[2];
    plVar11[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  *(undefined1 *)(*(long *)((long)param_1 + 0x140) + 0xe4) = 0;
  pGVar3 = operator_new(0xc0);
  GUIAnimation::GUIAnimation(pGVar3);
  local_70 = pGVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_68,pGVar3);
  pGVar4 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_70,pGVar3,pGVar3);
  pGVar3 = local_70;
  *(undefined4 *)(local_70 + 0x30) = 2;
  pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,0.0);
  *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_a0;
  if (local_90 != (undefined **)0x0) {
    local_90[1] = local_90[1] + 1;
  }
  plVar11 = *(long **)(pGVar3 + 0x80);
  *(long **)(pGVar3 + 0x78) = local_98;
  *(undefined ***)(pGVar3 + 0x80) = local_90;
  if ((plVar11 != (long *)0x0) && (lVar7 = plVar11[1], plVar11[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x10))(plVar11);
    lVar7 = plVar11[2];
    plVar11[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  ppuVar9 = local_90;
  if ((local_90 != (undefined **)0x0) &&
     (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
    pGVar4 = (GUIPropertyValue *)(**(code **)(*local_90 + 0x10))(local_90);
    puVar8 = ppuVar9[2];
    ppuVar9[2] = puVar8 + -1;
    if (puVar8 + -1 == (undefined *)0x0) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*ppuVar9 + 0x18))(ppuVar9);
    }
  }
  pGVar3 = local_70;
  GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
  *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_a0;
  if (local_90 != (undefined **)0x0) {
    local_90[1] = local_90[1] + 1;
  }
  plVar11 = *(long **)(pGVar3 + 0x98);
  *(long **)(pGVar3 + 0x90) = local_98;
  *(undefined ***)(pGVar3 + 0x98) = local_90;
  if ((plVar11 != (long *)0x0) && (lVar7 = plVar11[1], plVar11[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar7 = plVar11[2];
    plVar11[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  ppuVar9 = local_90;
  if ((local_90 != (undefined **)0x0) &&
     (puVar8 = local_90[1], local_90[1] = puVar8 + -1, puVar8 + -1 == (undefined *)0x0)) {
    (**(code **)(*local_90 + 0x10))(local_90);
    puVar8 = ppuVar9[2];
    ppuVar9[2] = puVar8 + -1;
    if (puVar8 + -1 == (undefined *)0x0) {
      (**(code **)(*ppuVar9 + 0x18))(ppuVar9);
    }
  }
  pGVar3 = local_70;
  *(undefined4 *)(local_70 + 0x5c) = 0x3e800000;
  local_70[0xb8] = (GUIAnimation)0x0;
  plVar11 = *(long **)((long)param_1 + 0x10);
  if ((plVar11 == (long *)0x0) || (plVar11[1] == 0)) {
    local_60 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_60);
  }
  else {
    uVar12 = *(undefined8 *)((long)param_1 + 8);
    plVar11[1] = plVar11[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)ToggleLabelsFadeInAnimationFinished;
    local_50 = param_1;
    uVar5 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar5 & 1) == 0) {
      local_a8 = local_50;
      uStack_b0 = uStack_58;
      local_b8 = local_60;
      ppuVar9 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar9 = (undefined **)0x0;
    }
    plVar11[2] = plVar11[2] + 1;
    local_a0 = uVar12;
    local_98 = plVar11;
    if (ppuVar9 == (undefined **)0x0) {
      local_90 = (undefined **)0x0;
    }
    else {
      local_90 = ppuVar9;
      (*(code *)*ppuVar9)(&local_b8,local_88,0);
    }
    plVar2 = local_98;
    plVar6 = *(long **)(pGVar3 + 8);
    *(undefined8 *)pGVar3 = local_a0;
    if (local_98 != plVar6) {
      if (local_98 != (long *)0x0) {
        local_98[2] = local_98[2] + 1;
      }
      if ((plVar6 != (long *)0x0) && (lVar7 = plVar6[2], plVar6[2] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x18))();
      }
      *(long **)(pGVar3 + 8) = plVar2;
    }
    boost::function<>::operator=((function<> *)(pGVar3 + 0x10),(function *)&local_90);
    if (local_90 != (undefined **)0x0) {
      if ((((ulong)local_90 & 1) == 0) &&
         (*(code **)((ulong)local_90 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_90 & 0xfffffffffffffffe))(local_88,local_88,2);
      }
      local_90 = (undefined **)0x0;
    }
    if ((local_98 != (long *)0x0) &&
       (lVar7 = local_98[2], local_98[2] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_98 + 0x18))();
    }
    if ((ppuVar9 != (undefined **)0x0) && ((code *)*ppuVar9 != (code *)0x0)) {
      (*(code *)*ppuVar9)(&local_b8,&local_b8,2);
    }
    lVar7 = plVar11[1];
    plVar11[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar7 = plVar11[2];
      plVar11[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    lVar7 = plVar11[1];
    plVar11[1] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar7 = plVar11[2];
      plVar11[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    this = *(GUIView **)((long)param_1 + 0x140);
    GUIView::RemoveAllAnimations(this);
    GUIView::AddAnimation(this,(shared_ptr *)&local_70);
    if ((local_68 != (long *)0x0) &&
       (lVar7 = local_68[1], local_68[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_68 + 0x10))(local_68);
      lVar7 = local_68[2];
      local_68[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*local_68 + 0x18))(local_68);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::InventoryItemPanel::ToggleLabelsFadeInAnimationFinished(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:420945-420950 (impl)
// address: 0x002c24ad
void Caver::InventoryItemPanel::ToggleLabelsFadeInAnimationFinished(void *param_1,GUIEvent *param_2)

{
  AddToggleLabelsAnimation(param_1);
  return;
}


