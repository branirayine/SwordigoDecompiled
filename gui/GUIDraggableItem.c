// Caver::GUIDraggableItem::HitTest(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:415333-415341 (impl)
void Caver::GUIDraggableItem::HitTest(Vector2 *param_1)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  return;
}


// Caver::GUIDraggableItem::SetLocationInSuperview(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:516464-516487 (impl)
// address: 0x00301f9d
void __thiscall
Caver::GUIDraggableItem::SetLocationInSuperview(GUIDraggableItem *this,Vector2 *param_1)

{
  long lVar1;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 0059602c with catch @ 00596d4c
                    // catch() { ... } // from try @ 00596848 with catch @ 00596d50
  local_30 = *(undefined8 *)(this + 0x8c);
  local_38 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                      (float)((ulong)*(undefined8 *)param_1 >> 0x20),
                      (float)*(undefined8 *)(this + 0x84) + (float)*(undefined8 *)param_1);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIDraggableItem::LocationInView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:516493-516509 (impl)
// address: 0x00301ff9
void Caver::GUIDraggableItem::LocationInView(GUIView *param_1)

{
  long lVar1;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  GUIView::ConvertPointToView((Vector2 *)param_1,(GUIView *)&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIDraggableItem::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:516515-516601 (impl)
// address: 0x00302035
void __thiscall Caver::GUIDraggableItem::TouchMoved(GUIDraggableItem *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 local_58;
  undefined1 local_50 [8];
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  GUIView::BringSubviewToFront(*(GUIView **)(this + 0x58),(GUIView *)this);
  FWTouch::LocationInView(param_1,*(GUIView **)(this + 0x58));
  local_40 = *(long **)(this + 0x8c);
  local_48 = (long *)CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) + local_50._4_4_,
                              (float)*(undefined8 *)(this + 0x84) + local_50._0_4_);
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_48);
  plVar3 = *(long **)(this + 0x58);
  if (plVar3 != (long *)0x0) {
    pcVar4 = *(code **)(*plVar3 + 0xe8);
    local_58 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(this + 0x8c) >> 0x20) * 0.5,
                        (float)*(undefined8 *)(this + 0x84) +
                        (float)*(undefined8 *)(this + 0x8c) * 0.5);
    GUIView::ConvertPointToView((Vector2 *)this,(GUIView *)&local_58);
    (*pcVar4)(&local_48,plVar3,local_50);
    plVar3 = *(long **)(this + 0xf0);
                    // try { // try from 00596ea0 to 00696ec7 has its CatchHandler @ 00597048
    if (local_48 != plVar3) {
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0xa8))(plVar3,this);
      }
      if (local_40 != (long *)0x0) {
        local_40[1] = local_40[1] + 1;
      }
      plVar3 = *(long **)(this + 0xf8);
      *(long **)(this + 0xf0) = local_48;
      *(long **)(this + 0xf8) = local_40;
                    // try { // try from 00596ee4 to 00696eeb has its CatchHandler @ 00596ef4
      if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 00596eec to 0069706b has its CatchHandler @ 00595fd8
                    // catch() { ... } // from try @ 00596a60 with catch @ 00596ef4
                    // catch() { ... } // from try @ 00596ee4 with catch @ 00596ef4
        (**(code **)(*plVar3 + 0x10))(plVar3);
        lVar2 = plVar3[2];
                    // catch() { ... } // from try @ 00596624 with catch @ 00596f00
                    // catch() { ... } // from try @ 00596664 with catch @ 00596f00
        plVar3[2] = lVar2 + -1;
        if (lVar2 + -1 == 0) {
          (**(code **)(*plVar3 + 0x18))(plVar3);
        }
      }
      plVar3 = *(long **)(this + 0xf0);
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0xa0))(plVar3,this);
      }
    }
    plVar3 = local_40;
                    // catch() { ... } // from try @ 005965b0 with catch @ 00596f38
                    // catch() { ... } // from try @ 005965f0 with catch @ 00596f38
    if ((local_40 != (long *)0x0) &&
       (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // catch() { ... } // from try @ 00596410 with catch @ 00596f70
                    // catch() { ... } // from try @ 0059649c with catch @ 00596f70
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIDraggableItem::TouchEnded(Caver::FWTouch const&)



// Caver::GUIDraggableItem::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:516602-516631 (impl)
// address: 0x00302159
void __thiscall Caver::GUIDraggableItem::TouchEnded(GUIDraggableItem *this,FWTouch *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FWTouch::LocationInView(param_1,*(GUIView **)(this + 0x58));
  local_30 = *(undefined8 *)(this + 0x8c);
  local_38 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                      (float)((ulong)local_40 >> 0x20),
                      (float)*(undefined8 *)(this + 0x84) + (float)local_40);
                    // catch() { ... } // from try @ 00596ea0 with catch @ 00597048
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_38);
  plVar2 = *(long **)(this + 0xf0);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xb0))(plVar2,this);
  }
  (**(code **)(*(long *)this + 0x78))(this);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUIDraggableItem::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:516637-516644 (impl)
// address: 0x003021d9
void Caver::GUIDraggableItem::TouchCancelled(FWTouch *param_1)

{
                    // WARNING: Could not recover jumptable at 0x005970a8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)param_1 + 0x78))();
  return;
}


