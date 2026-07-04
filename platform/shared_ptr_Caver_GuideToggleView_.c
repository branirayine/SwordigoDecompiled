// boost::shared_ptr<Caver::GuideToggleView>::shared_ptr<Caver::GuideToggleView>(Caver::GuideToggleView*)
// source: libswordigo_v1.4.12.so.c:305456-305475 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GuideToggleView *param_1)

{
  undefined8 *puVar1;
  
  *(GuideToggleView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cb128;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (GuideToggleView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // catch() { ... } // from try @ 00447068 with catch @ 00447034
  return;
}


