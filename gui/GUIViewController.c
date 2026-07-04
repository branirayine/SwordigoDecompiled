// Caver::GUIViewController::NewLoadingView()
// source: libswordigo_v1.4.12.so.c:300450-300460 (impl)
void __thiscall Caver::GUIViewController::NewLoadingView(GUIViewController *this)

{
  GUILoadingView *this_00;
  shared_ptr<> *in_x8;
  
  this_00 = operator_new(0xf8);
  GUILoadingView::GUILoadingView(this_00);
  boost::shared_ptr<>::shared_ptr<>(in_x8,this_00);
  return;
}


// Caver::GUIViewController::SuspendView()
// source: libswordigo_v1.4.12.so.c:300466-300476 (impl)
void Caver::GUIViewController::SuspendView(void)

{
                    // try { // try from 0043e5bc to 0053e5cf has its CatchHandler @ 0043ebdc
  return;
}



// Caver::GUIViewController::ResumeView()



// Caver::GUIViewController::ResumeView()
// source: libswordigo_v1.4.12.so.c:300477-300481 (impl)
void Caver::GUIViewController::ResumeView(void)

{
  return;
}


// Caver::GUIViewController::UnloadView()
// source: libswordigo_v1.4.12.so.c:300487-300491 (impl)
void Caver::GUIViewController::UnloadView(void)

{
  return;
}


// Caver::GUIViewController::ViewDidAppear()
// source: libswordigo_v1.4.12.so.c:300497-300501 (impl)
void Caver::GUIViewController::ViewDidAppear(void)

{
  return;
}


// Caver::GUIViewController::GUIViewController()
// source: libswordigo_v1.4.12.so.c:524968-524982 (impl)
// address: 0x00307531
void __thiscall Caver::GUIViewController::GUIViewController(GUIViewController *this)

{
                    // catch() { ... } // from try @ 005a146c with catch @ 005a13fc
                    // catch() { ... } // from try @ 005a1510 with catch @ 005a13fc
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__GUIViewController_007d6930;
  *(undefined8 *)(this + 0x30) = 0;
  return;
}


// Caver::GUIViewController::ViewWillDisappear()
// source: libswordigo_v1.4.12.so.c:525045-525054 (impl)
// address: 0x003075db
void __thiscall Caver::GUIViewController::ViewWillDisappear(GUIViewController *this)

{
                    // catch() { ... } // from try @ 005a1584 with catch @ 005a15d0
  if (*(long *)(this + 0x30) != 0) {
    DismissModalViewController(this);
    return;
  }
  return;
}


// Caver::GUIViewController::DismissModalViewController()
// source: libswordigo_v1.4.12.so.c:525060-525143 (impl)
// address: 0x003075e7
void __thiscall Caver::GUIViewController::DismissModalViewController(GUIViewController *this)

{
  GUIView *pGVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  GUIView *this_00;
  
                    // try { // try from 005a15f4 to 006a1677 has its CatchHandler @ 005a1680
  if (*(long **)(this + 0x30) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x30) + 0x40))();
    this_00 = *(GUIView **)(this + 0x18);
    if (this_00 == (GUIView *)0x0) {
      (**(code **)(*(long *)this + 0x18))(this);
      this_00 = *(GUIView **)(this + 0x18);
    }
    plVar3 = *(long **)(this + 0x20);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    plVar4 = *(long **)(this + 0x30);
    pGVar1 = (GUIView *)plVar4[3];
    if (pGVar1 == (GUIView *)0x0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
      pGVar1 = (GUIView *)plVar4[3];
    }
    plVar4 = (long *)plVar4[4];
    if (plVar4 != (long *)0x0) {
      plVar4[1] = plVar4[1] + 1;
    }
    GUIView::DismissModalView(this_00,pGVar1);
                    // try { // try from 005a1678 to 006a1683 has its CatchHandler @ 005a1538
                    // catch() { ... } // from try @ 005a15f4 with catch @ 005a1680
                    // try { // try from 005a1684 to 006a16d7 has its CatchHandler @ 005a1684
                    // catch() { ... } // from try @ 005a1684 with catch @ 005a1684
                    // catch() { ... } // from try @ 005a16dc with catch @ 005a1684
                    // catch() { ... } // from try @ 005a1778 with catch @ 005a1684
                    // catch() { ... } // from try @ 005a17d0 with catch @ 005a1684
                    // catch() { ... } // from try @ 005a1978 with catch @ 005a1684
                    // catch() { ... } // from try @ 005a1efc with catch @ 005a1684
                    // catch() { ... } // from try @ 005a21a8 with catch @ 005a1684
                    // catch() { ... } // from try @ 005a2284 with catch @ 005a1684
    if ((plVar4 != (long *)0x0) && (lVar2 = plVar4[1], plVar4[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar2 = plVar4[2];
      plVar4[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 005a16d8 to 006a16db has its CatchHandler @ 005a21ac
      (**(code **)(*plVar3 + 0x10))(plVar3);
                    // try { // try from 005a16dc to 006a176b has its CatchHandler @ 005a1684
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    *(undefined8 *)(*(long *)(this + 0x30) + 0x28) = 0;
    plVar3 = *(long **)(this + 0x38);
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x005a1768. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar3 + 0x18))(plVar3);
        return;
      }
    }
  }
  return;
}



// Caver::GUIViewController::Update(float)



// Caver::GUIViewController::Update(float)
// source: libswordigo_v1.4.12.so.c:525144-525302 (impl)
// address: 0x00307695
float Caver::GUIViewController::Update(float param_1)

{
  long in_x0;
  long *plVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  
  plVar1 = *(long **)(in_x0 + 0x30);
  if (plVar1 != (long *)0x0) {
    plVar3 = *(long **)(in_x0 + 0x38);
    if (plVar3 != (long *)0x0) {
      plVar3[1] = plVar3[1] + 1;
    }
    param_1 = (float)(**(code **)(*plVar1 + 0x48))();
    if ((plVar3 != (long *)0x0) && (lVar2 = plVar3[1], plVar3[1] = lVar2 + -1, lVar2 + -1 == 0)) {
                    // try { // try from 005a185c to 006a1867 has its CatchHandler @ 005a2290
      param_1 = (float)(**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = plVar3[2];
      plVar3[2] = lVar2 + -1;
                    // try { // try from 005a1878 to 006a188b has its CatchHandler @ 005a21cc
      if (lVar2 + -1 == 0) {
                    // try { // try from 005a188c to 006a1897 has its CatchHandler @ 005a21c0
                    // try { // try from 005a1898 to 006a189f has its CatchHandler @ 005a2148
                    // WARNING: Could not recover jumptable at 0x005a189c. Too many branches
                    // WARNING: Treating indirect jump as call
        fVar4 = (float)(**(code **)(*plVar3 + 0x18))(plVar3);
        return fVar4;
      }
    }
  }
  return param_1;
}



// Caver::GUIViewController::PresentModalViewController(boost::shared_ptr<Caver::GUIViewController>
// const&)

void __thiscall
Caver::GUIViewController::PresentModalViewController(GUIViewController *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  GUIView *this_00;
  long *plVar6;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x30) != 0) {
                    // try { // try from 005a192c to 006a1977 has its CatchHandler @ 005a21c8
    DismissModalViewController(this);
  }
  uVar1 = *(undefined8 *)param_1;
  lVar3 = *(long *)(param_1 + 8);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
  }
  plVar5 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x30) = uVar1;
  *(long *)(this + 0x38) = lVar3;
  if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar3 = plVar5[2];
                    // try { // try from 005a1978 to 006a1997 has its CatchHandler @ 005a1684
    plVar5[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
      lVar3 = *(long *)(this + 0x18);
      goto joined_r0x005a1984;
    }
  }
  lVar3 = *(long *)(this + 0x18);
joined_r0x005a1984:
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x18))(this);
    lVar3 = *(long *)(this + 0x18);
    plVar5 = *(long **)(this + 0x20);
  }
  else {
    plVar5 = *(long **)(this + 0x20);
  }
  if ((plVar5 != (long *)0x0) && (plVar5[1] == 0)) {
                    // try { // try from 005a1998 to 006a199b has its CatchHandler @ 005a21c8
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 005a19b8 to 006a19c3 has its CatchHandler @ 005a22b4
                    // try { // try from 005a19c4 to 006a19cb has its CatchHandler @ 005a2298
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if (lVar3 != 0) {
    *(GUIViewController **)(*(long *)(this + 0x30) + 0x28) = this;
    this_00 = *(GUIView **)(this + 0x18);
    if (this_00 == (GUIView *)0x0) {
      (**(code **)(*(long *)this + 0x18))(this);
      this_00 = *(GUIView **)(this + 0x18);
    }
    plVar5 = *(long **)(this + 0x20);
    if (plVar5 != (long *)0x0) {
      plVar5[1] = plVar5[1] + 1;
    }
    plVar6 = *(long **)param_1;
    local_58 = plVar6[3];
    if (local_58 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
      local_58 = plVar6[3];
    }
    local_50 = (long *)plVar6[4];
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    GUIView::PresentModalView(this_00,(shared_ptr *)&local_58,true);
    plVar6 = local_50;
    if ((local_50 != (long *)0x0) &&
       (lVar3 = local_50[1], local_50[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 005a1ab0 to 006a1ab7 has its CatchHandler @ 005a21d8
      (**(code **)(*local_50 + 0x10))(local_50);
      lVar3 = plVar6[2];
      plVar6[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar6 + 0x18))(plVar6);
      }
    }
                    // try { // try from 005a1ad8 to 006a1aff has its CatchHandler @ 005a21d4
    if ((plVar5 != (long *)0x0) && (lVar3 = plVar5[1], plVar5[1] = lVar3 + -1, lVar3 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar3 = plVar5[2];
      plVar5[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
                    // try { // try from 005a1b10 to 006a1b1b has its CatchHandler @ 005a21c8
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
                    // try { // try from 005a1b1c to 006a1b23 has its CatchHandler @ 005a20cc
                    // try { // try from 005a1b24 to 006a1b8b has its CatchHandler @ 005a21c8
    (**(code **)(**(long **)param_1 + 0x38))();
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIViewController::LoadView()



// Caver::GUIViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:525303-525307 (impl)
void Caver::GUIViewController::LoadView(void)

{
  return;
}


