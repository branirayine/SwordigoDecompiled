// Caver::PortalView::LayoutGotoButton()
// source: libswordigo_v1.4.12.so.c:439508-439559 (impl)
// address: 0x002cf705
void __thiscall Caver::PortalView::LayoutGotoButton(PortalView *this)

{
  long lVar1;
  long lVar2;
  GUIView *this_00;
  float local_58;
  float local_50;
  int local_48;
  int iStack_44;
  undefined8 uStack_40;
  long local_38;
  
                    // catch() { ... } // from try @ 0052eea4 with catch @ 0052ef40
                    // catch() { ... } // from try @ 0052eeec with catch @ 0052ef54
  lVar1 = tpidr_el0;
                    // try { // try from 0052ef58 to 0062ef5f has its CatchHandler @ 0052ef68
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0052ef60 to 0062ef6b has its CatchHandler @ 0052ee2c
  this_00 = *(GUIView **)(this + 0x130);
                    // catch() { ... } // from try @ 0052ef58 with catch @ 0052ef68
                    // catch() { ... } // from try @ 0052efb4 with catch @ 0052ef6c
                    // catch() { ... } // from try @ 0052efd0 with catch @ 0052ef6c
  GUIView::safeBounds();
  uStack_40 = *(undefined8 *)(this_00 + 0x7c);
  local_48 = (int)((local_58 + local_50 + -10.0) - *(float *)(*(long *)(this + 0x130) + 0x7c));
                    // try { // try from 0052efb0 to 0062efb3 has its CatchHandler @ 0052efc4
                    // try { // try from 0052efb4 to 0062efc7 has its CatchHandler @ 0052ef6c
  iStack_44 = (int)((*(float *)(*(long *)(this + 0x160) + 0x78) +
                    *(float *)(*(long *)(this + 0x160) + 0x80) * 0.5) -
                   *(float *)(*(long *)(this + 0x130) + 0x80) * 0.5);
                    // catch() { ... } // from try @ 0052efb0 with catch @ 0052efc4
                    // try { // try from 0052efc8 to 0062efcf has its CatchHandler @ 0052efd8
  GUIView::SetFrame(this_00,(Rectangle *)&local_48);
                    // try { // try from 0052efd0 to 0062efdb has its CatchHandler @ 0052ef6c
  lVar2 = *(long *)(this + 0x130);
                    // catch() { ... } // from try @ 0052efc8 with catch @ 0052efd8
  Rectangle::RectangleByOutsetting((Rectangle *)(lVar2 + 0x84),10.0);
  *(undefined8 *)(lVar2 + 0x9c) = uStack_40;
  *(ulong *)(lVar2 + 0x94) = CONCAT44(iStack_44,local_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 0052f074 with catch @ 0052f008
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PortalView::LayoutSubviews()



// Caver::PortalView::ScrollNodeToVisible(Caver::MapViewNode*, bool)
// source: libswordigo_v1.4.12.so.c:439869-439909 (impl)
// address: 0x002cfc7d
void __thiscall
Caver::PortalView::ScrollNodeToVisible(PortalView *this,MapViewNode *param_1,bool param_2)

{
  long lVar1;
  Rectangle *this_00;
  Vector2 aVStack_68 [16];
  Rectangle aRStack_58 [16];
  float local_48;
  undefined4 local_44;
  undefined8 local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 0052f970 with catch @ 0052f920
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0052f940 to 0062f943 has its CatchHandler @ 0052f964
                    // try { // try from 0052f944 to 0062f94b has its CatchHandler @ 0052f95c
  local_44 = *(undefined4 *)(*(long *)param_1 + 0xc);
                    // catch() { ... } // from try @ 0052f944 with catch @ 0052f95c
  local_40 = 0x43480000;
                    // catch() { ... } // from try @ 0052f940 with catch @ 0052f964
  local_48 = *(float *)(*(long *)param_1 + 8) + -100.0;
                    // try { // try from 0052f968 to 0062f96f has its CatchHandler @ 0052f980
                    // try { // try from 0052f970 to 0062f983 has its CatchHandler @ 0052f920
  this_00 = *(Rectangle **)(this + 0x100);
                    // catch() { ... } // from try @ 0052f968 with catch @ 0052f980
  GUIView::ConvertRectFromView(this_00,(GUIView *)&local_48);
  Rectangle::TranslatedRectangle(aVStack_68);
  GUIScrollView::ScrollRectToVisible((GUIScrollView *)this_00,aRStack_58,param_2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PortalView::SetGotoButtonVisible(bool)



// Caver::PortalView::SetGotoButtonVisible(bool)
// source: libswordigo_v1.4.12.so.c:439910-439922 (impl)
// address: 0x002cfd25
void __thiscall Caver::PortalView::SetGotoButtonVisible(PortalView *this,bool param_1)

{
  GUIView *this_00;
  
  this_00 = *(GUIView **)(this + 0x130);
  this_00[0xe4] = (GUIView)(~param_1 & 1);
  if ((~param_1 & 1U) == 0) {
    GUIView::AddPopupAnimation(this_00);
    return;
  }
  return;
}


// Caver::PortalView::SetHelpButtonVisible(bool)
// source: libswordigo_v1.4.12.so.c:439928-439933 (impl)
// address: 0x002cfd39
void __thiscall Caver::PortalView::SetHelpButtonVisible(PortalView *this,bool param_1)

{
  *(byte *)(*(long *)(this + 0x140) + 0xe4) = ~param_1 & 1;
  return;
}


