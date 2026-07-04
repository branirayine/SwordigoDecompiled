// Caver::ItemInfoView::ItemInfoView()
// source: libswordigo_v1.4.12.so.c:426571-426580 (impl)
// address: 0x002c5ff1
void __thiscall Caver::ItemInfoView::ItemInfoView(ItemInfoView *this)

{
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d2590;
  *(undefined8 *)(this + 0x178) = 0;
  memset(this + 0xf0,0,0x81);
                    // catch() { ... } // from try @ 00516bfc with catch @ 00516bcc
  return;
}


// Caver::ItemInfoView::Init()
// source: libswordigo_v1.4.12.so.c:426589-427162 (impl)
// address: 0x002c601d
void __thiscall Caver::ItemInfoView::Init(ItemInfoView *this)

{
  undefined8 uVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  string *psVar7;
  GUIButton *pGVar8;
  ulong uVar9;
  GUIFrameView *pGVar10;
  GUILabel *pGVar11;
  FontLibrary *pFVar12;
  MenuItemSlot *this_00;
  GUIView *this_01;
  long lVar13;
  code *pcVar14;
  int *piVar15;
  GUIControl *pGVar16;
  long *plVar17;
  undefined1 auStack_a8 [8];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ItemInfoView *local_88;
  long *local_78;
  code *local_70;
  undefined8 uStack_68;
  ItemInfoView *local_60;
  undefined1 auStack_50 [8];
  long local_48;
  
                    // try { // try from 00516be8 to 00616bfb has its CatchHandler @ 00516c20
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
                    // try { // try from 00516bfc to 00616c23 has its CatchHandler @ 00516bcc
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a0,"ui_close_button",auStack_50);
                    // catch() { ... } // from try @ 00516be8 with catch @ 00516c20
  TextureLibrary::TextureForName(psVar7,SUB81(&local_a0,0));
  if ((undefined8 *)((long)local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar15 = (int *)((long)local_a0 + -8);
    do {
                    // catch() { ... } // from try @ 0051775c with catch @ 00517830
      iVar5 = *piVar15;
                    // catch() { ... } // from try @ 00517708 with catch @ 00517834
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar4) {
        *piVar15 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar5 < 1) {
                    // try { // try from 005178a4 to 006178bb has its CatchHandler @ 005178cc
      operator_delete((undefined8 *)((long)local_a0 + -0x18));
    }
  }
  pGVar8 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar8,0);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar8);
  uVar1 = *(undefined8 *)(this + 0xf0);
  plVar17 = *(long **)(this + 0xf8);
                    // catch() { ... } // from try @ 00516ccc with catch @ 00516c78
  *(undefined1 **)(this + 0xf0) = local_a0;
  *(code **)(this + 0xf8) = uStack_98;
  local_a0 = (undefined1 *)uVar1;
  uStack_98 = (code *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
                    // try { // try from 00516cb0 to 00616cb3 has its CatchHandler @ 00516cc0
    if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 00516cb0 with catch @ 00516cc0
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
                    // try { // try from 00516cc4 to 00616ccb has its CatchHandler @ 00516cd4
                    // try { // try from 00516ccc to 00616cd7 has its CatchHandler @ 00516c78
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0xf0),0,&local_78);
                    // catch() { ... } // from try @ 00516cc4 with catch @ 00516cd4
                    // try { // try from 00516cd8 to 00616d3b has its CatchHandler @ 00516cd8
                    // catch() { ... } // from try @ 00516cd8 with catch @ 00516cd8
                    // catch() { ... } // from try @ 00516d58 with catch @ 00516cd8
                    // catch() { ... } // from try @ 00516de4 with catch @ 00516cd8
                    // catch() { ... } // from try @ 00516e54 with catch @ 00516cd8
  uStack_98 = *(code **)((long)local_78 + 0x54);
  local_a0 = (undefined1 *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0xf0),(Rectangle *)&local_a0);
  pGVar16 = *(GUIControl **)(this + 0xf0);
  local_a0 = (undefined1 *)0x0;
  uStack_68 = 0;
  local_70 = ButtonPressed;
  local_60 = this;
  uVar9 = boost::detail::function::has_empty_target(&local_70);
  if ((uVar9 & 1) == 0) {
    local_88 = local_60;
    uStack_90 = uStack_68;
    uStack_98 = local_70;
    local_a0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_a0 = (undefined1 *)0x0;
  }
                    // try { // try from 00516d3c to 00616d57 has its CatchHandler @ 00516e48
  GUIControl::AddTargetActionForControlEvent(pGVar16,this,&local_a0,1);
                    // try { // try from 00516d58 to 00616ddf has its CatchHandler @ 00516cd8
  if (((local_a0 != (undefined1 *)0x0) && (((ulong)local_a0 & 1) == 0)) &&
     (*(code **)((ulong)local_a0 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_a0 & 0xfffffffffffffffe))(&uStack_98,&uStack_98,2);
  }
  local_a0 = *(undefined1 **)(this + 0xf0);
  pcVar14 = *(code **)(*(long *)this + 0x60);
  uStack_98 = *(code **)(this + 0xf8);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  (*pcVar14)(this,&local_a0);
  plVar17 = (long *)uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
                    // try { // try from 00516de0 to 00616de3 has its CatchHandler @ 00516e34
                    // try { // try from 00516de4 to 00616e4b has its CatchHandler @ 00516cd8
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar10 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar10);
  plVar17 = *(long **)(this + 0x110);
  plVar2 = *(long **)(this + 0x118);
  *(undefined1 **)(this + 0x110) = local_a0;
  *(code **)(this + 0x118) = uStack_98;
                    // catch() { ... } // from try @ 00516de0 with catch @ 00516e34
  local_a0 = (undefined1 *)plVar17;
  uStack_98 = (code *)plVar2;
  if ((plVar2 != (long *)0x0) && (lVar13 = plVar2[1], plVar2[1] = lVar13 + -1, lVar13 + -1 == 0)) {
                    // catch() { ... } // from try @ 00516d3c with catch @ 00516e48
                    // try { // try from 00516e4c to 00616e53 has its CatchHandler @ 00516e5c
                    // try { // try from 00516e54 to 00616e5f has its CatchHandler @ 00516cd8
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar13 = plVar2[2];
                    // catch() { ... } // from try @ 00516e4c with catch @ 00516e5c
                    // catch() { ... } // from try @ 00516ea8 with catch @ 00516e60
                    // catch() { ... } // from try @ 00516ec4 with catch @ 00516e60
    plVar2[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar10 = *(GUIFrameView **)(this + 0x110);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_frame_dark",auStack_a8);
                    // try { // try from 00516ea4 to 00616ea7 has its CatchHandler @ 00516eb8
                    // try { // try from 00516ea8 to 00616ebb has its CatchHandler @ 00516e60
  TextureLibrary::TextureForName(psVar7,SUB81(&local_70,0));
                    // catch() { ... } // from try @ 00516ea4 with catch @ 00516eb8
  GUIFrameView::SetFrameTexture(pGVar10,(intrusive_ptr *)&local_a0,false);
                    // try { // try from 00516ebc to 00616ec3 has its CatchHandler @ 00516ecc
                    // try { // try from 00516ec4 to 00616ecf has its CatchHandler @ 00516e60
                    // catch() { ... } // from try @ 00516ebc with catch @ 00516ecc
  if (((long *)local_a0 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_a0 + 8) + -1, *(int *)((long)local_a0 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 005177dc with catch @ 00517848
                    // try { // try from 0051784c to 00617853 has its CatchHandler @ 0051785c
    pcVar14 = local_70 + -8;
    do {
                    // try { // try from 00517854 to 0061785f has its CatchHandler @ 005176ac
      iVar5 = *(int *)pcVar14;
                    // catch() { ... } // from try @ 0051784c with catch @ 0051785c
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar4) {
        *(int *)pcVar14 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 005178bc with catch @ 00517860
                    // catch() { ... } // from try @ 005178d8 with catch @ 00517860
    } while (cVar3 != '\0');
                    // try { // try from 005178bc to 006178cf has its CatchHandler @ 00517860
    if (iVar5 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
                    // catch() { ... } // from try @ 00516f68 with catch @ 00516efc
  uStack_98 = (code *)0x4200000043960000;
  local_a0 = (undefined1 *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)&local_a0);
  local_a0 = *(undefined1 **)(this + 0x110);
  pcVar14 = *(code **)(*(long *)this + 0x60);
  uStack_98 = *(code **)(this + 0x118);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  (*pcVar14)(this,&local_a0);
  plVar17 = (long *)uStack_98;
                    // try { // try from 00516f40 to 00616f43 has its CatchHandler @ 00516f5c
                    // try { // try from 00516f44 to 00616f4b has its CatchHandler @ 00516f70
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
                    // catch() { ... } // from try @ 00516f40 with catch @ 00516f5c
                    // try { // try from 00516f60 to 00616f67 has its CatchHandler @ 00516f6c
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
                    // try { // try from 00516f68 to 00616f83 has its CatchHandler @ 00516efc
                    // catch() { ... } // from try @ 00516f60 with catch @ 00516f6c
    plVar17[2] = lVar13 + -1;
                    // catch() { ... } // from try @ 00516f44 with catch @ 00516f70
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar11 = operator_new(0x150);
  GUILabel::GUILabel(pGVar11);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar11);
  lVar13 = *(long *)(this + 0x130);
  plVar17 = *(long **)(this + 0x138);
  *(undefined1 **)(this + 0x130) = local_a0;
  *(code **)(this + 0x138) = uStack_98;
  local_a0 = (undefined1 *)lVar13;
  uStack_98 = (code *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar11 = *(GUILabel **)(this + 0x130);
  pFVar12 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar12);
                    // try { // try from 00517010 to 006171f3 has its CatchHandler @ 00517010
                    // catch() { ... } // from try @ 00517010 with catch @ 00517010
                    // catch() { ... } // from try @ 005171f8 with catch @ 00517010
  if (local_a0 != (undefined1 *)*(long *)(pGVar11 + 0xf0)) {
    if (uStack_98 != (code *)0x0) {
      *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
    }
    plVar17 = *(long **)(pGVar11 + 0xf8);
    *(undefined1 **)(pGVar11 + 0xf0) = local_a0;
    *(code **)(pGVar11 + 0xf8) = uStack_98;
    if ((plVar17 != (long *)0x0) &&
       (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar13 = plVar17[2];
      plVar17[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar11);
  }
  plVar17 = (long *)uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar11 = *(GUILabel **)(this + 0x130);
  if ((((pGVar11[0x108] != (GUILabel)0xff) || (pGVar11[0x109] != (GUILabel)0xff)) ||
      (pGVar11[0x10a] != (GUILabel)0xff)) || (pGVar11[0x10b] != (GUILabel)0xff)) {
    plVar17 = *(long **)(pGVar11 + 0x118);
    *(undefined4 *)(pGVar11 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar11 + 0x110) = 0;
    *(undefined8 *)(pGVar11 + 0x118) = 0;
    if ((plVar17 != (long *)0x0) &&
       (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar13 = plVar17[2];
      plVar17[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar11);
    pGVar11 = *(GUILabel **)(this + 0x130);
  }
  pGVar11[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar11 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar11 + 0x148) = 0xbf8000003f800000;
  GUILabel::UpdateText(pGVar11);
  local_a0 = (undefined1 *)0x42800000;
  uStack_98 = (code *)CONCAT44(*(undefined4 *)(*(long *)(this + 0x110) + 0x90),0x43660000);
  GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_a0);
  plVar17 = *(long **)(this + 0x110);
  local_a0 = *(undefined1 **)(this + 0x130);
  pcVar14 = *(code **)(*plVar17 + 0x60);
  uStack_98 = *(code **)(this + 0x138);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  (*pcVar14)(plVar17,&local_a0);
  plVar17 = (long *)uStack_98;
                    // try { // try from 005171f4 to 006171f7 has its CatchHandler @ 00517370
                    // try { // try from 005171f8 to 00617383 has its CatchHandler @ 00517010
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  this_00 = operator_new(0x280);
  MenuItemSlot::MenuItemSlot(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,this_00);
  uVar1 = *(undefined8 *)(this + 0x100);
  plVar17 = *(long **)(this + 0x108);
  *(undefined1 **)(this + 0x100) = local_a0;
  *(code **)(this + 0x108) = uStack_98;
  local_a0 = (undefined1 *)uVar1;
  uStack_98 = (code *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  MenuItemSlot::Init(*(MenuItemSlot **)(this + 0x100),1.0);
  this_01 = *(GUIView **)(this + 0x100);
  this_01[0x120] = (GUIView)0x0;
  uStack_98 = *(code **)(this_01 + 0x7c);
  local_a0 = (undefined1 *)
             CONCAT44((int)((*(float *)(*(long *)(this + 0x110) + 0x88) +
                            *(float *)(*(long *)(this + 0x110) + 0x90) * 0.5) -
                           *(float *)(this_01 + 0x80) * 0.5),0xc0000000);
  GUIView::SetFrame(this_01,(Rectangle *)&local_a0);
  plVar17 = *(long **)(this + 0x110);
  local_a0 = *(undefined1 **)(this + 0x100);
  pcVar14 = *(code **)(*plVar17 + 0x60);
  uStack_98 = *(code **)(this + 0x108);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  (*pcVar14)(plVar17,&local_a0);
  plVar17 = (long *)uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
                    // catch() { ... } // from try @ 005171f4 with catch @ 00517370
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar10 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar10);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar10);
  plVar17 = *(long **)(this + 0x120);
  plVar2 = *(long **)(this + 0x128);
  *(undefined1 **)(this + 0x120) = local_a0;
  *(code **)(this + 0x128) = uStack_98;
  local_a0 = (undefined1 *)plVar17;
  uStack_98 = (code *)plVar2;
  if ((plVar2 != (long *)0x0) && (lVar13 = plVar2[1], plVar2[1] = lVar13 + -1, lVar13 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar13 = plVar2[2];
    plVar2[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar10 = *(GUIFrameView **)(this + 0x120);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_frame_dark",auStack_a8);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_70,0));
  GUIFrameView::SetFrameTexture(pGVar10,(intrusive_ptr *)&local_a0,false);
  if (((long *)local_a0 != (long *)0x0) &&
     (iVar5 = (int)*(long *)((long)local_a0 + 8) + -1, *(int *)((long)local_a0 + 8) = iVar5,
     iVar5 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  if (local_70 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar14 = local_70 + -8;
    do {
      iVar5 = *(int *)pcVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pcVar14,0x10);
      if (bVar4) {
        *(int *)pcVar14 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    // try { // try from 005178d8 to 006178e3 has its CatchHandler @ 00517860
    if (iVar5 < 1) {
                    // catch() { ... } // from try @ 005178d0 with catch @ 005178e0
      operator_delete(local_70 + -0x18);
    }
  }
  uStack_98 = (code *)0x428c000043960000;
  local_a0 = (undefined1 *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_a0);
  local_a0 = *(undefined1 **)(this + 0x120);
  pcVar14 = *(code **)(*(long *)this + 0x60);
  uStack_98 = *(code **)(this + 0x128);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  (*pcVar14)(this,&local_a0);
  plVar17 = (long *)uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar11 = operator_new(0x150);
  GUILabel::GUILabel(pGVar11);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar11);
  lVar13 = *(long *)(this + 0x140);
  plVar17 = *(long **)(this + 0x148);
  *(undefined1 **)(this + 0x140) = local_a0;
  *(code **)(this + 0x148) = uStack_98;
  local_a0 = (undefined1 *)lVar13;
  uStack_98 = (code *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar11 = *(GUILabel **)(this + 0x140);
  pFVar12 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar12);
  if (local_a0 != (undefined1 *)*(long *)(pGVar11 + 0xf0)) {
    if (uStack_98 != (code *)0x0) {
      *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
    }
    plVar17 = *(long **)(pGVar11 + 0xf8);
    *(undefined1 **)(pGVar11 + 0xf0) = local_a0;
    *(code **)(pGVar11 + 0xf8) = uStack_98;
                    // catch() { ... } // from try @ 005175f4 with catch @ 005175c4
    if ((plVar17 != (long *)0x0) &&
       (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0)) {
                    // try { // try from 005175e0 to 006175f3 has its CatchHandler @ 00517618
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar13 = plVar17[2];
      plVar17[2] = lVar13 + -1;
                    // try { // try from 005175f4 to 0061761b has its CatchHandler @ 005175c4
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar11);
  }
  plVar17 = (long *)uStack_98;
                    // catch() { ... } // from try @ 005175e0 with catch @ 00517618
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
                    // catch() { ... } // from try @ 005176a0 with catch @ 00517654
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar11 = *(GUILabel **)(this + 0x140);
                    // try { // try from 00517684 to 00617687 has its CatchHandler @ 00517694
  if ((((pGVar11[0x108] != (GUILabel)0xfb) || (pGVar11[0x109] != (GUILabel)0xb0)) ||
      (pGVar11[0x10a] != (GUILabel)0x3b)) || (pGVar11[0x10b] != (GUILabel)0xff)) {
    plVar17 = *(long **)(pGVar11 + 0x118);
                    // catch() { ... } // from try @ 00517684 with catch @ 00517694
                    // try { // try from 00517698 to 0061769f has its CatchHandler @ 005176a8
    *(undefined4 *)(pGVar11 + 0x108) = 0xff3bb0fb;
    *(undefined8 *)(pGVar11 + 0x110) = 0;
    *(undefined8 *)(pGVar11 + 0x118) = 0;
                    // try { // try from 005176a0 to 006176ab has its CatchHandler @ 00517654
                    // catch() { ... } // from try @ 00517698 with catch @ 005176a8
                    // try { // try from 005176ac to 00617707 has its CatchHandler @ 005176ac
                    // catch() { ... } // from try @ 005176ac with catch @ 005176ac
                    // catch() { ... } // from try @ 0051770c with catch @ 005176ac
                    // catch() { ... } // from try @ 00517760 with catch @ 005176ac
                    // catch() { ... } // from try @ 005177f8 with catch @ 005176ac
                    // catch() { ... } // from try @ 00517854 with catch @ 005176ac
    if ((plVar17 != (long *)0x0) &&
       (lVar13 = plVar17[1], plVar17[1] = lVar13 + -1, lVar13 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar13 = plVar17[2];
      plVar17[2] = lVar13 + -1;
      if (lVar13 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar11);
    pGVar11 = *(GUILabel **)(this + 0x140);
  }
  pGVar11[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar11 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar11 + 0x148) = 0xbf8000003f800000;
                    // try { // try from 00517708 to 0061770b has its CatchHandler @ 00517834
                    // try { // try from 0051770c to 0061775b has its CatchHandler @ 005176ac
  GUILabel::UpdateText(pGVar11);
  pGVar11 = *(GUILabel **)(this + 0x140);
  pGVar11[0x138] = (GUILabel)0x1;
  GUILabel::UpdateText(pGVar11);
  local_a0 = (undefined1 *)0x41a00000;
  uStack_98 = (code *)CONCAT44(*(undefined4 *)(*(long *)(this + 0x120) + 0x90),
                               *(float *)(*(long *)(this + 0x120) + 0x8c) + -40.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x140),(Rectangle *)&local_a0);
  plVar17 = *(long **)(this + 0x120);
  local_a0 = *(undefined1 **)(this + 0x140);
                    // try { // try from 0051775c to 0061775f has its CatchHandler @ 00517830
                    // try { // try from 00517760 to 006177db has its CatchHandler @ 005176ac
  pcVar14 = *(code **)(*plVar17 + 0x60);
  uStack_98 = *(code **)(this + 0x148);
  if (uStack_98 != (code *)0x0) {
    *(long *)((long)uStack_98 + 8) = *(long *)((long)uStack_98 + 8) + 1;
  }
  (*pcVar14)(plVar17,&local_a0);
  plVar17 = (long *)uStack_98;
  if ((uStack_98 != (code *)0x0) &&
     (lVar13 = *(long *)((long)uStack_98 + 8), *(long *)((long)uStack_98 + 8) = lVar13 + -1,
     lVar13 + -1 == 0)) {
    (**(code **)(*(long *)uStack_98 + 0x10))(uStack_98);
    lVar13 = plVar17[2];
    plVar17[2] = lVar13 + -1;
    if (lVar13 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
                    // try { // try from 005177dc to 006177f7 has its CatchHandler @ 00517848
  if ((local_78 != (long *)0x0) &&
     (iVar5 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar5, iVar5 == 0)) {
    (**(code **)(*local_78 + 8))();
  }
                    // try { // try from 005177f8 to 0061784b has its CatchHandler @ 005176ac
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ItemInfoView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::ItemInfoView::EnablePurchasing(int, boost::intrusive_ptr<Caver::SceneObject> const&, bool)
// source: libswordigo_v1.4.12.so.c:427226-427743 (impl)
// address: 0x002c66c5
void __thiscall
Caver::ItemInfoView::EnablePurchasing
          (ItemInfoView *this,int param_1,intrusive_ptr *param_2,bool param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  GUIButton *pGVar7;
  GUILabel *pGVar8;
  FontLibrary *pFVar9;
  ulong uVar10;
  GUIFrameView *pGVar11;
  string *psVar12;
  char *pcVar13;
  long lVar14;
  code *pcVar15;
  GUIView *pGVar16;
  int *piVar17;
  GUIControl *pGVar18;
  undefined1 *puVar19;
  undefined8 local_d0;
  GUILabel *local_c8;
  undefined1 auStack_c0 [8];
  long *local_b8;
  undefined4 local_ac;
  undefined4 local_a8 [2];
  GUILabel *local_a0;
  GUILabel *pGStack_98;
  ItemInfoView *local_90;
  GUIView *local_80;
  GUILabel *pGStack_78;
  undefined8 uStack_70;
  ItemInfoView *local_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar14 = *(long *)param_2;
  if (lVar14 != 0) {
    *(int *)(lVar14 + 8) = *(int *)(lVar14 + 8) + 1;
  }
  plVar6 = *(long **)(this + 0x178);
  *(long *)(this + 0x178) = lVar14;
  if ((plVar6 == (long *)0x0) ||
     (iVar4 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar4, iVar4 != 0)) {
    lVar14 = *(long *)(this + 0x150);
  }
  else {
    (**(code **)(*plVar6 + 8))();
    lVar14 = *(long *)(this + 0x150);
  }
  if (lVar14 == 0) {
    pGVar11 = operator_new(0x110);
    GUIFrameView::GUIFrameView(pGVar11);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,pGVar11);
    pGVar16 = *(GUIView **)(this + 0x150);
    pGVar8 = *(GUILabel **)(this + 0x158);
    *(GUIView **)(this + 0x150) = local_80;
    *(GUILabel **)(this + 0x158) = pGStack_78;
    local_80 = pGVar16;
    pGStack_78 = pGVar8;
    if ((pGVar8 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGVar8 + 8), *(long *)(pGVar8 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGVar8 + 0x10))(pGVar8);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
                    // catch() { ... } // from try @ 00518260 with catch @ 005183b8
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    pGVar11 = *(GUIFrameView **)(this + 0x150);
                    // catch() { ... } // from try @ 005182c4 with catch @ 005183cc
    psVar12 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 005183d0 to 006183d7 has its CatchHandler @ 005183e0
                    // try { // try from 005183d8 to 006183e3 has its CatchHandler @ 005181e8
                    // catch() { ... } // from try @ 005183d0 with catch @ 005183e0
                    // catch() { ... } // from try @ 0051842c with catch @ 005183e4
                    // catch() { ... } // from try @ 00518448 with catch @ 005183e4
    FUN_00666bb8(&local_a0,"ui_frame_dark",&local_b8);
    TextureLibrary::TextureForName(psVar12,SUB81(&local_a0,0));
    GUIFrameView::SetFrameTexture(pGVar11,(intrusive_ptr *)&local_80,false);
    if ((local_80 != (GUIView *)0x0) &&
       (iVar4 = *(int *)(local_80 + 8), *(int *)(local_80 + 8) = iVar4 + -1, iVar4 + -1 == 0)) {
                    // try { // try from 00518428 to 0061842b has its CatchHandler @ 0051843c
                    // try { // try from 0051842c to 0061843f has its CatchHandler @ 005183e4
      (**(code **)(*(long *)local_80 + 8))();
    }
                    // catch() { ... } // from try @ 00518428 with catch @ 0051843c
                    // try { // try from 00518440 to 00618447 has its CatchHandler @ 00518450
    if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
      pGVar8 = local_a0 + -8;
      do {
        iVar4 = *(int *)pGVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pGVar8,0x10);
        if (bVar3) {
          *(int *)pGVar8 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_a0 + -0x18);
      }
    }
                    // try { // try from 00518448 to 00618453 has its CatchHandler @ 005183e4
                    // catch() { ... } // from try @ 00518440 with catch @ 00518450
    pGStack_78 = (GUILabel *)0x42000000430c0000;
    local_80 = (GUIView *)0x0;
    GUIView::SetFrame(*(GUIView **)(this + 0x150),(Rectangle *)&local_80);
    local_80 = *(GUIView **)(this + 0x150);
    pcVar15 = *(code **)(*(long *)this + 0x60);
    pGStack_78 = *(GUILabel **)(this + 0x158);
    if (pGStack_78 != (GUILabel *)0x0) {
                    // catch() { ... } // from try @ 005184ec with catch @ 00518480
      *(long *)(pGStack_78 + 8) = *(long *)(pGStack_78 + 8) + 1;
    }
    (*pcVar15)(this,&local_80);
    pGVar8 = pGStack_78;
    if ((pGStack_78 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_78 + 8), *(long *)(pGStack_78 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGStack_78 + 0x10))(pGStack_78);
      lVar14 = *(long *)(pGVar8 + 0x10);
                    // try { // try from 005184c4 to 006184c7 has its CatchHandler @ 005184e0
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
                    // try { // try from 005184c8 to 006184cf has its CatchHandler @ 005184f4
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
                    // catch() { ... } // from try @ 005184c4 with catch @ 005184e0
    pGVar8 = operator_new(0x150);
                    // try { // try from 005184e4 to 006184eb has its CatchHandler @ 005184f0
    GUILabel::GUILabel(pGVar8);
                    // try { // try from 005184ec to 00618507 has its CatchHandler @ 00518480
                    // catch() { ... } // from try @ 005184e4 with catch @ 005184f0
                    // catch() { ... } // from try @ 005184c8 with catch @ 005184f4
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_a0,pGVar8);
    pGVar8 = local_a0;
    pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
    FontLibrary::DefaultFont(pFVar9);
    if (local_80 != *(GUIView **)(pGVar8 + 0xf0)) {
      if (pGStack_78 != (GUILabel *)0x0) {
        *(long *)(pGStack_78 + 8) = *(long *)(pGStack_78 + 8) + 1;
      }
      plVar6 = *(long **)(pGVar8 + 0xf8);
      *(GUIView **)(pGVar8 + 0xf0) = local_80;
      *(GUILabel **)(pGVar8 + 0xf8) = pGStack_78;
      if ((plVar6 != (long *)0x0) && (lVar14 = plVar6[1], plVar6[1] = lVar14 + -1, lVar14 + -1 == 0)
         ) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar14 = plVar6[2];
        plVar6[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      GUILabel::UpdateText(pGVar8);
    }
    pGVar8 = pGStack_78;
    if ((pGStack_78 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_78 + 8), *(long *)(pGStack_78 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGStack_78 + 0x10))(pGStack_78);
      lVar14 = *(long *)(pGVar8 + 0x10);
                    // try { // try from 005185b0 to 00618787 has its CatchHandler @ 005185b0
                    // catch() { ... } // from try @ 005185b0 with catch @ 005185b0
                    // catch() { ... } // from try @ 0051878c with catch @ 005185b0
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    pGVar8 = local_a0;
    if ((((local_a0[0x108] != (GUILabel)0xff) || (local_a0[0x109] != (GUILabel)0xff)) ||
        (local_a0[0x10a] != (GUILabel)0xff)) || (local_a0[0x10b] != (GUILabel)0xff)) {
      plVar6 = *(long **)(local_a0 + 0x118);
      *(undefined4 *)(local_a0 + 0x108) = 0xffffffff;
      *(undefined8 *)(local_a0 + 0x110) = 0;
      *(undefined8 *)(local_a0 + 0x118) = 0;
      if ((plVar6 != (long *)0x0) && (lVar14 = plVar6[1], plVar6[1] = lVar14 + -1, lVar14 + -1 == 0)
         ) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar14 = plVar6[2];
        plVar6[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      GUILabel::UpdateText(pGVar8);
    }
    local_a0[0x140] = (GUILabel)0x1;
    *(undefined4 *)(local_a0 + 0x141) = 0xff000000;
    *(undefined8 *)(local_a0 + 0x148) = 0xbf8000003f800000;
    GUILabel::UpdateText(local_a0);
    *(undefined4 *)(local_a0 + 0x130) = 4;
    GUILabel::UpdateBounds(local_a0);
    GUIView::SetFrame((GUIView *)local_a0,(Rectangle *)(*(long *)(this + 0x150) + 0x84));
    plVar6 = *(long **)(this + 0x150);
    pcVar15 = *(code **)(*plVar6 + 0x60);
    local_80 = (GUIView *)local_a0;
    pGStack_78 = pGStack_98;
    if (pGStack_98 != (GUILabel *)0x0) {
      *(long *)(pGStack_98 + 8) = *(long *)(pGStack_98 + 8) + 1;
    }
    (*pcVar15)(plVar6,&local_80);
    pGVar8 = pGStack_78;
    if ((pGStack_78 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_78 + 8), *(long *)(pGStack_78 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGStack_78 + 0x10))(pGStack_78);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    pGVar8 = local_a0;
    FUN_00666bb8(&local_80,"Price:             x ",&local_b8);
    local_a8[0] = 0xff3bb0fb;
    GUILabel::AddText(pGVar8,&local_80,local_a8);
    if (local_80 + -0x18 != (GUIView *)&DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00518788 with catch @ 00518a24
      pGVar16 = local_80 + -8;
      do {
        iVar4 = *(int *)pGVar16;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
        if (bVar3) {
          *(int *)pGVar16 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_80 + -0x18);
      }
    }
    pGVar8 = local_a0;
    uVar1 = -param_1;
    if (-1 < param_1) {
      uVar1 = param_1;
    }
    local_d0 = (GUIView *)&DAT_007fd2f8;
    pcVar13 = boost::detail::lcast_put_unsigned<>(uVar1,(char *)((long)&uStack_70 + 4));
    puVar19 = &DAT_007fd2f8;
    if (param_1 < 0) {
                    // try { // try from 00518788 to 0061878b has its CatchHandler @ 00518a24
                    // try { // try from 0051878c to 00618a37 has its CatchHandler @ 005185b0
      pcVar13 = pcVar13 + -1;
      *pcVar13 = '-';
      puVar19 = local_d0;
    }
    FUN_00669e1c(&local_d0,0,*(undefined8 *)(puVar19 + -0x18),pcVar13,
                 ((long)&uStack_70 + 4) - (long)pcVar13);
    local_ac = 0xffffffff;
    GUILabel::AddText(pGVar8,&local_d0,&local_ac);
    if (local_d0 + -0x18 != (GUIView *)&DAT_007fd2e0) {
      piVar17 = (int *)(local_d0 + -8);
      do {
        iVar4 = *piVar17;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar3) {
          *piVar17 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_d0 + -0x18);
      }
    }
    psVar12 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_80,"ui_inventory_coin",auStack_c0);
    TextureLibrary::TextureForName(psVar12,SUB81(&local_80,0));
    if (local_80 + -0x18 != (GUIView *)&DAT_007fd2e0) {
      pGVar16 = local_80 + -8;
      do {
        iVar4 = *(int *)pGVar16;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
        if (bVar3) {
          *(int *)pGVar16 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_80 + -0x18);
      }
    }
    pGVar11 = operator_new(0x110);
    GUIFrameView::GUIFrameView(pGVar11);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,pGVar11);
    GUIFrameView::SetFrameTexture((GUIFrameView *)local_80,(intrusive_ptr *)&local_b8,true);
    local_c8 = *(GUILabel **)((long)local_b8 + 0x54);
    local_d0 = (GUIView *)
               CONCAT44((int)((*(float *)(*(long *)(this + 0x150) + 0x88) +
                              *(float *)(*(long *)(this + 0x150) + 0x90) * 0.5) -
                             *(float *)(local_b8 + 0xb) * 0.5),50.0 - *(float *)(local_a0 + 0x84));
    GUIView::SetFrame(local_80,(Rectangle *)&local_d0);
    plVar6 = *(long **)(this + 0x150);
    pcVar15 = *(code **)(*plVar6 + 0x60);
    local_d0 = local_80;
    local_c8 = pGStack_78;
    if (pGStack_78 != (GUILabel *)0x0) {
      *(long *)(pGStack_78 + 8) = *(long *)(pGStack_78 + 8) + 1;
    }
    (*pcVar15)(plVar6,&local_d0);
    pGVar8 = local_c8;
    if ((local_c8 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(local_c8 + 8), *(long *)(local_c8 + 8) = lVar14 + -1, lVar14 + -1 == 0))
    {
      (**(code **)(*(long *)local_c8 + 0x10))(local_c8);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    pGVar8 = pGStack_78;
    if ((pGStack_78 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_78 + 8), *(long *)(pGStack_78 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGStack_78 + 0x10))(pGStack_78);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    if ((local_b8 != (long *)0x0) &&
       (iVar4 = (int)local_b8[1] + -1, *(int *)(local_b8 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_b8 + 8))();
    }
    pGVar8 = pGStack_98;
    if ((pGStack_98 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_98 + 8), *(long *)(pGStack_98 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGStack_98 + 0x10))(pGStack_98);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
        lVar14 = *(long *)(this + 0x160);
        goto joined_r0x00517f8c;
      }
    }
  }
  lVar14 = *(long *)(this + 0x160);
joined_r0x00517f8c:
  if ((lVar14 == 0) && (param_3)) {
    pGVar7 = operator_new(0x1d0);
    GUIButton::GUIButton(pGVar7,1);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_80,pGVar7);
    pGVar16 = *(GUIView **)(this + 0x160);
    pGVar8 = *(GUILabel **)(this + 0x168);
    *(GUIView **)(this + 0x160) = local_80;
    *(GUILabel **)(this + 0x168) = pGStack_78;
    local_80 = pGVar16;
    pGStack_78 = pGVar8;
    if ((pGVar8 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGVar8 + 8), *(long *)(pGVar8 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*(long *)pGVar8 + 0x10))(pGVar8);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x160));
    pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
    FontLibrary::DefaultFont(pFVar9);
    if (local_80 != *(GUIView **)(pGVar8 + 0xf0)) {
      if (pGStack_78 != (GUILabel *)0x0) {
        *(long *)(pGStack_78 + 8) = *(long *)(pGStack_78 + 8) + 1;
      }
      plVar6 = *(long **)(pGVar8 + 0xf8);
      *(GUIView **)(pGVar8 + 0xf0) = local_80;
      *(GUILabel **)(pGVar8 + 0xf8) = pGStack_78;
      if ((plVar6 != (long *)0x0) && (lVar14 = plVar6[1], plVar6[1] = lVar14 + -1, lVar14 + -1 == 0)
         ) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar14 = plVar6[2];
        plVar6[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
      GUILabel::UpdateText(pGVar8);
    }
    pGVar8 = pGStack_78;
    if ((pGStack_78 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_78 + 8), *(long *)(pGStack_78 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
                    // catch() { ... } // from try @ 005180f4 with catch @ 005180c4
      (**(code **)(*(long *)pGStack_78 + 0x10))(pGStack_78);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
                    // try { // try from 005180e0 to 006180f3 has its CatchHandler @ 00518118
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
    pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x160));
                    // try { // try from 005180f4 to 0061811b has its CatchHandler @ 005180c4
                    // catch() { ... } // from try @ 005180e0 with catch @ 00518118
    if ((((pGVar8[0x108] != (GUILabel)0xff) || (pGVar8[0x109] != (GUILabel)0xff)) ||
        (pGVar8[0x10a] != (GUILabel)0xff)) || (pGVar8[0x10b] != (GUILabel)0xff)) {
      plVar6 = *(long **)(pGVar8 + 0x118);
      *(undefined4 *)(pGVar8 + 0x108) = 0xffffffff;
      *(undefined8 *)(pGVar8 + 0x110) = 0;
      *(undefined8 *)(pGVar8 + 0x118) = 0;
      if ((plVar6 != (long *)0x0) && (lVar14 = plVar6[1], plVar6[1] = lVar14 + -1, lVar14 + -1 == 0)
         ) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        lVar14 = plVar6[2];
        plVar6[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar6 + 0x18))(plVar6);
        }
      }
                    // catch() { ... } // from try @ 005181dc with catch @ 0051817c
      GUILabel::UpdateText(pGVar8);
    }
    pGVar8 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x160));
    pGVar8[0x140] = (GUILabel)0x1;
    *(undefined4 *)(pGVar8 + 0x141) = 0xff000000;
    *(undefined8 *)(pGVar8 + 0x148) = 0xbf8000003f800000;
    GUILabel::UpdateText(pGVar8);
    pGVar7 = *(GUIButton **)(this + 0x160);
                    // try { // try from 005181c0 to 006181c3 has its CatchHandler @ 005181d0
    FUN_00666bb8(&local_80,&DAT_00694311,&local_d0);
    GUIButton::SetTitle(pGVar7,(string *)&local_80);
                    // catch() { ... } // from try @ 005181c0 with catch @ 005181d0
                    // try { // try from 005181d4 to 006181db has its CatchHandler @ 005181e4
                    // try { // try from 005181dc to 006181e7 has its CatchHandler @ 0051817c
                    // catch() { ... } // from try @ 005181d4 with catch @ 005181e4
    if (local_80 + -0x18 != (GUIView *)&DAT_007fd2e0) {
      pGVar16 = local_80 + -8;
      do {
        iVar4 = *(int *)pGVar16;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pGVar16,0x10);
        if (bVar3) {
          *(int *)pGVar16 = iVar4 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar4 < 1) {
        operator_delete(local_80 + -0x18);
      }
    }
                    // try { // try from 005181e8 to 0061825f has its CatchHandler @ 005181e8
                    // catch() { ... } // from try @ 005181e8 with catch @ 005181e8
                    // catch() { ... } // from try @ 00518264 with catch @ 005181e8
                    // catch() { ... } // from try @ 005182e0 with catch @ 005181e8
                    // catch() { ... } // from try @ 005183d8 with catch @ 005181e8
    pGStack_78 = (GUILabel *)0x42000000428c0000;
    local_80 = (GUIView *)0x0;
    GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_80);
    pGVar18 = *(GUIControl **)(this + 0x160);
    local_80 = (GUIView *)0x0;
    pGStack_98 = (GUILabel *)0x0;
    local_a0 = (GUILabel *)ButtonPressed;
    local_90 = this;
    uVar10 = boost::detail::function::has_empty_target(&local_a0);
    if ((uVar10 & 1) == 0) {
      local_68 = local_90;
      uStack_70 = pGStack_98;
      pGStack_78 = local_a0;
      local_80 = (GUIView *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      local_80 = (GUIView *)0x0;
    }
                    // try { // try from 00518260 to 00618263 has its CatchHandler @ 005183b8
    GUIControl::AddTargetActionForControlEvent(pGVar18,this,&local_80,1);
                    // try { // try from 00518264 to 006182c3 has its CatchHandler @ 005181e8
    if (((local_80 != (GUIView *)0x0) && (((ulong)local_80 & 1) == 0)) &&
       (*(code **)((ulong)local_80 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_80 & 0xfffffffffffffffe))(&pGStack_78,&pGStack_78,2);
    }
    local_80 = *(GUIView **)(this + 0x160);
    pcVar15 = *(code **)(*(long *)this + 0x60);
    pGStack_78 = *(GUILabel **)(this + 0x168);
    if (pGStack_78 != (GUILabel *)0x0) {
      *(long *)(pGStack_78 + 8) = *(long *)(pGStack_78 + 8) + 1;
    }
                    // try { // try from 005182c4 to 006182df has its CatchHandler @ 005183cc
    (*pcVar15)(this,&local_80);
    pGVar8 = pGStack_78;
    if ((pGStack_78 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)(pGStack_78 + 8), *(long *)(pGStack_78 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
                    // try { // try from 005182e0 to 006183cf has its CatchHandler @ 005181e8
      (**(code **)(*(long *)pGStack_78 + 0x10))(pGStack_78);
      lVar14 = *(long *)(pGVar8 + 0x10);
      *(long *)(pGVar8 + 0x10) = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*(long *)pGVar8 + 0x18))(pGVar8);
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ItemInfoView::AddAnimations(bool)



// Caver::ItemInfoView::SetItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:428274-428426 (impl)
// address: 0x002c71e9
void __thiscall Caver::ItemInfoView::SetItem(ItemInfoView *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  GUILabel *pGVar6;
  void *pvVar7;
  size_t *psVar8;
  long local_60;
  void *local_58 [2];
  long local_48;
  
                    // catch() { ... } // from try @ 0051a27c with catch @ 0051a2b4
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  MenuItemSlot::SetItem(*(MenuItemSlot **)(this + 0x100),param_1);
                    // catch() { ... } // from try @ 0051a330 with catch @ 0051a2e8
  pGVar6 = *(GUILabel **)(this + 0x130);
  if (this[0x170] == (ItemInfoView)0x0) {
                    // try { // try from 0051a3ac to 0061a3db has its CatchHandler @ 0051a33c
    FUN_0066a528(local_58,*(long *)param_1 + 0x10);
    pvVar7 = local_58[0];
    psVar8 = (size_t *)((long)local_58[0] + -0x18);
    if ((*psVar8 != *(size_t *)((long)*(void **)(pGVar6 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_58[0],*(void **)(pGVar6 + 0x100),*psVar8), iVar4 != 0)) {
                    // try { // try from 0051a3dc to 0061a3df has its CatchHandler @ 0051a430
                    // try { // try from 0051a3e0 to 0061a447 has its CatchHandler @ 0051a33c
      FUN_0066a6a8(pGVar6 + 0x100,local_58);
      GUILabel::UpdateText(pGVar6);
      psVar8 = (size_t *)((long)local_58[0] + -0x18);
      pvVar7 = local_58[0];
    }
    if (psVar8 == &DAT_007fd2e0) goto LAB_0051a404;
    piVar5 = (int *)((long)pvVar7 + -8);
    do {
      iVar4 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  else {
    FUN_0066a528(&local_60,*(long *)param_1 + 0x10);
                    // try { // try from 0051a314 to 0061a317 has its CatchHandler @ 0051a324
    FUN_0035a030(local_58,"Got Item: ",&local_60);
    pvVar7 = local_58[0];
    psVar8 = (size_t *)((long)local_58[0] + -0x18);
                    // catch() { ... } // from try @ 0051a314 with catch @ 0051a324
                    // try { // try from 0051a328 to 0061a32f has its CatchHandler @ 0051a338
                    // try { // try from 0051a330 to 0061a33b has its CatchHandler @ 0051a2e8
                    // catch() { ... } // from try @ 0051a328 with catch @ 0051a338
                    // try { // try from 0051a33c to 0061a38f has its CatchHandler @ 0051a33c
                    // catch() { ... } // from try @ 0051a33c with catch @ 0051a33c
                    // catch() { ... } // from try @ 0051a3ac with catch @ 0051a33c
                    // catch() { ... } // from try @ 0051a3e0 with catch @ 0051a33c
                    // catch() { ... } // from try @ 0051a450 with catch @ 0051a33c
    if ((*psVar8 != *(size_t *)((long)*(void **)(pGVar6 + 0x100) + -0x18)) ||
       (iVar4 = memcmp(local_58[0],*(void **)(pGVar6 + 0x100),*psVar8), iVar4 != 0)) {
      FUN_0066a6a8(pGVar6 + 0x100,local_58);
      GUILabel::UpdateText(pGVar6);
      psVar8 = (size_t *)((long)local_58[0] + -0x18);
      pvVar7 = local_58[0];
    }
    if (psVar8 != &DAT_007fd2e0) {
                    // try { // try from 0051a4b8 to 0061a4bf has its CatchHandler @ 0051a4c8
                    // try { // try from 0051a4c0 to 0061a4cb has its CatchHandler @ 0051a45c
      piVar5 = (int *)((long)pvVar7 + -8);
      do {
                    // catch() { ... } // from try @ 0051a4b8 with catch @ 0051a4c8
        iVar4 = *piVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar2) {
          *piVar5 = iVar4 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar4 < 1) {
                    // catch() { ... } // from try @ 0051a53c with catch @ 0051a558
                    // try { // try from 0051a55c to 0061a563 has its CatchHandler @ 0051a568
        operator_delete(psVar8);
      }
    }
    psVar8 = (size_t *)(local_60 + -0x18);
    if (psVar8 == &DAT_007fd2e0) goto LAB_0051a404;
    piVar5 = (int *)(local_60 + -8);
    do {
      iVar4 = *piVar5;
                    // try { // try from 0051a390 to 0061a3ab has its CatchHandler @ 0051a444
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  if (iVar4 < 1) {
    operator_delete(psVar8);
  }
LAB_0051a404:
  pGVar6 = *(GUILabel **)(this + 0x140);
  FUN_0066a528(local_58,*(long *)param_1 + 0x20);
  pvVar7 = local_58[0];
  psVar8 = (size_t *)((long)local_58[0] + -0x18);
                    // catch() { ... } // from try @ 0051a3dc with catch @ 0051a430
  if ((*psVar8 != *(size_t *)((long)*(void **)(pGVar6 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_58[0],*(void **)(pGVar6 + 0x100),*psVar8), iVar4 != 0)) {
                    // catch() { ... } // from try @ 0051a390 with catch @ 0051a444
                    // try { // try from 0051a448 to 0061a44f has its CatchHandler @ 0051a458
    FUN_0066a6a8(pGVar6 + 0x100,local_58);
                    // try { // try from 0051a450 to 0061a45b has its CatchHandler @ 0051a33c
    GUILabel::UpdateText(pGVar6);
                    // catch() { ... } // from try @ 0051a448 with catch @ 0051a458
    psVar8 = (size_t *)((long)local_58[0] + -0x18);
    pvVar7 = local_58[0];
  }
                    // catch() { ... } // from try @ 0051a4a4 with catch @ 0051a45c
                    // catch() { ... } // from try @ 0051a4c0 with catch @ 0051a45c
  if (psVar8 != &DAT_007fd2e0) {
    piVar5 = (int *)((long)pvVar7 + -8);
                    // try { // try from 0051a4a0 to 0061a4a3 has its CatchHandler @ 0051a4b4
    do {
                    // try { // try from 0051a4a4 to 0061a4b7 has its CatchHandler @ 0051a45c
      iVar4 = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
                    // catch() { ... } // from try @ 0051a564 with catch @ 0051a4f8
      operator_delete(psVar8);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x0051a878)


// Caver::ItemInfoView::SetSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:428430-428505 (impl)
// address: 0x002c72d5
void __thiscall Caver::ItemInfoView::SetSkill(ItemInfoView *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  size_t *psVar6;
  void *pvVar7;
  GUILabel *pGVar8;
  void *local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  MenuItemSlot::SetSkill(*(MenuItemSlot **)(this + 0x100),param_1,true);
  pGVar8 = *(GUILabel **)(this + 0x130);
  FUN_0066a528(local_58,*(long *)param_1 + 8);
  pvVar7 = local_58[0];
  psVar6 = (size_t *)((long)local_58[0] + -0x18);
  if ((*psVar6 != *(size_t *)((long)*(void **)(pGVar8 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_58[0],*(void **)(pGVar8 + 0x100),*psVar6), iVar4 != 0)) {
    FUN_0066a6a8(pGVar8 + 0x100,local_58);
    GUILabel::UpdateText(pGVar8);
                    // catch() { ... } // from try @ 0051a6a0 with catch @ 0051a794
    psVar6 = (size_t *)((long)local_58[0] + -0x18);
    pvVar7 = local_58[0];
  }
  if (psVar6 != &DAT_007fd2e0) {
    piVar5 = (int *)((long)pvVar7 + -8);
    do {
      iVar4 = *piVar5;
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
  pGVar8 = *(GUILabel **)(this + 0x140);
  FUN_0066a528(local_58,*(long *)param_1 + 0x10);
  pvVar7 = local_58[0];
  psVar6 = (size_t *)((long)local_58[0] + -0x18);
  if ((*psVar6 != *(size_t *)((long)*(void **)(pGVar8 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_58[0],*(void **)(pGVar8 + 0x100),*psVar6), iVar4 != 0)) {
    FUN_0066a6a8(pGVar8 + 0x100,local_58);
    GUILabel::UpdateText(pGVar8);
    psVar6 = (size_t *)((long)local_58[0] + -0x18);
    pvVar7 = local_58[0];
  }
  if (psVar6 != &DAT_007fd2e0) {
    piVar5 = (int *)((long)pvVar7 + -8);
    do {
      iVar4 = *piVar5;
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
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::ItemInfoView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:428511-428598 (impl)
// address: 0x002c7375
void __thiscall Caver::ItemInfoView::LayoutSubviews(ItemInfoView *this)

{
  long lVar1;
  GUIView *pGVar2;
  long lVar3;
  undefined8 uVar4;
  float local_48;
  float local_44;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    // try { // try from 0051a988 to 0061a98b has its CatchHandler @ 0051a998
  local_38 = *(long *)(lVar1 + 0x28);
  pGVar2 = *(GUIView **)(this + 0xf0);
                    // catch() { ... } // from try @ 0051a988 with catch @ 0051a998
  if (pGVar2 != (GUIView *)0x0) {
                    // try { // try from 0051a99c to 0061a9a3 has its CatchHandler @ 0051a9ac
    local_40 = *(undefined8 *)(pGVar2 + 0x7c);
                    // try { // try from 0051a9a4 to 0061a9af has its CatchHandler @ 0051a964
                    // catch() { ... } // from try @ 0051a99c with catch @ 0051a9ac
                    // try { // try from 0051a9b0 to 0061a9f7 has its CatchHandler @ 0051a9b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051a9b0 with catch @ 0051a9b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051aa14 with catch @ 0051a9b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051aad0 with catch @ 0051a9b0
    local_44 = *(float *)(this + 0x88) + 6.0;
    local_48 = (-6.0 - (float)local_40) + *(float *)(this + 0x84) + *(float *)(this + 0x8c);
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
  }
  pGVar2 = *(GUIView **)(this + 0x110);
  if (pGVar2 != (GUIView *)0x0) {
    local_40 = *(undefined8 *)(pGVar2 + 0x7c);
                    // try { // try from 0051a9f8 to 0061aa13 has its CatchHandler @ 0051aac4
    local_48 = (float)(int)((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                           (float)local_40 * 0.5);
    local_44 = 202.0;
                    // try { // try from 0051aa14 to 0061aac7 has its CatchHandler @ 0051a9b0
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
  }
  pGVar2 = *(GUIView **)(this + 0x120);
  if (pGVar2 != (GUIView *)0x0) {
    local_40 = *(undefined8 *)(pGVar2 + 0x7c);
    local_48 = (float)(int)((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                           (float)local_40 * 0.5);
    local_44 = 110.0;
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
  }
  pGVar2 = *(GUIView **)(this + 0x150);
  if (pGVar2 != (GUIView *)0x0) {
    lVar3 = *(long *)(this + 0x120);
    local_40 = *(undefined8 *)(pGVar2 + 0x7c);
    local_44 = (*(float *)(lVar3 + 0x78) + -20.0) - *(float *)(pGVar2 + 0x80);
    local_48 = (float)(int)((*(float *)(lVar3 + 0x74) + *(float *)(lVar3 + 0x7c) * 0.5) -
                           *(float *)(pGVar2 + 0x7c) * 0.5);
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
  }
  if (*(long *)(this + 0x160) != 0) {
    uVar4 = *(undefined8 *)(*(long *)(this + 0x160) + 0x7c);
    pGVar2 = *(GUIView **)(this + 0x150);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051a9f8 with catch @ 0051aac4
                    // try { // try from 0051aac8 to 0061aacf has its CatchHandler @ 0051aad8
                    // try { // try from 0051aad0 to 0061aadb has its CatchHandler @ 0051a9b0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051aac8 with catch @ 0051aad8
    Rectangle::TranslatedRectangle((Vector2 *)(pGVar2 + 0x74));
                    // catch() { ... } // from try @ 0051ab18 with catch @ 0051aaf4
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
    lVar3 = *(long *)(this + 0x150);
    local_44 = *(float *)(lVar3 + 0x78);
                    // try { // try from 0051ab14 to 0061ab17 has its CatchHandler @ 0051ab28
    local_48 = *(float *)(lVar3 + 0x74) + *(float *)(lVar3 + 0x7c) + 20.0;
    local_40 = uVar4;
                    // try { // try from 0051ab18 to 0061ab3b has its CatchHandler @ 0051aaf4
                    // catch() { ... } // from try @ 0051ab14 with catch @ 0051ab28
    GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_48);
  }
  AddAnimations(this,false);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ItemInfoView::Dismiss()



// Caver::ItemInfoView::Dismiss()
// source: libswordigo_v1.4.12.so.c:428599-428605 (impl)
// address: 0x002c7545
void __thiscall Caver::ItemInfoView::Dismiss(ItemInfoView *this)

{
  AddAnimations(this,true);
  GUIView::DismissModalView((GUIView *)this,(GUIView *)0x0);
  return;
}


