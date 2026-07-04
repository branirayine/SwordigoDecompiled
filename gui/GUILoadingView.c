// Caver::GUILoadingView::GUILoadingView()
// source: libswordigo_v1.4.12.so.c:517782-517807 (impl)
// address: 0x00302c7d
void __thiscall Caver::GUILoadingView::GUILoadingView(GUILoadingView *this)

{
  long *plVar1;
  
  GUIView::GUIView((GUIView *)this);
  *(undefined4 *)(this + 0xe9) = 0xff000000;
  *(undefined ***)this = &PTR_TouchBegan_007d6080;
  *(undefined8 *)(this + 0xf0) = 0x3ecccccd3ecccccd;
  if (*(int *)(this + 0x70) != 0x12) {
                    // try { // try from 00598830 to 0069883b has its CatchHandler @ 0059a25c
    plVar1 = *(long **)(this + 0x58);
    *(undefined4 *)(this + 0x70) = 0x12;
    if ((plVar1 != (long *)0x0) && (0.001 < *(float *)((long)plVar1 + 0x8c))) {
                    // try { // try from 0059885c to 00698883 has its CatchHandler @ 00599d38
      (**(code **)(*plVar1 + 0x58))();
    }
  }
  this[0xe5] = (GUILoadingView)0x0;
  return;
}



// Caver::GUILoadingView::AnimateIn()



// Caver::GUILoadingView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:517808-517905 (impl)
// address: 0x00302cf1
void Caver::GUILoadingView::AnimateIn(void)

{
  long lVar1;
  GUIView *in_x0;
  GUIAnimation *this;
  GUIPropertyValue *pGVar2;
  shared_ptr *in_x8;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined4 local_60;
  undefined8 local_58;
  long *local_50;
  
  lVar1 = tpidr_el0;
                    // try { // try from 005988a4 to 006988b7 has its CatchHandler @ 0059a674
  lVar3 = *(long *)(lVar1 + 0x28);
  this = operator_new(0xc0);
  GUIAnimation::GUIAnimation(this);
  *(GUIAnimation **)in_x8 = this;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 8),this);
  pGVar2 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this();
  lVar5 = *(long *)in_x8;
  *(undefined4 *)(lVar5 + 0x30) = 2;
                    // try { // try from 005988f0 to 00698917 has its CatchHandler @ 00599ce8
  pGVar2 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar2,0.0);
  *(undefined4 *)(lVar5 + 0x70) = local_60;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x80);
  *(undefined8 *)(lVar5 + 0x78) = local_58;
  *(long **)(lVar5 + 0x80) = local_50;
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 00598938 to 0069895f has its CatchHandler @ 0059a674
    pGVar2 = (GUIPropertyValue *)(**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      pGVar2 = (GUIPropertyValue *)(**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  if ((local_50 != (long *)0x0) && (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
                    // try { // try from 0059897c to 0069899b has its CatchHandler @ 0059a860
    pGVar2 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x10))(local_50);
    lVar5 = local_50[2];
    local_50[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      pGVar2 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  lVar5 = *(long *)in_x8;
  GUIPropertyValue::ValueWithFloat(pGVar2,1.0);
                    // try { // try from 005989c0 to 006989cb has its CatchHandler @ 0059a208
  *(undefined4 *)(lVar5 + 0x88) = local_60;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar4 = *(long **)(lVar5 + 0x98);
  *(undefined8 *)(lVar5 + 0x90) = local_58;
  *(long **)(lVar5 + 0x98) = local_50;
                    // try { // try from 005989ec to 00698a13 has its CatchHandler @ 00599ce4
  if ((plVar4 != (long *)0x0) && (lVar5 = plVar4[1], plVar4[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar5 = plVar4[2];
    plVar4[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
                    // try { // try from 00598a14 to 00698a27 has its CatchHandler @ 0059a204
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
                    // try { // try from 00598a34 to 00698a47 has its CatchHandler @ 0059a63c
  if ((local_50 != (long *)0x0) && (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar5 = local_50[2];
    local_50[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  *(undefined4 *)(*(long *)in_x8 + 0x5c) = *(undefined4 *)(in_x0 + 0xf0);
  GUIView::RemoveAllAnimations(in_x0);
                    // try { // try from 00598a80 to 00698aa7 has its CatchHandler @ 00599c94
  GUIView::AddAnimation(in_x0,in_x8);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILoadingView::AnimateOut()



// Caver::GUILoadingView::AnimateOut()
// source: libswordigo_v1.4.12.so.c:517906-518042 (impl)
// address: 0x00302e05
void Caver::GUILoadingView::AnimateOut(void)

{
  undefined4 uVar1;
  long lVar2;
  GUIView *in_x0;
  GUIAnimation *this;
  GUIPropertyValue *pGVar3;
  shared_ptr *in_x8;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined4 local_60;
  undefined8 local_58;
  long *local_50;
  
  lVar2 = tpidr_el0;
                    // try { // try from 00598be8 to 00698c0f has its CatchHandler @ 00599c40
  lVar4 = *(long *)(lVar2 + 0x28);
  this = operator_new(0xc0);
  GUIAnimation::GUIAnimation(this);
  *(GUIAnimation **)in_x8 = this;
  boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 8),this);
  pGVar3 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this();
  lVar6 = *(long *)in_x8;
                    // try { // try from 00598c30 to 00698c57 has its CatchHandler @ 0059a604
  *(undefined4 *)(lVar6 + 0x30) = 2;
  pGVar3 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar3,1.0);
  *(undefined4 *)(lVar6 + 0x70) = local_60;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  plVar5 = *(long **)(lVar6 + 0x80);
  *(undefined8 *)(lVar6 + 0x78) = local_58;
  *(long **)(lVar6 + 0x80) = local_50;
                    // try { // try from 00598c6c to 00698c77 has its CatchHandler @ 0059a850
  if ((plVar5 != (long *)0x0) && (lVar6 = plVar5[1], plVar5[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar5 + 0x10))(plVar5);
    lVar6 = plVar5[2];
    plVar5[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if ((local_50 != (long *)0x0) && (lVar6 = local_50[1], local_50[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // try { // try from 00598cc0 to 00698cef has its CatchHandler @ 00599e30
    pGVar3 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x10))(local_50);
    lVar6 = local_50[2];
    local_50[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      pGVar3 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  lVar6 = *(long *)in_x8;
  GUIPropertyValue::ValueWithFloat(pGVar3,0.0);
  *(undefined4 *)(lVar6 + 0x88) = local_60;
  if (local_50 != (long *)0x0) {
                    // try { // try from 00598d10 to 00698d37 has its CatchHandler @ 0059a850
    local_50[1] = local_50[1] + 1;
  }
  plVar5 = *(long **)(lVar6 + 0x98);
  *(undefined8 *)(lVar6 + 0x90) = local_58;
  *(long **)(lVar6 + 0x98) = local_50;
  if ((plVar5 != (long *)0x0) && (lVar6 = plVar5[1], plVar5[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar6 = plVar5[2];
    plVar5[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
                    // try { // try from 00598d60 to 00698d6b has its CatchHandler @ 0059a160
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if ((local_50 != (long *)0x0) && (lVar6 = local_50[1], local_50[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // try { // try from 00598d8c to 00698db3 has its CatchHandler @ 00599c3c
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar6 = local_50[2];
    local_50[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
  lVar6 = *(long *)in_x8;
                    // try { // try from 00598db4 to 00698dc7 has its CatchHandler @ 0059a15c
  uVar1 = *(undefined4 *)(in_x0 + 0xf4);
  *(undefined1 *)(lVar6 + 0xb9) = 1;
  *(undefined4 *)(lVar6 + 0x5c) = uVar1;
  GUIView::RemoveAllAnimations(in_x0);
                    // try { // try from 00598dd4 to 00698de7 has its CatchHandler @ 0059a5cc
  GUIView::AddAnimation(in_x0,in_x8);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUILoadingView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUILoadingView::DrawRect
          (GUILoadingView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
                    // try { // try from 00598f1c to 00698f43 has its CatchHandler @ 00599be8
  if (this[0xec] != (GUILoadingView)0x0) {
                    // try { // try from 00598f44 to 00698f57 has its CatchHandler @ 0059a108
                    // try { // try from 00598f58 to 00698f67 has its CatchHandler @ 0059a594
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
    RenderingContext::SetIdentityMatrix(param_1);
    RenderingContext::FillRect(param_1,(Rectangle *)(this + 0x84),(Color *)(this + 0xe9),0.0);
  }
                    // try { // try from 00598fa0 to 00698fc7 has its CatchHandler @ 00599b98
  GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  return;
}



// Caver::GUILoadingView::~GUILoadingView()

void __thiscall Caver::GUILoadingView::~GUILoadingView(GUILoadingView *this)

{
  GUIView::~GUIView((GUIView *)this);
  operator_delete(this);
  return;
}



// Caver::GUINavigationController::GUINavigationController()



