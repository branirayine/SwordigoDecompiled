// Caver::ManaBar::ManaBar()
// source: libswordigo_v1.4.12.so.c:398594-398729 (impl)
// address: 0x002b23f9
void __thiscall Caver::ManaBar::ManaBar(ManaBar *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  string *psVar6;
  GUISlider *pGVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  int *piVar11;
  ManaBar *pMVar12;
  undefined1 auStack_78 [8];
  long *local_70;
  long *local_68;
  long local_60;
  long *local_58;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  GUIView::GUIView((GUIView *)this);
  *(undefined ***)this = &PTR_TouchBegan_007d02f0;
  pMVar12 = this + 0xf0;
  *(undefined8 *)pMVar12 = 0;
  this[0xe5] = (ManaBar)0x0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  psVar6 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_60,"ui_manabar_background",auStack_50);
                    // catch() { ... } // from try @ 004dfdec with catch @ 004dfd9c
  TextureLibrary::TextureForName(psVar6,SUB81(&local_60,0));
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_60 + -8);
    do {
      iVar4 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
                    // try { // try from 004dfdbc to 005dfdbf has its CatchHandler @ 004dfde0
  psVar6 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004dfdc0 to 005dfdc7 has its CatchHandler @ 004dfdd8
  FUN_00666bb8(&local_60,"ui_manabar",auStack_78);
                    // catch() { ... } // from try @ 004dfdc0 with catch @ 004dfdd8
                    // catch() { ... } // from try @ 004dfdbc with catch @ 004dfde0
                    // try { // try from 004dfde4 to 005dfdeb has its CatchHandler @ 004dfdfc
  TextureLibrary::TextureForName(psVar6,SUB81(&local_60,0));
                    // try { // try from 004dfdec to 005dfdff has its CatchHandler @ 004dfd9c
  if ((undefined8 *)(local_60 + -0x18) != &DAT_007fd2e0) {
    piVar11 = (int *)(local_60 + -8);
    do {
      iVar4 = *piVar11;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
      if (bVar3) {
        *piVar11 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_60 + -0x18));
    }
  }
                    // catch() { ... } // from try @ 004dfde4 with catch @ 004dfdfc
  pGVar7 = operator_new(0x170);
  GUISlider::GUISlider(pGVar7);
  boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_60,pGVar7);
  lVar9 = *(long *)(this + 0xf0);
  plVar1 = *(long **)(this + 0xf8);
  *(long *)(this + 0xf0) = local_60;
  *(long **)(this + 0xf8) = local_58;
  local_60 = lVar9;
  local_58 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar8 = plVar1[1], plVar1[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    lVar9 = plVar1[2];
    plVar1[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  pGVar7 = *(GUISlider **)pMVar12;
  pGVar7[0xe5] = (GUISlider)0x0;
  GUISlider::SetFrameTexture(pGVar7,(intrusive_ptr *)&local_68);
  GUISlider::SetBarTexture(*(GUISlider **)pMVar12,(intrusive_ptr *)&local_70);
  local_60 = *(long *)(this + 0xf0);
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_58 = *(long **)(this + 0xf8);
  if (local_58 != (long *)0x0) {
    local_58[1] = local_58[1] + 1;
  }
  (*pcVar10)(this,&local_60);
  plVar1 = local_58;
  if ((local_58 != (long *)0x0) && (lVar9 = local_58[1], local_58[1] = lVar9 + -1, lVar9 + -1 == 0))
  {
    (**(code **)(*local_58 + 0x10))(local_58);
    lVar9 = plVar1[2];
    plVar1[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  local_58 = *(long **)((long)local_68 + 0x54);
  local_60 = 0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)&local_60);
  if ((local_70 != (long *)0x0) &&
     (iVar4 = (int)local_70[1] + -1, *(int *)(local_70 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_70 + 8))();
  }
  if ((local_68 != (long *)0x0) &&
     (iVar4 = (int)local_68[1] + -1, *(int *)(local_68 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_68 + 8))();
  }
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::ManaBar::LayoutSubviews()



// Caver::ManaBar::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:398730-398735 (impl)
// address: 0x002b25b5
void __thiscall Caver::ManaBar::LayoutSubviews(ManaBar *this)

{
  GUIView::SetFrame(*(GUIView **)(this + 0xf0),(Rectangle *)(this + 0x84));
  return;
}


// Caver::ManaBar::SetMaxMana(int)
// source: libswordigo_v1.4.12.so.c:398741-398797 (impl)
// address: 0x002b25c3
void __thiscall Caver::ManaBar::SetMaxMana(ManaBar *this,int param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)(this + 0x100) != param_1) {
    *(int *)(this + 0x100) = param_1;
    if (param_1 < *(int *)(this + 0x104)) {
      *(int *)(this + 0x104) = param_1;
    }
    lVar1 = *(long *)(this + 0xf0);
    fVar2 = (float)param_1;
    fVar3 = *(float *)(lVar1 + 0x124);
    *(float *)(lVar1 + 0x138) = fVar2;
    if (fVar3 <= fVar2) {
      fVar4 = *(float *)(lVar1 + 0x128);
    }
    else {
      fVar4 = fVar2;
      if (*(char *)(lVar1 + 0x16c) != '\0') {
        fVar4 = (float)(int)fVar2;
      }
      fVar3 = fVar2;
      if (fVar4 <= fVar2) {
        fVar3 = fVar4;
      }
      if (fVar3 <= *(float *)(lVar1 + 0x134)) {
        fVar3 = *(float *)(lVar1 + 0x134);
      }
      *(undefined4 *)(lVar1 + 300) = 0;
      *(float *)(lVar1 + 0x124) = fVar3;
      *(float *)(lVar1 + 0x128) = fVar3;
      *(undefined1 *)(lVar1 + 0x160) = 1;
      fVar4 = fVar3;
    }
    if (fVar2 < fVar4) {
      if (*(char *)(lVar1 + 0x16c) != '\0') {
        fVar3 = (float)(int)fVar3;
      }
      if (fVar3 <= fVar2) {
        fVar2 = fVar3;
      }
      if (fVar2 <= *(float *)(lVar1 + 0x134)) {
        fVar2 = *(float *)(lVar1 + 0x134);
      }
      *(undefined4 *)(lVar1 + 300) = 0;
      *(float *)(lVar1 + 0x124) = fVar2;
      *(float *)(lVar1 + 0x128) = fVar2;
      *(undefined1 *)(lVar1 + 0x160) = 1;
    }
    *(undefined1 *)(lVar1 + 0x160) = 1;
  }
  return;
}


// Caver::ManaBar::SetCurrentMana(int)
// source: libswordigo_v1.4.12.so.c:398803-398830 (impl)
// address: 0x002b25f1
void __thiscall Caver::ManaBar::SetCurrentMana(ManaBar *this,int param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  
  if (*(int *)(this + 0x104) != param_1) {
    lVar1 = *(long *)(this + 0xf0);
    *(int *)(this + 0x104) = param_1;
    fVar3 = (float)param_1;
    if (*(char *)(lVar1 + 0x16c) != '\0') {
      fVar3 = (float)(int)fVar3;
    }
    fVar2 = *(float *)(lVar1 + 0x138);
    if (fVar3 <= *(float *)(lVar1 + 0x138)) {
      fVar2 = fVar3;
    }
    if (fVar2 <= *(float *)(lVar1 + 0x134)) {
      fVar2 = *(float *)(lVar1 + 0x134);
    }
    *(undefined4 *)(lVar1 + 300) = 0;
    *(float *)(lVar1 + 0x124) = fVar2;
    *(float *)(lVar1 + 0x128) = fVar2;
    *(undefined1 *)(lVar1 + 0x160) = 1;
  }
  return;
}


