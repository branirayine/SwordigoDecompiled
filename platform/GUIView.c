// Caver::GUIView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:523685-523702 (impl)
// address: 0x00306975
void __thiscall Caver::GUIView::DidMoveToWindow(GUIView *this)

{
  GUIView *pGVar1;
  
                    // try { // try from 0059fe0c to 0069fe1f has its CatchHandler @ 005a0404
  for (pGVar1 = *(GUIView **)(this + 0x20); this + 0x20 != pGVar1; pGVar1 = *(GUIView **)pGVar1) {
                    // try { // try from 0059fe20 to 0069fe33 has its CatchHandler @ 005a0400
    (**(code **)(**(long **)(pGVar1 + 0x10) + 0x80))();
  }
                    // try { // try from 0059fe38 to 0069fe3f has its CatchHandler @ 005a039c
  return;
}



// Caver::GUIView::AddAnimation(boost::shared_ptr<Caver::GUIAnimation> const&)



// Caver::GUIView::Window()
// source: libswordigo_v1.4.12.so.c:524119-524129 (impl)
// address: 0x00306c57
void __thiscall Caver::GUIView::Window(GUIView *this)

{
  if (*(long **)(this + 0x58) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005a05b8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(long **)(this + 0x58) + 0xf0))();
    return;
  }
  return;
}


