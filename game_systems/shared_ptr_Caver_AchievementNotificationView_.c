// boost::shared_ptr<Caver::AchievementNotificationView>::shared_ptr<Caver::AchievementNotificationView>(Caver::AchievementNotificationView*)
// source: libswordigo_v1.4.12.so.c:339483-339502 (impl)
void __thiscall
boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,AchievementNotificationView *param_1)

{
  undefined8 *puVar1;
  
  *(AchievementNotificationView **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cd0f8;
  *(undefined8 **)(this + 8) = puVar1;
  if (param_1 != (AchievementNotificationView *)0x0) {
    enable_shared_from_this<>::_internal_accept_owner<>
              ((enable_shared_from_this<> *)(param_1 + 8),(shared_ptr *)this,param_1);
  }
  return;
}


