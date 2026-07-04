// Caver::GuidePurchaseView::GuidePurchaseView()
// source: libswordigo_v1.4.12.so.c:415919-416909 (impl)
// address: 0x002be849
void __thiscall Caver::GuidePurchaseView::GuidePurchaseView(GuidePurchaseView *this)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  FontLibrary *pFVar9;
  GUIFrameView *pGVar10;
  string *psVar11;
  GUIView *this_00;
  GUILabel *pGVar12;
  intrusive_ptr *piVar13;
  long lVar14;
  code *pcVar15;
  int *piVar16;
  long *plVar17;
  GUIButton *pGVar18;
  GUIControl *pGVar19;
  long *plVar20;
  ulong uVar21;
  undefined4 local_130 [2];
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [8];
  long local_118;
  long *local_110;
  undefined1 auStack_108 [4];
  undefined4 local_104;
  GUILabel *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  GuidePurchaseView *local_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  undefined4 local_c8 [2];
  undefined4 local_c0 [2];
  undefined4 local_b8 [2];
  undefined4 local_b0 [4];
  GUILabel *local_a0;
  long *plStack_98;
  GuidePurchaseView *local_90;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d1880;
  memset(this + 0xf0,0,0x80);
  FUN_00666bb8(&local_a0,"Guiding Compass",&local_d0);
  local_b0[0] = 0xffbeeeff;
  local_b8[0] = 0xff000000;
  GameInterfaceBuilder::NormalLabel((GameInterfaceBuilder *)&local_100,&local_a0,local_b0,local_b8);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x100);
  *(GUILabel **)(this + 0xf8) = local_100;
  *(GUILabel **)(this + 0x100) = local_f8;
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = *(long *)((long)local_f8 + 0x10);
    *(long *)((long)local_f8 + 0x10) = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*(long *)local_f8 + 0x18))(local_f8);
    }
  }
  if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = local_a0 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
  local_100 = *(GUILabel **)(this + 0xf8);
  pcVar15 = *(code **)(*(long *)this + 0x60);
  local_f8 = *(GUILabel **)(this + 0x100);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  (*pcVar15)(this,&local_100);
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  FUN_00666bb8(&local_80,"Use the compass to find the way to your next objective easily.",&local_100
              );
  FUN_00666bb8(&local_78,&DAT_00692df4,&local_a0);
  FUN_00666bb8(&local_70,
               "After purchase you can switch it on or off with the toggle in the world map menu.",
               &local_d0);
  uVar21 = 0;
  plVar17 = &local_80;
                    // try { // try from 00501f38 to 00601f3b has its CatchHandler @ 00502260
  do {
                    // try { // try from 00501f3c to 0060215f has its CatchHandler @ 00501b2c
    local_c0[0] = 0xe5abd6e5;
    local_c8[0] = 0xff000000;
    GameInterfaceBuilder::NormalLabel((GameInterfaceBuilder *)&local_100,plVar17,local_c0,local_c8);
    pGVar12 = local_100;
    pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
    FontLibrary::SmallDefaultFont(pFVar9);
    if (local_a0 != *(GUILabel **)(pGVar12 + 0xf0)) {
      if (plStack_98 != (long *)0x0) {
        plStack_98[1] = plStack_98[1] + 1;
      }
      plVar20 = *(long **)(pGVar12 + 0xf8);
      *(GUILabel **)(pGVar12 + 0xf0) = local_a0;
      *(long **)(pGVar12 + 0xf8) = plStack_98;
      if ((plVar20 != (long *)0x0) &&
         (lVar14 = plVar20[1], plVar20[1] = lVar14 + -1, lVar14 + -1 == 0)) {
        (**(code **)(*plVar20 + 0x10))(plVar20);
        lVar14 = plVar20[2];
        plVar20[2] = lVar14 + -1;
        if (lVar14 + -1 == 0) {
          (**(code **)(*plVar20 + 0x18))(plVar20);
        }
      }
      GUILabel::UpdateText(pGVar12);
    }
    plVar20 = plStack_98;
    if ((plStack_98 != (long *)0x0) &&
       (lVar14 = plStack_98[1], plStack_98[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plStack_98 + 0x10))(plStack_98);
      lVar14 = plVar20[2];
      plVar20[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    local_100[0x138] = (GUILabel)0x1;
    GUILabel::UpdateText(local_100);
    puVar1 = *(undefined8 **)(this + 0x110);
    if (puVar1 == *(undefined8 **)(this + 0x118)) {
      std::vector<>::_M_insert_aux((vector<> *)(this + 0x108),puVar1,&local_100);
    }
    else {
      *puVar1 = local_100;
      puVar1[1] = local_f8;
      if (local_f8 != (GUILabel *)0x0) {
        *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
      }
      *(undefined8 **)(this + 0x110) = puVar1 + 2;
    }
    pcVar15 = *(code **)(*(long *)this + 0x60);
    local_a0 = local_100;
    plStack_98 = (long *)local_f8;
    if (local_f8 != (GUILabel *)0x0) {
      *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
    }
    (*pcVar15)(this,&local_a0);
    plVar20 = plStack_98;
    if ((plStack_98 != (long *)0x0) &&
       (lVar14 = plStack_98[1], plStack_98[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plStack_98 + 0x10))(plStack_98);
      lVar14 = plVar20[2];
      plVar20[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    plVar20 = (long *)local_f8;
    if ((local_f8 != (GUILabel *)0x0) &&
       (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
       lVar14 + -1 == 0)) {
      (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
      lVar14 = plVar20[2];
      plVar20[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar20 + 0x18))(plVar20);
      }
    }
    uVar21 = uVar21 + 1;
    plVar17 = plVar17 + 1;
  } while (uVar21 < 3);
  pGVar10 = operator_new(0x110);
  GUIFrameView::GUIFrameView(pGVar10);
                    // try { // try from 00502160 to 00602163 has its CatchHandler @ 00502264
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_100,pGVar10);
                    // try { // try from 00502164 to 00602277 has its CatchHandler @ 00501b2c
  pGVar12 = *(GUILabel **)(this + 0x120);
  plVar17 = *(long **)(this + 0x128);
  *(GUILabel **)(this + 0x120) = local_100;
  *(GUILabel **)(this + 0x128) = local_f8;
  local_100 = pGVar12;
  local_f8 = (GUILabel *)plVar17;
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar10 = *(GUIFrameView **)(this + 0x120);
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a0,"ui_guide_screenshot",&local_d8);
  cVar6 = (char)&stack0xfffffffffffffff0;
  TextureLibrary::TextureForName(psVar11,(bool)(cVar6 + 'p'));
  GUIFrameView::SetFrameTexture(pGVar10,(intrusive_ptr *)&local_100,true);
  if ((local_100 != (GUILabel *)0x0) &&
     (iVar2 = *(int *)(local_100 + 8), *(int *)(local_100 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_100 + 8))();
  }
  if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = local_a0 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
  this_00 = *(GUIView **)(this + 0x120);
  plVar17 = *(long **)(this_00 + 0x100);
  if (plVar17 != (long *)0x0) {
    *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
  }
  local_100 = *(GUILabel **)(this_00 + 0x74);
                    // catch() { ... } // from try @ 00501f38 with catch @ 00502260
                    // catch() { ... } // from try @ 00502160 with catch @ 00502264
  local_f8 = (GUILabel *)
             CONCAT44((float)((ulong)*(undefined8 *)((long)plVar17 + 0x54) >> 0x20) * 0.9,
                      (float)*(undefined8 *)((long)plVar17 + 0x54) * 0.9);
  GUIView::SetFrame(this_00,(Rectangle *)&local_100);
  iVar2 = (int)plVar17[1] + -1;
  *(int *)(plVar17 + 1) = iVar2;
  if (iVar2 == 0) {
    (**(code **)(*plVar17 + 8))(plVar17);
  }
  local_100 = *(GUILabel **)(this + 0x120);
  pcVar15 = *(code **)(*(long *)this + 0x60);
  local_f8 = *(GUILabel **)(this + 0x128);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  (*pcVar15)(this,&local_100);
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_100,"ui_guide_buy",&local_d8);
  TextureLibrary::TextureForName(psVar11,false);
  if (local_100 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = local_100 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_100 + -0x18);
    }
  }
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_100,"ui_guide_buy_pressed",&local_e0);
  piVar13 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar11,false);
  if (local_100 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
                    // try { // try from 005031b0 to 006031b3 has its CatchHandler @ 005031ec
                    // try { // try from 005031b4 to 0060320b has its CatchHandler @ 00502f78
    pGVar12 = local_100 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
                    // catch() { ... } // from try @ 005033d4 with catch @ 00503384
    if (iVar2 < 1) {
      operator_delete(local_100 + -0x18);
    }
  }
  local_a0 = (GUILabel *)0x0;
  local_e0 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_a0,(intrusive_ptr *)&local_e0,piVar13);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x138);
  *(GUILabel **)(this + 0x130) = local_100;
  *(GUILabel **)(this + 0x138) = local_f8;
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if ((local_e0 != (long *)0x0) &&
     (iVar2 = (int)local_e0[1] + -1, *(int *)(local_e0 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*local_e0 + 8))();
  }
  if ((local_a0 != (GUILabel *)0x0) &&
     (iVar2 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_a0 + 8))();
  }
  pGVar18 = *(GUIButton **)(this + 0x130);
  FUN_00666bb8(&local_100,&DAT_0068f6a7,&local_e0);
  GUIButton::SetTitle(pGVar18,(string *)&local_100);
  if (local_100 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = local_100 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
                    // catch() { ... } // from try @ 005031b0 with catch @ 005031ec
    } while (cVar5 != '\0');
                    // try { // try from 005033a4 to 006033a7 has its CatchHandler @ 005033c8
                    // try { // try from 005033a8 to 006033af has its CatchHandler @ 005033c0
    if (iVar2 < 1) {
      operator_delete(local_100 + -0x18);
    }
  }
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x130),0,&local_d0);
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x130),1,&local_d8);
  local_100 = *(GUILabel **)(*(GUIView **)(this + 0x130) + 0x74);
  local_f8 = (GUILabel *)CONCAT44((int)local_d0[0xb],0x42e60000);
  GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_100);
  pGVar19 = *(GUIControl **)(this + 0x130);
  local_100 = (GUILabel *)0x0;
  plStack_98 = (long *)0x0;
  local_a0 = (GUILabel *)ButtonPressed;
  local_90 = this;
  uVar21 = boost::detail::function::has_empty_target(&local_a0);
  if ((uVar21 & 1) == 0) {
    local_e8 = local_90;
    uStack_f0 = plStack_98;
    local_f8 = local_a0;
    local_100 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_100 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar19,this,&local_100,0x40);
  if (local_100 != (GUILabel *)0x0) {
    if ((((ulong)local_100 & 1) == 0) &&
       (*(code **)((ulong)local_100 & 0xfffffffffffffffe) != (code *)0x0)) {
      (**(code **)((ulong)local_100 & 0xfffffffffffffffe))(&local_f8,&local_f8,2);
    }
    local_100 = (GUILabel *)0x0;
  }
  local_104 = 0x7f7f7f7f;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x130),&local_104);
  pGVar12 = *(GUILabel **)(this + 0x130);
  uVar3 = *(uint *)(pGVar12 + 0x120);
  uVar4 = uVar3 | 2;
  *(uint *)(pGVar12 + 0x120) = uVar4;
  if (uVar4 != uVar3) {
    (**(code **)(*(long *)pGVar12 + 0x130))();
    pGVar12 = *(GUILabel **)(this + 0x130);
  }
  local_f8 = *(GUILabel **)(this + 0x138);
  pcVar15 = *(code **)(*(long *)this + 0x60);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  local_100 = pGVar12;
  (*pcVar15)(this,&local_100);
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_e0,"ui_button_close",auStack_108);
  TextureLibrary::TextureForName(psVar11,SUB81(&local_e0,0));
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_118,"ui_button_close_pressed",auStack_120);
  piVar13 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar11,SUB81(&local_118,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_a0,(intrusive_ptr *)&local_110,piVar13);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x148);
  *(GUILabel **)(this + 0x140) = local_100;
  *(GUILabel **)(this + 0x148) = local_f8;
                    // catch() { ... } // from try @ 00502724 with catch @ 005026f4
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar14 = plVar17[2];
                    // try { // try from 00502710 to 00602723 has its CatchHandler @ 00502748
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
                    // try { // try from 00502724 to 0060274b has its CatchHandler @ 005026f4
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
                    // catch() { ... } // from try @ 00502710 with catch @ 00502748
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if ((local_110 != (long *)0x0) &&
     (iVar2 = (int)local_110[1] + -1, *(int *)(local_110 + 1) = iVar2, iVar2 == 0)) {
                    // catch() { ... } // from try @ 005027dc with catch @ 0050278c
    (**(code **)(*local_110 + 8))();
  }
  if ((undefined8 *)(local_118 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 00503024 with catch @ 005031f4
    piVar16 = (int *)(local_118 + -8);
    do {
      iVar2 = *piVar16;
                    // catch() { ... } // from try @ 005030ec with catch @ 00503208
                    // try { // try from 0050320c to 00603213 has its CatchHandler @ 0050321c
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar7) {
        *piVar16 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
                    // catch() { ... } // from try @ 005033a4 with catch @ 005033c8
    if (iVar2 < 1) {
                    // try { // try from 005033cc to 006033d3 has its CatchHandler @ 005033e4
      operator_delete((undefined8 *)(local_118 + -0x18));
                    // try { // try from 005033d4 to 006033e7 has its CatchHandler @ 00503384
    }
  }
  if ((local_a0 != (GUILabel *)0x0) &&
     (iVar2 = *(int *)(local_a0 + 8), *(int *)(local_a0 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
                    // try { // try from 005027c0 to 006027c3 has its CatchHandler @ 005027d0
    (**(code **)(*(long *)local_a0 + 8))();
  }
                    // catch() { ... } // from try @ 005027c0 with catch @ 005027d0
                    // try { // try from 005027d4 to 006027db has its CatchHandler @ 005027e4
  if (local_e0 + -3 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0050320c with catch @ 0050321c
                    // catch() { ... } // from try @ 00503244 with catch @ 00503220
                    // catch() { ... } // from try @ 00503260 with catch @ 00503220
    plVar17 = local_e0 + -1;
    do {
      lVar14 = *plVar17;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar7) {
        *(int *)plVar17 = (int)lVar14 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar14 < 1) {
      operator_delete(local_e0 + -3);
    }
  }
                    // try { // try from 005027dc to 006027e7 has its CatchHandler @ 0050278c
                    // catch() { ... } // from try @ 005027d4 with catch @ 005027e4
  local_100 = *(GUILabel **)(*(GUIView **)(this + 0x140) + 0x74);
                    // try { // try from 005027e8 to 0060283b has its CatchHandler @ 005027e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005027e8 with catch @ 005027e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00502858 with catch @ 005027e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005028e4 with catch @ 005027e8
  local_f8 = (GUILabel *)&DAT_4208000042080000;
  GUIView::SetFrame(*(GUIView **)(this + 0x140),(Rectangle *)&local_100);
  pGVar19 = *(GUIControl **)(this + 0x140);
  local_100 = (GUILabel *)0x0;
  plStack_98 = (long *)0x0;
  local_a0 = (GUILabel *)ButtonPressed;
  local_90 = this;
  uVar21 = boost::detail::function::has_empty_target(&local_a0);
  if ((uVar21 & 1) == 0) {
    local_e8 = local_90;
    uStack_f0 = plStack_98;
    local_f8 = local_a0;
    local_100 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_100 = (GUILabel *)0x0;
  }
                    // try { // try from 0050283c to 00602857 has its CatchHandler @ 005028d8
  GUIControl::AddTargetActionForControlEvent(pGVar19,this,&local_100,0x40);
                    // try { // try from 00502858 to 006028db has its CatchHandler @ 005027e8
  if (((local_100 != (GUILabel *)0x0) && (((ulong)local_100 & 1) == 0)) &&
     (*(code **)((ulong)local_100 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_100 & 0xfffffffffffffffe))(&local_f8,&local_f8,2);
  }
  local_100 = *(GUILabel **)(this + 0x140);
  pcVar15 = *(code **)(*(long *)this + 0x60);
  local_f8 = *(GUILabel **)(this + 0x148);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)(local_f8 + 8) = *(long *)(local_f8 + 8) + 1;
  }
  (*pcVar15)(this,&local_100);
  pGVar12 = local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)(local_f8 + 8), *(long *)(local_f8 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 0050283c with catch @ 005028d8
                    // try { // try from 005028dc to 006028e3 has its CatchHandler @ 005028ec
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = *(long *)(pGVar12 + 0x10);
                    // try { // try from 005028e4 to 006028ef has its CatchHandler @ 005027e8
    *(long *)(pGVar12 + 0x10) = lVar14 + -1;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005028dc with catch @ 005028ec
    if (lVar14 + -1 == 0) {
      (**(code **)(*(long *)pGVar12 + 0x18))(pGVar12);
    }
  }
  FUN_00666bb8(&local_a0,"Restore",&local_110);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_a0,false);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)(local_f8 + 8) = *(long *)(local_f8 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x158);
  *(GUILabel **)(this + 0x150) = local_100;
  *(GUILabel **)(this + 0x158) = local_f8;
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar12 = local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)(local_f8 + 8), *(long *)(local_f8 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = *(long *)(pGVar12 + 0x10);
    *(long *)(pGVar12 + 0x10) = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*(long *)pGVar12 + 0x18))(pGVar12);
    }
  }
  if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
                    // try { // try from 00503240 to 00603243 has its CatchHandler @ 00503254
                    // try { // try from 00503244 to 00603257 has its CatchHandler @ 00503220
    pGVar12 = local_a0 + -8;
    do {
      iVar2 = *(int *)pGVar12;
                    // catch() { ... } // from try @ 00503240 with catch @ 00503254
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
                    // try { // try from 00503258 to 0060325f has its CatchHandler @ 00503268
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
  pGVar18 = *(GUIButton **)(this + 0x150);
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a0,"ui_main_button",&local_110);
  TextureLibrary::TextureForName(psVar11,(bool)(cVar6 + 'p'));
  GUIButton::SetFrameTextureForState(pGVar18,0,&local_100);
  if ((local_100 != (GUILabel *)0x0) &&
     (iVar2 = *(int *)(local_100 + 8), *(int *)(local_100 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_100 + 8))();
  }
  if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
                    // try { // try from 00503260 to 0060326b has its CatchHandler @ 00503220
                    // catch() { ... } // from try @ 00503258 with catch @ 00503268
    pGVar12 = local_a0 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar5 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
  pGVar18 = *(GUIButton **)(this + 0x150);
  psVar11 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a0,"ui_main_button_pressed",&local_110);
  TextureLibrary::TextureForName(psVar11,(bool)(cVar6 + 'p'));
                    // catch() { ... } // from try @ 00502b00 with catch @ 00502a94
  GUIButton::SetFrameTextureForState(pGVar18,1,&local_100);
  if ((local_100 != (GUILabel *)0x0) &&
     (iVar2 = *(int *)(local_100 + 8), *(int *)(local_100 + 8) = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)(*(long *)local_100 + 8))();
  }
  if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = local_a0 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
  pGVar12 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x150));
  pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar9);
  if (local_100 != *(GUILabel **)(pGVar12 + 0xf0)) {
                    // try { // try from 00502af8 to 00602aff has its CatchHandler @ 00502b7c
    if (local_f8 != (GUILabel *)0x0) {
                    // try { // try from 00502b00 to 00602b8f has its CatchHandler @ 00502a94
      *(long *)(local_f8 + 8) = *(long *)(local_f8 + 8) + 1;
    }
    plVar17 = *(long **)(pGVar12 + 0xf8);
    *(GUILabel **)(pGVar12 + 0xf0) = local_100;
    *(GUILabel **)(pGVar12 + 0xf8) = local_f8;
    if ((plVar17 != (long *)0x0) &&
       (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar14 = plVar17[2];
      plVar17[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  pGVar12 = local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)(local_f8 + 8), *(long *)(local_f8 + 8) = lVar14 + -1, lVar14 + -1 == 0)) {
                    // catch() { ... } // from try @ 00502af8 with catch @ 00502b7c
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = *(long *)(pGVar12 + 0x10);
    *(long *)(pGVar12 + 0x10) = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*(long *)pGVar12 + 0x18))(pGVar12);
    }
  }
  pGVar19 = *(GUIControl **)(this + 0x150);
  local_100 = (GUILabel *)0x0;
  plStack_98 = (long *)0x0;
  local_a0 = (GUILabel *)ButtonPressed;
  local_90 = this;
  uVar21 = boost::detail::function::has_empty_target(&local_a0);
  if ((uVar21 & 1) == 0) {
    local_e8 = local_90;
    uStack_f0 = plStack_98;
    local_f8 = local_a0;
    local_100 = (GUILabel *)boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
  }
  else {
    local_100 = (GUILabel *)0x0;
  }
  GUIControl::AddTargetActionForControlEvent(pGVar19,this,&local_100,0x40);
  if (((local_100 != (GUILabel *)0x0) && (((ulong)local_100 & 1) == 0)) &&
     (*(code **)((ulong)local_100 & 0xfffffffffffffffe) != (code *)0x0)) {
    (**(code **)((ulong)local_100 & 0xfffffffffffffffe))(&local_f8,&local_f8,2);
  }
  local_100 = *(GUILabel **)(*(GUIView **)(this + 0x150) + 0x74);
  local_f8 = (GUILabel *)0x41d0000042700000;
  GUIView::SetFrame(*(GUIView **)(this + 0x150),(Rectangle *)&local_100);
  pGVar12 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x150));
  if (((pGVar12[0x108] != (GUILabel)0xcc) || (pGVar12[0x109] != (GUILabel)0xcc)) ||
     ((pGVar12[0x10a] != (GUILabel)0xcc || (pGVar12[0x10b] != (GUILabel)0xcc)))) {
    plVar17 = *(long **)(pGVar12 + 0x118);
    *(undefined4 *)(pGVar12 + 0x108) = 0xcccccccc;
    *(undefined8 *)(pGVar12 + 0x110) = 0;
    *(undefined8 *)(pGVar12 + 0x118) = 0;
    if ((plVar17 != (long *)0x0) &&
       (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar14 = plVar17[2];
      plVar17[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  local_124 = 0x7f7f7f7f;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x150),&local_124);
  local_100 = *(GUILabel **)(this + 0x150);
  pcVar15 = *(code **)(*(long *)this + 0x60);
  local_f8 = *(GUILabel **)(this + 0x158);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  (*pcVar15)(this,&local_100);
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  FUN_00666bb8(&local_a0,"Already purchased? Restore your previous purchase here",&local_110);
  local_128 = 0xffffffff;
  local_130[0] = 0xff000000;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_100,&local_a0,&local_128,local_130);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  plVar17 = *(long **)(this + 0x168);
  *(GUILabel **)(this + 0x160) = local_100;
  *(GUILabel **)(this + 0x168) = local_f8;
  if ((plVar17 != (long *)0x0) && (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
                    // catch() { ... } // from try @ 00502e78 with catch @ 00502e48
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (local_a0 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar12 = local_a0 + -8;
    do {
      iVar2 = *(int *)pGVar12;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pGVar12,0x10);
      if (bVar7) {
        *(int *)pGVar12 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 < 1) {
      operator_delete(local_a0 + -0x18);
    }
  }
                    // try { // try from 00502e64 to 00602e77 has its CatchHandler @ 00502e9c
  pGVar12 = *(GUILabel **)(this + 0x160);
  pFVar9 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(pFVar9);
                    // try { // try from 00502e78 to 00602e9f has its CatchHandler @ 00502e48
  if (local_100 != *(GUILabel **)(pGVar12 + 0xf0)) {
    if (local_f8 != (GUILabel *)0x0) {
      *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
    }
    plVar17 = *(long **)(pGVar12 + 0xf8);
                    // catch() { ... } // from try @ 00502e64 with catch @ 00502e9c
    *(GUILabel **)(pGVar12 + 0xf0) = local_100;
    *(GUILabel **)(pGVar12 + 0xf8) = local_f8;
    if ((plVar17 != (long *)0x0) &&
       (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar14 = plVar17[2];
      plVar17[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  plVar17 = (long *)local_f8;
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
                    // catch() { ... } // from try @ 00502f6c with catch @ 00502f08
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar12 = *(GUILabel **)(this + 0x160);
                    // try { // try from 00502f50 to 00602f53 has its CatchHandler @ 00502f60
                    // catch() { ... } // from try @ 00502f50 with catch @ 00502f60
                    // try { // try from 00502f64 to 00602f6b has its CatchHandler @ 00502f74
  if ((((pGVar12[0x108] != (GUILabel)0xb4) || (pGVar12[0x109] != (GUILabel)0xb4)) ||
      (pGVar12[0x10a] != (GUILabel)0xb4)) || (pGVar12[0x10b] != (GUILabel)0xb4)) {
    plVar17 = *(long **)(pGVar12 + 0x118);
                    // try { // try from 00502f6c to 00602f77 has its CatchHandler @ 00502f08
                    // catch() { ... } // from try @ 00502f64 with catch @ 00502f74
    *(undefined4 *)(pGVar12 + 0x108) = 0xb4b4b4b4;
                    // try { // try from 00502f78 to 00603023 has its CatchHandler @ 00502f78
                    // catch() { ... } // from try @ 00502f78 with catch @ 00502f78
                    // catch() { ... } // from try @ 00503028 with catch @ 00502f78
                    // catch() { ... } // from try @ 005030a8 with catch @ 00502f78
                    // catch() { ... } // from try @ 00503108 with catch @ 00502f78
                    // catch() { ... } // from try @ 005031b4 with catch @ 00502f78
                    // catch() { ... } // from try @ 00503214 with catch @ 00502f78
    *(undefined8 *)(pGVar12 + 0x110) = 0;
    *(undefined8 *)(pGVar12 + 0x118) = 0;
    if ((plVar17 != (long *)0x0) &&
       (lVar14 = plVar17[1], plVar17[1] = lVar14 + -1, lVar14 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar14 = plVar17[2];
      plVar17[2] = lVar14 + -1;
      if (lVar14 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar12);
    pGVar12 = *(GUILabel **)(this + 0x160);
  }
  pGVar12[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar12 + 0x141) = 0;
  *(undefined8 *)(pGVar12 + 0x148) = 0;
  GUILabel::UpdateText(pGVar12);
  local_100 = *(GUILabel **)(this + 0x160);
  pcVar15 = *(code **)(*(long *)this + 0x60);
  local_f8 = *(GUILabel **)(this + 0x168);
  if (local_f8 != (GUILabel *)0x0) {
    *(long *)((long)local_f8 + 8) = *(long *)((long)local_f8 + 8) + 1;
  }
  (*pcVar15)(this,&local_100);
  plVar17 = (long *)local_f8;
                    // try { // try from 00503024 to 00603027 has its CatchHandler @ 005031f4
                    // try { // try from 00503028 to 006030a3 has its CatchHandler @ 00502f78
  if ((local_f8 != (GUILabel *)0x0) &&
     (lVar14 = *(long *)((long)local_f8 + 8), *(long *)((long)local_f8 + 8) = lVar14 + -1,
     lVar14 + -1 == 0)) {
    (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
    lVar14 = plVar17[2];
    plVar17[2] = lVar14 + -1;
    if (lVar14 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  *(undefined1 *)(*(long *)(this + 0x150) + 0xe4) = 1;
  *(undefined1 *)(*(long *)(this + 0x160) + 0xe4) = 1;
  if ((local_d8 != (long *)0x0) &&
     (iVar2 = (int)local_d8[1] + -1, *(int *)(local_d8 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*local_d8 + 8))();
  }
                    // try { // try from 005030a4 to 006030a7 has its CatchHandler @ 005031f0
                    // try { // try from 005030a8 to 006030eb has its CatchHandler @ 00502f78
  if ((local_d0 != (long *)0x0) &&
     (iVar2 = (int)local_d0[1] + -1, *(int *)(local_d0 + 1) = iVar2, iVar2 == 0)) {
    (**(code **)(*local_d0 + 8))();
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar16 = (int *)(local_70 + -8);
    do {
      iVar2 = *piVar16;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar7) {
        *piVar16 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  if ((undefined8 *)(local_78 + -0x18) != &DAT_007fd2e0) {
    piVar16 = (int *)(local_78 + -8);
    do {
      iVar2 = *piVar16;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar7) {
        *piVar16 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_78 + -0x18));
    }
  }
                    // try { // try from 005030ec to 00603107 has its CatchHandler @ 00503208
  if ((undefined8 *)(local_80 + -0x18) != &DAT_007fd2e0) {
    piVar16 = (int *)(local_80 + -8);
    do {
      iVar2 = *piVar16;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar7) {
        *piVar16 = iVar2 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_80 + -0x18));
                    // try { // try from 005034dc to 00603727 has its CatchHandler @ 005034dc
                    // catch() { ... } // from try @ 005034dc with catch @ 005034dc
                    // catch() { ... } // from try @ 0050372c with catch @ 005034dc
                    // catch() { ... } // from try @ 00503860 with catch @ 005034dc
                    // catch() { ... } // from try @ 00503988 with catch @ 005034dc
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
                    // try { // try from 00503108 to 006031af has its CatchHandler @ 00502f78
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GuidePurchaseView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::GuidePurchaseView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:416948-417070 (impl)
// address: 0x002bf531
void __thiscall Caver::GuidePurchaseView::LayoutSubviews(GuidePurchaseView *this)

{
  long *plVar1;
  long lVar2;
  GUIView *pGVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_9c;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  fVar8 = *(float *)(this + 0x8c);
  fVar7 = *(float *)(this + 0x84);
  pGVar3 = *(GUIView **)(this + 0x120);
  Vector2::Rounded();
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  fVar9 = *(float *)(this + 0x88);
  fVar10 = *(float *)(this + 0x90);
  pGVar3 = *(GUIView **)(this + 0xf8);
  local_88 = *(undefined8 *)(pGVar3 + 0x74);
  fVar7 = (float)(int)((float)(int)(fVar7 + fVar8 * 0.5 + 30.0) + 5.0);
  fVar8 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c) + -20.0) - fVar7;
  uStack_80 = CONCAT44(*(undefined4 *)(*(long *)(pGVar3 + 0xf0) + 0x48),fVar8);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  pGVar3 = *(GUIView **)(this + 0xf8);
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  fVar9 = (float)(int)(fVar9 + fVar10 * 0.5 + 110.0) - *(float *)(pGVar3 + 0x80);
  local_88 = CONCAT44(fVar9,fVar7);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x108);
  if (*(long *)(this + 0x110) != lVar4) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      pGVar3 = *(GUIView **)(lVar4 + lVar5);
      plVar1 = (long *)((undefined8 *)(lVar4 + lVar5))[1];
      if (plVar1 != (long *)0x0) {
        plVar1[1] = plVar1[1] + 1;
      }
      local_88 = *(undefined8 *)(pGVar3 + 0x74);
      uStack_80 = CONCAT44(0x43480000,fVar8);
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
      GUILabel::TextSize();
      local_88 = *(undefined8 *)(pGVar3 + 0x74);
      uStack_80 = CONCAT44(local_9c,fVar8);
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
      uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
      fVar9 = fVar9 - (*(float *)(pGVar3 + 0x80) + 10.0);
      local_88 = CONCAT44(fVar9,fVar7);
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
      if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar4 = plVar1[2];
        plVar1[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      lVar4 = *(long *)(this + 0x108);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar6 < (ulong)(*(long *)(this + 0x110) - lVar4 >> 4));
  }
  UpdateBuyButtonSize(this);
  pGVar3 = *(GUIView **)(this + 0x130);
  Vector2::Rounded();
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  local_88 = local_90;
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x130);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_80;
  *(undefined8 *)(lVar4 + 0x94) = local_88;
  pGVar3 = *(GUIView **)(this + 0x140);
  NEON_fmov(0xc1200000,4);
  Vector2::Rounded();
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  local_88 = local_90;
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x140);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_80;
  *(undefined8 *)(lVar4 + 0x94) = local_88;
  pGVar3 = *(GUIView **)(this + 0x150) + 0x7c;
  uStack_80 = *(undefined8 *)pGVar3;
  local_88 = CONCAT44(0x41a00000,
                      (int)((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                           *(float *)pGVar3 * 0.5));
  GUIView::SetFrame(*(GUIView **)(this + 0x150),(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x150);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_80;
  *(undefined8 *)(lVar4 + 0x94) = local_88;
  pGVar3 = *(GUIView **)(this + 0x160);
  GUILabel::TextSize();
  local_88 = *(undefined8 *)(pGVar3 + 0x74);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x150);
  pGVar3 = *(GUIView **)(this + 0x160);
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  local_88 = CONCAT44((*(float *)(lVar4 + 0x78) + -6.0) - *(float *)(pGVar3 + 0x80),
                      (int)((*(float *)(lVar4 + 0x74) + *(float *)(lVar4 + 0x7c) * 0.5) -
                           *(float *)(pGVar3 + 0x7c) * 0.5));
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  AnimateIn();
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GuidePurchaseView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:417116-417399 (impl)
// address: 0x002bf9c9
void Caver::GuidePurchaseView::AnimateIn(void)

{
  GUIView *pGVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  GUIAnimation *in_x0;
  GUIAnimation *pGVar5;
  Rectangle *in_x2;
  long lVar6;
  long lVar7;
  ulong uVar8;
  GUIAnimation aGStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
                    // catch() { ... } // from try @ 00504a80 with catch @ 00504a90
                    // try { // try from 00504a94 to 00604a9b has its CatchHandler @ 00504aa4
                    // try { // try from 00504a9c to 00604aa7 has its CatchHandler @ 00504a5c
                    // catch() { ... } // from try @ 00504a94 with catch @ 00504aa4
                    // try { // try from 00504aa8 to 00604aef has its CatchHandler @ 00504aa8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00504aa8 with catch @ 00504aa8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00504b0c with catch @ 00504aa8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00504bc8 with catch @ 00504aa8
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  GUIAnimation::AlphaAnimation(in_x0,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations((GUIView *)in_x0);
                    // try { // try from 00504af0 to 00604b0b has its CatchHandler @ 00504bbc
  GUIView::AddAnimation((GUIView *)in_x0,(shared_ptr *)&local_68);
  plVar2 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // try { // try from 00504b0c to 00604bbf has its CatchHandler @ 00504aa8
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x120);
  plVar2 = *(long **)(in_x0 + 0x128);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(pGVar1 + 0x74),in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
                    // catch(type#1 @ 00000000) { ... } // from try @ 00504af0 with catch @ 00504bbc
                    // try { // try from 00504bc0 to 00604bc7 has its CatchHandler @ 00504bd0
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // try { // try from 00504bc8 to 00604bd3 has its CatchHandler @ 00504aa8
                    // catch(type#1 @ 00000000) { ... } // from try @ 00504bc0 with catch @ 00504bd0
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 00504c10 with catch @ 00504bec
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 00504c0c to 00604c0f has its CatchHandler @ 00504c20
                    // try { // try from 00504c10 to 00604c33 has its CatchHandler @ 00504bec
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
                    // catch() { ... } // from try @ 00504c0c with catch @ 00504c20
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0xf8);
  plVar2 = *(long **)(in_x0 + 0x100);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(pGVar1 + 0x74),in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  lVar6 = *(long *)(in_x0 + 0x108);
  if (*(long *)(in_x0 + 0x110) != lVar6) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      pGVar1 = *(GUIView **)(lVar6 + lVar7);
      plVar2 = (long *)((undefined8 *)(lVar6 + lVar7))[1];
                    // catch() { ... } // from try @ 00505120 with catch @ 005050f0
      if (plVar2 != (long *)0x0) {
        plVar2[1] = plVar2[1] + 1;
      }
                    // try { // try from 0050510c to 0060511f has its CatchHandler @ 00505144
                    // try { // try from 00505120 to 00605147 has its CatchHandler @ 005050f0
      Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
      GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(pGVar1 + 0x74),in_x2,0.3);
                    // catch() { ... } // from try @ 0050510c with catch @ 00505144
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations(pGVar1);
      pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
      plVar4 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // catch() { ... } // from try @ 005051c4 with catch @ 0050517c
        pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
        lVar6 = plVar4[2];
        plVar4[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
                    // try { // try from 005051a8 to 006051ab has its CatchHandler @ 005051b8
                    // catch() { ... } // from try @ 005051a8 with catch @ 005051b8
      if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 005051bc to 006051c3 has its CatchHandler @ 005051cc
                    // try { // try from 005051c4 to 006051cf has its CatchHandler @ 0050517c
        pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
                    // catch() { ... } // from try @ 005051bc with catch @ 005051cc
        lVar6 = plVar2[2];
                    // try { // try from 005051d0 to 00605247 has its CatchHandler @ 005051d0
                    // catch() { ... } // from try @ 005051d0 with catch @ 005051d0
                    // catch() { ... } // from try @ 0050524c with catch @ 005051d0
                    // catch() { ... } // from try @ 005052a0 with catch @ 005051d0
                    // catch() { ... } // from try @ 00505334 with catch @ 005051d0
                    // catch() { ... } // from try @ 00505390 with catch @ 005051d0
        plVar2[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar6 = *(long *)(in_x0 + 0x108);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar8 < (ulong)(*(long *)(in_x0 + 0x110) - lVar6 >> 4));
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x130);
  plVar2 = *(long **)(in_x0 + 0x138);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::ScaleAnimation(pGVar5,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  *(undefined4 *)(local_68 + 0x58) = 0x3e4ccccd;
  GUIView::RemoveAllAnimations(pGVar1);
  pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x140);
  plVar2 = *(long **)(in_x0 + 0x148);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::ScaleAnimation(pGVar5,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  *(undefined4 *)(local_68 + 0x58) = 0x3e4ccccd;
  GUIView::RemoveAllAnimations(pGVar1);
  pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x150);
  plVar2 = *(long **)(in_x0 + 0x158);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::AlphaAnimation(pGVar5,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  *(undefined4 *)(local_68 + 0x58) = 0x3f000000;
  GUIView::RemoveAllAnimations(pGVar1);
  pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x160);
  plVar2 = *(long **)(in_x0 + 0x168);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::AlphaAnimation(pGVar5,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  *(undefined4 *)(local_68 + 0x58) = 0x3f000000;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = local_60[2];
    local_60[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GuidePurchaseView::AnimateOut()



// Caver::GuidePurchaseView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:417400-417892 (impl)
// address: 0x002bfdc9
void Caver::GuidePurchaseView::AnimateOut(void)

{
  GUIView *pGVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  GUIAnimation *in_x0;
  GUIAnimation *pGVar5;
  Rectangle *in_x2;
  long lVar6;
  long lVar7;
  ulong uVar8;
  Rectangle aRStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  GUIAnimation::AlphaAnimation(in_x0,1.0,0.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations((GUIView *)in_x0);
                    // try { // try from 0050572c to 0060572f has its CatchHandler @ 00505980
                    // try { // try from 00505730 to 00605803 has its CatchHandler @ 005055ac
  GUIView::AddAnimation((GUIView *)in_x0,(shared_ptr *)&local_68);
  plVar2 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x120);
  plVar2 = *(long **)(in_x0 + 0x128);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
                    // try { // try from 00505804 to 00605807 has its CatchHandler @ 00505984
                    // try { // try from 00505808 to 00605997 has its CatchHandler @ 005055ac
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0xf8);
  plVar2 = *(long **)(in_x0 + 0x100);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 0050572c with catch @ 00505980
  lVar6 = *(long *)(in_x0 + 0x108);
                    // catch() { ... } // from try @ 00505804 with catch @ 00505984
  if (*(long *)(in_x0 + 0x110) != lVar6) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      pGVar1 = *(GUIView **)(lVar6 + lVar7);
      plVar2 = (long *)((undefined8 *)(lVar6 + lVar7))[1];
      if (plVar2 != (long *)0x0) {
        plVar2[1] = plVar2[1] + 1;
      }
                    // try { // try from 00505d84 to 00605d87 has its CatchHandler @ 00505d98
                    // catch() { ... } // from try @ 00505d84 with catch @ 00505d98
      Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
      GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
                    // try { // try from 00505dc0 to 00605dc3 has its CatchHandler @ 00505e00
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations(pGVar1);
      GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
      plVar4 = local_60;
                    // try { // try from 00505dec to 00605df3 has its CatchHandler @ 00505dfc
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 00505df4 to 00605e03 has its CatchHandler @ 00505d30
                    // catch() { ... } // from try @ 00505dec with catch @ 00505dfc
                    // catch() { ... } // from try @ 00505dc0 with catch @ 00505e00
        (**(code **)(*local_60 + 0x10))(local_60);
                    // try { // try from 00505e04 to 00605e53 has its CatchHandler @ 00505e04
                    // catch() { ... } // from try @ 00505e04 with catch @ 00505e04
                    // catch() { ... } // from try @ 00505e70 with catch @ 00505e04
                    // catch() { ... } // from try @ 00505f00 with catch @ 00505e04
                    // catch() { ... } // from try @ 00505f60 with catch @ 00505e04
                    // catch() { ... } // from try @ 00505fb4 with catch @ 00505e04
                    // catch() { ... } // from try @ 005060c8 with catch @ 00505e04
        lVar6 = plVar4[2];
        plVar4[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar6 = plVar2[2];
        plVar2[2] = lVar6 + -1;
                    // try { // try from 00505e54 to 00605e6f has its CatchHandler @ 005060bc
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar6 = *(long *)(in_x0 + 0x108);
      uVar8 = uVar8 + 1;
                    // try { // try from 00505e70 to 00605efb has its CatchHandler @ 00505e04
      lVar7 = lVar7 + 0x10;
    } while (uVar8 < (ulong)(*(long *)(in_x0 + 0x110) - lVar6 >> 4));
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x130);
  plVar2 = *(long **)(in_x0 + 0x138);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x140);
  plVar2 = *(long **)(in_x0 + 0x148);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::ScaleAnimation(pGVar5,1.0,0.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x150);
  plVar2 = *(long **)(in_x0 + 0x158);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    pGVar5 = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar4[2];
    plVar4[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar5 = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x160);
  plVar2 = *(long **)(in_x0 + 0x168);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
                    // catch() { ... } // from try @ 00505ca0 with catch @ 00505c70
  GUIAnimation::AlphaAnimation(pGVar5,1.0,0.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
                    // try { // try from 00505c8c to 00605c9f has its CatchHandler @ 00505cc4
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
                    // try { // try from 00505ca0 to 00605cc7 has its CatchHandler @ 00505c70
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // catch() { ... } // from try @ 00505c8c with catch @ 00505cc4
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = local_60[2];
    local_60[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar6 = plVar2[1], plVar2[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar6 = plVar2[2];
    plVar2[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 00505df4 with catch @ 00505d30
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GuidePurchaseView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&,
// Caver::Matrix4 const&)

void __thiscall
Caver::GuidePurchaseView::DrawRect
          (GuidePurchaseView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  undefined4 local_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005063b0 to 006064b3 has its CatchHandler @ 005063b0
                    // catch() { ... } // from try @ 005063b0 with catch @ 005063b0
                    // catch() { ... } // from try @ 005064b8 with catch @ 005063b0
                    // catch() { ... } // from try @ 0050663c with catch @ 005063b0
                    // catch() { ... } // from try @ 0050682c with catch @ 005063b0
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  RenderingContext::SetIdentityMatrix(param_1);
  local_50[0] = 0xa5000000;
  RenderingContext::FillRect(param_1,(Rectangle *)(this + 0x84),(Color *)local_50,0.0);
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GuidePurchaseView::~GuidePurchaseView()

void __thiscall Caver::GuidePurchaseView::~GuidePurchaseView(GuidePurchaseView *this)

{
  void *pvVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  
  plVar3 = *(long **)(this + 0x168);
  *(undefined ***)this = &PTR_TouchBegan_007d1880;
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  plVar3 = *(long **)(this + 0x158);
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
                    // try { // try from 005064b4 to 006064b7 has its CatchHandler @ 005069c0
                    // try { // try from 005064b8 to 00606637 has its CatchHandler @ 005063b0
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  plVar3 = *(long **)(this + 0x148);
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  plVar3 = *(long **)(this + 0x138);
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  plVar3 = *(long **)(this + 0x128);
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  pvVar4 = *(void **)(this + 0x108);
  pvVar1 = *(void **)(this + 0x110);
  if (pvVar4 != pvVar1) {
    do {
      plVar3 = *(long **)((long)pvVar4 + 8);
      if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar2 = plVar3[2];
        plVar3[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      pvVar4 = (void *)((long)pvVar4 + 0x10);
    } while (pvVar1 != pvVar4);
    pvVar4 = *(void **)(this + 0x108);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  plVar3 = *(long **)(this + 0x100);
  if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 00506638 to 0060663b has its CatchHandler @ 005069b8
                    // try { // try from 0050663c to 00606827 has its CatchHandler @ 005063b0
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar2 = plVar3[2];
    plVar3[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GuidePurchaseView::~GuidePurchaseView()

void __thiscall Caver::GuidePurchaseView::~GuidePurchaseView(GuidePurchaseView *this)

{
  ~GuidePurchaseView(this);
  operator_delete(this);
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void,
// Caver::GuidePurchaseView, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::GuidePurchaseView*>, boost::arg<1>, boost::arg<2> > >
// >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf2IvN5Caver17GuidePurchaseViewEPvPNS4_8GUIEventEEENS0_5list3INS0_5valueIPS5_EENS_3argILi1EEENSE_ILi2EEEEEEE"
                    );
                    // catch() { ... } // from try @ 00506638 with catch @ 005069b8
                    // catch() { ... } // from try @ 00506828 with catch @ 005069bc
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_00506960;
    }
  }
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_00506960:
  *param_2 = (long)param_1;
  return;
}



// boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void,
// boost::_mfi::mf2<void, Caver::GuidePurchaseView, void*, Caver::GUIEvent*>,
// boost::_bi::list3<boost::_bi::value<Caver::GuidePurchaseView*>, boost::arg<1>, boost::arg<2> > >,
// void, void*, Caver::GUIEvent*>::invoke(boost::detail::function::function_buffer&, void*,
// Caver::GUIEvent*)

void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,void *param_2,GUIEvent *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x005069e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// WARNING: Removing unreachable block (ram,0x00506de4)


