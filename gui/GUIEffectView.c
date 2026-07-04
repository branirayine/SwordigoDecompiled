// Caver::GUIEffectView::GUIEffectView()
// source: libswordigo_v1.4.12.so.c:529841-529859 (impl)
// address: 0x0030a86d
void __thiscall Caver::GUIEffectView::GUIEffectView(GUIEffectView *this)

{
  long *plVar1;
  
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d6c70;
  GUIEffect::GUIEffect((GUIEffect *)(this + 0xf0));
  this[0x160] = (GUIEffectView)0x0;
                    // catch() { ... } // from try @ 005a73c4 with catch @ 005a7528
  if (*(int *)(this + 0x70) != 0x12) {
    plVar1 = *(long **)(this + 0x58);
    *(undefined4 *)(this + 0x70) = 0x12;
    if ((plVar1 != (long *)0x0) && (0.001 < *(float *)((long)plVar1 + 0x8c))) {
      (**(code **)(*plVar1 + 0x58))();
    }
  }
  return;
}


// Caver::GUIEffectView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:529896-529902 (impl)
// address: 0x0030a999
void __thiscall Caver::GUIEffectView::LayoutSubviews(GUIEffectView *this)

{
  GUIEffect::SetFrame((GUIEffect *)(this + 0xf0),(Rectangle *)(this + 0x84));
  GUIView::LayoutSubviews((GUIView *)this);
  return;
}


// Caver::GUIEffectView::Update(float)
// source: libswordigo_v1.4.12.so.c:529908-529917 (impl)
// address: 0x0030a9b5
void __thiscall Caver::GUIEffectView::Update(GUIEffectView *this,float param_1)

{
  GUIEffect::Update((GUIEffect *)(this + 0xf0),param_1);
  if ((this[0x160] != (GUIEffectView)0x0) && (*(GUIEffect *)(this + 0xf0) != (GUIEffect)0x0)) {
    (**(code **)(*(long *)this + 0x78))(this);
  }
  GUIView::Update((GUIView *)this,param_1);
  return;
}


