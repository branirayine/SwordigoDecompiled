// Caver::AchievementNotificationView::AnimationDidFinish(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:333802-333824 (impl)
// address: 0x002887e9
void Caver::AchievementNotificationView::AnimationDidFinish(void *param_1,GUIEvent *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (*(GUIEvent **)((long)param_1 + 0x120) != param_2) {
    return;
  }
  plVar2 = *(long **)((long)param_1 + 0x128);
  *(undefined8 *)((long)param_1 + 0x120) = 0;
  *(undefined8 *)((long)param_1 + 0x128) = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  AnimateOutAfterDelay(2.5);
  return;
}


