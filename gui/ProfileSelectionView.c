// Caver::ProfileSelectionView::ButtonPressed(void*, Caver::GUIEvent*)
// source: libswordigo_v1.4.12.so.c:357758-357777 (impl)
// address: 0x00298b45
void Caver::ProfileSelectionView::ButtonPressed(void *param_1,GUIEvent *param_2)

{
  long *plVar1;
  
                    // try { // try from 004a23a0 to 005a23ab has its CatchHandler @ 004a28a0
  plVar1 = *(long **)((long)param_1 + 0xf8);
  if (plVar1 != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004a23b8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*plVar1 + 8))(plVar1,param_1);
    return;
  }
  return;
}



// Caver::ProfileSelectionView::LayoutSubviews()



