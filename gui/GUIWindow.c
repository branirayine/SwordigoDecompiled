// Caver::GUIWindow::GUIWindow()
// source: libswordigo_v1.4.12.so.c:525313-525519 (impl)
// address: 0x003077c9
void __thiscall Caver::GUIWindow::GUIWindow(GUIWindow *this)

{
  GUIWindow *pGVar1;
  
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 005a1c14 to 006a1c1f has its CatchHandler @ 005a1fe0
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(GUIWindow **)(this + 0x138) = this + 0x128;
  *(GUIWindow **)(this + 0x140) = this + 0x128;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(GUIWindow **)(this + 0x168) = this + 0x158;
  *(GUIWindow **)(this + 0x170) = this + 0x158;
  *(undefined ***)this = &PTR_TouchBegan_007d69e0;
                    // try { // try from 005a1c50 to 006a1c57 has its CatchHandler @ 005a203c
  pGVar1 = this + 0x188;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined ***)(this + 0xf8) = &PTR_KeyDown_007d6b88;
  *(undefined ***)(this + 0xf0) = &PTR_MouseDown_007d6b58;
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x198) = 0;
                    // try { // try from 005a1c78 to 006a1c9f has its CatchHandler @ 005a1fe4
  *(undefined8 *)(this + 400) = 0;
  *(undefined8 *)pGVar1 = 0;
  *(GUIWindow **)(this + 0x198) = pGVar1;
  *(GUIWindow **)(this + 0x1a0) = pGVar1;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(GUIWindow **)(this + 0x1b0) = this + 0x1b0;
  *(GUIWindow **)(this + 0x1b8) = this + 0x1b0;
  *(GUIWindow **)(this + 0x1c0) = this + 0x1c0;
  *(GUIWindow **)(this + 0x1c8) = this + 0x1c0;
  *(undefined8 *)(this + 0x1d8) = 0x3f4ccccd00000000;
  *(undefined8 *)(this + 0x1d0) = 0;
  *(undefined8 *)(this + 0x1fc) = 0;
  *(undefined8 *)(this + 0x1f0) = 0;
  *(undefined8 *)(this + 0x1e8) = 0;
  this[0x1f8] = (GUIWindow)0x0;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined8 *)(this + 0x210) = 0;
  *(undefined8 *)(this + 0x208) = 0;
  this[0x220] = (GUIWindow)0x1;
  return;
}



// Caver::GUIWindow::~GUIWindow()

void __thiscall Caver::GUIWindow::~GUIWindow(GUIWindow *this)

{
  int iVar1;
  GUIWindow *pGVar2;
  long lVar3;
  long *plVar4;
  GUIWindow *pGVar5;
  
                    // try { // try from 005a1cec to 006a1cf3 has its CatchHandler @ 005a228c
  plVar4 = *(long **)(this + 0x218);
                    // try { // try from 005a1d00 to 006a1d17 has its CatchHandler @ 005a22b0
  *(undefined ***)this = &PTR_TouchBegan_007d69e0;
  *(undefined ***)(this + 0xf8) = &PTR_KeyDown_007d6b88;
  *(undefined ***)(this + 0xf0) = &PTR_MouseDown_007d6b58;
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // try { // try from 005a1d4c to 006a1d53 has its CatchHandler @ 005a2038
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  plVar4 = *(long **)(this + 0x208);
                    // try { // try from 005a1d5c to 006a1d77 has its CatchHandler @ 005a20d0
  if ((plVar4 != (long *)0x0) &&
     (iVar1 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar1, iVar1 == 0)) {
    (**(code **)(*plVar4 + 8))();
  }
  plVar4 = *(long **)(this + 0x1f0);
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 005a1d9c to 006a1da3 has its CatchHandler @ 005a20d4
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  pGVar2 = *(GUIWindow **)(this + 0x1c0);
                    // try { // try from 005a1dc8 to 006a1dcf has its CatchHandler @ 005a1fe8
  while (pGVar2 != this + 0x1c0) {
    plVar4 = *(long **)(pGVar2 + 0x18);
    pGVar5 = *(GUIWindow **)pGVar2;
    if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 005a1df0 to 006a1e17 has its CatchHandler @ 005a1fdc
      (**(code **)(*plVar4 + 0x10))(plVar4);
      lVar3 = plVar4[2];
      plVar4[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar4 + 0x18))(plVar4);
      }
    }
    operator_delete(pGVar2);
                    // try { // try from 005a1e2c to 006a1e5f has its CatchHandler @ 005a20d4
    pGVar2 = pGVar5;
  }
  pGVar2 = *(GUIWindow **)(this + 0x1b0);
  while (pGVar2 != this + 0x1b0) {
    pGVar5 = *(GUIWindow **)pGVar2;
    operator_delete(pGVar2);
    pGVar2 = pGVar5;
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x180),*(_Rb_tree_node **)(this + 400));
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x150),*(_Rb_tree_node **)(this + 0x160));
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x120),*(_Rb_tree_node **)(this + 0x130));
  plVar4 = *(long **)(this + 0x118);
                    // try { // try from 005a1e80 to 006a1ea7 has its CatchHandler @ 005a21c0
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  plVar4 = *(long **)(this + 0x108);
                    // try { // try from 005a1ed4 to 006a1efb has its CatchHandler @ 005a2228
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // try { // try from 005a1efc to 006a200b has its CatchHandler @ 005a1684
      (**(code **)(*plVar4 + 0x18))(plVar4);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GUIWindow::~GUIWindow()

void __thiscall Caver::GUIWindow::~GUIWindow(GUIWindow *this)

{
                    // catch() { ... } // from try @ 005a17cc with catch @ 005a2158
                    // catch() { ... } // from try @ 005a176c with catch @ 005a215c
  ~GUIWindow(this);
  operator_delete(this);
  return;
}



// boost::shared_ptr<Caver::GUIWindow>::~shared_ptr()

void __thiscall boost::shared_ptr<>::~shared_ptr(shared_ptr<> *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 005a21a8 to 006a21fb has its CatchHandler @ 005a1684
                    // catch() { ... } // from try @ 005a16d8 with catch @ 005a21ac
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
                    // catch() { ... } // from try @ 005a188c with catch @ 005a21c0
                    // catch() { ... } // from try @ 005a18ac with catch @ 005a21c0
                    // catch() { ... } // from try @ 005a1e80 with catch @ 005a21c0
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 005a1ad8 with catch @ 005a21d4
                    // catch() { ... } // from try @ 005a1ab0 with catch @ 005a21d8
                    // WARNING: Could not recover jumptable at 0x005a21e8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
                    // catch() { ... } // from try @ 005a192c with catch @ 005a21c8
                    // catch() { ... } // from try @ 005a1998 with catch @ 005a21c8
                    // catch() { ... } // from try @ 005a1b10 with catch @ 005a21c8
                    // catch() { ... } // from try @ 005a1b24 with catch @ 005a21c8
                    // catch() { ... } // from try @ 005a17e4 with catch @ 005a21cc
                    // catch() { ... } // from try @ 005a1878 with catch @ 005a21cc
  return;
}



// Caver::GUIWindow::mainWindow()



// Caver::GUIWindow::mainWindow()
// source: libswordigo_v1.4.12.so.c:525520-525524 (impl)
// address: 0x003079fd
undefined8 Caver::GUIWindow::mainWindow(void)

{
  return DAT_007e9e60;
}


// Caver::GUIWindow::SetMainWindow(boost::shared_ptr<Caver::GUIWindow> const&)
// source: libswordigo_v1.4.12.so.c:525530-525567 (impl)
// address: 0x00307a09
void Caver::GUIWindow::SetMainWindow(shared_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  
                    // try { // try from 005a21fc to 006a2283 has its CatchHandler @ 005a2370
  DAT_007e9e60 = *(undefined8 *)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  plVar3 = DAT_007e9e68;
                    // catch() { ... } // from try @ 005a1ed4 with catch @ 005a2228
  if ((DAT_007e9e68 != (long *)0x0) &&
     (lVar4 = DAT_007e9e68[1], plVar1 = DAT_007e9e68 + 1, DAT_007e9e68 = (long *)lVar2,
     *plVar1 = lVar4 + -1, lVar2 = (long)DAT_007e9e68, lVar4 + -1 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    lVar4 = plVar3[2];
    plVar3[2] = lVar4 + -1;
    lVar2 = (long)DAT_007e9e68;
    if (lVar4 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x005a227c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 0x18))(plVar3);
      return;
    }
  }
  DAT_007e9e68 = (long *)lVar2;
  return;
}



// Caver::GUIWindow::LayoutSubviews()



// Caver::GUIWindow::SetTitle(std::string const&)
// source: libswordigo_v1.4.12.so.c:525586-525594 (impl)
void __thiscall Caver::GUIWindow::SetTitle(GUIWindow *this,string *param_1)

{
                    // catch() { ... } // from try @ 005a1d00 with catch @ 005a22b0
                    // catch() { ... } // from try @ 005a19b8 with catch @ 005a22b4
                    // catch() { ... } // from try @ 005a19cc with catch @ 005a22b4
  SetWindowTitle(param_1);
  return;
}


// Caver::GUIWindow::Update(float)
// source: libswordigo_v1.4.12.so.c:525742-525837 (impl)
// address: 0x00307b65
void __thiscall Caver::GUIWindow::Update(GUIWindow *this,float param_1)

{
  GUIWindow *pGVar1;
  long *plVar2;
  long lVar3;
  GUIWindow *pGVar4;
  GUIWindow *pGVar5;
  float fVar6;
  undefined4 in_register_00005004;
  ulong uVar7;
  float fVar8;
  ulong uVar9;
  
  uVar7 = CONCAT44(in_register_00005004,param_1);
                    // try { // try from 005a2638 to 006a263f has its CatchHandler @ 005a2770
                    // try { // try from 005a2640 to 006a278f has its CatchHandler @ 005a25bc
  pGVar1 = this + 0x1c0;
  uVar9 = uVar7;
  if (((*(GUIWindow **)(this + 0x1c0) != pGVar1) &&
      (lVar3 = *(long *)(*(GUIWindow **)(this + 0x1c0) + 0x10), *(float *)(lVar3 + 0x1fc) <= 0.001))
     && (uVar9 = 0, *(char *)(lVar3 + 0x1f8) != '\0')) {
    uVar9 = (ulong)(uint)param_1;
  }
  if (*(long **)(this + 0x100) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x100) + 0x48))(uVar9);
  }
  GUIView::Update((GUIView *)this,(float)uVar9);
  if (*(GUIEffect **)(this + 0x1e8) != (GUIEffect *)0x0) {
    GUIEffect::Update(*(GUIEffect **)(this + 0x1e8),(float)uVar9);
  }
  if ((0.001 < *(float *)(this + 0x1fc)) &&
     (fVar6 = *(float *)(this + 0x1fc) - param_1, *(float *)(this + 0x1fc) = fVar6, fVar6 < 0.002))
  {
    this[0x1f8] = (GUIWindow)0x1;
    *(undefined4 *)(this + 0x1fc) = 0;
  }
                    // catch() { ... } // from try @ 005a2614 with catch @ 005a26f4
  pGVar5 = *(GUIWindow **)pGVar1;
  while (pGVar5 != pGVar1) {
    plVar2 = *(long **)(pGVar5 + 0x10);
    if ((char)plVar2[0x3f] == '\0') {
                    // catch() { ... } // from try @ 005a25f8 with catch @ 005a2770
                    // catch() { ... } // from try @ 005a2638 with catch @ 005a2770
      *(undefined4 *)(plVar2 + 0x40) = *(undefined4 *)(this + 0x200);
      (**(code **)(*plVar2 + 0x48))(uVar7);
      pGVar5 = *(GUIWindow **)pGVar5;
    }
    else {
      plVar2[0x3a] = 0;
      pGVar4 = *(GUIWindow **)pGVar5;
      FUN_0062a9c8(pGVar5);
      plVar2 = *(long **)(pGVar5 + 0x18);
      if ((plVar2 != (long *)0x0) && (lVar3 = plVar2[1], plVar2[1] = lVar3 + -1, lVar3 + -1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        lVar3 = plVar2[2];
        plVar2[2] = lVar3 + -1;
        if (lVar3 + -1 == 0) {
          (**(code **)(*plVar2 + 0x18))(plVar2);
        }
      }
                    // catch() { ... } // from try @ 005a260c with catch @ 005a2764
      operator_delete(pGVar5);
      pGVar5 = pGVar4;
    }
  }
  if (((*(long *)(this + 0x1d0) == 0) || (0.001 < *(float *)(this + 0x1fc))) ||
     (this[0x1f8] != (GUIWindow)0x0)) {
                    // try { // try from 005a27b8 to 006a27c3 has its CatchHandler @ 005a25bc
                    // catch() { ... } // from try @ 005a2790 with catch @ 005a27c0
    fVar6 = *(float *)(this + 0x1d8) + param_1 * -2.5;
    *(float *)(this + 0x1d8) = fVar6;
                    // try { // try from 005a27cc to 006a284f has its CatchHandler @ 005a27cc
                    // catch() { ... } // from try @ 005a27cc with catch @ 005a27cc
                    // catch() { ... } // from try @ 005a2864 with catch @ 005a27cc
                    // catch() { ... } // from try @ 005a294c with catch @ 005a27cc
                    // catch() { ... } // from try @ 005a2a74 with catch @ 005a27cc
    if (fVar6 < 0.0) {
      *(undefined4 *)(this + 0x1d8) = 0;
    }
  }
  else {
    fVar6 = *(float *)(this + 0x1dc);
    fVar8 = *(float *)(this + 0x1d8) + (fVar6 / 0.2) * param_1;
    *(float *)(this + 0x1d8) = fVar8;
    if (fVar6 < fVar8) {
      *(float *)(this + 0x1d8) = fVar6;
    }
  }
  return;
}



// Caver::GUIWindow::UpdateModalFade(bool, float)



// Caver::GUIWindow::UpdateModalFade(bool, float)
// source: libswordigo_v1.4.12.so.c:525838-526155 (impl)
// address: 0x00307c6d
void __thiscall Caver::GUIWindow::UpdateModalFade(GUIWindow *this,bool param_1,float param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  
  if ((*(long *)(this + 0x1d0) == 0) || (0.001 < *(float *)(this + 0x1fc))) {
    bVar1 = false;
  }
  else {
    bVar1 = this[0x1f8] == (GUIWindow)0x0;
  }
  if (param_1) {
    if (bVar1) {
      fVar4 = *(float *)(this + 0x1dc);
                    // try { // try from 005a2850 to 006a2863 has its CatchHandler @ 005a29d8
      fVar2 = *(float *)(this + 0x1d8) + (fVar4 / 0.2) * param_2;
                    // try { // try from 005a2864 to 006a2937 has its CatchHandler @ 005a27cc
      *(float *)(this + 0x1d8) = fVar2;
      if (fVar4 < fVar2) {
        *(float *)(this + 0x1d8) = fVar4;
        return;
      }
    }
    else {
      fVar2 = *(float *)(this + 0x1d8) + param_2 * -2.5;
      *(float *)(this + 0x1d8) = fVar2;
      if (fVar2 < 0.0) {
        *(undefined4 *)(this + 0x1d8) = 0;
        return;
      }
    }
  }
  else {
    uVar3 = 0;
    if (bVar1) {
      uVar3 = *(undefined4 *)(this + 0x1dc);
    }
    *(undefined4 *)(this + 0x1d8) = uVar3;
  }
  return;
}



// Caver::GUIWindow::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&, Caver::Matrix4
// const&)

void __thiscall
Caver::GUIWindow::DrawRect
          (GUIWindow *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  GUIWindow *pGVar1;
  intrusive_ptr *piVar2;
  GUIView *pGVar3;
  long lVar4;
  Texture *this_00;
  long *plVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  GUIWindow *pGVar9;
  undefined8 local_a0;
  long *plStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (0.01 < *(float *)(this + 0x1d8)) {
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
    RenderingContext::SetIdentityMatrix(param_1);
    RenderingContext::SetDepthTestEnabled(param_1,false);
                    // try { // try from 005a2938 to 006a294b has its CatchHandler @ 005a2a28
    RenderingContext::SetBlendingEnabled(param_1,true);
    RenderingContext::SetDefaultBlendFunc(param_1);
                    // try { // try from 005a294c to 006a29fb has its CatchHandler @ 005a27cc
    iVar8 = (int)(*(float *)(this + 0x1d8) * 255.0);
    iVar6 = (int)(*(float *)(this + 0x1d8) * 0.0);
    if (0xfe < iVar8) {
      iVar8 = 0xff;
    }
    if (0xfe < iVar6) {
      iVar6 = -1;
    }
    local_a0._1_1_ = (undefined1)iVar6;
    local_a0._0_1_ = local_a0._1_1_;
    local_a0._2_1_ = local_a0._1_1_;
    local_a0._3_1_ = (char)iVar8;
    RenderingContext::FillRect(param_1,(Rectangle *)(this + 0x84),(Color *)&local_a0,0.0);
  }
  pGVar1 = this + 0x1c0;
  if ((((*(GUIWindow **)(this + 0x1c0) == pGVar1) ||
       (lVar7 = *(long *)(*(GUIWindow **)(this + 0x1c0) + 0x10), 0.001 < *(float *)(lVar7 + 0x1fc)))
      || (*(char *)(lVar7 + 0x1f8) != '\0')) || (*(long *)(this + 0x1d0) != 0)) {
                    // catch() { ... } // from try @ 005a2850 with catch @ 005a29d8
    GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
    this[0x220] = (GUIWindow)0x1;
    goto LAB_005a29f4;
  }
  piVar2 = (intrusive_ptr *)(this + 0x208);
  if (*(long *)(this + 0x208) == 0) {
    this_00 = operator_new(0xa8);
    Texture::Texture(this_00);
    *(int *)(this_00 + 8) = *(int *)(this_00 + 8) + 1;
    plVar5 = *(long **)piVar2;
    *(Texture **)piVar2 = this_00;
    if ((plVar5 != (long *)0x0) &&
       (iVar8 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar8, iVar8 == 0)) {
      (**(code **)(*plVar5 + 8))();
      this_00 = *(Texture **)piVar2;
    }
                    // WARNING: Load size is inaccurate
                    // try { // try from 005a2b3c to 006a2b4f has its CatchHandler @ 005a2cc8
    Texture::Create(*(Texture **)(param_1 + 0x58),this_00,(int)*(float *)(this + 0x8c),
                    (int)*(float *)(this + 0x90),5);
  }
  plVar5 = *(long **)(this + 0x210);
  if (plVar5 == (long *)0x0) {
                    // try { // try from 005a2c28 to 006a2c3b has its CatchHandler @ 005a2d18
    RenderingContext::FramebufferForDrawingToTexture(param_1,piVar2);
    if (plStack_98 != (long *)0x0) {
                    // try { // try from 005a2c3c to 006a2ceb has its CatchHandler @ 005a2a80
      plStack_98[1] = plStack_98[1] + 1;
    }
    plVar5 = *(long **)(this + 0x218);
    *(undefined8 *)(this + 0x210) = local_a0;
    *(long **)(this + 0x218) = plStack_98;
    if ((plVar5 != (long *)0x0) && (lVar7 = plVar5[1], plVar5[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar7 = plVar5[2];
      plVar5[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    plVar5 = plStack_98;
    if ((plStack_98 != (long *)0x0) &&
       (lVar7 = plStack_98[1], plStack_98[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plStack_98 + 0x10))(plStack_98);
      lVar7 = plVar5[2];
      plVar5[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
                    // catch() { ... } // from try @ 005a2b3c with catch @ 005a2cc8
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
    plVar5 = *(long **)(this + 0x210);
    if (plVar5 != (long *)0x0) {
                    // try { // try from 005a2cec to 006a2d63 has its CatchHandler @ 005a2d6c
      (**(code **)(*plVar5 + 0x10))(plVar5,1,0);
      plVar5 = *(long **)(this + 0x210);
      if (plVar5 != (long *)0x0) goto LAB_005a2b50;
    }
    GUIView::DrawRect((GUIView *)this,param_1,param_2,param_3);
  }
  else {
LAB_005a2b50:
                    // try { // try from 005a2b50 to 006a2c27 has its CatchHandler @ 005a2a80
    if (this[0x220] != (GUIWindow)0x0) {
      (**(code **)(*plVar5 + 0x18))(plVar5,param_1);
      RenderingContext::Clear(param_1,true,true,false);
      uStack_78 = Matrix4::identityMatrix._40_8_;
      local_80 = Matrix4::identityMatrix._32_8_;
      uStack_68 = Matrix4::identityMatrix._56_8_;
      uStack_70 = Matrix4::identityMatrix._48_8_;
      plStack_98 = (long *)Matrix4::identityMatrix._8_8_;
      local_a0 = Matrix4::identityMatrix._0_8_;
      uStack_88 = Matrix4::identityMatrix._24_8_;
      uStack_90 = Matrix4::identityMatrix._16_8_;
      GUIView::DrawRect((GUIView *)this,param_1,param_2,(Matrix4 *)&local_a0);
      (**(code **)(**(long **)(this + 0x210) + 0x20))(*(long **)(this + 0x210),param_1);
      this[0x220] = (GUIWindow)0x0;
    }
    RenderingContext::SetBlendingEnabled(param_1,false);
    RenderingContext::SetDepthTestEnabled(param_1,false);
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
    RenderingContext::SetIdentityMatrix(param_1);
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    RenderingContext::DrawTexture
              (param_1,piVar2,(Rectangle *)&local_a0,(Rectangle *)(this + 0x84),0.0);
  }
LAB_005a29f4:
                    // try { // try from 005a29fc to 006a2a73 has its CatchHandler @ 005a2a7c
  for (pGVar9 = *(GUIWindow **)pGVar1; pGVar9 != pGVar1; pGVar9 = *(GUIWindow **)pGVar9) {
    pGVar3 = *(GUIView **)(pGVar9 + 0x10);
    plVar5 = *(long **)(pGVar9 + 0x18);
    if (plVar5 != (long *)0x0) {
      plVar5[1] = plVar5[1] + 1;
    }
    GUIView::DrawSubviewRect((GUIView *)this,pGVar3,param_1,param_2,param_3);
                    // catch() { ... } // from try @ 005a2938 with catch @ 005a2a28
    if ((plVar5 != (long *)0x0) && (lVar7 = plVar5[1], plVar5[1] = lVar7 + -1, lVar7 + -1 == 0)) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      lVar7 = plVar5[2];
      plVar5[2] = lVar7 + -1;
      if (lVar7 + -1 == 0) {
        (**(code **)(*plVar5 + 0x18))(plVar5);
      }
    }
                    // try { // try from 005a2a74 to 006a2a7f has its CatchHandler @ 005a27cc
  }
                    // catch() { ... } // from try @ 005a29fc with catch @ 005a2a7c
  if (*(long *)(this + 0x1e8) != 0) {
                    // try { // try from 005a2a80 to 006a2b3b has its CatchHandler @ 005a2a80
                    // catch() { ... } // from try @ 005a2a80 with catch @ 005a2a80
                    // catch() { ... } // from try @ 005a2b50 with catch @ 005a2a80
                    // catch() { ... } // from try @ 005a2c3c with catch @ 005a2a80
                    // catch() { ... } // from try @ 005a2d64 with catch @ 005a2a80
    (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
    RenderingContext::SetIdentityMatrix(param_1);
    GUIEffect::Draw(*(GUIEffect **)(this + 0x1e8),param_1);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIWindow::PresentPopoverViewFromRectangle(boost::shared_ptr<Caver::GUIView> const&,
// Caver::Rectangle const&, unsigned int)

void __thiscall
Caver::GUIWindow::PresentPopoverViewFromRectangle
          (GUIWindow *this,shared_ptr *param_1,Rectangle *param_2,uint param_3)

{
  long lVar1;
  long *plVar2;
  GUIPopoverView *pGVar3;
  void *pvVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  GUIPopoverView *local_68;
  long *local_60;
  GUIPopoverView *local_58;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005a2e00 to 006a2e27 has its CatchHandler @ 005a2e94
  pGVar3 = operator_new(0x150);
  GUIPopoverView::GUIPopoverView(pGVar3);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_58,pGVar3);
  pcVar6 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 005a2e2c to 006a2e2f has its CatchHandler @ 005a2ea8
  local_68 = local_58;
  local_60 = local_50;
  if (local_50 != (long *)0x0) {
    local_50[1] = local_50[1] + 1;
  }
  (*pcVar6)(this,&local_68);
  plVar2 = local_60;
                    // try { // try from 005a2e50 to 006a2e77 has its CatchHandler @ 005a2e8c
  if ((local_60 != (long *)0x0) && (lVar7 = local_60[1], local_60[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
    (**(code **)(*local_60 + 0x10))(local_60);
    lVar7 = plVar2[2];
                    // try { // try from 005a2e78 to 006a2e9b has its CatchHandler @ 005a2db4
    plVar2[2] = lVar7 + -1;
    if (lVar7 + -1 == 0) {
                    // catch() { ... } // from try @ 005a2e50 with catch @ 005a2e8c
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
                    // catch() { ... } // from try @ 005a2e00 with catch @ 005a2e94
  pGVar3 = local_58;
                    // try { // try from 005a2e9c to 006a2efb has its CatchHandler @ 005a2f04
  pvVar4 = operator_new(0x18);
  *(GUIPopoverView **)((long)pvVar4 + 0x10) = pGVar3;
                    // catch() { ... } // from try @ 005a2e2c with catch @ 005a2ea8
  FUN_0062a9ac(pvVar4,this + 0x1b0);
  GUIPopoverView::SetPopoverContentView(local_58,param_1);
  GUIPopoverView::PresentFromRectangle(local_58,param_2,param_3);
  uVar5 = GUIView::FindAndSetSubviewFirstResponder(*(GUIView **)param_1);
  if ((uVar5 & 1) == 0) {
    (**(code **)(*(long *)local_58 + 200))();
  }
  if ((local_50 != (long *)0x0) && (lVar7 = local_50[1], local_50[1] = lVar7 + -1, lVar7 + -1 == 0))
  {
                    // try { // try from 005a2efc to 006a2f07 has its CatchHandler @ 005a2db4
                    // catch() { ... } // from try @ 005a2e9c with catch @ 005a2f04
                    // catch() { ... } // from try @ 005a2f1c with catch @ 005a2f08
    (**(code **)(*local_50 + 0x10))(local_50);
    lVar7 = local_50[2];
    local_50[2] = lVar7 + -1;
                    // try { // try from 005a2f18 to 006a2f1b has its CatchHandler @ 005a2f2c
    if (lVar7 + -1 == 0) {
                    // try { // try from 005a2f1c to 006a2f3f has its CatchHandler @ 005a2f08
      (**(code **)(*local_50 + 0x18))(local_50);
    }
  }
                    // catch() { ... } // from try @ 005a2f18 with catch @ 005a2f2c
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::GUIPopoverView>::shared_ptr<Caver::GUIPopoverView>(Caver::GUIPopoverView*)



// Caver::GUIWindow::CancelAllTouches()
// source: libswordigo_v1.4.12.so.c:526340-526395 (impl)
// address: 0x003082fd
void __thiscall Caver::GUIWindow::CancelAllTouches(GUIWindow *this)

{
  long lVar1;
  FWTouch *pFVar2;
  FWTouch *pFVar3;
  FWTouch *pFVar4;
  GUIWindow *pGVar5;
  FWTouch *local_50;
  FWTouch *local_48;
  FWTouch *pFStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = (FWTouch *)0x0;
  pFStack_40 = (FWTouch *)0x0;
  local_50 = (FWTouch *)0x0;
  pGVar5 = *(GUIWindow **)(this + 0x168);
                    // try { // try from 005a3470 to 006a3497 has its CatchHandler @ 005a3584
  if (this + 0x158 != pGVar5) {
    do {
      if (local_48 == pFStack_40) {
        std::vector<>::_M_insert_aux((vector<> *)&local_50,pFStack_40,(FWTouch *)(pGVar5 + 0x28));
      }
      else {
        FWTouch::FWTouch(local_48,(FWTouch *)(pGVar5 + 0x28));
        local_48 = local_48 + 0x28;
      }
                    // try { // try from 005a34b4 to 006a34c7 has its CatchHandler @ 005a3590
      pGVar5 = (GUIWindow *)FUN_0064c640(pGVar5);
      pFVar4 = local_48;
      pFVar2 = local_50;
      pFVar3 = local_48;
    } while (this + 0x158 != pGVar5);
    for (; pFVar2 != pFVar4; pFVar2 = pFVar2 + 0x28) {
      CancelTouch(this,pFVar2);
      pFVar3 = local_50;
                    // try { // try from 005a34e8 to 006a350f has its CatchHandler @ 005a3584
    }
    if (pFVar3 != (FWTouch *)0x0) {
      operator_delete(pFVar3);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005a3510 to 006a35b3 has its CatchHandler @ 005a33f0
  return;
}



// Caver::GUIWindow::DismissModalView(Caver::GUIView*)



// Caver::GUIWindow::Dismiss()
// source: libswordigo_v1.4.12.so.c:526428-526435 (impl)
// address: 0x003083d1
void __thiscall Caver::GUIWindow::Dismiss(GUIWindow *this)

{
                    // catch() { ... } // from try @ 005a34b4 with catch @ 005a3590
  *(undefined4 *)(this + 0x1fc) = 0x3e99999a;
  this[0xe5] = (GUIWindow)0x0;
  return;
}


// Caver::GUIWindow::SetFirstResponder(boost::shared_ptr<Caver::GUIView> const&)
// source: libswordigo_v1.4.12.so.c:526699-526792 (impl)
// address: 0x00308637
void __thiscall Caver::GUIWindow::SetFirstResponder(GUIWindow *this,shared_ptr *param_1)

{
  GUIWindow *pGVar1;
  undefined8 uVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  GUIWindow *pGVar6;
  GUIWindow *pGVar7;
  long *plVar8;
  long *plVar9;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar9 = *(long **)(this + 0x110);
                    // try { // try from 005a3b44 to 006a3c07 has its CatchHandler @ 005a3b44
                    // catch() { ... } // from try @ 005a3b44 with catch @ 005a3b44
                    // catch() { ... } // from try @ 005a3c9c with catch @ 005a3b44
                    // catch() { ... } // from try @ 005a3d70 with catch @ 005a3b44
  if ((plVar9 != (long *)0x0) && (*(long **)param_1 != plVar9)) {
    pGVar6 = *(GUIWindow **)(this + 0x138);
    pGVar1 = this + 0x128;
    pGVar7 = pGVar6;
    if (pGVar6 != pGVar1) {
      local_60 = *(undefined4 *)(pGVar6 + 0x20);
      pcVar4 = *(code **)(*plVar9 + 0x28);
      while( true ) {
        local_68 = 0x200000000;
        local_70 = 0;
        (*pcVar4)(plVar9,&local_70);
        pGVar6 = (GUIWindow *)FUN_0064c6a0(pGVar6);
        pGVar7 = pGVar1;
        if (pGVar6 == pGVar1) break;
        plVar9 = *(long **)(this + 0x110);
        local_60 = *(undefined4 *)(pGVar6 + 0x20);
        pcVar4 = *(code **)(*plVar9 + 0x28);
      }
    }
    std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x120),*(_Rb_tree_node **)(this + 0x130));
    plVar9 = *(long **)(this + 0x110);
    *(undefined8 *)(this + 0x130) = 0;
    *(GUIWindow **)(this + 0x138) = pGVar7;
    *(GUIWindow **)(this + 0x140) = pGVar7;
    *(undefined8 *)(this + 0x148) = 0;
  }
  plVar8 = *(long **)(this + 0x118);
  if (plVar8 != (long *)0x0) {
    plVar8[1] = plVar8[1] + 1;
  }
  uVar2 = *(undefined8 *)param_1;
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 != 0) {
    *(long *)(lVar5 + 8) = *(long *)(lVar5 + 8) + 1;
  }
  *(undefined8 *)(this + 0x110) = uVar2;
  *(long *)(this + 0x118) = lVar5;
                    // try { // try from 005a3c08 to 006a3c2f has its CatchHandler @ 005a3d28
  if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((plVar9 != (long *)0x0) && (plVar9 != *(long **)(this + 0x110))) {
    (**(code **)(*plVar9 + 0xd0))(plVar9);
  }
                    // try { // try from 005a3c74 to 006a3c9b has its CatchHandler @ 005a3d1c
  if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
                    // try { // try from 005a3c9c to 006a3d47 has its CatchHandler @ 005a3b44
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIWindow::CancelDownKeys()



// Caver::GUIWindow::CancelDownKeys()
// source: libswordigo_v1.4.12.so.c:526793-526845 (impl)
// address: 0x003086b1
void __thiscall Caver::GUIWindow::CancelDownKeys(GUIWindow *this)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  GUIWindow *pGVar4;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
                    // try { // try from 005a3d48 to 006a3d6f has its CatchHandler @ 005a3d78
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(this + 0x110);
  if (plVar2 != (long *)0x0) {
    pGVar4 = *(GUIWindow **)(this + 0x138);
                    // try { // try from 005a3d70 to 006a3d7b has its CatchHandler @ 005a3b44
                    // catch() { ... } // from try @ 005a3d48 with catch @ 005a3d78
    if (pGVar4 != this + 0x128) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a3ea0 with catch @ 005a3d7c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a3f60 with catch @ 005a3d7c
      lVar3 = *plVar2;
      while( true ) {
        local_50 = *(undefined4 *)(pGVar4 + 0x20);
        local_60 = 0;
        local_58 = 0x200000000;
        (**(code **)(lVar3 + 0x28))(plVar2,&local_60);
        pGVar4 = (GUIWindow *)FUN_0064c6a0(pGVar4);
        if (pGVar4 == this + 0x128) break;
        plVar2 = *(long **)(this + 0x110);
        lVar3 = *plVar2;
      }
    }
  }
                    // try { // try from 005a3dcc to 006a3e3b has its CatchHandler @ 005a3f14
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)(this + 0x120),*(_Rb_tree_node **)(this + 0x130));
  *(undefined8 *)(this + 0x130) = 0;
  *(GUIWindow **)(this + 0x138) = this + 0x128;
  *(GUIWindow **)(this + 0x140) = this + 0x128;
  *(undefined8 *)(this + 0x148) = 0;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::GUIWindow::BeginTouch(Caver::FWTouch const&)



// Caver::GUIWindow::BeginTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:526846-527019 (impl)
// address: 0x00308765
void __thiscall Caver::GUIWindow::BeginTouch(GUIWindow *this,FWTouch *param_1)

{
  GUIView *pGVar1;
  GUIWindow *pGVar2;
  long lVar3;
  GUIWindow *pGVar4;
  long lVar5;
  FWTouch *this_00;
  undefined8 *puVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  GUIView *pGVar10;
  code *pcVar11;
  GUIView *pGVar12;
  long *plVar13;
  GUIWindow *pGVar14;
  undefined1 auStack_80 [8];
  GUIView *local_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (this[0xe5] != (GUIWindow)0x0) {
    if (*(GUIWindow **)(this + 0x1c0) == this + 0x1c0) {
      lVar5 = GUIApplication::sharedApplication();
                    // try { // try from 005a3ea0 to 006a3f37 has its CatchHandler @ 005a3d7c
      pGVar2 = this + 0x1b0;
      *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(param_1 + 0x18);
      if (*(GUIWindow **)(this + 0x1b0) == pGVar2) {
        plVar9 = (long *)0x0;
      }
      else {
        plVar9 = (long *)0x0;
        do {
          plVar13 = *(long **)(*(long *)(this + 0x1b8) + 0x10);
          pcVar11 = *(code **)(*plVar13 + 0xe8);
          GUIView::ConvertPointToView((Vector2 *)this,(GUIView *)(param_1 + 8));
          (*pcVar11)(&local_78,plVar13,auStack_80);
          plVar8 = local_70;
          pGVar12 = local_78;
          if (local_70 != (long *)0x0) {
            local_70[1] = local_70[1] + 1;
          }
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a3e78 with catch @ 005a3f10
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a3dcc with catch @ 005a3f14
          if ((plVar9 != (long *)0x0) &&
             (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0)) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            lVar5 = plVar9[2];
            plVar9[2] = lVar5 + -1;
            if (lVar5 + -1 == 0) {
                    // try { // try from 005a3f38 to 006a3f5f has its CatchHandler @ 005a3f68
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
          plVar9 = local_70;
          if ((local_70 != (long *)0x0) &&
             (lVar5 = local_70[1], local_70[1] = lVar5 + -1, lVar5 + -1 == 0)) {
                    // try { // try from 005a3f60 to 006a3f6b has its CatchHandler @ 005a3d7c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a3f38 with catch @ 005a3f68
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a40c0 with catch @ 005a3f6c
                    // catch(type#1 @ 00000000) { ... } // from try @ 005a433c with catch @ 005a3f6c
            (**(code **)(*local_70 + 0x10))(local_70);
            lVar5 = plVar9[2];
            plVar9[2] = lVar5 + -1;
            if (lVar5 + -1 == 0) {
              (**(code **)(*plVar9 + 0x18))(plVar9);
            }
          }
          if (pGVar12 != (GUIView *)0x0) goto LAB_005a40c8;
          pGVar14 = *(GUIWindow **)pGVar2;
          while (pGVar4 = pGVar14, pGVar2 != pGVar4) {
            pGVar14 = *(GUIWindow **)pGVar4;
            if (*(long **)(pGVar4 + 0x10) == plVar13) {
              FUN_0062a9c8(pGVar4);
              operator_delete(pGVar4);
            }
          }
          (**(code **)(*plVar13 + 0x78))(plVar13);
          plVar9 = plVar8;
        } while (*(GUIWindow **)pGVar2 != pGVar2);
      }
      (**(code **)(*(long *)this + 0xe8))(&local_78,this,param_1 + 8);
      plVar8 = local_70;
      pGVar12 = local_78;
      if (local_70 != (long *)0x0) {
        local_70[1] = local_70[1] + 1;
      }
                    // try { // try from 005a402c to 006a4053 has its CatchHandler @ 005a42f4
      if ((plVar9 != (long *)0x0) && (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        lVar5 = plVar9[2];
        plVar9[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar9 + 0x18))(plVar9);
        }
      }
      if ((local_70 != (long *)0x0) &&
         (lVar5 = local_70[1], local_70[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*local_70 + 0x10))(local_70);
                    // try { // try from 005a4098 to 006a40bf has its CatchHandler @ 005a42e8
        lVar5 = local_70[2];
        local_70[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*local_70 + 0x18))(local_70);
        }
      }
      if (pGVar12 != (GUIView *)0x0) {
LAB_005a40c8:
        local_78 = *(GUIView **)param_1;
        this_00 = (FWTouch *)std::map<>::operator[]((map<> *)(this + 0x150),(ulong *)&local_78);
        FWTouch::operator=(this_00,param_1);
        local_78 = *(GUIView **)param_1;
        puVar6 = (undefined8 *)std::map<>::operator[]((map<> *)(this + 0x180),(ulong *)&local_78);
        if (plVar8 != (long *)0x0) {
          plVar8[1] = plVar8[1] + 1;
        }
        plVar9 = (long *)puVar6[1];
        *puVar6 = pGVar12;
        puVar6[1] = plVar8;
        pGVar10 = pGVar12;
        if ((plVar9 != (long *)0x0) && (lVar5 = plVar9[1], plVar9[1] = lVar5 + -1, lVar5 + -1 == 0))
        {
          (**(code **)(*plVar9 + 0x10))(plVar9);
          lVar5 = plVar9[2];
          plVar9[2] = lVar5 + -1;
          if (lVar5 + -1 == 0) {
            (**(code **)(*plVar9 + 0x18))(plVar9);
          }
        }
        do {
          uVar7 = (**(code **)(*(long *)pGVar10 + 0xc0))(pGVar10);
          if ((uVar7 & 1) != 0) {
            pcVar11 = *(code **)(*(long *)pGVar10 + 0xe0);
            FWTouch::LocationInView(param_1,pGVar10);
            uVar7 = (*pcVar11)(pGVar10,&local_78);
            if ((uVar7 & 1) != 0) {
              (**(code **)(*(long *)pGVar10 + 200))(pGVar10);
              break;
            }
          }
          pGVar1 = pGVar10 + 0x58;
          pGVar10 = *(GUIView **)pGVar1;
        } while (*(GUIView **)pGVar1 != (GUIView *)0x0);
        (*(code *)**(undefined8 **)pGVar12)(pGVar12,param_1);
      }
      if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        lVar5 = plVar8[2];
        plVar8[2] = lVar5 + -1;
        if (lVar5 + -1 == 0) {
          (**(code **)(*plVar8 + 0x18))(plVar8);
        }
      }
    }
    else {
      BeginTouch(*(GUIWindow **)(*(long *)(this + 0x1c8) + 0x10),param_1);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    // try { // try from 005a3e78 to 006a3e9f has its CatchHandler @ 005a3f10
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIWindow::MoveTouch(Caver::FWTouch const&)



// Caver::GUIWindow::MoveTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527020-527101 (impl)
// address: 0x0030898d
void __thiscall Caver::GUIWindow::MoveTouch(GUIWindow *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005a4394 to 006a439f has its CatchHandler @ 005a43ac
  if (this[0xe5] == (GUIWindow)0x0) goto LAB_005a43c0;
                    // catch() { ... } // from try @ 005a4394 with catch @ 005a43ac
  if (*(GUIWindow **)(this + 0x1c0) != this + 0x1c0) {
    MoveTouch(*(GUIWindow **)(*(long *)(this + 0x1c8) + 0x10),param_1);
    goto LAB_005a43c0;
  }
  lVar2 = GUIApplication::sharedApplication();
  *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(param_1 + 0x18);
  local_48 = *(long **)param_1;
                    // try { // try from 005a43f8 to 006a4413 has its CatchHandler @ 005a4348
                    // catch() { ... } // from try @ 005a43d0 with catch @ 005a4400
  plVar3 = (long *)std::map<>::operator[]((map<> *)(this + 0x180),(ulong *)&local_48);
                    // catch() { ... } // from try @ 005a4360 with catch @ 005a4404
                    // try { // try from 005a4414 to 006a441f has its CatchHandler @ 005a4420
  (**(code **)(*(long *)this + 0xe8))(&local_48,this,param_1 + 8);
                    // catch() { ... } // from try @ 005a4414 with catch @ 005a4420
                    // try { // try from 005a4424 to 006a4427 has its CatchHandler @ 005a442c
  plVar5 = (long *)*plVar3;
  if (local_48 == (long *)0x0) {
LAB_005a4458:
    plVar4 = plVar5;
    if (plVar5 != (long *)0x0) {
LAB_005a4460:
      lVar2 = (**(code **)(*plVar4 + 0xf0))();
      if (((lVar2 == 0) || (plVar3 = (long *)*plVar3, *(char *)((long)plVar3 + 0xe4) != '\0')) ||
         (*(char *)((long)plVar3 + 0xe5) == '\0')) {
        CancelTouch(this,param_1);
      }
      else {
        (**(code **)(*plVar3 + 8))(plVar3,param_1);
      }
    }
  }
  else {
                    // catch() { ... } // from try @ 005a4424 with catch @ 005a442c
    plVar4 = local_48;
    if (local_48 == plVar5) goto LAB_005a4460;
    if (*(char *)((long)local_48 + 0xe7) == '\0') goto LAB_005a4458;
    CancelTouch(this,param_1);
    BeginTouch(this,param_1);
                    // catch() { ... } // from try @ 005a44c4 with catch @ 005a4454
                    // catch() { ... } // from try @ 005a4568 with catch @ 005a4454
  }
  if ((local_40 != (long *)0x0) && (lVar2 = local_40[1], local_40[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar2 = local_40[2];
    local_40[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // try { // try from 005a44c0 to 006a44c3 has its CatchHandler @ 005a4520
                    // try { // try from 005a44c4 to 006a453f has its CatchHandler @ 005a4454
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
LAB_005a43c0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 005a43d0 to 006a43f7 has its CatchHandler @ 005a4400
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIWindow::CancelTouch(Caver::FWTouch const&)



// Caver::GUIWindow::CancelTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527102-527202 (impl)
// address: 0x00308a9d
void __thiscall Caver::GUIWindow::CancelTouch(GUIWindow *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  GUIWindow *pGVar4;
  GUIWindow *pGVar5;
  GUIWindow *pGVar6;
  ulong uVar7;
  GUIWindow *pGVar8;
  GUIWindow *pGVar9;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005a4568 to 006a4573 has its CatchHandler @ 005a4454
                    // catch() { ... } // from try @ 005a4540 with catch @ 005a4570
                    // catch() { ... } // from try @ 005a4624 with catch @ 005a4574
  if (*(GUIWindow **)(this + 0x1c0) == this + 0x1c0) {
    lVar2 = GUIApplication::sharedApplication();
    *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(param_1 + 0x18);
    local_40 = *(ulong *)param_1;
    plVar3 = (long *)std::map<>::operator[]((map<> *)(this + 0x180),&local_40);
    plVar3 = (long *)*plVar3;
                    // try { // try from 005a45c0 to 006a45cb has its CatchHandler @ 005a45d8
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
      local_40 = *(ulong *)param_1;
                    // catch() { ... } // from try @ 005a45c0 with catch @ 005a45d8
      std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 0x150),&local_40);
      pGVar5 = this + 0x188;
      pGVar6 = pGVar5;
      if (*(GUIWindow **)(this + 400) != (GUIWindow *)0x0) {
        uVar7 = *(ulong *)param_1;
        pGVar9 = *(GUIWindow **)(this + 400);
LAB_005a45f8:
        do {
          pGVar4 = pGVar9;
                    // try { // try from 005a45fc to 006a4623 has its CatchHandler @ 005a462c
          pGVar6 = pGVar5;
          if (uVar7 <= *(ulong *)(pGVar4 + 0x20)) {
            pGVar9 = *(GUIWindow **)(pGVar4 + 0x10);
            if (uVar7 < *(ulong *)(pGVar4 + 0x20)) goto code_r0x005a4620;
            pGVar8 = *(GUIWindow **)(pGVar4 + 0x18);
            while (pGVar9 != (GUIWindow *)0x0) {
              pGVar5 = pGVar9 + 0x18;
              if (uVar7 <= *(ulong *)(pGVar9 + 0x20)) {
                pGVar4 = pGVar9;
                pGVar5 = pGVar9 + 0x10;
              }
              pGVar9 = *(GUIWindow **)pGVar5;
                    // catch() { ... } // from try @ 005a46f0 with catch @ 005a4680
                    // catch() { ... } // from try @ 005a4794 with catch @ 005a4680
            }
            while (pGVar5 = pGVar4, pGVar8 != (GUIWindow *)0x0) {
              pGVar5 = pGVar8;
              pGVar9 = pGVar8 + 0x10;
              if (*(ulong *)(pGVar8 + 0x20) <= uVar7) {
                pGVar5 = pGVar6;
                pGVar9 = pGVar8 + 0x18;
              }
              pGVar6 = pGVar5;
              pGVar8 = *(GUIWindow **)pGVar9;
            }
            break;
          }
          pGVar9 = *(GUIWindow **)(pGVar4 + 0x18);
        } while (*(GUIWindow **)(pGVar4 + 0x18) != (GUIWindow *)0x0);
      }
LAB_005a4630:
                    // catch() { ... } // from try @ 005a458c with catch @ 005a4630
      std::_Rb_tree<>::_M_erase_aux((_Rb_tree<> *)(this + 0x180),pGVar5,pGVar6);
    }
  }
  else {
                    // try { // try from 005a458c to 006a4593 has its CatchHandler @ 005a4630
    CancelTouch(*(GUIWindow **)(*(long *)(this + 0x1c8) + 0x10),param_1);
  }
                    // try { // try from 005a4640 to 006a464b has its CatchHandler @ 005a464c
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005a4640 with catch @ 005a464c
                    // try { // try from 005a4650 to 006a4653 has its CatchHandler @ 005a4658
                    // catch() { ... } // from try @ 005a4650 with catch @ 005a4658
  return;
code_r0x005a4620:
                    // try { // try from 005a4624 to 006a463f has its CatchHandler @ 005a4574
  pGVar5 = pGVar4;
  pGVar6 = pGVar4;
  if (pGVar9 == (GUIWindow *)0x0) goto LAB_005a4630;
  goto LAB_005a45f8;
}



// Caver::GUIWindow::EndTouch(Caver::FWTouch const&)



// Caver::GUIWindow::EndTouch(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527203-527308 (impl)
// address: 0x00308b51
void __thiscall Caver::GUIWindow::EndTouch(GUIWindow *this,FWTouch *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  GUIWindow *pGVar4;
  GUIWindow *pGVar5;
  GUIWindow *pGVar6;
  ulong uVar7;
  code *pcVar8;
  GUIWindow *pGVar9;
  GUIWindow *pGVar10;
  ulong local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (this[0xe5] == (GUIWindow)0x0) {
    CancelTouch(this,param_1);
  }
  else {
                    // try { // try from 005a46ec to 006a46ef has its CatchHandler @ 005a474c
                    // try { // try from 005a46f0 to 006a476b has its CatchHandler @ 005a4680
    if (*(GUIWindow **)(this + 0x1c0) == this + 0x1c0) {
      lVar2 = GUIApplication::sharedApplication();
      *(undefined8 *)(lVar2 + 0x50) = *(undefined8 *)(param_1 + 0x18);
      local_50 = *(ulong *)param_1;
      plVar3 = (long *)std::map<>::operator[]((map<> *)(this + 0x180),&local_50);
      if ((long *)*plVar3 != (long *)0x0) {
                    // catch() { ... } // from try @ 005a46ec with catch @ 005a474c
        lVar2 = (**(code **)(*(long *)*plVar3 + 0xf0))();
        plVar3 = (long *)*plVar3;
        if (((lVar2 == 0) || (*(char *)((long)plVar3 + 0xe4) != '\0')) ||
           (*(char *)((long)plVar3 + 0xe5) == '\0')) {
          pcVar8 = *(code **)(*plVar3 + 0x18);
        }
        else {
          pcVar8 = *(code **)(*plVar3 + 0x10);
        }
                    // try { // try from 005a476c to 006a4793 has its CatchHandler @ 005a479c
        (*pcVar8)(plVar3,param_1);
        local_50 = *(ulong *)param_1;
        std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 0x150),&local_50);
        pGVar5 = this + 0x188;
                    // try { // try from 005a4794 to 006a479f has its CatchHandler @ 005a4680
        pGVar6 = pGVar5;
        if (*(GUIWindow **)(this + 400) != (GUIWindow *)0x0) {
          uVar7 = *(ulong *)param_1;
          pGVar10 = *(GUIWindow **)(this + 400);
LAB_005a479c:
          do {
            pGVar4 = pGVar10;
                    // catch() { ... } // from try @ 005a476c with catch @ 005a479c
            pGVar6 = pGVar5;
            if (uVar7 <= *(ulong *)(pGVar4 + 0x20)) {
              pGVar10 = *(GUIWindow **)(pGVar4 + 0x10);
              if (uVar7 < *(ulong *)(pGVar4 + 0x20)) goto code_r0x005a47c4;
              pGVar9 = *(GUIWindow **)(pGVar4 + 0x18);
              while (pGVar10 != (GUIWindow *)0x0) {
                pGVar5 = pGVar10 + 0x18;
                if (uVar7 <= *(ulong *)(pGVar10 + 0x20)) {
                  pGVar4 = pGVar10;
                  pGVar5 = pGVar10 + 0x10;
                }
                pGVar10 = *(GUIWindow **)pGVar5;
              }
              while (pGVar5 = pGVar4, pGVar9 != (GUIWindow *)0x0) {
                pGVar5 = pGVar9;
                pGVar10 = pGVar9 + 0x10;
                if (*(ulong *)(pGVar9 + 0x20) <= uVar7) {
                  pGVar5 = pGVar6;
                  pGVar10 = pGVar9 + 0x18;
                }
                pGVar6 = pGVar5;
                pGVar9 = *(GUIWindow **)pGVar10;
              }
              break;
            }
            pGVar10 = *(GUIWindow **)(pGVar4 + 0x18);
          } while (*(GUIWindow **)(pGVar4 + 0x18) != (GUIWindow *)0x0);
        }
LAB_005a47d4:
        std::_Rb_tree<>::_M_erase_aux((_Rb_tree<> *)(this + 0x180),pGVar5,pGVar6);
      }
    }
    else {
      EndTouch(*(GUIWindow **)(*(long *)(this + 0x1c8) + 0x10),param_1);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
code_r0x005a47c4:
  pGVar5 = pGVar4;
  pGVar6 = pGVar4;
  if (pGVar10 == (GUIWindow *)0x0) goto LAB_005a47d4;
  goto LAB_005a479c;
}



// Caver::GUIWindow::TouchBegan(Caver::FWTouch const&)



// Caver::GUIWindow::TouchBegan(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527309-527313 (impl)
// address: 0x00308c83
void Caver::GUIWindow::TouchBegan(FWTouch *param_1)

{
  return;
}


// Caver::GUIWindow::TouchMoved(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527319-527323 (impl)
// address: 0x00308c85
void Caver::GUIWindow::TouchMoved(FWTouch *param_1)

{
  return;
}


// Caver::GUIWindow::TouchEnded(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527329-527333 (impl)
// address: 0x00308c87
void Caver::GUIWindow::TouchEnded(FWTouch *param_1)

{
  return;
}


// Caver::GUIWindow::TouchCancelled(Caver::FWTouch const&)
// source: libswordigo_v1.4.12.so.c:527339-527343 (impl)
// address: 0x00308c89
void Caver::GUIWindow::TouchCancelled(FWTouch *param_1)

{
  return;
}


// Caver::GUIWindow::MouseDown(Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527349-527353 (impl)
// address: 0x00308c8b
void Caver::GUIWindow::MouseDown(Vector2 *param_1,uint param_2,double param_3)

{
  return;
}


// Caver::GUIWindow::MouseMoved(Caver::Vector2 const&, Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527370-527439 (impl)
// address: 0x00308c91
void __thiscall
Caver::GUIWindow::MouseMoved
          (GUIWindow *this,Vector2 *param_1,Vector2 *param_2,uint param_3,double param_4)

{
  long lVar1;
  long lVar2;
  long *local_80;
  long *local_78;
  double local_70;
  int local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  
                    // try { // try from 005a4890 to 006a48bf has its CatchHandler @ 005a4890
                    // catch() { ... } // from try @ 005a4890 with catch @ 005a4890
                    // catch() { ... } // from try @ 005a48c4 with catch @ 005a4890
                    // catch() { ... } // from try @ 005a49f0 with catch @ 005a4890
                    // catch() { ... } // from try @ 005a4aa4 with catch @ 005a4890
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005a48c0 to 006a48c3 has its CatchHandler @ 005a4ab0
                    // try { // try from 005a48c4 to 006a49af has its CatchHandler @ 005a4890
  (**(code **)(*(long *)this + 0xe8))(&local_80,this,param_2);
  if (local_80 != (long *)0x0) {
    local_70 = (double)param_3;
    local_68 = (int)param_4;
    uStack_64 = 1;
    local_60 = *(undefined8 *)param_2;
    local_58 = *(undefined8 *)param_1;
    local_50 = 0;
    (**(code **)(*local_80 + 0x20))(local_80,&local_70);
  }
  if ((local_78 != (long *)0x0) && (lVar2 = local_78[1], local_78[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_78 + 0x10))(local_78);
    lVar2 = local_78[2];
    local_78[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
      (**(code **)(*local_78 + 0x18))(local_78);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::GUIWindow::MouseMoved(Caver::Vector2 const&, Caver::Vector2 const&,
// unsigned int, double)

void __thiscall
Caver::GUIWindow::MouseMoved
          (GUIWindow *this,Vector2 *param_1,Vector2 *param_2,uint param_3,double param_4)

{
  MouseMoved(this + -0xf0,param_1,param_2,param_3,param_4);
  return;
}



// Caver::GUIWindow::MouseUp(Caver::Vector2 const&, unsigned int, double)



// Caver::GUIWindow::MouseUp(Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527440-527444 (impl)
// address: 0x00308d37
void Caver::GUIWindow::MouseUp(Vector2 *param_1,uint param_2,double param_3)

{
  return;
}


// Caver::GUIWindow::MouseWheelRotated(float, Caver::Vector2 const&, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527461-527533 (impl)
// address: 0x00308d3d
void __thiscall
Caver::GUIWindow::MouseWheelRotated
          (GUIWindow *this,float param_1,Vector2 *param_2,uint param_3,double param_4)

{
  long lVar1;
  long lVar2;
  long *local_80;
  long *local_78;
  double local_70;
  int local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  float local_50;
  long local_48;
  
                    // try { // try from 005a49f0 to 006a4a7b has its CatchHandler @ 005a4890
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)this + 0xe8))(&local_80);
  if (local_80 != (long *)0x0) {
    local_70 = (double)param_3;
    local_68 = (int)param_4;
    uStack_64 = 4;
    local_60 = *(undefined4 *)param_2;
    uStack_5c = *(undefined4 *)(param_2 + 4);
                    // catch() { ... } // from try @ 005a49b0 with catch @ 005a4a5c
    local_58 = local_60;
    uStack_54 = uStack_5c;
    local_50 = param_1;
    (**(code **)(*local_80 + 0x20))(local_80,&local_70);
  }
                    // try { // try from 005a4a7c to 006a4aa3 has its CatchHandler @ 005a4aac
  if ((local_78 != (long *)0x0) && (lVar2 = local_78[1], local_78[1] = lVar2 + -1, lVar2 + -1 == 0))
  {
    (**(code **)(*local_78 + 0x10))(local_78);
    lVar2 = local_78[2];
    local_78[2] = lVar2 + -1;
    if (lVar2 + -1 == 0) {
                    // try { // try from 005a4aa4 to 006a4ac3 has its CatchHandler @ 005a4890
                    // catch() { ... } // from try @ 005a4a7c with catch @ 005a4aac
      (**(code **)(*local_78 + 0x18))(local_78);
    }
  }
                    // catch() { ... } // from try @ 005a48c0 with catch @ 005a4ab0
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::GUIWindow::MouseWheelRotated(float, Caver::Vector2 const&, unsigned
// int, double)

void __thiscall
Caver::GUIWindow::MouseWheelRotated
          (GUIWindow *this,float param_1,Vector2 *param_2,uint param_3,double param_4)

{
  MouseWheelRotated(this + -0xf0,param_1,param_2,param_3,param_4);
  return;
}



// Caver::GUIWindow::HandleMouseEvent(Caver::GUIMouseEvent const&)



// Caver::GUIWindow::HandleMouseEvent(Caver::GUIMouseEvent const&)
// source: libswordigo_v1.4.12.so.c:527534-527538 (impl)
// address: 0x00308de3
void Caver::GUIWindow::HandleMouseEvent(GUIMouseEvent *param_1)

{
  return;
}


// Caver::GUIWindow::KeyDown(unsigned int, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527544-527653 (impl)
// address: 0x00308de5
void __thiscall Caver::GUIWindow::KeyDown(GUIWindow *this,uint param_1,uint param_2,double param_3)

{
  GUIWindow *pGVar1;
  long lVar2;
  GUIWindow *pGVar3;
  long *plVar4;
  GUIWindow *pGVar5;
  void *pvVar6;
  bool bVar7;
  GUIWindow *pGVar8;
  double local_70;
  uint local_68;
  undefined4 uStack_64;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005a4c04 with catch @ 005a4b94
                    // catch() { ... } // from try @ 005a4c20 with catch @ 005a4b94
  if (((*(GUIWindow **)(this + 0x1c0) != this + 0x1c0) &&
      (plVar4 = *(long **)(*(long *)(this + 0x1c8) + 0x10),
      *(float *)((long)plVar4 + 0x1fc) <= 0.001)) && ((char)plVar4[0x3f] == '\0')) {
    (**(code **)(*plVar4 + 0x150))(param_3,plVar4,param_1,param_2);
    goto LAB_005a4cac;
  }
  plVar4 = *(long **)(this + 0x110);
  if (plVar4 == (long *)0x0) goto LAB_005a4cac;
  pGVar1 = this + 0x128;
  pGVar3 = *(GUIWindow **)(this + 0x130);
  pGVar8 = pGVar1;
  if (*(GUIWindow **)(this + 0x130) == (GUIWindow *)0x0) {
LAB_005a4bf8:
    if (pGVar8 != *(GUIWindow **)(this + 0x138)) {
                    // try { // try from 005a4c04 to 006a4c17 has its CatchHandler @ 005a4b94
      pGVar5 = (GUIWindow *)FUN_0064c700(pGVar8);
      goto LAB_005a4c0c;
    }
LAB_005a4c18:
                    // try { // try from 005a4c18 to 006a4c1f has its CatchHandler @ 005a4c28
    if (pGVar8 != (GUIWindow *)0x0) {
                    // try { // try from 005a4c20 to 006a4c2b has its CatchHandler @ 005a4b94
      if (pGVar1 == pGVar8) {
        bVar7 = true;
      }
      else {
                    // catch() { ... } // from try @ 005a4c18 with catch @ 005a4c28
                    // catch() { ... } // from try @ 005a4cc0 with catch @ 005a4c2c
        bVar7 = param_1 < *(uint *)(pGVar8 + 0x20);
      }
      pvVar6 = operator_new(0x28);
      *(uint *)((long)pvVar6 + 0x20) = param_1;
                    // try { // try from 005a4c74 to 006a4c9b has its CatchHandler @ 005a4cb4
      FUN_0064c8a0(bVar7,pvVar6,pGVar8,pGVar1);
      plVar4 = *(long **)(this + 0x110);
      *(long *)(this + 0x148) = *(long *)(this + 0x148) + 1;
    }
  }
  else {
    do {
      pGVar5 = pGVar3;
      pGVar8 = pGVar5 + 0x10;
      if (*(uint *)(pGVar5 + 0x20) <= param_1) {
        pGVar8 = pGVar5 + 0x18;
      }
                    // try { // try from 005a4bdc to 006a4c03 has its CatchHandler @ 005a4c14
      pGVar3 = *(GUIWindow **)pGVar8;
    } while (*(GUIWindow **)pGVar8 != (GUIWindow *)0x0);
    pGVar8 = pGVar5;
    if (param_1 < *(uint *)(pGVar5 + 0x20)) goto LAB_005a4bf8;
LAB_005a4c0c:
                    // catch() { ... } // from try @ 005a4bdc with catch @ 005a4c14
    if (*(uint *)(pGVar5 + 0x20) < param_1) goto LAB_005a4c18;
  }
                    // try { // try from 005a4c9c to 006a4ca3 has its CatchHandler @ 005a4cc8
  uStack_64 = 1;
  local_70 = param_3;
  local_68 = param_2;
  local_60 = param_1;
  (**(code **)(*plVar4 + 0x28))(plVar4,&local_70);
LAB_005a4cac:
                    // catch() { ... } // from try @ 005a4c74 with catch @ 005a4cb4
                    // try { // try from 005a4cb8 to 006a4cbf has its CatchHandler @ 005a4cc4
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    // try { // try from 005a4cc0 to 006a4cdb has its CatchHandler @ 005a4c2c
                    // catch() { ... } // from try @ 005a4cb8 with catch @ 005a4cc4
                    // catch() { ... } // from try @ 005a4c9c with catch @ 005a4cc8
    return;
  }
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005a4d8c with catch @ 005a4cdc
  __stack_chk_fail();
}



// non-virtual thunk to Caver::GUIWindow::KeyDown(unsigned int, unsigned int, double)

void __thiscall Caver::GUIWindow::KeyDown(GUIWindow *this,uint param_1,uint param_2,double param_3)

{
  KeyDown(this + -0xf8,param_1,param_2,param_3);
  return;
}



// Caver::GUIWindow::KeyUp(unsigned int, unsigned int, double)



// Caver::GUIWindow::KeyUp(unsigned int, unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527654-527737 (impl)
// address: 0x00308eb1
void __thiscall Caver::GUIWindow::KeyUp(GUIWindow *this,uint param_1,uint param_2,double param_3)

{
  GUIWindow *pGVar1;
  GUIWindow *pGVar2;
  long lVar3;
  GUIWindow *pGVar4;
  GUIWindow *pGVar5;
  uint local_54;
  double local_50;
  uint local_48;
  undefined4 uStack_44;
  uint local_40;
  long local_38;
  
                    // try { // try from 005a4cf4 to 006a4cfb has its CatchHandler @ 005a4d98
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_54 = param_1;
  if (*(long *)(this + 0x110) != 0) {
                    // try { // try from 005a4d28 to 006a4d33 has its CatchHandler @ 005a4d40
    pGVar1 = this + 0x128;
    pGVar5 = *(GUIWindow **)(this + 0x130);
    pGVar2 = pGVar1;
    while (pGVar5 != (GUIWindow *)0x0) {
                    // catch() { ... } // from try @ 005a4d28 with catch @ 005a4d40
      pGVar4 = pGVar5 + 0x18;
      if (param_1 <= *(uint *)(pGVar5 + 0x20)) {
        pGVar2 = pGVar5;
        pGVar4 = pGVar5 + 0x10;
      }
      pGVar5 = *(GUIWindow **)pGVar4;
    }
    if (pGVar2 != pGVar1) {
                    // try { // try from 005a4d64 to 006a4d8b has its CatchHandler @ 005a4d94
      pGVar5 = pGVar1;
      if (*(uint *)(pGVar2 + 0x20) <= param_1) {
        pGVar5 = pGVar2;
      }
      if (pGVar5 != pGVar1) {
        std::_Rb_tree<>::erase((_Rb_tree<> *)(this + 0x120),&local_54);
                    // try { // try from 005a4d8c to 006a4da7 has its CatchHandler @ 005a4cdc
                    // catch() { ... } // from try @ 005a4d64 with catch @ 005a4d94
                    // catch() { ... } // from try @ 005a4cf4 with catch @ 005a4d98
        uStack_44 = 2;
        local_40 = local_54;
        local_50 = param_3;
        local_48 = param_2;
        (**(code **)(**(long **)(this + 0x110) + 0x28))(*(long **)(this + 0x110),&local_50);
      }
    }
  }
                    // try { // try from 005a4da8 to 006a4db3 has its CatchHandler @ 005a4db4
  if (*(GUIWindow **)(this + 0x1c0) != this + 0x1c0) {
                    // catch() { ... } // from try @ 005a4da8 with catch @ 005a4db4
                    // try { // try from 005a4db8 to 006a4dbb has its CatchHandler @ 005a4dc0
                    // catch() { ... } // from try @ 005a4db8 with catch @ 005a4dc0
    (**(code **)(**(long **)(*(long *)(this + 0x1c8) + 0x10) + 0x158))
              (param_3,*(long **)(*(long *)(this + 0x1c8) + 0x10),local_54,param_2);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005a4e58 with catch @ 005a4de8
                    // catch() { ... } // from try @ 005a4efc with catch @ 005a4de8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::GUIWindow::KeyUp(unsigned int, unsigned int, double)

void __thiscall Caver::GUIWindow::KeyUp(GUIWindow *this,uint param_1,uint param_2,double param_3)

{
  KeyUp(this + -0xf8,param_1,param_2,param_3);
  return;
}



// Caver::GUIWindow::KeyChar(unsigned int, double)



// Caver::GUIWindow::KeyChar(unsigned int, double)
// source: libswordigo_v1.4.12.so.c:527738-527815 (impl)
// address: 0x00308f85
void __thiscall Caver::GUIWindow::KeyChar(GUIWindow *this,uint param_1,double param_2)

{
  long lVar1;
  long *plVar2;
  double local_40 [2];
  uint local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(GUIWindow **)(this + 0x1c0) == this + 0x1c0) {
    plVar2 = *(long **)(this + 0x110);
    if ((plVar2 != (long *)0x0) && (*(char *)((long)plVar2 + 0xe4) == '\0')) {
      local_40[1] = 6.36598737289582e-314;
      local_40[0] = param_2;
      local_30 = param_1;
      (**(code **)(*plVar2 + 0x28))(plVar2,local_40);
    }
  }
  else {
    (**(code **)(**(long **)(*(long *)(this + 0x1c8) + 0x10) + 0x160))();
  }
                    // try { // try from 005a4e54 to 006a4e57 has its CatchHandler @ 005a4eb4
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 005a4e58 to 006a4ed3 has its CatchHandler @ 005a4de8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// non-virtual thunk to Caver::GUIWindow::KeyChar(unsigned int, double)

void __thiscall Caver::GUIWindow::KeyChar(GUIWindow *this,uint param_1,double param_2)

{
  long lVar1;
  long *plVar2;
  double local_40 [2];
  uint local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    // catch() { ... } // from try @ 005a4e54 with catch @ 005a4eb4
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(GUIWindow **)(this + 200) == this + 200) {
    plVar2 = *(long **)(this + 0x18);
                    // catch() { ... } // from try @ 005a4ed4 with catch @ 005a4f04
                    // try { // try from 005a4f08 to 006a4f47 has its CatchHandler @ 005a4f08
                    // catch() { ... } // from try @ 005a4f08 with catch @ 005a4f08
                    // catch() { ... } // from try @ 005a5498 with catch @ 005a4f08
                    // catch() { ... } // from try @ 005a5a30 with catch @ 005a4f08
    if ((plVar2 != (long *)0x0) && (*(char *)((long)plVar2 + 0xe4) == '\0')) {
      local_40[1] = 6.36598737289582e-314;
      local_40[0] = param_2;
      local_30 = param_1;
      (**(code **)(*plVar2 + 0x28))(plVar2,local_40);
    }
  }
  else {
                    // try { // try from 005a4ed4 to 006a4efb has its CatchHandler @ 005a4f04
    (**(code **)(**(long **)(*(long *)(this + 0xd0) + 0x10) + 0x160))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    // try { // try from 005a4efc to 006a4f07 has its CatchHandler @ 005a4de8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::GUIWindow::Effect()



// Caver::GUIWindow::Effect()
// source: libswordigo_v1.4.12.so.c:527816-527871 (impl)
// address: 0x00309023
void __thiscall Caver::GUIWindow::Effect(GUIWindow *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  GUIEffect *pGVar4;
  GUIEffect *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 005a4f48 to 006a4f4f has its CatchHandler @ 005a57e8
  lVar2 = tpidr_el0;
                    // try { // try from 005a4f50 to 006a4f63 has its CatchHandler @ 005a57e4
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = *(long *)(this + 0x1e8);
  if (lVar3 == 0) {
                    // try { // try from 005a4f64 to 006a4f77 has its CatchHandler @ 005a5808
    pGVar4 = operator_new(0x70);
    GUIEffect::GUIEffect(pGVar4);
                    // try { // try from 005a4f78 to 006a4f87 has its CatchHandler @ 005a57b4
    local_48 = pGVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar4);
    boost::detail::sp_enable_shared_from_this(&local_48,pGVar4,pGVar4);
    pGVar4 = *(GUIEffect **)(this + 0x1e8);
    plVar1 = *(long **)(this + 0x1f0);
                    // try { // try from 005a4fa8 to 006a4fab has its CatchHandler @ 005a5808
    *(GUIEffect **)(this + 0x1e8) = local_48;
    *(long **)(this + 0x1f0) = local_40;
    local_48 = pGVar4;
    local_40 = plVar1;
    if ((plVar1 != (long *)0x0) && (lVar3 = plVar1[1], plVar1[1] = lVar3 + -1, lVar3 + -1 == 0)) {
                    // try { // try from 005a4fd0 to 006a4fdb has its CatchHandler @ 005a57b0
      (**(code **)(*plVar1 + 0x10))(plVar1);
      lVar3 = plVar1[2];
                    // try { // try from 005a4fdc to 006a4fef has its CatchHandler @ 005a57ac
      plVar1[2] = lVar3 + -1;
      if (lVar3 + -1 == 0) {
        (**(code **)(*plVar1 + 0x18))(plVar1);
      }
    }
                    // try { // try from 005a4ffc to 006a500f has its CatchHandler @ 005a5954
    GUIEffect::SetFrame(*(GUIEffect **)(this + 0x1e8),(Rectangle *)(this + 0x84));
    lVar3 = *(long *)(this + 0x1e8);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(lVar3);
}



// Caver::GUIWindow::UndoManager()



// Caver::GUIWindow::UndoManager()
// source: libswordigo_v1.4.12.so.c:527872-527876 (impl)
undefined8 __thiscall Caver::GUIWindow::UndoManager(GUIWindow *this)

{
  return *(undefined8 *)(this + 0x1e0);
}


// Caver::GUIWindow::Window()
// source: libswordigo_v1.4.12.so.c:527882-527949 (impl)
void Caver::GUIWindow::Window(void)

{
                    // try { // try from 005a5048 to 006a506f has its CatchHandler @ 005a5638
  return;
}



// std::_Rb_tree<unsigned long, std::pair<unsigned long const, boost::shared_ptr<Caver::GUIView> >,
// std::_Select1st<std::pair<unsigned long const, boost::shared_ptr<Caver::GUIView> > >,
// std::less<unsigned long>, std::allocator<std::pair<unsigned long const,
// boost::shared_ptr<Caver::GUIView> > > >::_M_erase(std::_Rb_tree_node<std::pair<unsigned long
// const, boost::shared_ptr<Caver::GUIView> > >*)

void __thiscall std::_Rb_tree<>::_M_erase(_Rb_tree<> *this,_Rb_tree_node *param_1)

{
  long lVar1;
  _Rb_tree_node *p_Var2;
  long *plVar3;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    plVar3 = *(long **)(param_1 + 0x30);
    p_Var2 = *(_Rb_tree_node **)(param_1 + 0x10);
                    // try { // try from 005a5090 to 006a50b7 has its CatchHandler @ 005a5954
    if ((plVar3 != (long *)0x0) && (lVar1 = plVar3[1], plVar3[1] = lVar1 + -1, lVar1 + -1 == 0)) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar1 = plVar3[2];
      plVar3[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
        (**(code **)(*plVar3 + 0x18))(plVar3);
      }
    }
    operator_delete(param_1);
    param_1 = p_Var2;
  }
  return;
}



// std::_Rb_tree<unsigned long, std::pair<unsigned long const, Caver::FWTouch>,
// std::_Select1st<std::pair<unsigned long const, Caver::FWTouch> >, std::less<unsigned long>,
// std::allocator<std::pair<unsigned long const, Caver::FWTouch> >
// >::_M_erase(std::_Rb_tree_node<std::pair<unsigned long const, Caver::FWTouch> >*)

void __thiscall std::_Rb_tree<>::_M_erase(_Rb_tree<> *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  
  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0x18));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 0x10);
    operator_delete(param_1);
    param_1 = p_Var1;
  }
                    // try { // try from 005a511c to 006a5143 has its CatchHandler @ 005a5634
  return;
}



// std::_Rb_tree<unsigned int, unsigned int, std::_Identity<unsigned int>, std::less<unsigned int>,
// std::allocator<unsigned int> >::_M_erase(std::_Rb_tree_node<unsigned int>*)



