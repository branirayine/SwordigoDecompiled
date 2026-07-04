// Caver::GameOverView::GameOverView()
// source: libswordigo_v1.4.12.so.c:415349-415532 (impl)
// address: 0x002be289
void __thiscall Caver::GameOverView::GameOverView(GameOverView *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  FontLibrary *this_00;
  long lVar5;
  code *pcVar6;
  int *piVar7;
  long *plVar8;
  GUILabel *pGVar9;
  size_t *psVar10;
  void *pvVar11;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  long local_68;
  void *local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007d1720;
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_78 = 0xff000000;
  uStack_74 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_74,&local_78);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar8 = *(long **)(this + 0x100);
  *(void **)(this + 0xf8) = local_60;
  *(long **)(this + 0x100) = local_58;
  if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  plVar8 = local_58;
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
    piVar7 = (int *)(local_68 + -8);
    do {
      iVar4 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_68 + -0x18));
    }
  }
  pGVar9 = *(GUILabel **)(this + 0xf8);
  this_00 = (FontLibrary *)FontLibrary::sharedLibrary();
  FontLibrary::LargeDefaultFont(this_00);
  if (local_60 != *(void **)(pGVar9 + 0xf0)) {
                    // catch() { ... } // from try @ 00500cbc with catch @ 00500e60
    if (local_58 != (long *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    plVar8 = *(long **)(pGVar9 + 0xf8);
    *(void **)(pGVar9 + 0xf0) = local_60;
    *(long **)(pGVar9 + 0xf8) = local_58;
    if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*plVar8 + 0x10))(plVar8);
      lVar5 = plVar8[2];
      plVar8[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
    GUILabel::UpdateText(pGVar9);
  }
  plVar8 = local_58;
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  pGVar9 = *(GUILabel **)(this + 0xf8);
  FUN_00666bb8(&local_60,"Game Over",auStack_50);
  pvVar11 = local_60;
  psVar10 = (size_t *)((long)local_60 + -0x18);
  if ((*psVar10 != *(size_t *)((long)*(void **)(pGVar9 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_60,*(void **)(pGVar9 + 0x100),*psVar10), iVar4 != 0)) {
    FUN_0066a6a8(pGVar9 + 0x100,&local_60);
    GUILabel::UpdateText(pGVar9);
    psVar10 = (size_t *)((long)local_60 + -0x18);
    pvVar11 = local_60;
  }
  if (psVar10 != &DAT_007fd2e0) {
    piVar7 = (int *)((long)pvVar11 + -8);
    do {
      iVar4 = *piVar7;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
      if (bVar2) {
        *piVar7 = iVar4 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (iVar4 < 1) {
      operator_delete(psVar10);
    }
  }
  pGVar9 = *(GUILabel **)(this + 0xf8);
  GameInterfaceBuilder::TextGradient(0.1,1.0,0.75,1.0);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar8 = *(long **)(pGVar9 + 0x118);
  *(void **)(pGVar9 + 0x110) = local_60;
  *(long **)(pGVar9 + 0x118) = local_58;
  if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  GUILabel::UpdateText(pGVar9);
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = local_58[2];
    local_58[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_58 + 0x18))(local_58);
    }
  }
  pGVar9 = *(GUILabel **)(this + 0xf8);
  *(undefined4 *)(pGVar9 + 0x130) = 4;
  GUILabel::UpdateBounds(pGVar9);
  local_60 = *(void **)(this + 0xf8);
  pcVar6 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x100);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar6)(this,&local_60);
  plVar8 = local_58;
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::GameOverView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:415706-415730 (impl)
// address: 0x002be651
void __thiscall Caver::GameOverView::LayoutSubviews(GameOverView *this)

{
  long lVar1;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 005018dc with catch @ 00501910
  local_2c = *(float *)(*(long *)(*(GUIView **)(this + 0xf8) + 0xf0) + 0x48);
  local_30 = *(undefined4 *)(this + 0x8c);
  local_38 = 0;
  local_34 = (int)((*(float *)(this + 0x88) + *(float *)(this + 0x90) * 0.5) - local_2c * 0.5);
  GUIView::SetFrame(*(GUIView **)(this + 0xf8),(Rectangle *)&local_38);
  AddAnimations(this,false);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::GameOverView::HandleKeyboardEvent(Caver::GUIKeyboardEvent const&)
// source: libswordigo_v1.4.12.so.c:415801-415875 (impl)
// address: 0x002be769
void __thiscall
Caver::GameOverView::HandleKeyboardEvent(GameOverView *this,GUIKeyboardEvent *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 00501b2c to 00601f37 has its CatchHandler @ 00501b2c
                    // catch() { ... } // from try @ 00501b2c with catch @ 00501b2c
                    // catch() { ... } // from try @ 00501f3c with catch @ 00501b2c
                    // catch() { ... } // from try @ 00502164 with catch @ 00501b2c
  if ((((*(int *)(param_1 + 0xc) == 1) && (*(uint *)(param_1 + 0x10) < 0x27)) &&
      ((1L << ((ulong)*(uint *)(param_1 + 0x10) & 0x3f) & 0x4008020000U) != 0)) &&
     (puVar1 = *(undefined8 **)(this + 0xf0), puVar1 != (undefined8 *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00501b74. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*puVar1)(puVar1,this);
    return;
  }
  GUIResponder::HandleKeyboardEvent((GUIResponder *)this,param_1);
  return;
}



// Caver::GameOverView::~GameOverView()

void __thiscall Caver::GameOverView::~GameOverView(GameOverView *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x100);
  *(undefined ***)this = &PTR_TouchBegan_007d1720;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  return;
}



// Caver::GameOverView::~GameOverView()

void __thiscall Caver::GameOverView::~GameOverView(GameOverView *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x100);
  *(undefined ***)this = &PTR_TouchBegan_007d1720;
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIView::~GUIView((GUIView *)this);
  operator_delete(this);
  return;
}



// Caver::GameOverView::DidMoveToWindow()



// Caver::GameOverView::DidMoveToWindow()
// source: libswordigo_v1.4.12.so.c:415876-415889 (impl)
void __thiscall Caver::GameOverView::DidMoveToWindow(GameOverView *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(long *)this + 0xf0))();
  if (lVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00501cec. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(long *)this + 200))(this);
    return;
  }
  return;
}


// Caver::GameOverView::CanBecomeFirstResponder()
// source: libswordigo_v1.4.12.so.c:415895-415899 (impl)
undefined8 Caver::GameOverView::CanBecomeFirstResponder(void)

{
  return 1;
}


