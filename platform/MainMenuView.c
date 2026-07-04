// Caver::MainMenuView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:350653-350664 (impl)
// address: 0x00293e0f
void __thiscall
Caver::MainMenuView::HandleKeyboardEvent(MainMenuView *this,GUIKeyboardEvent *param_1)

{
  if ((*(int *)(param_1 + 0xc) == 1) &&
     ((*(int *)(param_1 + 0x10) == 0x21 || (*(int *)(param_1 + 0x10) == 0x1b)))) {
    AndroidQuitApplication();
    return;
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::MainMenuView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:350957-350970 (impl)
void __thiscall Caver::MainMenuView::DidMoveToWindow(MainMenuView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x004956d8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


