// Caver::InventoryView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:423460-423516 (impl)
// address: 0x002c3f81
void Caver::InventoryView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  string *extraout_x1;
  long lVar5;
  int *piVar6;
  undefined1 auStack_50 [8];
  long local_48;
  GUIBubbleView *local_40;
  long *local_38;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  if (*(GUIEvent **)((long)param_1 + 0x168) == param_2) {
    FUN_00666bb8(&local_48,
                 "Enchant your weapon, armor and spells by dragging trinkets to the respective trinket slots."
                 ,auStack_50);
    GameInterfaceBuilder::InfoBubble((GameInterfaceBuilder *)&local_48,extraout_x1,230.0);
    if ((undefined8 *)(local_48 + -0x18) != &DAT_007fd2e0) {
      piVar6 = (int *)(local_48 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete((undefined8 *)(local_48 + -0x18));
      }
    }
    GUIBubbleView::PresentFromRectInView
              (local_40,(Rectangle *)(*(GUIView **)((long)param_1 + 0x168) + 0x84),
               *(GUIView **)((long)param_1 + 0x168));
    if ((local_38 != (long *)0x0) &&
       (lVar5 = local_38[1], local_38[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_38 + 0x10))(local_38);
      lVar5 = local_38[2];
      local_38[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*local_38 + 0x18))(local_38);
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::InventoryView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:423846-423850 (impl)
// address: 0x002c4419
void Caver::InventoryView::TouchBegan(FWTouch *param_1)

{
  return;
}


// Caver::InventoryView::MenuItemSlotSelected(Caver::MenuItemSlot*)
// source: libswordigo_v1.4.12.so.c:424108-424112 (impl)
// address: 0x002c4685
void Caver::InventoryView::MenuItemSlotSelected(MenuItemSlot *param_1)

{
  return;
}


// Caver::InventoryView::MenuItemSlotDeselected(Caver::MenuItemSlot*)
// source: libswordigo_v1.4.12.so.c:424129-424133 (impl)
// address: 0x002c4689
void Caver::InventoryView::MenuItemSlotDeselected(MenuItemSlot *param_1)

{
  return;
}


