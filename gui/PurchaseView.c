// Caver::PurchaseView::UpdateBuyButtonSize()
// source: libswordigo_v1.4.12.so.c:402247-402296 (impl)
// address: 0x002b4dbd
void __thiscall Caver::PurchaseView::UpdateBuyButtonSize(PurchaseView *this)

{
  long lVar1;
  GUIView *this_00;
  GUIButton *this_01;
  float fVar2;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 004e6a34 to 005e6a3b has its CatchHandler @ 004e6ae4
  this_01 = *(GUIButton **)(this + 0x128);
  GUIButton::titleLabel(this_01);
  GUILabel::TextSize();
  local_58 = *(undefined8 *)(this_01 + 0x74);
  fVar2 = local_60 + 30.0;
  if (local_60 + 30.0 <= 100.0) {
    fVar2 = 100.0;
  }
                    // try { // try from 004e6a88 to 005e6a8f has its CatchHandler @ 004e6acc
                    // try { // try from 004e6a90 to 005e6acf has its CatchHandler @ 004e68f0
  local_50 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x128) + 0x80),fVar2);
  GUIView::SetFrame((GUIView *)this_01,(Rectangle *)&local_58);
  this_00 = *(GUIView **)(this + 0x128);
  Vector2::Rounded();
  local_50 = *(undefined8 *)(this_00 + 0x7c);
                    // catch() { ... } // from try @ 004e6a88 with catch @ 004e6acc
                    // try { // try from 004e6ad0 to 005e6ad7 has its CatchHandler @ 004e6ae0
  GUIView::SetFrame(this_00,(Rectangle *)&local_58);
                    // try { // try from 004e6ad8 to 005e6b23 has its CatchHandler @ 004e68f0
                    // catch() { ... } // from try @ 004e6ad0 with catch @ 004e6ae0
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 004e6a34 with catch @ 004e6ae4
                    // catch() { ... } // from try @ 004e69e0 with catch @ 004e6aec
                    // catch() { ... } // from try @ 004e698c with catch @ 004e6af4
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004e6938 with catch @ 004e6afc
  __stack_chk_fail();
}



// Caver::PurchaseView::SetBuyButtonEnabled(bool)



// Caver::PurchaseView::SetBuyButtonEnabled(bool)
// source: libswordigo_v1.4.12.so.c:402297-402343 (impl)
// address: 0x002b4e9d
void __thiscall Caver::PurchaseView::SetBuyButtonEnabled(PurchaseView *this,bool param_1)

{
  uint uVar1;
  long lVar2;
  GUIButton *pGVar3;
  undefined4 *puVar4;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  
  puVar4 = &local_30;
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pGVar3 = *(GUIButton **)(this + 0x128);
                    // try { // try from 004e6b24 to 005e6b27 has its CatchHandler @ 004e6c54
  uVar1 = *(uint *)(pGVar3 + 0x120);
  if (param_1) {
    *(uint *)(pGVar3 + 0x120) = uVar1 & 0xfffffffd;
    if ((uVar1 & 0xfffffffd) != uVar1) {
      (**(code **)(*(long *)pGVar3 + 0x130))(pGVar3,uVar1);
      pGVar3 = *(GUIButton **)(this + 0x128);
    }
    local_2c = 0xffffffff;
    puVar4 = &local_2c;
  }
  else {
    *(uint *)(pGVar3 + 0x120) = uVar1 | 2;
    if ((uVar1 | 2) != uVar1) {
                    // try { // try from 004e6b78 to 005e6b7f has its CatchHandler @ 004e6c58
      (**(code **)(*(long *)pGVar3 + 0x130))(pGVar3,uVar1);
      pGVar3 = *(GUIButton **)(this + 0x128);
    }
    local_30 = 0x7f7f7f7f;
  }
  GUIButton::SetTintColor(pGVar3,puVar4);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::PurchaseView::SetBuyButtonTitle(std::string const&)



// Caver::PurchaseView::SetBuyButtonTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:402344-402356 (impl)
void __thiscall Caver::PurchaseView::SetBuyButtonTitle(PurchaseView *this,string *param_1)

{
                    // try { // try from 004e6bcc to 005e6bd3 has its CatchHandler @ 004e6c5c
  GUIButton::SetTitle(*(GUIButton **)(this + 0x128),param_1);
  UpdateBuyButtonSize(this);
  return;
}



// Caver::PurchaseView::AnimateIn()



