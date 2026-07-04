// Caver::ProfileManagerLoadingViewController::ProfileManagerLoadingViewController()
// source: libswordigo_v1.4.12.so.c:362510-362523 (impl)
// address: 0x0029ba69
void __thiscall
Caver::ProfileManagerLoadingViewController::ProfileManagerLoadingViewController
          (ProfileManagerLoadingViewController *this)

{
                    // catch() { ... } // from try @ 004a7ffc with catch @ 004a8e04
  GUIViewController::GUIViewController((GUIViewController *)this);
  this[0x48] = (ProfileManagerLoadingViewController)0x0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined ***)this = &PTR__ProfileManagerLoadingViewController_007ceb70;
  *(undefined4 *)(this + 0x5c) = 0;
  return;
}


// Caver::ProfileManagerLoadingViewController::LoadView()
// source: libswordigo_v1.4.12.so.c:362529-362609 (impl)
// address: 0x0029ba8d
void __thiscall
Caver::ProfileManagerLoadingViewController::LoadView(ProfileManagerLoadingViewController *this)

{
  undefined8 uVar1;
  long lVar2;
  ProfileManagerLoadingView *this_00;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_48;
  long *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 004a7ff0 with catch @ 004a8e5c
  this_00 = operator_new(0x120);
  ProfileManagerLoadingView::ProfileManagerLoadingView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
  uVar1 = *(undefined8 *)(this + 0x50);
  plVar3 = *(long **)(this + 0x58);
  *(undefined8 *)(this + 0x50) = local_48;
  *(long **)(this + 0x58) = local_40;
  local_48 = uVar1;
  local_40 = plVar3;
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // catch() { ... } // from try @ 004a7fd0 with catch @ 004a8eb0
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  lVar5 = *(long *)(this + 0x50);
  if (*(int *)(lVar5 + 0x70) != 0x12) {
    plVar3 = *(long **)(lVar5 + 0x58);
    *(undefined4 *)(lVar5 + 0x70) = 0x12;
    if ((plVar3 != (long *)0x0) && (0.001 < *(float *)((long)plVar3 + 0x8c))) {
                    // catch() { ... } // from try @ 004a7fc4 with catch @ 004a8f0c
      (**(code **)(*plVar3 + 0x58))();
      lVar5 = *(long *)(this + 0x50);
    }
  }
  plVar3 = *(long **)(this + 0x58);
  if (plVar3 != (long *)0x0) {
    plVar3[1] = plVar3[1] + 2;
  }
  plVar6 = *(long **)(this + 0x20);
  *(long *)(this + 0x18) = lVar5;
  *(long **)(this + 0x20) = plVar3;
  if ((plVar6 != (long *)0x0) && (lVar5 = plVar6[1], plVar6[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    lVar5 = plVar6[2];
    plVar6[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar6 + 0x18))(plVar6);
    }
  }
  puVar4 = *(undefined8 **)(this + 0x40);
  if (puVar4 != (undefined8 *)0x0) {
    (**(code **)*puVar4)(puVar4,this);
  }
  if ((plVar3 != (long *)0x0) && (lVar5 = plVar3[1], plVar3[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar5 = plVar3[2];
                    // catch() { ... } // from try @ 004a7fb0 with catch @ 004a8fbc
    plVar3[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 004a7f88 with catch @ 004a8fc4
      (**(code **)(*plVar3 + 0x18))(plVar3);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileManagerLoadingViewController::Update(float)
// source: libswordigo_v1.4.12.so.c:362615-362665 (impl)
// address: 0x0029bb85
void __thiscall
Caver::ProfileManagerLoadingViewController::Update
          (ProfileManagerLoadingViewController *this,float param_1)

{
  long lVar1;
  GUIAnimation *this_00;
  long lVar2;
  GUIView *this_01;
  long local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004a9088 to 005a9123 has its CatchHandler @ 004a9088
                    // catch() { ... } // from try @ 004a9088 with catch @ 004a9088
                    // catch() { ... } // from try @ 004a9238 with catch @ 004a9088
                    // catch() { ... } // from try @ 004a93c4 with catch @ 004a9088
  this_00 = (GUIAnimation *)GUIViewController::Update(param_1);
  if (((this[0x48] != (ProfileManagerLoadingViewController)0x0) &&
      (*(float *)(this + 0x4c) <= *(float *)(*(long *)(this + 0x50) + 0x118))) &&
     (this[0x48] = (ProfileManagerLoadingViewController)0x0, *(long *)(this + 0x28) != 0)) {
    GUIAnimation::AlphaAnimation(this_00,1.0,0.0,0.2);
    *(undefined1 *)(local_48 + 0xb8) = 0;
    this_01 = *(GUIView **)(this + 0x50);
    GUIView::RemoveAllAnimations(this_01);
    GUIView::AddAnimation(this_01,(shared_ptr *)&local_48);
    GUIViewController::DismissModalViewController(*(GUIViewController **)(this + 0x28));
    if ((local_40 != (long *)0x0) &&
       (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0)) {
      (**(code **)(*local_40 + 0x10))(local_40);
      lVar2 = local_40[2];
                    // try { // try from 004a9124 to 005a9133 has its CatchHandler @ 004a93d0
      local_40[2] = lVar2 + -1;
      if (lVar2 + -1 == 0) {
        (**(code **)(*local_40 + 0x18))(local_40);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfileManagerLoadingViewController::DismissAfterMinimumDelay(float)



// Caver::ProfileManagerLoadingViewController::DismissAfterMinimumDelay(float)
// source: libswordigo_v1.4.12.so.c:362666-362739 (impl)
// address: 0x0029bc2d
void __thiscall
Caver::ProfileManagerLoadingViewController::DismissAfterMinimumDelay
          (ProfileManagerLoadingViewController *this,float param_1)

{
  this[0x48] = (ProfileManagerLoadingViewController)0x1;
  *(float *)(this + 0x4c) = param_1;
                    // try { // try from 004a91c8 to 005a91ef has its CatchHandler @ 004a9280
  return;
}



// Caver::ProfileManagerLoadingViewController::~ProfileManagerLoadingViewController()

void __thiscall
Caver::ProfileManagerLoadingViewController::~ProfileManagerLoadingViewController
          (ProfileManagerLoadingViewController *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x58);
  *(undefined ***)this = &PTR__ProfileManagerLoadingViewController_007ceb70;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 004a9210 to 005a9237 has its CatchHandler @ 004a93d0
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 004a9238 to 005a92a3 has its CatchHandler @ 004a9088
  GUIViewController::~GUIViewController((GUIViewController *)this);
  return;
}



// Caver::ProfileManagerLoadingViewController::~ProfileManagerLoadingViewController()

void __thiscall
Caver::ProfileManagerLoadingViewController::~ProfileManagerLoadingViewController
          (ProfileManagerLoadingViewController *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x58);
  *(undefined ***)this = &PTR__ProfileManagerLoadingViewController_007ceb70;
                    // catch() { ... } // from try @ 004a91c8 with catch @ 004a9280
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
                    // try { // try from 004a92a4 to 005a92cb has its CatchHandler @ 004a92d0
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIViewController::~GUIViewController((GUIViewController *)this);
                    // catch() { ... } // from try @ 004a92a4 with catch @ 004a92d0
                    // catch() { ... } // from try @ 004a919c with catch @ 004a92d4
  operator_delete(this);
  return;
}



// boost::shared_ptr<Caver::ProfileManagerLoadingView>::shared_ptr<Caver::ProfileManagerLoadingView>(Caver::ProfileManagerLoadingView*)



