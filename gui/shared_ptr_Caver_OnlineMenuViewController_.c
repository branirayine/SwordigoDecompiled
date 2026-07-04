// boost::shared_ptr<Caver::OnlineMenuViewController>::shared_ptr<Caver::OnlineMenuViewController>(Caver::OnlineMenuViewController*)
// source: libswordigo_v1.4.12.so.c:304696-304724 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,OnlineMenuViewController *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00445e44 to 00545eaf has its CatchHandler @ 00445dd8
  *(OnlineMenuViewController **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cb308;
                    // catch() { ... } // from try @ 00445e40 with catch @ 00445e84
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (OnlineMenuViewController *)0x0) {
                    // catch() { ... } // from try @ 00445e08 with catch @ 00445e94
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// non-virtual thunk to
// Caver::GameMenuViewController::SettingsViewWantsToPresentOnlineView(Caver::SettingsView*)



