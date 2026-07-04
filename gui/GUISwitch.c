// Caver::GUISwitch::GUISwitch()
// source: libswordigo_v1.4.12.so.c:521746-521819 (impl)
// address: 0x003057f9
void __thiscall Caver::GUISwitch::GUISwitch(GUISwitch *this)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  GUIFrameView *this_00;
  long lVar4;
  code *pcVar5;
  GUISwitch *pGVar6;
  undefined8 local_60;
  long *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0x118) = 0;
  pGVar6 = this + 0xf8;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)pGVar6 = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(GUISwitch **)(this + 0x108) = pGVar6;
  *(GUISwitch **)(this + 0x110) = pGVar6;
  *(undefined ***)this = &PTR_TouchBegan_007d6660;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  this[0x148] = (GUISwitch)0x0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined1 **)(this + 0x150) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x158) = 0;
  this_00 = operator_new(0x110);
  GUIFrameView::GUIFrameView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,this_00);
  uVar1 = *(undefined8 *)(this + 0x138);
  plVar2 = *(long **)(this + 0x140);
  *(undefined8 *)(this + 0x138) = local_60;
  *(long **)(this + 0x140) = local_58;
  if ((plVar2 != (long *)0x0) && (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
    local_60 = uVar1;
    local_58 = plVar2;
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  local_60 = *(undefined8 *)(this + 0x138);
  pcVar5 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x140);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar5)(this,&local_60);
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) && (lVar4 = local_58[1], local_58[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUISwitch::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:521825-521831 (impl)
// address: 0x0030591d
void __thiscall Caver::GUISwitch::LayoutSubviews(GUISwitch *this)

{
  GUIView::LayoutSubviews((GUIView *)this);
  GUIView::SetFrame(*(GUIView **)(this + 0x138),(Rectangle *)(this + 0x84));
  return;
}


// Caver::GUISwitch::CancelPress()
// source: libswordigo_v1.4.12.so.c:521936-521954 (impl)
// address: 0x003059c5
void __thiscall Caver::GUISwitch::CancelPress(GUISwitch *this)

{
  uint uVar1;
  uint uVar2;
  
  if (((byte)this[0x120] & 1) != 0) {
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x20,0);
    uVar2 = *(uint *)(this + 0x120);
    uVar1 = uVar2 & 0xfffffffe;
    *(uint *)(this + 0x120) = uVar1;
    if (uVar1 != uVar2) {
      (**(code **)(*(long *)this + 0x130))(this);
    }
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
  }
  *(undefined8 *)(this + 0x158) = 0;
  return;
}


// Caver::GUISwitch::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:521960-522005 (impl)
// address: 0x00305a0d
void __thiscall Caver::GUISwitch::TouchBegan(GUISwitch *this,FWTouch *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  string *psVar4;
  long lVar5;
  long *local_30;
  
                    // try { // try from 0059dd88 to 0069dd9b has its CatchHandler @ 0059e074
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
                    // try { // try from 0059dd9c to 0069dda7 has its CatchHandler @ 0059e06c
  uVar1 = *(uint *)(this + 0x120);
                    // try { // try from 0059dda8 to 0069ddbb has its CatchHandler @ 0059e02c
  *(undefined8 *)(this + 0x158) = *(undefined8 *)param_1;
  if ((uVar1 & 3) == 0) {
    *(uint *)(this + 0x120) = uVar1 | 1;
    if ((uVar1 | 1) != uVar1) {
                    // try { // try from 0059dde8 to 0069ddf7 has its CatchHandler @ 0059e07c
      (**(code **)(*(long *)this + 0x130))(this);
    }
                    // try { // try from 0059ddf8 to 0069e1a3 has its CatchHandler @ 0059dc7c
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
    GUIControl::SendActionsForControlEvent((GUIControl *)this,1,0);
    if (*(long *)(*(long *)(this + 0x150) + -0x18) != 0) {
      psVar4 = (string *)AudioSystem::sharedSystem();
      AudioSystem::PlaySoundEffectWithName(psVar4,1.0);
      if ((local_30 != (long *)0x0) &&
         (iVar2 = (int)local_30[1] + -1, *(int *)(local_30 + 1) = iVar2, iVar2 == 0)) {
        (**(code **)(*local_30 + 8))();
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUISwitch::TouchMoved(Caver::FWTouch const&)



// Caver::GUISwitch::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:522006-522050 (impl)
// address: 0x00305ab1
void __thiscall Caver::GUISwitch::TouchMoved(GUISwitch *this,FWTouch *param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  Vector2 aVStack_30 [8];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x158) == *(long *)param_1) {
    FWTouch::LocationInView(param_1,(GUIView *)this);
    uStack_38 = *(undefined8 *)(this + 0x8c);
    local_40 = *(undefined8 *)(this + 0x84);
    Rectangle::Outset((Rectangle *)&local_40,40.0);
    uVar3 = Rectangle::PointInside((Rectangle *)&local_40,aVStack_30);
    if ((uVar3 & 1) == 0) {
      if ((*(uint *)(this + 0x120) & 1) == 0) goto LAB_0059df40;
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x20,0);
      uVar1 = *(uint *)(this + 0x120);
      uVar4 = uVar1 & 0xfffffffe;
    }
    else {
      if ((*(uint *)(this + 0x120) & 3) != 0) goto LAB_0059df40;
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x10,0);
      uVar1 = *(uint *)(this + 0x120);
      uVar4 = uVar1 | 1;
    }
    *(uint *)(this + 0x120) = uVar4;
    if (uVar4 != uVar1) {
      (**(code **)(*(long *)this + 0x130))(this);
    }
    GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
  }
LAB_0059df40:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GUISwitch::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:522056-522088 (impl)
// address: 0x00305b75
void __thiscall Caver::GUISwitch::TouchEnded(GUISwitch *this,FWTouch *param_1)

{
  uint uVar1;
  GUISwitch GVar2;
  GUISwitch *pGVar3;
  
  if (*(long *)(this + 0x158) == *(long *)param_1) {
    uVar1 = *(uint *)(this + 0x120);
    if ((uVar1 & 3) == 1) {
      GVar2 = this[0x148];
      this[0x148] = (GUISwitch)((byte)GVar2 ^ 1);
      if (GVar2 == (GUISwitch)0x0) {
        pGVar3 = this + 0x128;
      }
      else {
        pGVar3 = this + 0x130;
      }
      GUIFrameView::SetFrameTexture(*(GUIFrameView **)(this + 0x138),(intrusive_ptr *)pGVar3,true);
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x40,0);
      uVar1 = *(uint *)(this + 0x120);
    }
    if ((uVar1 & 1) != 0) {
      *(uint *)(this + 0x120) = uVar1 & 0xfffffffe;
      if ((uVar1 & 0xfffffffe) != uVar1) {
        (**(code **)(*(long *)this + 0x130))(this);
      }
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
    }
    *(undefined8 *)(this + 0x158) = 0;
  }
  return;
}


// Caver::GUISwitch::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:522094-522118 (impl)
// address: 0x00305be1
void __thiscall Caver::GUISwitch::TouchCancelled(GUISwitch *this,FWTouch *param_1)

{
  uint uVar1;
  uint uVar2;
  
                    // catch() { ... } // from try @ 0059dda8 with catch @ 0059e02c
  if (*(long *)(this + 0x158) == *(long *)param_1) {
    if (((byte)this[0x120] & 1) != 0) {
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x20,0);
      uVar2 = *(uint *)(this + 0x120);
      uVar1 = uVar2 & 0xfffffffe;
      *(uint *)(this + 0x120) = uVar1;
      if (uVar1 != uVar2) {
                    // catch() { ... } // from try @ 0059dd9c with catch @ 0059e06c
        (**(code **)(*(long *)this + 0x130))(this);
      }
                    // catch() { ... } // from try @ 0059dd88 with catch @ 0059e074
                    // catch() { ... } // from try @ 0059dde8 with catch @ 0059e07c
      GUIControl::SendActionsForControlEvent((GUIControl *)this,0x200000,0);
    }
    *(undefined8 *)(this + 0x158) = 0;
  }
  return;
}


