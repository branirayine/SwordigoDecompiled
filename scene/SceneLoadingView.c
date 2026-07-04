// Caver::SceneLoadingView::SceneLoadingView()
// source: libswordigo_v1.4.12.so.c:443354-443622 (impl)
// address: 0x002d2145
void __thiscall Caver::SceneLoadingView::SceneLoadingView(SceneLoadingView *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  StripeView *pSVar5;
  long lVar6;
  code *pcVar7;
  int *piVar8;
  long *plVar9;
  GUILabel *pGVar10;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  long local_68;
  GUILabel *local_60;
  long *local_58;
  long local_48;
  
                    // catch() { ... } // from try @ 00534e54 with catch @ 00534e64
                    // try { // try from 00534e68 to 00634ec7 has its CatchHandler @ 00534e68
                    // catch() { ... } // from try @ 00534e68 with catch @ 00534e68
                    // catch() { ... } // from try @ 00534ee4 with catch @ 00534e68
                    // catch() { ... } // from try @ 00534f54 with catch @ 00534e68
                    // catch() { ... } // from try @ 00534fc4 with catch @ 00534e68
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  LoadingView::LoadingView((LoadingView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d3770;
  memset(this + 0x120,0,0x86);
  *(undefined8 *)(this + 0x1a8) = 0x3dcccccd;
  this[0x1b0] = (SceneLoadingView)0x0;
  pSVar5 = operator_new(0x138);
                    // try { // try from 00534ec8 to 00634ee3 has its CatchHandler @ 00534fb8
  StripeView::StripeView(pSVar5);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pSVar5);
  pGVar10 = *(GUILabel **)(this + 0x160);
  plVar9 = *(long **)(this + 0x168);
                    // try { // try from 00534ee4 to 00634f4f has its CatchHandler @ 00534e68
  *(GUILabel **)(this + 0x160) = local_60;
  *(long **)(this + 0x168) = local_58;
  local_60 = pGVar10;
  local_58 = plVar9;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  pSVar5 = operator_new(0x138);
  StripeView::StripeView(pSVar5);
                    // try { // try from 00534f50 to 00634f53 has its CatchHandler @ 00534fa4
                    // try { // try from 00534f54 to 00634fbb has its CatchHandler @ 00534e68
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pSVar5);
  pGVar10 = *(GUILabel **)(this + 0x170);
  plVar9 = *(long **)(this + 0x178);
  *(GUILabel **)(this + 0x170) = local_60;
  *(long **)(this + 0x178) = local_58;
  local_60 = pGVar10;
  local_58 = plVar9;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 00534f50 with catch @ 00534fa4
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
                    // catch() { ... } // from try @ 00534ec8 with catch @ 00534fb8
                    // try { // try from 00534fbc to 00634fc3 has its CatchHandler @ 00534fcc
                    // try { // try from 00534fc4 to 00634fcf has its CatchHandler @ 00534e68
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
                    // catch() { ... } // from try @ 00534fbc with catch @ 00534fcc
                    // catch() { ... } // from try @ 00535018 with catch @ 00534fd0
                    // catch() { ... } // from try @ 00535034 with catch @ 00534fd0
  local_78 = 0xff000000;
  uStack_74 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_74,&local_78);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar9 = *(long **)(this + 0x188);
  *(GUILabel **)(this + 0x180) = local_60;
  *(long **)(this + 0x188) = local_58;
                    // try { // try from 00535014 to 00635017 has its CatchHandler @ 00535028
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
                    // try { // try from 00535018 to 0063502b has its CatchHandler @ 00534fd0
    (**(code **)(*plVar9 + 0x10))(plVar9);
                    // catch() { ... } // from try @ 00535014 with catch @ 00535028
    lVar6 = plVar9[2];
                    // try { // try from 0053502c to 00635033 has its CatchHandler @ 0053503c
    plVar9[2] = lVar6 + -1;
                    // try { // try from 00535034 to 0063503f has its CatchHandler @ 00534fd0
    if (lVar6 + -1 == 0) {
                    // catch() { ... } // from try @ 0053502c with catch @ 0053503c
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
                    // catch() { ... } // from try @ 005350d8 with catch @ 0053506c
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar10 = *(GUILabel **)(this + 0x180);
                    // try { // try from 005350b0 to 006350b3 has its CatchHandler @ 005350cc
                    // try { // try from 005350b4 to 006350bb has its CatchHandler @ 005350e0
                    // catch() { ... } // from try @ 005350b0 with catch @ 005350cc
                    // try { // try from 005350d0 to 006350d7 has its CatchHandler @ 005350dc
                    // try { // try from 005350d8 to 006350f3 has its CatchHandler @ 0053506c
                    // catch() { ... } // from try @ 005350d0 with catch @ 005350dc
                    // catch() { ... } // from try @ 005350b4 with catch @ 005350e0
  if ((((pGVar10[0x108] != (GUILabel)0xff) || (pGVar10[0x109] != (GUILabel)0xe6)) ||
      (pGVar10[0x10a] != (GUILabel)0xa0)) || (pGVar10[0x10b] != (GUILabel)0xff)) {
    plVar9 = *(long **)(pGVar10 + 0x118);
    *(undefined4 *)(pGVar10 + 0x108) = 0xffa0e6ff;
    *(undefined8 *)(pGVar10 + 0x110) = 0;
    *(undefined8 *)(pGVar10 + 0x118) = 0;
    if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar6 = plVar9[2];
      plVar9[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    GUILabel::UpdateText(pGVar10);
    pGVar10 = *(GUILabel **)(this + 0x180);
  }
  local_58 = *(long **)(this + 0x188);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  local_60 = pGVar10;
  (*pcVar7)(this,&local_60);
  plVar9 = local_58;
                    // try { // try from 0053516c to 0063532f has its CatchHandler @ 0053516c
                    // catch() { ... } // from try @ 0053516c with catch @ 0053516c
                    // catch() { ... } // from try @ 00535334 with catch @ 0053516c
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_80 = 0xff000000;
  uStack_7c = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_7c,&local_80);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar9 = *(long **)(this + 0x198);
  *(GUILabel **)(this + 400) = local_60;
  *(long **)(this + 0x198) = local_58;
  if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
    (**(code **)(*plVar9 + 0x10))(plVar9);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar8 = (int *)(local_68 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar10 = *(GUILabel **)(this + 400);
  if ((((pGVar10[0x108] != (GUILabel)0xff) || (pGVar10[0x109] != (GUILabel)0xe6)) ||
      (pGVar10[0x10a] != (GUILabel)0xa0)) || (pGVar10[0x10b] != (GUILabel)0xff)) {
    plVar9 = *(long **)(pGVar10 + 0x118);
    *(undefined4 *)(pGVar10 + 0x108) = 0xffa0e6ff;
    *(undefined8 *)(pGVar10 + 0x110) = 0;
    *(undefined8 *)(pGVar10 + 0x118) = 0;
    if ((plVar9 != (long *)0x0) && (lVar6 = plVar9[1], plVar9[1] = lVar6 + -1, lVar6 + -1 == 0)) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      lVar6 = plVar9[2];
      plVar9[2] = lVar6 + -1;
      if (lVar6 + -1 == 0) {
        (**(code **)(*plVar9 + 0x18))(plVar9);
      }
    }
    GUILabel::UpdateText(pGVar10);
    pGVar10 = *(GUILabel **)(this + 400);
  }
                    // try { // try from 00535330 to 00635333 has its CatchHandler @ 00535424
                    // try { // try from 00535334 to 00635437 has its CatchHandler @ 0053516c
  local_58 = *(long **)(this + 0x198);
  pcVar7 = *(code **)(*(long *)this + 0x60);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  local_60 = pGVar10;
  (*pcVar7)(this,&local_60);
  plVar9 = local_58;
  if ((local_58 != (long *)0x0) && (lVar6 = local_58[1], local_58[1] = lVar6 + -1, lVar6 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar6 = plVar9[2];
    plVar9[2] = lVar6 + -1;
    if (lVar6 + -1 == 0) {
      (**(code **)(*plVar9 + 0x18))(plVar9);
    }
  }
  *(undefined1 *)(*(long *)(this + 400) + 0xe4) = 1;
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x0053600c)


// Caver::SceneLoadingView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:443993-444073 (impl)
// address: 0x002d26b5
void __thiscall Caver::SceneLoadingView::LayoutSubviews(SceneLoadingView *this)

{
  long lVar1;
  GUIView *pGVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined4 local_98;
  float local_90;
  undefined4 local_88;
  float local_80;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    // try { // try from 0053632c to 0063632f has its CatchHandler @ 0053633c
  LoadingView::LayoutSubviews((LoadingView *)this);
  pGVar2 = *(GUIView **)(this + 0x130);
  if (pGVar2 != (GUIView *)0x0) {
                    // catch() { ... } // from try @ 0053632c with catch @ 0053633c
                    // try { // try from 00536340 to 00636347 has its CatchHandler @ 00536350
    uVar5 = *(undefined8 *)(pGVar2 + 0x7c);
                    // try { // try from 00536348 to 00636353 has its CatchHandler @ 005362fc
                    // catch() { ... } // from try @ 00536340 with catch @ 00536350
                    // try { // try from 00536354 to 006363bb has its CatchHandler @ 00536354
                    // catch() { ... } // from try @ 00536354 with catch @ 00536354
                    // catch() { ... } // from try @ 005363d8 with catch @ 00536354
                    // catch() { ... } // from try @ 00536480 with catch @ 00536354
                    // catch() { ... } // from try @ 005364f0 with catch @ 00536354
    Vector2::Rounded();
    local_60 = uVar5;
    GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  }
  fVar4 = *(float *)(*(GUIView **)(this + 0x160) + 0x80);
                    // try { // try from 005363bc to 006363d7 has its CatchHandler @ 005364e4
  local_68 = (ulong)(uint)((*(float *)(this + 0x88) + *(float *)(this + 0x90) + -10.0) - fVar4) <<
             0x20;
  local_60 = CONCAT44(fVar4,*(undefined4 *)(this + 0x8c));
  GUIView::SetFrame(*(GUIView **)(this + 0x160),(Rectangle *)&local_68);
                    // try { // try from 005363d8 to 0063647b has its CatchHandler @ 00536354
  local_68 = 0x4120000000000000;
  local_60 = CONCAT44(*(undefined4 *)(*(long *)(this + 0x160) + 0x80),*(undefined4 *)(this + 0x8c));
  GUIView::SetFrame(*(GUIView **)(this + 0x170),(Rectangle *)&local_68);
  fVar4 = *(float *)(this + 0x8c);
  fVar3 = *(float *)(this + 0x84);
  pGVar2 = *(GUIView **)(this + 0x180);
  GUILabel::TextSize();
  GUILabel::TextSize();
  local_68 = CONCAT44(0x42200000,(int)((fVar3 + fVar4 * 0.5 + -8.0) - local_80 * 0.5));
  local_60 = CONCAT44(*(undefined4 *)(*(long *)(*(long *)(this + 0x180) + 0xf0) + 0x48),local_88);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
  fVar4 = *(float *)(this + 0x8c);
  fVar3 = *(float *)(this + 0x84);
                    // try { // try from 0053647c to 0063647f has its CatchHandler @ 005364d0
  pGVar2 = *(GUIView **)(this + 400);
                    // try { // try from 00536480 to 006364e7 has its CatchHandler @ 00536354
  GUILabel::TextSize();
  GUILabel::TextSize();
                    // catch() { ... } // from try @ 0053647c with catch @ 005364d0
  local_68 = CONCAT44(0x42200000,(int)((fVar3 + fVar4 * 0.5 + -8.0) - local_90 * 0.5));
  local_60 = CONCAT44(*(undefined4 *)(*(long *)(*(long *)(this + 400) + 0xf0) + 0x48),local_98);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_68);
                    // catch() { ... } // from try @ 005363bc with catch @ 005364e4
                    // try { // try from 005364e8 to 006364ef has its CatchHandler @ 005364f8
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005364f0 to 006364fb has its CatchHandler @ 00536354
                    // catch() { ... } // from try @ 005364e8 with catch @ 005364f8
                    // catch() { ... } // from try @ 00536544 with catch @ 005364fc
                    // catch() { ... } // from try @ 00536560 with catch @ 005364fc
  return;
}



// WARNING: Removing unreachable block (ram,0x005366ec)


// Caver::SceneLoadingView::Update(float)
// source: libswordigo_v1.4.12.so.c:444076-444251 (impl)
// address: 0x002d2875
void __thiscall Caver::SceneLoadingView::Update(SceneLoadingView *this,float param_1)

{
  GUILabel *pGVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  GUIAnimation *pGVar6;
  int *piVar7;
  long lVar8;
  GUIView *pGVar9;
  size_t *psVar10;
  GUILabel *pGVar11;
  void *pvVar12;
  float fVar13;
  float fVar14;
  shared_ptr asStack_88 [8];
  long *local_80;
  void *local_78;
  long *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    // try { // try from 00536540 to 00636543 has its CatchHandler @ 00536554
                    // try { // try from 00536544 to 00636557 has its CatchHandler @ 005364fc
  pGVar6 = (GUIAnimation *)LoadingView::Update(param_1);
  fVar13 = *(float *)(this + 0x1a0);
                    // catch() { ... } // from try @ 00536540 with catch @ 00536554
  *(float *)(this + 0x1a0) = fVar13 + param_1;
                    // try { // try from 00536558 to 0063655f has its CatchHandler @ 00536568
  if ((this[0x1a4] == (SceneLoadingView)0x0) && (this[0x1a5] != (SceneLoadingView)0x0)) {
    if (0.2 < fVar13 + param_1) {
      this[0x1a4] = (SceneLoadingView)0x1;
      GUIAnimation::AlphaAnimation(pGVar6,1.0,0.0,0.5);
      *(undefined1 *)((long)local_78 + 0xb9) = 1;
      pGVar9 = *(GUIView **)(this + 0x180);
      GUIView::RemoveAllAnimations(pGVar9);
      pGVar6 = (GUIAnimation *)GUIView::AddAnimation(pGVar9,(shared_ptr *)&local_78);
      *(undefined1 *)(*(long *)(this + 400) + 0xe4) = 0;
      GUIAnimation::AlphaAnimation(pGVar6,0.0,1.0,0.5);
      pGVar9 = *(GUIView **)(this + 400);
      GUIView::RemoveAllAnimations(pGVar9);
      GUIView::AddAnimation(pGVar9,asStack_88);
      if ((local_80 != (long *)0x0) &&
         (lVar8 = local_80[1], local_80[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*local_80 + 0x10))(local_80);
        lVar8 = local_80[2];
        local_80[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*local_80 + 0x18))(local_80);
        }
      }
      if ((local_70 != (long *)0x0) &&
         (lVar8 = local_70[1], local_70[1] = lVar8 + -1, lVar8 + -1 == 0)) {
        (**(code **)(*local_70 + 0x10))(local_70);
        lVar8 = local_70[2];
        local_70[2] = lVar8 + -1;
        if (lVar8 + -1 == 0) {
          (**(code **)(*local_70 + 0x18))(local_70);
        }
      }
    }
  }
  else {
                    // try { // try from 00536560 to 0063656b has its CatchHandler @ 005364fc
                    // catch() { ... } // from try @ 00536558 with catch @ 00536568
    fVar13 = *(float *)(this + 0x1a8) + param_1;
    fVar14 = 0.0;
    if (this[0x1b0] != (SceneLoadingView)0x0) {
      fVar14 = 0.2;
    }
    *(float *)(this + 0x1a8) = fVar13;
    while ((fVar14 <= fVar13 && (*(int *)(this + 0x1ac) < 3))) {
      *(float *)(this + 0x1a8) = fVar13 - fVar14;
      *(int *)(this + 0x1ac) = *(int *)(this + 0x1ac) + 1;
      if (this[0x1a5] == (SceneLoadingView)0x0) {
        pGVar11 = *(GUILabel **)(this + 0x180);
        pGVar1 = pGVar11 + 0x100;
        FUN_0066a528(&local_78,pGVar1);
        FUN_006677d4(&local_78,".",1);
        pvVar12 = local_78;
        psVar10 = (size_t *)((long)local_78 + -0x18);
        if ((*psVar10 != *(size_t *)((long)*(void **)pGVar1 + -0x18)) ||
           (iVar5 = memcmp(local_78,*(void **)pGVar1,*psVar10), iVar5 != 0)) {
                    // try { // try from 005366a0 to 00636917 has its CatchHandler @ 005366a0
                    // catch() { ... } // from try @ 005366a0 with catch @ 005366a0
                    // catch() { ... } // from try @ 0053691c with catch @ 005366a0
          FUN_0066a6a8(pGVar1,&local_78);
          GUILabel::UpdateText(pGVar11);
          psVar10 = (size_t *)((long)local_78 + -0x18);
          pvVar12 = local_78;
        }
        if (psVar10 != &DAT_007fd2e0) {
          piVar7 = (int *)((long)pvVar12 + -8);
          do {
            iVar5 = *piVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          goto LAB_005366f8;
        }
      }
      else {
        pGVar11 = *(GUILabel **)(this + 400);
        pGVar1 = pGVar11 + 0x100;
        FUN_0066a528(&local_78,pGVar1);
                    // try { // try from 005365dc to 006365df has its CatchHandler @ 005365f8
                    // try { // try from 005365e0 to 006365e7 has its CatchHandler @ 0053660c
        FUN_006677d4(&local_78,".",1);
        pvVar12 = local_78;
        psVar10 = (size_t *)((long)local_78 + -0x18);
                    // catch() { ... } // from try @ 005365dc with catch @ 005365f8
                    // try { // try from 005365fc to 00636603 has its CatchHandler @ 00536608
                    // try { // try from 00536604 to 0063661f has its CatchHandler @ 00536598
                    // catch() { ... } // from try @ 005365fc with catch @ 00536608
                    // catch() { ... } // from try @ 005365e0 with catch @ 0053660c
        if ((*psVar10 != *(size_t *)((long)*(void **)pGVar1 + -0x18)) ||
           (iVar5 = memcmp(local_78,*(void **)pGVar1,*psVar10), iVar5 != 0)) {
          FUN_0066a6a8(pGVar1,&local_78);
          GUILabel::UpdateText(pGVar11);
          psVar10 = (size_t *)((long)local_78 + -0x18);
          pvVar12 = local_78;
        }
        if (psVar10 != &DAT_007fd2e0) {
          piVar7 = (int *)((long)pvVar12 + -8);
          do {
            iVar5 = *piVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar5 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
LAB_005366f8:
          if (iVar5 < 1) {
            operator_delete(psVar10);
          }
        }
      }
      fVar13 = *(float *)(this + 0x1a8);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::SceneLoadingView::DrawRect(Caver::RenderingContext*, Caver::Rectangle const&,
// Caver::Matrix4 const&)

void __thiscall
Caver::SceneLoadingView::DrawRect
          (SceneLoadingView *this,RenderingContext *param_1,Rectangle *param_2,Matrix4 *param_3)

{
  LoadingView::DrawRect((RenderingContext *)this,(Rectangle *)param_1,(Matrix4 *)param_2);
  (**(code **)(*(long *)this + 0x128))(this,param_1,param_3);
  RenderingContext::SetIdentityMatrix(param_1);
  return;
}



// Caver::SceneLoadingView::AnimateIn()



// Caver::SceneLoadingView::AnimateIn()
// source: libswordigo_v1.4.12.so.c:444252-444295 (impl)
// address: 0x002d2a95
void Caver::SceneLoadingView::AnimateIn(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  long lVar2;
  long lVar3;
  undefined8 local_48;
  long *local_40;
  
                    // catch() { ... } // from try @ 00536918 with catch @ 00536a58
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  GUILoadingView::AnimateIn();
  if (((*(shared_ptr **)(in_x0 + 0x130) == (shared_ptr *)0x0) || (*(long *)(in_x0 + 0x140) == 0)) ||
     (*(long *)(in_x0 + 0x150) == 0)) {
    *in_x8 = local_48;
    in_x8[1] = local_40;
    if (local_40 == (long *)0x0) goto LAB_00536b10;
    local_40[1] = local_40[1] + 1;
  }
  else {
    MapView::AnimateLocationMarkerFromNodeToNode
              (*(shared_ptr **)(in_x0 + 0x130),(shared_ptr *)(in_x0 + 0x140));
    if (local_40 == (long *)0x0) goto LAB_00536b10;
  }
  lVar3 = local_40[1];
  local_40[1] = lVar3 + -1;
  if (lVar3 + -1 == 0) {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar3 = local_40[2];
    local_40[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
LAB_00536b10:
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


