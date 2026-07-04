// Caver::CaverShell::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:55555-55598 (impl)
// address: 0x001ce6b1
void __thiscall Caver::CaverShell::TouchBegan(CaverShell *this,FWTouch *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  GUIWindow *this_00;
  float fVar6;
  float fVar7;
  FWTouch aFStack_80 [8];
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((this[0xa8] == (CaverShell)0x0) &&
     (uVar4 = FWShell::TouchBegan((FWShell *)this,param_1), (uVar4 & 1) != 0)) {
    this_00 = *(GUIWindow **)(this + 0x88);
    iVar2 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),2);
    iVar3 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),3);
    FWTouch::FWTouch(aFStack_80,param_1);
    fVar6 = *(float *)(*(long *)(this + 0x88) + 0x7c);
    fVar7 = *(float *)(*(long *)(this + 0x88) + 0x80);
    local_78 = (*(float *)(param_1 + 8) * fVar6) / (float)iVar2;
    fStack_74 = (*(float *)(param_1 + 0xc) * fVar7) / (float)iVar3;
    local_70 = (fVar6 * *(float *)(param_1 + 0x10)) / (float)iVar2;
    fStack_6c = (fVar7 * *(float *)(param_1 + 0x14)) / (float)iVar3;
    GUIWindow::BeginTouch(this_00,aFStack_80);
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar5);
}


// Caver::CaverShell::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:55604-55644 (impl)
// address: 0x001ce719
void __thiscall Caver::CaverShell::TouchMoved(CaverShell *this,FWTouch *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  GUIWindow *this_00;
  float fVar6;
  float fVar7;
  FWTouch aFStack_80 [8];
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = FWShell::TouchMoved((FWShell *)this,param_1);
  bVar1 = (uVar5 & 1) != 0;
  if (bVar1) {
    this_00 = *(GUIWindow **)(this + 0x88);
    iVar3 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),2);
    iVar4 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),3);
    FWTouch::FWTouch(aFStack_80,param_1);
    fVar6 = *(float *)(*(long *)(this + 0x88) + 0x7c);
    fVar7 = *(float *)(*(long *)(this + 0x88) + 0x80);
    local_78 = (*(float *)(param_1 + 8) * fVar6) / (float)iVar3;
    fStack_74 = (*(float *)(param_1 + 0xc) * fVar7) / (float)iVar4;
    local_70 = (fVar6 * *(float *)(param_1 + 0x10)) / (float)iVar3;
    fStack_6c = (fVar7 * *(float *)(param_1 + 0x14)) / (float)iVar4;
    GUIWindow::MoveTouch(this_00,aFStack_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar1);
  }
  return;
}


// Caver::CaverShell::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:55650-55690 (impl)
// address: 0x001ce779
void __thiscall Caver::CaverShell::TouchEnded(CaverShell *this,FWTouch *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  GUIWindow *this_00;
  float fVar6;
  float fVar7;
  FWTouch aFStack_80 [8];
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = FWShell::TouchEnded((FWShell *)this,param_1);
  bVar1 = (uVar5 & 1) != 0;
  if (bVar1) {
    this_00 = *(GUIWindow **)(this + 0x88);
    iVar3 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),2);
    iVar4 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),3);
    FWTouch::FWTouch(aFStack_80,param_1);
    fVar6 = *(float *)(*(long *)(this + 0x88) + 0x7c);
    fVar7 = *(float *)(*(long *)(this + 0x88) + 0x80);
    local_78 = (*(float *)(param_1 + 8) * fVar6) / (float)iVar3;
    fStack_74 = (*(float *)(param_1 + 0xc) * fVar7) / (float)iVar4;
    local_70 = (fVar6 * *(float *)(param_1 + 0x10)) / (float)iVar3;
    fStack_6c = (fVar7 * *(float *)(param_1 + 0x14)) / (float)iVar4;
    GUIWindow::EndTouch(this_00,aFStack_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar1);
  }
  return;
}


// Caver::CaverShell::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:55696-55736 (impl)
// address: 0x001ce7d9
void __thiscall Caver::CaverShell::TouchCancelled(CaverShell *this,FWTouch *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  GUIWindow *this_00;
  float fVar6;
  float fVar7;
  FWTouch aFStack_80 [8];
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = FWShell::TouchCancelled((FWShell *)this,param_1);
  bVar1 = (uVar5 & 1) != 0;
  if (bVar1) {
    this_00 = *(GUIWindow **)(this + 0x88);
    iVar3 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),2);
    iVar4 = FWShellPreferences::Get((FWShellPreferences *)(this + 0x20),3);
    FWTouch::FWTouch(aFStack_80,param_1);
    fVar6 = *(float *)(*(long *)(this + 0x88) + 0x7c);
    fVar7 = *(float *)(*(long *)(this + 0x88) + 0x80);
    local_78 = (*(float *)(param_1 + 8) * fVar6) / (float)iVar3;
    fStack_74 = (*(float *)(param_1 + 0xc) * fVar7) / (float)iVar4;
    local_70 = (fVar6 * *(float *)(param_1 + 0x10)) / (float)iVar3;
    fStack_6c = (fVar7 * *(float *)(param_1 + 0x14)) / (float)iVar4;
    GUIWindow::CancelTouch(this_00,aFStack_80);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(bVar1);
  }
  return;
}


