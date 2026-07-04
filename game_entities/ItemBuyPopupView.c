// Caver::ItemBuyPopupView::ItemBuyPopupView()
// source: libswordigo_v1.4.12.so.c:424518-424533 (impl)
// address: 0x002c4a4d
void __thiscall Caver::ItemBuyPopupView::ItemBuyPopupView(ItemBuyPopupView *this)

{
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d2270;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005129b0 with catch @ 00512d14
  memset(this + 0xf0,0,0x68);
                    // try { // try from 00512d18 to 00612d1f has its CatchHandler @ 00512d28
                    // try { // try from 00512d20 to 00612d2b has its CatchHandler @ 00512960
  return;
}



// Caver::ItemBuyPopupView::LayoutSubviews()



// Caver::ItemBuyPopupView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:424534-424538 (impl)
// address: 0x002c4a75
void Caver::ItemBuyPopupView::LayoutSubviews(void)

{
  return;
}


// Caver::ItemBuyPopupView::Init(boost::shared_ptr<Caver::Item> const&, int)
// source: libswordigo_v1.4.12.so.c:424558-425275 (impl)
// address: 0x002c4a79
void __thiscall
Caver::ItemBuyPopupView::Init(ItemBuyPopupView *this,shared_ptr *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  GUILabel GVar4;
  GUILabel GVar5;
  GUILabel GVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  string *psVar10;
  Sprite *pSVar11;
  GUIButton *pGVar12;
  GUILabel *pGVar13;
  FontLibrary *pFVar14;
  ulong uVar15;
  FontText *pFVar16;
  char *pcVar17;
  long lVar18;
  long lVar19;
  code *pcVar20;
  int *piVar21;
  undefined8 *puVar22;
  undefined1 *puVar23;
  long *plVar24;
  code *pcVar25;
  float fVar26;
  float fVar27;
  undefined1 *local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  float local_110;
  undefined4 local_10c;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ItemBuyPopupView *local_d0;
  undefined8 local_c0;
  code *pcStack_b8;
  undefined8 uStack_b0;
  ItemBuyPopupView *local_a8;
  undefined8 local_a0;
  long local_98 [3];
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 00512d18 with catch @ 00512d28
  lVar9 = tpidr_el0;
  local_98[2] = *(long *)(lVar9 + 0x28);
                    // catch() { ... } // from try @ 00512db8 with catch @ 00512d78
  pcStack_b8 = (code *)0x430c000043820000;
  local_c0 = (undefined1 *)0x0;
  (**(code **)(*(long *)this + 0xf8))(this,&local_c0);
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_notification_background",local_98);
                    // try { // try from 00512db0 to 00612db7 has its CatchHandler @ 00512dc8
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
                    // try { // try from 00512db8 to 00612ddb has its CatchHandler @ 00512d78
                    // catch() { ... } // from try @ 00512db0 with catch @ 00512dc8
  if ((undefined8 *)((long)local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)((long)local_c0 + -0x18));
    }
  }
  pSVar11 = operator_new(0x58);
  *(undefined4 *)(pSVar11 + 0x30) = 0;
  pSVar11[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar11 + 0x38) = 0;
  *(undefined8 *)(pSVar11 + 0x18) = 0;
  *(undefined8 *)(pSVar11 + 0x10) = 0;
  *(undefined8 *)(pSVar11 + 0x28) = 0;
  *(undefined8 *)(pSVar11 + 0x20) = 0;
  *(undefined8 *)(pSVar11 + 8) = 0;
  *(undefined8 *)pSVar11 = 0;
  *(undefined8 *)(pSVar11 + 0x48) = 0;
  *(undefined8 *)(pSVar11 + 0x40) = 0;
  local_c0 = pSVar11;
  boost::detail::shared_count::shared_count<>((shared_count *)&pcStack_b8,pSVar11);
  boost::detail::sp_enable_shared_from_this(&local_c0,pSVar11,pSVar11);
  uVar3 = *(undefined8 *)(this + 0xf0);
  pcVar20 = *(code **)(this + 0xf8);
  *(undefined1 **)(this + 0xf0) = local_c0;
  *(code **)(this + 0xf8) = pcStack_b8;
  local_c0 = (undefined1 *)uVar3;
  pcStack_b8 = pcVar20;
  if ((pcVar20 != (code *)0x0) &&
     (lVar18 = *(long *)(pcVar20 + 8), *(long *)(pcVar20 + 8) = lVar18 + -1, lVar18 + -1 == 0)) {
    (**(code **)(*(long *)pcVar20 + 0x10))(pcVar20);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  Sprite::Init(*(Sprite **)(this + 0xf0),(intrusive_ptr *)&local_e8,2,4,false);
  local_c0 = (undefined1 *)CONCAT44(local_c0._4_4_,0xffffffff);
  Sprite::AddRectangle
            (*(Sprite **)(this + 0xf0),(Rectangle *)(this + 0x84),
             (Rectangle *)((long)local_e8 + 0x5c),(Color *)&local_c0);
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_menu_button",local_98);
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
  if ((undefined8 *)((long)local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)((long)local_c0 + -0x18));
    }
  }
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_menu_button_pressed",local_98);
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
  if ((undefined8 *)((long)local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)((long)local_c0 + -0x18));
    }
  }
  pcVar25 = *(code **)((long)local_f0 + 0x54);
  pGVar12 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar12,0);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_c0,pGVar12);
  uVar3 = *(undefined8 *)(this + 0x110);
  pcVar20 = *(code **)(this + 0x118);
  *(undefined1 **)(this + 0x110) = local_c0;
  *(code **)(this + 0x118) = pcStack_b8;
  local_c0 = (undefined1 *)uVar3;
  pcStack_b8 = pcVar20;
  if ((pcVar20 != (code *)0x0) &&
     (lVar18 = *(long *)(pcVar20 + 8), *(long *)(pcVar20 + 8) = lVar18 + -1, lVar18 + -1 == 0)) {
    (**(code **)(*(long *)pcVar20 + 0x10))(pcVar20);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  pGVar12 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar12,0);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_c0,pGVar12);
  puVar23 = *(undefined1 **)(this + 0x120);
  pcVar20 = *(code **)(this + 0x128);
  *(undefined1 **)(this + 0x120) = local_c0;
  *(code **)(this + 0x128) = pcStack_b8;
  local_c0 = puVar23;
  pcStack_b8 = pcVar20;
  if ((pcVar20 != (code *)0x0) &&
     (lVar18 = *(long *)(pcVar20 + 8), *(long *)(pcVar20 + 8) = lVar18 + -1, lVar18 + -1 == 0)) {
    (**(code **)(*(long *)pcVar20 + 0x10))(pcVar20);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  local_a0 = 0x649696ffffffff;
  local_98[0] = *(long *)(this + 0x110);
  fVar26 = SUB84(pcVar25,0);
  fVar27 = fVar26 + 4.0;
  local_98[1] = *(undefined8 *)(this + 0x120);
  lVar18 = 0;
  do {
    pGVar12 = (GUIButton *)local_98[lVar18];
    GUIButton::SetFrameTextureForState(pGVar12,0,&local_f0);
    GUIButton::SetFrameTextureForState(pGVar12,1,&local_f8);
    pGVar13 = (GUILabel *)GUIButton::titleLabel(pGVar12);
    pFVar14 = (FontLibrary *)FontLibrary::sharedLibrary();
    FontLibrary::DefaultFont(pFVar14);
    if (local_c0 != *(undefined1 **)(pGVar13 + 0xf0)) {
      if (pcStack_b8 != (code *)0x0) {
        *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
      }
      plVar24 = *(long **)(pGVar13 + 0xf8);
      *(undefined1 **)(pGVar13 + 0xf0) = local_c0;
      *(code **)(pGVar13 + 0xf8) = pcStack_b8;
      if ((plVar24 != (long *)0x0) &&
         (lVar19 = plVar24[1], plVar24[1] = lVar19 + -1, lVar19 + -1 == 0)) {
        (**(code **)(*plVar24 + 0x10))(plVar24);
        lVar19 = plVar24[2];
        plVar24[2] = lVar19 + -1;
        if (lVar19 + -1 == 0) {
          (**(code **)(*plVar24 + 0x18))(plVar24);
        }
      }
      GUILabel::UpdateText(pGVar13);
    }
    pcVar20 = pcStack_b8;
    if ((pcStack_b8 != (code *)0x0) &&
       (lVar19 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar19 + -1,
       lVar19 + -1 == 0)) {
      (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
      lVar19 = *(long *)(pcVar20 + 0x10);
      *(long *)(pcVar20 + 0x10) = lVar19 + -1;
      if (lVar19 + -1 == 0) {
        (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
      }
    }
    pGVar13 = (GUILabel *)GUIButton::titleLabel(pGVar12);
    lVar19 = lVar18 * 4;
    GVar4 = *(GUILabel *)((long)&local_a0 + lVar19 + 1);
    GVar5 = *(GUILabel *)((long)&local_a0 + lVar19 + 2);
    GVar6 = *(GUILabel *)((long)&local_a0 + lVar19 + 3);
    if ((((*(GUILabel *)((long)&local_a0 + lVar19) != pGVar13[0x108]) || (GVar4 != pGVar13[0x109]))
        || (GVar5 != pGVar13[0x10a])) || (GVar6 != pGVar13[0x10b])) {
      plVar24 = *(long **)(pGVar13 + 0x118);
      *(uint *)(pGVar13 + 0x108) =
           CONCAT13(GVar6,CONCAT12(GVar5,CONCAT11(GVar4,*(GUILabel *)((long)&local_a0 + lVar19))));
      *(undefined8 *)(pGVar13 + 0x110) = 0;
      *(undefined8 *)(pGVar13 + 0x118) = 0;
      if ((plVar24 != (long *)0x0) &&
         (lVar19 = plVar24[1], plVar24[1] = lVar19 + -1, lVar19 + -1 == 0)) {
        (**(code **)(*plVar24 + 0x10))(plVar24);
        lVar19 = plVar24[2];
        plVar24[2] = lVar19 + -1;
        if (lVar19 + -1 == 0) {
          (**(code **)(*plVar24 + 0x18))(plVar24);
        }
      }
      GUILabel::UpdateText(pGVar13);
    }
    local_c0 = (undefined1 *)
               CONCAT44(0x40a00000,
                        (int)(fVar27 * (float)(int)lVar18 +
                             ((*(float *)(this + 0x84) + *(float *)(this + 0x8c) * 0.5) -
                             (fVar27 + fVar26) * 0.5)));
    pcStack_b8 = pcVar25;
    GUIView::SetFrame((GUIView *)pGVar12,(Rectangle *)&local_c0);
    local_c0 = (undefined1 *)0x0;
    uStack_d8 = 0;
    local_e0 = ButtonPressed;
    local_d0 = this;
    uVar15 = boost::detail::function::has_empty_target(&local_e0);
    if ((uVar15 & 1) == 0) {
      local_a8 = local_d0;
      uStack_b0 = uStack_d8;
      pcStack_b8 = local_e0;
      local_c0 = boost::function2<>::assign_to<>(boost::_bi::bind_t<>)::stored_vtable;
    }
    else {
      local_c0 = (undefined1 *)0x0;
    }
    GUIControl::AddTargetActionForControlEvent((GUIControl *)pGVar12,this,&local_c0,0x40);
    if (local_c0 != (undefined1 *)0x0) {
      if ((((ulong)local_c0 & 1) == 0) &&
         (*(code **)((ulong)local_c0 & 0xfffffffffffffffe) != (code *)0x0)) {
        (**(code **)((ulong)local_c0 & 0xfffffffffffffffe))(&pcStack_b8,&pcStack_b8,2);
      }
      local_c0 = (undefined1 *)0x0;
    }
    bVar1 = lVar18 == 0;
    lVar18 = 1;
  } while (bVar1);
  pGVar12 = *(GUIButton **)(this + 0x110);
  FUN_00666bb8(&local_c0,&DAT_00694311,&local_100);
  GUIButton::SetTitle(pGVar12,(string *)&local_c0);
  if ((undefined8 *)(local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete(local_c0 + -0x18);
    }
  }
  local_c0 = *(undefined1 **)(this + 0x110);
  pcVar20 = *(code **)(*(long *)this + 0x60);
  pcStack_b8 = *(code **)(this + 0x118);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  (*pcVar20)(this,&local_c0);
  pcVar20 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar18 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar18 + -1, lVar18 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  pGVar12 = *(GUIButton **)(this + 0x120);
  FUN_00666bb8(&local_c0,"Don\'t buy",&local_100);
  GUIButton::SetTitle(pGVar12,(string *)&local_c0);
  if ((undefined8 *)((long)local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)((long)local_c0 + -0x18));
    }
  }
  local_c0 = *(undefined1 **)(this + 0x120);
  pcVar20 = *(code **)(*(long *)this + 0x60);
  pcStack_b8 = *(code **)(this + 0x128);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  (*pcVar20)(this,&local_c0);
  pcVar20 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar18 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar18 + -1, lVar18 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_c0,"ui_menu_itemslot",&local_108);
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
  if ((undefined8 *)((long)local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)((long)local_c0 + -0x18));
    }
  }
  psVar10 = (string *)TextureLibrary::sharedLibrary();
  FUN_0066a528(&local_e0,*(long *)param_1 + 8);
  FUN_0035a030(&local_c0,"item_",&local_e0);
  TextureLibrary::TextureForName(psVar10,SUB81(&local_c0,0));
  if ((undefined8 *)((long)local_c0 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)((long)local_c0 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)((long)local_c0 + -0x18));
    }
  }
  if (local_e0 + -0x18 != (code *)&DAT_007fd2e0) {
    pcVar20 = local_e0 + -8;
    do {
      iVar8 = *(int *)pcVar20;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(pcVar20,0x10);
      if (bVar1) {
        *(int *)pcVar20 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete(local_e0 + -0x18);
    }
  }
  uStack_d8 = *(undefined8 *)((long)local_100 + 0x54);
  pcVar25 = *(code **)((long)local_108 + 0x54);
  local_e0 = (code *)CONCAT44(0x425c0000,*(float *)(*(long *)(this + 0x110) + 0x74) + -2.0);
  pSVar11 = operator_new(0x58);
  *(undefined4 *)(pSVar11 + 0x30) = 0;
  pSVar11[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar11 + 0x38) = 0;
  *(undefined8 *)(pSVar11 + 0x18) = 0;
  *(undefined8 *)(pSVar11 + 0x10) = 0;
  *(undefined8 *)(pSVar11 + 0x28) = 0;
  *(undefined8 *)(pSVar11 + 0x20) = 0;
  *(undefined8 *)(pSVar11 + 8) = 0;
  *(undefined8 *)pSVar11 = 0;
  *(undefined8 *)(pSVar11 + 0x48) = 0;
  *(undefined8 *)(pSVar11 + 0x40) = 0;
  local_c0 = pSVar11;
  boost::detail::shared_count::shared_count<>((shared_count *)&pcStack_b8,pSVar11);
  boost::detail::sp_enable_shared_from_this(&local_c0,pSVar11,pSVar11);
  uVar3 = *(undefined8 *)(this + 0x130);
  pcVar20 = *(code **)(this + 0x138);
  *(undefined1 **)(this + 0x130) = local_c0;
  *(code **)(this + 0x138) = pcStack_b8;
  local_c0 = (undefined1 *)uVar3;
  pcStack_b8 = pcVar20;
  if ((pcVar20 != (code *)0x0) &&
     (lVar18 = *(long *)(pcVar20 + 8), *(long *)(pcVar20 + 8) = lVar18 + -1, lVar18 + -1 == 0)) {
    (**(code **)(*(long *)pcVar20 + 0x10))(pcVar20);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  Sprite::Init(*(Sprite **)(this + 0x130),(intrusive_ptr *)&local_100,2,4,false);
  local_c0 = (undefined1 *)CONCAT44(local_c0._4_4_,0xffffffff);
  Sprite::AddRectangle
            (*(Sprite **)(this + 0x130),(Rectangle *)&local_e0,(Rectangle *)((long)local_100 + 0x5c)
             ,(Color *)&local_c0);
  pSVar11 = operator_new(0x58);
  *(undefined4 *)(pSVar11 + 0x30) = 0;
  pSVar11[0x50] = (Sprite)0x0;
  *(undefined8 *)(pSVar11 + 0x38) = 0;
  *(undefined8 *)(pSVar11 + 0x18) = 0;
  *(undefined8 *)(pSVar11 + 0x10) = 0;
  *(undefined8 *)(pSVar11 + 0x28) = 0;
  *(undefined8 *)(pSVar11 + 0x20) = 0;
  *(undefined8 *)(pSVar11 + 8) = 0;
  *(undefined8 *)pSVar11 = 0;
  *(undefined8 *)(pSVar11 + 0x48) = 0;
  *(undefined8 *)(pSVar11 + 0x40) = 0;
  local_c0 = pSVar11;
  boost::detail::shared_count::shared_count<>((shared_count *)&pcStack_b8,pSVar11);
  boost::detail::sp_enable_shared_from_this(&local_c0,pSVar11,pSVar11);
  uVar3 = *(undefined8 *)(this + 0x140);
  pcVar20 = *(code **)(this + 0x148);
  *(undefined1 **)(this + 0x140) = local_c0;
  *(code **)(this + 0x148) = pcStack_b8;
  local_c0 = (undefined1 *)uVar3;
  pcStack_b8 = pcVar20;
  if ((pcVar20 != (code *)0x0) &&
     (lVar18 = *(long *)(pcVar20 + 8), *(long *)(pcVar20 + 8) = lVar18 + -1, lVar18 + -1 == 0)) {
    (**(code **)(*(long *)pcVar20 + 0x10))(pcVar20);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  Sprite::Init(*(Sprite **)(this + 0x140),(intrusive_ptr *)&local_108,2,4,false);
  local_c0 = (undefined1 *)
             CONCAT44(((float)((ulong)local_e0 >> 0x20) + (float)((ulong)uStack_d8 >> 0x20) * 0.5) -
                      (float)((ulong)pcVar25 >> 0x20) * 0.5,
                      (SUB84(local_e0,0) + (float)uStack_d8 * 0.5) - SUB84(pcVar25,0) * 0.5);
  local_110 = -NAN;
  pcStack_b8 = pcVar25;
  Sprite::AddRectangle
            (*(Sprite **)(this + 0x140),(Rectangle *)&local_c0,(Rectangle *)((long)local_108 + 0x5c)
             ,(Color *)&local_110);
  pFVar16 = operator_new(0xf0);
  *(undefined4 *)(pFVar16 + 0x10) = 0xff000000;
  pFVar16[0x2c] = (FontText)0xff;
  *(undefined4 *)(pFVar16 + 0xe8) = 0xffffffff;
  *(undefined4 *)(pFVar16 + 0x28) = 0;
  *(undefined4 *)(pFVar16 + 0x88) = 0;
  *(undefined8 *)(pFVar16 + 0xa0) = 0;
  pFVar16[0xa8] = (FontText)0x0;
  *(undefined4 *)(pFVar16 + 0x50) = 0;
  *(undefined8 *)(pFVar16 + 0xe0) = 0;
  *(undefined8 *)(pFVar16 + 8) = 0;
  *(undefined8 *)pFVar16 = 0;
  *(undefined8 *)(pFVar16 + 0x20) = 0;
  *(undefined8 *)(pFVar16 + 0x18) = 0;
  *(undefined8 *)(pFVar16 + 0x80) = 0;
  *(undefined8 *)(pFVar16 + 0x78) = 0;
  *(undefined8 *)(pFVar16 + 0x70) = 0;
  *(undefined8 *)(pFVar16 + 0x68) = 0;
  *(undefined8 *)(pFVar16 + 0x60) = 0;
  *(undefined8 *)(pFVar16 + 0x58) = 0;
  *(undefined8 *)(pFVar16 + 0x98) = 0;
  *(undefined8 *)(pFVar16 + 0x90) = 0;
  *(undefined8 *)(pFVar16 + 0x38) = 0;
  *(undefined8 *)(pFVar16 + 0x30) = 0;
  *(undefined8 *)(pFVar16 + 0x48) = 0;
  *(undefined8 *)(pFVar16 + 0x40) = 0;
  *(undefined8 *)(pFVar16 + 200) = 0;
  *(undefined8 *)(pFVar16 + 0xc0) = 0;
  *(undefined8 *)(pFVar16 + 0xd8) = 0;
  *(undefined8 *)(pFVar16 + 0xd0) = 0;
  *(undefined8 *)(pFVar16 + 0xb8) = 0;
  *(undefined8 *)(pFVar16 + 0xb0) = 0;
  local_c0 = pFVar16;
  boost::detail::shared_count::shared_count<>((shared_count *)&pcStack_b8,pFVar16);
  boost::detail::sp_enable_shared_from_this(&local_c0,pFVar16,pFVar16);
  uVar3 = *(undefined8 *)(this + 0x100);
  pcVar20 = *(code **)(this + 0x108);
  *(undefined1 **)(this + 0x100) = local_c0;
  *(code **)(this + 0x108) = pcStack_b8;
  local_c0 = (undefined1 *)uVar3;
  pcStack_b8 = pcVar20;
  if ((pcVar20 != (code *)0x0) &&
     (lVar18 = *(long *)(pcVar20 + 8), *(long *)(pcVar20 + 8) = lVar18 + -1, lVar18 + -1 == 0)) {
    (**(code **)(*(long *)pcVar20 + 0x10))(pcVar20);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  puVar22 = *(undefined8 **)(this + 0x100);
  pFVar14 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(pFVar14);
  if (pcStack_b8 != (code *)0x0) {
    *(long *)(pcStack_b8 + 8) = *(long *)(pcStack_b8 + 8) + 1;
  }
  plVar24 = (long *)puVar22[1];
  *puVar22 = local_c0;
  puVar22[1] = pcStack_b8;
  if ((plVar24 != (long *)0x0) && (lVar18 = plVar24[1], plVar24[1] = lVar18 + -1, lVar18 + -1 == 0))
  {
    (**(code **)(*plVar24 + 0x10))(plVar24);
    lVar18 = plVar24[2];
    plVar24[2] = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*plVar24 + 0x18))(plVar24);
    }
  }
  pcVar20 = pcStack_b8;
  if ((pcStack_b8 != (code *)0x0) &&
     (lVar18 = *(long *)(pcStack_b8 + 8), *(long *)(pcStack_b8 + 8) = lVar18 + -1, lVar18 + -1 == 0)
     ) {
    (**(code **)(*(long *)pcStack_b8 + 0x10))(pcStack_b8);
    lVar18 = *(long *)(pcVar20 + 0x10);
    *(long *)(pcVar20 + 0x10) = lVar18 + -1;
    if (lVar18 + -1 == 0) {
      (**(code **)(*(long *)pcVar20 + 0x18))(pcVar20);
    }
  }
  local_c0 = (undefined1 *)CONCAT44(local_c0._4_4_,0xffffffff);
  FontText::SetColor(*(FontText **)(this + 0x100),(Color *)&local_c0);
  local_10c = 0x42be0000;
  local_110 = (float)local_e0 + (float)uStack_d8 + 5.0;
  pFVar16 = *(FontText **)(this + 0x100);
  FUN_0066a528(&local_138,*(long *)param_1 + 0x10);
  FUN_0035a030(&local_130,&DAT_00694330,&local_138);
  FUN_0066a528(&local_128,&local_130);
  FUN_006677d4(&local_128," for ",5);
  uVar2 = -param_2;
  if (-1 < param_2) {
    uVar2 = param_2;
  }
  local_140 = &DAT_007fd2f8;
  pcVar17 = boost::detail::lcast_put_unsigned<>(uVar2,(char *)((long)&uStack_b0 + 4));
  puVar23 = &DAT_007fd2f8;
  if (param_2 < 0) {
    pcVar17 = pcVar17 + -1;
    *pcVar17 = '-';
    puVar23 = local_140;
  }
  FUN_00669e1c(&local_140,0,*(undefined8 *)(puVar23 + -0x18),pcVar17,
               ((long)&uStack_b0 + 4) - (long)pcVar17);
  FUN_0066a528(&local_120,&local_128);
  FUN_00667614(&local_120,&local_140);
  FUN_0066a528(&local_118,&local_120);
  FUN_006677d4(&local_118," soul shards?",0xd);
  FontText::AddText(pFVar16,(string *)&local_118,(*(float *)(this + 0x8c) - local_110) + -10.0,
                    (Vector2 *)&local_110);
  if ((undefined8 *)(local_118 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_118 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_118 + -0x18));
    }
  }
  if ((undefined8 *)(local_120 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_120 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_120 + -0x18));
    }
  }
  if ((undefined8 *)(local_140 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_140 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete(local_140 + -0x18);
    }
  }
  if ((undefined8 *)(local_128 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_128 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_128 + -0x18));
    }
  }
  if ((undefined8 *)(local_130 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_130 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_130 + -0x18));
    }
  }
  if ((undefined8 *)(local_138 + -0x18) != &DAT_007fd2e0) {
    piVar21 = (int *)(local_138 + -8);
    do {
      iVar8 = *piVar21;
      cVar7 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar21,0x10);
      if (bVar1) {
        *piVar21 = iVar8 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar8 < 1) {
      operator_delete((undefined8 *)(local_138 + -0x18));
    }
  }
  if ((local_108 != (long *)0x0) &&
     (iVar8 = (int)local_108[1] + -1, *(int *)(local_108 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_108 + 8))();
  }
  if ((local_100 != (long *)0x0) &&
     (iVar8 = (int)local_100[1] + -1, *(int *)(local_100 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_100 + 8))();
  }
  if ((local_f8 != (long *)0x0) &&
     (iVar8 = (int)local_f8[1] + -1, *(int *)(local_f8 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_f8 + 8))();
  }
  if ((local_f0 != (long *)0x0) &&
     (iVar8 = (int)local_f0[1] + -1, *(int *)(local_f0 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_f0 + 8))();
  }
  if ((local_e8 != (long *)0x0) &&
     (iVar8 = (int)local_e8[1] + -1, *(int *)(local_e8 + 1) = iVar8, iVar8 == 0)) {
    (**(code **)(*local_e8 + 8))();
  }
  if (*(long *)(lVar9 + 0x28) == local_98[2]) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ItemBuyPopupView::ButtonPressed(void*, Caver::GUIEvent*)



// Caver::ItemBuyPopupView::Update(float)
// source: libswordigo_v1.4.12.so.c:425327-425334 (impl)
// address: 0x002c53ed
void Caver::ItemBuyPopupView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::ItemBuyPopupView::Dismiss()
// source: libswordigo_v1.4.12.so.c:425373-425378 (impl)
// address: 0x002c548d
void __thiscall Caver::ItemBuyPopupView::Dismiss(ItemBuyPopupView *this)

{
  GUIView::DismissModalView((GUIView *)this,(GUIView *)this);
  return;
}


