// Caver::AttributePointsView::AttributePointsView()
// source: libswordigo_v1.4.12.so.c:410170-410856 (impl)
// address: 0x002ba305
void __thiscall Caver::AttributePointsView::AttributePointsView(AttributePointsView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  code **ppcVar5;
  GUIFrameView *pGVar6;
  string *psVar7;
  GUILabel *pGVar8;
  FontLibrary *this_00;
  ulong uVar9;
  intrusive_ptr *piVar10;
  long lVar11;
  code *pcVar12;
  GUILabel *pGVar13;
  int *piVar14;
  GUILabel *pGVar15;
  GUILabel **ppGVar16;
  ulong uVar17;
  code **ppcVar18;
  GUILabel *pGVar19;
  ulong uVar20;
  GUIControl *pGVar21;
  long *plVar22;
  code *pcVar23;
  code *pcVar24;
  undefined4 local_100;
  undefined4 uStack_fc;
  long *local_f8;
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined8 local_e0;
  long *local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  AttributePointsView *local_c0;
  GUILabel *local_b0;
  code *apcStack_a8 [2];
  AttributePointsView *local_98 [6];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf0) = 0;
  this[0xf8] = (AttributePointsView)0x0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0xffffffff;
  *(undefined ***)this = &PTR_TouchBegan_007d1070;
  memset(this + 0x108,0,0x60);
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined1 **)(this + 0x168) = &DAT_007fd2f8;
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x188));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x1d0));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x218));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x260));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x2a8));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x2f0));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x338));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x380));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x3c8));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x410));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x458));
  GUIAnimatedSprite::GUIAnimatedSprite((GUIAnimatedSprite *)(this + 0x4a0));
  *(undefined4 *)(this + 0x518) = 0;
  *(undefined8 *)(this + 0x510) = 0;
  *(undefined8 *)(this + 0x508) = 0;
  *(undefined8 *)(this + 0x500) = 0;
  *(undefined8 *)(this + 0x4f8) = 0;
  *(undefined8 *)(this + 0x4f0) = 0;
  *(undefined8 *)(this + 0x4e8) = 0;
  this[0x538] = (AttributePointsView)0x0;
  *(undefined8 *)(this + 0x520) = 0;
  *(undefined8 *)(this + 0x530) = 0;
  *(undefined8 *)(this + 0x528) = 0;
  this[0x540] = (AttributePointsView)0x0;
  pGVar6 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar6);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,pGVar6);
  pGVar8 = *(GUILabel **)(this + 0x108);
  pcVar12 = *(code **)(this + 0x110);
  *(GUILabel **)(this + 0x108) = local_b0;
  *(code **)(this + 0x110) = apcStack_a8[0];
  local_b0 = pGVar8;
  apcStack_a8[0] = pcVar12;
  if ((pcVar12 != (code *)0x0) &&
     (lVar11 = *(long *)(pcVar12 + 8), *(long *)(pcVar12 + 8) = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  pGVar6 = *(GUIFrameView **)(this + 0x108);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_d0,"ui_frame_dark",&local_e8);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_d0,0));
  GUIFrameView::SetFrameTexture(pGVar6,(intrusive_ptr *)&local_b0,false);
  if ((local_b0 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_b0 + 8), *(int *)(local_b0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_b0 + 8))();
  }
  if (local_d0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_d0 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar3) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_d0 + -0x18);
    }
  }
  local_b0 = *(GUILabel **)(this + 0x108);
  pcVar12 = *(code **)(*(long *)this + 0x60);
  apcStack_a8[0] = *(code **)(this + 0x110);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  (*pcVar12)(this,&local_b0);
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  GameInterfaceBuilder::TextGradient(0.15,1.0,0.95,1.0);
  pGVar8 = operator_new(0x150);
  GUILabel::GUILabel(pGVar8);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_b0,pGVar8);
  pGVar8 = *(GUILabel **)(this + 0x118);
  pcVar12 = *(code **)(this + 0x120);
  *(GUILabel **)(this + 0x118) = local_b0;
  *(code **)(this + 0x120) = apcStack_a8[0];
  local_b0 = pGVar8;
  apcStack_a8[0] = pcVar12;
  if ((pcVar12 != (code *)0x0) &&
     (lVar11 = *(long *)(pcVar12 + 8), *(long *)(pcVar12 + 8) = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x118);
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  if (local_b0 != *(GUILabel **)(pGVar8 + 0xf0)) {
    if (apcStack_a8[0] != (code *)0x0) {
      *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
    }
    plVar22 = *(long **)(pGVar8 + 0xf8);
    *(GUILabel **)(pGVar8 + 0xf0) = local_b0;
    *(code **)(pGVar8 + 0xf8) = apcStack_a8[0];
    if ((plVar22 != (long *)0x0) &&
       (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar22 + 0x10))(plVar22);
      lVar11 = plVar22[2];
      plVar22[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar22 + 0x18))(plVar22);
      }
    }
    GUILabel::UpdateText(pGVar8);
  }
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x118);
  if (local_d8 != (long *)0x0) {
    local_d8[1] = local_d8[1] + 1;
  }
  plVar22 = *(long **)(pGVar8 + 0x118);
  *(undefined8 *)(pGVar8 + 0x110) = local_e0;
  *(long **)(pGVar8 + 0x118) = local_d8;
  if ((plVar22 != (long *)0x0) && (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar11 = plVar22[2];
    plVar22[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  GUILabel::UpdateText(pGVar8);
  pGVar8 = *(GUILabel **)(this + 0x118);
  pGVar8[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar8 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar8 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar8);
  plVar22 = *(long **)(this + 0x108);
  local_b0 = *(GUILabel **)(this + 0x118);
  pcVar12 = *(code **)(*plVar22 + 0x60);
  apcStack_a8[0] = *(code **)(this + 0x120);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  (*pcVar12)(plVar22,&local_b0);
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_e8,&DAT_00693830,auStack_f0);
  piVar10 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar7,SUB81(&local_e8,0));
  local_f8 = (long *)0x0;
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_d0,(intrusive_ptr *)&local_f8,piVar10);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  plVar22 = *(long **)(this + 0x130);
  *(GUILabel **)(this + 0x128) = local_b0;
  *(code **)(this + 0x130) = apcStack_a8[0];
  if ((plVar22 != (long *)0x0) && (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar11 = plVar22[2];
    plVar22[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  if ((local_f8 != (long *)0x0) &&
     (iVar1 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_f8 + 8))();
  }
  if ((local_d0 != (code *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  if ((undefined8 *)(local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_e8 + -8);
    do {
      iVar1 = *piVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar3) {
        *piVar14 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_e8 + -0x18));
    }
  }
  pGVar21 = *(GUIControl **)(this + 0x128);
  local_b0 = (GUILabel *)0x0;
  uStack_c8 = 0;
  local_d0 = ButtonPressed;
  local_c0 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_d0);
  if ((uVar9 & 1) == 0) {
    local_98[0] = local_c0;
    apcStack_a8[1] = (code *)uStack_c8;
    apcStack_a8[0] = local_d0;
    local_b0 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,1);
  if (((local_b0 != (GUILabel *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(apcStack_a8,apcStack_a8,2);
  }
  apcStack_a8[0] = (code *)0x4200000042100000;
  local_b0 = (GUILabel *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x128),(Rectangle *)&local_b0);
  plVar22 = *(long **)(this + 0x108);
  local_b0 = *(GUILabel **)(this + 0x128);
  pcVar12 = *(code **)(*plVar22 + 0x60);
  apcStack_a8[0] = *(code **)(this + 0x130);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  (*pcVar12)(plVar22,&local_b0);
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_e8,"ui_button_minus",auStack_f0);
  piVar10 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar7,SUB81(&local_e8,0));
  local_f8 = (long *)0x0;
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_d0,(intrusive_ptr *)&local_f8,piVar10);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  plVar22 = *(long **)(this + 0x140);
  *(GUILabel **)(this + 0x138) = local_b0;
  *(code **)(this + 0x140) = apcStack_a8[0];
  if ((plVar22 != (long *)0x0) && (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar11 = plVar22[2];
    plVar22[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  if ((local_f8 != (long *)0x0) &&
     (iVar1 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_f8 + 8))();
  }
  if ((local_d0 != (code *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  if ((undefined8 *)(local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_e8 + -8);
    do {
      iVar1 = *piVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar3) {
        *piVar14 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_e8 + -0x18));
    }
  }
  apcStack_a8[0] = (code *)0x4200000042100000;
  local_b0 = (GUILabel *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)&local_b0);
  pGVar21 = *(GUIControl **)(this + 0x138);
  local_b0 = (GUILabel *)0x0;
  uStack_c8 = 0;
  local_d0 = ButtonPressed;
  local_c0 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_d0);
  if ((uVar9 & 1) == 0) {
    local_98[0] = local_c0;
    apcStack_a8[1] = (code *)uStack_c8;
    apcStack_a8[0] = local_d0;
    local_b0 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,1);
  if (((local_b0 != (GUILabel *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(apcStack_a8,apcStack_a8,2);
  }
  plVar22 = *(long **)(this + 0x108);
  local_b0 = *(GUILabel **)(this + 0x138);
  pcVar12 = *(code **)(*plVar22 + 0x60);
  apcStack_a8[0] = *(code **)(this + 0x140);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  (*pcVar12)(plVar22,&local_b0);
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  FUN_00666bb8(&local_d0,&DAT_0069384f,&local_f8);
  local_100 = 0xff000000;
  uStack_fc = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_b0,&local_d0,&uStack_fc,&local_100);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  plVar22 = *(long **)(this + 0x150);
  *(GUILabel **)(this + 0x148) = local_b0;
  *(code **)(this + 0x150) = apcStack_a8[0];
  if ((plVar22 != (long *)0x0) && (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar11 = plVar22[2];
                    // try { // try from 004f6790 to 005f6827 has its CatchHandler @ 004f6790
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f6790 with catch @ 004f6790
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f682c with catch @ 004f6790
                    // catch(type#1 @ 00000000) { ... } // from try @ 004f979c with catch @ 004f6790
    plVar22[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  if (local_d0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar12 = local_d0 + -8;
    do {
      iVar1 = *(int *)pcVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pcVar12,0x10);
      if (bVar3) {
        *(int *)pcVar12 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_d0 + -0x18);
    }
  }
  pGVar8 = *(GUILabel **)(this + 0x148);
                    // try { // try from 004f6828 to 005f682b has its CatchHandler @ 004f9790
                    // try { // try from 004f682c to 005f9793 has its CatchHandler @ 004f6790
  if ((((pGVar8[0x108] != (GUILabel)0xff) || (pGVar8[0x109] != (GUILabel)0xe6)) ||
      (pGVar8[0x10a] != (GUILabel)0xa0)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
    plVar22 = *(long **)(pGVar8 + 0x118);
    *(undefined4 *)(pGVar8 + 0x108) = 0xffa0e6ff;
    *(undefined8 *)(pGVar8 + 0x110) = 0;
    *(undefined8 *)(pGVar8 + 0x118) = 0;
    if ((plVar22 != (long *)0x0) &&
       (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar22 + 0x10))(plVar22);
      lVar11 = plVar22[2];
      plVar22[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar22 + 0x18))(plVar22);
      }
    }
    GUILabel::UpdateText(pGVar8);
    pGVar8 = *(GUILabel **)(this + 0x148);
  }
  plVar22 = *(long **)(this + 0x108);
  apcStack_a8[0] = *(code **)(this + 0x150);
  pcVar12 = *(code **)(*plVar22 + 0x60);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  local_b0 = pGVar8;
  (*pcVar12)(plVar22,&local_b0);
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_e8,"ui_button_help",auStack_f0);
  piVar10 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar7,SUB81(&local_e8,0));
  local_f8 = (long *)0x0;
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_d0,(intrusive_ptr *)&local_f8,piVar10);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  plVar22 = *(long **)(this + 0x160);
  *(GUILabel **)(this + 0x158) = local_b0;
  *(code **)(this + 0x160) = apcStack_a8[0];
  if ((plVar22 != (long *)0x0) && (lVar11 = plVar22[1], plVar22[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar22 + 0x10))(plVar22);
    lVar11 = plVar22[2];
    plVar22[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar22 + 0x18))(plVar22);
    }
  }
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  if ((local_f8 != (long *)0x0) &&
     (iVar1 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_f8 + 8))();
  }
  if ((local_d0 != (code *)0x0) &&
     (iVar1 = *(int *)(local_d0 + 8), *(int *)(local_d0 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_d0 + 8))();
  }
  if ((undefined8 *)(local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar14 = (int *)(local_e8 + -8);
    do {
      iVar1 = *piVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar3) {
        *piVar14 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_e8 + -0x18));
    }
  }
  apcStack_a8[0] = (code *)0x4200000042100000;
  local_b0 = (GUILabel *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x158),(Rectangle *)&local_b0);
  pGVar21 = *(GUIControl **)(this + 0x158);
  local_b0 = (GUILabel *)0x0;
  uStack_c8 = 0;
  local_d0 = ButtonPressed;
  local_c0 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_d0);
  if ((uVar9 & 1) == 0) {
    local_98[0] = local_c0;
    apcStack_a8[1] = (code *)uStack_c8;
    apcStack_a8[0] = local_d0;
    local_b0 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_b0 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar21,this,&local_b0,1);
  if (((local_b0 != (GUILabel *)0x0) && (((ulong)local_b0 & 1) == 0)) &&
     (*(code **)((ulong)local_b0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_b0 & 0xfffffffffffffffe))(apcStack_a8,apcStack_a8,2);
  }
  pGVar13 = *(GUILabel **)(this + 0x158);
  apcStack_a8[0] = (code *)0x0;
  local_b0 = (GUILabel *)0x3f19999a;
  local_98[0] = (AttributePointsView *)0x0;
  apcStack_a8[1] = (code *)0x3f19999a00000000;
  local_98[2] = (AttributePointsView *)0x3f19999a;
  local_98[1] = (AttributePointsView *)0x0;
  pGVar8 = pGVar13 + 0x198;
  pGVar19 = pGVar8;
  if (pGVar8 <= pGVar13 + 0x15c) {
    pGVar19 = pGVar13 + 0x15c;
  }
  uVar9 = ((ulong)(pGVar19 + (-0x159 - (long)pGVar13)) >> 2) + 1;
  local_98[4] = (AttributePointsView *)0x3f80000000000000;
  local_98[3] = (AttributePointsView *)0x0;
  if (uVar9 < 8) {
    pGVar15 = pGVar13 + 0x158;
    ppGVar16 = &local_b0;
  }
  else {
    uVar17 = uVar9 & 0x7ffffffffffffff8;
    ppGVar16 = (GUILabel **)((long)&local_b0 + uVar17 * 4);
    pGVar19 = pGVar13 + 0x168;
    pGVar15 = pGVar13 + uVar17 * 4 + 0x158;
    ppcVar18 = apcStack_a8 + 1;
    uVar20 = uVar17;
    do {
      ppcVar5 = ppcVar18 + -1;
      pcVar12 = ppcVar18[-2];
      pcVar24 = ppcVar18[1];
      pcVar23 = *ppcVar18;
      uVar20 = uVar20 - 8;
      ppcVar18 = ppcVar18 + 4;
      *(code **)(pGVar19 + -8) = *ppcVar5;
      *(code **)(pGVar19 + -0x10) = pcVar12;
      *(code **)(pGVar19 + 8) = pcVar24;
      *(code **)pGVar19 = pcVar23;
      pGVar19 = pGVar19 + 0x20;
    } while (uVar20 != 0);
    if (uVar9 == uVar17) goto LAB_004f6bac;
  }
  do {
    pGVar19 = pGVar15 + 4;
    *(undefined4 *)pGVar15 = *(undefined4 *)ppGVar16;
    pGVar15 = pGVar19;
    ppGVar16 = (GUILabel **)((long)ppGVar16 + 4);
  } while (pGVar19 < pGVar8);
LAB_004f6bac:
  pcVar12 = *(code **)(*(long *)this + 0x60);
  apcStack_a8[0] = *(code **)(this + 0x160);
  if (apcStack_a8[0] != (code *)0x0) {
    *(long *)(apcStack_a8[0] + 8) = *(long *)(apcStack_a8[0] + 8) + 1;
  }
  local_b0 = pGVar13;
  (*pcVar12)(this,&local_b0);
  pcVar12 = apcStack_a8[0];
  if ((apcStack_a8[0] != (code *)0x0) &&
     (lVar11 = *(long *)(apcStack_a8[0] + 8), *(long *)(apcStack_a8[0] + 8) = lVar11 + -1,
     lVar11 + -1 == 0)) {
    (**(code **)(*(long *)apcStack_a8[0] + 0x10))(apcStack_a8[0]);
    lVar11 = *(long *)(pcVar12 + 0x10);
    *(long *)(pcVar12 + 0x10) = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*(long *)pcVar12 + 0x18))(pcVar12);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x128) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x138) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x158) + 0xe4) = 1;
  if ((local_d8 != (long *)0x0) &&
     (lVar11 = local_d8[1], local_d8[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_d8 + 0x10))(local_d8);
    lVar11 = local_d8[2];
    local_d8[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*local_d8 + 0x18))(local_d8);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::AttributePointsView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::AttributePointsView::Init(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:410957-411069 (impl)
void __thiscall
Caver::AttributePointsView::Init(AttributePointsView *this,string *param_1,string *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  string *psVar5;
  size_t __n;
  long *plVar6;
  int *piVar7;
  GUILabel *this_00;
  long local_68;
  long local_60;
  long *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  this_00 = *(GUILabel **)(this + 0x118);
  __n = *(size_t *)((long)*(void **)param_2 + -0x18);
  if ((__n != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(*(void **)param_2,*(void **)(this_00 + 0x100),__n), iVar4 != 0)) {
    FUN_0066a6a8(this_00 + 0x100,param_2);
    GUILabel::UpdateText(this_00);
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0035a030(&local_60,"ui_attrib_",param_1);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_60,0));
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
  plVar6 = *(long **)(this + 0x170);
  *(long **)(this + 0x170) = local_58;
  if ((plVar6 != (long *)0x0) &&
     (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_60 + -8);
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
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_0035a030(&local_68,"ui_attrib_",param_1);
  FUN_0066a528(&local_60,&local_68);
  FUN_006677d4(&local_60,&LAB_0068a10c,5);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_60,0));
  if (local_58 != (long *)0x0) {
    *(int *)(local_58 + 1) = (int)local_58[1] + 1;
  }
  plVar6 = *(long **)(this + 0x178);
  *(long **)(this + 0x178) = local_58;
  if ((plVar6 != (long *)0x0) &&
     (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar6 + 8))(plVar6);
  }
  if ((local_58 != (long *)0x0) &&
     (iVar4 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_58 + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_60 + -8);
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
      operator_delete((undefined8 *)(local_60 + -0x18));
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
  *(undefined4 *)(this + 0x100) = 0xc;
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::AttributePointsView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:411075-411223 (impl)
// address: 0x002baf55
void __thiscall Caver::AttributePointsView::LayoutSubviews(AttributePointsView *this)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  long lVar7;
  GUIView *pGVar8;
  AttributePointsView *pAVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float fStack_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  if (*(char *)(*(long *)(this + 0x158) + 0xe4) == '\0') {
    local_80 = 0;
    uStack_78 = CONCAT44(*(undefined4 *)(this + 0x90),
                         (*(float *)(this + 0x8c) + -15.0) -
                         *(float *)(*(long *)(this + 0x158) + 0x7c));
    pAVar9 = (AttributePointsView *)&local_80;
  }
  else {
    pAVar9 = this + 0x84;
  }
  GUIView::SetFrame(*(GUIView **)(this + 0x108),(Rectangle *)pAVar9);
  lVar10 = *(long *)(this + 0x108);
  fVar2 = *(float *)(lVar10 + 0x84);
  fVar4 = *(float *)(lVar10 + 0x88);
  fVar3 = *(float *)(lVar10 + 0x8c);
  fVar5 = *(float *)(lVar10 + 0x90);
  if (*(GUIView **)(this + 0x118) != (GUIView *)0x0) {
    uStack_78 = CONCAT44(fVar5,0x42c80000);
    local_80 = 0x41200000;
    GUIView::SetFrame(*(GUIView **)(this + 0x118),(Rectangle *)&local_80);
  }
  pGVar8 = *(GUIView **)(this + 0x128);
  if (pGVar8 != (GUIView *)0x0) {
    uStack_78 = *(undefined8 *)(pGVar8 + 0x7c);
    local_80 = CONCAT44((int)((fVar5 * 0.5 + fVar4) - *(float *)(pGVar8 + 0x80) * 0.5),
                        (fVar2 + fVar3 + -8.0) - *(float *)(pGVar8 + 0x7c));
    GUIView::SetFrame(pGVar8,(Rectangle *)&local_80);
    lVar10 = *(long *)(this + 0x128);
    Rectangle::RectangleByOutsetting((Rectangle *)(lVar10 + 0x84),10.0);
    *(undefined8 *)(lVar10 + 0x9c) = uStack_78;
    *(undefined8 *)(lVar10 + 0x94) = local_80;
    pAVar9 = this + 0x94;
    if (*(float *)(this + 0x9c) <= 0.001) {
      pAVar9 = this + 0x84;
    }
    uStack_78 = *(undefined8 *)(pAVar9 + 8);
    local_80 = *(undefined8 *)pAVar9;
    lVar10 = *(long *)(this + 0x128);
    puVar1 = (undefined8 *)(lVar10 + 0x94);
    if (*(float *)(lVar10 + 0x9c) <= 0.001) {
      puVar1 = (undefined8 *)(lVar10 + 0x84);
    }
    uStack_98 = puVar1[1];
    local_a0 = *puVar1;
    GUIView::ConvertRectFromView((Rectangle *)this,(GUIView *)&local_a0);
    Rectangle::ExpandToincludeRectangle((Rectangle *)&local_80,(Rectangle *)&local_90);
    *(undefined8 *)(this + 0x9c) = uStack_78;
    *(undefined8 *)(this + 0x94) = local_80;
  }
  if ((*(GUIView **)(this + 0x138) != (GUIView *)0x0) && (*(long *)(this + 0x128) != 0)) {
    GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)(*(long *)(this + 0x128) + 0x74));
    lVar10 = *(long *)(this + 0x138);
    Rectangle::RectangleByOutsetting((Rectangle *)(lVar10 + 0x84),10.0);
    *(undefined8 *)(lVar10 + 0x9c) = uStack_78;
    *(undefined8 *)(lVar10 + 0x94) = local_80;
  }
  if (*(long *)(this + 0x148) != 0) {
    GUILabel::TextSize();
    local_80 = CONCAT44((int)((fVar5 * 0.5 + fVar4) - fStack_8c * 0.5),
                        (fVar2 + fVar3 + -10.0) - local_90);
    uStack_78 = CONCAT44(fStack_8c,local_90);
    GUIView::SetFrame(*(GUIView **)(this + 0x148),(Rectangle *)&local_80);
  }
  pAVar9 = this + 0x188;
  uVar13 = 0xffffffffffffffff;
  do {
    plVar11 = *(long **)pAVar9;
    if (plVar11 != (long *)0x0) {
      if ((int)plVar11[1] == 0) {
        (**(code **)(*plVar11 + 8))(plVar11);
        plVar11 = *(long **)pAVar9;
        if (plVar11 != (long *)0x0) goto LAB_004f84d0;
      }
      else {
LAB_004f84d0:
        *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
      }
      Vector2::Rounded();
      plVar12 = *(long **)pAVar9;
      if (plVar12 != (long *)0x0) {
        *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
      }
      local_80 = CONCAT44(fStack_8c,local_90);
      uStack_78 = *(undefined8 *)((long)plVar12 + 0x54);
      GUIAnimatedSprite::SetFrame((GUIAnimatedSprite *)pAVar9,(Rectangle *)&local_80);
      iVar6 = (int)plVar12[1] + -1;
      *(int *)(plVar12 + 1) = iVar6;
      if (iVar6 == 0) {
        (**(code **)(*plVar12 + 8))(plVar12);
      }
      iVar6 = (int)plVar11[1] + -1;
      *(int *)(plVar11 + 1) = iVar6;
      if (iVar6 == 0) {
        (**(code **)(*plVar11 + 8))(plVar11);
      }
    }
    uVar13 = uVar13 + 1;
    pAVar9 = pAVar9 + 0x48;
    if (10 < uVar13) {
      pGVar8 = *(GUIView **)(this + 0x158);
      this[0x540] = (AttributePointsView)0x1;
      if (pGVar8 != (GUIView *)0x0) {
        uStack_78 = *(undefined8 *)(pGVar8 + 0x7c);
        local_80 = CONCAT44((int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                                 *(float *)(pGVar8 + 0x80) * 0.5),
                            *(float *)(*(long *)(this + 0x108) + 0x74) +
                            *(float *)(*(long *)(this + 0x108) + 0x7c) + 15.0);
        GUIView::SetFrame(pGVar8,(Rectangle *)&local_80);
        lVar10 = *(long *)(this + 0x158);
        Rectangle::RectangleByOutsetting((Rectangle *)(lVar10 + 0x84),4.0);
        *(undefined8 *)(lVar10 + 0x9c) = uStack_78;
        *(undefined8 *)(lVar10 + 0x94) = local_80;
      }
      GUIView::SetTouchBoundsToIncludeSubviewTouchBounds((GUIView *)this);
      if (*(long *)(lVar7 + 0x28) == local_68) {
        return;
      }
                    // WARNING: Subroutine does not return
      __stack_chk_fail();
    }
  } while( true );
}


// Caver::AttributePointsView::SetEditingEnabled(bool)
// source: libswordigo_v1.4.12.so.c:411229-411256 (impl)
// address: 0x002bb331
void __thiscall
Caver::AttributePointsView::SetEditingEnabled(AttributePointsView *this,bool param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  GUIView *pGVar4;
  
  if ((AttributePointsView)param_1 != this[0xf8]) {
    pGVar4 = *(GUIView **)(this + 0x128);
    iVar3 = *(int *)(this + 0x104);
    iVar1 = *(int *)(this + 0xfc);
    iVar2 = *(int *)(this + 0x100);
    this[0xf8] = (AttributePointsView)param_1;
    if (((iVar3 == iVar2) != (pGVar4[0xe4] != (GUIView)0x0)) &&
       (pGVar4[0xe4] = (GUIView)(iVar3 == iVar2), iVar3 != iVar2)) {
      GUIView::AddPopupAnimation(pGVar4);
    }
    pGVar4 = *(GUIView **)(this + 0x138);
    if ((iVar3 <= iVar1 != (pGVar4[0xe4] != (GUIView)0x0)) &&
       (pGVar4[0xe4] = (GUIView)(iVar3 <= iVar1), iVar1 < iVar3)) {
      GUIView::AddPopupAnimation(pGVar4);
      return;
    }
  }
  return;
}


// Caver::AttributePointsView::UpdatePointState()
// source: libswordigo_v1.4.12.so.c:411262-411285 (impl)
// address: 0x002bb343
void __thiscall Caver::AttributePointsView::UpdatePointState(AttributePointsView *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  GUIView *pGVar4;
  
  pGVar4 = *(GUIView **)(this + 0x128);
  iVar3 = *(int *)(this + 0x104);
  iVar1 = *(int *)(this + 0xfc);
  iVar2 = *(int *)(this + 0x100);
  if (((iVar3 == iVar2) != (pGVar4[0xe4] != (GUIView)0x0)) &&
     (pGVar4[0xe4] = (GUIView)(iVar3 == iVar2), iVar3 != iVar2)) {
    GUIView::AddPopupAnimation(pGVar4);
  }
  pGVar4 = *(GUIView **)(this + 0x138);
  if ((iVar3 <= iVar1 != (pGVar4[0xe4] != (GUIView)0x0)) &&
     (pGVar4[0xe4] = (GUIView)(iVar3 <= iVar1), iVar1 < iVar3)) {
    GUIView::AddPopupAnimation(pGVar4);
    return;
  }
  return;
}


// Caver::AttributePointsView::SetInitialPoints(int)
// source: libswordigo_v1.4.12.so.c:411291-411335 (impl)
// address: 0x002bb3bd
void __thiscall Caver::AttributePointsView::SetInitialPoints(AttributePointsView *this,int param_1)

{
  int iVar1;
  GUIView *this_00;
  AttributePointsView *pAVar2;
  AttributePointsView *this_01;
  long lVar3;
  
  *(int *)(this + 0xfc) = param_1;
  *(int *)(this + 0x104) = param_1;
  if (*(int *)(this + 0x180) != param_1) {
    *(int *)(this + 0x180) = param_1;
    this[0x540] = (AttributePointsView)0x1;
  }
  this_00 = *(GUIView **)(this + 0x128);
  iVar1 = *(int *)(this + 0x100);
  if (((iVar1 == param_1) != (this_00[0xe4] != (GUIView)0x0)) &&
     (this_00[0xe4] = (GUIView)(iVar1 == param_1), iVar1 != param_1)) {
    GUIView::AddPopupAnimation(this_00);
  }
  if (*(char *)(*(long *)(this + 0x138) + 0xe4) == '\0') {
    *(undefined1 *)(*(long *)(this + 0x138) + 0xe4) = 1;
  }
  lVar3 = 0;
  this_01 = this + 0x188;
  *(bool *)(*(long *)(this + 0x148) + 0xe4) = *(int *)(this + 0xfc) < 8;
  do {
    pAVar2 = this + 0x170;
    if (lVar3 < *(int *)(this + 0x180)) {
      pAVar2 = this + 0x178;
    }
    GUIAnimatedSprite::SetTexture((GUIAnimatedSprite *)this_01,(intrusive_ptr *)pAVar2);
    lVar3 = lVar3 + 1;
    this_01 = this_01 + 0x48;
  } while (lVar3 != 0xc);
  this[0x540] = (AttributePointsView)0x1;
  if (0.001 < *(float *)(this + 0x8c)) {
                    // WARNING: Could not recover jumptable at 0x004f88fc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 0x58))(this);
    return;
  }
  return;
}


// Caver::AttributePointsView::SetNumPoints(int)
// source: libswordigo_v1.4.12.so.c:411341-411367 (impl)
// address: 0x002bb459
void __thiscall Caver::AttributePointsView::SetNumPoints(AttributePointsView *this,int param_1)

{
  int iVar1;
  int iVar2;
  GUIView *pGVar3;
  
  *(int *)(this + 0x104) = param_1;
  if (*(int *)(this + 0x180) != param_1) {
    *(int *)(this + 0x180) = param_1;
    this[0x540] = (AttributePointsView)0x1;
  }
  pGVar3 = *(GUIView **)(this + 0x128);
  iVar1 = *(int *)(this + 0xfc);
  iVar2 = *(int *)(this + 0x100);
  if (((iVar2 == param_1) != (pGVar3[0xe4] != (GUIView)0x0)) &&
     (pGVar3[0xe4] = (GUIView)(iVar2 == param_1), iVar2 != param_1)) {
    GUIView::AddPopupAnimation(pGVar3);
  }
  pGVar3 = *(GUIView **)(this + 0x138);
  if ((param_1 <= iVar1 != (pGVar3[0xe4] != (GUIView)0x0)) &&
     (pGVar3[0xe4] = (GUIView)(param_1 <= iVar1), iVar1 < param_1)) {
    GUIView::AddPopupAnimation(pGVar3);
    return;
  }
  return;
}


// Caver::AttributePointsView::SetMaxPoints(int)
// source: libswordigo_v1.4.12.so.c:411373-411395 (impl)
// address: 0x002bb473
void __thiscall Caver::AttributePointsView::SetMaxPoints(AttributePointsView *this,int param_1)

{
  int iVar1;
  int iVar2;
  GUIView *pGVar3;
  
  pGVar3 = *(GUIView **)(this + 0x128);
  iVar1 = *(int *)(this + 0x104);
  *(int *)(this + 0x100) = param_1;
  iVar2 = *(int *)(this + 0xfc);
  if (((iVar1 == param_1) != (pGVar3[0xe4] != (GUIView)0x0)) &&
     (pGVar3[0xe4] = (GUIView)(iVar1 == param_1), iVar1 != param_1)) {
    GUIView::AddPopupAnimation(pGVar3);
  }
  pGVar3 = *(GUIView **)(this + 0x138);
  if ((iVar1 <= iVar2 != (pGVar3[0xe4] != (GUIView)0x0)) &&
     (pGVar3[0xe4] = (GUIView)(iVar1 <= iVar2), iVar2 < iVar1)) {
    GUIView::AddPopupAnimation(pGVar3);
    return;
  }
  return;
}


// Caver::AttributePointsView::SetHelpText(std::string const&)
// source: libswordigo_v1.4.12.so.c:411401-411413 (impl)
void Caver::AttributePointsView::SetHelpText(string *param_1)

{
  FUN_0066a6a8(param_1 + 0x168);
  *(bool *)(*(long *)(param_1 + 0x158) + 0xe4) = *(long *)(*(long *)(param_1 + 0x168) + -0x18) == 0;
  if (0.001 < *(float *)(param_1 + 0x8c)) {
                    // WARNING: Could not recover jumptable at 0x004f8acc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)param_1 + 0x58))(param_1);
    return;
  }
  return;
}


// Caver::AttributePointsView::Update(float)
// source: libswordigo_v1.4.12.so.c:411419-411439 (impl)
// address: 0x002bb4c9
void __thiscall Caver::AttributePointsView::Update(AttributePointsView *this,float param_1)

{
  AttributePointsView *this_00;
  long lVar1;
  
  if (0 < *(int *)(this + 0x180)) {
    lVar1 = 0;
    this_00 = this + 0x188;
    do {
      GUIAnimatedSprite::Update((GUIAnimatedSprite *)this_00,param_1);
      if (*(GUIAnimatedSprite *)(this_00 + 0x31) != (GUIAnimatedSprite)0x0) {
        this[0x540] = (AttributePointsView)0x1;
      }
      lVar1 = lVar1 + 1;
      this_00 = this_00 + 0x48;
    } while (lVar1 < *(int *)(this + 0x180));
  }
  GUIView::Update((GUIView *)this,param_1);
  return;
}


