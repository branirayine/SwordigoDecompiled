// Caver::StoreView::StoreView()
// source: libswordigo_v1.4.12.so.c:405809-406194 (impl)
// address: 0x002b7355
void __thiscall Caver::StoreView::StoreView(StoreView *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  GUIScrollView *this_00;
  StripeView *pSVar5;
  string *psVar6;
  GUIView *this_01;
  FontLibrary *this_02;
  intrusive_ptr *piVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  int *piVar11;
  GUILabel *pGVar12;
  long *plVar13;
  undefined1 auStack_90 [8];
  long local_88;
  long *local_80;
  undefined1 auStack_78 [8];
  long local_70;
  long *local_68;
  long local_60;
  long *local_58;
  long local_48;
  
                    // try { // try from 004edc14 to 005edc1b has its CatchHandler @ 004edd80
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d0cd0;
  memset(this + 0xf0,0,0x68);
  this_00 = operator_new(0x1f0);
                    // try { // try from 004edc68 to 005edc6f has its CatchHandler @ 004edd78
  GUIScrollView::GUIScrollView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
  lVar9 = *(long *)(this + 0x130);
  plVar13 = *(long **)(this + 0x138);
  *(long *)(this + 0x130) = local_60;
  *(long **)(this + 0x138) = local_58;
  if ((plVar13 != (long *)0x0) && (lVar8 = plVar13[1], plVar13[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    local_60 = lVar9;
    local_58 = plVar13;
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
                    // try { // try from 004edcbc to 005edcc3 has its CatchHandler @ 004edd60
    plVar13[2] = lVar9 + -1;
                    // try { // try from 004edcc4 to 005edd27 has its CatchHandler @ 004edbc8
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  local_60 = *(long *)(this + 0x130);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x138);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
                    // catch() { ... } // from try @ 004edbec with catch @ 004edd00
  (*pcVar10)(this,&local_60);
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
                    // try { // try from 004edd28 to 005edd2b has its CatchHandler @ 004edd5c
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pSVar5 = operator_new(0x138);
                    // catch() { ... } // from try @ 004edd28 with catch @ 004edd5c
                    // catch() { ... } // from try @ 004edcbc with catch @ 004edd60
                    // try { // try from 004edd64 to 005edd6b has its CatchHandler @ 004edd74
  StripeView::StripeView(pSVar5);
                    // try { // try from 004edd6c to 005edda7 has its CatchHandler @ 004edbc8
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pSVar5);
                    // catch() { ... } // from try @ 004edd64 with catch @ 004edd74
  lVar9 = *(long *)(this + 0x100);
  plVar13 = *(long **)(this + 0x108);
                    // catch() { ... } // from try @ 004edc68 with catch @ 004edd78
                    // catch() { ... } // from try @ 004edc14 with catch @ 004edd80
  *(long *)(this + 0x100) = local_60;
  *(long **)(this + 0x108) = local_58;
  local_60 = lVar9;
  local_58 = plVar13;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 004edda8 to 005eddaf has its CatchHandler @ 004ede30
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  StripeView::SetHasTag(*(StripeView **)(this + 0x100),true,0.0);
  pSVar5 = *(StripeView **)(this + 0x100);
  FUN_00666bb8(&local_60,&LAB_00690fa4,&local_70);
                    // try { // try from 004eddfc to 005ede03 has its CatchHandler @ 004ede34
  StripeView::SetTitle(pSVar5,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_60 + -8);
    do {
      iVar3 = *piVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar2) {
        *piVar11 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  local_60 = *(long *)(this + 0x100);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x108);
                    // catch() { ... } // from try @ 004edda8 with catch @ 004ede30
                    // catch() { ... } // from try @ 004eddfc with catch @ 004ede34
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar10)(this,&local_60);
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pSVar5 = operator_new(0x138);
  StripeView::StripeView(pSVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pSVar5);
  lVar9 = *(long *)(this + 0x110);
  plVar13 = *(long **)(this + 0x118);
  *(long *)(this + 0x110) = local_60;
  *(long **)(this + 0x118) = local_58;
  if ((plVar13 != (long *)0x0) && (lVar8 = plVar13[1], plVar13[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    local_60 = lVar9;
    local_58 = plVar13;
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  local_60 = *(long *)(this + 0x110);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x118);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar10)(this,&local_60);
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  pSVar5 = *(StripeView **)(this + 0x110);
  FUN_00666bb8(&local_60,&DAT_0068fbeb,&local_70);
  StripeView::SetTitle(pSVar5,(string *)&local_60);
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_60 + -8);
    do {
      iVar3 = *piVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar2) {
        *piVar11 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  pGVar12 = *(GUILabel **)(*(long *)(this + 0x110) + 0x120);
  if ((((pGVar12[0x108] != (GUILabel)0xc8) || (pGVar12[0x109] != (GUILabel)0xb4)) ||
      (pGVar12[0x10a] != (GUILabel)0xa0)) || (pGVar12[0x10b] != (GUILabel)0xff)) {
    plVar13 = *(long **)(pGVar12 + 0x118);
    *(undefined4 *)(pGVar12 + 0x108) = 0xffa0b4c8;
    *(undefined8 *)(pGVar12 + 0x110) = 0;
    *(undefined8 *)(pGVar12 + 0x118) = 0;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_button_close",auStack_78);
  TextureLibrary::TextureForName(psVar6,SUB81(&local_70,0));
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_88,"ui_button_close_pressed",auStack_90);
  piVar7 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar6,SUB81(&local_88,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_68,(intrusive_ptr *)&local_80,piVar7);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar13 = *(long **)(this + 0xf8);
  *(long *)(this + 0xf0) = local_60;
  *(long **)(this + 0xf8) = local_58;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if ((local_80 != (long *)0x0) &&
     (iVar3 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if ((undefined8 *)(local_88 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_88 + -8);
    do {
      iVar3 = *piVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar2) {
        *piVar11 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_88 + -0x18));
    }
  }
  if ((local_68 != (long *)0x0) &&
     (iVar3 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_70 + -8);
    do {
      iVar3 = *piVar11;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar2) {
        *piVar11 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_70 + -0x18));
    }
  }
  this_01 = *(GUIView **)(this + 0xf0);
  local_60 = *(long *)(this_01 + 0x74);
  local_58 = (long *)&DAT_4208000042080000;
  GUIView::SetFrame(this_01,(Rectangle *)&local_60);
  local_60 = *(long *)(this + 0xf0);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0xf8);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar10)(this,&local_60);
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  FUN_00666bb8(&local_68,"Restore Purchases",&local_80);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_68,false);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar13 = *(long **)(this + 0x128);
  *(long *)(this + 0x120) = local_60;
  *(long **)(this + 0x128) = local_58;
  if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if (local_68 + -3 != &DAT_007fd2e0) {
    plVar13 = local_68 + -1;
    do {
      lVar9 = *plVar13;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar2) {
        *(int *)plVar13 = (int)lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_68 + -3);
    }
  }
  pGVar12 = (GUILabel *)GUIButton::titleLabel(*(GUIButton **)(this + 0x120));
  this_02 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::SmallDefaultFont(this_02);
  if (local_60 != *(long *)(pGVar12 + 0xf0)) {
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    plVar13 = *(long **)(pGVar12 + 0xf8);
    *(long *)(pGVar12 + 0xf0) = local_60;
    *(long **)(pGVar12 + 0xf8) = local_58;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
    GUILabel::UpdateText(pGVar12);
  }
  plVar13 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar13[2];
    plVar13[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  local_60 = *(long *)(*(GUIView **)(this + 0x120) + 0x74);
  local_58 = (long *)0x41d0000042fc0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_60);
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::StoreView::SetProductCount(int)



// Caver::StoreView::SetProductCount(int)
// source: libswordigo_v1.4.12.so.c:406195-406303 (impl)
// address: 0x002b780d
void __thiscall Caver::StoreView::SetProductCount(StoreView *this,int param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  StoreProductView *this_00;
  long lVar4;
  code *pcVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 local_68;
  long *local_60;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar8 = (ulong)param_1;
  lVar4 = *(long *)(this + 0x148);
  lVar6 = lVar4 - *(long *)(this + 0x140);
  while (uVar8 < (ulong)(lVar6 >> 4)) {
    plVar7 = *(long **)(lVar4 + -0x10);
    plVar2 = *(long **)(lVar4 + -8);
    if (plVar2 != (long *)0x0) {
      plVar2[1] = plVar2[1] + 1;
    }
    (**(code **)(*plVar7 + 0x78))();
    lVar4 = *(long *)(this + 0x148);
    *(long *)(this + 0x148) = lVar4 + -0x10;
    plVar7 = *(long **)(lVar4 + -8);
    if ((plVar7 != (long *)0x0) && (lVar4 = plVar7[1], plVar7[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      lVar4 = plVar7[2];
      plVar7[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
    if ((plVar2 != (long *)0x0) && (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    lVar4 = *(long *)(this + 0x148);
    lVar6 = lVar4 - *(long *)(this + 0x140);
  }
  if ((ulong)(lVar6 >> 4) < uVar8) {
    do {
      this_00 = operator_new(0x150);
      StoreProductView::StoreProductView(this_00);
      boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
      plVar7 = *(long **)(this + 0x130);
      pcVar5 = *(code **)(*plVar7 + 0x60);
      local_68 = local_58;
      local_60 = local_50;
      if (local_50 != (long *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
      (*pcVar5)(plVar7,&local_68);
      plVar7 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar4 = local_60[1], local_60[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar4 = plVar7[2];
        plVar7[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      puVar1 = *(undefined8 **)(this + 0x148);
      if (puVar1 == *(undefined8 **)(this + 0x150)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x140),puVar1,&local_58);
        plVar7 = local_50;
      }
      else {
        *puVar1 = local_58;
        puVar1[1] = local_50;
        if (local_50 != (long *)0x0) {
          local_50[1] = local_50[1] + 1;
        }
        *(undefined8 **)(this + 0x148) = puVar1 + 2;
        plVar7 = local_50;
      }
      local_50 = plVar7;
      if ((plVar7 != (long *)0x0) && (lVar4 = plVar7[1], plVar7[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar4 = plVar7[2];
        plVar7[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    } while ((ulong)(*(long *)(this + 0x148) - *(long *)(this + 0x140) >> 4) < uVar8);
  }
  if (1.0 < *(float *)(this + 0x8c)) {
    (**(code **)(*(long *)this + 0x58))(this);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::StoreView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:406334-406459 (impl)
// address: 0x002b79a9
void __thiscall Caver::StoreView::LayoutSubviews(StoreView *this)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  GUIView *pGVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float local_a0;
  float local_98;
  float local_88;
  float local_80;
  float local_78;
  float local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  fVar9 = *(float *)(*(GUIView **)(this + 0x100) + 0x80);
  local_68 = (ulong)(uint)((*(float *)(this + 0x88) + *(float *)(this + 0x90) + -10.0) - fVar9) <<
             0x20;
  uStack_60 = CONCAT44(fVar9,*(undefined4 *)(this + 0x8c));
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_68);
  local_68 = 0x4120000000000000;
  uStack_60 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x100) + 0x80),*(undefined4 *)(this + 0x8c))
  ;
  GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)&local_68);
  pGVar4 = *(GUIView **)(this + 0xf0);
  GUIView::safeBounds();
  uStack_60 = *(undefined8 *)(pGVar4 + 0x7c);
  local_68 = CONCAT44((int)((*(float *)(*(long *)(this + 0x100) + 0x78) +
                            *(float *)(*(long *)(this + 0x100) + 0x80) * 0.5) -
                           *(float *)(*(long *)(this + 0xf0) + 0x80) * 0.5),
                      (int)((local_78 + local_70 + -15.0) -
                           *(float *)(*(long *)(this + 0xf0) + 0x7c)));
  GUIView::SetFrame(pGVar4,(Rectangle *)&local_68);
  lVar5 = *(long *)(this + 0xf0);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar5 + 0x84),10.0);
  *(undefined8 *)(lVar5 + 0x9c) = uStack_60;
  *(ulong *)(lVar5 + 0x94) = local_68;
  pGVar4 = *(GUIView **)(this + 0x120);
  GUIView::safeBounds();
  uStack_60 = *(undefined8 *)(pGVar4 + 0x7c);
  local_68 = CONCAT44((int)((*(float *)(*(long *)(this + 0x110) + 0x78) +
                            *(float *)(*(long *)(this + 0x110) + 0x80) * 0.5) -
                           *(float *)(*(long *)(this + 0x120) + 0x80) * 0.5),
                      (int)((local_88 + local_80 + -15.0) -
                           *(float *)(*(long *)(this + 0x120) + 0x7c)));
  GUIView::SetFrame(pGVar4,(Rectangle *)&local_68);
  lVar5 = *(long *)(this + 0x120);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar5 + 0x84),10.0);
  *(undefined8 *)(lVar5 + 0x9c) = uStack_60;
  *(ulong *)(lVar5 + 0x94) = local_68;
  GUIView::safeBounds();
  GUIView::safeBounds();
  local_68 = (ulong)(uint)(local_98 + 10.0);
  uStack_60 = CONCAT44(*(undefined4 *)(this + 0x90),local_a0 + -20.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x130),(Rectangle *)&local_68);
  lVar5 = *(long *)(this + 0x140);
  if (*(long *)(this + 0x148) == lVar5) {
    fVar9 = 0.0;
    iVar3 = 0;
  }
  else {
    lVar6 = 0;
    uVar7 = 0;
    fVar9 = 0.0;
    do {
      fVar9 = fVar9 + -77.0;
                    // catch() { ... } // from try @ 004ef370 with catch @ 004ef35c
      local_68 = (ulong)(uint)fVar9 << 0x20;
      uStack_60 = CONCAT44(0x42880000,*(undefined4 *)(*(long *)(this + 0x130) + 0x8c));
      GUIView::SetFrame(*(GUIView **)(lVar5 + lVar6),(Rectangle *)&local_68);
      lVar5 = *(long *)(this + 0x140);
                    // try { // try from 004ef36c to 005ef36f has its CatchHandler @ 004ef380
      uVar7 = uVar7 + 1;
                    // try { // try from 004ef370 to 005ef393 has its CatchHandler @ 004ef35c
      lVar6 = lVar6 + 0x10;
                    // catch() { ... } // from try @ 004ef36c with catch @ 004ef380
    } while (uVar7 < (ulong)(*(long *)(this + 0x148) - lVar5 >> 4));
    iVar3 = (int)((ulong)(*(long *)(this + 0x148) - lVar5) >> 4);
    if (2 < iVar3) goto LAB_004ef3ac;
  }
  iVar3 = iVar3 + -1;
  do {
    iVar3 = iVar3 + 1;
    fVar9 = fVar9 + -68.0;
  } while (iVar3 < 2);
LAB_004ef3ac:
  plVar2 = *(long **)(this + 0x130);
  local_68 = (ulong)(uint)(fVar9 + -9.0) << 0x20;
  uStack_60 = CONCAT44(-(fVar9 + -9.0),*(undefined4 *)((long)plVar2 + 0x8c));
  (**(code **)(*plVar2 + 0x130))(plVar2,&local_68);
  lVar5 = *(long *)(this + 0x130);
  fVar9 = -*(float *)(lVar5 + 0xec);
  fVar8 = -((*(float *)(lVar5 + 0xf0) + *(float *)(lVar5 + 0xf8)) - *(float *)(lVar5 + 0x90));
  if (0.01 < ABS(fVar9 - *(float *)(lVar5 + 0x108))) {
    *(undefined4 *)(lVar5 + 0x124) = 0;
  }
  *(undefined1 *)(lVar5 + 0x104) = 1;
  *(float *)(lVar5 + 0x108) = fVar9;
  if (0.01 < ABS(fVar8 - *(float *)(lVar5 + 0x134))) {
    *(undefined4 *)(lVar5 + 0x150) = 0;
  }
  *(undefined1 *)(lVar5 + 0x130) = 1;
  *(float *)(lVar5 + 0x134) = fVar8;
  *(float *)(lVar5 + 0x100) = fVar9;
  *(float *)(lVar5 + 300) = fVar8;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::StoreView::AnimateIn()



// Caver::StoreView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:406460-406523 (impl)
// address: 0x002b7cb1
void Caver::StoreView::AnimateIn(void)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *in_x0;
  Rectangle *in_x2;
  long lVar3;
  GUIView *this;
  long lVar4;
  ulong uVar5;
  GUIAnimation aGStack_88 [16];
  long local_78;
  long *local_70;
  shared_ptr asStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  GUIAnimation::AlphaAnimation(in_x0,0.0,1.0,0.25);
  GUIView::RemoveAllAnimations((GUIView *)in_x0);
  GUIView::AddAnimation((GUIView *)in_x0,asStack_68);
  lVar3 = *(long *)(in_x0 + 0x140);
  if (*(long *)(in_x0 + 0x148) != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      this = *(GUIView **)(lVar3 + lVar4);
      Rectangle::TranslatedRectangle((Vector2 *)(this + 0x74));
      GUIAnimation::FrameAnimation(aGStack_88,(Rectangle *)(this + 0x74),in_x2,0.3);
      *(float *)(local_78 + 0x58) = (float)(int)uVar5 * 0.05 + 0.05;
      GUIView::RemoveAllAnimations(this);
      GUIView::AddAnimation(this,(shared_ptr *)&local_78);
      plVar2 = local_70;
      if ((local_70 != (long *)0x0) &&
         (lVar3 = local_70[1], local_70[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*local_70 + 0x10))(local_70);
        lVar3 = plVar2[2];
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar3 = *(long *)(in_x0 + 0x140);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(*(long *)(in_x0 + 0x148) - lVar3 >> 4));
  }
  if ((local_60 != (long *)0x0) && (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar3 = local_60[2];
    local_60[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::StoreView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:406529-406579 (impl)
// address: 0x002b7ded
void __thiscall Caver::StoreView::AnimateOut(StoreView *this)

{
  long lVar1;
  long *plVar2;
  StoreView *this_00;
  long lVar3;
  GUIView *this_01;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = this;
  if (*(long *)(this + 0xf0) != 0) {
    GUIAnimation::ScaleAnimation((GUIAnimation *)this,1.0,0.0,0.25);
    *(undefined1 *)(local_48 + 0xb8) = 0;
    this_01 = *(GUIView **)(this + 0xf0);
    GUIView::RemoveAllAnimations(this_01);
    this_00 = (StoreView *)GUIView::AddAnimation(this_01,(shared_ptr *)&local_48);
    plVar2 = local_40;
    if ((local_40 != (long *)0x0) &&
       (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      this_00 = (StoreView *)(**(code **)(*local_40 + 0x10))(local_40);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        this_00 = (StoreView *)(**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  GUIAnimation::AlphaAnimation((GUIAnimation *)this_00,1.0,0.0,0.25);
  *(undefined1 *)(local_48 + 0xb8) = 0;
  GUIView::RemoveAllAnimations((GUIView *)this);
  GUIView::AddAnimation((GUIView *)this,(shared_ptr *)&local_48);
  if ((local_40 != (long *)0x0) && (lVar3 = local_40[1], local_40[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::StoreView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:406715-406719 (impl)
undefined8 Caver::StoreView::CanBecomeFirstResponder(void)

{
  return 1;
}


