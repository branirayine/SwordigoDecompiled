// Caver::GUIWindow::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:525568-525585 (impl)
// address: 0x00307a3b
void __thiscall Caver::GUIWindow::LayoutSubviews(GUIWindow *this)

{
                    // try { // try from 005a2284 to 006a22d7 has its CatchHandler @ 005a1684
                    // catch() { ... } // from try @ 005a1cec with catch @ 005a228c
                    // catch() { ... } // from try @ 005a185c with catch @ 005a2290
  if (*(GUIEffect **)(this + 0x1e8) != (GUIEffect *)0x0) {
                    // catch() { ... } // from try @ 005a19c4 with catch @ 005a2298
    GUIEffect::SetFrame(*(GUIEffect **)(this + 0x1e8),(Rectangle *)(this + 0x84));
  }
  GUIView::LayoutSubviews((GUIView *)this);
  return;
}



// Caver::GUIWindow::SetTitle(std::string const&)



// Caver::GUIWindow::SetRootViewController(boost::shared_ptr<Caver::GUIViewController> const&)
// source: libswordigo_v1.4.12.so.c:525600-525741 (impl)
// address: 0x00307a61
void __thiscall Caver::GUIWindow::SetRootViewController(GUIWindow *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005a22d8 to 006a22ff has its CatchHandler @ 005a2370
  plVar4 = *(long **)(this + 0x100);
  if (plVar4 != (long *)0x0) {
    lVar7 = plVar4[3];
    if (lVar7 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
      lVar7 = plVar4[3];
      plVar4 = (long *)plVar4[4];
    }
    else {
      plVar4 = (long *)plVar4[4];
    }
    if ((plVar4 != (long *)0x0) && (plVar4[1] == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // try { // try from 005a232c to 006a2353 has its CatchHandler @ 005a237c
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if (lVar7 != 0) {
      plVar5 = *(long **)(this + 0x100);
      plVar4 = (long *)plVar5[3];
      if (plVar4 == (long *)0x0) {
                    // catch() { ... } // from try @ 005a200c with catch @ 005a2370
                    // catch() { ... } // from try @ 005a21fc with catch @ 005a2370
                    // catch() { ... } // from try @ 005a22d8 with catch @ 005a2370
        (**(code **)(*plVar5 + 0x18))(plVar5);
        plVar4 = (long *)plVar5[3];
      }
                    // catch() { ... } // from try @ 005a232c with catch @ 005a237c
      plVar5 = (long *)plVar5[4];
      if (plVar5 != (long *)0x0) {
        plVar5[1] = plVar5[1] + 1;
      }
      (**(code **)(*plVar4 + 0x78))();
      if ((plVar5 != (long *)0x0) && (lVar7 = plVar5[1], plVar5[1] = lVar7 + -1, lVar7 + -1 == 0)) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        lVar7 = plVar5[2];
        plVar5[2] = lVar7 + -1;
        if (lVar7 + -1 == 0) {
          (**(code **)(*plVar5 + 0x18))(plVar5);
          uVar1 = *(undefined8 *)param_1;
          lVar7 = *(long *)(param_1 + 8);
          goto joined_r0x005a23d4;
        }
      }
    }
  }
  uVar1 = *(undefined8 *)param_1;
  lVar7 = *(long *)(param_1 + 8);
joined_r0x005a23d4:
  if (lVar7 != 0) {
    *(long *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 1;
  }
  plVar4 = *(long **)(this + 0x108);
  *(undefined8 *)(this + 0x100) = uVar1;
  *(long *)(this + 0x108) = lVar7;
  if ((plVar4 != (long *)0x0) && (lVar7 = plVar4[1], plVar4[1] = lVar7 + -1, lVar7 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar7 = plVar4[2];
    plVar4[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  plVar4 = *(long **)(this + 0x100);
  lVar7 = plVar4[3];
  if (lVar7 == 0) {
    (**(code **)(*plVar4 + 0x18))(plVar4);
                    // catch() { ... } // from try @ 005a24f0 with catch @ 005a2494
                    // catch() { ... } // from try @ 005a25a8 with catch @ 005a2494
    lVar7 = plVar4[3];
    plVar4 = (long *)plVar4[4];
  }
  else {
    plVar4 = (long *)plVar4[4];
  }
  if ((plVar4 != (long *)0x0) && (plVar4[1] == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if (lVar7 != 0) {
    plVar4 = *(long **)(this + 0x100);
    local_58 = plVar4[3];
    pcVar6 = *(code **)(*(long *)this + 0x60);
    if (local_58 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
      local_58 = plVar4[3];
    }
    local_50 = (long *)plVar4[4];
    if (local_50 != (long *)0x0) {
                    // try { // try from 005a24e4 to 006a24ef has its CatchHandler @ 005a255c
      local_50[1] = local_50[1] + 1;
    }
                    // try { // try from 005a24f0 to 006a257f has its CatchHandler @ 005a2494
    (*pcVar6)(this,&local_58);
    plVar4 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar7 = local_50[1], local_50[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar7 = plVar4[2];
      plVar4[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005a2580 to 006a25a7 has its CatchHandler @ 005a25b0
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005a24e4 with catch @ 005a255c
  return;
}



// Caver::GUIWindow::Update(float)



// Caver::GUIWindow::DismissPopoverView(Caver::GUIPopoverView*)
// source: libswordigo_v1.4.12.so.c:526182-526200 (impl)
// address: 0x00308129
void __thiscall Caver::GUIWindow::DismissPopoverView(GUIWindow *this,GUIPopoverView *param_1)

{
  GUIWindow *pGVar1;
  GUIWindow *pGVar2;
  
  pGVar2 = *(GUIWindow **)(this + 0x1b0);
  while (pGVar1 = pGVar2, this + 0x1b0 != pGVar1) {
    pGVar2 = *(GUIWindow **)pGVar1;
    if (*(GUIPopoverView **)(pGVar1 + 0x10) == param_1) {
      FUN_0062a9c8(pGVar1);
      operator_delete(pGVar1);
    }
  }
                    // WARNING: Could not recover jumptable at 0x005a316c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(long *)param_1 + 0x78))(param_1);
  return;
}


// Caver::GUIWindow::DismissAllPopoverViews()
// source: libswordigo_v1.4.12.so.c:526206-526217 (impl)
// address: 0x003081c7
void __thiscall Caver::GUIWindow::DismissAllPopoverViews(GUIWindow *this)

{
  GUIWindow *pGVar1;
  
  pGVar1 = *(GUIWindow **)(this + 0x1b0);
  while (pGVar1 != this + 0x1b0) {
    (**(code **)(**(long **)(pGVar1 + 0x10) + 0x90))();
    pGVar1 = *(GUIWindow **)(this + 0x1b0);
  }
  return;
}


// Caver::GUIWindow::PresentModalView(boost::shared_ptr<Caver::GUIView> const&, bool)
// source: libswordigo_v1.4.12.so.c:526223-526339 (impl)
// address: 0x003081e5
void __thiscall Caver::GUIWindow::PresentModalView(GUIWindow *this,shared_ptr *param_1,bool param_2)

{
  long lVar1;
  long *plVar2;
  GUIView *this_00;
  void *pvVar3;
  long lVar4;
  GUIView *pGVar5;
  undefined8 uVar6;
  GUIView *local_50;
  GUIView *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  CancelAllTouches(this);
  if (param_2) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a32c4 with catch @ 005a31e8
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a33e4 with catch @ 005a31e8
    pGVar5 = *(GUIView **)param_1;
    Vector2::Rounded();
    local_40 = *(long **)(*(long *)param_1 + 0x8c);
    local_48 = local_50;
    GUIView::SetFrame(pGVar5,(Rectangle *)&local_48);
  }
  this_00 = operator_new(0x228);
  GUIView::GUIView(this_00);
                    // try { // try from 005a3264 to 006a327b has its CatchHandler @ 005a3354
  *(undefined ***)(this_00 + 0xf8) = &PTR_KeyDown_007d6b88;
  *(undefined ***)(this_00 + 0xf0) = &PTR_MouseDown_007d6b58;
  *(undefined ***)this_00 = &PTR_TouchBegan_007d69e0;
  pGVar5 = this_00 + 0x128;
  *(undefined8 *)(this_00 + 0x140) = 0;
  *(undefined8 *)(this_00 + 0x138) = 0;
  *(undefined8 *)(this_00 + 0x130) = 0;
  *(undefined8 *)pGVar5 = 0;
  *(GUIView **)(this_00 + 0x138) = pGVar5;
  *(GUIView **)(this_00 + 0x140) = pGVar5;
  *(undefined8 *)(this_00 + 0x148) = 0;
  pGVar5 = this_00 + 0x188;
  *(undefined8 *)(this_00 + 0x168) = 0;
  *(undefined8 *)(this_00 + 0x160) = 0;
  *(undefined8 *)(this_00 + 0x178) = 0;
  *(undefined8 *)(this_00 + 0x170) = 0;
  *(GUIView **)(this_00 + 0x168) = this_00 + 0x158;
  *(GUIView **)(this_00 + 0x170) = this_00 + 0x158;
                    // try { // try from 005a329c to 006a32c3 has its CatchHandler @ 005a3348
  *(undefined8 *)(this_00 + 0x108) = 0;
  *(undefined8 *)(this_00 + 0x100) = 0;
  *(undefined8 *)(this_00 + 0x118) = 0;
  *(undefined8 *)(this_00 + 0x110) = 0;
  *(undefined8 *)(this_00 + 0x158) = 0;
  *(undefined8 *)(this_00 + 0x1a0) = 0;
  *(undefined8 *)(this_00 + 0x198) = 0;
  *(undefined8 *)(this_00 + 400) = 0;
  *(undefined8 *)pGVar5 = 0;
  *(GUIView **)(this_00 + 0x198) = pGVar5;
  *(GUIView **)(this_00 + 0x1a0) = pGVar5;
  *(GUIView **)(this_00 + 0x1b0) = this_00 + 0x1b0;
  *(GUIView **)(this_00 + 0x1b8) = this_00 + 0x1b0;
  *(GUIView **)(this_00 + 0x1c0) = this_00 + 0x1c0;
  *(GUIView **)(this_00 + 0x1c8) = this_00 + 0x1c0;
                    // try { // try from 005a32c4 to 006a3377 has its CatchHandler @ 005a31e8
  *(undefined8 *)(this_00 + 0x1d8) = 0x3f4ccccd00000000;
  *(undefined8 *)(this_00 + 0x1a8) = 0;
  *(undefined8 *)(this_00 + 0x1d0) = 0;
  *(undefined8 *)(this_00 + 0x1fc) = 0;
  *(undefined8 *)(this_00 + 0x1f0) = 0;
  *(undefined8 *)(this_00 + 0x1e8) = 0;
  this_00[0x1f8] = (GUIView)0x0;
  *(undefined8 *)(this_00 + 0x218) = 0;
  *(undefined8 *)(this_00 + 0x210) = 0;
  *(undefined8 *)(this_00 + 0x208) = 0;
  this_00[0x220] = (GUIView)0x1;
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,(GUIWindow *)this_00);
  *(GUIWindow **)(local_48 + 0x1d0) = this;
  uVar6 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(local_48 + 0x38) = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(local_48 + 0x30) = uVar6;
  uVar6 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(local_48 + 0x48) = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(local_48 + 0x40) = uVar6;
  GUIView::SetFrame(local_48,(Rectangle *)(this + 0x84));
  (**(code **)(*(long *)local_48 + 0x60))(local_48,param_1);
  pvVar3 = operator_new(0x20);
  *(GUIView **)((long)pvVar3 + 0x10) = local_48;
  *(long **)((long)pvVar3 + 0x18) = local_40;
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a329c with catch @ 005a3348
  if (local_40 != (long *)0x0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a3264 with catch @ 005a3354
    local_40[1] = local_40[1] + 1;
  }
  FUN_0062a9ac(pvVar3,this + 0x1c0);
  plVar2 = local_40;
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
                    // try { // try from 005a3378 to 006a33e3 has its CatchHandler @ 005a33ec
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIWindow::CancelAllTouches()



// Caver::GUIWindow::DismissModalView(Caver::GUIView*)
// source: libswordigo_v1.4.12.so.c:526396-526422 (impl)
// address: 0x00308395
void __thiscall Caver::GUIWindow::DismissModalView(GUIWindow *this,GUIView *param_1)

{
  GUIWindow *pGVar1;
  GUIWindow *pGVar2;
  
  pGVar2 = *(GUIWindow **)(this + 0x1c0);
  pGVar1 = this + 0x1c0;
  if (pGVar2 != pGVar1) {
    if (param_1 == (GUIView *)0x0) {
      this = *(GUIWindow **)(*(long *)(this + 0x1c8) + 0x10);
    }
    else {
      while (this = *(GUIWindow **)(pGVar2 + 0x10), *(GUIWindow **)(param_1 + 0x58) != this) {
        pGVar2 = *(GUIWindow **)pGVar2;
        if (pGVar1 == pGVar2) {
          return;
        }
      }
    }
  }
                    // catch() { ... } // from try @ 005a3470 with catch @ 005a3584
                    // catch() { ... } // from try @ 005a34e8 with catch @ 005a3584
  *(undefined4 *)(this + 0x1fc) = 0x3e99999a;
  this[0xe5] = (GUIWindow)0x0;
  return;
}


// Caver::GUIWindow::DismissAllModalViews()
// source: libswordigo_v1.4.12.so.c:526441-526454 (impl)
// address: 0x003083e5
void __thiscall Caver::GUIWindow::DismissAllModalViews(GUIWindow *this)

{
  GUIWindow *pGVar1;
  long lVar2;
  
  for (pGVar1 = *(GUIWindow **)(this + 0x1c0); this + 0x1c0 != pGVar1;
      pGVar1 = *(GUIWindow **)pGVar1) {
    lVar2 = *(long *)(pGVar1 + 0x10);
    *(undefined4 *)(lVar2 + 0x1fc) = 0x3e99999a;
    *(undefined1 *)(lVar2 + 0xe5) = 0;
  }
  return;
}


