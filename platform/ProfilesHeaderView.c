// Caver::ProfilesHeaderView::ProfilesHeaderView()
// source: libswordigo_v1.4.12.so.c:359919-360238 (impl)
// address: 0x00299f6d
void __thiscall Caver::ProfilesHeaderView::ProfilesHeaderView(ProfilesHeaderView *this)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long **pplVar6;
  string *psVar7;
  intrusive_ptr *piVar8;
  long lVar9;
  code *pcVar10;
  long *plVar11;
  int *piVar12;
  long *plVar13;
  long **pplVar14;
  ulong uVar15;
  long **pplVar16;
  long *plVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  undefined1 auStack_c0 [8];
  long local_b8;
  long *local_b0;
  undefined1 auStack_a8 [8];
  long local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  long *local_90 [2];
  long *local_80 [2];
  long *aplStack_70 [7];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  GUIFrameView::GUIFrameView((GUIFrameView *)this);
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined ***)this = &PTR_TouchBegan_007ce7e0;
  psVar7 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004a4f54 to 005a4fd3 has its CatchHandler @ 004a4f54
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a4f54 with catch @ 004a4f54
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a4fdc with catch @ 004a4f54
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a508c with catch @ 004a4f54
  FUN_00666bb8(local_90,"ui_main_button_pressed",&local_b0);
  TextureLibrary::TextureForName(psVar7,SUB81(local_90,0));
  GUIFrameView::SetFrameTexture((GUIFrameView *)this,(intrusive_ptr *)local_80,false);
  if ((local_80[0] != (long *)0x0) &&
     (iVar4 = (int)local_80[0][1] + -1, *(int *)(local_80[0] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_80[0] + 8))();
  }
  if (local_90[0] + -3 != &DAT_007fd2e0) {
    plVar19 = local_90[0] + -1;
    do {
      lVar9 = *plVar19;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar3) {
        *(int *)plVar19 = (int)lVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_90[0] + -3);
    }
  }
  local_80[0] = (long *)CONCAT44(local_80[0]._4_4_,0xe5e5e5e5);
                    // try { // try from 004a4fd4 to 005a4fdb has its CatchHandler @ 004a5060
  GUIFrameView::SetFrameColor((GUIFrameView *)this,(Color *)local_80);
                    // try { // try from 004a4fdc to 005a5083 has its CatchHandler @ 004a4f54
  FUN_00666bb8(local_90,"Saved Games",&local_b0);
  local_98 = 0xff000000;
  uStack_94 = 0xffffffff;
  GameInterfaceBuilder::NormalLabel((GameInterfaceBuilder *)local_80,local_90,&uStack_94,&local_98);
  if (local_80[1] != (long *)0x0) {
    local_80[1][1] = local_80[1][1] + 1;
  }
  plVar19 = *(long **)(this + 0x118);
  *(long **)(this + 0x110) = local_80[0];
  *(long **)(this + 0x118) = local_80[1];
  if ((plVar19 != (long *)0x0) && (lVar9 = plVar19[1], plVar19[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar19 + 0x10))(plVar19);
    lVar9 = plVar19[2];
    plVar19[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a4fd4 with catch @ 004a5060
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
                    // try { // try from 004a5084 to 005a508b has its CatchHandler @ 004a5094
  if ((local_80[1] != (long *)0x0) &&
     (lVar9 = local_80[1][1], local_80[1][1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 004a508c to 005a5097 has its CatchHandler @ 004a4f54
                    // catch(type#1 @ 00000000) { ... } // from try @ 004a5084 with catch @ 004a5094
    (**(code **)(*local_80[1] + 0x10))(local_80[1]);
    lVar9 = local_80[1][2];
    local_80[1][2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*local_80[1] + 0x18))(local_80[1]);
    }
  }
  if (local_90[0] + -3 != &DAT_007fd2e0) {
    plVar19 = local_90[0] + -1;
    do {
      lVar9 = *plVar19;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar19,0x10);
      if (bVar3) {
        *(int *)plVar19 = (int)lVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((int)lVar9 < 1) {
      operator_delete(local_90[0] + -3);
    }
  }
  local_80[0] = *(long **)(this + 0x110);
  pcVar10 = *(code **)(*(long *)this + 0x60);
                    // try { // try from 004a50d4 to 005a50ff has its CatchHandler @ 004a50d4
                    // catch() { ... } // from try @ 004a50d4 with catch @ 004a50d4
                    // catch() { ... } // from try @ 004a524c with catch @ 004a50d4
  local_80[1] = *(long **)(this + 0x118);
  if (local_80[1] != (long *)0x0) {
    local_80[1][1] = local_80[1][1] + 1;
  }
  (*pcVar10)(this,local_80);
  plVar19 = local_80[1];
                    // try { // try from 004a5100 to 005a5113 has its CatchHandler @ 004a5510
  if ((local_80[1] != (long *)0x0) &&
     (lVar9 = local_80[1][1], local_80[1][1] = lVar9 + -1, lVar9 + -1 == 0)) {
                    // try { // try from 004a5120 to 005a512b has its CatchHandler @ 004a54a4
    (**(code **)(*local_80[1] + 0x10))(local_80[1]);
    lVar9 = plVar19[2];
    plVar19[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
  psVar7 = (string *)TextureLibrary::sharedLibrary();
                    // try { // try from 004a5154 to 005a518f has its CatchHandler @ 004a5440
  FUN_00666bb8(&local_a0,"ui_button_arrow",auStack_a8);
  TextureLibrary::TextureForName(psVar7,SUB81(&local_a0,0));
  psVar7 = (string *)TextureLibrary::sharedLibrary();
  FUN_00666bb8(&local_b8,"ui_button_arrow_pressed",auStack_c0);
  piVar8 = (intrusive_ptr *)0x1;
  TextureLibrary::TextureForName(psVar7,SUB81(&local_b8,0));
  GameInterfaceBuilder::IconButton
            ((GameInterfaceBuilder *)local_90,(intrusive_ptr *)&local_b0,piVar8);
                    // try { // try from 004a51b8 to 005a51cb has its CatchHandler @ 004a543c
  if (local_80[1] != (long *)0x0) {
    local_80[1][1] = local_80[1][1] + 1;
  }
  plVar19 = *(long **)(this + 0x128);
  *(long **)(this + 0x120) = local_80[0];
  *(long **)(this + 0x128) = local_80[1];
                    // try { // try from 004a51dc to 005a51e7 has its CatchHandler @ 004a5404
  if ((plVar19 != (long *)0x0) && (lVar9 = plVar19[1], plVar19[1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*plVar19 + 0x10))(plVar19);
    lVar9 = plVar19[2];
    plVar19[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 004a5210 to 005a524b has its CatchHandler @ 004a53a8
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
  plVar19 = local_80[1];
  if ((local_80[1] != (long *)0x0) &&
     (lVar9 = local_80[1][1], local_80[1][1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*local_80[1] + 0x10))(local_80[1]);
    lVar9 = plVar19[2];
    plVar19[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
                    // try { // try from 004a524c to 005a5513 has its CatchHandler @ 004a50d4
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
  if ((local_b0 != (long *)0x0) &&
     (iVar4 = (int)local_b0[1] + -1, *(int *)(local_b0 + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_b0 + 8))();
  }
  if ((undefined8 *)(local_b8 + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_b8 + -8);
                    // catch() { ... } // from try @ 004a5100 with catch @ 004a5510
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_b8 + -0x18));
    }
  }
  if ((local_90[0] != (long *)0x0) &&
     (iVar4 = (int)local_90[0][1] + -1, *(int *)(local_90[0] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_90[0] + 8))();
  }
  if ((undefined8 *)(local_a0 + -0x18) != &DAT_007fd2e0) {
    piVar12 = (int *)(local_a0 + -8);
    do {
      iVar4 = *piVar12;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar12,0x10);
      if (bVar3) {
        *piVar12 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 < 1) {
      operator_delete((undefined8 *)(local_a0 + -0x18));
    }
  }
  local_80[0] = (long *)0x0;
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x120),0,local_80);
  if ((local_80[0] != (long *)0x0) &&
     (iVar4 = (int)local_80[0][1] + -1, *(int *)(local_80[0] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_80[0] + 8))();
  }
  local_80[0] = (long *)0x0;
  GUIButton::SetFrameTextureForState(*(GUIButton **)(this + 0x120),1,local_80);
  if ((local_80[0] != (long *)0x0) &&
     (iVar4 = (int)local_80[0][1] + -1, *(int *)(local_80[0] + 1) = iVar4, iVar4 == 0)) {
    (**(code **)(*local_80[0] + 8))();
  }
  local_80[1] = (long *)0x4210000042840000;
  local_80[0] = (long *)0x0;
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)local_80);
  plVar11 = *(long **)(this + 0x120);
  local_80[1] = (long *)0x0;
  local_80[0] = (long *)0x3f4ccccd;
  aplStack_70[1] = (long *)0x0;
  aplStack_70[0] = (long *)0x3f4ccccd00000000;
  aplStack_70[3] = (long *)0x3f4ccccd;
  aplStack_70[2] = (long *)0x0;
  plVar19 = plVar11 + 0x33;
  plVar17 = plVar19;
  if (plVar19 <= (long *)((long)plVar11 + 0x15cU)) {
    plVar17 = (long *)((long)plVar11 + 0x15cU);
  }
  uVar1 = ((ulong)((long)plVar17 + (-0x159 - (long)plVar11)) >> 2) + 1;
  aplStack_70[5] = (long *)0x3f80000000000000;
  aplStack_70[4] = (long *)0x0;
                    // catch() { ... } // from try @ 004a5210 with catch @ 004a53a8
  if (uVar1 < 8) {
    plVar13 = plVar11 + 0x2b;
    pplVar14 = local_80;
  }
  else {
    uVar15 = uVar1 & 0x7ffffffffffffff8;
    pplVar14 = (long **)((long)local_80 + uVar15 * 4);
    plVar17 = plVar11 + 0x2d;
    plVar13 = (long *)((long)plVar11 + uVar15 * 4 + 0x158);
    pplVar16 = local_80 + 2;
    uVar18 = uVar15;
    do {
      pplVar6 = pplVar16 + -1;
      plVar20 = pplVar16[-2];
      plVar22 = pplVar16[1];
      plVar21 = *pplVar16;
      uVar18 = uVar18 - 8;
      pplVar16 = pplVar16 + 4;
      plVar17[-1] = (long)*pplVar6;
      plVar17[-2] = (long)plVar20;
      plVar17[1] = (long)plVar22;
      *plVar17 = (long)plVar21;
      plVar17 = plVar17 + 4;
    } while (uVar18 != 0);
    if (uVar1 == uVar15) goto LAB_004a5408;
  }
  do {
    plVar17 = (long *)((long)plVar13 + 4);
    *(undefined4 *)plVar13 = *(undefined4 *)pplVar14;
    plVar13 = plVar17;
    pplVar14 = (long **)((long)pplVar14 + 4);
                    // catch() { ... } // from try @ 004a51dc with catch @ 004a5404
  } while (plVar17 < plVar19);
LAB_004a5408:
  pcVar10 = *(code **)(*(long *)this + 0x60);
  local_80[1] = *(long **)(this + 0x128);
  if (local_80[1] != (long *)0x0) {
    local_80[1][1] = local_80[1][1] + 1;
  }
  local_80[0] = plVar11;
  (*pcVar10)(this,local_80);
  plVar19 = local_80[1];
                    // catch() { ... } // from try @ 004a51b8 with catch @ 004a543c
                    // catch() { ... } // from try @ 004a5154 with catch @ 004a5440
  if ((local_80[1] != (long *)0x0) &&
     (lVar9 = local_80[1][1], local_80[1][1] = lVar9 + -1, lVar9 + -1 == 0)) {
    (**(code **)(*local_80[1] + 0x10))(local_80[1]);
    lVar9 = plVar19[2];
    plVar19[2] = lVar9 + -1;
    if (lVar9 + -1 == 0) {
      (**(code **)(*plVar19 + 0x18))(plVar19);
    }
  }
  local_80[1] = (long *)0x4210000043480000;
  local_80[0] = (long *)0x0;
  GUIView::SetFrame((GUIView *)this,(Rectangle *)local_80);
                    // catch() { ... } // from try @ 004a5120 with catch @ 004a54a4
  if (*(long *)(lVar5 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfilesHeaderView::LayoutSubviews()



// Caver::ProfilesHeaderView::LayoutSubviews()
// source: libswordigo_v1.4.12.so.c:360239-360368 (impl)
// address: 0x0029a341
void __thiscall Caver::ProfilesHeaderView::LayoutSubviews(ProfilesHeaderView *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  GUIFrameView::LayoutSubviews((GUIFrameView *)this);
  local_48 = 0x41700000;
  uStack_40 = CONCAT44(*(undefined4 *)(this + 0x90),0x42c80000);
  GUIView::SetFrame(*(GUIView **)(this + 0x110),(Rectangle *)&local_48);
  uStack_40 = *(undefined8 *)(*(GUIView **)(this + 0x120) + 0x7c);
  local_48 = CONCAT44((((float)((ulong)*(undefined8 *)(this + 0x84) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(this + 0x8c) >> 0x20)) -
                      (float)((ulong)uStack_40 >> 0x20)) + 0.0,
                      (((float)*(undefined8 *)(this + 0x84) + (float)*(undefined8 *)(this + 0x8c)) -
                      (float)uStack_40) + 0.0);
  GUIView::SetFrame(*(GUIView **)(this + 0x120),(Rectangle *)&local_48);
  lVar3 = *(long *)(this + 0x120);
                    // catch() { ... } // from try @ 004a5a48 with catch @ 004a5ad4
  puVar1 = (undefined8 *)(lVar3 + 0x94);
  if (*(float *)(lVar3 + 0x9c) <= 0.001) {
    puVar1 = (undefined8 *)(lVar3 + 0x84);
  }
  uStack_58 = puVar1[1];
  local_60 = *puVar1;
  Rectangle::RectangleByOutsetting((Rectangle *)&local_60,6.0);
  *(undefined8 *)(lVar3 + 0x9c) = uStack_40;
  *(undefined8 *)(lVar3 + 0x94) = local_48;
  GUIView::SetTouchBoundsToIncludeSubviewTouchBounds((GUIView *)this);
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    // try { // try from 004a5b24 to 005a5b2b has its CatchHandler @ 004a5b4c
                    // try { // try from 004a5b2c to 005a5b4f has its CatchHandler @ 004a59e4
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ProfilesHeaderView::~ProfilesHeaderView()

void __thiscall Caver::ProfilesHeaderView::~ProfilesHeaderView(ProfilesHeaderView *this)

{
  long lVar1;
  long *plVar2;
  
                    // catch() { ... } // from try @ 004a5b24 with catch @ 004a5b4c
                    // catch() { ... } // from try @ 004a5b64 with catch @ 004a5b50
  plVar2 = *(long **)(this + 0x128);
                    // try { // try from 004a5b60 to 005a5b63 has its CatchHandler @ 004a5b74
  *(undefined ***)this = &PTR_TouchBegan_007ce7e0;
                    // try { // try from 004a5b64 to 005a5b87 has its CatchHandler @ 004a5b50
                    // catch() { ... } // from try @ 004a5b60 with catch @ 004a5b74
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  plVar2 = *(long **)(this + 0x118);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  GUIFrameView::~GUIFrameView((GUIFrameView *)this);
  return;
}



// Caver::ProfilesHeaderView::~ProfilesHeaderView()

void __thiscall Caver::ProfilesHeaderView::~ProfilesHeaderView(ProfilesHeaderView *this)

{
  ~ProfilesHeaderView(this);
  operator_delete(this);
  return;
}



// boost::shared_ptr<Caver::ProfileManager>::~shared_ptr()

void __thiscall boost::shared_ptr<>::~shared_ptr(shared_ptr<> *this)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 8);
                    // try { // try from 004a5cb4 to 005a5cc7 has its CatchHandler @ 004a5cec
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 004a5cc8 to 005a5cef has its CatchHandler @ 004a5c98
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // catch() { ... } // from try @ 004a6078 with catch @ 004a5cfc
                    // catch() { ... } // from try @ 004a64f4 with catch @ 004a5cfc
                    // WARNING: Could not recover jumptable at 0x004a5d08. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
                    // catch() { ... } // from try @ 004a5cb4 with catch @ 004a5cec
  return;
}



// Caver::ProfileManager::sharedManager()



