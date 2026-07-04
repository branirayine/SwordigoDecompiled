// Caver::OverlayButton::OverlayButton()
// source: libswordigo_v1.4.12.so.c:398886-398929 (impl)
// address: 0x002b26a1
void __thiscall Caver::OverlayButton::OverlayButton(OverlayButton *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_50 [8];
  long local_48 [2];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  GUIButton::GUIButton((GUIButton *)this,0);
  this[0x1d8] = (OverlayButton)0x0;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d0450;
  *(undefined8 *)(this + 0x1e4) = 0;
  *(undefined8 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  FUN_00666bb8(local_48,"click",auStack_50);
  FUN_0066a6a8(this + 0x1c0,local_48);
  if ((undefined8 *)(local_48[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_48[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_48[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::OverlayButton::FlashOnce()
// source: libswordigo_v1.4.12.so.c:398935-398941 (impl)
// address: 0x002b2741
void __thiscall Caver::OverlayButton::FlashOnce(OverlayButton *this)

{
  *(undefined4 *)(this + 0x1dc) = 0x3ecccccd;
  *(undefined4 *)(this + 0x1d0) = 0x3e4ccccd;
  return;
}


// Caver::OverlayButton::Update(float)
// source: libswordigo_v1.4.12.so.c:398947-398962 (impl)
// address: 0x002b2761
void __thiscall Caver::OverlayButton::Update(OverlayButton *this,float param_1)

{
  float fVar1;
  
  GUIView::Update((GUIView *)this,param_1);
  if ((0.0 < *(float *)(this + 0x1dc)) &&
     (fVar1 = *(float *)(this + 0x1dc) - param_1, *(float *)(this + 0x1dc) = fVar1, fVar1 < 0.0)) {
    *(undefined4 *)(this + 0x1dc) = 0;
  }
  fVar1 = *(float *)(this + 0x1d0);
  *(float *)(this + 0x1d0) = fVar1 + param_1;
  fVar1 = sinf((fVar1 + param_1) * 6.2831855 * 1.25 + -1.5707964);
  *(float *)(this + 0x1d4) = fVar1 * 0.5 + 0.5;
  return;
}


