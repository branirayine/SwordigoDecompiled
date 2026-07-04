// Caver::InventoryTrinketSlot::MenuItemSlotSelected(Caver::MenuItemSlot*)
// source: libswordigo_v1.4.12.so.c:421817-421821 (impl)
// address: 0x002c2c5b
void Caver::InventoryTrinketSlot::MenuItemSlotSelected(MenuItemSlot *param_1)

{
  return;
}


// Caver::InventoryTrinketSlot::MenuItemSlotDeselected(Caver::MenuItemSlot*)
// source: libswordigo_v1.4.12.so.c:421838-421842 (impl)
// address: 0x002c2c5f
void Caver::InventoryTrinketSlot::MenuItemSlotDeselected(MenuItemSlot *param_1)

{
  return;
}


// Caver::InventoryTrinketSlot::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:421861-421930 (impl)
// address: 0x002c2c65
void __thiscall Caver::InventoryTrinketSlot::TouchBegan(InventoryTrinketSlot *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  string *psVar7;
  long lVar8;
  int *piVar9;
  undefined1 auStack_68 [8];
  long *local_60;
  long local_58 [2];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  lVar1 = *(long *)(*(long *)(this + 0x110) + 0x100);
  plVar2 = *(long **)(*(long *)(this + 0x110) + 0x108);
  if ((plVar2 != (long *)0x0) && (plVar2[1] == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar8 = plVar2[2];
    plVar2[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (lVar1 != 0) {
    *(undefined8 *)(this + 0x148) = *(undefined8 *)param_1;
    FWTouch::LocationInView(param_1,(GUIView *)this);
    *(long *)(this + 0x150) = local_58[0];
    if (this[0x158] == (InventoryTrinketSlot)0x0) {
      bVar6 = *(long *)(this + 0x148) != 0;
    }
    else {
      bVar6 = true;
    }
    MenuItemSlot::SetSelected(*(MenuItemSlot **)(this + 0x110),bVar6);
    psVar7 = (string *)AudioSystem::sharedSystem();
    FUN_00666bb8(local_58,"click",auStack_68);
    AudioSystem::PlaySoundEffectWithName(psVar7,1.0);
    if ((local_60 != (long *)0x0) &&
       (iVar4 = (int)local_60[1] + -1, *(int *)(local_60 + 1) = iVar4, iVar4 == 0)) {
      (**(code **)(*local_60 + 8))();
    }
    if ((undefined8 *)(local_58[0] + -0x18) != &DAT_007fd2e0) {
                    // catch() { ... } // from try @ 0050e45c with catch @ 0050e3f0
      piVar9 = (int *)(local_58[0] + -8);
      do {
        iVar4 = *piVar9;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar9,0x10);
        if (bVar6) {
          *piVar9 = iVar4 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar4 < 1) {
        operator_delete((undefined8 *)(local_58[0] + -0x18));
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::InventoryTrinketSlot::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:421951-422032 (impl)
// address: 0x002c2d59
void __thiscall Caver::InventoryTrinketSlot::TouchMoved(InventoryTrinketSlot *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  DraggableMenuItem *this_00;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  DraggableMenuItem *local_60;
  long *local_58;
  DraggableMenuItem *local_50;
  long *local_48;
  undefined8 local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 0050e454 with catch @ 0050e4d8
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(long *)param_1 == *(long *)(this + 0x148)) &&
     (FWTouch::LocationInView(param_1,(GUIView *)this),
     fVar6 = (float)*(undefined8 *)(this + 0x150) - (float)local_40,
     fVar7 = (float)((ulong)*(undefined8 *)(this + 0x150) >> 0x20) -
             (float)((ulong)local_40 >> 0x20), 25.0 < fVar6 * fVar6 + fVar7 * fVar7)) {
    this_00 = operator_new(0x180);
    DraggableMenuItem::DraggableMenuItem(this_00);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_50,this_00);
    local_60 = *(DraggableMenuItem **)(*(long *)(this + 0x110) + 0x100);
    local_58 = *(long **)(*(long *)(this + 0x110) + 0x108);
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    DraggableMenuItem::InitWithItem(local_50,(shared_ptr *)&local_60);
    plVar2 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar4 = local_58[1], local_58[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    pcVar5 = *(code **)(*(long *)this + 0x98);
    local_60 = local_50;
    local_58 = local_48;
    if (local_48 != (long *)0x0) {
      local_48[1] = local_48[1] + 1;
    }
    (*pcVar5)(this,param_1,&local_60);
    plVar2 = local_58;
    if ((local_58 != (long *)0x0) &&
       (lVar4 = local_58[1], local_58[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar4 = plVar2[2];
      plVar2[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    puVar3 = *(undefined8 **)(this + 0xf8);
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,this);
    }
    if ((local_48 != (long *)0x0) &&
       (lVar4 = local_48[1], local_48[1] = lVar4 + -1, lVar4 + -1 == 0)) {
      (**(code **)(*local_48 + 0x10))(local_48);
      lVar4 = local_48[2];
      local_48[2] = lVar4 + -1;
      if (lVar4 + -1 == 0) {
        (**(code **)(*local_48 + 0x18))(local_48);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::InventoryTrinketSlot::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:422062-422071 (impl)
// address: 0x002c2ec9
void __thiscall Caver::InventoryTrinketSlot::TouchEnded(InventoryTrinketSlot *this,FWTouch *param_1)

{
  if (*(long *)param_1 == *(long *)(this + 0x148)) {
    *(undefined8 *)(this + 0x148) = 0;
    MenuItemSlot::SetSelected(*(MenuItemSlot **)(this + 0x110),(bool)this[0x158]);
    return;
  }
  return;
}


// Caver::InventoryTrinketSlot::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:422077-422088 (impl)
// address: 0x002c2ee9
void __thiscall
Caver::InventoryTrinketSlot::TouchCancelled(InventoryTrinketSlot *this,FWTouch *param_1)

{
  if (*(long *)param_1 == *(long *)(this + 0x148)) {
    *(undefined8 *)(this + 0x148) = 0;
                    // catch() { ... } // from try @ 0050e93c with catch @ 0050e90c
    MenuItemSlot::SetSelected(*(MenuItemSlot **)(this + 0x110),(bool)this[0x158]);
    return;
  }
  return;
}


