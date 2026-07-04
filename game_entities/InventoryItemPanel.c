// Caver::InventoryItemPanel::InventoryItemPanel()
// source: libswordigo_v1.4.12.so.c:418271-418287 (impl)
// address: 0x002c08b9
void __thiscall Caver::InventoryItemPanel::InventoryItemPanel(InventoryItemPanel *this)

{
                    // try { // try from 00507434 to 00607437 has its CatchHandler @ 00507468
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d1b60;
  *(undefined **)(this + 0xf0) = &DAT_007d1ca8;
                    // catch() { ... } // from try @ 00507434 with catch @ 00507468
  memset(this + 0xf8,0,0x78);
                    // catch() { ... } // from try @ 005073c8 with catch @ 0050746c
                    // try { // try from 00507470 to 00607477 has its CatchHandler @ 00507480
  return;
}



// WARNING: Removing unreachable block (ram,0x00507e2c)


// Caver::InventoryItemPanel::Init(boost::shared_ptr<Caver::GameState> const&)
// source: libswordigo_v1.4.12.so.c:418293-418695 (impl)
// address: 0x002c08e9
void __thiscall Caver::InventoryItemPanel::Init(InventoryItemPanel *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  GUITexturedRect *pGVar6;
  string *psVar7;
  MenuItemSlot *this_00;
  InventoryTrinketSlot *pIVar8;
  undefined8 *puVar9;
  GUIView *this_01;
  long lVar10;
  code *pcVar11;
  int *piVar12;
  undefined4 uVar13;
  long *plVar14;
  float fVar15;
  float local_88;
  float fStack_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [8];
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
                    // try { // try from 00507478 to 006074b3 has its CatchHandler @ 005072d4
                    // catch() { ... } // from try @ 00507470 with catch @ 00507480
                    // catch() { ... } // from try @ 00507374 with catch @ 00507484
                    // catch() { ... } // from try @ 00507320 with catch @ 0050748c
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  uVar1 = *(undefined8 *)param_1;
  lVar10 = *(long *)(param_1 + 8);
  if (lVar10 != 0) {
                    // try { // try from 005074b4 to 006074bb has its CatchHandler @ 0050753c
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar10;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
                    // try { // try from 00507508 to 0060750f has its CatchHandler @ 00507540
  pGVar6 = operator_new(0x70);
  GUITexturedRect::GUITexturedRect(pGVar6);
  local_58 = pGVar6;
  boost::detail::shared_count::shared_count<>((shared_count *)&uStack_50,pGVar6);
  boost::detail::sp_enable_shared_from_this(&local_58,pGVar6,pGVar6);
  uVar1 = *(undefined8 *)(this + 0x110);
  plVar14 = *(long **)(this + 0x118);
                    // catch() { ... } // from try @ 005074b4 with catch @ 0050753c
                    // catch() { ... } // from try @ 00507508 with catch @ 00507540
  *(GUITexturedRect **)(this + 0x110) = local_58;
  *(long **)(this + 0x118) = uStack_50;
  local_58 = (GUITexturedRect *)uVar1;
  uStack_50 = plVar14;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pGVar6 = *(GUITexturedRect **)(this + 0x110);
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_60,"ui_inventory_panel",auStack_68);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_60,0));
  local_58 = (GUITexturedRect *)0x0;
  uStack_50 = (long *)0x0;
  GUITexturedRect::InitWithTexture(pGVar6,(intrusive_ptr *)&local_88,(Rectangle *)&local_58,false);
  plVar14 = (long *)CONCAT44(fStack_84,local_88);
  if ((plVar14 != (long *)0x0) &&
     (iVar4 = (int)plVar14[1] + -1, *(int *)(plVar14 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*plVar14 + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_60 + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  this_00 = operator_new(0x280);
  MenuItemSlot::MenuItemSlot(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
  uVar1 = *(undefined8 *)(this + 0x120);
  plVar14 = *(long **)(this + 0x128);
  *(GUITexturedRect **)(this + 0x120) = local_58;
  *(long **)(this + 0x128) = uStack_50;
  local_58 = (GUITexturedRect *)uVar1;
  uStack_50 = plVar14;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  MenuItemSlot::Init(*(MenuItemSlot **)(this + 0x120),1.0);
  local_58 = *(GUITexturedRect **)(this + 0x120);
  *(undefined1 *)((long)local_58 + 0x120) = 0;
  pcVar11 = *(code **)(*(long *)this + 0x60);
  uStack_50 = *(long **)(this + 0x128);
  if (uStack_50 != (long *)0x0) {
    uStack_50[1] = uStack_50[1] + 1;
  }
                    // catch() { ... } // from try @ 005076e0 with catch @ 005076cc
  (*pcVar11)(this,&local_58);
  plVar14 = uStack_50;
                    // try { // try from 005076dc to 006076df has its CatchHandler @ 005076f0
                    // try { // try from 005076e0 to 00607703 has its CatchHandler @ 005076cc
  if ((uStack_50 != (long *)0x0) &&
     (lVar10 = uStack_50[1], uStack_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // catch() { ... } // from try @ 005076dc with catch @ 005076f0
    (**(code **)(*uStack_50 + 0x10))(uStack_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pIVar8 = operator_new(0x160);
  InventoryTrinketSlot::InventoryTrinketSlot(pIVar8);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pIVar8);
  uVar1 = *(undefined8 *)(this + 0x130);
  plVar14 = *(long **)(this + 0x138);
  *(GUITexturedRect **)(this + 0x130) = local_58;
  *(long **)(this + 0x138) = uStack_50;
  local_58 = (GUITexturedRect *)uVar1;
  uStack_50 = plVar14;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  pIVar8 = *(InventoryTrinketSlot **)(this + 0x130);
  *(InventoryItemPanel **)(pIVar8 + 0xf8) = this + 0xf0;
  InventoryTrinketSlot::Init(pIVar8,(shared_ptr *)(this + 0x100),0.8);
  local_58 = *(GUITexturedRect **)(this + 0x130);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  uStack_50 = *(long **)(this + 0x138);
  if (uStack_50 != (long *)0x0) {
    uStack_50[1] = uStack_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar14 = uStack_50;
  if ((uStack_50 != (long *)0x0) &&
     (lVar10 = uStack_50[1], uStack_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*uStack_50 + 0x10))(uStack_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  FUN_00666bb8(&local_88,&DAT_0068fbeb,auStack_68);
  local_70 = 0xff000000;
  uStack_6c = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_58,&local_88,&uStack_6c,&local_70);
  if (uStack_50 != (long *)0x0) {
    uStack_50[1] = uStack_50[1] + 1;
  }
  plVar14 = *(long **)(this + 0x158);
  *(GUITexturedRect **)(this + 0x150) = local_58;
  *(long **)(this + 0x158) = uStack_50;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = uStack_50;
  if ((uStack_50 != (long *)0x0) &&
     (lVar10 = uStack_50[1], uStack_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*uStack_50 + 0x10))(uStack_50);
                    // try { // try from 005078f0 to 00607cd3 has its CatchHandler @ 005078f0
                    // catch() { ... } // from try @ 005078f0 with catch @ 005078f0
                    // catch() { ... } // from try @ 00507cd8 with catch @ 005078f0
                    // catch() { ... } // from try @ 005080b0 with catch @ 005078f0
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  puVar9 = (undefined8 *)(CONCAT44(fStack_84,local_88) + -0x18);
  if (puVar9 != &DAT_007fd2e0) {
    piVar12 = (int *)(CONCAT44(fStack_84,local_88) + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete(puVar9);
    }
  }
  local_58 = *(GUITexturedRect **)(this + 0x150);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  uStack_50 = *(long **)(this + 0x158);
  if (uStack_50 != (long *)0x0) {
    uStack_50[1] = uStack_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar14 = uStack_50;
  if ((uStack_50 != (long *)0x0) &&
     (lVar10 = uStack_50[1], uStack_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*uStack_50 + 0x10))(uStack_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  FUN_00666bb8(&local_88,&DAT_0068fbeb,auStack_68);
  local_78 = 0xff000000;
  uStack_74 = 0xffffffff;
  GameInterfaceBuilder::SmallLabel((GameInterfaceBuilder *)&local_58,&local_88,&uStack_74,&local_78)
  ;
  if (uStack_50 != (long *)0x0) {
    uStack_50[1] = uStack_50[1] + 1;
  }
  plVar14 = *(long **)(this + 0x168);
  *(GUITexturedRect **)(this + 0x160) = local_58;
  *(long **)(this + 0x168) = uStack_50;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  plVar14 = uStack_50;
  if ((uStack_50 != (long *)0x0) &&
     (lVar10 = uStack_50[1], uStack_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*uStack_50 + 0x10))(uStack_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  puVar9 = (undefined8 *)(CONCAT44(fStack_84,local_88) + -0x18);
  if (puVar9 != &DAT_007fd2e0) {
    piVar12 = (int *)(CONCAT44(fStack_84,local_88) + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete(puVar9);
    }
  }
  local_58 = *(GUITexturedRect **)(this + 0x160);
  pcVar11 = *(code **)(*(long *)this + 0x60);
  uStack_50 = *(long **)(this + 0x168);
  if (uStack_50 != (long *)0x0) {
    uStack_50[1] = uStack_50[1] + 1;
  }
  (*pcVar11)(this,&local_58);
  plVar14 = uStack_50;
  if ((uStack_50 != (long *)0x0) &&
     (lVar10 = uStack_50[1], uStack_50[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*uStack_50 + 0x10))(uStack_50);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  uStack_50 = *(long **)(*(GUIView **)(this + 0x120) + 0x7c);
  local_58 = (GUITexturedRect *)0x42580000;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_58);
  pGVar6 = *(GUITexturedRect **)(this + 0x110);
  plVar14 = *(long **)pGVar6;
  uVar13 = _DAT_00000054;
  fVar15 = _DAT_00000058;
  if (plVar14 != (long *)0x0) {
    uVar13 = *(undefined4 *)((long)plVar14 + 0x54);
    fVar15 = *(float *)(plVar14 + 0xb);
    if ((int)plVar14[1] == 0) {
      (**(code **)(*plVar14 + 8))(plVar14);
      pGVar6 = *(GUITexturedRect **)(this + 0x110);
    }
  }
  local_58 = (GUITexturedRect *)
             CONCAT44((int)((*(float *)(*(long *)(this + 0x120) + 0x78) +
                            *(float *)(*(long *)(this + 0x120) + 0x80) * 0.5) - fVar15 * 0.5),
                      0x42200000);
  uStack_50 = (long *)CONCAT44(fVar15,uVar13);
  GUITexturedRect::CreateWithBounds(pGVar6,(Rectangle *)&local_58,false);
  this_01 = *(GUIView **)(this + 0x130);
  uStack_50 = *(long **)(this_01 + 0x7c);
  local_58 = (GUITexturedRect *)
             ((ulong)(uint)(int)((*(float *)(*(long *)(this + 0x120) + 0x78) +
                                 *(float *)(*(long *)(this + 0x120) + 0x80) * 0.5) -
                                *(float *)(this_01 + 0x80) * 0.5) << 0x20);
  GUIView::SetFrame(this_01,(Rectangle *)&local_58);
  lVar10 = *(long *)(this + 0x130);
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar10 + 0x84),25.0);
  *(long **)(lVar10 + 0x9c) = uStack_50;
  *(GUITexturedRect **)(lVar10 + 0x94) = local_58;
  local_58._4_4_ = *(float *)(*(long *)(this + 0x120) + 0x78);
  local_58._0_4_ = 0;
  uStack_50._4_4_ = *(float *)(*(long *)(this + 0x120) + 0x80);
  uStack_50._0_4_ = uVar13;
  (**(code **)(*(long *)this + 0xf8))(this,&local_58);
  *(undefined4 *)(this + 0x94) = (undefined4)local_58;
  *(undefined4 *)(this + 0x9c) = (undefined4)uStack_50;
  lVar10 = *(long *)(this + 0x110);
  *(float *)(this + 0x98) = local_58._4_4_ + -15.0;
  *(float *)(this + 0xa0) =
       (local_58._4_4_ + ((local_58._4_4_ + uStack_50._4_4_ + 10.0) - local_58._4_4_)) -
       (local_58._4_4_ + -15.0);
  local_88 = *(float *)(*(long *)(this + 0x120) + 0x74) + *(float *)(*(long *)(this + 0x120) + 0x7c)
             + 10.0;
  local_7c = *(float *)(*(long *)(*(GUIView **)(this + 0x150) + 0xf0) + 0x48);
  local_80 = *(undefined4 *)(lVar10 + 0x14);
  fStack_84 = ((*(float *)(lVar10 + 0x10) + *(float *)(lVar10 + 0x18)) - local_7c) + -3.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x150),(Rectangle *)&local_88);
                    // try { // try from 00507cd4 to 00607cd7 has its CatchHandler @ 005081f0
                    // try { // try from 00507cd8 to 006080ab has its CatchHandler @ 005078f0
  local_80 = *(undefined4 *)(*(long *)(this + 0x110) + 0x14);
  local_7c = *(float *)(*(long *)(*(GUIView **)(this + 0x160) + 0xf0) + 0x48);
  fStack_84 = *(float *)(*(long *)(this + 0x110) + 0x10) + 2.0;
  local_88 = *(float *)(*(long *)(this + 0x120) + 0x74) + *(float *)(*(long *)(this + 0x120) + 0x7c)
             + 12.0;
  GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_88);
  UpdateLabels(this);
  uVar1 = *(undefined8 *)(this + 0x150);
  lVar10 = *(long *)(this + 0x158);
  if (lVar10 != 0) {
    *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
  }
  plVar14 = *(long **)(this + 0x148);
  *(undefined8 *)(this + 0x140) = uVar1;
  *(long *)(this + 0x148) = lVar10;
  if ((plVar14 != (long *)0x0) && (lVar10 = plVar14[1], plVar14[1] = lVar10 + -1, lVar10 + -1 == 0))
  {
    (**(code **)(*plVar14 + 0x10))(plVar14);
    lVar10 = plVar14[2];
    plVar14[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar14 + 0x18))(plVar14);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x00509510)


// Caver::InventoryItemPanel::UpdateLabels()
// source: libswordigo_v1.4.12.so.c:418724-419810 (impl)
// address: 0x002c0ec9
void __thiscall Caver::InventoryItemPanel::UpdateLabels(InventoryItemPanel *this)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  size_t *psVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  GUILabel *pGVar14;
  undefined1 *puVar15;
  uint uVar16;
  long *plVar17;
  void *pvVar18;
  uint uVar19;
  float fVar20;
  undefined1 *local_108;
  undefined1 *local_100;
  long local_f8;
  long local_f0;
  undefined1 *local_e8;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  void *local_c8;
  long *local_c0;
  long local_b8;
  long *local_b0;
  int *local_a8;
  long *local_a0;
  void *local_90;
  long *local_88;
  char acStack_7c [4];
  long local_78;
  
                    // catch() { ... } // from try @ 005080ac with catch @ 005081ec
  lVar6 = tpidr_el0;
                    // catch() { ... } // from try @ 00507cd4 with catch @ 005081f0
  local_78 = *(long *)(lVar6 + 0x28);
  lVar11 = *(long *)(this + 0x120);
  local_a8 = *(int **)(lVar11 + 0x100);
  local_a0 = *(long **)(lVar11 + 0x108);
  if (local_a0 != (long *)0x0) {
    local_a0[1] = local_a0[1] + 1;
  }
  local_b8 = *(long *)(lVar11 + 0x110);
  local_b0 = *(long **)(lVar11 + 0x118);
  if (local_b0 != (long *)0x0) {
    local_b0[1] = local_b0[1] + 1;
  }
  local_c8 = (void *)0x0;
  local_c0 = (long *)0x0;
  lVar12 = *(long *)(*(long *)(this + 0x130) + 0x110);
  lVar11 = *(long *)(lVar12 + 0x100);
  plVar17 = *(long **)(lVar12 + 0x108);
  if (plVar17 == (long *)0x0) {
    if (lVar11 != 0) {
      lVar11 = *(long *)(lVar12 + 0x100);
LAB_00508394:
      plVar17 = (long *)0x0;
      bVar5 = true;
      goto LAB_00508398;
    }
LAB_005082c4:
    GameInterfaceBuilder::TextGradient(0.15,0.0,1.0,1.0);
    plVar17 = local_c0;
    if (local_88 != (long *)0x0) {
      local_88[1] = local_88[1] + 1;
    }
    local_c8 = local_90;
    local_c0 = local_88;
    if ((plVar17 != (long *)0x0) &&
       (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar11 = plVar17[2];
      plVar17[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    plVar17 = local_88;
    if ((local_88 != (long *)0x0) &&
       (lVar11 = local_88[1], local_88[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*local_88 + 0x10))(local_88);
      lVar11 = plVar17[2];
      plVar17[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    bVar5 = false;
  }
  else {
    if (plVar17[1] == 0) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar12 = plVar17[2];
      plVar17[2] = lVar12 + -1;
      if (lVar12 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    if (lVar11 == 0) goto LAB_005082c4;
    lVar11 = *(long *)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
    plVar17 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
    if (plVar17 == (long *)0x0) goto LAB_00508394;
    bVar5 = false;
    plVar17[1] = plVar17[1] + 1;
LAB_00508398:
    FUN_0066a528(&local_90,lVar11 + 8);
    iVar7 = FUN_006689e0(&local_90,"firetrinket");
    if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
      piVar13 = (int *)((long)local_90 + -8);
      do {
        iVar2 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 < 1) {
        operator_delete((undefined8 *)((long)local_90 + -0x18));
      }
    }
                    // try { // try from 005094e4 to 0060950b has its CatchHandler @ 005094b4
    if ((!bVar5) && (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      lVar11 = plVar17[2];
      plVar17[2] = lVar11 + -1;
      if (lVar11 + -1 == 0) {
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    if (iVar7 == 0) {
      GameInterfaceBuilder::TextGradient(0.14,1.0,1.0,1.0);
      plVar17 = local_c0;
      if (local_88 != (long *)0x0) {
        local_88[1] = local_88[1] + 1;
      }
      local_c8 = local_90;
      local_c0 = local_88;
      if ((plVar17 != (long *)0x0) &&
         (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        lVar11 = plVar17[2];
        plVar17[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
      plVar17 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar11 = local_88[1], local_88[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_88 + 0x10))(local_88);
        lVar11 = plVar17[2];
        plVar17[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
    else {
      lVar11 = *(long *)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
      plVar17 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
      if (plVar17 != (long *)0x0) {
        plVar17[1] = plVar17[1] + 1;
      }
      FUN_0066a528(&local_90,lVar11 + 8);
      iVar7 = FUN_006689e0(&local_90,0x68eb35);
      if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)((long)local_90 + -8);
        do {
                    // catch() { ... } // from try @ 005094e4 with catch @ 005094b4
          iVar2 = *piVar13;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar5) {
            *piVar13 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
                    // catch() { ... } // from try @ 00509748 with catch @ 00509758
        if (iVar2 < 1) {
                    // catch() { ... } // from try @ 005097e8 with catch @ 0050975c
                    // catch() { ... } // from try @ 00509870 with catch @ 0050975c
          operator_delete((undefined8 *)((long)local_90 + -0x18));
        }
      }
      if ((plVar17 != (long *)0x0) &&
         (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        lVar11 = plVar17[2];
        plVar17[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
      if (iVar7 == 0) {
        GameInterfaceBuilder::TextGradient(0.52,1.0,1.0,1.4);
        plVar17 = local_c0;
        if (local_88 != (long *)0x0) {
          local_88[1] = local_88[1] + 1;
        }
                    // catch() { ... } // from try @ 0050873c with catch @ 0050870c
        local_c8 = local_90;
        local_c0 = local_88;
        if ((plVar17 != (long *)0x0) &&
           (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
                    // try { // try from 00508728 to 0060873b has its CatchHandler @ 00508760
          (**(code **)(*plVar17 + 0x10))(plVar17);
          lVar11 = plVar17[2];
                    // try { // try from 0050873c to 00608763 has its CatchHandler @ 0050870c
          plVar17[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
        plVar17 = local_88;
                    // catch() { ... } // from try @ 00508728 with catch @ 00508760
        if ((local_88 != (long *)0x0) &&
           (lVar11 = local_88[1], local_88[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*local_88 + 0x10))(local_88);
          lVar11 = plVar17[2];
          plVar17[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
      }
      else {
        lVar11 = *(long *)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
        plVar17 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
        if (plVar17 != (long *)0x0) {
          plVar17[1] = plVar17[1] + 1;
        }
        FUN_0066a528(&local_90,lVar11 + 8);
        iVar7 = FUN_006689e0(&local_90,"shadowtrinket");
        if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)((long)local_90 + -8);
          do {
            iVar2 = *piVar13;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar5) {
              *piVar13 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar2 < 1) {
            operator_delete((undefined8 *)((long)local_90 + -0x18));
          }
        }
        if ((plVar17 != (long *)0x0) &&
           (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          lVar11 = plVar17[2];
          plVar17[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
        if (iVar7 == 0) {
          GameInterfaceBuilder::TextGradient(0.84,1.0,1.0,0.65);
          plVar17 = local_c0;
          if (local_88 != (long *)0x0) {
            local_88[1] = local_88[1] + 1;
          }
          local_c8 = local_90;
          local_c0 = local_88;
          if ((plVar17 != (long *)0x0) &&
             (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
            (**(code **)(*plVar17 + 0x10))(plVar17);
            lVar11 = plVar17[2];
            plVar17[2] = lVar11 + -1;
            if (lVar11 + -1 == 0) {
              (**(code **)(*plVar17 + 0x18))(plVar17);
            }
          }
          plVar17 = local_88;
          if ((local_88 != (long *)0x0) &&
             (lVar11 = local_88[1], local_88[1] = lVar11 + -1, lVar11 + -1 == 0)) {
            (**(code **)(*local_88 + 0x10))(local_88);
            lVar11 = plVar17[2];
            plVar17[2] = lVar11 + -1;
            if (lVar11 + -1 == 0) {
              (**(code **)(*plVar17 + 0x18))(plVar17);
            }
          }
        }
      }
    }
    bVar5 = true;
  }
  GUILabel::ClearText(*(GUILabel **)(this + 0x150));
                    // catch() { ... } // from try @ 005087f8 with catch @ 005087ac
  if (local_a8 == (int *)0x0) {
    if (local_b8 != 0) {
      pGVar14 = *(GUILabel **)(this + 0x150);
                    // try { // try from 0050884c to 00608867 has its CatchHandler @ 00508a04
      FUN_00666bb8(&local_90,"Spell: ",&local_f0);
      local_d8 = 0xffffffff;
      GUILabel::AddText(pGVar14,&local_90,&local_d8);
                    // try { // try from 00508868 to 00608a07 has its CatchHandler @ 00508804
      if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 005095b4 with catch @ 0050955c
        piVar13 = (int *)((long)local_90 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
                    // try { // try from 00509870 to 0060987b has its CatchHandler @ 0050975c
        if (iVar7 < 1) {
                    // catch() { ... } // from try @ 00509868 with catch @ 00509878
          operator_delete((undefined8 *)((long)local_90 + -0x18));
        }
      }
      pGVar14 = *(GUILabel **)(this + 0x150);
      FUN_0066a528(&local_90,local_b8 + 8);
      local_dc = 0xffffffff;
      GUILabel::AddText(pGVar14,&local_90,&local_dc);
      puVar8 = (undefined8 *)((long)local_90 + -0x18);
      if (puVar8 != &DAT_007fd2e0) {
        piVar13 = (int *)((long)local_90 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_00509490;
      }
    }
  }
  else {
    if (*local_a8 == 2) {
      pGVar14 = *(GUILabel **)(this + 0x150);
      FUN_00666bb8(&local_90,"Armor: ",&local_f0);
      local_d0 = 0xffffffff;
      GUILabel::AddText(pGVar14,&local_90,&local_d0);
      puVar8 = (undefined8 *)((long)local_90 + -0x18);
      if (puVar8 != &DAT_007fd2e0) {
        piVar13 = (int *)((long)local_90 + -8);
                    // catch() { ... } // from try @ 00509598 with catch @ 005095a8
        do {
                    // try { // try from 005095ac to 006095b3 has its CatchHandler @ 005095bc
          iVar7 = *piVar13;
                    // try { // try from 005095b4 to 006095bf has its CatchHandler @ 0050955c
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
LAB_005095cc:
        if (iVar7 < 1) {
          operator_delete(puVar8);
        }
      }
    }
    else if (*local_a8 == 1) {
      pGVar14 = *(GUILabel **)(this + 0x150);
      FUN_00666bb8(&local_90,"Weapon: ",&local_f0);
                    // try { // try from 005087dc to 006087df has its CatchHandler @ 005087ec
      local_cc = 0xffffffff;
                    // catch() { ... } // from try @ 005087dc with catch @ 005087ec
                    // try { // try from 005087f0 to 006087f7 has its CatchHandler @ 00508800
      GUILabel::AddText(pGVar14,&local_90,&local_cc);
                    // try { // try from 005087f8 to 00608803 has its CatchHandler @ 005087ac
                    // catch() { ... } // from try @ 005087f0 with catch @ 00508800
      puVar8 = (undefined8 *)((long)local_90 + -0x18);
                    // try { // try from 00508804 to 0060884b has its CatchHandler @ 00508804
                    // catch(type#1 @ 00000000) { ... } // from try @ 00508804 with catch @ 00508804
                    // catch(type#1 @ 00000000) { ... } // from try @ 00508868 with catch @ 00508804
                    // catch(type#1 @ 00000000) { ... } // from try @ 00508a10 with catch @ 00508804
      if (puVar8 != &DAT_007fd2e0) {
        piVar13 = (int *)((long)local_90 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_005095cc;
      }
    }
    pGVar14 = *(GUILabel **)(this + 0x150);
    FUN_0066a528(&local_90,local_a8 + 4);
    local_d4 = 0xffffffff;
    GUILabel::AddText(pGVar14,&local_90,&local_d4);
    puVar8 = (undefined8 *)((long)local_90 + -0x18);
    if (puVar8 != &DAT_007fd2e0) {
      piVar13 = (int *)((long)local_90 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
LAB_00509490:
      if (iVar7 < 1) {
        operator_delete(puVar8);
      }
    }
  }
  GUILabel::ClearText(*(GUILabel **)(this + 0x160));
  pGVar14 = *(GUILabel **)(this + 0x160);
  pGVar14[0x140] = (GUILabel)0x1;
  *(undefined4 *)(pGVar14 + 0x141) = 0xff000000;
  *(undefined8 *)(pGVar14 + 0x148) = 0xbf80000000000000;
  GUILabel::UpdateText(pGVar14);
  pGVar14 = *(GUILabel **)(this + 0x160);
  if ((((pGVar14[0x108] != (GUILabel)0xff) || (pGVar14[0x109] != (GUILabel)0xff)) ||
      (pGVar14[0x10a] != (GUILabel)0xff)) || (pGVar14[0x10b] != (GUILabel)0xff)) {
    plVar17 = *(long **)(pGVar14 + 0x118);
    *(undefined4 *)(pGVar14 + 0x108) = 0xffffffff;
    *(undefined8 *)(pGVar14 + 0x110) = 0;
    *(undefined8 *)(pGVar14 + 0x118) = 0;
    if ((plVar17 != (long *)0x0) &&
       (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0050884c with catch @ 00508a04
      lVar11 = plVar17[2];
                    // try { // try from 00508a08 to 00608a0f has its CatchHandler @ 00508a18
      plVar17[2] = lVar11 + -1;
                    // try { // try from 00508a10 to 00608a1b has its CatchHandler @ 00508804
      if (lVar11 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 00508a08 with catch @ 00508a18
        (**(code **)(*plVar17 + 0x18))(plVar17);
      }
    }
    GUILabel::UpdateText(pGVar14);
  }
                    // catch() { ... } // from try @ 00508a58 with catch @ 00508a34
  local_e8 = &DAT_007fd2f8;
  if (local_a8 != (int *)0x0) {
    if (*local_a8 == 2) {
      lVar11 = *(long *)(this + 0x100);
      local_90 = *(void **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
      local_88 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
      if (local_88 != (long *)0x0) {
        local_88[1] = local_88[1] + 1;
      }
      local_e8 = &DAT_007fd2f8;
      fVar20 = (float)CharacterState::ArmorDamageMultiplierWithItem
                                ((shared_ptr *)(lVar11 + 0x10),(shared_ptr *)&local_a8);
      plVar17 = local_88;
      if ((local_88 != (long *)0x0) &&
         (lVar11 = local_88[1], local_88[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*local_88 + 0x10))(local_88);
        lVar11 = plVar17[2];
        plVar17[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
      pGVar14 = *(GUILabel **)(this + 0x160);
      uVar19 = (uint)(1.0 / fVar20);
      uVar16 = -uVar19;
      if (-1 < (int)uVar19) {
        uVar16 = uVar19;
      }
      local_100 = &DAT_007fd2f8;
      pcVar9 = boost::detail::lcast_put_unsigned<>(uVar16,acStack_7c);
      puVar15 = &DAT_007fd2f8;
      if ((int)uVar19 < 0) {
        pcVar9 = pcVar9 + -1;
        *pcVar9 = '-';
        puVar15 = local_100;
      }
      FUN_00669e1c(&local_100,0,*(undefined8 *)(puVar15 + -0x18),pcVar9,
                   (long)acStack_7c - (long)pcVar9);
      FUN_0035a030(&local_f8,&DAT_00693eed,&local_100);
      FUN_0066a528(&local_f0,&local_f8);
      FUN_006677d4(&local_f0," Damage",7);
      GUILabel::AddText(pGVar14,(string *)&local_f0,(shared_ptr *)&local_c8);
      if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)(local_f0 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
                    // try { // try from 00509620 to 0060963b has its CatchHandler @ 00509744
        } while (cVar3 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_f0 + -0x18));
        }
      }
      if ((undefined8 *)(local_f8 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)(local_f8 + -8);
        do {
          iVar7 = *piVar13;
                    // try { // try from 0050963c to 006096db has its CatchHandler @ 005095c0
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_f8 + -0x18));
        }
      }
      if ((undefined8 *)(local_100 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)(local_100 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 < 1) {
          operator_delete(local_100 + -0x18);
        }
      }
      lVar11 = *(long *)(this + 0x100);
      local_90 = *(void **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
      local_88 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
      if (local_88 != (long *)0x0) {
        local_88[1] = local_88[1] + 1;
      }
      CharacterState::TrinketBonusForArmors((shared_ptr *)(lVar11 + 0x10));
      FUN_0066a6a8(&local_e8,&local_f0);
      plVar17 = local_88;
      if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)(local_f0 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar4) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_f0 + -0x18));
          plVar17 = local_88;
        }
      }
      local_88 = plVar17;
      if ((plVar17 != (long *)0x0) &&
         (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        lVar11 = plVar17[2];
        plVar17[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar17 + 0x18))(plVar17);
        }
      }
    }
    else {
      local_e8 = &DAT_007fd2f8;
                    // try { // try from 00508a54 to 00608a57 has its CatchHandler @ 00508a68
      if (*local_a8 == 1) {
                    // try { // try from 00508a58 to 00608a7b has its CatchHandler @ 00508a34
        lVar11 = *(long *)(this + 0x100);
                    // catch() { ... } // from try @ 00508a54 with catch @ 00508a68
        local_90 = *(void **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
        local_88 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
        if (local_88 != (long *)0x0) {
          local_88[1] = local_88[1] + 1;
        }
        lVar11 = CharacterState::WeaponDamageRangeWithItem
                           ((CharacterState *)(lVar11 + 0x10),(shared_ptr *)&local_a8,
                            (shared_ptr *)&local_90);
        plVar17 = local_88;
        if ((local_88 != (long *)0x0) &&
           (lVar12 = local_88[1], local_88[1] = lVar12 + -1, lVar12 + -1 == 0)) {
          (**(code **)(*local_88 + 0x10))(local_88);
          lVar12 = plVar17[2];
          plVar17[2] = lVar12 + -1;
          if (lVar12 + -1 == 0) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
        pGVar14 = *(GUILabel **)(this + 0x160);
        FUN_00666bb8(&local_90,"Damage: ",&local_f8);
        GUILabel::AddText(pGVar14,(string *)&local_90,(shared_ptr *)&local_c8);
        if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)((long)local_90 + -8);
          do {
            iVar7 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete((undefined8 *)((long)local_90 + -0x18));
          }
        }
        pGVar14 = *(GUILabel **)(this + 0x160);
        uVar19 = (uint)lVar11;
        uVar16 = -uVar19;
        if (-1 < (int)uVar19) {
          uVar16 = uVar19;
        }
        local_100 = &DAT_007fd2f8;
        pcVar9 = boost::detail::lcast_put_unsigned<>(uVar16,acStack_7c);
        puVar15 = &DAT_007fd2f8;
        if ((int)uVar19 < 0) {
          pcVar9 = pcVar9 + -1;
          *pcVar9 = '-';
          puVar15 = local_100;
        }
        FUN_00669e1c(&local_100,0,*(undefined8 *)(puVar15 + -0x18),pcVar9,
                     (long)acStack_7c - (long)pcVar9);
        FUN_0066a528(&local_f8,&local_100);
        FUN_006677d4(&local_f8,&DAT_0068f69b,3);
        uVar19 = (uint)((ulong)lVar11 >> 0x20);
        uVar16 = -uVar19;
        if (-1 < lVar11) {
          uVar16 = uVar19;
        }
        local_108 = &DAT_007fd2f8;
        pcVar9 = boost::detail::lcast_put_unsigned<>(uVar16,acStack_7c);
        puVar15 = &DAT_007fd2f8;
        if (lVar11 < 0) {
          pcVar9 = pcVar9 + -1;
          *pcVar9 = '-';
          puVar15 = local_108;
        }
        FUN_00669e1c(&local_108,0,*(undefined8 *)(puVar15 + -0x18),pcVar9,
                     (long)acStack_7c - (long)pcVar9);
        FUN_0066a528(&local_f0,&local_f8);
        FUN_00667614(&local_f0,&local_108);
        GUILabel::AddText(pGVar14,(string *)&local_f0,(shared_ptr *)&local_c8);
        if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)(local_f0 + -8);
          do {
            iVar7 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete((undefined8 *)(local_f0 + -0x18));
                    // catch() { ... } // from try @ 00509980 with catch @ 0050996c
          }
        }
        if ((undefined8 *)(local_108 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)(local_108 + -8);
          do {
            iVar7 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
                    // try { // try from 0050997c to 0060997f has its CatchHandler @ 00509990
                    // try { // try from 00509980 to 006099a3 has its CatchHandler @ 0050996c
          if (iVar7 < 1) {
            operator_delete(local_108 + -0x18);
          }
        }
        if ((undefined8 *)(local_f8 + -0x18) != &DAT_007fd2e0) {
                    // try { // try from 005096dc to 006096df has its CatchHandler @ 00509730
                    // try { // try from 005096e0 to 00609747 has its CatchHandler @ 005095c0
          piVar13 = (int *)(local_f8 + -8);
          do {
            iVar7 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete((undefined8 *)(local_f8 + -0x18));
          }
        }
        if ((undefined8 *)(local_100 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)(local_100 + -8);
          do {
            iVar7 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete(local_100 + -0x18);
          }
        }
        lVar11 = *(long *)(this + 0x100);
        local_90 = *(void **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
        local_88 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
        if (local_88 != (long *)0x0) {
          local_88[1] = local_88[1] + 1;
        }
        CharacterState::TrinketBonusForWeapons((shared_ptr *)(lVar11 + 0x10));
        FUN_0066a6a8(&local_e8,&local_f0);
        plVar17 = local_88;
        if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)(local_f0 + -8);
                    // catch() { ... } // from try @ 005096dc with catch @ 00509730
          do {
            iVar7 = *piVar13;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar4) {
              *piVar13 = iVar7 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (iVar7 < 1) {
            operator_delete((undefined8 *)(local_f0 + -0x18));
            plVar17 = local_88;
          }
        }
        local_88 = plVar17;
        if ((plVar17 != (long *)0x0) &&
           (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0)) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          lVar11 = plVar17[2];
          plVar17[2] = lVar11 + -1;
          if (lVar11 + -1 == 0) {
            (**(code **)(*plVar17 + 0x18))(plVar17);
          }
        }
      }
    }
    goto LAB_005091d0;
  }
  if (local_b8 == 0) goto LAB_005091d0;
  lVar11 = *(long *)(this + 0x100);
  local_90 = *(void **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
  local_88 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
  if (local_88 != (long *)0x0) {
    local_88[1] = local_88[1] + 1;
  }
  local_e8 = &DAT_007fd2f8;
  lVar11 = CharacterState::SkillDamageRangeWithSkill
                     ((CharacterState *)(lVar11 + 0x10),(shared_ptr *)&local_b8,
                      (shared_ptr *)&local_90);
  plVar17 = local_88;
  if ((local_88 != (long *)0x0) &&
     (lVar12 = local_88[1], local_88[1] = lVar12 + -1, lVar12 + -1 == 0)) {
    (**(code **)(*local_88 + 0x10))(local_88);
    lVar12 = plVar17[2];
    plVar17[2] = lVar12 + -1;
    if (lVar12 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  pGVar14 = *(GUILabel **)(this + 0x160);
  uVar16 = (uint)lVar11;
  uVar19 = (uint)((ulong)lVar11 >> 0x20);
  if (uVar19 == 0 && uVar16 == 0) {
    FUN_0066a528(&local_90,local_b8 + 0x10);
    pvVar18 = local_90;
    psVar10 = (size_t *)((long)local_90 + -0x18);
    if ((*psVar10 != *(size_t *)((long)*(void **)(pGVar14 + 0x100) + -0x18)) ||
       (iVar7 = memcmp(local_90,*(void **)(pGVar14 + 0x100),*psVar10), iVar7 != 0)) {
      FUN_0066a6a8(pGVar14 + 0x100,&local_90);
      GUILabel::UpdateText(pGVar14);
      psVar10 = (size_t *)((long)local_90 + -0x18);
      pvVar18 = local_90;
    }
    if (psVar10 != &DAT_007fd2e0) {
      piVar13 = (int *)((long)pvVar18 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      goto joined_r0x00509ac8;
    }
  }
  else {
    FUN_00666bb8(&local_90,"Damage: ",&local_f8);
    GUILabel::AddText(pGVar14,(string *)&local_90,(shared_ptr *)&local_c8);
    if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
      piVar13 = (int *)((long)local_90 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)((long)local_90 + -0x18));
      }
    }
    pGVar14 = *(GUILabel **)(this + 0x160);
    uVar1 = -uVar16;
    if (-1 < (int)uVar16) {
      uVar1 = uVar16;
    }
    local_100 = &DAT_007fd2f8;
    pcVar9 = boost::detail::lcast_put_unsigned<>(uVar1,acStack_7c);
    puVar15 = &DAT_007fd2f8;
    if ((int)uVar16 < 0) {
      pcVar9 = pcVar9 + -1;
      *pcVar9 = '-';
      puVar15 = local_100;
    }
    FUN_00669e1c(&local_100,0,*(undefined8 *)(puVar15 + -0x18),pcVar9,
                 (long)acStack_7c - (long)pcVar9);
    FUN_0066a528(&local_f8,&local_100);
    FUN_006677d4(&local_f8,&DAT_0068f69b,3);
    uVar16 = -uVar19;
    if (-1 < lVar11) {
      uVar16 = uVar19;
    }
    local_108 = &DAT_007fd2f8;
    pcVar9 = boost::detail::lcast_put_unsigned<>(uVar16,acStack_7c);
    puVar15 = &DAT_007fd2f8;
    if (lVar11 < 0) {
      pcVar9 = pcVar9 + -1;
      *pcVar9 = '-';
      puVar15 = local_108;
    }
    FUN_00669e1c(&local_108,0,*(undefined8 *)(puVar15 + -0x18),pcVar9,
                 (long)acStack_7c - (long)pcVar9);
    FUN_0066a528(&local_f0,&local_f8);
    FUN_00667614(&local_f0,&local_108);
    GUILabel::AddText(pGVar14,(string *)&local_f0,(shared_ptr *)&local_c8);
    if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
      piVar13 = (int *)(local_f0 + -8);
      do {
        iVar7 = *piVar13;
                    // try { // try from 005097e4 to 006097e7 has its CatchHandler @ 00509864
                    // try { // try from 005097e8 to 00609867 has its CatchHandler @ 0050975c
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_f0 + -0x18));
      }
    }
    if ((undefined8 *)(local_108 + -0x18) != &DAT_007fd2e0) {
      piVar13 = (int *)(local_108 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 < 1) {
        operator_delete(local_108 + -0x18);
      }
    }
    if ((undefined8 *)(local_f8 + -0x18) != &DAT_007fd2e0) {
      piVar13 = (int *)(local_f8 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)(local_f8 + -0x18));
      }
    }
    psVar10 = (size_t *)(local_100 + -0x18);
    if (psVar10 != &DAT_007fd2e0) {
      piVar13 = (int *)(local_100 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar4) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
joined_r0x00509ac8:
      if (iVar7 < 1) {
        operator_delete(psVar10);
      }
    }
  }
  lVar11 = *(long *)(this + 0x100);
  local_90 = *(void **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
  local_88 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
  if (local_88 != (long *)0x0) {
    local_88[1] = local_88[1] + 1;
  }
  CharacterState::TrinketBonusForSkills((shared_ptr *)(lVar11 + 0x10));
  FUN_0066a6a8(&local_e8,&local_f0);
  plVar17 = local_88;
  if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_f0 + -8);
    do {
      iVar7 = *piVar13;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar4) {
        *piVar13 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete((undefined8 *)(local_f0 + -0x18));
      plVar17 = local_88;
    }
  }
  local_88 = plVar17;
  if ((plVar17 != (long *)0x0) && (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar11 = plVar17[2];
    plVar17[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
LAB_005091d0:
  if (bVar5) {
    if (*(long *)(local_e8 + -0x18) == 0) {
      FUN_0066918c(&local_e8,&DAT_0068fbeb,0);
    }
    else {
      FUN_0035a030(&local_f0,&LAB_00698488,&local_e8);
      FUN_0066a528(&local_90,&local_f0);
      FUN_006677d4(&local_90,&DAT_006933db,1);
      FUN_0066a6a8(&local_e8,&local_90);
      if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)((long)local_90 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar5) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
                    // catch() { ... } // from try @ 005094d0 with catch @ 00509508
        } while (cVar3 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)((long)local_90 + -0x18));
        }
      }
      if ((undefined8 *)(local_f0 + -0x18) != &DAT_007fd2e0) {
        piVar13 = (int *)(local_f0 + -8);
        do {
          iVar7 = *piVar13;
          cVar3 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
          if (bVar5) {
            *piVar13 = iVar7 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar7 < 1) {
          operator_delete((undefined8 *)(local_f0 + -0x18));
        }
      }
    }
    pGVar14 = *(GUILabel **)(this + 0x160);
    FUN_0035a030(&local_90,&DAT_006923a4,&local_e8);
    GUILabel::AddText(pGVar14,(string *)&local_90,(shared_ptr *)&local_c8);
    if ((undefined8 *)((long)local_90 + -0x18) != &DAT_007fd2e0) {
      piVar13 = (int *)((long)local_90 + -8);
      do {
        iVar7 = *piVar13;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar5) {
          *piVar13 = iVar7 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar7 < 1) {
        operator_delete((undefined8 *)((long)local_90 + -0x18));
      }
    }
  }
  plVar17 = local_c0;
  if ((undefined8 *)(local_e8 + -0x18) != &DAT_007fd2e0) {
    piVar13 = (int *)(local_e8 + -8);
    do {
      iVar7 = *piVar13;
      cVar3 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar5) {
        *piVar13 = iVar7 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar7 < 1) {
      operator_delete(local_e8 + -0x18);
      plVar17 = local_c0;
    }
  }
  local_c0 = plVar17;
  if ((plVar17 != (long *)0x0) && (lVar11 = plVar17[1], plVar17[1] = lVar11 + -1, lVar11 + -1 == 0))
  {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    lVar11 = plVar17[2];
    plVar17[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  plVar17 = local_b0;
  if ((local_b0 != (long *)0x0) &&
     (lVar11 = local_b0[1], local_b0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_b0 + 0x10))(local_b0);
    lVar11 = plVar17[2];
    plVar17[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  plVar17 = local_a0;
  if ((local_a0 != (long *)0x0) &&
     (lVar11 = local_a0[1], local_a0[1] = lVar11 + -1, lVar11 + -1 == 0)) {
    (**(code **)(*local_a0 + 0x10))(local_a0);
    lVar11 = plVar17[2];
    plVar17[2] = lVar11 + -1;
    if (lVar11 + -1 == 0) {
      (**(code **)(*plVar17 + 0x18))(plVar17);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::InventoryItemPanel::LayoutSubviews()



// Caver::InventoryItemPanel::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:419811-419815 (impl)
// address: 0x002c18a5
void Caver::InventoryItemPanel::LayoutSubviews(void)

{
  return;
}


// Caver::InventoryItemPanel::Update(float)
// source: libswordigo_v1.4.12.so.c:419821-419828 (impl)
// address: 0x002c18a7
void Caver::InventoryItemPanel::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


// Caver::InventoryItemPanel::SetItem(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:419861-419927 (impl)
// address: 0x002c18ed
void __thiscall Caver::InventoryItemPanel::SetItem(InventoryItemPanel *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long lVar6;
  int *piVar7;
  InventoryTrinketSlot *this_00;
  undefined1 auStack_68 [8];
  long local_60;
  long *local_58 [2];
  long local_48;
  
                    // try { // try from 0050ad7c to 0060ada7 has its CatchHandler @ 0050adb8
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  MenuItemSlot::SetItem(*(MenuItemSlot **)(this + 0x120),param_1);
  lVar6 = *(long *)param_1;
  this_00 = *(InventoryTrinketSlot **)(this + 0x130);
  if (lVar6 == 0) {
    local_58[0] = (long *)0x0;
  }
  else {
                    // try { // try from 0050ada8 to 0060adbb has its CatchHandler @ 0050ad38
    psVar5 = (string *)TextureLibrary::sharedLibrary();
                    // catch() { ... } // from try @ 0050ad7c with catch @ 0050adb8
                    // try { // try from 0050adbc to 0060adc3 has its CatchHandler @ 0050adcc
    FUN_00666bb8(&local_60,"ui_inventory_trinket_slot_icon",auStack_68);
                    // try { // try from 0050adc4 to 0060adcf has its CatchHandler @ 0050ad38
                    // catch() { ... } // from try @ 0050adbc with catch @ 0050adcc
    TextureLibrary::TextureForName(psVar5,SUB81(&local_60,0));
  }
  InventoryTrinketSlot::SetEmptySlotIconTexture(this_00,(intrusive_ptr *)local_58);
  if ((local_58[0] != (long *)0x0) &&
     (iVar3 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58[0] + 8))();
  }
  if ((lVar6 != 0) && ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0)) {
    piVar7 = (int *)(local_60 + -8);
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  UpdateLabels(this);
                    // catch() { ... } // from try @ 0050aee0 with catch @ 0050ae44
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0050b084)


// Caver::InventoryItemPanel::SetSkill(boost::shared_ptr<Caver::Skill> const&)
// source: libswordigo_v1.4.12.so.c:419930-419997 (impl)
// address: 0x002c19c9
void __thiscall Caver::InventoryItemPanel::SetSkill(InventoryItemPanel *this,shared_ptr *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  long lVar6;
  int *piVar7;
  InventoryTrinketSlot *this_00;
  undefined1 auStack_68 [8];
  long local_60;
  long *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    // try { // try from 0050af94 to 0060b067 has its CatchHandler @ 0050af94
                    // catch() { ... } // from try @ 0050af94 with catch @ 0050af94
                    // catch() { ... } // from try @ 0050b06c with catch @ 0050af94
                    // catch() { ... } // from try @ 0050b160 with catch @ 0050af94
                    // catch() { ... } // from try @ 0050b238 with catch @ 0050af94
  MenuItemSlot::SetSkill(*(MenuItemSlot **)(this + 0x120),param_1,true);
  lVar6 = *(long *)param_1;
  this_00 = *(InventoryTrinketSlot **)(this + 0x130);
  if (lVar6 == 0) {
    local_58[0] = (long *)0x0;
  }
  else {
    psVar5 = (string *)TextureLibrary::sharedLibrary();
    FUN_00666bb8(&local_60,"ui_inventory_trinket_slot_icon",auStack_68);
    TextureLibrary::TextureForName(psVar5,SUB81(&local_60,0));
  }
  InventoryTrinketSlot::SetEmptySlotIconTexture(this_00,(intrusive_ptr *)local_58);
  if ((local_58[0] != (long *)0x0) &&
     (iVar3 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58[0] + 8))();
  }
  if ((lVar6 != 0) && ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0)) {
                    // try { // try from 0050b068 to 0060b06b has its CatchHandler @ 0050b328
    piVar7 = (int *)(local_60 + -8);
                    // try { // try from 0050b06c to 0060b15b has its CatchHandler @ 0050af94
    do {
      iVar3 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  UpdateLabels(this);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::InventoryItemPanel::SetTrinket(boost::shared_ptr<Caver::Item> const&)



// Caver::InventoryItemPanel::SetTrinket(boost::shared_ptr<Caver::Item> const&)
// source: libswordigo_v1.4.12.so.c:419998-420035 (impl)
// address: 0x002c1aa9
void __thiscall Caver::InventoryItemPanel::SetTrinket(InventoryItemPanel *this,shared_ptr *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
                    // try { // try from 0050b15c to 0060b15f has its CatchHandler @ 0050b32c
                    // try { // try from 0050b160 to 0060b233 has its CatchHandler @ 0050af94
  lVar1 = *(long *)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
  plVar2 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
  if (plVar2 == (long *)0x0) {
    lVar4 = *(long *)param_1;
  }
  else {
    lVar4 = *(long *)param_1;
    if (plVar2[1] == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar3 = plVar2[2];
      plVar2[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  if (lVar4 == lVar1) {
    return;
  }
  InventoryTrinketSlot::SetTrinket(*(InventoryTrinketSlot **)(this + 0x130),param_1);
  UpdateLabels(this);
  return;
}



// Caver::InventoryItemPanel::HitTest(Caver::Vector2 const&)



// Caver::InventoryItemPanel::HitTest(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:420036-420087 (impl)
// address: 0x002c1afd
void Caver::InventoryItemPanel::HitTest(Vector2 *param_1)

{
  long lVar1;
  ulong uVar2;
  Vector2 *in_x1;
  undefined8 *in_x8;
  long lVar3;
  long lVar4;
  Vector2 *local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
                    // try { // try from 0050b234 to 0060b237 has its CatchHandler @ 0050b330
                    // try { // try from 0050b238 to 0060b343 has its CatchHandler @ 0050af94
  lVar3 = *(long *)(lVar1 + 0x28);
  GUIView::HitTest(param_1);
  if ((local_48 == param_1) &&
     (uVar2 = Rectangle::PointInside((Rectangle *)(*(long *)(param_1 + 0x110) + 0xc),in_x1),
     (uVar2 & 1) == 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    if (local_40 == (long *)0x0) goto LAB_0050b2dc;
  }
  else {
    *in_x8 = local_48;
    in_x8[1] = local_40;
    if (local_40 == (long *)0x0) goto LAB_0050b2dc;
    local_40[1] = local_40[1] + 1;
  }
  lVar4 = local_40[1];
  local_40[1] = lVar4 + -1;
  if (lVar4 + -1 == 0) {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = local_40[2];
    local_40[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
LAB_0050b2dc:
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::InventoryItemPanel::DraggableItemDidEnterView(Caver::GUIDraggableItem*)



// Caver::InventoryItemPanel::DraggableItemDidEnterView(Caver::GUIDraggableItem*)
// source: libswordigo_v1.4.12.so.c:420088-420158 (impl)
// address: 0x002c1b8d
void __thiscall
Caver::InventoryItemPanel::DraggableItemDidEnterView
          (InventoryItemPanel *this,GUIDraggableItem *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(this + 0x120);
  lVar6 = *(long *)(lVar5 + 0x100);
  plVar1 = *(long **)(lVar5 + 0x108);
  if (plVar1 != (long *)0x0) {
    plVar1[1] = plVar1[1] + 1;
  }
  if (lVar6 == 0) {
    plVar2 = *(long **)(lVar5 + 0x118);
    if (plVar2 == (long *)0x0) {
      bVar4 = *(long *)(lVar5 + 0x110) == 0;
    }
    else {
      bVar4 = *(long *)(lVar5 + 0x110) == 0;
      if (plVar2[1] == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar6 = plVar2[2];
        plVar2[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
  }
  else {
    bVar4 = false;
  }
  if ((plVar1 != (long *)0x0) && (lVar6 = plVar1[1], plVar1[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar6 = plVar1[2];
    plVar1[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  if ((param_1 != (GUIDraggableItem *)0x0 && !bVar4) &&
     (lVar6 = __dynamic_cast(param_1,&GUIDraggableItem::typeinfo,&DraggableMenuItem::typeinfo,0),
     lVar6 != 0)) {
    plVar1 = *(long **)(lVar6 + 0x108);
    if (plVar1 == (long *)0x0) {
      iVar3 = **(int **)(lVar6 + 0x100);
    }
    else {
      iVar3 = **(int **)(lVar6 + 0x100);
      if (plVar1[1] == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar6 = plVar1[2];
        plVar1[2] = lVar6 + -1;
        if (lVar6 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    if (iVar3 == 3) {
      MenuItemSlot::SetSelected(*(MenuItemSlot **)(*(long *)(this + 0x130) + 0x110),true);
      return;
    }
  }
  return;
}


// Caver::InventoryItemPanel::DraggableItemDidLeaveView(Caver::GUIDraggableItem*)
// source: libswordigo_v1.4.12.so.c:420164-420208 (impl)
// address: 0x002c1c51
void __thiscall
Caver::InventoryItemPanel::DraggableItemDidLeaveView
          (InventoryItemPanel *this,GUIDraggableItem *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  if ((param_1 != (GUIDraggableItem *)0x0) &&
     (lVar3 = __dynamic_cast(param_1,&GUIDraggableItem::typeinfo,&DraggableMenuItem::typeinfo,0),
     lVar3 != 0)) {
    plVar1 = *(long **)(lVar3 + 0x108);
    if (plVar1 == (long *)0x0) {
      iVar2 = **(int **)(lVar3 + 0x100);
    }
    else {
      iVar2 = **(int **)(lVar3 + 0x100);
      if (plVar1[1] == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar3 = plVar1[2];
        plVar1[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
                    // try { // try from 0050b604 to 0060b617 has its CatchHandler @ 0050b63c
          (**(code **)(*plVar1 + 0x18))(plVar1);
          if (iVar2 != 3) {
            return;
          }
          goto LAB_0050b5c0;
        }
      }
    }
    if (iVar2 == 3) {
LAB_0050b5c0:
      MenuItemSlot::SetSelected(*(MenuItemSlot **)(*(long *)(this + 0x130) + 0x110),false);
      return;
    }
  }
                    // catch() { ... } // from try @ 0050b618 with catch @ 0050b5e8
  return;
}



// WARNING: Removing unreachable block (ram,0x0050b9fc)


// Caver::InventoryItemPanel::DraggableItemDidDropIntoView(Caver::GUIDraggableItem*)
// source: libswordigo_v1.4.12.so.c:420211-420413 (impl)
// address: 0x002c1ca9
void __thiscall
Caver::InventoryItemPanel::DraggableItemDidDropIntoView
          (InventoryItemPanel *this,GUIDraggableItem *param_1)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  string *psVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  long local_70;
  long *local_68;
  undefined1 auStack_60 [8];
  long *local_58;
  long local_48;
  
                    // try { // try from 0050b618 to 0060b63f has its CatchHandler @ 0050b5e8
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
                    // catch() { ... } // from try @ 0050b604 with catch @ 0050b63c
  lVar9 = *(long *)(this + 0x120);
  lVar10 = *(long *)(lVar9 + 0x100);
  plVar1 = *(long **)(lVar9 + 0x108);
  if (plVar1 != (long *)0x0) {
    plVar1[1] = plVar1[1] + 1;
  }
  if (lVar10 == 0) {
    plVar2 = *(long **)(lVar9 + 0x118);
    if (plVar2 == (long *)0x0) {
      bVar6 = *(long *)(lVar9 + 0x110) == 0;
    }
    else {
                    // catch() { ... } // from try @ 0050b718 with catch @ 0050b6b4
      bVar6 = *(long *)(lVar9 + 0x110) == 0;
      if (plVar2[1] == 0) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar10 = plVar2[2];
        plVar2[2] = lVar10 + -1;
        if (lVar10 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
    }
  }
  else {
    bVar6 = false;
  }
                    // try { // try from 0050b6fc to 0060b6ff has its CatchHandler @ 0050b70c
  if ((plVar1 != (long *)0x0) && (lVar10 = plVar1[1], plVar1[1] = lVar10 + -1, lVar10 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar10 = plVar1[2];
    plVar1[2] = lVar10 + -1;
    if (lVar10 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
                    // catch() { ... } // from try @ 0050b6fc with catch @ 0050b70c
                    // try { // try from 0050b710 to 0060b717 has its CatchHandler @ 0050b720
                    // try { // try from 0050b718 to 0060b723 has its CatchHandler @ 0050b6b4
                    // catch() { ... } // from try @ 0050b710 with catch @ 0050b720
                    // try { // try from 0050b724 to 0060b76b has its CatchHandler @ 0050b724
                    // catch() { ... } // from try @ 0050b724 with catch @ 0050b724
                    // catch() { ... } // from try @ 0050b788 with catch @ 0050b724
                    // catch() { ... } // from try @ 0050b918 with catch @ 0050b724
                    // catch() { ... } // from try @ 0050b96c with catch @ 0050b724
                    // catch() { ... } // from try @ 0050b9c0 with catch @ 0050b724
                    // catch() { ... } // from try @ 0050ba38 with catch @ 0050b724
  if ((param_1 != (GUIDraggableItem *)0x0 && !bVar6) &&
     (lVar10 = __dynamic_cast(param_1,&GUIDraggableItem::typeinfo,&DraggableMenuItem::typeinfo,0),
     lVar10 != 0)) {
    plVar1 = *(long **)(lVar10 + 0x108);
    if (plVar1 == (long *)0x0) {
      iVar3 = **(int **)(lVar10 + 0x100);
                    // try { // try from 0050b788 to 0060b913 has its CatchHandler @ 0050b724
    }
    else {
      iVar3 = **(int **)(lVar10 + 0x100);
      if (plVar1[1] == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar9 = plVar1[2];
        plVar1[2] = lVar9 + -1;
        if (lVar9 + -1 == 0) {
                    // try { // try from 0050b76c to 0060b787 has its CatchHandler @ 0050ba2c
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
    }
    if (iVar3 == 3) {
      MenuItemSlot::SetSelected(*(MenuItemSlot **)(*(long *)(this + 0x130) + 0x110),false);
      lVar9 = *(long *)(lVar10 + 0x100);
      plVar1 = *(long **)(lVar10 + 0x108);
      if (plVar1 != (long *)0x0) {
        plVar1[1] = plVar1[1] + 1;
      }
      lVar12 = *(long *)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
      plVar2 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
      if ((plVar2 != (long *)0x0) && (plVar2[1] == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar11 = plVar2[2];
        plVar2[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
      if ((plVar1 != (long *)0x0) && (lVar11 = plVar1[1], plVar1[1] = lVar11 + -1, lVar11 + -1 == 0)
         ) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        lVar11 = plVar1[2];
        plVar1[2] = lVar11 + -1;
        if (lVar11 + -1 == 0) {
          (**(code **)(*plVar1 + 0x18))(plVar1);
        }
      }
      if (lVar9 != lVar12) {
        psVar7 = (string *)AudioSystem::sharedSystem();
        FUN_00666bb8(&local_70,"click",auStack_60);
        AudioSystem::PlaySoundEffectWithName(psVar7,1.0);
        if ((local_58 != (long *)0x0) &&
           (iVar3 = (int)local_58[1] + -1, *(int *)(local_58 + 1) = iVar3, iVar3 == 0)) {
          (**(code **)(*local_58 + 8))();
        }
        if ((undefined8 *)(local_70 + -0x18) != &DAT_007fd2e0) {
          piVar13 = (int *)(local_70 + -8);
          do {
            iVar3 = *piVar13;
            cVar4 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar13,0x10);
            if (bVar6) {
              *piVar13 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar3 < 1) {
                    // catch() { ... } // from try @ 0050b9bc with catch @ 0050ba10
                    // catch() { ... } // from try @ 0050b968 with catch @ 0050ba14
            operator_delete((undefined8 *)(local_70 + -0x18));
                    // catch() { ... } // from try @ 0050b914 with catch @ 0050ba18
          }
        }
        lVar9 = *(long *)(lVar10 + 0x100);
        local_68 = *(long **)(lVar10 + 0x108);
        if (local_68 != (long *)0x0) {
          local_68[1] = local_68[1] + 1;
        }
        lVar10 = *(long *)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x100);
        plVar1 = *(long **)(*(long *)(*(long *)(this + 0x130) + 0x110) + 0x108);
        local_70 = lVar9;
        if ((plVar1 != (long *)0x0) && (plVar1[1] == 0)) {
          (**(code **)(*plVar1 + 0x10))(plVar1);
          lVar12 = plVar1[2];
                    // try { // try from 0050b914 to 0060b917 has its CatchHandler @ 0050ba18
          plVar1[2] = lVar12 + -1;
                    // try { // try from 0050b918 to 0060b967 has its CatchHandler @ 0050b724
          if (lVar12 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        if (lVar9 != lVar10) {
          InventoryTrinketSlot::SetTrinket
                    (*(InventoryTrinketSlot **)(this + 0x130),(shared_ptr *)&local_70);
          UpdateLabels(this);
        }
        plVar1 = local_68;
        if ((local_68 != (long *)0x0) &&
           (lVar10 = local_68[1], local_68[1] = lVar10 + -1, lVar10 + -1 == 0)) {
                    // try { // try from 0050b968 to 0060b96b has its CatchHandler @ 0050ba14
                    // try { // try from 0050b96c to 0060b9bb has its CatchHandler @ 0050b724
          (**(code **)(*local_68 + 0x10))(local_68);
          lVar10 = plVar1[2];
          plVar1[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar1 + 0x18))(plVar1);
          }
        }
        puVar8 = *(undefined8 **)(this + 0xf8);
        if (puVar8 != (undefined8 *)0x0) {
          (**(code **)*puVar8)(puVar8,this);
        }
        UpdateLabels(this);
      }
    }
  }
                    // try { // try from 0050b9bc to 0060b9bf has its CatchHandler @ 0050ba10
  if (*(long *)(lVar5 + 0x28) == local_48) {
                    // try { // try from 0050b9c0 to 0060ba2f has its CatchHandler @ 0050b724
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::InventoryItemPanel::InventoryTrinketSlotDidBeginDragging(Caver::InventoryTrinketSlot*)



// Caver::InventoryItemPanel::InventoryTrinketSlotDidBeginDragging(Caver::InventoryTrinketSlot*)
// source: libswordigo_v1.4.12.so.c:420414-420495 (impl)
// address: 0x002c1e71
void Caver::InventoryItemPanel::InventoryTrinketSlotDidBeginDragging(InventoryTrinketSlot *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 0050bb94 to 0060bbbf has its CatchHandler @ 0050bbe0
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x130) + 0x110) + 0x100);
  plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x130) + 0x110) + 0x108);
  if ((plVar1 != (long *)0x0) && (plVar1[1] == 0)) {
                    // try { // try from 0050bbc0 to 0060bbc7 has its CatchHandler @ 0050bbd8
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar4 = plVar1[2];
                    // catch() { ... } // from try @ 0050bbc0 with catch @ 0050bbd8
    plVar1[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 0050bce0 to 0060bf67 has its CatchHandler @ 0050bce0
                    // catch() { ... } // from try @ 0050bce0 with catch @ 0050bce0
                    // catch() { ... } // from try @ 0050bf6c with catch @ 0050bce0
                    // catch() { ... } // from try @ 0050c084 with catch @ 0050bce0
                    // catch() { ... } // from try @ 0050c1b8 with catch @ 0050bce0
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
                    // catch() { ... } // from try @ 0050bb94 with catch @ 0050bbe0
  if (lVar5 != 0) {
                    // try { // try from 0050bbe4 to 0060bbeb has its CatchHandler @ 0050bbfc
    local_48 = 0;
    local_40 = (long *)0x0;
                    // try { // try from 0050bbec to 0060bbff has its CatchHandler @ 0050bb50
    lVar5 = *(long *)(*(long *)(*(long *)(param_1 + 0x130) + 0x110) + 0x100);
    plVar1 = *(long **)(*(long *)(*(long *)(param_1 + 0x130) + 0x110) + 0x108);
                    // catch() { ... } // from try @ 0050bbe4 with catch @ 0050bbfc
    if ((plVar1 != (long *)0x0) && (plVar1[1] == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar4 = plVar1[2];
      plVar1[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    if (lVar5 != 0) {
      InventoryTrinketSlot::SetTrinket
                (*(InventoryTrinketSlot **)(param_1 + 0x130),(shared_ptr *)&local_48);
      UpdateLabels((InventoryItemPanel *)param_1);
    }
    plVar1 = local_40;
    if ((local_40 != (long *)0x0) &&
       (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar5 = plVar1[2];
      plVar1[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
    puVar3 = *(undefined8 **)(param_1 + 0xf8);
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,param_1);
    }
    UpdateLabels((InventoryItemPanel *)param_1);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// non-virtual thunk to
// Caver::InventoryItemPanel::InventoryTrinketSlotDidBeginDragging(Caver::InventoryTrinketSlot*)



// Caver::InventoryItemPanel::InventoryTrinketSlotDidBeginDragging(Caver::InventoryTrinketSlot*)
// source: libswordigo_v1.4.12.so.c:420496-420503 (impl)
// address: 0x002c1e71
void __thiscall
Caver::InventoryItemPanel::InventoryTrinketSlotDidBeginDragging
          (InventoryItemPanel *this,InventoryTrinketSlot *param_1)

{
  InventoryTrinketSlotDidBeginDragging((InventoryTrinketSlot *)(this + -0xf0));
  return;
}


