// boost::shared_ptr<Caver::OfflineAchievementsView>::shared_ptr<Caver::OfflineAchievementsView>(Caver::OfflineAchievementsView*)
// source: libswordigo_v1.4.12.so.c:342964-343002 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,OfflineAchievementsView *param_1)

{
  undefined8 *puVar1;
  
  *(OfflineAchievementsView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cd3d8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (OfflineAchievementsView *)0x0) {
                    // try { // try from 0048612c to 00586133 has its CatchHandler @ 004862f0
                    // try { // try from 00486134 to 005861c7 has its CatchHandler @ 00485fe0
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}



// boost::detail::sp_counted_impl_p<Caver::OfflineAchievementsView>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
                    // try { // try from 004861c8 to 005861d3 has its CatchHandler @ 004862c0
}



// boost::detail::sp_counted_impl_p<Caver::OfflineAchievementsView>::dispose()



