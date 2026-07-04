// Caver::ConfigureOverlayView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:384641-384659 (impl)
// address: 0x002a9035
void __thiscall
Caver::ConfigureOverlayView::HandleKeyboardEvent
          (ConfigureOverlayView *this,GUIKeyboardEvent *param_1)

{
                    // catch() { ... } // from try @ 004c8b98 with catch @ 004c8e3c
                    // catch() { ... } // from try @ 004c8b7c with catch @ 004c8e40
  if ((*(int *)(param_1 + 0xc) == 1) &&
     ((*(int *)(param_1 + 0x10) == 0x21 || (*(int *)(param_1 + 0x10) == 0x1b)))) {
                    // catch() { ... } // from try @ 004c8be0 with catch @ 004c8e58
                    // catch() { ... } // from try @ 004c8c30 with catch @ 004c8e58
    ButtonPressed(this,*(GUIEvent **)(this + 0x108));
    return;
  }
                    // catch() { ... } // from try @ 004c8b70 with catch @ 004c8e5c
                    // catch() { ... } // from try @ 004c8d04 with catch @ 004c8e5c
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}


// Caver::ConfigureOverlayView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:384778-384791 (impl)
void __thiscall Caver::ConfigureOverlayView::DidMoveToWindow(ConfigureOverlayView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x004c9310. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


