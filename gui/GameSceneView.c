// Caver::GameSceneView::CinematicSkipButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:310364-310388 (impl)
// address: 0x0027a679
void Caver::GameSceneView::CinematicSkipButtonPressed(void *param_1,GUIEvent *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  
                    // try { // try from 0044ea70 to 0054eac7 has its CatchHandler @ 00447cc4
  puVar1 = *(undefined8 **)(*(long *)((long)param_1 + 0x100) + 0xf0);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,0xd);
                    // catch() { ... } // from try @ 00448c04 with catch @ 0044eaa8
    plVar2 = *(long **)(*(long *)((long)param_1 + 0x100) + 0xf0);
                    // catch() { ... } // from try @ 00448bb8 with catch @ 0044eaac
                    // WARNING: Could not recover jumptable at 0x0044eab8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar2 + 8))(plVar2,0xd);
    return;
  }
  return;
}



// Caver::GameSceneView::ResetSceneController()



// Caver::GameSceneView::HideCinematicSkipButton(bool)
// source: libswordigo_v1.4.12.so.c:310704-310999 (impl)
// address: 0x0027aaa5
void __thiscall Caver::GameSceneView::HideCinematicSkipButton(GameSceneView *this,bool param_1)

{
  long lVar1;
  long *plVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  long lVar5;
  code *pcVar6;
  GUIView *this_00;
  undefined4 local_60;
  undefined8 local_58;
  long *local_50;
  GUIAnimation *local_48;
  long *local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 00448344 with catch @ 0044f058
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 004482f8 with catch @ 0044f05c
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(this + 0x148);
  if (plVar2 == (long *)0x0) goto LAB_0044f2c0;
  if (param_1) {
                    // try { // try from 0044f078 to 0054f087 has its CatchHandler @ 0044f4b4
    if (this[0x158] == (GameSceneView)0x0) goto LAB_0044f2c0;
    pGVar3 = operator_new(0xc0);
                    // try { // try from 0044f088 to 0054f0df has its CatchHandler @ 00447cc4
    GUIAnimation::GUIAnimation(pGVar3);
    local_48 = pGVar3;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar3);
    pGVar4 = (GUIPropertyValue *)boost::detail::sp_enable_shared_from_this(&local_48,pGVar3,pGVar3);
    pGVar3 = local_48;
    *(undefined4 *)(local_48 + 0x30) = 2;
                    // catch() { ... } // from try @ 004482a4 with catch @ 0044f0c0
                    // catch() { ... } // from try @ 00448258 with catch @ 0044f0c4
    pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
    *(undefined4 *)(pGVar3 + 0x70) = local_60;
    if (local_50 != (long *)0x0) {
                    // try { // try from 0044f0e0 to 0054f0ef has its CatchHandler @ 0044f4b4
      local_50[1] = local_50[1] + 1;
    }
    plVar2 = *(long **)(pGVar3 + 0x80);
    *(undefined8 *)(pGVar3 + 0x78) = local_58;
    *(long **)(pGVar3 + 0x80) = local_50;
                    // try { // try from 0044f0f0 to 0054f147 has its CatchHandler @ 00447cc4
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 00448204 with catch @ 0044f128
                    // catch() { ... } // from try @ 004481b8 with catch @ 0044f12c
        pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
    if ((local_50 != (long *)0x0) &&
       (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 0044f148 to 0054f157 has its CatchHandler @ 0044f4b4
      pGVar4 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x10))(local_50);
                    // try { // try from 0044f158 to 0054f1af has its CatchHandler @ 00447cc4
      lVar5 = local_50[2];
      local_50[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    pGVar3 = local_48;
    GUIPropertyValue::ValueWithFloat(pGVar4,0.0);
    *(undefined4 *)(pGVar3 + 0x88) = local_60;
                    // catch() { ... } // from try @ 00448164 with catch @ 0044f190
                    // catch() { ... } // from try @ 00448118 with catch @ 0044f194
    if (local_50 != (long *)0x0) {
      local_50[1] = local_50[1] + 1;
    }
    plVar2 = *(long **)(pGVar3 + 0x98);
    *(undefined8 *)(pGVar3 + 0x90) = local_58;
    *(long **)(pGVar3 + 0x98) = local_50;
                    // try { // try from 0044f1b0 to 0054f1bf has its CatchHandler @ 0044f4b4
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 0044f1c0 to 0054f217 has its CatchHandler @ 00447cc4
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
                    // catch() { ... } // from try @ 004480c4 with catch @ 0044f1f8
                    // catch() { ... } // from try @ 00448078 with catch @ 0044f1fc
    if ((local_50 != (long *)0x0) &&
       (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_50 + 0x10))(local_50);
                    // try { // try from 0044f218 to 0054f227 has its CatchHandler @ 0044f4b4
      lVar5 = local_50[2];
      local_50[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // try { // try from 0044f228 to 0054f27f has its CatchHandler @ 00447cc4
        (**(code **)(*local_50 + 0x18))(local_50);
      }
    }
    *(undefined4 *)(local_48 + 0x5c) = 0x3e800000;
    local_48[0xb9] = (GUIAnimation)0x1;
    this_00 = *(GUIView **)(this + 0x148);
    GUIView::RemoveAllAnimations(this_00);
                    // catch() { ... } // from try @ 00448024 with catch @ 0044f260
    GUIView::AddAnimation(this_00,(shared_ptr *)&local_48);
                    // catch() { ... } // from try @ 00447fd8 with catch @ 0044f264
    if ((local_40 == (long *)0x0) ||
       (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 != 0)) goto LAB_0044f2c0;
                    // try { // try from 0044f280 to 0054f28f has its CatchHandler @ 0044f4b4
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar5 = local_40[2];
                    // try { // try from 0044f290 to 0054f2e7 has its CatchHandler @ 00447cc4
    local_40[2] = lVar5 + -1;
    if (lVar5 + -1 != 0) goto LAB_0044f2c0;
    pcVar6 = *(code **)(*local_40 + 0x18);
    plVar2 = local_40;
  }
  else {
    *(undefined1 *)((long)plVar2 + 0xe4) = 1;
    pcVar6 = *(code **)(*plVar2 + 0x78);
  }
  (*pcVar6)(plVar2);
LAB_0044f2c0:
  this[0x158] = (GameSceneView)0x0;
                    // catch() { ... } // from try @ 00447f84 with catch @ 0044f2c8
                    // catch() { ... } // from try @ 00447f38 with catch @ 0044f2cc
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 0044f2e8 to 0054f2f7 has its CatchHandler @ 0044f4b4
  __stack_chk_fail();
}



// Caver::GameSceneView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GameSceneView::DrawRect
          (GameSceneView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  long lVar1;
  GUIView *pGVar2;
  
                    // catch() { ... } // from try @ 00447db0 with catch @ 0044f418
                    // catch() { ... } // from try @ 00447d5c with catch @ 0044f41c
                    // try { // try from 0044f438 to 0054f447 has its CatchHandler @ 0044f4b4
  (**(code **)(**(long **)(*(long *)(this + 0xf0) + 0x20) + 0x20))
            (*(long **)(*(long *)(this + 0xf0) + 0x20),param_1,param_3);
                    // try { // try from 0044f448 to 0054f4c3 has its CatchHandler @ 00447cc4
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  RenderingContext::SetIdentityMatrix(param_1);
  GUIEffect::Draw(*(GUIEffect **)(this + 0x170),param_1);
  lVar1 = (**(code **)(*(long *)this + 0xf0))(this);
                    // catch() { ... } // from try @ 0044cfcc with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d034 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d09c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d104 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d16c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d1d4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d23c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d2a4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d30c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d374 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d3dc with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d444 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d4ac with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d514 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d57c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d5e4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d64c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d6b4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d71c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d784 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d7ec with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d854 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d8bc with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d924 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d98c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044d9f4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044da5c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dac4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044db2c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044db94 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dbfc with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dc64 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dccc with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dd34 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dd9c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044de04 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044de6c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ded4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044df3c with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044dfa4 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e038 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e0a0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e108 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e170 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e1d8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e240 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e2a8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e310 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e378 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e3e0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e448 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e4b0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e518 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e580 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e5e8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e650 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e6b8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e720 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e788 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e7f0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e858 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e8c0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e928 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e990 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044e9f8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ea60 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044eac8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044eb30 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044eb98 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ec00 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ec68 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ecd0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ed38 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044eda0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ee08 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ee70 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044eed8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044ef40 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044efa8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f010 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f078 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f0e0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f148 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f1b0 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f218 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f280 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f2e8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f350 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f3b8 with catch @ 0044f4b4
                    // catch() { ... } // from try @ 0044f438 with catch @ 0044f4b4
  if ((((*(long *)(lVar1 + 0x1c0) == lVar1 + 0x1c0) ||
       (lVar1 = *(long *)(*(long *)(lVar1 + 0x1c0) + 0x10), 0.001 < *(float *)(lVar1 + 0x1fc))) ||
      (*(char *)(lVar1 + 0x1f8) != '\0')) && (this[0x1a2] == (GameSceneView)0x0)) {
                    // catch() { ... } // from try @ 00447d0c with catch @ 0044f4b8
                    // try { // try from 0044f4c4 to 0054f4db has its CatchHandler @ 0044f4c4
                    // catch() { ... } // from try @ 0044f4c4 with catch @ 0044f4c4
                    // catch() { ... } // from try @ 0044f4e0 with catch @ 0044f4c4
    GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  }
  if (*(long *)(this + 0x160) != 0) {
                    // try { // try from 0044f4dc to 0054f4df has its CatchHandler @ 0044f4f0
                    // try { // try from 0044f4e0 to 0054f503 has its CatchHandler @ 0044f4c4
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
                    // catch() { ... } // from try @ 0044f4dc with catch @ 0044f4f0
    RenderingContext::SetIdentityMatrix(param_1);
    GUIEffect::Draw(*(GUIEffect **)(this + 0x160),param_1);
  }
                    // try { // try from 0044f504 to 0054f51b has its CatchHandler @ 0044f504
                    // catch() { ... } // from try @ 0044f504 with catch @ 0044f504
                    // catch() { ... } // from try @ 0044f520 with catch @ 0044f504
  if (*(long *)(this + 0x188) != 0) {
                    // try { // try from 0044f51c to 0054f51f has its CatchHandler @ 0044f530
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
                    // try { // try from 0044f520 to 0054f543 has its CatchHandler @ 0044f504
    RenderingContext::SetIdentityMatrix(param_1);
                    // catch() { ... } // from try @ 0044f51c with catch @ 0044f530
    GUIEffect::Draw(*(GUIEffect **)(this + 0x188),param_1);
  }
  pGVar2 = *(GUIView **)(this + 0x148);
                    // try { // try from 0044f544 to 0054f55b has its CatchHandler @ 0044f544
                    // catch() { ... } // from try @ 0044f544 with catch @ 0044f544
                    // catch() { ... } // from try @ 0044f560 with catch @ 0044f544
  if (((pGVar2 != (GUIView *)0x0) && (*(long *)(pGVar2 + 0x58) != 0)) &&
     (pGVar2[0xe4] == (GUIView)0x0)) {
                    // try { // try from 0044f55c to 0054f55f has its CatchHandler @ 0044f570
                    // try { // try from 0044f560 to 0054f583 has its CatchHandler @ 0044f544
                    // catch() { ... } // from try @ 0044f55c with catch @ 0044f570
    GUIView::DrawSubviewRect((GUIView *)this,pGVar2,param_1,param_2,param_3);
    return;
  }
  return;
}



// Caver::GameSceneView::ShowNotification(boost::shared_ptr<Caver::NotificationView> const&)



// Caver::GameSceneView::SetCurrentMenuTab(std::string const&)
// source: libswordigo_v1.4.12.so.c:311283-311300 (impl)
void Caver::GameSceneView::SetCurrentMenuTab(string *param_1)

{
                    // try { // try from 0044fa84 to 0054fa9b has its CatchHandler @ 0044fa84
                    // catch() { ... } // from try @ 0044fa84 with catch @ 0044fa84
                    // catch() { ... } // from try @ 0044faa0 with catch @ 0044fa84
  FUN_0066a6a8(*(long *)(*(long *)(param_1 + 0xf0) + 8) + 400);
                    // try { // try from 0044fa9c to 0054fa9f has its CatchHandler @ 0044fab0
                    // try { // try from 0044faa0 to 0054fac3 has its CatchHandler @ 0044fa84
                    // catch() { ... } // from try @ 0044fa9c with catch @ 0044fab0
  OverlayMenuButton::SetMenuTab(*(string **)(*(long *)(param_1 + 0x100) + 0x1c8));
  return;
}



// Caver::GameSceneView::SetMenuButtonHighlighted(bool)



// Caver::GameSceneView::SetMenuButtonHighlighted(bool)
// source: libswordigo_v1.4.12.so.c:311301-311330 (impl)
// address: 0x0027af93
void __thiscall Caver::GameSceneView::SetMenuButtonHighlighted(GameSceneView *this,bool param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(this + 0x100) + 0x1c8);
                    // try { // try from 0044fac4 to 0054fadb has its CatchHandler @ 0044fac4
                    // catch() { ... } // from try @ 0044fac4 with catch @ 0044fac4
                    // catch() { ... } // from try @ 0044fae0 with catch @ 0044fac4
  if (param_1 != (bool)*(char *)(lVar1 + 0x1d8)) {
    *(bool *)(lVar1 + 0x1d8) = param_1;
    if (param_1) {
      param_1 = true;
      *(undefined8 *)(lVar1 + 0x1d0) = 0;
                    // try { // try from 0044fadc to 0054fadf has its CatchHandler @ 0044faf0
    }
    else {
                    // try { // try from 0044fae0 to 0054fb03 has its CatchHandler @ 0044fac4
      param_1 = false;
    }
  }
  *(bool *)(*(long *)(*(long *)(this + 0xf0) + 8) + 0x198) = param_1;
                    // catch() { ... } // from try @ 0044fadc with catch @ 0044faf0
  return;
}



// Caver::GameSceneView::SetSkillToggleButtonHighlighted(bool)



// Caver::GameSceneView::SetSkillToggleButtonHighlighted(bool)
// source: libswordigo_v1.4.12.so.c:311331-311360 (impl)
// address: 0x0027afc3
void __thiscall
Caver::GameSceneView::SetSkillToggleButtonHighlighted(GameSceneView *this,bool param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(this + 0x100) + 0x1b8);
                    // try { // try from 0044fb04 to 0054fb27 has its CatchHandler @ 0044fb04
                    // catch() { ... } // from try @ 0044fb04 with catch @ 0044fb04
                    // catch() { ... } // from try @ 0044fb30 with catch @ 0044fb04
  if (param_1 != (bool)*(char *)(lVar1 + 0x1d8)) {
    *(bool *)(lVar1 + 0x1d8) = param_1;
    if (param_1) {
      param_1 = true;
      *(undefined8 *)(lVar1 + 0x1d0) = 0;
    }
    else {
      param_1 = false;
    }
  }
                    // try { // try from 0044fb28 to 0054fb2f has its CatchHandler @ 0044fb64
  *(bool *)(*(long *)(*(long *)(this + 0xf0) + 8) + 0x199) = param_1;
                    // try { // try from 0044fb30 to 0054fb77 has its CatchHandler @ 0044fb04
  return;
}



// Caver::GameSceneView::SetCinematicModeEnabled(bool, bool, bool)



// Caver::GameSceneView::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:311568-311785 (impl)
// address: 0x0027b165
void __thiscall Caver::GameSceneView::TouchBegan(GameSceneView *this,FWTouch *param_1)

{
  long lVar1;
  ulong uVar2;
  GUIAnimation *pGVar3;
  GUIPropertyValue *pGVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  GUIView *this_00;
  long local_60;
  long *local_58;
  long *local_50;
  GUIAnimation *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 0044fe90 to 0054fe93 has its CatchHandler @ 0044fea4
                    // try { // try from 0044fe94 to 0054feb7 has its CatchHandler @ 0044fe78
                    // catch() { ... } // from try @ 0044fe90 with catch @ 0044fea4
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0044feb8 to 0054fecf has its CatchHandler @ 0044feb8
                    // catch() { ... } // from try @ 0044feb8 with catch @ 0044feb8
                    // catch() { ... } // from try @ 0044fed4 with catch @ 0044feb8
  uVar2 = Scene::TouchBegan(*(Scene **)(*(long *)(this + 0xf0) + 0x20),param_1);
                    // try { // try from 0044fed0 to 0054fed3 has its CatchHandler @ 0044fee4
                    // try { // try from 0044fed4 to 0054fef7 has its CatchHandler @ 0044feb8
  if (((((uVar2 & 1) == 0) && (this[0x180] != (GameSceneView)0x0)) &&
      (lVar5 = *(long *)(this + 0x148), lVar5 != 0)) && (this[0x140] != (GameSceneView)0x0)) {
    if (this[0x158] == (GameSceneView)0x0) {
                    // try { // try from 0044ff14 to 0054ff37 has its CatchHandler @ 0044fef8
      this[0x158] = (GameSceneView)0x1;
                    // catch() { ... } // from try @ 0044ff10 with catch @ 0044ff24
      if (*(long *)(lVar5 + 0x58) == 0) {
        pcVar6 = *(code **)(*(long *)this + 0x60);
        local_58 = *(long **)(this + 0x150);
                    // try { // try from 0044ff38 to 0054ff4f has its CatchHandler @ 0044ff38
                    // catch() { ... } // from try @ 0044ff38 with catch @ 0044ff38
                    // catch() { ... } // from try @ 0044ff54 with catch @ 0044ff38
        if (local_58 != (long *)0x0) {
          local_58[1] = local_58[1] + 1;
        }
        local_60 = lVar5;
                    // try { // try from 0044ff50 to 0054ff53 has its CatchHandler @ 0044ff64
                    // try { // try from 0044ff54 to 0054ff77 has its CatchHandler @ 0044ff38
        (*pcVar6)(this,&local_60);
        plVar7 = local_58;
                    // catch() { ... } // from try @ 0044ff50 with catch @ 0044ff64
        if ((local_58 != (long *)0x0) &&
           (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 0044ff78 to 0054ff8f has its CatchHandler @ 0044ff78
                    // catch() { ... } // from try @ 0044ff78 with catch @ 0044ff78
                    // catch() { ... } // from try @ 0044ff94 with catch @ 0044ff78
          (**(code **)(*local_58 + 0x10))(local_58);
          lVar5 = plVar7[2];
          plVar7[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
                    // try { // try from 0044ff90 to 0054ff93 has its CatchHandler @ 0044ffa4
                    // try { // try from 0044ff94 to 0054ffb7 has its CatchHandler @ 0044ff78
            (**(code **)(*plVar7 + 0x18))(plVar7);
          }
        }
        lVar5 = *(long *)(this + 0x148);
      }
                    // catch() { ... } // from try @ 0044ff90 with catch @ 0044ffa4
      *(undefined1 *)(lVar5 + 0xe4) = 0;
      *(undefined4 *)(this + 0x15c) = 0x40400000;
      pGVar3 = operator_new(0xc0);
                    // try { // try from 0044ffb8 to 0054ffcf has its CatchHandler @ 0044ffb8
                    // catch() { ... } // from try @ 0044ffb8 with catch @ 0044ffb8
                    // catch() { ... } // from try @ 0044ffd4 with catch @ 0044ffb8
      GUIAnimation::GUIAnimation(pGVar3);
      local_48 = pGVar3;
                    // try { // try from 0044ffd0 to 0054ffd3 has its CatchHandler @ 0044ffe4
      boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar3);
                    // try { // try from 0044ffd4 to 0054fff7 has its CatchHandler @ 0044ffb8
      pGVar4 = (GUIPropertyValue *)
               boost::detail::sp_enable_shared_from_this(&local_48,pGVar3,pGVar3);
      pGVar3 = local_48;
                    // catch() { ... } // from try @ 0044ffd0 with catch @ 0044ffe4
      *(undefined4 *)(local_48 + 0x30) = 2;
                    // try { // try from 0044fff8 to 0055000f has its CatchHandler @ 0044fff8
                    // catch() { ... } // from try @ 0044fff8 with catch @ 0044fff8
                    // catch() { ... } // from try @ 00450014 with catch @ 0044fff8
      pGVar4 = (GUIPropertyValue *)GUIPropertyValue::ValueWithFloat(pGVar4,0.0);
      *(undefined4 *)(pGVar3 + 0x70) = (undefined4)local_60;
      if (local_50 != (long *)0x0) {
                    // try { // try from 00450010 to 00550013 has its CatchHandler @ 00450024
                    // try { // try from 00450014 to 00550037 has its CatchHandler @ 0044fff8
        local_50[1] = local_50[1] + 1;
      }
      plVar7 = *(long **)(pGVar3 + 0x80);
      *(long **)(pGVar3 + 0x78) = local_58;
      *(long **)(pGVar3 + 0x80) = local_50;
                    // catch() { ... } // from try @ 00450010 with catch @ 00450024
      if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 00450038 to 0055004f has its CatchHandler @ 00450038
                    // catch() { ... } // from try @ 00450038 with catch @ 00450038
                    // catch() { ... } // from try @ 00450054 with catch @ 00450038
        pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x10))(plVar7);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
                    // try { // try from 00450050 to 00550053 has its CatchHandler @ 00450064
        if (lVar5 + -1 == 0) {
                    // try { // try from 00450054 to 00550077 has its CatchHandler @ 00450038
          pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
                    // catch() { ... } // from try @ 00450050 with catch @ 00450064
      plVar7 = local_50;
                    // try { // try from 00450078 to 0055008f has its CatchHandler @ 00450078
                    // catch() { ... } // from try @ 00450078 with catch @ 00450078
                    // catch() { ... } // from try @ 00450094 with catch @ 00450078
      if ((local_50 != (long *)0x0) &&
         (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        pGVar4 = (GUIPropertyValue *)(**(code **)(*local_50 + 0x10))(local_50);
        lVar5 = plVar7[2];
                    // try { // try from 00450090 to 00550093 has its CatchHandler @ 004500a4
                    // try { // try from 00450094 to 005500b7 has its CatchHandler @ 00450078
        plVar7[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 00450090 with catch @ 004500a4
          pGVar4 = (GUIPropertyValue *)(**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
      pGVar3 = local_48;
                    // try { // try from 004500b8 to 005500cf has its CatchHandler @ 004500b8
                    // catch() { ... } // from try @ 004500b8 with catch @ 004500b8
                    // catch() { ... } // from try @ 004500d4 with catch @ 004500b8
      GUIPropertyValue::ValueWithFloat(pGVar4,1.0);
      *(undefined4 *)(pGVar3 + 0x88) = (undefined4)local_60;
      if (local_50 != (long *)0x0) {
                    // try { // try from 004500d0 to 005500d3 has its CatchHandler @ 004500e4
                    // try { // try from 004500d4 to 005500f7 has its CatchHandler @ 004500b8
        local_50[1] = local_50[1] + 1;
      }
      plVar7 = *(long **)(pGVar3 + 0x98);
      *(long **)(pGVar3 + 0x90) = local_58;
      *(long **)(pGVar3 + 0x98) = local_50;
                    // catch() { ... } // from try @ 004500d0 with catch @ 004500e4
      if ((plVar7 != (long *)0x0) && (lVar5 = plVar7[1], plVar7[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 004500f8 to 0055010f has its CatchHandler @ 004500f8
                    // catch() { ... } // from try @ 004500f8 with catch @ 004500f8
                    // catch() { ... } // from try @ 00450114 with catch @ 004500f8
        (**(code **)(*plVar7 + 0x10))(plVar7);
        lVar5 = plVar7[2];
        plVar7[2] = lVar5 + -1;
                    // try { // try from 00450110 to 00550113 has its CatchHandler @ 00450124
        if (lVar5 + -1 == 0) {
                    // try { // try from 00450114 to 00550137 has its CatchHandler @ 004500f8
          (**(code **)(*plVar7 + 0x18))(plVar7);
        }
      }
                    // catch() { ... } // from try @ 00450110 with catch @ 00450124
                    // try { // try from 00450138 to 0055014f has its CatchHandler @ 00450138
                    // catch() { ... } // from try @ 00450138 with catch @ 00450138
                    // catch() { ... } // from try @ 00450154 with catch @ 00450138
      if ((local_50 != (long *)0x0) &&
         (lVar5 = local_50[1], local_50[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_50 + 0x10))(local_50);
        lVar5 = local_50[2];
                    // try { // try from 00450150 to 00550153 has its CatchHandler @ 00450164
                    // try { // try from 00450154 to 00550177 has its CatchHandler @ 00450138
        local_50[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 00450150 with catch @ 00450164
          (**(code **)(*local_50 + 0x18))(local_50);
        }
      }
                    // try { // try from 00450178 to 0055018f has its CatchHandler @ 00450178
                    // catch() { ... } // from try @ 00450178 with catch @ 00450178
                    // catch() { ... } // from try @ 00450194 with catch @ 00450178
      *(undefined4 *)(local_48 + 0x5c) = 0x3e800000;
      local_48[0xb8] = (GUIAnimation)0x1;
      this_00 = *(GUIView **)(this + 0x148);
      GUIView::RemoveAllAnimations(this_00);
                    // try { // try from 00450190 to 00550193 has its CatchHandler @ 004501a4
                    // try { // try from 00450194 to 005501b7 has its CatchHandler @ 00450178
      GUIView::AddAnimation(this_00,(shared_ptr *)&local_48);
                    // catch() { ... } // from try @ 00450190 with catch @ 004501a4
      if ((local_40 != (long *)0x0) &&
         (lVar5 = local_40[1], local_40[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 004501b8 to 005501cf has its CatchHandler @ 004501b8
                    // catch() { ... } // from try @ 004501b8 with catch @ 004501b8
                    // catch() { ... } // from try @ 004501d4 with catch @ 004501b8
        (**(code **)(*local_40 + 0x10))(local_40);
        lVar5 = local_40[2];
        local_40[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
                    // try { // try from 004501d0 to 005501d3 has its CatchHandler @ 004501e4
                    // try { // try from 004501d4 to 005501f7 has its CatchHandler @ 004501b8
          (**(code **)(*local_40 + 0x18))(local_40);
        }
      }
    }
    else {
                    // catch() { ... } // from try @ 0044fed0 with catch @ 0044fee4
      HideCinematicSkipButton(this,true);
    }
  }
                    // try { // try from 0044fef8 to 0054ff0f has its CatchHandler @ 0044fef8
                    // catch() { ... } // from try @ 0044fef8 with catch @ 0044fef8
                    // catch() { ... } // from try @ 0044ff14 with catch @ 0044fef8
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 0044ff10 to 0054ff13 has its CatchHandler @ 0044ff24
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004501d0 with catch @ 004501e4
  __stack_chk_fail();
}



// Caver::GameSceneView::TouchMoved(Caver::FWTouch const&)



// Caver::GameSceneView::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:311786-311791 (impl)
// address: 0x0027b331
void Caver::GameSceneView::TouchMoved(FWTouch *param_1)

{
  Scene::TouchMoved(*(FWTouch **)(*(long *)(param_1 + 0xf0) + 0x20));
  return;
}


// Caver::GameSceneView::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:311797-311803 (impl)
// address: 0x0027b33b
void Caver::GameSceneView::TouchEnded(FWTouch *param_1)

{
                    // catch() { ... } // from try @ 00450350 with catch @ 00450364
  Scene::TouchEnded(*(FWTouch **)(*(long *)(param_1 + 0xf0) + 0x20));
  return;
}


// Caver::GameSceneView::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:311809-311822 (impl)
// address: 0x0027b345
void Caver::GameSceneView::TouchCancelled(FWTouch *param_1)

{
                    // try { // try from 00450378 to 0055038f has its CatchHandler @ 00450378
                    // catch() { ... } // from try @ 00450378 with catch @ 00450378
                    // catch() { ... } // from try @ 00450394 with catch @ 00450378
  Scene::TouchCancelled(*(FWTouch **)(*(long *)(param_1 + 0xf0) + 0x20));
  return;
}



// Caver::GameSceneView::ToggleDebugInfo()



