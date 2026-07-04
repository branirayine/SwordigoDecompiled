// Caver::ChooseAgeView::ChooseAgeView()
// source: libswordigo_v1.4.12.so.c:345498-346069 (impl)
// address: 0x0028f9ad
void __thiscall Caver::ChooseAgeView::ChooseAgeView(ChooseAgeView *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  GUIFrameView *pGVar5;
  string *psVar6;
  GUILabel *pGVar7;
  GradientColor *pGVar8;
  GameInterfaceBuilder *this_00;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  GradientColor *pGVar12;
  GUIControl *pGVar13;
  long *plVar14;
  undefined1 auStack_b0 [8];
  long *local_a8;
  GradientColor *local_a0;
  code *local_98;
  undefined8 uStack_90;
  ChooseAgeView *local_88;
  undefined8 local_80;
  float local_78 [2];
  code *local_70;
  undefined8 uStack_68;
  ChooseAgeView *local_60;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007cd900;
  memset(this + 0xec,0,0x6c);
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar5);
  pGVar8 = *(GradientColor **)(this + 0xf8);
  pcVar11 = *(code **)(this + 0x100);
  *(GradientColor **)(this + 0xf8) = local_a0;
  *(code **)(this + 0x100) = local_98;
  local_a0 = pGVar8;
  local_98 = pcVar11;
  if ((pcVar11 != (code *)0x0) &&
     (lVar10 = *(long *)(pcVar11 + 8), *(long *)(pcVar11 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00489ffc with catch @ 0048a0b8
    (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 0048a0d8 to 0058a0df has its CatchHandler @ 0048a0e8
                    // try { // try from 0048a0e0 to 0058a0eb has its CatchHandler @ 00489f98
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048a0d8 with catch @ 0048a0e8
  pGVar5 = *(GUIFrameView **)(this + 0xf8);
                    // try { // try from 0048a0ec to 0058a12f has its CatchHandler @ 0048a0ec
                    // catch() { ... } // from try @ 0048a0ec with catch @ 0048a0ec
                    // catch() { ... } // from try @ 0048a134 with catch @ 0048a0ec
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_slider_frame",&local_80);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_70,0));
  GUIFrameView::SetFrameTexture(pGVar5,(intrusive_ptr *)&local_a0,false);
                    // try { // try from 0048a130 to 0058a133 has its CatchHandler @ 0048a16c
                    // try { // try from 0048a134 to 0058a17f has its CatchHandler @ 0048a0ec
  if ((local_a0 != (GradientColor *)0x0) &&
     (iVar4 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_70 + -8;
    do {
      iVar4 = *(int *)pcVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar2) {
        *(int *)pcVar11 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 0048a130 with catch @ 0048a16c
  local_a0 = (GradientColor *)CONCAT44(local_a0._4_4_,0xff82645a);
  GUIFrameView::SetFrameColor(*(GUIFrameView **)(this + 0xf8),(Color *)&local_a0);
                    // try { // try from 0048a180 to 0058a1af has its CatchHandler @ 0048a180
                    // catch() { ... } // from try @ 0048a180 with catch @ 0048a180
                    // catch() { ... } // from try @ 0048a304 with catch @ 0048a180
                    // catch() { ... } // from try @ 0048a3c0 with catch @ 0048a180
                    // catch() { ... } // from try @ 0048a478 with catch @ 0048a180
  local_a0 = *(GradientColor **)(this + 0xf8);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_98 = *(code **)(this + 0x100);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
                    // try { // try from 0048a1b0 to 0058a1b3 has its CatchHandler @ 0048a3c8
  (*pcVar11)(this,&local_a0);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0048a1d0 to 0058a1e3 has its CatchHandler @ 0048a3c4
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
                    // try { // try from 0048a1e4 to 0058a1f7 has its CatchHandler @ 0048a3dc
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 0048a1f8 to 0058a203 has its CatchHandler @ 0048a394
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar5);
  pGVar8 = *(GradientColor **)(this + 0x108);
  pcVar11 = *(code **)(this + 0x110);
                    // try { // try from 0048a224 to 0058a227 has its CatchHandler @ 0048a3dc
  *(GradientColor **)(this + 0x108) = local_a0;
  *(code **)(this + 0x110) = local_98;
  local_a0 = pGVar8;
  local_98 = pcVar11;
  if ((pcVar11 != (code *)0x0) &&
     (lVar10 = *(long *)(pcVar11 + 8), *(long *)(pcVar11 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11);
                    // try { // try from 0048a258 to 0058a2cf has its CatchHandler @ 0048a44c
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar5 = *(GUIFrameView **)(this + 0x108);
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_slider_frame",&local_80);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_70,0));
  GUIFrameView::SetFrameTexture(pGVar5,(intrusive_ptr *)&local_a0,false);
  if ((local_a0 != (GradientColor *)0x0) &&
     (iVar4 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
                    // try { // try from 0048a2e4 to 0058a303 has its CatchHandler @ 0048a450
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar11 = local_70 + -8;
    do {
      iVar4 = *(int *)pcVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar2) {
        *(int *)pcVar11 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 0048ac80 to 0058ac8f has its CatchHandler @ 0048aefc
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  local_a0 = (GradientColor *)CONCAT44(local_a0._4_4_,0xff82645a);
                    // try { // try from 0048a304 to 0058a3b7 has its CatchHandler @ 0048a180
  GUIFrameView::SetFrameColor(*(GUIFrameView **)(this + 0x108),(Color *)&local_a0);
  local_a0 = *(GradientColor **)(this + 0x108);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_98 = *(code **)(this + 0x110);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  (*pcVar11)(this,&local_a0);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar7 = operator_new(0x150);
                    // catch() { ... } // from try @ 0048a1f8 with catch @ 0048a394
  GUILabel::GUILabel(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar7);
  pGVar8 = *(GradientColor **)(this + 0x118);
  pcVar11 = *(code **)(this + 0x120);
  *(GradientColor **)(this + 0x118) = local_a0;
  *(code **)(this + 0x120) = local_98;
                    // try { // try from 0048a3b8 to 0058a3bf has its CatchHandler @ 0048a480
  local_a0 = pGVar8;
  local_98 = pcVar11;
                    // try { // try from 0048a3c0 to 0058a473 has its CatchHandler @ 0048a180
                    // catch() { ... } // from try @ 0048a1d0 with catch @ 0048a3c4
                    // catch() { ... } // from try @ 0048a1b0 with catch @ 0048a3c8
  if ((pcVar11 != (code *)0x0) &&
     (lVar10 = *(long *)(pcVar11 + 8), *(long *)(pcVar11 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 0048a1e4 with catch @ 0048a3dc
                    // catch() { ... } // from try @ 0048a224 with catch @ 0048a3dc
    (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x118);
  *(undefined4 *)(pGVar7 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x118);
  *(undefined4 *)(pGVar7 + 0x134) = 4;
  GUILabel::UpdateBounds(pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x118);
  psVar6 = (string *)FontLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"megalopolis_36",&local_80);
  FontLibrary::FontWithName(psVar6);
                    // catch() { ... } // from try @ 0048a258 with catch @ 0048a44c
                    // catch() { ... } // from try @ 0048a2e4 with catch @ 0048a450
  if (local_a0 != *(GradientColor **)(pGVar7 + 0xf0)) {
    if (local_98 != (code *)0x0) {
      *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
    }
    plVar14 = *(long **)(pGVar7 + 0xf8);
                    // try { // try from 0048a474 to 0058a477 has its CatchHandler @ 0048a480
    *(GradientColor **)(pGVar7 + 0xf0) = local_a0;
    *(code **)(pGVar7 + 0xf8) = local_98;
                    // try { // try from 0048a478 to 0058a483 has its CatchHandler @ 0048a180
                    // catch() { ... } // from try @ 0048a3b8 with catch @ 0048a480
                    // catch() { ... } // from try @ 0048a474 with catch @ 0048a480
                    // try { // try from 0048a484 to 0058a82f has its CatchHandler @ 0048a484
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048a484 with catch @ 0048a484
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048a8a8 with catch @ 0048a484
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048a9e8 with catch @ 0048a484
    if ((plVar14 != (long *)0x0) &&
       (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0)) {
      (**(code **)(*plVar14 + 0x10))(plVar14);
      lVar10 = plVar14[2];
      plVar14[2] = lVar10 + -1;
      if (lVar10 + -1 == 0) {
        (**(code **)(*plVar14 + 0x18))(plVar14);
      }
    }
    GUILabel::UpdateText(pGVar7);
  }
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
                    // try { // try from 0048ac90 to 0058ae43 has its CatchHandler @ 0048a9fc
    pcVar11 = local_70 + -8;
    do {
      iVar4 = *(int *)pcVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pcVar11,0x10);
      if (bVar2) {
        *(int *)pcVar11 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  local_78[0] = 0.0;
  local_78[1] = 1.0;
  local_80 = 0xffffffffffffffff;
  pGVar7 = *(GUILabel **)(this + 0x118);
  pGVar8 = operator_new(0x18);
  GradientColor::GradientColor(pGVar8,2,local_78,(Color *)&local_80);
  local_a0 = pGVar8;
  boost::detail::shared_count::shared_count<>((shared_count *)&local_98,pGVar8);
  boost::detail::sp_enable_shared_from_this(&local_a0,pGVar8,pGVar8);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  plVar14 = *(long **)(pGVar7 + 0x118);
  *(GradientColor **)(pGVar7 + 0x110) = local_a0;
  *(code **)(pGVar7 + 0x118) = local_98;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  GUILabel::UpdateText(pGVar7);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x118);
  pGVar7[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar7 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar7 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x118);
  FUN_00666bb8(&local_a0,&DAT_00690d2f,&local_a8);
  pGVar8 = local_a0;
  pGVar12 = local_a0 + -0x18;
  if ((*(size_t *)pGVar12 != *(size_t *)((long)*(void **)(pGVar7 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_a0,*(void **)(pGVar7 + 0x100),*(size_t *)pGVar12), iVar4 != 0)) {
    FUN_0066a6a8(pGVar7 + 0x100,&local_a0);
    GUILabel::UpdateText(pGVar7);
    pGVar12 = local_a0 + -0x18;
    pGVar8 = local_a0;
  }
  if (pGVar12 != (GradientColor *)&DAT_007fd2e0) {
    pGVar8 = pGVar8 + -8;
    do {
      iVar4 = *(int *)pGVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
      if (bVar2) {
        *(int *)pGVar8 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(pGVar12);
    }
  }
  local_a0 = *(GradientColor **)(this + 0x118);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_98 = *(code **)(this + 0x120);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  this_00 = (GameInterfaceBuilder *)(*pcVar11)(this,&local_a0);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    this_00 = (GameInterfaceBuilder *)(**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      this_00 = (GameInterfaceBuilder *)(**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  GameInterfaceBuilder::Slider(this_00,0.0,65.0);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x130);
  *(GradientColor **)(this + 0x128) = local_a0;
  *(code **)(this + 0x130) = local_98;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar13 = *(GUIControl **)(this + 0x128);
  *(undefined2 *)(pGVar13 + 0x16c) = 0x101;
  local_a0 = (GradientColor *)0x0;
  uStack_68 = 0;
  local_70 = SliderValueChanged;
  local_60 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar9 & 1) == 0) {
    local_88 = local_60;
                    // try { // try from 0048a830 to 0058a8a7 has its CatchHandler @ 0048a9bc
    uStack_90 = uStack_68;
    local_98 = local_70;
    local_a0 = (GradientColor *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable
    ;
  }
  else {
    local_a0 = (GradientColor *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar13,this,&local_a0,0x1000);
  if (((local_a0 != (GradientColor *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&local_98,&local_98,2);
  }
  local_a0 = *(GradientColor **)(this + 0x128);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_98 = *(code **)(this + 0x130);
  if (local_98 != (code *)0x0) {
                    // try { // try from 0048a8a8 to 0058a9df has its CatchHandler @ 0048a484
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  (*pcVar11)(this,&local_a0);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar5);
  pGVar8 = *(GradientColor **)(this + 0x138);
  pcVar11 = *(code **)(this + 0x140);
  *(GradientColor **)(this + 0x138) = local_a0;
  *(code **)(this + 0x140) = local_98;
  local_a0 = pGVar8;
  local_98 = pcVar11;
  if ((pcVar11 != (code *)0x0) &&
     (lVar10 = *(long *)(pcVar11 + 8), *(long *)(pcVar11 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a0,&DAT_00690d33,auStack_50);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_a0,0));
  if (local_a0 + -0x18 != (GradientColor *)&DAT_007fd2e0) {
    pGVar8 = local_a0 + -8;
    do {
      iVar4 = *(int *)pGVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
      if (bVar2) {
        *(int *)pGVar8 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048a830 with catch @ 0048a9bc
  GUIFrameView::SetFrameTexture(*(GUIFrameView **)(this + 0x138),(intrusive_ptr *)&local_70,false);
  local_a0 = *(GradientColor **)(*(GUIView **)(this + 0x138) + 0x74);
  local_98 = *(code **)(local_70 + 0x54);
                    // try { // try from 0048a9e0 to 0058a9e7 has its CatchHandler @ 0048a9f0
  GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)&local_a0);
                    // try { // try from 0048a9e8 to 0058a9f3 has its CatchHandler @ 0048a484
  local_a0 = *(GradientColor **)(this + 0x138);
  local_a0[0xe5] = (GradientColor)0x0;
                    // catch(type#1 @ 00000000) { ... } // from try @ 0048a9e0 with catch @ 0048a9f0
  pcVar11 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 0048a9fc to 0058aab3 has its CatchHandler @ 0048a9fc
                    // catch() { ... } // from try @ 0048a9fc with catch @ 0048a9fc
                    // catch() { ... } // from try @ 0048ab34 with catch @ 0048a9fc
                    // catch() { ... } // from try @ 0048ac90 with catch @ 0048a9fc
                    // catch() { ... } // from try @ 0048ae74 with catch @ 0048a9fc
                    // catch() { ... } // from try @ 0048af28 with catch @ 0048a9fc
                    // catch() { ... } // from try @ 0048af5c with catch @ 0048a9fc
  local_98 = *(code **)(this + 0x140);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  (*pcVar11)(this,&local_a0);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar5);
  pGVar8 = *(GradientColor **)(this + 0x148);
  pcVar11 = *(code **)(this + 0x150);
  *(GradientColor **)(this + 0x148) = local_a0;
  *(code **)(this + 0x150) = local_98;
  local_a0 = pGVar8;
  local_98 = pcVar11;
  if ((pcVar11 != (code *)0x0) &&
     (lVar10 = *(long *)(pcVar11 + 8), *(long *)(pcVar11 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0048aab4 to 0058aac7 has its CatchHandler @ 0048af2c
    (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11);
    lVar10 = *(long *)(pcVar11 + 0x10);
                    // try { // try from 0048aac8 to 0058aad7 has its CatchHandler @ 0048af64
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 0048aad8 to 0058ab0f has its CatchHandler @ 0048af30
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a0,"arro_r",auStack_b0);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_a0,0));
  if (local_a0 + -0x18 != (GradientColor *)&DAT_007fd2e0) {
    pGVar8 = local_a0 + -8;
    do {
      iVar4 = *(int *)pGVar8;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
      if (bVar2) {
        *(int *)pGVar8 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
                    // try { // try from 0048ab30 to 0058ab33 has its CatchHandler @ 0048af64
  GUIFrameView::SetFrameTexture(*(GUIFrameView **)(this + 0x148),(intrusive_ptr *)&local_a8,false);
                    // try { // try from 0048ab34 to 0058ac7f has its CatchHandler @ 0048a9fc
  local_a0 = *(GradientColor **)(*(GUIView **)(this + 0x148) + 0x74);
  local_98 = *(code **)((long)local_a8 + 0x54);
  GUIView::SetFrame(*(GUIView **)(this + 0x148),(Rectangle *)&local_a0);
  local_a0 = *(GradientColor **)(this + 0x148);
  local_a0[0xe5] = (GradientColor)0x0;
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_98 = *(code **)(this + 0x150);
  if (local_98 != (code *)0x0) {
    *(long *)(local_98 + 8) = *(long *)(local_98 + 8) + 1;
  }
  (*pcVar11)(this,&local_a0);
  pcVar11 = local_98;
  if ((local_98 != (code *)0x0) &&
     (lVar10 = *(long *)(local_98 + 8), *(long *)(local_98 + 8) = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*(long *)local_98 + 0x10))(local_98);
    lVar10 = *(long *)(pcVar11 + 0x10);
    *(long *)(pcVar11 + 0x10) = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*(long *)pcVar11 + 0x18))(pcVar11);
    }
  }
  if ((local_a8 != (long *)0x0) &&
     (iVar4 = (int)local_a8[1] + -1, *(int *)(local_a8 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_a8 + 8))();
  }
  if ((local_70 != (code *)0x0) &&
     (iVar4 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)(*(long *)local_70 + 8))();
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0048b7ac)


// Caver::ChooseAgeView::SliderValueChanged(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:346072-346150 (impl)
// address: 0x002900c9
void Caver::ChooseAgeView::SliderValueChanged(void *param_1,GUIEvent *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  GUILabel *this;
  undefined1 *local_70 [4];
  char acStack_4c [4];
  long local_48;
  
                    // try { // try from 0048b650 to 0058b667 has its CatchHandler @ 0048b7a8
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(GUIEvent **)((long)param_1 + 0x128) == param_2) {
                    // try { // try from 0048b678 to 0058b68b has its CatchHandler @ 0048b7a4
    UpdateArrowFrames(param_1);
                    // try { // try from 0048b68c to 0058b6a3 has its CatchHandler @ 0048b76c
    uVar8 = (uint)*(float *)(*(long *)((long)param_1 + 0x128) + 0x124);
                    // try { // try from 0048b6a4 to 0058b837 has its CatchHandler @ 0048b580
    if (0x40 < (int)uVar8) {
      uVar8 = 0x41;
    }
    local_70[0] = &DAT_007fd2f8;
    if ((int)uVar8 < 2) {
      uVar8 = 1;
    }
    pcVar5 = boost::detail::lcast_put_unsigned<>(uVar8,acStack_4c);
    FUN_00669e1c(local_70,0,DAT_007fd2e0,pcVar5,(long)acStack_4c - (long)pcVar5);
    if (uVar8 == 0x41) {
      FUN_006677d4(local_70,&DAT_0069239d,1);
    }
    this = *(GUILabel **)((long)param_1 + 0x118);
    if ((*(size_t *)(local_70[0] + -0x18) != *(size_t *)((long)*(void **)(this + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_70[0],*(void **)(this + 0x100),*(size_t *)(local_70[0] + -0x18)),
       iVar4 != 0)) {
      FUN_0066a6a8(this + 0x100,local_70);
      GUILabel::UpdateText(this);
    }
    puVar6 = *(undefined8 **)((long)param_1 + 0xf0);
    *(uint *)((long)param_1 + 0xec) = uVar8;
    if (puVar6 != (undefined8 *)0x0) {
      (**(code **)*puVar6)(puVar6,param_1);
    }
    if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
      piVar7 = (int *)(local_70[0] + -8);
      do {
        iVar4 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
                    // catch() { ... } // from try @ 0048b678 with catch @ 0048b7a4
      } while (cVar1 != '\0');
                    // catch() { ... } // from try @ 0048b650 with catch @ 0048b7a8
      if (iVar4 < 1) {
        operator_delete(local_70[0] + -0x18);
      }
    }
  }
                    // catch() { ... } // from try @ 0048b68c with catch @ 0048b76c
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ChooseAgeView::LayoutSubviews()



// Caver::ChooseAgeView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:346151-346203 (impl)
// address: 0x00290181
void __thiscall Caver::ChooseAgeView::LayoutSubviews(ChooseAgeView *this)

{
  long lVar1;
  long lVar2;
  float local_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  uStack_58 = *(undefined8 *)(this + 0x8c);
  local_60 = *(undefined8 *)(this + 0x84);
  GUIView::SetFrame(*(GUIView **)(this + 0xf8),(Rectangle *)&local_60);
  Rectangle::RectangleByInsetting((Rectangle *)(this + 0x84),0.0);
  local_80 = local_70 + 10.0;
  local_78 = (local_80 + ((local_70 + local_68) - local_80) + -10.0) - local_80;
  local_64 = (local_6c + local_64 + -10.0) - local_6c;
  local_7c = local_6c + 45.0;
  local_74 = (local_6c + local_64) - local_7c;
  local_70 = local_80;
  local_68 = local_78;
  GUIView::SetFrame(*(GUIView **)(this + 0x108),(Rectangle *)&local_80);
  GUIView::SetFrame(*(GUIView **)(this + 0x118),(Rectangle *)&local_80);
  local_90 = local_70 + 10.0;
  fStack_84 = *(float *)(*(GUIView **)(this + 0x128) + 0x80);
  fStack_88 = (local_90 + ((local_70 + local_68) - local_90) + -10.0) - local_90;
  iStack_8c = (int)((local_6c + (local_7c - local_6c) * 0.5) - fStack_84 * 0.5);
  GUIView::SetFrame(*(GUIView **)(this + 0x128),(Rectangle *)&local_90);
  Rectangle::RectangleByOutsetting((Rectangle *)(*(long *)(this + 0x128) + 0x84),20.0);
  lVar2 = *(long *)(this + 0x128);
  *(ulong *)(lVar2 + 0x9c) = CONCAT44(fStack_84,fStack_88);
  *(ulong *)(lVar2 + 0x94) = CONCAT44(iStack_8c,local_90);
  UpdateArrowFrames(this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ChooseAgeView::UpdateArrowFrames()
// source: libswordigo_v1.4.12.so.c:346209-346249 (impl)
// address: 0x002902f5
void __thiscall Caver::ChooseAgeView::UpdateArrowFrames(ChooseAgeView *this)

{
  long lVar1;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  undefined4 local_68;
  float fStack_64;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  GUISlider::IndicatorCenter();
  local_48 = *(float *)(*(long *)(this + 0x138) + 0x7c);
  fStack_44 = *(float *)(*(long *)(this + 0x138) + 0x80);
  local_58 = CONCAT44((fStack_3c + -1.0) - fStack_44 * 0.5,(local_40 + -14.0) - local_48);
  GUIView::ConvertPointFromView((Vector2 *)this,(GUIView *)&local_58);
  Vector2::Rounded();
  local_50 = local_70;
  GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)&local_50);
  local_68 = *(undefined4 *)(*(long *)(this + 0x148) + 0x7c);
  fStack_64 = *(float *)(*(long *)(this + 0x148) + 0x80);
  local_78 = local_40 + 16.0;
  fStack_74 = (fStack_3c + -1.0) - fStack_64 * 0.5;
  GUIView::ConvertPointFromView((Vector2 *)this,(GUIView *)&local_78);
  Vector2::Rounded();
  local_70 = local_58;
  GUIView::SetFrame(*(GUIView **)(this + 0x148),(Rectangle *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


