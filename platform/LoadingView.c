// Caver::LoadingView::LoadingView()
// source: libswordigo_v1.4.12.so.c:429652-429725 (impl)
// address: 0x002c8019
void __thiscall Caver::LoadingView::LoadingView(LoadingView *this)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  GUIEffectView *this_00;
  long lVar4;
  code *pcVar5;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUILoadingView::GUILoadingView((GUILoadingView *)this);
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0x7f7fffff00000000;
  *(undefined ***)this = &PTR_TouchBegan_007d2870;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xe9) = 0;
  this_00 = operator_new(0x168);
  GUIEffectView::GUIEffectView(this_00);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,this_00);
  uVar1 = *(undefined8 *)(this + 0xf8);
  plVar2 = *(long **)(this + 0x100);
  *(undefined8 *)(this + 0xf8) = local_58;
  *(long **)(this + 0x100) = local_50;
  local_58 = uVar1;
  local_50 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // catch() { ... } // from try @ 0051cb28 with catch @ 0051caf8
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // try { // try from 0051cb14 to 0061cb27 has its CatchHandler @ 0051cb4c
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // try { // try from 0051cb28 to 0061cb4f has its CatchHandler @ 0051caf8
  GUIEffect::FadeOut((GUIEffect *)(*(long *)(this + 0xf8) + 0xf0),0.0);
  local_58 = *(undefined8 *)(this + 0xf8);
  pcVar5 = *(code **)(*(long *)this + 0x60);
  local_50 = *(long **)(this + 0x100);
                    // catch() { ... } // from try @ 0051cb14 with catch @ 0051cb4c
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar5)(this,&local_58);
  plVar2 = local_50;
  if ((local_50 != (long *)0x0) && (lVar4 = local_50[1], local_50[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar4 = plVar2[2];
    plVar2[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
                    // catch() { ... } // from try @ 0051cc20 with catch @ 0051cba8
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::LoadingView::LayoutSubviews()



// Caver::LoadingView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:429726-429731 (impl)
// address: 0x002c8159
void __thiscall Caver::LoadingView::LayoutSubviews(LoadingView *this)

{
  GUIView::LayoutSubviews((GUIView *)this);
  return;
}


// Caver::LoadingView::Update(float)
// source: libswordigo_v1.4.12.so.c:429737-429744 (impl)
// address: 0x002c815d
void Caver::LoadingView::Update(float param_1)

{
  GUIView *in_x0;
  
  GUIView::Update(in_x0,param_1);
  return;
}


