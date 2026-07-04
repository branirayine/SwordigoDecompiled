// Caver::GUIAlertView::GUIAlertView()
// source: libswordigo_v1.4.12.so.c:510758-510886 (impl)
// address: 0x002fde9d
void __thiscall Caver::GUIAlertView::GUIAlertView(GUIAlertView *this)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  GUILabel *pGVar4;
  long lVar5;
  code *pcVar6;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
                    // try { // try from 0058efe4 to 0068f00b has its CatchHandler @ 00591514
  local_48 = *(long *)(lVar3 + 0x28);
  GUIFrameView::GUIFrameView((GUIFrameView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d5610;
  *(undefined ***)(this + 0x110) = &PTR_TextFieldDidEndEditing_007d5760;
  memset(this + 0x118,0,0x88);
  this[0x1a4] = (GUIAlertView)0x0;
  *(undefined4 *)(this + 0x1a0) = 0xffffffff;
  *(undefined4 *)(this + 0x1a8) = 0xffffffff;
                    // try { // try from 0058f02c to 0068f053 has its CatchHandler @ 00592708
  *(undefined8 *)(this + 0x1b0) = 0;
  pGVar4 = operator_new(0x150);
  GUILabel::GUILabel(pGVar4);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar4);
  uVar1 = *(undefined8 *)(this + 0x120);
  plVar2 = *(long **)(this + 0x128);
  *(undefined8 *)(this + 0x120) = local_58;
  *(long **)(this + 0x128) = local_50;
  local_58 = uVar1;
  local_50 = plVar2;
                    // try { // try from 0058f074 to 0068f077 has its CatchHandler @ 005912a8
  if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
                    // try { // try from 0058f098 to 0068f09b has its CatchHandler @ 005912a4
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar4 = *(GUILabel **)(this + 0x120);
  pGVar4[0x138] = (GUILabel)0x1;
  GUILabel::UpdateText(pGVar4);
  pGVar4 = *(GUILabel **)(this + 0x120);
  *(undefined4 *)(pGVar4 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar4);
  local_58 = *(undefined8 *)(this + 0x120);
  pcVar6 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x128);
                    // try { // try from 0058f0e4 to 0068f0f7 has its CatchHandler @ 00591ffc
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar6)(this,&local_58);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) && (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // try { // try from 0058f118 to 0068f123 has its CatchHandler @ 00591204
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 0058f138 to 0068f13f has its CatchHandler @ 00591ff8
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0058f14c to 0068f153 has its CatchHandler @ 00592968
  pGVar4 = operator_new(0x150);
  GUILabel::GUILabel(pGVar4);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar4);
  uVar1 = *(undefined8 *)(this + 0x130);
  plVar2 = *(long **)(this + 0x138);
  *(undefined8 *)(this + 0x130) = local_58;
  *(long **)(this + 0x138) = local_50;
                    // try { // try from 0058f17c to 0068f187 has its CatchHandler @ 00591fa8
  local_58 = uVar1;
  local_50 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar5 = plVar2[2];
                    // try { // try from 0058f1a8 to 0068f1cf has its CatchHandler @ 00591510
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar4 = *(GUILabel **)(this + 0x130);
  pGVar4[0x138] = (GUILabel)0x1;
                    // try { // try from 0058f1d0 to 0068f1d7 has its CatchHandler @ 00591fa4
  GUILabel::UpdateText(pGVar4);
  pGVar4 = *(GUILabel **)(this + 0x130);
                    // try { // try from 0058f1d8 to 0068f1eb has its CatchHandler @ 00591fa0
  *(undefined4 *)(pGVar4 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar4);
  local_58 = *(undefined8 *)(this + 0x130);
                    // try { // try from 0058f1ec to 0068f24f has its CatchHandler @ 005924fc
  pcVar6 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x138);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar6)(this,&local_58);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) && (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 0058f25c to 0068f263 has its CatchHandler @ 00591274
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    // try { // try from 0058f27c to 0068f283 has its CatchHandler @ 00591f9c
                    // try { // try from 0058f284 to 0068f297 has its CatchHandler @ 00591f98
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0058faac)


// Caver::GUIAlertView::AddAnimations(bool)
// source: libswordigo_v1.4.12.so.c:510889-511199 (impl)
// address: 0x002fe0b1
void __thiscall Caver::GUIAlertView::AddAnimations(GUIAlertView *this,bool param_1)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  ulong uVar5;
  long *plVar6;
  Rectangle *extraout_x1;
  Rectangle *extraout_x1_00;
  Rectangle *extraout_x1_01;
  Rectangle *extraout_x1_02;
  Rectangle *extraout_x1_03;
  Rectangle *extraout_x1_04;
  Rectangle *pRVar7;
  long lVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined **local_c0;
  undefined8 uStack_b8;
  GUIAlertView *local_b0;
  undefined8 local_a8;
  long *local_a0;
  undefined **local_98;
  undefined1 local_90 [24];
  undefined4 local_78;
  float local_74;
  GUIAnimation *local_70;
  long *local_68;
  undefined **local_60;
  undefined8 uStack_58;
  GUIAlertView *local_50;
  long local_48;
  
                    // try { // try from 0058f648 to 0068f64f has its CatchHandler @ 00591f08
                    // try { // try from 0058f650 to 0068f663 has its CatchHandler @ 00591f04
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0058f664 to 0068f677 has its CatchHandler @ 0059248c
  pGVar3 = operator_new(0xc0);
  GUIAnimation::GUIAnimation(pGVar3);
                    // try { // try from 0058f678 to 0068f687 has its CatchHandler @ 00591ed4
  local_70 = pGVar3;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_68,pGVar3);
  pGVar4 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_70,pGVar3,pGVar3);
  pGVar3 = local_70;
  if (param_1) {
    *(undefined4 *)(local_70 + 0x30) = 2;
                    // try { // try from 0058f6a8 to 0068f6ab has its CatchHandler @ 0059248c
    pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
    *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_a8;
                    // try { // try from 0058f6c0 to 0068f6c7 has its CatchHandler @ 00591ed0
    if (local_98 != (undefined **)0x0) {
                    // try { // try from 0058f6c8 to 0068f6db has its CatchHandler @ 00591ecc
      local_98[1] = local_98[1] + 1;
    }
    plVar11 = *(long **)(pGVar3 + 0x80);
    *(long **)(pGVar3 + 0x78) = local_a0;
    *(undefined ***)(pGVar3 + 0x80) = local_98;
                    // try { // try from 0058f6dc to 0068f6ef has its CatchHandler @ 00592454
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
                    // try { // try from 0058f6f0 to 0068f6ff has its CatchHandler @ 00591e9c
      pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    ppuVar10 = local_98;
                    // try { // try from 0058f720 to 0068f723 has its CatchHandler @ 00592454
    if ((local_98 != (undefined **)0x0) &&
       (puVar9 = local_98[1], local_98[1] = puVar9 + -1, puVar9 + -1 == (undefined *)0x0)) {
                    // try { // try from 0058f738 to 0068f73f has its CatchHandler @ 00592968
                    // try { // try from 0058f740 to 0068f74b has its CatchHandler @ 005928bc
      pGVar4 = (GUIPropertyValue *)(**(code **)(*local_98 + 0x10))(local_98);
      puVar9 = ppuVar10[2];
      ppuVar10[2] = puVar9 + -1;
      if (puVar9 + -1 == (undefined *)0x0) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*ppuVar10 + 0x18))(ppuVar10);
      }
    }
    pGVar3 = local_70;
    GUIPropertyValue::ValueWithFloat(pGVar4,0.0);
    *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_a8;
    if (local_98 != (undefined **)0x0) {
      local_98[1] = local_98[1] + 1;
    }
    plVar11 = *(long **)(pGVar3 + 0x98);
                    // try { // try from 0058f794 to 0068f7c3 has its CatchHandler @ 005919bc
    *(long **)(pGVar3 + 0x90) = local_a0;
    *(undefined ***)(pGVar3 + 0x98) = local_98;
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    ppuVar10 = local_98;
                    // try { // try from 0058f7e4 to 0068f80b has its CatchHandler @ 005928bc
    if ((local_98 != (undefined **)0x0) &&
       (puVar9 = local_98[1], local_98[1] = puVar9 + -1, puVar9 + -1 == (undefined *)0x0)) {
      (**(code **)(*local_98 + 0x10))(local_98);
      puVar9 = ppuVar10[2];
      ppuVar10[2] = puVar9 + -1;
      if (puVar9 + -1 == (undefined *)0x0) {
        (**(code **)(*ppuVar10 + 0x18))(ppuVar10);
      }
    }
    *(undefined4 *)(local_70 + 0x5c) = 0x3e800000;
    local_70[0xb8] = (GUIAnimation)0x0;
  }
  else {
    *(undefined4 *)(local_70 + 0x30) = 3;
                    // try { // try from 0058f854 to 0068f867 has its CatchHandler @ 00591e68
    local_78 = 0;
    local_74 = (*(float *)(*(long *)(this + 0x58) + 0x88) +
               *(float *)(*(long *)(this + 0x58) + 0x90)) - *(float *)(this + 0x78);
    Rectangle::TranslatedRectangle((Vector2 *)(this + 0x74));
    GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)&local_60,extraout_x1);
    *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_a8;
                    // try { // try from 0058f888 to 0068f893 has its CatchHandler @ 005911fc
    if (local_98 != (undefined **)0x0) {
      local_98[1] = local_98[1] + 1;
    }
    plVar11 = *(long **)(pGVar3 + 0x80);
    *(long **)(pGVar3 + 0x78) = local_a0;
    *(undefined ***)(pGVar3 + 0x80) = local_98;
    pRVar7 = extraout_x1_00;
                    // try { // try from 0058f8b0 to 0068f8b7 has its CatchHandler @ 00591e64
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      pRVar7 = extraout_x1_01;
      if (lVar8 + -1 == 0) {
                    // try { // try from 0058f8e0 to 0068f8eb has its CatchHandler @ 00591e14
        (**(code **)(*plVar11 + 0x18))(plVar11);
        pRVar7 = extraout_x1_02;
      }
    }
    ppuVar10 = local_98;
    if ((local_98 != (undefined **)0x0) &&
       (puVar9 = local_98[1], local_98[1] = puVar9 + -1, puVar9 + -1 == (undefined *)0x0)) {
                    // try { // try from 0058f90c to 0068f933 has its CatchHandler @ 00591468
      (**(code **)(*local_98 + 0x10))(local_98);
      puVar9 = ppuVar10[2];
      ppuVar10[2] = puVar9 + -1;
      pRVar7 = extraout_x1_03;
      if (puVar9 + -1 == (undefined *)0x0) {
        (**(code **)(*ppuVar10 + 0x18))(ppuVar10);
        pRVar7 = extraout_x1_04;
      }
    }
    pGVar3 = local_70;
                    // try { // try from 0058f934 to 0068f947 has its CatchHandler @ 00591e10
    GUIPropertyValue::ValueWithRectangle((GUIPropertyValue *)(this + 0x74),pRVar7);
    *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_a8;
    if (local_98 != (undefined **)0x0) {
                    // try { // try from 0058f954 to 0068f967 has its CatchHandler @ 00592648
      local_98[1] = local_98[1] + 1;
    }
    plVar11 = *(long **)(pGVar3 + 0x98);
    *(long **)(pGVar3 + 0x90) = local_a0;
    *(undefined ***)(pGVar3 + 0x98) = local_98;
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
                    // try { // try from 0058f9a4 to 0068f9cb has its CatchHandler @ 00591418
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    ppuVar10 = local_98;
    if ((local_98 != (undefined **)0x0) &&
       (puVar9 = local_98[1], local_98[1] = puVar9 + -1, puVar9 + -1 == (undefined *)0x0)) {
      (**(code **)(*local_98 + 0x10))(local_98);
      puVar9 = ppuVar10[2];
      ppuVar10[2] = puVar9 + -1;
      if (puVar9 + -1 == (undefined *)0x0) {
                    // try { // try from 0058f9ec to 0068fa13 has its CatchHandler @ 00592648
        (**(code **)(*ppuVar10 + 0x18))(ppuVar10);
      }
    }
    pGVar3 = local_70;
    *(undefined4 *)(local_70 + 0x5c) = 0x3e800000;
    plVar11 = *(long **)(this + 0x10);
    if ((plVar11 == (long *)0x0) || (plVar11[1] == 0)) {
      local_60 = &PTR__exception_007cc4e8;
      boost::throw_exception<>((bad_weak_ptr *)&local_60);
      goto LAB_0058fcb4;
    }
    uVar12 = *(undefined8 *)(this + 8);
                    // try { // try from 0058fa28 to 0068fa33 has its CatchHandler @ 005928b8
    plVar11[1] = plVar11[1] + 2;
    uStack_58 = 0;
    local_60 = (undefined **)PresentAnimationDidFinish;
    local_50 = this;
    uVar5 = boost::detail::function::has_empty_target(&local_60);
    if ((uVar5 & 1) == 0) {
      local_b0 = local_50;
      uStack_b8 = uStack_58;
      local_c0 = local_60;
      ppuVar10 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      ppuVar10 = (undefined **)0x0;
    }
    plVar11[2] = plVar11[2] + 1;
    local_a8 = uVar12;
    local_a0 = plVar11;
    if (ppuVar10 == (undefined **)0x0) {
      local_98 = (undefined **)0x0;
    }
    else {
                    // try { // try from 0058fa7c to 0068faab has its CatchHandler @ 0059196c
      local_98 = ppuVar10;
      (*(code *)*ppuVar10)(&local_c0,local_90,0);
    }
    plVar2 = local_a0;
    plVar6 = *(long **)(pGVar3 + 8);
    *(undefined8 *)pGVar3 = local_a8;
                    // try { // try from 0058facc to 0068faf3 has its CatchHandler @ 005928b8
    if (local_a0 != plVar6) {
      if (local_a0 != (long *)0x0) {
        local_a0[2] = local_a0[2] + 1;
      }
      if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[2], plVar6[2] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*plVar6 + 0x18))();
      }
      *(long **)(pGVar3 + 8) = plVar2;
    }
    boost::function<>::operator=((function<> *)(pGVar3 + 0x10),(function *)&local_98);
    if (local_98 != (undefined **)0x0) {
      if ((((ulong)local_98 & 1) == 0) &&
         (*(code **)((ulong)local_98 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_98 & 0xfffffffffffffffe))(local_90,local_90,2);
      }
      local_98 = (undefined **)0x0;
    }
                    // try { // try from 0058fb58 to 0068fb87 has its CatchHandler @ 00592968
    if ((local_a0 != (long *)0x0) &&
       (lVar8 = local_a0[2], local_a0[2] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*local_a0 + 0x18))();
    }
    if ((ppuVar10 != (undefined **)0x0) && ((code *)*ppuVar10 != (code *)0x0)) {
      (*(code *)*ppuVar10)(&local_c0,&local_c0,2);
    }
    lVar8 = plVar11[1];
                    // try { // try from 0058fba0 to 0068fba7 has its CatchHandler @ 00591e0c
    plVar11[1] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
                    // try { // try from 0058fbd0 to 0068fbdb has its CatchHandler @ 00591dbc
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    lVar8 = plVar11[1];
    plVar11[1] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
                    // try { // try from 0058fbfc to 0068fc23 has its CatchHandler @ 00591414
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
  }
  GUIView::RemoveAllAnimations((GUIView *)this);
  GUIView::AddAnimation((GUIView *)this,(shared_ptr *)&local_70);
                    // try { // try from 0058fc38 to 0068fc3f has its CatchHandler @ 00592450
                    // try { // try from 0058fc40 to 0068fc53 has its CatchHandler @ 00591db8
  if ((local_68 != (long *)0x0) && (lVar8 = local_68[1], local_68[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
                    // try { // try from 0058fc54 to 0068fc67 has its CatchHandler @ 00591d60
    lVar8 = local_68[2];
    local_68[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*local_68 + 0x18))(local_68);
    }
  }
                    // try { // try from 0058fc78 to 0068fc7f has its CatchHandler @ 00592440
                    // try { // try from 0058fc80 to 0068fc93 has its CatchHandler @ 00591d5c
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // try { // try from 0058fc94 to 0068fca7 has its CatchHandler @ 00591cf8
    return;
  }
LAB_0058fcb4:
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIAlertView::PresentAnimationDidFinish(void*, Caver::GUIEvent*)



// Caver::GUIAlertView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:511219-511226 (impl)
// address: 0x002fe44f
void Caver::GUIAlertView::LayoutSubviews(void)

{
  GUIFrameView *in_x0;
  
  GUIFrameView::LayoutSubviews(in_x0);
  return;
}


// Caver::GUIAlertView::UpdateLayout()
// source: libswordigo_v1.4.12.so.c:511232-511513 (impl)
// address: 0x002fe455
void __thiscall Caver::GUIAlertView::UpdateLayout(GUIAlertView *this)

{
  long lVar1;
  long lVar2;
  GUIView *pGVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined8 local_98;
  float local_90;
  float local_8c;
  long local_88;
  
                    // try { // try from 00590094 to 0069009b has its CatchHandler @ 005928d0
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005900c4 to 006900cf has its CatchHandler @ 00591afc
  if (0.001 < *(float *)(this + 0x8c)) {
    lVar9 = *(long *)(this + 0x120);
    uVar8 = *(long *)(this + 0x148) - (long)*(long **)(this + 0x140);
                    // try { // try from 005900f0 to 00690117 has its CatchHandler @ 0059136c
    uVar7 = *(long *)(this + 400) - (long)*(long **)(this + 0x188);
    iVar5 = (int)(uVar8 >> 4);
    fVar13 = 8.0;
    if (iVar5 < 1) {
      fVar13 = 16.0;
    }
    iVar4 = (int)(uVar7 >> 4);
    fVar12 = 12.0;
    if (iVar4 < 1) {
      fVar12 = fVar13;
    }
    if (*(long *)(*(long *)(lVar9 + 0x100) + -0x18) == 0) {
      local_8c = -0.0;
      fVar13 = 0.0;
    }
    else {
      fVar13 = *(float *)(lVar9 + 0x7c);
                    // try { // try from 00590120 to 0069012f has its CatchHandler @ 005925e4
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      local_8c = fVar12 + *(float *)(lVar9 + 0x80);
    }
    lVar9 = *(long *)(this + 0x130);
    local_8c = local_8c - fVar12;
    local_90 = fVar13;
    if (*(long *)(*(long *)(lVar9 + 0x100) + -0x18) != 0) {
      local_90 = *(float *)(lVar9 + 0x7c);
      if (*(float *)(lVar9 + 0x7c) <= fVar13) {
        local_90 = fVar13;
      }
      local_8c = local_8c + fVar12 + *(float *)(lVar9 + 0x80);
    }
                    // try { // try from 00590168 to 0069018f has its CatchHandler @ 0059131c
    if (0 < (int)((ulong)(*(long *)(this + 0x160) - *(long *)(this + 0x158)) >> 4)) {
      local_8c = fVar12 + 4.0 + 36.0 + -12.0 + local_8c;
    }
    if (0 < iVar5) {
      uVar8 = uVar8 >> 4 & 0xffffffff;
      plVar6 = *(long **)(this + 0x140);
      fVar13 = local_90;
      do {
        local_90 = *(float *)(*plVar6 + 0x7c);
                    // try { // try from 005901b0 to 006901d7 has its CatchHandler @ 005925e4
        if (local_90 <= fVar13) {
          local_90 = fVar13;
        }
        uVar8 = uVar8 - 1;
        local_8c = local_8c + fVar12 + *(float *)(*plVar6 + 0x80);
        plVar6 = plVar6 + 2;
        fVar13 = local_90;
      } while (uVar8 != 0);
    }
    uVar8 = *(long *)(this + 0x178) - (long)*(long **)(this + 0x170);
    if (0 < (int)(uVar8 >> 4)) {
      lVar9 = 0;
      plVar6 = *(long **)(this + 0x170);
      fVar13 = local_90;
      do {
        lVar9 = lVar9 + 1;
        local_90 = *(float *)(*plVar6 + 0x7c);
                    // try { // try from 005901f8 to 006901fb has its CatchHandler @ 00591220
        if (local_90 <= fVar13) {
          local_90 = fVar13;
        }
        local_8c = local_8c + *(float *)(*plVar6 + 0x80) + 20.0;
        plVar6 = plVar6 + 2;
        fVar13 = local_90;
      } while (lVar9 < (long)(uVar8 * 0x10000000) >> 0x20);
    }
    if (0 < iVar4) {
      uVar7 = uVar7 >> 4 & 0xffffffff;
      plVar6 = *(long **)(this + 0x188);
      fVar13 = local_90;
      do {
                    // try { // try from 0059021c to 0069021f has its CatchHandler @ 0059121c
        local_90 = *(float *)(*plVar6 + 0x7c);
        if (local_90 <= fVar13) {
          local_90 = fVar13;
        }
        uVar7 = uVar7 - 1;
        local_8c = local_8c + fVar12 + *(float *)(*plVar6 + 0x80);
        plVar6 = plVar6 + 2;
        fVar13 = local_90;
      } while (uVar7 != 0);
    }
    fVar13 = 12.0;
    if (iVar5 < 1) {
      fVar13 = 20.0;
    }
    fVar14 = 16.0;
    if (iVar4 < 1) {
      fVar14 = fVar13;
    }
    local_8c = fVar14 + local_8c;
    local_90 = fVar14 + fVar14 + local_90;
                    // try { // try from 00590268 to 0069027b has its CatchHandler @ 00591ac8
    local_98 = 0;
    (**(code **)(*(long *)this + 0xf8))(this,&local_98);
    Rectangle::RectangleByInsetting((Rectangle *)(this + 0x84),fVar14);
    pGVar3 = *(GUIView **)(this + 0x120);
    fVar13 = fVar12 + local_98._4_4_ + local_8c;
                    // try { // try from 0059029c to 006902a7 has its CatchHandler @ 005911f0
    if (*(long *)(*(long *)(pGVar3 + 0x100) + -0x18) != 0) {
      local_9c = *(float *)(pGVar3 + 0x80);
                    // try { // try from 005902b0 to 006902b7 has its CatchHandler @ 005928d0
                    // try { // try from 005902b8 to 006902c3 has its CatchHandler @ 005928b4
      fVar13 = fVar13 - (fVar12 + local_9c);
      local_a8 = (int)(float)local_98;
      local_a0 = local_90;
      local_a4 = fVar13;
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
    }
    pGVar3 = *(GUIView **)(this + 0x130);
    if (*(long *)(*(long *)(pGVar3 + 0x100) + -0x18) != 0) {
      local_9c = *(float *)(pGVar3 + 0x80);
      fVar13 = fVar13 - (fVar12 + local_9c);
      local_a8 = (int)(float)local_98;
      local_a0 = local_90;
      local_a4 = fVar13;
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
    }
                    // try { // try from 0059030c to 0069033b has its CatchHandler @ 0059191c
    lVar9 = *(long *)(this + 0x140);
    if (0 < (int)((ulong)(*(long *)(this + 0x148) - lVar9) >> 4)) {
      lVar10 = 0;
      lVar11 = 0;
      do {
        pGVar3 = *(GUIView **)(lVar9 + lVar10);
        local_a0 = *(float *)(pGVar3 + 0x7c);
        local_9c = *(float *)(pGVar3 + 0x80);
        local_a8 = (int)(float)local_98;
        fVar13 = fVar13 - (fVar12 + local_9c);
        local_a4 = fVar13;
        GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
        lVar9 = *(long *)(this + 0x140);
        lVar11 = lVar11 + 1;
                    // try { // try from 0059035c to 00690383 has its CatchHandler @ 005928b4
        lVar10 = lVar10 + 0x10;
      } while (lVar11 < (int)((ulong)(*(long *)(this + 0x148) - lVar9) >> 4));
    }
    lVar9 = *(long *)(this + 0x170);
    if (0 < (int)((ulong)(*(long *)(this + 0x178) - lVar9) >> 4)) {
      lVar10 = 0;
                    // try { // try from 00590388 to 00690417 has its CatchHandler @ 005928d0
      lVar11 = 0;
      do {
        pGVar3 = *(GUIView **)(lVar9 + lVar10);
        local_a0 = *(float *)(pGVar3 + 0x7c);
        local_9c = *(float *)(pGVar3 + 0x80);
        fVar13 = fVar13 - (local_9c + 20.0);
        local_a8 = (int)(((float)local_98 + local_90 * 0.5) - local_a0 * 0.5);
        local_a4 = fVar13;
        GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
        Rectangle::RectangleByOutsetting((Rectangle *)(pGVar3 + 0x84),10.0);
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + 0x10;
        *(undefined8 *)(pGVar3 + 0x9c) = uStack_b0;
        *(undefined8 *)(pGVar3 + 0x94) = local_b8;
        lVar9 = *(long *)(this + 0x170);
      } while (lVar11 < (int)((ulong)(*(long *)(this + 0x178) - lVar9) >> 4));
    }
    lVar9 = *(long *)(this + 0x188);
                    // try { // try from 0059041c to 0069042f has its CatchHandler @ 00591ac4
    if (0 < (int)((ulong)(*(long *)(this + 400) - lVar9) >> 4)) {
      lVar10 = 0;
      lVar11 = 0;
      do {
                    // try { // try from 00590430 to 0069043b has its CatchHandler @ 00591a60
        pGVar3 = *(GUIView **)(lVar9 + lVar10);
        local_a0 = *(float *)(pGVar3 + 0x7c);
        local_9c = *(float *)(pGVar3 + 0x80);
                    // try { // try from 00590450 to 00690477 has its CatchHandler @ 005928cc
        fVar13 = fVar13 - (fVar12 + local_9c);
        local_a8 = (int)(((float)local_98 + local_90 * 0.5) - local_a0 * 0.5);
        local_a4 = fVar13;
        GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
        lVar9 = *(long *)(this + 0x188);
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + 0x10;
                    // try { // try from 00590480 to 0069048b has its CatchHandler @ 00591a5c
      } while (lVar11 < (int)((ulong)(*(long *)(this + 400) - lVar9) >> 4));
    }
    lVar9 = *(long *)(this + 0x158);
    uVar7 = (ulong)(*(long *)(this + 0x160) - lVar9) >> 4;
    if (0 < (int)uVar7) {
      fVar12 = *(float *)(this + 0x8c);
                    // try { // try from 005904bc to 006904c7 has its CatchHandler @ 00591a0c
      fVar13 = (fVar12 + -16.0 + 8.0) / (float)(int)uVar7 + -8.0;
      if (100.0 < fVar13) {
        fVar13 = 100.0;
      }
      lVar11 = 0;
      lVar10 = 0;
                    // try { // try from 005904e8 to 0069050f has its CatchHandler @ 00591318
      while( true ) {
                    // try { // try from 0059051c to 0069052b has its CatchHandler @ 005928d0
        pGVar3 = *(GUIView **)(lVar9 + lVar11);
                    // try { // try from 00590530 to 00690537 has its CatchHandler @ 005918b4
                    // try { // try from 00590538 to 0069054b has its CatchHandler @ 005918a0
                    // try { // try from 0059054c to 0069055f has its CatchHandler @ 00591868
        local_a4 = *(float *)(this + 0x88) + -12.0;
        local_a8 = (int)((fVar13 + 8.0) * (float)(int)lVar10 +
                        ((*(float *)(this + 0x84) + fVar12 * 0.5) -
                        (fVar13 * (float)(int)uVar7 + (float)((int)uVar7 + -1) * 8.0) * 0.5));
        local_9c = 36.0;
        local_a0 = (float)(int)fVar13;
        GUIView::SetFrame(pGVar3,(Rectangle *)&local_a8);
                    // try { // try from 00590570 to 00690577 has its CatchHandler @ 005918a4
        lVar9 = *(long *)(this + 0x140);
        lVar1 = *(long *)(this + 0x148);
                    // try { // try from 00590578 to 0069058b has its CatchHandler @ 00591864
        fVar14 = *(float *)(pGVar3 + 0x88) + -10.0;
        *(undefined4 *)(pGVar3 + 0x94) = *(undefined4 *)(pGVar3 + 0x84);
                    // try { // try from 0059058c to 0069059f has its CatchHandler @ 00591800
        fVar12 = 60.0;
        if (fVar14 + ((*(float *)(pGVar3 + 0x88) + *(float *)(pGVar3 + 0x90)) - fVar14) +
            (float)(int)((ulong)(lVar1 - lVar9) >> 4) <= 0.0) {
          fVar12 = 10.0;
        }
                    // try { // try from 005905b0 to 006905bf has its CatchHandler @ 00591918
        *(undefined4 *)(pGVar3 + 0x9c) = *(undefined4 *)(pGVar3 + 0x8c);
        *(float *)(pGVar3 + 0x98) = fVar14;
        *(float *)(pGVar3 + 0xa0) = fVar12 - fVar14;
        lVar9 = *(long *)(this + 0x158);
        lVar10 = lVar10 + 1;
        uVar7 = (ulong)(*(long *)(this + 0x160) - lVar9) >> 4;
        if ((int)uVar7 <= lVar10) break;
        fVar12 = *(float *)(this + 0x8c);
        lVar11 = lVar11 + 0x10;
      }
    }
    GUIView::SetTouchBoundsToIncludeSubviewTouchBounds((GUIView *)this);
    (**(code **)(*(long *)this + 0x58))(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
                    // try { // try from 005905fc to 00690623 has its CatchHandler @ 005911a0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x005907b4)


// Caver::GUIAlertView::SetTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:511516-511604 (impl)
void __thiscall Caver::GUIAlertView::SetTitle(GUIAlertView *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  size_t __n;
  int *piVar5;
  GUIView *this_00;
  size_t *psVar6;
  GUILabel *this_01;
  void *pvVar7;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  void *local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
                    // try { // try from 00590644 to 0069066b has its CatchHandler @ 00591918
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(long *)(*(long *)param_1 + -0x18) == 0) {
                    // try { // try from 005906e8 to 006906f3 has its CatchHandler @ 00591144
    local_60 = (void *)0x0;
    uStack_58 = 0;
    GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_60);
    this_01 = *(GUILabel **)(this + 0x120);
    FUN_00666bb8(&local_60,&DAT_0068fbeb,auStack_68);
    pvVar7 = local_60;
                    // try { // try from 0059070c to 00690713 has its CatchHandler @ 005917bc
    psVar6 = (size_t *)((long)local_60 + -0x18);
                    // try { // try from 00590724 to 0069072b has its CatchHandler @ 00592860
    if ((*psVar6 != *(size_t *)((long)*(void **)(this_01 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_60,*(void **)(this_01 + 0x100),*psVar6), iVar4 != 0)) {
      FUN_0066a6a8(this_01 + 0x100,&local_60);
      GUILabel::UpdateText(this_01);
      psVar6 = (size_t *)((long)local_60 + -0x18);
      pvVar7 = local_60;
    }
                    // try { // try from 00590754 to 0069075f has its CatchHandler @ 0059176c
    if (psVar6 != &DAT_007fd2e0) {
      piVar5 = (int *)((long)pvVar7 + -8);
      do {
        iVar4 = *piVar5;
                    // try { // try from 005907a8 to 006907bb has its CatchHandler @ 00591768
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
                    // try { // try from 005907c8 to 006907db has its CatchHandler @ 005918b8
        operator_delete(psVar6);
      }
    }
  }
  else {
    uStack_58 = 0x41200000438c0000;
    local_60 = (void *)0x0;
    GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_60);
    this_00 = *(GUIView **)(this + 0x120);
    __n = *(size_t *)((long)*(void **)param_1 + -0x18);
    if ((__n != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(*(void **)param_1,*(void **)(this_00 + 0x100),__n), iVar4 != 0)) {
      FUN_0066a6a8((GUILabel *)(this_00 + 0x100),param_1);
      GUILabel::UpdateText((GUILabel *)this_00);
      this_00 = *(GUIView **)(this + 0x120);
    }
                    // try { // try from 005906b4 to 006906c7 has its CatchHandler @ 005917c0
    GUILabel::TextSize();
    local_60 = (void *)0x0;
    uStack_58 = CONCAT44((float)((ulong)local_70 >> 0x20) + 0.0,(float)local_70 + 1.0);
    GUIView::SetFrame(this_00,(Rectangle *)&local_60);
  }
  UpdateLayout(this);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00590780 to 006907a7 has its CatchHandler @ 0059119c
  return;
}



// WARNING: Removing unreachable block (ram,0x005909dc)


// Caver::GUIAlertView::SetMessage(std::string const&)
// source: libswordigo_v1.4.12.so.c:511607-511693 (impl)
void __thiscall Caver::GUIAlertView::SetMessage(GUIAlertView *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  size_t __n;
  int *piVar5;
  GUIView *this_00;
  size_t *psVar6;
  GUILabel *this_01;
  void *pvVar7;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  void *local_60;
  undefined8 uStack_58;
  long local_48;
  
                    // try { // try from 00590860 to 00690887 has its CatchHandler @ 005918b8
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(long *)(*(long *)param_1 + -0x18) == 0) {
    local_60 = (void *)0x0;
    uStack_58 = 0;
    GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_60);
    this_01 = *(GUILabel **)(this + 0x130);
    FUN_00666bb8(&local_60,&DAT_0068fbeb,auStack_68);
    pvVar7 = local_60;
    psVar6 = (size_t *)((long)local_60 + -0x18);
                    // try { // try from 0059094c to 00690973 has its CatchHandler @ 0059241c
    if ((*psVar6 != *(size_t *)((long)*(void **)(this_01 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_60,*(void **)(this_01 + 0x100),*psVar6), iVar4 != 0)) {
      FUN_0066a6a8(this_01 + 0x100,&local_60);
      GUILabel::UpdateText(this_01);
      psVar6 = (size_t *)((long)local_60 + -0x18);
      pvVar7 = local_60;
    }
    if (psVar6 != &DAT_007fd2e0) {
      piVar5 = (int *)((long)pvVar7 + -8);
      do {
        iVar4 = *piVar5;
                    // try { // try from 005909d0 to 006909ff has its CatchHandler @ 00592860
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
        operator_delete(psVar6);
      }
    }
  }
  else {
    uStack_58 = 0x41200000438c0000;
    local_60 = (void *)0x0;
    GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_60);
                    // try { // try from 005908a0 to 006908a3 has its CatchHandler @ 00592860
    this_00 = *(GUIView **)(this + 0x130);
                    // try { // try from 005908a8 to 006908b3 has its CatchHandler @ 0059241c
    __n = *(size_t *)((long)*(void **)param_1 + -0x18);
    if ((__n != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(*(void **)param_1,*(void **)(this_00 + 0x100),__n), iVar4 != 0)) {
      FUN_0066a6a8((GUILabel *)(this_00 + 0x100),param_1);
      GUILabel::UpdateText((GUILabel *)this_00);
      this_00 = *(GUIView **)(this + 0x130);
    }
    GUILabel::TextSize();
                    // try { // try from 005908fc to 0069092b has its CatchHandler @ 005916c4
    local_60 = (void *)0x0;
    uStack_58 = CONCAT44((float)((ulong)local_70 >> 0x20) + 0.0,(float)local_70 + 1.0);
    GUIView::SetFrame(this_00,(Rectangle *)&local_60);
  }
  UpdateLayout(this);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIAlertView::AddTextField(boost::shared_ptr<Caver::GUITextField> const&)



// Caver::GUIAlertView::AddTextField(boost::shared_ptr<Caver::GUITextField> const&)
// source: libswordigo_v1.4.12.so.c:511694-511758 (impl)
// address: 0x002feb41
void __thiscall Caver::GUIAlertView::AddTextField(GUIAlertView *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = *(undefined8 *)param_1;
  pcVar4 = *(code **)(*(long *)this + 0x60);
  local_40 = *(long **)(param_1 + 8);
  if (local_40 != (long *)0x0) {
                    // try { // try from 00590abc to 00690abf has its CatchHandler @ 005918a4
    local_40[1] = local_40[1] + 1;
  }
  (*pcVar4)(this,&local_48);
  plVar3 = local_40;
                    // try { // try from 00590ae0 to 00690ae3 has its CatchHandler @ 005918b4
                    // try { // try from 00590ae4 to 00690aeb has its CatchHandler @ 005928d0
  if ((local_40 != (long *)0x0) && (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 00590b0c to 00690b0f has its CatchHandler @ 0059242c
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  puVar1 = *(undefined8 **)(this + 0x148);
  if (puVar1 == *(undefined8 **)(this + 0x150)) {
                    // try { // try from 00590b54 to 00690b57 has its CatchHandler @ 00592440
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x140),puVar1,param_1);
  }
  else {
    *puVar1 = *(undefined8 *)param_1;
                    // try { // try from 00590b30 to 00690b33 has its CatchHandler @ 0059243c
    lVar5 = *(long *)(param_1 + 8);
    puVar1[1] = lVar5;
    if (lVar5 != 0) {
      *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
    }
    *(undefined8 **)(this + 0x148) = puVar1 + 2;
  }
  *(GUIAlertView **)(*(long *)param_1 + 0x138) = this + 0x110;
  UpdateLayout(this);
                    // try { // try from 00590b78 to 00690b7b has its CatchHandler @ 00592450
                    // try { // try from 00590b7c to 0069116f has its CatchHandler @ 0058df1c
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIAlertView::AddButton(boost::shared_ptr<Caver::GUIButton> const&)



// Caver::GUIAlertView::AddButton(boost::shared_ptr<Caver::GUIButton> const&)
// source: libswordigo_v1.4.12.so.c:511759-511838 (impl)
// address: 0x002febe9
void __thiscall Caver::GUIAlertView::AddButton(GUIAlertView *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  GUIControl *pGVar6;
  undefined **local_70;
  code *local_68;
  undefined8 uStack_60;
  GUIAlertView *local_58;
  code *local_50;
  undefined8 uStack_48;
  GUIAlertView *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = *(undefined ***)param_1;
  pcVar4 = *(code **)(*(long *)this + 0x60);
  local_68 = *(code **)(param_1 + 8);
  if (local_68 != (code *)0x0) {
    *(long *)(local_68 + 8) = *(long *)(local_68 + 8) + 1;
  }
  (*pcVar4)(this,&local_70);
  pcVar4 = local_68;
  if ((local_68 != (code *)0x0) &&
     (lVar5 = *(long *)(local_68 + 8), *(long *)(local_68 + 8) = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    lVar5 = *(long *)(pcVar4 + 0x10);
    *(long *)(pcVar4 + 0x10) = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*(long *)pcVar4 + 0x18))(pcVar4);
    }
  }
  puVar1 = *(undefined8 **)(this + 0x160);
  if (puVar1 == *(undefined8 **)(this + 0x168)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x158),puVar1,param_1);
  }
  else {
    *puVar1 = *(undefined8 *)param_1;
    lVar5 = *(long *)(param_1 + 8);
    puVar1[1] = lVar5;
    if (lVar5 != 0) {
      *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
    }
    *(undefined8 **)(this + 0x160) = puVar1 + 2;
  }
  pGVar6 = *(GUIControl **)param_1;
  local_70 = (undefined **)0x0;
  uStack_48 = 0;
  local_50 = ButtonPressed;
  local_40 = this;
  uVar3 = boost::detail::function::has_empty_target(&local_50);
  if ((uVar3 & 1) == 0) {
    local_58 = local_40;
    uStack_60 = uStack_48;
    local_68 = local_50;
    local_70 = &boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_70 = (undefined **)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar6,this,&local_70,0x40);
  if (local_70 != (undefined **)0x0) {
    if ((((ulong)local_70 & 1) == 0) &&
       (*(code **)((ulong)local_70 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_70 & 0xfffffffffffffffe))(&local_68,&local_68,2);
    }
    local_70 = (undefined **)0x0;
  }
  UpdateLayout(this);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIAlertView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:511844-511890 (impl)
// address: 0x002feced
void Caver::GUIAlertView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar3 = *(long *)((long)param_1 + 0x158);
  if (0 < (int)((ulong)(*(long *)((long)param_1 + 0x160) - lVar3) >> 4)) {
    lVar6 = 0;
    uVar4 = 0;
    do {
      if ((*(GUIEvent **)(lVar3 + lVar6) == param_2) &&
         ((puVar1 = *(undefined8 **)((long)param_1 + 0x118), puVar1 == (undefined8 *)0x0 ||
          (uVar2 = (**(code **)*puVar1)(puVar1,param_1,uVar4 & 0xffffffff), (uVar2 & 1) != 0)))) {
        Dismiss(param_1);
      }
      lVar3 = *(long *)((long)param_1 + 0x158);
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x10;
    } while ((long)uVar4 < (long)(int)((ulong)(*(long *)((long)param_1 + 0x160) - lVar3) >> 4));
  }
  lVar3 = *(long *)((long)param_1 + 0x170);
  if (0 < (int)((ulong)(*(long *)((long)param_1 + 0x178) - lVar3) >> 4)) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      if (((*(GUIEvent **)(lVar3 + lVar5) == param_2) &&
          (puVar1 = *(undefined8 **)((long)param_1 + 0x118), puVar1 != (undefined8 *)0x0)) &&
         (uVar4 = (**(code **)*puVar1)
                            (puVar1,param_1,
                             (int)lVar6 +
                             (int)((ulong)(*(long *)((long)param_1 + 0x160) -
                                          *(long *)((long)param_1 + 0x158)) >> 4)), (uVar4 & 1) != 0
         )) {
        Dismiss(param_1);
      }
      lVar3 = *(long *)((long)param_1 + 0x170);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (lVar6 < (int)((ulong)(*(long *)((long)param_1 + 0x178) - lVar3) >> 4));
  }
  return;
}


// Caver::GUIAlertView::AddLink(std::string const&)
// source: libswordigo_v1.4.12.so.c:511898-512191 (impl)
int __thiscall Caver::GUIAlertView::AddLink(GUIAlertView *this,string *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  GUIButton *pGVar7;
  GUILabel *pGVar8;
  GUIFrameView *pGVar9;
  string *psVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  GUIView *pGVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  long *plVar19;
  GUIView *local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  GUIAlertView *local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [8];
  GUIFrameView *local_a0;
  code *local_98;
  undefined8 local_90;
  GUIButton *local_88;
  code *local_80;
  uint local_78 [2];
  code *local_70;
  undefined8 uStack_68;
  GUIAlertView *local_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  local_78[0] = 0xffffc8b4;
  pGVar7 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar7,0);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_88,pGVar7);
  pGVar8 = (GUILabel *)GUIButton::titleLabel(local_88);
  lVar12 = *(long *)(*(long *)(this + 0x130) + 0xf0);
  if (lVar12 != *(long *)(pGVar8 + 0xf0)) {
    lVar16 = *(long *)(*(long *)(this + 0x130) + 0xf8);
    if (lVar16 != 0) {
      *(long *)(lVar16 + 8) = *(long *)(lVar16 + 8) + 1;
    }
    plVar19 = *(long **)(pGVar8 + 0xf8);
    *(long *)(pGVar8 + 0xf0) = lVar12;
    *(long *)(pGVar8 + 0xf8) = lVar16;
    if ((plVar19 != (long *)0x0) &&
       (lVar12 = plVar19[1], plVar19[1] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      lVar12 = plVar19[2];
      plVar19[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  pGVar8 = (GUILabel *)GUIButton::titleLabel(local_88);
  uVar18 = local_78[0] >> 8 & 0xff;
  uVar17 = local_78[0] >> 0x10 & 0xff;
  if (((((local_78[0] & 0xff) != (uint)(byte)pGVar8[0x108]) || (uVar18 != (byte)pGVar8[0x109])) ||
      (uVar17 != (byte)pGVar8[0x10a])) || (local_78[0] >> 0x18 != (uint)(byte)pGVar8[0x10b])) {
    plVar19 = *(long **)(pGVar8 + 0x118);
    *(uint *)(pGVar8 + 0x108) =
         local_78[0] & 0xff | uVar18 << 8 | uVar17 << 0x10 | (local_78[0] >> 0x18) << 0x18;
    *(undefined8 *)(pGVar8 + 0x110) = 0;
    *(undefined8 *)(pGVar8 + 0x118) = 0;
    if ((plVar19 != (long *)0x0) &&
       (lVar12 = plVar19[1], plVar19[1] = lVar12 + -1, lVar12 + -1 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      lVar12 = plVar19[2];
      plVar19[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar19 + 0x18))(plVar19);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  pGVar8 = (GUILabel *)GUIButton::titleLabel(local_88);
  pGVar8[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar8 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar8 + 0x148) = 0xbf80000000000000;
  GUILabel::UpdateText(pGVar8);
  GUIButton::SetTitle(local_88,param_1);
  pGVar7 = local_88;
  FUN_00666bb8(&local_d8,"click",&local_a0);
  FUN_0066a6a8(pGVar7 + 0x1c0,&local_d8);
                    // catch() { ... } // from try @ 005906e8 with catch @ 00591144
                    // catch() { ... } // from try @ 00590a74 with catch @ 00591148
  if (local_d8 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar15 = local_d8 + -8;
    do {
      iVar3 = *(int *)pGVar15;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pGVar15,0x10);
      if (bVar5) {
        *(int *)pGVar15 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 0058f1a8 with catch @ 00591510
    } while (cVar4 != '\0');
    if (iVar3 < 1) {
      operator_delete(local_d8 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 00590818 with catch @ 0059114c
  pGVar7 = local_88;
  GUIButton::titleLabel(local_88);
  GUILabel::TextSize();
  local_d8 = *(GUIView **)(pGVar7 + 0x74);
                    // try { // try from 00591170 to 00692da3 has its CatchHandler @ 00593064
  local_d0 = (code *)CONCAT44((float)((ulong)local_90 >> 0x20) + 2.0,(float)local_90 + 0.0);
  GUIView::SetFrame((GUIView *)pGVar7,(Rectangle *)&local_d8);
  pGVar9 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar9);
                    // catch() { ... } // from try @ 00590780 with catch @ 0059119c
                    // catch() { ... } // from try @ 005905fc with catch @ 005911a0
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar9);
  pGVar9 = local_a0;
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"white",auStack_a8);
  TextureLibrary::TextureForName(psVar10,(bool)((char)&stack0xfffffffffffffff0 + -0x60));
  GUIFrameView::SetFrameTexture(pGVar9,(intrusive_ptr *)&local_d8,true);
                    // catch() { ... } // from try @ 0059029c with catch @ 005911f0
                    // catch() { ... } // from try @ 00590060 with catch @ 005911f4
                    // catch() { ... } // from try @ 0058fdf0 with catch @ 005911f8
                    // catch() { ... } // from try @ 0058f888 with catch @ 005911fc
                    // catch() { ... } // from try @ 0058f4ac with catch @ 00591200
  if ((local_d8 != (GUIView *)0x0) &&
     (iVar3 = *(int *)(local_d8 + 8), *(int *)(local_d8 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
                    // catch() { ... } // from try @ 0058f118 with catch @ 00591204
                    // catch() { ... } // from try @ 0058ee2c with catch @ 00591208
                    // catch() { ... } // from try @ 0058ea90 with catch @ 0059120c
    (**(code **)(*(long *)local_d8 + 8))();
  }
                    // catch() { ... } // from try @ 0058e8b0 with catch @ 00591210
                    // catch() { ... } // from try @ 0058e64c with catch @ 00591214
                    // catch() { ... } // from try @ 0058e44c with catch @ 00591218
                    // catch() { ... } // from try @ 0059021c with catch @ 0059121c
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar13 = local_70 + -8;
    do {
      iVar3 = *(int *)pcVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pcVar13,0x10);
      if (bVar5) {
        *(int *)pcVar13 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
                    // catch() { ... } // from try @ 0058eaf4 with catch @ 00591568
                    // catch() { ... } // from try @ 0058e994 with catch @ 0059156c
    if (iVar3 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 005901f8 with catch @ 00591220
  GUIFrameView::SetFrameColor(local_a0,(Color *)local_78);
                    // catch() { ... } // from try @ 0058f42c with catch @ 00591230
                    // catch() { ... } // from try @ 0058f408 with catch @ 00591234
  local_b8 = *(undefined8 *)(local_88 + 0x84);
  local_b0 = *(undefined4 *)(local_88 + 0x8c);
                    // catch() { ... } // from try @ 0058f308 with catch @ 00591244
  uStack_ac = 0x3f000000;
  GUIView::SetFrame((GUIView *)local_a0,(Rectangle *)&local_b8);
  pcVar13 = *(code **)(*(long *)local_88 + 0x60);
  local_d8 = (GUIView *)local_a0;
  local_d0 = local_98;
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
                    // catch() { ... } // from try @ 0058f25c with catch @ 00591274
  (*pcVar13)(local_88,&local_d8);
  pcVar13 = local_d0;
  if ((local_d0 != (code *)0x0) &&
     (lVar12 = *(long *)(local_d0 + 8), *(long *)(local_d0 + 8) = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 0x10))(local_d0);
                    // catch() { ... } // from try @ 0058f098 with catch @ 005912a4
    lVar12 = *(long *)(pcVar13 + 0x10);
                    // catch() { ... } // from try @ 0058f074 with catch @ 005912a8
    *(long *)(pcVar13 + 0x10) = lVar12 + -1;
    if (lVar12 + -1 == 0) {
                    // catch() { ... } // from try @ 0058ef74 with catch @ 005912b8
      (**(code **)(*(long *)pcVar13 + 0x18))(pcVar13);
    }
  }
  pcVar13 = *(code **)(*(long *)this + 0x60);
  local_d8 = (GUIView *)local_88;
  local_d0 = local_80;
  if (local_80 != (code *)0x0) {
    *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + 1;
  }
                    // catch() { ... } // from try @ 0058eec8 with catch @ 005912e8
  (*pcVar13)(this,&local_d8);
  pcVar13 = local_d0;
  if ((local_d0 != (code *)0x0) &&
     (lVar12 = *(long *)(local_d0 + 8), *(long *)(local_d0 + 8) = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 0x10))(local_d0);
                    // catch() { ... } // from try @ 005904e8 with catch @ 00591318
    lVar12 = *(long *)(pcVar13 + 0x10);
                    // catch() { ... } // from try @ 00590168 with catch @ 0059131c
    *(long *)(pcVar13 + 0x10) = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*(long *)pcVar13 + 0x18))(pcVar13);
    }
  }
  lVar12 = *(long *)(this + 0x170);
  puVar1 = *(undefined8 **)(this + 0x178);
  lVar16 = *(long *)(this + 0x158);
  lVar2 = *(long *)(this + 0x160);
  if (*(undefined8 **)(this + 0x180) == puVar1) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x170),puVar1,&local_88);
  }
  else {
    *puVar1 = local_88;
    puVar1[1] = local_80;
    if (local_80 != (code *)0x0) {
      *(long *)(local_80 + 8) = *(long *)(local_80 + 8) + 1;
    }
                    // catch() { ... } // from try @ 005900f0 with catch @ 0059136c
                    // catch() { ... } // from try @ 0058ff74 with catch @ 00591370
    *(undefined8 **)(this + 0x178) = puVar1 + 2;
  }
  local_d8 = (GUIView *)0x0;
  uStack_68 = 0;
  local_70 = ButtonPressed;
  local_60 = this;
  uVar11 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar11 & 1) == 0) {
                    // catch() { ... } // from try @ 0058fe80 with catch @ 005913c0
                    // catch() { ... } // from try @ 0058fd04 with catch @ 005913c4
    local_c0 = local_60;
    uStack_c8 = uStack_68;
    local_d0 = local_70;
    local_d8 = (GUIView *)&boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_d8 = (GUIView *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent((GUIControl *)local_88,this,&local_d8,0x40);
  if (local_d8 != (GUIView *)0x0) {
    if ((((ulong)local_d8 & 1) == 0) &&
       (*(code **)((ulong)local_d8 & 0xfffffffffffffffe) != (code *)0x0)) {
                    // catch() { ... } // from try @ 0058fbfc with catch @ 00591414
      (**(code **)((ulong)local_d8 & 0xfffffffffffffffe))(&local_d0,&local_d0,2);
    }
                    // catch() { ... } // from try @ 0058f9a4 with catch @ 00591418
    local_d8 = (GUIView *)0x0;
  }
  UpdateLayout(this);
  if ((local_98 != (code *)0x0) &&
     (lVar14 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar14 = *(long *)(local_98 + 0x10);
    *(long *)(local_98 + 0x10) = lVar14 + -1;
    if (lVar14 + -1 == 0) {
                    // catch() { ... } // from try @ 0058f90c with catch @ 00591468
      (**(code **)(*(long *)local_98 + 0x18))(local_98);
    }
  }
                    // catch() { ... } // from try @ 0058f5c4 with catch @ 0059146c
  if ((local_80 != (code *)0x0) &&
     (lVar14 = *(long *)(local_80 + 8), *(long *)(local_80 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_80 + 0x10))(local_80);
    lVar14 = *(long *)(local_80 + 0x10);
    *(long *)(local_80 + 0x10) = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*(long *)local_80 + 0x18))(local_80);
    }
  }
                    // catch() { ... } // from try @ 0058f53c with catch @ 005914bc
                    // catch() { ... } // from try @ 0058f378 with catch @ 005914c0
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return (int)((ulong)((long)puVar1 - lVar12) >> 4) + (int)((ulong)(lVar2 - lVar16) >> 4);
}



// Caver::GUIAlertView::AddCustomView(boost::shared_ptr<Caver::GUIView> const&)



// Caver::GUIAlertView::AddCustomView(boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:512192-512221 (impl)
// address: 0x002ff0a1
void __thiscall Caver::GUIAlertView::AddCustomView(GUIAlertView *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  (**(code **)(*(long *)this + 0x60))();
  puVar1 = *(undefined8 **)(this + 400);
                    // catch() { ... } // from try @ 00590538 with catch @ 005918a0
                    // catch() { ... } // from try @ 00590570 with catch @ 005918a4
                    // catch() { ... } // from try @ 00590abc with catch @ 005918a4
  if (puVar1 == *(undefined8 **)(this + 0x198)) {
    std::vector<>::_M_insert_aux((vector<> *)(this + 0x188),puVar1,param_1);
  }
  else {
    *puVar1 = *(undefined8 *)param_1;
    lVar2 = *(long *)(param_1 + 8);
                    // catch() { ... } // from try @ 00590530 with catch @ 005918b4
                    // catch() { ... } // from try @ 00590ae0 with catch @ 005918b4
    puVar1[1] = lVar2;
                    // catch() { ... } // from try @ 005907c8 with catch @ 005918b8
                    // catch() { ... } // from try @ 00590860 with catch @ 005918b8
    if (lVar2 != 0) {
      *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
    }
    *(undefined8 **)(this + 400) = puVar1 + 2;
  }
  UpdateLayout(this);
  return;
}


// Caver::GUIAlertView::PresentFromView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:512227-512295 (impl)
// address: 0x002ff0e9
void __thiscall Caver::GUIAlertView::PresentFromView(GUIAlertView *this,GUIView *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined **local_50;
  long *plStack_48;
  undefined **local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005905b0 with catch @ 00591918
                    // catch() { ... } // from try @ 00590644 with catch @ 00591918
                    // catch() { ... } // from try @ 0059030c with catch @ 0059191c
  plStack_48 = (long *)0x4120000041200000;
  local_50 = (undefined **)0x0;
  (**(code **)(*(long *)this + 0xf8))(this,&local_50);
  UpdateLayout(this);
  (**(code **)(*(long *)param_1 + 0xf0))(param_1);
                    // catch() { ... } // from try @ 0058fa7c with catch @ 0059196c
                    // catch() { ... } // from try @ 0058f794 with catch @ 005919bc
  Vector2::Rounded();
  plStack_48 = *(long **)(this + 0x7c);
  local_50 = local_40;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_50);
  plVar3 = *(long **)(this + 0x10);
  if ((plVar3 == (long *)0x0) || (plVar3[1] == 0)) {
                    // catch() { ... } // from try @ 00590268 with catch @ 00591ac8
    local_40 = &PTR__exception_007cc4e8;
    boost::throw_exception<>((bad_weak_ptr *)&local_40);
  }
  else {
    local_50 = *(undefined ***)(this + 8);
    lVar2 = plVar3[1] + 1;
    plVar3[1] = lVar2;
    plStack_48 = plVar3;
                    // catch() { ... } // from try @ 005904bc with catch @ 00591a0c
    if (lVar2 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    GUIView::PresentModalView(param_1,(shared_ptr *)&local_50,false);
    plVar3 = plStack_48;
                    // catch() { ... } // from try @ 00590480 with catch @ 00591a5c
                    // catch() { ... } // from try @ 00590430 with catch @ 00591a60
    if ((plStack_48 != (long *)0x0) &&
       (lVar2 = plStack_48[1], plStack_48[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plStack_48 + 0x10))(plStack_48);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    AddAnimations(this,false);
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0059041c with catch @ 00591ac4
      return;
    }
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIAlertView::Update(float)
// source: libswordigo_v1.4.12.so.c:512301-512309 (impl)
// address: 0x002ff211
void Caver::GUIAlertView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
                    // catch() { ... } // from try @ 0059002c with catch @ 00591b50
}


// Caver::GUIAlertView::Dismiss()
// source: libswordigo_v1.4.12.so.c:512330-512366 (impl)
// address: 0x002ff219
void __thiscall Caver::GUIAlertView::Dismiss(GUIAlertView *this)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = *(long *)(this + 0x140);
  if (0 < (int)((ulong)(*(long *)(this + 0x148) - lVar3) >> 4)) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      uVar1 = GUIView::IsFirstResponder(*(GUIView **)(lVar3 + lVar4));
                    // catch() { ... } // from try @ 0058ff04 with catch @ 00591b90
      if ((uVar1 & 1) != 0) {
        (**(code **)(**(long **)(*(long *)(this + 0x140) + lVar4) + 0xd0))();
      }
      lVar3 = *(long *)(this + 0x140);
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar5 < (int)((ulong)(*(long *)(this + 0x148) - lVar3) >> 4));
  }
  AddAnimations(this,true);
  GUIView::DismissModalView((GUIView *)this,(GUIView *)0x0);
  plVar2 = *(long **)(this + 0x118);
  if (plVar2 != (long *)0x0) {
                    // catch() { ... } // from try @ 0058fef0 with catch @ 00591bf4
                    // catch() { ... } // from try @ 0058fec4 with catch @ 00591bf8
                    // WARNING: Could not recover jumptable at 0x00591bfc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))(plVar2,this);
    return;
  }
  return;
}


// Caver::GUIAlertView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:512413-512441 (impl)
// address: 0x002ff2cd
void __thiscall Caver::GUIAlertView::TouchBegan(GUIAlertView *this,FWTouch *param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  Vector2 aVStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0058fe24 with catch @ 00591cb0
  if (-1 < *(int *)(this + 0x1a8)) {
                    // catch() { ... } // from try @ 0058fe10 with catch @ 00591cb4
    lVar3 = *(long *)(this + 0x130);
                    // catch() { ... } // from try @ 0058fdbc with catch @ 00591cb8
    GUIView::ConvertPointFromView((Vector2 *)this,(GUIView *)(param_1 + 8));
    uVar2 = Rectangle::PointInside((Rectangle *)(lVar3 + 0x74),aVStack_40);
    if ((uVar2 & 1) != 0) {
      *(undefined8 *)(this + 0x1b0) = *(undefined8 *)param_1;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0058fc94 with catch @ 00591cf8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIAlertView::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:512447-512476 (impl)
// address: 0x002ff335
void __thiscall Caver::GUIAlertView::TouchEnded(GUIAlertView *this,FWTouch *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  Vector2 aVStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x1b0) == *(long *)param_1) {
    lVar4 = *(long *)(this + 0x130);
                    // catch() { ... } // from try @ 0058fc80 with catch @ 00591d5c
    GUIView::ConvertPointFromView((Vector2 *)this,(GUIView *)(param_1 + 8));
                    // catch() { ... } // from try @ 0058fc54 with catch @ 00591d60
    uVar2 = Rectangle::PointInside((Rectangle *)(lVar4 + 0x74),aVStack_40);
    if (((uVar2 & 1) != 0) && (puVar3 = *(undefined8 **)(this + 0x118), puVar3 != (undefined8 *)0x0)
       ) {
      (**(code **)*puVar3)(puVar3,this,*(undefined4 *)(this + 0x1a8));
    }
    *(undefined8 *)(this + 0x1b0) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIAlertView::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:512482-512491 (impl)
// address: 0x002ff3b1
void __thiscall Caver::GUIAlertView::TouchCancelled(GUIAlertView *this,FWTouch *param_1)

{
                    // catch() { ... } // from try @ 0058fc40 with catch @ 00591db8
                    // catch() { ... } // from try @ 0058fbd0 with catch @ 00591dbc
  if (*(long *)(this + 0x1b0) == *(long *)param_1) {
    *(undefined8 *)(this + 0x1b0) = 0;
  }
  return;
}


// Caver::GUIAlertView::TextFieldDidEndEditing(Caver::GUITextField*)
// source: libswordigo_v1.4.12.so.c:512497-512556 (impl)
// address: 0x002ff3c3
void __thiscall
Caver::GUIAlertView::TextFieldDidEndEditing(GUIAlertView *this,GUITextField *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  
  lVar2 = *(long *)(this + 0x140);
  uVar4 = *(long *)(this + 0x148) - lVar2;
  iVar5 = (int)(uVar4 >> 4);
  if (iVar5 < 1) {
    return;
  }
  uVar3 = (long)(uVar4 * 0x10000000) >> 0x20;
  uVar1 = uVar3;
  if ((long)uVar3 < 2) {
    uVar1 = 1;
  }
  if (uVar1 < 3) {
    uVar6 = 0;
  }
  else {
    uVar6 = uVar1 & 0x7ffffffffffffffe;
    plVar7 = (long *)(lVar2 + 0x10);
    uVar8 = uVar6;
    do {
                    // catch() { ... } // from try @ 0058fba0 with catch @ 00591e0c
                    // catch() { ... } // from try @ 0058f934 with catch @ 00591e10
      lVar9 = *plVar7;
                    // catch() { ... } // from try @ 0058f8e0 with catch @ 00591e14
      uVar8 = uVar8 - 2;
      *(undefined1 *)(plVar7[-2] + 0xe5) = 0;
      *(undefined1 *)(lVar9 + 0xe5) = 0;
      plVar7 = plVar7 + 4;
    } while (uVar8 != 0);
    if (uVar1 == uVar6) goto LAB_00591e44;
  }
  plVar7 = (long *)(lVar2 + uVar6 * 0x10);
  do {
    uVar6 = uVar6 + 1;
    *(undefined1 *)(*plVar7 + 0xe5) = 0;
    plVar7 = plVar7 + 2;
  } while ((long)uVar6 < (long)uVar3);
LAB_00591e44:
  if ((0 < iVar5) &&
     (*(GUITextField **)(lVar2 + ((long)(uVar4 * 0x10000000 + -0x100000000) >> 0x1c)) == param_1)) {
                    // catch() { ... } // from try @ 0058f854 with catch @ 00591e68
    Dismiss(this);
    return;
  }
                    // catch() { ... } // from try @ 0058f8b0 with catch @ 00591e64
  return;
}


// Caver::GUIAlertView::TextFieldShouldReturn(Caver::GUITextField*)
// source: libswordigo_v1.4.12.so.c:512624-512630 (impl)
// address: 0x002ff411
undefined8 Caver::GUIAlertView::TextFieldShouldReturn(GUITextField *param_1)

{
                    // catch() { ... } // from try @ 0058f648 with catch @ 00591f08
                    // catch() { ... } // from try @ 0058f564 with catch @ 00591f0c
  return 1;
}


// Caver::GUIAlertView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:512822-512826 (impl)
undefined8 Caver::GUIAlertView::CanBecomeFirstResponder(void)

{
  return 1;
}


