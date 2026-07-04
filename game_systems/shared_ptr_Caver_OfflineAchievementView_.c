// boost::shared_ptr<Caver::OfflineAchievementView>::shared_ptr<Caver::OfflineAchievementView>(Caver::OfflineAchievementView*)
// source: libswordigo_v1.4.12.so.c:341482-341510 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,OfflineAchievementView *param_1)

{
  undefined8 *puVar1;
  
  *(OfflineAchievementView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // try { // try from 004839e0 to 00583a9f has its CatchHandler @ 004839e0
                    // catch() { ... } // from try @ 004839e0 with catch @ 004839e0
                    // catch() { ... } // from try @ 00483b4c with catch @ 004839e0
                    // catch() { ... } // from try @ 00483e18 with catch @ 004839e0
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cd2f8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (OfflineAchievementView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// Caver::OfflineAchievementsView::SetGoogleServicesButtonsVisible(bool)



