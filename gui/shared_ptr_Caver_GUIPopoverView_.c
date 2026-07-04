// boost::shared_ptr<Caver::GUIPopoverView>::shared_ptr<Caver::GUIPopoverView>(Caver::GUIPopoverView*)
// source: libswordigo_v1.4.12.so.c:526156-526181 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUIPopoverView *param_1)

{
  undefined8 *puVar1;
  
  *(GUIPopoverView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // catch() { ... } // from try @ 005a2fdc with catch @ 005a3038
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d6c18;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GUIPopoverView *)0x0) {
                    // try { // try from 005a3068 to 006a308f has its CatchHandler @ 005a30ac
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// Caver::GUIWindow::DismissPopoverView(Caver::GUIPopoverView*)



