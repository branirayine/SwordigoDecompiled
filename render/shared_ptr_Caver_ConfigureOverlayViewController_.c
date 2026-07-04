// boost::shared_ptr<Caver::ConfigureOverlayViewController>::shared_ptr<Caver::ConfigureOverlayViewController>(Caver::ConfigureOverlayViewController*)
// source: libswordigo_v1.4.12.so.c:304526-304557 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,ConfigureOverlayViewController *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00445ae8 to 00545aeb has its CatchHandler @ 00445afc
  *(ConfigureOverlayViewController **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 00445aec to 00545aff has its CatchHandler @ 00445ab8
  puVar1 = operator_new(0x20);
                    // catch() { ... } // from try @ 00445ae8 with catch @ 00445afc
                    // catch() { ... } // from try @ 00445bd8 with catch @ 00445b00
                    // catch() { ... } // from try @ 00445c40 with catch @ 00445b00
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cb2b8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (ConfigureOverlayViewController *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
                    // try { // try from 00445b30 to 00545b33 has its CatchHandler @ 00445c0c
  return;
}



// non-virtual thunk to
// Caver::GameMenuViewController::SettingsViewWantsToConfigureControls(Caver::SettingsView*)



