// Caver::MapMenuPage::MapMenuPage()
// source: libswordigo_v1.4.12.so.c:429903-430236 (impl)
// address: 0x002c82a1
void __thiscall Caver::MapMenuPage::MapMenuPage(MapMenuPage *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *psVar5;
  MapView *this_00;
  GUIScrollView *this_01;
  long *plVar6;
  StripeView *this_02;
  GUILabel *pGVar7;
  FontLibrary *this_03;
  long lVar8;
  code *pcVar9;
  undefined1 auStack_88 [8];
  long *local_80;
  long *local_78;
  GUILabel *local_70;
  long *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
                    // catch() { ... } // from try @ 0051cf08 with catch @ 0051cf48
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0051cf68 to 0061cf6f has its CatchHandler @ 0051cf78
                    // try { // try from 0051cf70 to 0061cf7b has its CatchHandler @ 0051cec4
  GUIView::GUIView((GUIView *)this);
                    // catch() { ... } // from try @ 0051cf68 with catch @ 0051cf78
  *(undefined1 **)(this + 0xf0) = &DAT_007fd2f8;
  *(undefined ***)(this + 0xf8) = &PTR_MapViewDidSelectionDidChange_007d2b40;
  *(undefined ***)this = &PTR_TouchBegan_007d29e0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  GUIRoundedRect::GUIRoundedRect((GUIRoundedRect *)(this + 0x110));
  memset(this + 0x1b8,0,0x41);
  FUN_00666bb8(&local_70,"WORLD MAP",&local_80);
                    // catch() { ... } // from try @ 0051cff0 with catch @ 0051cfdc
  FUN_0066a6a8(this + 0xf0,&local_70);
                    // try { // try from 0051cfec to 0061cfef has its CatchHandler @ 0051d000
  if (local_70 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar7 = local_70 + -8;
    do {
      iVar1 = *(int *)pGVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar3) {
        *(int *)pGVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
                    // try { // try from 0051cff0 to 0061d013 has its CatchHandler @ 0051cfdc
  psVar5 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 0051cfec with catch @ 0051d000
  FUN_00666bb8(&local_78,"ui_menu_container",auStack_60);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_78,0));
  GUIRoundedRect::InitWithTexture((GUIRoundedRect *)(this + 0x110),(intrusive_ptr *)&local_70);
  if ((local_70 != (GUILabel *)0x0) &&
     (iVar1 = *(int *)(local_70 + 8), *(int *)(local_70 + 8) = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)(*(long *)local_70 + 8))();
  }
  if (local_78 + -3 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0051d268 with catch @ 0051d6c8
                    // catch() { ... } // from try @ 0051d5cc with catch @ 0051d6cc
    plVar6 = local_78 + -1;
    do {
      lVar8 = *plVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar3) {
        *(int *)plVar6 = (int)lVar8 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar8 < 1) {
      operator_delete(local_78 + -3);
    }
  }
  this_00 = operator_new(0x420);
  MapView::MapView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_00);
  pGVar7 = *(GUILabel **)(this + 0x1c8);
  plVar6 = *(long **)(this + 0x1d0);
  *(GUILabel **)(this + 0x1c8) = local_70;
  *(long **)(this + 0x1d0) = local_68;
  local_70 = pGVar7;
  local_68 = plVar6;
  if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  *(MapMenuPage **)(*(long *)(this + 0x1c8) + 0xf0) = this + 0xf8;
  this_01 = operator_new(0x1f0);
                    // try { // try from 0051d0f4 to 0061d267 has its CatchHandler @ 0051d0f4
                    // catch() { ... } // from try @ 0051d0f4 with catch @ 0051d0f4
                    // catch() { ... } // from try @ 0051d26c with catch @ 0051d0f4
                    // catch() { ... } // from try @ 0051d5d0 with catch @ 0051d0f4
  GUIScrollView::GUIScrollView(this_01);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_01);
  pGVar7 = *(GUILabel **)(this + 0x1b8);
  plVar6 = *(long **)(this + 0x1c0);
  *(GUILabel **)(this + 0x1b8) = local_70;
  *(long **)(this + 0x1c0) = local_68;
  if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    local_70 = pGVar7;
    local_68 = plVar6;
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  local_70 = *(GUILabel **)(this + 0x1b8);
  local_70[0x1b2] = (GUILabel)0x1;
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_68 = *(long **)(this + 0x1c0);
  if (local_68 != (long *)0x0) {
    local_68[1] = local_68[1] + 1;
  }
  (*pcVar9)(this,&local_70);
  plVar6 = local_68;
  if ((local_68 != (long *)0x0) && (lVar8 = local_68[1], local_68[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  plVar6 = *(long **)(this + 0x1b8);
  local_70 = *(GUILabel **)(this + 0x1c8);
  pcVar9 = *(code **)(*plVar6 + 0x60);
  local_68 = *(long **)(this + 0x1d0);
  if (local_68 != (long *)0x0) {
    local_68[1] = local_68[1] + 1;
  }
  (*pcVar9)(plVar6,&local_70);
  plVar6 = local_68;
  if ((local_68 != (long *)0x0) && (lVar8 = local_68[1], local_68[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  this_02 = operator_new(0x138);
                    // try { // try from 0051d268 to 0061d26b has its CatchHandler @ 0051d6c8
                    // try { // try from 0051d26c to 0061d5cb has its CatchHandler @ 0051d0f4
  StripeView::StripeView(this_02);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,this_02);
  pGVar7 = *(GUILabel **)(this + 0x1e8);
  plVar6 = *(long **)(this + 0x1f0);
  *(GUILabel **)(this + 0x1e8) = local_70;
  *(long **)(this + 0x1f0) = local_68;
  if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    local_70 = pGVar7;
    local_68 = plVar6;
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  local_70 = *(GUILabel **)(this + 0x1e8);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  local_68 = *(long **)(this + 0x1f0);
  if (local_68 != (long *)0x0) {
    local_68[1] = local_68[1] + 1;
  }
  (*pcVar9)(this,&local_70);
  plVar6 = local_68;
  if ((local_68 != (long *)0x0) && (lVar8 = local_68[1], local_68[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_menu_button",auStack_60);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_70,0));
  if (local_70 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar7 = local_70 + -8;
    do {
      iVar1 = *(int *)pGVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar3) {
        *(int *)pGVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_70,"ui_menu_button_pressed",auStack_88);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_70,0));
  if (local_70 + -0x18 != (GUILabel *)&DAT_007fd2e0) {
    pGVar7 = local_70 + -8;
    do {
      iVar1 = *(int *)pGVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar3) {
        *(int *)pGVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  pGVar7 = operator_new(0x150);
  GUILabel::GUILabel(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pGVar7);
  pGVar7 = *(GUILabel **)(this + 0x1d8);
  plVar6 = *(long **)(this + 0x1e0);
  *(GUILabel **)(this + 0x1d8) = local_70;
  *(long **)(this + 0x1e0) = local_68;
  local_70 = pGVar7;
  local_68 = plVar6;
  if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x1d8);
  this_03 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_03);
  if (local_70 != *(GUILabel **)(pGVar7 + 0xf0)) {
    if (local_68 != (long *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    plVar6 = *(long **)(pGVar7 + 0xf8);
    *(GUILabel **)(pGVar7 + 0xf0) = local_70;
    *(long **)(pGVar7 + 0xf8) = local_68;
    if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar8 = plVar6[2];
      plVar6[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    GUILabel::UpdateText(pGVar7);
  }
  plVar6 = local_68;
  if ((local_68 != (long *)0x0) && (lVar8 = local_68[1], local_68[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  pGVar7 = *(GUILabel **)(this + 0x1d8);
  if ((((pGVar7[0x108] != (GUILabel)0xff) || (pGVar7[0x109] != (GUILabel)0xff)) ||
      (pGVar7[0x10a] != (GUILabel)0xff)) || (pGVar7[0x10b] != (GUILabel)0xff)) {
    plVar6 = *(long **)(pGVar7 + 0x118);
    *(undefined4 *)(pGVar7 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar7 + 0x110) = 0;
    *(undefined8 *)(pGVar7 + 0x118) = 0;
    if ((plVar6 != (long *)0x0) && (lVar8 = plVar6[1], plVar6[1] = lVar8 + -1, lVar8 + -1 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar8 = plVar6[2];
      plVar6[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
    GUILabel::UpdateText(pGVar7);
    pGVar7 = *(GUILabel **)(this + 0x1d8);
  }
  local_68 = *(long **)(this + 0x1e0);
  pcVar9 = *(code **)(*(long *)this + 0x60);
  if (local_68 != (long *)0x0) {
                    // try { // try from 0051d5cc to 0061d5cf has its CatchHandler @ 0051d6cc
                    // try { // try from 0051d5d0 to 0061d6df has its CatchHandler @ 0051d0f4
    local_68[1] = local_68[1] + 1;
  }
  local_70 = pGVar7;
  (*pcVar9)(this,&local_70);
  plVar6 = local_68;
  if ((local_68 != (long *)0x0) && (lVar8 = local_68[1], local_68[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_68 + 0x10))(local_68);
    lVar8 = plVar6[2];
    plVar6[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  if ((local_80 != (long *)0x0) &&
     (iVar1 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if ((local_78 != (long *)0x0) &&
     (iVar1 = (int)local_78[1] + -1, *(int *)(local_78 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*local_78 + 8))();
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::MapMenuPage::InitWithGameState(boost::shared_ptr<Caver::GameState> const&, bool)



// Caver::MapMenuPage::InitWithGameState(boost::shared_ptr<Caver::GameState> const&, bool)
// source: libswordigo_v1.4.12.so.c:430237-430391 (impl)
// address: 0x002c8731
void __thiscall
Caver::MapMenuPage::InitWithGameState(MapMenuPage *this,shared_ptr *param_1,bool param_2)

{
  undefined8 uVar1;
  long lVar2;
  MapView *this_00;
  long lVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  undefined8 local_68;
  long *local_60;
  long local_58;
  long *local_50;
  long local_48;
  
                    // try { // try from 0051de5c to 0061de77 has its CatchHandler @ 0051e0c8
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // try { // try from 0051de78 to 0061dfff has its CatchHandler @ 0051de0c
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar3;
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  this[0x1f8] = (MapMenuPage)param_2;
  lVar3 = *(long *)(*(long *)param_1 + 0x170);
  plVar5 = *(long **)(*(long *)param_1 + 0x178);
  if (plVar5 != (long *)0x0) {
    plVar5[1] = plVar5[1] + 1;
  }
  if (lVar3 == 0) {
    if (plVar5 != (long *)0x0) goto LAB_0051df54;
  }
  else if (plVar5 != (long *)0x0) {
    if (plVar5[1] == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
LAB_0051df54:
    lVar3 = plVar5[1] + -1;
    plVar5[1] = lVar3;
    if (lVar3 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
  }
  local_68 = *(undefined8 *)(**(long **)param_1 + 0x48);
  local_60 = *(long **)(**(long **)param_1 + 0x50);
  if (local_60 != (long *)0x0) {
    local_60[1] = local_60[1] + 1;
  }
  MapView::Init(*(MapView **)(this + 0x1c8),(shared_ptr *)&local_68,param_1,param_2,false);
  plVar5 = *(long **)(this + 0x1c8);
  pcVar6 = *(code **)(*plVar5 + 0xf8);
  Rectangle::RectangleByOutsetting((Rectangle *)((long)plVar5 + 0x84),40.0);
  (*pcVar6)(plVar5,&local_58);
                    // try { // try from 0051e000 to 0061e003 has its CatchHandler @ 0051e0b0
                    // try { // try from 0051e004 to 0061e053 has its CatchHandler @ 0051de0c
  (**(code **)(**(long **)(this + 0x1b8) + 0x130))
            (*(long **)(this + 0x1b8),*(long *)(this + 0x1c8) + 0x74);
  lVar3 = *(long *)(*(long *)param_1 + 0x170);
  plVar5 = *(long **)(*(long *)param_1 + 0x178);
  if (plVar5 == (long *)0x0) {
    if (lVar3 == 0) goto LAB_0051e0d4;
    local_50 = (long *)0x0;
  }
  else {
    if (plVar5[1] == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar4 = plVar5[2];
      plVar5[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
                    // try { // try from 0051e054 to 0061e057 has its CatchHandler @ 0051e0b4
    if (lVar3 == 0) goto LAB_0051e0d4;
                    // try { // try from 0051e058 to 0061e0cb has its CatchHandler @ 0051de0c
    lVar3 = *(long *)(*(long *)param_1 + 0x170);
    local_50 = *(long **)(*(long *)param_1 + 0x178);
  }
  this_00 = *(MapView **)(this + 0x1c8);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  local_58 = lVar3;
  MapView::SelectNode(this_00,(shared_ptr *)&local_58);
  plVar5 = local_50;
  if ((local_50 != (long *)0x0) && (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
                    // catch() { ... } // from try @ 0051e000 with catch @ 0051e0b0
    (**(code **)(*local_50 + 0x10))(local_50);
                    // catch() { ... } // from try @ 0051e054 with catch @ 0051e0b4
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // catch() { ... } // from try @ 0051de5c with catch @ 0051e0c8
                    // try { // try from 0051e0cc to 0061e0d3 has its CatchHandler @ 0051e0dc
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
LAB_0051e0d4:
                    // try { // try from 0051e0d4 to 0061e0df has its CatchHandler @ 0051de0c
  UpdateTitle(this);
                    // catch() { ... } // from try @ 0051e0cc with catch @ 0051e0dc
                    // catch() { ... } // from try @ 0051e16c with catch @ 0051e0e0
                    // catch() { ... } // from try @ 0051e244 with catch @ 0051e0e0
  if (0.01 < *(float *)(this + 0x8c)) {
    (**(code **)(*(long *)this + 0x58))(this);
  }
  plVar5 = local_60;
  if ((local_60 != (long *)0x0) && (lVar3 = local_60[1], local_60[1] = lVar3 + -1, lVar3 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
                    // try { // try from 0051e128 to 0061e13f has its CatchHandler @ 0051e1c0
    lVar3 = plVar5[2];
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    // try { // try from 0051e164 to 0061e16b has its CatchHandler @ 0051e220
                    // try { // try from 0051e16c to 0061e1e7 has its CatchHandler @ 0051e0e0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapMenuPage::UpdateMapViewBounds()



// Caver::MapMenuPage::UpdateTitle()
// source: libswordigo_v1.4.12.so.c:430433-430692 (impl)
// address: 0x002c88d5
void __thiscall Caver::MapMenuPage::UpdateTitle(MapMenuPage *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  int *piVar10;
  StripeView *this_00;
  GUILabel *pGVar11;
  undefined1 *puVar12;
  undefined1 *local_b0;
  undefined1 *local_a8;
  long local_a0;
  long local_98;
  shared_ptr asStack_90 [8];
  long *local_88;
  undefined4 local_80;
  undefined4 local_7c [3];
  long local_70 [2];
  char acStack_5c [4];
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  lVar9 = *(long *)(this + 0x1c8);
  if (*(char *)(lVar9 + 0x3f8) == '\0') goto LAB_0051e414;
  this_00 = *(StripeView **)(this + 0x1e8);
  lVar9 = *(long *)(*(long *)(lVar9 + 0x118) + *(long *)(lVar9 + 0x400) * 0x10);
  FUN_00666bb8(local_70,&DAT_0068fbeb,&local_98);
  StripeView::SetTitle(this_00,(string *)local_70);
  if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
    piVar10 = (int *)(local_70[0] + -8);
    do {
      iVar2 = *piVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar2 < 1) {
      operator_delete((undefined8 *)(local_70[0] + -0x18));
    }
  }
  GUILabel::ClearText(*(GUILabel **)(*(long *)(this + 0x1e8) + 0x120));
  pGVar11 = *(GUILabel **)(*(long *)(this + 0x1e8) + 0x120);
  MapNode::Title();
  local_7c[0] = 0xffffffff;
  GUILabel::AddText(pGVar11,local_70,local_7c);
  if ((undefined8 *)(local_70[0] + -0x18) == &DAT_007fd2e0) {
LAB_0051e3c8:
    cVar4 = *(char *)(lVar9 + 0x1d);
  }
  else {
    piVar10 = (int *)(local_70[0] + -8);
    do {
      iVar2 = *piVar10;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar5) {
        *piVar10 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (0 < iVar2) goto LAB_0051e3c8;
    operator_delete((undefined8 *)(local_70[0] + -0x18));
    cVar4 = *(char *)(lVar9 + 0x1d);
  }
  if (cVar4 == '\0') {
    if (0 < *(int *)(lVar9 + 0x20)) {
      GameInterfaceBuilder::TextGradient
                (0.15,(float)*(int *)(lVar9 + 0x24) / (float)*(int *)(lVar9 + 0x20),0.95,1.0);
      pGVar11 = *(GUILabel **)(*(long *)(this + 0x1e8) + 0x120);
      FUN_00666bb8(local_70,0x69474a,&local_a0);
      GUILabel::AddText(pGVar11,(string *)local_70,asStack_90);
      if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_70[0] + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_70[0] + -0x18));
        }
      }
      uVar3 = *(uint *)(lVar9 + 0x24);
      pGVar11 = *(GUILabel **)(*(long *)(this + 0x1e8) + 0x120);
      uVar1 = -uVar3;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      local_a8 = &DAT_007fd2f8;
      pcVar8 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
      puVar12 = &DAT_007fd2f8;
      if ((int)uVar3 < 0) {
        pcVar8 = pcVar8 + -1;
        *pcVar8 = '-';
        puVar12 = local_a8;
      }
      FUN_00669e1c(&local_a8,0,*(undefined8 *)(puVar12 + -0x18),pcVar8,
                   (long)acStack_5c - (long)pcVar8);
      FUN_0066a528(&local_a0,&local_a8);
      FUN_006677d4(&local_a0,&DAT_0069091e,4);
      uVar3 = *(uint *)(lVar9 + 0x20);
      uVar1 = -uVar3;
      if (-1 < (int)uVar3) {
        uVar1 = uVar3;
      }
      local_b0 = &DAT_007fd2f8;
      pcVar8 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_5c);
      puVar12 = &DAT_007fd2f8;
      if ((int)uVar3 < 0) {
        pcVar8 = pcVar8 + -1;
        *pcVar8 = '-';
        puVar12 = local_b0;
      }
      FUN_00669e1c(&local_b0,0,*(undefined8 *)(puVar12 + -0x18),pcVar8,
                   (long)acStack_5c - (long)pcVar8);
      FUN_0066a528(&local_98,&local_a0);
      FUN_00667614(&local_98,&local_b0);
      GUILabel::AddText(pGVar11,(string *)&local_98,asStack_90);
      if ((undefined8 *)(local_98 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_98 + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_98 + -0x18));
        }
      }
      if ((undefined8 *)(local_b0 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_b0 + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete(local_b0 + -0x18);
        }
      }
      if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_a0 + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_a0 + -0x18));
        }
      }
      if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_a8 + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete(local_a8 + -0x18);
        }
      }
      pGVar11 = *(GUILabel **)(*(long *)(this + 0x1e8) + 0x120);
      FUN_00666bb8(local_70,&DAT_006933db,&local_a0);
      GUILabel::AddText(pGVar11,(string *)local_70,asStack_90);
      plVar7 = local_88;
      if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
        piVar10 = (int *)(local_70[0] + -8);
        do {
          iVar2 = *piVar10;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar5) {
            *piVar10 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 < 1) {
          operator_delete((undefined8 *)(local_70[0] + -0x18));
          plVar7 = local_88;
        }
      }
      if ((plVar7 != (long *)0x0) && (lVar9 = plVar7[1], plVar7[1] = lVar9 + -1, lVar9 + -1 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar9 = plVar7[2];
        plVar7[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
    }
  }
  else {
    pGVar11 = *(GUILabel **)(*(long *)(this + 0x1e8) + 0x120);
    FUN_00666bb8(local_70,&DAT_00694738,&local_98);
                    // try { // try from 0051e3f0 to 0061eab3 has its CatchHandler @ 0051e3f0
                    // catch() { ... } // from try @ 0051e3f0 with catch @ 0051e3f0
                    // catch() { ... } // from try @ 0051eab8 with catch @ 0051e3f0
                    // catch() { ... } // from try @ 0051eb90 with catch @ 0051e3f0
    local_80 = 0xffffffff;
    GUILabel::AddText(pGVar11,local_70,&local_80);
    if ((undefined8 *)(local_70[0] + -0x18) != &DAT_007fd2e0) {
      piVar10 = (int *)(local_70[0] + -8);
      do {
        iVar2 = *piVar10;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar5) {
          *piVar10 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)(local_70[0] + -0x18));
      }
    }
  }
LAB_0051e414:
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapMenuPage::LayoutSubviews()



// Caver::MapMenuPage::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:430693-430775 (impl)
// address: 0x002c8b41
void __thiscall Caver::MapMenuPage::LayoutSubviews(MapMenuPage *this)

{
  long lVar1;
  GUIView *this_00;
  GUILabel *this_01;
  long lVar2;
  long lVar3;
  Rectangle *this_02;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 local_88;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float fStack_74;
  Vector2 aVStack_70 [16];
  long local_60 [2];
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_80 = *(undefined4 *)(this + 0x8c);
  local_88 = 0x4120000000000000;
  local_7c = *(float *)(this + 0x90) + -10.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x1b8),(Rectangle *)&local_88);
  this_00 = *(GUIView **)(this + 0x1e8);
  if (this_00 != (GUIView *)0x0) {
    local_48 = 0x41700000c2700000;
    local_40 = CONCAT44(*(undefined4 *)(this_00 + 0x80),*(float *)(this + 0x8c) + 60.0);
    GUIView::SetFrame(this_00,(Rectangle *)&local_48);
    StripeView::SetTitleHorizOffset(*(StripeView **)(this + 0x1e8),30.0);
  }
  this_01 = *(GUILabel **)(this + 0x1d8);
  if (this_01 != (GUILabel *)0x0) {
    *(undefined4 *)(this_01 + 0x130) = 4;
    GUILabel::UpdateBounds(this_01);
    local_48 = (ulong)(uint)(*(float *)(this + 0x88) + *(float *)(this + 0x90) + -20.0) << 0x20;
    local_40 = CONCAT44(*(undefined4 *)(*(long *)(*(GUIView **)(this + 0x1d8) + 0xf0) + 0x48),
                        *(undefined4 *)(this + 0x8c));
    GUIView::SetFrame(*(GUIView **)(this + 0x1d8),(Rectangle *)&local_48);
  }
  lVar3 = *(long *)(this + 0x1c8);
  lVar2 = *(long *)(this + 0x1b8);
  fVar4 = (*(float *)(this + 0x8c) - *(float *)(lVar3 + 0x7c)) * 0.5;
  fVar5 = (*(float *)(this + 0x90) - *(float *)(lVar3 + 0x80)) * 0.5;
  if (0.01 < ABS(fVar4 - *(float *)(lVar2 + 0x108))) {
    *(undefined4 *)(lVar2 + 0x124) = 0;
  }
  *(undefined1 *)(lVar2 + 0x104) = 1;
  *(float *)(lVar2 + 0x108) = fVar4;
  if (0.01 < ABS(fVar5 - *(float *)(lVar2 + 0x134))) {
    *(undefined4 *)(lVar2 + 0x150) = 0;
  }
  *(undefined1 *)(lVar2 + 0x130) = 1;
  *(float *)(lVar2 + 0x134) = fVar5;
  *(float *)(lVar2 + 0x100) = fVar4;
  *(float *)(lVar2 + 300) = fVar5;
  if (*(char *)(lVar3 + 0x3f8) != '\0') {
    local_40 = *(undefined8 *)(lVar2 + 0x7c);
    uVar6 = *(undefined8 *)
             (**(long **)(*(long *)(lVar3 + 0x118) + *(long *)(lVar3 + 0x400) * 0x10) + 8);
    local_50 = CONCAT44((float)((ulong)uVar6 >> 0x20) - (float)((ulong)local_40 >> 0x20) * 0.5,
                        (float)uVar6 - (float)local_40 * 0.5);
    Vector2::Rounded();
    local_48 = local_60[0];
    this_02 = *(Rectangle **)(this + 0x1b8);
    GUIView::ConvertRectFromView(this_02,(GUIView *)&local_48);
    local_78 = -*(float *)(*(long *)(this + 0x1b8) + 0x100);
    fStack_74 = -*(float *)(*(long *)(this + 0x1b8) + 300);
    Rectangle::TranslatedRectangle(aVStack_70);
    GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_02,(Rectangle *)local_60,false);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MapMenuPage::CenterAtNode(Caver::MapViewNode*, bool)
// source: libswordigo_v1.4.12.so.c:430781-430811 (impl)
// address: 0x002c8cbd
void __thiscall
Caver::MapMenuPage::CenterAtNode(MapMenuPage *this,MapViewNode *param_1,bool param_2)

{
  long lVar1;
  Rectangle *this_00;
  Vector2 aVStack_70 [16];
  undefined8 local_60 [2];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(undefined8 *)(*(long *)(this + 0x1b8) + 0x7c);
  local_50 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)param_1 + 8) >> 0x20) -
                      (float)((ulong)local_40 >> 0x20) * 0.5,
                      (float)*(undefined8 *)(*(long *)param_1 + 8) - (float)local_40 * 0.5);
  Vector2::Rounded();
  local_48 = local_60[0];
  this_00 = *(Rectangle **)(this + 0x1b8);
  GUIView::ConvertRectFromView(this_00,(GUIView *)&local_48);
  Rectangle::TranslatedRectangle(aVStack_70);
  GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_00,(Rectangle *)local_60,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MapMenuPage::ShowTravelToButtonFromNode(Caver::MapViewNode*)
// source: libswordigo_v1.4.12.so.c:430839-431014 (impl)
// address: 0x002c8de1
void __thiscall
Caver::MapMenuPage::ShowTravelToButtonFromNode(MapMenuPage *this,MapViewNode *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  GUIButton *pGVar5;
  GUILabel *pGVar6;
  FontLibrary *this_00;
  GUIView *pGVar7;
  long lVar8;
  code *pcVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 local_90;
  undefined8 uStack_88;
  GUIButton *local_80;
  long *local_78;
  GUIView *local_70;
  long *plStack_68;
  GUIView *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pGVar5 = operator_new(0x1d0);
  GUIButton::GUIButton(pGVar5,1);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar5);
  plStack_68 = (long *)0x41f0000042c80000;
  local_70 = (GUIView *)0x0;
  GUIView::SetFrame(local_58,(Rectangle *)&local_70);
  pGVar6 = (GUILabel *)GUIButton::titleLabel((GUIButton *)local_58);
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::DefaultFont(this_00);
  if (local_70 != *(GUIView **)(pGVar6 + 0xf0)) {
    if (plStack_68 != (long *)0x0) {
      plStack_68[1] = plStack_68[1] + 1;
    }
    plVar10 = *(long **)(pGVar6 + 0xf8);
    *(GUIView **)(pGVar6 + 0xf0) = local_70;
    *(long **)(pGVar6 + 0xf8) = plStack_68;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar6);
  }
  plVar10 = plStack_68;
  if ((plStack_68 != (long *)0x0) &&
     (lVar8 = plStack_68[1], plStack_68[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
    lVar8 = plVar10[2];
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  pGVar6 = (GUILabel *)GUIButton::titleLabel((GUIButton *)local_58);
  if ((((pGVar6[0x108] != (GUILabel)0xff) || (pGVar6[0x109] != (GUILabel)0xff)) ||
      (pGVar6[0x10a] != (GUILabel)0xff)) || (pGVar6[0x10b] != (GUILabel)0xff)) {
    plVar10 = *(long **)(pGVar6 + 0x118);
    *(undefined4 *)(pGVar6 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar6 + 0x110) = 0;
    *(undefined8 *)(pGVar6 + 0x118) = 0;
    if ((plVar10 != (long *)0x0) && (lVar8 = plVar10[1], plVar10[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar8 = plVar10[2];
      plVar10[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
    GUILabel::UpdateText(pGVar6);
  }
  pGVar7 = local_58;
  FUN_00666bb8(&local_70,"Teleport To",&local_90);
  GUIButton::SetTitle((GUIButton *)pGVar7,(string *)&local_70);
  if (local_70 + -0x18 != (GUIView *)&DAT_007fd2e0) {
    pGVar7 = local_70 + -8;
    do {
      iVar1 = *(int *)pGVar7;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pGVar7,0x10);
      if (bVar3) {
        *(int *)pGVar7 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete(local_70 + -0x18);
    }
  }
  pGVar7 = operator_new(0xf0);
  GUIView::GUIView(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_70,pGVar7);
  GUIView::SetFrame(local_70,(Rectangle *)(local_58 + 0x74));
                    // catch() { ... } // from try @ 0051f374 with catch @ 0051f344
  pcVar9 = *(code **)(*(long *)local_70 + 0x60);
  local_80 = (GUIButton *)local_58;
  local_78 = local_50;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
                    // try { // try from 0051f360 to 0061f373 has its CatchHandler @ 0051f398
  (*pcVar9)(local_70,&local_80);
  plVar10 = local_78;
                    // try { // try from 0051f374 to 0061f39b has its CatchHandler @ 0051f344
  if ((local_78 != (long *)0x0) && (lVar8 = local_78[1], local_78[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_78 + 0x10))(local_78);
    lVar8 = plVar10[2];
                    // catch() { ... } // from try @ 0051f360 with catch @ 0051f398
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  uVar11 = NEON_fmov(0xc1800000,4);
  local_90 = CONCAT44((float)((ulong)*(undefined8 *)(*(long *)param_1 + 8) >> 0x20) +
                      (float)((ulong)uVar11 >> 0x20),
                      (float)*(undefined8 *)(*(long *)param_1 + 8) + (float)uVar11);
  uStack_88 = 0x4200000042000000;
                    // catch() { ... } // from try @ 0051f420 with catch @ 0051f3d4
  GUIView::ConvertRectFromView((Rectangle *)this,(GUIView *)&local_90);
  GUIView::PresentPopoverViewFromRectangle
            ((GUIView *)this,(shared_ptr *)&local_70,(Rectangle *)&local_80,4);
  plVar10 = plStack_68;
                    // try { // try from 0051f404 to 0061f407 has its CatchHandler @ 0051f414
  if ((plStack_68 != (long *)0x0) &&
     (lVar8 = plStack_68[1], plStack_68[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 0051f404 with catch @ 0051f414
    (**(code **)(*plStack_68 + 0x10))(plStack_68);
                    // try { // try from 0051f418 to 0061f41f has its CatchHandler @ 0051f428
    lVar8 = plVar10[2];
                    // try { // try from 0051f420 to 0061f42b has its CatchHandler @ 0051f3d4
    plVar10[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 0051f418 with catch @ 0051f428
                    // try { // try from 0051f42c to 0061f473 has its CatchHandler @ 0051f42c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051f42c with catch @ 0051f42c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051f490 with catch @ 0051f42c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0051f538 with catch @ 0051f42c
      (**(code **)(*plVar10 + 0x18))(plVar10);
    }
  }
  if ((local_50 != (long *)0x0) && (lVar8 = local_50[1], local_50[1] = lVar8 + -1, lVar8 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar8 = local_50[2];
    local_50[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // try { // try from 0051f474 to 0061f48f has its CatchHandler @ 0051f52c
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 0051f490 to 0061f52f has its CatchHandler @ 0051f42c
  return;
}



// Caver::MapMenuPage::ScrollNodeToVisible(Caver::MapViewNode*, bool)



// Caver::MapMenuPage::ScrollNodeToVisible(Caver::MapViewNode*, bool)
// source: libswordigo_v1.4.12.so.c:431015-431049 (impl)
// address: 0x002c8fa1
void __thiscall
Caver::MapMenuPage::ScrollNodeToVisible(MapMenuPage *this,MapViewNode *param_1,bool param_2)

{
  long lVar1;
  Rectangle *this_00;
  Vector2 aVStack_68 [16];
  Rectangle aRStack_58 [16];
  float local_48;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_44 = *(undefined4 *)(*(long *)param_1 + 0xc);
  local_40 = 0x43480000;
                    // try { // try from 0051f74c to 0061f753 has its CatchHandler @ 0051f7d0
  local_48 = *(float *)(*(long *)param_1 + 8) + -100.0;
                    // try { // try from 0051f754 to 0061f7e3 has its CatchHandler @ 0051f6e8
  this_00 = *(Rectangle **)(this + 0x1b8);
  GUIView::ConvertRectFromView(this_00,(GUIView *)&local_48);
  Rectangle::TranslatedRectangle(aVStack_68);
  GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_00,aRStack_58,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MapMenuPage::Dismiss()



// Caver::MapMenuPage::Dismiss()
// source: libswordigo_v1.4.12.so.c:431050-431055 (impl)
// address: 0x002c9049
void Caver::MapMenuPage::Dismiss(void)

{
                    // catch() { ... } // from try @ 0051f74c with catch @ 0051f7d0
  return;
}


// Caver::MapMenuPage::MapViewDidSelectionDidChange(Caver::MapView*)
// source: libswordigo_v1.4.12.so.c:431061-431093 (impl)
// address: 0x002c904b
void __thiscall Caver::MapMenuPage::MapViewDidSelectionDidChange(MapMenuPage *this,MapView *param_1)

{
  long lVar1;
  long lVar2;
  Rectangle *this_00;
  Vector2 aVStack_68 [16];
  Rectangle aRStack_58 [16];
  float local_48;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1[0x3f8] != (MapView)0x0) {
    lVar2 = **(long **)(*(long *)(*(long *)(this + 0x1c8) + 0x118) +
                       *(long *)(*(long *)(this + 0x1c8) + 0x400) * 0x10);
    local_44 = *(undefined4 *)(lVar2 + 0xc);
    local_40 = 0x43480000;
    local_48 = *(float *)(lVar2 + 8) + -100.0;
    this_00 = *(Rectangle **)(this + 0x1b8);
    GUIView::ConvertRectFromView(this_00,(GUIView *)&local_48);
    Rectangle::TranslatedRectangle(aVStack_68);
    GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_00,aRStack_58,true);
  }
  UpdateTitle(this);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::MapMenuPage::MapViewDidTapSelectedNode(Caver::MapView*)
// source: libswordigo_v1.4.12.so.c:431112-431173 (impl)
// address: 0x002c9081
void Caver::MapMenuPage::MapViewDidTapSelectedNode(MapView *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  DidEnterPortalGameEvent *this;
  int *piVar5;
  long *plVar6;
  undefined1 auStack_58 [8];
  long local_50;
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1[0x1f8] != (MapView)0x0) {
    plVar6 = *(long **)(*(long *)(*(long *)(param_1 + 0x1c8) + 0x118) +
                       *(long *)(*(long *)(param_1 + 0x1c8) + 0x400) * 0x10);
    this = operator_new(0x80);
    FUN_0066a528(local_48,*plVar6 + 0x10);
    FUN_00666bb8(&local_50,"portal",auStack_58);
    DidEnterPortalGameEvent::DidEnterPortalGameEvent(this,(string *)local_48,(string *)&local_50);
    GameEvent::SendEvent((GameEvent *)this);
    if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_50 + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_50 + -0x18));
      }
    }
    if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
      piVar5 = (int *)(local_48[0] + -8);
      do {
        iVar1 = *piVar5;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar3) {
          *piVar5 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::MapMenuPage::MapViewDidTapEmptySpace(Caver::MapView*)
// source: libswordigo_v1.4.12.so.c:431190-431194 (impl)
// address: 0x002c9147
void Caver::MapMenuPage::MapViewDidTapEmptySpace(MapView *param_1)

{
  return;
}


// Caver::MapMenuPage::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:431210-431214 (impl)
// address: 0x002c914b
void Caver::MapMenuPage::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  return;
}


