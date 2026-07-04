// Caver::GUIAlertView::PresentAnimationDidFinish(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:511200-511218 (impl)
// address: 0x002fe431
void Caver::GUIAlertView::PresentAnimationDidFinish(void *param_1,GUIEvent *param_2)

{
                    // try { // try from 00590060 to 0069006b has its CatchHandler @ 005911f4
  if (0 < (int)((ulong)(*(long *)((long)param_1 + 0x148) -
                       (long)*(undefined8 **)((long)param_1 + 0x140)) >> 4)) {
                    // WARNING: Could not recover jumptable at 0x00590080. Too many branches
                    // WARNING: Treating indirect jump as call
                    // try { // try from 00590080 to 00690087 has its CatchHandler @ 00591b4c
    (**(code **)(*(long *)**(undefined8 **)((long)param_1 + 0x140) + 200))();
    return;
  }
  return;
}



// Caver::GUIAlertView::LayoutSubviews()



