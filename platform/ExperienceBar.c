// Caver::ExperienceBar::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:387805-387811 (impl)
// address: 0x002ab2b1
void __thiscall Caver::ExperienceBar::LayoutSubviews(ExperienceBar *this)

{
  GUIView::SetFrame(*(GUIView **)(this + 0xf0),(Rectangle *)(this + 0x84));
  UpdateText(this);
  return;
}


