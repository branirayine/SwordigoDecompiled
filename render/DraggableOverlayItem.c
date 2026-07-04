// Caver::DraggableOverlayItem::DraggableOverlayItem()
// source: libswordigo_v1.4.12.so.c:387029-387131 (impl)
// address: 0x002aa7f5
void __thiscall Caver::DraggableOverlayItem::DraggableOverlayItem(DraggableOverlayItem *this)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  string *psVar5;
  int *piVar6;
  undefined1 auStack_68 [8];
  long local_60;
  long *local_58 [2];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  GUIView::GUIView((GUIView *)this);
                    // catch() { ... } // from try @ 004ccfdc with catch @ 004ccf78
                    // catch() { ... } // from try @ 004ccff8 with catch @ 004ccf78
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cf890;
  GUIRoundedRect::GUIRoundedRect((GUIRoundedRect *)(this + 0x108));
  GUIRoundedRect::GUIRoundedRect((GUIRoundedRect *)(this + 0x1b0));
  *(undefined8 *)(this + 0x260) = 0;
  *(undefined1 **)(this + 600) = &DAT_007fd2f8;
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_60,"ui_controls_button_pressed",auStack_68);
                    // try { // try from 004ccfd8 to 005ccfdb has its CatchHandler @ 004ccfec
                    // try { // try from 004ccfdc to 005ccfef has its CatchHandler @ 004ccf78
  TextureLibrary::TextureForName(psVar5,SUB81(&local_60,0));
                    // catch() { ... } // from try @ 004ccfd8 with catch @ 004ccfec
                    // try { // try from 004ccff0 to 005ccff7 has its CatchHandler @ 004cd000
  GUIRoundedRect::InitWithTexture((GUIRoundedRect *)(this + 0x108),(intrusive_ptr *)local_58);
                    // try { // try from 004ccff8 to 005cd003 has its CatchHandler @ 004ccf78
                    // catch() { ... } // from try @ 004ccff0 with catch @ 004cd000
                    // catch() { ... } // from try @ 004cd08c with catch @ 004cd004
  if ((local_58[0] != (long *)0x0) &&
     (iVar3 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar3, iVar3 == 0)) {
    (**(code **)(*local_58[0] + 8))();
  }
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
    do {
      iVar3 = *piVar6;
                    // try { // try from 004cd0d8 to 005cd0db has its CatchHandler @ 004cd19c
                    // try { // try from 004cd0dc to 005cd1af has its CatchHandler @ 004cd0a8
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
  psVar5 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_60,"ui_controls_button_pressed",auStack_68);
  TextureLibrary::TextureForName(psVar5,SUB81(&local_60,0));
                    // try { // try from 004cd064 to 005cd067 has its CatchHandler @ 004cd080
  GUIRoundedRect::InitWithTexture((GUIRoundedRect *)(this + 0x1b0),(intrusive_ptr *)local_58);
                    // try { // try from 004cd068 to 005cd06f has its CatchHandler @ 004cd094
  if ((local_58[0] != (long *)0x0) &&
     (iVar3 = (int)local_58[0][1] + -1, *(int *)(local_58[0] + 1) = iVar3, iVar3 == 0)) {
                    // catch() { ... } // from try @ 004cd064 with catch @ 004cd080
                    // try { // try from 004cd084 to 005cd08b has its CatchHandler @ 004cd090
    (**(code **)(*local_58[0] + 8))();
  }
                    // try { // try from 004cd08c to 005cd0a7 has its CatchHandler @ 004cd004
                    // catch() { ... } // from try @ 004cd084 with catch @ 004cd090
                    // catch() { ... } // from try @ 004cd068 with catch @ 004cd094
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar6 = (int *)(local_60 + -8);
    do {
      iVar3 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar3 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar3 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
                    // try { // try from 004cd0a8 to 005cd0d7 has its CatchHandler @ 004cd0a8
                    // catch() { ... } // from try @ 004cd0a8 with catch @ 004cd0a8
                    // catch() { ... } // from try @ 004cd0dc with catch @ 004cd0a8
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::DraggableOverlayItem::SetColor(Caver::Color)



// Caver::DraggableOverlayItem::SetColor(Caver::Color)
// source: libswordigo_v1.4.12.so.c:387132-387190 (impl)
// address: 0x002aaa11
void __thiscall Caver::DraggableOverlayItem::SetColor(DraggableOverlayItem *this,byte *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar6 = (float)NEON_ucvtf((uint)*param_2);
  fVar7 = (float)NEON_ucvtf((uint)param_2[1]);
  fVar8 = (float)NEON_ucvtf((uint)param_2[2]);
  iVar2 = (int)(fVar6 * 0.5);
  fVar6 = (float)NEON_ucvtf((uint)param_2[3]);
  iVar3 = (int)(fVar7 * 0.5);
  iVar4 = (int)(fVar8 * 0.5);
  if (0xfe < iVar2) {
    iVar2 = 0xff;
  }
  iVar5 = (int)(fVar6 * 0.5);
  if (0xfe < iVar3) {
    iVar3 = 0xff;
  }
  local_40 = (undefined1)iVar2;
  if (0xfe < iVar4) {
    iVar4 = 0xff;
  }
  local_3f = (undefined1)iVar3;
  if (0xfe < iVar5) {
    iVar5 = 0xff;
  }
  local_3e = (undefined1)iVar4;
  local_3d = (undefined1)iVar5;
  GUIRoundedRect::SetColor((GUIRoundedRect *)(this + 0x108),&local_40);
  local_48 = *param_2;
  local_47 = param_2[1];
  local_46 = param_2[2];
  local_45 = param_2[3];
  GUIRoundedRect::SetColor((GUIRoundedRect *)(this + 0x1b0),&local_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DraggableOverlayItem::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:387196-387201 (impl)
// address: 0x002aaa85
void __thiscall Caver::DraggableOverlayItem::LayoutSubviews(DraggableOverlayItem *this)

{
  GUIView::LayoutSubviews((GUIView *)this);
  return;
}


// Caver::DraggableOverlayItem::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:387284-387301 (impl)
// address: 0x002aac25
void __thiscall Caver::DraggableOverlayItem::TouchBegan(DraggableOverlayItem *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 0x260) = *(undefined8 *)param_1;
  FWTouch::LocationInView(param_1,(GUIView *)this);
  *(undefined8 *)(this + 0x268) = local_30;
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DraggableOverlayItem::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:387307-387340 (impl)
// address: 0x002aac6d
void __thiscall Caver::DraggableOverlayItem::TouchMoved(DraggableOverlayItem *this,FWTouch *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)param_1 == *(long *)(this + 0x260)) {
    FWTouch::LocationInView(param_1,(GUIView *)this);
    local_48 = CONCAT44((float)((ulong)local_50 >> 0x20) -
                        (float)((ulong)*(undefined8 *)(this + 0x268) >> 0x20),
                        (float)local_50 - (float)*(undefined8 *)(this + 0x268));
    GUIView::ConvertPointToView((Vector2 *)this,(GUIView *)&local_48);
    uStack_30 = *(undefined8 *)(this + 0x7c);
    local_38 = local_40;
    GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_38);
    puVar2 = *(undefined8 **)(this + 0xf0);
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,this);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::DraggableOverlayItem::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:387346-387351 (impl)
// address: 0x002aad01
void Caver::DraggableOverlayItem::TouchEnded(FWTouch *param_1)

{
  *(undefined8 *)(param_1 + 0x260) = 0;
  return;
}


// Caver::DraggableOverlayItem::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:387357-387362 (impl)
// address: 0x002aad09
void Caver::DraggableOverlayItem::TouchCancelled(FWTouch *param_1)

{
  *(undefined8 *)(param_1 + 0x260) = 0;
  return;
}


