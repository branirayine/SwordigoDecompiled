// Caver::PurchaseView::PurchaseView()
// source: libswordigo_v1.4.12.so.c:401536-402107 (impl)
// address: 0x002b4395
void __thiscall Caver::PurchaseView::PurchaseView(PurchaseView *this)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  GUIFrameView *this_00;
  string *psVar8;
  intrusive_ptr *piVar9;
  long lVar10;
  code *pcVar11;
  int *piVar12;
  long *plVar13;
  GUIButton *this_01;
  undefined1 auStack_b0 [8];
  long local_a8;
  long *local_a0;
  undefined1 auStack_98 [4];
  undefined4 local_94;
  long *local_90;
  long *local_88;
  long *local_80;
  undefined4 local_78 [2];
  undefined4 local_70 [2];
  long *local_68 [2];
  long *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar7 = tpidr_el0;
  local_48 = *(long *)(lVar7 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d0900;
  memset(this + 0xf0,0,0x58);
  FUN_00666bb8(local_68,&DAT_0068fbeb,&local_88);
  local_70[0] = 0xffbeeeff;
  local_78[0] = 0xff000000;
  GameInterfaceBuilder::NormalLabel((GameInterfaceBuilder *)&local_58,local_68,local_70,local_78);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar13 = *(long **)(this + 0xf8);
  *(long **)(this + 0xf0) = local_58;
  *(long **)(this + 0xf8) = local_50;
  if ((plVar13 != (long *)0x0) && (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = local_50[2];
    local_50[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  if (local_68[0] + -3 != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 004e579c with catch @ 004e57b0
    plVar13 = local_68[0] + -1;
    do {
      lVar10 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_68[0] + -3);
    }
  }
  local_58 = *(long **)(this + 0xf0);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0xf8);
  if (local_50 != (long *)0x0) {
                    // catch() { ... } // from try @ 004e514c with catch @ 004e511c
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar13 = local_50;
                    // try { // try from 004e5138 to 005e514b has its CatchHandler @ 004e5170
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 004e514c to 005e5173 has its CatchHandler @ 004e511c
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004e5138 with catch @ 004e5170
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  this_00 = operator_new(0x110);
  GUIFrameView::GUIFrameView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
  plVar13 = *(long **)(this + 0x118);
  plVar1 = *(long **)(this + 0x120);
  *(long **)(this + 0x118) = local_58;
  *(long **)(this + 0x120) = local_50;
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    local_58 = plVar13;
    local_50 = plVar1;
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004e52b0 with catch @ 004e51e8
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  local_58 = *(long **)(this + 0x118);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x120);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar13 = local_50;
                    // try { // try from 004e5240 to 005e5243 has its CatchHandler @ 004e5254
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
                    // catch() { ... } // from try @ 004e5240 with catch @ 004e5254
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004e527c to 005e527f has its CatchHandler @ 004e52bc
  FUN_00666bb8(&local_58,"ui_guide_buy",&local_88);
  TextureLibrary::TextureForName(psVar8,(bool)((char)&stack0xfffffffffffffff0 + -0x48));
                    // try { // try from 004e52a8 to 005e52af has its CatchHandler @ 004e52b8
                    // try { // try from 004e52b0 to 005e52bf has its CatchHandler @ 004e51e8
  if (local_58 + -3 != &DAT_007fd2e0) {
    plVar13 = local_58 + -1;
    do {
      lVar10 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_58 + -3);
    }
  }
  psVar8 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 004e52a8 with catch @ 004e52b8
                    // catch() { ... } // from try @ 004e527c with catch @ 004e52bc
                    // try { // try from 004e52c0 to 005e530f has its CatchHandler @ 004e52c0
                    // catch() { ... } // from try @ 004e52c0 with catch @ 004e52c0
                    // catch() { ... } // from try @ 004e532c with catch @ 004e52c0
                    // catch() { ... } // from try @ 004e53bc with catch @ 004e52c0
                    // catch() { ... } // from try @ 004e5528 with catch @ 004e52c0
                    // catch() { ... } // from try @ 004e557c with catch @ 004e52c0
                    // catch() { ... } // from try @ 004e55d0 with catch @ 004e52c0
  FUN_00666bb8(&local_58,"ui_guide_buy_pressed",&local_90);
  piVar9 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar8,(bool)((char)&stack0xfffffffffffffff0 + -0x48));
  if (local_58 + -3 != &DAT_007fd2e0) {
    plVar13 = local_58 + -1;
    do {
      lVar10 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_58 + -3);
    }
  }
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  GameInterfaceBuilder::PlainButton
            ((GameInterfaceBuilder *)&local_88,(intrusive_ptr *)&local_90,piVar9);
  if (local_50 != (long *)0x0) {
                    // try { // try from 004e5310 to 005e532b has its CatchHandler @ 004e55c4
    local_50[1] = local_50[1] + 1;
  }
  plVar13 = *(long **)(this + 0x130);
  *(long **)(this + 0x128) = local_58;
  *(long **)(this + 0x130) = local_50;
                    // try { // try from 004e532c to 005e53b7 has its CatchHandler @ 004e52c0
  if ((plVar13 != (long *)0x0) && (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  plVar13 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
                    // try { // try from 004e53b8 to 005e53bb has its CatchHandler @ 004e55d8
                    // try { // try from 004e53bc to 005e5523 has its CatchHandler @ 004e52c0
  if ((local_90 != (long *)0x0) &&
     (iVar6 = (int)local_90[1] + -1, *(int *)(local_90 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_90 + 8))();
  }
  if ((local_88 != (long *)0x0) &&
     (iVar6 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x128),0,local_68);
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x128),1,&local_80);
  local_58 = *(long **)(*(GUIView **)(this + 0x128) + 0x74);
  local_50 = (long *)CONCAT44((int)local_68[0][0xb],0x42e60000);
  GUIView::SetFrame(*(GUIView **)(this + 0x128),(Rectangle *)&local_58);
  plVar13 = *(long **)(this + 0x128);
  uVar2 = *(uint *)(plVar13 + 0x24);
  uVar3 = uVar2 | 2;
  *(uint *)(plVar13 + 0x24) = uVar3;
  if (uVar3 != uVar2) {
    (**(code **)(*plVar13 + 0x130))();
    plVar13 = *(long **)(this + 0x128);
  }
  local_50 = *(long **)(this + 0x130);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  local_58 = plVar13;
  (*pcVar11)(this,&local_58);
  plVar13 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  this_01 = *(GUIButton **)(this + 0x128);
  FUN_00666bb8(&local_58,&DAT_0068f6a7,&local_90);
  GUIButton::SetTitle(this_01,(string *)&local_58);
  if (local_58 + -3 != &DAT_007fd2e0) {
    plVar13 = local_58 + -1;
    do {
      lVar10 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_58 + -3);
    }
  }
  local_94 = 0x7f7f7f7f;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x128),&local_94);
  psVar8 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004e5524 to 005e5527 has its CatchHandler @ 004e55b8
                    // try { // try from 004e5528 to 005e5577 has its CatchHandler @ 004e52c0
  FUN_00666bb8(&local_90,"ui_button_close",auStack_98);
  TextureLibrary::TextureForName(psVar8,SUB81(&local_90,0));
  psVar8 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_a8,"ui_button_close_pressed",auStack_b0);
  piVar9 = (intrusive_ptr *)0x1;
                    // try { // try from 004e5578 to 005e557b has its CatchHandler @ 004e55b4
                    // try { // try from 004e557c to 005e55c7 has its CatchHandler @ 004e52c0
  TextureLibrary::TextureForName(psVar8,SUB81(&local_a8,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)&local_88,(intrusive_ptr *)&local_a0,piVar9);
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar13 = *(long **)(this + 0x140);
  *(long **)(this + 0x138) = local_58;
  *(long **)(this + 0x140) = local_50;
                    // catch() { ... } // from try @ 004e5578 with catch @ 004e55b4
                    // catch() { ... } // from try @ 004e5524 with catch @ 004e55b8
  if ((plVar13 != (long *)0x0) && (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
                    // catch() { ... } // from try @ 004e5310 with catch @ 004e55c4
                    // try { // try from 004e55c8 to 005e55cf has its CatchHandler @ 004e55d4
    (**(code **)(*plVar13 + 0x10))(plVar13);
                    // try { // try from 004e55d0 to 005e55eb has its CatchHandler @ 004e52c0
    lVar10 = plVar13[2];
                    // catch() { ... } // from try @ 004e55c8 with catch @ 004e55d4
                    // catch() { ... } // from try @ 004e53b8 with catch @ 004e55d8
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // catch() { ... } // from try @ 004e5678 with catch @ 004e55ec
                    // catch() { ... } // from try @ 004e5720 with catch @ 004e55ec
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  plVar13 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar13[2];
    plVar13[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
                    // try { // try from 004e5634 to 005e564b has its CatchHandler @ 004e56b4
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if ((local_a0 != (long *)0x0) &&
     (iVar6 = (int)local_a0[1] + -1, *(int *)(local_a0 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_a0 + 8))();
  }
  if ((undefined8 *)(local_a8 + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_a8 + -8);
    do {
      iVar6 = *piVar12;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar5) {
        *piVar12 = iVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar6 < 1) {
      operator_delete((undefined8 *)(local_a8 + -0x18));
    }
  }
                    // try { // try from 004e5678 to 005e56db has its CatchHandler @ 004e55ec
  if ((local_88 != (long *)0x0) &&
     (iVar6 = (int)local_88[1] + -1, *(int *)(local_88 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_88 + 8))();
  }
  if (local_90 + -3 != &DAT_007fd2e0) {
    plVar13 = local_90 + -1;
    do {
      lVar10 = *plVar13;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar5) {
        *(int *)plVar13 = (int)lVar10 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((int)lVar10 < 1) {
      operator_delete(local_90 + -3);
    }
  }
  local_58 = *(long **)(*(GUIView **)(this + 0x138) + 0x74);
  local_50 = (long *)&DAT_4208000042080000;
                    // catch() { ... } // from try @ 004e5634 with catch @ 004e56b4
  GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)&local_58);
  local_58 = *(long **)(this + 0x138);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x140);
  if (local_50 != (long *)0x0) {
                    // try { // try from 004e56dc to 005e56df has its CatchHandler @ 004e5710
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar13 = local_50;
  if ((local_50 != (long *)0x0) &&
     (lVar10 = local_50[1], local_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 004e56dc with catch @ 004e5710
                    // catch() { ... } // from try @ 004e5670 with catch @ 004e5714
                    // try { // try from 004e5718 to 005e571f has its CatchHandler @ 004e5728
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar10 = plVar13[2];
                    // try { // try from 004e5720 to 005e572b has its CatchHandler @ 004e55ec
    plVar13[2] = lVar10 + -1;
                    // catch() { ... } // from try @ 004e5718 with catch @ 004e5728
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar13 + 0x18))(plVar13);
    }
  }
  if ((local_80 != (long *)0x0) &&
     (iVar6 = (int)local_80[1] + -1, *(int *)(local_80 + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_80 + 8))();
  }
  if ((local_68[0] != (long *)0x0) &&
     (iVar6 = (int)local_68[0][1] + -1, *(int *)(local_68[0] + 1) = iVar6, iVar6 == 0)) {
    (**(code **)(*local_68[0] + 8))();
  }
                    // catch() { ... } // from try @ 004e57a0 with catch @ 004e578c
  if (*(long *)(lVar7 + 0x28) == local_48) {
                    // try { // try from 004e579c to 005e579f has its CatchHandler @ 004e57b0
                    // try { // try from 004e57a0 to 005e57c3 has its CatchHandler @ 004e578c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PurchaseView::SetProductInfo(std::string const&, std::vector<std::string,
// std::allocator<std::string > >, std::string const&, float)

void __thiscall
Caver::PurchaseView::SetProductInfo
          (float param_1_00,PurchaseView *this,undefined8 *param_1,long *param_4,bool param_5)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  string *psVar4;
  GUIView *this_00;
  FontLibrary *this_01;
  size_t __n;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  GUIFrameView *this_02;
  GUILabel *pGVar8;
  long lVar9;
  ulong uVar10;
  GUILabel *local_98;
  long *local_90;
  undefined4 local_88 [2];
  undefined4 local_80 [2];
  GUILabel *local_78;
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pGVar8 = *(GUILabel **)(this + 0xf0);
  __n = *(size_t *)((long)*param_1 + -0x18);
  if ((__n != *(size_t *)((long)*(void **)(pGVar8 + 0x100) + -0x18)) ||
     (iVar3 = memcmp((void *)*param_1,*(void **)(pGVar8 + 0x100),__n), iVar3 != 0)) {
    FUN_0066a6a8(pGVar8 + 0x100,param_1);
    GUILabel::UpdateText(pGVar8);
  }
  lVar5 = *param_4;
  if (param_4[1] != lVar5) {
    lVar9 = 0;
    uVar10 = 0;
    do {
      local_80[0] = 0xe5abd6e5;
      local_88[0] = 0xff000000;
      GameInterfaceBuilder::NormalLabel
                ((GameInterfaceBuilder *)&local_78,lVar5 + lVar9,local_80,local_88);
      pGVar8 = local_78;
      this_01 = (FontLibrary *)FontLibrary::sharedLibrary();
      FontLibrary::SmallDefaultFont(this_01);
      if (local_98 != *(GUILabel **)(pGVar8 + 0xf0)) {
        if (local_90 != (long *)0x0) {
          local_90[1] = local_90[1] + 1;
        }
        plVar7 = *(long **)(pGVar8 + 0xf8);
        *(GUILabel **)(pGVar8 + 0xf0) = local_98;
        *(long **)(pGVar8 + 0xf8) = local_90;
        if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          (**(code **)(*plVar7 + 0x10))(plVar7);
          lVar5 = plVar7[2];
          plVar7[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
        GUILabel::UpdateText(pGVar8);
      }
      plVar7 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      local_78[0x138] = (GUILabel)0x1;
      GUILabel::UpdateText(local_78);
      puVar1 = *(undefined8 **)(this + 0x108);
      if (puVar1 == *(undefined8 **)(this + 0x110)) {
        std::vector<>::_M_insert_aux((vector<> *)(this + 0x100),puVar1,&local_78);
      }
      else {
        *puVar1 = local_78;
        puVar1[1] = local_70;
        if (local_70 != (long *)0x0) {
          local_70[1] = local_70[1] + 1;
        }
        *(undefined8 **)(this + 0x108) = puVar1 + 2;
      }
      pcVar6 = *(code **)(*(long *)this + 0x60);
      local_98 = local_78;
      local_90 = local_70;
      if (local_70 != (long *)0x0) {
        local_70[1] = local_70[1] + 1;
      }
      (*pcVar6)(this,&local_98);
      plVar7 = local_90;
      if ((local_90 != (long *)0x0) &&
         (lVar5 = local_90[1], local_90[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_90 + 0x10))(local_90);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      plVar7 = local_70;
      if ((local_70 != (long *)0x0) &&
         (lVar5 = local_70[1], local_70[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_70 + 0x10))(local_70);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      lVar5 = *param_4;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
    } while (uVar10 < (ulong)(param_4[1] - lVar5 >> 3));
  }
  this_02 = *(GUIFrameView **)(this + 0x118);
  psVar4 = (string *)TextureLibrary::sharedLibrary();
  TextureLibrary::TextureForName(psVar4,param_5);
  GUIFrameView::SetFrameTexture(this_02,(intrusive_ptr *)&local_78,true);
  if ((local_78 != (GUILabel *)0x0) &&
     (iVar3 = *(int *)(local_78 + 8), *(int *)(local_78 + 8) = iVar3 + -1, iVar3 + -1 == 0)) {
    (**(code **)(*(long *)local_78 + 8))();
  }
  this_00 = *(GUIView **)(this + 0x118);
  plVar7 = *(long **)(this_00 + 0x100);
  if (plVar7 != (long *)0x0) {
    *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
  }
  local_78 = *(GUILabel **)(this_00 + 0x74);
  local_70 = (long *)CONCAT44((float)((ulong)*(undefined8 *)((long)plVar7 + 0x54) >> 0x20) *
                              param_1_00,(float)*(undefined8 *)((long)plVar7 + 0x54) * param_1_00);
  GUIView::SetFrame(this_00,(Rectangle *)&local_78);
  iVar3 = (int)plVar7[1] + -1;
  *(int *)(plVar7 + 1) = iVar3;
  if (iVar3 == 0) {
    (**(code **)(*plVar7 + 8))(plVar7);
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::PurchaseView::LayoutSubviews()



// Caver::PurchaseView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:402108-402246 (impl)
// address: 0x002b4a91
void __thiscall Caver::PurchaseView::LayoutSubviews(PurchaseView *this)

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
  
                    // try { // try from 004e6630 to 005e6633 has its CatchHandler @ 004e664c
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 004e6630 with catch @ 004e664c
  GUIView::LayoutSubviews((GUIView *)this);
  fVar8 = *(float *)(this + 0x8c);
  fVar7 = *(float *)(this + 0x84);
  pGVar3 = *(GUIView **)(this + 0x118);
                    // try { // try from 004e6674 to 005e6677 has its CatchHandler @ 004e6800
  Vector2::Rounded();
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  fVar9 = *(float *)(this + 0x88);
                    // try { // try from 004e66c4 to 005e66cb has its CatchHandler @ 004e67fc
  pGVar3 = *(GUIView **)(this + 0xf0);
  fVar10 = *(float *)(this + 0x90);
  local_88 = *(undefined8 *)(pGVar3 + 0x74);
  fVar8 = (float)(int)((float)(int)(fVar7 + fVar8 * 0.5 + 30.0) + 5.0);
  fVar7 = (*(float *)(this + 0x84) + *(float *)(this + 0x8c) + -20.0) - fVar8;
  if (240.0 < fVar7) {
    fVar7 = 240.0;
  }
                    // try { // try from 004e6714 to 005e671b has its CatchHandler @ 004e67f8
  uStack_80 = CONCAT44(*(undefined4 *)(*(long *)(pGVar3 + 0xf0) + 0x48),fVar7);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  pGVar3 = *(GUIView **)(this + 0xf0);
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  fVar9 = (float)(int)(fVar9 + fVar10 * 0.5 + 110.0) - *(float *)(pGVar3 + 0x80);
  local_88 = CONCAT44(fVar9,fVar8);
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x100);
  if (*(long *)(this + 0x108) != lVar4) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      pGVar3 = *(GUIView **)(lVar4 + lVar5);
      plVar1 = (long *)((undefined8 *)(lVar4 + lVar5))[1];
      if (plVar1 != (long *)0x0) {
        plVar1[1] = plVar1[1] + 1;
      }
      local_88 = *(undefined8 *)(pGVar3 + 0x74);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e6850 with catch @ 004e68d8
      uStack_80 = CONCAT44(0x43480000,fVar7);
                    // try { // try from 004e68dc to 005e68e3 has its CatchHandler @ 004e68ec
                    // try { // try from 004e68e4 to 005e68ef has its CatchHandler @ 004e6808
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e68dc with catch @ 004e68ec
                    // catch() { ... } // from try @ 004e6a90 with catch @ 004e68f0
                    // catch() { ... } // from try @ 004e6ad8 with catch @ 004e68f0
      GUILabel::TextSize();
      local_88 = *(undefined8 *)(pGVar3 + 0x74);
      uStack_80 = CONCAT44(local_9c,fVar7);
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
      uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
      fVar9 = fVar9 - (*(float *)(pGVar3 + 0x80) + 10.0);
      local_88 = CONCAT44(fVar9,fVar8);
                    // try { // try from 004e6938 to 005e693f has its CatchHandler @ 004e6afc
      GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
      if ((plVar1 != (long *)0x0) && (lVar4 = plVar1[1], plVar1[1] = lVar4 + -1, lVar4 + -1 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar4 = plVar1[2];
        plVar1[2] = lVar4 + -1;
        if (lVar4 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      lVar4 = *(long *)(this + 0x100);
      uVar6 = uVar6 + 1;
                    // try { // try from 004e698c to 005e6993 has its CatchHandler @ 004e6af4
      lVar5 = lVar5 + 0x10;
    } while (uVar6 < (ulong)(*(long *)(this + 0x108) - lVar4 >> 4));
  }
                    // try { // try from 004e6764 to 005e676b has its CatchHandler @ 004e67f4
  UpdateBuyButtonSize(this);
  pGVar3 = *(GUIView **)(this + 0x128);
  Vector2::Rounded();
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  local_88 = local_90;
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
                    // try { // try from 004e67b4 to 005e67bb has its CatchHandler @ 004e6804
  lVar4 = *(long *)(this + 0x128);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
  *(undefined8 *)(lVar4 + 0x9c) = uStack_80;
  *(undefined8 *)(lVar4 + 0x94) = local_88;
  pGVar3 = *(GUIView **)(this + 0x138);
                    // try { // try from 004e67e0 to 005e67e7 has its CatchHandler @ 004e67f0
  GUIView::safeBounds();
                    // try { // try from 004e67e8 to 005e6807 has its CatchHandler @ 004e65a4
                    // catch() { ... } // from try @ 004e67e0 with catch @ 004e67f0
                    // catch() { ... } // from try @ 004e6764 with catch @ 004e67f4
                    // catch() { ... } // from try @ 004e6714 with catch @ 004e67f8
                    // catch() { ... } // from try @ 004e66c4 with catch @ 004e67fc
                    // catch() { ... } // from try @ 004e6674 with catch @ 004e6800
                    // catch() { ... } // from try @ 004e67b4 with catch @ 004e6804
                    // try { // try from 004e6808 to 005e684f has its CatchHandler @ 004e6808
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e6808 with catch @ 004e6808
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e686c with catch @ 004e6808
                    // catch(type#1 @ 00000000) { ... } // from try @ 004e68e4 with catch @ 004e6808
  GUIView::safeBounds();
  Vector2::Rounded();
  uStack_80 = *(undefined8 *)(pGVar3 + 0x7c);
  local_88 = local_90;
                    // try { // try from 004e6850 to 005e686b has its CatchHandler @ 004e68d8
  GUIView::SetFrame(pGVar3,(Rectangle *)&local_88);
  lVar4 = *(long *)(this + 0x138);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar4 + 0x84),10.0);
                    // try { // try from 004e686c to 005e68db has its CatchHandler @ 004e6808
  *(undefined8 *)(lVar4 + 0x9c) = uStack_80;
  *(undefined8 *)(lVar4 + 0x94) = local_88;
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::PurchaseView::UpdateBuyButtonSize()



// Caver::PurchaseView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:402357-402559 (impl)
// address: 0x002b4f51
void Caver::PurchaseView::AnimateIn(void)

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
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    // try { // try from 004e6c20 to 005e6c27 has its CatchHandler @ 004e6c60
  GUIAnimation::AlphaAnimation(in_x0,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations((GUIView *)in_x0);
  GUIView::AddAnimation((GUIView *)in_x0,(shared_ptr *)&local_68);
  plVar2 = local_60;
                    // catch() { ... } // from try @ 004e6b24 with catch @ 004e6c54
                    // catch() { ... } // from try @ 004e6b78 with catch @ 004e6c58
                    // catch() { ... } // from try @ 004e6bcc with catch @ 004e6c5c
  if ((local_60 != (long *)0x0) && (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // catch() { ... } // from try @ 004e6c20 with catch @ 004e6c60
                    // catch() { ... } // from try @ 004e6c7c with catch @ 004e6c68
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar6 = plVar2[2];
                    // try { // try from 004e6c78 to 005e6c7b has its CatchHandler @ 004e6c8c
    plVar2[2] = lVar6 + -1;
                    // try { // try from 004e6c7c to 005e6c9f has its CatchHandler @ 004e6c68
    if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 004e6c78 with catch @ 004e6c8c
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x118);
  plVar2 = *(long **)(in_x0 + 0x120);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(pGVar1 + 0x74),in_x2,0.3);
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
  pGVar1 = *(GUIView **)(in_x0 + 0xf0);
  plVar2 = *(long **)(in_x0 + 0xf8);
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
  lVar6 = *(long *)(in_x0 + 0x100);
  if (*(long *)(in_x0 + 0x108) != lVar6) {
    lVar7 = 0;
    uVar8 = 0;
    do {
      pGVar1 = *(GUIView **)(lVar6 + lVar7);
      plVar2 = (long *)((undefined8 *)(lVar6 + lVar7))[1];
      if (plVar2 != (long *)0x0) {
        plVar2[1] = plVar2[1] + 1;
      }
      Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
      GUIAnimation::FrameAnimation(aGStack_78,(Rectangle *)(pGVar1 + 0x74),in_x2,0.3);
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations(pGVar1);
      pGVar5 = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
      plVar4 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar6 = local_60[1], local_60[1] = lVar6 + -1, lVar6 + -1 == 0)) {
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
      lVar6 = *(long *)(in_x0 + 0x100);
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar8 < (ulong)(*(long *)(in_x0 + 0x108) - lVar6 >> 4));
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x128);
  plVar2 = *(long **)(in_x0 + 0x130);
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
  pGVar1 = *(GUIView **)(in_x0 + 0x138);
  plVar2 = *(long **)(in_x0 + 0x140);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::ScaleAnimation(pGVar5,0.0,1.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  *(undefined4 *)(local_68 + 0x58) = 0x3e4ccccd;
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



// Caver::PurchaseView::AnimateOut()



// Caver::PurchaseView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:402560-402747 (impl)
// address: 0x002b527d
void Caver::PurchaseView::AnimateOut(void)

{
  GUIView *pGVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  GUIAnimation *in_x0;
  GUIAnimation *this;
  Rectangle *in_x2;
  long lVar5;
  long lVar6;
  ulong uVar7;
  Rectangle aRStack_78 [16];
  long local_68;
  long *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  GUIAnimation::AlphaAnimation(in_x0,1.0,0.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations((GUIView *)in_x0);
  GUIView::AddAnimation((GUIView *)in_x0,(shared_ptr *)&local_68);
  plVar2 = local_60;
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x118);
  plVar2 = *(long **)(in_x0 + 0x120);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0xf0);
  plVar2 = *(long **)(in_x0 + 0xf8);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  lVar5 = *(long *)(in_x0 + 0x100);
  if (*(long *)(in_x0 + 0x108) != lVar5) {
    lVar6 = 0;
    uVar7 = 0;
    do {
      pGVar1 = *(GUIView **)(lVar5 + lVar6);
      plVar2 = (long *)((undefined8 *)(lVar5 + lVar6))[1];
      if (plVar2 != (long *)0x0) {
        plVar2[1] = plVar2[1] + 1;
      }
      Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
      GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
      *(undefined1 *)(local_68 + 0xb8) = 0;
      GUIView::RemoveAllAnimations(pGVar1);
      GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
      plVar4 = local_60;
      if ((local_60 != (long *)0x0) &&
         (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_60 + 0x10))(local_60);
        lVar5 = plVar4[2];
        plVar4[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar4 + 0x18))(plVar4);
        }
      }
      if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar5 = plVar2[2];
        plVar2[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      lVar5 = *(long *)(in_x0 + 0x100);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < (ulong)(*(long *)(in_x0 + 0x108) - lVar5 >> 4));
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x128);
  plVar2 = *(long **)(in_x0 + 0x130);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  Rectangle::TranslatedRectangle((Vector2 *)(pGVar1 + 0x74));
  GUIAnimation::FrameAnimation((GUIAnimation *)(pGVar1 + 0x74),aRStack_78,in_x2,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  this = (GUIAnimation *)GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  plVar4 = local_60;
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    this = (GUIAnimation *)(**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      this = (GUIAnimation *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    this = (GUIAnimation *)(**(code **)(*plVar2 + 0x10))(plVar2);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      this = (GUIAnimation *)(**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  pGVar1 = *(GUIView **)(in_x0 + 0x138);
  plVar2 = *(long **)(in_x0 + 0x140);
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  GUIAnimation::ScaleAnimation(this,1.0,0.0,0.3);
  *(undefined1 *)(local_68 + 0xb8) = 0;
  GUIView::RemoveAllAnimations(pGVar1);
  GUIView::AddAnimation(pGVar1,(shared_ptr *)&local_68);
  if ((local_60 != (long *)0x0) && (lVar5 = local_60[1], local_60[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar5 = local_60[2];
    local_60[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_60 + 0x18))(local_60);
    }
  }
  if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar5 = plVar2[2];
    plVar2[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::PurchaseView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:402753-402765 (impl)
// address: 0x002b55d5
void __thiscall
Caver::PurchaseView::HandleKeyboardEvent(PurchaseView *this,GUIKeyboardEvent *param_1)

{
  if (*(int *)(param_1 + 0xc) == 1) {
    if ((*(int *)(param_1 + 0x10) == 0x21) || (*(int *)(param_1 + 0x10) == 0x1b)) {
      GUIControl::SendActionsForControlEvent(*(GUIControl **)(this + 0x138),0x40,0);
      return;
    }
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::PurchaseView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:402860-402873 (impl)
void __thiscall Caver::PurchaseView::DidMoveToWindow(PurchaseView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x004e82f0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


// Caver::PurchaseView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:402879-402883 (impl)
undefined8 Caver::PurchaseView::CanBecomeFirstResponder(void)

{
  return 1;
}


