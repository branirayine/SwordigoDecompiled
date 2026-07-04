// Caver::ProfileManagerLoadingView::ProfileManagerLoadingView()
// source: libswordigo_v1.4.12.so.c:362096-362293 (impl)
// address: 0x0029b4e1
void __thiscall
Caver::ProfileManagerLoadingView::ProfileManagerLoadingView(ProfileManagerLoadingView *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  code *pcVar6;
  int *piVar7;
  long *plVar8;
  size_t *psVar9;
  GUILabel *this_00;
  void *pvVar10;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  long local_68;
  void *local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
                    // try { // try from 004a8088 to 005a80bf has its CatchHandler @ 004a8d14
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  GUIView::GUIView((GUIView *)this);
                    // try { // try from 004a80c0 to 005a907f has its CatchHandler @ 004a724c
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007cea10;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x114) = 0x7f7fffff;
  FUN_00666bb8(&local_68,&DAT_0068fbeb,auStack_70);
  local_78 = 0xff000000;
  uStack_74 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel
            ((GameInterfaceBuilder *)&local_60,&local_68,&uStack_74,&local_78);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar8 = *(long **)(this + 0xf8);
  *(void **)(this + 0xf0) = local_60;
  *(long **)(this + 0xf8) = local_58;
  if ((plVar8 != (long *)0x0) && (lVar5 = plVar8[1], plVar8[1] = lVar5 + -1, lVar5 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar5 = plVar8[2];
    plVar8[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((local_58 != (long *)0x0) && (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar5 = local_58[2];
    local_58[2] = lVar5 + -1;
    if (lVar5 + -1 == 0) {
      (**(code **)(*local_58 + 0x18))(local_58);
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
  this_00 = *(GUILabel **)(this + 0xf0);
  FUN_00666bb8(&local_60,"Downloading saves from iCloud...",auStack_50);
  pvVar10 = local_60;
  psVar9 = (size_t *)((long)local_60 + -0x18);
  if ((*psVar9 != *(size_t *)((long)*(void **)(this_00 + 0x100) + -0x18)) ||
     (iVar4 = memcmp(local_60,*(void **)(this_00 + 0x100),*psVar9), iVar4 != 0)) {
    FUN_0066a6a8(this_00 + 0x100,&local_60);
    GUILabel::UpdateText(this_00);
    psVar9 = (size_t *)((long)local_60 + -0x18);
    pvVar10 = local_60;
  }
  if (psVar9 != &DAT_007fd2e0) {
    piVar7 = (int *)((long)pvVar10 + -8);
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
      operator_delete(psVar9);
    }
  }
  local_60 = *(void **)(this + 0xf0);
  pcVar6 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0xf8);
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
  FUN_00666bb8(&local_68,&DAT_006919f1,auStack_70);
  GameInterfaceBuilder::FramedButtonWithTitle((string *)&local_68,false);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  plVar8 = *(long **)(this + 0x108);
  *(void **)(this + 0x100) = local_60;
  *(long **)(this + 0x108) = local_58;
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
  local_7c = 0xcccccccc;
  GUIButton::SetTintColor(*(GUIButton **)(this + 0x100),&local_7c);
  local_80 = 0xffffffff;
  GUIButton::SetTextColor(*(GUIButton **)(this + 0x100),&local_80);
  local_60 = *(void **)(this + 0x100);
  pcVar6 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0x108);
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
  *(undefined1 *)(*(long *)(this + 0x100) + 0xe4) = 1;
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ProfileManagerLoadingView::LayoutSubviews()



// Caver::ProfileManagerLoadingView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:362294-362338 (impl)
// address: 0x0029b711
void __thiscall Caver::ProfileManagerLoadingView::LayoutSubviews(ProfileManagerLoadingView *this)

{
  long lVar1;
  GUIView *pGVar2;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
                    // catch() { ... } // from try @ 004a794c with catch @ 004a884c
                    // catch() { ... } // from try @ 004a78f0 with catch @ 004a8850
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  GUIView::LayoutSubviews((GUIView *)this);
  pGVar2 = *(GUIView **)(this + 0xf0);
  GUILabel::TextSize();
  local_48 = *(undefined8 *)(pGVar2 + 0x74);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
  pGVar2 = *(GUIView **)(this + 0xf0);
                    // catch() { ... } // from try @ 004a78c4 with catch @ 004a88ac
  Vector2::Rounded();
  local_40 = *(undefined8 *)(pGVar2 + 0x7c);
                    // catch() { ... } // from try @ 004a78a0 with catch @ 004a88e4
  local_48 = CONCAT44((float)((ulong)local_60 >> 0x20) + 0.0,(float)local_60 + 0.0);
                    // catch() { ... } // from try @ 004a783c with catch @ 004a88e8
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
  local_48 = *(undefined8 *)(*(GUIView **)(this + 0x100) + 0x74);
  local_40 = 0x4218000042aa0000;
  GUIView::SetFrame(*(GUIView **)(this + 0x100),(Rectangle *)&local_48);
  pGVar2 = *(GUIView **)(this + 0x100);
                    // catch() { ... } // from try @ 004a780c with catch @ 004a8944
  Vector2::Rounded();
  local_40 = *(undefined8 *)(pGVar2 + 0x7c);
  local_48 = CONCAT44((float)((ulong)local_70 >> 0x20) + -90.0,(float)local_70 + 0.0);
  GUIView::SetFrame(pGVar2,(Rectangle *)&local_48);
                    // catch() { ... } // from try @ 004a77e8 with catch @ 004a897c
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 004a7690 with catch @ 004a8980
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ProfileManagerLoadingView::Update(float)
// source: libswordigo_v1.4.12.so.c:362345-362453 (impl)
// address: 0x0029b871
void __thiscall
Caver::ProfileManagerLoadingView::Update(ProfileManagerLoadingView *this,float param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  GUIAnimation *this_00;
  GUIAnimation *extraout_x0;
  long lVar5;
  int *piVar6;
  int iVar7;
  GUIView *this_01;
  size_t *psVar8;
  void *pvVar9;
  GUILabel *this_02;
  float fVar10;
  void *local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  this_00 = (GUIAnimation *)GUIView::Update((GUIView *)this,param_1);
  fVar10 = *(float *)(this + 0x114);
                    // catch() { ... } // from try @ 004a7664 with catch @ 004a89dc
  *(float *)(this + 0x114) = fVar10 + param_1;
  if (fVar10 + param_1 <= 0.3) goto LAB_004a8aa8;
  *(undefined4 *)(this + 0x114) = 0;
  iVar7 = 1;
  if (*(int *)(this + 0x110) < 4) {
    iVar7 = *(int *)(this + 0x110) + 1;
  }
  *(int *)(this + 0x110) = iVar7;
                    // catch() { ... } // from try @ 004a7640 with catch @ 004a8a14
  FUN_00666bb8(&local_60,"Downloading saves from iCloud",auStack_50);
                    // catch() { ... } // from try @ 004a75e4 with catch @ 004a8a18
  if (0 < *(int *)(this + 0x110)) {
    iVar7 = 0;
    do {
      FUN_006677d4(&local_60,".",1);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(this + 0x110));
  }
  pvVar9 = local_60;
  this_02 = *(GUILabel **)(this + 0xf0);
  psVar8 = (size_t *)((long)local_60 + -0x18);
  if (*psVar8 == *(size_t *)((long)*(void **)(this_02 + 0x100) + -0x18)) {
                    // catch() { ... } // from try @ 004a75b0 with catch @ 004a8a74
    uVar4 = memcmp(local_60,*(void **)(this_02 + 0x100),*psVar8);
    this_00 = (GUIAnimation *)(ulong)uVar4;
    if (uVar4 != 0) goto LAB_004a8a7c;
  }
  else {
LAB_004a8a7c:
    FUN_0066a6a8(this_02 + 0x100,&local_60);
    this_00 = (GUIAnimation *)GUILabel::UpdateText(this_02);
    psVar8 = (size_t *)((long)local_60 + -0x18);
    pvVar9 = local_60;
  }
  if (psVar8 != &DAT_007fd2e0) {
    piVar6 = (int *)((long)pvVar9 + -8);
    do {
      iVar7 = *piVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar2) {
        *piVar6 = iVar7 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
                    // catch() { ... } // from try @ 004a7450 with catch @ 004a8ba4
    if (iVar7 < 1) {
      operator_delete(psVar8);
      this_00 = extraout_x0;
    }
  }
LAB_004a8aa8:
  fVar10 = *(float *)(this + 0x118);
                    // catch() { ... } // from try @ 004a758c with catch @ 004a8aac
                    // catch() { ... } // from try @ 004a7530 with catch @ 004a8ab0
  *(float *)(this + 0x118) = fVar10 + param_1;
  if ((10.0 < fVar10 + param_1) &&
     (this_01 = *(GUIView **)(this + 0x100), this_01[0xe4] != (GUIView)0x0)) {
    this_01[0xe4] = (GUIView)0x0;
    GUIAnimation::AlphaAnimation(this_00,0.0,1.0,0.4);
    GUIView::RemoveAllAnimations(this_01);
    GUIView::AddAnimation(this_01,(shared_ptr *)&local_60);
                    // catch() { ... } // from try @ 004a7504 with catch @ 004a8b0c
    if ((local_58 != (long *)0x0) &&
       (lVar5 = local_58[1], local_58[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      (**(code **)(*local_58 + 0x10))(local_58);
      lVar5 = local_58[2];
      local_58[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        (**(code **)(*local_58 + 0x18))(local_58);
      }
    }
  }
                    // catch() { ... } // from try @ 004a74e0 with catch @ 004a8b44
                    // catch() { ... } // from try @ 004a7484 with catch @ 004a8b48
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


