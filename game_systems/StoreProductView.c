// Caver::StoreProductView::StoreProductView()
// source: libswordigo_v1.4.12.so.c:405095-405585 (impl)
// address: 0x002b6a21
void __thiscall Caver::StoreProductView::StoreProductView(StoreProductView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GUIFrameView *pGVar5;
  string *psVar6;
  GUIView *this_00;
  FontLibrary *this_01;
  intrusive_ptr *piVar7;
  long lVar8;
  code *pcVar9;
  long *plVar10;
  GUIButton *this_02;
  GUILabel *pGVar11;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  GUILabel *local_58;
  undefined8 local_50;
  long local_48;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec054 with catch @ 004ec0ac
  lVar4 = tpidr_el0;
                    // try { // try from 004ec0b0 to 005ec0b7 has its CatchHandler @ 004ec0c0
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 004ec0b8 to 005ec0c3 has its CatchHandler @ 004ec00c
  GUIView::GUIView((GUIView *)this);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec0b0 with catch @ 004ec0c0
                    // catch() { ... } // from try @ 004ec100 with catch @ 004ec0c4
                    // catch() { ... } // from try @ 004ec144 with catch @ 004ec0c4
  *(undefined ***)this = &PTR_TouchBegan_007d0b70;
  memset(this + 0xf0,0,0x60);
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
                    // try { // try from 004ec0fc to 005ec0ff has its CatchHandler @ 004ec138
                    // try { // try from 004ec100 to 005ec13b has its CatchHandler @ 004ec0c4
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar5);
  pGVar11 = *(GUILabel **)(this + 0xf0);
  plVar10 = *(long **)(this + 0xf8);
  *(GUILabel **)(this + 0xf0) = local_58;
  *(long **)(this + 0xf8) = local_50;
  local_58 = pGVar11;
  local_50 = plVar10;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 004ec0fc with catch @ 004ec138
                    // try { // try from 004ec13c to 005ec143 has its CatchHandler @ 004ec14c
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
                    // try { // try from 004ec144 to 005ec14f has its CatchHandler @ 004ec0c4
    plVar10[2] = lVar8 + -1;
                    // catch() { ... } // from try @ 004ec13c with catch @ 004ec14c
    if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 004ec168 with catch @ 004ec154
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  pGVar5 = *(GUIFrameView **)(this + 0xf0);
                    // try { // try from 004ec164 to 005ec167 has its CatchHandler @ 004ec178
  psVar6 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004ec168 to 005ec18b has its CatchHandler @ 004ec154
                    // catch() { ... } // from try @ 004ec164 with catch @ 004ec178
  FUN_00666bb8(&local_60,"ui_frame_dark",&local_70);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_60,0));
  GUIFrameView::SetFrameTexture(pGVar5,(intrusive_ptr *)&local_58,false);
  if ((local_58 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_58 + 8), *(int *)(local_58 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_58 + 8))();
  }
  if (local_60 + -3 != &DAT_007fd2e0) {
    plVar10 = local_60 + -1;
    do {
      lVar8 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *(int *)plVar10 = (int)lVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_60 + -3);
    }
  }
  local_58 = *(GUILabel **)(this + 0xf0);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0xf8);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar9)(this,&local_58);
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_58,"ui_guide_buy",&local_70);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_58,0));
  if (local_58 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar11 = local_58 + -8;
    do {
      iVar1 = *(int *)pGVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
      if (bVar3) {
        *(int *)pGVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_58 + -0x18);
    }
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_58,"ui_guide_buy_pressed",&local_78);
  piVar7 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar6,SUB81(&local_58,0));
  if (local_58 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar11 = local_58 + -8;
    do {
      iVar1 = *(int *)pGVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
      if (bVar3) {
        *(int *)pGVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_58 + -0x18);
    }
  }
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_70,(intrusive_ptr *)&local_78,piVar7);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar10 = *(long **)(this + 0x108);
  *(GUILabel **)(this + 0x100) = local_58;
  *(long **)(this + 0x108) = local_50;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if ((local_78 != (long *)0x0) &&
     (iVar1 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_78 + 8))();
  }
  if ((local_70 != (long *)0x0) &&
     (iVar1 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_70 + 8))();
  }
  this_02 = *(GUIButton **)(this + 0x100);
  FUN_00666bb8(&local_58,&DAT_0068f6a7,&local_78);
  GUIButton::SetTitle(this_02,(string *)&local_58);
  if (local_58 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar11 = local_58 + -8;
    do {
      iVar1 = *(int *)pGVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar11,0x10);
      if (bVar3) {
        *(int *)pGVar11 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_58 + -0x18);
    }
  }
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x100),0,&local_60);
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x100),1,&local_68);
  local_58 = *(GUILabel **)(*(GUIView **)(this + 0x100) + 0x74);
  local_50 = (long *)CONCAT44((int)local_60[0xb],0x43100000);
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_58);
  local_58 = *(GUILabel **)(this + 0x100);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x108);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar9)(this,&local_58);
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  pGVar5 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar5);
  pGVar11 = *(GUILabel **)(this + 0x110);
  plVar10 = *(long **)(this + 0x118);
  *(GUILabel **)(this + 0x110) = local_58;
  *(long **)(this + 0x118) = local_50;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    local_58 = pGVar11;
    local_50 = plVar10;
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // catch() { ... } // from try @ 004ec580 with catch @ 004ec550
  local_58 = *(GUILabel **)(this + 0x110);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x118);
  if (local_50 != (long *)0x0) {
                    // try { // try from 004ec56c to 005ec57f has its CatchHandler @ 004ec5a4
    local_50[1] = local_50[1] + 1;
  }
                    // try { // try from 004ec580 to 005ec5a7 has its CatchHandler @ 004ec550
  (*pcVar9)(this,&local_58);
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
                    // catch() { ... } // from try @ 004ec56c with catch @ 004ec5a4
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  this_00 = operator_new(0xf0);
  GUIView::GUIView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
  pGVar11 = *(GUILabel **)(this + 0x120);
  plVar10 = *(long **)(this + 0x128);
                    // catch() { ... } // from try @ 004ec644 with catch @ 004ec5f0
  *(GUILabel **)(this + 0x120) = local_58;
  *(long **)(this + 0x128) = local_50;
  local_58 = pGVar11;
  local_50 = plVar10;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
                    // try { // try from 004ec628 to 005ec62b has its CatchHandler @ 004ec638
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 004ec628 with catch @ 004ec638
                    // try { // try from 004ec63c to 005ec643 has its CatchHandler @ 004ec64c
                    // try { // try from 004ec644 to 005ec64f has its CatchHandler @ 004ec5f0
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
                    // catch() { ... } // from try @ 004ec63c with catch @ 004ec64c
                    // try { // try from 004ec650 to 005ec697 has its CatchHandler @ 004ec650
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec650 with catch @ 004ec650
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec6b4 with catch @ 004ec650
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec760 with catch @ 004ec650
  (**(code **)(*(long *)this + 0x60))(this,this + 0x120);
  FUN_00666bb8(&local_70,&DAT_0068fbeb,auStack_80);
  local_88 = 0xff000000;
  uStack_84 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_58,&local_70,&uStack_84,&local_88);
  if (local_50 != (long *)0x0) {
                    // try { // try from 004ec698 to 005ec6b3 has its CatchHandler @ 004ec754
    local_50[1] = local_50[1] + 1;
  }
  plVar10 = *(long **)(this + 0x138);
  *(GUILabel **)(this + 0x130) = local_58;
  *(long **)(this + 0x138) = local_50;
                    // try { // try from 004ec6b4 to 005ec757 has its CatchHandler @ 004ec650
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if (local_70 + -3 != &DAT_007fd2e0) {
    plVar10 = local_70 + -1;
    do {
      lVar8 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *(int *)plVar10 = (int)lVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_70 + -3);
    }
  }
  plVar10 = *(long **)(this + 0x120);
  local_58 = *(GUILabel **)(this + 0x130);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec698 with catch @ 004ec754
  pcVar9 = *(code **)(*plVar10 + 0x60);
                    // try { // try from 004ec758 to 005ec75f has its CatchHandler @ 004ec768
  local_50 = *(long **)(this + 0x138);
                    // try { // try from 004ec760 to 005ec76b has its CatchHandler @ 004ec650
  if (local_50 != (long *)0x0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004ec758 with catch @ 004ec768
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar9)(plVar10,&local_58);
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  FUN_00666bb8(&local_70,&DAT_0068fbeb,auStack_80);
  local_90 = 0xff000000;
  uStack_8c = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_58,&local_70,&uStack_8c,&local_90);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar10 = *(long **)(this + 0x148);
  *(GUILabel **)(this + 0x140) = local_58;
  *(long **)(this + 0x148) = local_50;
  if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if (local_70 + -3 != &DAT_007fd2e0) {
    plVar10 = local_70 + -1;
    do {
      lVar8 = *plVar10;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar3) {
        *(int *)plVar10 = (int)lVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_70 + -3);
    }
  }
  pGVar11 = *(GUILabel **)(this + 0x140);
  this_01 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(this_01);
  if (local_58 != *(GUILabel **)(pGVar11 + 0xf0)) {
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    plVar10 = *(long **)(pGVar11 + 0xf8);
    *(GUILabel **)(pGVar11 + 0xf0) = local_58;
    *(long **)(pGVar11 + 0xf8) = local_50;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
                    // catch() { ... } // from try @ 004ec97c with catch @ 004ec910
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar11);
  }
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // try { // try from 004ec974 to 005ec97b has its CatchHandler @ 004ec9f8
                    // try { // try from 004ec97c to 005eca0b has its CatchHandler @ 004ec910
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  pGVar11 = *(GUILabel **)(this + 0x140);
  if ((((pGVar11[0x108] != (GUILabel)0xc8) || (pGVar11[0x109] != (GUILabel)0xb4)) ||
      (pGVar11[0x10a] != (GUILabel)0xa0)) || (pGVar11[0x10b] != (GUILabel)0xff)) {
    plVar10 = *(long **)(pGVar11 + 0x118);
    *(undefined4 *)(pGVar11 + 0x108) = 0xffa0b4c8;
    *(undefined8 *)(pGVar11 + 0x110) = 0;
    *(undefined8 *)(pGVar11 + 0x118) = 0;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
                    // catch() { ... } // from try @ 004ec974 with catch @ 004ec9f8
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar11);
    pGVar11 = *(GUILabel **)(this + 0x140);
  }
  plVar10 = *(long **)(this + 0x120);
  local_50 = *(long **)(this + 0x148);
  pcVar9 = *(code **)(*plVar10 + 0x60);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  local_58 = pGVar11;
  (*pcVar9)(plVar10,&local_58);
  plVar10 = local_50;
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if ((local_68 != (long *)0x0) &&
     (iVar1 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  if ((local_60 != (long *)0x0) &&
     (iVar1 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_60 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::StoreProductView::SetBuyButtonEnabled(bool)



// Caver::StoreProductView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:405628-405802 (impl)
// address: 0x002b7021
void __thiscall Caver::StoreProductView::LayoutSubviews(StoreProductView *this)

{
  long lVar1;
  GUIView *pGVar2;
  GUILabel *this_00;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 local_74;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  GUIView::SetFrame(*(GUIView **)(this + 0xf0),(Rectangle *)(this + 0x84));
  pGVar2 = *(GUIView **)(this + 0x100);
  uStack_60 = *(undefined8 *)(pGVar2 + 0x7c);
  local_68 = CONCAT44((int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                           *(float *)(pGVar2 + 0x80) * 0.5),
                      (*(float *)(this + 0x84) + *(float *)(this + 0x8c) + -10.0) -
                      *(float *)(pGVar2 + 0x7c));
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  lVar3 = *(long *)(this + 0x100);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar3 + 0x84),10.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_60;
  *(long *)(lVar3 + 0x94) = local_68;
  local_68 = *(long *)(*(GUIView **)(this + 0x110) + 0x74);
  uStack_60 = 0x428c0000428c0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)&local_68);
  pGVar2 = *(GUIView **)(this + 0x110);
  uStack_60 = *(undefined8 *)(pGVar2 + 0x7c);
  local_68 = CONCAT44((int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                           *(float *)(pGVar2 + 0x80) * 0.5),0x40e00000);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  local_68 = *(long *)(*(GUIView **)(this + 0x130) + 0x74);
  fVar6 = *(float *)(*(long *)(this + 0x110) + 0x74) + *(float *)(*(long *)(this + 0x110) + 0x7c) +
          7.0;
  fVar7 = (*(float *)(*(long *)(this + 0x100) + 0x74) + -7.0) - fVar6;
  uStack_60 = CONCAT44(0x42c80000,fVar7);
  GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_68);
  local_68 = *(long *)(*(GUIView **)(this + 0x140) + 0x74);
  uStack_60 = CONCAT44(0x42c80000,fVar7);
  GUIView::SetFrame(*(GUIView **)(this + 0x140),(Rectangle *)&local_68);
  this_00 = *(GUILabel **)(this + 0x140);
  if (*(int *)(this_00 + 0x13c) != 2) {
    *(undefined4 *)(this_00 + 0x13c) = 2;
    GUILabel::UpdateText(this_00);
    this_00 = *(GUILabel **)(this + 0x140);
  }
  this_00[0x138] = (GUILabel)0x1;
  GUILabel::UpdateText(this_00);
  pGVar2 = *(GUIView **)(this + 0x140);
  GUILabel::TextSize();
  local_68 = 0;
  uStack_60 = CONCAT44(local_6c,fVar7);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  pGVar2 = *(GUIView **)(this + 0x130);
  fVar4 = *(float *)(*(long *)(this + 0x140) + 0x78);
  fVar5 = *(float *)(*(long *)(this + 0x140) + 0x80);
  GUILabel::TextSize();
  local_68 = (ulong)(uint)(fVar4 + fVar5 + 10.0) << 0x20;
  uStack_60 = CONCAT44(local_74,fVar7);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  local_68 = *(long *)(*(GUIView **)(this + 0x120) + 0x74);
  uStack_60 = CONCAT44(*(float *)(*(long *)(this + 0x130) + 0x78) +
                       *(float *)(*(long *)(this + 0x130) + 0x80),fVar7);
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_68);
  pGVar2 = *(GUIView **)(this + 0x120);
  uStack_60 = *(undefined8 *)(pGVar2 + 0x7c);
                    // catch() { ... } // from try @ 004ed80c with catch @ 004ed7dc
  local_68 = CONCAT44((int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) -
                           *(float *)(pGVar2 + 0x80) * 0.5),fVar6);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
                    // try { // try from 004ed7f8 to 005ed80b has its CatchHandler @ 004ed830
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // try { // try from 004ed80c to 005ed833 has its CatchHandler @ 004ed7dc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::StoreProductView::~StoreProductView()

void __thiscall Caver::StoreProductView::~StoreProductView(StoreProductView *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 004ed7f8 with catch @ 004ed830
  plVar2 = *(long **)(this + 0x148);
  *(undefined ***)this = &PTR_TouchBegan_007d0b70;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x138);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x128);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x118);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x108);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0xf8);
                    // catch() { ... } // from try @ 004edbb0 with catch @ 004ed9bc
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::StoreProductView::~StoreProductView()

void __thiscall Caver::StoreProductView::~StoreProductView(StoreProductView *this)

{
  ~StoreProductView(this);
                    // try { // try from 004edbec to 005edbef has its CatchHandler @ 004edd00
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004ee590)


