// boost::shared_ptr<Caver::GUIEffectView>::shared_ptr<Caver::GUIEffectView>(Caver::GUIEffectView*)
// source: libswordigo_v1.4.12.so.c:346816-346841 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GUIEffectView *param_1)

{
  undefined8 *puVar1;
  
  *(GUIEffectView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 0048ce38 to 0058ce3b has its CatchHandler @ 0048cff0
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cdc18;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GUIEffectView *)0x0) {
                    // try { // try from 0048ce6c to 0058cee3 has its CatchHandler @ 0048d060
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// Caver::CreditsView::LayoutSubviews()



